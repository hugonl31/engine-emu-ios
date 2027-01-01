#include "game.hpp"
// ground 654
Value f7(Value x_8576, double l_8577, double t_8578, Value r4_8579, Value b_8580, double a2_8581) { Globals& G = *now_; if (missing(a2_8581)) a2_8581 = 0.6; 
double R6_8582 = 14.0; double q2_8583 = 2.0; double s2_8584 = (((R6_8582 * 2.0) * q2_8583) + 2.0);
if ((((num(r4_8579) - l_8577) < (2.0 * R6_8582)) || ((num(b_8580) - t_8578) < (2.0 * R6_8582)))) {
return undefined;
}
if (!truthy(G.pad_66)) {
{
(void)(G.pad_66 = ({ const Value t82 = global(NM(5), SITE(69)); ({ const Value t83[] = {TX(19)}; invoke(t82, NM(41), SITE(70), t83, uint32_t(1)); }); }));
(void)({ Value t86 = G.pad_66; ({ const double t85 = ({ const double t84 = s2_8584; set(G.pad_66, NM(42), Value(t84), SITE(71)); t84; }); set(t86, NM(29), Value(t85), SITE(72)); t85; }); });
Value c2_8587 = ({ const Value t87 = G.pad_66; ({ const Value t88[] = {TX(20)}; invoke(t87, NM(43), SITE(73), t88, uint32_t(1)); }); }); double m3_8588 = (R6_8582 * q2_8583);
for (Walk t89(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t89.next();) { const Value t90 = listOf(t89.now()); Value X2_8589 = element(t90, 0.0); Value Y2_8590 = element(t90, 1.0);
{
Value g_8591 = ({ const Value t91 = c2_8587; ({ const Value t92[] = {Value((m3_8588 + (num(X2_8589) * 2.0))), Value((m3_8588 + (num(Y2_8590) * 2.0))), Value(0.0), Value((m3_8588 + (num(X2_8589) * 2.0))), Value((m3_8588 + (num(Y2_8590) * 2.0))), Value(m3_8588)}; invoke(t91, NM(44), SITE(74), t92, uint32_t(6)); }); });
for (Walk t93(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t93.next();) { const Value t94 = listOf(t93.now()); Value f3_8592 = element(t94, 0.0); Value v_8593 = element(t94, 1.0);
(void)({ const Value t95 = g_8591; ({ const Value t96[] = {f3_8592, glue({TX(21), v_8593, TX(22)})}; invoke(t95, NM(45), SITE(75), t96, uint32_t(2)); }); });
}
(void)({ const Value t97 = g_8591; set(c2_8587, NM(27), t97, SITE(76)); t97; });
(void)({ const Value t98 = c2_8587; ({ const Value t99[] = {Value((num(X2_8589) * (m3_8588 + 1.0))), Value((num(Y2_8590) * (m3_8588 + 1.0))), Value((m3_8588 + 1.0)), Value((m3_8588 + 1.0))}; invoke(t98, NM(46), SITE(77), t99, uint32_t(4)); }); });
}
}
}
}
Value X_8585 = listed({listed({Value(0.0), Value((R6_8582 * q2_8583)), Value(l_8577), Value(R6_8582)}), listed({Value((R6_8582 * q2_8583)), Value(2.0), Value((l_8577 + R6_8582)), Value(((num(r4_8579) - l_8577) - (2.0 * R6_8582)))}), listed({Value(((R6_8582 * q2_8583) + 2.0)), Value((R6_8582 * q2_8583)), Value((num(r4_8579) - R6_8582)), Value(R6_8582)})}); Value Y_8586 = listed({listed({Value(0.0), Value((R6_8582 * q2_8583)), Value(t_8578), Value(R6_8582)}), listed({Value((R6_8582 * q2_8583)), Value(2.0), Value((t_8578 + R6_8582)), Value(((num(b_8580) - t_8578) - (2.0 * R6_8582)))}), listed({Value(((R6_8582 * q2_8583) + 2.0)), Value((R6_8582 * q2_8583)), Value((num(b_8580) - R6_8582)), Value(R6_8582)})});
(void)({ const Value t100 = x_8576; invoke(t100, NM(35), SITE(78), nullptr, uint32_t(0)); });
(void)({ const Value t101 = x_8576; const Value t103 = get(t101, NM(30), SITE(79)); const double t104 = (num(t103) * a2_8581); set(t101, NM(30), Value(t104), SITE(80)); t104; });
for (Walk t105(Y_8586); t105.next();) { const Value t106 = listOf(t105.now()); Value sy_8594 = element(t106, 0.0); Value sh4_8595 = element(t106, 1.0); Value dy_8596 = element(t106, 2.0); Value dh_8597 = element(t106, 3.0);
for (Walk t107(X_8585); t107.next();) { const Value t108 = listOf(t107.now()); Value sx_8598 = element(t108, 0.0); Value sw_8599 = element(t108, 1.0); Value dx_8600 = element(t108, 2.0); Value dw_8601 = element(t108, 3.0);
(void)({ const Value t109 = x_8576; ({ const Value t110[] = {G.pad_66, sx_8598, sy_8594, sw_8599, sh4_8595, dx_8600, dy_8596, dw_8601, dh_8597}; invoke(t109, NM(47), SITE(81), t110, uint32_t(9)); }); });
}
}
(void)({ const Value t111 = x_8576; invoke(t111, NM(40), SITE(82), nullptr, uint32_t(0)); });
return undefined;
}
// function 11384
Value w90(const Call& c) { (void)c;     Value q2_9298 = c[0]; 
return ({ const Value t985 = q2_9298; ({ const Value t986[] = {TX(115)}; invoke(t985, NM(20), SITE(463), t986, uint32_t(1)); }); });
}
// front 11496
Value w104(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9347 = c.fn->held_()[0]; const Value low9_9351 = c.fn->held_()[1]; const Value s2_9348 = c.fn->held_()[2]; const Value open11_9352 = c.fn->held_()[3]; const double w_9350 = num(c.fn->held_()[4]); const Value near14_9354 = c.fn->held_()[5];  Value P15_9363 = c[0]; 
(void)({ const Value t1114 = P15_9363; ({ const Value t1115[] = {({ Value t1117 = element(get(q2_9347, NM(61), SITE(529)), 0.0); add(t1117, ({ const Value t1116 = get(q2_9347, NM(161), SITE(530)); truthy(t1116) ? t1116 : Value(0.0); })); }), element(get(q2_9347, NM(61), SITE(531)), 1.0), Value(({ Value t1119 = element(get(q2_9347, NM(61), SITE(532)), 2.0); (num(t1119) - num(({ const Value t1118 = get(q2_9347, NM(162), SITE(533)); truthy(t1118) ? t1118 : Value(0.0); }))); }))}; invoke(t1114, NM(150), SITE(534), t1115, uint32_t(3)); }); });
(void)({ const Value t1120[] = {P15_9363, Value(({ Value t1121 = element(get(q2_9347, NM(61), SITE(535)), 0.0); (num(t1121) - (num(element(get(q2_9347, NM(61), SITE(536)), 2.0)) * 0.3)); })), Value((num(low9_9351) - 5.0))}; call(G.below_459, undefined, t1120, uint32_t(3)); });
(void)({ const Value t1122 = P15_9363; ({ const Value t1123[] = {({ const Value t1124[] = {s2_9348}; call(G.shell_450, undefined, t1124, uint32_t(1)); })}; invoke(t1122, NM(116), SITE(537), t1123, uint32_t(1)); }); });
Value v_9364 = get(q2_9347, NM(163), SITE(538)); Value H7_9365 = get(q2_9347, NM(164), SITE(539));
if (truthy(H7_9365)) {
{
Value d2_9369 = ({ const Value t1125[] = {element(H7_9365, 0.0), element(H7_9365, 1.0), Value((num(element(v_9364, 0.0)) - 1.0)), element(H7_9365, 2.0), Value(6.0), ({ const Value t1126 = element(H7_9365, 3.0); truthy(t1126) ? t1126 : Value(0.0); }), Value(0.0)}; call(G.pan_447, undefined, t1125, uint32_t(7)); });
(void)({ const Value t1127 = P15_9363; ({ const Value t1128[] = {d2_9369, element(H7_9365, 0.0), element(v_9364, 0.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.25), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t1127, NM(127), SITE(540), t1128, uint32_t(4)); }); });
(void)({ const Value t1129 = P15_9363; ({ const Value t1130[] = {glue({TX(89), Value((num(element(H7_9365, 2.0)) - 1.0)), TX(1), Value((num(element(v_9364, 0.0)) - 2.0)), TX(124), add(element(H7_9365, 2.0), Value(1.0)), TX(1), ({ const Value t1131[] = {({ const Value t1132[] = {element(H7_9365, 0.0), element(v_9364, 0.0), Value(0.6)}; call(G.I_443, undefined, t1132, uint32_t(3)); })}; call(G.N2_442, undefined, t1131, uint32_t(1)); }), TX(67), add(element(H7_9365, 1.0), Value(2.0)), TX(1), ({ const Value t1133[] = {({ const Value t1134[] = {element(H7_9365, 0.0), element(v_9364, 0.0), Value(0.4)}; call(G.I_443, undefined, t1134, uint32_t(3)); })}; call(G.N2_442, undefined, t1133, uint32_t(1)); }), TX(67), element(H7_9365, 1.0), TX(1), add(element(H7_9365, 0.0), Value(2.0))}), Value(0.5), TX(123), Value(0.6)}; invoke(t1129, NM(128), SITE(541), t1130, uint32_t(4)); }); });
if (!equal(element(H7_9365, 4.0), Value(0.0))) {
(void)({ const Value t1135 = P15_9363; ({ const Value t1136[] = {glue({TX(89), Value((-num(element(H7_9365, 1.0)))), TX(1), element(H7_9365, 0.0), TX(125), ({ Value t1138 = element(H7_9365, 0.0); add(t1138, Value((2.0 * num(({ const Value t1137 = element(H7_9365, 3.0); truthy(t1137) ? t1137 : Value(0.0); }))))); }), TX(67), element(H7_9365, 1.0), TX(1), element(H7_9365, 0.0)}), Value(0.5), TX(123), Value(0.6)}; invoke(t1135, NM(117), SITE(542), t1136, uint32_t(4)); }); });
}
}
}
bool own9_9366 = equal(({ Value t1140; t1140 = ({ const Value t1141 = get(q2_9347, NM(165), SITE(543)); if (t1141.none()) goto L1139; element(t1141, 2.0); }); L1139: t1140; }), TX(120));
if (own9_9366) {
(void)({ Arr* t1142 = array(2); t1142->push(P15_9363); spread(t1142, get(q2_9347, NM(165), SITE(544))); const Value t1142r = call(G.bump_7256, undefined, t1142->a, uint32_t(t1142->n)); keep(t1142); t1142r; });
}
(void)({ const Value t1143[] = {P15_9363, ({ const Value t1144[] = {s2_9348}; call(G.shell_450, undefined, t1144, uint32_t(1)); }), Value(function(w105, "", 0, {q2_9347, P15_9363}, 2))}; call(G.inside3_452, undefined, t1143, uint32_t(3)); });
(void)f84(P15_9363, s2_9348, ({ const Value t1145 = get(q2_9347, NM(152), SITE(545)); !t1145.none() ? t1145 : Value(1.0); }));
if (truthy(({ const Value t1146 = get(q2_9347, NM(165), SITE(546)); !truthy(t1146) ? t1146 : Value(!own9_9366); }))) {
(void)({ Arr* t1147 = array(2); t1147->push(P15_9363); spread(t1147, get(q2_9347, NM(165), SITE(547))); const Value t1147r = call(G.bump_7256, undefined, t1147->a, uint32_t(t1147->n)); keep(t1147); t1147r; });
}
Value d_9367 = ({ Arr* t1148 = array(1); spread(t1148, v_9364); const Value t1148r = call(G.pan_447, undefined, t1148->a, uint32_t(t1148->n)); keep(t1148); t1148r; }); double at19_9368 = (({ double t1150 = (-num(({ const Value t1149[] = {P15_9363, q2_9347}; call(G.drv_457, undefined, t1149, uint32_t(2)); }))); (t1150 * num(element(v_9364, 1.0))); }) * 0.47);
if (truthy(open11_9352)) {
{
(void)({ const Value t1151[] = {P15_9363, ({ const Value t1152[] = {Value((-w_9350)), Value((num(element(v_9364, 0.0)) - 1.0)), Value(w_9350), Value(200.0)}; call(G.bx3_445, undefined, t1152, uint32_t(4)); }), Value(function(w106, "", 0, {P15_9363, v_9364, q2_9347, Value(at19_9368)}, 2))}; call(G.inside3_452, undefined, t1151, uint32_t(3)); });
(void)({ const Value t1153 = P15_9363; ({ const Value t1154[] = {d_9367, element(v_9364, 0.0), element(v_9364, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t1153, NM(127), SITE(548), t1154, uint32_t(4)); }); });
}
} else {
(void)({ Value t1157 = element(v_9364, 0.0); Value t1158 = ({ Value t1156 = element(v_9364, 2.0); add(t1156, ({ const Value t1155 = element(v_9364, 6.0); truthy(t1155) ? t1155 : Value(0.0); })); }); f86(P15_9363, d_9367, t1157, t1158, get(q2_9347, NM(155), SITE(549))); });
}
if (!truthy(open11_9352)) {
(void)({ const Value t1159 = P15_9363; ({ const Value t1160[] = {({ const Value t1161[] = {Value((-7.0)), Value((num(element(v_9364, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_9364, 2.0)) - 5.0)), Value(1.5)}; call(G.bx3_445, undefined, t1161, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1159, NM(116), SITE(550), t1160, uint32_t(3)); }); });
}
(void)({ const Value t1162[] = {P15_9363, add(element(v_9364, 0.0), Value(1.4)), element(v_9364, 1.0)}; call(G.wipe_462, undefined, t1162, uint32_t(3)); });
(void)({ const Value t1163 = q2_9347; ({ const Value t1164[] = {P15_9363}; invoke(t1163, NM(166), SITE(551), t1164, uint32_t(1)); }); });
if (!equal(get(q2_9347, NM(167), SITE(552)), Value(0.0))) {
(void)({ Arr* t1165 = array(2); t1165->push(P15_9363); spread(t1165, ({ const Value t1173 = get(q2_9347, NM(167), SITE(553)); truthy(t1173) ? t1173 : listed({add(({ const Value t1169 = ({ Value t1167; t1167 = ({ const Value t1168 = get(q2_9347, NM(165), SITE(554)); if (t1168.none()) goto L1166; element(t1168, 0.0); }); L1166: t1167; }); !t1169.none() ? t1169 : low9_9351; }), Value(8.0)), (equal(({ Value t1171; t1171 = ({ const Value t1172 = get(q2_9347, NM(136), SITE(555)); if (t1172.none()) goto L1170; element(t1172, 1.0); }); L1170: t1171; }), TX(126)) ? TX(126) : TX(121))}); })); const Value t1165r = call(G.plate_7257, undefined, t1165->a, uint32_t(t1165->n)); keep(t1165); t1165r; });
}
if (truthy(({ const bool t1174 = !equal(get(q2_9347, NM(167), SITE(556)), Value(0.0)); !t1174 ? Value(t1174) : get(q2_9347, NM(168), SITE(557)); }))) {
(void)({ Arr* t1175 = array(4); t1175->push(P15_9363); spread(t1175, ({ const Value t1176 = get(q2_9347, NM(167), SITE(558)); truthy(t1176) ? t1176 : Value(array()); })); t1175->push(Value(0.0)); t1175->push(get(q2_9347, NM(168), SITE(559))); const Value t1175r = call(G.plate_7257, undefined, t1175->a, uint32_t(t1175->n)); keep(t1175); t1175r; });
}
if (!equal(get(q2_9347, NM(144), SITE(560)), Value(0.0))) {
(void)({ Arr* t1177 = array(4); t1177->push(P15_9363); t1177->push(({ const Value t1181 = ({ Value t1179; t1179 = ({ const Value t1180 = get(q2_9347, NM(144), SITE(561)); if (t1180.none()) goto L1178; element(t1180, 1.0); }); L1178: t1179; }); !t1181.none() ? t1181 : Value((w_9350 - 5.0)); })); t1177->push(near14_9354); spread(t1177, (truthy(get(q2_9347, NM(144), SITE(565))) ? listed({add(element(get(q2_9347, NM(144), SITE(562)), 0.0), Value(4.0)), element(get(q2_9347, NM(144), SITE(563)), 2.0), ({ const Value t1182 = element(get(q2_9347, NM(144), SITE(564)), 3.0); truthy(t1182) ? t1182 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); const Value t1177r = call(G.ears_461, undefined, t1177->a, uint32_t(t1177->n)); keep(t1177); t1177r; });
}
(void)({ const Value t1183 = P15_9363; ({ const Value t1184[] = {({ const Value t1185[] = {s2_9348}; call(G.shell_450, undefined, t1185, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1183, NM(117), SITE(566), t1184, uint32_t(4)); }); });
(void)({ Value t1187; t1187 = ({ const Value t1188 = q2_9347; const Value t1189 = get(t1188, NM(159), SITE(567)); if (t1189.none()) goto L1186; ({ const Value t1190[] = {P15_9363, Value(0.0)}; call(t1189, t1188, t1190, uint32_t(2)); }); }); L1186: t1187; });
return undefined;
}
// function 12078
Value w110(const Call& c) { (void)c;     Value p_9388 = c[0]; 
return element(p_9388, 0.0);
}
// run9 16240
Value f152(double i_9602, Value side8_9603, Value shut3_9593, Value p_9592, Value n3_9594) { 
Value a2_9604 = f150((i_9602 - 1.0), shut3_9593, p_9592, n3_9594); Value b_9605 = f150(i_9602, shut3_9593, p_9592, n3_9594); Value c2_9606 = f150((i_9602 + 1.0), shut3_9593, p_9592, n3_9594);
if (truthy(({ const Value t2045 = ({ const Value t2044 = get(b_9605, NM(203), SITE(927)); truthy(t2044) ? t2044 : Value(!truthy(a2_9604)); }); truthy(t2045) ? t2045 : Value(!truthy(c2_9606)); }))) {
return null;
}
double u_9607 = f151(a2_9604, b_9605); double v_9608 = f151(b_9605, c2_9606); double x_9609 = (({ Value t2046 = get(c2_9606, NM(7), SITE(928)); (num(t2046) - num(get(a2_9604, NM(7), SITE(929)))); }) / (u_9607 + v_9608)); double y_9610 = (({ Value t2047 = get(c2_9606, NM(8), SITE(930)); (num(t2047) - num(get(a2_9604, NM(8), SITE(931)))); }) / (u_9607 + v_9608));
return listed({Value(x_9609), Value(y_9610)});
}
// function 18551
Value w155(const Call& c) { (void)c;     Value f3_9634 = c[0]; 
return ({ const Value t2132 = get(f3_9634, NM(210), SITE(968)); ({ const Value t2133[] = {Value(function(w156, "", 1, {f3_9634}, 2))}; invoke(t2132, NM(16), SITE(969), t2133, uint32_t(1)); }); });
}
// wall6 20148
Value f223(double dx_10226, double dy_10227, Value f3_10228, double v_10229, Value c2_10201, Value A3_10203, Value q2_10202) { if (missing(v_10229)) v_10229 = 1.0; 
(void)({ const Value t3053 = c2_10201; invoke(t3053, NM(35), SITE(1468), nullptr, uint32_t(0)); });
(void)({ const double t3054 = (num(A3_10203) * v_10229); set(c2_10201, NM(30), Value(t3054), SITE(1469)); t3054; });
(void)({ const Value t3055 = c2_10201; ({ const Value t3056[] = {Value(dx_10226), Value(dy_10227)}; invoke(t3055, NM(187), SITE(1470), t3056, uint32_t(2)); }); });
(void)({ const Value t3057 = f3_10228; set(c2_10201, NM(27), t3057, SITE(1471)); t3057; });
(void)({ const Value t3058 = c2_10201; ({ const Value t3059[] = {get(q2_10202, NM(171), SITE(1472)), TX(194)}; invoke(t3058, NM(204), SITE(1473), t3059, uint32_t(2)); }); });
(void)({ const Value t3060 = c2_10201; invoke(t3060, NM(40), SITE(1474), nullptr, uint32_t(0)); });
return undefined;
}
// function 20251
Value w231(const Call& c) { (void)c;   const double x12_10256 = num(c.fn->held_()[0]); const double yc_10269 = num(c.fn->held_()[1]);  Value e_10287 = c[0]; 
return listed({listed({Value((x12_10256 - 1.5)), Value(yc_10269)}), listed({Value((x12_10256 + (num(e_10287) / 3.0))), Value((yc_10269 + 0.6))}), listed({add(Value(x12_10256), e_10287), Value((yc_10269 + (num(e_10287) / 3.0)))})});
}
// seg2 24574
Value f335(double r0_10985, double r12_10986, double e_10987, Value h4_10988, double v_10989, Value ctx_10745, Value tone3_10763, Value base11_10773) { if (missing(v_10989)) v_10989 = 1.0; 
(void)({ const Value t5205 = ctx_10745; invoke(t5205, NM(119), SITE(3087), nullptr, uint32_t(0)); });
(void)({ const Value t5206 = ctx_10745; ({ const Value t5207[] = {Value(0.0), Value(0.0), Value(r12_10986), Value((-e_10987)), Value(e_10987)}; invoke(t5206, NM(275), SITE(3088), t5207, uint32_t(5)); }); });
(void)({ const Value t5208 = ctx_10745; ({ const Value t5209[] = {Value(0.0), Value(0.0), Value(r0_10985), Value((e_10987 * 0.94)), Value(((-e_10987) * 0.94)), Value(true)}; invoke(t5208, NM(275), SITE(3089), t5209, uint32_t(6)); }); });
(void)({ const Value t5210 = ctx_10745; invoke(t5210, NM(277), SITE(3090), nullptr, uint32_t(0)); });
(void)({ const Value t5212 = ({ const Value t5211[] = {h4_10988}; call(tone3_10763, undefined, t5211, uint32_t(1)); }); set(ctx_10745, NM(27), t5212, SITE(3091)); t5212; });
(void)({ const double t5213 = (num(base11_10773) * v_10989); set(ctx_10745, NM(30), Value(t5213), SITE(3092)); t5213; });
(void)({ const Value t5214 = ctx_10745; invoke(t5214, NM(204), SITE(3093), nullptr, uint32_t(0)); });
return undefined;
}
// one4 37917
Value f387(Value w_11354, Value c2_11355, double f3_11356, double j_11357, Value side8_11358, Value time_11359, Value a2_11360, Value b_11361, Value q2_11362, Value out10_11363, Value built3_11364) { Globals& G = *now_; 
Value T6_11366 = ({ const Value t5994[] = {c2_11355}; call(G.townOf_1045, undefined, t5994, uint32_t(1)); }); double s0_11367 = (f3_11356 * G.FIELD2_1034); double L5_11368 = (50.0 + (110.0 * Jpow(num(f388(0.0, w_11354, side8_11358, f3_11356, j_11357)), 2.0))); double x02_11369 = ((s0_11367 + ({ double t5995 = G.FIELD2_1034; (t5995 * num(f388(1.0, w_11354, side8_11358, f3_11356, j_11357))); })) - (L5_11368 / 2.0)); double x12_11370 = (x02_11369 + L5_11368);
if ((less(Value(x12_11370), a2_11360, 0) || less(Value(x02_11369), b_11361, 1))) {
return undefined;
}
if (truthy(({ const Value t6002 = ({ const Value t5996 = T6_11366; !truthy(t5996) ? t5996 : Value((less(Value(x02_11369), add(get(T6_11366, NM(103), SITE(3670)), Value(8.0)), 0) || (x12_11370 > (num(get(T6_11366, NM(101), SITE(3671))) - 8.0)))); }); truthy(t6002) ? t6002 : Value((!truthy(({ Value t5998; t5998 = ({ const Value t5999 = T6_11366; if (t5999.none()) goto L5997; get(t5999, NM(484), SITE(3672)); }); L5997: t5998; })) && !truthy(({ const Value t6000 = built3_11364; ({ const Value t6001[] = {Value(function(w389, "", 1, {Value(x02_11369), Value(x12_11370)}, 2))}; invoke(t6000, NM(73), SITE(3673), t6001, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t6004 = less(side8_11358, Value(0.0), 1); !t6004 ? Value(t6004) : ({ const Value t6003[] = {w_11354, Value(x02_11369), Value(x12_11370)}; call(G.placeNear_1043, undefined, t6003, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t6005(({ const Value t6006 = w_11354; ({ const Value t6007[] = {Value((x02_11369 - 150.0)), Value((x12_11370 + 150.0))}; invoke(t6006, NM(100), SITE(3674), t6007, uint32_t(2)); }); })); t6005.next();) { Value i_11389 = t6005.now();
{
if ((((((equal(get(i_11389, NM(83), SITE(3675)), TX(495)) || equal(get(i_11389, NM(83), SITE(3676)), TX(61))) || equal(get(i_11389, NM(83), SITE(3677)), TX(62))) || equal(get(i_11389, NM(83), SITE(3678)), TX(496))) && less(get(i_11389, NM(103), SITE(3679)), Value((x12_11370 + 6.0)), 0)) && less(({ const Value t6010 = get(i_11389, NM(101), SITE(3680)); !t6010.none() ? t6010 : ({ Value t6009 = get(i_11389, NM(103), SITE(3681)); add(t6009, ({ const Value t6008 = get(i_11389, NM(85), SITE(3682)); truthy(t6008) ? t6008 : Value(0.0); })); }); }), Value((x02_11369 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_11371 = f388(2.0, w_11354, side8_11358, f3_11356, j_11357); bool front7_11372 = less(f388(3.0, w_11354, side8_11358, f3_11356, j_11357), Value(0.5), 0); double id_11373 = (((f3_11356 * 16.0) + j_11357) + (less(side8_11358, Value(0.0), 1) ? 8.0 : 0.0)); double n3_11374 = std::floor(({ Value t6011 = f388(4.0, w_11354, side8_11358, f3_11356, j_11357); (num(t6011) * G.KINDS2_1033); })); bool kid3_11375 = (Jmod(n3_11374, 8.0) == 7.0);


if (less(what_11371, Value(0.2), 0)) {
{
double X2_11398 = (x02_11369 + (L5_11368 * num(f388(5.0, w_11354, side8_11358, f3_11356, j_11357))));
if ((less(Value(X2_11398), a2_11360, 0) || less(Value(X2_11398), b_11361, 1))) {
return undefined;
}
bool pair3_11399 = less(f388(6.0, w_11354, side8_11358, f3_11356, j_11357), Value(0.62), 0); Value m4_11400 = f388(7.0, w_11354, side8_11358, f3_11356, j_11357);
(void)f391(X2_11398, m4_11400, made(SHAPE(56), {(pair3_11399 ? TX(497) : ({ Value t6012 = listed({TX(498), TX(499), TX(500)}); element(t6012, double(i32((num(f388(8.0, w_11354, side8_11358, f3_11356, j_11357)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_11363, side8_11358, n3_11374, id_11373, w_11354, front7_11372, q2_11362);
if (pair3_11399) {
(void)f391((X2_11398 + 0.95), m4_11400, made(SHAPE(57), {TX(499), Value((-1.0)), Value(({ double t6013 = ((n3_11374 + 3.0) + double(i32((num(f388(9.0, w_11354, side8_11358, f3_11356, j_11357)) * 9.0)) | i32(0.0))); Jmod(t6013, G.KINDS2_1033); })), Value((id_11373 + 0.5))}), out10_11363, side8_11358, n3_11374, id_11373, w_11354, front7_11372, q2_11362);
}
return undefined;
}
}
Value v_11378 = (kid3_11375 ? Value(1.15) : ({ const Value t6014[] = {Value(1.05), Value(1.6), f388(5.0, w_11354, side8_11358, f3_11356, j_11357)}; call(G.mix3_265, undefined, t6014, uint32_t(3)); })); double trip4_11379 = (L5_11368 / num(v_11378)); double u_11380 = Jmod(({ double t6015 = (num(time_11359) / trip4_11379); (t6015 + (num(f388(6.0, w_11354, side8_11358, f3_11356, j_11357)) * 2.0)); }), 2.0); double dir_11381 = ((u_11380 < 1.0) ? 1.0 : (-1.0)); double k_11382 = ((u_11380 < 1.0) ? u_11380 : (2.0 - u_11380)); double X_11383 = (x02_11369 + (L5_11368 * k_11382));
if ((less(Value(X_11383), a2_11360, 0) || less(Value(X_11383), b_11361, 1))) {
return undefined;
}
double kk_11384 = (kid3_11375 ? 0.66 : 1.0); Value m3_11385 = f388(8.0, w_11354, side8_11358, f3_11356, j_11357); double walk6_11386 = ((((Jmod(u_11380, 1.0) * L5_11368) / (0.72 * kk_11384)) * M_PI) + (num(f388(9.0, w_11354, side8_11358, f3_11356, j_11357)) * 6.0));
(void)f391(X_11383, m3_11385, made(SHAPE(58), {Value(dir_11381), Value(walk6_11386), TX(501)}), out10_11363, side8_11358, n3_11374, id_11373, w_11354, front7_11372, q2_11362);
if (less(what_11371, Value(0.86), 1)) {
(void)({ Value t6016 = (less(m3_11385, Value(0.5), 1) ? Value((num(m3_11385) - 0.17)) : add(m3_11385, Value(0.17))); f391((X_11383 - (dir_11381 * 0.25)), t6016, made(SHAPE(59), {Value(dir_11381), Value((walk6_11386 + 1.1)), TX(501), Value(Jmod((n3_11374 + 5.0), G.KINDS2_1033)), Value((id_11373 + 0.5))}), out10_11363, side8_11358, n3_11374, id_11373, w_11354, front7_11372, q2_11362); });
}
return undefined;
}
// profile 39195
Value f431(Value sh4_11641) { Globals& G = *now_; 
if (truthy(get(sh4_11641, NM(535), SITE(3986)))) {
return get(sh4_11641, NM(535), SITE(3987));
}
Value o_11642 = ({ const Value t6382 = G.LEVELS_1127; ({ const Value t6383[] = {Value(function(w432, "", 1, {sh4_11641}, 2))}; invoke(t6382, NM(16), SITE(3988), t6383, uint32_t(1)); }); });
{ try {
(void)({ const Value t6385 = o_11642; set(sh4_11641, NM(535), t6385, SITE(3989)); t6385; });
}
 catch (Thrown& t6384) { (void)t6384; 
} }
return o_11642;
}
// lane2 40220
Value f518(Value K2_12231) { Globals& G = *now_; 
if (truthy(get(K2_12231, NM(601), SITE(4560)))) {
return get(K2_12231, NM(601), SITE(4561));
}
const Value t7330 = K2_12231; needObject(t7330); Value sky3_12232 = get(t7330, NM(602), SITE(4562)); Value here3_12233 = get(t7330, NM(501), SITE(4563)); Value L5_12234 = get(t7330, NM(207), SITE(4564)); Value box11_12235 = get(t7330, NM(476), SITE(4565)); Value right2_12236 = get(t7330, NM(595), SITE(4566)); Value f3_12237 = get(t7330, NM(116), SITE(4567)); Value view10_12238 = get(t7330, NM(603), SITE(4568)); Value sunEl_12239 = get(t7330, NM(604), SITE(4569)); double w_12240 = (num(right2_12236) - num(get(box11_12235, NM(7), SITE(4570)))); Value s2_12242 = ({ Value t7333 = get(sky3_12232, NM(575), SITE(4571)); f519(t7333, (0.8 * num(({ const Value t7331[] = {Value(({ Value t7332 = get(get(sky3_12232, NM(575), SITE(4572)), NM(605), SITE(4573)); (num(t7332) / G.RAD3_1181); })), Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t7331, uint32_t(3)); }))), view10_12238, box11_12235, w_12240, f3_12237, K2_12231, here3_12233); }); Value m3_12243 = ({ Value t7337 = get(sky3_12232, NM(606), SITE(4574)); f519(t7337, ({ double t7336 = ({ Value t7334 = get(get(sky3_12232, NM(606), SITE(4575)), NM(66), SITE(4576)); (num(t7334) * num(get(L5_12234, NM(607), SITE(4577)))); }); (t7336 * num(({ const Value t7335[] = {get(get(sky3_12232, NM(606), SITE(4578)), NM(605), SITE(4579)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t7335, uint32_t(3)); }))); }), view10_12238, box11_12235, w_12240, f3_12237, K2_12231, here3_12233); });
return ({ const Value t7338 = made(SHAPE(76), {s2_12242, m3_12243}); set(K2_12231, NM(601), t7338, SITE(4580)); t7338; });
}
// put7 40265
Value f522(Value l_12310, Value col_12311, double al_12312, Value c2_12257, Value css12_12258) { 
if ((!truthy(lengthOf(l_12310, SITE(4641))) || (al_12312 < 0.01))) {
return undefined;
}
(void)({ const Value t7436 = c2_12257; invoke(t7436, NM(119), SITE(4642), nullptr, uint32_t(0)); });
for (Walk t7437(l_12310); t7437.next();) { const Value t7438 = listOf(t7437.now()); Value x_12313 = element(t7438, 0.0); Value y_12314 = element(t7438, 1.0); Value w_12315 = element(t7438, 2.0); Value h4_12316 = element(t7438, 3.0);
{
(void)({ const Value t7439 = c2_12257; ({ const Value t7440[] = {x_12313, y_12314}; invoke(t7439, NM(326), SITE(4643), t7440, uint32_t(2)); }); });
(void)({ const Value t7441 = c2_12257; ({ const Value t7442[] = {add(x_12313, Value((num(w_12315) * 0.3))), Value((num(y_12314) - (num(h4_12316) * 0.5)))}; invoke(t7441, NM(276), SITE(4644), t7442, uint32_t(2)); }); });
(void)({ const Value t7443 = c2_12257; ({ const Value t7444[] = {add(x_12313, Value((num(w_12315) * 0.72))), Value((num(y_12314) - (num(h4_12316) * 0.4)))}; invoke(t7443, NM(276), SITE(4645), t7444, uint32_t(2)); }); });
(void)({ const Value t7445 = c2_12257; ({ const Value t7446[] = {add(x_12313, w_12315), y_12314}; invoke(t7445, NM(276), SITE(4646), t7446, uint32_t(2)); }); });
(void)({ const Value t7447 = c2_12257; ({ const Value t7448[] = {add(x_12313, Value((num(w_12315) * 0.5))), add(y_12314, Value((num(h4_12316) * 0.5)))}; invoke(t7447, NM(276), SITE(4647), t7448, uint32_t(2)); }); });
}
}
(void)({ const Value t7450 = ({ const Value t7449[] = {col_12311, Value(al_12312)}; call(css12_12258, undefined, t7449, uint32_t(2)); }); set(c2_12257, NM(27), t7450, SITE(4648)); t7450; });
(void)({ const Value t7451 = c2_12257; invoke(t7451, NM(204), SITE(4649), nullptr, uint32_t(0)); });
return undefined;
}
// crest3 43446
double f596(double u_12941, double H7_12929, Value i_12916) { Globals& G = *now_; 
return ((u_12941 < 1.0) ? (((H7_12929 * Jpow(Jmax(0.0, u_12941), 1.15)) - 3.0) + ((4.0 * num(({ const Value t8946[] = {get(i_12916, NM(492), SITE(5587)), Value(21.0), Value((u_12941 * 5.0))}; call(G.noise_269, undefined, t8946, uint32_t(3)); }))) * Jmin(1.0, (u_12941 * 4.0)))) : (((H7_12929 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_12941 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t8947[] = {get(i_12916, NM(492), SITE(5588)), Value(21.0), Value((u_12941 * 5.0))}; call(G.noise_269, undefined, t8947, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_12941 - 1.0) / 1.5))))));
}
// hold4 48661
Value f682(double q2_13622, double m3_13545, double lim9_13533, Value X_13543, Value H7_13549) { Globals& G = *now_; 
{ double i_13623 = 2.0;
for (; (i_13623 < (m3_13545 - 1.0)); (i_13623 = (i_13623 + 1.0))) {
{
double d_13624 = ((lim9_13533 * q2_13622) * ({ Value t10460 = element(X_13543, i_13623); (num(t10460) - num(element(X_13543, (i_13623 - 1.0)))); }));
(void)({ double t10463 = i_13623; ({ const Value t10462 = ({ const Value t10461[] = {element(H7_13549, i_13623), Value((num(element(H7_13549, (i_13623 - 1.0))) - d_13624)), add(element(H7_13549, (i_13623 - 1.0)), Value(d_13624))}; call(G.clamp4_264, undefined, t10461, uint32_t(3)); }); put(H7_13549, Value(t10463), t10462); t10462; }); });
}
} }
{ double i_13625 = (m3_13545 - 2.0);
for (; (i_13625 > 1.0); (i_13625 = (i_13625 - 1.0))) {
{
double d_13626 = ((lim9_13533 * q2_13622) * ({ Value t10465 = element(X_13543, (i_13625 + 1.0)); (num(t10465) - num(element(X_13543, i_13625))); }));
(void)({ double t10468 = i_13625; ({ const Value t10467 = ({ const Value t10466[] = {element(H7_13549, i_13625), Value((num(element(H7_13549, (i_13625 + 1.0))) - d_13626)), add(element(H7_13549, (i_13625 + 1.0)), Value(d_13626))}; call(G.clamp4_264, undefined, t10466, uint32_t(3)); }); put(H7_13549, Value(t10468), t10467); t10467; }); });
}
} }
return undefined;
}
// blind 49084
Value f797(Value s2_14039, Box* find2_13497, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* N8_13474, Box* chapters_13468, Box* build9_13492) { Globals& G = *now_; 
Value c2_14040 = f783(s2_14039, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492); double k_14041 = std::floor(((num(s2_14039) - num(get(c2_14040, NM(486), SITE(6895)))) / 20.0)); Value m3_14042 = ({ const Value t10949 = c2_14040; Value t10948 = get(t10949, NM(687), SITE(6896)); if (!truthy(t10948)) { t10948 = construct(global(NM(679), SITE(6898)), nullptr, uint32_t(0)); set(t10949, NM(687), t10948, SITE(6897)); } t10948; });
Value v_14043 = ({ const Value t10950 = m3_14042; ({ const Value t10951[] = {Value(k_14041)}; invoke(t10950, NM(75), SITE(6899), t10951, uint32_t(1)); }); });
if (({ Value t10952 = v_14043; equal(t10952, ({ 0.0; undefined; })); })) {
{
Value x_14044 = ({ const Value t10953[] = {Value(((k_14041 * 20.0) + 10.0)), Value(0.0), get(c2_14040, NM(207), SITE(6900))}; call(G.clamp4_264, undefined, t10953, uint32_t(3)); });
(void)({ const Value t10954 = m3_14042; ({ const Value t10955[] = {Value(k_14041), (v_14043 = Value(((std::fabs(num(element(({ const Value t10956 = c2_14040; ({ const Value t10957[] = {x_14044}; invoke(t10956, NM(708), SITE(6901), t10957, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t10958 = c2_14040; ({ const Value t10959[] = {x_14044}; invoke(t10958, NM(227), SITE(6902), t10959, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t10954, NM(76), SITE(6903), t10955, uint32_t(2)); }); });
}
}
return v_14043;
}
Value w797(const Call& c) { (void)c; Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f797(c[0], find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492)); }
// marksAt 51065
Value f883(Value w_14719, Value s2_14720) { Globals& G = *now_; 
double k_14721 = std::floor((num(s2_14720) / G.PATCH_1649)); Value m3_14722 = ({ const Value t12359 = w_14719; Value t12358 = get(t12359, NM(841), SITE(8006)); if (!truthy(t12358)) { t12358 = construct(global(NM(679), SITE(8008)), nullptr, uint32_t(0)); set(t12359, NM(841), t12358, SITE(8007)); } t12358; });
Value q2_14723 = ({ const Value t12360 = m3_14722; ({ const Value t12361[] = {Value(k_14721)}; invoke(t12360, NM(75), SITE(8009), t12361, uint32_t(1)); }); });
if (truthy(q2_14723)) {
return q2_14723;
}
if (less(get(m3_14722, NM(111), SITE(8010)), Value(900.0), 1)) {
(void)({ const Value t12362 = m3_14722; invoke(t12362, NM(530), SITE(8011), nullptr, uint32_t(0)); });
}
double S44_14724 = ((k_14721 + 0.5) * G.PATCH_1649); Value a2_14725 = ({ const Value t12363 = w_14719; ({ const Value t12364[] = {Value(S44_14724)}; invoke(t12363, NM(497), SITE(8012), t12364, uint32_t(1)); }); }); Value id_14726 = ({ const Value t12365[] = {w_14719, Value(S44_14724)}; call(G.kitAt_1643, undefined, t12365, uint32_t(2)); }); double kind3_14727 = (less(get(a2_14725, NM(763), SITE(8015)), Value(0.5), 1) ? 0.0 : (truthy(({ const Value t12366 = G.TOWN_1647; ({ const Value t12367[] = {get(a2_14725, NM(80), SITE(8013))}; invoke(t12366, NM(84), SITE(8014), t12367, uint32_t(1)); }); })) ? 2.0 : 1.0)); Value key7_14728 = add(id_14726, Value(kind3_14727));
(void)(q2_14723 = element(G.READY_1648, key7_14728));
if (!truthy(q2_14723)) {
{
Value M7_14729 = element(G.MARKS_1646, id_14726);
(void)(q2_14723 = ({ Value t12371 = G.READY_1648; ({ const Value t12370 = ({ Obj* t12368 = object(6); copyInto(t12368, M7_14729); t12368->put(NM(221), key7_14728); t12368->put(NM(80), id_14726); t12368->put(NM(83), Value(kind3_14727)); t12368->put(NM(58), element(get(M7_14729, NM(58), SITE(8016)), kind3_14727)); t12368->put(NM(776), element(({ const Value t12369 = get(M7_14729, NM(776), SITE(8017)); truthy(t12369) ? t12369 : get(M7_14729, NM(58), SITE(8018)); }), kind3_14727)); Value{t12368}; }); put(t12371, key7_14728, t12370); t12370; }); }));
}
}
(void)({ const Value t12372 = m3_14722; ({ const Value t12373[] = {Value(k_14721), q2_14723}; invoke(t12372, NM(76), SITE(8019), t12373, uint32_t(2)); }); });
return q2_14723;
}
// bone2 56907
Value f942(Value p_15266, Value T6_15267, Value col_15268, Box* few2_15211, Value got_15212, Value c2_15185, bool big4_15198, Value line10_15195, double w_15192) { Globals& G = *now_; 
if (truthy(few2_15211->v)) {
return ({ ({ const Value t13447 = got_15212; ({ const Value t13448[] = {listed({p_15266, T6_15267, col_15268, Value(true)})}; invoke(t13447, NM(2), SITE(8772), t13448, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t13449 = c2_15185; invoke(t13449, NM(119), SITE(8773), nullptr, uint32_t(0)); });
(void)({ const Value t13450 = p_15266; ({ const Value t13451[] = {Value(function(w943, "", 2, {c2_15185}, 2))}; invoke(t13450, NM(21), SITE(8774), t13451, uint32_t(1)); }); });
if (big4_15198) {
{
(void)({ const Value t13452 = line10_15195; set(c2_15185, NM(289), t13452, SITE(8775)); t13452; });
(void)({ const Value t13453 = add(T6_15267, Value((1.3 * w_15192))); set(c2_15185, NM(290), t13453, SITE(8776)); t13453; });
(void)({ const Value t13454 = c2_15185; invoke(t13454, NM(291), SITE(8777), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13455 = col_15268; set(c2_15185, NM(289), t13455, SITE(8778)); t13455; });
(void)({ const Value t13457 = ({ const Value t13456[] = {T6_15267, Value((1.1 * w_15192))}; call(G.max3_1845, undefined, t13456, uint32_t(2)); }); set(c2_15185, NM(290), t13457, SITE(8779)); t13457; });
(void)({ const Value t13458 = c2_15185; invoke(t13458, NM(291), SITE(8780), nullptr, uint32_t(0)); });
return undefined;
}
Value w942(const Call& c) { (void)c; Box* few2_15211 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15212 = c.fn->held_()[1]; const Value c2_15185 = c.fn->held_()[2]; const bool big4_15198 = truthy(c.fn->held_()[3]); const Value line10_15195 = c.fn->held_()[4]; const double w_15192 = num(c.fn->held_()[5]); return Value(f942(c[0], c[1], c[2], few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192)); }
// function 56910
Value w943(const Call& c) { (void)c;   const Value c2_15185 = c.fn->held_()[0];  Value q2_15269 = c[0]; Value i_15270 = c[1]; 
return ({ const Value t13459 = c2_15185; const Value t13460 = element(t13459, (truthy(i_15270) ? TX(257) : TX(258))); ({ const Value t13461[] = {element(q2_15269, 0.0), element(q2_15269, 1.0)}; call(t13460, t13459, t13461, uint32_t(2)); }); });
}
// function 58385
Value w1082(const Call& c) { (void)c;   const Value R6_15497 = c.fn->held_()[0];  Value p2_15700 = c[0]; 
return ({ Arr* t15211 = array(1); spread(t15211, p2_15700); const Value t15211r = call(R6_15497, undefined, t15211->a, uint32_t(t15211->n)); keep(t15211); t15211r; });
}
// fill 59685
Value w1117(const Call& c) { (void)c;   Box* c2_15981 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_16000 = c[0]; 
(void)({ const Value t16661 = col_16000; set(c2_15981->v, NM(27), t16661, SITE(10588)); t16661; });
(void)({ const Value t16662 = c2_15981->v; invoke(t16662, NM(204), SITE(10589), nullptr, uint32_t(0)); });
return undefined;
}
// frost 60863
Value f1164(Value c2_16424, Value sc_16396) { 
return ({ const Value t18025 = sc_16396; ({ const Value t18026[] = {c2_16424, Value(0.9)}; invoke(t18025, NM(584), SITE(11411), t18026, uint32_t(2)); }); });
}
// W9 60875
Value f1172(double o0_16446, double h0_16447, Value o1_16448, double h1_16449, double h22_16450, double h32_16451, Value c2_16452, Value L5_16397, Value p_16442, Value out10_16398) { 
return ({ const Value t18033 = L5_16397; ({ const Value t18034[] = {f1161(p_16442, Value(o0_16446), h0_16447, out10_16398), f1161(p_16442, o1_16448, h1_16449, out10_16398), f1161(p_16442, o1_16448, h22_16450, out10_16398), f1161(p_16442, Value(o0_16446), h32_16451, out10_16398), c2_16452, Value(3.0)}; invoke(t18033, NM(1069), SITE(11413), t18034, uint32_t(6)); }); });
}
// function 63476
Value w1287(const Call& c) { (void)c;   const Value c2_17147 = c.fn->held_()[0];   
return ({ const Value t19725 = c2_17147; invoke(t19725, NM(204), SITE(12544), nullptr, uint32_t(0)); });
}
// function 64090
static Sleeper g1349(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17444 = c.fn->held_()[0]; const Value i_17458 = c.fn->held_()[1]; const Value a2_17457 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20575 = S44_17444; ({ const Value t20576[] = {Value((num(i_17458) * 0.3))}; invoke(t20575, NM(1074), SITE(12959), t20576, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20577 = a2_17457; ({ const Value t20578[] = {Value(1.0), made(SHAPE(271), {Value((1.0 - (0.05 * num(i_17458))))})}; invoke(t20577, NM(143), SITE(12960), t20578, uint32_t(2)); }); })});
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64420
Value w1411(const Call& c) { (void)c;   const Value S44_17583 = c.fn->held_()[0];  Value b_17586 = c[0]; Value i_17587 = c[1]; 
return ({ const Value t21314 = b_17586; ({ const Value t21315[] = {({ Value t21316 = add(get(S44_17583, NM(7), SITE(13451)), Value(0.8)); add(t21316, Value((num(i_17587) * 0.7))); }), get(S44_17583, NM(493), SITE(13452))}; invoke(t21314, NM(1131), SITE(13453), t21315, uint32_t(2)); }); });
}
// function 64723
static Sleeper g1459(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17683 = c[0]; 
Value l_17684 = ({ const Value t21924[] = {S44_17683, listed({TX(1165), TX(1342), TX(1119)}), Value(3.0)}; call(G.group2_2145, undefined, t21924, uint32_t(3)); });
(void)(co_await Each{({ const Value t21925 = S44_17683; ({ Arr* t21926 = array(1); spread(t21926, ({ const Value t21927 = l_17684; ({ const Value t21928[] = {Value(function(w1460, "", 2, {S44_17683}, 2))}; invoke(t21927, NM(16), SITE(13895), t21928, uint32_t(1)); }); })); const Value t21926r = invoke(t21925, NM(292), SITE(13896), t21926->a, uint32_t(t21926->n)); keep(t21926); t21926r; }); })});
(void)({ const double t21929 = (-1.0); set(element(l_17684, 0.0), NM(370), Value(t21929), SITE(13897)); t21929; });
(void)({ const double t21930 = 1.0; set(element(l_17684, 1.0), NM(370), Value(t21930), SITE(13898)); t21930; });
{ double r4_17687 = 0.0;
for (; (r4_17687 < 4.0); (r4_17687 = (r4_17687 + 1.0))) {
{
Value s2_17688 = element(l_17684, Jmod(r4_17687, 3.0));
(void)(co_await Each{({ const Value t21932 = S44_17683; ({ Arr* t21933 = array(1); spread(t21933, ({ const Value t21934 = l_17684; ({ const Value t21935[] = {Value(function(w1461, "", 1, {s2_17688, S44_17683}, 2))}; invoke(t21934, NM(16), SITE(13899), t21935, uint32_t(1)); }); })); const Value t21933r = invoke(t21932, NM(292), SITE(13900), t21933->a, uint32_t(t21933->n)); keep(t21933); t21933r; }); })});
if (truthy(({ const Value t21936 = S44_17683; ({ const Value t21937[] = {Value(0.6)}; invoke(t21936, NM(124), SITE(13901), t21937, uint32_t(1)); }); }))) {
(void)({ const Value t21938 = S44_17683; ({ const Value t21939[] = {({ const Value t21940 = S44_17683; ({ const Value t21941[] = {TX(1388), TX(1488)}; invoke(t21940, NM(1132), SITE(13902), t21941, uint32_t(2)); }); }), Value((-18.0)), element(l_17684, Jmod((r4_17687 + 1.0), 3.0))}; invoke(t21938, NM(1117), SITE(13903), t21939, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t21942 = S44_17683; ({ const Value t21943[] = {TX(1419), Value((-16.0)), element(l_17684, 1.0)}; invoke(t21942, NM(1117), SITE(13904), t21943, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21944 = S44_17683; ({ Arr* t21945 = array(1); spread(t21945, ({ const Value t21946 = l_17684; ({ const Value t21947[] = {Value(function(w1462, "", 1, {}, 2))}; invoke(t21946, NM(16), SITE(13905), t21947, uint32_t(1)); }); })); const Value t21945r = invoke(t21944, NM(292), SITE(13906), t21945->a, uint32_t(t21945->n)); keep(t21945); t21945r; }); })});
(void)(co_await Each{({ const Value t21948 = S44_17683; ({ Arr* t21949 = array(1); spread(t21949, ({ const Value t21950 = l_17684; ({ const Value t21951[] = {Value(function(w1463, "", 1, {}, 2))}; invoke(t21950, NM(16), SITE(13907), t21951, uint32_t(1)); }); })); const Value t21949r = invoke(t21948, NM(292), SITE(13908), t21949->a, uint32_t(t21949->n)); keep(t21949); t21949r; }); })});
co_return undefined;
}
Value w1459(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1459(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64926
Value w1495(const Call& c) { (void)c;     Value q2_17761 = c[0]; 
return Value(({ const bool t22385 = true; set(q2_17761, NM(1139), Value(t22385), SITE(14222)); t22385; }));
}
// function 64961
Value w1505(const Call& c) { (void)c;     Value a2_17775 = c[0]; 
return ({ const Value t22465 = a2_17775; ({ const Value t22466[] = {TX(1121), Value(5.0), made(SHAPE(182), {TX(1259)})}; invoke(t22465, NM(1135), SITE(14277), t22466, uint32_t(3)); }); });
}
// function 65056
static Sleeper g1516(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17804 = c[0]; 
Value a2_17805 = ({ const Value t22668 = S44_17804; ({ const Value t22669[] = {TX(1368), TX(13)}; invoke(t22668, NM(1133), SITE(14407), t22669, uint32_t(2)); }); }); Value b_17806 = ({ const Value t22670 = S44_17804; ({ const Value t22671[] = {TX(1368), TX(9)}; invoke(t22670, NM(1133), SITE(14408), t22671, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22672 = S44_17804; ({ const Value t22673[] = {({ const Value t22674 = a2_17805; ({ const Value t22675[] = {Value((num(get(S44_17804, NM(7), SITE(14409))) - 0.75)), get(S44_17804, NM(493), SITE(14410))}; invoke(t22674, NM(1131), SITE(14411), t22675, uint32_t(2)); }); }), ({ const Value t22676 = b_17806; ({ const Value t22677[] = {add(get(S44_17804, NM(7), SITE(14412)), Value(0.75)), get(S44_17804, NM(493), SITE(14413))}; invoke(t22676, NM(1131), SITE(14414), t22677, uint32_t(2)); }); })}; invoke(t22672, NM(292), SITE(14415), t22673, uint32_t(2)); }); })});
(void)({ const double t22678 = 1.0; set(a2_17805, NM(370), Value(t22678), SITE(14416)); t22678; });
(void)({ const double t22679 = (-1.0); set(b_17806, NM(370), Value(t22679), SITE(14417)); t22679; });
{ double i_17807 = 0.0;
for (; (i_17807 < 2.0); (i_17807 = (i_17807 + 1.0))) {
(void)(co_await Each{({ const Value t22681 = S44_17804; ({ const Value t22682[] = {({ const Value t22683 = a2_17805; ({ const Value t22684[] = {TX(1364), Value(3.4)}; invoke(t22683, NM(1135), SITE(14418), t22684, uint32_t(2)); }); }), ({ const Value t22685 = b_17806; ({ const Value t22686[] = {TX(1364), Value(3.4)}; invoke(t22685, NM(1135), SITE(14419), t22686, uint32_t(2)); }); })}; invoke(t22681, NM(292), SITE(14420), t22682, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t22687 = a2_17805; ({ const Value t22688[] = {TX(1375), Value(1.6), made(SHAPE(182), {TX(1139)})}; invoke(t22687, NM(1135), SITE(14421), t22688, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22689[] = {S44_17804, a2_17805, b_17806, ({ const Value t22690 = S44_17804; ({ const Value t22691[] = {Value(8.0), Value(14.0)}; invoke(t22690, NM(126), SITE(14422), t22691, uint32_t(2)); }); })}; call(G.chat_7530, undefined, t22689, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22692 = S44_17804; ({ const Value t22693[] = {({ const Value t22694 = a2_17805; ({ const Value t22695[] = {TX(1364), Value(3.4)}; invoke(t22694, NM(1135), SITE(14423), t22695, uint32_t(2)); }); }), ({ const Value t22696 = b_17806; ({ const Value t22697[] = {TX(1364), Value(3.4)}; invoke(t22696, NM(1135), SITE(14424), t22697, uint32_t(2)); }); })}; invoke(t22692, NM(292), SITE(14425), t22693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22698 = S44_17804; ({ const Value t22699[] = {({ const Value t22700 = a2_17805; ({ const Value t22701[] = {Value((-1.0))}; invoke(t22700, NM(143), SITE(14426), t22701, uint32_t(1)); }); }), ({ const Value t22702 = b_17806; ({ const Value t22703[] = {Value(1.0)}; invoke(t22702, NM(143), SITE(14427), t22703, uint32_t(1)); }); })}; invoke(t22698, NM(292), SITE(14428), t22699, uint32_t(2)); }); })});
co_return undefined;
}
Value w1516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65078
Value w1524(const Call& c) { (void)c;   const Value S44_17818 = c.fn->held_()[0]; const Value KIMONO_17433 = c.fn->held_()[1];  Value i_17820 = c[0]; 
return ({ const Value t22765 = S44_17818; ({ const Value t22766[] = {({ const Value t22767 = S44_17818; ({ const Value t22768[] = {TX(1342), made(SHAPE(300), {element(KIMONO_17433, Jmod(num(({ double t22771 = (num(i_17820) * 2.0); add(Value(t22771), ({ const Value t22769 = S44_17818; ({ const Value t22770[] = {Value(0.0), Value(1.0)}; invoke(t22769, NM(1132), SITE(14462), t22770, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_17433, Jmod(num(({ double t22774 = (num(i_17820) * 2.0); add(Value(t22774), ({ const Value t22772 = S44_17818; ({ const Value t22773[] = {Value(0.0), Value(1.0)}; invoke(t22772, NM(1132), SITE(14463), t22773, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t22767, NM(425), SITE(14464), t22768, uint32_t(2)); }); }), TX(13)}; invoke(t22765, NM(1133), SITE(14465), t22766, uint32_t(2)); }); });
}
// function 65104
static Sleeper g1531(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17830 = c[0]; 
const Value t22826 = listOf(({ const Value t22823[] = {S44_17830, ({ const Value t22824 = S44_17830; ({ const Value t22825[] = {TX(53), TX(1342), TX(1119)}; invoke(t22824, NM(1132), SITE(14494), t22825, uint32_t(3)); }); }), Value(2.0)}; call(G.group2_2145, undefined, t22823, uint32_t(3)); })); Value a2_17831 = element(t22826, 0.0); Value b_17832 = element(t22826, 1.0);
(void)(co_await Each{({ const Value t22827 = S44_17830; ({ const Value t22828[] = {({ const Value t22829 = a2_17831; ({ const Value t22830[] = {add(get(S44_17830, NM(7), SITE(14495)), Value(0.5)), get(S44_17830, NM(493), SITE(14496))}; invoke(t22829, NM(1131), SITE(14497), t22830, uint32_t(2)); }); }), ({ const Value t22831 = b_17832; ({ const Value t22832[] = {Value((num(get(S44_17830, NM(7), SITE(14498))) - 0.5)), get(S44_17830, NM(493), SITE(14499))}; invoke(t22831, NM(1131), SITE(14500), t22832, uint32_t(2)); }); })}; invoke(t22827, NM(292), SITE(14501), t22828, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22833 = a2_17831; ({ const Value t22834[] = {TX(925), Value(2.4)}; invoke(t22833, NM(1135), SITE(14502), t22834, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22835 = S44_17830; ({ const Value t22836[] = {({ const Value t22837 = a2_17831; ({ const Value t22838[] = {TX(1071), Value(5.0)}; invoke(t22837, NM(1135), SITE(14503), t22838, uint32_t(2)); }); }), ({ const Value t22839 = b_17832; ({ const Value t22840[] = {TX(499), Value(5.0)}; invoke(t22839, NM(1135), SITE(14504), t22840, uint32_t(2)); }); })}; invoke(t22835, NM(292), SITE(14505), t22836, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22841 = S44_17830; ({ const Value t22842[] = {({ const Value t22843 = a2_17831; ({ const Value t22844[] = {TX(499), Value(2.0)}; invoke(t22843, NM(1135), SITE(14506), t22844, uint32_t(2)); }); }), ({ const Value t22845 = b_17832; ({ const Value t22846[] = {TX(1364), Value(1.7)}; invoke(t22845, NM(1135), SITE(14507), t22846, uint32_t(2)); }); })}; invoke(t22841, NM(292), SITE(14508), t22842, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22847[] = {S44_17830, a2_17831, b_17832, Value(10.0)}; call(G.chat_7530, undefined, t22847, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22848 = S44_17830; ({ const Value t22849[] = {({ const Value t22850 = a2_17831; ({ const Value t22851[] = {Value(1.0)}; invoke(t22850, NM(143), SITE(14509), t22851, uint32_t(1)); }); }), ({ const Value t22852 = b_17832; ({ const Value t22853[] = {Value(1.0)}; invoke(t22852, NM(143), SITE(14510), t22853, uint32_t(1)); }); })}; invoke(t22848, NM(292), SITE(14511), t22849, uint32_t(2)); }); })});
co_return undefined;
}
Value w1531(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1531(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66880
static Sleeper g1742(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18330 = c[0]; 
Value a2_18331 = ({ const Value t26500 = S44_18330; ({ const Value t26501[] = {({ const Value t26502 = S44_18330; ({ const Value t26503[] = {TX(1119), TX(1165), TX(1135)}; invoke(t26502, NM(1132), SITE(16946), t26503, uint32_t(3)); }); }), TX(9)}; invoke(t26500, NM(1133), SITE(16947), t26501, uint32_t(2)); }); });
(void)({ const Value t26504 = TX(597); set(a2_18331, NM(84), t26504, SITE(16948)); t26504; });
(void)(co_await Each{({ const Value t26505 = a2_18331; ({ const Value t26506[] = {get(S44_18330, NM(7), SITE(16949)), get(S44_18330, NM(493), SITE(16950))}; invoke(t26505, NM(1131), SITE(16951), t26506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26507 = a2_18331; ({ const Value t26508[] = {TX(117), Value(2.0)}; invoke(t26507, NM(1135), SITE(16952), t26508, uint32_t(2)); }); })});
(void)({ const Value t26509 = ({ 0.0; undefined; }); set(a2_18331, NM(84), t26509, SITE(16953)); t26509; });
Value c2_18332 = ({ const Value t26510 = S44_18330; ({ const Value t26511[] = {TX(1460), get(S44_18330, NM(7), SITE(16954)), add(get(S44_18330, NM(493), SITE(16955)), Value(0.04))}; invoke(t26510, NM(411), SITE(16956), t26511, uint32_t(3)); }); }); Value g_18333 = ({ const Value t26512 = S44_18330; ({ const Value t26513[] = {TX(1677), add(get(S44_18330, NM(7), SITE(16957)), Value(1.0)), get(S44_18330, NM(493), SITE(16958))}; invoke(t26512, NM(411), SITE(16959), t26513, uint32_t(3)); }); }); Value k_18334 = ({ const Value t26514 = S44_18330; ({ const Value t26515[] = {TX(1210), add(get(S44_18330, NM(7), SITE(16960)), Value(1.0)), Value((num(get(S44_18330, NM(493), SITE(16961))) - 0.04)), made(SHAPE(320), {Value(0.8), Value(0.16)})}; invoke(t26514, NM(411), SITE(16962), t26515, uint32_t(4)); }); });
(void)({ const double t26516 = 1.0; set(a2_18331, NM(370), Value(t26516), SITE(16963)); t26516; });
(void)({ const Value t26517 = TX(1320); set(a2_18331, NM(723), t26517, SITE(16964)); t26517; });
{ double i_18335 = 0.0;
for (; ({ double t26521 = i_18335; less(Value(t26521), ({ const Value t26519 = S44_18330; ({ const Value t26520[] = {Value(5.0), Value(7.0)}; invoke(t26519, NM(1132), SITE(16965), t26520, uint32_t(2)); }); }), 0); }); (i_18335 = (i_18335 + 1.0))) {
(void)(co_await Each{({ const Value t26522 = a2_18331; ({ const Value t26523[] = {({ const Value t26524 = S44_18330; ({ const Value t26525[] = {TX(1320), TX(1619), TX(1463), TX(1320)}; invoke(t26524, NM(1132), SITE(16966), t26525, uint32_t(4)); }); }), ({ const Value t26526 = S44_18330; ({ const Value t26527[] = {Value(5.0), Value(10.0)}; invoke(t26526, NM(126), SITE(16967), t26527, uint32_t(2)); }); }), made(SHAPE(185), {({ const Value t26528 = S44_18330; ({ const Value t26529[] = {TX(1074), ({ 0.0; undefined; }), TX(1123)}; invoke(t26528, NM(1132), SITE(16968), t26529, uint32_t(3)); }); }), TX(1620)})}; invoke(t26522, NM(1135), SITE(16969), t26523, uint32_t(3)); }); })});
} }
(void)({ const double t26530 = 0.0; set(a2_18331, NM(723), Value(t26530), SITE(16970)); t26530; });
(void)({ const bool t26531 = true; set(k_18334, NM(1139), Value(t26531), SITE(16971)); t26531; });
(void)(co_await Each{({ const Value t26532 = a2_18331; ({ const Value t26533[] = {TX(117), Value(3.0)}; invoke(t26532, NM(1135), SITE(16972), t26533, uint32_t(2)); }); })});
(void)({ const bool t26535 = ({ const bool t26534 = true; set(g_18333, NM(1139), Value(t26534), SITE(16973)); t26534; }); set(c2_18332, NM(1139), Value(t26535), SITE(16974)); t26535; });
(void)(co_await Each{({ const Value t26536 = a2_18331; ({ const Value t26537[] = {Value(1.0)}; invoke(t26536, NM(143), SITE(16975), t26537, uint32_t(1)); }); })});
co_return undefined;
}
Value w1742(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1742(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 67672
static Sleeper g1821(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18590 = c[0]; Value a2_18591 = c[1]; Value secs2_18592 = c[2]; 
if (equal(({ Value t28164; t28164 = ({ const Value t28166 = ({ const Value t28165 = get(S44_18590, NM(1088), SITE(18032)); if (t28165.none()) goto L28163; get(t28165, NM(219), SITE(18033)); }); if (t28166.none()) goto L28163; get(t28166, NM(104), SITE(18034)); }); L28163: t28164; }), TX(191))) {
{
(void)(co_await Each{({ const Value t28167 = a2_18591; ({ const Value t28168[] = {TX(1121), secs2_18592, made(SHAPE(182), {TX(1074)})}; invoke(t28167, NM(1135), SITE(18035), t28168, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t28169 = S44_18590; ({ const Value t28170[] = {TX(742), Value((-28.0)), a2_18591}; invoke(t28169, NM(1117), SITE(18036), t28170, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28171 = a2_18591; ({ const Value t28172[] = {TX(1210), secs2_18592, made(SHAPE(182), {TX(1211)})}; invoke(t28171, NM(1135), SITE(18037), t28172, uint32_t(3)); }); })});
if (truthy(({ const Value t28173 = S44_18590; ({ const Value t28174[] = {Value(0.25)}; invoke(t28173, NM(124), SITE(18038), t28174, uint32_t(1)); }); }))) {
{
(void)({ const Value t28175 = S44_18590; ({ const Value t28176[] = {TX(1155), Value((-20.0)), a2_18591}; invoke(t28175, NM(1117), SITE(18039), t28176, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28177 = a2_18591; ({ const Value t28178[] = {TX(1155), Value(1.6)}; invoke(t28177, NM(1135), SITE(18040), t28178, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28179 = a2_18591; ({ const Value t28180[] = {TX(1212), Value(0.9)}; invoke(t28179, NM(1135), SITE(18041), t28180, uint32_t(2)); }); })});
co_return undefined;
}
Value w1821(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1821(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// A3 68980
Value f1836(Value id_18682, double r4_18683, Value o_18684, Value f3_18685, Value P15_18673, Value MO_18674) { 
return ({ const Value t28704[] = {id_18682, Value(r4_18683), ({ Obj* t28705 = object(5); t28705->put(NM(1115), MO_18674); t28705->put(NM(606), Value(1.0)); t28705->put(NM(756), Value(1.0)); t28705->put(NM(754), Value(true)); copyInto(t28705, o_18684); Value{t28705}; }), f3_18685}; call(P15_18673, undefined, t28704, uint32_t(4)); });
}
// clear2 69568
bool f1924(Value px3_18981, Value pz_18982, double t_18983, Value near14_18958, Value a2_18944) { Globals& G = *now_; 
for (Walk t29910(near14_18958); t29910.next();) { Value n3_18984 = t29910.now();
{
if (truthy(element(n3_18984, 6.0))) {
{
double ex_18988 = ({ Value t29912 = ({ const Value t29911[] = {Value((num(px3_18981) - num(element(n3_18984, 0.0))))}; call(G.abs7_2182, undefined, t29911, uint32_t(1)); }); (num(t29912) - num(element(n3_18984, 2.0))); }); double ez_18989 = ({ Value t29914 = ({ const Value t29913[] = {Value((num(pz_18982) - num(element(n3_18984, 1.0))))}; call(G.abs7_2182, undefined, t29913, uint32_t(1)); }); (num(t29914) - num(element(n3_18984, 3.0))); });
if (((ex_18988 < 0.0) && (ez_18989 < 0.0))) {
{
if ((equal(element(n3_18984, 6.0), Value(2.0)) && ({ Value t29923 = ({ const Value t29915[] = {Value(ex_18988), Value(ez_18989)}; call(G.max8_2184, undefined, t29915, uint32_t(2)); }); less(t29923, Value((num(({ const Value t29916[] = {Value(({ Value t29919 = ({ const Value t29917[] = {Value(({ Value t29918 = get(a2_18944, NM(7), SITE(19211)); (num(t29918) - num(element(n3_18984, 0.0))); }))}; call(G.abs7_2182, undefined, t29917, uint32_t(1)); }); (num(t29919) - num(element(n3_18984, 2.0))); })), Value(({ Value t29922 = ({ const Value t29920[] = {Value(({ Value t29921 = get(a2_18944, NM(493), SITE(19212)); (num(t29921) - num(element(n3_18984, 1.0))); }))}; call(G.abs7_2182, undefined, t29920, uint32_t(1)); }); (num(t29922) - num(element(n3_18984, 3.0))); }))}; call(G.max8_2184, undefined, t29916, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_18985 = ({ Value t29926 = element(n3_18984, 0.0); add(t29926, Value((truthy(element(n3_18984, 5.0)) ? ({ Value t29925 = element(element(n3_18984, 5.0), 0.0); (num(t29925) * num(({ const Value t29924[] = {Value(t_18983), Value(0.8)}; call(G.min8_2183, undefined, t29924, uint32_t(2)); }))); }) : 0.0))); }); Value oz_18986 = ({ Value t29929 = element(n3_18984, 1.0); add(t29929, Value((truthy(element(n3_18984, 5.0)) ? ({ Value t29928 = element(element(n3_18984, 5.0), 1.0); (num(t29928) * num(({ const Value t29927[] = {Value(t_18983), Value(0.8)}; call(G.min8_2183, undefined, t29927, uint32_t(2)); }))); }) : 0.0))); }); Value q2_18987 = ({ const Value t29930[] = {px3_18981, pz_18982, null, ox_18985, oz_18986, element(n3_18984, 2.0), element(n3_18984, 3.0)}; call(G.deep_2195, undefined, t29930, uint32_t(7)); });
if ((less(q2_18987, Value(1.0), 0) && !(less(element(n3_18984, 4.0), Value(1.0), 0) && less(q2_18987, Value((num(element(n3_18984, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// fly 71294
Value f1938(Value K2_19044, Value g_19045) { Globals& G = *now_; 
const Value t30107 = K2_19044; needObject(t30107); Value c2_19046 = get(t30107, NM(186), SITE(19390)); Value PX_19047 = get(t30107, NM(592), SITE(19391)); Value PY_19048 = get(t30107, NM(593), SITE(19392)); Value css12_19049 = get(t30107, NM(555), SITE(19393)); Value mixc18_19050 = get(t30107, NM(556), SITE(19394)); Value L5_19051 = get(t30107, NM(207), SITE(19395)); Value f3_19052 = get(t30107, NM(116), SITE(19396)); Value dz_19053 = get(t30107, NM(587), SITE(19397)); Value time_19054 = get(t30107, NM(502), SITE(19398)); Value q2_19055 = get(g_19045, NM(1199), SITE(19399)); double m3_19056 = (num(f3_19052) / num(add(get(g_19045, NM(493), SITE(19400)), dz_19053))); double air_19057 = (1.0 - std::exp(({ double t30108 = ((-3.912) * num(get(g_19045, NM(493), SITE(19401)))); (t30108 / num(get(get(K2_19044, NM(501), SITE(19402)), NM(531), SITE(19403)))); }))); Value col_19058 = Value(function(w1939, "col", 1, {css12_19049, mixc18_19050, L5_19051, Value(air_19057)}, 2));
if (truthy(get(q2_19055, NM(1200), SITE(19404)))) {
{
{ double i_19063 = 0.0;
for (; ({ double t30110 = i_19063; less(Value(t30110), get(g_19045, NM(126), SITE(19405)), 0); }); (i_19063 = (i_19063 + 1.0))) {
{
Value a2_19064 = ({ Value t30111 = get(g_19045, NM(60), SITE(19406)); add(t30111, Value((i_19063 * 2.1))); }); Value x_19065 = ({ const Value t30112[] = {({ Value t30114 = f1940(i_19063, g_19045, q2_19055); add(t30114, Value(({ double t30113 = (std::cos(num(a2_19064)) * num(get(g_19045, NM(329), SITE(19407)))); (t30113 * num(get(g_19045, NM(186), SITE(19408)))); }))); }), get(g_19045, NM(493), SITE(19409))}; call(PX_19047, undefined, t30112, uint32_t(2)); }); Value y_19066 = ({ const Value t30115[] = {({ Value t30119 = get(g_19045, NM(542), SITE(19410)); add(t30119, Value((({ double t30118 = (num(({ const Value t30116[] = {get(g_19045, NM(80), SITE(19411)), Value(i_19063), Value(2.0)}; call(G.hash_268, undefined, t30116, uint32_t(3)); })) - 0.5); (t30118 * num(({ const Value t30117 = get(q2_19055, NM(722), SITE(19412)); truthy(t30117) ? t30117 : Value(0.0); }))); }) * 0.3))); }), get(g_19045, NM(493), SITE(19413))}; call(PY_19048, undefined, t30115, uint32_t(2)); }); Value dir_19067 = (less(get(g_19045, NM(186), SITE(19417)), Value(0.5), 1) ? Value(({ double t30120 = ((((-std::sin(num(a2_19064))) * num(get(g_19045, NM(412), SITE(19414)))) >= 0.0) ? 1.0 : (-1.0)); (t30120 * (less(get(g_19045, NM(370), SITE(19415)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_19045, NM(370), SITE(19416)));
(void)({ const Value t30121 = G.CRAFT_2232; const Value t30122 = element(t30121, get(q2_19055, NM(1200), SITE(19418))); ({ const Value t30123[] = {c2_19046, x_19065, y_19066, Value(m3_19056), dir_19067, made(SHAPE(372), {add(time_19054, Value(i_19063)), col_19058, ({ const Value t30124[] = {({ const Value t30125[] = {({ const Value t30126[] = {get(K2_19044, NM(49), SITE(19419)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_19050, undefined, t30126, uint32_t(3)); }), get(L5_19051, NM(579), SITE(19420)), Value((air_19057 * 0.8))}; call(mixc18_19050, undefined, t30125, uint32_t(3)); }), Value(0.9)}; call(css12_19049, undefined, t30124, uint32_t(2)); }), get(L5_19051, NM(65), SITE(19421)), Value((num(get(g_19045, NM(186), SITE(19422))) * std::fabs(std::cos(num(a2_19064))))), ({ const Value t30127[] = {get(g_19045, NM(80), SITE(19423)), Value(i_19063), Value(3.0)}; call(G.hash_268, undefined, t30127, uint32_t(3)); }), css12_19049})}; call(t30122, t30121, t30123, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t30128 = c2_19046; invoke(t30128, NM(119), SITE(19424), nullptr, uint32_t(0)); });
double R6_19060 = ({ double t30129 = (num(get(q2_19055, NM(61), SITE(19425))) * m3_19056); (t30129 * (less(get(g_19045, NM(493), SITE(19426)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_19068 = 0.0;
for (; ({ double t30131 = i_19068; less(Value(t30131), get(g_19045, NM(126), SITE(19427)), 0); }); (i_19068 = (i_19068 + 1.0))) {
{
Value x_19069 = undefined; Value y_19070 = undefined; double bank7_19071 = 0.0; Value way4_19072 = get(g_19045, NM(370), SITE(19428));
Value h1_19073 = ({ const Value t30132[] = {get(g_19045, NM(80), SITE(19429)), Value(i_19068)}; call(G.hash_268, undefined, t30132, uint32_t(2)); }); Value h22_19074 = ({ const Value t30133[] = {get(g_19045, NM(80), SITE(19430)), Value(i_19068), Value(2.0)}; call(G.hash_268, undefined, t30133, uint32_t(3)); }); Value t_19075 = ({ Value t30134 = get(g_19045, NM(174), SITE(19431)); add(t30134, Value((num(h22_19074) * 9.0))); });
if (truthy(({ const Value t30135 = get(q2_19055, NM(1040), SITE(19432)); truthy(t30135) ? t30135 : get(q2_19055, NM(49), SITE(19433)); }))) {
{
double e_19078 = double(i32((i_19068 + 1.0)) >> (u32(1.0) & 31)); double s2_19079 = (truthy(double(i32(i_19068) & i32(1.0))) ? 1.0 : (-1.0)); double far8_19080 = (truthy(get(q2_19055, NM(49), SITE(19434))) ? i_19068 : e_19078);
(void)(x_19069 = ({ const Value t30136[] = {Value(({ Value t30139 = get(g_19045, NM(477), SITE(19435)); (num(t30139) - ({ double t30138 = ({ double t30137 = ((num(get(g_19045, NM(370), SITE(19436))) * far8_19080) * 2.1); (t30137 * num(get(q2_19055, NM(61), SITE(19437)))); }); (t30138 * (truthy(get(q2_19055, NM(49), SITE(19438))) ? 1.3 : 1.25)); })); })), get(g_19045, NM(493), SITE(19439))}; call(PX_19047, undefined, t30136, uint32_t(2)); }));
(void)(y_19070 = ({ const Value t30140[] = {({ Value t30144 = get(g_19045, NM(542), SITE(19440)); add(t30144, Value((truthy(get(q2_19055, NM(49), SITE(19442))) ? (0.5 * std::sin(({ double t30141 = (num(time_19054) * 0.9); (t30141 - (i_19068 * 0.5)); }))) : ({ double t30143 = ((((s2_19079 * e_19078) * 0.42) * num(get(q2_19055, NM(61), SITE(19441)))) * 1.6); (t30143 + (0.25 * std::sin(({ double t30142 = (num(time_19054) * 0.8); (t30142 + i_19068); })))); })))); }), get(g_19045, NM(493), SITE(19443))}; call(PY_19048, undefined, t30140, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_19055, NM(1202), SITE(19444)))) {
{
Value a2_19081 = ({ Value t30145 = get(g_19045, NM(60), SITE(19445)); add(t30145, Value((num(h1_19073) * 6.0))); });
(void)(x_19069 = ({ const Value t30146[] = {({ Value t30150 = ({ double t30148 = ({ Value t30147 = f1940(i_19068, g_19045, q2_19055); (num(t30147) * (less(get(g_19045, NM(126), SITE(19446)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t30148), (less(get(g_19045, NM(126), SITE(19448)), Value(1.0), 1) ? Value(0.0) : get(g_19045, NM(477), SITE(19447)))); }); add(t30150, Value(({ double t30149 = (std::cos(num(a2_19081)) * num(get(g_19045, NM(329), SITE(19449)))); (t30149 * num(get(g_19045, NM(186), SITE(19450)))); }))); }), get(g_19045, NM(493), SITE(19451))}; call(PX_19047, undefined, t30146, uint32_t(2)); }));
(void)(y_19070 = ({ const Value t30151[] = {({ Value t30154 = ({ Value t30152 = get(g_19045, NM(542), SITE(19452)); add(t30152, Value((i_19068 * 5.0))); }); add(t30154, Value(({ double t30153 = ((std::sin(num(a2_19081)) * num(get(g_19045, NM(329), SITE(19453)))) * 0.16); (t30153 * num(get(g_19045, NM(186), SITE(19454)))); }))); }), get(g_19045, NM(493), SITE(19455))}; call(PY_19048, undefined, t30151, uint32_t(2)); }));
(void)(bank7_19071 = (((-std::sin(num(a2_19081))) * num(get(g_19045, NM(186), SITE(19456)))) * 0.9));
(void)(way4_19072 = ({ const Value t30155[] = {get(g_19045, NM(370), SITE(19457)), Value(({ const double t30156 = ((-std::sin(num(a2_19081))) * num(get(g_19045, NM(412), SITE(19458)))); truthy(t30156) ? t30156 : 0.01; })), get(g_19045, NM(186), SITE(19459))}; call(G.mix3_265, undefined, t30155, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_19055, NM(533), SITE(19460)))) {
{
double a2_19082 = (num(h1_19073) * 6.28); double r4_19083 = ({ double t30157 = (std::sqrt(num(h22_19074)) * num(get(q2_19055, NM(722), SITE(19461)))); (t30157 * (1.0 + (0.3 * std::sin((num(get(g_19045, NM(174), SITE(19462))) * 0.5))))); });
(void)(x_19069 = ({ const Value t30158[] = {({ Value t30159 = get(g_19045, NM(477), SITE(19463)); add(t30159, Value(((std::cos((a2_19082 + (num(get(g_19045, NM(174), SITE(19464))) * 0.15))) * r4_19083) * 1.5))); }), get(g_19045, NM(493), SITE(19465))}; call(PX_19047, undefined, t30158, uint32_t(2)); }));
(void)(y_19070 = ({ const Value t30160[] = {({ Value t30164 = ({ Value t30161 = get(g_19045, NM(542), SITE(19466)); add(t30161, Value(((std::sin((a2_19082 + (num(get(g_19045, NM(174), SITE(19467))) * 0.15))) * r4_19083) * 0.35))); }); add(t30164, Value(({ Value t30163 = get(q2_19055, NM(514), SITE(19468)); (num(t30163) * std::sin(({ double t30162 = (num(get(g_19045, NM(174), SITE(19469))) * 0.6); (t30162 + ((std::cos((a2_19082 + (num(get(g_19045, NM(174), SITE(19470))) * 0.15))) * r4_19083) * 0.05)); }))); }))); }), get(g_19045, NM(493), SITE(19471))}; call(PY_19048, undefined, t30160, uint32_t(2)); }));
}
} else {
{
(void)(x_19069 = ({ const Value t30165[] = {({ Value t30166 = f1940(i_19068, g_19045, q2_19055); add(t30166, Value((3.0 * std::sin((num(t_19075) * 0.7))))); }), get(g_19045, NM(493), SITE(19472))}; call(PX_19047, undefined, t30165, uint32_t(2)); }));
(void)(y_19070 = ({ const Value t30167[] = {({ Value t30173 = ({ Value t30170 = get(g_19045, NM(542), SITE(19473)); add(t30170, Value((({ double t30169 = (num(({ const Value t30168[] = {get(g_19045, NM(80), SITE(19474)), Value(i_19068), Value(3.0)}; call(G.hash_268, undefined, t30168, uint32_t(3)); })) - 0.5); (t30169 * num(get(q2_19055, NM(722), SITE(19475)))); }) * 0.35))); }); add(t30173, Value(({ Value t30172 = get(q2_19055, NM(514), SITE(19476)); (num(t30172) * std::sin(((num(t_19075) * num(({ const Value t30171 = get(q2_19055, NM(639), SITE(19477)); truthy(t30171) ? t30171 : Value(0.5); }))) * 1.7))); }))); }), get(g_19045, NM(493), SITE(19478))}; call(PY_19048, undefined, t30167, uint32_t(2)); }));
(void)(bank7_19071 = (truthy(get(q2_19055, NM(639), SITE(19480))) ? (0.5 * std::cos(((num(t_19075) * num(get(q2_19055, NM(639), SITE(19479)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_19076 = (less(get(q2_19055, NM(1203), SITE(19484)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_19055, NM(1203), SITE(19483)), Value(0.0), 2) ? Value(1.0) : ({ const Value t30174[] = {Value(std::sin(({ double t30175 = (num(t_19075) * 0.8); (t30175 + (num(h1_19073) * 6.0)); }))), Value(((num(get(q2_19055, NM(1203), SITE(19481))) * 2.0) - 1.18)), Value(((num(get(q2_19055, NM(1203), SITE(19482))) * 2.0) - 0.82))}; call(G.ease_267, undefined, t30174, uint32_t(3)); }))); bool glide2_19077 = less(beats2_19076, Value(0.5), 0);
if ((R6_19060 < 1.6)) {
{
(void)({ const Value t30176 = c2_19046; ({ const Value t30177[] = {Value((num(x_19069) - R6_19060)), Value(({ Value t30178 = y_19070; (num(t30178) - (glide2_19077 ? 0.0 : ((std::sin((num(t_19075) * num(get(q2_19055, NM(1039), SITE(19485))))) * R6_19060) * 0.5))); }))}; invoke(t30176, NM(326), SITE(19486), t30177, uint32_t(2)); }); });
(void)({ const Value t30179 = c2_19046; ({ const Value t30180[] = {x_19069, y_19070}; invoke(t30179, NM(276), SITE(19487), t30180, uint32_t(2)); }); });
(void)({ const Value t30181 = c2_19046; ({ const Value t30182[] = {add(x_19069, Value(R6_19060)), Value(({ Value t30183 = y_19070; (num(t30183) - (glide2_19077 ? 0.0 : ((std::sin((num(t_19075) * num(get(q2_19055, NM(1039), SITE(19488))))) * R6_19060) * 0.5))); }))}; invoke(t30181, NM(276), SITE(19489), t30182, uint32_t(2)); }); });
}
} else {
(void)({ Value t30185 = x_19069; Value t30186 = y_19070; double t30187 = (num(t_19075) * num(({ const Value t30184 = get(q2_19055, NM(1039), SITE(19490)); truthy(t30184) ? t30184 : Value(16.0); }))); double t30188 = bank7_19071; Value t30189 = get(q2_19055, NM(390), SITE(19491)); Value t30190 = way4_19072; f1149(c2_19046, t30185, t30186, Value(R6_19060), Value(t30187), beats2_19076, Value(t30188), t30189, t30190, get(q2_19055, NM(248), SITE(19492))); });
}
}
} }
(void)({ const Value t30192 = ({ const Value t30191 = f1939(get(q2_19055, NM(178), SITE(19493)), css12_19049, mixc18_19050, L5_19051, air_19057); set(c2_19046, NM(27), t30191, SITE(19494)); t30191; }); set(c2_19046, NM(289), t30192, SITE(19495)); t30192; });
if ((R6_19060 > 3.0)) {
(void)({ const Value t30193 = c2_19046; invoke(t30193, NM(204), SITE(19496), nullptr, uint32_t(0)); });
}
(void)({ const Value t30196 = ((R6_19060 > 3.0) ? ({ const Value t30194[] = {Value((R6_19060 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_264, undefined, t30194, uint32_t(3)); }) : ({ const Value t30195[] = {Value((R6_19060 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_264, undefined, t30195, uint32_t(3)); })); set(c2_19046, NM(290), t30196, SITE(19497)); t30196; });
(void)({ const Value t30198 = ({ const Value t30197 = TX(225); set(c2_19046, NM(303), t30197, SITE(19498)); t30197; }); set(c2_19046, NM(325), t30198, SITE(19499)); t30198; });
(void)({ const Value t30199 = c2_19046; invoke(t30199, NM(291), SITE(19500), nullptr, uint32_t(0)); });
(void)({ const Value t30200 = TX(241); set(c2_19046, NM(325), t30200, SITE(19501)); t30200; });
(void)({ const Value t30201 = TX(1789); set(c2_19046, NM(303), t30201, SITE(19502)); t30201; });
return undefined;
}
// function 72878
Value w1972(const Call& c) { Globals& G = *now_; (void)c;     Value p_19331 = c[0]; 
return ({ const Value t30921[] = {p_19331, Value(71.0)}; call(G.perlin_2270, undefined, t30921, uint32_t(2)); });
}
// h4 74806
Value f2016(double q2_20186, Value H7_19974, Value r4_20120, double I2_20172) { Globals& G = *now_; 
return ({ const Value t32398[] = {get(H7_19974, NM(492), SITE(20917)), Value(((3200.0 + (num(get(r4_20120, NM(1287), SITE(20918))) * 16.0)) + q2_20186)), Value(I2_20172)}; call(G.hash_268, undefined, t32398, uint32_t(3)); });
}
// r4 82466
Value f2285(double q2_22491, Value world_22127, Box* i_22481, Box* j_22482) { Globals& G = *now_; 
return ({ const Value t37464[] = {get(world_22127, NM(492), SITE(23992)), Value((921.0 + q2_22491)), i_22481->v, j_22482->v}; call(G.hash_268, undefined, t37464, uint32_t(4)); });
}
// mouth2 83395
Value f2335(Value X_22898, Value za_22899, Value zb_22900, Value Ha_22901, Value Hb_22902, Box* PX_22161, Box* PY_22162, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155) { 

return listed({f2336((-3.4), za_22899, ({ const Value t38289[] = {Value((num(X_22898) - 3.4))}; call(Ha_22901, undefined, t38289, uint32_t(1)); }), PX_22161, X_22898, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155), f2336(3.4, za_22899, ({ const Value t38290[] = {add(X_22898, Value(3.4))}; call(Ha_22901, undefined, t38290, uint32_t(1)); }), PX_22161, X_22898, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155), f2336(3.4, zb_22900, ({ const Value t38291[] = {add(X_22898, Value(3.4))}; call(Hb_22902, undefined, t38291, uint32_t(1)); }), PX_22161, X_22898, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155), f2336((-3.4), zb_22900, ({ const Value t38292[] = {Value((num(X_22898) - 3.4))}; call(Hb_22902, undefined, t38292, uint32_t(1)); }), PX_22161, X_22898, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155)});
}
// function 83771
Value w2370(const Call& c) { (void)c;   const Value l_23130 = c.fn->held_()[0];  Value v2_23171 = c[0]; Value i_23172 = c[1]; 
return Value(({ double t38902 = (2.0 * num(v2_23171)); (t38902 - num(element(element(l_23130, (num(lengthOf(l_23130, SITE(24720))) - 3.0)), i_23172))); }));
}
// function 83901
Value w2383(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39113 = c2_22125->v; invoke(t39113, NM(204), SITE(24847), nullptr, uint32_t(0)); });
}
// function 82142
Value w2596(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24771 = c[0]; Value i_24772 = c[1]; 
return Value(Jmax(num(q2_24771), ({ Value t43216 = ({ const Value t43214[] = {Value((num(own9_22133->v) - num(get(i_24772, NM(103), SITE(27279))))), Value((-3.0)), Value(12.0)}; call(G.ease_267, undefined, t43214, uint32_t(3)); }); (num(t43216) * (1.0 - num(({ const Value t43215[] = {Value((num(own9_22133->v) - num(get(i_24772, NM(101), SITE(27280))))), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t43215, uint32_t(3)); })))); })));
}
// function 82256
Value w2630(const Call& c) { (void)c;   const Value q2_24866 = c.fn->held_()[0];  Value a2_24868 = c[0]; Value i_24869 = c[1]; 
return Value(({ double t43318 = std::fabs((num(a2_24868) - num(element(get(q2_24866, NM(81), SITE(27335)), i_24869)))); (t43318 > (less(i_24869, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// function 82752
Value w2652(const Call& c) { (void)c;   Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22127 = c.fn->held_()[1]; Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22126 = c.fn->held_()[4]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_24960 = c[0]; 
Value X_24961 = ({ Value t43506 = get(i_24960, NM(103), SITE(27480)); f2588(t43506, get(i_24960, NM(493), SITE(27481)), carX_22156, s2_22148, f3_22146, dz_22138); }); double far8_24962 = Jmax(260.0, ({ double t43511 = (num(add(Value(150.0), ({ const Value t43510 = ({ Value t43508; t43508 = ({ const Value t43509 = get(get(world_22127, NM(104), SITE(27482)), NM(1619), SITE(27483)); if (t43509.none()) goto L43507; element(t43509, get(i_24960, NM(478), SITE(27484))); }); L43507: t43508; }); truthy(t43510) ? t43510 : Value(0.0); }))) * num(f3_22146->v)); (t43511 / num(add(get(i_24960, NM(493), SITE(27485)), dz_22138->v))); }));
return Value(((less(X_24961, Value((num(get(box11_22126, NM(7), SITE(27486))) - far8_24962)), 1) && less(X_24961, add(right2_22160->v, Value(far8_24962)), 0)) || ({ double t43516 = std::fabs((num(get(i_24960, NM(103), SITE(27487))) - num(s2_22148->v))); less(Value(t43516), (equal(get(i_24960, NM(478), SITE(27491)), TX(1990)) ? Value(3200.0) : ({ const Value t43515 = ({ Value t43513; t43513 = ({ const Value t43514 = get(get(world_22127, NM(104), SITE(27488)), NM(1619), SITE(27489)); if (t43514.none()) goto L43512; element(t43514, get(i_24960, NM(478), SITE(27490))); }); L43512: t43513; }); truthy(t43515) ? t43515 : Value(0.0); })), 0); })));
}
// at19 90319
Value f2803(Value x_25820, Value Y_25795, Value x02_25792, Value SP_25794, Value N8_25791) { Globals& G = *now_; 
return element(Y_25795, ({ const Value t44998[] = {Value(Jround(((num(x_25820) - num(x02_25792)) / num(SP_25794)))), Value(0.0), Value((num(N8_25791) - 1.0))}; call(G.clamp4_264, undefined, t44998, uint32_t(3)); }));
}
// function 97119
Value w2961(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26922 = num(c.fn->held_()[0]); const double b_26923 = num(c.fn->held_()[1]);  Value v_26931 = c[0]; 
return listed({Value((a2_26922 + (1.3 * std::cos((num(v_26931) * G.TAU8_1155))))), Value(((b_26923 + 8.6) + (1.3 * std::sin((num(v_26931) * G.TAU8_1155)))))});
}
// tint4 98201
Value f3006(Value q2_27242, Value K2_27232) { 
return ({ const Value t47994 = K2_27232; ({ const Value t47995[] = {({ const Value t47996 = K2_27232; ({ const Value t47997[] = {({ const Value t47998 = get(K2_27232, NM(207), SITE(30302)); ({ const Value t47999[] = {({ const Value t48000 = K2_27232; ({ const Value t48001[] = {q2_27242}; invoke(t48000, NM(1599), SITE(30303), t48001, uint32_t(1)); }); })}; invoke(t47998, NM(193), SITE(30304), t47999, uint32_t(1)); }); }), get(get(K2_27232, NM(207), SITE(30305)), NM(104), SITE(30306)), Value(0.15)}; invoke(t47996, NM(556), SITE(30307), t47997, uint32_t(3)); }); })}; invoke(t47994, NM(555), SITE(30308), t47995, uint32_t(1)); }); });
}
Value w3006(const Call& c) { (void)c; const Value K2_27232 = c.fn->held_()[0]; return Value(f3006(c[0], K2_27232)); }
// function 99656
Value w3035(const Call& c) { (void)c;     Value q2_27394 = c[0]; 
return element(q2_27394, 1.0);
}
// function 99893
Value w3053(const Call& c) { (void)c;   const Value c2_27536 = c.fn->held_()[0]; const Value PX_27540 = c.fn->held_()[1]; const Value PY_27541 = c.fn->held_()[2]; const Value world_27542 = c.fn->held_()[3];  const Value t48786 = listOf(c[0]); Value X_27583 = element(t48786, 0.0); Value z_27584 = element(t48786, 1.0); Value i_27585 = c[1]; 
return ({ const Value t48787 = c2_27536; const Value t48788 = element(t48787, (truthy(i_27585) ? TX(257) : TX(258))); ({ const Value t48789[] = {({ const Value t48790[] = {X_27583, z_27584}; call(PX_27540, undefined, t48790, uint32_t(2)); }), f3051(X_27583, z_27584, PY_27541, world_27542)}; call(t48788, t48787, t48789, uint32_t(2)); }); });
}
// function 103752
Value w3194(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_28747 = c.fn->held_()[0]; const Value y_28757 = c.fn->held_()[1]; const double h4_28754 = num(c.fn->held_()[2]); const double m3_28746 = num(c.fn->held_()[3]); const Value x_28756 = c.fn->held_()[4]; const double w_28755 = num(c.fn->held_()[5]); const Value ink2_28748 = c.fn->held_()[6]; const Value sd_28744 = c.fn->held_()[7]; Box* i_28750 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_28732 = c.fn->held_()[9]; const Value L5_28740 = c.fn->held_()[10]; const Value css12_28741 = c.fn->held_()[11];  Value K3_28760 = c[0]; 
const Value t51203 = K3_28760; needObject(t51203); Value c3_28761 = get(t51203, NM(186), SITE(32228)); Value lit8_28762 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t51204 = 0.7; set(c3_28761, NM(290), Value(t51204), SITE(32229)); t51204; });
(void)({ const Value t51205 = element(q0_28747, double(i32((num(f3192(4.0, sd_28744, z_28732, i_28750)) * 4.0)) | i32(0.0))); set(c3_28761, NM(27), t51205, SITE(32230)); t51205; });
(void)({ const Value t51206 = c3_28761; invoke(t51206, NM(119), SITE(32231), nullptr, uint32_t(0)); });
double top3_28763 = (num(y_28757) - (h4_28754 * m3_28746));
if ((less(f3192(5.0, sd_28744, z_28732, i_28750), Value(0.25), 0) && (h4_28754 > 60.0))) {
{
(void)({ const Value t51207 = c3_28761; ({ const Value t51208[] = {x_28756, y_28757}; invoke(t51207, NM(326), SITE(32232), t51208, uint32_t(2)); }); });
(void)({ const Value t51209 = c3_28761; ({ const Value t51210[] = {x_28756, Value((top3_28763 + (8.0 * m3_28746)))}; invoke(t51209, NM(276), SITE(32233), t51210, uint32_t(2)); }); });
(void)({ const Value t51211 = c3_28761; ({ const Value t51212[] = {add(x_28756, Value(((w_28755 * m3_28746) * 0.3))), Value(top3_28763)}; invoke(t51211, NM(276), SITE(32234), t51212, uint32_t(2)); }); });
(void)({ const Value t51213 = c3_28761; ({ const Value t51214[] = {add(x_28756, Value((w_28755 * m3_28746))), Value(top3_28763)}; invoke(t51213, NM(276), SITE(32235), t51214, uint32_t(2)); }); });
(void)({ const Value t51215 = c3_28761; ({ const Value t51216[] = {add(x_28756, Value((w_28755 * m3_28746))), y_28757}; invoke(t51215, NM(276), SITE(32236), t51216, uint32_t(2)); }); });
}
} else {
if ((less(f3192(5.0, sd_28744, z_28732, i_28750), Value(0.5), 0) && (h4_28754 > 60.0))) {
{
(void)({ const Value t51217 = c3_28761; ({ const Value t51218[] = {x_28756, y_28757}; invoke(t51217, NM(326), SITE(32237), t51218, uint32_t(2)); }); });
(void)({ const Value t51219 = c3_28761; ({ const Value t51220[] = {x_28756, Value((top3_28763 + (14.0 * m3_28746)))}; invoke(t51219, NM(276), SITE(32238), t51220, uint32_t(2)); }); });
(void)({ const Value t51221 = c3_28761; ({ const Value t51222[] = {add(x_28756, Value(((w_28755 * m3_28746) * 0.18))), Value((top3_28763 + (14.0 * m3_28746)))}; invoke(t51221, NM(276), SITE(32239), t51222, uint32_t(2)); }); });
(void)({ const Value t51223 = c3_28761; ({ const Value t51224[] = {add(x_28756, Value(((w_28755 * m3_28746) * 0.18))), Value(top3_28763)}; invoke(t51223, NM(276), SITE(32240), t51224, uint32_t(2)); }); });
(void)({ const Value t51225 = c3_28761; ({ const Value t51226[] = {add(x_28756, Value(((w_28755 * m3_28746) * 0.82))), Value(top3_28763)}; invoke(t51225, NM(276), SITE(32241), t51226, uint32_t(2)); }); });
(void)({ const Value t51227 = c3_28761; ({ const Value t51228[] = {add(x_28756, Value(((w_28755 * m3_28746) * 0.82))), Value((top3_28763 + (14.0 * m3_28746)))}; invoke(t51227, NM(276), SITE(32242), t51228, uint32_t(2)); }); });
(void)({ const Value t51229 = c3_28761; ({ const Value t51230[] = {add(x_28756, Value((w_28755 * m3_28746))), Value((top3_28763 + (14.0 * m3_28746)))}; invoke(t51229, NM(276), SITE(32243), t51230, uint32_t(2)); }); });
(void)({ const Value t51231 = c3_28761; ({ const Value t51232[] = {add(x_28756, Value((w_28755 * m3_28746))), y_28757}; invoke(t51231, NM(276), SITE(32244), t51232, uint32_t(2)); }); });
}
} else {
(void)({ const Value t51233 = c3_28761; ({ const Value t51234[] = {x_28756, Value(top3_28763), Value((w_28755 * m3_28746)), Value((h4_28754 * m3_28746))}; invoke(t51233, NM(120), SITE(32245), t51234, uint32_t(4)); }); });
}
}
(void)({ const Value t51235 = c3_28761; invoke(t51235, NM(204), SITE(32246), nullptr, uint32_t(0)); });
if (((h4_28754 * m3_28746) > 9.0)) {
{
(void)({ const Value t51236 = ink2_28748; set(c3_28761, NM(289), t51236, SITE(32247)); t51236; });
(void)({ const Value t51237 = c3_28761; invoke(t51237, NM(291), SITE(32248), nullptr, uint32_t(0)); });
}
}
double rows6_28764 = Jmin(16.0, double(i32(((h4_28754 * m3_28746) / 4.4)) | i32(0.0))); double cols3_28765 = Jmin(5.0, double(i32(((w_28755 * m3_28746) / 3.4)) | i32(0.0)));
{ double e_28766 = 0.0;
for (; (e_28766 < rows6_28764); (e_28766 = (e_28766 + 1.0))) {
{ double k_28767 = 0.0;
for (; (k_28767 < cols3_28765); (k_28767 = (k_28767 + 1.0))) {
{
Value v_28768 = ({ const Value t51240[] = {sd_28744, add(Value((num(i_28750->v) * 31.0)), z_28732), Value(e_28766), Value(k_28767)}; call(G.hash_268, undefined, t51240, uint32_t(4)); });
if (less(v_28768, Value(0.5), 0)) {
(void)({ const Value t51241 = element(lit8_28762, (less(v_28768, Value(0.34), 0) ? 0.0 : (less(v_28768, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t51242[] = {listed({add(x_28756, Value((((w_28755 * m3_28746) * (k_28767 + 0.5)) / cols3_28765))), Value((top3_28763 + (((h4_28754 * m3_28746) * (e_28766 + 0.6)) / (rows6_28764 + 0.6))))})}; invoke(t51241, NM(2), SITE(32249), t51242, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_28754 > 120.0) && less(get(L5_28740, NM(65), SITE(32250)), Value(0.01), 1))) {
{
(void)({ const Value t51244 = ({ const Value t51243[] = {G.RED13_3265, get(L5_28740, NM(65), SITE(32251))}; call(css12_28741, undefined, t51243, uint32_t(2)); }); set(c3_28761, NM(27), t51244, SITE(32252)); t51244; });
(void)({ const Value t51245 = c3_28761; ({ const Value t51246[] = {Value((num(add(x_28756, Value(((w_28755 * m3_28746) / 2.0)))) - 0.8)), Value((top3_28763 - 1.4)), Value(1.6), Value(1.6)}; invoke(t51245, NM(46), SITE(32253), t51246, uint32_t(4)); }); });
}
}
if (less(get(L5_28740, NM(65), SITE(32254)), Value(0.01), 1)) {
for (Walk t51247(({ const Value t51249 = listed({G.WARM16_3263, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_3181, NM(1027), SITE(32255))}); invoke(t51249, NM(71), SITE(32256), nullptr, uint32_t(0)); })); t51247.next();) { const Value t51248 = listOf(t51247.now()); Value e_28769 = element(t51248, 0.0); Value q2_28770 = element(t51248, 1.0);
{
(void)({ const Value t51250 = c3_28761; invoke(t51250, NM(119), SITE(32257), nullptr, uint32_t(0)); });
for (Walk t51251(element(lit8_28762, e_28769)); t51251.next();) { const Value t51252 = listOf(t51251.now()); Value x2_28771 = element(t51252, 0.0); Value y2_28772 = element(t51252, 1.0);
(void)({ const Value t51253 = c3_28761; ({ const Value t51254[] = {Value((num(x2_28771) - 0.6)), Value((num(y2_28772) - 0.6)), Value(1.25), Value(1.25)}; invoke(t51253, NM(120), SITE(32258), t51254, uint32_t(4)); }); });
}
(void)({ const Value t51259 = ({ const Value t51255[] = {q2_28770, Value(({ double t51258 = (0.8 * num(get(L5_28740, NM(65), SITE(32259)))); (t51258 * num(({ const Value t51256 = L5_28740; ({ const Value t51257[] = {Value(0.5), Value(0.5)}; invoke(t51256, NM(154), SITE(32260), t51257, uint32_t(2)); }); }))); }))}; call(css12_28741, undefined, t51255, uint32_t(2)); }); set(c3_28761, NM(27), t51259, SITE(32261)); t51259; });
(void)({ const Value t51260 = c3_28761; invoke(t51260, NM(204), SITE(32262), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_28732, Value(600.0), 0)) {
{
(void)({ const Value t51261 = c3_28761; invoke(t51261, NM(119), SITE(32263), nullptr, uint32_t(0)); });
for (Walk t51262(lit8_28762); t51262.next();) { Value l_28773 = t51262.now();
for (Walk t51263(l_28773); t51263.next();) { const Value t51264 = listOf(t51263.now()); Value x2_28774 = element(t51264, 0.0); Value y2_28775 = element(t51264, 1.0);
(void)({ const Value t51265 = c3_28761; ({ const Value t51266[] = {Value((num(x2_28774) - 0.7)), Value((num(y2_28775) - 0.6)), Value(1.4), Value(1.0)}; invoke(t51265, NM(120), SITE(32264), t51266, uint32_t(4)); }); });
}
}
(void)({ const Value t51268 = ({ const Value t51267[] = {G.BLACK13_3264, Value(0.22)}; call(css12_28741, undefined, t51267, uint32_t(2)); }); set(c3_28761, NM(27), t51268, SITE(32265)); t51268; });
(void)({ const Value t51269 = c3_28761; invoke(t51269, NM(204), SITE(32266), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// shophouse 108277
Value f3276(Value K2_29478, Value i_29479, Value X_29480, Value m3_29481) { Globals& G = *now_; 
Value sd_29482 = get(get(K2_29478, NM(500), SITE(33015)), NM(492), SITE(33016)); double G23_29483 = 4.4; double b_29484 = std::floor((num(i_29479) / 5.0)); Value P15_29487 = ({ const Value t52785[] = {K2_29478, ({ const Value t52786 = K2_29478; ({ const Value t52787[] = {X_29480, Value(60.0)}; invoke(t52786, NM(592), SITE(33017), t52787, uint32_t(2)); }); }), add(({ const Value t52788 = K2_29478; ({ const Value t52789[] = {({ const Value t52790 = get(K2_29478, NM(500), SITE(33018)); ({ const Value t52791[] = {add(X_29480, Value(2.0))}; invoke(t52790, NM(42), SITE(33019), t52791, uint32_t(1)); }); }), Value(60.0)}; invoke(t52788, NM(593), SITE(33020), t52789, uint32_t(2)); }); }), Value(2.0)), m3_29481, ({ const Value t52792 = K2_29478; ({ const Value t52793[] = {get(K2_29478, NM(49), SITE(33021)), Value(0.7)}; invoke(t52792, NM(555), SITE(33022), t52793, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t52785, uint32_t(5)); }); Value mat5_29488 = ({ const Value t52794[] = {K2_29478}; call(G.near6_3183, undefined, t52794, uint32_t(1)); }); const Value t52795 = K2_29478; needObject(t52795); Value L5_29489 = get(t52795, NM(207), SITE(33023)); double fl_29490 = (2.0 + double(i32((num(f3277(1.0, sd_29482, b_29484)) * 2.6)) | i32(0.0))); bool old3_29491 = less(f3277(2.0, sd_29482, b_29484), Value(0.5), 0); double h4_29492 = 3.4; double top3_29493 = (3.9 + ((fl_29490 - 1.0) * h4_29492)); Value wall6_29494 = ({ const Value t52796[] = {(less(f3278(1.0, sd_29482, i_29479), Value(0.8), 0) ? ({ Value t52797 = (old3_29491 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t52797, double(i32((num(f3277(3.0, sd_29482, b_29484)) * 3.0)) | i32(0.0))); }) : ({ Value t52798 = G.WASH_3234; element(t52798, double(i32((num(f3278(2.0, sd_29482, i_29479)) * 8.0)) | i32(0.0))); }))}; call(mat5_29488, undefined, t52796, uint32_t(1)); }); Value trim2_29495 = ({ const Value t52799[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_29488, undefined, t52799, uint32_t(1)); }); Value t_29496 = get(K2_29478, NM(488), SITE(33024)); bool open11_29497 = (less(t_29496, add(Value(5.6), f3278(3.0, sd_29482, i_29479)), 1) && less(t_29496, Value((20.4 + (2.4 * num(f3278(4.0, sd_29482, i_29479))))), 0)); Value dark5_29498 = ({ const Value t52800[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_29488, undefined, t52800, uint32_t(1)); }); bool big4_29499 = less(m3_29481, Value(5.0), 1);
(void)({ const Value t52801 = P15_29487; ({ const Value t52802[] = {Value(0.0), Value(0.0), Value(G23_29483), Value(top3_29493), wall6_29494}; invoke(t52801, NM(476), SITE(33025), t52802, uint32_t(5)); }); });
if (old3_29491) {
{
(void)({ const Value t52803 = P15_29487; ({ const Value t52804[] = {listed({listed({Value((-0.2)), Value(top3_29493)}), listed({Value(0.1), Value((top3_29493 + 1.7))}), listed({Value((G23_29483 - 0.1)), Value((top3_29493 + 1.7))}), listed({Value((G23_29483 + 0.2)), Value(top3_29493)})}), ({ const Value t52805[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_29488, undefined, t52805, uint32_t(1)); })}; invoke(t52803, NM(562), SITE(33026), t52804, uint32_t(2)); }); });
(void)({ const Value t52806 = P15_29487; ({ const Value t52807[] = {Value((-0.1)), Value((top3_29493 - 0.2)), Value((G23_29483 + 0.2)), Value(0.26), trim2_29495}; invoke(t52806, NM(476), SITE(33027), t52807, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52808 = P15_29487; ({ const Value t52809[] = {Value((-0.05)), Value((top3_29493 - 0.1)), Value((G23_29483 + 0.1)), Value(0.9), trim2_29495}; invoke(t52808, NM(476), SITE(33028), t52809, uint32_t(5)); }); });
if (less(f3278(5.0, sd_29482, i_29479), Value(0.4), 0)) {
{
(void)({ const Value t52810 = P15_29487; ({ const Value t52811[] = {Value(0.7), Value((top3_29493 + 0.8)), Value(2.4), Value(2.0), wall6_29494}; invoke(t52810, NM(476), SITE(33029), t52811, uint32_t(5)); }); });
(void)({ const Value t52812 = P15_29487; ({ const Value t52813[] = {listed({listed({Value(0.3), Value((top3_29493 + 2.7))}), listed({Value(0.3), Value((top3_29493 + 2.95))}), listed({Value(3.6), Value((top3_29493 + 3.3))}), listed({Value(3.6), Value((top3_29493 + 3.05))})}), ({ const Value t52814[] = {({ Value t52815 = G.TIN3_3232; element(t52815, double(i32((num(f3278(6.0, sd_29482, i_29479)) * 5.0)) | i32(0.0))); })}; call(mat5_29488, undefined, t52814, uint32_t(1)); })}; invoke(t52812, NM(562), SITE(33030), t52813, uint32_t(2)); }); });
}
} else {
if (less(f3278(5.0, sd_29482, i_29479), Value(0.7), 0)) {
{
(void)({ const Value t52816 = P15_29487; ({ const Value t52817[] = {Value(2.9), Value((top3_29493 + 1.8)), Value(0.55), ({ const Value t52818[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29488, undefined, t52818, uint32_t(1)); })}; invoke(t52816, NM(349), SITE(33031), t52817, uint32_t(4)); }); });
(void)({ const Value t52819 = P15_29487; ({ const Value t52820[] = {Value(2.35), Value((top3_29493 + 0.8)), Value(1.1), Value(1.0), ({ const Value t52821[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29488, undefined, t52821, uint32_t(1)); })}; invoke(t52819, NM(476), SITE(33032), t52820, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_29502 = 1.0;
for (; (f3_29502 < fl_29490); (f3_29502 = (f3_29502 + 1.0))) {
{
double y_29503 = (3.9 + ((f3_29502 - 1.0) * h4_29492));
if (old3_29491) {
{
for (Walk t52823(listed({Value(0.5), Value(2.5)})); t52823.next();) { Value a2_29504 = t52823.now();
{
(void)({ const Value t52824 = P15_29487; ({ const Value t52825[] = {listed({listed({a2_29504, Value((y_29503 + 0.5))}), listed({a2_29504, Value((y_29503 + 1.9))}), listed({a2_29504, Value((y_29503 + 2.5)), add(a2_29504, Value(0.7)), Value((y_29503 + 2.5))}), listed({add(a2_29504, Value(1.4)), Value((y_29503 + 2.5)), add(a2_29504, Value(1.4)), Value((y_29503 + 1.9))}), listed({add(a2_29504, Value(1.4)), Value((y_29503 + 0.5))})}), ({ const Value t52826[] = {K2_29478, ({ const Value t52827[] = {i_29479, Value(f3_29502), Value(double(i32(num(a2_29504)) | i32(0.0)))}; call(G.hash_268, undefined, t52827, uint32_t(3)); })}; call(G.pane7_3185, undefined, t52826, uint32_t(2)); })}; invoke(t52824, NM(747), SITE(33033), t52825, uint32_t(2)); }); });
(void)({ const Value t52828 = P15_29487; ({ const Value t52829[] = {Value((num(a2_29504) - 0.34)), Value((y_29503 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52830[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29488, undefined, t52830, uint32_t(1)); })}; invoke(t52828, NM(476), SITE(33034), t52829, uint32_t(5)); }); });
(void)({ const Value t52831 = P15_29487; ({ const Value t52832[] = {add(a2_29504, Value(1.4)), Value((y_29503 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52833[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29488, undefined, t52833, uint32_t(1)); })}; invoke(t52831, NM(476), SITE(33035), t52832, uint32_t(5)); }); });
}
}
(void)({ const Value t52834 = P15_29487; ({ const Value t52835[] = {Value(0.0), Value((y_29503 - 0.12)), Value(G23_29483), Value(0.22), trim2_29495}; invoke(t52834, NM(476), SITE(33036), t52835, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52836 = P15_29487; ({ const Value t52837[] = {Value(0.35), Value((y_29503 + 0.1)), Value((G23_29483 - 0.7)), Value(2.5), ({ const Value t52838[] = {K2_29478, ({ const Value t52839[] = {i_29479, Value(f3_29502), Value(3.0)}; call(G.hash_268, undefined, t52839, uint32_t(3)); })}; call(G.pane7_3185, undefined, t52838, uint32_t(2)); })}; invoke(t52836, NM(476), SITE(33037), t52837, uint32_t(5)); }); });
(void)({ const Value t52840 = P15_29487; ({ const Value t52841[] = {listed({listed({listed({Value(1.6), Value((y_29503 + 0.1))}), listed({Value(1.6), Value((y_29503 + 2.6))})}), listed({listed({Value(2.9), Value((y_29503 + 0.1))}), listed({Value(2.9), Value((y_29503 + 2.6))})})}), dark5_29498, Value(1.0)}; invoke(t52840, NM(210), SITE(33038), t52841, uint32_t(3)); }); });
(void)({ const Value t52842 = P15_29487; ({ const Value t52843[] = {Value((-0.02)), Value((y_29503 - 0.15)), Value((G23_29483 + 0.04)), Value(0.25), trim2_29495}; invoke(t52842, NM(476), SITE(33039), t52843, uint32_t(5)); }); });
Value l_29505 = listed({listed({listed({Value(0.0), Value((y_29503 + 1.0))}), listed({Value(G23_29483), Value((y_29503 + 1.0))})})});
if (big4_29499) {
{ double e_29506 = 0.0;
for (; (e_29506 < 8.0); (e_29506 = (e_29506 + 1.0))) {
(void)({ const Value t52845 = l_29505; ({ const Value t52846[] = {listed({listed({Value((0.2 + (e_29506 * 0.57))), Value((y_29503 + 0.1))}), listed({Value((0.2 + (e_29506 * 0.57))), Value((y_29503 + 1.0))})})}; invoke(t52845, NM(2), SITE(33040), t52846, uint32_t(1)); }); });
} }
}
(void)({ const Value t52847 = P15_29487; ({ const Value t52848[] = {l_29505, (less(f3278(7.0, sd_29482, i_29479), Value(0.5), 0) ? trim2_29495 : dark5_29498), Value(0.9)}; invoke(t52847, NM(210), SITE(33041), t52848, uint32_t(3)); }); });
if (less(f3278((8.0 + f3_29502), sd_29482, i_29479), Value(0.4), 0)) {
(void)({ Value t52849 = made(SHAPE(537), {K2_29478, P15_29487, mat5_29488, i_29479}); f3068(t52849, 2.0, (y_29503 + 2.2), 2.4, 4.0, G.CLOTHS_3150, 0.7); });
}
}
}
if (less(f3278((14.0 + f3_29502), sd_29482, i_29479), Value(0.35), 0)) {
(void)({ const Value t52850 = P15_29487; ({ const Value t52851[] = {Value((G23_29483 - 0.95)), Value((y_29503 + 0.2)), Value(0.75), Value(0.5), ({ const Value t52852[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_29488, undefined, t52852, uint32_t(1)); })}; invoke(t52850, NM(476), SITE(33042), t52851, uint32_t(5)); }); });
}
}
} }
if (open11_29497) {
{
(void)({ const Value t52853 = P15_29487; ({ const Value t52854[] = {Value(0.2), Value(0.05), Value((G23_29483 - 0.4)), Value(2.9), ({ const Value t52855 = K2_29478; ({ const Value t52856[] = {({ const Value t52857 = K2_29478; ({ const Value t52858[] = {({ const Value t52859 = L5_29489; ({ const Value t52860[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t52859, NM(193), SITE(33043), t52860, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L5_29489, NM(65), SITE(33044)))))}; invoke(t52857, NM(556), SITE(33045), t52858, uint32_t(3)); }); })}; invoke(t52855, NM(555), SITE(33046), t52856, uint32_t(1)); }); })}; invoke(t52853, NM(476), SITE(33047), t52854, uint32_t(5)); }); });
double g_29507 = double(i32((num(f3278(20.0, sd_29482, i_29479)) * 3.0)) | i32(0.0));
{ double e_29508 = 0.0;
for (; (e_29508 < 5.0); (e_29508 = (e_29508 + 1.0))) {
if ((g_29507 == 0.0)) {
(void)({ const Value t52862 = P15_29487; ({ const Value t52863[] = {Value((0.4 + (e_29508 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t52864[] = {i_29479, Value(e_29508), Value(5.0)}; call(G.hash_268, undefined, t52864, uint32_t(3)); }))))), ({ const Value t52865[] = {({ Value t52866 = G.FRUITS_3367; element(t52866, Jmod(double(i32(num(add(Value((e_29508 * 3.0)), i_29479))) & i32(63.0)), 7.0)); })}; call(mat5_29488, undefined, t52865, uint32_t(1)); }), Value(false)}; invoke(t52862, NM(476), SITE(33048), t52863, uint32_t(6)); }); });
} else {
if ((g_29507 == 1.0)) {
(void)({ const Value t52867 = P15_29487; ({ const Value t52868[] = {listed({listed({listed({Value((0.5 + (e_29508 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_29508 * 0.8))), Value(2.2)})})}), ({ const Value t52869[] = {({ Value t52870 = G.CLOTHS_3150; element(t52870, Jmod(double(i32(num(add(Value((e_29508 * 2.0)), i_29479))) & i32(63.0)), 10.0)); })}; call(mat5_29488, undefined, t52869, uint32_t(1)); }), Value((0.34 * num(m3_29481)))}; invoke(t52867, NM(210), SITE(33049), t52868, uint32_t(3)); }); });
} else {
if ((e_29508 < 3.0)) {
{
(void)({ const Value t52871 = P15_29487; ({ const Value t52872[] = {Value((0.6 + (e_29508 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t52873[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_29488, undefined, t52873, uint32_t(1)); }), Value(false)}; invoke(t52871, NM(476), SITE(33050), t52872, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f3278(21.0, sd_29482, i_29479), Value(0.6), 0)) {
(void)({ const Value t52874 = K2_29478; ({ const Value t52875[] = {({ Value t52876 = add(X_29480, Value(1.2)); add(t52876, Value((2.0 * num(f3278(22.0, sd_29482, i_29479))))); }), Value(60.0), ({ Obj* t52877 = object(3); copyInto(t52877, ({ const Value t52878 = K2_29478; ({ const Value t52879[] = {Value(double(i32(num(i_29479)) & i32(4095.0)))}; invoke(t52878, NM(631), SITE(33051), t52879, uint32_t(1)); }); })); t52877->put(NM(361), (less(f3278(23.0, sd_29482, i_29479), Value(0.5), 0) ? TX(1320) : TX(500))); t52877->put(NM(370), Value((less(f3278(24.0, sd_29482, i_29479), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52877}; })}; invoke(t52874, NM(505), SITE(33052), t52875, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t52880 = P15_29487; ({ const Value t52881[] = {Value(0.2), Value(0.05), Value((G23_29483 - 0.4)), Value(2.9), ({ const Value t52882[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_29488, undefined, t52882, uint32_t(1)); })}; invoke(t52880, NM(476), SITE(33053), t52881, uint32_t(5)); }); });
if (big4_29499) {
(void)({ const Value t52883 = P15_29487; ({ const Value t52884[] = {({ const Value t52885 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t52886[] = {Value(function(w3279, "", 1, {Value(G23_29483)}, 2))}; invoke(t52885, NM(16), SITE(33054), t52886, uint32_t(1)); }); }), ({ const Value t52887 = K2_29478; ({ const Value t52888[] = {G.BLACK11_3148, Value(0.2)}; invoke(t52887, NM(555), SITE(33055), t52888, uint32_t(2)); }); }), Value(0.6)}; invoke(t52883, NM(210), SITE(33056), t52884, uint32_t(3)); }); });
}
}
}
if (less(f3278(25.0, sd_29482, i_29479), Value(0.82), 0)) {
{
Value w_29510 = ({ Value t52892 = G.KHMER_3376; element(t52892, ({ Value t52891 = ({ double t52890 = ({ double t52889 = (num(i_29479) * 4.0); Jmod(t52889, num(lengthOf(G.KHMER_3376, SITE(33057)))); }); add(Value(t52890), lengthOf(G.KHMER_3376, SITE(33058))); }); Jmod(num(t52891), num(lengthOf(G.KHMER_3376, SITE(33059)))); })); }); Value q22_29511 = ({ Value t52893 = G.TILE3_3368; element(t52893, double(i32((num(f3278(26.0, sd_29482, i_29479)) * 5.0)) | i32(0.0))); });
(void)({ const Value t52894 = P15_29487; ({ const Value t52895[] = {Value(0.1), Value(3.02), Value((G23_29483 - 0.2)), Value(1.24), ({ const Value t52896[] = {q22_29511}; call(mat5_29488, undefined, t52896, uint32_t(1)); })}; invoke(t52894, NM(476), SITE(33060), t52895, uint32_t(5)); }); });
(void)({ const Value t52897 = P15_29487; ({ const Value t52898[] = {element(w_29510, 0.0), Value((G23_29483 / 2.0)), Value(3.62), Value(0.56), ({ const Value t52899 = K2_29478; ({ const Value t52900[] = {({ const Value t52901 = K2_29478; ({ const Value t52902[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L5_29489, NM(65), SITE(33061))}; invoke(t52901, NM(556), SITE(33062), t52902, uint32_t(3)); }); }), Value(0.97)}; invoke(t52899, NM(555), SITE(33063), t52900, uint32_t(2)); }); })}; invoke(t52897, NM(39), SITE(33064), t52898, uint32_t(5)); }); });
if (less(m3_29481, Value(5.0), 1)) {
(void)({ const Value t52903 = P15_29487; ({ const Value t52904[] = {element(w_29510, 1.0), Value((G23_29483 / 2.0)), Value(3.14), Value(0.3), ({ const Value t52905 = K2_29478; ({ const Value t52906[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t52905, NM(555), SITE(33065), t52906, uint32_t(2)); }); })}; invoke(t52903, NM(39), SITE(33066), t52904, uint32_t(5)); }); });
}
if ((less(f3278(27.0, sd_29482, i_29479), Value(0.4), 0) && less(get(L5_29489, NM(65), SITE(33067)), Value(0.02), 1))) {
(void)({ const Value t52907[] = {K2_29478, P15_29487, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G23_29483 - 0.1)), Value(3.02)}), listed({Value((G23_29483 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t52909 = G.NEON3_3181; element(t52909, ({ Value t52908 = G.COLS3_3182; element(t52908, double(i32((num(f3278(28.0, sd_29482, i_29479)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_29497 ? 1.0 : 0.2))}; call(G.tube6_3188, undefined, t52907, uint32_t(6)); });
}
}
}
if (less(f3278(29.0, sd_29482, i_29479), Value(0.5), 0)) {
(void)({ const Value t52910 = P15_29487; ({ const Value t52911[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G23_29483 + 0.2)), Value(2.3)}), listed({Value((G23_29483 + 0.1)), Value(2.95)})}), ({ const Value t52912[] = {({ Value t52913 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t52913, double(i32((num(f3278(30.0, sd_29482, i_29479)) * 4.0)) | i32(0.0))); })}; call(mat5_29488, undefined, t52912, uint32_t(1)); })}; invoke(t52910, NM(562), SITE(33068), t52911, uint32_t(2)); }); });
}
if ((old3_29491 && less(f3278(31.0, sd_29482, i_29479), Value(0.3), 0))) {
(void)({ const Value t52914 = P15_29487; ({ const Value t52915[] = {({ const Value t52916[] = {Value(double(i32(num(i_29479)) & i32(255.0))), Value((G23_29483 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3199, undefined, t52916, uint32_t(7)); }), ({ const Value t52917[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_29488, undefined, t52917, uint32_t(1)); })}; invoke(t52914, NM(562), SITE(33069), t52915, uint32_t(2)); }); });
}
return undefined;
}
// lev 109749
Value f3291(Value X_29684, Value K2_29661, Value world_29668) { 
return ({ Value t53201 = ({ Value t53196; t53196 = ({ const Value t53198 = get(({ Value t53197 = get(K2_29661, NM(646), SITE(33281)); element(t53197, get(K2_29661, NM(647), SITE(33282))); }), NM(701), SITE(33283)); if (t53198.none()) goto L53195; get(t53198, NM(702), SITE(33284)); }); L53195: t53196; }); add(t53201, Value(Jmax(0.0, (num(({ const Value t53199 = world_29668; ({ const Value t53200[] = {X_29684}; invoke(t53199, NM(42), SITE(33285), t53200, uint32_t(1)); }); })) - 5.5)))); });
}
// dress4 111432
Value f3308(Value K2_29886, Value o_29887, Value z_29888, Value H7_29889) { Globals& G = *now_; 
if ((f2778(K2_29886, o_29887, z_29888, H7_29889) || !truthy(({ const Value t53591 = G.DRESSED2_3480; ({ const Value t53592[] = {get(o_29887, NM(152), SITE(33541))}; invoke(t53591, NM(84), SITE(33542), t53592, uint32_t(1)); }); })))) {
return undefined;
}
const Value t53593 = K2_29886; needObject(t53593); Value L5_29890 = get(t53593, NM(207), SITE(33543)); double id_29891 = std::fabs(num(({ const Value t53594 = get(o_29887, NM(80), SITE(33544)); truthy(t53594) ? t53594 : Value(0.0); })));
if (equal(get(o_29887, NM(152), SITE(33545)), TX(2242))) {
(void)f3309(1.0, Value(function(w3312, "", 3, {Value(id_29891)}, 2)), K2_29886, o_29887, z_29888, H7_29889);
} else {
if (equal(get(o_29887, NM(152), SITE(33546)), TX(2243))) {
(void)f3309(1.0, Value(function(w3313, "", 3, {}, 2)), K2_29886, o_29887, z_29888, H7_29889);
} else {
(void)f3309(0.0, Value(function(w3314, "", 3, {o_29887, Value(id_29891), L5_29890, z_29888, K2_29886}, 2)), K2_29886, o_29887, z_29888, H7_29889);
}
}
return undefined;
}
Value w3308(const Call& c) { (void)c;  return Value(f3308(c[0], c[1], c[2], c[3])); }
// function 111577
Value w3330(const Call& c) { (void)c;     Value x_30044 = c[0]; 
return listed({listed({x_30044, Value(0.0)}), listed({x_30044, Value(0.8)})});
}
// lanterns 116879
Value f3428(Value K2_30872, Value Q6_30873, double z_30874) { Globals& G = *now_; 
const Value t55888 = K2_30872; needObject(t55888); Value c2_30875 = get(t55888, NM(186), SITE(34837)); double G_2_30876 = 11.0; double q2_30877 = ({ Value t55889 = add(Value(z_30874), get(K2_30872, NM(587), SITE(34838))); (num(t55889) / num(get(K2_30872, NM(116), SITE(34839)))); }); double x02_30878 = ({ Value t55893 = get(K2_30872, NM(103), SITE(34840)); (num(t55893) - (({ Value t55892 = ({ const Value t55890 = K2_30872; ({ const Value t55891[] = {get(K2_30872, NM(103), SITE(34841)), Value(z_30874)}; invoke(t55890, NM(592), SITE(34842), t55891, uint32_t(2)); }); }); (num(t55892) - num(get(get(K2_30872, NM(476), SITE(34843)), NM(7), SITE(34844)))); }) * q2_30877)); }); Value x12_30879 = ({ Value t55897 = get(K2_30872, NM(103), SITE(34845)); add(t55897, Value((({ Value t55896 = get(K2_30872, NM(595), SITE(34846)); (num(t55896) - num(({ const Value t55894 = K2_30872; ({ const Value t55895[] = {get(K2_30872, NM(103), SITE(34847)), Value(z_30874)}; invoke(t55894, NM(592), SITE(34848), t55895, uint32_t(2)); }); }))); }) * q2_30877))); }); double m3_30880 = (1.0 / q2_30877); Value C7_30881 = listed({G.WARM21_3636, G.ROSE_3638, G.AMBER_3640, G.TEAL_3639, G.WARM21_3636});
{ double i_30882 = std::floor((x02_30878 / G_2_30876));
for (; ({ double t55899 = i_30882; (t55899 <= std::ceil((num(x12_30879) / G_2_30876))); }); (i_30882 = (i_30882 + 1.0))) {
{
double a2_30883 = (i_30882 * G_2_30876); double b_30884 = (a2_30883 + G_2_30876);
if ((less(Value(a2_30883), add(({ const Value t55900 = Q6_30873; ({ const Value t55901[] = {Value(z_30874)}; invoke(t55900, NM(60), SITE(34849), t55901, uint32_t(1)); }); }), Value(14.0)), 0) || (b_30884 > (num(({ const Value t55902 = Q6_30873; ({ const Value t55903[] = {Value(z_30874)}; invoke(t55902, NM(129), SITE(34850), t55903, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_30885 = add(({ const Value t55904 = Q6_30873; ({ const Value t55905[] = {Value(a2_30883)}; invoke(t55904, NM(640), SITE(34851), t55905, uint32_t(1)); }); }), Value(0.3)); Value y_30886 = ({ const Value t55906 = K2_30872; ({ const Value t55907[] = {add(g_30885, Value(5.2)), Value(z_30874)}; invoke(t55906, NM(593), SITE(34852), t55907, uint32_t(2)); }); }); Value xa_30887 = ({ const Value t55908 = K2_30872; ({ const Value t55909[] = {Value(a2_30883), Value(z_30874)}; invoke(t55908, NM(592), SITE(34853), t55909, uint32_t(2)); }); }); Value xb_30888 = ({ const Value t55910 = K2_30872; ({ const Value t55911[] = {Value(b_30884), Value(z_30874)}; invoke(t55910, NM(592), SITE(34854), t55911, uint32_t(2)); }); });
(void)({ const Value t55916 = ({ const Value t55912 = K2_30872; ({ const Value t55913[] = {({ const Value t55914 = get(K2_30872, NM(207), SITE(34855)); ({ const Value t55915[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t55914, NM(193), SITE(34856), t55915, uint32_t(1)); }); }), Value(0.9)}; invoke(t55912, NM(555), SITE(34857), t55913, uint32_t(2)); }); }); set(c2_30875, NM(289), t55916, SITE(34858)); t55916; });
(void)({ const double t55917 = Jmax(1.0, (0.09 * m3_30880)); set(c2_30875, NM(290), Value(t55917), SITE(34859)); t55917; });
(void)({ const Value t55918 = c2_30875; invoke(t55918, NM(119), SITE(34860), nullptr, uint32_t(0)); });
(void)({ const Value t55919 = c2_30875; ({ const Value t55920[] = {xa_30887, ({ const Value t55921 = K2_30872; ({ const Value t55922[] = {g_30885, Value(z_30874)}; invoke(t55921, NM(593), SITE(34861), t55922, uint32_t(2)); }); })}; invoke(t55919, NM(326), SITE(34862), t55920, uint32_t(2)); }); });
(void)({ const Value t55923 = c2_30875; ({ const Value t55924[] = {xa_30887, Value((num(y_30886) - (0.1 * m3_30880)))}; invoke(t55923, NM(276), SITE(34863), t55924, uint32_t(2)); }); });
(void)({ const Value t55925 = c2_30875; invoke(t55925, NM(291), SITE(34864), nullptr, uint32_t(0)); });
(void)({ const double t55926 = 0.8; set(c2_30875, NM(290), Value(t55926), SITE(34865)); t55926; });
(void)({ const Value t55927 = c2_30875; invoke(t55927, NM(119), SITE(34866), nullptr, uint32_t(0)); });
(void)({ const Value t55928 = c2_30875; ({ const Value t55929[] = {xa_30887, y_30886}; invoke(t55928, NM(326), SITE(34867), t55929, uint32_t(2)); }); });
(void)({ const Value t55930 = c2_30875; ({ const Value t55931[] = {Value((num(add(xa_30887, xb_30888)) / 2.0)), add(y_30886, Value((2.0 * m3_30880))), xb_30888, y_30886}; invoke(t55930, NM(327), SITE(34868), t55931, uint32_t(4)); }); });
(void)({ const Value t55932 = c2_30875; invoke(t55932, NM(291), SITE(34869), nullptr, uint32_t(0)); });
{ double k_30889 = 1.0;
for (; (k_30889 < 9.0); (k_30889 = (k_30889 + 1.0))) {
{
double u_30890 = (k_30889 / 9.0); Value x_30891 = ({ const Value t55934[] = {xa_30887, xb_30888, Value(u_30890)}; call(G.mix3_265, undefined, t55934, uint32_t(3)); }); Value Y_30892 = add(add(y_30886, Value(((((((4.0 * m3_30880) * u_30890) * (1.0 - u_30890)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_30880))); Value l_30893 = element(C7_30881, ((Jmod(({ double t55936 = k_30889; (t55936 + (i_30882 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t55935 = k_30889; (t55935 + (i_30882 * 3.0)); })), 5.0)));
(void)({ const Value t55943 = ({ const Value t55937 = K2_30872; ({ const Value t55938[] = {({ const Value t55939 = K2_30872; ({ const Value t55940[] = {({ const Value t55941 = get(K2_30872, NM(207), SITE(34870)); ({ const Value t55942[] = {l_30893}; invoke(t55941, NM(193), SITE(34871), t55942, uint32_t(1)); }); }), l_30893, get(get(K2_30872, NM(207), SITE(34872)), NM(65), SITE(34873))}; invoke(t55939, NM(556), SITE(34874), t55940, uint32_t(3)); }); })}; invoke(t55937, NM(555), SITE(34875), t55938, uint32_t(1)); }); }); set(c2_30875, NM(27), t55943, SITE(34876)); t55943; });
(void)({ const Value t55944 = c2_30875; invoke(t55944, NM(119), SITE(34877), nullptr, uint32_t(0)); });
(void)({ const Value t55945 = c2_30875; ({ const Value t55946[] = {x_30891, Y_30892, Value(Jmax(1.0, (0.13 * m3_30880))), Value(0.0), Value(G.TAU48_3654)}; invoke(t55945, NM(275), SITE(34878), t55946, uint32_t(5)); }); });
(void)({ const Value t55947 = c2_30875; invoke(t55947, NM(204), SITE(34879), nullptr, uint32_t(0)); });
if (truthy(({ const bool t55948 = less(get(get(K2_30872, NM(207), SITE(34880)), NM(65), SITE(34881)), Value(0.1), 1); !t55948 ? Value(t55948) : Value(Jmod(k_30889, 2.0)); }))) {
(void)({ const Value t55949[] = {K2_30872, x_30891, Y_30892, Value((1.1 * m3_30880)), l_30893, Value((0.5 * num(get(get(K2_30872, NM(207), SITE(34882)), NM(65), SITE(34883)))))}; call(G.glow3_3187, undefined, t55949, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// house4 117323
Value f3469(Value B14_31218, double w_31219, double h4_31220, double sd_31221, bool rock3_31222, Value n3_31223) { Globals& G = *now_; if (missing(n3_31223)) n3_31223 = Value(0.0); 
Value st6_31225 = ({ Value t56634 = listed({element(G.STONE3_3643, 0.0), element(G.STONE3_3643, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t56634, double(i32((num(f3470(1.0, sd_31221)) * 6.0)) | i32(0.0))); }); Value what_31226 = ({ const Value t56635[] = {G.SHOPS2_3714, n3_31223}; call(G.nameAt_3669, undefined, t56635, uint32_t(2)); }); double a2_31227 = ((-w_31219) / 2.0); double g_31228 = 4.1; Value tint4_31229 = ({ Value t56636 = listed({G.WARM21_3636, G.WARM21_3636, G.COOL2_3637, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t56636, double(i32((num(f3470(3.0, sd_31221)) * 4.0)) | i32(0.0))); }); Value sign4_31230 = ({ Value t56637 = listed({G.TEAL_3639, G.ROSE_3638, G.AMBER_3640, G.WARM21_3636, G.VIOLET_3641, G.COOL2_3637}); element(t56637, double(i32((num(f3470(4.0, sd_31221)) * 6.0)) | i32(0.0))); }); double floors2_31231 = Jround(((h4_31220 - g_31228) / 3.3));
if (less(f3470(5.0, sd_31221), Value(0.3), 0)) {
(void)({ const Value t56638 = B14_31218; ({ const Value t56639[] = {listed({listed({Value(a2_31227), Value(0.0)}), listed({Value(a2_31227), Value((h4_31220 - 3.0))}), listed({Value(a2_31227), Value(h4_31220), Value((a2_31227 + 3.0)), Value(h4_31220)}), listed({Value(((-a2_31227) - 3.0)), Value(h4_31220)}), listed({Value((-a2_31227)), Value(h4_31220), Value((-a2_31227)), Value((h4_31220 - 3.0))}), listed({Value((-a2_31227)), Value(0.0)})}), st6_31225}; invoke(t56638, NM(562), SITE(35368), t56639, uint32_t(2)); }); });
} else {
(void)({ const Value t56640 = B14_31218; ({ const Value t56641[] = {Value(a2_31227), Value(0.0), Value(w_31219), Value(h4_31220), st6_31225}; invoke(t56640, NM(476), SITE(35369), t56641, uint32_t(5)); }); });
}
(void)({ const Value t56642 = B14_31218; ({ const Value t56643[] = {Value((a2_31227 + 0.5)), Value(0.35), Value((w_31219 - 1.0)), Value((g_31228 - 1.0)), ({ const Value t56644 = B14_31218; ({ const Value t56645[] = {tint4_31229, Value(1.0), Value(0.42)}; invoke(t56644, NM(220), SITE(35370), t56645, uint32_t(3)); }); }), Value(0.6)}; invoke(t56642, NM(476), SITE(35371), t56643, uint32_t(6)); }); });
{ double e_31233 = 0.0;
for (; (e_31233 < 3.0); (e_31233 = (e_31233 + 1.0))) {
{
double y_31234 = (0.75 + (e_31233 * 0.72)); double X0_31235 = (a2_31227 + 1.0); double n4_31236 = std::floor(((w_31219 * 0.42) / 0.42));
(void)({ const Value t56647 = B14_31218; ({ const Value t56648[] = {Value(X0_31235), Value((y_31234 - 0.1)), Value((n4_31236 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t56647, NM(476), SITE(35372), t56648, uint32_t(6)); }); });
{ double i_31237 = 0.0;
for (; (i_31237 < n4_31236); (i_31237 = (i_31237 + 1.0))) {
{
if (less(({ const Value t56650[] = {Value(sd_31221), Value(81.0), Value(i_31237), Value(e_31233)}; call(G.hash_268, undefined, t56650, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_31238 = ({ Value t56652 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t56652, double(i32((num(({ const Value t56651[] = {Value(sd_31221), Value(82.0), Value(i_31237), Value(e_31233)}; call(G.hash_268, undefined, t56651, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t56653 = B14_31218; ({ const Value t56654[] = {Value(((X0_31235 + (i_31237 * 0.42)) + 0.04)), Value(y_31234), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t56655[] = {Value(sd_31221), Value(83.0), Value(i_31237), Value(e_31233)}; call(G.hash_268, undefined, t56655, uint32_t(4)); }))))), (truthy(get(B14_31218, NM(126), SITE(35373))) ? ({ const Value t56656[] = {listed({Value(((num(element(q2_31238, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_31238, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_31238, 2.0)) * 0.55) + 10.0))})}; call(G.css32_3716, undefined, t56656, uint32_t(1)); }) : q2_31238), Value(0.0)}; invoke(t56653, NM(476), SITE(35374), t56654, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t56657 = B14_31218; ({ const Value t56658[] = {Value((w_31219 * 0.08)), Value(0.35), Value((w_31219 * 0.22)), Value(1.05), (truthy(get(B14_31218, NM(126), SITE(35375))) ? ({ const Value t56659[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_3716, undefined, t56659, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t56657, NM(476), SITE(35376), t56658, uint32_t(6)); }); });
{ double i_31239 = 0.0;
for (; (i_31239 < 4.0); (i_31239 = (i_31239 + 1.0))) {
{
double x_31240 = ((a2_31227 + 1.5) + ((i_31239 * (w_31219 - 3.0)) / 3.0));
(void)({ const Value t56661 = B14_31218; ({ const Value t56662[] = {listed({listed({Value(x_31240), Value((g_31228 - 0.7))}), listed({Value(x_31240), Value((g_31228 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t56661, NM(49), SITE(35377), t56662, uint32_t(3)); }); });
(void)({ const Value t56663 = B14_31218; ({ const Value t56664[] = {Value(x_31240), Value((g_31228 - 1.4)), Value(0.22), ({ const Value t56665 = B14_31218; ({ const Value t56666[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t56665, NM(220), SITE(35378), t56666, uint32_t(3)); }); })}; invoke(t56663, NM(349), SITE(35379), t56664, uint32_t(4)); }); });
if (truthy(get(B14_31218, NM(126), SITE(35380)))) {
(void)({ const Value t56667 = B14_31218; ({ const Value t56668[] = {Value(x_31240), Value((g_31228 - 1.4)), Value(2.2), tint4_31229, Value(0.5)}; invoke(t56667, NM(524), SITE(35381), t56668, uint32_t(5)); }); });
}
}
} }
{ double x_31241 = (a2_31227 + 0.5);
for (; (x_31241 <= ((-a2_31227) - 0.4)); (void)(x_31241 = (x_31241 + ((w_31219 - 1.0) / 4.0)))) {
(void)({ const Value t56670 = B14_31218; ({ const Value t56671[] = {listed({listed({Value(x_31241), Value(0.35)}), listed({Value(x_31241), Value((g_31228 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t56670, NM(49), SITE(35382), t56671, uint32_t(3)); }); });
} }
(void)({ const Value t56672 = B14_31218; ({ const Value t56673[] = {Value(((-a2_31227) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t56674 = B14_31218; ({ const Value t56675[] = {tint4_31229, Value(1.0), Value(0.5)}; invoke(t56674, NM(220), SITE(35383), t56675, uint32_t(3)); }); }), Value(0.7)}; invoke(t56672, NM(476), SITE(35384), t56673, uint32_t(6)); }); });
(void)({ const Value t56676 = B14_31218; ({ const Value t56677[] = {Value(a2_31227), Value((g_31228 - 0.7)), Value(w_31219), Value(0.75), (less(f3470(6.0, sd_31221), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t56678 = sign4_31230; ({ const Value t56679[] = {Value(function(w3471, "", 1, {}, 2))}; invoke(t56678, NM(16), SITE(35385), t56679, uint32_t(1)); }); })), Value(0.4)}; invoke(t56676, NM(476), SITE(35386), t56677, uint32_t(6)); }); });
(void)({ const Value t56680 = B14_31218; ({ const Value t56681[] = {what_31226, Value((a2_31227 + (w_31219 * 0.36))), Value((g_31228 - 0.55)), Value(0.66), (truthy(get(B14_31218, NM(126), SITE(35388))) ? ({ const Value t56682 = sign4_31230; ({ const Value t56683[] = {Value(function(w3472, "", 1, {}, 2))}; invoke(t56682, NM(16), SITE(35387), t56683, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t56680, NM(39), SITE(35389), t56681, uint32_t(5)); }); });
if (less(f3470(7.0, sd_31221), Value(0.5), 0)) {
(void)({ const Value t56684 = B14_31218; ({ const Value t56685[] = {listed({listed({Value((a2_31227 + 0.3)), Value((g_31228 - 0.7))}), listed({Value(((a2_31227 - 0.2) + 0.3)), Value((g_31228 - 1.4))}), listed({Value((a2_31227 + (w_31219 * 0.62))), Value((g_31228 - 1.4))}), listed({Value((a2_31227 + (w_31219 * 0.6))), Value((g_31228 - 0.7))})}), ({ Value t56686 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t56686, double(i32((num(f3470(8.0, sd_31221)) * 3.0)) | i32(0.0))); })}; invoke(t56684, NM(562), SITE(35390), t56685, uint32_t(2)); }); });
}
{ double f3_31244 = 0.0;
for (; (f3_31244 < floors2_31231); (f3_31244 = (f3_31244 + 1.0))) {
{
double y_31245 = ((g_31228 + 0.5) + (f3_31244 * 3.3)); Value k_31246 = f3470((20.0 + f3_31244), sd_31221);
(void)({ const Value t56688 = B14_31218; ({ const Value t56689[] = {Value((a2_31227 + 0.5)), Value(((-a2_31227) - 0.5)), Value(y_31245), Value((y_31245 + 2.7)), Value((2.2 + (1.2 * num(f3470(9.0, sd_31221))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_31221 + (f3_31244 * 5.0))), Value((rock3_31222 ? 0.72 : 0.56))}; invoke(t56688, NM(1735), SITE(35391), t56689, uint32_t(10)); }); });
if (less(k_31246, Value(0.62), 0)) {
{
double X_31247 = (a2_31227 + (w_31219 * (0.06 + (0.3 * num(f3470((30.0 + f3_31244), sd_31221)))))); double W9_31248 = (w_31219 * (0.3 + (0.4 * num(f3470((40.0 + f3_31244), sd_31221)))));
(void)({ const Value t56690 = B14_31218; ({ const Value t56691[] = {Value(X_31247), Value((y_31245 - 0.35)), Value(W9_31248), Value(0.22), element(G.STONE3_3643, 2.0), Value(0.5)}; invoke(t56690, NM(476), SITE(35392), t56691, uint32_t(6)); }); });
(void)({ const Value t56692 = B14_31218; ({ const Value t56693[] = {listed({listed({Value(X_31247), Value((y_31245 + 0.65))}), listed({Value((X_31247 + W9_31248)), Value((y_31245 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t56692, NM(49), SITE(35393), t56693, uint32_t(3)); }); });
{ double e_31249 = 0.0;
for (; (e_31249 <= W9_31248); (void)(e_31249 = (e_31249 + 0.5))) {
(void)({ const Value t56695 = B14_31218; ({ const Value t56696[] = {listed({listed({Value((X_31247 + e_31249)), Value((y_31245 - 0.2))}), listed({Value((X_31247 + e_31249)), Value((y_31245 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t56695, NM(49), SITE(35394), t56696, uint32_t(4)); }); });
} }
if (less(k_31246, Value(0.34), 0)) {
(void)({ const Value t56697 = B14_31218; ({ const Value t56698[] = {Value((X_31247 + 0.1)), Value((y_31245 - 0.15)), Value((W9_31248 * 0.6)), Value(0.8), Value((sd_31221 + f3_31244))}; invoke(t56697, NM(97), SITE(35395), t56698, uint32_t(5)); }); });
} else {
if (less(k_31246, Value(0.5), 0)) {
{
(void)({ const Value t56699 = B14_31218; ({ const Value t56700[] = {listed({listed({Value((X_31247 + 0.3)), Value((y_31245 + 1.5))}), listed({Value(((X_31247 + W9_31248) - 0.3)), Value((y_31245 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t56699, NM(49), SITE(35396), t56700, uint32_t(3)); }); });
{ double e_31250 = 0.0;
for (; (e_31250 < ((W9_31248 / 0.7) - 1.0)); (e_31250 = (e_31250 + 1.0))) {
{
Value q2_31251 = ({ Value t56703 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t56703, double(i32((num(({ const Value t56702[] = {Value(sd_31221), Value(84.0), Value(e_31250), Value(f3_31244)}; call(G.hash_268, undefined, t56702, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t56704 = B14_31218; ({ const Value t56705[] = {Value(((X_31247 + 0.5) + (e_31250 * 0.7))), Value((y_31245 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_31250) & i32(1.0))))), q2_31251, Value(0.0)}; invoke(t56704, NM(476), SITE(35397), t56705, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3470(10.0, sd_31221), Value(0.6), 0)) {
(void)({ const Value t56706 = B14_31218; ({ const Value t56707[] = {Value(a2_31227), Value(h4_31220), Value(w_31219), Value(1.5), Value(sd_31221)}; invoke(t56706, NM(97), SITE(35398), t56707, uint32_t(5)); }); });
} else {
{
(void)({ const Value t56708 = B14_31218; ({ const Value t56709[] = {Value((a2_31227 + 1.0)), Value(h4_31220), Value(2.0), Value(1.4), element(G.METAL2_3644, 0.0)}; invoke(t56708, NM(476), SITE(35399), t56709, uint32_t(5)); }); });
(void)({ const Value t56710 = B14_31218; ({ const Value t56711[] = {listed({listed({Value(((-a2_31227) - 2.0)), Value(h4_31220)}), listed({Value(((-a2_31227) - 2.0)), Value((h4_31220 + 4.0))})}), null}; invoke(t56710, NM(49), SITE(35400), t56711, uint32_t(2)); }); });
}
}
if (less(f3470(11.0, sd_31221), Value(0.4), 0)) {
{
(void)({ const Value t56712 = B14_31218; ({ const Value t56713[] = {Value(((-a2_31227) - 1.1)), Value((g_31228 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_31220 - g_31228) - 2.0))), (truthy(get(B14_31218, NM(126), SITE(35402))) ? ({ const Value t56714[] = {({ const Value t56715 = sign4_31230; ({ const Value t56716[] = {Value(function(w3473, "", 1, {}, 2))}; invoke(t56715, NM(16), SITE(35401), t56716, uint32_t(1)); }); })}; call(G.css32_3716, undefined, t56714, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t56712, NM(476), SITE(35403), t56713, uint32_t(6)); }); });
{ double e_31253 = 0.0;
for (; (e_31253 < 3.0); (e_31253 = (e_31253 + 1.0))) {
(void)({ const Value t56718 = B14_31218; ({ const Value t56719[] = {Value(((-a2_31227) - 0.7)), Value(((g_31228 + 1.7) + (e_31253 * 1.4))), Value(0.26), ({ const Value t56720 = B14_31218; ({ const Value t56721[] = {sign4_31230, Value(1.0), Value(0.7)}; invoke(t56720, NM(220), SITE(35404), t56721, uint32_t(3)); }); })}; invoke(t56718, NM(349), SITE(35405), t56719, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B14_31218, NM(126), SITE(35406)))) {
(void)({ const Value t56722 = B14_31218; ({ const Value t56723[] = {Value(0.0), Value(0.4), Value((w_31219 * 0.6)), tint4_31229, Value(0.22)}; invoke(t56722, NM(524), SITE(35407), t56723, uint32_t(5)); }); });
}
return undefined;
}
// function 123376
Value w3848(const Call& c) { (void)c;     Value v_33955 = c[0]; 
return Value((num(v_33955) * 0.55));
}
// dome2 123986
Value f3918(Value K2_34403, Value on14_34404) { Globals& G = *now_; 
const Value t63972 = K2_34403; needObject(t63972); Value c2_34405 = get(t63972, NM(186), SITE(39544)); Value L5_34406 = get(t63972, NM(207), SITE(39545)); double a2_34407 = ({ double t63976 = ({ Value t63974 = get(L5_34406, NM(65), SITE(39546)); (num(t63974) * num(({ const Value t63973[] = {on14_34404}; call(G.clamp4_264, undefined, t63973, uint32_t(1)); }))); }); (t63976 * ({ double t63975 = (0.5 + (0.5 * num(get(get(K2_34403, NM(501), SITE(39547)), NM(533), SITE(39548))))); (t63975 + (0.3 * num(get(get(K2_34403, NM(501), SITE(39549)), NM(489), SITE(39550))))); })); });
if ((a2_34407 < 0.03)) {
return undefined;
}
Value y_34408 = add(get(K2_34403, NM(856), SITE(39551)), Value(10.0)); double h4_34409 = (num(get(get(K2_34403, NM(476), SITE(39552)), NM(140), SITE(39553))) * 0.44); Value g_34410 = ({ const Value t63977 = c2_34405; ({ const Value t63978[] = {Value(0.0), y_34408, Value(0.0), Value((num(y_34408) - h4_34409))}; invoke(t63977, NM(301), SITE(39554), t63978, uint32_t(4)); }); }); Value neon_34411 = ({ const Value t63979 = get(K2_34403, NM(500), SITE(39555)); ({ const Value t63980[] = {get(K2_34403, NM(103), SITE(39556)), Value(function(w3919, "", 1, {}, 2))}; invoke(t63979, NM(267), SITE(39557), t63980, uint32_t(2)); }); }); Value q2_34412 = ({ const Value t63981 = K2_34403; ({ const Value t63982[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_34411)))}; invoke(t63981, NM(556), SITE(39558), t63982, uint32_t(3)); }); });
(void)({ const Value t63983 = g_34410; ({ const Value t63984[] = {Value(0.0), ({ const Value t63985 = K2_34403; ({ const Value t63986[] = {q2_34412, Value((0.6 * a2_34407))}; invoke(t63985, NM(555), SITE(39559), t63986, uint32_t(2)); }); })}; invoke(t63983, NM(45), SITE(39560), t63984, uint32_t(2)); }); });
(void)({ const Value t63987 = g_34410; ({ const Value t63988[] = {Value(0.35), ({ const Value t63989 = K2_34403; ({ const Value t63990[] = {({ const Value t63991 = K2_34403; ({ const Value t63992[] = {q2_34412, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t63991, NM(556), SITE(39561), t63992, uint32_t(3)); }); }), Value((0.3 * a2_34407))}; invoke(t63989, NM(555), SITE(39562), t63990, uint32_t(2)); }); })}; invoke(t63987, NM(45), SITE(39563), t63988, uint32_t(2)); }); });
(void)({ const Value t63993 = g_34410; ({ const Value t63994[] = {Value(1.0), ({ const Value t63995 = K2_34403; ({ const Value t63996[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t63995, NM(555), SITE(39564), t63996, uint32_t(2)); }); })}; invoke(t63993, NM(45), SITE(39565), t63994, uint32_t(2)); }); });
(void)({ const Value t63997 = g_34410; set(c2_34405, NM(27), t63997, SITE(39566)); t63997; });
(void)({ const Value t63998 = c2_34405; ({ const Value t63999[] = {get(get(K2_34403, NM(476), SITE(39567)), NM(7), SITE(39568)), Value((num(y_34408) - h4_34409)), get(get(K2_34403, NM(476), SITE(39569)), NM(4), SITE(39570)), Value(h4_34409)}; invoke(t63998, NM(46), SITE(39571), t63999, uint32_t(4)); }); });
return undefined;
}
// function 124921
Value w3991(const Call& c) { (void)c;     Value __34981 = c[0]; Value k_34982 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_34982) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_34982) * 17.0) / 11.0))), Value(2.8)})});
}
// bounds 129173
Value f4040(Value c2_35389, double W9_35390, double H7_35391, double least_35392) { if (missing(least_35392)) least_35392 = 24.0; 
Value d_35393 = ({ const Value t66726[] = {get(get(({ const Value t66727 = c2_35389; ({ const Value t66728[] = {Value(0.0), Value(0.0), Value(W9_35390), Value(H7_35391)}; invoke(t66727, NM(242), SITE(40952), t66728, uint32_t(4)); }); }), NM(235), SITE(40953)), NM(1785), SITE(40954))}; construct(global(NM(1786), SITE(40955)), t66726, uint32_t(1)); });
double x02_35394 = W9_35390; double x12_35395 = (-1.0); double y02_35396 = H7_35391; double y12_35397 = (-1.0);
{ double y_35398 = 0.0;
for (; (y_35398 < H7_35391); (y_35398 = (y_35398 + 1.0))) {
{ double x_35399 = 0.0; double i_35400 = (y_35398 * W9_35390);
for (; (x_35399 < W9_35390); (x_35399 = (x_35399 + 1.0)), (i_35400 = (i_35400 + 1.0))) {
if ((double(u32(num(element(d_35393, i_35400))) >> (u32(24.0) & 31)) > least_35392)) {
{
if (({ double t66731 = x_35399; (t66731 < x02_35394); })) {
(void)(x02_35394 = x_35399);
}
if (({ double t66732 = x_35399; (t66732 > x12_35395); })) {
(void)(x12_35395 = x_35399);
}
if (({ double t66733 = y_35398; (t66733 < y02_35396); })) {
(void)(y02_35396 = y_35398);
}
if (({ double t66734 = y_35398; (t66734 > y12_35397); })) {
(void)(y12_35397 = y_35398);
}
}
}
} }
} }
return ((x12_35395 < 0.0) ? null : listed({Value(x02_35394), Value(y02_35396), Value(x12_35395), Value(y12_35397)}));
}
// walls 129184
Value f4041(Value c2_35401, double W9_35402, double H7_35403, double k_35404, double k2_35405, Value m3_35406, double ox_35407, double oy_35408) { 
Value d_35409 = get(({ const Value t66735 = c2_35401; ({ const Value t66736[] = {Value(0.0), Value(0.0), Value(W9_35402), Value(H7_35403)}; invoke(t66735, NM(242), SITE(40956), t66736, uint32_t(4)); }); }), NM(235), SITE(40957)); double step5_35410 = Jmax(1.0, Jround(((k_35404 * num(m3_35406)) * 0.5))); double foot8_35411 = std::floor(Jmin((H7_35403 - 1.0), Jround((oy_35408 * k2_35405)))); Value top3_35412 = Value(array()); Value out10_35413 = Value(array());
{ double x_35419 = 0.0;
for (; (x_35419 < W9_35402); (void)(x_35419 = (x_35419 + step5_35410))) {
{
double y_35420 = 0.0;
while (((y_35420 < foot8_35411) && less(element(d_35409, ((({ double t66738 = (y_35420 * W9_35402); (t66738 + x_35419); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_35420 = (y_35420 + 1.0));
}
double full_35421 = 0.0;
{ double e_35423 = y_35420;
for (; (e_35423 < foot8_35411); (void)(e_35423 = (e_35423 + 4.0))) {
if (less(element(d_35409, ((({ double t66740 = (e_35423 * W9_35402); (t66740 + x_35419); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_35421 = (full_35421 + 1.0));
}
} }
bool solid3_35422 = ({ double t66741 = (full_35421 * 4.0); (t66741 > ((foot8_35411 - y_35420) * 0.8)); });
(void)({ const Value t66742 = top3_35412; ({ const Value t66743[] = {Value((solid3_35422 ? (((foot8_35411 - y_35420) / k2_35405) / num(m3_35406)) : 0.0))}; invoke(t66742, NM(2), SITE(40958), t66743, uint32_t(1)); }); });
}
} }
Value raw_35414 = ({ const Value t66744 = top3_35412; invoke(t66744, NM(74), SITE(40959), nullptr, uint32_t(0)); }); double n3_35415 = Jmax(2.0, Jround((((2.6 * k_35404) * num(m3_35406)) / step5_35410))); Value low9_35416 = ({ const Value t66745 = top3_35412; ({ const Value t66746[] = {Value(function(w4042, "", 2, {Value(n3_35415), top3_35412}, 2))}; invoke(t66745, NM(16), SITE(40960), t66746, uint32_t(1)); }); });
{ double i_35428 = 0.0;
for (; ({ double t66748 = i_35428; less(Value(t66748), lengthOf(top3_35412, SITE(40961)), 0); }); (i_35428 = (i_35428 + 1.0))) {
{
double v_35429 = 0.0;
{ double e_35430 = Jmax(0.0, ((i_35428 - n3_35415) + 1.0));
for (; ({ double t66750 = e_35430; (t66750 <= i_35428); }); (e_35430 = (e_35430 + 1.0))) {
(void)(v_35429 = ({ double t66751 = v_35429; Jmax(t66751, num(element(low9_35416, e_35430))); }));
} }
(void)({ double t66753 = i_35428; ({ const double t66752 = v_35429; put(top3_35412, Value(t66753), Value(t66752)); t66752; }); });
}
} }
Value thin4_35417 = Value(array());
{ double i_35431 = 0.0;
for (; ({ double t66755 = i_35431; less(Value(t66755), lengthOf(raw_35414, SITE(40962)), 0); }); (i_35431 = (i_35431 + 1.0))) {
if ((less(element(raw_35414, i_35431), Value(3.5), 1) && less(element(top3_35412, i_35431), Value(2.0), 0))) {
{
double e_35432 = i_35431;
while (((({ double t66756 = (e_35432 + 1.0); less(Value(t66756), lengthOf(raw_35414, SITE(40963)), 0); }) && less(element(raw_35414, (e_35432 + 1.0)), Value(3.5), 1)) && less(element(top3_35412, (e_35432 + 1.0)), Value(2.0), 0))) {
(e_35432 = (e_35432 + 1.0));
}
(void)({ const Value t66757 = thin4_35417; ({ const Value t66758[] = {listed({Value(((((((({ double t66759 = i_35431; (t66759 + e_35432); }) + 1.0) / 2.0) * step5_35410) / k_35404) - ox_35407) / num(m3_35406))), ({ const Value t66760 = global(NM(14), SITE(40964)); ({ Arr* t66761 = array(1); spread(t66761, ({ const Value t66762 = raw_35414; ({ const Value t66763[] = {Value(i_35431), Value((e_35432 + 1.0))}; invoke(t66762, NM(74), SITE(40965), t66763, uint32_t(2)); }); })); const Value t66761r = invoke(t66760, NM(130), SITE(40966), t66761->a, uint32_t(t66761->n)); keep(t66761); t66761r; }); })})}; invoke(t66757, NM(2), SITE(40967), t66758, uint32_t(1)); }); });
(void)(i_35431 = e_35432);
}
}
} }
(void)({ const Value t66765 = made(SHAPE(650), {Value(((-ox_35407) / num(m3_35406))), Value(((step5_35410 / k_35404) / num(m3_35406))), ({ const Value t66764 = top3_35412; invoke(t66764, NM(74), SITE(40968), nullptr, uint32_t(0)); }), thin4_35417}); set(out10_35413, NM(688), t66765, SITE(40969)); t66765; });

{ double i_35447 = 1.0;
for (; ({ double t66767 = i_35447; less(Value(t66767), lengthOf(top3_35412, SITE(40970)), 0); }); (i_35447 = (i_35447 + 1.0))) {
for (Walk t66768(listed({Value(1.0), Value((-1.0))})); t66768.next();) { Value s2_35448 = t66768.now();
{
Value a2_35449 = (less(s2_35448, Value(0.0), 1) ? element(top3_35412, (i_35447 - 1.0)) : element(top3_35412, i_35447)); Value b_35450 = (less(s2_35448, Value(0.0), 1) ? element(top3_35412, i_35447) : element(top3_35412, (i_35447 - 1.0)));
if ((((num(b_35450) - num(a2_35449)) < 1.6) || less(b_35450, Value(2.5), 0))) {
continue;
}
double x_35451 = Jmin((W9_35402 - 1.0), Jmax(0.0, ((less(s2_35448, Value(0.0), 1) ? (i_35447 + 1.0) : (i_35447 - 2.0)) * step5_35410)));
Value up6_35452 = f4043(x_35451, s2_35448, 3.4, (num(b_35450) * 0.85), k_35404, m3_35406, k2_35405, foot8_35411, W9_35402, d_35409);
if (truthy(f4044(up6_35452))) {
continue;
}
Value l0_35454 = f4043(x_35451, s2_35448, 0.7, 2.5, k_35404, m3_35406, k2_35405, foot8_35411, W9_35402, d_35409); Value low10_35456 = (truthy(({ const bool t66777 = !truthy(up6_35452); t66777 ? Value(t66777) : ({ const Value t66776 = ({ const Value t66770 = l0_35454; !truthy(t66770) ? t66770 : Value(({ Value t66769 = f4045(l0_35454); less(t66769, add(f4045(up6_35452), Value(20.0)), 1); })); }); !truthy(t66776) ? t66776 : Value((({ Value t66775 = ({ const Value t66771 = global(NM(14), SITE(40971)); ({ Arr* t66772 = array(1); spread(t66772, l0_35454); const Value t66772r = invoke(t66771, NM(130), SITE(40972), t66772->a, uint32_t(t66772->n)); keep(t66772); t66772r; }); }); (num(t66775) - num(({ const Value t66773 = global(NM(14), SITE(40973)); ({ Arr* t66774 = array(1); spread(t66774, l0_35454); const Value t66774r = invoke(t66773, NM(134), SITE(40974), t66774->a, uint32_t(t66774->n)); keep(t66774); t66774r; }); }))); }) < 90.0)); }); })) ? l0_35454 : up6_35452);
if (truthy(low10_35456)) {
(void)({ const Value t66778 = out10_35413; ({ const Value t66779[] = {listed({Value(((((i_35447 * step5_35410) / k_35404) - ox_35407) / num(m3_35406))), b_35450, ({ const Value t66780 = up6_35452; truthy(t66780) ? t66780 : low10_35456; }), s2_35448, low10_35456})}; invoke(t66778, NM(2), SITE(40975), t66779, uint32_t(1)); }); });
}
}
}
} }
return out10_35413;
}
// function 129349
Value w4058(const Call& c) { (void)c;   const Value w_35537 = c.fn->held_()[0]; const double S03_35534 = num(c.fn->held_()[1]); const Value len3_35535 = c.fn->held_()[2];  Value u_35540 = c[0]; 
return Value(less(({ const Value t66953 = w_35537; ({ const Value t66954[] = {Value((S03_35534 + (num(u_35540) * num(len3_35535)))), Value(function(w4059, "", 1, {}, 2))}; invoke(t66953, NM(267), SITE(41033), t66954, uint32_t(2)); }); }), Value(0.1), 1));
}
// corner5 129719
Value f4118(Value t_36003, Value k_36004, Value L5_35944, Value m3_35999) { 
bool out__36005 = (equal(k_36004, TX(275)) || equal(k_36004, TX(2563))); Value c2_36006 = (equal(element(k_36004, 0.0), TX(2562)) ? get(t_36003, NM(522), SITE(41398)) : get(t_36003, NM(1793), SITE(41399)));
(void)({ const Value t67535 = L5_35944; ({ const Value t67536[] = {element(t_36003, k_36004), c2_36006, Value(0.0), Value(({ double t67537 = Jmod(num(get(t_36003, NM(477), SITE(41400))), 4000.0); (t67537 + (equal(k_36004, TX(275)) ? (-9.0) : (equal(k_36004, TX(2562)) ? (-4.0) : (equal(k_36004, TX(246)) ? 4.0 : 9.0)))); })), get(t_36003, NM(493), SITE(41401)), m3_35999, Value((out__36005 ? 0.06 : 1.0))}; invoke(t67535, NM(716), SITE(41402), t67536, uint32_t(7)); }); });
return undefined;
}
// function 130048
Value w4173(const Call& c) { (void)c;   Box* I2_36264 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far8_36267 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36224 = c.fn->held_()[2];  Value e_36293 = c[0]; 
return f4166(e_36293, (({ Value t68188 = get(get(e_36293, NM(1199), SITE(41969)), NM(116), SITE(41970)); equal(t68188, I2_36264->v); }) ? far8_36267->v : get(e_36293, NM(1199), SITE(41968))), sc_36224);
}
// function 130078
Value w4194(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36324 = c.fn->held_()[0];  Value e_36331 = c[0]; 
return ({ const Value t68232[] = {sc_36324, get(e_36331, NM(1199), SITE(42031))}; call(G.R__4221, undefined, t68232, uint32_t(2)); });
}
// grass4 130133
Value f4208(Value u_36417, Value sc_36371, Value d_36376, Value c2_36375) { Globals& G = *now_; 
return ({ const Value t68421 = sc_36371; ({ const Value t68422[] = {({ const Value t68423[] = {({ const Value t68424[] = {get(get(d_36376, NM(1199), SITE(42208)), NM(186), SITE(42209)), get(get(d_36376, NM(1199), SITE(42210)), NM(259), SITE(42211))}; call(G.dim6_4203, undefined, t68424, uint32_t(2)); }), ({ const Value t68425[] = {get(get(c2_36375, NM(1199), SITE(42212)), NM(186), SITE(42213)), get(get(c2_36375, NM(1199), SITE(42214)), NM(259), SITE(42215))}; call(G.dim6_4203, undefined, t68425, uint32_t(2)); }), u_36417}; call(G.mixc7_4202, undefined, t68423, uint32_t(3)); })}; invoke(t68421, NM(584), SITE(42216), t68422, uint32_t(1)); }); });
}
// lump 130249
Value f4218(Value sc_36518, Value out10_36519, Value p_36520, Value side8_36521, Value o_36522, double X_36523, double z_36524, Value h4_36525, Value hx7_36526, Value hd_36527, double high4_36528, Value leaf4_36529, Value r4_36530, double m3_36531) { Globals& G = *now_; 
double flat12_36532 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_36526), num(hd_36527)) / 0.7))); Value L5_36533 = get(out10_36519, NM(1805), SITE(42258)); Value C7_36534 = ({ const Value t68498 = sc_36518; ({ const Value t68499[] = {Value(X_36523), Value(z_36524), h4_36525, side8_36521}; invoke(t68498, NM(1790), SITE(42259), t68499, uint32_t(4)); }); }); bool sage2_36535 = (equal(leaf4_36529, TX(26)) || equal(leaf4_36529, TX(2014))); double R6_36536 = (high4_36528 * (sage2_36535 ? (0.62 + (0.3 * num(({ const Value t68500[] = {Value(10.0)}; call(r4_36530, undefined, t68500, uint32_t(1)); })))) : (truthy(leaf4_36529) ? (0.74 + (0.34 * num(({ const Value t68501[] = {Value(10.0)}; call(r4_36530, undefined, t68501, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t68502[] = {Value(10.0)}; call(r4_36530, undefined, t68502, uint32_t(1)); }))))))); Value lit8_36537 = ({ const Value t68503[] = {side8_36521, hd_36527, hx7_36526, get(C7_36534, NM(159), SITE(42260))}; call(G.light3_4205, undefined, t68503, uint32_t(4)); }); double a0_36538 = (6.28 * num(({ const Value t68504[] = {Value(11.0)}; call(r4_36530, undefined, t68504, uint32_t(1)); }))); double top3_36539 = (less(get(sc_36518, NM(613), SITE(42261)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_36540 = ({ const Value t68506 = leaf4_36529; !truthy(t68506) ? t68506 : ({ Value t68505 = G.WET2_4238; element(t68505, get(get(get(sc_36518, NM(4), SITE(42262)), NM(104), SITE(42263)), NM(80), SITE(42264))); }); }); Value base11_36541 = (truthy(wet7_36540) ? ({ const Value t68509 = ({ const Value t68507 = sc_36518; ({ const Value t68508[] = {wet7_36540}; invoke(t68507, NM(219), SITE(42265), t68508, uint32_t(1)); }); }); ({ const Value t68510[] = {Value(function(w4219, "", 2, {sc_36518, Value(X_36523), Value(z_36524), side8_36521}, 2))}; invoke(t68509, NM(16), SITE(42266), t68510, uint32_t(1)); }); }) : (truthy(leaf4_36529) ? ({ const Value t68511 = Value(function(w4220, "", 1, {C7_36534}, 2)); ({ const Value t68512[] = {({ const Value t68520 = ({ const Value t68513 = sc_36518; ({ const Value t68514[] = {({ Value t68516; t68516 = ({ const Value t68517 = get(get(get(sc_36518, NM(4), SITE(42267)), NM(104), SITE(42268)), NM(1067), SITE(42269)); if (t68517.none()) goto L68515; element(t68517, leaf4_36529); }); L68515: t68516; })}; invoke(t68513, NM(219), SITE(42270), t68514, uint32_t(1)); }); }); truthy(t68520) ? t68520 : ({ const Value t68518 = sc_36518; ({ const Value t68519[] = {Value(X_36523), Value(z_36524), side8_36521}; invoke(t68518, NM(1538), SITE(42271), t68519, uint32_t(3)); }); }); })}; call(t68511, undefined, t68512, uint32_t(1)); }); }) : (truthy(get(sc_36518, NM(606), SITE(42273))) ? ({ const Value t68521 = get(C7_36534, NM(619), SITE(42272)); truthy(t68521) ? t68521 : G.STONE5_4240; }) : ({ const Value t68522[] = {({ const Value t68523[] = {sc_36518, C7_36534}; call(G.bedOf_4207, undefined, t68523, uint32_t(2)); })}; call(G.warm12_4206, undefined, t68522, uint32_t(1)); })))); double sunk_36542 = (((!truthy(leaf4_36529) && equal(get(get(get(sc_36518, NM(4), SITE(42274)), NM(104), SITE(42275)), NM(80), SITE(42276)), TX(48))) && !truthy(get(sc_36518, NM(606), SITE(42277)))) ? (0.34 * high4_36528) : 0.0); double k_36543 = (0.86 + (0.24 * num(({ const Value t68524[] = {Value(12.0)}; call(r4_36530, undefined, t68524, uint32_t(1)); })))); Value V5_36544 = Value(array());
double mx_36545 = (truthy(m3_36531) ? ({ double t68528 = ({ Value t68527 = add(Value(1.1), ({ const Value t68525[] = {Value(33.0)}; call(r4_36530, undefined, t68525, uint32_t(1)); })); (num(t68527) * std::cos((6.28 * num(({ const Value t68526[] = {Value(34.0)}; call(r4_36530, undefined, t68526, uint32_t(1)); }))))); }); (t68528 * (truthy(leaf4_36529) ? 1.3 : 1.6)); }) : 0.0); double mn_36546 = (truthy(m3_36531) ? ({ double t68532 = ({ Value t68531 = add(Value(1.1), ({ const Value t68529[] = {Value(33.0)}; call(r4_36530, undefined, t68529, uint32_t(1)); })); (num(t68531) * std::sin((6.28 * num(({ const Value t68530[] = {Value(34.0)}; call(r4_36530, undefined, t68530, uint32_t(1)); }))))); }); (t68532 * (truthy(leaf4_36529) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t68533(listed({Value(0.0), Value(1.0)})); t68533.next();) { Value ring7_36567 = t68533.now();
{ double i_36568 = 0.0;
for (; (i_36568 < 5.0); (i_36568 = (i_36568 + 1.0))) {
{
double a2_36569 = (a0_36538 + ({ double t68536 = ({ double t68535 = i_36568; (t68535 + (num(ring7_36567) * 0.5)); }); (t68536 * G.TURN_4239); })); double q2_36570 = ({ double t68540 = (R6_36536 * (0.78 + (0.44 * num(({ const Value t68537[] = {Value(({ double t68538 = (13.0 + (num(ring7_36567) * 5.0)); (t68538 + i_36568); }))}; call(r4_36530, undefined, t68537, uint32_t(1)); }))))); (t68540 * (truthy(ring7_36567) ? (truthy(leaf4_36529) ? (0.8 + (0.34 * num(({ const Value t68539[] = {Value((60.0 + i_36568))}; call(r4_36530, undefined, t68539, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_36571 = (std::cos(a2_36569) * q2_36570); double dn_36572 = (std::sin(a2_36569) * q2_36570);
(void)({ const Value t68541 = V5_36544; ({ const Value t68542[] = {listed({f4222(dx_36571, dn_36572, (truthy(ring7_36567) ? ({ double t68545 = (high4_36528 * (sage2_36535 ? 0.62 : (truthy(leaf4_36529) ? 0.54 : 0.48))); (t68545 * (truthy(leaf4_36529) ? (0.66 + (0.6 * num(({ const Value t68543[] = {Value((23.0 + i_36568))}; call(r4_36530, undefined, t68543, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t68544[] = {Value((23.0 + i_36568))}; call(r4_36530, undefined, t68544, uint32_t(1)); })))))); }) : ((-0.18) * high4_36528)), mx_36545, mn_36546, p_36520, side8_36521, o_36522, h4_36525, out10_36519, hx7_36526, hd_36527, flat12_36532, sunk_36542), ({ double t68547 = (truthy(ring7_36567) ? 0.62 : 0.05); f4223(t68547, std::sin(a2_36569), ({ double t68546 = (num(ring7_36567) * 5.0); (t68546 + i_36568); }), k_36543, lit8_36537, leaf4_36529, r4_36530, sc_36518, base11_36541, top3_36539); })})}; invoke(t68541, NM(2), SITE(42278), t68542, uint32_t(1)); }); });
}
} }
}
Value T6_36549 = listed({({ double t68550 = ((R6_36536 * 0.25) * (num(({ const Value t68548[] = {Value(28.0)}; call(r4_36530, undefined, t68548, uint32_t(1)); })) - 0.5)); double t68551 = ((R6_36536 * 0.25) * (num(({ const Value t68549[] = {Value(29.0)}; call(r4_36530, undefined, t68549, uint32_t(1)); })) - 0.5)); f4222(t68550, t68551, (high4_36528 * (sage2_36535 ? 1.02 : (truthy(leaf4_36529) ? 0.92 : 0.72))), mx_36545, mn_36546, p_36520, side8_36521, o_36522, h4_36525, out10_36519, hx7_36526, hd_36527, flat12_36532, sunk_36542); }), f4223(1.0, 0.0, 10.0, k_36543, lit8_36537, leaf4_36529, r4_36530, sc_36518, base11_36541, top3_36539)}); Value w_36550 = listed({listed({Value(Jmod(X_36523, 4000.0)), Value(z_36524)}), listed({Value((Jmod(X_36523, 4000.0) + high4_36528)), Value(z_36524)}), listed({Value(Jmod(X_36523, 4000.0)), Value((z_36524 + high4_36528))})}); Value tri2_36551 = Value(function(w4224, "tri2", 0, {L5_36533, w_36550}, 2));
{ double i_36576 = 0.0;
for (; (i_36576 < 5.0); (i_36576 = (i_36576 + 1.0))) {
{
double n3_36577 = Jmod((i_36576 + 1.0), 5.0);
(void)({ const Value t68553[] = {element(V5_36544, i_36576), element(V5_36544, n3_36577), element(V5_36544, (5.0 + i_36576))}; call(tri2_36551, undefined, t68553, uint32_t(3)); });
(void)({ const Value t68554[] = {element(V5_36544, n3_36577), element(V5_36544, (5.0 + n3_36577)), element(V5_36544, (5.0 + i_36576))}; call(tri2_36551, undefined, t68554, uint32_t(3)); });
(void)({ const Value t68555[] = {element(V5_36544, (5.0 + i_36576)), element(V5_36544, (5.0 + n3_36577)), T6_36549}; call(tri2_36551, undefined, t68555, uint32_t(3)); });
}
} }
return undefined;
}
// function 130404
Value w4239(const Call& c) { (void)c;   const double X_36744 = num(c.fn->held_()[0]);  Value b_36764 = c[0]; 
return Value((((!truthy(get(b_36764, NM(137), SITE(42508))) && less(get(b_36764, NM(718), SITE(42509)), Value(7.0), 3)) && (X_36744 > (num(get(b_36764, NM(103), SITE(42510))) - 150.0))) && less(Value(X_36744), add(get(b_36764, NM(101), SITE(42511)), Value(150.0)), 0)));
}
// function 130526
Value w4274(const Call& c) { (void)c;   const double X_36990 = num(c.fn->held_()[0]);  Value q3_37005 = c[0]; 
return Value((less(Value(X_36990), get(q3_37005, NM(103), SITE(42772)), 1) && less(Value(X_36990), get(q3_37005, NM(101), SITE(42773)), 0)));
}
// function 138048
Value w4687(const Call& c) { (void)c;   Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39724 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_40040 = num(c.fn->held_()[2]);  Value q2_40069 = c[0]; 
return listed({element(q2_40069, 0.0), element(q2_40069, 1.0), add(add(B14_39723->v, D11_39724->v), Value(o_40040))});
}
// from4 138095
Value f4700(Value q2_40112, double y_40113, Value o_40114) { Globals& G = *now_; 
return (truthy(get(q2_40112, NM(302), SITE(46131))) ? get(get(q2_40112, NM(302), SITE(46119)), NM(129), SITE(46120)) : Value(({ double t74499 = ({ Value t74498 = (equal(get(get(q2_40112, NM(103), SITE(46123)), NM(83), SITE(46124)), TX(1081)) ? Value(1000000000.0) : get(get(q2_40112, NM(103), SITE(46121)), NM(129), SITE(46122))); Jmin(num(t74498), num(({ const Value t74496[] = {get(q2_40112, NM(103), SITE(46125)), ({ const Value t74497[] = {Value(y_40113), element(get(q2_40112, NM(7), SITE(46126)), 1.0), element(get(q2_40112, NM(7), SITE(46127)), 3.0)}; call(G.clamp4_264, undefined, t74497, uint32_t(3)); })}; call(G.lean2_4512, undefined, t74496, uint32_t(2)); }))); }); (t74499 - (truthy(get(o_40114, NM(103), SITE(46130))) ? 0.0 : (truthy(get(get(q2_40112, NM(103), SITE(46128)), NM(565), SITE(46129))) ? 1.5 : 0.2))); })));
}
// loose 138164
Value f4710(Value c2_40160, Value card5_40161, Value f3_40162, Value sheet10_40163, Value hint3_40164) { Globals& G = *now_; if (missing(hint3_40164)) hint3_40164 = Value(object()); 
if (truthy(get(hint3_40164, NM(294), SITE(46155)))) {
return Value(array());
}
double W9_40165 = ({ Value t74520 = get(card5_40161, NM(322), SITE(46156)); (num(t74520) - num(get(card5_40161, NM(321), SITE(46157)))); }); double H7_40166 = ({ Value t74521 = get(card5_40161, NM(369), SITE(46158)); (num(t74521) - num(get(card5_40161, NM(368), SITE(46159)))); }); double k_40167 = Jmin(Jmin((420.0 / W9_40165), (320.0 / H7_40166)), 12.0); double w_40168 = std::ceil((W9_40165 * k_40167)); double h4_40169 = std::ceil((H7_40166 * k_40167)); Value g_40170 = ({ const Value t74522[] = {Value(w_40168), Value(h4_40169)}; call(sheet10_40163, undefined, t74522, uint32_t(2)); });
(void)({ const Value t74523 = g_40170; ({ const Value t74524[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74523, NM(118), SITE(46160), t74524, uint32_t(6)); }); });
(void)({ const Value t74525 = TX(2615); set(g_40170, NM(517), t74525, SITE(46161)); t74525; });
(void)({ const Value t74526 = g_40170; ({ const Value t74527[] = {get(c2_40160, NM(1623), SITE(46162)), Value(0.0), Value(0.0), Value(w_40168), Value(h4_40169)}; invoke(t74526, NM(47), SITE(46163), t74527, uint32_t(5)); }); });
(void)({ const Value t74528 = TX(2616); set(g_40170, NM(517), t74528, SITE(46164)); t74528; });
(void)({ const double t74530 = Jmax(Jmax(4.5, (0.55 * k_40167)), ((3.0 / num(({ const Value t74529 = get(card5_40161, NM(1629), SITE(46165)); truthy(t74529) ? t74529 : Value(9.0); }))) * k_40167)); set(g_40170, NM(290), Value(t74530), SITE(46166)); t74530; });
(void)({ const Value t74531 = TX(225); set(g_40170, NM(303), t74531, SITE(46167)); t74531; });
(void)({ const Value t74533 = ({ const Value t74532 = TX(15); set(g_40170, NM(289), t74532, SITE(46168)); t74532; }); set(g_40170, NM(27), t74533, SITE(46169)); t74533; });
Value line10_40171 = get(g_40170, NM(290), SITE(46170));
for (Walk t74534(get(f3_40162, NM(117), SITE(46171))); t74534.next();) { Value s2_40183 = t74534.now();
for (Walk t74535(listed({listed({get(s2_40183, NM(124), SITE(46172)), get(s2_40183, NM(15), SITE(46173))}), listed({({ Value t74538; t74538 = ({ const Value t74539 = get(s2_40183, NM(565), SITE(46174)); if (t74539.none()) goto L74537; get(t74539, NM(124), SITE(46175)); }); L74537: t74538; }), ({ Value t74541; t74541 = ({ const Value t74542 = get(s2_40183, NM(565), SITE(46176)); if (t74542.none()) goto L74540; get(t74542, NM(15), SITE(46177)); }); L74540: t74541; })}), listed({({ Value t74544; t74544 = ({ const Value t74545 = get(s2_40183, NM(1270), SITE(46178)); if (t74545.none()) goto L74543; get(t74545, NM(124), SITE(46179)); }); L74543: t74544; }), ({ Value t74547; t74547 = ({ const Value t74548 = get(s2_40183, NM(1270), SITE(46180)); if (t74548.none()) goto L74546; get(t74548, NM(15), SITE(46181)); }); L74546: t74547; })})})); t74535.next();) { const Value t74536 = listOf(t74535.now()); Value p_40184 = element(t74536, 0.0); Value r4_40185 = element(t74536, 1.0);
if (truthy(p_40184)) {
{
(void)({ const Value t74549 = (truthy(r4_40185) ? Value(Jmax(num(line10_40171), ((0.06 * num(get(s2_40183, NM(4), SITE(46182)))) * k_40167))) : line10_40171); set(g_40170, NM(290), t74549, SITE(46183)); t74549; });
(void)({ const Value t74550 = g_40170; invoke(t74550, NM(119), SITE(46184), nullptr, uint32_t(0)); });
(void)({ const Value t74551 = p_40184; ({ const Value t74552[] = {Value(function(w4711, "", 2, {g_40170, card5_40161, Value(k_40167)}, 2))}; invoke(t74551, NM(21), SITE(46185), t74552, uint32_t(1)); }); });
(void)({ const Value t74553 = g_40170; invoke(t74553, NM(277), SITE(46186), nullptr, uint32_t(0)); });
(void)({ const Value t74554 = g_40170; invoke(t74554, NM(204), SITE(46187), nullptr, uint32_t(0)); });
(void)({ const Value t74555 = g_40170; invoke(t74555, NM(291), SITE(46188), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t74556 = TX(524); set(g_40170, NM(517), t74556, SITE(46189)); t74556; });
Value d_40172 = get(({ const Value t74557 = g_40170; ({ const Value t74558[] = {Value(0.0), Value(0.0), Value(w_40168), Value(h4_40169)}; invoke(t74557, NM(242), SITE(46190), t74558, uint32_t(4)); }); }), NM(235), SITE(46191)); double q2_40173 = 4.0; double nx_40174 = std::ceil((w_40168 / q2_40173)); double ny_40175 = std::ceil((h4_40169 / q2_40173)); Value on14_40176 = ({ const Value t74559[] = {Value((nx_40174 * ny_40175))}; construct(global(NM(77), SITE(46192)), t74559, uint32_t(1)); });
{ double y_40189 = 0.0;
for (; (y_40189 < h4_40169); (y_40189 = (y_40189 + 1.0))) {
{ double x_40190 = 0.0;
for (; (x_40190 < w_40168); (x_40190 = (x_40190 + 1.0))) {
if (less(element(d_40172, ((({ double t74562 = (y_40189 * w_40168); (t74562 + x_40190); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t74564 = 1.0; put(on14_40176, Value(({ double t74563 = (double(i32((y_40189 / q2_40173)) | i32(0.0)) * nx_40174); (t74563 + double(i32((x_40190 / q2_40173)) | i32(0.0))); })), Value(t74564)); t74564; });
}
} }
} }
Value tr_40177 = ({ const Value t74565[] = {Value((nx_40174 * ny_40175))}; construct(global(NM(77), SITE(46193)), t74565, uint32_t(1)); }); Value woods4_40178 = ({ const Value t74569 = ({ Value t74567; t74567 = ({ const Value t74568 = get(card5_40161, NM(1884), SITE(46194)); if (t74568.none()) goto L74566; get(t74568, NM(552), SITE(46195)); }); L74566: t74567; }); truthy(t74569) ? t74569 : Value(array()); });
(void)({ const Value t74570 = woods4_40178; ({ const Value t74571[] = {Value(function(w4712, "", 2, {card5_40161, Value(k_40167), Value(q2_40173), Value(ny_40175), Value(nx_40174), on14_40176, tr_40177}, 2))}; invoke(t74570, NM(21), SITE(46196), t74571, uint32_t(1)); }); });
Value id_40179 = ({ const Value t74572[] = {Value((nx_40174 * ny_40175))}; construct(global(NM(1407), SITE(46197)), t74572, uint32_t(1)); }); Value out10_40180 = Value(array()); Value lumps_40181 = Value(array());
double n3_40182 = 0.0;
{ double i_40202 = 0.0;
for (; ({ double t74574 = i_40202; less(Value(t74574), lengthOf(on14_40176, SITE(46198)), 0); }); (i_40202 = (i_40202 + 1.0))) {
{
if (truthy(({ const bool t74575 = !truthy(element(on14_40176, i_40202)); t74575 ? Value(t74575) : element(id_40179, i_40202); }))) {
continue;
}
Value st6_40203 = listed({Value(i_40202)}); Value l_40204 = Value(array());
(void)({ double t74577 = i_40202; ({ const double t74576 = (n3_40182 = (n3_40182 + 1.0)); put(id_40179, Value(t74577), Value(t74576)); t74576; }); });
while (truthy(lengthOf(st6_40203, SITE(46199)))) {
{
Value e_40226 = ({ const Value t74578 = st6_40203; invoke(t74578, NM(79), SITE(46200), nullptr, uint32_t(0)); }); double x_40227 = Jmod(num(e_40226), nx_40174); double y_40228 = double(i32((num(e_40226) / nx_40174)) | i32(0.0));
(void)({ const Value t74579 = l_40204; ({ const Value t74580[] = {e_40226}; invoke(t74579, NM(2), SITE(46201), t74580, uint32_t(1)); }); });
{ double dy_40229 = (-1.0);
for (; (dy_40229 < 2.0); (dy_40229 = (dy_40229 + 1.0))) {
{ double dx_40230 = (-1.0);
for (; (dx_40230 < 2.0); (dx_40230 = (dx_40230 + 1.0))) {
{
double X_40231 = (x_40227 + dx_40230); double Y2_40232 = (y_40228 + dy_40229);
if (((((X_40231 < 0.0) || (Y2_40232 < 0.0)) || (X_40231 >= nx_40174)) || (Y2_40232 >= ny_40175))) {
continue;
}
double o_40233 = ((Y2_40232 * nx_40174) + X_40231);
if (truthy(({ const Value t74585 = ({ const Value t74583 = element(on14_40176, o_40233); !truthy(t74583) ? t74583 : Value(!truthy(element(id_40179, o_40233))); }); !truthy(t74585) ? t74585 : Value(({ Value t74584 = element(tr_40177, o_40233); equal(t74584, element(tr_40177, i_40202)); })); }))) {
{
(void)({ const double t74586 = n3_40182; put(id_40179, Value(o_40233), Value(t74586)); t74586; });
(void)({ const Value t74587 = st6_40203; ({ const Value t74588[] = {Value(o_40233)}; invoke(t74587, NM(2), SITE(46202), t74588, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_40205 = box(Value(nx_40174)); Box* x12_40206 = box(Value(0.0)); Box* y02_40207 = box(Value(ny_40175)); Box* y12_40208 = box(Value(0.0));
for (Walk t74589(l_40204); t74589.next();) { Value e_40234 = t74589.now();
{
double x_40235 = Jmod(num(e_40234), nx_40174); double y_40236 = double(i32((num(e_40234) / nx_40174)) | i32(0.0));
(void)(x02_40205->v = Value(Jmin(num(x02_40205->v), x_40235)));
(void)(x12_40206->v = Value(Jmax(num(x12_40206->v), (x_40235 + 1.0))));
(void)(y02_40207->v = Value(Jmin(num(y02_40207->v), y_40236)));
(void)(y12_40208->v = Value(Jmax(num(y12_40208->v), (y_40236 + 1.0))));
}
}
double low9_40211 = f4716(num(y12_40208->v), card5_40161, q2_40173, k_40167); double top3_40212 = f4716(num(y02_40207->v), card5_40161, q2_40173, k_40167); double wide4_40213 = ({ Value t74590 = f4715(x12_40206->v, card5_40161, q2_40173, k_40167); (num(t74590) - num(f4715(x02_40205->v, card5_40161, q2_40173, k_40167))); });
if (((top3_40212 < 0.45) || ((((top3_40212 - low9_40211) * wide4_40213) < 0.12) && less(lengthOf(l_40204, SITE(46203)), Value(2.0), 0)))) {
continue;
}
Box* b_40214 = box(Value(0.0));
double mid6_40215 = (truthy(element(tr_40177, i_40202)) ? (num(({ Value t74591 = element(element(woods4_40178, (num(element(tr_40177, i_40202)) - 1.0)), 0.0); add(t74591, element(element(woods4_40178, (num(element(tr_40177, i_40202)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t74592 = f4715(x02_40205->v, card5_40161, q2_40173, k_40167); add(t74592, f4715(x12_40206->v, card5_40161, q2_40173, k_40167)); })) / 2.0));
if (less(Value(low9_40211), add((truthy(get(hint3_40164, NM(640), SITE(46205))) ? ({ const Value t74593 = hint3_40164; ({ const Value t74594[] = {Value(mid6_40215)}; invoke(t74593, NM(640), SITE(46204), t74594, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_40214->v = Value((num(({ const Value t74595 = global(NM(14), SITE(46206)); ({ Arr* t74596 = array(2); t74596->push(Value(0.0)); spread(t74596, ({ const Value t74599 = ({ const Value t74597 = get(f3_40162, NM(117), SITE(46207)); ({ const Value t74598[] = {Value(function(w4717, "", 1, {Value(reinterpret_cast<uint64_t>(x02_40205), 0), Value(reinterpret_cast<uint64_t>(x12_40206), 0), card5_40161, Value(q2_40173), Value(k_40167)}, 2))}; invoke(t74597, NM(70), SITE(46208), t74598, uint32_t(1)); }); }); ({ const Value t74600[] = {Value(function(w4718, "", 1, {}, 2))}; invoke(t74599, NM(16), SITE(46209), t74600, uint32_t(1)); }); })); const Value t74596r = invoke(t74595, NM(134), SITE(46210), t74596->a, uint32_t(t74596->n)); keep(t74596); t74596r; }); })) - 0.12)));
}
} else {
{
Value t_40241 = Value((-9.0));
for (Walk t74601(get(f3_40162, NM(117), SITE(46211))); t74601.next();) { Value s2_40242 = t74601.now();
{
Value y_40243 = (truthy(get(s2_40242, NM(565), SITE(46215))) ? get(get(s2_40242, NM(565), SITE(46212)), NM(369), SITE(46213)) : get(s2_40242, NM(369), SITE(46214)));
if (((((mid6_40215 > (num(get(s2_40242, NM(321), SITE(46216))) - 0.5)) && less(Value(mid6_40215), add(get(s2_40242, NM(322), SITE(46217)), Value(0.5)), 0)) && less(y_40243, t_40241, 1)) && less(Value(low9_40211), get(s2_40242, NM(368), SITE(46218)), 1))) {
{
(void)(t_40241 = y_40243);
(void)(b_40214->v = (((equal(get(s2_40242, NM(83), SITE(46221)), TX(2614)) || equal(get(s2_40242, NM(83), SITE(46222)), TX(143))) || ((low9_40211 > (num(y_40243) - 0.7)) && !equal(get(s2_40242, NM(83), SITE(46223)), TX(1081)))) ? ({ Value t74602 = get(s2_40242, NM(129), SITE(46219)); add(t74602, Value((num(get(s2_40242, NM(1079), SITE(46220))) / 2.0))); }) : Value((num(({ const Value t74603[] = {s2_40242, Value(low9_40211)}; call(G.lean2_4512, undefined, t74603, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_40216 = (truthy(get(hint3_40164, NM(640), SITE(46225))) ? ({ const Value t74604 = hint3_40164; ({ const Value t74605[] = {Value(mid6_40215)}; invoke(t74604, NM(640), SITE(46224), t74605, uint32_t(1)); }); }) : Value(0.0)); bool foot8_40217 = less(Value(low9_40211), add(soil_40216, Value(1.4)), 0); bool thick_40218 = (({ Value t74609 = lengthOf(l_40204, SITE(46226)); (num(t74609) / ({ double t74608 = ({ Value t74606 = x12_40206->v; (num(t74606) - num(x02_40205->v)); }); (t74608 * ({ Value t74607 = y12_40208->v; (num(t74607) - num(y02_40207->v)); })); })); }) > 0.42); Value plant5_40219 = ({ const Value t74610 = Value(function(w4719, "", 0, {Value(nx_40174), Value(reinterpret_cast<uint64_t>(y12_40208), 0), Value(reinterpret_cast<uint64_t>(y02_40207), 0), l_40204}, 2)); call(t74610, undefined, nullptr, uint32_t(0)); }); Value twin_40220 = ((((((((!truthy(get(hint3_40164, NM(1885), SITE(46227))) && !thick_40218) && !truthy(plant5_40219)) && (wide4_40213 > (0.42 * (top3_40212 - low9_40211)))) && (low9_40211 < 1.4)) && ((top3_40212 - low9_40211) > 9.0)) && (wide4_40213 > 5.0)) && (wide4_40213 < (6.0 * (top3_40212 - low9_40211)))) ? ({ const Value t74611[] = {Value((0.2 * wide4_40213)), Value(1.6), Value(9.0)}; call(G.clamp4_264, undefined, t74611, uint32_t(3)); }) : Value(0.0)); Value leafy_40221 = ({ const Value t74616 = ({ const Value t74615 = ({ const Value t74614 = ({ const Value t74613 = ({ const bool t74612 = thick_40218; t74612 ? Value(t74612) : plant5_40219; }); truthy(t74613) ? t74613 : element(tr_40177, i_40202); }); !truthy(t74614) ? t74614 : Value(foot8_40217); }); !truthy(t74615) ? t74615 : Value((wide4_40213 < 15.0)); }); !truthy(t74616) ? t74616 : Value(less(Value(top3_40212), add(soil_40216, Value(0.8)), 1)); }); bool turn8_40222 = (((!truthy(twin_40220) && !truthy(leafy_40221)) && ((top3_40212 - low9_40211) > 3.5)) && (wide4_40213 < (0.42 * (top3_40212 - low9_40211)))); Value row9_40223 = construct(global(NM(679), SITE(46228)), nullptr, uint32_t(0)); Value from4_40224 = lengthOf(out10_40180, SITE(46229));
for (Walk t74617(l_40204); t74617.next();) { Value e_40252 = t74617.now();
{
double y_40253 = double(i32((num(e_40252) / nx_40174)) | i32(0.0));
(void)({ const Value t74625 = ({ const Value t74624 = ({ const Value t74618 = row9_40223; ({ const Value t74619[] = {Value(y_40253)}; invoke(t74618, NM(75), SITE(46230), t74619, uint32_t(1)); }); }); truthy(t74624) ? t74624 : ({ const Value t74622 = ({ const Value t74620 = row9_40223; ({ const Value t74621[] = {Value(y_40253), Value(array())}; invoke(t74620, NM(76), SITE(46231), t74621, uint32_t(2)); }); }); ({ const Value t74623[] = {Value(y_40253)}; invoke(t74622, NM(75), SITE(46232), t74623, uint32_t(1)); }); }); }); ({ const Value t74626[] = {Value(Jmod(num(e_40252), nx_40174))}; invoke(t74625, NM(2), SITE(46233), t74626, uint32_t(1)); }); });
}
}
Value open11_40225 = Value(array());
{ double y_40254 = num(y02_40207->v);
for (; ({ double t74628 = y_40254; less(Value(t74628), y12_40208->v, 2); }); (y_40254 = (y_40254 + 1.0))) {
{
Value xs_40255 = ({ const Value t74632 = ({ const Value t74631 = ({ const Value t74629 = row9_40223; ({ const Value t74630[] = {Value(y_40254)}; invoke(t74629, NM(75), SITE(46234), t74630, uint32_t(1)); }); }); truthy(t74631) ? t74631 : Value(array()); }); ({ const Value t74633[] = {Value(function(w4720, "", 2, {}, 2))}; invoke(t74632, NM(78), SITE(46235), t74633, uint32_t(1)); }); }); Value runs5_40256 = Value(array());
for (Walk t74634(xs_40255); t74634.next();) { Value x_40260 = t74634.now();
{
Value r4_40261 = element(runs5_40256, (num(lengthOf(runs5_40256, SITE(46236))) - 1.0));
if (truthy(({ const Value t74635 = r4_40261; !truthy(t74635) ? t74635 : Value(less(x_40260, add(element(r4_40261, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t74636 = add(x_40260, Value(1.0)); put(r4_40261, Value(1.0), t74636); t74636; });
} else {
(void)({ const Value t74637 = runs5_40256; ({ const Value t74638[] = {listed({x_40260, add(x_40260, Value(1.0))})}; invoke(t74637, NM(2), SITE(46237), t74638, uint32_t(1)); }); });
}
}
}
Value next3_40257 = Value(array());
for (Walk t74639(runs5_40256); t74639.next();) { Value r4_40262 = t74639.now();
{
Value i2_40263 = ({ const Value t74640 = open11_40225; ({ const Value t74641[] = {Value(function(w4721, "", 1, {r4_40262}, 2))}; invoke(t74640, NM(711), SITE(46238), t74641, uint32_t(1)); }); });
if (less(i2_40263, Value(0.0), 3)) {
(void)({ const Value t74642 = next3_40257; ({ const Value t74643[] = {element(({ const Value t74644 = open11_40225; ({ const Value t74645[] = {i2_40263, Value(1.0)}; invoke(t74644, NM(526), SITE(46239), t74645, uint32_t(2)); }); }), 0.0)}; invoke(t74642, NM(2), SITE(46240), t74643, uint32_t(1)); }); });
} else {
(void)({ const Value t74646 = next3_40257; ({ const Value t74647[] = {listed({element(r4_40262, 0.0), element(r4_40262, 1.0), Value(y_40254)})}; invoke(t74646, NM(2), SITE(46241), t74647, uint32_t(1)); }); });
}
}
}
for (Walk t74648(open11_40225); t74648.next();) { Value o_40265 = t74648.now();
(void)({ const Value t74649 = out10_40180; ({ const Value t74650[] = {listed({f4715(element(o_40265, 0.0), card5_40161, q2_40173, k_40167), Value(f4716((y_40254 + 0.2), card5_40161, q2_40173, k_40167)), f4715(element(o_40265, 1.0), card5_40161, q2_40173, k_40167), Value(f4716((num(element(o_40265, 2.0)) - 0.2), card5_40161, q2_40173, k_40167)), b_40214->v, (truthy(({ const bool t74651 = turn8_40222; t74651 ? Value(t74651) : leafy_40221; })) ? Value(mid6_40215) : null), Value(foot8_40217), leafy_40221})}; invoke(t74649, NM(2), SITE(46242), t74650, uint32_t(1)); }); });
if (truthy(twin_40220)) { (void)({ const Value t74652 = out10_40180; ({ const Value t74653[] = {listed({f4715(element(o_40265, 0.0), card5_40161, q2_40173, k_40167), Value(f4716((y_40254 + 0.2), card5_40161, q2_40173, k_40167)), f4715(element(o_40265, 1.0), card5_40161, q2_40173, k_40167), Value(f4716((num(element(o_40265, 2.0)) - 0.2), card5_40161, q2_40173, k_40167)), add(b_40214->v, twin_40220), null, Value(true)})}; invoke(t74652, NM(2), SITE(46243), t74653, uint32_t(1)); }); });
 }
}
(void)(open11_40225 = next3_40257);
}
} }
if (truthy(({ const Value t74656 = leafy_40221; !truthy(t74656) ? t74656 : ({ const Value t74654 = get(f3_40162, NM(117), SITE(46244)); ({ const Value t74655[] = {Value(function(w4722, "", 1, {Value(reinterpret_cast<uint64_t>(b_40214), 0), Value(mid6_40215), Value(low9_40211)}, 2))}; invoke(t74654, NM(73), SITE(46245), t74655, uint32_t(1)); }); }); }))) {
{
(void)(b_40214->v = Value((num(b_40214->v) - Jmax(0.0, ((0.46 * wide4_40213) - 0.12)))));
{ Value e_40267 = from4_40224;
for (; ({ Value t74658 = e_40267; less(t74658, lengthOf(out10_40180, SITE(46246)), 0); }); (e_40267 = Value((num(e_40267) + 1.0)))) {
(void)({ Value t74660 = element(out10_40180, e_40267); ({ const Value t74659 = b_40214->v; put(t74660, Value(4.0), t74659); t74659; }); });
} }
}
}
(void)({ const Value t74661 = lumps_40181; ({ const Value t74662[] = {made(SHAPE(706), {({ const Value t74663 = out10_40180; ({ const Value t74664[] = {from4_40224}; invoke(t74663, NM(74), SITE(46247), t74664, uint32_t(1)); }); }), b_40214->v, Value(foot8_40217)})}; invoke(t74661, NM(2), SITE(46248), t74662, uint32_t(1)); }); });
}
} }
(void)f4689(f3_40162, lumps_40181, ((((num(line10_40171) / 2.0) / k_40167) + ((1.5 * q2_40173) / k_40167)) + 0.1), ((2.2 * q2_40173) / k_40167));
for (Walk t74665(({ const Value t74667 = get(f3_40162, NM(308), SITE(46249)); truthy(t74667) ? t74667 : Value(array()); })); t74665.next();) { const Value t74666 = listOf(t74665.now()); Value a2_40268 = element(t74666, 0.0); Value b_40269 = element(t74666, 1.0); Value y_40270 = element(t74666, 2.0);
{
Value s2_40271 = null; Value t_40272 = Value(0.0);
for (Walk t74668(get(f3_40162, NM(117), SITE(46250))); t74668.next();) { Value e_40273 = t74668.now();
{
Value v_40274 = ({ const Value t74669[] = {a2_40268, b_40269, Value((num(get(e_40273, NM(321), SITE(46251))) - 1.0)), add(get(e_40273, NM(322), SITE(46252)), Value(1.0))}; call(G.cross4_4506, undefined, t74669, uint32_t(4)); }); Value up6_40275 = (truthy(get(e_40273, NM(565), SITE(46256))) ? get(get(e_40273, NM(565), SITE(46253)), NM(369), SITE(46254)) : get(e_40273, NM(369), SITE(46255)));
if ((((less(v_40274, t_40272, 1) && less(v_40274, Value((0.5 * (num(b_40269) - num(a2_40268)))), 1)) && less(y_40270, get(e_40273, NM(368), SITE(46257)), 1)) && less(y_40270, add(up6_40275, Value(1.0)), 0))) {
{
(void)(t_40272 = v_40274);
(void)(s2_40271 = e_40273);
}
}
}
}
if (truthy(({ const bool t74673 = (!truthy(s2_40271) || (less(y_40270, Value((num(get(s2_40271, NM(369), SITE(46258))) - 0.1)), 0) && !truthy(({ const Value t74670 = get(s2_40271, NM(565), SITE(46259)); !truthy(t74670) ? t74670 : Value(less(y_40270, Value((num(get(get(s2_40271, NM(565), SITE(46260)), NM(368), SITE(46261))) - 0.1)), 1)); })))); t74673 ? Value(t74673) : ({ const Value t74671 = out10_40180; ({ const Value t74672[] = {Value(function(w4723, "", 1, {y_40270, a2_40268, b_40269}, 2))}; invoke(t74671, NM(73), SITE(46262), t74672, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t74674 = out10_40180; ({ const Value t74675[] = {listed({Value((num(a2_40268) - 0.1)), Value((num(y_40270) - 0.22)), add(b_40269, Value(0.1)), add(y_40270, Value(0.22)), Value((num(({ const Value t74676[] = {s2_40271, y_40270}; call(G.lean2_4512, undefined, t74676, uint32_t(2)); })) - 0.14)), null, Value(false), Value(false)})}; invoke(t74674, NM(2), SITE(46263), t74675, uint32_t(1)); }); });
}
}
return out10_40180;
}
// bone2 138841
Value f4786(Value l_40669, double T6_40670, Value col_40671, Value tone3_40661, double w_40664, Value c2_40658) { Globals& G = *now_; 
for (Walk t75393(listed({listed({({ const Value t75395[] = {G.DARK10_4557}; call(tone3_40661, undefined, t75395, uint32_t(1)); }), Value((T6_40670 + (w_40664 * 1.6)))}), listed({col_40671, Value(T6_40670)})})); t75393.next();) { const Value t75394 = listOf(t75393.now()); Value a2_40672 = element(t75394, 0.0); Value b_40673 = element(t75394, 1.0);
{
(void)({ const Value t75396 = a2_40672; set(c2_40658, NM(289), t75396, SITE(46888)); t75396; });
(void)({ const Value t75397 = b_40673; set(c2_40658, NM(290), t75397, SITE(46889)); t75397; });
(void)({ const Value t75398 = c2_40658; invoke(t75398, NM(119), SITE(46890), nullptr, uint32_t(0)); });
(void)({ const Value t75399 = l_40669; ({ const Value t75400[] = {Value(function(w4787, "", 2, {c2_40658}, 2))}; invoke(t75399, NM(21), SITE(46891), t75400, uint32_t(1)); }); });
(void)({ const Value t75401 = c2_40658; invoke(t75401, NM(291), SITE(46892), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// meet 139666
Value f4818(Value w_40889, Value m3_40890) { Globals& G = *now_; 
Value o_40891 = ({ const Value t75849 = global(NM(50), SITE(47220)); ({ const Value t75850[] = {w_40889}; invoke(t75849, NM(1613), SITE(47221), t75850, uint32_t(1)); }); }); Value WAY7_40892 = (equal(({ Value t75852; t75852 = ({ const Value t75856 = ({ Value t75855 = G.SITES_4394; element(t75855, ({ const Value t75854 = get(m3_40890, NM(1903), SITE(47222)); truthy(t75854) ? t75854 : ({ const Value t75853[] = {w_40889}; call(G.idOf2_4404, undefined, t75853, uint32_t(1)); }); })); }); if (t75856.none()) goto L75851; get(t75856, NM(749), SITE(47223)); }); L75851: t75852; }), TX(913)) ? G.LANE5_4605 : G.STRIP3_4604); Value H0_40893 = ({ const Value t75857 = w_40889; ({ const Value t75858[] = {get(m3_40890, NM(103), SITE(47224))}; invoke(t75857, NM(42), SITE(47225), t75858, uint32_t(1)); }); }); Value a0_40894 = ({ const Value t75859 = w_40889; ({ const Value t75860[] = {get(m3_40890, NM(103), SITE(47226))}; invoke(t75859, NM(694), SITE(47227), t75860, uint32_t(1)); }); }); Value height_40896 = Value(function(w4820, "height", 1, {H0_40893, w_40889, m3_40890}, 2));
(void)({ const Value t75862 = m3_40890; Value t75861 = get(t75862, NM(1903), SITE(47228)); if (!truthy(t75861)) { t75861 = ({ const Value t75863[] = {w_40889}; call(G.idOf2_4404, undefined, t75863, uint32_t(1)); }); set(t75862, NM(1903), t75861, SITE(47229)); } t75861; });
return ({ const Value t75864 = global(NM(50), SITE(47230)); ({ const Value t75865[] = {o_40891, made(SHAPE(723), {m3_40890, ({ Value t75866 = G.SITES_4394; element(t75866, get(m3_40890, NM(1903), SITE(47231))); }), a0_40894, height_40896, Value(function(w4821, "heading", 0, {a0_40894}, 2)), Value(function(w4822, "sky", 1, {w_40889, a0_40894}, 2)), Value(function(w4823, "across", 0, {WAY7_40892}, 2)), Value(function(w4824, "z", 2, {WAY7_40892}, 2)), Value(function(w4825, "lanes", 0, {}, 2)), Value(function(w4826, "lanesEach", 0, {}, 2)), Value(function(w4827, "blind", 0, {}, 2)), Value(function(w4828, "made", 0, {}, 2)), Value(function(w4829, "wires", 0, {}, 2)), Value(function(w4830, "list", 3, {w_40889}, 2)), null, null, Value(function(w4831, "at", 2, {w_40889, height_40896, a0_40894, H0_40893, m3_40890}, 0))})}; invoke(t75864, NM(55), SITE(47232), t75865, uint32_t(2)); }); });
}
Value w4818(const Call& c) { (void)c;  return Value(f4818(c[0], c[1])); }
// level2 139667
Value f4819(Value X_40897, Value m3_40890) { Globals& G = *now_; 
return ({ const Value t75867[] = {Value((less(X_40897, get(m3_40890, NM(103), SITE(47236)), 0) ? ((num(get(m3_40890, NM(103), SITE(47233))) - 500.0) - num(X_40897)) : (({ double t75868 = (num(X_40897) - num(get(m3_40890, NM(103), SITE(47234)))); (t75868 - num(get(m3_40890, NM(101), SITE(47235)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t75867, uint32_t(3)); });
}
// list 139686
Value w4830(const Call& c) { (void)c;   const Value w_40889 = c.fn->held_()[0];  Value a2_40904 = c[0]; Value b_40905 = c[1]; Value kind3_40906 = c[2]; 
return (truthy(({ const Value t75879 = kind3_40906; !truthy(t75879) ? t75879 : Value(!equal(kind3_40906, TX(616))); })) ? Value(array()) : ({ const Value t75877 = w_40889; ({ const Value t75878[] = {a2_40904, b_40905, TX(616)}; invoke(t75877, NM(100), SITE(47239), t75878, uint32_t(3)); }); }));
}
// function 139807
Value w4839(const Call& c) { (void)c;   const Value y_40969 = c.fn->held_()[0]; const Value s2_40954 = c.fn->held_()[1]; const Value out10_40912 = c.fn->held_()[2]; const Value cache2_40917 = c.fn->held_()[3]; const Value sc_40910 = c.fn->held_()[4]; const Value S03_40914 = c.fn->held_()[5];  Value v_40971 = c[0]; 
return ({ Value t76243 = element(v_40971, 0.0); Value t76244 = f4837(element(v_40971, 2.0), s2_40954); f4851(t76243, t76244, add(element(v_40971, 1.0), y_40969), out10_40912, cache2_40917, sc_40910, S03_40914); });
}
// quad2 139989
Value f4866(double X0_41171, double X1_41172, Value o0_41173, Value o1_41174, double y02_41175, double y12_41176, Value q2_41177, Value d0_41178, Value d1_41179, Value H7_41147, Value mid6_41156, double ca_41154, double sa_41155) { if (missing(d1_41179)) d1_41179 = d0_41178; 
return ({ const Value t76398 = H7_41147; ({ const Value t76399[] = {f4863(X0_41171, o0_41173, y02_41175, d0_41178, mid6_41156, ca_41154, sa_41155), f4863(X0_41171, o1_41174, y02_41175, d0_41178, mid6_41156, ca_41154, sa_41155), f4863(X1_41172, o1_41174, y12_41176, d1_41179, mid6_41156, ca_41154, sa_41155), f4863(X1_41172, o0_41173, y12_41176, d1_41179, mid6_41156, ca_41154, sa_41155), q2_41177, Value(3.0)}; invoke(t76398, NM(1069), SITE(47433), t76399, uint32_t(6)); }); });
}
// out10 140753
double f4968(double b_41889, double H7_41878, Value n3_41879, Value sd_41849, Value C7_41852, Value X_41866, double z_41858) { Globals& G = *now_; 
return ({ double t77497 = (Jmin(9.0, (H7_41878 * 0.07)) * ((num(n3_41879) - 1.0) - b_41889)); (t77497 + (Jmin(5.0, (H7_41878 * 0.06)) * num(({ const Value t77496[] = {add(sd_41849, get(C7_41852, NM(221), SITE(48197))), Value((1631.0 + b_41889)), Value(((num(X_41866) / 26.0) + z_41858))}; call(G.noise_269, undefined, t77496, uint32_t(3)); })))); });
}
// function 143994
Value w5015(const Call& c) { (void)c;     Value q2_42139 = c[0]; 
return Value(less(q2_42139, Value(0.0), 3));
}
// function 144043
Value w5030(const Call& c) { (void)c;     Value v_42227 = c[0]; Value i_42228 = c[1]; 
return (truthy(v_42227) ? i_42228 : Value((-1.0)));
}
// function 144121
Value w5042(const Call& c) { (void)c;   const Value q2_42282 = c.fn->held_()[0];  Value x_42308 = c[0]; 
return Value((Jround((num(x_42308) - num(element(get(q2_42282, NM(7), SITE(48447)), 0.0)))) * 4.0));
}
// function 144797
Value w5175(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_42753 = c.fn->held_()[0]; const Value l_42979 = c.fn->held_()[1];  Value y_42980 = c[0]; 
Value v_42981 = ({ const Value t79623[] = {Value((num(y_42980) - num(base11_42753))), Value(0.0), Value((num(lengthOf(l_42979, SITE(49397))) - 1.0))}; call(G.clamp4_264, undefined, t79623, uint32_t(3)); }); double a2_42982 = std::floor(num(v_42981)); double b_42983 = Jmin((num(lengthOf(l_42979, SITE(49398))) - 1.0), (a2_42982 + 1.0));
return ((equal(element(l_42979, a2_42982), null) || equal(element(l_42979, b_42983), null)) ? null : ((std::fabs(({ Value t79625 = element(l_42979, a2_42982); (num(t79625) - num(element(l_42979, b_42983))); })) > 4.0) ? element(l_42979, a2_42982) : ({ const Value t79624[] = {element(l_42979, a2_42982), element(l_42979, b_42983), Value((num(v_42981) - a2_42982))}; call(G.mix3_265, undefined, t79624, uint32_t(3)); })));
}
// U2 144851
Value f5189(Value p_43052, Value r4_43040, double tw_42512, double kE_42514, double S44_42502, double sideY_42511, double th2_42513, double TT_42504) { 
return ({ Value t79663 = (truthy(r4_43040) ? Value((-num(element(p_43052, 0.0)))) : element(p_43052, 0.0)); f5114(t79663, element(p_43052, 1.0), r4_43040, tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); });
}
// function 144871
Value w5192(const Call& c) { (void)c;   const Value a2_43069 = c.fn->held_()[0];  Value q2_43077 = c[0]; 
return Value(std::fabs(({ Value t79696 = element(q2_43077, 1.0); (num(t79696) - num(get(a2_43069, NM(61), SITE(49428)))); })));
}
// function 145132
Value w5249(const Call& c) { (void)c;     Value v_43488 = c[0]; 
return Value((-num(v_43488)));
}
// function 146352
Value w5294(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43658 = c.fn->held_()[0];  Value d_43669 = c[0]; 
return listed({add(get(d_43669, NM(103), SITE(49639)), Value(40.0)), Value((num(get(d_43669, NM(101), SITE(49640))) - 40.0)), Value(3.2), get(({ const Value t80109[] = {w_43658, d_43669, Value((-1.0))}; call(G.linesOf_4491, undefined, t80109, uint32_t(3)); }), NM(1741), SITE(49641))});
}
// function 148596
Value w5341(const Call& c) { (void)c;     Value n3_44090 = c[0]; 
return Value((num(n3_44090) * 0.92));
}
// function 171311
Value w5558(const Call& c) { (void)c;   const Value c2_45698 = c.fn->held_()[0]; Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45702 = c.fn->held_()[2]; Box* canHave2_45641 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_45706 = c.fn->held_()[4];  Value f3_45718 = c[0]; 
return ({ const Value t84109 = f5556(f3_45718, canHave2_45641, place9_45706); !truthy(t84109) ? t84109 : Value(!truthy(({ const Value t84107 = get(c2_45698, NM(2146), SITE(52712)); ({ const Value t84108[] = {Value(function(w5559, "", 1, {f3_45718, Value(reinterpret_cast<uint64_t>(FAULTS2_45603), 0), b_45702}, 2))}; invoke(t84107, NM(73), SITE(52713), t84108, uint32_t(1)); }); }))); });
}
// standing3 172637
Value w5672(const Call& c) { (void)c;     Value x_46012 = c[0]; Value t84969 = c[1]; if (t84969.undef()) t84969 = Value(object()); const Value t84970 = t84969; needObject(t84970); Value t84971 = get(t84970, NM(576), SITE(53574)); if (t84971.undef()) t84971 = TX(3235); Value day17_46013 = t84971; Value t84972 = get(t84970, NM(2210), SITE(53575)); if (t84972.undef()) t84972 = TX(2); Value them_46014 = t84972; 
Value l_46015 = listed({TX(2649)}); Value s2_46016 = get(get(x_46012, NM(103), SITE(53576)), NM(2211), SITE(53577));
if ((!truthy(s2_46016) || equal(day17_46013, TX(3236)))) {
return ({ const Value t84973 = l_46015; ({ const Value t84974[] = {TX(67)}; invoke(t84973, NM(17), SITE(53578), t84974, uint32_t(1)); }); });
}
Value e_46017 = get(s2_46016, NM(101), SITE(53579)); bool open11_46018 = (({ Value t84975 = get(get(x_46012, NM(550), SITE(53580)), NM(2212), SITE(53581)); equal(t84975, ({ 0.0; undefined; })); }) && less(get(x_46012, NM(126), SITE(53582)), Value(24.0), 2));
if (!equal(them_46014, TX(2651))) {
{
if (!truthy(get(s2_46016, NM(49), SITE(53583)))) {
{
if (!truthy(({ const Value t84976 = e_46017; !truthy(t84976) ? t84976 : Value(less(get(x_46012, NM(126), SITE(53584)), Value(19.0), 3)); }))) {
(void)({ const Value t84977 = l_46015; ({ const Value t84978[] = {TX(2651)}; invoke(t84977, NM(2), SITE(53585), t84978, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_46017, TX(3237)) && equal(get(x_46012, NM(126), SITE(53586)), Value(20.0)))) {
(void)({ const Value t84979 = l_46015; ({ const Value t84980[] = {TX(2652)}; invoke(t84979, NM(2), SITE(53587), t84980, uint32_t(1)); }); });
} else {
if ((open11_46018 && (equal(e_46017, TX(3238)) || (equal(e_46017, TX(3239)) && less(get(x_46012, NM(126), SITE(53588)), Value(20.0), 1))))) {
(void)({ const Value t84981 = l_46015; ({ const Value t84982[] = {TX(2651)}; invoke(t84981, NM(2), SITE(53589), t84982, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t84984 = ({ Value t84983 = get(get(x_46012, NM(550), SITE(53590)), NM(2213), SITE(53591)); !equal(t84983, ({ 0.0; undefined; })); }); t84984 ? Value(t84984) : get(get(x_46012, NM(116), SITE(53592)), NM(2213), SITE(53593)); }))) {
(void)({ const Value t84985 = l_46015; ({ const Value t84986[] = {TX(2650)}; invoke(t84985, NM(2), SITE(53594), t84986, uint32_t(1)); }); });
}
return ({ const Value t84987 = l_46015; ({ const Value t84988[] = {TX(67)}; invoke(t84987, NM(17), SITE(53595), t84988, uint32_t(1)); }); });
}
// bark2 172796
Value f5684(Value s2_46086, Value id_46087, Value how_46088, Value m3_46089, Box* ctx_46021, Box* n3_46020, Value D11_46019) { Globals& G = *now_; if (missing(m3_46089)) m3_46089 = Value(object()); 
Value l_46090 = ({ Value t85102; t85102 = ({ const Value t85103 = element(G.BARKS_5701, id_46087); if (t85103.none()) goto L85101; element(t85103, how_46088); }); L85101: t85102; });
if (!truthy(l_46090)) {
return TX(2);
}
Value st6_46091 = get(s2_46086, NM(2211), SITE(53705)); Value x_46092 = ({ Obj* t85104 = object(4); copyInto(t85104, f5693(s2_46086, n3_46020, D11_46019)); t85104->put(NM(2225), ({ Value t85107 = ({ const Value t85105 = get(m3_46089, NM(4), SITE(53706)); truthy(t85105) ? t85105 : Value(0.0); }); add(t85107, ({ const Value t85106 = get(m3_46089, NM(117), SITE(53707)); truthy(t85106) ? t85106 : Value(0.0); })); })); t85104->put(NM(617), ({ const Value t85108 = get(m3_46089, NM(617), SITE(53708)); truthy(t85108) ? t85108 : Value(0.0); })); t85104->put(NM(1454), ({ const Value t85109 = get(m3_46089, NM(1454), SITE(53709)); !t85109.none() ? t85109 : Value(2.0); })); Value{t85104}; }); Value q2_46093 = (truthy(st6_46091) ? ({ const Value t85111 = get(st6_46091, NM(806), SITE(53710)); const Value t85112 = add(id_46087, how_46088); Value t85110 = element(t85111, t85112); if (!truthy(t85110)) { t85110 = Value(array()); put(t85111, t85112, t85110); } t85110; }) : Value(array())); Value can5_46094 = ({ const Value t85115 = ({ const Value t85113 = l_46090; ({ const Value t85114[] = {Value(function(w5685, "", 2, {}, 2))}; invoke(t85113, NM(16), SITE(53711), t85114, uint32_t(1)); }); }); ({ const Value t85116[] = {Value(function(w5686, "", 1, {l_46090, x_46092}, 2))}; invoke(t85115, NM(70), SITE(53712), t85116, uint32_t(1)); }); });
Value free4_46095 = ({ const Value t85117 = can5_46094; ({ const Value t85118[] = {Value(function(w5687, "", 1, {q2_46093}, 2))}; invoke(t85117, NM(70), SITE(53713), t85118, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_46095, SITE(53714)))) {
{
(void)({ const Value t85119 = q2_46093; ({ const Value t85120[] = {Value(0.0), Value((num(lengthOf(q2_46093, SITE(53715))) - 1.0))}; invoke(t85119, NM(526), SITE(53716), t85120, uint32_t(2)); }); });
(void)(free4_46095 = ({ const Value t85121 = can5_46094; ({ const Value t85122[] = {Value(function(w5688, "", 1, {q2_46093}, 2))}; invoke(t85121, NM(70), SITE(53717), t85122, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_46095, SITE(53718)))) {
(void)(free4_46095 = can5_46094);
}
}
}
Value own9_46096 = ({ const Value t85123 = free4_46095; ({ const Value t85124[] = {Value(function(w5689, "", 1, {l_46090}, 2))}; invoke(t85123, NM(70), SITE(53719), t85124, uint32_t(1)); }); }); Value k_46097 = (truthy(lengthOf(own9_46096, SITE(53727))) ? element(own9_46096, 0.0) : ({ Value t85131 = free4_46095; element(t85131, std::floor(({ Value t85130 = ({ const Value t85125[] = {({ const Value t85126 = get(s2_46086, NM(492), SITE(53720)); truthy(t85126) ? t85126 : Value(1.0); }), get(x_46092, NM(1459), SITE(53721)), get(get(s2_46086, NM(2103), SITE(53722)), NM(1172), SITE(53723)), ({ Value t85129 = lengthOf(id_46087, SITE(53724)); add(t85129, ({ const Value t85127 = how_46088; ({ const Value t85128[] = {Value(0.0)}; invoke(t85127, NM(513), SITE(53725), t85128, uint32_t(1)); }); })); })}; call(G.hash_268, undefined, t85125, uint32_t(4)); }); (num(t85130) * num(lengthOf(free4_46095, SITE(53726)))); }))); }));
(void)({ const Value t85132 = q2_46093; ({ const Value t85133[] = {k_46097}; invoke(t85132, NM(2), SITE(53728), t85133, uint32_t(1)); }); });
return element(element(l_46090, k_46097), 0.0);
}
Value w5684(const Call& c) { (void)c; Box* ctx_46021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46020 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46019 = c.fn->held_()[2]; return Value(f5684(c[0], c[1], c[2], c[3], ctx_46021, n3_46020, D11_46019)); }
// may 172901
Value f5718(Value s2_46206, Value c2_46207, Value D11_46161, Value stamp3_46164, Value ready7_46174) { Globals& G = *now_; 
return (!truthy(c2_46207) ? TX(3284) : (!truthy(({ const Value t85270 = D11_46161; ({ const Value t85271[] = {get(c2_46207, NM(495), SITE(53898))}; invoke(t85270, NM(2246), SITE(53899), t85271, uint32_t(1)); }); })) ? TX(3285) : (!truthy(({ Value t85269 = G.SPEED3_5708; element(t85269, ({ const Value t85268[] = {get(c2_46207, NM(495), SITE(53897))}; call(G.bodyOf_127, undefined, t85268, uint32_t(1)); })); })) ? TX(3286) : (({ Value t85267 = get(c2_46207, NM(143), SITE(53896)); less(t85267, ({ const Value t85266[] = {s2_46206}; call(stamp3_46164, undefined, t85266, uint32_t(1)); }), 1); }) ? TX(3140) : (truthy(get(c2_46207, NM(2147), SITE(53895))) ? TX(3287) : (truthy(get(c2_46207, NM(2160), SITE(53894))) ? TX(3288) : (less(get(c2_46207, NM(1625), SITE(53893)), Value(800.0), 0) ? TX(3289) : (!truthy(({ const Value t85265[] = {s2_46206, c2_46207}; call(ready7_46174, undefined, t85265, uint32_t(2)); })) ? TX(3219) : (((less(get(c2_46207, NM(2001), SITE(53890)), Value(16.0), 0) || less(get(c2_46207, NM(2008), SITE(53891)), Value(16.0), 0)) || less(get(c2_46207, NM(2151), SITE(53892)), Value(10.0), 0)) ? TX(3290) : (less(get(get(c2_46207, NM(1845), SITE(53888)), NM(12), SITE(53889)), Value(12.0), 2) ? TX(3291) : TX(2)))))))))));
}
Value w5718(const Call& c) { (void)c; const Value D11_46161 = c.fn->held_()[0]; const Value stamp3_46164 = c.fn->held_()[1]; const Value ready7_46174 = c.fn->held_()[2]; return Value(f5718(c[0], c[1], D11_46161, stamp3_46164, ready7_46174)); }
// shareOf 172902
Value f5721(Value s2_46211, Value c2_46212, Value wrecks_46188, Value round53_46171, Value worth3_46172) { Globals& G = *now_; 
double k_46213 = (less(f5719(s2_46211), Value(2.0), 3) ? 1.0 : 0.0);
return ({ const Value t85278[] = {({ const Value t85279[] = {Value(({ Value t85281 = ({ const Value t85280[] = {c2_46212}; call(worth3_46172, undefined, t85280, uint32_t(1)); }); (num(t85281) * num(element(G.SHARE6_5712, k_46213))); })), Value((60.0 * (1.0 + k_46213))), Value((1200.0 * (1.0 + k_46213)))}; call(G.clamp40_5717, undefined, t85279, uint32_t(3)); })}; call(round53_46171, undefined, t85278, uint32_t(1)); });
}
// card 173062
Value w5746(const Call& c) { Globals& G = *now_; (void)c;   const Value may_46187 = c.fn->held_()[0]; const Value speedOf_46184 = c.fn->held_()[1]; const Value cap5_46181 = c.fn->held_()[2]; const Value day17_46192 = c.fn->held_()[3]; const Value D11_46161 = c.fn->held_()[4]; const Value terms_46190 = c.fn->held_()[5]; const Value stamp3_46164 = c.fn->held_()[6]; const Value round53_46171 = c.fn->held_()[7]; const Value wrecks_46188 = c.fn->held_()[8]; const Value worth3_46172 = c.fn->held_()[9]; const Value ready7_46174 = c.fn->held_()[10];  Value s2_46310 = c[0]; 
Value q2_46311 = ({ Value t85578; t85578 = ({ const Value t85579 = get(s2_46310, NM(2089), SITE(54189)); if (t85579.none()) goto L85577; get(t85579, NM(219), SITE(54190)); }); L85577: t85578; });
if (!truthy(q2_46311)) {
return null;
}
Value C7_46312 = ({ Value t85580 = G.CIRCLES_5705; element(t85580, get(q2_46311, NM(104), SITE(54191))); }); Value c2_46313 = element(({ const Value t85583 = ({ const Value t85581 = get(s2_46310, NM(1512), SITE(54192)); ({ const Value t85582[] = {Value(function(w5747, "", 1, {may_46187, s2_46310, D11_46161, stamp3_46164, ready7_46174}, 2))}; invoke(t85581, NM(70), SITE(54193), t85582, uint32_t(1)); }); }); ({ const Value t85584[] = {Value(function(w5748, "", 2, {speedOf_46184, D11_46161}, 2))}; invoke(t85583, NM(78), SITE(54194), t85584, uint32_t(1)); }); }), 0.0);
return made(SHAPE(898), {get(q2_46311, NM(80), SITE(54195)), get(q2_46311, NM(104), SITE(54196)), C7_46312, (truthy(get(q2_46311, NM(1760), SITE(54198))) ? TX(3324) : glue({({ const Value t85585[] = {get(C7_46312, NM(91), SITE(54197))}; call(cap5_46181, undefined, t85585, uint32_t(1)); }), TX(3325)})), (truthy(get(q2_46311, NM(1760), SITE(54203))) ? TX(3326) : ({ Value t85587 = get(C7_46312, NM(2271), SITE(54199)); element(t85587, ({ Value t85586 = get(q2_46311, NM(4), SITE(54200)); Jmod(num(t85586), num(lengthOf(get(C7_46312, NM(2271), SITE(54201)), SITE(54202)))); })); })), get(({ const Value t85588[] = {get(q2_46311, NM(80), SITE(54204))}; call(G.courseIn_5720, undefined, t85588, uint32_t(1)); }), NM(91), SITE(54205)), f5726(s2_46310, stamp3_46164), (truthy(c2_46313) ? ({ const Value t85589 = D11_46161; ({ const Value t85590[] = {s2_46310, element(get(f5722(s2_46310, c2_46313, undefined, round53_46171, speedOf_46184, D11_46161, wrecks_46188, worth3_46172), NM(2247), SITE(54206)), 0.0)}; invoke(t85589, NM(2272), SITE(54207), t85590, uint32_t(2)); }); }) : Value(0.0))});
}
// within4 173866
Value f5824(Value l_46588, double most2_46589) { 
Value c2_46590 = get(l_46588, NM(1141), SITE(54975));
while ((((f5776(c2_46590) * 1.06) > most2_46589) && less(get(c2_46590, NM(6), SITE(54976)), Value(40.0), 1))) {
(void)({ const Value t86507 = c2_46590; const Value t86509 = get(t86507, NM(6), SITE(54977)); const double t86510 = (num(t86509) - 4.0); set(t86507, NM(6), Value(t86510), SITE(54978)); t86510; });
}
while ((((f5776(c2_46590) * 1.06) > most2_46589) && less(get(c2_46590, NM(2008), SITE(54979)), Value(30.0), 1))) {
(void)({ const Value t86511 = c2_46590; const Value t86513 = get(t86511, NM(2008), SITE(54980)); const double t86514 = (num(t86513) - 4.0); set(t86511, NM(2008), Value(t86514), SITE(54981)); t86514; });
}
while ((((f5776(c2_46590) * 1.06) > most2_46589) && less(get(c2_46590, NM(2001), SITE(54982)), Value(30.0), 1))) {
(void)({ const Value t86515 = c2_46590; const Value t86517 = get(t86515, NM(2001), SITE(54983)); const double t86518 = (num(t86517) - 4.0); set(t86515, NM(2001), Value(t86518), SITE(54984)); t86518; });
}
(void)({ const double t86519 = Jmin(num(get(l_46588, NM(774), SITE(54985))), most2_46589); set(l_46588, NM(774), Value(t86519), SITE(54986)); t86519; });
return l_46588;
}
// function 175262
Value w5897(const Call& c) { (void)c;   const Value e_46817 = c.fn->held_()[0];  Value k3_46825 = c[0]; 
return Value(({ Value t87376 = element(get(e_46817, NM(2347), SITE(55786)), k3_46825); !equal(t87376, get(e_46817, NM(2346), SITE(55787))); }));
}
// swap4 176016
Value f5960(Value c2_47091) { Globals& G = *now_; 
if ((!truthy(c2_47091) || !truthy(({ const Value t88627 = G.GONE2_5129; ({ const Value t88628[] = {get(c2_47091, NM(495), SITE(57139))}; invoke(t88627, NM(84), SITE(57140), t88628, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t88629 = 14.0; set(c2_47091, NM(495), Value(t88629), SITE(57141)); t88629; });
for (Walk t88630(listed({TX(3009), TX(3010), TX(3011), TX(2557), TX(2590)})); t88630.next();) { Value k_47092 = t88630.now();
(void)eraseAt(c2_47091, k_47092);
}
(void)({ const Value t88631 = Value(array()); set(c2_47091, NM(2103), t88631, SITE(57142)); t88631; });
(void)({ const double t88632 = 1.0; set(c2_47091, NM(2154), Value(t88632), SITE(57143)); t88632; });
return undefined;
}
Value w5960(const Call& c) { (void)c;  return Value(f5960(c[0])); }
// plan4 177078
Value f6032(Value i_47332, Value wide4_47333, Value G23_47334) { Globals& G = *now_; if (missing(wide4_47333)) wide4_47333 = Value(0.0); 
Value A3_47335 = element(G.ART2_708, i_47332); double c2_47336 = (num(({ Value t89327 = get(A3_47335, NM(394), SITE(57674)); add(t89327, get(A3_47335, NM(166), SITE(57675))); })) / 2.0); double h4_47337 = Jmax(1.95, (num(lengthOf(A3_47335, SITE(57676))) / 2.0)); double l_47338 = ((c2_47336 - h4_47337) - 0.22); double r4_47339 = ((c2_47336 + h4_47337) + 0.2); Value W9_47340 = Value(array());
(void)f6033(TX(2018), (l_47338 - 1.66), 0.0, TX(2604), undefined, W9_47340);
(void)f6033(TX(4089), (l_47338 - 1.42), 0.155, TX(2018), undefined, W9_47340);
(void)f6033(TX(4090), (l_47338 - 0.52), 0.88, TX(2018), undefined, W9_47340);
(void)f6033(TX(4091), (l_47338 - 1.6), 0.88, TX(2018), undefined, W9_47340);
(void)f6033(TX(4092), (l_47338 - 1.2), 0.88, TX(2018), undefined, W9_47340);
(void)f6033(TX(4093), (l_47338 - 0.98), 0.88, TX(2018), made(SHAPE(287), {listed({Value(0.36), Value(0.15)})}), W9_47340);
(void)f6033(TX(4094), (l_47338 - 1.62), 1.3, TX(1531), undefined, W9_47340);
(void)f6033(TX(4095), (c2_47336 - 2.2), 1.62, TX(1531), undefined, W9_47340);
(void)f6033(TX(4096), (c2_47336 - 0.68), 1.7, TX(1531), undefined, W9_47340);
(void)f6033(TX(1679), (c2_47336 - 0.08), 2.28, TX(1531), undefined, W9_47340);
(void)f6033(TX(4097), (c2_47336 - 0.02), 1.78, TX(1531), made(SHAPE(287), {listed({Value(0.62), Value(0.36)})}), W9_47340);
(void)f6033(TX(596), (c2_47336 + 0.92), 2.02, TX(1531), undefined, W9_47340);
(void)f6033(TX(4098), (c2_47336 + 0.96), 2.05, TX(596), made(SHAPE(287), {listed({Value(0.42), Value(0.27)})}), W9_47340);
(void)f6033(TX(4099), (c2_47336 + 1.44), 2.05, TX(596), made(SHAPE(287), {listed({Value(0.62), Value(0.2)})}), W9_47340);
(void)f6033(TX(4100), (c2_47336 + 1.12), 1.52, TX(1531), made(SHAPE(287), {listed({Value(0.38), Value(0.38)})}), W9_47340);
(void)f6033(TX(4101), (c2_47336 + 1.72), 1.52, TX(1531), made(SHAPE(287), {listed({Value(0.42), Value(0.3)})}), W9_47340);
(void)f6033(TX(1105), r4_47339, 0.0, TX(2604), undefined, W9_47340);
(void)f6033(TX(4102), (r4_47339 - 0.01), 0.88, TX(1105), undefined, W9_47340);
(void)f6033(TX(1242), (r4_47339 + 0.1), 2.2, TX(1531), undefined, W9_47340);
(void)f6033(TX(4103), (r4_47339 + 0.78), 1.12, TX(1531), undefined, W9_47340);
(void)f6033(TX(4104), (r4_47339 + 0.74), 1.0, TX(1531), made(SHAPE(287), {listed({Value(0.34), Value(0.03)})}), W9_47340);
(void)f6033(TX(4105), (r4_47339 + 0.87), 1.03, TX(4104), made(SHAPE(287), {listed({Value(0.082), Value(0.095)})}), W9_47340);
(void)f6033(TX(4106), (r4_47339 + 0.68), 0.0, TX(2604), undefined, W9_47340);
(void)f6033(TX(2339), (r4_47339 + 1.5), 0.0, TX(2604), made(SHAPE(287), {listed({Value(0.65), Value(0.41)})}), W9_47340);
(void)f6033(TX(4107), (r4_47339 + 1.55), 0.41, TX(2339), undefined, W9_47340);
(void)f6033(TX(4108), (r4_47339 + 1.97), 0.41, TX(2339), made(SHAPE(994), {TX(1140)}), W9_47340);
(void)f6033(TX(4109), (r4_47339 + 1.44), 1.1, TX(1531), undefined, W9_47340);
if (less(wide4_47333, Value(0.7), 1)) {
{
(void)f6033(TX(4110), (l_47338 - 2.42), 0.0, TX(2604), made(SHAPE(287), {listed({Value(0.65), Value(1.03)})}), W9_47340);
(void)f6033(TX(4111), (l_47338 - 2.36), 1.55, TX(1531), made(SHAPE(287), {listed({Value(0.52), Value(0.72)})}), W9_47340);
}
}
if (less(wide4_47333, Value(1.6), 1)) {
(void)f6033(TX(4112), (r4_47339 + 2.5), 0.0, TX(2604), undefined, W9_47340);
}
if (less(wide4_47333, Value(2.6), 1)) {
(void)f6033(TX(78), (r4_47339 + 2.95), 0.0, TX(2604), made(SHAPE(287), {listed({Value(0.92), Value(2.05)})}), W9_47340);
}
return made(SHAPE(995), {W9_47340, ({ const Value t89328 = global(NM(50), SITE(57677)); ({ const Value t89329[] = {({ const Value t89330 = W9_47340; ({ const Value t89331[] = {Value(function(w6034, "", 1, {}, 2))}; invoke(t89330, NM(16), SITE(57678), t89331, uint32_t(1)); }); })}; invoke(t89328, NM(1384), SITE(57679), t89329, uint32_t(1)); }); }), Value(l_47338), Value(r4_47339), Value(c2_47336), listed({Value(Jmin((c2_47336 - 1.65), (truthy(({ const Value t89335 = ({ Value t89333; t89333 = ({ const Value t89334 = G23_47334; if (t89334.none()) goto L89332; get(t89334, NM(1934), SITE(57681)); }); L89332: t89333; }); !truthy(t89335) ? t89335 : get(G23_47334, NM(1141), SITE(57682)); })) ? (num(get(G23_47334, NM(2148), SITE(57680))) - 0.75) : 9000000000.0))), Value(Jmax((c2_47336 + 1.65), num((truthy(({ const Value t89339 = ({ Value t89337; t89337 = ({ const Value t89338 = G23_47334; if (t89338.none()) goto L89336; get(t89338, NM(1934), SITE(57684)); }); L89336: t89337; }); !truthy(t89339) ? t89339 : get(G23_47334, NM(1141), SITE(57685)); })) ? add(get(G23_47334, NM(2148), SITE(57683)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_47336 - 1.35)), Value((c2_47336 + 1.15))}), Value((r4_47339 + 0.4))});
}
Value w6032(const Call& c) { (void)c;  return Value(f6032(c[0], c[1], c[2])); }
// function 177240
Value w6062(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47353 = c.fn->held_()[0];  Value p2_47420 = c[0]; 
(void)({ const Value t89528[] = {p2_47420, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(4147), (truthy(get(s2_47353, NM(2413), SITE(57795))) ? TX(4162) : TX(4163))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(4164), (truthy(get(s2_47353, NM(2413), SITE(57796))) ? TX(4163) : TX(4162))})})}; call(G.tins_2464, undefined, t89528, uint32_t(2)); });
return undefined;
}
// function 177250
Value w6067(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47425 = c[0]; 
return ({ const Value t89539[] = {p3_47425, Value(5.0)}; call(G.lying_2426, undefined, t89539, uint32_t(2)); });
}
// lift3 177702
Value f6092(Value p_47508, Value G23_47509, Value up6_47510, Value near14_47511) { Globals& G = *now_; 
double top3_47512 = Jmax(0.06, (num(add(up6_47510, get(G23_47509, NM(796), SITE(57930)))) - 0.13)); double a2_47513 = (truthy(near14_47511) ? 0.0 : 0.05); Value c2_47514 = (truthy(near14_47511) ? TX(4198) : TX(421)); double y_47515 = (truthy(near14_47511) ? 0.0 : 0.02);
(void)({ const Value t89726 = p_47508; ({ const Value t89727[] = {Value((num(get(G23_47509, NM(186), SITE(57931))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1840), Value(1.0)}; invoke(t89726, NM(61), SITE(57932), t89727, uint32_t(6)); }); });
if (less(up6_47510, Value(0.02), 1)) {
(void)({ const Value t89728 = p_47508; ({ const Value t89729[] = {Value(((num(get(G23_47509, NM(186), SITE(57933))) - 0.065) + a2_47513)), Value(y_47515), Value(0.13), Value((top3_47512 - 0.05)), ({ const Value t89730 = p_47508; ({ const Value t89731[] = {Value((num(get(G23_47509, NM(186), SITE(57934))) - 0.065)), Value(0.0), add(get(G23_47509, NM(186), SITE(57935)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near14_47511) ? TX(4199) : TX(4200))}), listed({Value(0.35), (truthy(near14_47511) ? TX(4201) : TX(4202))}), listed({Value(1.0), (truthy(near14_47511) ? TX(4203) : TX(23))})}; invoke(t89730, NM(127), SITE(57936), t89731, uint32_t(7)); }); })}; invoke(t89728, NM(61), SITE(57937), t89729, uint32_t(5)); }); });
}
if (less(up6_47510, Value(0.3), 1)) {
(void)({ const Value t89732 = p_47508; ({ const Value t89733[] = {TX(4204), get(G23_47509, NM(186), SITE(57938)), Value((top3_47512 - 0.03)), Value(0.05), TX(376), TX(11), Value(600.0)}; invoke(t89732, NM(174), SITE(57939), t89733, uint32_t(7)); }); });
}
const Value t89736 = listOf(listed({Value(({ Value t89734 = get(G23_47509, NM(186), SITE(57940)); (num(t89734) - Jmin(0.92, (num(get(G23_47509, NM(435), SITE(57941))) * 0.33))); })), ({ Value t89735 = get(G23_47509, NM(186), SITE(57942)); add(t89735, Value(Jmin(0.92, (num(get(G23_47509, NM(435), SITE(57943))) * 0.33)))); })})); Value s2_47516 = element(t89736, 0.0); Value e_47517 = element(t89736, 1.0);
(void)({ const Value t89737 = p_47508; ({ const Value t89738[] = {Value((num(s2_47516) - 0.05)), Value((top3_47512 - 0.075)), Value(((num(e_47517) - num(s2_47516)) + 0.1)), Value(0.085), (truthy(near14_47511) ? TX(4205) : TX(4206)), Value(1.0), Value(0.015)}; invoke(t89737, NM(61), SITE(57944), t89738, uint32_t(7)); }); });
if (less(up6_47510, Value(0.02), 1)) {
for (Walk t89739(listed({s2_47516, e_47517})); t89739.next();) { Value q2_47518 = t89739.now();
{
(void)({ const Value t89740 = p_47508; ({ const Value t89741[] = {Value((num(q2_47518) - 0.035)), Value(top3_47512), Value(0.07), Value(Jmax(0.02, ((num(add(up6_47510, get(G23_47509, NM(796), SITE(57945)))) - top3_47512) - 0.02))), TX(1840)}; invoke(t89740, NM(61), SITE(57946), t89741, uint32_t(5)); }); });
(void)({ const Value t89742 = p_47508; ({ const Value t89743[] = {Value((num(q2_47518) - 0.06)), Value((num(add(up6_47510, get(G23_47509, NM(796), SITE(57947)))) - 0.035)), Value(0.12), Value(0.035), TX(672), Value(1.0), Value(0.01)}; invoke(t89742, NM(61), SITE(57948), t89743, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t89745 = ({ const Value t89744 = near14_47511; !truthy(t89744) ? t89744 : Value(equal(get(G23_47509, NM(83), SITE(57949)), TX(772))); }); !truthy(t89745) ? t89745 : Value(less(up6_47510, Value(0.02), 1)); }))) {
for (Walk t89746(listed({listed({Value((num(get(get(G23_47509, NM(149), SITE(57950)), NM(7), SITE(57951))) - 0.2)), Value((num(get(G23_47509, NM(227), SITE(57952))) * 0.6)), e_47517}), listed({add(get(get(G23_47509, NM(158), SITE(57953)), NM(7), SITE(57954)), Value(0.2)), Value((num(get(G23_47509, NM(227), SITE(57955))) * 0.56)), s2_47516})})); t89746.next();) { const Value t89747 = listOf(t89746.now()); Value a3_47519 = element(t89747, 0.0); Value b_47520 = element(t89747, 1.0); Value q2_47521 = element(t89747, 2.0);
{
Value y2_47522 = add(up6_47510, b_47520); double m3_47523 = 0.42; Value X_47524 = ({ const Value t89748[] = {a3_47519, q2_47521, Value(m3_47523)}; call(G.mix17_6029, undefined, t89748, uint32_t(3)); }); Value Y_47525 = ({ const Value t89749[] = {y2_47522, Value((top3_47512 - 0.02)), Value(m3_47523)}; call(G.mix17_6029, undefined, t89749, uint32_t(3)); }); double r4_47526 = ({ double t89750 = ((top3_47512 - 0.02) - num(y2_47522)); std::atan2(t89750, (num(q2_47521) - num(a3_47519))); });
(void)({ const Value t89751 = p_47508; ({ const Value t89752[] = {listed({listed({a3_47519, y2_47522}), listed({q2_47521, Value((top3_47512 - 0.02))})}), TX(4207), Value(0.036)}; invoke(t89751, NM(117), SITE(57956), t89752, uint32_t(3)); }); });
(void)({ const Value t89753 = p_47508; ({ const Value t89754[] = {listed({listed({a3_47519, y2_47522}), listed({q2_47521, Value((top3_47512 - 0.02))})}), TX(4208), Value(0.024)}; invoke(t89753, NM(117), SITE(57957), t89754, uint32_t(3)); }); });
(void)({ const Value t89755 = p_47508; ({ const Value t89756[] = {X_47524, Y_47525, Value(function(w6093, "", 1, {}, 2)), Value(r4_47526)}; invoke(t89755, NM(664), SITE(57958), t89756, uint32_t(4)); }); });
(void)({ const Value t89757 = p_47508; ({ const Value t89758[] = {a3_47519, y2_47522, Value(0.014), TX(1864), Value(0.7)}; invoke(t89757, NM(171), SITE(57959), t89758, uint32_t(5)); }); });
(void)({ const Value t89759 = p_47508; ({ const Value t89760[] = {q2_47521, Value((top3_47512 - 0.02)), Value(0.014), TX(1864), Value(0.7)}; invoke(t89759, NM(171), SITE(57960), t89760, uint32_t(5)); }); });
}
}
}
return undefined;
}
// down3 178099
Value f6116(Value c2_47621, Value what_47622) { Globals& G = *now_; 
const Value t89953 = c2_47621; needObject(t89953); Value G23_47623 = get(t89953, NM(703), SITE(58100)); Value up6_47624 = ({ const Value t89954[] = {G23_47623}; call(G.heightFor_6066, undefined, t89954, uint32_t(1)); }); Value X_47625 = ({ const Value t89955[] = {get(G23_47623, NM(476), SITE(58101)), Value((num(get(G23_47623, NM(186), SITE(58102))) - 1.1)), add(get(G23_47623, NM(186), SITE(58103)), Value(1.1))}; call(G.clamp46_6059, undefined, t89955, uint32_t(3)); }); double d_47626 = (({ Value t89956 = get(G23_47623, NM(476), SITE(58104)); less(t89956, get(G23_47623, NM(186), SITE(58105)), 1); }) ? (-1.0) : 1.0); double y02_47627 = (num(add(up6_47624, get(G23_47623, NM(796), SITE(58106)))) - 0.03); double y12_47628 = 0.19; Value x_47629 = add(X_47625, Value((d_47626 * 0.66))); bool clu_47630 = equal(what_47622, TX(3006)); double s2_47631 = (equal(what_47622, TX(3005)) ? 1.0 : 0.0);
return made(SHAPE(1005), {what_47622, listed({add(X_47625, Value((d_47626 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t89957 = get(c2_47621, NM(1477), SITE(58107)); truthy(t89957) ? t89957 : get(c2_47621, NM(425), SITE(58108)); }), what_47622})}), listed({listed({Value(0.02), TX(4241)}), listed({Value(0.92), TX(4242), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(650)}), listed({Value(3.8), TX(650)}), listed({Value(4.22), TX(4241)})}), Value(function(w6117, "at", 1, {Value(y02_47627), Value(y12_47628), c2_47621, x_47629, Value(d_47626), X_47625, up6_47624, G23_47623, Value(clu_47630)}, 0))});
}
// at 179075
Value w6224(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47979 = num(c.fn->held_()[0]); const Value clear2_47980 = c.fn->held_()[1]; const Value far8_47981 = c.fn->held_()[2]; const Value d_47978 = c.fn->held_()[3]; const Value mx_47982 = c.fn->held_()[4]; const Value G23_47973 = c.fn->held_()[5]; const Value i1_47974 = c.fn->held_()[6]; const Value i2_47975 = c.fn->held_()[7]; const Value H1_47976 = c.fn->held_()[8]; const Value H22_47977 = c.fn->held_()[9];  Value t_47986 = c[0]; 
bool old3_47987 = less(t_47986, Value(3.75), 0); Value y_47988 = (old3_47987 ? ({ const Value t90751[] = {Value(y02_47979), clear2_47980, ({ const Value t90752[] = {t_47986, Value(0.3), Value(2.1)}; call(G.S35_6077, undefined, t90752, uint32_t(3)); })}; call(G.mix21_6073, undefined, t90751, uint32_t(3)); }) : ({ const Value t90753[] = {clear2_47980, Value(y02_47979), ({ const Value t90754[] = {t_47986, Value(5.4), Value(7.0)}; call(G.S35_6077, undefined, t90754, uint32_t(3)); })}; call(G.mix21_6073, undefined, t90753, uint32_t(3)); })); double dx_47989 = (old3_47987 ? (1.5 * num(({ const Value t90755[] = {t_47986, Value(2.3), Value(3.7)}; call(G.S35_6077, undefined, t90755, uint32_t(3)); }))) : (less(t_47986, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t90756[] = {t_47986, Value(3.8), Value(5.3)}; call(G.S35_6077, undefined, t90756, uint32_t(3)); })))) : (1.2 * num(({ const Value t90757[] = {t_47986, Value(7.5), Value(8.6)}; call(G.S35_6077, undefined, t90757, uint32_t(3)); }))))); Value pull2_47990 = ({ const Value t90760 = ({ const Value t90758[] = {t_47986, Value(0.3), Value(2.1)}; call(G.on5_6078, undefined, t90758, uint32_t(3)); }); truthy(t90760) ? t90760 : ({ const Value t90759[] = {t_47986, Value(5.4), Value(7.0)}; call(G.on5_6078, undefined, t90759, uint32_t(3)); }); }); Value a2_47991 = add(far8_47981, Value((num(d_47978) * 0.07))); Value turn8_47992 = ({ const Value t90761[] = {t_47986, Value(9.7), Value(10.6)}; call(G.on5_6078, undefined, t90761, uint32_t(3)); }); bool run9_47993 = less(t_47986, Value(10.6), 1);
Value m3_47994 = undefined;
if (less(t_47986, Value(8.7), 0)) {
{
(void)(m3_47994 = made(SHAPE(1012), {TX(3159), add(mx_47982, Value((truthy(pull2_47990) ? 0.0 : ({ double t90763 = (num(d_47978) * 0.2); (t90763 * num(({ const Value t90762[] = {Value(dx_47989), Value(0.0), Value(1.0)}; call(G.S35_6077, undefined, t90762, uint32_t(3)); }))); })))), Value((-num(d_47978))), t_47986, TX(4391)}));
if (truthy(pull2_47990)) {
(void)({ const Value t90764[] = {m3_47994, a2_47991, t_47986}; call(G.haul3_6130, undefined, t90764, uint32_t(3)); });
}
}
} else {
(void)(m3_47994 = ({ Value t90765 = listed({listed({Value(8.7), add(far8_47981, Value((num(d_47978) * 0.55))), TX(4391)}), listed({Value(9.0), add(far8_47981, Value((num(d_47978) * 0.55))), TX(272), made(SHAPE(1028), {Value(1.0)})}), listed({Value(9.7), add(far8_47981, Value((num(d_47978) * 1.3))), TX(272)}), listed({Value(10.7), add(far8_47981, Value((num(d_47978) * 1.3))), TX(272)}), listed({Value(11.4), add(far8_47981, Value((num(d_47978) * 1.3))), TX(1428)})}); f6113(t_47986, TX(3159), t90765, made(SHAPE(273), {Value((-num(d_47978)))})); }));
}
double gx_47995 = ({ Value t90766 = get(G23_47973, NM(186), SITE(58523)); (num(t90766) - (num(d_47978) * 0.9)); }); Value g_47996 = ({ Value t90767 = (less(t_47986, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_47995), TX(1396)})}) : listed({listed({Value(7.1), Value(gx_47995), TX(1396)}), listed({Value(8.9), Value(gx_47995), TX(500), Value(object())}), listed({Value(9.6), Value((gx_47995 - (num(d_47978) * 0.6))), TX(272)}), listed({Value(11.3), Value((gx_47995 - (num(d_47978) * 0.6))), TX(1428)})})); f6113(t_47986, TX(3636), t90767, made(SHAPE(1029), {d_47978, Value(1.0)})); });
return made(SHAPE(1030), {made(SHAPE(1031), {Value(less(t_47986, Value(8.7), 0)), Value(less(t_47986, Value(7.2), 0)), Value((truthy(turn8_47992) ? (std::sin((num(t_47986) * 24.0)) * 0.018) : (run9_47993 ? ({ double t90768 = (std::sin((num(t_47986) * 61.0)) * 0.012); (t90768 * (1.0 + (2.0 * std::exp(((-(num(t_47986) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_47993)}), Value(less(t_47986, Value(8.7), 0)), listed({m3_47994, g_47996}), (less(t_47986, Value(8.7), 0) ? listed({({ const Value t90769[] = {G23_47973, (old3_47987 ? i1_47974 : (less(t_47986, Value(7.2), 0) ? i2_47975 : ({ 0.0; undefined; }))), y_47988, ({ Value t90770 = get(G23_47973, NM(2148), SITE(58524)); add(t90770, Value((num(d_47978) * dx_47989))); }), (old3_47987 ? H1_47976 : H22_47977), t_47986, Value((truthy(pull2_47990) ? 1.0 : 0.0)), made(SHAPE(1032), {Value((0.03 * std::sin((num(t_47986) * 4.0)))), Value((old3_47987 && equal(i1_47974, ({ const Value t90771[] = {get(G23_47973, NM(495), SITE(58525))}; call(G.bodyOf_127, undefined, t90771, uint32_t(1)); }))))}), d_47978}; call(G.slung_6129, undefined, t90769, uint32_t(9)); })}) : Value(array())), (truthy(pull2_47990) ? listed({({ const Value t90772[] = {({ Value t90773 = get(G23_47973, NM(2148), SITE(58526)); add(t90773, Value((num(d_47978) * 0.1))); }), a2_47991, t_47986}; call(G.handchain_6132, undefined, t90772, uint32_t(3)); })}) : Value(array())), (run9_47993 ? made(SHAPE(929), {Value((num(t_47986) - 10.6))}) : null)});
}
// function 179384
Value w6235(const Call& c) { (void)c;   const Value R6_48037 = c.fn->held_()[0];  Value q2_48068 = c[0]; 
return Value((num(q2_48068) * (0.68 + (0.4 * num(call(R6_48037, undefined, nullptr, uint32_t(0)))))));
}
// function 180113
Value w6278(const Call& c) { (void)c;     Value p3_48223 = c[0]; 
return Value(0.0);
}
// function 180891
Value w6357(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_48406 = c.fn->held_()[0]; const Value i_48413 = c.fn->held_()[1]; const Value j_48414 = c.fn->held_()[2];  Value q2_48416 = c[0]; Value k_48417 = c[1]; 
return (truthy(k_48417) ? ({ Value t92196 = ({ const Value t92195[] = {element(element(Q6_48406, i_48413), 1.0), element(element(Q6_48406, j_48414), 1.0), Value(0.3)}; call(G.mix24_6209, undefined, t92195, uint32_t(3)); }); add(t92196, Value((truthy(i_48413) ? 0.02 : 0.01))); }) : q2_48416);
}
// at 181610
Value w6425(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48603 = c.fn->held_()[0]; const bool v_48602 = truthy(c.fn->held_()[1]); const Value d_48599 = c.fn->held_()[2]; const Value G23_48601 = c.fn->held_()[3];  Value t_48607 = c[0]; 
Value y_48608 = ({ Value t92649 = listed({listed({Value(0.0), X_48603, TX(500)}), listed({Value(1.4), X_48603, (v_48602 ? TX(1563) : TX(1382))}), listed({Value(4.6), X_48603, TX(1442)})}); f6113(t_48607, TX(3154), t92649, made(SHAPE(273), {Value((-1.0))})); }); Value m3_48609 = ({ Value t92650 = listed({listed({Value(0.0), add(X_48603, Value(0.85)), TX(1396)})}); f6113(t_48607, TX(3160), t92650, made(SHAPE(273), {Value((-1.0))})); });
(void)({ const Value t92651 = made(SHAPE(1065), {Value(((less(t_48607, Value(3.0), 1) && less(t_48607, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_48607) * 4.0)))) : 0.0))}); set(m3_48609, NM(876), t92651, SITE(59544)); t92651; });
if ((equal(get(d_48599, NM(152), SITE(59545)), TX(2747)) || equal(get(d_48599, NM(152), SITE(59546)), TX(4699)))) {
return ({ Obj* t92652 = object(4); t92652->put(NM(2427), null); t92652->put(NM(2425), listed({m3_48609, y_48608})); copyInto(t92652, ({ const Value t92653[] = {d_48599, G23_48601, t_48607, Value(equal(get(d_48599, NM(152), SITE(59547)), TX(4699)))}; call(G.dead_6242, undefined, t92653, uint32_t(4)); })); t92652->put(NM(1175), Value(function(w6426, "fx", 2, {d_48599, G23_48601, t_48607}, 2))); Value{t92652}; });
}
return made(SHAPE(1066), {null, listed({m3_48609, y_48608}), ({ Obj* t92654 = object(4); t92654->put(NM(164), Value((v_48602 ? 1.0 : 0.0))); t92654->put(NM(294), Value(!v_48602)); copyInto(t92654, (v_48602 ? Value(object()) : ({ const Value t92655[] = {d_48599}; call(G.lying4_6237, undefined, t92655, uint32_t(1)); }))); t92654->put(NM(2449), Value((v_48602 ? 0.0 : (0.012 * std::sin((num(t_48607) * 34.0)))))); Value{t92654}; }), listed({({ const Value t92656[] = {d_48599, G23_48601, Value(G.CHIN_6235)}; call(G.ghost_6239, undefined, t92656, uint32_t(3)); })}), listed({Value(function(w6427, "", 1, {Value(v_48602), G23_48601, t_48607}, 2))})});
}
// x 181684
double f6452(Value t_48695) { Globals& G = *now_; 
return ((-9.0) * ({ double t92761 = (1.0 - (num(({ const Value t92759[] = {Value(Jmin(1.0, (num(t_48695) / 4.4)))}; call(G.ease22_6211, undefined, t92759, uint32_t(1)); })) * 0.2)); (t92761 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92760[] = {Value((num(t_48695) / 4.4))}; call(G.clamp50_6210, undefined, t92760, uint32_t(1)); }))), 2.0)))); }));
}
// seeded2 183285
Value f6665(double s2_49515_p) { Box* s2_49515 = box(Value(s2_49515_p)); 
return Value(function(w6666, "", 0, {Value(reinterpret_cast<uint64_t>(s2_49515), 0)}, 2));
}
// function 189569
Value w6783(const Call& c) { (void)c;   const Value f3_50005 = c.fn->held_()[0]; const Value o_50004 = c.fn->held_()[1];  Value p4_50027 = c[0]; 
return f6775(p4_50027, f3_50005, o_50004);
}
// function 194263
Value w6832(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50168 = c.fn->held_()[0]; Box* n3_50169 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t95692 = call(G.mutedHere_6811, undefined, nullptr, uint32_t(0)); !truthy(t95692) ? t95692 : ({ const Value t95690 = G.host4_6763; ({ const Value t95691[] = {TX(3009), made(SHAPE(1211), {Value(26.0), Value((num(own9_50168) * (1.0 - (num(n3_50169->v) / 6.0))))})}; invoke(t95690, NM(2538), SITE(61801), t95691, uint32_t(2)); }); }); });
}
// endHeat 196947
Value f6889() { Globals& G = *now_; 
if (!truthy(get(G.tour_7099, NM(2539), SITE(62740)))) {
return undefined;
}
(void)(G.overAt_7124 = ({ const Value t96607 = global(NM(218), SITE(62741)); invoke(t96607, NM(219), SITE(62742), nullptr, uint32_t(0)); }));
if (truthy(get(get(G.evening2_7018, NM(695), SITE(62743)), NM(220), SITE(62744)))) {
(void)({ const Value t96608 = get(G.evening2_7018, NM(695), SITE(62745)); invoke(t96608, NM(1144), SITE(62746), nullptr, uint32_t(0)); });
}
(void)({ Value t96611 = G.tour_7099; ({ const Value t96610 = ({ const Value t96609 = null; set(G.HUD_71, NM(2539), t96609, SITE(62747)); t96609; }); set(t96611, NM(2539), t96610, SITE(62748)); t96610; }); });
(void)({ const bool t96612 = false; set(G.host4_6763, NM(2604), Value(t96612), SITE(62749)); t96612; });
if (!truthy(get(G.S43_6782, NM(680), SITE(62750)))) {
{
(void)({ Value t96615 = G.S43_6782; ({ const Value t96614 = ({ const Value t96613 = global(NM(218), SITE(62751)); invoke(t96613, NM(219), SITE(62752), nullptr, uint32_t(0)); }); set(t96615, NM(2545), t96614, SITE(62753)); t96614; }); });
(void)({ const Value t96616 = G.host4_6763; ({ const Value t96617[] = {TX(3518)}; invoke(t96616, NM(2538), SITE(62754), t96617, uint32_t(1)); }); });
if (truthy(({ const bool t96619 = equal(get(get(G.S43_6782, NM(2547), SITE(62755)), NM(2548), SITE(62756)), Value(2.0)); !t96619 ? Value(t96619) : ({ Value t96618 = get(G.S43_6782, NM(504), SITE(62757)); element(t96618, get(G.S43_6782, NM(495), SITE(62758))); }); }))) {
(void)({ const Value t96621 = ({ Value t96620 = get(G.S43_6782, NM(504), SITE(62759)); element(t96620, get(G.S43_6782, NM(495), SITE(62760))); }); ({ const Value t96622[] = {Value(function(w6890, "", 2, {}, 2))}; invoke(t96621, NM(21), SITE(62761), t96622, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.onGrid2_6836, NM(1572), SITE(62762)))) {
{
(void)({ Value t96625 = G.onGrid2_6836; ({ const double t96624 = ({ const double t96623 = 0.0; set(G.onGrid2_6836, NM(735), Value(t96623), SITE(62763)); t96623; }); set(t96625, NM(1572), Value(t96624), SITE(62764)); t96624; }); });
(void)call(G.pedals_6837, undefined, nullptr, uint32_t(0));
}
}
if ((less(({ Value t96626 = G.tanks_6804; element(t96626, get(G.S43_6782, NM(495), SITE(62765))); }), Value(0.0), 1) && !truthy(get(G.S43_6782, NM(680), SITE(62766))))) {
(void)({ const Value t96627 = G.host4_6763; ({ const Value t96628[] = {TX(3009), made(SHAPE(1211), {Value(13.0), ({ Value t96629 = G.tanks_6804; element(t96629, get(G.S43_6782, NM(495), SITE(62767))); })})}; invoke(t96627, NM(2538), SITE(62768), t96628, uint32_t(2)); }); });
}
(void)({ const Value t96630 = get(G.body2_6756, NM(18), SITE(62769)); ({ const Value t96631[] = {TX(5200)}; invoke(t96630, NM(2592), SITE(62770), t96631, uint32_t(1)); }); });
for (Walk t96632(listed({TX(5065), TX(5066)})); t96632.next();) { Value q2_50352 = t96632.now();
(void)({ const bool t96634 = true; set(({ const Value t96633[] = {q2_50352}; call(G.__6755, undefined, t96633, uint32_t(1)); }), NM(1162), Value(t96634), SITE(62771)); t96634; });
}
(void)({ const Value t96635 = G.tour_7099; invoke(t96635, NM(2605), SITE(62772), nullptr, uint32_t(0)); });
(void)({ const double t96636 = 0.0; set(G.tour_7099, NM(1823), Value(t96636), SITE(62773)); t96636; });
(void)f6871();
return undefined;
}
Value w6889(const Call& c) { (void)c;  return Value(f6889()); }
// function 539
Value w6999(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50673 = c.fn->held_()[0];  Value c2_50674 = c[0]; 
return Value(!truthy(({ const Value t98394 = ({ const bool t98390 = equal(element(c2_50674, 0.0), TX(5414)); !t98390 ? Value(t98390) : ({ const Value t98388 = G.DRY_5; ({ const Value t98389[] = {get(car3_50673, NM(495), SITE(64714))}; invoke(t98388, NM(84), SITE(64715), t98389, uint32_t(1)); }); }); }); truthy(t98394) ? t98394 : ({ const bool t98393 = equal(element(c2_50674, 0.0), TX(5416)); !t98393 ? Value(t98393) : ({ const Value t98391 = G.AIR_4; ({ const Value t98392[] = {get(car3_50673, NM(495), SITE(64716))}; invoke(t98391, NM(84), SITE(64717), t98392, uint32_t(1)); }); }); }); })));
}
// there 676
Value w7017(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(64819)), NM(6), SITE(64820)), NM(105), SITE(64821)), NM(603), SITE(64822)), TX(2385)));
}
// function 992
Value w7089(const Call& c) { (void)c;   const Value k_51002 = c.fn->held_()[0];  Value c2_51003 = c[0]; 
return Value(equal(get(c2_51003, NM(152), SITE(65402)), k_51002));
}
// wide4 1110
Value f7105(Value v_51079, Value dec_51075, double dot4_51072, double minus_51073, double n3_51071) { Globals& G = *now_; 
Value s2_51080 = ({ const Value t99227[] = {v_51079, dec_51075}; call(G.fix_32, undefined, t99227, uint32_t(2)); });
return ({ const Value t99229 = ({ Arr* t99228 = array(1); spread(t99228, s2_51080); Value{t99228}; }); ({ const Value t99230[] = {Value(function(w7106, "", 2, {Value(dot4_51072), Value(minus_51073), Value(n3_51071)}, 2)), Value(0.0)}; invoke(t99229, NM(132), SITE(65487), t99230, uint32_t(2)); }); });
}
// function 1330
Value w7131(const Call& c) { Globals& G = *now_; (void)c;   const double base11_51237 = num(c.fn->held_()[0]); const Value w_51232 = c.fn->held_()[1]; const bool two11_51234 = truthy(c.fn->held_()[2]); const Value h4_51233 = c.fn->held_()[3];  Value q2_51245 = c[0]; 
(void)({ const Value t99616 = get(G.C_30, NM(49), SITE(65806)); set(q2_51245, NM(27), t99616, SITE(65807)); t99616; });
(void)({ const Value t99617 = q2_51245; ({ const Value t99618[] = {Value(0.0), Value(base11_51237), w_51232, Value(1.0)}; invoke(t99617, NM(46), SITE(65808), t99618, uint32_t(4)); }); });
Value marks5_51246 = (two11_51234 ? listed({listed({Value(0.0), TX(3002)}), listed({Value(0.5), TX(80)}), listed({Value(1.0), TX(3002)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two11_51234) {
(void)({ const Value t99619 = listed({TX(5474), TX(5475), TX(2823), TX(4240)}); ({ const Value t99620[] = {Value(function(w7132, "", 2, {q2_51245, w_51232, h4_51233}, 2))}; invoke(t99619, NM(21), SITE(65809), t99620, uint32_t(1)); }); });
}
for (Walk t99621(marks5_51246); t99621.next();) { const Value t99622 = listOf(t99621.now()); Value f3_51249 = element(t99622, 0.0); Value n4_51250 = element(t99622, 1.0);
{
(void)({ const Value t99623 = TX(357); set(q2_51245, NM(27), t99623, SITE(65810)); t99623; });
if (truthy(({ const Value t99624 = f3_51249; !truthy(t99624) ? t99624 : Value(less(f3_51249, Value(1.0), 0)); }))) {
(void)({ const Value t99625 = q2_51245; ({ const Value t99626[] = {Value((num(w_51232) * num(f3_51249))), Value(0.0), Value(1.0), Value(base11_51237)}; invoke(t99625, NM(46), SITE(65811), t99626, uint32_t(4)); }); });
}
(void)({ const Value t99627[] = {q2_51245, n4_51250, ({ const Value t99628[] = {Value(({ double t99629 = (num(f3_51249) * num(w_51232)); (t99629 + (truthy(f3_51249) ? 0.0 : 0.0)); })), Value(0.0), w_51232}; call(G.clamp_34, undefined, t99628, uint32_t(3)); }), Value((num(h4_51233) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65812)), (equal(f3_51249, Value(0.0)) ? TX(13) : (equal(f3_51249, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_60, undefined, t99627, uint32_t(7)); });
}
}
return undefined;
}
// back 1665
Value w7181(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51355 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4]; const Value figured_51372 = c.fn->held_()[5]; const Value LEAN0_51362 = c.fn->held_()[6];  Value p_51503 = c[0]; Value S44_51504 = c[1]; Value D11_51505 = c[2]; 
Value I2_51506 = get(self, NM(1298), SITE(66126)); Value dim15_51507 = TX(5573);
(void)({ const Value t100046 = p_51503; ({ const Value t100047[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5574), TX(5575), Value(1.4)}; invoke(t100046, NM(581), SITE(66127), t100047, uint32_t(5)); }); });
(void)({ const Value t100048 = p_51503; ({ const Value t100049[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5526), TX(5576)}; invoke(t100048, NM(476), SITE(66128), t100049, uint32_t(7)); }); });
(void)({ const Value t100050 = p_51503; ({ const Value t100051[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5526), TX(5576)}; invoke(t100050, NM(476), SITE(66129), t100051, uint32_t(7)); }); });
for (Walk t100052(listed({Value((-90.0)), Value(90.0)})); t100052.next();) { Value x_51508 = t100052.now();
{
(void)({ const Value t100053 = p_51503; ({ const Value t100054[] = {x_51508, Value((-14.0)), Value(65.0), TX(5577)}; invoke(t100053, NM(349), SITE(66130), t100054, uint32_t(4)); }); });
(void)({ const Value t100055 = p_51503; ({ const Value t100056[] = {x_51508, Value((-14.0)), Value(63.6), TX(5578), TX(5579)}; invoke(t100055, NM(914), SITE(66131), t100056, uint32_t(5)); }); });
(void)({ const Value t100057 = p_51503; ({ const Value t100058[] = {x_51508, Value((-14.0)), Value(55.0), Value(14.0), TX(5580)}; invoke(t100057, NM(48), SITE(66132), t100058, uint32_t(5)); }); });
}
}
(void)({ const Value t100059 = p_51503; ({ const Value t100060[] = {S44_51504, Value(61.0), made(SHAPE(1308), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_51506, I2_51506, I2_51506}), TX(5581)})}; invoke(t100059, NM(2747), SITE(66133), t100060, uint32_t(3)); }); });
(void)({ const Value t100061 = p_51503; ({ const Value t100062[] = {S44_51504, get(S44_51504, NM(24), SITE(66134)), get(S44_51504, NM(130), SITE(66135)), Value(58.0), Value(5.4), TX(5582)}; invoke(t100061, NM(1116), SITE(66136), t100062, uint32_t(6)); }); });
(void)({ const Value t100063 = p_51503; ({ const Value t100064[] = {S44_51504, Value(42.0), Value(13.0), I2_51506, made(SHAPE(1298), {DIN3_51355, I2_51506})}; invoke(t100063, NM(2748), SITE(66137), t100064, uint32_t(5)); }); });
(void)({ const Value t100065 = p_51503; ({ const Value t100066[] = {add(TX(5583), get(S44_51504, NM(2749), SITE(66138))), Value(90.0), Value((-33.0)), Value(7.6), dim15_51507}; invoke(t100065, NM(440), SITE(66139), t100066, uint32_t(5)); }); });
(void)({ Value t100067 = f7159(D11_51505, TOP17_51364, bodyOf3_51354); f7170(p_51503, (-90.0), (-14.0), 66.0, t100067, made(SHAPE(1309), {Value(20.0), I2_51506, Value((-126.0)), Value(126.0)}), figured_51372, LEAN0_51362, U2_51353); });
(void)({ const Value t100068 = p_51503; ({ const Value t100069[] = {get(U2_51353, NM(126), SITE(66140)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_51507}; invoke(t100068, NM(440), SITE(66141), t100069, uint32_t(5)); }); });
for (Walk t100070(({ const Value t100072 = listed({Value((-48.0)), Value(14.0)}); invoke(t100072, NM(71), SITE(66142), nullptr, uint32_t(0)); })); t100070.next();) { const Value t100071 = listOf(t100070.now()); Value i_51509 = element(t100071, 0.0); Value y_51510 = element(t100071, 1.0);
{
(void)({ const Value t100073 = p_51503; ({ const Value t100074[] = {Value(0.0), y_51510, Value(25.0), TX(5577)}; invoke(t100073, NM(349), SITE(66143), t100074, uint32_t(4)); }); });
(void)({ const Value t100075 = p_51503; ({ const Value t100076[] = {Value(0.0), y_51510, Value(23.8), TX(5578), TX(5579)}; invoke(t100075, NM(914), SITE(66144), t100076, uint32_t(5)); }); });
{ double k_51511 = 0.0;
for (; (k_51511 <= 4.0); (k_51511 = (k_51511 + 1.0))) {
{
Value w_51512 = ({ const Value t100078[] = {Value(((-60.0) + (k_51511 * 30.0)))}; call(clk2_51342, undefined, t100078, uint32_t(1)); }); double c2_51513 = std::cos(num(w_51512)); double s2_51514 = std::sin(num(w_51512));
(void)({ const Value t100079 = p_51503; ({ const Value t100080[] = {((truthy(i_51509) ? (k_51511 == 4.0) : (k_51511 == 0.0)) ? TX(5581) : I2_51506), Value((truthy(Jmod(k_51511, 2.0)) ? 1.1 : 2.0)), Value((c2_51513 * 20.5)), add(y_51510, Value((s2_51514 * 20.5))), Value((c2_51513 * 15.0)), add(y_51510, Value((s2_51514 * 15.0)))}; invoke(t100079, NM(49), SITE(66145), t100080, uint32_t(6)); }); });
}
} }
(void)({ const Value t100081 = p_51503; ({ const Value t100082[] = {(truthy(i_51509) ? TX(5493) : TX(5490)), Value(0.0), add(y_51510, Value(14.0)), Value(7.0), dim15_51507, made(SHAPE(186), {Value(5.4)})}; invoke(t100081, NM(440), SITE(66146), t100082, uint32_t(6)); }); });
}
}
{ double i_51515 = 0.0;
for (; (i_51515 < 7.0); (i_51515 = (i_51515 + 1.0))) {
(void)({ const Value t100084 = p_51503; ({ const Value t100085[] = {Value(((-146.0) + (i_51515 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5518), TX(5584), Value(0.8)}; invoke(t100084, NM(476), SITE(66147), t100085, uint32_t(8)); }); });
} }
(void)({ const Value t100086 = p_51503; ({ const Value t100087[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5518), TX(5584), Value(0.8)}; invoke(t100086, NM(476), SITE(66148), t100087, uint32_t(8)); }); });
return undefined;
}
// function 2688
Value w7257(const Call& c) { (void)c;   const Value p_52029 = c.fn->held_()[0];  const Value t101579 = listOf(c[0]); Value c2_52045 = element(t101579, 0.0); Value on14_52046 = element(t101579, 1.0); Value i_52047 = c[1]; 
return ({ const Value t101580 = p_52029; ({ const Value t101581[] = {Value(((-8.0) + (num(i_52047) * 8.0))), Value(34.0), Value(2.8), (truthy(on14_52046) ? c2_52045 : TX(652))}; invoke(t101580, NM(349), SITE(67022), t101581, uint32_t(4)); }); });
}
// live 3556
Value w7337(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51348 = c.fn->held_()[0]; const Value water5_51347 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value clamp65_51344 = c.fn->held_()[3]; const Value SANS3_51356 = c.fn->held_()[4]; const Value SOFT11_51360 = c.fn->held_()[5]; const Value U2_51353 = c.fn->held_()[6];  Value p_52619 = c[0]; Value S44_52620 = c[1]; Value D11_52621 = c[2]; Value v_52622 = c[3]; 
Value t_52623 = get(v_52622, NM(174), SITE(67765)); Value N8_52624 = TX(6105); Value hub2_52625 = TX(1913);
(void)({ const Value t102885 = listed({({ const Value t102883[] = {t_52623, D11_52621}; call(fuel2_51348, undefined, t102883, uint32_t(2)); }), ({ const Value t102884[] = {t_52623}; call(water5_51347, undefined, t102884, uint32_t(1)); })}); ({ const Value t102886[] = {Value(function(w7338, "", 2, {p_52619, clk2_51342, clamp65_51344, N8_52624, hub2_52625, self}, 2))}; invoke(t102885, NM(21), SITE(67766), t102886, uint32_t(1)); }); });
(void)({ const Value t102892 = listed({listed({TX(5832), ({ const Value t102887 = get(v_52622, NM(220), SITE(67767)); !truthy(t102887) ? t102887 : Value(!truthy(get(t_52623, NM(2542), SITE(67768)))); })}), listed({TX(5832), ({ const Value t102890 = ({ const Value t102888 = get(v_52622, NM(220), SITE(67769)); !truthy(t102888) ? t102888 : get(t_52623, NM(2542), SITE(67770)); }); !truthy(t102890) ? t102890 : Value(less(({ const Value t102889 = get(t_52623, NM(2710), SITE(67771)); truthy(t102889) ? t102889 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5556), ({ const Value t102891 = get(v_52622, NM(220), SITE(67772)); !truthy(t102891) ? t102891 : Value(!!truthy(get(t_52623, NM(2711), SITE(67773)))); })}), listed({TX(5832), Value(!!truthy(get(t_52623, NM(1516), SITE(67774))))})}); ({ const Value t102893[] = {Value(function(w7339, "", 2, {p_52619}, 2))}; invoke(t102892, NM(21), SITE(67775), t102893, uint32_t(1)); }); });
(void)f7158(p_52619, get(v_52622, NM(1114), SITE(67776)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT11_51360);
(void)({ const Value t102894 = p_52619; ({ const Value t102895[] = {get(v_52622, NM(38), SITE(67777)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t102896 = v_52622; ({ const Value t102897[] = {TX(6101), TX(5843)}; invoke(t102896, NM(190), SITE(67778), t102897, uint32_t(2)); }); }), ({ Obj* t102898 = object(2); copyInto(t102898, SANS3_51356); t102898->put(NM(1961), Value(14.0)); Value{t102898}; })}; invoke(t102894, NM(2746), SITE(67779), t102895, uint32_t(6)); }); });
for (Walk t102899(listed({listed({Value((-62.0)), ({ const Value t102901[] = {Value(((-110.0) + (220.0 * num(f7163(v_52622, Value(240.0), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t102901, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t102902 = p_52619; ({ const Value t102903[] = {S44_52620, get(v_52622, NM(0), SITE(67780))}; invoke(t102902, NM(1506), SITE(67781), t102903, uint32_t(2)); }); })})})); t102899.next();) { const Value t102900 = listOf(t102899.now()); Value X_52634 = element(t102900, 0.0); Value w_52635 = element(t102900, 1.0);
{
(void)({ const Value t102904 = p_52619; ({ const Value t102905[] = {X_52634, Value(14.0), w_52635, TX(5565), Value(52.0), Value(2.6), N8_52624, Value(0.0)}; invoke(t102904, NM(1516), SITE(67782), t102905, uint32_t(8)); }); });
(void)({ const Value t102906 = p_52619; ({ const Value t102907[] = {X_52634, Value(14.0), Value(10.5), hub2_52625}; invoke(t102906, NM(349), SITE(67783), t102907, uint32_t(4)); }); });
(void)({ const Value t102908 = p_52619; ({ const Value t102909[] = {X_52634, Value(14.0), Value(10.5), Value(0.8), TX(5719)}; invoke(t102908, NM(48), SITE(67784), t102909, uint32_t(5)); }); });
}
}
return undefined;
}
// k 5300
Value f7474(double cx_53354, double cy_53355, double r4_53356, double a0_53357, double a1_53358, double n3_53359, Value red_53360, Value p_53351) { Globals& G = *now_; 
(void)({ const Value t104513 = p_53351; ({ const Value t104514[] = {Value(cx_53354), Value(cy_53355), Value(r4_53356), TX(5516)}; invoke(t104513, NM(349), SITE(68841), t104514, uint32_t(4)); }); });
(void)({ const Value t104515 = p_53351; ({ const Value t104516[] = {Value(cx_53354), Value(cy_53355), Value((r4_53356 - 0.8)), Value(1.2), TX(5882)}; invoke(t104515, NM(48), SITE(68842), t104516, uint32_t(5)); }); });
(void)({ const Value t104517 = p_53351; ({ const Value t104518[] = {Value(cx_53354), Value(cy_53355), Value((r4_53356 - 3.4)), TX(5805), TX(5698)}; invoke(t104517, NM(914), SITE(68843), t104518, uint32_t(5)); }); });
{ double i_53361 = 0.0;
for (; (i_53361 <= n3_53359); (i_53361 = (i_53361 + 1.0))) {
{
Value a2_53362 = ({ const Value t104520[] = {({ const Value t104521[] = {Value(a0_53357), Value(a1_53358), Value((i_53361 / n3_53359))}; call(G.mix_138, undefined, t104521, uint32_t(3)); })}; call(G.clk_137, undefined, t104520, uint32_t(1)); }); double c2_53363 = std::cos(num(a2_53362)); double q2_53364 = std::sin(num(a2_53362)); double l_53365 = (truthy(Jmod(i_53361, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t104522 = p_53351; ({ const Value t104523[] = {(truthy(({ const Value t104524 = red_53360; !truthy(t104524) ? t104524 : Value((i_53361 >= (n3_53359 - 1.0))); })) ? TX(5645) : TX(6267)), Value((truthy(Jmod(i_53361, 2.0)) ? 1.3 : 2.4)), Value((cx_53354 + (c2_53363 * (r4_53356 - 5.0)))), Value((cy_53355 + (q2_53364 * (r4_53356 - 5.0)))), Value((cx_53354 + (c2_53363 * ((r4_53356 - 5.0) - l_53365)))), Value((cy_53355 + (q2_53364 * ((r4_53356 - 5.0) - l_53365))))}; invoke(t104522, NM(49), SITE(68844), t104523, uint32_t(6)); }); });
}
} }
return undefined;
}
// up 5700
Value w7496(const Call& c) { (void)c;     Value f3_53506 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_53506) * 1.5)))));
}
// saying 7574
Value w7694(const Call& c) { Globals& G = *now_; (void)c;     Value i_54481 = c[0]; 
Value L5_54482 = ({ const Value t107748 = ({ Value t107746; t107746 = ({ const Value t107747 = element(G.PANELS_224, i_54481); if (t107747.none()) goto L107745; get(t107747, NM(100), SITE(71306)); }); L107745: t107746; }); truthy(t107748) ? t107748 : Value(array()); });
return made(SHAPE(1387), {({ const Value t107753 = ({ const Value t107749 = G.SAYS_SPEED_220; ({ const Value t107750[] = {i_54481}; invoke(t107749, NM(443), SITE(71307), t107750, uint32_t(1)); }); }); truthy(t107753) ? t107753 : ({ const Value t107751 = L5_54482; ({ const Value t107752[] = {Value(function(w7695, "", 1, {}, 2))}; invoke(t107751, NM(73), SITE(71308), t107752, uint32_t(1)); }); }); }), Value(!truthy(({ const Value t107754 = G.NO_GEAR_221; ({ const Value t107755[] = {i_54481}; invoke(t107754, NM(443), SITE(71309), t107755, uint32_t(1)); }); }))), ({ const Value t107758 = ({ const Value t107756 = L5_54482; ({ const Value t107757[] = {Value(function(w7696, "", 1, {}, 2))}; invoke(t107756, NM(16), SITE(71310), t107757, uint32_t(1)); }); }); ({ const Value t107759[] = {global(NM(332), SITE(71311))}; invoke(t107758, NM(70), SITE(71312), t107759, uint32_t(1)); }); })});
}
// function 8006
Value w7733(const Call& c) { (void)c;     Value c2_54630 = c[0]; 
return Value((!truthy(get(c2_54630, NM(150), SITE(71549))) && (equal(get(c2_54630, NM(152), SITE(71550)), TX(5463)) || equal(get(c2_54630, NM(152), SITE(71551)), TX(54)))));
}
// trailOf 9953
Value w7928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55487 = c[0]; Value o_55488 = c[1]; Value x_55489 = c[2]; Value y_55490 = c[3]; Value m3_55491 = c[4]; Value lit8_55492 = c[5]; 
if (((less(get(o_55488, NM(85), SITE(73445)), Value(8.0), 1) && less(get(o_55488, NM(296), SITE(73446)), Value(14.0), 1)) && less(get(get(K2_55487, NM(501), SITE(73447)), NM(754), SITE(73448)), Value(0.3), 0))) {
(void)({ const Value t110176 = self; ({ const Value t110177[] = {K2_55487, Value(({ Value t110179 = get(o_55488, NM(103), SITE(73449)); (num(t110179) - (({ Value t110178 = get(o_55488, NM(370), SITE(73450)); (num(t110178) * num(get(o_55488, NM(85), SITE(73451)))); }) * 0.5)); })), Value(({ Value t110180 = get(o_55488, NM(296), SITE(73452)); (num(t110180) * num(get(o_55488, NM(370), SITE(73453)))); })), Value(5.0), Value(({ double t110181 = (num(get(K2_55487, NM(116), SITE(73454))) / num(m3_55491)); (t110181 - num(get(K2_55487, NM(587), SITE(73455)))); })), Value(0.5)}; invoke(t110176, NM(2878), SITE(73456), t110177, uint32_t(6)); }); });
}
const Value t110182 = K2_55487; needObject(t110182); Value c2_55493 = get(t110182, NM(186), SITE(73457)); Value css12_55494 = get(t110182, NM(555), SITE(73458)); Value L5_55495 = get(t110182, NM(207), SITE(73459));
if (((!truthy(lit8_55492) || !truthy(get(self, NM(1584), SITE(73460)))) || less(get(L5_55495, NM(65), SITE(73461)), Value(0.25), 0))) {
return undefined;
}
double rel_55496 = ({ Value t110184 = get(K2_55487, NM(1523), SITE(73462)); (num(t110184) - ({ Value t110183 = get(o_55488, NM(370), SITE(73463)); (num(t110183) * num(get(o_55488, NM(296), SITE(73464)))); })); }); Value l_55497 = ({ const Value t110185[] = {Value(((rel_55496 * num(get(self, NM(1584), SITE(73465)))) * num(m3_55491))), Value((-170.0)), Value(170.0)}; call(G.clamp4_264, undefined, t110185, uint32_t(3)); });
if ((std::fabs(num(l_55497)) < 5.0)) {
return undefined;
}
double a2_55498 = ({ double t110187 = Jmin(0.75, num(get(L5_55495, NM(65), SITE(73466)))); (t110187 * num(({ const Value t110186[] = {Value((std::fabs(num(l_55497)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t110186, uint32_t(3)); }))); });
for (Walk t110188((less(get(o_55488, NM(370), SITE(73470)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K2_55487, NM(1449), SITE(73467)), Value(1.6)})}) : listed({listed({Value(0.49), get(K2_55487, NM(1447), SITE(73468)), Value(2.0)}), listed({Value((-0.49)), get(K2_55487, NM(1449), SITE(73469)), Value(1.4)})}))); t110188.next();) { const Value t110189 = listOf(t110188.now()); Value e_55499 = element(t110189, 0.0); Value col_55500 = element(t110189, 1.0); Value w_55501 = element(t110189, 2.0);
(void)({ const Value t110190 = self; ({ const Value t110191[] = {c2_55493, css12_55494, add(x_55489, Value((({ double t110192 = (num(get(o_55488, NM(370), SITE(73471))) * num(e_55499)); (t110192 * num(get(o_55488, NM(85), SITE(73472)))); }) * num(m3_55491)))), Value((num(y_55490) - (0.72 * num(m3_55491)))), l_55497, col_55500, Value((a2_55498 * (less(e_55499, Value(0.0), 1) ? 0.8 : 1.0))), w_55501}; invoke(t110190, NM(49), SITE(73473), t110191, uint32_t(8)); }); });
}
return undefined;
}
// span7 10047
Value f7937(double z_55599, Value s2_55569, Value PX_55566, Value box11_55574, Value dz_55565, Value f3_55564, Value right2_55575) { 
return listed({Value(((num(s2_55569) - (({ double t110413 = ({ Value t110412 = ({ const Value t110411[] = {s2_55569, Value(z_55599)}; call(PX_55566, undefined, t110411, uint32_t(2)); }); (num(t110412) - num(get(box11_55574, NM(7), SITE(73652)))); }); (t110413 * num(add(Value(z_55599), dz_55565))); }) / num(f3_55564))) - 2.0)), add(add(s2_55569, Value((({ double t110415 = (num(right2_55575) - num(({ const Value t110414[] = {s2_55569, Value(z_55599)}; call(PX_55566, undefined, t110414, uint32_t(2)); }))); (t110415 * num(add(Value(z_55599), dz_55565))); }) / num(f3_55564)))), Value(2.0))});
}
// function 10434
Value w7963(const Call& c) { (void)c;   const Value r4_55784 = c.fn->held_()[0];   
return listed({Value((num(call(r4_55784, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r4_55784, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r4_55784, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r4_55784, undefined, nullptr, uint32_t(0)))});
}
// rear 11089
Value w8047(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56166 = c[0]; 
Value d_56167 = ({ const Value t111213[] = {Value((-66.0)), Value(38.0), Value(66.0), Value(98.0)}; call(G.bx2_415, undefined, t111213, uint32_t(4)); });
(void)({ const Value t111214 = P15_56166; ({ const Value t111215[] = {d_56167, TX(120)}; invoke(t111214, NM(116), SITE(74062), t111215, uint32_t(2)); }); });
(void)({ const Value t111216[] = {P15_56166, d_56167, Value(38.0), Value(98.0)}; call(G.shade_440, undefined, t111216, uint32_t(4)); });
(void)({ const Value t111217 = P15_56166; ({ const Value t111218[] = {({ const Value t111219[] = {Value((-48.0)), Value(44.0), Value(48.0), Value(92.0)}; call(G.bx2_415, undefined, t111219, uint32_t(4)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t111217, NM(117), SITE(74063), t111218, uint32_t(4)); }); });
(void)({ const Value t111220 = P15_56166; ({ const Value t111221[] = {({ const Value t111222[] = {Value((-66.0)), Value(92.0), Value(66.0), Value(97.0)}; call(G.bx2_415, undefined, t111222, uint32_t(4)); }), G.GOLD__426}; invoke(t111220, NM(116), SITE(74064), t111221, uint32_t(2)); }); });
(void)({ const Value t111223 = P15_56166; ({ const Value t111224[] = {({ const Value t111225[] = {Value((-44.0)), Value(72.0), Value(44.0), Value(86.0)}; call(G.bx2_415, undefined, t111225, uint32_t(4)); }), G.GOLD__426, Value(0.9)}; invoke(t111223, NM(116), SITE(74065), t111224, uint32_t(3)); }); });
{ double x_56168 = (-40.0);
for (; (x_56168 < 44.0); (void)(x_56168 = (x_56168 + 10.0))) {
(void)({ const Value t111227 = P15_56166; ({ const Value t111228[] = {glue({TX(89), Value(x_56168), TX(6918), Value((x_56168 + 5.0)), TX(150), Value((x_56168 + 10.0)), TX(6919)}), Value(1.0), TX(120), Value(1.0)}; invoke(t111227, NM(117), SITE(74066), t111228, uint32_t(4)); }); });
} }
(void)({ const Value t111229[] = {P15_56166, Value(51.0), Value(60.0), Value(11.0), Value(26.0)}; call(G.lamps_438, undefined, t111229, uint32_t(5)); });
(void)({ const Value t111230 = P15_56166; ({ const Value t111231[] = {Value(0.0), Value(57.0), Value(34.0), Value(17.0)}; invoke(t111230, NM(136), SITE(74067), t111231, uint32_t(4)); }); });
return undefined;
}
// back 11634
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56353 = c[0]; 
Value d_56354 = ({ const Value t111709[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t111709, uint32_t(7)); });
(void)({ const Value t111710 = P15_56353; ({ const Value t111711[] = {d_56354, Value(0.6), TX(123), Value(0.8)}; invoke(t111710, NM(117), SITE(74200), t111711, uint32_t(4)); }); });
for (Walk t111712(listed({Value(80.0), Value(84.0), Value(88.0)})); t111712.next();) { Value y_56355 = t111712.now();
for (Walk t111713(listed({Value(6.0), Value(13.5), Value(21.0)})); t111713.next();) { Value x_56356 = t111713.now();
(void)({ const Value t111714 = P15_56353; ({ const Value t111715[] = {({ const Value t111716[] = {Value((num(x_56356) - 2.8)), y_56355, add(x_56356, Value(2.8)), add(y_56355, Value(1.5)), Value(0.7)}; call(G.bx3_445, undefined, t111716, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t111714, NM(129), SITE(74201), t111715, uint32_t(3)); }); });
}
}
(void)({ const Value t111717 = P15_56353; ({ const Value t111718[] = {({ const Value t111719[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx3_445, undefined, t111719, uint32_t(5)); }), TX(116)}; invoke(t111717, NM(116), SITE(74202), t111718, uint32_t(2)); }); });
(void)({ const Value t111720[] = {P15_56353, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(6942), Value(true), Value(3.6), TX(116)}; call(G.lam_7253, undefined, t111720, uint32_t(6)); });
(void)({ const Value t111721 = P15_56353; ({ const Value t111722[] = {({ const Value t111723[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111723, uint32_t(5)); }), TX(116)}; invoke(t111721, NM(129), SITE(74203), t111722, uint32_t(2)); }); });
return undefined;
}
// nose 13010
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56595 = c[0]; 
(void)({ const Value t113225 = P15_56595; ({ const Value t113226[] = {({ const Value t113227[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t113227, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113225, NM(116), SITE(74637), t113226, uint32_t(2)); }); });
(void)({ const Value t113228 = P15_56595; ({ const Value t113229[] = {({ const Value t113230[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t113230, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t113228, NM(127), SITE(74638), t113229, uint32_t(4)); }); });
for (Walk t113231(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t113231.next();) { const Value t113232 = listOf(t113231.now()); Value k_56598 = element(t113232, 0.0); Value x_56599 = element(t113232, 1.0);
{
(void)({ const Value t113233 = P15_56595; ({ const Value t113234[] = {({ const Value t113235[] = {x_56599, Value(280.0), Value(11.6)}; call(G.ov3_446, undefined, t113235, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113233, NM(129), SITE(74639), t113234, uint32_t(2)); }); });
(void)({ const Value t113236 = P15_56595; ({ const Value t113237[] = {({ const Value t113238[] = {x_56599, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t113238, uint32_t(3)); }), (equal(k_56598, TX(279)) ? TX(59) : TX(149))}; invoke(t113236, NM(129), SITE(74640), t113237, uint32_t(2)); }); });
(void)({ const Value t113239 = P15_56595; ({ const Value t113240[] = {({ const Value t113241[] = {x_56599, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t113241, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113239, NM(135), SITE(74641), t113240, uint32_t(4)); }); });
}
}
(void)({ const Value t113242 = P15_56595; ({ const Value t113243[] = {({ const Value t113244[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113244, uint32_t(7)); }), TX(281), Value(0.35)}; invoke(t113242, NM(116), SITE(74642), t113243, uint32_t(3)); }); });
(void)f115(P15_56595, listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}), undefined);
(void)({ const Value t113245 = P15_56595; ({ const Value t113246[] = {TX(7050), Value(3.0), TX(70), Value(1.0)}; invoke(t113245, NM(117), SITE(74643), t113246, uint32_t(4)); }); });
Value m3_56596 = ({ const Value t113247[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_444, undefined, t113247, uint32_t(10)); });
(void)({ const Value t113248 = P15_56595; ({ const Value t113249[] = {m3_56596}; invoke(t113248, NM(116), SITE(74644), t113249, uint32_t(1)); }); });
(void)({ const Value t113250 = P15_56595; ({ const Value t113251[] = {m3_56596, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.35), G.SH_453, Value(0.0)}), listed({Value(0.75), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t113250, NM(127), SITE(74645), t113251, uint32_t(4)); }); });
(void)({ const Value t113252 = P15_56595; ({ const Value t113253[] = {m3_56596, Value(0.7), TX(123), Value(0.7)}; invoke(t113252, NM(117), SITE(74646), t113253, uint32_t(4)); }); });
(void)({ const Value t113254 = P15_56595; ({ const Value t113255[] = {TX(7051), Value(0.5), TX(123), Value(0.6)}; invoke(t113254, NM(128), SITE(74647), t113255, uint32_t(4)); }); });
Value g_56597 = ({ const Value t113256[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t113256, uint32_t(5)); });
(void)({ const Value t113257[] = {P15_56595, g_56597, Value(88.0), Value(146.0)}; call(G.hole_470, undefined, t113257, uint32_t(4)); });
(void)({ const Value t113258[] = {P15_56595, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(129), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t113258, uint32_t(9)); });
(void)({ const Value t113259 = P15_56595; ({ const Value t113260[] = {g_56597, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t113259, NM(117), SITE(74648), t113260, uint32_t(4)); }); });
(void)f96(P15_56595, TX(117), Value(68.0), 114.0, 10.0, TX(119), undefined);
(void)({ const Value t113261 = P15_56595; ({ const Value t113262[] = {TX(143), ({ const Value t113263[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx3_445, undefined, t113263, uint32_t(5)); })}; invoke(t113261, NM(133), SITE(74649), t113262, uint32_t(2)); }); });
(void)({ const Value t113264 = P15_56595; ({ const Value t113265[] = {({ const Value t113266[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t113266, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113264, NM(116), SITE(74650), t113265, uint32_t(2)); }); });
(void)({ const Value t113267 = P15_56595; ({ const Value t113268[] = {({ const Value t113269[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t113269, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t113267, NM(127), SITE(74651), t113268, uint32_t(4)); }); });
(void)({ const Value t113270 = P15_56595; ({ const Value t113271[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t113270, NM(136), SITE(74652), t113271, uint32_t(4)); }); });
(void)({ const Value t113272 = P15_56595; ({ const Value t113273[] = {TX(7052), Value(2.0), TX(119), Value(1.0)}; invoke(t113272, NM(128), SITE(74653), t113273, uint32_t(4)); }); });
(void)({ const Value t113274 = P15_56595; ({ const Value t113275[] = {({ const Value t113276[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov3_446, undefined, t113276, uint32_t(4)); }), TX(119)}; invoke(t113274, NM(129), SITE(74654), t113275, uint32_t(2)); }); });
return undefined;
}
// nose 13973
Value w8279(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56743 = c[0]; 
(void)({ const Value t114113 = P15_56743; ({ const Value t114114[] = {({ const Value t114115[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx3_445, undefined, t114115, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t114113, NM(116), SITE(74891), t114114, uint32_t(3)); }); });
(void)f130(P15_56743, made(SHAPE(1425), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t114116[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114116, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t114117[] = {P15_56743, Value(92.0), Value(284.0), TX(149)}; call(G.tops_524, undefined, t114117, uint32_t(4)); });
return undefined;
}
// nose 14183
Value w8294(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56788 = c[0]; 
Value f3_56789 = ({ const Value t114352[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_444, undefined, t114352, uint32_t(4)); });
(void)({ const Value t114353 = P15_56788; ({ const Value t114354[] = {f3_56789, TX(129)}; invoke(t114353, NM(116), SITE(74970), t114354, uint32_t(2)); }); });
(void)({ const Value t114355 = P15_56788; ({ const Value t114356[] = {f3_56789, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114355, NM(127), SITE(74971), t114356, uint32_t(4)); }); });
(void)({ const Value t114357 = P15_56788; ({ const Value t114358[] = {TX(7115), Value(5.0), TX(165), Value(0.8)}; invoke(t114357, NM(117), SITE(74972), t114358, uint32_t(4)); }); });
(void)f130(P15_56788, made(SHAPE(1432), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(165), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(46.0), Value(98.0), TX(120)}), ({ const Value t114359[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114359, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t114360[] = {P15_56788, Value(58.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7257, undefined, t114360, uint32_t(5)); });
(void)({ const Value t114361[] = {P15_56788, Value(92.0), Value(274.0), TX(149)}; call(G.tops_524, undefined, t114361, uint32_t(4)); });
return undefined;
}
// rigbox 14372
Value w8303(const Call& c) { Globals& G = *now_; (void)c;     Value h4_56828 = c[0]; Value more8_56829 = c[1]; 
return f109(({ Obj* t114518 = object(9); t114518->put(NM(152), Value(0.2)); t114518->put(NM(142), G.BOX_467); t114518->put(NM(174), G.DUAL_531); t114518->put(NM(138), Value(260.0)); t114518->put(NM(175), Value(80.0)); t114518->put(NM(176), Value(26.0)); t114518->put(NM(103), ({ const Value t114519[] = {Value(129.5), h4_56828, Value(114.0), Value(2.0)}; call(G.TR_526, undefined, t114519, uint32_t(4)); })); t114518->put(NM(166), Value(function(w8304, "nose", 1, {}, 0))); copyInto(t114518, more8_56829); Value{t114518}; }));
}
// arc 23788
Value w8645(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_58098 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58099 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58094 = c.fn->held_()[2]; const Value B14_58096 = c.fn->held_()[3]; const Value P15_58097 = c.fn->held_()[4];  Value x_58125 = c[0]; Value y_58126 = c[1]; Value r4_58127 = c[2]; Value a3_58128 = c[3]; Value b2_58129 = c[4]; Value cc_58130 = c[5]; 
double d_58131 = (num(b2_58129) - num(a3_58128));
if (truthy(({ const Value t121834 = cc_58130; !truthy(t121834) ? t121834 : Value((d_58131 > 0.0)); }))) {
(void)(d_58131 = ({ double t121835 = d_58131; (t121835 - G.TAU6_678); }));
}
if ((!truthy(cc_58130) && (d_58131 < 0.0))) {
(void)(d_58131 = ({ double t121836 = d_58131; (t121836 + G.TAU6_678); }));
}
{ double i_58132 = 0.0;
for (; (i_58132 <= 8.0); (i_58132 = (i_58132 + 1.0))) {
(void)({ Value t121842 = ({ Value t121839 = add(x_58125, ox_58098->v); add(t121839, Value((num(r4_58127) * std::cos(num(add(a3_58128, Value((({ double t121838 = d_58131; (t121838 * i_58132); }) / 8.0)))))))); }); f8640(t121842, ({ Value t121841 = add(y_58126, oy_58099->v); add(t121841, Value((num(r4_58127) * std::sin(num(add(a3_58128, Value((({ double t121840 = d_58131; (t121840 * i_58132); }) / 8.0)))))))); }), B14_58096, P15_58097); });
} }
(void)({ const Value t121843 = p_58094; ({ const Value t121844[] = {add(x_58125, ox_58098->v), add(y_58126, oy_58099->v), r4_58127, a3_58128, b2_58129, cc_58130}; invoke(t121843, NM(275), SITE(77694), t121844, uint32_t(6)); }); });
return undefined;
}
// front 26018
Value w8745(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58490 = c[0]; 
Value wood5_58491 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58492 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123407 = P15_58490; invoke(t123407, NM(200), SITE(78292), nullptr, uint32_t(0)); });
(void)({ const Value t123408 = P15_58490; ({ const Value t123409[] = {({ const Value t123410[] = {Value(0.0), Value(65.0), Value(15.4), Value(8.0)}; call(G.ov4_741, undefined, t123410, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t123408, NM(116), SITE(78293), t123409, uint32_t(2)); }); });
(void)({ const Value t123411 = P15_58490; ({ const Value t123412[] = {({ const Value t123413[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123413, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t123411, NM(116), SITE(78294), t123412, uint32_t(2)); }); });
(void)({ const Value t123414 = P15_58490; ({ const Value t123415[] = {({ const Value t123416[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123416, uint32_t(4)); }), wood5_58491, Value(0.0)}; invoke(t123414, NM(116), SITE(78295), t123415, uint32_t(3)); }); });
(void)({ const Value t123417 = P15_58490; ({ const Value t123418[] = {TX(8381), Value(2.6), steel_58492, Value(1.0)}; invoke(t123417, NM(128), SITE(78296), t123418, uint32_t(4)); }); });
(void)({ const Value t123419 = P15_58490; ({ const Value t123420[] = {({ const Value t123421[] = {Value((-19.0)), Value(31.0), Value(38.0), Value(8.0), Value(1.0)}; call(G.box4_742, undefined, t123421, uint32_t(5)); }), Value(31.0), Value(39.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)})})})}; invoke(t123419, NM(135), SITE(78297), t123420, uint32_t(4)); }); });
(void)({ const Value t123422 = P15_58490; ({ const Value t123423[] = {({ const Value t123424[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123424, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58491})})}; invoke(t123422, NM(135), SITE(78298), t123423, uint32_t(4)); }); });
(void)({ const Value t123425 = P15_58490; ({ const Value t123426[] = {({ const Value t123427[] = {Value((-28.0)), Value(27.0), Value(56.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t123427, uint32_t(5)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), listed({Value(112.0), Value(78.0), Value(44.0)})}), listed({Value(1.0), listed({Value(184.0), Value(134.0), Value(80.0)})})})}; invoke(t123425, NM(135), SITE(78299), t123426, uint32_t(4)); }); });
for (Walk t123428(listed({Value((-1.0)), Value(1.0)})); t123428.next();) { Value s2_58493 = t123428.now();
{
(void)({ const Value t123429 = P15_58490; ({ const Value t123430[] = {({ const Value t123431[] = {Value(((num(s2_58493) * 13.0) - 7.0)), Value(32.0), Value(14.0), Value(19.0), Value(1.0)}; call(G.box4_742, undefined, t123431, uint32_t(5)); }), Value(32.0), Value(51.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123429, NM(135), SITE(78300), t123430, uint32_t(4)); }); });
(void)({ const Value t123432 = P15_58490; ({ const Value t123433[] = {({ const Value t123434[] = {Value((num(s2_58493) * 24.0)), Value(32.5), Value(1.4)}; call(G.ov4_741, undefined, t123434, uint32_t(3)); }), steel_58492}; invoke(t123432, NM(116), SITE(78301), t123433, uint32_t(2)); }); });
}
}
return undefined;
}
// bonnet 27052
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58638 = c[0]; 
for (Walk t125620(listed({Value((-25.0)), Value(53.0)})); t125620.next();) { Value x_58640 = t125620.now();
{
(void)({ const Value t125621 = P15_58638; ({ const Value t125622[] = {({ const Value t125623[] = {x_58640, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125623, uint32_t(5)); }), TX(116)}; invoke(t125621, NM(116), SITE(79026), t125622, uint32_t(2)); }); });
(void)({ const Value t125624 = P15_58638; ({ const Value t125625[] = {({ const Value t125626[] = {x_58640, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125626, uint32_t(5)); }), x_58640, add(x_58640, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(92)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t125624, NM(131), SITE(79027), t125625, uint32_t(4)); }); });
(void)({ const Value t125627 = P15_58638; ({ const Value t125628[] = {({ const Value t125629[] = {x_58640, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box4_742, undefined, t125629, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125627, NM(116), SITE(79028), t125628, uint32_t(2)); }); });
(void)({ const Value t125630 = P15_58638; ({ const Value t125631[] = {({ const Value t125632[] = {Value((num(x_58640) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box4_742, undefined, t125632, uint32_t(5)); }), TX(128)}; invoke(t125630, NM(116), SITE(79029), t125631, uint32_t(2)); }); });
(void)({ const Value t125633 = P15_58638; ({ const Value t125634[] = {({ const Value t125635[] = {x_58640, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125635, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125633, NM(117), SITE(79030), t125634, uint32_t(4)); }); });
}
}
Value b_58639 = ({ const Value t125636[] = {TX(8814)}; call(G.shut_739, undefined, t125636, uint32_t(1)); });
(void)({ const Value t125637 = P15_58638; ({ const Value t125638[] = {b_58639}; invoke(t125637, NM(116), SITE(79031), t125638, uint32_t(1)); }); });
(void)({ const Value t125639 = P15_58638; ({ const Value t125640[] = {b_58639, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125639, NM(127), SITE(79032), t125640, uint32_t(4)); }); });
(void)({ const Value t125641 = P15_58638; ({ const Value t125642[] = {b_58639, Value(0.5), TX(123), Value(0.7)}; invoke(t125641, NM(117), SITE(79033), t125642, uint32_t(4)); }); });
(void)({ const Value t125643 = P15_58638; ({ const Value t125644[] = {({ const Value t125645[] = {TX(8815)}; call(G.run2_740, undefined, t125645, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125643, NM(117), SITE(79034), t125644, uint32_t(4)); }); });
(void)({ const Value t125646 = P15_58638; ({ const Value t125647[] = {({ const Value t125648[] = {TX(8816)}; call(G.run2_740, undefined, t125648, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125646, NM(117), SITE(79035), t125647, uint32_t(4)); }); });
(void)({ const Value t125649 = P15_58638; ({ const Value t125650[] = {({ const Value t125651[] = {TX(8817)}; call(G.run2_740, undefined, t125651, uint32_t(1)); }), Value(0.9), TX(116), Value(1.0)}; invoke(t125649, NM(117), SITE(79036), t125650, uint32_t(4)); }); });
(void)({ const Value t125652 = P15_58638; ({ const Value t125653[] = {({ const Value t125654[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125654, uint32_t(5)); }), TX(116)}; invoke(t125652, NM(116), SITE(79037), t125653, uint32_t(2)); }); });
(void)({ const Value t125655 = P15_58638; ({ const Value t125656[] = {({ const Value t125657[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box4_742, undefined, t125657, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t125655, NM(127), SITE(79038), t125656, uint32_t(4)); }); });
(void)({ const Value t125658 = P15_58638; ({ const Value t125659[] = {({ const Value t125660[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125660, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125658, NM(117), SITE(79039), t125659, uint32_t(4)); }); });
return undefined;
}
// function 27361
Value w8805(const Call& c) { (void)c;     Value t_58711 = c[0]; 
(void)(t_58711 = ({ const Value t126113 = t_58711; invoke(t126113, NM(328), SITE(79201), nullptr, uint32_t(0)); }));
if (equal(t_58711, TX(8886))) {
return made(SHAPE(1464), {Value(true)});
}
Value m3_58712 = ({ const Value t126114 = regex(TX(8887), ""); ({ const Value t126115[] = {t_58711}; invoke(t126114, NM(553), SITE(79202), t126115, uint32_t(1)); }); });
if (!truthy(m3_58712)) {
throw Thrown{({ const Value t126116[] = {add(TX(8888), t_58711)}; call(global(NM(1616), SITE(79203)), undefined, t126116, uint32_t(1)); })};
}
const Value t126117 = listOf(m3_58712); Value where_58713 = element(t126117, 1.0); Value lamp8_58714 = element(t126117, 2.0); Value what_58715 = element(t126117, 3.0); Value w_58716 = element(t126117, 4.0); Value side8_58717 = element(t126117, 5.0); Value rest5_58718 = element(t126117, 6.0);
return made(SHAPE(1465), {where_58713, Value(!!truthy(lamp8_58714)), what_58715, Value(({ const double t126118 = num(w_58716); truthy(t126118) ? t126118 : 0.0; })), Value(!!truthy(side8_58717)), ({ const Value t126121 = ({ const Value t126119 = rest5_58718; ({ const Value t126120[] = {TX(8889)}; invoke(t126119, NM(20), SITE(79204), t126120, uint32_t(1)); }); }); ({ const Value t126122[] = {Value(function(w8806, "", 1, {where_58713, lamp8_58714, w_58716}, 2))}; invoke(t126121, NM(16), SITE(79205), t126122, uint32_t(1)); }); })});
}
// bodies 27528
Value w8819(const Call& c) { Globals& G = *now_; (void)c;     Value i_58803 = c[0]; 
Value l_58804 = ({ const Value t126294 = G.standing_797; ({ const Value t126295[] = {i_58803}; invoke(t126294, NM(75), SITE(79294), t126295, uint32_t(1)); }); });
if (!truthy(l_58804)) {
(void)({ const Value t126296 = G.standing_797; ({ const Value t126297[] = {i_58803, (l_58804 = ({ const Value t126300 = ({ const Value t126298 = element(G.BARS_796, i_58803); ({ const Value t126299[] = {TX(2063)}; invoke(t126298, NM(20), SITE(79295), t126299, uint32_t(1)); }); }); ({ const Value t126301[] = {Value(function(w8820, "", 1, {}, 2))}; invoke(t126300, NM(16), SITE(79296), t126301, uint32_t(1)); }); }))}; invoke(t126296, NM(76), SITE(79297), t126297, uint32_t(2)); }); });
}
return l_58804;
}
// dash 32852
Value w9049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60149 = c[0]; 
Value T6_60150 = TX(10580);
(void)({ const Value t134687 = P15_60149; ({ const Value t134688[] = {T6_60150, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t134687, NM(116), SITE(82573), t134688, uint32_t(2)); }); });
(void)({ const Value t134689 = P15_60149; ({ const Value t134690[] = {TX(10581), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t134689, NM(127), SITE(82574), t134690, uint32_t(4)); }); });
for (Walk t134691(listed({Value((-1.0)), Value(1.0)})); t134691.next();) { Value s2_60152 = t134691.now();
{
Value A3_60154 = f9050(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_60152);
(void)({ const Value t134692 = P15_60149; ({ const Value t134693[] = {glue({TX(89), ({ const Value t134694 = A3_60154; ({ const Value t134695[] = {TX(69)}; invoke(t134694, NM(17), SITE(82575), t134695, uint32_t(1)); }); }), TX(91)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t134692, NM(116), SITE(82576), t134693, uint32_t(2)); }); });
(void)({ const Value t134696 = P15_60149; ({ const Value t134697[] = {glue({TX(89), element(A3_60154, 0.0), TX(69), element(A3_60154, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t134696, NM(117), SITE(82577), t134697, uint32_t(4)); }); });
}
}
for (Walk t134698(listed({Value((-1.0)), Value(1.0)})); t134698.next();) { Value s2_60158 = t134698.now();
{
Value d_60159 = glue({TX(89), Value((num(s2_60158) * 29.0)), TX(10582), Value((num(s2_60158) * 41.0)), TX(10357), Value((num(s2_60158) * 53.0)), TX(10583), Value((num(s2_60158) * 33.0)), TX(10584)});
(void)({ const Value t134699 = P15_60149; ({ const Value t134700[] = {d_60159, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t134699, NM(116), SITE(82578), t134700, uint32_t(2)); }); });
{
Value c2_60160 = get(P15_60149, NM(186), SITE(82579));
(void)({ const Value t134701 = c2_60160; invoke(t134701, NM(35), SITE(82580), nullptr, uint32_t(0)); });
(void)({ const Value t134702 = c2_60160; ({ const Value t134703[] = {({ const Value t134704[] = {d_60159}; construct(global(NM(274), SITE(82581)), t134704, uint32_t(1)); })}; invoke(t134702, NM(121), SITE(82582), t134703, uint32_t(1)); }); });
{ double y_60161 = (-62.0); double i_60162 = 0.0;
for (; (y_60161 < (-30.0)); (void)(y_60161 = (y_60161 + 1.1)), (i_60162 = (i_60162 + 1.0))) {
{ double x_60163 = (26.0 + (Jmod(i_60162, 2.0) * 0.8));
for (; (x_60163 < 55.0); (void)(x_60163 = (x_60163 + 1.6))) {
(void)({ const Value t134707 = P15_60149; ({ const Value t134708[] = {glue({TX(89), Value((num(s2_60158) * x_60163)), TX(1), Value(y_60161), TX(69), Value((num(s2_60158) * (x_60163 + 0.8))), TX(1), Value((y_60161 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t134707, NM(117), SITE(82583), t134708, uint32_t(4)); }); });
} }
} }
(void)({ const Value t134709 = c2_60160; invoke(t134709, NM(40), SITE(82584), nullptr, uint32_t(0)); });
}
(void)({ const Value t134710 = P15_60149; ({ const Value t134711[] = {d_60159, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t134710, NM(117), SITE(82585), t134711, uint32_t(4)); }); });
{ double r4_60164 = 0.0;
for (; (r4_60164 < 4.0); (r4_60164 = (r4_60164 + 1.0))) {
{ double k_60165 = 0.0;
for (; (k_60165 < 2.0); (k_60165 = (k_60165 + 1.0))) {
{
double x_60166 = (num(s2_60158) * ({ double t134714 = (33.4 + (r4_60164 * 1.5)); (t134714 + (k_60165 * 5.4)); })); double y_60167 = ((-35.4) - (r4_60164 * 4.2));
(void)({ const Value t134715 = P15_60149; ({ const Value t134716[] = {({ const Value t134717[] = {Value(x_60166), Value(y_60167), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134717, uint32_t(5)); }), TX(70)}; invoke(t134715, NM(116), SITE(82586), t134716, uint32_t(2)); }); });
(void)({ const Value t134718 = P15_60149; ({ const Value t134719[] = {({ const Value t134720[] = {Value(x_60166), Value(y_60167), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134720, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t134718, NM(117), SITE(82587), t134719, uint32_t(4)); }); });
(void)({ const Value t134721 = P15_60149; ({ const Value t134722[] = {({ const Value t134723[] = {Value(x_60166), Value((y_60167 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box5_806, undefined, t134723, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t134721, NM(116), SITE(82588), t134722, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t134724 = P15_60149; ({ const Value t134725[] = {({ const Value t134726[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134726, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t134724, NM(116), SITE(82589), t134725, uint32_t(2)); }); });
(void)({ const Value t134727 = P15_60149; ({ const Value t134728[] = {({ const Value t134729[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134729, uint32_t(5)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t134727, NM(117), SITE(82590), t134728, uint32_t(4)); }); });
(void)({ const Value t134730 = P15_60149; ({ const Value t134731[] = {({ const Value t134732[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134732, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134730, NM(127), SITE(82591), t134731, uint32_t(4)); }); });
for (Walk t134733(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t134733.next();) { const Value t134734 = listOf(t134733.now()); Value x_60168 = element(t134734, 0.0); Value y_60169 = element(t134734, 1.0);
{
(void)({ const Value t134735 = P15_60149; ({ const Value t134736[] = {({ const Value t134737[] = {x_60168, y_60169, Value(2.3)}; call(G.ell_805, undefined, t134737, uint32_t(3)); }), TX(70)}; invoke(t134735, NM(116), SITE(82592), t134736, uint32_t(2)); }); });
(void)({ const Value t134738 = P15_60149; ({ const Value t134739[] = {({ const Value t134740[] = {x_60168, y_60169, Value(2.2)}; call(G.ell_805, undefined, t134740, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t134738, NM(117), SITE(82593), t134739, uint32_t(4)); }); });
(void)({ const Value t134741 = P15_60149; ({ const Value t134742[] = {glue({TX(89), x_60168, TX(1), add(y_60169, Value(0.4)), TX(69), add(x_60168, Value(0.8)), TX(1), add(y_60169, Value(2.0))}), Value(0.4), TX(92), Value(0.9)}; invoke(t134741, NM(117), SITE(82594), t134742, uint32_t(4)); }); });
}
}
(void)({ const Value t134743 = P15_60149; ({ const Value t134744[] = {TX(10585), TX(152)}; invoke(t134743, NM(116), SITE(82595), t134744, uint32_t(2)); }); });
(void)({ const Value t134745 = P15_60149; ({ const Value t134746[] = {({ const Value t134747[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134747, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134745, NM(116), SITE(82596), t134746, uint32_t(2)); }); });
(void)({ const Value t134748 = P15_60149; ({ const Value t134749[] = {({ const Value t134750[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134750, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t134748, NM(127), SITE(82597), t134749, uint32_t(4)); }); });
Value H7_60151 = TX(10586);
(void)({ const Value t134751 = P15_60149; ({ const Value t134752[] = {H7_60151, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t134751, NM(116), SITE(82598), t134752, uint32_t(2)); }); });
(void)({ const Value t134753 = P15_60149; ({ const Value t134754[] = {H7_60151, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t134753, NM(127), SITE(82599), t134754, uint32_t(4)); }); });
(void)({ const Value t134755 = P15_60149; ({ const Value t134756[] = {TX(10587), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134755, NM(116), SITE(82600), t134756, uint32_t(2)); }); });
for (Walk t134757(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t134757.next();) { const Value t134758 = listOf(t134757.now()); Value x_60170 = element(t134758, 0.0); Value y_60171 = element(t134758, 1.0); Value r4_60172 = element(t134758, 2.0);
{
(void)({ const Value t134759 = P15_60149; ({ const Value t134760[] = {({ const Value t134761[] = {x_60170, y_60171, add(r4_60172, Value(0.7))}; call(G.ell_805, undefined, t134761, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t134759, NM(116), SITE(82601), t134760, uint32_t(2)); }); });
(void)({ const Value t134762 = P15_60149; ({ const Value t134763[] = {({ const Value t134764[] = {x_60170, y_60171, add(r4_60172, Value(0.2))}; call(G.ell_805, undefined, t134764, uint32_t(3)); }), TX(70)}; invoke(t134762, NM(116), SITE(82602), t134763, uint32_t(2)); }); });
}
}
for (Walk t134765(listed({Value((-1.0)), Value(1.0)})); t134765.next();) { Value s2_60173 = t134765.now();
{ double i_60174 = 0.0;
for (; (i_60174 < 3.0); (i_60174 = (i_60174 + 1.0))) {
{
double x_60175 = (num(s2_60173) * 31.8); double y_60176 = ((-23.8) - (i_60174 * 2.9));
(void)({ const Value t134767 = P15_60149; ({ const Value t134768[] = {({ const Value t134769[] = {Value(x_60175), Value(y_60176), Value(1.1)}; call(G.ell_805, undefined, t134769, uint32_t(3)); }), TX(152)}; invoke(t134767, NM(116), SITE(82603), t134768, uint32_t(2)); }); });
(void)({ const Value t134770 = P15_60149; ({ const Value t134771[] = {({ const Value t134772[] = {Value(x_60175), Value(y_60176), Value(1.1)}; call(G.ell_805, undefined, t134772, uint32_t(3)); }), Value(0.25), TX(70), Value(0.8)}; invoke(t134770, NM(117), SITE(82604), t134771, uint32_t(4)); }); });
(void)({ const Value t134773 = P15_60149; ({ const Value t134774[] = {glue({TX(89), Value(x_60175), TX(1), Value(y_60176), TX(69), Value((x_60175 + (num(s2_60173) * 0.5))), TX(1), Value((y_60176 + 1.7))}), Value(0.7), TX(116), Value(1.0)}; invoke(t134773, NM(117), SITE(82605), t134774, uint32_t(4)); }); });
}
} }
}
for (Walk t134775(listed({Value((-1.0)), Value(1.0)})); t134775.next();) { Value s2_60177 = t134775.now();
{
(void)({ const Value t134776 = P15_60149; ({ const Value t134777[] = {({ const Value t134778[] = {Value((num(s2_60177) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_805, undefined, t134778, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t134776, NM(116), SITE(82606), t134777, uint32_t(2)); }); });
(void)({ const Value t134779 = P15_60149; ({ const Value t134780[] = {({ const Value t134781[] = {Value((num(s2_60177) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_805, undefined, t134781, uint32_t(4)); }), TX(70)}; invoke(t134779, NM(116), SITE(82607), t134780, uint32_t(2)); }); });
{ double k_60178 = (-1.0);
for (; (k_60178 < 2.0); (k_60178 = (k_60178 + 1.0))) {
(void)({ const Value t134783 = P15_60149; ({ const Value t134784[] = {glue({TX(89), Value(((num(s2_60177) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_60178 * 1.1))), TX(69), Value(((num(s2_60177) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_60178 * 1.1)))}), Value(0.35), TX(129), Value(0.7)}; invoke(t134783, NM(117), SITE(82608), t134784, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// D11 35297
Value f9171(double m3_60901, double w_60902, Value L5_60896) { Globals& G = *now_; 
return glue({TX(89), ({ const Value t139298[] = {Value((m3_60901 - w_60902))}; call(G.N3_922, undefined, t139298, uint32_t(1)); }), TX(1), ({ const Value t139299[] = {Value((num(L5_60896) - 31.0))}; call(G.N3_922, undefined, t139299, uint32_t(1)); }), TX(69), ({ const Value t139300[] = {Value((m3_60901 + w_60902))}; call(G.N3_922, undefined, t139300, uint32_t(1)); }), TX(1), ({ const Value t139301[] = {Value((num(L5_60896) - 31.0))}; call(G.N3_922, undefined, t139301, uint32_t(1)); }), TX(90), ({ const Value t139302[] = {Value((m3_60901 + w_60902))}; call(G.N3_922, undefined, t139302, uint32_t(1)); }), TX(1), ({ const Value t139303[] = {Value((num(L5_60896) - 20.0))}; call(G.N3_922, undefined, t139303, uint32_t(1)); }), TX(67), ({ const Value t139304[] = {Value(m3_60901)}; call(G.N3_922, undefined, t139304, uint32_t(1)); }), TX(1), ({ const Value t139305[] = {Value((num(L5_60896) - 19.0))}; call(G.N3_922, undefined, t139305, uint32_t(1)); }), TX(90), ({ const Value t139306[] = {Value((m3_60901 - w_60902))}; call(G.N3_922, undefined, t139306, uint32_t(1)); }), TX(1), ({ const Value t139307[] = {Value((num(L5_60896) - 20.0))}; call(G.N3_922, undefined, t139307, uint32_t(1)); }), TX(67), ({ const Value t139308[] = {Value((m3_60901 - w_60902))}; call(G.N3_922, undefined, t139308, uint32_t(1)); }), TX(1), ({ const Value t139309[] = {Value((num(L5_60896) - 31.0))}; call(G.N3_922, undefined, t139309, uint32_t(1)); }), TX(91)});
}
// function 37914
Value w9417(const Call& c) { (void)c;     Value i_61883 = c[0]; 
return Value(equal(get(i_61883, NM(83), SITE(85567)), TX(492)));
}
// quadraticCurveTo 38260
Value w9426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61897 = c[0]; Value b_61898 = c[1]; Value x_61899 = c[2]; Value y_61900 = c[3]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_61899);
(void)(G.ay_1071 = y_61900);
(void)({ const Value t142447[] = {Value((num(add(a2_61897, x_61899)) / 2.0)), Value((num(add(b_61898, y_61900)) / 2.0))}; call(G.see_1066, undefined, t142447, uint32_t(2)); });
(void)({ const Value t142448[] = {x_61899, y_61900}; call(G.see_1066, undefined, t142448, uint32_t(2)); });
(void)({ const Value t142449 = get(G.P_1053, NM(327), SITE(85589)); ({ const Value t142450[] = {self, a2_61897, b_61898, x_61899, y_61900}; invoke(t142449, NM(516), SITE(85590), t142450, uint32_t(5)); }); });
return undefined;
}
// constructor 38531
Value w9453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_61991 = c[0]; Value at19_61992 = c[1]; Value hole5_61993 = c[2]; 
const Value t142551 = K2_61991; needObject(t142551); Value near14_61994 = get(t142551, NM(450), SITE(85677)); Value world_61995 = get(t142551, NM(500), SITE(85678)); Value l_61996 = Value(array());
(void)({ const Value t142552 = K2_61991; set(self, NM(1199), t142552, SITE(85679)); t142552; });
(void)({ const Value t142553 = at19_61992; set(self, NM(81), t142553, SITE(85680)); t142553; });
(void)({ const Value t142556 = ({ const Value t142555 = ({ Value t142554 = G.LOOK_1096; element(t142554, get(get(world_61995, NM(104), SITE(85681)), NM(80), SITE(85682))); }); truthy(t142555) ? t142555 : G.green_1095; }); set(self, NM(256), t142556, SITE(85683)); t142556; });
for (Walk t142557(near14_61994); t142557.next();) { Value t_62005 = t142557.now();
if ((equal(get(t_62005, NM(83), SITE(85684)), TX(492)) && !truthy(get(t_62005, NM(484), SITE(85685))))) {
{
Value a2_62006 = ({ Value t142558 = get(t_62005, NM(103), SITE(85686)); add(t142558, element(G.PAVED_1025, 0.0)); }); double b_62007 = ({ Value t142559 = get(t_62005, NM(101), SITE(85687)); (num(t142559) - num(element(G.PAVED_1025, 1.0))); });
if (((less(Value(b_62007), a2_62006, 1) && (b_62007 > (num(get(K2_61991, NM(498), SITE(85688))) - 90.0))) && less(a2_62006, add(get(K2_61991, NM(499), SITE(85689)), Value(90.0)), 0))) {
(void)({ const Value t142560 = l_61996; ({ const Value t142561[] = {listed({a2_62006, Value(b_62007)})}; invoke(t142560, NM(2), SITE(85690), t142561, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t142562 = l_61996; ({ const Value t142563[] = {Value(function(w9454, "", 2, {}, 2))}; invoke(t142562, NM(78), SITE(85691), t142563, uint32_t(1)); }); });
Box* R6_61997 = box(Value(array()));
for (Walk t142564(l_61996); t142564.next();) { Value q2_62010 = t142564.now();
{
Value e2_62011 = ({ Value t142565 = R6_61997->v; element(t142565, (num(lengthOf(R6_61997->v, SITE(85692))) - 1.0)); });
if (truthy(({ const Value t142567 = e2_62011; !truthy(t142567) ? t142567 : Value(({ Value t142566 = element(q2_62010, 0.0); less(t142566, add(element(e2_62011, 1.0), Value(1.0)), 2); })); }))) {
(void)({ const double t142569 = ({ Value t142568 = element(e2_62011, 1.0); Jmax(num(t142568), num(element(q2_62010, 1.0))); }); put(e2_62011, Value(1.0), Value(t142569)); t142569; });
} else {
(void)({ const Value t142570 = R6_61997->v; ({ const Value t142571[] = {({ Arr* t142572 = array(1); spread(t142572, q2_62010); Value{t142572}; })}; invoke(t142570, NM(2), SITE(85693), t142571, uint32_t(1)); }); });
}
}
}
Value cut3_61998 = Value(function(w9455, "cut3", 2, {Value(reinterpret_cast<uint64_t>(R6_61997), 0)}, 2));
for (Walk t142573(hole5_61993); t142573.next();) { Value q2_62017 = t142573.now();
(void)({ Arr* t142574 = array(1); spread(t142574, q2_62017); const Value t142574r = call(cut3_61998, undefined, t142574->a, uint32_t(t142574->n)); keep(t142574); t142574r; });
}
for (Walk t142575(near14_61994); t142575.next();) { Value i_62018 = t142575.now();
if (equal(get(i_62018, NM(83), SITE(85694)), TX(495))) {
(void)({ const Value t142576[] = {Value((num(get(i_62018, NM(103), SITE(85695))) - 1.0)), add(get(i_62018, NM(101), SITE(85696)), Value(1.0))}; call(cut3_61998, undefined, t142576, uint32_t(2)); });
}
}
(void)({ const Value t142577 = R6_61997->v; set(self, NM(329), t142577, SITE(85697)); t142577; });
(void)({ const Value t142582 = ({ const Value t142580 = ({ const Value t142578 = near14_61994; ({ const Value t142579[] = {Value(function(w9458, "", 1, {}, 2))}; invoke(t142578, NM(70), SITE(85698), t142579, uint32_t(1)); }); }); ({ const Value t142581[] = {Value(function(w9459, "", 1, {}, 2))}; invoke(t142580, NM(16), SITE(85699), t142581, uint32_t(1)); }); }); set(self, NM(98), t142582, SITE(85700)); t142582; });
(void)({ const Value t142587 = ({ const Value t142585 = ({ const Value t142583 = near14_61994; ({ const Value t142584[] = {Value(function(w9460, "", 1, {}, 2))}; invoke(t142583, NM(70), SITE(85701), t142584, uint32_t(1)); }); }); ({ const Value t142586[] = {Value(function(w9461, "", 1, {}, 2))}; invoke(t142585, NM(16), SITE(85702), t142586, uint32_t(1)); }); }); set(self, NM(1287), t142587, SITE(85703)); t142587; });
(void)({ const Value t142588 = get(world_61995, NM(492), SITE(85704)); set(self, NM(492), t142588, SITE(85705)); t142588; });
(void)({ const Value t142589 = Value(array()); set(self, NM(876), t142589, SITE(85706)); t142589; });
(void)({ const Value t142590 = Value(array()); set(self, NM(365), t142590, SITE(85707)); t142590; });
if (truthy(lengthOf(R6_61997->v, SITE(85708)))) {
{
double k_62023 = (std::floor(({ double t142591 = (num(get(K2_61991, NM(498), SITE(85709))) - 8.0); (t142591 / G.LOT_1093); })) - 1.0); double e2_62024 = (std::ceil(({ Value t142592 = add(get(K2_61991, NM(499), SITE(85710)), Value(8.0)); (num(t142592) / G.LOT_1093); })) + 1.0);
{ double i_62025 = k_62023;
for (; (i_62025 <= e2_62024); (i_62025 = (i_62025 + 1.0))) {
{
Value p_62026 = ({ const Value t142594 = self; ({ const Value t142595[] = {Value(i_62025)}; invoke(t142594, NM(1787), SITE(85711), t142595, uint32_t(1)); }); });
if (truthy(p_62026)) {
(void)({ const Value t142596 = get(self, NM(876), SITE(85712)); ({ const Value t142597[] = {p_62026}; invoke(t142596, NM(2), SITE(85713), t142597, uint32_t(1)); }); });
}
}
} }
{ double i_62027 = (std::floor(({ Value t142599 = get(K2_61991, NM(498), SITE(85714)); (num(t142599) / G.CELL3_1094); })) - 1.0);
for (; ({ double t142601 = ({ double t142600 = i_62027; (t142600 * G.CELL3_1094); }); less(Value(t142601), get(K2_61991, NM(499), SITE(85715)), 0); }); (i_62027 = (i_62027 + 1.0))) {
{
double a2_62028 = (({ double t142602 = i_62027; (t142602 * G.CELL3_1094); }) + 6.0); double b_62029 = (a2_62028 + 23.0);
if (truthy(({ const Value t142619 = ({ const Value t142616 = ({ const Value t142610 = ({ const Value t142607 = ({ const Value t142603 = get(self, NM(329), SITE(85716)); ({ const Value t142604[] = {Value(function(w9462, "", 1, {Value(a2_62028), Value(b_62029)}, 2))}; invoke(t142603, NM(73), SITE(85717), t142604, uint32_t(1)); }); }); !truthy(t142607) ? t142607 : Value(!truthy(({ const Value t142605 = get(self, NM(98), SITE(85718)); ({ const Value t142606[] = {Value(function(w9463, "", 1, {Value(a2_62028), Value(b_62029)}, 2))}; invoke(t142605, NM(73), SITE(85719), t142606, uint32_t(1)); }); }))); }); !truthy(t142610) ? t142610 : Value(!truthy(({ const Value t142608 = get(self, NM(1287), SITE(85720)); ({ const Value t142609[] = {Value(function(w9464, "", 1, {Value(b_62029), Value(a2_62028)}, 2))}; invoke(t142608, NM(73), SITE(85721), t142609, uint32_t(1)); }); }))); }); !truthy(t142616) ? t142616 : ({ const bool t142615 = less(({ const Value t142611[] = {get(self, NM(492), SITE(85722)), Value(1421.0), Value(i_62027)}; call(G.hash_268, undefined, t142611, uint32_t(3)); }), Value(0.6), 0); t142615 ? Value(t142615) : ({ const Value t142614 = get(world_61995, NM(104), SITE(85723)); !truthy(t142614) ? t142614 : ({ const Value t142612 = K2_61991; ({ const Value t142613[] = {Value(a2_62028), Value(b_62029)}; invoke(t142612, NM(1590), SITE(85724), t142613, uint32_t(2)); }); }); }); }); }); !truthy(t142619) ? t142619 : Value(!less(get(({ const Value t142617 = world_61995; ({ const Value t142618[] = {Value(((a2_62028 + b_62029) / 2.0))}; invoke(t142617, NM(497), SITE(85725), t142618, uint32_t(1)); }); }), NM(763), SITE(85726)), Value(0.02), 1)); }))) {
(void)({ const Value t142620 = get(self, NM(365), SITE(85727)); ({ const Value t142621[] = {listed({Value(a2_62028), Value(b_62029)})}; invoke(t142620, NM(2), SITE(85728), t142621, uint32_t(1)); }); });
}
}
} }
}
}
Value M7_61999 = get(at19_61992, NM(1420), SITE(85729)); double z_62000 = ({ double t142625 = ({ Value t142623 = element(get(at19_61992, NM(529), SITE(85730)), 0.0); Value t142624 = ({ Value t142622 = get(at19_61992, NM(529), SITE(85731)); element(t142622, double(i32(num(M7_61999)) >> (u32(1.0) & 31))); }); Jmax(Jmax(num(t142623), num(t142624)), num(element(get(at19_61992, NM(529), SITE(85732)), M7_61999))); }); (t142625 - G.KERB_1088); }); double e_62001 = ({ double t142626 = (1000.0 * num(add(Value(z_62000), get(K2_61991, NM(587), SITE(85733))))); (t142626 / num(get(K2_61991, NM(116), SITE(85734)))); }); Value x02_62002 = ({ const Value t142627 = K2_61991; ({ const Value t142628[] = {get(K2_61991, NM(103), SITE(85735)), Value(z_62000)}; invoke(t142627, NM(592), SITE(85736), t142628, uint32_t(2)); }); }); double L0_62003 = (({ Value t142629 = get(K2_61991, NM(103), SITE(85737)); (num(t142629) - (((num(x02_62002) - num(get(get(K2_61991, NM(476), SITE(85738)), NM(7), SITE(85739)))) * e_62001) / 1000.0)); }) - 2.0); Value L1_62004 = add(({ Value t142630 = get(K2_61991, NM(103), SITE(85740)); add(t142630, Value((((num(get(K2_61991, NM(595), SITE(85741))) - num(x02_62002)) * e_62001) / 1000.0))); }), Value(2.0));
(void)({ const double t142631 = Jmax(L0_62003, num(get(at19_61992, NM(498), SITE(85742)))); set(self, NM(60), Value(t142631), SITE(85743)); t142631; });
(void)({ const double t142633 = Jmin(num(L1_62004), num(({ Value t142632 = get(at19_61992, NM(498), SITE(85744)); add(t142632, Value((num(M7_61999) * num(get(at19_61992, NM(1418), SITE(85745)))))); }))); set(self, NM(129), Value(t142633), SITE(85746)); t142633; });
(void)({ const Value t142636 = ({ const Value t142634 = get(self, NM(876), SITE(85747)); ({ const Value t142635[] = {Value(function(w9465, "", 1, {self}, 2))}; invoke(t142634, NM(70), SITE(85748), t142635, uint32_t(1)); }); }); set(self, NM(876), t142636, SITE(85749)); t142636; });
(void)({ const Value t142639 = ({ const Value t142637 = get(self, NM(365), SITE(85750)); ({ const Value t142638[] = {Value(function(w9466, "", 1, {self}, 2))}; invoke(t142637, NM(70), SITE(85751), t142638, uint32_t(1)); }); }); set(self, NM(365), t142639, SITE(85752)); t142639; });
(void)({ const Value t142642 = ({ const Value t142640 = get(self, NM(876), SITE(85753)); ({ const Value t142641[] = {Value(function(w9467, "", 1, {}, 2))}; invoke(t142640, NM(73), SITE(85754), t142641, uint32_t(1)); }); }); set(self, NM(211), t142642, SITE(85755)); t142642; });
return self;
}
// floor 38667
Value w9480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t142799 = c[0]; needObject(t142799); Value zb_62106 = get(t142799, NM(1591), SITE(85830)); Value floor9_62107 = get(t142799, NM(175), SITE(85831)); Value tar5_62108 = get(t142799, NM(1508), SITE(85832)); Value ground8_62109 = get(t142799, NM(640), SITE(85833)); Value slabs2_62110 = get(t142799, NM(94), SITE(85834)); Value sharp_62111 = get(t142799, NM(1592), SITE(85835)); 
Value K2_62112 = get(self, NM(1199), SITE(85836)); const Value t142800 = K2_62112; needObject(t142800); Value c2_62113 = get(t142800, NM(186), SITE(85837)); Value L5_62114 = get(t142800, NM(207), SITE(85838)); Value css12_62115 = get(t142800, NM(555), SITE(85839)); Value mixc18_62116 = get(t142800, NM(556), SITE(85840)); Value frost_62117 = get(t142800, NM(584), SITE(85841)); Value PX_62118 = get(t142800, NM(592), SITE(85842)); Value PY_62119 = get(t142800, NM(593), SITE(85843)); Value edge8_62120 = Value(function(w9481, "edge8", 1, {self}, 2)); Value high4_62121 = Value(function(w9482, "high4", 1, {self}, 2)); Value dX_62122 = get(get(self, NM(81), SITE(85844)), NM(1418), SITE(85845)); Value O2_62123 = get(get(self, NM(81), SITE(85846)), NM(498), SITE(85847)); Value X0_62124 = get(self, NM(60), SITE(85848)); Value Xe_62125 = get(self, NM(129), SITE(85849)); Value look7_62126 = get(self, NM(256), SITE(85850)); Value KB_62127 = Value(function(w9483, "KB", 1, {self}, 2)); Value stone3_62128 = ({ const Value t142801[] = {({ const Value t142802 = L5_62114; ({ const Value t142803[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t142802, NM(193), SITE(85851), t142803, uint32_t(1)); }); }), Value(0.5)}; call(frost_62117, undefined, t142801, uint32_t(2)); }); Value pave2_62129 = ({ const Value t142804[] = {({ const Value t142805 = L5_62114; ({ const Value t142806[] = {({ const Value t142807 = floor9_62107; ({ const Value t142808[] = {Value(function(w9484, "", 1, {}, 2))}; invoke(t142807, NM(16), SITE(85852), t142808, uint32_t(1)); }); })}; invoke(t142805, NM(193), SITE(85853), t142806, uint32_t(1)); }); }), Value(0.6)}; call(frost_62117, undefined, t142804, uint32_t(2)); });

Value band7_62131 = Value(function(w9487, "band7", 4, {X0_62124, Xe_62125, c2_62113, zb_62106, edge8_62120, PX_62118, PY_62119, high4_62121, dX_62122, O2_62123}, 2));
(void)({ const Value t142809 = c2_62113; invoke(t142809, NM(119), SITE(85854), nullptr, uint32_t(0)); });
for (Walk t142810(get(self, NM(329), SITE(85855))); t142810.next();) { const Value t142811 = listOf(t142810.now()); Value a2_62163 = element(t142811, 0.0); Value b_62164 = element(t142811, 1.0);
(void)f9487(a2_62163, b_62164, Value(G.KERB_1088), Value(99.0), undefined, undefined, X0_62124, Xe_62125, c2_62113, zb_62106, edge8_62120, PX_62118, PY_62119, high4_62121, dX_62122, O2_62123);
}
(void)f9488(pave2_62129, css12_62115, c2_62113);
if (truthy(lengthOf(get(self, NM(365), SITE(85856)), SITE(85857)))) {
{
(void)({ const Value t142812 = c2_62113; invoke(t142812, NM(119), SITE(85858), nullptr, uint32_t(0)); });
for (Walk t142813(get(self, NM(365), SITE(85859))); t142813.next();) { const Value t142814 = listOf(t142813.now()); Value a2_62165 = element(t142814, 0.0); Value b_62166 = element(t142814, 1.0);
(void)f9487(a2_62165, b_62166, Value((G.KERB_1088 - 0.05)), KB_62127, Value((-0.12)), Value((-0.12)), X0_62124, Xe_62125, c2_62113, zb_62106, edge8_62120, PX_62118, PY_62119, high4_62121, dX_62122, O2_62123);
}
(void)f9488(({ const Value t142815[] = {tar5_62108, get(L5_62114, NM(104), SITE(85860)), Value(0.14)}; call(mixc18_62116, undefined, t142815, uint32_t(3)); }), css12_62115, c2_62113);
(void)({ const Value t142816 = c2_62113; invoke(t142816, NM(119), SITE(85861), nullptr, uint32_t(0)); });
for (Walk t142817(get(self, NM(365), SITE(85862))); t142817.next();) { const Value t142818 = listOf(t142817.now()); Value a2_62167 = element(t142818, 0.0); Value b_62168 = element(t142818, 1.0);
{ double n3_62169 = 0.0;
for (; (n3_62169 <= 4.0); (n3_62169 = (n3_62169 + 1.0))) {
{
Value X_62170 = ({ const Value t142820[] = {add(a2_62167, Value(1.6)), Value((num(b_62168) - 1.6)), Value((n3_62169 / 4.0))}; call(G.mix3_265, undefined, t142820, uint32_t(3)); }); Value z_62171 = ({ const Value t142821[] = {X_62170}; call(edge8_62120, undefined, t142821, uint32_t(1)); });
(void)({ const Value t142822 = c2_62113; ({ const Value t142823[] = {({ const Value t142824[] = {X_62170, Value(((num(z_62171) - G.KERB_1088) - 0.1))}; call(PX_62118, undefined, t142824, uint32_t(2)); }), ({ const Value t142825[] = {Value((num(({ const Value t142826[] = {X_62170}; call(high4_62121, undefined, t142826, uint32_t(1)); })) - 0.12)), Value(((num(z_62171) - G.KERB_1088) - 0.1))}; call(PY_62119, undefined, t142825, uint32_t(2)); })}; invoke(t142822, NM(326), SITE(85863), t142823, uint32_t(2)); }); });
(void)({ const Value t142827 = c2_62113; ({ const Value t142828[] = {({ const Value t142829[] = {X_62170, Value(((num(z_62171) - G.KERB_1088) - 2.0))}; call(PX_62118, undefined, t142829, uint32_t(2)); }), ({ const Value t142830[] = {Value((num(({ const Value t142831[] = {X_62170}; call(high4_62121, undefined, t142831, uint32_t(1)); })) - 0.12)), Value(((num(z_62171) - G.KERB_1088) - 2.0))}; call(PY_62119, undefined, t142830, uint32_t(2)); })}; invoke(t142827, NM(276), SITE(85864), t142828, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t142835 = ({ const Value t142832[] = {({ const Value t142833 = L5_62114; ({ const Value t142834[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t142833, NM(193), SITE(85865), t142834, uint32_t(1)); }); }), Value(0.55)}; call(css12_62115, undefined, t142832, uint32_t(2)); }); set(c2_62113, NM(289), t142835, SITE(85866)); t142835; });
(void)({ const double t142836 = 1.6; set(c2_62113, NM(290), Value(t142836), SITE(85867)); t142836; });
(void)({ const Value t142837 = c2_62113; invoke(t142837, NM(291), SITE(85868), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t142838 = c2_62113; invoke(t142838, NM(119), SITE(85869), nullptr, uint32_t(0)); });
for (Walk t142839(get(self, NM(329), SITE(85870))); t142839.next();) { const Value t142840 = listOf(t142839.now()); Value a2_62172 = element(t142840, 0.0); Value b_62173 = element(t142840, 1.0);
(void)f9487(a2_62172, b_62173, Value(function(w9489, "", 1, {KB_62127}, 2)), KB_62127, Value((-0.12)), Value(0.0), X0_62124, Xe_62125, c2_62113, zb_62106, edge8_62120, PX_62118, PY_62119, high4_62121, dX_62122, O2_62123);
}
(void)f9488(({ const Value t142841[] = {stone3_62128, get(L5_62114, NM(104), SITE(85871)), Value(0.45)}; call(mixc18_62116, undefined, t142841, uint32_t(3)); }), css12_62115, c2_62113);
(void)({ const Value t142842 = c2_62113; invoke(t142842, NM(119), SITE(85872), nullptr, uint32_t(0)); });
for (Walk t142843(get(self, NM(329), SITE(85873))); t142843.next();) { const Value t142844 = listOf(t142843.now()); Value a2_62175 = element(t142844, 0.0); Value b_62176 = element(t142844, 1.0);
(void)f9487(a2_62175, b_62176, KB_62127, Value(function(w9490, "", 1, {KB_62127}, 2)), undefined, undefined, X0_62124, Xe_62125, c2_62113, zb_62106, edge8_62120, PX_62118, PY_62119, high4_62121, dX_62122, O2_62123);
}
(void)f9488(stone3_62128, css12_62115, c2_62113);
Value ink2_62133 = ({ const Value t142845[] = {({ const Value t142846[] = {get(K2_62112, NM(49), SITE(85874)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.4)}; call(mixc18_62116, undefined, t142846, uint32_t(3)); }), Value(0.32)}; call(css12_62115, undefined, t142845, uint32_t(2)); });
if (truthy(slabs2_62110)) {
{
(void)({ const Value t142847 = c2_62113; invoke(t142847, NM(119), SITE(85875), nullptr, uint32_t(0)); });
for (Walk t142848(get(self, NM(329), SITE(85876))); t142848.next();) { const Value t142849 = listOf(t142848.now()); Value a__62183 = element(t142849, 0.0); Value b__62184 = element(t142849, 1.0);
{
double a2_62185 = Jmax(num(a__62183), num(X0_62124)); double b_62186 = Jmin(num(b__62184), num(Xe_62125));
if ((b_62186 <= a2_62185)) {
continue;
}
for (Walk t142850(listed({Value(3.5), Value(4.2)})); t142850.next();) { Value d_62187 = t142850.now();
(void)f9485(Value(a2_62185), Value(b_62186), d_62187, Value(0.0), false, zb_62106, edge8_62120, c2_62113, PX_62118, PY_62119, high4_62121, dX_62122, X0_62124, O2_62123);
}
if (less(sharp_62111, Value(0.05), 1)) {
{ double X_62188 = (std::ceil((a2_62185 / 1.4)) * 1.4);
for (; (X_62188 < b_62186); (void)(X_62188 = (X_62188 + 1.4))) {
(void)({ double t142854 = X_62188; Value t142855 = ({ Value t142853 = ({ const Value t142852[] = {Value(X_62188)}; call(KB_62127, undefined, t142852, uint32_t(1)); }); add(t142853, Value(G.EDGE2_1089)); }); f9491(Value(t142854), t142855, G.WALK_1090, edge8_62120, high4_62121, c2_62113, PX_62118, PY_62119, zb_62106); });
} }
}
}
}
(void)({ const Value t142856 = ink2_62133; set(c2_62113, NM(289), t142856, SITE(85877)); t142856; });
(void)({ const double t142857 = 0.8; set(c2_62113, NM(290), Value(t142857), SITE(85878)); t142857; });
(void)({ const Value t142858 = c2_62113; invoke(t142858, NM(291), SITE(85879), nullptr, uint32_t(0)); });
}
}
Value turf_62135 = ({ const Value t142859[] = {({ const Value t142860[] = {ground8_62109, ({ const Value t142861 = L5_62114; ({ const Value t142862[] = {listed({Value(96.0), Value(122.0), Value(62.0)})}; invoke(t142861, NM(193), SITE(85880), t142862, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_62116, undefined, t142860, uint32_t(3)); }), Value(0.9)}; call(frost_62117, undefined, t142859, uint32_t(2)); }); Value earth2_62136 = ({ const Value t142863[] = {({ const Value t142864 = L5_62114; ({ const Value t142865[] = {get(look7_62126, NM(1395), SITE(85881))}; invoke(t142864, NM(193), SITE(85882), t142865, uint32_t(1)); }); }), Value(0.7)}; call(frost_62117, undefined, t142863, uint32_t(2)); });
(void)({ const Value t142866 = c2_62113; invoke(t142866, NM(119), SITE(85883), nullptr, uint32_t(0)); });
for (Walk t142867(get(self, NM(876), SITE(85884))); t142867.next();) { Value p_62193 = t142867.now();
(void)({ double t142868 = (G.WALK_1090 - 0.16); double t142869 = (G.STRIP_1091 + 0.1); f9492(p_62193, t142868, t142869, Value(function(w9493, "", 4, {band7_62131, X0_62124, Xe_62125, c2_62113, zb_62106, edge8_62120, PX_62118, PY_62119, high4_62121, dX_62122, O2_62123}, 2))); });
}
(void)f9488(({ const Value t142870[] = {stone3_62128, pave2_62129, Value(0.3)}; call(mixc18_62116, undefined, t142870, uint32_t(3)); }), css12_62115, c2_62113);
(void)({ const Value t142871 = c2_62113; invoke(t142871, NM(119), SITE(85885), nullptr, uint32_t(0)); });
for (Walk t142872(get(self, NM(876), SITE(85886))); t142872.next();) { Value p_62198 = t142872.now();
{
if (!equal(get(p_62198, NM(83), SITE(85887)), TX(11595))) {
continue;
}
(void)({ double t142873 = G.WALK_1090; f9492(p_62198, t142873, G.STRIP_1091, band7_62131); });
(void)f9492(p_62198, (G.STRIP_1091 + 0.1), 99.0, band7_62131);
}
}
(void)f9488(turf_62135, css12_62115, c2_62113);
(void)({ const Value t142874 = c2_62113; invoke(t142874, NM(119), SITE(85888), nullptr, uint32_t(0)); });
for (Walk t142875(get(self, NM(876), SITE(85889))); t142875.next();) { Value p_62199 = t142875.now();
{
if (equal(get(p_62199, NM(83), SITE(85890)), TX(11595))) {
continue;
}
(void)({ double t142876 = G.WALK_1090; f9492(p_62199, t142876, G.STRIP_1091, band7_62131); });
if (equal(get(p_62199, NM(83), SITE(85891)), TX(11596))) {
(void)f9492(p_62199, (G.STRIP_1091 + 0.4), 99.0, band7_62131);
}
}
}
(void)f9488(earth2_62136, css12_62115, c2_62113);
Value courts_62138 = ({ const Value t142877 = get(self, NM(876), SITE(85892)); ({ const Value t142878[] = {Value(function(w9494, "", 1, {}, 2))}; invoke(t142877, NM(70), SITE(85893), t142878, uint32_t(1)); }); });
if (truthy(({ const Value t142880 = lengthOf(courts_62138, SITE(85894)); !truthy(t142880) ? t142880 : ({ const Value t142879 = get(look7_62126, NM(2922), SITE(85895)); truthy(t142879) ? t142879 : slabs2_62110; }); }))) {
{
Value tint4_62201 = ({ const Value t142881 = get(look7_62126, NM(2922), SITE(85896)); truthy(t142881) ? t142881 : floor9_62107; });
if (truthy(get(look7_62126, NM(2922), SITE(85897)))) {
{
(void)({ const Value t142882 = c2_62113; invoke(t142882, NM(119), SITE(85898), nullptr, uint32_t(0)); });
for (Walk t142883(courts_62138); t142883.next();) { Value p_62202 = t142883.now();
(void)({ Value t142884 = get(p_62202, NM(60), SITE(85899)); Value t142885 = get(p_62202, NM(129), SITE(85900)); f9487(t142884, t142885, Value((G.STRIP_1091 + 0.1)), Value(99.0), undefined, undefined, X0_62124, Xe_62125, c2_62113, zb_62106, edge8_62120, PX_62118, PY_62119, high4_62121, dX_62122, O2_62123); });
}
(void)f9488(({ const Value t142886[] = {({ const Value t142887 = L5_62114; ({ const Value t142888[] = {tint4_62201}; invoke(t142887, NM(193), SITE(85901), t142888, uint32_t(1)); }); }), Value(0.6)}; call(frost_62117, undefined, t142886, uint32_t(2)); }), css12_62115, c2_62113);
}
}
(void)({ const Value t142889 = c2_62113; invoke(t142889, NM(119), SITE(85902), nullptr, uint32_t(0)); });
for (Walk t142890(courts_62138); t142890.next();) { Value p_62203 = t142890.now();
{
{ double d_62204 = (G.STRIP_1091 + 1.6); double n3_62205 = 0.0;
for (; (d_62204 < 18.0); (void)(d_62204 = (d_62204 + 1.5)), (n3_62205 = (n3_62205 + 1.0))) {
{
(void)({ double t142892 = Jmax(num(X0_62124), num(get(p_62203, NM(60), SITE(85903)))); double t142893 = Jmin(num(Xe_62125), num(get(p_62203, NM(129), SITE(85904)))); f9485(Value(t142892), Value(t142893), Value(d_62204), Value(0.0), false, zb_62106, edge8_62120, c2_62113, PX_62118, PY_62119, high4_62121, dX_62122, X0_62124, O2_62123); });
if (less(sharp_62111, Value(0.05), 1)) {
{
{ Value X_62206 = ({ Value t142895 = get(p_62203, NM(60), SITE(85905)); add(t142895, Value((truthy(double(i32(n3_62205) & i32(1.0))) ? 0.8 : 1.6))); });
for (; ({ Value t142896 = X_62206; less(t142896, get(p_62203, NM(129), SITE(85906)), 0); }); (void)(X_62206 = add(X_62206, Value(1.6)))) {
if ((less(X_62206, X0_62124, 1) && less(X_62206, Xe_62125, 0))) {
(void)({ Value t142897 = X_62206; double t142898 = (d_62204 - 1.5); f9491(t142897, Value(t142898), d_62204, edge8_62120, high4_62121, c2_62113, PX_62118, PY_62119, zb_62106); });
}
} }
}
}
}
} }
}
}
(void)({ const Value t142903 = ({ const Value t142899[] = {({ const Value t142900[] = {get(K2_62112, NM(49), SITE(85907)), ({ const Value t142901 = L5_62114; ({ const Value t142902[] = {tint4_62201}; invoke(t142901, NM(193), SITE(85908), t142902, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_62116, undefined, t142900, uint32_t(3)); }), Value((0.2 + (0.16 * num(sharp_62111))))}; call(css12_62115, undefined, t142899, uint32_t(2)); }); set(c2_62113, NM(289), t142903, SITE(85909)); t142903; });
(void)({ const double t142904 = 0.8; set(c2_62113, NM(290), Value(t142904), SITE(85910)); t142904; });
(void)({ const Value t142905 = c2_62113; invoke(t142905, NM(291), SITE(85911), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// high4 38779
Value w9497(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62234 = c[0]; 
return ({ const Value t143036 = self; ({ const Value t143037[] = {X_62234}; invoke(t143036, NM(227), SITE(86040), t143037, uint32_t(1)); }); });
}
// draw 41162
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63082 = c[0]; Value r4_63083 = c[1]; Value s2_63084 = c[2]; 
Value q2_63085 = (less(({ const Value t144744[] = {Value(1.0)}; call(r4_63083, undefined, t144744, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_1209 : G.GREY2_1217); Value R6_63086 = (less(({ const Value t144745[] = {Value(2.0)}; call(r4_63083, undefined, t144745, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_1215 : G.TILE2_1216);
(void)({ const Value t144746[] = {P15_63082, Value(43.0), Value(15.0), Value(18.0), q2_63085, R6_63086, add(s2_63084, Value(5.0))}; call(G.apse_1222, undefined, t144746, uint32_t(7)); });
(void)({ const Value t144747 = P15_63082; ({ const Value t144748[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_63085}; invoke(t144747, NM(476), SITE(87257), t144748, uint32_t(5)); }); });
(void)({ const Value t144749 = P15_63082; ({ const Value t144750[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t144751 = P15_63082; ({ const Value t144752[] = {R6_63086}; invoke(t144751, NM(565), SITE(87258), t144752, uint32_t(1)); }); })}; invoke(t144749, NM(562), SITE(87259), t144750, uint32_t(2)); }); });
(void)({ const Value t144753[] = {P15_63082, ({ const Value t144754 = global(NM(122), SITE(87260)); ({ const Value t144755[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w9657, "", 2, {}, 2))}; invoke(t144754, NM(123), SITE(87261), t144755, uint32_t(2)); }); }), G.DARK4_1225}; call(G.gothic_1224, undefined, t144753, uint32_t(3)); });
(void)({ const Value t144756[] = {P15_63082, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_63084, Value(0.3)}; call(G.win_1219, undefined, t144756, uint32_t(9)); });
{ double e_63089 = 0.0;
for (; (e_63089 < 8.0); (e_63089 = (e_63089 + 1.0))) {
{
(void)({ const Value t144758 = P15_63082; ({ const Value t144759[] = {Value((12.0 + (e_63089 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_63085}; invoke(t144758, NM(476), SITE(87262), t144759, uint32_t(5)); }); });
(void)({ const Value t144760[] = {P15_63082, Value((12.0 + (e_63089 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_63085, Value(0.1)}; call(G.tri_1218, undefined, t144760, uint32_t(7)); });
}
} }
(void)({ const Value t144761 = P15_63082; ({ const Value t144762[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_63085}; invoke(t144761, NM(476), SITE(87263), t144762, uint32_t(5)); }); });
(void)({ const Value t144763[] = {P15_63082, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK4_1225}; call(G.gothic_1224, undefined, t144763, uint32_t(3)); });
(void)({ const Value t144764[] = {P15_63082, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_1221, undefined, t144764, uint32_t(4)); });
for (Walk t144765(listed({Value(0.0), Value(10.0)})); t144765.next();) { Value a2_63090 = t144765.now();
{
(void)({ const Value t144766 = P15_63082; ({ const Value t144767[] = {a2_63090, Value((-2.0)), Value(1.4), Value(44.0), q2_63085}; invoke(t144766, NM(476), SITE(87264), t144767, uint32_t(5)); }); });
(void)({ const Value t144768[] = {P15_63082, a2_63090, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_1215, Value(0.1)}; call(G.tri_1218, undefined, t144768, uint32_t(7)); });
}
}
(void)({ const Value t144769 = P15_63082; ({ const Value t144770[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t144771 = P15_63082; ({ const Value t144772[] = {(less(({ const Value t144773[] = {Value(3.0)}; call(r4_63083, undefined, t144773, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_1214 : G.SLATE2_1215)}; invoke(t144771, NM(565), SITE(87265), t144772, uint32_t(1)); }); })}; invoke(t144769, NM(562), SITE(87266), t144770, uint32_t(2)); }); });
(void)({ const Value t144774[] = {P15_63082, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross2_1220, undefined, t144774, uint32_t(4)); });
return undefined;
}
// function 41167
Value w9657(const Call& c) { (void)c;     Value __63087 = c[0]; Value e_63088 = c[1]; 
return listed({Value((14.0 + (num(e_63088) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// ibex 43572
Value w9914(const Call& c) { (void)c;     Value K2_64345 = c[0]; Value q2_64346 = c[1]; 
(void)({ const Value t148065 = K2_64345; ({ const Value t148066[] = {q2_64346, TX(934), made(SHAPE(325), {Value(10.0)})}; invoke(t148065, NM(1575), SITE(89386), t148066, uint32_t(3)); }); });
return undefined;
}
// cooling 44772
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64843 = c[0]; Value i_64844 = c[1]; Value T6_64845 = c[2]; 
Value P15_64846 = f477(K2_64843, T6_64845, made(SHAPE(273), {Value((less(({ const Value t149765 = T6_64845; ({ const Value t149766[] = {Value(1.0)}; invoke(t149765, NM(61), SITE(90667), t149766, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_64847 = (2.0 + double(i32((num(({ const Value t149767 = T6_64845; ({ const Value t149768[] = {Value(2.0)}; invoke(t149767, NM(61), SITE(90668), t149768, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t149769 = P15_64846; ({ const Value t149770[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t149769, NM(476), SITE(90669), t149770, uint32_t(5)); }); });
(void)({ const Value t149771 = P15_64846; ({ const Value t149772[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t149771, NM(566), SITE(90670), t149772, uint32_t(5)); }); });
(void)({ const Value t149773 = P15_64846; ({ const Value t149774[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t149773, NM(476), SITE(90671), t149774, uint32_t(5)); }); });
(void)({ const Value t149775 = P15_64846; ({ const Value t149776[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_64844, NM(492), SITE(90672)), made(SHAPE(1528), {Value(0.4)})}; invoke(t149775, NM(569), SITE(90673), t149776, uint32_t(10)); }); });
(void)({ const Value t149777[] = {P15_64846, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_1372, undefined, t149777, uint32_t(4)); });
{ double e_64848 = 0.0;
for (; (e_64848 < n3_64847); (e_64848 = (e_64848 + 1.0))) {
(void)({ const Value t149779[] = {P15_64846, Value(((-46.0) - (e_64848 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t149780 = T6_64845; ({ const Value t149781[] = {Value(3.0)}; invoke(t149780, NM(61), SITE(90674), t149781, uint32_t(1)); }); }))))), ({ Value t149782 = get(i_64844, NM(492), SITE(90675)); add(t149782, Value(e_64848)); }), Value(0.5)}; call(G.cooling_1371, undefined, t149779, uint32_t(6)); });
} }
(void)({ const Value t149783 = P15_64846; ({ const Value t149784[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t149783, NM(563), SITE(90676), t149784, uint32_t(6)); }); });
(void)({ const Value t149785 = P15_64846; ({ const Value t149786[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t149785, NM(562), SITE(90677), t149786, uint32_t(2)); }); });
return undefined;
}
// lookout 47791
Value w10208(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66316 = c[0]; Value q2_66317 = c[1]; Value T6_66318 = c[2]; 
Value P15_66319 = f477(K2_66316, T6_66318, undefined);
(void)({ const Value t153666 = P15_66319; ({ const Value t153667[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t153666, NM(210), SITE(93058), t153667, uint32_t(3)); }); });
(void)({ const Value t153668 = P15_66319; ({ const Value t153669[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t153668, NM(476), SITE(93059), t153669, uint32_t(5)); }); });
(void)({ const Value t153670 = P15_66319; ({ const Value t153671[] = {({ Arr* t153672 = array(2); t153672->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t153672, ({ const Value t153673 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t153674[] = {Value(function(w10209, "", 1, {}, 2))}; invoke(t153673, NM(16), SITE(93060), t153674, uint32_t(1)); }); })); Value{t153672}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t153670, NM(210), SITE(93061), t153671, uint32_t(3)); }); });
(void)({ const Value t153675 = P15_66319; ({ const Value t153676[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t153675, NM(210), SITE(93062), t153676, uint32_t(3)); }); });
if (truthy(({ const Value t153677[] = {K2_66316}; call(G.out_1443, undefined, t153677, uint32_t(1)); }))) {
{ double e_66321 = 0.0;
for (; (e_66321 < 3.0); (e_66321 = (e_66321 + 1.0))) {
{
const Value t153682 = listOf(({ const Value t153679 = T6_66318; ({ const Value t153680[] = {Value(({ double t153681 = (num(get(q2_66317, NM(103), SITE(93063))) - 2.0); (t153681 + (e_66321 * 1.7)); }))}; invoke(t153679, NM(81), SITE(93064), t153680, uint32_t(1)); }); })); Value x_66322 = element(t153682, 0.0); Value y_66323 = element(t153682, 1.0);
(void)({ const Value t153683 = K2_66316; ({ const Value t153684[] = {get(P15_66319, NM(186), SITE(93065)), x_66322, Value((num(y_66323) - (2.9 * num(get(T6_66318, NM(302), SITE(93066)))))), get(T6_66318, NM(302), SITE(93067)), ({ Obj* t153685 = object(8); copyInto(t153685, ({ const Value t153686 = K2_66316; ({ const Value t153687[] = {({ Value t153688 = get(q2_66317, NM(495), SITE(93068)); add(t153688, Value(e_66321)); })}; invoke(t153686, NM(631), SITE(93069), t153687, uint32_t(1)); }); })); t153685->put(NM(460), ({ const Value t153689 = T6_66318; ({ const Value t153690[] = {({ Value t153691 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t153691, e_66321); })}; invoke(t153689, NM(204), SITE(93070), t153690, uint32_t(1)); }); })); t153685->put(NM(258), ({ const Value t153692 = T6_66318; ({ const Value t153693[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t153692, NM(204), SITE(93071), t153693, uint32_t(1)); }); })); t153685->put(NM(284), ({ const Value t153694 = T6_66318; ({ const Value t153695[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t153694, NM(204), SITE(93072), t153695, uint32_t(1)); }); })); t153685->put(NM(84), ((e_66321 == 1.0) ? TX(1075) : ({ 0.0; undefined; }))); t153685->put(NM(370), Value((truthy(double(i32(e_66321) & i32(1.0))) ? 1.0 : (-1.0)))); t153685->put(NM(49), get(T6_66318, NM(190), SITE(93073))); t153685->put(NM(502), get(K2_66316, NM(502), SITE(93074))); Value{t153685}; })}; invoke(t153683, NM(1611), SITE(93075), t153684, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t153696 = P15_66319; ({ const Value t153697[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t153696, NM(476), SITE(93076), t153697, uint32_t(5)); }); });
(void)({ const Value t153698 = P15_66319; ({ const Value t153699[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P15_66319, NM(190), SITE(93077)), Value(1.0)}; invoke(t153698, NM(210), SITE(93078), t153699, uint32_t(3)); }); });
return undefined;
}
// terrace 48044
Value w10231(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66460 = c[0]; Value X_66461 = c[1]; 
return ({ const Value t154142[] = {({ const Value t154143[] = {sd_66460, Value(1470.0), Value((num(X_66461) / 520.0))}; call(G.noise_269, undefined, t154143, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_267, undefined, t154142, uint32_t(3)); });
}
// slip 49235
Value w10263(const Call& c) { Globals& G = *now_; (void)c;     Value d_66542 = c[0]; 
return ({ const Value t154232[] = {Value((num(get(G.STOP_1480, NM(123), SITE(93382))) - std::fabs(num(d_66542)))), Value(0.0), Value(({ Value t154233 = get(G.STOP_1480, NM(123), SITE(93383)); (num(t154233) - num(get(G.STOP_1480, NM(428), SITE(93384)))); }))}; call(G.ease_267, undefined, t154232, uint32_t(3)); });
}
// of 49581
Value w10287(const Call& c) { Globals& G = *now_; (void)c;     Value l_66650 = c[0]; Value a2_66651 = c[1]; Value b_66652 = c[2]; 
return element(l_66650, double(i32(({ Value t154366 = ({ const Value t154365[] = {Value(double(i32(num(a2_66651)) | i32(0.0))), Value(53.0), b_66652}; call(G.hash_268, undefined, t154365, uint32_t(3)); }); (num(t154366) * num(lengthOf(l_66650, SITE(93426)))); })) | i32(0.0)));
}
// function 49933
Value w10330(const Call& c) { (void)c;   const Value a2_66740 = c.fn->held_()[0]; const Value b_66741 = c.fn->held_()[1]; const Value n3_66742 = c.fn->held_()[2];  Value __66743 = c[0]; Value i_66744 = c[1]; 
return glue({TX(89), ({ const Value t154538 = add(a2_66740, Value((((num(b_66741) - num(a2_66740)) * num(i_66744)) / num(n3_66742)))); ({ const Value t154539[] = {Value(2.0)}; invoke(t154538, NM(437), SITE(93511), t154539, uint32_t(1)); }); }), TX(11805)});
}
// slide 52415
Value w10506(const Call& c) { Globals& G = *now_; (void)c;     Value o_67528 = c[0]; 
return Value(({ double t156615 = (truthy(get(o_67528, NM(834), SITE(95670))) ? 0.8 : 1.25); Jmin(t156615, ({ Value t156614 = get(o_67528, NM(296), SITE(95671)); (num(t156614) * (less(get(o_67528, NM(85), SITE(95675)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_67528, NM(85), SITE(95672))))) : (truthy(({ const Value t156612 = G.TRACTOR_1703; ({ const Value t156613[] = {get(o_67528, NM(152), SITE(95673))}; invoke(t156612, NM(84), SITE(95674), t156613, uint32_t(1)); }); })) ? 0.05 : 0.107))); })); }));
}
// S_ 53650
Value w10606(const Call& c) { Globals& G = *now_; (void)c;     Value z_68193 = c[0]; Value q2_68194 = c[1]; 
return Value((less(z_68193, Value(({ double t158414 = G.OURS_289; (t158414 - (G.LANE_288 * 0.3)); })), 0) || less(z_68193, ({ Value t158417 = ({ const Value t158415[] = {q2_68194}; call(G.base_295, undefined, t158415, uint32_t(1)); }); add(t158417, Value(({ double t158416 = G.LANE_288; (t158416 * ((num(get(q2_68194, NM(302), SITE(97454))) - 1.0) + 0.3)); }))); }), 1)));
}
// back 54097
Value w10643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68395 = c[0]; Value A3_68396 = c[1]; Value gap3_68397 = c[2]; Value v_68398 = c[3]; 
if (truthy(({ const Value t159063 = ({ const Value t159060 = ({ const Value t159059 = ({ const Value t159058 = ({ const Value t159056 = self; ({ const Value t159057[] = {o_68395}; invoke(t159056, NM(159), SITE(98155), t159057, uint32_t(1)); }); }); truthy(t159058) ? t159058 : Value(less(gap3_68397, Value(1.6), 1)); }); truthy(t159059) ? t159059 : Value(less(gap3_68397, Value((-1.5)), 0)); }); truthy(t159060) ? t159060 : Value(!less(get(A3_68396, NM(158), SITE(98156)), Value(1.5), 1)); }); truthy(t159063) ? t159063 : Value(({ Value t159062 = ({ const Value t159061 = get(o_68395, NM(3074), SITE(98157)); truthy(t159061) ? t159061 : Value(0.0); }); less(t159062, Value(G.BACK_1728), 3); })); }))) {
return Value(0.0);
}
if (!less(get(o_68395, NM(3074), SITE(98158)), Value(0.0), 1)) {
({ const Value t159064 = get(self, NM(1973), SITE(98159)); const Value t159066 = get(t159064, NM(3058), SITE(98160)); const double t159067 = (num(t159066) + 1.0); set(t159064, NM(3058), Value(t159067), SITE(98161)); t159067; });
}
return Value(({ double t159068 = ((num(v_68398) * 1.15) - 0.3); Jmax(t159068, ((num(gap3_68397) - 1.6) * 2.5)); }));
}
// put7 56167
Value f10781(Value x02_69121, Value x12_69122, Value o0_69123, Value o1_69124, Value f3_69125, Value more8_69126, Value a2_69116, Value b_69117, Value out10_69118) { Globals& G = *now_; 
Value p_69127 = ({ const Value t161497[] = {a2_69116, x02_69121}; call(G.max2_1823, undefined, t161497, uint32_t(2)); }); Value q2_69128 = ({ const Value t161498[] = {b_69117, x12_69122}; call(G.min2_1822, undefined, t161498, uint32_t(2)); });
if (((num(q2_69128) - num(p_69127)) > 0.5)) {
(void)({ const Value t161499 = out10_69118; ({ const Value t161500[] = {({ Obj* t161501 = object(6); t161501->put(NM(60), p_69127); t161501->put(NM(129), q2_69128); t161501->put(NM(1090), o0_69123); t161501->put(NM(1091), o1_69124); t161501->put(NM(116), f3_69125); copyInto(t161501, more8_69126); Value{t161501}; })}; invoke(t161499, NM(2), SITE(100991), t161500, uint32_t(1)); }); });
}
return undefined;
}
// g 56330
Value w10824(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value j_69168 = c.fn->held_()[0]; Box* e_69339 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value h4_69333 = c.fn->held_()[2];  Value q2_69343 = c[0]; 
return ({ const Value t161871 = self; ({ const Value t161872[] = {add(Value(213.0), q2_69343), ({ double t161873 = (num(j_69168) * 8.0); add(Value(t161873), e_69339->v); }), ({ const Value t161874[] = {Value((num(({ const Value t161875[] = {Value(6.0)}; call(h4_69333, undefined, t161875, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161874, uint32_t(1)); })}; invoke(t161871, NM(140), SITE(101133), t161872, uint32_t(3)); }); });
}
// moon 56488
Value w10846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69507 = c[0]; Value S03_69508 = c[1]; Value k_69509 = c[2]; Value throwN_69510 = c[3]; Value area6_69511 = c[4]; Value line10_69512 = c[5]; Value near14_69513 = c[6]; Value far8_69514 = c[7]; Value on14_69515 = c[8]; 
Value w_69516 = get(self, NM(4), SITE(101195)); Value K2_69517 = get(self, NM(1199), SITE(101196)); Value rate_69518 = get(k_69509, NM(1720), SITE(101197));
{ double X_69519 = (std::ceil((num(S03_69508) / 8.0)) * 8.0);
for (; ({ double t162153 = X_69519; less(Value(t162153), add(S03_69508, Value(G.CELL6_1813)), 0); }); (void)(X_69519 = (X_69519 + 8.0))) {
if (({ Value t162156 = get(({ const Value t162154 = self; ({ const Value t162155[] = {Value(X_69519)}; invoke(t162154, NM(256), SITE(101198), t162155, uint32_t(1)); }); }), NM(221), SITE(101199)); equal(t162156, get(k_69509, NM(221), SITE(101200))); })) {
{
Value Q6_69520 = ({ const Value t162157 = w_69516; ({ const Value t162158[] = {Value(X_69519)}; invoke(t162157, NM(497), SITE(101201), t162158, uint32_t(1)); }); }); Value e_69521 = (less(get(Q6_69520, NM(763), SITE(101203)), Value(0.5), 1) ? Value(({ double t162159 = G.LANE_288; (t162159 * (num(get(Q6_69520, NM(126), SITE(101202))) - 0.5)); })) : ({ const Value t162160[] = {Value(X_69519)}; call(far8_69514, undefined, t162160, uint32_t(1)); }));
(void)({ const Value t162161[] = {listed({listed({Value(X_69519), ({ const Value t162162[] = {Value(X_69519)}; call(near14_69513, undefined, t162162, uint32_t(1)); })}), listed({Value(X_69519), e_69521})}), Value(0.035), Value(0.72), made(SHAPE(1683), {Value(1.0)})}; call(line10_69512, undefined, t162161, uint32_t(4)); });
}
}
} }
(void)({ const Value t162163[] = {Value(({ Value t162165 = get(K2_69517, NM(136), SITE(101204)); (num(t162165) * num(({ const Value t162164[] = {Value(0.2), rate_69518}; call(G.max2_1823, undefined, t162164, uint32_t(2)); }))); })), Value(0.0), Value(function(w10847, "", 1, {S03_69508, on14_69515, area6_69511, self}, 2))}; call(throwN_69510, undefined, t162163, uint32_t(3)); });
(void)({ const Value t162166[] = {Value((equal(get(({ const Value t162167 = self; ({ const Value t162168[] = {add(S03_69508, Value(25.0))}; invoke(t162167, NM(256), SITE(101206), t162168, uint32_t(1)); }); }), NM(83), SITE(101207)), TX(2302)) ? 0.0 : (num(get(K2_69517, NM(534), SITE(101205))) * 0.7))), Value(8.0), Value(function(w10848, "", 1, {S03_69508, on14_69515, near14_69513, far8_69514, j_69507, area6_69511, k_69509, self}, 2))}; call(throwN_69510, undefined, t162166, uint32_t(3)); });
(void)({ const Value t162169 = self; ({ const Value t162170[] = {j_69507, S03_69508, K2_69517, throwN_69510, on14_69515, line10_69512, Value(function(w10851, "", 2, {self}, 2))}; invoke(t162169, NM(3119), SITE(101208), t162170, uint32_t(7)); }); });
(void)({ const Value t162171 = self; ({ const Value t162172[] = {({ const Value t162173 = self; ({ const Value t162174[] = {add(S03_69508, Value(1.0))}; invoke(t162173, NM(1481), SITE(101209), t162174, uint32_t(1)); }); }), S03_69508, line10_69512, area6_69511}; invoke(t162171, NM(1028), SITE(101210), t162172, uint32_t(4)); }); });
return undefined;
}
// pocket 56589
Value w10876(const Call& c) { Globals& G = *now_; (void)c;     Value t_69612 = c[0]; 
Value u_69613 = ({ const Value t162324[] = {t_69612, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1853, undefined, t162324, uint32_t(4)); });
return made(SHAPE(1697), {({ const Value t162325[] = {Value(0.05), Value((-0.03)), u_69613}; call(G.mix6_1851, undefined, t162325, uint32_t(3)); }), Value(0.885), ({ Value t162328 = ({ const Value t162326[] = {Value((-0.07)), Value(0.0), u_69613}; call(G.mix6_1851, undefined, t162326, uint32_t(3)); }); add(t162328, Value((0.008 * num(({ const Value t162327[] = {Value((num(t_69612) * 0.8))}; call(G.sin3_1842, undefined, t162327, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t162329[] = {Value(0.17), Value(0.1), u_69613}; call(G.mix6_1851, undefined, t162329, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t162330[] = {Value((-0.03)), Value((-0.09)), u_69613}; call(G.mix6_1851, undefined, t162330, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t162331[] = {Value((num(t_69612) * 0.3))}; call(G.sin3_1842, undefined, t162331, uint32_t(1)); }))))});
}
// talk 56596
Value w10880(const Call& c) { Globals& G = *now_; (void)c;     Value t_69617 = c[0]; 
return made(SHAPE(1699), {listed({Value((0.3 + (0.08 * num(({ const Value t162337[] = {Value((num(t_69617) * 2.3))}; call(G.sin3_1842, undefined, t162337, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t162338[] = {Value((num(t_69617) * 3.1))}; call(G.sin3_1842, undefined, t162338, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t162339[] = {Value((num(t_69617) * 1.7))}; call(G.sin3_1842, undefined, t162339, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t162340[] = {Value(0.0), ({ const Value t162341[] = {Value((num(t_69617) * 1.9))}; call(G.sin3_1842, undefined, t162341, uint32_t(1)); })}; call(G.max3_1845, undefined, t162340, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t162342[] = {Value((num(t_69617) * 2.0))}; call(G.sin3_1842, undefined, t162342, uint32_t(1)); }))))});
}
// point 56598
Value w10882(const Call& c) { Globals& G = *now_; (void)c;     Value t_69619 = c[0]; 
return made(SHAPE(160), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t162348[] = {Value((num(t_69619) * 3.0))}; call(G.sin3_1842, undefined, t162348, uint32_t(1)); })))))}), G.E_1856});
}
// siteat 56645
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value t_69649 = c[0]; 
Value u_69650 = ({ const Value t162394[] = {t_69649, Value(3.6), Value(0.5)}; call(G.tog_1853, undefined, t162394, uint32_t(3)); });
return made(SHAPE(1706), {Value(0.47), Value(0.06), ({ const Value t162395[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_69650}; call(G.mid2_1854, undefined, t162395, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// shoulder 56727
Value w10944(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.2)}), G.E_1856, Value(0.06)});
}
// low 56730
Value w10947(const Call& c) { Globals& G = *now_; (void)c;     Value t_69703 = c[0]; 
return made(SHAPE(1722), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t162492[] = {Value((num(t_69703) * 4.0))}; call(G.sin3_1842, undefined, t162492, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// selfie 56736
Value w10953(const Call& c) { Globals& G = *now_; (void)c;     Value t_69708 = c[0]; 
return made(SHAPE(1699), {listed({Value(0.5), Value(0.24)}), G.E_1856, Value(((-0.12) + (0.08 * num(({ const Value t162499[] = {Value((num(t_69708) * 2.0))}; call(G.sin3_1842, undefined, t162499, uint32_t(1)); })))))});
}
// itch 56769
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value t_69733 = c[0]; 
return made(SHAPE(1731), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t162536[] = {Value((num(t_69733) * 12.0))}; call(G.sin3_1842, undefined, t162536, uint32_t(1)); })))))}), G.E_1856, Value(1.0)});
}
// bend 57873
Value w11011(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_69820 = c[0]; Value ay2_69821 = c[1]; Value bx4_69822 = c[2]; Value by3_69823 = c[3]; Value la_69824 = c[4]; Value lb_69825 = c[5]; Value sg_69826 = c[6]; 
double dx_69827 = (num(bx4_69822) - num(ax2_69820)); double dy_69828 = (num(by3_69823) - num(ay2_69821)); Value d_69829 = ({ const Value t162703 = ({ const Value t162702[] = {Value(dx_69827), Value(dy_69828)}; call(G.hypot3_1871, undefined, t162702, uint32_t(2)); }); truthy(t162703) ? t162703 : Value(0.000001); });
double m3_69830 = (num(add(la_69824, lb_69825)) * 0.9995);
if (less(d_69829, Value(m3_69830), 1)) {
(void)(d_69829 = Value(m3_69830));
}
Value a2_69831 = ({ const Value t162704[] = {Value(({ double t162708 = ({ double t162707 = ({ double t162705 = (num(la_69824) * num(la_69824)); (t162705 - (num(lb_69825) * num(lb_69825))); }); (t162707 + ({ Value t162706 = d_69829; (num(t162706) * num(d_69829)); })); }); (t162708 / (2.0 * num(d_69829))); })), Value((-num(la_69824))), la_69824}; call(G.clamp4_264, undefined, t162704, uint32_t(3)); }); Value h4_69832 = ({ const Value t162709[] = {({ const Value t162710[] = {Value(0.0), Value(({ double t162711 = (num(la_69824) * num(la_69824)); (t162711 - (num(a2_69831) * num(a2_69831))); }))}; call(G.max4_1867, undefined, t162710, uint32_t(2)); })}; call(G.sqrt3_1869, undefined, t162709, uint32_t(1)); }); Value l_69833 = ({ const Value t162713 = ({ const Value t162712[] = {Value(dx_69827), Value(dy_69828)}; call(G.hypot3_1871, undefined, t162712, uint32_t(2)); }); truthy(t162713) ? t162713 : Value(0.000001); });
(void)(dx_69827 = (dx_69827 / num(l_69833)));
(void)(dy_69828 = (dy_69828 / num(l_69833)));
return listed({Value(({ Value t162714 = add(ax2_69820, Value((dx_69827 * num(a2_69831)))); (num(t162714) - ((dy_69828 * num(h4_69832)) * num(sg_69826))); })), ({ Value t162715 = add(ay2_69821, Value((dy_69828 * num(a2_69831)))); add(t162715, Value(((dx_69827 * num(h4_69832)) * num(sg_69826)))); })});
}
// function 62272
Value w11224(const Call& c) { (void)c;   const Value q2_70657 = c.fn->held_()[0]; const Value B14_70634 = c.fn->held_()[1]; const Value x_70656 = c.fn->held_()[2]; const double w_70650 = num(c.fn->held_()[3]); const Value P15_70636 = c.fn->held_()[4]; const double t_70651 = num(c.fn->held_()[5]); const Value n3_70658 = c.fn->held_()[6];  Value c2_70669 = c[0]; Value e_70670 = c[1]; 
double h4_70671 = (1.2 / num(lengthOf(q2_70657, SITE(102714)))); double y_70672 = (7.25 - (h4_70671 * num(add(e_70670, Value(1.0)))));
(void)f11222(0.0, 0.9, y_70672, (y_70672 + h4_70671), c2_70669, B14_70634, x_70656, w_70650, P15_70636, t_70651, n3_70658);
(void)f11222(0.9, 1.8, y_70672, (y_70672 + h4_70671), c2_70669, B14_70634, x_70656, w_70650, P15_70636, t_70651, n3_70658);
return undefined;
}
// function 63924
Value w11349(const Call& c) { (void)c;     Value q2_71230 = c[0]; 
return get(q2_71230, NM(1077), SITE(104276));
}
// function 63988
Value w11358(const Call& c) { (void)c;     Value a2_71258 = c[0]; 
(void)({ const double t166880 = 0.0; set(a2_71258, NM(723), Value(t166880), SITE(104382)); t166880; });
(void)({ const Value t166881 = TX(500); set(a2_71258, NM(361), t166881, SITE(104383)); t166881; });
return undefined;
}
// function 68137
Value w11408(const Call& c) { (void)c;   const Value q2_71392 = c.fn->held_()[0];   
return get(q2_71392, NM(1077), SITE(104859));
}
// function 68204
static Sleeper g11413(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_71412 = c.fn->held_()[0]; const Value X_71411 = c.fn->held_()[1]; const Value b_71409 = c.fn->held_()[2];  
double t_71413 = 0.0;
while ((t_71413 < 1.0)) {
{
(void)(t_71413 = ({ double t167646 = t_71413; (t167646 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t167648 = add(x02_71412, Value(({ double t167647 = (num(X_71411) - num(x02_71412)); (t167647 * Jmin(1.0, t_71413)); }))); set(b_71409, NM(7), t167648, SITE(104954)); t167648; });
(void)({ const double t167651 = (((({ double t167650 = (4.0 * t_71413); (t167650 * (1.0 - t_71413)); }) * 1.5) > 0.0) ? (({ double t167649 = (4.0 * t_71413); (t167649 * (1.0 - t_71413)); }) * 1.5) : 0.0); set(b_71409, NM(145), Value(t167651), SITE(104955)); t167651; });
}
}
(void)({ const double t167652 = 0.0; set(b_71409, NM(145), Value(t167652), SITE(104956)); t167652; });
co_return undefined;
}
Value w11413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68721
static Sleeper g11463(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71546 = c[0]; 
Value a2_71547 = ({ const Value t168688 = S44_71546; ({ const Value t168689[] = {TX(1131)}; invoke(t168688, NM(1133), SITE(105680), t168689, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168690 = a2_71547; ({ const Value t168691[] = {get(S44_71546, NM(7), SITE(105681)), get(S44_71546, NM(493), SITE(105682))}; invoke(t168690, NM(1131), SITE(105683), t168691, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168692 = a2_71547; ({ const Value t168693[] = {TX(1154), ({ const Value t168694 = S44_71546; ({ const Value t168695[] = {Value(5.0), Value(10.0)}; invoke(t168694, NM(126), SITE(105684), t168695, uint32_t(2)); }); })}; invoke(t168692, NM(1135), SITE(105685), t168693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168696 = a2_71547; ({ const Value t168697[] = {TX(1121), Value(8.0), made(SHAPE(182), {TX(1074)})}; invoke(t168696, NM(1135), SITE(105686), t168697, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168698 = a2_71547; ({ const Value t168699[] = {TX(1404), Value(2.0)}; invoke(t168698, NM(1135), SITE(105687), t168699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168700 = a2_71547; invoke(t168700, NM(143), SITE(105688), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11463(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11463(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69746
Value w11504(const Call& c) { (void)c;   const Value R6_71688 = c.fn->held_()[0];   
return Value(less(get(R6_71688, NM(137), SITE(106186)), Value(0.05), 0));
}
// car 70073
static Sleeper g11542(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t169789 = c[0]; if (t169789.undef()) t169789 = Value(object()); Value o_71826 = t169789; 
Value g_71827 = ({ const Value t169790 = get(get(self, NM(1088), SITE(106545)), NM(1520), SITE(106546)); ({ const Value t169791[] = {({ Obj* t169792 = object(3); t169792->put(NM(761), Value(true)); t169792->put(NM(776), TX(1561)); copyInto(t169792, o_71826); Value{t169792}; })}; invoke(t169790, NM(3139), SITE(106547), t169791, uint32_t(1)); }); });
if (!truthy(g_71827)) {
co_return null;
}
(void)({ const Value t169793 = get(self, NM(1512), SITE(106548)); ({ const Value t169794[] = {g_71827}; invoke(t169793, NM(2), SITE(106549), t169794, uint32_t(1)); }); });
(void)({ const Value t169795 = self; set(g_71827, NM(2216), t169795, SITE(106550)); t169795; });
(void)(co_await Each{({ const Value t169796 = self; ({ const Value t169797[] = {Value(function(w11543, "", 0, {g_71827}, 2)), Value(75.0)}; invoke(t169796, NM(1146), SITE(106551), t169797, uint32_t(2)); }); })});
if (less(get(g_71827, NM(174), SITE(106552)), Value(0.0), 0)) {
{
(void)({ const bool t169798 = false; set(g_71827, NM(761), Value(t169798), SITE(106553)); t169798; });
co_return null;
}
}
(void)(co_await Each{({ const Value t169799 = self; ({ const Value t169800[] = {Value(0.8)}; invoke(t169799, NM(1074), SITE(106554), t169800, uint32_t(1)); }); })});
co_return ({ const Value t169801 = self; ({ const Value t169802[] = {g_71827}; invoke(t169801, NM(3158), SITE(106555), t169802, uint32_t(1)); }); });
}
Value w11542(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11542(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70319
Value w11571(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71916 = c[0]; 
return Value(({ Value t170210 = get(a2_71916, NM(1146), SITE(106958)); less(t170210, get(self, NM(174), SITE(106959)), 1); }));
}
// blank 75003
Value w11979(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1850), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD6_2348)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// gritted 75619
Value w12025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_74187 = get(self, NM(500), SITE(110590)); Value s2_74188 = get(self, NM(103), SITE(110591));
return (truthy(({ const Value t175242 = ({ const Value t175239 = get(self, NM(294), SITE(110594)); truthy(t175239) ? t175239 : Value(!truthy(({ Value t175237; t175237 = ({ const Value t175238 = w_74187; if (t175238.none()) goto L175236; get(t175238, NM(42), SITE(110595)); }); L175236: t175237; }))); }); truthy(t175242) ? t175242 : Value(!truthy(({ const Value t175240 = global(NM(305), SITE(110596)); ({ const Value t175241[] = {s2_74188}; invoke(t175240, NM(1339), SITE(110597), t175241, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t175230[] = {Value((std::fabs(({ Value t175235 = ({ const Value t175231 = w_74187; ({ const Value t175232[] = {add(s2_74188, Value(20.0))}; invoke(t175231, NM(42), SITE(110592), t175232, uint32_t(1)); }); }); (num(t175235) - num(({ const Value t175233 = w_74187; ({ const Value t175234[] = {Value((num(s2_74188) - 20.0))}; invoke(t175233, NM(42), SITE(110593), t175234, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_267, undefined, t175230, uint32_t(3)); }));
}
// p 77808
Value w12197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75590 = c[0]; Value f3_75591 = c[1]; Value t178399 = c[2]; if (t178399.undef()) t178399 = Value(1.0); Value s2_75592 = t178399; Value lw_75593 = c[3]; 
Value x_75594 = get(self, NM(7), SITE(113190));
(void)({ const Value t178400 = x_75594; invoke(t178400, NM(119), SITE(113191), nullptr, uint32_t(0)); });
(void)({ const Value t178401 = q2_75590; ({ const Value t178402[] = {Value(function(w12198, "", 2, {x_75594}, 2))}; invoke(t178401, NM(21), SITE(113192), t178402, uint32_t(1)); }); });
(void)({ const Value t178403 = x_75594; invoke(t178403, NM(277), SITE(113193), nullptr, uint32_t(0)); });
if (truthy(f3_75591)) {
{
(void)({ const Value t178404 = f3_75591; set(x_75594, NM(27), t178404, SITE(113194)); t178404; });
(void)({ const Value t178405 = x_75594; invoke(t178405, NM(204), SITE(113195), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178406 = self; ({ const Value t178407[] = {s2_75592, lw_75593}; invoke(t178406, NM(190), SITE(113196), t178407, uint32_t(2)); }); });
return undefined;
}
// caliper 77930
Value w12213(const Call& c) { (void)c;     Value p_75683 = c[0]; Value x_75684 = c[1]; Value y_75685 = c[2]; Value t178512 = c[3]; if (t178512.undef()) t178512 = Value(0.5); Value rot_75686 = t178512; Value t178513 = c[4]; if (t178513.undef()) t178513 = TX(461); Value col_75687 = t178513; 
return ({ const Value t178514 = p_75683; ({ const Value t178515[] = {x_75684, y_75685, Value(function(w12214, "", 1, {col_75687}, 2)), rot_75686}; invoke(t178514, NM(664), SITE(113271), t178515, uint32_t(4)); }); });
}
// still 78778
Value w12323(const Call& c) { Globals& G = *now_; (void)c;     Value x_76004 = c[0]; Value V5_76005 = c[1]; Value P15_76006 = c[2]; Value s2_76007 = c[3]; 
const Value t179505 = V5_76005; needObject(t179505); Value k_76008 = get(t179505, NM(152), SITE(113821)); Value X_76009 = get(t179505, NM(477), SITE(113822)); Value g_76010 = get(t179505, NM(8), SITE(113823)); Value w_76011 = get(t179505, NM(4), SITE(113824)); Value h4_76012 = get(t179505, NM(140), SITE(113825)); Value B14_76013 = get(V5_76005, NM(481), SITE(113826)); Value R6_76014 = ({ const Value t179506[] = {Value(53.0)}; call(G.rng_2483, undefined, t179506, uint32_t(1)); }); Value p_76015 = ({ const Value t179507[] = {x_76004, k_76008}; construct(G.Pen2_2417, t179507, uint32_t(2)); }); double L5_76016 = (num(w_76011) / num(k_76008)); bool late3_76017 = less(get(s2_76007, NM(488), SITE(113827)), Value(18.0), 1);
Value G23_76018 = ({ const Value t179508 = x_76004; ({ const Value t179509[] = {Value(0.0), Value(0.0), Value(0.0), B14_76013}; invoke(t179508, NM(301), SITE(113828), t179509, uint32_t(4)); }); });
(void)({ const Value t179510 = G23_76018; ({ const Value t179511[] = {Value(0.0), (late3_76017 ? TX(12274) : TX(12275))}; invoke(t179510, NM(45), SITE(113829), t179511, uint32_t(2)); }); });
(void)({ const Value t179512 = G23_76018; ({ const Value t179513[] = {Value(1.0), (late3_76017 ? TX(12276) : TX(12277))}; invoke(t179512, NM(45), SITE(113830), t179513, uint32_t(2)); }); });
(void)({ const Value t179514 = G23_76018; set(x_76004, NM(27), t179514, SITE(113831)); t179514; });
(void)({ const Value t179515 = x_76004; ({ const Value t179516[] = {Value(0.0), Value(0.0), w_76011, B14_76013}; invoke(t179515, NM(46), SITE(113832), t179516, uint32_t(4)); }); });

(void)({ const Value t179517 = p_76015; ({ const Value t179518[] = {Value(0.0), B14_76013, Value(function(w12325, "", 1, {Value(L5_76016), R6_76014, Value(late3_76017)}, 2))}; invoke(t179517, NM(81), SITE(113833), t179518, uint32_t(3)); }); });
(void)(G23_76018 = ({ const Value t179519 = x_76004; ({ const Value t179520[] = {Value(0.0), B14_76013, Value(0.0), h4_76012}; invoke(t179519, NM(301), SITE(113834), t179520, uint32_t(4)); }); }));
(void)({ const Value t179521 = G23_76018; ({ const Value t179522[] = {Value(0.0), f12324(TX(12278), TX(12279), late3_76017)}; invoke(t179521, NM(45), SITE(113835), t179522, uint32_t(2)); }); });
(void)({ const Value t179523 = G23_76018; ({ const Value t179524[] = {Value(1.0), f12324(TX(12280), TX(12281), late3_76017)}; invoke(t179523, NM(45), SITE(113836), t179524, uint32_t(2)); }); });
(void)({ const Value t179525 = G23_76018; set(x_76004, NM(27), t179525, SITE(113837)); t179525; });
(void)({ const Value t179526 = x_76004; ({ const Value t179527[] = {Value(0.0), B14_76013, w_76011, Value((num(h4_76012) - num(B14_76013)))}; invoke(t179526, NM(46), SITE(113838), t179527, uint32_t(4)); }); });
{ double n3_76032 = 0.0;
for (; (n3_76032 < 7.0); (n3_76032 = (n3_76032 + 1.0))) {
{
Value y_76033 = add(B14_76013, Value(({ double t179529 = (num(h4_76012) - num(B14_76013)); (t179529 * Jpow((n3_76032 / 7.0), 1.5)); })));
(void)({ const Value t179530 = TX(12282); set(x_76004, NM(27), t179530, SITE(113839)); t179530; });
(void)({ const Value t179531 = x_76004; ({ const Value t179532[] = {Value(0.0), y_76033, w_76011, Value((2.0 + (n3_76032 * 1.2)))}; invoke(t179531, NM(46), SITE(113840), t179532, uint32_t(4)); }); });
{ double a2_76034 = (num(call(R6_76014, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_76034), w_76011, 0); (void)(a2_76034 = ({ double t179533 = a2_76034; (t179533 + ((0.16 + (0.06 * n3_76032)) * num(k_76008))); }))) {
{
double q2_76035 = ((0.05 + (0.022 * n3_76032)) * num(k_76008));
(void)({ const Value t179536 = f12324(({ Value t179535 = listed({TX(12238), TX(4660), TX(12283)}); element(t179535, std::floor((num(call(R6_76014, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(12284), late3_76017); set(x_76004, NM(27), t179536, SITE(113841)); t179536; });
(void)({ const Value t179537 = x_76004; invoke(t179537, NM(119), SITE(113842), nullptr, uint32_t(0)); });
(void)({ const Value t179538 = x_76004; ({ const Value t179539[] = {Value(a2_76034), y_76033, Value(q2_76035), Value(M_PI), G.TAU30_2481}; invoke(t179538, NM(275), SITE(113843), t179539, uint32_t(5)); }); });
(void)({ const Value t179540 = x_76004; ({ const Value t179541[] = {Value((a2_76034 + q2_76035)), Value((num(y_76033) - (q2_76035 * 0.25))), Value((q2_76035 * 0.7)), Value(M_PI), G.TAU30_2481}; invoke(t179540, NM(275), SITE(113844), t179541, uint32_t(5)); }); });
(void)({ const Value t179542 = x_76004; invoke(t179542, NM(204), SITE(113845), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 88342
Value w12691(const Call& c) { (void)c;   const Value c2_78124 = c.fn->held_()[0]; const double h4_78125 = num(c.fn->held_()[1]); const double full_78126 = num(c.fn->held_()[2]);  Value p_78127 = c[0]; Value e_78128 = c[1]; 
return ({ const Value t184257 = c2_78124; const Value t184258 = element(t184257, (truthy(e_78128) ? TX(257) : TX(258))); ({ const Value t184259[] = {get(p_78127, NM(7), SITE(116731)), Value(({ Value t184260 = get(p_78127, NM(8), SITE(116732)); (num(t184260) - ((h4_78125 * (0.8 + (0.4 * num(get(p_78127, NM(140), SITE(116733)))))) * (0.4 + (0.6 * full_78126)))); }))}; call(t184258, t184257, t184259, uint32_t(2)); }); });
}
// one6 88915
Value w12754(const Call& c) { (void)c;     Value K2_78327 = c[0]; Value q2_78328 = c[1]; Value d_78329 = c[2]; Value o_78330 = c[3]; Value t184586 = c[4]; if (t184586.undef()) t184586 = Value(0.0); Value i_78331 = t184586; 
return ({ const Value t184587 = K2_78327; ({ const Value t184588[] = {add(get(q2_78328, NM(103), SITE(116967)), d_78329), get(q2_78328, NM(493), SITE(116968)), ({ Obj* t184589 = object(2); copyInto(t184589, ({ const Value t184590 = K2_78327; ({ const Value t184591[] = {add(Value((num(get(q2_78328, NM(495), SITE(116969))) * 3.0)), i_78331)}; invoke(t184590, NM(631), SITE(116970), t184591, uint32_t(1)); }); })); copyInto(t184589, o_78330); Value{t184589}; })}; invoke(t184587, NM(505), SITE(116971), t184588, uint32_t(3)); }); });
}
// X 89831
Value f12844(Value a2_78733, Value x_78725, Value m3_78727, Value dir_78729) { 
return add(x_78725, Value(((num(a2_78733) * num(m3_78727)) * num(dir_78729))));
}
Value w12844(const Call& c) { (void)c; const Value x_78725 = c.fn->held_()[0]; const Value m3_78727 = c.fn->held_()[1]; const Value dir_78729 = c.fn->held_()[2]; return Value(f12844(c[0], x_78725, m3_78727, dir_78729)); }
// ponderosa 91778
Value w13038(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188341[] = {Value(6.0), G.jeffrey_2911}; call(G.set5_2906, undefined, t188341, uint32_t(2)); });
}
// night 92552
Value w13082(const Call& c) { (void)c;     Value e_79963 = c[0]; 
return Value(less(get(e_79963, NM(65), SITE(119397)), Value(0.75), 1));
}
// R6 93695
Value w13151(const Call& c) { (void)c;   const Value a2_80194 = c.fn->held_()[0]; const Value up6_80197 = c.fn->held_()[1]; const Value k_80196 = c.fn->held_()[2]; const Value b_80195 = c.fn->held_()[3];  Value x_80200 = c[0]; Value y_80201 = c[1]; 
return listed({add(a2_80194, Value((({ double t188956 = (num(x_80200) * std::cos(num(up6_80197))); (t188956 - (num(y_80201) * std::sin(num(up6_80197)))); }) * num(k_80196)))), add(b_80195, Value((({ double t188957 = (num(x_80200) * std::sin(num(up6_80197))); (t188957 + (num(y_80201) * std::cos(num(up6_80197)))); }) * num(k_80196))))});
}
// function 94985
Value w13273(const Call& c) { (void)c;     Value a2_80991 = c[0]; 
return listed({listed({a2_80991, Value(0.0)}), listed({a2_80991, Value(11.0)})});
}
// boardwalk 96109
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81710 = c[0]; Value q2_81711 = c[1]; Value T6_81712 = c[2]; 
Value P15_81713 = f477(K2_81710, T6_81712, undefined); Value l_81714 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t192970 = P15_81713; ({ const Value t192971[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t192970, NM(476), SITE(122046), t192971, uint32_t(5)); }); });
{ double a2_81715 = (-9.0);
for (; (a2_81715 <= 9.0); (void)(a2_81715 = (a2_81715 + 2.25))) {
(void)({ const Value t192973 = l_81714; ({ const Value t192974[] = {listed({listed({Value(a2_81715), Value(0.0)}), listed({Value(a2_81715), Value(1.15)})})}; invoke(t192973, NM(2), SITE(122047), t192974, uint32_t(1)); }); });
} }
(void)({ const Value t192975 = P15_81713; ({ const Value t192976[] = {l_81714, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t192975, NM(210), SITE(122048), t192976, uint32_t(3)); }); });
if ((less(get(get(K2_81710, NM(501), SITE(122049)), NM(489), SITE(122050)), Value(0.3), 0) && less(get(get(K2_81710, NM(207), SITE(122051)), NM(630), SITE(122052)), Value((-4.0)), 1))) {
(void)({ const Value t192977 = K2_81710; ({ const Value t192978[] = {({ Obj* t192979 = object(1); copyInto(t192979, q2_81711); Value{t192979}; }), Value(7.0), Value(0.8), ({ const Value t192980 = K2_81710; ({ const Value t192981[] = {get(q2_81711, NM(495), SITE(122053))}; invoke(t192980, NM(631), SITE(122054), t192981, uint32_t(1)); }); }), Value(0.0), ({ const Value t192982 = K2_81710; ({ const Value t192983[] = {add(get(q2_81711, NM(495), SITE(122055)), Value(2.0))}; invoke(t192982, NM(631), SITE(122056), t192983, uint32_t(1)); }); })}; invoke(t192977, NM(1603), SITE(122057), t192978, uint32_t(6)); }); });
}
(void)({ const Value t192984[] = {P15_81713, TX(12957), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_3022, undefined, t192984, uint32_t(7)); });
return undefined;
}
// people4 96350
Value w13438(const Call& c) { (void)c;     Value K2_81871 = c[0]; Value i_81872 = c[1]; Value z_81873 = c[2]; Value l_81874 = c[3]; 
if (((less(get(get(K2_81871, NM(501), SITE(122329)), NM(489), SITE(122330)), Value(0.3), 1) && !truthy(get(({ Value t193397 = get(K2_81871, NM(646), SITE(122331)); element(t193397, get(K2_81871, NM(647), SITE(122332))); }), NM(487), SITE(122333)))) || (less(get(get(K2_81871, NM(207), SITE(122334)), NM(630), SITE(122335)), Value((-6.0)), 0) && !truthy(get(({ Value t193398 = get(K2_81871, NM(646), SITE(122336)); element(t193398, get(K2_81871, NM(647), SITE(122337))); }), NM(487), SITE(122338)))))) {
return undefined;
}
(void)({ const Value t193399 = l_81874; ({ const Value t193400[] = {Value(function(w13439, "", 2, {K2_81871, i_81872, z_81873}, 2))}; invoke(t193399, NM(21), SITE(122339), t193400, uint32_t(1)); }); });
return undefined;
}
// function 96829
Value w13481(const Call& c) { (void)c;     Value __82191 = c[0]; Value e_82192 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_82192) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_82192) * 1.8))), Value(1.05)})});
}
// function 97599
Value w13517(const Call& c) { (void)c;     Value k_82351 = c[0]; 
return listed({k_82351, listed({listed({TX(12993), TX(12994), TX(12995), TX(12996), TX(12997), TX(12998), TX(12999), TX(13000), TX(13001), TX(13002), TX(13003), TX(13004), TX(13005), TX(13006), TX(13007), TX(13008), TX(13009), TX(13010), TX(13011), TX(13012), TX(13013), TX(13014), TX(13015), TX(13016)}), listed({TX(13017), TX(13018), TX(13019), TX(13020), TX(13021), TX(13022), TX(13023), TX(13024), TX(13025), TX(13026), TX(13027), TX(13003), TX(13028), TX(13029)})})});
}
// h4 97700
Value f13530(double n4_82422, Value s2_82407) { Globals& G = *now_; 
return ({ const Value t194749[] = {s2_82407, Value(n4_82422)}; call(G.hash_268, undefined, t194749, uint32_t(2)); });
}
// spot 97927
Value w13588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82651 = c[0]; Value X_82652 = c[1]; Value z_82653 = c[2]; Value t194991 = c[3]; if (t194991.undef()) t194991 = get(K2_82651, NM(190), SITE(123170)); Value ink2_82654 = t194991; Value t194992 = c[4]; if (t194992.undef()) t194992 = Value(1.0); Value dir_82655 = t194992; Value y_82656 = c[5]; 
return ({ const Value t194993[] = {K2_82651, ({ const Value t194994 = K2_82651; ({ const Value t194995[] = {X_82652, z_82653}; invoke(t194994, NM(592), SITE(123171), t194995, uint32_t(2)); }); }), ({ const Value t194997 = y_82656; !t194997.none() ? t194997 : ({ const Value t194996[] = {K2_82651, X_82652, z_82653}; call(G.floor5_3102, undefined, t194996, uint32_t(3)); }); }), Value(({ Value t194998 = get(K2_82651, NM(116), SITE(123172)); (num(t194998) / num(add(z_82653, get(K2_82651, NM(587), SITE(123173))))); })), ink2_82654, dir_82655}; call(G.pen4_2837, undefined, t194993, uint32_t(6)); });
}
// weddingtaxi 98578
Value w13682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83081 = c[0]; Value q2_83082 = c[1]; Value T6_83083 = c[2]; 
Value P15_83084 = ({ const Value t195943[] = {K2_83081, q2_83082, T6_83083}; call(G.straight3_3109, undefined, t195943, uint32_t(3)); });
(void)({ const Value t195944[] = {K2_83081, q2_83082, made(SHAPE(2051), {TX(1504), get(q2_83082, NM(103), SITE(123740)), Value(4.9), TX(13064), TX(13065)})}; call(G.van_3123, undefined, t195944, uint32_t(3)); });
{ double e_83085 = 0.0;
for (; (e_83085 < 9.0); (e_83085 = (e_83085 + 1.0))) {
(void)({ const Value t195946 = P15_83084; ({ const Value t195947[] = {Value(((-2.2) + (e_83085 * 0.55))), Value((2.22 + (0.12 * double(i32(e_83085) & i32(1.0))))), Value(0.13), ({ const Value t195948 = T6_83083; ({ const Value t195949[] = {({ Value t195950 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t195950, Jmod(e_83085, 3.0)); })}; invoke(t195948, NM(204), SITE(123741), t195949, uint32_t(1)); }); }), Value(true)}; invoke(t195946, NM(349), SITE(123742), t195947, uint32_t(5)); }); });
} }
{ double j_83086 = 0.0;
for (; (j_83086 < 7.0); (j_83086 = (j_83086 + 1.0))) {
{
Value X_83087 = ({ Value t195952 = add(get(q2_83082, NM(103), SITE(123743)), Value(3.4)); add(t195952, Value((j_83086 * 0.9))); }); double t_83088 = ({ double t195953 = (num(get(K2_83081, NM(502), SITE(123744))) * 4.4); (t195953 + j_83086); });
if (truthy(double(i32(j_83086) & i32(1.0)))) { (void)({ const Value t195954 = K2_83081; ({ const Value t195955[] = {X_83087, get(q2_83082, NM(493), SITE(123745)), ({ Obj* t195956 = object(4); copyInto(t195956, ({ const Value t195957 = K2_83081; ({ const Value t195958[] = {({ Value t195959 = get(q2_83082, NM(495), SITE(123746)); add(t195959, Value(j_83086)); })}; invoke(t195957, NM(631), SITE(123747), t195958, uint32_t(1)); }); })); t195956->put(NM(361), TX(1413)); t195956->put(NM(496), ({ 0.0; undefined; })); t195956->put(NM(370), Value(((std::sin((t_83088 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t195956}; })}; invoke(t195954, NM(505), SITE(123748), t195955, uint32_t(3)); }); });
 } else { (void)({ Value t195961 = get(q2_83082, NM(493), SITE(123749)); Value t195962 = ({ Value t195960 = get(q2_83082, NM(495), SITE(123750)); add(t195960, Value(j_83086)); }); f3003(K2_83081, X_83087, t195961, t195962, made(SHAPE(1550), {Value(t_83088), Value((truthy(Jmod(j_83086, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// function 99461
Value w13777(const Call& c) { (void)c;   const Value K2_83634 = c.fn->held_()[0]; const Value i_83635 = c.fn->held_()[1];   
{ double j_83654 = 0.0;
for (; (j_83654 < 3.0); (j_83654 = (j_83654 + 1.0))) {
(void)({ const Value t197753 = K2_83634; ({ const Value t197754[] = {({ Value t197755 = add(get(i_83635, NM(103), SITE(124988)), Value(6.0)); add(t197755, Value((j_83654 * 1.6))); }), Value((num(get(i_83635, NM(493), SITE(124989))) - 1.0)), ({ Obj* t197756 = object(4); copyInto(t197756, ({ const Value t197757 = K2_83634; ({ const Value t197758[] = {Value(Jmod(num(({ Value t197759 = get(i_83635, NM(492), SITE(124990)); add(t197759, Value(j_83654)); })), 41.0))}; invoke(t197757, NM(631), SITE(124991), t197758, uint32_t(1)); }); })); t197756->put(NM(84), (truthy(j_83654) ? ({ 0.0; undefined; }) : TX(1075))); t197756->put(NM(297), Value(2.0)); t197756->put(NM(469), TX(13092)); Value{t197756}; })}; invoke(t197753, NM(505), SITE(124992), t197754, uint32_t(3)); }); });
} }
return undefined;
}
// function 100236
Value w13835(const Call& c) { (void)c;   const Value l_83898 = c.fn->held_()[0]; const Value S44_83897 = c.fn->held_()[1];   
return ({ const Value t198467 = l_83898; ({ const Value t198468[] = {Value(function(w13836, "", 2, {S44_83897}, 2))}; invoke(t198467, NM(21), SITE(125435), t198468, uint32_t(1)); }); });
}
// craft 100456
Value w13872(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84011 = c[0]; 
const Value t198844 = S44_84011; needObject(t198844); Value P15_84012 = get(t198844, NM(876), SITE(125661)); Value mat5_84013 = get(t198844, NM(559), SITE(125662)); Value r4_84014 = get(t198844, NM(61), SITE(125663));
(void)({ const Value t198845[] = {S44_84011, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_7699, undefined, t198845, uint32_t(5)); });
(void)({ const Value t198846 = S44_84011; ({ const Value t198847[] = {Value(function(w13873, "", 0, {S44_84011, P15_84012, mat5_84013}, 2))}; invoke(t198846, NM(233), SITE(125664), t198847, uint32_t(1)); }); });
(void)({ const Value t198848[] = {S44_84011, Value(0.5)}; call(G.seller_3164, undefined, t198848, uint32_t(2)); });
(void)({ const Value t198849[] = {S44_84011, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_3165, undefined, t198849, uint32_t(2)); });
(void)({ r4_84014; undefined; });
return undefined;
}
// palm 101122
Value w13957(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199695[] = {Value(8.0), ({ const Value t199696[] = {G.palm4_3201}; call(G.mid3_3216, undefined, t199696, uint32_t(1)); })}; call(G.set7_3193, undefined, t199695, uint32_t(2)); });
}
// banyan 101122
Value w13962(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199705[] = {Value(5.0), ({ const Value t199706[] = {G.banyan_3208}; call(G.mid3_3216, undefined, t199706, uint32_t(1)); })}; call(G.set7_3193, undefined, t199705, uint32_t(2)); });
}
// nets 102208
Value w14018(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84792 = c[0]; Value i_84793 = c[1]; Value T6_84794 = c[2]; 
const Value t200689 = T6_84794; needObject(t200689); Value r4_84795 = get(t200689, NM(61), SITE(126682)); Value lev_84796 = ({ const Value t200696 = ({ Value t200691; t200691 = ({ const Value t200695 = get(({ Value t200694 = get(K2_84792, NM(646), SITE(126683)); element(t200694, get(({ const Value t200692 = get(K2_84792, NM(500), SITE(126684)); ({ const Value t200693[] = {get(i_84793, NM(103), SITE(126685)), Value(12.0)}; invoke(t200692, NM(81), SITE(126686), t200693, uint32_t(2)); }); }), NM(650), SITE(126687))); }), NM(701), SITE(126688)); if (t200695.none()) goto L200690; get(t200695, NM(702), SITE(126689)); }); L200690: t200691; }); !t200696.none() ? t200696 : Value(0.0); }); Value y_84797 = ({ const Value t200697 = K2_84792; ({ const Value t200698[] = {lev_84796, get(i_84793, NM(493), SITE(126690))}; invoke(t200697, NM(593), SITE(126691), t200698, uint32_t(2)); }); }); const Value t200699 = K2_84792; needObject(t200699); Value c2_84798 = get(t200699, NM(186), SITE(126692)); Value css12_84799 = get(t200699, NM(555), SITE(126693)); Value L5_84800 = get(t200699, NM(207), SITE(126694));
{ double j_84801 = 0.0;
for (; (j_84801 < 2.0); (j_84801 = (j_84801 + 1.0))) {
{
Value P15_84802 = ({ const Value t200701[] = {K2_84792, ({ Value t200703 = get(T6_84794, NM(477), SITE(126695)); add(t200703, Value(({ double t200702 = (j_84801 * 26.0); (t200702 * num(get(T6_84794, NM(302), SITE(126696)))); }))); }), y_84797, get(T6_84794, NM(302), SITE(126697)), get(T6_84794, NM(49), SITE(126698)), Value((truthy(j_84801) ? (-1.0) : 1.0))}; call(G.pen5_3186, undefined, t200701, uint32_t(6)); }); double lift6_84803 = (0.5 + (0.5 * std::sin(({ double t200706 = ({ double t200705 = (num(get(K2_84792, NM(502), SITE(126699))) * 0.13); (t200705 + (num(({ const Value t200704[] = {Value(1.0)}; call(r4_84795, undefined, t200704, uint32_t(1)); })) * 6.0)); }); (t200706 + (j_84801 * 2.0)); })))); double h4_84804 = (0.4 + (5.4 * num(({ const Value t200707[] = {Value(lift6_84803), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t200707, uint32_t(3)); })))); Value wood5_84805 = ({ const Value t200708 = T6_84794; ({ const Value t200709[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t200708, NM(559), SITE(126700), t200709, uint32_t(1)); }); });
(void)({ const double t200710 = 0.9; set(c2_84798, NM(290), Value(t200710), SITE(126701)); t200710; });
(void)({ const Value t200711 = P15_84802; ({ const Value t200712[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_84804 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood5_84805, Value(Jmax(1.1, (0.2 * num(get(T6_84794, NM(302), SITE(126702))))))}; invoke(t200711, NM(210), SITE(126703), t200712, uint32_t(3)); }); });
(void)({ const Value t200713 = P15_84802; ({ const Value t200714[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood5_84805}; invoke(t200713, NM(476), SITE(126704), t200714, uint32_t(5)); }); });
(void)({ const Value t200715 = P15_84802; ({ const Value t200716[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t200717 = T6_84794; ({ const Value t200718[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t200717, NM(559), SITE(126705), t200718, uint32_t(1)); }); })}; invoke(t200715, NM(562), SITE(126706), t200716, uint32_t(2)); }); });
(void)({ const Value t200719 = P15_84802; ({ const Value t200720[] = {listed({listed({Value((-6.4)), Value((h4_84804 + 1.0))}), listed({Value((-4.0)), Value((h4_84804 + 5.4)), Value(0.0), Value((h4_84804 + 6.0))}), listed({Value(4.0), Value((h4_84804 + 5.4)), Value(6.4), Value((h4_84804 + 1.0))})}), null, wood5_84805}; invoke(t200719, NM(747), SITE(126707), t200720, uint32_t(3)); }); });
(void)({ const Value t200721 = P15_84802; ({ const Value t200722[] = {listed({listed({Value((-4.0)), Value((h4_84804 + 1.6))}), listed({Value((-2.0)), Value((h4_84804 + 5.0)), Value(0.0), Value((h4_84804 + 6.0))}), listed({Value(2.0), Value((h4_84804 + 5.0)), Value(4.0), Value((h4_84804 + 1.6))})}), null, wood5_84805}; invoke(t200721, NM(747), SITE(126708), t200722, uint32_t(3)); }); });
(void)({ const Value t200723 = P15_84802; ({ const Value t200724[] = {listed({listed({Value((-6.4)), Value((h4_84804 + 1.0))}), listed({Value(0.0), Value((h4_84804 - 2.4)), Value(6.4), Value((h4_84804 + 1.0))}), listed({Value(0.0), Value((h4_84804 + 0.4)), Value((-6.4)), Value((h4_84804 + 1.0))})}), ({ const Value t200725[] = {({ const Value t200726 = K2_84792; ({ const Value t200727[] = {get(L5_84800, NM(579), SITE(126709)), get(L5_84800, NM(49), SITE(126710)), Value(0.3)}; invoke(t200726, NM(556), SITE(126711), t200727, uint32_t(3)); }); }), Value(0.28)}; call(css12_84799, undefined, t200725, uint32_t(2)); })}; invoke(t200723, NM(747), SITE(126712), t200724, uint32_t(2)); }); });
if (less(get(T6_84794, NM(302), SITE(126713)), Value(1.6), 1)) {
{
Value l_84806 = Value(array());
{ double e_84807 = 1.0;
for (; (e_84807 < 8.0); (e_84807 = (e_84807 + 1.0))) {
(void)({ const Value t200729 = l_84806; ({ const Value t200730[] = {listed({listed({Value(((-6.4) + (e_84807 * 1.6))), Value(((h4_84804 + 0.8) - (std::sin(((e_84807 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_84807 * 1.6))), Value(((h4_84804 + 1.0) - (std::sin(((e_84807 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t200729, NM(2), SITE(126714), t200730, uint32_t(1)); }); });
} }
(void)({ const Value t200731 = P15_84802; ({ const Value t200732[] = {l_84806, ({ const Value t200733[] = {get(K2_84792, NM(49), SITE(126715)), Value(0.3)}; call(css12_84799, undefined, t200733, uint32_t(2)); }), Value(0.6)}; invoke(t200731, NM(210), SITE(126716), t200732, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// louvre 103830
Value w14123(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85643 = c[0]; Value P15_85644 = c[1]; Value a2_85645 = c[2]; Value b_85646 = c[3]; Value w_85647 = c[4]; Value h4_85648 = c[5]; Value col_85649 = c[6]; Value k_85650 = c[7]; Value big4_85651 = c[8]; 
(void)({ const Value t203081 = P15_85644; ({ const Value t203082[] = {a2_85645, b_85646, w_85647, h4_85648, (less(k_85650, Value(0.5), 0) ? ({ const Value t203083[] = {K2_85643, Value((num(k_85650) * 2.0))}; call(G.pane7_3185, undefined, t203083, uint32_t(2)); }) : col_85649)}; invoke(t203081, NM(476), SITE(128315), t203082, uint32_t(5)); }); });
if (less(k_85650, Value(0.5), 0)) {
{
(void)({ const Value t203084 = P15_85644; ({ const Value t203085[] = {Value((num(a2_85645) - (num(w_85647) * 0.42))), b_85646, Value((num(w_85647) * 0.42)), h4_85648, col_85649}; invoke(t203084, NM(476), SITE(128316), t203085, uint32_t(5)); }); });
(void)({ const Value t203086 = P15_85644; ({ const Value t203087[] = {add(a2_85645, w_85647), b_85646, Value((num(w_85647) * 0.42)), h4_85648, col_85649}; invoke(t203086, NM(476), SITE(128317), t203087, uint32_t(5)); }); });
}
}
if (truthy(big4_85651)) {
{
Value l_85652 = Value(array());
{ double e_85653 = 1.0;
for (; (e_85653 < 6.0); (e_85653 = (e_85653 + 1.0))) {
(void)({ const Value t203089 = l_85652; ({ const Value t203090[] = {listed({listed({add(a2_85645, Value((less(k_85650, Value(0.5), 0) ? ((-num(w_85647)) * 0.42) : 0.0))), add(b_85646, Value(((num(h4_85648) * e_85653) / 6.0)))}), listed({add(a2_85645, (less(k_85650, Value(0.5), 0) ? Value(0.0) : w_85647)), add(b_85646, Value(((num(h4_85648) * e_85653) / 6.0)))})})}; invoke(t203089, NM(2), SITE(128318), t203090, uint32_t(1)); }); });
} }
if (less(k_85650, Value(0.5), 0)) {
{ double e_85654 = 1.0;
for (; (e_85654 < 6.0); (e_85654 = (e_85654 + 1.0))) {
(void)({ const Value t203092 = l_85652; ({ const Value t203093[] = {listed({listed({add(a2_85645, w_85647), add(b_85646, Value(((num(h4_85648) * e_85654) / 6.0)))}), listed({add(a2_85645, Value((num(w_85647) * 1.42))), add(b_85646, Value(((num(h4_85648) * e_85654) / 6.0)))})})}; invoke(t203092, NM(2), SITE(128319), t203093, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t203094 = l_85652; ({ const Value t203095[] = {listed({listed({add(a2_85645, Value((num(w_85647) / 2.0))), b_85646}), listed({add(a2_85645, Value((num(w_85647) / 2.0))), add(b_85646, h4_85648)})})}; invoke(t203094, NM(2), SITE(128320), t203095, uint32_t(1)); }); });
}
(void)({ const Value t203096 = P15_85644; ({ const Value t203097[] = {l_85652, ({ const Value t203098[] = {K2_85643, Value(0.26)}; call(G.shade7_3267, undefined, t203098, uint32_t(2)); }), Value(0.6)}; invoke(t203096, NM(210), SITE(128321), t203097, uint32_t(3)); }); });
}
}
return undefined;
}
// longtails 104276
Value w14133(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85735 = c[0]; Value i_85736 = c[1]; Value T6_85737 = c[2]; 
const Value t203393 = T6_85737; needObject(t203393); Value r4_85738 = get(t203393, NM(61), SITE(128508)); const Value t203394 = K2_85735; needObject(t203394); Value c2_85739 = get(t203394, NM(186), SITE(128509)); double n3_85740 = (3.0 + double(i32((num(({ const Value t203395[] = {Value(1.0)}; call(r4_85738, undefined, t203395, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_85741 = 0.0;
for (; (j_85741 < n3_85740); (j_85741 = (j_85741 + 1.0))) {
{
Value z_85742 = ({ Value t203397 = get(i_85736, NM(493), SITE(128510)); add(t203397, Value((Jmod(j_85741, 2.0) * 9.0))); }); double m3_85743 = ({ Value t203398 = get(K2_85735, NM(116), SITE(128511)); (num(t203398) / num(add(z_85742, get(K2_85735, NM(587), SITE(128512))))); }); Value P15_85744 = ({ const Value t203399[] = {K2_85735, ({ const Value t203400 = K2_85735; ({ const Value t203401[] = {({ Value t203402 = get(i_85736, NM(103), SITE(128513)); add(t203402, Value(((j_85741 - (n3_85740 / 2.0)) * 12.5))); }), z_85742}; invoke(t203400, NM(592), SITE(128514), t203401, uint32_t(2)); }); }), ({ Value t203406 = ({ const Value t203403 = K2_85735; ({ const Value t203404[] = {Value(0.0), z_85742}; invoke(t203403, NM(593), SITE(128515), t203404, uint32_t(2)); }); }); add(t203406, Value((0.5 * std::sin(({ double t203405 = (num(get(K2_85735, NM(502), SITE(128516))) * 0.9); (t203405 + (j_85741 * 2.0)); }))))); }), Value(m3_85743), get(T6_85737, NM(49), SITE(128517)), Value((less(({ const Value t203407[] = {Value(9.0)}; call(r4_85738, undefined, t203407, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3186, undefined, t203399, uint32_t(6)); }); Value q2_85745 = ({ const Value t203408 = T6_85737; ({ const Value t203409[] = {({ Value t203411 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t203411, double(i32((num(({ const Value t203410[] = {Value((10.0 + j_85741))}; call(r4_85738, undefined, t203410, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t203408, NM(559), SITE(128518), t203409, uint32_t(1)); }); });
(void)({ const double t203412 = 0.9; set(c2_85739, NM(290), Value(t203412), SITE(128519)); t203412; });
(void)({ const Value t203413[] = {K2_85735, ({ const Value t203414 = P15_85744; ({ const Value t203415[] = {Value(0.0)}; invoke(t203414, NM(477), SITE(128520), t203415, uint32_t(1)); }); }), ({ const Value t203416 = P15_85744; ({ const Value t203417[] = {Value(0.0)}; invoke(t203416, NM(560), SITE(128521), t203417, uint32_t(1)); }); }), Value((9.0 * m3_85743)), Value((0.7 * m3_85743))}; call(G.mirrorOf_3243, undefined, t203413, uint32_t(5)); });
(void)({ const Value t203418 = P15_85744; ({ const Value t203419[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_85745}; invoke(t203418, NM(747), SITE(128522), t203419, uint32_t(2)); }); });
(void)({ const Value t203420 = P15_85744; ({ const Value t203421[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t203422 = T6_85737; ({ const Value t203423[] = {({ Value t203424 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t203424, Jmod(j_85741, 3.0)); })}; invoke(t203422, NM(559), SITE(128523), t203423, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_85743)))}; invoke(t203420, NM(210), SITE(128524), t203421, uint32_t(3)); }); });
(void)({ const Value t203425 = P15_85744; ({ const Value t203426[] = {({ const Value t203427 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t203428[] = {Value(function(w14134, "", 1, {}, 2))}; invoke(t203427, NM(16), SITE(128525), t203428, uint32_t(1)); }); }), ({ const Value t203429 = T6_85737; ({ const Value t203430[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t203429, NM(559), SITE(128526), t203430, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_85743)))}; invoke(t203425, NM(210), SITE(128527), t203426, uint32_t(3)); }); });
(void)({ const Value t203431 = P15_85744; ({ const Value t203432[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t203433 = T6_85737; ({ const Value t203434[] = {({ Value t203436 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t203436, double(i32((num(({ const Value t203435[] = {Value((20.0 + j_85741))}; call(r4_85738, undefined, t203435, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203433, NM(559), SITE(128528), t203434, uint32_t(1)); }); })}; invoke(t203431, NM(747), SITE(128529), t203432, uint32_t(2)); }); });
(void)({ const Value t203437 = P15_85744; ({ const Value t203438[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T6_85737, NM(49), SITE(128530)), Value(1.1)}; invoke(t203437, NM(210), SITE(128531), t203438, uint32_t(3)); }); });
(void)({ const Value t203439 = P15_85744; ({ const Value t203440[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t203441 = T6_85737; ({ const Value t203442[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t203441, NM(559), SITE(128532), t203442, uint32_t(1)); }); })}; invoke(t203439, NM(476), SITE(128533), t203440, uint32_t(5)); }); });
{ double e_85747 = 0.0;
for (; (e_85747 < 3.0); (e_85747 = (e_85747 + 1.0))) {
(void)({ const Value t203444 = P15_85744; ({ const Value t203445[] = {listed({listed({Value((5.8 - (e_85747 * 0.16))), Value((2.9 - (e_85747 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_85747 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t203447 = ({ double t203446 = (num(get(K2_85735, NM(502), SITE(128534))) * 2.2); (t203446 + e_85747); }); (t203447 + j_85741); }))))), Value((1.7 - (e_85747 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_85747 * 0.2)))}), listed({Value((6.1 - (e_85747 * 0.16))), Value((2.9 - (e_85747 * 0.34)))})}), ({ const Value t203448 = T6_85737; ({ const Value t203449[] = {({ Value t203450 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t203450, e_85747); })}; invoke(t203448, NM(559), SITE(128535), t203449, uint32_t(1)); }); }), Value(false)}; invoke(t203444, NM(747), SITE(128536), t203445, uint32_t(3)); }); });
} }
if ((less(get(get(K2_85735, NM(207), SITE(128537)), NM(65), SITE(128538)), Value(0.01), 1) && (Jmod(j_85741, 2.0) == 0.0))) {
(void)({ const Value t203451[] = {K2_85735, P15_85744, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM16_3263, Value(0.8), Value(1.8)}; call(G.lampRow_3246, undefined, t203451, uint32_t(6)); });
}
}
} }
return undefined;
}
// berghouse 106406
Value w14306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87042 = c[0]; Value i_87043 = c[1]; Value T6_87044 = c[2]; 
Value P15_87045 = ({ const Value t207269[] = {K2_87042, T6_87044, ({ const Value t207270[] = {T6_87044}; call(G.flip2_3305, undefined, t207270, uint32_t(1)); })}; call(G.P02_3302, undefined, t207269, uint32_t(3)); }); const Value t207271 = T6_87044; needObject(t207271); Value r4_87046 = get(t207271, NM(61), SITE(130770)); Value st6_87047 = ({ const Value t207272 = T6_87044; ({ const Value t207273[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t207272, NM(559), SITE(130771), t207273, uint32_t(1)); }); }); Value roof6_87048 = ({ const Value t207274 = T6_87044; ({ const Value t207275[] = {({ Value t207277 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t207277, double(i32((num(({ const Value t207276[] = {Value(2.0)}; call(r4_87046, undefined, t207276, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t207274, NM(559), SITE(130772), t207275, uint32_t(1)); }); });
(void)({ const Value t207278 = P15_87045; ({ const Value t207279[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st6_87047}; invoke(t207278, NM(476), SITE(130773), t207279, uint32_t(5)); }); });
(void)({ const Value t207280 = P15_87045; ({ const Value t207281[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof6_87048}; invoke(t207280, NM(562), SITE(130774), t207281, uint32_t(2)); }); });
for (Walk t207282(listed({Value((-7.5)), Value(7.5)})); t207282.next();) { Value a2_87049 = t207282.now();
{
(void)({ const Value t207283 = P15_87045; ({ const Value t207284[] = {listed({listed({Value((num(a2_87049) - 3.0)), Value(0.0)}), listed({Value((num(a2_87049) - 3.0)), Value(3.6)}), listed({a2_87049, Value(6.6)}), listed({add(a2_87049, Value(3.0)), Value(3.6)}), listed({add(a2_87049, Value(3.0)), Value(0.0)})}), st6_87047}; invoke(t207283, NM(562), SITE(130775), t207284, uint32_t(2)); }); });
(void)({ const Value t207285 = P15_87045; ({ const Value t207286[] = {listed({listed({listed({Value((num(a2_87049) - 3.5)), Value(3.2)}), listed({a2_87049, Value(6.9)}), listed({add(a2_87049, Value(3.5)), Value(3.2)})})}), roof6_87048, Value(Jmax(1.4, (0.4 * num(get(T6_87044, NM(302), SITE(130776))))))}; invoke(t207285, NM(210), SITE(130777), t207286, uint32_t(3)); }); });
(void)({ const Value t207287 = P15_87045; ({ const Value t207288[] = {Value((num(a2_87049) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t207289[] = {K2_87042, ({ const Value t207290[] = {add(a2_87049, Value(20.0))}; call(r4_87046, undefined, t207290, uint32_t(1)); })}; call(G.pane7_3185, undefined, t207289, uint32_t(2)); })}; invoke(t207287, NM(476), SITE(130778), t207288, uint32_t(5)); }); });
}
}
(void)({ const Value t207291 = P15_87045; ({ const Value t207292[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof6_87048}; invoke(t207291, NM(562), SITE(130779), t207292, uint32_t(2)); }); });
(void)({ const Value t207293 = P15_87045; ({ const Value t207294[] = {({ const Value t207295 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t207296[] = {Value(function(w14307, "", 1, {}, 2))}; invoke(t207295, NM(16), SITE(130780), t207296, uint32_t(1)); }); }), ({ const Value t207297 = T6_87044; ({ const Value t207298[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t207297, NM(559), SITE(130781), t207298, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_87044, NM(302), SITE(130782))))))}; invoke(t207293, NM(210), SITE(130783), t207294, uint32_t(3)); }); });
(void)({ const Value t207299 = P15_87045; ({ const Value t207300[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t207301 = T6_87044; ({ const Value t207302[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t207301, NM(559), SITE(130784), t207302, uint32_t(1)); }); })}; invoke(t207299, NM(476), SITE(130785), t207300, uint32_t(5)); }); });
(void)({ const Value t207303 = P15_87045; ({ const Value t207304[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t207305[] = {K2_87042, ({ const Value t207306[] = {Value(5.0)}; call(r4_87046, undefined, t207306, uint32_t(1)); })}; call(G.pane7_3185, undefined, t207305, uint32_t(2)); })}; invoke(t207303, NM(476), SITE(130786), t207304, uint32_t(5)); }); });
(void)({ const Value t207307 = P15_87045; ({ const Value t207308[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st6_87047}; invoke(t207307, NM(476), SITE(130787), t207308, uint32_t(5)); }); });
(void)({ const Value t207309[] = {K2_87042, P15_87045, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_3105, undefined, t207309, uint32_t(6)); });
for (Walk t207310(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t207310.next();) { Value a2_87051 = t207310.now();
(void)({ Value t207313 = ({ Value t207311 = get(i_87043, NM(103), SITE(130788)); add(t207311, Value((num(get(P15_87045, NM(370), SITE(130789))) * num(a2_87051)))); }); Value t207314 = add(get(i_87043, NM(493), SITE(130790)), Value(1.0)); double t207315 = (12.0 + (3.0 * num(({ const Value t207312[] = {add(a2_87051, Value(60.0))}; call(r4_87046, undefined, t207312, uint32_t(1)); })))); double t207316 = double(i32(num(a2_87051)) & i32(7.0)); f2999(K2_87042, TX(13082), t207313, t207314, Value(t207315), Value(t207316), get(T6_87044, NM(559), SITE(130791)), undefined, undefined); });
}
if (less(get(get(K2_87042, NM(207), SITE(130792)), NM(65), SITE(130793)), Value(0.01), 1)) {
(void)({ const Value t207317[] = {K2_87042, P15_87045, listed({listed({Value(0.0), Value(2.7)})}), G.WARM17_3298, Value(1.0), Value(3.4)}; call(G.lampRow_3246, undefined, t207317, uint32_t(6)); });
}
return undefined;
}
// scarp 106774
Value w14360(const Call& c) { Globals& G = *now_; (void)c;     Value X_87358 = c[0]; Value z_87359 = c[1]; Value base11_87360 = c[2]; Value k_87361 = c[3]; Value sd_87362 = c[4]; 
Value n3_87363 = ({ const Value t207997[] = {sd_87362, k_87361, X_87358, z_87359}; call(G.roll3_3345, undefined, t207997, uint32_t(4)); }); Value side8_87364 = ({ const Value t207998[] = {Value((num(({ const Value t207999[] = {sd_87362, Value(610.0), Value((num(X_87358) / 2300.0))}; call(G.noise_269, undefined, t207999, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t207998, uint32_t(3)); }); double off3_87365 = Jmax(0.0, (num(z_87359) - 45.0)); Value near14_87366 = ({ Value t208000 = add(base11_87360, Value((Jmin(off3_87365, 620.0) * (less(side8_87364, Value(0.0), 1) ? (0.3 * num(side8_87364)) : (0.42 * num(side8_87364)))))); add(t208000, Value(((off3_87365 * 0.06) * num(n3_87363)))); });
if (less(z_87359, Value(700.0), 0)) {
return near14_87366;
}
double r4_87367 = (1.0 - std::fabs(num(({ const Value t208001[] = {sd_87362, k_87361, Value((num(X_87358) / ((num(z_87359) * 0.3) + 1500.0)))}; call(G.noise_269, undefined, t208001, uint32_t(3)); })))); double r22_87368 = (1.0 - std::fabs(num(({ const Value t208002[] = {sd_87362, add(k_87361, Value(40.0)), Value((num(X_87358) / ((num(z_87359) * 0.1) + 420.0)))}; call(G.noise_269, undefined, t208002, uint32_t(3)); })))); Value wall6_87369 = ({ const Value t208003[] = {sd_87362, add(k_87361, Value(300.0)), Value((num(X_87358) / ((num(z_87359) * 0.2) + 700.0)))}; call(G.noise_269, undefined, t208003, uint32_t(3)); }); Value top3_87370 = ({ const Value t208004[] = {Value(((760.0 + ((260.0 * r4_87367) * r4_87367)) + (90.0 * num(n3_87363)))), Value((((1500.0 + ((560.0 * r4_87367) * r4_87367)) + ((190.0 * r22_87368) * r22_87368)) + (210.0 * num(({ const Value t208005[] = {wall6_87369, Value(0.05), Value(0.13)}; call(G.ease_267, undefined, t208005, uint32_t(3)); }))))), ({ const Value t208006[] = {({ const Value t208007[] = {Value((num(({ const Value t208008[] = {sd_87362, Value(610.0), Value((num(X_87358) / (1900.0 + (num(z_87359) * 0.6))))}; call(G.noise_269, undefined, t208008, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t208007, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_267, undefined, t208006, uint32_t(3)); })}; call(G.mix3_265, undefined, t208004, uint32_t(3)); });
return ({ const Value t208009[] = {near14_87366, top3_87370, ({ const Value t208010[] = {Value(std::log(num(z_87359))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_267, undefined, t208010, uint32_t(3)); })}; call(G.mix3_265, undefined, t208009, uint32_t(3)); });
}
// species 107155
Value w14382(const Call& c) { (void)c;     Value r4_87413 = c[0]; 
return (less(r4_87413, Value(0.26), 0) ? listed({TX(13072), Value(1.6), Value(3.4)}) : (less(r4_87413, Value(0.5), 0) ? listed({TX(13212), Value(1.0), Value(2.4)}) : (less(r4_87413, Value(0.74), 0) ? listed({TX(2569), Value(1.6), Value(3.4)}) : (less(r4_87413, Value(0.86), 0) ? listed({TX(1980), Value(4.0), Value(8.0)}) : listed({TX(542), Value(0.7), Value(2.6)})))));
}
// kh 108588
Value w14503(const Call& c) { (void)c;      
return null;
}
// function 109373
Value w14532(const Call& c) { (void)c;   const Value K2_87819 = c.fn->held_()[0];  Value q2_87822 = c[0]; 
return Value(((equal(get(q2_87822, NM(83), SITE(131724)), TX(492)) && ({ double t208957 = (num(get(q2_87822, NM(103), SITE(131725))) - 700.0); less(Value(t208957), get(K2_87819, NM(103), SITE(131726)), 0); })) && ({ Value t208958 = add(get(q2_87822, NM(101), SITE(131727)), Value(700.0)); less(t208958, get(K2_87819, NM(103), SITE(131728)), 1); })));
}
// wave2 110138
double f14592(double q2_88147, Value time_88129) { 
return (0.35 * std::sin(((q2_88147 * 0.5) + (num(time_88129) * 5.0))));
}
// function 110299
Value w14606(const Call& c) { (void)c;     Value __88280 = c[0]; Value e_88281 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_88281) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_88281) * 4.0))), Value(1.7)})});
}
// watertank 110548
Value w14627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88422 = c[0]; Value i_88423 = c[1]; Value T6_88424 = c[2]; 
Value P15_88425 = ({ const Value t210750[] = {K2_88422, i_88423, T6_88424}; call(G.begin_3433, undefined, t210750, uint32_t(3)); }); Value q2_88426 = ({ const Value t210751 = T6_88424; ({ const Value t210752[] = {(truthy(double(i32(num(get(i_88423, NM(492), SITE(132776)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t210751, NM(559), SITE(132777), t210752, uint32_t(1)); }); }); const Value t210753 = K2_88422; needObject(t210753); Value c2_88427 = get(t210753, NM(186), SITE(132778));
(void)({ const Value t210754 = P15_88425; ({ const Value t210755[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t210756 = T6_88424; ({ const Value t210757[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t210756, NM(559), SITE(132779), t210757, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P15_88425, NM(302), SITE(132780))))))}; invoke(t210754, NM(210), SITE(132781), t210755, uint32_t(3)); }); });
(void)({ const Value t210758 = P15_88425; ({ const Value t210759[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_88426}; invoke(t210758, NM(747), SITE(132782), t210759, uint32_t(2)); }); });
(void)({ const Value t210760 = P15_88425; ({ const Value t210761[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P15_88425, NM(190), SITE(132783)), Value(1.1)}; invoke(t210760, NM(210), SITE(132784), t210761, uint32_t(3)); }); });
(void)({ const Value t210762 = P15_88425; ({ const Value t210763[] = {({ const Value t210766 = ({ const Value t210765 = get(i_88423, NM(91), SITE(132785)); truthy(t210765) ? t210765 : ({ Value t210764 = listed({TX(13366), TX(13367), TX(13368)}); element(t210764, Jmod(num(get(i_88423, NM(492), SITE(132786))), 3.0)); }); }); invoke(t210766, NM(1694), SITE(132787), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t210767 = K2_88422; ({ const Value t210768[] = {({ const Value t210769 = K2_88422; ({ const Value t210770[] = {({ const Value t210771 = get(K2_88422, NM(207), SITE(132788)); ({ const Value t210772[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t210771, NM(193), SITE(132789), t210772, uint32_t(1)); }); }), get(get(K2_88422, NM(207), SITE(132790)), NM(104), SITE(132791)), Value(0.1)}; invoke(t210769, NM(556), SITE(132792), t210770, uint32_t(3)); }); })}; invoke(t210767, NM(555), SITE(132793), t210768, uint32_t(1)); }); })}; invoke(t210762, NM(39), SITE(132794), t210763, uint32_t(5)); }); });
if ((Jmod(num(get(i_88423, NM(492), SITE(132795))), 5.0) < 2.0)) {
{
(void)({ const Value t210773 = P15_88425; ({ const Value t210774[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t210775 = T6_88424; ({ const Value t210776[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t210775, NM(559), SITE(132796), t210776, uint32_t(1)); }); })}; invoke(t210773, NM(349), SITE(132797), t210774, uint32_t(4)); }); });
}
}
(void)({ const Value t210777[] = {K2_88422, P15_88425, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88422, NM(502), SITE(132798))) * 1.9)))))}; call(G.lampRow_3246, undefined, t210777, uint32_t(5)); });
(void)({ c2_88427; undefined; });
return undefined;
}
// boards 110891
Value w14654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88651 = c[0]; Value q2_88652 = c[1]; Value T6_88653 = c[2]; 
Value P15_88654 = ({ const Value t211474[] = {K2_88651, T6_88653}; call(G.small6_3434, undefined, t211474, uint32_t(2)); }); const Value t211475 = T6_88653; needObject(t211475); Value r4_88655 = get(t211475, NM(61), SITE(133190));
{ double j_88656 = 0.0;
for (; (j_88656 < 7.0); (j_88656 = (j_88656 + 1.0))) {
{
double a2_88657 = ((-3.0) + (j_88656 * 0.85)); double h4_88658 = (2.0 + (0.7 * num(({ const Value t211477[] = {Value(j_88656)}; call(r4_88655, undefined, t211477, uint32_t(1)); })))); double t_88659 = (0.18 * (num(({ const Value t211478[] = {Value((20.0 + j_88656))}; call(r4_88655, undefined, t211478, uint32_t(1)); })) - 0.3));
(void)({ const Value t211479 = P15_88654; ({ const Value t211480[] = {listed({listed({Value((a2_88657 - 0.16)), Value(0.0)}), listed({Value(((a2_88657 - 0.34) + (t_88659 * 0.5))), Value((h4_88658 * 0.5)), Value((a2_88657 + t_88659)), Value(h4_88658)}), listed({Value(((a2_88657 + 0.34) + (t_88659 * 0.5))), Value((h4_88658 * 0.5)), Value((a2_88657 + 0.16)), Value(0.0)})}), ({ const Value t211481 = T6_88653; ({ const Value t211482[] = {({ Value t211485 = G.SHADE_3429; element(t211485, Jmod(({ double t211484 = j_88656; (t211484 + double(i32((num(({ const Value t211483[] = {Value(9.0)}; call(r4_88655, undefined, t211483, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t211481, NM(204), SITE(133191), t211482, uint32_t(1)); }); })}; invoke(t211479, NM(747), SITE(133192), t211480, uint32_t(2)); }); });
(void)({ const Value t211486 = P15_88654; ({ const Value t211487[] = {listed({listed({listed({Value(a2_88657), Value(0.1)}), listed({Value((a2_88657 + t_88659)), Value((h4_88658 - 0.1))})})}), ({ const Value t211488 = K2_88651; ({ const Value t211489[] = {G.WHITE17_3422, Value(0.55)}; invoke(t211488, NM(555), SITE(133193), t211489, uint32_t(2)); }); }), Value(0.8)}; invoke(t211486, NM(210), SITE(133194), t211487, uint32_t(3)); }); });
}
} }
(void)({ const Value t211490 = P15_88654; ({ const Value t211491[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t211492 = T6_88653; ({ const Value t211493[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t211492, NM(204), SITE(133195), t211493, uint32_t(1)); }); })}; invoke(t211490, NM(476), SITE(133196), t211491, uint32_t(5)); }); });
if (less(get(get(K2_88651, NM(207), SITE(133197)), NM(65), SITE(133198)), Value(0.5), 0)) {
(void)({ const Value t211494[] = {K2_88651, add(get(q2_88652, NM(103), SITE(133199)), Value(4.2)), get(q2_88652, NM(493), SITE(133200)), get(q2_88652, NM(495), SITE(133201)), made(SHAPE(636), {TX(500)})}; call(G.swim_3440, undefined, t211494, uint32_t(5)); });
}
return undefined;
}
// day13 111797
Value w14735(const Call& c) { (void)c;     Value K2_89147 = c[0]; 
return Value((less(get(get(K2_89147, NM(268), SITE(134200)), NM(174), SITE(134201)), Value(8.0), 1) && less(get(get(K2_89147, NM(268), SITE(134202)), NM(174), SITE(134203)), Value(19.0), 0)));
}
// function 113106
Value w14821(const Call& c) { (void)c;   const double H7_89759 = num(c.fn->held_()[0]);  Value __89766 = c[0]; Value e_89767 = c[1]; 
return listed({listed({Value((-num(f14818(((num(e_89767) * 5.0) + 5.0), H7_89759)))), Value(((num(e_89767) * 5.0) + 5.0))}), listed({f14818(((num(e_89767) * 5.0) + 5.0), H7_89759), Value(((num(e_89767) * 5.0) + 5.0))})});
}
// dryport 113152
Value w14833(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89807 = c[0]; Value i_89808 = c[1]; Value T6_89809 = c[2]; 
Value P15_89810 = ({ const Value t214782[] = {K2_89807, i_89808, T6_89809}; call(G.float_3435, undefined, t214782, uint32_t(3)); }); const Value t214783 = T6_89809; needObject(t214783); Value mat5_89811 = get(t214783, NM(559), SITE(135187)); Value m3_89812 = get(t214783, NM(302), SITE(135188)); Value con_89813 = ({ const Value t214784[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_89811, undefined, t214784, uint32_t(1)); });
(void)({ const Value t214785 = P15_89810; ({ const Value t214786[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t214787[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_89811, undefined, t214787, uint32_t(1)); })}; invoke(t214785, NM(476), SITE(135189), t214786, uint32_t(5)); }); });
for (Walk t214788(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t214788.next();) { const Value t214789 = listOf(t214788.now()); Value x_89816 = element(t214789, 0.0); Value w_89817 = element(t214789, 1.0);
{
(void)({ const Value t214790 = P15_89810; ({ const Value t214791[] = {listed({listed({Value((num(x_89816) - num(w_89817))), Value(3.2)}), listed({Value(((num(x_89816) - num(w_89817)) + 1.0)), Value(24.0), x_89816, Value(25.0)}), listed({Value((num(add(x_89816, w_89817)) - 1.0)), Value(24.0), add(x_89816, w_89817), Value(3.2)})}), con_89813}; invoke(t214790, NM(747), SITE(135190), t214791, uint32_t(2)); }); });
(void)({ const Value t214792 = P15_89810; ({ const Value t214793[] = {listed({listed({add(x_89816, Value((num(w_89817) * 0.3))), Value(3.2)}), listed({add(x_89816, Value((num(w_89817) * 0.55))), Value(23.0), x_89816, Value(25.0)}), listed({Value((num(add(x_89816, w_89817)) - 1.0)), Value(24.0), add(x_89816, w_89817), Value(3.2)})}), ({ const Value t214794[] = {K2_89807, Value(0.1)}; call(G.dark3_3498, undefined, t214794, uint32_t(2)); }), Value(false)}; invoke(t214792, NM(747), SITE(135191), t214793, uint32_t(3)); }); });
(void)({ const Value t214795 = P15_89810; ({ const Value t214796[] = {Value((num(x_89816) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_89813}; invoke(t214795, NM(476), SITE(135192), t214796, uint32_t(5)); }); });
}
}
Value st6_89814 = ({ const Value t214797[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_89811, undefined, t214797, uint32_t(1)); });
(void)({ const Value t214798 = P15_89810; ({ const Value t214799[] = {({ Arr* t214800 = array(6); t214800->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t214800->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t214800->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t214800, ({ const Value t214801 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t214802[] = {Value(function(w14834, "", 1, {}, 2))}; invoke(t214801, NM(16), SITE(135193), t214802, uint32_t(1)); }); })); t214800->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t214800->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t214800}; }), st6_89814, Value(Jmax(1.4, (1.8 * num(m3_89812))))}; invoke(t214798, NM(210), SITE(135194), t214799, uint32_t(3)); }); });
Value S44_89815 = ({ const Value t214803[] = {K2_89807, ({ const Value t214804 = K2_89807; ({ const Value t214805[] = {add(get(i_89808, NM(103), SITE(135195)), Value(118.0)), Value((num(get(i_89808, NM(493), SITE(135196))) - 16.0))}; invoke(t214804, NM(592), SITE(135197), t214805, uint32_t(2)); }); }), ({ const Value t214806 = K2_89807; ({ const Value t214807[] = {Value(0.0), Value((num(get(i_89808, NM(493), SITE(135198))) - 16.0))}; invoke(t214806, NM(593), SITE(135199), t214807, uint32_t(2)); }); }), Value(({ Value t214809 = get(K2_89807, NM(116), SITE(135200)); (num(t214809) / num(({ double t214808 = (num(get(i_89808, NM(493), SITE(135201))) - 16.0); add(Value(t214808), get(K2_89807, NM(587), SITE(135202))); }))); })), get(P15_89810, NM(190), SITE(135203))}; call(G.pen5_3186, undefined, t214803, uint32_t(5)); });
(void)({ const Value t214810 = S44_89815; ({ const Value t214811[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t214812[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_89811, undefined, t214812, uint32_t(1)); })}; invoke(t214810, NM(747), SITE(135204), t214811, uint32_t(2)); }); });
(void)({ const Value t214813 = S44_89815; ({ const Value t214814[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t214815[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_89811, undefined, t214815, uint32_t(1)); })}; invoke(t214813, NM(476), SITE(135205), t214814, uint32_t(5)); }); });
{ double e_89819 = 0.0;
for (; (e_89819 < 4.0); (e_89819 = (e_89819 + 1.0))) {
(void)({ const Value t214817 = S44_89815; ({ const Value t214818[] = {Value(((-40.0) + (e_89819 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t214819[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_89811, undefined, t214819, uint32_t(1)); })}; invoke(t214817, NM(476), SITE(135206), t214818, uint32_t(5)); }); });
} }
(void)({ const Value t214820[] = {K2_89807, P15_89810, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3246, undefined, t214820, uint32_t(6)); });
if (truthy(({ const Value t214821[] = {K2_89807}; call(G.day13_3501, undefined, t214821, uint32_t(1)); }))) {
{ double e_89820 = 0.0;
for (; (e_89820 < 3.0); (e_89820 = (e_89820 + 1.0))) {
(void)({ Value t214829 = get(K2_89807, NM(186), SITE(135207)); Value t214830 = ({ const Value t214823 = P15_89810; ({ const Value t214824[] = {Value((112.0 + (e_89820 * 2.0)))}; invoke(t214823, NM(477), SITE(135208), t214824, uint32_t(1)); }); }); Value t214831 = ({ const Value t214825 = P15_89810; ({ const Value t214826[] = {Value((17.0 - (e_89820 * 4.0)))}; invoke(t214825, NM(560), SITE(135209), t214826, uint32_t(1)); }); }); double t214832 = ((3.0 + e_89820) * num(m3_89812)); Value t214833 = ({ const Value t214827 = K2_89807; ({ const Value t214828[] = {get(get(K2_89807, NM(207), SITE(135210)), NM(579), SITE(135211)), G.WHITE18_3488, Value((0.5 * num(get(get(K2_89807, NM(207), SITE(135212)), NM(576), SITE(135213)))))}; invoke(t214827, NM(556), SITE(135214), t214828, uint32_t(3)); }); }); f425(t214829, t214830, t214831, t214832, t214833, Value(0.22), Value(e_89820)); });
} }
}
return undefined;
}
// park4 114011
bool f14914(Value q2_90379, Value sd_90375) { Globals& G = *now_; 
return less(({ const Value t216602[] = {sd_90375, Value(2700.0), q2_90379}; call(G.hash_268, undefined, t216602, uint32_t(3)); }), Value(0.74), 1);
}
// function 114317
Value w14957(const Call& c) { Globals& G = *now_; (void)c;     Value e_90533 = c[0]; 
return ({ const Value t216931 = ({ const Value t216930[] = {e_90533}; call(G.night6_3572, undefined, t216930, uint32_t(1)); }); !truthy(t216931) ? t216931 : Value(less(get(get(e_90533, NM(501), SITE(136348)), NM(489), SITE(136349)), Value(0.05), 0)); });
}
// species 114856
Value w14989(const Call& c) { (void)c;     Value r4_90564 = c[0]; 
return (less(r4_90564, Value(0.5), 0) ? listed({TX(2241), Value(9.0), Value(14.0)}) : (less(r4_90564, Value(0.84), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : listed({TX(2240), Value(9.0), Value(13.0)})));
}
// sport 116350
Value w15134(const Call& c) { (void)c;     Value r4_91243 = c[0]; 
return Value((8.0 + (2.4 * num(r4_91243))));
}
// goal 116423
Value w15143(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91277 = c[0]; Value w_91278 = c[1]; 
(void)({ const Value t218276 = B14_91277; ({ const Value t218277[] = {listed({listed({Value(((-num(w_91278)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_91278)) / 2.0)), Value(2.44)}), listed({Value((num(w_91278) / 2.0)), Value(2.44)}), listed({Value((num(w_91278) / 2.0)), Value(0.0)})}), G.WHITE19_3656, Value(0.12)}; invoke(t218276, NM(49), SITE(137074), t218277, uint32_t(3)); }); });
{ double x_91279 = ((-num(w_91278)) / 2.0);
for (; ({ double t218279 = x_91279; (t218279 <= (num(w_91278) / 2.0)); }); (void)(x_91279 = (x_91279 + 0.3))) {
(void)({ const Value t218280 = B14_91277; ({ const Value t218281[] = {listed({listed({Value(x_91279), Value(0.0)}), listed({Value(x_91279), Value(2.44)})}), G.WHITE19_3656, Value(0.02), Value(0.5)}; invoke(t218280, NM(49), SITE(137075), t218281, uint32_t(4)); }); });
} }
{ double y_91280 = 0.3;
for (; (y_91280 < 2.4); (void)(y_91280 = (y_91280 + 0.3))) {
(void)({ const Value t218283 = B14_91277; ({ const Value t218284[] = {listed({listed({Value(((-num(w_91278)) / 2.0)), Value(y_91280)}), listed({Value((num(w_91278) / 2.0)), Value(y_91280)})}), G.WHITE19_3656, Value(0.02), Value(0.5)}; invoke(t218283, NM(49), SITE(137076), t218284, uint32_t(4)); }); });
} }
return undefined;
}
// start 118882
Value w15280(const Call& c) { Globals& G = *now_; (void)c;     Value w_91693 = c[0]; Value kind3_91694 = c[1]; Value n3_91695 = c[2]; Value view10_91696 = c[3]; 
Value m3_91697 = ({ const Value t219166 = G.kept10_3755; ({ const Value t219167[] = {w_91693}; invoke(t219166, NM(75), SITE(137707), t219167, uint32_t(1)); }); });
if (!truthy(m3_91697)) {
(void)({ const Value t219168 = G.kept10_3755; ({ const Value t219169[] = {w_91693, (m3_91697 = Value(object()))}; invoke(t219168, NM(76), SITE(137708), t219169, uint32_t(2)); }); });
}
Value q2_91698 = element(m3_91697, kind3_91694);
if ((!truthy(q2_91698) || !equal(get(q2_91698, NM(126), SITE(137709)), n3_91695))) {
(void)({ Value t219171 = m3_91697; ({ const Value t219170 = made(SHAPE(457), {n3_91695, view10_91696}); put(t219171, kind3_91694, t219170); t219170; }); });
}
return get(element(m3_91697, kind3_91694), NM(603), SITE(137710));
}
// lamp6 118889
Value w15281(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91699 = c[0]; Value x_91700 = c[1]; Value y_91701 = c[2]; Value r4_91702 = c[3]; Value col_91703 = c[4]; Value a2_91704 = c[5]; 
if (less(a2_91704, Value(0.004), 0)) {
return undefined;
}
Value g_91705 = ({ const Value t219172 = c2_91699; ({ const Value t219173[] = {x_91700, y_91701, Value(0.0), x_91700, y_91701, r4_91702}; invoke(t219172, NM(44), SITE(137711), t219173, uint32_t(6)); }); });
(void)({ const Value t219174 = g_91705; ({ const Value t219175[] = {Value(0.0), ({ const Value t219176[] = {col_91703, a2_91704}; call(G.css2_2566, undefined, t219176, uint32_t(2)); })}; invoke(t219174, NM(45), SITE(137712), t219175, uint32_t(2)); }); });
(void)({ const Value t219177 = g_91705; ({ const Value t219178[] = {Value(0.35), ({ const Value t219179[] = {col_91703, Value((num(a2_91704) * 0.32))}; call(G.css2_2566, undefined, t219179, uint32_t(2)); })}; invoke(t219177, NM(45), SITE(137713), t219178, uint32_t(2)); }); });
(void)({ const Value t219180 = g_91705; ({ const Value t219181[] = {Value(1.0), ({ const Value t219182[] = {col_91703, Value(0.0)}; call(G.css2_2566, undefined, t219182, uint32_t(2)); })}; invoke(t219180, NM(45), SITE(137714), t219181, uint32_t(2)); }); });
(void)({ const Value t219183 = g_91705; set(c2_91699, NM(27), t219183, SITE(137715)); t219183; });
(void)({ const Value t219184 = c2_91699; ({ const Value t219185[] = {Value((num(x_91700) - num(r4_91702))), Value((num(y_91701) - num(r4_91702))), Value((2.0 * num(r4_91702))), Value((2.0 * num(r4_91702)))}; invoke(t219184, NM(46), SITE(137716), t219185, uint32_t(4)); }); });
return undefined;
}
// function 121040
Value w15416(const Call& c) { (void)c;   const Value K2_92404 = c.fn->held_()[0];  Value q2_92408 = c[0]; 
return ({ const Value t221104 = K2_92404; ({ const Value t221105[] = {({ const Value t221106 = get(K2_92404, NM(207), SITE(138798)); ({ const Value t221107[] = {q2_92408}; invoke(t221106, NM(193), SITE(138799), t221107, uint32_t(1)); }); }), get(get(K2_92404, NM(207), SITE(138800)), NM(104), SITE(138801)), Value((0.3 * num(get(get(K2_92404, NM(207), SITE(138802)), NM(65), SITE(138803)))))}; invoke(t221104, NM(556), SITE(138804), t221105, uint32_t(3)); }); });
}
// koi 121994
Value w15503(const Call& c) { (void)c;     Value d_92878 = c[0]; 
return Value((less(d_92878, Value(104.0), 1) && less(d_92878, Value(127.0), 0)));
}
// matsu 122221
Value w15542(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93106 = c[0]; 
double b_93107 = ((num(({ const Value t222674[] = {s2_93106, Value(1.0)}; call(G.hash_268, undefined, t222674, uint32_t(2)); })) - 0.5) * 0.5); Value m3_93109 = Value(array()); Value bark2_93110 = Value(array());
{ double i_93114 = 0.0;
for (; (i_93114 <= 8.0); (i_93114 = (i_93114 + 1.0))) {
(void)({ const Value t222676 = bark2_93110; ({ const Value t222677[] = {listed({Value(({ double t222678 = f15543(((i_93114 / 8.0) * 0.86), b_93107, s2_93106); (t222678 - (0.03 * (1.0 - (i_93114 / 11.0)))); })), Value(((i_93114 / 8.0) * 0.86))})}; invoke(t222676, NM(2), SITE(139691), t222677, uint32_t(1)); }); });
} }
{ double i_93115 = 8.0;
for (; (i_93115 >= 0.0); (i_93115 = (i_93115 - 1.0))) {
(void)({ const Value t222680 = bark2_93110; ({ const Value t222681[] = {listed({Value(({ double t222682 = f15543(((i_93115 / 8.0) * 0.86), b_93107, s2_93106); (t222682 + (0.03 * (1.0 - (i_93115 / 11.0)))); })), Value(((i_93115 / 8.0) * 0.86))})}; invoke(t222680, NM(2), SITE(139692), t222681, uint32_t(1)); }); });
} }
(void)({ const Value t222683 = m3_93109; ({ const Value t222684[] = {bark2_93110}; invoke(t222683, NM(2), SITE(139693), t222684, uint32_t(1)); }); });
double n3_93111 = 6.0;
{ double i_93116 = 0.0;
for (; (i_93116 < n3_93111); (i_93116 = (i_93116 + 1.0))) {
{
double u_93117 = (0.4 + ((0.56 * i_93116) / (n3_93111 - 1.0))); double d_93118 = (truthy(double(i32(i_93116) & i32(1.0))) ? 1.0 : (-1.0)); double w_93119 = ((0.27 * (1.15 - u_93117)) + 0.1); double x_93120 = ({ double t222686 = f15543((u_93117 * 0.86), b_93107, s2_93106); (t222686 + (((d_93118 * w_93119) * 0.72) * ((i_93116 == (n3_93111 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t222687 = m3_93109; ({ const Value t222688[] = {({ const Value t222689[] = {Value(f15543((u_93117 * 0.8), b_93107, s2_93106)), Value((u_93117 * 0.8)), Value(x_93120), Value((u_93117 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_3196, undefined, t222689, uint32_t(6)); }), ({ const Value t222690[] = {Value(({ double t222691 = (num(s2_93106) * 11.0); (t222691 + i_93116); })), Value(x_93120), Value((u_93117 * 0.97)), Value(w_93119), Value((0.05 + (0.016 * num(({ const Value t222692[] = {s2_93106, Value(i_93116)}; call(G.hash_268, undefined, t222692, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_3199, undefined, t222690, uint32_t(7)); }), ({ const Value t222693[] = {Value(({ double t222694 = (num(s2_93106) * 5.0); (t222694 + i_93116); })), Value((x_93120 + ((d_93118 * w_93119) * 0.2))), Value(((u_93117 * 0.97) + 0.035)), Value((w_93119 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_3199, undefined, t222693, uint32_t(7)); })}; invoke(t222687, NM(2), SITE(139694), t222688, uint32_t(3)); }); });
}
} }
Value g_93112 = ({ const Value t222695[] = {m3_93109}; call(G.many3_3195, undefined, t222695, uint32_t(1)); });
(void)({ const Value t222696 = bark2_93110; set(g_93112, NM(52), t222696, SITE(139695)); t222696; });
(void)({ const double t222697 = 20.0; set(g_93112, NM(56), Value(t222697), SITE(139696)); t222697; });
(void)({ const Value t222698 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f15543(0.3, b_93107, s2_93106) - 0.02)), Value(0.3)}), listed({Value((f15543(0.4, b_93107, s2_93106) - 0.34)), Value(0.42)}), listed({Value((f15543(0.6, b_93107, s2_93106) - 0.1)), Value(0.56)}), listed({Value((f15543(0.6, b_93107, s2_93106) - 0.26)), Value(0.68)}), listed({Value((f15543(0.8, b_93107, s2_93106) - 0.2)), Value(0.88)}), listed({Value(f15543(0.86, b_93107, s2_93106)), Value(1.0)}), listed({Value((f15543(0.8, b_93107, s2_93106) + 0.22)), Value(0.86)}), listed({Value((f15543(0.7, b_93107, s2_93106) + 0.06)), Value(0.72)}), listed({Value((f15543(0.6, b_93107, s2_93106) + 0.32)), Value(0.6)}), listed({Value((f15543(0.4, b_93107, s2_93106) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_93112, NM(57), t222698, SITE(139697)); t222698; });
return g_93112;
}
// shape8 122337
Value w15556(const Call& c) { (void)c;     Value k_93210 = c[0]; Value f3_93211 = c[1]; Value t222815 = c[2]; if (t222815.undef()) t222815 = Value(6.0); Value n3_93212 = t222815; 
return Value(function(w15557, "", 3, {n3_93212, f3_93211}, 2));
}
// fadeAt 122865
Value w15576(const Call& c) { Globals& G = *now_; (void)c;     Value u_93315 = c[0]; Value a2_93316 = c[1]; Value b_93317 = c[2]; Value r4_93318 = c[3]; 
return Value(({ Value t223068 = ({ const Value t223066[] = {Value(((num(u_93315) - num(a2_93316)) / num(r4_93318)))}; call(G.clamp4_264, undefined, t223066, uint32_t(1)); }); (num(t223068) * num(({ const Value t223067[] = {Value(((num(b_93317) - num(u_93315)) / num(r4_93318)))}; call(G.clamp4_264, undefined, t223067, uint32_t(1)); }))); }));
}
// park3 124402
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93651 = c[0]; Value X_93652 = c[1]; Value z_93653 = c[2]; Value k_93654 = c[3]; Value dir_93655 = c[4]; Value seed2_93656 = c[5]; 
Value P15_93657 = get(get(get(get(K2_93651, NM(500), SITE(140057)), NM(104), SITE(140058)), NM(827), SITE(140059)), NM(193), SITE(140060)); Value H7_93658 = (less(z_93653, Value(52.0), 0) ? get(get(K2_93651, NM(500), SITE(140061)), NM(42), SITE(140062)) : Value(function(w15649, "", 1, {K2_93651, z_93653}, 2)));
(void)({ const Value t223530 = K2_93651; ({ const Value t223531[] = {made(SHAPE(564), {k_93654, add(Value(900.0), ({ const Value t223532[] = {seed2_93656, Value(500.0)}; call(G.mod2_3970, undefined, t223532, uint32_t(2)); })), X_93652, dir_93655, Value(0.0), ({ const Value t223537 = ({ const Value t223536 = ({ Value t223534; t223534 = ({ const Value t223535 = get(get(get(K2_93651, NM(500), SITE(140063)), NM(104), SITE(140064)), NM(3371), SITE(140065)); if (t223535.none()) goto L223533; element(t223535, k_93654); }); L223533: t223534; }); truthy(t223536) ? t223536 : element(made(SHAPE(2212), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_93654); }); truthy(t223537) ? t223537 : Value(4.4); }), element(P15_93657, ({ const Value t223538[] = {Value((num(seed2_93656) * 7.0)), lengthOf(P15_93657, SITE(140066))}; call(G.mod2_3970, undefined, t223538, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_93653, H7_93658}; invoke(t223530, NM(1601), SITE(140067), t223531, uint32_t(3)); }); });
return undefined;
}
// trees 124415
Value w15651(const Call& c) { (void)c;     Value K2_93674 = c[0]; Value P15_93675 = c[1]; Value l_93676 = c[2]; Value seed2_93677 = c[3]; 
return ({ const Value t223554 = l_93676; ({ const Value t223555[] = {Value(function(w15652, "", 2, {K2_93674, P15_93675, seed2_93677}, 2))}; invoke(t223554, NM(21), SITE(140077), t223555, uint32_t(1)); }); });
}
// farmhouse 125147
Value w15662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93777 = c[0]; Value i_93778 = c[1]; Value T6_93779 = c[2]; 
(void)({ Value t223805 = ({ const Value t223804[] = {K2_93777, T6_93779}; call(G.at10_4024, undefined, t223804, uint32_t(2)); }); f4005(K2_93777, t223805, 0.0, get(i_93778, NM(492), SITE(140197)), undefined); });
if (less(({ const Value t223806 = T6_93779; ({ const Value t223807[] = {Value(1.0)}; invoke(t223806, NM(61), SITE(140198), t223807, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t223808[] = {K2_93777, Value((num(get(i_93778, NM(103), SITE(140199))) - 9.0)), Value((num(get(i_93778, NM(493), SITE(140200))) - 3.0)), (less(({ const Value t223809 = T6_93779; ({ const Value t223810[] = {Value(2.0)}; invoke(t223809, NM(61), SITE(140201), t223810, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2528) : TX(2437)), Value(1.0), get(i_93778, NM(492), SITE(140202))}; call(G.park3_4027, undefined, t223808, uint32_t(6)); });
}
return undefined;
}
// monkwalk 126678
Value w15805(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94788 = c[0]; Value q2_94789 = c[1]; Value T6_94790 = c[2]; 
bool still13_94791 = less(({ const Value t226749 = T6_94790; ({ const Value t226750[] = {Value(4.0)}; invoke(t226749, NM(61), SITE(141767), t226750, uint32_t(1)); }); }), Value(0.4), 0); Value one11_94792 = Value(function(w15806, "one11", 3, {K2_94788, q2_94789, Value(still13_94791), T6_94790}, 2));
if (still13_94791) { (void)({ Value t226753 = get(q2_94789, NM(103), SITE(141768)); f15806(t226753, Value((less(({ const Value t226751 = T6_94790; ({ const Value t226752[] = {Value(1.0)}; invoke(t226751, NM(61), SITE(141769), t226752, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K2_94788, q2_94789, still13_94791, T6_94790); });
 } else { (void)({ const Value t226754[] = {K2_94788, get(q2_94789, NM(103), SITE(141770)), get(q2_94789, NM(493), SITE(141771)), get(q2_94789, NM(495), SITE(141772)), Value(44.0), Value(0.9), Value(object()), one11_94792}; call(G.goes_4028, undefined, t226754, uint32_t(8)); });
 }
return undefined;
}
// walkers 126706
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94814 = c[0]; Value q2_94815 = c[1]; Value T6_94816 = c[2]; 
double n3_94817 = (2.0 + double(i32((num(({ const Value t226812 = T6_94816; ({ const Value t226813[] = {Value(3.0)}; invoke(t226812, NM(61), SITE(141805), t226813, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_94818 = 0.0;
for (; (j_94818 < n3_94817); (j_94818 = (j_94818 + 1.0))) {
{
double s2_94819 = ({ double t226815 = (num(get(q2_94815, NM(495), SITE(141806))) * 5.0); (t226815 + j_94818); }); double dir_94820 = (less(({ const Value t226816[] = {Value(s2_94819), Value(1.0)}; call(G.hash_268, undefined, t226816, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226820 = listOf(({ const Value t226817[] = {get(K2_94814, NM(502), SITE(141807)), Value((0.95 + (0.35 * num(({ const Value t226818[] = {Value(s2_94819), Value(2.0)}; call(G.hash_268, undefined, t226818, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t226819[] = {Value(s2_94819), Value(3.0)}; call(G.hash_268, undefined, t226819, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3967, undefined, t226817, uint32_t(5)); })); Value u_94821 = element(t226820, 0.0); Value a2_94822 = element(t226820, 1.0); Value g_94823 = get(get(K2_94814, NM(186), SITE(141808)), NM(30), SITE(141809));
if (less(a2_94822, Value(0.02), 0)) {
continue;
}
(void)({ Value t226822 = get(K2_94814, NM(186), SITE(141810)); ({ const double t226821 = (num(g_94823) * num(a2_94822)); set(t226822, NM(30), Value(t226821), SITE(141811)); t226821; }); });
(void)({ const Value t226823 = K2_94814; ({ const Value t226824[] = {({ Value t226825 = get(q2_94815, NM(103), SITE(141812)); add(t226825, Value((dir_94820 * num(u_94821)))); }), Value((num(({ Value t226827 = get(q2_94815, NM(493), SITE(141813)); add(t226827, Value((0.5 * num(({ const Value t226826[] = {Value(s2_94819), Value(4.0)}; call(G.hash_268, undefined, t226826, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t226828 = object(4); copyInto(t226828, ({ const Value t226829 = K2_94814; ({ const Value t226830[] = {Value(s2_94819)}; invoke(t226829, NM(631), SITE(141814), t226830, uint32_t(1)); }); })); t226828->put(NM(370), Value(dir_94820)); t226828->put(NM(496), ({ const Value t226831[] = {u_94821}; call(G.step3_4068, undefined, t226831, uint32_t(1)); })); t226828->put(NM(84), element(listed({({ 0.0; undefined; }), TX(511), ({ 0.0; undefined; }), TX(1074)}), double(i32(s2_94819) & i32(3.0)))); Value{t226828}; })}; invoke(t226823, NM(505), SITE(141815), t226824, uint32_t(3)); }); });
(void)({ const Value t226832 = g_94823; set(get(K2_94814, NM(186), SITE(141816)), NM(30), t226832, SITE(141817)); t226832; });
}
} }
return undefined;
}
// drummers 126961
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95000 = c[0]; Value q2_95001 = c[1]; Value T6_95002 = c[2]; 
Value f3_95003 = ({ const Value t227434[] = {K2_95000}; call(G.near6_3183, undefined, t227434, uint32_t(1)); }); Value P15_95004 = ({ const Value t227435[] = {K2_95000, T6_95002}; call(G.at11_4063, undefined, t227435, uint32_t(2)); });
(void)({ const Value t227436 = T6_95002; ({ const Value t227437[] = {get(T6_95002, NM(7), SITE(142189)), get(T6_95002, NM(8), SITE(142190)), Value(4.0)}; invoke(t227436, NM(239), SITE(142191), t227437, uint32_t(3)); }); });
{ double e_95005 = 0.0;
for (; (e_95005 < 3.0); (e_95005 = (e_95005 + 1.0))) {
{
double a2_95006 = ((e_95005 - 1.0) * 2.6); bool big4_95007 = (e_95005 == 1.0); double r4_95008 = (big4_95007 ? 0.75 : 0.5); double hit3_95009 = Jpow(Jmax(0.0, std::sin(({ double t227439 = (num(get(K2_95000, NM(502), SITE(142192))) * 8.4); (t227439 + (e_95005 * 2.1)); }))), 6.0);
(void)({ const Value t227440 = P15_95004; ({ const Value t227441[] = {listed({listed({listed({Value((a2_95006 - 0.5)), Value(0.0)}), listed({Value(a2_95006), Value((r4_95008 + 0.5))})}), listed({listed({Value((a2_95006 + 0.5)), Value(0.0)}), listed({Value(a2_95006), Value((r4_95008 + 0.5))})})}), ({ const Value t227442[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_95003, undefined, t227442, uint32_t(1)); }), Value(1.6)}; invoke(t227440, NM(210), SITE(142193), t227441, uint32_t(3)); }); });
(void)({ const Value t227443 = P15_95004; ({ const Value t227444[] = {Value(a2_95006), Value((r4_95008 + 0.6)), Value(r4_95008), ({ const Value t227445[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_95003, undefined, t227445, uint32_t(1)); })}; invoke(t227443, NM(349), SITE(142194), t227444, uint32_t(4)); }); });
(void)({ const Value t227446 = P15_95004; ({ const Value t227447[] = {Value(a2_95006), Value((r4_95008 + 0.6)), Value((r4_95008 * 0.86)), ({ const Value t227448[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_95003, undefined, t227448, uint32_t(1)); }), Value(false)}; invoke(t227446, NM(349), SITE(142195), t227447, uint32_t(5)); }); });
(void)({ const Value t227449 = K2_95000; ({ const Value t227450[] = {Value(((num(add(get(q2_95001, NM(103), SITE(142196)), Value(a2_95006))) - r4_95008) - 0.5)), get(q2_95001, NM(493), SITE(142197)), ({ Obj* t227451 = object(5); copyInto(t227451, ({ const Value t227452 = K2_95000; ({ const Value t227453[] = {({ Value t227454 = get(q2_95001, NM(495), SITE(142198)); add(t227454, Value(e_95005)); })}; invoke(t227452, NM(631), SITE(142199), t227453, uint32_t(1)); }); })); t227451->put(NM(460), TX(13754)); t227451->put(NM(258), TX(519)); t227451->put(NM(370), Value(1.0)); t227451->put(NM(361), TX(530)); Value{t227451}; })}; invoke(t227449, NM(505), SITE(142200), t227450, uint32_t(3)); }); });
(void)({ const Value t227455 = P15_95004; ({ const Value t227456[] = {listed({listed({listed({Value(((a2_95006 - r4_95008) - 0.1)), Value(1.2)}), listed({Value((a2_95006 - 0.2)), Value(((r4_95008 + 0.75) + (0.5 * (1.0 - hit3_95009))))})})}), ({ const Value t227457[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_95003, undefined, t227457, uint32_t(1)); }), Value(1.4)}; invoke(t227455, NM(210), SITE(142201), t227456, uint32_t(3)); }); });
}
} }
(void)({ const Value t227458[] = {K2_95000, add(get(q2_95001, NM(103), SITE(142202)), Value(6.0)), get(q2_95001, NM(493), SITE(142203)), Value(5.0), get(q2_95001, NM(495), SITE(142204)), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; call(G.crowd3_4026, undefined, t227458, uint32_t(7)); });
return undefined;
}
// cyclists 127218
Value w15870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95198 = c[0]; Value q2_95199 = c[1]; Value T6_95200 = c[2]; 
double n3_95201 = (2.0 + double(i32((num(({ const Value t227958 = T6_95200; ({ const Value t227959[] = {Value(1.0)}; invoke(t227958, NM(61), SITE(142453), t227959, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_95202 = (less(({ const Value t227960 = T6_95200; ({ const Value t227961[] = {Value(2.0)}; invoke(t227960, NM(61), SITE(142454), t227961, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t227965 = listOf(({ const Value t227962[] = {get(K2_95198, NM(502), SITE(142455)), Value(6.4), Value(170.0), Value((num(({ const Value t227963 = T6_95200; ({ const Value t227964[] = {Value(3.0)}; invoke(t227963, NM(61), SITE(142456), t227964, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3967, undefined, t227962, uint32_t(5)); })); Value u_95203 = element(t227965, 0.0); Value a2_95204 = element(t227965, 1.0); Value g_95205 = get(get(K2_95198, NM(186), SITE(142457)), NM(30), SITE(142458)); Value H7_95206 = get(get(K2_95198, NM(500), SITE(142459)), NM(42), SITE(142460));
if (less(a2_95204, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t227967 = get(K2_95198, NM(186), SITE(142461)); ({ const double t227966 = (num(g_95205) * num(a2_95204)); set(t227967, NM(30), Value(t227966), SITE(142462)); t227966; }); });
{ double j_95207 = 0.0;
for (; (j_95207 < n3_95201); (j_95207 = (j_95207 + 1.0))) {
(void)({ const Value t227969 = K2_95198; ({ const Value t227970[] = {made(SHAPE(2233), {TX(2164), add(Value(700.0), ({ const Value t227971[] = {({ Value t227972 = get(q2_95199, NM(495), SITE(142463)); add(t227972, Value(j_95207)); }), Value(90.0)}; call(G.mod2_3970, undefined, t227971, uint32_t(2)); })), ({ Value t227973 = get(q2_95199, NM(103), SITE(142464)); add(t227973, Value((dir_95202 * (num(u_95203) - (j_95207 * 3.1))))); }), Value(dir_95202), Value((6.4 * dir_95202)), Value(1.8), ({ Value t227974 = listed({TX(1004), TX(13810), TX(12485)}); element(t227974, Jmod(j_95207, 3.0)); }), Value(((num(u_95203) - (j_95207 * 3.1)) / 0.34))}), get(q2_95199, NM(493), SITE(142465)), H7_95206}; invoke(t227969, NM(1601), SITE(142466), t227970, uint32_t(3)); }); });
} }
(void)({ const Value t227975 = g_95205; set(get(K2_95198, NM(186), SITE(142467)), NM(30), t227975, SITE(142468)); t227975; });
return undefined;
}
// B8 127562
Value w15905(const Call& c) { (void)c;     Value w_95391 = c[0]; Value d_95392 = c[1]; Value h4_95393 = c[2]; Value m3_95394 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_95391, d_95392, h4_95393}), m3_95394});
}
// plain9 127757
Value w15923(const Call& c) { Globals& G = *now_; (void)c;     Value X_95429 = c[0]; Value z_95430 = c[1]; Value base11_95431 = c[2]; Value k_95432 = c[3]; Value sd_95433 = c[4]; 
Value n3_95434 = ({ const Value t228470[] = {sd_95433, k_95432, X_95429, Value(((num(z_95430) * 0.42) + 230.0)), Value(((num(z_95430) * 0.15) + 70.0)), Value(((num(z_95430) * 0.05) + 22.0))}; call(G.N35_4113, undefined, t228470, uint32_t(6)); }); double low9_95435 = ({ double t228471 = (num(base11_95431) - 0.8); (t228471 + ((Jmin(num(z_95430), 900.0) * 0.001) * num(n3_95434))); });
if (less(z_95430, Value(1500.0), 0)) {
return Value(low9_95435);
}
Value on14_95436 = ({ const Value t228472[] = {({ const Value t228473[] = {sd_95433, add(k_95432, Value(160.0)), Value((num(X_95429) / 11000.0))}; call(G.noise_269, undefined, t228473, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_267, undefined, t228472, uint32_t(3)); });
return Value((low9_95435 + ({ double t228476 = (num(on14_95436) * (less(z_95430, Value(2500.0), 0) ? 60.0 : (less(z_95430, Value(5000.0), 0) ? 230.0 : (less(z_95430, Value(9000.0), 0) ? 480.0 : (less(z_95430, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t228476 * ({ double t228475 = (0.2 + (1.0 * num(({ const Value t228474[] = {sd_95433, add(k_95432, Value(100.0)), X_95429, Value(((num(z_95430) * 0.24) + 500.0))}; call(G.ribs2_4115, undefined, t228474, uint32_t(4)); })))); (t228475 + (0.16 * num(n3_95434))); })); })));
}
// species 128402
Value w15956(const Call& c) { (void)c;     Value r4_95541 = c[0]; 
return (less(r4_95541, Value(0.34), 0) ? listed({TX(2477), Value(5.0), Value(10.0)}) : (less(r4_95541, Value(0.66), 0) ? listed({TX(2388), Value(7.0), Value(13.0)}) : (less(r4_95541, Value(0.92), 0) ? listed({TX(2387), Value(11.0), Value(20.0)}) : listed({TX(2439), Value(5.0), Value(9.0)}))));
}
// run9 128885
Value w16008(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95772 = c.fn->held_()[0]; Box* run__95787 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_95784 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_95817 = restArgs(c, 0); 
if (!truthy(get(at19_95772, NM(589), SITE(143184)))) {
return ({ Arr* t229182 = array(1); spread(t229182, a2_95817); const Value t229182r = call(run__95787->v, undefined, t229182->a, uint32_t(t229182->n)); keep(t229182); t229182r; });
}
Value l_95818 = Value(array()); Value was_95819 = ({ const Value t229183[] = {l_95818}; call(G.vent5_1113, undefined, t229183, uint32_t(1)); }); const Value t229184 = listOf(a2_95817); Value m4_95820 = element(t229184, 3.0); Value ox2_95821 = element(t229184, 4.0); Value oy2_95822 = element(t229184, 5.0); Value k2_95823 = element(t229184, 6.0); Value t229185 = element(t229184, 7.0); if (t229185.undef()) t229185 = k2_95823; Value k22_95824 = t229185;
{ Finally fin_229186([&] {
(void)({ const Value t229187[] = {was_95819}; call(G.vent5_1113, undefined, t229187, uint32_t(1)); });
});
{
(void)({ Arr* t229188 = array(1); spread(t229188, a2_95817); const Value t229188r = call(run__95787->v, undefined, t229188->a, uint32_t(t229188->n)); keep(t229188); t229188r; });
}
}
(void)(plumes_95784->v = ({ const Value t229191 = ({ const Value t229189 = l_95818; ({ const Value t229190[] = {Value(function(w16009, "", 1, {k2_95823, ox2_95821, m4_95820, oy2_95822, k22_95824}, 2))}; invoke(t229189, NM(16), SITE(143185), t229190, uint32_t(1)); }); }); ({ const Value t229192[] = {Value(function(w16010, "", 1, {}, 2))}; invoke(t229191, NM(70), SITE(143186), t229192, uint32_t(1)); }); }));
return undefined;
}
// plain_ 129132
Value f16040(Value o_95956, Value W9_95951) { 
return ({ const Value t229461 = o_95956; ({ const Value t229462[] = {Value(function(w16041, "", 2, {W9_95951}, 2))}; invoke(t229461, NM(16), SITE(143443), t229462, uint32_t(1)); }); });
}
// odds 133588
Value w16328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97660 = c[0]; Value a2_97661 = c[1]; Value b_97662 = c[2]; 
Box* MAKE_97671 = box();
Value g_97663 = get(get(K2_97660, NM(1903), SITE(144892)), NM(359), SITE(144893)); Value lime_97664 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_97665 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S44_97666 = add(get(K2_97660, NM(103), SITE(144894)), Value(2.0));

MAKE_97671->v = made(SHAPE(2257), {Value(function(w16334, "straw", 2, {K2_97660, a2_97661, b_97662, g_97663, S44_97666}, 2)), Value(function(w16336, "tyres", 2, {lime_97664, K2_97660, a2_97661, b_97662, g_97663, S44_97666}, 2)), Value(function(w16338, "drums", 2, {lime_97664, K2_97660, g_97663, a2_97661, b_97662, S44_97666}, 2)), Value(function(w16340, "bags", 2, {K2_97660, a2_97661, b_97662, g_97663, S44_97666}, 2)), Value(function(w16342, "bamboo", 2, {K2_97660, bam_97665, a2_97661, b_97662, g_97663, S44_97666}, 2)), Value(function(w16344, "rope", 2, {K2_97660, lime_97664, a2_97661, b_97662, g_97663, S44_97666, bam_97665}, 2)), Value(function(w16346, "bricks", 2, {K2_97660, a2_97661, b_97662, g_97663, S44_97666}, 2)), Value(function(w16348, "cloth", 2, {K2_97660, a2_97661, b_97662, g_97663, S44_97666, bam_97665}, 2)), Value(function(w16350, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_97671), 0), K2_97660, a2_97661, b_97662, g_97663, S44_97666}, 2))});
for (Walk t232129(({ const Value t232131[] = {get(K2_97660, NM(103), SITE(144895))}; call(G.runs3_4390, undefined, t232131, uint32_t(1)); })); t232129.next();) { const Value t232130 = listOf(t232129.now()); Value A3_97785 = element(t232130, 0.0); Value B14_97786 = element(t232130, 1.0); Value kind3_97787 = element(t232130, 2.0);
if ((less(B14_97786, a2_97661, 1) && less(A3_97785, b_97662, 0))) {
(void)({ const Value t232132 = MAKE_97671->v; const Value t232133 = element(t232132, kind3_97787); ({ const Value t232134[] = {A3_97785, B14_97786}; call(t232133, t232132, t232134, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t232136 = ({ const Value t232135 = g_97663; !truthy(t232135) ? t232135 : Value(less(element(g_97663, 0.0), a2_97661, 3)); }); !truthy(t232136) ? t232136 : Value(less(element(g_97663, 0.0), b_97662, 0)); }))) {
for (Walk t232137(listed({Value((num(element(g_97663, 0.0)) - 0.1)), add(element(g_97663, 1.0), Value(0.1))})); t232137.next();) { Value X_97788 = t232137.now();
{
(void)f16332(X_97788, 0.3, 2.3, MISSING, K2_97660, bam_97665);
(void)({ const Value t232138 = K2_97660; ({ const Value t232139[] = {listed({listed({X_97788, Value(1.9), Value(0.28)}), listed({add(X_97788, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_97788, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_97788, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t232138, NM(169), SITE(144896), t232139, uint32_t(2)); }); });
}
}
}
return undefined;
}
// tyres 133617
Value w16336(const Call& c) { (void)c;   const Value lime_97664 = c.fn->held_()[0]; const Value K2_97660 = c.fn->held_()[1]; const Value a2_97661 = c.fn->held_()[2]; const Value b_97662 = c.fn->held_()[3]; const Value g_97663 = c.fn->held_()[4]; const Value S44_97666 = c.fn->held_()[5];  Value A3_97712 = c[0]; Value B14_97713 = c[1]; 
return f16329(A3_97712, B14_97713, 0.74, Value(function(w16337, "", 3, {lime_97664, K2_97660}, 2)), a2_97661, b_97662, g_97663, S44_97666);
}
// cart 133685
Value w16350(const Call& c) { (void)c;   Box* MAKE_97671 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_97660 = c.fn->held_()[1]; const Value a2_97661 = c.fn->held_()[2]; const Value b_97662 = c.fn->held_()[3]; const Value g_97663 = c.fn->held_()[4]; const Value S44_97666 = c.fn->held_()[5];  Value A3_97780 = c[0]; Value B14_97781 = c[1]; 
(void)({ const Value t232294 = MAKE_97671->v; ({ const Value t232295[] = {A3_97780, B14_97781}; invoke(t232294, NM(1779), SITE(144934), t232295, uint32_t(2)); }); });
(void)f16329(A3_97780, B14_97781, 13.0, Value(function(w16351, "", 3, {B14_97781, K2_97660}, 2)), a2_97661, b_97662, g_97663, S44_97666);
return undefined;
}
// build 134107
Value w16373(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97935 = c[0]; Value X_97936 = c[1]; Value near14_97937 = c[2]; Value s2_97938 = c[3]; 
Value n3_97939 = get(K2_97935, NM(126), SITE(145276));
(void)({ const Value t232906 = K2_97935; ({ const Value t232907[] = {add(X_97936, Value(12.0)), Value(1.0)}; invoke(t232906, NM(81), SITE(145277), t232907, uint32_t(2)); }); });
(void)({ const double t232908 = (0.15 + (0.85 * num(near14_97937))); set(K2_97935, NM(280), Value(t232908), SITE(145278)); t232908; });
(void)({ const Value t232909 = K2_97935; ({ const Value t232910[] = {X_97936, add(X_97936, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t232909, NM(1838), SITE(145279), t232910, uint32_t(4)); }); });
if (less(near14_97937, Value(0.5), 1)) {
(void)({ const Value t232911 = K2_97935; ({ const Value t232912[] = {X_97936, add(X_97936, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t232911, NM(1838), SITE(145280), t232912, uint32_t(5)); }); });
}
(void)({ const double t232913 = 1.0; set(K2_97935, NM(280), Value(t232913), SITE(145281)); t232913; });
Value x_97940 = add(X_97936, Value(1.0));
double m3_97941 = Jmod((Jmod(num(n3_97939), 5.0) + 5.0), 5.0);
if (less(near14_97937, Value(0.25), 1)) {
while (({ Value t232914 = x_97940; less(t232914, add(X_97936, Value(23.0)), 0); })) {
{
Value q2_97942 = ({ const Value t232915 = K2_97935; invoke(t232915, NM(61), SITE(145282), nullptr, uint32_t(0)); });
if (less(q2_97942, Value(0.22), 0)) {
{
(void)({ const Value t232916 = K2_97935; ({ const Value t232917[] = {x_97940, Value(4.4), ({ const Value t232918 = K2_97935; ({ const Value t232919[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t232918, NM(1132), SITE(145283), t232919, uint32_t(1)); }); })}; invoke(t232916, NM(1839), SITE(145284), t232917, uint32_t(3)); }); });
(void)(x_97940 = add(x_97940, Value(7.0)));
}
} else {
if (less(q2_97942, Value(0.5), 0)) {
{
(void)({ const Value t232920 = K2_97935; ({ const Value t232921[] = {x_97940, add(Value(4.0), ({ const Value t232922 = K2_97935; invoke(t232922, NM(61), SITE(145285), nullptr, uint32_t(0)); })), ({ const Value t232923 = K2_97935; ({ const Value t232924[] = {G.CARS3_4383}; invoke(t232923, NM(1132), SITE(145286), t232924, uint32_t(1)); }); }), Value(less(({ const Value t232925 = K2_97935; invoke(t232925, NM(61), SITE(145287), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t232920, NM(1141), SITE(145288), t232921, uint32_t(4)); }); });
(void)(x_97940 = add(x_97940, Value(5.2)));
}
} else {
if (less(q2_97942, Value(0.66), 0)) {
{
(void)({ const Value t232926 = K2_97935; ({ const Value t232927[] = {x_97940, Value(4.0)}; invoke(t232926, NM(81), SITE(145289), t232927, uint32_t(2)); }); });
{ double i_97943 = 0.0;
for (; (i_97943 < 3.0); (i_97943 = (i_97943 + 1.0))) {
{
(void)({ const Value t232929 = K2_97935; ({ const Value t232930[] = {({ Value t232931 = x_97940; add(t232931, Value((i_97943 * 1.05))); }), ({ Value t232932 = add(x_97940, Value(1.0)); add(t232932, Value((i_97943 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t232933 = K2_97935; ({ const Value t232934[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t232933, NM(1132), SITE(145290), t232934, uint32_t(1)); }); })}; invoke(t232929, NM(476), SITE(145291), t232930, uint32_t(7)); }); });
(void)({ const Value t232935 = K2_97935; ({ const Value t232936[] = {({ Value t232937 = add(x_97940, Value(0.1)); add(t232937, Value((i_97943 * 1.05))); }), ({ Value t232938 = add(x_97940, Value(0.9)); add(t232938, Value((i_97943 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t232935, NM(621), SITE(145292), t232936, uint32_t(7)); }); });
}
} }
(void)({ const Value t232939 = get(K2_97935, NM(197), SITE(145293)); ({ const Value t232940[] = {made(SHAPE(2253), {add(x_97940, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t232939, NM(2), SITE(145294), t232940, uint32_t(1)); }); });
(void)(x_97940 = add(x_97940, Value(4.0)));
}
} else {
{
(void)(x_97940 = add(x_97940, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_97938, Value(0.0), 1) && ((m3_97941 == 1.0) || (m3_97941 == 2.0)))) {
{
(void)({ const Value t232941 = K2_97935; ({ const Value t232942[] = {add(X_97936, Value(12.0)), Value(9.0)}; invoke(t232941, NM(81), SITE(145295), t232942, uint32_t(2)); }); });
Value c2_97944 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t232943 = K2_97935; ({ const Value t232944[] = {Value((num(X_97936) - 4.0)), add(X_97936, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_97944}; invoke(t232943, NM(476), SITE(145296), t232944, uint32_t(7)); }); });
(void)({ const Value t232945 = K2_97935; ({ const Value t232946[] = {Value((num(X_97936) - 4.2)), add(X_97936, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t232947[] = {get(G.C2_4380, NM(1848), SITE(145297)), Value(0.8)}; call(G.dim10_4379, undefined, t232947, uint32_t(2)); })}; invoke(t232945, NM(700), SITE(145298), t232946, uint32_t(7)); }); });
{ double i_97945 = 0.0;
for (; (i_97945 < 3.0); (i_97945 = (i_97945 + 1.0))) {
{
(void)({ const Value t232949 = K2_97935; ({ const Value t232950[] = {({ Value t232951 = add(X_97936, Value(1.0)); add(t232951, Value((i_97945 * 9.5))); }), ({ Value t232952 = add(X_97936, Value(6.0)); add(t232952, Value((i_97945 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_97945 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t232949, NM(621), SITE(145299), t232950, uint32_t(6)); }); });
(void)({ const Value t232953 = K2_97935; ({ const Value t232954[] = {({ Value t232955 = add(X_97936, Value(7.3)); add(t232955, Value((i_97945 * 9.5))); }), ({ Value t232956 = add(X_97936, Value(9.0)); add(t232956, Value((i_97945 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_4380, NM(228), SITE(145300))}; invoke(t232953, NM(621), SITE(145301), t232954, uint32_t(6)); }); });
}
} }
(void)({ Value t232957 = add(X_97936, Value(11.6)); f4448(K2_97935, t232957, 5.0, 8.94, (m3_97941 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_97938, Value(0.0), 0) && (m3_97941 == 3.0))) {
{
(void)({ const Value t232958 = K2_97935; ({ const Value t232959[] = {add(X_97936, Value(12.0)), Value(10.0)}; invoke(t232958, NM(81), SITE(145302), t232959, uint32_t(2)); }); });
(void)f4447(K2_97935, add(X_97936, Value(1.0)), 12.0);
}
} else {
{ double i_97946 = 0.0;
for (; (i_97946 < 2.0); (i_97946 = (i_97946 + 1.0))) {
{
double a2_97947 = ({ double t232961 = (num(X_97936) - 3.0); (t232961 + (i_97946 * 16.5)); }); double h4_97948 = (2.0 + double(i32((num(({ const Value t232962 = K2_97935; invoke(t232962, NM(61), SITE(145303), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t232963 = K2_97935; ({ const Value t232964[] = {Value((a2_97947 + 6.0)), Value(9.0)}; invoke(t232963, NM(81), SITE(145304), t232964, uint32_t(2)); }); });
{ double j_97949 = 0.0;
for (; (j_97949 < h4_97948); (j_97949 = (j_97949 + 1.0))) {
if (less(({ const Value t232966 = K2_97935; invoke(t232966, NM(61), SITE(145305), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t232967 = K2_97935; ({ const Value t232968[] = {Value(a2_97947), Value(9.5), Value((j_97949 * 2.6)), ({ const Value t232969 = K2_97935; ({ const Value t232970[] = {G.BOXES2_4382}; invoke(t232969, NM(1132), SITE(145306), t232970, uint32_t(1)); }); }), Value(6.0)}; invoke(t232967, NM(1849), SITE(145307), t232968, uint32_t(5)); }); });
(void)({ const Value t232971 = K2_97935; ({ const Value t232972[] = {Value((a2_97947 + 6.15)), Value(9.5), Value((j_97949 * 2.6)), ({ const Value t232973 = K2_97935; ({ const Value t232974[] = {G.BOXES2_4382}; invoke(t232973, NM(1132), SITE(145308), t232974, uint32_t(1)); }); }), Value(6.0)}; invoke(t232971, NM(1849), SITE(145309), t232972, uint32_t(5)); }); });
}
} else {
(void)({ const Value t232975 = K2_97935; ({ const Value t232976[] = {Value(a2_97947), Value(9.5), Value((j_97949 * 2.6)), ({ const Value t232977 = K2_97935; ({ const Value t232978[] = {G.BOXES2_4382}; invoke(t232977, NM(1132), SITE(145310), t232978, uint32_t(1)); }); })}; invoke(t232975, NM(1849), SITE(145311), t232976, uint32_t(4)); }); });
}
} }
if ((h4_97948 < 5.0)) {
{ double j_97950 = 0.0;
for (; (j_97950 < (h4_97948 + 1.0)); (j_97950 = (j_97950 + 1.0))) {
(void)({ const Value t232980 = K2_97935; ({ const Value t232981[] = {Value((a2_97947 + 1.0)), Value((a2_97947 + 13.2)), Value((j_97950 * 2.6)), Value(((j_97950 * 2.6) + 2.59)), Value(12.4), ({ const Value t232982[] = {({ const Value t232983 = K2_97935; ({ const Value t232984[] = {G.BOXES2_4382}; invoke(t232983, NM(1132), SITE(145312), t232984, uint32_t(1)); }); }), Value(0.8)}; call(G.dim10_4379, undefined, t232982, uint32_t(2)); })}; invoke(t232980, NM(621), SITE(145313), t232981, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_97939), 2.0) == 0.0)) {
{
(void)({ const Value t232985 = K2_97935; ({ const Value t232986[] = {Value((num(X_97936) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(2260), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t232985, NM(745), SITE(145314), t232986, uint32_t(4)); }); });
}
}
return undefined;
}
// function 134248
Value w16383(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97951 = c.fn->held_()[0]; const Value SHEET4_97959 = c.fn->held_()[1]; const Value PAINTS2_97961 = c.fn->held_()[2];  Value q2_97999 = c[0]; 
(void)({ const Value t233264 = K2_97951; ({ const Value t233265[] = {q2_97999, Value(3.2), Value(2.8), element(SHEET4_97959, 1.0), made(SHAPE(2256), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t233266[] = {element(PAINTS2_97961, 3.0), Value(0.95)}; call(G.dim10_4379, undefined, t233266, uint32_t(2)); })})}; invoke(t233264, NM(1840), SITE(145437), t233265, uint32_t(5)); }); });
(void)({ const Value t233267 = K2_97951; ({ const Value t233268[] = {add(q2_97999, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_4380, NM(1848), SITE(145438))}; invoke(t233267, NM(349), SITE(145439), t233268, uint32_t(5)); }); });
(void)({ const Value t233269 = K2_97951; ({ const Value t233270[] = {add(q2_97999, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_4380, NM(65), SITE(145440))}; invoke(t233269, NM(349), SITE(145441), t233270, uint32_t(5)); }); });
{ double i_98000 = 0.0;
for (; (i_98000 < 7.0); (i_98000 = (i_98000 + 1.0))) {
(void)({ const Value t233272 = K2_97951; ({ const Value t233273[] = {({ Value t233274 = add(q2_97999, Value(3.0)); add(t233274, Value((i_98000 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t233275 = add(q2_97999, Value(3.3)); add(t233275, Value((i_98000 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t233272, NM(146), SITE(145442), t233273, uint32_t(8)); }); });
} }
return undefined;
}
// rimAt 135195
Value w16421(const Call& c) { (void)c;     Value w_98173 = c[0]; Value X_98174 = c[1]; 
return ({ const Value t233733 = w_98173; ({ const Value t233734[] = {X_98174, Value(function(w16422, "", 1, {}, 2))}; invoke(t233733, NM(267), SITE(145729), t233734, uint32_t(2)); }); });
}
// function 135776
Value w16456(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98273 = c[0]; Value p_98274 = c[1]; 
{ double i_98275 = 0.0;
for (; (i_98275 < 9.0); (i_98275 = (i_98275 + 1.0))) {
{
double x_98276 = ((num(({ const Value t233888[] = {p_98274, Value(i_98275), Value(21.0)}; call(G.hash_268, undefined, t233888, uint32_t(3)); })) - 0.5) * 1.1); double y_98277 = (0.45 + (0.5 * num(({ const Value t233889[] = {p_98274, Value(i_98275), Value(22.0)}; call(G.hash_268, undefined, t233889, uint32_t(3)); })))); double r4_98278 = (0.035 + (0.03 * num(({ const Value t233890[] = {p_98274, Value(i_98275), Value(23.0)}; call(G.hash_268, undefined, t233890, uint32_t(3)); }))));
(void)({ const Value t233891 = c2_98273; invoke(t233891, NM(119), SITE(145831), nullptr, uint32_t(0)); });
(void)({ const Value t233892 = c2_98273; ({ const Value t233893[] = {Value(x_98276), Value(y_98277), Value((r4_98278 * 1.15)), Value((r4_98278 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t233892, NM(324), SITE(145832), t233893, uint32_t(7)); }); });
(void)({ const Value t233894 = (truthy(Jmod(i_98275, 2.0)) ? TX(200) : TX(13872)); set(c2_98273, NM(27), t233894, SITE(145833)); t233894; });
(void)({ const Value t233895 = c2_98273; invoke(t233895, NM(204), SITE(145834), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 136560
Value w16614(const Call& c) { (void)c;     Value x_99144 = c[0]; Value y_99145 = c[1]; 
return Value((num(x_99144) - num(y_99145)));
}
// function 136706
Value w16666(const Call& c) { (void)c;   const Value o_99361 = c.fn->held_()[0];  Value f3_99368 = c[0]; 
return add(({ const Value t235594[] = {f3_99368}; call(o_99361, undefined, t235594, uint32_t(1)); }), Value(0.9));
}
// function 136740
Value w16683(const Call& c) { (void)c;   const Value o_99412 = c.fn->held_()[0]; const Value x_99418 = c.fn->held_()[1];  Value f3_99420 = c[0]; 
return add(add(({ const Value t235630[] = {f3_99420}; call(o_99412, undefined, t235630, uint32_t(1)); }), x_99418), Value(0.06));
}
// function 136940
Value w16718(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99610 = c.fn->held_()[0]; const Value D11_99604 = c.fn->held_()[1]; const Value side8_99609 = c.fn->held_()[2];  Value what_99611 = c[0]; Value e_99612 = c[1]; 
if (truthy(({ const Value t235932 = ({ const bool t235931 = !equal(what_99611, TX(2296)); t235931 ? Value(t235931) : get(e_99612, NM(993), SITE(147207)); }); truthy(t235932) ? t235932 : Value(less(get(e_99612, NM(493), SITE(147208)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_99613 = ({ const Value t235933 = Q6_99610; ({ const Value t235934[] = {get(e_99612, NM(477), SITE(147209))}; invoke(t235933, NM(103), SITE(147210), t235934, uint32_t(1)); }); }); double k_99614 = std::floor((num(s2_99613) / G.CHUNK_4474));
Value d_99615 = ({ const Value t235935 = D11_99604; ({ const Value t235936[] = {get(e_99612, NM(221), SITE(147211))}; invoke(t235935, NM(75), SITE(147212), t235936, uint32_t(1)); }); });
if (!truthy(d_99615)) {
(void)({ const Value t235937 = D11_99604; ({ const Value t235938[] = {get(e_99612, NM(221), SITE(147213)), (d_99615 = made(SHAPE(2294), {get(e_99612, NM(221), SITE(147214)), get(e_99612, NM(4), SITE(147215)), get(e_99612, NM(319), SITE(147216)), get(e_99612, NM(320), SITE(147217)), get(e_99612, NM(493), SITE(147218)), get(e_99612, NM(193), SITE(147219)), element(({ const Value t235939 = get(e_99612, NM(221), SITE(147220)); ({ const Value t235940[] = {TX(254)}; invoke(t235939, NM(20), SITE(147221), t235940, uint32_t(1)); }); }), 0.0)}))}; invoke(t235937, NM(76), SITE(147222), t235938, uint32_t(2)); }); });
}
(void)({ Value t235943 = d_99615; ({ const double t235942 = ({ Value t235941 = get(d_99615, NM(493), SITE(147223)); Jmin(num(t235941), num(get(e_99612, NM(493), SITE(147224)))); }); set(t235943, NM(493), Value(t235942), SITE(147225)); t235942; }); });
Value l_99616 = ({ const Value t235944 = get(self, NM(425), SITE(147226)); ({ const Value t235945[] = {Value(k_99614)}; invoke(t235944, NM(75), SITE(147227), t235945, uint32_t(1)); }); });
if (!truthy(l_99616)) {
(void)({ const Value t235946 = get(self, NM(425), SITE(147228)); ({ const Value t235947[] = {Value(k_99614), (l_99616 = Value(array()))}; invoke(t235946, NM(76), SITE(147229), t235947, uint32_t(2)); }); });
}
(void)({ const Value t235948 = l_99616; ({ const Value t235949[] = {made(SHAPE(2295), {d_99615, s2_99613, get(e_99612, NM(493), SITE(147230)), get(e_99612, NM(140), SITE(147231)), side8_99609, get(e_99612, NM(1196), SITE(147232))})}; invoke(t235948, NM(2), SITE(147233), t235949, uint32_t(1)); }); });
return undefined;
}
// function 137049
Value w16727(const Call& c) { (void)c;     Value e_99672 = c[0]; 
return Value((({ Value t236027 = element(e_99672, 1.0); (num(t236027) - num(element(e_99672, 0.0))); }) > 1.8));
}
// u 137213
Value w16758(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_99848 = c.fn->held_()[0];  Value m3_99858 = c[0]; 
return Value(({ Value t236266 = ({ Value t236265 = get(d_99848, NM(7), SITE(147526)); add(t236265, Value(({ double t236264 = (num(m3_99858) - num(element(get(d_99848, NM(476), SITE(147527)), 0.0))); (t236264 * num(get(d_99848, NM(806), SITE(147528)))); }))); }); (num(t236266) / num(get(self, NM(3448), SITE(147529)))); }));
}
// function 137775
Value w16789(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99983 = c[0]; Value b_99984 = c[1]; 
return Value(({ Value t236497 = ({ const Value t236495[] = {a2_99983}; call(G.lum_4502, undefined, t236495, uint32_t(1)); }); (num(t236497) - num(({ const Value t236496[] = {b_99984}; call(G.lum_4502, undefined, t236496, uint32_t(1)); }))); }));
}
// feet 138653
Value w16822(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_8134;
}
// hill 141244
Value w16957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100520 = c[0]; Value side8_100521 = c[1]; Value o_100522 = c[2]; Value z_100523 = c[3]; 
double d_100524 = (num(o_100522) - num((less(side8_100521, Value(0.0), 0) ? get(p_100520, NM(1070), SITE(148640)) : get(p_100520, NM(1788), SITE(148641))))); Value h4_100525 = ({ Value t237791 = get(p_100520, NM(103), SITE(148642)); f4524(self, t237791, o_100522, ({ const Value t237785 = self; ({ const Value t237786[] = {p_100520, side8_100521, ({ const Value t237787 = self; ({ const Value t237788[] = {p_100520, side8_100521, o_100522, ({ const Value t237789 = self; ({ const Value t237790[] = {p_100520, side8_100521, o_100522, z_100523}; invoke(t237789, NM(3483), SITE(148643), t237790, uint32_t(4)); }); })}; invoke(t237787, NM(3107), SITE(148644), t237788, uint32_t(4)); }); }), Value(d_100524)}; invoke(t237785, NM(729), SITE(148645), t237786, uint32_t(4)); }); }), side8_100521); });
if ((less(side8_100521, Value(0.0), 1) || !((d_100524 > 1.8) && (d_100524 < 70.0)))) {
return h4_100525;
}
Value t_100526 = ({ const Value t237792 = self; ({ const Value t237793[] = {get(p_100520, NM(103), SITE(148646)), Value(Jmax(0.0, (d_100524 - 3.4)))}; invoke(t237792, NM(621), SITE(148647), t237793, uint32_t(2)); }); });
return (less(t_100526, Value(0.2), 1) ? Value(Jmax(num(h4_100525), ({ Value t237799 = ({ const Value t237794[] = {add(({ const Value t237795 = get(self, NM(4), SITE(148648)); ({ const Value t237796[] = {get(p_100520, NM(103), SITE(148649))}; invoke(t237795, NM(42), SITE(148650), t237796, uint32_t(1)); }); }), t_100526), h4_100525, ({ const Value t237797[] = {Value(d_100524), Value(12.0), Value(70.0)}; call(G.ease_267, undefined, t237797, uint32_t(3)); })}; call(G.mix3_265, undefined, t237794, uint32_t(3)); }); (num(t237799) - (num(t_100526) * (1.0 - num(({ const Value t237798[] = {Value(d_100524), Value(1.8), Value(3.4)}; call(G.ease_267, undefined, t237798, uint32_t(3)); }))))); }))) : h4_100525);
}
// f3 141286
Value f16962(Value X_100583, Value f0_100569, double out10_100573, Value H8_100574) { Globals& G = *now_; 
Value h4_100584 = ({ const Value t237892[] = {X_100583}; call(f0_100569, undefined, t237892, uint32_t(1)); });
return (((out10_100573 > 0.0) && less(h4_100584, H8_100574, 1)) ? ({ const Value t237893[] = {h4_100584, H8_100574, Value(out10_100573)}; call(G.mix3_265, undefined, t237893, uint32_t(3)); }) : h4_100584);
}
// function 142297
Value w17135(const Call& c) { (void)c;     Value g_101495 = c[0]; 
return Value(!equal(get(g_101495, NM(83), SITE(150391)), Value(2.0)));
}
// function 142573
Value w17183(const Call& c) { (void)c;   const Value g_101842 = c.fn->held_()[0];  Value q2_101844 = c[0]; 
return Value((({ Value t240447 = get(g_101842, NM(103), SITE(150924)); less(t240447, add(get(q2_101844, NM(103), SITE(150925)), Value(60.0)), 1); }) && ({ Value t240448 = get(g_101842, NM(103), SITE(150926)); less(t240448, Value((num(get(q2_101844, NM(101), SITE(150927))) - 60.0)), 0); })));
}
// stamp 142675
Value w17196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101912 = c[0]; Value out10_101913 = c[1]; Value t240526 = c[2]; if (t240526.undef()) t240526 = Value(2.0); Value level2_101914 = t240526; 

Value slope2_101916 = (equal(get(i_101912, NM(83), SITE(151024)), TX(272)) ? Value(function(w17199, "", 1, {i_101912, self}, 2)) : (equal(get(i_101912, NM(83), SITE(151023)), TX(2161)) ? Value(function(w17200, "", 1, {i_101912, self}, 2)) : null)); Value f3_101917 = element(element(G.LEVELS2_4692, level2_101914), 1.0); Value old3_101919 = get(i_101912, NM(1821), SITE(151025)); Value opt_101920 = made(SHAPE(2340), {get(self, NM(613), SITE(151026)), (truthy(get(i_101912, NM(456), SITE(151028))) ? null : get(i_101912, NM(476), SITE(151027))), Value((!!truthy(get(i_101912, NM(655), SITE(151029))) && !truthy(get(i_101912, NM(456), SITE(151030))))), ({ const bool t240534 = !truthy(get(i_101912, NM(655), SITE(151031))); !t240534 ? Value(t240534) : ((equal(get(i_101912, NM(83), SITE(151045)), TX(272)) || equal(get(i_101912, NM(83), SITE(151046)), TX(2161))) ? ({ const Value t240527[] = {get(i_101912, NM(83), SITE(151032)), slope2_101916}; call(G.read4_4538, undefined, t240527, uint32_t(2)); }) : ((equal(get(i_101912, NM(83), SITE(151043)), TX(1589)) || equal(get(i_101912, NM(83), SITE(151044)), TX(1111))) ? ({ const Value t240528[] = {get(i_101912, NM(83), SITE(151033))}; call(G.read4_4538, undefined, t240528, uint32_t(1)); }) : (equal(get(i_101912, NM(83), SITE(151042)), TX(4497)) ? ({ const Value t240529[] = {get(get(i_101912, NM(806), SITE(151034)), NM(478), SITE(151035))}; call(G.read4_4538, undefined, t240529, uint32_t(1)); }) : (truthy(({ const bool t240533 = equal(get(i_101912, NM(83), SITE(151038)), TX(13920)); !t240533 ? Value(t240533) : ({ const Value t240531 = G.HUTS_4311; ({ const Value t240532[] = {get(get(i_101912, NM(806), SITE(151039)), NM(91), SITE(151040))}; invoke(t240531, NM(84), SITE(151041), t240532, uint32_t(1)); }); }); })) ? ({ const Value t240530[] = {get(get(i_101912, NM(806), SITE(151036)), NM(91), SITE(151037))}; call(G.read4_4538, undefined, t240530, uint32_t(1)); }) : null)))); })});
(void)({ const bool t240535 = true; set(i_101912, NM(1077), Value(t240535), SITE(151047)); t240535; });
(void)({ const Value t240536 = level2_101914; set(i_101912, NM(702), t240536, SITE(151048)); t240536; });
(void)({ const bool t240537 = false; set(i_101912, NM(456), Value(t240537), SITE(151049)); t240537; });
Value w_101921 = get(self, NM(4), SITE(151050)); Value st6_101922 = get(self, NM(268), SITE(151051)); Value paint4_101923 = Value(function(w17202, "paint4", 2, {st6_101922, i_101912, opt_101920, f3_101917, old3_101919}, 2));
Value m0_101924 = get(i_101912, NM(302), SITE(151052)); Value g0_101925 = get(i_101912, NM(568), SITE(151053)); Value c0_101926 = get(i_101912, NM(234), SITE(151054)); Value h0_101927 = get(i_101912, NM(713), SITE(151055));
(void)({ const Value t240541 = ({ const Value t240540 = ({ const Value t240539 = ({ const Value t240538 = null; set(i_101912, NM(713), t240538, SITE(151056)); t240538; }); set(i_101912, NM(234), t240539, SITE(151057)); t240539; }); set(i_101912, NM(568), t240540, SITE(151058)); t240540; }); set(i_101912, NM(302), t240541, SITE(151059)); t240541; });
{ Finally fin_240542([&] {
(void)({ const Value t240543 = get(self, NM(522), SITE(151060)); ({ const Value t240544[] = {m0_101924}; invoke(t240543, NM(735), SITE(151061), t240544, uint32_t(1)); }); });
(void)({ const Value t240545 = get(self, NM(522), SITE(151062)); ({ const Value t240546[] = {g0_101925}; invoke(t240545, NM(735), SITE(151063), t240546, uint32_t(1)); }); });
(void)({ const Value t240547 = get(self, NM(522), SITE(151064)); ({ const Value t240548[] = {c0_101926}; invoke(t240547, NM(735), SITE(151065), t240548, uint32_t(1)); }); });
(void)({ const Value t240549 = get(self, NM(522), SITE(151066)); ({ const Value t240550[] = {h0_101927}; invoke(t240549, NM(735), SITE(151067), t240550, uint32_t(1)); }); });
});
try {
if (equal(get(i_101912, NM(83), SITE(151068)), TX(1108))) {
{
Value c3_101948 = ({ Value t240552 = get(i_101912, NM(39), SITE(151069)); f4861(t240552, get(i_101912, NM(32), SITE(151070))); }); Value t_101949 = ({ const Value t240553 = get(self, NM(522), SITE(151071)); ({ const Value t240554[] = {Value(256.0), Value(128.0)}; invoke(t240553, NM(1438), SITE(151072), t240554, uint32_t(2)); }); });
(void)({ const Value t240555 = get(self, NM(522), SITE(151073)); ({ const Value t240556[] = {t_101949, c3_101948}; invoke(t240555, NM(204), SITE(151074), t240556, uint32_t(2)); }); });
(void)({ const Value t240557 = made(SHAPE(2341), {t_101949, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w17203, "free", 0, {t_101949, self}, 2))}); set(i_101912, NM(1821), t240557, SITE(151075)); t240557; });
Value p2_101950 = ({ const Value t240558 = self; ({ const Value t240559[] = {get(i_101912, NM(477), SITE(151076)), out10_101913}; invoke(t240558, NM(178), SITE(151077), t240559, uint32_t(2)); }); });
(void)({ const Value t240560 = self; ({ const Value t240561[] = {i_101912, out10_101913, p2_101950, (less(get(i_101912, NM(271), SITE(151080)), Value(0.0), 0) ? Value(((-num(get(p2_101950, NM(1070), SITE(151078)))) - 1.3)) : add(get(p2_101950, NM(1788), SITE(151079)), Value(1.3))), get(p2_101950, NM(542), SITE(151081))}; invoke(t240560, NM(875), SITE(151082), t240561, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_101912, NM(83), SITE(151083)), TX(1679))) {
{
Value Q7_101951 = ({ const Value t240562 = w_101921; ({ const Value t240563[] = {get(i_101912, NM(477), SITE(151084))}; invoke(t240562, NM(497), SITE(151085), t240563, uint32_t(1)); }); }); Value z_101952 = ({ Value t240568 = ({ const Value t240564[] = {Q7_101951}; call(G.farOf_299, undefined, t240564, uint32_t(1)); }); add(t240568, ({ const Value t240565[] = {Q7_101951, Value((-1.0)), ({ const Value t240566 = get(self, NM(271), SITE(151086)); ({ const Value t240567[] = {get(i_101912, NM(477), SITE(151087)), Value((-1.0))}; invoke(t240566, NM(763), SITE(151088), t240567, uint32_t(2)); }); })}; call(G.signOff_1994, undefined, t240565, uint32_t(3)); })); }); Value H8_101953 = ({ const Value t240569 = w_101921; ({ const Value t240570[] = {get(i_101912, NM(477), SITE(151089))}; invoke(t240569, NM(42), SITE(151090), t240570, uint32_t(1)); }); });
(void)({ const Value t240572 = ({ Value t240571 = made(SHAPE(2342), {get(i_101912, NM(477), SITE(151091)), z_101952, H8_101953, Value(15.0), Value(5.0), Value(256.0)}); f17202(t240571, Value(function(w17204, "", 1, {i_101912}, 2)), st6_101922, i_101912, opt_101920, f3_101917, old3_101919); }); set(i_101912, NM(1821), t240572, SITE(151092)); t240572; });
if (!truthy(get(i_101912, NM(1821), SITE(151093)))) {
return undefined;
}
Value p2_101954 = ({ const Value t240573 = self; ({ const Value t240574[] = {get(i_101912, NM(477), SITE(151094)), out10_101913}; invoke(t240573, NM(178), SITE(151095), t240574, uint32_t(2)); }); }); Value o_101955 = ({ const Value t240575 = self; ({ const Value t240576[] = {get(i_101912, NM(477), SITE(151096)), p2_101954, get(get(i_101912, NM(1821), SITE(151097)), NM(321), SITE(151098)), ({ const Value t240577[] = {Q7_101951, Value(1.0), ({ const Value t240578 = get(self, NM(271), SITE(151099)); ({ const Value t240579[] = {get(i_101912, NM(477), SITE(151100)), Value(1.0)}; invoke(t240578, NM(763), SITE(151101), t240579, uint32_t(2)); }); })}; call(G.signOff_1994, undefined, t240577, uint32_t(3)); }), out10_101913}; invoke(t240575, NM(3518), SITE(151102), t240576, uint32_t(5)); }); });
if (truthy(({ const bool t240581 = !truthy(get(self, NM(606), SITE(151103))); !t240581 ? Value(t240581) : ({ const Value t240580[] = {w_101921, get(i_101912, NM(477), SITE(151104))}; call(G.at12_4200, undefined, t240580, uint32_t(2)); }); }))) {
{
(void)({ const Value t240582 = self; ({ const Value t240583[] = {i_101912, out10_101913, p2_101954, ({ Value t240584 = add(get(p2_101954, NM(1788), SITE(151105)), Value(0.25)); add(t240584, Value(Jmax(0.0, ((-num(get(get(i_101912, NM(1821), SITE(151106)), NM(321), SITE(151107)))) - 0.85)))); }), get(p2_101954, NM(542), SITE(151108)), Value(false), Value((-0.7))}; invoke(t240582, NM(875), SITE(151109), t240583, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t240585 = self; ({ const Value t240586[] = {i_101912, out10_101913, p2_101954, o_101955, get(p2_101954, NM(542), SITE(151110)), Value(false), Value(({ Value t240593 = ({ const Value t240587 = self; ({ const Value t240588[] = {p2_101954, add(o_101955, get(get(i_101912, NM(1821), SITE(151111)), NM(321), SITE(151112)))}; invoke(t240587, NM(1934), SITE(151113), t240588, uint32_t(2)); }); }); Value t240594 = ({ const Value t240589 = self; ({ const Value t240590[] = {p2_101954, o_101955}; invoke(t240589, NM(1934), SITE(151114), t240590, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t240593)), num(t240594)), num(({ const Value t240591 = self; ({ const Value t240592[] = {p2_101954, add(o_101955, get(get(i_101912, NM(1821), SITE(151115)), NM(322), SITE(151116)))}; invoke(t240591, NM(1934), SITE(151117), t240592, uint32_t(2)); }); }))); }))}; invoke(t240585, NM(875), SITE(151118), t240586, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_101912, NM(83), SITE(151119)), TX(2609))) {
{
(void)({ const Value t240598 = ({ Value t240597 = made(SHAPE(2343), {Value((num(get(get(i_101912, NM(495), SITE(151120)), NM(103), SITE(151121))) - 58.0)), Value(26.3), ({ const Value t240595 = w_101921; ({ const Value t240596[] = {Value((num(get(get(i_101912, NM(495), SITE(151122)), NM(103), SITE(151123))) - 58.0))}; invoke(t240595, NM(42), SITE(151124), t240596, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f17202(t240597, Value(function(w17206, "", 1, {i_101912}, 2)), st6_101922, i_101912, opt_101920, f3_101917, old3_101919); }); set(i_101912, NM(1821), t240598, SITE(151125)); t240598; });
if (!truthy(get(i_101912, NM(1821), SITE(151126)))) {
return undefined;
}
Value p2_101957 = ({ const Value t240599 = self; ({ const Value t240600[] = {get(i_101912, NM(477), SITE(151127)), out10_101913}; invoke(t240599, NM(178), SITE(151128), t240600, uint32_t(2)); }); });
(void)({ const Value t240601 = self; ({ const Value t240602[] = {i_101912, out10_101913, p2_101957, Value(({ Value t240603 = add(get(p2_101957, NM(1788), SITE(151129)), Value(1.4)); (num(t240603) - num(get(get(i_101912, NM(1821), SITE(151130)), NM(321), SITE(151131)))); })), ({ const Value t240604 = self; ({ const Value t240605[] = {p2_101957, Value(1.0), Value(({ Value t240606 = add(get(p2_101957, NM(1788), SITE(151132)), Value(1.4)); (num(t240606) - num(get(get(i_101912, NM(1821), SITE(151133)), NM(321), SITE(151134)))); })), get(i_101912, NM(477), SITE(151135))}; invoke(t240604, NM(1268), SITE(151136), t240605, uint32_t(4)); }); })}; invoke(t240601, NM(875), SITE(151137), t240602, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_101912, NM(83), SITE(151138)), TX(2608))) {
{
(void)({ const Value t240610 = ({ Value t240609 = made(SHAPE(2343), {get(get(i_101912, NM(495), SITE(151139)), NM(103), SITE(151140)), Value(25.0), ({ const Value t240607 = w_101921; ({ const Value t240608[] = {get(get(i_101912, NM(495), SITE(151141)), NM(103), SITE(151142))}; invoke(t240607, NM(42), SITE(151143), t240608, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f17202(t240609, Value(function(w17207, "", 1, {i_101912}, 2)), st6_101922, i_101912, opt_101920, f3_101917, old3_101919); }); set(i_101912, NM(1821), t240610, SITE(151144)); t240610; });
if (truthy(get(i_101912, NM(1821), SITE(151145)))) {
(void)({ const Value t240613 = ({ const Value t240611 = get(self, NM(522), SITE(151146)); ({ const Value t240612[] = {TX(2617), f4358(self, i_101912, out10_101913)}; invoke(t240611, NM(1890), SITE(151147), t240612, uint32_t(2)); }); }); set(i_101912, NM(302), t240613, SITE(151148)); t240613; });
}
return undefined;
}
}
if ((equal(get(i_101912, NM(83), SITE(151149)), TX(1589)) || equal(get(i_101912, NM(83), SITE(151150)), TX(1111)))) {
{
bool shop2_101960 = equal(get(i_101912, NM(83), SITE(151151)), TX(1589)); Value H8_101961 = ({ const Value t240614 = w_101921; ({ const Value t240615[] = {get(i_101912, NM(58), SITE(151152))}; invoke(t240614, NM(42), SITE(151153), t240615, uint32_t(1)); }); });
(void)({ const Value t240617 = ({ Value t240616 = made(SHAPE(2344), {get(i_101912, NM(58), SITE(151154)), (shop2_101960 ? Value(25.0) : get(G.WC_2119, NM(493), SITE(151155))), H8_101961, Value(26.0), Value(3.0), Value((shop2_101960 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_101960)}); f17202(t240616, Value(function(w17208, "", 1, {Value(shop2_101960), i_101912, H8_101961}, 2)), st6_101922, i_101912, opt_101920, f3_101917, old3_101919); }); set(i_101912, NM(1821), t240617, SITE(151156)); t240617; });
if ((!truthy(get(i_101912, NM(1821), SITE(151157))) || !truthy(f4724(i_101912, get(i_101912, NM(83), SITE(151158)), undefined)))) {
return undefined;
}
if (shop2_101960) {
(void)({ const Value t240619 = ({ const Value t240618[] = {get(get(w_101921, NM(104), SITE(151159)), NM(80), SITE(151160)), get(i_101912, NM(495), SITE(151161)), get(i_101912, NM(58), SITE(151162)), Value(G.SHOP3_4449)}; call(G.flanks2_4303, undefined, t240618, uint32_t(4)); }); set(i_101912, NM(1887), t240619, SITE(151163)); t240619; });
}
(void)({ const Value t240621 = i_101912; Value t240620 = get(t240621, NM(1140), SITE(151164)); if (!truthy(t240620)) { t240620 = ({ Value t240624 = get(i_101912, NM(58), SITE(151166)); Value t240625 = (shop2_101960 ? Value(G.SHOP3_4449) : get(G.WC_2119, NM(493), SITE(151167))); Value t240626 = listed({(shop2_101960 ? ({ const Value t240622[] = {w_101921, get(i_101912, NM(495), SITE(151168))}; call(G.doorOf_2106, undefined, t240622, uint32_t(2)); }) : Value(({ Value t240623 = get(G.WC_2119, NM(1078), SITE(151169)); (num(t240623) - num(get(G.WC_2119, NM(58), SITE(151170)))); })))}); f4754(self, i_101912, out10_101913, t240624, t240625, (shop2_101960 ? 1.0 : (-1.0)), t240626, get(i_101912, NM(496), SITE(151171))); }); set(t240621, NM(1140), t240620, SITE(151165)); } t240620; });
(void)f4769(self, i_101912, out10_101913, get(i_101912, NM(1140), SITE(151172)));
return undefined;
}
}
if (equal(get(i_101912, NM(83), SITE(151173)), TX(272))) {
{
Value H8_101963 = ({ const Value t240627 = get(self, NM(3400), SITE(151174)); ({ const Value t240628[] = {get(i_101912, NM(1938), SITE(151175)), get(i_101912, NM(493), SITE(151176))}; invoke(t240627, NM(81), SITE(151177), t240628, uint32_t(2)); }); });
(void)({ const Value t240630 = ({ Value t240629 = made(SHAPE(2345), {get(i_101912, NM(1938), SITE(151178)), get(i_101912, NM(493), SITE(151179)), H8_101963, Value(2.2), Value((less(get(i_101912, NM(493), SITE(151180)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_101912, NM(493), SITE(151182)), Value(240.0), 0) && less(get(i_101912, NM(227), SITE(151183)), Value(120.0), 0)) ? 512.0 : (less(get(i_101912, NM(493), SITE(151181)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_101912, NM(997), SITE(151184)), Value(0.5)), get(i_101912, NM(227), SITE(151185)), Value((less(get(i_101912, NM(493), SITE(151188)), Value(200.0), 0) ? 4.0 : (less(get(i_101912, NM(493), SITE(151187)), Value(300.0), 0) ? 2.4 : (less(get(i_101912, NM(493), SITE(151186)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_101912, NM(493), SITE(151189)), Value(600.0), 0))}); f17202(t240629, Value(function(w17209, "", 1, {i_101912}, 2)), st6_101922, i_101912, opt_101920, f3_101917, old3_101919); }); set(i_101912, NM(1821), t240630, SITE(151190)); t240630; });
if (!truthy(get(i_101912, NM(1821), SITE(151191)))) {
return undefined;
}
Value solid3_101964 = ({ const bool t240631 = less(get(i_101912, NM(493), SITE(151192)), Value(600.0), 0); !t240631 ? Value(t240631) : f4724(i_101912, TX(272), slope2_101916); });
(void)({ const Value t240632 = self; ({ const Value t240633[] = {i_101912, out10_101913, H8_101963, solid3_101964}; invoke(t240632, NM(3519), SITE(151193), t240633, uint32_t(4)); }); });
if (truthy(solid3_101964)) {
(void)f4769(self, i_101912, out10_101913, ({ const Value t240635 = i_101912; Value t240634 = get(t240635, NM(1140), SITE(151194)); if (!truthy(t240634)) { t240634 = ({ Value t240636 = get(i_101912, NM(997), SITE(151196)); Value t240637 = Value(function(w17210, "", 0, {i_101912}, 2)); Value t240638 = Value(function(w17211, "", 3, {i_101912, self}, 2)); f4744(self, i_101912, out10_101913, t240636, t240637, t240638, Value(function(w17212, "", 1, {i_101912, H8_101963, self}, 2))); }); set(t240635, NM(1140), t240634, SITE(151195)); } t240634; }));
}
return undefined;
}
}
if (equal(get(i_101912, NM(83), SITE(151197)), TX(132))) {
{
(void)({ const Value t240639 = get(self, NM(606), SITE(151198)); ({ const Value t240640[] = {self, i_101912, out10_101913, paint4_101923}; invoke(t240639, NM(149), SITE(151199), t240640, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_101912, NM(83), SITE(151200)), TX(2161))) {
{
Value X2_101970 = add(get(i_101912, NM(1938), SITE(151201)), Value(25.0)); Value face7_101971 = ({ const Value t240641 = get(i_101912, NM(169), SITE(151202)); truthy(t240641) ? t240641 : get(get(get(st6_101922, NM(4), SITE(151203)), NM(104), SITE(151204)), NM(1531), SITE(151205)); }); Value z_101972 = (truthy(get(i_101912, NM(169), SITE(151213))) ? get(get(i_101912, NM(169), SITE(151206)), NM(493), SITE(151207)) : (truthy(face7_101971) ? ({ const Value t240642 = face7_101971; ({ const Value t240643[] = {({ const Value t240644 = w_101921; ({ const Value t240645[] = {add(X2_101970, Value((truthy(get(i_101912, NM(485), SITE(151210))) ? (num(({ Value t240646 = element(get(i_101912, NM(485), SITE(151208)), 0.0); add(t240646, element(get(i_101912, NM(485), SITE(151209)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t240644, NM(480), SITE(151211), t240645, uint32_t(1)); }); })}; invoke(t240642, NM(493), SITE(151212), t240643, uint32_t(1)); }); }) : Value(60.0))); Value H8_101973 = ({ const Value t240647 = w_101921; ({ const Value t240648[] = {X2_101970}; invoke(t240647, NM(42), SITE(151214), t240648, uint32_t(1)); }); });
(void)({ const Value t240650 = ({ Value t240649 = made(SHAPE(2346), {X2_101970, z_101972, H8_101973, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_101912, NM(1986), SITE(151215)))), Value(25.2), Value(!truthy(get(i_101912, NM(169), SITE(151216)))), Value(!truthy(get(i_101912, NM(169), SITE(151217))))}); f17202(t240649, Value(function(w17213, "", 1, {face7_101971, st6_101922}, 2)), st6_101922, i_101912, opt_101920, f3_101917, old3_101919); }); set(i_101912, NM(1821), t240650, SITE(151218)); t240650; });
if (!truthy(get(i_101912, NM(1821), SITE(151219)))) {
return undefined;
}
if (truthy(get(get(i_101912, NM(1821), SITE(151220)), NM(621), SITE(151221)))) {
(void)({ const Value t240651 = get(get(i_101912, NM(1821), SITE(151222)), NM(621), SITE(151223)); set(i_101912, NM(1986), t240651, SITE(151224)); t240651; });
}
(void)({ Value t240653 = get(i_101912, NM(1821), SITE(151226)); ({ const Value t240652 = get(i_101912, NM(1986), SITE(151225)); set(t240653, NM(621), t240652, SITE(151227)); t240652; }); });
Value solid3_101974 = ({ const bool t240654 = !truthy(get(i_101912, NM(169), SITE(151228))); !t240654 ? Value(t240654) : f4724(i_101912, TX(2161), slope2_101916); });
if ((!truthy(solid3_101974) && !truthy(get(i_101912, NM(169), SITE(151229))))) {
{
(void)({ const Value t240655 = get(i_101912, NM(1821), SITE(151230)); invoke(t240655, NM(735), SITE(151231), nullptr, uint32_t(0)); });
(void)({ const Value t240656 = null; set(i_101912, NM(1821), t240656, SITE(151232)); t240656; });
(void)({ const bool t240657 = true; set(i_101912, NM(1891), Value(t240657), SITE(151233)); t240657; });
return undefined;
}
}
(void)({ const Value t240658 = self; ({ const Value t240659[] = {i_101912, out10_101913, solid3_101974}; invoke(t240658, NM(1498), SITE(151234), t240659, uint32_t(3)); }); });
if (truthy(solid3_101974)) {
{
(void)({ const Value t240661 = i_101912; Value t240660 = get(t240661, NM(1140), SITE(151235)); if (!truthy(t240660)) { t240660 = ({ Value t240662 = Value(function(w17214, "", 1, {i_101912}, 2)); Value t240663 = Value(function(w17215, "", 1, {}, 2)); f4744(self, i_101912, out10_101913, Value(50.0), t240662, t240663, Value(function(w17216, "", 1, {w_101921, X2_101970, H8_101973}, 2))); }); set(t240661, NM(1140), t240660, SITE(151236)); } t240660; });
if (truthy(get(i_101912, NM(485), SITE(151237)))) {
(void)({ Value t240665 = get(i_101912, NM(1140), SITE(151239)); ({ const Value t240664 = get(i_101912, NM(485), SITE(151238)); set(t240665, NM(485), t240664, SITE(151240)); t240664; }); });
}
(void)f4769(self, i_101912, out10_101913, get(i_101912, NM(1140), SITE(151241)));
if (!truthy(get(i_101912, NM(713), SITE(151242)))) {
{
(void)({ const Value t240666 = get(self, NM(522), SITE(151243)); ({ const Value t240667[] = {get(i_101912, NM(302), SITE(151244))}; invoke(t240666, NM(735), SITE(151245), t240667, uint32_t(1)); }); });
(void)({ const Value t240668 = get(self, NM(522), SITE(151246)); ({ const Value t240669[] = {get(i_101912, NM(234), SITE(151247))}; invoke(t240668, NM(735), SITE(151248), t240669, uint32_t(1)); }); });
(void)({ const Value t240670 = get(i_101912, NM(1821), SITE(151249)); invoke(t240670, NM(735), SITE(151250), nullptr, uint32_t(0)); });
(void)({ const Value t240673 = ({ const Value t240672 = ({ const Value t240671 = null; set(i_101912, NM(1821), t240671, SITE(151251)); t240671; }); set(i_101912, NM(234), t240672, SITE(151252)); t240672; }); set(i_101912, NM(302), t240673, SITE(151253)); t240673; });
(void)({ const bool t240674 = true; set(i_101912, NM(1891), Value(t240674), SITE(151254)); t240674; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_101912, NM(83), SITE(151255)), TX(3945))) {
{
Value X2_101979 = add(get(i_101912, NM(1938), SITE(151256)), Value(25.0)); Value G23_101980 = get(i_101912, NM(703), SITE(151257));
(void)({ const Value t240678 = ({ Value t240677 = made(SHAPE(2347), {X2_101979, Value(47.0), ({ const Value t240675 = w_101921; ({ const Value t240676[] = {X2_101979}; invoke(t240675, NM(42), SITE(151258), t240676, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G23_101980) * 1.2))), Value(4.7), Value(17.0)})}); f17202(t240677, Value(function(w17217, "", 1, {st6_101922}, 2)), st6_101922, i_101912, opt_101920, f3_101917, old3_101919); }); set(i_101912, NM(1821), t240678, SITE(151259)); t240678; });
if (truthy(get(i_101912, NM(1821), SITE(151260)))) {
(void)({ const Value t240679 = self; ({ const Value t240680[] = {i_101912, out10_101913}; invoke(t240679, NM(3520), SITE(151261), t240680, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t240684 = (equal(get(i_101912, NM(83), SITE(151262)), TX(13920)) && !truthy(get(i_101912, NM(3517), SITE(151263)))); !t240684 ? Value(t240684) : ({ const Value t240683 = get(get(i_101912, NM(806), SITE(151264)), NM(1504), SITE(151265)); truthy(t240683) ? t240683 : ({ const Value t240681 = G.LIVE3_4415; ({ const Value t240682[] = {get(get(i_101912, NM(806), SITE(151266)), NM(91), SITE(151267))}; invoke(t240681, NM(84), SITE(151268), t240682, uint32_t(1)); }); }); }); }))) {
{
Value q3_101982 = get(i_101912, NM(806), SITE(151269)); Value p2_101983 = ({ const Value t240685 = self; ({ const Value t240686[] = {get(i_101912, NM(477), SITE(151270)), out10_101913}; invoke(t240685, NM(178), SITE(151271), t240686, uint32_t(2)); }); }); Value edge8_101984 = (less(get(i_101912, NM(271), SITE(151274)), Value(0.0), 0) ? get(p2_101983, NM(1070), SITE(151272)) : get(p2_101983, NM(1788), SITE(151273))); Value z0_101985 = (less(get(i_101912, NM(271), SITE(151276)), Value(0.0), 0) ? add(Value(30.0), get(p2_101983, NM(1070), SITE(151275))) : Value(35.6)); double lat2_101986 = ({ Value t240693 = get(i_101912, NM(271), SITE(151277)); (num(t240693) * num(add(edge8_101984, (truthy(get(q3_101982, NM(1504), SITE(151285))) ? get(q3_101982, NM(442), SITE(151278)) : Value(({ Value t240692 = ({ Value t240691 = ({ const Value t240687 = self; ({ const Value t240688[] = {i_101912, f17197(q3_101982, out10_101913, i_101912)}; invoke(t240687, NM(3521), SITE(151279), t240688, uint32_t(2)); }); }); add(t240691, Value((truthy(({ const Value t240689 = get(self, NM(271), SITE(151280)); ({ const Value t240690[] = {get(i_101912, NM(477), SITE(151281)), get(i_101912, NM(271), SITE(151282))}; invoke(t240689, NM(763), SITE(151283), t240690, uint32_t(2)); }); })) ? 0.4 : 0.9))); }); Jmax(num(t240692), (num(get(q3_101982, NM(493), SITE(151284))) - num(z0_101985))); })))))); }); Value z_101987 = ({ const Value t240694 = self; ({ const Value t240695[] = {p2_101983, Value(lat2_101986)}; invoke(t240694, NM(1809), SITE(151286), t240695, uint32_t(2)); }); }); Value feet4_101988 = Value(array()); Value h4_101989 = ({ const Value t240696 = self; ({ const Value t240697[] = {p2_101983, get(i_101912, NM(271), SITE(151287)), Value(std::fabs(lat2_101986)), get(i_101912, NM(477), SITE(151288))}; invoke(t240696, NM(1268), SITE(151289), t240697, uint32_t(4)); }); });
if ((less(h4_101989, Value((num(get(p2_101983, NM(542), SITE(151290))) - 200.0)), 0) || (less(get(i_101912, NM(271), SITE(151291)), Value(0.0), 0) && !equal(({ const Value t240698 = self; ({ const Value t240699[] = {get(i_101912, NM(477), SITE(151292)), z_101987, h4_101989}; invoke(t240698, NM(1597), SITE(151293), t240699, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t240700 = true; set(i_101912, NM(1891), Value(t240700), SITE(151294)); t240700; });
return undefined;
}
}
{ double k_101990 = (-G.FEET_4416);
for (; ({ double t240702 = k_101990; (t240702 <= G.FEET_4416); }); (k_101990 = (k_101990 + 1.0))) {
{
Value X_101991 = ({ Value t240704 = get(i_101912, NM(477), SITE(151295)); add(t240704, Value(({ double t240703 = k_101990; (t240703 * G.STEP10_4417); }))); }); Value P15_101992 = ({ const Value t240705 = self; ({ const Value t240706[] = {X_101991, out10_101913}; invoke(t240705, NM(178), SITE(151296), t240706, uint32_t(2)); }); }); Value e_101993 = (less(get(i_101912, NM(271), SITE(151299)), Value(0.0), 0) ? get(P15_101992, NM(1070), SITE(151297)) : get(P15_101992, NM(1788), SITE(151298)));
{ double j_101994 = (-G.ROWS7_4418);
for (; ({ double t240708 = j_101994; (t240708 <= G.ROWS7_4418); }); (j_101994 = (j_101994 + 1.0))) {
{
double o_101995 = ({ Value t240710 = get(i_101912, NM(271), SITE(151300)); (num(t240710) * (lat2_101986 + ({ double t240709 = j_101994; (t240709 * G.APART4_4419); }))); });
(void)({ const Value t240711 = feet4_101988; ({ const Value t240712[] = {(less(Value(o_101995), add(e_101993, Value(0.3)), 0) ? get(P15_101992, NM(542), SITE(151301)) : ({ const Value t240713 = self; ({ const Value t240714[] = {P15_101992, get(i_101912, NM(271), SITE(151302)), Value(o_101995), X_101991}; invoke(t240713, NM(1268), SITE(151303), t240714, uint32_t(4)); }); }))}; invoke(t240711, NM(2), SITE(151304), t240712, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_101982, NM(1504), SITE(151305)))) {
{
double N8_101996 = ((2.0 * G.ROWS7_4418) + 1.0);
{ double k_101997 = (G.FEET_4416 - 7.0);
for (; ({ double t240716 = k_101997; (t240716 < (G.FEET_4416 + 7.0)); }); (k_101997 = (k_101997 + 1.0))) {
{ double j_101998 = 1.0;
for (; (j_101998 < (N8_101996 - 2.0)); (j_101998 = (j_101998 + 1.0))) {
{
double a2_101999 = ({ double t240718 = (k_101997 * N8_101996); (t240718 + j_101998); }); Value l_102000 = listed({Value(a2_101999), Value((a2_101999 + 1.0)), Value((a2_101999 + N8_101996)), Value(((a2_101999 + N8_101996) + 1.0))}); Value hs_102001 = ({ const Value t240719 = l_102000; ({ const Value t240720[] = {Value(function(w17218, "", 1, {feet4_101988}, 2))}; invoke(t240719, NM(16), SITE(151306), t240720, uint32_t(1)); }); });
if ((({ Value t240725 = ({ const Value t240721 = global(NM(14), SITE(151307)); ({ Arr* t240722 = array(1); spread(t240722, hs_102001); const Value t240722r = invoke(t240721, NM(130), SITE(151308), t240722->a, uint32_t(t240722->n)); keep(t240722); t240722r; }); }); (num(t240725) - num(({ const Value t240723 = global(NM(14), SITE(151309)); ({ Arr* t240724 = array(1); spread(t240724, hs_102001); const Value t240724r = invoke(t240723, NM(134), SITE(151310), t240724->a, uint32_t(t240724->n)); keep(t240724); t240724r; }); }))); }) > 4.0)) {
{
(void)({ const bool t240726 = true; set(i_101912, NM(1891), Value(t240726), SITE(151311)); t240726; });
return undefined;
}
}
Value X_102002 = ({ Value t240729 = get(i_101912, NM(477), SITE(151312)); add(t240729, Value(({ double t240728 = (({ double t240727 = k_101997; (t240727 - G.FEET_4416); }) + 0.5); (t240728 * G.STEP10_4417); }))); }); Value P15_102003 = ({ const Value t240730 = self; ({ const Value t240731[] = {X_102002, out10_101913}; invoke(t240730, NM(178), SITE(151313), t240731, uint32_t(2)); }); }); double o_102004 = ({ Value t240734 = get(i_101912, NM(271), SITE(151314)); (num(t240734) * (lat2_101986 + ({ double t240733 = (({ double t240732 = j_101998; (t240732 - G.ROWS7_4418); }) + 0.5); (t240733 * G.APART4_4419); }))); });
if (less(Value(o_102004), add((less(get(i_101912, NM(271), SITE(151317)), Value(0.0), 0) ? get(P15_102003, NM(1070), SITE(151315)) : get(P15_102003, NM(1788), SITE(151316))), Value(0.4)), 0)) {
continue;
}
double d_102005 = ({ double t240740 = (num(({ Value t240737 = ({ Value t240736 = ({ Value t240735 = element(hs_102001, 0.0); add(t240735, element(hs_102001, 1.0)); }); add(t240736, element(hs_102001, 2.0)); }); add(t240737, element(hs_102001, 3.0)); })) / 4.0); (t240740 - num(({ const Value t240738 = self; ({ const Value t240739[] = {P15_102003, get(i_101912, NM(271), SITE(151318)), Value(o_102004), X_102002}; invoke(t240738, NM(1268), SITE(151319), t240739, uint32_t(4)); }); }))); });
if ((d_102005 > 0.0)) {
for (Walk t240741(l_102000); t240741.next();) { Value m4_102007 = t240741.now();
(void)({ const Value t240742 = feet4_101988; const Value t240743 = m4_102007; const Value t240744 = element(t240742, t240743); const double t240745 = (num(t240744) - (d_102005 + 0.04)); put(t240742, t240743, Value(t240745)); t240745; });
}
}
}
} }
} }
}
}
(void)({ const Value t240746 = made(SHAPE(2348), {get(q3_101982, NM(103), SITE(151320)), get(q3_101982, NM(493), SITE(151321)), get(q3_101982, NM(495), SITE(151322)), get(q3_101982, NM(91), SITE(151323)), get(i_101912, NM(271), SITE(151324)), Value(lat2_101986), feet4_101988, get(q3_101982, NM(1504), SITE(151325))}); set(i_101912, NM(1015), t240746, SITE(151326)); t240746; });
return undefined;
}
}
Value P05_101937 = ({ Value t240748; t240748 = ({ const Value t240749 = get(get(w_101921, NM(104), SITE(151327)), NM(3420), SITE(151328)); if (t240749.none()) goto L240747; element(t240749, get(get(i_101912, NM(806), SITE(151329)), NM(91), SITE(151330))); }); L240747: t240748; });
if (truthy(({ const Value t240751 = P05_101937; !truthy(t240751) ? t240751 : Value(({ Value t240750 = get(i_101912, NM(677), SITE(151331)); equal(t240750, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t240754 = ({ Obj* t240752 = object(2); copyInto(t240752, get(i_101912, NM(806), SITE(151332))); t240752->put(NM(493), ({ const Value t240753[] = {get(i_101912, NM(806), SITE(151333)), get(self, NM(3400), SITE(151334))}; call(P05_101937, undefined, t240753, uint32_t(2)); })); Value{t240752}; }); set(i_101912, NM(806), t240754, SITE(151335)); t240754; });
}
Value q2_101938 = get(i_101912, NM(806), SITE(151336)); Value hut8_101939 = ({ const Value t240761 = ({ const bool t240757 = (equal(get(i_101912, NM(83), SITE(151337)), TX(13920)) && !truthy(get(i_101912, NM(3517), SITE(151338)))); !t240757 ? Value(t240757) : ({ const Value t240755 = G.HUTS_4311; ({ const Value t240756[] = {get(q2_101938, NM(91), SITE(151339))}; invoke(t240755, NM(84), SITE(151340), t240756, uint32_t(1)); }); }); }); !truthy(t240761) ? t240761 : Value(!truthy(({ const bool t240760 = less(get(q2_101938, NM(493), SITE(151341)), Value(60.0), 0); !t240760 ? Value(t240760) : ({ const Value t240758 = get(out10_101913, NM(100), SITE(151342)); ({ const Value t240759[] = {Value(function(w17219, "", 1, {i_101912}, 2))}; invoke(t240758, NM(73), SITE(151343), t240759, uint32_t(1)); }); }); }))); }); Value H7_101940 = ({ const Value t240762 = get(self, NM(3400), SITE(151344)); ({ const Value t240763[] = {get(q2_101938, NM(103), SITE(151345)), get(q2_101938, NM(493), SITE(151346))}; invoke(t240762, NM(81), SITE(151347), t240763, uint32_t(2)); }); }); Value ground8_101941 = (less(get(q2_101938, NM(493), SITE(151350)), Value(53.0), 0) ? ({ const Value t240764 = w_101921; ({ const Value t240765[] = {get(q2_101938, NM(103), SITE(151348))}; invoke(t240764, NM(42), SITE(151349), t240765, uint32_t(1)); }); }) : H7_101940);
(void)({ const Value t240769 = ({ const bool t240768 = equal(get(i_101912, NM(83), SITE(151351)), TX(13920)); t240768 ? Value(t240768) : ({ const Value t240766 = G.LEVEL6_4714; ({ const Value t240767[] = {get(q2_101938, NM(478), SITE(151352))}; invoke(t240766, NM(84), SITE(151353), t240767, uint32_t(1)); }); }); }); set(i_101912, NM(212), t240769, SITE(151354)); t240769; });
Value Q6_101942 = (truthy(({ const Value t240771 = get(i_101912, NM(212), SITE(151355)); !truthy(t240771) ? t240771 : Value(less(get(q2_101938, NM(493), SITE(151356)), Value(53.0), 0)); })) ? ({ Obj* t240770 = object(2); copyInto(t240770, q2_101938); t240770->put(NM(493), Value(53.0)); Value{t240770}; }) : q2_101938); bool sight_101943 = equal(get(i_101912, NM(83), SITE(151357)), TX(4497)); double m3_101944 = Jmax((sight_101943 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_101938, NM(493), SITE(151358)))) * 1.25));
(void)({ const Value t240788 = ({ Value t240787 = made(SHAPE(2349), {get(q2_101938, NM(103), SITE(151359)), get(Q6_101942, NM(493), SITE(151360)), (truthy(({ Value t240775; t240775 = ({ const Value t240776 = get(get(get(get(self, NM(268), SITE(151363)), NM(4), SITE(151364)), NM(104), SITE(151365)), NM(1552), SITE(151366)); if (t240776.none()) goto L240774; ({ const Value t240777[] = {get(q2_101938, NM(478), SITE(151367))}; invoke(t240776, NM(84), SITE(151368), t240777, uint32_t(1)); }); }); L240774: t240775; })) ? ({ const Value t240772 = w_101921; ({ const Value t240773[] = {get(q2_101938, NM(103), SITE(151361))}; invoke(t240772, NM(42), SITE(151362), t240773, uint32_t(1)); }); }) : ground8_101941), Value(m3_101944), Value((sight_101943 ? ({ double t240778 = G.SHARP4_4686; (t240778 / Jmax(200.0, num(get(q2_101938, NM(493), SITE(151369))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t240779 = G.ALONG_4710; ({ const Value t240780[] = {get(q2_101938, NM(478), SITE(151370))}; invoke(t240779, NM(84), SITE(151371), t240780, uint32_t(1)); }); }))), Value((truthy(({ const Value t240781 = G.ALONG_4710; ({ const Value t240782[] = {get(q2_101938, NM(478), SITE(151372))}; invoke(t240781, NM(84), SITE(151373), t240782, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t240786 = hut8_101939; truthy(t240786) ? t240786 : Value(((sight_101943 && !truthy(({ const Value t240783 = G.ALONG_4710; ({ const Value t240784[] = {get(q2_101938, NM(478), SITE(151374))}; invoke(t240783, NM(84), SITE(151375), t240784, uint32_t(1)); }); }))) && !truthy(get(({ const Value t240785[] = {get(q2_101938, NM(478), SITE(151376))}; call(G.hintOf_4539, undefined, t240785, uint32_t(1)); }), NM(212), SITE(151377))))); })}); f17202(t240787, Value(function(w17220, "", 1, {i_101912, Value(sight_101943), q2_101938, ground8_101941, Q6_101942}, 2)), st6_101922, i_101912, opt_101920, f3_101917, old3_101919); }); set(i_101912, NM(1821), t240788, SITE(151378)); t240788; });
if (!truthy(get(i_101912, NM(1821), SITE(151379)))) {
return undefined;
}
if (truthy(({ const Value t240792 = ({ const Value t240791 = ({ const bool t240789 = sight_101943; t240789 ? Value(t240789) : hut8_101939; }); !truthy(t240791) ? t240791 : ({ const Value t240790 = get(get(i_101912, NM(1821), SITE(151380)), NM(1884), SITE(151381)); truthy(t240790) ? t240790 : get(i_101912, NM(655), SITE(151382)); }); }); !truthy(t240792) ? t240792 : f4724(i_101912, (truthy(hut8_101939) ? get(q2_101938, NM(91), SITE(151383)) : get(q2_101938, NM(478), SITE(151384))), undefined); }))) {
{
Value lake4_102010 = (less(get(q2_101938, NM(493), SITE(151388)), Value(53.0), 3) ? ({ const Value t240793 = self; ({ const Value t240794[] = {get(q2_101938, NM(103), SITE(151385)), get(q2_101938, NM(493), SITE(151386)), H7_101940}; invoke(t240793, NM(1597), SITE(151387), t240794, uint32_t(3)); }); }) : null); bool wet7_102011 = !equal(lake4_102010, null); Value isle_102012 = ({ const bool t240796 = (wet7_102011 && sight_101943); !t240796 ? Value(t240796) : get(({ const Value t240795[] = {get(q2_101938, NM(478), SITE(151389))}; call(G.hintOf_4539, undefined, t240795, uint32_t(1)); }), NM(1889), SITE(151390)); });
if ((wet7_102011 && less(get(i_101912, NM(271), SITE(151391)), Value(0.0), 1))) {
{
(void)({ const Value t240797 = get(i_101912, NM(1821), SITE(151392)); invoke(t240797, NM(735), SITE(151393), nullptr, uint32_t(0)); });
(void)({ const Value t240798 = null; set(i_101912, NM(1821), t240798, SITE(151394)); t240798; });
(void)({ const bool t240799 = true; set(i_101912, NM(1891), Value(t240799), SITE(151395)); t240799; });
return undefined;
}
}
(void)({ const Value t240801 = i_101912; Value t240800 = get(t240801, NM(1140), SITE(151396)); if (!truthy(t240800)) { t240800 = ({ Value t240804 = ({ const Value t240802 = self; ({ const Value t240803[] = {get(i_101912, NM(477), SITE(151398)), out10_101913}; invoke(t240802, NM(178), SITE(151399), t240803, uint32_t(2)); }); }); Value t240805 = (truthy(hut8_101939) ? get(q2_101938, NM(91), SITE(151400)) : get(q2_101938, NM(478), SITE(151401))); f4729(self, i_101912, out10_101913, t240804, t240805, (truthy(isle_102012) ? add(lake4_102010, Value(0.7)) : (wet7_102011 ? H7_101940 : ({ 0.0; undefined; })))); }); set(t240801, NM(1140), t240800, SITE(151397)); } t240800; });
(void)({ const Value t240806 = isle_102012; set(get(i_101912, NM(1140), SITE(151402)), NM(1889), t240806, SITE(151403)); t240806; });
(void)f4769(self, i_101912, out10_101913, get(i_101912, NM(1140), SITE(151404)));
return undefined;
}
}
Value c2_101945 = get(i_101912, NM(1821), SITE(151405)); Value p_101946 = ({ const Value t240807 = self; ({ const Value t240808[] = {get(i_101912, NM(477), SITE(151406)), out10_101913}; invoke(t240807, NM(178), SITE(151407), t240808, uint32_t(2)); }); }); double half6_101947 = ({ double t240809 = (-num(get(c2_101945, NM(321), SITE(151408)))); Jmax(t240809, num(get(c2_101945, NM(322), SITE(151409)))); });
if (truthy(({ const Value t240815 = ({ const bool t240813 = ({ Value t240810 = get(i_101912, NM(677), SITE(151410)); equal(t240810, ({ 0.0; undefined; })); }); !t240813 ? Value(t240813) : ({ const Value t240811 = G.ONWALL_4713; ({ const Value t240812[] = {get(q2_101938, NM(91), SITE(151411))}; invoke(t240811, NM(84), SITE(151412), t240812, uint32_t(1)); }); }); }); !truthy(t240815) ? t240815 : ({ const Value t240814[] = {w_101921, get(i_101912, NM(477), SITE(151413)), get(out10_101913, NM(100), SITE(151414)), get(i_101912, NM(271), SITE(151415))}; call(G.deckOn_1809, undefined, t240814, uint32_t(4)); }); }))) {
{
(void)({ const double t240818 = ({ Value t240817 = get(i_101912, NM(271), SITE(151416)); (num(t240817) * num(add(add(({ Value t240816 = (less(get(i_101912, NM(271), SITE(151419)), Value(0.0), 0) ? get(p_101946, NM(1070), SITE(151417)) : get(p_101946, NM(1072), SITE(151418))); add(t240816, get(G.WALL_1802, NM(442), SITE(151420))); }), Value(0.35)), Value(half6_101947)))); }); set(i_101912, NM(677), Value(t240818), SITE(151421)); t240818; });
(void)({ const Value t240819 = get(p_101946, NM(542), SITE(151422)); set(i_101912, NM(191), t240819, SITE(151423)); t240819; });
}
}
if (({ Value t240820 = get(i_101912, NM(677), SITE(151424)); equal(t240820, ({ 0.0; undefined; })); })) {
{
Value street9_102013 = f17197(q2_101938, out10_101913, i_101912); Value z0_102014 = (less(get(i_101912, NM(271), SITE(151426)), Value(0.0), 0) ? add(Value(30.0), get(p_101946, NM(1070), SITE(151425))) : Value(35.6)); double off3_102015 = ({ double t240821 = Jmax(2.0, (num(get(q2_101938, NM(493), SITE(151427))) - num(z0_102014))); (t240821 * (truthy(street9_102013) ? 0.42 : 1.0)); });
Value lat2_102016 = (less(get(i_101912, NM(271), SITE(151430)), Value(0.0), 0) ? Value(((-num(get(p_101946, NM(1070), SITE(151428)))) - off3_102015)) : add(get(p_101946, NM(1788), SITE(151429)), Value(off3_102015)));
Value edge8_102017 = (less(get(i_101912, NM(271), SITE(151433)), Value(0.0), 0) ? get(p_101946, NM(1070), SITE(151431)) : get(p_101946, NM(1788), SITE(151432))); bool wet7_102018 = (!equal(({ const Value t240822 = self; ({ const Value t240823[] = {get(q2_101938, NM(103), SITE(151434)), get(q2_101938, NM(493), SITE(151435)), H7_101940}; invoke(t240822, NM(1597), SITE(151436), t240823, uint32_t(3)); }); }), null) && less(get(q2_101938, NM(493), SITE(151437)), Value(53.0), 3)); Value need3_102019 = ({ Value t240830 = add(edge8_102017, (truthy(get(i_101912, NM(3517), SITE(151444))) ? add(get(G.BAY2_1980, NM(62), SITE(151438)), Value(0.7)) : ({ const Value t240824 = self; ({ const Value t240825[] = {i_101912, ({ const Value t240829 = street9_102013; truthy(t240829) ? t240829 : ({ const bool t240828 = sight_101943; !t240828 ? Value(t240828) : ({ const Value t240826 = get(self, NM(271), SITE(151439)); ({ const Value t240827[] = {get(i_101912, NM(477), SITE(151440)), get(i_101912, NM(271), SITE(151441))}; invoke(t240826, NM(763), SITE(151442), t240827, uint32_t(2)); }); }); }); })}; invoke(t240824, NM(3521), SITE(151443), t240825, uint32_t(2)); }); }))); add(t240830, Value(Jmin(Jmax(num((less(get(i_101912, NM(271), SITE(151447)), Value(0.0), 0) ? get(c2_101945, NM(322), SITE(151445)) : Value((-num(get(c2_101945, NM(321), SITE(151446))))))), Jmin(half6_101947, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_102016))), need3_102019, 0)) {
(void)(lat2_102016 = Value((num(get(i_101912, NM(271), SITE(151448))) * num(need3_102019))));
}
if ((wet7_102018 && less(get(i_101912, NM(271), SITE(151449)), Value(0.0), 1))) {
{
(void)({ const Value t240831 = get(i_101912, NM(1821), SITE(151450)); invoke(t240831, NM(735), SITE(151451), nullptr, uint32_t(0)); });
(void)({ const Value t240832 = null; set(i_101912, NM(1821), t240832, SITE(151452)); t240832; });
(void)({ const bool t240833 = true; set(i_101912, NM(1891), Value(t240833), SITE(151453)); t240833; });
return undefined;
}
}
Value z_102020 = ({ const Value t240834 = self; ({ const Value t240835[] = {p_101946, lat2_102016}; invoke(t240834, NM(1809), SITE(151454), t240835, uint32_t(2)); }); }); Value h4_102021 = ({ const Value t240836 = self; ({ const Value t240837[] = {p_101946, get(i_101912, NM(271), SITE(151455)), Value(std::fabs(num(lat2_102016))), get(i_101912, NM(477), SITE(151456))}; invoke(t240836, NM(1268), SITE(151457), t240837, uint32_t(4)); }); });
if ((less(get(i_101912, NM(271), SITE(151458)), Value(0.0), 0) && less(h4_102021, Value((num(get(p_101946, NM(542), SITE(151459))) - 200.0)), 0))) {
{
(void)({ const Value t240838 = get(i_101912, NM(1821), SITE(151460)); invoke(t240838, NM(735), SITE(151461), nullptr, uint32_t(0)); });
(void)({ const Value t240839 = null; set(i_101912, NM(1821), t240839, SITE(151462)); t240839; });
(void)({ const bool t240840 = true; set(i_101912, NM(1891), Value(t240840), SITE(151463)); t240840; });
return undefined;
}
}
(void)({ const Value t240841 = lat2_102016; set(i_101912, NM(677), t240841, SITE(151464)); t240841; });
Value W9_102022 = (less(get(i_101912, NM(271), SITE(151467)), Value(0.0), 0) ? ({ const Value t240842 = self; ({ const Value t240843[] = {get(i_101912, NM(477), SITE(151465)), z_102020, h4_102021}; invoke(t240842, NM(1597), SITE(151466), t240843, uint32_t(3)); }); }) : null);
(void)({ const Value t240845 = (wet7_102018 ? H7_101940 : Value(Jmax(num(h4_102021), num(({ const Value t240844 = W9_102022; !t240844.none() ? t240844 : Value((-1000000000.0)); }))))); set(i_101912, NM(191), t240845, SITE(151468)); t240845; });
(void)({ const bool t240846 = (wet7_102018 || !equal(W9_102022, null)); set(i_101912, NM(1556), Value(t240846), SITE(151469)); t240846; });
if (equal(get(q2_101938, NM(91), SITE(151470)), TX(2011))) {
{
(void)({ const double t240847 = 0.0; set(i_101912, NM(258), Value(t240847), SITE(151471)); t240847; });
for (Walk t240848(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t240848.next();) { Value u_102023 = t240848.now();
(void)({ const double t240854 = ({ Value t240853 = get(i_101912, NM(258), SITE(151472)); Jmin(num(t240853), (({ Value t240852 = ({ const Value t240849 = self; ({ const Value t240850[] = {p_101946, get(i_101912, NM(271), SITE(151473)), Value(({ Value t240851 = add(edge8_102017, Value(0.1)); Jmax(num(t240851), std::fabs(num(add(lat2_102016, u_102023)))); })), get(i_101912, NM(477), SITE(151474))}; invoke(t240849, NM(1268), SITE(151475), t240850, uint32_t(4)); }); }); (num(t240852) - num(get(i_101912, NM(191), SITE(151476)))); }) - 0.2)); }); set(i_101912, NM(258), Value(t240854), SITE(151477)); t240854; });
}
}
} else {
if (((!wet7_102018 && equal(W9_102022, null)) && (({ Value t240855 = get(c2_101945, NM(322), SITE(151478)); (num(t240855) - num(get(c2_101945, NM(321), SITE(151479)))); }) > 6.0))) {
{
Value low9_102024 = get(i_101912, NM(191), SITE(151480)); Value high4_102025 = get(i_101912, NM(191), SITE(151481));
for (Walk t240856(listed({Value((num(get(c2_101945, NM(321), SITE(151482))) * 0.9)), Value((num(get(c2_101945, NM(321), SITE(151483))) * 0.5)), Value((num(get(c2_101945, NM(322), SITE(151484))) * 0.5)), Value((num(get(c2_101945, NM(322), SITE(151485))) * 0.9))})); t240856.next();) { Value u_102026 = t240856.now();
{
Value o_102027 = add(lat2_102016, u_102026);
if (({ double t240857 = (num(o_102027) * num(get(i_101912, NM(271), SITE(151486)))); less(Value(t240857), add(edge8_102017, Value(1.0)), 0); })) {
continue;
}
Value h5_102028 = ({ const Value t240858 = self; ({ const Value t240859[] = {p_101946, get(i_101912, NM(271), SITE(151487)), Value(std::fabs(num(o_102027))), get(i_101912, NM(477), SITE(151488))}; invoke(t240858, NM(1268), SITE(151489), t240859, uint32_t(4)); }); });
(void)(low9_102024 = Value(Jmin(num(low9_102024), num(h5_102028))));
(void)(high4_102025 = Value(Jmax(num(high4_102025), num(h5_102028))));
}
}
if (((((sight_101943 && !equal(get(q2_101938, NM(478), SITE(151490)), TX(13922))) && (half6_101947 < 45.0)) && (({ Value t240860 = high4_102025; (num(t240860) - num(low9_102024)); }) > 0.7)) && (({ Value t240861 = high4_102025; (num(t240861) - num(low9_102024)); }) < 7.0))) {
{
(void)({ const double t240862 = (num(high4_102025) - 0.3); set(i_101912, NM(191), Value(t240862), SITE(151491)); t240862; });
(void)({ const Value t240863 = low9_102024; set(i_101912, NM(969), t240863, SITE(151492)); t240863; });
}
} else {
(void)({ const double t240864 = 1.0; set(i_101912, NM(3522), Value(t240864), SITE(151493)); t240864; });
}
}
} else {
if (((!wet7_102018 && equal(W9_102022, null)) && (({ Value t240865 = get(c2_101945, NM(322), SITE(151494)); (num(t240865) - num(get(c2_101945, NM(321), SITE(151495)))); }) > 1.6))) {
(void)({ const double t240866 = 1.0; set(i_101912, NM(3522), Value(t240866), SITE(151496)); t240866; });
}
}
}
if (truthy(({ const Value t240868 = ({ const Value t240867 = get(i_101912, NM(3522), SITE(151497)); !truthy(t240867) ? t240867 : Value(!sight_101943); }); !truthy(t240868) ? t240868 : Value(!equal(get(q2_101938, NM(91), SITE(151498)), TX(2011))); }))) {
{ Value u_102029 = get(c2_101945, NM(321), SITE(151499)); Value was_102030 = null;
for (; ({ Value t240870 = u_102029; less(t240870, get(c2_101945, NM(322), SITE(151500)), 2); }); (void)(u_102029 = add(u_102029, Value(2.0)))) {
{
Value o_102031 = ({ Value t240871 = lat2_102016; add(t240871, u_102029); });
if (({ double t240872 = (num(o_102031) * num(get(i_101912, NM(271), SITE(151501)))); less(Value(t240872), add(edge8_102017, Value(1.0)), 0); })) {
continue;
}
Value h5_102032 = ({ const Value t240873 = self; ({ const Value t240874[] = {p_101946, get(i_101912, NM(271), SITE(151502)), Value(std::fabs(num(o_102031))), get(i_101912, NM(477), SITE(151503))}; invoke(t240873, NM(1268), SITE(151504), t240874, uint32_t(4)); }); });
if ((!equal(was_102030, null) && (std::fabs((num(h5_102032) - num(was_102030))) > 2.0))) {
{
(void)({ const Value t240875 = get(i_101912, NM(1821), SITE(151505)); invoke(t240875, NM(735), SITE(151506), nullptr, uint32_t(0)); });
(void)({ const Value t240876 = null; set(i_101912, NM(1821), t240876, SITE(151507)); t240876; });
(void)({ const bool t240877 = true; set(i_101912, NM(1891), Value(t240877), SITE(151508)); t240877; });
return undefined;
}
}
(void)(was_102030 = h5_102032);
}
} }
}
}
}
if (truthy(({ const Value t240883 = ({ const Value t240878 = G.ALONG_4710; ({ const Value t240879[] = {get(q2_101938, NM(478), SITE(151509))}; invoke(t240878, NM(84), SITE(151510), t240879, uint32_t(1)); }); }); truthy(t240883) ? t240883 : Value((sight_101943 && ({ Value t240882 = (less(get(i_101912, NM(271), SITE(151514)), Value(0.0), 0) ? get(c2_101945, NM(322), SITE(151511)) : Value(({ double t240880 = (-num(get(c2_101945, NM(321), SITE(151512)))); Jmax(t240880, num(get(c2_101945, NM(322), SITE(151513)))); }))); less(t240882, Value((({ double t240881 = std::fabs(num(get(i_101912, NM(677), SITE(151515)))); (t240881 - num((less(get(i_101912, NM(271), SITE(151518)), Value(0.0), 0) ? get(p_101946, NM(1070), SITE(151516)) : get(p_101946, NM(1788), SITE(151517))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t240886 = ({ const Value t240884 = G.ALONG_4710; ({ const Value t240885[] = {get(q2_101938, NM(478), SITE(151519))}; invoke(t240884, NM(84), SITE(151520), t240885, uint32_t(1)); }); }); truthy(t240886) ? t240886 : get(i_101912, NM(1556), SITE(151521)); }))) {
(void)({ const Value t240887 = self; ({ const Value t240888[] = {i_101912, out10_101913}; invoke(t240887, NM(642), SITE(151522), t240888, uint32_t(2)); }); });
} else {
(void)({ const Value t240889 = self; ({ const Value t240890[] = {i_101912, out10_101913, ground8_101941}; invoke(t240889, NM(432), SITE(151523), t240890, uint32_t(3)); }); });
}
(void)({ const bool t240891 = true; set(i_101912, NM(282), Value(t240891), SITE(151524)); t240891; });
(void)({ const Value t240892 = ({ 0.0; undefined; }); set(i_101912, NM(969), t240892, SITE(151525)); t240892; });
}
} else {
if (truthy(get(i_101912, NM(3522), SITE(151526)))) {
(void)({ const Value t240893 = self; ({ const Value t240894[] = {i_101912, out10_101913, p_101946, ground8_101941, Value((less(get(i_101912, NM(271), SITE(151527)), Value(0.0), 1) && !truthy(get(get(i_101912, NM(1821), SITE(151528)), NM(39), SITE(151529)))))}; invoke(t240893, NM(3522), SITE(151530), t240894, uint32_t(5)); }); });
} else {
(void)({ const Value t240895 = self; ({ const Value t240896[] = {i_101912, out10_101913, p_101946, get(i_101912, NM(677), SITE(151531)), Value(({ Value t240898 = get(i_101912, NM(191), SITE(151532)); (num(t240898) - (truthy(({ const bool t240897 = sight_101943; !t240897 ? Value(t240897) : get(i_101912, NM(212), SITE(151533)); })) ? 0.25 : 0.0)); })), Value((less(get(i_101912, NM(271), SITE(151534)), Value(0.0), 1) && !truthy(get(get(i_101912, NM(1821), SITE(151535)), NM(39), SITE(151536))))), get(i_101912, NM(258), SITE(151537))}; invoke(t240895, NM(875), SITE(151538), t240896, uint32_t(7)); }); });
}
}
if (({ Value t240899 = get(i_101912, NM(969), SITE(151539)); !equal(t240899, ({ 0.0; undefined; })); })) {
(void)({ const Value t240900 = self; ({ const Value t240901[] = {i_101912, out10_101913}; invoke(t240900, NM(3523), SITE(151540), t240901, uint32_t(2)); }); });
}
if (truthy(({ Value t240903; t240903 = ({ const Value t240905 = ({ const Value t240904 = get(i_101912, NM(1821), SITE(151541)); if (t240904.none()) goto L240902; get(t240904, NM(1822), SITE(151542)); }); if (t240905.none()) goto L240902; lengthOf(t240905, SITE(151543)); }); L240902: t240903; }))) {
{
Value c3_102033 = get(i_101912, NM(1821), SITE(151544)); bool flip4_102034 = (less(get(i_101912, NM(271), SITE(151545)), Value(0.0), 1) && !truthy(get(c3_102033, NM(39), SITE(151546)))); Value r0_102035 = ({ const Value t240906[] = {p_101946, get(i_101912, NM(677), SITE(151547))}; call(G.square_4161, undefined, t240906, uint32_t(2)); }); Value l0_102036 = ({ const Value t240907[] = {p_101946, get(i_101912, NM(677), SITE(151548))}; call(G.bow2_4163, undefined, t240907, uint32_t(2)); });
(void)({ const Value t240909 = ({ const Value t240908[] = {get(c3_102033, NM(1822), SITE(151549)), Value(function(w17221, "", 2, {i_101912, out10_101913, Value(flip4_102034), c3_102033, r0_102035, l0_102036, self}, 2))}; call(G.vents2_4316, undefined, t240908, uint32_t(2)); }); set(i_101912, NM(1822), t240909, SITE(151550)); t240909; });
}
}
if (!sight_101943) {
(void)({ const bool t240910 = true; set(i_101912, NM(2347), Value(t240910), SITE(151551)); t240910; });
}
}
 catch (Thrown& t240551) { (void)t240551; Value e_102041 = t240551.v;
(void)({ const bool t240911 = !truthy(get(i_101912, NM(302), SITE(151552))); set(i_101912, NM(1891), Value(t240911), SITE(151553)); t240911; });
if (!truthy(get(self, NM(2250), SITE(151554)))) {
(void)({ const Value t240912 = construct(global(NM(306), SITE(151555)), nullptr, uint32_t(0)); set(self, NM(2250), t240912, SITE(151556)); t240912; });
}
Value n3_102042 = ({ const Value t240920 = ({ const Value t240919 = ({ Value t240914; t240914 = ({ const Value t240915 = get(i_101912, NM(806), SITE(151557)); if (t240915.none()) goto L240913; get(t240915, NM(478), SITE(151558)); }); L240913: t240914; }); truthy(t240919) ? t240919 : ({ Value t240917; t240917 = ({ const Value t240918 = get(i_101912, NM(806), SITE(151559)); if (t240918.none()) goto L240916; get(t240918, NM(91), SITE(151560)); }); L240916: t240917; }); }); truthy(t240920) ? t240920 : get(i_101912, NM(83), SITE(151561)); });
if (!truthy(({ const Value t240921 = get(self, NM(2250), SITE(151562)); ({ const Value t240922[] = {n3_102042}; invoke(t240921, NM(84), SITE(151563), t240922, uint32_t(1)); }); }))) {
{
(void)({ const Value t240923 = get(self, NM(2250), SITE(151564)); ({ const Value t240924[] = {n3_102042}; invoke(t240923, NM(307), SITE(151565), t240924, uint32_t(1)); }); });
(void)({ const Value t240925 = global(NM(2509), SITE(151566)); ({ const Value t240926[] = {TX(13923), n3_102042, get(e_102041, NM(2830), SITE(151567))}; invoke(t240925, NM(32), SITE(151568), t240926, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// terrace 143031
Value w17232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102170 = c[0]; Value out10_102171 = c[1]; 
Value c2_102172 = get(i_102170, NM(1821), SITE(151937)); Value L5_102173 = ({ const Value t241203[] = {Value(60.0)}; construct(G.Heap_4715, t241203, uint32_t(1)); }); Value sg_102174 = get(i_102170, NM(271), SITE(151938)); Value F6_102175 = get(i_102170, NM(191), SITE(151939)); double x02_102176 = (num(({ Value t241204 = get(i_102170, NM(677), SITE(151940)); add(t241204, get(c2_102172, NM(321), SITE(151941))); })) - 0.5); Value x12_102177 = add(({ Value t241205 = get(i_102170, NM(677), SITE(151942)); add(t241205, get(c2_102172, NM(322), SITE(151943))); }), Value(0.5)); Value p0_102178 = ({ const Value t241206 = self; ({ const Value t241207[] = {get(i_102170, NM(477), SITE(151944)), out10_102171}; invoke(t241206, NM(178), SITE(151945), t241207, uint32_t(2)); }); }); Value C7_102179 = ({ const Value t241208 = self; ({ const Value t241209[] = {get(({ const Value t241210 = self; ({ const Value t241211[] = {get(i_102170, NM(477), SITE(151946)), ({ const Value t241212 = self; ({ const Value t241213[] = {p0_102178, get(i_102170, NM(677), SITE(151947))}; invoke(t241212, NM(1809), SITE(151948), t241213, uint32_t(2)); }); }), F6_102175, sg_102174}; invoke(t241210, NM(1790), SITE(151949), t241211, uint32_t(4)); }); }), NM(186), SITE(151950))}; invoke(t241208, NM(584), SITE(151951), t241209, uint32_t(1)); }); });
Value land2_102181 = Value(function(w17234, "land2", 2, {out10_102171, sg_102174, self}, 2)); Value pt_102182 = Value(function(w17235, "pt", 3, {out10_102171, self}, 2)); Value W9_102183 = Value(function(w17236, "W9", 2, {}, 2));
double n3_102185 = 6.0; double near14_102186 = (num(get(i_102170, NM(477), SITE(151952))) - 1.6); Value far8_102187 = add(get(i_102170, NM(477), SITE(151953)), Value(7.0));
{ double e_102213 = 0.0;
for (; (e_102213 < n3_102185); (e_102213 = (e_102213 + 1.0))) {
{
Value a2_102214 = ({ const Value t241215[] = {Value(x02_102176), x12_102177, Value((e_102213 / n3_102185))}; call(G.mix3_265, undefined, t241215, uint32_t(3)); }); Value b_102215 = ({ const Value t241216[] = {Value(x02_102176), x12_102177, Value(((e_102213 + 1.0) / n3_102185))}; call(G.mix3_265, undefined, t241216, uint32_t(3)); });
(void)({ Value t241217 = listed({Value(near14_102186), a2_102214, F6_102175}); Value t241218 = listed({Value(near14_102186), b_102215, F6_102175}); Value t241219 = listed({far8_102187, b_102215, F6_102175}); f17237(t241217, t241218, t241219, listed({far8_102187, a2_102214, F6_102175}), 1.03, L5_102173, pt_102182, C7_102179, W9_102183); });
(void)({ Value t241220 = f17239(Value(near14_102186), a2_102214, (-1.0), Value(0.0), F6_102175, land2_102181); Value t241221 = f17239(Value(near14_102186), b_102215, (-1.0), Value(0.0), F6_102175, land2_102181); Value t241222 = listed({Value(near14_102186), b_102215, F6_102175}); f17237(t241220, t241221, t241222, listed({Value(near14_102186), a2_102214, F6_102175}), 0.9, L5_102173, pt_102182, C7_102179, W9_102183); });
}
} }
for (Walk t241223(listed({listed({Value(x02_102176), Value((-1.0))}), listed({x12_102177, Value(1.0)})})); t241223.next();) { const Value t241224 = listOf(t241223.now()); Value x_102216 = element(t241224, 0.0); Value d_102217 = element(t241224, 1.0);
{
Value a2_102218 = f17239(Value(near14_102186), x_102216, 0.0, d_102217, F6_102175, land2_102181); Value b_102219 = f17239(far8_102187, x_102216, 0.0, d_102217, F6_102175, land2_102181);
(void)({ Value t241225 = listed({far8_102187, x_102216, F6_102175}); Value t241226 = listed({Value(near14_102186), x_102216, F6_102175}); f17237(a2_102218, b_102219, t241225, t241226, (less(d_102217, Value(0.0), 0) ? 0.84 : 0.98), L5_102173, pt_102182, C7_102179, W9_102183); });
Value q2_102220 = f17239(Value(near14_102186), x_102216, (-1.0), Value(0.0), F6_102175, land2_102181);
(void)({ Value t241227 = listed({Value(near14_102186), x_102216, F6_102175}); f17237(q2_102220, a2_102218, t241227, listed({Value(near14_102186), x_102216, F6_102175}), 0.88, L5_102173, pt_102182, C7_102179, W9_102183); });
}
}
(void)({ const Value t241231 = ({ const Value t241228 = get(self, NM(522), SITE(151954)); ({ const Value t241229[] = {TX(1968), ({ const Value t241230 = L5_102173; invoke(t241230, NM(235), SITE(151955), nullptr, uint32_t(0)); })}; invoke(t241228, NM(1890), SITE(151956), t241229, uint32_t(2)); }); }); set(i_102170, NM(568), t241231, SITE(151957)); t241231; });
return undefined;
}
// row 143149
Value w17252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102351 = c[0]; Value out10_102352 = c[1]; Value solid3_102353 = c[2]; 
Value c2_102354 = get(i_102351, NM(1821), SITE(152133)); Value V5_102355 = Value(array()); double n3_102356 = 5.0; double W9_102357 = 50.0; Value off3_102358 = ({ const Value t241455 = get(i_102351, NM(442), SITE(152134)); truthy(t241455) ? t241455 : Value(11.0); }); Value kw_102359 = ({ const Value t241456 = get(i_102351, NM(176), SITE(152135)); truthy(t241456) ? t241456 : Value(3.0); }); Value bodies8_102360 = solid3_102353;
Value u_102362 = Value(function(w17254, "u", 1, {c2_102354}, 2)); Value L5_102363 = ({ const Value t241457[] = {Value(120.0)}; construct(G.Heap_4715, t241457, uint32_t(1)); });
if (!truthy(bodies8_102360)) {
{ double j_102366 = 0.0;
for (; (j_102366 < n3_102356); (j_102366 = (j_102366 + 1.0))) {
{
Value a2_102367 = ({ const Value t241459 = self; ({ const Value t241460[] = {({ Value t241461 = get(i_102351, NM(477), SITE(152136)); add(t241461, Value(((W9_102357 * j_102366) / n3_102356))); }), out10_102352}; invoke(t241459, NM(178), SITE(152137), t241460, uint32_t(2)); }); }); Value b_102368 = ({ const Value t241462 = self; ({ const Value t241463[] = {({ Value t241464 = get(i_102351, NM(477), SITE(152138)); add(t241464, Value(((W9_102357 * (j_102366 + 1.0)) / n3_102356))); }), out10_102352}; invoke(t241462, NM(178), SITE(152139), t241463, uint32_t(2)); }); }); double ma_102369 = ((-25.0) + ((W9_102357 * j_102366) / n3_102356)); double mb_102370 = ((-25.0) + ((W9_102357 * (j_102366 + 1.0)) / n3_102356)); double ua_102371 = (less(get(i_102351, NM(271), SITE(152140)), Value(0.0), 0) ? f17254(Value(ma_102369), c2_102354) : f17254(Value((-ma_102369)), c2_102354)); double ub_102372 = (less(get(i_102351, NM(271), SITE(152141)), Value(0.0), 0) ? f17254(Value(mb_102370), c2_102354) : f17254(Value((-mb_102370)), c2_102354));
if (truthy(({ const bool t241470 = ((Jmax(ua_102371, ub_102372) < 0.0) || (Jmin(ua_102371, ub_102372) > 1.0)); t241470 ? Value(t241470) : ({ const Value t241469 = get(i_102351, NM(485), SITE(152142)); !truthy(t241469) ? t241469 : Value(({ double t241468 = std::fabs((less(get(i_102351, NM(271), SITE(152147)), Value(0.0), 0) ? (((ma_102369 + mb_102370) / 2.0) - (num(({ Value t241465 = element(get(i_102351, NM(485), SITE(152143)), 0.0); add(t241465, element(get(i_102351, NM(485), SITE(152144)), 1.0)); })) / 2.0)) : (((ma_102369 + mb_102370) / 2.0) + (num(({ Value t241466 = element(get(i_102351, NM(485), SITE(152145)), 0.0); add(t241466, element(get(i_102351, NM(485), SITE(152146)), 1.0)); })) / 2.0)))); (t241468 > (({ Value t241467 = element(get(i_102351, NM(485), SITE(152148)), 1.0); (num(t241467) - num(element(get(i_102351, NM(485), SITE(152149)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t241471 = V5_102355; ({ Arr* t241472 = array(18); spread(t241472, f17255(a2_102367, get(c2_102354, NM(368), SITE(152150)), out10_102352, i_102351, off3_102358)); t241472->push(Value(ua_102371)); t241472->push(Value(1.0)); spread(t241472, f17255(b_102368, get(c2_102354, NM(368), SITE(152151)), out10_102352, i_102351, off3_102358)); t241472->push(Value(ub_102372)); t241472->push(Value(1.0)); spread(t241472, f17255(b_102368, get(c2_102354, NM(369), SITE(152152)), out10_102352, i_102351, off3_102358)); t241472->push(Value(ub_102372)); t241472->push(Value(0.0)); spread(t241472, f17255(a2_102367, get(c2_102354, NM(368), SITE(152153)), out10_102352, i_102351, off3_102358)); t241472->push(Value(ua_102371)); t241472->push(Value(1.0)); spread(t241472, f17255(b_102368, get(c2_102354, NM(369), SITE(152154)), out10_102352, i_102351, off3_102358)); t241472->push(Value(ub_102372)); t241472->push(Value(0.0)); spread(t241472, f17255(a2_102367, get(c2_102354, NM(369), SITE(152155)), out10_102352, i_102351, off3_102358)); t241472->push(Value(ua_102371)); t241472->push(Value(0.0)); const Value t241472r = invoke(t241471, NM(2), SITE(152156), t241472->a, uint32_t(t241472->n)); keep(t241472); t241472r; }); });
double w_102374 = ({ Value t241477 = ({ const Value t241473 = self; ({ const Value t241474[] = {a2_102367, f17253(a2_102367, i_102351, off3_102358)}; invoke(t241473, NM(1934), SITE(152157), t241474, uint32_t(2)); }); }); Jmin(num(t241477), num(({ const Value t241475 = self; ({ const Value t241476[] = {b_102368, f17253(b_102368, i_102351, off3_102358)}; invoke(t241475, NM(1934), SITE(152158), t241476, uint32_t(2)); }); }))); });
if ((w_102374 < (-0.04))) {
{
Value A3_102378 = f17255(a2_102367, Value(0.0), out10_102352, i_102351, off3_102358); Value B14_102379 = f17255(b_102368, Value(0.0), out10_102352, i_102351, off3_102358);
(void)({ const Value t241478 = self; ({ const Value t241479[] = {V5_102355, element(A3_102378, 0.0), element(A3_102378, 2.0), Value(ua_102371), element(B14_102379, 0.0), element(B14_102379, 2.0), Value(ub_102372), element(A3_102378, 1.0), ({ Value t241480 = element(A3_102378, 1.0); add(t241480, get(c2_102354, NM(368), SITE(152159))); }), Value((w_102374 - 0.2)), c2_102354}; invoke(t241478, NM(258), SITE(152160), t241479, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies8_102360)) {
{
Value sg_102380 = get(i_102351, NM(271), SITE(152161)); Value q2_102381 = ({ const Value t241481 = self; ({ const Value t241482[] = {add(get(i_102351, NM(477), SITE(152162)), Value(25.0)), out10_102352}; invoke(t241481, NM(178), SITE(152163), t241482, uint32_t(2)); }); }); Value g_102382 = ({ const Value t241483[] = {Value((({ Value t241488 = ({ const Value t241484 = get(self, NM(4), SITE(152164)); ({ const Value t241485[] = {add(get(i_102351, NM(477), SITE(152165)), Value(31.0))}; invoke(t241484, NM(42), SITE(152166), t241485, uint32_t(1)); }); }); (num(t241488) - num(({ const Value t241486 = get(self, NM(4), SITE(152167)); ({ const Value t241487[] = {add(get(i_102351, NM(477), SITE(152168)), Value(19.0))}; invoke(t241486, NM(42), SITE(152169), t241487, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t241483, uint32_t(3)); });
(void)({ const Value t241489 = self; ({ const Value t241490[] = {i_102351, Value(function(w17256, "", 2, {i_102351, sg_102380, out10_102352, off3_102358, self}, 2)), Value(25.0), listed({Value((num(get(q2_102381, NM(126), SITE(152170))) * num(g_102382))), Value(((-num(get(q2_102381, NM(186), SITE(152171)))) * num(g_102382)))}), Value(10.0), u_102362}; invoke(t241489, NM(3526), SITE(152172), t241490, uint32_t(6)); }); });
}
}
if (truthy(bodies8_102360)) {
return undefined;
}
if (truthy(lengthOf(V5_102355, SITE(152173)))) {
(void)({ const Value t241494 = ({ const Value t241491 = get(self, NM(522), SITE(152174)); ({ const Value t241492[] = {TX(2617), ({ const Value t241493[] = {V5_102355}; construct(global(NM(205), SITE(152175)), t241493, uint32_t(1)); })}; invoke(t241491, NM(1890), SITE(152176), t241492, uint32_t(2)); }); }); set(i_102351, NM(302), t241494, SITE(152177)); t241494; });
}
if (truthy(get(i_102351, NM(169), SITE(152178)))) {
return undefined;
}
for (Walk t241495(({ const Value t241497 = get(c2_102354, NM(621), SITE(152179)); truthy(t241497) ? t241497 : Value(array()); })); t241495.next();) { const Value t241496 = listOf(t241495.now()); Value m3_102387 = element(t241496, 0.0); Value h4_102388 = element(t241496, 1.0); Value q2_102389 = element(t241496, 2.0); Value s2_102390 = element(t241496, 3.0); Value q0_102391 = element(t241496, 4.0);
{
bool face7_102392 = (less(get(i_102351, NM(271), SITE(152180)), Value(0.0), 0) ? less(s2_102390, Value(0.0), 1) : less(s2_102390, Value(0.0), 0)); Value X_102393 = ({ Value t241498 = add(get(i_102351, NM(477), SITE(152181)), Value(25.0)); add(t241498, (less(get(i_102351, NM(271), SITE(152182)), Value(0.0), 0) ? m3_102387 : Value((-num(m3_102387))))); });
if (((!face7_102392 || less(X_102393, get(i_102351, NM(477), SITE(152183)), 0)) || less(X_102393, add(get(i_102351, NM(477), SITE(152184)), Value(50.0)), 1))) {
continue;
}
Value p_102394 = ({ const Value t241499 = self; ({ const Value t241500[] = {X_102393, out10_102352}; invoke(t241499, NM(178), SITE(152185), t241500, uint32_t(2)); }); }); Value o_102395 = f17253(p_102394, i_102351, off3_102358); Value o2_102396 = add(o_102395, Value((num(get(i_102351, NM(271), SITE(152186))) * 10.0))); Value eave_102400 = (less(h4_102388, Value(4.0), 1) ? Value((num(h4_102388) - 0.35)) : h4_102388);
if (less(h4_102388, Value(4.0), 1)) {
{
(void)f17259(Value((-0.5)), Value(2.9), f17258(({ const Value t241501 = q0_102391; truthy(t241501) ? t241501 : q2_102389; }), 0.82), i_102351, L5_102363, o2_102396, o_102395, kw_102359, p_102394, out10_102352);
(void)f17259(Value(2.9), eave_102400, f17258(q2_102389, 0.82), i_102351, L5_102363, o2_102396, o_102395, kw_102359, p_102394, out10_102352);
(void)f17259(eave_102400, h4_102388, f17258(q2_102389, 0.5), i_102351, L5_102363, o2_102396, o_102395, kw_102359, p_102394, out10_102352);
}
} else {
(void)f17259(Value((-0.5)), h4_102388, f17258(q2_102389, 0.82), i_102351, L5_102363, o2_102396, o_102395, kw_102359, p_102394, out10_102352);
}
if (less(h4_102388, Value(5.0), 1)) {
{
Value P15_102409 = ({ const Value t241502 = self; ({ const Value t241503[] = {Value((num(X_102393) - 0.05)), out10_102352}; invoke(t241502, NM(178), SITE(152187), t241503, uint32_t(2)); }); }); Value O2_102410 = f17253(P15_102409, i_102351, off3_102358); Value W22_102411 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_102416 = 1.0;
for (; less(Value(((f3_102416 * 3.0) + 2.4)), h4_102388, 0); (f3_102416 = (f3_102416 + 1.0))) {
for (Walk t241505(listed({Value(2.2), Value(6.2)})); t241505.next();) { Value v_102417 = t241505.now();
if (less(({ const Value t241506[] = {Value(double(i32(num(X_102393)) | i32(0.0))), Value(f3_102416), v_102417}; call(G.hash_268, undefined, t241506, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_102351, NM(271), SITE(152188)), Value(0.0), 0)) { (void)({ const Value t241507 = L5_102363; ({ const Value t241508[] = {({ Value t241509 = add(v_102417, Value(1.3)); f17260(t241509, ((f3_102416 * 3.0) + 0.6), P15_102409, O2_102410, i_102351, out10_102352); }), f17260(v_102417, ((f3_102416 * 3.0) + 0.6), P15_102409, O2_102410, i_102351, out10_102352), f17260(v_102417, ((f3_102416 * 3.0) + 2.0), P15_102409, O2_102410, i_102351, out10_102352), ({ Value t241510 = add(v_102417, Value(1.3)); f17260(t241510, ((f3_102416 * 3.0) + 2.0), P15_102409, O2_102410, i_102351, out10_102352); }), W22_102411, kw_102359}; invoke(t241507, NM(1069), SITE(152189), t241508, uint32_t(6)); }); });
 } else { (void)({ const Value t241511 = L5_102363; ({ const Value t241512[] = {f17260(v_102417, ((f3_102416 * 3.0) + 0.6), P15_102409, O2_102410, i_102351, out10_102352), ({ Value t241513 = add(v_102417, Value(1.3)); f17260(t241513, ((f3_102416 * 3.0) + 0.6), P15_102409, O2_102410, i_102351, out10_102352); }), ({ Value t241514 = add(v_102417, Value(1.3)); f17260(t241514, ((f3_102416 * 3.0) + 2.0), P15_102409, O2_102410, i_102351, out10_102352); }), f17260(v_102417, ((f3_102416 * 3.0) + 2.0), P15_102409, O2_102410, i_102351, out10_102352), W22_102411, kw_102359}; invoke(t241511, NM(1069), SITE(152190), t241512, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L5_102363, NM(126), SITE(152191)))) {
(void)({ const Value t241518 = ({ const Value t241515 = get(self, NM(522), SITE(152192)); ({ const Value t241516[] = {TX(1968), ({ const Value t241517 = L5_102363; invoke(t241517, NM(235), SITE(152193), nullptr, uint32_t(0)); })}; invoke(t241515, NM(1890), SITE(152194), t241516, uint32_t(2)); }); }); set(i_102351, NM(568), t241518, SITE(152195)); t241518; });
}
return undefined;
}
// shade10 143181
Value f17258(Value q3_102404, double f3_102405) { 
return listed({Value((num(element(q3_102404, 0.0)) * f3_102405)), Value((num(element(q3_102404, 1.0)) * f3_102405)), Value((num(element(q3_102404, 2.0)) * f3_102405))});
}
// unit3 145221
Value w17364(const Call& c) { (void)c;     Value v_102863 = c[0]; 
double g_102864 = num(({ const Value t242765 = ({ const Value t242763 = global(NM(14), SITE(153396)); ({ Arr* t242764 = array(1); spread(t242764, v_102863); const Value t242764r = invoke(t242763, NM(1882), SITE(153397), t242764->a, uint32_t(t242764->n)); keep(t242764); t242764r; }); }); truthy(t242765) ? t242765 : Value(1.0); }));
return ({ const Value t242766 = v_102863; ({ const Value t242767[] = {Value(function(w17365, "", 1, {Value(g_102864)}, 2))}; invoke(t242766, NM(16), SITE(153398), t242767, uint32_t(1)); }); });
}
// air 145578
Value w17434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103132 = c[0]; 
Value w_103133 = get(self, NM(4), SITE(153678));
if (!truthy(get(q2_103132, NM(602), SITE(153679)))) {
return undefined;
}
(void)({ const Value t243205 = ({ Obj* t243204 = object(3); copyInto(t243204, get(q2_103132, NM(602), SITE(153680))); t243204->put(NM(3203), Value(false)); t243204->put(NM(1290), null); Value{t243204}; }); set(w_103133, NM(693), t243205, SITE(153681)); t243205; });
if (truthy(get(self, NM(3567), SITE(153682)))) {
(void)({ Value t243207 = get(get(self, NM(3567), SITE(153684)), NM(4), SITE(153685)); ({ const Value t243206 = get(w_103133, NM(693), SITE(153683)); set(t243207, NM(693), t243206, SITE(153686)); t243206; }); });
}
Value F6_103134 = get(q2_103132, NM(501), SITE(153687));
if (truthy(F6_103134)) {
{
Value air_103135 = Value(function(w17435, "air", 1, {F6_103134}, 2));
(void)({ const Value t243208 = air_103135; set(w_103133, NM(756), t243208, SITE(153688)); t243208; });
if (truthy(get(self, NM(3567), SITE(153689)))) {
(void)({ const Value t243209 = air_103135; set(get(get(self, NM(3567), SITE(153690)), NM(4), SITE(153691)), NM(756), t243209, SITE(153692)); t243209; });
}
}
}
return undefined;
}
// toSim 146078
Value w17484(const Call& c) { Globals& G = *now_; (void)c;     Value r4_103284 = c[0]; 
return ({ const Value t243773 = ({ const Value t243771 = G.RULES_4793; ({ const Value t243772[] = {Value(function(w17485, "", 1, {}, 2))}; invoke(t243771, NM(70), SITE(154302), t243772, uint32_t(1)); }); }); ({ const Value t243774[] = {Value(function(w17486, "", 1, {r4_103284}, 2))}; invoke(t243773, NM(16), SITE(154303), t243774, uint32_t(1)); }); });
}
// function 146174
Value w17501(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K2_103299 = c.fn->held_()[0]; const Value m3_103336 = c.fn->held_()[1]; const Value id_103337 = c.fn->held_()[2];   
return ({ const Value t243960 = K2_103299; ({ const Value t243961[] = {get(m3_103336, NM(477), SITE(154480)), get(m3_103336, NM(493), SITE(154481)), ({ Obj* t243962 = object(2); copyInto(t243962, ({ const Value t243963[] = {m3_103336, K2_103299}; call(G.herdsman_2259, undefined, t243963, uint32_t(2)); })); t243962->put(NM(370), ({ const Value t243969 = ({ Value t243965; t243965 = ({ const Value t243968 = ({ const Value t243966 = get(self, NM(806), SITE(154482)); ({ const Value t243967[] = {id_103337}; invoke(t243966, NM(75), SITE(154483), t243967, uint32_t(1)); }); }); if (t243968.none()) goto L243964; get(t243968, NM(428), SITE(154484)); }); L243964: t243965; }); truthy(t243969) ? t243969 : Value(1.0); })); Value{t243962}; })}; invoke(t243960, NM(505), SITE(154485), t243961, uint32_t(3)); }); });
}
// tunnel 146428
Value w17535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103535 = c[0]; 
Value w_103536 = get(self, NM(4), SITE(154736));
for (Walk t244273(listed({s2_103535, add(s2_103535, Value(700.0)), add(s2_103535, Value(1800.0)), add(s2_103535, Value(3200.0))})); t244273.next();) { Value q2_103537 = t244273.now();
{
Value t_103538 = get(({ const Value t244274 = w_103536; ({ const Value t244275[] = {q2_103537}; invoke(t244274, NM(480), SITE(154737), t244275, uint32_t(1)); }); }), NM(176), SITE(154738));
if (truthy(({ const Value t244279 = ({ const Value t244277 = t_103538; !truthy(t244277) ? t244277 : Value(({ Value t244276 = get(t_103538, NM(101), SITE(154739)); less(t244276, Value((num(s2_103535) - 60.0)), 1); })); }); !truthy(t244279) ? t244279 : Value(({ Value t244278 = get(t_103538, NM(103), SITE(154740)); less(t244278, add(s2_103535, Value(6400.0)), 0); })); }))) {
return t_103538;
}
}
}
return null;
}
// put 147482
Value w17599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104036 = c[0]; Value s2_104037 = c[1]; Value o_104038 = c[2]; Value d_104039 = c[3]; 
Value i_104040 = get(self, NM(126), SITE(155814)); double j_104041 = (num(i_104040) * G.RP_4856); Value P15_104042 = get(self, NM(876), SITE(155815));
(void)({ const double t245577 = ({ Value t245576 = add(i_104040, Value(1.0)); Jmod(num(t245576), G.NR2_4855); }); set(self, NM(126), Value(t245577), SITE(155816)); t245577; });
{ double e_104043 = 0.0;
for (; (e_104043 < 2.0); (e_104043 = (e_104043 + 1.0))) {
if (equal(({ Value t245579 = get(self, NM(220), SITE(155817)); element(t245579, e_104043); }), i_104040)) {
(void)({ Value t245581 = get(self, NM(220), SITE(155818)); ({ const double t245580 = (-1.0); put(t245581, Value(e_104043), Value(t245580)); t245580; }); });
}
} }
(void)({ const Value t245583 = ({ const Value t245582 = s2_104037; put(P15_104042, Value((j_104041 + 3.0)), t245582); t245582; }); put(P15_104042, Value(j_104041), t245583); t245583; });
(void)({ const Value t245585 = ({ const Value t245584 = o_104038; put(P15_104042, Value((j_104041 + 4.0)), t245584); t245584; }); put(P15_104042, Value((j_104041 + 1.0)), t245585); t245585; });
(void)({ const Value t245587 = ({ const Value t245586 = d_104039; put(P15_104042, Value((j_104041 + 5.0)), t245586); t245586; }); put(P15_104042, Value((j_104041 + 2.0)), t245587); t245587; });
(void)({ const Value t245588 = a2_104036; put(P15_104042, Value((j_104041 + 6.0)), t245588); t245588; });
(void)({ const Value t245589 = get(self, NM(502), SITE(155819)); put(P15_104042, Value((j_104041 + 7.0)), t245589); t245589; });
(void)({ Value t245595 = get(self, NM(789), SITE(155822)); ({ const double t245594 = ({ const Value t245590 = self; const Value t245592 = get(t245590, NM(1459), SITE(155820)); const double t245593 = (num(t245592) + 1.0); set(t245590, NM(1459), Value(t245593), SITE(155821)); t245593; }); put(t245595, i_104040, Value(t245594)); t245594; }); });
({ const Value t245596 = self; const Value t245598 = get(t245596, NM(1973), SITE(155823)); const double t245599 = (num(t245598) + 1.0); set(t245596, NM(1973), Value(t245599), SITE(155824)); t245599; });
return i_104040;
}
// black 147544
Value w17603(const Call& c) { Globals& G = *now_; (void)c;     Value lock2_104064 = c[0]; Value over25_104065 = c[1]; Value v_104066 = c[2]; Value heat_104067 = c[3]; Value tar5_104068 = c[4]; 
double l_104069 = (less(v_104066, Value(1.2), 1) ? ({ double t245647 = Jpow(num(({ const Value t245645[] = {Value(((num(lock2_104064) - 0.3) / 0.6))}; call(G.clamp14_4858, undefined, t245645, uint32_t(1)); })), 1.7); (t245647 * (0.6 + (0.4 * num(({ const Value t245646[] = {Value((num(v_104066) / 22.0))}; call(G.clamp14_4858, undefined, t245646, uint32_t(1)); }))))); }) : 0.0); Value w_104070 = (less(over25_104065, Value(1.2), 1) ? ({ const Value t245648[] = {Value((0.28 + ((0.75 * num(({ const Value t245649[] = {Value((num(over25_104065) / 14.0))}; call(G.clamp14_4858, undefined, t245649, uint32_t(1)); }))) * num(heat_104067))))}; call(G.clamp14_4858, undefined, t245648, uint32_t(1)); }) : Value(0.0));
return Value((Jmax(l_104069, num(w_104070)) * num(tar5_104068)));
}
// function 149061
Value w17714(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104729 = c.fn->held_()[0]; const Value s2_104692 = c.fn->held_()[1]; const Value st6_104688 = c.fn->held_()[2];   
return ({ const Value t247978 = get(self, NM(1190), SITE(157946)); ({ const Value t247979[] = {self, K2_104729, s2_104692, get(st6_104688, NM(1141), SITE(157947))}; invoke(t247978, NM(1140), SITE(157948), t247979, uint32_t(4)); }); });
}
// function 149116
Value w17720(const Call& c) { (void)c;   const Value s2_104692 = c.fn->held_()[0]; const Value back6_104704 = c.fn->held_()[1];  Value q2_104793 = c[0]; 
return ({ const Value t247985 = get(q2_104793, NM(552), SITE(157955)); !truthy(t247985) ? t247985 : Value(({ Value t247984 = add(get(q2_104793, NM(103), SITE(157956)), Value(200.0)); less(t247984, Value(((num(s2_104692) - num(back6_104704)) - 4.0)), 1); })); });
}
// bodies 149373
Value w17754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_104862 = c[0]; Value far8_104863 = c[1]; Value K2_104864 = c[2]; Value L5_104865 = c[3]; Value lit8_104866 = c[4]; Value O2_104867 = c[5]; Value seen4_104868 = c[6]; Value roofed3_104869 = c[7]; 
Value gl_104870 = get(self, NM(522), SITE(158057)); Value g_104871 = get(gl_104870, NM(127), SITE(158058)); Value sun_104872 = get(get(K2_104864, NM(602), SITE(158059)), NM(575), SITE(158060)); double a2_104874 = Jmax(0.02, std::sin(num(get(sun_104872, NM(605), SITE(158061)))));
(void)({ const Value t248103 = g_104871; ({ const Value t248104[] = {get(g_104871, NM(1826), SITE(158062))}; invoke(t248103, NM(1984), SITE(158063), t248104, uint32_t(1)); }); });
(void)({ const Value t248105 = gl_104870; ({ const Value t248106[] = {TX(1107), made(SHAPE(2428), {Value(0.0), seen4_104868, Value(0.0), listed({Value(({ double t248107 = std::sin(num(get(sun_104872, NM(608), SITE(158064)))); (t248107 * std::cos(num(get(sun_104872, NM(605), SITE(158065))))); })), Value(a2_104874), Value(({ double t248108 = (-std::cos(num(get(sun_104872, NM(608), SITE(158066))))); (t248108 * std::cos(num(get(sun_104872, NM(605), SITE(158067))))); }))}), Value((truthy(roofed3_104869) ? 0.0 : ({ double t248110 = Jmin(1.0, num(get(L5_104865, NM(585), SITE(158068)))); (t248110 * num(({ const Value t248109[] = {Value(std::sin(num(get(sun_104872, NM(605), SITE(158069))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t248109, uint32_t(3)); }))); }))), listed({Value(f17755(0.0, L5_104865)), Value(f17755(1.0, L5_104865)), Value(f17755(2.0, L5_104865))}), listed({Value(f17755(3.0, L5_104865)), Value(f17755(4.0, L5_104865)), Value(f17755(5.0, L5_104865))})})}; invoke(t248105, NM(839), SITE(158070), t248106, uint32_t(2)); }); });

{ Value n3_104881 = lengthOf(near14_104862, SITE(158071));
for (; truthy(({ const double t248112 = num(n3_104881); n3_104881 = Value((t248112 - 1.0)); t248112; })); ) {
{
Value q2_104882 = element(near14_104862, n3_104881);
bool on14_104883 = false;
for (Walk t248113(get(q2_104882, NM(663), SITE(158072))); t248113.next();) { Value i_104884 = t248113.now();
if (truthy(({ Value t248115; t248115 = ({ const Value t248116 = i_104884; if (t248116.none()) goto L248114; get(t248116, NM(713), SITE(158073)); }); L248114: t248115; }))) {
{
if (!on14_104883) {
{
(void)({ const Value t248117 = gl_104870; ({ const Value t248118[] = {TX(759), ({ const Value t248119[] = {q2_104882}; call(O2_104867, undefined, t248119, uint32_t(1)); })}; invoke(t248117, NM(76), SITE(158074), t248118, uint32_t(2)); }); });
(void)(on14_104883 = true);
}
}
(void)f17756(i_104884, gl_104870, lit8_104866);
}
}
}
}
} }
Value edge8_104876 = ({ const Value t248120 = near14_104862; ({ const Value t248121[] = {Value(function(w17758, "", 1, {K2_104864, seen4_104868}, 2))}; invoke(t248120, NM(70), SITE(158075), t248121, uint32_t(1)); }); });
if (truthy(lengthOf(edge8_104876, SITE(158076)))) {
{
(void)({ const Value t248122 = gl_104870; ({ const Value t248123[] = {TX(14009), Value(1.0)}; invoke(t248122, NM(76), SITE(158077), t248123, uint32_t(2)); }); });

(void)({ const Value t248124 = g_104871; ({ const Value t248125[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t248124, NM(3669), SITE(158078), t248125, uint32_t(4)); }); });
(void)f17760(edge8_104876, gl_104870, O2_104867, lit8_104866);
(void)({ const Value t248126 = g_104871; ({ const Value t248127[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248126, NM(3669), SITE(158079), t248127, uint32_t(4)); }); });
(void)({ const Value t248128 = g_104871; ({ const Value t248129[] = {get(g_104871, NM(1826), SITE(158080))}; invoke(t248128, NM(1827), SITE(158081), t248129, uint32_t(1)); }); });
(void)({ const Value t248130 = g_104871; ({ const Value t248131[] = {get(g_104871, NM(3606), SITE(158082))}; invoke(t248130, NM(3607), SITE(158083), t248131, uint32_t(1)); }); });
(void)f17760(edge8_104876, gl_104870, O2_104867, lit8_104866);
(void)({ const Value t248132 = g_104871; ({ const Value t248133[] = {get(g_104871, NM(1826), SITE(158084))}; invoke(t248132, NM(1984), SITE(158085), t248133, uint32_t(1)); }); });
(void)({ const Value t248134 = gl_104870; ({ const Value t248135[] = {TX(14009), Value(0.0)}; invoke(t248134, NM(76), SITE(158086), t248135, uint32_t(2)); }); });
}
}
(void)({ const Value t248136 = gl_104870; ({ const Value t248137[] = {TX(14010), Value(1000000.0)}; invoke(t248136, NM(76), SITE(158087), t248137, uint32_t(2)); }); });
for (Walk t248138(far8_104863); t248138.next();) { Value q2_104890 = t248138.now();
{
(void)({ const Value t248139 = gl_104870; ({ const Value t248140[] = {TX(759), ({ const Value t248141 = self; ({ const Value t248142[] = {q2_104890, get(self, NM(287), SITE(158088))}; invoke(t248141, NM(3677), SITE(158089), t248142, uint32_t(2)); }); })}; invoke(t248139, NM(76), SITE(158090), t248140, uint32_t(2)); }); });
(void)f17756(q2_104890, gl_104870, lit8_104866);
}
}
(void)({ const Value t248143 = g_104871; ({ const Value t248144[] = {get(g_104871, NM(1826), SITE(158091))}; invoke(t248143, NM(1827), SITE(158092), t248144, uint32_t(1)); }); });
return undefined;
}
// wave 151498
Value w17932(const Call& c) { Globals& G = *now_; (void)c;     Value o_106114 = c[0]; Value u_106115 = c[1]; 
(void)({ const Value t250829[] = {o_106114, Value(G.STAND2_5036), Value((-2.0)), Value((-8.0)), TX(2299), TX(1413)}; call(G.pose3_5052, undefined, t250829, uint32_t(6)); });
(void)({ const Value t250830 = o_106114; const Value t250831 = Value(11.0); const Value t250832 = element(t250830, t250831); const Value t250833 = add(t250832, Value((0.13 * std::sin(((num(u_106115) * G.TAU63_5012) * 1.5))))); put(t250830, t250831, t250833); t250833; });
(void)({ const Value t250834 = o_106114; const Value t250835 = Value(12.0); const Value t250836 = element(t250834, t250835); const double t250837 = (num(t250836) - (0.03 * std::fabs(std::sin(((num(u_106115) * G.TAU63_5012) * 1.5))))); put(t250834, t250835, Value(t250837)); t250837; });
(void)({ const double t250838 = 1.0; put(o_106114, Value(13.0), Value(t250838)); t250838; });
return undefined;
}
// function 154360
Value w18119(const Call& c) { (void)c;     Value v_107390 = c[0]; 
return Value((num(v_107390) / 255.0));
}
// headOf2 155832
Value w18245(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108136 = c[0]; 
return ({ const Value t257097 = ({ const Value t257096 = ({ Value t257090 = G.OWN8_5132; element(t257090, ({ const Value t257089 = get(c2_108136, NM(2001), SITE(166056)); !t257089.none() ? t257089 : get(c2_108136, NM(495), SITE(166057)); })); }); truthy(t257096) ? t257096 : ({ Value t257092; t257092 = ({ const Value t257095 = ({ const Value t257093 = G.HEADS_5131; ({ const Value t257094[] = {Value(function(w18246, "", 1, {c2_108136}, 2))}; invoke(t257093, NM(208), SITE(166058), t257094, uint32_t(1)); }); }); if (t257095.none()) goto L257091; element(t257095, 0.0); }); L257091: t257092; }); }); truthy(t257097) ? t257097 : G.FUN_5134; });
}
// function 156152
Value w18296(const Call& c) { (void)c;   Box* id_108197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_108202 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_108201 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end2_108214 = c.fn->held_()[3];  Value e_108236 = c[0]; 
if (({ Value t257378 = get(e_108236, NM(2574), SITE(166322)); !equal(t257378, id_108197->v); })) {
return undefined;
}
if ((({ Value t257379 = get(e_108236, NM(2688), SITE(166323)); (num(t257379) - num(last4_108202->v)); }) > 90.0)) {
(void)(vx_108201->v = Value(0.0));
}
(void)({ const Value t257380[] = {Value(true)}; call(end2_108214, undefined, t257380, uint32_t(1)); });
return undefined;
}
// o 156334
Value w18328(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_108327 = c[0]; Value v_108328 = c[1]; 
Value e_108329 = ({ const Value t257777 = get(self, NM(476), SITE(166751)); ({ const Value t257778[] = {glue({TX(14270), k_108327, TX(14271)})}; invoke(t257777, NM(2585), SITE(166752), t257778, uint32_t(1)); }); });
if (truthy(e_108329)) {
(void)({ const Value t257779 = v_108328; set(e_108329, NM(109), t257779, SITE(166753)); t257779; });
}
return undefined;
}
// crossing 156513
Value w18344(const Call& c) { (void)c;     Value g_108372 = c[0]; Value finish2_108373 = c[1]; 
{ double k_108374 = 1.0;
for (; ({ double t257840 = k_108374; less(Value(t257840), lengthOf(g_108372, SITE(166814)), 0); }); (k_108374 = (k_108374 + 1.0))) {
if (less(element(g_108372, k_108374), finish2_108373, 3)) {
return Value((({ double t257843 = (k_108374 - 1.0); (t257843 + ({ double t257842 = (num(finish2_108373) - num(element(g_108372, (k_108374 - 1.0)))); (t257842 / ({ Value t257841 = element(g_108372, k_108374); (num(t257841) - num(element(g_108372, (k_108374 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// make 158342
Value w18478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109014 = c[0]; 
Value w_109015 = ({ const Value t259571 = get(self, NM(549), SITE(168390)); ({ const Value t259572[] = {n3_109014}; invoke(t259571, NM(554), SITE(168391), t259572, uint32_t(1)); }); }); Value c2_109016 = ({ const Value t259573 = G.COURSES_5301; ({ const Value t259574[] = {Value(function(w18479, "", 1, {w_109015}, 2))}; invoke(t259573, NM(208), SITE(168392), t259574, uint32_t(1)); }); });
if (!truthy(c2_109016)) {
return undefined;
}
Value rivals_109017 = get(w_109015, NM(2180), SITE(168393)); double id_109018 = ({ const double t259575 = (Jmod(num(get(self, NM(80), SITE(168394))), 200.0) + 1.0); set(self, NM(80), Value(t259575), SITE(168395)); t259575; }); Value slots_109019 = (truthy(double(i32(id_109018) & i32(1.0))) ? listed({rivals_109017, add(rivals_109017, Value(1.0))}) : listed({add(rivals_109017, Value(1.0)), rivals_109017})); Value link2_109020 = ({ const Value t259576[] = {made(SHAPE(2547), {({ const Value t259577[] = {n3_109014}; construct(G.Pipe_5303, t259577, uint32_t(1)); }), Value(true), Value(id_109018), Value(0.0)})}; construct(G.Link_5225, t259576, uint32_t(1)); });
(void)({ const Value t259578 = n3_109014; ({ const Value t259579[] = {Value(true)}; invoke(t259578, NM(695), SITE(168396), t259579, uint32_t(1)); }); });
(void)({ const Value t259580 = self; ({ const Value t259581[] = {Value(false)}; invoke(t259580, NM(1144), SITE(168397), t259581, uint32_t(1)); }); });
Value h4_109021 = ({ const Value t259582 = get(self, NM(60), SITE(168398)); ({ const Value t259583[] = {made(SHAPE(2548), {get(c2_109016, NM(80), SITE(168399)), rivals_109017, get(w_109015, NM(702), SITE(168400)), made(SHAPE(2549), {link2_109020, element(slots_109019, 0.0), listed({({ const Value t259584 = self; ({ const Value t259585[] = {n3_109014, element(slots_109019, 1.0)}; invoke(t259584, NM(2210), SITE(168401), t259585, uint32_t(2)); }); })})})})}; invoke(t259582, NM(3952), SITE(168402), t259583, uint32_t(1)); }); });
if (!truthy(h4_109021)) {
{
(void)({ const Value t259586 = n3_109014; ({ const Value t259587[] = {Value(false)}; invoke(t259586, NM(695), SITE(168403), t259587, uint32_t(1)); }); });
return ({ const Value t259588 = self; ({ const Value t259589[] = {Value(false)}; invoke(t259588, NM(2536), SITE(168404), t259589, uint32_t(1)); }); });
}
}
Value H7_109022 = ({ const Value t259590 = get(self, NM(60), SITE(168405)); invoke(t259590, NM(2539), SITE(168406), nullptr, uint32_t(0)); });
(void)({ const Value t259591 = self; ({ const Value t259592[] = {link2_109020}; invoke(t259591, NM(1289), SITE(168407), t259592, uint32_t(1)); }); });
(void)({ const Value t259593 = n3_109014; ({ const Value t259594[] = {listed({get(G.SAY4_5206, NM(3953), SITE(168408)), Value(id_109018), ({ const Value t259595 = G.COURSES_5301; ({ const Value t259596[] = {c2_109016}; invoke(t259595, NM(229), SITE(168409), t259596, uint32_t(1)); }); }), get(H7_109022, NM(492), SITE(168410)), Value(Jround((num(get(get(H7_109022, NM(1561), SITE(168411)), NM(2020), SITE(168412))) * 10000.0))), get(w_109015, NM(702), SITE(168413)), rivals_109017, element(slots_109019, 0.0), element(slots_109019, 1.0)})}; invoke(t259593, NM(2355), SITE(168414), t259594, uint32_t(1)); }); });
(void)({ const Value t259597 = get(H7_109022, NM(2599), SITE(168415)); ({ const Value t259598[] = {Value(function(w18480, "", 2, {n3_109014, Value(id_109018), H7_109022}, 2))}; invoke(t259597, NM(21), SITE(168416), t259598, uint32_t(1)); }); });
return undefined;
}
// step 158419
Value w18485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109043 = get(get(self, NM(549), SITE(168524)), NM(1396), SITE(168525)); Value L5_109044 = get(self, NM(2607), SITE(168526)); Value H7_109045 = ({ const Value t259705 = get(self, NM(60), SITE(168527)); invoke(t259705, NM(2539), SITE(168528), nullptr, uint32_t(0)); });
if (truthy(({ const Value t259708 = ({ const Value t259706 = get(self, NM(1892), SITE(168529)); !truthy(t259706) ? t259706 : Value(!truthy(H7_109045)); }); !truthy(t259708) ? t259708 : Value(!equal(({ const Value t259707 = get(self, NM(60), SITE(168530)); invoke(t259707, NM(1268), SITE(168531), nullptr, uint32_t(0)); }), TX(3026))); }))) {
(void)({ const Value t259709 = self; ({ const Value t259710[] = {Value(false)}; invoke(t259709, NM(2536), SITE(168532), t259710, uint32_t(1)); }); });
}
if ((!truthy(L5_109044) || !equal(({ Value t259712; t259712 = ({ const Value t259713 = H7_109045; if (t259713.none()) goto L259711; get(t259713, NM(2607), SITE(168533)); }); L259711: t259712; }), L5_109044))) {
return undefined;
}
if (truthy(({ const Value t259715 = get(L5_109044, NM(2306), SITE(168534)); !truthy(t259715) ? t259715 : Value(({ Value t259714 = get(self, NM(2252), SITE(168535)); !equal(t259714, get(L5_109044, NM(2306), SITE(168536))); })); }))) {
{
(void)({ const Value t259716 = get(L5_109044, NM(2306), SITE(168537)); set(self, NM(2252), t259716, SITE(168538)); t259716; });
if (truthy(get(L5_109044, NM(441), SITE(168539)))) {
(void)({ const Value t259717 = get(self, NM(60), SITE(168540)); ({ const Value t259718[] = {glue({get(L5_109044, NM(441), SITE(168541)), TX(67), (equal(get(L5_109044, NM(2306), SITE(168542)), TX(13)) ? TX(14288) : TX(14289)), TX(14290)}), TX(5298), Value(4500.0)}; invoke(t259717, NM(1177), SITE(168543), t259718, uint32_t(3)); }); });
}
}
} else {
if (truthy(({ const Value t259722 = ({ const Value t259721 = ({ const bool t259720 = (!truthy(get(L5_109044, NM(2306), SITE(168544))) && equal(get(get(H7_109045, NM(219), SITE(168545)), NM(1913), SITE(168546)), TX(2396))); !t259720 ? Value(t259720) : ({ Value t259719 = get(L5_109044, NM(1851), SITE(168547)); element(t259719, get(L5_109044, NM(1287), SITE(168548))); }); }); !truthy(t259721) ? t259721 : Value(!truthy(get(L5_109044, NM(2112), SITE(168549)))); }); !truthy(t259722) ? t259722 : Value(less(get(H7_109045, NM(502), SITE(168550)), Value(4.0), 1)); }))) {
(void)({ const Value t259723 = get(self, NM(60), SITE(168551)); ({ const Value t259724[] = {glue({TX(5143), get(get(self, NM(549), SITE(168552)), NM(424), SITE(168553))}), TX(2), Value(900.0)}; invoke(t259723, NM(1177), SITE(168554), t259724, uint32_t(3)); }); });
}
}
(void)({ const Value t259725 = self; invoke(t259725, NM(1973), SITE(168555), nullptr, uint32_t(0)); });
Value s2_109046 = ({ const Value t259727 = listed({get(self, NM(1892), SITE(168556)), get(self, NM(1893), SITE(168557)), Value(!!truthy(n3_109043)), get(L5_109044, NM(2306), SITE(168558)), ({ const Value t259726 = get(self, NM(2437), SITE(168559)); invoke(t259726, NM(17), SITE(168560), nullptr, uint32_t(0)); })}); invoke(t259727, NM(17), SITE(168561), nullptr, uint32_t(0)); });
if (!equal(s2_109046, get(self, NM(653), SITE(168562)))) {
{
(void)({ const Value t259728 = s2_109046; set(self, NM(653), t259728, SITE(168563)); t259728; });
(void)({ const Value t259729 = self; invoke(t259729, NM(1821), SITE(168564), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// who 158527
Value w18498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259798 = get(self, NM(60), SITE(168647)); ({ const Value t259799[] = {({ const Value t259804 = ({ const Value t259803 = ({ Value t259801; t259801 = ({ const Value t259802 = get(self, NM(1396), SITE(168648)); if (t259802.none()) goto L259800; get(t259802, NM(2030), SITE(168649)); }); L259800: t259801; }); truthy(t259803) ? t259803 : get(self, NM(3956), SITE(168650)); }); truthy(t259804) ? t259804 : TX(14295); })}; invoke(t259798, NM(3957), SITE(168651), t259799, uint32_t(1)); }); });
}
// verdict 159165
Value w18556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t260521 = c[0]; needObject(t260521); Value t260522 = get(t260521, NM(2307), SITE(169497)); if (t260522.undef()) t260522 = null; Value margin_109243 = t260522; Value t260523 = get(t260521, NM(2567), SITE(169498)); if (t260523.undef()) t260523 = Value(false); Value record_109244 = t260523; Value t260524 = get(t260521, NM(2085), SITE(169499)); if (t260524.undef()) t260524 = null; Value best2_109245 = t260524; Value t260525 = get(t260521, NM(2104), SITE(169500)); if (t260525.undef()) t260525 = get(get(self, NM(219), SITE(169501)), NM(2104), SITE(169502)); Value et_109246 = t260525; Value t260526 = get(t260521, NM(1911), SITE(169503)); if (t260526.undef()) t260526 = Value(false); Value foul_109247 = t260526; 
Value n3_109248 = get(self, NM(219), SITE(169504)); Value p_109249 = get(self, NM(3025), SITE(169505)); Value L5_109250 = get(self, NM(4008), SITE(169506)); Value W9_109251 = get(self, NM(110), SITE(169507)); Value I2_109252 = get(self, NM(3992), SITE(169508));
if (truthy(get(n3_109248, NM(4023), SITE(169509)))) {
return undefined;
}
(void)({ const bool t260527 = true; set(n3_109248, NM(4023), Value(t260527), SITE(169510)); t260527; });
(void)({ const double t260528 = 0.0; set(p_109249, NM(1672), Value(t260528), SITE(169511)); t260528; });
(void)({ const double t260529 = 0.0; set(self, NM(3997), Value(t260529), SITE(169512)); t260529; });
if (truthy(foul_109247)) {
{
(void)({ const Value t260530 = self; ({ const Value t260531[] = {Value(0.5), Value(1.0), listed({TX(14411), TX(14412), TX(1428)}), made(SHAPE(2565), {Value(0.2)})}; invoke(t260530, NM(4010), SITE(169513), t260531, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t260532 = 0.0; set(p_109249, NM(3999), Value(t260532), SITE(169514)); t260532; });
(void)({ const double t260533 = 0.0; set(p_109249, NM(4001), Value(t260533), SITE(169515)); t260533; });
bool close3_109253 = (!looseEqual(margin_109243, null) && (std::fabs(num(margin_109243)) < 0.12)); bool won_109254 = (!looseEqual(margin_109243, null) && less(margin_109243, Value(0.0), 1));
if (!looseEqual(margin_109243, null)) {
(void)({ const Value t260534 = (won_109254 ? add(get(p_109249, NM(2294), SITE(169516)), Value(1.0)) : Value(0.0)); set(p_109249, NM(2294), t260534, SITE(169517)); t260534; });
}
Value big4_109255 = ({ const Value t260535[] = {Value(({ double t260540 = ({ double t260539 = ({ double t260536 = (((truthy(record_109244) ? 0.55 : 0.0) + (close3_109253 ? 0.4 : 0.0)) + (won_109254 ? 0.25 : 0.0)); (t260536 + (num(L5_109250) * 0.3)); }); (t260539 + (truthy(({ const Value t260538 = ({ const Value t260537 = best2_109245; !truthy(t260537) ? t260537 : et_109246; }); !truthy(t260538) ? t260538 : Value(less(et_109246, Value((num(best2_109245) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t260540 + (num(get(n3_109248, NM(1510), SITE(169518))) * 0.1)); }))}; call(G.lim2_5335, undefined, t260535, uint32_t(1)); });
if (truthy(get(n3_109248, NM(1322), SITE(169519)))) {
return undefined;
}
if (truthy(get(n3_109248, NM(1164), SITE(169520)))) {
{
(void)({ const Value t260541 = self; ({ const Value t260542[] = {Value(0.6), Value(2.0), TX(1428), made(SHAPE(2570), {Value(0.3), Value(1.5)})}; invoke(t260541, NM(4010), SITE(169521), t260542, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_109248, NM(1539), SITE(169522)))) {
{
bool kept17_109256 = false;
for (Walk t260543(({ Arr* t260544 = array(1); spread(t260544, get(self, NM(1478), SITE(169523))); Value{t260544}; })); t260543.next();) { Value v_109257 = t260543.now();
if (equal(get(v_109257, NM(2341), SITE(169524)), TX(1236))) {
{
(void)({ const Value t260545 = self; ({ const Value t260546[] = {v_109257, Value((kept17_109256 ? 0.5 : 0.95))}; invoke(t260545, NM(1126), SITE(169525), t260546, uint32_t(2)); }); });
(void)(kept17_109256 = true);
}
}
}
}
} else {
(void)({ const Value t260547 = self; ({ const Value t260548[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t260547, NM(2348), SITE(169526), t260548, uint32_t(3)); }); });
}
if (truthy(({ const Value t260549 = get(n3_109248, NM(2161), SITE(169527)); !truthy(t260549) ? t260549 : Value(!truthy(record_109244)); }))) {
{
(void)({ const Value t260550 = self; ({ const Value t260551[] = {Value(2.0), listed({TX(1428), TX(1236)}), made(SHAPE(2565), {Value(0.5)})}; invoke(t260550, NM(3044), SITE(169528), t260551, uint32_t(3)); }); });
return undefined;
}
}
if (less(big4_109255, Value(0.75), 1)) {
{
(void)({ const double t260552 = 1.0; set(self, NM(3996), Value(t260552), SITE(169529)); t260552; });
(void)({ const Value t260553 = self; ({ const Value t260554[] = {Value(2.0), TX(1236), made(SHAPE(2571), {big4_109255, Value((truthy(get(n3_109248, NM(1539), SITE(169530))) ? 0.0 : 1.0))})}; invoke(t260553, NM(3044), SITE(169531), t260554, uint32_t(3)); }); });
(void)({ const Value t260555 = self; ({ const Value t260556[] = {Value(0.75), Value(2.0), listed({TX(1236), TX(1428)}), made(SHAPE(2570), {big4_109255, Value((1.6 + (num(({ const Value t260557 = self; invoke(t260557, NM(1387), SITE(169532), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t260555, NM(4010), SITE(169533), t260556, uint32_t(4)); }); });
(void)({ const Value t260558 = self; ({ const Value t260559[] = {Value(0.7), Value(2.0), TX(14418), made(SHAPE(2567), {Value((2.6 + (1.6 * num(({ const Value t260560 = self; invoke(t260560, NM(1387), SITE(169534), nullptr, uint32_t(0)); })))))})}; invoke(t260558, NM(4010), SITE(169535), t260559, uint32_t(4)); }); });
(void)({ const Value t260561 = self; ({ const Value t260562[] = {Value((truthy(({ const Value t260563 = record_109244; truthy(t260563) ? t260563 : Value(close3_109253); })) ? 0.9 : 0.3)), Value(2.0), TX(14409), made(SHAPE(2567), {Value((7.0 + (2.5 * num(({ const Value t260564 = self; invoke(t260564, NM(1387), SITE(169536), nullptr, uint32_t(0)); })))))})}; invoke(t260561, NM(4010), SITE(169537), t260562, uint32_t(4)); }); });
(void)({ const Value t260565 = self; ({ const Value t260566[] = {Value((0.3 + (num(W9_109251) * 0.6))), Value(2.0), listed({TX(774), TX(1672), TX(14407), TX(14419)}), made(SHAPE(2567), {add(Value(1.2), ({ const Value t260567 = self; invoke(t260567, NM(1387), SITE(169538), nullptr, uint32_t(0)); }))})}; invoke(t260565, NM(4010), SITE(169539), t260566, uint32_t(4)); }); });
if (truthy(record_109244)) {
{
(void)({ const Value t260568 = self; ({ const Value t260569[] = {Value((num(W9_109251) * 0.8)), Value(2.0), listed({TX(774), TX(14419), TX(1672)}), made(SHAPE(2567), {Value((3.6 + (num(({ const Value t260570 = self; invoke(t260570, NM(1387), SITE(169540), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t260568, NM(4010), SITE(169541), t260569, uint32_t(4)); }); });
if ((({ Value t260571 = get(self, NM(617), SITE(169542)); (num(t260571) - num(get(p_109249, NM(4002), SITE(169543)))); }) > 4.0)) {
{
(void)({ const Value t260572 = get(self, NM(617), SITE(169544)); set(p_109249, NM(4002), t260572, SITE(169545)); t260572; });
(void)({ const Value t260573 = self; ({ const Value t260574[] = {Value((num(W9_109251) * 0.5)), Value(2.0), TX(14417), made(SHAPE(2569), {Value(7.0), Value(0.7)})}; invoke(t260573, NM(4010), SITE(169546), t260574, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big4_109255, Value(0.35), 1)) {
{
(void)({ const double t260575 = Jmax(num(get(self, NM(3996), SITE(169547))), 0.75); set(self, NM(3996), Value(t260575), SITE(169548)); t260575; });
(void)({ const Value t260576 = self; ({ const Value t260577[] = {Value(2.0), ((close3_109253 && !won_109254) ? listed({TX(1236), TX(14408)}) : listed({TX(1236), TX(1236), TX(1428)})), made(SHAPE(2565), {big4_109255})}; invoke(t260576, NM(3044), SITE(169549), t260577, uint32_t(3)); }); });
(void)({ const Value t260578 = self; ({ const Value t260579[] = {Value(0.4), Value(2.0), TX(1428), made(SHAPE(2570), {Value((num(big4_109255) * 0.8)), Value(2.4)})}; invoke(t260578, NM(4010), SITE(169550), t260579, uint32_t(4)); }); });
if ((won_109254 || looseEqual(margin_109243, null))) {
(void)({ const Value t260580 = self; ({ const Value t260581[] = {Value(0.2), Value(2.0), TX(14418), made(SHAPE(2567), {Value((2.6 + (1.6 * num(({ const Value t260582 = self; invoke(t260582, NM(1387), SITE(169551), nullptr, uint32_t(0)); })))))})}; invoke(t260580, NM(4010), SITE(169552), t260581, uint32_t(4)); }); });
} else {
(void)({ const Value t260583 = self; ({ const Value t260584[] = {Value((close3_109253 ? 0.4 : 0.15)), Value(2.0), TX(14415), made(SHAPE(2567), {Value((2.6 + (1.4 * num(({ const Value t260585 = self; invoke(t260585, NM(1387), SITE(169553), nullptr, uint32_t(0)); })))))})}; invoke(t260583, NM(4010), SITE(169554), t260584, uint32_t(4)); }); });
}
(void)({ const Value t260586 = self; ({ const Value t260587[] = {Value((num(W9_109251) * 0.4)), Value(2.0), listed({TX(1672), TX(14407), TX(774)}), made(SHAPE(2567), {Value((1.0 + (num(({ const Value t260588 = self; invoke(t260588, NM(1387), SITE(169555), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t260586, NM(4010), SITE(169556), t260587, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t260589 = get(self, NM(4013), SITE(169557)); !truthy(t260589) ? t260589 : Value(less(I2_109252, Value(0.2), 1)); }))) {
{
(void)({ const Value t260590 = self; ({ const Value t260591[] = {Value(2.0), listed({TX(1179), TX(1236), TX(1428)}), made(SHAPE(2565), {Value(0.4)})}; invoke(t260590, NM(3044), SITE(169558), t260591, uint32_t(3)); }); });
(void)({ const Value t260592 = self; ({ const Value t260593[] = {Value(0.4), Value(2.0), TX(1428), made(SHAPE(2570), {Value(0.2), Value(2.0)})}; invoke(t260592, NM(4010), SITE(169559), t260593, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_109243, null) && less(margin_109243, Value((-0.8)), 0))) {
{
(void)({ const Value t260594 = self; ({ const Value t260595[] = {Value(0.6), Value(1.0), listed({TX(1428), TX(14412), TX(1428)}), made(SHAPE(2565), {Value(0.15)})}; invoke(t260594, NM(4010), SITE(169560), t260595, uint32_t(4)); }); });
(void)({ const Value t260596 = self; ({ const Value t260597[] = {Value(0.12), Value(1.0), TX(14415), made(SHAPE(2567), {Value(1.2)})}; invoke(t260596, NM(4010), SITE(169561), t260597, uint32_t(4)); }); });
}
} else {
if (won_109254) {
(void)({ const Value t260598 = self; ({ const Value t260599[] = {Value(2.0), listed({TX(1428), TX(1428), TX(1236)}), made(SHAPE(2565), {Value(0.2)})}; invoke(t260598, NM(3044), SITE(169562), t260599, uint32_t(3)); }); });
} else {
(void)({ const Value t260600 = self; ({ const Value t260601[] = {Value(0.7), Value(1.0), listed({TX(1428), TX(1428), TX(1236)}), made(SHAPE(2565), {Value(0.2)})}; invoke(t260600, NM(4010), SITE(169563), t260601, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 159504
Value w18583(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_109349 = c[0]; Value b_109350 = c[1]; 
return Value(({ Value t261089 = ({ const Value t261086 = ({ Value t261085 = get(self, NM(3180), SITE(170008)); element(t261085, get(a2_109349, NM(80), SITE(170009))); }); !t261086.none() ? t261086 : Value((-99.0)); }); (num(t261089) - num(({ const Value t261088 = ({ Value t261087 = get(self, NM(3180), SITE(170010)); element(t261087, get(b_109350, NM(80), SITE(170011))); }); !t261088.none() ? t261088 : Value((-99.0)); }))); }));
}
// function 159950
Value w18678(const Call& c) { (void)c;     Value e_109575 = c[0]; 
return Value((({ double t262032 = ({ double t262029 = ({ bool t262027 = (less(get(e_109575, NM(140), SITE(170837)), Value(900.0), 1) && less(get(e_109575, NM(140), SITE(170838)), Value(1950.0), 0)); (double(t262027) * num(({ const Value t262025 = e_109575; ({ const Value t262026[] = {TX(2054)}; invoke(t262025, NM(81), SITE(170839), t262026, uint32_t(1)); }); }))); }); (t262029 * num(({ Value t262028 = get(e_109575, NM(4076), SITE(170840)); add(t262028, get(e_109575, NM(426), SITE(170841))); }))); }); (t262032 * num(add(Value(0.3), ({ const Value t262030 = e_109575; ({ const Value t262031[] = {Value(250.0), Value(125.0)}; invoke(t262030, NM(678), SITE(170842), t262031, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159988
Value w18713(const Call& c) { Globals& G = *now_; (void)c;     Value e_109610 = c[0]; 
return Value((({ Value t262284 = ({ Value t262281 = ({ const Value t262278 = e_109610; ({ const Value t262279[] = {TX(14445)}; invoke(t262278, NM(81), SITE(170959), t262279, uint32_t(1)); }); }); add(t262281, ({ const Value t262280[] = {e_109610, TX(14446)}; call(G.at16_5343, undefined, t262280, uint32_t(2)); })); }); (num(t262284) * num(({ Value t262283 = ({ Value t262282 = get(e_109610, NM(576), SITE(170960)); add(t262282, get(e_109610, NM(426), SITE(170961))); }); add(t262283, Value((0.2 * num(get(e_109610, NM(607), SITE(170962)))))); }))); }) * 0.7));
}
// big2 160108
Value w18823(const Call& c) { Globals& G = *now_; (void)c;     Value e_109720 = c[0]; 
return ({ const Value t263056[] = {e_109720, TX(601), TX(546), TX(547), TX(11734), TX(610), TX(52), TX(14442), TX(2103), TX(2119), TX(11590), TX(14460), TX(14447), TX(14449), TX(2246), TX(494), TX(2108), TX(773), TX(14471), TX(14464), TX(2273), TX(2103)}; call(G.at16_5343, undefined, t263056, uint32_t(22)); });
}
// function 160215
Value w18873(const Call& c) { (void)c;     Value e_109778 = c[0]; 
return Value((({ double t263245 = ({ Value t263242 = ({ const Value t263238 = e_109778; ({ const Value t263239[] = {TX(2054), TX(179), TX(492), TX(14433)}; invoke(t263238, NM(81), SITE(171401), t263239, uint32_t(4)); }); }); (num(t263242) * num(({ const Value t263240 = e_109778; ({ const Value t263241[] = {Value((-3.0)), Value(2.0)}; invoke(t263240, NM(651), SITE(171402), t263241, uint32_t(2)); }); }))); }); (t263245 * num(({ const Value t263243 = e_109778; ({ const Value t263244[] = {Value(55.0), Value(250.0)}; invoke(t263243, NM(678), SITE(171403), t263244, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160247
Value w18905(const Call& c) { (void)c;     Value e_109810 = c[0]; 
return Value(({ double t263499 = ({ double t263497 = (equal(get(e_109810, NM(104), SITE(171536)), TX(47)) ? (1.6 * double(equal(get(e_109810, NM(650), SITE(171535)), TX(492)))) : 1.0); (t263497 * num(({ const Value t263495 = e_109810; ({ const Value t263496[] = {Value(1800.0)}; invoke(t263495, NM(450), SITE(171537), t263496, uint32_t(1)); }); }))); }); (t263499 * ({ double t263498 = (num(get(e_109810, NM(4076), SITE(171538))) * 1.8); (t263498 + (0.22 * num(get(e_109810, NM(576), SITE(171539))))); })); }));
}
// function 160300
Value w18954(const Call& c) { (void)c;     Value e_109859 = c[0]; 
return Value((({ Value t263804 = ({ const Value t263800 = e_109859; ({ const Value t263801[] = {TX(3653), TX(628), TX(492), TX(34)}; invoke(t263800, NM(81), SITE(171709), t263801, uint32_t(4)); }); }); (num(t263804) * num(({ Value t263803 = ({ Value t263802 = get(e_109859, NM(4076), SITE(171710)); add(t263802, get(e_109859, NM(426), SITE(171711))); }); add(t263803, Value((0.25 * num(get(e_109859, NM(576), SITE(171712)))))); }))); }) * 0.35));
}
// function 160312
Value w18964(const Call& c) { (void)c;     Value e_109869 = c[0]; 
return Value(({ double t263878 = ({ double t263877 = ({ Value t263874 = ({ const Value t263870 = e_109869; ({ const Value t263871[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t263870, NM(678), SITE(171746), t263871, uint32_t(3)); }); }); (num(t263874) * ({ double t263873 = ({ double t263872 = (num(get(e_109869, NM(426), SITE(171747))) * 1.8); (t263872 + (num(get(e_109869, NM(4076), SITE(171748))) * 1.4)); }); (t263873 + (0.25 * num(get(e_109869, NM(489), SITE(171749))))); })); }); (t263877 * num(({ const Value t263875 = e_109869; ({ const Value t263876[] = {TX(2054), TX(496)}; invoke(t263875, NM(81), SITE(171750), t263876, uint32_t(2)); }); }))); }); (t263878 * double(less(get(e_109869, NM(490), SITE(171751)), Value(17.0), 1))); }));
}
// function 160341
Value w18998(const Call& c) { (void)c;     Value e_109903 = c[0]; 
return Value(({ double t264142 = ({ Value t264139 = ({ Value t264136 = get(e_109903, NM(607), SITE(171890)); add(t264136, Value((0.6 * num(get(e_109903, NM(426), SITE(171891)))))); }); (num(t264139) * num(({ const Value t264137 = e_109903; ({ const Value t264138[] = {TX(2100)}; invoke(t264137, NM(81), SITE(171892), t264138, uint32_t(1)); }); }))); }); (t264142 * num(add(Value(0.4), ({ const Value t264140 = e_109903; ({ const Value t264141[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t264140, NM(678), SITE(171893), t264141, uint32_t(3)); }); })))); }));
}
// function 160343
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value e_109910 = c[0]; 
return Value(({ double t264183 = ({ double t264180 = ({ double t264179 = ({ double t264176 = ({ Value t264173 = ({ const Value t264170 = e_109910; ({ const Value t264171[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t264170, NM(678), SITE(171911), t264171, uint32_t(3)); }); }); (num(t264173) * num(({ const Value t264172[] = {get(e_109910, NM(490), SITE(171912)), Value(23.0), Value(28.0)}; call(G.up4_5363, undefined, t264172, uint32_t(3)); }))); }); (t264176 * num(({ const Value t264174 = e_109910; ({ const Value t264175[] = {Value(2.0), Value(12.0)}; invoke(t264174, NM(651), SITE(171913), t264175, uint32_t(2)); }); }))); }); (t264179 * num(({ const Value t264177 = e_109910; ({ const Value t264178[] = {TX(2054), TX(628), TX(492)}; invoke(t264177, NM(81), SITE(171914), t264178, uint32_t(3)); }); }))); }); (t264180 * (equal(get(e_109910, NM(650), SITE(171915)), TX(14464)) ? 0.3 : 1.0)); }); (t264183 * num(({ const Value t264181 = e_109910; ({ const Value t264182[] = {Value(41.0)}; invoke(t264181, NM(96), SITE(171916), t264182, uint32_t(1)); }); }))); }));
}
// signs 160779
Value w19074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110137 = c[0]; 
if ((equal(get(get(self, NM(549), SITE(172707)), NM(104), SITE(172708)), TX(47)) && !looseEqual(get(o_110137, NM(502), SITE(172709)), null))) {
{
for (Walk t265057(({ const Value t265058 = get(self, NM(721), SITE(172710)); truthy(t265058) ? t265058 : Value(array()); })); t265057.next();) { Value i_110150 = t265057.now();
if (equal(get(i_110150, NM(478), SITE(172711)), TX(2350))) {
{
double s2_110151 = (Jmod(num(({ Value t265059 = get(o_110137, NM(502), SITE(172712)); add(t265059, Value(Jmod(num(get(i_110150, NM(492), SITE(172713))), 240.0))); })), 240.0) - 96.0); double d_110152 = ({ double t265061 = ({ Value t265060 = get(i_110150, NM(103), SITE(172714)); (num(t265060) - num(get(self, NM(1912), SITE(172715)))); }); Jhypot({t265061, num(get(i_110150, NM(493), SITE(172716))), 300.0}); }); Value key7_110153 = add(TX(2350), Value(double(i32(num(get(i_110150, NM(103), SITE(172717)))) | i32(0.0))));
if ((((s2_110151 > (d_110152 / 343.0)) && (s2_110151 < ((d_110152 / 343.0) + 3.0))) && ({ Value t265063 = get(self, NM(174), SITE(172718)); less(t265063, ({ const Value t265062 = element(get(self, NM(2204), SITE(172719)), key7_110153); !t265062.none() ? t265062 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t265065 = get(self, NM(2204), SITE(172721)); ({ const Value t265064 = add(get(self, NM(174), SITE(172720)), Value(200.0)); put(t265065, key7_110153, t265064); t265064; }); });
Value L6_110154 = ({ const Value t265066 = self; ({ const Value t265067[] = {TX(14492)}; invoke(t265066, NM(4101), SITE(172722), t265067, uint32_t(1)); }); });
if (truthy(({ const Value t265068 = lengthOf(L6_110154, SITE(172723)); !truthy(t265068) ? t265068 : Value((d_110152 < 5000.0)); }))) {
{
(void)({ const Value t265069 = get(self, NM(171), SITE(172724)); ({ const Value t265070[] = {made(SHAPE(2598), {element(L6_110154, 0.0), TX(1679), get(i_110150, NM(103), SITE(172725)), get(i_110150, NM(493), SITE(172726)), Value(400.0), Value(Jmin(47.0, num(({ const Value t265071 = self; ({ const Value t265072[] = {Value(140.0), get(i_110150, NM(103), SITE(172727)), get(i_110150, NM(493), SITE(172728)), Value(300.0)}; invoke(t265071, NM(4100), SITE(172729), t265072, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t265069, NM(1107), SITE(172730), t265070, uint32_t(1)); }); });
(void)({ Value t265074; t265074 = ({ const Value t265075 = self; const Value t265076 = get(t265075, NM(2103), SITE(172731)); if (t265076.none()) goto L265073; ({ const Value t265077[] = {made(SHAPE(2599), {get(self, NM(174), SITE(172732)), TX(14492)})}; call(t265076, t265075, t265077, uint32_t(1)); }); }); L265073: t265074; });
}
}
}
}
}
}
}
}
}
Value e_110138 = get(self, NM(549), SITE(172733)); Value h4_110139 = get(o_110137, NM(488), SITE(172734));
if ((looseEqual(h4_110139, null) || !equal(get(e_110138, NM(104), SITE(172735)), TX(560)))) {
return undefined;
}
double q2_110140 = std::floor(((num(h4_110139) * 4.0) + 0.000001)); Value was_110141 = get(self, NM(653), SITE(172736));
(void)({ const double t265078 = q2_110140; set(self, NM(653), Value(t265078), SITE(172737)); t265078; });
if (truthy(({ const bool t265079 = (equal(was_110141, null) || !equal(Value(q2_110140), add(was_110141, Value(1.0)))); t265079 ? Value(t265079) : get(e_110138, NM(720), SITE(172738)); }))) {
return undefined;
}
double H7_110142 = Jmod((Jmod(num(h4_110139), 24.0) + 24.0), 24.0); double n3_110143 = Jround((H7_110142 * 4.0)); bool pupils_110144 = (((less(get(e_110138, NM(2135), SITE(172739)), Value(0.0), 1) && less(get(e_110138, NM(2135), SITE(172740)), Value(6.0), 0)) && !truthy(({ const Value t265080 = e_110138; ({ const Value t265081[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t265080, NM(678), SITE(172741), t265081, uint32_t(3)); }); }))) && !truthy(({ const Value t265082 = e_110138; ({ const Value t265083[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t265082, NM(678), SITE(172742), t265083, uint32_t(3)); }); }))); Value k_110145 = ((n3_110143 == 68.0) ? TX(14493) : (truthy(({ const bool t265086 = pupils_110144; !t265086 ? Value(t265086) : ({ const Value t265084 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t265085[] = {Value(n3_110143)}; invoke(t265084, NM(443), SITE(172743), t265085, uint32_t(1)); }); }); })) ? TX(14494) : null));
if ((!truthy(k_110145) || !truthy(lengthOf(({ const Value t265087 = self; ({ const Value t265088[] = {k_110145}; invoke(t265087, NM(4101), SITE(172744), t265088, uint32_t(1)); }); }), SITE(172745))))) {
return undefined;
}
Value at19_110146 = (equal(k_110145, TX(14493)) ? ({ const Value t265093 = ({ const Value t265089 = self; ({ const Value t265090[] = {Value(2600.0)}; invoke(t265089, NM(715), SITE(172746), t265090, uint32_t(1)); }); }); truthy(t265093) ? t265093 : (truthy(({ const Value t265091 = e_110138; ({ const Value t265092[] = {TX(492)}; invoke(t265091, NM(81), SITE(172749), t265092, uint32_t(1)); }); })) ? made(SHAPE(2600), {get(self, NM(1912), SITE(172747)), Value(700.0), Value(Jround((num(get(self, NM(1912), SITE(172748))) / 4000.0)))}) : null); }) : ({ const Value t265100 = ({ const Value t265094 = get(self, NM(721), SITE(172750)); ({ const Value t265095[] = {Value(function(w19075, "", 1, {self}, 2))}; invoke(t265094, NM(208), SITE(172751), t265095, uint32_t(1)); }); }); truthy(t265100) ? t265100 : (truthy(({ const Value t265099 = ({ const Value t265096 = e_110138; ({ const Value t265097[] = {TX(492), TX(628)}; invoke(t265096, NM(81), SITE(172753), t265097, uint32_t(2)); }); }); !truthy(t265099) ? t265099 : Value(less(({ const Value t265098[] = {Value(Jround((num(get(self, NM(1912), SITE(172754))) / 3000.0))), Value(71.0)}; call(G.hash_268, undefined, t265098, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2600), {add(get(self, NM(1912), SITE(172752)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at19_110146)) {
return undefined;
}
double L5_110147 = (equal(k_110145, TX(14493)) ? 112.0 : 106.0); Value one11_110148 = Value(function(w19076, "one11", 3, {k_110145, Value(L5_110147), self}, 2)); double z_110149 = Jmax(420.0, num(({ const Value t265101[] = {get(at19_110146, NM(493), SITE(172755))}; call(G.i__5373, undefined, t265101, uint32_t(1)); })));
(void)({ const Value t265102[] = {Value((num(get(at19_110146, NM(103), SITE(172756))) - 260.0)), Value(z_110149), Value(0.5)}; call(one11_110148, undefined, t265102, uint32_t(3)); });
if (equal(k_110145, TX(14493))) {
(void)({ const Value t265103[] = {add(get(at19_110146, NM(103), SITE(172757)), Value(520.0)), Value((z_110149 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t265104[] = {({ const Value t265105 = get(at19_110146, NM(492), SITE(172758)); truthy(t265105) ? t265105 : Value(1.0); }), Value(72.0)}; call(G.hash_268, undefined, t265104, uint32_t(2)); })))))}; call(one11_110148, undefined, t265103, uint32_t(3)); });
}
(void)({ Value t265107; t265107 = ({ const Value t265108 = self; const Value t265109 = get(t265108, NM(2103), SITE(172759)); if (t265109.none()) goto L265106; ({ const Value t265110[] = {made(SHAPE(2601), {get(self, NM(174), SITE(172760)), k_110145, h4_110139})}; call(t265109, t265108, t265110, uint32_t(1)); }); }); L265106: t265107; });
return undefined;
}
// load 161092
static Sleeper g19107(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land2_110266 = c[0]; Value t265524 = c[1]; if (t265524.undef()) t265524 = null; Value index_110267 = t265524; 
(void)(land2_110266 = ({ const Value t265525[] = {land2_110266}; call(G.landOf2_5382, undefined, t265525, uint32_t(1)); }));
if (({ Value t265526 = get(self, NM(104), SITE(173170)); !equal(t265526, land2_110266); })) {
{
(void)({ const Value t265527 = self; ({ const Value t265528[] = {Value(0.4)}; invoke(t265527, NM(4119), SITE(173171), t265528, uint32_t(1)); }); });
for (Walk t265529(({ Arr* t265530 = array(1); spread(t265530, get(self, NM(1478), SITE(173172))); Value{t265530}; })); t265529.next();) { Value v_110268 = t265529.now();
(void)({ const Value t265531 = self; ({ const Value t265532[] = {v_110268, Value(0.4)}; invoke(t265531, NM(1126), SITE(173173), t265532, uint32_t(2)); }); });
}
(void)({ const Value t265533 = Value(array()); set(self, NM(142), t265533, SITE(173174)); t265533; });
(void)({ const Value t265534 = get(self, NM(1512), SITE(173175)); invoke(t265534, NM(530), SITE(173176), nullptr, uint32_t(0)); });
(void)({ const Value t265535 = null; set(self, NM(266), t265535, SITE(173177)); t265535; });
(void)({ const Value t265536 = get(self, NM(3260), SITE(173178)); invoke(t265536, NM(530), SITE(173179), nullptr, uint32_t(0)); });
(void)({ const Value t265537 = get(self, NM(4117), SITE(173180)); invoke(t265537, NM(530), SITE(173181), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t265538 = land2_110266; set(self, NM(104), t265538, SITE(173182)); t265538; });
if (truthy(get(self, NM(2112), SITE(173183)))) {
co_return undefined;
}
{ bool t265541 = false; Value t265540; try {
Value d_110269 = ({ const Value t265548 = index_110267; truthy(t265548) ? t265548 : (co_await Wait{({ const Value t265543 = self; Value t265542 = get(t265543, NM(2192), SITE(173184)); if (!truthy(t265542)) { t265542 = ({ const Value t265546 = ({ const Value t265544[] = {({ const Value t265545[] = {TX(14522), TX(13946)}; construct(global(NM(3572), SITE(173187)), t265545, uint32_t(2)); })}; call(global(NM(1325), SITE(173186)), undefined, t265544, uint32_t(1)); }); ({ const Value t265547[] = {Value(function(w19108, "", 1, {}, 2))}; invoke(t265546, NM(1336), SITE(173188), t265547, uint32_t(1)); }); }); set(t265543, NM(2192), t265542, SITE(173185)); } t265542; })}); });
(void)({ const Value t265549 = get(d_110269, NM(3991), SITE(173189)); set(self, NM(3991), t265549, SITE(173190)); t265549; });
(void)({ const Value t265550 = get(self, NM(4117), SITE(173191)); invoke(t265550, NM(530), SITE(173192), nullptr, uint32_t(0)); });
(void)({ const Value t265551 = get(d_110269, NM(2551), SITE(173193)); set(self, NM(4115), t265551, SITE(173194)); t265551; });
(void)({ const bool t265552 = true; set(self, NM(2112), Value(t265552), SITE(173195)); t265552; });
}
 catch (Thrown& t265539) { t265541 = true; t265540 = t265539.v; } if (t265541) { Value e_110271 = t265540;
(void)({ const Value t265553 = null; set(self, NM(2192), t265553, SITE(173196)); t265553; });
(void)({ const Value t265554 = global(NM(2509), SITE(173197)); ({ const Value t265555[] = {TX(14523), e_110271}; invoke(t265554, NM(32), SITE(173198), t265555, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19107(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19107(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162032
Value w19203(const Call& c) { (void)c;   Box* r4_110656 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_110691 = c[0]; Value n3_110692 = c[1]; 
double y_110693 = 0.0;
{ double i_110694 = 0.0;
for (; less(Value(i_110694), n3_110692, 0); (i_110694 = (i_110694 + 1.0))) {
(void)({ double t267044 = i_110694; ({ const double t267043 = (y_110693 = ({ double t267042 = y_110693; (t267042 + (0.32 * ({ double t267041 = f19198(r4_110656); (t267041 - y_110693); }))); })); put(x_110691, Value(t267044), Value(t267043)); t267043; }); });
} }
return undefined;
}
// options 162389
Value w19237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110826 = c[0]; 
const Value t267474 = get(self, NM(76), SITE(175032)); needObject(t267474); Value who3_110827 = get(t267474, NM(425), SITE(175033)); Value wild3_110828 = get(t267474, NM(110), SITE(175034));
(void)({ const Value t267475 = global(NM(50), SITE(175035)); ({ const Value t267476[] = {get(self, NM(76), SITE(175036)), o_110826}; invoke(t267475, NM(55), SITE(175037), t267476, uint32_t(2)); }); });
(void)({ Value t267478 = get(self, NM(76), SITE(175040)); ({ const double t267477 = (equal(get(get(self, NM(76), SITE(175038)), NM(425), SITE(175039)), Value(1.0)) ? 1.0 : 0.0); set(t267478, NM(425), Value(t267477), SITE(175041)); t267477; }); });
(void)({ const Value t267479 = self; invoke(t267479, NM(482), SITE(175042), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(76), SITE(175043)), NM(2514), SITE(175044)))) {
(void)({ const Value t267480 = self; invoke(t267480, NM(2594), SITE(175045), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t267481 = get(self, NM(2557), SITE(175046)); !truthy(t267481) ? t267481 : Value((!equal(who3_110827, get(get(self, NM(76), SITE(175047)), NM(425), SITE(175048))) || !equal(wild3_110828, get(get(self, NM(76), SITE(175049)), NM(110), SITE(175050))))); }))) {
(void)({ const Value t267482 = self; invoke(t267482, NM(818), SITE(175051), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 162705
Value w19327(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_111053 = c.fn->held_()[0]; const Value day17_111055 = c.fn->held_()[1]; const Value H7_111054 = c.fn->held_()[2];  Value k2_111059 = c[0]; 
return ({ const Value t268177 = ({ const Value t268175 = ({ Value t268173 = get(get(self, NM(296), SITE(175557)), NM(64), SITE(175558)); element(t268173, add(TX(14555), k2_111059)); }); !truthy(t268175) ? t268175 : ({ Value t268174 = element(get(self, NM(296), SITE(175559)), o_111053); element(t268174, add(TX(14555), k2_111059)); }); }); !truthy(t268177) ? t268177 : Value(!({ double t268176 = (num(day17_111055) - num(element(H7_111054, add(TX(14555), k2_111059)))); (t268176 < G.AGAIN3_5414); })); });
}
// go4 162946
Value f19359(Value to2_111157, double v_111158) { if (missing(v_111158)) v_111158 = 1.25; 
return made(SHAPE(2661), {to2_111157, Value(v_111158)});
}
// sweeps 163057
Value w19365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_111189 = c[0]; 
Value B14_111190 = get(get(self, NM(2216), SITE(176005)), NM(365), SITE(176006));
{ double i_111191 = 0.0;
for (; ({ double t268578 = i_111191; less(Value(t268578), lengthOf(B14_111190, SITE(176007)), 0); }); (void)(i_111191 = (i_111191 + 11.0))) {
if (((less(element(B14_111190, (i_111191 + 9.0)), Value(0.0), 1) && less(element(B14_111190, (i_111191 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t268579 = element(B14_111190, i_111191); (num(t268579) - num(get(m3_111189, NM(7), SITE(176008)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t268582 = i_111191; ({ const double t268581 = ({ double t268580 = (num(get(m3_111189, NM(7), SITE(176009))) - 0.5); (t268580 - (chance() * 0.16)); }); put(B14_111190, Value(t268582), Value(t268581)); t268581; }); });
(void)({ double t268584 = (i_111191 + 1.0); ({ const double t268583 = (0.02 + (chance() * 0.1)); put(B14_111190, Value(t268584), Value(t268583)); t268583; }); });
(void)({ const double t268585 = 3.0; put(B14_111190, Value((i_111191 + 9.0)), Value(t268585)); t268585; });
}
}
} }
return undefined;
}
// nm 163403
double f19386(Value kw_111361, Value r4_111362) { 
return (((num(kw_111361) * 30000.0) / M_PI) / num(r4_111362));
}
// line10 163418
Value f19387(Value l_111365, Value n3_111366, Value c2_111367, double lw_111368, Value x_111333, Value P15_111348) { 
(void)({ const Value t269113 = c2_111367; set(x_111333, NM(289), t269113, SITE(176374)); t269113; });
(void)({ const double t269114 = lw_111368; set(x_111333, NM(290), Value(t269114), SITE(176375)); t269114; });
(void)({ const Value t269115 = TX(225); set(x_111333, NM(303), t269115, SITE(176376)); t269115; });
(void)({ const Value t269116 = x_111333; invoke(t269116, NM(119), SITE(176377), nullptr, uint32_t(0)); });
bool on14_111369 = false;
for (Walk t269117(l_111365); t269117.next();) { const Value t269118 = listOf(t269117.now()); Value r4_111370 = element(t269118, 0.0); Value q2_111371 = element(t269118, 1.0);
{
Value p_111372 = ({ const Value t269119[] = {r4_111370, (truthy(n3_111366) ? Value(f19386(q2_111371, r4_111370)) : q2_111371), n3_111366}; call(P15_111348, undefined, t269119, uint32_t(3)); });
if (on14_111369) { (void)({ const Value t269120 = x_111333; ({ Arr* t269121 = array(1); spread(t269121, p_111372); const Value t269121r = invoke(t269120, NM(276), SITE(176378), t269121->a, uint32_t(t269121->n)); keep(t269121); t269121r; }); });
 } else { (void)({ const Value t269122 = x_111333; ({ Arr* t269123 = array(1); spread(t269123, p_111372); const Value t269123r = invoke(t269122, NM(326), SITE(176379), t269123->a, uint32_t(t269123->n)); keep(t269123); t269123r; }); });
 }
(void)(on14_111369 = true);
}
}
(void)({ const Value t269124 = x_111333; invoke(t269124, NM(291), SITE(176380), nullptr, uint32_t(0)); });
return undefined;
}
// straps 163547
Value w19397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111409 = c[0]; 
const Value t269242 = get(self, NM(296), SITE(176474)); needObject(t269242); Value k_111410 = get(t269242, NM(152), SITE(176475)); Value X_111411 = get(t269242, NM(477), SITE(176476)); Value g_111412 = get(get(self, NM(296), SITE(176477)), NM(8), SITE(176478)); Value A3_111413 = ({ Value t269243 = G.ART2_708; element(t269243, get(self, NM(495), SITE(176479))); }); Value kind3_111414 = get(get(self, NM(2216), SITE(176480)), NM(83), SITE(176481)); Value ax2_111415 = get(A3_111413, NM(236), SITE(176482)); Value first4_111416 = element(ax2_111415, 0.0); Value end2_111417 = ({ const Value t269244 = ax2_111415; ({ const Value t269245[] = {Value((-1.0))}; invoke(t269244, NM(81), SITE(176483), t269245, uint32_t(1)); }); }); double hold4_111418 = Jmin(0.3, (num(get(first4_111416, NM(61), SITE(176484))) * 0.95)); Value o_111419 = get(get(self, NM(2216), SITE(176485)), NM(321), SITE(176486)); Value u_111420 = get(self, NM(81), SITE(176487));
Value one11_111421 = Value(function(w19398, "one11", 4, {u_111420, X_111411, o_111419, g_111412, k_111410, x_111409, self}, 2));
if (equal(kind3_111414, TX(558))) {
{
(void)({ const Value t269246[] = {add(get(A3_111413, NM(394), SITE(176488)), Value(0.75)), Value(0.5), Value((num(get(A3_111413, NM(394), SITE(176489))) - 0.3))}; call(one11_111421, undefined, t269246, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t269247 = TX(241); set(x_111409, NM(325), t269247, SITE(176490)); t269247; });
if (equal(kind3_111414, TX(772))) {
{
(void)({ const Value t269248[] = {Value((num(get(end2_111417, NM(7), SITE(176491))) - 0.22)), Value((num(get(A3_111413, NM(42), SITE(176492))) * 0.74)), add(get(end2_111417, NM(7), SITE(176493)), Value(0.62))}; call(one11_111421, undefined, t269248, uint32_t(3)); });
(void)({ const Value t269249[] = {Value((-0.12)), Value((num(get(A3_111413, NM(42), SITE(176494))) * 0.5)), Value((num(get(A3_111413, NM(394), SITE(176495))) - 0.45))}; call(one11_111421, undefined, t269249, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t269250[] = {Value(0.05), Value(hold4_111418), Value((num(get(A3_111413, NM(394), SITE(176496))) - 0.72)), Value(true)}; call(one11_111421, undefined, t269250, uint32_t(4)); });
(void)({ const Value t269251[] = {Value((-0.1)), Value(hold4_111418), Value((num(get(A3_111413, NM(394), SITE(176497))) - 0.52))}; call(one11_111421, undefined, t269251, uint32_t(3)); });
(void)({ const Value t269252[] = {Value((num(get(end2_111417, NM(7), SITE(176498))) - 0.05)), Value(hold4_111418), add(get(A3_111413, NM(166), SITE(176499)), Value(0.5)), Value(true)}; call(one11_111421, undefined, t269252, uint32_t(4)); });
(void)({ const Value t269253[] = {add(get(end2_111417, NM(7), SITE(176500)), Value(0.1)), Value(hold4_111418), add(get(A3_111413, NM(166), SITE(176501)), Value(0.32))}; call(one11_111421, undefined, t269253, uint32_t(3)); });
return undefined;
}
// lamp8 164368
Value f19477(Value q2_111866, Value L5_111790, Value lit8_111794, double hazy2_111798) { Globals& G = *now_; 
return ({ const Value t270612[] = {({ const Value t270613[] = {({ const Value t270614[] = {({ const Value t270615 = L5_111790; ({ const Value t270616[] = {({ const Value t270617[] = {q2_111866, Value(0.86)}; call(G.dim14_5441, undefined, t270617, uint32_t(2)); })}; invoke(t270615, NM(193), SITE(177641), t270616, uint32_t(1)); }); }), q2_111866, lit8_111794}; call(G.mixc3_2567, undefined, t270614, uint32_t(3)); }), get(L5_111790, NM(579), SITE(177642)), Value(hazy2_111798)}; call(G.mixc3_2567, undefined, t270613, uint32_t(3)); })}; call(G.css2_2566, undefined, t270612, uint32_t(1)); });
}
// q2 165111
Value f19569(Value k_112368, Value L5_112362) { Globals& G = *now_; 
return ({ const Value t271481[] = {L5_112362, k_112368}; call(G.of3_5466, undefined, t271481, uint32_t(2)); });
}
// fades 165650
Value w19608(const Call& c) { Globals& G = *now_; (void)c;     Value len3_112521 = c[0]; Value wide4_112522 = c[1]; Value high4_112523 = c[2]; Value t271941 = c[3]; if (t271941.undef()) t271941 = Value(G.WALL7_5485); Value wall6_112524 = t271941; 
return Value((13.8 / ({ double t271945 = ({ double t271944 = ((({ double t271942 = G.C6_5484; (t271942 * (-std::log((1.0 - num(wall6_112524))))); }) * 2.0) / M_PI); (t271944 * ({ double t271943 = (1.0 / num(wide4_112522)); (t271943 + (1.0 / num(high4_112523))); })); }); (t271945 + (G.SPREAD_5486 * Jpow((M_PI / Jmax(20.0, num(len3_112521))), 2.0))); })));
}
// ahead2 165906
Value w19619(const Call& c) { (void)c;     Value a2_112593 = c[0]; Value b_112594 = c[1]; 
return (!truthy(a2_112593) ? b_112594 : ((!truthy(b_112594) || ({ Value t272277 = get(a2_112593, NM(550), SITE(179203)); less(t272277, get(b_112594, NM(550), SITE(179204)), 0); })) ? a2_112593 : b_112594));
}
// wake4 166386
Value w19655(const Call& c) { Globals& G = *now_; (void)c;     Value gap3_112795 = c[0]; Value dy_112796 = c[1]; Value t272901 = c[2]; if (t272901.undef()) t272901 = Value(false); Value big4_112797 = t272901; 
return Value(((less(gap3_112795, Value(0.0), 0) || less(gap3_112795, Value(45.0), 1)) ? 0.0 : ({ double t272905 = ({ double t272903 = (truthy(big4_112797) ? 0.42 : 0.32); (t272903 * std::exp(({ double t272902 = (-num(gap3_112795)); (t272902 / (truthy(big4_112797) ? 16.0 : 9.0)); }))); }); (t272905 * num(({ const Value t272904[] = {Value(((1.7 - std::fabs(num(dy_112796))) / 0.9))}; call(G.clamp31_5520, undefined, t272904, uint32_t(1)); }))); })));
}
// hit 167055
Value w19707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113074 = c[0]; 
double r4_113075 = (std::fabs(num(a2_113074)) / G.TOP12_5551); Value most2_113076 = ({ const Value t273916[] = {Value(r4_113075), ({ const Value t273917[] = {get(self, NM(493), SITE(180773)), get(self, NM(129), SITE(180774))}; call(G.hypot7_5545, undefined, t273917, uint32_t(2)); })}; call(G.max12_5543, undefined, t273916, uint32_t(2)); });
(void)({ const Value t273918 = self; const Value t273920 = get(t273918, NM(129), SITE(180775)); const Value t273921 = add(t273920, Value((Jsign(num(a2_113074)) * r4_113075))); set(t273918, NM(129), t273921, SITE(180776)); t273921; });
if (less(({ const Value t273922[] = {get(self, NM(493), SITE(180777)), get(self, NM(129), SITE(180778))}; call(G.hypot7_5545, undefined, t273922, uint32_t(2)); }), most2_113076, 1)) {
(void)({ const double t273928 = ({ double t273927 = Jsign(num(get(self, NM(129), SITE(180779)))); (t273927 * num(({ const Value t273923[] = {({ const Value t273924[] = {Value(0.0), Value(({ double t273926 = (num(most2_113076) * num(most2_113076)); (t273926 - ({ Value t273925 = get(self, NM(493), SITE(180780)); (num(t273925) * num(get(self, NM(493), SITE(180781)))); })); }))}; call(G.max12_5543, undefined, t273924, uint32_t(2)); })}; call(G.sqrt5_5539, undefined, t273923, uint32_t(1)); }))); }); set(self, NM(129), Value(t273928), SITE(180782)); t273928; });
}
return undefined;
}
// hold 167622
Value w19767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_113231 = c[0]; Value x_113232 = c[1]; 
if (truthy(({ const bool t274625 = !truthy(x_113232); !t274625 ? Value(t274625) : get(self, NM(2652), SITE(181589)); }))) {
(void)({ const Value t274626 = get(self, NM(2652), SITE(181590)); ({ const Value t274627[] = {src_113231, Value(0.0)}; invoke(t274626, NM(761), SITE(181591), t274627, uint32_t(2)); }); });
}
if ((!truthy(get(self, NM(2539), SITE(181592))) && !truthy(get(self, NM(2650), SITE(181593))))) {
return Value(false);
}
(void)({ const Value t274631 = ({ const Value t274629 = self; Value t274628 = get(t274629, NM(2652), SITE(181594)); if (!truthy(t274628)) { t274628 = ({ const Value t274630[] = {self}; construct(G.Reins_5529, t274630, uint32_t(1)); }); set(t274629, NM(2652), t274628, SITE(181595)); } t274628; }); ({ const Value t274632[] = {src_113231, x_113232}; invoke(t274631, NM(761), SITE(181596), t274632, uint32_t(2)); }); });
return Value(true);
}
// frame 168144
Value w19808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_113457 = get(self, NM(103), SITE(182737));
if ((({ Value t275542 = get(self, NM(1823), SITE(182738)); equal(t275542, get(q2_113457, NM(4), SITE(182739))); }) && ({ Value t275543 = get(self, NM(2799), SITE(182740)); equal(t275543, get(q2_113457, NM(140), SITE(182741))); }))) {
return get(self, NM(3871), SITE(182742));
}
(void)({ const Value t275544 = get(q2_113457, NM(4), SITE(182743)); set(self, NM(1823), t275544, SITE(182744)); t275544; });
(void)({ const Value t275545 = get(q2_113457, NM(140), SITE(182745)); set(self, NM(2799), t275545, SITE(182746)); t275545; });
Value r0_113458 = ({ const Value t275546 = get(q2_113457, NM(605), SITE(182747)); invoke(t275546, NM(11), SITE(182748), nullptr, uint32_t(0)); }); Value r4_113459 = (truthy(get(q2_113457, NM(394), SITE(182755))) ? made(SHAPE(2519), {get(r0_113458, NM(12), SITE(182749)), get(r0_113458, NM(595), SITE(182750)), get(r0_113458, NM(13), SITE(182751)), get(r0_113458, NM(29), SITE(182752)), Value(({ Value t275547 = get(r0_113458, NM(2095), SITE(182753)); (num(t275547) - num(get(q2_113457, NM(394), SITE(182754)))); }))}) : r0_113458); bool full_113460 = ({ Value t275548 = get(r4_113459, NM(29), SITE(182756)); less(t275548, Value((num(global(NM(9), SITE(182757))) - 2.0)), 3); }); bool wide4_113461 = (full_113460 && less(global(NM(10), SITE(182758)), Value(520.0), 2)); Value car3_113463 = f19809(TX(14102));
Value hands2_113464 = ({ const Value t275554 = ({ const Value t275549 = get(get(global(NM(5), SITE(182759)), NM(6), SITE(182760)), NM(18), SITE(182761)); ({ const Value t275550[] = {TX(5058)}; invoke(t275549, NM(2096), SITE(182762), t275550, uint32_t(1)); }); }); truthy(t275554) ? t275554 : ({ const bool t275553 = !wide4_113461; !t275553 ? Value(t275553) : ({ const Value t275551 = get(get(global(NM(5), SITE(182763)), NM(6), SITE(182764)), NM(18), SITE(182765)); ({ const Value t275552[] = {TX(1949)}; invoke(t275551, NM(2096), SITE(182766), t275552, uint32_t(1)); }); }); }); }); Value open11_113465 = ({ const bool t275555 = wide4_113461; !t275555 ? Value(t275555) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); });
return ({ const Value t275582 = made(SHAPE(2762), {Value(wide4_113461), hands2_113464, open11_113465, Value((truthy(({ const bool t275559 = !wide4_113461; !t275559 ? Value(t275559) : ({ const Value t275557 = get(get(global(NM(5), SITE(182769)), NM(6), SITE(182770)), NM(18), SITE(182771)); ({ const Value t275558[] = {TX(1949)}; invoke(t275557, NM(2096), SITE(182772), t275558, uint32_t(1)); }); }); })) ? ({ Value t275556 = get(f19809(TX(5104)), NM(13), SITE(182767)); (num(t275556) - num(get(r4_113459, NM(13), SITE(182768)))); }) : 0.0)), (truthy(open11_113465) ? add(({ Value t275560 = get(f19809(TX(14105)), NM(12), SITE(182773)); add(t275560, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_113461 ? ({ double t275564 = ({ double t275563 = ({ Value t275561 = global(NM(10), SITE(182774)); (num(t275561) - num(get(f19809(TX(14103)), NM(2095), SITE(182775)))); }); (t275563 + (truthy(({ const Value t275562 = open11_113465; !truthy(t275562) ? t275562 : hands2_113464; })) ? 58.0 : 96.0)); }); (t275564 - (less(get(G.HUD_71, NM(551), SITE(182776)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_113461 ? ({ Value t275567 = global(NM(10), SITE(182777)); (num(t275567) - num((truthy(({ const Value t275566 = open11_113465; !truthy(t275566) ? t275566 : hands2_113464; })) ? add(get(f19809(TX(14103)), NM(2095), SITE(182778)), Value(5.0)) : Value(({ Value t275565 = get(f19809(TX(14106)), NM(13), SITE(182779)); (num(t275565) - (less(get(G.HUD_71, NM(551), SITE(182780)), Value(2.0), 1) ? 10.0 : 5.0)); }))))); }) : 0.0)), Value((wide4_113461 ? (less(get(G.HUD_71, NM(551), SITE(182784)), Value(2.0), 1) ? 0.62 : ({ double t275571 = ({ Value t275570 = ({ const Value t275568 = get(f19809(TX(14107)), NM(13), SITE(182781)); truthy(t275568) ? t275568 : get(f19809(TX(14105)), NM(13), SITE(182782)); }); (num(t275570) - (truthy(({ const Value t275569 = hands2_113464; truthy(t275569) ? t275569 : open11_113465; })) ? 14.0 : 24.0)); }); (t275571 / num(global(NM(10), SITE(182783)))); })) : 0.0)), (wide4_113461 ? add(get(f19809(TX(14103)), NM(12), SITE(182785)), Value(2.0)) : Value((full_113460 ? 14.0 : 8.0))), Value((wide4_113461 ? (({ Value t275572 = global(NM(9), SITE(182786)); (num(t275572) - num(get(f19809(TX(14103)), NM(595), SITE(182787)))); }) + 2.0) : (full_113460 ? 14.0 : 8.0))), (wide4_113461 ? f19809(TX(14105)) : null), Value((truthy(({ const bool t275574 = full_113460; !t275574 ? Value(t275574) : car3_113463; })) ? ({ Value t275573 = get(car3_113463, NM(2095), SITE(182788)); (num(t275573) - num(get(r4_113459, NM(13), SITE(182789)))); }) : 0.0)), (((wide4_113461 || !truthy(get(G.HUD_71, NM(539), SITE(182801)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t275575 = get(r4_113459, NM(2095), SITE(182790)); (num(t275575) - num(get(f19809(TX(14107)), NM(13), SITE(182791)))); }) - 8.0))) : (truthy(hands2_113464) ? ({ Value t275581 = ({ const Value t275576[] = {({ const Value t275580 = get(({ const Value t275577[] = {({ const Value t275578 = global(NM(5), SITE(182794)); ({ const Value t275579[] = {TX(5192)}; invoke(t275578, NM(2585), SITE(182795), t275579, uint32_t(1)); }); })}; call(global(NM(2658), SITE(182793)), undefined, t275577, uint32_t(1)); }), NM(2708), SITE(182796)); truthy(t275580) ? t275580 : Value(0.0); })}; call(global(NM(352), SITE(182792)), undefined, t275576, uint32_t(1)); }); add(t275581, Value((truthy(get(G.HUD_71, NM(147), SITE(182799))) ? (less(global(NM(10), SITE(182797)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(182798)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(182800)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3871), t275582, SITE(182802)); t275582; });
}
// pic2 169059
Value w19900(const Call& c) { (void)c;     Value n3_113951 = c[0]; Value name_113952 = c[1]; Value t276944 = c[2]; if (t276944.undef()) t276944 = TX(2); Value more8_113953 = t276944; 
return glue({TX(14772), n3_113951, TX(14773), (truthy(name_113952) ? glue({TX(14774), name_113952, TX(14775)}) : TX(2)), more8_113953, TX(14776)});
}
// rest 169226
Value w19934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277180 = TX(767); set(self, NM(1225), t277180, SITE(184483)); t277180; });
(void)({ const double t277181 = 0.0; set(self, NM(174), Value(t277181), SITE(184484)); t277181; });
(void)({ const Value t277182 = self; ({ const Value t277183[] = {TX(767)}; invoke(t277182, NM(2355), SITE(184485), t277183, uint32_t(1)); }); });
(void)({ const bool t277186 = true; set(({ const Value t277184 = get(self, NM(605), SITE(184486)); ({ const Value t277185[] = {TX(14830)}; invoke(t277184, NM(2585), SITE(184487), t277185, uint32_t(1)); }); }), NM(1162), Value(t277186), SITE(184488)); t277186; });
(void)({ const bool t277189 = false; set(({ const Value t277187 = get(self, NM(605), SITE(184489)); ({ const Value t277188[] = {TX(14809)}; invoke(t277187, NM(2585), SITE(184490), t277188, uint32_t(1)); }); }), NM(1162), Value(t277189), SITE(184491)); t277189; });
(void)({ const Value t277192 = get(({ const Value t277190 = get(self, NM(605), SITE(184492)); ({ const Value t277191[] = {TX(14831)}; invoke(t277190, NM(2585), SITE(184493), t277191, uint32_t(1)); }); }), NM(18), SITE(184494)); ({ const Value t277193[] = {TX(5129)}; invoke(t277192, NM(2592), SITE(184495), t277193, uint32_t(1)); }); });
return undefined;
}
// code 169750
Value w19986(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_114251 = c.fn->held_()[0]; const Value p_114249 = c.fn->held_()[1];  Value c2_114257 = c[0]; 
return ({ const Value t277897 = ({ const Value t277896[] = {c2_114257}; call(G.codes_5605, undefined, t277896, uint32_t(1)); }); ({ const Value t277898[] = {Value(function(w19987, "", 1, {side8_114251, p_114249, self}, 2))}; invoke(t277897, NM(73), SITE(185114), t277898, uint32_t(1)); }); });
}
// step 170001
Value w20011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_114336 = c[0]; Value dt_114337 = c[1]; Value t278108 = c[2]; if (t278108.undef()) t278108 = Value(object()); const Value t278109 = t278108; needObject(t278109); Value t278110 = get(t278109, NM(220), SITE(185310)); if (t278110.undef()) t278110 = Value(true); Value on14_114338 = t278110; Value t278111 = get(t278109, NM(695), SITE(185311)); if (t278111.undef()) t278111 = null; Value road7_114339 = t278111; 
(void)({ const Value t278112 = self; const Value t278114 = get(t278112, NM(790), SITE(185312)); const Value t278115 = add(t278114, dt_114337); set(t278112, NM(790), t278115, SITE(185313)); t278115; });
if ((!truthy(get(get(self, NM(969), SITE(185314)), NM(220), SITE(185315))) || !truthy(get(self, NM(449), SITE(185316))))) {
{
(void)({ const Value t278116 = null; set(self, NM(38), t278116, SITE(185317)); t278116; });
return ({ const Value t278117 = self; ({ const Value t278118[] = {Value(0.0), Value(0.0)}; invoke(t278117, NM(2538), SITE(185318), t278118, uint32_t(2)); }); });
}
}
Value s2_114340 = Value(0.0); Value w_114341 = Value(0.0);
if (truthy(({ const Value t278119 = on14_114338; !truthy(t278119) ? t278119 : t_114336; }))) {
{
double g_114342 = Jround(num(({ const Value t278120 = get(t_114336, NM(38), SITE(185319)); truthy(t278120) ? t278120 : Value(0.0); })));
if ((((!equal(get(self, NM(38), SITE(185320)), null) && !equal(Value(g_114342), get(self, NM(38), SITE(185321)))) && !(g_114342 == 0.0)) && less(get(t_114336, NM(2542), SITE(185322)), Value(0.0), 1))) {
{
double hard_114345 = ({ Value t278127 = ({ const Value t278121[] = {Value(({ Value t278124 = ({ const Value t278122 = get(t_114336, NM(0), SITE(185323)); truthy(t278122) ? t278122 : Value(0.0); }); (num(t278124) / num(({ const Value t278123 = get(t_114336, NM(2006), SITE(185324)); truthy(t278123) ? t278123 : Value(7000.0); }))); }))}; call(G.clamp39_5619, undefined, t278121, uint32_t(1)); }); (num(t278127) * (0.4 + (0.6 * num(({ const Value t278125[] = {({ const Value t278126 = get(t_114336, NM(803), SITE(185325)); truthy(t278126) ? t278126 : Value(0.0); })}; call(G.clamp39_5619, undefined, t278125, uint32_t(1)); }))))); });
(void)({ const Value t278128 = self; ({ const Value t278129[] = {Value((55.0 + (40.0 * hard_114345))), Value((0.22 + (0.5 * hard_114345))), Value((0.15 + (0.3 * hard_114345)))}; invoke(t278128, NM(1075), SITE(185326), t278129, uint32_t(3)); }); });
}
}
(void)({ const double t278130 = g_114342; set(self, NM(38), Value(t278130), SITE(185327)); t278130; });
bool go4_114343 = (equal(get(t_114336, NM(1913), SITE(185328)), Value(2.0)) && !equal(get(self, NM(1913), SITE(185329)), Value(2.0)));
(void)({ const Value t278131 = get(t_114336, NM(1913), SITE(185330)); set(self, NM(1913), t278131, SITE(185331)); t278131; });
if (go4_114343) {
(void)({ const Value t278132 = self; ({ const Value t278133[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t278132, NM(1075), SITE(185332), t278133, uint32_t(3)); }); });
}
(void)({ const Value t278134 = ({ const Value t278136 = self; ({ const Value t278137[] = {t_114336, dt_114337, road7_114339}; invoke(t278136, NM(4308), SITE(185333), t278137, uint32_t(3)); }); }); const Value t278135 = listOf(t278134); s2_114340 = element(t278135, 0.0); w_114341 = element(t278135, 1.0); t278134; });
(void)({ const Value t278140 = (less(({ Value t278139 = s2_114340; add(t278139, w_114341); }), Value(0.1), 1) ? add(get(self, NM(282), SITE(185334)), dt_114337) : Value(Jmax(0.0, ({ Value t278138 = get(self, NM(282), SITE(185335)); (num(t278138) - (num(dt_114337) * 2.0)); })))); set(self, NM(282), t278140, SITE(185336)); t278140; });
double k_114344 = (1.0 - (0.45 * num(({ const Value t278141[] = {Value(((num(get(self, NM(282), SITE(185337))) - 1.5) / 3.0))}; call(G.clamp39_5619, undefined, t278141, uint32_t(1)); }))));
(void)(s2_114340 = Value((num(s2_114340) * k_114344)));
(void)(w_114341 = Value((num(w_114341) * k_114344)));
}
} else {
(void)({ const Value t278142 = null; set(self, NM(38), t278142, SITE(185338)); t278142; });
}
(void)({ const Value t278145 = ({ const Value t278143 = get(self, NM(1985), SITE(185339)); ({ const Value t278144[] = {Value(function(w20012, "", 1, {self}, 2))}; invoke(t278143, NM(70), SITE(185340), t278144, uint32_t(1)); }); }); set(self, NM(1985), t278145, SITE(185341)); t278145; });
for (Walk t278146(get(self, NM(1985), SITE(185342))); t278146.next();) { Value h4_114347 = t278146.now();
if (({ Value t278147 = get(h4_114347, NM(60), SITE(185343)); less(t278147, get(self, NM(790), SITE(185344)), 2); })) {
{
(void)(s2_114340 = Value(({ Value t278148 = s2_114340; Jmax(num(t278148), num(get(h4_114347, NM(103), SITE(185345)))); })));
(void)(w_114341 = Value(({ Value t278149 = w_114341; Jmax(num(t278149), num(get(h4_114347, NM(4), SITE(185346)))); })));
}
}
}
(void)({ const Value t278150 = self; ({ const Value t278151[] = {({ const Value t278152[] = {Value(({ Value t278153 = s2_114340; (num(t278153) * num(get(self, NM(449), SITE(185347)))); }))}; call(G.clamp39_5619, undefined, t278152, uint32_t(1)); }), ({ const Value t278154[] = {Value(({ Value t278155 = w_114341; (num(t278155) * num(get(self, NM(449), SITE(185348)))); }))}; call(G.clamp39_5619, undefined, t278154, uint32_t(1)); })}; invoke(t278150, NM(2538), SITE(185349), t278151, uint32_t(2)); }); });
return undefined;
}
// add 170614
Value w20041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_114536 = c[0]; Value q2_114537 = c[1]; 
if (truthy(({ const Value t278785 = ({ const Value t278784 = get(self, NM(4006), SITE(185976)); truthy(t278784) ? t278784 : ({ const Value t278782 = get(self, NM(1630), SITE(185977)); ({ const Value t278783[] = {no_114536}; invoke(t278782, NM(84), SITE(185978), t278783, uint32_t(1)); }); }); }); truthy(t278785) ? t278785 : Value(less(lengthOf(get(self, NM(117), SITE(185979)), SITE(185980)), Value(60.0), 3)); }))) {
return null;
}
Value T6_114538 = get(self, NM(790), SITE(185981)); Value k_114539 = (truthy(({ const Value t278790 = ({ const Value t278786[] = {get(q2_114537, NM(152), SITE(185983))}; call(G.isCar_1596, undefined, t278786, uint32_t(1)); }); !truthy(t278790) ? t278790 : ({ const bool t278789 = (!equal(get(q2_114537, NM(152), SITE(185984)), TX(176)) && !equal(get(q2_114537, NM(152), SITE(185985)), TX(185))); t278789 ? Value(t278789) : ({ const Value t278787 = G.REAR3_5649; ({ const Value t278788[] = {get(q2_114537, NM(148), SITE(185986))}; invoke(t278787, NM(72), SITE(185987), t278788, uint32_t(1)); }); }); }); })) ? get(q2_114537, NM(152), SITE(185982)) : TX(139)); Value rear2_114540 = ((equal(k_114539, TX(176)) || equal(k_114539, TX(185))) ? get(q2_114537, NM(148), SITE(185988)) : TX(2));
(void)({ const Value t278791 = Value(array()); set(T6_114538, NM(117), t278791, SITE(185989)); t278791; });
Value s2_114541 = ({ const Value t278792[] = {get(q2_114537, NM(103), SITE(185990)), Value((num(get(get(self, NM(1561), SITE(185991)), NM(486), SITE(185992))) - 500.0)), add(({ Value t278793 = get(get(self, NM(1561), SITE(185993)), NM(486), SITE(185994)); add(t278793, get(get(self, NM(1561), SITE(185995)), NM(85), SITE(185996))); }), Value(4000.0))}; call(G.clamp4_264, undefined, t278792, uint32_t(3)); }); Value o_114542 = ({ const Value t278794 = T6_114538; ({ const Value t278795[] = {s2_114541, Value(1.0), ({ const Value t278796 = get(T6_114538, NM(4), SITE(185997)); ({ const Value t278797[] = {s2_114541, Value(12.0)}; invoke(t278796, NM(81), SITE(185998), t278797, uint32_t(2)); }); }), Value(0.0), null, listed({k_114539, Value(1.0), Value(1.0), null}), Value(function(w20042, "", 1, {rear2_114540, k_114539, q2_114537}, 2))}; invoke(t278794, NM(307), SITE(185999), t278795, uint32_t(7)); }); });
if (!truthy(o_114542)) {
return null;
}
(void)({ const Value t278800 = (truthy(({ const Value t278798 = G.LOAD_5650; ({ const Value t278799[] = {get(q2_114537, NM(818), SITE(186001))}; invoke(t278798, NM(72), SITE(186002), t278799, uint32_t(1)); }); })) ? get(q2_114537, NM(818), SITE(186000)) : null); set(o_114542, NM(818), t278800, SITE(186003)); t278800; });
(void)({ const Value t278801 = no_114536; set(o_114542, NM(80), t278801, SITE(186004)); t278801; });
(void)({ const Value t278802 = global(NM(50), SITE(186005)); ({ const Value t278803[] = {o_114542, made(SHAPE(2787), {no_114536, Value(true), get(q2_114537, NM(8), SITE(186006)), Value(0.0), get(q2_114537, NM(4), SITE(186007)), get(q2_114537, NM(2011), SITE(186008)), Value(0.0), s2_114541, get(q2_114537, NM(8), SITE(186009)), Value((({ Value t278805 = get(q2_114537, NM(8), SITE(186011)); less(t278805, Value((G.LANE_288 / 2.0)), 1); }) ? Jround(({ Value t278804 = get(q2_114537, NM(8), SITE(186010)); (num(t278804) / G.LANE_288); })) : 0.0)), get(q2_114537, NM(8), SITE(186012)), get(q2_114537, NM(296), SITE(186013)), Value(0.0), get(q2_114537, NM(296), SITE(186014)), Value(0.0), Value(0.0), Value(0.0), Value(30.0), get(q2_114537, NM(296), SITE(186015)), get(self, NM(502), SITE(186016))})}; invoke(t278802, NM(55), SITE(186017), t278803, uint32_t(2)); }); });
(void)({ const Value t278806[] = {o_114542, s2_114541, get(q2_114537, NM(8), SITE(186018)), get(q2_114537, NM(296), SITE(186019))}; call(G.blank3_5645, undefined, t278806, uint32_t(4)); });
(void)({ const Value t278807 = get(self, NM(1630), SITE(186020)); ({ const Value t278808[] = {no_114536, o_114542}; invoke(t278807, NM(76), SITE(186021), t278808, uint32_t(2)); }); });
(void)({ const Value t278809 = get(self, NM(117), SITE(186022)); ({ const Value t278810[] = {o_114542}; invoke(t278809, NM(2), SITE(186023), t278810, uint32_t(1)); }); });
return o_114542;
}
// function 171247
Value w20095(const Call& c) { (void)c;     Value n3_114750 = c[0]; Value x_114751 = c[1]; 
return add(n3_114750, get(x_114751, NM(2187), SITE(186902)));
}
// ok 172875
Value w20382(const Call& c) { (void)c;     Value q2_115027 = c[0]; 
return Value(equal(get(get(q2_115027, NM(997), SITE(187291)), NM(126), SITE(187292)), Value(0.0)));
}
// function 173113
Value w20397(const Call& c) { (void)c;     Value x_115044 = c[0]; Value y_115045 = c[1]; 
return add(x_115044, y_115045);
}
// text 174066
Value w20616(const Call& c) { (void)c;      
return TX(15985);
}
// title 174068
Value w20622(const Call& c) { (void)c;      
return TX(15988);
}
// unhorn 174476
Value w20698(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115554 = c[0]; Value id_115555 = c[1]; 
(void)({ const Value t280905[] = {s2_115554}; call(G.free2_5916, undefined, t280905, uint32_t(1)); });
Value c2_115556 = ({ const Value t280906[] = {s2_115554, id_115555}; call(G.own8_5843, undefined, t280906, uint32_t(2)); });
(void)({ const Value t280907[] = {({ const Value t280913 = ({ const Value t280910 = ({ const Value t280909 = c2_115556; !truthy(t280909) ? t280909 : ({ const Value t280908[] = {c2_115556}; call(G.hornOf_5856, undefined, t280908, uint32_t(1)); }); }); !truthy(t280910) ? t280910 : Value(!truthy(get(c2_115556, NM(2147), SITE(188151)))); }); !truthy(t280913) ? t280913 : Value(({ Value t280912 = get(c2_115556, NM(143), SITE(188152)); less(t280912, ({ const Value t280911[] = {s2_115554}; call(G.stamp2_5842, undefined, t280911, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5915, undefined, t280907, uint32_t(2)); });
(void)({ const Value t280916 = ({ const Value t280915 = s2_115554; Value t280914 = get(t280915, NM(3418), SITE(188153)); if (!truthy(t280914)) { t280914 = Value(array()); set(t280915, NM(3418), t280914, SITE(188154)); } t280914; }); ({ const Value t280917[] = {get(c2_115556, NM(1012), SITE(188155))}; invoke(t280916, NM(2), SITE(188156), t280917, uint32_t(1)); }); });
(void)({ const double t280918 = 0.0; set(c2_115556, NM(1012), Value(t280918), SITE(188157)); t280918; });
return undefined;
}
// function 174610
Value w20714(const Call& c) { (void)c;   const Value keep4_115607 = c.fn->held_()[0];  Value c2_115611 = c[0]; 
return ({ const Value t281122 = get(c2_115611, NM(2336), SITE(188267)); truthy(t281122) ? t281122 : Value((equal(c2_115611, keep4_115607) && (f5776(keep4_115607) < 1500.0))); });
}
// go 176135
Value w20831(const Call& c) { (void)c;     Value label2_115868 = c[0]; Value to2_115869 = c[1]; Value t281903 = c[2]; if (t281903.undef()) t281903 = Value(object()); Value x_115870 = t281903; 
return ({ Obj* t281904 = object(4); t281904->put(NM(2183), label2_115868); t281904->put(NM(428), to2_115869); t281904->put(NM(742), TX(2)); copyInto(t281904, x_115870); Value{t281904}; });
}
// function 176169
Value w20849(const Call& c) { (void)c;     Value m3_115905 = c[0]; 
return ({ const Value t282078 = get(m3_115905, NM(2343), SITE(189170)); !t282078.none() ? t282078 : Value(0.0); });
}
// function 176172
Value w20856(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115912 = c[0]; 
return ({ const Value t282093[] = {get(c2_115912, NM(495), SITE(189191))}; call(G.roadable_5815, undefined, t282093, uint32_t(1)); });
}
// function 176300
Value w20933(const Call& c) { Globals& G = *now_; (void)c;     Value v_116070 = c[0]; 
return ({ const Value t282986[] = {v_116070, Value(3.0)}; call(G.sec5_5730, undefined, t282986, uint32_t(2)); });
}
// paint 176321
Value w20940(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116084 = c[0]; Value id_116085 = c[1]; 
Value c2_116086 = ({ const Value t283027[] = {s2_116084, id_116085}; call(G.own8_5843, undefined, t283027, uint32_t(2)); });
if (!truthy(c2_116086)) {
return ({ const Value t283028 = G.V4_5993; ({ const Value t283029[] = {s2_116084}; invoke(t283028, NM(2342), SITE(190109), t283029, uint32_t(1)); }); });
}
Value now4_116087 = ({ const Value t283030[] = {c2_116086}; call(G.coatOf2_5818, undefined, t283030, uint32_t(1)); });
return made(SHAPE(2895), {TX(557), TX(16599), glue({({ const Value t283031[] = {get(c2_116086, NM(495), SITE(190110))}; call(G.The_5750, undefined, t283031, uint32_t(1)); }), TX(16027), ({ const Value t283033 = get(({ const Value t283032[] = {get(c2_116086, NM(495), SITE(190111)), now4_116087}; call(G.paintOf_378, undefined, t283032, uint32_t(2)); }), NM(126), SITE(190112)); invoke(t283033, NM(2207), SITE(190113), nullptr, uint32_t(0)); }), TX(16600)}), get(c2_116086, NM(495), SITE(190114)), now4_116087, listed({TX(637), get(c2_116086, NM(80), SITE(190115))}), listed({made(SHAPE(2896), {get(c2_116086, NM(495), SITE(190116)), TX(16601), ({ const Value t283035 = ({ Value t283034 = G.PAINTS_371; element(t283034, get(c2_116086, NM(495), SITE(190117))); }); ({ const Value t283036[] = {Value(function(w20942, "", 2, {c2_116086, now4_116087, s2_116084}, 2))}; invoke(t283035, NM(16), SITE(190118), t283036, uint32_t(1)); }); })}), made(SHAPE(2896), {get(c2_116086, NM(495), SITE(190119)), TX(16602), ({ const Value t283039 = ({ const Value t283037 = global(NM(50), SITE(190120)); ({ const Value t283038[] = {G.WILD_374}; invoke(t283037, NM(71), SITE(190121), t283038, uint32_t(1)); }); }); ({ const Value t283040[] = {Value(function(w20943, "", 1, {c2_116086, now4_116087, s2_116084}, 2))}; invoke(t283039, NM(16), SITE(190122), t283040, uint32_t(1)); }); })}), made(SHAPE(2896), {get(c2_116086, NM(495), SITE(190123)), TX(16603), ({ const Value t283041 = G.PLAIN2_376; ({ const Value t283042[] = {Value(function(w20944, "", 1, {c2_116086, now4_116087, s2_116084}, 2))}; invoke(t283041, NM(16), SITE(190124), t283042, uint32_t(1)); }); })})})});
}
// wayResult 176473
Value w21013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116217 = c[0]; Value t_116218 = c[1]; 
Value h4_116219 = get(({ const Value t283412 = get(self, NM(3866), SITE(190550)); invoke(t283412, NM(3860), SITE(190551), nullptr, uint32_t(0)); }), NM(2539), SITE(190552)); Value N8_116220 = ({ Value t283414; t283414 = ({ const Value t283415 = h4_116219; if (t283415.none()) goto L283413; get(t283415, NM(219), SITE(190553)); }); L283413: t283414; });
if ((!truthy(N8_116220) || !truthy(({ const Value t283416 = listed({TX(2896), TX(2895)}); ({ const Value t283417[] = {get(N8_116220, NM(1913), SITE(190554))}; invoke(t283416, NM(443), SITE(190555), t283417, uint32_t(1)); }); })))) {
return null;
}
Value q2_116221 = get(N8_116220, NM(2086), SITE(190556)); Value ids2_116222 = ({ const Value t283419 = ({ const Value t283418 = get(r4_116217, NM(2599), SITE(190557)); truthy(t283418) ? t283418 : Value(array()); }); ({ const Value t283420[] = {Value(function(w21014, "", 2, {h4_116219}, 2))}; invoke(t283419, NM(16), SITE(190558), t283420, uint32_t(1)); }); });
Value rows6_116224 = (truthy(q2_116221) ? ({ const Value t283421 = get(q2_116221, NM(855), SITE(190559)); ({ const Value t283422[] = {Value(function(w21017, "", 1, {ids2_116222}, 2))}; invoke(t283421, NM(16), SITE(190560), t283422, uint32_t(1)); }); }) : Value(array()));
return made(SHAPE(2914), {(truthy(q2_116221) ? get(q2_116221, NM(1140), SITE(190561)) : get(N8_116220, NM(267), SITE(190562))), get(N8_116220, NM(267), SITE(190563)), (truthy(q2_116221) ? get(q2_116221, NM(143), SITE(190564)) : TX(3301)), (truthy(q2_116221) ? get(q2_116221, NM(502), SITE(190565)) : null), (truthy(q2_116221) ? get(q2_116221, NM(13), SITE(190566)) : Value(0.0)), (truthy(q2_116221) ? get(q2_116221, NM(2034), SITE(190567)) : get(N8_116220, NM(2034), SITE(190568))), (truthy(q2_116221) ? get(q2_116221, NM(1985), SITE(190569)) : Value(0.0)), get(N8_116220, NM(2267), SITE(190570)), Value((Jmax(0.0, ({ Value t283423 = get(get(h4_116219, NM(1831), SITE(190571)), NM(85), SITE(190572)); (num(t283423) - num(get(N8_116220, NM(12), SITE(190573)))); })) / 1000.0)), get(r4_116217, NM(2262), SITE(190574)), get(t_116218, NM(2001), SITE(190575)), get(t_116218, NM(2008), SITE(190576)), get(t_116218, NM(1845), SITE(190577)), Value((less(get(t_116218, NM(2153), SITE(190578)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_116218, NM(2259), SITE(190579)), Value(0.0), 1)), get(r4_116217, NM(476), SITE(190580)), rows6_116224});
}
// function 177348
Value w21088(const Call& c) { (void)c;   const Value c2_116400 = c.fn->held_()[0];  Value p_116401 = c[0]; 
return ({ Value t283999 = get(c2_116400, NM(103), SITE(191315)); f6021(p_116401, Value(1.3), Value(0.95), t283999, get(c2_116400, NM(174), SITE(191316)), TX(3122)); });
}
// draw 177485
Value w21130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116479 = c[0]; Value V5_116480 = c[1]; Value t284174 = c[2]; if (t284174.undef()) t284174 = Value(object()); Value s2_116481 = t284174; 
if (truthy(get(s2_116481, NM(1802), SITE(191527)))) {
return ({ const Value t284175 = self; ({ const Value t284176[] = {x_116479, V5_116480, s2_116481}; invoke(t284175, NM(3854), SITE(191528), t284176, uint32_t(3)); }); });
}
Value sc_116482 = get(self, NM(1249), SITE(191529)); Value v_116483 = ({ Obj* t284177 = object(2); copyInto(t284177, V5_116480); t284177->put(NM(8), Value(({ Value t284180 = get(V5_116480, NM(8), SITE(191530)); (num(t284180) - ({ Value t284179 = ({ const Value t284178 = get(s2_116481, NM(145), SITE(191531)); truthy(t284178) ? t284178 : Value(0.0); }); (num(t284179) * num(get(V5_116480, NM(152), SITE(191532)))); })); }))); Value{t284177}; }); Value k_116484 = get(V5_116480, NM(152), SITE(191533)); Value i_116485 = get(self, NM(495), SITE(191534)); Value L5_116486 = get(sc_116482, NM(1067), SITE(191535));
(void)({ const Value t284181 = get(get(sc_116482, NM(3459), SITE(191536)), NM(166), SITE(191537)); set(sc_116482, NM(166), t284181, SITE(191538)); t284181; });
(void)({ const Value t284183 = ({ const Value t284182 = get(s2_116481, NM(557), SITE(191539)); truthy(t284182) ? t284182 : Value(0.0); }); set(sc_116482, NM(557), t284183, SITE(191540)); t284183; });
(void)({ const Value t284184 = null; set(sc_116482, NM(2269), t284184, SITE(191541)); t284184; });
(void)({ const Value t284186 = (truthy(get(s2_116481, NM(294), SITE(191543))) ? Value(0.0) : ({ const Value t284185 = get(s2_116481, NM(164), SITE(191542)); truthy(t284185) ? t284185 : Value(0.0); })); set(sc_116482, NM(164), t284186, SITE(191544)); t284186; });
(void)({ const Value t284188 = ({ const Value t284187 = get(s2_116481, NM(1078), SITE(191545)); truthy(t284187) ? t284187 : Value(0.0); }); set(sc_116482, NM(3763), t284188, SITE(191546)); t284188; });
(void)({ Value t284190 = get(sc_116482, NM(2040), SITE(191548)); ({ const bool t284189 = !!truthy(get(s2_116481, NM(362), SITE(191547))); set(t284190, NM(362), Value(t284189), SITE(191549)); t284189; }); });
(void)({ const bool t284191 = equal(get(s2_116481, NM(362), SITE(191550)), Value(2.0)); set(sc_116482, NM(281), Value(t284191), SITE(191551)); t284191; });
(void)({ Value t284194 = get(sc_116482, NM(2040), SITE(191553)); ({ const Value t284193 = ({ const Value t284192 = get(s2_116481, NM(380), SITE(191552)); truthy(t284192) ? t284192 : Value(0.0); }); set(t284194, NM(380), t284193, SITE(191554)); t284193; }); });
(void)({ Value t284197 = get(sc_116482, NM(2040), SITE(191556)); ({ const Value t284196 = ({ const Value t284195 = get(s2_116481, NM(3751), SITE(191555)); truthy(t284195) ? t284195 : Value(0.0); }); set(t284197, NM(3751), t284196, SITE(191557)); t284196; }); });
(void)({ Value t284200 = get(sc_116482, NM(2040), SITE(191559)); ({ const Value t284199 = ({ const Value t284198 = get(s2_116481, NM(735), SITE(191558)); truthy(t284198) ? t284198 : Value(0.0); }); set(t284200, NM(735), t284199, SITE(191560)); t284199; }); });
(void)({ Value t284203 = get(sc_116482, NM(2040), SITE(191562)); ({ const Value t284202 = ({ const Value t284201 = get(s2_116481, NM(2449), SITE(191561)); truthy(t284201) ? t284201 : Value(0.0); }); set(t284203, NM(2449), t284202, SITE(191563)); t284202; }); });
(void)({ Value t284206 = get(sc_116482, NM(2040), SITE(191565)); ({ const Value t284205 = ({ const Value t284204 = get(s2_116481, NM(374), SITE(191564)); truthy(t284204) ? t284204 : Value(0.0); }); set(t284206, NM(374), t284205, SITE(191566)); t284205; }); });
(void)({ const double t284207 = 1.0; set(sc_116482, NM(702), Value(t284207), SITE(191567)); t284207; });
(void)({ const bool t284208 = !!truthy(get(s2_116481, NM(294), SITE(191568))); set(sc_116482, NM(3823), Value(t284208), SITE(191569)); t284208; });
(void)({ const bool t284209 = !!truthy(get(s2_116481, NM(172), SITE(191570))); set(sc_116482, NM(172), Value(t284209), SITE(191571)); t284209; });
(void)({ const Value t284210 = sc_116482; ({ const Value t284211[] = {x_116479, v_116483, made(SHAPE(2927), {({ const Value t284212[] = {i_116485, get(self, NM(1227), SITE(191572))}; call(G.paintOf_378, undefined, t284212, uint32_t(2)); }), get(s2_116481, NM(442), SITE(191573)), get(s2_116481, NM(430), SITE(191574)), Value(!!truthy(get(s2_116481, NM(98), SITE(191575)))), ({ const Value t284213 = get(s2_116481, NM(448), SITE(191576)); truthy(t284213) ? t284213 : Value(0.0); }), ({ const Value t284215 = ({ const Value t284214 = get(s2_116481, NM(723), SITE(191577)); !t284214.none() ? t284214 : get(s2_116481, NM(374), SITE(191578)); }); !t284215.none() ? t284215 : Value(0.0); })})}; invoke(t284210, NM(1141), SITE(191579), t284211, uint32_t(3)); }); });
(void)({ Value t284219 = get(sc_116482, NM(2068), SITE(191582)); ({ const Value t284218 = ({ Value t284217 = get(sc_116482, NM(2068), SITE(191580)); ({ const Value t284216 = ({ 0.0; undefined; }); set(t284217, NM(430), t284216, SITE(191581)); t284216; }); }); set(t284219, NM(442), t284218, SITE(191583)); t284218; }); });
if (truthy(({ const Value t284220 = get(s2_116481, NM(294), SITE(191584)); !truthy(t284220) ? t284220 : L5_116486; }))) {
{
Value q2_116487 = (truthy(get(get(self, NM(127), SITE(191587)), NM(148), SITE(191588))) ? get(L5_116486, NM(408), SITE(191585)) : get(L5_116486, NM(164), SITE(191586)));
if (less(({ Value t284222; t284222 = ({ const Value t284223 = q2_116487; if (t284223.none()) goto L284221; lengthOf(t284223, SITE(191589)); }); L284221: t284222; }), Value(2.0), 1)) {
{
(void)({ const Value t284224 = x_116479; invoke(t284224, NM(35), SITE(191590), nullptr, uint32_t(0)); });
(void)({ const Value t284226 = ({ const Value t284225 = TX(225); set(x_116479, NM(325), t284225, SITE(191591)); t284225; }); set(x_116479, NM(303), t284226, SITE(191592)); t284226; });
(void)({ const Value t284227 = TX(404); set(x_116479, NM(289), t284227, SITE(191593)); t284227; });
(void)({ const double t284228 = Jmax(2.0, (0.06 * num(k_116484))); set(x_116479, NM(290), Value(t284228), SITE(191594)); t284228; });
(void)({ const Value t284229 = x_116479; invoke(t284229, NM(119), SITE(191595), nullptr, uint32_t(0)); });
(void)({ const Value t284230 = q2_116487; ({ const Value t284231[] = {Value(function(w21131, "", 2, {q2_116487, x_116479, v_116483, sc_116482, k_116484}, 2))}; invoke(t284230, NM(21), SITE(191596), t284231, uint32_t(1)); }); });
(void)({ const Value t284232 = x_116479; invoke(t284232, NM(291), SITE(191597), nullptr, uint32_t(0)); });
(void)({ const Value t284233 = x_116479; invoke(t284233, NM(40), SITE(191598), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t284234 = less(get(s2_116481, NM(524), SITE(191599)), Value(0.01), 1); t284234 ? Value(t284234) : get(s2_116481, NM(146), SITE(191600)); }))) {
(void)({ const Value t284235 = self; ({ const Value t284236[] = {x_116479, v_116483, k_116484, s2_116481}; invoke(t284235, NM(1192), SITE(191601), t284236, uint32_t(4)); }); });
}
if (truthy(get(s2_116481, NM(442), SITE(191602)))) {
{
Value p_116490 = ({ const Value t284237[] = {x_116479, k_116484}; construct(G.Pen2_2417, t284237, uint32_t(2)); });
for (Walk t284238(get(s2_116481, NM(442), SITE(191603))); t284238.next();) { Value n3_116491 = t284238.now();
{
Value w_116492 = element(get(element(G.ART2_708, i_116485), NM(236), SITE(191604)), n3_116491);
(void)({ const Value t284239 = p_116490; ({ const Value t284240[] = {({ const Value t284241 = v_116483; ({ const Value t284242[] = {({ Value t284243 = get(w_116492, NM(7), SITE(191605)); add(t284243, get(sc_116482, NM(321), SITE(191606))); })}; invoke(t284241, NM(477), SITE(191607), t284242, uint32_t(1)); }); }), Value(({ Value t284244 = get(v_116483, NM(8), SITE(191608)); (num(t284244) - (num(get(w_116492, NM(8), SITE(191609))) * num(k_116484))); })), Value(function(w21132, "", 1, {w_116492, i_116485, s2_116481, n3_116491, self}, 2))}; invoke(t284239, NM(81), SITE(191610), t284240, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// coated 177528
Value w21133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116494 = c[0]; Value V5_116495 = c[1]; Value s2_116496 = c[2]; 
Value q2_116497 = get(s2_116496, NM(1802), SITE(191623)); Value to2_116498 = get(self, NM(1227), SITE(191624)); Value rest5_116499 = ({ Obj* t284260 = object(2); copyInto(t284260, s2_116496); t284260->put(NM(1802), null); Value{t284260}; }); Value M7_116500 = ({ const Value t284265 = get(q2_116497, NM(1054), SITE(191625)); !truthy(t284265) ? t284265 : ({ Value t284262; t284262 = ({ const Value t284263 = x_116494; const Value t284264 = get(t284263, NM(548), SITE(191626)); if (t284264.none()) goto L284261; call(t284264, t284263, nullptr, uint32_t(0)); }); L284261: t284262; }); }); Value k_116501 = get(V5_116495, NM(152), SITE(191627)); Value X_116502 = ({ const Value t284266 = V5_116495; ({ const Value t284267[] = {get(get(self, NM(1249), SITE(191628)), NM(321), SITE(191629))}; invoke(t284266, NM(477), SITE(191630), t284267, uint32_t(1)); }); });
if (truthy(get(q2_116497, NM(1054), SITE(191631)))) {
{
(void)({ const Value t284268 = get(q2_116497, NM(123), SITE(191632)); set(self, NM(1227), t284268, SITE(191633)); t284268; });
(void)({ const Value t284269 = self; ({ const Value t284270[] = {x_116494, V5_116495, rest5_116499}; invoke(t284269, NM(451), SITE(191634), t284270, uint32_t(3)); }); });
(void)({ const Value t284271 = to2_116498; set(self, NM(1227), t284271, SITE(191635)); t284271; });
}
} else {
(void)({ const Value t284272 = self; ({ const Value t284273[] = {x_116494, V5_116495, rest5_116499}; invoke(t284272, NM(451), SITE(191636), t284273, uint32_t(3)); }); });
}
if (truthy(({ const Value t284274 = M7_116500; !truthy(t284274) ? t284274 : lengthOf(get(q2_116497, NM(1054), SITE(191637)), SITE(191638)); }))) {
{
Value W9_116503 = get(get(x_116494, NM(1623), SITE(191639)), NM(29), SITE(191640)); Value H7_116504 = get(get(x_116494, NM(1623), SITE(191641)), NM(42), SITE(191642)); Value page4_116505 = Value(function(w21134, "page4", 1, {W9_116503, H7_116504, M7_116500, self}, 2)); Value a2_116506 = ({ const Value t284275[] = {Value(0.0)}; call(page4_116505, undefined, t284275, uint32_t(1)); }); Value b_116507 = ({ const Value t284276[] = {Value(1.0)}; call(page4_116505, undefined, t284276, uint32_t(1)); });
(void)({ const Value t284277 = self; ({ const Value t284278[] = {a2_116506, V5_116495, rest5_116499}; invoke(t284277, NM(451), SITE(191643), t284278, uint32_t(3)); }); });
(void)({ const Value t284279 = TX(15); set(b_116507, NM(27), t284279, SITE(191644)); t284279; });
(void)({ const double t284280 = 0.34; set(b_116507, NM(30), Value(t284280), SITE(191645)); t284280; });
for (Walk t284281(get(q2_116497, NM(1054), SITE(191646))); t284281.next();) { const Value t284282 = listOf(t284281.now()); Value x02_116510 = element(t284282, 0.0); Value x12_116511 = element(t284282, 1.0); Value y02_116512 = element(t284282, 2.0); Value y12_116513 = element(t284282, 3.0);
{ double n3_116514 = 0.0;
for (; (n3_116514 < 8.0); (n3_116514 = (n3_116514 + 1.0))) {
{
double e_116515 = (((n3_116514 - 5.0) * 0.022) * num(k_116501));
(void)({ const Value t284284 = b_116507; ({ const Value t284285[] = {Value((num(add(X_116502, Value((num(x02_116510) * num(k_116501))))) - e_116515)), Value((({ Value t284286 = get(V5_116495, NM(8), SITE(191647)); (num(t284286) - (num(y12_116513) * num(k_116501))); }) - e_116515)), Value((((num(x12_116511) - num(x02_116510)) * num(k_116501)) + (2.0 * e_116515))), Value((((num(y12_116513) - num(y02_116512)) * num(k_116501)) + (2.0 * e_116515)))}; invoke(t284284, NM(46), SITE(191648), t284285, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t284287 = a2_116506; ({ const Value t284288[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t284287, NM(118), SITE(191649), t284288, uint32_t(6)); }); });
(void)({ const Value t284289 = TX(2068); set(a2_116506, NM(517), t284289, SITE(191650)); t284289; });
(void)({ const Value t284290 = a2_116506; ({ const Value t284291[] = {get(b_116507, NM(1623), SITE(191651)), Value(0.0), Value(0.0)}; invoke(t284290, NM(47), SITE(191652), t284291, uint32_t(3)); }); });
(void)({ const Value t284292 = x_116494; invoke(t284292, NM(35), SITE(191653), nullptr, uint32_t(0)); });
(void)({ const Value t284293 = x_116494; ({ const Value t284294[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t284293, NM(118), SITE(191654), t284294, uint32_t(6)); }); });
(void)({ const Value t284295 = x_116494; ({ const Value t284296[] = {get(a2_116506, NM(1623), SITE(191655)), Value(0.0), Value(0.0)}; invoke(t284295, NM(47), SITE(191656), t284296, uint32_t(3)); }); });
(void)({ const Value t284297 = x_116494; invoke(t284297, NM(40), SITE(191657), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_116497, NM(1063), SITE(191658)))) {
(void)({ const Value t284298 = self; ({ const Value t284299[] = {x_116494, V5_116495, get(q2_116497, NM(1063), SITE(191659))}; invoke(t284298, NM(1063), SITE(191660), t284299, uint32_t(3)); }); });
}
return undefined;
}
// function 177888
Value w21164(const Call& c) { (void)c;     Value c2_116629 = c[0]; 
if (truthy(get(get(c2_116629, NM(103), SITE(191932)), NM(4377), SITE(191933)))) {
return undefined;
}
(void)({ const Value t284615 = c2_116629; ({ const Value t284616[] = {TX(1366), Value(function(w21165, "", 1, {c2_116629}, 2))}; invoke(t284615, NM(2444), SITE(191934), t284616, uint32_t(2)); }); });
return undefined;
}
// swing2 177971
Value w21181(const Call& c) { (void)c;     Value t_116665 = c[0]; Value from4_116666 = c[1]; 
return Value((-std::cos(((num(t_116665) - num(from4_116666)) * 9.0))));
}
// strokes2 177977
Value w21183(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116671 = c[0]; Value b_116672 = c[1]; 
Value l_116673 = Value(array());
{ double q2_116674 = (M_PI / 18.0);
for (; ({ double t284688 = q2_116674; (t284688 < (num(b_116672) - 0.25)); }); (void)(q2_116674 = ({ double t284686 = q2_116674; (t284686 + G.TICK2_6048); }))) {
if (less(Value(q2_116674), a2_116671, 3)) {
(void)({ const Value t284689 = l_116673; ({ const Value t284690[] = {Value(q2_116674)}; invoke(t284689, NM(2), SITE(192015), t284690, uint32_t(1)); }); });
}
} }
return l_116673;
}
// act 178047
Value w21209(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_8369;
}
// lathe 178057
Value w21219(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_6096;
}
// function 178215
Value w21247(const Call& c) { (void)c;   Box* s2_116746 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116746->v = Value(Jmod((num(s2_116746->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 178836
Value w21300(const Call& c) { (void)c;     Value c2_116912 = c[0]; 
return ({ const Value t285313 = c2_116912; ({ const Value t285314[] = {TX(4257), Value(function(w21301, "", 1, {c2_116912}, 2))}; invoke(t285313, NM(2444), SITE(192402), t285314, uint32_t(2)); }); });
}
// weeks 178938
Value w21325(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116990 = c[0]; Value s2_116991 = c[1]; Value L5_116992 = c[2]; 
return made(SHAPE(2935), {Value((1.0 + Jmod(num(s2_116991), 5.0))), Value(Jmod(num(s2_116991), num(lengthOf(G.SAID_6105, SITE(192537))))), Value(Jmod(((num(s2_116991) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_116991), 20.0))), Value((1.0 + Jmod(num(s2_116991), 14.0))), ({ Value t285456 = listed({TX(2), TX(16917), TX(4615), TX(16918), TX(16919), TX(2)}); element(t285456, Jmod(num(s2_116991), 6.0)); })});
}
// function 179018
Value w21333(const Call& c) { (void)c;     const Value t285529 = listOf(c[0]); Value t_117018 = element(t285529, 0.0); Value w_117019 = element(t285529, 1.0); Value q2_117020 = element(t285529, 2.0); 
return listed({t_117018, (equal(w_117019, TX(3160)) ? TX(3159) : (equal(w_117019, TX(1399)) ? TX(3636) : w_117019)), q2_117020});
}
// homeOf 179833
Value w21484(const Call& c) { (void)c;     Value s2_117276 = c[0]; 
return made(SHAPE(2954), {Value(Jround(num(({ const Value t286181 = get(s2_117276, NM(260), SITE(193139)); !t286181.none() ? t286181 : Value(25.0); })))), ({ Obj* t286182 = object(1); copyInto(t286182, get(s2_117276, NM(38), SITE(193140))); Value{t286182}; }), lengthOf(({ const Value t286183 = get(s2_117276, NM(2293), SITE(193141)); truthy(t286183) ? t286183 : Value(array()); }), SITE(193142)), lengthOf(({ const Value t286184 = global(NM(50), SITE(193143)); ({ const Value t286185[] = {({ const Value t286186 = get(s2_117276, NM(1219), SITE(193144)); truthy(t286186) ? t286186 : Value(object()); })}; invoke(t286184, NM(112), SITE(193145), t286185, uint32_t(1)); }); }), SITE(193146)), ({ const Value t286191 = ({ const Value t286190 = ({ Value t286188; t286188 = ({ const Value t286189 = get(s2_117276, NM(364), SITE(193147)); if (t286189.none()) goto L286187; get(t286189, NM(2198), SITE(193148)); }); L286187: t286188; }); truthy(t286190) ? t286190 : Value(array()); }); ({ const Value t286192[] = {Value(function(w21485, "", 1, {}, 2))}; invoke(t286191, NM(16), SITE(193149), t286192, uint32_t(1)); }); }), ({ const Value t286197 = ({ const Value t286196 = ({ Value t286194; t286194 = ({ const Value t286195 = get(s2_117276, NM(364), SITE(193150)); if (t286195.none()) goto L286193; get(t286195, NM(1481), SITE(193151)); }); L286193: t286194; }); truthy(t286196) ? t286196 : Value(array()); }); ({ const Value t286198[] = {Value(function(w21486, "", 1, {}, 2))}; invoke(t286197, NM(16), SITE(193152), t286198, uint32_t(1)); }); }), ({ const Value t286203 = ({ Value t286200; t286200 = lengthOf(({ const Value t286201 = get(s2_117276, NM(1512), SITE(193153)); if (t286201.none()) goto L286199; ({ const Value t286202[] = {Value(function(w21487, "", 1, {}, 2))}; invoke(t286201, NM(70), SITE(193154), t286202, uint32_t(1)); }); }), SITE(193155)); L286199: t286200; }); truthy(t286203) ? t286203 : Value(0.0); })});
}
// function 180398
Value w21522(const Call& c) { (void)c;   const Value d_117362 = c.fn->held_()[0];  Value p3_117381 = c[0]; 
(void)({ const Value t286604 = p3_117381; ({ const Value t286605[] = {TX(17063), f21517(listed({Value(110.0), Value(100.0), Value(54.0)}), d_117362)}; invoke(t286604, NM(550), SITE(193367), t286605, uint32_t(2)); }); });
(void)({ const Value t286606 = p3_117381; ({ const Value t286607[] = {Value(0.064), Value(0.015), Value(0.014), f21517(listed({Value(140.0), Value(140.0), Value(90.0)}), d_117362), Value(0.0)}; invoke(t286606, NM(171), SITE(193368), t286607, uint32_t(5)); }); });
(void)({ const Value t286608 = p3_117381; ({ const Value t286609[] = {TX(1942), Value(0.0), Value(0.008), Value(0.035), TX(4484)}; invoke(t286608, NM(174), SITE(193369), t286609, uint32_t(5)); }); });
return undefined;
}
// function 180461
Value w21540(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117421 = c.fn->held_()[0];  Value p_117422 = c[0]; 
return ({ const Value t286680[] = {p_117422, get(c2_117421, NM(174), SITE(193432)), made(SHAPE(1165), {get(get(c2_117421, NM(103), SITE(193433)), NM(4398), SITE(193434))})}; call(G.cold2_6181, undefined, t286680, uint32_t(3)); });
}
// S38 181914
Value w21746(const Call& c) { Globals& G = *now_; (void)c;     Value t_117954 = c[0]; Value a2_117955 = c[1]; Value b_117956 = c[2]; 
return ({ const Value t288119[] = {Value(({ double t288120 = (num(t_117954) - num(a2_117955)); (t288120 / (num(b_117956) - num(a2_117955))); }))}; call(G.ease5_2412, undefined, t288119, uint32_t(1)); });
}
// up6 183160
double f21888(Value t_118362, double b_118355, double UP3_118356, Value t3_118359, double DOWN4_118360) { Globals& G = *now_; 
return ({ double t288990 = (0.62 * num(({ const Value t288988[] = {Value(((num(t_118362) - b_118355) / UP3_118356))}; call(G.clamp53_6295, undefined, t288988, uint32_t(1)); }))); (t288990 * (1.0 - num(({ const Value t288989[] = {t_118362, add(t3_118359, Value(0.05)), add(t3_118359, Value(DOWN4_118360))}; call(G.S40_6299, undefined, t288989, uint32_t(3)); })))); });
}
// function 183179
Value w21898(const Call& c) { (void)c;      
return Value(1.0);
}
// story2 183236
Value w21919(const Call& c) { Globals& G = *now_; (void)c;     Value id_118395 = c[0]; Value c2_118396 = c[1]; 
return ({ Obj* t289028 = object(2); t289028->put(NM(80), id_118395); copyInto(t289028, ({ const Value t289029 = element(G.STORIES3_6303, id_118395); const Value t289030 = element(t289029, Value(1.0)); ({ const Value t289031[] = {c2_118396}; call(t289030, t289029, t289031, uint32_t(1)); }); })); Value{t289028}; });
}
// line 184139
Value w22021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118689 = c[0]; Value id_118690 = c[1]; 
Value w_118691 = who3_118689; Value got_118692 = (truthy(element(G.BY_6293, id_118690)) ? id_118690 : ({ Value t290198 = ({ const Value t290197 = get(self, NM(2854), SITE(196197)); Value t290196 = get(t290197, NM(2252), SITE(196195)); if (!truthy(t290196)) { t290196 = Value(object()); set(t290197, NM(2252), t290196, SITE(196196)); } t290196; }); f6653(t290198, who3_118689, id_118690, get(get(self, NM(296), SITE(196198)), NM(126), SITE(196199)), undefined); }));
if (truthy(got_118692)) {
(void)({ const Value t290199 = self; ({ const Value t290200[] = {w_118691, got_118692}; invoke(t290199, NM(4391), SITE(196200), t290200, uint32_t(2)); }); });
}
return undefined;
}
// function 184235
Value w22044(const Call& c) { (void)c;      
return Value(0.02);
}
// still 184440
Value w22076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118863 = c[0]; Value w_118864 = c[1]; Value h4_118865 = c[2]; Value d_118866 = c[3]; Value z_118867 = c[4]; Value ox_118868 = c[5]; Value oy_118869 = c[6]; Value s2_118870 = c[7]; Value a2_118871 = c[8]; 
Value key7_118872 = ({ const Value t290845 = listed({get(self, NM(673), SITE(196829)), get(s2_118870, NM(2409), SITE(196830)), get(s2_118870, NM(2413), SITE(196831)), get(s2_118870, NM(476), SITE(196832)), get(s2_118870, NM(2412), SITE(196833)), get(s2_118870, NM(2420), SITE(196834)), get(s2_118870, NM(1983), SITE(196835)), get(s2_118870, NM(2407), SITE(196836)), get(s2_118870, NM(2410), SITE(196837)), ({ Value t290834; t290834 = ({ const Value t290835 = get(s2_118870, NM(2408), SITE(196838)); if (t290835.none()) goto L290833; get(t290835, NM(2491), SITE(196839)); }); L290833: t290834; }), ({ Value t290837; t290837 = ({ const Value t290838 = get(s2_118870, NM(2408), SITE(196840)); if (t290838.none()) goto L290836; get(t290838, NM(121), SITE(196841)); }); L290836: t290837; }), ({ Value t290840; t290840 = ({ const Value t290842 = ({ Value t290841 = G.PLACE5_6255; element(t290841, get(self, NM(673), SITE(196842))); }); if (t290842.none()) goto L290839; const Value t290843 = get(t290842, NM(221), SITE(196843)); if (t290843.none()) goto L290839; ({ const Value t290844[] = {s2_118870}; call(t290843, t290842, t290844, uint32_t(1)); }); }); L290839: t290840; })}); invoke(t290845, NM(17), SITE(196844), nullptr, uint32_t(0)); }); Value make6_118873 = Value(function(w22077, "make6", 3, {w_118864, d_118866, h4_118865, s2_118870, self}, 2));
if (!equal(get(get(self, NM(4275), SITE(196845)), NM(221), SITE(196846)), key7_118872)) {
(void)({ const Value t290846 = made(SHAPE(3033), {key7_118872}); set(self, NM(4275), t290846, SITE(196847)); t290846; });
}
if (!truthy(get(get(self, NM(4275), SITE(196848)), NM(424), SITE(196849)))) {
(void)({ Value t290849 = get(self, NM(4275), SITE(196850)); ({ const Value t290848 = ({ const Value t290847[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_118873, undefined, t290847, uint32_t(3)); }); set(t290849, NM(424), t290848, SITE(196851)); t290848; }); });
}
if (equal(z_118867, Value(1.0))) {
{
(void)({ const Value t290850 = x_118863; ({ const Value t290851[] = {get(get(self, NM(4275), SITE(196852)), NM(424), SITE(196853)), Value(0.0), Value(0.0), w_118864, h4_118865}; invoke(t290850, NM(47), SITE(196854), t290851, uint32_t(5)); }); });
return undefined;
}
}
Value at19_118874 = ({ const Value t290852 = listed({z_118867, ox_118868, oy_118869}); invoke(t290852, NM(17), SITE(196855), nullptr, uint32_t(0)); });
if (truthy(({ const Value t290853 = get(get(self, NM(1460), SITE(196856)), NM(780), SITE(196857)); !truthy(t290853) ? t290853 : Value(!equal(get(get(self, NM(4275), SITE(196858)), NM(81), SITE(196859)), at19_118874)); }))) {
{
(void)({ Value t290856 = get(self, NM(4275), SITE(196860)); ({ const Value t290855 = ({ const Value t290854[] = {z_118867, ox_118868, oy_118869}; call(make6_118873, undefined, t290854, uint32_t(3)); }); set(t290856, NM(450), t290855, SITE(196861)); t290855; }); });
(void)({ const Value t290857 = at19_118874; set(get(self, NM(4275), SITE(196862)), NM(81), t290857, SITE(196863)); t290857; });
}
}
if (truthy(({ const bool t290858 = equal(get(get(self, NM(4275), SITE(196864)), NM(81), SITE(196865)), at19_118874); !t290858 ? Value(t290858) : get(get(self, NM(1460), SITE(196866)), NM(780), SITE(196867)); }))) {
(void)({ const Value t290859 = x_118863; ({ const Value t290860[] = {get(get(self, NM(4275), SITE(196868)), NM(450), SITE(196869)), Value(0.0), Value(0.0), w_118864, h4_118865}; invoke(t290859, NM(47), SITE(196870), t290860, uint32_t(5)); }); });
} else {
(void)({ const Value t290861 = x_118863; ({ const Value t290862[] = {get(get(self, NM(4275), SITE(196871)), NM(424), SITE(196872)), ox_118868, oy_118869, Value((num(w_118864) * num(z_118867))), Value((num(h4_118865) * num(z_118867)))}; invoke(t290861, NM(47), SITE(196873), t290862, uint32_t(5)); }); });
}
return undefined;
}
// function 184641
Value w22125(const Call& c) { (void)c;   const Value c3_118997 = c.fn->held_()[0];  Value q2_118998 = c[0]; 
return Value(({ Value t291237 = get(q2_118998, NM(80), SITE(197246)); equal(t291237, get(c3_118997, NM(80), SITE(197247))); }));
}
// function 185247
Value w22219(const Call& c) { (void)c;   const Value own9_119242 = c.fn->held_()[0];  Value m3_119246 = c[0]; 
return (equal(get(m3_119246, NM(425), SITE(197644)), TX(3154)) ? ({ Obj* t291725 = object(2); copyInto(t291725, m3_119246); copyInto(t291725, own9_119242); Value{t291725}; }) : m3_119246);
}
// function 185954
Value w22329(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119652 = c.fn->held_()[0];  Value a2_119657 = c[0]; Value n3_119658 = c[1]; 
Value o_119659 = ({ const Value t292724 = G.lot3_6451; ({ const Value t292725[] = {c2_119652, n3_119658}; invoke(t292724, NM(220), SITE(198251), t292725, uint32_t(2)); }); });
return (less(o_119659, Value(0.01), 0) ? Value(array()) : listed({listed({a2_119657, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_119659)))}), listed({Value((num(a2_119657) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_119659)))}), listed({a2_119657, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_119659)))})}));
}
// function 186231
Value w22364(const Call& c) { Globals& G = *now_; (void)c;   Box* was_119791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_119793 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_119785 = c.fn->held_()[2]; const Value len3_119792 = c.fn->held_()[3]; Box* tip2_119794 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_119797 = c[0]; Value i_119798 = c[1]; 
if (!truthy(q2_119797)) {
{
(void)(was_119791->v = null);
return undefined;
}
}
if (truthy(({ const bool t293136 = less(left_119793->v, Value(0.0), 2); !t293136 ? Value(t293136) : i_119798; }))) {
return undefined;
}
if (!truthy(was_119791->v)) {
(void)({ const Value t293137 = get(p_119785, NM(7), SITE(198515)); ({ Arr* t293138 = array(1); spread(t293138, q2_119797); const Value t293138r = invoke(t293137, NM(326), SITE(198516), t293138->a, uint32_t(t293138->n)); keep(t293138); t293138r; }); });
} else {
{
double v_119799 = Jmin(1.0, ({ Value t293140 = left_119793->v; (num(t293140) / num(({ const Value t293139 = element(len3_119792, i_119798); truthy(t293139) ? t293139 : Value(1e-9); }))); })); Value e_119800 = listed({({ const Value t293141[] = {element(was_119791->v, 0.0), element(q2_119797, 0.0), Value(v_119799)}; call(G.mix34_6468, undefined, t293141, uint32_t(3)); }), ({ const Value t293142[] = {element(was_119791->v, 1.0), element(q2_119797, 1.0), Value(v_119799)}; call(G.mix34_6468, undefined, t293142, uint32_t(3)); })});
(void)({ const Value t293143 = get(p_119785, NM(7), SITE(198517)); ({ Arr* t293144 = array(1); spread(t293144, e_119800); const Value t293144r = invoke(t293143, NM(276), SITE(198518), t293144->a, uint32_t(t293144->n)); keep(t293144); t293144r; }); });
(void)(left_119793->v = Value(({ Value t293145 = left_119793->v; (num(t293145) - num(element(len3_119792, i_119798))); })));
(void)(tip2_119794->v = e_119800);
}
}
(void)(was_119791->v = q2_119797);
return undefined;
}
// glass 186819
Value w22416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_120044 = c[0]; 
const Value t293996 = self; needObject(t293996); Value x_120045 = get(t293996, NM(7), SITE(199388)); Value T6_120046 = get(t293996, NM(790), SITE(199389)); double s2_120047 = ({ Value t293997 = get(get(self, NM(1460), SITE(199390)), NM(103), SITE(199391)); (num(t293997) * (truthy(get(self, NM(34), SITE(199392))) ? 1.5 : 1.0)); }); Value R6_120048 = ({ const Value t293999 = self; Value t293998 = get(t293999, NM(1983), SITE(199393)); if (!truthy(t293998)) { t293998 = ({ const Value t294000 = global(NM(122), SITE(199395)); ({ const Value t294001[] = {made(SHAPE(6), {Value(150.0)}), Value(function(w22417, "", 2, {}, 2))}; invoke(t294000, NM(123), SITE(199396), t294001, uint32_t(2)); }); }); set(t293999, NM(1983), t293998, SITE(199394)); } t293998; }); double n3_120049 = Jmin(150.0, Jround((({ Value t294002 = get(get(get(self, NM(207), SITE(199397)), NM(2950), SITE(199398)), NM(4), SITE(199399)); (num(t294002) * num(get(get(get(self, NM(207), SITE(199400)), NM(2950), SITE(199401)), NM(140), SITE(199402)))); }) / 850.0))); double rest5_120050 = (1.0 - num(get(get(self, NM(1460), SITE(199403)), NM(125), SITE(199404))));
if ((rest5_120050 > 0.02)) {
{
Value X_120053 = ({ Value t294003 = get(V5_120044, NM(7), SITE(199405)); add(t294003, Value((num(get(V5_120044, NM(4), SITE(199406))) * 0.62))); }); Value Y_120054 = ({ Value t294004 = get(V5_120044, NM(8), SITE(199407)); add(t294004, Value((num(get(V5_120044, NM(140), SITE(199408))) * 0.2))); });
(void)({ double t294005 = (num(get(V5_120044, NM(4), SITE(199409))) * 0.2); double t294006 = (num(get(V5_120044, NM(4), SITE(199410))) * 0.15); f2044(x_120045, X_120053, Y_120054, Value(t294005), Value(t294006), G.WARM28_6473, Value((0.17 * rest5_120050))); });
(void)({ Value t294007 = add(Y_120054, Value(5.0)); f2044(x_120045, X_120053, t294007, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_120050))); });
}
}
(void)({ const Value t294008 = TX(17633); set(x_120045, NM(27), t294008, SITE(199411)); t294008; });
(void)({ const Value t294009 = x_120045; invoke(t294009, NM(119), SITE(199412), nullptr, uint32_t(0)); });
{ double i_120055 = 0.0;
for (; (i_120055 < n3_120049); (i_120055 = (i_120055 + 1.0))) {
{
const Value t294011 = listOf(element(R6_120048, i_120055)); Value a2_120056 = element(t294011, 0.0); Value b_120057 = element(t294011, 1.0); Value r4_120058 = element(t294011, 2.0); Value X_120059 = ({ Value t294012 = get(V5_120044, NM(7), SITE(199413)); add(t294012, Value((num(a2_120056) * num(get(V5_120044, NM(4), SITE(199414)))))); }); Value Y_120060 = ({ Value t294013 = get(V5_120044, NM(8), SITE(199415)); add(t294013, Value((num(b_120057) * num(get(V5_120044, NM(140), SITE(199416)))))); });
(void)({ const Value t294014 = x_120045; ({ const Value t294015[] = {add(X_120059, Value((num(r4_120058) * s2_120047))), Y_120060}; invoke(t294014, NM(326), SITE(199417), t294015, uint32_t(2)); }); });
(void)({ const Value t294016 = x_120045; ({ const Value t294017[] = {X_120059, Y_120060, Value((num(r4_120058) * s2_120047)), Value(((num(r4_120058) * s2_120047) * 1.2)), Value(0.0), Value(0.0), G.TAU84_6465}; invoke(t294016, NM(324), SITE(199418), t294017, uint32_t(7)); }); });
}
} }
(void)({ const Value t294018 = x_120045; invoke(t294018, NM(204), SITE(199419), nullptr, uint32_t(0)); });
(void)({ const Value t294019 = TX(17634); set(x_120045, NM(27), t294019, SITE(199420)); t294019; });
(void)({ const Value t294020 = x_120045; invoke(t294020, NM(119), SITE(199421), nullptr, uint32_t(0)); });
{ double i_120061 = 0.0;
for (; (i_120061 < n3_120049); (i_120061 = (i_120061 + 1.0))) {
{
const Value t294022 = listOf(element(R6_120048, i_120061)); Value a2_120062 = element(t294022, 0.0); Value b_120063 = element(t294022, 1.0); Value r4_120064 = element(t294022, 2.0); Value X_120065 = ({ Value t294023 = get(V5_120044, NM(7), SITE(199422)); add(t294023, Value((num(a2_120062) * num(get(V5_120044, NM(4), SITE(199423)))))); }); Value Y_120066 = ({ Value t294025 = ({ Value t294024 = get(V5_120044, NM(8), SITE(199424)); add(t294024, Value((num(b_120063) * num(get(V5_120044, NM(140), SITE(199425)))))); }); add(t294025, Value(((num(r4_120064) * s2_120047) * 0.5))); });
(void)({ const Value t294026 = x_120045; ({ const Value t294027[] = {add(X_120065, Value(((num(r4_120064) * s2_120047) * 0.62))), Y_120066}; invoke(t294026, NM(326), SITE(199426), t294027, uint32_t(2)); }); });
(void)({ const Value t294028 = x_120045; ({ const Value t294029[] = {X_120065, Y_120066, Value(((num(r4_120064) * s2_120047) * 0.62)), Value(((num(r4_120064) * s2_120047) * 0.45)), Value(0.0), Value(0.0), G.TAU84_6465}; invoke(t294028, NM(324), SITE(199427), t294029, uint32_t(7)); }); });
}
} }
(void)({ const Value t294030 = x_120045; invoke(t294030, NM(204), SITE(199428), nullptr, uint32_t(0)); });
{ Box* j_120067 = box(Value(0.0));
for (bool t294031 = false;; t294031 = true) { if (t294031) { j_120067 = box(j_120067->v); (j_120067->v = Value((num(j_120067->v) + 1.0)));
 } if (!({ Value t294032 = j_120067->v; less(t294032, Value((truthy(get(self, NM(433), SITE(199429))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t294033 = listOf(f418(T6_120046, Value(0.075), j_120067->v, Value(5.0))); Value u_120068 = element(t294033, 0.0); Value r4_120069 = element(t294033, 1.0); double y_120070 = ((num(u_120068) * 1.15) - 0.06); double go4_120071 = ({ double t294035 = (y_120070 + (0.022 * std::sin(num(({ double t294034 = (num(u_120068) * 41.0); add(Value(t294034), j_120067->v); }))))); (t294035 + (0.012 * std::sin((num(u_120068) * 97.0)))); }); double q2_120073 = ((1.7 + (1.1 * num(({ const Value t294036[] = {Value(2.0)}; call(r4_120069, undefined, t294036, uint32_t(1)); })))) * s2_120047);
{ double e_120075 = 0.0;
for (; (e_120075 < 7.0); (e_120075 = (e_120075 + 1.0))) {
{
double v0_120076 = (go4_120071 - (e_120075 * 0.032)); double v1_120077 = (v0_120076 - 0.032);
(void)({ const Value t294038 = glue({TX(17631), Value((0.24 * (1.0 - (e_120075 / 7.0)))), TX(22)}); set(x_120045, NM(289), t294038, SITE(199430)); t294038; });
(void)({ const double t294039 = ((q2_120073 * 0.7) * (1.0 - (e_120075 * 0.08))); set(x_120045, NM(290), Value(t294039), SITE(199431)); t294039; });
(void)({ const Value t294040 = x_120045; invoke(t294040, NM(119), SITE(199432), nullptr, uint32_t(0)); });
(void)({ const Value t294041 = x_120045; ({ const Value t294042[] = {f22418(v0_120076, V5_120044, r4_120069, j_120067, s2_120047), ({ Value t294043 = get(V5_120044, NM(8), SITE(199433)); add(t294043, Value((v0_120076 * num(get(V5_120044, NM(140), SITE(199434)))))); })}; invoke(t294041, NM(326), SITE(199435), t294042, uint32_t(2)); }); });
(void)({ const Value t294044 = x_120045; ({ const Value t294045[] = {f22418(v1_120077, V5_120044, r4_120069, j_120067, s2_120047), ({ Value t294046 = get(V5_120044, NM(8), SITE(199436)); add(t294046, Value((v1_120077 * num(get(V5_120044, NM(140), SITE(199437)))))); })}; invoke(t294044, NM(276), SITE(199438), t294045, uint32_t(2)); }); });
(void)({ const Value t294047 = x_120045; invoke(t294047, NM(291), SITE(199439), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t294048 = TX(17635); set(x_120045, NM(27), t294048, SITE(199440)); t294048; });
(void)({ const Value t294049 = x_120045; invoke(t294049, NM(119), SITE(199441), nullptr, uint32_t(0)); });
(void)({ const Value t294050 = x_120045; ({ const Value t294051[] = {f22418(go4_120071, V5_120044, r4_120069, j_120067, s2_120047), ({ Value t294052 = get(V5_120044, NM(8), SITE(199442)); add(t294052, Value((go4_120071 * num(get(V5_120044, NM(140), SITE(199443)))))); }), Value(q2_120073), Value((q2_120073 * 1.5)), Value(0.0), Value(0.0), G.TAU84_6465}; invoke(t294050, NM(324), SITE(199444), t294051, uint32_t(7)); }); });
(void)({ const Value t294053 = x_120045; invoke(t294053, NM(204), SITE(199445), nullptr, uint32_t(0)); });
(void)({ const Value t294054 = TX(17636); set(x_120045, NM(27), t294054, SITE(199446)); t294054; });
(void)({ const Value t294055 = x_120045; invoke(t294055, NM(119), SITE(199447), nullptr, uint32_t(0)); });
(void)({ const Value t294056 = x_120045; ({ const Value t294057[] = {f22418(go4_120071, V5_120044, r4_120069, j_120067, s2_120047), add(({ Value t294058 = get(V5_120044, NM(8), SITE(199448)); add(t294058, Value((go4_120071 * num(get(V5_120044, NM(140), SITE(199449)))))); }), Value((q2_120073 * 0.7))), Value((q2_120073 * 0.6)), Value((q2_120073 * 0.5)), Value(0.0), Value(0.0), G.TAU84_6465}; invoke(t294056, NM(324), SITE(199450), t294057, uint32_t(7)); }); });
(void)({ const Value t294059 = x_120045; invoke(t294059, NM(204), SITE(199451), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// calendar 187751
Value w22553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120559 = c[0]; 
const Value t295269 = listOf(G.CAL_6525); Value a2_120560 = element(t295269, 0.0); Value y_120561 = element(t295269, 1.0); Value w_120562 = element(t295269, 2.0); Value raced3_120563 = ({ const Value t295270[] = {get(get(self, NM(550), SITE(200303)), NM(2505), SITE(200304))}; construct(global(NM(306), SITE(200305)), t295270, uint32_t(1)); });
(void)({ const Value t295271 = p_120559; ({ const Value t295272[] = {add(a2_120560, Value(0.005)), Value((num(y_120561) - 0.006)), w_120562, Value((1.42 * num(w_120562))), TX(17645), Value(0.0)}; invoke(t295271, NM(61), SITE(200306), t295272, uint32_t(6)); }); });
(void)({ const Value t295273 = p_120559; ({ const Value t295274[] = {a2_120560, y_120561, Value(function(w22554, "", 1, {raced3_120563, self}, 2)), Value(0.0), w_120562}; invoke(t295273, NM(664), SITE(200307), t295274, uint32_t(5)); }); });
{ double n3_120570 = 0.0;
for (; ({ double t295277 = n3_120570; (t295277 < ({ double t295276 = G.WEEKS2_6529; (t295276 - G.LEFT3_6530); })); }); (n3_120570 = (n3_120570 + 1.0))) {
(void)({ const Value t295278 = self; ({ const Value t295279[] = {p_120559, Value(n3_120570), Value(1.0)}; invoke(t295278, NM(732), SITE(200308), t295279, uint32_t(3)); }); });
} }
return undefined;
}
// burst 187893
Value w22573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120690 = c[0]; Value u_120691 = c[1]; const Value t295541 = listOf(c[2]); Value at19_120692 = element(t295541, 0.0); Value a2_120693 = element(t295541, 1.0); Value b_120694 = element(t295541, 2.0); Value r4_120695 = element(t295541, 3.0); Value col_120696 = element(t295541, 4.0); 
double n3_120697 = 38.0; Value c2_120698 = glue({TX(470), col_120696, TX(22)});
if (less(u_120691, Value(0.5), 0)) {
(void)({ const Value t295542 = p_120690; ({ const Value t295543[] = {a2_120693, b_120694, Value(({ double t295544 = (num(r4_120695) * 0.7); (t295544 * num(add(Value(0.4), u_120691))); })), col_120696, Value((0.5 * (1.0 - (num(u_120691) / 0.5))))}; invoke(t295542, NM(524), SITE(200449), t295543, uint32_t(5)); }); });
}
{ double i_120699 = 0.0;
for (; (i_120699 < n3_120697); (i_120699 = (i_120699 + 1.0))) {
{
double e_120700 = ({ double t295548 = ({ double t295546 = (i_120699 / n3_120697); (t295546 * num(G.TAU86_6516)); }); (t295548 + (num(({ const Value t295547[] = {Value(double(i32((num(at19_120692) * 10.0)) | i32(0.0))), Value(i_120699)}; call(G.hash_268, undefined, t295547, uint32_t(2)); })) * 0.2)); }); double v_120701 = (num(r4_120695) * (0.62 + (0.42 * num(({ const Value t295549[] = {Value(51.0), Value(i_120699), Value(double(i32((num(at19_120692) * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t295549, uint32_t(3)); }))))); double life_120702 = (1.35 + (0.7 * num(({ const Value t295550[] = {Value(52.0), Value(i_120699)}; call(G.hash_268, undefined, t295550, uint32_t(2)); })))); double q2_120703 = (num(u_120691) / life_120702);
if ((q2_120703 >= 1.0)) {
continue;
}

(void)({ const Value t295551 = p_120690; ({ const Value t295552[] = {Value(Jpow((1.0 - q2_120703), 0.8)), Value(function(w22575, "", 1, {u_120691, c2_120698, a2_120693, Value(e_120700), Value(v_120701), b_120694}, 2))}; invoke(t295551, NM(1195), SITE(200450), t295552, uint32_t(2)); }); });
}
} }
return undefined;
}
// back 188519
Value w22665(const Call& c) { Globals& G = *now_; (void)c;     Value p_121041 = c[0]; Value w_121042 = c[1]; Value h4_121043 = c[2]; 
return ({ const Value t296358[] = {p_121041, w_121042, h4_121043, made(SHAPE(3103), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_6565, undefined, t296358, uint32_t(4)); });
}
// live 188569
Value w22677(const Call& c) { Globals& G = *now_; (void)c;     Value p_121075 = c[0]; Value t_121076 = c[1]; 
Value u_121077 = ({ const Value t296396[] = {t_121076, Value(2.6), Value(3.6)}; call(G.st5_6496, undefined, t296396, uint32_t(3)); }); Value v_121078 = ({ const Value t296397[] = {t_121076, Value(4.0), Value(4.8)}; call(G.st5_6496, undefined, t296397, uint32_t(3)); }); Value x_121079 = ({ const Value t296398[] = {Value(3.05), Value(2.35), u_121077}; call(G.mix37_6541, undefined, t296398, uint32_t(3)); });
(void)({ const Value t296399[] = {p_121075, x_121079, TX(17927), made(SHAPE(3105), {t_121076, Value((less(t_121076, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_121076, Value(2.5), 0) ? made(SHAPE(1699), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_121076, Value(5.0), 0) ? made(SHAPE(1699), {listed({({ const Value t296400[] = {Value(0.3), Value(0.46), v_121078}; call(G.mix37_6541, undefined, t296400, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1710), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t296401[] = {Value((num(t_121076) * 5.0))}; call(G.sin10_6544, undefined, t296401, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t296402[] = {Value((num(t_121076) * 2.0))}; call(G.sin10_6544, undefined, t296402, uint32_t(1)); }))))})))})}; call(G.man2_6549, undefined, t296399, uint32_t(4)); });
(void)({ const Value t296403[] = {p_121075, Value(5.0), Value(0.6)}; call(G.bar3_6568, undefined, t296403, uint32_t(3)); });
(void)({ const Value t296404[] = {p_121075, Value(0.75)}; call(G.till_6569, undefined, t296404, uint32_t(2)); });
if (less(t_121076, Value(2.5), 0)) {
(void)({ const Value t296405[] = {p_121075, Value(3.5), Value(1.09), TX(1941)}; call(G.cup3_6559, undefined, t296405, uint32_t(4)); });
} else {
if (less(t_121076, Value(4.8), 0)) {
(void)({ const Value t296406[] = {p_121075, Value((num(x_121079) - num(({ const Value t296407[] = {Value(0.32), Value(0.48), v_121078}; call(G.mix37_6541, undefined, t296407, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_121078))))), TX(1941)}; call(G.cup3_6559, undefined, t296406, uint32_t(4)); });
}
}
Value c2_121080 = (less(t_121076, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t296408(({ Arr* t296409 = array(2); spread(t296409, c2_121080); t296409->push(Value(1.66)); Value{t296409}; })); t296408.next();) { Value a2_121081 = t296408.now();
(void)({ const Value t296410[] = {p_121075, a2_121081, Value(0.99), TX(1941)}; call(G.cup3_6559, undefined, t296410, uint32_t(4)); });
}
for (Walk t296411(({ Arr* t296412 = array(2); spread(t296412, c2_121080); t296412->push(Value(1.66)); Value{t296412}; })); t296411.next();) { Value a2_121082 = t296411.now();
(void)({ const Value t296413[] = {p_121075, t_121076, a2_121082, Value(1.12)}; call(G.steam3_6557, undefined, t296413, uint32_t(4)); });
}
return undefined;
}
// live 189045
Value w22752(const Call& c) { Globals& G = *now_; (void)c;     Value p_121275 = c[0]; Value t_121276 = c[1]; 
(void)({ const Value t297022 = p_121275; ({ const Value t297023[] = {Value(3.35), Value(0.0), Value(function(w22753, "", 1, {}, 2))}; invoke(t297022, NM(664), SITE(201070), t297023, uint32_t(3)); }); });
(void)({ const Value t297024[] = {p_121275, Value(2.25), TX(18013), ({ Obj* t297025 = object(2); t297025->put(NM(174), t_121276); copyInto(t297025, (less(t_121276, Value(3.4), 0) ? made(SHAPE(636), {TX(1209)}) : (less(t_121276, Value(5.8), 0) ? made(SHAPE(3082), {TX(925), made(SHAPE(1699), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t297026[] = {Value((num(t_121276) * 3.0))}; call(G.sin10_6544, undefined, t297026, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(636), {TX(1237)})))); Value{t297025}; })}; call(G.man2_6549, undefined, t297024, uint32_t(4)); });
(void)({ const Value t297027[] = {p_121275, Value(7.0), Value((-0.02)), Value(function(w22755, "", 2, {t_121276}, 2))}; call(G.px2_6421, undefined, t297027, uint32_t(4)); });
return undefined;
}
// back 189064
Value w22758(const Call& c) { Globals& G = *now_; (void)c;     Value p_121284 = c[0]; Value w_121285 = c[1]; Value h4_121286 = c[2]; 
(void)({ const Value t297042 = p_121284; ({ const Value t297043[] = {Value((-0.1)), Value(0.0), add(w_121285, Value(0.2)), add(h4_121286, Value(0.1)), TX(17605), Value(0.0)}; invoke(t297042, NM(61), SITE(201075), t297043, uint32_t(6)); }); });
{ double a2_121287 = 0.0;
for (; less(Value(a2_121287), w_121285, 0); (void)(a2_121287 = (a2_121287 + 0.3))) {
(void)({ const Value t297045 = p_121284; ({ const Value t297046[] = {Value(a2_121287), Value(0.0), Value(0.14), h4_121286, TX(17717), Value(0.0)}; invoke(t297045, NM(61), SITE(201076), t297046, uint32_t(6)); }); });
} }
(void)({ const Value t297047 = p_121284; ({ const Value t297048[] = {Value((-0.1)), Value(0.0), add(w_121285, Value(0.2)), Value(0.7), TX(18015), Value(0.0)}; invoke(t297047, NM(61), SITE(201077), t297048, uint32_t(6)); }); });
(void)({ const Value t297049 = p_121284; ({ const Value t297050[] = {Value((-0.1)), Value(0.7), add(w_121285, Value(0.2)), Value(0.03), TX(18016), Value(0.0)}; invoke(t297049, NM(61), SITE(201078), t297050, uint32_t(6)); }); });
(void)({ const Value t297051 = p_121284; ({ const Value t297052[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17613)}; invoke(t297051, NM(61), SITE(201079), t297052, uint32_t(5)); }); });
(void)({ const Value t297053 = p_121284; ({ const Value t297054[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t297055 = p_121284; ({ const Value t297056[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(18017)}), listed({Value(1.0), TX(18018)})}; invoke(t297055, NM(127), SITE(201080), t297056, uint32_t(6)); }); }), G.INK21_6539}; invoke(t297053, NM(61), SITE(201081), t297054, uint32_t(6)); }); });
for (Walk t297057(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t297057.next();) { const Value t297058 = listOf(t297057.now()); Value a2_121288 = element(t297058, 0.0); Value z_121289 = element(t297058, 1.0);
{
(void)({ const Value t297059 = p_121284; ({ const Value t297060[] = {a2_121288, Value(1.07), Value(0.4), Value((num(z_121289) * 0.6)), TX(18019), Value(0.0)}; invoke(t297059, NM(61), SITE(201082), t297060, uint32_t(6)); }); });
(void)({ const Value t297061 = p_121284; ({ const Value t297062[] = {listed({listed({Value((num(a2_121288) - 0.04)), Value((1.07 + (num(z_121289) * 0.6)))}), listed({add(a2_121288, Value(0.2)), add(Value(1.07), z_121289)}), listed({add(a2_121288, Value(0.44)), Value((1.07 + (num(z_121289) * 0.6)))})}), TX(18020), Value(0.0)}; invoke(t297061, NM(124), SITE(201083), t297062, uint32_t(3)); }); });
(void)({ const Value t297063 = p_121284; ({ const Value t297064[] = {add(a2_121288, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4418), Value(0.0)}; invoke(t297063, NM(61), SITE(201084), t297064, uint32_t(6)); }); });
}
}
(void)({ const Value t297065 = p_121284; ({ const Value t297066[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17613), G.INK21_6539}; invoke(t297065, NM(61), SITE(201085), t297066, uint32_t(6)); }); });
(void)({ const Value t297067 = p_121284; ({ const Value t297068[] = {TX(18021), TX(4382), G.INK21_6539, Value(0.008)}; invoke(t297067, NM(550), SITE(201086), t297068, uint32_t(4)); }); });
(void)({ const Value t297069 = p_121284; ({ const Value t297070[] = {TX(18022), TX(4382), G.INK21_6539, Value(0.008)}; invoke(t297069, NM(550), SITE(201087), t297070, uint32_t(4)); }); });
(void)({ const Value t297071 = p_121284; ({ const Value t297072[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17848)}; invoke(t297071, NM(61), SITE(201088), t297072, uint32_t(5)); }); });
for (Walk t297073(listed({listed({Value(4.4), TX(4382)}), listed({Value(4.62), TX(4165)}), listed({Value(4.84), TX(4140)}), listed({Value(5.06), TX(4587)})})); t297073.next();) { const Value t297074 = listOf(t297073.now()); Value a2_121290 = element(t297074, 0.0); Value c2_121291 = element(t297074, 1.0);
(void)({ const Value t297075 = p_121284; ({ const Value t297076[] = {a2_121290, Value(1.45), Value(function(w22759, "", 1, {c2_121291}, 2))}; invoke(t297075, NM(664), SITE(201089), t297076, uint32_t(3)); }); });
}
(void)({ const Value t297077 = p_121284; ({ const Value t297078[] = {Value(0.35), Value(1.05), Value(function(w22760, "", 1, {}, 2))}; invoke(t297077, NM(664), SITE(201090), t297078, uint32_t(3)); }); });
return undefined;
}
// function 189373
Value w22811(const Call& c) { (void)c;   const Value E2_121404 = c.fn->held_()[0]; const Value W9_121405 = c.fn->held_()[1]; const double h4_121411 = num(c.fn->held_()[2]);  Value p2_121422 = c[0]; 
return ({ const Value t297464 = E2_121404; ({ const Value t297465[] = {p2_121422, W9_121405, Value(h4_121411)}; invoke(t297464, NM(158), SITE(201314), t297465, uint32_t(3)); }); });
}
// w 189763
double f22839(double u_121561, Value t_121558) { Globals& G = *now_; 
return ((0.11 * u_121561) * num(({ const Value t297686[] = {Value(((num(t_121558) * 4.2) - (u_121561 * 3.4)))}; call(G.sin12_6597, undefined, t297686, uint32_t(1)); })));
}
// function 189913
Value w22867(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121682 = c[0]; 
return ({ const Value t297966[] = {p2_121682}; call(G.bench_2449, undefined, t297966, uint32_t(1)); });
}
// rail 190359
Value w22947(const Call& c) { (void)c;      
return made(SHAPE(3149), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(18270), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(4246), Value((-10.0)), Value(0.6)})}), Value(function(w22948, "back", 3, {}, 2)), Value(function(w22949, "live", 3, {}, 2))});
}
// function 191748
Value w23208(const Call& c) { Globals& G = *now_; (void)c;     Value p_122635 = c[0]; Value w_122636 = c[1]; Value h4_122637 = c[2]; 
(void)({ const Value t300582[] = {p_122635, Value((-0.1)), add(w_122636, Value(0.2)), add(h4_122637, Value(0.2)), TX(17445), Value(0.17)}; call(G.planks3_6570, undefined, t300582, uint32_t(6)); });
(void)({ const Value t300583 = p_122635; ({ const Value t300584[] = {Value((-0.1)), Value((num(h4_122637) * 0.94)), add(w_122636, Value(0.2)), Value(0.2), TX(17833), G.INK22_6594}; invoke(t300583, NM(61), SITE(202759), t300584, uint32_t(6)); }); });
return undefined;
}
// way4 192305
double f23302(double k_122897, Value q2_122880) { 
return (Jround((num(({ const Value t301409 = get(q2_122880, NM(1465), SITE(203556)); ({ const Value t301410[] = {Value(function(w23303, "", 3, {Value(k_122897), q2_122880}, 2)), Value(0.0)}; invoke(t301409, NM(132), SITE(203557), t301410, uint32_t(2)); }); })) / 10.0)) * 10.0);
}
// function 193766
Value w23625(const Call& c) { Globals& G = *now_; (void)c;     Value x_123754 = c[0]; 
return glue({TX(19086), (truthy(get(x_123754, NM(2321), SITE(205724))) ? TX(14090) : TX(2)), TX(5097), ({ const Value t303976[] = {get(x_123754, NM(174), SITE(205725))}; call(G.h3_6741, undefined, t303976, uint32_t(1)); }), TX(2803)});
}
// reach8 195402
Value w23845(const Call& c) { Globals& G = *now_; (void)c;     Value t_124071 = c[0]; 
double v_124072 = (num(get(t_124071, NM(1992), SITE(207146))) / 3.6);
if (truthy(({ const Value t305459 = ({ const Value t305458 = ({ const Value t305457 = G.back5_6944; !truthy(t305457) ? t305457 : Value(equal(get(G.S43_6782, NM(1225), SITE(207147)), TX(52))); }); !truthy(t305458) ? t305458 : Value(equal(get(t_124071, NM(1913), SITE(207148)), Value(0.0))); }); !truthy(t305459) ? t305459 : Value(((num(get(t_124071, NM(2632), SITE(207149))) - ((v_124072 * v_124072) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t305460[] = {G.backT_6946}; call(global(NM(1331), SITE(207150)), undefined, t305460, uint32_t(1)); });
(void)({ const Value t305461[] = {Value(false)}; call(G.walks_6948, undefined, t305461, uint32_t(1)); });
}
}
return undefined;
}
// function 195763
Value w23901(const Call& c) { (void)c;      
return f6882();
}
// function 195934
Value w23944(const Call& c) { (void)c;   const Value item_124183 = c.fn->held_()[0]; const Value q2_124179 = c.fn->held_()[1]; const Value k_124178 = c.fn->held_()[2]; const bool many4_124180 = truthy(c.fn->held_()[3]);  Value n3_124194 = c[0]; 
return f23940(f23937(n3_124194, q2_124179), k_124178, many4_124180, q2_124179);
}
// RUMBLES 196034
Value w23994(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_124279 = ({ const Value t306255 = G.rum_7169; invoke(t306255, NM(907), SITE(207880), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_7170, NM(220), SITE(207882))) ? TX(19569) : (truthy(c2_124279) ? TX(19570) : (equal(c2_124279, null) ? TX(19571) : (truthy(get(G.rum_7169, NM(3866), SITE(207881))) ? TX(19572) : TX(19573)))));
}
// footwork 196098
Value w24018(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_124311 = call(G.feet3_7070, undefined, nullptr, uint32_t(0)); Value was_124312 = G.padFeet_7069;
if (equal(f3_124311, was_124312)) {
return undefined;
}
(void)({ const Value t306421 = G.pad2_7170; invoke(t306421, NM(4294), SITE(208015), nullptr, uint32_t(0)); });
(void)f6901();
if (truthy(({ const Value t306422 = get(G.S43_6782, NM(2557), SITE(208016)); !truthy(t306422) ? t306422 : Value(!truthy(call(G.away2_7096, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t306423[] = {(equal(f3_124311, Value(2.0)) ? glue({TX(19693), ({ const Value t306424 = G.pad2_7170; ({ const Value t306425[] = {TX(14889)}; invoke(t306424, NM(91), SITE(208017), t306425, uint32_t(1)); }); }), TX(19694)}) : (equal(f3_124311, Value(1.0)) ? glue({TX(19695), ({ const Value t306426 = G.pad2_7170; ({ const Value t306427[] = {TX(14889)}; invoke(t306426, NM(91), SITE(208018), t306427, uint32_t(1)); }); }), TX(19696)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say4_8482, undefined, t306423, uint32_t(3)); });
}
return undefined;
}
// sky 196171
Value w24035(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306504 = G.SKYPAGE_7076; ({ const Value t306505[] = {Value(function(w24036, "", 1, {}, 2))}; invoke(t306504, NM(597), SITE(208064), t306505, uint32_t(1)); }); });
}
// coursesIn 196835
Value w24142(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124424 = c[0]; 
return ({ const Value t307104 = G.COURSES_5301; ({ const Value t307105[] = {Value(function(w24143, "", 1, {n3_124424}, 2))}; invoke(t307104, NM(70), SITE(208600), t307105, uint32_t(1)); }); });
}
// function 197246
Value w24198(const Call& c) { (void)c;     Value e_124507 = c[0]; 
return ({ const Value t307466 = e_124507; ({ const Value t307467[] = {TX(19786)}; invoke(t307466, NM(2578), SITE(208885), t307467, uint32_t(1)); }); });
}
// function 197316
Value w24234(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_6923, undefined, nullptr, uint32_t(0));
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f7, "draw.js:162 ground"},
{(const void*)w90, "traffic.js:26 function"},
{(const void*)w104, "traffic.js:53 front"},
{(const void*)w110, "traffic.js:151 function"},
{(const void*)f152, "eight.js:7 run9"},
{(const void*)w155, "carlines.js:78 function"},
{(const void*)f223, "carvents.js:51 wall6"},
{(const void*)w231, "carpipes.js:26 function"},
{(const void*)f335, "carart.js:1584 seg2"},
{(const void*)f387, "townfolk.js:31 one4"},
{(const void*)f431, "shadows.js:17 profile"},
{(const void*)f518, "waterface.js:8 lane2"},
{(const void*)f522, "waterface.js:21 put7"},
{(const void*)f596, "alpsview.js:115 crest3"},
{(const void*)f682, "road.js:76 hold4"},
{(const void*)f797, "road.js:197 blind"}, {(const void*)w797, "road.js:197 blind"},
{(const void*)f883, "roadkit.js:23 marksAt"},
{(const void*)f942, "figure.js:157 bone2"}, {(const void*)w942, "figure.js:157 bone2"},
{(const void*)w943, "figure.js:157 function"},
{(const void*)w1082, "fauna.js:189 function"},
{(const void*)w1117, "wildkin.js:18 fill"},
{(const void*)f1164, "gallery.js:15 frost"},
{(const void*)f1172, "gallery.js:19 W9"},
{(const void*)w1287, "restplace.js:24 function"},
{(const void*)g1349, "stationlocal.js:55 function"}, {(const void*)w1349, "stationlocal.js:55 function"},
{(const void*)w1411, "stationlocal.js:93 function"},
{(const void*)g1459, "stationlocal.js:125 function"}, {(const void*)w1459, "stationlocal.js:125 function"},
{(const void*)w1495, "stationlocal.js:141 function"},
{(const void*)w1505, "stationlocal.js:149 function"},
{(const void*)g1516, "stationlocal.js:160 function"}, {(const void*)w1516, "stationlocal.js:160 function"},
{(const void*)w1524, "stationlocal.js:162 function"},
{(const void*)g1531, "stationlocal.js:168 function"}, {(const void*)w1531, "stationlocal.js:168 function"},
{(const void*)g1742, "stationrest.js:64 function"}, {(const void*)w1742, "stationrest.js:64 function"},
{(const void*)g1821, "stationplays.js:27 smoker"}, {(const void*)w1821, "stationplays.js:27 smoker"},
{(const void*)f1836, "stationmoon.js:11 A3"},
{(const void*)f1924, "stationway.js:56 clear2"},
{(const void*)f1938, "roadsky.js:53 fly"},
{(const void*)w1972, "cloudpaint.js:13 function"},
{(const void*)f2016, "clouds.js:278 h4"},
{(const void*)f2285, "roadview.js:262 r4"},
{(const void*)f2335, "roadview.js:419 mouth2"},
{(const void*)w2370, "roadview.js:488 function"},
{(const void*)w2383, "roadview.js:505 function"},
{(const void*)w2596, "roadview.js:204 function"},
{(const void*)w2630, "roadview.js:232 function"},
{(const void*)w2652, "roadview.js:320 function"},
{(const void*)f2803, "nevadaview.js:118 at19"},
{(const void*)w2961, "nevadacity.js:141 function"},
{(const void*)f3006, "africalittles.js:20 tint4"}, {(const void*)w3006, "africalittles.js:20 tint4"},
{(const void*)w3035, "africaview.js:109 function"},
{(const void*)w3053, "africaview.js:145 function"},
{(const void*)w3194, "asiaplaces.js:70 function"},
{(const void*)f3276, "asiabazaar.js:43 shophouse"},
{(const void*)f3291, "floridaview.js:90 lev"},
{(const void*)f3308, "floridaview.js:303 dress4"}, {(const void*)w3308, "floridaview.js:303 dress4"},
{(const void*)w3330, "floridaview.js:341 function"},
{(const void*)f3428, "moontown.js:147 lanterns"},
{(const void*)f3469, "mooncity.js:78 house4"},
{(const void*)w3848, "japantokyo.js:124 function"},
{(const void*)f3918, "japantokyo.js:222 dome2"},
{(const void*)w3991, "japansights.js:83 function"},
{(const void*)f4040, "stamps.js:64 bounds"},
{(const void*)f4041, "stamps.js:66 walls"},
{(const void*)w4058, "coarse.js:47 function"},
{(const void*)f4118, "bridges.js:49 corner5"},
{(const void*)w4173, "earth.js:83 function"},
{(const void*)w4194, "earth.js:93 function"},
{(const void*)f4208, "earth.js:116 grass4"},
{(const void*)f4218, "gorge.js:12 lump"},
{(const void*)w4239, "gorge.js:58 function"},
{(const void*)w4274, "stand.js:29 function"},
{(const void*)w4687, "form3.js:138 function"},
{(const void*)f4700, "form3.js:177 from4"},
{(const void*)f4710, "form3.js:194 loose"},
{(const void*)f4786, "lineup.js:42 bone2"},
{(const void*)f4818, "meet.js:7 meet"}, {(const void*)w4818, "meet.js:7 meet"},
{(const void*)f4819, "meet.js:8 level2"},
{(const void*)w4830, "meet.js:10 list"},
{(const void*)w4839, "meet.js:42 function"},
{(const void*)f4866, "meet.js:82 quad2"},
{(const void*)f4968, "cliffs.js:13 out10"},
{(const void*)w5015, "skin.js:15 function"},
{(const void*)w5030, "skin.js:22 function"},
{(const void*)w5042, "skin.js:30 function"},
{(const void*)w5175, "solid.js:82 function"},
{(const void*)f5189, "solid.js:92 U2"},
{(const void*)w5192, "solid.js:98 function"},
{(const void*)w5249, "solid.js:151 function"},
{(const void*)w5294, "moonview.js:28 function"},
{(const void*)w5341, "rear.js:74 function"},
{(const void*)w5558, "builder.js:31 function"},
{(const void*)w5672, "story.js:524 standing3"},
{(const void*)f5684, "story.js:572 bark2"}, {(const void*)w5684, "story.js:572 bark2"},
{(const void*)f5718, "careerroad.js:20 may"}, {(const void*)w5718, "careerroad.js:20 may"},
{(const void*)f5721, "careerroad.js:21 shareOf"},
{(const void*)w5746, "careerroad.js:64 card"},
{(const void*)f5824, "career.js:404 within4"},
{(const void*)w5897, "career.js:733 function"},
{(const void*)f5960, "career.js:903 swap4"}, {(const void*)w5960, "career.js:903 swap4"},
{(const void*)f6032, "shoprudy.js:9 plan4"}, {(const void*)w6032, "shoprudy.js:9 plan4"},
{(const void*)w6062, "shoprudy.js:39 function"},
{(const void*)w6067, "shoprudy.js:39 function"},
{(const void*)f6092, "shopcar.js:53 lift3"},
{(const void*)f6116, "shopunder.js:15 down3"},
{(const void*)w6224, "shopollie.js:161 at"},
{(const void*)w6235, "shopdrive.js:33 function"},
{(const void*)w6278, "shophome.js:48 function"},
{(const void*)w6357, "shopshed.js:31 function"},
{(const void*)w6425, "shopshed.js:208 at"},
{(const void*)f6452, "shopshed.js:237 x"},
{(const void*)f6665, "shopvoice.js:30 seeded2"},
{(const void*)w6783, "storynear.js:75 function"},
{(const void*)w6832, "main.js:100 function"},
{(const void*)f6889, "main.js:568 endHeat"}, {(const void*)w6889, "main.js:568 endHeat"},
{(const void*)w6999, "draw.js:114 function"},
{(const void*)w7017, "draw.js:170 there"},
{(const void*)w7089, "draw.js:265 function"},
{(const void*)f7105, "draw.js:293 wide4"},
{(const void*)w7131, "draw.js:342 function"},
{(const void*)w7181, "dials2.js:42 back"},
{(const void*)w7257, "dials2.js:254 function"},
{(const void*)w7337, "dials2.js:438 live"},
{(const void*)f7474, "dials.js:217 k"},
{(const void*)w7496, "dials.js:288 up"},
{(const void*)w7694, "clocks.js:47 saying"},
{(const void*)w7733, "clocks.js:215 function"},
{(const void*)w7928, "motion.js:98 trailOf"},
{(const void*)f7937, "motion.js:122 span7"},
{(const void*)w7963, "paint.js:79 function"},
{(const void*)w8047, "threewheel.js:29 rear"},
{(const void*)w8107, "traffic.js:83 back"},
{(const void*)w8207, "traffic.js:275 nose"},
{(const void*)w8279, "traffic.js:411 nose"},
{(const void*)w8294, "traffic.js:431 nose"},
{(const void*)w8303, "traffic.js:460 rigbox"},
{(const void*)w8645, "carart.js:1430 arc"},
{(const void*)w8745, "young.js:211 front"},
{(const void*)w8781, "young.js:586 bonnet"},
{(const void*)w8805, "bikes.js:12 function"},
{(const void*)w8819, "bikes.js:95 bodies"},
{(const void*)w9049, "cars3.js:379 dash"},
{(const void*)f9171, "hoods.js:64 D11"},
{(const void*)w9417, "townfolk.js:30 function"},
{(const void*)w9426, "form.js:39 quadraticCurveTo"},
{(const void*)w9453, "townside.js:24 constructor"},
{(const void*)w9480, "townside.js:58 floor"},
{(const void*)w9497, "townside.js:76 high4"},
{(const void*)w9656, "germanchurches.js:23 draw"},
{(const void*)w9657, "germanchurches.js:23 function"},
{(const void*)w9914, "alpsview.js:131 ibex"},
{(const void*)w9974, "germanysights.js:37 cooling"},
{(const void*)w10208, "germanylittles.js:94 lookout"},
{(const void*)w10231, "europe.js:15 terrace"},
{(const void*)w10263, "road.js:259 slip"},
{(const void*)w10287, "roadfine.js:4 of"},
{(const void*)w10330, "roadcars.js:23 function"},
{(const void*)w10506, "roadroom.js:11 slide"},
{(const void*)w10606, "roadhand.js:199 S_"},
{(const void*)w10643, "roadpast.js:83 back"},
{(const void*)f10781, "roadage.js:72 put7"},
{(const void*)w10824, "roadage.js:121 g"},
{(const void*)w10846, "roadage.js:158 moon"},
{(const void*)w10876, "figure.js:14 pocket"},
{(const void*)w10880, "figure.js:18 talk"},
{(const void*)w10882, "figure.js:20 point"},
{(const void*)w10902, "figure.js:40 siteat"},
{(const void*)w10944, "figure.js:83 shoulder"},
{(const void*)w10947, "figure.js:86 low"},
{(const void*)w10953, "figure.js:92 selfie"},
{(const void*)w10974, "figure.js:113 itch"},
{(const void*)w11011, "fauna.js:99 bend"},
{(const void*)w11224, "stationkinds.js:60 function"},
{(const void*)w11349, "stationlocal.js:27 function"},
{(const void*)w11358, "stationlocal.js:38 function"},
{(const void*)w11408, "stationplays.js:86 function"},
{(const void*)g11413, "stationplays.js:89 function"}, {(const void*)w11413, "stationplays.js:89 function"},
{(const void*)g11463, "stationplays.js:117 function"}, {(const void*)w11463, "stationplays.js:117 function"},
{(const void*)w11504, "stationlife.js:45 function"},
{(const void*)g11542, "stationlife.js:105 car"}, {(const void*)w11542, "stationlife.js:105 car"},
{(const void*)w11571, "stationlife.js:136 function"},
{(const void*)w11979, "weather.js:54 blank"},
{(const void*)w12025, "weather.js:220 gritted"},
{(const void*)w12197, "shopthings.js:28 p"},
{(const void*)w12213, "shopthings.js:48 caliper"},
{(const void*)w12323, "shopwrecks.js:84 still"},
{(const void*)w12691, "alpsland.js:25 function"},
{(const void*)w12754, "alpslittles.js:4 one6"},
{(const void*)f12844, "nevadaview.js:12 X"}, {(const void*)w12844, "nevadaview.js:12 X"},
{(const void*)w13038, "nevadaland.js:30 ponderosa"},
{(const void*)w13082, "nevadaregions.js:6 night"},
{(const void*)w13151, "nevadasights.js:22 R6"},
{(const void*)w13273, "nevadasights.js:157 function"},
{(const void*)w13408, "nevadalittles.js:156 boardwalk"},
{(const void*)w13438, "nevadacity.js:7 people4"},
{(const void*)w13481, "nevadacity.js:89 function"},
{(const void*)w13517, "nevada.js:65 function"},
{(const void*)f13530, "africaplants.js:12 h4"},
{(const void*)w13588, "africahouses.js:10 spot"},
{(const void*)w13682, "africalittles.js:79 weddingtaxi"},
{(const void*)w13777, "africaview.js:71 function"},
{(const void*)w13835, "africamarket.js:6 function"},
{(const void*)w13872, "africamarket.js:35 craft"},
{(const void*)w13957, "asiaview.js:65 palm"},
{(const void*)w13962, "asiaview.js:65 banyan"},
{(const void*)w14018, "asiaview.js:297 nets"},
{(const void*)w14123, "asiaplaces.js:83 louvre"},
{(const void*)w14133, "asiaplaces.js:162 longtails"},
{(const void*)w14306, "africaplaces.js:188 berghouse"},
{(const void*)w14360, "africa.js:24 scarp"},
{(const void*)w14382, "africa.js:80 species"},
{(const void*)w14503, "asia.js:33 kh"},
{(const void*)w14532, "asia.js:151 function"},
{(const void*)f14592, "floridaview.js:153 wave2"},
{(const void*)w14606, "floridaview.js:171 function"},
{(const void*)w14627, "floridaview.js:196 watertank"},
{(const void*)w14654, "floridaview.js:229 boards"},
{(const void*)w14735, "floridaplaces.js:9 day13"},
{(const void*)w14821, "floridaplaces.js:206 function"},
{(const void*)w14833, "floridaplaces.js:211 dryport"},
{(const void*)f14914, "floridacity.js:7 park4"},
{(const void*)w14957, "florida.js:21 function"},
{(const void*)w14989, "florida.js:83 species"},
{(const void*)w15134, "moontown.js:46 sport"},
{(const void*)w15143, "moontown.js:58 goal"},
{(const void*)w15280, "moonsky.js:61 start"},
{(const void*)w15281, "moonsky.js:62 lamp6"},
{(const void*)w15416, "dreamview.js:95 function"},
{(const void*)w15503, "japankit.js:16 koi"},
{(const void*)w15542, "japankit.js:91 matsu"},
{(const void*)w15556, "japankit.js:104 shape8"},
{(const void*)w15576, "japankit.js:187 fadeAt"},
{(const void*)w15648, "japansights.js:9 park3"},
{(const void*)w15651, "japansights.js:12 trees"},
{(const void*)w15662, "japanplaces.js:17 farmhouse"},
{(const void*)w15805, "japanlittles.js:79 monkwalk"},
{(const void*)w15811, "japanlittles.js:83 walkers"},
{(const void*)w15840, "japanlittles.js:110 drummers"},
{(const void*)w15870, "japanlittles.js:141 cyclists"},
{(const void*)w15905, "japanview.js:24 B8"},
{(const void*)w15923, "japan.js:10 plain9"},
{(const void*)w15956, "japan.js:94 species"},
{(const void*)w16008, "stamps.js:22 run9"},
{(const void*)f16040, "stamps.js:59 plain_"},
{(const void*)w16328, "sites.js:137 odds"},
{(const void*)w16336, "sites.js:141 tyres"},
{(const void*)w16350, "sites.js:148 cart"},
{(const void*)w16373, "sites.js:206 build"},
{(const void*)w16383, "sites.js:228 function"},
{(const void*)w16421, "canyon.js:13 rimAt"},
{(const void*)w16456, "close.js:16 function"},
{(const void*)w16614, "moon.js:133 function"},
{(const void*)w16666, "moon.js:158 function"},
{(const void*)w16683, "moon.js:161 function"},
{(const void*)w16718, "moon.js:194 function"},
{(const void*)w16727, "moon.js:211 function"},
{(const void*)w16758, "moon.js:244 u"},
{(const void*)w16789, "form3.js:105 function"},
{(const void*)w16822, "meet.js:1 feet"},
{(const void*)w16957, "scene.js:90 hill"},
{(const void*)f16962, "scene.js:104 f3"},
{(const void*)w17135, "scene.js:294 function"},
{(const void*)w17183, "scene.js:353 function"},
{(const void*)w17196, "scene.js:372 stamp"},
{(const void*)w17232, "scene.js:425 terrace"},
{(const void*)w17252, "scene.js:455 row"},
{(const void*)f17258, "scene.js:458 shade10"},
{(const void*)w17364, "out.js:6 unit3"},
{(const void*)w17434, "maker.js:18 air"},
{(const void*)w17484, "rules.js:51 toSim"},
{(const void*)w17501, "herd.js:22 function"},
{(const void*)w17535, "moonview.js:52 tunnel"},
{(const void*)w17599, "rubber.js:11 put"},
{(const void*)w17603, "rubber.js:26 black"},
{(const void*)w17714, "view.js:55 function"},
{(const void*)w17720, "view.js:61 function"},
{(const void*)w17754, "view.js:94 bodies"},
{(const void*)w17932, "scene.js:128 wave"},
{(const void*)w18119, "crash.js:87 function"},
{(const void*)w18245, "order.js:7 headOf2"},
{(const void*)w18296, "garage.js:41 function"},
{(const void*)w18328, "garage.js:83 o"},
{(const void*)w18344, "rival.js:19 crossing"},
{(const void*)w18478, "eveningroad.js:18 make"},
{(const void*)w18485, "eveningroad.js:35 step"},
{(const void*)w18498, "evening.js:23 who"},
{(const void*)w18556, "crowd.js:111 verdict"},
{(const void*)w18583, "crowd.js:217 function"},
{(const void*)w18678, "surroundlife.js:42 function"},
{(const void*)w18713, "surroundlife.js:79 function"},
{(const void*)w18823, "surroundlife.js:197 big2"},
{(const void*)w18873, "surround.js:38 function"},
{(const void*)w18905, "surround.js:70 function"},
{(const void*)w18954, "surround.js:122 function"},
{(const void*)w18964, "surround.js:133 function"},
{(const void*)w18998, "surround.js:163 function"},
{(const void*)w19005, "surround.js:165 function"},
{(const void*)w19074, "surround.js:259 signs"},
{(const void*)g19107, "station.js:42 load"}, {(const void*)w19107, "station.js:42 load"},
{(const void*)w19203, "station.js:227 function"},
{(const void*)w19237, "announcer.js:25 options"},
{(const void*)w19327, "announcer.js:112 function"},
{(const void*)f19359, "stage.js:45 go4"},
{(const void*)w19365, "stage.js:67 sweeps"},
{(const void*)f19386, "stage.js:117 nm"},
{(const void*)f19387, "stage.js:119 line10"},
{(const void*)w19397, "stage.js:131 straps"},
{(const void*)f19477, "venue.js:108 lamp8"},
{(const void*)f19569, "board.js:74 q2"},
{(const void*)w19608, "echo.js:5 fades"},
{(const void*)w19619, "roadaid.js:58 ahead2"},
{(const void*)w19655, "bend.js:26 wake4"},
{(const void*)w19707, "jolt.js:13 hit"},
{(const void*)w19767, "tour.js:85 hold"},
{(const void*)w19808, "tour.js:215 frame"},
{(const void*)w19900, "hello.js:19 pic2"},
{(const void*)w19934, "hello.js:48 rest"},
{(const void*)w19986, "pad.js:56 code"},
{(const void*)w20011, "rumble.js:28 step"},
{(const void*)w20041, "fed.js:36 add"},
{(const void*)w20095, "builder.js:10 function"},
{(const void*)w20382, "roadwords.js:30 ok"},
{(const void*)w20397, "career.js:14 function"},
{(const void*)w20616, "career.js:498 text"},
{(const void*)w20622, "career.js:500 title"},
{(const void*)w20698, "career.js:578 unhorn"},
{(const void*)w20714, "career.js:593 function"},
{(const void*)w20831, "career.js:956 go"},
{(const void*)w20849, "career.js:973 function"},
{(const void*)w20856, "career.js:974 function"},
{(const void*)w20933, "career.js:1033 function"},
{(const void*)w20940, "career.js:1042 paint"},
{(const void*)w21013, "careerrun.js:35 wayResult"},
{(const void*)w21088, "shoprudy.js:62 function"},
{(const void*)w21130, "shopcar.js:8 draw"},
{(const void*)w21133, "shopcar.js:16 coated"},
{(const void*)w21164, "shopmarta.js:39 function"},
{(const void*)w21181, "shopway.js:11 swing2"},
{(const void*)w21183, "shopway.js:13 strokes2"},
{(const void*)w21209, "shopollie.js:1 act"},
{(const void*)w21219, "shopollie.js:1 lathe"},
{(const void*)w21247, "shopollie.js:7 function"},
{(const void*)w21300, "shopollie.js:105 function"},
{(const void*)w21325, "shopollie.js:119 weeks"},
{(const void*)w21333, "shopollie.js:137 function"},
{(const void*)w21484, "shophome.js:8 homeOf"},
{(const void*)w21522, "shophome.js:81 function"},
{(const void*)w21540, "shophome.js:93 function"},
{(const void*)w21746, "shoppaint.js:5 S38"},
{(const void*)f21888, "shoplife.js:48 up6"},
{(const void*)w21898, "shoplife.js:55 function"},
{(const void*)w21919, "shoplife.js:81 story2"},
{(const void*)w22021, "shop.js:50 line"},
{(const void*)w22044, "shop.js:64 function"},
{(const void*)w22076, "shop.js:101 still"},
{(const void*)w22125, "shopview.js:34 function"},
{(const void*)w22219, "shopbig.js:60 function"},
{(const void*)w22329, "firstplaces.js:119 function"},
{(const void*)w22364, "firstevening.js:28 function"},
{(const void*)w22416, "firstevening.js:137 glass"},
{(const void*)w22553, "lastweek.js:40 calendar"},
{(const void*)w22573, "lastweek.js:77 burst"},
{(const void*)w22665, "weekcard.js:110 back"},
{(const void*)w22677, "weekcard.js:116 live"},
{(const void*)w22752, "weekcard.js:170 live"},
{(const void*)w22758, "weekcard.js:173 back"},
{(const void*)w22811, "weekcard.js:210 function"},
{(const void*)f22839, "storyart.js:32 w"},
{(const void*)w22867, "storyart.js:60 function"},
{(const void*)w22947, "storyart.js:111 rail"},
{(const void*)w23208, "storyart.js:228 function"},
{(const void*)f23302, "roadpages.js:31 way4"},
{(const void*)w23625, "careerview.js:252 function"},
{(const void*)w23845, "main.js:304 reach8"},
{(const void*)w23901, "main.js:352 function"},
{(const void*)w23944, "main.js:400 function"},
{(const void*)w23994, "main.js:440 RUMBLES"},
{(const void*)w24018, "main.js:459 footwork"},
{(const void*)w24035, "main.js:473 sky"},
{(const void*)w24142, "main.js:556 coursesIn"},
{(const void*)w24198, "main.js:620 function"},
{(const void*)w24234, "main.js:633 function"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
