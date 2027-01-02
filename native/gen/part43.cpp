#include "game.hpp"
// ringed 7982
Value f8(Value p_8634, double x_8635, double y_8636, double r4_8637, double f3_8638, Value c2_8639, Value hot3_8640) { Globals& G = *now_; 
Value a2_8641 = ({ const Value t112[] = {Value((-130.0))}; call(G.rad_190, undefined, t112, uint32_t(1)); }); Value b_8642 = ({ const Value t113[] = {Value(130.0)}; call(G.rad_190, undefined, t113, uint32_t(1)); }); Value q2_8643 = ({ const Value t114[] = {({ const Value t115[] = {Value((-130.0)), Value(130.0), ({ const Value t116[] = {Value(f3_8638)}; call(G.clamp3_188, undefined, t116, uint32_t(1)); })}; call(G.mix2_189, undefined, t115, uint32_t(3)); })}; call(G.rad_190, undefined, t114, uint32_t(1)); });
(void)({ const Value t117 = p_8634; ({ const Value t118[] = {Value(x_8635), Value(y_8636), Value((r4_8637 - 0.35)), Value(0.55), TX(23), a2_8641, b_8642}; invoke(t117, NM(48), SITE(83), t118, uint32_t(7)); }); });
if ((f3_8638 > 0.003)) {
(void)({ const Value t119 = p_8634; ({ const Value t120[] = {Value(x_8635), Value(y_8636), Value((r4_8637 - 0.35)), Value(0.55), c2_8639, a2_8641, q2_8643}; invoke(t119, NM(48), SITE(84), t120, uint32_t(7)); }); });
}
double C7_8644 = std::cos(num(q2_8643)); double s2_8645 = std::sin(num(q2_8643));
(void)({ const Value t121 = p_8634; ({ const Value t122[] = {hot3_8640, Value(0.5), Value((x_8635 + (C7_8644 * (r4_8637 - 1.7)))), Value((y_8636 + (s2_8645 * (r4_8637 - 1.7)))), Value((x_8635 + (C7_8644 * r4_8637))), Value((y_8636 + (s2_8645 * r4_8637)))}; invoke(t121, NM(49), SITE(85), t122, uint32_t(6)); }); });
return undefined;
}
// at19 9644
Value f55(double x_9095, Value out10_9070) { 
Value q2_9096 = element(out10_9070, 0.0);
for (Walk t687(out10_9070); t687.next();) { Value o_9097 = t687.now();
if (less(get(o_9097, NM(7), SITE(335)), Value(x_9095), 2)) {
(void)(q2_9096 = o_9097);
}
}
return q2_9096;
}
// function 11384
Value w91(const Call& c) { (void)c;     Value q2_9331 = c[0]; Value e_9332 = c[1]; 
return add(q2_9331, Value(num(element(e_9332, 1.0))));
}
// front 11496
Value w104(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9379 = c.fn->held_()[0]; const Value low9_9383 = c.fn->held_()[1]; const Value s2_9380 = c.fn->held_()[2]; const Value open11_9384 = c.fn->held_()[3]; const double w_9382 = num(c.fn->held_()[4]); const Value near14_9386 = c.fn->held_()[5];  Value P15_9395 = c[0]; 
(void)({ const Value t1114 = P15_9395; ({ const Value t1115[] = {({ Value t1117 = element(get(q2_9379, NM(61), SITE(529)), 0.0); add(t1117, ({ const Value t1116 = get(q2_9379, NM(161), SITE(530)); truthy(t1116) ? t1116 : Value(0.0); })); }), element(get(q2_9379, NM(61), SITE(531)), 1.0), Value(({ Value t1119 = element(get(q2_9379, NM(61), SITE(532)), 2.0); (num(t1119) - num(({ const Value t1118 = get(q2_9379, NM(162), SITE(533)); truthy(t1118) ? t1118 : Value(0.0); }))); }))}; invoke(t1114, NM(150), SITE(534), t1115, uint32_t(3)); }); });
(void)({ const Value t1120[] = {P15_9395, Value(({ Value t1121 = element(get(q2_9379, NM(61), SITE(535)), 0.0); (num(t1121) - (num(element(get(q2_9379, NM(61), SITE(536)), 2.0)) * 0.3)); })), Value((num(low9_9383) - 5.0))}; call(G.below_459, undefined, t1120, uint32_t(3)); });
(void)({ const Value t1122 = P15_9395; ({ const Value t1123[] = {({ const Value t1124[] = {s2_9380}; call(G.shell_450, undefined, t1124, uint32_t(1)); })}; invoke(t1122, NM(116), SITE(537), t1123, uint32_t(1)); }); });
Value v_9396 = get(q2_9379, NM(163), SITE(538)); Value H7_9397 = get(q2_9379, NM(164), SITE(539));
if (truthy(H7_9397)) {
{
Value d2_9401 = ({ const Value t1125[] = {element(H7_9397, 0.0), element(H7_9397, 1.0), Value((num(element(v_9396, 0.0)) - 1.0)), element(H7_9397, 2.0), Value(6.0), ({ const Value t1126 = element(H7_9397, 3.0); truthy(t1126) ? t1126 : Value(0.0); }), Value(0.0)}; call(G.pan_447, undefined, t1125, uint32_t(7)); });
(void)({ const Value t1127 = P15_9395; ({ const Value t1128[] = {d2_9401, element(H7_9397, 0.0), element(v_9396, 0.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.25), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t1127, NM(127), SITE(540), t1128, uint32_t(4)); }); });
(void)({ const Value t1129 = P15_9395; ({ const Value t1130[] = {glue({TX(89), Value((num(element(H7_9397, 2.0)) - 1.0)), TX(1), Value((num(element(v_9396, 0.0)) - 2.0)), TX(124), add(element(H7_9397, 2.0), Value(1.0)), TX(1), ({ const Value t1131[] = {({ const Value t1132[] = {element(H7_9397, 0.0), element(v_9396, 0.0), Value(0.6)}; call(G.I_443, undefined, t1132, uint32_t(3)); })}; call(G.N2_442, undefined, t1131, uint32_t(1)); }), TX(67), add(element(H7_9397, 1.0), Value(2.0)), TX(1), ({ const Value t1133[] = {({ const Value t1134[] = {element(H7_9397, 0.0), element(v_9396, 0.0), Value(0.4)}; call(G.I_443, undefined, t1134, uint32_t(3)); })}; call(G.N2_442, undefined, t1133, uint32_t(1)); }), TX(67), element(H7_9397, 1.0), TX(1), add(element(H7_9397, 0.0), Value(2.0))}), Value(0.5), TX(123), Value(0.6)}; invoke(t1129, NM(128), SITE(541), t1130, uint32_t(4)); }); });
if (!equal(element(H7_9397, 4.0), Value(0.0))) {
(void)({ const Value t1135 = P15_9395; ({ const Value t1136[] = {glue({TX(89), Value((-num(element(H7_9397, 1.0)))), TX(1), element(H7_9397, 0.0), TX(125), ({ Value t1138 = element(H7_9397, 0.0); add(t1138, Value((2.0 * num(({ const Value t1137 = element(H7_9397, 3.0); truthy(t1137) ? t1137 : Value(0.0); }))))); }), TX(67), element(H7_9397, 1.0), TX(1), element(H7_9397, 0.0)}), Value(0.5), TX(123), Value(0.6)}; invoke(t1135, NM(117), SITE(542), t1136, uint32_t(4)); }); });
}
}
}
bool own9_9398 = equal(({ Value t1140; t1140 = ({ const Value t1141 = get(q2_9379, NM(165), SITE(543)); if (t1141.none()) goto L1139; element(t1141, 2.0); }); L1139: t1140; }), TX(120));
if (own9_9398) {
(void)({ Arr* t1142 = array(2); t1142->push(P15_9395); spread(t1142, get(q2_9379, NM(165), SITE(544))); const Value t1142r = call(G.bump_7286, undefined, t1142->a, uint32_t(t1142->n)); keep(t1142); t1142r; });
}
(void)({ const Value t1143[] = {P15_9395, ({ const Value t1144[] = {s2_9380}; call(G.shell_450, undefined, t1144, uint32_t(1)); }), Value(function(w105, "", 0, {q2_9379, P15_9395}, 2))}; call(G.inside3_452, undefined, t1143, uint32_t(3)); });
(void)f84(P15_9395, s2_9380, ({ const Value t1145 = get(q2_9379, NM(152), SITE(545)); !t1145.none() ? t1145 : Value(1.0); }));
if (truthy(({ const Value t1146 = get(q2_9379, NM(165), SITE(546)); !truthy(t1146) ? t1146 : Value(!own9_9398); }))) {
(void)({ Arr* t1147 = array(2); t1147->push(P15_9395); spread(t1147, get(q2_9379, NM(165), SITE(547))); const Value t1147r = call(G.bump_7286, undefined, t1147->a, uint32_t(t1147->n)); keep(t1147); t1147r; });
}
Value d_9399 = ({ Arr* t1148 = array(1); spread(t1148, v_9396); const Value t1148r = call(G.pan_447, undefined, t1148->a, uint32_t(t1148->n)); keep(t1148); t1148r; }); double at19_9400 = (({ double t1150 = (-num(({ const Value t1149[] = {P15_9395, q2_9379}; call(G.drv_457, undefined, t1149, uint32_t(2)); }))); (t1150 * num(element(v_9396, 1.0))); }) * 0.47);
if (truthy(open11_9384)) {
{
(void)({ const Value t1151[] = {P15_9395, ({ const Value t1152[] = {Value((-w_9382)), Value((num(element(v_9396, 0.0)) - 1.0)), Value(w_9382), Value(200.0)}; call(G.bx3_445, undefined, t1152, uint32_t(4)); }), Value(function(w106, "", 0, {P15_9395, v_9396, q2_9379, Value(at19_9400)}, 2))}; call(G.inside3_452, undefined, t1151, uint32_t(3)); });
(void)({ const Value t1153 = P15_9395; ({ const Value t1154[] = {d_9399, element(v_9396, 0.0), element(v_9396, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t1153, NM(127), SITE(548), t1154, uint32_t(4)); }); });
}
} else {
(void)({ Value t1157 = element(v_9396, 0.0); Value t1158 = ({ Value t1156 = element(v_9396, 2.0); add(t1156, ({ const Value t1155 = element(v_9396, 6.0); truthy(t1155) ? t1155 : Value(0.0); })); }); f86(P15_9395, d_9399, t1157, t1158, get(q2_9379, NM(155), SITE(549))); });
}
if (!truthy(open11_9384)) {
(void)({ const Value t1159 = P15_9395; ({ const Value t1160[] = {({ const Value t1161[] = {Value((-7.0)), Value((num(element(v_9396, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_9396, 2.0)) - 5.0)), Value(1.5)}; call(G.bx3_445, undefined, t1161, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1159, NM(116), SITE(550), t1160, uint32_t(3)); }); });
}
(void)({ const Value t1162[] = {P15_9395, add(element(v_9396, 0.0), Value(1.4)), element(v_9396, 1.0)}; call(G.wipe_462, undefined, t1162, uint32_t(3)); });
(void)({ const Value t1163 = q2_9379; ({ const Value t1164[] = {P15_9395}; invoke(t1163, NM(166), SITE(551), t1164, uint32_t(1)); }); });
if (!equal(get(q2_9379, NM(167), SITE(552)), Value(0.0))) {
(void)({ Arr* t1165 = array(2); t1165->push(P15_9395); spread(t1165, ({ const Value t1173 = get(q2_9379, NM(167), SITE(553)); truthy(t1173) ? t1173 : listed({add(({ const Value t1169 = ({ Value t1167; t1167 = ({ const Value t1168 = get(q2_9379, NM(165), SITE(554)); if (t1168.none()) goto L1166; element(t1168, 0.0); }); L1166: t1167; }); !t1169.none() ? t1169 : low9_9383; }), Value(8.0)), (equal(({ Value t1171; t1171 = ({ const Value t1172 = get(q2_9379, NM(136), SITE(555)); if (t1172.none()) goto L1170; element(t1172, 1.0); }); L1170: t1171; }), TX(126)) ? TX(126) : TX(121))}); })); const Value t1165r = call(G.plate_7287, undefined, t1165->a, uint32_t(t1165->n)); keep(t1165); t1165r; });
}
if (truthy(({ const bool t1174 = !equal(get(q2_9379, NM(167), SITE(556)), Value(0.0)); !t1174 ? Value(t1174) : get(q2_9379, NM(168), SITE(557)); }))) {
(void)({ Arr* t1175 = array(4); t1175->push(P15_9395); spread(t1175, ({ const Value t1176 = get(q2_9379, NM(167), SITE(558)); truthy(t1176) ? t1176 : Value(array()); })); t1175->push(Value(0.0)); t1175->push(get(q2_9379, NM(168), SITE(559))); const Value t1175r = call(G.plate_7287, undefined, t1175->a, uint32_t(t1175->n)); keep(t1175); t1175r; });
}
if (!equal(get(q2_9379, NM(144), SITE(560)), Value(0.0))) {
(void)({ Arr* t1177 = array(4); t1177->push(P15_9395); t1177->push(({ const Value t1181 = ({ Value t1179; t1179 = ({ const Value t1180 = get(q2_9379, NM(144), SITE(561)); if (t1180.none()) goto L1178; element(t1180, 1.0); }); L1178: t1179; }); !t1181.none() ? t1181 : Value((w_9382 - 5.0)); })); t1177->push(near14_9386); spread(t1177, (truthy(get(q2_9379, NM(144), SITE(565))) ? listed({add(element(get(q2_9379, NM(144), SITE(562)), 0.0), Value(4.0)), element(get(q2_9379, NM(144), SITE(563)), 2.0), ({ const Value t1182 = element(get(q2_9379, NM(144), SITE(564)), 3.0); truthy(t1182) ? t1182 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); const Value t1177r = call(G.ears_461, undefined, t1177->a, uint32_t(t1177->n)); keep(t1177); t1177r; });
}
(void)({ const Value t1183 = P15_9395; ({ const Value t1184[] = {({ const Value t1185[] = {s2_9380}; call(G.shell_450, undefined, t1185, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1183, NM(117), SITE(566), t1184, uint32_t(4)); }); });
(void)({ Value t1187; t1187 = ({ const Value t1188 = q2_9379; const Value t1189 = get(t1188, NM(159), SITE(567)); if (t1189.none()) goto L1186; ({ const Value t1190[] = {P15_9395, Value(0.0)}; call(t1189, t1188, t1190, uint32_t(2)); }); }); L1186: t1187; });
return undefined;
}
// bikehat 15276
Value f141(Value P15_9589, double y_9590, double front7_9591) { Globals& G = *now_; 
if (truthy(({ const Value t1857 = P15_9589; invoke(t1857, NM(200), SITE(838), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_9592 = glue({TX(157), Value((y_9590 - 1.0)), TX(158), Value((y_9590 + 11.0)), TX(159), Value((y_9590 + 13.0)), TX(160), Value((y_9590 + 13.0)), TX(161), Value((y_9590 + 13.0)), TX(162), Value((y_9590 + 11.0)), TX(163), Value((y_9590 - 1.0)), TX(125), Value((y_9590 - (truthy(front7_9591) ? (-2.0) : 4.0))), TX(164), Value((y_9590 - 1.0)), TX(91)});
if (!truthy(front7_9591)) {
(void)({ const Value t1858 = P15_9589; ({ const Value t1859[] = {({ const Value t1860[] = {Value(0.0), Value((y_9590 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov3_446, undefined, t1860, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t1858, NM(116), SITE(839), t1859, uint32_t(2)); }); });
}
(void)({ const Value t1861 = P15_9589; ({ const Value t1862[] = {d_9592, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t1861, NM(116), SITE(840), t1862, uint32_t(2)); }); });
(void)({ const Value t1863 = P15_9589; ({ const Value t1864[] = {d_9592, Value((y_9590 - 3.0)), Value((y_9590 + 13.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1863, NM(127), SITE(841), t1864, uint32_t(4)); }); });
for (Walk t1865(listed({Value(3.6)})); t1865.next();) { Value x_9593 = t1865.now();
(void)({ const Value t1866 = P15_9589; ({ const Value t1867[] = {glue({TX(89), x_9593, TX(1), Value((y_9590 + 1.0)), TX(69), Value((num(x_9593) * 0.7)), TX(1), Value((y_9590 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t1866, NM(128), SITE(842), t1867, uint32_t(4)); }); });
}
(void)({ const Value t1868 = P15_9589; ({ const Value t1869[] = {({ const Value t1870[] = {Value((-0.9)), Value((y_9590 + 1.0)), Value(0.9), Value((y_9590 + 11.0)), Value(0.8)}; call(G.bx3_445, undefined, t1870, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t1868, NM(116), SITE(843), t1869, uint32_t(2)); }); });
(void)({ const Value t1871 = P15_9589; ({ const Value t1872[] = {d_9592, Value(0.4), TX(70), Value(0.6)}; invoke(t1871, NM(117), SITE(844), t1872, uint32_t(4)); }); });
return undefined;
}
// pic4 19585
Value f182(Value q2_9963, double W9_9842, double H7_9843) { 
Value c2_9964 = ({ const Value t2565 = global(NM(5), SITE(1155)); ({ const Value t2566[] = {TX(19)}; invoke(t2565, NM(41), SITE(1156), t2566, uint32_t(1)); }); });
(void)({ const double t2567 = W9_9842; set(c2_9964, NM(29), Value(t2567), SITE(1157)); t2567; });
(void)({ const double t2568 = H7_9843; set(c2_9964, NM(42), Value(t2568), SITE(1158)); t2568; });
(void)({ const Value t2571 = ({ const Value t2569 = c2_9964; ({ const Value t2570[] = {TX(20)}; invoke(t2569, NM(43), SITE(1159), t2570, uint32_t(1)); }); }); ({ const Value t2572[] = {q2_9963, Value(0.0), Value(0.0)}; invoke(t2571, NM(243), SITE(1160), t2572, uint32_t(3)); }); });
return c2_9964;
}
// put7 19802
Value f197(Value p_10076, Value col_10077, Value o_10071, Value c2_10068) { 
(void)({ const Value t2780 = ({ const Value t2779 = get(o_10071, NM(212), SITE(1312)); truthy(t2779) ? t2779 : col_10077; }); set(c2_10068, NM(27), t2780, SITE(1313)); t2780; });
(void)({ const Value t2781 = c2_10068; ({ const Value t2782[] = {p_10076}; invoke(t2781, NM(204), SITE(1314), t2782, uint32_t(1)); }); });
return undefined;
}
// skin4 19882
Value f203(Value S44_10109, Value k_10110, Value n3_10111, Value m3_10112, Value face7_10092, Value end2_10095) { Globals& G = *now_; 
Value l_10113 = f201(S44_10109, m3_10112); double e_10114 = (num(lengthOf(l_10113, SITE(1351))) - 1.0);
{ double j_10127 = 0.0;
for (; (j_10127 < e_10114); (j_10127 = (j_10127 + 1.0))) {
{ double i_10128 = 0.0;
for (; less(Value(i_10128), n3_10111, 0); (i_10128 = (i_10128 + 1.0))) {
{
Value a2_10129 = ({ Value t2824 = element(l_10113, j_10127); f204(t2824, i_10128, MISSING, MISSING, n3_10111); }); Value b_10130 = ({ Value t2825 = element(l_10113, j_10127); f204(t2825, (i_10128 + 1.0), MISSING, MISSING, n3_10111); }); Value c2_10131 = ({ Value t2826 = element(l_10113, (j_10127 + 1.0)); f204(t2826, (i_10128 + 1.0), MISSING, MISSING, n3_10111); }); Value d_10132 = ({ Value t2827 = element(l_10113, (j_10127 + 1.0)); f204(t2827, i_10128, MISSING, MISSING, n3_10111); });
(void)({ const Value t2828[] = {element(a2_10129, 0.0), element(b_10130, 0.0), element(c2_10131, 0.0), element(a2_10129, 1.0), element(b_10130, 1.0), element(c2_10131, 1.0), k_10110}; call(face7_10092, undefined, t2828, uint32_t(7)); });
(void)({ const Value t2829[] = {element(a2_10129, 0.0), element(c2_10131, 0.0), element(d_10132, 0.0), element(a2_10129, 1.0), element(c2_10131, 1.0), element(d_10132, 1.0), k_10110}; call(face7_10092, undefined, t2829, uint32_t(7)); });
}
} }
} }
for (Walk t2830(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(e_10114), Value(1.0)})})); t2830.next();) { const Value t2831 = listOf(t2830.now()); Value j_10133 = element(t2831, 0.0); Value z_10134 = element(t2831, 1.0);
{
Value r4_10135 = element(l_10113, j_10133); double g_10136 = (num(element(get(r4_10135, NM(296), SITE(1352)), 3.0)) * num(end2_10095)); Value T6_10137 = ({ const Value t2832 = get(r4_10135, NM(174), SITE(1353)); ({ const Value t2833[] = {Value(function(w205, "", 1, {z_10134}, 2))}; invoke(t2832, NM(16), SITE(1354), t2833, uint32_t(1)); }); }); Value C7_10138 = ({ const Value t2834[] = {listed({element(get(r4_10135, NM(296), SITE(1355)), 0.0), element(get(r4_10135, NM(296), SITE(1356)), 1.0), element(get(r4_10135, NM(296), SITE(1357)), 2.0)}), T6_10137, Value(g_10136)}; call(G.add_626, undefined, t2834, uint32_t(3)); });
{ double i_10140 = 0.0;
for (; less(Value(i_10140), n3_10111, 0); (i_10140 = (i_10140 + 1.0))) {
{
Value a2_10141 = f204(r4_10135, i_10140, MISSING, MISSING, n3_10111); Value b_10142 = f204(r4_10135, (i_10140 + 1.0), MISSING, MISSING, n3_10111); Value a1_10143 = ({ double t2836 = i_10140; f204(r4_10135, t2836, 0.72, ((num(z_10134) * g_10136) * 0.62), n3_10111); }); Value b1_10144 = ({ double t2837 = (i_10140 + 1.0); f204(r4_10135, t2837, 0.72, ((num(z_10134) * g_10136) * 0.62), n3_10111); }); Value na_10145 = ({ const Value t2838[] = {({ const Value t2839[] = {element(a2_10141, 1.0), T6_10137, Value(0.9)}; call(G.add_626, undefined, t2839, uint32_t(3)); })}; call(G.unit2_630, undefined, t2838, uint32_t(1)); }); Value nb_10146 = ({ const Value t2840[] = {({ const Value t2841[] = {element(b_10142, 1.0), T6_10137, Value(0.9)}; call(G.add_626, undefined, t2841, uint32_t(3)); })}; call(G.unit2_630, undefined, t2840, uint32_t(1)); }); Value F6_10147 = (less(z_10134, Value(0.0), 1) ? listed({listed({a2_10141, b_10142, b1_10144, element(a2_10141, 1.0), element(b_10142, 1.0), nb_10146}), listed({a2_10141, b1_10144, a1_10143, element(a2_10141, 1.0), nb_10146, na_10145}), listed({a1_10143, b1_10144, listed({C7_10138}), na_10145, nb_10146, T6_10137})}) : listed({listed({b_10142, a2_10141, b1_10144, element(b_10142, 1.0), element(a2_10141, 1.0), nb_10146}), listed({a2_10141, a1_10143, b1_10144, element(a2_10141, 1.0), na_10145, nb_10146}), listed({b1_10144, a1_10143, listed({C7_10138}), nb_10146, na_10145, T6_10137})}));
for (Walk t2842(F6_10147); t2842.next();) { const Value t2843 = listOf(t2842.now()); Value p_10148 = element(t2843, 0.0); Value q2_10149 = element(t2843, 1.0); Value s2_10150 = element(t2843, 2.0); Value x_10151 = element(t2843, 3.0); Value y_10152 = element(t2843, 4.0); Value w_10153 = element(t2843, 5.0);
(void)({ const Value t2844[] = {element(p_10148, 0.0), element(q2_10149, 0.0), element(s2_10150, 0.0), x_10151, y_10152, w_10153, k_10110}; call(face7_10092, undefined, t2844, uint32_t(7)); });
}
}
} }
}
}
return undefined;
}
// sits2 24263
Value f324(Value head6_10941, Value o_10782, Value p_10785, Value tone3_10795, Value d_10784, Value base11_10805, Value ctx_10777, bool tiny_10801, Value ink2_10796, Value grey2_10816, double u_10803, Value lv_10790, Value P15_10794, Value rgb12_10815) { Globals& G = *now_; 
if ((!truthy(get(o_10782, NM(362), SITE(2618))) || !truthy(get(p_10785, NM(363), SITE(2619))))) {
return undefined;
}
Value w_10942 = ({ const Value t4595 = get(o_10782, NM(425), SITE(2620)); truthy(t4595) ? t4595 : G.DRIVES_730; }); Value J4_10943 = get(p_10785, NM(361), SITE(2621)); Value q2_10944 = (truthy(({ const Value t4596 = get(o_10782, NM(403), SITE(2623)); !truthy(t4596) ? t4596 : Value(less(get(get(o_10782, NM(403), SITE(2624)), NM(145), SITE(2625)), Value(0.01), 1)); })) ? get(o_10782, NM(403), SITE(2622)) : null); Value a3_10945 = ({ const Value t4598 = q2_10944; !truthy(t4598) ? t4598 : ({ const Value t4597[] = {J4_10943, q2_10944}; call(G.greets_634, undefined, t4597, uint32_t(2)); }); }); Value L5_10946 = (truthy(q2_10944) ? ({ const Value t4599[] = {J4_10943, made(SHAPE(46), {a3_10945})}; call(G.lines_646, undefined, t4599, uint32_t(2)); }) : get(p_10785, NM(363), SITE(2626))); Value c2_10947 = tone3_10795; Value R6_10948 = get(get(d_10784, NM(362), SITE(2627)), NM(68), SITE(2628)); Value skin4_10949 = ({ const Value t4600[] = {({ const Value t4601 = get(w_10942, NM(284), SITE(2629)); truthy(t4601) ? t4601 : TX(374); })}; call(c2_10947, undefined, t4600, uint32_t(1)); }); Value jac_10950 = ({ const Value t4602[] = {({ const Value t4603 = get(w_10942, NM(204), SITE(2630)); truthy(t4603) ? t4603 : get(G.DRIVES_730, NM(204), SITE(2631)); })}; call(c2_10947, undefined, t4602, uint32_t(1)); }); Value dark5_10951 = ({ const Value t4604[] = {TX(375)}; call(c2_10947, undefined, t4604, uint32_t(1)); }); Value hat3_10952 = ({ const Value t4605 = get(d_10784, NM(310), SITE(2632)); truthy(t4605) ? t4605 : get(w_10942, NM(297), SITE(2633)); });
(void)({ const Value t4606 = base11_10805; set(ctx_10777, NM(30), t4606, SITE(2634)); t4606; });
if (truthy(R6_10948)) {
{
double t_10953 = ((num(element(R6_10948, 3.0)) * M_PI) / 180.0); double x2_10954 = (std::sin(t_10953) * num(element(R6_10948, 2.0))); double y2_10955 = (std::cos(t_10953) * num(element(R6_10948, 2.0)));
(void)({ const Value t4608 = (tiny_10801 ? ink2_10796 : ({ const Value t4607[] = {TX(376)}; call(c2_10947, undefined, t4607, uint32_t(1)); })); set(ctx_10777, NM(289), t4608, SITE(2635)); t4608; });
(void)({ const double t4609 = 2.8; set(ctx_10777, NM(290), Value(t4609), SITE(2636)); t4609; });
(void)({ const Value t4610 = TX(225); set(ctx_10777, NM(325), t4610, SITE(2637)); t4610; });
(void)({ const Value t4611 = ctx_10777; invoke(t4611, NM(119), SITE(2638), nullptr, uint32_t(0)); });
(void)({ const Value t4612 = ctx_10777; ({ const Value t4613[] = {Value((num(element(R6_10948, 0.0)) - x2_10954)), Value((num(element(R6_10948, 1.0)) - y2_10955))}; invoke(t4612, NM(326), SITE(2639), t4613, uint32_t(2)); }); });
(void)({ const Value t4614 = ctx_10777; ({ const Value t4615[] = {add(element(R6_10948, 0.0), Value(x2_10954)), add(element(R6_10948, 1.0), Value(y2_10955))}; invoke(t4614, NM(276), SITE(2640), t4615, uint32_t(2)); }); });
(void)({ const Value t4616 = ctx_10777; invoke(t4616, NM(291), SITE(2641), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4619 = ({ const Value t4618 = ({ const Value t4617 = q2_10944; !truthy(t4617) ? t4617 : Value(!truthy(get(q2_10944, NM(404), SITE(2642)))); }); !truthy(t4618) ? t4618 : Value(less(get(q2_10944, NM(145), SITE(2643)), Value(0.3), 1)); }); !truthy(t4619) ? t4619 : Value(!tiny_10801); }))) {
{
(void)({ const Value t4620 = (truthy(hat3_10952) ? dark5_10951 : skin4_10949); set(ctx_10777, NM(27), t4620, SITE(2644)); t4620; });
for (Walk t4621(({ const Value t4622[] = {a3_10945, get(q2_10944, NM(145), SITE(2645))}; call(G.fingers_728, undefined, t4622, uint32_t(2)); })); t4621.next();) { Value f3_10956 = t4621.now();
(void)({ const Value t4623 = ctx_10777; ({ const Value t4624[] = {f3_10956}; invoke(t4623, NM(204), SITE(2646), t4624, uint32_t(1)); }); });
}
}
}
(void)({ Value t4626 = made(SHAPE(51), {jac_10950, (truthy(hat3_10952) ? dark5_10951 : skin4_10949), (truthy(hat3_10952) ? dark5_10951 : skin4_10949)}); f198(ctx_10777, L5_10946, t4626, made(SHAPE(48), {(tiny_10801 ? ink2_10796 : null), grey2_10816, Value(Jmax(0.45, (0.5 / u_10803))), (truthy(({ const Value t4625 = lv_10790; !truthy(t4625) ? t4625 : P15_10794; })) ? glue({TX(218), rgb12_10815, TX(377)}) : null)})); });
if (!truthy(get(d_10784, NM(310), SITE(2647)))) {
(void)({ Value t4630 = made(SHAPE(49), {skin4_10949, ({ const Value t4627[] = {({ const Value t4628 = get(w_10942, NM(283), SITE(2648)); truthy(t4628) ? t4628 : TX(378); })}; call(c2_10947, undefined, t4627, uint32_t(1)); }), (truthy(get(w_10942, NM(297), SITE(2650))) ? ({ const Value t4629[] = {get(w_10942, NM(297), SITE(2649))}; call(c2_10947, undefined, t4629, uint32_t(1)); }) : null)}); f195(ctx_10777, J4_10943, t4630, made(SHAPE(52), {(truthy(get(w_10942, NM(297), SITE(2651))) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), grey2_10816, Value(Jmax(0.45, (0.5 / u_10803))), (tiny_10801 ? ink2_10796 : null), G.GLASS_681, lv_10790})); });
}
return undefined;
}
// function 38446
Value w456(const Call& c) { (void)c;   const double A3_11829 = num(c.fn->held_()[0]); const Value G23_11824 = c.fn->held_()[1];  Value q2_11837 = c[0]; 
return Value(((equal(get(q2_11837, NM(83), SITE(4023)), TX(486)) && ({ Value t6694 = add(Value(A3_11829), G23_11824); less(t6694, Value((num(get(q2_11837, NM(103), SITE(4024))) - 60.0)), 1); })) && less(Value(A3_11829), add(get(q2_11837, NM(101), SITE(4025)), Value(60.0)), 0)));
}
// r4 41842
Value f543(double n3_12604, Value o_12585) { Globals& G = *now_; 
return ({ const Value t8333[] = {get(o_12585, NM(516), SITE(5102)), Value(n3_12604)}; call(G.hash_268, undefined, t8333, uint32_t(2)); });
}
// function 42498
Value w551(const Call& c) { (void)c;      
return Value(0.0);
}
// r 45473
Value w586(const Call& c) { Globals& G = *now_; (void)c;   const Value o_12928 = c.fn->held_()[0];  Value n3_12960 = c[0]; 
return ({ const Value t9265[] = {get(o_12928, NM(516), SITE(5657)), n3_12960}; call(G.hash_268, undefined, t9265, uint32_t(2)); });
}
// pair 47542
Value w617(const Call& c) { (void)c;   const Value F6_13097 = c.fn->held_()[0]; Box* over25_13104 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value d_13092 = c.fn->held_()[2]; Box* side8_13103 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* x_13101 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13100 = num(c.fn->held_()[5]); const Value arcs_13098 = c.fn->held_()[6]; Box* psi_13102 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13093 = c.fn->held_()[8]; const Value turn8_13094 = c.fn->held_()[9]; const Value calm2_13099 = c.fn->held_()[10];   
(void)({ double t9473 = ({ Value t9472 = f612(0.9, 1.3, d_13092); (num(t9472) * num(get(F6_13097, NM(58), SITE(5782)))); }); f610(t9473, f612(0.4, 0.7, d_13092), 0.0, F6_13097, side8_13103, d_13092, x_13101, stop2_13100, over25_13104, arcs_13098, psi_13102, L5_13093, turn8_13094, calm2_13099); });
(void)f613(get(F6_13097, NM(359), SITE(5783)), d_13092, x_13101);
if (!truthy(over25_13104->v)) {
(void)({ double t9475 = ({ Value t9474 = f612(1.1, 1.6, d_13092); (num(t9474) * num(get(F6_13097, NM(319), SITE(5784)))); }); f610(t9475, f612(0.45, 0.8, d_13092), 1.0, F6_13097, side8_13103, d_13092, x_13101, stop2_13100, over25_13104, arcs_13098, psi_13102, L5_13093, turn8_13094, calm2_13099); });
}
(void)f613(get(F6_13097, NM(359), SITE(5785)), d_13092, x_13101);
return undefined;
}
// function 47847
Value w650(const Call& c) { (void)c;   const Value high4_13252 = c.fn->held_()[0]; Box* a2_13423 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_13250 = c.fn->held_()[2]; const double m3_13241 = num(c.fn->held_()[3]); const Value X_13239 = c.fn->held_()[4]; const Value E2_13247 = c.fn->held_()[5]; const Value H7_13245 = c.fn->held_()[6]; const Value G23_13246 = c.fn->held_()[7];  Value u_13425 = c[0]; 
return Value(std::fabs(num(element(f637(add(a2_13423->v, u_13425), humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246), 1.0))));
}
// regionOf 48121
Value f747(Value s2_13728, Box* REG_13155, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { 
return element(REG_13155->v, get(f736(s2_13728, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188), NM(199), SITE(6517)));
}
Value w747(const Call& c) { (void)c; Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f747(c[0], REG_13155, find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// scatter 50080
Value f851(Value here3_14361, Value space2_14362) { if (missing(space2_14362)) space2_14362 = Value(0.0); 
double damp_14364 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t11353 = get(here3_14361, NM(730), SITE(7153)); !t11353.none() ? t11353 : Value(50000.0); })))))); double veil4_14365 = Jmax(0.0, Jmin(1.0, num(({ const Value t11354 = get(here3_14361, NM(795), SITE(7154)); truthy(t11354) ? t11354 : Value(0.0); })))); double cloud3_14366 = f852(({ const Value t11355 = get(here3_14361, NM(551), SITE(7155)); truthy(t11355) ? t11355 : Value(0.0); }), 0.15, 0.75); double wet7_14367 = f852(({ const Value t11356 = get(here3_14361, NM(542), SITE(7156)); truthy(t11356) ? t11356 : Value(0.0); }), 0.0, 0.25); double a2_14368 = (1.0 - num(space2_14362));
return made(SHAPE(132), {Value((truthy(space2_14362) ? 0.01 : (0.038 + (a2_14368 * (((((0.05 * damp_14364) + (0.035 * veil4_14365)) + (0.06 * cloud3_14366)) + (0.03 * wet7_14367)) + (0.04 * Jmin(1.0, num(({ const Value t11357 = get(here3_14361, NM(564), SITE(7157)); truthy(t11357) ? t11357 : Value(0.0); }))))))))), Value((truthy(space2_14362) ? 0.02 : 0.14)), Value((1.0 - (a2_14368 * Jmin(0.55, (((0.22 * damp_14364) + (0.16 * veil4_14365)) + (0.2 * cloud3_14366))))))});
}
// banana 58257
Value w1007(const Call& c) { (void)c;   const Value tint4_15585 = c.fn->held_()[0]; const Value c2_15582 = c.fn->held_()[1]; const Value x_15593 = c.fn->held_()[2]; const Value y_15594 = c.fn->held_()[3];   
(void)({ const Value t14333 = ({ const Value t14332[] = {TX(816)}; call(tint4_15585, undefined, t14332, uint32_t(1)); }); set(c2_15582, NM(289), t14333, SITE(9365)); t14333; });
(void)({ const double t14334 = 0.04; set(c2_15582, NM(290), Value(t14334), SITE(9366)); t14334; });
(void)({ const Value t14335 = c2_15582; invoke(t14335, NM(119), SITE(9367), nullptr, uint32_t(0)); });
(void)({ const Value t14336 = c2_15582; ({ const Value t14337[] = {add(x_15593, Value(0.02)), add(y_15594, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t14336, NM(275), SITE(9368), t14337, uint32_t(5)); }); });
(void)({ const Value t14338 = c2_15582; invoke(t14338, NM(291), SITE(9369), nullptr, uint32_t(0)); });
return undefined;
}
// pistol 58340
Value w1031(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14430 = listed({listed({x_15593, Value((num(y_15594) - 0.05))}), listed({add(x_15593, Value(0.01)), add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.17)), add(y_15594, Value(0.03))})}); f992(t14430, 0.045, ({ const Value t14429[] = {TX(838)}; call(tint4_15585, undefined, t14429, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// function 63735
Value w1320(const Call& c) { (void)c;   const Value name_17329 = c.fn->held_()[0]; const Value X_17333 = c.fn->held_()[1]; const Value h4_17332 = c.fn->held_()[2]; const Value q2_17328 = c.fn->held_()[3]; const Value i_17256 = c.fn->held_()[4];  Value K3_17336 = c[0]; Value B14_17337 = c[1]; 
return f1323(K3_17336, B14_17337, name_17329, X_17333, h4_17332, add(q2_17328, ({ const Value t19978 = get(i_17256, NM(516), SITE(12698)); truthy(t19978) ? t19978 : Value(0.0); })));
}
// function 64612
Value w1423(const Call& c) { (void)c;     Value S44_17656 = c[0]; 
return ({ Obj* t21485 = object(4); copyInto(t21485, ({ const Value t21486 = S44_17656; ({ const Value t21487[] = {({ const Value t21488 = S44_17656; ({ const Value t21489[] = {TX(1123), TX(1346), TX(1169)}; invoke(t21488, NM(1137), SITE(13577), t21489, uint32_t(3)); }); })}; invoke(t21486, NM(425), SITE(13578), t21487, uint32_t(1)); }); })); t21485->put(NM(590), Value(1.0)); t21485->put(NM(594), Value(1.0)); t21485->put(NM(286), Value(1.0)); Value{t21485}; });
}
// function 65097
Value w1505(const Call& c) { (void)c;     Value a2_17826 = c[0]; 
return ({ const Value t22526 = ({ 0.0; undefined; }); set(a2_17826, NM(84), t22526, SITE(14329)); t22526; });
}
// function 65764
static Sleeper g1595(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18028 = c.fn->held_()[0]; const Value l_18031 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24041 = S44_18028; ({ const Value t24042[] = {Value(1.4)}; invoke(t24041, NM(859), SITE(15318), t24042, uint32_t(1)); }); })});
(void)({ const Value t24043 = l_18031; ({ const Value t24044[] = {Value(function(w1596, "", 1, {}, 2))}; invoke(t24043, NM(21), SITE(15319), t24044, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24045 = S44_18028; ({ Arr* t24046 = array(1); spread(t24046, ({ const Value t24047 = l_18031; ({ const Value t24048[] = {Value(function(w1597, "", 1, {S44_18028}, 2))}; invoke(t24047, NM(16), SITE(15320), t24048, uint32_t(1)); }); })); const Value t24046r = invoke(t24045, NM(292), SITE(15321), t24046->a, uint32_t(t24046->n)); keep(t24046); t24046r; }); })});
(void)({ const Value t24049 = l_18031; ({ const Value t24050[] = {Value(function(w1598, "", 1, {}, 2))}; invoke(t24049, NM(21), SITE(15322), t24050, uint32_t(1)); }); });
co_return undefined;
}
Value w1595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65865
Value w1616(const Call& c) { (void)c;     Value a2_18074 = c[0]; 
(void)({ const double t24283 = 1.0; set(a2_18074, NM(370), Value(t24283), SITE(15487)); t24283; });
(void)({ const Value t24285 = ({ const Value t24284 = TX(286); set(a2_18074, NM(698), t24284, SITE(15488)); t24284; }); set(a2_18074, NM(361), t24285, SITE(15489)); t24285; });
(void)({ const Value t24286 = ({ 0.0; undefined; }); set(a2_18074, NM(84), t24286, SITE(15490)); t24286; });
return undefined;
}
// function 66517
Value w1678(const Call& c) { (void)c;     Value q2_18214 = c[0]; Value i_18215 = c[1]; 
return Value(({ const double t25617 = (truthy(i_18215) ? (-1.0) : 1.0); set(q2_18214, NM(370), Value(t25617), SITE(16430)); t25617; }));
}
// function 66888
Value w1722(const Call& c) { (void)c;   const Value S44_18330 = c.fn->held_()[0];  Value dx_18332 = c[0]; Value i_18333 = c[1]; 
Value a2_18334 = ({ const Value t26293 = S44_18330; ({ const Value t26294[] = {({ const Value t26295 = S44_18330; ({ const Value t26296[] = {TX(53), TX(1122), TX(1122)}; invoke(t26295, NM(1137), SITE(16823), t26296, uint32_t(3)); }); }), TX(13)}; invoke(t26293, NM(1138), SITE(16824), t26294, uint32_t(2)); }); });
(void)({ const Value t26297 = a2_18334; const Value t26299 = get(t26297, NM(7), SITE(16825)); const double t26300 = (num(t26299) - (num(i_18333) * 0.8)); set(t26297, NM(7), Value(t26300), SITE(16826)); t26300; });
(void)({ const Value t26301 = add(get(S44_18330, NM(7), SITE(16827)), dx_18332); set(a2_18334, NM(428), t26301, SITE(16828)); t26301; });
return a2_18334;
}
// function 66963
static Sleeper g1732(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18364 = c[0]; 
Value a2_18365 = ({ const Value t26451 = S44_18364; ({ const Value t26452[] = {TX(1346), TX(13)}; invoke(t26451, NM(1138), SITE(16925), t26452, uint32_t(2)); }); }); Value b_18366 = ({ const Value t26453 = S44_18364; ({ const Value t26454[] = {TX(1123), TX(13)}; invoke(t26453, NM(1138), SITE(16926), t26454, uint32_t(2)); }); });
(void)({ const Value t26455 = b_18366; const Value t26457 = get(t26455, NM(7), SITE(16927)); const double t26458 = (num(t26457) - 0.9); set(t26455, NM(7), Value(t26458), SITE(16928)); t26458; });
Value p_18367 = ({ const Value t26459 = S44_18364; ({ const Value t26460[] = {TX(1677), add(get(a2_18365, NM(7), SITE(16929)), Value(0.8)), Value((num(get(S44_18364, NM(522), SITE(16930))) - 0.03))}; invoke(t26459, NM(411), SITE(16931), t26460, uint32_t(3)); }); });
(void)({ const Value t26461 = S44_18364; ({ const Value t26462[] = {TX(1678), Value((-21.0)), p_18367}; invoke(t26461, NM(1122), SITE(16932), t26462, uint32_t(3)); }); });
(void)({ const Value t26463 = S44_18364; ({ const Value t26464[] = {({ const Value t26465 = Value(function(w1733, "", 0, {a2_18365, p_18367}, 0)); call(t26465, undefined, nullptr, uint32_t(0)); })}; invoke(t26463, NM(453), SITE(16933), t26464, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26466 = S44_18364; ({ const Value t26467[] = {({ const Value t26468 = a2_18365; ({ const Value t26469[] = {get(S44_18364, NM(7), SITE(16934)), get(S44_18364, NM(522), SITE(16935)), made(SHAPE(271), {Value(0.9)})}; invoke(t26468, NM(1136), SITE(16936), t26469, uint32_t(3)); }); }), ({ const Value t26470 = b_18366; ({ const Value t26471[] = {Value((num(get(S44_18364, NM(7), SITE(16937))) - 1.0)), get(S44_18364, NM(522), SITE(16938)), made(SHAPE(271), {Value(0.9)})}; invoke(t26470, NM(1136), SITE(16939), t26471, uint32_t(3)); }); })}; invoke(t26466, NM(292), SITE(16940), t26467, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26472 = S44_18364; ({ const Value t26473[] = {({ const Value t26474 = a2_18365; ({ const Value t26475[] = {TX(117), Value(5.0)}; invoke(t26474, NM(1140), SITE(16941), t26475, uint32_t(2)); }); }), ({ const Value t26476 = b_18366; ({ const Value t26477[] = {TX(1679), Value(5.0)}; invoke(t26476, NM(1140), SITE(16942), t26477, uint32_t(2)); }); })}; invoke(t26472, NM(292), SITE(16943), t26473, uint32_t(2)); }); })});
(void)({ const Value t26478 = S44_18364; ({ const Value t26479[] = {TX(1678), Value((-24.0)), p_18367}; invoke(t26478, NM(1122), SITE(16944), t26479, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26480 = b_18366; ({ const Value t26481[] = {TX(1679), Value(9.0)}; invoke(t26480, NM(1140), SITE(16945), t26481, uint32_t(2)); }); })});
if (truthy(({ const Value t26482 = S44_18364; ({ const Value t26483[] = {Value(0.5)}; invoke(t26482, NM(124), SITE(16946), t26483, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26484 = b_18366; ({ const Value t26485[] = {TX(1431), Value(5.0)}; invoke(t26484, NM(1140), SITE(16947), t26485, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26486 = S44_18364; ({ const Value t26487[] = {({ const Value t26488 = a2_18365; ({ const Value t26489[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t26488, NM(143), SITE(16948), t26489, uint32_t(2)); }); }), ({ const Value t26490 = b_18366; ({ const Value t26491[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t26490, NM(143), SITE(16949), t26491, uint32_t(2)); }); })}; invoke(t26486, NM(292), SITE(16950), t26487, uint32_t(2)); }); })});
co_return undefined;
}
Value w1732(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1732(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67203
Value w1756(const Call& c) { (void)c;     Value a2_18436 = c[0]; 
(void)({ const double t26970 = 0.0; set(a2_18436, NM(698), Value(t26970), SITE(17286)); t26970; });
(void)({ const Value t26971 = TX(509); set(a2_18436, NM(361), t26971, SITE(17287)); t26971; });
return undefined;
}
// function 67555
static Sleeper g1794(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18562 = c[0]; 
Value l_18563 = listed({({ const Value t27738 = S44_18562; ({ const Value t27739[] = {({ const Value t27740 = S44_18562; ({ const Value t27741[] = {TX(1123), TX(53), TX(1346)}; invoke(t27740, NM(1137), SITE(17757), t27741, uint32_t(3)); }); }), ({ const Value t27742 = S44_18562; ({ const Value t27743[] = {TX(13), TX(9)}; invoke(t27742, NM(1137), SITE(17758), t27743, uint32_t(2)); }); })}; invoke(t27738, NM(1138), SITE(17759), t27739, uint32_t(2)); }); }), ({ const Value t27744 = S44_18562; ({ const Value t27745[] = {({ const Value t27746 = S44_18562; ({ const Value t27747[] = {TX(1346), TX(1122), TX(1169)}; invoke(t27746, NM(1137), SITE(17760), t27747, uint32_t(3)); }); }), TX(13)}; invoke(t27744, NM(1138), SITE(17761), t27745, uint32_t(2)); }); })});
(void)({ const Value t27748 = l_18563; ({ const Value t27749[] = {Value(function(w1795, "", 1, {}, 2))}; invoke(t27748, NM(21), SITE(17762), t27749, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27750 = S44_18562; ({ const Value t27751[] = {({ const Value t27752 = element(l_18563, 0.0); ({ const Value t27753[] = {Value((num(get(S44_18562, NM(7), SITE(17763))) - 0.4)), get(S44_18562, NM(522), SITE(17764)), G.slow2_2169}; invoke(t27752, NM(1136), SITE(17765), t27753, uint32_t(3)); }); }), ({ const Value t27754 = element(l_18563, 1.0); ({ const Value t27755[] = {add(get(S44_18562, NM(7), SITE(17766)), Value(0.5)), get(S44_18562, NM(522), SITE(17767)), G.slow2_2169}; invoke(t27754, NM(1136), SITE(17768), t27755, uint32_t(3)); }); })}; invoke(t27750, NM(292), SITE(17769), t27751, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27756 = S44_18562; ({ const Value t27757[] = {({ const Value t27758 = element(l_18563, 0.0); ({ const Value t27759[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27758, NM(1140), SITE(17770), t27759, uint32_t(3)); }); }), ({ const Value t27760 = element(l_18563, 1.0); ({ const Value t27761[] = {TX(1213), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27760, NM(1140), SITE(17771), t27761, uint32_t(3)); }); })}; invoke(t27756, NM(292), SITE(17772), t27757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27762 = S44_18562; ({ const Value t27763[] = {({ const Value t27764 = element(l_18563, 0.0); ({ const Value t27765[] = {TX(1133), Value(4.0)}; invoke(t27764, NM(1140), SITE(17773), t27765, uint32_t(2)); }); }), ({ const Value t27766 = element(l_18563, 1.0); ({ const Value t27767[] = {TX(1075), Value(4.0), made(SHAPE(182), {TX(1079)})}; invoke(t27766, NM(1140), SITE(17774), t27767, uint32_t(3)); }); })}; invoke(t27762, NM(292), SITE(17775), t27763, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27768[] = {S44_18562, element(l_18563, 0.0), element(l_18563, 1.0), ({ const Value t27769 = S44_18562; ({ const Value t27770[] = {Value(8.0), Value(18.0)}; invoke(t27769, NM(126), SITE(17776), t27770, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t27768, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27771 = S44_18562; ({ Arr* t27772 = array(1); spread(t27772, ({ const Value t27773 = l_18563; ({ const Value t27774[] = {Value(function(w1796, "", 1, {}, 2))}; invoke(t27773, NM(16), SITE(17777), t27774, uint32_t(1)); }); })); const Value t27772r = invoke(t27771, NM(292), SITE(17778), t27772->a, uint32_t(t27772->n)); keep(t27772); t27772r; }); })});
co_return undefined;
}
Value w1794(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1794(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// beside3 69650
Value f1923(Value L5_18977, Value a2_18978, Value x_18979, Value z_18980, Value sit2_18981) { Globals& G = *now_; if (missing(sit2_18981)) sit2_18981 = Value(false); 
const Value t29860 = listOf(({ const Value t29859 = f1909(a2_18978); truthy(t29859) ? t29859 : listed({Value(0.2), Value(0.15)}); })); Value w_18982 = element(t29860, 0.0); Value d_18983 = element(t29860, 1.0);
Value first4_18985 = f1924(x_18979, z_18980, L5_18977, a2_18978, sit2_18981, w_18982, d_18983);
if (!truthy(first4_18985)) {
return listed({x_18979, z_18980});
}
if ((equal(get(first4_18985, NM(91), SITE(19175)), TX(1782)) && !truthy(get(a2_18978, NM(1161), SITE(19176))))) {
return listed({x_18979, z_18980});
}
Value P15_18986 = get(L5_18977, NM(1145), SITE(19177)); double top3_18987 = (equal(get(P15_18986, NM(83), SITE(19178)), TX(55)) ? 27.8 : 24.2); double away3_18988 = ({ const double t29861 = Jsign((num(get(a2_18978, NM(7), SITE(19179))) - num(x_18979))); truthy(t29861) ? t29861 : 1.0; });
if (equal(get(first4_18985, NM(91), SITE(19180)), TX(1111))) {
return f1923(L5_18977, a2_18978, x_18979, Value(24.45), sit2_18981);
}
for (Walk t29862(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t29862.next();) { Value r4_18992 = t29862.now();
for (Walk t29863(listed({listed({Value(away3_18988), Value(0.0)}), listed({Value((-away3_18988)), Value(0.0)}), listed({Value((away3_18988 * 0.7)), Value((-0.45))}), listed({Value(((-away3_18988) * 0.7)), Value((-0.45))}), listed({Value((away3_18988 * 0.7)), Value(0.4)}), listed({Value(((-away3_18988) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t29863.next();) { const Value t29864 = listOf(t29863.now()); Value u_18993 = element(t29864, 0.0); Value v_18994 = element(t29864, 1.0);
{
Value X_18995 = add(x_18979, Value((num(u_18993) * num(r4_18992)))); Value Z7_18996 = add(z_18980, Value((num(v_18994) * num(r4_18992))));
if ((less(Z7_18996, ({ const Value t29865[] = {Value(top3_18987), z_18980}; call(G.max8_2196, undefined, t29865, uint32_t(2)); }), 1) || less(Z7_18996, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1924(X_18995, Z7_18996, L5_18977, a2_18978, sit2_18981, w_18982, d_18983)) && !truthy(({ const Value t29866 = L5_18977; ({ const Value t29867[] = {X_18995, Z7_18996, X_18995, add(Z7_18996, Value(9.0))}; invoke(t29866, NM(1156), SITE(19181), t29867, uint32_t(4)); }); }))) && !truthy(({ const Value t29868 = L5_18977; ({ const Value t29869[] = {X_18995, Z7_18996}; invoke(t29868, NM(1197), SITE(19182), t29869, uint32_t(2)); }); }))) && !truthy(({ const Value t29870[] = {L5_18977, X_18995, Z7_18996}; call(G.ours_2209, undefined, t29870, uint32_t(3)); })))) {
return listed({X_18995, Z7_18996});
}
}
}
}
return listed({x_18979, z_18980});
}
// clear2 69709
bool f1926(Value px3_19035, Value pz_19036, double t_19037, Value near14_19012, Value a2_18998) { Globals& G = *now_; 
for (Walk t29974(near14_19012); t29974.next();) { Value n3_19038 = t29974.now();
{
if (truthy(element(n3_19038, 6.0))) {
{
double ex_19042 = ({ Value t29976 = ({ const Value t29975[] = {Value((num(px3_19035) - num(element(n3_19038, 0.0))))}; call(G.abs7_2194, undefined, t29975, uint32_t(1)); }); (num(t29976) - num(element(n3_19038, 2.0))); }); double ez_19043 = ({ Value t29978 = ({ const Value t29977[] = {Value((num(pz_19036) - num(element(n3_19038, 1.0))))}; call(G.abs7_2194, undefined, t29977, uint32_t(1)); }); (num(t29978) - num(element(n3_19038, 3.0))); });
if (((ex_19042 < 0.0) && (ez_19043 < 0.0))) {
{
if ((equal(element(n3_19038, 6.0), Value(2.0)) && ({ Value t29987 = ({ const Value t29979[] = {Value(ex_19042), Value(ez_19043)}; call(G.max8_2196, undefined, t29979, uint32_t(2)); }); less(t29987, Value((num(({ const Value t29980[] = {Value(({ Value t29983 = ({ const Value t29981[] = {Value(({ Value t29982 = get(a2_18998, NM(7), SITE(19267)); (num(t29982) - num(element(n3_19038, 0.0))); }))}; call(G.abs7_2194, undefined, t29981, uint32_t(1)); }); (num(t29983) - num(element(n3_19038, 2.0))); })), Value(({ Value t29986 = ({ const Value t29984[] = {Value(({ Value t29985 = get(a2_18998, NM(522), SITE(19268)); (num(t29985) - num(element(n3_19038, 1.0))); }))}; call(G.abs7_2194, undefined, t29984, uint32_t(1)); }); (num(t29986) - num(element(n3_19038, 3.0))); }))}; call(G.max8_2196, undefined, t29980, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_19039 = ({ Value t29990 = element(n3_19038, 0.0); add(t29990, Value((truthy(element(n3_19038, 5.0)) ? ({ Value t29989 = element(element(n3_19038, 5.0), 0.0); (num(t29989) * num(({ const Value t29988[] = {Value(t_19037), Value(0.8)}; call(G.min8_2195, undefined, t29988, uint32_t(2)); }))); }) : 0.0))); }); Value oz_19040 = ({ Value t29993 = element(n3_19038, 1.0); add(t29993, Value((truthy(element(n3_19038, 5.0)) ? ({ Value t29992 = element(element(n3_19038, 5.0), 1.0); (num(t29992) * num(({ const Value t29991[] = {Value(t_19037), Value(0.8)}; call(G.min8_2195, undefined, t29991, uint32_t(2)); }))); }) : 0.0))); }); Value q2_19041 = ({ const Value t29994[] = {px3_19035, pz_19036, null, ox_19039, oz_19040, element(n3_19038, 2.0), element(n3_19038, 3.0)}; call(G.deep_2207, undefined, t29994, uint32_t(7)); });
if ((less(q2_19041, Value(1.0), 0) && !(less(element(n3_19038, 4.0), Value(1.0), 0) && less(q2_19041, Value((num(element(n3_19038, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// limb4 72246
Value f1956(Value i_19226, Value l_19227, bool far8_19228, Value q2_19144, Value C7_19147, Value c2_19138, bool big4_19149) { 
Value f3_19229 = (truthy(get(q2_19144, NM(294), SITE(19746))) ? (far8_19228 ? get(C7_19147, NM(1220), SITE(19742)) : get(C7_19147, NM(294), SITE(19743))) : (far8_19228 ? get(C7_19147, NM(239), SITE(19744)) : get(C7_19147, NM(116), SITE(19745))));
(void)f1945(l_19227, c2_19138);
(void)({ const Value t30483 = f3_19229; set(c2_19138, NM(27), t30483, SITE(19747)); t30483; });
(void)({ const Value t30484 = c2_19138; invoke(t30484, NM(204), SITE(19748), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30486 = ({ const Value t30485 = get(q2_19144, NM(1221), SITE(19749)); truthy(t30485) ? t30485 : get(q2_19144, NM(1222), SITE(19750)); }); truthy(t30486) ? t30486 : get(q2_19144, NM(1069), SITE(19751)); }))) {
{
(void)({ const Value t30487 = c2_19138; invoke(t30487, NM(35), SITE(19752), nullptr, uint32_t(0)); });
(void)({ const Value t30488 = c2_19138; invoke(t30488, NM(121), SITE(19753), nullptr, uint32_t(0)); });
Value H7_19230 = element(element(get(q2_19144, NM(258), SITE(19754)), i_19226), 1.0);
if (truthy(get(q2_19144, NM(1221), SITE(19755)))) {
{
(void)({ const Value t30489 = (far8_19228 ? get(C7_19147, NM(1223), SITE(19756)) : element(C7_19147, element(get(q2_19144, NM(1221), SITE(19757)), 0.0))); set(c2_19138, NM(27), t30489, SITE(19758)); t30489; });
(void)({ const Value t30490 = c2_19138; ({ const Value t30491[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H7_19230) * num(element(get(q2_19144, NM(1221), SITE(19759)), 1.0))) + 0.1))}; invoke(t30490, NM(46), SITE(19760), t30491, uint32_t(4)); }); });
}
}
if (truthy(get(q2_19144, NM(1222), SITE(19761)))) {
{
(void)({ const Value t30492 = get(C7_19147, NM(473), SITE(19762)); set(c2_19138, NM(27), t30492, SITE(19763)); t30492; });
(void)({ const Value t30493 = c2_19138; ({ const Value t30494[] = {Value((-3.0)), Value((num(H7_19230) * 0.42)), Value(6.0), Value((num(H7_19230) * 0.16))}; invoke(t30493, NM(46), SITE(19764), t30494, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t30495 = get(q2_19144, NM(1069), SITE(19765)); !truthy(t30495) ? t30495 : Value(big4_19149); }))) {
{
(void)({ const Value t30496 = get(C7_19147, NM(473), SITE(19766)); set(c2_19138, NM(289), t30496, SITE(19767)); t30496; });
(void)({ const double t30497 = (num(get(q2_19144, NM(1069), SITE(19768))) * 0.5); set(c2_19138, NM(290), Value(t30497), SITE(19769)); t30497; });
(void)({ const Value t30498 = c2_19138; invoke(t30498, NM(119), SITE(19770), nullptr, uint32_t(0)); });
{ Value h4_19231 = Value(0.08);
for (; ({ Value t30501 = h4_19231; less(t30501, Value((num(H7_19230) * 0.95)), 0); }); (void)(h4_19231 = ({ Value t30499 = h4_19231; add(t30499, get(q2_19144, NM(1069), SITE(19771))); }))) {
{
(void)({ const Value t30502 = c2_19138; ({ const Value t30503[] = {Value((-3.0)), h4_19231}; invoke(t30502, NM(326), SITE(19772), t30503, uint32_t(2)); }); });
(void)({ const Value t30504 = c2_19138; ({ const Value t30505[] = {Value(3.0), h4_19231}; invoke(t30504, NM(276), SITE(19773), t30505, uint32_t(2)); }); });
}
} }
(void)({ const Value t30506 = c2_19138; invoke(t30506, NM(291), SITE(19774), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30507 = c2_19138; invoke(t30507, NM(40), SITE(19775), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lit8 72784
Value f1969(Value col2_19329, double a2_19330, Value css12_19305, double g_19300, Value mixc18_19306, Value L5_19307, double thin4_19312) { Globals& G = *now_; 
return ({ const Value t30836[] = {((g_19300 > 0.02) ? ({ const Value t30837[] = {({ const Value t30838 = L5_19307; ({ const Value t30839[] = {col2_19329}; invoke(t30838, NM(193), SITE(20137), t30839, uint32_t(1)); }); }), ({ const Value t30840[] = {col2_19329, G.LAMP2_2273, Value(0.35)}; call(mixc18_19306, undefined, t30840, uint32_t(3)); }), Value(Jmin(1.0, g_19300))}; call(mixc18_19306, undefined, t30837, uint32_t(3)); }) : ({ const Value t30841 = L5_19307; ({ const Value t30842[] = {col2_19329}; invoke(t30841, NM(193), SITE(20138), t30842, uint32_t(1)); }); })), Value((a2_19330 * thin4_19312))}; call(css12_19305, undefined, t30836, uint32_t(2)); });
}
// chevron 72816
Value f1970(Value K2_19334, Value x_19335, double y_19336, double m3_19337, Value paint4_19338, Value shines_19339, double smear_19340, Value big4_19341, Value look7_19342, Value bars7_19343) { if (missing(big4_19341)) big4_19341 = Value(1.0); if (missing(bars7_19343)) bars7_19343 = Value(0.0); 
const Value t30843 = K2_19334; needObject(t30843); Value c2_19344 = get(t30843, NM(186), SITE(20139)); Value css12_19345 = get(t30843, NM(479), SITE(20140)); double w_19346 = ((0.76 * num(big4_19341)) * m3_19337); double h4_19347 = w_19346; double y02_19348 = ((y_19336 - ((less(big4_19341, Value(1.0), 1) ? 0.95 : 0.75) * m3_19337)) - h4_19347); double soft9_19349 = ((smear_19340 * m3_19337) * 0.2); double l_19350 = (num(x_19335) - (w_19346 / 2.0)); double thin4_19351 = Jpow((w_19346 / (w_19346 + soft9_19349)), 0.7);
(void)({ const Value t30846 = ({ const Value t30844[] = {({ const Value t30845[] = {listed({Value(128.0), Value(132.0), Value(132.0)})}; call(paint4_19338, undefined, t30845, uint32_t(1)); }), Value((0.9 * thin4_19351))}; call(css12_19345, undefined, t30844, uint32_t(2)); }); set(c2_19344, NM(289), t30846, SITE(20141)); t30846; });
(void)({ const double t30847 = Jmax(1.2, (0.06 * m3_19337)); set(c2_19344, NM(290), Value(t30847), SITE(20142)); t30847; });
(void)({ const Value t30848 = c2_19344; invoke(t30848, NM(119), SITE(20143), nullptr, uint32_t(0)); });
for (Walk t30849(listed({Value((-0.22)), Value(0.22)})); t30849.next();) { Value e_19352 = t30849.now();
{
(void)({ const Value t30850 = c2_19344; ({ const Value t30851[] = {add(x_19335, Value((num(e_19352) * m3_19337))), Value(y_19336)}; invoke(t30850, NM(326), SITE(20144), t30851, uint32_t(2)); }); });
(void)({ const Value t30852 = c2_19344; ({ const Value t30853[] = {add(x_19335, Value((num(e_19352) * m3_19337))), Value((y02_19348 + h4_19347))}; invoke(t30852, NM(276), SITE(20145), t30853, uint32_t(2)); }); });
}
}
(void)({ const Value t30854 = c2_19344; invoke(t30854, NM(291), SITE(20146), nullptr, uint32_t(0)); });
(void)({ const Value t30857 = ({ const Value t30855[] = {({ const Value t30856[] = {(truthy(look7_19342) ? element(look7_19342, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)}))}; call(shines_19339, undefined, t30856, uint32_t(1)); }), Value((0.96 * thin4_19351))}; call(css12_19345, undefined, t30855, uint32_t(2)); }); set(c2_19344, NM(27), t30857, SITE(20147)); t30857; });
(void)({ const Value t30858 = c2_19344; ({ const Value t30859[] = {Value((l_19350 - (soft9_19349 / 2.0))), Value(y02_19348), Value((w_19346 + soft9_19349)), Value(h4_19347)}; invoke(t30858, NM(46), SITE(20148), t30859, uint32_t(4)); }); });
if ((soft9_19349 < w_19346)) {
{
(void)({ const Value t30860 = c2_19344; invoke(t30860, NM(35), SITE(20149), nullptr, uint32_t(0)); });
(void)({ const Value t30861 = c2_19344; invoke(t30861, NM(119), SITE(20150), nullptr, uint32_t(0)); });
(void)({ const Value t30862 = c2_19344; ({ const Value t30863[] = {Value(l_19350), Value(y02_19348), Value(w_19346), Value(h4_19347)}; invoke(t30862, NM(120), SITE(20151), t30863, uint32_t(4)); }); });
(void)({ const Value t30864 = c2_19344; invoke(t30864, NM(121), SITE(20152), nullptr, uint32_t(0)); });
(void)({ const Value t30867 = ({ const Value t30865[] = {({ const Value t30866[] = {(truthy(look7_19342) ? element(look7_19342, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}))}; call(shines_19339, undefined, t30866, uint32_t(1)); }), Value((0.95 * thin4_19351))}; call(css12_19345, undefined, t30865, uint32_t(2)); }); set(c2_19344, NM(27), t30867, SITE(20153)); t30867; });
(void)({ const Value t30868 = c2_19344; invoke(t30868, NM(119), SITE(20154), nullptr, uint32_t(0)); });
if (truthy(bars7_19343)) {
{ double i_19353 = 0.0;
for (; less(Value(i_19353), bars7_19343, 0); (i_19353 = (i_19353 + 1.0))) {
{
Value a2_19354 = add(x_19335, Value(((({ double t30870 = i_19353; (t30870 - ((num(bars7_19343) - 1.0) / 2.0)); }) * 0.32) * w_19346)));
(void)({ const Value t30871 = c2_19344; ({ const Value t30872[] = {Value((num(a2_19354) - (0.22 * w_19346))), Value((y02_19348 + (0.88 * h4_19347)))}; invoke(t30871, NM(326), SITE(20155), t30872, uint32_t(2)); }); });
(void)({ const Value t30873 = c2_19344; ({ const Value t30874[] = {Value((num(a2_19354) - (0.04 * w_19346))), Value((y02_19348 + (0.88 * h4_19347)))}; invoke(t30873, NM(276), SITE(20156), t30874, uint32_t(2)); }); });
(void)({ const Value t30875 = c2_19344; ({ const Value t30876[] = {add(a2_19354, Value((0.22 * w_19346))), Value((y02_19348 + (0.12 * h4_19347)))}; invoke(t30875, NM(276), SITE(20157), t30876, uint32_t(2)); }); });
(void)({ const Value t30877 = c2_19344; ({ const Value t30878[] = {add(a2_19354, Value((0.04 * w_19346))), Value((y02_19348 + (0.12 * h4_19347)))}; invoke(t30877, NM(276), SITE(20158), t30878, uint32_t(2)); }); });
(void)({ const Value t30879 = c2_19344; invoke(t30879, NM(277), SITE(20159), nullptr, uint32_t(0)); });
}
} }
} else {
for (Walk t30880(listed({Value(0.05), Value(0.52)})); t30880.next();) { Value e_19355 = t30880.now();
{
double a2_19356 = (l_19350 + (num(e_19355) * w_19346)); double t_19357 = (0.22 * w_19346); double p_19358 = (0.26 * w_19346);
(void)({ const Value t30881 = c2_19344; ({ const Value t30882[] = {Value(a2_19356), Value(y02_19348)}; invoke(t30881, NM(326), SITE(20160), t30882, uint32_t(2)); }); });
(void)({ const Value t30883 = c2_19344; ({ const Value t30884[] = {Value((a2_19356 + t_19357)), Value(y02_19348)}; invoke(t30883, NM(276), SITE(20161), t30884, uint32_t(2)); }); });
(void)({ const Value t30885 = c2_19344; ({ const Value t30886[] = {Value(((a2_19356 + t_19357) + p_19358)), Value((y02_19348 + (h4_19347 / 2.0)))}; invoke(t30885, NM(276), SITE(20162), t30886, uint32_t(2)); }); });
(void)({ const Value t30887 = c2_19344; ({ const Value t30888[] = {Value((a2_19356 + t_19357)), Value((y02_19348 + h4_19347))}; invoke(t30887, NM(276), SITE(20163), t30888, uint32_t(2)); }); });
(void)({ const Value t30889 = c2_19344; ({ const Value t30890[] = {Value(a2_19356), Value((y02_19348 + h4_19347))}; invoke(t30889, NM(276), SITE(20164), t30890, uint32_t(2)); }); });
(void)({ const Value t30891 = c2_19344; ({ const Value t30892[] = {Value((a2_19356 + p_19358)), Value((y02_19348 + (h4_19347 / 2.0)))}; invoke(t30891, NM(276), SITE(20165), t30892, uint32_t(2)); }); });
(void)({ const Value t30893 = c2_19344; invoke(t30893, NM(277), SITE(20166), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t30894 = c2_19344; invoke(t30894, NM(204), SITE(20167), nullptr, uint32_t(0)); });
(void)({ const Value t30895 = c2_19344; invoke(t30895, NM(40), SITE(20168), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lowFog 75005
Value f2021(Value K2_20296, Value was_20297, Value z_20298) { Globals& G = *now_; 
Value H7_20299 = ({ const Value t32552 = G.heavens2_2358; ({ const Value t32553[] = {get(K2_20296, NM(515), SITE(21045))}; invoke(t32552, NM(75), SITE(21046), t32553, uint32_t(1)); }); }); Value R6_20300 = ({ Value t32555; t32555 = ({ const Value t32556 = H7_20299; if (t32556.none()) goto L32554; get(t32556, NM(329), SITE(21047)); }); L32554: t32555; });
if (!truthy(R6_20300)) {
return undefined;
}
if (less(get(R6_20300, NM(531), SITE(21048)), Value(0.02), 1)) {
(void)f2023(K2_20296, H7_20299, get(R6_20300, NM(531), SITE(21049)), was_20297, z_20298);
}
Value a2_20301 = get(R6_20300, NM(1255), SITE(21050));
if (((less(a2_20301, Value(0.03), 0) || less(z_20298, Value(140.0), 0)) || less(was_20297, Value(8000.0), 1))) {
return undefined;
}
const Value t32557 = K2_20296; needObject(t32557); Value c2_20302 = get(t32557, NM(186), SITE(21051)); Value box11_20303 = get(t32557, NM(488), SITE(21052)); Value right3_20304 = get(t32557, NM(526), SITE(21053)); Value L5_20305 = get(t32557, NM(207), SITE(21054)); Value s2_20306 = get(t32557, NM(103), SITE(21055)); Value PX_20307 = get(t32557, NM(523), SITE(21056)); Value PY_20308 = get(t32557, NM(524), SITE(21057)); Value f3_20309 = get(t32557, NM(116), SITE(21058)); Value dz_20310 = get(t32557, NM(517), SITE(21059)); Value world_20311 = get(t32557, NM(515), SITE(21060)); Value land3_20312 = get(t32557, NM(104), SITE(21061)); Value time_20313 = get(t32557, NM(507), SITE(21062)); Value here3_20314 = get(t32557, NM(504), SITE(21063)); double zz_20315 = std::sqrt((num(was_20297) * num(z_20298))); double m3_20316 = (num(f3_20309) / num(add(Value(zz_20315), dz_20310))); double G23_20317 = (190.0 + (zz_20315 * 0.55)); Value b_20318 = ({ const Value t32558[] = {s2_20306, Value(zz_20315)}; call(PX_20307, undefined, t32558, uint32_t(2)); }); double lo_20319 = (std::floor((num(add(s2_20306, Value(((num(get(box11_20303, NM(7), SITE(21064))) - num(b_20318)) / m3_20316)))) / G23_20317)) - 1.0); double hi_20320 = (std::ceil((num(add(s2_20306, Value(((num(right3_20304) - num(b_20318)) / m3_20316)))) / G23_20317)) + 1.0);
{ Box* i_20321 = box(Value(lo_20319));
for (bool t32559 = false;; t32559 = true) { if (t32559) { i_20321 = box(i_20321->v); (i_20321->v = Value((num(i_20321->v) + 1.0)));
 } if (!less(i_20321->v, Value(hi_20320), 2)) break;
{
Value come_20323 = ({ const Value t32560[] = {Value((({ double t32561 = (num(a2_20301) * 1.15); (t32561 - num(f2022(0.0, H7_20299, i_20321, z_20298))); }) / 0.25))}; call(G.clamp4_264, undefined, t32560, uint32_t(1)); });
if (less(come_20323, Value(0.0), 2)) {
continue;
}
Value id_20324 = glue({z_20298, TX(115), i_20321->v});
Value q2_20325 = ({ const Value t32562 = get(H7_20299, NM(1327), SITE(21065)); ({ const Value t32563[] = {id_20324}; invoke(t32562, NM(75), SITE(21066), t32563, uint32_t(1)); }); });
if (({ Value t32564 = q2_20325; equal(t32564, ({ 0.0; undefined; })); })) {
{
double X_20333 = (num(({ Value t32565 = i_20321->v; add(t32565, f2022(1.0, H7_20299, i_20321, z_20298)); })) * G23_20317); double d_20334 = (50.0 + (zz_20315 * 0.16)); Value y2_20335 = ({ const Value t32566 = land3_20312; ({ const Value t32567[] = {Value(X_20333), Value(zz_20315)}; invoke(t32566, NM(81), SITE(21067), t32567, uint32_t(2)); }); }); double dip2_20336 = ((num(({ Value t32572 = ({ const Value t32568 = land3_20312; ({ const Value t32569[] = {Value((X_20333 - d_20334)), Value(zz_20315)}; invoke(t32568, NM(81), SITE(21068), t32569, uint32_t(2)); }); }); add(t32572, ({ const Value t32570 = land3_20312; ({ const Value t32571[] = {Value((X_20333 + d_20334)), Value(zz_20315)}; invoke(t32570, NM(81), SITE(21069), t32571, uint32_t(2)); }); })); })) / 2.0) - num(y2_20335));
(void)(q2_20325 = (less(y2_20335, Value(1.5), 0) ? listed({Value(X_20333), Value(Jmax(0.0, num(y2_20335))), Value(1.0)}) : ((dip2_20336 > (0.004 * zz_20315)) ? listed({Value(X_20333), y2_20335, ({ const Value t32573[] = {Value(dip2_20336), Value((0.004 * zz_20315)), Value((0.02 * zz_20315))}; call(G.ease_267, undefined, t32573, uint32_t(3)); })}) : (((std::fabs(dip2_20336) < (0.0025 * zz_20315)) && less(f2022(5.0, H7_20299, i_20321, z_20298), Value(0.4), 0)) ? listed({Value(X_20333), y2_20335, Value(0.8)}) : null))));
if (less(get(get(H7_20299, NM(1327), SITE(21070)), NM(111), SITE(21071)), Value(700.0), 1)) {
(void)({ const Value t32574 = get(H7_20299, NM(1327), SITE(21072)); invoke(t32574, NM(478), SITE(21073), nullptr, uint32_t(0)); });
}
(void)({ const Value t32575 = get(H7_20299, NM(1327), SITE(21074)); ({ const Value t32576[] = {id_20324, q2_20325}; invoke(t32575, NM(76), SITE(21075), t32576, uint32_t(2)); }); });
}
}
if (!truthy(q2_20325)) {
continue;
}
double W9_20326 = (((150.0 + (zz_20315 * 0.42)) * num(({ const Value t32577[] = {Value(0.7), Value(1.3), f2022(2.0, H7_20299, i_20321, z_20298)}; call(G.mix3_265, undefined, t32577, uint32_t(3)); }))) * m3_20316); double T6_20327 = (W9_20326 * num(({ const Value t32578[] = {Value(0.11), Value(0.17), f2022(3.0, H7_20299, i_20321, z_20298)}; call(G.mix3_265, undefined, t32578, uint32_t(3)); }))); Value x_20328 = ({ const Value t32579[] = {({ Value t32581 = element(q2_20325, 0.0); add(t32581, Value((std::sin(num(({ double t32580 = (num(time_20313) * 0.02); add(Value(t32580), i_20321->v); }))) * 12.0))); }), Value(zz_20315)}; call(PX_20307, undefined, t32579, uint32_t(2)); }); Value y_20329 = add(({ const Value t32582[] = {element(q2_20325, 1.0), Value(zz_20315)}; call(PY_20308, undefined, t32582, uint32_t(2)); }), Value((T6_20327 * 0.22)));
if ((({ Value t32583 = add(x_20328, Value((W9_20326 / 2.0))); less(t32583, get(box11_20303, NM(7), SITE(21076)), 0); }) || less(Value((num(x_20328) - (W9_20326 / 2.0))), right3_20304, 1))) {
continue;
}
double e_20330 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_20321->v) * 7.0)), z_20298))), 6.0)); Value k_20331 = ({ const Value t32584 = H7_20299; ({ const Value t32585[] = {Value((-e_20330)), TX(1801), Value(256.0), Value(48.0), Value(((e_20330 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(393), {L5_20305, K2_20296, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t32584, NM(75), SITE(21077), t32585, uint32_t(9)); }); });
if (!truthy(k_20331)) {
continue;
}
(void)({ const double t32592 = ({ double t32591 = ({ double t32588 = ({ double t32586 = (0.82 * num(come_20323)); (t32586 * num(element(q2_20325, 2.0))); }); (t32588 * num(({ const Value t32587[] = {Value((num(time_20313) - num(get(k_20331, NM(1324), SITE(21078))))), Value(0.0), Value(G.VEIL_2354)}; call(G.ease_267, undefined, t32587, uint32_t(3)); }))); }); (t32591 * (1.0 - num(({ const Value t32589[] = {({ const Value t32590 = get(here3_20314, NM(1255), SITE(21079)); truthy(t32590) ? t32590 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32589, uint32_t(3)); })))); }); set(c2_20302, NM(30), Value(t32592), SITE(21080)); t32592; });
(void)({ const Value t32593 = c2_20302; ({ const Value t32594[] = {get(k_20331, NM(923), SITE(21081)), Value((num(x_20328) - (W9_20326 / 2.0))), Value((num(y_20329) - T6_20327)), Value(W9_20326), Value(T6_20327)}; invoke(t32593, NM(47), SITE(21082), t32594, uint32_t(5)); }); });
}
} }
(void)({ const double t32595 = 1.0; set(c2_20302, NM(30), Value(t32595), SITE(21083)); t32595; });
return undefined;
}
// thick 79324
double f2096(Value X_20776, Value sd_20720, Box* e_20774) { Globals& G = *now_; 
return Jmax(0.0, ({ double t33706 = (0.08 + (0.24 * num(({ const Value t33702[] = {sd_20720, Value((1094.0 + double(i32(num(e_20774->v)) & i32(3.0)))), Value(({ double t33703 = (num(X_20776) / 5.5); (t33703 + (num(e_20774->v) * 2.0)); }))}; call(G.noise_269, undefined, t33702, uint32_t(3)); })))); (t33706 + (0.05 * num(({ const Value t33704[] = {sd_20720, Value(1098.0), ({ double t33705 = (num(X_20776) / 0.9); add(Value(t33705), e_20774->v); })}; call(G.noise_269, undefined, t33704, uint32_t(3)); })))); }));
}
// function 80343
Value w2181(const Call& c) { (void)c;   const Value rim0_21343 = c.fn->held_()[0]; const Value Q6_21318 = c.fn->held_()[1];  Value i_21416 = c[0]; 
return Value(f2179(element(Q6_21318, i_21416)));
}
// paintSky 81142
Value f2264(Value c2_21984, Value L5_21985, Value x_21986, Value y_21987, Value w_21988, double h4_21989, Value fine2_21990) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_21991 = ({ const Value t35647 = G.cans_2623; ({ const Value t35648[] = {get(L5_21985, NM(1442), SITE(22660))}; invoke(t35647, NM(75), SITE(22661), t35648, uint32_t(1)); }); });
if (!truthy(k_21991)) {
(void)({ const Value t35649 = G.cans_2623; ({ const Value t35650[] = {get(L5_21985, NM(1442), SITE(22662)), (k_21991 = Value(object()))}; invoke(t35649, NM(76), SITE(22663), t35650, uint32_t(2)); }); });
}
double W9_21992 = (truthy(fine2_21990) ? Jmax(1.0, Jround(num(w_21988))) : (G.TX_2609 * 6.0)); double H7_21993 = (truthy(fine2_21990) ? Jmax(1.0, Jround(h4_21989)) : (G.TY_2610 * 6.0));
Value q2_21994 = (truthy(fine2_21990) ? get(k_21991, NM(285), SITE(22664)) : get(k_21991, NM(589), SITE(22665)));
if (((!truthy(q2_21994) || !equal(get(q2_21994, NM(1013), SITE(22666)), Value(W9_21992))) || !equal(get(q2_21994, NM(552), SITE(22667)), Value(H7_21993)))) {
{
const Value t35651 = f1990(Value(W9_21992), Value(H7_21993), undefined, undefined); needObject(t35651); Value el2_21996 = get(t35651, NM(923), SITE(22668)); Value g_21997 = get(t35651, NM(127), SITE(22669));
(void)(q2_21994 = made(SHAPE(419), {el2_21996, g_21997, Value(W9_21992), Value(H7_21993), ({ const Value t35652 = g_21997; ({ const Value t35653[] = {Value(W9_21992), Value(H7_21993)}; invoke(t35652, NM(887), SITE(22670), t35653, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine2_21990)) {
(void)({ Value t35655 = k_21991; ({ const Value t35654 = q2_21994; set(t35655, NM(285), t35654, SITE(22671)); t35654; }); });
} else {
(void)({ Value t35657 = k_21991; ({ const Value t35656 = q2_21994; set(t35657, NM(589), t35656, SITE(22672)); t35656; }); });
}
}
}
if (!truthy(get(q2_21994, NM(1257), SITE(22673)))) {
return undefined;
}
if ((({ Value t35658 = get(q2_21994, NM(126), SITE(22674)); !equal(t35658, get(L5_21985, NM(126), SITE(22675))); }) || ({ Value t35659 = get(L5_21985, NM(126), SITE(22676)); equal(t35659, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t35661 = q2_21994; ({ const Value t35660 = get(L5_21985, NM(126), SITE(22677)); set(t35661, NM(126), t35660, SITE(22678)); t35660; }); });
(void)({ Value t35662 = get(L5_21985, NM(1442), SITE(22679)); f2262(t35662, get(get(q2_21994, NM(1257), SITE(22680)), NM(235), SITE(22681)), W9_21992, H7_21993); });
if (truthy(get(q2_21994, NM(555), SITE(22682)))) {
(void)({ const Value t35663 = ({ Value t35667 = get(q2_21994, NM(547), SITE(22687)); f1990(Value(W9_21992), Value(H7_21993), t35667, get(q2_21994, NM(127), SITE(22688))); }); const Value t35664 = t35663; needObject(t35664); ({ const Value t35665 = get(t35664, NM(923), SITE(22683)); set(q2_21994, NM(547), t35665, SITE(22684)); t35665; }); ({ const Value t35666 = get(t35664, NM(127), SITE(22685)); set(q2_21994, NM(127), t35666, SITE(22686)); t35666; }); t35663; });
}
(void)({ const bool t35668 = true; set(q2_21994, NM(555), Value(t35668), SITE(22689)); t35668; });
(void)({ const Value t35669 = get(q2_21994, NM(127), SITE(22690)); ({ const Value t35670[] = {get(q2_21994, NM(1257), SITE(22691)), Value(0.0), Value(0.0)}; invoke(t35669, NM(243), SITE(22692), t35670, uint32_t(3)); }); });
}
}
(void)({ const bool t35671 = true; set(c2_21984, NM(1263), Value(t35671), SITE(22693)); t35671; });
if (truthy(fine2_21990)) {
{
(void)({ const Value t35672 = c2_21984; ({ const Value t35673[] = {get(q2_21994, NM(547), SITE(22694)), x_21986, y_21987, w_21988, Value(h4_21989)}; invoke(t35672, NM(47), SITE(22695), t35673, uint32_t(5)); }); });
return undefined;
}
}
Value n3_21995 = ({ const bool t35675 = equal(get(c2_21984, NM(30), SITE(22696)), Value(1.0)); !t35675 ? Value(t35675) : ({ const Value t35674[] = {c2_21984}; call(G.speck_2625, undefined, t35674, uint32_t(1)); }); });
if (truthy(n3_21995)) {
{
Value m3_21998 = ({ Value t35677; t35677 = ({ const Value t35678 = c2_21984; const Value t35679 = get(t35678, NM(471), SITE(22697)); if (t35679.none()) goto L35676; call(t35679, t35678, nullptr, uint32_t(0)); }); L35676: t35677; });
if (truthy(({ const Value t35683 = ({ Value t35681; t35681 = ({ const Value t35682 = m3_21998; if (t35682.none()) goto L35680; get(t35682, NM(60), SITE(22698)); }); L35680: t35681; }); !truthy(t35683) ? t35683 : get(n3_21995, NM(118), SITE(22699)); }))) {
(void)({ const Value t35684 = n3_21995; ({ const Value t35685[] = {made(SHAPE(420), {Value((1.0 / num(get(m3_21998, NM(60), SITE(22700))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_21998, NM(473), SITE(22701))))), Value(0.0), Value(0.0)})}; invoke(t35684, NM(118), SITE(22702), t35685, uint32_t(1)); }); });
}
(void)({ const Value t35686 = n3_21995; set(c2_21984, NM(27), t35686, SITE(22703)); t35686; });
(void)({ const Value t35687 = c2_21984; ({ const Value t35688[] = {x_21986, y_21987, w_21988, Value(h4_21989)}; invoke(t35687, NM(46), SITE(22704), t35688, uint32_t(4)); }); });
(void)({ const double t35689 = (254.0 / 255.0); set(c2_21984, NM(30), Value(t35689), SITE(22705)); t35689; });
}
}
(void)({ const Value t35690 = c2_21984; ({ const Value t35691[] = {get(q2_21994, NM(547), SITE(22706)), Value(0.5), Value(0.5), Value((W9_21992 - 1.0)), Value((H7_21993 - 1.0)), x_21986, y_21987, w_21988, Value(h4_21989)}; invoke(t35690, NM(47), SITE(22707), t35691, uint32_t(9)); }); });
if (truthy(n3_21995)) {
(void)({ const double t35692 = 1.0; set(c2_21984, NM(30), Value(t35692), SITE(22708)); t35692; });
}
return undefined;
}
// function 83632
Value w2346(const Call& c) { (void)c;     Value h__23028 = c[0]; 
return Value((less(h__23028, Value(0.36), 0) ? 0.2 : (0.7 + ((3.4 * Jpow((num(h__23028) - 0.36), 1.5)) * 1.6))));
}
// at_ 83886
Value f2368(Value u_23212, Value n3_23158, Value E2_23167, Box* land3_22197, Value b_23163, double turn9_23171, Box* f3_22200, Box* dz_22192, Box* WX_22238, Value FRONT5_22329) { 
return (less(u_23212, Value(0.0), 0) ? ({ double t38959 = (num(n3_23158) - 1.0); f2366(Value(t38959), add(Value(1.0), u_23212), E2_23167, n3_23158, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329); }) : (less(u_23212, Value(1.0), 1) ? ({ Value t38960 = add(n3_23158, Value(1.0)); f2366(t38960, Value((num(u_23212) - 1.0)), E2_23167, n3_23158, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329); }) : f2366(n3_23158, u_23212, E2_23167, n3_23158, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329)));
}
Value w2368(const Call& c) { (void)c; const Value n3_23158 = c.fn->held_()[0]; const Value E2_23167 = c.fn->held_()[1]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23163 = c.fn->held_()[3]; const double turn9_23171 = num(c.fn->held_()[4]); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT5_22329 = c.fn->held_()[8]; return Value(f2368(c[0], n3_23158, E2_23167, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329)); }
// function 84336
Value w2407(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23475 = c.fn->held_()[0]; Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23476 = c.fn->held_()[2]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23502 = c[0]; 
if (truthy(get(element(l_23475, i_23502), NM(486), SITE(25259)))) {
{
if (truthy(WX_22238->v)) {
(void)(G.BEND_2694 = ({ const Value t39727 = WX_22238->v; ({ const Value t39728[] = {element(l_23475, add(i_23502, Value(1.0))), element(l_23475, add(i_23502, Value(4.0))), name_23476}; invoke(t39727, NM(683), SITE(25260), t39728, uint32_t(3)); }); }));
}
for (Walk t39729(get(element(l_23475, i_23502), NM(486), SITE(25261))); t39729.next();) { Value q2_23503 = t39729.now();
(void)({ const Value t39730[] = {c2_22179->v, q2_23503, element(l_23475, add(i_23502, Value(1.0))), element(l_23475, add(i_23502, Value(2.0))), element(l_23475, add(i_23502, Value(3.0)))}; call(G.poly_2696, undefined, t39730, uint32_t(5)); });
}
}
}
return undefined;
}
// function 84566
Value w2436(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23658 = c.fn->held_()[1]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22182 = c.fn->held_()[5]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_23679 = c[0]; 
return ({ const Value t40605[] = {({ const Value t40606[] = {({ Value t40609 = get(i_23658, NM(522), SITE(25767)); f2611(t40609, ({ const Value t40607 = L5_22237->v; ({ const Value t40608[] = {q2_23679}; invoke(t40607, NM(624), SITE(25768), t40608, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207); }), get(L5_22237->v, NM(104), SITE(25769)), Value((0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(25770))))))}; call(G.mixc3_2579, undefined, t40606, uint32_t(3)); })}; call(G.css2_2578, undefined, t40605, uint32_t(1)); });
}
// function 85746
Value w2497(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_24135 = c.fn->held_()[2]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22181 = c.fn->held_()[4]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_24134 = c.fn->held_()[11]; const double m3_24138 = num(c.fn->held_()[12]);  Value X_24146 = c[0]; Value i_24147 = c[1]; 
const Value t41606 = listOf(f2495(X_24146, PX_22215, zf_24135, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); Value x_24148 = element(t41606, 0.0); Value y_24149 = element(t41606, 1.0);
(void)({ const Value t41607 = c2_22179->v; const Value t41608 = element(t41607, (truthy(i_24147) ? TX(257) : TX(258))); ({ const Value t41609[] = {x_24148, Value((num(y_24149) - f2496(X_24146, g_24134, m3_24138)))}; call(t41608, t41607, t41609, uint32_t(2)); }); });
return undefined;
}
// shines 86398
Value f2555(Value q2_24538, Value T_2_24523, Box* L5_22237, Value z_24505, Box* airy2_22278, Value st6_22182, Box* here3_22207, double kin6_24509, Box* tone3_22280, Value o_24504, double lit__24510, Box* ground9_22273) { Globals& G = *now_; 
Value b_24539 = f2551(q2_24538, L5_22237, z_24505, airy2_22278, st6_22182, here3_22207); Value l_24540 = listed({made(SHAPE(487), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t42650[] = {({ const Value t42651[] = {b_24539, f2551(f2550(TX(309), kin6_24509, tone3_22280, z_24505, L5_22237, o_24504, lit__24510, ground9_22273, airy2_22278, st6_22182, here3_22207), L5_22237, z_24505, airy2_22278, st6_22182, here3_22207), Value(0.55)}; call(G.mixc3_2579, undefined, t42651, uint32_t(3)); })}; call(G.css2_2578, undefined, t42650, uint32_t(1)); })})});
if (truthy(T_2_24523)) {
(void)({ const Value t42652 = l_24540; ({ const Value t42653[] = {made(SHAPE(488), {get(T_2_24523, NM(7), SITE(27018)), get(T_2_24523, NM(8), SITE(27019)), get(T_2_24523, NM(152), SITE(27020)), ({ const Value t42654[] = {({ const Value t42655[] = {b_24539, ({ const Value t42656[] = {get(T_2_24523, NM(186), SITE(27021))}; call(G.hex5_2577, undefined, t42656, uint32_t(1)); }), Value(0.55)}; call(G.mixc3_2579, undefined, t42655, uint32_t(3)); })}; call(G.css2_2578, undefined, t42654, uint32_t(1)); })})}; invoke(t42652, NM(2), SITE(27022), t42653, uint32_t(1)); }); });
}
return l_24540;
}
// function 85632
Value w2690(const Call& c) { (void)c;     Value a2_25223 = c[0]; Value b_25224 = c[1]; 
return add(a2_25223, b_25224);
}
// ok2 90477
bool f2806(double X_25881, Value K2_25841) { 
return less(({ const Value t45063 = get(K2_25841, NM(515), SITE(28611)); ({ const Value t45064[] = {Value(X_25881), Value(function(w2807, "", 1, {}, 2))}; invoke(t45063, NM(267), SITE(28612), t45064, uint32_t(2)); }); }), Value(0.5), 1);
}
// house2 91596
Value f2832(Value K2_26034, Value P15_26035, Value r4_26036, Value mat5_26037, double i_26038) { Globals& G = *now_; 
const Value t45312 = K2_26034; needObject(t45312); Value L5_26039 = get(t45312, NM(207), SITE(28766)); Value c2_26040 = get(t45312, NM(186), SITE(28767)); double W9_26041 = (9.5 + (4.6 * num(({ const Value t45313[] = {Value(1.0)}; call(r4_26036, undefined, t45313, uint32_t(1)); })))); Value k_26042 = ({ const Value t45314[] = {Value(2.0)}; call(r4_26036, undefined, t45314, uint32_t(1)); }); Value wood5_26043 = ({ const Value t45315[] = {({ Value t45317 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t45317, double(i32((num(({ const Value t45316[] = {Value(3.0)}; call(r4_26036, undefined, t45316, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_26037, undefined, t45315, uint32_t(1)); }); Value trim2_26044 = ({ const Value t45318[] = {({ Value t45320 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t45320, double(i32((num(({ const Value t45319[] = {Value(4.0)}; call(r4_26036, undefined, t45319, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26037, undefined, t45318, uint32_t(1)); }); Value dark5_26045 = ({ const Value t45321[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_26037, undefined, t45321, uint32_t(1)); }); bool all6_26046 = less(get(P15_26035, NM(302), SITE(28768)), Value(3.4), 1);


if (less(k_26042, Value(0.3), 0)) {
{
double H7_26069 = 3.3; double top3_26070 = (5.6 + (1.2 * num(({ const Value t45322[] = {Value(5.0)}; call(r4_26036, undefined, t45322, uint32_t(1)); })))); Value n3_26071 = ({ Value t45325 = get(G.NAMES6_2880, NM(1645), SITE(28769)); element(t45325, double(i32(({ Value t45324 = ({ const Value t45323[] = {Value(6.0)}; call(r4_26036, undefined, t45323, uint32_t(1)); }); (num(t45324) * num(lengthOf(get(G.NAMES6_2880, NM(1645), SITE(28770)), SITE(28771)))); })) | i32(0.0))); }); Value cut3_26072 = ({ const Value t45326[] = {Value(7.0)}; call(r4_26036, undefined, t45326, uint32_t(1)); });
(void)({ const Value t45327 = P15_26035; ({ const Value t45328[] = {Value(0.0), Value(0.0), Value(W9_26041), Value(H7_26069), wood5_26043}; invoke(t45327, NM(488), SITE(28772), t45328, uint32_t(5)); }); });
(void)({ const Value t45329 = P15_26035; ({ const Value t45330[] = {(less(cut3_26072, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H7_26069)}), listed({Value(0.0), Value(top3_26070)}), listed({Value(W9_26041), Value(top3_26070)}), listed({Value(W9_26041), Value(H7_26069)})}) : (less(cut3_26072, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H7_26069)}), listed({Value(0.0), Value((top3_26070 - 0.8))}), listed({Value((W9_26041 * 0.22)), Value((top3_26070 - 0.8))}), listed({Value((W9_26041 * 0.22)), Value(top3_26070)}), listed({Value((W9_26041 * 0.78)), Value(top3_26070)}), listed({Value((W9_26041 * 0.78)), Value((top3_26070 - 0.8))}), listed({Value(W9_26041), Value((top3_26070 - 0.8))}), listed({Value(W9_26041), Value(H7_26069)})}) : listed({listed({Value(0.0), Value(H7_26069)}), listed({Value(0.0), Value((top3_26070 - 0.5))}), listed({Value((W9_26041 * 0.3)), Value((top3_26070 - 0.5))}), listed({Value((W9_26041 * 0.5)), Value((top3_26070 + 0.4))}), listed({Value((W9_26041 * 0.7)), Value((top3_26070 - 0.5))}), listed({Value(W9_26041), Value((top3_26070 - 0.5))}), listed({Value(W9_26041), Value(H7_26069)})}))), wood5_26043}; invoke(t45329, NM(487), SITE(28773), t45330, uint32_t(2)); }); });
(void)f2833(0.0, W9_26041, 0.0, (top3_26070 - 0.8), all6_26046, P15_26035, K2_26034);
(void)f2836(0.8, (W9_26041 * 0.34), 8.0, P15_26035, K2_26034, L5_26039, r4_26036, all6_26046);
(void)f2836(((W9_26041 - 0.8) - (W9_26041 * 0.34)), (W9_26041 * 0.34), 9.0, P15_26035, K2_26034, L5_26039, r4_26036, all6_26046);
(void)({ const Value t45331 = P15_26035; ({ const Value t45332[] = {Value(((W9_26041 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_26045}; invoke(t45331, NM(488), SITE(28774), t45332, uint32_t(5)); }); });
(void)({ const Value t45333 = P15_26035; ({ const Value t45334[] = {Value((W9_26041 * 0.12)), Value((H7_26069 + 0.75)), Value((W9_26041 * 0.76)), Value(1.15), trim2_26044}; invoke(t45333, NM(488), SITE(28775), t45334, uint32_t(5)); }); });
(void)({ const Value t45335 = P15_26035; ({ const Value t45336[] = {n3_26071, Value((W9_26041 / 2.0)), Value((H7_26069 + 1.03)), Value(Jmin(0.86, (((W9_26041 * 0.76) / num(lengthOf(n3_26071, SITE(28776)))) * 1.6))), ({ const Value t45337 = K2_26034; ({ const Value t45338[] = {(truthy(({ const Value t45339[] = {trim2_26044}; call(G.cutColor_2902, undefined, t45339, uint32_t(1)); })) ? G.BLACK9_2844 : G.WHITE11_2842), Value(0.9)}; invoke(t45337, NM(479), SITE(28777), t45338, uint32_t(2)); }); })}; invoke(t45335, NM(39), SITE(28778), t45336, uint32_t(5)); }); });
(void)f2835(2.75, ({ const Value t45340[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_26037, undefined, t45340, uint32_t(1)); }), P15_26035, W9_26041, trim2_26044, mat5_26037, L5_26039, K2_26034, c2_26040);
if (less(({ const Value t45341[] = {Value(10.0)}; call(r4_26036, undefined, t45341, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t45342[] = {K2_26034, ({ Obj* t45343 = object(3); copyInto(t45343, P15_26035); t45343->put(NM(481), Value(function(w2837, "X", 1, {P15_26035}, 2))); t45343->put(NM(485), Value(function(w2838, "Y", 1, {P15_26035}, 2))); Value{t45343}; }), Value((W9_26041 * 0.28)), Value(double(i32(i_26038) & i32(63.0)))}; call(G.sleeper_2892, undefined, t45342, uint32_t(4)); });
}
}
} else {
if (less(k_26042, Value(0.46), 0)) {
{
double H7_26075 = 6.6; Value n3_26076 = ({ Value t45345 = get(G.NAMES6_2880, NM(849), SITE(28779)); element(t45345, double(i32((num(({ const Value t45344[] = {Value(6.0)}; call(r4_26036, undefined, t45344, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on14_26077 = ({ const Value t45346[] = {K2_26034, Value(i_26038)}; call(G.flick2_2853, undefined, t45346, uint32_t(2)); });
(void)({ const Value t45347 = P15_26035; ({ const Value t45348[] = {Value(0.0), Value(0.0), Value(W9_26041), Value(H7_26075), wood5_26043}; invoke(t45347, NM(488), SITE(28780), t45348, uint32_t(5)); }); });
(void)f2833(0.0, W9_26041, 3.6, H7_26075, all6_26046, P15_26035, K2_26034);
(void)({ const Value t45349 = P15_26035; ({ const Value t45350[] = {listed({listed({Value((-0.3)), Value(H7_26075)}), listed({Value((-0.3)), Value((H7_26075 + 0.5))}), listed({Value((W9_26041 * 0.3)), Value((H7_26075 + 0.5))}), listed({Value((W9_26041 * 0.5)), Value((H7_26075 + 1.6))}), listed({Value((W9_26041 * 0.7)), Value((H7_26075 + 0.5))}), listed({Value((W9_26041 + 0.3)), Value((H7_26075 + 0.5))}), listed({Value((W9_26041 + 0.3)), Value(H7_26075)})}), trim2_26044}; invoke(t45349, NM(487), SITE(28781), t45350, uint32_t(2)); }); });
{ double e_26079 = 0.0;
for (; (e_26079 < 3.0); (e_26079 = (e_26079 + 1.0))) {
(void)({ double t45352 = (W9_26041 * (0.14 + (0.29 * e_26079))); f2834(t45352, 3.95, 1.25, 1.9, (11.0 + e_26079), P15_26035, K2_26034, r4_26036, all6_26046); });
} }
(void)f2836(0.7, (W9_26041 * 0.28), 8.0, P15_26035, K2_26034, L5_26039, r4_26036, all6_26046);
(void)f2836(((W9_26041 - 0.7) - (W9_26041 * 0.28)), (W9_26041 * 0.28), 9.0, P15_26035, K2_26034, L5_26039, r4_26036, all6_26046);
(void)({ const Value t45353 = P15_26035; ({ const Value t45354[] = {Value(((W9_26041 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t45355 = K2_26034; ({ const Value t45356[] = {({ const Value t45357 = K2_26034; ({ const Value t45358[] = {({ const Value t45359 = L5_26039; ({ const Value t45360[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t45359, NM(193), SITE(28782), t45360, uint32_t(1)); }); }), G.WARM12_2843, Value((0.75 * num(get(L5_26039, NM(65), SITE(28783)))))}; invoke(t45357, NM(480), SITE(28784), t45358, uint32_t(3)); }); })}; invoke(t45355, NM(479), SITE(28785), t45356, uint32_t(1)); }); })}; invoke(t45353, NM(488), SITE(28786), t45354, uint32_t(5)); }); });
(void)({ const Value t45361 = P15_26035; ({ const Value t45362[] = {listed({listed({Value(((W9_26041 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W9_26041 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W9_26041 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W9_26041 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t45363[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_26037, undefined, t45363, uint32_t(1)); })}; invoke(t45361, NM(487), SITE(28787), t45362, uint32_t(2)); }); });
(void)({ const Value t45364 = P15_26035; ({ const Value t45365[] = {listed({listed({Value(((W9_26041 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W9_26041 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W9_26041 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W9_26041 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t45366[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_26037, undefined, t45366, uint32_t(1)); })}; invoke(t45364, NM(487), SITE(28788), t45365, uint32_t(2)); }); });
(void)f2835(3.0, ({ const Value t45367[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_26037, undefined, t45367, uint32_t(1)); }), P15_26035, W9_26041, trim2_26044, mat5_26037, L5_26039, K2_26034, c2_26040);
Value l_26078 = Value(array());
{ double e_26080 = 0.0;
for (; (e_26080 <= 14.0); (e_26080 = (e_26080 + 1.0))) {
(void)({ const Value t45369 = l_26078; ({ const Value t45370[] = {listed({listed({Value(((W9_26041 * e_26080) / 14.0)), Value(3.75)}), listed({Value(((W9_26041 * e_26080) / 14.0)), Value(4.6)})})}; invoke(t45369, NM(2), SITE(28789), t45370, uint32_t(1)); }); });
} }
(void)({ const Value t45371 = P15_26035; ({ const Value t45372[] = {({ Arr* t45373 = array(2); spread(t45373, l_26078); t45373->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W9_26041), Value(4.62)})})); Value{t45373}; }), trim2_26044, Value(0.9)}; invoke(t45371, NM(210), SITE(28790), t45372, uint32_t(3)); }); });
(void)({ const Value t45374 = P15_26035; ({ const Value t45375[] = {Value((W9_26041 * 0.2)), Value(5.98), Value((W9_26041 * 0.6)), Value(0.82), ({ const Value t45376[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_26037, undefined, t45376, uint32_t(1)); })}; invoke(t45374, NM(488), SITE(28791), t45375, uint32_t(5)); }); });
(void)({ const Value t45377[] = {K2_26034, P15_26035, n3_26076, Value((W9_26041 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W9_26041 * 0.6) / num(lengthOf(n3_26076, SITE(28792)))) * 1.6))), get(G.NEON2_2846, NM(24), SITE(28793)), on14_26077}; call(G.neonText_2852, undefined, t45377, uint32_t(8)); });
if (less(get(L5_26039, NM(65), SITE(28794)), Value(0.01), 1)) {
(void)({ const Value t45378[] = {K2_26034, ({ const Value t45379 = P15_26035; ({ const Value t45380[] = {Value((W9_26041 / 2.0))}; invoke(t45379, NM(481), SITE(28795), t45380, uint32_t(1)); }); }), ({ const Value t45381 = P15_26035; ({ const Value t45382[] = {Value(6.0)}; invoke(t45381, NM(485), SITE(28796), t45382, uint32_t(1)); }); }), Value((5.0 * num(get(P15_26035, NM(302), SITE(28797))))), get(G.NEON2_2846, NM(24), SITE(28798)), Value(((0.22 * num(get(L5_26039, NM(65), SITE(28799)))) * num(on14_26077)))}; call(G.glow2_2850, undefined, t45378, uint32_t(6)); });
}
}
} else {
if (less(k_26042, Value(0.62), 0)) {
{
double fl_26081 = (2.0 + (less(({ const Value t45383[] = {Value(5.0)}; call(r4_26036, undefined, t45383, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H7_26082 = (3.3 + ((fl_26081 - 1.0) * 2.9)); Value brick2_26083 = ({ const Value t45384[] = {({ Value t45386 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t45386, double(i32((num(({ const Value t45385[] = {Value(6.0)}; call(r4_26036, undefined, t45385, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26037, undefined, t45384, uint32_t(1)); });
(void)({ const Value t45387 = P15_26035; ({ const Value t45388[] = {Value(0.0), Value(0.0), Value(W9_26041), Value(H7_26082), brick2_26083}; invoke(t45387, NM(488), SITE(28800), t45388, uint32_t(5)); }); });
(void)({ const Value t45389 = P15_26035; ({ const Value t45390[] = {Value((-0.2)), Value((H7_26082 - 0.1)), Value((W9_26041 + 0.4)), Value(0.7), trim2_26044}; invoke(t45389, NM(488), SITE(28801), t45390, uint32_t(5)); }); });
{ double u_26084 = 1.0;
for (; (u_26084 < fl_26081); (u_26084 = (u_26084 + 1.0))) {
{ double e_26085 = 0.0;
for (; (e_26085 < 4.0); (e_26085 = (e_26085 + 1.0))) {
(void)({ double t45394 = (W9_26041 * (0.08 + (0.235 * e_26085))); double t45395 = (3.7 + ((u_26084 - 1.0) * 2.9)); f2834(t45394, t45395, 1.15, 1.7, ({ double t45393 = (12.0 + (u_26084 * 5.0)); (t45393 + e_26085); }), P15_26035, K2_26034, r4_26036, all6_26046); });
} }
} }
(void)f2836(0.6, (W9_26041 * 0.36), 8.0, P15_26035, K2_26034, L5_26039, r4_26036, all6_26046);
(void)f2836((W9_26041 * 0.56), (W9_26041 * 0.36), 9.0, P15_26035, K2_26034, L5_26039, r4_26036, all6_26046);
(void)({ const Value t45396 = P15_26035; ({ const Value t45397[] = {Value((W9_26041 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_26045}; invoke(t45396, NM(488), SITE(28802), t45397, uint32_t(5)); }); });
(void)({ const Value t45398 = P15_26035; ({ const Value t45399[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W9_26041 - 0.3)), Value(3.0)}), listed({Value((W9_26041 - 0.3)), Value(2.6)})}), ({ const Value t45400[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_26037, undefined, t45400, uint32_t(1)); })}; invoke(t45398, NM(487), SITE(28803), t45399, uint32_t(2)); }); });
if (less(({ const Value t45401[] = {Value(7.0)}; call(r4_26036, undefined, t45401, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_26086 = (W9_26041 + 0.25); Value on14_26087 = ({ const Value t45402[] = {K2_26034, Value(i_26038)}; call(G.flick2_2853, undefined, t45402, uint32_t(2)); }); Value w_26088 = listed({TX(2092), TX(2093), TX(394), TX(2094), TX(473)});
(void)({ const Value t45403 = P15_26035; ({ const Value t45404[] = {Value(a2_26086), Value((H7_26082 - 4.6)), Value(1.15), Value(4.9), ({ const Value t45405[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_26037, undefined, t45405, uint32_t(1)); })}; invoke(t45403, NM(488), SITE(28804), t45404, uint32_t(5)); }); });
(void)({ const Value t45406 = w_26088; ({ const Value t45407[] = {Value(function(w2839, "", 2, {K2_26034, P15_26035, Value(a2_26086), Value(H7_26082), Value(i_26038), on14_26087}, 2))}; invoke(t45406, NM(21), SITE(28805), t45407, uint32_t(1)); }); });
if (less(get(L5_26039, NM(65), SITE(28806)), Value(0.01), 1)) {
(void)({ const Value t45408[] = {K2_26034, ({ const Value t45409 = P15_26035; ({ const Value t45410[] = {Value((a2_26086 + 0.5))}; invoke(t45409, NM(481), SITE(28807), t45410, uint32_t(1)); }); }), ({ const Value t45411 = P15_26035; ({ const Value t45412[] = {Value((H7_26082 - 2.0))}; invoke(t45411, NM(485), SITE(28808), t45412, uint32_t(1)); }); }), Value((4.0 * num(get(P15_26035, NM(302), SITE(28809))))), ({ Value t45413 = G.NEON2_2846; element(t45413, element(G.COLS3_2881, 0.0)); }), Value(((0.2 * num(get(L5_26039, NM(65), SITE(28810)))) * num(on14_26087)))}; call(G.glow2_2850, undefined, t45408, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_26042, Value(0.74), 0)) {
{
double H7_26091 = (3.6 + (0.6 * num(({ const Value t45414[] = {Value(5.0)}; call(r4_26036, undefined, t45414, uint32_t(1)); })))); Value wall6_26092 = ({ const Value t45415[] = {({ Value t45417 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t45417, double(i32((num(({ const Value t45416[] = {Value(6.0)}; call(r4_26036, undefined, t45416, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26037, undefined, t45415, uint32_t(1)); });
(void)({ const Value t45418 = P15_26035; ({ const Value t45419[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H7_26091)}), listed({Value((W9_26041 * 0.3)), Value((H7_26091 + 0.5))}), listed({Value((W9_26041 * 0.7)), Value((H7_26091 + 0.5))}), listed({Value(W9_26041), Value(H7_26091)}), listed({Value((W9_26041 + 0.2)), Value(0.0)})}), wall6_26092}; invoke(t45418, NM(487), SITE(28811), t45419, uint32_t(2)); }); });
{ double e_26093 = 0.0;
for (; (e_26093 < 7.0); (e_26093 = (e_26093 + 1.0))) {
(void)({ const Value t45421 = P15_26035; ({ const Value t45422[] = {Value((W9_26041 * (0.08 + (0.14 * e_26093)))), Value((H7_26091 - 0.55)), Value(0.13), ({ const Value t45423[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_26037, undefined, t45423, uint32_t(1)); }), Value(true)}; invoke(t45421, NM(349), SITE(28812), t45422, uint32_t(5)); }); });
} }
(void)f2834(1.1, 0.95, 1.3, 1.3, 11.0, P15_26035, K2_26034, r4_26036, all6_26046);
(void)f2834((W9_26041 - 2.4), 0.95, 1.3, 1.3, 12.0, P15_26035, K2_26034, r4_26036, all6_26046);
(void)({ const Value t45424 = P15_26035; ({ const Value t45425[] = {Value(((W9_26041 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t45426[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_26037, undefined, t45426, uint32_t(1)); })}; invoke(t45424, NM(488), SITE(28813), t45425, uint32_t(5)); }); });
{ double e_26094 = 0.0;
for (; (e_26094 < 5.0); (e_26094 = (e_26094 + 1.0))) {
(void)({ const Value t45428 = P15_26035; ({ const Value t45429[] = {Value(((W9_26041 / 2.0) + 0.9)), Value((1.1 + (e_26094 * 0.16))), Value(0.22), Value(0.18), ({ const Value t45430[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_26037, undefined, t45430, uint32_t(1)); }), Value(false)}; invoke(t45428, NM(488), SITE(28814), t45429, uint32_t(6)); }); });
} }
(void)({ const Value t45431 = P15_26035; ({ const Value t45432[] = {({ Value t45434 = listed({TX(2095), TX(2096), TX(2097), TX(2098)}); element(t45434, double(i32((num(({ const Value t45433[] = {Value(7.0)}; call(r4_26036, undefined, t45433, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W9_26041 / 2.0)), Value((H7_26091 - 0.15)), Value(0.62), ({ const Value t45435 = K2_26034; ({ const Value t45436[] = {G.BLACK9_2844, Value(0.6)}; invoke(t45435, NM(479), SITE(28815), t45436, uint32_t(2)); }); })}; invoke(t45431, NM(39), SITE(28816), t45432, uint32_t(5)); }); });
(void)({ const Value t45437 = P15_26035; ({ const Value t45438[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t45439[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_26037, undefined, t45439, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P15_26035, NM(302), SITE(28817))))))}; invoke(t45437, NM(210), SITE(28818), t45438, uint32_t(3)); }); });
}
} else {
if (less(k_26042, Value(0.88), 0)) {
{
bool cafe_26095 = less(({ const Value t45440[] = {Value(5.0)}; call(r4_26036, undefined, t45440, uint32_t(1)); }), Value(0.6), 0); double H7_26096 = 3.5; Value wall6_26097 = ({ const Value t45441[] = {(cafe_26095 ? ({ Value t45443 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t45443, double(i32((num(({ const Value t45442[] = {Value(6.0)}; call(r4_26036, undefined, t45442, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_26037, undefined, t45441, uint32_t(1)); }); Value n3_26098 = (cafe_26095 ? ({ Value t45445 = get(G.NAMES6_2880, NM(1646), SITE(28819)); element(t45445, double(i32((num(({ const Value t45444[] = {Value(7.0)}; call(r4_26036, undefined, t45444, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(2099)); Value on14_26099 = ({ const Value t45446[] = {K2_26034, Value(i_26038)}; call(G.flick2_2853, undefined, t45446, uint32_t(2)); }); Value col_26100 = ({ Value t45449 = G.NEON2_2846; element(t45449, ({ Value t45448 = G.COLS3_2881; element(t45448, double(i32((num(({ const Value t45447[] = {Value(8.0)}; call(r4_26036, undefined, t45447, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t45450 = P15_26035; ({ const Value t45451[] = {Value(0.0), Value(0.0), Value(W9_26041), Value(H7_26096), wall6_26097}; invoke(t45450, NM(488), SITE(28820), t45451, uint32_t(5)); }); });
(void)({ const Value t45452 = P15_26035; ({ const Value t45453[] = {Value((-0.2)), Value(H7_26096), Value((W9_26041 + 0.4)), Value(0.35), ({ const Value t45454[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_26037, undefined, t45454, uint32_t(1)); })}; invoke(t45452, NM(488), SITE(28821), t45453, uint32_t(5)); }); });
if (cafe_26095) {
{
(void)f2836(0.6, (W9_26041 * 0.55), 8.0, P15_26035, K2_26034, L5_26039, r4_26036, all6_26046);
(void)({ const Value t45455 = P15_26035; ({ const Value t45456[] = {Value((W9_26041 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t45457[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_26037, undefined, t45457, uint32_t(1)); })}; invoke(t45455, NM(488), SITE(28822), t45456, uint32_t(5)); }); });
(void)({ const Value t45458 = P15_26035; ({ const Value t45459[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W9_26041 * 0.62)), Value(2.1)}), listed({Value((W9_26041 * 0.6)), Value(2.5)})}), ({ const Value t45460[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_26037, undefined, t45460, uint32_t(1)); })}; invoke(t45458, NM(487), SITE(28823), t45459, uint32_t(2)); }); });
}
} else {
{
{ double e_26101 = 0.0;
for (; (e_26101 < 2.0); (e_26101 = (e_26101 + 1.0))) {
{
(void)({ const Value t45462 = P15_26035; ({ const Value t45463[] = {Value((0.6 + (e_26101 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t45464 = K2_26034; ({ const Value t45465[] = {({ const Value t45466 = K2_26034; ({ const Value t45467[] = {({ const Value t45468 = L5_26039; ({ const Value t45469[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t45468, NM(193), SITE(28824), t45469, uint32_t(1)); }); }), G.WARM12_2843, Value((0.3 * num(get(L5_26039, NM(65), SITE(28825)))))}; invoke(t45466, NM(480), SITE(28826), t45467, uint32_t(3)); }); })}; invoke(t45464, NM(479), SITE(28827), t45465, uint32_t(1)); }); })}; invoke(t45462, NM(488), SITE(28828), t45463, uint32_t(5)); }); });
}
} }
(void)({ const Value t45470 = P15_26035; ({ const Value t45471[] = {Value((W9_26041 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t45472[] = {K2_26034, ({ const Value t45473[] = {Value(9.0)}; call(r4_26036, undefined, t45473, uint32_t(1)); })}; call(G.pane6_2848, undefined, t45472, uint32_t(2)); })}; invoke(t45470, NM(488), SITE(28829), t45471, uint32_t(5)); }); });
{ double e_26102 = 0.0;
for (; (e_26102 < 4.0); (e_26102 = (e_26102 + 1.0))) {
(void)({ const Value t45475 = P15_26035; ({ const Value t45476[] = {Value((W9_26041 + 0.2)), Value((e_26102 * 0.22)), Value(0.74), Value(0.22), ({ const Value t45477[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_26037, undefined, t45477, uint32_t(1)); })}; invoke(t45475, NM(488), SITE(28830), t45476, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t45478 = P15_26035; ({ const Value t45479[] = {listed({listed({listed({Value((W9_26041 * 0.22)), Value((H7_26096 + 0.3))}), listed({Value((W9_26041 * 0.22)), Value((H7_26096 + 1.0))})}), listed({listed({Value((W9_26041 * 0.78)), Value((H7_26096 + 0.3))}), listed({Value((W9_26041 * 0.78)), Value((H7_26096 + 1.0))})})})}; invoke(t45478, NM(210), SITE(28831), t45479, uint32_t(1)); }); });
(void)({ const Value t45480 = P15_26035; ({ const Value t45481[] = {Value((W9_26041 * 0.1)), Value((H7_26096 + 0.9)), Value((W9_26041 * 0.8)), Value(1.3), ({ const Value t45482[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_26037, undefined, t45482, uint32_t(1)); })}; invoke(t45480, NM(488), SITE(28832), t45481, uint32_t(5)); }); });
(void)({ const Value t45483[] = {K2_26034, P15_26035, n3_26098, Value((W9_26041 / 2.0)), Value((H7_26096 + 1.2)), Value(Jmin(1.0, (((W9_26041 * 0.8) / num(lengthOf(n3_26098, SITE(28833)))) * 1.5))), col_26100, on14_26099}; call(G.neonText_2852, undefined, t45483, uint32_t(8)); });
if (less(get(L5_26039, NM(65), SITE(28834)), Value(0.01), 1)) {
(void)({ const Value t45484[] = {K2_26034, ({ const Value t45485 = P15_26035; ({ const Value t45486[] = {Value((W9_26041 / 2.0))}; invoke(t45485, NM(481), SITE(28835), t45486, uint32_t(1)); }); }), ({ const Value t45487 = P15_26035; ({ const Value t45488[] = {Value((H7_26096 + 1.4))}; invoke(t45487, NM(485), SITE(28836), t45488, uint32_t(1)); }); }), Value((6.0 * num(get(P15_26035, NM(302), SITE(28837))))), col_26100, Value(((0.26 * num(get(L5_26039, NM(65), SITE(28838)))) * num(on14_26099)))}; call(G.glow2_2850, undefined, t45484, uint32_t(6)); });
}
}
} else {
if (less(k_26042, Value(0.94), 0)) {
{
Value white2_26103 = ({ const Value t45489[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_26037, undefined, t45489, uint32_t(1)); });
(void)({ const Value t45490 = P15_26035; ({ const Value t45491[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_26103}; invoke(t45490, NM(488), SITE(28839), t45491, uint32_t(5)); }); });
(void)({ const Value t45492 = P15_26035; ({ const Value t45493[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t45494[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_26037, undefined, t45494, uint32_t(1)); })}; invoke(t45492, NM(487), SITE(28840), t45493, uint32_t(2)); }); });
(void)({ const Value t45495 = P15_26035; ({ const Value t45496[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_26103}; invoke(t45495, NM(487), SITE(28841), t45496, uint32_t(2)); }); });
(void)f2833(1.0, 9.0, 0.0, 4.0, all6_26046, P15_26035, K2_26034);
(void)({ const Value t45497 = P15_26035; ({ const Value t45498[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_26103}; invoke(t45497, NM(488), SITE(28842), t45498, uint32_t(5)); }); });
(void)({ const Value t45499 = P15_26035; ({ const Value t45500[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t45501[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_26037, undefined, t45501, uint32_t(1)); })}; invoke(t45499, NM(487), SITE(28843), t45500, uint32_t(2)); }); });
(void)({ const Value t45502 = P15_26035; ({ const Value t45503[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t45502, NM(210), SITE(28844), t45503, uint32_t(1)); }); });
(void)({ const Value t45504 = P15_26035; ({ const Value t45505[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t45506[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_26037, undefined, t45506, uint32_t(1)); })}; invoke(t45504, NM(488), SITE(28845), t45505, uint32_t(5)); }); });
(void)f2834(1.8, 1.1, 0.9, 1.9, 11.0, P15_26035, K2_26034, r4_26036, all6_26046);
(void)f2834(7.3, 1.1, 0.9, 1.9, 12.0, P15_26035, K2_26034, r4_26036, all6_26046);
(void)({ const Value t45507 = P15_26035; ({ const Value t45508[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t45509[] = {K2_26034, Value(0.2)}; call(G.pane6_2848, undefined, t45509, uint32_t(2)); }), Value(true)}; invoke(t45507, NM(349), SITE(28846), t45508, uint32_t(5)); }); });
}
} else {
{
Value Q6_26104 = ({ const Value t45510[] = {K2_26034, ({ const Value t45511 = P15_26035; ({ const Value t45512[] = {Value(6.0)}; invoke(t45511, NM(481), SITE(28847), t45512, uint32_t(1)); }); }), ({ const Value t45513 = P15_26035; ({ const Value t45514[] = {Value(0.0)}; invoke(t45513, NM(485), SITE(28848), t45514, uint32_t(1)); }); }), get(P15_26035, NM(302), SITE(28849)), get(P15_26035, NM(190), SITE(28850))}; call(G.pen4_2849, undefined, t45510, uint32_t(5)); }); Value rust2_26105 = ({ const Value t45515[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_26037, undefined, t45515, uint32_t(1)); });
(void)({ const Value t45516 = Q6_26104; ({ const Value t45517[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_26105}; invoke(t45516, NM(487), SITE(28851), t45517, uint32_t(2)); }); });
(void)({ const Value t45518 = Q6_26104; ({ const Value t45519[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_26045}; invoke(t45518, NM(487), SITE(28852), t45519, uint32_t(2)); }); });
for (Walk t45520(listed({Value((-1.9)), Value(1.6)})); t45520.next();) { Value a2_26106 = t45520.now();
{
(void)({ const Value t45521 = Q6_26104; ({ const Value t45522[] = {a2_26106, Value(0.42), Value(0.42), ({ const Value t45523[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_26037, undefined, t45523, uint32_t(1)); }), Value(true)}; invoke(t45521, NM(349), SITE(28853), t45522, uint32_t(5)); }); });
(void)({ const Value t45524 = Q6_26104; ({ const Value t45525[] = {a2_26106, Value(0.42), Value(0.18), rust2_26105}; invoke(t45524, NM(349), SITE(28854), t45525, uint32_t(4)); }); });
}
}
(void)({ const Value t45526 = Q6_26104; ({ const Value t45527[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t45526, NM(349), SITE(28855), t45527, uint32_t(5)); }); });
(void)({ const Value t45528 = Q6_26104; ({ const Value t45529[] = {({ const Value t45530 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t45531[] = {Value(function(w2840, "", 1, {}, 2))}; invoke(t45530, NM(16), SITE(28856), t45531, uint32_t(1)); }); })}; invoke(t45528, NM(210), SITE(28857), t45529, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 97363
Value w2983(const Call& c) { Globals& G = *now_; (void)c;   const double a2_27073 = num(c.fn->held_()[0]); const double b_27074 = num(c.fn->held_()[1]);  Value u_27090 = c[0]; 
return ({ const Value t47654[] = {Value(a2_27073), Value(b_27074), u_27090}; call(G.mix3_265, undefined, t47654, uint32_t(3)); });
}
// r4 103890
Value f3194(double e_28812, Value sd_28798, Value z_28786, Box* i_28804) { Globals& G = *now_; 
return ({ const Value t51265[] = {sd_28798, add(add(Value(2340.0), z_28786), Value(e_28812)), i_28804->v}; call(G.hash_268, undefined, t51265, uint32_t(3)); });
}
// sodalakes 105480
Value f3230(Value K2_29121) { Globals& G = *now_; 
const Value t51992 = K2_29121; needObject(t51992); Value c2_29122 = get(t51992, NM(186), SITE(32630)); Value css12_29123 = get(t51992, NM(479), SITE(32631)); Value mixc18_29124 = get(t51992, NM(480), SITE(32632)); Value L5_29125 = get(t51992, NM(207), SITE(32633)); Value PX_29126 = get(t51992, NM(523), SITE(32634)); Value PY_29127 = get(t51992, NM(524), SITE(32635)); Value world_29128 = get(t51992, NM(515), SITE(32636)); Value on14_29129 = ({ const Value t51993 = world_29128; ({ const Value t51994[] = {get(K2_29121, NM(103), SITE(32637)), Value(function(w3231, "", 1, {}, 2))}; invoke(t51993, NM(267), SITE(32638), t51994, uint32_t(2)); }); });
if (less(on14_29129, Value(0.1), 0)) {
return undefined;
}
Value H7_29130 = ({ const Value t51995 = get(K2_29121, NM(104), SITE(32639)); ({ const Value t51996[] = {get(K2_29121, NM(103), SITE(32640)), Value(1300.0)}; invoke(t51995, NM(81), SITE(32641), t51996, uint32_t(2)); }); });
(void)({ const Value t51997 = c2_29122; invoke(t51997, NM(35), SITE(32642), nullptr, uint32_t(0)); });
(void)({ const Value t51998 = c2_29122; const Value t52000 = get(t51998, NM(30), SITE(32643)); const double t52001 = (num(t52000) * num(on14_29129)); set(t51998, NM(30), Value(t52001), SITE(32644)); t52001; });
for (Walk t52002(({ const Value t52004[] = {get(world_29128, NM(516), SITE(32645)), get(K2_29121, NM(103), SITE(32646))}; call(G.lakes_3326, undefined, t52004, uint32_t(2)); })); t52002.next();) { const Value t52003 = listOf(t52002.now()); Value cx_29135 = element(t52003, 0.0); Value a2_29136 = element(t52003, 1.0); Value b_29137 = element(t52003, 2.0);
{
Value zc_29138 = add(Value(1000.0), b_29137);
if ((({ Value t52005 = element(f3232(add(cx_29135, Value((num(a2_29136) * 1.2))), zc_29138, PX_29126, PY_29127, H7_29130), 0.0); less(t52005, get(get(K2_29121, NM(488), SITE(32647)), NM(7), SITE(32648)), 0); }) || ({ Value t52006 = element(f3232(Value((num(cx_29135) - (num(a2_29136) * 1.2))), zc_29138, PX_29126, PY_29127, H7_29130), 0.0); less(t52006, get(K2_29121, NM(526), SITE(32649)), 1); }))) {
continue;
}
(void)f3233(1.07, c2_29122, world_29128, cx_29135, a2_29136, zc_29138, b_29137, PX_29126, PY_29127, H7_29130);
(void)({ const Value t52011 = ({ const Value t52007[] = {({ const Value t52008[] = {({ const Value t52009 = L5_29125; ({ const Value t52010[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t52009, NM(193), SITE(32650), t52010, uint32_t(1)); }); }), get(L5_29125, NM(104), SITE(32651)), Value((0.3 * (1.0 - num(get(L5_29125, NM(502), SITE(32652))))))}; call(mixc18_29124, undefined, t52008, uint32_t(3)); })}; call(css12_29123, undefined, t52007, uint32_t(1)); }); set(c2_29122, NM(27), t52011, SITE(32653)); t52011; });
(void)({ const Value t52012 = c2_29122; invoke(t52012, NM(204), SITE(32654), nullptr, uint32_t(0)); });
(void)f3233(1.0, c2_29122, world_29128, cx_29135, a2_29136, zc_29138, b_29137, PX_29126, PY_29127, H7_29130);
Value y02_29140 = element(f3232(cx_29135, add(zc_29138, b_29137), PX_29126, PY_29127, H7_29130), 1.0); Value y12_29141 = element(f3232(cx_29135, Value((num(zc_29138) - num(b_29137))), PX_29126, PY_29127, H7_29130), 1.0); Value g_29142 = ({ const Value t52013 = c2_29122; ({ const Value t52014[] = {Value(0.0), y02_29140, Value(0.0), y12_29141}; invoke(t52013, NM(301), SITE(32655), t52014, uint32_t(4)); }); });
(void)({ const Value t52015 = g_29142; ({ const Value t52016[] = {Value(0.0), ({ const Value t52017[] = {({ const Value t52018[] = {get(L5_29125, NM(506), SITE(32656)), get(L5_29125, NM(13), SITE(32657)), Value(0.3)}; call(mixc18_29124, undefined, t52018, uint32_t(3)); })}; call(css12_29123, undefined, t52017, uint32_t(1)); })}; invoke(t52015, NM(45), SITE(32658), t52016, uint32_t(2)); }); });
(void)({ const Value t52019 = g_29142; ({ const Value t52020[] = {Value(1.0), ({ const Value t52021[] = {({ const Value t52022[] = {({ const Value t52023[] = {get(L5_29125, NM(506), SITE(32659)), get(L5_29125, NM(13), SITE(32660)), Value(0.5)}; call(mixc18_29124, undefined, t52023, uint32_t(3)); }), ({ const Value t52024 = L5_29125; ({ const Value t52025[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t52024, NM(193), SITE(32661), t52025, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_29124, undefined, t52022, uint32_t(3)); })}; call(css12_29123, undefined, t52021, uint32_t(1)); })}; invoke(t52019, NM(45), SITE(32662), t52020, uint32_t(2)); }); });
(void)({ const Value t52026 = g_29142; set(c2_29122, NM(27), t52026, SITE(32663)); t52026; });
(void)({ const Value t52027 = c2_29122; invoke(t52027, NM(204), SITE(32664), nullptr, uint32_t(0)); });
Value pink_29143 = ({ const Value t52028[] = {({ const Value t52029 = L5_29125; ({ const Value t52030[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t52029, NM(193), SITE(32665), t52030, uint32_t(1)); }); }), get(L5_29125, NM(104), SITE(32666)), Value((0.1 + (0.5 * (1.0 - num(get(L5_29125, NM(502), SITE(32667)))))))}; call(mixc18_29124, undefined, t52028, uint32_t(3)); });
{ double j_29150 = 0.0;
for (; (j_29150 < 3.0); (j_29150 = (j_29150 + 1.0))) {
{
(void)({ const Value t52032 = c2_29122; invoke(t52032, NM(119), SITE(32668), nullptr, uint32_t(0)); });
{ double e_29151 = 0.0;
for (; (e_29151 < 190.0); (e_29151 = (e_29151 + 1.0))) {
{
Value u_29152 = ({ const Value t52034[] = {Value(double(i32(num(cx_29135)) | i32(0.0))), Value(j_29150), Value(e_29151)}; call(G.hash_268, undefined, t52034, uint32_t(3)); }); double gz_29153 = ({ double t52036 = (M_PI * ((j_29150 == 2.0) ? (1.12 + (0.76 * num(u_29152))) : (0.1 + (0.8 * num(u_29152))))); (t52036 + (0.004 * std::sin(({ double t52035 = (num(get(K2_29121, NM(507), SITE(32669))) * 0.13); (t52035 + e_29151); })))); }); double q2_29154 = ({ Value t52039 = ({ Value t52037 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t52037, j_29150); }); (num(t52039) - (0.06 * num(({ const Value t52038[] = {Value(e_29151), Value(j_29150), Value(3.0)}; call(G.hash_268, undefined, t52038, uint32_t(3)); })))); }); Value dens_29155 = ({ const Value t52040[] = {get(world_29128, NM(516), SITE(32670)), Value(2515.0), Value(({ double t52041 = (num(u_29152) * 9.0); (t52041 + j_29150); }))}; call(G.noise_269, undefined, t52040, uint32_t(3)); });
if (less(dens_29155, Value((-0.25)), 0)) {
continue;
}
const Value t52043 = listOf(({ Value t52042 = add(cx_29135, Value(((num(a2_29136) * q2_29154) * std::cos(gz_29153)))); f3232(t52042, add(zc_29138, Value(((num(b_29137) * q2_29154) * std::sin(gz_29153)))), PX_29126, PY_29127, H7_29130); })); Value x_29156 = element(t52043, 0.0); Value y_29157 = element(t52043, 1.0);
if ((less(x_29156, Value((num(get(get(K2_29121, NM(488), SITE(32671)), NM(7), SITE(32672))) - 4.0)), 0) || less(x_29156, add(get(K2_29121, NM(526), SITE(32673)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t52044 = c2_29122; ({ const Value t52045[] = {Value((num(x_29156) - 1.7)), Value((num(y_29157) - 1.6)), Value(3.4), Value(1.7)}; invoke(t52044, NM(120), SITE(32674), t52045, uint32_t(4)); }); });
}
} }
(void)({ const Value t52047 = ({ const Value t52046[] = {pink_29143, Value((0.9 - (0.2 * j_29150)))}; call(css12_29123, undefined, t52046, uint32_t(2)); }); set(c2_29122, NM(27), t52047, SITE(32675)); t52047; });
(void)({ const Value t52048 = c2_29122; invoke(t52048, NM(204), SITE(32676), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_29125, NM(548), SITE(32677)), Value(0.05), 1)) {
{
(void)f3233(0.98, c2_29122, world_29128, cx_29135, a2_29136, zc_29138, b_29137, PX_29126, PY_29127, H7_29130);
(void)({ const Value t52050 = ({ const Value t52049[] = {get(L5_29125, NM(49), SITE(32678)), Value((0.06 * num(get(L5_29125, NM(548), SITE(32679)))))}; call(css12_29123, undefined, t52049, uint32_t(2)); }); set(c2_29122, NM(27), t52050, SITE(32680)); t52050; });
(void)({ const Value t52051 = c2_29122; invoke(t52051, NM(204), SITE(32681), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t52052 = c2_29122; invoke(t52052, NM(40), SITE(32682), nullptr, uint32_t(0)); });
return undefined;
}
// grid2 105792
Value f3260(double a2_29412, double y_29413, double ww_29414, double h4_29415, double n3_29416, double fl_29417, Value dark5_29418, double k0_29419, Value i_29399, Value c2_29403, Value P15_29396, Value K2_29395, Value L5_29402) { Globals& G = *now_; 
Value g_29420 = Value(object());
{ double e_29421 = 0.0;
for (; (e_29421 < fl_29417); (e_29421 = (e_29421 + 1.0))) {
{ double k_29422 = 0.0;
for (; (k_29422 < n3_29416); (k_29422 = (k_29422 + 1.0))) {
(void)({ const Value t52659 = ({ const Value t52656 = g_29420; const Value t52657 = Value(std::floor((num(({ const Value t52658[] = {i_29399, Value(((e_29421 * 19.0) + k0_29419)), Value(k_29422)}; call(G.hash_268, undefined, t52658, uint32_t(3)); })) * 6.0))); Value t52655 = element(t52656, t52657); if (!truthy(t52655)) { t52655 = Value(array()); put(t52656, t52657, t52655); } t52655; }); ({ const Value t52660[] = {listed({Value((a2_29412 + (((k_29422 + 0.16) * ww_29414) / n3_29416))), Value((y_29413 + (((e_29421 + 0.22) * h4_29415) / fl_29417)))})}; invoke(t52659, NM(2), SITE(32962), t52660, uint32_t(1)); }); });
} }
} }
for (Keys t52661(g_29420); t52661.next();) { Value key7_29423 = t52661.now();
{
(void)({ const Value t52662 = c2_29403; invoke(t52662, NM(119), SITE(32963), nullptr, uint32_t(0)); });
for (Walk t52663(element(g_29420, key7_29423)); t52663.next();) { const Value t52664 = listOf(t52663.now()); Value x_29424 = element(t52664, 0.0); Value b_29425 = element(t52664, 1.0);
(void)({ const Value t52665 = c2_29403; ({ const Value t52666[] = {({ const Value t52667 = P15_29396; ({ const Value t52668[] = {x_29424}; invoke(t52667, NM(481), SITE(32964), t52668, uint32_t(1)); }); }), ({ const Value t52669 = P15_29396; ({ const Value t52670[] = {add(b_29425, Value(((h4_29415 / fl_29417) * 0.58)))}; invoke(t52669, NM(485), SITE(32965), t52670, uint32_t(1)); }); }), Value((((ww_29414 / n3_29416) * 0.68) * num(get(P15_29396, NM(302), SITE(32966))))), Value((((h4_29415 / fl_29417) * 0.58) * num(get(P15_29396, NM(302), SITE(32967)))))}; invoke(t52665, NM(120), SITE(32968), t52666, uint32_t(4)); }); });
}
(void)({ const Value t52681 = ({ const Value t52671 = K2_29395; ({ const Value t52672[] = {({ const Value t52673 = K2_29395; ({ const Value t52674[] = {({ const Value t52675 = K2_29395; ({ const Value t52676[] = {({ const Value t52677 = L5_29402; ({ const Value t52678[] = {dark5_29418}; invoke(t52677, NM(193), SITE(32969), t52678, uint32_t(1)); }); }), get(L5_29402, NM(506), SITE(32970)), Value((0.16 + (0.05 * num(key7_29423))))}; invoke(t52675, NM(480), SITE(32971), t52676, uint32_t(3)); }); }), ((Jmod(num(key7_29423), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM17_3310), Value((0.9 * num(({ const Value t52679 = L5_29402; ({ const Value t52680[] = {Value(((num(key7_29423) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_29423))))}; invoke(t52679, NM(154), SITE(32972), t52680, uint32_t(2)); }); }))))}; invoke(t52673, NM(480), SITE(32973), t52674, uint32_t(3)); }); })}; invoke(t52671, NM(479), SITE(32974), t52672, uint32_t(1)); }); }); set(c2_29403, NM(27), t52681, SITE(32975)); t52681; });
(void)({ const Value t52682 = c2_29403; invoke(t52682, NM(204), SITE(32976), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 115546
Value w3408(const Call& c) { (void)c;   Box* S44_30700 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_30784 = c[0]; Value __30785 = c[1]; Value k_30786 = c[2]; 
return add(a2_30784, Value((f3406(k_30786, S44_30700) ? 1.0 : 0.0)));
}
// lockWord 115635
Value f3415(Value w_30832, Value s2_30833) { Globals& G = *now_; 
Value q2_30834 = ({ const Value t55815[] = {w_30832, s2_30833}; call(G.lockAt_3613, undefined, t55815, uint32_t(2)); });
if (!truthy(q2_30834)) {
return TX(2);
}
Value S44_30835 = ({ const Value t55816[] = {w_30832, q2_30834}; call(G.lockState_3621, undefined, t55816, uint32_t(2)); }); Value i_30836 = ({ const Value t55817[] = {q2_30834, s2_30833}; call(G.roomAt_3617, undefined, t55817, uint32_t(2)); });
if (!truthy(get(q2_30834, NM(271), SITE(34801)))) {
return TX(2292);
}
double h4_30837 = Jround((1013.0 * num(f3392(w_30832, s2_30833, undefined))));
return ((less(i_30836, Value(0.0), 0) || less(i_30836, get(q2_30834, NM(1719), SITE(34804)), 3)) ? TX(2) : ({ Value t55818 = glue({TX(2293), Value(h4_30837), TX(2294)}); add(t55818, (less(element(get(S44_30835, NM(473), SITE(34803)), i_30836), Value(0.02), 1) ? TX(2295) : (less(element(get(S44_30835, NM(473), SITE(34802)), i_30836), Value((-0.02)), 0) ? TX(2296) : TX(2)))); }));
}
Value w3415(const Call& c) { (void)c;  return Value(f3415(c[0], c[1])); }
// cells4 117589
Value f3479(Value z_31330, Value G23_31331, Value f__31332, Value K2_31308, Value Q6_31309) { Globals& G = *now_; 
const Value t56913 = listOf(({ const Value t56912[] = {K2_31308, z_31330, G23_31331}; call(G.span3_3705, undefined, t56912, uint32_t(3)); })); Value x02_31333 = element(t56913, 0.0); Value x12_31334 = element(t56913, 1.0);
{ Box* i_31335 = box(Value(std::floor((num(x02_31333) / num(G23_31331)))));
for (bool t56914 = false;; t56914 = true) { if (t56914) { i_31335 = box(i_31335->v); (i_31335->v = Value((num(i_31335->v) + 1.0)));
 } if (!({ Value t56915 = i_31335->v; less(t56915, Value(std::ceil((num(x12_31334) / num(G23_31331)))), 2); })) break;
(void)({ const Value t56916[] = {i_31335->v, Value(function(w3480, "", 1, {Q6_31309, z_31330, Value(reinterpret_cast<uint64_t>(i_31335), 0)}, 2))}; call(f__31332, undefined, t56916, uint32_t(2)); });
} }
return undefined;
}
Value w3479(const Call& c) { (void)c; const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; return Value(f3479(c[0], c[1], c[2], K2_31308, Q6_31309)); }
// function 124131
Value w3921(const Call& c) { (void)c;     Value q3_34467 = c[0]; 
return Value(((equal(get(q3_34467, NM(256), SITE(39628)), TX(2111)) || equal(get(q3_34467, NM(256), SITE(39629)), TX(2394))) ? 1.0 : 0.0));
}
// towers2 129488
Value f4059(Value sc_35585, Value L5_35586, Value out10_35587, double S03_35588, Value len3_35589, Value put7_35590) { Globals& G = *now_; 
Value w_35591 = get(sc_35585, NM(4), SITE(41081)); Value sd_35592 = get(w_35591, NM(516), SITE(41082));
if (truthy(({ const bool t66987 = !equal(get(get(w_35591, NM(104), SITE(41083)), NM(80), SITE(41084)), TX(527)); t66987 ? Value(t66987) : get(w_35591, NM(457), SITE(41085)); }))) {
return undefined;
}
Value any2_35593 = ({ const Value t66988 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t66989[] = {Value(function(w4060, "", 1, {w_35591, Value(S03_35588), len3_35589}, 2))}; invoke(t66988, NM(73), SITE(41086), t66989, uint32_t(1)); }); });
if (!truthy(any2_35593)) {
return undefined;
}
for (Walk t66990(listed({Value((-1.0)), Value(1.0)})); t66990.next();) { Value side8_35596 = t66990.now();
for (Walk t66991(listed({listed({G.KARST2_4195, TX(2186)}), listed({G.KARST2_4195, TX(2187)}), listed({G.STACKS2_4196, TX(2188)})})); t66991.next();) { const Value t66992 = listOf(t66991.now()); Value T6_35597 = element(t66992, 0.0); Value kind3_35598 = element(t66992, 1.0);
for (Keys t66993(T6_35597); t66993.next();) { Value key7_35599 = t66993.now();
{
double z_35600 = num(key7_35599); const Value t66994 = listOf(element(T6_35597, key7_35599)); Value G23_35601 = element(t66994, 0.0); Value p_35602 = element(t66994, 1.0); Value lo_35603 = element(t66994, 2.0); Value hi_35604 = element(t66994, 3.0); Value n3_35605 = ({ const Value t66995[] = {Value(z_35600)}; call(G.rowOf2_4189, undefined, t66995, uint32_t(1)); });
if (((equal(kind3_35598, TX(2187)) && (z_35600 < 1000.0)) || (less(side8_35596, Value(0.0), 1) && !equal(kind3_35598, TX(2186))))) {
continue;
}
{ double i_35606 = (std::floor((S03_35588 / num(G23_35601))) - 1.0);
for (; ({ double t66997 = ((i_35606 + 0.1) * num(G23_35601)); less(Value(t66997), add(Value(S03_35588), len3_35589), 0); }); (i_35606 = (i_35606 + 1.0))) {
{
double j_35607 = ({ double t66998 = i_35606; (t66998 + (less(side8_35596, Value(0.0), 1) ? G.OTHER2_4185 : 0.0)); }); double X_35609 = (({ double t66999 = (i_35606 + 0.1); (t66999 + (0.8 * num(f4062(1.0, sd_35592, n3_35605, j_35607)))); }) * num(G23_35601));
if ((((X_35609 < S03_35588) || less(Value(X_35609), add(Value(S03_35588), len3_35589), 3)) || less(f4062(0.0, sd_35592, n3_35605, j_35607), p_35602, 1))) {
continue;
}
Value a2_35610 = ({ const Value t67000 = w_35591; ({ const Value t67001[] = {Value(X_35609), Value(function(w4063, "", 1, {kind3_35598}, 2))}; invoke(t67000, NM(267), SITE(41087), t67001, uint32_t(2)); }); });
if ((less(a2_35610, Value((equal(kind3_35598, TX(2188)) ? 0.5 : 0.2)), 0) || (equal(kind3_35598, TX(2188)) ? less(({ const Value t67002[] = {sd_35592, Value(1911.0), Value(((X_35609 / 2100.0) + z_35600))}; call(G.noise_269, undefined, t67002, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t67004 = ({ const Value t67003[] = {sd_35592, Value(1910.0), Value(((X_35609 + (less(side8_35596, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_269, undefined, t67003, uint32_t(3)); }); less(t67004, Value(((1.0 - (2.0 * num((equal(kind3_35598, TX(2187)) ? Value(0.62) : a2_35610)))) * 0.42)), 1); })))) {
continue;
}
bool sea_35611 = !equal(kind3_35598, TX(2186)); double h4_35612 = ({ Value t67006 = ({ const Value t67005[] = {lo_35603, hi_35604, Value(Jpow(num(f4062(3.0, sd_35592, n3_35605, j_35607)), 1.5))}; call(G.mix3_265, undefined, t67005, uint32_t(3)); }); (num(t67006) * (equal(kind3_35598, TX(2187)) ? 0.8 : 1.0)); });
if ((sea_35611 && equal(({ const Value t67007 = sc_35585; ({ const Value t67008[] = {Value(X_35609), Value(z_35600), Value((-1.0))}; invoke(t67007, NM(777), SITE(41088), t67008, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t67011 = (h4_35612 * num(({ const Value t67009[] = {Value(0.55), Value(1.25), ({ const Value t67010[] = {Value(j_35607), Value(4.0)}; call(G.hash_268, undefined, t67010, uint32_t(2)); })}; call(G.mix3_265, undefined, t67009, uint32_t(3)); }))); f4064(sc_35585, L5_35586, out10_35587, X_35609, z_35600, side8_35596, h4_35612, t67011, add(Value((j_35607 * 31.0)), n3_35605), sea_35611, put7_35590); });
if (less(f4062(6.0, sd_35592, n3_35605, j_35607), Value(0.5), 0)) {
{
double q2_35615 = (h4_35612 * (0.42 + (0.3 * num(f4062(9.0, sd_35592, n3_35605, j_35607)))));
(void)({ double t67015 = (X_35609 + ({ double t67012 = (h4_35612 * (less(f4062(7.0, sd_35592, n3_35605, j_35607), Value(0.5), 0) ? (-1.0) : 1.0)); (t67012 * (0.5 + (0.3 * num(f4062(8.0, sd_35592, n3_35605, j_35607))))); })); double t67016 = (q2_35615 * num(({ const Value t67013[] = {Value(0.55), Value(1.25), ({ const Value t67014[] = {Value((j_35607 + 5000.0)), Value(4.0)}; call(G.hash_268, undefined, t67014, uint32_t(2)); })}; call(G.mix3_265, undefined, t67013, uint32_t(3)); }))); f4064(sc_35585, L5_35586, out10_35587, t67015, z_35600, side8_35596, q2_35615, t67016, add(Value(((j_35607 + 5000.0) * 31.0)), n3_35605), sea_35611, put7_35590); });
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
// function 130127
Value w4156(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36303 = c[0]; 
return ({ const Value t68200[] = {sc_36278, get(e_36303, NM(1204), SITE(41951))}; call(G.G__4234, undefined, t68200, uint32_t(2)); });
}
// function 130136
Value w4160(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_36290 = c.fn->held_()[0]; const Value sc_36278 = c.fn->held_()[1];  Value e_36307 = c[0]; 
return (truthy(({ const Value t68207 = damp_36290; truthy(t68207) ? t68207 : Value(less(get(get(e_36307, NM(1204), SITE(41960)), NM(334), SITE(41961)), Value(0.12), 1)); })) ? ({ const Value t68205[] = {sc_36278, get(e_36307, NM(1204), SITE(41958))}; call(G.E__4236, undefined, t68205, uint32_t(2)); }) : ({ const Value t68206[] = {sc_36278, get(e_36307, NM(1204), SITE(41959))}; call(G.G__4234, undefined, t68206, uint32_t(2)); }));
}
// function 130653
Value w4270(const Call& c) { (void)c;   const Value sd_36980 = c.fn->held_()[0]; Box* i_36997 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36993 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36994 = c.fn->held_()[3];  Value e_37021 = c[0]; 
return f4265(add(Value(20.0), e_37021), sd_36980, i_36997, j_36993, side8_36994);
}
// climbers 130785
Value f4288(Value sc_37177, Value out10_37178, Value P15_37179, Value S03_37180, double S110_37181, Value side8_37182, Value all6_37183, Value look7_37184, Value keep4_37185, Value free4_37186) { Globals& G = *now_; 
Value K2_37187 = get(P15_37179, NM(1204), SITE(42945)); Value F6_37188 = ({ Value t69549 = get(P15_37179, NM(83), SITE(42946)); f2079(t69549, get(sc_37177, NM(560), SITE(42947))); }); Value sd_37189 = get(get(sc_37177, NM(4), SITE(42948)), NM(516), SITE(42949)); bool vines3_37190 = equal(get(P15_37179, NM(83), SITE(42950)), TX(1948));
if (less(get(F6_37188, NM(280), SITE(42951)), Value((vines3_37190 ? 0.5 : 0.05)), 0)) {
return undefined;
}
double last4_37191 = (vines3_37190 ? G.T_VINES_4273 : G.BINES_4272); double far8_37192 = (vines3_37190 ? 3.1 : 1.25);
{ Box* i_37193 = box(Value(std::ceil(({ double t69551 = (num(S03_37180) - num(get(P15_37179, NM(117), SITE(42952)))); (t69551 / num(get(K2_37187, NM(1502), SITE(42953)))); }))));
for (bool t69550 = false;; t69550 = true) { if (t69550) { i_37193 = box(i_37193->v); (i_37193->v = Value((num(i_37193->v) + 1.0)));
 } if (!less(({ Value t69553 = get(P15_37179, NM(117), SITE(42954)); add(t69553, Value(({ Value t69552 = i_37193->v; (num(t69552) * num(get(K2_37187, NM(1502), SITE(42955)))); }))); }), Value(S110_37181), 0)) break;
{
Value X_37194 = ({ Value t69555 = get(P15_37179, NM(117), SITE(42956)); add(t69555, Value(({ Value t69554 = i_37193->v; (num(t69554) * num(get(K2_37187, NM(1502), SITE(42957)))); }))); }); Value r4_37195 = Value(function(w4289, "r4", 1, {sd_37189, P15_37179, Value(reinterpret_cast<uint64_t>(i_37193), 0)}, 2)); double H7_37196 = ({ double t69557 = ({ Value t69556 = get(K2_37187, NM(227), SITE(42958)); (num(t69556) * num(get(F6_37188, NM(145), SITE(42959)))); }); (t69557 * (0.94 + (0.12 * num(f4289(Value(0.0), sd_37189, P15_37179, i_37193))))); });
if ((!truthy(({ const Value t69558[] = {X_37194, Value(5.0)}; call(free4_37186, undefined, t69558, uint32_t(2)); })) || less(({ const Value t69559 = get(out10_37178, NM(1810), SITE(42960)); truthy(t69559) ? t69559 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
double d0_37197 = ({ Value t69562 = element(({ Value t69560 = G.STEPS5_4275; element(t69560, get(P15_37179, NM(83), SITE(42961))); }), 0.0); Jmax(num(t69562), num(({ Value t69561 = get(K2_37187, NM(123), SITE(42962)); add(t69561, Value((1.4 * num(f4289(Value(2.0), sd_37189, P15_37179, i_37193))))); }))); });
if (truthy(({ const Value t69563[] = {keep4_37185, X_37194, Value(d0_37197), side8_37182}; call(G.held3_4266, undefined, t69563, uint32_t(4)); }))) {
continue;
}
Value a2_37198 = ({ const Value t69564[] = {sc_37177, out10_37178, X_37194, Value(d0_37197), side8_37182}; call(G.spot4_4276, undefined, t69564, uint32_t(5)); }); Value b_37199 = ({ const Value t69565[] = {sc_37177, out10_37178, X_37194, Value(last4_37191), side8_37182}; call(G.spot4_4276, undefined, t69565, uint32_t(5)); }); Value z__37200 = (vines3_37190 ? null : ({ const Value t69566[] = {sc_37177, out10_37178, X_37194, get(K2_37187, NM(428), SITE(42963)), side8_37182}; call(G.spot4_4276, undefined, t69566, uint32_t(5)); }));
if (!truthy(({ const Value t69567[] = {sc_37177, a2_37198, b_37199, X_37194, side8_37182}; call(G.good_4277, undefined, t69567, uint32_t(5)); }))) {
continue;
}
Value A3_37201 = ({ const Value t69568 = a2_37198; ({ const Value t69569[] = {Value(0.0), Value(0.0)}; invoke(t69568, NM(81), SITE(42964), t69569, uint32_t(2)); }); }); Value B14_37202 = ({ const Value t69570 = b_37199; ({ const Value t69571[] = {Value(0.0), Value(0.0)}; invoke(t69570, NM(81), SITE(42965), t69571, uint32_t(2)); }); }); double L5_37203 = (last4_37191 - d0_37197); Value along4_37204 = listed({Value((({ Value t69572 = element(B14_37202, 0.0); (num(t69572) - num(element(A3_37201, 0.0))); }) / L5_37203)), Value((({ Value t69573 = element(B14_37202, 1.0); (num(t69573) - num(element(A3_37201, 1.0))); }) / L5_37203)), Value((({ Value t69574 = element(B14_37202, 2.0); (num(t69574) - num(element(A3_37201, 2.0))); }) / L5_37203))}); Value E2_37205 = ({ const Value t69575 = a2_37198; ({ const Value t69576[] = {Value(1.0), Value(0.0)}; invoke(t69575, NM(81), SITE(42966), t69576, uint32_t(2)); }); }); Value road7_37206 = listed({Value(({ Value t69577 = element(E2_37205, 0.0); (num(t69577) - num(element(A3_37201, 0.0))); })), Value(({ Value t69578 = element(E2_37205, 2.0); (num(t69578) - num(element(A3_37201, 2.0))); }))}); double n3_37207 = Jround((L5_37203 / far8_37192));

if (vines3_37190) {
{
{ double e_37215 = 0.0;
for (; (e_37215 < n3_37207); (e_37215 = (e_37215 + 1.0))) {
for (Walk t69580(listed({Value((-0.27)), Value(0.27)})); t69580.next();) { Value o_37216 = t69580.now();
(void)({ Value t69584 = get(sc_37177, NM(268), SITE(42967)); Value t69585 = ({ Value t69581 = add(Value((((e_37215 + 0.5) * L5_37203) / n3_37207)), o_37216); f4290(t69581, o_37216, listed({element(along4_37204, 0.0), element(along4_37204, 2.0)}), A3_37201, along4_37204, road7_37206, X_37194); }); Value t69586 = element(along4_37204, 1.0); double t69587 = ({ double t69582 = (200.0 + (4.0 * e_37215)); (t69582 + (less(o_37216, Value(0.0), 1) ? 2.0 : 0.0)); }); f4287(out10_37178, all6_37183, t69584, t69585, t69586, TX(2572), (H7_37196 * 1.16), r4_37195, t69587, num(({ Value t69583 = i_37193->v; add(t69583, Value(e_37215)); })), look7_37184, MISSING); });
}
} }
(void)({ Value t69588 = get(sc_37177, NM(268), SITE(42968)); Value t69589 = f4290(Value((-0.25)), Value(0.0), road7_37206, A3_37201, along4_37204, road7_37206, X_37194); f4287(out10_37178, all6_37183, t69588, t69589, Value(0.0), TX(2572), (H7_37196 * 1.12), r4_37195, 240.0, num(i_37193->v), look7_37184, 0.34); });
}
} else {
{ double e_37217 = 0.0;
for (; (e_37217 < n3_37207); (e_37217 = (e_37217 + 1.0))) {
(void)({ Value t69596 = get(sc_37177, NM(268), SITE(42969)); Value t69597 = ({ double t69594 = ((({ double t69591 = (e_37217 + 0.5); (t69591 + (0.3 * (num(f4289(Value((300.0 + e_37217)), sd_37189, P15_37179, i_37193)) - 0.5))); }) * L5_37203) / n3_37207); double t69595 = (0.3 * (truthy(double(i32(e_37217) & i32(1.0))) ? 1.0 : (-1.0))); f4290(Value(t69594), Value(t69595), listed({Value((num(({ double t69592 = ((num(element(along4_37204, 0.0)) * num(side8_37182)) * (-0.6)); add(Value(t69592), element(road7_37206, 0.0)); })) / 1.17)), Value((num(({ double t69593 = ((num(element(along4_37204, 2.0)) * num(side8_37182)) * (-0.6)); add(Value(t69593), element(road7_37206, 1.0)); })) / 1.17))}), A3_37201, along4_37204, road7_37206, X_37194); }); double t69598 = (H7_37196 * (0.93 + (0.14 * num(f4289(Value((320.0 + e_37217)), sd_37189, P15_37179, i_37193))))); double t69599 = (340.0 + (2.0 * e_37217)); f4287(out10_37178, all6_37183, t69596, t69597, Value(0.0), TX(2573), t69598, r4_37195, t69599, e_37217, look7_37184, MISSING); });
} }
}
if (truthy(({ const Value t69601 = z__37200; !truthy(t69601) ? t69601 : ({ const Value t69600[] = {sc_37177, b_37199, z__37200, X_37194, side8_37182}; call(G.good_4277, undefined, t69600, uint32_t(5)); }); }))) {
{
Value Z7_37218 = ({ const Value t69602 = z__37200; ({ const Value t69603[] = {Value(0.0), Value(0.0)}; invoke(t69602, NM(81), SITE(42970), t69603, uint32_t(2)); }); }); double l_37219 = (num(get(K2_37187, NM(428), SITE(42971))) - last4_37191); Value to2_37220 = listed({Value((({ Value t69604 = element(Z7_37218, 0.0); (num(t69604) - num(element(B14_37202, 0.0))); }) / l_37219)), Value((({ Value t69605 = element(Z7_37218, 1.0); (num(t69605) - num(element(B14_37202, 1.0))); }) / l_37219)), Value((({ Value t69606 = element(Z7_37218, 2.0); (num(t69606) - num(element(B14_37202, 2.0))); }) / l_37219))});
{ Box* e_37221 = box(Value(0.0));
for (bool t69607 = false;; t69607 = true) { if (t69607) { e_37221 = box(e_37221->v); (e_37221->v = Value((num(e_37221->v) + 1.0)));
 } if (!less(e_37221->v, Value(7.0), 0)) break;
{
Value q2_37222 = Value(function(w4292, "q2", 1, {Value(reinterpret_cast<uint64_t>(e_37221), 0), Value(l_37219), B14_37202, to2_37220}, 2));
(void)({ const Value t69608 = X_37194; set(q2_37222, NM(481), t69608, SITE(42972)); t69608; });
(void)({ Value t69610 = get(sc_37177, NM(268), SITE(42973)); Value t69611 = element(to2_37220, 1.0); double t69612 = (H7_37196 * (0.97 + (0.06 * num(f4289(add(Value(400.0), e_37221->v), sd_37189, P15_37179, i_37193))))); double t69613 = (410.0 + (2.0 * num(e_37221->v))); f4287(out10_37178, all6_37183, t69610, q2_37222, t69611, TX(2574), t69612, r4_37195, t69613, num(({ Value t69609 = i_37193->v; add(t69609, e_37221->v); })), look7_37184, MISSING); });
}
} }
}
}
}
} }
return undefined;
}
// function 130824
Value w4294(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_37225 = c.fn->held_()[0]; const Value out10_37227 = c.fn->held_()[1]; Box* X_37241 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_37231 = c.fn->held_()[3];  Value d_37251 = c[0]; 
return ({ const Value t69675[] = {sc_37225, out10_37227, X_37241->v, d_37251, side8_37231}; call(G.spot4_4276, undefined, t69675, uint32_t(5)); });
}
// mouth 132174
Value f4373(Value sc_37841, Value L5_37842, Value out10_37843, Value t_37844, Value m3_37845, Value dir_37846) { Globals& G = *now_; 
Value w_37847 = get(sc_37841, NM(4), SITE(43651)); Value B14_37848 = ({ const Value t70614[] = {w_37847, t_37844}; call(G.styleOf_4361, undefined, t70614, uint32_t(2)); }); Value C7_37849 = construct(global(NM(653), SITE(43652)), nullptr, uint32_t(0)); Value P15_37851 = f4374(Value(0.0), C7_37849, sc_37841, m3_37845, dir_37846, out10_37843); double sd_37852 = double(i32(Jround(num(m3_37845))) & i32(1023.0)); Value wall6_37853 = ({ const Value t70615 = sc_37841; ({ const Value t70616[] = {get(B14_37848, NM(568), SITE(43653))}; invoke(t70615, NM(219), SITE(43654), t70616, uint32_t(1)); }); }); Value at19_37854 = Value(function(w4375, "at19", 2, {P15_37851, out10_37843, C7_37849, sc_37841, m3_37845, dir_37846}, 2));
Value A3_37858 = f4371(P15_37851, MISSING); double l_37859 = (({ double t70617 = (-num(get(P15_37851, NM(768), SITE(43655)))); (t70617 - G.WING_4346); }) - 0.9); Value r4_37860 = add(({ Value t70618 = get(P15_37851, NM(774), SITE(43656)); add(t70618, Value(G.WING_4346)); }), Value(0.9)); double mid6_37861 = (num(add(Value(l_37859), r4_37860)) / 2.0); double wide4_37862 = (num(r4_37860) - l_37859);
double half6_37864 = ((num(({ Value t70619 = get(P15_37851, NM(768), SITE(43657)); add(t70619, get(P15_37851, NM(774), SITE(43658))); })) / 2.0) + 1.0); double am_37865 = (num(({ double t70620 = (-num(get(P15_37851, NM(768), SITE(43659)))); add(Value(t70620), get(P15_37851, NM(774), SITE(43660))); })) / 2.0); double SPRING_37866 = 2.75; double side__37867 = (half6_37864 + (num(get(B14_37848, NM(1830), SITE(43661))) * 0.5));
double top3_37868 = (G.TOP6_4348 + 0.75); Value rows6_37869 = Value(array());
{ Value y_37894 = Value(0.0);
for (; less(y_37894, Value((top3_37868 - 0.02)), 0); (void)(y_37894 = ({ Value t70621 = y_37894; add(t70621, get(B14_37848, NM(1831), SITE(43662))); }))) {
(void)({ const Value t70623 = rows6_37869; ({ const Value t70624[] = {listed({y_37894, Value(Jmin(top3_37868, num(({ Value t70625 = y_37894; add(t70625, get(B14_37848, NM(1831), SITE(43663))); }))))})}; invoke(t70623, NM(2), SITE(43664), t70624, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows6_37869, SITE(43665)), Value(1.0), 1) && ({ double t70627 = ({ Value t70626 = element(element(rows6_37869, (num(lengthOf(rows6_37869, SITE(43666))) - 1.0)), 1.0); (num(t70626) - num(element(element(rows6_37869, (num(lengthOf(rows6_37869, SITE(43667))) - 1.0)), 0.0))); }); (t70627 < (num(get(B14_37848, NM(1831), SITE(43668))) * 0.4)); }))) {
{
(void)({ const double t70628 = top3_37868; put(element(rows6_37869, (num(lengthOf(rows6_37869, SITE(43669))) - 2.0)), Value(1.0), Value(t70628)); t70628; });
(void)({ const Value t70629 = rows6_37869; invoke(t70629, NM(79), SITE(43670), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70630 = rows6_37869; ({ const Value t70631[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t70630, NM(1190), SITE(43671), t70631, uint32_t(1)); }); });
(void)({ const Value t70632 = rows6_37869; ({ const Value t70633[] = {Value(function(w4380, "", 2, {B14_37848, at19_37854, wall6_37853, Value(l_37859), r4_37860, Value(am_37865), Value(side__37867), Value(SPRING_37866), Value(sd_37852), L5_37842}, 2))}; invoke(t70632, NM(21), SITE(43672), t70633, uint32_t(1)); }); });
if (truthy(get(B14_37848, NM(885), SITE(43673)))) {
{
double h4_37915 = Jmin((wide4_37862 * 0.3), 5.0);
(void)({ Value t70638 = ({ const Value t70634[] = {Value((mid6_37861 - h4_37915)), Value(top3_37868)}; call(at19_37854, undefined, t70634, uint32_t(2)); }); Value t70639 = ({ const Value t70635[] = {Value((mid6_37861 + h4_37915)), Value(top3_37868)}; call(at19_37854, undefined, t70635, uint32_t(2)); }); Value t70640 = ({ const Value t70636[] = {Value((mid6_37861 + h4_37915)), Value((top3_37868 + 0.7))}; call(at19_37854, undefined, t70636, uint32_t(2)); }); Value t70641 = ({ const Value t70637[] = {Value((mid6_37861 - h4_37915)), Value((top3_37868 + 0.7))}; call(at19_37854, undefined, t70637, uint32_t(2)); }); f4378(t70638, t70639, t70640, t70641, f4377(wall6_37853, Value(90.0), 0.0, 9.0, B14_37848, sd_37852), L5_37842); });
}
}
double N8_37870 = (num(lengthOf(A3_37858, SITE(43674))) - 1.0); double ef_37872 = ((-0.45) - num(get(B14_37848, NM(143), SITE(43675))));
{ double i_37926 = 0.0;
for (; (i_37926 < N8_37870); (i_37926 = (i_37926 + 1.0))) {
{
const Value t70643 = listOf(element(A3_37858, i_37926)); Value x02_37927 = element(t70643, 0.0); Value y02_37928 = element(t70643, 1.0); const Value t70644 = listOf(element(A3_37858, (i_37926 + 1.0))); Value x12_37929 = element(t70644, 0.0); Value y12_37930 = element(t70644, 1.0); double parts5_37931 = (((i_37926 == 0.0) || (i_37926 == (N8_37870 - 1.0))) ? 3.0 : 1.0);
{ double k_37932 = 0.0;
for (; (k_37932 < parts5_37931); (k_37932 = (k_37932 + 1.0))) {
{
double u0_37933 = (k_37932 / parts5_37931); double u1_37934 = ((k_37932 + 1.0) / parts5_37931); Value a2_37935 = listed({({ const Value t70646[] = {x02_37927, x12_37929, Value(u0_37933)}; call(G.mix3_265, undefined, t70646, uint32_t(3)); }), ({ const Value t70647[] = {y02_37928, y12_37930, Value(u0_37933)}; call(G.mix3_265, undefined, t70647, uint32_t(3)); })}); Value b_37936 = listed({({ const Value t70648[] = {x02_37927, x12_37929, Value(u1_37934)}; call(G.mix3_265, undefined, t70648, uint32_t(3)); }), ({ const Value t70649[] = {y02_37928, y12_37930, Value(u1_37934)}; call(G.mix3_265, undefined, t70649, uint32_t(3)); })}); Value oa_37937 = ((parts5_37931 > 1.0) ? listed({({ Value t70651 = element(a2_37935, 0.0); add(t70651, Value(({ double t70650 = (truthy(i_37926) ? 1.0 : (-1.0)); (t70650 * num(get(B14_37848, NM(1830), SITE(43676)))); }))); }), element(a2_37935, 1.0)}) : ({ double t70652 = i_37926; f4383(t70652, get(B14_37848, NM(1830), SITE(43677)), A3_37858, am_37865, half6_37864); })); Value ob_37938 = ((parts5_37931 > 1.0) ? listed({({ Value t70654 = element(b_37936, 0.0); add(t70654, Value(({ double t70653 = (truthy(i_37926) ? 1.0 : (-1.0)); (t70653 * num(get(B14_37848, NM(1830), SITE(43678)))); }))); }), element(b_37936, 1.0)}) : ({ double t70655 = (i_37926 + 1.0); f4383(t70655, get(B14_37848, NM(1830), SITE(43679)), A3_37858, am_37865, half6_37864); })); Value c2_37939 = ({ Value t70659 = ({ const Value t70656 = sc_37841; ({ const Value t70657[] = {get(B14_37848, NM(48), SITE(43680))}; invoke(t70656, NM(219), SITE(43681), t70657, uint32_t(1)); }); }); double t70660 = (60.0 + i_37926); double t70661 = k_37932; f4377(t70659, Value(t70660), t70661, (num(({ Value t70658 = element(a2_37935, 1.0); add(t70658, element(b_37936, 1.0)); })) / 2.0), B14_37848, sd_37852); });
(void)({ Value t70666 = ({ Arr* t70662 = array(2); spread(t70662, a2_37935); t70662->push(Value(ef_37872)); const Value t70662r = call(at19_37854, undefined, t70662->a, uint32_t(t70662->n)); keep(t70662); t70662r; }); Value t70667 = ({ Arr* t70663 = array(2); spread(t70663, b_37936); t70663->push(Value(ef_37872)); const Value t70663r = call(at19_37854, undefined, t70663->a, uint32_t(t70663->n)); keep(t70663); t70663r; }); Value t70668 = ({ Arr* t70664 = array(2); spread(t70664, ob_37938); t70664->push(Value(ef_37872)); const Value t70664r = call(at19_37854, undefined, t70664->a, uint32_t(t70664->n)); keep(t70664); t70664r; }); f4378(t70666, t70667, t70668, ({ Arr* t70665 = array(2); spread(t70665, oa_37937); t70665->push(Value(ef_37872)); const Value t70665r = call(at19_37854, undefined, t70665->a, uint32_t(t70665->n)); keep(t70665); t70665r; }), c2_37939, L5_37842); });
(void)({ Value t70674 = ({ Arr* t70669 = array(2); spread(t70669, oa_37937); t70669->push(Value(ef_37872)); const Value t70669r = call(at19_37854, undefined, t70669->a, uint32_t(t70669->n)); keep(t70669); t70669r; }); Value t70675 = ({ Arr* t70670 = array(2); spread(t70670, ob_37938); t70670->push(Value(ef_37872)); const Value t70670r = call(at19_37854, undefined, t70670->a, uint32_t(t70670->n)); keep(t70670); t70670r; }); Value t70676 = ({ Arr* t70671 = array(1); spread(t70671, ob_37938); const Value t70671r = call(at19_37854, undefined, t70671->a, uint32_t(t70671->n)); keep(t70671); t70671r; }); Value t70677 = ({ Arr* t70672 = array(1); spread(t70672, oa_37937); const Value t70672r = call(at19_37854, undefined, t70672->a, uint32_t(t70672->n)); keep(t70672); t70672r; }); f4378(t70674, t70675, t70676, t70677, ({ const Value t70673[] = {c2_37939, Value(((i_37926 < (N8_37870 / 2.0)) ? 0.92 : 0.74))}; call(G.dim8_4353, undefined, t70673, uint32_t(2)); }), L5_37842); });
(void)({ const Value t70678 = L5_37842; ({ const Value t70679[] = {({ Arr* t70680 = array(2); spread(t70680, a2_37935); t70680->push(Value(ef_37872)); const Value t70680r = call(at19_37854, undefined, t70680->a, uint32_t(t70680->n)); keep(t70680); t70680r; }), ({ Arr* t70681 = array(2); spread(t70681, b_37936); t70681->push(Value(ef_37872)); const Value t70681r = call(at19_37854, undefined, t70681->a, uint32_t(t70681->n)); keep(t70681); t70681r; }), ({ Arr* t70682 = array(2); spread(t70682, b_37936); t70682->push(Value(0.02)); const Value t70682r = call(at19_37854, undefined, t70682->a, uint32_t(t70682->n)); keep(t70682); t70682r; }), ({ Arr* t70683 = array(2); spread(t70683, a2_37935); t70683->push(Value(0.02)); const Value t70683r = call(at19_37854, undefined, t70683->a, uint32_t(t70683->n)); keep(t70683); t70683r; }), ({ const Value t70684[] = {c2_37939, Value((0.55 + (0.1 * double(((i_37926 < 2.0) || (i_37926 > (N8_37870 - 3.0)))))))}; call(G.dim8_4353, undefined, t70684, uint32_t(2)); }), Value(3.0)}; invoke(t70678, NM(767), SITE(43682), t70679, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B14_37848, NM(221), SITE(43683)))) {
{
double g_37940 = 0.55; double y_37941 = 5.7;
(void)({ Value t70692 = ({ const Value t70685[] = {Value((am_37865 - (g_37940 * 0.8))), Value((y_37941 - 0.12)), Value((ef_37872 - 0.08))}; call(at19_37854, undefined, t70685, uint32_t(3)); }); Value t70693 = ({ const Value t70686[] = {Value((am_37865 + (g_37940 * 0.8))), Value((y_37941 - 0.12)), Value((ef_37872 - 0.08))}; call(at19_37854, undefined, t70686, uint32_t(3)); }); Value t70694 = ({ const Value t70687[] = {Value((am_37865 + (g_37940 * 1.2))), add(add(Value(y_37941), get(B14_37848, NM(1830), SITE(43684))), Value(0.3)), Value((ef_37872 - 0.08))}; call(at19_37854, undefined, t70687, uint32_t(3)); }); Value t70695 = ({ const Value t70688[] = {Value((am_37865 - (g_37940 * 1.2))), add(add(Value(y_37941), get(B14_37848, NM(1830), SITE(43685))), Value(0.3)), Value((ef_37872 - 0.08))}; call(at19_37854, undefined, t70688, uint32_t(3)); }); f4378(t70692, t70693, t70694, t70695, ({ const Value t70689[] = {({ const Value t70690 = sc_37841; ({ const Value t70691[] = {get(B14_37848, NM(48), SITE(43686))}; invoke(t70690, NM(219), SITE(43687), t70691, uint32_t(1)); }); }), Value(1.06)}; call(G.dim8_4353, undefined, t70689, uint32_t(2)); }), L5_37842); });
}
}
if (truthy(get(B14_37848, NM(136), SITE(43688)))) {
{
double y_37942 = 6.55; double g_37943 = Jmin(1.7, (half6_37864 * 0.4));
(void)({ Value t70700 = ({ const Value t70696[] = {Value((am_37865 - g_37943)), Value(y_37942), Value((-0.5))}; call(at19_37854, undefined, t70696, uint32_t(3)); }); Value t70701 = ({ const Value t70697[] = {Value((am_37865 + g_37943)), Value(y_37942), Value((-0.5))}; call(at19_37854, undefined, t70697, uint32_t(3)); }); Value t70702 = ({ const Value t70698[] = {Value((am_37865 + g_37943)), Value((y_37942 + 0.85)), Value((-0.5))}; call(at19_37854, undefined, t70698, uint32_t(3)); }); Value t70703 = ({ const Value t70699[] = {Value((am_37865 - g_37943)), Value((y_37942 + 0.85)), Value((-0.5))}; call(at19_37854, undefined, t70699, uint32_t(3)); }); f4378(t70700, t70701, t70702, t70703, listed({Value(74.0), Value(78.0), Value(80.0)}), L5_37842); });
(void)({ Value t70708 = ({ const Value t70704[] = {Value(((am_37865 - g_37943) + 0.1)), Value((y_37942 + 0.1)), Value((-0.52))}; call(at19_37854, undefined, t70704, uint32_t(3)); }); Value t70709 = ({ const Value t70705[] = {Value(((am_37865 + g_37943) - 0.1)), Value((y_37942 + 0.1)), Value((-0.52))}; call(at19_37854, undefined, t70705, uint32_t(3)); }); Value t70710 = ({ const Value t70706[] = {Value(((am_37865 + g_37943) - 0.1)), Value((y_37942 + 0.75)), Value((-0.52))}; call(at19_37854, undefined, t70706, uint32_t(3)); }); Value t70711 = ({ const Value t70707[] = {Value(((am_37865 - g_37943) + 0.1)), Value((y_37942 + 0.75)), Value((-0.52))}; call(at19_37854, undefined, t70707, uint32_t(3)); }); f4378(t70708, t70709, t70710, t70711, listed({Value(58.0), Value(62.0), Value(66.0)}), L5_37842); });
}
}
Value cap5_37873 = ({ const Value t70712 = sc_37841; ({ const Value t70713[] = {get(B14_37848, NM(440), SITE(43689))}; invoke(t70712, NM(219), SITE(43690), t70713, uint32_t(1)); }); });
if (truthy(get(B14_37848, NM(885), SITE(43691)))) {
{
double h4_37951 = Jmin((wide4_37862 * 0.3), 5.0);
(void)f4384((l_37859 - 0.15), Value((mid6_37861 - h4_37951)), top3_37868, 0.34, cap5_37873, MISSING, MISSING, at19_37854, sc_37841, L5_37842);
(void)f4384((mid6_37861 + h4_37951), add(r4_37860, Value(0.15)), top3_37868, 0.34, cap5_37873, MISSING, MISSING, at19_37854, sc_37841, L5_37842);
(void)f4384(((mid6_37861 - h4_37951) - 0.15), Value(((mid6_37861 + h4_37951) + 0.15)), (top3_37868 + 0.7), 0.34, cap5_37873, MISSING, MISSING, at19_37854, sc_37841, L5_37842);
}
} else {
(void)f4384((l_37859 - 0.15), add(r4_37860, Value(0.15)), top3_37868, 0.36, cap5_37873, MISSING, MISSING, at19_37854, sc_37841, L5_37842);
}
(void)({ Value t70719 = ({ const Value t70714[] = {Value(l_37859), Value((top3_37868 - 0.32)), Value((-0.47))}; call(at19_37854, undefined, t70714, uint32_t(3)); }); Value t70720 = ({ const Value t70715[] = {r4_37860, Value((top3_37868 - 0.32)), Value((-0.47))}; call(at19_37854, undefined, t70715, uint32_t(3)); }); Value t70721 = ({ const Value t70716[] = {r4_37860, Value(top3_37868), Value((-0.47))}; call(at19_37854, undefined, t70716, uint32_t(3)); }); Value t70722 = ({ const Value t70717[] = {Value(l_37859), Value(top3_37868), Value((-0.47))}; call(at19_37854, undefined, t70717, uint32_t(3)); }); f4378(t70719, t70720, t70721, t70722, ({ const Value t70718[] = {wall6_37853, Value(0.72)}; call(G.dim8_4353, undefined, t70718, uint32_t(2)); }), L5_37842); });
for (Walk t70723(listed({listed({Value(l_37859), Value(0.8)}), listed({r4_37860, Value(0.72)})})); t70723.next();) { const Value t70724 = listOf(t70723.now()); Value x_37952 = element(t70724, 0.0); Value k_37953 = element(t70724, 1.0);
(void)({ Value t70730 = ({ const Value t70725[] = {x_37952, Value((-1.2)), Value(0.6)}; call(at19_37854, undefined, t70725, uint32_t(3)); }); Value t70731 = ({ const Value t70726[] = {x_37952, Value((-1.2))}; call(at19_37854, undefined, t70726, uint32_t(2)); }); Value t70732 = ({ const Value t70727[] = {x_37952, Value(top3_37868)}; call(at19_37854, undefined, t70727, uint32_t(2)); }); Value t70733 = ({ const Value t70728[] = {x_37952, Value(top3_37868), Value(0.6)}; call(at19_37854, undefined, t70728, uint32_t(3)); }); f4378(t70730, t70731, t70732, t70733, ({ const Value t70729[] = {wall6_37853, k_37953}; call(G.dim8_4353, undefined, t70729, uint32_t(2)); }), L5_37842); });
}
Value E2_37875 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN3_4347))});
for (Walk t70734(listed({Value((-1.0)), Value(1.0)})); t70734.next();) { Value side8_37954 = t70734.now();
{
double shade10_37957 = (less(side8_37954, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_37968 = 0.0;
for (; ({ double t70736 = (i_37968 + 1.0); less(Value(t70736), lengthOf(E2_37875, SITE(43692)), 0); }); (i_37968 = (i_37968 + 1.0))) {
{
Value a2_37969 = f4385(element(E2_37875, i_37968), side8_37954, w_37847, C7_37849, sc_37841, m3_37845, dir_37846, out10_37843); Value b_37970 = f4385(element(E2_37875, (i_37968 + 1.0)), side8_37954, w_37847, C7_37849, sc_37841, m3_37845, dir_37846, out10_37843); double H7_37971 = ({ Value t70737 = get(a2_37969, NM(140), SITE(43693)); Jmax(num(t70737), num(get(b_37970, NM(140), SITE(43694)))); }); double n3_37972 = (less(get(B14_37848, NM(1113), SITE(43695)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_37973 = 0.0;
for (; (k_37973 < n3_37972); (k_37973 = (k_37973 + 1.0))) {
{
double u_37974 = (k_37973 / n3_37972); double v_37975 = ((k_37973 + 1.0) / n3_37972);
Value y_37977 = Value((-0.6)); double j_37978 = 0.0;
while (less(y_37977, Value(H7_37971), 0)) {
{
Value y12_37984 = (less(y_37977, Value(0.0), 0) ? Value(0.0) : ({ Value t70739 = y_37977; add(t70739, get(B14_37848, NM(1831), SITE(43696))); })); Value ha_37985 = ({ const Value t70740[] = {get(a2_37969, NM(140), SITE(43697)), get(b_37970, NM(140), SITE(43698)), Value(u_37974)}; call(G.mix3_265, undefined, t70740, uint32_t(3)); }); Value hb_37986 = ({ const Value t70741[] = {get(a2_37969, NM(140), SITE(43699)), get(b_37970, NM(140), SITE(43700)), Value(v_37975)}; call(G.mix3_265, undefined, t70741, uint32_t(3)); });
if (less(y_37977, Value(Jmax(num(ha_37985), num(hb_37986))), 0)) {
(void)({ Value t70747 = f4389(u_37974, y_37977, ha_37985, a2_37969, b_37970, side8_37954, out10_37843); Value t70748 = f4389(v_37975, y_37977, hb_37986, a2_37969, b_37970, side8_37954, out10_37843); Value t70749 = f4389(v_37975, y12_37984, hb_37986, a2_37969, b_37970, side8_37954, out10_37843); Value t70750 = f4389(u_37974, y12_37984, ha_37985, a2_37969, b_37970, side8_37954, out10_37843); f4378(t70747, t70748, t70749, t70750, ({ const Value t70742[] = {({ double t70745 = (120.0 + j_37978); double t70746 = ({ double t70744 = ({ double t70743 = (i_37968 * 2.0); (t70743 + k_37973); }); (t70744 + (less(side8_37954, Value(0.0), 1) ? 50.0 : 0.0)); }); f4377(wall6_37853, Value(t70745), t70746, Jmax(0.0, num(y_37977)), B14_37848, sd_37852); }), Value(shade10_37957)}; call(G.dim8_4353, undefined, t70742, uint32_t(2)); }), L5_37842); });
}
(void)(y_37977 = y12_37984);
(j_37978 = (j_37978 + 1.0));
}
}
}
} }
(void)({ Value t70752 = f4386(a2_37969, get(a2_37969, NM(140), SITE(43701)), (-0.1), side8_37954, out10_37843); Value t70753 = f4386(b_37970, get(b_37970, NM(140), SITE(43702)), (-0.1), side8_37954, out10_37843); Value t70754 = f4386(b_37970, add(get(b_37970, NM(140), SITE(43703)), Value(0.2)), (-0.1), side8_37954, out10_37843); Value t70755 = f4386(a2_37969, add(get(a2_37969, NM(140), SITE(43704)), Value(0.2)), (-0.1), side8_37954, out10_37843); f4378(t70752, t70753, t70754, t70755, ({ const Value t70751[] = {cap5_37873, Value((shade10_37957 + 0.06))}; call(G.dim8_4353, undefined, t70751, uint32_t(2)); }), L5_37842); });
(void)({ Value t70759 = f4386(a2_37969, add(get(a2_37969, NM(140), SITE(43705)), Value(0.2)), (-0.1), side8_37954, out10_37843); Value t70760 = f4386(b_37970, add(get(b_37970, NM(140), SITE(43706)), Value(0.2)), (-0.1), side8_37954, out10_37843); Value t70761 = f4386(b_37970, add(get(b_37970, NM(140), SITE(43707)), Value(0.2)), 0.5, side8_37954, out10_37843); Value t70762 = f4386(a2_37969, add(get(a2_37969, NM(140), SITE(43708)), Value(0.2)), 0.5, side8_37954, out10_37843); f4378(t70759, t70760, t70761, t70762, ({ const Value t70756 = sc_37841; ({ const Value t70757[] = {({ const Value t70758[] = {cap5_37873, Value(1.04)}; call(G.dim8_4353, undefined, t70758, uint32_t(2)); })}; invoke(t70756, NM(512), SITE(43709), t70757, uint32_t(1)); }); }), L5_37842); });
(void)({ Value t70764 = f4386(a2_37969, add(get(a2_37969, NM(140), SITE(43710)), Value(0.2)), 0.5, side8_37954, out10_37843); Value t70765 = f4386(b_37970, add(get(b_37970, NM(140), SITE(43711)), Value(0.2)), 0.5, side8_37954, out10_37843); Value t70766 = f4386(b_37970, Value((num(get(b_37970, NM(140), SITE(43712))) - 0.8)), 0.5, side8_37954, out10_37843); Value t70767 = f4386(a2_37969, Value((num(get(a2_37969, NM(140), SITE(43713))) - 0.8)), 0.5, side8_37954, out10_37843); f4378(t70764, t70765, t70766, t70767, ({ const Value t70763[] = {wall6_37853, Value(0.7)}; call(G.dim8_4353, undefined, t70763, uint32_t(2)); }), L5_37842); });
}
} }
Value z_37958 = f4385(Value((-G.RUN3_4347)), side8_37954, w_37847, C7_37849, sc_37841, m3_37845, dir_37846, out10_37843);
(void)({ Value t70769 = f4386(z_37958, Value((-0.6)), (-0.1), side8_37954, out10_37843); Value t70770 = f4386(z_37958, Value((-0.6)), 0.5, side8_37954, out10_37843); Value t70771 = f4386(z_37958, add(get(z_37958, NM(140), SITE(43714)), Value(0.2)), 0.5, side8_37954, out10_37843); Value t70772 = f4386(z_37958, add(get(z_37958, NM(140), SITE(43715)), Value(0.2)), (-0.1), side8_37954, out10_37843); f4378(t70769, t70770, t70771, t70772, ({ const Value t70768[] = {wall6_37853, Value(0.95)}; call(G.dim8_4353, undefined, t70768, uint32_t(2)); }), L5_37842); });
}
}
(void)({ G.clamp4_264; undefined; });
(void)({ G.mixc8_4354; undefined; });
(void)({ G.nearOf_298; undefined; });
(void)({ G.farOf_299; undefined; });
return undefined;
}
// age2 132312
double f4397(double s2_38043, Value t_37994, Value K2_37998) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t71379[] = {Value(double(i32(num(get(t_37994, NM(103), SITE(43996)))) | i32(0.0))), Value(1242.0), Value(f4396(s2_38043, t_37994, K2_37998))}; call(G.hash_268, undefined, t71379, uint32_t(3)); }))));
}
// half0 132358
double f4404(Value p_38097) { 
return ((num(({ Value t71401 = get(p_38097, NM(768), SITE(44010)); add(t71401, get(p_38097, NM(774), SITE(44011))); })) / 2.0) + 1.0);
}
// x 134980
double f4479(double k_38728) { 
return ((0.13 * std::sin((k_38728 * 1.7))) - 0.05);
}
// function 135026
Value w4488(const Call& c) { (void)c;   const Value out10_38548 = c.fn->held_()[0];  Value i_38770 = c[0]; Value X_38771 = c[1]; 
if ((less(X_38771, Value(6.0), 0) && less(X_38771, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t72077(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t72077.next();) { const Value t72078 = listOf(t72077.now()); Value o_38772 = element(t72078, 0.0); Value g_38773 = element(t72078, 1.0);
{
Value c2_38774 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_38775 = add(X_38771, Value(9.0));
(void)({ const Value t72079 = out10_38548; ({ const Value t72080[] = {made(SHAPE(682), {listed({listed({x_38775, Value((num(o_38772) - 0.09))}), listed({add(x_38775, Value(1.9)), Value((num(o_38772) - 0.09))}), listed({add(x_38775, Value(1.9)), add(o_38772, Value(0.09))}), listed({x_38775, add(o_38772, Value(0.09))})}), c2_38774})}; invoke(t72079, NM(2), SITE(44255), t72080, uint32_t(1)); }); });
(void)({ const Value t72081 = out10_38548; ({ const Value t72082[] = {made(SHAPE(682), {listed({listed({add(x_38775, Value(1.9)), Value((num(o_38772) - 0.32))}), listed({add(x_38775, Value(3.0)), o_38772}), listed({add(x_38775, Value(3.0)), o_38772}), listed({add(x_38775, Value(1.9)), add(o_38772, Value(0.32))})}), c2_38774})}; invoke(t72081, NM(2), SITE(44256), t72082, uint32_t(1)); }); });
(void)({ g_38773; undefined; });
}
}
return undefined;
}
// bb 137957
double f4629(Value y_39806, Box* B14_39777, Box* D11_39778, Value o_39792, Value r5_39786, Value rise_39793, Value rear2_39795) { Globals& G = *now_; 
return ({ Value t74152 = add(add(B14_39777->v, D11_39778->v), o_39792); (num(t74152) - (num(({ const Value t74151[] = {Value(((num(y_39806) - num(get(r5_39786, NM(368), SITE(45869)))) / num(rise_39793)))}; call(G.clamp4_264, undefined, t74151, uint32_t(1)); })) * num(rear2_39795))); });
}
Value w4629(const Call& c) { (void)c; Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_39792 = c.fn->held_()[2]; const Value r5_39786 = c.fn->held_()[3]; const Value rise_39793 = c.fn->held_()[4]; const Value rear2_39795 = c.fn->held_()[5]; return Value(f4629(c[0], B14_39777, D11_39778, o_39792, r5_39786, rise_39793, rear2_39795)); }
// L5 139717
Value f4817(Value pts3_40914, double w_40915, Value col_40916, Value tone3_40900, Value c2_40895, Value m3_40898, Value x_40896, double e_40911, Value y_40897) { 
(void)({ const Value t75886 = ({ const Value t75885[] = {col_40916}; call(tone3_40900, undefined, t75885, uint32_t(1)); }); set(c2_40895, NM(289), t75886, SITE(47258)); t75886; });
(void)({ const double t75887 = Jmax(0.9, (w_40915 * num(m3_40898))); set(c2_40895, NM(290), Value(t75887), SITE(47259)); t75887; });
(void)({ const Value t75888 = c2_40895; invoke(t75888, NM(119), SITE(47260), nullptr, uint32_t(0)); });
(void)({ const Value t75889 = pts3_40914; ({ const Value t75890[] = {Value(function(w4818, "", 2, {c2_40895, x_40896, Value(e_40911), y_40897, m3_40898}, 2))}; invoke(t75889, NM(21), SITE(47261), t75890, uint32_t(1)); }); });
(void)({ const Value t75891 = c2_40895; invoke(t75891, NM(291), SITE(47262), nullptr, uint32_t(0)); });
return undefined;
}
// places2 139932
Value f4835(Value S44_40982, Value E2_40980, double a2_40969, Value b_40970, Value L5_40965, Value F6_40981, bool home2_40983, Value m3_40967, Value sc_40964, Value S03_40968, Value seats3_40984, Value out10_40966, Value cache2_40971) { Globals& G = *now_; 
if (truthy(get(S44_40982, NM(491), SITE(47349)))) {
(void)f4836(S44_40982, E2_40980, a2_40969, b_40970, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968);
}
Value wide4_40989 = ({ const Value t76191 = get(S44_40982, NM(62), SITE(47350)); truthy(t76191) ? t76191 : Value(12.1); });
{ double X_41005 = a2_40969;
for (; less(Value(X_41005), b_40970, 0); (void)(X_41005 = (X_41005 + 20.0))) {
if ((({ double t76193 = X_41005; less(Value(t76193), add(E2_40980, Value(40.0)), 0); }) && ({ double t76194 = X_41005; (t76194 > ((-G.BACK4_4618) - 20.0)); }))) {
for (Walk t76195(listed({Value((-1.0)), Value(1.0)})); t76195.next();) { Value s2_41006 = t76195.now();
{
double o_41007 = (less(s2_41006, Value(0.0), 0) ? G.EL2_4613 : G.ER2_4614);
(void)({ double t76196 = X_41005; double t76197 = (X_41005 + 20.0); double t76198 = (o_41007 + (num(s2_41006) * (truthy(get(S44_40982, NM(491), SITE(47351))) ? 17.2 : 12.2))); f4858(Value(t76196), Value(t76197), o_41007, Value(t76198), Value((-0.005)), f4837(X_41005, S44_40982, sc_40964), 0.0, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
}
}
} }
(void)({ wide4_40989; undefined; });
for (Walk t76199(listed({Value((-1.0)), Value(1.0)})); t76199.next();) { Value s2_41008 = t76199.now();
{ Box* n3_41009 = box(Value(std::floor(((a2_40969 - 45.0) / G.G15_4621))));
for (bool t76200 = false;; t76200 = true) { if (t76200) { n3_41009 = box(n3_41009->v); (n3_41009->v = Value((num(n3_41009->v) + 1.0)));
 } if (!less(Value((({ Value t76201 = n3_41009->v; (num(t76201) * G.G15_4621); }) - 10.0)), b_40970, 0)) break;
{
Value K2_41010 = f4451(S44_40982, n3_41009->v, s2_41008, F6_40981, 1.0);
if (truthy(({ const bool t76202 = home2_40983; !t76202 ? Value(t76202) : get(m3_40967, NM(425), SITE(47352)); }))) {
{
if ((less(s2_41008, Value(0.0), 0) && equal(n3_41009->v, Value(1.0)))) {
{
(void)({ const Value t76205 = ({ const Value t76203 = get(K2_41010, NM(116), SITE(47353)); ({ const Value t76204[] = {Value(function(w4838, "", 1, {}, 2))}; invoke(t76203, NM(70), SITE(47354), t76204, uint32_t(1)); }); }); set(K2_41010, NM(116), t76205, SITE(47355)); t76205; });
(void)({ const double t76206 = 0.0; set(get(K2_41010, NM(579), SITE(47356)), NM(82), Value(t76206), SITE(47357)); t76206; });
}
}
(void)f4796(K2_41010, f4795(m3_40967, get(m3_40967, NM(425), SITE(47358))));
}
}
Value low9_41012 = construct(global(NM(653), SITE(47359)), nullptr, uint32_t(0));
for (Walk t76207(get(K2_41010, NM(116), SITE(47360))); t76207.next();) { Value f3_41021 = t76207.now();
{
double X_41022 = (num(({ Value t76208 = element(element(get(f3_41021, NM(124), SITE(47361)), 0.0), 0.0); add(t76208, element(element(get(f3_41021, NM(124), SITE(47362)), 2.0), 0.0)); })) / 2.0);
if (!f4855(Value(X_41022), a2_40969, b_40970)) {
continue;
}
Value y_41023 = f4840(get(f3_41021, NM(127), SITE(47363)), S44_40982, low9_41012, a2_40969, b_40970, sc_40964, s2_41008, S03_40968, cache2_40971, out10_40966); Value q2_41024 = ({ const Value t76209 = get(f3_41021, NM(124), SITE(47364)); ({ const Value t76210[] = {Value(function(w4841, "", 1, {y_41023, s2_41008, out10_40966, cache2_40971, sc_40964, S03_40968}, 2))}; invoke(t76209, NM(16), SITE(47365), t76210, uint32_t(1)); }); });
(void)({ const Value t76211 = L5_40965; ({ const Value t76212[] = {element(q2_41024, 0.0), element(q2_41024, 1.0), element(q2_41024, 2.0), element(q2_41024, 3.0), (truthy(get(f3_41021, NM(174), SITE(47374))) ? f4856(get(f3_41021, NM(186), SITE(47366)), sc_40964) : (((equal(get(f3_41021, NM(152), SITE(47369)), Value(2.0)) && (std::fabs(({ Value t76215 = element(element(get(f3_41021, NM(124), SITE(47370)), 1.0), 0.0); (num(t76215) - num(element(element(get(f3_41021, NM(124), SITE(47371)), 0.0), 0.0))); })) > 0.5)) && (({ Value t76216 = element(element(get(f3_41021, NM(124), SITE(47372)), 2.0), 1.0); (num(t76216) - num(element(element(get(f3_41021, NM(124), SITE(47373)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t76213 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t76214[] = {Value(function(w4842, "", 1, {f3_41021}, 2))}; invoke(t76213, NM(16), SITE(47367), t76214, uint32_t(1)); }); }) : get(f3_41021, NM(186), SITE(47368)))), get(f3_41021, NM(152), SITE(47375))}; invoke(t76211, NM(767), SITE(47376), t76212, uint32_t(6)); }); });
}
}
(void)({ const Value t76217 = get(K2_41010, NM(579), SITE(47377)); ({ const Value t76218[] = {Value(function(w4843, "", 1, {seats3_40984, Value(a2_40969), b_40970, s2_41008, S44_40982, low9_41012, sc_40964, S03_40968, cache2_40971, out10_40966}, 2))}; invoke(t76217, NM(21), SITE(47378), t76218, uint32_t(1)); }); });
(void)({ const Value t76219 = get(K2_41010, NM(197), SITE(47379)); ({ const Value t76220[] = {Value(function(w4844, "", 2, {S44_40982, out10_40966, Value(reinterpret_cast<uint64_t>(n3_41009), 0), s2_41008, Value(a2_40969), b_40970, cache2_40971, sc_40964, S03_40968}, 2))}; invoke(t76219, NM(21), SITE(47380), t76220, uint32_t(1)); }); });
}
} }
}
{
double n3_41036 = 0.0;
for (Walk t76221(f4452(S44_40982, Value(a2_40969), Value(Jmin(num(b_40970), num(E2_40980))), F6_40981)); t76221.next();) { Value q2_41037 = t76221.now();
if (truthy(({ const Value t76224 = ({ const Value t76222 = get(q2_41037, NM(186), SITE(47381)); !truthy(t76222) ? t76222 : Value(f4855(element(element(get(q2_41037, NM(124), SITE(47382)), 0.0), 0.0), a2_40969, b_40970)); }); !truthy(t76224) ? t76224 : Value(({ Value t76223 = element(element(get(q2_41037, NM(124), SITE(47383)), 1.0), 0.0); less(t76223, Value((-G.BACK4_4618)), 1); })); }))) {
{
double h4_41038 = (truthy(get(q2_41037, NM(522), SITE(47385))) ? (0.01 + (0.004 * num(get(q2_41037, NM(522), SITE(47384))))) : (0.008 + (0.004 * Jmod(({ const double t76225 = n3_41036; n3_41036 = (t76225 + 1.0); t76225; }), 3.0))));
(void)({ const Value t76226 = L5_40965; ({ Arr* t76227 = array(3); spread(t76227, ({ const Value t76228 = get(q2_41037, NM(124), SITE(47386)); ({ const Value t76229[] = {Value(function(w4845, "", 2, {Value(h4_41038), q2_41037, out10_40966, cache2_40971, sc_40964, S03_40968}, 2))}; invoke(t76228, NM(16), SITE(47387), t76229, uint32_t(1)); }); })); t76227->push(f4856(get(q2_41037, NM(186), SITE(47388)), sc_40964)); t76227->push(Value(0.0)); const Value t76227r = invoke(t76226, NM(767), SITE(47389), t76227->a, uint32_t(t76227->n)); keep(t76227); t76227r; }); });
}
}
}
}
if (equal(get(S44_40982, NM(93), SITE(47390)), Value(1.0))) {
{
Value lime_41042 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t76230(listed({Value((G.EL2_4613 + 0.2)), Value((G.ER2_4614 - 0.2)), Value(G.MID3_4619)})); t76230.next();) { Value o_41043 = t76230.now();
{ double X_41044 = (std::ceil((a2_40969 / 5.0)) * 5.0);
for (; less(Value(X_41044), b_40970, 0); (void)(X_41044 = (X_41044 + 5.0))) {
if ((({ double t76232 = X_41044; (t76232 > (-G.BACK4_4618)); }) && less(Value(X_41044), E2_40980, 0))) {
(void)({ double t76234 = X_41044; double t76235 = ({ double t76233 = X_41044; (t76233 + (equal(o_41043, Value(G.MID3_4619)) ? 2.4 : 5.0)); }); double t76236 = (num(o_41043) - 0.05); f4858(Value(t76234), Value(t76235), t76236, add(o_41043, Value(0.05)), Value(0.012), lime_41042, 3.0, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
} }
}
if (f4855(Value(0.0), a2_40969, b_40970)) {
{
(void)({ double t76237 = (G.EL2_4613 + 0.2); f4858(Value((-0.1)), Value(0.1), t76237, Value((G.ER2_4614 - 0.2)), Value(0.014), lime_41042, 3.0, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t76238 = (G.EL2_4613 + 0.2); f4858(Value((-0.4)), Value((-0.34)), t76238, Value((G.ER2_4614 - 0.2)), Value(0.014), lime_41042, 3.0, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
}
if (f4855(F6_40981, a2_40969, b_40970)) {
{ double i_41045 = 0.0;
for (; (i_41045 < 16.0); (i_41045 = (i_41045 + 1.0))) {
for (Walk t76240(listed({Value(0.0), Value(1.0)})); t76240.next();) { Value j_41046 = t76240.now();
(void)({ Value t76243 = add(F6_40981, Value((num(j_41046) * 0.6))); Value t76244 = add(add(F6_40981, Value((num(j_41046) * 0.6))), Value(0.6)); double t76245 = ({ double t76241 = (G.EL2_4613 + 0.2); (t76241 + (i_41045 * 0.62)); }); double t76246 = (({ double t76242 = (G.EL2_4613 + 0.2); (t76242 + (i_41045 * 0.62)); }) + 0.62); f4858(t76243, t76244, t76245, Value(t76246), Value(0.014), (truthy(double(i32(num(add(Value(i_41045), j_41046))) & i32(1.0))) ? lime_41042 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
} }
}
}
}
return undefined;
}
// at19 140268
Value f4882(Value X_41345, double o_41346, Value h4_41347, Value A3_41337, Value m3_41339, Value e_41342) { 
Value p_41348 = ({ const Value t76676 = get(A3_41337, NM(1565), SITE(47669)); ({ const Value t76677[] = {add(get(m3_41339, NM(103), SITE(47670)), X_41345), Value(o_41346), h4_41347}; invoke(t76676, NM(1059), SITE(47671), t76677, uint32_t(3)); }); });
return listed({Value(({ Value t76678 = element(p_41348, 0.0); (num(t76678) - num(element(e_41342, 0.0))); })), Value(({ Value t76679 = element(p_41348, 1.0); (num(t76679) - num(element(e_41342, 1.0))); })), Value(({ Value t76680 = element(p_41348, 2.0); (num(t76680) - num(element(e_41342, 2.0))); }))});
}
// line10 140374
Value f4895(Value p_41420, Value X_41408, Value k_41412, Value b_41409, Value e_41407) { 
double d_41421 = 0.006; Value w_41422 = listed({Value((num(element(X_41408, 0.0)) * d_41421)), Value(0.0), Value((num(element(X_41408, 2.0)) * d_41421))});
for (Walk t76868(listed({listed({element(k_41412, 0.0), Value((-1.0))}), listed({element(k_41412, 0.0), Value(1.0)}), listed({p_41420, Value(1.0)}), listed({element(k_41412, 0.0), Value((-1.0))}), listed({p_41420, Value(1.0)}), listed({p_41420, Value((-1.0))})})); t76868.next();) { const Value t76869 = listOf(t76868.now()); Value o_41426 = element(t76869, 0.0); Value g_41427 = element(t76869, 1.0);
(void)f4893(f4896(o_41426, g_41427, w_41422), 0.012, 0.012, b_41409, e_41407);
}
return undefined;
}
// rear 144465
Value w5086(const Call& c) { (void)c;   const Value box11_42532 = c.fn->held_()[0]; const Value glass3_42536 = c.fn->held_()[1]; const double h4_42530 = num(c.fn->held_()[2]); const double W9_42533 = num(c.fn->held_()[3]); const double low9_42537 = num(c.fn->held_()[4]); const Value sec7_42534 = c.fn->held_()[5];  Value P15_42543 = c[0]; 
(void)({ const Value t78301 = P15_42543; ({ const Value t78302[] = {f5081(undefined, sec7_42534)}; invoke(t78301, NM(116), SITE(48675), t78302, uint32_t(1)); }); });
if (!truthy(box11_42532)) {
{
(void)({ const Value t78303 = P15_42543; ({ const Value t78304[] = {glass3_42536, TX(70)}; invoke(t78303, NM(116), SITE(48676), t78304, uint32_t(2)); }); });
}
} else {
(void)({ const Value t78305 = P15_42543; ({ const Value t78306[] = {glue({TX(2725), Value((h4_42530 - 6.0))}), Value(0.8), TX(123), Value(0.7)}; invoke(t78305, NM(117), SITE(48677), t78306, uint32_t(4)); }); });
}
(void)({ const Value t78307 = P15_42543; ({ const Value t78308[] = {TX(60), glue({TX(89), Value((W9_42533 * 0.72)), TX(1), Value((low9_42537 * 0.62)), TX(2726), Value((W9_42533 * 0.2)), TX(2727), Value((low9_42537 * 0.16)), TX(2726), Value(((-W9_42533) * 0.2)), TX(91)})}; invoke(t78307, NM(133), SITE(48678), t78308, uint32_t(2)); }); });
(void)({ const Value t78309 = P15_42543; ({ const Value t78310[] = {glue({TX(89), Value(((-W9_42533) * 0.9)), TX(1), Value((low9_42537 * 0.34)), TX(2726), Value((W9_42533 * 1.8)), TX(2727), Value((low9_42537 * 0.12)), TX(2726), Value(((-W9_42533) * 1.8)), TX(91)}), TX(281)}; invoke(t78309, NM(116), SITE(48679), t78310, uint32_t(2)); }); });
(void)({ const Value t78311 = P15_42543; ({ const Value t78312[] = {Value(0.0), Value((low9_42537 * 0.52)), Value(50.0), Value(11.0)}; invoke(t78311, NM(136), SITE(48680), t78312, uint32_t(4)); }); });
(void)({ const Value t78313 = P15_42543; ({ const Value t78314[] = {glue({TX(89), Value(((-W9_42533) * 0.8)), TX(2728), Value((W9_42533 * 1.6)), TX(2729), Value(((-W9_42533) * 1.6)), TX(91)}), TX(119)}; invoke(t78313, NM(116), SITE(48681), t78314, uint32_t(2)); }); });
return undefined;
}
// function 144932
Value w5168(const Call& c) { (void)c;   const Value skin4_42831 = c.fn->held_()[0];  Value p_43005 = c[0]; 
return Value(({ Value t79664 = ({ const Value t79662 = skin4_42831; ({ const Value t79663[] = {element(p_43005, 1.0)}; invoke(t79662, NM(149), SITE(49446), t79663, uint32_t(1)); }); }); (num(t79664) - num(element(p_43005, 2.0))); }));
}
// on14 144979
Value f5182(Value z_43056, double x_43057, Value n3_42820, Value m3_42821, double M7_42814, Value ring7_42818) { Globals& G = *now_; 
double i_43058 = 0.0;
while ((({ double t79705 = i_43058; (t79705 < (num(n3_42820) - 2.0)); }) && less(f5151(Value((i_43058 + 1.0)), ring7_42818), z_43056, 0))) {
(i_43058 = (i_43058 + 1.0));
}
Value u_43059 = ({ const Value t79706[] = {Value(({ double t79708 = (num(z_43056) - num(f5151(Value(i_43058), ring7_42818))); (t79708 / ({ Value t79707 = f5151(Value((i_43058 + 1.0)), ring7_42818); (num(t79707) - num(f5151(Value(i_43058), ring7_42818))); })); }))}; call(G.clamp4_264, undefined, t79706, uint32_t(1)); });
return add(({ const Value t79709[] = {f5183(element(ring7_42818, i_43058), m3_42821, M7_42814, x_43057), f5183(element(ring7_42818, (i_43058 + 1.0)), m3_42821, M7_42814, x_43057), u_43059}; call(G.mix3_265, undefined, t79709, uint32_t(3)); }), Value(0.5));
}
// e 145233
double f5228(double v_43430) { 
return (Jsign(v_43430) * Jpow(std::fabs(v_43430), 0.62));
}
// pits 147927
Value f5311(Value A3_43863, Value s2_43864, double from4_43865, Value K2_43866, Value L5_43867, double veil4_43868, double cover3_43869, Value wet7_43870) { Globals& G = *now_; 
Value w_43871 = get(A3_43863, NM(4), SITE(49789));
if (truthy(({ const Value t80346 = get(w_43871, NM(457), SITE(49790)); truthy(t80346) ? t80346 : get(A3_43863, NM(548), SITE(49791)); }))) {
return undefined;
}
Value age2_43872 = ({ const Value t80347[] = {w_43871}; call(G.ageOf_1930, undefined, t80347, uint32_t(1)); }); Value l_43873 = ({ const Value t80348 = age2_43872; ({ const Value t80349[] = {Value(from4_43865), add(s2_43864, Value(G.SEEN4_4893))}; invoke(t80348, NM(1975), SITE(49792), t80349, uint32_t(2)); }); }); Value gl_43874 = get(A3_43863, NM(537), SITE(49793)); Value T6_43875 = get(A3_43863, NM(1565), SITE(49794)); Value E2_43876 = get(A3_43863, NM(287), SITE(49795));
if (!truthy(lengthOf(l_43873, SITE(49796)))) {
return undefined;
}
double n3_43877 = 0.0;
for (Walk t80350(l_43873); t80350.next();) { Value p_43889 = t80350.now();
{
Value more8_43890 = ({ Value t80351 = G.MORE2_4901; element(t80351, get(p_43889, NM(152), SITE(49797))); }); double a0_43891 = (({ Value t80352 = get(p_43889, NM(103), SITE(49798)); (num(t80352) - num(get(p_43889, NM(85), SITE(49799)))); }) - num(more8_43890)); Value b0_43892 = add(({ Value t80353 = get(p_43889, NM(103), SITE(49800)); add(t80353, get(p_43889, NM(85), SITE(49801))); }), more8_43890); Value q2_43893 = ({ const Value t80354 = w_43871; ({ const Value t80355[] = {get(p_43889, NM(103), SITE(49802))}; invoke(t80354, NM(661), SITE(49803), t80355, uint32_t(1)); }); }); double r4_43894 = (({ double t80357 = G.OURS_289; (t80357 - num(({ const Value t80356[] = {q2_43893}; call(G.nearOf_298, undefined, t80356, uint32_t(1)); }))); }) - 0.01); double left_43895 = (({ double t80359 = G.OURS_289; (t80359 - num(({ const Value t80358[] = {q2_43893}; call(G.farOf_299, undefined, t80358, uint32_t(1)); }))); }) + 0.01); double x02_43896 = ({ double t80361 = Jmax(left_43895, (({ Value t80360 = get(p_43889, NM(7), SITE(49804)); (num(t80360) - num(get(p_43889, NM(4), SITE(49805)))); }) - num(more8_43890))); (t80361 - num(get(p_43889, NM(7), SITE(49806)))); }); double x12_43897 = ({ double t80363 = Jmin(r4_43894, num(add(({ Value t80362 = get(p_43889, NM(7), SITE(49807)); add(t80362, get(p_43889, NM(4), SITE(49808))); }), more8_43890))); (t80363 - num(get(p_43889, NM(7), SITE(49809)))); }); double m3_43898 = Jmax(1.0, std::ceil(({ double t80364 = (num(b0_43892) - a0_43891); (t80364 / G.STEP12_4895); })));
if ((((x12_43897 <= x02_43896) || less(b0_43892, Value(from4_43865), 0)) || ({ double t80366 = ({ double t80365 = n3_43877; (t80365 + ((m3_43898 * 6.0) * G.V2_4894)); }); less(Value(t80366), lengthOf(G.F4_4897, SITE(49810)), 1); }))) {
continue;
}
{ double i_43899 = 0.0;
for (; (i_43899 < m3_43898); (i_43899 = (i_43899 + 1.0))) {
{
double a3_43900 = (a0_43891 + (({ double t80368 = (num(b0_43892) - a0_43891); (t80368 * i_43899); }) / m3_43898)); double b2_43901 = (a0_43891 + (({ double t80369 = (num(b0_43892) - a0_43891); (t80369 * (i_43899 + 1.0)); }) / m3_43898)); Value ya_43902 = ({ const Value t80370 = w_43871; ({ const Value t80371[] = {Value(a3_43900)}; invoke(t80370, NM(42), SITE(49811), t80371, uint32_t(1)); }); }); Value yb_43903 = ({ const Value t80372 = w_43871; ({ const Value t80373[] = {Value(b2_43901)}; invoke(t80372, NM(42), SITE(49812), t80373, uint32_t(1)); }); });
(void)({ const Value t80374 = T6_43875; ({ const Value t80375[] = {Value(a3_43900), G.Q3_4898}; invoke(t80374, NM(81), SITE(49813), t80375, uint32_t(2)); }); });
(void)({ const Value t80376 = T6_43875; ({ const Value t80377[] = {Value(b2_43901), G.R4_4899}; invoke(t80376, NM(81), SITE(49814), t80377, uint32_t(2)); }); });
for (Walk t80378(G.CORNER3_4900); t80378.next();) { const Value t80379 = listOf(t80378.now()); Value e_43904 = element(t80379, 0.0); Value k2_43905 = element(t80379, 1.0);
{
Value t_43906 = (truthy(e_43904) ? G.R4_4899 : G.Q3_4898); double o_43907 = (less(k2_43905, Value(0.0), 0) ? x02_43896 : x12_43897); Value z_43908 = add(get(p_43889, NM(7), SITE(49815)), Value(o_43907));
(void)({ Value t80384 = G.F4_4897; double t80385 = ({ const double t80382 = n3_43877; n3_43877 = (t80382 + 1.0); t80382; }); ({ const double t80383 = ({ Value t80381 = ({ Value t80380 = get(t_43906, NM(7), SITE(49816)); add(t80380, Value((std::cos(num(get(t_43906, NM(60), SITE(49817)))) * num(z_43908)))); }); (num(t80381) - num(element(E2_43876, 0.0))); }); put(t80384, Value(t80385), Value(t80383)); t80383; }); });
(void)({ Value t80389 = G.F4_4897; double t80390 = ({ const double t80387 = n3_43877; n3_43877 = (t80387 + 1.0); t80387; }); ({ const double t80388 = ({ Value t80386 = (truthy(e_43904) ? yb_43903 : ya_43902); (num(t80386) - num(element(E2_43876, 1.0))); }); put(t80389, Value(t80390), Value(t80388)); t80388; }); });
(void)({ Value t80395 = G.F4_4897; double t80396 = ({ const double t80393 = n3_43877; n3_43877 = (t80393 + 1.0); t80393; }); ({ const double t80394 = ({ Value t80392 = ({ Value t80391 = get(t_43906, NM(522), SITE(49818)); add(t80391, Value((std::sin(num(get(t_43906, NM(60), SITE(49819)))) * num(z_43908)))); }); (num(t80392) - num(element(E2_43876, 2.0))); }); put(t80395, Value(t80396), Value(t80394)); t80394; }); });
(void)({ Value t80399 = G.F4_4897; ({ const double t80398 = o_43907; put(t80399, Value(({ const double t80397 = n3_43877; n3_43877 = (t80397 + 1.0); t80397; })), Value(t80398)); t80398; }); });
(void)({ Value t80403 = G.F4_4897; double t80404 = ({ const double t80401 = n3_43877; n3_43877 = (t80401 + 1.0); t80401; }); ({ const double t80402 = ({ double t80400 = (truthy(e_43904) ? b2_43901 : a3_43900); (t80400 - num(get(p_43889, NM(103), SITE(49820)))); }); put(t80403, Value(t80404), Value(t80402)); t80402; }); });
(void)({ Value t80408 = G.F4_4897; double t80409 = ({ const double t80406 = n3_43877; n3_43877 = (t80406 + 1.0); t80406; }); ({ const Value t80407 = ({ Value t80405 = get(p_43889, NM(152), SITE(49821)); add(t80405, Value(Jmin(0.9, num(get(p_43889, NM(64), SITE(49822)))))); }); put(t80408, Value(t80409), t80407); t80407; }); });
(void)({ Value t80412 = G.F4_4897; double t80413 = ({ const double t80410 = n3_43877; n3_43877 = (t80410 + 1.0); t80410; }); ({ const Value t80411 = get(p_43889, NM(7), SITE(49823)); put(t80412, Value(t80413), t80411); t80411; }); });
(void)({ Value t80416 = G.F4_4897; double t80417 = ({ const double t80414 = n3_43877; n3_43877 = (t80414 + 1.0); t80414; }); ({ const Value t80415 = get(p_43889, NM(516), SITE(49824)); put(t80416, Value(t80417), t80415); t80415; }); });
(void)({ Value t80420 = G.F4_4897; double t80421 = ({ const double t80418 = n3_43877; n3_43877 = (t80418 + 1.0); t80418; }); ({ const Value t80419 = get(p_43889, NM(472), SITE(49825)); put(t80420, Value(t80421), t80419); t80419; }); });
{ double c2_43909 = 0.0;
for (; (c2_43909 < 16.0); (c2_43909 = (c2_43909 + 1.0))) {
(void)({ Value t80426 = G.F4_4897; double t80427 = ({ const double t80424 = n3_43877; n3_43877 = (t80424 + 1.0); t80424; }); ({ const Value t80425 = ({ Value t80423 = get(p_43889, NM(365), SITE(49826)); element(t80423, c2_43909); }); put(t80426, Value(t80427), t80425); t80425; }); });
} }
}
}
}
} }
}
}
if (!truthy(n3_43877)) {
return undefined;
}
Value sun_43878 = get(get(K2_43866, NM(544), SITE(49827)), NM(501), SITE(49828)); double up6_43879 = Jmax(0.02, std::sin(num(get(sun_43878, NM(547), SITE(49829))))); double at19_43880 = ({ Value t80430 = add(s2_43864, Value(25.0)); Jmin(num(t80430), num(get(({ const Value t80428 = l_43873; ({ const Value t80429[] = {Value((-1.0))}; invoke(t80428, NM(81), SITE(49830), t80429, uint32_t(1)); }); }), NM(103), SITE(49831)))); }); Value k_43881 = ({ const Value t80431 = age2_43872; ({ const Value t80432[] = {Value(at19_43880)}; invoke(t80431, NM(256), SITE(49832), t80432, uint32_t(1)); }); }); Value Z7_43882 = ({ const Value t80433 = w_43871; ({ const Value t80434[] = {Value(at19_43880)}; invoke(t80433, NM(661), SITE(49833), t80434, uint32_t(1)); }); }); Value M7_43883 = f785(w_43871, Value(at19_43880)); Value a2_43885 = get(({ const Value t80435 = T6_43875; ({ const Value t80436[] = {s2_43864, G.Q3_4898}; invoke(t80435, NM(81), SITE(49834), t80436, uint32_t(2)); }); }), NM(60), SITE(49835)); Value b_43886 = get(({ const Value t80437 = T6_43875; ({ const Value t80438[] = {add(s2_43864, Value(60.0)), G.R4_4899}; invoke(t80437, NM(81), SITE(49836), t80438, uint32_t(2)); }); }), NM(60), SITE(49837)); const Value t80441 = listOf(({ const Value t80439 = age2_43872; ({ const Value t80440[] = {Value(at19_43880)}; invoke(t80439, NM(1538), SITE(49838), t80440, uint32_t(1)); }); })); Value mud_43887 = element(t80441, 0.0); Value sand3_43888 = element(t80441, 1.0);
(void)({ const Value t80442 = gl_43874; ({ const Value t80443[] = {TX(2765), made(SHAPE(786), {listed({Value(({ double t80444 = std::sin(num(get(sun_43878, NM(550), SITE(49839)))); (t80444 * std::cos(num(get(sun_43878, NM(547), SITE(49840))))); })), Value(up6_43879), Value(({ double t80445 = (-std::cos(num(get(sun_43878, NM(550), SITE(49841))))); (t80445 * std::cos(num(get(sun_43878, NM(547), SITE(49842))))); })), Value(({ double t80447 = Jmin(1.0, num(get(L5_43867, NM(513), SITE(49843)))); (t80447 * num(({ const Value t80446[] = {Value(std::sin(num(get(sun_43878, NM(547), SITE(49844))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t80446, uint32_t(3)); }))); }))}), listed({a2_43885, Value(((num(b_43886) - num(a2_43885)) / 60.0)), Value(cover3_43869), Value(veil4_43868)}), mud_43887, sand3_43888, wet7_43870, (truthy(({ const Value t80450 = get(M7_43883, NM(452), SITE(49848)); !truthy(t80450) ? t80450 : Value(!equal(get(M7_43883, NM(452), SITE(49849)), TX(92))); })) ? ({ const Value t80448 = f5312(get(M7_43883, NM(452), SITE(49845)), k_43881); ({ const Value t80449[] = {Value(function(w5314, "", 2, {}, 2))}; invoke(t80448, NM(16), SITE(49846), t80449, uint32_t(1)); }); }) : f5312(get(M7_43883, NM(452), SITE(49847)), k_43881)), listed({Value(1.78), Value((-num(add(({ double t80453 = (3.7 * (num(({ Value t80451 = get(Z7_43882, NM(126), SITE(49850)); add(t80451, get(Z7_43882, NM(302), SITE(49851))); })) - 1.0)); add(Value(t80453), ({ const Value t80452 = get(Z7_43882, NM(1430), SITE(49852)); truthy(t80452) ? t80452 : Value(0.0); })); }), Value(1.78)))))})})}; invoke(t80442, NM(855), SITE(49853), t80443, uint32_t(2)); }); });
(void)({ const Value t80454 = gl_43874; ({ const Value t80455[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80454, NM(76), SITE(49854), t80455, uint32_t(2)); }); });
(void)({ const Value t80456 = gl_43874; ({ const Value t80457[] = {TX(2765), G.F4_4897, Value(n3_43877)}; invoke(t80456, NM(780), SITE(49855), t80457, uint32_t(3)); }); });
return undefined;
}
// sheetOf2 157902
Value f5451(Value i_45061) { Globals& G = *now_; 
Value q2_45062 = ({ const Value t82953 = G.KNOWN3_5286; ({ const Value t82954[] = {i_45061}; invoke(t82953, NM(75), SITE(51634), t82954, uint32_t(1)); }); });
if (truthy(q2_45062)) {
return q2_45062;
}
Value c2_45063 = ({ const Value t82955[] = {i_45061}; call(G.carOf_5284, undefined, t82955, uint32_t(1)); }); Value p_45064 = element(G.PACE5_5249, i_45061);
if ((!truthy(c2_45063) || !truthy(p_45064))) {
return null;
}
Value f3_45065 = get(c2_45063, NM(710), SITE(51635)); Value rpm_45066 = get(get(c2_45063, NM(2066), SITE(51636)), NM(0), SITE(51637)); Value nm_45067 = get(get(c2_45063, NM(2066), SITE(51638)), NM(1), SITE(51639)); Value tq_45068 = ({ const Value t82956[] = {Value((G.GRID2_5281 + 1.0))}; construct(global(NM(205), SITE(51640)), t82956, uint32_t(1)); }); Value n3_45069 = lengthOf(rpm_45066, SITE(51641));
{ double k_45070 = 0.0; double j_45071 = 0.0;
for (; ({ double t82958 = k_45070; (t82958 <= G.GRID2_5281); }); (k_45070 = (k_45070 + 1.0))) {
{
double r4_45072 = ({ double t82960 = ({ double t82959 = (num(get(f3_45065, NM(2006), SITE(51642))) * 1.05); (t82959 * k_45070); }); (t82960 / G.GRID2_5281); });
while ((({ double t82961 = j_45071; (t82961 < (num(n3_45069) - 2.0)); }) && less(element(rpm_45066, (j_45071 + 1.0)), Value(r4_45072), 0))) {
(j_45071 = (j_45071 + 1.0));
}
double x_45073 = ({ double t82963 = (r4_45072 - num(element(rpm_45066, j_45071))); (t82963 / ({ Value t82962 = element(rpm_45066, (j_45071 + 1.0)); (num(t82962) - num(element(rpm_45066, j_45071))); })); });
(void)({ double t82970 = k_45070; ({ const double t82969 = Jmax(0.0, num((less(Value(r4_45072), element(rpm_45066, 0.0), 0) ? Value(({ Value t82964 = element(nm_45067, 0.0); (num(t82964) * (0.45 + ((0.55 * r4_45072) / num(element(rpm_45066, 0.0))))); })) : (less(Value(r4_45072), element(rpm_45066, (num(n3_45069) - 1.0)), 1) ? element(nm_45067, (num(n3_45069) - 1.0)) : ({ Value t82968 = element(nm_45067, j_45071); add(t82968, Value(({ double t82967 = ({ Value t82965 = element(nm_45067, (j_45071 + 1.0)); (num(t82965) - num(element(nm_45067, j_45071))); }); (t82967 * num(({ const Value t82966[] = {Value(x_45073)}; call(G.clamp28_5280, undefined, t82966, uint32_t(1)); }))); }))); }))))); put(tq_45068, Value(t82970), Value(t82969)); t82969; }); });
}
} }
(void)(q2_45062 = made(SHAPE(805), {i_45061, get(f3_45065, NM(91), SITE(51643)), tq_45068, Value(({ double t82971 = (num(get(f3_45065, NM(2006), SITE(51644))) * 1.05); (t82971 / G.GRID2_5281); })), get(f3_45065, NM(2006), SITE(51645)), get(f3_45065, NM(2025), SITE(51646)), get(f3_45065, NM(2026), SITE(51647)), lengthOf(get(f3_45065, NM(2026), SITE(51648)), SITE(51649)), get(c2_45063, NM(2069), SITE(51650)), (equal(get(f3_45065, NM(2073), SITE(51652)), TX(2876)) ? get(f3_45065, NM(2070), SITE(51651)) : Value(0.0)), element(p_45064, 0.0), Value((0.602 * num(element(p_45064, 1.0)))), element(p_45064, 2.0), element(p_45064, 3.0), element(p_45064, 4.0), Value((0.6 * num(element(p_45064, 5.0)))), element(p_45064, 6.0), element(p_45064, 7.0), element(p_45064, 8.0), element(p_45064, 9.0), Value(({ Value t82972 = element(p_45064, 10.0); (num(t82972) * num(get(f3_45065, NM(183), SITE(51653)))); })), element(p_45064, 11.0), element(p_45064, 12.0), element(p_45064, 13.0)}));
(void)({ const Value t82973 = G.KNOWN3_5286; ({ const Value t82974[] = {i_45061, q2_45062}; invoke(t82973, NM(76), SITE(51654), t82974, uint32_t(2)); }); });
return q2_45062;
}
// function 158079
Value w5455(const Call& c) { Globals& G = *now_; (void)c;   const double want_45116 = num(c.fn->held_()[0]);  Value q2_45124 = c[0]; 
return Value(({ double t83076 = std::fabs(((num(get(q2_45124, NM(174), SITE(51743))) / want_45116) - 1.0)); (t83076 <= G.NEAR7_5301); }));
}
// can5 165180
double f5477(Value q2_45240, Value h4_45229, double g_45234) { 
return Jmin(140.0, num((truthy(get(h4_45229, NM(2077), SITE(51881))) ? ({ const Value t83280 = h4_45229; ({ const Value t83281[] = {get(q2_45240, NM(722), SITE(51878))}; invoke(t83280, NM(2077), SITE(51879), t83281, uint32_t(1)); }); }) : Value((num(get(q2_45240, NM(2074), SITE(51880))) * g_45234)))));
}
// function 165204
Value w5480(const Call& c) { (void)c;     Value q2_45259 = c[0]; 
return Value(!truthy(get(q2_45259, NM(1077), SITE(51964))));
}
// card2 165631
Value w5512(const Call& c) { Globals& G = *now_; (void)c;     Value h4_45449 = c[0]; Value t83641 = c[1]; if (t83641.undef()) t83641 = Value(object()); const Value t83642 = t83641; needObject(t83642); Value next3_45450 = get(t83642, NM(113), SITE(52220)); Value t83643 = get(t83642, NM(677), SITE(52221)); if (t83643.undef()) t83643 = TX(2); Value level2_45451 = t83643; Value career2_45452 = get(t83642, NM(2085), SITE(52222)); Value best2_45453 = get(t83642, NM(2086), SITE(52223)); Value two11_45454 = get(t83642, NM(736), SITE(52224)); 
Value r4_45455 = get(get(h4_45449, NM(219), SITE(52225)), NM(2087), SITE(52226)); Value c2_45456 = get(h4_45449, NM(1831), SITE(52227)); Value me_45457 = ({ const Value t83646 = ({ const Value t83644 = get(r4_45455, NM(871), SITE(52228)); ({ const Value t83645[] = {Value(function(w5513, "", 1, {}, 2))}; invoke(t83644, NM(208), SITE(52229), t83645, uint32_t(1)); }); }); truthy(t83646) ? t83646 : Value(object()); }); bool out10_45458 = !!truthy(get(r4_45455, NM(143), SITE(52230))); Value km_45459 = ({ const Value t83647[] = {get(c2_45456, NM(85), SITE(52231))}; call(G.lengthOf_5480, undefined, t83647, uint32_t(1)); }); Value gone2_45460 = ({ const Value t83648[] = {Value(Jmax(0.0, ({ Value t83650 = get(c2_45456, NM(85), SITE(52232)); (num(t83650) - num(({ const Value t83649 = get(get(h4_45449, NM(219), SITE(52233)), NM(12), SITE(52234)); truthy(t83649) ? t83649 : Value(0.0); }))); })))}; call(G.lengthOf_5480, undefined, t83648, uint32_t(1)); }); Value win3_45462 = element(get(r4_45455, NM(871), SITE(52235)), 0.0); Value line10_45463 = ({ Value t83652; t83652 = ({ const Value t83655 = ({ const Value t83653 = get(get(h4_45449, NM(219), SITE(52236)), NM(1567), SITE(52237)); ({ const Value t83654[] = {Value(function(w5515, "", 1, {win3_45462}, 2))}; invoke(t83653, NM(208), SITE(52238), t83654, uint32_t(1)); }); }); if (t83655.none()) goto L83651; get(t83655, NM(49), SITE(52239)); }); L83651: t83652; });
Value sub3_45464 = ({ const Value t83665 = ({ const Value t83663 = listed({(out10_45458 ? glue({(equal(get(r4_45455, NM(143), SITE(52240)), TX(2936)) ? TX(2934) : TX(2935)), TX(2937), gone2_45460, TX(2938), km_45459, TX(2884)}) : glue({({ const Value t83656[] = {get(c2_45456, NM(91), SITE(52241))}; call(G.esc2_5497, undefined, t83656, uint32_t(1)); }), TX(2835), km_45459, TX(2884)})), (truthy(get(me_45457, NM(2088), SITE(52243))) ? glue({TX(2939), get(me_45457, NM(2088), SITE(52242)), TX(2940)}) : TX(2)), (truthy(get(r4_45455, NM(1985), SITE(52246))) ? glue({get(r4_45455, NM(1985), SITE(52244)), TX(67), (less(get(r4_45455, NM(1985), SITE(52245)), Value(1.0), 1) ? TX(2941) : TX(2942)), TX(2884)}) : TX(2)), (truthy(({ Value t83659; t83659 = ({ const Value t83660 = best2_45453; if (t83660.none()) goto L83658; get(t83660, NM(174), SITE(52249)); }); L83658: t83659; })) ? glue({(truthy(get(best2_45453, NM(1398), SITE(52247))) ? TX(2943) : TX(2944)), TX(67), ({ const Value t83657[] = {get(best2_45453, NM(174), SITE(52248))}; call(G.clock3_5498, undefined, t83657, uint32_t(1)); }), TX(2884)}) : TX(2)), (truthy(two11_45454) ? ({ const Value t83661[] = {get(two11_45454, NM(49), SITE(52250))}; call(G.esc2_5497, undefined, t83661, uint32_t(1)); }) : TX(2)), (truthy(two11_45454) ? ({ const Value t83662[] = {get(two11_45454, NM(1521), SITE(52251))}; call(G.esc2_5497, undefined, t83662, uint32_t(1)); }) : TX(2))}); ({ const Value t83664[] = {global(NM(332), SITE(52252))}; invoke(t83663, NM(70), SITE(52253), t83664, uint32_t(1)); }); }); ({ const Value t83666[] = {TX(67)}; invoke(t83665, NM(17), SITE(52254), t83666, uint32_t(1)); }); });
return glue({TX(2945), (out10_45458 ? TX(2946) : (equal(get(r4_45455, NM(1145), SITE(52257)), Value(1.0)) ? TX(2947) : glue({({ const Value t83667[] = {get(r4_45455, NM(1145), SITE(52255))}; call(G.NTH_5473, undefined, t83667, uint32_t(1)); }), TX(2938), get(r4_45455, NM(267), SITE(52256))}))), TX(2948), sub3_45464, TX(2949), level2_45451, TX(2950), get(G.U_21, NM(126), SITE(52258)), TX(2951), ({ const Value t83670 = ({ const Value t83668 = get(r4_45455, NM(871), SITE(52259)); ({ const Value t83669[] = {Value(function(w5516, "", 1, {win3_45462}, 2))}; invoke(t83668, NM(16), SITE(52260), t83669, uint32_t(1)); }); }); ({ const Value t83671[] = {TX(2)}; invoke(t83670, NM(17), SITE(52261), t83671, uint32_t(1)); }); }), TX(2952), (truthy(line10_45463) ? glue({TX(2953), ({ const Value t83672[] = {get(win3_45462, NM(91), SITE(52262))}; call(G.esc2_5497, undefined, t83672, uint32_t(1)); }), TX(2954), ({ const Value t83673[] = {line10_45463}; call(G.esc2_5497, undefined, t83673, uint32_t(1)); }), TX(2804)}) : TX(2)), TX(2955), (truthy(career2_45452) ? TX(2956) : (truthy(({ Value t83675; t83675 = ({ const Value t83676 = two11_45454; if (t83676.none()) goto L83674; get(t83676, NM(736), SITE(52264)); }); L83674: t83675; })) ? glue({TX(2957), (truthy(get(two11_45454, NM(1892), SITE(52263))) ? TX(2958) : TX(2)), TX(2959)}) : glue({TX(2960), (truthy(next3_45450) ? TX(2961) : TX(2962)), TX(2963)}))), TX(2849)});
}
// function 172125
Value w5583(const Call& c) { (void)c;     Value f3_45853 = c[0]; 
return get(f3_45853, NM(718), SITE(53042));
}
// function 171862
Value w5635(const Call& c) { (void)c;     Value x_45986 = c[0]; 
return Value(!equal(x_45986, TX(3021)));
}
// function 171945
Value w5645(const Call& c) { (void)c;   const Value eid_46017 = c.fn->held_()[0];  Value x_46020 = c[0]; 
return Value(({ Value t84927 = get(x_46020, NM(80), SITE(53506)); equal(t84927, Value(num(eid_46017))); }));
}
// function 171974
Value w5650(const Call& c) { (void)c;   const Value c2_46031 = c.fn->held_()[0];  Value x_46033 = c[0]; 
return Value(!truthy(({ const Value t84963 = get(get(c2_46031, NM(692), SITE(53529)), NM(862), SITE(53530)); ({ const Value t84964[] = {get(x_46033, NM(80), SITE(53531))}; invoke(t84963, NM(443), SITE(53532), t84964, uint32_t(1)); }); })));
}
// read7 173389
Value f5731(Value s2_46294, Value stamp3_46223) { 
Value b_46295 = f5729(s2_46294, TX(3295), undefined);
if (truthy(b_46295)) {
(void)({ Value t85421 = get(get(s2_46294, NM(2090), SITE(54006)), NM(2251), SITE(54007)); Value t85422 = get(b_46295, NM(152), SITE(54008)); ({ const Value t85420 = ({ const Value t85419[] = {s2_46294}; call(stamp3_46223, undefined, t85419, uint32_t(1)); }); put(t85421, t85422, t85420); t85420; }); });
}
return undefined;
}
// function 173504
Value w5745(const Call& c) { (void)c;   const Value e_46330 = c.fn->held_()[0];  Value q2_46364 = c[0]; 
return Value(({ Value t85649 = get(q2_46364, NM(80), SITE(54230)); equal(t85649, get(e_46330, NM(1914), SITE(54231))); }));
}
// function 173540
Value w5753(const Call& c) { (void)c;   const Value speedOf_46243 = c.fn->held_()[0]; const Value D11_46220 = c.fn->held_()[1];  Value x_46387 = c[0]; Value y_46388 = c[1]; 
return Value(({ Value t85730 = f5716(y_46388, D11_46220); (num(t85730) - num(f5716(x_46387, D11_46220))); }));
}
// prace 174194
Value w5809(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46570 = c.fn->held_()[0]; const Value car3_46565 = c.fn->held_()[1]; const Value q2_46569 = c.fn->held_()[2];   
return glue({({ const Value t86308[] = {({ const Value t86309[] = {r4_46570}; call(G.he_5828, undefined, t86309, uint32_t(1)); })}; call(G.cap3_5830, undefined, t86308, uint32_t(1)); }), TX(3404), ({ const Value t86310[] = {get(car3_46565, NM(532), SITE(54777))}; call(G.ride5_5782, undefined, t86310, uint32_t(1)); }), TX(3405), ({ const Value t86311[] = {r4_46570}; call(G.his_5829, undefined, t86311, uint32_t(1)); }), TX(3406), ({ const Value t86312[] = {r4_46570}; call(G.he_5828, undefined, t86312, uint32_t(1)); }), TX(3407), ({ const Value t86313[] = {get(get(q2_46569, NM(127), SITE(54778)), NM(2319), SITE(54779))}; call(G.money_5756, undefined, t86313, uint32_t(1)); }), TX(3408)});
}
// eventInfo 175534
Value f5871(Value s2_46804, Value key7_46805) { Globals& G = *now_; 
const Value t87040 = listOf(({ const Value t87038 = key7_46805; ({ const Value t87039[] = {TX(115)}; invoke(t87038, NM(20), SITE(55431), t87039, uint32_t(1)); }); })); Value k_46806 = element(t87040, 0.0); Value x_46807 = element(t87040, 1.0); Value q2_46808 = made(SHAPE(944), {key7_46805, k_46806});
if (equal(k_46806, TX(3554))) {
return ({ Obj* t87041 = object(8); copyInto(t87041, q2_46808); t87041->put(NM(91), (equal(x_46807, TX(3561)) ? TX(3559) : TX(3560))); t87041->put(NM(502), TX(3237)); t87041->put(NM(2249), Value(G.FRIDAY_5814)); t87041->put(NM(1458), Value(2.0)); t87041->put(NM(2340), Value(6.0)); t87041->put(NM(1177), Value(0.0)); t87041->put(NM(39), (equal(x_46807, TX(3561)) ? TX(3562) : TX(3563))); Value{t87041}; });
}
if (equal(k_46806, TX(985))) {
{
Value c2_46809 = element(G.CLASSES_5803, x_46807);
return ({ Obj* t87042 = object(15); copyInto(t87042, q2_46808); t87042->put(NM(2310), x_46807); t87042->put(NM(91), glue({TX(3564), Value((num(get(s2_46804, NM(2136), SITE(55432))) / 2.0)), TX(2835), get(c2_46809, NM(91), SITE(55433))})); t87042->put(NM(502), TX(3236)); t87042->put(NM(2249), get(c2_46809, NM(2249), SITE(55434))); t87042->put(NM(2341), get(c2_46809, NM(2341), SITE(55435))); t87042->put(NM(2248), get(c2_46809, NM(2248), SITE(55436))); t87042->put(NM(1458), Value(2.0)); t87042->put(NM(2340), Value(1.0)); t87042->put(NM(1177), Value(4.0)); t87042->put(NM(2305), Value(true)); t87042->put(NM(319), get(c2_46809, NM(319), SITE(55437))); t87042->put(NM(320), get(c2_46809, NM(320), SITE(55438))); t87042->put(NM(145), get(c2_46809, NM(145), SITE(55439))); t87042->put(NM(39), glue({TX(3565), (less(get(c2_46809, NM(319), SITE(55441)), Value(8.0), 0) ? TX(2) : add(({ const Value t87043[] = {get(c2_46809, NM(319), SITE(55440))}; call(G.sec5_5758, undefined, t87043, uint32_t(1)); }), TX(3566))), (less(get(c2_46809, NM(320), SITE(55444)), Value(25.0), 0) ? add(({ Value t87045 = add((less(get(c2_46809, NM(319), SITE(55442)), Value(8.0), 0) ? TX(18) : TX(3567)), TX(3568)); add(t87045, ({ const Value t87044[] = {get(c2_46809, NM(320), SITE(55443))}; call(G.sec5_5758, undefined, t87044, uint32_t(1)); })); }), TX(2838)) : TX(2)), TX(2884)})); Value{t87042}; });
}
}
if (equal(k_46806, TX(3492))) {
{
Value g_46810 = element(G.GROUPS2_5805, x_46807);
return ({ Obj* t87046 = object(13); copyInto(t87046, q2_46808); t87046->put(NM(2342), x_46807); t87046->put(NM(91), glue({TX(3569), get(g_46810, NM(91), SITE(55445))})); t87046->put(NM(502), TX(3236)); t87046->put(NM(2249), get(g_46810, NM(2249), SITE(55446))); t87046->put(NM(2248), get(g_46810, NM(2248), SITE(55447))); t87046->put(NM(1458), Value(2.0)); t87046->put(NM(2340), Value(1.0)); t87046->put(NM(1177), Value(3.0)); t87046->put(NM(1516), get(g_46810, NM(1516), SITE(55448))); t87046->put(NM(1895), Value(true)); t87046->put(NM(145), get(g_46810, NM(145), SITE(55449))); t87046->put(NM(39), (equal(x_46807, TX(3575)) ? TX(3570) : glue({TX(3571), (equal(x_46807, TX(189)) ? TX(3572) : TX(3573)), TX(3574), ({ const Value t87047[] = {Value((num(({ const Value t87048 = global(NM(14), SITE(55450)); ({ Arr* t87049 = array(1); spread(t87049, ({ const Value t87050 = get(g_46810, NM(1516), SITE(55451)); ({ const Value t87051[] = {Value(function(w5872, "", 1, {}, 2))}; invoke(t87050, NM(16), SITE(55452), t87051, uint32_t(1)); }); })); const Value t87049r = invoke(t87048, NM(134), SITE(55453), t87049->a, uint32_t(t87049->n)); keep(t87049); t87049r; }); })) * 0.985))}; call(G.sec5_5758, undefined, t87047, uint32_t(1)); }), TX(2940)}))); Value{t87046}; });
}
}
if (equal(k_46806, TX(609))) {
return ({ Obj* t87052 = object(15); copyInto(t87052, q2_46808); t87052->put(NM(83), TX(3357)); t87052->put(NM(1903), TX(609)); t87052->put(NM(611), TX(2606)); t87052->put(NM(91), element(get(G.SAY3_4396, NM(2343), SITE(55454)), 0.0)); t87052->put(NM(502), TX(3237)); t87052->put(NM(2249), Value(40.0)); t87052->put(NM(2248), listed({Value(500.0), Value(180.0), Value(70.0)})); t87052->put(NM(1458), Value(5.0)); t87052->put(NM(2340), Value(0.0)); t87052->put(NM(1177), Value(3.0)); t87052->put(NM(2305), Value(true)); t87052->put(NM(1445), Value(true)); t87052->put(NM(145), Value(2.0)); t87052->put(NM(39), TX(3576)); Value{t87052}; });
}
if (equal(k_46806, TX(3553))) {
return ({ Obj* t87053 = object(13); copyInto(t87053, q2_46808); t87053->put(NM(83), TX(3357)); t87053->put(NM(91), TX(3577)); t87053->put(NM(502), TX(3236)); t87053->put(NM(2249), Value(25.0)); t87053->put(NM(2248), listed({Value(200.0), Value(50.0), Value(0.0)})); t87053->put(NM(1458), Value(0.0)); t87053->put(NM(2340), Value(1.0)); t87053->put(NM(1177), Value(2.0)); t87053->put(NM(2305), Value(true)); t87053->put(NM(211), Value(true)); t87053->put(NM(145), Value(3.0)); t87053->put(NM(39), TX(3578)); Value{t87053}; });
}
if (equal(k_46806, TX(3357))) {
return ({ Obj* t87054 = object(12); copyInto(t87054, q2_46808); t87054->put(NM(91), TX(3579)); t87054->put(NM(502), TX(3236)); t87054->put(NM(2249), Value(50.0)); t87054->put(NM(2248), listed({Value(1000.0), Value(350.0), Value(140.0)})); t87054->put(NM(1458), Value(0.0)); t87054->put(NM(2340), Value(0.0)); t87054->put(NM(1177), Value(3.0)); t87054->put(NM(2305), Value(true)); t87054->put(NM(1445), Value(true)); t87054->put(NM(145), Value(5.0)); t87054->put(NM(39), TX(3580)); Value{t87054}; });
}
if (truthy(({ const bool t87055 = equal(k_46806, TX(3581)); !t87055 ? Value(t87055) : x_46807; }))) {
return ({ Obj* t87056 = object(14); copyInto(t87056, q2_46808); t87056->put(NM(91), TX(3582)); t87056->put(NM(502), TX(3236)); t87056->put(NM(2249), Value(600.0)); t87056->put(NM(2341), Value(150.0)); t87056->put(NM(2248), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t87056->put(NM(1458), Value(2.0)); t87056->put(NM(2340), Value(1.0)); t87056->put(NM(1177), Value(6.0)); t87056->put(NM(2305), Value(true)); t87056->put(NM(1567), Value(0.62)); t87056->put(NM(145), Value(25.0)); t87056->put(NM(2270), Value(200.0)); t87056->put(NM(39), TX(3583)); Value{t87056}; });
}
if (equal(k_46806, TX(3581))) {
return ({ Obj* t87057 = object(14); copyInto(t87057, q2_46808); t87057->put(NM(91), TX(3584)); t87057->put(NM(502), TX(3236)); t87057->put(NM(2249), Value(250.0)); t87057->put(NM(2341), Value(75.0)); t87057->put(NM(2248), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t87057->put(NM(1458), Value(2.0)); t87057->put(NM(2340), Value(1.0)); t87057->put(NM(1177), Value(5.0)); t87057->put(NM(2305), Value(true)); t87057->put(NM(1567), Value(0.8)); t87057->put(NM(145), Value(12.0)); t87057->put(NM(2270), Value(120.0)); t87057->put(NM(39), TX(3585)); Value{t87057}; });
}
if (equal(k_46806, TX(2647))) {
{
Value w_46812 = (equal(x_46807, TX(600)) ? G.VILLAGE_5902 : ({ Value t87059; t87059 = ({ const Value t87060 = element(G.LAND2_5901, x_46807); if (t87060.none()) goto L87058; get(t87060, NM(1580), SITE(55455)); }); L87058: t87059; }));
return ({ const Value t87074 = w_46812; !truthy(t87074) ? t87074 : ({ Obj* t87061 = object(18); copyInto(t87061, q2_46808); t87061->put(NM(83), TX(3581)); t87061->put(NM(1580), ({ const Value t87062 = get(w_46812, NM(104), SITE(55456)); truthy(t87062) ? t87062 : x_46807; })); t87061->put(NM(1903), ({ const Value t87063 = get(w_46812, NM(1903), SITE(55457)); truthy(t87063) ? t87063 : TX(2); })); t87061->put(NM(611), ({ const Value t87064 = get(w_46812, NM(611), SITE(55458)); truthy(t87064) ? t87064 : TX(2); })); t87061->put(NM(91), get(w_46812, NM(91), SITE(55459))); t87061->put(NM(502), TX(3236)); t87061->put(NM(2249), get(w_46812, NM(2249), SITE(55460))); t87061->put(NM(2248), ({ const Value t87066 = ({ Arr* t87065 = array(2); spread(t87065, get(w_46812, NM(2248), SITE(55461))); t87065->push(Value(0.0)); Value{t87065}; }); ({ const Value t87067[] = {Value(0.0), Value(5.0)}; invoke(t87066, NM(74), SITE(55462), t87067, uint32_t(2)); }); })); t87061->put(NM(1458), get(w_46812, NM(1458), SITE(55463))); t87061->put(NM(2340), Value(1.0)); t87061->put(NM(1177), Value(4.0)); t87061->put(NM(2305), Value(true)); t87061->put(NM(1567), Value(0.95)); t87061->put(NM(145), Value(8.0)); t87061->put(NM(1628), get(w_46812, NM(1628), SITE(55464))); t87061->put(NM(2270), ({ const Value t87068[] = {Value((80.0 + (num(get(w_46812, NM(1628), SITE(55465))) * 0.45)))}; call(G.round52_5757, undefined, t87068, uint32_t(1)); })); t87061->put(NM(39), glue({get(w_46812, NM(39), SITE(55466)), TX(67), (truthy(get(w_46812, NM(104), SITE(55475))) ? glue({TX(3586), get(w_46812, NM(1628), SITE(55467)), TX(2039)}) : (equal(x_46807, G.here_5928) ? glue({get(w_46812, NM(1628), SITE(55468)), TX(3587)}) : (truthy(({ const Value t87073 = ({ const Value t87069 = listed({TX(49), TX(56)}); ({ const Value t87070[] = {x_46807}; invoke(t87069, NM(443), SITE(55473), t87070, uint32_t(1)); }); }); !truthy(t87073) ? t87073 : ({ const Value t87071 = listed({TX(49), TX(56)}); ({ const Value t87072[] = {G.here_5928}; invoke(t87071, NM(443), SITE(55474), t87072, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND2_5901, x_46807), NM(91), SITE(55469)), TX(2835), get(w_46812, NM(1628), SITE(55470)), TX(3587)}) : glue({get(element(G.LAND2_5901, x_46807), NM(91), SITE(55471)), TX(3588), get(w_46812, NM(1628), SITE(55472)), TX(2039)})))), TX(2884)})); Value{t87061}; }); });
}
}
if (equal(k_46806, TX(3552))) {
return ({ Obj* t87075 = object(9); copyInto(t87075, q2_46808); t87075->put(NM(91), TX(3589)); t87075->put(NM(502), TX(3236)); t87075->put(NM(2249), Value(150.0)); t87075->put(NM(1458), Value(num(x_46807))); t87075->put(NM(2340), Value(0.0)); t87075->put(NM(1177), Value(0.0)); t87075->put(NM(293), Value(2.0)); t87075->put(NM(39), glue({TX(3590), ({ Value t87076 = listed({TX(2), TX(2), TX(2), TX(3591), TX(3592)}); element(t87076, num(x_46807)); }), TX(3593)})); Value{t87075}; });
}
if (equal(k_46806, TX(771))) {
return ({ Obj* t87077 = object(12); copyInto(t87077, q2_46808); t87077->put(NM(91), (truthy(({ const Value t87083 = ({ const Value t87078 = G.GROUPC_5971; ({ const Value t87079[] = {Value(num(x_46807))}; invoke(t87078, NM(443), SITE(55476), t87079, uint32_t(1)); }); }); !truthy(t87083) ? t87083 : ({ const Value t87080 = G.GROUPC_5971; ({ const Value t87081[] = {({ const Value t87082[] = {Value(num(x_46807))}; call(G.foeOf_5972, undefined, t87082, uint32_t(1)); })}; invoke(t87080, NM(443), SITE(55477), t87081, uint32_t(1)); }); }); })) ? TX(3594) : TX(3595))); t87077->put(NM(502), TX(3236)); t87077->put(NM(2249), Value(0.0)); t87077->put(NM(1458), Value(2.0)); t87077->put(NM(2340), Value(1.0)); t87077->put(NM(1177), Value(1.0)); t87077->put(NM(1895), Value(true)); t87077->put(NM(1128), Value(num(x_46807))); t87077->put(NM(2248), listed({Value(2000.0), Value(1000.0)})); t87077->put(NM(145), Value(8.0)); t87077->put(NM(39), glue({TX(3596), ({ const Value t87084[] = {Value(num(x_46807))}; call(G.carName_5773, undefined, t87084, uint32_t(1)); }), TX(3597), ({ const Value t87085[] = {({ const Value t87086[] = {Value(num(x_46807))}; call(G.foeOf_5972, undefined, t87086, uint32_t(1)); })}; call(G.carName_5773, undefined, t87085, uint32_t(1)); }), TX(3598)})); Value{t87077}; });
}
if (equal(k_46806, TX(3555))) {
{
Value g_46813 = ({ Value t87087 = get(s2_46804, NM(2166), SITE(55478)); element(t87087, num(x_46807)); });
if (!truthy(g_46813)) {
return null;
}
return ({ Obj* t87088 = object(10); copyInto(t87088, q2_46808); t87088->put(NM(91), glue({TX(3599), get(({ Value t87089 = G.RIVALS_5820; element(t87089, get(g_46813, NM(1914), SITE(55479))); }), NM(126), SITE(55480))})); t87088->put(NM(502), TX(3237)); t87088->put(NM(2249), Value(0.0)); t87088->put(NM(1458), get(g_46813, NM(1458), SITE(55481))); t87088->put(NM(2340), Value(0.0)); t87088->put(NM(1177), Value(1.0)); t87088->put(NM(127), g_46813); t87088->put(NM(1895), Value(true)); t87088->put(NM(39), (truthy(get(g_46813, NM(1042), SITE(55483))) ? TX(3600) : glue({({ const Value t87090[] = {get(g_46813, NM(2319), SITE(55482))}; call(G.money_5756, undefined, t87090, uint32_t(1)); }), TX(3601)}))); Value{t87088}; });
}
}
return null;
}
// function 175580
Value w5876(const Call& c) { (void)c;   const Value s2_46814 = c.fn->held_()[0];  Value g_46820 = c[0]; 
return ({ const bool t87140 = !equal(g_46820, TX(3575)); t87140 ? Value(t87140) : ({ const Value t87138 = get(s2_46814, NM(1516), SITE(55518)); ({ const Value t87139[] = {Value(function(w5877, "", 1, {}, 2))}; invoke(t87138, NM(73), SITE(55519), t87139, uint32_t(1)); }); }); });
}
// function 175681
Value w5886(const Call& c) { (void)c;     Value x_46855 = c[0]; 
return get(x_46855, NM(126), SITE(55785));
}
// swap4 176485
Value f5962(Value c2_47150) { Globals& G = *now_; 
if ((!truthy(c2_47150) || !truthy(({ const Value t88709 = G.GONE2_5151; ({ const Value t88710[] = {get(c2_47150, NM(532), SITE(57198))}; invoke(t88709, NM(84), SITE(57199), t88710, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t88711 = 14.0; set(c2_47150, NM(532), Value(t88711), SITE(57200)); t88711; });
for (Walk t88712(listed({TX(3010), TX(3011), TX(3012), TX(2559), TX(2592)})); t88712.next();) { Value k_47151 = t88712.now();
(void)eraseAt(c2_47150, k_47151);
}
(void)({ const Value t88713 = Value(array()); set(c2_47150, NM(2104), t88713, SITE(57201)); t88713; });
(void)({ const double t88714 = 1.0; set(c2_47150, NM(2155), Value(t88714), SITE(57202)); t88714; });
return undefined;
}
Value w5962(const Call& c) { (void)c;  return Value(f5962(c[0])); }
// function 176504
Value w5966(const Call& c) { Globals& G = *now_; (void)c;     Value n3_47156 = c[0]; 
return (equal(n3_47156, TX(3155)) ? n3_47156 : add(TX(3641), ({ const Value t88726[] = {Value(23.0)}; call(G.carName_5773, undefined, t88726, uint32_t(1)); })));
}
// function 177725
Value w6077(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47492 = c[0]; 
(void)({ const Value t89635[] = {p2_47492, made(SHAPE(1000), {Value(1.0), ({ const Value t89636 = get(s2_47412, NM(2417), SITE(57867)); !t89636.none() ? t89636 : Value(3.0); })})}; call(G.pizza_2467, undefined, t89635, uint32_t(2)); });
return undefined;
}
// at19 178649
Value f6144(Value t_47772, double T1_47770, Value y02_47765, double y12_47766, bool swap4_47761, Value X_47764, double end2_47767, Value c2_47755, double mx_47768, Value up6_47763, Value i1_47759, Value i2_47760) { Globals& G = *now_; 
bool old3_47773 = less(t_47772, Value(T1_47770), 0); Value y_47774 = (old3_47773 ? ({ const Value t90177[] = {y02_47765, Value(y12_47766), ({ const Value t90178[] = {t_47772, Value(0.9), Value(2.1)}; call(G.S24_6089, undefined, t90178, uint32_t(3)); })}; call(G.mix20_6086, undefined, t90177, uint32_t(3)); }) : ({ const Value t90179[] = {Value(y12_47766), y02_47765, Value((num(({ Value t90184 = ({ Value t90182 = ({ const Value t90180[] = {t_47772, Value(5.14), Value(5.5)}; call(G.S24_6089, undefined, t90180, uint32_t(3)); }); add(t90182, ({ const Value t90181[] = {t_47772, Value(5.6), Value(5.96)}; call(G.S24_6089, undefined, t90181, uint32_t(3)); })); }); add(t90184, ({ const Value t90183[] = {t_47772, Value(6.06), Value(6.42)}; call(G.S24_6089, undefined, t90183, uint32_t(3)); })); })) / 3.0))}; call(G.mix20_6086, undefined, t90179, uint32_t(3)); })); Value u_47775 = (old3_47773 ? ({ const Value t90185[] = {t_47772, Value(2.3), Value((swap4_47761 ? 3.6 : 4.5))}; call(G.S24_6089, undefined, t90185, uint32_t(3)); }) : Value((1.0 - num(({ const Value t90186[] = {t_47772, Value(3.8), Value(5.0)}; call(G.S24_6089, undefined, t90186, uint32_t(3)); }))))); Value x_47776 = ({ const Value t90187[] = {X_47764, Value(end2_47767), u_47775}; call(G.mix20_6086, undefined, t90187, uint32_t(3)); }); bool bolts2_47777 = (old3_47773 ? less(t_47772, Value(0.85), 0) : less(t_47772, Value(6.7), 1)); Value m3_47778 = (bolts2_47777 ? ({ const Value t90188[] = {t_47772, get(c2_47755, NM(425), SITE(58239)), Value(((num(X_47764) - 0.1) + 0.72)), Value(1.0), made(SHAPE(182), {TX(4242)})}; call(G.lies2_6096, undefined, t90188, uint32_t(5)); }) : made(SHAPE(1012), {get(c2_47755, NM(425), SITE(58240)), Value((mx_47768 - 0.02)), Value(1.0), t_47772, TX(4244)}));
if (bolts2_47777) {
(void)({ const Value t90189[] = {m3_47778, add(X_47764, Value(0.1)), Value(({ double t90191 = Jmin(num(add(y02_47765, Value(0.03))), 0.69); (t90191 + (0.03 * num(({ const Value t90190[] = {(old3_47773 ? t_47772 : Value(Jmin(num(t_47772), 7.9))), Value((old3_47773 ? 0.02 : 6.72))}; call(G.swing2_6077, undefined, t90190, uint32_t(2)); })))); }))}; call(G.reach7_6092, undefined, t90189, uint32_t(3)); });
} else {
(void)({ double t90192 = Jmin((num(x_47776) - 0.5), (mx_47768 + 0.62)); f6116(m3_47778, Value(t90192), Value(0.36), made(SHAPE(1013), {Value(1.0)})); });
}
double j_47779 = ((bolts2_47777 || (!old3_47773 && less(y_47774, Value((num(y02_47765) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t90193 = object(5); t90193->put(NM(1146), made(SHAPE(8), {up6_47763})); t90193->put(NM(2426), listed({m3_47778})); t90193->put(NM(433), (bolts2_47777 ? listed({({ const Value t90194[] = {add(X_47764, Value(0.62)), Value(1.0)}; call(G.board8_6093, undefined, t90194, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_47775, Value(0.02), 1) ? TX(132) : TX(952))); t90193->put(k_, listed({Value(function(w6145, "", 1, {x_47776, y_47774, Value(old3_47773), i1_47759, i2_47760}, 2))})); } t90193->put(NM(2434), Value(j_47779)); Value{t90193}; });
}
Value w6144(const Call& c) { (void)c; const double T1_47770 = num(c.fn->held_()[0]); const Value y02_47765 = c.fn->held_()[1]; const double y12_47766 = num(c.fn->held_()[2]); const bool swap4_47761 = truthy(c.fn->held_()[3]); const Value X_47764 = c.fn->held_()[4]; const double end2_47767 = num(c.fn->held_()[5]); const Value c2_47755 = c.fn->held_()[6]; const double mx_47768 = num(c.fn->held_()[7]); const Value up6_47763 = c.fn->held_()[8]; const Value i1_47759 = c.fn->held_()[9]; const Value i2_47760 = c.fn->held_()[10]; return Value(f6144(c[0], T1_47770, y02_47765, y12_47766, swap4_47761, X_47764, end2_47767, c2_47755, mx_47768, up6_47763, i1_47759, i2_47760)); }
// put7 178707
Value f6153(Value id_47801, double x_47802, double y_47803, Value on14_47804, Value more8_47805, Value W9_47798) { Globals& G = *now_; 
const Value t90231 = listOf(({ const Value t90230 = ({ const Value t90229 = ({ Value t90222; t90222 = ({ const Value t90223 = more8_47805; if (t90223.none()) goto L90221; get(t90223, NM(111), SITE(58259)); }); L90221: t90222; }); truthy(t90229) ? t90229 : ({ Value t90228 = G.SIZE5_6104; element(t90228, ({ const Value t90227 = ({ Value t90225; t90225 = ({ const Value t90226 = more8_47805; if (t90226.none()) goto L90224; get(t90226, NM(2407), SITE(58260)); }); L90224: t90225; }); truthy(t90227) ? t90227 : id_47801; })); }); }); truthy(t90230) ? t90230 : listed({Value(0.3), Value(0.3)}); })); Value w_47806 = element(t90231, 0.0); Value h5_47807 = element(t90231, 1.0);
(void)({ const Value t90232 = W9_47798; ({ const Value t90233[] = {({ Obj* t90234 = object(7); t90234->put(NM(80), id_47801); t90234->put(NM(7), Value(x_47802)); t90234->put(NM(8), Value(y_47803)); t90234->put(NM(4), w_47806); t90234->put(NM(140), h5_47807); t90234->put(NM(220), on14_47804); copyInto(t90234, more8_47805); Value{t90234}; })}; invoke(t90232, NM(2), SITE(58261), t90233, uint32_t(1)); }); });
return undefined;
}
// idle3 181028
Value f6333(Value t_48368, Value P15_48369, Value s2_48370) { 
Value l_48371 = listed({listed({TX(1125), made(SHAPE(185), {TX(1078), TX(4579)})}), listed({TX(1385), made(SHAPE(185), {TX(4621), TX(4378)})}), listed({TX(1213)}), listed({TX(1446)}), listed({TX(509), made(SHAPE(182), {TX(1231)})}), listed({TX(1400)}), listed({TX(636), made(SHAPE(182), {TX(636)})})}); double q2_48372 = (num(t_48368) / 7.4); double i_48373 = std::floor(q2_48372); const Value t92039 = listOf(element(l_48371, ({ Value t92038 = add(Value((i_48373 * 3.0)), ({ const Value t92037 = get(s2_48370, NM(126), SITE(59192)); truthy(t92037) ? t92037 : Value(0.0); })); Jmod(num(t92038), num(lengthOf(l_48371, SITE(59193)))); }))); Value pose4_48374 = element(t92039, 0.0); Value o_48375 = element(t92039, 1.0);
return ({ Obj* t92040 = object(6); t92040->put(NM(425), TX(3155)); t92040->put(NM(7), get(P15_48369, NM(690), SITE(59194))); t92040->put(NM(361), pose4_48374); t92040->put(NM(174), Value(((q2_48372 - i_48373) * 7.4))); t92040->put(NM(370), Value(1.0)); copyInto(t92040, o_48375); Value{t92040}; });
}
Value w6333(const Call& c) { (void)c;  return Value(f6333(c[0], c[1], c[2])); }
// at 181837
Value w6370(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48495 = c.fn->held_()[0]; const Value y_48496 = c.fn->held_()[1]; const Value X_48494 = c.fn->held_()[2];  Value t_48498 = c[0]; 
Value u_48499 = ({ const Value t92377[] = {t_48498, Value(3.0), Value(4.2)}; call(G.S37_6242, undefined, t92377, uint32_t(3)); }); Value M7_48500 = listed({({ const Value t92378 = r4_48495; ({ const Value t92379[] = {t_48498}; invoke(t92378, NM(81), SITE(59371), t92379, uint32_t(1)); }); }), ({ const Value t92380 = y_48496; ({ const Value t92381[] = {t_48498}; invoke(t92380, NM(81), SITE(59372), t92381, uint32_t(1)); }); })});
if (truthy(({ const Value t92382[] = {t_48498, Value(3.0), Value(4.2)}; call(G.on7_6243, undefined, t92382, uint32_t(3)); }))) {
(void)({ Value t92385 = element(M7_48500, 0.0); Value t92386 = ({ const Value t92383[] = {add(X_48494, Value(0.75)), add(X_48494, Value(1.0)), u_48499}; call(G.mix24_6237, undefined, t92383, uint32_t(3)); }); Value t92387 = ({ const Value t92384[] = {Value(1.0), Value(0.95), u_48499}; call(G.mix24_6237, undefined, t92384, uint32_t(3)); }); f6116(t92385, t92386, t92387, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92388[] = {t_48498, Value(4.2), Value(10.6)}; call(G.on7_6243, undefined, t92388, uint32_t(3)); }))) {
(void)({ Value t92389 = element(M7_48500, 0.0); Value t92390 = add(X_48494, Value(1.02)); f6116(t92389, t92390, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92391[] = {t_48498, Value(10.7), Value(12.4)}; call(G.on7_6243, undefined, t92391, uint32_t(3)); }))) {
{
(void)({ const Value t92392 = TX(1474); set(element(M7_48500, 1.0), NM(361), t92392, SITE(59373)); t92392; });
(void)({ Value t92394 = element(M7_48500, 1.0); ({ const double t92393 = (num(t_48498) - 10.7); set(t92394, NM(174), Value(t92393), SITE(59374)); t92393; }); });
}
} else {
if (less(t_48498, Value(12.4), 1)) {
(void)({ const Value t92395 = TX(1446); set(element(M7_48500, 1.0), NM(361), t92395, SITE(59375)); t92395; });
}
}
return made(SHAPE(1044), {Value(1.0), M7_48500, listed({Value(function(w6371, "", 1, {X_48494}, 2))}), listed({Value(function(w6373, "", 1, {t_48498, X_48494, u_48499}, 2))})});
}
// function 181880
Value w6388(const Call& c) { (void)c;     Value p2_48530 = c[0]; 
return f2070(p2_48530, undefined);
}
// function 181938
Value w6399(const Call& c) { (void)c;     Value p2_48559 = c[0]; 
(void)({ const Value t92595 = p2_48559; ({ const Value t92596[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4477)}; invoke(t92595, NM(124), SITE(59484), t92596, uint32_t(2)); }); });
return undefined;
}
// function 182247
Value w6492(const Call& c) { (void)c;   const Value P15_48839 = c.fn->held_()[0];  Value m3_48856 = c[0]; 
return ({ const Value t93039 = ({ const Value t93037 = m3_48856; !truthy(t93037) ? t93037 : Value(({ Value t93036 = get(m3_48856, NM(7), SITE(59826)); less(t93036, Value((num(get(P15_48839, NM(12), SITE(59827))) - 0.5)), 1); })); }); !truthy(t93039) ? t93039 : Value(({ Value t93038 = get(m3_48856, NM(7), SITE(59828)); less(t93038, add(get(P15_48839, NM(526), SITE(59829)), Value(0.4)), 0); })); });
}
// function 182286
Value w6506(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48878 = c.fn->held_()[0]; const Value up6_48884 = c.fn->held_()[1]; const double s2_48880 = num(c.fn->held_()[2]);  Value p2_48895 = c[0]; 
return ({ const Value t93103[] = {p2_48895, t_48878, up6_48884, Value((s2_48880 > 3.7))}; call(G.loader_6256, undefined, t93103, uint32_t(4)); });
}
// weeks3 183668
Value f6658(Value room9_49493, Value q2_49494) { Globals& G = *now_; 
Value w_49495 = ({ const Value t94191 = get(q2_49494, NM(2136), SITE(60515)); truthy(t94191) ? t94191 : Value(1.0); }); Value s2_49496 = ({ const Value t94192 = get(q2_49494, NM(1463), SITE(60516)); truthy(t94192) ? t94192 : w_49495; }); Value L5_49497 = ({ const Value t94193[] = {Value(((num(w_49495) - 1.0) / 19.0))}; call(G.clamp55_6323, undefined, t94193, uint32_t(1)); });
if (truthy(element(G.OWN9_6281, room9_49493))) {
return ({ const Value t94199 = ({ Value t94195; t94195 = ({ const Value t94196 = element(G.OWN9_6281, room9_49493); const Value t94197 = get(t94196, NM(2192), SITE(60517)); if (t94197.none()) goto L94194; ({ const Value t94198[] = {q2_49494, s2_49496, L5_49497}; call(t94197, t94196, t94198, uint32_t(3)); }); }); L94194: t94195; }); truthy(t94199) ? t94199 : Value(object()); });
}
if (equal(room9_49493, TX(3159))) {
return made(SHAPE(1152), {Value(Jmod(num(add(({ const Value t94200[] = {w_49495}; call(G.monthOf_5700, undefined, t94200, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_49496), 9.0)), ({ Value t94201 = listed({TX(4146), TX(4840), TX(4841), TX(4842), TX(4843)}); element(t94201, Jmod(num(s2_49496), 5.0)); }), Value((((3.0 - Jmod(num(s2_49496), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_49496), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t94202[] = {Value((num(s2_49496) / 14.0))}; call(G.clamp55_6323, undefined, t94202, uint32_t(1)); })}), ((Jmod(num(s2_49496), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_49496), 6.0) == 3.0) ? TX(3021) : Value(true))), Value((Jmod(num(s2_49496), 6.0) == 4.0)), Value((Jmod(num(s2_49496), 4.0) == 3.0)), ((Jmod(num(s2_49496), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_49496), 40.0) < 6.0) ? made(SHAPE(1153), {Value(0.0), Value(1.0)}) : made(SHAPE(1154), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_49496), 20.0) == 19.0) ? TX(4127) : TX(4844))});
}
return made(SHAPE(1155), {Value((7.0 + std::floor((num(s2_49496) * 1.6)))), ({ const Value t94203[] = {add(Value(0.05), L5_49497)}; call(G.clamp55_6323, undefined, t94203, uint32_t(1)); }), ({ const Value t94204[] = {Value((0.15 + (num(L5_49497) * 0.85)))}; call(G.clamp55_6323, undefined, t94204, uint32_t(1)); })});
}
// view 185613
Value w6744(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49888 = num(c.fn->held_()[0]); const double B14_49889 = num(c.fn->held_()[1]); const Value P15_49884 = c.fn->held_()[2]; const Value view10_49890 = c.fn->held_()[3];  Value t_49891 = c[0]; 
return (truthy(({ const Value t94866[] = {t_49891, Value(A3_49888), Value(B14_49889)}; call(G.on12_6413, undefined, t94866, uint32_t(3)); })) ? listed({get(P15_49884, NM(186), SITE(61033)), Value(1.3), Value((({ Value t94865 = get(P15_49884, NM(526), SITE(61034)); (num(t94865) - num(get(P15_49884, NM(12), SITE(61035)))); }) / 1.7))}) : view10_49890);
}
// T6 190081
Value f6787(Value q2_50102, double W9_50103, double w_50098, Value p_50089, Value k_50096) { if (missing(W9_50103)) W9_50103 = w_50098; 
return ({ const Value t95364 = p_50089; ({ const Value t95365[] = {q2_50102, k_50096, Value(W9_50103)}; invoke(t95364, NM(496), SITE(61456), t95365, uint32_t(3)); }); });
}
// function 192701
Value w6810(const Call& c) { (void)c;   const Value i_50173 = c.fn->held_()[0];  Value o_50174 = c[0]; 
return Value(equal(get(o_50174, NM(532), SITE(61542)), i_50173));
}
// hushed 194730
Value f6833() { Globals& G = *now_; 
Value own9_50227 = get(get(G.S43_6810, NM(845), SITE(61859)), NM(459), SITE(61860));
{ Box* n3_50228 = box(Value(1.0));
for (bool t95770 = false;; t95770 = true) { if (t95770) { n3_50228 = box(n3_50228->v); (n3_50228->v = Value((num(n3_50228->v) + 1.0)));
 } if (!less(n3_50228->v, Value(6.0), 0)) break;
(void)({ const Value t95771[] = {Value(function(w6834, "", 0, {own9_50227, Value(reinterpret_cast<uint64_t>(n3_50228), 0)}, 2)), Value((num(n3_50228->v) * 22.0))}; call(global(NM(223), SITE(61861)), undefined, t95771, uint32_t(2)); });
} }
(void)({ const Value t95772[] = {G.sets_8506, Value(140.0)}; call(global(NM(223), SITE(61862)), undefined, t95772, uint32_t(2)); });
return undefined;
}
// send 198642
Value w6917(const Call& c) { Globals& G = *now_; (void)c;     Value k_50557 = c[0]; Value v_50558 = c[1]; 
return ({ const Value t97905 = G.host4_6791; ({ const Value t97906[] = {TX(3010), made(SHAPE(1211), {k_50557, v_50558})}; invoke(t97905, NM(2539), SITE(64195), t97906, uint32_t(2)); }); });
}
// need3 826
Value f7051(Value W9_50900) { 
return ({ const Value t98847 = W9_50900; ({ const Value t98848[] = {Value(function(w7052, "", 2, {}, 2)), Value((-9.0))}; invoke(t98847, NM(132), SITE(65099), t98848, uint32_t(2)); }); });
}
// figure 894
Value w7062(const Call& c) { Globals& G = *now_; (void)c;     Value x_50951 = c[0]; const Value t98926 = listOf(c[1]); Value name_50952 = element(t98926, 0.0); Value text2_50953 = element(t98926, 1.0); Value unit5_50954 = element(t98926, 2.0); Value c2_50955 = element(t98926, 3.0); Value most2_50956 = element(t98926, 4.0); Value l_50957 = c[2]; Value y_50958 = c[3]; Value t98927 = c[4]; if (t98927.undef()) t98927 = Value(19.0); Value fz_50959 = t98927; Value t98928 = c[5]; if (t98928.undef()) t98928 = TX(2923); Value grey2_50960 = t98928; 
(void)({ const Value t98929[] = {x_50951, name_50952, l_50957, Value(((num(y_50958) - (num(fz_50959) * 0.8)) - 3.5)), Value(12.0), grey2_50960}; call(G.label_60, undefined, t98929, uint32_t(6)); });
(void)({ const Value t98931 = ({ const Value t98930[] = {fz_50959, Value(600.0)}; call(G.F_31, undefined, t98930, uint32_t(2)); }); set(x_50951, NM(26), t98931, SITE(65147)); t98931; });
Value n3_50961 = get(({ const Value t98932 = x_50951; ({ const Value t98933[] = {TX(10)}; invoke(t98932, NM(28), SITE(65148), t98933, uint32_t(1)); }); }), NM(29), SITE(65149)); Value W9_50962 = ({ const Value t98936 = ({ Arr* t98934 = array(1); spread(t98934, Value(toStr(({ const Value t98935 = most2_50956; !t98935.none() ? t98935 : text2_50953; })))); Value{t98934}; }); ({ const Value t98937[] = {Value(function(w7063, "", 2, {n3_50961, x_50951}, 2)), Value(0.0)}; invoke(t98936, NM(132), SITE(65150), t98937, uint32_t(2)); }); });
(void)({ Value t98940 = add(l_50957, W9_50962); Value t98941 = ({ const Value t98938[] = {fz_50959, Value(600.0)}; call(G.F_31, undefined, t98938, uint32_t(2)); }); f4(x_50951, text2_50953, t98940, y_50958, t98941, ({ const Value t98939 = c2_50955; truthy(t98939) ? t98939 : get(G.C_30, NM(39), SITE(65151)); }), undefined); });
if (truthy(unit5_50954)) {
(void)({ const Value t98942[] = {x_50951, unit5_50954, add(add(l_50957, W9_50962), Value(3.0)), y_50958, Value(11.5), grey2_50960}; call(G.label_60, undefined, t98942, uint32_t(6)); });
}
return undefined;
}
// at 976
Value w7086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51023 = c[0]; 
Value k_51024 = element(c2_51023, 0.0);
return ({ const Value t99086 = G.GROUPED_118; ({ const Value t99087[] = {((equal(k_51024, TX(5228)) || equal(k_51024, TX(1667))) ? TX(2681) : k_51024)}; invoke(t99086, NM(229), SITE(65263), t99087, uint32_t(1)); }); });
}
// at19 1104
Value f7105(Value i_51130, Value row9_51121, Value cw_51122, Value h4_51119, double ch2_51123, double L5_51120, Value w_51118, double y02_51124) { 
return (truthy(row9_51121) ? listed({Value((num(i_51130) * num(add(cw_51122, Value(14.0))))), Value((num(h4_51119) - ch2_51123))}) : listed({Value((less(i_51130, Value(L5_51120), 0) ? 0.0 : (num(w_51118) - num(cw_51122)))), Value((y02_51124 + (num((less(i_51130, Value(L5_51120), 0) ? i_51130 : Value((num(i_51130) - L5_51120)))) * ch2_51123)))}));
}
// push 1268
Value w7125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_51250 = c[0]; Value idx_51251 = c[1]; Value still13_51252 = c[2]; 
double i_51253 = ({ double t99570 = ({ const Value t99566 = self; const double t99568 = num(get(t99566, NM(532), SITE(65775))); const double t99569 = (t99568 + 1.0); set(t99566, NM(532), Value(t99569), SITE(65776)); t99568; }); Jmod(t99570, num(get(self, NM(126), SITE(65777)))); });
for (Keys t99571(get(self, NM(2718), SITE(65778))); t99571.next();) { Value k_51254 = t99571.now();
(void)({ Value t99574 = element(get(self, NM(2718), SITE(65779)), k_51254); ({ const Value t99573 = (truthy(({ const Value t99572 = still13_51252; !truthy(t99572) ? t99572 : Value(equal(k_51254, TX(199))); })) ? Value(0.0) : element(row9_51250, element(idx_51251, k_51254))); put(t99574, Value(i_51253), t99573); t99573; }); });
}
return undefined;
}
// function 1424
Value w7151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_51362 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_51331 = c.fn->held_()[1]; const double y02_51363 = num(c.fn->held_()[2]); const double H7_51330 = num(c.fn->held_()[3]); Box* on14_51364 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_51326 = c.fn->held_()[5];  Value q2_51365 = c[0]; Value n3_51366 = c[1]; 
if (!less(n3_51366, Value(3.0), 1)) {
return undefined;
}
Value v_51367 = (truthy(k_51362->v) ? Value(({ double t99821 = ((num(q2_51365) * 30000.0) / M_PI); (t99821 / (num(n3_51366) * 100.0)); })) : q2_51365); Value p_51368 = listed({({ const Value t99822[] = {Value((num(n3_51366) * 100.0))}; call(X_51331, undefined, t99822, uint32_t(1)); }), Value((y02_51363 - (num(({ const Value t99823[] = {Value((num(v_51367) / num(({ Value t99824 = get(self, NM(13), SITE(65985)); element(t99824, k_51362->v); }))))}; call(G.clamp_34, undefined, t99823, uint32_t(1)); })) * (H7_51330 - 20.0))))});
if (truthy(on14_51364->v)) { (void)({ const Value t99825 = x_51326; ({ Arr* t99826 = array(1); spread(t99826, p_51368); const Value t99826r = invoke(t99825, NM(276), SITE(65986), t99826->a, uint32_t(t99826->n)); keep(t99826); t99826r; }); });
 } else { (void)({ const Value t99827 = x_51326; ({ Arr* t99828 = array(1); spread(t99828, p_51368); const Value t99828r = invoke(t99827, NM(326), SITE(65987), t99828->a, uint32_t(t99828->n)); keep(t99828); t99828r; }); });
 }
(void)(on14_51364->v = Value(true));
return undefined;
}
// function 1432
Value w7152(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H7_51330 = num(c.fn->held_()[0]); const Value w_51327 = c.fn->held_()[1]; const Value X_51331 = c.fn->held_()[2]; const Value t_51325 = c.fn->held_()[3]; const Value x_51326 = c.fn->held_()[4];  Value v_51369 = c[0]; Value k_51370 = c[1]; 
double y02_51371 = (H7_51330 * num(add(k_51370, Value(1.0)))); double py2_51372 = (y02_51371 - (num(({ const Value t99829[] = {Value((num(v_51369) / num(element(get(self, NM(13), SITE(65988)), k_51370))))}; call(G.clamp_34, undefined, t99829, uint32_t(1)); })) * (H7_51330 - 20.0))); double px3_51373 = Jmin(num(w_51327), num(({ const Value t99830[] = {get(t_51325, NM(0), SITE(65989))}; call(X_51331, undefined, t99830, uint32_t(1)); })));
(void)({ const Value t99831 = TX(2621); set(x_51326, NM(289), t99831, SITE(65990)); t99831; });
(void)({ const double t99832 = 1.0; set(x_51326, NM(290), Value(t99832), SITE(65991)); t99832; });
(void)({ const Value t99833 = x_51326; invoke(t99833, NM(119), SITE(65992), nullptr, uint32_t(0)); });
(void)({ const Value t99834 = x_51326; ({ const Value t99835[] = {Value(px3_51373), Value(y02_51371)}; invoke(t99834, NM(326), SITE(65993), t99835, uint32_t(2)); }); });
(void)({ const Value t99836 = x_51326; ({ const Value t99837[] = {Value(px3_51373), Value(py2_51372)}; invoke(t99836, NM(276), SITE(65994), t99837, uint32_t(2)); }); });
(void)({ const Value t99838 = x_51326; invoke(t99838, NM(291), SITE(65995), nullptr, uint32_t(0)); });
(void)({ const Value t99839 = get(G.C_30, NM(39), SITE(65996)); set(x_51326, NM(27), t99839, SITE(65997)); t99839; });
(void)({ const Value t99840 = x_51326; invoke(t99840, NM(119), SITE(65998), nullptr, uint32_t(0)); });
(void)({ const Value t99841 = x_51326; ({ const Value t99842[] = {Value(px3_51373), Value(py2_51372), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t99841, NM(275), SITE(65999), t99842, uint32_t(5)); }); });
(void)({ const Value t99843 = x_51326; invoke(t99843, NM(204), SITE(66000), nullptr, uint32_t(0)); });
return undefined;
}
// kmh 1454
double f7155(Value r4_51391, Value k_51392) { Globals& G = *now_; 
return ({ double t99862 = ((((num(r4_51391) * M_PI) / 30.0) / num(k_51392)) * 3.6); (t99862 * num(get(G.U_21, NM(152), SITE(66020)))); });
}
// function 2865
Value w7273(const Call& c) { (void)c;   const Value p_52201 = c.fn->held_()[0];  const Value t101922 = listOf(c[0]); Value c2_52221 = element(t101922, 0.0); Value on14_52222 = element(t101922, 1.0); Value i_52223 = c[1]; 
return ({ const Value t101923 = p_52201; ({ const Value t101924[] = {Value(((-20.0) + (num(i_52223) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52222) ? c2_52221 : TX(5539))}; invoke(t101923, NM(488), SITE(67232), t101924, uint32_t(6)); }); });
}
// every 4856
Value w7411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53138 = c[0]; Value pitch_53139 = c[1]; Value h4_53140 = c[2]; Value t103877 = c[3]; if (t103877.undef()) t103877 = Value(1.0); Value wide4_53141 = t103877; 
Value far8_53142 = lengthOf(Value(toStr(Value(Jround(({ Value t103878 = get(S44_53138, NM(130), SITE(68427)); (num(t103878) / num(get(S44_53138, NM(2750), SITE(68428)))); }))))), SITE(68429)); double need3_53143 = (({ double t103879 = (num(far8_53142) * num(wide4_53141)); (t103879 * Jmax(num(h4_53140), (7.0 / num(get(self, NM(152), SITE(68430)))))); }) * 1.06);
return ({ const Value t103882 = ({ const Value t103880 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t103881[] = {Value(function(w7412, "", 1, {pitch_53139, Value(need3_53143)}, 2))}; invoke(t103880, NM(208), SITE(68431), t103881, uint32_t(1)); }); }); truthy(t103882) ? t103882 : Value(10.0); });
}
// disc 4977
Value w7438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53277 = c[0]; Value py2_53278 = c[1]; Value r4_53279 = c[2]; Value c2_53280 = c[3]; 
if (truthy(({ const Value t104097 = c2_53280; !truthy(t104097) ? t104097 : Value(equal(get(self, NM(947), SITE(68571)), c2_53280)); }))) {
{
(void)({ const Value t104098 = self; ({ const Value t104099[] = {px3_53277, py2_53278, r4_53279, TX(5765), TX(5766)}; invoke(t104098, NM(930), SITE(68572), t104099, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t104107 = ({ const Value t104103 = get(self, NM(2773), SITE(68573)); truthy(t104103) ? t104103 : ({ const Value t104102 = get(self, NM(36), SITE(68574)); !truthy(t104102) ? t104102 : ({ const Value t104100 = self; ({ const Value t104101[] = {px3_53277, py2_53278}; invoke(t104100, NM(159), SITE(68575), t104101, uint32_t(2)); }); }); }); }); truthy(t104107) ? t104107 : Value(((equal(Value(kindOf(c2_53280)), TX(495)) && less(r4_53279, Value(4.0), 0)) && (less(get(({ const Value t104104[] = {c2_53280}; call(G.hue_149, undefined, t104104, uint32_t(1)); }), NM(117), SITE(68576)), Value(0.88), 1) || (less(get(({ const Value t104105[] = {c2_53280}; call(G.hue_149, undefined, t104105, uint32_t(1)); }), NM(103), SITE(68577)), Value(0.5), 1) && less(get(({ const Value t104106[] = {c2_53280}; call(G.hue_149, undefined, t104106, uint32_t(1)); }), NM(117), SITE(68578)), Value(0.3), 1))))); }))) {
(void)({ const Value t104108[] = {px3_53277, py2_53278, r4_53279, (equal(Value(kindOf(c2_53280)), TX(495)) ? ({ const Value t104109 = self; ({ const Value t104110[] = {c2_53280}; invoke(t104109, NM(186), SITE(68579), t104110, uint32_t(1)); }); }) : c2_53280)}; call(superGet(HOMECLASS, NM(349), false, self), self, t104108, uint32_t(4)); });
}
return undefined;
}
// crackle 4999
Value w7442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// num2 5043
Value w7453(const Call& c) { (void)c;     Value p_53307 = c[0]; Value s2_53308 = c[1]; Value x_53309 = c[2]; Value y_53310 = c[3]; Value h4_53311 = c[4]; Value c2_53312 = c[5]; Value t104168 = c[6]; if (t104168.undef()) t104168 = Value(0.0); Value fit5_53313 = t104168; Value t104169 = c[7]; if (t104169.undef()) t104169 = Value(object()); Value o_53314 = t104169; 
return ({ const Value t104170 = p_53307; ({ const Value t104171[] = {Value(toStr(s2_53308)), x_53309, y_53310, h4_53311, c2_53312, ({ Obj* t104172 = object(3); t104172->put(NM(4), Value(600.0)); t104172->put(NM(1961), fit5_53313); copyInto(t104172, o_53314); Value{t104172}; })}; invoke(t104170, NM(39), SITE(68632), t104171, uint32_t(6)); }); });
}
// back 5379
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value p_53446 = c[0]; Value S44_53447 = c[1]; Value D11_53448 = c[2]; 
Value x_53449 = get(p_53446, NM(7), SITE(68965));
(void)({ const Value t104695 = p_53446; ({ const Value t104696[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1916), TX(5848), Value(1.4)}; invoke(t104695, NM(488), SITE(68966), t104696, uint32_t(8)); }); });
(void)({ const Value t104697 = p_53446; ({ const Value t104698[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(686)}; invoke(t104697, NM(2757), SITE(68967), t104698, uint32_t(5)); }); });
for (Walk t104699(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t104699.next();) { const Value t104700 = listOf(t104699.now()); Value a2_53450 = element(t104700, 0.0); Value b_53451 = element(t104700, 1.0);
(void)({ const Value t104701 = p_53446; ({ const Value t104702[] = {a2_53450, b_53451, Value(4.6), Value((num(a2_53450) * num(b_53451)))}; invoke(t104701, NM(2759), SITE(68968), t104702, uint32_t(4)); }); });
}
for (Walk t104703(listed({listed({Value((-101.0)), Value((-48.0)), TX(6287), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5487), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t104705[] = {D11_53448}; call(G.two_160, undefined, t104705, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5495), Value(0.0)})})); t104703.next();) { const Value t104704 = listOf(t104703.now()); Value px3_53452 = element(t104704, 0.0); Value py2_53453 = element(t104704, 1.0); Value name_53454 = element(t104704, 2.0); Value yel_53455 = element(t104704, 3.0);
{
(void)({ const Value t104706 = p_53446; ({ const Value t104707[] = {px3_53452, py2_53453, Value(26.0), TX(5726)}; invoke(t104706, NM(349), SITE(68969), t104707, uint32_t(4)); }); });
(void)({ const Value t104708 = p_53446; ({ const Value t104709[] = {px3_53452, py2_53453, Value(25.4), Value(1.4), TX(6288)}; invoke(t104708, NM(48), SITE(68970), t104709, uint32_t(5)); }); });
(void)({ const Value t104710 = p_53446; ({ const Value t104711[] = {px3_53452, py2_53453, Value(23.4), TX(6289)}; invoke(t104710, NM(349), SITE(68971), t104711, uint32_t(4)); }); });
if (truthy(yel_53455)) {
{
(void)({ const Value t104712 = TX(6290); set(x_53449, NM(27), t104712, SITE(68972)); t104712; });
(void)({ const Value t104713 = x_53449; invoke(t104713, NM(119), SITE(68973), nullptr, uint32_t(0)); });
(void)({ const Value t104714 = x_53449; ({ const Value t104715[] = {px3_53452, py2_53453, Value(23.4), ({ const Value t104716[] = {Value(118.0)}; call(G.clk_137, undefined, t104716, uint32_t(1)); }), ({ const Value t104717[] = {Value(242.0)}; call(G.clk_137, undefined, t104717, uint32_t(1)); })}; invoke(t104714, NM(275), SITE(68974), t104715, uint32_t(5)); }); });
(void)({ const Value t104718 = x_53449; invoke(t104718, NM(204), SITE(68975), nullptr, uint32_t(0)); });
}
}
{ double i_53456 = 0.0;
for (; (i_53456 <= 6.0); (i_53456 = (i_53456 + 1.0))) {
{
Value a2_53457 = ({ const Value t104720[] = {Value(((-116.0) + (i_53456 * 38.7)))}; call(G.clk_137, undefined, t104720, uint32_t(1)); }); double c2_53458 = std::cos(num(a2_53457)); double s2_53459 = std::sin(num(a2_53457));
(void)({ const Value t104721 = p_53446; ({ const Value t104722[] = {TX(5546), Value((truthy(Jmod(i_53456, 2.0)) ? 1.2 : 2.2)), add(px3_53452, Value((c2_53458 * 22.0))), add(py2_53453, Value((s2_53459 * 22.0))), add(px3_53452, Value((c2_53458 * 16.5))), add(py2_53453, Value((s2_53459 * 16.5)))}; invoke(t104721, NM(49), SITE(68976), t104722, uint32_t(6)); }); });
}
} }
(void)({ const Value t104723 = p_53446; ({ const Value t104724[] = {name_53454, px3_53452, add(py2_53453, Value(15.5)), Value(7.0), (truthy(yel_53455) ? TX(994) : TX(6291)), made(SHAPE(1352), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t104723, NM(440), SITE(68977), t104724, uint32_t(6)); }); });
}
}
(void)({ const Value t104725 = p_53446; ({ const Value t104726[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4853)}; invoke(t104725, NM(349), SITE(68978), t104726, uint32_t(4)); }); });
(void)({ const Value t104727 = p_53446; ({ const Value t104728[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(6292)}; invoke(t104727, NM(48), SITE(68979), t104728, uint32_t(5)); }); });
(void)({ const Value t104729 = p_53446; ({ const Value t104730[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(6293), TX(6294)}; invoke(t104729, NM(930), SITE(68980), t104730, uint32_t(5)); }); });
(void)({ const Value t104731 = p_53446; ({ const Value t104732[] = {S44_53447, Value(78.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5681), TX(5681), TX(6295)}), TX(6296)})}; invoke(t104731, NM(2748), SITE(68981), t104732, uint32_t(3)); }); });
(void)({ const Value t104733 = p_53446; ({ const Value t104734[] = {S44_53447, get(S44_53447, NM(24), SITE(68982)), get(S44_53447, NM(130), SITE(68983)), Value(79.4), Value(3.4), TX(6296)}; invoke(t104733, NM(1121), SITE(68984), t104734, uint32_t(6)); }); });
(void)({ const Value t104735 = p_53446; ({ const Value t104736[] = {S44_53447, Value(56.0), Value(14.5), TX(5681), made(SHAPE(1298), {G.WERKS_165, TX(6296)})}; invoke(t104735, NM(2749), SITE(68985), t104736, uint32_t(5)); }); });
(void)({ const Value t104737 = p_53446; ({ const Value t104738[] = {add(add(TX(5534), get(S44_53447, NM(2750), SITE(68986))), TX(6297)), Value(0.0), Value(21.0), Value(7.6), TX(5902), made(SHAPE(1345), {TX(5979), Value(700.0), Value(60.0)})}; invoke(t104737, NM(39), SITE(68987), t104738, uint32_t(6)); }); });
(void)({ const Value t104739 = p_53446; ({ const Value t104740[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(6298), TX(6299), Value(1.4)}; invoke(t104739, NM(154), SITE(68988), t104740, uint32_t(8)); }); });
return undefined;
}
// live 6376
Value w7558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53875 = c[0]; Value S44_53876 = c[1]; Value D11_53877 = c[2]; Value v_53878 = c[3]; 
(void)({ const Value t106180 = p_53875; ({ const Value t106181[] = {get(v_53878, NM(1119), SITE(69893)), Value(78.0), Value(30.5), Value(13.0), TX(6556), ({ Obj* t106182 = object(2); copyInto(t106182, G.SANS_166); t106182->put(NM(1961), Value(37.0)); Value{t106182}; })}; invoke(t106180, NM(2747), SITE(69894), t106181, uint32_t(6)); }); });
(void)({ const Value t106183 = p_53875; ({ const Value t106184[] = {get(v_53878, NM(2755), SITE(69895)), Value(78.0), Value(48.0), Value(7.6), TX(6558), made(SHAPE(1301), {Value(30.0)})}; invoke(t106183, NM(39), SITE(69896), t106184, uint32_t(6)); }); });
(void)({ const Value t106185 = p_53875; ({ const Value t106186[] = {get(v_53878, NM(38), SITE(69897)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t106187 = v_53878; ({ const Value t106188[] = {TX(6556), TX(6560)}; invoke(t106187, NM(190), SITE(69898), t106188, uint32_t(2)); }); }), ({ Obj* t106189 = object(2); copyInto(t106189, G.SANS_166); t106189->put(NM(1961), Value(24.0)); Value{t106189}; })}; invoke(t106185, NM(2747), SITE(69899), t106186, uint32_t(6)); }); });
(void)({ const Value t106190 = p_53875; ({ const Value t106191[] = {Value(78.0), Value(0.0), ({ const Value t106192 = p_53875; ({ const Value t106193[] = {get(self, NM(806), SITE(69900)), Value(({ Value t106194 = get(v_53878, NM(1992), SITE(69901)); (num(t106194) * num(get(G.U_21, NM(152), SITE(69902)))); }))}; invoke(t106192, NM(1510), SITE(69903), t106193, uint32_t(2)); }); }), TX(5537), Value(61.0), Value(5.0), TX(5562), Value(10.0)}; invoke(t106190, NM(1520), SITE(69904), t106191, uint32_t(8)); }); });
(void)({ const Value t106195 = p_53875; ({ const Value t106196[] = {Value(78.0), Value(0.0), Value(11.0), TX(5578)}; invoke(t106195, NM(349), SITE(69905), t106196, uint32_t(4)); }); });
(void)({ const Value t106197 = p_53875; ({ const Value t106198[] = {Value((-78.0)), Value(0.0), ({ const Value t106199 = p_53875; ({ const Value t106200[] = {S44_53876, get(v_53878, NM(0), SITE(69906))}; invoke(t106199, NM(1510), SITE(69907), t106200, uint32_t(2)); }); }), TX(5537), Value(61.0), Value(5.0), TX(5562), Value(10.0)}; invoke(t106197, NM(1520), SITE(69908), t106198, uint32_t(8)); }); });
(void)({ const Value t106201 = p_53875; ({ const Value t106202[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5578)}; invoke(t106201, NM(349), SITE(69909), t106202, uint32_t(4)); }); });
return undefined;
}
// function 6955
Value w7626(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_54143 = c[0]; 
return Value(({ Value t107021 = get(e_54143, NM(80), SITE(70468)); equal(t107021, get(self, NM(830), SITE(70469))); }));
}
// function 7161
Value w7645(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value x_54224 = c.fn->held_()[0]; const Value quiet4_54233 = c.fn->held_()[1]; const Value none2_54235 = c.fn->held_()[2]; const Value D11_54225 = c.fn->held_()[3]; const Value S44_54226 = c.fn->held_()[4]; const Value t_54221 = c.fn->held_()[5]; const Value o_54222 = c.fn->held_()[6]; const double rpm_54252 = num(c.fn->held_()[7]); const bool on14_54238 = truthy(c.fn->held_()[8]); const Value L5_54237 = c.fn->held_()[9]; const Value v_54259 = c.fn->held_()[10]; const double first4_54247 = num(c.fn->held_()[11]); const Value last4_54246 = c.fn->held_()[12]; const Value said2_54261 = c.fn->held_()[13]; const Value lit8_54260 = c.fn->held_()[14];  Value k_54283 = c[0]; Value i_54284 = c[1]; 
Value p_54285 = ({ const Value t107383[] = {x_54224, k_54283}; construct(G.Pen_147, t107383, uint32_t(2)); });
(void)({ const Value t107384 = get(self, NM(219), SITE(70913)); set(p_54285, NM(382), t107384, SITE(70914)); t107384; });
(void)({ const Value t107385 = quiet4_54233; set(p_54285, NM(2349), t107385, SITE(70915)); t107385; });
(void)({ const Value t107386 = none2_54235; set(p_54285, NM(1891), t107386, SITE(70916)); t107386; });
if (!truthy(i_54284)) {
(void)({ const Value t107387 = self; ({ const Value t107388[] = {p_54285, D11_54225, S44_54226, t_54221, o_54222, Value(rpm_54252), Value(on14_54238), Value((truthy(get(element(get(L5_54237, NM(2781), SITE(70919)), 0.0), NM(61), SITE(70920))) ? (num(get(element(get(L5_54237, NM(2781), SITE(70917)), 0.0), NM(61), SITE(70918))) / num(k_54283)) : 0.0))}; invoke(t107387, NM(1224), SITE(70921), t107388, uint32_t(8)); }); });
} else {
(void)({ const double t107389 = 0.0; set(v_54259, NM(2649), Value(t107389), SITE(70922)); t107389; });
}
(void)({ const bool t107390 = (first4_54247 < 0.5); set(p_54285, NM(549), Value(t107390), SITE(70923)); t107390; });
(void)({ const Value t107391 = (((less(last4_54246, Value(0.97), 0) && !truthy(get(D11_54225, NM(2185), SITE(70924)))) && !truthy(get(D11_54225, NM(2772), SITE(70925)))) ? Value(array()) : null); set(p_54285, NM(459), t107391, SITE(70926)); t107391; });
Value f3_54286 = element(get(L5_54237, NM(2781), SITE(70927)), i_54284);
if (truthy(said2_54261)) {
{
(void)({ const double t107393 = (truthy(get(f3_54286, NM(61), SITE(70930))) ? (({ Value t107392 = get(f3_54286, NM(302), SITE(70928)); (num(t107392) - num(get(f3_54286, NM(7), SITE(70929)))); }) / num(k_54283)) : 0.0); set(said2_54261, NM(7), Value(t107393), SITE(70931)); t107393; });
(void)({ const double t107395 = (truthy(get(f3_54286, NM(61), SITE(70934))) ? (({ Value t107394 = get(f3_54286, NM(186), SITE(70932)); (num(t107394) - num(get(f3_54286, NM(8), SITE(70933)))); }) / num(k_54283)) : 0.0); set(said2_54261, NM(8), Value(t107395), SITE(70935)); t107395; });
(void)({ const double t107396 = (truthy(get(f3_54286, NM(61), SITE(70937))) ? (num(get(f3_54286, NM(61), SITE(70936))) / num(k_54283)) : 999.0); set(said2_54261, NM(61), Value(t107396), SITE(70938)); t107396; });
}
}
(void)({ const Value t107397 = said2_54261; set(p_54285, NM(751), t107397, SITE(70939)); t107397; });
(void)({ const Value t107398 = get(D11_54225, NM(780), SITE(70940)); ({ const Value t107399[] = {D11_54225, p_54285, S44_54226, self, v_54259}; invoke(t107398, NM(467), SITE(70941), t107399, uint32_t(5)); }); });
(void)({ const Value t107400 = null; set(p_54285, NM(751), t107400, SITE(70942)); t107400; });
(void)({ Value t107402; t107402 = ({ const Value t107403 = get(D11_54225, NM(149), SITE(70943)); if (t107403.none()) goto L107401; ({ const Value t107404[] = {D11_54225, p_54285, S44_54226, self}; invoke(t107403, NM(467), SITE(70944), t107404, uint32_t(4)); }); }); L107401: t107402; });
(void)({ const Value t107405 = get(p_54285, NM(459), SITE(70945)); put(lit8_54260, i_54284, t107405); t107405; });
(void)({ const Value t107406 = null; set(p_54285, NM(459), t107406, SITE(70946)); t107406; });
return undefined;
}
// ink 7221
Value w7648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54301 = c[0]; Value D11_54302 = c[1]; Value S44_54303 = c[2]; Value L5_54304 = c[3]; Value n3_54305 = c[4]; Value f3_54306 = c[5]; Value face7_54307 = c[6]; 
Value s2_54308 = get(self, NM(103), SITE(70949)); Value b_54309 = ({ const Value t107415 = self; Value t107414 = get(t107415, NM(66), SITE(70950)); if (!truthy(t107414)) { t107414 = ({ const Value t107416 = global(NM(5), SITE(70952)); ({ const Value t107417[] = {TX(19)}; invoke(t107416, NM(41), SITE(70953), t107417, uint32_t(1)); }); }); set(t107415, NM(66), t107414, SITE(70951)); } t107414; });
if (!truthy(get(self, NM(2783), SITE(70954)))) {
{
(void)({ const bool t107418 = true; set(self, NM(2783), Value(t107418), SITE(70955)); t107418; });
(void)({ const Value t107419 = get(get(s2_54308, NM(547), SITE(70956)), NM(29), SITE(70957)); set(b_54309, NM(29), t107419, SITE(70958)); t107419; });
(void)({ const Value t107420 = get(get(s2_54308, NM(547), SITE(70959)), NM(42), SITE(70960)); set(b_54309, NM(42), t107420, SITE(70961)); t107420; });
Value c2_54310 = ({ const Value t107421 = b_54309; ({ const Value t107422[] = {TX(20)}; invoke(t107421, NM(43), SITE(70962), t107422, uint32_t(1)); }); });
(void)({ const Value t107423 = c2_54310; invoke(t107423, NM(35), SITE(70963), nullptr, uint32_t(0)); });
(void)({ const Value t107424 = c2_54310; ({ const Value t107425[] = {get(s2_54308, NM(473), SITE(70964)), Value(0.0), Value(0.0), get(s2_54308, NM(473), SITE(70965)), Value(0.0), Value(0.0)}; invoke(t107424, NM(118), SITE(70966), t107425, uint32_t(6)); }); });
(void)({ const Value t107426 = c2_54310; ({ const Value t107427[] = {Value(0.0), Value(0.0), get(s2_54308, NM(4), SITE(70967)), get(s2_54308, NM(140), SITE(70968))}; invoke(t107426, NM(1928), SITE(70969), t107427, uint32_t(4)); }); });
(void)({ const Value t107428 = self; ({ const Value t107429[] = {c2_54310, L5_54304, Value(function(w7649, "", 1, {n3_54305, c2_54310, s2_54308, face7_54307, D11_54302, S44_54303, self}, 2))}; invoke(t107428, NM(1179), SITE(70970), t107429, uint32_t(3)); }); });
(void)({ const Value t107430 = c2_54310; invoke(t107430, NM(40), SITE(70971), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107431 = f3_54306; set(x_54301, NM(30), t107431, SITE(70972)); t107431; });
(void)({ const Value t107432 = x_54301; ({ const Value t107433[] = {b_54309, Value(0.0), Value(0.0), get(s2_54308, NM(4), SITE(70973)), get(s2_54308, NM(140), SITE(70974))}; invoke(t107432, NM(47), SITE(70975), t107433, uint32_t(5)); }); });
(void)({ const double t107434 = 1.0; set(x_54301, NM(30), Value(t107434), SITE(70976)); t107434; });
return undefined;
}
// chief 8035
Value w7747(const Call& c) { Globals& G = *now_; (void)c;     Value i_54724 = c[0]; Value C7_54725 = c[1]; 
Value dial_54726 = ({ const Value t108186 = ({ Value t108184; t108184 = ({ const Value t108185 = C7_54725; if (t108185.none()) goto L108183; get(t108185, NM(2306), SITE(71687)); }); L108183: t108184; }); truthy(t108186) ? t108186 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L5_54727 = ({ const Value t108187[] = {i_54724}; call(G.norm_225, undefined, t108187, uint32_t(1)); }); Value put7_54728 = element(G.ADDED_235, i_54724);
if (truthy(put7_54728)) {
return made(SHAPE(1389), {element(put7_54728, 0.0), element(put7_54728, 1.0), element(put7_54728, 2.0), (truthy(element(put7_54728, 3.0)) ? ({ const Value t108188 = L5_54727; ({ const Value t108189[] = {Value(function(w7748, "", 1, {put7_54728}, 2))}; invoke(t108188, NM(686), SITE(71688), t108189, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on14_54729 = ({ const Value t108190 = L5_54727; ({ const Value t108191[] = {Value(function(w7749, "", 1, {}, 2))}; invoke(t108190, NM(686), SITE(71689), t108191, uint32_t(1)); }); });
if ((less(on14_54729, Value(0.0), 3) && !equal(get(element(L5_54727, on14_54729), NM(2191), SITE(71690)), TX(5464)))) {
{
Value c3_54734 = element(L5_54727, on14_54729);
return made(SHAPE(1390), {(truthy(get(c3_54734, NM(150), SITE(71695))) ? ({ Value t108192 = get(get(C7_54725, NM(150), SITE(71691)), NM(7), SITE(71692)); add(t108192, get(c3_54734, NM(7), SITE(71693))); }) : get(c3_54734, NM(7), SITE(71694))), (truthy(get(c3_54734, NM(150), SITE(71700))) ? ({ Value t108193 = get(get(C7_54725, NM(150), SITE(71696)), NM(8), SITE(71697)); add(t108193, get(c3_54734, NM(8), SITE(71698))); }) : get(c3_54734, NM(8), SITE(71699))), Value((({ double t108195 = (truthy(get(c3_54734, NM(150), SITE(71702))) ? 99.0 : (num(get(c3_54734, NM(4), SITE(71701))) / 2.0)); Jmin(t108195, ({ Value t108194 = get(c3_54734, NM(140), SITE(71703)); (num(t108194) * (truthy(get(c3_54734, NM(150), SITE(71704))) ? 1.5 : (equal(i_54724, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_54734, NM(2792), SITE(71705))) ? Value((-1.0)) : on14_54729), get(c3_54734, NM(150), SITE(71706)), Value(1.0)});
}
}
Box* n3_54730 = box(({ const Value t108196 = L5_54727; ({ const Value t108197[] = {Value(function(w7750, "", 1, {}, 2))}; invoke(t108196, NM(686), SITE(71707), t108197, uint32_t(1)); }); }));
if (less(n3_54730->v, Value(0.0), 0)) {
{
Box* best2_54736 = box(Value(INFINITY));
(void)({ const Value t108198 = L5_54727; ({ const Value t108199[] = {Value(function(w7751, "", 2, {dial_54726, Value(reinterpret_cast<uint64_t>(best2_54736), 0), Value(reinterpret_cast<uint64_t>(n3_54730), 0)}, 2))}; invoke(t108198, NM(21), SITE(71708), t108199, uint32_t(1)); }); });
}
}
Value c2_54731 = element(L5_54727, n3_54730->v);
return (!truthy(c2_54731) ? made(SHAPE(1389), {element(dial_54726, 0.0), element(dial_54726, 1.0), element(dial_54726, 2.0), Value((-1.0))}) : made(SHAPE(1391), {(truthy(get(c2_54731, NM(2191), SITE(71710))) ? get(c2_54731, NM(7), SITE(71709)) : element(dial_54726, 0.0)), (truthy(get(c2_54731, NM(2191), SITE(71712))) ? get(c2_54731, NM(8), SITE(71711)) : element(dial_54726, 1.0)), (truthy(get(c2_54731, NM(2191), SITE(71715))) ? Value(({ Value t108201 = get(c2_54731, NM(61), SITE(71713)); Jmax(num(t108201), ({ Value t108200 = element(dial_54726, 2.0); Jmin(num(t108200), (num(get(c2_54731, NM(61), SITE(71714))) * 1.1)); })); })) : element(dial_54726, 2.0)), n3_54730->v, get(c2_54731, NM(150), SITE(71716))}));
}
// function 8076
Value w7754(const Call& c) { (void)c;   const Value gone2_54749 = c.fn->held_()[0];  Value c2_54751 = c[0]; 
return Value((equal(get(c2_54751, NM(152), SITE(71779)), TX(5463)) && !equal(c2_54751, gone2_54749)));
}
// dial 8297
Value w7782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54865 = c[0]; Value c2_54866 = c[1]; Value ink2_54867 = c[2]; Value on14_54868 = c[3]; 
const Value t108564 = c2_54866; needObject(t108564); Value X_54869 = get(t108564, NM(7), SITE(72052)); Value Y_54870 = get(t108564, NM(485), SITE(72053)); Value r4_54871 = get(t108564, NM(61), SITE(72054)); Value hi_54872 = get(t108564, NM(320), SITE(72055)); Value step5_54873 = get(t108564, NM(655), SITE(72056)); Value kc_54874 = get(p_54865, NM(2789), SITE(72057)); Value x_54875 = get(p_54865, NM(7), SITE(72058)); Value I2_54876 = get(c2_54866, NM(1302), SITE(72059)); Value H7_54877 = ({ const Value t108565[] = {get(c2_54866, NM(585), SITE(72060)), ({ const Value t108566[] = {get(c2_54866, NM(585), SITE(72061)), c2_54866}; call(G.glowOf_239, undefined, t108566, uint32_t(2)); })}; call(ink2_54867, undefined, t108565, uint32_t(2)); }); double ro_54878 = (num(r4_54871) * 0.95); Value sub3_54879 = (equal(get(c2_54866, NM(152), SITE(72065)), TX(5464)) ? ({ const Value t108567 = get(c2_54866, NM(1643), SITE(72062)); truthy(t108567) ? t108567 : get(c2_54866, NM(460), SITE(72063)); }) : ({ const Value t108568 = get(c2_54866, NM(1643), SITE(72064)); truthy(t108568) ? t108568 : Value((less(step5_54873, Value(1000.0), 3) ? (((num(r4_54871) * num(kc_54874)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half6_54880 = (num(sub3_54879) / 2.0); Value redden_54881 = (less(get(c2_54866, NM(24), SITE(72067)), hi_54872, 0) ? get(c2_54866, NM(24), SITE(72066)) : Value(INFINITY));
if (truthy(get(c2_54866, NM(548), SITE(72068)))) {
(void)({ const Value t108569 = p_54865; ({ const Value t108570[] = {X_54869, Y_54870, Value((num(r4_54871) * (truthy(get(c2_54866, NM(589), SITE(72069))) ? 0.42 : 0.52))), ({ const Value t108571[] = {get(c2_54866, NM(548), SITE(72070)), ({ Value t108573; t108573 = ({ const Value t108574 = get(c2_54866, NM(2795), SITE(72071)); if (t108574.none()) goto L108572; element(t108574, 0.0); }); L108572: t108573; })}; call(ink2_54867, undefined, t108571, uint32_t(2)); })}; invoke(t108569, NM(349), SITE(72072), t108570, uint32_t(4)); }); });
}
if (truthy(get(c2_54866, NM(48), SITE(72073)))) {
(void)({ const Value t108575 = p_54865; ({ const Value t108576[] = {X_54869, Y_54870, Value((num(r4_54871) * num(element(get(c2_54866, NM(48), SITE(72074)), 1.0)))), Value(f7783(Value(0.03), r4_54871, kc_54874)), ({ const Value t108577[] = {element(get(c2_54866, NM(48), SITE(72075)), 0.0), TX(5589)}; call(ink2_54867, undefined, t108577, uint32_t(2)); })}; invoke(t108575, NM(48), SITE(72076), t108576, uint32_t(5)); }); });
}
if (truthy(get(c2_54866, NM(417), SITE(72077)))) {
(void)({ const Value t108578 = p_54865; ({ const Value t108579[] = {X_54869, Y_54870, Value((num(r4_54871) * 0.9)), Value((num(r4_54871) * 0.06)), ({ const Value t108580[] = {get(c2_54866, NM(417), SITE(72078)), get(c2_54866, NM(126), SITE(72079))}; call(ink2_54867, undefined, t108580, uint32_t(2)); }), ({ const Value t108581 = self; ({ const Value t108582[] = {c2_54866, Value(0.0)}; invoke(t108581, NM(2664), SITE(72080), t108582, uint32_t(2)); }); }), ({ const Value t108583 = self; ({ const Value t108584[] = {c2_54866, hi_54872}; invoke(t108583, NM(2664), SITE(72081), t108584, uint32_t(2)); }); })}; invoke(t108578, NM(48), SITE(72082), t108579, uint32_t(7)); }); });
}
if (truthy(({ const Value t108586 = get(c2_54866, NM(97), SITE(72083)); !truthy(t108586) ? t108586 : Value(({ Value t108585 = element(get(c2_54866, NM(97), SITE(72084)), 1.0); less(t108585, get(c2_54866, NM(24), SITE(72085)), 0); })); }))) {
(void)({ const Value t108587 = p_54865; ({ const Value t108588[] = {X_54869, Y_54870, Value((num(r4_54871) * 0.9)), Value((num(r4_54871) * 0.07)), ({ const Value t108589[] = {TX(6776), TX(6776)}; call(ink2_54867, undefined, t108589, uint32_t(2)); }), ({ const Value t108590 = self; ({ const Value t108591[] = {c2_54866, element(get(c2_54866, NM(97), SITE(72086)), 0.0)}; invoke(t108590, NM(2664), SITE(72087), t108591, uint32_t(2)); }); }), ({ const Value t108592 = self; ({ const Value t108593[] = {c2_54866, element(get(c2_54866, NM(97), SITE(72088)), 1.0)}; invoke(t108592, NM(2664), SITE(72089), t108593, uint32_t(2)); }); })}; invoke(t108587, NM(48), SITE(72090), t108588, uint32_t(7)); }); });
}
Value kind3_54883 = (equal(get(c2_54866, NM(152), SITE(72092)), TX(5463)) ? ({ const Value t108594 = get(c2_54866, NM(1002), SITE(72091)); truthy(t108594) ? t108594 : TX(6777); }) : Value(0.0));
if ((less(redden_54881, hi_54872, 0) && equal(kind3_54883, TX(1811)))) {
(void)({ const Value t108595 = p_54865; ({ const Value t108596[] = {X_54869, Y_54870, Value((num(r4_54871) * 0.91)), Value((num(r4_54871) * 0.07)), H7_54877, ({ const Value t108597 = self; ({ const Value t108598[] = {c2_54866, redden_54881}; invoke(t108597, NM(2664), SITE(72093), t108598, uint32_t(2)); }); }), ({ const Value t108599 = self; ({ const Value t108600[] = {c2_54866, hi_54872}; invoke(t108599, NM(2664), SITE(72094), t108600, uint32_t(2)); }); })}; invoke(t108595, NM(48), SITE(72095), t108596, uint32_t(7)); }); });
}
if ((less(redden_54881, hi_54872, 0) && equal(kind3_54883, TX(137)))) {
{
double n4_54899 = Jmax(3.0, Jround(((num(hi_54872) - num(redden_54881)) / 125.0)));
{ double i_54900 = 0.0;
for (; (i_54900 < n4_54899); (i_54900 = (i_54900 + 1.0))) {
{
Value a2_54901 = ({ const Value t108602 = self; ({ const Value t108603[] = {c2_54866, ({ const Value t108604[] = {redden_54881, hi_54872, Value((i_54900 / n4_54899))}; call(G.mix2_189, undefined, t108604, uint32_t(3)); })}; invoke(t108602, NM(2664), SITE(72096), t108603, uint32_t(2)); }); }); Value b_54902 = ({ const Value t108605 = self; ({ const Value t108606[] = {c2_54866, ({ const Value t108607[] = {redden_54881, hi_54872, Value(((i_54900 + 0.6) / n4_54899))}; call(G.mix2_189, undefined, t108607, uint32_t(3)); })}; invoke(t108605, NM(2664), SITE(72097), t108606, uint32_t(2)); }); });
(void)({ const Value t108608 = p_54865; ({ const Value t108609[] = {X_54869, Y_54870, Value((num(r4_54871) * 0.9)), Value((num(r4_54871) * 0.1)), H7_54877, a2_54901, b_54902}; invoke(t108608, NM(48), SITE(72098), t108609, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t108610 = get(c2_54866, NM(396), SITE(72099)); !truthy(t108610) ? t108610 : Value(less(get(c2_54866, NM(396), SITE(72100)), redden_54881, 0)); }))) {
{
double n4_54903 = Jmax(2.0, Jround(((num(redden_54881) - num(get(c2_54866, NM(396), SITE(72101)))) / 250.0)));
{ double i_54904 = 0.0;
for (; (i_54904 < n4_54903); (i_54904 = (i_54904 + 1.0))) {
(void)({ const Value t108612 = p_54865; ({ const Value t108613[] = {X_54869, Y_54870, Value((num(r4_54871) * 0.9)), Value((num(r4_54871) * 0.07)), ({ const Value t108614[] = {TX(6778), TX(6778)}; call(ink2_54867, undefined, t108614, uint32_t(2)); }), ({ const Value t108615 = self; ({ const Value t108616[] = {c2_54866, ({ const Value t108617[] = {get(c2_54866, NM(396), SITE(72102)), redden_54881, Value((i_54904 / n4_54903))}; call(G.mix2_189, undefined, t108617, uint32_t(3)); })}; invoke(t108615, NM(2664), SITE(72103), t108616, uint32_t(2)); }); }), ({ const Value t108618 = self; ({ const Value t108619[] = {c2_54866, ({ const Value t108620[] = {get(c2_54866, NM(396), SITE(72104)), redden_54881, Value(((i_54904 + 0.6) / n4_54903))}; call(G.mix2_189, undefined, t108620, uint32_t(3)); })}; invoke(t108618, NM(2664), SITE(72105), t108619, uint32_t(2)); }); })}; invoke(t108612, NM(48), SITE(72106), t108613, uint32_t(7)); }); });
} }
}
}
double st6_54884 = (num(step5_54873) / num(sub3_54879));
double gap3_54885 = ((std::fabs(({ Value t108625 = ({ const Value t108621 = self; ({ const Value t108622[] = {c2_54866, Value(st6_54884)}; invoke(t108621, NM(2664), SITE(72107), t108622, uint32_t(2)); }); }); (num(t108625) - num(({ const Value t108623 = self; ({ const Value t108624[] = {c2_54866, Value(0.0)}; invoke(t108623, NM(2664), SITE(72108), t108624, uint32_t(2)); }); }))); })) * ro_54878) * num(kc_54874));
Value skip_54886 = ((gap3_54885 < 2.6) ? (truthy(Jmod(num(sub3_54879), 2.0)) ? sub3_54879 : Value(2.0)) : Value(1.0));
(void)(st6_54884 = (st6_54884 * num(skip_54886)));
double n3_54887 = Jround((num(hi_54872) / st6_54884));
{ double i_54905 = 0.0;
for (; (i_54905 <= n3_54887); (i_54905 = (i_54905 + 1.0))) {
{
double v_54906 = ({ double t108627 = i_54905; (t108627 * st6_54884); }); double b_54907 = ((std::fabs(({ double t108629 = (v_54906 / num(step5_54873)); (t108629 - Jround((v_54906 / num(step5_54873)))); })) < 0.000001) ? 0.0 : (((Jmod(half6_54880, 1.0) == 0.0) && (std::fabs(({ double t108628 = ((v_54906 / num(step5_54873)) * 2.0); (t108628 - Jround(((v_54906 / num(step5_54873)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_54908 = ({ const Value t108630 = self; ({ const Value t108631[] = {c2_54866, Value(v_54906)}; invoke(t108630, NM(2664), SITE(72109), t108631, uint32_t(2)); }); }); double C7_54909 = std::cos(num(a2_54908)); double s2_54910 = std::sin(num(a2_54908)); double l_54911 = (num(element(listed({Value((truthy(get(c2_54866, NM(2794), SITE(72110))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_54907)) * num(r4_54871));
(void)({ const Value t108632 = p_54865; ({ const Value t108633[] = {((v_54906 >= (num(redden_54881) - 1.0)) ? H7_54877 : I2_54876), Value(f7783(element(listed({Value((truthy(get(c2_54866, NM(2794), SITE(72111))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_54907), r4_54871, kc_54874)), add(X_54869, Value((C7_54909 * ro_54878))), add(Y_54870, Value((s2_54910 * ro_54878))), add(X_54869, Value((C7_54909 * (ro_54878 - l_54911)))), add(Y_54870, Value((s2_54910 * (ro_54878 - l_54911))))}; invoke(t108632, NM(49), SITE(72112), t108633, uint32_t(6)); }); });
}
} }
Box* h4_54888 = box(Value(0.0));
double full_54889 = ({ double t108635 = (num(r4_54871) * num(({ const Value t108634 = get(c2_54866, NM(2800), SITE(72113)); truthy(t108634) ? t108634 : Value((truthy(get(c2_54866, NM(589), SITE(72114))) ? 0.145 : 0.165)); }))); Jmax(t108635, (G.LEAST2_197 / num(kc_54874))); }); double least_54890 = (G.LEAST2_197 / num(kc_54874)); Value far8_54891 = ({ Value t108638 = ({ const Value t108636 = get(get(c2_54866, NM(268), SITE(72115)), NM(4), SITE(72116)); truthy(t108636) ? t108636 : Value(0.6); }); add(t108638, ({ const Value t108637 = get(get(c2_54866, NM(268), SITE(72117)), NM(359), SITE(72118)); !t108637.none() ? t108637 : Value(0.24); })); }); Value at19_54893 = Value(function(w7785, "at19", 1, {c2_54866, Value(reinterpret_cast<uint64_t>(h4_54888), 0), Value(ro_54878), r4_54871, X_54869, Y_54870, far8_54891, self}, 2));
Value from4_54894 = ({ const Value t108639 = get(c2_54866, NM(123), SITE(72119)); truthy(t108639) ? t108639 : Value(0.0); });
Box* list5_54895 = box(Value(array()));
for (Walk t108640(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t108640.next();) { Value every2_54921 = t108640.now();
for (Walk t108641(listed({Value(1.0), Value(0.88), Value(0.77)})); t108641.next();) { Value f3_54922 = t108641.now();
{
(void)(h4_54888->v = Value(Jmax((full_54889 * num(f3_54922)), least_54890)));
(void)(list5_54895->v = Value(array()));
{ Value v_54923 = from4_54894;
for (; ({ Value t108644 = v_54923; less(t108644, add(hi_54872, Value(1.0)), 2); }); (void)(v_54923 = ({ Value t108642 = v_54923; add(t108642, Value((num(step5_54873) * num(every2_54921)))); }))) {
(void)({ const Value t108645 = list5_54895->v; ({ const Value t108646[] = {({ const Value t108647[] = {v_54923}; call(at19_54893, undefined, t108647, uint32_t(1)); })}; invoke(t108645, NM(2), SITE(72120), t108646, uint32_t(1)); }); });
} }
if (truthy(({ const Value t108648 = list5_54895->v; ({ const Value t108649[] = {Value(function(w7786, "", 2, {Value(reinterpret_cast<uint64_t>(list5_54895), 0), Value(reinterpret_cast<uint64_t>(h4_54888), 0)}, 2))}; invoke(t108648, NM(529), SITE(72121), t108649, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_54888->v, Value(least_54890), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t108650 = get(c2_54866, NM(152), SITE(72122)); set(self, NM(81), t108650, SITE(72123)); t108650; });
for (Walk t108651(list5_54895->v); t108651.next();) { const Value t108652 = listOf(t108651.now()); Value s2_54926 = element(t108652, 0.0); Value a2_54927 = element(t108652, 1.0); Value b_54928 = element(t108652, 2.0); Value v_54929 = element(t108652, 4.0);
(void)({ const Value t108653 = self; ({ const Value t108654[] = {p_54865, s2_54926, a2_54927, b_54928, h4_54888->v, ((less(v_54929, Value((num(redden_54881) - 1.0)), 3) && !equal(kind3_54883, TX(6779))) ? H7_54877 : I2_54876), get(c2_54866, NM(268), SITE(72124))}; invoke(t108653, NM(1901), SITE(72125), t108654, uint32_t(7)); }); });
}
double small11_54896 = Jmax((num(r4_54871) * 0.115), least_54890); Value dim15_54897 = ({ const Value t108655[] = {get(c2_54866, NM(190), SITE(72126)), get(c2_54866, NM(126), SITE(72127)), Value(0.8)}; call(ink2_54867, undefined, t108655, uint32_t(3)); });
if ((small11_54896 < (num(r4_54871) * 0.2))) {
{
if (equal(get(c2_54866, NM(152), SITE(72128)), TX(5464))) {
{
Value y_54930 = ({ const Value t108657 = get(c2_54866, NM(2801), SITE(72129)); !t108657.none() ? t108657 : Value((truthy(({ const bool t108656 = less(get(c2_54866, NM(989), SITE(72131)), Value(0.0), 1); t108656 ? Value(t108656) : get(c2_54866, NM(2772), SITE(72132)); })) ? (-0.34) : (equal(get(c2_54866, NM(191), SITE(72130)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t108658 = p_54865; ({ const Value t108659[] = {get(G.U_21, NM(126), SITE(72133)), X_54869, add(Y_54870, Value((num(r4_54871) * num(y_54930)))), Value(small11_54896), (truthy(({ const Value t108661 = get(c2_54866, NM(548), SITE(72134)); !truthy(t108661) ? t108661 : get(c2_54866, NM(65), SITE(72135)); })) ? ({ const Value t108660[] = {TX(6780)}; call(ink2_54867, undefined, t108660, uint32_t(1)); }) : dim15_54897), TX(11), Value(500.0)}; invoke(t108658, NM(2791), SITE(72136), t108659, uint32_t(7)); }); });
}
} else {
for (Walk t108662(({ const Value t108664 = get(c2_54866, NM(440), SITE(72137)); truthy(t108664) ? t108664 : Value(array()); })); t108662.next();) { const Value t108663 = listOf(t108662.now()); Value s2_54931 = element(t108663, 0.0); Value a2_54932 = element(t108663, 1.0); Value b_54933 = element(t108663, 2.0);
if (((num(r4_54871) * num(kc_54874)) > 34.0)) {
(void)({ const Value t108665 = p_54865; ({ const Value t108666[] = {s2_54931, add(X_54869, Value((num(a2_54932) * num(r4_54871)))), add(Y_54870, Value((num(b_54933) * num(r4_54871)))), Value(Jmin(small11_54896, (num(r4_54871) * 0.125))), dim15_54897, TX(11), Value(500.0), Value(0.9)}; invoke(t108665, NM(2791), SITE(72138), t108666, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_54866, NM(191), SITE(72139)), Value(1.0))) {
{
(void)({ const Value t108667 = p_54865; ({ const Value t108668[] = {listed({Value((num(X_54869) - (num(r4_54871) * 0.4))), add(Y_54870, Value((num(r4_54871) * 0.5))), add(X_54869, Value((num(r4_54871) * 0.4))), add(Y_54870, Value((num(r4_54871) * 0.5))), add(X_54869, Value((num(r4_54871) * 0.52))), add(Y_54870, Value((num(r4_54871) * 0.97))), Value((num(X_54869) - (num(r4_54871) * 0.52))), add(Y_54870, Value((num(r4_54871) * 0.97)))}), Value(0.3), ({ const Value t108669[] = {TX(5909)}; call(ink2_54867, undefined, t108669, uint32_t(1)); }), ({ const Value t108670[] = {TX(6159)}; call(ink2_54867, undefined, t108670, uint32_t(1)); }), Value(0.14)}; invoke(t108667, NM(509), SITE(72140), t108668, uint32_t(5)); }); });
}
}
if (truthy(get(c2_54866, NM(2772), SITE(72141)))) {
{
double h1_54934 = Jmax((num(r4_54871) * 0.15), least_54890);
(void)({ const Value t108671 = made(SHAPE(1395), {X_54869, add(Y_54870, Value((num(r4_54871) * 0.52))), Value(Jmax((h1_54934 * 4.6), (num(r4_54871) * 0.62))), Value((h1_54934 * 1.55)), get(c2_54866, NM(2772), SITE(72142)), (truthy(get(c2_54866, NM(2803), SITE(72143))) ? TX(6781) : TX(6782)), TX(6783), TX(6784), get(c2_54866, NM(2803), SITE(72144)), get(c2_54866, NM(268), SITE(72145))}); set(c2_54866, NM(154), t108671, SITE(72146)); t108671; });
(void)({ const Value t108672 = self; ({ const Value t108673[] = {p_54865, get(c2_54866, NM(154), SITE(72147)), ink2_54867, on14_54868}; invoke(t108672, NM(2772), SITE(72148), t108673, uint32_t(4)); }); });
}
}
if (truthy(get(c2_54866, NM(989), SITE(72149)))) {
{
double h1_54935 = Jmax((num(r4_54871) * 0.125), least_54890);
(void)({ const Value t108674 = made(SHAPE(1396), {add(Y_54870, Value((num(r4_54871) * num(get(c2_54866, NM(989), SITE(72150)))))), Value(h1_54935)}); set(c2_54866, NM(2799), t108674, SITE(72151)); t108674; });
(void)({ Value t108680 = get(c2_54866, NM(2799), SITE(72153)); ({ const Value t108679 = listed({({ const Value t108675[] = {TX(5699)}; call(ink2_54867, undefined, t108675, uint32_t(1)); }), ({ const Value t108676[] = {TX(6785), ({ const Value t108677 = get(c2_54866, NM(126), SITE(72152)); truthy(t108677) ? t108677 : TX(6786); })}; call(ink2_54867, undefined, t108676, uint32_t(2)); }), ({ const Value t108678[] = {TX(6787)}; call(ink2_54867, undefined, t108678, uint32_t(1)); })}); set(t108680, NM(178), t108679, SITE(72154)); t108679; }); });
}
}
return undefined;
}
// now 8833
Value w7848(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109453 = get(G.TICK_248, NM(174), SITE(72931)); !t109453.none() ? t109453 : ({ const Value t109452 = global(NM(218), SITE(72932)); invoke(t109452, NM(219), SITE(72933), nullptr, uint32_t(0)); }); });
}
// step 8938
Value w7862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55205 = c[0]; Value dt_55206 = c[1]; 
if (truthy(({ Value t109537; t109537 = ({ const Value t109538 = q2_55205; if (t109538.none()) goto L109536; get(t109538, NM(2868), SITE(73015)); }); L109536: t109537; }))) {
(void)({ const Value t109539 = self; ({ const Value t109540[] = {get(q2_55205, NM(2868), SITE(73016))}; invoke(t109539, NM(1182), SITE(73017), t109540, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(73018)), Value(0.0), 1)) {
{
(void)({ const Value t109541 = self; const Value t109543 = get(t109541, NM(12), SITE(73019)); const double t109544 = (num(t109543) - num(dt_55206)); set(t109541, NM(12), Value(t109544), SITE(73020)); t109544; });
if (truthy(({ Value t109546; t109546 = ({ const Value t109547 = q2_55205; if (t109547.none()) goto L109545; get(t109547, NM(815), SITE(73021)); }); L109545: t109546; }))) {
(void)({ const double t109548 = 0.0; set(self, NM(12), Value(t109548), SITE(73022)); t109548; });
} else {
return made(SHAPE(1408), {Value(true), Value(0.0), get(self, NM(2868), SITE(73023)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t109550 = ({ const bool t109549 = !truthy(q2_55205); t109549 ? Value(t109549) : get(q2_55205, NM(220), SITE(73024)); }); truthy(t109550) ? t109550 : Value(!truthy(get(q2_55205, NM(815), SITE(73025)))); }))) {
{
if (truthy(({ const Value t109551 = get(self, NM(174), SITE(73026)); truthy(t109551) ? t109551 : get(self, NM(152), SITE(73027)); }))) {
(void)({ const Value t109552 = self; invoke(t109552, NM(442), SITE(73028), nullptr, uint32_t(0)); });
}
return made(SHAPE(1408), {Value(false), Value((truthy(({ Value t109554; t109554 = ({ const Value t109555 = q2_55205; if (t109555.none()) goto L109553; get(t109555, NM(220), SITE(73029)); }); L109553: t109554; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t109556 = self; const Value t109558 = get(t109556, NM(174), SITE(73030)); const Value t109559 = add(t109558, dt_55206); set(t109556, NM(174), t109559, SITE(73031)); t109559; });
Value l_55207 = get(q2_55205, NM(815), SITE(73032)); double k_55208 = ({ Value t109564 = ({ const Value t109560 = l_55207; ({ const Value t109561[] = {Value(function(w7863, "", 2, {}, 2)), Value(0.0)}; invoke(t109560, NM(132), SITE(73033), t109561, uint32_t(2)); }); }); (num(t109564) / num(({ const Value t109562 = l_55207; ({ const Value t109563[] = {Value(function(w7864, "", 2, {}, 2)), Value(0.0)}; invoke(t109562, NM(132), SITE(73034), t109563, uint32_t(2)); }); }))); });
if (less(Value(k_55208), add(get(self, NM(152), SITE(73035)), Value(0.0001)), 1)) {
{
(void)({ const double t109565 = Jmin(1.0, k_55208); set(self, NM(152), Value(t109565), SITE(73036)); t109565; });
(void)({ const double t109566 = 0.0; set(self, NM(757), Value(t109566), SITE(73037)); t109566; });
}
} else {
(void)({ const Value t109567 = self; const Value t109569 = get(t109567, NM(757), SITE(73038)); const Value t109570 = add(t109569, dt_55206); set(t109567, NM(757), t109570, SITE(73039)); t109570; });
}
Value i_55209 = ({ const Value t109571 = l_55207; ({ const Value t109572[] = {Value(function(w7865, "", 1, {}, 2))}; invoke(t109571, NM(686), SITE(73040), t109572, uint32_t(1)); }); });
if (less(i_55209, Value(0.0), 0)) {
(void)(i_55209 = Value((num(lengthOf(l_55207, SITE(73041))) - 1.0)));
}
(void)({ const double t109575 = ({ Value t109574 = get(self, NM(1642), SITE(73042)); Jmax(num(t109574), ({ Value t109573 = i_55209; Jmin(num(t109573), (num(lengthOf(l_55207, SITE(73043))) - 1.0)); })); }); set(self, NM(1642), Value(t109575), SITE(73044)); t109575; });
(void)({ const Value t109580 = ({ const Value t109579 = ({ Value t109577; t109577 = ({ const Value t109578 = element(l_55207, get(self, NM(1642), SITE(73045))); if (t109578.none()) goto L109576; element(t109578, 0.0); }); L109576: t109577; }); truthy(t109579) ? t109579 : TX(2); }); set(self, NM(39), t109580, SITE(73046)); t109580; });
if ((({ Value t109581 = get(self, NM(174), SITE(73047)); less(t109581, Value(G.LATE2_253), 1); }) && less(get(self, NM(152), SITE(73048)), Value(0.999), 0))) {
(void)({ const bool t109582 = true; set(self, NM(233), Value(t109582), SITE(73049)); t109582; });
}
return made(SHAPE(1409), {get(self, NM(233), SITE(73050)), get(self, NM(152), SITE(73051)), get(self, NM(39), SITE(73052)), Value(false), Value(true), Value(({ Value t109583 = get(self, NM(757), SITE(73053)); less(t109583, Value(G.GIVE_UP_254), 1); }))});
}
// inside3 11357
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56354 = c[0]; Value d_56355 = c[1]; Value draw5_56356 = c[2]; 
Value p_56357 = ({ const Value t111680 = G.clips_451; ({ const Value t111681[] = {d_56355}; invoke(t111680, NM(75), SITE(74220), t111681, uint32_t(1)); }); });
if (!truthy(p_56357)) {
(void)({ const Value t111682 = G.clips_451; ({ const Value t111683[] = {d_56355, (p_56357 = ({ const Value t111684[] = {d_56355}; construct(global(NM(274), SITE(74221)), t111684, uint32_t(1)); }))}; invoke(t111682, NM(76), SITE(74222), t111683, uint32_t(2)); }); });
}
(void)({ const Value t111685 = get(P15_56354, NM(186), SITE(74223)); invoke(t111685, NM(35), SITE(74224), nullptr, uint32_t(0)); });
(void)({ const Value t111686 = get(P15_56354, NM(186), SITE(74225)); ({ const Value t111687[] = {p_56357}; invoke(t111686, NM(121), SITE(74226), t111687, uint32_t(1)); }); });
(void)call(draw5_56356, undefined, nullptr, uint32_t(0));
(void)({ const Value t111688 = get(P15_56354, NM(186), SITE(74227)); invoke(t111688, NM(40), SITE(74228), nullptr, uint32_t(0)); });
return undefined;
}
// back 12258
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56528 = c[0]; 
(void)({ const Value t112380[] = {P15_56528, TX(6997)}; call(G.line_468, undefined, t112380, uint32_t(2)); });
(void)({ const Value t112381 = P15_56528; ({ const Value t112382[] = {({ const Value t112383[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t112383, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t112381, NM(116), SITE(74445), t112382, uint32_t(3)); }); });
(void)({ const Value t112384[] = {P15_56528, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(6998), Value(true), Value(1.4)}; call(G.lam_7283, undefined, t112384, uint32_t(5)); });
(void)({ const Value t112385 = P15_56528; ({ const Value t112386[] = {({ const Value t112387[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx3_445, undefined, t112387, uint32_t(5)); }), TX(119)}; invoke(t112385, NM(116), SITE(74446), t112386, uint32_t(2)); }); });
(void)({ const Value t112388 = P15_56528; ({ const Value t112389[] = {TX(287), ({ const Value t112390[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx3_445, undefined, t112390, uint32_t(5)); })}; invoke(t112388, NM(133), SITE(74447), t112389, uint32_t(2)); }); });
(void)({ const Value t112391 = P15_56528; ({ const Value t112392[] = {TX(6999), Value(0.8), TX(123), Value(0.5)}; invoke(t112391, NM(128), SITE(74448), t112392, uint32_t(4)); }); });
return undefined;
}
// lid 12461
Value w8171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56572 = c[0]; 
(void)({ const Value t112619 = P15_56572; ({ const Value t112620[] = {({ const Value t112621[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_444, undefined, t112621, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112619, NM(116), SITE(74506), t112620, uint32_t(3)); }); });
(void)({ const Value t112622 = P15_56572; ({ const Value t112623[] = {({ const Value t112624[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_444, undefined, t112624, uint32_t(4)); }), TX(165), Value(0.5)}; invoke(t112622, NM(116), SITE(74507), t112623, uint32_t(3)); }); });
(void)({ const Value t112625 = P15_56572; ({ const Value t112626[] = {({ const Value t112627[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx3_445, undefined, t112627, uint32_t(4)); }), TX(119), Value(0.75)}; invoke(t112625, NM(116), SITE(74508), t112626, uint32_t(3)); }); });
return undefined;
}
// nose 13010
Value w8209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56655 = c[0]; 
(void)({ const Value t113311 = P15_56655; ({ const Value t113312[] = {({ const Value t113313[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t113313, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113311, NM(116), SITE(74702), t113312, uint32_t(2)); }); });
(void)({ const Value t113314 = P15_56655; ({ const Value t113315[] = {({ const Value t113316[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t113316, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t113314, NM(127), SITE(74703), t113315, uint32_t(4)); }); });
for (Walk t113317(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t113317.next();) { const Value t113318 = listOf(t113317.now()); Value k_56658 = element(t113318, 0.0); Value x_56659 = element(t113318, 1.0);
{
(void)({ const Value t113319 = P15_56655; ({ const Value t113320[] = {({ const Value t113321[] = {x_56659, Value(280.0), Value(11.6)}; call(G.ov3_446, undefined, t113321, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113319, NM(129), SITE(74704), t113320, uint32_t(2)); }); });
(void)({ const Value t113322 = P15_56655; ({ const Value t113323[] = {({ const Value t113324[] = {x_56659, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t113324, uint32_t(3)); }), (equal(k_56658, TX(279)) ? TX(59) : TX(149))}; invoke(t113322, NM(129), SITE(74705), t113323, uint32_t(2)); }); });
(void)({ const Value t113325 = P15_56655; ({ const Value t113326[] = {({ const Value t113327[] = {x_56659, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t113327, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113325, NM(135), SITE(74706), t113326, uint32_t(4)); }); });
}
}
(void)({ const Value t113328 = P15_56655; ({ const Value t113329[] = {({ const Value t113330[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113330, uint32_t(7)); }), TX(281), Value(0.35)}; invoke(t113328, NM(116), SITE(74707), t113329, uint32_t(3)); }); });
(void)f115(P15_56655, listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}), undefined);
(void)({ const Value t113331 = P15_56655; ({ const Value t113332[] = {TX(7051), Value(3.0), TX(70), Value(1.0)}; invoke(t113331, NM(117), SITE(74708), t113332, uint32_t(4)); }); });
Value m3_56656 = ({ const Value t113333[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_444, undefined, t113333, uint32_t(10)); });
(void)({ const Value t113334 = P15_56655; ({ const Value t113335[] = {m3_56656}; invoke(t113334, NM(116), SITE(74709), t113335, uint32_t(1)); }); });
(void)({ const Value t113336 = P15_56655; ({ const Value t113337[] = {m3_56656, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.35), G.SH_453, Value(0.0)}), listed({Value(0.75), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t113336, NM(127), SITE(74710), t113337, uint32_t(4)); }); });
(void)({ const Value t113338 = P15_56655; ({ const Value t113339[] = {m3_56656, Value(0.7), TX(123), Value(0.7)}; invoke(t113338, NM(117), SITE(74711), t113339, uint32_t(4)); }); });
(void)({ const Value t113340 = P15_56655; ({ const Value t113341[] = {TX(7052), Value(0.5), TX(123), Value(0.6)}; invoke(t113340, NM(128), SITE(74712), t113341, uint32_t(4)); }); });
Value g_56657 = ({ const Value t113342[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t113342, uint32_t(5)); });
(void)({ const Value t113343[] = {P15_56655, g_56657, Value(88.0), Value(146.0)}; call(G.hole_470, undefined, t113343, uint32_t(4)); });
(void)({ const Value t113344[] = {P15_56655, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(129), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t113344, uint32_t(9)); });
(void)({ const Value t113345 = P15_56655; ({ const Value t113346[] = {g_56657, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t113345, NM(117), SITE(74713), t113346, uint32_t(4)); }); });
(void)f96(P15_56655, TX(117), Value(68.0), 114.0, 10.0, TX(119), undefined);
(void)({ const Value t113347 = P15_56655; ({ const Value t113348[] = {TX(143), ({ const Value t113349[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx3_445, undefined, t113349, uint32_t(5)); })}; invoke(t113347, NM(133), SITE(74714), t113348, uint32_t(2)); }); });
(void)({ const Value t113350 = P15_56655; ({ const Value t113351[] = {({ const Value t113352[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t113352, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113350, NM(116), SITE(74715), t113351, uint32_t(2)); }); });
(void)({ const Value t113353 = P15_56655; ({ const Value t113354[] = {({ const Value t113355[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t113355, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t113353, NM(127), SITE(74716), t113354, uint32_t(4)); }); });
(void)({ const Value t113356 = P15_56655; ({ const Value t113357[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t113356, NM(136), SITE(74717), t113357, uint32_t(4)); }); });
(void)({ const Value t113358 = P15_56655; ({ const Value t113359[] = {TX(7053), Value(2.0), TX(119), Value(1.0)}; invoke(t113358, NM(128), SITE(74718), t113359, uint32_t(4)); }); });
(void)({ const Value t113360 = P15_56655; ({ const Value t113361[] = {({ const Value t113362[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov3_446, undefined, t113362, uint32_t(4)); }), TX(119)}; invoke(t113360, NM(129), SITE(74719), t113361, uint32_t(2)); }); });
return undefined;
}
// first 13591
Value w8256(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56751 = c[0]; 
(void)({ const Value t113895 = P15_56751; ({ const Value t113896[] = {TX(7076), Value(2.6), TX(152), Value(1.0)}; invoke(t113895, NM(117), SITE(74859), t113896, uint32_t(4)); }); });
(void)({ const Value t113897 = P15_56751; ({ const Value t113898[] = {TX(7077), Value(1.6), TX(152), Value(1.0)}; invoke(t113897, NM(117), SITE(74860), t113898, uint32_t(4)); }); });
(void)({ const Value t113899 = P15_56751; ({ const Value t113900[] = {({ const Value t113901[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx3_445, undefined, t113901, uint32_t(4)); }), TX(119)}; invoke(t113899, NM(129), SITE(74861), t113900, uint32_t(2)); }); });
return undefined;
}
// nose 14709
Value w8342(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56960 = c[0]; 
(void)({ Value t115005 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f115(P15_56960, t115005, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
(void)({ const Value t115006 = P15_56960; ({ const Value t115007[] = {TX(7143), Value(1.4), TX(70), Value(0.9)}; invoke(t115006, NM(117), SITE(75209), t115007, uint32_t(4)); }); });
(void)({ const Value t115008 = P15_56960; ({ const Value t115009[] = {({ const Value t115010[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t115010, uint32_t(5)); }), TX(70)}; invoke(t115008, NM(129), SITE(75210), t115009, uint32_t(2)); }); });
(void)({ const Value t115011 = P15_56960; ({ const Value t115012[] = {({ const Value t115013[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t115013, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t115011, NM(129), SITE(75211), t115012, uint32_t(3)); }); });
(void)f139(P15_56960);
(void)f138(P15_56960, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t115014 = P15_56960; ({ const Value t115015[] = {({ const Value t115016[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx3_445, undefined, t115016, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t115014, NM(116), SITE(75212), t115015, uint32_t(2)); }); });
(void)({ const Value t115017 = P15_56960; ({ const Value t115018[] = {({ const Value t115019[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx3_445, undefined, t115019, uint32_t(5)); }), TX(120)}; invoke(t115017, NM(129), SITE(75213), t115018, uint32_t(2)); }); });
Value h4_56961 = ({ const Value t115020[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_444, undefined, t115020, uint32_t(6)); });
(void)({ const Value t115021 = P15_56960; ({ const Value t115022[] = {h4_56961, TX(120)}; invoke(t115021, NM(116), SITE(75214), t115022, uint32_t(2)); }); });
(void)({ const Value t115023 = P15_56960; ({ const Value t115024[] = {h4_56961, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115023, NM(127), SITE(75215), t115024, uint32_t(4)); }); });
(void)({ const Value t115025 = P15_56960; ({ const Value t115026[] = {h4_56961, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.2), G.SH_453, Value(0.0)}), listed({Value(0.8), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t115025, NM(131), SITE(75216), t115026, uint32_t(4)); }); });
(void)({ const Value t115027 = P15_56960; ({ const Value t115028[] = {h4_56961, Value(0.6), TX(123), Value(0.7)}; invoke(t115027, NM(117), SITE(75217), t115028, uint32_t(4)); }); });
Value g_56962 = ({ const Value t115029[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan_447, undefined, t115029, uint32_t(5)); });
(void)({ const Value t115030[] = {P15_56960, g_56962, Value(82.0), Value(144.0)}; call(G.hole_470, undefined, t115030, uint32_t(4)); });
(void)({ const Value t115031[] = {P15_56960, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(129), Value(0.6), Value(0.9)}; call(G.slats_469, undefined, t115031, uint32_t(9)); });
(void)({ const Value t115032 = P15_56960; ({ const Value t115033[] = {g_56962, Value(0.7), TX(70), Value(0.7)}; invoke(t115032, NM(117), SITE(75218), t115033, uint32_t(4)); }); });
(void)f97(P15_56960, ({ const Value t115034[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_444, undefined, t115034, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t115035 = P15_56960; ({ const Value t115036[] = {TX(143), ({ const Value t115037[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx3_445, undefined, t115037, uint32_t(5)); })}; invoke(t115035, NM(133), SITE(75219), t115036, uint32_t(2)); }); });
Value w_56963 = ({ const Value t115038[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t115038, uint32_t(5)); });
(void)({ const Value t115039 = P15_56960; ({ const Value t115040[] = {w_56963, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t115039, NM(116), SITE(75220), t115040, uint32_t(2)); }); });
{ double x_56964 = (-24.0);
for (; (x_56964 < 30.0); (void)(x_56964 = (x_56964 + 8.0))) {
(void)({ const Value t115042 = P15_56960; ({ const Value t115043[] = {glue({TX(89), Value(x_56964), TX(7144), Value(x_56964), TX(7145)}), Value(0.9), TX(70), Value(0.6)}; invoke(t115042, NM(117), SITE(75221), t115043, uint32_t(4)); }); });
} }
(void)({ const Value t115044 = P15_56960; ({ const Value t115045[] = {w_56963, Value(0.6), TX(70), Value(0.7)}; invoke(t115044, NM(117), SITE(75222), t115045, uint32_t(4)); }); });
(void)({ const Value t115046 = P15_56960; ({ const Value t115047[] = {({ const Value t115048[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t115048, uint32_t(5)); }), TX(119)}; invoke(t115046, NM(116), SITE(75223), t115047, uint32_t(2)); }); });
(void)({ const Value t115049 = P15_56960; ({ const Value t115050[] = {({ const Value t115051[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t115051, uint32_t(5)); }), TX(129)}; invoke(t115049, NM(116), SITE(75224), t115050, uint32_t(2)); }); });
(void)({ const Value t115052[] = {P15_56960, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_490, undefined, t115052, uint32_t(7)); });
return undefined;
}
// function 16253
Value w8461(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57268 = c.fn->held_()[0];   
Value shut3_57269 = ({ const Value t116788 = regex(TX(7251), ""); ({ const Value t116789[] = {t_57268}; invoke(t116788, NM(72), SITE(75835), t116789, uint32_t(1)); }); });
return f149(({ const Value t116790[] = {({ const Value t116791 = t_57268; ({ const Value t116792[] = {regex(TX(7251), ""), TX(2)}; invoke(t116791, NM(1662), SITE(75836), t116792, uint32_t(2)); }); })}; call(G.pts_575, undefined, t116790, uint32_t(1)); }), shut3_57269);
}
// constructor 18500
Value w8537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t121244 = Value(array()); set(self, NM(292), t121244, SITE(77389)); t121244; });
return self;
}
// function 25425
Value w8713(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58344 = c[0]; 
Value a2_58345 = ({ const Value t122282[] = {s2_58344}; call(G.list_734, undefined, t122282, uint32_t(1)); }); Value m3_58346 = ({ const Value t122283[] = {a2_58345}; call(G.flip_736, undefined, t122283, uint32_t(1)); });
if (equal(element(element(a2_58345, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t122284 = m3_58346; invoke(t122284, NM(79), SITE(77966), nullptr, uint32_t(0)); });
}
return ({ const Value t122285[] = {({ Arr* t122286 = array(2); spread(t122286, m3_58346); spread(t122286, a2_58345); Value{t122286}; }), Value(false)}; call(G.curve_735, undefined, t122285, uint32_t(2)); });
}
// side1 27352
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58767 = c[0]; 
Value a2_58768 = ({ const Value t126180 = q2_58767; ({ const Value t126181[] = {TX(67)}; invoke(t126180, NM(20), SITE(79257), t126181, uint32_t(1)); }); });
(void)({ const Value t126183 = ({ const Value t126182[] = {element(a2_58768, 0.0)}; call(G.corner_783, undefined, t126182, uint32_t(1)); }); put(a2_58768, Value(0.0), t126183); t126183; });
(void)({ const Value t126184 = a2_58768; ({ const Value t126185[] = {({ const Value t126186[] = {({ const Value t126187 = a2_58768; invoke(t126187, NM(79), SITE(79258), nullptr, uint32_t(0)); })}; call(G.corner_783, undefined, t126186, uint32_t(1)); })}; invoke(t126184, NM(2), SITE(79259), t126185, uint32_t(1)); }); });
return ({ const Value t126188 = a2_58768; ({ const Value t126189[] = {TX(67)}; invoke(t126188, NM(17), SITE(79260), t126189, uint32_t(1)); }); });
}
// function 27546
Value w8825(const Call& c) { (void)c;   const Value b_58878 = c.fn->held_()[0]; const Value y_58879 = c.fn->held_()[1]; const Value r4_58881 = c.fn->held_()[2]; const double Z7_58883 = num(c.fn->held_()[3]);  Value __58884 = c[0]; Value n3_58885 = c[1]; 
return listed({add(b_58878, Value(0.4)), add(y_58879, Value(((std::sin(((num(n3_58885) / 6.0) * M_PI)) * num(r4_58881)) * 0.94))), Value((Z7_58883 + ((std::cos(((num(n3_58885) / 6.0) * M_PI)) * num(r4_58881)) * 0.94)))});
}
// rear 29119
Value w8895(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59198 = c[0]; 
Value D11_59199 = ({ const Value t128371[] = {G.B35_823}; call(G.sym_803, undefined, t128371, uint32_t(1)); });
(void)({ const Value t128372 = P15_59198; ({ const Value t128373[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t128372, NM(150), SITE(80119), t128373, uint32_t(3)); }); });
(void)({ const Value t128374[] = {P15_59198, Value(126.0), Value(12.0), Value(29.0)}; call(G.under2_809, undefined, t128374, uint32_t(4)); });
(void)({ const Value t128375 = P15_59198; ({ const Value t128376[] = {({ const Value t128377[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box5_806, undefined, t128377, uint32_t(5)); }), TX(128)}; invoke(t128375, NM(116), SITE(80120), t128376, uint32_t(2)); }); });
(void)({ const Value t128378 = P15_59198; ({ const Value t128379[] = {({ const Value t128380[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box5_806, undefined, t128380, uint32_t(5)); }), TX(70)}; invoke(t128378, NM(116), SITE(80121), t128379, uint32_t(2)); }); });
(void)({ const Value t128381 = P15_59198; ({ const Value t128382[] = {D11_59199}; invoke(t128381, NM(116), SITE(80122), t128382, uint32_t(1)); }); });
(void)({ const Value t128383[] = {P15_59198, D11_59199, Value(84.7), Value(27.0), Value(137.5)}; call(G.round6_807, undefined, t128383, uint32_t(5)); });
(void)({ const Value t128384[] = {P15_59198, D11_59199, Value(55.0), Value(60.0), Value(64.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t128384, uint32_t(7)); });
(void)({ const Value t128385[] = {P15_59198, D11_59199, Value(33.0), Value(41.0), Value(55.0), TX(281), Value(0.32)}; call(G.band3_808, undefined, t128385, uint32_t(7)); });
(void)({ const Value t128386[] = {P15_59198, D11_59199, Value(27.0), Value(32.0), Value(36.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128386, uint32_t(7)); });
Value W9_59200 = TX(9297);
(void)({ const Value t128387[] = {P15_59198, W9_59200, TX(9298), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane3_810, undefined, t128387, uint32_t(6)); });
(void)({ const Value t128388 = P15_59198; ({ const Value t128389[] = {W9_59200, Value(0.45), TX(123), Value(0.7)}; invoke(t128388, NM(117), SITE(80123), t128389, uint32_t(4)); }); });
(void)({ const Value t128390 = P15_59198; ({ const Value t128391[] = {({ const Value t128392[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t128392, uint32_t(4)); }), TX(70)}; invoke(t128390, NM(116), SITE(80124), t128391, uint32_t(2)); }); });
(void)({ const Value t128393 = P15_59198; ({ const Value t128394[] = {TX(9299), Value(1.2), TX(70), Value(1.0)}; invoke(t128393, NM(117), SITE(80125), t128394, uint32_t(4)); }); });
(void)({ const Value t128395 = P15_59198; ({ const Value t128396[] = {TX(9300), Value(0.8), TX(70), Value(1.0)}; invoke(t128395, NM(117), SITE(80126), t128396, uint32_t(4)); }); });
Value S44_59201 = TX(9301);
(void)({ const Value t128397 = P15_59198; ({ const Value t128398[] = {S44_59201}; invoke(t128397, NM(116), SITE(80127), t128398, uint32_t(1)); }); });
(void)({ const Value t128399 = P15_59198; ({ const Value t128400[] = {S44_59201, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(0.4), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t128399, NM(127), SITE(80128), t128400, uint32_t(4)); }); });
(void)({ const Value t128401 = P15_59198; ({ const Value t128402[] = {TX(9302), Value(0.5), TX(123), Value(0.85)}; invoke(t128401, NM(117), SITE(80129), t128402, uint32_t(4)); }); });
(void)({ const Value t128403 = P15_59198; ({ const Value t128404[] = {TX(287), TX(9303), TX(6947)}; invoke(t128403, NM(133), SITE(80130), t128404, uint32_t(3)); }); });
(void)({ const Value t128405 = P15_59198; ({ const Value t128406[] = {TX(9304), Value(0.55), TX(123), Value(0.85)}; invoke(t128405, NM(128), SITE(80131), t128406, uint32_t(4)); }); });
(void)({ const Value t128407 = P15_59198; ({ const Value t128408[] = {TX(9305), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t128407, NM(135), SITE(80132), t128408, uint32_t(4)); }); });
Value H7_59202 = TX(9306);
(void)({ const Value t128409 = P15_59198; ({ const Value t128410[] = {H7_59202, TX(119)}; invoke(t128409, NM(116), SITE(80133), t128410, uint32_t(2)); }); });
(void)({ const Value t128411 = P15_59198; ({ const Value t128412[] = {H7_59202, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(129), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t128411, NM(127), SITE(80134), t128412, uint32_t(4)); }); });
(void)({ const Value t128413 = P15_59198; ({ const Value t128414[] = {H7_59202, Value(0.5), TX(123), Value(0.7)}; invoke(t128413, NM(117), SITE(80135), t128414, uint32_t(4)); }); });
(void)({ const Value t128415 = P15_59198; ({ const Value t128416[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t128415, NM(136), SITE(80136), t128416, uint32_t(4)); }); });
(void)({ const Value t128417 = P15_59198; ({ const Value t128418[] = {({ const Value t128419[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t128419, uint32_t(5)); }), TX(70)}; invoke(t128417, NM(116), SITE(80137), t128418, uint32_t(2)); }); });
Value L5_59203 = TX(9307);
(void)({ const Value t128420 = P15_59198; ({ const Value t128421[] = {L5_59203, TX(70)}; invoke(t128420, NM(129), SITE(80138), t128421, uint32_t(2)); }); });
(void)({ const Value t128422 = P15_59198; ({ const Value t128423[] = {TX(60), TX(9308), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128422, NM(133), SITE(80139), t128423, uint32_t(3)); }); });
(void)({ const Value t128424 = P15_59198; ({ const Value t128425[] = {TX(143), TX(9309), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t128424, NM(133), SITE(80140), t128425, uint32_t(3)); }); });
(void)({ const Value t128426 = P15_59198; ({ const Value t128427[] = {TX(144), TX(9310), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t128426, NM(133), SITE(80141), t128427, uint32_t(3)); }); });
for (Walk t128428(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t128428.next();) { Value y_59205 = t128428.now();
(void)({ const Value t128429 = P15_59198; ({ const Value t128430[] = {glue({TX(9311), y_59205, TX(69), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_59205) - 74.0)), 1.6) * 0.072)))), TX(1), y_59205}), Value(0.25), TX(6947), Value(0.55)}; invoke(t128429, NM(128), SITE(80142), t128430, uint32_t(4)); }); });
}
(void)({ const Value t128431 = P15_59198; ({ const Value t128432[] = {L5_59203, Value(0.45), TX(123), Value(0.8)}; invoke(t128431, NM(128), SITE(80143), t128432, uint32_t(4)); }); });
(void)({ const Value t128433 = P15_59198; ({ const Value t128434[] = {TX(9312), Value(0.5), TX(123), Value(0.7)}; invoke(t128433, NM(128), SITE(80144), t128434, uint32_t(4)); }); });
Value K2_59204 = TX(9313);
(void)({ const Value t128435 = P15_59198; ({ const Value t128436[] = {K2_59204, TX(119)}; invoke(t128435, NM(129), SITE(80145), t128436, uint32_t(2)); }); });
(void)({ const Value t128437 = P15_59198; ({ const Value t128438[] = {K2_59204, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128437, NM(135), SITE(80146), t128438, uint32_t(4)); }); });
(void)({ const Value t128439 = P15_59198; ({ const Value t128440[] = {K2_59204, Value(0.4), TX(123), Value(0.7)}; invoke(t128439, NM(128), SITE(80147), t128440, uint32_t(4)); }); });
return undefined;
}
// rod2 34441
Value w9113(const Call& c) { (void)c;     Value P15_60574 = c[0]; Value x_60575 = c[1]; Value y_60576 = c[2]; Value u_60577 = c[3]; Value v_60578 = c[4]; Value w_60579 = c[5]; 
(void)({ const Value t137825 = P15_60574; ({ const Value t137826[] = {glue({TX(89), x_60575, TX(1), y_60576, TX(69), u_60577, TX(1), v_60578}), add(w_60579, Value(0.5)), TX(70), Value(0.5)}; invoke(t137825, NM(128), SITE(83699), t137826, uint32_t(4)); }); });
(void)({ const Value t137827 = P15_60574; ({ const Value t137828[] = {glue({TX(89), x_60575, TX(1), y_60576, TX(69), u_60577, TX(1), v_60578}), w_60579, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t137827, NM(128), SITE(83700), t137828, uint32_t(4)); }); });
(void)({ const Value t137829 = P15_60574; ({ const Value t137830[] = {glue({TX(89), x_60575, TX(1), add(y_60576, Value((num(w_60579) * 0.22))), TX(69), u_60577, TX(1), add(v_60578, Value((num(w_60579) * 0.22)))}), Value((num(w_60579) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t137829, NM(128), SITE(83701), t137830, uint32_t(4)); }); });
return undefined;
}
// front 34510
Value w9119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60594 = c[0]; 
Value T6_60595 = ({ const Value t137942[] = {P15_60594}; call(G.top_909, undefined, t137942, uint32_t(1)); }); Value S44_60596 = get(get(P15_60594, NM(171), SITE(83754)), NM(328), SITE(83755));
(void)({ const Value t137943 = P15_60594; ({ const Value t137944[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t137943, NM(150), SITE(83756), t137944, uint32_t(3)); }); });
if (!truthy(get(get(P15_60594, NM(171), SITE(83757)), NM(1194), SITE(83758)))) {
{
(void)({ const Value t137945 = P15_60594; ({ const Value t137946[] = {TX(11144), T6_60595}; invoke(t137945, NM(129), SITE(83759), t137946, uint32_t(2)); }); });
Value W9_60604 = TX(11145);
(void)({ const Value t137947 = P15_60594; ({ const Value t137948[] = {W9_60604, TX(120)}; invoke(t137947, NM(116), SITE(83760), t137948, uint32_t(2)); }); });
(void)({ const Value t137949 = P15_60594; ({ const Value t137950[] = {W9_60604, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137949, NM(127), SITE(83761), t137950, uint32_t(4)); }); });
}
}
Value H7_60597 = ({ const Value t137951[] = {TX(11146)}; call(G.half_737, undefined, t137951, uint32_t(1)); });
(void)({ const Value t137952 = P15_60594; ({ const Value t137953[] = {H7_60597, T6_60595}; invoke(t137952, NM(116), SITE(83762), t137953, uint32_t(2)); }); });
(void)({ const Value t137954 = P15_60594; ({ const Value t137955[] = {H7_60597, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137954, NM(127), SITE(83763), t137955, uint32_t(4)); }); });
(void)({ const Value t137956 = P15_60594; ({ const Value t137957[] = {({ const Value t137958[] = {TX(11147)}; call(G.shut_739, undefined, t137958, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t137956, NM(129), SITE(83764), t137957, uint32_t(2)); }); });
for (Walk t137959(listed({Value(66.0), Value(72.0), Value(78.0)})); t137959.next();) { Value x_60605 = t137959.now();
(void)({ const Value t137960 = P15_60594; ({ const Value t137961[] = {glue({TX(89), x_60605, TX(11148)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t137960, NM(128), SITE(83765), t137961, uint32_t(4)); }); });
}
Value B14_60598 = ({ const Value t137962[] = {TX(11149)}; call(G.half_737, undefined, t137962, uint32_t(1)); });
(void)({ const Value t137963 = P15_60594; ({ const Value t137964[] = {B14_60598, T6_60595}; invoke(t137963, NM(116), SITE(83766), t137964, uint32_t(2)); }); });
(void)({ const Value t137965 = P15_60594; ({ const Value t137966[] = {B14_60598, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.02)}), listed({Value(0.62), TX(92), Value(0.12)}), listed({Value(0.66), TX(70), Value(0.12)}), listed({Value(0.8), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t137965, NM(127), SITE(83767), t137966, uint32_t(4)); }); });
(void)({ const Value t137967 = P15_60594; ({ const Value t137968[] = {B14_60598, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.07), TX(70), Value(0.05)}), listed({Value(0.2), TX(92), Value(0.05)}), listed({Value(0.36), TX(70), Value(0.07)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.64), TX(70), Value(0.07)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(0.93), TX(70), Value(0.05)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137967, NM(131), SITE(83768), t137968, uint32_t(4)); }); });
Value F6_60599 = ({ const Value t137969[] = {TX(11150)}; call(G.half_737, undefined, t137969, uint32_t(1)); }); Value g_60600 = ({ const Value t137970[] = {TX(11151)}; call(G.half_737, undefined, t137970, uint32_t(1)); });
(void)({ const Value t137971[] = {P15_60594, F6_60599, g_60600, Value(64.0), Value(94.0)}; call(G.pane2_746, undefined, t137971, uint32_t(5)); });
(void)({ const Value t137972 = P15_60594; ({ const Value t137973[] = {({ const Value t137974[] = {TX(11152)}; call(G.shut_739, undefined, t137974, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t137972, NM(127), SITE(83769), t137973, uint32_t(4)); }); });
(void)({ const Value t137975 = P15_60594; ({ const Value t137976[] = {({ const Value t137977[] = {TX(11153)}; call(G.run2_740, undefined, t137977, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137975, NM(117), SITE(83770), t137976, uint32_t(4)); }); });
(void)({ const Value t137978 = P15_60594; ({ const Value t137979[] = {({ const Value t137980[] = {TX(11154)}; call(G.run2_740, undefined, t137980, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t137978, NM(117), SITE(83771), t137979, uint32_t(4)); }); });
(void)({ const Value t137981 = P15_60594; ({ const Value t137982[] = {({ const Value t137983[] = {TX(11155)}; call(G.half_737, undefined, t137983, uint32_t(1)); }), T6_60595}; invoke(t137981, NM(116), SITE(83772), t137982, uint32_t(2)); }); });
(void)({ const Value t137984 = P15_60594; ({ const Value t137985[] = {({ const Value t137986[] = {TX(11155)}; call(G.half_737, undefined, t137986, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137984, NM(127), SITE(83773), t137985, uint32_t(4)); }); });
(void)({ const Value t137987 = P15_60594; ({ const Value t137988[] = {({ const Value t137989[] = {TX(11156)}; call(G.shut_739, undefined, t137989, uint32_t(1)); }), TX(70), Value(0.82)}; invoke(t137987, NM(129), SITE(83774), t137988, uint32_t(3)); }); });
for (Walk t137990(listed({Value(1.0), Value((-1.0))})); t137990.next();) { Value s2_60606 = t137990.now();
{
(void)({ const Value t137991 = P15_60594; ({ const Value t137992[] = {({ const Value t137993[] = {glue({Value((num(s2_60606) * 58.0)), TX(11157), Value((num(s2_60606) * 66.0)), TX(11158), Value((num(s2_60606) * 60.0)), TX(11159), Value((num(s2_60606) * 58.0)), TX(11160), Value((num(s2_60606) * 50.0)), TX(11160), Value((num(s2_60606) * 50.0)), TX(11161)})}; call(G.shut_739, undefined, t137993, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t137991, NM(127), SITE(83775), t137992, uint32_t(4)); }); });
}
}
(void)({ const Value t137994 = P15_60594; ({ const Value t137995[] = {({ const Value t137996[] = {TX(11162)}; call(G.run2_740, undefined, t137996, uint32_t(1)); }), Value(0.45), TX(70), Value(0.4)}; invoke(t137994, NM(117), SITE(83776), t137995, uint32_t(4)); }); });
Value C7_60601 = ({ const Value t137997[] = {TX(11163)}; call(G.shut_739, undefined, t137997, uint32_t(1)); });
(void)({ const Value t137998 = P15_60594; ({ const Value t137999[] = {C7_60601, TX(120)}; invoke(t137998, NM(129), SITE(83777), t137999, uint32_t(2)); }); });
(void)({ const Value t138000 = P15_60594; ({ const Value t138001[] = {C7_60601, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t138000, NM(135), SITE(83778), t138001, uint32_t(4)); }); });
if (truthy(S44_60596)) {
{
(void)({ const Value t138002 = P15_60594; ({ const Value t138003[] = {({ const Value t138004[] = {TX(11164)}; call(G.run2_740, undefined, t138004, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t138002, NM(128), SITE(83779), t138003, uint32_t(3)); }); });
(void)({ const Value t138005 = P15_60594; ({ const Value t138006[] = {({ const Value t138007[] = {TX(11165)}; call(G.run2_740, undefined, t138007, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t138005, NM(128), SITE(83780), t138006, uint32_t(3)); }); });
(void)({ const Value t138008 = P15_60594; ({ const Value t138009[] = {({ const Value t138010[] = {TX(11166)}; call(G.run2_740, undefined, t138010, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t138008, NM(128), SITE(83781), t138009, uint32_t(3)); }); });
}
}
Value K2_60602 = ({ const Value t138011[] = {TX(11167)}; call(G.shut_739, undefined, t138011, uint32_t(1)); });
(void)({ const Value t138012 = P15_60594; ({ const Value t138013[] = {K2_60602, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t138012, NM(129), SITE(83782), t138013, uint32_t(2)); }); });
(void)({ const Value t138014 = P15_60594; ({ const Value t138015[] = {K2_60602, Value(0.5), TX(123), Value(0.7)}; invoke(t138014, NM(128), SITE(83783), t138015, uint32_t(4)); }); });
(void)({ const Value t138016 = P15_60594; ({ const Value t138017[] = {K2_60602, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.5), TX(92), Value(0.0)})})}; invoke(t138016, NM(135), SITE(83784), t138017, uint32_t(4)); }); });
Value L5_60603 = ({ const Value t138018[] = {TX(11168)}; call(G.shut_739, undefined, t138018, uint32_t(1)); });
(void)({ const Value t138019 = P15_60594; ({ const Value t138020[] = {L5_60603, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t138019, NM(129), SITE(83785), t138020, uint32_t(2)); }); });
(void)({ const Value t138021 = P15_60594; ({ const Value t138022[] = {L5_60603, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t138021, NM(135), SITE(83786), t138022, uint32_t(4)); }); });
for (Walk t138023(listed({Value(71.8), Value(87.0)})); t138023.next();) { Value x_60607 = t138023.now();
{
(void)({ const Value t138024 = P15_60594; ({ const Value t138025[] = {({ const Value t138026[] = {x_60607, Value(39.0), Value(7.0)}; call(G.ov4_741, undefined, t138026, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t138024, NM(129), SITE(83787), t138025, uint32_t(2)); }); });
(void)({ const Value t138027 = P15_60594; ({ const Value t138028[] = {({ const Value t138029[] = {x_60607, Value(39.0), Value(6.4)}; call(G.ov4_741, undefined, t138029, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t138027, NM(129), SITE(83788), t138028, uint32_t(2)); }); });
(void)({ const Value t138030 = P15_60594; ({ const Value t138031[] = {TX(117), ({ const Value t138032[] = {x_60607, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t138032, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t138030, NM(133), SITE(83789), t138031, uint32_t(3)); }); });
(void)({ const Value t138033 = P15_60594; ({ const Value t138034[] = {({ const Value t138035[] = {x_60607, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t138035, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138033, NM(135), SITE(83790), t138034, uint32_t(4)); }); });
(void)({ const Value t138036 = P15_60594; ({ const Value t138037[] = {glue({TX(89), Value((num(x_60607) - 3.0)), TX(11169), x_60607, TX(11170), add(x_60607, Value(3.0)), TX(11171)}), Value(0.25), TX(129), Value(0.5)}; invoke(t138036, NM(128), SITE(83791), t138037, uint32_t(4)); }); });
}
}
(void)({ const Value t138038 = P15_60594; ({ const Value t138039[] = {TX(143), ({ const Value t138040[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t138040, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t138038, NM(133), SITE(83792), t138039, uint32_t(3)); }); });
(void)({ const Value t138041 = P15_60594; ({ const Value t138042[] = {({ const Value t138043[] = {TX(11172)}; call(G.shut_739, undefined, t138043, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t138041, NM(135), SITE(83793), t138042, uint32_t(4)); }); });
(void)({ const Value t138044 = P15_60594; ({ const Value t138045[] = {L5_60603, Value(0.5), TX(70), Value(0.85)}; invoke(t138044, NM(128), SITE(83794), t138045, uint32_t(4)); }); });
(void)({ const Value t138046 = P15_60594; ({ const Value t138047[] = {({ const Value t138048[] = {TX(11173)}; call(G.half_737, undefined, t138048, uint32_t(1)); }), T6_60595}; invoke(t138046, NM(116), SITE(83795), t138047, uint32_t(2)); }); });
(void)({ const Value t138049 = P15_60594; ({ const Value t138050[] = {({ const Value t138051[] = {TX(11174)}; call(G.half_737, undefined, t138051, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t138049, NM(127), SITE(83796), t138050, uint32_t(4)); }); });
(void)({ const Value t138052 = P15_60594; ({ const Value t138053[] = {({ const Value t138054[] = {TX(11175)}; call(G.half_737, undefined, t138054, uint32_t(1)); }), TX(70)}; invoke(t138052, NM(116), SITE(83797), t138053, uint32_t(2)); }); });
(void)({ const Value t138055 = P15_60594; ({ const Value t138056[] = {({ const Value t138057[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov4_741, undefined, t138057, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t138055, NM(116), SITE(83798), t138056, uint32_t(2)); }); });
(void)({ const Value t138058 = P15_60594; ({ const Value t138059[] = {({ const Value t138060[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov4_741, undefined, t138060, uint32_t(4)); }), TX(70)}; invoke(t138058, NM(116), SITE(83799), t138059, uint32_t(2)); }); });
return undefined;
}
// fold 35071
Value w9139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60773 = c[0]; Value d_60774 = c[1]; Value t138955 = c[2]; if (t138955.undef()) t138955 = Value(0.34); Value a2_60775 = t138955; Value t138956 = c[3]; if (t138956.undef()) t138956 = Value(1.1); Value w_60776 = t138956; 
return (truthy(get(get(P15_60773, NM(171), SITE(84120)), NM(628), SITE(84121))) ? ({ const Value t138957 = P15_60773; ({ const Value t138958[] = {d_60774, Value((num(w_60776) * 0.34)), (truthy(({ const Value t138959[] = {P15_60773}; call(G.pale_927, undefined, t138959, uint32_t(1)); })) ? TX(70) : TX(92)), Value((num(a2_60775) * (truthy(({ const Value t138960[] = {P15_60773}; call(G.pale_927, undefined, t138960, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t138957, NM(128), SITE(84117), t138958, uint32_t(4)); }); }) : (truthy(({ const Value t138965[] = {P15_60773}; call(G.pale_927, undefined, t138965, uint32_t(1)); })) ? ({ const Value t138961 = P15_60773; ({ const Value t138962[] = {d_60774, Value((num(w_60776) * 0.9)), TX(70), Value((num(a2_60775) * 0.62))}; invoke(t138961, NM(128), SITE(84118), t138962, uint32_t(4)); }); }) : ({ const Value t138963 = P15_60773; ({ const Value t138964[] = {d_60774, w_60776, TX(92), Value((num(a2_60775) * 0.8))}; invoke(t138963, NM(128), SITE(84119), t138964, uint32_t(4)); }); })));
}
// draw 35220
Value w9163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60908 = c[0]; Value L5_60909 = c[1]; Value X_60910 = c[2]; 
const Value t139229 = listOf(({ const Value t139228[] = {P15_60908, L5_60909, X_60910, made(SHAPE(1487), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain_938, undefined, t139228, uint32_t(4)); })); Value x_60911 = element(t139229, 0.0); Value y_60912 = element(t139229, 1.0);
(void)({ const Value t139230[] = {P15_60908, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1488), {Value(44.0), Value(4.0)})}; call(G.swell_923, undefined, t139230, uint32_t(8)); });
if (!truthy(get(get(P15_60908, NM(171), SITE(84183)), NM(628), SITE(84184)))) {
(void)({ const Value t139231 = P15_60908; ({ const Value t139232[] = {({ const Value t139233[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box6_932, undefined, t139233, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.8), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t139231, NM(127), SITE(84185), t139232, uint32_t(4)); }); });
}
(void)({ x_60911; undefined; });
(void)({ y_60912; undefined; });
return undefined;
}
// constructor 35637
Value w9225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_61221 = c[0]; Value O2_61222 = c[1]; Value s2_61223 = c[2]; Value q2_61224 = c[3]; 
(void)({ const Value t139925 = P15_61221; set(self, NM(892), t139925, SITE(84283)); t139925; });
(void)({ const Value t139926 = O2_61222; set(self, NM(2900), t139926, SITE(84284)); t139926; });
(void)({ const Value t139927 = s2_61223; set(self, NM(103), t139927, SITE(84285)); t139927; });
(void)({ const Value t139928 = q2_61224; set(self, NM(779), t139928, SITE(84286)); t139928; });
const Value t139929 = listOf(get(q2_61224, NM(101), SITE(84287))); Value ue_61225 = element(t139929, 0.0); Value ve_61226 = element(t139929, 1.0); const Value t139930 = listOf(get(q2_61224, NM(191), SITE(84288))); Value uf_61227 = element(t139930, 0.0); Value vf_61228 = element(t139930, 1.0);
(void)({ const Value t139931 = ue_61225; set(self, NM(2901), t139931, SITE(84289)); t139931; });
(void)({ const Value t139933 = ({ const Value t139932 = get(q2_61224, NM(1580), SITE(84290)); truthy(t139932) ? t139932 : Value(84.0); }); set(self, NM(4), t139933, SITE(84291)); t139933; });
(void)({ const double t139935 = (({ double t139934 = G.F2_944; (t139934 * num(get(self, NM(4), SITE(84292)))); }) / num(ue_61225)); set(self, NM(522), Value(t139935), SITE(84293)); t139935; });
(void)({ const Value t139937 = listed({listed({uf_61227, vf_61228}), listed({ue_61225, ve_61226}), listed({({ const Value t139936 = get(q2_61224, NM(452), SITE(84294)); truthy(t139936) ? t139936 : Value(88.0); }), get(q2_61224, NM(138), SITE(84295))})}); set(self, NM(49), t139937, SITE(84296)); t139937; });
(void)({ const double t139940 = ({ Value t139939 = get(self, NM(522), SITE(84297)); (num(t139939) - (({ double t139938 = G.F2_944; (t139938 * num(get(self, NM(4), SITE(84298)))); }) / 92.0)); }); set(self, NM(57), Value(t139940), SITE(84299)); t139940; });
(void)({ const Value t139942 = ({ const Value t139941 = get(q2_61224, NM(1009), SITE(84300)); truthy(t139941) ? t139941 : glue({ue_61225, TX(1), ve_61226, TX(7305), add(ue_61225, Value(0.8)), TX(1), Value((num(ve_61226) - 2.4)), TX(67), add(ue_61225, Value(0.4)), TX(1), Value((num(ve_61226) - 11.0)), TX(67), Value((num(ue_61225) - 3.0)), TX(1), Value((num(ve_61226) - 20.0)), TX(67), Value((num(ue_61225) - 5.0)), TX(11338)}); }); set(self, NM(1009), t139942, SITE(84301)); t139942; });
return self;
}
// to 37513
Value w9366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61789 = c[0]; Value w_61790 = c[1]; 
Value H7_61791 = get(self, NM(552), SITE(85452)); double d_61792 = (({ double t142265 = (num(element(H7_61791, 6.0)) * num(u_61789)); (t142265 + (num(element(H7_61791, 7.0)) * num(w_61790))); }) + 1.0); double x_61793 = ({ const double t142268 = (num(({ double t142267 = ({ double t142266 = (num(element(H7_61791, 0.0)) * num(u_61789)); (t142266 + (num(element(H7_61791, 1.0)) * num(w_61790))); }); add(Value(t142267), element(H7_61791, 2.0)); })) / d_61792); set(self, NM(481), Value(t142268), SITE(85453)); t142268; }); double y_61794 = ({ const double t142271 = (num(({ double t142270 = ({ double t142269 = (num(element(H7_61791, 3.0)) * num(u_61789)); (t142269 + (num(element(H7_61791, 4.0)) * num(w_61790))); }); add(Value(t142270), element(H7_61791, 5.0)); })) / d_61792); set(self, NM(485), Value(t142271), SITE(85454)); t142271; });
(void)({ const double t142273 = std::fabs((({ Value t142272 = element(H7_61791, 0.0); (num(t142272) - (x_61793 * num(element(H7_61791, 6.0)))); }) / d_61792)); set(self, NM(2910), Value(t142273), SITE(85455)); t142273; });
(void)({ const double t142275 = std::fabs((({ Value t142274 = element(H7_61791, 4.0); (num(t142274) - (y_61794 * num(element(H7_61791, 7.0)))); }) / d_61792)); set(self, NM(2909), Value(t142275), SITE(85456)); t142275; });
return undefined;
}
// fillRect 38747
Value w9439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62053 = c[0]; Value y_62054 = c[1]; Value w_62055 = c[2]; Value h4_62056 = c[3]; 
(void)({ const Value t142684 = get(G.P2_1043, NM(46), SITE(85787)); ({ const Value t142685[] = {self, x_62053, y_62054, w_62055, h4_62056}; invoke(t142684, NM(467), SITE(85788), t142685, uint32_t(5)); }); });
if (truthy(({ const double t142686 = G.off_1051; truthy(t142686) ? Value(t142686) : Value((((num(h4_62056) * num(G.ky_1054)) < 6.0) && ((num(h4_62056) * num(G.ky_1054)) > (-6.0)))); }))) {
return undefined;
}
Value a2_62057 = G.x0_1046; Value b_62058 = G.y0_1047; Value d_62059 = G.x1_1048; Value e_62060 = G.y1_1049;
(void)(G.x0_1046 = Value(Jmin(num(x_62053), num(add(x_62053, w_62055)))));
(void)(G.y0_1047 = Value(Jmin(num(y_62054), num(add(y_62054, h4_62056)))));
(void)(G.x1_1048 = add(G.x0_1046, Value(std::fabs(num(w_62055)))));
(void)(G.y1_1049 = add(G.y0_1047, Value(std::fabs(num(h4_62056)))));
(void)f460(true);
(void)(G.x0_1046 = a2_62057);
(void)(G.y0_1047 = b_62058);
(void)(G.x1_1048 = d_62059);
(void)(G.y1_1049 = e_62060);
return undefined;
}
// sa 40953
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value p_63127 = c[0]; 
return ({ const Value t145310[] = {Value((Jround((num(p_63127) * 43.6)) * 10.0)), TX(67)}; call(G.dots_1192, undefined, t145310, uint32_t(2)); });
}
// florida 41142
Value w9657(const Call& c) { Globals& G = *now_; (void)c;     Value i_63183 = c[0]; 
return (equal(get(i_63183, NM(256), SITE(87596)), TX(525)) ? TX(2) : ({ const Value t145396 = ({ const Value t145395[] = {i_63183, listed({listed({TX(11665), G.BAIT_1236}), listed({TX(526), G.SEA_1237})})}; call(G.second3_1240, undefined, t145395, uint32_t(2)); }); truthy(t145396) ? t145396 : TX(2); }));
}
// near 41150
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value x_63187 = c[0]; 
return ({ const Value t145420[] = {Value(5.4), Value(7.0), Value((num(add(x_63187, Value(19.0))) / 35.0))}; call(G.mix3_265, undefined, t145420, uint32_t(3)); });
}
// function 41178
Value w9681(const Call& c) { Globals& G = *now_; (void)c;     Value x_63214 = c[0]; 
return ({ Value t145471 = ({ const Value t145469 = G.SWEPT_1243; ({ const Value t145470[] = {x_63214, Value(19.4)}; invoke(t145469, NM(140), SITE(87639), t145470, uint32_t(2)); }); }); add(t145471, get(G.SWEPT_1243, NM(68), SITE(87640))); });
}
// krampus 43219
Value w9863(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64254 = c[0]; Value q2_64255 = c[1]; Value T6_64256 = c[2]; 
{ double j_64260 = 0.0;
for (; (j_64260 < 5.0); (j_64260 = (j_64260 + 1.0))) {
{
Value X_64261 = ({ Value t148535 = ({ Value t148533 = get(q2_64255, NM(103), SITE(89750)); add(t148533, Value(((j_64260 - 2.0) * 1.7))); }); add(t148535, Value((0.5 * std::sin(({ double t148534 = (num(get(K2_64254, NM(507), SITE(89751))) * 1.4); (t148534 + (j_64260 * 2.0)); }))))); }); const Value t148538 = listOf(({ const Value t148536 = T6_64256; ({ const Value t148537[] = {X_64261}; invoke(t148536, NM(81), SITE(89752), t148537, uint32_t(1)); }); })); Value x2_64262 = element(t148538, 0.0); Value y2_64263 = element(t148538, 1.0); const Value t148539 = K2_64254; needObject(t148539); Value c3_64264 = get(t148539, NM(186), SITE(89753)); const Value t148540 = T6_64256; needObject(t148540); Value m3_64265 = get(t148540, NM(302), SITE(89754));
(void)({ const Value t148541 = K2_64254; ({ const Value t148542[] = {X_64261, get(q2_64255, NM(522), SITE(89755)), made(SHAPE(1550), {TX(378), TX(11714), TX(1615), Value(({ double t148543 = (num(get(K2_64254, NM(507), SITE(89756))) * 5.0); (t148543 + j_64260); })), Value(((std::sin(({ double t148544 = (num(get(K2_64254, NM(507), SITE(89757))) * 0.7); (t148544 + j_64260); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t148541, NM(579), SITE(89758), t148542, uint32_t(3)); }); });
(void)({ const Value t148547 = ({ const Value t148545 = T6_64256; ({ const Value t148546[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t148545, NM(204), SITE(89759), t148546, uint32_t(1)); }); }); set(c3_64264, NM(289), t148547, SITE(89760)); t148547; });
(void)({ const double t148548 = Jmax(1.0, (0.07 * num(m3_64265))); set(c3_64264, NM(290), Value(t148548), SITE(89761)); t148548; });
(void)({ const Value t148549 = c3_64264; invoke(t148549, NM(119), SITE(89762), nullptr, uint32_t(0)); });
(void)({ const Value t148550 = c3_64264; ({ const Value t148551[] = {Value((num(x2_64262) - (0.07 * num(m3_64265)))), Value((num(y2_64263) - (1.64 * num(m3_64265))))}; invoke(t148550, NM(326), SITE(89763), t148551, uint32_t(2)); }); });
(void)({ const Value t148552 = c3_64264; ({ const Value t148553[] = {Value((num(x2_64262) - (0.26 * num(m3_64265)))), Value((num(y2_64263) - (1.86 * num(m3_64265)))), Value((num(x2_64262) - (0.14 * num(m3_64265)))), Value((num(y2_64263) - (2.14 * num(m3_64265))))}; invoke(t148552, NM(327), SITE(89764), t148553, uint32_t(4)); }); });
(void)({ const Value t148554 = c3_64264; ({ const Value t148555[] = {add(x2_64262, Value((0.09 * num(m3_64265)))), Value((num(y2_64263) - (1.64 * num(m3_64265))))}; invoke(t148554, NM(326), SITE(89765), t148555, uint32_t(2)); }); });
(void)({ const Value t148556 = c3_64264; ({ const Value t148557[] = {add(x2_64262, Value((0.28 * num(m3_64265)))), Value((num(y2_64263) - (1.86 * num(m3_64265)))), add(x2_64262, Value((0.16 * num(m3_64265)))), Value((num(y2_64263) - (2.14 * num(m3_64265))))}; invoke(t148556, NM(327), SITE(89766), t148557, uint32_t(4)); }); });
(void)({ const Value t148558 = c3_64264; invoke(t148558, NM(291), SITE(89767), nullptr, uint32_t(0)); });
}
} }
const Value t148561 = listOf(({ const Value t148559 = T6_64256; ({ const Value t148560[] = {add(get(q2_64255, NM(103), SITE(89768)), Value(5.0))}; invoke(t148559, NM(81), SITE(89769), t148560, uint32_t(1)); }); })); Value x_64257 = element(t148561, 0.0); Value y_64258 = element(t148561, 1.0); const Value t148562 = K2_64254; needObject(t148562); Value c2_64259 = get(t148562, NM(186), SITE(89770));
if (less(get(get(K2_64254, NM(207), SITE(89771)), NM(65), SITE(89772)), Value(0.01), 1)) {
{
(void)({ const Value t148567 = ({ const Value t148563 = K2_64254; ({ const Value t148564[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t148565 = get(K2_64254, NM(207), SITE(89773)); ({ const Value t148566[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t148565, NM(220), SITE(89774), t148566, uint32_t(4)); }); }))))}; invoke(t148563, NM(479), SITE(89775), t148564, uint32_t(2)); }); }); set(c2_64259, NM(27), t148567, SITE(89776)); t148567; });
(void)({ const Value t148568 = c2_64259; invoke(t148568, NM(119), SITE(89777), nullptr, uint32_t(0)); });
(void)({ const Value t148569 = c2_64259; ({ const Value t148570[] = {x_64257, Value((num(y_64258) - (0.5 * num(get(T6_64256, NM(302), SITE(89778)))))), Value(({ double t148571 = (0.4 + (0.1 * std::sin((num(get(K2_64254, NM(507), SITE(89779))) * 12.0)))); (t148571 * num(get(T6_64256, NM(302), SITE(89780)))); })), Value(0.0), Value(G.TAU11_1281)}; invoke(t148569, NM(275), SITE(89781), t148570, uint32_t(5)); }); });
(void)({ const Value t148572 = c2_64259; invoke(t148572, NM(204), SITE(89782), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 45285
Value w10005(const Call& c) { (void)c;   const Value K2_65394 = c.fn->held_()[0]; const Value mat5_65400 = c.fn->held_()[1]; const Value css12_65396 = c.fn->held_()[2]; const Value mixc18_65397 = c.fn->held_()[3]; const Value z_65395 = c.fn->held_()[4]; const Value L5_65398 = c.fn->held_()[5]; const double dark5_65399 = num(c.fn->held_()[6]);  Value q2_65403 = c[0]; 
return (less(get(K2_65394, NM(559), SITE(91790)), Value(0.3), 1) ? f10004(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_65396, mixc18_65397, K2_65394, z_65395, L5_65398, dark5_65399) : ({ const Value t151827[] = {({ const Value t151828[] = {({ const Value t151829 = K2_65394; ({ const Value t151830[] = {z_65395, ({ const Value t151831 = L5_65398; ({ const Value t151832[] = {q2_65403}; invoke(t151831, NM(624), SITE(91787), t151832, uint32_t(1)); }); })}; invoke(t151829, NM(372), SITE(91788), t151830, uint32_t(2)); }); }), get(L5_65398, NM(104), SITE(91789)), Value(dark5_65399)}; call(mixc18_65397, undefined, t151828, uint32_t(3)); })}; call(css12_65396, undefined, t151827, uint32_t(1)); }));
}
// r 45741
Value w10037(const Call& c) { (void)c;   const Value h4_65535 = c.fn->held_()[0];   
return h4_65535;
}
// day 45833
Value w10057(const Call& c) { (void)c;     Value e_65600 = c[0]; 
return Value(less(get(e_65600, NM(546), SITE(92053)), Value((-4.0)), 1));
}
// species 46074
Value w10068(const Call& c) { (void)c;     Value r4_65611 = c[0]; 
return (less(r4_65611, Value(0.62), 0) ? listed({TX(499), Value(11.0), Value(21.0)}) : (less(r4_65611, Value(0.82), 0) ? listed({TX(501), Value(10.0), Value(17.0)}) : (less(r4_65611, Value(0.94), 0) ? listed({TX(225), Value(8.0), Value(14.0)}) : listed({TX(24), Value(1.5), Value(3.0)}))));
}
// function 49026
Value w10263(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value n3_66500 = c.fn->held_()[0];   
Value w_66501 = get(self, NM(4), SITE(93381)); double a2_66502 = (num(n3_66500) * 500.0); double b_66503 = (a2_66502 + 500.0); Value l_66504 = Value(array());
for (Walk t154259(({ const Value t154260 = w_66501; ({ const Value t154261[] = {Value((a2_66502 - 40.0)), Value((b_66503 + 2500.0))}; invoke(t154260, NM(100), SITE(93382), t154261, uint32_t(2)); }); })); t154259.next();) { Value i_66507 = t154259.now();
{
Value k_66508 = get(i_66507, NM(83), SITE(93383));
if ((((equal(k_66508, TX(614)) || equal(k_66508, TX(594))) || equal(k_66508, TX(486))) || equal(k_66508, TX(369)))) {
(void)f10264(get(i_66507, NM(103), SITE(93384)), a2_66502, b_66503, l_66504);
} else {
if (equal(k_66508, TX(592))) {
(void)f10264(Value((num(get(i_66507, NM(103), SITE(93385))) - 45.0)), a2_66502, b_66503, l_66504);
} else {
if (equal(k_66508, TX(61))) {
(void)f10264(Value((num(get(i_66507, NM(103), SITE(93386))) - 130.0)), a2_66502, b_66503, l_66504);
} else {
if (equal(k_66508, TX(595))) {
(void)f10264(Value((num(get(i_66507, NM(103), SITE(93387))) - 20.0)), a2_66502, b_66503, l_66504);
}
}
}
}
for (Walk t154262((equal(k_66508, TX(54)) ? ({ const Value t154263[] = {get(w_66501, NM(104), SITE(93388))}; call(G.boardsOf_1427, undefined, t154263, uint32_t(1)); }) : (equal(k_66508, TX(55)) ? listed({Value(1000.0), Value(300.0)}) : Value(array())))); t154262.next();) { Value d_66509 = t154262.now();
(void)f10264(Value((({ Value t154264 = get(i_66507, NM(103), SITE(93389)); (num(t154264) - num(get(G.STOP_1423, NM(123), SITE(93390)))); }) - num(d_66509))), a2_66502, b_66503, l_66504);
}
}
}
for (Walk t154265(f794(w_66501, Value((a2_66502 - 9.0)), Value((b_66503 + 9.0)))); t154265.next();) { Value i_66510 = t154265.now();
(void)f10264(get(i_66510, NM(103), SITE(93391)), a2_66502, b_66503, l_66504);
}
for (Walk t154266(({ const Value t154267 = w_66501; ({ const Value t154268[] = {Value((a2_66502 - 10.0)), Value((b_66503 + 460.0))}; invoke(t154267, NM(664), SITE(93392), t154268, uint32_t(2)); }); })); t154266.next();) { Value e_66511 = t154266.now();
if (less(get(e_66511, NM(370), SITE(93393)), Value(0.0), 1)) {
for (Walk t154269((({ Value t154270 = get(e_66511, NM(428), SITE(93394)); less(t154270, get(e_66511, NM(123), SITE(93395)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t154269.next();) { Value d_66512 = t154269.now();
(void)f10264(Value((num(get(e_66511, NM(103), SITE(93396))) - num(d_66512))), a2_66502, b_66503, l_66504);
}
}
}
return l_66504;
}
// edge8 49652
Value w10317(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value j_66781 = c[0]; 
return Value(({ Value t154868 = add(j_66781, Value((0.34 * (num(({ const Value t154867[] = {get(self, NM(516), SITE(93754)), Value(1429.0), j_66781}; call(G.hash_268, undefined, t154867, uint32_t(3)); })) - 0.5)))); (num(t154868) * G.LOT_1570); }));
}
// function 50607
Value w10395(const Call& c) { (void)c;     const Value t155384 = listOf(c[0]); Value x_67184 = element(t155384, 0.0); Value y_67185 = element(t155384, 1.0); Value z_67186 = element(t155384, 2.0); Value floor9_67187 = element(t155384, 3.0); Value foot8_67188 = element(t155384, 4.0); Value i_67189 = c[1]; 
return made(SHAPE(1616), {f185(made(SHAPE(1614), {listed({x_67184, add(y_67185, Value(9.0))}), Value((truthy(double(i32(num(i_67189)) & i32(1.0))) ? (-2.0) : (-7.0))), Value((truthy(double(i32(num(i_67189)) & i32(1.0))) ? 6.0 : 0.0)), listed({add(x_67184, Value(27.0)), add(y_67185, Value(24.0)), Value((truthy(double(i32(num(i_67189)) & i32(1.0))) ? 12.0 : 8.0))}), listed({foot8_67188, floor9_67187, Value(11.0)}), Value(0.5), Value(3.5)})), null, z_67186});
}
// isCar 50825
Value w10432(const Call& c) { Globals& G = *now_; (void)c;     Value k_67262 = c[0]; 
return Value((isIn(k_67262, G.CARS_1682) || isIn(k_67262, G.JOINT2_1685)));
}
// bikes 50870
Value w10435(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67273 = c[0]; Value a2_67274 = c[1]; Value b_67275 = c[2]; Value y_67276 = c[3]; 
double m3_67277 = (num(add(a2_67274, b_67275)) / 2.0); double r4_67278 = 0.3;
for (Walk t155563(listed({Value((m3_67277 - 0.48)), Value((m3_67277 + 0.48))})); t155563.next();) { Value x_67279 = t155563.now();
{
(void)({ const Value t155564 = c2_67273; ({ const Value t155565[] = {add(x_67279, Value(r4_67278)), add(y_67276, Value(0.38))}; invoke(t155564, NM(326), SITE(94204), t155565, uint32_t(2)); }); });
(void)({ const Value t155566 = c2_67273; ({ const Value t155567[] = {x_67279, add(y_67276, Value(0.38)), Value(r4_67278), Value(0.0), Value(G.TAU14_1669)}; invoke(t155566, NM(275), SITE(94205), t155567, uint32_t(5)); }); });
}
}
(void)({ const Value t155568 = c2_67273; ({ const Value t155569[] = {Value((m3_67277 - 0.48)), add(y_67276, Value(0.38))}; invoke(t155568, NM(326), SITE(94206), t155569, uint32_t(2)); }); });
(void)({ const Value t155570 = c2_67273; ({ const Value t155571[] = {Value((m3_67277 - 0.15)), add(y_67276, Value(0.82))}; invoke(t155570, NM(276), SITE(94207), t155571, uint32_t(2)); }); });
(void)({ const Value t155572 = c2_67273; ({ const Value t155573[] = {Value((m3_67277 + 0.36)), add(y_67276, Value(0.86))}; invoke(t155572, NM(276), SITE(94208), t155573, uint32_t(2)); }); });
(void)({ const Value t155574 = c2_67273; ({ const Value t155575[] = {Value(m3_67277), add(y_67276, Value(0.36))}; invoke(t155574, NM(276), SITE(94209), t155575, uint32_t(2)); }); });
(void)({ const Value t155576 = c2_67273; invoke(t155576, NM(277), SITE(94210), nullptr, uint32_t(0)); });
(void)({ const Value t155577 = c2_67273; ({ const Value t155578[] = {Value((m3_67277 - 0.18)), add(y_67276, Value(0.92))}; invoke(t155577, NM(326), SITE(94211), t155578, uint32_t(2)); }); });
(void)({ const Value t155579 = c2_67273; ({ const Value t155580[] = {Value(m3_67277), add(y_67276, Value(0.36))}; invoke(t155579, NM(276), SITE(94212), t155580, uint32_t(2)); }); });
(void)({ const Value t155581 = c2_67273; ({ const Value t155582[] = {Value((m3_67277 + 0.3)), add(y_67276, Value(0.98))}; invoke(t155581, NM(326), SITE(94213), t155582, uint32_t(2)); }); });
(void)({ const Value t155583 = c2_67273; ({ const Value t155584[] = {Value((m3_67277 + 0.48)), add(y_67276, Value(0.38))}; invoke(t155583, NM(276), SITE(94214), t155584, uint32_t(2)); }); });
(void)({ const Value t155585 = c2_67273; ({ const Value t155586[] = {Value((m3_67277 - 0.28)), add(y_67276, Value(0.92))}; invoke(t155585, NM(326), SITE(94215), t155586, uint32_t(2)); }); });
(void)({ const Value t155587 = c2_67273; ({ const Value t155588[] = {Value((m3_67277 - 0.06)), add(y_67276, Value(0.92))}; invoke(t155587, NM(276), SITE(94216), t155588, uint32_t(2)); }); });
(void)({ const Value t155589 = c2_67273; ({ const Value t155590[] = {a2_67274, add(y_67276, Value(0.06))}; invoke(t155589, NM(326), SITE(94217), t155590, uint32_t(2)); }); });
(void)({ const Value t155591 = c2_67273; ({ const Value t155592[] = {add(b_67275, Value(0.1)), add(y_67276, Value(0.06))}; invoke(t155591, NM(276), SITE(94218), t155592, uint32_t(2)); }); });
return undefined;
}
// ask 52436
Value w10556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_67711 = c[0]; 
Value l_67712 = ({ const Value t156751[] = {get(self, NM(83), SITE(95350))}; call(G.choice_1746, undefined, t156751, uint32_t(1)); }); Value n3_67713 = ({ Value t156756 = ({ const Value t156752 = l_67712; ({ const Value t156753[] = {({ const Value t156754 = get(self, NM(2193), SITE(95351)); truthy(t156754) ? t156754 : get(self, NM(690), SITE(95352)); })}; invoke(t156752, NM(229), SITE(95353), t156753, uint32_t(1)); }); }); add(t156756, ({ const Value t156755[] = {side8_67711}; call(G.sign_1742, undefined, t156755, uint32_t(1)); })); });
if ((less(n3_67713, Value(0.0), 0) || less(n3_67713, lengthOf(l_67712, SITE(95354)), 3))) {
return Value(false);
}
(void)({ const Value t156758 = (({ Value t156757 = element(l_67712, n3_67713); equal(t156757, get(self, NM(690), SITE(95355))); }) ? null : element(l_67712, n3_67713)); set(self, NM(2193), t156758, SITE(95356)); t156758; });
(void)({ const double t156759 = G.WISH_1774; set(self, NM(12), Value(t156759), SITE(95357)); t156759; });
(void)({ const double t156760 = G.LATER_1775; set(self, NM(1771), Value(t156760), SITE(95358)); t156760; });
return Value(true);
}
// aisle 52851
Value w10598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67938 = c[0]; Value v_67939 = c[1]; Value N8_67940 = c[2]; 
Value T6_67941 = get(self, NM(807), SITE(95988));
if (truthy(get(T6_67941, NM(3023), SITE(95989)))) {
return null;
}
bool need3_67942 = false;
double reach9_67943 = ((num(v_67939) * 5.5) + 30.0);
for (Walk t157331(get(T6_67941, NM(117), SITE(95990))); t157331.next();) { Value o_67944 = t157331.now();
{
if (truthy(({ const Value t157332 = get(o_67944, NM(757), SITE(95991)); truthy(t157332) ? t157332 : Value(less(get(o_67944, NM(370), SITE(95992)), Value(0.0), 0)); }))) {
continue;
}
double d_67945 = (num(get(o_67944, NM(103), SITE(95993))) - num(s2_67938));
if (((d_67945 < (((-num(({ Value t157333 = get(o_67944, NM(85), SITE(95994)); add(t157333, get(T6_67941, NM(85), SITE(95995))); }))) / 2.0) - 1.0)) || (d_67945 > reach9_67943))) {
continue;
}
double slow5_67946 = (num(v_67939) - num(get(o_67944, NM(296), SITE(95996))));
if (((slow5_67946 < 2.5) || !truthy(({ const Value t157341 = ({ const Value t157337 = ({ const bool t157334 = less(get(o_67944, NM(296), SITE(95997)), Value(2.5), 0); t157334 ? Value(t157334) : get(o_67944, NM(1579), SITE(95998)); }); truthy(t157337) ? t157337 : ({ const bool t157336 = ({ Value t157335 = get(o_67944, NM(2222), SITE(95999)); !equal(t157335, ({ 0.0; undefined; })); }); !t157336 ? Value(t157336) : get(o_67944, NM(20), SITE(96000)); }); }); truthy(t157341) ? t157341 : ({ const bool t157340 = less(get(o_67944, NM(296), SITE(96001)), Value(9.0), 0); !t157340 ? Value(t157340) : ({ const Value t157338 = get(T6_67941, NM(117), SITE(96002)); ({ const Value t157339[] = {Value(function(w10599, "", 1, {o_67944}, 2))}; invoke(t157338, NM(73), SITE(96003), t157339, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_67947 = ((d_67945 - (num(({ Value t157342 = get(o_67944, NM(85), SITE(96004)); add(t157342, get(T6_67941, NM(85), SITE(96005))); })) / 2.0)) / slow5_67946);
if ((t_67947 > 5.5)) {
continue;
}
if (((less(N8_67940, Value(1.0), 1) && !truthy(({ const Value t157343 = get(T6_67941, NM(117), SITE(96006)); ({ const Value t157344[] = {Value(function(w10600, "", 1, {o_67944, v_67939}, 2))}; invoke(t157343, NM(73), SITE(96007), t157344, uint32_t(1)); }); }))) && less(get(o_67944, NM(81), SITE(96008)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t157345 = true; set(o_67944, NM(20), Value(t157345), SITE(96009)); t157345; });
(void)({ const Value t157347 = (truthy(({ const bool t157346 = less(get(o_67944, NM(81), SITE(96011)), Value(0.55), 1); t157346 ? Value(t157346) : get(o_67944, NM(753), SITE(96012)); })) ? add(get(o_67944, NM(753), SITE(96010)), Value(0.3)) : Value((less(N8_67940, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_67944, NM(2222), t157347, SITE(96013)); t157347; });
(void)({ const double t157348 = 1.2; set(o_67944, NM(3007), Value(t157348), SITE(96014)); t157348; });
if ((t_67947 < 3.0)) {
(void)(need3_67942 = true);
}
}
}
if (!need3_67942) {
return null;
}
({ const Value t157349 = get(self, NM(1973), SITE(96015)); const Value t157351 = get(t157349, NM(1171), SITE(96016)); const double t157352 = (num(t157351) + 1.0); set(t157349, NM(1171), Value(t157352), SITE(96017)); t157352; });
for (Walk t157353(get(T6_67941, NM(117), SITE(96018))); t157353.next();) { Value o_67950 = t157353.now();
if (((((less(get(o_67950, NM(370), SITE(96019)), Value(0.0), 0) && !truthy(get(o_67950, NM(757), SITE(96020)))) && ({ Value t157354 = get(o_67950, NM(103), SITE(96021)); less(t157354, Value((num(s2_67938) - 4.0)), 1); })) && ((num(get(o_67950, NM(103), SITE(96022))) - num(s2_67938)) < reach9_67943)) && equal(N8_67940, Value(1.0)))) {
{
(void)({ const double t157356 = Jmin(num(({ const Value t157355 = get(o_67950, NM(2222), SITE(96023)); !t157355.none() ? t157355 : Value(9.0); })), (-0.35)); set(o_67950, NM(2222), Value(t157356), SITE(96024)); t157356; });
(void)({ const double t157357 = 0.8; set(o_67950, NM(3007), Value(t157357), SITE(96025)); t157357; });
}
}
}
return Value((less(N8_67940, Value(1.0), 1) ? 0.5 : 0.47));
}
// road 53851
Value w10691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68442 = c[0]; Value v_68443 = c[1]; Value N8_68444 = c[2]; 
Value T6_68445 = get(self, NM(807), SITE(97125)); Value q2_68446 = get(T6_68445, NM(707), SITE(97126)); Value p_68447 = ((({ Value t158494 = get(T6_68445, NM(507), SITE(97128)); (num(t158494) - num(({ const Value t158493 = get(self, NM(81), SITE(97129)); !t158493.none() ? t158493 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(779), SITE(97127)) : null);
(void)({ const Value t158495 = get(T6_68445, NM(507), SITE(97130)); set(self, NM(81), t158495, SITE(97131)); t158495; });
(void)({ const Value t158496 = q2_68446; set(self, NM(779), t158496, SITE(97132)); t158496; });
(void)({ const Value t158497 = self; ({ const Value t158498[] = {s2_68442, v_68443}; invoke(t158497, NM(3053), SITE(97133), t158498, uint32_t(2)); }); });
if (truthy(({ const Value t158502 = ({ const Value t158500 = p_68447; !truthy(t158500) ? t158500 : Value((std::fabs(({ Value t158499 = get(q2_68446, NM(126), SITE(97134)); (num(t158499) - num(get(p_68447, NM(126), SITE(97135)))); })) > 0.000001)); }); !truthy(t158502) ? t158502 : Value((std::fabs(({ Value t158501 = get(q2_68446, NM(126), SITE(97136)); (num(t158501) - num(get(p_68447, NM(126), SITE(97137)))); })) < 0.9)); }))) {
{
double d2_68450 = ({ Value t158503 = get(q2_68446, NM(126), SITE(97138)); (num(t158503) - num(get(p_68447, NM(126), SITE(97139)))); });
if ((d2_68450 < 0.0)) {
{
Value f3_68451 = ({ const Value t158504[] = {Value((({ Value t158505 = get(T6_68445, NM(143), SITE(97140)); (num(t158505) - num(get(p_68447, NM(126), SITE(97141)))); }) + 1.0))}; call(G.clamp4_264, undefined, t158504, uint32_t(1)); });
(void)({ const Value t158506 = T6_68445; const Value t158508 = get(t158506, NM(143), SITE(97142)); const Value t158509 = add(t158508, Value((d2_68450 * num(f3_68451)))); set(t158506, NM(143), t158509, SITE(97143)); t158509; });
}
} else {
if ((equal(get(self, NM(152), SITE(97144)), Value(0.0)) && !truthy(get(self, NM(629), SITE(97145))))) {
{
(void)({ const Value t158510 = null; set(self, NM(152), t158510, SITE(97146)); t158510; });
(void)({ const double t158511 = Jround((num(get(p_68447, NM(126), SITE(97147))) - 0.01)); set(self, NM(117), Value(t158511), SITE(97148)); t158511; });
}
}
}
}
}
if (!equal(N8_68444, get(self, NM(126), SITE(97149)))) {
{
if (((equal(get(self, NM(152), SITE(97150)), null) && ({ Value t158512 = get(self, NM(117), SITE(97151)); less(t158512, Value((num(N8_68444) - 1.0)), 1); })) && less(N8_68444, get(self, NM(126), SITE(97152)), 0))) {
(void)({ const double t158513 = (num(N8_68444) - 1.0); set(self, NM(117), Value(t158513), SITE(97153)); t158513; });
}
(void)({ const Value t158514 = N8_68444; set(self, NM(126), t158514, SITE(97154)); t158514; });
}
}
if ((equal(get(self, NM(152), SITE(97155)), null) && ({ Value t158515 = get(self, NM(117), SITE(97156)); less(t158515, Value((num(get(q2_68446, NM(126), SITE(97157))) - 0.5)), 1); }))) {
(void)({ const double t158516 = Jmax(0.0, (std::floor(num(add(get(q2_68446, NM(126), SITE(97158)), Value(0.02)))) - 1.0)); set(self, NM(117), Value(t158516), SITE(97159)); t158516; });
}
if (!equal(get(self, NM(152), SITE(97160)), null)) {
{
if (!truthy(get(self, NM(3030), SITE(97161)))) {
(void)({ const double t158520 = ({ Value t158519 = get(self, NM(152), SITE(97162)); Jmin(num(t158519), (num(({ const Value t158517 = self; ({ const Value t158518[] = {s2_68442, v_68443}; invoke(t158517, NM(1893), SITE(97163), t158518, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t158520), SITE(97164)); t158520; });
}
if (truthy(get(self, NM(3030), SITE(97165)))) {
{
(void)({ const double t158521 = Jmax(0.0, (num(get(q2_68446, NM(302), SITE(97166))) - 1.0)); set(self, NM(152), Value(t158521), SITE(97167)); t158521; });
Value w_68452 = ({ const Value t158522 = self; ({ const Value t158523[] = {(truthy(get(self, NM(459), SITE(97170))) ? ({ const Value t158524 = self; ({ const Value t158525[] = {s2_68442, v_68443}; invoke(t158524, NM(615), SITE(97168), t158525, uint32_t(2)); }); }) : ({ const Value t158526 = self; ({ const Value t158527[] = {s2_68442, v_68443}; invoke(t158526, NM(611), SITE(97169), t158527, uint32_t(2)); }); }))}; invoke(t158522, NM(440), SITE(97171), t158523, uint32_t(1)); }); });
if (truthy(({ const Value t158528 = get(self, NM(459), SITE(97172)); truthy(t158528) ? t158528 : Value(less(w_68452, Value(G.SLIM_1814), 3)); }))) {
(void)({ const Value t158531 = (less(w_68452, get(self, NM(62), SITE(97175)), 0) ? Value(Jmax(num(w_68452), ({ Value t158530 = get(self, NM(62), SITE(97173)); (num(t158530) - (0.5 * num(({ const Value t158529 = get(T6_68445, NM(3031), SITE(97174)); truthy(t158529) ? t158529 : Value(0.0); })))); }))) : w_68452); set(self, NM(62), t158531, SITE(97176)); t158531; });
} else {
if (less(w_68452, Value((num(get(self, NM(62), SITE(97177))) - 0.02)), 0)) {
{
Value near14_68453 = ({ const Value t158532 = self; ({ const Value t158533[] = {({ const Value t158534 = self; ({ const Value t158535[] = {s2_68442, Value((num(v_68443) * 0.32))}; invoke(t158534, NM(611), SITE(97178), t158535, uint32_t(2)); }); })}; invoke(t158532, NM(440), SITE(97179), t158533, uint32_t(1)); }); }); Value soon2_68454 = ({ const Value t158536 = self; ({ const Value t158537[] = {({ const Value t158538 = self; ({ const Value t158539[] = {s2_68442, Value((num(v_68443) * 0.62))}; invoke(t158538, NM(611), SITE(97180), t158539, uint32_t(2)); }); })}; invoke(t158536, NM(440), SITE(97181), t158537, uint32_t(1)); }); });
(void)({ const double t158546 = Jmax(num(w_68452), ({ Value t158545 = get(self, NM(62), SITE(97182)); Jmin(num(t158545), num((truthy(({ const bool t158544 = less(soon2_68454, Value((num(get(self, NM(62), SITE(97184))) - 0.02)), 3); !t158544 ? Value(t158544) : ({ const Value t158542 = self; ({ const Value t158543[] = {s2_68442, v_68443, Value(2.9)}; invoke(t158542, NM(3054), SITE(97185), t158543, uint32_t(3)); }); }); })) ? soon2_68454 : (truthy(({ const Value t158540 = self; ({ const Value t158541[] = {s2_68442, v_68443, Value(1.7)}; invoke(t158540, NM(3054), SITE(97183), t158541, uint32_t(3)); }); })) ? near14_68453 : w_68452)))); })); set(self, NM(62), Value(t158546), SITE(97186)); t158546; });
if (less(w_68452, Value(G.SLIM_1814), 0)) {
(void)({ const Value t158547 = get(T6_68445, NM(507), SITE(97187)); set(self, NM(2396), t158547, SITE(97188)); t158547; });
}
}
} else {
(void)({ const Value t158548 = w_68452; set(self, NM(62), t158548, SITE(97189)); t158548; });
}
}
if (truthy(({ const bool t158554 = !truthy(get(self, NM(459), SITE(97190))); !t158554 ? Value(t158554) : ({ const bool t158553 = ({ Value t158549 = get(self, NM(62), SITE(97191)); less(t158549, Value(G.SLIM_1814), 0); }); t158553 ? Value(t158553) : ({ const bool t158552 = less(v_68443, Value(4.0), 0); !t158552 ? Value(t158552) : ({ const Value t158550 = self; ({ const Value t158551[] = {s2_68442, Value(40.0)}; invoke(t158550, NM(101), SITE(97192), t158551, uint32_t(2)); }); }); }); }); }))) {
{
(void)({ const bool t158555 = false; set(self, NM(3030), Value(t158555), SITE(97193)); t158555; });
(void)({ const double t158558 = (num(({ const Value t158556 = self; ({ const Value t158557[] = {s2_68442, v_68443}; invoke(t158556, NM(1893), SITE(97194), t158557, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t158558), SITE(97195)); t158558; });
}
}
}
}
}
} else {
(void)({ const bool t158559 = false; set(self, NM(3030), Value(t158559), SITE(97196)); t158559; });
}
Value over25_68448 = get(self, NM(3039), SITE(97197)); Value d_68449 = (truthy(over25_68448) ? ({ const Value t158560 = self; ({ const Value t158561[] = {s2_68442, ({ const Value t158562 = self; ({ const Value t158563[] = {v_68443, Value(1.8)}; invoke(t158562, NM(656), SITE(97198), t158563, uint32_t(2)); }); })}; invoke(t158560, NM(740), SITE(97199), t158561, uint32_t(2)); }); }) : null);
(void)({ const Value t158564 = d_68449; set(self, NM(146), t158564, SITE(97200)); t158564; });
if (truthy(get(self, NM(629), SITE(97201)))) {
{
if ((equal(d_68449, null) || less(d_68449, ({ const Value t158565 = self; ({ const Value t158566[] = {v_68443}; invoke(t158565, NM(656), SITE(97202), t158566, uint32_t(1)); }); }), 1))) {
(void)({ const bool t158567 = false; set(self, NM(629), Value(t158567), SITE(97203)); t158567; });
} else {
if (equal(get(self, NM(152), SITE(97204)), null)) {
(void)({ const double t158568 = 0.0; set(self, NM(152), Value(t158568), SITE(97205)); t158568; });
}
}
}
} else {
if ((!equal(d_68449, null) && less(d_68449, ({ const Value t158569 = self; ({ const Value t158570[] = {v_68443}; invoke(t158569, NM(656), SITE(97206), t158570, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t158571 = get(T6_68445, NM(143), SITE(97207)); less(t158571, Value((num(get(q2_68446, NM(126), SITE(97208))) - 0.5)), 1); }) && less(d_68449, Value(Jmax(3.0, (num(v_68443) * 0.3))), 0))) {
{
(void)({ const bool t158572 = true; set(self, NM(629), Value(t158572), SITE(97209)); t158572; });
(void)({ const double t158574 = Jround(Jmax(0.0, ({ Value t158573 = get(T6_68445, NM(143), SITE(97210)); (num(t158573) - num(get(q2_68446, NM(126), SITE(97211)))); }))); set(self, NM(152), Value(t158574), SITE(97212)); t158574; });
}
} else {
if (!equal(get(self, NM(152), SITE(97213)), null)) {
{
(void)({ const Value t158575 = null; set(self, NM(152), t158575, SITE(97214)); t158575; });
(void)({ const double t158577 = Jmax(0.0, (Jmin(num(N8_68444), num(({ const Value t158576[] = {q2_68446, Value(1.0)}; call(G.lanesOf_300, undefined, t158576, uint32_t(2)); }))) - 1.0)); set(self, NM(117), Value(t158577), SITE(97215)); t158577; });
}
}
}
}
}
}
return undefined;
}
// slow 54530
Value w10730(const Call& c) { (void)c;     Value q2_68780 = c[0]; 
return Value(equal(get(q2_68780, NM(152), SITE(98283)), TX(2166)));
}
// build3 58800
Value w11139(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70447 = c[0]; 
if (truthy(get(q2_70447, NM(1336), SITE(102163)))) {
return q2_70447;
}
(void)({ const Value t163906 = ({ const Value t163904[] = {({ const Value t163905[] = {get(q2_70447, NM(6), SITE(102164)), Value(0.55)}; call(G.smooth_1969, undefined, t163905, uint32_t(2)); })}; call(G.P5_1970, undefined, t163904, uint32_t(1)); }); set(q2_70447, NM(365), t163906, SITE(102165)); t163906; });
if (truthy(get(q2_70447, NM(1019), SITE(102166)))) {
{
Value l_70448 = Value(array()); Value n3_70449 = lengthOf(get(q2_70447, NM(6), SITE(102167)), SITE(102168));
{ double i_70451 = 0.0;
for (; less(Value(i_70451), n3_70449, 0); (i_70451 = (i_70451 + 1.0))) {
{
Value a2_70452 = ({ Value t163908 = get(q2_70447, NM(6), SITE(102169)); element(t163908, i_70451); }); Value b_70453 = ({ Value t163909 = get(q2_70447, NM(6), SITE(102170)); element(t163909, Jmod((i_70451 + 1.0), num(n3_70449))); }); Value d_70454 = ({ const Value t163910[] = {Value(({ Value t163911 = element(b_70453, 0.0); (num(t163911) - num(element(a2_70452, 0.0))); })), Value(({ Value t163912 = element(b_70453, 1.0); (num(t163912) - num(element(a2_70452, 1.0))); }))}; call(G.hypot3_1961, undefined, t163910, uint32_t(2)); }); Value k_70455 = ({ const Value t163913[] = {Value(1.0), Value(Jround((num(d_70454) / (0.115 / (less(get(q2_70447, NM(1019), SITE(102171)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max5_1957, undefined, t163913, uint32_t(2)); });
{ double e_70456 = 0.0;
for (; less(Value(e_70456), k_70455, 0); (e_70456 = (e_70456 + 1.0))) {
(void)({ const Value t163915 = l_70448; ({ const Value t163916[] = {listed({({ const Value t163917[] = {element(a2_70452, 0.0), element(b_70453, 0.0), Value((e_70456 / num(k_70455)))}; call(G.mix3_265, undefined, t163917, uint32_t(3)); }), ({ const Value t163918[] = {element(a2_70452, 1.0), element(b_70453, 1.0), Value((e_70456 / num(k_70455)))}; call(G.mix3_265, undefined, t163918, uint32_t(3)); })})}; invoke(t163915, NM(2), SITE(102172), t163916, uint32_t(1)); }); });
} }
}
} }
Value s2_70450 = glue({TX(89), ({ const Value t163919 = element(element(l_70448, 0.0), 0.0); ({ const Value t163920[] = {Value(3.0)}; invoke(t163919, NM(437), SITE(102173), t163920, uint32_t(1)); }); }), TX(67), ({ const Value t163921 = element(element(l_70448, 0.0), 1.0); ({ const Value t163922[] = {Value(3.0)}; invoke(t163921, NM(437), SITE(102174), t163922, uint32_t(1)); }); })});
{ double i_70457 = 0.0;
for (; ({ double t163924 = i_70457; less(Value(t163924), lengthOf(l_70448, SITE(102175)), 0); }); (i_70457 = (i_70457 + 1.0))) {
{
Value a2_70458 = element(l_70448, i_70457); Value b_70459 = element(l_70448, ({ double t163925 = (i_70457 + 1.0); Jmod(t163925, num(lengthOf(l_70448, SITE(102176)))); })); double r4_70460 = (num(({ const Value t163926[] = {Value(({ Value t163927 = element(b_70459, 0.0); (num(t163927) - num(element(a2_70458, 0.0))); })), Value(({ Value t163928 = element(b_70459, 1.0); (num(t163928) - num(element(a2_70458, 1.0))); }))}; call(G.hypot3_1961, undefined, t163926, uint32_t(2)); })) * 0.62);
(void)(s2_70450 = ({ Value t163937 = s2_70450; add(t163937, glue({TX(11838), ({ const Value t163929 = Value(r4_70460); ({ const Value t163930[] = {Value(3.0)}; invoke(t163929, NM(437), SITE(102177), t163930, uint32_t(1)); }); }), TX(67), ({ const Value t163931 = Value(r4_70460); ({ const Value t163932[] = {Value(3.0)}; invoke(t163931, NM(437), SITE(102178), t163932, uint32_t(1)); }); }), TX(8180), ({ const Value t163933 = element(b_70459, 0.0); ({ const Value t163934[] = {Value(3.0)}; invoke(t163933, NM(437), SITE(102179), t163934, uint32_t(1)); }); }), TX(67), ({ const Value t163935 = element(b_70459, 1.0); ({ const Value t163936[] = {Value(3.0)}; invoke(t163935, NM(437), SITE(102180), t163936, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t163939 = ({ const Value t163938[] = {add(s2_70450, TX(4008))}; call(G.P5_1970, undefined, t163938, uint32_t(1)); }); set(q2_70447, NM(365), t163939, SITE(102181)); t163939; });
}
}
(void)({ const Value t163942 = ({ const Value t163940[] = {({ const Value t163941[] = {get(q2_70447, NM(117), SITE(102182)), Value(0.55)}; call(G.smooth_1969, undefined, t163941, uint32_t(2)); })}; call(G.P5_1970, undefined, t163940, uint32_t(1)); }); set(q2_70447, NM(552), t163942, SITE(102183)); t163942; });
return ({ ({ const bool t163943 = true; set(q2_70447, NM(1336), Value(t163943), SITE(102184)); t163943; }); (q2_70447); });
}
// monkeyWalk 61246
Value w11156(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70546 = c[0]; Value x_70547 = c[1]; Value y_70548 = c[2]; Value m3_70549 = c[3]; Value o_70550 = c[4]; 
return f1149(c2_70546, x_70547, y_70548, m3_70549, o_70550, get(G.KINDS4_2024, NM(3135), SITE(102242)), 1.0);
}
// function 61774
Value w11204(const Call& c) { Globals& G = *now_; (void)c;     Value u_70671 = c[0]; 
return made(SHAPE(275), {({ Value t164314 = get(u_70671, NM(7), SITE(102435)); add(t164314, Value((num(get(u_70671, NM(4), SITE(102436))) / 2.0))); }), get(G.IN_2080, NM(158), SITE(102437)), get(u_70671, NM(152), SITE(102438))});
}
// neon 62571
Value f11252(Value x_70947, Value l_70948, Value L5_70942, Value B14_70939) { 
if (less(get(L5_70942, NM(65), SITE(103035)), Value(0.05), 1)) {
(void)({ const Value t165351 = B14_70939; ({ const Value t165352[] = {l_70948, Value(Jmax(1.4, (0.1 * num(get(B14_70939, NM(302), SITE(103036)))))), get(L5_70942, NM(65), SITE(103037)), x_70947}; invoke(t165351, NM(210), SITE(103038), t165352, uint32_t(4)); }); });
}
return undefined;
}
// glow 62945
Value w11270(const Call& c) { (void)c;   const Value css12_71025 = c.fn->held_()[0]; const Value L5_71027 = c.fn->held_()[1];  Value t165532 = c[0]; if (t165532.undef()) t165532 = Value(1.0); Value al_71031 = t165532; 
return ({ const Value t165533[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_71027, NM(65), SITE(103126))))) * num(al_71031)))}; call(css12_71025, undefined, t165533, uint32_t(2)); });
}
// function 64112
Value w11371(const Call& c) { (void)c;   const Value S44_71420 = c.fn->held_()[0]; const Value X_71425 = c.fn->held_()[1];  Value a2_71429 = c[0]; Value i_71430 = c[1]; 
return ({ const Value t167150 = a2_71429; ({ const Value t167151[] = {({ Value t167152 = get(S44_71420, NM(7), SITE(104536)); add(t167152, element(X_71425, i_71430)); }), ({ Value t167153 = get(S44_71420, NM(522), SITE(104537)); add(t167153, Value((less(i_71430, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t167150, NM(1136), SITE(104538), t167151, uint32_t(2)); }); });
}
// group3 65299
Value w11381(const Call& c) { (void)c;     Value S44_71450 = c[0]; Value who3_71451 = c[1]; Value n3_71452 = c[2]; Value t167192 = c[3]; if (t167192.undef()) t167192 = TX(13); Value from4_71453 = t167192; Value t167193 = c[4]; if (t167193.undef()) t167193 = Value(0.9); Value gap3_71454 = t167193; 
return ({ const Value t167194 = global(NM(122), SITE(104567)); ({ const Value t167195[] = {made(SHAPE(6), {n3_71452}), Value(function(w11382, "", 2, {S44_71450, who3_71451, from4_71453, gap3_71454}, 2))}; invoke(t167194, NM(123), SITE(104568), t167195, uint32_t(2)); }); });
}
// function 68334
static Sleeper g11428(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71585 = c[0]; 
Value o_71586 = ({ const Value t167890 = S44_71585; ({ const Value t167891[] = {TX(1135)}; invoke(t167890, NM(1138), SITE(105089), t167891, uint32_t(1)); }); }); Value d_71587 = ({ const Value t167892 = S44_71585; ({ const Value t167893[] = {({ const Value t167894 = S44_71585; ({ const Value t167895[] = {TX(1414), TX(970), TX(1591), TX(1722)}; invoke(t167894, NM(1137), SITE(105090), t167895, uint32_t(4)); }); }), o_71586, made(SHAPE(274), {Value(false)})}; invoke(t167892, NM(1139), SITE(105091), t167893, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167896 = o_71586; ({ const Value t167897[] = {Value((num(get(S44_71585, NM(7), SITE(105092))) - 2.5)), get(S44_71585, NM(522), SITE(105093))}; invoke(t167896, NM(1136), SITE(105094), t167897, uint32_t(2)); }); })});
(void)({ const double t167898 = 1.0; set(o_71586, NM(370), Value(t167898), SITE(105095)); t167898; });
Value b_71588 = ({ const Value t167899 = S44_71585; ({ const Value t167900[] = {TX(1404), get(o_71586, NM(7), SITE(105096)), get(S44_71585, NM(522), SITE(105097))}; invoke(t167899, NM(411), SITE(105098), t167900, uint32_t(3)); }); });
{ double i_71589 = 0.0;
for (; ({ double t167904 = i_71589; less(Value(t167904), ({ const Value t167902 = S44_71585; ({ const Value t167903[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t167902, NM(1137), SITE(105099), t167903, uint32_t(3)); }); }), 0); }); (i_71589 = (i_71589 + 1.0))) {
{
(void)({ const bool t167905 = true; set(b_71588, NM(1167), Value(t167905), SITE(105100)); t167905; });
(void)({ const bool t167906 = true; set(d_71587, NM(1141), Value(t167906), SITE(105101)); t167906; });
(void)(co_await Each{({ const Value t167907 = o_71586; ({ const Value t167908[] = {TX(1394), Value(1.2), made(SHAPE(185), {TX(1404), TX(11924)})}; invoke(t167907, NM(1140), SITE(105102), t167908, uint32_t(3)); }); })});
(void)({ const bool t167909 = false; set(b_71588, NM(1167), Value(t167909), SITE(105103)); t167909; });
Value X_71590 = ({ Value t167912 = get(S44_71585, NM(7), SITE(105104)); add(t167912, ({ const Value t167910 = S44_71585; ({ const Value t167911[] = {Value(1.0), Value(3.0)}; invoke(t167910, NM(126), SITE(105105), t167911, uint32_t(2)); }); })); }); Value x02_71591 = get(o_71586, NM(7), SITE(105106));
(void)({ const Value t167913 = S44_71585; ({ const Value t167914[] = {({ const Value t167915 = Value(function(w11429, "", 0, {x02_71591, X_71590, b_71588}, 0)); call(t167915, undefined, nullptr, uint32_t(0)); })}; invoke(t167913, NM(453), SITE(105107), t167914, uint32_t(1)); }); });
(void)({ const Value t167916 = TX(1213); set(o_71586, NM(361), t167916, SITE(105108)); t167916; });
(void)(co_await Each{({ const Value t167917 = d_71587; ({ const Value t167918[] = {X_71590, Value((num(get(S44_71585, NM(522), SITE(105109))) - 0.05)), made(SHAPE(271), {Value(4.2)})}; invoke(t167917, NM(1136), SITE(105110), t167918, uint32_t(3)); }); })});
if (truthy(({ const Value t167919 = S44_71585; ({ const Value t167920[] = {Value(0.2)}; invoke(t167919, NM(124), SITE(105111), t167920, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167921[] = {S44_71585, d_71587, Value(2.0)}; call(G.sniff_7556, undefined, t167921, uint32_t(3)); })});
}
}
(void)({ const bool t167922 = true; set(b_71588, NM(1167), Value(t167922), SITE(105112)); t167922; });
(void)(co_await Each{({ const Value t167923 = d_71587; ({ const Value t167924[] = {add(get(o_71586, NM(7), SITE(105113)), Value(0.8)), Value((num(get(S44_71585, NM(522), SITE(105114))) - 0.05)), made(SHAPE(271), {Value(3.0)})}; invoke(t167923, NM(1136), SITE(105115), t167924, uint32_t(3)); }); })});
if (truthy(({ const Value t167925 = S44_71585; ({ const Value t167926[] = {Value(0.4)}; invoke(t167925, NM(124), SITE(105116), t167926, uint32_t(1)); }); }))) {
(void)({ const Value t167927[] = {S44_71585, d_71587, Value((-20.0))}; call(G.bark_2179, undefined, t167927, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t167928 = S44_71585; ({ const Value t167929[] = {Value(0.8)}; invoke(t167928, NM(859), SITE(105117), t167929, uint32_t(1)); }); })});
}
} }
(void)({ const bool t167930 = true; set(b_71588, NM(1144), Value(t167930), SITE(105118)); t167930; });
(void)({ const bool t167931 = false; set(d_71587, NM(1141), Value(t167931), SITE(105119)); t167931; });
(void)(co_await Each{({ const Value t167932 = o_71586; invoke(t167932, NM(143), SITE(105120), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69025
Value w11496(const Call& c) { (void)c;     Value a2_71772 = c[0]; 
return ({ const Value t169316 = a2_71772; ({ const Value t169317[] = {Value(1.0)}; invoke(t169316, NM(143), SITE(106081), t169317, uint32_t(1)); }); });
}
// stories 70524
Value w11600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t170575 = lengthOf(({ const Value t170571 = get(self, NM(3166), SITE(107213)); ({ const Value t170572[] = {Value(function(w11601, "", 1, {}, 2))}; invoke(t170571, NM(70), SITE(107214), t170572, uint32_t(1)); }); }), SITE(107215)); add(t170575, lengthOf(({ const Value t170573 = get(get(self, NM(1524), SITE(107216)), NM(117), SITE(107217)); ({ const Value t170574[] = {Value(function(w11602, "", 1, {}, 2))}; invoke(t170573, NM(70), SITE(107218), t170574, uint32_t(1)); }); }), SITE(107219))); });
}
// wheel3 70939
Value w11687(const Call& c) { (void)c;     Value P15_72409 = c[0]; Value t_72410 = c[1]; Value x_72411 = c[2]; Value r4_72412 = c[3]; Value t171252 = c[4]; if (t171252.undef()) t171252 = TX(896); Value col_72413 = t171252; 
(void)({ const Value t171253 = P15_72409; ({ const Value t171254[] = {x_72411, r4_72412, r4_72412, ({ const Value t171255[] = {col_72413}; call(t_72410, undefined, t171255, uint32_t(1)); })}; invoke(t171253, NM(349), SITE(107820), t171254, uint32_t(4)); }); });
(void)({ const Value t171256 = P15_72409; ({ const Value t171257[] = {x_72411, r4_72412, Value((num(r4_72412) * 0.55)), ({ const Value t171258[] = {TX(655)}; call(t_72410, undefined, t171258, uint32_t(1)); }), Value(false)}; invoke(t171256, NM(349), SITE(107821), t171257, uint32_t(5)); }); });
return undefined;
}
// glass 71104
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72688 = c[0]; Value a2_72689 = c[1]; Value x_72690 = c[2]; Value y_72691 = c[3]; Value m3_72692 = c[4]; 
Value P15_72693 = ({ const Value t171561[] = {K2_72688, a2_72689, x_72690, y_72691, m3_72692}; call(G.pen2_2236, undefined, t171561, uint32_t(5)); });
{ double i_72694 = 0.0;
for (; (i_72694 < 9.0); (i_72694 = (i_72694 + 1.0))) {
(void)({ const Value t171563 = P15_72693; ({ const Value t171564[] = {Value(((i_72694 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t171565 = K2_72688; ({ const Value t171566[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t171565, NM(479), SITE(107944), t171566, uint32_t(2)); }); })}; invoke(t171563, NM(490), SITE(107945), t171564, uint32_t(5)); }); });
} }
return undefined;
}
// bars4 71793
Value w11772(const Call& c) { (void)c;     Value l_73057 = c[0]; 
return ({ const Value t172597 = ({ const Value t172595 = l_73057; ({ const Value t172596[] = {Value(function(w11773, "", 1, {}, 2))}; invoke(t172595, NM(16), SITE(108652), t172596, uint32_t(1)); }); }); ({ const Value t172598[] = {TX(2)}; invoke(t172597, NM(17), SITE(108653), t172598, uint32_t(1)); }); });
}
// function 72540
Value w11790(const Call& c) { (void)c;     Value a2_73123 = c[0]; Value q2_73124 = c[1]; 
return add(a2_73123, element(q2_73124, 1.0));
}
// lying 72955
Value w11859(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_2438;
}
// hook 73497
Value w11918(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73600 = c[0]; Value seed2_73601 = c[1]; Value ph_73602 = c[2]; 
Value r4_73603 = ({ const Value t173499[] = {seed2_73601, Value(19.0)}; call(G.dice3_2294, undefined, t173499, uint32_t(2)); }); Value l_73604 = Value(array()); double n3_73605 = Jround(((num(W9_73600) * 1.6) + 1.5)); double d_73606 = ({ call(r4_73603, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_73607 = 0.0;
for (; (i_73607 < n3_73605); (i_73607 = (i_73607 + 1.0))) {
{
Value L5_73608 = ({ const Value t173501[] = {Value(0.5), Value(1.05)}; call(r4_73603, undefined, t173501, uint32_t(2)); }); double hx7_73609 = (num(W9_73600) * (0.1 + ((0.62 * num(({ double t173503 = i_73607; add(Value(t173503), ({ const Value t173502[] = {Value(0.1), Value(0.9)}; call(r4_73603, undefined, t173502, uint32_t(2)); })); }))) / n3_73605)));
(void)({ const Value t173504 = l_73604; ({ const Value t173505[] = {listed({Value(((d_73606 > 0.0) ? hx7_73609 : (num(W9_73600) - hx7_73609))), ({ const Value t173506[] = {Value(0.52), Value(0.82)}; call(r4_73603, undefined, t173506, uint32_t(2)); }), L5_73608, Value(({ Value t173508 = ({ const Value t173507[] = {Value(0.26), Value(0.44)}; call(r4_73603, undefined, t173507, uint32_t(2)); }); (num(t173508) * (0.5 + (0.5 * num(L5_73608)))); })), ({ const Value t173509[] = {Value(0.045), Value(0.085)}; call(r4_73603, undefined, t173509, uint32_t(2)); }), ({ const Value t173510[] = {Value(0.0), Value(9.0)}; call(r4_73603, undefined, t173510, uint32_t(2)); }), ({ const Value t173511[] = {Value(0.7), Value(1.0)}; call(r4_73603, undefined, t173511, uint32_t(2)); })})}; invoke(t173504, NM(2), SITE(109059), t173505, uint32_t(1)); }); });
}
} }
return Value(function(w11919, "", 2, {l_73604, ph_73602, Value(d_73606)}, 2));
}
// function 73553
Value w11927(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73691 = c.fn->held_()[0]; const Value ph_73690 = c.fn->held_()[1]; const Value s22_73692 = c.fn->held_()[2]; const Value W9_73688 = c.fn->held_()[3];  Value x_73693 = c[0]; Value y_73694 = c[1]; 
Value m3_73695 = ({ const Value t173598[] = {add(Value((num(x_73693) * 0.24)), s2_73691), Value(({ double t173599 = (num(y_73694) * 0.3); (t173599 + (num(ph_73690) * 0.02)); }))}; call(G.fb_2288, undefined, t173598, uint32_t(2)); }); Value f3_73696 = ({ const Value t173600[] = {add(Value((num(x_73693) * 0.7)), s22_73692), Value(({ double t173601 = (num(y_73694) * 1.1); (t173601 + (num(ph_73690) * 0.03)); }))}; call(G.fb_2288, undefined, t173600, uint32_t(2)); }); double u_73697 = (((num(x_73693) / num(W9_73688)) - 0.5) * 2.0); double top3_73698 = ({ double t173602 = ((0.72 - ((0.45 * u_73697) * u_73697)) * (0.78 + (0.75 * num(m3_73695)))); (t173602 + (0.1 * num(f3_73696))); });
(void)(G.A_2290 = Value(({ double t173608 = ({ double t173607 = ({ double t173605 = (1.0 - num(({ const Value t173603[] = {y_73694, Value((top3_73698 * 0.35)), Value((top3_73698 + 0.1))}; call(G.ease_267, undefined, t173603, uint32_t(3)); }))); (t173605 * num(({ const Value t173604[] = {y_73694, Value((-0.02)), Value(0.16)}; call(G.ease_267, undefined, t173604, uint32_t(3)); }))); }); (t173607 * (1.0 - num(({ const Value t173606[] = {Value((std::fabs(u_73697) + (0.3 * num(m3_73695)))), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t173606, uint32_t(3)); })))); }); (t173608 * (0.82 + (0.5 * num(f3_73696)))); })));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value(({ double t173609 = (0.3 * (1.0 - num(y_73694))); (t173609 + (0.1 * num(f3_73696))); })));
return undefined;
}
// ground 76008
Value w12065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74443 = c[0]; Value X_74444 = c[1]; Value z_74445 = c[2]; 
return (less(z_74445, Value(52.0), 0) ? ({ const Value t175717 = get(self, NM(4), SITE(110950)); ({ const Value t175718[] = {X_74444}; invoke(t175717, NM(42), SITE(110951), t175718, uint32_t(1)); }); }) : ({ const Value t175719 = get(K2_74443, NM(104), SITE(110952)); ({ const Value t175720[] = {X_74444, z_74445}; invoke(t175719, NM(81), SITE(110953), t175720, uint32_t(2)); }); }));
}
// from4 77589
double f12190(Value z_75422, Value K2_75401, Value box11_75402, Value c0_75411, Value dz_75404, Value f3_75403) { 
return (num(({ Value t178163 = get(K2_75401, NM(103), SITE(112980)); add(t178163, Value((({ double t178162 = (num(get(box11_75402, NM(7), SITE(112981))) - num(c0_75411)); (t178162 * num(add(z_75422, dz_75404))); }) / num(f3_75403)))); })) - 3.0);
}
// function 80748
Value w12454(const Call& c) { (void)c;     Value r4_76800 = c[0]; 
return element(r4_76800, 0.0);
}
// front7 81698
double f12499(double q2_77015, Value free4_77009) { 
return ((q2_77015 > 0.0) ? ((q2_77015 * q2_77015) / (q2_77015 + (2.5 * num(free4_77009)))) : 0.0);
}
// shore 81737
Value w12504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77046 = c[0]; Value z_77047 = c[1]; Value h4_77048 = c[2]; 
Value w_77049 = get(self, NM(4), SITE(115024));
if ((({ Value t181485 = get(self, NM(1249), SITE(115025)); equal(t181485, ({ 0.0; undefined; })); }) || (std::fabs((num(X_77046) - num(get(self, NM(1249), SITE(115026))))) > 2000.0))) {
{
(void)({ const Value t181486 = X_77046; set(self, NM(1249), t181486, SITE(115027)); t181486; });
Value l_77050 = ({ const Value t181487 = w_77049; ({ const Value t181488[] = {Value((num(X_77046) - 5200.0)), add(X_77046, Value(5200.0)), TX(587)}; invoke(t181487, NM(100), SITE(115028), t181488, uint32_t(3)); }); });
(void)({ const Value t181491 = ({ const Value t181489 = l_77050; ({ const Value t181490[] = {Value(function(w12505, "", 1, {}, 2))}; invoke(t181489, NM(70), SITE(115029), t181490, uint32_t(1)); }); }); set(self, NM(1708), t181491, SITE(115030)); t181491; });
(void)({ const Value t181494 = ({ const Value t181492 = l_77050; ({ const Value t181493[] = {Value(function(w12506, "", 1, {}, 2))}; invoke(t181492, NM(70), SITE(115031), t181493, uint32_t(1)); }); }); set(self, NM(478), t181494, SITE(115032)); t181494; });
}
}
if (truthy(({ const bool t181495 = less(z_77047, Value(620.0), 0); !t181495 ? Value(t181495) : get(get(w_77049, NM(104), SITE(115033)), NM(1079), SITE(115034)); }))) {
for (Walk t181496(get(self, NM(1708), SITE(115035))); t181496.next();) { Value i_77053 = t181496.now();
{
double q2_77054 = (1.0 - num(({ const Value t181497[] = {Value(std::fabs((num(X_77046) - num(get(i_77053, NM(103), SITE(115036)))))), Value(330.0), Value(760.0)}; call(G.ease_267, undefined, t181497, uint32_t(3)); })));
if ((q2_77054 > 0.0)) {
(void)(h4_77048 = ({ const Value t181498[] = {h4_77048, Value(({ Value t181502 = h4_77048; Jmin(num(t181502), ({ double t181501 = (num(({ const Value t181499 = w_77049; ({ const Value t181500[] = {get(i_77053, NM(103), SITE(115037))}; invoke(t181499, NM(42), SITE(115038), t181500, uint32_t(1)); }); })) - 2.2); (t181501 - (num(z_77047) * 0.0155)); })); })), Value(q2_77054)}; call(G.mix3_265, undefined, t181498, uint32_t(3)); }));
}
}
}
}
return h4_77048;
}
// stage 81845
Value w12514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_77127 = c[0]; Value eye5_77128 = c[1]; 
if (truthy(({ Value t181704; t181704 = ({ const Value t181705 = get(get(get(self, NM(4), SITE(115177)), NM(104), SITE(115178)), NM(149), SITE(115179)); if (t181705.none()) goto L181703; ({ const Value t181706[] = {get(i_77127, NM(603), SITE(115180))}; invoke(t181705, NM(443), SITE(115181), t181706, uint32_t(1)); }); }); L181703: t181704; }))) {
{
Value m4_77131 = ({ const Value t181708 = self; Value t181707 = get(t181708, NM(3277), SITE(115182)); if (!truthy(t181707)) { t181707 = construct(global(NM(653), SITE(115184)), nullptr, uint32_t(0)); set(t181708, NM(3277), t181707, SITE(115183)); } t181707; });
Value g2_77132 = ({ const Value t181709 = m4_77131; ({ const Value t181710[] = {get(i_77127, NM(103), SITE(115185))}; invoke(t181709, NM(75), SITE(115186), t181710, uint32_t(1)); }); });
if (!truthy(g2_77132)) {
{
Value H7_77133 = add(({ const Value t181711 = get(self, NM(4), SITE(115187)); ({ const Value t181712[] = {get(i_77127, NM(103), SITE(115188))}; invoke(t181711, NM(42), SITE(115189), t181712, uint32_t(1)); }); }), eye5_77128); Value tan_77134 = Value(function(w12515, "tan", 1, {i_77127, H7_77133, self}, 2));
Value z_77135 = Value((less(get(i_77127, NM(522), SITE(115190)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_77137 = get(i_77127, NM(522), SITE(115191));
for (; ({ Value t181714 = q2_77137; less(t181714, z_77135, 1); }); (void)(q2_77137 = Value((num(q2_77137) * 0.94)))) {
{
bool ok2_77138 = true;
{ double p_77139 = 53.0;
for (; (({ double t181716 = p_77139; (t181716 < (num(q2_77137) - 1.0)); }) && ok2_77138); (void)(p_77139 = (p_77139 * 1.06))) {
if (({ Value t181719 = ({ const Value t181717[] = {Value(p_77139)}; call(tan_77134, undefined, t181717, uint32_t(1)); }); less(t181719, add(({ const Value t181718[] = {q2_77137}; call(tan_77134, undefined, t181718, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_77138 = false);
}
} }
if (ok2_77138) {
{
(void)(z_77135 = q2_77137);
break;
}
}
}
} }
if (less(get(m4_77131, NM(111), SITE(115192)), Value(300.0), 1)) {
(void)({ const Value t181720 = m4_77131; invoke(t181720, NM(478), SITE(115193), nullptr, uint32_t(0)); });
}
(void)({ const Value t181721 = m4_77131; ({ const Value t181722[] = {get(i_77127, NM(103), SITE(115194)), (g2_77132 = ({ Obj* t181723 = object(2); copyInto(t181723, i_77127); t181723->put(NM(522), z_77135); Value{t181723}; }))}; invoke(t181721, NM(76), SITE(115195), t181722, uint32_t(2)); }); });
}
}
return g2_77132;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(115196)), NM(104), SITE(115197)), NM(870), SITE(115198))) || equal(get(i_77127, NM(603), SITE(115199)), TX(599))) || less(get(i_77127, NM(522), SITE(115200)), Value(130.0), 0))) {
return i_77127;
}
Value m3_77129 = ({ const Value t181725 = self; Value t181724 = get(t181725, NM(3277), SITE(115201)); if (!truthy(t181724)) { t181724 = construct(global(NM(653), SITE(115203)), nullptr, uint32_t(0)); set(t181725, NM(3277), t181724, SITE(115202)); } t181724; });
Value g_77130 = ({ const Value t181726 = m3_77129; ({ const Value t181727[] = {get(i_77127, NM(103), SITE(115204))}; invoke(t181726, NM(75), SITE(115205), t181727, uint32_t(1)); }); });
if (!truthy(g_77130)) {
{
Value z_77140 = undefined; Value what_77141 = get(i_77127, NM(603), SITE(115206));
Value H7_77142 = add(({ const Value t181728 = get(self, NM(4), SITE(115207)); ({ const Value t181729[] = {get(i_77127, NM(103), SITE(115208))}; invoke(t181728, NM(42), SITE(115209), t181729, uint32_t(1)); }); }), eye5_77128); Value tan_77143 = Value(function(w12516, "tan", 1, {i_77127, H7_77142, self}, 2)); Value tall2_77144 = ({ const Value t181735 = ({ const Value t181734 = ({ Value t181731; t181731 = ({ const Value t181732 = get(get(get(self, NM(4), SITE(115210)), NM(104), SITE(115211)), NM(226), SITE(115212)); if (t181732.none()) goto L181730; element(t181732, get(i_77127, NM(603), SITE(115213))); }); L181730: t181731; }); truthy(t181734) ? t181734 : ({ Value t181733 = made(SHAPE(1885), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t181733, get(i_77127, NM(603), SITE(115214))); }); }); truthy(t181735) ? t181735 : Value(60.0); });
{ Value q2_77151 = get(i_77127, NM(522), SITE(115215));
for (; ({ Value t181737 = q2_77151; less(t181737, Value(Jmax(120.0, (num(get(i_77127, NM(522), SITE(115216))) * 0.36))), 3); }); (void)(q2_77151 = Value((num(q2_77151) * 0.93)))) {
if (f12517(q2_77151, tall2_77144, tan_77143)) {
{
(void)(z_77140 = q2_77151);
break;
}
}
} }
if (!truthy(z_77140)) {
{
{ double q2_77152 = 140.0;
for (; (q2_77152 >= 60.0); (void)(q2_77152 = (q2_77152 * 0.95))) {
if (f12517(Value(q2_77152), Value(2.0), tan_77143)) {
{
(void)(z_77140 = Value(q2_77152));
(void)(what_77141 = (less(({ const Value t181739[] = {get(get(self, NM(4), SITE(115217)), NM(516), SITE(115218)), Value(990.0), get(i_77127, NM(516), SITE(115219))}; call(G.hash_268, undefined, t181739, uint32_t(3)); }), Value(0.75), 0) ? TX(12332) : TX(179)));
break;
}
}
} }
}
}
if (less(get(m3_77129, NM(111), SITE(115220)), Value(300.0), 1)) {
(void)({ const Value t181740 = m3_77129; invoke(t181740, NM(478), SITE(115221), nullptr, uint32_t(0)); });
}
(void)({ const Value t181741 = m3_77129; ({ const Value t181742[] = {get(i_77127, NM(103), SITE(115222)), (g_77130 = ({ Obj* t181743 = object(3); copyInto(t181743, i_77127); t181743->put(NM(522), ({ const Value t181744 = z_77140; truthy(t181744) ? t181744 : get(i_77127, NM(522), SITE(115223)); })); t181743->put(NM(603), (truthy(z_77140) ? what_77141 : get(i_77127, NM(603), SITE(115224)))); Value{t181743}; }))}; invoke(t181741, NM(76), SITE(115225), t181742, uint32_t(2)); }); });
}
}
return g_77130;
}
// observatory 87971
Value w12629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77964 = c[0]; Value i_77965 = c[1]; Value T6_77966 = c[2]; 
Value P15_77967 = f419(K2_77964, T6_77966, made(SHAPE(965), {({ const Value t183756 = K2_77964; ({ const Value t183757[] = {Value(0.8), get(T6_77966, NM(302), SITE(116393))}; invoke(t183756, NM(34), SITE(116394), t183757, uint32_t(2)); }); })}));
(void)({ const Value t183758 = P15_77967; ({ const Value t183759[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_2722}; invoke(t183758, NM(487), SITE(116395), t183759, uint32_t(2)); }); });
(void)({ const Value t183760 = P15_77967; ({ const Value t183761[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t183760, NM(488), SITE(116396), t183761, uint32_t(5)); }); });
(void)({ const Value t183762 = P15_77967; ({ const Value t183763[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t183764 = P15_77967; ({ const Value t183765[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t183764, NM(491), SITE(116397), t183765, uint32_t(1)); }); })}; invoke(t183762, NM(487), SITE(116398), t183763, uint32_t(2)); }); });
(void)({ const Value t183766 = P15_77967; ({ const Value t183767[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_77965, NM(516), SITE(116399))}; invoke(t183766, NM(495), SITE(116400), t183767, uint32_t(9)); }); });
(void)({ const Value t183768 = P15_77967; ({ const Value t183769[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t183768, NM(496), SITE(116401), t183769, uint32_t(5)); }); });
Value l_77968 = Value(array());
{ double e_77969 = 0.0;
for (; (e_77969 <= 12.0); (e_77969 = (e_77969 + 1.0))) {
{
double u_77970 = ((M_PI * e_77969) / 12.0);
(void)({ const Value t183771 = l_77968; ({ const Value t183772[] = {listed({Value((12.0 + (std::cos(u_77970) * 6.6))), Value((10.0 + (std::sin(u_77970) * 6.4)))})}; invoke(t183771, NM(2), SITE(116402), t183772, uint32_t(1)); }); });
}
} }
(void)({ const Value t183773 = P15_77967; ({ const Value t183774[] = {l_77968, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t183773, NM(487), SITE(116403), t183774, uint32_t(2)); }); });
(void)({ const Value t183775 = P15_77967; ({ const Value t183776[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P15_77967, NM(190), SITE(116404)), Value(0.8)}; invoke(t183775, NM(210), SITE(116405), t183776, uint32_t(3)); }); });
return undefined;
}
// species 88973
Value w12756(const Call& c) { (void)c;     Value r4_78492 = c[0]; 
return (less(r4_78492, Value(0.16), 0) ? listed({TX(1985), Value(4.0), Value(9.0)}) : (less(r4_78492, Value(0.4), 0) ? listed({TX(12455), Value(0.8), Value(1.8)}) : listed({TX(504), Value(0.7), Value(3.4)})));
}
// hidden 93762
Value w13157(const Call& c) { (void)c;     Value K2_80302 = c[0]; Value X_80303 = c[1]; Value z_80304 = c[2]; Value H7_80305 = c[3]; 
Value eye5_80306 = (truthy(({ Value t189098 = ({ const Value t189094 = K2_80302; ({ const Value t189095[] = {Value(0.0), Value(100.0)}; invoke(t189094, NM(524), SITE(119671), t189095, uint32_t(2)); }); }); (num(t189098) - num(({ const Value t189096 = K2_80302; ({ const Value t189097[] = {Value(1.0), Value(100.0)}; invoke(t189096, NM(524), SITE(119672), t189097, uint32_t(2)); }); }))); })) ? ({ Value t189093 = ({ const Value t189080 = get(K2_80302, NM(515), SITE(119662)); ({ const Value t189081[] = {X_80303}; invoke(t189080, NM(42), SITE(119663), t189081, uint32_t(1)); }); }); add(t189093, Value(({ double t189092 = ({ Value t189086 = get(K2_80302, NM(872), SITE(119664)); (num(t189086) - num(({ const Value t189082 = K2_80302; ({ const Value t189083[] = {({ const Value t189084 = get(K2_80302, NM(515), SITE(119665)); ({ const Value t189085[] = {get(K2_80302, NM(103), SITE(119666))}; invoke(t189084, NM(42), SITE(119667), t189085, uint32_t(1)); }); }), Value(100.0)}; invoke(t189082, NM(524), SITE(119668), t189083, uint32_t(2)); }); }))); }); (t189092 / ({ Value t189091 = ({ const Value t189087 = K2_80302; ({ const Value t189088[] = {Value(1.0), Value(100.0)}; invoke(t189087, NM(524), SITE(119669), t189088, uint32_t(2)); }); }); (num(t189091) - num(({ const Value t189089 = K2_80302; ({ const Value t189090[] = {Value(0.0), Value(100.0)}; invoke(t189089, NM(524), SITE(119670), t189090, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_80307 = 0.0;
{ double e_80308 = 56.0;
for (; ({ double t189100 = e_80308; (t189100 < (num(z_80304) - 20.0)); }); (void)(e_80308 = (e_80308 * 1.12))) {
{
double r4_80309 = ({ Value t189102 = ({ double t189101 = e_80308; add(Value(t189101), get(K2_80302, NM(517), SITE(119673))); }); (num(t189102) / num(add(z_80304, get(K2_80302, NM(517), SITE(119674))))); });
(void)(up6_80307 = ({ double t189105 = up6_80307; Jmax(t189105, (num(add(Value(((num(({ const Value t189103 = get(K2_80302, NM(104), SITE(119675)); ({ const Value t189104[] = {X_80303, Value(e_80308)}; invoke(t189103, NM(81), SITE(119676), t189104, uint32_t(2)); }); })) - num(eye5_80306)) / r4_80309)), eye5_80306)) - num(H7_80305))); }));
}
} }
return Value(up6_80307);
}
// function 94055
Value w13190(const Call& c) { (void)c;   const Value c2_80528 = c.fn->held_()[0]; const Value P15_80527 = c.fn->held_()[1];  Value p_80532 = c[0]; Value e_80533 = c[1]; 
return ({ const Value t189668 = c2_80528; const Value t189669 = element(t189668, (truthy(e_80533) ? TX(257) : TX(258))); ({ const Value t189670[] = {({ const Value t189671 = P15_80527; ({ const Value t189672[] = {element(p_80532, 0.0)}; invoke(t189671, NM(481), SITE(119985), t189672, uint32_t(1)); }); }), ({ const Value t189673 = P15_80527; ({ const Value t189674[] = {element(p_80532, 1.0)}; invoke(t189673, NM(485), SITE(119986), t189674, uint32_t(1)); }); })}; call(t189669, t189668, t189670, uint32_t(2)); }); });
}
// function 94548
Value w13233(const Call& c) { (void)c;   const Value K2_80792 = c.fn->held_()[0]; const Value P15_80795 = c.fn->held_()[1];  const Value t190500 = listOf(c[0]); Value a2_80811 = element(t190500, 0.0); Value b_80812 = element(t190500, 1.0); Value e_80813 = c[1]; 
return ({ const Value t190501 = get(K2_80792, NM(186), SITE(120510)); const Value t190502 = element(t190501, (truthy(e_80813) ? TX(257) : TX(258))); ({ const Value t190503[] = {({ const Value t190504 = P15_80795; ({ const Value t190505[] = {a2_80811}; invoke(t190504, NM(481), SITE(120511), t190505, uint32_t(1)); }); }), ({ const Value t190506 = P15_80795; ({ const Value t190507[] = {b_80812}; invoke(t190506, NM(485), SITE(120512), t190507, uint32_t(1)); }); })}; call(t190502, t190501, t190503, uint32_t(2)); }); });
}
// function 95028
Value w13278(const Call& c) { (void)c;     Value a2_81108 = c[0]; 
return listed({listed({a2_81108, Value(0.0)}), listed({a2_81108, Value(7.0)})});
}
// board4 95295
Value w13314(const Call& c) { (void)c;     Value P15_81296 = c[0]; Value t_81297 = c[1]; Value a2_81298 = c[2]; Value b_81299 = c[3]; Value size2_81300 = c[4]; Value q2_81301 = c[5]; Value post2_81302 = c[6]; 
double w_81303 = (((num(lengthOf(t_81297, SITE(121335))) * num(size2_81300)) * 0.62) + 0.5);
if (!equal(post2_81302, ({ 0.0; undefined; }))) {
(void)({ const Value t191847 = P15_81296; ({ const Value t191848[] = {listed({listed({listed({Value((num(a2_81298) - (w_81303 * 0.4))), post2_81302}), listed({Value((num(a2_81298) - (w_81303 * 0.4))), b_81299})}), listed({listed({add(a2_81298, Value((w_81303 * 0.4))), post2_81302}), listed({add(a2_81298, Value((w_81303 * 0.4))), b_81299})})}), get(P15_81296, NM(190), SITE(121336)), Value(1.0)}; invoke(t191847, NM(210), SITE(121337), t191848, uint32_t(3)); }); });
}
(void)({ const Value t191849 = P15_81296; ({ const Value t191850[] = {Value((num(a2_81298) - (w_81303 / 2.0))), b_81299, Value(w_81303), Value((num(size2_81300) * 1.3)), q2_81301}; invoke(t191849, NM(488), SITE(121338), t191850, uint32_t(5)); }); });
(void)({ const Value t191851 = P15_81296; ({ const Value t191852[] = {t_81297, a2_81298, add(b_81299, Value((num(size2_81300) * 0.32))), size2_81300, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t191851, NM(39), SITE(121339), t191852, uint32_t(5)); }); });
return undefined;
}
// orecarts 96145
Value w13414(const Call& c) { (void)c;     Value K2_81827 = c[0]; Value q2_81828 = c[1]; Value T6_81829 = c[2]; 
Value P15_81830 = f419(K2_81827, T6_81829, undefined);
(void)({ const Value t193111 = P15_81830; ({ const Value t193112[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t193111, NM(210), SITE(122125), t193112, uint32_t(3)); }); });
{ double e_81831 = 0.0;
for (; (e_81831 < 3.0); (e_81831 = (e_81831 + 1.0))) {
{
double a2_81832 = ((-2.8) + (e_81831 * 2.3));
(void)({ const Value t193114 = P15_81830; ({ const Value t193115[] = {listed({listed({Value((a2_81832 - 0.9)), Value(0.5)}), listed({Value((a2_81832 - 1.0)), Value(1.4)}), listed({Value((a2_81832 + 1.0)), Value(1.4)}), listed({Value((a2_81832 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t193114, NM(487), SITE(122126), t193115, uint32_t(2)); }); });
(void)({ const Value t193116 = P15_81830; ({ const Value t193117[] = {listed({listed({Value((a2_81832 - 0.9)), Value(1.4)}), listed({Value((a2_81832 - 0.3)), Value(1.8)}), listed({Value((a2_81832 + 0.5)), Value(1.7)}), listed({Value((a2_81832 + 0.9)), Value(1.4)})}), ({ Value t193118 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t193118, e_81831); })}; invoke(t193116, NM(487), SITE(122127), t193117, uint32_t(2)); }); });
for (Walk t193119(listed({Value((-0.5)), Value(0.5)})); t193119.next();) { Value b_81833 = t193119.now();
(void)({ const Value t193120 = P15_81830; ({ const Value t193121[] = {add(Value(a2_81832), b_81833), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t193120, NM(349), SITE(122128), t193121, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// tractorold 96362
Value w13439(const Call& c) { (void)c;     Value K2_81980 = c[0]; Value q2_81981 = c[1]; Value T6_81982 = c[2]; 
Value P15_81983 = f419(K2_81980, T6_81982, made(SHAPE(273), {Value((less(({ const Value t193473 = T6_81982; ({ const Value t193474[] = {Value(1.0)}; invoke(t193473, NM(61), SITE(122343), t193474, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_81984 = ({ Value t193475 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t193475, Jmod(std::fabs(num(get(q2_81981, NM(532), SITE(122344)))), 3.0)); });
(void)({ const Value t193476 = T6_81982; ({ const Value t193477[] = {get(T6_81982, NM(7), SITE(122345)), get(T6_81982, NM(8), SITE(122346)), Value(1.8)}; invoke(t193476, NM(239), SITE(122347), t193477, uint32_t(3)); }); });
(void)({ const Value t193478 = P15_81983; ({ const Value t193479[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_81984}; invoke(t193478, NM(488), SITE(122348), t193479, uint32_t(5)); }); });
(void)({ const Value t193480 = P15_81983; ({ const Value t193481[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P15_81983, NM(190), SITE(122349)), Value(1.6)}; invoke(t193480, NM(210), SITE(122350), t193481, uint32_t(3)); }); });
(void)({ const Value t193482 = P15_81983; ({ const Value t193483[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P15_81983, NM(190), SITE(122351)), Value(2.2)}; invoke(t193482, NM(210), SITE(122352), t193483, uint32_t(3)); }); });
(void)({ const Value t193484 = P15_81983; ({ const Value t193485[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_81984}; invoke(t193484, NM(488), SITE(122353), t193485, uint32_t(5)); }); });
(void)({ const Value t193486 = P15_81983; ({ const Value t193487[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t193486, NM(349), SITE(122354), t193487, uint32_t(4)); }); });
(void)({ const Value t193488 = P15_81983; ({ const Value t193489[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_81984}; invoke(t193488, NM(349), SITE(122355), t193489, uint32_t(4)); }); });
(void)({ const Value t193490 = P15_81983; ({ const Value t193491[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t193490, NM(349), SITE(122356), t193491, uint32_t(4)); }); });
(void)({ const Value t193492 = P15_81983; ({ const Value t193493[] = {Value(1.3), Value(0.42), Value(0.2), c2_81984}; invoke(t193492, NM(349), SITE(122357), t193493, uint32_t(4)); }); });
return undefined;
}
// can2 98335
Value w13619(const Call& c) { (void)c;     Value P15_82911 = c[0]; Value col_82912 = c[1]; Value up6_82913 = c[2]; 
return ({ const Value t195418 = P15_82911; ({ const Value t195419[] = {listed({listed({Value((-0.15)), up6_82913}), listed({Value((-0.15)), add(up6_82913, Value(0.36))}), listed({Value((-0.05)), add(up6_82913, Value(0.42))}), listed({Value(0.13), add(up6_82913, Value(0.42))}), listed({Value(0.16), add(up6_82913, Value(0.34))}), listed({Value(0.16), up6_82913})}), col_82912}; invoke(t195418, NM(487), SITE(123400), t195419, uint32_t(2)); }); });
}
// van 98370
Value w13626(const Call& c) { (void)c;     Value K2_82954 = c[0]; Value q2_82955 = c[1]; Value o_82956 = c[2]; 
return ({ const Value t195460 = K2_82954; ({ const Value t195461[] = {({ Obj* t195462 = object(6); t195462->put(NM(370), Value(1.0)); t195462->put(NM(296), Value(0.0)); t195462->put(NM(374), Value(0.0)); t195462->put(NM(442), Value(1.0)); t195462->put(NM(172), Value(true)); copyInto(t195462, o_82956); Value{t195462}; }), get(q2_82955, NM(522), SITE(123426)), get(get(K2_82954, NM(515), SITE(123427)), NM(42), SITE(123428))}; invoke(t195460, NM(1604), SITE(123429), t195461, uint32_t(3)); }); });
}
// baboons 98410
Value w13643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82999 = c[0]; Value q2_83000 = c[1]; Value T6_83001 = c[2]; 
Value n3_83002 = ({ const Value t195517[] = {T6_83001, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3122, undefined, t195517, uint32_t(4)); }); Value P15_83003 = ({ const Value t195518[] = {K2_82999, q2_83000, T6_83001}; call(G.straight3_3121, undefined, t195518, uint32_t(3)); });
if (less(({ const Value t195519 = T6_83001; ({ const Value t195520[] = {Value(6.0)}; invoke(t195519, NM(61), SITE(123463), t195520, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195521 = P15_83003; ({ const Value t195522[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t195523 = T6_83001; ({ const Value t195524[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t195523, NM(204), SITE(123464), t195524, uint32_t(1)); }); })}; invoke(t195521, NM(487), SITE(123465), t195522, uint32_t(2)); }); });
}
{ Box* j_83004 = box(Value(0.0));
for (bool t195525 = false;; t195525 = true) { if (t195525) { j_83004 = box(j_83004->v); (j_83004->v = Value((num(j_83004->v) + 1.0)));
 } if (!less(j_83004->v, n3_83002, 0)) break;
{
bool sit2_83006 = less(f13644(1.0, T6_83001, j_83004), Value(0.6), 0); Value X_83007 = ({ Value t195528 = ({ Value t195527 = get(q2_83000, NM(103), SITE(123466)); add(t195527, Value((({ Value t195526 = j_83004->v; (num(t195526) - (num(n3_83002) / 2.0)); }) * 1.7))); }); add(t195528, f13644(2.0, T6_83001, j_83004)); }); Value z_83008 = ({ Value t195529 = get(q2_83000, NM(522), SITE(123467)); add(t195529, Value((1.6 * (num(f13644(3.0, T6_83001, j_83004)) - 0.4)))); });
if (sit2_83006) {
(void)({ const Value t195530 = K2_82999; ({ const Value t195531[] = {TX(1607), X_83007, z_83008, made(SHAPE(2031), {Value((less(f13644(4.0, T6_83001, j_83004), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f13644(5.0, T6_83001, j_83004), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t195532 = (num(get(K2_82999, NM(507), SITE(123468))) * 0.8); (t195532 + (num(j_83004->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t195530, NM(1161), SITE(123469), t195531, uint32_t(4)); }); });
} else {
{
double u_83010 = Jmod(num(({ double t195533 = (num(get(K2_82999, NM(507), SITE(123470))) / 24.0); add(Value(t195533), f13644(4.0, T6_83001, j_83004)); })), 2.0); double go4_83011 = (((u_83010 < 1.0) ? u_83010 : (2.0 - u_83010)) * 16.0);
(void)({ const Value t195534 = K2_82999; ({ const Value t195535[] = {TX(1606), Value((num(add(X_83007, Value(go4_83011))) - 8.0)), z_83008, made(SHAPE(2032), {Value(((u_83010 < 1.0) ? 1.0 : (-1.0))), Value(go4_83011), Value((less(f13644(5.0, T6_83001, j_83004), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t195534, NM(1161), SITE(123471), t195535, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// tyreman 98643
Value w13689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83210 = c[0]; Value q2_83211 = c[1]; Value T6_83212 = c[2]; 
Value P15_83213 = ({ const Value t196038[] = {K2_83210, q2_83211, T6_83212}; call(G.straight3_3121, undefined, t196038, uint32_t(3)); }); Value tyre4_83214 = ({ const Value t196039 = T6_83212; ({ const Value t196040[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t196039, NM(204), SITE(123788), t196040, uint32_t(1)); }); });
(void)({ const Value t196041[] = {K2_83210, P15_83213, Value(0.0), Value(3.0), Value(2.2), ({ const Value t196042 = T6_83212; ({ const Value t196043[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t196042, NM(204), SITE(123789), t196043, uint32_t(1)); }); })}; call(G.shade6_3131, undefined, t196041, uint32_t(6)); });
{ double e_83215 = 0.0;
for (; (e_83215 < 4.0); (e_83215 = (e_83215 + 1.0))) {
{
(void)({ const Value t196045 = P15_83213; ({ const Value t196046[] = {Value(((-2.6) + (e_83215 * 0.1))), Value(({ double t196047 = (0.34 + (e_83215 * 0.0)); (t196047 + (truthy(e_83215) ? (0.3 * e_83215) : 0.0)); })), Value(0.34), tyre4_83214, Value(true)}; invoke(t196045, NM(349), SITE(123790), t196046, uint32_t(5)); }); });
}
} }
(void)({ const Value t196048 = P15_83213; ({ const Value t196049[] = {Value(2.4), Value(0.62), Value(0.62), tyre4_83214, Value(true)}; invoke(t196048, NM(349), SITE(123791), t196049, uint32_t(5)); }); });
(void)({ const Value t196050 = P15_83213; ({ const Value t196051[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t196052 = T6_83212; ({ const Value t196053[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t196052, NM(204), SITE(123792), t196053, uint32_t(1)); }); })}; invoke(t196050, NM(349), SITE(123793), t196051, uint32_t(4)); }); });
(void)({ const Value t196054 = P15_83213; ({ const Value t196055[] = {Value(2.4), Value(0.62), Value(0.2), tyre4_83214}; invoke(t196054, NM(349), SITE(123794), t196055, uint32_t(4)); }); });
{ double e_83216 = 0.0;
for (; (e_83216 < 3.0); (e_83216 = (e_83216 + 1.0))) {
(void)({ const Value t196057 = P15_83213; ({ const Value t196058[] = {Value((-1.1)), Value((e_83216 * 0.24)), Value(0.8), Value(0.22), tyre4_83214}; invoke(t196057, NM(488), SITE(123795), t196058, uint32_t(5)); }); });
} }
(void)({ const Value t196059 = P15_83213; ({ const Value t196060[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t196061 = T6_83212; ({ const Value t196062[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t196061, NM(204), SITE(123796), t196062, uint32_t(1)); }); })}; invoke(t196059, NM(488), SITE(123797), t196060, uint32_t(5)); }); });
(void)({ const Value t196063 = P15_83213; ({ const Value t196064[] = {TX(13059), Value(0.2), Value(1.06), Value(0.34), ({ const Value t196065 = K2_83210; ({ const Value t196066[] = {G.BLACK10_3111, Value(0.9)}; invoke(t196065, NM(479), SITE(123798), t196066, uint32_t(2)); }); })}; invoke(t196063, NM(39), SITE(123799), t196064, uint32_t(5)); }); });
(void)({ const Value t196067 = K2_83210; ({ const Value t196068[] = {add(get(q2_83211, NM(103), SITE(123800)), Value(1.45)), Value((num(get(q2_83211, NM(522), SITE(123801))) - 0.3)), ({ Obj* t196069 = object(3); copyInto(t196069, ({ const Value t196070 = K2_83210; ({ const Value t196071[] = {get(q2_83211, NM(532), SITE(123802))}; invoke(t196070, NM(578), SITE(123803), t196071, uint32_t(1)); }); })); t196069->put(NM(361), TX(1080)); t196069->put(NM(588), TX(11747)); Value{t196069}; })}; invoke(t196067, NM(579), SITE(123804), t196068, uint32_t(3)); }); });
if (less(({ const Value t196072 = T6_83212; ({ const Value t196073[] = {Value(4.0)}; invoke(t196072, NM(61), SITE(123805), t196073, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t196074[] = {K2_83210, q2_83211, made(SHAPE(2045), {({ Value t196077 = listed({TX(1740), TX(139), TX(1508)}); element(t196077, double(i32((num(({ const Value t196075 = T6_83212; ({ const Value t196076[] = {Value(5.0)}; invoke(t196075, NM(61), SITE(123806), t196076, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_83211, NM(103), SITE(123807)), Value(6.6)), Value(5.0), TX(11722)})}; call(G.van_3135, undefined, t196074, uint32_t(3)); });
}
return undefined;
}
// camp 98815
Value w13708(const Call& c) { (void)c;     Value K2_83322 = c[0]; Value q2_83323 = c[1]; Value T6_83324 = c[2]; 
(void)({ Value t196500 = get(q2_83323, NM(103), SITE(124076)); Value t196501 = get(q2_83323, NM(522), SITE(124077)); f3013(K2_83322, t196500, t196501, get(q2_83323, NM(532), SITE(124078)), T6_83324); });
return undefined;
}
// taxirank 99534
Value w13785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83778 = c[0]; Value i_83779 = c[1]; Value T6_83780 = c[2]; 
if (!truthy(({ const Value t197891[] = {K2_83778, i_83779, Value((-30.0)), Value(30.0)}; call(G.wide2_3142, undefined, t197891, uint32_t(4)); }))) {
return undefined;
}
Value P15_83781 = ({ const Value t197892[] = {K2_83778, i_83779, T6_83780}; call(G.at9_3141, undefined, t197892, uint32_t(3)); }); Value n3_83782 = ({ const Value t197893[] = {K2_83778, get(i_83779, NM(516), SITE(125072))}; call(G.lamp4_3105, undefined, t197893, uint32_t(2)); });
{ double e_83783 = 0.0;
for (; (e_83783 < 7.0); (e_83783 = (e_83783 + 1.0))) {
(void)({ const Value t197895 = K2_83778; ({ const Value t197896[] = {made(SHAPE(2057), {TX(1508), Value(({ double t197898 = ({ double t197897 = (num(get(i_83779, NM(103), SITE(125073))) - 21.0); (t197897 + (e_83783 * 6.4)); }); (t197898 + double(i32(e_83783) & i32(1.0))); })), Value(((Jmod(e_83783, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t197901 = listed({TX(12836), TX(12836), TX(13089), TX(13090)}); element(t197901, double(i32((num(({ const Value t197899 = T6_83780; ({ const Value t197900[] = {Value(e_83783)}; invoke(t197899, NM(61), SITE(125074), t197900, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t197902 = T6_83780; ({ const Value t197903[] = {Value((e_83783 + 10.0))}; invoke(t197902, NM(61), SITE(125075), t197903, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13066) : null)}), ({ Value t197904 = add(get(i_83779, NM(522), SITE(125076)), Value(1.0)); add(t197904, Value((Jmod(e_83783, 2.0) * 3.0))); }), get(get(K2_83778, NM(515), SITE(125077)), NM(42), SITE(125078))}; invoke(t197895, NM(1604), SITE(125079), t197896, uint32_t(3)); }); });
} }
(void)({ const Value t197905 = P15_83781; ({ const Value t197906[] = {({ const Value t197907 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t197908[] = {Value(function(w13786, "", 1, {}, 2))}; invoke(t197907, NM(16), SITE(125080), t197908, uint32_t(1)); }); }), ({ const Value t197909 = T6_83780; ({ const Value t197910[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t197909, NM(484), SITE(125081), t197910, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_83781, NM(302), SITE(125082))))))}; invoke(t197905, NM(210), SITE(125083), t197906, uint32_t(3)); }); });
(void)({ const Value t197911 = P15_83781; ({ const Value t197912[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t197913 = T6_83780; ({ const Value t197914[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t197913, NM(484), SITE(125084), t197914, uint32_t(1)); }); })}; invoke(t197911, NM(487), SITE(125085), t197912, uint32_t(2)); }); });
if (less(n3_83782, Value(0.01), 1)) {
for (Walk t197915(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t197915.next();) { Value a2_83785 = t197915.now();
(void)({ const Value t197916[] = {K2_83778, ({ const Value t197917 = P15_83781; ({ const Value t197918[] = {a2_83785}; invoke(t197917, NM(481), SITE(125086), t197918, uint32_t(1)); }); }), ({ const Value t197919 = P15_83781; ({ const Value t197920[] = {Value(4.1)}; invoke(t197919, NM(485), SITE(125087), t197920, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83781, NM(302), SITE(125088))))), G.WARM13_3110, Value((0.4 * num(n3_83782)))}; call(G.glow2_2850, undefined, t197916, uint32_t(6)); });
}
}
(void)({ const Value t197921 = P15_83781; ({ const Value t197922[] = {TX(13091), Value(0.0), Value(4.5), Value(0.66), ({ const Value t197923 = K2_83778; ({ const Value t197924[] = {G.WHITE12_3109, Value(0.9)}; invoke(t197923, NM(479), SITE(125089), t197924, uint32_t(2)); }); })}; invoke(t197921, NM(39), SITE(125090), t197922, uint32_t(5)); }); });
{ double j_83786 = 0.0;
for (; (j_83786 < 9.0); (j_83786 = (j_83786 + 1.0))) {
(void)({ const Value t197926 = K2_83778; ({ const Value t197927[] = {Value(({ double t197931 = ({ double t197928 = (num(get(i_83779, NM(103), SITE(125091))) - 22.0); (t197928 + (j_83786 * 5.2)); }); (t197931 + (num(({ const Value t197929 = T6_83780; ({ const Value t197930[] = {Value((30.0 + j_83786))}; invoke(t197929, NM(61), SITE(125092), t197930, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83779, NM(522), SITE(125093))) - 1.0)), ({ Obj* t197932 = object(4); copyInto(t197932, ({ const Value t197933 = K2_83778; ({ const Value t197934[] = {Value(Jmod(num(({ Value t197935 = get(i_83779, NM(516), SITE(125094)); add(t197935, Value(j_83786)); })), 97.0))}; invoke(t197933, NM(578), SITE(125095), t197934, uint32_t(1)); }); })); t197932->put(NM(361), ({ Value t197936 = listed({TX(509), TX(1417), TX(636), TX(509), TX(1324)}); element(t197936, Jmod(j_83786, 5.0)); })); t197932->put(NM(84), ((Jmod(j_83786, 4.0) == 3.0) ? TX(510) : ({ 0.0; undefined; }))); t197932->put(NM(370), Value((truthy(double(i32(j_83786) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197932}; })}; invoke(t197926, NM(579), SITE(125096), t197927, uint32_t(3)); }); });
} }
return undefined;
}
// function 100073
Value w13810(const Call& c) { (void)c;     Value __83931 = c[0]; Value e_83932 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_83932) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_83932) * 0.73))), Value(7.1)})});
}
// roof 100126
Value w13814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83948 = c[0]; Value i_83949 = c[1]; Value B14_83950 = c[2]; Value T6_83951 = c[3]; Value box11_83952 = c[4]; 
Value k_83953 = ({ const Value t198454[] = {i_83949}; call(G.look2_3154, undefined, t198454, uint32_t(1)); });
if (equal(k_83953, TX(529))) {
{
(void)({ const Value t198455 = G.SIDE3_1263; ({ const Value t198456[] = {K2_83948, i_83949, B14_83950, T6_83951, box11_83952}; invoke(t198455, NM(2439), SITE(125408), t198456, uint32_t(5)); }); });
return undefined;
}
}
Value P15_83954 = ({ const Value t198457[] = {K2_83948, ({ const Value t198458 = B14_83950; ({ const Value t198459[] = {Value(0.0)}; invoke(t198458, NM(481), SITE(125409), t198459, uint32_t(1)); }); }), ({ const Value t198460 = B14_83950; ({ const Value t198461[] = {Value(0.0)}; invoke(t198460, NM(485), SITE(125410), t198461, uint32_t(1)); }); }), get(B14_83950, NM(302), SITE(125411)), get(T6_83951, NM(190), SITE(125412))}; call(G.pen4_2849, undefined, t198457, uint32_t(5)); }); Value F6_83955 = ({ const Value t198462[] = {Value(22.0)}; call(box11_83952, undefined, t198462, uint32_t(1)); }); double y_83956 = 4.5; const Value t198463 = K2_83948; needObject(t198463); Value c2_83958 = get(t198463, NM(186), SITE(125413)); Value L5_83959 = get(t198463, NM(207), SITE(125414));
if (equal(k_83953, TX(1106))) {
{
Value wood5_83966 = f13815(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83948, T6_83951);
(void)f13817(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_83958, B14_83950, y_83956, F6_83955, K2_83948, T6_83951, L5_83959);
for (Walk t198464(listed({Value((-11.5)), Value(11.5)})); t198464.next();) { Value a2_83968 = t198464.now();
(void)({ const Value t198465 = P15_83954; ({ const Value t198466[] = {Value((num(a2_83968) - 0.2)), Value(0.0), Value(0.4), Value(y_83956), wood5_83966}; invoke(t198465, NM(488), SITE(125415), t198466, uint32_t(5)); }); });
}
Value l_83967 = listed({listed({Value((-13.6)), Value((y_83956 - 0.35))}), listed({Value((-8.6)), Value((y_83956 + 2.6))}), listed({Value(0.0), Value((y_83956 + 3.5))}), listed({Value(8.6), Value((y_83956 + 2.6))}), listed({Value(13.6), Value((y_83956 - 0.35))})});
{ double e_83969 = 0.0;
for (; (e_83969 <= 26.0); (e_83969 = (e_83969 + 1.0))) {
(void)({ const Value t198468 = l_83967; ({ const Value t198469[] = {listed({Value((13.2 - (e_83969 * 1.02))), Value(((y_83956 - 0.1) - (truthy(double(i32(e_83969) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t198468, NM(2), SITE(125416), t198469, uint32_t(1)); }); });
} }
(void)({ const Value t198470 = P15_83954; ({ const Value t198471[] = {l_83967, f13815(listed({Value(176.0), Value(146.0), Value(96.0)}), K2_83948, T6_83951)}; invoke(t198470, NM(487), SITE(125417), t198471, uint32_t(2)); }); });
(void)({ const Value t198472 = P15_83954; ({ const Value t198473[] = {({ const Value t198474 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t198475[] = {Value(function(w13818, "", 1, {Value(y_83956)}, 2))}; invoke(t198474, NM(16), SITE(125418), t198475, uint32_t(1)); }); }), ({ const Value t198476 = K2_83948; ({ const Value t198477[] = {G.BLACK10_3111, Value(0.15)}; invoke(t198476, NM(479), SITE(125419), t198477, uint32_t(2)); }); }), Value(0.8)}; invoke(t198472, NM(210), SITE(125420), t198473, uint32_t(3)); }); });
(void)({ const Value t198478 = P15_83954; ({ const Value t198479[] = {listed({listed({Value((-3.0)), Value((y_83956 + 3.1))}), listed({Value((-2.6)), Value((y_83956 + 3.7))}), listed({Value(2.6), Value((y_83956 + 3.7))}), listed({Value(3.0), Value((y_83956 + 3.1))})}), f13815(listed({Value(134.0), Value(104.0), Value(70.0)}), K2_83948, T6_83951)}; invoke(t198478, NM(487), SITE(125421), t198479, uint32_t(2)); }); });
}
} else {
if (equal(k_83953, TX(179))) {
{
(void)f13817(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_83958, B14_83950, y_83956, F6_83955, K2_83948, T6_83951, L5_83959);
for (Walk t198480(listed({Value((-11.5)), Value(11.5)})); t198480.next();) { Value a2_83972 = t198480.now();
(void)({ const Value t198481 = P15_83954; ({ const Value t198482[] = {Value((num(a2_83972) - 0.16)), Value(0.0), Value(0.32), Value(y_83956), f13815(listed({Value(214.0), Value(206.0), Value(186.0)}), K2_83948, T6_83951)}; invoke(t198481, NM(488), SITE(125422), t198482, uint32_t(5)); }); });
}
(void)({ const Value t198483 = P15_83954; ({ const Value t198484[] = {listed({listed({Value((-13.4)), Value((y_83956 - 0.1))}), listed({Value((-12.2)), Value((y_83956 + 1.5))}), listed({Value(12.2), Value((y_83956 + 1.5))}), listed({Value(13.4), Value((y_83956 - 0.1))})}), f13815(listed({Value(150.0), Value(82.0), Value(62.0)}), K2_83948, T6_83951)}; invoke(t198483, NM(487), SITE(125423), t198484, uint32_t(2)); }); });
Value l_83971 = Value(array());
{ double a2_83973 = (-12.6);
for (; (a2_83973 < 12.8); (void)(a2_83973 = (a2_83973 + 0.9))) {
(void)({ const Value t198486 = l_83971; ({ const Value t198487[] = {listed({listed({Value((a2_83973 * 1.03)), Value(y_83956)}), listed({Value((a2_83973 * 0.95)), Value((y_83956 + 1.45))})})}; invoke(t198486, NM(2), SITE(125424), t198487, uint32_t(1)); }); });
} }
(void)({ const Value t198488 = P15_83954; ({ const Value t198489[] = {l_83971, ({ const Value t198490 = K2_83948; ({ const Value t198491[] = {G.BLACK10_3111, Value(0.16)}; invoke(t198490, NM(479), SITE(125425), t198491, uint32_t(2)); }); }), Value(0.7)}; invoke(t198488, NM(210), SITE(125426), t198489, uint32_t(3)); }); });
}
} else {
{
Value w_83974 = f13815(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83948, T6_83951); const Value t198493 = listOf(({ const Value t198492[] = {get(K2_83948, NM(515), SITE(125427)), get(i_83949, NM(103), SITE(125428))}; call(G.bandsOf_1249, undefined, t198492, uint32_t(2)); })); Value c0_83975 = element(t198493, 0.0); Value c1_83976 = element(t198493, 1.0);
for (Walk t198494(listed({Value((-11.5)), Value(11.5)})); t198494.next();) { Value a2_83979 = t198494.now();
{
(void)({ const Value t198495 = P15_83954; ({ const Value t198496[] = {Value((num(a2_83979) - 0.3)), Value(0.0), Value(0.6), Value(y_83956), w_83974}; invoke(t198495, NM(488), SITE(125429), t198496, uint32_t(5)); }); });
(void)({ const Value t198497 = P15_83954; ({ const Value t198498[] = {Value((num(a2_83979) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f13815(c0_83975, K2_83948, T6_83951), Value(false)}; invoke(t198497, NM(488), SITE(125430), t198498, uint32_t(6)); }); });
}
}
(void)f13817(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_83958, B14_83950, y_83956, F6_83955, K2_83948, T6_83951, L5_83959);
(void)({ const Value t198499 = P15_83954; ({ const Value t198500[] = {Value((-13.5)), Value((y_83956 - 0.1)), Value(27.0), Value(1.35), w_83974}; invoke(t198499, NM(488), SITE(125431), t198500, uint32_t(5)); }); });
(void)({ const Value t198501 = P15_83954; ({ const Value t198502[] = {Value((-13.5)), Value((y_83956 - 0.1)), Value(27.0), Value(0.26), f13815(c0_83975, K2_83948, T6_83951), Value(false)}; invoke(t198501, NM(488), SITE(125432), t198502, uint32_t(6)); }); });
(void)({ const Value t198503 = P15_83954; ({ const Value t198504[] = {Value((-13.5)), Value((y_83956 + 1.07)), Value(27.0), Value(0.18), f13815(c1_83976, K2_83948, T6_83951), Value(false)}; invoke(t198503, NM(488), SITE(125433), t198504, uint32_t(6)); }); });
Value fuel2_83977 = ({ const Value t198506 = ({ const Value t198505[] = {get(K2_83948, NM(515), SITE(125434)), get(i_83949, NM(103), SITE(125435)), TX(54)}; call(G.wordAt_1196, undefined, t198505, uint32_t(3)); }); truthy(t198506) ? t198506 : TX(13108); }); double wd_83978 = Jmax(5.0, ((num(({ const Value t198507[] = {fuel2_83977}; call(G.wideOf_1204, undefined, t198507, uint32_t(1)); })) * 0.95) + 1.2));
{ double e_83980 = 0.0;
for (; (e_83980 < 18.0); (e_83980 = (e_83980 + 1.0))) {
{
double a2_83981 = ((-13.5) + (1.5 * e_83980));
if ((std::fabs((a2_83981 + 0.75)) > ((wd_83978 / 2.0) + 0.6))) {
(void)({ const Value t198509 = P15_83954; ({ const Value t198510[] = {listed({listed({Value(a2_83981), Value((y_83956 + 0.28))}), listed({Value((a2_83981 + 0.75)), Value((y_83956 + 0.98))}), listed({Value((a2_83981 + 1.5)), Value((y_83956 + 0.28))})}), f13815(({ Value t198511 = listed({c1_83976, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_83975}); element(t198511, Jmod(e_83980, 3.0)); }), K2_83948, T6_83951), Value(false)}; invoke(t198509, NM(487), SITE(125436), t198510, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t198512 = P15_83954; ({ const Value t198513[] = {Value(((-wd_83978) / 2.0)), Value((y_83956 + 0.28)), Value(wd_83978), Value(0.94), w_83974}; invoke(t198512, NM(488), SITE(125437), t198513, uint32_t(5)); }); });
(void)({ const Value t198514 = P15_83954; ({ const Value t198515[] = {fuel2_83977, Value(0.0), Value((y_83956 + 0.5)), ({ const Value t198516[] = {fuel2_83977, Value((wd_83978 - 0.8)), Value(0.72)}; call(G.fitOf_1205, undefined, t198516, uint32_t(3)); }), ({ const Value t198517 = K2_83948; ({ const Value t198518[] = {({ const Value t198519 = K2_83948; ({ const Value t198520[] = {listed({Value(150.0), Value(52.0), Value(36.0)}), G.WARM13_3110, Value((0.5 * num(get(L5_83959, NM(65), SITE(125438)))))}; invoke(t198519, NM(480), SITE(125439), t198520, uint32_t(3)); }); }), Value(0.96)}; invoke(t198517, NM(479), SITE(125440), t198518, uint32_t(2)); }); })}; invoke(t198514, NM(39), SITE(125441), t198515, uint32_t(5)); }); });
}
}
}
if (less(get(L5_83959, NM(65), SITE(125442)), Value(0.01), 1)) {
for (Walk t198521(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t198521.next();) { Value a2_83982 = t198521.now();
(void)({ const Value t198522[] = {K2_83948, ({ const Value t198523 = P15_83954; ({ const Value t198524[] = {a2_83982}; invoke(t198523, NM(481), SITE(125443), t198524, uint32_t(1)); }); }), ({ const Value t198525 = P15_83954; ({ const Value t198526[] = {Value((y_83956 - 0.3))}; invoke(t198525, NM(485), SITE(125444), t198526, uint32_t(1)); }); }), Value((5.0 * num(get(B14_83950, NM(302), SITE(125445))))), G.WARM13_3110, Value((0.34 * num(get(L5_83959, NM(65), SITE(125446)))))}; call(G.glow2_2850, undefined, t198522, uint32_t(6)); });
}
}
return undefined;
}
// function 100220
Value w13832(const Call& c) { (void)c;   const Value K2_84002 = c.fn->held_()[0]; const Value i_84003 = c.fn->held_()[1];  Value o_84028 = c[0]; Value z_84029 = c[1]; Value H7_84030 = c[2]; 
return ({ const Value t198661 = K2_84002; ({ const Value t198662[] = {o_84028, z_84029, (less(z_84029, Value(52.0), 0) ? H7_84030 : Value(function(w13833, "", 0, {K2_84002, i_84003}, 2)))}; invoke(t198661, NM(1604), SITE(125551), t198662, uint32_t(3)); }); });
}
// waterlights 103077
Value w14090(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85530 = c[0]; Value q2_85531 = c[1]; Value T6_85532 = c[2]; 
const Value t202666 = K2_85530; needObject(t202666); Value c2_85533 = get(t202666, NM(186), SITE(127995)); Value css12_85534 = get(t202666, NM(479), SITE(127996)); Value L5_85535 = get(t202666, NM(207), SITE(127997)); Value lev_85536 = ({ const Value t202667[] = {K2_85530}; call(G.level_3257, undefined, t202667, uint32_t(1)); }); double full_85537 = (less(get(get(get(K2_85530, NM(544), SITE(127998)), NM(548), SITE(127999)), NM(66), SITE(128000)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_85538 = 0.0;
for (; (j_85538 < 44.0); (j_85538 = (j_85538 + 1.0))) {
{
double z_85539 = (82.0 + (90.0 * num(({ const Value t202669[] = {get(q2_85531, NM(532), SITE(128001)), Value(j_85538)}; call(G.hash_268, undefined, t202669, uint32_t(2)); })))); double X_85540 = (num(({ Value t202672 = get(q2_85531, NM(103), SITE(128002)); add(t202672, Value(Jmod(({ double t202671 = (num(({ const Value t202670[] = {get(q2_85531, NM(532), SITE(128003)), Value(j_85538), Value(1.0)}; call(G.hash_268, undefined, t202670, uint32_t(3)); })) * 150.0); (t202671 + (num(get(K2_85530, NM(507), SITE(128004))) * 0.5)); }), 150.0))); })) - 75.0); Value x_85541 = ({ const Value t202673 = K2_85530; ({ const Value t202674[] = {Value(X_85540), Value(z_85539)}; invoke(t202673, NM(523), SITE(128005), t202674, uint32_t(2)); }); }); Value y_85542 = ({ const Value t202675 = K2_85530; ({ const Value t202676[] = {lev_85536, Value(z_85539)}; invoke(t202675, NM(524), SITE(128006), t202676, uint32_t(2)); }); }); double w_85543 = (1.4 + (100.0 / z_85539));
if (((less(x_85541, get(get(K2_85530, NM(488), SITE(128007)), NM(7), SITE(128008)), 0) || less(x_85541, get(K2_85530, NM(526), SITE(128009)), 1)) || less(({ const Value t202677[] = {get(q2_85531, NM(532), SITE(128010)), Value(j_85538), Value(2.0)}; call(G.hash_268, undefined, t202677, uint32_t(3)); }), Value(full_85537), 1))) {
continue;
}
double p_85544 = (0.75 + (0.25 * std::sin(({ double t202678 = (num(get(K2_85530, NM(507), SITE(128011))) * 5.0); (t202678 + (j_85538 * 3.0)); })))); Value col_85545 = ({ Value t202679 = listed({G.WARM15_3189, get(G.NEON3_3193, NM(1042), SITE(128012)), get(G.NEON3_3193, NM(1116), SITE(128013)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t202679, double(i32(j_85538) & i32(3.0))); });
(void)({ const Value t202681 = ({ const Value t202680[] = {col_85545, Value(((0.16 * num(get(L5_85535, NM(65), SITE(128014)))) * p_85544))}; call(css12_85534, undefined, t202680, uint32_t(2)); }); set(c2_85533, NM(27), t202681, SITE(128015)); t202681; });
(void)({ const Value t202682 = c2_85533; ({ const Value t202683[] = {Value((num(x_85541) - (w_85543 * 1.7))), Value((num(y_85542) - (w_85543 * 1.6))), Value((w_85543 * 3.4)), Value((w_85543 * 2.6))}; invoke(t202682, NM(46), SITE(128016), t202683, uint32_t(4)); }); });
(void)({ const Value t202687 = ({ const Value t202684[] = {({ const Value t202685 = K2_85530; ({ const Value t202686[] = {col_85545, G.WHITE14_3188, Value(0.3)}; invoke(t202685, NM(480), SITE(128017), t202686, uint32_t(3)); }); }), Value(((0.95 * num(get(L5_85535, NM(65), SITE(128018)))) * p_85544))}; call(css12_85534, undefined, t202684, uint32_t(2)); }); set(c2_85533, NM(27), t202687, SITE(128019)); t202687; });
(void)({ const Value t202688 = c2_85533; ({ const Value t202689[] = {Value((num(x_85541) - (w_85543 / 2.0))), Value((num(y_85542) - w_85543)), Value(w_85543), Value(w_85543)}; invoke(t202688, NM(46), SITE(128020), t202689, uint32_t(4)); }); });
(void)({ const Value t202691 = ({ const Value t202690[] = {col_85545, Value((0.3 * num(get(L5_85535, NM(65), SITE(128021)))))}; call(css12_85534, undefined, t202690, uint32_t(2)); }); set(c2_85533, NM(27), t202691, SITE(128022)); t202691; });
(void)({ const Value t202692 = c2_85533; ({ const Value t202693[] = {Value((num(x_85541) - (w_85543 * 0.3))), add(y_85542, Value(0.8)), Value((w_85543 * 0.6)), Value((w_85543 * 2.4))}; invoke(t202692, NM(46), SITE(128023), t202693, uint32_t(4)); }); });
}
} }
(void)({ T6_85532; undefined; });
return undefined;
}
// ash 103690
Value w14133(const Call& c) { Globals& G = *now_; (void)c;     Value X_85767 = c[0]; Value z_85768 = c[1]; Value base11_85769 = c[2]; Value k_85770 = c[3]; Value sd_85771 = c[4]; 
double n3_85772 = ({ double t203311 = (num(({ const Value t203309[] = {sd_85771, k_85770, Value((num(X_85767) / ((num(z_85768) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t203309, uint32_t(3)); })) * 0.6); (t203311 + (num(({ const Value t203310[] = {sd_85771, add(k_85770, Value(40.0)), Value((num(X_85767) / ((num(z_85768) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t203310, uint32_t(3)); })) * 0.3)); }); double off3_85773 = Jmax(0.0, (num(z_85768) - 60.0)); Value farm2_85774 = ({ const Value t203312[] = {({ const Value t203313[] = {sd_85771, Value(611.0), Value((num(X_85767) / 4200.0))}; call(G.noise_269, undefined, t203313, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t203312, uint32_t(3)); }); double r4_85775 = (1.05 - Jhypot(num(({ const Value t203314[] = {sd_85771, add(k_85770, Value(100.0)), Value((num(X_85767) / ((num(z_85768) * 0.3) + 500.0)))}; call(G.noise_269, undefined, t203314, uint32_t(3)); })), 0.2));
double h4_85776 = ({ double t203316 = (num(base11_85769) - (less(z_85768, Value(60.0), 0) ? 0.5 : 1.0)); (t203316 + (less(z_85768, Value(60.0), 0) ? 0.0 : ({ double t203315 = (((num(farm2_85774) * Jmin(off3_85773, 1500.0)) * 0.15) * ((0.5 + (r4_85775 * r4_85775)) + (0.5 * n3_85772))); (t203315 + ((((1.0 - num(farm2_85774)) * Jmin(off3_85773, 600.0)) * 0.006) * (1.0 + (3.0 * n3_85772)))); }))); });
if (less(z_85768, Value(2500.0), 1)) {
{
(void)(h4_85776 = ({ double t203317 = h4_85776; (t203317 + ((((less(z_85768, Value(12000.0), 1) ? 420.0 : 120.0) * r4_85775) * r4_85775) * (0.5 + (0.5 * n3_85772)))); }));
for (Walk t203318(({ const Value t203320[] = {sd_85771, X_85767}; call(G.cones_3286, undefined, t203320, uint32_t(2)); })); t203318.next();) { const Value t203319 = listOf(t203318.now()); Value cx_85777 = element(t203319, 0.0); Value H7_85778 = element(t203319, 1.0);
(void)(h4_85776 = ({ double t203323 = h4_85776; Jmax(t203323, num(add(base11_85769, ({ const Value t203321[] = {Value(({ double t203322 = (num(X_85767) - num(cx_85777)); Jhypot(t203322, (num(z_85768) - G.PEAK2_3285)); })), H7_85778, Value(n3_85772)}; call(G.coneAt_3287, undefined, t203321, uint32_t(3)); })))); }));
}
}
}
return Value(h4_85776);
}
// pearlfarm 104349
Value w14144(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85865 = c[0]; Value i_85866 = c[1]; Value T6_85867 = c[2]; 
const Value t203526 = K2_85865; needObject(t203526); Value c2_85868 = get(t203526, NM(186), SITE(128569)); const Value t203527 = T6_85867; needObject(t203527); Value r4_85869 = get(t203527, NM(61), SITE(128570));
{ double j_85871 = 0.0;
for (; (j_85871 < 5.0); (j_85871 = (j_85871 + 1.0))) {
{
Value z_85872 = ({ Value t203529 = get(i_85866, NM(522), SITE(128571)); add(t203529, Value((j_85871 * 22.0))); }); double m3_85873 = ({ Value t203530 = get(K2_85865, NM(116), SITE(128572)); (num(t203530) / num(add(z_85872, get(K2_85865, NM(517), SITE(128573))))); }); Value y_85874 = ({ const Value t203531 = K2_85865; ({ const Value t203532[] = {Value(0.0), z_85872}; invoke(t203531, NM(524), SITE(128574), t203532, uint32_t(2)); }); }); Value dark5_85875 = Value(array());
{ double e_85876 = (-26.0);
for (; (e_85876 <= 26.0); (e_85876 = (e_85876 + 1.0))) {
{
Value x_85877 = ({ const Value t203534 = K2_85865; ({ const Value t203535[] = {({ Value t203537 = ({ Value t203536 = get(i_85866, NM(103), SITE(128575)); add(t203536, Value((e_85876 * 2.9))); }); add(t203537, Value((double(i32(j_85871) & i32(1.0)) * 1.4))); }), z_85872}; invoke(t203534, NM(523), SITE(128576), t203535, uint32_t(2)); }); });
if ((less(x_85877, Value((num(get(get(K2_85865, NM(488), SITE(128577)), NM(7), SITE(128578))) - 4.0)), 1) && less(x_85877, add(get(K2_85865, NM(526), SITE(128579)), Value(4.0)), 0))) {
(void)({ const Value t203538 = dark5_85875; ({ const Value t203539[] = {listed({x_85877, add(y_85874, Value((0.5 * std::sin(({ double t203541 = ({ double t203540 = (num(get(K2_85865, NM(507), SITE(128580))) * 1.1); (t203540 + (e_85876 * 0.7)); }); (t203541 + j_85871); })))))})}; invoke(t203538, NM(2), SITE(128581), t203539, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t203542 = c2_85868; invoke(t203542, NM(119), SITE(128582), nullptr, uint32_t(0)); });
for (Walk t203543(dark5_85875); t203543.next();) { const Value t203544 = listOf(t203543.now()); Value x_85878 = element(t203544, 0.0); Value yy_85879 = element(t203544, 1.0);
{
(void)({ const Value t203545 = c2_85868; ({ const Value t203546[] = {add(add(x_85878, Value((0.42 * m3_85873))), Value(0.5)), yy_85879}; invoke(t203545, NM(326), SITE(128583), t203546, uint32_t(2)); }); });
(void)({ const Value t203547 = c2_85868; ({ const Value t203548[] = {x_85878, yy_85879, Value(((0.42 * m3_85873) + 0.5)), Value(0.0), Value(G.TAU42_3273)}; invoke(t203547, NM(275), SITE(128584), t203548, uint32_t(5)); }); });
}
}
(void)({ const Value t203551 = ({ const Value t203549 = T6_85867; ({ const Value t203550[] = {(truthy(double(i32(j_85871) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t203549, NM(484), SITE(128585), t203550, uint32_t(1)); }); }); set(c2_85868, NM(27), t203551, SITE(128586)); t203551; });
(void)({ const Value t203552 = c2_85868; invoke(t203552, NM(204), SITE(128587), nullptr, uint32_t(0)); });
}
} }
Value P15_85870 = ({ const Value t203553[] = {K2_85865, ({ const Value t203554 = K2_85865; ({ const Value t203555[] = {({ Value t203557 = get(i_85866, NM(103), SITE(128588)); add(t203557, Value(((num(({ const Value t203556[] = {Value(1.0)}; call(r4_85869, undefined, t203556, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_85866, NM(522), SITE(128589))) - 8.0))}; invoke(t203554, NM(523), SITE(128590), t203555, uint32_t(2)); }); }), ({ const Value t203558 = K2_85865; ({ const Value t203559[] = {Value(0.0), Value((num(get(i_85866, NM(522), SITE(128591))) - 8.0))}; invoke(t203558, NM(524), SITE(128592), t203559, uint32_t(2)); }); }), Value(({ Value t203561 = get(K2_85865, NM(116), SITE(128593)); (num(t203561) / num(({ double t203560 = (num(get(i_85866, NM(522), SITE(128594))) - 8.0); add(Value(t203560), get(K2_85865, NM(517), SITE(128595))); }))); })), get(T6_85867, NM(49), SITE(128596))}; call(G.pen5_3198, undefined, t203553, uint32_t(5)); });
(void)({ const double t203562 = 0.9; set(c2_85868, NM(290), Value(t203562), SITE(128597)); t203562; });
(void)({ const Value t203563[] = {K2_85865, ({ const Value t203564 = P15_85870; ({ const Value t203565[] = {Value(0.0)}; invoke(t203564, NM(481), SITE(128598), t203565, uint32_t(1)); }); }), ({ const Value t203566 = P15_85870; ({ const Value t203567[] = {Value(0.0)}; invoke(t203566, NM(485), SITE(128599), t203567, uint32_t(1)); }); }), Value((9.0 * num(get(P15_85870, NM(302), SITE(128600))))), Value((1.6 * num(get(P15_85870, NM(302), SITE(128601)))))}; call(G.mirrorOf_3255, undefined, t203563, uint32_t(5)); });
(void)({ const Value t203568 = P15_85870; ({ const Value t203569[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t203570 = T6_85867; ({ const Value t203571[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t203570, NM(484), SITE(128602), t203571, uint32_t(1)); }); })}; invoke(t203568, NM(488), SITE(128603), t203569, uint32_t(5)); }); });
(void)({ const Value t203572 = P15_85870; ({ const Value t203573[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t203574 = T6_85867; ({ const Value t203575[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t203574, NM(484), SITE(128604), t203575, uint32_t(1)); }); })}; invoke(t203572, NM(488), SITE(128605), t203573, uint32_t(5)); }); });
(void)({ const Value t203576 = P15_85870; ({ const Value t203577[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t203578 = T6_85867; ({ const Value t203579[] = {({ Value t203581 = G.TIN3_3244; element(t203581, double(i32((num(({ const Value t203580[] = {Value(2.0)}; call(r4_85869, undefined, t203580, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t203578, NM(484), SITE(128606), t203579, uint32_t(1)); }); })}; invoke(t203576, NM(487), SITE(128607), t203577, uint32_t(2)); }); });
(void)({ const Value t203582 = P15_85870; ({ const Value t203583[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t203584[] = {K2_85865, Value(0.3), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t203584, uint32_t(3)); })}; invoke(t203582, NM(488), SITE(128608), t203583, uint32_t(5)); }); });
if ((less(get(P15_85870, NM(302), SITE(128609)), Value(1.6), 1) && less(get(get(K2_85865, NM(207), SITE(128610)), NM(65), SITE(128611)), Value(0.6), 0))) {
(void)({ const Value t203585 = K2_85865; ({ const Value t203586[] = {add(({ Value t203588 = get(i_85866, NM(103), SITE(128612)); add(t203588, Value(((num(({ const Value t203587[] = {Value(1.0)}; call(r4_85869, undefined, t203587, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_85866, NM(522), SITE(128613))) - 8.2)), ({ Obj* t203589 = object(3); copyInto(t203589, ({ const Value t203590 = K2_85865; ({ const Value t203591[] = {get(i_85866, NM(516), SITE(128614))}; invoke(t203590, NM(578), SITE(128615), t203591, uint32_t(1)); }); })); t203589->put(NM(361), TX(1080)); t203589->put(NM(370), Value(1.0)); Value{t203589}; })}; invoke(t203585, NM(579), SITE(128616), t203586, uint32_t(3)); }); });
}
if (less(get(get(K2_85865, NM(207), SITE(128617)), NM(65), SITE(128618)), Value(0.01), 1)) {
(void)({ const Value t203592[] = {K2_85865, P15_85870, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_3243, Value(1.0), Value(2.6)}; call(G.lampRow_3258, undefined, t203592, uint32_t(6)); });
}
return undefined;
}
// ring7 104843
Value f14193(double k_86264, Value c2_86239, Value sd_86248, Value i_86237, double zn_86246, double zf_86245, Value K2_86236, Value X_86244, Value H7_86247) { Globals& G = *now_; 
(void)({ const Value t204816 = c2_86239; invoke(t204816, NM(119), SITE(129329), nullptr, uint32_t(0)); });
{ double e_86265 = 0.0;
for (; (e_86265 <= 48.0); (e_86265 = (e_86265 + 1.0))) {
{
double g2_86266 = ({ double t204818 = (e_86265 / 48.0); (t204818 * G.TAU42_3273); }); double q2_86267 = (k_86264 * (1.0 + (0.1 * num(({ const Value t204819[] = {sd_86248, Value(double(i32(num(get(i_86237, NM(103), SITE(129330)))) | i32(0.0))), Value((((std::cos(g2_86266) * 1.7) + 9.0) + std::sin(g2_86266)))}; call(G.noise_269, undefined, t204819, uint32_t(3)); }))))); const Value t204822 = listOf(f14192(((std::cos(g2_86266) * 58.0) * q2_86267), ({ const Value t204820[] = {Value(zn_86246), Value(zf_86245), ({ const Value t204821[] = {Value((0.5 + ((0.5 * std::sin(g2_86266)) * q2_86267))), Value((-0.04)), Value(1.06)}; call(G.clamp4_264, undefined, t204821, uint32_t(3)); })}; call(G.mix3_265, undefined, t204820, uint32_t(3)); }), K2_86236, X_86244, H7_86247)); Value x_86268 = element(t204822, 0.0); Value y_86269 = element(t204822, 1.0);
(void)({ const Value t204823 = c2_86239; const Value t204824 = element(t204823, (truthy(e_86265) ? TX(257) : TX(258))); ({ const Value t204825[] = {x_86268, y_86269}; call(t204824, t204823, t204825, uint32_t(2)); }); });
}
} }
(void)({ const Value t204826 = c2_86239; invoke(t204826, NM(277), SITE(129331), nullptr, uint32_t(0)); });
return undefined;
}
// rgb8 106870
Value w14359(const Call& c) { (void)c;     Value a2_87462 = c[0]; Value b_87463 = c[1]; Value t_87464 = c[2]; 
return ({ const Value t208210 = a2_87462; ({ const Value t208211[] = {Value(function(w14360, "", 2, {b_87463, t_87464}, 2))}; invoke(t208210, NM(16), SITE(131387), t208211, uint32_t(1)); }); });
}
// dry 106934
Value w14386(const Call& c) { Globals& G = *now_; (void)c;     Value d_87581 = c[0]; 
return Value((0.34 * (num(({ const Value t208336[] = {d_87581}; call(G.green3_3348, undefined, t208336, uint32_t(1)); })) - 0.72)));
}
// species 109041
Value w14534(const Call& c) { (void)c;     Value r4_87983 = c[0]; 
return (less(r4_87983, Value(0.74), 0) ? listed({TX(12610), Value(7.0), Value(14.0)}) : (less(r4_87983, Value(0.86), 0) ? listed({TX(1494), Value(2.4), Value(4.0)}) : listed({TX(34), Value(5.0), Value(9.0)})));
}
// boat2 109534
Value w14552(const Call& c) { (void)c;     Value K2_88013 = c[0]; Value P15_88014 = c[1]; Value a2_88015 = c[2]; Value w_88016 = c[3]; Value col_88017 = c[4]; Value t209280 = c[5]; if (t209280.undef()) t209280 = Value(object()); Value o_88018 = t209280; 
double h4_88019 = ((num(({ const Value t209281 = get(o_88018, NM(227), SITE(131929)); truthy(t209281) ? t209281 : Value(0.8); })) * num(w_88016)) * 0.13);
(void)({ const Value t209282 = P15_88014; ({ const Value t209283[] = {listed({listed({Value((num(a2_88015) - (num(w_88016) / 2.0))), Value(0.1)}), listed({Value((num(a2_88015) - (num(w_88016) * 0.52))), Value((h4_88019 * 0.95))}), listed({add(a2_88015, Value((num(w_88016) * 0.1))), Value(h4_88019), add(a2_88015, Value((num(w_88016) * 0.52))), Value((h4_88019 * 1.45))}), listed({add(a2_88015, Value((num(w_88016) * 0.44))), Value((h4_88019 * 0.4)), add(a2_88015, Value((num(w_88016) * 0.34))), Value(0.02)}), listed({a2_88015, Value((-0.06)), Value((num(a2_88015) - (num(w_88016) / 2.0))), Value(0.1)})}), col_88017}; invoke(t209282, NM(722), SITE(131930), t209283, uint32_t(2)); }); });
(void)({ const Value t209284 = P15_88014; ({ const Value t209285[] = {listed({listed({listed({Value((num(a2_88015) - (num(w_88016) * 0.51))), Value((h4_88019 * 0.62))}), listed({add(a2_88015, Value((num(w_88016) * 0.1))), Value((h4_88019 * 0.66))}), listed({add(a2_88015, Value((num(w_88016) * 0.47))), Value((h4_88019 * 1.02))})})}), ({ const Value t209286 = K2_88013; ({ const Value t209287[] = {({ const Value t209288 = K2_88013; ({ const Value t209289[] = {({ const Value t209290 = get(K2_88013, NM(207), SITE(131931)); ({ const Value t209291[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t209290, NM(193), SITE(131932), t209291, uint32_t(1)); }); }), get(get(K2_88013, NM(207), SITE(131933)), NM(104), SITE(131934)), Value(0.15)}; invoke(t209288, NM(480), SITE(131935), t209289, uint32_t(3)); }); }), Value(0.8)}; invoke(t209286, NM(479), SITE(131936), t209287, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P15_88014, NM(302), SITE(131937))))))}; invoke(t209284, NM(210), SITE(131938), t209285, uint32_t(3)); }); });
if (less(get(P15_88014, NM(302), SITE(131939)), Value(3.0), 1)) {
(void)({ const Value t209292 = P15_88014; ({ const Value t209293[] = {listed({listed({Value((num(a2_88015) - (num(w_88016) * 0.52))), Value((h4_88019 * 0.4))}), listed({Value((num(a2_88015) - (num(w_88016) * 0.57))), Value((h4_88019 * 0.4))}), listed({Value((num(a2_88015) - (num(w_88016) * 0.57))), Value((h4_88019 * 1.4))}), listed({Value((num(a2_88015) - (num(w_88016) * 0.52))), Value((h4_88019 * 1.35))})}), ({ const Value t209294 = K2_88013; ({ const Value t209295[] = {({ const Value t209296 = K2_88013; ({ const Value t209297[] = {({ const Value t209298 = get(K2_88013, NM(207), SITE(131940)); ({ const Value t209299[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t209298, NM(193), SITE(131941), t209299, uint32_t(1)); }); }), get(get(K2_88013, NM(207), SITE(131942)), NM(104), SITE(131943)), Value(0.15)}; invoke(t209296, NM(480), SITE(131944), t209297, uint32_t(3)); }); })}; invoke(t209294, NM(479), SITE(131945), t209295, uint32_t(1)); }); }), Value(false)}; invoke(t209292, NM(487), SITE(131946), t209293, uint32_t(3)); }); });
}
return undefined;
}
// walk2 109569
Value w14560(const Call& c) { (void)c;     Value K2_88044 = c[0]; Value x_88045 = c[1]; Value z_88046 = c[2]; Value seed2_88047 = c[3]; Value dir_88048 = c[4]; Value u_88049 = c[5]; Value t209323 = c[6]; if (t209323.undef()) t209323 = Value(object()); Value o_88050 = t209323; 
return ({ const Value t209324 = K2_88044; ({ const Value t209325[] = {add(x_88045, Value((num(dir_88048) * num(u_88049)))), z_88046, ({ Obj* t209326 = object(4); copyInto(t209326, ({ const Value t209327 = K2_88044; ({ const Value t209328[] = {seed2_88047}; invoke(t209327, NM(578), SITE(131975), t209328, uint32_t(1)); }); })); t209326->put(NM(370), dir_88048); t209326->put(NM(784), Value((num(add(Value((num(get(K2_88044, NM(507), SITE(131976))) * 1.15)), seed2_88047)) * 4.6))); copyInto(t209326, o_88050); Value{t209326}; })}; invoke(t209324, NM(579), SITE(131977), t209325, uint32_t(3)); }); });
}
// slough 112032
Value w14769(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89438 = c[0]; Value X_89439 = c[1]; 
Value q2_89440 = ({ const Value t213376[] = {sd_89438, Value(std::floor((num(X_89439) / G.POOL2_3531)))}; call(G.pool3_3532, undefined, t213376, uint32_t(2)); });
return Value((truthy(q2_89440) ? Jmax(0.0, (1.0 - (({ double t213377 = std::fabs((num(X_89439) - num(element(q2_89440, 0.0)))); (t213377 / num(element(q2_89440, 1.0))); }) / 0.9))) : 0.0));
}
// function 113682
Value w14885(const Call& c) { (void)c;     Value x_90261 = c[0]; 
return listed({listed({x_90261, Value((-0.5))}), listed({x_90261, Value(2.2)})});
}
// boardwalk 113705
Value w14886(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90265 = c[0]; Value i_90266 = c[1]; Value T6_90267 = c[2]; 
Value P15_90268 = ({ const Value t216109[] = {K2_90265, T6_90267}; call(G.P04_3508, undefined, t216109, uint32_t(2)); }); const Value t216110 = T6_90267; needObject(t216110); Value mat5_90269 = get(t216110, NM(484), SITE(135894)); Value r4_90270 = get(t216110, NM(61), SITE(135895)); Value w_90271 = ({ const Value t216111[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_90269, undefined, t216111, uint32_t(1)); });
(void)({ const double t216112 = 0.9; set(get(K2_90265, NM(186), SITE(135896)), NM(290), Value(t216112), SITE(135897)); t216112; });
for (Walk t216113(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t216113.next();) { const Value t216114 = listOf(t216113.now()); Value x_90272 = element(t216114, 0.0); Value h4_90273 = element(t216114, 1.0); Value d_90274 = element(t216114, 2.0);
(void)({ Value t216116 = add(get(i_90266, NM(516), SITE(135898)), d_90274); f3305(K2_90265, P15_90268, x_90272, h4_90273, t216116, ({ const Value t216115[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_90269, undefined, t216115, uint32_t(1)); }), TX(13482)); });
}
(void)({ const Value t216117 = P15_90268; ({ const Value t216118[] = {({ const Value t216119[] = {P15_90268, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__3548, undefined, t216119, uint32_t(6)); }), w_90271, Value(Jmax(1.3, (0.2 * num(get(P15_90268, NM(302), SITE(135899))))))}; invoke(t216117, NM(210), SITE(135900), t216118, uint32_t(3)); }); });
(void)({ const Value t216120 = P15_90268; ({ const Value t216121[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_90271}; invoke(t216120, NM(488), SITE(135901), t216121, uint32_t(5)); }); });
if (truthy(({ const Value t216122[] = {K2_90265}; call(G.day13_3513, undefined, t216122, uint32_t(1)); }))) {
{
double n3_90275 = 4.0;
{ double e_90276 = 0.0;
for (; (e_90276 < n3_90275); (e_90276 = (e_90276 + 1.0))) {
{
const Value t216127 = listOf(((e_90276 < 2.0) ? listed({Value(e_90276)}) : ({ const Value t216124[] = {({ Value t216126 = get(K2_90265, NM(507), SITE(135902)); add(t216126, Value((num(({ const Value t216125[] = {Value(e_90276)}; call(r4_90270, undefined, t216125, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_3477, undefined, t216124, uint32_t(3)); }))); Value u_90277 = element(t216127, 0.0); Value a2_90278 = ({ Value t216128 = add(Value((-10.0)), u_90277); add(t216128, Value(((e_90276 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t216129 = P15_90268; ({ const Value t216130[] = {listed({listed({listed({Value((num(a2_90278) - 0.1)), Value(1.05)}), listed({a2_90278, Value(1.8)})}), listed({listed({add(a2_90278, Value(0.12)), Value(1.05)}), listed({a2_90278, Value(1.8)})})}), ({ const Value t216131[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_90269, undefined, t216131, uint32_t(1)); }), Value(1.7)}; invoke(t216129, NM(210), SITE(135903), t216130, uint32_t(3)); }); });
(void)({ const Value t216132 = P15_90268; ({ const Value t216133[] = {Value((num(a2_90278) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t216134[] = {({ Value t216136 = G.SHADE_3441; element(t216136, Jmod(num(({ double t216135 = e_90276; add(Value(t216135), get(i_90266, NM(516), SITE(135904))); })), 6.0)); })}; call(mat5_90269, undefined, t216134, uint32_t(1)); }), Value(false)}; invoke(t216132, NM(488), SITE(135905), t216133, uint32_t(6)); }); });
(void)({ const Value t216137 = P15_90268; ({ const Value t216138[] = {a2_90278, Value(2.72), Value(0.15), ({ const Value t216139[] = {({ Value t216140 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t216140, double(i32(e_90276) & i32(1.0))); })}; call(mat5_90269, undefined, t216139, uint32_t(1)); }), Value(false)}; invoke(t216137, NM(349), SITE(135906), t216138, uint32_t(5)); }); });
(void)({ const Value t216141 = P15_90268; ({ const Value t216142[] = {listed({listed({Value((num(a2_90278) - 0.28)), Value(2.8)}), listed({Value((num(a2_90278) - 0.1)), Value(2.98)}), listed({add(a2_90278, Value(0.12)), Value(2.98)}), listed({add(a2_90278, Value(0.3)), Value(2.8)})}), ({ const Value t216143[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_90269, undefined, t216143, uint32_t(1)); }), Value(false)}; invoke(t216141, NM(487), SITE(135907), t216142, uint32_t(3)); }); });
if ((e_90276 < 2.0)) {
(void)({ const Value t216144 = P15_90268; ({ const Value t216145[] = {listed({listed({listed({add(a2_90278, Value(0.1)), Value(2.4)}), listed({add(a2_90278, Value(0.6)), Value((2.7 + (0.4 * e_90276)))})})}), ({ const Value t216146[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_90269, undefined, t216146, uint32_t(1)); }), Value(1.6)}; invoke(t216144, NM(210), SITE(135908), t216145, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t216147 = P15_90268; ({ const Value t216148[] = {({ Arr* t216149 = array(3); t216149->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t216149->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t216149, ({ const Value t216150[] = {P15_90268, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__3548, undefined, t216150, uint32_t(6)); })); Value{t216149}; }), w_90271, Value(1.2)}; invoke(t216147, NM(210), SITE(135909), t216148, uint32_t(3)); }); });
(void)({ const Value t216151 = P15_90268; ({ const Value t216152[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t216153[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_90269, undefined, t216153, uint32_t(1)); })}; invoke(t216151, NM(488), SITE(135910), t216152, uint32_t(5)); }); });
(void)({ const Value t216154 = P15_90268; ({ const Value t216155[] = {TX(13483), Value(23.2), Value(1.9), Value(0.34), ({ const Value t216156 = K2_90265; ({ const Value t216157[] = {G.WHITE18_3500, Value(0.9)}; invoke(t216156, NM(479), SITE(135911), t216157, uint32_t(2)); }); })}; invoke(t216154, NM(39), SITE(135912), t216155, uint32_t(5)); }); });
return undefined;
}
// at 114229
Value w14944(const Call& c) { (void)c;   const Value K2_90589 = c.fn->held_()[0]; const Value z_90592 = c.fn->held_()[1];  Value Q6_90600 = c[0]; 
return listed({({ const Value t216971 = K2_90589; ({ const Value t216972[] = {Q6_90600, z_90592}; invoke(t216971, NM(523), SITE(136382), t216972, uint32_t(2)); }); }), ({ const Value t216973 = K2_90589; ({ const Value t216974[] = {({ const Value t216975 = get(K2_90589, NM(104), SITE(136383)); ({ const Value t216976[] = {Q6_90600, z_90592}; invoke(t216975, NM(81), SITE(136384), t216976, uint32_t(2)); }); }), z_90592}; invoke(t216973, NM(524), SITE(136385), t216974, uint32_t(2)); }); })});
}
// fair2 114231
Value w14946(const Call& c) { (void)c;     Value K2_90602 = c[0]; 
return Value((less(get(get(K2_90602, NM(504), SITE(136388)), NM(542), SITE(136389)), Value(0.2), 0) && less(get(get(K2_90602, NM(207), SITE(136390)), NM(577), SITE(136391)), Value((-6.0)), 1)));
}
// function 114317
Value w14952(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90616 = c.fn->held_()[0]; const Value i_90620 = c.fn->held_()[1];  Value n3_90625 = c[0]; 
return (equal(n3_90625, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t217046[] = {sd_90616, Value(2302.0), i_90620}; call(G.hash_268, undefined, t217046, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t217047[] = {sd_90616, add(Value(2300.0), n3_90625), i_90620}; call(G.hash_268, undefined, t217047, uint32_t(3)); }));
}
// function 114964
Value w15004(const Call& c) { Globals& G = *now_; (void)c;     Value e_90744 = c[0]; 
return ({ const Value t217250 = ({ const Value t217249[] = {e_90744}; call(G.night6_3584, undefined, t217249, uint32_t(1)); }); !truthy(t217250) ? t217250 : Value(less(get(get(e_90744, NM(504), SITE(136552)), NM(542), SITE(136553)), Value(0.05), 0)); });
}
// function 115132
Value w15015(const Call& c) { (void)c;     Value e_90755 = c[0]; 
return Value(less(get(get(e_90755, NM(504), SITE(136564)), NM(542), SITE(136565)), Value(0.3), 0));
}
// roomAt 115410
Value w15036(const Call& c) { (void)c;     Value q2_90817 = c[0]; Value s2_90818 = c[1]; 
{ double i_90819 = 0.0;
for (; ({ double t217331 = i_90819; less(Value(t217331), get(q2_90817, NM(1719), SITE(136633)), 0); }); (i_90819 = (i_90819 + 1.0))) {
if ((less(s2_90818, ({ Value t217332 = get(q2_90817, NM(1718), SITE(136634)); element(t217332, i_90819); }), 3) && less(s2_90818, ({ Value t217333 = get(q2_90817, NM(1718), SITE(136635)); element(t217333, (i_90819 + 1.0)); }), 0))) {
return Value(i_90819);
}
} }
return (less(s2_90818, element(get(q2_90817, NM(1718), SITE(136637)), 0.0), 0) ? Value((-1.0)) : get(q2_90817, NM(1719), SITE(136636)));
}
// statue 116766
Value w15189(const Call& c) { (void)c;     Value E2_91576 = c[0]; 
(void)({ const Value t218889 = E2_91576; ({ const Value t218890[] = {TX(1531), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t218889, NM(691), SITE(137435), t218890, uint32_t(5)); }); });
if (less(get(E2_91576, NM(1141), SITE(137436)), Value(0.4), 1)) {
{
(void)({ const Value t218891 = E2_91576; ({ const Value t218892[] = {Value(1.0), Value(2.4), made(SHAPE(124), {TX(1449), Value(1.0)})}; invoke(t218891, NM(425), SITE(137437), t218892, uint32_t(3)); }); });
if (less(({ const Value t218893 = E2_91576; ({ const Value t218894[] = {Value(4.0)}; invoke(t218893, NM(61), SITE(137438), t218894, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218895 = E2_91576; ({ const Value t218896[] = {Value(2.0), Value((-2.2)), made(SHAPE(124), {TX(1385), Value(1.0)})}; invoke(t218895, NM(425), SITE(137439), t218896, uint32_t(3)); }); });
}
}
}
return undefined;
}
// frisbee 116785
Value w15192(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91581 = c[0]; 
if ((!truthy(get(E2_91581, NM(502), SITE(137450))) || less(get(E2_91581, NM(1141), SITE(137451)), Value(0.3), 0))) {
return undefined;
}
double T6_91582 = 3.4; Value b_91583 = ({ const Value t218911[] = {({ Value t218914 = get(E2_91581, NM(174), SITE(137452)); add(t218914, Value((4.0 * num(({ const Value t218912 = E2_91581; ({ const Value t218913[] = {Value(5.0)}; invoke(t218912, NM(61), SITE(137453), t218913, uint32_t(1)); }); }))))); }), Value(T6_91582)}; call(G.flight2_3690, undefined, t218911, uint32_t(2)); }); double l_91584 = double(i32(num(get(b_91583, NM(126), SITE(137454)))) & i32(1.0)); Value u_91585 = (truthy(l_91584) ? Value((1.0 - num(get(b_91583, NM(125), SITE(137455))))) : get(b_91583, NM(125), SITE(137456)));
(void)({ const Value t218915 = E2_91581; ({ const Value t218916[] = {Value(1.0), Value((-4.0)), made(SHAPE(2148), {(truthy(l_91584) ? TX(286) : TX(1394)), Value(1.0), Value(0.0)})}; invoke(t218915, NM(425), SITE(137457), t218916, uint32_t(3)); }); });
(void)({ const Value t218917 = E2_91581; ({ const Value t218918[] = {Value(2.0), Value(4.0), made(SHAPE(2148), {(truthy(l_91584) ? TX(1394) : TX(286)), Value((-1.0)), Value(0.0)})}; invoke(t218917, NM(425), SITE(137458), t218918, uint32_t(3)); }); });
Value x_91586 = ({ const Value t218919 = get(E2_91581, NM(892), SITE(137459)); ({ const Value t218920[] = {({ const Value t218921[] = {Value((-3.6)), Value(3.6), u_91585}; call(G.mix3_265, undefined, t218921, uint32_t(3)); })}; invoke(t218919, NM(481), SITE(137460), t218920, uint32_t(1)); }); }); Value y_91587 = ({ const Value t218922 = get(E2_91581, NM(892), SITE(137461)); ({ const Value t218923[] = {Value((1.3 + (num(get(b_91583, NM(140), SITE(137462))) * 0.34)))}; invoke(t218922, NM(485), SITE(137463), t218923, uint32_t(1)); }); }); Value c2_91588 = get(get(E2_91581, NM(1204), SITE(137464)), NM(186), SITE(137465));
(void)({ const Value t218924 = c2_91588; invoke(t218924, NM(119), SITE(137466), nullptr, uint32_t(0)); });
(void)({ const Value t218925 = c2_91588; ({ const Value t218926[] = {x_91586, y_91587, Value((0.2 * num(get(E2_91581, NM(302), SITE(137467))))), Value((0.06 * num(get(E2_91581, NM(302), SITE(137468))))), Value(0.12), Value(0.0), Value(G.TAU48_3666)}; invoke(t218925, NM(324), SITE(137469), t218926, uint32_t(7)); }); });
(void)({ const Value t218929 = ({ const Value t218927 = E2_91581; ({ const Value t218928[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t218927, NM(178), SITE(137470), t218928, uint32_t(1)); }); }); set(c2_91588, NM(27), t218929, SITE(137471)); t218929; });
(void)({ const Value t218930 = c2_91588; invoke(t218930, NM(204), SITE(137472), nullptr, uint32_t(0)); });
return undefined;
}
// may 117130
Value w15240(const Call& c) { (void)c;   const Value d_91733 = c.fn->held_()[0];  Value X_91739 = c[0]; Value z_91740 = c[1]; 
return Value(({ double t219231 = (num(get(d_91733, NM(227), SITE(137691))) * 0.8); (t219231 * std::sqrt(Jmax(0.0, (1.0 - ({ double t219230 = ({ double t219229 = Jpow((num(X_91739) - num(get(d_91733, NM(331), SITE(137692)))), 2.0); (t219229 + Jpow((num(z_91740) - num(get(d_91733, NM(1753), SITE(137693)))), 2.0)); }); (t219230 / Jpow(num(get(d_91733, NM(329), SITE(137694))), 2.0)); }))))); }));
}
// function 117429
Value w15245(const Call& c) { Globals& G = *now_; (void)c;     Value k_91752 = c[0]; 
return element(G.BEASTS_2038, k_91752);
}
// function 119983
Value w15355(const Call& c) { Globals& G = *now_; (void)c;   const Value k_92120 = c.fn->held_()[0]; const double wm_92122 = num(c.fn->held_()[1]); const double hm_92121 = num(c.fn->held_()[2]); Box* e_92115 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_92123 = c[0]; 
return ({ const Value t220027 = G.TOWER2_3665; const Value t220028 = element(t220027, k_92120); ({ const Value t220029[] = {B14_92123, Value(wm_92122), Value(hm_92121), Value((11.0 + Jmod(num(e_92115->v), 5.0)))}; call(t220028, t220027, t220029, uint32_t(4)); }); });
}
// function 120875
Value w15422(const Call& c) { (void)c;   const Value v_92558 = c.fn->held_()[0];  Value i_92559 = c[0]; 
return ({ const Value t221368[] = {({ const Value t221369 = v_92558; ({ const Value t221370[] = {i_92559, add(i_92559, Value(2.0))}; invoke(t221369, NM(74), SITE(138947), t221370, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(138946)), undefined, t221368, uint32_t(2)); });
}
// soft6 122191
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93100 = c[0]; Value r4_93101 = c[1]; Value q2_93102 = c[2]; Value a2_93103 = c[3]; 
Value key7_93104 = ({ const Value t222622 = ({ const Value t222620 = q2_93102; ({ const Value t222621[] = {Value(function(w15536, "", 1, {}, 2))}; invoke(t222620, NM(16), SITE(139686), t222621, uint32_t(1)); }); }); invoke(t222622, NM(17), SITE(139687), nullptr, uint32_t(0)); });
Value t_93105 = ({ const Value t222623 = G.SOFT4_3931; ({ const Value t222624[] = {key7_93104}; invoke(t222623, NM(75), SITE(139688), t222624, uint32_t(1)); }); });
if (({ Value t222625 = t_93105; equal(t222625, ({ 0.0; undefined; })); })) {
{
(void)(t_93105 = null);
Value o_93109 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t222626 = global(NM(5), SITE(139689)); ({ const Value t222627[] = {TX(19)}; invoke(t222626, NM(41), SITE(139690), t222627, uint32_t(1)); }); }));
if (truthy(o_93109)) {
{
(void)({ const double t222629 = ({ const double t222628 = 48.0; set(o_93109, NM(42), Value(t222628), SITE(139691)); t222628; }); set(o_93109, NM(29), Value(t222629), SITE(139692)); t222629; });
Value g2_93110 = ({ Value t222631; t222631 = ({ const Value t222632 = o_93109; const Value t222633 = get(t222632, NM(43), SITE(139693)); if (t222633.none()) goto L222630; ({ const Value t222634[] = {TX(20)}; call(t222633, t222632, t222634, uint32_t(1)); }); }); L222630: t222631; }); Value l_93111 = ({ Value t222636; t222636 = ({ const Value t222637 = g2_93110; if (t222637.none()) goto L222635; const Value t222638 = get(t222637, NM(44), SITE(139694)); if (t222638.none()) goto L222635; ({ const Value t222639[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t222638, t222637, t222639, uint32_t(6)); }); }); L222635: t222636; });
if (truthy(({ const Value t222643 = ({ Value t222641; t222641 = ({ const Value t222642 = l_93111; if (t222642.none()) goto L222640; get(t222642, NM(45), SITE(139695)); }); L222640: t222641; }); !truthy(t222643) ? t222643 : get(get(K2_93100, NM(186), SITE(139696)), NM(3263), SITE(139697)); }))) {
{
for (Walk t222644(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t222644.next();) { const Value t222645 = listOf(t222644.now()); Value u_93112 = element(t222645, 0.0); Value v_93113 = element(t222645, 1.0);
(void)({ const Value t222646 = l_93111; ({ const Value t222647[] = {u_93112, ({ const Value t222648 = K2_93100; ({ const Value t222649[] = {q2_93102, v_93113}; invoke(t222648, NM(479), SITE(139698), t222649, uint32_t(2)); }); })}; invoke(t222646, NM(45), SITE(139699), t222647, uint32_t(2)); }); });
}
(void)({ const Value t222650 = l_93111; set(g2_93110, NM(27), t222650, SITE(139700)); t222650; });
(void)({ const Value t222651 = g2_93110; ({ const Value t222652[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t222651, NM(46), SITE(139701), t222652, uint32_t(4)); }); });
(void)(t_93105 = o_93109);
(void)({ const double t222653 = 1.0; set(t_93105, NM(189), Value(t222653), SITE(139702)); t222653; });
}
}
}
}
if (less(get(G.SOFT4_3931, NM(111), SITE(139703)), Value(60.0), 1)) {
(void)({ const Value t222654 = G.SOFT4_3931; invoke(t222654, NM(478), SITE(139704), nullptr, uint32_t(0)); });
}
(void)({ const Value t222655 = G.SOFT4_3931; ({ const Value t222656[] = {key7_93104, t_93105}; invoke(t222655, NM(76), SITE(139705), t222656, uint32_t(2)); }); });
}
}
if (!truthy(t_93105)) {
return ({ const Value t222657[] = {K2_93100, Value(0.0), Value(0.0), r4_93101, q2_93102, a2_93103}; call(G.glow3_3199, undefined, t222657, uint32_t(6)); });
}
const Value t222658 = K2_93100; needObject(t222658); Value c2_93106 = get(t222658, NM(186), SITE(139706)); Value g_93107 = get(c2_93106, NM(30), SITE(139707));
(void)({ const double t222659 = (num(g_93107) * Jmin(1.0, num(a2_93103))); set(c2_93106, NM(30), Value(t222659), SITE(139708)); t222659; });
(void)({ const Value t222660 = c2_93106; ({ const Value t222661[] = {t_93105, Value((-num(r4_93101))), Value((-num(r4_93101))), Value((2.0 * num(r4_93101))), Value((2.0 * num(r4_93101)))}; invoke(t222660, NM(47), SITE(139709), t222661, uint32_t(5)); }); });
(void)({ const Value t222662 = g_93107; set(c2_93106, NM(30), t222662, SITE(139710)); t222662; });
return undefined;
}
// function 122405
Value w15563(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_93326 = c.fn->held_()[0]; const Value wide4_93324 = c.fn->held_()[1]; const Value low9_93325 = c.fn->held_()[2];  Value s2_93327 = c[0]; 
Value m3_93328 = Value(array());

(void)f15564(0.0, 0.0, (0.06 * (num(({ const Value t223028[] = {s2_93327, Value(1.0)}; call(G.hash_268, undefined, t223028, uint32_t(2)); })) - 0.5)), low9_93325, 0.026, 4.0, m3_93328, rise_93326, wide4_93324, s2_93327);
Value g_93330 = ({ const Value t223029[] = {m3_93328}; call(G.many3_3207, undefined, t223029, uint32_t(1)); });
(void)({ const double t223030 = 0.0; set(g_93330, NM(56), Value(t223030), SITE(139876)); t223030; });
return g_93330;
}
// grow2 122528
Value w15581(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93424 = c[0]; Value P15_93425 = c[1]; Value a2_93426 = c[2]; Value h4_93427 = c[3]; Value name_93428 = c[4]; Value s2_93429 = c[5]; Value q2_93430 = c[6]; Value t223194 = c[7]; if (t223194.undef()) t223194 = Value(0.0); Value y02_93431 = t223194; Value t223195 = c[8]; if (t223195.undef()) t223195 = Value(1.0); Value w_93432 = t223195; 
const Value t223196 = K2_93424; needObject(t223196); Value c2_93433 = get(t223196, NM(186), SITE(139912)); Value g_93434 = ({ const Value t223197[] = {name_93428, s2_93429}; call(G.treeOf_3965, undefined, t223197, uint32_t(2)); }); Value l_93435 = (truthy(({ const Value t223199 = get(g_93434, NM(51), SITE(139917)); !truthy(t223199) ? t223199 : Value(((num(h4_93427) * num(get(P15_93425, NM(302), SITE(139918)))) > 16.0)); })) ? get(g_93434, NM(51), SITE(139913)) : (truthy(get(g_93434, NM(57), SITE(139916))) ? listed({get(g_93434, NM(57), SITE(139914))}) : ({ const Value t223198 = get(g_93434, NM(51), SITE(139915)); truthy(t223198) ? t223198 : listed({g_93434}); }))); Value at19_93436 = Value(function(w15582, "at19", 1, {P15_93425, a2_93426, h4_93427, w_93432, y02_93431}, 2));
Value col_93438 = ({ const Value t223207 = ({ const Value t223206 = ({ const Value t223203 = q2_93430; truthy(t223203) ? t223203 : ({ Value t223201; t223201 = ({ const Value t223202 = get(K2_93424, NM(3372), SITE(139919)); if (t223202.none()) goto L223200; element(t223202, name_93428); }); L223200: t223201; }); }); truthy(t223206) ? t223206 : element(({ const Value t223204[] = {get(get(K2_93424, NM(104), SITE(139920)), NM(1082), SITE(139921)), ({ const Value t223205[] = {K2_93424}; call(G.dayOf2_3916, undefined, t223205, uint32_t(1)); })}; call(G.season3_3968, undefined, t223204, uint32_t(2)); }), name_93428); }); truthy(t223207) ? t223207 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t223208 = c2_93433; invoke(t223208, NM(119), SITE(139922), nullptr, uint32_t(0)); });
for (Walk t223209(l_93435); t223209.next();) { Value e_93444 = t223209.now();
if (less(lengthOf(e_93444, SITE(139923)), Value(2.0), 1)) {
(void)f15583(e_93444, c2_93433, at19_93436);
}
}
(void)({ const Value t223215 = (equal(Value(kindOf(col_93438)), TX(495)) ? col_93438 : ({ const Value t223211 = ({ const Value t223210[] = {K2_93424}; call(G.near6_3195, undefined, t223210, uint32_t(1)); }); ({ const Value t223212[] = {(truthy(get(K2_93424, NM(512), SITE(139925))) ? ({ const Value t223213 = K2_93424; ({ const Value t223214[] = {col_93438, Value(0.7)}; invoke(t223213, NM(512), SITE(139924), t223214, uint32_t(2)); }); }) : col_93438)}; call(t223211, undefined, t223212, uint32_t(1)); }); })); set(c2_93433, NM(27), t223215, SITE(139926)); t223215; });
(void)({ const Value t223216 = c2_93433; invoke(t223216, NM(204), SITE(139927), nullptr, uint32_t(0)); });
if (truthy(({ const Value t223217 = get(g_93434, NM(52), SITE(139928)); !truthy(t223217) ? t223217 : Value(((num(h4_93427) * num(get(P15_93425, NM(302), SITE(139929)))) > 16.0)); }))) {
{
(void)({ const Value t223218 = c2_93433; invoke(t223218, NM(119), SITE(139930), nullptr, uint32_t(0)); });
(void)f15583(get(g_93434, NM(52), SITE(139931)), c2_93433, at19_93436);
(void)({ const Value t223222 = ({ const Value t223220 = ({ const Value t223219[] = {K2_93424}; call(G.near6_3195, undefined, t223219, uint32_t(1)); }); ({ const Value t223221[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t223220, undefined, t223221, uint32_t(1)); }); }); set(c2_93433, NM(27), t223222, SITE(139932)); t223222; });
(void)({ const Value t223223 = c2_93433; invoke(t223223, NM(204), SITE(139933), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// way 123008
Value w15593(const Call& c) { Globals& G = *now_; (void)c;     Value time_93500 = c[0]; Value v_93501 = c[1]; Value len3_93502 = c[2]; Value t223369 = c[3]; if (t223369.undef()) t223369 = Value(0.0); Value off3_93503 = t223369; Value t223370 = c[4]; if (t223370.undef()) t223370 = Value(6.0); Value r4_93504 = t223370; 
double u_93505 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_93500) * num(v_93501))), off3_93503)), num(len3_93502))), len3_93502)), num(len3_93502));
return listed({Value((u_93505 - (num(len3_93502) / 2.0))), ({ const Value t223371[] = {Value(u_93505), Value(0.0), len3_93502, r4_93504}; call(G.fadeAt_3978, undefined, t223371, uint32_t(4)); })});
}
// alley 123710
Value w15631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93685 = c[0]; Value P15_93686 = c[1]; Value r4_93687 = c[2]; Value i_93688 = c[3]; Value G23_93689 = c[4]; Value X_93690 = c[5]; 
Value u_93691 = ({ const Value t223592[] = {Value(1.0)}; call(r4_93687, undefined, t223592, uint32_t(1)); }); double n3_93692 = ((std::fabs(num(i_93688)) * 4.0) + 5.0);
if (less(u_93691, Value(0.06), 0)) {
{
(void)({ const Value t223593[] = {K2_93685, P15_93686, r4_93687, i_93688, G23_93689, X_93690}; call(G.cornershrineOr_4012, undefined, t223593, uint32_t(6)); });
return undefined;
}
}
if (less(u_93691, Value(0.3), 0)) {
(void)({ const Value t223594[] = {K2_93685, P15_93686, Value(0.3), Value((num(G23_93689) - 0.8)), Value(n3_93692), X_93690, Value((2.0 + double(i32((num(({ const Value t223595[] = {Value(2.0)}; call(r4_93687, undefined, t223595, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_4007, undefined, t223594, uint32_t(7)); });
} else {
if (less(u_93691, Value(0.6), 0)) {
(void)({ const Value t223596[] = {K2_93685, X_93690, G23_93689, Value(function(w15632, "", 0, {K2_93685, P15_93686, G23_93689, Value(n3_93692), X_93690}, 2)), Value(function(w15633, "", 0, {K2_93685, P15_93686, G23_93689, Value(n3_93692), X_93690}, 2))}; call(G.pair2_4010, undefined, t223596, uint32_t(5)); });
} else {
(void)({ const Value t223597[] = {K2_93685, X_93690, G23_93689, Value(function(w15634, "", 0, {K2_93685, P15_93686, G23_93689, Value(n3_93692), X_93690}, 2)), Value(function(w15635, "", 0, {K2_93685, P15_93686, G23_93689, Value(n3_93692), X_93690}, 2))}; call(G.pair2_4010, undefined, t223597, uint32_t(5)); });
}
}
return undefined;
}
// function 123718
Value w15635(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93685 = c.fn->held_()[0]; const Value P15_93686 = c.fn->held_()[1]; const Value G23_93689 = c.fn->held_()[2]; const double n3_93692 = num(c.fn->held_()[3]); const Value X_93690 = c.fn->held_()[4];   
return ({ const Value t223601[] = {K2_93685, P15_93686, Value((num(G23_93689) * 0.5)), Value((num(G23_93689) * 0.5)), Value((n3_93692 + 1.0)), X_93690}; call(G.townhouse2_4013, undefined, t223601, uint32_t(6)); });
}
// bath2 124886
Value w15674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93913 = c[0]; Value i_93914 = c[1]; Value T6_93915 = c[2]; 
return ({ Value t223986 = ({ const Value t223985[] = {K2_93913, T6_93915}; call(G.at10_4036, undefined, t223985, uint32_t(2)); }); f3960(K2_93913, t223986, 0.0, 12.0, get(i_93914, NM(516), SITE(140306))); });
}
// limitOf 126458
Value w15785(const Call& c) { (void)c;     Value K2_94725 = c[0]; Value X_94726 = c[1]; 
Value w_94727 = get(K2_94725, NM(515), SITE(141490)); Value t_94728 = ({ const Value t226274 = w_94727; ({ const Value t226275[] = {X_94726}; invoke(t226274, NM(455), SITE(141491), t226275, uint32_t(1)); }); }); Value R6_94729 = get(t_94728, NM(329), SITE(141492));
return ({ const Value t226279 = get(R6_94729, NM(708), SITE(141493)); truthy(t226279) ? t226279 : (truthy(get(R6_94729, NM(462), SITE(141504))) ? get(get(get(w_94727, NM(104), SITE(141494)), NM(708), SITE(141495)), NM(462), SITE(141496)) : (equal(({ Value t226277; t226277 = ({ const Value t226278 = get(R6_94729, NM(670), SITE(141503)); if (t226278.none()) goto L226276; element(t226278, 0.0); }); L226276: t226277; }), TX(593)) ? get(get(get(w_94727, NM(104), SITE(141497)), NM(708), SITE(141498)), NM(709), SITE(141499)) : get(get(get(w_94727, NM(104), SITE(141500)), NM(708), SITE(141501)), NM(711), SITE(141502)))); });
}
// bump2 126469
Value w15787(const Call& c) { (void)c;     Value t_94735 = c[0]; Value m3_94736 = c[1]; Value w_94737 = c[2]; 
return Value(std::exp(({ double t226285 = (-Jpow((Jmod(((num(t_94735) - num(m3_94736)) + 36.0), 24.0) - 12.0), 2.0)); (t226285 / ((2.0 * num(w_94737)) * num(w_94737))); })));
}
// logs 127309
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95339 = c[0]; Value q2_95340 = c[1]; Value T6_95341 = c[2]; 
Value P15_95342 = ({ const Value t228160[] = {K2_95339, T6_95341}; call(G.at11_4075, undefined, t228160, uint32_t(2)); }); Value f3_95343 = ({ const Value t228161[] = {K2_95339}; call(G.near6_3195, undefined, t228161, uint32_t(1)); });
(void)({ const Value t228162 = T6_95341; ({ const Value t228163[] = {get(T6_95341, NM(7), SITE(142589)), get(T6_95341, NM(8), SITE(142590)), Value(2.4)}; invoke(t228162, NM(239), SITE(142591), t228163, uint32_t(3)); }); });
{ double y_95344 = 0.0;
for (; (y_95344 < 3.0); (y_95344 = (y_95344 + 1.0))) {
{ double e_95345 = 0.0;
for (; ({ double t228166 = e_95345; (t228166 < (5.0 - y_95344)); }); (e_95345 = (e_95345 + 1.0))) {
(void)({ const Value t228167 = P15_95342; ({ const Value t228168[] = {Value(({ double t228169 = ((-1.8) + (e_95345 * 0.82)); (t228169 + (y_95344 * 0.41)); })), Value((0.4 + (y_95344 * 0.7))), Value(0.4), ({ const Value t228170[] = {({ const Value t228171[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t228172[] = {get(q2_95340, NM(532), SITE(142592)), Value(e_95345), Value(y_95344)}; call(G.hash_268, undefined, t228172, uint32_t(3)); })}; call(G.rgb9_3923, undefined, t228171, uint32_t(3)); })}; call(f3_95343, undefined, t228170, uint32_t(1)); })}; invoke(t228167, NM(349), SITE(142593), t228168, uint32_t(4)); }); });
} }
} }
(void)({ const Value t228173 = P15_95342; ({ const Value t228174[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t228175[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_95343, undefined, t228175, uint32_t(1)); }), Value(1.8)}; invoke(t228173, NM(210), SITE(142594), t228174, uint32_t(3)); }); });
return undefined;
}
// species 128170
Value w15961(const Call& c) { (void)c;     Value r4_95711 = c[0]; 
return (less(r4_95711, Value(0.74), 0) ? listed({TX(2389), Value(15.0), Value(29.0)}) : (less(r4_95711, Value(0.86), 0) ? listed({TX(2390), Value(8.0), Value(14.0)}) : (less(r4_95711, Value(0.94), 0) ? listed({TX(2479), Value(5.0), Value(9.0)}) : listed({TX(2578), Value(9.0), Value(14.0)}))));
}
// winds 129805
Value w16082(const Call& c) { Globals& G = *now_; (void)c;     Value b_96200 = c[0]; 
double turn8_96201 = (less(({ const Value t229826[] = {Value(double(i32(num(get(b_96200, NM(103), SITE(143677)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t229826, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w16083, "", 1, {Value(turn8_96201)}, 2));
}
// stream 131440
Value w16181(const Call& c) { Globals& G = *now_; (void)c;     Value l_96768 = c[0]; 
double s2_96769 = (-12.2); double t_96770 = (-5.8); Value cream_96771 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t230621[] = {l_96768, Value(s2_96769), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_96771}; call(G.onEnd_4310, undefined, t230621, uint32_t(7)); });
(void)({ const Value t230622[] = {l_96768, Value(s2_96769), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_4310, undefined, t230622, uint32_t(8)); });
(void)({ const Value t230623[] = {l_96768, Value(t_96770), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_96771}; call(G.onEnd_4310, undefined, t230623, uint32_t(7)); });
for (Walk t230624(listed({listed({Value(s2_96769), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_96769), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_96770), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_96770), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t230624.next();) { const Value t230625 = listOf(t230624.now()); Value o_96772 = element(t230625, 0.0); Value y_96773 = element(t230625, 1.0); Value w_96774 = element(t230625, 2.0); Value c2_96775 = element(t230625, 3.0);
(void)({ const Value t230626[] = {l_96768, o_96772, Value(27.4), y_96773, w_96774, Value(0.13), c2_96775, Value(0.07)}; call(G.onEnd_4310, undefined, t230626, uint32_t(8)); });
}
return undefined;
}
// function 131794
Value w16205(const Call& c) { (void)c;   const Value z_96875 = c.fn->held_()[0];  Value i_96876 = c[0]; 
return Value((equal(get(i_96876, NM(603), SITE(144203)), TX(599)) ? less(z_96875, Value((num(get(i_96876, NM(522), SITE(144201))) - 120.0)), 1) : (std::fabs((num(get(i_96876, NM(522), SITE(144202))) - num(z_96875))) < 42.0)));
}
// r 132944
Value w16261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97214 = restArgs(c, 0); 
return ({ Arr* t231191 = array(4); t231191->push(Value(({ double t231192 = (num(get(self, NM(126), SITE(144477))) * 2.0); (t231192 + (less(get(self, NM(103), SITE(144478)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t231191->push(Value(611.0)); spread(t231191, e_97214); t231191->push(Value(({ const Value t231193 = self; const double t231195 = num(get(t231193, NM(532), SITE(144479))); const double t231196 = (t231195 + 1.0); set(t231193, NM(532), Value(t231196), SITE(144480)); t231195; }))); const Value t231191r = call(G.hash_268, undefined, t231191->a, uint32_t(t231191->n)); keep(t231191); t231191r; });
}
// shine4 135441
Value w16441(const Call& c) { (void)c;     Value c2_98373 = c[0]; 
return ({ const Value t234055 = c2_98373; !truthy(t234055) ? t234055 : listed({Value(Jmin(1.0, (num(element(c2_98373, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_98373, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_98373, 2.0)) / 262.0)))}); });
}
// function 136673
Value w16611(const Call& c) { (void)c;     Value i_99263 = c[0]; 
return Value((equal(get(i_99263, NM(83), SITE(146827)), TX(54)) || (equal(get(i_99263, NM(83), SITE(146828)), TX(55)) && ({ Value t235572 = get(i_99263, NM(516), SITE(146829)); !equal(t235572, ({ 0.0; undefined; })); }))));
}
// w 137333
double f16768(Value m3_100004, double u0_99999, double u1_100000) { 
return (u0_99999 + (((u1_100000 - u0_99999) * num(add(m3_100004, Value(1.0)))) / 2.0));
}
// stands5 139670
Value w16888(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_100419 = c[0]; Value side8_100420 = c[1]; Value t237439 = c[2]; if (t237439.undef()) t237439 = Value(object()); Value o_100421 = t237439; 
return ({ Obj* t237440 = object(6); copyInto(t237440, q2_100419); t237440->put(NM(481), ({ Value t237441 = get(self, NM(81), SITE(148286)); add(t237441, element(get(q2_100419, NM(103), SITE(148287)), 0.0)); })); t237440->put(NM(171), (less(side8_100420, Value(0.0), 1) ? ({ double t237442 = G.ER_4600; add(Value(t237442), element(get(q2_100419, NM(103), SITE(148288)), 1.0)); }) : Value(({ double t237443 = G.EL_4599; (t237443 - num(element(get(q2_100419, NM(103), SITE(148289)), 1.0))); })))); t237440->put(NM(1136), Value((-num(side8_100420)))); copyInto(t237440, o_100421); t237440->put(NM(80), ({ const Value t237444 = get(q2_100419, NM(80), SITE(148290)); !t237444.none() ? t237444 : get(o_100421, NM(80), SITE(148291)); })); Value{t237440}; });
}
// lift6 142477
double f17159(Value X_101718, Value g_101701, Value to2_101704) { 
double u_101719 = 0.0;
if (!truthy(get(g_101701, NM(83), SITE(150630)))) {
for (Walk t240216(to2_101704); t240216.next();) { Value i_101720 = t240216.now();
(void)(u_101719 = ({ double t240217 = u_101719; Jmax(t240217, (1.0 - ((less(X_101718, add(get(i_101720, NM(103), SITE(150634)), Value(0.1)), 2) ? (num(get(i_101720, NM(103), SITE(150631))) - num(X_101718)) : (less(X_101718, Value((num(get(i_101720, NM(101), SITE(150633))) - 0.1)), 3) ? (num(X_101718) - num(get(i_101720, NM(101), SITE(150632)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_101719);
}
// function 142916
Value w17226(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0];   
return Value(({ Value t241302 = get(i_102109, NM(271), SITE(151839)); (num(t241302) * (num(get(i_102109, NM(522), SITE(151840))) - 30.0)); }));
}
// at19 143171
Value w17246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_102325 = c.fn->held_()[0]; const Value c2_102322 = c.fn->held_()[1]; const Value r0_102326 = c.fn->held_()[2]; const Value l0_102327 = c.fn->held_()[3]; const Value q2_102323 = c.fn->held_()[4]; const Value flip4_102321 = c.fn->held_()[5]; const Value out10_102318 = c.fn->held_()[6]; const Value i_102317 = c.fn->held_()[7]; const Value ground9_102320 = c.fn->held_()[8]; const Value w_102324 = c.fn->held_()[9];  Value e_102332 = c[0]; 
double u_102333 = (num(e_102332) / num(n3_102325)); Value x_102334 = ({ const Value t241491[] = {get(c2_102322, NM(321), SITE(152096)), get(c2_102322, NM(322), SITE(152097)), Value(u_102333)}; call(G.mix3_265, undefined, t241491, uint32_t(3)); }); Value X_102335 = ({ Value t241493 = get(r0_102326, NM(7), SITE(152098)); add(t241493, Value(({ Value t241492 = get(r0_102326, NM(186), SITE(152099)); (num(t241492) * num(add(l0_102327, x_102334))); }))); }); Value Z7_102336 = ({ Value t241495 = get(r0_102326, NM(522), SITE(152100)); add(t241495, Value(({ Value t241494 = get(r0_102326, NM(126), SITE(152101)); (num(t241494) * num(add(l0_102327, x_102334))); }))); }); Value s2_102337 = ({ Value t241497 = get(q2_102323, NM(103), SITE(152102)); add(t241497, (truthy(flip4_102321) ? Value((num(({ Value t241496 = get(c2_102322, NM(321), SITE(152103)); add(t241496, get(c2_102322, NM(322), SITE(152104))); })) - num(x_102334))) : x_102334)); });
return listed({X_102335, add(Value(({ double t241507 = ({ Value t241500 = ({ const Value t241498 = self; ({ const Value t241499[] = {out10_102318, X_102335, Z7_102336, get(i_102317, NM(481), SITE(152105))}; invoke(t241498, NM(175), SITE(152106), t241499, uint32_t(4)); }); }); (num(t241500) - num(get(out10_102318, NM(8), SITE(152107)))); }); (t241507 - num((truthy(get(i_102317, NM(212), SITE(152116))) ? add(ground9_102320, Value((equal(get(i_102317, NM(83), SITE(152110)), TX(4498)) ? 0.25 : (truthy(({ const Value t241501 = G.SEATED_4717; ({ const Value t241502[] = {get(q2_102323, NM(91), SITE(152108))}; invoke(t241501, NM(84), SITE(152109), t241502, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_102323, NM(522), SITE(152115)), Value(53.0), 0) ? ({ const Value t241503 = w_102324; ({ const Value t241504[] = {s2_102337}; invoke(t241503, NM(42), SITE(152111), t241504, uint32_t(1)); }); }) : ({ const Value t241505 = get(self, NM(3404), SITE(152112)); ({ const Value t241506[] = {s2_102337, get(q2_102323, NM(522), SITE(152113))}; invoke(t241505, NM(81), SITE(152114), t241506, uint32_t(2)); }); }))))); })), ground9_102320), Z7_102336, Value((truthy(flip4_102321) ? (1.0 - u_102333) : u_102333))});
}
// function 144121
Value w17359(const Call& c) { (void)c;   const Value r4_102993 = c.fn->held_()[0]; Box* l_102992 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_102995 = c.fn->held_()[2];  Value __102997 = c[0]; Value i_102998 = c[1]; 
double a2_102999 = Jmax(0.0, (num(i_102998) - num(r4_102993))); double b_103000 = ({ Value t243027 = lengthOf(l_102992->v, SITE(153578)); Jmin(num(t243027), num(add(add(i_102998, r4_102993), Value(1.0)))); });
return Value((({ Value t243028 = element(s2_102995, b_103000); (num(t243028) - num(element(s2_102995, a2_102999))); }) / (b_103000 - a2_102999)));
}
// function 145398
Value w17383(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_103063 = c.fn->held_()[0]; const double w_103065 = num(c.fn->held_()[1]); const Value c2_103064 = c.fn->held_()[2]; const double y_103067 = num(c.fn->held_()[3]); const double h4_103066 = num(c.fn->held_()[4]);  Value k_103068 = c[0]; Value n3_103069 = c[1]; 
double x_103070 = ({ double t243118 = std::ceil((num(get(t_103063, NM(863), SITE(153631))) * 0.06)); (t243118 + (num(n3_103069) * w_103065)); });
if (truthy(element(G.TONES_4775, k_103068))) {
{
(void)({ const Value t243119 = element(G.TONES_4775, k_103068); set(c2_103064, NM(27), t243119, SITE(153632)); t243119; });
(void)({ const Value t243120 = c2_103064; ({ const Value t243121[] = {Value(x_103070), Value(y_103067), Value(w_103065), Value(h4_103066)}; invoke(t243120, NM(46), SITE(153633), t243121, uint32_t(4)); }); });
(void)({ Value t243123 = get(self, NM(3565), SITE(153636)); ({ const Value t243122 = listed({Value(((x_103070 + (w_103065 / 2.0)) / num(get(t_103063, NM(863), SITE(153634))))), Value(((y_103067 + (h4_103066 / 2.0)) / num(get(t_103063, NM(1963), SITE(153635)))))}); put(t243123, k_103068, t243122); t243122; }); });
}
} else {
{
(void)({ const Value t243124 = TX(13928); set(c2_103064, NM(27), t243124, SITE(153637)); t243124; });
(void)({ const Value t243125 = c2_103064; ({ const Value t243126[] = {Value(x_103070), Value(y_103067), Value((w_103065 * 3.0)), Value(h4_103066)}; invoke(t243125, NM(46), SITE(153638), t243126, uint32_t(4)); }); });
(void)({ const Value t243127 = TX(5552); set(c2_103064, NM(27), t243127, SITE(153639)); t243127; });
double n4_103071 = 9.0; double s2_103072 = ((w_103065 * 3.0) / n4_103071);
{ double i_103073 = 0.0;
for (; (i_103073 < n4_103071); (i_103073 = (i_103073 + 1.0))) {
(void)({ const Value t243129 = c2_103064; ({ const Value t243130[] = {Value((x_103070 + ((i_103073 + 0.5) * s2_103072))), Value(y_103067), Value((s2_103072 * 0.5)), Value(h4_103066)}; invoke(t243129, NM(46), SITE(153640), t243130, uint32_t(4)); }); });
} }
(void)({ const Value t243131 = listed({Value((x_103070 / num(get(t_103063, NM(863), SITE(153641))))), Value(((x_103070 + (w_103065 * 3.0)) / num(get(t_103063, NM(863), SITE(153642))))), Value(((y_103067 + (h4_103066 / 2.0)) / num(get(t_103063, NM(1963), SITE(153643)))))}); set(self, NM(1758), t243131, SITE(153644)); t243131; });
}
}
return undefined;
}
// function 145441
Value w17396(const Call& c) { (void)c;     Value v_103118 = c[0]; 
return Value((num(v_103118) / 2.0));
}
// under 146648
Value w17554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103761 = c[0]; Value st6_103762 = c[1]; 
Value h4_103763 = ({ const Value t244689 = ({ const Value t244687 = get(t_103761, NM(102), SITE(155041)); ({ const Value t244688[] = {Value(function(w17555, "", 1, {}, 2))}; invoke(t244687, NM(208), SITE(155042), t244688, uint32_t(1)); }); }); truthy(t244689) ? t244689 : element(get(t_103761, NM(102), SITE(155043)), 0.0); }); Value key7_103764 = ({ Value t244690 = add(Value(Jround(num(get(t_103761, NM(103), SITE(155044))))), TX(254)); add(t244690, Value(Jround((Jmod(num(get(st6_103762, NM(174), SITE(155045))), 24.0) * 12.0)))); });
if (equal(key7_103764, get(self, NM(221), SITE(155046)))) {
return get(self, NM(1424), SITE(155047));
}
(void)({ const Value t244691 = key7_103764; set(self, NM(221), t244691, SITE(155048)); t244691; });
Value A3_103765 = get(self, NM(1510), SITE(155049));
Box* L5_103766 = box(null);
(void)({ Value t244694 = get(A3_103765, NM(3590), SITE(155050)); Value t244695 = made(SHAPE(2235), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t244696 = get(self, NM(4), SITE(155051)); f2279(t244694, t244695, t244696, made(SHAPE(2391), {get(st6_103762, NM(174), SITE(155052)), ({ const Value t244692 = get(st6_103762, NM(507), SITE(155053)); truthy(t244692) ? t244692 : Value(0.0); }), Value(0.0), Value((num(({ Value t244693 = get(h4_103763, NM(60), SITE(155054)); add(t244693, get(h4_103763, NM(129), SITE(155055))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w17556, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L5_103766), 0)}, 2))})); });
Value z_103767 = ({ const Value t244697 = L5_103766->v; ({ const Value t244698[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244697, NM(193), SITE(155056), t244698, uint32_t(1)); }); }); Value m3_103768 = ({ const Value t244699[] = {Value(16.0)}; construct(global(NM(205), SITE(155057)), t244699, uint32_t(1)); });
(void)({ const Value t244700 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t244701[] = {Value(function(w17557, "", 2, {Value(reinterpret_cast<uint64_t>(L5_103766), 0), z_103767, m3_103768}, 2))}; invoke(t244700, NM(21), SITE(155058), t244701, uint32_t(1)); }); });
{ double k_103775 = 0.0;
for (; (k_103775 < 3.0); (k_103775 = (k_103775 + 1.0))) {
(void)({ double t244704 = (12.0 + k_103775); ({ const double t244703 = (num(element(z_103767, k_103775)) / 255.0); put(m3_103768, Value(t244704), Value(t244703)); t244703; }); });
} }
(void)({ const double t244705 = 1.0; put(m3_103768, Value(15.0), Value(t244705)); t244705; });
return ({ const Value t244706 = m3_103768; set(self, NM(1424), t244706, SITE(155059)); t244706; });
}
// trail 148502
Value w17681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104645 = c[0]; Value p_104646 = c[1]; Value v_104647 = c[2]; const Value t247046 = c[3]; needObject(t247046); Value len3_104648 = get(t247046, NM(85), SITE(157083)); Value w_104649 = get(t247046, NM(4), SITE(157084)); Value much2_104650 = get(t247046, NM(474), SITE(157085)); Value col_104651 = get(t247046, NM(178), SITE(157086)); Value time_104652 = get(t247046, NM(507), SITE(157087)); Value wind_104653 = get(t247046, NM(505), SITE(157088)); Value t247047 = get(t247046, NM(227), SITE(157089)); if (t247047.undef()) t247047 = Value(1.0); Value high4_104654 = t247047; Value t247048 = get(t247046, NM(516), SITE(157090)); if (t247048.undef()) t247048 = Value(0.0); Value seed2_104655 = t247048; 
double speed_104656 = ({ Value t247049 = element(v_104647, 0.0); Jhypot(num(t247049), num(element(v_104647, 2.0))); });
if ((less(much2_104650, Value(0.02), 0) || (speed_104656 < 5.0))) {
return undefined;
}
double N8_104657 = 11.0; double life_104658 = (0.95 + (0.35 * num(high4_104654))); double dx_104659 = (num(element(v_104647, 0.0)) / speed_104656); double dz_104660 = (num(element(v_104647, 2.0)) / speed_104656);
{ Box* i_104661 = box(Value(0.0));
for (bool t247050 = false;; t247050 = true) { if (t247050) { i_104661 = box(i_104661->v); (i_104661->v = Value((num(i_104661->v) + 1.0)));
 } if (!less(i_104661->v, Value(N8_104657), 0)) break;
{
double u_104663 = ({ double t247052 = ({ double t247051 = (num(time_104652) / life_104658); (t247051 * (0.85 + (0.3 * f17682(1.0, i_104661, seed2_104655)))); }); (t247052 + f17682(2.0, i_104661, seed2_104655)); }); double k_104664 = std::floor(u_104663); double q2_104665 = (u_104663 - k_104664); Value h22_104666 = ({ const Value t247053 = Value(function(w17683, "", 1, {}, 2)); ({ const Value t247054[] = {Value((std::sin(num(add(Value(((k_104664 * 7.13) + (num(i_104661->v) * 3.1))), seed2_104655))) * 9137.3))}; call(t247053, undefined, t247054, uint32_t(1)); }); }); double age2_104667 = (q2_104665 * life_104658); double back6_104668 = (({ double t247055 = (num(len3_104648) * 0.5); (t247055 * (truthy(Jmod(num(i_104661->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_104656 * age2_104667) * (1.0 - (0.32 * std::exp(((-age2_104667) * 3.0)))))); double side8_104669 = ({ double t247057 = ({ double t247056 = ((truthy(double(i32(num(i_104661->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_104649)); (t247056 * (0.32 + (0.25 * num(h22_104666)))); }); (t247057 + (((num(h22_104666) - 0.5) * age2_104667) * 2.2)); }); double up6_104670 = (0.12 + ((num(high4_104654) * (0.35 + (0.75 * num(h22_104666)))) * (1.0 - std::exp(((-age2_104667) * 3.2))))); double r4_104671 = ((0.3 + (1.5 * Jpow(age2_104667, 0.75))) * (0.65 + (0.35 * num(high4_104654))));
(void)({ const Value t247058 = self; ({ const Value t247059[] = {Value(({ double t247060 = ((num(element(p_104646, 0.0)) - (dx_104659 * back6_104668)) - (dz_104660 * side8_104669)); (t247060 + ((num(element(wind_104653, 0.0)) * age2_104667) * 0.55)); })), add(element(p_104646, 1.0), Value(Jmax(up6_104670, (r4_104671 * 0.85)))), Value(({ double t247061 = ((num(element(p_104646, 2.0)) - (dz_104660 * back6_104668)) + (dx_104659 * side8_104669)); (t247061 + ((num(element(wind_104653, 2.0)) * age2_104667) * 0.55)); })), Value(r4_104671), col_104651, Value((((num(much2_104650) * 0.3) * Jpow((1.0 - q2_104665), 1.4)) * Jmin(1.0, (q2_104665 * 9.0))))}; invoke(t247058, NM(261), SITE(157091), t247059, uint32_t(6)); }); });
}
} }
(void)({ id_104645; undefined; });
return undefined;
}
// snowy 149101
Value w17721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104819 = c[0]; Value L5_104820 = c[1]; Value here3_104821 = c[2]; 
Value W9_104822 = (equal(get(get(get(self, NM(4), SITE(157389)), NM(104), SITE(157390)), NM(80), SITE(157391)), TX(191)) ? Value(0.0) : ({ const Value t247436 = get(K2_104819, NM(559), SITE(157388)); truthy(t247436) ? t247436 : Value(0.0); }));
if (less(W9_104822, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S44_104823 = ({ const Value t247437 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t247438[] = {Value(function(w17722, "", 2, {here3_104821}, 2))}; invoke(t247437, NM(16), SITE(157392), t247438, uint32_t(1)); }); }); Value a2_104824 = ({ const Value t247439 = K2_104819; ({ const Value t247440[] = {get(L5_104820, NM(104), SITE(157393)), S44_104823, Value(({ double t247442 = (0.22 + (0.16 * num(({ const Value t247441 = get(L5_104820, NM(548), SITE(157394)); truthy(t247441) ? t247441 : Value(0.0); })))); (t247442 + (0.62 * num(get(L5_104820, NM(502), SITE(157395))))); }))}; invoke(t247439, NM(480), SITE(157396), t247440, uint32_t(3)); }); }); Value b_104825 = ({ const Value t247443 = K2_104819; ({ const Value t247444[] = {get(L5_104820, NM(13), SITE(157397)), get(L5_104820, NM(506), SITE(157398)), Value(0.6)}; invoke(t247443, NM(480), SITE(157399), t247444, uint32_t(3)); }); });
return ({ Arr* t247445 = array(2); spread(t247445, ({ const Value t247448 = ({ const Value t247446 = K2_104819; ({ const Value t247447[] = {a2_104824, b_104825, Value((0.34 * (1.0 - num(get(L5_104820, NM(502), SITE(157400))))))}; invoke(t247446, NM(480), SITE(157401), t247447, uint32_t(3)); }); }); ({ const Value t247449[] = {Value(function(w17723, "", 1, {}, 2))}; invoke(t247448, NM(16), SITE(157402), t247449, uint32_t(1)); }); })); t247445->push(Value(Jmin(1.0, num(W9_104822)))); Value{t247445}; });
}
// end 149205
Value w17736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t247618 = get(self, NM(173), SITE(157484)); invoke(t247618, NM(101), SITE(157485), nullptr, uint32_t(0)); });
(void)({ Value t247620; t247620 = ({ const Value t247623 = ({ const Value t247621 = get(get(self, NM(537), SITE(157486)), NM(127), SITE(157487)); ({ const Value t247622[] = {TX(6811)}; invoke(t247621, NM(2820), SITE(157488), t247622, uint32_t(1)); }); }); if (t247623.none()) goto L247619; invoke(t247623, NM(2823), SITE(157489), nullptr, uint32_t(0)); }); L247619: t247620; });
return undefined;
}
// function 149350
Value w17745(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104946 = c.fn->held_()[0]; const Value back6_104958 = c.fn->held_()[1];  Value q2_105037 = c[0]; 
return Value(({ Value t248459 = ({ Value t248458 = get(q2_105037, NM(103), SITE(158312)); add(t248458, Value(G.PIECE_4692)); }); less(t248459, Value(((num(s2_104946) - num(back6_104958)) - 4.0)), 1); }));
}
// step 150721
Value w17894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rain2_105841 = c[0]; Value snow2_105842 = c[1]; Value dry6_105843 = c[2]; Value t250398 = c[3]; if (t250398.undef()) t250398 = Value(object()); const Value t250399 = t250398; needObject(t250399); Value t250400 = get(t250399, NM(807), SITE(160113)); if (t250400.undef()) t250400 = Value(12.0); Value T6_105844 = t250400; Value t250401 = get(t250399, NM(564), SITE(160114)); if (t250401.undef()) t250401 = Value(0.0); Value sand3_105845 = t250401; Value t250402 = get(t250399, NM(1413), SITE(160115)); if (t250402.undef()) t250402 = Value(0.0); Value soil_105846 = t250402; 
const Value t250403 = self; needObject(t250403); Value q2_105847 = get(t250403, NM(779), SITE(160116)); Value p_105848 = get(t250403, NM(124), SITE(160117)); Value D11_105849 = get(t250403, NM(1084), SITE(160118)); double dt_105850 = Jmin(0.05, num(get(q2_105847, NM(2649), SITE(160119)))); double v_105851 = std::fabs(num(({ const Value t250404 = get(q2_105847, NM(296), SITE(160120)); truthy(t250404) ? t250404 : Value(0.0); }))); Value W9_105852 = get(q2_105847, NM(2651), SITE(160121)); Value spray3_105853 = (truthy(dry6_105843) ? Value(0.0) : ({ const Value t250405 = get(q2_105847, NM(1804), SITE(160122)); truthy(t250405) ? t250405 : Value(0.0); })); Value heat_105854 = ({ const Value t250406 = get(q2_105847, NM(743), SITE(160123)); !t250406.none() ? t250406 : Value(1.0); }); Value pane10_105855 = add(T6_105844, Value(({ double t250408 = (16.0 * num(heat_105854)); (t250408 * (1.0 - (0.35 * num(({ const Value t250407[] = {Value((v_105851 / 50.0))}; call(G.clamp18_5006, undefined, t250407, uint32_t(1)); }))))); }))); bool melts_105856 = less(pane10_105855, Value(1.0), 1);
(void)({ const bool t250409 = true; set(self, NM(3741), Value(t250409), SITE(160124)); t250409; });
(void)({ const Value t250410 = get(self, NM(81), SITE(160125)); set(self, NM(1313), t250410, SITE(160126)); t250410; });
(void)({ const Value t250411 = (truthy(W9_105852) ? get(W9_105852, NM(81), SITE(160127)) : Value(0.0)); set(self, NM(81), t250411, SITE(160128)); t250411; });
Value turned3_105857 = ({ const Value t250414 = ({ const Value t250413 = W9_105852; !truthy(t250413) ? t250413 : Value(({ Value t250412 = get(W9_105852, NM(158), SITE(160129)); !equal(t250412, get(self, NM(158), SITE(160130))); })); }); !truthy(t250414) ? t250414 : get(W9_105852, NM(158), SITE(160131)); });
if (truthy(W9_105852)) {
(void)({ const Value t250415 = get(W9_105852, NM(158), SITE(160132)); set(self, NM(158), t250415, SITE(160133)); t250415; });
}
if (less(rain2_105841, Value(0.004), 1)) {
{
(void)({ const Value t250416 = self; const Value t250418 = get(t250416, NM(2989), SITE(160134)); const Value t250419 = add(t250418, Value(({ double t250421 = (dt_105850 * num(rain2_105841)); (t250421 * ({ double t250420 = (330.0 * num(get(p_105848, NM(2908), SITE(160135)))); (t250420 + ((70.0 * v_105851) * num(get(p_105848, NM(2063), SITE(160136))))); })); }))); set(t250416, NM(2989), t250419, SITE(160137)); t250419; });
while (less(get(self, NM(2989), SITE(160138)), Value(1.0), 3)) {
{
({ const Value t250422 = self; const Value t250424 = get(t250422, NM(2989), SITE(160139)); const double t250425 = (num(t250424) - 1.0); set(t250422, NM(2989), Value(t250425), SITE(160140)); t250425; });
Value c2_105867 = ({ const Value t250426 = self; invoke(t250426, NM(1134), SITE(160141), nullptr, uint32_t(0)); }); double w_105868 = ({ Value t250428 = ({ const Value t250427 = self; invoke(t250427, NM(1134), SITE(160142), nullptr, uint32_t(0)); }); (num(t250428) * num(get(p_105848, NM(678), SITE(160143)))); }); double u_105869 = ({ double t250430 = (num(({ const Value t250429 = self; invoke(t250429, NM(1134), SITE(160144), nullptr, uint32_t(0)); })) - 0.5); (t250430 * num(get(p_105848, NM(365), SITE(160145)))); });
if (truthy(({ const Value t250431 = self; ({ const Value t250432[] = {Value(u_105869), Value(w_105868)}; invoke(t250431, NM(446), SITE(160146), t250432, uint32_t(2)); }); }))) {
(void)({ const Value t250433 = self; ({ const Value t250434[] = {Value(u_105869), Value(w_105868), Value(({ double t250436 = (less(c2_105867, Value(0.62), 0) ? (0.09 + (0.12 * num(c2_105867))) : (less(c2_105867, Value(0.92), 0) ? (0.18 + (0.5 * (num(c2_105867) - 0.62))) : (0.34 + (0.2 * num(({ const Value t250435 = self; invoke(t250435, NM(1134), SITE(160147), nullptr, uint32_t(0)); })))))); (t250436 * (0.8 + (0.4 * num(rain2_105841)))); }))}; invoke(t250433, NM(104), SITE(160148), t250434, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t250437 = 0.0; set(self, NM(2989), Value(t250437), SITE(160149)); t250437; });
}
if (less(spray3_105853, Value(0.02), 1)) {
{
(void)({ const Value t250438 = self; const Value t250440 = get(t250438, NM(285), SITE(160150)); const Value t250441 = add(t250440, Value(((dt_105850 * num(spray3_105853)) * 420.0))); set(t250438, NM(285), t250441, SITE(160151)); t250441; });
while (less(get(self, NM(285), SITE(160152)), Value(1.0), 3)) {
{
({ const Value t250442 = self; const Value t250444 = get(t250442, NM(285), SITE(160153)); const double t250445 = (num(t250444) - 1.0); set(t250442, NM(285), Value(t250445), SITE(160154)); t250445; });
double w_105870 = ({ Value t250447 = ({ const Value t250446 = self; invoke(t250446, NM(1134), SITE(160155), nullptr, uint32_t(0)); }); (num(t250447) * num(get(p_105848, NM(678), SITE(160156)))); }); double u_105871 = ({ double t250449 = (num(({ const Value t250448 = self; invoke(t250448, NM(1134), SITE(160157), nullptr, uint32_t(0)); })) - 0.5); (t250449 * num(get(p_105848, NM(365), SITE(160158)))); });
if (truthy(({ const Value t250450 = self; ({ const Value t250451[] = {Value(u_105871), Value(w_105870)}; invoke(t250450, NM(446), SITE(160159), t250451, uint32_t(2)); }); }))) {
(void)({ const Value t250452 = self; ({ const Value t250453[] = {Value(u_105871), Value(w_105870), Value((0.06 + (0.1 * num(({ const Value t250454 = self; invoke(t250454, NM(1134), SITE(160160), nullptr, uint32_t(0)); })))))}; invoke(t250452, NM(104), SITE(160161), t250453, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t250455 = 0.0; set(self, NM(285), Value(t250455), SITE(160162)); t250455; });
}
if (truthy(get(self, NM(1398), SITE(160163)))) {
{
(void)({ const bool t250456 = false; set(self, NM(1398), Value(t250456), SITE(160164)); t250456; });
(void)({ const Value t250458 = ((less(T6_105844, Value(0.0), 0) && less(heat_105854, Value(0.3), 0)) ? ({ const Value t250457[] = {Value((-num(T6_105844))), Value(0.0), Value(7.0)}; call(G.ease8_5007, undefined, t250457, uint32_t(3)); }) : Value(0.0)); set(self, NM(512), t250458, SITE(160165)); t250458; });
}
} else {
if (truthy(({ const Value t250459 = get(self, NM(512), SITE(160166)); !truthy(t250459) ? t250459 : Value(less(pane10_105855, Value(0.0), 1)); }))) {
(void)({ const double t250460 = Jmax(0.0, (num(get(self, NM(512), SITE(160167))) - ((dt_105850 * Jmin(14.0, num(pane10_105855))) / 420.0))); set(self, NM(512), Value(t250460), SITE(160168)); t250460; });
}
}
if (less(snow2_105842, Value(0.01), 1)) {
{
double stick4_105872 = Jmax((melts_105856 ? 0.55 : 0.0), (less(T6_105844, Value((-5.0)), 0) ? ((v_105851 > 4.0) ? 0.05 : 0.35) : (less(T6_105844, Value((-1.0)), 0) ? 0.4 : 0.95))); Value wet7_105873 = ({ const Value t250461[] = {T6_105844, Value((-4.0)), Value(0.0)}; call(G.ease8_5007, undefined, t250461, uint32_t(3)); });
(void)({ const Value t250462 = self; const Value t250464 = get(t250462, NM(586), SITE(160169)); const Value t250465 = add(t250464, Value((({ double t250467 = (dt_105850 * num(snow2_105842)); (t250467 * ({ double t250466 = (190.0 * num(get(p_105848, NM(2908), SITE(160170)))); (t250466 + ((46.0 * v_105851) * num(get(p_105848, NM(2063), SITE(160171))))); })); }) * stick4_105872))); set(t250462, NM(586), t250465, SITE(160172)); t250465; });
while (less(get(self, NM(586), SITE(160173)), Value(1.0), 3)) {
{
({ const Value t250468 = self; const Value t250470 = get(t250468, NM(586), SITE(160174)); const double t250471 = (num(t250470) - 1.0); set(t250468, NM(586), Value(t250471), SITE(160175)); t250471; });
Value c2_105874 = ({ const Value t250472 = self; invoke(t250472, NM(1134), SITE(160176), nullptr, uint32_t(0)); }); double w_105875 = ({ Value t250474 = ({ const Value t250473 = self; invoke(t250473, NM(1134), SITE(160177), nullptr, uint32_t(0)); }); (num(t250474) * num(get(p_105848, NM(678), SITE(160178)))); }); double u_105876 = ({ double t250476 = (num(({ const Value t250475 = self; invoke(t250475, NM(1134), SITE(160179), nullptr, uint32_t(0)); })) - 0.5); (t250476 * num(get(p_105848, NM(365), SITE(160180)))); });
if (truthy(({ const Value t250477 = self; ({ const Value t250478[] = {Value(u_105876), Value(w_105875)}; invoke(t250477, NM(446), SITE(160181), t250478, uint32_t(2)); }); }))) {
(void)({ const Value t250479 = self; ({ const Value t250480[] = {Value(u_105876), Value(w_105875), Value(({ double t250481 = (0.14 + ((0.18 * num(c2_105874)) * num(c2_105874))); (t250481 * (1.0 + (0.5 * num(wet7_105873)))); })), Value((melts_105856 ? ({ double t250483 = (1.5 + (9.0 * num(({ const Value t250482 = self; invoke(t250482, NM(1134), SITE(160182), nullptr, uint32_t(0)); })))); (t250483 / Jmax(1.0, (num(pane10_105855) * 0.2))); }) : ((less(T6_105844, Value((-5.0)), 0) && (v_105851 > 4.0)) ? 0.5 : 0.0)))}; invoke(t250479, NM(3743), SITE(160183), t250480, uint32_t(4)); }); });
}
}
}
}
} else {
(void)({ const double t250484 = 0.0; set(self, NM(586), Value(t250484), SITE(160184)); t250484; });
}
if (((!truthy(dry6_105843) && less(rain2_105841, Value(0.01), 0)) && less(snow2_105842, Value(0.01), 0))) {
{
if ((less(T6_105844, Value(12.0), 1) && (v_105851 > 14.0))) {
{
(void)({ const Value t250485 = self; const Value t250487 = get(t250485, NM(3739), SITE(160185)); const Value t250488 = add(t250487, Value(((dt_105850 * v_105851) / 2600.0))); set(t250485, NM(3739), t250488, SITE(160186)); t250488; });
if (less(get(self, NM(3739), SITE(160187)), Value(1.0), 1)) {
{
(void)({ const double t250490 = (-num(({ const Value t250489 = self; invoke(t250489, NM(1134), SITE(160188), nullptr, uint32_t(0)); }))); set(self, NM(3739), Value(t250490), SITE(160189)); t250490; });
double w_105877 = ({ double t250492 = (0.1 + (0.8 * num(({ const Value t250491 = self; invoke(t250491, NM(1134), SITE(160190), nullptr, uint32_t(0)); })))); (t250492 * num(get(p_105848, NM(678), SITE(160191)))); }); double u_105878 = ({ double t250494 = (num(({ const Value t250493 = self; invoke(t250493, NM(1134), SITE(160192), nullptr, uint32_t(0)); })) - 0.5); (t250494 * num(get(p_105848, NM(365), SITE(160193)))); });
if (truthy(({ const bool t250497 = less(get(self, NM(126), SITE(160194)), Value(14.0), 0); !t250497 ? Value(t250497) : ({ const Value t250495 = self; ({ const Value t250496[] = {Value(u_105878), Value(w_105877)}; invoke(t250495, NM(446), SITE(160195), t250496, uint32_t(2)); }); }); }))) {
(void)({ const Value t250498 = self; ({ const Value t250499[] = {Value(u_105878), Value(w_105877), Value((0.1 + (0.22 * Jpow(num(({ const Value t250500 = self; invoke(t250500, NM(1134), SITE(160196), nullptr, uint32_t(0)); })), 2.0)))), Value(2.0)}; invoke(t250498, NM(307), SITE(160197), t250499, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const double t250503 = Jmin(1.0, num(({ Value t250502 = get(self, NM(915), SITE(160198)); add(t250502, Value((dt_105850 * ({ double t250501 = ((v_105851 * num(soil_105846)) / 30000.0); (t250501 + (num(sand3_105845) / 50.0)); })))); }))); set(self, NM(915), Value(t250503), SITE(160199)); t250503; });
}
} else {
if (truthy(get(self, NM(915), SITE(160200)))) {
(void)({ const double t250505 = Jmax(0.0, ({ Value t250504 = get(self, NM(915), SITE(160201)); (num(t250504) - ((dt_105850 * num(add(rain2_105841, Value((0.3 * num(snow2_105842)))))) / 12.0)); })); set(self, NM(915), Value(t250505), SITE(160202)); t250505; });
}
}
{
double w_105879 = ((less(rain2_105841, Value(0.01), 1) || (less(snow2_105842, Value(0.01), 1) && less(T6_105844, Value(0.0), 1))) ? 1.0 : 0.0);
(void)({ const Value t250512 = ({ const Value t250506[] = {Value(({ Value t250511 = ({ Value t250508 = ({ const Value t250507 = get(self, NM(3740), SITE(160203)); truthy(t250507) ? t250507 : Value(0.0); }); add(t250508, Value((dt_105850 * (truthy(w_105879) ? (num(add(rain2_105841, snow2_105842)) * 0.5) : (-(0.01 + (0.004 * v_105851))))))); }); (num(t250511) - ({ double t250510 = (dt_105850 * num(({ const Value t250509[] = {Value(v_105851), Value(9.0), Value(25.0)}; call(G.ease8_5007, undefined, t250509, uint32_t(3)); }))); (t250510 * (less(get(self, NM(3740), SITE(160204)), Value(0.15), 1) ? 0.5 : 0.0)); })); }))}; call(G.clamp18_5006, undefined, t250506, uint32_t(1)); }); set(self, NM(3740), t250512, SITE(160205)); t250512; });
}
if ((!truthy(get(self, NM(126), SITE(160206))) && !truthy(({ const Value t250513 = W9_105852; !truthy(t250513) ? t250513 : get(W9_105852, NM(1136), SITE(160207)); })))) {
return undefined;
}
const Value t250514 = self; needObject(t250514); Value head6_105858 = get(t250514, NM(255), SITE(160208)); Value next3_105859 = get(t250514, NM(113), SITE(160209));
(void)({ const Value t250515 = head6_105858; ({ const Value t250516[] = {Value((-1.0))}; invoke(t250515, NM(204), SITE(160210), t250516, uint32_t(1)); }); });
{ double i_105880 = 0.0;
for (; ({ double t250518 = i_105880; less(Value(t250518), get(self, NM(126), SITE(160211)), 0); }); (i_105880 = (i_105880 + 1.0))) {
{
Value c2_105881 = ({ const Value t250519 = self; ({ const Value t250520[] = {element(D11_105849, ({ double t250521 = i_105880; (t250521 * G.S21_5010); })), element(D11_105849, (({ double t250522 = i_105880; (t250522 * G.S21_5010); }) + 1.0))}; invoke(t250519, NM(1734), SITE(160212), t250520, uint32_t(2)); }); });
(void)({ double t250524 = i_105880; ({ const Value t250523 = element(head6_105858, c2_105881); put(next3_105859, Value(t250524), t250523); t250523; }); });
(void)({ const double t250525 = i_105880; put(head6_105858, c2_105881, Value(t250525)); t250525; });
}
} }
double heavy2_105860 = (((380.0 * 9.81) * num(get(p_105848, NM(2063), SITE(160213)))) * 0.000001); double air_105861 = (((0.22 * v_105851) * v_105851) * 0.0001); double grip2_105862 = (0.0435 * 0.01); double slow5_105863 = 0.0022; double away3_105864 = (truthy(({ const Value t250527 = dry6_105843; truthy(t250527) ? t250527 : Value(less(rain2_105841, Value(0.01), 0)); })) ? ({ double t250526 = ((dt_105850 * (0.0011 + (0.00022 * v_105851))) * (truthy(dry6_105843) ? 1.8 : 1.0)); (t250526 * (truthy(get(q2_105847, NM(743), SITE(160214))) ? 1.3 : 1.0)); }) : 0.0);
double e__105865 = (0.77 * air_105861); double small11_105866 = ((std::sqrt(((e__105865 * e__105865) + ((4.0 * heavy2_105860) * grip2_105862))) - e__105865) / (2.0 * heavy2_105860));
{ double i_105882 = (num(get(self, NM(126), SITE(160215))) - 1.0);
for (; (i_105882 >= 0.0); (i_105882 = (i_105882 - 1.0))) {
{
double o_105883 = ({ double t250529 = i_105882; (t250529 * G.S21_5010); });
Value r4_105884 = element(D11_105849, (o_105883 + 2.0));
if (less(r4_105884, Value(0.0), 2)) {
continue;
}
if ((less(element(D11_105849, (o_105883 + 6.0)), Value(0.0), 1) && (({ const Value t250530 = D11_105849; const Value t250531 = Value((o_105883 + 6.0)); const Value t250532 = element(t250530, t250531); const double t250533 = (num(t250532) - dt_105850); put(t250530, t250531, Value(t250533)); t250533; }) <= 0.0))) {
{
if ((equal(element(D11_105849, (o_105883 + 7.0)), Value(1.0)) && melts_105856)) {
{
(void)({ const double t250534 = 0.0; put(D11_105849, Value((o_105883 + 7.0)), Value(t250534)); t250534; });
(void)(r4_105884 = Value(({ const double t250535 = (num(r4_105884) * 0.6); put(D11_105849, Value((o_105883 + 2.0)), Value(t250535)); t250535; })));
}
} else {
{
(void)({ const double t250536 = 0.0; put(D11_105849, Value((o_105883 + 2.0)), Value(t250536)); t250536; });
continue;
}
}
}
}
Value kind3_105885 = element(D11_105849, (o_105883 + 7.0));
if (less(kind3_105885, Value(1.0), 1)) {
continue;
}
if (truthy(({ const Value t250538 = ({ const Value t250537 = kind3_105885; !truthy(t250537) ? t250537 : Value(melts_105856); }); !truthy(t250538) ? t250538 : Value(!truthy(element(D11_105849, (o_105883 + 6.0)))); }))) {
(void)({ const double t250541 = (4.0 + ({ double t250540 = ({ double t250539 = (50.0 * num(r4_105884)); (t250539 * num(add(Value(0.5), element(D11_105849, (o_105883 + 3.0))))); }); (t250540 / Jmax(1.0, (num(pane10_105855) * 0.2))); })); put(D11_105849, Value((o_105883 + 6.0)), Value(t250541)); t250541; });
}
if (truthy(({ const double t250542 = away3_105864; !truthy(t250542) ? Value(t250542) : Value(!truthy(kind3_105885)); }))) {
{
(void)(r4_105884 = Value(({ const double t250544 = ({ Value t250543 = r4_105884; (num(t250543) - (away3_105864 * (less(r4_105884, Value(0.14), 0) ? 1.0 : 0.5))); }); put(D11_105849, Value((o_105883 + 2.0)), Value(t250544)); t250544; })));
if (less(r4_105884, Value(0.08), 0)) {
{
(void)({ const double t250545 = 0.0; put(D11_105849, Value((o_105883 + 2.0)), Value(t250545)); t250545; });
continue;
}
}
}
}
if (((less(r4_105884, Value(small11_105866), 0) && !truthy(element(D11_105849, (o_105883 + 4.0)))) && !truthy(element(D11_105849, (o_105883 + 5.0))))) {
continue;
}
Value u_105886 = element(D11_105849, o_105883); Value w_105887 = element(D11_105849, (o_105883 + 1.0)); double h4_105888 = (num(w_105887) / num(get(p_105848, NM(678), SITE(160216)))); double U2_105889 = ((0.26 + (0.42 * num(({ const Value t250546[] = {Value(h4_105888), Value(0.02), Value(0.45)}; call(G.ease8_5007, undefined, t250546, uint32_t(3)); })))) + (0.1 * h4_105888)); double fa_105890 = ({ double t250547 = (((air_105861 * U2_105889) * U2_105889) * num(r4_105884)); (t250547 * num(r4_105884)); }); double fw_105891 = (fa_105890 - ({ double t250549 = ({ double t250548 = (heavy2_105860 * num(r4_105884)); (t250548 * num(r4_105884)); }); (t250549 * num(r4_105884)); })); double s2_105892 = (num(u_105886) / (num(get(p_105848, NM(365), SITE(160217))) / 2.0)); double fu_105893 = ((fa_105890 * s2_105892) * (0.75 - (0.35 * h4_105888))); double F6_105894 = std::sqrt(((fu_105893 * fu_105893) + (fw_105891 * fw_105891))); double hold4_105895 = ({ double t250552 = ({ double t250551 = (grip2_105862 * num(r4_105884)); (t250551 * (truthy(({ const Value t250550 = element(D11_105849, (o_105883 + 4.0)); truthy(t250550) ? t250550 : element(D11_105849, (o_105883 + 5.0)); })) ? 0.62 : 1.0)); }); (t250552 * (truthy(kind3_105885) ? 1.5 : 1.0)); });
if ((F6_105894 <= hold4_105895)) {
{
(void)({ const double t250554 = ({ const double t250553 = 0.0; put(D11_105849, Value((o_105883 + 5.0)), Value(t250553)); t250553; }); put(D11_105849, Value((o_105883 + 4.0)), Value(t250554)); t250554; });
continue;
}
}
double V5_105896 = Jmin(75.0, (((F6_105894 - hold4_105895) / (slow5_105863 * num(r4_105884))) * 100.0)); double bend4_105897 = ({ double t250557 = (std::sin(({ double t250555 = (num(w_105887) * 0.55); (t250555 + (num(element(D11_105849, (o_105883 + 3.0))) * 40.0)); })) * 0.28); (t250557 + (std::sin(({ double t250556 = (num(u_105886) * 0.9); (t250556 + (num(element(D11_105849, (o_105883 + 3.0))) * 90.0)); })) * 0.14)); }); double a2_105898 = (fu_105893 / F6_105894); double b_105899 = (fw_105891 / F6_105894);
Value vu_105900 = Value((V5_105896 * (a2_105898 - (b_105899 * bend4_105897)))); Value vw_105901 = Value((V5_105896 * (b_105899 + (a2_105898 * bend4_105897))));
double f3_105902 = (1.0 - std::exp(((-dt_105850) * 9.0)));
(void)(vu_105900 = ({ const Value t250558 = D11_105849; const Value t250559 = Value((o_105883 + 4.0)); const Value t250560 = element(t250558, t250559); const Value t250561 = add(t250560, Value((({ Value t250562 = vu_105900; (num(t250562) - num(element(D11_105849, (o_105883 + 4.0)))); }) * f3_105902))); put(t250558, t250559, t250561); t250561; }));
(void)(vw_105901 = ({ const Value t250563 = D11_105849; const Value t250564 = Value((o_105883 + 5.0)); const Value t250565 = element(t250563, t250564); const Value t250566 = add(t250565, Value((({ Value t250567 = vw_105901; (num(t250567) - num(element(D11_105849, (o_105883 + 5.0)))); }) * f3_105902))); put(t250563, t250564, t250566); t250566; }));
Value nu_105903 = add(u_105886, Value((num(vu_105900) * dt_105850))); Value nw_105904 = add(w_105887, Value((num(vw_105901) * dt_105850)));
if (((less(nw_105904, Value((-4.0)), 0) || less(nw_105904, add(get(p_105848, NM(678), SITE(160218)), Value(1.0)), 1)) || less(({ const Value t250568 = p_105848; ({ const Value t250569[] = {nu_105903, nw_105904}; invoke(t250568, NM(647), SITE(160219), t250569, uint32_t(2)); }); }), Value((-1.0)), 0))) {
{
(void)({ const double t250570 = 0.0; put(D11_105849, Value((o_105883 + 2.0)), Value(t250570)); t250570; });
continue;
}
}
(void)({ const Value t250571 = nu_105903; put(D11_105849, Value(o_105883), t250571); t250571; });
(void)({ const Value t250572 = nw_105904; put(D11_105849, Value((o_105883 + 1.0)), t250572); t250572; });
double c0_105905 = std::floor(num(({ const Value t250573[] = {Value(({ Value t250574 = add(nu_105903, Value((num(get(p_105848, NM(365), SITE(160220))) / 2.0))); (num(t250574) / G.CELL17_5011); })), Value(0.0), Value((G.GX_5012 - 1.0))}; call(G.clamp18_5006, undefined, t250573, uint32_t(3)); }))); double c1_105906 = std::floor(num(({ const Value t250575[] = {Value((num(nw_105904) / G.CELL17_5011)), Value(0.0), Value((G.GW2_5013 - 1.0))}; call(G.clamp18_5006, undefined, t250575, uint32_t(3)); })));
double all6_105907 = ({ double t250577 = ({ Value t250576 = r4_105884; (num(t250576) * num(r4_105884)); }); (t250577 * num(r4_105884)); });
{ double y_105909 = Jmax(0.0, (c1_105906 - 1.0));
for (; ({ double t250579 = y_105909; (t250579 <= Jmin((G.GW2_5013 - 1.0), (c1_105906 + 1.0))); }); (y_105909 = (y_105909 + 1.0))) {
{ double x_105910 = Jmax(0.0, (c0_105905 - 1.0));
for (; ({ double t250581 = x_105910; (t250581 <= Jmin((G.GX_5012 - 1.0), (c0_105905 + 1.0))); }); (x_105910 = (x_105910 + 1.0))) {
{ Value j_105911 = element(head6_105858, ({ double t250584 = ({ double t250583 = y_105909; (t250583 * G.GX_5012); }); (t250584 + x_105910); }));
for (; less(j_105911, Value(0.0), 3); (void)(j_105911 = element(next3_105859, j_105911))) {
if (({ Value t250585 = j_105911; !equal(t250585, Value(i_105882)); })) {
{
double e_105912 = ({ Value t250586 = j_105911; (num(t250586) * G.S21_5010); }); Value m3_105913 = element(D11_105849, (e_105912 + 2.0));
if (((less(m3_105913, Value(0.0), 2) || less(element(D11_105849, (e_105912 + 7.0)), Value(0.0), 1)) || less(m3_105913, r4_105884, 1))) {
continue;
}
double du_105914 = (num(element(D11_105849, e_105912)) - num(nu_105903)); double dw_105915 = (num(element(D11_105849, (e_105912 + 1.0))) - num(nw_105904)); Value near14_105916 = ({ Value t250587 = r4_105884; add(t250587, Value((num(m3_105913) * 0.7))); });
if ((((du_105914 * du_105914) + (dw_105915 * dw_105915)) < (num(near14_105916) * num(near14_105916)))) {
{
(void)(all6_105907 = ({ double t250588 = all6_105907; (t250588 + ((num(m3_105913) * num(m3_105913)) * num(m3_105913))); }));
(void)({ const double t250589 = 0.0; put(D11_105849, Value((e_105912 + 2.0)), Value(t250589)); t250589; });
}
}
}
}
} }
} }
} }
double way4_105908 = (({ Value t250590 = vu_105900; Jhypot(num(t250590), num(vw_105901)); }) * dt_105850);
if ((less(r4_105884, Value(0.26), 1) && less(({ const Value t250591 = self; invoke(t250591, NM(1134), SITE(160221), nullptr, uint32_t(0)); }), Value((way4_105908 * 0.55)), 0))) {
{
double m3_105917 = ({ Value t250593 = r4_105884; (num(t250593) * (0.2 + (0.28 * num(({ const Value t250592 = self; invoke(t250592, NM(1134), SITE(160222), nullptr, uint32_t(0)); }))))); });
(void)(all6_105907 = (all6_105907 - ((m3_105917 * m3_105917) * m3_105917)));
(void)({ const Value t250594 = self; ({ const Value t250595[] = {Value((num(u_105886) - (num(vu_105900) * 0.01))), Value((num(w_105887) - (num(vw_105901) * 0.01))), Value(m3_105917)}; invoke(t250594, NM(307), SITE(160223), t250595, uint32_t(3)); }); });
}
}
(void)({ const double t250596 = Jmin(0.62, Jcbrt(Jmax(0.000001, all6_105907))); put(D11_105849, Value((o_105883 + 2.0)), Value(t250596)); t250596; });
}
} }
if (({ Value t250597 = get(self, NM(81), SITE(160224)); !equal(t250597, get(self, NM(1313), SITE(160225))); })) {
(void)({ const Value t250598 = self; ({ const Value t250599[] = {W9_105852, turned3_105857, rain2_105841}; invoke(t250598, NM(180), SITE(160226), t250599, uint32_t(3)); }); });
}
{ double i_105918 = (num(get(self, NM(126), SITE(160227))) - 1.0);
for (; (i_105918 >= 0.0); (i_105918 = (i_105918 - 1.0))) {
if (less(element(D11_105849, (({ double t250601 = i_105918; (t250601 * G.S21_5010); }) + 2.0)), Value(0.0), 2)) {
(void)({ const Value t250602 = self; ({ const Value t250603[] = {Value(i_105918)}; invoke(t250602, NM(1131), SITE(160228), t250603, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 151661
Value w17952(const Call& c) { (void)c;     Value a2_106344 = c[0]; Value p_106345 = c[1]; 
return add(a2_106344, element(p_106345, 0.0));
}
// canopy 153187
Value w18064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106909 = c[0]; Value dt_106910 = c[1]; Value v_106911 = c[2]; 
Value c2_106912 = get(self, NM(1930), SITE(162267));
if (!truthy(c2_106912)) {
return undefined;
}
(void)({ const Value t253296 = c2_106912; const Value t253298 = get(t253296, NM(174), SITE(162268)); const Value t253299 = add(t253298, dt_106910); set(t253296, NM(174), t253299, SITE(162269)); t253299; });
if (truthy(get(c2_106912, NM(2053), SITE(162270)))) {
{
(void)({ const Value t253300 = c2_106912; const Value t253302 = get(t253300, NM(2877), SITE(162271)); const double t253303 = (num(t253302) - ({ Value t253304 = get(c2_106912, NM(2877), SITE(162272)); (num(t253304) * Jmin(1.0, (num(dt_106910) * 1.6))); })); set(t253300, NM(2877), Value(t253303), SITE(162273)); t253303; });
(void)({ const Value t253305 = c2_106912; const Value t253307 = get(t253305, NM(866), SITE(162274)); const Value t253308 = add(t253307, Value((({ double t253309 = ((-G.G16_5034) * 0.22); (t253309 - (num(get(c2_106912, NM(866), SITE(162275))) * 0.9)); }) * num(dt_106910)))); set(t253305, NM(866), t253308, SITE(162276)); t253308; });
(void)({ const Value t253310 = c2_106912; const Value t253312 = get(t253310, NM(7), SITE(162277)); const Value t253313 = add(t253312, Value((num(({ Value t253314 = get(c2_106912, NM(2877), SITE(162278)); add(t253314, Value((num(get(self, NM(505), SITE(162279))) * 0.6))); })) * num(dt_106910)))); set(t253310, NM(7), t253313, SITE(162280)); t253313; });
(void)({ const double t253316 = Jmax(0.12, num(({ Value t253315 = get(c2_106912, NM(8), SITE(162281)); add(t253315, Value((num(get(c2_106912, NM(866), SITE(162282))) * num(dt_106910)))); }))); set(c2_106912, NM(8), Value(t253316), SITE(162283)); t253316; });
(void)({ const Value t253317 = c2_106912; const Value t253319 = get(t253317, NM(60), SITE(162284)); const Value t253320 = add(t253319, Value((num(dt_106910) * (less(get(c2_106912, NM(8), SITE(162285)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t253317, NM(60), t253320, SITE(162286)); t253320; });
return undefined;
}
}
double want_106913 = (truthy(get(self, NM(2210), SITE(162288))) ? 0.0 : ({ Value t253323 = ({ const Value t253321[] = {Value((num(get(c2_106912, NM(174), SITE(162287))) / 0.55))}; call(G.ease10_5039, undefined, t253321, uint32_t(1)); }); (num(t253323) * num(({ const Value t253322[] = {Value(((num(v_106911) - 4.0) / 7.0))}; call(G.clamp21_5037, undefined, t253322, uint32_t(1)); }))); })); double W9_106914 = 2.3; double size2_106915 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t253324 = get(get(self, NM(3763), SITE(162289)), NM(2529), SITE(162290)); truthy(t253324) ? t253324 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_106916 = add(get(get(get(self, NM(3464), SITE(162291)), NM(1930), SITE(162292)), NM(8), SITE(162293)), Value(0.1));
(void)({ const Value t253325 = c2_106912; const Value t253327 = get(t253325, NM(280), SITE(162294)); const Value t253328 = add(t253327, Value(({ double t253329 = (want_106913 - num(get(c2_106912, NM(280), SITE(162295)))); (t253329 * Jmin(1.0, (num(dt_106910) * (less(Value(want_106913), get(c2_106912, NM(280), SITE(162296)), 1) ? 14.0 : 2.2)))); }))); set(t253325, NM(280), t253328, SITE(162297)); t253328; });
(void)({ const Value t253330 = c2_106912; const Value t253332 = get(t253330, NM(3788), SITE(162298)); const Value t253333 = add(t253332, Value((({ double t253338 = ({ double t253334 = (((-num(get(c2_106912, NM(60), SITE(162299)))) * W9_106914) * W9_106914); (t253334 - (num(get(c2_106912, NM(3788), SITE(162300))) * 0.35)); }); (t253338 + ({ double t253337 = ({ double t253336 = (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 7.0); (t253336 * num(({ const Value t253335[] = {Value((num(v_106911) / 30.0))}; call(G.clamp21_5037, undefined, t253335, uint32_t(1)); }))); }); (t253337 * num(get(c2_106912, NM(280), SITE(162301)))); })); }) * num(dt_106910)))); set(t253330, NM(3788), t253333, SITE(162302)); t253333; });
(void)({ const Value t253341 = ({ const Value t253339[] = {({ Value t253340 = get(c2_106912, NM(60), SITE(162303)); add(t253340, Value((num(get(c2_106912, NM(3788), SITE(162304))) * num(dt_106910)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp21_5037, undefined, t253339, uint32_t(3)); }); set(c2_106912, NM(60), t253341, SITE(162305)); t253341; });
(void)({ const double t253342 = (size2_106915 / 2.0); set(c2_106912, NM(61), Value(t253342), SITE(162306)); t253342; });
bool down5_106917 = (less(get(c2_106912, NM(280), SITE(162307)), Value(0.35), 0) && less(get(c2_106912, NM(174), SITE(162308)), Value(0.6), 1));
(void)({ const double t253344 = Jmin((3.2 + (size2_106915 * 2.2)), (0.5 + ({ Value t253343 = get(c2_106912, NM(174), SITE(162309)); (num(t253343) * Jmax(8.0, (num(v_106911) * 0.7))); }))); set(c2_106912, NM(473), Value(t253344), SITE(162310)); t253344; });
(void)({ const double t253351 = (down5_106917 ? Jmax(0.1, ({ Value t253345 = get(c2_106912, NM(140), SITE(162311)); (num(t253345) - (num(dt_106910) * 1.1)); })) : ({ double t253350 = ((({ Value t253346 = get(c2_106912, NM(61), SITE(162312)); (num(t253346) * num(get(c2_106912, NM(280), SITE(162313)))); }) * 0.9) + 0.05); Jmax(t253350, num(({ const Value t253347[] = {get(c2_106912, NM(140), SITE(162314)), ({ Value t253349 = add(y02_106916, Value(0.25)); add(t253349, Value(({ double t253348 = std::sin(num(get(c2_106912, NM(60), SITE(162315)))); (t253348 * num(get(c2_106912, NM(473), SITE(162316)))); }))); }), Value(Jmin(1.0, (num(dt_106910) * 9.0)))}; call(G.mix12_5038, undefined, t253347, uint32_t(3)); }))); })); set(c2_106912, NM(140), Value(t253351), SITE(162317)); t253351; });
return undefined;
}
// car 153529
Value w18076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107054 = c[0]; Value v_107055 = c[1]; Value look7_107056 = c[2]; 
if (!truthy(get(self, NM(3464), SITE(162651)))) {
return undefined;
}
Value g_107057 = get(self, NM(3464), SITE(162652)); Value k_107058 = get(v_107055, NM(152), SITE(162653)); Value p_107059 = get(self, NM(2040), SITE(162654)); Value c2_107060 = get(self, NM(2210), SITE(162655)); bool on14_107061 = less(get(self, NM(677), SITE(162656)), Value(0.0), 1); Value ox_107062 = ({ const Value t253727 = v_107055; ({ const Value t253728[] = {get(self, NM(321), SITE(162657))}; invoke(t253727, NM(481), SITE(162658), t253728, uint32_t(1)); }); }); Value y_107063 = get(v_107055, NM(8), SITE(162659)); Value t_107064 = get(self, NM(219), SITE(162660)); Value o_107065 = get(self, NM(2069), SITE(162661));
(void)({ const Value t253729 = x_107054; invoke(t253729, NM(35), SITE(162662), nullptr, uint32_t(0)); });
if (on14_107061) {
{
if (less(get(p_107059, NM(376), SITE(162663)), Value(0.002), 1)) {
(void)f18077(Value(0.0), Value((-num(get(p_107059, NM(376), SITE(162664))))), x_107054, ox_107062, k_107058, y_107063);
}
if (less(get(p_107059, NM(898), SITE(162665)), Value(0.002), 1)) {
(void)({ Value t253731 = ({ Value t253730 = get(g_107057, NM(149), SITE(162666)); add(t253730, Value((num(get(g_107057, NM(3468), SITE(162667))) * 0.3))); }); f18077(t253731, get(p_107059, NM(898), SITE(162668)), x_107054, ox_107062, k_107058, y_107063); });
}
if (truthy(({ const Value t253732 = get(self, NM(2270), SITE(162669)); !truthy(t253732) ? t253732 : get(get(self, NM(2270), SITE(162670)), NM(145), SITE(162671)); }))) {
(void)({ Value t253733 = get(g_107057, NM(149), SITE(162672)); f18077(t253733, Value((num(get(get(self, NM(2270), SITE(162673)), NM(145), SITE(162674))) * 0.13)), x_107054, ox_107062, k_107058, y_107063); });
}
if (truthy(({ const Value t253734 = c2_107060; !truthy(t253734) ? t253734 : get(c2_107060, NM(2954), SITE(162675)); }))) {
{
(void)({ const Value t253735 = x_107054; ({ const Value t253736[] = {Value(0.0), y_107063}; invoke(t253735, NM(187), SITE(162676), t253736, uint32_t(2)); }); });
(void)({ const Value t253737 = x_107054; ({ const Value t253738[] = {Value(1.0), ({ const Value t253739[] = {Value(1.0), Value(0.42), get(c2_107060, NM(2954), SITE(162677))}; call(G.mix12_5038, undefined, t253739, uint32_t(3)); })}; invoke(t253737, NM(188), SITE(162678), t253738, uint32_t(2)); }); });
(void)({ const Value t253740 = x_107054; ({ const Value t253741[] = {Value(0.0), Value((-num(y_107063)))}; invoke(t253740, NM(187), SITE(162679), t253741, uint32_t(2)); }); });
}
}
}
}
double small11_107067 = ((((std::fabs(num(get(p_107059, NM(2450), SITE(162682)))) * num(k_107058)) < 0.35) && (std::fabs(num(get(p_107059, NM(2450), SITE(162683)))) > 0.0001)) ? (Jsign(num(get(p_107059, NM(2450), SITE(162680)))) * 0.35) : ((num(get(p_107059, NM(2450), SITE(162681))) * num(k_107058)) * 0.5)); double dy_107068 = (on14_107061 ? ((num(({ Value t253744 = ({ Value t253742 = get(p_107059, NM(3759), SITE(162684)); add(t253742, get(p_107059, NM(1053), SITE(162685))); }); add(t253744, ({ const Value t253743 = get(self, NM(3827), SITE(162686)); truthy(t253743) ? t253743 : Value(0.0); })); })) * num(k_107058)) + small11_107067) : 0.0);
(void)({ const double t253746 = (truthy(get(self, NM(2260), SITE(162692))) ? (truthy(get(get(self, NM(2260), SITE(162690)), NM(81), SITE(162691))) ? (num(lengthOf(get(({ Value t253745 = G.ART2_708; element(t253745, get(self, NM(532), SITE(162687))); }), NM(236), SITE(162688)), SITE(162689))) - 1.0) : 0.0) : (-1.0)); set(o_107065, NM(212), Value(t253746), SITE(162693)); t253746; });
Value J4_107069 = ({ const bool t253747 = (on14_107061 && !truthy(c2_107060)); !t253747 ? Value(t253747) : get(self, NM(3197), SITE(162694)); });
(void)({ const double t253750 = ({ double t253749 = (truthy(({ const Value t253748 = get(self, NM(2260), SITE(162696)); !truthy(t253748) ? t253748 : Value(on14_107061); })) ? (num(get(p_107059, NM(3760), SITE(162695))) * 0.5) : 0.0); (t253749 - num((truthy(J4_107069) ? get(J4_107069, NM(898), SITE(162697)) : Value(0.0)))); }); set(o_107065, NM(434), Value(t253750), SITE(162698)); t253750; });
(void)({ const Value t253757 = (!on14_107061 ? Value(0.0) : (truthy(c2_107060) ? Value((num(get(p_107059, NM(380), SITE(162699))) * 0.5)) : ({ Value t253756 = ({ Value t253755 = ({ Value t253752 = get(p_107059, NM(380), SITE(162700)); add(t253752, Value(({ Value t253751 = get(p_107059, NM(2450), SITE(162701)); (num(t253751) / num(get(self, NM(435), SITE(162702)))); }))); }); add(t253755, Value((truthy(get(self, NM(2260), SITE(162707))) ? ({ double t253754 = ({ double t253753 = (truthy(get(get(self, NM(2260), SITE(162703)), NM(81), SITE(162704))) ? (-1.0) : 1.0); (t253753 * num(get(p_107059, NM(3760), SITE(162705)))); }); (t253754 / num(get(self, NM(435), SITE(162706)))); }) : 0.0))); }); add(t253756, (truthy(J4_107069) ? get(J4_107069, NM(865), SITE(162708)) : Value(0.0))); }))); set(o_107065, NM(380), t253757, SITE(162709)); t253757; });
(void)({ const Value t253758 = get(p_107059, NM(374), SITE(162710)); set(o_107065, NM(374), t253758, SITE(162711)); t253758; });
(void)({ const Value t253759 = get(p_107059, NM(710), SITE(162712)); set(o_107065, NM(444), t253759, SITE(162713)); t253759; });
(void)({ const Value t253760 = get(self, NM(441), SITE(162714)); set(o_107065, NM(441), t253760, SITE(162715)); t253760; });
if (less(get(self, NM(441), SITE(162716)), Value(0.0), 1)) {
(void)({ const Value t253761 = o_107065; const Value t253763 = get(t253761, NM(380), SITE(162717)); const double t253764 = (num(t253763) - 0.055); set(t253761, NM(380), Value(t253764), SITE(162718)); t253764; });
}
(void)({ const Value t253765 = get(p_107059, NM(362), SITE(162719)); set(o_107065, NM(362), t253765, SITE(162720)); t253765; });
if ((((!truthy(get(self, NM(3828), SITE(162721))) || ({ Value t253766 = element(get(self, NM(3828), SITE(162722)), 0.0); !equal(t253766, get(self, NM(532), SITE(162723))); })) || ({ Value t253767 = element(get(self, NM(3828), SITE(162724)), 1.0); !equal(t253767, get(self, NM(1757), SITE(162725))); })) || ({ Value t253768 = element(get(self, NM(3828), SITE(162726)), 3.0); !equal(t253768, Value(!!truthy(get(self, NM(281), SITE(162727))))); }))) {
(void)({ const Value t253771 = listed({get(self, NM(532), SITE(162728)), get(self, NM(1757), SITE(162729)), ({ const Value t253769[] = {get(self, NM(532), SITE(162730)), get(self, NM(1757), SITE(162731)), ({ const Value t253770 = get(self, NM(1092), SITE(162732)); !truthy(t253770) ? t253770 : Value(!truthy(get(self, NM(281), SITE(162733)))); })}; call(G.racer_729, undefined, t253769, uint32_t(3)); }), Value(!!truthy(get(self, NM(281), SITE(162734))))}); set(self, NM(3828), t253771, SITE(162735)); t253771; });
}
(void)({ const Value t253772 = (truthy(get(self, NM(3822), SITE(162737))) ? G.DRIVES_730 : element(get(self, NM(3828), SITE(162736)), 2.0)); set(o_107065, NM(425), t253772, SITE(162738)); t253772; });
(void)({ const bool t253773 = less(get(t_107064, NM(392), SITE(162739)), Value(0.05), 1); set(o_107065, NM(392), Value(t253773), SITE(162740)); t253773; });
if (equal(get(self, NM(83), SITE(162741)), TX(529))) {
{
(void)({ const Value t253774 = get(p_107059, NM(411), SITE(162742)); set(o_107065, NM(411), t253774, SITE(162743)); t253774; });
(void)({ const Value t253777 = (truthy(c2_107060) ? Value(0.0) : ({ const Value t253775[] = {Value(((num(({ const Value t253776 = get(t_107064, NM(0), SITE(162744)); truthy(t253776) ? t253776 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp21_5037, undefined, t253775, uint32_t(1)); })); set(o_107065, NM(412), t253777, SITE(162745)); t253777; });
(void)({ const Value t253778 = get(self, NM(381), SITE(162746)); set(o_107065, NM(381), t253778, SITE(162747)); t253778; });
}
}
(void)({ const Value t253780 = ({ const Value t253779[] = {get(self, NM(425), SITE(162748))}; call(G.worn_383, undefined, t253779, uint32_t(1)); }); set(o_107065, NM(193), t253780, SITE(162749)); t253780; });
(void)({ const Value t253781 = null; set(o_107065, NM(372), t253781, SITE(162750)); t253781; });
if (truthy(look7_107056)) {
(void)({ const Value t253782 = global(NM(50), SITE(162751)); ({ const Value t253783[] = {o_107065, look7_107056}; invoke(t253782, NM(55), SITE(162752), t253783, uint32_t(2)); }); });
}
if (({ Value t253784 = get(o_107065, NM(698), SITE(162753)); !equal(t253784, ({ 0.0; undefined; })); })) {
{
Value w_107072 = ({ const Value t253785 = get(o_107065, NM(448), SITE(162754)); truthy(t253785) ? t253785 : Value(0.0); });
(void)({ const Value t253786 = (truthy(get(self, NM(2009), SITE(162756))) ? w_107072 : get(o_107065, NM(698), SITE(162755))); set(o_107065, NM(447), t253786, SITE(162757)); t253786; });
if (equal(get(self, NM(2009), SITE(162758)), Value(1.0))) {
(void)({ const Value t253787 = get(o_107065, NM(698), SITE(162759)); set(o_107065, NM(448), t253787, SITE(162760)); t253787; });
}
}
}
(void)({ const Value t253788 = get(get(o_107065, NM(193), SITE(162761)), NM(186), SITE(162762)); set(self, NM(1757), t253788, SITE(162763)); t253788; });
(void)({ const Value t253791 = (truthy(get(o_107065, NM(372), SITE(162769))) ? ({ const Value t253789 = o_107065; ({ const Value t253790[] = {get(get(o_107065, NM(193), SITE(162764)), NM(186), SITE(162765))}; invoke(t253789, NM(372), SITE(162766), t253790, uint32_t(1)); }); }) : get(get(o_107065, NM(193), SITE(162767)), NM(186), SITE(162768))); set(self, NM(1232), t253791, SITE(162770)); t253791; });
(void)({ const Value t253792 = get(o_107065, NM(372), SITE(162771)); set(self, NM(372), t253792, SITE(162772)); t253792; });
(void)({ const Value t253794 = ({ const Value t253793 = look7_107056; !truthy(t253793) ? t253793 : get(look7_107056, NM(49), SITE(162773)); }); set(self, NM(2783), t253794, SITE(162774)); t253794; });
(void)({ const Value t253798 = (truthy(({ const Value t253797 = ({ const bool t253796 = on14_107061; !t253796 ? Value(t253796) : get(self, NM(404), SITE(162776)); }); !truthy(t253797) ? t253797 : get(self, NM(257), SITE(162777)); })) ? ({ const Value t253795 = self; invoke(t253795, NM(403), SITE(162775), nullptr, uint32_t(0)); }) : null); set(o_107065, NM(403), t253798, SITE(162778)); t253798; });
if (truthy(get(self, NM(197), SITE(162779)))) {
{
Value q2_107073 = get(self, NM(197), SITE(162780));
(void)({ const bool t253799 = less(get(q2_107073, NM(392), SITE(162781)), Value(0.05), 1); set(o_107065, NM(392), Value(t253799), SITE(162782)); t253799; });
(void)({ const bool t253800 = (less(get(q2_107073, NM(433), SITE(162783)), Value(0.05), 1) || less(get(q2_107073, NM(227), SITE(162784)), Value(0.05), 1)); set(o_107065, NM(98), Value(t253800), SITE(162785)); t253800; });
(void)({ const bool t253806 = !!truthy(({ const Value t253805 = ({ const Value t253804 = ({ const Value t253803 = ({ const Value t253802 = ({ const bool t253801 = on14_107061; !t253801 ? Value(t253801) : get(self, NM(404), SITE(162786)); }); !truthy(t253802) ? t253802 : Value(!truthy(get(self, NM(257), SITE(162787)))); }); !truthy(t253803) ? t253803 : Value(less(get(get(self, NM(404), SITE(162788)), NM(174), SITE(162789)), Value(0.3), 1)); }); !truthy(t253804) ? t253804 : Value(less(get(get(self, NM(404), SITE(162790)), NM(174), SITE(162791)), Value(2.1), 0)); }); !truthy(t253805) ? t253805 : Value((Jmod((num(get(get(self, NM(404), SITE(162792)), NM(174), SITE(162793))) - 0.3), 0.6) < 0.3)); })); set(o_107065, NM(399), Value(t253806), SITE(162794)); t253806; });
if (truthy(get(o_107065, NM(399), SITE(162795)))) {
(void)({ const bool t253807 = true; set(o_107065, NM(98), Value(t253807), SITE(162796)); t253807; });
}
}
}
if (((((!truthy(c2_107060) || less(get(c2_107060, NM(116), SITE(162797)), Value(0.02), 0)) || equal(get(self, NM(83), SITE(162798)), TX(776))) || equal(get(self, NM(83), SITE(162799)), TX(529))) || equal(get(self, NM(83), SITE(162800)), TX(4198)))) {
{
if (truthy(({ Value t253808 = G.OUT2_2516; element(t253808, get(self, NM(425), SITE(162801))); }))) {
(void)({ const Value t253809 = self; ({ const Value t253810[] = {x_107054, ox_107062, Value((num(y_107063) - dy_107068)), k_107058, o_107065, look7_107056}; invoke(t253809, NM(3829), SITE(162802), t253810, uint32_t(6)); }); });
}
(void)({ Value t253811 = get(self, NM(532), SITE(162803)); f301(x_107054, t253811, ox_107062, Value((num(y_107063) - dy_107068)), k_107058, o_107065); });
}
} else {
(void)({ const Value t253812 = self; ({ const Value t253813[] = {x_107054, ox_107062, y_107063, k_107058, c2_107060, o_107065}; invoke(t253812, NM(1572), SITE(162804), t253813, uint32_t(6)); }); });
}
(void)({ const Value t253814 = x_107054; invoke(t253814, NM(40), SITE(162805), nullptr, uint32_t(0)); });
if (on14_107061) {
{
(void)({ const Value t253815 = x_107054; invoke(t253815, NM(35), SITE(162806), nullptr, uint32_t(0)); });
(void)({ const Value t253816 = self; ({ const Value t253817[] = {x_107054, v_107055, ox_107062, y_107063, k_107058}; invoke(t253816, NM(3830), SITE(162807), t253817, uint32_t(5)); }); });
(void)({ const Value t253818 = x_107054; invoke(t253818, NM(40), SITE(162808), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clear 154272
Value w18126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254748 = global(NM(50), SITE(163610)); ({ const Value t254749[] = {get(self, NM(124), SITE(163611)), G.REST4_5118}; invoke(t254748, NM(55), SITE(163612), t254749, uint32_t(2)); }); });
(void)({ const double t254750 = (-1.0); set(self, NM(174), Value(t254750), SITE(163613)); t254750; });
(void)({ const Value t254751 = TX(2); set(self, NM(83), t254751, SITE(163614)); t254751; });
(void)({ const bool t254752 = false; set(self, NM(159), Value(t254752), SITE(163615)); t254752; });
(void)({ const double t254753 = 0.0; set(get(self, NM(3836), SITE(163616)), NM(82), Value(t254753), SITE(163617)); t254753; });
(void)({ const double t254755 = ({ const double t254754 = 0.0; set(self, NM(441), Value(t254754), SITE(163618)); t254754; }); set(self, NM(1326), Value(t254755), SITE(163619)); t254755; });
(void)({ const Value t254758 = ({ const Value t254757 = ({ const Value t254756 = null; set(self, NM(196), t254756, SITE(163620)); t254756; }); set(self, NM(302), t254757, SITE(163621)); t254757; }); set(self, NM(459), t254758, SITE(163622)); t254758; });
(void)({ const Value t254759 = null; set(self, NM(1447), t254759, SITE(163623)); t254759; });
(void)({ const bool t254762 = ({ const bool t254761 = ({ const bool t254760 = false; set(self, NM(1009), Value(t254760), SITE(163624)); t254760; }); set(self, NM(3837), Value(t254761), SITE(163625)); t254761; }); set(self, NM(3091), Value(t254762), SITE(163626)); t254762; });
(void)({ const Value t254763 = ({ 0.0; undefined; }); set(self, NM(191), t254763, SITE(163627)); t254763; });
(void)({ const Value t254764 = null; set(self, NM(1294), t254764, SITE(163628)); t254764; });
return undefined;
}
// function 155147
Value w18197(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107950 = c.fn->held_()[0]; const Value b_107952 = c.fn->held_()[1]; const Value r4_107951 = c.fn->held_()[2];  Value v_107954 = c[0]; const Value t255948 = listOf(c[1]); Value x_107955 = element(t255948, 0.0); Value y_107956 = element(t255948, 1.0); Value q2_107957 = element(t255948, 2.0); 
return ((((less(add(y_107956, Value((num(q2_107957) * 0.97))), t_107950, 1) && less(Value((num(y_107956) - num(q2_107957))), b_107952, 0)) && less(add(x_107955, q2_107957), v_107954, 1)) && less(Value((num(x_107955) - num(q2_107957))), r4_107951, 0)) ? Value(Jmax(num(v_107954), num(add(add(x_107955, Value(std::sqrt(Jmax(0.0, ({ double t255950 = (num(q2_107957) * num(q2_107957)); (t255950 - Jpow(Jmax(0.0, (num(({ const Value t255949[] = {y_107956, t_107950, b_107952}; call(G.clamp23_5125, undefined, t255949, uint32_t(3)); })) - num(y_107956))), 2.0)); }))))), Value(6.0))))) : v_107954);
}
// event 155326
Value w18215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_108051 = c[0]; Value a2_108052 = c[1]; Value b_108053 = c[2]; 
(void)({ const Value t256344 = get(self, NM(2217), SITE(165139)); ({ const Value t256345[] = {e_108051, a2_108052, b_108053}; invoke(t256344, NM(2255), SITE(165140), t256345, uint32_t(3)); }); });
(void)({ const Value t256346 = get(self, NM(1460), SITE(165141)); ({ const Value t256347[] = {e_108051, a2_108052, b_108053}; invoke(t256346, NM(2255), SITE(165142), t256347, uint32_t(3)); }); });
return undefined;
}
// X 155508
double f18236(Value m3_108195, double eye5_108153, double k_108152) { 
return ((num(m3_108195) - eye5_108153) * k_108152);
}
Value w18236(const Call& c) { (void)c; const double eye5_108153 = num(c.fn->held_()[0]); const double k_108152 = num(c.fn->held_()[1]); return Value(f18236(c[0], eye5_108153, k_108152)); }
// function 156107
Value w18266(const Call& c) { (void)c;     Value c2_108393 = c[0]; 
return Value(equal(get(get(c2_108393, NM(1274), SITE(166443)), NM(3886), SITE(166444)), Value(2.0)));
}
// copy 156195
Value w18301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t257731 = global(NM(2616), SITE(166537)); ({ const Value t257732[] = {made(SHAPE(2525), {TX(14135), Value(1.0), get(get(self, NM(219), SITE(166538)), NM(91), SITE(166539)), ({ const Value t257733 = global(NM(50), SITE(166540)); ({ const Value t257734[] = {({ const Value t257736 = ({ const Value t257735[] = {get(G.D8_5169, NM(219), SITE(166541))}; call(G.keys3_5167, undefined, t257735, uint32_t(1)); }); ({ const Value t257737[] = {Value(function(w18302, "", 1, {}, 2))}; invoke(t257736, NM(16), SITE(166542), t257737, uint32_t(1)); }); })}; invoke(t257733, NM(1388), SITE(166543), t257734, uint32_t(1)); }); })})}; invoke(t257731, NM(2617), SITE(166544), t257732, uint32_t(1)); }); });
}
// car 157289
Value w18408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108723 = c[0]; Value i_108724 = c[1]; 
return made(SHAPE(2534), {({ const Value t258609 = self; ({ const Value t258610[] = {element(a2_108723, add(i_108724, Value(1.0)))}; invoke(t258609, NM(81), SITE(167411), t258610, uint32_t(1)); }); }), ({ const Value t258611[] = {a2_108723, add(i_108724, Value(2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5247, undefined, t258611, uint32_t(5)); }), ({ const Value t258612[] = {a2_108723, add(i_108724, Value(3.0)), Value((-30.0)), Value(200.0), Value(100.0)}; call(G.num5_5247, undefined, t258612, uint32_t(5)); }), ({ const Value t258613[] = {a2_108723, add(i_108724, Value(4.0)), Value((-12.0)), Value(12.0), Value(100.0)}; call(G.num5_5247, undefined, t258613, uint32_t(5)); }), ({ const Value t258614[] = {a2_108723, add(i_108724, Value(5.0)), Value((-3.2)), Value(3.2), Value(1000.0)}; call(G.num5_5247, undefined, t258614, uint32_t(5)); }), ({ const Value t258615[] = {a2_108723, add(i_108724, Value(6.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5247, undefined, t258615, uint32_t(5)); }), ({ const Value t258616[] = {a2_108723, add(i_108724, Value(7.0)), Value(0.0), Value(25000.0)}; call(G.num5_5247, undefined, t258616, uint32_t(4)); }), ({ const Value t258617[] = {Value(double(i32(num(element(a2_108723, add(i_108724, Value(8.0))))) | i32(0.0))), Value((-1.0)), Value(12.0)}; call(G.clamp4_264, undefined, t258617, uint32_t(3)); }), ({ const Value t258618[] = {a2_108723, add(i_108724, Value(9.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5247, undefined, t258618, uint32_t(5)); }), ({ const Value t258619[] = {a2_108723, add(i_108724, Value(10.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5247, undefined, t258619, uint32_t(5)); }), ({ const Value t258620[] = {a2_108723, add(i_108724, Value(11.0)), Value(0.0), Value(100.0)}; call(G.num5_5247, undefined, t258620, uint32_t(4)); })});
}
// fresh 157719
Value w18438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259019 = c[0]; if (t259019.undef()) t259019 = Value(0.0); Value y_108855 = t259019; 
(void)({ const Value t259020 = y_108855; set(self, NM(8), t259020, SITE(167797)); t259020; });
(void)({ const double t259046 = ({ const double t259045 = ({ const double t259044 = ({ const double t259043 = ({ const double t259042 = ({ const double t259041 = ({ const double t259040 = ({ const double t259039 = ({ const double t259038 = ({ const double t259037 = ({ const double t259036 = ({ const double t259035 = ({ const double t259034 = ({ const double t259033 = ({ const double t259032 = ({ const double t259031 = ({ const double t259030 = ({ const double t259029 = ({ const double t259028 = ({ const double t259027 = ({ const double t259026 = ({ const double t259025 = ({ const double t259024 = ({ const double t259023 = ({ const double t259022 = ({ const double t259021 = 0.0; set(self, NM(452), Value(t259021), SITE(167798)); t259021; }); set(self, NM(1447), Value(t259022), SITE(167799)); t259022; }); set(self, NM(4), Value(t259023), SITE(167800)); t259023; }); set(self, NM(61), Value(t259024), SITE(167801)); t259024; }); set(self, NM(645), Value(t259025), SITE(167802)); t259025; }); set(self, NM(2056), Value(t259026), SITE(167803)); t259026; }); set(self, NM(2064), Value(t259027), SITE(167804)); t259027; }); set(self, NM(2063), Value(t259028), SITE(167805)); t259028; }); set(self, NM(2059), Value(t259029), SITE(167806)); t259029; }); set(self, NM(2058), Value(t259030), SITE(167807)); t259030; }); set(self, NM(2065), Value(t259031), SITE(167808)); t259031; }); set(self, NM(2077), Value(t259032), SITE(167809)); t259032; }); set(self, NM(2060), Value(t259033), SITE(167810)); t259033; }); set(self, NM(2057), Value(t259034), SITE(167811)); t259034; }); set(self, NM(412), Value(t259035), SITE(167812)); t259035; }); set(self, NM(2002), Value(t259036), SITE(167813)); t259036; }); set(self, NM(442), Value(t259037), SITE(167814)); t259037; }); set(self, NM(1546), Value(t259038), SITE(167815)); t259038; }); set(self, NM(2222), Value(t259039), SITE(167816)); t259039; }); set(self, NM(855), Value(t259040), SITE(167817)); t259040; }); set(self, NM(867), Value(t259041), SITE(167818)); t259041; }); set(self, NM(394), Value(t259042), SITE(167819)); t259042; }); set(self, NM(857), Value(t259043), SITE(167820)); t259043; }); set(self, NM(268), Value(t259044), SITE(167821)); t259044; }); set(self, NM(125), Value(t259045), SITE(167822)); t259045; }); set(self, NM(866), Value(t259046), SITE(167823)); t259046; });
(void)({ const double t259047 = 1.0; set(self, NM(762), Value(t259047), SITE(167824)); t259047; });
(void)({ const bool t259048 = false; set(self, NM(245), Value(t259048), SITE(167825)); t259048; });
(void)({ const double t259049 = 9.0; set(self, NM(2055), Value(t259049), SITE(167826)); t259049; });
(void)({ const Value t259051 = ({ const Value t259050 = null; set(self, NM(610), t259050, SITE(167827)); t259050; }); set(self, NM(860), t259051, SITE(167828)); t259051; });
return undefined;
}
// function 157898
Value w18449(const Call& c) { (void)c;   const Value i_108928 = c.fn->held_()[0];  Value c2_108929 = c[0]; 
return Value(equal(get(c2_108929, NM(532), SITE(168014)), i_108928));
}
// constructor 158563
Value w18496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109269 = c[0]; 
(void)({ const Value t260055 = n3_109269; set(self, NM(126), t260055, SITE(168734)); t260055; });
(void)({ const double t260058 = ({ Value t260057 = get(n3_109269, NM(2227), SITE(168735)); (num(t260057) - num(({ const Value t260056 = global(NM(218), SITE(168736)); invoke(t260056, NM(219), SITE(168737), nullptr, uint32_t(0)); }))); }); set(self, NM(442), Value(t260058), SITE(168738)); t260058; });
(void)({ const bool t260059 = false; set(self, NM(459), Value(t260059), SITE(168739)); t260059; });
return self;
}
// function 159056
Value w18558(const Call& c) { (void)c;   const Value n3_109439 = c.fn->held_()[0];  Value q2_109447 = c[0]; 
return Value((std::fabs(({ Value t260708 = get(q2_109447, NM(302), SITE(169525)); (num(t260708) - num(get(n3_109439, NM(1853), SITE(169526)))); })) < 1.0));
}
// here 159261
Value w18578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260867 = ({ const Value t260866 = ({ const Value t260865 = self; invoke(t260865, NM(4016), SITE(169755), nullptr, uint32_t(0)); }); !truthy(t260866) ? t260866 : Value(equal(get(self, NM(1230), SITE(169756)), TX(52))); }); !truthy(t260867) ? t260867 : Value(less(get(self, NM(4003), SITE(169757)), Value(0.0), 1)); });
}
// often 159829
Value w18617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109630 = c[0]; 
(void)({ const Value t261656 = ({ const Value t261654 = get(self, NM(4005), SITE(170443)); ({ const Value t261655[] = {Value(function(w18618, "", 1, {self}, 2))}; invoke(t261654, NM(70), SITE(170444), t261655, uint32_t(1)); }); }); set(self, NM(4005), t261656, SITE(170445)); t261656; });
return ({ const Value t261662 = ({ const Value t261657 = G.FEW3_5354; ({ const Value t261658[] = {Value(function(w18619, "", 1, {self}, 2))}; invoke(t261657, NM(73), SITE(170446), t261658, uint32_t(1)); }); }); truthy(t261662) ? t261662 : Value((({ Value t261661 = get(self, NM(174), SITE(170447)); (num(t261661) - num(({ const Value t261660 = ({ Value t261659 = get(self, NM(2253), SITE(170448)); element(t261659, get(c2_109630, NM(1182), SITE(170449))); }); !t261660.none() ? t261660 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 159862
Value w18632(const Call& c) { (void)c;     Value a2_109676 = c[0]; Value b_109677 = c[1]; 
return Value(({ const double t261824 = ({ Value t261822 = get(a2_109676, NM(4032), SITE(170641)); (num(t261822) - num(get(b_109677, NM(4032), SITE(170642)))); }); truthy(t261824) ? t261824 : ({ Value t261823 = get(a2_109676, NM(428), SITE(170643)); (num(t261823) - num(get(b_109677, NM(428), SITE(170644)))); }); }));
}
// function 160281
Value w18740(const Call& c) { Globals& G = *now_; (void)c;     Value e_109881 = c[0]; 
return Value((({ Value t262806 = ({ const Value t262803[] = {e_109881, TX(14459), TX(14461), TX(2248), TX(488)}; call(G.at16_5367, undefined, t262803, uint32_t(5)); }); (num(t262806) * num(({ const Value t262804 = e_109881; ({ const Value t262805[] = {Value(0.0), Value(5.0)}; invoke(t262804, NM(624), SITE(171372), t262805, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160305
Value w18763(const Call& c) { Globals& G = *now_; (void)c;     Value e_109904 = c[0]; 
return Value((({ Value t262944 = ({ const Value t262941[] = {e_109904, TX(14462), TX(14463), TX(14465)}; call(G.at16_5367, undefined, t262941, uint32_t(4)); }); (num(t262944) * num(({ Value t262943 = ({ double t262942 = (0.5 * num(get(e_109904, NM(502), SITE(171432)))); add(Value(t262942), get(e_109904, NM(426), SITE(171433))); }); add(t262943, Value((0.6 * num(get(e_109904, NM(549), SITE(171434)))))); }))); }) * 0.7));
}
// function 160336
Value w18791(const Call& c) { Globals& G = *now_; (void)c;     Value e_109932 = c[0]; 
return Value(({ double t263123 = ({ double t263121 = ({ Value t263118 = ({ const Value t263115 = e_109932; ({ const Value t263116[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t263115, NM(652), SITE(171525), t263116, uint32_t(3)); }); }); (num(t263118) * num(({ Value t263117 = get(e_109932, NM(549), SITE(171526)); add(t263117, Value((0.5 * num(get(e_109932, NM(426), SITE(171527)))))); }))); }); (t263121 * num(({ const Value t263119 = e_109932; ({ const Value t263120[] = {TX(3654), TX(618), TX(600)}; invoke(t263119, NM(81), SITE(171528), t263120, uint32_t(3)); }); }))); }); (t263123 * num(({ const Value t263122[] = {get(e_109932, NM(608), SITE(171529)), Value(11.0), Value(16.0)}; call(G.up3_5365, undefined, t263122, uint32_t(3)); }))); }));
}
// function 160366
Value w18818(const Call& c) { Globals& G = *now_; (void)c;     Value e_109959 = c[0]; 
return Value((({ double t263372 = ({ double t263369 = ({ Value t263366 = ({ Value t263365 = ({ const Value t263362 = e_109959; ({ const Value t263363[] = {Value(2200.0)}; invoke(t263362, NM(450), SITE(171623), t263363, uint32_t(1)); }); }); add(t263365, Value((0.3 * num(({ const Value t263364[] = {e_109959, TX(2107), TX(2108)}; call(G.at16_5367, undefined, t263364, uint32_t(3)); }))))); }); (num(t263366) * ((!equal(get(e_109959, NM(104), SITE(171624)), TX(48)) && equal(get(e_109959, NM(2136), SITE(171625)), Value(0.0))) ? 0.0 : 1.0)); }); (t263369 * num(({ const Value t263367 = e_109959; ({ const Value t263368[] = {Value(4.0), Value(10.0)}; invoke(t263367, NM(624), SITE(171626), t263368, uint32_t(2)); }); }))); }); (t263372 * num(({ const Value t263370 = e_109959; ({ const Value t263371[] = {Value(265.0), Value(112.0)}; invoke(t263370, NM(652), SITE(171627), t263371, uint32_t(2)); }); }))); }) * 0.35));
}
// function 160387
Value w18839(const Call& c) { Globals& G = *now_; (void)c;     Value e_109980 = c[0]; 
return Value((num(({ const Value t263539[] = {e_109980, TX(581), TX(14495), TX(2275)}; call(G.at16_5367, undefined, t263539, uint32_t(4)); })) * 0.7));
}
// function 160736
Value w19053(const Call& c) { (void)c;   const Value tags_110210 = c.fn->held_()[0];  Value q2_110222 = c[0]; 
return ({ const Value t264961 = tags_110210; ({ const Value t264962[] = {q2_110222}; invoke(t264961, NM(84), SITE(172509), t264962, uint32_t(1)); }); });
}
// function 160893
Value w19074(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_110293 = c.fn->held_()[0]; const Value b_110295 = c.fn->held_()[1];  Value i_110307 = c[0]; 
return Value((({ Value t265283 = get(i_110307, NM(603), SITE(172810)); equal(t265283, get(m3_110293, NM(1059), SITE(172811))); }) && ({ double t265286 = ({ double t265285 = ({ Value t265284 = get(i_110307, NM(103), SITE(172812)); (num(t265284) - num(get(self, NM(1912), SITE(172813)))); }); Jhypot(t265285, num(get(i_110307, NM(522), SITE(172814)))); }); (t265286 < (num(b_110295) * 1.3)); })));
}
// do 161100
Value w19109(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_110421 = c.fn->held_()[0]; const Value x_110432 = c.fn->held_()[1]; const Value z2_110433 = c.fn->held_()[2]; const double L5_110423 = num(c.fn->held_()[3]);   
return ({ const Value t265672 = get(self, NM(171), SITE(173194)); ({ const Value t265673[] = {made(SHAPE(2599), {element(({ const Value t265674 = self; ({ const Value t265675[] = {k_110421}; invoke(t265674, NM(4111), SITE(173195), t265675, uint32_t(1)); }); }), 0.0), TX(630), x_110432, z2_110433, Value(12.0), Value(Jmin(43.0, num(({ const Value t265676 = self; ({ const Value t265677[] = {Value(L5_110423), x_110432, z2_110433, Value(12.0)}; invoke(t265676, NM(4110), SITE(173196), t265677, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t265672, NM(1112), SITE(173197), t265673, uint32_t(1)); }); });
}
// function 161885
Value w19192(const Call& c) { (void)c;     Value r4_110748 = c[0]; 
return (truthy(get(r4_110748, NM(1336), SITE(174374))) ? ({ const Value t266909 = r4_110748; invoke(t266909, NM(4053), SITE(174373), nullptr, uint32_t(0)); }) : null);
}
// clamp29 163058
Value w19378(const Call& c) { (void)c;     Value x_111382 = c[0]; Value t268827 = c[1]; if (t268827.undef()) t268827 = Value(0.0); Value a2_111383 = t268827; Value t268828 = c[2]; if (t268828.undef()) t268828 = Value(1.0); Value b_111384 = t268828; 
return (less(x_111382, a2_111383, 0) ? a2_111383 : (less(x_111382, b_111384, 1) ? b_111384 : x_111382));
}
// function 163171
Value w19386(const Call& c) { (void)c;   const Value d_111398 = c.fn->held_()[0]; const Value ax2_111397 = c.fn->held_()[1];  Value __111399 = c[0]; Value n3_111400 = c[1]; 
return Value((equal(d_111398, Value(2.0)) || (equal(d_111398, Value(1.0)) ? equal(n3_111400, Value((num(lengthOf(ax2_111397, SITE(176114))) - 1.0))) : less(n3_111400, Value(Jmax(1.0, (num(lengthOf(ax2_111397, SITE(176115))) - 1.0))), 0))));
}
// step 163173
Value w19387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111401 = c[0]; Value dt_111402 = c[1]; 
Value v_111403 = (equal(get(get(self, NM(2217), SITE(176117)), NM(83), SITE(176118)), TX(529)) ? Value(0.0) : ({ const Value t268884 = get(t_111401, NM(1527), SITE(176116)); !t268884.none() ? t268884 : Value(0.0); })); double spin_111404 = (equal(get(get(self, NM(2217), SITE(176120)), NM(83), SITE(176121)), TX(529)) ? 0.0 : Jmax(0.0, ((num(({ const Value t268885 = get(t_111401, NM(2788), SITE(176119)); truthy(t268885) ? t268885 : Value(0.0); })) / 3.6) - std::fabs(num(v_111403)))));
(void)({ const Value t268886 = self; const Value t268888 = get(t268886, NM(507), SITE(176122)); const Value t268889 = add(t268888, dt_111402); set(t268886, NM(507), t268889, SITE(176123)); t268889; });
(void)({ const Value t268890 = self; const Value t268892 = get(t268890, NM(762), SITE(176124)); const Value t268893 = add(t268892, Value((num(v_111403) * num(dt_111402)))); set(t268890, NM(762), t268893, SITE(176125)); t268893; });
(void)({ const double t268894 = std::fabs(num(v_111403)); set(self, NM(1119), Value(t268894), SITE(176126)); t268894; });
(void)({ const Value t268895 = self; const Value t268897 = get(t268895, NM(732), SITE(176127)); const Value t268898 = add(t268897, Value(({ double t268901 = ({ Value t268900 = ({ const Value t268899[] = {Value((num(get(self, NM(1119), SITE(176128))) / 30.0))}; call(G.clamp29_5442, undefined, t268899, uint32_t(1)); }); (num(t268900) - num(get(self, NM(732), SITE(176129)))); }); (t268901 * Jmin(1.0, (num(dt_111402) * 0.9))); }))); set(t268895, NM(732), t268898, SITE(176130)); t268898; });
(void)({ const Value t268902 = self; const Value t268904 = get(t268902, NM(1799), SITE(176131)); const Value t268905 = add(t268904, Value((({ double t268906 = (2.0 + (34.0 * num(get(self, NM(732), SITE(176132))))); (t268906 * (less(get(self, NM(732), SITE(176133)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_111402)))); set(t268902, NM(1799), t268905, SITE(176134)); t268905; });
{
Value b_111411 = ({ const Value t268907[] = {Value((num(get(self, NM(732), SITE(176135))) * 1.5))}; call(G.clamp29_5442, undefined, t268907, uint32_t(1)); });
(void)({ const Value t268910 = ({ Value t268909 = ({ const Value t268908 = get(self, NM(1144), SITE(176136)); truthy(t268908) ? t268908 : Value(0.0); }); add(t268909, Value(((9.0 * num(b_111411)) * num(dt_111402)))); }); set(self, NM(1144), t268910, SITE(176137)); t268910; });
(void)({ const Value t268913 = ({ Value t268912 = ({ const Value t268911 = get(self, NM(4180), SITE(176138)); truthy(t268911) ? t268911 : Value(0.0); }); add(t268912, Value(((7.0 + (15.0 * num(b_111411))) * num(dt_111402)))); }); set(self, NM(4180), t268913, SITE(176139)); t268913; });
}
Value push_111405 = ({ const Value t268914[] = {Value((Jmax(0.0, num(({ const Value t268915 = get(t_111401, NM(2), SITE(176140)); truthy(t268915) ? t268915 : Value(0.0); }))) / 0.5))}; call(G.clamp29_5442, undefined, t268914, uint32_t(1)); });
(void)({ const Value t268916 = self; const Value t268918 = get(t268916, NM(834), SITE(176141)); const Value t268919 = add(t268918, Value(({ double t268920 = (num(push_111405) - num(get(self, NM(834), SITE(176142)))); (t268920 * Jmin(1.0, (num(dt_111402) * 6.0))); }))); set(t268916, NM(834), t268919, SITE(176143)); t268919; });
(void)({ const Value t268921 = self; const Value t268923 = get(t268921, NM(470), SITE(176144)); const Value t268924 = add(t268923, Value(({ double t268929 = ({ Value t268928 = ({ const Value t268925[] = {Value((({ Value t268927 = ({ const Value t268926 = get(t_111401, NM(2003), SITE(176145)); truthy(t268926) ? t268926 : Value(0.0); }); (num(t268927) * (less(get(self, NM(1119), SITE(176146)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp29_5442, undefined, t268925, uint32_t(1)); }); (num(t268928) - num(get(self, NM(470), SITE(176147)))); }); (t268929 * Jmin(1.0, (num(dt_111402) / (less(get(t_111401, NM(2003), SITE(176148)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t268921, NM(470), t268924, SITE(176149)); t268924; });
Value want_111406 = (equal(get(get(self, NM(2217), SITE(176151)), NM(83), SITE(176152)), TX(529)) ? Value(0.0) : ({ const Value t268930[] = {Value((num(({ const Value t268931 = get(t_111401, NM(2), SITE(176150)); truthy(t268931) ? t268931 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp29_5442, undefined, t268930, uint32_t(3)); })); double n3_111407 = Jmax(1.0, std::ceil((num(dt_111402) / 0.004))); double e_111408 = (num(dt_111402) / n3_111407);
{ double i_111412 = 0.0;
for (; (i_111412 < n3_111407); (i_111412 = (i_111412 + 1.0))) {
{
(void)({ const Value t268933 = self; const Value t268935 = get(t268933, NM(803), SITE(176153)); const Value t268936 = add(t268935, Value((({ double t268937 = ((num(want_111406) - num(get(self, NM(81), SITE(176154)))) * 380.0); (t268937 - (num(get(self, NM(803), SITE(176155))) * 11.0)); }) * e_111408))); set(t268933, NM(803), t268936, SITE(176156)); t268936; });
(void)({ const Value t268938 = self; const Value t268940 = get(t268938, NM(81), SITE(176157)); const Value t268941 = add(t268940, Value((num(get(self, NM(803), SITE(176158))) * e_111408))); set(t268938, NM(81), t268941, SITE(176159)); t268941; });
}
} }
(void)({ const Value t268942 = v_111403; set(get(self, NM(2217), SITE(176160)), NM(3790), t268942, SITE(176161)); t268942; });
(void)({ Value t268944 = get(self, NM(2217), SITE(176163)); ({ const bool t268943 = less(get(self, NM(1119), SITE(176162)), Value(0.5), 1); set(t268944, NM(1576), Value(t268943), SITE(176164)); t268943; }); });
(void)({ Value t268946 = get(self, NM(2217), SITE(176166)); ({ const double t268945 = (num(get(self, NM(732), SITE(176165))) * 6.5); set(t268946, NM(3813), Value(t268945), SITE(176167)); t268945; }); });
(void)({ const Value t268947 = get(self, NM(2217), SITE(176168)); ({ const Value t268948[] = {({ Obj* t268949 = object(7); copyInto(t268949, t_111401); t268949->put(NM(1992), Value(0.0)); t268949->put(NM(1527), Value(0.0)); t268949->put(NM(2788), Value((spin_111404 * 3.6))); t268949->put(NM(127), ({ const Value t268950[] = {Value((num(({ const Value t268951 = get(t_111401, NM(2), SITE(176169)); truthy(t268951) ? t268951 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp29_5442, undefined, t268950, uint32_t(3)); })); t268949->put(NM(1193), Value(0.0)); t268949->put(NM(1913), Value(0.0)); Value{t268949}; }), dt_111402, ({ Value t268953 = get(({ Value t268952 = G.ART2_708; element(t268952, get(self, NM(532), SITE(176170))); }), NM(166), SITE(176171)); add(t268953, get(self, NM(81), SITE(176172))); })}; invoke(t268947, NM(655), SITE(176173), t268948, uint32_t(3)); }); });
bool full_111409 = (((less(({ const Value t268955 = ({ const Value t268954 = get(t_111401, NM(820), SITE(176174)); !t268954.none() ? t268954 : get(t_111401, NM(2876), SITE(176175)); }); !t268955.none() ? t268955 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2217), SITE(176176)), NM(83), SITE(176177)), TX(529)) || (less(get(t_111401, NM(38), SITE(176178)), Value(0.0), 1) && (spin_111404 < 4.0)))) && !less(get(t_111401, NM(2608), SITE(176179)), Value(0.0), 1)) && less(get(t_111401, NM(2543), SITE(176180)), Value(0.0), 1));
if (full_111409) {
{
if (!truthy(get(self, NM(280), SITE(176181)))) {
{
if (less(lengthOf(({ const Value t268956 = get(self, NM(2052), SITE(176182)); ({ const Value t268957[] = {Value(function(w19388, "", 1, {}, 2))}; invoke(t268956, NM(70), SITE(176183), t268957, uint32_t(1)); }); }), SITE(176184)), Value(10.0), 1)) {
(void)({ const Value t268958 = get(self, NM(2052), SITE(176185)); set(self, NM(1294), t268958, SITE(176186)); t268958; });
}
(void)({ const Value t268959 = Value(array()); set(self, NM(2052), t268959, SITE(176187)); t268959; });
}
}
(void)({ const Value t268960 = (truthy(get(self, NM(280), SITE(176189))) ? add(get(self, NM(2055), SITE(176188)), dt_111402) : Value(0.0)); set(self, NM(2055), t268960, SITE(176190)); t268960; });
double n4_111413 = Jround((num(get(t_111401, NM(0), SITE(176191))) / 100.0));
if ((less(get(t_111401, NM(2003), SITE(176192)), Value(0.0), 1) && less(get(self, NM(2055), SITE(176193)), Value(0.3), 1))) {
(void)({ Value t268963 = get(self, NM(2052), SITE(176198)); ({ const Value t268962 = (truthy(element(get(self, NM(2052), SITE(176197)), n4_111413)) ? Value(({ double t268961 = (num(element(get(self, NM(2052), SITE(176194)), n4_111413)) * 0.7); (t268961 + (num(get(t_111401, NM(2003), SITE(176195))) * 0.3)); })) : get(t_111401, NM(2003), SITE(176196))); put(t268963, Value(n4_111413), t268962); t268962; }); });
}
}
}
(void)({ const bool t268964 = full_111409; set(self, NM(280), Value(t268964), SITE(176199)); t268964; });
(void)({ const double t268966 = ((less(get(t_111401, NM(2543), SITE(176201)), Value(0.0), 1) && (full_111409 || ({ Value t268965 = get(t_111401, NM(0), SITE(176202)); less(t268965, Value((num(get(t_111401, NM(2006), SITE(176203))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(4102), SITE(176200))) - num(dt_111402)))); set(self, NM(4102), Value(t268966), SITE(176204)); t268966; });
Value m3_111410 = get(self, NM(1785), SITE(176205));
(void)({ const Value t268967 = m3_111410; const Value t268969 = get(t268967, NM(174), SITE(176206)); const double t268970 = (num(t268969) - num(dt_111402)); set(t268967, NM(174), Value(t268970), SITE(176207)); t268970; });
(void)({ const Value t268971 = self; ({ const Value t268972[] = {t_111401, dt_111402}; invoke(t268971, NM(4181), SITE(176208), t268972, uint32_t(2)); }); });
(void)({ const Value t268973 = self; ({ const Value t268974[] = {t_111401, dt_111402}; invoke(t268973, NM(4182), SITE(176209), t268974, uint32_t(2)); }); });
if (((!truthy(get(m3_111410, NM(1691), SITE(176210))) && !truthy(lengthOf(get(m3_111410, NM(779), SITE(176211)), SITE(176212)))) && less(get(m3_111410, NM(174), SITE(176213)), Value(0.0), 2))) {
{
(void)({ const Value t268977 = (truthy(get(self, NM(862), SITE(176215))) ? TX(1265) : (less(get(self, NM(1119), SITE(176214)), Value(12.0), 1) ? ({ const Value t268975[] = {listed({TX(1213), TX(1400), TX(31), TX(4216)})}; call(G.any_5451, undefined, t268975, uint32_t(1)); }) : ({ const Value t268976[] = {listed({TX(1400), TX(31), TX(1213), TX(4216), TX(1076), TX(31), TX(1446)})}; call(G.any_5451, undefined, t268976, uint32_t(1)); }))); set(m3_111410, NM(361), t268977, SITE(176216)); t268977; });
(void)({ const double t268978 = (truthy(get(self, NM(862), SITE(176217))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_111410, NM(174), Value(t268978), SITE(176218)); t268978; });
(void)({ const bool t268979 = false; set(self, NM(862), Value(t268979), SITE(176219)); t268979; });
}
}
if (truthy(({ const Value t268983 = ({ const Value t268982 = ({ const bool t268980 = !full_111409; !t268980 ? Value(t268980) : lengthOf(get(self, NM(2052), SITE(176220)), SITE(176221)); }); !truthy(t268982) ? t268982 : Value(({ Value t268981 = get(t_111401, NM(0), SITE(176222)); less(t268981, Value((num(get(t_111401, NM(2006), SITE(176223))) * 0.9)), 1); })); }); !truthy(t268983) ? t268983 : Value(!truthy(get(self, NM(2251), SITE(176224)))); }))) {
{
(void)({ const bool t268985 = ({ const bool t268984 = true; set(self, NM(2251), Value(t268984), SITE(176225)); t268984; }); set(self, NM(862), Value(t268985), SITE(176226)); t268985; });
(void)({ const double t268986 = Jmin(num(get(m3_111410, NM(174), SITE(176227))), 0.6); set(m3_111410, NM(174), Value(t268986), SITE(176228)); t268986; });
}
}
if (full_111409) {
(void)({ const bool t268987 = false; set(self, NM(2251), Value(t268987), SITE(176229)); t268987; });
}
return undefined;
}
// function 163975
Value w19436(const Call& c) { (void)c;   const Value x_111719 = c.fn->held_()[0]; const Value a3_111749 = c.fn->held_()[1]; const double y2_111750 = num(c.fn->held_()[2]); const Value k_111721 = c.fn->held_()[3]; const double shake_111728 = num(c.fn->held_()[4]);   
(void)({ const Value t269967 = x_111719; invoke(t269967, NM(119), SITE(177048), nullptr, uint32_t(0)); });
(void)({ const Value t269968 = x_111719; ({ const Value t269969[] = {a3_111749, Value((y2_111750 - (0.12 * num(k_111721))))}; invoke(t269968, NM(326), SITE(177049), t269969, uint32_t(2)); }); });
(void)({ const Value t269970 = x_111719; ({ const Value t269971[] = {add(a3_111749, Value(shake_111728)), Value((-9.0))}; invoke(t269970, NM(276), SITE(177050), t269971, uint32_t(2)); }); });
return undefined;
}
// function 164565
Value w19496(const Call& c) { (void)c;   const Value w_112029 = c.fn->held_()[0];  Value v_112030 = c[0]; Value i_112031 = c[1]; 
return Value(Jmax(num(v_112030), num(element(w_112029, i_112031))));
}
// constructor 166312
Value w19661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272975 = 0.0; set(self, NM(1632), Value(t272975), SITE(179769)); t272975; });
(void)({ const Value t272977 = ({ const Value t272976 = null; set(self, NM(220), t272976, SITE(179770)); t272976; }); set(self, NM(1291), t272977, SITE(179771)); t272977; });
(void)({ const Value t272978 = ({ 0.0; undefined; }); set(self, NM(1313), t272978, SITE(179772)); t272978; });
return self;
}
// far 166318
Value w19662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272979 = c[0]; needObject(t272979); Value s2_112911 = get(t272979, NM(103), SITE(179773)); Value range3_112912 = get(t272979, NM(2628), SITE(179774)); Value fuel2_112913 = get(t272979, NM(685), SITE(179775)); Value tank4_112914 = get(t272979, NM(752), SITE(179776)); 
double p_112915 = (less(range3_112912, Value(0.0), 1) ? (num(fuel2_112913) / num(range3_112912)) : 0.0);
if ((p_112915 > 0.0)) {
{
double d_112916 = std::fabs((num(s2_112911) - num(({ const Value t272980 = get(self, NM(1313), SITE(179777)); !t272980.none() ? t272980 : s2_112911; }))));
(void)({ const Value t272982 = ((!truthy(get(self, NM(1632), SITE(179780))) || (d_112916 > 2000.0)) ? Value(p_112915) : ({ Value t272981 = get(self, NM(1632), SITE(179778)); add(t272981, Value(((p_112915 - num(get(self, NM(1632), SITE(179779)))) * (1.0 - std::exp(((-d_112916) / 8000.0)))))); })); set(self, NM(1632), t272982, SITE(179781)); t272982; });
(void)({ const Value t272983 = s2_112911; set(self, NM(1313), t272983, SITE(179782)); t272983; });
}
}
return Value((less(get(self, NM(1632), SITE(179784)), Value(0.0), 1) ? ({ double t272985 = (({ double t272984 = Jmax(0.0, (num(fuel2_112913) - (G.KEPT6_5528 * num(tank4_112914)))); (t272984 / num(get(self, NM(1632), SITE(179783)))); }) * 1000.0); (t272985 * G.SURE_5529); }) : 1000000000.0));
}
// hard 168416
Value w19830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t276046 = get(({ const Value t276045 = get(self, NM(3876), SITE(182938)); invoke(t276045, NM(4223), SITE(182939), nullptr, uint32_t(0)); }), NM(677), SITE(182940)); !t276046.none() ? t276046 : Value(0.0); }), Value(2.0), 1));
}
// filling 168878
Value f19883(Value X_114037, double Y_114038, Value x_113866, Box* fuel2_113909, Box* level2_113911) { Globals& G = *now_; 
(void)({ const Value t277278 = TX(12); set(x_113866, NM(27), t277278, SITE(184509)); t277278; });
(void)({ const Value t277279[] = {x_113866, fuel2_113909->v, X_114037, Value(Y_114038)}; call(G.ink_55, undefined, t277279, uint32_t(4)); });
(void)({ const Value t277280[] = {X_114037, Value(Y_114038)}; call(level2_113911->v, undefined, t277280, uint32_t(2)); });
return undefined;
}
// ease17 169486
Value w19937(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114297 = c[0]; Value b_114298 = c[1]; Value x_114299 = c[2]; 
Value u_114300 = ({ const Value t277717[] = {Value(({ double t277718 = (num(x_114299) - num(a2_114297)); (t277718 / (num(b_114298) - num(a2_114297))); }))}; call(G.clamp39_5612, undefined, t277717, uint32_t(1)); });
return Value(({ double t277719 = (num(u_114300) * num(u_114300)); (t277719 * (3.0 - (2.0 * num(u_114300)))); }));
}
// function 169539
Value w19945(const Call& c) { (void)c;     Value l_114322 = c[0]; 
return glue({TX(2862), l_114322, TX(2804)});
}
// step 170458
Value w20054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_114695 = c[0]; Value dt_114696 = c[1]; Value t278904 = c[2]; if (t278904.undef()) t278904 = Value(object()); const Value t278905 = t278904; needObject(t278905); Value t278906 = get(t278905, NM(220), SITE(185949)); if (t278906.undef()) t278906 = Value(true); Value on14_114697 = t278906; Value t278907 = get(t278905, NM(670), SITE(185950)); if (t278907.undef()) t278907 = null; Value road7_114698 = t278907; 
(void)({ const Value t278908 = self; const Value t278910 = get(t278908, NM(807), SITE(185951)); const Value t278911 = add(t278910, dt_114696); set(t278908, NM(807), t278911, SITE(185952)); t278911; });
if ((!truthy(get(get(self, NM(985), SITE(185953)), NM(220), SITE(185954))) || !truthy(get(self, NM(449), SITE(185955))))) {
{
(void)({ const Value t278912 = null; set(self, NM(38), t278912, SITE(185956)); t278912; });
return ({ const Value t278913 = self; ({ const Value t278914[] = {Value(0.0), Value(0.0)}; invoke(t278913, NM(2539), SITE(185957), t278914, uint32_t(2)); }); });
}
}
Value s2_114699 = Value(0.0); Value w_114700 = Value(0.0);
if (truthy(({ const Value t278915 = on14_114697; !truthy(t278915) ? t278915 : t_114695; }))) {
{
double g_114701 = Jround(num(({ const Value t278916 = get(t_114695, NM(38), SITE(185958)); truthy(t278916) ? t278916 : Value(0.0); })));
if ((((!equal(get(self, NM(38), SITE(185959)), null) && !equal(Value(g_114701), get(self, NM(38), SITE(185960)))) && !(g_114701 == 0.0)) && less(get(t_114695, NM(2543), SITE(185961)), Value(0.0), 1))) {
{
double hard_114704 = ({ Value t278923 = ({ const Value t278917[] = {Value(({ Value t278920 = ({ const Value t278918 = get(t_114695, NM(0), SITE(185962)); truthy(t278918) ? t278918 : Value(0.0); }); (num(t278920) / num(({ const Value t278919 = get(t_114695, NM(2006), SITE(185963)); truthy(t278919) ? t278919 : Value(7000.0); }))); }))}; call(G.clamp41_5644, undefined, t278917, uint32_t(1)); }); (num(t278923) * (0.4 + (0.6 * num(({ const Value t278921[] = {({ const Value t278922 = get(t_114695, NM(820), SITE(185964)); truthy(t278922) ? t278922 : Value(0.0); })}; call(G.clamp41_5644, undefined, t278921, uint32_t(1)); }))))); });
(void)({ const Value t278924 = self; ({ const Value t278925[] = {Value((55.0 + (40.0 * hard_114704))), Value((0.22 + (0.5 * hard_114704))), Value((0.15 + (0.3 * hard_114704)))}; invoke(t278924, NM(860), SITE(185965), t278925, uint32_t(3)); }); });
}
}
(void)({ const double t278926 = g_114701; set(self, NM(38), Value(t278926), SITE(185966)); t278926; });
bool go4_114702 = (equal(get(t_114695, NM(1913), SITE(185967)), Value(2.0)) && !equal(get(self, NM(1913), SITE(185968)), Value(2.0)));
(void)({ const Value t278927 = get(t_114695, NM(1913), SITE(185969)); set(self, NM(1913), t278927, SITE(185970)); t278927; });
if (go4_114702) {
(void)({ const Value t278928 = self; ({ const Value t278929[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t278928, NM(860), SITE(185971), t278929, uint32_t(3)); }); });
}
(void)({ const Value t278930 = ({ const Value t278932 = self; ({ const Value t278933[] = {t_114695, dt_114696, road7_114698}; invoke(t278932, NM(4325), SITE(185972), t278933, uint32_t(3)); }); }); const Value t278931 = listOf(t278930); s2_114699 = element(t278931, 0.0); w_114700 = element(t278931, 1.0); t278930; });
(void)({ const Value t278936 = (less(({ Value t278935 = s2_114699; add(t278935, w_114700); }), Value(0.1), 1) ? add(get(self, NM(282), SITE(185973)), dt_114696) : Value(Jmax(0.0, ({ Value t278934 = get(self, NM(282), SITE(185974)); (num(t278934) - (num(dt_114696) * 2.0)); })))); set(self, NM(282), t278936, SITE(185975)); t278936; });
double k_114703 = (1.0 - (0.45 * num(({ const Value t278937[] = {Value(((num(get(self, NM(282), SITE(185976))) - 1.5) / 3.0))}; call(G.clamp41_5644, undefined, t278937, uint32_t(1)); }))));
(void)(s2_114699 = Value((num(s2_114699) * k_114703)));
(void)(w_114700 = Value((num(w_114700) * k_114703)));
}
} else {
(void)({ const Value t278938 = null; set(self, NM(38), t278938, SITE(185977)); t278938; });
}
(void)({ const Value t278941 = ({ const Value t278939 = get(self, NM(1985), SITE(185978)); ({ const Value t278940[] = {Value(function(w20055, "", 1, {self}, 2))}; invoke(t278939, NM(70), SITE(185979), t278940, uint32_t(1)); }); }); set(self, NM(1985), t278941, SITE(185980)); t278941; });
for (Walk t278942(get(self, NM(1985), SITE(185981))); t278942.next();) { Value h4_114706 = t278942.now();
if (({ Value t278943 = get(h4_114706, NM(60), SITE(185982)); less(t278943, get(self, NM(807), SITE(185983)), 2); })) {
{
(void)(s2_114699 = Value(({ Value t278944 = s2_114699; Jmax(num(t278944), num(get(h4_114706, NM(103), SITE(185984)))); })));
(void)(w_114700 = Value(({ Value t278945 = w_114700; Jmax(num(t278945), num(get(h4_114706, NM(4), SITE(185985)))); })));
}
}
}
(void)({ const Value t278946 = self; ({ const Value t278947[] = {({ const Value t278948[] = {Value(({ Value t278949 = s2_114699; (num(t278949) * num(get(self, NM(449), SITE(185986)))); }))}; call(G.clamp41_5644, undefined, t278948, uint32_t(1)); }), ({ const Value t278950[] = {Value(({ Value t278951 = w_114700; (num(t278951) * num(get(self, NM(449), SITE(185987)))); }))}; call(G.clamp41_5644, undefined, t278950, uint32_t(1)); })}; invoke(t278946, NM(2539), SITE(185988), t278947, uint32_t(2)); }); });
return undefined;
}
// step 170756
Value w20074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114783 = c[0]; Value H7_114784 = c[1]; Value front7_114785 = c[2]; Value back6_114786 = c[3]; 
(void)({ const Value t279212 = self; ({ const Value t279213[] = {front7_114785}; invoke(t279212, NM(204), SITE(186177), t279213, uint32_t(1)); }); });
Value X_114787 = get(self, NM(1565), SITE(186178)); Value l_114788 = get(self, NM(117), SITE(186179)); Value T6_114789 = get(self, NM(807), SITE(186180));
{ double i_114790 = (num(lengthOf(l_114788, SITE(186181))) - 1.0);
for (; (i_114790 >= 0.0); (i_114790 = (i_114790 - 1.0))) {
if ((({ Value t279215 = get(element(l_114788, i_114790), NM(103), SITE(186182)); less(t279215, Value((num(back6_114786) - G.BEHIND2_5660)), 0); }) || ({ double t279217 = ({ Value t279216 = get(element(l_114788, i_114790), NM(103), SITE(186183)); (num(t279216) - num(get(X_114787, NM(461), SITE(186184)))); }); less(Value(t279217), add(get(X_114787, NM(85), SITE(186185)), Value(2200.0)), 1); }))) {
(void)({ const Value t279218 = l_114788; ({ const Value t279219[] = {Value(i_114790), Value(1.0)}; invoke(t279218, NM(540), SITE(186186), t279219, uint32_t(2)); }); });
}
} }
{ double i_114791 = 0.0;
for (; ({ double t279221 = i_114791; less(Value(t279221), lengthOf(l_114788, SITE(186187)), 0); }); (i_114791 = (i_114791 + 1.0))) {
{
Value o_114792 = element(l_114788, i_114791); double x_114793 = ({ Value t279222 = get(o_114792, NM(103), SITE(186188)); (num(t279222) - num(get(X_114787, NM(461), SITE(186189)))); }); Value k_114794 = ({ const Value t279223 = X_114787; ({ const Value t279224[] = {Value(x_114793)}; invoke(t279223, NM(152), SITE(186190), t279224, uint32_t(1)); }); });
if ((({ const Value t279225 = o_114792; const Value t279227 = get(t279225, NM(256), SITE(186191)); const double t279228 = (num(t279227) - num(dt_114783)); set(t279225, NM(256), Value(t279228), SITE(186192)); t279228; }) <= 0.0)) {
{
(void)({ const double t279229 = 0.5; set(o_114792, NM(256), Value(t279229), SITE(186193)); t279229; });
(void)({ const double t279246 = ({ Value t279244 = ({ const Value t279230 = T6_114789; ({ const Value t279231[] = {o_114792, ({ const Value t279232 = get(T6_114789, NM(762), SITE(186194)); ({ const Value t279233[] = {get(o_114792, NM(103), SITE(186195))}; invoke(t279232, NM(81), SITE(186196), t279233, uint32_t(1)); }); })}; invoke(t279230, NM(1521), SITE(186197), t279231, uint32_t(2)); }); }); Value t279245 = ({ const Value t279234 = T6_114789; ({ const Value t279235[] = {o_114792, ({ const Value t279236 = get(T6_114789, NM(762), SITE(186198)); ({ const Value t279237[] = {add(({ Value t279238 = get(o_114792, NM(103), SITE(186199)); add(t279238, Value((num(get(o_114792, NM(296), SITE(186200))) * 2.0))); }), Value(20.0))}; invoke(t279236, NM(81), SITE(186201), t279237, uint32_t(1)); }); })}; invoke(t279234, NM(1521), SITE(186202), t279235, uint32_t(2)); }); }); Jmin(Jmin(num(t279244), num(t279245)), num(({ const Value t279239 = T6_114789; ({ const Value t279240[] = {o_114792, ({ const Value t279241 = get(T6_114789, NM(762), SITE(186203)); ({ const Value t279242[] = {add(({ Value t279243 = get(o_114792, NM(103), SITE(186204)); add(t279243, Value((num(get(o_114792, NM(296), SITE(186205))) * 4.0))); }), Value(40.0))}; invoke(t279241, NM(81), SITE(186206), t279242, uint32_t(1)); }); })}; invoke(t279239, NM(1521), SITE(186207), t279240, uint32_t(2)); }); }))); }); set(o_114792, NM(2622), Value(t279246), SITE(186208)); t279246; });
double N8_114804 = ({ Value t279250 = element(get(X_114787, NM(659), SITE(186209)), k_114794); Jmin(num(t279250), num(({ Value t279249 = get(X_114787, NM(659), SITE(186210)); element(t279249, ({ const Value t279247 = X_114787; ({ const Value t279248[] = {Value((x_114793 + 260.0))}; invoke(t279247, NM(152), SITE(186211), t279248, uint32_t(1)); }); })); }))); });
if (less(Value(N8_114804), get(o_114792, NM(753), SITE(186212)), 2)) {
{
(void)({ const double t279251 = Jmax(0.0, (N8_114804 - 1.0)); set(o_114792, NM(753), Value(t279251), SITE(186213)); t279251; });
(void)({ const double t279252 = 1.0; set(o_114792, NM(626), Value(t279252), SITE(186214)); t279252; });
(void)({ const double t279253 = 99.0; set(o_114792, NM(4249), Value(t279253), SITE(186215)); t279253; });
(void)({ const double t279254 = 30.0; set(o_114792, NM(605), Value(t279254), SITE(186216)); t279254; });
}
}
(void)({ const Value t279255 = get(o_114792, NM(2622), SITE(186217)); set(o_114792, NM(1521), t279255, SITE(186218)); t279255; });
(void)({ const Value t279256 = self; ({ const Value t279257[] = {o_114792, H7_114784, Value(x_114793), k_114794}; invoke(t279256, NM(15), SITE(186219), t279257, uint32_t(4)); }); });
if (!truthy(get(o_114792, NM(1298), SITE(186220)))) {
(void)({ const Value t279258 = self; ({ const Value t279259[] = {o_114792, H7_114784, Value(x_114793), k_114794}; invoke(t279258, NM(2976), SITE(186221), t279259, uint32_t(4)); }); });
}
}
}
Value yl_114795 = (less(get(o_114792, NM(3811), SITE(186225)), Value(40.0), 1) ? get(o_114792, NM(8), SITE(186222)) : ({ const Value t279260 = X_114787; ({ const Value t279261[] = {get(o_114792, NM(753), SITE(186223)), Value(x_114793)}; invoke(t279260, NM(8), SITE(186224), t279261, uint32_t(2)); }); }));
Value want_114796 = get(o_114792, NM(2622), SITE(186226)); double gap3_114797 = 1000000000.0; double hard_114798 = 2.6;
{ double j_114805 = 0.0;
for (; ({ double t279263 = j_114805; less(Value(t279263), get(H7_114784, NM(126), SITE(186227)), 0); }); (j_114805 = (j_114805 + 1.0))) {
{
Value b_114806 = ({ Value t279264 = get(H7_114784, NM(292), SITE(186228)); element(t279264, j_114805); });
if (equal(b_114806, o_114792)) {
continue;
}
double ds_114807 = ({ Value t279265 = get(b_114806, NM(103), SITE(186229)); (num(t279265) - num(get(o_114792, NM(103), SITE(186230)))); });
if ((((ds_114807 <= 0.0) || (ds_114807 > 110.0)) || ({ double t279269 = ({ double t279267 = std::fabs(({ Value t279266 = get(b_114806, NM(8), SITE(186231)); (num(t279266) - num(get(o_114792, NM(8), SITE(186232)))); })); Jmin(t279267, std::fabs((num(get(b_114806, NM(8), SITE(186233))) - num(yl_114795)))); }); (t279269 > ((num(({ Value t279268 = get(b_114806, NM(4), SITE(186234)); add(t279268, get(o_114792, NM(4), SITE(186235))); })) / 2.0) + 0.1)); }))) {
continue;
}
double g_114808 = (ds_114807 - (num(({ Value t279270 = get(b_114806, NM(85), SITE(186236)); add(t279270, get(o_114792, NM(85), SITE(186237))); })) / 2.0));
if (equal(b_114806, get(o_114792, NM(1298), SITE(186238)))) {
{
double n3_114810 = ({ Value t279275 = add(({ Value t279273 = ({ const Value t279271[] = {o_114792}; call(G.halfWide_5220, undefined, t279271, uint32_t(1)); }); add(t279273, ({ const Value t279272[] = {b_114806}; call(G.halfWide_5220, undefined, t279272, uint32_t(1)); })); }), Value(0.15)); (num(t279275) - std::fabs(({ Value t279274 = get(b_114806, NM(8), SITE(186239)); (num(t279274) - num(get(o_114792, NM(8), SITE(186240)))); }))); });
if ((!equal(get(o_114792, NM(762), SITE(186241)), null) && (n3_114810 <= 0.0))) {
{
(void)(want_114796 = Value(({ Value t279276 = want_114796; Jmin(num(t279276), num(add(get(b_114806, NM(296), SITE(186242)), Value(9.0)))); })));
continue;
}
}
if ((!equal(get(o_114792, NM(762), SITE(186243)), null) && ((g_114808 - 0.8) > (n3_114810 / 0.5)))) {
{
(void)(want_114796 = Value(({ Value t279277 = want_114796; Jmin(num(t279277), num(add(get(b_114806, NM(296), SITE(186244)), Value(Jmax(1.5, ((g_114808 - 0.8) / ((n3_114810 / 1.1) + 0.4))))))); })));
continue;
}
}
double c3_114811 = ({ Value t279278 = get(o_114792, NM(296), SITE(186245)); (num(t279278) - num(get(b_114806, NM(296), SITE(186246)))); });
if ((c3_114811 > 0.0)) {
(void)(hard_114798 = Jmax(hard_114798, Jmin(7.5, ((((1.3 * c3_114811) * c3_114811) / 2.0) / Jmax(0.5, (g_114808 - 6.0))))));
}
(void)(want_114796 = Value(({ Value t279279 = want_114796; Jmin(num(t279279), num(add(get(b_114806, NM(296), SITE(186247)), Value(std::sqrt((3.0 * Jmax(0.0, (g_114808 - 9.0)))))))); })));
(void)(gap3_114797 = Jmin(gap3_114797, g_114808));
if (truthy(({ const bool t279282 = ((less(get(b_114806, NM(296), SITE(186248)), Value((-0.3)), 0) && (g_114808 < 5.0)) && less(get(o_114792, NM(296), SITE(186249)), Value(0.5), 0)); !t279282 ? Value(t279282) : ({ const Value t279280 = self; ({ const Value t279281[] = {o_114792, H7_114784}; invoke(t279280, NM(1507), SITE(186250), t279281, uint32_t(2)); }); }); }))) {
{
(void)(want_114796 = Value(0.0));
(void)({ const Value t279283 = o_114792; const Value t279285 = get(t279283, NM(103), SITE(186251)); const Value t279286 = add(t279285, Value(((num(get(b_114806, NM(296), SITE(186252))) - 0.6) * num(dt_114783)))); set(t279283, NM(103), t279286, SITE(186253)); t279286; });
}
}
continue;
}
}
double c2_114809 = ({ Value t279287 = get(o_114792, NM(296), SITE(186254)); (num(t279287) - num(get(b_114806, NM(296), SITE(186255)))); });
if ((c2_114809 > 0.0)) {
(void)(hard_114798 = Jmax(hard_114798, Jmin(7.5, ((((1.3 * c2_114809) * c2_114809) / 2.0) / Jmax(0.5, (g_114808 - 2.0))))));
}
if ((g_114808 < gap3_114797)) {
{
(void)(gap3_114797 = g_114808);
double r4_114812 = ((g_114808 - 3.0) - ({ double t279288 = (truthy(get(b_114806, NM(3936), SITE(186256))) ? 0.9 : 1.5); (t279288 * num(get(o_114792, NM(296), SITE(186257)))); }));
(void)(want_114796 = Value(({ Value t279289 = want_114796; Jmin(num(t279289), num(((r4_114812 > 0.0) ? add(get(b_114806, NM(296), SITE(186258)), Value(std::sqrt((3.0 * r4_114812)))) : Value(Jmax(0.0, num(add(get(b_114806, NM(296), SITE(186259)), Value((0.35 * r4_114812))))))))); })));
}
}
}
} }
if (truthy(({ const bool t279290 = less(get(o_114792, NM(4249), SITE(186260)), Value(9.0), 1); !t279290 ? Value(t279290) : get(o_114792, NM(626), SITE(186261)); }))) {
{
bool free4_114813 = true;
{ double j_114814 = 0.0;
for (; (({ double t279292 = j_114814; less(Value(t279292), get(H7_114784, NM(126), SITE(186262)), 0); }) && free4_114813); (j_114814 = (j_114814 + 1.0))) {
{
Value b_114815 = ({ Value t279293 = get(H7_114784, NM(292), SITE(186263)); element(t279293, j_114814); });
if (((!equal(b_114815, o_114792) && ({ double t279296 = std::fabs(({ Value t279294 = get(b_114815, NM(103), SITE(186264)); (num(t279294) - num(get(o_114792, NM(103), SITE(186265)))); })); (t279296 < ((num(({ Value t279295 = get(b_114815, NM(85), SITE(186266)); add(t279295, get(o_114792, NM(85), SITE(186267))); })) / 2.0) + 3.0)); })) && ({ double t279298 = std::fabs((num(get(b_114815, NM(8), SITE(186268))) - num(yl_114795))); (t279298 < ((num(({ Value t279297 = get(b_114815, NM(4), SITE(186269)); add(t279297, get(o_114792, NM(4), SITE(186270))); })) / 2.0) + 0.2)); }))) {
{
(void)(free4_114813 = false);
if (({ Value t279299 = get(b_114815, NM(103), SITE(186271)); less(t279299, get(o_114792, NM(103), SITE(186272)), 2); })) {
(void)(want_114796 = Value(({ Value t279300 = want_114796; Jmin(num(t279300), Jmax(4.0, num(add(get(b_114815, NM(296), SITE(186273)), Value(3.0))))); })));
}
}
}
}
} }
if (free4_114813) {
(void)({ const double t279301 = 0.0; set(o_114792, NM(4249), Value(t279301), SITE(186274)); t279301; });
}
}
}
if (less(get(o_114792, NM(3811), SITE(186275)), Value(40.0), 1)) {
{
(void)(want_114796 = Value(0.0));
if (({ Value t279303 = get(o_114792, NM(8), SITE(186276)); less(t279303, ({ Value t279302 = element(get(X_114787, NM(526), SITE(186277)), k_114794); add(t279302, Value((num(get(o_114792, NM(4), SITE(186278))) * 0.3))); }), 1); })) {
(void)(hard_114798 = Jmin(hard_114798, 0.9));
}
}
}
Value a2_114799 = ({ const Value t279304[] = {Value((({ Value t279305 = want_114796; (num(t279305) - num(get(o_114792, NM(296), SITE(186279)))); }) * 1.1)), Value((-hard_114798)), ({ const Value t279306 = get(o_114792, NM(854), SITE(186280)); truthy(t279306) ? t279306 : Value(1.2); })}; call(G.clamp4_264, undefined, t279304, uint32_t(3)); });
(void)({ const double t279308 = Jmax(0.0, num(({ Value t279307 = get(o_114792, NM(296), SITE(186281)); add(t279307, Value((num(a2_114799) * num(dt_114783)))); }))); set(o_114792, NM(296), Value(t279308), SITE(186282)); t279308; });
(void)({ const Value t279310 = (less(a2_114799, Value((-0.6)), 0) ? ({ const Value t279309[] = {Value(((-num(a2_114799)) / 5.0))}; call(G.clamp4_264, undefined, t279309, uint32_t(1)); }) : Value(0.0)); set(o_114792, NM(392), t279310, SITE(186283)); t279310; });
Value y_114800 = (less(get(o_114792, NM(3811), SITE(186289)), Value(40.0), 1) ? Value(({ Value t279311 = element(get(X_114787, NM(526), SITE(186284)), k_114794); (num(t279311) - (num(get(o_114792, NM(4), SITE(186285))) * 0.3)); })) : ({ const Value t279314 = get(o_114792, NM(762), SITE(186286)); !t279314.none() ? t279314 : ({ const Value t279312 = X_114787; ({ const Value t279313[] = {get(o_114792, NM(753), SITE(186287)), Value(x_114793)}; invoke(t279312, NM(8), SITE(186288), t279313, uint32_t(2)); }); }); })); double d_114801 = ({ Value t279316 = (truthy(({ const Value t279315 = get(o_114792, NM(626), SITE(186291)); !truthy(t279315) ? t279315 : Value(less(get(o_114792, NM(4249), SITE(186292)), Value(0.0), 1)); })) ? get(o_114792, NM(8), SITE(186290)) : y_114800); (num(t279316) - num(get(o_114792, NM(8), SITE(186293)))); });
if (less(get(o_114792, NM(4249), SITE(186294)), Value(0.0), 1)) {
(void)({ const Value t279317 = o_114792; const Value t279319 = get(t279317, NM(4249), SITE(186295)); const double t279320 = (num(t279319) - num(dt_114783)); set(t279317, NM(4249), Value(t279320), SITE(186296)); t279320; });
}
double top3_114802 = (!equal(get(o_114792, NM(762), SITE(186299)), null) ? Jmin((0.5 * num(get(o_114792, NM(296), SITE(186297)))), 1.6) : Jmin((0.12 * num(get(o_114792, NM(296), SITE(186298)))), 1.3)); Value u_114803 = ({ const Value t279321[] = {Value((d_114801 * 0.9)), Value((-top3_114802)), Value(top3_114802)}; call(G.clamp4_264, undefined, t279321, uint32_t(3)); });
(void)({ const Value t279322 = o_114792; const Value t279324 = get(t279322, NM(866), SITE(186300)); const Value t279325 = add(t279324, ({ const Value t279326[] = {Value((num(u_114803) - num(get(o_114792, NM(866), SITE(186301))))), Value(((-2.2) * num(dt_114783))), Value((2.2 * num(dt_114783)))}; call(G.clamp4_264, undefined, t279326, uint32_t(3)); })); set(t279322, NM(866), t279325, SITE(186302)); t279325; });
(void)({ const Value t279327 = y_114800; set(o_114792, NM(428), t279327, SITE(186303)); t279327; });
(void)({ const Value t279328 = o_114792; const Value t279330 = get(t279328, NM(8), SITE(186304)); const Value t279331 = add(t279330, Value((num(get(o_114792, NM(866), SITE(186305))) * num(dt_114783)))); set(t279328, NM(8), t279331, SITE(186306)); t279331; });
(void)({ const Value t279332 = o_114792; const Value t279334 = get(t279332, NM(103), SITE(186307)); const Value t279335 = add(t279334, Value((num(get(o_114792, NM(296), SITE(186308))) * num(dt_114783)))); set(t279332, NM(103), t279335, SITE(186309)); t279335; });
if (truthy(({ const Value t279337 = ({ const Value t279336 = get(o_114792, NM(626), SITE(186310)); !truthy(t279336) ? t279336 : Value((std::fabs((num(get(o_114792, NM(8), SITE(186311))) - num(y_114800))) < 0.2)); }); !truthy(t279337) ? t279337 : Value(less(get(o_114792, NM(4249), SITE(186312)), Value(0.0), 2)); }))) {
(void)({ const double t279338 = 0.0; set(o_114792, NM(626), Value(t279338), SITE(186313)); t279338; });
}
(void)({ const double t279340 = ({ Value t279339 = get(o_114792, NM(8), SITE(186314)); (num(t279339) / G.LANE_288); }); set(o_114792, NM(81), Value(t279340), SITE(186315)); t279340; });
(void)({ const double t279342 = ({ Value t279341 = get(o_114792, NM(866), SITE(186316)); std::atan2(num(t279341), Jmax(5.0, num(get(o_114792, NM(296), SITE(186317))))); }); set(o_114792, NM(857), Value(t279342), SITE(186318)); t279342; });
}
} }
return undefined;
}
// function 171248
Value w20105(const Call& c) { (void)c;     Value p2_114957 = c[0]; 
return get(p2_114957, NM(1232), SITE(186893));
}
// yearDay 171632
Value w20131(const Call& c) { (void)c;     Value week2_115097 = c[0]; Value t280303 = c[1]; if (t280303.undef()) t280303 = Value(0.0); Value plus2_115098 = t280303; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t280304 = week2_115097; truthy(t280304) ? t280304 : Value(1.0); })) - 1.0))))), plus2_115098);
}
// act 172372
Value w20196(const Call& c) { (void)c;     Value x_115162 = c[0]; Value k_115163 = c[1]; 
(void)({ const double t280346 = 1.0; set(get(x_115162, NM(116), SITE(187588)), NM(1717), Value(t280346), SITE(187589)); t280346; });
if (equal(k_115163, TX(537))) {
(void)({ const double t280347 = 1.0; set(get(x_115162, NM(116), SITE(187590)), NM(2228), Value(t280347), SITE(187591)); t280347; });
}
return undefined;
}
// lines 172486
Value w20230(const Call& c) { Globals& G = *now_; (void)c;     Value x_115193 = c[0]; 
return listed({listed({TX(2), TX(15267)}), listed({TX(3235), TX(15268), TX(577)}), listed({TX(248), TX(15269)}), listed({TX(3235), TX(15270), TX(577)}), listed({TX(3235), (truthy(({ const Value t280366[] = {x_115193}; call(G.signed_5714, undefined, t280366, uint32_t(1)); })) ? TX(15271) : TX(15272)), TX(15273)}), listed({TX(3235), TX(15274), TX(15275)}), listed({TX(3235), TX(15276), TX(590)})});
}
// ask 172586
Value w20260(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14033), TX(15411), TX(15412)}), listed({TX(13892), TX(15413), TX(15414)})})});
}
// none 172652
Value w20288(const Call& c) { (void)c;      
return TX(15470);
}
// act 172725
Value w20309(const Call& c) { (void)c;     Value x_115262 = c[0]; Value k_115263 = c[1]; 
(void)({ const double t280415 = 1.0; set(get(x_115262, NM(116), SITE(187692)), NM(2229), Value(t280415), SITE(187693)); t280415; });
(void)({ const Value t280416 = k_115263; set(get(x_115262, NM(116), SITE(187694)), NM(142), t280416, SITE(187695)); t280416; });
return undefined;
}
// tease 172870
Value w20338(const Call& c) { (void)c;      
return TX(15697);
}
// ask 172974
Value w20369(const Call& c) { (void)c;     Value x_115335 = c[0]; 
Value e_115336 = get(get(get(x_115335, NM(103), SITE(187841)), NM(2212), SITE(187842)), NM(101), SITE(187843));
return ((equal(e_115336, TX(3239)) || equal(e_115336, TX(3240))) ? listed({TX(2), listed({listed({TX(3232), TX(15841), TX(15842)}), listed({TX(2681), TX(15239), TX(15843)})})}) : listed({TX(15844), listed({listed({TX(2578), TX(3064), TX(15845)}), listed({TX(5031), TX(15846), TX(15847)})})}));
}
// low6 173812
Value w20485(const Call& c) { (void)c;     Value t_115488 = c[0]; 
return (truthy(t_115488) ? ({ Value t280657 = ({ const Value t280654 = element(t_115488, 0.0); invoke(t280654, NM(2208), SITE(188003), nullptr, uint32_t(0)); }); add(t280657, ({ const Value t280655 = t_115488; ({ const Value t280656[] = {Value(1.0)}; invoke(t280655, NM(74), SITE(188004), t280656, uint32_t(1)); }); })); }) : t_115488);
}
// function 174469
Value w20615(const Call& c) { (void)c;     Value c3_115725 = c[0]; 
return Value(f5779(c3_115725, undefined, undefined));
}
// testdrive 174686
Value w20710(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115804 = c[0]; Value id_115805 = c[1]; 
(void)({ const Value t281245[] = {s2_115804}; call(G.free2_5944, undefined, t281245, uint32_t(1)); });
Value l_115806 = ({ const Value t281246 = get(s2_115804, NM(1318), SITE(188451)); ({ const Value t281247[] = {Value(function(w20711, "", 1, {id_115805}, 2))}; invoke(t281246, NM(208), SITE(188452), t281247, uint32_t(1)); }); });
(void)({ const Value t281248[] = {({ const Value t281249 = l_115806; !truthy(t281249) ? t281249 : Value(!truthy(get(l_115806, NM(2330), SITE(188453)))); }), TX(16026)}; call(G.need2_5943, undefined, t281248, uint32_t(2)); });
(void)({ const Value t281250[] = {s2_115804}; call(G.evening_5945, undefined, t281250, uint32_t(1)); });
(void)({ const Value t281251 = G.A2_5947; ({ const Value t281252[] = {s2_115804, id_115805}; invoke(t281251, NM(2198), SITE(188454), t281252, uint32_t(2)); }); });
(void)({ const bool t281253 = true; set(l_115806, NM(2330), Value(t281253), SITE(188455)); t281253; });
(void)({ const Value t281261 = ({ Arr* t281254 = array(1); spread(t281254, ({ const Value t281255[] = {({ Arr* t281256 = array(2); spread(t281256, get(l_115806, NM(2131), SITE(188456))); spread(t281256, ({ const Value t281259 = ({ const Value t281257 = get(get(l_115806, NM(1146), SITE(188457)), NM(2147), SITE(188458)); ({ const Value t281258[] = {Value(function(w20712, "", 1, {}, 2))}; invoke(t281257, NM(70), SITE(188459), t281258, uint32_t(1)); }); }); ({ const Value t281260[] = {Value(function(w20713, "", 1, {}, 2))}; invoke(t281259, NM(16), SITE(188460), t281260, uint32_t(1)); }); })); Value{t281256}; })}; construct(global(NM(306), SITE(188461)), t281255, uint32_t(1)); })); Value{t281254}; }); set(l_115806, NM(2131), t281261, SITE(188462)); t281261; });
return undefined;
}
// function 175078
Value w20759(const Call& c) { (void)c;     Value x_115971 = c[0]; Value y_115972 = c[1]; 
return Value(({ double t281920 = f5778(x_115971); (t281920 - f5778(y_115972)); }));
}
// function 175172
Value w20770(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115986 = c.fn->held_()[0];  Value c3_115999 = c[0]; 
return ({ const Value t282213 = ({ const Value t282212[] = {s2_115986, c3_115999}; call(G.fit2_5935, undefined, t282212, uint32_t(2)); }); !truthy(t282213) ? t282213 : Value((f5778(c3_115999) > 1200.0)); });
}
// dials 176475
Value w20854(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116180 = c[0]; Value c2_116181 = c[1]; 
Value l_116182 = ({ const Value t282605[] = {c2_116181}; call(G.tuneLimits_5982, undefined, t282605, uint32_t(1)); }); Value o_116183 = Value(array());
for (Walk t282606(listed({listed({TX(4821), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(2916)}), listed({TX(5228), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5401)})})); t282606.next();) { const Value t282607 = listOf(t282606.now()); Value k_116184 = element(t282607, 0.0); Value list5_116185 = element(t282607, 1.0); Value name_116186 = element(t282607, 2.0);
if (({ Value t282608 = element(element(l_116182, k_116184), 1.0); less(t282608, Value((equal(k_116184, TX(4821)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t282609(list5_116185); t282609.next();) { Value v_116187 = t282609.now();
if (!equal(({ const Value t282613 = ({ Value t282611; t282611 = ({ const Value t282612 = get(c2_116181, NM(76), SITE(189504)); if (t282612.none()) goto L282610; element(t282612, k_116184); }); L282610: t282611; }); !t282613.none() ? t282613 : Value((equal(k_116184, TX(4821)) ? 0.0 : 1.0)); }), v_116187)) {
(void)({ const Value t282614 = o_116183; ({ const Value t282615[] = {({ const Value t282616[] = {glue({name_116186, TX(67), ((equal(k_116184, TX(4821)) && !truthy(v_116187)) ? TX(3561) : add(Value(Jround((num(v_116187) * 100.0))), TX(5114)))}), listed({TX(3010), get(c2_116181, NM(80), SITE(189505)), k_116184, v_116187}), made(SHAPE(852), {(equal(k_116184, TX(4821)) ? (less(v_116187, Value(0.2), 1) ? TX(16270) : (truthy(v_116187) ? TX(16271) : TX(2))) : (less(v_116187, Value(1.1), 1) ? TX(16272) : TX(2)))})}; call(G.ch_6013, undefined, t282616, uint32_t(3)); })}; invoke(t282614, NM(2), SITE(189506), t282615, uint32_t(1)); }); });
}
}
}
}
}
return o_116183;
}
// function 176637
Value w20891(const Call& c) { (void)c;   const Value day17_116259 = c.fn->held_()[0];  Value x_116263 = c[0]; 
return Value(equal(get(get(x_116263, NM(779), SITE(189796)), NM(502), SITE(189797)), day17_116259));
}
// function 176707
Value w20916(const Call& c) { (void)c;   const Value id_116323 = c.fn->held_()[0];  Value c3_116333 = c[0]; 
return Value(({ Value t283304 = get(c3_116333, NM(80), SITE(190247)); equal(t283304, Value(num(id_116323))); }));
}
// function 176727
Value w20942(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116372 = c[0]; 
return ({ const Value t283420[] = {c3_116372}; call(G.winterCar_5995, undefined, t283420, uint32_t(1)); });
}
// function 176758
Value w20968(const Call& c) { (void)c;   const Value c2_116380 = c.fn->held_()[0];  Value f3_116420 = c[0]; 
return Value(!equal(f3_116420, get(c2_116380, NM(2155), SITE(190680))));
}
// function 179308
Value w21348(const Call& c) { (void)c;     Value c2_117276 = c[0]; 
return ({ const Value t286115 = c2_117276; ({ const Value t286116[] = {TX(4250), Value(function(w21349, "", 1, {c2_117276}, 2))}; invoke(t286115, NM(2445), SITE(193054), t286116, uint32_t(2)); }); });
}
// at 179599
Value w21398(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117427 = c.fn->held_()[0]; const Value t0_117428 = c.fn->held_()[1]; const double x_117426 = num(c.fn->held_()[2]);  Value t_117429 = c[0]; 
return made(SHAPE(2946), {({ const Value t286407 = w_117427; ({ const Value t286408[] = {t_117429}; invoke(t286407, NM(81), SITE(193310), t286408, uint32_t(1)); }); }), (truthy(({ const Value t286409[] = {t_117429, add(t0_117428, Value(1.4)), add(t0_117428, Value(4.0))}; call(G.on5_6106, undefined, t286409, uint32_t(3)); })) ? listed({Value(function(w21399, "", 1, {Value(x_117426)}, 2))}) : Value(array()))});
}
// LOW 179732
Value w21450(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW14_6199);
}
// still 179748
Value w21466(const Call& c) { Globals& G = *now_; (void)c;      
return G.still11_8405;
}
// function 180305
Value w21535(const Call& c) { (void)c;   const Value k_117643 = c.fn->held_()[0];  Value q2_117644 = c[0]; 
return Value(equal(element(q2_117644, 1.0), k_117643));
}
// function 180928
Value w21582(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117779 = c.fn->held_()[0];  Value p_117780 = c[0]; 
return ({ const Value t287473[] = {p_117780, get(c2_117779, NM(174), SITE(194072)), get(c2_117779, NM(103), SITE(194073))}; call(G.machine_6207, undefined, t287473, uint32_t(3)); });
}
// at 181144
Value w21620(const Call& c) { (void)c;   const Value g_117864 = c.fn->held_()[0]; const Value h4_117865 = c.fn->held_()[1]; const Value t1_117868 = c.fn->held_()[2];  Value t_117869 = c[0]; 
Value m3_117870 = ({ const Value t287720 = g_117864; ({ const Value t287721[] = {t_117869}; invoke(t287720, NM(81), SITE(194295), t287721, uint32_t(1)); }); });
return made(SHAPE(2962), {({ const Value t287722 = h4_117865; ({ const Value t287723[] = {t_117869}; invoke(t287722, NM(81), SITE(194296), t287723, uint32_t(1)); }); }), listed({m3_117870}), (truthy(({ const bool t287724 = less(t_117869, t1_117868, 3); !t287724 ? Value(t287724) : m3_117870; })) ? listed({Value(function(w21621, "", 1, {m3_117870}, 2))}) : Value(array()))});
}
// function 181216
Value w21646(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117930 = c[0]; 
const Value t287915 = c2_117930; needObject(t287915); Value P15_117931 = get(t287915, NM(892), SITE(194431)); double x_117932 = (num(get(P15_117931, NM(690), SITE(194432))) - 0.92); Value g_117933 = ({ const Value t287916[] = {TX(4645), ({ const Value t287917[] = {P15_117931}; call(G.door3_6233, undefined, t287917, uint32_t(1)); })}; construct(G.Way2_6083, t287916, uint32_t(2)); }); Value h4_117934 = ({ const Value t287918[] = {TX(3155), get(P15_117931, NM(690), SITE(194433))}; construct(G.Way2_6083, t287918, uint32_t(2)); });
(void)({ const Value t287921 = ({ const Value t287919 = g_117933; ({ const Value t287920[] = {Value(x_117932), Value(0.85), made(SHAPE(185), {TX(178), TX(4553)})}; invoke(t287919, NM(1136), SITE(194434), t287920, uint32_t(3)); }); }); ({ const Value t287922[] = {Value(1.0)}; invoke(t287921, NM(169), SITE(194435), t287922, uint32_t(1)); }); });
Value t0_117935 = get(g_117933, NM(174), SITE(194436));
(void)({ const Value t287930 = ({ const Value t287927 = ({ const Value t287925 = ({ const Value t287923 = g_117933; ({ const Value t287924[] = {TX(1379), Value(2.6), made(SHAPE(185), {TX(178), TX(4553)})}; invoke(t287923, NM(1140), SITE(194437), t287924, uint32_t(3)); }); }); ({ const Value t287926[] = {TX(1511), Value(2.4)}; invoke(t287925, NM(1140), SITE(194438), t287926, uint32_t(2)); }); }); ({ const Value t287928[] = {({ const Value t287929[] = {P15_117931}; call(G.door3_6233, undefined, t287929, uint32_t(1)); }), Value(1.0)}; invoke(t287927, NM(1136), SITE(194439), t287928, uint32_t(2)); }); }); ({ const Value t287931[] = {Value(1.0)}; invoke(t287930, NM(101), SITE(194440), t287931, uint32_t(1)); }); });
(void)({ const Value t287940 = ({ const Value t287938 = ({ const Value t287936 = ({ const Value t287934 = ({ const Value t287932 = h4_117934; ({ const Value t287933[] = {Value((num(t0_117935) - 0.2))}; invoke(t287932, NM(1151), SITE(194441), t287933, uint32_t(1)); }); }); ({ const Value t287935[] = {Value((-1.0))}; invoke(t287934, NM(169), SITE(194442), t287935, uint32_t(1)); }); }); ({ const Value t287937[] = {TX(4244), Value(2.9), made(SHAPE(1041), {made(SHAPE(1743), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t287936, NM(1140), SITE(194443), t287937, uint32_t(3)); }); }); ({ const Value t287939[] = {TX(1389), Value(3.4), made(SHAPE(185), {TX(178), TX(4553)})}; invoke(t287938, NM(1140), SITE(194444), t287939, uint32_t(3)); }); }); invoke(t287940, NM(101), SITE(194445), nullptr, uint32_t(0)); });
return made(SHAPE(2970), {({ const Value t287941[] = {g_117933, h4_117934}; call(G.longest_6084, undefined, t287941, uint32_t(2)); }), listed({listed({add(t0_117935, Value(0.2)), TX(4645), TX(17120)})}), listed({listed({add(t0_117935, Value(2.7)), TX(1442), Value((-2.0)), Value(0.3)})}), TX(4919), Value(function(w21647, "at", 1, {h4_117934, g_117933}, 2))});
}
// function 181419
Value w21679(const Call& c) { (void)c;   const Value day17_117992 = c.fn->held_()[0];  Value p3_118006 = c[0]; 
(void)({ const Value t288157 = p3_118006; ({ const Value t288158[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_117992, Value(0.5), 1) ? TX(17145) : TX(17146)), Value(0.0)}; invoke(t288157, NM(124), SITE(194560), t288158, uint32_t(3)); }); });
(void)({ const Value t288159 = p3_118006; ({ const Value t288160[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4419), Value(0.0)}; invoke(t288159, NM(61), SITE(194561), t288160, uint32_t(6)); }); });
return undefined;
}
// state 181587
Value w21707(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// function 181778
Value w21738(const Call& c) { (void)c;     Value q2_118194 = c[0]; 
return element(q2_118194, 1.0);
}
// play 181789
Value w21744(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118202 = c.fn->held_()[0];  Value c2_118203 = c[0]; 
const Value t288699 = c2_118203; needObject(t288699); Value P15_118204 = get(t288699, NM(892), SITE(194878)); Value G23_118205 = get(t288699, NM(678), SITE(194879)); Value v_118206 = ({ const Value t288700[] = {d_118202}; call(G.kin4_6246, undefined, t288700, uint32_t(1)); }); Value who3_118207 = (truthy(v_118206) ? TX(3071) : TX(3052)); double a2_118208 = ({ Value t288701 = add(get(P15_118204, NM(61), SITE(194880)), Value(0.35)); Jmin(num(t288701), (num(get(P15_118204, NM(526), SITE(194881))) - 2.0)); }); Value y_118209 = ({ const Value t288702[] = {TX(3155), Value((a2_118208 + 0.9))}; construct(G.Way2_6083, t288702, uint32_t(2)); }); Value z_118210 = ({ const Value t288703[] = {who3_118207, add(get(P15_118204, NM(526), SITE(194882)), Value(0.5))}; construct(G.Way2_6083, t288703, uint32_t(2)); });
(void)({ const Value t288704 = y_118209; ({ const Value t288705[] = {Value((-1.0))}; invoke(t288704, NM(169), SITE(194883), t288705, uint32_t(1)); }); });
Value L5_118211 = (truthy(v_118206) ? listed({TX(4671), TX(4674), TX(4679)}) : listed({TX(4676)}));
(void)({ const Value t288716 = ({ const Value t288714 = ({ const Value t288712 = ({ const Value t288710 = ({ const Value t288708 = ({ const Value t288706 = z_118210; ({ const Value t288707[] = {Value((a2_118208 + 1.5)), Value(1.6)}; invoke(t288706, NM(1136), SITE(194884), t288707, uint32_t(2)); }); }); ({ const Value t288709[] = {Value((-1.0))}; invoke(t288708, NM(169), SITE(194885), t288709, uint32_t(1)); }); }); ({ const Value t288711[] = {TX(635), Value((truthy(v_118206) ? 3.4 : 4.2))}; invoke(t288710, NM(1140), SITE(194886), t288711, uint32_t(2)); }); }); ({ const Value t288713[] = {(truthy(v_118206) ? TX(1241) : TX(929)), Value(3.0)}; invoke(t288712, NM(1140), SITE(194887), t288713, uint32_t(2)); }); }); ({ const Value t288715[] = {TX(1265), Value(3.4)}; invoke(t288714, NM(1140), SITE(194888), t288715, uint32_t(2)); }); }); invoke(t288716, NM(101), SITE(194889), nullptr, uint32_t(0)); });
Value out10_118212 = ({ const Value t288717[] = {TX(3155), Value((a2_118208 + 0.45))}; construct(G.Way2_6083, t288717, uint32_t(2)); });
(void)({ const Value t288726 = ({ const Value t288724 = ({ const Value t288722 = ({ const Value t288720 = ({ const Value t288718 = out10_118212; ({ const Value t288719[] = {Value(1.0)}; invoke(t288718, NM(169), SITE(194890), t288719, uint32_t(1)); }); }); ({ const Value t288721[] = {TX(1213), Value(4.4)}; invoke(t288720, NM(1140), SITE(194891), t288721, uint32_t(2)); }); }); ({ const Value t288723[] = {TX(1446), Value(3.0)}; invoke(t288722, NM(1140), SITE(194892), t288723, uint32_t(2)); }); }); ({ const Value t288725[] = {TX(1400), Value(5.0)}; invoke(t288724, NM(1140), SITE(194893), t288725, uint32_t(2)); }); }); invoke(t288726, NM(101), SITE(194894), nullptr, uint32_t(0)); });
double len3_118213 = (truthy(v_118206) ? 11.6 : 7.2);
return made(SHAPE(1078), {Value(len3_118213), Value(function(w21745, "view", 1, {Value(a2_118208)}, 2)), ({ const Value t288727 = L5_118211; ({ const Value t288728[] = {Value(function(w21746, "", 2, {who3_118207}, 2))}; invoke(t288727, NM(16), SITE(194895), t288728, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), Value(len3_118213)})}), Value(function(w21747, "at", 1, {out10_118212, z_118210}, 2))});
}
// on8 182384
Value w21793(const Call& c) { (void)c;     Value t_118319 = c[0]; Value a2_118320 = c[1]; Value b_118321 = c[2]; 
return Value((less(t_118319, a2_118320, 3) && less(t_118319, b_118321, 0)));
}
// close2 182385
Value w21794(const Call& c) { (void)c;     Value G23_118322 = c[0]; 
return Value(({ double t288921 = (Jmax(3.9, num(get(G23_118322, NM(85), SITE(195000)))) + 4.5); (t288921 / (({ Value t288920 = get(G23_118322, NM(85), SITE(195001)); Jmax(num(t288920), (num(get(G23_118322, NM(227), SITE(195002))) * 1.72)); }) + 1.75)); }));
}
// about 184181
Value w22019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_118909 = c[0]; 
Value q2_118910 = ({ Value t290308; t290308 = ({ const Value t290309 = get(self, NM(4433), SITE(196149)); if (t290309.none()) goto L290307; element(t290309, n3_118909); }); L290307: t290308; }); Value s2_118911 = ({ Value t290311; t290311 = ({ const Value t290312 = get(get(self, NM(268), SITE(196150)), NM(4001), SITE(196151)); if (t290312.none()) goto L290310; element(t290312, n3_118909); }); L290310: t290311; });
Value o_118912 = ({ const Value t290322 = q2_118910; truthy(t290322) ? t290322 : ({ const Value t290321 = s2_118911; !truthy(t290321) ? t290321 : made(SHAPE(3015), {get(s2_118911, NM(103), SITE(196152)), ({ const Value t290316 = ({ Value t290314; t290314 = ({ const Value t290315 = element(G.KNOWN4_6361, n3_118909); if (t290315.none()) goto L290313; element(t290315, 0.0); }); L290313: t290314; }); !t290316.none() ? t290316 : Value((-20.0)); }), ({ const Value t290320 = ({ Value t290318; t290318 = ({ const Value t290319 = element(G.KNOWN4_6361, n3_118909); if (t290319.none()) goto L290317; element(t290319, 1.0); }); L290317: t290318; }); !t290320.none() ? t290320 : Value(0.0); })}); }); });
return (truthy(({ const Value t290329 = o_118912; !truthy(t290329) ? t290329 : get(self, NM(1143), SITE(196157)); })) ? ({ Obj* t290323 = object(3); copyInto(t290323, o_118912); t290323->put(NM(140), ({ Value t290324 = get(o_118912, NM(140), SITE(196153)); add(t290324, get(self, NM(1143), SITE(196154))); })); t290323->put(NM(1153), ({ Value t290326; t290326 = ({ const Value t290327 = get(o_118912, NM(1153), SITE(196155)); if (t290327.none()) goto L290325; ({ const Value t290328[] = {Value(function(w22020, "", 1, {self}, 2))}; invoke(t290327, NM(16), SITE(196156), t290328, uint32_t(1)); }); }); L290325: t290326; })); Value{t290323}; }) : o_118912);
}
// tick 184300
Value w22030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t290492 = c[0]; if (t290492.undef()) t290492 = Value(array()); Value alive2_118958 = t290492; 
Value c2_118959 = get(self, NM(2220), SITE(196325));
if (!truthy(c2_118959)) {
{
(void)({ const Value t290493 = get(self, NM(1482), SITE(196326)); invoke(t290493, NM(478), SITE(196327), nullptr, uint32_t(0)); });
(void)({ const Value t290494 = Value(object()); set(self, NM(1576), t290494, SITE(196328)); t290494; });
return undefined;
}
}
if (equal(({ Value t290496; t290496 = ({ const Value t290497 = get(self, NM(2221), SITE(196329)); if (t290497.none()) goto L290495; get(t290497, NM(4057), SITE(196330)); }); L290495: t290496; }), c2_118959)) {
(void)({ const Value t290498 = get(get(self, NM(2221), SITE(196331)), NM(886), SITE(196332)); ({ const Value t290499[] = {Value(({ Value t290500 = get(self, NM(886), SITE(196333)); (num(t290500) * num(get(self, NM(4137), SITE(196334)))); })), get(c2_118959, NM(4048), SITE(196335)), Value((less(get(self, NM(4137), SITE(196336)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t290498, NM(4050), SITE(196337), t290499, uint32_t(3)); }); });
}
(void)({ const Value t290501 = get(c2_118959, NM(4048), SITE(196338)); set(self, NM(1054), t290501, SITE(196339)); t290501; });
if (truthy(({ const Value t290502 = get(get(self, NM(1482), SITE(196340)), NM(111), SITE(196341)); !truthy(t290502) ? t290502 : Value(!truthy(get(self, NM(2327), SITE(196342)))); }))) {
(void)({ const Value t290504 = ({ const Value t290503[] = {Value(function(w22031, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2559), SITE(196343)), undefined, t290503, uint32_t(2)); }); set(self, NM(2327), t290504, SITE(196344)); t290504; });
}
for (Walk t290505(({ Arr* t290506 = array(1); spread(t290506, get(self, NM(1482), SITE(196345))); Value{t290506}; })); t290505.next();) { Value v_118960 = t290505.now();
{
if (truthy(get(v_118960, NM(1144), SITE(196346)))) {
{
(void)({ const Value t290507 = get(self, NM(1482), SITE(196347)); ({ const Value t290508[] = {v_118960}; invoke(t290507, NM(115), SITE(196348), t290508, uint32_t(1)); }); });
continue;
}
}
Value own9_118961 = get(get(v_118960, NM(171), SITE(196349)), NM(1172), SITE(196350)); Value a2_118962 = get(c2_118959, NM(4048), SITE(196351));
if (truthy(({ const Value t290511 = own9_118961; !truthy(t290511) ? t290511 : Value(!truthy(({ const Value t290509 = alive2_118958; ({ const Value t290510[] = {own9_118961}; invoke(t290509, NM(443), SITE(196352), t290510, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t290513 = ({ const Value t290512 = get(own9_118961, NM(4439), SITE(196353)); truthy(t290512) ? t290512 : get(v_118960, NM(101), SITE(196354)); }); truthy(t290513) ? t290513 : Value(less(get(v_118960, NM(123), SITE(196355)), a2_118962, 1)); }))) {
(void)({ const Value t290514 = self; ({ const Value t290515[] = {v_118960, Value((truthy(get(own9_118961, NM(4439), SITE(196356))) ? 0.05 : 0.12))}; invoke(t290514, NM(1131), SITE(196357), t290515, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t290516 = get(v_118960, NM(123), SITE(196358)); less(t290516, add(a2_118962, Value(0.02)), 1); }) && ({ double t290519 = std::fabs(num(({ const Value t290517 = self; ({ const Value t290518[] = {v_118960}; invoke(t290517, NM(1308), SITE(196359), t290518, uint32_t(1)); }); }))); (t290519 > G.LATE6_6356); }))) {
{
(void)({ const Value t290520 = null; set(get(v_118960, NM(1076), SITE(196360)), NM(4078), t290520, SITE(196361)); t290520; });
{ try {
(void)({ const Value t290522 = get(v_118960, NM(1076), SITE(196362)); invoke(t290522, NM(1159), SITE(196363), nullptr, uint32_t(0)); });
(void)({ const Value t290523 = get(v_118960, NM(127), SITE(196364)); invoke(t290523, NM(3908), SITE(196365), nullptr, uint32_t(0)); });
}
 catch (Thrown& t290521) { (void)t290521; 
} }
(void)({ const Value t290524 = self; ({ const Value t290525[] = {c2_118959, v_118960}; invoke(t290524, NM(1293), SITE(196366), t290525, uint32_t(2)); }); });
}
}
if (truthy(get(v_118960, NM(101), SITE(196367)))) {
{
double e_118963 = ({ double t290530 = ({ Value t290529 = ({ const Value t290526 = v_118960; invoke(t290526, NM(101), SITE(196368), nullptr, uint32_t(0)); }); (num(t290529) - num(({ const Value t290528 = ({ const Value t290527 = get(c2_118959, NM(4437), SITE(196369)); truthy(t290527) ? t290527 : get(c2_118959, NM(4438), SITE(196370)); }); truthy(t290528) ? t290528 : Value(0.0); }))); }); (t290530 - (num(get(v_118960, NM(211), SITE(196371))) / 2.0)); });
if ((e_118963 < 0.05)) {
{
Value s2_118964 = add(a2_118962, Value(Jmax(0.0, e_118963)));
(void)({ const Value t290531 = get(get(v_118960, NM(127), SITE(196372)), NM(886), SITE(196373)); ({ const Value t290532[] = {a2_118962}; invoke(t290531, NM(4049), SITE(196374), t290532, uint32_t(1)); }); });
(void)({ const Value t290533 = get(get(v_118960, NM(127), SITE(196375)), NM(886), SITE(196376)); ({ const Value t290534[] = {get(v_118960, NM(714), SITE(196377)), a2_118962}; invoke(t290533, NM(4073), SITE(196378), t290534, uint32_t(2)); }); });
(void)({ const Value t290535 = get(get(v_118960, NM(127), SITE(196379)), NM(886), SITE(196380)); ({ const Value t290536[] = {get(v_118960, NM(714), SITE(196381)), s2_118964}; invoke(t290535, NM(4073), SITE(196382), t290536, uint32_t(2)); }); });
(void)({ const Value t290537 = get(get(v_118960, NM(127), SITE(196383)), NM(886), SITE(196384)); ({ const Value t290538[] = {Value(0.0), add(s2_118964, get(v_118960, NM(211), SITE(196385)))}; invoke(t290537, NM(4074), SITE(196386), t290538, uint32_t(2)); }); });
{ try {
(void)({ const Value t290540 = get(v_118960, NM(1076), SITE(196387)); ({ const Value t290541[] = {add(add(s2_118964, get(v_118960, NM(211), SITE(196388))), Value(0.02))}; invoke(t290540, NM(1159), SITE(196389), t290541, uint32_t(1)); }); });
}
 catch (Thrown& t290539) { (void)t290539; 
} }
(void)({ const Value t290542 = get(self, NM(1482), SITE(196390)); ({ const Value t290543[] = {v_118960}; invoke(t290542, NM(115), SITE(196391), t290543, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// tap 184652
Value w22080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_119072 = box(c[0]); Value Y_119073 = c[1]; 
if (truthy(({ Value t291093; t291093 = ({ const Value t291094 = get(self, NM(296), SITE(196957)); if (t291094.none()) goto L291092; get(t291094, NM(2411), SITE(196958)); }); L291092: t291093; }))) {
(void)(X_119072->v = Value(({ Value t291095 = get(get(self, NM(806), SITE(196959)), NM(4), SITE(196960)); (num(t291095) - num(X_119072->v)); })));
}
if (truthy(({ const Value t291096 = self; invoke(t291096, NM(1764), SITE(196961), nullptr, uint32_t(0)); }))) {
return TX(17309);
}
if (truthy(({ Value t291098; t291098 = ({ const Value t291099 = get(self, NM(2356), SITE(196962)); if (t291099.none()) goto L291097; get(t291099, NM(2205), SITE(196963)); }); L291097: t291098; }))) {
{
(void)({ const Value t291100 = null; set(self, NM(2356), t291100, SITE(196964)); t291100; });
return TX(17309);
}
}
if (truthy(get(self, NM(428), SITE(196965)))) {
{
(void)({ const Value t291101 = self; invoke(t291101, NM(158), SITE(196966), nullptr, uint32_t(0)); });
return TX(272);
}
}
double m3_119074 = Jmax(16.0, (0.3 * num(get(get(self, NM(806), SITE(196967)), NM(152), SITE(196968))))); Value near14_119075 = element(({ const Value t291107 = ({ const Value t291105 = ({ const Value t291103 = ({ const Value t291102 = self; invoke(t291102, NM(1485), SITE(196969), nullptr, uint32_t(0)); }); ({ const Value t291104[] = {Value(function(w22081, "", 1, {Value(reinterpret_cast<uint64_t>(X_119072), 0), Y_119073}, 2))}; invoke(t291103, NM(16), SITE(196970), t291104, uint32_t(1)); }); }); ({ const Value t291106[] = {Value(function(w22082, "", 1, {Value(m3_119074)}, 2))}; invoke(t291105, NM(70), SITE(196971), t291106, uint32_t(1)); }); }); ({ const Value t291108[] = {Value(function(w22083, "", 2, {}, 2))}; invoke(t291107, NM(78), SITE(196972), t291108, uint32_t(1)); }); }), 0.0);
if (!truthy(near14_119075)) {
return null;
}
return ({ const Value t291109 = self; ({ const Value t291110[] = {element(near14_119075, 1.0)}; invoke(t291109, NM(1100), SITE(196973), t291110, uint32_t(1)); }); });
}
// function 184829
Value w22107(const Call& c) { (void)c;   const Value R6_119143 = c.fn->held_()[0]; const Value G23_119141 = c.fn->held_()[1]; const double up6_119149 = num(c.fn->held_()[2]); const Value a2_119145 = c.fn->held_()[3];  Value p2_119190 = c[0]; 
return ({ const Value t291595 = R6_119143; ({ const Value t291596[] = {p2_119190, G23_119141, Value(up6_119149), a2_119145}; invoke(t291595, NM(1851), SITE(197434), t291596, uint32_t(4)); }); });
}
// function 185159
Value w22184(const Call& c) { (void)c;   const Value step5_119385 = c.fn->held_()[0];  Value q2_119396 = c[0]; 
return Value(equal(get(q2_119396, NM(80), SITE(197972)), step5_119385));
}
// has10 185231
Value f22192(Value f3_119413, Value car3_119410) { 
return ({ const Value t292194 = get(car3_119410, NM(2147), SITE(198047)); ({ const Value t292195[] = {Value(function(w22193, "", 1, {f3_119413}, 2))}; invoke(t292194, NM(73), SITE(198048), t292195, uint32_t(1)); }); });
}
// frame 185827
Value w22283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t292623 = listOf(c[0]); Value m3_119643 = element(t292623, 0.0); Value y_119644 = element(t292623, 1.0); Value z_119645 = element(t292623, 2.0); 
Value V5_119646 = get(self, NM(806), SITE(198392)); Value X_119647 = ({ const Value t292624 = V5_119646; ({ const Value t292625[] = {m3_119643}; invoke(t292624, NM(481), SITE(198393), t292625, uint32_t(1)); }); }); double Y_119648 = ({ Value t292626 = get(V5_119646, NM(8), SITE(198394)); (num(t292626) - (num(y_119644) * num(get(V5_119646, NM(152), SITE(198395))))); });
(void)(z_119645 = Value(({ Value t292628 = z_119645; Jmin(num(t292628), (({ Value t292627 = get(V5_119646, NM(4), SITE(198396)); (num(t292627) / num(get(V5_119646, NM(152), SITE(198397)))); }) / 0.7)); })));
return made(SHAPE(3019), {z_119645, ({ const Value t292629[] = {X_119647, Value(({ double t292630 = (num(get(V5_119646, NM(4), SITE(198398))) / 2.0); (t292630 / num(z_119645)); })), Value(({ Value t292632 = get(V5_119646, NM(4), SITE(198399)); (num(t292632) - ({ double t292631 = (num(get(V5_119646, NM(4), SITE(198400))) / 2.0); (t292631 / num(z_119645)); })); }))}; call(G.clamp59_6430, undefined, t292629, uint32_t(3)); }), ({ const Value t292633[] = {Value(Y_119648), Value(({ double t292634 = (num(get(V5_119646, NM(140), SITE(198401))) / 2.0); (t292634 / num(z_119645)); })), Value(({ Value t292636 = get(V5_119646, NM(140), SITE(198402)); (num(t292636) - ({ double t292635 = (num(get(V5_119646, NM(140), SITE(198403))) / 2.0); (t292635 / num(z_119645)); })); }))}; call(G.clamp59_6430, undefined, t292633, uint32_t(3)); })});
}
// constructor 185836
Value w22284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119649 = c[0]; Value el2_119650 = c[1]; Value snd_119651 = c[2]; 
(void)({ const Value t292637 = app_119649; set(self, NM(3876), t292637, SITE(198404)); t292637; });
(void)({ const Value t292638 = el2_119650; set(self, NM(547), t292638, SITE(198405)); t292638; });
(void)({ const Value t292639 = snd_119651; set(self, NM(1122), t292639, SITE(198406)); t292639; });
Value b_119652 = ({ const Value t292642 = ({ const Value t292640 = global(NM(5), SITE(198407)); ({ const Value t292641[] = {TX(17422)}; invoke(t292640, NM(41), SITE(198408), t292641, uint32_t(1)); }); }); set(self, NM(488), t292642, SITE(198409)); t292642; });
(void)({ const Value t292643 = TX(17423); set(b_119652, NM(2566), t292643, SITE(198410)); t292643; });
(void)({ const Value t292644 = TX(17424); set(b_119652, NM(108), t292644, SITE(198411)); t292644; });
(void)({ const Value t292647 = ({ const Value t292645 = b_119652; ({ const Value t292646[] = {TX(2594)}; invoke(t292645, NM(2586), SITE(198412), t292646, uint32_t(1)); }); }); set(self, NM(2338), t292647, SITE(198413)); t292647; });
(void)({ const Value t292651 = ({ const Value t292648[] = {({ const Value t292649 = b_119652; ({ const Value t292650[] = {TX(19)}; invoke(t292649, NM(2586), SITE(198414), t292650, uint32_t(1)); }); }), made(SHAPE(3058), {Value(function(w22285, "now", 0, {self}, 2)), Value(function(w22286, "sound", 0, {snd_119651}, 2)), Value(function(w22287, "hold", 0, {snd_119651}, 2)), Value(function(w22288, "tick", 1, {snd_119651}, 2))})}; construct(G.Film_6431, t292648, uint32_t(2)); }); set(self, NM(744), t292651, SITE(198415)); t292651; });
(void)({ Value t292653 = get(self, NM(744), SITE(198416)); ({ const Value t292652 = Value(function(w22289, "", 1, {app_119649, self}, 2)); set(t292653, NM(2785), t292652, SITE(198417)); t292652; }); });
(void)({ const Value t292654 = b_119652; ({ const Value t292655[] = {TX(4714), Value(function(w22290, "", 1, {self}, 2))}; invoke(t292654, NM(2572), SITE(198418), t292655, uint32_t(2)); }); });
return self;
}
// X 186275
Value w22349(const Call& c) { (void)c;   const double K2_119908 = num(c.fn->held_()[0]);  Value m3_119909 = c[0]; 
return Value((num(m3_119909) * K2_119908));
}
// out10 186325
Value f22353(Value b_119936, double n3_119937, double big4_119938, Value col_119939, double al_119940, Value life_119941, Value t_119919, Value ex_119923, Value p_119916) { Globals& G = *now_; 
double a2_119942 = (num(t_119919) - num(b_119936));
if (((a2_119942 <= 0.0) || less(Value(a2_119942), life_119941, 1))) {
return undefined;
}
double q2_119943 = (a2_119942 / num(life_119941)); double s2_119944 = (1.0 - std::exp(((-a2_119942) * 1.9))); double X_119945 = (({ double t293359 = (num(get(ex_119923, NM(7), SITE(198797))) - 0.05); (t293359 - (((big4_119938 * 1.15) * s2_119944) * (0.7 + (0.5 * num(({ const Value t293358[] = {Value(9.0), Value(n3_119937)}; call(G.hash_268, undefined, t293358, uint32_t(2)); })))))); }) - (0.1 * a2_119942)); Value Y_119946 = add(({ Value t293361 = get(ex_119923, NM(8), SITE(198798)); add(t293361, Value(((0.16 + (0.3 * num(({ const Value t293360[] = {Value(8.0), Value(n3_119937)}; call(G.hash_268, undefined, t293360, uint32_t(2)); })))) * a2_119942))); }), Value((0.05 * std::sin(((a2_119942 * 2.0) + n3_119937))))); double g_119947 = f22352(X_119945, Y_119946);
(void)({ const Value t293362[] = {p_119916, Value(X_119945), Value(Jmax(num(Y_119946), 0.05)), Value(((0.05 + ((big4_119938 * 0.5) * std::sqrt(q2_119943))) * (0.7 + (0.5 * num(({ const Value t293363[] = {Value(7.0), Value(n3_119937)}; call(G.hash_268, undefined, t293363, uint32_t(2)); })))))), ({ const Value t293364 = col_119939; ({ const Value t293365[] = {Value(function(w22354, "", 1, {Value(g_119947)}, 2))}; invoke(t293364, NM(16), SITE(198799), t293365, uint32_t(1)); }); }), Value(((al_119940 * Jmin(1.0, (a2_119942 * 9.0))) * Jpow((1.0 - q2_119943), 1.1))), Value(n3_119937)}; call(G.smoke4_6452, undefined, t293362, uint32_t(7)); });
return undefined;
}
// wheel6 186488
Value f22386(Value a2_120064, Value two11_120065, Value p_120058, Value roll6_120061) { Globals& G = *now_; 
(void)({ const Value t293688 = p_120058; ({ const Value t293689[] = {a2_120064, get(G.TRUCK2_6486, NM(61), SITE(199005)), get(G.TRUCK2_6486, NM(61), SITE(199006)), TX(17572)}; invoke(t293688, NM(171), SITE(199007), t293689, uint32_t(4)); }); });
(void)({ const Value t293690 = p_120058; ({ const Value t293691[] = {a2_120064, get(G.TRUCK2_6486, NM(61), SITE(199008)), Value(0.26), TX(17573)}; invoke(t293690, NM(171), SITE(199009), t293691, uint32_t(4)); }); });
(void)({ const Value t293692 = p_120058; ({ const Value t293693[] = {a2_120064, get(G.TRUCK2_6486, NM(61), SITE(199010)), Value((truthy(two11_120065) ? 0.17 : 0.21)), (truthy(two11_120065) ? TX(5883) : TX(4783))}; invoke(t293692, NM(171), SITE(199011), t293693, uint32_t(4)); }); });
(void)({ const Value t293694 = p_120058; ({ const Value t293695[] = {a2_120064, get(G.TRUCK2_6486, NM(61), SITE(199012)), Value(0.06), TX(1843)}; invoke(t293694, NM(171), SITE(199013), t293695, uint32_t(4)); }); });
{ double i_120066 = 0.0;
for (; (i_120066 < 6.0); (i_120066 = (i_120066 + 1.0))) {
{
double e_120067 = (({ double t293697 = (i_120066 / 6.0); (t293697 * num(G.TAU83_6437)); }) - num(roll6_120061));
(void)({ const Value t293698 = p_120058; ({ const Value t293699[] = {add(a2_120064, Value((std::cos(e_120067) * 0.215))), add(get(G.TRUCK2_6486, NM(61), SITE(199014)), Value((std::sin(e_120067) * 0.215))), Value(0.018), TX(17460), Value(0.0)}; invoke(t293698, NM(171), SITE(199015), t293699, uint32_t(5)); }); });
}
} }
return undefined;
}
// draw 187188
Value w22457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294622 = self; needObject(t294622); Value x_120349 = get(t294622, NM(7), SITE(199838)); Value w_120350 = get(t294622, NM(4), SITE(199839)); Value h4_120351 = get(t294622, NM(140), SITE(199840)); Value L5_120352 = get(t294622, NM(207), SITE(199841)); Value pd_120353 = get(t294622, NM(4207), SITE(199842)); Value C7_120354 = get(self, NM(1464), SITE(199843)); Value P15_120355 = get(L5_120352, NM(2962), SITE(199844)); Value V5_120356 = made(SHAPE(2235), {({ double t294624 = ({ Value t294623 = get(P15_120355, NM(7), SITE(199845)); (num(t294623) * num(get(C7_120354, NM(103), SITE(199846)))); }); add(Value(t294624), get(C7_120354, NM(7), SITE(199847))); }), ({ double t294626 = ({ Value t294625 = get(P15_120355, NM(8), SITE(199848)); (num(t294625) * num(get(C7_120354, NM(103), SITE(199849)))); }); add(Value(t294626), get(C7_120354, NM(8), SITE(199850))); }), Value(({ Value t294627 = get(P15_120355, NM(4), SITE(199851)); (num(t294627) * num(get(C7_120354, NM(103), SITE(199852)))); })), Value(({ Value t294628 = get(P15_120355, NM(140), SITE(199853)); (num(t294628) * num(get(C7_120354, NM(103), SITE(199854)))); }))});
(void)({ const Value t294629 = x_120349; ({ const Value t294630[] = {pd_120353, Value(0.0), Value(0.0), pd_120353, Value(0.0), Value(0.0)}; invoke(t294629, NM(118), SITE(199855), t294630, uint32_t(6)); }); });
(void)({ const double t294631 = 1.0; set(x_120349, NM(30), Value(t294631), SITE(199856)); t294631; });
(void)({ const Value t294632 = TX(493); set(x_120349, NM(468), t294632, SITE(199857)); t294632; });
(void)({ const Value t294633 = TX(17650); set(x_120349, NM(27), t294633, SITE(199858)); t294633; });
(void)({ const Value t294634 = x_120349; ({ const Value t294635[] = {Value(0.0), Value(0.0), w_120350, h4_120351}; invoke(t294634, NM(46), SITE(199859), t294635, uint32_t(4)); }); });
(void)({ const Value t294636 = V5_120356; set(self, NM(806), t294636, SITE(199860)); t294636; });
(void)({ const Value t294637 = x_120349; invoke(t294637, NM(35), SITE(199861), nullptr, uint32_t(0)); });
(void)({ const Value t294638 = x_120349; invoke(t294638, NM(119), SITE(199862), nullptr, uint32_t(0)); });
(void)({ const Value t294639 = x_120349; ({ const Value t294640[] = {Value(0.0), Value(0.0), w_120350, get(L5_120352, NM(807), SITE(199863))}; invoke(t294639, NM(120), SITE(199864), t294640, uint32_t(4)); }); });
(void)({ const Value t294641 = x_120349; invoke(t294641, NM(121), SITE(199865), nullptr, uint32_t(0)); });
(void)({ const Value t294642 = x_120349; invoke(t294642, NM(119), SITE(199866), nullptr, uint32_t(0)); });
(void)({ const Value t294643 = x_120349; ({ const Value t294644[] = {get(V5_120356, NM(7), SITE(199867)), get(V5_120356, NM(8), SITE(199868)), get(V5_120356, NM(4), SITE(199869)), get(V5_120356, NM(140), SITE(199870))}; invoke(t294643, NM(120), SITE(199871), t294644, uint32_t(4)); }); });
(void)({ const Value t294645 = x_120349; invoke(t294645, NM(121), SITE(199872), nullptr, uint32_t(0)); });
Value s2_120357 = get(self, NM(446), SITE(199873));
if (truthy(({ const bool t294646 = less(get(s2_120357, NM(845), SITE(199874)), Value(0.5), 0); !t294646 ? Value(t294646) : get(s2_120357, NM(584), SITE(199875)); }))) {
(void)({ const Value t294647 = self; ({ const Value t294648[] = {get(s2_120357, NM(584), SITE(199876)), V5_120356, ({ const Value t294649 = get(s2_120357, NM(4466), SITE(199877)); !t294649.none() ? t294649 : Value(0.0); })}; invoke(t294647, NM(1402), SITE(199878), t294648, uint32_t(3)); }); });
} else {
(void)({ const Value t294650 = self; ({ const Value t294651[] = {get(s2_120357, NM(1145), SITE(199879)), V5_120356, (({ Value t294652 = get(s2_120357, NM(1145), SITE(199881)); equal(t294652, get(self, NM(220), SITE(199882))); }) ? get(self, NM(174), SITE(199880)) : Value(0.0))}; invoke(t294650, NM(1402), SITE(199883), t294651, uint32_t(3)); }); });
}
if (less(get(s2_120357, NM(845), SITE(199884)), Value(1.0), 0)) {
(void)({ const Value t294653 = self; ({ const Value t294654[] = {get(s2_120357, NM(845), SITE(199885)), V5_120356}; invoke(t294653, NM(1067), SITE(199886), t294654, uint32_t(2)); }); });
}
(void)({ const Value t294655 = self; ({ const Value t294656[] = {V5_120356}; invoke(t294655, NM(228), SITE(199887), t294656, uint32_t(1)); }); });
(void)({ const Value t294657 = x_120349; invoke(t294657, NM(40), SITE(199888), nullptr, uint32_t(0)); });
(void)({ const Value t294658 = x_120349; invoke(t294658, NM(35), SITE(199889), nullptr, uint32_t(0)); });
(void)({ const Value t294659 = x_120349; invoke(t294659, NM(119), SITE(199890), nullptr, uint32_t(0)); });
(void)({ const Value t294660 = x_120349; ({ const Value t294661[] = {Value(0.0), Value(0.0), w_120350, get(L5_120352, NM(807), SITE(199891))}; invoke(t294660, NM(120), SITE(199892), t294661, uint32_t(4)); }); });
(void)({ const Value t294662 = x_120349; invoke(t294662, NM(121), SITE(199893), nullptr, uint32_t(0)); });
(void)({ const Value t294663 = x_120349; ({ const Value t294664[] = {get(C7_120354, NM(7), SITE(199894)), get(C7_120354, NM(8), SITE(199895))}; invoke(t294663, NM(187), SITE(199896), t294664, uint32_t(2)); }); });
(void)({ const Value t294665 = x_120349; ({ const Value t294666[] = {get(C7_120354, NM(103), SITE(199897)), get(C7_120354, NM(103), SITE(199898))}; invoke(t294665, NM(188), SITE(199899), t294666, uint32_t(2)); }); });
(void)({ const Value t294667 = x_120349; ({ const Value t294668[] = {get(({ const Value t294669 = self; ({ const Value t294670[] = {TX(1535)}; invoke(t294669, NM(4471), SITE(199900), t294670, uint32_t(1)); }); }), NM(186), SITE(199901)), Value(0.0), Value(0.0), w_120350, get(L5_120352, NM(807), SITE(199902))}; invoke(t294667, NM(47), SITE(199903), t294668, uint32_t(5)); }); });
(void)({ const Value t294671 = self; invoke(t294671, NM(3436), SITE(199904), nullptr, uint32_t(0)); });
(void)({ const Value t294672 = self; invoke(t294672, NM(2227), SITE(199905), nullptr, uint32_t(0)); });
(void)({ const Value t294673 = self; invoke(t294673, NM(4472), SITE(199906), nullptr, uint32_t(0)); });
(void)({ const Value t294674 = x_120349; invoke(t294674, NM(40), SITE(199907), nullptr, uint32_t(0)); });
(void)({ const Value t294675 = x_120349; ({ const Value t294676[] = {get(({ const Value t294677 = self; ({ const Value t294678[] = {TX(1113)}; invoke(t294677, NM(4471), SITE(199908), t294678, uint32_t(1)); }); }), NM(186), SITE(199909)), Value(0.0), Value((num(get(L5_120352, NM(807), SITE(199910))) - 2.0)), w_120350, Value(((num(h4_120351) - num(get(L5_120352, NM(807), SITE(199911)))) + 2.0))}; invoke(t294675, NM(47), SITE(199912), t294676, uint32_t(5)); }); });
(void)({ const Value t294679 = self; invoke(t294679, NM(2409), SITE(199913), nullptr, uint32_t(0)); });
(void)({ const Value t294680 = self; invoke(t294680, NM(1485), SITE(199914), nullptr, uint32_t(0)); });
(void)({ const Value t294681 = self; invoke(t294681, NM(133), SITE(199915), nullptr, uint32_t(0)); });
return undefined;
}
// M7 187586
Value f22518(Value a3_120680, Value b2_120681, Value up6_120653) { 
return ({ const Value t295338 = a3_120680; ({ const Value t295339[] = {Value(function(w22519, "", 2, {b2_120681, up6_120653}, 2))}; invoke(t295338, NM(16), SITE(200384), t295339, uint32_t(1)); }); });
}
// begin 187737
Value w22539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120718 = c[0]; Value P15_120719 = c[1]; Value runs5_120720 = c[2]; 
(void)({ const Value t295406 = d_120718; set(self, NM(473), t295406, SITE(200429)); t295406; });
(void)({ const Value t295407 = P15_120719; set(self, NM(892), t295407, SITE(200430)); t295407; });
(void)({ const Value t295409 = (truthy(({ const Value t295408 = runs5_120720; !truthy(t295408) ? t295408 : Value(!truthy(get(self, NM(757), SITE(200432)))); })) ? Value(0.0) : get(P15_120719, NM(101), SITE(200431))); set(self, NM(174), t295409, SITE(200433)); t295409; });
(void)({ const double t295410 = 0.0; set(self, NM(4045), Value(t295410), SITE(200434)); t295410; });
(void)({ const Value t295411 = get(P15_120719, NM(2358), SITE(200435)); ({ const Value t295412[] = {Value(function(w22540, "", 2, {}, 2))}; invoke(t295411, NM(78), SITE(200436), t295412, uint32_t(1)); }); });
(void)({ const Value t295413 = null; set(self, NM(456), t295413, SITE(200437)); t295413; });
(void)({ const bool t295414 = true; set(self, NM(1398), Value(t295414), SITE(200438)); t295414; });
(void)({ const Value t295415 = self; invoke(t295415, NM(1973), SITE(200439), nullptr, uint32_t(0)); });
return undefined;
}
// put 188169
Value w22594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120905 = c[0]; 
(void)({ const Value t295981 = get(self, NM(488), SITE(200887)); ({ const Value t295982[] = {TX(64), get(d_120905, NM(39), SITE(200888))}; invoke(t295981, NM(106), SITE(200889), t295982, uint32_t(2)); }); });
if (({ Value t295986 = ({ Value t295984; t295984 = ({ const Value t295985 = get(self, NM(473), SITE(200890)); if (t295985.none()) goto L295983; get(t295985, NM(221), SITE(200891)); }); L295983: t295984; }); equal(t295986, get(d_120905, NM(221), SITE(200892))); })) {
{
(void)({ const Value t295987 = d_120905; set(self, NM(473), t295987, SITE(200893)); t295987; });
return undefined;
}
}
(void)({ const Value t295988 = self; ({ const Value t295989[] = {d_120905, ({ Value t295990 = lengthOf(get(d_120905, NM(2506), SITE(200894)), SITE(200895)); f6775(t295990, get(d_120905, NM(3463), SITE(200896))); }), Value(true)}; invoke(t295988, NM(1293), SITE(200897), t295989, uint32_t(3)); }); });
return undefined;
}
// live 188989
Value w22712(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121402 = c.fn->held_()[0];  Value p_121406 = c[0]; Value t_121407 = c[1]; 
double h4_121408 = (num(({ const Value t297158[] = {get(q2_121402, NM(1077), SITE(201469))}; call(G.long3_6579, undefined, t297158, uint32_t(1)); })) / 2.0); double a2_121409 = (3.3 + h4_121408); double l_121410 = ((a2_121409 - h4_121408) - 0.55); double r4_121411 = ((a2_121409 + h4_121408) + 0.5); bool back6_121412 = (less(t_121407, Value(2.7), 1) && less(t_121407, Value(4.9), 0));

if (less(t_121407, Value(2.7), 0)) {
{
(void)({ const Value t297159[] = {p_121406, get(q2_121402, NM(1077), SITE(201470)), Value(a2_121409)}; call(G.auto_6581, undefined, t297159, uint32_t(3)); });
(void)f22713(back6_121412, p_121406, t_121407, r4_121411, l_121410);
}
} else {
if (back6_121412) {
{
(void)f22713(back6_121412, p_121406, t_121407, r4_121411, l_121410);
(void)({ const Value t297160[] = {p_121406, get(q2_121402, NM(1077), SITE(201471)), Value(a2_121409)}; call(G.auto_6581, undefined, t297160, uint32_t(3)); });
}
} else {
{
(void)({ const Value t297161[] = {p_121406, get(q2_121402, NM(1077), SITE(201472)), Value(a2_121409)}; call(G.auto_6581, undefined, t297161, uint32_t(3)); });
Value u_121415 = ({ const Value t297162[] = {t_121407, Value(6.2), Value(7.0)}; call(G.st5_6524, undefined, t297162, uint32_t(3)); });
(void)({ const Value t297163[] = {p_121406, Value(l_121410), TX(4880), ({ Obj* t297164 = object(4); t297164->put(NM(174), t_121407); t297164->put(NM(370), Value(1.0)); t297164->put(NM(361), TX(1213)); copyInto(t297164, (truthy(u_121415) ? made(SHAPE(1041), {made(SHAPE(1733), {listed({Value((0.1 + (0.24 * num(u_121415)))), Value(((-0.42) + (0.24 * num(u_121415))))}), listed({Value((0.2 * num(u_121415))), Value(((-0.42) + (0.16 * num(u_121415))))}), Value((less(u_121415, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t297164}; })}; call(G.man2_6577, undefined, t297163, uint32_t(4)); });
if (less(u_121415, Value(0.3), 1)) {
(void)({ const Value t297165 = p_121406; ({ const Value t297166[] = {Value(((l_121410 + 0.1) + (0.24 * num(u_121415)))), Value(((1.42 - 0.42) + (0.24 * num(u_121415)))), Value(function(w22715, "", 1, {}, 2))}; invoke(t297165, NM(638), SITE(201473), t297166, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t297167[] = {p_121406, Value(Jmin(9.7, (r4_121411 + 1.1))), TX(3155), made(SHAPE(3101), {add(t_121407, Value(3.0)), Value((-1.0)), TX(1400)})}; call(G.man2_6577, undefined, t297167, uint32_t(4)); });
return undefined;
}
// live 189354
Value w22770(const Call& c) { Globals& G = *now_; (void)c;     Value p_121567 = c[0]; Value t_121568 = c[1]; 
(void)({ const Value t297578 = p_121567; ({ const Value t297579[] = {Value(0.55), Value(0.02), Value(function(w22771, "", 1, {}, 2))}; invoke(t297578, NM(638), SITE(201642), t297579, uint32_t(3)); }); });
Value u_121569 = ({ const Value t297580[] = {t_121568, Value(3.9), Value(4.9)}; call(G.st5_6524, undefined, t297580, uint32_t(3)); }); double x_121570 = 3.35;
(void)({ const Value t297581 = p_121567; ({ const Value t297582[] = {Value(x_121570), Value(0.02), Value(function(w22772, "", 1, {u_121569}, 2))}; invoke(t297581, NM(638), SITE(201643), t297582, uint32_t(3)); }); });
(void)({ const Value t297583[] = {p_121567, t_121568, TX(17993), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_121568, Value(1.5), 0) ? made(SHAPE(1574), {Value((-1.0)), TX(1400)}) : made(SHAPE(3116), {Value((-1.0)), made(SHAPE(1720), {listed({({ const Value t297584[] = {Value(0.3), Value(0.2), u_121569}; call(G.mix37_6569, undefined, t297584, uint32_t(3)); }), ({ Value t297586 = ({ const Value t297585[] = {Value((-0.5)), Value((-0.56)), u_121569}; call(G.mix37_6569, undefined, t297585, uint32_t(3)); }); add(t297586, Value((less(t_121568, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t297587[] = {Value(0.3), Value((-0.02)), u_121569}; call(G.mix37_6569, undefined, t297587, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_6578, undefined, t297583, uint32_t(5)); });
return undefined;
}
// function 189363
Value w22773(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121574 = c[0]; 
return ({ const Value t297618[] = {p3_121574, Value(3.0)}; call(G.lying_2438, undefined, t297618, uint32_t(2)); });
}
// live 189429
Value w22787(const Call& c) { Globals& G = *now_; (void)c;     Value p_121596 = c[0]; Value t_121597 = c[1]; 
(void)({ const Value t297688 = p_121596; ({ const Value t297689[] = {Value(4.35), Value(0.0), Value(function(w22788, "", 1, {}, 2))}; invoke(t297688, NM(638), SITE(201679), t297689, uint32_t(3)); }); });
(void)({ const Value t297690[] = {p_121596, Value(1.3), TX(3637), made(SHAPE(3121), {TX(18011), Value(1.0), TX(4378), t_121597, made(SHAPE(1720), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_6577, undefined, t297690, uint32_t(4)); });
(void)({ const Value t297691 = p_121596; ({ const Value t297692[] = {Value(2.0), Value(0.0), Value(function(w22790, "", 1, {}, 2))}; invoke(t297691, NM(638), SITE(201680), t297692, uint32_t(3)); }); });
Value w_121598 = ({ const Value t297693[] = {t_121597, Value(4.2), Value(4.6)}; call(G.st5_6524, undefined, t297693, uint32_t(3)); });
(void)({ const Value t297694[] = {p_121596, Value(3.35), TX(18012), ({ Obj* t297695 = object(2); t297695->put(NM(174), t_121597); copyInto(t297695, (less(t_121597, Value(4.2), 0) ? made(SHAPE(1041), {made(SHAPE(1709), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t297696[] = {Value((num(t_121597) * 2.0))}; call(G.sin10_6572, undefined, t297696, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_121597, Value(7.0), 0) ? made(SHAPE(1041), {made(SHAPE(1709), {listed({({ const Value t297697[] = {Value(0.36), Value(0.05), w_121598}; call(G.mix37_6569, undefined, t297697, uint32_t(3)); }), ({ const Value t297698[] = {Value(0.12), Value(0.22), w_121598}; call(G.mix37_6569, undefined, t297698, uint32_t(3)); })}), listed({({ const Value t297699[] = {Value(0.34), Value((-0.04)), w_121598}; call(G.mix37_6569, undefined, t297699, uint32_t(3)); }), ({ const Value t297700[] = {Value((-0.06)), Value(0.22), w_121598}; call(G.mix37_6569, undefined, t297700, uint32_t(3)); })}), Value((0.06 + ({ double t297702 = (0.12 * num(({ const Value t297701[] = {Value((num(t_121597) * 5.0))}; call(G.sin10_6572, undefined, t297701, uint32_t(1)); }))); (t297702 * (less(t_121597, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(1041), {made(SHAPE(165), {listed({({ const Value t297703[] = {Value(0.05), Value(0.42), ({ const Value t297704[] = {t_121597, Value(7.0), Value(7.5)}; call(G.st5_6524, undefined, t297704, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297703, uint32_t(3)); }), ({ const Value t297705[] = {Value(0.22), Value((-0.05)), ({ const Value t297706[] = {t_121597, Value(7.0), Value(7.5)}; call(G.st5_6524, undefined, t297706, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297705, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t297695}; })}; call(G.man2_6577, undefined, t297694, uint32_t(4)); });
(void)({ const Value t297707 = p_121596; ({ const Value t297708[] = {Value(8.3), Value(0.0), Value(function(w22791, "", 1, {t_121597}, 2))}; invoke(t297707, NM(638), SITE(201681), t297708, uint32_t(3)); }); });
(void)({ const Value t297709[] = {p_121596, Value(9.35), TX(1172), made(SHAPE(3101), {t_121597, Value((-1.0)), (less(t_121597, Value(3.6), 0) ? TX(1213) : TX(1241))})}; call(G.man2_6577, undefined, t297709, uint32_t(4)); });
for (Walk t297710(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t297710.next();) { const Value t297711 = listOf(t297710.now()); Value a2_121606 = element(t297711, 0.0); Value k_121607 = element(t297711, 1.0);
{
double u_121608 = ((num(t_121597) - num(a2_121606)) / 2.8);
if (((u_121608 > 0.0) && (u_121608 < 1.0))) {
(void)({ const Value t297712[] = {p_121596, Value(7.8), Value(0.24), Value(function(w22792, "", 2, {Value(u_121608), k_121607}, 2))}; call(G.px2_6449, undefined, t297712, uint32_t(4)); });
}
}
}
return undefined;
}
// pennant 190231
Value w22883(const Call& c) { (void)c;     Value p_121916 = c[0]; Value a2_121917 = c[1]; Value y_121918 = c[2]; Value s2_121919 = c[3]; Value t_121920 = c[4]; 
return ({ const Value t298481 = p_121916; ({ const Value t298482[] = {a2_121917, add(y_121918, Value((5.28 * num(s2_121919)))), Value(function(w22884, "", 1, {t_121920}, 2)), Value(0.0), s2_121919}; invoke(t298481, NM(638), SITE(202079), t298482, uint32_t(5)); }); });
}
// function 190520
Value w22934(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122101 = c[0]; 
(void)({ const Value t298926 = p2_122101; ({ const Value t298927[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17922), G.INK22_6622, Value(0.01)}; invoke(t298926, NM(61), SITE(202303), t298927, uint32_t(7)); }); });
(void)({ const Value t298928 = p2_122101; ({ const Value t298929[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6495), G.INK22_6622, Value(0.02)}; invoke(t298928, NM(61), SITE(202304), t298929, uint32_t(7)); }); });
(void)({ const Value t298930 = p2_122101; ({ const Value t298931[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(18209), G.INK22_6622, Value(0.02)}; invoke(t298930, NM(61), SITE(202305), t298931, uint32_t(7)); }); });
(void)({ const Value t298932 = p2_122101; ({ const Value t298933[] = {TX(18210), Value(0.25), Value(0.25), Value(0.11), TX(17929), TX(11), Value(600.0)}; invoke(t298932, NM(174), SITE(202306), t298933, uint32_t(7)); }); });
return undefined;
}
// function 190629
Value w22956(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122151 = c[0]; 
(void)({ const Value t299077 = p2_122151; ({ const Value t299078[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(18235), G.INK22_6622, Value(0.002), Value(0.0015)}; invoke(t299077, NM(61), SITE(202375), t299078, uint32_t(8)); }); });
{ double i_122152 = 0.0;
for (; (i_122152 < 11.0); (i_122152 = (i_122152 + 1.0))) {
(void)({ const Value t299080 = p2_122151; ({ const Value t299081[] = {Value((0.2 + (Jmod(i_122152, 4.0) * 0.031))), Value((0.112 - (double(i32((i_122152 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t299082 = listed({TX(17435), TX(18145), TX(18173), TX(17850)}); element(t299082, Jmod(i_122152, 4.0)); }), TX(18166), Value(0.0), Value(0.002)}; invoke(t299080, NM(61), SITE(202376), t299081, uint32_t(8)); }); });
} }
(void)({ const Value t299083 = p2_122151; ({ const Value t299084[] = {TX(18236), Value(0.1), Value(0.05), Value(0.024), TX(4133)}; invoke(t299083, NM(174), SITE(202377), t299084, uint32_t(5)); }); });
(void)({ const Value t299085[] = {p2_122151, Value(0.17), Value(0.14), TX(18144)}; call(G.magnet_6667, undefined, t299085, uint32_t(4)); });
return undefined;
}
// live 190681
Value w22967(const Call& c) { (void)c;     Value p_122175 = c[0]; Value t_122176 = c[1]; Value q2_122177 = c[2]; 
(void)({ const Value t299172 = p_122175; ({ const Value t299173[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(18246), Value(0.022)}; invoke(t299172, NM(117), SITE(202410), t299173, uint32_t(3)); }); });
(void)({ const Value t299174 = p_122175; ({ const Value t299175[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(18253), Value(0.008)}; invoke(t299174, NM(117), SITE(202411), t299175, uint32_t(3)); }); });
for (Walk t299176(listed({Value(1.2), Value(3.0)})); t299176.next();) { Value a2_122178 = t299176.now();
(void)({ const Value t299177 = p_122175; ({ const Value t299178[] = {listed({listed({a2_122178, Value((-0.3))}), listed({add(a2_122178, Value(0.02)), Value((-0.06))})}), TX(4333), Value(0.02)}; invoke(t299177, NM(117), SITE(202412), t299178, uint32_t(3)); }); });
}
(void)({ const Value t299179 = q2_122177; ({ const Value t299180[] = {p_122175, t_122176, TX(2652), Value(1.05), made(SHAPE(3144), {TX(1239), TX(1239), Value(1.0), Value(1.0)})}; invoke(t299179, NM(2205), SITE(202413), t299180, uint32_t(5)); }); });
(void)({ const Value t299181 = q2_122177; ({ const Value t299182[] = {p_122175, t_122176, TX(15230), Value(3.6), made(SHAPE(1574), {Value((-1.0)), TX(1379)})}; invoke(t299181, NM(2205), SITE(202414), t299182, uint32_t(5)); }); });
return undefined;
}
// function 190740
Value w22975(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122194 = c[0]; 
(void)({ const Value t299262 = p3_122194; ({ const Value t299263[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4382), G.INK22_6622, Value(0.01)}; invoke(t299262, NM(61), SITE(202451), t299263, uint32_t(7)); }); });
(void)({ const Value t299264 = p3_122194; ({ const Value t299265[] = {TX(18212), Value(0.17), Value(0.05), Value(0.09), TX(18213)}; invoke(t299264, NM(174), SITE(202452), t299265, uint32_t(5)); }); });
return undefined;
}
// live 190823
Value w22992(const Call& c) { (void)c;     Value p_122224 = c[0]; Value t_122225 = c[1]; Value q2_122226 = c[2]; 
(void)({ const Value t299361 = q2_122226; ({ const Value t299362[] = {p_122224, t_122225, TX(3052), Value(1.75), made(SHAPE(636), {TX(637)})}; invoke(t299361, NM(2205), SITE(202490), t299362, uint32_t(5)); }); });
(void)({ const Value t299363 = q2_122226; ({ const Value t299364[] = {p_122224, t_122225, TX(3161), Value(3.35), made(SHAPE(1574), {Value((-1.0)), TX(1400)})}; invoke(t299363, NM(2205), SITE(202491), t299364, uint32_t(5)); }); });
return undefined;
}
// function 191489
Value w23094(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122491 = c.fn->held_()[0]; const Value r4_122493 = c.fn->held_()[1]; const Value b_122492 = c.fn->held_()[2];  Value __122495 = c[0]; Value i_122496 = c[1]; 
return listed({add(a2_122491, Value((num(r4_122493) * num(({ const Value t300191[] = {Value(({ double t300192 = ((num(i_122496) * num(G.TAU88_6621)) / 6.0); (t300192 + (num(a2_122491) * 9.0)); }))}; call(G.cos11_6626, undefined, t300191, uint32_t(1)); }))))), add(b_122492, Value((num(r4_122493) * num(({ const Value t300193[] = {Value(({ double t300194 = ((num(i_122496) * num(G.TAU88_6621)) / 6.0); (t300194 + (num(a2_122491) * 9.0)); }))}; call(G.sin12_6625, undefined, t300193, uint32_t(1)); })))))});
}
// live 191557
Value w23117(const Call& c) { Globals& G = *now_; (void)c;     Value p_122562 = c[0]; Value t_122563 = c[1]; Value q3_122564 = c[2]; 
Value gone2_122565 = (equal(get(q3_122564, NM(1137), SITE(202904)), TX(2681)) ? ({ const Value t300304[] = {({ const Value t300305[] = {q3_122564, t_122563}; call(G.now4_6672, undefined, t300305, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st5_6524, undefined, t300304, uint32_t(3)); }) : Value(0.0));
(void)({ double t300309 = (0.98 + (0.3 * num(gone2_122565))); Value t300310 = ({ const Value t300306[] = {q3_122564, Value(1.35)}; call(G.pit2_6670, undefined, t300306, uint32_t(2)); }); f6778(p_122562, TX(2652), t300309, t300310, 1.35, made(SHAPE(3188), {t_122563, (truthy(gone2_122565) ? TX(4998) : TX(1400)), Value((less(gone2_122565, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_122565) ? TX(3003) : TX(2)), Value((truthy(gone2_122565) ? 0.0 : (-0.6))), ({ const Value t300307 = q3_122564; ({ const Value t300308[] = {TX(2652), t_122563}; invoke(t300307, NM(2515), SITE(202905), t300308, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t300311[] = {p_122562, Value(1.7), get(q3_122564, NM(552), SITE(202906))}; call(G.link_6679, undefined, t300311, uint32_t(3)); });
(void)({ const Value t300312 = p_122562; ({ const Value t300313[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_122564, NM(552), SITE(202907))})}), TX(4471), Value(0.045)}; invoke(t300312, NM(496), SITE(202908), t300313, uint32_t(3)); }); });
(void)({ double t300314 = (num(get(q3_122564, NM(552), SITE(202909))) * 0.46); f6786(p_122562, TX(4985), Value(0.235), Value(t300314), Value(0.12), 1.1, get(G.CUFF_6675, NM(2311), SITE(202910))); });
return undefined;
}
// function 191612
Value w23130(const Call& c) { Globals& G = *now_; (void)c;     Value p_122600 = c[0]; Value w_122601 = c[1]; Value h4_122602 = c[2]; 
(void)({ const Value t300401[] = {p_122600, w_122601, h4_122602, TX(18471)}; call(G.boards11_6678, undefined, t300401, uint32_t(4)); });
(void)({ const Value t300402 = p_122600; ({ const Value t300403[] = {Value(0.23), Value((num(h4_122602) / 2.0)), Value(function(w23131, "", 1, {}, 2)), Value((-0.03))}; invoke(t300402, NM(638), SITE(202948), t300403, uint32_t(4)); }); });
return undefined;
}
// live 191748
Value w23154(const Call& c) { Globals& G = *now_; (void)c;     Value p_122687 = c[0]; Value t_122688 = c[1]; Value q3_122689 = c[2]; 
(void)({ const Value t300662[] = {p_122687, Value(1.22), Value(((num(get(q3_122689, NM(552), SITE(203065))) * 0.14) + 0.03)), TX(17850), Value(1.5)}; call(G.MUG_6683, undefined, t300662, uint32_t(5)); });
(void)({ const Value t300663[] = {p_122687, t_122688, Value(1.22), Value(((num(get(q3_122689, NM(552), SITE(203066))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_6585, undefined, t300663, uint32_t(5)); });
(void)({ double t300667 = (num(({ const Value t300664[] = {q3_122689, Value(1.25)}; call(G.pit2_6670, undefined, t300664, uint32_t(2)); })) - 0.04); f6778(p_122687, TX(15136), 0.56, Value(t300667), 1.25, made(SHAPE(3200), {t_122688, TX(1379), listed({Value(0.26), Value((-0.3))}), TX(4985), Value(function(w23155, "what", 2, {}, 2)), ({ const Value t300665 = q3_122689; ({ const Value t300666[] = {TX(15136), t_122688}; invoke(t300665, NM(2515), SITE(203067), t300666, uint32_t(2)); }); }), (equal(get(q3_122689, NM(1137), SITE(203068)), TX(13072)) ? TX(2) : ((Jmod(num(t_122688), 8.0) > 4.0) ? TX(3003) : TX(2))), TX(4957)})); });
return undefined;
}
// function 192230
Value w23259(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123010 = c[0]; 
return ({ const Value t301401[] = {p2_123010, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(3134), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6642, undefined, t301401, uint32_t(5)); });
}
// say 192337
Value w23281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123070 = c[0]; Value s2_123071 = c[1]; 
(void)({ const double t301560 = 0.0; set(self, NM(2025), Value(t301560), SITE(203520)); t301560; });
(void)({ const bool t301561 = true; set(self, NM(1398), Value(t301561), SITE(203521)); t301561; });
(void)({ const Value t301562 = who3_123070; set(self, NM(425), t301562, SITE(203522)); t301562; });
(void)({ const Value t301563 = get(self, NM(174), SITE(203523)); set(self, NM(123), t301563, SITE(203524)); t301563; });
(void)({ const Value t301564 = add(get(self, NM(174), SITE(203525)), s2_123071); set(self, NM(1091), t301564, SITE(203526)); t301564; });
if (truthy(({ const Value t301566 = who3_123070; !truthy(t301566) ? t301566 : Value(({ Value t301565 = element(get(self, NM(177), SITE(203527)), who3_123070); equal(t301565, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t301568 = get(self, NM(177), SITE(203529)); ({ const Value t301567 = get(self, NM(174), SITE(203528)); put(t301568, who3_123070, t301567); t301567; }); });
}
if ((!truthy(who3_123070) && ({ Value t301569 = get(get(self, NM(177), SITE(203530)), NM(2230), SITE(203531)); !equal(t301569, ({ 0.0; undefined; })); }))) {
(void)({ const Value t301571 = self; Value t301570 = get(t301571, NM(2349), SITE(203532)); if (t301570.none()) { t301570 = get(self, NM(174), SITE(203534)); set(t301571, NM(2349), t301570, SITE(203533)); } t301570; });
}
return undefined;
}
// function 193430
Value w23474(const Call& c) { Globals& G = *now_; (void)c;   const double g_123702 = num(c.fn->held_()[0]); const Value W9_123696 = c.fn->held_()[1]; const Value p_123700 = c.fn->held_()[2];  const Value t303199 = listOf(c[0]); Value i_123703 = element(t303199, 0.0); Value d_123704 = element(t303199, 1.0); Value coat3_123705 = element(t303199, 2.0); 
double a2_123706 = ((-2.6) + (3.4 * Jpow(Jmax(0.0, (g_123702 - num(d_123704))), 2.0)));
if (less(Value(a2_123706), add(W9_123696, Value(3.0)), 0)) {
(void)({ const Value t303200 = p_123700; ({ const Value t303201[] = {Value((-0.1)), Value((G.FAR16_6711 + 0.3)), add(W9_123696, Value(0.2)), Value(3.0), Value(function(w23475, "", 1, {Value(a2_123706), i_123703, coat3_123705}, 2))}; invoke(t303200, NM(121), SITE(204744), t303201, uint32_t(5)); }); });
}
return undefined;
}
// function 193644
Value w23524(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_123777 = c.fn->held_()[0];   
return ({ const bool t303480 = !truthy(get(el2_123777, NM(1167), SITE(204960))); !t303480 ? Value(t303480) : ({ const Value t303479 = self; invoke(t303479, NM(4292), SITE(204961), nullptr, uint32_t(0)); }); });
}
// function 194049
Value w23587(const Call& c) { (void)c;   const Value span7_123904 = c.fn->held_()[0]; const Value pts3_123902 = c.fn->held_()[1];  Value p_123915 = c[0]; 
return listed({Value((({ Value t304146 = element(p_123915, 0.0); (num(t304146) - f23581(Value(0.0), pts3_123902)); }) / num(span7_123904))), Value((({ Value t304147 = element(p_123915, 1.0); (num(t304147) - f23581(Value(1.0), pts3_123902)); }) / num(span7_123904)))});
}
// function 194054
Value w23590(const Call& c) { (void)c;     Value o_123924 = c[0]; const Value t304175 = listOf(c[1]); Value k_123925 = element(t304175, 0.0); Value v_123926 = element(t304175, 1.0); 
return ({ ({ const Value t304177 = add(({ const Value t304176 = element(o_123924, k_123925); truthy(t304176) ? t304176 : Value(0.0); }), v_123926); put(o_123924, k_123925, t304177); t304177; }); (o_123924); });
}
// hint 194064
Value w23595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_123933 = ({ Arr* t304188 = array(2); t304188->push(get(self, NM(103), SITE(205785))); spread(t304188, get(self, NM(81), SITE(205786))); const Value t304188r = call(G.hint_8366, undefined, t304188->a, uint32_t(t304188->n)); keep(t304188); t304188r; });
return (truthy(t_123933) ? glue({TX(18948), ({ const Value t304189[] = {t_123933}; call(G.h3_6769, undefined, t304189, uint32_t(1)); }), TX(2804)}) : TX(2));
}
// function 194120
Value w23621(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123992 = c[0]; 
return ({ const Value t304435 = self; ({ const Value t304436[] = {c2_123992}; invoke(t304435, NM(1502), SITE(206047), t304436, uint32_t(1)); }); });
}
// function 194182
Value w23651(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_124043 = c.fn->held_()[0];   
return ({ const Value t304630 = ({ const Value t304628 = l_124043; ({ const Value t304629[] = {Value(function(w23652, "", 1, {self}, 2))}; invoke(t304628, NM(16), SITE(206215), t304629, uint32_t(1)); }); }); ({ const Value t304631[] = {TX(2)}; invoke(t304630, NM(17), SITE(206216), t304631, uint32_t(1)); }); });
}
// function 194334
Value w23720(const Call& c) { (void)c;      
return null;
}
// function 195418
Value w23822(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124371 = c.fn->held_()[0];  Value e_124372 = c[0]; 
if (G.passing_6881) {
return undefined;
}
if (truthy(({ const Value t305873 = G.eaten_6884; ({ const Value t305874[] = {get(e_124372, NM(2575), SITE(207419))}; invoke(t305873, NM(84), SITE(207420), t305874, uint32_t(1)); }); }))) {
(void)(G.upAt_6890 = ({ const Value t305875 = global(NM(218), SITE(207421)); invoke(t305875, NM(219), SITE(207422), nullptr, uint32_t(0)); }));
}
Value l_124373 = G.late2_6886;
(void)(G.late2_6886 = null);
if (truthy(({ const Value t305883 = ({ const Value t305879 = ({ const Value t305877 = ({ const Value t305876 = l_124373; !truthy(t305876) ? t305876 : Value(!truthy(G.maybe_6885)); }); !truthy(t305877) ? t305877 : Value(equal(n3_124371, TX(5111))); }); !truthy(t305879) ? t305879 : Value(({ Value t305878 = get(e_124372, NM(2575), SITE(207423)); equal(t305878, get(get(l_124373, NM(472), SITE(207424)), NM(2575), SITE(207425))); })); }); !truthy(t305883) ? t305883 : Value(({ double t305882 = ({ Value t305881 = ({ const Value t305880[] = {e_124372}; call(G.fingerTime_51, undefined, t305880, uint32_t(1)); }); (num(t305881) - num(get(l_124373, NM(81), SITE(207426)))); }); (t305882 <= G.HELD3_6883); })); }))) {
{
(void)({ const Value t305884 = G.eaten_6884; ({ const Value t305885[] = {get(e_124372, NM(2575), SITE(207427))}; invoke(t305884, NM(115), SITE(207428), t305885, uint32_t(1)); }); });
(void)(G.passing_6881 = true);
(void)({ const Value t305886 = get(l_124373, NM(428), SITE(207429)); ({ const Value t305887[] = {({ const Value t305888[] = {TX(5111), made(SHAPE(3287), {get(e_124372, NM(2575), SITE(207430))})}; construct(global(NM(2696), SITE(207431)), t305888, uint32_t(2)); })}; invoke(t305886, NM(2620), SITE(207432), t305887, uint32_t(1)); }); });
(void)(G.passing_6881 = false);
(void)(G.upAt_6890 = Value((-9000000000.0)));
if (equal(get(get(l_124373, NM(129), SITE(207433)), NM(80), SITE(207434)), TX(490))) {
{
(void)({ const Value t305889[] = {get(l_124373, NM(129), SITE(207435)), get(l_124373, NM(472), SITE(207436))}; call(G.handTo_6882, undefined, t305889, uint32_t(2)); });
(void)(G.passing_6881 = true);
(void)({ const Value t305890 = get(l_124373, NM(129), SITE(207437)); ({ const Value t305891[] = {({ const Value t305892[] = {TX(5111), made(SHAPE(3287), {get(e_124372, NM(2575), SITE(207438))})}; construct(global(NM(2696), SITE(207439)), t305892, uint32_t(2)); })}; invoke(t305890, NM(2620), SITE(207440), t305891, uint32_t(1)); }); });
(void)(G.passing_6881 = false);
}
} else {
(void)({ const Value t305893[] = {get(l_124373, NM(129), SITE(207441))}; call(G.owe_6891, undefined, t305893, uint32_t(1)); });
}
return undefined;
}
}
Value m3_124374 = G.maybe_6885;
if ((!truthy(m3_124374) || ({ Value t305894 = get(e_124372, NM(2575), SITE(207442)); !equal(t305894, get(get(m3_124374, NM(472), SITE(207443)), NM(2575), SITE(207444))); }))) {
return undefined;
}
(void)(G.maybe_6885 = null);
(void)({ const Value t305895[] = {get(m3_124374, NM(174), SITE(207446))}; call(global(NM(1335), SITE(207445)), undefined, t305895, uint32_t(1)); });
(void)({ const Value t305896 = get(get(m3_124374, NM(129), SITE(207447)), NM(18), SITE(207448)); ({ const Value t305897[] = {TX(3233)}; invoke(t305896, NM(2593), SITE(207449), t305897, uint32_t(1)); }); });
if (equal(n3_124371, TX(5112))) {
return undefined;
}
if (({ double t305900 = ({ Value t305899 = ({ const Value t305898[] = {e_124372}; call(G.fingerTime_51, undefined, t305898, uint32_t(1)); }); (num(t305899) - num(get(m3_124374, NM(81), SITE(207450)))); }); (t305900 > G.HELD3_6883); })) {
{
(void)({ const Value t305901 = G.eaten_6884; ({ const Value t305902[] = {get(e_124372, NM(2575), SITE(207451))}; invoke(t305901, NM(307), SITE(207452), t305902, uint32_t(1)); }); });
(void)(G.upAt_6890 = ({ const Value t305903 = global(NM(218), SITE(207453)); invoke(t305903, NM(219), SITE(207454), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_124374, NM(129), SITE(207455)), NM(80), SITE(207456)), TX(490))) {
{
(void)({ const Value t305904[] = {get(m3_124374, NM(129), SITE(207457)), get(m3_124374, NM(472), SITE(207458))}; call(G.handTo_6882, undefined, t305904, uint32_t(2)); });
(void)(G.passing_6881 = true);
(void)({ const Value t305905 = get(m3_124374, NM(129), SITE(207459)); ({ const Value t305906[] = {({ const Value t305907[] = {TX(5111), made(SHAPE(3287), {get(e_124372, NM(2575), SITE(207460))})}; construct(global(NM(2696), SITE(207461)), t305907, uint32_t(2)); })}; invoke(t305905, NM(2620), SITE(207462), t305906, uint32_t(1)); }); });
(void)(G.passing_6881 = false);
}
} else {
(void)({ const Value t305908[] = {get(m3_124374, NM(129), SITE(207463))}; call(G.owe_6891, undefined, t305908, uint32_t(1)); });
}
return undefined;
}
// keyDown 195764
Value w23870(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6959 = ({ const Value t306182 = global(NM(218), SITE(207722)); invoke(t306182, NM(219), SITE(207723), nullptr, uint32_t(0)); }));
Value t_124425 = get(G.host4_6791, NM(219), SITE(207724));
(void)({ const Value t306183[] = {G.keyT_6957}; call(global(NM(1335), SITE(207725)), undefined, t306183, uint32_t(1)); });
(void)(G.keyT_6957 = Value(0.0));
if (((less(get(t_124425, NM(2001), SITE(207726)), Value(0.0), 2) && !truthy(get(G.S43_6810, NM(654), SITE(207727)))) && !truthy(get(G.tour_7129, NM(2540), SITE(207728))))) {
{
(void)(G.keyIs_6958 = TX(2));
bool st6_124426 = equal(get(G.S43_6810, NM(1230), SITE(207729)), TX(52));
if ((!st6_124426 || less(get(get(G.S43_6810, NM(2548), SITE(207730)), NM(2549), SITE(207731)), Value(1.0), 1))) {
(void)f6830();
}
if (st6_124426) {
(void)f6850();
}
return undefined;
}
}
(void)(G.keyIs_6958 = (!less(get(t_124425, NM(449), SITE(207733)), Value(0.0), 1) ? TX(2613) : (less(get(t_124425, NM(2543), SITE(207732)), Value(0.0), 1) ? TX(3561) : TX(3027))));
if (equal(G.keyIs_6958, TX(2613))) {
{
(void)({ const Value t306184[] = {Value(true)}; call(G.power_6963, undefined, t306184, uint32_t(1)); });
if (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t306185[] = {Value(true)}; call(G.crank7_6971, undefined, t306185, uint32_t(1)); });
} else {
(void)(G.keyT_6957 = ({ const Value t306186[] = {Value(function(w23871, "", 0, {}, 2)), Value(650.0)}; call(global(NM(223), SITE(207734)), undefined, t306186, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6958, TX(3027))) {
{
if (truthy(G.cranking_6970)) {
return undefined;
}
(void)(G.keyT_6957 = (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) ? ({ const Value t306187[] = {Value(function(w23872, "", 0, {}, 2)), Value(600.0)}; call(global(NM(223), SITE(207735)), undefined, t306187, uint32_t(2)); }) : ({ const Value t306188[] = {Value(function(w23873, "", 0, {}, 2)), Value(280.0)}; call(global(NM(223), SITE(207736)), undefined, t306188, uint32_t(2)); })));
}
} else {
if (less(get(t_124425, NM(1992), SITE(207737)), Value(3.0), 0)) {
(void)({ const Value t306189[] = {Value(false)}; call(G.power_6963, undefined, t306189, uint32_t(1)); });
} else {
(void)(G.keyT_6957 = ({ const Value t306190[] = {Value(function(w23874, "", 0, {}, 2)), Value(350.0)}; call(global(NM(223), SITE(207738)), undefined, t306190, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 196465
Value w24014(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_124591 = c.fn->held_()[0]; const Value m3_124590 = c.fn->held_()[1];  Value k_124597 = c[0]; 
const Value t306887 = listOf(({ const Value t306885 = G.RULES_4805; ({ const Value t306886[] = {Value(function(w24015, "", 1, {k_124597}, 2))}; invoke(t306885, NM(208), SITE(208365), t306886, uint32_t(1)); }); })); Value name_124598 = element(t306887, 1.0); Value o_124599 = element(t306887, 2.0); Value note2_124600 = element(t306887, 4.0);
return ({ const Value t306888[] = {add(TX(19312), k_124597), (equal(k_124597, TX(113)) ? TX(19440) : (equal(k_124597, TX(13953)) ? TX(19441) : name_124598)), o_124599, element(get(G.S43_6810, NM(2548), SITE(208366)), k_124597), add(note2_124600, (truthy(({ const Value t306889 = fr_124591; ({ const Value t306890[] = {k_124597}; invoke(t306889, NM(443), SITE(208367), t306890, uint32_t(1)); }); })) ? TX(19442) : TX(2))), (truthy(({ const Value t306891 = m3_124590; ({ const Value t306892[] = {k_124597}; invoke(t306891, NM(443), SITE(208368), t306892, uint32_t(1)); }); })) ? TX(5183) : TX(2))}; call(G.ask_7059, undefined, t306888, uint32_t(6)); });
}
// function 196565
Value w24063(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.TAG2_7093, NM(1167), SITE(208662)))) {
(void)call(G.untag_7097, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 197854
Value w24305(const Call& c) { (void)c;   const Value info_124898 = c.fn->held_()[0]; const Value hit3_124899 = c.fn->held_()[1]; const bool up6_124900 = truthy(c.fn->held_()[2]); const Value c2_124896 = c.fn->held_()[3];  Value e_124905 = c[0]; 
return Value(((!equal(e_124905, info_124898) || !truthy(hit3_124899)) && (up6_124900 || ({ bool t308476 = !truthy(({ const Value t308472 = e_124905; ({ const Value t308473[] = {TX(5203)}; invoke(t308472, NM(2615), SITE(209645), t308473, uint32_t(1)); }); })); (t308476 == !truthy(({ const Value t308474 = c2_124896; ({ const Value t308475[] = {TX(5203)}; invoke(t308474, NM(2615), SITE(209646), t308475, uint32_t(1)); }); }))); }))));
}
// function 198859
Value w24342(const Call& c) { (void)c;     Value b_124986 = c[0]; 
(void)({ const bool t308765 = false; set(b_124986, NM(2613), Value(t308765), SITE(209976)); t308765; });
return undefined;
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f8, "clocks.js:206 ringed"},
{(const void*)f55, "roadshape.js:68 at19"},
{(const void*)w91, "traffic.js:26 function"},
{(const void*)w104, "traffic.js:53 front"},
{(const void*)f141, "traffic.js:566 bikehat"},
{(const void*)f182, "bodylight.js:54 pic4"},
{(const void*)f197, "bones.js:53 put7"},
{(const void*)f203, "bones.js:73 skin4"},
{(const void*)f324, "carart.js:1549 sits2"},
{(const void*)w456, "germanykit.js:64 function"},
{(const void*)f543, "alpsview.js:27 r4"},
{(const void*)w551, "alpsview.js:116 function"},
{(const void*)w586, "germanyland.js:114 r"},
{(const void*)w617, "bends.js:20 pair"},
{(const void*)w650, "road.js:130 function"},
{(const void*)f747, "road.js:193 regionOf"}, {(const void*)w747, "road.js:193 regionOf"},
{(const void*)f851, "shadows.js:5 scatter"},
{(const void*)w1007, "figure.js:207 banana"},
{(const void*)w1031, "figure.js:211 pistol"},
{(const void*)w1320, "restplace.js:53 function"},
{(const void*)w1423, "stationlocal.js:98 function"},
{(const void*)w1505, "stationlocal.js:149 function"},
{(const void*)g1595, "stationwild.js:33 function"}, {(const void*)w1595, "stationwild.js:33 function"},
{(const void*)w1616, "stationwild.js:43 function"},
{(const void*)w1678, "stationwild.js:64 function"},
{(const void*)w1722, "stationrest.js:58 function"},
{(const void*)g1732, "stationrest.js:62 function"}, {(const void*)w1732, "stationrest.js:62 function"},
{(const void*)w1756, "stationrest.js:71 function"},
{(const void*)g1794, "stationmoonrest.js:35 function"}, {(const void*)w1794, "stationmoonrest.js:35 function"},
{(const void*)f1923, "stationway.js:42 beside3"},
{(const void*)f1926, "stationway.js:56 clear2"},
{(const void*)f1956, "africabeasts.js:103 limb4"},
{(const void*)f1969, "roadposts.js:10 lit8"},
{(const void*)f1970, "roadposts.js:15 chevron"},
{(const void*)f2021, "clouds.js:305 lowFog"},
{(const void*)f2096, "roadcut.js:26 thick"},
{(const void*)w2181, "roadpaint.js:69 function"},
{(const void*)f2264, "light.js:176 paintSky"},
{(const void*)w2346, "roadview.js:432 function"},
{(const void*)f2368, "roadview.js:485 at_"}, {(const void*)w2368, "roadview.js:485 at_"},
{(const void*)w2407, "roadview.js:555 function"},
{(const void*)w2436, "roadview.js:589 function"},
{(const void*)w2497, "roadview.js:734 function"},
{(const void*)f2555, "roadview.js:831 shines"},
{(const void*)w2690, "roadview.js:711 function"},
{(const void*)f2806, "nevadaview.js:121 ok2"},
{(const void*)f2832, "nevadaview.js:322 house2"},
{(const void*)w2983, "nevadacity.js:161 function"},
{(const void*)f3194, "asiaplaces.js:69 r4"},
{(const void*)f3230, "africaplaces.js:34 sodalakes"},
{(const void*)f3260, "africaplaces.js:97 grid2"},
{(const void*)w3408, "moonlock.js:61 function"},
{(const void*)f3415, "moonlock.js:82 lockWord"}, {(const void*)w3415, "moonlock.js:82 lockWord"},
{(const void*)f3479, "mooncity.js:95 cells4"}, {(const void*)w3479, "mooncity.js:95 cells4"},
{(const void*)w3921, "japantokyo.js:222 function"},
{(const void*)f4059, "coarse.js:46 towers2"},
{(const void*)w4156, "earth.js:74 function"},
{(const void*)w4160, "earth.js:75 function"},
{(const void*)w4270, "stand.js:21 function"},
{(const void*)f4288, "sown.js:27 climbers"},
{(const void*)w4294, "sown.js:38 function"},
{(const void*)f4373, "portal.js:32 mouth"},
{(const void*)f4397, "borewall.js:8 age2"},
{(const void*)f4404, "borewall.js:27 half0"},
{(const void*)f4479, "sites.js:334 x"},
{(const void*)w4488, "sites.js:342 function"},
{(const void*)f4629, "form3.js:144 bb"}, {(const void*)w4629, "form3.js:144 bb"},
{(const void*)f4817, "cast.js:51 L5"},
{(const void*)f4835, "meet.js:38 places2"},
{(const void*)f4882, "meet.js:110 at19"},
{(const void*)f4895, "meet.js:128 line10"},
{(const void*)w5086, "solid.js:25 rear"},
{(const void*)w5168, "solid.js:81 function"},
{(const void*)f5182, "solid.js:87 on14"},
{(const void*)f5228, "solid.js:140 e"},
{(const void*)f5311, "pits.js:6 pits"},
{(const void*)f5451, "pace.js:14 sheetOf2"},
{(const void*)w5455, "rivals.js:48 function"},
{(const void*)f5477, "board.js:18 can5"},
{(const void*)w5480, "board.js:27 function"},
{(const void*)w5512, "board.js:121 card2"},
{(const void*)w5583, "builder.js:111 function"},
{(const void*)w5635, "builder.js:46 function"},
{(const void*)w5645, "builder.js:54 function"},
{(const void*)w5650, "builder.js:59 function"},
{(const void*)f5731, "careerroad.js:27 read7"},
{(const void*)w5745, "careerroad.js:56 function"},
{(const void*)w5753, "careerroad.js:66 function"},
{(const void*)w5809, "career.js:365 prace"},
{(const void*)f5871, "career.js:677 eventInfo"},
{(const void*)w5876, "career.js:695 function"},
{(const void*)w5886, "career.js:721 function"},
{(const void*)f5962, "career.js:903 swap4"}, {(const void*)w5962, "career.js:903 swap4"},
{(const void*)w5966, "career.js:906 function"},
{(const void*)w6077, "shoprudy.js:41 function"},
{(const void*)f6144, "shopunder.js:46 at19"}, {(const void*)w6144, "shopunder.js:46 at19"},
{(const void*)f6153, "shopollie.js:16 put7"},
{(const void*)f6333, "shophome.js:106 idle3"}, {(const void*)w6333, "shophome.js:106 idle3"},
{(const void*)w6370, "shopshed.js:128 at"},
{(const void*)w6388, "shopshed.js:145 function"},
{(const void*)w6399, "shopshed.js:166 function"},
{(const void*)w6492, "shopshed.js:272 function"},
{(const void*)w6506, "shopshed.js:280 function"},
{(const void*)f6658, "shoplife.js:63 weeks3"},
{(const void*)w6744, "shopbig.js:41 view"},
{(const void*)f6787, "storynear.js:89 T6"},
{(const void*)w6810, "careerfield.js:15 function"},
{(const void*)f6833, "main.js:100 hushed"},
{(const void*)w6917, "main.js:792 send"},
{(const void*)f7051, "draw.js:220 need3"},
{(const void*)w7062, "draw.js:238 figure"},
{(const void*)w7086, "draw.js:257 at"},
{(const void*)f7105, "draw.js:292 at19"},
{(const void*)w7125, "draw.js:321 push"},
{(const void*)w7151, "draw.js:371 function"},
{(const void*)w7152, "draw.js:372 function"},
{(const void*)f7155, "draw.js:380 kmh"},
{(const void*)w7273, "dials2.js:290 function"},
{(const void*)w7411, "dials.js:117 every"},
{(const void*)w7438, "dials.js:146 disc"},
{(const void*)w7442, "dials.js:148 crackle"},
{(const void*)w7453, "dials.js:164 num2"},
{(const void*)w7480, "dials.js:232 back"},
{(const void*)w7558, "dials.js:402 live"},
{(const void*)w7626, "dials.js:488 function"},
{(const void*)w7645, "dials.js:550 function"},
{(const void*)w7648, "dials.js:561 ink"},
{(const void*)w7747, "clocks.js:227 chief"},
{(const void*)w7754, "clocks.js:233 function"},
{(const void*)w7782, "clocks.js:281 dial"},
{(const void*)w7848, "beat.js:6 now"},
{(const void*)w7862, "ready.js:18 step"},
{(const void*)w8092, "traffic.js:17 inside3"},
{(const void*)w8157, "traffic.js:181 back"},
{(const void*)w8171, "traffic.js:216 lid"},
{(const void*)w8209, "traffic.js:275 nose"},
{(const void*)w8256, "traffic.js:360 first"},
{(const void*)w8342, "traffic.js:506 nose"},
{(const void*)w8461, "eight.js:12 function"},
{(const void*)w8537, "carlines.js:69 constructor"},
{(const void*)w8713, "young.js:12 function"},
{(const void*)w8805, "bikes.js:11 side1"},
{(const void*)w8825, "bikes.js:97 function"},
{(const void*)w8895, "street.js:325 rear"},
{(const void*)w9113, "groupc.js:11 rod2"},
{(const void*)w9119, "groupc.js:35 front"},
{(const void*)w9139, "hoods.js:11 fold"},
{(const void*)w9163, "hoods.js:49 draw"},
{(const void*)w9225, "room.js:17 constructor"},
{(const void*)w9366, "blades.js:38 to"},
{(const void*)w9439, "form.js:46 fillRect"},
{(const void*)w9633, "peoples.js:21 sa"},
{(const void*)w9657, "pumproofs.js:24 florida"},
{(const void*)w9660, "pumproofs.js:28 near"},
{(const void*)w9681, "pumproofs.js:40 function"},
{(const void*)w9863, "alpsview.js:160 krampus"},
{(const void*)w10005, "germanyland.js:57 function"},
{(const void*)w10037, "germanyland.js:162 r"},
{(const void*)w10057, "germanyregions.js:7 day"},
{(const void*)w10068, "germanyregions.js:38 species"},
{(const void*)w10263, "roadside.js:117 function"},
{(const void*)w10317, "townside.js:39 edge8"},
{(const void*)w10395, "roadfine.js:45 function"},
{(const void*)w10432, "roadcars.js:70 isCar"},
{(const void*)w10435, "roadcars.js:82 bikes"},
{(const void*)w10556, "roadyard.js:73 ask"},
{(const void*)w10598, "roadclose.js:86 aisle"},
{(const void*)w10691, "roadhand.js:63 road"},
{(const void*)w10730, "roadround.js:5 slow"},
{(const void*)w11139, "fauna.js:122 build3"},
{(const void*)w11156, "wildkin.js:137 monkeyWalk"},
{(const void*)w11204, "stationroom.js:26 function"},
{(const void*)f11252, "stationkinds.js:109 neon"},
{(const void*)w11270, "roadstop.js:48 glow"},
{(const void*)w11371, "stationlocal.js:36 function"},
{(const void*)w11381, "stationwild.js:5 group3"},
{(const void*)g11428, "stationplays.js:89 function"}, {(const void*)w11428, "stationplays.js:89 function"},
{(const void*)w11496, "stationplays.js:127 function"},
{(const void*)w11600, "stationlife.js:151 stories"},
{(const void*)w11687, "stationlife.js:249 wheel3"},
{(const void*)w11721, "stationlife.js:263 glass"},
{(const void*)w11772, "africabeasts.js:10 bars4"},
{(const void*)w11790, "roadherd.js:22 function"},
{(const void*)w11859, "shopthings.js:1 lying"},
{(const void*)w11918, "cloudpaint.js:161 hook"},
{(const void*)w11927, "cloudpaint.js:176 function"},
{(const void*)w12065, "wild.js:44 ground"},
{(const void*)f12190, "weatherview.js:153 from4"},
{(const void*)w12454, "light.js:47 function"},
{(const void*)f12499, "roadview.js:67 front7"},
{(const void*)w12504, "roadview.js:83 shore"},
{(const void*)w12514, "roadview.js:116 stage"},
{(const void*)w12629, "alpssights.js:104 observatory"},
{(const void*)w12756, "alpsregions.js:32 species"},
{(const void*)w13157, "nevadasights.js:10 hidden"},
{(const void*)w13190, "nevadasights.js:47 function"},
{(const void*)w13233, "nevadasights.js:94 function"},
{(const void*)w13278, "nevadasights.js:146 function"},
{(const void*)w13314, "nevadalittles.js:20 board4"},
{(const void*)w13414, "nevadalittles.js:142 orecarts"},
{(const void*)w13439, "nevadalittles.js:174 tractorold"},
{(const void*)w13619, "africalittles.js:18 can2"},
{(const void*)w13626, "africalittles.js:27 van"},
{(const void*)w13643, "africalittles.js:39 baboons"},
{(const void*)w13689, "africalittles.js:71 tyreman"},
{(const void*)w13708, "africalittles.js:91 camp"},
{(const void*)w13785, "africaview.js:66 taxirank"},
{(const void*)w13810, "africaview.js:154 function"},
{(const void*)w13814, "africaview.js:161 roof"},
{(const void*)w13832, "stalls.js:18 function"},
{(const void*)w14090, "asiaview.js:389 waterlights"},
{(const void*)w14133, "asiaplaces.js:23 ash"},
{(const void*)w14144, "asiaplaces.js:153 pearlfarm"},
{(const void*)f14193, "asiaplaces.js:201 ring7"},
{(const void*)w14359, "africa.js:8 rgb8"},
{(const void*)w14386, "africa.js:33 dry"},
{(const void*)w14534, "asia.js:69 species"},
{(const void*)w14552, "floridaview.js:8 boat2"},
{(const void*)w14560, "floridaview.js:15 walk2"},
{(const void*)w14769, "floridaplaces.js:38 slough"},
{(const void*)w14885, "floridaplaces.js:245 function"},
{(const void*)w14886, "floridaplaces.js:247 boardwalk"},
{(const void*)w14944, "floridacity.js:25 at"},
{(const void*)w14946, "floridacity.js:26 fair2"},
{(const void*)w14952, "floridacity.js:44 function"},
{(const void*)w15004, "florida.js:81 function"},
{(const void*)w15015, "florida.js:99 function"},
{(const void*)w15036, "moonlock.js:25 roomAt"},
{(const void*)w15189, "moontown.js:92 statue"},
{(const void*)w15192, "moontown.js:96 frisbee"},
{(const void*)w15240, "mooncity.js:16 may"},
{(const void*)w15245, "mooncity.js:65 function"},
{(const void*)w15355, "moonsights.js:11 function"},
{(const void*)w15422, "dreamview.js:15 function"},
{(const void*)w15535, "japankit.js:47 soft6"},
{(const void*)w15563, "japankit.js:96 function"},
{(const void*)w15581, "japankit.js:116 grow2"},
{(const void*)w15593, "japankit.js:189 way"},
{(const void*)w15631, "japantokyo.js:156 alley"},
{(const void*)w15635, "japantokyo.js:156 function"},
{(const void*)w15674, "japansights.js:62 bath2"},
{(const void*)w15785, "japanlittles.js:33 limitOf"},
{(const void*)w15787, "japanlittles.js:40 bump2"},
{(const void*)w15879, "japanlittles.js:134 logs"},
{(const void*)w15961, "japan.js:65 species"},
{(const void*)w16082, "bridges.js:36 winds"},
{(const void*)w16181, "roofs.js:119 stream"},
{(const void*)w16205, "rails.js:20 function"},
{(const void*)w16261, "sites.js:20 r"},
{(const void*)w16441, "stakes.js:3 shine4"},
{(const void*)w16611, "moon.js:126 function"},
{(const void*)f16768, "moon.js:238 w"},
{(const void*)w16888, "cast.js:33 stands5"},
{(const void*)f17159, "scene.js:296 lift6"},
{(const void*)w17226, "scene.js:382 function"},
{(const void*)w17246, "scene.js:416 at19"},
{(const void*)w17359, "skin.js:6 function"},
{(const void*)w17383, "out.js:12 function"},
{(const void*)w17396, "out.js:22 function"},
{(const void*)w17554, "moonview.js:46 under"},
{(const void*)w17681, "fall.js:37 trail"},
{(const void*)w17721, "view.js:19 snowy"},
{(const void*)w17736, "view.js:35 end"},
{(const void*)w17745, "view.js:62 function"},
{(const void*)w17894, "glass.js:21 step"},
{(const void*)w17952, "scene.js:87 function"},
{(const void*)w18064, "scene.js:488 canopy"},
{(const void*)w18076, "scene.js:557 car"},
{(const void*)w18126, "crash.js:14 clear"},
{(const void*)w18197, "ride.js:59 function"},
{(const void*)w18215, "strip.js:15 event"},
{(const void*)f18236, "strip.js:46 X"}, {(const void*)w18236, "strip.js:46 X"},
{(const void*)w18266, "order.js:4 function"},
{(const void*)w18301, "profile.js:19 copy"},
{(const void*)w18408, "link.js:39 car"},
{(const void*)w18438, "wheel.js:29 fresh"},
{(const void*)w18449, "pace.js:9 function"},
{(const void*)w18496, "eveningroad.js:5 constructor"},
{(const void*)w18558, "evening.js:99 function"},
{(const void*)w18578, "crowd.js:58 here"},
{(const void*)w18617, "crowd.js:227 often"},
{(const void*)w18632, "crowd.js:241 function"},
{(const void*)w18740, "surroundlife.js:74 function"},
{(const void*)w18763, "surroundlife.js:98 function"},
{(const void*)w18791, "surroundlife.js:128 function"},
{(const void*)w18818, "surroundlife.js:157 function"},
{(const void*)w18839, "surroundlife.js:178 function"},
{(const void*)w19053, "surround.js:186 function"},
{(const void*)w19074, "surround.js:222 function"},
{(const void*)w19109, "surround.js:263 do"},
{(const void*)w19192, "station.js:153 function"},
{(const void*)w19378, "stage.js:4 clamp29"},
{(const void*)w19386, "stage.js:27 function"},
{(const void*)w19387, "stage.js:28 step"},
{(const void*)w19436, "stage.js:147 function"},
{(const void*)w19496, "venue.js:92 function"},
{(const void*)w19661, "roadaid.js:100 constructor"},
{(const void*)w19662, "roadaid.js:102 far"},
{(const void*)w19830, "tour.js:161 hard"},
{(const void*)f19883, "tour.js:270 filling"},
{(const void*)w19937, "hello.js:7 ease17"},
{(const void*)w19945, "hello.js:25 function"},
{(const void*)w20054, "rumble.js:28 step"},
{(const void*)w20074, "others.js:25 step"},
{(const void*)w20105, "heat.js:39 function"},
{(const void*)w20131, "yearday.js:2 yearDay"},
{(const void*)w20196, "story.js:122 act"},
{(const void*)w20230, "story.js:185 lines"},
{(const void*)w20260, "story.js:245 ask"},
{(const void*)w20288, "story.js:281 none"},
{(const void*)w20309, "story.js:320 act"},
{(const void*)w20338, "story.js:366 tease"},
{(const void*)w20369, "story.js:422 ask"},
{(const void*)w20485, "career.js:172 low6"},
{(const void*)w20615, "career.js:466 function"},
{(const void*)w20710, "career.js:555 testdrive"},
{(const void*)w20759, "career.js:593 function"},
{(const void*)w20770, "career.js:604 function"},
{(const void*)w20854, "career.js:896 dials"},
{(const void*)w20891, "career.js:973 function"},
{(const void*)w20916, "career.js:1007 function"},
{(const void*)w20942, "career.js:1015 function"},
{(const void*)w20968, "career.js:1028 function"},
{(const void*)w21348, "shopollie.js:106 function"},
{(const void*)w21398, "shopollie.js:178 at"},
{(const void*)w21450, "shophome.js:1 LOW"},
{(const void*)w21466, "shophome.js:1 still"},
{(const void*)w21535, "shophome.js:12 function"},
{(const void*)w21582, "shophome.js:91 function"},
{(const void*)w21620, "shophome.js:131 at"},
{(const void*)w21646, "shophome.js:139 function"},
{(const void*)w21679, "shopshed.js:45 function"},
{(const void*)w21707, "shopshed.js:66 state"},
{(const void*)w21738, "shopshed.js:101 function"},
{(const void*)w21744, "shopshed.js:107 play"},
{(const void*)w21793, "shoppaint.js:5 on8"},
{(const void*)w21794, "shoppaint.js:6 close2"},
{(const void*)w22019, "shopsound.js:37 about"},
{(const void*)w22030, "shopsound.js:57 tick"},
{(const void*)w22080, "shop.js:58 tap"},
{(const void*)w22107, "shop.js:92 function"},
{(const void*)w22184, "shopview.js:47 function"},
{(const void*)f22192, "shopdeal.js:16 has10"},
{(const void*)w22283, "shopfilm.js:31 frame"},
{(const void*)w22284, "shopfilm.js:35 constructor"},
{(const void*)w22349, "firstplaces.js:80 X"},
{(const void*)f22353, "firstplaces.js:92 out10"},
{(const void*)f22386, "firstplaces.js:135 wheel6"},
{(const void*)w22457, "firstevening.js:119 draw"},
{(const void*)f22518, "firstevening.js:189 M7"},
{(const void*)w22539, "tin.js:44 begin"},
{(const void*)w22594, "lastweek.js:25 put"},
{(const void*)w22712, "weekcard.js:111 live"},
{(const void*)w22770, "weekcard.js:147 live"},
{(const void*)w22773, "weekcard.js:147 function"},
{(const void*)w22787, "weekcard.js:157 live"},
{(const void*)w22883, "storyart.js:32 pennant"},
{(const void*)w22934, "storyart.js:78 function"},
{(const void*)w22956, "storyart.js:93 function"},
{(const void*)w22967, "storyart.js:96 live"},
{(const void*)w22975, "storyart.js:100 function"},
{(const void*)w22992, "storyart.js:110 live"},
{(const void*)w23094, "storyart.js:166 function"},
{(const void*)w23117, "storyart.js:178 live"},
{(const void*)w23130, "storyart.js:184 function"},
{(const void*)w23154, "storyart.js:191 live"},
{(const void*)w23259, "storyart.js:229 function"},
{(const void*)w23281, "storyart.js:248 say"},
{(const void*)w23474, "roadcards.js:103 function"},
{(const void*)w23524, "careerview.js:72 function"},
{(const void*)w23587, "careerview.js:153 function"},
{(const void*)w23590, "careerview.js:157 function"},
{(const void*)w23595, "careerview.js:161 hint"},
{(const void*)w23621, "careerview.js:193 function"},
{(const void*)w23651, "careerview.js:216 function"},
{(const void*)w23720, "storyvoice.js:15 function"},
{(const void*)w23822, "main.js:245 function"},
{(const void*)w23870, "main.js:293 keyDown"},
{(const void*)w24014, "main.js:423 function"},
{(const void*)w24063, "main.js:458 function"},
{(const void*)w24305, "main.js:639 function"},
{(const void*)w24342, "main.js:821 function"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
