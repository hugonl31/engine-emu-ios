#include "game.hpp"
// ground 654
Value f7(Value x_8550, double l_8551, double t_8552, Value r4_8553, Value b_8554, double a2_8555) { Globals& G = *now_; if (missing(a2_8555)) a2_8555 = 0.6; 
double R6_8556 = 14.0; double q2_8557 = 2.0; double s2_8558 = (((R6_8556 * 2.0) * q2_8557) + 2.0);
if ((((num(r4_8553) - l_8551) < (2.0 * R6_8556)) || ((num(b_8554) - t_8552) < (2.0 * R6_8556)))) {
return undefined;
}
if (!truthy(G.pad_66)) {
{
(void)(G.pad_66 = ({ const Value t82 = global(NM(5), SITE(69)); ({ const Value t83[] = {TX(19)}; invoke(t82, NM(41), SITE(70), t83, uint32_t(1)); }); }));
(void)({ Value t86 = G.pad_66; ({ const double t85 = ({ const double t84 = s2_8558; set(G.pad_66, NM(42), Value(t84), SITE(71)); t84; }); set(t86, NM(29), Value(t85), SITE(72)); t85; }); });
Value c2_8561 = ({ const Value t87 = G.pad_66; ({ const Value t88[] = {TX(20)}; invoke(t87, NM(43), SITE(73), t88, uint32_t(1)); }); }); double m3_8562 = (R6_8556 * q2_8557);
for (Walk t89(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t89.next();) { const Value t90 = listOf(t89.now()); Value X2_8563 = element(t90, 0.0); Value Y2_8564 = element(t90, 1.0);
{
Value g_8565 = ({ const Value t91 = c2_8561; ({ const Value t92[] = {Value((m3_8562 + (num(X2_8563) * 2.0))), Value((m3_8562 + (num(Y2_8564) * 2.0))), Value(0.0), Value((m3_8562 + (num(X2_8563) * 2.0))), Value((m3_8562 + (num(Y2_8564) * 2.0))), Value(m3_8562)}; invoke(t91, NM(44), SITE(74), t92, uint32_t(6)); }); });
for (Walk t93(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t93.next();) { const Value t94 = listOf(t93.now()); Value f3_8566 = element(t94, 0.0); Value v_8567 = element(t94, 1.0);
(void)({ const Value t95 = g_8565; ({ const Value t96[] = {f3_8566, glue({TX(21), v_8567, TX(22)})}; invoke(t95, NM(45), SITE(75), t96, uint32_t(2)); }); });
}
(void)({ const Value t97 = g_8565; set(c2_8561, NM(27), t97, SITE(76)); t97; });
(void)({ const Value t98 = c2_8561; ({ const Value t99[] = {Value((num(X2_8563) * (m3_8562 + 1.0))), Value((num(Y2_8564) * (m3_8562 + 1.0))), Value((m3_8562 + 1.0)), Value((m3_8562 + 1.0))}; invoke(t98, NM(46), SITE(77), t99, uint32_t(4)); }); });
}
}
}
}
Value X_8559 = listed({listed({Value(0.0), Value((R6_8556 * q2_8557)), Value(l_8551), Value(R6_8556)}), listed({Value((R6_8556 * q2_8557)), Value(2.0), Value((l_8551 + R6_8556)), Value(((num(r4_8553) - l_8551) - (2.0 * R6_8556)))}), listed({Value(((R6_8556 * q2_8557) + 2.0)), Value((R6_8556 * q2_8557)), Value((num(r4_8553) - R6_8556)), Value(R6_8556)})}); Value Y_8560 = listed({listed({Value(0.0), Value((R6_8556 * q2_8557)), Value(t_8552), Value(R6_8556)}), listed({Value((R6_8556 * q2_8557)), Value(2.0), Value((t_8552 + R6_8556)), Value(((num(b_8554) - t_8552) - (2.0 * R6_8556)))}), listed({Value(((R6_8556 * q2_8557) + 2.0)), Value((R6_8556 * q2_8557)), Value((num(b_8554) - R6_8556)), Value(R6_8556)})});
(void)({ const Value t100 = x_8550; invoke(t100, NM(35), SITE(78), nullptr, uint32_t(0)); });
(void)({ const Value t101 = x_8550; const Value t103 = get(t101, NM(30), SITE(79)); const double t104 = (num(t103) * a2_8555); set(t101, NM(30), Value(t104), SITE(80)); t104; });
for (Walk t105(Y_8560); t105.next();) { const Value t106 = listOf(t105.now()); Value sy_8568 = element(t106, 0.0); Value sh4_8569 = element(t106, 1.0); Value dy_8570 = element(t106, 2.0); Value dh_8571 = element(t106, 3.0);
for (Walk t107(X_8559); t107.next();) { const Value t108 = listOf(t107.now()); Value sx_8572 = element(t108, 0.0); Value sw_8573 = element(t108, 1.0); Value dx_8574 = element(t108, 2.0); Value dw_8575 = element(t108, 3.0);
(void)({ const Value t109 = x_8550; ({ const Value t110[] = {G.pad_66, sx_8572, sy_8568, sw_8573, sh4_8569, dx_8574, dy_8570, dw_8575, dh_8571}; invoke(t109, NM(47), SITE(81), t110, uint32_t(9)); }); });
}
}
(void)({ const Value t111 = x_8550; invoke(t111, NM(40), SITE(82), nullptr, uint32_t(0)); });
return undefined;
}
// ringed 7986
Value f8(Value p_8576, double x_8577, double y_8578, double r4_8579, double f3_8580, Value c2_8581, Value hot3_8582) { Globals& G = *now_; 
Value a2_8583 = ({ const Value t112[] = {Value((-130.0))}; call(G.rad_190, undefined, t112, uint32_t(1)); }); Value b_8584 = ({ const Value t113[] = {Value(130.0)}; call(G.rad_190, undefined, t113, uint32_t(1)); }); Value q2_8585 = ({ const Value t114[] = {({ const Value t115[] = {Value((-130.0)), Value(130.0), ({ const Value t116[] = {Value(f3_8580)}; call(G.clamp3_188, undefined, t116, uint32_t(1)); })}; call(G.mix2_189, undefined, t115, uint32_t(3)); })}; call(G.rad_190, undefined, t114, uint32_t(1)); });
(void)({ const Value t117 = p_8576; ({ const Value t118[] = {Value(x_8577), Value(y_8578), Value((r4_8579 - 0.35)), Value(0.55), TX(23), a2_8583, b_8584}; invoke(t117, NM(48), SITE(83), t118, uint32_t(7)); }); });
if ((f3_8580 > 0.003)) {
(void)({ const Value t119 = p_8576; ({ const Value t120[] = {Value(x_8577), Value(y_8578), Value((r4_8579 - 0.35)), Value(0.55), c2_8581, a2_8583, q2_8585}; invoke(t119, NM(48), SITE(84), t120, uint32_t(7)); }); });
}
double C7_8586 = std::cos(num(q2_8585)); double s2_8587 = std::sin(num(q2_8585));
(void)({ const Value t121 = p_8576; ({ const Value t122[] = {hot3_8582, Value(0.5), Value((x_8577 + (C7_8586 * (r4_8579 - 1.7)))), Value((y_8578 + (s2_8587 * (r4_8579 - 1.7)))), Value((x_8577 + (C7_8586 * r4_8579))), Value((y_8578 + (s2_8587 * r4_8579)))}; invoke(t121, NM(49), SITE(85), t122, uint32_t(6)); }); });
return undefined;
}
// keep4 9153
Value f21(Value cx_8662, Value cy_8663, Value l_8664, Box* y02_8647, Value leafy_8643) { 
return ({ const Value t380 = l_8664; ({ const Value t381[] = {Value(function(w22, "", 1, {cx_8662, cy_8663, Value(reinterpret_cast<uint64_t>(y02_8647), 0), leafy_8643}, 2))}; invoke(t380, NM(16), SITE(203), t381, uint32_t(1)); }); });
}
// h4 9590
Value f49(Value e_8992, Value seed2_8970, Value id_8971, Box* k_8986) { Globals& G = *now_; 
return ({ const Value t632[] = {seed2_8970, add(Value(960.0), e_8992), id_8971, k_8986->v}; call(G.hash_268, undefined, t632, uint32_t(4)); });
}
// front 11500
Value w104(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9321 = c.fn->held_()[0]; const Value low9_9325 = c.fn->held_()[1]; const Value s2_9322 = c.fn->held_()[2]; const Value open11_9326 = c.fn->held_()[3]; const double w_9324 = num(c.fn->held_()[4]); const Value near15_9328 = c.fn->held_()[5];  Value P15_9337 = c[0]; 
(void)({ const Value t1114 = P15_9337; ({ const Value t1115[] = {({ Value t1117 = element(get(q2_9321, NM(61), SITE(529)), 0.0); add(t1117, ({ const Value t1116 = get(q2_9321, NM(161), SITE(530)); truthy(t1116) ? t1116 : Value(0.0); })); }), element(get(q2_9321, NM(61), SITE(531)), 1.0), Value(({ Value t1119 = element(get(q2_9321, NM(61), SITE(532)), 2.0); (num(t1119) - num(({ const Value t1118 = get(q2_9321, NM(162), SITE(533)); truthy(t1118) ? t1118 : Value(0.0); }))); }))}; invoke(t1114, NM(150), SITE(534), t1115, uint32_t(3)); }); });
(void)({ const Value t1120[] = {P15_9337, Value(({ Value t1121 = element(get(q2_9321, NM(61), SITE(535)), 0.0); (num(t1121) - (num(element(get(q2_9321, NM(61), SITE(536)), 2.0)) * 0.3)); })), Value((num(low9_9325) - 5.0))}; call(G.below_459, undefined, t1120, uint32_t(3)); });
(void)({ const Value t1122 = P15_9337; ({ const Value t1123[] = {({ const Value t1124[] = {s2_9322}; call(G.shell_450, undefined, t1124, uint32_t(1)); })}; invoke(t1122, NM(116), SITE(537), t1123, uint32_t(1)); }); });
Value v_9338 = get(q2_9321, NM(163), SITE(538)); Value H7_9339 = get(q2_9321, NM(164), SITE(539));
if (truthy(H7_9339)) {
{
Value d2_9343 = ({ const Value t1125[] = {element(H7_9339, 0.0), element(H7_9339, 1.0), Value((num(element(v_9338, 0.0)) - 1.0)), element(H7_9339, 2.0), Value(6.0), ({ const Value t1126 = element(H7_9339, 3.0); truthy(t1126) ? t1126 : Value(0.0); }), Value(0.0)}; call(G.pan_447, undefined, t1125, uint32_t(7)); });
(void)({ const Value t1127 = P15_9337; ({ const Value t1128[] = {d2_9343, element(H7_9339, 0.0), element(v_9338, 0.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.25), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t1127, NM(127), SITE(540), t1128, uint32_t(4)); }); });
(void)({ const Value t1129 = P15_9337; ({ const Value t1130[] = {glue({TX(89), Value((num(element(H7_9339, 2.0)) - 1.0)), TX(1), Value((num(element(v_9338, 0.0)) - 2.0)), TX(124), add(element(H7_9339, 2.0), Value(1.0)), TX(1), ({ const Value t1131[] = {({ const Value t1132[] = {element(H7_9339, 0.0), element(v_9338, 0.0), Value(0.6)}; call(G.I_443, undefined, t1132, uint32_t(3)); })}; call(G.N2_442, undefined, t1131, uint32_t(1)); }), TX(67), add(element(H7_9339, 1.0), Value(2.0)), TX(1), ({ const Value t1133[] = {({ const Value t1134[] = {element(H7_9339, 0.0), element(v_9338, 0.0), Value(0.4)}; call(G.I_443, undefined, t1134, uint32_t(3)); })}; call(G.N2_442, undefined, t1133, uint32_t(1)); }), TX(67), element(H7_9339, 1.0), TX(1), add(element(H7_9339, 0.0), Value(2.0))}), Value(0.5), TX(123), Value(0.6)}; invoke(t1129, NM(128), SITE(541), t1130, uint32_t(4)); }); });
if (!equal(element(H7_9339, 4.0), Value(0.0))) {
(void)({ const Value t1135 = P15_9337; ({ const Value t1136[] = {glue({TX(89), Value((-num(element(H7_9339, 1.0)))), TX(1), element(H7_9339, 0.0), TX(125), ({ Value t1138 = element(H7_9339, 0.0); add(t1138, Value((2.0 * num(({ const Value t1137 = element(H7_9339, 3.0); truthy(t1137) ? t1137 : Value(0.0); }))))); }), TX(67), element(H7_9339, 1.0), TX(1), element(H7_9339, 0.0)}), Value(0.5), TX(123), Value(0.6)}; invoke(t1135, NM(117), SITE(542), t1136, uint32_t(4)); }); });
}
}
}
bool own9_9340 = equal(({ Value t1140; t1140 = ({ const Value t1141 = get(q2_9321, NM(165), SITE(543)); if (t1141.none()) goto L1139; element(t1141, 2.0); }); L1139: t1140; }), TX(120));
if (own9_9340) {
(void)({ Arr* t1142 = array(2); t1142->push(P15_9337); spread(t1142, get(q2_9321, NM(165), SITE(544))); const Value t1142r = call(G.bump_7233, undefined, t1142->a, uint32_t(t1142->n)); keep(t1142); t1142r; });
}
(void)({ const Value t1143[] = {P15_9337, ({ const Value t1144[] = {s2_9322}; call(G.shell_450, undefined, t1144, uint32_t(1)); }), Value(function(w105, "", 0, {q2_9321, P15_9337}, 2))}; call(G.inside3_452, undefined, t1143, uint32_t(3)); });
(void)f84(P15_9337, s2_9322, ({ const Value t1145 = get(q2_9321, NM(152), SITE(545)); !t1145.none() ? t1145 : Value(1.0); }));
if (truthy(({ const Value t1146 = get(q2_9321, NM(165), SITE(546)); !truthy(t1146) ? t1146 : Value(!own9_9340); }))) {
(void)({ Arr* t1147 = array(2); t1147->push(P15_9337); spread(t1147, get(q2_9321, NM(165), SITE(547))); const Value t1147r = call(G.bump_7233, undefined, t1147->a, uint32_t(t1147->n)); keep(t1147); t1147r; });
}
Value d_9341 = ({ Arr* t1148 = array(1); spread(t1148, v_9338); const Value t1148r = call(G.pan_447, undefined, t1148->a, uint32_t(t1148->n)); keep(t1148); t1148r; }); double at19_9342 = (({ double t1150 = (-num(({ const Value t1149[] = {P15_9337, q2_9321}; call(G.drv_457, undefined, t1149, uint32_t(2)); }))); (t1150 * num(element(v_9338, 1.0))); }) * 0.47);
if (truthy(open11_9326)) {
{
(void)({ const Value t1151[] = {P15_9337, ({ const Value t1152[] = {Value((-w_9324)), Value((num(element(v_9338, 0.0)) - 1.0)), Value(w_9324), Value(200.0)}; call(G.bx3_445, undefined, t1152, uint32_t(4)); }), Value(function(w106, "", 0, {P15_9337, v_9338, q2_9321, Value(at19_9342)}, 2))}; call(G.inside3_452, undefined, t1151, uint32_t(3)); });
(void)({ const Value t1153 = P15_9337; ({ const Value t1154[] = {d_9341, element(v_9338, 0.0), element(v_9338, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t1153, NM(127), SITE(548), t1154, uint32_t(4)); }); });
}
} else {
(void)({ Value t1157 = element(v_9338, 0.0); Value t1158 = ({ Value t1156 = element(v_9338, 2.0); add(t1156, ({ const Value t1155 = element(v_9338, 6.0); truthy(t1155) ? t1155 : Value(0.0); })); }); f86(P15_9337, d_9341, t1157, t1158, get(q2_9321, NM(155), SITE(549))); });
}
if (!truthy(open11_9326)) {
(void)({ const Value t1159 = P15_9337; ({ const Value t1160[] = {({ const Value t1161[] = {Value((-7.0)), Value((num(element(v_9338, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_9338, 2.0)) - 5.0)), Value(1.5)}; call(G.bx3_445, undefined, t1161, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1159, NM(116), SITE(550), t1160, uint32_t(3)); }); });
}
(void)({ const Value t1162[] = {P15_9337, add(element(v_9338, 0.0), Value(1.4)), element(v_9338, 1.0)}; call(G.wipe_462, undefined, t1162, uint32_t(3)); });
(void)({ const Value t1163 = q2_9321; ({ const Value t1164[] = {P15_9337}; invoke(t1163, NM(166), SITE(551), t1164, uint32_t(1)); }); });
if (!equal(get(q2_9321, NM(167), SITE(552)), Value(0.0))) {
(void)({ Arr* t1165 = array(2); t1165->push(P15_9337); spread(t1165, ({ const Value t1173 = get(q2_9321, NM(167), SITE(553)); truthy(t1173) ? t1173 : listed({add(({ const Value t1169 = ({ Value t1167; t1167 = ({ const Value t1168 = get(q2_9321, NM(165), SITE(554)); if (t1168.none()) goto L1166; element(t1168, 0.0); }); L1166: t1167; }); !t1169.none() ? t1169 : low9_9325; }), Value(8.0)), (equal(({ Value t1171; t1171 = ({ const Value t1172 = get(q2_9321, NM(136), SITE(555)); if (t1172.none()) goto L1170; element(t1172, 1.0); }); L1170: t1171; }), TX(126)) ? TX(126) : TX(121))}); })); const Value t1165r = call(G.plate_7234, undefined, t1165->a, uint32_t(t1165->n)); keep(t1165); t1165r; });
}
if (truthy(({ const bool t1174 = !equal(get(q2_9321, NM(167), SITE(556)), Value(0.0)); !t1174 ? Value(t1174) : get(q2_9321, NM(168), SITE(557)); }))) {
(void)({ Arr* t1175 = array(4); t1175->push(P15_9337); spread(t1175, ({ const Value t1176 = get(q2_9321, NM(167), SITE(558)); truthy(t1176) ? t1176 : Value(array()); })); t1175->push(Value(0.0)); t1175->push(get(q2_9321, NM(168), SITE(559))); const Value t1175r = call(G.plate_7234, undefined, t1175->a, uint32_t(t1175->n)); keep(t1175); t1175r; });
}
if (!equal(get(q2_9321, NM(144), SITE(560)), Value(0.0))) {
(void)({ Arr* t1177 = array(4); t1177->push(P15_9337); t1177->push(({ const Value t1181 = ({ Value t1179; t1179 = ({ const Value t1180 = get(q2_9321, NM(144), SITE(561)); if (t1180.none()) goto L1178; element(t1180, 1.0); }); L1178: t1179; }); !t1181.none() ? t1181 : Value((w_9324 - 5.0)); })); t1177->push(near15_9328); spread(t1177, (truthy(get(q2_9321, NM(144), SITE(565))) ? listed({add(element(get(q2_9321, NM(144), SITE(562)), 0.0), Value(4.0)), element(get(q2_9321, NM(144), SITE(563)), 2.0), ({ const Value t1182 = element(get(q2_9321, NM(144), SITE(564)), 3.0); truthy(t1182) ? t1182 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); const Value t1177r = call(G.ears_461, undefined, t1177->a, uint32_t(t1177->n)); keep(t1177); t1177r; });
}
(void)({ const Value t1183 = P15_9337; ({ const Value t1184[] = {({ const Value t1185[] = {s2_9322}; call(G.shell_450, undefined, t1185, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1183, NM(117), SITE(566), t1184, uint32_t(4)); }); });
(void)({ Value t1187; t1187 = ({ const Value t1188 = q2_9321; const Value t1189 = get(t1188, NM(159), SITE(567)); if (t1189.none()) goto L1186; ({ const Value t1190[] = {P15_9337, Value(0.0)}; call(t1189, t1188, t1190, uint32_t(2)); }); }); L1186: t1187; });
return undefined;
}
// put7 20307
Value f236(double dy_10295, double w_10296, Value col_10297, double a2_10298, Value A3_10284, Value c2_10282, Value tone3_10285, Value l_10288, Value n3_10290) { if (missing(a2_10298)) a2_10298 = 1.0; 
(void)({ const double t3253 = (num(A3_10284) * a2_10298); set(c2_10282, NM(30), Value(t3253), SITE(1605)); t3253; });
(void)({ const Value t3255 = ({ const Value t3254[] = {col_10297}; call(tone3_10285, undefined, t3254, uint32_t(1)); }); set(c2_10282, NM(289), t3255, SITE(1606)); t3255; });
(void)({ const double t3256 = w_10296; set(c2_10282, NM(290), Value(t3256), SITE(1607)); t3256; });
(void)f235(dy_10295, c2_10282, l_10288, n3_10290);
(void)({ const Value t3257 = c2_10282; invoke(t3257, NM(291), SITE(1608), nullptr, uint32_t(0)); });
return undefined;
}
// function 23896
Value w284(const Call& c) { (void)c;   const Value ax2_10664 = c.fn->held_()[0];  Value q2_10674 = c[0]; 
return ({ Obj* t3946 = object(2); copyInto(t3946, q2_10674); t3946->put(NM(124), f283(get(q2_10674, NM(314), SITE(2039)), ax2_10664)); Value{t3946}; });
}
// function 35853
Value w367(const Call& c) { (void)c;   const Value a2_11198 = c.fn->held_()[0]; const Value n3_11200 = c.fn->held_()[1]; const Value e_11199 = c.fn->held_()[2];  Value p_11201 = c[0]; Value i_11202 = c[1]; 
Value b_11203 = element(a2_11198, Jmod(num(add(i_11202, Value(1.0))), num(n3_11200))); Value c2_11204 = element(a2_11198, Jmod((num(add(i_11202, n3_11200)) - 1.0), num(n3_11200))); double x_11205 = ({ Value t5759 = element(b_11203, 0.0); (num(t5759) - num(element(c2_11204, 0.0))); }); double y_11206 = ({ Value t5760 = element(b_11203, 1.0); (num(t5760) - num(element(c2_11204, 1.0))); }); double l_11207 = ({ const double t5761 = Jhypot(x_11205, y_11206); truthy(t5761) ? t5761 : 1.0; });
return listed({Value(({ Value t5762 = element(p_11201, 0.0); (num(t5762) - ((y_11206 / l_11207) * num(e_11199))); })), ({ Value t5763 = element(p_11201, 1.0); add(t5763, Value(((x_11205 / l_11207) * num(e_11199)))); })});
}
// r4 42683
Value f584(double n3_12833, Value o_12802) { Globals& G = *now_; 
return ({ const Value t8641[] = {get(o_12802, NM(492), SITE(5388)), Value(n3_12833)}; call(G.hash_268, undefined, t8641, uint32_t(2)); });
}
// function 48746
Value w685(const Call& c) { (void)c;     Value o_13640 = c[0]; 
return get(o_13640, NM(418), SITE(6490));
}
// function 48947
Value w726(const Call& c) { (void)c;   const Value base11_13558 = c.fn->held_()[0]; const Value cuts2_13561 = c.fn->held_()[1];  Value x2_13785 = c[0]; 
Value v_13786 = ({ const Value t10632 = base11_13558; truthy(t10632) ? t10632 : Value(999.0); });
for (Walk t10633(cuts2_13561); t10633.next();) { const Value t10634 = listOf(t10633.now()); Value a2_13787 = element(t10634, 0.0); Value q2_13788 = element(t10634, 1.0); Value b_13789 = element(t10634, 2.0);
if ((less(x2_13785, a2_13787, 3) && less(x2_13785, b_13789, 0))) {
(void)(v_13786 = Value(Jmin(num(v_13786), num(q2_13788))));
}
}
return (equal(v_13786, Value(999.0)) ? Value(0.0) : v_13786);
}
// function 48966
Value w733(const Call& c) { (void)c;   const Value x_13809 = c.fn->held_()[0]; const Value what_13798 = c.fn->held_()[1]; const double r4_13810 = num(c.fn->held_()[2]);  Value i_13812 = c[0]; 
return Value((equal(get(i_13812, NM(83), SITE(6620)), TX(616)) ? ({ double t10657 = std::fabs((num(get(i_13812, NM(7), SITE(6613))) - num(x_13809))); (t10657 < (equal(get(i_13812, NM(478), SITE(6615)), what_13798) ? 8000.0 : (less(get(i_13812, NM(493), SITE(6614)), Value(180.0), 1) ? 0.0 : r4_13810))); }) : (equal(get(i_13812, NM(83), SITE(6619)), TX(642)) ? false : (less(x_13809, Value((num(get(i_13812, NM(7), SITE(6616))) - 200.0)), 1) && less(x_13809, add(({ Value t10659 = get(i_13812, NM(7), SITE(6617)); add(t10659, ({ const Value t10658 = get(i_13812, NM(85), SITE(6618)); truthy(t10658) ? t10658 : Value(0.0); })); }), Value(200.0)), 0)))));
}
// houses 49600
Value f841(Value c2_14298, Value q2_14299, Value T6_14300, Value k_14301) { Globals& G = *now_; 
if (truthy(({ const Value t11329 = ({ const Value t11328 = ({ const Value t11327 = ({ const Value t11326 = get(q2_14299, NM(162), SITE(7179)); truthy(t11326) ? t11326 : get(q2_14299, NM(795), SITE(7180)); }); truthy(t11327) ? t11327 : get(q2_14299, NM(294), SITE(7181)); }); truthy(t11328) ? t11328 : Value(isIn(k_14301, G.RIDER_1570)); }); truthy(t11329) ? t11329 : Value(equal(k_14301, TX(651))); }))) {
return undefined;
}
Value sill3_14302 = ({ const Value t11331 = ({ const Value t11330 = get(q2_14299, NM(796), SITE(7182)); truthy(t11330) ? t11330 : element(G.SILL_1552, k_14301); }); truthy(t11331) ? t11331 : Value(0.0); });
(void)({ const Value t11333 = ({ const Value t11332[] = {TX(451)}; call(T6_14300, undefined, t11332, uint32_t(1)); }); set(c2_14298, NM(27), t11333, SITE(7183)); t11333; });
(void)({ const Value t11334 = c2_14298; invoke(t11334, NM(119), SITE(7184), nullptr, uint32_t(0)); });
for (Walk t11335(get(q2_14299, NM(4), SITE(7185))); t11335.next();) { const Value t11336 = listOf(t11335.now()); Value x_14303 = element(t11336, 0.0); Value r4_14304 = element(t11336, 1.0);
{
Value R6_14305 = add(r4_14304, ({ const Value t11337 = get(q2_14299, NM(797), SITE(7186)); !t11337.none() ? t11337 : Value(0.13); })); Value y_14306 = add(r4_14304, Value(0.03)); double u_14307 = std::asin(num(({ const Value t11338[] = {Value(0.9), Value((num(({ const Value t11339[] = {Value(0.0), Value((num(sill3_14302) - num(y_14306)))}; call(G.max_1536, undefined, t11339, uint32_t(2)); })) / num(R6_14305)))}; call(G.min_1535, undefined, t11338, uint32_t(2)); })));
(void)({ const Value t11340 = c2_14298; ({ const Value t11341[] = {add(x_14303, Value((num(R6_14305) * num(({ const Value t11342[] = {Value(u_14307)}; call(G.cos_1540, undefined, t11342, uint32_t(1)); }))))), add(y_14306, Value((num(R6_14305) * num(({ const Value t11343[] = {Value(u_14307)}; call(G.sin_1539, undefined, t11343, uint32_t(1)); })))))}; invoke(t11340, NM(326), SITE(7187), t11341, uint32_t(2)); }); });
(void)({ const Value t11344 = c2_14298; ({ const Value t11345[] = {x_14303, y_14306, R6_14305, Value(u_14307), Value((M_PI - u_14307))}; invoke(t11344, NM(275), SITE(7188), t11345, uint32_t(5)); }); });
(void)({ const Value t11346 = c2_14298; invoke(t11346, NM(277), SITE(7189), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11347 = sill3_14302; !truthy(t11347) ? t11347 : Value(equal(lengthOf(get(q2_14299, NM(4), SITE(7190)), SITE(7191)), Value(2.0))); }))) {
{
const Value t11348 = listOf(get(q2_14299, NM(4), SITE(7192))); Value a2_14308 = element(t11348, 0.0); Value b_14309 = element(t11348, 1.0);
(void)({ const Value t11349 = c2_14298; ({ const Value t11350[] = {element(a2_14308, 0.0), Value((num(sill3_14302) - 0.06)), Value(({ Value t11351 = element(b_14309, 0.0); (num(t11351) - num(element(a2_14308, 0.0))); })), Value(0.16)}; invoke(t11349, NM(120), SITE(7193), t11350, uint32_t(4)); }); });
}
}
(void)({ const Value t11352 = c2_14298; invoke(t11352, NM(204), SITE(7194), nullptr, uint32_t(0)); });
return undefined;
}
// camera 57395
Value w985(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
(void)({ double t13973 = (num(x_15335) - 0.02); double t13974 = (num(y_15336) - 0.02); f963(Value(t13973), Value(t13974), 0.13, 0.09, ({ const Value t13972[] = {TX(514)}; call(tint4_15327, undefined, t13972, uint32_t(1)); }), undefined, area6_15330); });
(void)({ Value t13976 = add(x_15335, Value(0.11)); f963(t13976, y_15336, 0.05, 0.05, ({ const Value t13975[] = {TX(819)}; call(tint4_15327, undefined, t13975, uint32_t(1)); }), Value(false), area6_15330); });
return undefined;
}
// balls 57674
Value w1059(const Call& c) { (void)c;   const Value time_15334 = c.fn->held_()[0]; const Value disc2_15331 = c.fn->held_()[1]; const Value S44_15332 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3];   
{ double i_15397 = 0.0;
for (; (i_15397 < 3.0); (i_15397 = (i_15397 + 1.0))) {
{
double u_15398 = Jmod(({ double t14307 = (num(time_15334) * 1.25); (t14307 + (i_15397 / 3.0)); }), 1.0);
(void)({ const Value t14308[] = {add(add(element(S44_15332, 0.0), Value(0.14)), Value((0.2 * u_15398))), Value(((num(element(S44_15332, 1.0)) - 0.1) + (((4.0 * u_15398) * (1.0 - u_15398)) * 0.75))), Value(0.045), ({ const Value t14309[] = {({ Value t14310 = listed({TX(845), TX(846), TX(896)}); element(t14310, i_15397); })}; call(tint4_15327, undefined, t14309, uint32_t(1)); }), Value(false)}; call(disc2_15331, undefined, t14308, uint32_t(5)); });
}
} }
return undefined;
}
// ear 58068
Value f1068(Value e_15557, bool far8_15558, Value sg_15559, Value base12_15560, Value hcol_15442, double flick22_15452, double flick3_15451, Value face7_15490, Value ha_15484, bool step5_15430, double ph_15456, Value eat_15455, Box* c2_15416, bool near15_15432, Value al_15454, Value line10_15435, double lw_15434, double hs_15481) { Globals& G = *now_; if (missing(sg_15559)) sg_15559 = Value(1.0); if (missing(base12_15560)) base12_15560 = hcol_15442; 
const Value t14806 = listOf(e_15557); Value X_15561 = element(t14806, 0.0); Value Y_15562 = element(t14806, 1.0); Value l_15563 = element(t14806, 2.0); Value w_15564 = element(t14806, 3.0); Value a2_15565 = element(t14806, 4.0); Value t_15566 = element(t14806, 5.0);
(void)(a2_15565 = ({ Value t14811 = a2_15565; add(t14811, Value(({ double t14810 = ({ double t14809 = (((far8_15558 ? (-0.22) : 0.0) + ((far8_15558 ? flick22_15452 : flick3_15451) * 0.5)) - (((!equal(t_15566, TX(923)) && !equal(t_15566, TX(924))) && !truthy(face7_15490)) ? (num(ha_15484) * 0.8) : 0.0)); (t14809 + ((equal(t_15566, TX(923)) && !truthy(face7_15490)) ? ({ double t14808 = (-num(ha_15484)); (t14808 + (step5_15430 ? (0.22 * num(({ const Value t14807[] = {Value(((ph_15456 * G.TAU17_1863) * 2.0))}; call(G.sin4_1864, undefined, t14807, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t14810 + (truthy(eat_15455) ? 0.0 : 0.0)); }))); }));
double dx_15567 = (num(({ const Value t14812[] = {a2_15565}; call(G.cos3_1865, undefined, t14812, uint32_t(1)); })) * num(sg_15559)); Value dy_15568 = ({ const Value t14813[] = {a2_15565}; call(G.sin4_1864, undefined, t14813, uint32_t(1)); }); double nx_15569 = ((-num(dy_15568)) * num(w_15564)); double ny_15570 = (dx_15567 * num(w_15564));
(void)(X_15561 = ({ Value t14814 = X_15561; add(t14814, Value(((far8_15558 && !truthy(face7_15490)) ? 0.035 : 0.0))); }));
(void)({ const Value t14815 = c2_15416->v; invoke(t14815, NM(119), SITE(9420), nullptr, uint32_t(0)); });
if (equal(t_15566, TX(924))) {
{
(void)({ const Value t14816 = c2_15416->v; ({ const Value t14817[] = {({ Value t14818 = X_15561; add(t14818, Value(((dx_15567 * num(l_15563)) * 0.5))); }), add(Y_15562, Value(((num(dy_15568) * num(l_15563)) * 0.5))), w_15564, Value((num(l_15563) * 0.62)), Value((std::atan2(num(dy_15568), dx_15567) - (num(G.PI4_1873) / 2.0))), Value(0.0), Value(G.TAU17_1863)}; invoke(t14816, NM(324), SITE(9421), t14817, uint32_t(7)); }); });
}
} else {
if (equal(t_15566, TX(225))) {
(void)({ const Value t14819 = c2_15416->v; ({ const Value t14820[] = {({ Value t14821 = X_15561; add(t14821, Value(((dx_15567 * num(l_15563)) * 0.35))); }), add(Y_15562, Value(((num(dy_15568) * num(l_15563)) * 0.35))), Value((num(l_15563) * 0.62)), Value(0.0), Value(G.TAU17_1863)}; invoke(t14819, NM(275), SITE(9422), t14820, uint32_t(5)); }); });
} else {
{
(void)({ const Value t14822 = c2_15416->v; ({ const Value t14823[] = {Value((num(X_15561) - (nx_15569 * 0.7))), Value((num(Y_15562) - (ny_15570 * 0.7)))}; invoke(t14822, NM(326), SITE(9423), t14823, uint32_t(2)); }); });
(void)({ const Value t14824 = c2_15416->v; ({ const Value t14825[] = {Value(({ Value t14827 = ({ Value t14826 = X_15561; add(t14826, Value(((dx_15567 * num(l_15563)) * 0.5))); }); (num(t14827) - (nx_15569 * (equal(t_15566, TX(925)) ? 0.9 : 1.25))); })), Value(({ Value t14828 = add(Y_15562, Value(((num(dy_15568) * num(l_15563)) * 0.5))); (num(t14828) - (ny_15570 * (equal(t_15566, TX(925)) ? 0.9 : 1.25))); })), ({ Value t14829 = X_15561; add(t14829, Value((dx_15567 * num(l_15563)))); }), add(Y_15562, Value((num(dy_15568) * num(l_15563))))}; invoke(t14824, NM(327), SITE(9424), t14825, uint32_t(4)); }); });
(void)({ const Value t14830 = c2_15416->v; ({ const Value t14831[] = {({ Value t14833 = ({ Value t14832 = X_15561; add(t14832, Value(((dx_15567 * num(l_15563)) * 0.5))); }); add(t14833, Value((nx_15569 * (equal(t_15566, TX(925)) ? 0.9 : 1.25)))); }), ({ Value t14834 = add(Y_15562, Value(((num(dy_15568) * num(l_15563)) * 0.5))); add(t14834, Value((ny_15570 * (equal(t_15566, TX(925)) ? 0.9 : 1.25)))); }), add(X_15561, Value((nx_15569 * 0.7))), add(Y_15562, Value((ny_15570 * 0.7)))}; invoke(t14830, NM(327), SITE(9425), t14831, uint32_t(4)); }); });
(void)({ const Value t14835 = c2_15416->v; invoke(t14835, NM(277), SITE(9426), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t14838 = c2_15416->v; ({ const Value t14837 = (far8_15558 ? ({ const Value t14836[] = {base12_15560, TX(926), Value(0.28)}; call(G.blend3_1878, undefined, t14836, uint32_t(3)); }) : base12_15560); set(t14838, NM(27), t14837, SITE(9427)); t14837; }); });
(void)({ const Value t14839 = c2_15416->v; invoke(t14839, NM(204), SITE(9428), nullptr, uint32_t(0)); });
if (near15_15432) {
{
(void)({ Value t14841 = c2_15416->v; ({ const double t14840 = (num(al_15454) * 0.5); set(t14841, NM(30), Value(t14840), SITE(9429)); t14840; }); });
(void)({ const Value t14842 = line10_15435; set(c2_15416->v, NM(289), t14842, SITE(9430)); t14842; });
(void)({ const double t14843 = (lw_15434 / hs_15481); set(c2_15416->v, NM(290), Value(t14843), SITE(9431)); t14843; });
(void)({ const Value t14844 = c2_15416->v; invoke(t14844, NM(291), SITE(9432), nullptr, uint32_t(0)); });
(void)({ const Value t14845 = al_15454; set(c2_15416->v, NM(30), t14845, SITE(9433)); t14845; });
}
}
if (((near15_15432 && !far8_15558) && (equal(t_15566, TX(28)) || equal(t_15566, TX(925))))) {
{
(void)({ const Value t14846 = c2_15416->v; invoke(t14846, NM(119), SITE(9434), nullptr, uint32_t(0)); });
(void)({ const Value t14847 = c2_15416->v; ({ const Value t14848[] = {({ Value t14849 = X_15561; add(t14849, Value(((dx_15567 * num(l_15563)) * 0.18))); }), add(Y_15562, Value(((num(dy_15568) * num(l_15563)) * 0.18)))}; invoke(t14847, NM(326), SITE(9435), t14848, uint32_t(2)); }); });
(void)({ const Value t14850 = c2_15416->v; ({ const Value t14851[] = {add(({ Value t14852 = X_15561; add(t14852, Value(((dx_15567 * num(l_15563)) * 0.5))); }), Value((nx_15569 * 0.55))), add(add(Y_15562, Value(((num(dy_15568) * num(l_15563)) * 0.5))), Value((ny_15570 * 0.55))), ({ Value t14853 = X_15561; add(t14853, Value(((dx_15567 * num(l_15563)) * 0.84))); }), add(Y_15562, Value(((num(dy_15568) * num(l_15563)) * 0.84)))}; invoke(t14850, NM(327), SITE(9436), t14851, uint32_t(4)); }); });
(void)({ const Value t14854 = c2_15416->v; ({ const Value t14855[] = {Value((num(({ Value t14856 = X_15561; add(t14856, Value(((dx_15567 * num(l_15563)) * 0.5))); })) - (nx_15569 * 0.4))), Value((num(add(Y_15562, Value(((num(dy_15568) * num(l_15563)) * 0.5)))) - (ny_15570 * 0.4))), ({ Value t14857 = X_15561; add(t14857, Value(((dx_15567 * num(l_15563)) * 0.18))); }), add(Y_15562, Value(((num(dy_15568) * num(l_15563)) * 0.18)))}; invoke(t14854, NM(327), SITE(9437), t14855, uint32_t(4)); }); });
(void)({ Value t14860 = c2_15416->v; ({ const Value t14859 = ({ const Value t14858[] = {base12_15560, TX(927), Value(0.45)}; call(G.blend3_1878, undefined, t14858, uint32_t(3)); }); set(t14860, NM(27), t14859, SITE(9438)); t14859; }); });
(void)({ const Value t14861 = c2_15416->v; invoke(t14861, NM(204), SITE(9439), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fowl 59115
Value f1100(Value c2_15776, Value name_15777, Value x_15778, Value y_15779, Value m0_15780, Value o_15781) { Globals& G = *now_; if (missing(o_15781)) o_15781 = Value(object()); 
Value q2_15782 = element(G.FOWL_1913, name_15777); double m3_15783 = (num(m0_15780) * num(({ const Value t15899 = get(o_15781, NM(152), SITE(10184)); truthy(t15899) ? t15899 : Value(1.0); }))); Value chick_15784 = ({ const bool t15901 = less(({ const Value t15900 = get(o_15781, NM(152), SITE(10185)); truthy(t15900) ? t15900 : Value(1.0); }), Value(0.5), 0); !t15901 ? Value(t15901) : get(q2_15782, NM(1031), SITE(10186)); }); Value H7_15785 = ({ Value t15902 = element(get(q2_15782, NM(140), SITE(10187)), 1.0); add(t15902, element(get(q2_15782, NM(140), SITE(10188)), 2.0)); }); double px3_15786 = (num(H7_15785) * m3_15783); Value id_15787 = ({ const Value t15903[] = {o_15781}; call(G.seedOf_1904, undefined, t15903, uint32_t(1)); }); Value T6_15788 = ({ const Value t15904 = get(o_15781, NM(502), SITE(10189)); !t15904.none() ? t15904 : Value(0.0); }); bool fine2_15789 = (px3_15786 > 9.0); bool near15_15790 = (px3_15786 > 17.0); bool close3_15791 = (px3_15786 > 34.0); double lw_15792 = (num(({ const Value t15905 = get(o_15781, NM(4), SITE(10190)); truthy(t15905) ? t15905 : Value(0.8); })) / m3_15783); Value line10_15793 = ({ const Value t15906 = get(o_15781, NM(49), SITE(10191)); truthy(t15906) ? t15906 : G.INK3_1910; }); Value w_15794 = ({ const Value t15907[] = {({ const Value t15908 = get(o_15781, NM(390), SITE(10192)); truthy(t15908) ? t15908 : Value(0.0); })}; call(G.clamp4_264, undefined, t15907, uint32_t(1)); }); Value fly3_15795 = ({ const Value t15909[] = {w_15794, Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t15909, uint32_t(3)); }); bool step5_15796 = (({ Value t15910 = get(o_15781, NM(496), SITE(10193)); !equal(t15910, ({ 0.0; undefined; })); }) && less(w_15794, Value(0.3), 0)); Value sexy_15797 = ({ const Value t15911[] = {id_15787, Value(71.0)}; call(G.hash_268, undefined, t15911, uint32_t(2)); });
Value suit2_15798 = get(o_15781, NM(880), SITE(10194)); Value coat3_15799 = ({ const Value t15919 = ({ const Value t15914 = ({ const Value t15913 = ({ const bool t15912 = !truthy(suit2_15798); !t15912 ? Value(t15912) : get(o_15781, NM(168), SITE(10195)); }); !truthy(t15913) ? t15913 : Value(!truthy(chick_15784)); }); !truthy(t15914) ? t15914 : Value(!truthy(get(o_15781, NM(985), SITE(10196)))); }); !truthy(t15919) ? t15919 : ({ Value t15918 = get(q2_15782, NM(1032), SITE(10197)); element(t15918, ({ const Value t15915[] = {Value(({ Value t15917 = ({ const Value t15916[] = {id_15787, Value(41.0)}; call(G.hash_268, undefined, t15916, uint32_t(2)); }); (num(t15917) * num(lengthOf(get(q2_15782, NM(1032), SITE(10198)), SITE(10199)))); }))}; call(G.floor2_1872, undefined, t15915, uint32_t(1)); })); }); }); Value C7_15800 = (truthy(chick_15784) ? listed({({ const Value t15920 = get(o_15781, NM(204), SITE(10200)); truthy(t15920) ? t15920 : TX(987); }), TX(988), TX(989), ({ const Value t15921 = get(o_15781, NM(204), SITE(10201)); truthy(t15921) ? t15921 : TX(987); })}) : (truthy(coat3_15799) ? ({ const Value t15922 = coat3_15799; ({ const Value t15923[] = {Value(function(w1101, "", 1, {o_15781}, 2))}; invoke(t15922, NM(16), SITE(10202), t15923, uint32_t(1)); }); }) : (truthy(({ const Value t15930 = suit2_15798; truthy(t15930) ? t15930 : ({ const bool t15929 = less(lengthOf(get(q2_15782, NM(1032), SITE(10210)), SITE(10211)), Value(1.0), 1); !t15929 ? Value(t15929) : get(o_15781, NM(204), SITE(10212)); }); })) ? listed({get(o_15781, NM(204), SITE(10203)), ({ const Value t15924[] = {get(o_15781, NM(204), SITE(10204)), TX(990), Value(0.22)}; call(G.blend3_1878, undefined, t15924, uint32_t(3)); }), ({ const Value t15925[] = {get(o_15781, NM(204), SITE(10205)), TX(990), Value(0.6)}; call(G.blend3_1878, undefined, t15925, uint32_t(3)); }), ({ const Value t15926 = get(o_15781, NM(255), SITE(10206)); truthy(t15926) ? t15926 : get(o_15781, NM(204), SITE(10207)); })}) : ({ const Value t15927 = element(get(q2_15782, NM(1032), SITE(10208)), 0.0); ({ const Value t15928[] = {Value(function(w1102, "", 1, {o_15781}, 2))}; invoke(t15927, NM(16), SITE(10209), t15928, uint32_t(1)); }); })))); Value base11_15802 = element(C7_15800, 0.0); Value back6_15803 = element(C7_15800, 1.0); Value tipc_15804 = element(C7_15800, 2.0); Value headc_15805 = element(C7_15800, 3.0); Value breast_15806 = ({ const Value t15931 = element(C7_15800, 4.0); truthy(t15931) ? t15931 : element(C7_15800, 0.0); }); Value out10_15807 = ({ const Value t15932[] = {base11_15802, TX(900), Value(0.8)}; call(G.blend3_1878, undefined, t15932, uint32_t(3)); });
const Value t15933 = listOf(get(q2_15782, NM(129), SITE(10213))); Value bx4_15808 = element(t15933, 0.0); Value by0_15809 = element(t15933, 1.0); Value a2_15810 = element(t15933, 2.0); Value b_15811 = element(t15933, 3.0); Value tilt0_15812 = element(t15933, 4.0); double crouch_15813 = (({ Value t15935 = ({ const Value t15934 = get(o_15781, NM(877), SITE(10214)); truthy(t15934) ? t15934 : Value(0.0); }); (num(t15935) * num(element(get(q2_15782, NM(407), SITE(10215)), 1.0))); }) * 0.5); Value flare_15814 = ({ const Value t15936 = get(o_15781, NM(1033), SITE(10216)); truthy(t15936) ? t15936 : Value(0.0); }); double by3_15815 = ({ double t15939 = (num(by0_15809) - crouch_15813); (t15939 + (step5_15796 ? ((num(({ const Value t15937[] = {({ const Value t15938[] = {get(o_15781, NM(496), SITE(10217))}; call(G.sin4_1864, undefined, t15938, uint32_t(1)); })}; call(G.abs3_1868, undefined, t15937, uint32_t(1)); })) * 0.012) * num(H7_15785)) : 0.0)); }); Value tilt2_15816 = ({ Value t15945 = ({ Value t15942 = ({ const Value t15940[] = {tilt0_15812, Value((0.04 + (num(({ const Value t15941 = get(o_15781, NM(1034), SITE(10218)); truthy(t15941) ? t15941 : Value(0.0); })) * 0.35))), fly3_15795}; call(G.mix3_265, undefined, t15940, uint32_t(3)); }); add(t15942, Value((num(flare_15814) * 0.85))); }); add(t15945, Value((truthy(({ const bool t15944 = step5_15796; !t15944 ? Value(t15944) : get(q2_15782, NM(1035), SITE(10220)); })) ? (0.05 * num(({ const Value t15943[] = {get(o_15781, NM(496), SITE(10219))}; call(G.sin4_1864, undefined, t15943, uint32_t(1)); }))) : 0.0))); }); Value ct_15817 = ({ const Value t15946[] = {tilt2_15816}; call(G.cos3_1865, undefined, t15946, uint32_t(1)); }); Value st6_15818 = ({ const Value t15947[] = {tilt2_15816}; call(G.sin4_1864, undefined, t15947, uint32_t(1)); }); Value legs_15820 = ({ const Value t15948 = get(o_15781, NM(258), SITE(10221)); !t15948.none() ? t15948 : Value((less(w_15794, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_15821 = ({ const Value t15949[] = {({ const Value t15950 = get(o_15781, NM(990), SITE(10222)); truthy(t15950) ? t15950 : Value(0.0); })}; call(G.clamp4_264, undefined, t15949, uint32_t(1)); }); Value jerk_15822 = ((((near15_15790 && !step5_15796) && !truthy(eat_15821)) && !truthy(w_15794)) ? ({ const Value t15951[] = {id_15787, ({ const Value t15952[] = {Value(({ double t15953 = (num(T6_15788) * 0.9); (t15953 + (num(id_15787) * 0.3)); }))}; call(G.floor2_1872, undefined, t15952, uint32_t(1)); }), Value(72.0)}; call(G.hash_268, undefined, t15951, uint32_t(3)); }) : Value(0.5)); double bob_15823 = (truthy(({ const bool t15958 = step5_15796; !t15958 ? Value(t15958) : get(q2_15782, NM(514), SITE(10224)); })) ? ({ double t15957 = (0.035 * num(H7_15785)); (t15957 * num(({ const Value t15954 = Value(function(w1105, "", 1, {}, 2)); ({ const Value t15955[] = {Value(Jmod(({ Value t15956 = get(o_15781, NM(496), SITE(10223)); (num(t15956) / num(G.PI4_1873)); }), 1.0))}; call(t15954, undefined, t15955, uint32_t(1)); }); }))); }) : 0.0); double pick7_15824 = (truthy(eat_15821) ? (0.5 + (0.5 * num(({ const Value t15959[] = {add(Value((num(T6_15788) * 9.0)), id_15787)}; call(G.sin4_1864, undefined, t15959, uint32_t(1)); })))) : 0.0); Value preen_15825 = ((((near15_15790 && !step5_15796) && !truthy(eat_15821)) && !truthy(w_15794)) ? ({ const Value t15960[] = {T6_15788, id_15787, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1903, undefined, t15960, uint32_t(8)); }) : Value(0.0));
Value hx7_15826 = add(element(get(q2_15782, NM(140), SITE(10225)), 0.0), Value(bob_15823)); Value hy2_15827 = Value((num(element(get(q2_15782, NM(140), SITE(10226)), 1.0)) - crouch_15813)); Value ha_15828 = Value(((num(jerk_15822) - 0.5) * 0.3));
const Value t15962 = listOf(({ Value t15961 = element(get(q2_15782, NM(1036), SITE(10227)), 0.0); f1104(t15961, element(get(q2_15782, NM(1036), SITE(10228)), 1.0), bx4_15808, ct_15817, st6_15818, by3_15815); })); Value fx2_15829 = element(t15962, 0.0); Value fy2_15830 = element(t15962, 1.0);
(void)(hx7_15826 = ({ const Value t15963[] = {hx7_15826, fx2_15829, fly3_15795}; call(G.mix3_265, undefined, t15963, uint32_t(3)); }));
(void)(hy2_15827 = ({ const Value t15964[] = {hy2_15827, fy2_15830, fly3_15795}; call(G.mix3_265, undefined, t15964, uint32_t(3)); }));
(void)(ha_15828 = ({ const Value t15965[] = {ha_15828, Value(({ double t15966 = (num(tilt2_15816) * 0.3); (t15966 + (truthy(flare_15814) ? ((-0.35) * num(flare_15814)) : 0.0)); })), fly3_15795}; call(G.mix3_265, undefined, t15965, uint32_t(3)); }));
if (truthy(eat_15821)) {
{
(void)(hx7_15826 = ({ const Value t15967[] = {hx7_15826, ({ Value t15969 = ({ Value t15968 = add(bx4_15808, Value((num(a2_15810) * 0.75))); add(t15968, Value((num(element(get(q2_15782, NM(1037), SITE(10229)), 0.0)) * 0.4))); }); add(t15969, Value((0.1 * num(H7_15785)))); }), eat_15821}; call(G.mix3_265, undefined, t15967, uint32_t(3)); }));
(void)(hy2_15827 = ({ const Value t15970[] = {hy2_15827, Value(({ double t15972 = ({ double t15971 = (num(element(get(q2_15782, NM(1037), SITE(10230)), 0.0)) * 0.8); (t15971 + (num(element(get(q2_15782, NM(140), SITE(10231)), 2.0)) * 0.6)); }); (t15972 + ((0.1 * num(H7_15785)) * (1.0 - pick7_15824))); })), eat_15821}; call(G.mix3_265, undefined, t15970, uint32_t(3)); }));
(void)(ha_15828 = ({ const Value t15973[] = {ha_15828, Value((-1.15)), eat_15821}; call(G.mix3_265, undefined, t15973, uint32_t(3)); }));
}
}
if (truthy(preen_15825)) {
{
(void)(hx7_15826 = ({ const Value t15974[] = {hx7_15826, add(bx4_15808, Value((num(a2_15810) * 0.15))), preen_15825}; call(G.mix3_265, undefined, t15974, uint32_t(3)); }));
(void)(hy2_15827 = ({ const Value t15975[] = {hy2_15827, Value((by3_15815 + (num(b_15811) * 1.35))), preen_15825}; call(G.mix3_265, undefined, t15975, uint32_t(3)); }));
(void)(ha_15828 = ({ const Value t15976[] = {ha_15828, Value((-0.7)), preen_15825}; call(G.mix3_265, undefined, t15976, uint32_t(3)); }));
}
}
double turned3_15831 = (less(preen_15825, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t15977 = c2_15776; invoke(t15977, NM(35), SITE(10232), nullptr, uint32_t(0)); });
(void)({ const Value t15978 = c2_15776; ({ const Value t15979[] = {x_15778, y_15779}; invoke(t15978, NM(187), SITE(10233), t15979, uint32_t(2)); }); });
if (truthy(get(o_15781, NM(380), SITE(10234)))) {
(void)({ const Value t15980 = c2_15776; ({ const Value t15981[] = {Value((-num(get(o_15781, NM(380), SITE(10235)))))}; invoke(t15980, NM(279), SITE(10236), t15981, uint32_t(1)); }); });
}
(void)({ const Value t15982 = c2_15776; ({ const Value t15983[] = {Value((num(({ const Value t15984 = get(o_15781, NM(370), SITE(10237)); truthy(t15984) ? t15984 : Value(1.0); })) * m3_15783)), Value((-m3_15783))}; invoke(t15982, NM(188), SITE(10238), t15983, uint32_t(2)); }); });
(void)({ const Value t15986 = ({ const Value t15985 = TX(225); set(c2_15776, NM(325), t15985, SITE(10239)); t15985; }); set(c2_15776, NM(303), t15986, SITE(10240)); t15986; });
Value al_15832 = get(c2_15776, NM(30), SITE(10241));
if (truthy(({ const bool t15987 = step5_15796; !t15987 ? Value(t15987) : get(q2_15782, NM(1038), SITE(10242)); }))) {
(void)({ const Value t15988 = c2_15776; ({ const Value t15989[] = {Value(0.0), Value((0.035 * num(({ const Value t15990[] = {({ const Value t15991[] = {get(o_15781, NM(496), SITE(10243))}; call(G.sin4_1864, undefined, t15991, uint32_t(1)); })}; call(G.abs3_1868, undefined, t15990, uint32_t(1)); }))))}; invoke(t15988, NM(187), SITE(10244), t15989, uint32_t(2)); }); });
}
const Value t15992 = listOf(get(q2_15782, NM(407), SITE(10245))); Value lx2_15834 = element(t15992, 0.0); Value heel_15835 = element(t15992, 1.0); Value lt_15836 = element(t15992, 2.0); Value lcol_15837 = element(t15992, 3.0); double hipY_15838 = (num(by0_15809) - (num(b_15811) * 0.55)); Value LEG2_15839 = (truthy(suit2_15798) ? get(suit2_15798, NM(408), SITE(10246)) : (truthy(chick_15784) ? TX(991) : f1103(lcol_15837, o_15781)));
double L5_15841 = ((num(get(q2_15782, NM(527), SITE(10247))) / 2.0) * 0.9); Value f3_15842 = ({ const Value t15993 = get(o_15781, NM(1039), SITE(10248)); truthy(t15993) ? t15993 : Value(0.0); }); Value amp_15843 = ({ const Value t15994 = get(o_15781, NM(739), SITE(10249)); !t15994.none() ? t15994 : Value(0.9); }); double rise_15844 = (less(({ const Value t15996[] = {f3_15842}; call(G.cos3_1865, undefined, t15996, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t15995[] = {f3_15842}; call(G.cos3_1865, undefined, t15995, uint32_t(1)); }))) * num(amp_15843))) : 1.0); Value ph1_15845 = ({ const Value t15997[] = {({ Value t16000 = ({ const Value t15998 = get(q2_15782, NM(1040), SITE(10250)); truthy(t15998) ? t15998 : Value(0.1); }); add(t16000, Value((num(amp_15843) * (0.12 + (0.85 * num(({ const Value t15999[] = {f3_15842}; call(G.sin4_1864, undefined, t15999, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t16001[] = {f3_15842}; call(G.sin4_1864, undefined, t16001, uint32_t(1)); }))))), flare_15814}; call(G.mix3_265, undefined, t15997, uint32_t(3)); }); Value ph2_15846 = ({ const Value t16002[] = {Value(({ double t16005 = (num(({ const Value t16003 = get(q2_15782, NM(1040), SITE(10251)); truthy(t16003) ? t16003 : Value(0.05); })) * 1.2); (t16005 + (num(amp_15843) * (0.05 + (0.95 * num(({ const Value t16004[] = {Value((num(f3_15842) - 0.75))}; call(G.sin4_1864, undefined, t16004, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t16006[] = {Value((num(f3_15842) - 0.9))}; call(G.sin4_1864, undefined, t16006, uint32_t(1)); }))))), flare_15814}; call(G.mix3_265, undefined, t16002, uint32_t(3)); }); Value S110_15847 = ({ double t16007 = (num(a2_15810) * 0.5); f1104(Value(t16007), Value((num(b_15811) * 0.45)), bx4_15808, ct_15817, st6_15818, by3_15815); }); Value S210_15848 = ({ double t16008 = ((-num(a2_15810)) * 0.5); f1104(Value(t16008), Value((num(b_15811) * 0.3)), bx4_15808, ct_15817, st6_15818, by3_15815); }); Value F6_15849 = ({ double t16009 = ((-num(a2_15810)) * 1.12); f1104(Value(t16009), Value((num(b_15811) * 0.1)), bx4_15808, ct_15817, st6_15818, by3_15815); });


if (less(w_15794, Value(0.02), 1)) {
(void)f1108(true, L5_15841, rise_15844, S110_15847, a2_15810, flare_15814, ph1_15845, ph2_15846, w_15794, b_15811, F6_15849, q2_15782, S210_15848, c2_15776, near15_15790, back6_15803, fine2_15789, tipc_15804, lw_15792, al_15832, line10_15793, o_15781);
}
(void)f1107(true, lx2_15834, bx4_15808, b_15811, H7_15785, legs_15820, q2_15782, a2_15810, heel_15835, by3_15815, hipY_15838, step5_15796, o_15781, crouch_15813, LEG2_15839, c2_15776, lt_15836, chick_15784, m3_15783, fine2_15789, ct_15817, st6_15818);
(void)f1109(q2_15782, flare_15814, fly3_15795, a2_15810, b_15811, w_15794, tilt2_15816, c2_15776, name_15777, base11_15802, tipc_15804, back6_15803, near15_15790, lw_15792, bx4_15808, ct_15817, st6_15818, by3_15815, fine2_15789, al_15832, line10_15793);
(void)f1107(false, lx2_15834, bx4_15808, b_15811, H7_15785, legs_15820, q2_15782, a2_15810, heel_15835, by3_15815, hipY_15838, step5_15796, o_15781, crouch_15813, LEG2_15839, c2_15776, lt_15836, chick_15784, m3_15783, fine2_15789, ct_15817, st6_15818);
Value N1_15852 = ({ double t16010 = (num(a2_15810) * 0.62); f1104(Value(t16010), Value((num(b_15811) * 0.28)), bx4_15808, ct_15817, st6_15818, by3_15815); }); double hr_15853 = ({ Value t16011 = element(get(q2_15782, NM(140), SITE(10252)), 2.0); (num(t16011) * (truthy(chick_15784) ? 1.25 : 1.0)); }); Value ends4_15854 = listed({Value((num(hx7_15826) - ((hr_15853 * 0.3) * turned3_15831))), Value((num(hy2_15827) - (hr_15853 * 0.35)))});
(void)({ const Value t16012 = c2_15776; invoke(t16012, NM(119), SITE(10253), nullptr, uint32_t(0)); });
(void)f1112(a2_15810, b_15811, c2_15776, bx4_15808, ct_15817, st6_15818, by3_15815);
(void)f1110(q2_15782, eat_15821, fly3_15795, N1_15852, ends4_15854, H7_15785, c2_15776, a2_15810, b_15811, bx4_15808, ct_15817, st6_15818, by3_15815);
(void)({ const Value t16013 = c2_15776; ({ const Value t16014[] = {add(hx7_15826, Value(hr_15853)), hy2_15827}; invoke(t16013, NM(326), SITE(10254), t16014, uint32_t(2)); }); });
(void)({ const Value t16015 = c2_15776; ({ const Value t16016[] = {hx7_15826, hy2_15827, Value(hr_15853), Value(0.0), Value(G.TAU17_1863)}; invoke(t16015, NM(275), SITE(10255), t16016, uint32_t(5)); }); });
(void)f1106(2.0, fine2_15789, al_15832, c2_15776, line10_15793, lw_15792);
(void)({ const Value t16017 = c2_15776; invoke(t16017, NM(119), SITE(10256), nullptr, uint32_t(0)); });
(void)f1112(a2_15810, b_15811, c2_15776, bx4_15808, ct_15817, st6_15818, by3_15815);
(void)({ const Value t16018 = breast_15806; set(c2_15776, NM(27), t16018, SITE(10257)); t16018; });
(void)({ const Value t16019 = c2_15776; invoke(t16019, NM(204), SITE(10258), nullptr, uint32_t(0)); });
(void)({ const Value t16020 = c2_15776; invoke(t16020, NM(119), SITE(10259), nullptr, uint32_t(0)); });
(void)f1110(q2_15782, eat_15821, fly3_15795, N1_15852, ends4_15854, H7_15785, c2_15776, a2_15810, b_15811, bx4_15808, ct_15817, st6_15818, by3_15815);
(void)({ const Value t16022 = (truthy(get(q2_15782, NM(900), SITE(10261))) ? headc_15805 : (truthy(({ const Value t16021 = get(q2_15782, NM(666), SITE(10260)); truthy(t16021) ? t16021 : element(C7_15800, 4.0); })) ? headc_15805 : base11_15802)); set(c2_15776, NM(27), t16022, SITE(10262)); t16022; });
(void)({ const Value t16023 = c2_15776; invoke(t16023, NM(204), SITE(10263), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16024 = get(q2_15782, NM(900), SITE(10264)); !truthy(t16024) ? t16024 : Value(fine2_15789); }))) {
{
(void)({ const Value t16025 = c2_15776; invoke(t16025, NM(119), SITE(10265), nullptr, uint32_t(0)); });
Value p_15927 = ({ double t16026 = (num(a2_15810) * 0.72); f1104(Value(t16026), Value((num(b_15811) * 0.5)), bx4_15808, ct_15817, st6_15818, by3_15815); });
(void)({ const Value t16027 = c2_15776; ({ const Value t16028[] = {element(p_15927, 0.0), element(p_15927, 1.0), Value((num(b_15811) * 0.42)), Value((num(b_15811) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU17_1863)}; invoke(t16027, NM(324), SITE(10266), t16028, uint32_t(7)); }); });
(void)({ const Value t16030 = (truthy(get(q2_15782, NM(977), SITE(10267))) ? base11_15802 : ({ const Value t16029[] = {back6_15803, TX(992), Value(0.15)}; call(G.blend3_1878, undefined, t16029, uint32_t(3)); })); set(c2_15776, NM(27), t16030, SITE(10268)); t16030; });
(void)({ const Value t16031 = c2_15776; invoke(t16031, NM(204), SITE(10269), nullptr, uint32_t(0)); });
}
}
if (fine2_15789) {
{
Value G22_15928 = ({ const Value t16032 = c2_15776; ({ const Value t16033[] = {Value(0.0), add(Value(by3_15815), b_15811), Value(0.0), Value((by3_15815 - num(b_15811)))}; invoke(t16032, NM(301), SITE(10270), t16033, uint32_t(4)); }); });
(void)({ const Value t16034 = G22_15928; ({ const Value t16035[] = {Value(0.0), TX(984)}; invoke(t16034, NM(45), SITE(10271), t16035, uint32_t(2)); }); });
(void)({ const Value t16036 = G22_15928; ({ const Value t16037[] = {Value(0.5), TX(917)}; invoke(t16036, NM(45), SITE(10272), t16037, uint32_t(2)); }); });
(void)({ const Value t16038 = G22_15928; ({ const Value t16039[] = {Value(1.0), TX(918)}; invoke(t16038, NM(45), SITE(10273), t16039, uint32_t(2)); }); });
(void)({ const Value t16040 = c2_15776; invoke(t16040, NM(119), SITE(10274), nullptr, uint32_t(0)); });
(void)f1112(a2_15810, b_15811, c2_15776, bx4_15808, ct_15817, st6_15818, by3_15815);
(void)({ const Value t16041 = G22_15928; set(c2_15776, NM(27), t16041, SITE(10275)); t16041; });
(void)({ const Value t16042 = c2_15776; invoke(t16042, NM(204), SITE(10276), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16043 = get(q2_15782, NM(977), SITE(10277)); !truthy(t16043) ? t16043 : Value(!truthy(w_15794)); }))) {
{
(void)({ const Value t16044 = c2_15776; invoke(t16044, NM(119), SITE(10278), nullptr, uint32_t(0)); });
(void)({ const Value t16045 = c2_15776; ({ const Value t16046[] = {add(element(N1_15852, 0.0), Value(0.05)), add(element(N1_15852, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU17_1863)}; invoke(t16045, NM(324), SITE(10279), t16046, uint32_t(7)); }); });
(void)({ const Value t16047 = f1103(TX(993), o_15781); set(c2_15776, NM(27), t16047, SITE(10280)); t16047; });
(void)({ const Value t16048 = c2_15776; invoke(t16048, NM(204), SITE(10281), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_15794, Value(0.45), 0)) {
{
double k_15929 = (1.0 - (num(w_15794) / 0.45)); Value s1_15930 = ({ double t16049 = (num(a2_15810) * 0.55); f1104(Value(t16049), Value((num(b_15811) * 0.35)), bx4_15808, ct_15817, st6_15818, by3_15815); }); Value e_15931 = ({ double t16050 = ((-num(a2_15810)) * 1.18); f1104(Value(t16050), Value(((-num(b_15811)) * 0.02)), bx4_15808, ct_15817, st6_15818, by3_15815); }); Value lo_15932 = ({ double t16051 = ((-num(a2_15810)) * 0.1); f1104(Value(t16051), Value(((-num(b_15811)) * 0.62)), bx4_15808, ct_15817, st6_15818, by3_15815); }); Value hi_15933 = ({ double t16052 = ((-num(a2_15810)) * 0.1); f1104(Value(t16052), Value((num(b_15811) * 0.98)), bx4_15808, ct_15817, st6_15818, by3_15815); });
(void)({ const double t16053 = (num(al_15832) * k_15929); set(c2_15776, NM(30), Value(t16053), SITE(10282)); t16053; });
(void)({ const Value t16054 = c2_15776; invoke(t16054, NM(119), SITE(10283), nullptr, uint32_t(0)); });
(void)({ const Value t16055 = c2_15776; ({ Arr* t16056 = array(1); spread(t16056, s1_15930); const Value t16056r = invoke(t16055, NM(326), SITE(10284), t16056->a, uint32_t(t16056->n)); keep(t16056); t16056r; }); });
(void)({ const Value t16057[] = {c2_15776, element(hi_15933, 0.0), element(hi_15933, 1.0), e_15931}; call(G.curveTo_1914, undefined, t16057, uint32_t(4)); });
(void)({ const Value t16058[] = {c2_15776, element(lo_15932, 0.0), element(lo_15932, 1.0), s1_15930}; call(G.curveTo_1914, undefined, t16058, uint32_t(4)); });
(void)({ const Value t16059 = c2_15776; invoke(t16059, NM(277), SITE(10285), nullptr, uint32_t(0)); });
(void)({ const Value t16060 = back6_15803; set(c2_15776, NM(27), t16060, SITE(10286)); t16060; });
(void)({ const Value t16061 = c2_15776; invoke(t16061, NM(204), SITE(10287), nullptr, uint32_t(0)); });
if (fine2_15789) {
{
(void)({ const Value t16062 = c2_15776; invoke(t16062, NM(35), SITE(10288), nullptr, uint32_t(0)); });
(void)({ const Value t16063 = c2_15776; invoke(t16063, NM(121), SITE(10289), nullptr, uint32_t(0)); });
Value d_15934 = f1104(Value(((-num(a2_15810)) * 0.55)), Value(0.0), bx4_15808, ct_15817, st6_15818, by3_15815);
(void)({ const Value t16064 = c2_15776; invoke(t16064, NM(119), SITE(10290), nullptr, uint32_t(0)); });
(void)({ const Value t16065 = c2_15776; ({ Arr* t16066 = array(1); spread(t16066, d_15934); const Value t16066r = invoke(t16065, NM(326), SITE(10291), t16066->a, uint32_t(t16066->n)); keep(t16066); t16066r; }); });
(void)({ const Value t16067 = c2_15776; ({ Arr* t16068 = array(1); spread(t16068, ({ double t16069 = ((-num(a2_15810)) * 1.3); f1104(Value(t16069), Value((num(b_15811) * 0.7)), bx4_15808, ct_15817, st6_15818, by3_15815); })); const Value t16068r = invoke(t16067, NM(276), SITE(10292), t16068->a, uint32_t(t16068->n)); keep(t16068); t16068r; }); });
(void)({ const Value t16070 = c2_15776; ({ Arr* t16071 = array(1); spread(t16071, ({ double t16072 = ((-num(a2_15810)) * 1.3); f1104(Value(t16072), Value(((-num(b_15811)) * 0.7)), bx4_15808, ct_15817, st6_15818, by3_15815); })); const Value t16071r = invoke(t16070, NM(276), SITE(10293), t16071->a, uint32_t(t16071->n)); keep(t16071); t16071r; }); });
(void)({ const Value t16073 = c2_15776; invoke(t16073, NM(277), SITE(10294), nullptr, uint32_t(0)); });
(void)({ const Value t16074 = tipc_15804; set(c2_15776, NM(27), t16074, SITE(10295)); t16074; });
(void)({ const Value t16075 = c2_15776; invoke(t16075, NM(204), SITE(10296), nullptr, uint32_t(0)); });
if (near15_15790) {
{
(void)({ const Value t16076 = TX(994); set(c2_15776, NM(289), t16076, SITE(10297)); t16076; });
(void)({ const double t16077 = lw_15792; set(c2_15776, NM(290), Value(t16077), SITE(10298)); t16077; });
(void)({ const Value t16078 = c2_15776; invoke(t16078, NM(119), SITE(10299), nullptr, uint32_t(0)); });
for (Walk t16079(listed({Value(0.42), Value(0.12), Value((-0.16))})); t16079.next();) { Value v_15935 = t16079.now();
{
Value p_15936 = ({ double t16080 = (num(a2_15810) * 0.3); f1104(Value(t16080), Value((num(b_15811) * num(v_15935))), bx4_15808, ct_15817, st6_15818, by3_15815); }); Value r4_15937 = ({ double t16081 = ((-num(a2_15810)) * 0.3); f1104(Value(t16081), Value((num(b_15811) * (num(v_15935) - 0.12))), bx4_15808, ct_15817, st6_15818, by3_15815); }); Value z_15938 = ({ double t16082 = ((-num(a2_15810)) * 1.05); f1104(Value(t16082), Value((num(b_15811) * ((num(v_15935) * 0.25) - 0.02))), bx4_15808, ct_15817, st6_15818, by3_15815); });
(void)({ const Value t16083 = c2_15776; ({ Arr* t16084 = array(1); spread(t16084, p_15936); const Value t16084r = invoke(t16083, NM(326), SITE(10300), t16084->a, uint32_t(t16084->n)); keep(t16084); t16084r; }); });
(void)({ const Value t16085[] = {c2_15776, element(r4_15937, 0.0), element(r4_15937, 1.0), z_15938}; call(G.curveTo_1914, undefined, t16085, uint32_t(4)); });
}
}
(void)({ const Value t16086 = c2_15776; invoke(t16086, NM(291), SITE(10301), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16087 = c2_15776; invoke(t16087, NM(40), SITE(10302), nullptr, uint32_t(0)); });
(void)f1106(0.9, fine2_15789, al_15832, c2_15776, line10_15793, lw_15792);
}
}
(void)({ const Value t16088 = al_15832; set(c2_15776, NM(30), t16088, SITE(10303)); t16088; });
}
}
if (truthy(({ const Value t16089 = get(q2_15782, NM(1041), SITE(10304)); !truthy(t16089) ? t16089 : Value(near15_15790); }))) {
{
(void)({ const Value t16090 = TX(995); set(c2_15776, NM(27), t16090, SITE(10305)); t16090; });
(void)({ const Value t16091 = c2_15776; invoke(t16091, NM(119), SITE(10306), nullptr, uint32_t(0)); });
{ double i_15939 = 0.0;
for (; (i_15939 < 34.0); (i_15939 = (i_15939 + 1.0))) {
{
Value p_15940 = ({ double t16095 = (num(a2_15810) * ((-0.85) + (1.5 * num(({ const Value t16093[] = {Value(3.0), Value(i_15939)}; call(G.hash_268, undefined, t16093, uint32_t(2)); }))))); f1104(Value(t16095), Value((num(b_15811) * ((-0.7) + (1.4 * num(({ const Value t16094[] = {Value(4.0), Value(i_15939)}; call(G.hash_268, undefined, t16094, uint32_t(2)); })))))), bx4_15808, ct_15817, st6_15818, by3_15815); });
(void)({ const Value t16096 = c2_15776; ({ const Value t16097[] = {add(element(p_15940, 0.0), Value(0.007)), element(p_15940, 1.0)}; invoke(t16096, NM(326), SITE(10307), t16097, uint32_t(2)); }); });
(void)({ const Value t16098 = c2_15776; ({ const Value t16099[] = {element(p_15940, 0.0), element(p_15940, 1.0), Value(0.007), Value(0.0), Value(G.TAU17_1863)}; invoke(t16098, NM(275), SITE(10308), t16099, uint32_t(5)); }); });
}
} }
(void)({ const Value t16100 = c2_15776; invoke(t16100, NM(204), SITE(10309), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16102 = ({ const Value t16101 = get(q2_15782, NM(1042), SITE(10310)); truthy(t16101) ? t16101 : get(q2_15782, NM(1022), SITE(10311)); }); !truthy(t16102) ? t16102 : Value(near15_15790); }))) {
{
(void)({ const Value t16103 = TX(996); set(c2_15776, NM(289), t16103, SITE(10312)); t16103; });
(void)({ const double t16104 = 0.008; set(c2_15776, NM(290), Value(t16104), SITE(10313)); t16104; });
(void)({ const Value t16105 = c2_15776; invoke(t16105, NM(119), SITE(10314), nullptr, uint32_t(0)); });
{ double i_15941 = 0.0;
for (; (i_15941 < 12.0); (i_15941 = (i_15941 + 1.0))) {
{
Value p_15942 = ({ double t16109 = (num(a2_15810) * ((-0.6) + (1.1 * num(({ const Value t16107[] = {Value(3.0), Value(i_15941)}; call(G.hash_268, undefined, t16107, uint32_t(2)); }))))); f1104(Value(t16109), Value((num(b_15811) * ((-0.3) + (0.8 * num(({ const Value t16108[] = {Value(4.0), Value(i_15941)}; call(G.hash_268, undefined, t16108, uint32_t(2)); })))))), bx4_15808, ct_15817, st6_15818, by3_15815); });
(void)({ const Value t16110 = c2_15776; ({ const Value t16111[] = {element(p_15942, 0.0), element(p_15942, 1.0)}; invoke(t16110, NM(326), SITE(10315), t16111, uint32_t(2)); }); });
(void)({ const Value t16112 = c2_15776; ({ const Value t16113[] = {Value((num(element(p_15942, 0.0)) - 0.02)), Value((num(element(p_15942, 1.0)) - 0.004))}; invoke(t16112, NM(276), SITE(10316), t16113, uint32_t(2)); }); });
}
} }
(void)({ const Value t16114 = c2_15776; invoke(t16114, NM(291), SITE(10317), nullptr, uint32_t(0)); });
}
}
Value hd_15857 = ha_15828;
(void)({ const Value t16115 = c2_15776; invoke(t16115, NM(35), SITE(10318), nullptr, uint32_t(0)); });
(void)({ const Value t16116 = c2_15776; ({ const Value t16117[] = {hx7_15826, hy2_15827}; invoke(t16116, NM(187), SITE(10319), t16117, uint32_t(2)); }); });
(void)({ const Value t16118 = c2_15776; ({ const Value t16119[] = {Value(turned3_15831), Value(1.0)}; invoke(t16118, NM(188), SITE(10320), t16119, uint32_t(2)); }); });
(void)({ const Value t16120 = c2_15776; ({ const Value t16121[] = {hd_15857}; invoke(t16120, NM(279), SITE(10321), t16121, uint32_t(1)); }); });
const Value t16122 = listOf(get(q2_15782, NM(1037), SITE(10322))); Value bl0_15858 = element(t16122, 0.0); Value bh_15859 = element(t16122, 1.0); Value bk_15860 = element(t16122, 2.0); Value bc_15861 = element(t16122, 3.0); Value bl_15862 = (truthy(chick_15784) ? Value((num(bl0_15858) * 1.4)) : bl0_15858); Value BC_15863 = (truthy(suit2_15798) ? ({ const Value t16123[] = {f1103(bc_15861, o_15781), TX(313), Value(0.1)}; call(G.blend3_1878, undefined, t16123, uint32_t(3)); }) : (truthy(chick_15784) ? TX(997) : f1103(bc_15861, o_15781))); double X0_15864 = (hr_15853 * 0.72);
(void)({ const Value t16124 = c2_15776; invoke(t16124, NM(119), SITE(10323), nullptr, uint32_t(0)); });
if (equal(bk_15860, TX(998))) {
{
(void)({ const Value t16125 = c2_15776; ({ const Value t16126[] = {Value(X0_15864), Value((num(bh_15859) * 0.7))}; invoke(t16125, NM(326), SITE(10324), t16126, uint32_t(2)); }); });
(void)({ const Value t16127 = c2_15776; ({ const Value t16128[] = {add(Value(X0_15864), bl_15862), Value(((-num(bh_15859)) * 0.15))}; invoke(t16127, NM(276), SITE(10325), t16128, uint32_t(2)); }); });
(void)({ const Value t16129 = c2_15776; ({ const Value t16130[] = {Value(X0_15864), Value(((-num(bh_15859)) * 0.7))}; invoke(t16129, NM(276), SITE(10326), t16130, uint32_t(2)); }); });
}
}
if (equal(bk_15860, TX(999))) {
{
(void)({ const Value t16131 = c2_15776; ({ const Value t16132[] = {Value(X0_15864), Value((num(bh_15859) * 0.5))}; invoke(t16131, NM(326), SITE(10327), t16132, uint32_t(2)); }); });
(void)({ const Value t16133 = c2_15776; ({ const Value t16134[] = {Value((X0_15864 + (num(bl_15862) * 0.8))), Value((num(bh_15859) * 0.55)), add(Value(X0_15864), bl_15862), Value(((-num(bh_15859)) * 0.35))}; invoke(t16133, NM(327), SITE(10328), t16134, uint32_t(4)); }); });
(void)({ const Value t16135 = c2_15776; ({ const Value t16136[] = {Value((X0_15864 + (num(bl_15862) * 0.8))), Value(((-num(bh_15859)) * 0.4))}; invoke(t16135, NM(276), SITE(10329), t16136, uint32_t(2)); }); });
(void)({ const Value t16137 = c2_15776; ({ const Value t16138[] = {Value((X0_15864 + (num(bl_15862) * 0.7))), Value(((-num(bh_15859)) * 0.7))}; invoke(t16137, NM(276), SITE(10330), t16138, uint32_t(2)); }); });
(void)({ const Value t16139 = c2_15776; ({ const Value t16140[] = {Value(X0_15864), Value(((-num(bh_15859)) * 0.5))}; invoke(t16139, NM(276), SITE(10331), t16140, uint32_t(2)); }); });
}
}
if (equal(bk_15860, TX(933))) {
{
(void)({ const Value t16141 = c2_15776; ({ const Value t16142[] = {Value((X0_15864 * 0.8)), Value((num(bh_15859) * 0.75))}; invoke(t16141, NM(326), SITE(10332), t16142, uint32_t(2)); }); });
(void)({ const Value t16143 = c2_15776; ({ const Value t16144[] = {Value((X0_15864 + (num(bl_15862) * 1.1))), Value((num(bh_15859) * 0.8)), Value((X0_15864 + (num(bl_15862) * 0.85))), Value(((-num(bh_15859)) * 0.95))}; invoke(t16143, NM(327), SITE(10333), t16144, uint32_t(4)); }); });
(void)({ const Value t16145 = c2_15776; ({ const Value t16146[] = {Value((X0_15864 + (num(bl_15862) * 0.5))), Value(((-num(bh_15859)) * 0.3))}; invoke(t16145, NM(276), SITE(10334), t16146, uint32_t(2)); }); });
(void)({ const Value t16147 = c2_15776; ({ const Value t16148[] = {Value((X0_15864 * 0.8)), Value(((-num(bh_15859)) * 0.6))}; invoke(t16147, NM(276), SITE(10335), t16148, uint32_t(2)); }); });
}
}
if (equal(bk_15860, TX(1000))) {
{
(void)({ const Value t16149 = c2_15776; ({ const Value t16150[] = {Value(X0_15864), Value((num(bh_15859) * 0.6))}; invoke(t16149, NM(326), SITE(10336), t16150, uint32_t(2)); }); });
(void)({ const Value t16151 = c2_15776; ({ const Value t16152[] = {add(Value(X0_15864), bl_15862), Value(((-num(bh_15859)) * 0.3))}; invoke(t16151, NM(276), SITE(10337), t16152, uint32_t(2)); }); });
(void)({ const Value t16153 = c2_15776; ({ const Value t16154[] = {Value(X0_15864), Value(((-num(bh_15859)) * 0.6))}; invoke(t16153, NM(276), SITE(10338), t16154, uint32_t(2)); }); });
}
}
if (equal(bk_15860, TX(1001))) {
{
(void)({ const Value t16155 = c2_15776; ({ const Value t16156[] = {Value((X0_15864 * 0.9)), Value((num(bh_15859) * 0.7))}; invoke(t16155, NM(326), SITE(10339), t16156, uint32_t(2)); }); });
(void)({ const Value t16157 = c2_15776; ({ const Value t16158[] = {Value((X0_15864 + (num(bl_15862) * 0.7))), Value((num(bh_15859) * 0.8)), add(Value(X0_15864), bl_15862), Value(((-num(bl_15862)) * 0.42))}; invoke(t16157, NM(327), SITE(10340), t16158, uint32_t(4)); }); });
(void)({ const Value t16159 = c2_15776; ({ const Value t16160[] = {Value((X0_15864 + (num(bl_15862) * 0.5))), Value(((-num(bh_15859)) * 0.4)), Value((X0_15864 * 0.9)), Value(((-num(bh_15859)) * 0.7))}; invoke(t16159, NM(327), SITE(10341), t16160, uint32_t(4)); }); });
}
}
if (equal(bk_15860, TX(606))) {
{
(void)({ const Value t16161 = c2_15776; ({ const Value t16162[] = {Value((X0_15864 * 0.85)), Value((num(bh_15859) * 0.75))}; invoke(t16161, NM(326), SITE(10342), t16162, uint32_t(2)); }); });
(void)({ const Value t16163 = c2_15776; ({ const Value t16164[] = {Value((X0_15864 + (num(bl_15862) * 0.4))), Value(((-num(bh_15859)) * 0.05)), add(Value(X0_15864), bl_15862), Value((num(bh_15859) * 0.02))}; invoke(t16163, NM(327), SITE(10343), t16164, uint32_t(4)); }); });
(void)({ const Value t16165 = c2_15776; ({ const Value t16166[] = {Value((X0_15864 + (num(bl_15862) * 1.12))), Value(((-num(bh_15859)) * 0.4)), Value((X0_15864 + (num(bl_15862) * 0.9))), Value(((-num(bh_15859)) * 0.5))}; invoke(t16165, NM(327), SITE(10344), t16166, uint32_t(4)); }); });
(void)({ const Value t16167 = c2_15776; ({ const Value t16168[] = {Value((X0_15864 * 0.85)), Value(((-num(bh_15859)) * 0.65))}; invoke(t16167, NM(276), SITE(10345), t16168, uint32_t(2)); }); });
}
}
if (equal(bk_15860, TX(1002))) {
{
double d_15943 = (((-0.62) * (1.0 - num(fly3_15795))) - 0.18);
(void)({ const Value t16169 = c2_15776; ({ const Value t16170[] = {Value((d_15943 * (truthy(eat_15821) ? 0.3 : 1.0)))}; invoke(t16169, NM(279), SITE(10346), t16170, uint32_t(1)); }); });
(void)({ const Value t16171 = c2_15776; ({ const Value t16172[] = {Value((X0_15864 * 0.6)), Value((num(bh_15859) * 0.5))}; invoke(t16171, NM(326), SITE(10347), t16172, uint32_t(2)); }); });
(void)({ const Value t16173 = c2_15776; ({ const Value t16174[] = {add(Value(X0_15864), bl_15862), Value((num(bh_15859) * 0.1))}; invoke(t16173, NM(276), SITE(10348), t16174, uint32_t(2)); }); });
(void)({ const Value t16175 = c2_15776; ({ const Value t16176[] = {Value((X0_15864 + (num(bl_15862) * 1.02))), Value(((-num(bh_15859)) * 0.3))}; invoke(t16175, NM(276), SITE(10349), t16176, uint32_t(2)); }); });
(void)({ const Value t16177 = c2_15776; ({ const Value t16178[] = {Value((X0_15864 + (num(bl_15862) * 0.35))), Value(((-num(bh_15859)) * 1.5)), Value((X0_15864 * 0.4)), Value(((-num(bh_15859)) * 0.9))}; invoke(t16177, NM(327), SITE(10350), t16178, uint32_t(4)); }); });
}
}
(void)({ const Value t16179 = c2_15776; invoke(t16179, NM(277), SITE(10351), nullptr, uint32_t(0)); });
(void)f1106(1.7, fine2_15789, al_15832, c2_15776, line10_15793, lw_15792);
(void)({ const Value t16180 = BC_15863; set(c2_15776, NM(27), t16180, SITE(10352)); t16180; });
(void)({ const Value t16181 = c2_15776; invoke(t16181, NM(204), SITE(10353), nullptr, uint32_t(0)); });
if ((near15_15790 && !equal(bk_15860, TX(998)))) {
{
(void)({ const Value t16182 = c2_15776; invoke(t16182, NM(119), SITE(10354), nullptr, uint32_t(0)); });
(void)({ const Value t16183 = c2_15776; ({ const Value t16184[] = {Value(X0_15864), Value(((-num(bh_15859)) * 0.05))}; invoke(t16183, NM(326), SITE(10355), t16184, uint32_t(2)); }); });
if (equal(bk_15860, TX(1001))) {
(void)({ const Value t16185 = c2_15776; ({ const Value t16186[] = {Value((X0_15864 + (num(bl_15862) * 0.6))), Value((num(bh_15859) * 0.15)), Value((X0_15864 + (num(bl_15862) * 0.95))), Value(((-num(bl_15862)) * 0.36))}; invoke(t16185, NM(327), SITE(10356), t16186, uint32_t(4)); }); });
} else {
(void)({ const Value t16187 = c2_15776; ({ const Value t16188[] = {Value((X0_15864 + (num(bl_15862) * 0.9))), Value(((-num(bh_15859)) * 0.2))}; invoke(t16187, NM(276), SITE(10357), t16188, uint32_t(2)); }); });
}
(void)({ const Value t16189 = TX(1003); set(c2_15776, NM(289), t16189, SITE(10358)); t16189; });
(void)({ const double t16190 = (lw_15792 * 0.9); set(c2_15776, NM(290), Value(t16190), SITE(10359)); t16190; });
(void)({ const Value t16191 = c2_15776; invoke(t16191, NM(291), SITE(10360), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_15860, TX(999)) && near15_15790)) {
{
(void)({ const Value t16192 = c2_15776; invoke(t16192, NM(119), SITE(10361), nullptr, uint32_t(0)); });
(void)({ const Value t16193 = c2_15776; ({ const Value t16194[] = {Value((X0_15864 + (num(bl_15862) * 0.74))), Value(((-num(bh_15859)) * 0.4)), Value((num(bh_15859) * 0.22)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16193, NM(275), SITE(10362), t16194, uint32_t(5)); }); });
(void)({ const Value t16195 = f1103(TX(1004), o_15781); set(c2_15776, NM(27), t16195, SITE(10363)); t16195; });
(void)({ const Value t16196 = c2_15776; invoke(t16196, NM(204), SITE(10364), nullptr, uint32_t(0)); });
}
}
if (equal(bk_15860, TX(1002))) {
(void)({ const Value t16197 = c2_15776; ({ const Value t16198[] = {Value(({ double t16199 = (-(((-0.62) * (1.0 - num(fly3_15795))) - 0.18)); (t16199 * (truthy(eat_15821) ? 0.3 : 1.0)); }))}; invoke(t16197, NM(279), SITE(10365), t16198, uint32_t(1)); }); });
}
(void)({ const Value t16200 = c2_15776; invoke(t16200, NM(119), SITE(10366), nullptr, uint32_t(0)); });
(void)({ const Value t16201 = c2_15776; ({ const Value t16202[] = {Value(((-hr_15853) * 0.05)), Value(0.0), Value((hr_15853 * 1.06)), Value((hr_15853 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16201, NM(324), SITE(10367), t16202, uint32_t(7)); }); });
(void)({ const Value t16203 = headc_15805; set(c2_15776, NM(27), t16203, SITE(10368)); t16203; });
(void)({ const Value t16204 = c2_15776; invoke(t16204, NM(204), SITE(10369), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16205 = get(q2_15782, NM(169), SITE(10370)); !truthy(t16205) ? t16205 : Value(near15_15790); }))) {
{
(void)({ const Value t16206 = c2_15776; invoke(t16206, NM(119), SITE(10371), nullptr, uint32_t(0)); });
(void)({ const Value t16207 = c2_15776; ({ const Value t16208[] = {Value((hr_15853 * 0.35)), Value(((-hr_15853) * 0.05)), Value((hr_15853 * 0.5)), Value((hr_15853 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16207, NM(324), SITE(10372), t16208, uint32_t(7)); }); });
(void)({ const Value t16209 = f1103(TX(1005), o_15781); set(c2_15776, NM(27), t16209, SITE(10373)); t16209; });
(void)({ const Value t16210 = c2_15776; invoke(t16210, NM(204), SITE(10374), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15782, NM(440), SITE(10375)))) {
{
(void)({ const Value t16211 = c2_15776; invoke(t16211, NM(119), SITE(10376), nullptr, uint32_t(0)); });
(void)({ const Value t16212 = c2_15776; ({ const Value t16213[] = {Value((hr_15853 * 0.25)), Value((hr_15853 * 0.5)), Value((hr_15853 * 0.75)), Value((hr_15853 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16212, NM(324), SITE(10377), t16213, uint32_t(7)); }); });
(void)({ const Value t16214 = f1103(get(q2_15782, NM(440), SITE(10378)), o_15781); set(c2_15776, NM(27), t16214, SITE(10379)); t16214; });
(void)({ const Value t16215 = c2_15776; invoke(t16215, NM(204), SITE(10380), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16217 = ({ const Value t16216 = get(q2_15782, NM(1031), SITE(10381)); !truthy(t16216) ? t16216 : Value(!truthy(chick_15784)); }); !truthy(t16217) ? t16217 : Value(fine2_15789); }))) {
{
bool rooster2_15944 = less(sexy_15797, Value(0.25), 0); double z_15945 = (rooster2_15944 ? 1.5 : 0.85);
(void)({ const Value t16218 = f1103(TX(1006), o_15781); set(c2_15776, NM(27), t16218, SITE(10382)); t16218; });
(void)({ const Value t16219 = c2_15776; invoke(t16219, NM(119), SITE(10383), nullptr, uint32_t(0)); });
for (Walk t16220(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t16220.next();) { const Value t16221 = listOf(t16220.now()); Value X_15946 = element(t16221, 0.0); Value Y_15947 = element(t16221, 1.0); Value r4_15948 = element(t16221, 2.0);
{
(void)({ const Value t16222 = c2_15776; ({ const Value t16223[] = {Value(({ double t16224 = (num(X_15946) * hr_15853); (t16224 + ((num(r4_15948) * hr_15853) * z_15945)); })), Value(((num(Y_15947) * hr_15853) * (0.9 + (z_15945 * 0.1))))}; invoke(t16222, NM(326), SITE(10384), t16223, uint32_t(2)); }); });
(void)({ const Value t16225 = c2_15776; ({ const Value t16226[] = {Value((num(X_15946) * hr_15853)), Value(((num(Y_15947) * hr_15853) * (0.9 + (z_15945 * 0.1)))), Value(((num(r4_15948) * hr_15853) * z_15945)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16225, NM(275), SITE(10385), t16226, uint32_t(5)); }); });
}
}
(void)({ const Value t16227 = c2_15776; ({ const Value t16228[] = {Value((hr_15853 * 0.85)), Value(((-hr_15853) * 0.85)), Value(((hr_15853 * 0.28) * z_15945)), Value(((hr_15853 * 0.45) * z_15945)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16227, NM(324), SITE(10386), t16228, uint32_t(7)); }); });
(void)({ const Value t16229 = c2_15776; invoke(t16229, NM(204), SITE(10387), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16230 = get(q2_15782, NM(1043), SITE(10388)); !truthy(t16230) ? t16230 : Value(fine2_15789); }))) {
{
(void)({ const Value t16231 = f1103(TX(1007), o_15781); set(c2_15776, NM(27), t16231, SITE(10389)); t16231; });
(void)({ const Value t16232 = c2_15776; invoke(t16232, NM(119), SITE(10390), nullptr, uint32_t(0)); });
(void)({ const Value t16233 = c2_15776; ({ const Value t16234[] = {Value((hr_15853 * 0.5)), Value(((-hr_15853) * 1.1)), Value((hr_15853 * 0.3)), Value((hr_15853 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16233, NM(324), SITE(10391), t16234, uint32_t(7)); }); });
(void)({ const Value t16235 = c2_15776; invoke(t16235, NM(204), SITE(10392), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16236 = get(q2_15782, NM(811), SITE(10393)); !truthy(t16236) ? t16236 : Value(fine2_15789); }))) {
{
(void)({ const Value t16237 = c2_15776; invoke(t16237, NM(119), SITE(10394), nullptr, uint32_t(0)); });
(void)({ const Value t16238 = c2_15776; ({ const Value t16239[] = {Value((hr_15853 * 0.3)), Value((hr_15853 * 0.85))}; invoke(t16238, NM(326), SITE(10395), t16239, uint32_t(2)); }); });
(void)({ const Value t16240 = c2_15776; ({ const Value t16241[] = {Value((-hr_15853)), Value((hr_15853 * 1.3)), Value(((-hr_15853) * 2.4)), Value((hr_15853 * (truthy(get(q2_15782, NM(1042), SITE(10396))) ? 1.3 : 0.35)))}; invoke(t16240, NM(327), SITE(10397), t16241, uint32_t(4)); }); });
(void)({ const Value t16242 = c2_15776; ({ const Value t16243[] = {Value(((-hr_15853) * 1.2)), Value((hr_15853 * 0.5)), Value(((-hr_15853) * 0.6)), Value((hr_15853 * 0.3))}; invoke(t16242, NM(327), SITE(10398), t16243, uint32_t(4)); }); });
(void)({ const Value t16244 = c2_15776; invoke(t16244, NM(277), SITE(10399), nullptr, uint32_t(0)); });
(void)({ const Value t16245 = (truthy(get(q2_15782, NM(1042), SITE(10400))) ? back6_15803 : tipc_15804); set(c2_15776, NM(27), t16245, SITE(10401)); t16245; });
(void)({ const Value t16246 = c2_15776; invoke(t16246, NM(204), SITE(10402), nullptr, uint32_t(0)); });
}
}
if (fine2_15789) {
{
double X_15949 = (hr_15853 * 0.32); double Y_15950 = (hr_15853 * 0.18); Value r4_15951 = ({ const Value t16247[] = {Value((hr_15853 * (truthy(chick_15784) ? 0.22 : 0.17))), Value((0.55 / m3_15783))}; call(G.max4_1867, undefined, t16247, uint32_t(2)); });
if (((Jmod(({ double t16248 = (num(T6_15788) * 0.31); (t16248 + (num(id_15787) * 0.211)); }), 1.0) < 0.025) && near15_15790)) {
{
(void)({ const Value t16249 = c2_15776; invoke(t16249, NM(119), SITE(10403), nullptr, uint32_t(0)); });
(void)({ const Value t16250 = c2_15776; ({ const Value t16251[] = {Value((X_15949 - num(r4_15951))), Value(Y_15950)}; invoke(t16250, NM(326), SITE(10404), t16251, uint32_t(2)); }); });
(void)({ const Value t16252 = c2_15776; ({ const Value t16253[] = {add(Value(X_15949), r4_15951), Value(Y_15950)}; invoke(t16252, NM(276), SITE(10405), t16253, uint32_t(2)); }); });
(void)({ const Value t16254 = out10_15807; set(c2_15776, NM(289), t16254, SITE(10406)); t16254; });
(void)({ const double t16255 = (num(r4_15951) * 0.6); set(c2_15776, NM(290), Value(t16255), SITE(10407)); t16255; });
(void)({ const Value t16256 = c2_15776; invoke(t16256, NM(291), SITE(10408), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_15791) {
{
(void)({ const Value t16257 = c2_15776; invoke(t16257, NM(119), SITE(10409), nullptr, uint32_t(0)); });
(void)({ const Value t16258 = c2_15776; ({ const Value t16259[] = {Value(X_15949), Value(Y_15950), Value((num(r4_15951) * 1.45)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16258, NM(275), SITE(10410), t16259, uint32_t(5)); }); });
(void)({ const Value t16261 = (truthy(({ const Value t16260 = get(q2_15782, NM(1044), SITE(10411)); truthy(t16260) ? t16260 : get(q2_15782, NM(666), SITE(10412)); })) ? f1103(TX(1008), o_15781) : TX(1009)); set(c2_15776, NM(27), t16261, SITE(10413)); t16261; });
(void)({ const Value t16262 = c2_15776; invoke(t16262, NM(204), SITE(10414), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16263 = c2_15776; invoke(t16263, NM(119), SITE(10415), nullptr, uint32_t(0)); });
(void)({ const Value t16264 = c2_15776; ({ const Value t16265[] = {Value(X_15949), Value(Y_15950), r4_15951, Value(0.0), Value(G.TAU17_1863)}; invoke(t16264, NM(275), SITE(10416), t16265, uint32_t(5)); }); });
(void)({ const Value t16266 = TX(1010); set(c2_15776, NM(27), t16266, SITE(10417)); t16266; });
(void)({ const Value t16267 = c2_15776; invoke(t16267, NM(204), SITE(10418), nullptr, uint32_t(0)); });
if (close3_15791) {
{
(void)({ const Value t16268 = c2_15776; invoke(t16268, NM(119), SITE(10419), nullptr, uint32_t(0)); });
(void)({ const Value t16269 = c2_15776; ({ const Value t16270[] = {Value((X_15949 + (num(r4_15951) * 0.35))), Value((Y_15950 + (num(r4_15951) * 0.35))), Value((num(r4_15951) * 0.32)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16269, NM(275), SITE(10420), t16270, uint32_t(5)); }); });
(void)({ const Value t16271 = TX(1011); set(c2_15776, NM(27), t16271, SITE(10421)); t16271; });
(void)({ const Value t16272 = c2_15776; invoke(t16272, NM(204), SITE(10422), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_15798)) {
{
Value r4_15952 = ({ const Value t16273[] = {Value((hr_15853 * 1.6)), Value((num(add(Value(X0_15864), bl_15862)) * 0.8))}; call(G.max4_1867, undefined, t16273, uint32_t(2)); });
(void)({ const Value t16274 = c2_15776; invoke(t16274, NM(119), SITE(10423), nullptr, uint32_t(0)); });
(void)({ const Value t16275 = c2_15776; ({ const Value t16276[] = {Value((num(bl_15862) * 0.3)), Value(0.0), r4_15952, Value(0.0), Value(G.TAU17_1863)}; invoke(t16275, NM(275), SITE(10424), t16276, uint32_t(5)); }); });
(void)({ const Value t16277 = TX(973); set(c2_15776, NM(27), t16277, SITE(10425)); t16277; });
(void)({ const Value t16278 = c2_15776; invoke(t16278, NM(204), SITE(10426), nullptr, uint32_t(0)); });
(void)({ const Value t16279 = TX(782); set(c2_15776, NM(289), t16279, SITE(10427)); t16279; });
(void)({ const Value t16281 = ({ const Value t16280[] = {Value(0.01), Value((0.8 / m3_15783))}; call(G.max4_1867, undefined, t16280, uint32_t(2)); }); set(c2_15776, NM(290), t16281, SITE(10428)); t16281; });
(void)({ const Value t16282 = c2_15776; invoke(t16282, NM(291), SITE(10429), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16283 = c2_15776; invoke(t16283, NM(40), SITE(10430), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16284 = suit2_15798; !truthy(t16284) ? t16284 : Value(!truthy(w_15794)); }))) {
{
Value p_15953 = ({ double t16285 = ((-num(a2_15810)) * 0.4); f1104(Value(t16285), Value((num(b_15811) * 0.9)), bx4_15808, ct_15817, st6_15818, by3_15815); }); Value r4_15954 = ({ double t16286 = (num(a2_15810) * 0.15); f1104(Value(t16286), Value((num(b_15811) * 1.0)), bx4_15808, ct_15817, st6_15818, by3_15815); });
(void)({ const Value t16287 = c2_15776; invoke(t16287, NM(119), SITE(10431), nullptr, uint32_t(0)); });
(void)({ const Value t16288 = c2_15776; ({ Arr* t16289 = array(1); spread(t16289, p_15953); const Value t16289r = invoke(t16288, NM(326), SITE(10432), t16289->a, uint32_t(t16289->n)); keep(t16289); t16289r; }); });
(void)({ const Value t16290 = c2_15776; ({ Arr* t16291 = array(1); spread(t16291, r4_15954); const Value t16291r = invoke(t16290, NM(276), SITE(10433), t16291->a, uint32_t(t16291->n)); keep(t16291); t16291r; }); });
(void)({ const Value t16292 = get(suit2_15798, NM(510), SITE(10434)); set(c2_15776, NM(289), t16292, SITE(10435)); t16292; });
(void)({ const double t16293 = ((0.05 * num(H7_15785)) + 0.01); set(c2_15776, NM(290), Value(t16293), SITE(10436)); t16293; });
(void)({ const Value t16294 = c2_15776; invoke(t16294, NM(291), SITE(10437), nullptr, uint32_t(0)); });
}
}
if (less(w_15794, Value(0.02), 1)) {
(void)f1108(false, L5_15841, rise_15844, S110_15847, a2_15810, flare_15814, ph1_15845, ph2_15846, w_15794, b_15811, F6_15849, q2_15782, S210_15848, c2_15776, near15_15790, back6_15803, fine2_15789, tipc_15804, lw_15792, al_15832, line10_15793, o_15781);
}
(void)({ const Value t16295 = c2_15776; invoke(t16295, NM(40), SITE(10438), nullptr, uint32_t(0)); });
return undefined;
}
// filler 63198
Value f1262(Value K2_17013, Value i_17014, Value me_17015, Value s2_17016, Value len3_17017, Value ahead3_17018) { Globals& G = *now_; if (missing(ahead3_17018)) ahead3_17018 = Value(false); 
if ((!truthy(me_17015) || (!equal(get(me_17015, NM(777), SITE(12368)), TX(530)) && !truthy(({ const bool t19469 = equal(get(me_17015, NM(777), SITE(12369)), TX(1104)); !t19469 ? Value(t19469) : get(me_17015, NM(450), SITE(12370)); }))))) {
return null;
}
const Value t19470 = K2_17013; needObject(t19470); Value c2_17019 = get(t19470, NM(186), SITE(12371)); Value z_17020 = ({ const Value t19471[] = {({ const Value t19472 = get(me_17015, NM(442), SITE(12372)); !t19472.none() ? t19472 : get(G.STOP_1480, NM(442), SITE(12373)); })}; call(G.nozzle_2006, undefined, t19471, uint32_t(1)); }); Value car3_17021 = add(z_17020, Value((less(z_17020, Value(18.2), 1) ? 0.55 : (-0.55)))); const Value t19474 = listOf(({ const Value t19473[] = {len3_17017}; call(G.capOf_2103, undefined, t19473, uint32_t(1)); })); Value x_17022 = element(t19474, 0.0); Value near15_17023 = element(t19474, 1.0); double px3_17024 = ({ Value t19476 = ({ const Value t19475[] = {i_17014, get(me_17015, NM(1098), SITE(12374))}; call(G.dockAt_1486, undefined, t19475, uint32_t(2)); }); (num(t19476) - num(get(i_17014, NM(103), SITE(12375)))); });
return listed({z_17020, Value(function(w1263, "", 0, {K2_17013, z_17020, i_17014, s2_17016, x_17022, Value(px3_17024), ahead3_17018, car3_17021, near15_17023, c2_17019, me_17015}, 2))});
}
// near15 63251
Value f1267(Value X_17066, Value i_17040) { Globals& G = *now_; 
return ({ const Value t19603[] = {Value((num(X_17066) - num(get(i_17040, NM(103), SITE(12488)))))}; call(G.tarmac_2010, undefined, t19603, uint32_t(1)); });
}
Value w1267(const Call& c) { (void)c; const Value i_17040 = c.fn->held_()[0]; return Value(f1267(c[0], i_17040)); }
// function 63970
Value w1344(const Call& c) { (void)c;   const Value S44_17377 = c.fn->held_()[0];  Value a2_17379 = c[0]; Value i_17380 = c[1]; 
return ({ const Value t20686 = a2_17379; ({ const Value t20687[] = {add(Value((num(get(S44_17377, NM(7), SITE(13055))) - 1.5)), i_17380), get(S44_17377, NM(493), SITE(13056))}; invoke(t20686, NM(1127), SITE(13057), t20687, uint32_t(2)); }); });
}
// function 64220
Value w1398(const Call& c) { (void)c;     Value S44_17484 = c[0]; 
return ({ Obj* t21210 = object(5); copyInto(t21210, ({ const Value t21211 = S44_17484; ({ const Value t21212[] = {TX(53)}; invoke(t21211, NM(425), SITE(13404), t21212, uint32_t(1)); }); })); t21210->put(NM(506), Value(2.0)); t21210->put(NM(297), Value(2.0)); t21210->put(NM(469), TX(1446)); t21210->put(NM(84), ({ 0.0; undefined; })); Value{t21210}; });
}
// function 64228
Value w1400(const Call& c) { (void)c;   const Value S44_17485 = c.fn->held_()[0];  Value b_17488 = c[0]; Value i_17489 = c[1]; 
return ({ const Value t21249 = b_17488; ({ const Value t21250[] = {({ Value t21251 = add(get(S44_17485, NM(7), SITE(13424)), Value(1.2)); add(t21251, Value((num(i_17489) * 0.7))); }), get(S44_17485, NM(493), SITE(13425)), made(SHAPE(281), {Value(true)})}; invoke(t21249, NM(1127), SITE(13426), t21250, uint32_t(3)); }); });
}
// function 64626
static Sleeper g1464(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17621 = c[0]; 
Value o_17622 = ({ const Value t22049 = S44_17621; ({ const Value t22050[] = {({ Obj* t22051 = object(3); copyInto(t22051, ({ const Value t22052 = S44_17621; ({ const Value t22053[] = {TX(53)}; invoke(t22052, NM(425), SITE(14011), t22053, uint32_t(1)); }); })); t22051->put(NM(297), Value(6.0)); t22051->put(NM(469), TX(510)); Value{t22051}; }), TX(13)}; invoke(t22049, NM(1129), SITE(14012), t22050, uint32_t(2)); }); });
(void)({ const Value t22054 = TX(1389); set(o_17622, NM(84), t22054, SITE(14013)); t22054; });
Value l_17623 = Value(array());
{ double i_17624 = 0.0;
for (; (i_17624 < 9.0); (i_17624 = (i_17624 + 1.0))) {
(void)({ const Value t22056 = l_17623; ({ const Value t22057[] = {({ const Value t22058 = S44_17621; ({ const Value t22059[] = {TX(1484), null, made(SHAPE(297), {({ Value t22060 = add(get(o_17622, NM(7), SITE(14014)), Value(1.0)); add(t22060, Value((i_17624 * 0.42))); }), ({ double t22063 = (num(get(S44_17621, NM(493), SITE(14015))) - 0.1); add(Value(t22063), ({ const Value t22061 = S44_17621; ({ const Value t22062[] = {Value((-0.2)), Value(0.2)}; invoke(t22061, NM(126), SITE(14016), t22062, uint32_t(2)); }); })); }), TX(519), ({ const Value t22064 = S44_17621; ({ const Value t22065[] = {Value(0.9), Value(1.1)}; invoke(t22064, NM(126), SITE(14017), t22065, uint32_t(2)); }); })})}; invoke(t22058, NM(1130), SITE(14018), t22059, uint32_t(3)); }); })}; invoke(t22056, NM(2), SITE(14019), t22057, uint32_t(1)); }); });
} }
(void)({ const Value t22066 = S44_17621; ({ const Value t22067[] = {TX(1485), Value((-18.0)), element(l_17623, 5.0)}; invoke(t22066, NM(1113), SITE(14020), t22067, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22068 = S44_17621; ({ Arr* t22069 = array(2); t22069->push(({ const Value t22070 = o_17622; ({ const Value t22071[] = {Value((num(get(S44_17621, NM(7), SITE(14021))) - 3.0)), get(S44_17621, NM(493), SITE(14022)), made(SHAPE(270), {Value(0.8)})}; invoke(t22070, NM(1127), SITE(14023), t22071, uint32_t(3)); }); })); spread(t22069, ({ const Value t22072 = l_17623; ({ const Value t22073[] = {Value(function(w1465, "", 2, {S44_17621}, 2))}; invoke(t22072, NM(16), SITE(14024), t22073, uint32_t(1)); }); })); const Value t22069r = invoke(t22068, NM(292), SITE(14025), t22069->a, uint32_t(t22069->n)); keep(t22069); t22069r; }); })});
(void)(co_await Each{({ const Value t22074 = S44_17621; ({ Arr* t22075 = array(2); t22075->push(({ const Value t22076 = o_17622; ({ const Value t22077[] = {TX(1183), Value(5.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22076, NM(1131), SITE(14026), t22077, uint32_t(3)); }); })); spread(t22075, ({ const Value t22078 = l_17623; ({ const Value t22079[] = {Value(function(w1466, "", 1, {S44_17621}, 2))}; invoke(t22078, NM(16), SITE(14027), t22079, uint32_t(1)); }); })); const Value t22075r = invoke(t22074, NM(292), SITE(14028), t22075->a, uint32_t(t22075->n)); keep(t22075); t22075r; }); })});
(void)(co_await Each{({ const Value t22080 = S44_17621; ({ Arr* t22081 = array(2); spread(t22081, ({ const Value t22082 = l_17623; ({ const Value t22083[] = {Value(function(w1468, "", 1, {S44_17621}, 2))}; invoke(t22082, NM(16), SITE(14029), t22083, uint32_t(1)); }); })); t22081->push(({ const Value t22084 = o_17622; ({ const Value t22085[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t22084, NM(143), SITE(14030), t22085, uint32_t(2)); }); })); const Value t22081r = invoke(t22080, NM(292), SITE(14031), t22081->a, uint32_t(t22081->n)); keep(t22081); t22081r; }); })});
co_return undefined;
}
Value w1464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65680
static Sleeper g1606(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17940 = c[0]; 
Value a2_17941 = ({ const Value t24347 = S44_17940; ({ const Value t24348[] = {TX(1165), TX(13)}; invoke(t24347, NM(1129), SITE(15545), t24348, uint32_t(2)); }); }); Value D11_17942 = ({ const Value t24349[] = {S44_17940}; call(G.door_2135, undefined, t24349, uint32_t(1)); });
(void)(co_await Each{({ const Value t24350 = a2_17941; ({ const Value t24351[] = {Value(16.0), made(SHAPE(328), {Value(false)})}; invoke(t24350, NM(636), SITE(15546), t24351, uint32_t(2)); }); })});
(void)({ const double t24352 = 1.0; set(a2_17941, NM(508), Value(t24352), SITE(15547)); t24352; });
(void)(co_await Each{({ const Value t24353 = a2_17941; ({ const Value t24354[] = {D11_17942, get(G.Z_2151, NM(496), SITE(15548)), made(SHAPE(281), {Value(true)})}; invoke(t24353, NM(1127), SITE(15549), t24354, uint32_t(3)); }); })});
(void)({ const Value t24355 = S44_17940; ({ const Value t24356[] = {TX(1592), Value((-20.0)), a2_17941}; invoke(t24355, NM(1113), SITE(15550), t24356, uint32_t(3)); }); });
Value b_17943 = ({ const Value t24357 = S44_17940; ({ const Value t24358[] = {TX(1363), TX(78)}; invoke(t24357, NM(1129), SITE(15551), t24358, uint32_t(2)); }); });
(void)({ const Value t24359 = TX(1077); set(b_17943, NM(84), t24359, SITE(15552)); t24359; });
(void)({ const Value t24360 = S44_17940; ({ const Value t24361[] = {TX(1506), Value((-8.0)), b_17943}; invoke(t24360, NM(1113), SITE(15553), t24361, uint32_t(3)); }); });
{ Box* i_17944 = box(Value(0.0));
for (bool t24362 = false;; t24362 = true) { if (t24362) { i_17944 = box(i_17944->v); (i_17944->v = Value((num(i_17944->v) + 1.0)));
 } if (!less(i_17944->v, Value(3.0), 0)) break;
{
Value x_17945 = add(D11_17942, Value((truthy(double(i32(num(i_17944->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t24363 = S44_17940; ({ const Value t24364[] = {({ const Value t24365 = a2_17941; ({ const Value t24366[] = {x_17945, get(G.Z_2151, NM(496), SITE(15554)), made(SHAPE(281), {Value(true)})}; invoke(t24365, NM(1127), SITE(15555), t24366, uint32_t(3)); }); }), ({ const Value t24367 = Value(function(w1607, "", 0, {S44_17940, b_17943, x_17945, Value(reinterpret_cast<uint64_t>(i_17944), 0)}, 0)); call(t24367, undefined, nullptr, uint32_t(0)); })}; invoke(t24363, NM(292), SITE(15556), t24364, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t24368 = S44_17940; ({ const Value t24369[] = {Value(0.5)}; invoke(t24368, NM(124), SITE(15557), t24369, uint32_t(1)); }); }))) {
{
(void)({ const Value t24370 = S44_17940; ({ const Value t24371[] = {TX(1421), Value((-12.0)), a2_17941}; invoke(t24370, NM(1113), SITE(15558), t24371, uint32_t(3)); }); });
(void)({ const double t24372 = 0.0; set(a2_17941, NM(508), Value(t24372), SITE(15559)); t24372; });
(void)({ const Value t24373 = S44_17940; ({ const Value t24374[] = {TX(1140), add(get(a2_17941, NM(7), SITE(15560)), Value(0.4)), get(G.Z_2151, NM(496), SITE(15561)), Value(60.0)}; invoke(t24373, NM(1140), SITE(15562), t24374, uint32_t(4)); }); });
(void)({ const Value t24375 = S44_17940; ({ const Value t24376[] = {TX(1140), add(get(a2_17941, NM(7), SITE(15563)), Value(0.7)), get(G.Z_2151, NM(496), SITE(15564)), Value(60.0)}; invoke(t24375, NM(1140), SITE(15565), t24376, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24377 = a2_17941; ({ const Value t24378[] = {TX(1459), Value(1.6)}; invoke(t24377, NM(1131), SITE(15566), t24378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24379 = S44_17940; ({ const Value t24380[] = {({ const Value t24381 = a2_17941; ({ const Value t24382[] = {TX(286), Value(3.0)}; invoke(t24381, NM(1131), SITE(15567), t24382, uint32_t(2)); }); }), ({ const Value t24383 = b_17943; ({ const Value t24384[] = {TX(1209), Value(3.0)}; invoke(t24383, NM(1131), SITE(15568), t24384, uint32_t(2)); }); })}; invoke(t24379, NM(292), SITE(15569), t24380, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24385 = a2_17941; ({ const Value t24386[] = {TX(1512), Value(3.0)}; invoke(t24385, NM(1131), SITE(15570), t24386, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24387 = b_17943; ({ const Value t24388[] = {TX(925), Value(1.6)}; invoke(t24387, NM(1131), SITE(15571), t24388, uint32_t(2)); }); })});
(void)({ const Value t24389 = S44_17940; ({ const Value t24390[] = {({ const Value t24391 = a2_17941; invoke(t24391, NM(715), SITE(15572), nullptr, uint32_t(0)); })}; invoke(t24389, NM(453), SITE(15573), t24390, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24392 = b_17943; invoke(t24392, NM(715), SITE(15574), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t24393 = a2_17941; ({ const Value t24394[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24393, NM(143), SITE(15575), t24394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24395 = b_17943; ({ const Value t24396[] = {TX(1494), Value(3.0)}; invoke(t24395, NM(1131), SITE(15576), t24396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24397 = b_17943; ({ const Value t24398[] = {TX(1379), Value(2.4)}; invoke(t24397, NM(1131), SITE(15577), t24398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24399 = b_17943; invoke(t24399, NM(715), SITE(15578), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1606(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1606(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66555
Value w1710(const Call& c) { (void)c;   const Value at19_18185 = c.fn->held_()[0]; const Value S44_18181 = c.fn->held_()[1];  Value a2_18186 = c[0]; Value i_18187 = c[1]; 
return ({ const Value t26177 = a2_18186; ({ const Value t26178[] = {add(at19_18185, Value(((num(i_18187) - 1.0) * 0.9))), ({ Value t26179 = get(S44_18181, NM(493), SITE(16750)); add(t26179, Value(((num(i_18187) - 1.0) * 0.14))); }), made(SHAPE(281), {Value(true)})}; invoke(t26177, NM(1127), SITE(16751), t26178, uint32_t(3)); }); });
}
// function 67274
static Sleeper g1790(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18433 = c[0]; 
Value l_18434 = ({ const Value t27758[] = {S44_18433, listed({TX(53), TX(1118), TX(1342), TX(1119)}), Value(3.0)}; call(G.group4_2147, undefined, t27758, uint32_t(3)); });
(void)(co_await Each{({ const Value t27759 = S44_18433; ({ Arr* t27760 = array(1); spread(t27760, ({ const Value t27761 = l_18434; ({ const Value t27762[] = {Value(function(w1791, "", 2, {S44_18433}, 2))}; invoke(t27761, NM(16), SITE(17772), t27762, uint32_t(1)); }); })); const Value t27760r = invoke(t27759, NM(292), SITE(17773), t27760->a, uint32_t(t27760->n)); keep(t27760); t27760r; }); })});
for (Walk t27763(listed({TX(1178), TX(1494), TX(691), TX(1489)})); t27763.next();) { Value p_18437 = t27763.now();
(void)(co_await Each{({ const Value t27764 = S44_18433; ({ Arr* t27765 = array(1); spread(t27765, ({ const Value t27766 = l_18434; ({ const Value t27767[] = {Value(function(w1792, "", 2, {p_18437}, 2))}; invoke(t27766, NM(16), SITE(17774), t27767, uint32_t(1)); }); })); const Value t27765r = invoke(t27764, NM(292), SITE(17775), t27765->a, uint32_t(t27765->n)); keep(t27765); t27765r; }); })});
}
(void)(co_await Each{({ const Value t27768 = S44_18433; ({ Arr* t27769 = array(1); spread(t27769, ({ const Value t27770 = l_18434; ({ const Value t27771[] = {Value(function(w1793, "", 1, {S44_18433}, 2))}; invoke(t27770, NM(16), SITE(17776), t27771, uint32_t(1)); }); })); const Value t27769r = invoke(t27768, NM(292), SITE(17777), t27769->a, uint32_t(t27769->n)); keep(t27769); t27769r; }); })});
(void)({ const Value t27772 = S44_18433; ({ const Value t27773[] = {TX(1488), Value((-23.0)), element(l_18434, 1.0)}; invoke(t27772, NM(1113), SITE(17778), t27773, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27774 = S44_18433; ({ Arr* t27775 = array(1); spread(t27775, ({ const Value t27776 = l_18434; ({ const Value t27777[] = {Value(function(w1794, "", 1, {}, 2))}; invoke(t27776, NM(16), SITE(17779), t27777, uint32_t(1)); }); })); const Value t27775r = invoke(t27774, NM(292), SITE(17780), t27775->a, uint32_t(t27775->n)); keep(t27775); t27775r; }); })});
(void)(co_await Each{({ const Value t27778 = S44_18433; ({ Arr* t27779 = array(1); spread(t27779, ({ const Value t27780 = l_18434; ({ const Value t27781[] = {Value(function(w1795, "", 1, {}, 2))}; invoke(t27780, NM(16), SITE(17781), t27781, uint32_t(1)); }); })); const Value t27779r = invoke(t27778, NM(292), SITE(17782), t27779->a, uint32_t(t27779->n)); keep(t27779); t27779r; }); })});
co_return undefined;
}
Value w1790(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1790(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68961
static Sleeper g1856(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18656 = c[0]; 
Value a2_18657 = ({ const Value t29085 = S44_18656; ({ const Value t29086[] = {TX(1363), TX(13)}; invoke(t29085, NM(1129), SITE(18647), t29086, uint32_t(2)); }); }); Value b_18658 = ({ const Value t29087 = S44_18656; ({ const Value t29088[] = {TX(1566), add(get(S44_18656, NM(7), SITE(18648)), Value(0.5)), get(S44_18656, NM(493), SITE(18649)), made(SHAPE(279), {({ const Value t29089 = S44_18656; ({ const Value t29090[] = {TX(1772), TX(1283), TX(1773)}; invoke(t29089, NM(1128), SITE(18650), t29090, uint32_t(3)); }); })})}; invoke(t29087, NM(411), SITE(18651), t29088, uint32_t(4)); }); }); Value k_18659 = ({ const Value t29091 = S44_18656; ({ const Value t29092[] = {TX(1436), Value((num(get(S44_18656, NM(7), SITE(18652))) - 0.5)), add(get(S44_18656, NM(493), SITE(18653)), Value(0.03))}; invoke(t29091, NM(411), SITE(18654), t29092, uint32_t(3)); }); });
(void)({ const Value t29093 = TX(1774); set(a2_18657, NM(891), t29093, SITE(18655)); t29093; });
(void)(co_await Each{({ const Value t29094 = a2_18657; ({ const Value t29095[] = {get(S44_18656, NM(7), SITE(18656)), get(S44_18656, NM(493), SITE(18657))}; invoke(t29094, NM(1127), SITE(18658), t29095, uint32_t(2)); }); })});
(void)({ const double t29096 = 1.0; set(a2_18657, NM(370), Value(t29096), SITE(18659)); t29096; });
(void)(co_await Each{({ const Value t29097 = a2_18657; ({ const Value t29098[] = {TX(804), ({ const Value t29099 = S44_18656; ({ const Value t29100[] = {Value(4.0), Value(7.0)}; invoke(t29099, NM(126), SITE(18660), t29100, uint32_t(2)); }); })}; invoke(t29097, NM(1131), SITE(18661), t29098, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29101 = a2_18657; ({ const Value t29102[] = {TX(1235), ({ const Value t29103 = S44_18656; ({ const Value t29104[] = {Value(5.0), Value(9.0)}; invoke(t29103, NM(126), SITE(18662), t29104, uint32_t(2)); }); })}; invoke(t29101, NM(1131), SITE(18663), t29102, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29105 = a2_18657; ({ const Value t29106[] = {TX(117), ({ const Value t29107 = S44_18656; ({ const Value t29108[] = {Value(3.0), Value(6.0)}; invoke(t29107, NM(126), SITE(18664), t29108, uint32_t(2)); }); })}; invoke(t29105, NM(1131), SITE(18665), t29106, uint32_t(2)); }); })});
if (truthy(({ const Value t29109 = S44_18656; ({ const Value t29110[] = {Value(0.6)}; invoke(t29109, NM(124), SITE(18666), t29110, uint32_t(1)); }); }))) {
{
Value c2_18660 = ({ const Value t29111 = S44_18656; ({ const Value t29112[] = {TX(1399), TX(9)}; invoke(t29111, NM(1129), SITE(18667), t29112, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29113 = c2_18660; ({ const Value t29114[] = {add(get(S44_18656, NM(7), SITE(18668)), Value(1.3)), get(S44_18656, NM(493), SITE(18669))}; invoke(t29113, NM(1127), SITE(18670), t29114, uint32_t(2)); }); })});
(void)({ const double t29115 = (-1.0); set(c2_18660, NM(370), Value(t29115), SITE(18671)); t29115; });
(void)(co_await Each{({ const Value t29116 = S44_18656; ({ const Value t29117[] = {({ const Value t29118 = c2_18660; ({ const Value t29119[] = {TX(925), Value(2.0)}; invoke(t29118, NM(1131), SITE(18672), t29119, uint32_t(2)); }); }), ({ const Value t29120 = a2_18657; ({ const Value t29121[] = {TX(497), Value(3.0)}; invoke(t29120, NM(1131), SITE(18673), t29121, uint32_t(2)); }); })}; invoke(t29116, NM(292), SITE(18674), t29117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29122 = S44_18656; ({ const Value t29123[] = {({ const Value t29124 = c2_18660; ({ const Value t29125[] = {TX(117), Value(4.0)}; invoke(t29124, NM(1131), SITE(18675), t29125, uint32_t(2)); }); }), ({ const Value t29126 = a2_18657; ({ const Value t29127[] = {TX(1209), Value(4.0)}; invoke(t29126, NM(1131), SITE(18676), t29127, uint32_t(2)); }); })}; invoke(t29122, NM(292), SITE(18677), t29123, uint32_t(2)); }); })});
(void)({ const Value t29128 = S44_18656; ({ const Value t29129[] = {({ const Value t29130 = c2_18660; ({ const Value t29131[] = {Value(1.0)}; invoke(t29130, NM(143), SITE(18678), t29131, uint32_t(1)); }); })}; invoke(t29128, NM(453), SITE(18679), t29129, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t29132 = a2_18657; ({ const Value t29133[] = {TX(1129), Value(2.0)}; invoke(t29132, NM(1131), SITE(18680), t29133, uint32_t(2)); }); })});
(void)({ const bool t29134 = true; set(k_18659, NM(1135), Value(t29134), SITE(18681)); t29134; });
(void)({ const double t29135 = 1.0; set(b_18658, NM(1142), Value(t29135), SITE(18682)); t29135; });
(void)({ const bool t29136 = true; set(b_18658, NM(1135), Value(t29136), SITE(18683)); t29136; });
(void)(co_await Each{({ const Value t29137 = a2_18657; ({ const Value t29138[] = {Value((-1.0))}; invoke(t29137, NM(143), SITE(18684), t29138, uint32_t(1)); }); })});
co_return undefined;
}
Value w1856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68994
static Sleeper g1858(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18664 = c[0]; 
Value a2_18665 = ({ const Value t29166 = S44_18664; ({ const Value t29167[] = {TX(1727), Value((num(element(get(S44_18664, NM(603), SITE(18706)), 0.0)) - 2.0)), get(S44_18664, NM(493), SITE(18707)), made(SHAPE(272), {Value(1.0)})}; invoke(t29166, NM(411), SITE(18708), t29167, uint32_t(4)); }); }); Value b_18666 = ({ const Value t29168 = S44_18664; ({ const Value t29169[] = {TX(1727), add(element(get(S44_18664, NM(603), SITE(18709)), 1.0), Value(2.0)), add(get(S44_18664, NM(493), SITE(18710)), Value(0.06)), made(SHAPE(354), {Value((-1.0)), TX(1775)})}; invoke(t29168, NM(411), SITE(18711), t29169, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t29170 = S44_18664; ({ const Value t29171[] = {({ const Value t29172 = S44_18664; ({ const Value t29173[] = {a2_18665, Value((num(get(S44_18664, NM(7), SITE(18712))) - 0.55)), Value(1.3)}; invoke(t29172, NM(1175), SITE(18713), t29173, uint32_t(3)); }); }), ({ const Value t29174 = S44_18664; ({ const Value t29175[] = {b_18666, add(get(S44_18664, NM(7), SITE(18714)), Value(0.55)), Value(1.3)}; invoke(t29174, NM(1175), SITE(18715), t29175, uint32_t(3)); }); })}; invoke(t29170, NM(292), SITE(18716), t29171, uint32_t(2)); }); })});
{ double i_18667 = 0.0;
for (; ({ double t29179 = i_18667; less(Value(t29179), ({ const Value t29177 = S44_18664; ({ const Value t29178[] = {Value(2.0), Value(3.0)}; invoke(t29177, NM(1128), SITE(18717), t29178, uint32_t(2)); }); }), 0); }); (i_18667 = (i_18667 + 1.0))) {
{
(void)(co_await Each{({ const Value t29180 = S44_18664; ({ const Value t29181[] = {Value(0.7)}; invoke(t29180, NM(1069), SITE(18718), t29181, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29182 = S44_18664; ({ const Value t29183[] = {({ const Value t29184 = S44_18664; ({ const Value t29185[] = {a2_18665, Value((num(get(S44_18664, NM(7), SITE(18719))) - 0.8)), Value(0.8), Value(true)}; invoke(t29184, NM(1175), SITE(18720), t29185, uint32_t(4)); }); }), ({ const Value t29186 = S44_18664; ({ const Value t29187[] = {b_18666, add(get(S44_18664, NM(7), SITE(18721)), Value(0.8)), Value(0.8), Value(true)}; invoke(t29186, NM(1175), SITE(18722), t29187, uint32_t(4)); }); })}; invoke(t29182, NM(292), SITE(18723), t29183, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29188 = S44_18664; ({ const Value t29189[] = {Value(0.5)}; invoke(t29188, NM(1069), SITE(18724), t29189, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29190 = S44_18664; ({ const Value t29191[] = {({ const Value t29192 = S44_18664; ({ const Value t29193[] = {a2_18665, Value((num(get(S44_18664, NM(7), SITE(18725))) - 0.5)), Value(0.8)}; invoke(t29192, NM(1175), SITE(18726), t29193, uint32_t(3)); }); }), ({ const Value t29194 = S44_18664; ({ const Value t29195[] = {b_18666, add(get(S44_18664, NM(7), SITE(18727)), Value(0.5)), Value(0.8)}; invoke(t29194, NM(1175), SITE(18728), t29195, uint32_t(3)); }); })}; invoke(t29190, NM(292), SITE(18729), t29191, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t29196 = S44_18664; ({ const Value t29197[] = {Value(1.4)}; invoke(t29196, NM(1069), SITE(18730), t29197, uint32_t(1)); }); })});
(void)({ const double t29198 = (num(get(S44_18664, NM(493), SITE(18731))) - 0.2); set(b_18666, NM(493), Value(t29198), SITE(18732)); t29198; });
(void)(co_await Each{({ const Value t29199 = S44_18664; ({ const Value t29200[] = {b_18666, Value((num(element(get(S44_18664, NM(603), SITE(18733)), 0.0)) - 2.0)), Value(1.3)}; invoke(t29199, NM(1175), SITE(18734), t29200, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29201 = S44_18664; ({ const Value t29202[] = {Value(0.4)}; invoke(t29201, NM(1069), SITE(18735), t29202, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29203 = S44_18664; ({ const Value t29204[] = {a2_18665, add(element(get(S44_18664, NM(603), SITE(18736)), 1.0), Value(2.0)), Value(1.3)}; invoke(t29203, NM(1175), SITE(18737), t29204, uint32_t(3)); }); })});
(void)({ const bool t29206 = ({ const bool t29205 = true; set(b_18666, NM(1135), Value(t29205), SITE(18738)); t29205; }); set(a2_18665, NM(1135), Value(t29206), SITE(18739)); t29206; });
co_return undefined;
}
Value w1858(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1858(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69045
Value w1864(const Call& c) { (void)c;     Value a2_18686 = c[0]; 
return ({ const Value t29305 = a2_18686; ({ const Value t29306[] = {TX(499), Value(4.0)}; invoke(t29305, NM(1131), SITE(18806), t29306, uint32_t(2)); }); });
}
// function 69067
Value w1869(const Call& c) { (void)c;   const Value S44_18691 = c.fn->held_()[0];  Value a2_18695 = c[0]; Value i_18696 = c[1]; 
return ({ const Value t29353 = a2_18695; ({ const Value t29354[] = {add(Value((num(get(S44_18691, NM(7), SITE(18833))) - 1.9)), i_18696), get(S44_18691, NM(493), SITE(18834))}; invoke(t29353, NM(1127), SITE(18835), t29354, uint32_t(2)); }); });
}
// h4 74663
Value f2004(double q3_20172, Value H7_20139, Box* i_20161, Value z_20138) { Globals& G = *now_; 
return ({ const Value t32422[] = {get(H7_20139, NM(492), SITE(20976)), Value((3400.0 + q3_20172)), i_20161->v, z_20138}; call(G.hash_268, undefined, t32422, uint32_t(4)); });
}
// function 76590
Value w2032(const Call& c) { (void)c;   const double top3_20350 = num(c.fn->held_()[0]);  Value p_20355 = c[0]; 
return Value(less(element(p_20355, 1.0), Value((top3_20350 - 0.14)), 1));
}
// function 79275
Value w2105(const Call& c) { (void)c;   const Value c2_20770 = c.fn->held_()[0];  Value p_20883 = c[0]; Value x_20884 = c[1]; Value y_20885 = c[2]; Value k_20886 = c[3]; 
if (equal(get(p_20883, NM(152), SITE(21702)), TX(25))) {
(void)f2104(p_20883, x_20884, y_20885, k_20886, 0.0, c2_20770);
}
return undefined;
}
// function 79725
Value w2125(const Call& c) { (void)c;   const Value m3_20993 = c.fn->held_()[0];  Value v_20999 = c[0]; Value i_21000 = c[1]; 
return Value(((num(v_20999) * Jround((num(element(get(m3_20993, NM(116), SITE(21971)), i_21000)) * 24.0))) / 24.0));
}
// rainbow 82312
Value f2272(Value turn9_22407, Box* sky3_22058, Box* here3_22047, Box* L5_22077, Box* sunEl_22059, Value world_22021, Box* s2_22042, Value st6_22022, Box* f3_22040, Box* c2_22019) { Globals& G = *now_; 
Value el2_22408 = get(get(sky3_22058->v, NM(575), SITE(23979)), NM(605), SITE(23980)); double a2_22409 = ({ double t37423 = ({ double t37419 = ({ double t37417 = ({ double t37415 = ({ double t37413 = (1.3 * num(get(here3_22047->v, NM(754), SITE(23981)))); (t37413 * (1.0 - (0.93 * num(({ const Value t37412[] = {get(L5_22077->v, NM(1246), SITE(23982)), Value(0.08), Value(0.5)}; call(G.ease_267, undefined, t37412, uint32_t(3)); }))))); }); (t37415 * (1.0 - num(({ const Value t37414[] = {get(here3_22047->v, NM(489), SITE(23983)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37414, uint32_t(3)); })))); }); (t37417 * num(({ const Value t37416[] = {sunEl_22059->v, Value(1.0), Value(5.0)}; call(G.ease_267, undefined, t37416, uint32_t(3)); }))); }); (t37419 * (1.0 - num(({ const Value t37418[] = {sunEl_22059->v, Value(36.0), Value(41.0)}; call(G.ease_267, undefined, t37418, uint32_t(3)); })))); }); (t37423 * num(({ const Value t37420[] = {({ const Value t37421[] = {get(world_22021, NM(492), SITE(23984)), Value(880.0), Value(({ double t37422 = (num(s2_22042->v) / 60000.0); (t37422 + (num(get(st6_22022, NM(174), SITE(23985))) * 0.1)); }))}; call(G.noise_269, undefined, t37421, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_267, undefined, t37420, uint32_t(3)); }))); });
if ((a2_22409 < 0.03)) {
return undefined;
}
Value az_22410 = add(get(get(sky3_22058->v, NM(575), SITE(23986)), NM(608), SITE(23987)), Value(M_PI)); Value band7_22411 = listed({listed({Value(42.4), TX(1973)}), listed({Value(41.9), TX(1974)}), listed({Value(41.4), TX(1975)}), listed({Value(40.9), TX(1976)}), listed({Value(40.4), TX(1977)}), listed({Value(39.9), TX(1978)})});
double N8_22412 = 24.0;
(void)({ Value t37425 = c2_22019->v; ({ const double t37424 = Jmax(1.0, ((((num(f3_22040->v) * G.RAD8_2618) * 2.5) / N8_22412) * 1.9)); set(t37425, NM(290), Value(t37424), SITE(23988)); t37424; }); });
{ double n3_22419 = 0.0;
for (; (n3_22419 <= N8_22412); (n3_22419 = (n3_22419 + 1.0))) {
{
const Value t37427 = listOf(f2273(n3_22419, N8_22412, band7_22411)); Value r4_22420 = element(t37427, 0.0); Value q2_22421 = element(t37427, 1.0); Value dim15_22422 = element(t37427, 2.0);
(void)({ const Value t37428 = c2_22019->v; invoke(t37428, NM(119), SITE(23989), nullptr, uint32_t(0)); });
bool pen7_22423 = false;
{ double i_22424 = 0.0;
for (; (i_22424 <= 40.0); (i_22424 = (i_22424 + 1.0))) {
{
double t_22425 = ((-1.6) + ((3.2 * i_22424) / 40.0)); double R6_22426 = (num(r4_22420) * G.RAD8_2618); double e_22427 = std::asin(num(({ const Value t37430[] = {Value((((-std::sin(num(el2_22408))) * std::cos(R6_22426)) + ((std::cos(num(el2_22408)) * std::sin(R6_22426)) * std::cos(t_22425)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t37430, uint32_t(3)); }))); double da_22428 = std::atan2((std::sin(R6_22426) * std::sin(t_22425)), ((std::cos(R6_22426) * std::cos(num(el2_22408))) + ((std::sin(R6_22426) * std::sin(num(el2_22408))) * std::cos(t_22425)))); Value p_22429 = ((e_22427 > (-0.01)) ? ({ const Value t37431[] = {add(az_22410, Value(da_22428)), Value(e_22427)}; call(turn9_22407, undefined, t37431, uint32_t(2)); }) : null);
if (!truthy(p_22429)) {
{
(void)(pen7_22423 = false);
continue;
}
}
if (pen7_22423) { (void)({ const Value t37432 = c2_22019->v; ({ const Value t37433[] = {element(p_22429, 0.0), element(p_22429, 1.0)}; invoke(t37432, NM(276), SITE(23990), t37433, uint32_t(2)); }); });
 } else { (void)({ const Value t37434 = c2_22019->v; ({ const Value t37435[] = {element(p_22429, 0.0), element(p_22429, 1.0)}; invoke(t37434, NM(326), SITE(23991), t37435, uint32_t(2)); }); });
 }
(void)(pen7_22423 = true);
}
} }
(void)({ Value t37438 = c2_22019->v; ({ const Value t37437 = ({ const Value t37436[] = {q2_22421, Value(((0.22 * a2_22409) * num(dim15_22422)))}; call(G.css2_2554, undefined, t37436, uint32_t(2)); }); set(t37438, NM(289), t37437, SITE(23992)); t37437; }); });
(void)({ const Value t37439 = c2_22019->v; invoke(t37439, NM(291), SITE(23993), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// to2 83401
Value f2336(double u_22945, double v2_22946, Value X_22939, double l_22941, Value x02_22933, Box* SP_22122, double N8_22932, Box* c2_22019, Box* Y_22187, Box* i_22936) { Globals& G = *now_; 
Value x_22947 = add(X_22939, Value((l_22941 * u_22945))); Value j2_22948 = ({ const Value t38536[] = {Value(({ double t38537 = (num(x_22947) - num(x02_22933)); (t38537 / num(SP_22122->v)); })), Value(0.0), Value((N8_22932 - 1.001))}; call(G.clamp4_264, undefined, t38536, uint32_t(3)); }); double a2_22949 = std::floor(num(j2_22948));
(void)({ const Value t38538 = c2_22019->v; ({ const Value t38539[] = {x_22947, Value(({ Value t38541 = add(element(Y_22187->v, i_22936->v), Value((l_22941 * v2_22946))); Jmax(num(t38541), num(add(({ const Value t38540[] = {element(Y_22187->v, a2_22949), element(Y_22187->v, (a2_22949 + 1.0)), Value((num(j2_22948) - a2_22949))}; call(G.mix3_265, undefined, t38540, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t38538, NM(276), SITE(24559), t38539, uint32_t(2)); }); });
return undefined;
}
// function 83829
Value w2379(const Call& c) { (void)c;   const Value u_23235 = c.fn->held_()[0];  Value e_23238 = c[0]; 
return Value(less(u_23235, element(e_23238, 1.0), 0));
}
// little 84762
Value f2437(Value q2_23700, Box* rests_22023, Box* f3_22040, Box* dz_22032, Box* PX_22055, Box* PY_22056, Value world_22021, Box* land2_22037, Box* line10_22116, Box* airy2_22118, Box* tone3_22120, Box* L5_22077, Box* c2_22019, Box* SOFT11_22080, Box* herd_22248, Box* time_22034, Box* here3_22047, Box* dust2_22249, Box* veh_22290, Box* turn8_22036, Box* white2_22071, Box* blinkOn_22250, Box* folk4_22244, Box* looks_22243, Box* RG_22033, Box* v_22029, Box* s2_22042, Box* frost_22110, Box* LEAFS2_22105, Box* stroll2_22245, Value st6_22022, Box* carX_22050, Box* yh_22052, Box* H0_22049, Box* keep4_22131, Box* big4_22124, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Value box11_22020, Box* right2_22054, Box* vel_22028, Box* k_22039, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* pale2_22115, Box* here__22075, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* across4_22203, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* lives_22240, Box* animal_22246, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127, Box* WX_22078, Box* note2_22125, Box* gone__22035, Box* snowy7_22109, Box* mo_22026, Box* need3_22085, Box* LIT6_22162, Box* facing_22064, Box* w_22024) { 
(void)(rests_22023->v = ({ const Value t40626 = get(q2_23700, NM(1500), SITE(25747)); truthy(t40626) ? t40626 : Value(0.0); }));
{ Finally fin_40627([&] {
(void)(rests_22023->v = Value(0.0));
});
{
(void)f2438(q2_23700, f3_22040, dz_22032, PX_22055, PY_22056, world_22021, land2_22037, line10_22116, airy2_22118, tone3_22120, L5_22077, c2_22019, SOFT11_22080, herd_22248, time_22034, here3_22047, dust2_22249, veh_22290, turn8_22036, white2_22071, blinkOn_22250, folk4_22244, looks_22243, RG_22033, v_22029, s2_22042, frost_22110, LEAFS2_22105, stroll2_22245, st6_22022, carX_22050, yh_22052, H0_22049, keep4_22131, big4_22124, sunX_22061, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, lives_22240, animal_22246, headlamp_22292, near15_22171, clearOf_22178, kit__22127, WX_22078, note2_22125, rests_22023, gone__22035, snowy7_22109, mo_22026, need3_22085, LIT6_22162, facing_22064, w_22024);
}
}
return undefined;
}
// function 89979
Value w2773(const Call& c) { (void)c;     Value q2_25610 = c[0]; 
return ({ const Value t44644 = get(q2_25610, NM(1632), SITE(28330)); truthy(t44644) ? t44644 : Value(0.0); });
}
// halo3 96905
Value f2943(Value K2_26816) { Globals& G = *now_; 
double v_26817 = ({ Value t47208 = get(get(K2_26816, NM(207), SITE(29788)), NM(65), SITE(29789)); (num(t47208) * num(({ const Value t47206 = get(K2_26816, NM(500), SITE(29790)); ({ const Value t47207[] = {get(K2_26816, NM(103), SITE(29791)), call(G.LIGHTS_3039, undefined, nullptr, uint32_t(0))}; invoke(t47206, NM(267), SITE(29792), t47207, uint32_t(2)); }); }))); });
if ((v_26817 < 0.03)) {
return undefined;
}
const Value t47209 = K2_26816; needObject(t47209); Value c2_26818 = get(t47209, NM(186), SITE(29793)); Value L5_26819 = get(t47209, NM(207), SITE(29794)); Value y_26820 = ({ const Value t47210 = K2_26816; ({ const Value t47211[] = {({ const Value t47212 = get(K2_26816, NM(500), SITE(29795)); ({ const Value t47213[] = {get(K2_26816, NM(103), SITE(29796))}; invoke(t47212, NM(42), SITE(29797), t47213, uint32_t(1)); }); }), Value(900.0)}; invoke(t47210, NM(593), SITE(29798), t47211, uint32_t(2)); }); }); double H7_26821 = (truthy(get(get(K2_26816, NM(476), SITE(29801)), NM(140), SITE(29802))) ? (num(get(get(K2_26816, NM(476), SITE(29799)), NM(140), SITE(29800))) * 0.42) : 340.0); Value g_26822 = ({ const Value t47214 = c2_26818; ({ const Value t47215[] = {Value(0.0), Value((num(y_26820) - H7_26821)), Value(0.0), y_26820}; invoke(t47214, NM(301), SITE(29803), t47215, uint32_t(4)); }); });
(void)({ const Value t47216 = g_26822; ({ const Value t47217[] = {Value(0.0), ({ const Value t47218 = K2_26816; ({ const Value t47219[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t47218, NM(555), SITE(29804), t47219, uint32_t(2)); }); })}; invoke(t47216, NM(45), SITE(29805), t47217, uint32_t(2)); }); });
(void)({ const Value t47220 = g_26822; ({ const Value t47221[] = {Value(0.55), ({ const Value t47222 = K2_26816; ({ const Value t47223[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_26817))}; invoke(t47222, NM(555), SITE(29806), t47223, uint32_t(2)); }); })}; invoke(t47220, NM(45), SITE(29807), t47221, uint32_t(2)); }); });
(void)({ const Value t47224 = g_26822; ({ const Value t47225[] = {Value(1.0), ({ const Value t47226 = K2_26816; ({ const Value t47227[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_26817))}; invoke(t47226, NM(555), SITE(29808), t47227, uint32_t(2)); }); })}; invoke(t47224, NM(45), SITE(29809), t47225, uint32_t(2)); }); });
(void)({ const Value t47228 = g_26822; set(c2_26818, NM(27), t47228, SITE(29810)); t47228; });
(void)({ const Value t47229 = c2_26818; ({ const Value t47230[] = {get(get(K2_26816, NM(476), SITE(29811)), NM(7), SITE(29812)), Value((num(y_26820) - H7_26821)), Value(({ Value t47231 = get(K2_26816, NM(595), SITE(29813)); (num(t47231) - num(get(get(K2_26816, NM(476), SITE(29814)), NM(7), SITE(29815)))); })), Value((H7_26821 + 4.0))}; invoke(t47229, NM(46), SITE(29816), t47230, uint32_t(4)); }); });
(void)({ L5_26819; undefined; });
return undefined;
}
// tinhouse 97718
Value w2970(const Call& c) { Globals& G = *now_; (void)c;     Value K2_26971 = c[0]; Value P15_26972 = c[1]; Value mat5_26973 = c[2]; Value s2_26974 = c[3]; Value t47551 = c[4]; if (t47551.undef()) t47551 = Value(object()); const Value t47552 = t47551; needObject(t47552); Value t47553 = get(t47552, NM(7), SITE(30049)); if (t47553.undef()) t47553 = Value(0.0); Value x_26975 = t47553; Value t47554 = get(t47552, NM(4), SITE(30050)); if (t47554.undef()) t47554 = Value(7.0); Value w_26976 = t47554; Value t47555 = get(t47552, NM(140), SITE(30051)); if (t47555.undef()) t47555 = Value(2.6); Value h4_26977 = t47555; Value t47556 = get(t47552, NM(621), SITE(30052)); if (t47556.undef()) t47556 = ({ Value t47558 = G.STRONG_3088; element(t47558, double(i32((num(({ const Value t47557[] = {s2_26974, Value(1.0)}; call(G.hash_268, undefined, t47557, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall6_26978 = t47556; Value roof6_26979 = get(t47552, NM(565), SITE(30053)); Value t47559 = get(t47552, NM(66), SITE(30054)); if (t47559.undef()) t47559 = Value(0.0); Value lit8_26980 = t47559; Value t47560 = get(t47552, NM(1661), SITE(30055)); if (t47560.undef()) t47560 = Value(less(({ const Value t47561[] = {s2_26974, Value(2.0)}; call(G.hash_268, undefined, t47561, uint32_t(2)); }), Value(0.5), 0)); Value veranda_26981 = t47560; 
Value rc_26983 = ({ const Value t47563 = roof6_26979; truthy(t47563) ? t47563 : ({ Value t47562 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t47562, double(i32((num(f2971(3.0, s2_26974)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t47564 = P15_26972; ({ const Value t47565[] = {x_26975, Value(0.0), w_26976, h4_26977, ({ const Value t47566[] = {wall6_26978}; call(mat5_26973, undefined, t47566, uint32_t(1)); })}; invoke(t47564, NM(476), SITE(30056), t47565, uint32_t(5)); }); });
if (truthy(({ const Value t47567[] = {P15_26972}; call(G.all2_3092, undefined, t47567, uint32_t(1)); }))) {
(void)({ const Value t47568 = P15_26972; ({ const Value t47569[] = {x_26975, Value(0.0), w_26976, Value(0.45), ({ const Value t47570 = K2_26971; ({ const Value t47571[] = {G.BLACK10_3087, Value(0.16)}; invoke(t47570, NM(555), SITE(30057), t47571, uint32_t(2)); }); }), Value(false)}; invoke(t47568, NM(476), SITE(30058), t47569, uint32_t(6)); }); });
}
(void)f2972((num(w_26976) * 0.12), 11.0, K2_26971, P15_26972, x_26975, mat5_26973, s2_26974, lit8_26980);
if (less(w_26976, Value(6.0), 1)) {
(void)f2972((num(w_26976) * 0.72), 12.0, K2_26971, P15_26972, x_26975, mat5_26973, s2_26974, lit8_26980);
}
(void)({ const Value t47572 = P15_26972; ({ const Value t47573[] = {add(x_26975, Value((num(w_26976) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t47574[] = {({ Value t47575 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t47575, double(i32((num(f2971(5.0, s2_26974)) * 3.0)) | i32(0.0))); })}; call(mat5_26973, undefined, t47574, uint32_t(1)); })}; invoke(t47572, NM(476), SITE(30059), t47573, uint32_t(5)); }); });
(void)({ const Value t47576 = P15_26972; ({ const Value t47577[] = {listed({listed({Value((num(x_26975) - 0.4)), Value((num(h4_26977) - 0.05))}), listed({add(x_26975, Value(0.5)), add(h4_26977, Value(1.15))}), listed({Value((num(add(x_26975, w_26976)) - 0.5)), add(h4_26977, Value(1.15))}), listed({add(add(x_26975, w_26976), Value(0.4)), Value((num(h4_26977) - 0.05))})}), ({ const Value t47578[] = {rc_26983}; call(mat5_26973, undefined, t47578, uint32_t(1)); })}; invoke(t47576, NM(562), SITE(30060), t47577, uint32_t(2)); }); });
if (truthy(({ const Value t47579[] = {P15_26972}; call(G.all2_3092, undefined, t47579, uint32_t(1)); }))) {
{
Value l_26988 = Value(array());
{ double a2_26989 = 1.0;
for (; less(Value(a2_26989), w_26976, 0); (void)(a2_26989 = (a2_26989 + 0.7))) {
(void)({ const Value t47581 = l_26988; ({ const Value t47582[] = {listed({listed({add(x_26975, Value(a2_26989)), h4_26977}), listed({add(x_26975, ({ const Value t47583[] = {Value(0.5), Value((num(w_26976) - 0.5)), Value((a2_26989 / num(w_26976)))}; call(G.mix3_265, undefined, t47583, uint32_t(3)); })), add(h4_26977, Value(1.1))})})}; invoke(t47581, NM(2), SITE(30061), t47582, uint32_t(1)); }); });
} }
(void)({ const Value t47584 = P15_26972; ({ const Value t47585[] = {l_26988, ({ const Value t47586 = K2_26971; ({ const Value t47587[] = {G.BLACK10_3087, Value(0.17)}; invoke(t47586, NM(555), SITE(30062), t47587, uint32_t(2)); }); }), Value(0.6)}; invoke(t47584, NM(210), SITE(30063), t47585, uint32_t(3)); }); });
if (less(f2971(6.0, s2_26974), Value(0.5), 0)) {
(void)({ const Value t47588 = P15_26972; ({ const Value t47589[] = {listed({listed({add(x_26975, Value((num(w_26976) * 0.3))), add(h4_26977, Value(0.5))}), listed({add(x_26975, Value((num(w_26976) * 0.34))), add(h4_26977, Value(0.85))}), listed({add(x_26975, Value((num(w_26976) * 0.46))), add(h4_26977, Value(0.8))}), listed({add(x_26975, Value((num(w_26976) * 0.42))), add(h4_26977, Value(0.45))})}), ({ const Value t47590 = K2_26971; ({ const Value t47591[] = {G.BLACK10_3087, Value(0.14)}; invoke(t47590, NM(555), SITE(30064), t47591, uint32_t(2)); }); }), Value(false)}; invoke(t47588, NM(562), SITE(30065), t47589, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_26981)) {
{
(void)({ const Value t47592 = P15_26972; ({ const Value t47593[] = {listed({listed({Value((num(x_26975) - 0.3)), Value((num(h4_26977) - 0.3))}), listed({add(x_26975, Value(0.1)), add(h4_26977, Value(0.15))}), listed({Value((num(add(x_26975, w_26976)) - 0.1)), add(h4_26977, Value(0.15))}), listed({add(add(x_26975, w_26976), Value(0.3)), Value((num(h4_26977) - 0.3))})}), ({ const Value t47594[] = {rc_26983}; call(mat5_26973, undefined, t47594, uint32_t(1)); })}; invoke(t47592, NM(562), SITE(30066), t47593, uint32_t(2)); }); });
(void)({ const Value t47595 = P15_26972; ({ const Value t47596[] = {({ const Value t47597 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t47598[] = {Value(function(w2973, "", 1, {x_26975, w_26976, h4_26977}, 2))}; invoke(t47597, NM(16), SITE(30067), t47598, uint32_t(1)); }); }), ({ const Value t47599[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_26973, undefined, t47599, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_26972, NM(302), SITE(30068))))))}; invoke(t47595, NM(210), SITE(30069), t47596, uint32_t(3)); }); });
}
}
return undefined;
}
// function 101486
Value w3131(const Call& c) { (void)c;     Value q2_28208 = c[0]; 
return Value((truthy(get(q2_28208, NM(342), SITE(31607))) ? 1.0 : 0.0));
}
// mat5 105329
Value f3229(Value q2_29168, Value K2_29155, Value z_29163) { 
return ({ const Value t52155 = K2_29155; ({ const Value t52156[] = {({ const Value t52157 = K2_29155; ({ const Value t52158[] = {({ const Value t52159 = K2_29155; ({ const Value t52160[] = {z_29163, ({ const Value t52161 = get(K2_29155, NM(207), SITE(32714)); ({ const Value t52162[] = {q2_29168}; invoke(t52161, NM(193), SITE(32715), t52162, uint32_t(1)); }); })}; invoke(t52159, NM(372), SITE(32716), t52160, uint32_t(2)); }); }), get(get(K2_29155, NM(207), SITE(32717)), NM(104), SITE(32718)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_29155, NM(207), SITE(32719)), NM(576), SITE(32720)))))))}; invoke(t52157, NM(556), SITE(32721), t52158, uint32_t(3)); }); })}; invoke(t52155, NM(555), SITE(32722), t52156, uint32_t(1)); }); });
}
Value w3229(const Call& c) { (void)c; const Value K2_29155 = c.fn->held_()[0]; const Value z_29163 = c.fn->held_()[1]; return Value(f3229(c[0], K2_29155, z_29163)); }
// shops 105427
Value f3240(double a2_29256, double ww_29257, double n3_29258, Value i_29229, Value P15_29226, Value K2_29225, Value L5_29232, Value mat5_29228) { Globals& G = *now_; 
{ double e_29259 = 0.0;
for (; (e_29259 < n3_29258); (e_29259 = (e_29259 + 1.0))) {
{
double x_29260 = (a2_29256 + ((ww_29257 * e_29259) / n3_29258)); Value q2_29261 = ({ Value t52482 = G.STRONG_3088; element(t52482, Jmod(double(i32(({ double t52481 = (num(i_29229) * 3.0); (t52481 + e_29259); })) & i32(255.0)), 9.0)); });
(void)({ const Value t52483 = P15_29226; ({ const Value t52484[] = {Value((x_29260 + 0.1)), Value(0.0), Value(((ww_29257 / n3_29258) - 0.2)), Value(3.3), ({ const Value t52485 = K2_29225; ({ const Value t52486[] = {({ const Value t52487 = K2_29225; ({ const Value t52488[] = {({ const Value t52489 = L5_29232; ({ const Value t52490[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t52489, NM(193), SITE(32845), t52490, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t52493 = (0.8 * num(get(L5_29232, NM(65), SITE(32846)))); (t52493 * num(({ const Value t52491 = L5_29232; ({ const Value t52492[] = {Value(0.3), Value(0.6)}; invoke(t52491, NM(154), SITE(32847), t52492, uint32_t(2)); }); }))); }))}; invoke(t52487, NM(556), SITE(32848), t52488, uint32_t(3)); }); })}; invoke(t52485, NM(555), SITE(32849), t52486, uint32_t(1)); }); })}; invoke(t52483, NM(476), SITE(32850), t52484, uint32_t(5)); }); });
(void)({ const Value t52494 = P15_29226; ({ const Value t52495[] = {Value((x_29260 + 0.1)), Value(2.6), Value(((ww_29257 / n3_29258) - 0.2)), Value(0.8), ({ const Value t52496[] = {q2_29261}; call(mat5_29228, undefined, t52496, uint32_t(1)); })}; invoke(t52494, NM(476), SITE(32851), t52495, uint32_t(5)); }); });
if (less(get(P15_29226, NM(302), SITE(32852)), Value(4.0), 1)) {
(void)({ const Value t52497 = P15_29226; ({ const Value t52498[] = {({ Value t52500 = G.FIRMS_3310; element(t52500, Jmod(double(i32(({ double t52499 = (num(i_29229) * 7.0); (t52499 + (e_29259 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_29260 + ((ww_29257 / n3_29258) / 2.0))), Value(2.78), Value(0.5), ({ const Value t52501 = K2_29225; ({ const Value t52502[] = {(less(({ Value t52504 = ({ Value t52503 = element(q2_29261, 0.0); add(t52503, element(q2_29261, 1.0)); }); add(t52504, element(q2_29261, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE16_3285), Value(0.95)}; invoke(t52501, NM(555), SITE(32853), t52502, uint32_t(2)); }); })}; invoke(t52497, NM(39), SITE(32854), t52498, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// shophouse 108045
Value f3257(Value K2_29362, Value i_29363, Value X_29364, Value m3_29365) { Globals& G = *now_; 
Value sd_29366 = get(get(K2_29362, NM(500), SITE(32939)), NM(492), SITE(32940)); double G22_29367 = 4.4; double b_29368 = std::floor((num(i_29363) / 5.0)); Value P15_29371 = ({ const Value t52646[] = {K2_29362, ({ const Value t52647 = K2_29362; ({ const Value t52648[] = {X_29364, Value(60.0)}; invoke(t52647, NM(592), SITE(32941), t52648, uint32_t(2)); }); }), add(({ const Value t52649 = K2_29362; ({ const Value t52650[] = {({ const Value t52651 = get(K2_29362, NM(500), SITE(32942)); ({ const Value t52652[] = {add(X_29364, Value(2.0))}; invoke(t52651, NM(42), SITE(32943), t52652, uint32_t(1)); }); }), Value(60.0)}; invoke(t52649, NM(593), SITE(32944), t52650, uint32_t(2)); }); }), Value(2.0)), m3_29365, ({ const Value t52653 = K2_29362; ({ const Value t52654[] = {get(K2_29362, NM(49), SITE(32945)), Value(0.7)}; invoke(t52653, NM(555), SITE(32946), t52654, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t52646, uint32_t(5)); }); Value mat5_29372 = ({ const Value t52655[] = {K2_29362}; call(G.near6_3171, undefined, t52655, uint32_t(1)); }); const Value t52656 = K2_29362; needObject(t52656); Value L5_29373 = get(t52656, NM(207), SITE(32947)); double fl_29374 = (2.0 + double(i32((num(f3258(1.0, sd_29366, b_29368)) * 2.6)) | i32(0.0))); bool old3_29375 = less(f3258(2.0, sd_29366, b_29368), Value(0.5), 0); double h4_29376 = 3.4; double top3_29377 = (3.9 + ((fl_29374 - 1.0) * h4_29376)); Value wall6_29378 = ({ const Value t52657[] = {(less(f3259(1.0, sd_29366, i_29363), Value(0.8), 0) ? ({ Value t52658 = (old3_29375 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t52658, double(i32((num(f3258(3.0, sd_29366, b_29368)) * 3.0)) | i32(0.0))); }) : ({ Value t52659 = G.WASH_3222; element(t52659, double(i32((num(f3259(2.0, sd_29366, i_29363)) * 8.0)) | i32(0.0))); }))}; call(mat5_29372, undefined, t52657, uint32_t(1)); }); Value trim_29379 = ({ const Value t52660[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_29372, undefined, t52660, uint32_t(1)); }); Value t_29380 = get(K2_29362, NM(488), SITE(32948)); bool open11_29381 = (less(t_29380, add(Value(5.6), f3259(3.0, sd_29366, i_29363)), 1) && less(t_29380, Value((20.4 + (2.4 * num(f3259(4.0, sd_29366, i_29363))))), 0)); Value dark5_29382 = ({ const Value t52661[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_29372, undefined, t52661, uint32_t(1)); }); bool big4_29383 = less(m3_29365, Value(5.0), 1);
(void)({ const Value t52662 = P15_29371; ({ const Value t52663[] = {Value(0.0), Value(0.0), Value(G22_29367), Value(top3_29377), wall6_29378}; invoke(t52662, NM(476), SITE(32949), t52663, uint32_t(5)); }); });
if (old3_29375) {
{
(void)({ const Value t52664 = P15_29371; ({ const Value t52665[] = {listed({listed({Value((-0.2)), Value(top3_29377)}), listed({Value(0.1), Value((top3_29377 + 1.7))}), listed({Value((G22_29367 - 0.1)), Value((top3_29377 + 1.7))}), listed({Value((G22_29367 + 0.2)), Value(top3_29377)})}), ({ const Value t52666[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_29372, undefined, t52666, uint32_t(1)); })}; invoke(t52664, NM(562), SITE(32950), t52665, uint32_t(2)); }); });
(void)({ const Value t52667 = P15_29371; ({ const Value t52668[] = {Value((-0.1)), Value((top3_29377 - 0.2)), Value((G22_29367 + 0.2)), Value(0.26), trim_29379}; invoke(t52667, NM(476), SITE(32951), t52668, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52669 = P15_29371; ({ const Value t52670[] = {Value((-0.05)), Value((top3_29377 - 0.1)), Value((G22_29367 + 0.1)), Value(0.9), trim_29379}; invoke(t52669, NM(476), SITE(32952), t52670, uint32_t(5)); }); });
if (less(f3259(5.0, sd_29366, i_29363), Value(0.4), 0)) {
{
(void)({ const Value t52671 = P15_29371; ({ const Value t52672[] = {Value(0.7), Value((top3_29377 + 0.8)), Value(2.4), Value(2.0), wall6_29378}; invoke(t52671, NM(476), SITE(32953), t52672, uint32_t(5)); }); });
(void)({ const Value t52673 = P15_29371; ({ const Value t52674[] = {listed({listed({Value(0.3), Value((top3_29377 + 2.7))}), listed({Value(0.3), Value((top3_29377 + 2.95))}), listed({Value(3.6), Value((top3_29377 + 3.3))}), listed({Value(3.6), Value((top3_29377 + 3.05))})}), ({ const Value t52675[] = {({ Value t52676 = G.TIN3_3220; element(t52676, double(i32((num(f3259(6.0, sd_29366, i_29363)) * 5.0)) | i32(0.0))); })}; call(mat5_29372, undefined, t52675, uint32_t(1)); })}; invoke(t52673, NM(562), SITE(32954), t52674, uint32_t(2)); }); });
}
} else {
if (less(f3259(5.0, sd_29366, i_29363), Value(0.7), 0)) {
{
(void)({ const Value t52677 = P15_29371; ({ const Value t52678[] = {Value(2.9), Value((top3_29377 + 1.8)), Value(0.55), ({ const Value t52679[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29372, undefined, t52679, uint32_t(1)); })}; invoke(t52677, NM(349), SITE(32955), t52678, uint32_t(4)); }); });
(void)({ const Value t52680 = P15_29371; ({ const Value t52681[] = {Value(2.35), Value((top3_29377 + 0.8)), Value(1.1), Value(1.0), ({ const Value t52682[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29372, undefined, t52682, uint32_t(1)); })}; invoke(t52680, NM(476), SITE(32956), t52681, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_29386 = 1.0;
for (; (f3_29386 < fl_29374); (f3_29386 = (f3_29386 + 1.0))) {
{
double y_29387 = (3.9 + ((f3_29386 - 1.0) * h4_29376));
if (old3_29375) {
{
for (Walk t52684(listed({Value(0.5), Value(2.5)})); t52684.next();) { Value a2_29388 = t52684.now();
{
(void)({ const Value t52685 = P15_29371; ({ const Value t52686[] = {listed({listed({a2_29388, Value((y_29387 + 0.5))}), listed({a2_29388, Value((y_29387 + 1.9))}), listed({a2_29388, Value((y_29387 + 2.5)), add(a2_29388, Value(0.7)), Value((y_29387 + 2.5))}), listed({add(a2_29388, Value(1.4)), Value((y_29387 + 2.5)), add(a2_29388, Value(1.4)), Value((y_29387 + 1.9))}), listed({add(a2_29388, Value(1.4)), Value((y_29387 + 0.5))})}), ({ const Value t52687[] = {K2_29362, ({ const Value t52688[] = {i_29363, Value(f3_29386), Value(double(i32(num(a2_29388)) | i32(0.0)))}; call(G.hash_268, undefined, t52688, uint32_t(3)); })}; call(G.pane7_3173, undefined, t52687, uint32_t(2)); })}; invoke(t52685, NM(747), SITE(32957), t52686, uint32_t(2)); }); });
(void)({ const Value t52689 = P15_29371; ({ const Value t52690[] = {Value((num(a2_29388) - 0.34)), Value((y_29387 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52691[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29372, undefined, t52691, uint32_t(1)); })}; invoke(t52689, NM(476), SITE(32958), t52690, uint32_t(5)); }); });
(void)({ const Value t52692 = P15_29371; ({ const Value t52693[] = {add(a2_29388, Value(1.4)), Value((y_29387 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52694[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29372, undefined, t52694, uint32_t(1)); })}; invoke(t52692, NM(476), SITE(32959), t52693, uint32_t(5)); }); });
}
}
(void)({ const Value t52695 = P15_29371; ({ const Value t52696[] = {Value(0.0), Value((y_29387 - 0.12)), Value(G22_29367), Value(0.22), trim_29379}; invoke(t52695, NM(476), SITE(32960), t52696, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52697 = P15_29371; ({ const Value t52698[] = {Value(0.35), Value((y_29387 + 0.1)), Value((G22_29367 - 0.7)), Value(2.5), ({ const Value t52699[] = {K2_29362, ({ const Value t52700[] = {i_29363, Value(f3_29386), Value(3.0)}; call(G.hash_268, undefined, t52700, uint32_t(3)); })}; call(G.pane7_3173, undefined, t52699, uint32_t(2)); })}; invoke(t52697, NM(476), SITE(32961), t52698, uint32_t(5)); }); });
(void)({ const Value t52701 = P15_29371; ({ const Value t52702[] = {listed({listed({listed({Value(1.6), Value((y_29387 + 0.1))}), listed({Value(1.6), Value((y_29387 + 2.6))})}), listed({listed({Value(2.9), Value((y_29387 + 0.1))}), listed({Value(2.9), Value((y_29387 + 2.6))})})}), dark5_29382, Value(1.0)}; invoke(t52701, NM(210), SITE(32962), t52702, uint32_t(3)); }); });
(void)({ const Value t52703 = P15_29371; ({ const Value t52704[] = {Value((-0.02)), Value((y_29387 - 0.15)), Value((G22_29367 + 0.04)), Value(0.25), trim_29379}; invoke(t52703, NM(476), SITE(32963), t52704, uint32_t(5)); }); });
Value l_29389 = listed({listed({listed({Value(0.0), Value((y_29387 + 1.0))}), listed({Value(G22_29367), Value((y_29387 + 1.0))})})});
if (big4_29383) {
{ double e_29390 = 0.0;
for (; (e_29390 < 8.0); (e_29390 = (e_29390 + 1.0))) {
(void)({ const Value t52706 = l_29389; ({ const Value t52707[] = {listed({listed({Value((0.2 + (e_29390 * 0.57))), Value((y_29387 + 0.1))}), listed({Value((0.2 + (e_29390 * 0.57))), Value((y_29387 + 1.0))})})}; invoke(t52706, NM(2), SITE(32964), t52707, uint32_t(1)); }); });
} }
}
(void)({ const Value t52708 = P15_29371; ({ const Value t52709[] = {l_29389, (less(f3259(7.0, sd_29366, i_29363), Value(0.5), 0) ? trim_29379 : dark5_29382), Value(0.9)}; invoke(t52708, NM(210), SITE(32965), t52709, uint32_t(3)); }); });
if (less(f3259((8.0 + f3_29386), sd_29366, i_29363), Value(0.4), 0)) {
(void)({ Value t52710 = made(SHAPE(536), {K2_29362, P15_29371, mat5_29372, i_29363}); f3049(t52710, 2.0, (y_29387 + 2.2), 2.4, 4.0, G.CLOTHS_3138, 0.7); });
}
}
}
if (less(f3259((14.0 + f3_29386), sd_29366, i_29363), Value(0.35), 0)) {
(void)({ const Value t52711 = P15_29371; ({ const Value t52712[] = {Value((G22_29367 - 0.95)), Value((y_29387 + 0.2)), Value(0.75), Value(0.5), ({ const Value t52713[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_29372, undefined, t52713, uint32_t(1)); })}; invoke(t52711, NM(476), SITE(32966), t52712, uint32_t(5)); }); });
}
}
} }
if (open11_29381) {
{
(void)({ const Value t52714 = P15_29371; ({ const Value t52715[] = {Value(0.2), Value(0.05), Value((G22_29367 - 0.4)), Value(2.9), ({ const Value t52716 = K2_29362; ({ const Value t52717[] = {({ const Value t52718 = K2_29362; ({ const Value t52719[] = {({ const Value t52720 = L5_29373; ({ const Value t52721[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t52720, NM(193), SITE(32967), t52721, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L5_29373, NM(65), SITE(32968)))))}; invoke(t52718, NM(556), SITE(32969), t52719, uint32_t(3)); }); })}; invoke(t52716, NM(555), SITE(32970), t52717, uint32_t(1)); }); })}; invoke(t52714, NM(476), SITE(32971), t52715, uint32_t(5)); }); });
double g_29391 = double(i32((num(f3259(20.0, sd_29366, i_29363)) * 3.0)) | i32(0.0));
{ double e_29392 = 0.0;
for (; (e_29392 < 5.0); (e_29392 = (e_29392 + 1.0))) {
if ((g_29391 == 0.0)) {
(void)({ const Value t52723 = P15_29371; ({ const Value t52724[] = {Value((0.4 + (e_29392 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t52725[] = {i_29363, Value(e_29392), Value(5.0)}; call(G.hash_268, undefined, t52725, uint32_t(3)); }))))), ({ const Value t52726[] = {({ Value t52727 = G.FRUITS_3355; element(t52727, Jmod(double(i32(num(add(Value((e_29392 * 3.0)), i_29363))) & i32(63.0)), 7.0)); })}; call(mat5_29372, undefined, t52726, uint32_t(1)); }), Value(false)}; invoke(t52723, NM(476), SITE(32972), t52724, uint32_t(6)); }); });
} else {
if ((g_29391 == 1.0)) {
(void)({ const Value t52728 = P15_29371; ({ const Value t52729[] = {listed({listed({listed({Value((0.5 + (e_29392 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_29392 * 0.8))), Value(2.2)})})}), ({ const Value t52730[] = {({ Value t52731 = G.CLOTHS_3138; element(t52731, Jmod(double(i32(num(add(Value((e_29392 * 2.0)), i_29363))) & i32(63.0)), 10.0)); })}; call(mat5_29372, undefined, t52730, uint32_t(1)); }), Value((0.34 * num(m3_29365)))}; invoke(t52728, NM(210), SITE(32973), t52729, uint32_t(3)); }); });
} else {
if ((e_29392 < 3.0)) {
{
(void)({ const Value t52732 = P15_29371; ({ const Value t52733[] = {Value((0.6 + (e_29392 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t52734[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_29372, undefined, t52734, uint32_t(1)); }), Value(false)}; invoke(t52732, NM(476), SITE(32974), t52733, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f3259(21.0, sd_29366, i_29363), Value(0.6), 0)) {
(void)({ const Value t52735 = K2_29362; ({ const Value t52736[] = {({ Value t52737 = add(X_29364, Value(1.2)); add(t52737, Value((2.0 * num(f3259(22.0, sd_29366, i_29363))))); }), Value(60.0), ({ Obj* t52738 = object(3); copyInto(t52738, ({ const Value t52739 = K2_29362; ({ const Value t52740[] = {Value(double(i32(num(i_29363)) & i32(4095.0)))}; invoke(t52739, NM(631), SITE(32975), t52740, uint32_t(1)); }); })); t52738->put(NM(361), (less(f3259(23.0, sd_29366, i_29363), Value(0.5), 0) ? TX(1320) : TX(500))); t52738->put(NM(370), Value((less(f3259(24.0, sd_29366, i_29363), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52738}; })}; invoke(t52735, NM(505), SITE(32976), t52736, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t52741 = P15_29371; ({ const Value t52742[] = {Value(0.2), Value(0.05), Value((G22_29367 - 0.4)), Value(2.9), ({ const Value t52743[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_29372, undefined, t52743, uint32_t(1)); })}; invoke(t52741, NM(476), SITE(32977), t52742, uint32_t(5)); }); });
if (big4_29383) {
(void)({ const Value t52744 = P15_29371; ({ const Value t52745[] = {({ const Value t52746 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t52747[] = {Value(function(w3260, "", 1, {Value(G22_29367)}, 2))}; invoke(t52746, NM(16), SITE(32978), t52747, uint32_t(1)); }); }), ({ const Value t52748 = K2_29362; ({ const Value t52749[] = {G.BLACK11_3136, Value(0.2)}; invoke(t52748, NM(555), SITE(32979), t52749, uint32_t(2)); }); }), Value(0.6)}; invoke(t52744, NM(210), SITE(32980), t52745, uint32_t(3)); }); });
}
}
}
if (less(f3259(25.0, sd_29366, i_29363), Value(0.82), 0)) {
{
Value w_29394 = ({ Value t52753 = G.KHMER_3364; element(t52753, ({ Value t52752 = ({ double t52751 = ({ double t52750 = (num(i_29363) * 4.0); Jmod(t52750, num(lengthOf(G.KHMER_3364, SITE(32981)))); }); add(Value(t52751), lengthOf(G.KHMER_3364, SITE(32982))); }); Jmod(num(t52752), num(lengthOf(G.KHMER_3364, SITE(32983)))); })); }); Value q22_29395 = ({ Value t52754 = G.TILE3_3356; element(t52754, double(i32((num(f3259(26.0, sd_29366, i_29363)) * 5.0)) | i32(0.0))); });
(void)({ const Value t52755 = P15_29371; ({ const Value t52756[] = {Value(0.1), Value(3.02), Value((G22_29367 - 0.2)), Value(1.24), ({ const Value t52757[] = {q22_29395}; call(mat5_29372, undefined, t52757, uint32_t(1)); })}; invoke(t52755, NM(476), SITE(32984), t52756, uint32_t(5)); }); });
(void)({ const Value t52758 = P15_29371; ({ const Value t52759[] = {element(w_29394, 0.0), Value((G22_29367 / 2.0)), Value(3.62), Value(0.56), ({ const Value t52760 = K2_29362; ({ const Value t52761[] = {({ const Value t52762 = K2_29362; ({ const Value t52763[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L5_29373, NM(65), SITE(32985))}; invoke(t52762, NM(556), SITE(32986), t52763, uint32_t(3)); }); }), Value(0.97)}; invoke(t52760, NM(555), SITE(32987), t52761, uint32_t(2)); }); })}; invoke(t52758, NM(39), SITE(32988), t52759, uint32_t(5)); }); });
if (less(m3_29365, Value(5.0), 1)) {
(void)({ const Value t52764 = P15_29371; ({ const Value t52765[] = {element(w_29394, 1.0), Value((G22_29367 / 2.0)), Value(3.14), Value(0.3), ({ const Value t52766 = K2_29362; ({ const Value t52767[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t52766, NM(555), SITE(32989), t52767, uint32_t(2)); }); })}; invoke(t52764, NM(39), SITE(32990), t52765, uint32_t(5)); }); });
}
if ((less(f3259(27.0, sd_29366, i_29363), Value(0.4), 0) && less(get(L5_29373, NM(65), SITE(32991)), Value(0.02), 1))) {
(void)({ const Value t52768[] = {K2_29362, P15_29371, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G22_29367 - 0.1)), Value(3.02)}), listed({Value((G22_29367 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t52770 = G.NEON3_3169; element(t52770, ({ Value t52769 = G.COLS3_3170; element(t52769, double(i32((num(f3259(28.0, sd_29366, i_29363)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_29381 ? 1.0 : 0.2))}; call(G.tube6_3176, undefined, t52768, uint32_t(6)); });
}
}
}
if (less(f3259(29.0, sd_29366, i_29363), Value(0.5), 0)) {
(void)({ const Value t52771 = P15_29371; ({ const Value t52772[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G22_29367 + 0.2)), Value(2.3)}), listed({Value((G22_29367 + 0.1)), Value(2.95)})}), ({ const Value t52773[] = {({ Value t52774 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t52774, double(i32((num(f3259(30.0, sd_29366, i_29363)) * 4.0)) | i32(0.0))); })}; call(mat5_29372, undefined, t52773, uint32_t(1)); })}; invoke(t52771, NM(562), SITE(32992), t52772, uint32_t(2)); }); });
}
if ((old3_29375 && less(f3259(31.0, sd_29366, i_29363), Value(0.3), 0))) {
(void)({ const Value t52775 = P15_29371; ({ const Value t52776[] = {({ const Value t52777[] = {Value(double(i32(num(i_29363)) & i32(255.0))), Value((G22_29367 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t52777, uint32_t(7)); }), ({ const Value t52778[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_29372, undefined, t52778, uint32_t(1)); })}; invoke(t52775, NM(562), SITE(32993), t52776, uint32_t(2)); }); });
}
return undefined;
}
// coastline 109427
Value f3265(Value K2_29451, Value n3_29452, Value z_29453, Value i0_29454, Value N8_29455, Value x02_29456, Value dx_29457, Value SP_29458, Value Y_29459) { Globals& G = *now_; 
const Value t52876 = K2_29451; needObject(t52876); Value c2_29460 = get(t52876, NM(186), SITE(33067)); Value css12_29461 = get(t52876, NM(555), SITE(33068)); Value mixc18_29462 = get(t52876, NM(556), SITE(33069)); Value L5_29463 = get(t52876, NM(207), SITE(33070)); Value f3_29464 = get(t52876, NM(116), SITE(33071)); Value dz_29465 = get(t52876, NM(587), SITE(33072)); Value land2_29466 = get(t52876, NM(104), SITE(33073)); Value world_29467 = get(t52876, NM(500), SITE(33074)); Value PY_29468 = get(t52876, NM(593), SITE(33075)); double m3_29469 = (num(f3_29464) / num(add(z_29453, dz_29465))); double G22_29470 = (less(z_29453, Value(5000.0), 1) ? 90.0 : 62.0); Value col_29471 = ({ const Value t52877 = K2_29451; ({ const Value t52878[] = {z_29453, ({ const Value t52879 = L5_29463; ({ const Value t52880[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t52879, NM(193), SITE(33076), t52880, uint32_t(1)); }); })}; invoke(t52877, NM(372), SITE(33077), t52878, uint32_t(2)); }); }); Value side8_29472 = ({ const Value t52881[] = {col_29471, get(L5_29463, NM(104), SITE(33078)), Value(0.28)}; call(mixc18_29462, undefined, t52881, uint32_t(3)); }); Value one11_29473 = Value(array()); Value two11_29474 = Value(array()); Value lit8_29475 = listed({Value(array()), Value(array()), Value(array())}); double a2_29476 = std::floor(((num(i0_29454) * num(dx_29457)) / G22_29470)); double b_29477 = std::ceil(((num(add(i0_29454, N8_29455)) * num(dx_29457)) / G22_29470));
{ Box* i_29479 = box(Value(a2_29476));
for (bool t52882 = false;; t52882 = true) { if (t52882) { i_29479 = box(i_29479->v); (i_29479->v = Value((num(i_29479->v) + 1.0)));
 } if (!less(i_29479->v, Value(b_29477), 2)) break;
{
double X_29481 = (num(i_29479->v) * G22_29470);
if ((((less(f3266(0.0, world_29467, n3_29452, i_29479), Value(0.72), 1) || (less(({ const Value t52883[] = {K2_29451, Value(X_29481), TX(646)}; call(G.share5_3445, undefined, t52883, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t52884[] = {K2_29451, TX(492)}; call(G.either_3444, undefined, t52884, uint32_t(2)); })))) || less(({ const Value t52885[] = {K2_29451, Value(X_29481), TX(2234)}; call(G.share5_3445, undefined, t52885, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t52886[] = {K2_29451, Value(X_29481), TX(2236)}; call(G.share5_3445, undefined, t52886, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_29482 = ({ Value t52889 = get(element(get(land2_29466, NM(855), SITE(33079)), n3_29452), NM(140), SITE(33080)); element(t52889, ({ const Value t52887 = land2_29466; ({ const Value t52888[] = {n3_29452, f3_29464, Value(Jround((X_29481 / num(dx_29457))))}; invoke(t52887, NM(1494), SITE(33081), t52888, uint32_t(3)); }); })); });
if (less(h0_29482, Value(1.0), 0)) {
continue;
}
double much2_29483 = (0.3 + (0.9 * num(({ const Value t52890[] = {({ const Value t52891[] = {get(world_29467, NM(492), SITE(33082)), Value(1669.0), Value((X_29481 / 2600.0))}; call(G.noise_269, undefined, t52891, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t52890, uint32_t(3)); })))); double w_29484 = ((18.0 + (26.0 * num(f3266(1.0, world_29467, n3_29452, i_29479)))) * m3_29469); double h4_29485 = ((16.0 + ((95.0 * Jpow(num(f3266(2.0, world_29467, n3_29452, i_29479)), 1.6)) * much2_29483)) * m3_29469); Value x_29486 = ({ const Value t52892 = K2_29451; ({ const Value t52893[] = {Value(X_29481), z_29453}; invoke(t52892, NM(592), SITE(33083), t52893, uint32_t(2)); }); }); Value y_29487 = ({ const Value t52894[] = {h0_29482, z_29453}; call(PY_29468, undefined, t52894, uint32_t(2)); });
if ((h4_29485 < 2.0)) {
continue;
}
(void)({ const Value t52895 = (less(f3266(3.0, world_29467, n3_29452, i_29479), Value(0.5), 0) ? one11_29473 : two11_29474); ({ const Value t52896[] = {listed({x_29486, y_29487, Value(w_29484), Value(h4_29485)})}; invoke(t52895, NM(2), SITE(33084), t52896, uint32_t(1)); }); });
if (less(get(L5_29463, NM(65), SITE(33085)), Value(0.02), 1)) {
{ double e_29489 = 0.0;
for (; (e_29489 < Jmin(9.0, ((h4_29485 * w_29484) / 26.0))); (e_29489 = (e_29489 + 1.0))) {
{
Value g_29490 = ({ const Value t52898[] = {i_29479->v, Value(e_29489), n3_29452}; call(G.hash_268, undefined, t52898, uint32_t(3)); }); Value on14_29491 = (less(g_29490, Value(0.55), 0) ? ({ const Value t52899 = L5_29463; ({ const Value t52900[] = {g_29490, ({ const Value t52901[] = {i_29479->v, Value(e_29489), Value(5.0)}; call(G.hash_268, undefined, t52901, uint32_t(3)); })}; invoke(t52899, NM(154), SITE(33086), t52900, uint32_t(2)); }); }) : Value(0.0));
if (less(on14_29491, Value(0.06), 1)) {
(void)({ const Value t52902 = element(lit8_29475, Jmin(2.0, double(i32((num(on14_29491) * 3.0)) | i32(0.0)))); ({ const Value t52903[] = {({ Value t52905 = add(x_29486, Value(1.0)); add(t52905, Value(((w_29484 - 2.0) * num(({ const Value t52904[] = {i_29479->v, Value(e_29489), Value(7.0)}; call(G.hash_268, undefined, t52904, uint32_t(3)); }))))); }), Value(({ double t52907 = ((num(y_29487) - h4_29485) + 1.0); (t52907 + ((h4_29485 - 2.0) * num(({ const Value t52906[] = {i_29479->v, Value(e_29489), Value(8.0)}; call(G.hash_268, undefined, t52906, uint32_t(3)); })))); }))}; invoke(t52902, NM(2), SITE(33087), t52903, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_29478 = ({ Arr* t52908 = array(2); spread(t52908, one11_29473); spread(t52908, two11_29474); Value{t52908}; });
if (!truthy(lengthOf(all6_29478, SITE(33088)))) {
return undefined;
}
for (Walk t52909(listed({listed({one11_29473, col_29471}), listed({two11_29474, ({ const Value t52911[] = {col_29471, get(L5_29463, NM(579), SITE(33089)), Value(0.2)}; call(mixc18_29462, undefined, t52911, uint32_t(3)); })})})); t52909.next();) { const Value t52910 = listOf(t52909.now()); Value l_29492 = element(t52910, 0.0); Value q2_29493 = element(t52910, 1.0);
{
(void)({ const Value t52912 = c2_29460; invoke(t52912, NM(119), SITE(33090), nullptr, uint32_t(0)); });
for (Walk t52913(l_29492); t52913.next();) { const Value t52914 = listOf(t52913.now()); Value x_29494 = element(t52914, 0.0); Value y_29495 = element(t52914, 1.0); Value w_29496 = element(t52914, 2.0); Value h4_29497 = element(t52914, 3.0);
(void)({ const Value t52915 = c2_29460; ({ const Value t52916[] = {x_29494, Value((num(y_29495) - num(h4_29497))), w_29496, add(h4_29497, Value(1.0))}; invoke(t52915, NM(120), SITE(33091), t52916, uint32_t(4)); }); });
}
(void)({ const Value t52918 = ({ const Value t52917[] = {q2_29493}; call(css12_29461, undefined, t52917, uint32_t(1)); }); set(c2_29460, NM(27), t52918, SITE(33092)); t52918; });
(void)({ const Value t52919 = c2_29460; invoke(t52919, NM(204), SITE(33093), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52920 = c2_29460; invoke(t52920, NM(119), SITE(33094), nullptr, uint32_t(0)); });
for (Walk t52921(all6_29478); t52921.next();) { const Value t52922 = listOf(t52921.now()); Value x_29498 = element(t52922, 0.0); Value y_29499 = element(t52922, 1.0); Value w_29500 = element(t52922, 2.0); Value h4_29501 = element(t52922, 3.0);
(void)({ const Value t52923 = c2_29460; ({ const Value t52924[] = {add(x_29498, Value((num(w_29500) * 0.72))), Value((num(y_29499) - num(h4_29501))), Value((num(w_29500) * 0.28)), h4_29501}; invoke(t52923, NM(120), SITE(33095), t52924, uint32_t(4)); }); });
}
(void)({ const Value t52926 = ({ const Value t52925[] = {side8_29472, Value(0.8)}; call(css12_29461, undefined, t52925, uint32_t(2)); }); set(c2_29460, NM(27), t52926, SITE(33096)); t52926; });
(void)({ const Value t52927 = c2_29460; invoke(t52927, NM(204), SITE(33097), nullptr, uint32_t(0)); });
if (less(z_29453, Value(5000.0), 0)) {
{
(void)({ const Value t52928 = c2_29460; invoke(t52928, NM(119), SITE(33098), nullptr, uint32_t(0)); });
for (Walk t52929(all6_29478); t52929.next();) { const Value t52930 = listOf(t52929.now()); Value x_29502 = element(t52930, 0.0); Value y_29503 = element(t52930, 1.0); Value w_29504 = element(t52930, 2.0); Value h4_29505 = element(t52930, 3.0);
{
(void)({ const Value t52931 = c2_29460; ({ const Value t52932[] = {x_29502, y_29503}; invoke(t52931, NM(326), SITE(33099), t52932, uint32_t(2)); }); });
(void)({ const Value t52933 = c2_29460; ({ const Value t52934[] = {x_29502, Value((num(y_29503) - num(h4_29505)))}; invoke(t52933, NM(276), SITE(33100), t52934, uint32_t(2)); }); });
(void)({ const Value t52935 = c2_29460; ({ const Value t52936[] = {add(x_29502, w_29504), Value((num(y_29503) - num(h4_29505)))}; invoke(t52935, NM(276), SITE(33101), t52936, uint32_t(2)); }); });
(void)({ const Value t52937 = c2_29460; ({ const Value t52938[] = {add(x_29502, w_29504), y_29503}; invoke(t52937, NM(276), SITE(33102), t52938, uint32_t(2)); }); });
}
}
(void)({ const double t52939 = 0.7; set(c2_29460, NM(290), Value(t52939), SITE(33103)); t52939; });
(void)({ const Value t52944 = ({ const Value t52940[] = {({ const Value t52941[] = {get(K2_29451, NM(49), SITE(33104)), get(L5_29463, NM(579), SITE(33105)), Value((0.3 + (0.7 * num(({ const Value t52942 = K2_29451; ({ const Value t52943[] = {z_29453}; invoke(t52942, NM(589), SITE(33106), t52943, uint32_t(1)); }); })))))}; call(mixc18_29462, undefined, t52941, uint32_t(3)); }), Value(0.55)}; call(css12_29461, undefined, t52940, uint32_t(2)); }); set(c2_29460, NM(289), t52944, SITE(33107)); t52944; });
(void)({ const Value t52945 = c2_29460; invoke(t52945, NM(291), SITE(33108), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52946 = lit8_29475; ({ const Value t52947[] = {Value(function(w3267, "", 2, {c2_29460, css12_29461, mixc18_29462}, 2))}; invoke(t52946, NM(21), SITE(33109), t52947, uint32_t(1)); }); });
return undefined;
}
// put2 116777
Value f3415(Value K2_30813, Value Q6_30814, Value D11_30815, Value X_30816, Value z_30817, Value g_30818, Value o_30819) { Globals& G = *now_; if (missing(o_30819)) o_30819 = Value(object()); 
double pad3_30820 = ({ Value t55904 = get(D11_30815, NM(4), SITE(34871)); (num(t55904) * num(({ const Value t55903 = ({ Value t55902 = G.PAD2_3693; element(t55902, get(D11_30815, NM(83), SITE(34872))); }); truthy(t55903) ? t55903 : Value(1.06); }))); }); double m3_30821 = ({ Value t55905 = get(K2_30813, NM(116), SITE(34873)); (num(t55905) / num(add(z_30817, get(K2_30813, NM(587), SITE(34874))))); }); double hi_30822 = ({ Value t55907 = add(get(D11_30815, NM(140), SITE(34875)), Value(18.0)); Jmin(num(t55907), num(({ const Value t55906[] = {K2_30813, z_30817}; call(G.up2_3694, undefined, t55906, uint32_t(2)); }))); });
(void)({ const Value t55908[] = {K2_30813, glue({get(D11_30815, NM(83), SITE(34876)), TX(254), get(D11_30815, NM(4), SITE(34877)), TX(254), get(D11_30815, NM(140), SITE(34878)), TX(254), get(D11_30815, NM(1723), SITE(34879)), TX(254), Value(hi_30822)}), Value(pad3_30820), Value((-2.0)), Value(hi_30822), ({ const Value t55909 = K2_30813; ({ const Value t55910[] = {X_30816, z_30817}; invoke(t55909, NM(592), SITE(34880), t55910, uint32_t(2)); }); }), ({ const Value t55911 = K2_30813; ({ const Value t55912[] = {g_30818, z_30817}; invoke(t55911, NM(593), SITE(34881), t55912, uint32_t(2)); }); }), Value(m3_30821), Value(function(w3416, "", 1, {D11_30815}, 2)), ({ const Value t55913 = get(o_30819, NM(126), SITE(34882)); !t55913.none() ? t55913 : get(get(K2_30813, NM(207), SITE(34883)), NM(65), SITE(34884)); }), o_30819}; call(G.lay2_7772, undefined, t55908, uint32_t(11)); });
return undefined;
}
// t 117639
Value f3522(Value q2_31455, Value K2_31437) { 
return ({ const Value t57497 = K2_31437; ({ const Value t57498[] = {({ const Value t57499 = K2_31437; ({ const Value t57500[] = {({ const Value t57501 = get(K2_31437, NM(207), SITE(35820)); ({ const Value t57502[] = {q2_31455}; invoke(t57501, NM(193), SITE(35821), t57502, uint32_t(1)); }); }), get(get(K2_31437, NM(207), SITE(35822)), NM(104), SITE(35823)), Value(0.1)}; invoke(t57499, NM(556), SITE(35824), t57500, uint32_t(3)); }); })}; invoke(t57497, NM(555), SITE(35825), t57498, uint32_t(1)); }); });
}
// y 117983
Value f3550(double X_31676, double h4_31677, Value K2_31660, Value Q6_31661, double z_31662) { 
return ({ const Value t58070 = K2_31660; ({ const Value t58071[] = {add(({ const Value t58072 = Q6_31661; ({ const Value t58073[] = {Value(X_31676)}; invoke(t58072, NM(640), SITE(36158), t58073, uint32_t(1)); }); }), Value(h4_31677)), Value(z_31662)}; invoke(t58070, NM(593), SITE(36159), t58071, uint32_t(2)); }); });
}
// P15 118309
Value f3582(Value q2_31912, Value K2_31905, Value L5_31910) { 
return ({ const Value t58594 = K2_31905; ({ const Value t58595[] = {({ const Value t58596 = L5_31910; ({ const Value t58597[] = {q2_31912}; invoke(t58596, NM(193), SITE(36510), t58597, uint32_t(1)); }); }), get(L5_31910, NM(104), SITE(36511)), Value(0.12)}; invoke(t58594, NM(556), SITE(36512), t58595, uint32_t(3)); }); });
}
Value w3582(const Call& c) { (void)c; const Value K2_31905 = c.fn->held_()[0]; const Value L5_31910 = c.fn->held_()[1]; return Value(f3582(c[0], K2_31905, L5_31910)); }
// streetPieces 118362
Value f3594(Value K2_31956) { Globals& G = *now_; 
Value out10_31957 = Value(array()); const Value t58687 = K2_31956; needObject(t58687); Value X0_31958 = get(t58687, NM(498), SITE(36603)); Value X1_31959 = get(t58687, NM(499), SITE(36604)); Value world_31960 = get(t58687, NM(500), SITE(36605));
Value t_31962 = ({ const Value t58688[] = {world_31960, get(K2_31956, NM(103), SITE(36606))}; call(G.underAt_3606, undefined, t58688, uint32_t(2)); });
if (truthy(t_31962)) {
{
for (Walk t58689(get(t_31962, NM(102), SITE(36607))); t58689.next();) { Value h4_31965 = t58689.now();
if ((less(get(h4_31965, NM(129), SITE(36608)), X0_31958, 1) && less(get(h4_31965, NM(60), SITE(36609)), X1_31959, 0))) {
(void)f3595(({ const Value t58690[] = {world_31960, h4_31965}; call(G.hallPlace_3688, undefined, t58690, uint32_t(2)); }), X0_31958, X1_31959, world_31960, out10_31957, K2_31956);
}
}
}
}
for (Walk t58691(({ const Value t58692[] = {world_31960, X0_31958, X1_31959}; call(G.domesNear_3617, undefined, t58692, uint32_t(3)); })); t58691.next();) { Value d_31966 = t58691.now();
(void)f3595(({ const Value t58693[] = {world_31960, d_31966}; call(G.domePlace_3689, undefined, t58693, uint32_t(2)); }), X0_31958, X1_31959, world_31960, out10_31957, K2_31956);
}
return out10_31957;
}
// earth 118521
Value f3622(Value c2_32075, double r4_32076, Value li_32077) { Globals& G = *now_; 
(void)({ const Value t58862 = c2_32075; invoke(t58862, NM(35), SITE(36734), nullptr, uint32_t(0)); });
Value h4_32078 = ({ const Value t58863 = c2_32075; ({ const Value t58864[] = {Value(0.0), Value(0.0), Value((r4_32076 * 0.9)), Value(0.0), Value(0.0), Value((r4_32076 * 1.35))}; invoke(t58863, NM(44), SITE(36735), t58864, uint32_t(6)); }); });
(void)({ const Value t58865 = h4_32078; ({ const Value t58866[] = {Value(0.0), ({ const Value t58867[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_2554, undefined, t58867, uint32_t(2)); })}; invoke(t58865, NM(45), SITE(36736), t58866, uint32_t(2)); }); });
(void)({ const Value t58868 = h4_32078; ({ const Value t58869[] = {Value(1.0), ({ const Value t58870[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_2554, undefined, t58870, uint32_t(2)); })}; invoke(t58868, NM(45), SITE(36737), t58869, uint32_t(2)); }); });
(void)({ const Value t58871 = h4_32078; set(c2_32075, NM(27), t58871, SITE(36738)); t58871; });
(void)({ const Value t58872 = c2_32075; ({ const Value t58873[] = {Value(((-r4_32076) * 1.4)), Value(((-r4_32076) * 1.4)), Value((r4_32076 * 2.8)), Value((r4_32076 * 2.8))}; invoke(t58872, NM(46), SITE(36739), t58873, uint32_t(4)); }); });
(void)({ const Value t58874[] = {c2_32075, Value(r4_32076)}; call(G.round10_3737, undefined, t58874, uint32_t(2)); });
(void)({ const Value t58875 = c2_32075; invoke(t58875, NM(35), SITE(36740), nullptr, uint32_t(0)); });
(void)({ const Value t58876 = c2_32075; invoke(t58876, NM(121), SITE(36741), nullptr, uint32_t(0)); });
(void)({ const Value t58878 = ({ const Value t58877[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_2554, undefined, t58877, uint32_t(1)); }); set(c2_32075, NM(27), t58878, SITE(36742)); t58878; });
(void)({ const Value t58879 = c2_32075; ({ const Value t58880[] = {Value((-r4_32076)), Value((-r4_32076)), Value((2.0 * r4_32076)), Value((2.0 * r4_32076))}; invoke(t58879, NM(46), SITE(36743), t58880, uint32_t(4)); }); });
for (Walk t58881(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t58881.next();) { const Value t58882 = listOf(t58881.now()); Value x_32079 = element(t58882, 0.0); Value y_32080 = element(t58882, 1.0); Value w_32081 = element(t58882, 2.0); Value hh_32082 = element(t58882, 3.0); Value a2_32083 = element(t58882, 4.0); Value col_32084 = element(t58882, 5.0);
{
(void)({ const Value t58883 = c2_32075; invoke(t58883, NM(119), SITE(36744), nullptr, uint32_t(0)); });
{ double i_32085 = 0.0;
for (; (i_32085 <= 18.0); (i_32085 = (i_32085 + 1.0))) {
{
double t_32086 = ({ double t58885 = (i_32085 / 18.0); (t58885 * G.TAU50_3726); }); double k_32087 = (1.0 + (0.28 * num(({ const Value t58886[] = {Value(77.0), Value(double(i32((num(x_32079) * 90.0)) | i32(0.0))), Value((Jmod(i_32085, 18.0) * 0.8))}; call(G.noise_269, undefined, t58886, uint32_t(3)); }))));
double px3_32088 = (({ Value t58887 = add(x_32079, Value((((std::cos(t_32086) * num(w_32081)) * k_32087) * std::cos(num(a2_32083))))); (num(t58887) - (((std::sin(t_32086) * num(hh_32082)) * k_32087) * std::sin(num(a2_32083)))); }) * r4_32076); double py2_32089 = (num(({ Value t58888 = add(y_32080, Value((((std::cos(t_32086) * num(w_32081)) * k_32087) * std::sin(num(a2_32083))))); add(t58888, Value((((std::sin(t_32086) * num(hh_32082)) * k_32087) * std::cos(num(a2_32083))))); })) * r4_32076);
if (truthy(i_32085)) { (void)({ const Value t58889 = c2_32075; ({ const Value t58890[] = {Value(px3_32088), Value(py2_32089)}; invoke(t58889, NM(276), SITE(36745), t58890, uint32_t(2)); }); });
 } else { (void)({ const Value t58891 = c2_32075; ({ const Value t58892[] = {Value(px3_32088), Value(py2_32089)}; invoke(t58891, NM(326), SITE(36746), t58892, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t58894 = ({ const Value t58893[] = {col_32084, Value(0.9)}; call(G.css2_2554, undefined, t58893, uint32_t(2)); }); set(c2_32075, NM(27), t58894, SITE(36747)); t58894; });
(void)({ const Value t58895 = c2_32075; invoke(t58895, NM(204), SITE(36748), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58896 = TX(225); set(c2_32075, NM(325), t58896, SITE(36749)); t58896; });
{ double i_32090 = 0.0;
for (; (i_32090 < 15.0); (i_32090 = (i_32090 + 1.0))) {
{
double y_32091 = (((num(({ const Value t58898[] = {Value(5.0), Value(i_32090)}; call(G.hash_268, undefined, t58898, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_32092 = (((num(({ const Value t58899[] = {Value(6.0), Value(i_32090)}; call(G.hash_268, undefined, t58899, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_32093 = (0.16 + (0.34 * num(({ const Value t58900[] = {Value(7.0), Value(i_32090)}; call(G.hash_268, undefined, t58900, uint32_t(2)); }))));
(void)({ const Value t58901 = c2_32075; invoke(t58901, NM(119), SITE(36750), nullptr, uint32_t(0)); });
(void)({ const Value t58902 = c2_32075; ({ const Value t58903[] = {Value(((x_32092 - w_32093) * r4_32076)), Value(((y_32091 + 0.04) * r4_32076))}; invoke(t58902, NM(326), SITE(36751), t58903, uint32_t(2)); }); });
(void)({ const Value t58904 = c2_32075; ({ const Value t58905[] = {Value((x_32092 * r4_32076)), Value(((y_32091 - 0.12) * r4_32076)), Value(((x_32092 + w_32093) * r4_32076)), Value(((y_32091 + (0.1 * (num(({ const Value t58906[] = {Value(8.0), Value(i_32090)}; call(G.hash_268, undefined, t58906, uint32_t(2)); })) - 0.4))) * r4_32076))}; invoke(t58904, NM(327), SITE(36752), t58905, uint32_t(4)); }); });
(void)({ const Value t58909 = ({ const Value t58907[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t58908[] = {Value(9.0), Value(i_32090)}; call(G.hash_268, undefined, t58908, uint32_t(2)); })))))}; call(G.css2_2554, undefined, t58907, uint32_t(2)); }); set(c2_32075, NM(289), t58909, SITE(36753)); t58909; });
(void)({ const double t58911 = ((0.05 + (0.09 * num(({ const Value t58910[] = {Value(10.0), Value(i_32090)}; call(G.hash_268, undefined, t58910, uint32_t(2)); })))) * r4_32076); set(c2_32075, NM(290), Value(t58911), SITE(36754)); t58911; });
(void)({ const Value t58912 = c2_32075; invoke(t58912, NM(291), SITE(36755), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t58913 = c2_32075; invoke(t58913, NM(40), SITE(36756), nullptr, uint32_t(0)); });
(void)({ const Value t58914[] = {c2_32075, Value(r4_32076), li_32077, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_7843, undefined, t58914, uint32_t(5)); });
(void)({ const Value t58915 = c2_32075; invoke(t58915, NM(40), SITE(36757), nullptr, uint32_t(0)); });
(void)({ const Value t58916 = c2_32075; invoke(t58916, NM(35), SITE(36758), nullptr, uint32_t(0)); });
(void)({ const Value t58917 = c2_32075; ({ const Value t58918[] = {element(li_32077, 0.0)}; invoke(t58917, NM(279), SITE(36759), t58918, uint32_t(1)); }); });
(void)({ const Value t58919 = c2_32075; invoke(t58919, NM(119), SITE(36760), nullptr, uint32_t(0)); });
(void)({ const Value t58920 = c2_32075; ({ const Value t58921[] = {Value(0.0), Value(0.0), Value(r4_32076), Value((-1.2)), Value(1.2)}; invoke(t58920, NM(275), SITE(36761), t58921, uint32_t(5)); }); });
(void)({ const Value t58923 = ({ const Value t58922[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_2554, undefined, t58922, uint32_t(2)); }); set(c2_32075, NM(289), t58923, SITE(36762)); t58923; });
(void)({ const double t58924 = 0.9; set(c2_32075, NM(290), Value(t58924), SITE(36763)); t58924; });
(void)({ const Value t58925 = c2_32075; invoke(t58925, NM(291), SITE(36764), nullptr, uint32_t(0)); });
(void)({ const Value t58926 = c2_32075; invoke(t58926, NM(40), SITE(36765), nullptr, uint32_t(0)); });
return undefined;
}
// paddies2 122308
Value f3754(Value K2_33179, Value n3_33180, Value z_33181, Value i0_33182, Value N8_33183, Value x02_33184, Value dx_33185, Value SP_33186, Value Y_33187) { Globals& G = *now_; 
const Value t61244 = K2_33179; needObject(t61244); Value c2_33188 = get(t61244, NM(186), SITE(38167)); Value L5_33189 = get(t61244, NM(207), SITE(38168)); Value css12_33190 = get(t61244, NM(555), SITE(38169)); Value mixc18_33191 = get(t61244, NM(556), SITE(38170)); Value world_33192 = get(t61244, NM(500), SITE(38171)); Value land2_33193 = get(t61244, NM(104), SITE(38172)); Value PX_33194 = get(t61244, NM(592), SITE(38173)); Value PY_33195 = get(t61244, NM(593), SITE(38174)); Value tone3_33196 = get(t61244, NM(372), SITE(38175)); Value W9_33197 = element(G.PLOT2_3950, z_33181); Value z2_33198 = ({ const Value t61247 = ({ Value t61245 = G.ROWS5_3890; element(t61245, add(n3_33180, Value(1.0))); }); !t61247.none() ? t61247 : add(({ const Value t61246[] = {get(K2_33179, NM(500), SITE(38176)), get(K2_33179, NM(103), SITE(38177)), Value((-1.0))}; call(G.tarAt_1498, undefined, t61246, uint32_t(3)); }), Value(4.5)); }); Value sd_33199 = get(world_33192, NM(492), SITE(38178)); Value d0_33200 = ({ const Value t61248[] = {K2_33179}; call(G.dayOf2_3892, undefined, t61248, uint32_t(1)); }); double dx2_33201 = ({ double t61249 = (num(get(K2_33179, NM(1589), SITE(38179))) * num(z2_33198)); (t61249 / num(get(K2_33179, NM(116), SITE(38180)))); }); Value bunds_33204 = Value(array()); Value rows6_33205 = Value(object()); double m3_33206 = ({ Value t61250 = get(K2_33179, NM(116), SITE(38181)); (num(t61250) / num(add(z2_33198, get(K2_33179, NM(587), SITE(38182))))); }); bool white2_33207 = less(get(K2_33179, NM(613), SITE(38183)), Value(0.35), 1);
{ Box* i_33212 = box(Value((std::floor(((num(i0_33182) * num(dx_33185)) / num(W9_33197))) - 1.0))); double b_33213 = (std::ceil(((num(add(i0_33182, N8_33183)) * num(dx_33185)) / num(W9_33197))) + 1.0);
for (bool t61251 = false;; t61251 = true) { if (t61251) { i_33212 = box(i_33212->v); (i_33212->v = Value((num(i_33212->v) + 1.0)));
 } if (!less(i_33212->v, Value(b_33213), 2)) break;
{
double X_33215 = (num(({ Value t61252 = i_33212->v; add(t61252, Value((0.1 * num(f3757(9.0, sd_33199, i_33212, n3_33180))))); })) * num(W9_33197)); double xb_33216 = (num(({ Value t61254 = add(i_33212->v, Value(1.0)); add(t61254, Value((0.1 * num(({ const Value t61253[] = {sd_33199, Value(3409.0), add(i_33212->v, Value(1.0)), n3_33180}; call(G.hash_268, undefined, t61253, uint32_t(4)); }))))); })) * num(W9_33197)); Value kind3_33217 = ({ const Value t61255 = world_33192; ({ const Value t61256[] = {Value(((X_33215 + xb_33216) / 2.0)), Value(function(w3758, "", 1, {}, 2))}; invoke(t61255, NM(267), SITE(38184), t61256, uint32_t(2)); }); });
if ((((less(kind3_33217, Value(0.75), 0) || less(f3757(0.0, sd_33199, i_33212, n3_33180), Value(0.9), 1)) || less(({ const Value t61257 = land2_33193; ({ const Value t61258[] = {Value(X_33215), z_33181}; invoke(t61257, NM(599), SITE(38185), t61258, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t61264 = ({ Value t61263 = ({ const Value t61259 = land2_33193; ({ const Value t61260[] = {Value(((X_33215 + xb_33216) / 2.0)), z_33181}; invoke(t61259, NM(81), SITE(38186), t61260, uint32_t(2)); }); }); (num(t61263) - num(({ const Value t61261 = world_33192; ({ const Value t61262[] = {Value(X_33215)}; invoke(t61261, NM(42), SITE(38187), t61262, uint32_t(1)); }); }))); }); (t61264 > (5.0 + (3.0 * num(f3757(8.0, sd_33199, i_33212, n3_33180))))); }))) {
continue;
}
Value l1_33218 = ({ const Value t61265[] = {Value(X_33215), z_33181}; call(PX_33194, undefined, t61265, uint32_t(2)); }); Value r12_33219 = ({ const Value t61266[] = {Value(xb_33216), z_33181}; call(PX_33194, undefined, t61266, uint32_t(2)); }); Value l2_33220 = ({ const Value t61267[] = {Value(X_33215), z2_33198}; call(PX_33194, undefined, t61267, uint32_t(2)); }); Value r22_33221 = ({ const Value t61268[] = {Value(xb_33216), z2_33198}; call(PX_33194, undefined, t61268, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_33219), num(r22_33221))), get(get(K2_33179, NM(476), SITE(38188)), NM(7), SITE(38189)), 0) || less(Value(Jmin(num(l1_33218), num(l2_33220))), get(K2_33179, NM(595), SITE(38190)), 1))) {
continue;
}
Value ya_33222 = f3755(X_33215, dx_33185, i0_33182, N8_33183, Y_33187); Value yb_33223 = f3755(xb_33216, dx_33185, i0_33182, N8_33183, Y_33187); Value yc_33224 = f3756(X_33215, PY_33195, n3_33180, land2_33193, K2_33179, dx2_33201, z2_33198); Value yd_33225 = f3756(xb_33216, PY_33195, n3_33180, land2_33193, K2_33179, dx2_33201, z2_33198);
if ((less(yc_33224, add(ya_33222, Value(0.8)), 0) && less(yd_33225, add(yb_33223, Value(0.8)), 0))) {
continue;
}

const Value t61270 = listOf(({ const Value t61269[] = {add(d0_33200, Value(((num(f3757(1.0, sd_33199, i_33212, n3_33180)) - 0.5) * 16.0)))}; call(G.crop2_3898, undefined, t61269, uint32_t(1)); })); Value k_33228 = element(t61270, 0.0); Value u_33229 = element(t61270, 1.0);
if (less(f3757(7.0, sd_33199, i_33212, n3_33180), Value(0.1), 0)) {
(void)(k_33228 = TX(2386));
}
bool wet7_33230 = ((equal(k_33228, TX(496)) || equal(k_33228, TX(50))) || ((equal(k_33228, TX(2181)) && less(get(get(K2_33179, NM(501), SITE(38191)), NM(754), SITE(38192)), Value(0.5), 1)) && less(f3757(2.0, sd_33199, i_33212, n3_33180), Value(0.4), 0)));
(void)f3760(c2_33188, l1_33218, r12_33219, l2_33220, r22_33221, ya_33222, yb_33223, yc_33224, yd_33225);
if ((wet7_33230 && !white2_33207)) {
{
(void)({ const Value t61272 = ({ const Value t61271[] = {K2_33179}; call(G.sheen_3208, undefined, t61271, uint32_t(1)); }); set(c2_33188, NM(27), t61272, SITE(38193)); t61272; });
(void)({ const Value t61273 = c2_33188; invoke(t61273, NM(204), SITE(38194), nullptr, uint32_t(0)); });
if (equal(k_33228, TX(50))) {
{
(void)({ const Value t61278 = ({ const Value t61274[] = {({ const Value t61275[] = {z_33181, ({ const Value t61276 = L5_33189; ({ const Value t61277[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t61276, NM(193), SITE(38195), t61277, uint32_t(1)); }); })}; call(tone3_33196, undefined, t61275, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_33229))))}; call(css12_33190, undefined, t61274, uint32_t(2)); }); set(c2_33188, NM(27), t61278, SITE(38196)); t61278; });
(void)({ const Value t61279 = c2_33188; invoke(t61279, NM(204), SITE(38197), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_33235 = (equal(k_33228, TX(2386)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_33228, TX(57)) ? ({ const Value t61280[] = {({ const Value t61281[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t61282[] = {u_33229, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t61282, uint32_t(3)); })}; call(mixc18_33191, undefined, t61281, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t61284 = (num(({ const Value t61283[] = {u_33229, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t61283, uint32_t(3)); })) * 0.7); (t61284 + (num(f3757(3.0, sd_33199, i_33212, n3_33180)) * 0.12)); }))}; call(mixc18_33191, undefined, t61280, uint32_t(3)); }) : (equal(k_33228, TX(2180)) ? ({ const Value t61285[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t61286[] = {add(u_33229, Value((0.3 * (num(f3757(3.0, sd_33199, i_33212, n3_33180)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t61286, uint32_t(3)); })}; call(mixc18_33191, undefined, t61285, uint32_t(3)); }) : ({ const Value t61287[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3757(4.0, sd_33199, i_33212, n3_33180)}; call(mixc18_33191, undefined, t61287, uint32_t(3)); }))));
(void)({ const Value t61294 = ({ const Value t61288[] = {({ const Value t61289[] = {z_33181, ({ const Value t61290 = K2_33179; ({ const Value t61291[] = {({ const Value t61292 = L5_33189; ({ const Value t61293[] = {q2_33235}; invoke(t61292, NM(193), SITE(38198), t61293, uint32_t(1)); }); }), Value(1.0)}; invoke(t61290, NM(584), SITE(38199), t61291, uint32_t(2)); }); })}; call(tone3_33196, undefined, t61289, uint32_t(2)); })}; call(css12_33190, undefined, t61288, uint32_t(1)); }); set(c2_33188, NM(27), t61294, SITE(38200)); t61294; });
(void)({ const Value t61295 = c2_33188; invoke(t61295, NM(204), SITE(38201), nullptr, uint32_t(0)); });
}
}
if (((less(z_33181, Value(260.0), 2) && less(get(L5_33189, NM(576), SITE(38202)), Value(0.05), 1)) && !white2_33207)) {
{
Value e1_33236 = ({ const Value t61296[] = {Value(Jround(({ double t61297 = (num(r22_33221) - num(l2_33220)); (t61297 / (equal(k_33228, TX(50)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t61296, uint32_t(3)); }); Value G22_33237 = ({ const Value t61299 = rows6_33205; const Value t61300 = k_33228; Value t61298 = element(t61299, t61300); if (!truthy(t61298)) { t61298 = made(SHAPE(603), {({ Value t61301 = made(SHAPE(604), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t61301, k_33228); }), Value(array())}); put(t61299, t61300, t61298); } t61298; });
if (!equal(k_33228, TX(496))) {
{ double e_33238 = 1.0;
for (; less(Value(e_33238), e1_33236, 0); (e_33238 = (e_33238 + 1.0))) {
(void)({ const Value t61303 = get(G22_33237, NM(117), SITE(38203)); ({ const Value t61304[] = {listed({f3759((e_33238 / num(e1_33236)), 0.04, l1_33218, r12_33219, l2_33220, r22_33221, ya_33222, yb_33223, yc_33224, yd_33225), f3759(({ double t61305 = (e_33238 / num(e1_33236)); (t61305 + (0.004 * (num(f3757(6.0, sd_33199, i_33212, n3_33180)) - 0.5))); }), 0.97, l1_33218, r12_33219, l2_33220, r22_33221, ya_33222, yb_33223, yc_33224, yd_33225)})}; invoke(t61303, NM(2), SITE(38204), t61304, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t61306 = bunds_33204; ({ const Value t61307[] = {listed({f3759(0.0, 0.0, l1_33218, r12_33219, l2_33220, r22_33221, ya_33222, yb_33223, yc_33224, yd_33225), f3759(0.0, 1.0, l1_33218, r12_33219, l2_33220, r22_33221, ya_33222, yb_33223, yc_33224, yd_33225)}), listed({f3759(0.0, 1.0, l1_33218, r12_33219, l2_33220, r22_33221, ya_33222, yb_33223, yc_33224, yd_33225), f3759(1.0, 1.0, l1_33218, r12_33219, l2_33220, r22_33221, ya_33222, yb_33223, yc_33224, yd_33225)})}; invoke(t61306, NM(2), SITE(38205), t61307, uint32_t(2)); }); });
}
} }
for (Keys t61308(rows6_33205); t61308.next();) { Value k_33239 = t61308.now();
{
Value q2_33240 = element(rows6_33205, k_33239);
(void)({ const Value t61309 = c2_33188; invoke(t61309, NM(119), SITE(38206), nullptr, uint32_t(0)); });
for (Walk t61310(get(q2_33240, NM(117), SITE(38207))); t61310.next();) { const Value t61311 = listOf(t61310.now()); Value a2_33241 = element(t61311, 0.0); Value b_33242 = element(t61311, 1.0);
{
(void)({ const Value t61312 = c2_33188; ({ const Value t61313[] = {element(a2_33241, 0.0), element(a2_33241, 1.0)}; invoke(t61312, NM(326), SITE(38208), t61313, uint32_t(2)); }); });
(void)({ const Value t61314 = c2_33188; ({ const Value t61315[] = {element(b_33242, 0.0), element(b_33242, 1.0)}; invoke(t61314, NM(276), SITE(38209), t61315, uint32_t(2)); }); });
}
}
if (equal(k_33239, TX(50))) {
(void)({ const Value t61316 = c2_33188; ({ const Value t61317[] = {listed({Value(1.3), Value(2.4)})}; invoke(t61316, NM(445), SITE(38210), t61317, uint32_t(1)); }); });
}
if (equal(k_33239, TX(2181))) {
(void)({ const Value t61318 = c2_33188; ({ const Value t61319[] = {listed({Value(1.6), Value(1.8)})}; invoke(t61318, NM(445), SITE(38211), t61319, uint32_t(1)); }); });
}
(void)({ const Value t61323 = ({ const Value t61320[] = {({ const Value t61321 = L5_33189; ({ const Value t61322[] = {get(q2_33240, NM(806), SITE(38212))}; invoke(t61321, NM(193), SITE(38213), t61322, uint32_t(1)); }); }), Value((equal(k_33239, TX(50)) ? 0.8 : 0.28))}; call(css12_33190, undefined, t61320, uint32_t(2)); }); set(c2_33188, NM(289), t61323, SITE(38214)); t61323; });
(void)({ const double t61324 = (equal(k_33239, TX(50)) ? 1.1 : 0.7); set(c2_33188, NM(290), Value(t61324), SITE(38215)); t61324; });
(void)({ const Value t61325 = c2_33188; invoke(t61325, NM(291), SITE(38216), nullptr, uint32_t(0)); });
(void)({ const Value t61326 = c2_33188; ({ const Value t61327[] = {Value(array())}; invoke(t61326, NM(445), SITE(38217), t61327, uint32_t(1)); }); });
}
}
(void)({ const Value t61328 = c2_33188; invoke(t61328, NM(119), SITE(38218), nullptr, uint32_t(0)); });
for (Walk t61329(bunds_33204); t61329.next();) { const Value t61330 = listOf(t61329.now()); Value a2_33243 = element(t61330, 0.0); Value b_33244 = element(t61330, 1.0);
{
(void)({ const Value t61331 = c2_33188; ({ const Value t61332[] = {element(a2_33243, 0.0), element(a2_33243, 1.0)}; invoke(t61331, NM(326), SITE(38219), t61332, uint32_t(2)); }); });
(void)({ const Value t61333 = c2_33188; ({ const Value t61334[] = {element(b_33244, 0.0), element(b_33244, 1.0)}; invoke(t61333, NM(276), SITE(38220), t61334, uint32_t(2)); }); });
}
}
(void)({ const Value t61342 = ({ const Value t61335[] = {({ const Value t61336[] = {({ const Value t61337[] = {z_33181, ({ const Value t61338 = K2_33179; ({ const Value t61339[] = {({ const Value t61340 = L5_33189; ({ const Value t61341[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t61340, NM(193), SITE(38221), t61341, uint32_t(1)); }); }), Value(1.0)}; invoke(t61338, NM(584), SITE(38222), t61339, uint32_t(2)); }); })}; call(tone3_33196, undefined, t61337, uint32_t(2)); }), get(L5_33189, NM(104), SITE(38223)), Value(0.2)}; call(mixc18_33191, undefined, t61336, uint32_t(3)); }), Value(0.95)}; call(css12_33190, undefined, t61335, uint32_t(2)); }); set(c2_33188, NM(289), t61342, SITE(38224)); t61342; });
(void)({ const Value t61344 = ({ const Value t61343[] = {Value((0.42 * m3_33206)), Value(0.8), Value(3.0)}; call(G.clamp4_264, undefined, t61343, uint32_t(3)); }); set(c2_33188, NM(290), t61344, SITE(38225)); t61344; });
(void)({ const Value t61345 = c2_33188; invoke(t61345, NM(291), SITE(38226), nullptr, uint32_t(0)); });
return undefined;
}
// h4 122508
Value f3782(double e_33418, Value sd_33348, Value n3_33330, Box* i_33407, Box* q2_33405, Value H_3_33409) { Globals& G = *now_; 
return ({ const Value t61751 = H_3_33409; const Value t61752 = Value(((num(q2_33405->v) * 8.0) + e_33418)); Value t61750 = element(t61751, t61752); if (t61750.none()) { t61750 = ({ const Value t61753[] = {sd_33348, Value(((3590.0 + e_33418) + (num(n3_33330) * 7.0))), ({ double t61754 = (num(i_33407->v) * 5.0); add(Value(t61754), q2_33405->v); })}; call(G.hash_268, undefined, t61753, uint32_t(3)); }); put(t61751, t61752, t61750); } t61750; });
}
// function 122812
Value w3800(const Call& c) { (void)c;   Box* i_33544 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_33558 = num(c.fn->held_()[1]);  Value q2_33576 = c[0]; 
return Value((({ Value t61958 = get(q2_33576, NM(495), SITE(38594)); equal(t61958, i_33544->v); }) && less(get(q2_33576, NM(997), SITE(38595)), Value((W9_33558 - 0.01)), 3)));
}
// vend 123106
Value f3825(Value K2_33793, Value P15_33794, Value a2_33795, Value s2_33796, double w_33797) { Globals& G = *now_; if (missing(w_33797)) w_33797 = 1.02; 
const Value t62580 = K2_33793; needObject(t62580); Value L5_33798 = get(t62580, NM(207), SITE(38917)); Value f3_33799 = ({ const Value t62581[] = {K2_33793}; call(G.near6_3171, undefined, t62581, uint32_t(1)); }); Value q2_33800 = ({ Value t62583 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t62583, ({ const Value t62582[] = {s2_33796, Value(5.0)}; call(G.mod2_3958, undefined, t62582, uint32_t(2)); })); }); Value n3_33801 = ({ const Value t62584[] = {K2_33793}; call(G.eve3_3904, undefined, t62584, uint32_t(1)); });
if (less(n3_33801, Value(0.03), 1)) {
{
(void)({ const Value t62585[] = {K2_33793, ({ const Value t62586 = P15_33794; ({ const Value t62587[] = {add(a2_33795, Value((w_33797 / 2.0)))}; invoke(t62586, NM(477), SITE(38918), t62587, uint32_t(1)); }); }), ({ const Value t62588 = P15_33794; ({ const Value t62589[] = {Value(1.1)}; invoke(t62588, NM(560), SITE(38919), t62589, uint32_t(1)); }); }), Value((2.2 * num(get(P15_33794, NM(302), SITE(38920))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_33801)))}; call(G.glow3_3175, undefined, t62585, uint32_t(6)); });
}
}
(void)({ const Value t62590 = P15_33794; ({ const Value t62591[] = {a2_33795, Value(0.06), Value(w_33797), Value(1.78), ({ const Value t62592[] = {q2_33800}; call(f3_33799, undefined, t62592, uint32_t(1)); })}; invoke(t62590, NM(476), SITE(38921), t62591, uint32_t(5)); }); });
(void)({ const Value t62593 = P15_33794; ({ const Value t62594[] = {add(a2_33795, Value(0.07)), Value(0.84), Value((w_33797 - 0.14)), Value(0.9), ({ const Value t62595 = K2_33793; ({ const Value t62596[] = {({ const Value t62597 = K2_33793; ({ const Value t62598[] = {({ const Value t62599 = L5_33798; ({ const Value t62600[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t62599, NM(193), SITE(38922), t62600, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_33801}; invoke(t62597, NM(556), SITE(38923), t62598, uint32_t(3)); }); })}; invoke(t62595, NM(555), SITE(38924), t62596, uint32_t(1)); }); })}; invoke(t62593, NM(476), SITE(38925), t62594, uint32_t(5)); }); });
if (less(get(P15_33794, NM(302), SITE(38926)), Value(5.0), 1)) {
{
{ double j_33802 = 0.0;
for (; (j_33802 < 3.0); (j_33802 = (j_33802 + 1.0))) {
{ double e_33803 = 0.0;
for (; (e_33803 < 7.0); (e_33803 = (e_33803 + 1.0))) {
(void)({ const Value t62603 = P15_33794; ({ const Value t62604[] = {({ Value t62605 = add(a2_33795, Value(0.1)); add(t62605, Value(((e_33803 * (w_33797 - 0.2)) / 7.0))); }), Value((0.9 + (j_33802 * 0.28))), Value((((w_33797 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t62606[] = {({ Value t62608 = G.BAND_3891; element(t62608, Jmod(double(i32(num(add(Value(({ double t62607 = (e_33803 * 3.0); (t62607 + (j_33802 * 5.0)); })), s2_33796))) & i32(255.0)), 9.0)); })}; call(f3_33799, undefined, t62606, uint32_t(1)); }), Value(false)}; invoke(t62603, NM(476), SITE(38927), t62604, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62609 = P15_33794; ({ const Value t62610[] = {listed({listed({listed({add(a2_33795, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_33795, Value(w_33797))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_33795, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_33795, Value(w_33797))) - 0.07)), Value(1.44)})})}), ({ const Value t62611 = K2_33793; ({ const Value t62612[] = {G.BLACK21_3887, Value(0.3)}; invoke(t62611, NM(555), SITE(38928), t62612, uint32_t(2)); }); }), Value(0.6)}; invoke(t62609, NM(210), SITE(38929), t62610, uint32_t(3)); }); });
(void)({ const Value t62613 = P15_33794; ({ const Value t62614[] = {add(a2_33795, Value(0.14)), Value(0.2), Value((w_33797 * 0.56)), Value(0.24), ({ const Value t62615[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_33799, undefined, t62615, uint32_t(1)); }), Value(false)}; invoke(t62613, NM(476), SITE(38930), t62614, uint32_t(6)); }); });
(void)({ const Value t62616 = P15_33794; ({ const Value t62617[] = {add(a2_33795, Value((w_33797 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t62618[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_33799, undefined, t62618, uint32_t(1)); }), Value(false)}; invoke(t62616, NM(476), SITE(38931), t62617, uint32_t(6)); }); });
}
}
return undefined;
}
// function 123196
Value w3839(const Call& c) { (void)c;     Value v_33888 = c[0]; 
return Value((num(v_33888) * 0.85));
}
// function 124207
Value w3941(const Call& c) { (void)c;   const double a2_34532 = num(c.fn->held_()[0]); const double w_34533 = num(c.fn->held_()[1]);  Value __34550 = c[0]; Value e_34551 = c[1]; 
return listed({listed({Value(((a2_34532 + 0.3) + ((num(e_34551) * (w_34533 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_34532 + 0.3) + ((num(e_34551) * (w_34533 - 0.6)) / 8.0))), Value(2.6)})});
}
// function 124343
Value w3947(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_34603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_34591 = c.fn->held_()[1]; const Value P15_34594 = c.fn->held_()[2]; const Value d_34606 = c.fn->held_()[3]; const double k_34604 = num(c.fn->held_()[4]); const double y_34605 = num(c.fn->held_()[5]); const Value s2_34598 = c.fn->held_()[6];   
if (!truthy(q2_34603->v)) {
return undefined;
}
(void)({ const Value t64764[] = {K2_34591, P15_34594, Value((((num(d_34606) * 4.5) * k_34604) - (0.8 * k_34604))), Value(((3.4 * k_34604) + y_34605)), Value((1.6 * k_34604)), Value((1.0 * k_34604)), ({ const Value t64765[] = {({ const Value t64766 = get(G.WORD_3901, NM(1073), SITE(39914)); ({ const Value t64767[] = {Value(function(w3948, "", 1, {}, 2))}; invoke(t64766, NM(70), SITE(39915), t64767, uint32_t(1)); }); }), ({ const Value t64768[] = {s2_34598, q2_34603->v, add(d_34606, Value(2.0))}; call(G.hash_268, undefined, t64768, uint32_t(3)); })}; call(G.pickOf3_3959, undefined, t64765, uint32_t(2)); }), ({ Value t64770 = G.BAND_3891; element(t64770, ({ const Value t64769[] = {add(add(s2_34598, Value((num(q2_34603->v) * 2.0))), d_34606), Value(8.0)}; call(G.mod2_3958, undefined, t64769, uint32_t(2)); })); }), made(SHAPE(612), {Value(0.8)})}; call(G.plate5_3910, undefined, t64764, uint32_t(9)); });
if (less(q2_34603->v, Value(5.0), 0)) {
(void)({ const Value t64771[] = {K2_34591, P15_34594, Value(((num(d_34606) * 2.4) * k_34604)), Value(((6.0 * k_34604) + y_34605)), Value((0.7 * k_34604)), Value((0.9 * k_34604)), TX(2)}; call(G.chochin_3917, undefined, t64771, uint32_t(7)); });
}
return undefined;
}
// function 124389
Value w3952(const Call& c) { (void)c;     Value y_34639 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_34639) * 0.5))}), listed({Value((-0.2)), Value(((num(y_34639) * 0.5) + 0.2))})});
}
// function 130180
Value w4225(const Call& c) { (void)c;     Value q2_36665 = c[0]; 
return Value(less(element(q2_36665, 1.0), Value(190.0), 0));
}
// r4 130495
Value f4290(Value e_37165, Value sd_37134, Value P15_37139, Box* i_37154, Box* j_37155) { Globals& G = *now_; 
return ({ const Value t69595[] = {sd_37134, add(Value(1870.0), e_37165), ({ double t69596 = (num(get(P15_37139, NM(495), SITE(42977))) * 512.0); add(Value(t69596), i_37154->v); }), j_37155->v}; call(G.hash_268, undefined, t69595, uint32_t(4)); });
}
// function 130613
Value w4312(const Call& c) { (void)c;   const double f3_37315 = num(c.fn->held_()[0]);  Value t_37316 = c[0]; 
return Value((num(t_37316) * f3_37315));
}
// function 135081
Value w4526(const Call& c) { Globals& G = *now_; (void)c;   const double cap5_38969 = num(c.fn->held_()[0]); const Value wide4_38957 = c.fn->held_()[1]; const Value sd_38945 = c.fn->held_()[2]; const Value X_38955 = c.fn->held_()[3]; const Value e_38958 = c.fn->held_()[4]; const double n3_38959 = num(c.fn->held_()[5]); const Value sc_38938 = c.fn->held_()[6]; const Value at19_38943 = c.fn->held_()[7]; const Value p_38954 = c.fn->held_()[8]; const Value side8_38950 = c.fn->held_()[9]; const Value H7_38967 = c.fn->held_()[10]; const double k_38968 = num(c.fn->held_()[11]); const double up6_38970 = num(c.fn->held_()[12]); const double away3_38965 = num(c.fn->held_()[13]); const double lit8_38972 = num(c.fn->held_()[14]); const Value more8_38973 = c.fn->held_()[15];  const Value t72398 = listOf(c[0]); Value h4_38974 = element(t72398, 0.0); Value out10_38975 = element(t72398, 1.0); Value light5_38976 = element(t72398, 2.0); Value col_38977 = element(t72398, 3.0); Value air_38978 = element(t72398, 4.0); Value j_38979 = c[1]; 
double v_38980 = ({ double t72401 = (num(h4_38974) - (less(j_38979, Value(2.0), 0) ? cap5_38969 : 0.0)); (t72401 + (truthy(j_38979) ? ({ double t72400 = (num(wide4_38957) * 17.0); (t72400 * num(({ const Value t72399[] = {sd_38945, add(Value(2020.0), j_38979), Value((num(X_38955) / 140.0))}; call(G.noise_269, undefined, t72399, uint32_t(3)); }))); }) : 0.0)); }); double o_38981 = ({ double t72406 = ({ double t72403 = (num(e_38958) - (num(out10_38975) * (0.7 + (0.6 * n3_38959)))); (t72403 - ((190.0 * n3_38959) * num(({ const Value t72402[] = {Value(0.35), Value(1.1), Value(Jmin(1.0, (num(j_38979) / 7.0)))}; call(G.mix3_265, undefined, t72402, uint32_t(3)); })))); }); (t72406 - ((less(j_38979, Value(1.0), 1) && less(j_38979, Value(9.0), 0)) ? ({ double t72405 = (num(wide4_38957) * 24.0); (t72405 * num(({ const Value t72404[] = {sd_38945, add(Value(2010.0), j_38979), Value((num(X_38955) / 210.0))}; call(G.noise_269, undefined, t72404, uint32_t(3)); }))); }) : 0.0)); }); Value c2_38982 = ({ const Value t72407 = sc_38938; ({ const Value t72408[] = {col_38977, Value((truthy(double(i32(num(j_38979)) & i32(1.0))) ? 0.8 : 0.2))}; invoke(t72407, NM(584), SITE(44374), t72408, uint32_t(2)); }); }); double tone3_38983 = (1.0 + (0.16 * num(({ const Value t72409[] = {sd_38945, add(Value(2040.0), j_38979), Value((num(X_38955) / 330.0))}; call(G.noise_269, undefined, t72409, uint32_t(3)); }))));
Value g_38984 = ({ const Value t72410[] = {p_38954, Value((num(side8_38950) * o_38981)), Value((num(add(H7_38967, Value((((v_38980 - G.EYE4_4425) * k_38968) * up6_38970)))) - ((1.0 - up6_38970) * 420.0)))}; call(at19_38943, undefined, t72410, uint32_t(3)); });
return made(SHAPE(691), {((away3_38965 > 1.0) ? listed({({ Value t72411 = element(g_38984, 0.0); add(t72411, Value(((num(get(p_38954, NM(186), SITE(44375))) * num(side8_38950)) * away3_38965))); }), element(g_38984, 1.0), ({ Value t72412 = element(g_38984, 2.0); add(t72412, Value(((num(get(p_38954, NM(126), SITE(44376))) * num(side8_38950)) * away3_38965))); })}) : g_38984), ({ const Value t72413 = c2_38982; ({ const Value t72414[] = {Value(function(w4527, "", 2, {Value(lit8_38972), light5_38976, Value(tone3_38983), air_38978, more8_38973}, 2))}; invoke(t72413, NM(16), SITE(44377), t72414, uint32_t(1)); }); }), listed({({ const Value t72415[] = {X_38955}; call(G.toFro2_4430, undefined, t72415, uint32_t(1)); }), Value((v_38980 * 0.9))})});
}
// street7 138295
Value f4741(Value sc_40367, Value i_40368, Value out10_40369, Value W9_40370, Value off3_40371, Value ground8_40372, Value drawn2_40373) { 
Value f3_40374 = get(i_40368, NM(655), SITE(46411)); Value sg_40375 = get(i_40368, NM(271), SITE(46412)); Value M7_40376 = ({ Value t74852 = get(i_40368, NM(477), SITE(46413)); add(t74852, Value((num(W9_40370) / 2.0))); }); Value cols3_40377 = construct(global(NM(679), SITE(46414)), nullptr, uint32_t(0)); Value at19_40379 = Value(function(w4743, "at19", 2, {off3_40371, sg_40375, cols3_40377, sc_40367, M7_40376, out10_40369}, 2));
(void)f4722(f3_40374);
Value lots_40381 = construct(global(NM(679), SITE(46415)), nullptr, uint32_t(0)); Value mid6_40383 = construct(global(NM(679), SITE(46416)), nullptr, uint32_t(0));
for (Walk t74853(get(f3_40374, NM(117), SITE(46417))); t74853.next();) { Value s2_40401 = t74853.now();
if (!truthy(get(s2_40401, NM(176), SITE(46418)))) {
{
Value e_40402 = ({ const Value t74854 = mid6_40383; ({ const Value t74855[] = {get(s2_40401, NM(1310), SITE(46419))}; invoke(t74854, NM(75), SITE(46420), t74855, uint32_t(1)); }); });
if (!truthy(e_40402)) {
(void)({ const Value t74856 = mid6_40383; ({ const Value t74857[] = {get(s2_40401, NM(1310), SITE(46421)), listed({get(s2_40401, NM(321), SITE(46422)), get(s2_40401, NM(322), SITE(46423))})}; invoke(t74856, NM(76), SITE(46424), t74857, uint32_t(2)); }); });
} else {
{
(void)({ const double t74859 = ({ Value t74858 = element(e_40402, 0.0); Jmin(num(t74858), num(get(s2_40401, NM(321), SITE(46425)))); }); put(e_40402, Value(0.0), Value(t74859)); t74859; });
(void)({ const double t74861 = ({ Value t74860 = element(e_40402, 1.0); Jmax(num(t74860), num(get(s2_40401, NM(322), SITE(46426)))); }); put(e_40402, Value(1.0), Value(t74861)); t74861; });
}
}
}
}
}

Value p0_40386 = f4742(Value(0.0), cols3_40377, sc_40367, M7_40376, sg_40375, out10_40369); Value side8_40387 = listed({get(p0_40386, NM(186), SITE(46427)), get(p0_40386, NM(126), SITE(46428))});
return made(SHAPE(710), {Value(std::fabs(num(({ const Value t74862[] = {p0_40386}; call(off3_40371, undefined, t74862, uint32_t(1)); })))), listed({Value(((-num(W9_40370)) / 2.0)), Value((num(W9_40370) / 2.0))}), side8_40387, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t74863 = (-num(sg_40375)); (t74863 * num(get(p0_40386, NM(126), SITE(46429)))); })), Value((num(sg_40375) * num(get(p0_40386, NM(186), SITE(46430)))))}), listed({Value((num(sg_40375) * num(get(p0_40386, NM(186), SITE(46431))))), Value((num(sg_40375) * num(get(p0_40386, NM(126), SITE(46432)))))}), Value(function(w4748, "body", 1, {at19_40379, out10_40369, sg_40375, lots_40381, drawn2_40373, ground8_40372, off3_40371, M7_40376, cols3_40377, sc_40367}, 2)), at19_40379, Value(function(w4750, "sheet", 2, {at19_40379, out10_40369, off3_40371, sg_40375, cols3_40377, sc_40367, M7_40376, lots_40381, drawn2_40373, ground8_40372}, 2))});
}
// P15 139171
Value f4798(double a2_40746, double b_40747, double h0_40748, double h1_40749, Value c2_40750, double z_40751, Value K2_40733, Value x_40743, Value e_40744) { if (missing(z_40751)) z_40751 = 0.0; 
return ({ const Value t75592 = K2_40733; ({ const Value t75593[] = {add(x_40743, Value(a2_40746)), add(x_40743, Value(b_40747)), Value(h0_40748), Value(h1_40749), Value((num(e_40744) - z_40751)), c2_40750}; invoke(t75592, NM(621), SITE(47016), t75593, uint32_t(6)); }); });
}
// L5 139409
Value f4812(Value pts3_40824, double w_40825, Value col_40826, Value tone3_40810, Value c2_40805, Value m3_40808, Value x_40806, double e_40821, Value y_40807) { 
(void)({ const Value t75792 = ({ const Value t75791[] = {col_40826}; call(tone3_40810, undefined, t75791, uint32_t(1)); }); set(c2_40805, NM(289), t75792, SITE(47178)); t75792; });
(void)({ const double t75793 = Jmax(0.9, (w_40825 * num(m3_40808))); set(c2_40805, NM(290), Value(t75793), SITE(47179)); t75793; });
(void)({ const Value t75794 = c2_40805; invoke(t75794, NM(119), SITE(47180), nullptr, uint32_t(0)); });
(void)({ const Value t75795 = pts3_40824; ({ const Value t75796[] = {Value(function(w4813, "", 2, {c2_40805, x_40806, Value(e_40821), y_40807, m3_40808}, 2))}; invoke(t75795, NM(21), SITE(47181), t75796, uint32_t(1)); }); });
(void)({ const Value t75797 = c2_40805; invoke(t75797, NM(291), SITE(47182), nullptr, uint32_t(0)); });
return undefined;
}
// z 139527
Value w4821(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY7_40856 = c.fn->held_()[0];  Value s2_40865 = c[0]; Value at19_40866 = c[1]; Value t75845 = c[2]; if (t75845.undef()) t75845 = Value(1.0); Value dir_40867 = t75845; 
return ({ const Value t75846[] = {WAY7_40856, at19_40866, dir_40867}; call(G.zOf_296, undefined, t75846, uint32_t(3)); });
}
// h4 140125
Value f4896(double a2_41372, Value w_41350, Value e_41358, Value side8_41360, Box* n3_41361, Box* r4_41369, Box* i_41370) { Globals& G = *now_; 
return ({ const Value t76837[] = {get(w_41350, NM(492), SITE(47773)), add(Value((num(e_41358) * 7.0)), side8_41360), ({ double t76839 = ({ double t76838 = (num(n3_41361->v) * 9.0); (t76838 + (num(r4_41369->v) * 4.0)); }); add(Value(t76839), i_41370->v); }), Value(a2_41372)}; call(G.hash_268, undefined, t76837, uint32_t(4)); });
}
// rear 143817
Value w5004(const Call& c) { (void)c;   const Value rear2_42057 = c.fn->held_()[0]; const Value base11_42047 = c.fn->held_()[1]; const double N8_42051 = num(c.fn->held_()[2]);  Value y_42079 = c[0]; 
return f4998(rear2_42057, y_42079, base11_42047, N8_42051);
}
// at 144104
Value w5066(const Call& c) { Globals& G = *now_; (void)c;   const double k_42383 = num(c.fn->held_()[0]); const double W9_42384 = num(c.fn->held_()[1]); const Value top3_42388 = c.fn->held_()[2]; const Value low9_42389 = c.fn->held_()[3];  Value x_42405 = c[0]; 
Value i_42406 = ({ const Value t78161[] = {Value(Jround(((num(x_42405) * k_42383) + 4.0))), Value(4.0), Value((W9_42384 - 5.0))}; call(G.clamp4_264, undefined, t78161, uint32_t(3)); });
Value t_42407 = element(top3_42388, i_42406);
for (Walk t78162(listed({Value((num(i_42406) - 1.0)), add(i_42406, Value(1.0))})); t78162.next();) { Value e_42408 = t78162.now();
(void)(t_42407 = Value(({ Value t78164 = t_42407; Jmax(num(t78164), num(({ const Value t78163 = element(top3_42388, e_42408); !t78163.none() ? t78163 : Value(0.0); }))); })));
}
return listed({t_42407, element(low9_42389, i_42406)});
}
// function 144630
Value w5170(const Call& c) { (void)c;   const Value O2_42697 = c.fn->held_()[0]; Box* hem_42707 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_42934 = c[0]; 
return (less(z_42934, Value(1.0), 0) ? element(({ const Value t79584 = O2_42697; ({ const Value t79585[] = {Value(1.0)}; invoke(t79584, NM(81), SITE(49378), t79585, uint32_t(1)); }); }), 1.0) : (less(z_42934, add(element(hem_42707->v, 0.0), Value(26.0)), 0) ? element(({ const Value t79586 = O2_42697; ({ const Value t79587[] = {z_42934}; invoke(t79586, NM(81), SITE(49379), t79587, uint32_t(1)); }); }), 1.0) : null));
}
// function 144662
Value w5177(const Call& c) { (void)c;     Value p_42971 = c[0]; 
return p_42971;
}
// function 144971
Value w5247(const Call& c) { (void)c;   const Value liftH_42491 = c.fn->held_()[0]; const double d_43452 = num(c.fn->held_()[1]);  Value x_43453 = c[0]; 
return ({ const Value t79822[] = {x_43453, Value((d_43452 + 14.0))}; call(liftH_42491, undefined, t79822, uint32_t(2)); });
}
// build7 145293
Value f5270(Value gl_43555, Value q2_43556) { Globals& G = *now_; 
Value out10_43557 = Value(array());

if (({ Value t79949 = get(q2_43556, NM(1510), SITE(49516)); !equal(t79949, ({ 0.0; undefined; })); })) {
{
Value p_43572 = ({ const Value t79952 = get(q2_43556, NM(193), SITE(49517)); truthy(t79952) ? t79952 : ({ const Value t79950[] = {get(q2_43556, NM(1510), SITE(49518)), ({ const Value t79951 = get(q2_43556, NM(80), SITE(49519)); truthy(t79951) ? t79951 : Value(0.0); })}; call(G.other_387, undefined, t79950, uint32_t(2)); }); }); Value side8_43573 = f5044(made(SHAPE(777), {get(q2_43556, NM(1510), SITE(49520)), p_43572, get(q2_43556, NM(172), SITE(49521)), get(q2_43556, NM(680), SITE(49522))})); Value A3_43574 = ({ Value t79953 = G.ART2_708; element(t79953, get(q2_43556, NM(1510), SITE(49523))); });
(void)({ A3_43574; undefined; });
Value E2_43575 = ({ const Value t79956 = ({ Value t79955 = G.ENDS_940; element(t79955, ({ const Value t79954[] = {get(q2_43556, NM(1510), SITE(49524))}; call(G.bodyOf_127, undefined, t79954, uint32_t(1)); })); }); truthy(t79956) ? t79956 : f5071(185.0, 132.0, 88.0, undefined); });
(void)({ Value t79963 = ({ const Value t79957[] = {get(p_43572, NM(186), SITE(49525))}; call(G.hex9_4768, undefined, t79957, uint32_t(1)); }); Value t79964 = (truthy(({ const Value t79960[] = {p_43572, Value(!!truthy(get(E2_43575, NM(212), SITE(49527))))}; call(G.second2_942, undefined, t79960, uint32_t(2)); })) ? ({ const Value t79958[] = {({ const Value t79959[] = {p_43572, Value(!!truthy(get(E2_43575, NM(212), SITE(49526))))}; call(G.second2_942, undefined, t79959, uint32_t(2)); })}; call(G.hex9_4768, undefined, t79958, uint32_t(1)); }) : null); f5271(side8_43573, E2_43575, t79963, t79964, made(SHAPE(778), {get(q2_43556, NM(172), SITE(49528)), ({ const Value t79961[] = {({ const Value t79962 = get(q2_43556, NM(143), SITE(49529)); !t79962.none() ? t79962 : get(q2_43556, NM(1510), SITE(49530)); }), get(A3_43574, NM(394), SITE(49531))}; call(G.outOf_4767, undefined, t79961, uint32_t(2)); })}), 0.0, Value(0.0), gl_43555, q2_43556, out10_43557); });
return out10_43557;
}
}
Value K2_43559 = ({ Value t79965 = get(q2_43556, NM(83), SITE(49532)); f852(t79965, get(q2_43556, NM(148), SITE(49533))); }); Value names6_43560 = ({ Value t79966 = get(q2_43556, NM(83), SITE(49534)); Value t79967 = get(q2_43556, NM(148), SITE(49535)); f148(t79966, t79967, get(q2_43556, NM(104), SITE(49536))); }); Value more8_43561 = ({ Obj* t79968 = object(6); t79968->put(NM(813), get(q2_43556, NM(813), SITE(49537))); t79968->put(NM(417), get(q2_43556, NM(417), SITE(49538))); t79968->put(NM(1950), get(q2_43556, NM(1950), SITE(49539))); t79968->put(NM(172), get(q2_43556, NM(172), SITE(49540))); t79968->put(NM(1512), ({ const Value t79969[] = {get(q2_43556, NM(104), SITE(49541))}; call(G.HAND3_4772, undefined, t79969, uint32_t(1)); })); copyInto(t79968, (truthy(get(q2_43556, NM(504), SITE(49543))) ? made(SHAPE(779), {get(q2_43556, NM(504), SITE(49542))}) : Value(object()))); Value{t79968}; }); Value body3_43562 = ({ const Value t79970[] = {get(q2_43556, NM(373), SITE(49544))}; call(G.hex9_4768, undefined, t79970, uint32_t(1)); }); Value two11_43563 = (truthy(get(q2_43556, NM(1949), SITE(49546))) ? ({ const Value t79971[] = {get(q2_43556, NM(1949), SITE(49545))}; call(G.hex9_4768, undefined, t79971, uint32_t(1)); }) : null);
(void)({ const Value t79972 = get(K2_43559, NM(798), SITE(49547)); ({ const Value t79973[] = {Value(function(w5272, "", 2, {q2_43556, K2_43559, more8_43561, names6_43560, two11_43563, body3_43562, gl_43555, out10_43557}, 2))}; invoke(t79972, NM(21), SITE(49548), t79973, uint32_t(1)); }); });
return out10_43557;
}
// splashes 147588
Value f5309(Value A3_43867, Value C7_43868, Value K2_43869, Value L5_43870, Value s2_43871, Value time_43872) { Globals& G = *now_; 
Value l_43873 = get(A3_43867, NM(1979), SITE(49849)); Value O2_43874 = get(A3_43867, NM(1186), SITE(49850)); Value H7_43875 = ({ const Value t80479 = A3_43867; Value t80478 = get(t80479, NM(1984), SITE(49851)); if (!truthy(t80478)) { t80478 = construct(global(NM(679), SITE(49853)), nullptr, uint32_t(0)); set(t80479, NM(1984), t80478, SITE(49852)); } t80478; });
if (truthy(({ const Value t80480 = get(get(A3_43867, NM(4), SITE(49854)), NM(482), SITE(49855)); truthy(t80480) ? t80480 : get(A3_43867, NM(606), SITE(49856)); }))) {
return undefined;
}
if (truthy(({ Value t80482; t80482 = ({ const Value t80483 = l_43873; if (t80483.none()) goto L80481; lengthOf(t80483, SITE(49857)); }); L80481: t80482; }))) {
for (Walk t80484((truthy(get(O2_43874, NM(1062), SITE(49861))) ? ({ Arr* t80485 = array(2); spread(t80485, get(O2_43874, NM(117), SITE(49858))); t80485->push(get(O2_43874, NM(1062), SITE(49859))); Value{t80485}; }) : get(O2_43874, NM(117), SITE(49860)))); t80484.next();) { Value q2_43877 = t80484.now();
{
Value o_43878 = get(q2_43877, NM(171), SITE(49862));
if (truthy(({ const bool t80489 = (less(get(q2_43877, NM(550), SITE(49863)), Value((-8.0)), 0) || less(get(q2_43877, NM(550), SITE(49864)), Value(110.0), 1)); t80489 ? Value(t80489) : ({ Value t80487; t80487 = ({ const Value t80488 = o_43878; if (t80488.none()) goto L80486; get(t80488, NM(780), SITE(49865)); }); L80486: t80487; }); }))) {
continue;
}
Value v_43879 = (truthy(o_43878) ? Value(({ Value t80490 = get(o_43878, NM(296), SITE(49866)); (num(t80490) * num(get(o_43878, NM(370), SITE(49867)))); })) : ({ const Value t80491 = get(A3_43867, NM(746), SITE(49868)); truthy(t80491) ? t80491 : Value(0.0); })); Value at19_43880 = (truthy(o_43878) ? get(o_43878, NM(103), SITE(49869)) : s2_43871); Value x_43881 = (truthy(o_43878) ? Value(({ double t80494 = G.OURS_289; (t80494 - num(({ const Value t80492 = get(A3_43867, NM(4), SITE(49870)); ({ const Value t80493[] = {get(o_43878, NM(103), SITE(49871)), get(o_43878, NM(81), SITE(49872)), get(o_43878, NM(370), SITE(49873))}; invoke(t80492, NM(493), SITE(49874), t80493, uint32_t(3)); }); }))); })) : get(O2_43874, NM(271), SITE(49875)));
if ((std::fabs(num(v_43879)) < 5.0)) {
continue;
}
for (Walk t80495(l_43873); t80495.next();) { Value p_43882 = t80495.now();
{
if (({ double t80497 = std::fabs(({ Value t80496 = add(at19_43880, Value(((Jsign(num(v_43879)) * 0.28) * num(get(get(q2_43877, NM(124), SITE(49876)), NM(85), SITE(49877)))))); (num(t80496) - num(get(p_43882, NM(103), SITE(49878)))); })); less(Value(t80497), get(p_43882, NM(85), SITE(49879)), 1); })) {
continue;
}
for (Walk t80498(listed({Value((-1.0)), Value(1.0)})); t80498.next();) { Value e_43883 = t80498.now();
if (truthy(({ const Value t80499 = G.TREAD2_2358; ({ const Value t80500[] = {Value(function(w5310, "", 1, {p_43882, x_43881, e_43883, q2_43877, at19_43880, v_43879}, 2))}; invoke(t80499, NM(73), SITE(49880), t80500, uint32_t(1)); }); }))) {
{
Value key7_43885 = add(Value(({ double t80501 = (num((truthy(o_43878) ? get(o_43878, NM(80), SITE(49881)) : Value((-1.0)))) * 4000.0); (t80501 + (Jmod(num(get(p_43882, NM(495), SITE(49882))), 1000.0) * 4.0)); })), e_43883);
if (!truthy(({ const Value t80502 = H7_43875; ({ const Value t80503[] = {key7_43885}; invoke(t80502, NM(84), SITE(49883), t80503, uint32_t(1)); }); }))) {
(void)({ const Value t80504 = H7_43875; ({ const Value t80505[] = {key7_43885, made(SHAPE(788), {time_43872, add(at19_43880, Value(((Jsign(num(v_43879)) * 0.28) * num(get(get(q2_43877, NM(124), SITE(49884)), NM(85), SITE(49885)))))), add(x_43881, Value(((num(e_43883) * num(get(get(q2_43877, NM(124), SITE(49886)), NM(4), SITE(49887)))) * 0.5))), e_43883, v_43879, Value(Jmin(0.5, ((1.9 * num(get(p_43882, NM(85), SITE(49888)))) / std::fabs(num(v_43879))))), Value((less(get(q2_43877, NM(550), SITE(49889)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t80507 = ({ const Value t80506[] = {Value(std::fabs(num(v_43879))), Value(5.0), Value(26.0)}; call(G.ease_267, undefined, t80506, uint32_t(3)); }); (num(t80507) * (0.5 + (0.5 * num(get(p_43882, NM(280), SITE(49890)))))); })), ({ const Value t80508[] = {get(p_43882, NM(495), SITE(49891)), Value(7.0), e_43883}; call(G.hash_268, undefined, t80508, uint32_t(3)); })})}; invoke(t80504, NM(76), SITE(49892), t80505, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H7_43875, NM(111), SITE(49893)))) {
return undefined;
}
Value col_43876 = ({ const Value t80509 = K2_43869; ({ const Value t80510[] = {get(L5_43870, NM(579), SITE(49894)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L5_43870, NM(576), SITE(49895))))))}; invoke(t80509, NM(556), SITE(49896), t80510, uint32_t(3)); }); });
for (Walk t80511(H7_43875); t80511.next();) { const Value t80512 = listOf(t80511.now()); Value k_43886 = element(t80512, 0.0); Value h4_43887 = element(t80512, 1.0);
{
double now4_43888 = (num(time_43872) - num(get(h4_43887, NM(174), SITE(49897))));
if ((less(Value(now4_43888), ({ Value t80513 = get(h4_43887, NM(790), SITE(49898)); add(t80513, Value(G.LIFE2_4882)); }), 1) || (now4_43888 < 0.0))) {
{
(void)({ const Value t80514 = H7_43875; ({ const Value t80515[] = {k_43886}; invoke(t80514, NM(115), SITE(49899), t80515, uint32_t(1)); }); });
continue;
}
}
{ double i_43889 = 0.0;
for (; ({ double t80517 = i_43889; less(Value(t80517), get(h4_43887, NM(126), SITE(49900)), 0); }); (i_43889 = (i_43889 + 1.0))) {
{
double go4_43890 = ({ double t80519 = ({ Value t80518 = get(h4_43887, NM(790), SITE(49901)); (num(t80518) * i_43889); }); (t80519 / num(get(h4_43887, NM(126), SITE(49902)))); }); double t_43891 = (now4_43888 - go4_43890);
if (((t_43891 < 0.0) || (t_43891 > G.LIFE2_4882))) {
continue;
}
Value a2_43892 = ({ const Value t80520[] = {get(h4_43887, NM(492), SITE(49903)), Value(i_43889)}; call(G.hash_268, undefined, t80520, uint32_t(2)); }); Value b_43893 = ({ const Value t80521[] = {get(h4_43887, NM(492), SITE(49904)), Value(i_43889), Value(5.0)}; call(G.hash_268, undefined, t80521, uint32_t(3)); }); double up6_43894 = ({ double t80522 = (0.8 + (2.6 * num(a2_43892))); (t80522 * num(get(h4_43887, NM(152), SITE(49905)))); }); double out10_43895 = ({ double t80523 = (1.2 + (3.2 * num(b_43893))); (t80523 * num(get(h4_43887, NM(152), SITE(49906)))); }); double r4_43896 = ({ double t80524 = (0.1 + ((0.22 + (0.38 * num(b_43893))) * std::sqrt(t_43891))); (t80524 * (0.5 + (0.5 * num(get(h4_43887, NM(152), SITE(49907)))))); }); double y_43897 = Jmax((r4_43896 * 0.8), ((0.08 + (up6_43894 * t_43891)) - ((4.9 * t_43891) * t_43891))); Value p_43898 = ({ const Value t80525 = get(A3_43867, NM(1556), SITE(49908)); ({ const Value t80526[] = {({ Value t80528 = get(h4_43887, NM(103), SITE(49909)); add(t80528, Value(({ Value t80527 = get(h4_43887, NM(296), SITE(49910)); (num(t80527) * (go4_43890 + (t_43891 * (0.35 + (0.45 * num(a2_43892)))))); }))); }), G.Q4_4878}; invoke(t80525, NM(81), SITE(49911), t80526, uint32_t(2)); }); }); Value x_43899 = ({ Value t80529 = get(h4_43887, NM(7), SITE(49912)); add(t80529, Value(((num(get(h4_43887, NM(549), SITE(49913))) * out10_43895) * t_43891))); });
(void)({ const Value t80530 = C7_43868; ({ const Value t80531[] = {({ Value t80532 = get(p_43898, NM(7), SITE(49914)); add(t80532, Value((std::cos(num(get(p_43898, NM(60), SITE(49915)))) * num(x_43899)))); }), add(get(p_43898, NM(8), SITE(49916)), Value(y_43897)), ({ Value t80533 = get(p_43898, NM(493), SITE(49917)); add(t80533, Value((std::sin(num(get(p_43898, NM(60), SITE(49918)))) * num(x_43899)))); }), Value(r4_43896), col_43876, Value((({ double t80534 = (0.62 * num(get(h4_43887, NM(152), SITE(49919)))); (t80534 * Jpow((1.0 - (t_43891 / G.LIFE2_4882)), 1.3)); }) * Jmin(1.0, (t_43891 * 25.0))))}; invoke(t80530, NM(261), SITE(49920), t80531, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// P15 154338
Value w5363(const Call& c) { (void)c;   const Value cx_44388 = c.fn->held_()[0]; const Value k_44387 = c.fn->held_()[1]; const Value cy_44389 = c.fn->held_()[2];  Value X_44403 = c[0]; Value Y_44404 = c[1]; 
return listed({add(cx_44388, Value((num(X_44403) * num(k_44387)))), Value((num(cy_44389) - (num(Y_44404) * num(k_44387))))});
}
// function 154366
Value w5370(const Call& c) { (void)c;   const Value x_44385 = c.fn->held_()[0]; const Value P15_44400 = c.fn->held_()[1];  Value p_44421 = c[0]; Value n3_44422 = c[1]; 
return ({ const Value t81754 = x_44385; const Value t81755 = element(t81754, (truthy(n3_44422) ? TX(257) : TX(258))); ({ Arr* t81756 = array(1); spread(t81756, ({ Arr* t81757 = array(1); spread(t81757, p_44421); const Value t81757r = call(P15_44400, undefined, t81757->a, uint32_t(t81757->n)); keep(t81757); t81757r; })); const Value t81756r = call(t81755, t81754, t81756->a, uint32_t(t81756->n)); keep(t81756); t81756r; }); });
}
// row6 164636
Value w5482(const Call& c) { (void)c;     Value x_45126 = c[0]; Value L5_45127 = c[1]; Value l_45128 = c[2]; Value e_45129 = c[3]; Value y_45130 = c[4]; Value t83054 = c[5]; if (t83054.undef()) t83054 = Value(object()); const Value t83055 = t83054; needObject(t83055); Value t83056 = get(t83055, NM(2068), SITE(51747)); if (t83056.undef()) t83056 = Value(19.0); Value fz_45131 = t83056; Value t83057 = get(t83055, NM(1268), SITE(51748)); if (t83057.undef()) t83057 = TX(2922); Value grey2_45132 = t83057; Value t83058 = get(t83055, NM(3), SITE(51749)); if (t83058.undef()) t83058 = Value(46.0); Value most2_45133 = t83058; Value out10_45134 = get(t83055, NM(143), SITE(51750)); 
Box* T6_45135 = box(undefined); Value sum5_45136 = undefined; Box* z_45137 = box(undefined); Box* nz_45138 = box(undefined); Box* short2_45139 = box(undefined);
for (Walk t83059(listed({listed({fz_45131, Value(12.0), Value(0.0)}), listed({Value((num(fz_45131) - 2.0)), Value(11.5), Value(0.0)}), listed({Value((num(fz_45131) - 4.0)), Value(11.0), Value(0.0)}), listed({Value((num(fz_45131) - 5.0)), Value(10.5), Value(0.0)}), listed({Value((num(fz_45131) - 3.0)), Value(11.5), Value(1.0)})})); t83059.next();) { Value t_45143 = t83059.now();
{
(void)({ const Value t83060 = t_45143; const Value t83061 = listOf(t83060); z_45137->v = element(t83061, 0.0); nz_45138->v = element(t83061, 1.0); short2_45139->v = element(t83061, 2.0); t83060; });
(void)(T6_45135->v = ({ const Value t83062 = L5_45127; ({ const Value t83063[] = {Value(function(w5483, "", 1, {x_45126, Value(reinterpret_cast<uint64_t>(z_45137), 0), Value(reinterpret_cast<uint64_t>(nz_45138), 0), Value(reinterpret_cast<uint64_t>(short2_45139), 0)}, 2))}; invoke(t83062, NM(16), SITE(51751), t83063, uint32_t(1)); }); }));
(void)(sum5_45136 = ({ const Value t83064 = T6_45135->v; ({ const Value t83065[] = {Value(function(w5484, "", 2, {}, 2)), Value(0.0)}; invoke(t83064, NM(132), SITE(51752), t83065, uint32_t(2)); }); }));
if (({ Value t83067 = ({ Value t83066 = sum5_45136; add(t83066, Value((7.0 * (num(lengthOf(L5_45127, SITE(51753))) - 1.0)))); }); less(t83067, Value((num(e_45129) - num(l_45128))), 2); })) {
break;
}
}
}
double gap3_45140 = (less(lengthOf(L5_45127, SITE(51755)), Value(1.0), 1) ? Jmin(num(most2_45133), ({ double t83069 = ({ double t83068 = (num(e_45129) - num(l_45128)); (t83068 - num(sum5_45136)); }); (t83069 / (num(lengthOf(L5_45127, SITE(51754))) - 1.0)); })) : 0.0);
Box* X_45141 = box(add(l_45128, Value((truthy(out10_45134) ? Jmax(0.0, ({ double t83071 = ({ double t83070 = (num(e_45129) - num(l_45128)); (t83070 - num(sum5_45136)); }); (t83071 - (gap3_45140 * (num(lengthOf(L5_45127, SITE(51756))) - 1.0))); })) : 0.0))));
Value at19_45142 = Value(array());
(void)({ const Value t83072 = L5_45127; ({ const Value t83073[] = {Value(function(w5485, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45135), 0), y_45130, Value(reinterpret_cast<uint64_t>(z_45137), 0), x_45126, Value(reinterpret_cast<uint64_t>(short2_45139), 0), Value(reinterpret_cast<uint64_t>(X_45141), 0), Value(reinterpret_cast<uint64_t>(nz_45138), 0), grey2_45132, at19_45142, Value(gap3_45140)}, 2))}; invoke(t83072, NM(21), SITE(51757), t83073, uint32_t(1)); }); });
return at19_45142;
}
// safety 170967
Value f5652(Value s2_45853, Value c2_45854, Value place9_45855, Box* needs2_45497, Box* par_45496, Value K2_45459, Box* sec7_45495, Box* GEAR2_45463) { 
Value l_45856 = ({ const Value t84635[] = {s2_45853, ({ Obj* t84636 = object(4); copyInto(t84636, c2_45854); t84636->put(NM(495), place9_45855); t84636->put(NM(1844), get(c2_45854, NM(1844), SITE(53319))); t84636->put(NM(2089), Value(array())); Value{t84636}; }), ({ const Value t84637[] = {place9_45855}; call(par_45496->v, undefined, t84637, uint32_t(1)); }), ({ const Value t84638 = K2_45459; ({ const Value t84639[] = {place9_45855}; invoke(t84638, NM(2022), SITE(53320), t84639, uint32_t(1)); }); })}; call(needs2_45497->v, undefined, t84635, uint32_t(4)); });
return (truthy(lengthOf(l_45856, SITE(53323))) ? glue({TX(3224), ({ const Value t84640[] = {({ const Value t84641[] = {place9_45855}; call(par_45496->v, undefined, t84641, uint32_t(1)); })}; call(sec7_45495->v, undefined, t84640, uint32_t(1)); }), TX(3225), ({ const Value t84644 = ({ const Value t84642 = l_45856; ({ const Value t84643[] = {Value(function(w5653, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_45463), 0)}, 2))}; invoke(t84642, NM(16), SITE(53321), t84643, uint32_t(1)); }); }); ({ const Value t84645[] = {TX(2834)}; invoke(t84644, NM(17), SITE(53322), t84645, uint32_t(1)); }); }), TX(2883)}) : TX(2));
}
// rnd4 172454
double f5751(Value s2_46204) { 
(void)({ const double t85395 = double(i32(num(add(get(s2_46204, NM(61), SITE(54091)), Value(1831565813.0)))) | i32(0.0)); set(s2_46204, NM(61), Value(t85395), SITE(54092)); t85395; });
double t_46205 = ({ double t85397 = ({ Value t85396 = get(s2_46204, NM(61), SITE(54093)); double(i32(num(t85396)) ^ i32(double(u32(num(get(s2_46204, NM(61), SITE(54094)))) >> (u32(15.0) & 31)))); }); Jimul(t85397, double(i32(1.0) | i32(num(get(s2_46204, NM(61), SITE(54095)))))); });
(void)(t_46205 = ({ double t85401 = ({ double t85400 = t_46205; (t85400 + ({ double t85399 = ({ double t85398 = t_46205; double(i32(t85398) ^ i32(double(u32(t_46205) >> (u32(7.0) & 31)))); }); Jimul(t85399, double(i32(61.0) | i32(t_46205))); })); }); double(i32(t85401) ^ i32(t_46205)); }));
return (double(u32(({ double t85402 = t_46205; double(i32(t85402) ^ i32(double(u32(t_46205) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// makeCar 172737
Value f5765(Value s2_46253, Value i_46254, Value wear5_46255) { Globals& G = *now_; if (missing(wear5_46255)) wear5_46255 = Value(0.5); 
Value c2_46256 = element(G.CARS6_5718, i_46254); Value car3_46258 = ({ Obj* t85553 = object(19); t85553->put(NM(80), Value(({ const Value t85554 = s2_46253; const double t85556 = num(get(t85554, NM(80), SITE(54222))); const double t85557 = (t85556 + 1.0); set(t85554, NM(80), Value(t85557), SITE(54223)); t85556; }))); t85553->put(NM(495), i_46254); t85553->put(NM(2000), f5766(wear5_46255, s2_46253)); t85553->put(NM(2007), f5766(wear5_46255, s2_46253)); t85553->put(NM(2137), f5766(wear5_46255, s2_46253)); t85553->put(NM(2139), (truthy(get(c2_46256, NM(2136), SITE(54224))) ? f5766(wear5_46255, s2_46253) : Value(100.0))); t85553->put(NM(6), ({ const Value t85558[] = {Value((100.0 - (num(wear5_46255) * num(({ const Value t85559[] = {s2_46253, Value(20.0), Value(60.0)}; call(G.between5_5713, undefined, t85559, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp40_5703, undefined, t85558, uint32_t(3)); })); t85553->put(NM(1844), made(SHAPE(910), {get(c2_46256, NM(484), SITE(54225)), ({ const Value t85560[] = {Value((100.0 - (70.0 * f5751(s2_46253)))), Value(8.0), Value(95.0)}; call(G.clamp40_5703, undefined, t85560, uint32_t(3)); })})); t85553->put(NM(1080), Value(array())); t85553->put(NM(2132), Value(array())); t85553->put(NM(1620), Value(9999.0)); t85553->put(NM(798), Value(object())); t85553->put(NM(2140), Value(1.0)); t85553->put(NM(2059), Value(object())); t85553->put(NM(143), Value(0.0)); t85553->put(NM(2133), null); t85553->put(NM(2089), Value(array())); t85553->put(NM(293), Value(0.0)); copyInto(t85553, (truthy(({ Value t85562; t85562 = ({ const Value t85563 = get(s2_46253, NM(2197), SITE(54226)); if (t85563.none()) goto L85561; get(t85563, NM(49), SITE(54227)); }); L85561: t85562; })) ? made(SHAPE(913), {Value(1.0)}) : Value(object()))); Value{t85553}; });
if (equal(get(c2_46256, NM(83), SITE(54228)), TX(3355))) {
(void)({ const Value t85564 = made(SHAPE(914), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_46258, NM(2059), t85564, SITE(54229)); t85564; });
}
(void)({ const double t85571 = ({ const double t85570 = (Jround((({ double t85569 = ({ Value t85567 = ({ const Value t85566 = element(G.ODO_5792, i_46254); !t85566.none() ? t85566 : Value((9000.0 * num(({ const Value t85565[] = {Value((2026.0 - num(get(c2_46256, NM(678), SITE(54230))))), Value(2.0), Value(18.0)}; call(G.clamp40_5703, undefined, t85565, uint32_t(3)); })))); }); (num(t85567) * (0.65 + (0.7 * num(wear5_46255)))); }); (t85569 * num(({ const Value t85568[] = {s2_46253, Value(0.85), Value(1.15)}; call(G.between5_5713, undefined, t85568, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_46258, NM(1305), Value(t85570), SITE(54231)); t85570; }); set(car3_46258, NM(2149), Value(t85571), SITE(54232)); t85571; });
(void)({ const double t85572 = 0.0; set(car3_46258, NM(2186), Value(t85572), SITE(54233)); t85572; });
for (Walk t85573(({ const Value t85574[] = {s2_46253, ({ const Value t85575[] = {i_46254}; call(G.canHave_5745, undefined, t85575, uint32_t(1)); })}; call(G.shuffle_5715, undefined, t85574, uint32_t(2)); })); t85573.next();) { Value f3_46259 = t85573.now();
if (truthy(({ const bool t85577 = less(lengthOf(get(car3_46258, NM(2132), SITE(54234)), SITE(54235)), Value(3.0), 0); !t85577 ? Value(t85577) : ({ const Value t85576[] = {s2_46253, Value((0.1 + (0.16 * num(wear5_46255))))}; call(G.hit_5714, undefined, t85576, uint32_t(2)); }); }))) {
{
(void)({ const Value t85578 = get(car3_46258, NM(2132), SITE(54236)); ({ const Value t85579[] = {made(SHAPE(836), {f3_46259, Value(false)})}; invoke(t85578, NM(2), SITE(54237), t85579, uint32_t(1)); }); });
if (equal(f3_46259, TX(3024))) {
(void)({ const double t85580 = Jmin(num(get(car3_46258, NM(2137), SITE(54238))), 18.0); set(car3_46258, NM(2137), Value(t85580), SITE(54239)); t85580; });
}
if (equal(f3_46259, TX(1672))) {
(void)({ const double t85581 = Jmin(num(get(car3_46258, NM(2139), SITE(54240))), 24.0); set(car3_46258, NM(2139), Value(t85581), SITE(54241)); t85581; });
}
if (equal(f3_46259, TX(3356))) {
(void)({ const double t85582 = Jmin(num(get(car3_46258, NM(2000), SITE(54242))), 40.0); set(car3_46258, NM(2000), Value(t85582), SITE(54243)); t85582; });
}
}
}
}
for (Walk t85583(listed({TX(1563), TX(3005), TX(3006), TX(2875), TX(120)})); t85583.next();) { Value k_46260 = t85583.now();
(void)({ const double t85584 = Jround(num(element(car3_46258, k_46260))); put(car3_46258, k_46260, Value(t85584)); t85584; });
}
(void)({ Value t85586 = get(car3_46258, NM(1844), SITE(54246)); ({ const double t85585 = Jround(num(get(get(car3_46258, NM(1844), SITE(54244)), NM(12), SITE(54245)))); set(t85586, NM(12), Value(t85585), SITE(54247)); t85585; }); });
(void)({ const Value t85589 = ({ const Value t85587[] = {({ const Value t85588 = get(s2_46253, NM(492), SITE(54248)); truthy(t85588) ? t85588 : Value(1.0); }), i_46254, get(car3_46258, NM(80), SITE(54249))}; call(G.coatFor_5796, undefined, t85587, uint32_t(3)); }); set(car3_46258, NM(1223), t85589, SITE(54250)); t85589; });
return car3_46258;
}
Value w5765(const Call& c) { (void)c;  return Value(f5765(c[0], c[1], c[2])); }
// function 173069
Value w5806(const Call& c) { (void)c;     Value x_46415 = c[0]; 
return element(x_46415, 0.0);
}
// function 174598
Value w5887(const Call& c) { Globals& G = *now_; (void)c;   const Value e_46676 = c.fn->held_()[0];  Value x_46682 = c[0]; Value y_46683 = c[1]; 
return Value(({ Value t87088 = ({ const Value t87086[] = {element(get(e_46676, NM(2334), SITE(55575)), x_46682)}; call(G.isRival_5825, undefined, t87086, uint32_t(1)); }); (num(t87088) - num(({ const Value t87087[] = {element(get(e_46676, NM(2334), SITE(55576)), y_46683)}; call(G.isRival_5825, undefined, t87087, uint32_t(1)); }))); }));
}
// function 175482
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47037 = c.fn->held_()[0];  Value c2_47042 = c[0]; 
return (truthy(get(c2_47042, NM(1131), SITE(57247))) ? ({ const Value t88681[] = {s2_47037, c2_47042}; call(G.guard_5966, undefined, t88681, uint32_t(2)); }) : c2_47042);
}
// function 177443
Value w6110(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47493 = c.fn->held_()[0]; const double v_47492 = num(c.fn->held_()[1]);  Value p2_47499 = c[0]; 
(void)({ const Value t89691 = p2_47499; ({ const Value t89692[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t89691, NM(239), SITE(57905), t89692, uint32_t(3)); }); });
(void)({ const Value t89693[] = {p2_47499, Value(Jmax(0.14, (num(y_47493) - 0.035))), Value((0.4 + (0.4 * v_47492)))}; call(G.jack_2419, undefined, t89693, uint32_t(3)); });
(void)({ const Value t89694[] = {p2_47499, Value(Jmax(0.14, (num(y_47493) - 0.035)))}; call(G.wood3_6046, undefined, t89694, uint32_t(2)); });
return undefined;
}
// function 177853
Value w6154(const Call& c) { (void)c;     Value p2_47666 = c[0]; 
(void)({ const Value t90029 = p2_47666; ({ const Value t90030[] = {TX(4295), TX(4179), TX(4296), Value(0.006)}; invoke(t90029, NM(550), SITE(58081), t90030, uint32_t(4)); }); });
return undefined;
}
// function 177971
Value w6175(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47714 = c[0]; 
return ({ const Value t90204[] = {p2_47714, made(SHAPE(1018), {TX(4359), TX(4360)})}; call(G.under9_6081, undefined, t90204, uint32_t(2)); });
}
// function 178766
Value w6234(const Call& c) { (void)c;   const Value dim15_47899 = c.fn->held_()[0]; const Value D11_47897 = c.fn->held_()[1];  Value p2_47951 = c[0]; 
(void)({ const Value t90765 = p2_47951; ({ const Value t90766[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t90767[] = {get(D11_47897, NM(328), SITE(58488))}; call(dim15_47899, undefined, t90767, uint32_t(1)); })}; invoke(t90765, NM(61), SITE(58489), t90766, uint32_t(5)); }); });
(void)({ const Value t90768 = p2_47951; ({ const Value t90769[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t90770[] = {get(D11_47897, NM(328), SITE(58490))}; call(dim15_47899, undefined, t90770, uint32_t(1)); })}; invoke(t90768, NM(61), SITE(58491), t90769, uint32_t(5)); }); });
return undefined;
}
// function 179682
Value w6317(const Call& c) { (void)c;     Value p3_48161 = c[0]; 
(void)({ const Value t91635 = p3_48161; ({ const Value t91636[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t91635, NM(239), SITE(58909), t91636, uint32_t(3)); }); });
for (Walk t91637(listed({Value(0.03), Value(0.37)})); t91637.next();) { Value a2_48162 = t91637.now();
(void)({ const Value t91638 = p3_48161; ({ const Value t91639[] = {listed({listed({a2_48162, Value(0.0)}), listed({a2_48162, Value(2.28)})}), TX(4612), Value(0.03)}; invoke(t91638, NM(570), SITE(58910), t91639, uint32_t(3)); }); });
}
{ double n3_48163 = 0.0;
for (; (n3_48163 < 8.0); (n3_48163 = (n3_48163 + 1.0))) {
(void)({ const Value t91641 = p3_48161; ({ const Value t91642[] = {Value(0.04), Value((0.2 + (n3_48163 * 0.27))), Value(0.32), Value(0.025), TX(1900)}; invoke(t91641, NM(61), SITE(58911), t91642, uint32_t(5)); }); });
} }
(void)({ const Value t91643 = p3_48161; ({ const Value t91644[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4568), Value(0.0)}; invoke(t91643, NM(61), SITE(58912), t91644, uint32_t(6)); }); });
(void)({ const Value t91645 = p3_48161; ({ const Value t91646[] = {TX(4613), Value(0.2), Value(1.045), Value(0.055), TX(4550)}; invoke(t91645, NM(174), SITE(58913), t91646, uint32_t(5)); }); });
return undefined;
}
// function 181087
Value w6472(const Call& c) { (void)c;     Value p4_48630 = c[0]; 
return f2037(p4_48630, undefined);
}
// on52 181467
Value f6546(double n4_48944, bool one11_48923) { Globals& G = *now_; 
return (one11_48923 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93220[] = {({ Value t93222 = G.STAR2_6256; element(t93222, double(i32(num(({ const Value t93221[] = {Value(n4_48944), Value(0.0), Value(4.0)}; call(G.clamp51_6248, undefined, t93221, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_6255, undefined, t93220, uint32_t(1)); }));
}
// look4 181771
Value f6622(Value c2_49199) { Globals& G = *now_; 
const Value t93662 = c2_49199; needObject(t93662); Value G22_49200 = get(t93662, NM(703), SITE(60149)); Value d_49201 = ({ const Value t93663[] = {G22_49200}; call(G.side7_6258, undefined, t93663, uint32_t(1)); }); double mx_49202 = ({ Value t93665 = ({ const Value t93664[] = {G22_49200}; call(G.lean5_6259, undefined, t93664, uint32_t(1)); }); (num(t93665) - (num(d_49201) * 0.05)); }); bool mix_2_49203 = equal(get(c2_49199, NM(1390), SITE(60150)), TX(2557));
return made(SHAPE(1003), {TX(625), listed({Value((mx_49202 - (num(d_49201) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_49199, NM(425), SITE(60151)), (mix_2_49203 ? TX(2557) : TX(2582))})}), listed({listed({Value(0.06), TX(4816)}), listed({Value(3.63), TX(4811)})}), Value(function(w6623, "at", 1, {c2_49199, Value(mix_2_49203), Value(mx_49202), d_49201, G22_49200}, 0))});
}
Value w6622(const Call& c) { (void)c;  return Value(f6622(c[0])); }
// function 181831
Value w6638(const Call& c) { (void)c;   const Value id_49263 = c.fn->held_()[0]; const Value q2_49267 = c.fn->held_()[1];  Value l_49269 = c[0]; 
return (equal(element(l_49269, 2.0), id_49263) ? listed({element(l_49269, 0.0), element(l_49269, 1.0), q2_49267}) : l_49269);
}
// at19 184124
Value f6670(Value l_49434, Value y_49435) { Globals& G = *now_; 
Value s2_49436 = ({ const Value t94079 = ({ Arr* t94078 = array(1); spread(t94078, l_49434); Value{t94078}; }); ({ const Value t94080[] = {Value(function(w6671, "", 2, {}, 2))}; invoke(t94079, NM(78), SITE(60443), t94080, uint32_t(1)); }); });
{ double n3_49439 = 1.0;
for (; ({ double t94082 = n3_49439; less(Value(t94082), lengthOf(s2_49436, SITE(60444)), 0); }); (n3_49439 = (n3_49439 + 1.0))) {
if (less(element(element(s2_49436, n3_49439), 1.0), y_49435, 3)) {
return ({ const Value t94083[] = {element(element(s2_49436, (n3_49439 - 1.0)), 0.0), element(element(s2_49436, n3_49439), 0.0), Value(({ double t94086 = (num(y_49435) - num(element(element(s2_49436, (n3_49439 - 1.0)), 1.0))); (t94086 / ({ const double t94085 = ({ Value t94084 = element(element(s2_49436, n3_49439), 1.0); (num(t94084) - num(element(element(s2_49436, (n3_49439 - 1.0)), 1.0))); }); truthy(t94085) ? t94085 : 1.0; })); }))}; call(G.mix29_6334, undefined, t94083, uint32_t(3)); });
}
} }
return element(({ const Value t94087 = s2_49436; ({ const Value t94088[] = {Value((-1.0))}; invoke(t94087, NM(81), SITE(60445), t94088, uint32_t(1)); }); }), 0.0);
}
// party 184513
Value f6737(Value c2_49699, Value d_49700) { Globals& G = *now_; 
const Value t94512 = c2_49699; needObject(t94512); Value P15_49701 = get(t94512, NM(876), SITE(60774)); Value G22_49702 = get(t94512, NM(703), SITE(60775)); Value a2_49703 = ({ const Value t94513[] = {P15_49701, Value(2.2)}; call(G.spot6_6369, undefined, t94513, uint32_t(2)); }); double tall2_49704 = (((less(get(G22_49702, NM(2406), SITE(60776)), Value(1.3), 1) || less(get(G22_49702, NM(227), SITE(60777)), Value(1.6), 1)) || equal(get(G22_49702, NM(227), SITE(60778)), Value(true))) ? 0.0 : 1.0); double len3_49705 = 13.8; double A3_49706 = 5.3; double B14_49707 = 8.3; Value table11_49708 = add(a2_49703, Value(0.98)); Value view10_49709 = listed({Value((num(add(add(get(G22_49702, NM(394), SITE(60779)), a2_49703), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(1041), {Value(len3_49705), listed({Value(A3_49706), Value(B14_49707)}), Value(function(w6738, "view", 1, {Value(A3_49706), Value(B14_49707), P15_49701, view10_49709}, 2)), listed({listed({Value(0.6), TX(3158), TX(4902)}), listed({Value(2.2), TX(3160), TX(4909)}), listed({Value((B14_49707 + 0.8)), TX(3159), TX(4910)})}), listed({listed({Value(0.2), TX(4897), Value((-2.0))}), listed({Value((B14_49707 + 0.9)), TX(1657), Value(3.0), Value(0.7), Value((B14_49707 + 3.0))}), listed({Value(11.8), TX(1180), Value(0.0), Value(0.6)})}), Value(function(w6739, "at", 1, {Value(B14_49707), G22_49702, Value(tall2_49704), a2_49703, Value(A3_49706), table11_49708, P15_49701, d_49700}, 0))});
}
// function 190253
Value w6782(const Call& c) { (void)c;     Value p2_49925 = c[0]; 
return ({ const Value t95047 = p2_49925; ({ const Value t95048[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t95049 = p2_49925; ({ const Value t95050[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5027)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5029)})}; invoke(t95049, NM(127), SITE(61206), t95050, uint32_t(7)); }); })}; invoke(t95047, NM(61), SITE(61207), t95048, uint32_t(5)); }); });
}
// hushed 193596
Value f6822() { Globals& G = *now_; 
Value own9_50027 = get(get(G.S43_6761, NM(829), SITE(61588)), NM(484), SITE(61589));
{ Box* n3_50028 = box(Value(1.0));
for (bool t95400 = false;; t95400 = true) { if (t95400) { n3_50028 = box(n3_50028->v); (n3_50028->v = Value((num(n3_50028->v) + 1.0)));
 } if (!less(n3_50028->v, Value(6.0), 0)) break;
(void)({ const Value t95401[] = {Value(function(w6823, "", 0, {own9_50027, Value(reinterpret_cast<uint64_t>(n3_50028), 0)}, 2)), Value((num(n3_50028->v) * 22.0))}; call(global(NM(223), SITE(61590)), undefined, t95401, uint32_t(2)); });
} }
(void)({ const Value t95402[] = {G.sets_8448, Value(140.0)}; call(global(NM(223), SITE(61591)), undefined, t95402, uint32_t(2)); });
return undefined;
}
// screenful 194980
Value f6848() { Globals& G = *now_; 
Value k_50137 = (truthy(call(G.away2_7076, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_6959, undefined, nullptr, uint32_t(0))); Value n3_50138 = (truthy(k_50137) ? element(get(G.S43_6761, NM(233), SITE(61963)), k_50137) : Value(0.0)); Value hands2_50139 = ({ const Value t95776 = get(G.body2_6735, NM(18), SITE(61964)); ({ const Value t95777[] = {TX(5058)}; invoke(t95776, NM(2082), SITE(61965), t95777, uint32_t(1)); }); }); Value see3_50140 = (truthy(({ const bool t95778 = !truthy(k_50137); t95778 ? Value(t95778) : hands2_50139; })) ? Value(0.0) : (equal(n3_50138, Value(3.0)) ? Value(2.0) : get(get(G.S43_6761, NM(2566), SITE(61966)), NM(1090), SITE(61967)))); Value veil4_50141 = ({ const Value t95785 = ({ const Value t95782 = ({ const bool t95779 = ((equal(see3_50140, Value(2.0)) && (equal(n3_50138, Value(1.0)) || equal(n3_50138, Value(2.0)))) && equal(get(get(G.S43_6761, NM(2566), SITE(61968)), NM(2567), SITE(61969)), Value(1.0))); !t95779 ? Value(t95779) : get(G.tallScreen_6976, NM(2568), SITE(61970)); }); !truthy(t95782) ? t95782 : Value(!truthy(({ const Value t95780 = get(G.body2_6735, NM(18), SITE(61971)); ({ const Value t95781[] = {TX(5116)}; invoke(t95780, NM(2082), SITE(61972), t95781, uint32_t(1)); }); }))); }); !truthy(t95785) ? t95785 : Value(!truthy(({ const Value t95783 = get(G.body2_6735, NM(18), SITE(61973)); ({ const Value t95784[] = {TX(5117)}; invoke(t95783, NM(2082), SITE(61974), t95784, uint32_t(1)); }); }))); }); bool bare6_50142 = (equal(see3_50140, Value(2.0)) && !truthy(veil4_50141)); Value more8_50143 = ({ const Value t95789 = ({ const bool t95786 = (!truthy(n3_50138) && bare6_50142); !t95786 ? Value(t95786) : get(G.tallScreen_6976, NM(2568), SITE(61975)); }); !truthy(t95789) ? t95789 : ({ const Value t95787 = get(G.body2_6735, NM(18), SITE(61976)); ({ const Value t95788[] = {TX(5117)}; invoke(t95787, NM(2082), SITE(61977), t95788, uint32_t(1)); }); }); }); Value at19_50144 = add(add(add(add(add(add(add(n3_50138, TX(254)), see3_50140), TX(254)), k_50137), Value(bare6_50142)), veil4_50141), more8_50143);
{
(void)({ const Value t95790 = get(G.body2_6735, NM(18), SITE(61978)); ({ const Value t95791[] = {TX(5118), Value(equal(get(G.S43_6761, NM(495), SITE(61979)), Value(12.0)))}; invoke(t95790, NM(19), SITE(61980), t95791, uint32_t(2)); }); });
if (({ bool t95794 = equal(get(G.S43_6761, NM(495), SITE(61981)), Value(15.0)); !equal(Value(t95794), ({ const Value t95792 = get(G.body2_6735, NM(18), SITE(61982)); ({ const Value t95793[] = {TX(5119)}; invoke(t95792, NM(2082), SITE(61983), t95793, uint32_t(1)); }); })); })) {
{
(void)({ const Value t95795 = get(G.body2_6735, NM(18), SITE(61984)); ({ const Value t95796[] = {TX(5119), Value(equal(get(G.S43_6761, NM(495), SITE(61985)), Value(15.0)))}; invoke(t95795, NM(19), SITE(61986), t95796, uint32_t(2)); }); });
(void)({ Value t95799 = G.tour_7079; ({ const double t95798 = ({ const double t95797 = 0.0; set(G.strip5_6753, NM(1822), Value(t95797), SITE(61987)); t95797; }); set(t95799, NM(1822), Value(t95798), SITE(61988)); t95798; }); });
(void)({ Value t95802 = get(G.mini_6749, NM(103), SITE(61991)); ({ const bool t95801 = ({ const bool t95800 = true; set(get(G.tach_6747, NM(103), SITE(61989)), NM(2569), Value(t95800), SITE(61990)); t95800; }); set(t95802, NM(2569), Value(t95801), SITE(61992)); t95801; }); });
}
}
Value r4_50145 = ({ const bool t95804 = ((less(global(NM(10), SITE(61993)), Value(520.0), 2) && !equal(get(G.S43_6761, NM(603), SITE(61994)), TX(2385))) && !truthy(call(G.away2_7076, undefined, nullptr, uint32_t(0)))); !t95804 ? Value(t95804) : ({ const Value t95803 = hands2_50139; truthy(t95803) ? t95803 : Value((bare6_50142 && less(n3_50138, Value(3.0), 0))); }); });
if (!equal(r4_50145, ({ const Value t95805 = get(G.body2_6735, NM(18), SITE(61995)); ({ const Value t95806[] = {TX(5120)}; invoke(t95805, NM(2082), SITE(61996), t95806, uint32_t(1)); }); }))) {
{
(void)({ const Value t95807 = get(G.body2_6735, NM(18), SITE(61997)); ({ const Value t95808[] = {TX(5120), r4_50145}; invoke(t95807, NM(19), SITE(61998), t95808, uint32_t(2)); }); });
(void)({ Value t95811 = G.tour_7079; ({ const double t95810 = ({ const double t95809 = 0.0; set(G.strip5_6753, NM(1822), Value(t95809), SITE(61999)); t95809; }); set(t95811, NM(1822), Value(t95810), SITE(62000)); t95810; }); });
(void)({ Value t95814 = get(G.mini_6749, NM(103), SITE(62003)); ({ const bool t95813 = ({ const bool t95812 = true; set(get(G.tach_6747, NM(103), SITE(62001)), NM(2569), Value(t95812), SITE(62002)); t95812; }); set(t95814, NM(2569), Value(t95813), SITE(62004)); t95813; }); });
}
}
}
if (equal(get(G.screenful_8464, NM(81), SITE(62005)), at19_50144)) {
return undefined;
}
(void)({ const Value t95815 = at19_50144; set(G.screenful_8464, NM(81), t95815, SITE(62006)); t95815; });
(void)({ const Value t95816 = more8_50143; set(G.HUD_71, NM(147), t95816, SITE(62007)); t95816; });
(void)({ Value t95818 = G.HUD_71; ({ const Value t95817 = (truthy(more8_50143) ? Value(1.0) : n3_50138); set(t95818, NM(551), t95817, SITE(62008)); t95817; }); });
(void)({ Value t95820 = get(G.body2_6735, NM(105), SITE(62010)); ({ const Value t95819 = get(G.HUD_71, NM(551), SITE(62009)); set(t95820, NM(2570), t95819, SITE(62011)); t95819; }); });
(void)({ const Value t95821 = see3_50140; set(get(G.body2_6735, NM(105), SITE(62012)), NM(1439), t95821, SITE(62013)); t95821; });
(void)({ const Value t95822 = get(G.body2_6735, NM(18), SITE(62014)); ({ const Value t95823[] = {TX(1949), Value(bare6_50142)}; invoke(t95822, NM(19), SITE(62015), t95823, uint32_t(2)); }); });
(void)({ const Value t95824 = get(G.body2_6735, NM(18), SITE(62016)); ({ const Value t95825[] = {TX(2594), veil4_50141}; invoke(t95824, NM(19), SITE(62017), t95825, uint32_t(2)); }); });
(void)({ const Value t95826 = get(G.body2_6735, NM(18), SITE(62018)); ({ const Value t95827[] = {TX(5121), get(G.HUD_71, NM(539), SITE(62019))}; invoke(t95826, NM(19), SITE(62020), t95827, uint32_t(2)); }); });
(void)({ const Value t95828 = get(G.body2_6735, NM(18), SITE(62021)); ({ const Value t95829[] = {TX(3015), Value((bare6_50142 && equal(see3_50140, Value(2.0))))}; invoke(t95828, NM(19), SITE(62022), t95829, uint32_t(2)); }); });
(void)({ Value t95832 = get(({ const Value t95830[] = {TX(5122)}; call(G.__6734, undefined, t95830, uint32_t(1)); }), NM(2571), SITE(62023)); ({ const Value t95831 = element(G.MUCH_6958, n3_50138); set(t95832, NM(109), t95831, SITE(62024)); t95831; }); });
(void)({ const Value t95834 = ({ const Value t95833[] = {TX(5122)}; call(G.__6734, undefined, t95833, uint32_t(1)); }); ({ const Value t95835[] = {TX(64), add(TX(5123), element(G.MUCH_6958, n3_50138))}; invoke(t95834, NM(106), SITE(62025), t95835, uint32_t(2)); }); });
(void)({ Value t95838 = G.tour_7079; ({ const double t95837 = ({ const double t95836 = 0.0; set(G.strip5_6753, NM(1822), Value(t95836), SITE(62026)); t95836; }); set(t95838, NM(1822), Value(t95837), SITE(62027)); t95837; }); });
(void)({ Value t95841 = get(G.mini_6749, NM(103), SITE(62030)); ({ const bool t95840 = ({ const bool t95839 = true; set(get(G.tach_6747, NM(103), SITE(62028)), NM(2569), Value(t95839), SITE(62029)); t95839; }); set(t95841, NM(2569), Value(t95840), SITE(62031)); t95840; }); });
return undefined;
}
Value w6848(const Call& c) { (void)c;  return Value(f6848()); }
// still 936
Value w7059(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50790 = c[0]; 
return Value((equal(c2_50790, get(G.C_30, NM(211), SITE(64951))) ? (1.0 - (num(get(G.EYE_113, NM(220), SITE(64950))) * 0.3)) : 1.0));
}
// few 994
Value w7077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50831 = c[0]; 
const Value t98741 = get(self, NM(103), SITE(65028)); needObject(t98741); Value w_50832 = get(t98741, NM(4), SITE(65029)); Value h4_50833 = get(t98741, NM(140), SITE(65030)); Value car3_50834 = get(self, NM(1137), SITE(65031)); Value G22_50835 = ({ const Value t98742[] = {w_50832, h4_50833, get(G.HUD_71, NM(136), SITE(65032))}; call(G.group_96, undefined, t98742, uint32_t(3)); }); Value race2_50836 = get(G.EYE_113, NM(680), SITE(65033)); Value S44_50837 = get(G.HUD_71, NM(1173), SITE(65034)); bool less2_50838 = equal(get(G.HUD_71, NM(551), SITE(65035)), Value(1.0)); Value grey2_50839 = (!truthy(get(G22_50835, NM(145), SITE(65037))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : (truthy(get(G.HUD_71, NM(539), SITE(65036))) ? G.NAME_98 : TX(2922))); double v_50840 = std::fabs(Jround(num(({ const Value t98743 = get(self, NM(989), SITE(65038)); ({ const Value t98744[] = {TX(1811), Value(({ Value t98746 = ({ const Value t98745 = get(t_50831, NM(1991), SITE(65039)); truthy(t98745) ? t98745 : Value(0.0); }); (num(t98746) * num(get(G.U_21, NM(152), SITE(65040)))); })), Value(300.0), Value(0.0)}; invoke(t98743, NM(81), SITE(65041), t98744, uint32_t(4)); }); })))); Value low__50841 = (truthy(get(S44_50837, NM(433), SITE(65044))) ? get(G.C_30, NM(32), SITE(65042)) : get(G.C_30, NM(39), SITE(65043))); Value dry6_50842 = ({ const Value t98748 = race2_50836; !truthy(t98748) ? t98748 : ({ const Value t98747[] = {t_50831, car3_50834}; call(G.thirsty_92, undefined, t98747, uint32_t(2)); }); });
Value Q6_50843 = ({ const bool t98749 = !truthy(race2_50836); !t98749 ? Value(t98749) : get(G.HUD_71, NM(2529), SITE(65045)); }); Value run9_50845 = (truthy(race2_50836) ? ({ const Value t98750[] = {car3_50834, t_50831, get(self, NM(989), SITE(65046))}; call(G.raced_94, undefined, t98750, uint32_t(3)); }) : Value(array())); Value first4_50846 = (truthy(race2_50836) ? run9_50845 : (truthy(Q6_50843) ? ({ const Value t98751 = listed({TX(2897), TX(13)}); ({ const Value t98752[] = {Value(function(w7080, "", 1, {Q6_50843}, 2))}; invoke(t98751, NM(16), SITE(65047), t98752, uint32_t(1)); }); }) : listed({listed({TX(5198), ({ const Value t98753[] = {({ const Value t98754 = get(self, NM(989), SITE(65048)); ({ const Value t98755[] = {TX(54), ({ const Value t98756 = get(t_50831, NM(2585), SITE(65049)); truthy(t98756) ? t98756 : Value(0.0); }), Value(60.0), Value(1.0)}; invoke(t98754, NM(81), SITE(65050), t98755, uint32_t(4)); }); })}; call(G.litres_90, undefined, t98753, uint32_t(1)); }), ({ const Value t98757 = G.U_21; ({ const Value t98758[] = {TX(5326)}; invoke(t98757, NM(91), SITE(65051), t98758, uint32_t(1)); }); }), (truthy(get(S44_50837, NM(1267), SITE(65052))) ? TX(12) : low__50841), TX(2901)}), listed({TX(5450), ({ const Value t98759 = get(S44_50837, NM(2616), SITE(65053)); !t98759.none() ? t98759 : TX(2920); }), get(S44_50837, NM(85), SITE(65054)), low__50841, (truthy(get(S44_50837, NM(282), SITE(65055))) ? TX(5451) : TX(2914))})}))); Value own9_50847 = (truthy(({ const bool t98764 = !truthy(get(G22_50835, NM(145), SITE(65062))); t98764 ? Value(t98764) : race2_50836; })) ? Value(array()) : (less2_50838 ? ({ const Value t98760[] = {car3_50834, t_50831, get(self, NM(989), SITE(65056))}; call(G.ownOf_97, undefined, t98760, uint32_t(3)); }) : ({ const Value t98762 = listed({get(S44_50837, NM(113), SITE(65057)), listed({TX(5452), ({ const Value t98761 = get(S44_50837, NM(502), SITE(65058)); truthy(t98761) ? t98761 : TX(2); }), TX(2), get(G.C_30, NM(39), SITE(65059)), TX(5453)})}); ({ const Value t98763[] = {global(NM(332), SITE(65060))}; invoke(t98762, NM(70), SITE(65061), t98763, uint32_t(1)); }); }))); Value R6_50848 = get(G.HUD_71, NM(617), SITE(65063)); Value gear_50849 = (equal(get(t_50831, NM(38), SITE(65067)), Value((-1.0))) ? (truthy(get(car3_50834, NM(411), SITE(65064))) ? TX(304) : TX(17)) : (!truthy(get(t_50831, NM(38), SITE(65066))) ? TX(18) : Value(toStr(get(t_50831, NM(38), SITE(65065))))));
Value shot2_50850 = (truthy(({ const Value t98766 = get(G.HUD_71, NM(2289), SITE(65068)); !truthy(t98766) ? t98766 : Value(!truthy(race2_50836)); })) ? ({ const Value t98765[] = {t_50831}; call(G.nitrous_84, undefined, t98765, uint32_t(1)); }) : null); Value worn__50851 = ({ const Value t98767 = listed({listed({TX(5454), get(t_50831, NM(2000), SITE(65069))}), listed({TX(5455), get(t_50831, NM(2007), SITE(65070))})}); ({ const Value t98768[] = {Value(function(w7081, "", 1, {}, 2))}; invoke(t98767, NM(70), SITE(65071), t98768, uint32_t(1)); }); }); double full_50852 = Jround((num(({ const Value t98769[] = {({ const Value t98770 = get(S44_50837, NM(280), SITE(65072)); truthy(t98770) ? t98770 : Value(0.0); })}; call(G.clamp_34, undefined, t98769, uint32_t(1)); })) * 60.0)); double pile_50853 = ({ Value t98773 = G.HUD_71; ({ const double t98772 = (truthy(({ const bool t98771 = (!truthy(get(G22_50835, NM(145), SITE(65073))) && less(lengthOf(first4_50846, SITE(65074)), Value(2.0), 1)); !t98771 ? Value(t98771) : lengthOf(worn__50851, SITE(65075)); })) ? 15.0 : 0.0); set(t98773, NM(1870), Value(t98772), SITE(65076)); t98772; }); }); Value sig_50854 = ({ const Value t98783 = listed({first4_50846, shot2_50850, ({ const Value t98776 = Q6_50843; !truthy(t98776) ? t98776 : ({ const Value t98774 = Q6_50843; ({ const Value t98775[] = {Value(function(w7082, "", 1, {}, 2))}; invoke(t98774, NM(16), SITE(65077), t98775, uint32_t(1)); }); }); }), own9_50847, (truthy(({ const Value t98777 = get(G22_50835, NM(145), SITE(65082)); !truthy(t98777) ? t98777 : Value(!truthy(race2_50836)); })) ? listed({get(S44_50837, NM(13), SITE(65078)), get(S44_50837, NM(2666), SITE(65079)), get(S44_50837, NM(700), SITE(65080)), get(S44_50837, NM(219), SITE(65081))}) : TX(2)), (truthy(({ const Value t98779 = get(G22_50835, NM(145), SITE(65089)); !truthy(t98779) ? t98779 : race2_50836; })) ? listed({get(R6_50848, NM(502), SITE(65083)), get(R6_50848, NM(359), SITE(65084)), get(R6_50848, NM(1499), SITE(65085)), get(R6_50848, NM(432), SITE(65086)), (truthy(get(R6_50848, NM(359), SITE(65088))) ? TX(2) : Value(Jround(num(({ const Value t98778 = get(t_50831, NM(2623), SITE(65087)); truthy(t98778) ? t98778 : Value(0.0); })))))}) : TX(2)), (truthy(get(G22_50835, NM(145), SITE(65091))) ? add(gear_50849, (truthy(get(t_50831, NM(2596), SITE(65090))) ? TX(5456) : TX(2))) : TX(2)), ({ const Value t98780 = worn__50851; ({ const Value t98781[] = {Value(function(w7083, "", 1, {}, 2))}; invoke(t98780, NM(16), SITE(65092), t98781, uint32_t(1)); }); }), Value(v_50840), grey2_50839, Value(Jround((num(({ const Value t98782[] = {Value(((num(get(G.EYE_113, NM(36), SITE(65093))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t98782, uint32_t(1)); })) * 5.0))), get(G.U_21, NM(126), SITE(65094)), get(S44_50837, NM(159), SITE(65095)), (truthy(get(S44_50837, NM(1267), SITE(65096))) ? Value(full_50852) : TX(2)), get(G22_50835, NM(145), SITE(65097)), get(G22_50835, NM(7), SITE(65098)), get(G22_50835, NM(550), SITE(65099)), get(G22_50835, NM(101), SITE(65100)), get(G22_50835, NM(2697), SITE(65101)), get(G.HUD_71, NM(551), SITE(65102)), get(get(get(self, NM(103), SITE(65103)), NM(605), SITE(65104)), NM(29), SITE(65105)), get(get(get(self, NM(103), SITE(65106)), NM(605), SITE(65107)), NM(42), SITE(65108)), w_50832, h4_50833}); ({ const Value t98784[] = {TX(254)}; invoke(t98783, NM(17), SITE(65109), t98784, uint32_t(1)); }); });
if ((equal(get(self, NM(2700), SITE(65110)), sig_50854) && !truthy(get(get(self, NM(103), SITE(65111)), NM(2569), SITE(65112))))) {
return undefined;
}
Value x_50855 = ({ const Value t98785 = get(self, NM(103), SITE(65113)); invoke(t98785, NM(1285), SITE(65114), nullptr, uint32_t(0)); });
if (!truthy(x_50855)) {
return undefined;
}
(void)({ const Value t98786 = sig_50854; set(self, NM(2700), t98786, SITE(65115)); t98786; });
(void)({ const bool t98787 = false; set(get(self, NM(103), SITE(65116)), NM(2569), Value(t98787), SITE(65117)); t98787; });
if (truthy(({ const bool t98788 = !truthy(get(G22_50835, NM(145), SITE(65118))); t98788 ? Value(t98788) : get(G.HUD_71, NM(539), SITE(65119)); }))) {
{
(void)({ const Value t98789 = (truthy(get(G22_50835, NM(145), SITE(65120))) ? TX(15) : TX(2070)); set(x_50855, NM(37), t98789, SITE(65121)); t98789; });
(void)({ const double t98790 = (4.0 * num(get(get(self, NM(103), SITE(65122)), NM(550), SITE(65123)))); set(x_50855, NM(25), Value(t98790), SITE(65124)); t98790; });
}
}
Value worn4_50857 = Value(function(w7085, "worn4", 2, {worn__50851, x_50855, grey2_50839, G22_50835, self}, 2));
if (truthy(get(G22_50835, NM(145), SITE(65125)))) {
{
Value f3_50878 = ({ const Value t98791[] = {Value((truthy(race2_50836) ? ({ double t98792 = (num(get(G22_50835, NM(271), SITE(65126))) * 0.4); Jmin(t98792, ((num(get(G22_50835, NM(271), SITE(65127))) - 31.0) / 1.9)); }) : (num(get(G22_50835, NM(271), SITE(65128))) * 0.335))), Value(36.0), Value((truthy(race2_50836) ? 60.0 : 49.0))}; call(G.clamp_34, undefined, t98791, uint32_t(3)); }); double y12_50879 = (num(h4_50833) - (truthy(race2_50836) ? 38.0 : 67.0)); double y2_50880 = (num(h4_50833) - 21.0); double cw_50881 = ((num(w_50832) - num(get(G22_50835, NM(7), SITE(65129)))) / 2.0); double fz_50882 = ((cw_50881 < 62.0) ? 17.0 : 20.0);
(void)({ Value t98794 = ({ const Value t98793[] = {Value((num(f3_50878) * (less(lengthOf(gear_50849, SITE(65130)), Value(1.0), 1) ? 0.58 : 0.84))), Value(600.0)}; call(G.F_31, undefined, t98793, uint32_t(2)); }); f4(x_50855, gear_50849, Value(0.0), Value(y12_50879), t98794, (truthy(get(t_50831, NM(2596), SITE(65132))) ? get(G.C_30, NM(32), SITE(65131)) : grey2_50839), TX(13)); });
(void)f7084(Value((num(f3_50878) * 0.7)), y12_50879, f3_50878, x_50855, v_50840, S44_50837, race2_50836, G22_50835, grey2_50839);
(void)({ const Value t98795[] = {get(G22_50835, NM(7), SITE(65133)), Value((num(h4_50833) - 3.0))}; call(worn4_50857, undefined, t98795, uint32_t(2)); });
if (truthy(race2_50836)) {
{
Value dry__50883 = (truthy(({ const Value t98799 = lengthOf(run9_50845, SITE(65135)); !truthy(t98799) ? t98799 : Value(equal(element(({ const Value t98797 = run9_50845; ({ const Value t98798[] = {Value((-1.0))}; invoke(t98797, NM(81), SITE(65136), t98798, uint32_t(1)); }); }), 0.0), TX(5198))); })) ? ({ const Value t98796 = run9_50845; invoke(t98796, NM(79), SITE(65134), nullptr, uint32_t(0)); }) : null); double y02_50884 = (num(h4_50833) - 68.0); double wide4_50885 = (less2_50838 ? ((cw_50881 < 62.0) ? 18.0 : 23.0) : 30.0); Value more8_50886 = (truthy(get(R6_50848, NM(359), SITE(65137))) ? run9_50845 : Value(array()));
if (truthy(dry__50883)) {
{
while (less(lengthOf(more8_50886, SITE(65138)), Value(1.0), 1)) {
(void)({ const Value t98800 = more8_50886; invoke(t98800, NM(79), SITE(65139), nullptr, uint32_t(0)); });
}
(void)({ const Value t98801 = more8_50886; ({ const Value t98802[] = {dry__50883}; invoke(t98801, NM(2), SITE(65140), t98802, uint32_t(1)); }); });
}
}
if (truthy(get(R6_50848, NM(359), SITE(65141)))) {
{
(void)({ const Value t98803[] = {x_50855, listed({TX(5457), ({ Value t98804 = (truthy(get(R6_50848, NM(1499), SITE(65142))) ? TX(5095) : TX(2973)); add(t98804, get(R6_50848, NM(359), SITE(65143))); }), TX(295), (truthy(get(R6_50848, NM(1499), SITE(65145))) ? get(G.C_30, NM(32), SITE(65144)) : TX(12)), add(TX(2973), (less(lengthOf(get(R6_50848, NM(359), SITE(65147)), SITE(65148)), Value(4.0), 1) ? get(R6_50848, NM(359), SITE(65146)) : TX(5458)))}), get(G22_50835, NM(7), SITE(65149)), Value(y02_50884), Value(wide4_50885), grey2_50839}; call(G.figure_105, undefined, t98803, uint32_t(6)); });
(void)({ const Value t98805[] = {x_50855, listed({TX(5452), get(R6_50848, NM(502), SITE(65150)), TX(2), get(G.C_30, NM(39), SITE(65151)), get(R6_50848, NM(502), SITE(65152))}), get(G22_50835, NM(7), SITE(65153)), Value(y2_50880), Value((less2_50838 ? fz_50882 : 23.0)), grey2_50839}; call(G.figure_105, undefined, t98805, uint32_t(6)); });
}
} else {
{
Value T_2_50887 = element(({ const Value t98806[] = {car3_50834, t_50831, get(self, NM(989), SITE(65154)), Value(1.0)}; call(G.raced_94, undefined, t98806, uint32_t(4)); }), 0.0);
(void)({ const Value t98807 = TX(2846); put(T_2_50887, Value(0.0), t98807); t98807; });
(void)({ const Value t98808[] = {x_50855, T_2_50887, get(G22_50835, NM(7), SITE(65155)), Value(y02_50884), Value(30.0), grey2_50839}; call(G.figure_105, undefined, t98808, uint32_t(6)); });
if (truthy(get(R6_50848, NM(432), SITE(65156)))) {
{
(void)({ const Value t98809[] = {x_50855, TX(5459), get(G22_50835, NM(7), SITE(65157)), Value((y2_50880 - 19.5)), Value(12.0), grey2_50839}; call(G.label_60, undefined, t98809, uint32_t(6)); });
double z_50888 = 19.0;
(void)({ const Value t98811 = ({ const Value t98810[] = {Value(z_50888), Value(600.0)}; call(G.F_31, undefined, t98810, uint32_t(2)); }); set(x_50855, NM(26), t98811, SITE(65158)); t98811; });
while (((z_50888 > 12.0) && ({ Value t98814 = get(({ const Value t98812 = x_50855; ({ const Value t98813[] = {get(R6_50848, NM(432), SITE(65159))}; invoke(t98812, NM(28), SITE(65160), t98813, uint32_t(1)); }); }), NM(29), SITE(65161)); less(t98814, Value(((truthy(dry__50883) ? cw_50881 : (cw_50881 * 2.0)) - 4.0)), 1); }))) {
(void)({ const Value t98816 = ({ const Value t98815[] = {Value((z_50888 = (z_50888 - 1.0))), Value(600.0)}; call(G.F_31, undefined, t98815, uint32_t(2)); }); set(x_50855, NM(26), t98816, SITE(65162)); t98816; });
}
(void)({ const Value t98817 = get(G.C_30, NM(39), SITE(65163)); set(x_50855, NM(27), t98817, SITE(65164)); t98817; });
(void)({ const Value t98818 = TX(13); set(x_50855, NM(31), t98818, SITE(65165)); t98818; });
(void)({ const Value t98819[] = {x_50855, get(R6_50848, NM(432), SITE(65166)), get(G22_50835, NM(7), SITE(65167)), Value(y2_50880)}; call(G.ink_55, undefined, t98819, uint32_t(4)); });
}
}
}
}
(void)({ const Value t98820 = more8_50886; ({ const Value t98821[] = {Value(function(w7087, "", 2, {x_50855, G22_50835, Value(cw_50881), more8_50886, Value(y2_50880), h4_50833, Value(fz_50882), grey2_50839}, 2))}; invoke(t98820, NM(21), SITE(65168), t98821, uint32_t(1)); }); });
}
} else {
if (truthy(Q6_50843)) {
{
(void)({ const Value t98822 = G.HUD_71; ({ const Value t98823[] = {x_50855, Q6_50843, Value(0.0), Value((num(get(G22_50835, NM(271), SITE(65169))) - 6.0)), Value((y2_50880 - 1.0)), made(SHAPE(1266), {Value(23.0), grey2_50839})}; invoke(t98822, NM(747), SITE(65170), t98823, uint32_t(6)); }); });
{
Value c2_50891 = f7078(TX(2897), Q6_50843); double z_50892 = (num(f3_50878) * 0.84);
(void)({ Value t98825 = get(c2_50891, NM(174), SITE(65171)); Value t98826 = get(G22_50835, NM(7), SITE(65172)); Value t98827 = ({ const Value t98824[] = {Value(z_50892), Value(600.0)}; call(G.F_31, undefined, t98824, uint32_t(2)); }); f4(x_50855, t98825, t98826, Value(y12_50879), t98827, get(G.C_30, NM(39), SITE(65173)), TX(13)); });
(void)({ const Value t98828[] = {x_50855, get(c2_50891, NM(126), SITE(65174)), get(G22_50835, NM(7), SITE(65175)), Value(((y12_50879 - (z_50892 * 0.8)) - 3.0)), Value(12.0), grey2_50839}; call(G.label_60, undefined, t98828, uint32_t(6)); });
}
(void)({ const Value t98829 = listed({listed({TX(13), add(get(G22_50835, NM(7), SITE(65176)), Value(cw_50881)), Value(y12_50879)}), listed({TX(2903), get(G22_50835, NM(7), SITE(65177)), Value((y2_50880 - 1.0))}), listed({TX(2906), add(get(G22_50835, NM(7), SITE(65178)), Value(cw_50881)), Value((y2_50880 - 1.0))})}); ({ const Value t98830[] = {Value(function(w7088, "", 1, {x_50855, Value(cw_50881), grey2_50839, Q6_50843}, 2))}; invoke(t98829, NM(21), SITE(65179), t98830, uint32_t(1)); }); });
(void)({ const Value t98831 = G.HUD_71; ({ const Value t98832[] = {x_50855, listed({listed({f7078(TX(2916), Q6_50843)})}), ({ Value t98833 = get(G22_50835, NM(7), SITE(65180)); add(t98833, Value((truthy(lengthOf(worn__50851, SITE(65182))) ? (52.0 * num(lengthOf(worn__50851, SITE(65181)))) : 0.0))); }), w_50832, Value((num(h4_50833) - 3.0)), Value(0.0), grey2_50839, Value(12.0)}; invoke(t98831, NM(210), SITE(65183), t98832, uint32_t(8)); }); });
}
} else {
{
double X_50896 = (truthy(get(S44_50837, NM(13), SITE(65184))) ? 40.0 : 0.0); const Value t98835 = listOf(({ const Value t98834 = get(S44_50837, NM(219), SITE(65185)); truthy(t98834) ? t98834 : listed({TX(2920), TX(2)}); })); Value n__50897 = element(t98835, 0.0); Value u__50898 = element(t98835, 1.0); Value unit5_50899 = ((less2_50838 || less(get(G22_50835, NM(271), SITE(65187)), Value(130.0), 0)) ? ({ const Value t98836 = u__50898; ({ const Value t98837[] = {TX(2036), TX(2)}; invoke(t98836, NM(1654), SITE(65186), t98837, uint32_t(2)); }); }) : u__50898); Value now4_50900 = listed({TX(5460), n__50897, unit5_50899, get(G.C_30, NM(39), SITE(65188)), TX(2901)}); bool tilt2_50901 = (less2_50838 && ((num(get(G22_50835, NM(271), SITE(65189))) - X_50896) > 112.0));
if (truthy(get(S44_50837, NM(13), SITE(65190)))) {
(void)({ const Value t98838[] = {x_50855, Value(16.0), Value((num(h4_50833) - 37.0)), Value(16.0), get(S44_50837, NM(13), SITE(65191)), get(S44_50837, NM(2666), SITE(65192)), get(S44_50837, NM(159), SITE(65193))}; call(G.roundel_103, undefined, t98838, uint32_t(7)); });
}
if (tilt2_50901) {
(void)({ const Value t98839[] = {x_50855, listed({TX(5461), ({ const Value t98840 = get(S44_50837, NM(700), SITE(65194)); truthy(t98840) ? t98840 : TX(10); }), TX(5113), get(G.C_30, NM(39), SITE(65195)), TX(5462)}), Value(X_50896), Value(y2_50880), Value(18.0), grey2_50839}; call(G.figure_105, undefined, t98839, uint32_t(6)); });
}
(void)({ const Value t98841[] = {x_50855, ({ const Value t98842 = shot2_50850; truthy(t98842) ? t98842 : now4_50900; }), Value((X_50896 + (tilt2_50901 ? 46.0 : 0.0))), Value(y2_50880), Value(18.0), grey2_50839}; call(G.figure_105, undefined, t98841, uint32_t(6)); });
(void)({ const Value t98844 = ({ Arr* t98843 = array(2); spread(t98843, first4_50846); spread(t98843, own9_50847); Value{t98843}; }); ({ const Value t98845[] = {Value(function(w7089, "", 2, {x_50855, G22_50835, Value(cw_50881), Value(y2_50880), h4_50833, Value(fz_50882), grey2_50839}, 2))}; invoke(t98844, NM(21), SITE(65196), t98845, uint32_t(1)); }); });
(void)({ Value t98846 = get(G22_50835, NM(7), SITE(65197)); f7086(t98846, (num(h4_50833) - 66.0), (cw_50881 - 10.0), S44_50837, x_50855, full_50852); });
}
}
}
}
} else {
{
double e_50904 = ({ Value t98847 = get(G22_50835, NM(101), SITE(65198)); (num(t98847) - num(get(G22_50835, NM(7), SITE(65199)))); }); double cw_50905 = (truthy(get(G22_50835, NM(2697), SITE(65200))) ? 0.0 : Jmin(62.0, (e_50904 / 2.0))); Value top3_50906 = (less(lengthOf(first4_50846, SITE(65202)), Value(2.0), 1) ? ({ const Value t98848 = first4_50846; invoke(t98848, NM(79), SITE(65201), nullptr, uint32_t(0)); }) : null); double y_50907 = (num(h4_50833) - (truthy(get(G22_50835, NM(2697), SITE(65203))) ? 106.0 : 94.0)); double fz_50908 = (truthy(get(G22_50835, NM(2697), SITE(65205))) ? 15.0 : (truthy(({ const Value t98850 = ({ const Value t98849 = get(S44_50837, NM(282), SITE(65204)); !truthy(t98849) ? t98849 : Value(!truthy(race2_50836)); }); !truthy(t98850) ? t98850 : Value((e_50904 < 112.0)); })) ? 15.5 : 17.5));
(void)({ Value t98851 = get(G22_50835, NM(7), SITE(65206)); double t98852 = (num(h4_50833) - (truthy(get(G22_50835, NM(2697), SITE(65207))) ? 78.0 : 57.0)); f7084(t98851, t98852, Value((truthy(get(G22_50835, NM(2697), SITE(65208))) ? 29.0 : 42.0)), x_50855, v_50840, S44_50837, race2_50836, G22_50835, grey2_50839); });
(void)({ const Value t98853[] = {get(G22_50835, NM(7), SITE(65209)), Value((y_50907 - (truthy(top3_50906) ? 15.0 : 0.0)))}; call(worn4_50857, undefined, t98853, uint32_t(2)); });
if (truthy(top3_50906)) {
{
(void)({ const Value t98854[] = {x_50855, element(top3_50906, 0.0), get(G22_50835, NM(7), SITE(65210)), Value(y_50907), Value(11.5), grey2_50839}; call(G.label_60, undefined, t98854, uint32_t(6)); });
(void)({ Value t98856 = element(top3_50906, 1.0); Value t98857 = add(get(G22_50835, NM(7), SITE(65211)), Value(25.0)); Value t98858 = ({ const Value t98855[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t98855, uint32_t(2)); }); f4(x_50855, t98856, t98857, Value(y_50907), t98858, element(top3_50906, 3.0), TX(13)); });
(void)({ const Value t98860 = ({ const Value t98859[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t98859, uint32_t(2)); }); set(x_50855, NM(26), t98860, SITE(65212)); t98860; });
Value W9_50909 = get(({ const Value t98861 = x_50855; ({ const Value t98862[] = {element(top3_50906, 1.0)}; invoke(t98861, NM(28), SITE(65213), t98862, uint32_t(1)); }); }), NM(29), SITE(65214));
(void)({ const Value t98863[] = {x_50855, element(top3_50906, 2.0), add(add(get(G22_50835, NM(7), SITE(65215)), Value(28.0)), W9_50909), Value(y_50907), Value(11.5), grey2_50839}; call(G.label_60, undefined, t98863, uint32_t(6)); });
}
}
(void)({ const Value t98864 = first4_50846; ({ const Value t98865[] = {Value(function(w7090, "", 2, {x_50855, G22_50835, Value(cw_50905), h4_50833, Q6_50843, Value(fz_50908), grey2_50839}, 2))}; invoke(t98864, NM(21), SITE(65216), t98865, uint32_t(1)); }); });
(void)({ Value t98866 = get(G22_50835, NM(7), SITE(65217)); f7086(t98866, (num(h4_50833) - 15.0), (cw_50905 - 10.0), S44_50837, x_50855, full_50852); });
}
}
(void)({ const Value t98867 = TX(534); set(x_50855, NM(37), t98867, SITE(65218)); t98867; });
(void)({ const double t98868 = 0.0; set(x_50855, NM(25), Value(t98868), SITE(65219)); t98868; });
return undefined;
}
// plot3 1402
Value f7135(Value d_51146, Value ys2_51147, Value c2_51148, double lw_51149, Value dash_51150, Value b_51134, Value X_51128, Value Y_51141) { 
(void)({ const Value t99449 = b_51134; ({ const Value t99450[] = {dash_51150}; invoke(t99449, NM(445), SITE(65724), t99450, uint32_t(1)); }); });
(void)({ const Value t99451 = c2_51148; set(b_51134, NM(289), t99451, SITE(65725)); t99451; });
(void)({ const double t99452 = lw_51149; set(b_51134, NM(290), Value(t99452), SITE(65726)); t99452; });
(void)({ const Value t99453 = TX(225); set(b_51134, NM(303), t99453, SITE(65727)); t99453; });
(void)({ const Value t99454 = b_51134; invoke(t99454, NM(119), SITE(65728), nullptr, uint32_t(0)); });
(void)({ const Value t99455 = get(d_51146, NM(0), SITE(65729)); ({ const Value t99456[] = {Value(function(w7136, "", 2, {b_51134, X_51128, Y_51141, ys2_51147}, 2))}; invoke(t99455, NM(21), SITE(65730), t99456, uint32_t(1)); }); });
(void)({ const Value t99457 = b_51134; invoke(t99457, NM(291), SITE(65731), nullptr, uint32_t(0)); });
(void)({ const Value t99458 = b_51134; ({ const Value t99459[] = {Value(array())}; invoke(t99458, NM(445), SITE(65732), t99459, uint32_t(1)); }); });
return undefined;
}
// back 2515
Value w7232(const Call& c) { (void)c; Value self = c.self;  const Value figured_51229 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2];  Value p_51777 = c[0]; Value S44_51778 = c[1]; Value D11_51779 = c[2]; 
Value W9_51780 = TX(5863); Value G22_51781 = TX(5864); Value st6_51782 = made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t101005 = p_51777; ({ const Value t101006[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t101007 = p_51777; ({ const Value t101008[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5865), TX(5866), TX(1913)}; invoke(t101007, NM(335), SITE(66659), t101008, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101005, NM(581), SITE(66660), t101006, uint32_t(5)); }); });
(void)({ const Value t101009 = p_51777; ({ const Value t101010[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5522), TX(5517), Value(1.2)}; invoke(t101009, NM(581), SITE(66661), t101010, uint32_t(5)); }); });
for (Walk t101011(listed({get(self, NM(207), SITE(66662)), get(self, NM(329), SITE(66663)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t101011.next();) { const Value t101012 = listOf(t101011.now()); Value x_51789 = element(t101012, 0.0); Value y_51790 = element(t101012, 1.0); Value r5_51791 = element(t101012, 2.0);
{
(void)({ const Value t101013 = p_51777; ({ const Value t101014[] = {x_51789, y_51790, add(r5_51791, Value(4.0)), TX(5517)}; invoke(t101013, NM(349), SITE(66664), t101014, uint32_t(4)); }); });
(void)({ const Value t101015 = p_51777; ({ const Value t101016[] = {x_51789, y_51790, add(r5_51791, Value(3.0)), Value(1.6), TX(5867)}; invoke(t101015, NM(48), SITE(66665), t101016, uint32_t(5)); }); });
(void)({ const Value t101017 = p_51777; ({ const Value t101018[] = {x_51789, y_51790, add(r5_51791, Value(1.0)), TX(676), TX(5623)}; invoke(t101017, NM(914), SITE(66666), t101018, uint32_t(5)); }); });
}
}
(void)({ const Value t101019 = p_51777; ({ const Value t101020[] = {S44_51778, Value(65.0), made(SHAPE(1295), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W9_51780, G22_51781, W9_51780}), TX(5868)})}; invoke(t101019, NM(2733), SITE(66667), t101020, uint32_t(3)); }); });
(void)({ const Value t101021 = p_51777; ({ const Value t101022[] = {S44_51778, get(S44_51778, NM(24), SITE(66668)), get(S44_51778, NM(130), SITE(66669)), Value(65.5), Value(4.0), TX(5869)}; invoke(t101021, NM(1112), SITE(66670), t101022, uint32_t(6)); }); });
(void)({ const Value t101023 = p_51777; ({ const Value t101024[] = {S44_51778, Value(47.0), Value(13.0), W9_51780, made(SHAPE(1296), {st6_51782, TX(5870)})}; invoke(t101023, NM(2734), SITE(66671), t101024, uint32_t(5)); }); });
(void)({ const Value t101025 = p_51777; ({ const Value t101026[] = {add(TX(5781), get(S44_51778, NM(2735), SITE(66672))), Value(0.0), Value(14.0), Value(7.0), G22_51781, made(SHAPE(1299), {Value(46.0)})}; invoke(t101025, NM(440), SITE(66673), t101026, uint32_t(6)); }); });
const Value t101027 = listOf(get(self, NM(329), SITE(66674))); Value a2_51783 = element(t101027, 0.0); Value b_51784 = element(t101027, 1.0); Value r4_51785 = element(t101027, 2.0);
(void)({ const Value t101028[] = {p_51777, a2_51783, b_51784, r4_51785, Value(400.0), made(SHAPE(1323), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st6_51782, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_51229, undefined, t101028, uint32_t(6)); });
(void)({ const Value t101029 = p_51777; ({ const Value t101030[] = {get(U2_51210, NM(126), SITE(66675)), a2_51783, Value((num(b_51784) - 13.0)), Value(6.6), G22_51781}; invoke(t101029, NM(440), SITE(66676), t101030, uint32_t(5)); }); });
const Value t101031 = listOf(get(self, NM(207), SITE(66677))); Value l_51786 = element(t101031, 0.0); Value m3_51787 = element(t101031, 1.0); Value q2_51788 = element(t101031, 2.0);
(void)({ const Value t101032 = listed({listed({TX(5495), TX(1387), TX(2089), Value((-148.0)), Value(76.0)}), listed({TX(5491), TX(2091), TX(1827), Value((-38.0)), Value(76.0)}), listed({TX(4146), TX(10), TX(5504), Value(72.0), Value(76.0)})}); ({ const Value t101033[] = {Value(function(w7233, "", 2, {clk2_51199, p_51777, W9_51780, l_51786, q2_51788, m3_51787, G22_51781}, 2))}; invoke(t101032, NM(21), SITE(66678), t101033, uint32_t(1)); }); });
for (Walk t101034(listed({Value((-1.0)), Value(1.0)})); t101034.next();) { Value s2_51804 = t101034.now();
{ double i_51805 = 0.0;
for (; (i_51805 < 3.0); (i_51805 = (i_51805 + 1.0))) {
{
double x_51806 = (num(s2_51804) * 178.0); double y_51807 = (14.0 + (i_51805 * 19.0));
(void)({ const Value t101036 = p_51777; ({ const Value t101037[] = {Value(x_51806), Value(y_51807), Value(4.6), TX(5871)}; invoke(t101036, NM(349), SITE(66679), t101037, uint32_t(4)); }); });
(void)({ const Value t101038 = p_51777; ({ const Value t101039[] = {Value(x_51806), Value(y_51807), Value(3.0), TX(5867)}; invoke(t101038, NM(349), SITE(66680), t101039, uint32_t(4)); }); });
(void)({ const Value t101040 = p_51777; ({ const Value t101041[] = {TX(5872), Value(2.6), Value(x_51806), Value(y_51807), Value((x_51806 + (num(s2_51804) * 3.0))), Value((y_51807 - 7.0))}; invoke(t101040, NM(49), SITE(66681), t101041, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// max 2569
Value w7237(const Call& c) { (void)c;      
return Value(10000.0);
}
// live 2744
Value w7251(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51203 = c.fn->held_()[0]; const Value volt2_51207 = c.fn->held_()[1]; const Value water5_51204 = c.fn->held_()[2]; const Value fuel2_51205 = c.fn->held_()[3]; const Value clk2_51199 = c.fn->held_()[4]; const Value clamp64_51201 = c.fn->held_()[5]; const Value SANS3_51213 = c.fn->held_()[6]; const Value TOP17_51221 = c.fn->held_()[7]; const Value bodyOf3_51211 = c.fn->held_()[8]; const Value U2_51210 = c.fn->held_()[9];  Value p_51925 = c[0]; Value S44_51926 = c[1]; Value D11_51927 = c[2]; Value v_51928 = c[3]; 
Value t_51929 = get(v_51928, NM(174), SITE(66864)); Value N8_51930 = TX(5933); Value hub2_51931 = TX(5934);
(void)({ const Value t101362 = listed({({ const Value t101358[] = {t_51929}; call(oilT2_51203, undefined, t101358, uint32_t(1)); }), ({ const Value t101359[] = {t_51929}; call(volt2_51207, undefined, t101359, uint32_t(1)); }), ({ const Value t101360[] = {t_51929}; call(water5_51204, undefined, t101360, uint32_t(1)); }), ({ const Value t101361[] = {t_51929, D11_51927}; call(fuel2_51205, undefined, t101361, uint32_t(2)); })}); ({ const Value t101363[] = {Value(function(w7252, "", 2, {p_51925, clk2_51199, clamp64_51201, N8_51930, hub2_51931, self}, 2))}; invoke(t101362, NM(21), SITE(66865), t101363, uint32_t(1)); }); });
(void)({ const Value t101364 = p_51925; ({ const Value t101365[] = {get(v_51928, NM(38), SITE(66866)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t101366 = v_51928; ({ const Value t101367[] = {TX(5933), TX(5935)}; invoke(t101366, NM(190), SITE(66867), t101367, uint32_t(2)); }); }), ({ Obj* t101368 = object(2); copyInto(t101368, SANS3_51213); t101368->put(NM(1960), Value(14.0)); Value{t101368}; })}; invoke(t101364, NM(2732), SITE(66868), t101365, uint32_t(6)); }); });
(void)({ const Value t101369 = p_51925; ({ const Value t101370[] = {get(v_51928, NM(1110), SITE(66869)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t101371 = v_51928; ({ const Value t101372[] = {TX(5933), TX(5935)}; invoke(t101371, NM(190), SITE(66870), t101372, uint32_t(2)); }); }), ({ Obj* t101373 = object(2); copyInto(t101373, SANS3_51213); t101373->put(NM(1960), Value(32.0)); Value{t101373}; })}; invoke(t101369, NM(2732), SITE(66871), t101370, uint32_t(6)); }); });
for (Walk t101374(listed({listed({Value(66.0), ({ const Value t101376[] = {Value(((-128.0) + (254.0 * num(f7153(v_51928, f7149(D11_51927, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t101376, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t101377 = p_51925; ({ const Value t101378[] = {S44_51926, get(v_51928, NM(0), SITE(66872))}; invoke(t101377, NM(1502), SITE(66873), t101378, uint32_t(2)); }); })})})); t101374.next();) { const Value t101375 = listOf(t101374.now()); Value X_51937 = element(t101375, 0.0); Value w_51938 = element(t101375, 1.0);
{
(void)({ const Value t101379 = p_51925; ({ const Value t101380[] = {X_51937, Value(6.0), w_51938, TX(5566), Value(48.0), Value(3.0), N8_51930, Value(0.0)}; invoke(t101379, NM(1512), SITE(66874), t101380, uint32_t(8)); }); });
(void)({ const Value t101381 = p_51925; ({ const Value t101382[] = {X_51937, Value(6.0), Value(7.4), hub2_51931}; invoke(t101381, NM(349), SITE(66875), t101382, uint32_t(4)); }); });
(void)({ const Value t101383 = p_51925; ({ const Value t101384[] = {X_51937, Value(6.0), Value(7.4), Value(1.0), TX(5936)}; invoke(t101383, NM(48), SITE(66876), t101384, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3391
Value w7309(const Call& c) { (void)c;   const Value clk2_51199 = c.fn->held_()[0]; const Value p_52330 = c.fn->held_()[1]; const Value W9_52333 = c.fn->held_()[2]; const Value dim15_52335 = c.fn->held_()[3];  const Value t102372 = listOf(c[0]); Value X_52345 = element(t102372, 0.0); Value y_52346 = element(t102372, 1.0); Value i_52347 = c[1]; 
{ double k_52348 = 0.0;
for (; (k_52348 <= 4.0); (k_52348 = (k_52348 + 1.0))) {
{
Value w_52349 = ({ const Value t102374[] = {Value(((-52.0) + (k_52348 * 26.0)))}; call(clk2_51199, undefined, t102374, uint32_t(1)); }); double c2_52350 = std::cos(num(w_52349)); double s2_52351 = std::sin(num(w_52349));
(void)({ const Value t102375 = p_52330; ({ const Value t102376[] = {((truthy(i_52347) ? (k_52348 == 0.0) : (k_52348 == 4.0)) ? TX(6081) : W9_52333), Value((truthy(Jmod(k_52348, 2.0)) ? 1.0 : 2.0)), add(X_52345, Value((c2_52350 * 24.0))), add(add(y_52346, Value(5.0)), Value((s2_52351 * 24.0))), add(X_52345, Value((c2_52350 * 18.5))), add(add(y_52346, Value(5.0)), Value((s2_52351 * 18.5)))}; invoke(t102375, NM(49), SITE(67439), t102376, uint32_t(6)); }); });
}
} }
(void)({ const Value t102377 = p_52330; ({ const Value t102378[] = {(truthy(i_52347) ? TX(5491) : TX(5494)), X_52345, add(y_52346, Value(17.0)), Value(6.0), dim15_52335}; invoke(t102377, NM(440), SITE(67440), t102378, uint32_t(5)); }); });
return undefined;
}
// volt 5013
Value w7437(const Call& c) { (void)c;     Value t_53096 = c[0]; 
return Value((truthy(get(t_53096, NM(2532), SITE(68364))) ? 0.72 : (truthy(get(t_53096, NM(449), SITE(68363))) ? 0.52 : 0.0)));
}
// function 6374
Value w7545(const Call& c) { (void)c;   const double top3_53667 = num(c.fn->held_()[0]);  Value q2_53671 = c[0]; 
return Value(((top3_53667 / num(q2_53671)) <= 6.5));
}
// T 6535
Value w7568(const Call& c) { (void)c;     Value f3_53756 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_53756))));
}
// function 6959
Value w7614(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_53940 = c[0]; 
return Value(({ Value t106670 = get(e_53940, NM(80), SITE(70222)); equal(t106670, get(self, NM(814), SITE(70223))); }));
}
// look7 8757
Value w7821(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_54925 = c.fn->held_()[0]; const Value s2_54926 = c.fn->held_()[1]; const Value t_54915 = c.fn->held_()[2]; Box* look7_54927 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_54928 = Value(true);
{ try {
(void)(done2_54928 = ({ const Value t108999 = ({ const Value t108995 = g_54925; invoke(t108995, NM(2835), SITE(72568), nullptr, uint32_t(0)); }); truthy(t108999) ? t108999 : Value(({ Value t108998 = ({ const Value t108996 = g_54925; ({ const Value t108997[] = {s2_54926, get(g_54925, NM(2825), SITE(72569))}; invoke(t108996, NM(2826), SITE(72570), t108997, uint32_t(2)); }); }); equal(t108998, get(g_54925, NM(2827), SITE(72571))); })); }));
}
 catch (Thrown& t108994) { (void)t108994; 
} }
double d_54929 = (num(call(G.now_242, undefined, nullptr, uint32_t(0))) - num(t_54915));
if (truthy(({ const Value t109000 = done2_54928; truthy(t109000) ? t109000 : Value((d_54929 > 120.0)); }))) {
{
(void)({ const bool t109001 = false; set(self, NM(968), Value(t109001), SITE(72572)); t109001; });
(void)({ const Value t109002 = get(self, NM(2795), SITE(72573)); ({ const Value t109003[] = {Value(d_54929)}; invoke(t109002, NM(2), SITE(72574), t109003, uint32_t(1)); }); });
{ try {
(void)({ const Value t109005 = g_54925; ({ const Value t109006[] = {s2_54926}; invoke(t109005, NM(2828), SITE(72575), t109006, uint32_t(1)); }); });
}
 catch (Thrown& t109004) { (void)t109004; 
} }
}
} else {
(void)({ const Value t109007[] = {look7_54927->v, Value(1.0)}; call(global(NM(223), SITE(72576)), undefined, t109007, uint32_t(2)); });
}
return undefined;
}
// darkRed 10634
Value w7977(const Call& c) { (void)c;     Value b_55761 = c[0]; 
return Value((((less(element(b_55761, 0.0), Value(124.0), 0) && less(element(b_55761, 0.0), Value(34.0), 1)) && ({ Value t110647 = element(b_55761, 0.0); less(t110647, Value((num(element(b_55761, 1.0)) * 1.8)), 1); })) && ({ Value t110648 = element(b_55761, 0.0); less(t110648, Value((num(element(b_55761, 2.0)) * 1.4)), 1); })));
}
// function 11065
Value w8031(const Call& c) { (void)c;   const double N8_55997 = num(c.fn->held_()[0]); const Value w_55992 = c.fn->held_()[1]; const Value y_55991 = c.fn->held_()[2]; const Value up6_55993 = c.fn->held_()[3];  Value __56003 = c[0]; Value i_56004 = c[1]; 
return f8030((((num(i_56004) / N8_55997) * 2.0) - 1.0), w_55992, y_55991, up6_55993);
}
// shade 11083
Value w8036(const Call& c) { (void)c;     Value P15_56019 = c[0]; Value d_56020 = c[1]; Value y02_56021 = c[2]; Value y12_56022 = c[3]; 
return ({ const Value t110946 = P15_56019; ({ const Value t110947[] = {d_56020, y02_56021, y12_56022, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t110946, NM(127), SITE(73880), t110947, uint32_t(4)); }); });
}
// nose 13712
Value w8255(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56570 = c[0]; 
(void)f127(P15_56570, 0.0);
(void)({ const Value t113691[] = {P15_56570, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t113691, uint32_t(3)); });
(void)({ const Value t113692 = P15_56570; ({ const Value t113693[] = {({ const Value t113694[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113694, uint32_t(4)); }), TX(119)}; invoke(t113692, NM(129), SITE(74662), t113693, uint32_t(2)); }); });
return undefined;
}
// first 14211
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56647 = c[0]; Value back6_56648 = c[1]; 
if (!truthy(back6_56648)) {
{
Value v_56649 = ({ const Value t114097[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_444, undefined, t114097, uint32_t(6)); });
(void)({ const Value t114098 = P15_56647; ({ const Value t114099[] = {v_56649, TX(116)}; invoke(t114098, NM(116), SITE(74792), t114099, uint32_t(2)); }); });
(void)({ const Value t114100 = P15_56647; ({ const Value t114101[] = {v_56649, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.25)}), listed({Value(0.75), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t114100, NM(127), SITE(74793), t114101, uint32_t(4)); }); });
(void)({ const Value t114102 = P15_56647; ({ const Value t114103[] = {v_56649, Value(0.8), TX(70), Value(0.6)}; invoke(t114102, NM(117), SITE(74794), t114103, uint32_t(4)); }); });
}
}
return undefined;
}
// first 14677
Value w8328(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56752 = c[0]; Value back6_56753 = c[1]; 
if (!truthy(back6_56753)) {
(void)f138(P15_56752, 92.0, 88.0, 46.0, undefined);
} else {
(void)f138(P15_56752, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t114585 = P15_56752; ({ const Value t114586[] = {({ const Value t114587[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx3_445, undefined, t114587, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t114585, NM(116), SITE(74939), t114586, uint32_t(2)); }); });
(void)({ const Value t114588 = P15_56752; ({ const Value t114589[] = {({ const Value t114590[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx3_445, undefined, t114590, uint32_t(4)); }), TX(119)}; invoke(t114588, NM(129), SITE(74940), t114589, uint32_t(2)); }); });
(void)({ const Value t114591 = P15_56752; ({ const Value t114592[] = {({ const Value t114593[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx3_445, undefined, t114593, uint32_t(5)); }), TX(119)}; invoke(t114591, NM(116), SITE(74941), t114592, uint32_t(2)); }); });
(void)({ const Value t114594 = P15_56752; ({ const Value t114595[] = {({ const Value t114596[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114596, uint32_t(5)); }), TX(149)}; invoke(t114594, NM(116), SITE(74942), t114595, uint32_t(2)); }); });
(void)({ const Value t114597 = P15_56752; ({ const Value t114598[] = {({ const Value t114599[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114599, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t114597, NM(127), SITE(74943), t114598, uint32_t(4)); }); });
return undefined;
}
// front 15245
Value w8362(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56871 = c[0]; 
const Value t115396 = ({ const Value t115395[] = {P15_56871}; call(G.clad_554, undefined, t115395, uint32_t(1)); }); needObject(t115396); Value sk_56872 = get(t115396, NM(2876), SITE(75263)); Value jac_56873 = get(t115396, NM(406), SITE(75264)); Value legs_56874 = get(t115396, NM(407), SITE(75265)); Value helm_56875 = get(t115396, NM(281), SITE(75266));
(void)({ const Value t115397[] = {P15_56871, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_56872, Value(7.4), sk_56872}; call(G.arm_550, undefined, t115397, uint32_t(7)); });
(void)({ const Value t115398[] = {P15_56871, Value(74.0), Value(132.0), Value(16.0), Value(21.0), jac_56873}; call(G.trunk_551, undefined, t115398, uint32_t(6)); });
if (!truthy(get(get(P15_56871, NM(171), SITE(75267)), NM(172), SITE(75268)))) {
{
(void)({ const Value t115399 = P15_56871; ({ const Value t115400[] = {TX(7199), Value(10.4), jac_56873, Value(1.0)}; invoke(t115399, NM(128), SITE(75269), t115400, uint32_t(4)); }); });
(void)({ const Value t115401 = P15_56871; ({ const Value t115402[] = {TX(7200), Value(0.7), TX(70), Value(0.5)}; invoke(t115401, NM(117), SITE(75270), t115402, uint32_t(4)); }); });
}
}
(void)({ const Value t115403[] = {P15_56871, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), legs_56874, Value(13.0)}; call(G.leg_549, undefined, t115403, uint32_t(6)); });
(void)({ const Value t115404[] = {P15_56871, Value(22.0), Value(11.0)}; call(G.tyre_546, undefined, t115404, uint32_t(3)); });
Value s2_56876 = ({ const Value t115405[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_444, undefined, t115405, uint32_t(8)); });
(void)({ const Value t115406 = P15_56871; ({ const Value t115407[] = {s2_56876, TX(120)}; invoke(t115406, NM(116), SITE(75271), t115407, uint32_t(2)); }); });
(void)({ const Value t115408 = P15_56871; ({ const Value t115409[] = {s2_56876, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115408, NM(127), SITE(75272), t115409, uint32_t(4)); }); });
(void)({ const Value t115410 = P15_56871; ({ const Value t115411[] = {s2_56876, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.7), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t115410, NM(131), SITE(75273), t115411, uint32_t(4)); }); });
(void)({ const Value t115412 = P15_56871; ({ const Value t115413[] = {s2_56876, Value(0.6), TX(123), Value(0.7)}; invoke(t115412, NM(117), SITE(75274), t115413, uint32_t(4)); }); });
(void)({ const Value t115414 = P15_56871; ({ const Value t115415[] = {({ const Value t115416[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t115416, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115414, NM(116), SITE(75275), t115415, uint32_t(3)); }); });
(void)({ const Value t115417 = P15_56871; ({ const Value t115418[] = {({ const Value t115419[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t115419, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t115417, NM(129), SITE(75276), t115418, uint32_t(3)); }); });
Value f3_56877 = TX(7201);
(void)({ const Value t115420 = P15_56871; ({ const Value t115421[] = {f3_56877, TX(120)}; invoke(t115420, NM(116), SITE(75277), t115421, uint32_t(2)); }); });
(void)({ const Value t115422 = P15_56871; ({ const Value t115423[] = {f3_56877, Value(0.5), TX(123), Value(0.7)}; invoke(t115422, NM(117), SITE(75278), t115423, uint32_t(4)); }); });
(void)({ const Value t115424 = P15_56871; ({ const Value t115425[] = {TX(7202), Value(2.6), TX(128), Value(1.0)}; invoke(t115424, NM(128), SITE(75279), t115425, uint32_t(4)); }); });
(void)({ const Value t115426[] = {P15_56871, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115426, uint32_t(4)); });
Value h4_56878 = ({ const Value t115427[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_444, undefined, t115427, uint32_t(4)); });
(void)({ const Value t115428 = P15_56871; ({ const Value t115429[] = {h4_56878, TX(120)}; invoke(t115428, NM(116), SITE(75280), t115429, uint32_t(2)); }); });
(void)({ const Value t115430 = P15_56871; ({ const Value t115431[] = {h4_56878, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115430, NM(127), SITE(75281), t115431, uint32_t(4)); }); });
(void)({ const Value t115432 = P15_56871; ({ const Value t115433[] = {h4_56878, Value(0.5), TX(123), Value(0.7)}; invoke(t115432, NM(117), SITE(75282), t115433, uint32_t(4)); }); });
(void)({ const Value t115434 = P15_56871; ({ const Value t115435[] = {({ const Value t115436[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115436, uint32_t(3)); }), TX(116)}; invoke(t115434, NM(116), SITE(75283), t115435, uint32_t(2)); }); });
(void)({ const Value t115437 = P15_56871; ({ const Value t115438[] = {({ const Value t115439[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115439, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t115437, NM(117), SITE(75284), t115438, uint32_t(4)); }); });
(void)({ const Value t115440 = P15_56871; ({ const Value t115441[] = {TX(117), glue({TX(7203)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t115440, NM(133), SITE(75285), t115441, uint32_t(3)); }); });
(void)({ const Value t115442 = P15_56871; ({ const Value t115443[] = {TX(143), ({ const Value t115444[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov3_446, undefined, t115444, uint32_t(4)); })}; invoke(t115442, NM(133), SITE(75286), t115443, uint32_t(2)); }); });
(void)({ const Value t115445[] = {P15_56871, Value(145.0), Value(1.0), sk_56872, helm_56875}; call(G.head_555, undefined, t115445, uint32_t(5)); });
(void)f78(P15_56871, get(get(P15_56871, NM(171), SITE(75287)), NM(1950), SITE(75288)), TX(132));
return undefined;
}
// function 17196
Value w8487(const Call& c) { (void)c;   const Value k_57303 = c.fn->held_()[0];  Value t_57305 = c[0]; 
const Value t118542 = listOf(({ const Value t118540 = ({ const Value t118538 = t_57305; ({ const Value t118539[] = {TX(1)}; invoke(t118538, NM(20), SITE(76301), t118539, uint32_t(1)); }); }); ({ const Value t118541[] = {global(NM(305), SITE(76302))}; invoke(t118540, NM(16), SITE(76303), t118541, uint32_t(1)); }); })); Value a2_57306 = element(t118542, 0.0); Value b_57307 = element(t118542, 1.0);
return glue({Value((num(a2_57306) * num(k_57303))), TX(1), b_57307});
}
// over 19770
Value w8567(const Call& c) { (void)c;     Value l_57772 = c[0]; 
Value p_57773 = construct(global(NM(274), SITE(77281)), nullptr, uint32_t(0));
for (Walk t121146(l_57772); t121146.next();) { Value q2_57774 = t121146.now();
(void)({ const Value t121147 = p_57773; ({ const Value t121148[] = {q2_57774}; invoke(t121147, NM(379), SITE(77282), t121148, uint32_t(1)); }); });
}
return p_57773;
}
// spoke2 25477
Value w8716(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58206 = c[0]; const Value t122008 = listOf(c[1]); const Value t122009 = listOf(element(t122008, 0.0)); Value a2_58207 = element(t122009, 0.0); Value b_58208 = element(t122009, 1.0); const Value t122010 = listOf(element(t122008, 1.0)); Value c2_58209 = element(t122010, 0.0); Value d_58210 = element(t122010, 1.0); Value w_58211 = c[2]; Value v_58212 = c[3]; Value col_58213 = c[4]; 
double l_58214 = ({ double t122011 = (num(c2_58209) - num(a2_58207)); Jhypot(t122011, (num(d_58210) - num(b_58208))); }); double x_58215 = (((-(num(d_58210) - num(b_58208))) / l_58214) / 2.0); double y_58216 = (((num(c2_58209) - num(a2_58207)) / l_58214) / 2.0); Value q2_58217 = glue({TX(89), ({ const Value t122012[] = {add(a2_58207, Value((x_58215 * num(w_58211))))}; call(G.R_733, undefined, t122012, uint32_t(1)); }), TX(1), ({ const Value t122013[] = {add(b_58208, Value((y_58216 * num(w_58211))))}; call(G.R_733, undefined, t122013, uint32_t(1)); }), TX(69), ({ const Value t122014[] = {add(c2_58209, Value((x_58215 * num(v_58212))))}; call(G.R_733, undefined, t122014, uint32_t(1)); }), TX(1), ({ const Value t122015[] = {add(d_58210, Value((y_58216 * num(v_58212))))}; call(G.R_733, undefined, t122015, uint32_t(1)); }), TX(69), ({ const Value t122016[] = {Value((num(c2_58209) - (x_58215 * num(v_58212))))}; call(G.R_733, undefined, t122016, uint32_t(1)); }), TX(1), ({ const Value t122017[] = {Value((num(d_58210) - (y_58216 * num(v_58212))))}; call(G.R_733, undefined, t122017, uint32_t(1)); }), TX(69), ({ const Value t122018[] = {Value((num(a2_58207) - (x_58215 * num(w_58211))))}; call(G.R_733, undefined, t122018, uint32_t(1)); }), TX(1), ({ const Value t122019[] = {Value((num(b_58208) - (y_58216 * num(w_58211))))}; call(G.R_733, undefined, t122019, uint32_t(1)); }), TX(91)});
(void)({ const Value t122020 = P15_58206; ({ const Value t122021[] = {q2_58217, col_58213}; invoke(t122020, NM(116), SITE(77738), t122021, uint32_t(2)); }); });
(void)({ const Value t122022 = P15_58206; ({ const Value t122023[] = {q2_58217, Value(0.3), TX(70), Value(0.5)}; invoke(t122022, NM(117), SITE(77739), t122023, uint32_t(4)); }); });
return undefined;
}
// front 26240
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58374 = c[0]; 
(void)({ const Value t123619 = P15_58374; ({ const Value t123620[] = {({ const Value t123621[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123621, uint32_t(4)); }), TX(70)}; invoke(t123619, NM(116), SITE(78275), t123620, uint32_t(2)); }); });
(void)({ const Value t123622 = P15_58374; ({ const Value t123623[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t123622, NM(150), SITE(78276), t123623, uint32_t(3)); }); });
(void)({ const Value t123624[] = {P15_58374, ({ const Value t123625[] = {G.E57f_764}; call(G.half_737, undefined, t123625, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint_744, undefined, t123624, uint32_t(6)); });
(void)({ const Value t123626[] = {P15_58374, ({ const Value t123627[] = {TX(8476)}; call(G.half_737, undefined, t123627, uint32_t(1)); }), ({ const Value t123628[] = {TX(8477)}; call(G.half_737, undefined, t123628, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane2_746, undefined, t123626, uint32_t(5)); });
(void)({ const Value t123629 = P15_58374; ({ const Value t123630[] = {({ const Value t123631[] = {TX(8478)}; call(G.run2_740, undefined, t123631, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123629, NM(117), SITE(78277), t123630, uint32_t(4)); }); });
(void)({ const Value t123632 = P15_58374; ({ const Value t123633[] = {({ const Value t123634[] = {TX(8479)}; call(G.run2_740, undefined, t123634, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123632, NM(117), SITE(78278), t123633, uint32_t(4)); }); });
Value b_58375 = ({ const Value t123635[] = {TX(8480)}; call(G.half_737, undefined, t123635, uint32_t(1)); });
(void)({ const Value t123636 = P15_58374; ({ const Value t123637[] = {b_58375, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t123636, NM(127), SITE(78279), t123637, uint32_t(4)); }); });
(void)({ const Value t123638 = P15_58374; ({ const Value t123639[] = {({ const Value t123640[] = {TX(8481)}; call(G.run2_740, undefined, t123640, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123638, NM(128), SITE(78280), t123639, uint32_t(4)); }); });
(void)({ const Value t123641 = P15_58374; ({ const Value t123642[] = {({ const Value t123643[] = {TX(8482)}; call(G.run2_740, undefined, t123643, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123641, NM(128), SITE(78281), t123642, uint32_t(4)); }); });
(void)({ const Value t123644 = P15_58374; ({ const Value t123645[] = {({ const Value t123646[] = {TX(8483)}; call(G.shut_739, undefined, t123646, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t123644, NM(135), SITE(78282), t123645, uint32_t(4)); }); });
(void)({ const Value t123647 = P15_58374; ({ const Value t123648[] = {({ const Value t123649[] = {TX(8484)}; call(G.half_737, undefined, t123649, uint32_t(1)); }), TX(70)}; invoke(t123647, NM(116), SITE(78283), t123648, uint32_t(2)); }); });
for (Walk t123650(listed({Value(57.6), Value(61.6)})); t123650.next();) { Value y_58377 = t123650.now();
(void)({ const Value t123651 = P15_58374; ({ const Value t123652[] = {({ const Value t123653[] = {glue({TX(8485), y_58377, TX(8486), y_58377, TX(8486), add(y_58377, Value(2.6)), TX(8487), add(y_58377, Value(2.6)), TX(253)})}; call(G.half_737, undefined, t123653, uint32_t(1)); }), y_58377, add(y_58377, Value(2.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t123651, NM(127), SITE(78284), t123652, uint32_t(4)); }); });
}
(void)({ const Value t123654 = P15_58374; ({ const Value t123655[] = {({ const Value t123656[] = {TX(8488)}; call(G.half_737, undefined, t123656, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t123654, NM(127), SITE(78285), t123655, uint32_t(4)); }); });
Value L5_58376 = TX(8489);
(void)({ const Value t123657 = P15_58374; ({ const Value t123658[] = {({ const Value t123659[] = {TX(8490)}; call(G.shut_739, undefined, t123659, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123657, NM(129), SITE(78286), t123658, uint32_t(3)); }); });
(void)({ const Value t123660 = P15_58374; ({ const Value t123661[] = {TX(117), ({ const Value t123662[] = {L5_58376}; call(G.shut_739, undefined, t123662, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t123660, NM(133), SITE(78287), t123661, uint32_t(3)); }); });
(void)({ const Value t123663 = P15_58374; ({ const Value t123664[] = {({ const Value t123665[] = {L5_58376}; call(G.shut_739, undefined, t123665, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t123663, NM(135), SITE(78288), t123664, uint32_t(4)); }); });
(void)({ const Value t123666 = P15_58374; ({ const Value t123667[] = {({ const Value t123668[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov4_741, undefined, t123668, uint32_t(3)); }), Value(0.4), TX(119), Value(0.45)}; invoke(t123666, NM(128), SITE(78289), t123667, uint32_t(4)); }); });
(void)({ const Value t123669 = P15_58374; ({ const Value t123670[] = {({ const Value t123671[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov4_741, undefined, t123671, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t123669, NM(129), SITE(78290), t123670, uint32_t(3)); }); });
(void)({ const Value t123672 = P15_58374; ({ const Value t123673[] = {({ const Value t123674[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov4_741, undefined, t123674, uint32_t(3)); }), Value(0.4), TX(119), Value(0.35)}; invoke(t123672, NM(128), SITE(78291), t123673, uint32_t(4)); }); });
for (Walk t123675(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t123675.next();) { Value x_58378 = t123675.now();
(void)({ const Value t123676 = P15_58374; ({ const Value t123677[] = {glue({TX(89), x_58378, TX(8491)}), Value(0.25), TX(119), Value(0.4)}; invoke(t123676, NM(128), SITE(78292), t123677, uint32_t(4)); }); });
}
(void)({ const Value t123678 = P15_58374; ({ const Value t123679[] = {({ const Value t123680[] = {TX(8492)}; call(G.shut_739, undefined, t123680, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t123678, NM(129), SITE(78293), t123679, uint32_t(2)); }); });
(void)({ const Value t123681 = P15_58374; ({ const Value t123682[] = {({ const Value t123683[] = {TX(8493)}; call(G.half_737, undefined, t123683, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t123681, NM(127), SITE(78294), t123682, uint32_t(4)); }); });
(void)({ const Value t123684 = P15_58374; ({ const Value t123685[] = {({ const Value t123686[] = {TX(8494)}; call(G.arch_738, undefined, t123686, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123684, NM(117), SITE(78295), t123685, uint32_t(4)); }); });
(void)({ const Value t123687 = P15_58374; ({ const Value t123688[] = {({ const Value t123689[] = {TX(8495)}; call(G.arch_738, undefined, t123689, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t123687, NM(117), SITE(78296), t123688, uint32_t(4)); }); });
(void)({ const Value t123690 = P15_58374; ({ const Value t123691[] = {({ const Value t123692[] = {TX(8496)}; call(G.shut_739, undefined, t123692, uint32_t(1)); }), TX(70)}; invoke(t123690, NM(129), SITE(78297), t123691, uint32_t(2)); }); });
(void)({ const Value t123693 = P15_58374; ({ const Value t123694[] = {TX(143), ({ const Value t123695[] = {TX(8497)}; call(G.shut_739, undefined, t123695, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t123693, NM(133), SITE(78298), t123694, uint32_t(3)); }); });
(void)({ const Value t123696 = P15_58374; ({ const Value t123697[] = {({ const Value t123698[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov4_741, undefined, t123698, uint32_t(3)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t123696, NM(128), SITE(78299), t123697, uint32_t(4)); }); });
(void)({ const Value t123699 = P15_58374; ({ const Value t123700[] = {({ const Value t123701[] = {TX(8498)}; call(G.half_737, undefined, t123701, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t123699, NM(127), SITE(78300), t123700, uint32_t(4)); }); });
(void)({ const Value t123702 = P15_58374; ({ const Value t123703[] = {({ const Value t123704[] = {TX(8499)}; call(G.shut_739, undefined, t123704, uint32_t(1)); }), TX(281)}; invoke(t123702, NM(129), SITE(78301), t123703, uint32_t(2)); }); });
for (Walk t123705(listed({Value(27.0), Value(30.0)})); t123705.next();) { Value y_58379 = t123705.now();
(void)({ const Value t123706 = P15_58374; ({ const Value t123707[] = {glue({TX(6924), y_58379, TX(8500)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t123706, NM(117), SITE(78302), t123707, uint32_t(4)); }); });
}
(void)({ const Value t123708 = P15_58374; ({ const Value t123709[] = {({ const Value t123710[] = {TX(8501)}; call(G.half_737, undefined, t123710, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t123708, NM(127), SITE(78303), t123709, uint32_t(4)); }); });
(void)({ const Value t123711 = P15_58374; ({ const Value t123712[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t123711, NM(136), SITE(78304), t123712, uint32_t(4)); }); });
(void)({ const Value t123713 = P15_58374; ({ const Value t123714[] = {({ const Value t123715[] = {TX(8502)}; call(G.run2_740, undefined, t123715, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123713, NM(128), SITE(78305), t123714, uint32_t(4)); }); });
return undefined;
}
// bonnet 26280
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58380 = c[0]; 
Value b_58381 = ({ const Value t123716[] = {TX(8503)}; call(G.shut_739, undefined, t123716, uint32_t(1)); });
(void)({ const Value t123717 = P15_58380; ({ const Value t123718[] = {b_58381, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123717, NM(127), SITE(78306), t123718, uint32_t(4)); }); });
(void)({ const Value t123719 = P15_58380; ({ const Value t123720[] = {({ const Value t123721[] = {TX(8504)}; call(G.run2_740, undefined, t123721, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123719, NM(117), SITE(78307), t123720, uint32_t(4)); }); });
(void)({ const Value t123722 = P15_58380; ({ const Value t123723[] = {({ const Value t123724[] = {TX(8505)}; call(G.run2_740, undefined, t123724, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123722, NM(117), SITE(78308), t123723, uint32_t(4)); }); });
(void)({ const Value t123725 = P15_58380; ({ const Value t123726[] = {({ const Value t123727[] = {TX(8506)}; call(G.run2_740, undefined, t123727, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t123725, NM(117), SITE(78309), t123726, uint32_t(4)); }); });
(void)({ const Value t123728 = P15_58380; ({ const Value t123729[] = {({ const Value t123730[] = {TX(8507)}; call(G.run2_740, undefined, t123730, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t123728, NM(117), SITE(78310), t123729, uint32_t(4)); }); });
return undefined;
}
// bonnet 28741
Value w8866(const Call& c) { (void)c;     Value P15_58918 = c[0]; 
(void)({ const Value t127354 = P15_58918; ({ const Value t127355[] = {TX(9154), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127354, NM(127), SITE(79611), t127355, uint32_t(4)); }); });
(void)({ const Value t127356 = P15_58918; ({ const Value t127357[] = {TX(9155), Value(0.4), TX(123), Value(0.6)}; invoke(t127356, NM(117), SITE(79612), t127357, uint32_t(4)); }); });
return undefined;
}
// dash 30572
Value w8955(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59380 = c[0]; 
Value red_59381 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_59382 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t130577[] = {P15_59380, TX(9814), Value((-29.0)), Value((-23.4)), red_59381, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid2_849, undefined, t130577, uint32_t(6)); });
(void)({ const Value t130578 = P15_59380; ({ const Value t130579[] = {TX(9815), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_59382, Value(0.9)}), listed({Value(1.0), lo_59382, Value(0.25)})})}; invoke(t130578, NM(127), SITE(80870), t130579, uint32_t(4)); }); });
(void)({ const Value t130580 = P15_59380; ({ const Value t130581[] = {TX(9816), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t130580, NM(117), SITE(80871), t130581, uint32_t(4)); }); });
Value b_59383 = TX(9817);
(void)({ const Value t130582 = P15_59380; ({ const Value t130583[] = {b_59383, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t130582, NM(116), SITE(80872), t130583, uint32_t(2)); }); });
(void)({ const Value t130584 = P15_59380; ({ const Value t130585[] = {b_59383, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t130584, NM(127), SITE(80873), t130585, uint32_t(4)); }); });
(void)({ const Value t130586 = P15_59380; ({ const Value t130587[] = {b_59383, Value(0.5), TX(70), Value(0.9)}; invoke(t130586, NM(117), SITE(80874), t130587, uint32_t(4)); }); });

(void)f8956((-39.0), (-22.0), (-29.4), (-18.6), P15_59380);
(void)f8956((-39.0), (-22.0), (-40.4), (-29.8), P15_59380);
(void)f8956(17.0, 34.4, (-29.4), (-18.6), P15_59380);
(void)f8956(17.0, 35.4, (-40.4), (-29.8), P15_59380);
{ double i_59389 = 0.0;
for (; (i_59389 < 4.0); (i_59389 = (i_59389 + 1.0))) {
{
(void)({ const Value t130589 = P15_59380; ({ const Value t130590[] = {({ const Value t130591[] = {Value((19.0 + (i_59389 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_837, undefined, t130591, uint32_t(5)); }), TX(70)}; invoke(t130589, NM(116), SITE(80875), t130590, uint32_t(2)); }); });
(void)({ const Value t130592 = P15_59380; ({ const Value t130593[] = {({ const Value t130594[] = {Value((20.0 + (i_59389 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130594, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t130592, NM(116), SITE(80876), t130593, uint32_t(2)); }); });
}
} }
(void)({ const Value t130595[] = {P15_59380, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130595, uint32_t(6)); });
(void)({ const Value t130596[] = {P15_59380, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130596, uint32_t(6)); });
(void)({ const Value t130597 = P15_59380; ({ const Value t130598[] = {({ const Value t130599[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130599, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t130597, NM(116), SITE(80877), t130598, uint32_t(2)); }); });
(void)({ const Value t130600 = P15_59380; ({ const Value t130601[] = {({ const Value t130602[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130602, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t130600, NM(127), SITE(80878), t130601, uint32_t(4)); }); });
(void)({ const Value t130603[] = {P15_59380, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_846, undefined, t130603, uint32_t(6)); });
(void)({ const Value t130604[] = {P15_59380, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror2_850, undefined, t130604, uint32_t(5)); });
return undefined;
}
// T6 31644
Value f9003(double d_59688) { 
return glue({TX(89), Value((14.4 - d_59688)), TX(1), Value((77.0 + d_59688)), TX(124), Value((13.8 - d_59688)), TX(1), Value(74.6), TX(67), Value((13.8 - d_59688)), TX(1), Value(72.6), TX(67), Value((14.4 - d_59688)), TX(1), Value((71.6 - d_59688)), TX(10144), Value((71.4 - d_59688)), TX(10145), Value((71.2 - d_59688)), TX(10146), Value((69.6 - d_59688)), TX(10139), Value((69.4 - d_59688)), TX(69), Value((79.6 + d_59688)), TX(1), Value((69.6 - d_59688)), TX(124), Value((80.8 + d_59688)), TX(10147), Value((81.4 + d_59688)), TX(9259), Value((81.2 + d_59688)), TX(1), Value((77.4 + d_59688)), TX(9279), Value((78.0 + d_59688)), TX(10148), Value((78.0 + d_59688)), TX(477), Value((77.2 + d_59688)), TX(10149), Value((77.1 + d_59688)), TX(91)});
}
// rear 31821
Value w9011(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59731 = c[0]; 
Value D11_59732 = ({ const Value t132577[] = {G.B37_873}; call(G.sym_803, undefined, t132577, uint32_t(1)); });
(void)({ const Value t132578 = P15_59731; ({ const Value t132579[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t132578, NM(150), SITE(81656), t132579, uint32_t(3)); }); });
(void)({ const Value t132580[] = {P15_59731, Value(118.0), Value(14.0), Value(30.0)}; call(G.under2_809, undefined, t132580, uint32_t(4)); });
Value X_59733 = TX(10201);
(void)({ const Value t132581 = P15_59731; ({ const Value t132582[] = {X_59733, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(129)})})}; invoke(t132581, NM(127), SITE(81657), t132582, uint32_t(4)); }); });
(void)({ const Value t132583 = P15_59731; ({ const Value t132584[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t132583, NM(153), SITE(81658), t132584, uint32_t(5)); }); });
(void)({ const Value t132585 = P15_59731; ({ const Value t132586[] = {D11_59732}; invoke(t132585, NM(116), SITE(81659), t132586, uint32_t(1)); }); });
(void)({ const Value t132587[] = {P15_59731, D11_59732, Value(83.2), Value(30.0), Value(133.0)}; call(G.round6_807, undefined, t132587, uint32_t(5)); });
if (!truthy(get(get(P15_59731, NM(171), SITE(81660)), NM(1185), SITE(81661)))) {
(void)({ const Value t132588 = P15_59731; ({ const Value t132589[] = {TX(10202), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t132588, NM(129), SITE(81662), t132589, uint32_t(3)); }); });
}
if (!truthy(get(get(P15_59731, NM(171), SITE(81663)), NM(1185), SITE(81664)))) {
{
Value V5_59739 = TX(10203);
(void)({ const Value t132590 = P15_59731; ({ const Value t132591[] = {V5_59739, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t132590, NM(129), SITE(81665), t132591, uint32_t(2)); }); });
for (Walk t132592(listed({Value(87.0), Value(89.6), Value(92.2)})); t132592.next();) { Value y_59740 = t132592.now();
(void)({ const Value t132593 = P15_59731; ({ const Value t132594[] = {glue({TX(10204), y_59740, TX(69), Value((69.4 - ((num(y_59740) - 87.0) * 0.56))), TX(1), y_59740}), Value(0.5), TX(70), Value(0.9)}; invoke(t132593, NM(128), SITE(81666), t132594, uint32_t(4)); }); });
}
(void)({ const Value t132595 = P15_59731; ({ const Value t132596[] = {V5_59739, Value(0.35), TX(123), Value(0.7)}; invoke(t132595, NM(128), SITE(81667), t132596, uint32_t(4)); }); });
}
}
(void)({ const Value t132597 = P15_59731; ({ const Value t132598[] = {TX(10205), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(281), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t132597, NM(135), SITE(81668), t132598, uint32_t(4)); }); });
(void)({ const Value t132599 = P15_59731; ({ const Value t132600[] = {TX(10206), Value(0.5), TX(123), Value(0.8)}; invoke(t132599, NM(128), SITE(81669), t132600, uint32_t(4)); }); });
(void)({ const Value t132601 = P15_59731; ({ const Value t132602[] = {TX(10207), Value(0.5), TX(123), Value(0.7)}; invoke(t132601, NM(117), SITE(81670), t132602, uint32_t(4)); }); });
Value W9_59734 = TX(10208);
(void)({ const Value t132603[] = {P15_59731, W9_59734, TX(10209), Value(100.0), Value(125.0)}; call(G.pane3_810, undefined, t132603, uint32_t(5)); });
(void)({ const Value t132604 = P15_59731; ({ const Value t132605[] = {W9_59734, Value(0.5), TX(119), Value(0.8)}; invoke(t132604, NM(117), SITE(81671), t132605, uint32_t(4)); }); });
{ double y_59741 = 103.0;
for (; (y_59741 < 124.0); (void)(y_59741 = (y_59741 + 3.0))) {
(void)({ const Value t132607 = P15_59731; ({ const Value t132608[] = {glue({TX(10210), Value(y_59741), TX(125), Value((y_59741 + 1.4)), TX(10211), Value(y_59741)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t132607, NM(117), SITE(81672), t132608, uint32_t(4)); }); });
} }
Value L5_59735 = TX(10212);
(void)({ const Value t132609 = P15_59731; ({ const Value t132610[] = {L5_59735, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132609, NM(127), SITE(81673), t132610, uint32_t(4)); }); });
(void)({ const Value t132611 = P15_59731; ({ const Value t132612[] = {TX(10213), Value(0.35), TX(113), Value(0.7)}; invoke(t132611, NM(117), SITE(81674), t132612, uint32_t(4)); }); });
(void)({ const Value t132613 = P15_59731; ({ const Value t132614[] = {TX(10214), Value(0.55), TX(123), Value(0.85)}; invoke(t132613, NM(117), SITE(81675), t132614, uint32_t(4)); }); });
(void)({ const Value t132615 = P15_59731; ({ const Value t132616[] = {({ const Value t132617[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_805, undefined, t132617, uint32_t(4)); }), TX(152)}; invoke(t132615, NM(116), SITE(81676), t132616, uint32_t(2)); }); });
(void)({ const Value t132618 = P15_59731; ({ const Value t132619[] = {({ const Value t132620[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_805, undefined, t132620, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t132618, NM(116), SITE(81677), t132619, uint32_t(2)); }); });
(void)({ const Value t132621 = P15_59731; ({ const Value t132622[] = {({ const Value t132623[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132623, uint32_t(3)); }), TX(70)}; invoke(t132621, NM(116), SITE(81678), t132622, uint32_t(2)); }); });
(void)({ const Value t132624 = P15_59731; ({ const Value t132625[] = {({ const Value t132626[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132626, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132624, NM(117), SITE(81679), t132625, uint32_t(4)); }); });
(void)({ const Value t132627 = P15_59731; ({ const Value t132628[] = {({ const Value t132629[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box5_806, undefined, t132629, uint32_t(5)); }), TX(152), Value(0.9)}; invoke(t132627, NM(116), SITE(81680), t132628, uint32_t(3)); }); });
(void)({ const Value t132630 = P15_59731; ({ const Value t132631[] = {({ const Value t132632[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box5_806, undefined, t132632, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t132630, NM(116), SITE(81681), t132631, uint32_t(2)); }); });
(void)({ const Value t132633 = P15_59731; ({ const Value t132634[] = {TX(10215), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t132633, NM(127), SITE(81682), t132634, uint32_t(4)); }); });
Value R6_59736 = TX(10216);
(void)({ const Value t132635 = P15_59731; ({ const Value t132636[] = {R6_59736, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.7), TX(281), Value(0.26)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t132635, NM(127), SITE(81683), t132636, uint32_t(4)); }); });
(void)({ const Value t132637 = P15_59731; ({ const Value t132638[] = {TX(10217), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t132637, NM(135), SITE(81684), t132638, uint32_t(4)); }); });
(void)({ const Value t132639 = P15_59731; ({ const Value t132640[] = {R6_59736, Value(0.35), TX(123), Value(0.5)}; invoke(t132639, NM(117), SITE(81685), t132640, uint32_t(4)); }); });
(void)({ const Value t132641 = P15_59731; ({ const Value t132642[] = {({ const Value t132643[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t132643, uint32_t(5)); }), TX(70)}; invoke(t132641, NM(116), SITE(81686), t132642, uint32_t(2)); }); });
Value T6_59737 = TX(10218);
(void)({ const Value t132644 = P15_59731; ({ const Value t132645[] = {T6_59737, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t132644, NM(129), SITE(81687), t132645, uint32_t(2)); }); });
(void)({ const Value t132646 = P15_59731; ({ const Value t132647[] = {T6_59737, Value(0.4), TX(123), Value(0.8)}; invoke(t132646, NM(128), SITE(81688), t132647, uint32_t(4)); }); });
(void)({ const Value t132648 = P15_59731; ({ const Value t132649[] = {TX(60), TX(10219), listed({Value(132.0), Value(18.0), Value(22.0)})}; invoke(t132648, NM(133), SITE(81689), t132649, uint32_t(3)); }); });
(void)({ const Value t132650 = P15_59731; ({ const Value t132651[] = {TX(10220), listed({Value(150.0), Value(26.0), Value(28.0)}), Value(0.8)}; invoke(t132650, NM(129), SITE(81690), t132651, uint32_t(3)); }); });
for (Walk t132652(listed({Value(44.8), Value(57.6)})); t132652.next();) { Value x_59742 = t132652.now();
(void)({ const Value t132653 = P15_59731; ({ const Value t132654[] = {glue({TX(89), x_59742, TX(10221), x_59742, TX(10222)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t132653, NM(128), SITE(81691), t132654, uint32_t(4)); }); });
}
{ double y_59743 = 70.0;
for (; (y_59743 < 78.0); (void)(y_59743 = (y_59743 + 1.3))) {
(void)({ const Value t132656 = P15_59731; ({ const Value t132657[] = {glue({TX(10223), Value(y_59743), TX(69), Value((70.0 - (Jmax(0.0, (y_59743 - 70.0)) * 0.95))), TX(1), Value(y_59743)}), Value(0.2), TX(70), Value(0.35)}; invoke(t132656, NM(128), SITE(81692), t132657, uint32_t(4)); }); });
} }
(void)({ const Value t132658 = P15_59731; ({ const Value t132659[] = {TX(143), TX(10224), listed({Value(204.0), Value(92.0), Value(26.0)})}; invoke(t132658, NM(133), SITE(81693), t132659, uint32_t(3)); }); });
(void)({ const Value t132660 = P15_59731; ({ const Value t132661[] = {TX(144), TX(10225), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t132660, NM(133), SITE(81694), t132661, uint32_t(3)); }); });
(void)({ const Value t132662 = P15_59731; ({ const Value t132663[] = {TX(10226), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.24)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t132662, NM(135), SITE(81695), t132663, uint32_t(4)); }); });
(void)({ const Value t132664 = P15_59731; ({ const Value t132665[] = {TX(10227), Value(0.7), TX(70), Value(0.9)}; invoke(t132664, NM(128), SITE(81696), t132665, uint32_t(4)); }); });
(void)({ const Value t132666 = P15_59731; ({ const Value t132667[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t132666, NM(136), SITE(81697), t132667, uint32_t(4)); }); });
(void)({ const Value t132668 = P15_59731; ({ const Value t132669[] = {TX(10228), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t132668, NM(127), SITE(81698), t132669, uint32_t(4)); }); });
Value U2_59738 = ({ const Value t132670[] = {TX(10229)}; call(G.sym_803, undefined, t132670, uint32_t(1)); });
(void)({ const Value t132671 = P15_59731; ({ const Value t132672[] = {U2_59738, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t132671, NM(116), SITE(81699), t132672, uint32_t(2)); }); });
(void)({ const Value t132673 = P15_59731; ({ const Value t132674[] = {U2_59738, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.3), TX(70), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t132673, NM(127), SITE(81700), t132674, uint32_t(4)); }); });
(void)({ const Value t132675 = P15_59731; ({ const Value t132676[] = {TX(10230), Value(0.5), TX(70), Value(0.9)}; invoke(t132675, NM(117), SITE(81701), t132676, uint32_t(4)); }); });
(void)({ const Value t132677 = P15_59731; ({ const Value t132678[] = {TX(10231), Value(0.4), TX(152), Value(0.55)}; invoke(t132677, NM(117), SITE(81702), t132678, uint32_t(4)); }); });
(void)({ const Value t132679 = P15_59731; ({ const Value t132680[] = {TX(10232), Value(0.9), TX(70), Value(0.95)}; invoke(t132679, NM(117), SITE(81703), t132680, uint32_t(4)); }); });
(void)({ const Value t132681 = P15_59731; ({ const Value t132682[] = {TX(10233), Value(0.4), TX(129), Value(0.8)}; invoke(t132681, NM(117), SITE(81704), t132682, uint32_t(4)); }); });
(void)({ const Value t132683 = P15_59731; ({ const Value t132684[] = {TX(10234), TX(70), Value(0.45)}; invoke(t132683, NM(129), SITE(81705), t132684, uint32_t(3)); }); });
(void)({ const Value t132685 = P15_59731; ({ const Value t132686[] = {TX(10235), Value(0.35), TX(129), Value(0.55)}; invoke(t132685, NM(128), SITE(81706), t132686, uint32_t(4)); }); });
(void)({ const Value t132687 = P15_59731; ({ const Value t132688[] = {U2_59738, Value(0.35), TX(123), Value(0.8)}; invoke(t132687, NM(117), SITE(81707), t132688, uint32_t(4)); }); });
(void)({ const Value t132689 = P15_59731; ({ const Value t132690[] = {({ const Value t132691[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t132691, uint32_t(5)); }), TX(70)}; invoke(t132689, NM(129), SITE(81708), t132690, uint32_t(2)); }); });
return undefined;
}
// rgb5 34450
Value w9102(const Call& c) { (void)c;     Value h4_60377 = c[0]; 
return ({ const Value t137480 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t137481[] = {Value(function(w9103, "", 1, {h4_60377}, 2))}; invoke(t137480, NM(16), SITE(83456), t137481, uint32_t(1)); }); });
}
// top 35655
Value w9214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61026 = c[0]; 
const Value t139592 = listOf(get(self, NM(49), SITE(84056))); Value a2_61027 = element(t139592, 0.0); Value b_61028 = element(t139592, 1.0); Value c2_61029 = element(t139592, 2.0);
if ((({ Value t139593 = element(b_61028, 0.0); (num(t139593) - num(element(a2_61027, 0.0))); }) < 1.0)) {
return ({ const Value t139594[] = {element(b_61028, 1.0), element(c2_61029, 1.0), Value(({ double t139596 = (num(u_61026) - num(element(b_61028, 0.0))); (t139596 / ({ Value t139595 = element(c2_61029, 0.0); (num(t139595) - num(element(b_61028, 0.0))); })); }))}; call(G.mix5_947, undefined, t139594, uint32_t(3)); });
}
return (less(u_61026, element(b_61028, 0.0), 0) ? ({ const Value t139597[] = {element(a2_61027, 1.0), element(b_61028, 1.0), Value(({ double t139599 = (num(u_61026) - num(element(a2_61027, 0.0))); (t139599 / ({ Value t139598 = element(b_61028, 0.0); (num(t139598) - num(element(a2_61027, 0.0))); })); }))}; call(G.mix5_947, undefined, t139597, uint32_t(3)); }) : ({ const Value t139600[] = {element(b_61028, 1.0), element(c2_61029, 1.0), Value(({ double t139602 = (num(u_61026) - num(element(b_61028, 0.0))); (t139602 / ({ Value t139601 = element(c2_61029, 0.0); (num(t139601) - num(element(b_61028, 0.0))); })); }))}; call(G.mix5_947, undefined, t139600, uint32_t(3)); }));
}
// fit 37538
Value w9358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_61603 = c[0]; 
const Value t141937 = self; needObject(t141937); Value B14_61604 = get(t141937, NM(365), SITE(85219)); Value G22_61605 = get(t141937, NM(703), SITE(85220)); Value L5_61606 = Value(array()); Value put7_61607 = Value(function(w9359, "put7", 3, {G22_61605, L5_61606, self}, 2));
if (equal(get(W9_61603, NM(126), SITE(85221)), Value(1.0))) {
(void)({ const Value t141938[] = {get(W9_61603, NM(125), SITE(85222)), get(W9_61603, NM(550), SITE(85223)), W9_61603}; call(put7_61607, undefined, t141938, uint32_t(3)); });
} else {
if (equal(get(W9_61603, NM(126), SITE(85224)), Value(3.0))) {
for (Walk t141939(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t141939.next();) { Value k_61620 = t141939.now();
(void)({ const Value t141940[] = {Value((((num(k_61620) * num(B14_61604)) * 0.29) - 9.0)), get(W9_61603, NM(550), SITE(85225)), W9_61603}; call(put7_61607, undefined, t141940, uint32_t(3)); });
}
} else {
if (truthy(get(W9_61603, NM(20), SITE(85226)))) {
{
(void)({ const Value t141941[] = {Value((((-num(B14_61604)) / 2.0) + 26.0)), get(W9_61603, NM(550), SITE(85227)), W9_61603}; call(put7_61607, undefined, t141941, uint32_t(3)); });
(void)({ const Value t141942[] = {Value(42.0), get(W9_61603, NM(124), SITE(85228)), W9_61603}; call(put7_61607, undefined, t141942, uint32_t(3)); });
}
} else {
{
double u_61621 = (((-num(B14_61604)) / 2.0) + 17.0); double r4_61622 = (num(get(W9_61603, NM(124), SITE(85229))) * 1.27);
(void)({ const Value t141943[] = {Value(u_61621), get(W9_61603, NM(550), SITE(85230)), W9_61603}; call(put7_61607, undefined, t141943, uint32_t(3)); });
(void)({ const Value t141944[] = {Value(({ double t141945 = (u_61621 + (num(B14_61604) * 0.48)); Jmin(t141945, (((num(B14_61604) / 2.0) - 4.0) - r4_61622)); })), get(W9_61603, NM(124), SITE(85231)), ({ Obj* t141946 = object(2); copyInto(t141946, W9_61603); t141946->put(NM(2731), Value(Jmin(112.0, ({ Value t141947 = get(element(L5_61606, 0.0), NM(2731), SITE(85232)); (num(t141947) / G.RAD2_974); })))); Value{t141946}; })}; call(put7_61607, undefined, t141944, uint32_t(3)); });
}
}
}
}
if (truthy(get(W9_61603, NM(12), SITE(85233)))) {
for (Walk t141948(L5_61606); t141948.next();) { Value q2_61623 = t141948.now();
{
(void)({ const double t141949 = (-num(get(q2_61623, NM(125), SITE(85234)))); set(q2_61623, NM(125), Value(t141949), SITE(85235)); t141949; });
Value a2_61624 = get(q2_61623, NM(2730), SITE(85236));
(void)({ const double t141950 = (M_PI - num(a2_61624)); set(q2_61623, NM(2730), Value(t141950), SITE(85237)); t141950; });
(void)({ const double t141951 = (M_PI - num(get(q2_61623, NM(2731), SITE(85238)))); set(q2_61623, NM(2731), Value(t141951), SITE(85239)); t141951; });
}
}
}
return L5_61606;
}
// kh 37615
Value w9370(const Call& c) { Globals& G = *now_; (void)c;     Value p_61645 = c[0]; 
return ({ const Value t142023[] = {Value((Jround((num(p_61645) * 25.0)) * 100.0)), TX(1)}; call(G.dots_994, undefined, t142023, uint32_t(2)); });
}
// save 38359
Value w9432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142231 = G.stack2_1065; ({ const Value t142232[] = {G.kx_1063, G.ky_1064}; invoke(t142231, NM(2), SITE(85446), t142232, uint32_t(2)); }); });
(void)({ const Value t142233 = get(G.P_1053, NM(35), SITE(85447)); ({ const Value t142234[] = {self}; invoke(t142233, NM(516), SITE(85448), t142234, uint32_t(1)); }); });
return undefined;
}
// high4 38672
Value w9472(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_61997 = c[0]; 
return ({ const Value t142643 = self; ({ const Value t142644[] = {X_61997}; invoke(t142643, NM(227), SITE(85732), t142644, uint32_t(1)); }); });
}
// turn 38924
Value w9506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_62185 = c[0]; Value rate_62186 = c[1]; 
Value q2_62187 = ({ const Value t142883 = get(self, NM(302), SITE(85953)); ({ const Value t142884[] = {key7_62185}; invoke(t142883, NM(75), SITE(85954), t142884, uint32_t(1)); }); });
if (!truthy(q2_62187)) {
{
double h4_62188 = 0.0;
for (Walk t142885(Value(toStr(key7_62185))); t142885.next();) { Value c2_62189 = t142885.now();
(void)(h4_62188 = double(i32(num(({ double t142888 = (h4_62188 * 31.0); add(Value(t142888), ({ const Value t142886 = c2_62189; ({ const Value t142887[] = {Value(0.0)}; invoke(t142886, NM(513), SITE(85955), t142887, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t142889 = get(self, NM(302), SITE(85956)); ({ const Value t142890[] = {key7_62185, (q2_62187 = made(SHAPE(1514), {Value((num(({ const Value t142891[] = {Value(h4_62188), Value(7.0)}; call(G.hash_268, undefined, t142891, uint32_t(2)); })) * 500.0)), get(self, NM(126), SITE(85957))}))}; invoke(t142889, NM(76), SITE(85958), t142890, uint32_t(2)); }); });
}
}
if (({ Value t142892 = get(q2_62187, NM(126), SITE(85959)); !equal(t142892, get(self, NM(126), SITE(85960))); })) {
{
(void)({ const Value t142893 = q2_62187; const Value t142895 = get(t142893, NM(103), SITE(85961)); const Value t142896 = add(t142895, Value((num(rate_62186) * num(get(self, NM(2637), SITE(85962)))))); set(t142893, NM(103), t142896, SITE(85963)); t142896; });
(void)({ Value t142898 = q2_62187; ({ const Value t142897 = get(self, NM(126), SITE(85964)); set(t142898, NM(126), t142897, SITE(85965)); t142897; }); });
}
}
return get(q2_62187, NM(103), SITE(85966));
}
// say 39102
Value w9520(const Call& c) { (void)c;     Value l_62256 = c[0]; 
return Value(function(w9521, "", 1, {l_62256}, 2));
}
// r4 40078
Value f9557(double n3_62387, Value sd_62380, Value i_62377, Value t_62378) { Globals& G = *now_; 
return ({ const Value t143164[] = {sd_62380, Value((2600.0 + n3_62387)), i_62377, t_62378}; call(G.hash_268, undefined, t143164, uint32_t(4)); });
}
// dep 41831
double f9710(Value e_63297) { 
return (1.0 - (1.0 / (1.0 + (num(e_63297) * 0.34))));
}
// face7 42348
Value f9790(double q2_63595, Value fill_63596, Value c2_63585, Value l_63583) { 
(void)({ const Value t146207 = c2_63585; invoke(t146207, NM(119), SITE(88167), nullptr, uint32_t(0)); });
(void)({ const Value t146208 = l_63583; ({ const Value t146209[] = {Value(function(w9791, "", 2, {c2_63585, Value(q2_63595)}, 2))}; invoke(t146208, NM(21), SITE(88168), t146209, uint32_t(1)); }); });
(void)({ const Value t146210 = c2_63585; invoke(t146210, NM(277), SITE(88169), nullptr, uint32_t(0)); });
(void)({ const Value t146211 = fill_63596; set(c2_63585, NM(27), t146211, SITE(88170)); t146211; });
(void)({ const Value t146212 = c2_63585; invoke(t146212, NM(204), SITE(88171), nullptr, uint32_t(0)); });
return undefined;
}
// function 43131
Value w9868(const Call& c) { (void)c;   const Value P15_63950 = c.fn->held_()[0]; const Value green5_63960 = c.fn->held_()[1]; const Value foot8_63957 = c.fn->held_()[2]; const Value T6_63949 = c.fn->held_()[3]; const Value K2_63947 = c.fn->held_()[4]; const double peak3_63953 = num(c.fn->held_()[5]); const double W9_63952 = num(c.fn->held_()[6]); const Value i_63948 = c.fn->held_()[7]; const double h4_63951 = num(c.fn->held_()[8]);   
(void)({ const Value t147310 = P15_63950; ({ const Value t147311[] = {({ Arr* t147312 = array(2); spread(t147312, f9865(green5_63960, 72.0, peak3_63953, W9_63952)); spread(t147312, foot8_63957); Value{t147312}; }), get(T6_63949, NM(1405), SITE(88868)), Value(false)}; invoke(t147310, NM(562), SITE(88869), t147311, uint32_t(3)); }); });
for (Walk t147313(listed({listed({Value(0.42), Value(0.9), Value(13.0), Value(0.34)}), listed({Value(0.1), Value(0.56), Value(14.0), Value(0.46)})})); t147313.next();) { const Value t147314 = listOf(t147313.now()); Value lo_63993 = element(t147314, 0.0); Value hi_63994 = element(t147314, 1.0); Value k_63995 = element(t147314, 2.0); Value q2_63996 = element(t147314, 3.0);
{
Value top4_63997 = f9866(lo_63993, hi_63994, k_63995, green5_63960, i_63948, K2_63947, P15_63950, h4_63951, peak3_63953, W9_63952); Value low9_63998 = ({ double t147315 = (num(lo_63993) - 0.3); double t147316 = (num(hi_63994) - 0.42); f9866(Value(t147315), Value(t147316), add(k_63995, Value(4.0)), green5_63960, i_63948, K2_63947, P15_63950, h4_63951, peak3_63953, W9_63952); }); Value tips_63999 = f9865(Value(function(w9869, "", 2, {top4_63997, T6_63949, k_63995, Value(peak3_63953), Value(W9_63952), Value(h4_63951), i_63948, K2_63947, P15_63950}, 2)), 110.0, peak3_63953, W9_63952);
(void)({ const Value t147317 = P15_63950; ({ const Value t147318[] = {({ Arr* t147319 = array(2); spread(t147319, tips_63999); spread(t147319, ({ const Value t147320 = f9865(low9_63998, 40.0, peak3_63953, W9_63952); invoke(t147320, NM(59), SITE(88870), nullptr, uint32_t(0)); })); Value{t147319}; })}; invoke(t147317, NM(314), SITE(88871), t147318, uint32_t(1)); }); });
(void)({ Value t147324 = get(P15_63950, NM(186), SITE(88873)); ({ const Value t147323 = ({ const Value t147321 = K2_63947; ({ const Value t147322[] = {listed({Value(22.0), Value(40.0), Value(30.0)}), add(q2_63996, Value(0.1))}; invoke(t147321, NM(555), SITE(88872), t147322, uint32_t(2)); }); }); set(t147324, NM(27), t147323, SITE(88874)); t147323; }); });
(void)({ const Value t147325 = get(P15_63950, NM(186), SITE(88875)); invoke(t147325, NM(204), SITE(88876), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147326 = P15_63950; ({ const Value t147327[] = {({ Arr* t147328 = array(3); spread(t147328, ({ const Value t147329 = f9865(green5_63960, 72.0, peak3_63953, W9_63952); ({ const Value t147330[] = {Value(function(w9870, "", 1, {Value(peak3_63953)}, 2))}; invoke(t147329, NM(70), SITE(88877), t147330, uint32_t(1)); }); })); t147328->push(listed({Value((peak3_63953 + W9_63952)), Value((f9858(Value((peak3_63953 + W9_63952)), K2_63947, i_63948, P15_63950) - 1.0))})); t147328->push(listed({Value((peak3_63953 + 60.0)), Value((f9858(Value((peak3_63953 + 60.0)), K2_63947, i_63948, P15_63950) - 1.0))})); Value{t147328}; }), Value(0.14)}; invoke(t147326, NM(215), SITE(88878), t147327, uint32_t(2)); }); });
return undefined;
}
// chairlift 43175
Value w9874(const Call& c) { (void)c;     Value K2_64023 = c[0]; Value i_64024 = c[1]; Value T6_64025 = c[2]; 
(void)f594(K2_64023, i_64024, T6_64025, 1.0);
return undefined;
}
// function 43187
Value w9881(const Call& c) { (void)c;   const Value c2_64029 = c.fn->held_()[0];  Value p_64047 = c[0]; 
return ({ const Value t147422 = c2_64029; ({ const Value t147423[] = {({ Value t147424 = element(p_64047, 0.0); add(t147424, Value((num(element(p_64047, 2.0)) / 2.0))); }), element(p_64047, 1.0)}; invoke(t147422, NM(276), SITE(88944), t147423, uint32_t(2)); }); });
}
// snowman 43861
Value w9918(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64328 = c[0]; Value q2_64329 = c[1]; Value T6_64330 = c[2]; 
const Value t148271 = K2_64328; needObject(t148271); Value c2_64331 = get(t148271, NM(186), SITE(89574)); Value css12_64332 = get(t148271, NM(555), SITE(89575)); Value L5_64333 = get(t148271, NM(207), SITE(89576)); const Value t148272 = T6_64330; needObject(t148272); Value x_64334 = get(t148272, NM(7), SITE(89577)); Value y_64335 = get(t148272, NM(8), SITE(89578)); Value m3_64336 = get(t148272, NM(302), SITE(89579));
(void)({ const Value t148273 = T6_64330; ({ const Value t148274[] = {x_64334, y_64335, Value(0.7)}; invoke(t148273, NM(239), SITE(89580), t148274, uint32_t(3)); }); });
(void)({ const Value t148278 = ({ const Value t148275[] = {({ const Value t148276 = K2_64328; ({ const Value t148277[] = {get(L5_64333, NM(104), SITE(89581)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L5_64333, NM(576), SITE(89582))))))}; invoke(t148276, NM(556), SITE(89583), t148277, uint32_t(3)); }); })}; call(css12_64332, undefined, t148275, uint32_t(1)); }); set(c2_64331, NM(27), t148278, SITE(89584)); t148278; });
(void)({ const Value t148279 = get(T6_64330, NM(190), SITE(89585)); set(c2_64331, NM(289), t148279, SITE(89586)); t148279; });
(void)({ const double t148280 = 0.9; set(c2_64331, NM(290), Value(t148280), SITE(89587)); t148280; });
for (Walk t148281(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t148281.next();) { const Value t148282 = listOf(t148281.now()); Value b_64337 = element(t148282, 0.0); Value r4_64338 = element(t148282, 1.0);
{
(void)({ const Value t148283 = c2_64331; invoke(t148283, NM(119), SITE(89588), nullptr, uint32_t(0)); });
(void)({ const Value t148284 = c2_64331; ({ const Value t148285[] = {x_64334, Value((num(y_64335) - (num(b_64337) * num(m3_64336)))), Value((num(r4_64338) * num(m3_64336))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148284, NM(275), SITE(89589), t148285, uint32_t(5)); }); });
(void)({ const Value t148286 = c2_64331; invoke(t148286, NM(204), SITE(89590), nullptr, uint32_t(0)); });
(void)({ const Value t148287 = c2_64331; invoke(t148287, NM(291), SITE(89591), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148290 = ({ const Value t148288 = T6_64330; ({ const Value t148289[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t148288, NM(204), SITE(89592), t148289, uint32_t(1)); }); }); set(c2_64331, NM(27), t148290, SITE(89593)); t148290; });
(void)({ const Value t148291 = c2_64331; invoke(t148291, NM(119), SITE(89594), nullptr, uint32_t(0)); });
(void)({ const Value t148292 = c2_64331; ({ const Value t148293[] = {x_64334, Value((num(y_64335) - (1.86 * num(m3_64336))))}; invoke(t148292, NM(326), SITE(89595), t148293, uint32_t(2)); }); });
(void)({ const Value t148294 = c2_64331; ({ const Value t148295[] = {add(x_64334, Value((0.38 * num(m3_64336)))), Value((num(y_64335) - (1.8 * num(m3_64336))))}; invoke(t148294, NM(276), SITE(89596), t148295, uint32_t(2)); }); });
(void)({ const Value t148296 = c2_64331; ({ const Value t148297[] = {x_64334, Value((num(y_64335) - (1.77 * num(m3_64336))))}; invoke(t148296, NM(276), SITE(89597), t148297, uint32_t(2)); }); });
(void)({ const Value t148298 = c2_64331; invoke(t148298, NM(204), SITE(89598), nullptr, uint32_t(0)); });
(void)({ const Value t148299 = TX(719); set(c2_64331, NM(27), t148299, SITE(89599)); t148299; });
(void)({ const Value t148300 = c2_64331; ({ const Value t148301[] = {Value((num(x_64334) - (0.28 * num(m3_64336)))), Value((num(y_64335) - (2.14 * num(m3_64336)))), Value((0.56 * num(m3_64336))), Value((0.08 * num(m3_64336)))}; invoke(t148300, NM(46), SITE(89600), t148301, uint32_t(4)); }); });
(void)({ const Value t148302 = c2_64331; ({ const Value t148303[] = {Value((num(x_64334) - (0.2 * num(m3_64336)))), Value((num(y_64335) - (2.5 * num(m3_64336)))), Value((0.4 * num(m3_64336))), Value((0.38 * num(m3_64336)))}; invoke(t148302, NM(46), SITE(89601), t148303, uint32_t(4)); }); });
for (Walk t148304(listed({Value(1.15), Value(1.38)})); t148304.next();) { Value b_64339 = t148304.now();
(void)({ const Value t148305 = c2_64331; ({ const Value t148306[] = {add(x_64334, Value((0.02 * num(m3_64336)))), Value((num(y_64335) - (num(b_64339) * num(m3_64336)))), Value(1.5), Value(1.5)}; invoke(t148305, NM(46), SITE(89602), t148306, uint32_t(4)); }); });
}
if (less(get(get(K2_64328, NM(207), SITE(89603)), NM(630), SITE(89604)), Value((-2.0)), 1)) {
{
(void)({ const Value t148307 = K2_64328; ({ const Value t148308[] = {add(get(q2_64329, NM(103), SITE(89605)), Value(1.6)), get(q2_64329, NM(493), SITE(89606)), ({ const Value t148309[] = {K2_64328, get(q2_64329, NM(495), SITE(89607)), made(SHAPE(56), {TX(1076), Value((-1.0))})}; call(G.kid_1356, undefined, t148309, uint32_t(3)); })}; invoke(t148307, NM(505), SITE(89608), t148308, uint32_t(3)); }); });
(void)({ const Value t148310 = K2_64328; ({ const Value t148311[] = {Value((num(get(q2_64329, NM(103), SITE(89609))) - 1.5)), get(q2_64329, NM(493), SITE(89610)), ({ const Value t148312[] = {K2_64328, add(get(q2_64329, NM(495), SITE(89611)), Value(1.0)), made(SHAPE(56), {TX(1413), Value(1.0)})}; call(G.kid_1356, undefined, t148312, uint32_t(3)); })}; invoke(t148310, NM(505), SITE(89612), t148311, uint32_t(3)); }); });
}
}
return undefined;
}
// function 45894
Value w10035(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65333 = c[0]; Value i_65334 = c[1]; Value T6_65335 = c[2]; 
return ({ const Value t151588 = G.sights3_1378; ({ const Value t151589[] = {K2_65333, i_65334, T6_65335}; invoke(t151588, NM(2920), SITE(91726), t151589, uint32_t(3)); }); });
}
// lakes 45915
Value w10045(const Call& c) { Globals& G = *now_; (void)c;     Value X_65364 = c[0]; Value z_65365 = c[1]; Value base11_65366 = c[2]; Value k_65367 = c[3]; Value sd_65368 = c[4]; Value w_65369 = c[5]; 
Value V5_65370 = get(G.LEVEL2_1385, NM(1700), SITE(91728)); Value B14_65371 = ({ const Value t151614[] = {w_65369, X_65364}; call(G.far3_1205, undefined, t151614, uint32_t(2)); }); Value q2_65372 = ({ const Value t151615[] = {sd_65368, add(Value(1440.0), k_65367), Value((num(X_65364) / ((num(z_65365) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151615, uint32_t(3)); }); Value R6_65373 = ({ const Value t151616[] = {sd_65368, add(Value(1430.0), k_65367), Value((num(X_65364) / ((num(z_65365) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151616, uint32_t(3)); });
if (less(z_65365, Value(62.0), 0)) {
return Value(({ Value t151618 = add(V5_65370, Value(1.4)); Jmax(num(t151618), ({ double t151617 = (num(base11_65366) - 1.5); (t151617 + (0.4 * num(q2_65372))); })); }));
}
if (less(z_65365, Value(78.0), 0)) {
return (less(B14_65371, Value(90.0), 0) ? Value(({ Value t151620 = add(V5_65370, Value(1.2)); Jmax(num(t151620), ({ double t151619 = (num(base11_65366) - 2.6); (t151619 + (0.5 * num(q2_65372))); })); })) : ({ const Value t151621[] = {Value((num(base11_65366) - 2.4)), add(V5_65370, Value(0.9)), ({ const Value t151622[] = {B14_65371, Value(80.0), Value(160.0)}; call(G.ease_267, undefined, t151622, uint32_t(3)); })}; call(G.mix3_265, undefined, t151621, uint32_t(3)); }));
}
Value up6_65374 = ({ Value t151628 = ({ Value t151627 = ({ Value t151626 = ({ const Value t151623[] = {Value((num(base11_65366) - 2.2)), add(V5_65370, Value(1.8)), ({ const Value t151624[] = {B14_65371, Value(80.0), Value(150.0)}; call(G.ease_267, undefined, t151624, uint32_t(3)); })}; call(G.mix3_265, undefined, t151623, uint32_t(3)); }); add(t151626, Value(({ double t151625 = (1.0 - std::exp(((-Jmax(0.0, (num(z_65365) - Jmax(70.0, num(B14_65371))))) / 900.0))); (t151625 * (16.0 + (20.0 * num(R6_65373)))); }))); }); add(t151627, Value((1.4 * num(q2_65372)))); }); add(t151628, Value((less(z_65365, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t151629[] = {Value((num(V5_65370) - 3.0)), up6_65374, ({ const Value t151630[] = {Value((num(z_65365) - num(B14_65371))), Value(((-14.0) - (num(z_65365) * 0.06))), Value((6.0 + (num(z_65365) * 0.06)))}; call(G.ease_267, undefined, t151630, uint32_t(3)); })}; call(G.mix3_265, undefined, t151629, uint32_t(3)); });
}
// species 47033
Value w10139(const Call& c) { (void)c;     Value r4_65825 = c[0]; 
return (less(r4_65825, Value(0.62), 0) ? listed({TX(537), Value(11.0), Value(21.0)}) : (less(r4_65825, Value(0.82), 0) ? listed({TX(539), Value(10.0), Value(17.0)}) : (less(r4_65825, Value(0.94), 0) ? listed({TX(225), Value(8.0), Value(14.0)}) : listed({TX(24), Value(1.5), Value(3.0)}))));
}
// function 48044
Value w10219(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66308 = c.fn->held_()[0];  Value doy_66309 = c[0]; 
double on14_66310 = ({ Value t153871 = ({ const Value t153869[] = {doy_66309, Value(208.0), Value(224.0)}; call(G.ease_267, undefined, t153869, uint32_t(3)); }); (num(t153871) * (1.0 - num(({ const Value t153870[] = {doy_66309, Value(248.0), Value(266.0)}; call(G.ease_267, undefined, t153870, uint32_t(3)); })))); }); Value late3_66311 = ({ const Value t153872[] = {doy_66309, Value(250.0), Value(280.0)}; call(G.ease_267, undefined, t153872, uint32_t(3)); }); Value a2_66312 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_66308); Value b_66313 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_66308); Value g_66314 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t153873 = a2_66312; ({ const Value t153874[] = {Value(function(w10220, "", 2, {g_66314, late3_66311, b_66313, Value(on14_66310)}, 2))}; invoke(t153873, NM(16), SITE(93174), t153874, uint32_t(1)); }); });
}
// terrace 48048
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66317 = c[0]; Value X_66318 = c[1]; 
return ({ const Value t153877[] = {({ const Value t153878[] = {sd_66317, Value(1470.0), Value((num(X_66318) / 520.0))}; call(G.noise_269, undefined, t153878, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_267, undefined, t153877, uint32_t(3)); });
}
// function 49913
Value w10315(const Call& c) { Globals& G = *now_; (void)c;     Value i_66589 = c[0]; 
double row9_66590 = Jmod(num(i_66589), 6.0); double y_66591 = (1.36 + (row9_66590 * 0.36)); double a2_66592 = ({ double t154242 = (less(i_66589, Value(6.0), 0) ? (-11.75) : (-5.05)); (t154242 + (0.3 * num(({ const Value t154241[] = {i_66589, Value(61.0)}; call(G.hash_268, undefined, t154241, uint32_t(2)); })))); }); double b_66593 = ({ double t154244 = (less(i_66589, Value(6.0), 0) ? (-5.75) : 1.05); (t154244 - (0.35 * num(({ const Value t154243[] = {i_66589, Value(62.0)}; call(G.hash_268, undefined, t154243, uint32_t(2)); })))); });
return glue({TX(89), ({ const Value t154245 = Value(a2_66592); ({ const Value t154246[] = {Value(2.0)}; invoke(t154245, NM(437), SITE(93315), t154246, uint32_t(1)); }); }), TX(67), ({ const Value t154247 = Value((y_66591 + 0.02)); ({ const Value t154248[] = {Value(2.0)}; invoke(t154247, NM(437), SITE(93316), t154248, uint32_t(1)); }); }), TX(393), ({ const Value t154249 = Value((a2_66592 - 0.06)); ({ const Value t154250[] = {Value(2.0)}; invoke(t154249, NM(437), SITE(93317), t154250, uint32_t(1)); }); }), TX(67), ({ const Value t154251 = Value((y_66591 + 0.18)); ({ const Value t154252[] = {Value(2.0)}; invoke(t154251, NM(437), SITE(93318), t154252, uint32_t(1)); }); }), TX(67), ({ const Value t154253 = Value(a2_66592); ({ const Value t154254[] = {Value(2.0)}; invoke(t154253, NM(437), SITE(93319), t154254, uint32_t(1)); }); }), TX(67), ({ const Value t154255 = Value((y_66591 + 0.35)); ({ const Value t154256[] = {Value(2.0)}; invoke(t154255, NM(437), SITE(93320), t154256, uint32_t(1)); }); }), TX(473), ({ const Value t154257 = Value(b_66593); ({ const Value t154258[] = {Value(2.0)}; invoke(t154257, NM(437), SITE(93321), t154258, uint32_t(1)); }); }), TX(67), ({ const Value t154259 = Value((y_66591 + 0.32)); ({ const Value t154260[] = {Value(2.0)}; invoke(t154259, NM(437), SITE(93322), t154260, uint32_t(1)); }); }), TX(393), ({ const Value t154261 = Value((b_66593 + 0.05)); ({ const Value t154262[] = {Value(2.0)}; invoke(t154261, NM(437), SITE(93323), t154262, uint32_t(1)); }); }), TX(67), ({ const Value t154263 = Value((y_66591 + 0.18)); ({ const Value t154264[] = {Value(2.0)}; invoke(t154263, NM(437), SITE(93324), t154264, uint32_t(1)); }); }), TX(67), ({ const Value t154265 = Value(b_66593); ({ const Value t154266[] = {Value(2.0)}; invoke(t154265, NM(437), SITE(93325), t154266, uint32_t(1)); }); }), TX(67), ({ const Value t154267 = Value((y_66591 + 0.04)); ({ const Value t154268[] = {Value(2.0)}; invoke(t154267, NM(437), SITE(93326), t154268, uint32_t(1)); }); }), TX(4007)});
}
// do 50805
Value w10365(const Call& c) { (void)c;     Value q2_66750 = c[0]; 
(void)({ const double t154693 = 0.7; set(q2_66750, NM(66), Value(t154693), SITE(93706)); t154693; });
return undefined;
}
// lag 52457
Value w10504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67409 = c[0]; Value dz_67410 = c[1]; Value a2_67411 = c[2]; 
double u_67412 = (({ Value t156404 = ({ const Value t156403 = get(o_67409, NM(786), SITE(95519)); truthy(t156403) ? t156403 : Value(0.0); }); (num(t156404) * num(get(o_67409, NM(370), SITE(95520)))); }) * Jsign(num(dz_67410)));
return Value(((u_67412 < (-0.05)) ? (((-2.0) * u_67412) / num(a2_67411)) : 0.0));
}
// theirs 52901
Value w10554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67695 = c[0]; Value v_67696 = c[1]; 
Value w_67697 = get(get(self, NM(790), SITE(96036)), NM(4), SITE(96037));
double m3_67698 = 9.0;
for (Walk t156968(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t156968.next();) { Value a2_67699 = t156968.now();
(void)(m3_67698 = ({ double t156972 = m3_67698; Jmin(t156972, num(({ const Value t156969[] = {({ const Value t156970 = w_67697; ({ const Value t156971[] = {add(s2_67695, Value((num(a2_67699) * Jmax(0.0, num(v_67696)))))}; invoke(t156970, NM(497), SITE(96038), t156971, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_300, undefined, t156969, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_67698));
}
// ask 54688
Value w10691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_68510 = c[0]; 
if (truthy(({ const Value t159594 = get(self, NM(3081), SITE(98854)); truthy(t159594) ? t159594 : Value(less(get(self, NM(224), SITE(98855)), Value(0.05), 1)); }))) {
return Value(false);
}
Value ok2_68511 = ({ const Value t159595 = self; ({ const Value t159596[] = {side8_68510}; invoke(t159595, NM(2386), SITE(98856), t159596, uint32_t(1)); }); });
Value a2_68512 = ({ const Value t159597 = self; invoke(t159597, NM(3083), SITE(98857), nullptr, uint32_t(0)); });
(void)({ const Value t159598 = made(SHAPE(1665), {Value(0.0), a2_68512, get(self, NM(143), SITE(98858))}); set(self, NM(1634), t159598, SITE(98859)); t159598; });
return ok2_68511;
}
// function 54735
Value w10696(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_68518 = c.fn->held_()[0]; const Value v_68519 = c.fn->held_()[1];  Value o_68526 = c[0]; 
return Value(((less(get(o_68526, NM(370), SITE(98933)), Value(0.0), 0) && !truthy(get(o_68526, NM(780), SITE(98934)))) && ({ double t159644 = std::fabs((num(get(o_68526, NM(103), SITE(98935))) - num(s2_68518))); (t159644 < ({ double t159643 = (num(({ Value t159642 = get(o_68526, NM(85), SITE(98936)); add(t159642, get(self, NM(85), SITE(98937))); })) / 2.0); (t159643 + (num(add(Value(Jmax(0.0, num(v_68519))), get(o_68526, NM(296), SITE(98938)))) * 0.6)); })); })));
}
// function 56225
Value w10797(const Call& c) { (void)c;   const Value X_69085 = c.fn->held_()[0]; const Value o_69086 = c.fn->held_()[1];  const Value t161374 = listOf(c[0]); Value x_69094 = element(t161374, 0.0); Value y_69095 = element(t161374, 1.0); 
return listed({add(X_69085, y_69095), Value((num(o_69086) - num(x_69094)))});
}
// function 56298
Value w10812(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_69006 = num(c.fn->held_()[0]); const Value on14_69032 = c.fn->held_()[1]; const Value w_69004 = c.fn->held_()[2]; const Value far8_69016 = c.fn->held_()[3]; const Value near15_69015 = c.fn->held_()[4]; const Value j_69002 = c.fn->held_()[5]; const Value line10_69013 = c.fn->held_()[6]; const double wide4_69127 = num(c.fn->held_()[7]); const Value free4_69014 = c.fn->held_()[8]; const Value N8_69007 = c.fn->held_()[9]; const Value out10_69003 = c.fn->held_()[10];  Value h4_69178 = c[0]; 
double X_69179 = (S03_69006 + ({ Value t161518 = ({ const Value t161517[] = {Value(0.0)}; call(h4_69178, undefined, t161517, uint32_t(1)); }); (num(t161518) * G.CELL6_1813); }));
if (!truthy(({ double t161519 = (X_69179 - 3.0); f10801(Value(t161519), Value((X_69179 + 3.0)), free4_69014, N8_69007); }))) {
return undefined;
}
Value Q6_69180 = ({ const Value t161520 = w_69004; ({ const Value t161521[] = {Value(X_69179)}; invoke(t161520, NM(497), SITE(100878), t161521, uint32_t(1)); }); }); double e_69181 = (less(get(Q6_69180, NM(763), SITE(100880)), Value(0.5), 1) ? ({ double t161522 = G.LANE_288; (t161522 * (num(get(Q6_69180, NM(126), SITE(100879))) - 0.5)); }) : f10788(Value(X_69179), w_69004)); Value p_69182 = Value(array());
double o_69183 = (less(({ const Value t161523[] = {Value(1.0)}; call(h4_69178, undefined, t161523, uint32_t(1)); }), Value(0.7), 0) ? (f10787(Value(X_69179), w_69004) + 0.05) : (G.LANE_288 * 0.5));
double end2_69184 = (less(({ const Value t161527[] = {Value(2.0)}; call(h4_69178, undefined, t161527, uint32_t(1)); }), Value(0.5), 0) ? (e_69181 - 0.05) : ({ double t161526 = o_69183; (t161526 + ({ double t161525 = (e_69181 - o_69183); (t161525 * (0.35 + (0.5 * num(({ const Value t161524[] = {Value(3.0)}; call(h4_69178, undefined, t161524, uint32_t(1)); }))))); })); }));
{ double k_69185 = 0.0;
for (; ((k_69185 < 14.0) && (o_69183 < end2_69184)); (k_69185 = (k_69185 + 1.0))) {
{
(void)({ const Value t161529 = p_69182; ({ const Value t161530[] = {listed({Value(X_69179), ({ const Value t161531[] = {Value(o_69183), Value((f10788(Value(X_69179), w_69004) - 0.05))}; call(G.min2_1822, undefined, t161531, uint32_t(2)); })})}; invoke(t161529, NM(2), SITE(100881), t161530, uint32_t(1)); }); });
(void)(X_69179 = ({ double t161537 = X_69179; (t161537 + ((num(({ const Value t161532 = self; ({ const Value t161533[] = {Value(200.0), Value(({ double t161534 = (num(j_69002) * 16.0); (t161534 + k_69185); })), ({ const Value t161535[] = {Value((num(({ const Value t161536[] = {Value(4.0)}; call(h4_69178, undefined, t161536, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161535, uint32_t(1)); })}; invoke(t161532, NM(140), SITE(100882), t161533, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_69183 = ({ double t161543 = o_69183; (t161543 + (0.45 + (0.6 * num(({ const Value t161538 = self; ({ const Value t161539[] = {Value(201.0), Value(({ double t161540 = (num(j_69002) * 16.0); (t161540 + k_69185); })), ({ const Value t161541[] = {Value((num(({ const Value t161542[] = {Value(4.0)}; call(h4_69178, undefined, t161542, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161541, uint32_t(1)); })}; invoke(t161538, NM(140), SITE(100883), t161539, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t161544 = p_69182; ({ const Value t161545[] = {listed({Value(X_69179), ({ const Value t161546[] = {Value(o_69183), Value(end2_69184), Value((f10788(Value(X_69179), w_69004) - 0.05))}; call(G.min2_1822, undefined, t161546, uint32_t(3)); })})}; invoke(t161544, NM(2), SITE(100884), t161545, uint32_t(1)); }); });
(void)({ double t161548 = (wide4_69127 * (0.8 + (0.5 * num(({ const Value t161547[] = {Value(5.0)}; call(h4_69178, undefined, t161547, uint32_t(1)); }))))); f10785(p_69182, Value(t161548), Value(0.46), made(SHAPE(1681), {Value(1.0)}), out10_69003); });
return undefined;
}
// function 56427
Value w10830(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69310 = c.fn->held_()[0]; const Value dirt2_69317 = c.fn->held_()[1]; const Value j_69309 = c.fn->held_()[2]; const Value line10_69314 = c.fn->held_()[3];  Value h4_69323 = c[0]; 
Value X_69324 = add(S03_69310, Value(({ Value t161740 = ({ const Value t161739[] = {Value(0.0)}; call(h4_69323, undefined, t161739, uint32_t(1)); }); (num(t161740) * G.CELL6_1813); })));
double n3_69325 = double(i32((10.0 + (12.0 * num(({ const Value t161741[] = {Value(1.0)}; call(h4_69323, undefined, t161741, uint32_t(1)); }))))) | i32(0.0)); double c2_69326 = (less(({ const Value t161742[] = {Value(2.0)}; call(h4_69323, undefined, t161742, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_288); double u_69327 = (0.55 + (0.28 * num(({ const Value t161743[] = {Value(3.0)}; call(h4_69323, undefined, t161743, uint32_t(1)); }))));
if ((!truthy(({ const Value t161744[] = {X_69324}; call(dirt2_69317, undefined, t161744, uint32_t(1)); })) || !truthy(({ const Value t161745[] = {add(X_69324, Value((n3_69325 * u_69327)))}; call(dirt2_69317, undefined, t161745, uint32_t(1)); })))) {
return undefined;
}
{ double i_69328 = 0.0;
for (; (i_69328 < n3_69325); (i_69328 = (i_69328 + 1.0))) {
{
Value m3_69329 = ({ const Value t161747[] = {Value(((M_PI * (i_69328 + 0.5)) / n3_69325))}; call(G.sin2_1825, undefined, t161747, uint32_t(1)); }); double a2_69330 = ({ double t161750 = (1.5 * (0.5 + (0.5 * num(m3_69329)))); (t161750 * (0.8 + (0.3 * num(({ const Value t161748 = self; ({ const Value t161749[] = {Value(207.0), j_69309, Value(i_69328)}; invoke(t161748, NM(140), SITE(100931), t161749, uint32_t(3)); }); }))))); });
(void)({ const Value t161751[] = {listed({listed({X_69324, Value((c2_69326 - a2_69330))}), listed({({ Value t161754 = X_69324; add(t161754, Value(((num(({ const Value t161752 = self; ({ const Value t161753[] = {Value(208.0), j_69309, Value(i_69328)}; invoke(t161752, NM(140), SITE(100932), t161753, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_69326 + (a2_69330 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1681), {Value(1.0)})}; call(line10_69314, undefined, t161751, uint32_t(4)); });
(void)(X_69324 = ({ Value t161757 = X_69324; add(t161757, Value((u_69327 * (0.85 + (0.3 * num(({ const Value t161755 = self; ({ const Value t161756[] = {Value(209.0), j_69309, Value(i_69328)}; invoke(t161755, NM(140), SITE(100933), t161756, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// function 56441
Value w10832(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69310 = c.fn->held_()[0]; const Value j_69309 = c.fn->held_()[1]; const Value dirt2_69317 = c.fn->held_()[2]; const Value area6_69313 = c.fn->held_()[3];  Value h4_69336 = c[0]; 
Value X_69337 = add(S03_69310, Value(({ Value t161778 = ({ const Value t161777[] = {Value(0.0)}; call(h4_69336, undefined, t161777, uint32_t(1)); }); (num(t161778) * G.CELL6_1813); }))); Value o_69338 = ({ Value t161780 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t161780, double(i32((num(({ const Value t161779[] = {Value(1.0)}; call(h4_69336, undefined, t161779, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r4_69339 = (0.3 + (0.35 * num(({ const Value t161781[] = {Value(2.0)}; call(h4_69336, undefined, t161781, uint32_t(1)); })))); Value id_69340 = ({ double t161784 = (num(j_69309) * 3.0); add(Value(t161784), ({ const Value t161782[] = {Value((num(({ const Value t161783[] = {Value(3.0)}; call(h4_69336, undefined, t161783, uint32_t(1)); })) * 900.0))}; call(G.floor_1820, undefined, t161782, uint32_t(1)); })); });
if ((!truthy(({ const Value t161785[] = {Value((num(X_69337) - 2.0))}; call(dirt2_69317, undefined, t161785, uint32_t(1)); })) || !truthy(({ const Value t161786[] = {add(X_69337, Value(2.0))}; call(dirt2_69317, undefined, t161786, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t161787[] = {({ const Value t161788 = self; ({ const Value t161789[] = {X_69337, o_69338, Value((r4_69339 * 1.2)), Value(2.2), id_69340}; invoke(t161788, NM(1957), SITE(100937), t161789, uint32_t(5)); }); }), Value(1.08), made(SHAPE(286), {Value(1.4)})}; call(area6_69313, undefined, t161787, uint32_t(3)); });
(void)({ const Value t161790[] = {({ const Value t161791 = self; ({ const Value t161792[] = {X_69337, o_69338, Value(r4_69339), Value(2.2), id_69340}; invoke(t161791, NM(1957), SITE(100938), t161792, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1691), {Value(1.2), Value(1.0)})}; call(area6_69313, undefined, t161790, uint32_t(3)); });
return undefined;
}
// bend 57834
Value w10998(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_69654 = c[0]; Value ay2_69655 = c[1]; Value bx4_69656 = c[2]; Value by3_69657 = c[3]; Value la_69658 = c[4]; Value lb_69659 = c[5]; Value sg_69660 = c[6]; 
double dx_69661 = (num(bx4_69656) - num(ax2_69654)); double dy_69662 = (num(by3_69657) - num(ay2_69655)); Value d_69663 = ({ const Value t162344 = ({ const Value t162343[] = {Value(dx_69661), Value(dy_69662)}; call(G.hypot3_1871, undefined, t162343, uint32_t(2)); }); truthy(t162344) ? t162344 : Value(0.000001); });
double m3_69664 = (num(add(la_69658, lb_69659)) * 0.9995);
if (less(d_69663, Value(m3_69664), 1)) {
(void)(d_69663 = Value(m3_69664));
}
Value a2_69665 = ({ const Value t162345[] = {Value(({ double t162349 = ({ double t162348 = ({ double t162346 = (num(la_69658) * num(la_69658)); (t162346 - (num(lb_69659) * num(lb_69659))); }); (t162348 + ({ Value t162347 = d_69663; (num(t162347) * num(d_69663)); })); }); (t162349 / (2.0 * num(d_69663))); })), Value((-num(la_69658))), la_69658}; call(G.clamp4_264, undefined, t162345, uint32_t(3)); }); Value h4_69666 = ({ const Value t162350[] = {({ const Value t162351[] = {Value(0.0), Value(({ double t162352 = (num(la_69658) * num(la_69658)); (t162352 - (num(a2_69665) * num(a2_69665))); }))}; call(G.max4_1867, undefined, t162351, uint32_t(2)); })}; call(G.sqrt3_1869, undefined, t162350, uint32_t(1)); }); Value l_69667 = ({ const Value t162354 = ({ const Value t162353[] = {Value(dx_69661), Value(dy_69662)}; call(G.hypot3_1871, undefined, t162353, uint32_t(2)); }); truthy(t162354) ? t162354 : Value(0.000001); });
(void)(dx_69661 = (dx_69661 / num(l_69667)));
(void)(dy_69662 = (dy_69662 / num(l_69667)));
return listed({Value(({ Value t162355 = add(ax2_69654, Value((dx_69661 * num(a2_69665)))); (num(t162355) - ((dy_69662 * num(h4_69666)) * num(sg_69660))); })), ({ Value t162356 = add(ay2_69655, Value((dy_69662 * num(a2_69665)))); add(t162356, Value(((dx_69661 * num(h4_69666)) * num(sg_69660)))); })});
}
// function 62889
Value w11249(const Call& c) { (void)c;     Value g_70718 = c[0]; 
return get(g_70718, NM(476), SITE(102850));
}
// function 63690
Value w11316(const Call& c) { (void)c;     Value q2_70998 = c[0]; 
return Value(!truthy(get(q2_70998, NM(1072), SITE(103882))));
}
// function 63788
Value w11334(const Call& c) { (void)c;   const Value S44_71035 = c.fn->held_()[0]; const Value who3_71036 = c.fn->held_()[1]; const Value from4_71038 = c.fn->held_()[2]; const Value gap3_71039 = c.fn->held_()[3];  Value __71040 = c[0]; Value i_71041 = c[1]; 
Value a2_71042 = ({ const Value t166381 = S44_71035; ({ const Value t166382[] = {(truthy(({ const Value t166386 = global(NM(122), SITE(104022)); ({ const Value t166387[] = {who3_71036}; invoke(t166386, NM(785), SITE(104023), t166387, uint32_t(1)); }); })) ? ({ const Value t166383 = S44_71035; ({ const Value t166384[] = {who3_71036}; invoke(t166383, NM(1128), SITE(104021), t166384, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71036)), TX(543)) ? ({ const Value t166385[] = {S44_71035, i_71041}; call(who3_71036, undefined, t166385, uint32_t(2)); }) : who3_71036)), from4_71038}; invoke(t166381, NM(1129), SITE(104024), t166382, uint32_t(2)); }); });
(void)({ const Value t166388 = a2_71042; const Value t166390 = get(t166388, NM(7), SITE(104025)); const double t166391 = (num(t166390) - ((num(get(a2_71042, NM(370), SITE(104026))) * num(i_71041)) * num(gap3_71039))); set(t166388, NM(7), Value(t166391), SITE(104027)); t166391; });
return a2_71042;
}
// function 67775
static Sleeper g11368(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71123 = c[0]; 
Value a2_71124 = ({ const Value t166691 = S44_71123; ({ const Value t166692[] = {TX(1363), TX(78)}; invoke(t166691, NM(1129), SITE(104257), t166692, uint32_t(2)); }); });
(void)({ const Value t166693 = TX(1077); set(a2_71124, NM(84), t166693, SITE(104258)); t166693; });
{ double i_71125 = 0.0;
for (; (i_71125 < 7.0); (i_71125 = (i_71125 + 1.0))) {
{
(void)(co_await Each{({ const Value t166695 = a2_71124; ({ const Value t166696[] = {({ Value t166699 = get(S44_71123, NM(7), SITE(104259)); add(t166699, ({ const Value t166697 = S44_71123; ({ const Value t166698[] = {Value((-3.0)), Value(3.0)}; invoke(t166697, NM(126), SITE(104260), t166698, uint32_t(2)); }); })); }), get(S44_71123, NM(493), SITE(104261)), made(SHAPE(270), {Value(0.7)})}; invoke(t166695, NM(1127), SITE(104262), t166696, uint32_t(3)); }); })});
if (truthy(({ const Value t166700 = S44_71123; ({ const Value t166701[] = {Value(0.5)}; invoke(t166700, NM(124), SITE(104263), t166701, uint32_t(1)); }); }))) {
(void)({ const Value t166702 = S44_71123; ({ const Value t166703[] = {TX(617), Value((-26.0)), a2_71124}; invoke(t166702, NM(1113), SITE(104264), t166703, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166704 = a2_71124; ({ const Value t166705[] = {TX(617), ({ const Value t166706 = S44_71123; ({ const Value t166707[] = {Value(3.0), Value(7.0)}; invoke(t166706, NM(126), SITE(104265), t166707, uint32_t(2)); }); })}; invoke(t166704, NM(1131), SITE(104266), t166705, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t166708 = a2_71124; ({ const Value t166709[] = {TX(1129), Value(3.0)}; invoke(t166708, NM(1131), SITE(104267), t166709, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166710 = a2_71124; invoke(t166710, NM(715), SITE(104268), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11368(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11368(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68520
static Sleeper g11436(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71322 = c[0]; 
Value a2_71323 = ({ const Value t168189 = S44_71322; ({ const Value t168190[] = {TX(1399), TX(13)}; invoke(t168189, NM(1129), SITE(105321), t168190, uint32_t(2)); }); }); Value b_71324 = ({ const Value t168191 = S44_71322; ({ const Value t168192[] = {({ const Value t168193 = S44_71322; ({ const Value t168194[] = {TX(1168), TX(1119), TX(1165)}; invoke(t168193, NM(1128), SITE(105322), t168194, uint32_t(3)); }); }), TX(9)}; invoke(t168191, NM(1129), SITE(105323), t168192, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168195 = S44_71322; ({ const Value t168196[] = {({ const Value t168197 = a2_71323; ({ const Value t168198[] = {Value((num(get(S44_71322, NM(7), SITE(105324))) - 2.0)), get(S44_71322, NM(493), SITE(105325))}; invoke(t168197, NM(1127), SITE(105326), t168198, uint32_t(2)); }); }), ({ const Value t168199 = b_71324; ({ const Value t168200[] = {add(get(S44_71322, NM(7), SITE(105327)), Value(2.0)), get(S44_71322, NM(493), SITE(105328))}; invoke(t168199, NM(1127), SITE(105329), t168200, uint32_t(2)); }); })}; invoke(t168195, NM(292), SITE(105330), t168196, uint32_t(2)); }); })});
{ double i_71325 = 0.0;
for (; (i_71325 < 5.0); (i_71325 = (i_71325 + 1.0))) {
{
const Value t168202 = listOf((truthy(double(i32(i_71325) & i32(1.0))) ? listed({b_71324, a2_71323}) : listed({a2_71323, b_71324}))); Value p_71326 = element(t168202, 0.0); Value q2_71327 = element(t168202, 1.0);
(void)(co_await Each{({ const Value t168203 = p_71326; ({ const Value t168204[] = {TX(1234), Value(1.0), made(SHAPE(272), {Value((equal(p_71326, a2_71323) ? 1.0 : (-1.0)))})}; invoke(t168203, NM(1131), SITE(105331), t168204, uint32_t(3)); }); })});
Value s2_71328 = ({ const Value t168205 = S44_71322; ({ const Value t168206[] = {TX(1400), get(p_71326, NM(7), SITE(105332)), get(S44_71322, NM(493), SITE(105333)), made(SHAPE(358), {Value(true)})}; invoke(t168205, NM(411), SITE(105334), t168206, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168207 = p_71326; ({ const Value t168208[] = {TX(1390), Value(1.0)}; invoke(t168207, NM(1131), SITE(105335), t168208, uint32_t(2)); }); })});
(void)({ const bool t168209 = false; set(s2_71328, NM(1158), Value(t168209), SITE(105336)); t168209; });
double t_71329 = 0.0;
while ((t_71329 < 1.0)) {
{
(void)(t_71329 = ({ double t168210 = t_71329; (t168210 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t168214 = ({ Value t168213 = get(p_71326, NM(7), SITE(105337)); add(t168213, Value(({ double t168212 = ({ Value t168211 = get(q2_71327, NM(7), SITE(105338)); (num(t168211) - num(get(p_71326, NM(7), SITE(105339)))); }); (t168212 * t_71329); }))); }); set(s2_71328, NM(7), t168214, SITE(105340)); t168214; });
(void)({ const double t168217 = ({ double t168216 = (1.2 + ({ double t168215 = (1.4 * t_71329); (t168215 * (1.0 - t_71329)); })); (t168216 - (0.3 * t_71329)); }); set(s2_71328, NM(145), Value(t168217), SITE(105341)); t168217; });
}
}
(void)({ const bool t168218 = true; set(s2_71328, NM(1135), Value(t168218), SITE(105342)); t168218; });
if (truthy(({ const Value t168219 = S44_71322; ({ const Value t168220[] = {Value(0.6)}; invoke(t168219, NM(124), SITE(105343), t168220, uint32_t(1)); }); }))) {
{
(void)({ const Value t168221 = S44_71322; ({ const Value t168222[] = {TX(1412), Value((-18.0)), p_71326}; invoke(t168221, NM(1113), SITE(105344), t168222, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168223 = q2_71327; ({ const Value t168224[] = {(truthy(({ const Value t168225 = S44_71322; ({ const Value t168226[] = {Value(0.3)}; invoke(t168225, NM(124), SITE(105345), t168226, uint32_t(1)); }); })) ? TX(1459) : TX(1133)), Value(1.8)}; invoke(t168223, NM(1131), SITE(105346), t168224, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t168227 = S44_71322; ({ const Value t168228[] = {({ const Value t168229 = a2_71323; ({ const Value t168230[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t168229, NM(143), SITE(105347), t168230, uint32_t(2)); }); }), ({ const Value t168231 = b_71324; ({ const Value t168232[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t168231, NM(143), SITE(105348), t168232, uint32_t(2)); }); })}; invoke(t168227, NM(292), SITE(105349), t168228, uint32_t(2)); }); })});
co_return undefined;
}
Value w11436(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11436(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68666
Value w11450(const Call& c) { (void)c;   const Value S44_71357 = c.fn->held_()[0];  Value a2_71365 = c[0]; 
return ({ const Value t168513 = a2_71365; ({ const Value t168514[] = {({ const Value t168515 = S44_71357; ({ const Value t168516[] = {TX(500), TX(1413), TX(1209), TX(1261)}; invoke(t168515, NM(1128), SITE(105543), t168516, uint32_t(4)); }); }), Value(5.0)}; invoke(t168513, NM(1131), SITE(105544), t168514, uint32_t(2)); }); });
}
// moonFits 68745
Value w11457(const Call& c) { Globals& G = *now_; (void)c;     Value p_71382 = c[0]; Value N8_71383 = c[1]; 
return (truthy(get(N8_71383, NM(756), SITE(105646))) ? ({ const bool t168654 = !truthy(get(p_71382, NM(1126), SITE(105633))); !t168654 ? Value(t168654) : ({ const Value t168653 = ({ const Value t168642 = get(p_71382, NM(606), SITE(105634)); truthy(t168642) ? t168642 : ({ Value t168639; t168639 = ({ const Value t168640 = get(p_71382, NM(1111), SITE(105635)); if (t168640.none()) goto L168638; ({ const Value t168641[] = {TX(191)}; invoke(t168640, NM(443), SITE(105636), t168641, uint32_t(1)); }); }); L168638: t168639; }); }); truthy(t168653) ? t168653 : ({ const bool t168652 = (!truthy(get(p_71382, NM(1111), SITE(105637))) && !truthy(({ const Value t168643 = G.AWAY_2161; ({ const Value t168644[] = {get(p_71382, NM(80), SITE(105638))}; invoke(t168643, NM(84), SITE(105639), t168644, uint32_t(1)); }); }))); !t168652 ? Value(t168652) : ({ const bool t168651 = !truthy(({ Value t168646; t168646 = ({ const Value t168647 = get(p_71382, NM(1156), SITE(105640)); if (t168647.none()) goto L168645; ({ const Value t168648[] = {TX(191)}; invoke(t168647, NM(443), SITE(105641), t168648, uint32_t(1)); }); }); L168645: t168646; })); t168651 ? Value(t168651) : ({ const Value t168649 = G.AIRY_2160; ({ const Value t168650[] = {get(p_71382, NM(80), SITE(105642))}; invoke(t168649, NM(84), SITE(105643), t168650, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_71382, NM(606), SITE(105644))) && !truthy(get(p_71382, NM(756), SITE(105645))))));
}
// clamp7 69412
Value w11465(const Call& c) { (void)c;     Value x_71417 = c[0]; Value t168683 = c[1]; if (t168683.undef()) t168683 = Value(0.0); Value a2_71418 = t168683; Value t168684 = c[2]; if (t168684.undef()) t168684 = Value(1.0); Value b_71419 = t168684; 
return (less(x_71417, a2_71418, 0) ? a2_71418 : (less(x_71417, b_71419, 1) ? b_71419 : x_71417));
}
// hx4 69413
Value w11466(const Call& c) { (void)c;     Value s2_71420 = c[0]; 
return ({ const Value t168685 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t168686[] = {Value(function(w11467, "", 1, {s2_71420}, 2))}; invoke(t168685, NM(16), SITE(105674), t168686, uint32_t(1)); }); });
}
// leave 69826
Value w11505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71577 = c[0]; Value x_71578 = c[1]; Value z_71579 = c[2]; Value t169241 = c[3]; if (t169241.undef()) t169241 = Value(60.0); Value secs2_71580 = t169241; Value t169242 = c[4]; if (t169242.undef()) t169242 = Value(object()); Value o_71581 = t169242; 
Value a2_71582 = ({ const Value t169243[] = {self, ({ Obj* t169244 = object(3); t169244->put(NM(1143), kind3_71577); t169244->put(NM(1142), add(get(get(self, NM(1083), SITE(106142)), NM(174), SITE(106143)), secs2_71580)); copyInto(t169244, o_71581); Value{t169244}; }), x_71578, z_71579}; construct(G.Actor_2203, t169243, uint32_t(4)); });
(void)({ const Value t169245 = get(get(self, NM(1083), SITE(106144)), NM(12), SITE(106145)); ({ const Value t169246[] = {a2_71582}; invoke(t169245, NM(2), SITE(106146), t169246, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(1083), SITE(106147)), NM(12), SITE(106148)), SITE(106149)), Value(14.0), 1)) {
(void)({ const Value t169247 = get(get(self, NM(1083), SITE(106150)), NM(12), SITE(106151)); invoke(t169247, NM(224), SITE(106152), nullptr, uint32_t(0)); });
}
if ((equal(kind3_71577, TX(42)) && !equal(({ Value t169249; t169249 = ({ const Value t169250 = get(get(self, NM(1083), SITE(106153)), NM(1136), SITE(106154)); if (t169250.none()) goto L169248; get(t169250, NM(104), SITE(106155)); }); L169248: t169249; }), TX(191)))) {
(void)({ const Value t169251 = self; ({ const Value t169252[] = {TX(11960), Value((-30.0)), a2_71582, ({ const Value t169253 = self; ({ const Value t169254[] = {Value(4.0), Value(9.0)}; invoke(t169253, NM(126), SITE(106156), t169254, uint32_t(2)); }); })}; invoke(t169251, NM(1113), SITE(106157), t169252, uint32_t(4)); }); });
}
return a2_71582;
}
// x 69879
Value w11517(const Call& c) { (void)c;   const Value g_71601 = c.fn->held_()[0]; const Value L5_71602 = c.fn->held_()[1];   
return Value(({ Value t169292 = get(g_71601, NM(103), SITE(106192)); (num(t169292) - num(get(get(L5_71602, NM(1136), SITE(106193)), NM(103), SITE(106194)))); }));
}
// step 70041
Value w11541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_71673 = c[0]; 
Value dt_71674 = ({ const Value t169561[] = {Value(({ Value t169563 = get(st6_71673, NM(502), SITE(106422)); (num(t169563) - num(({ const Value t169562 = get(self, NM(502), SITE(106423)); !t169562.none() ? t169562 : get(st6_71673, NM(502), SITE(106424)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp7_2194, undefined, t169561, uint32_t(3)); });
(void)({ const Value t169564 = get(st6_71673, NM(502), SITE(106425)); set(self, NM(502), t169564, SITE(106426)); t169564; });
(void)({ const Value t169565 = get(st6_71673, NM(1136), SITE(106427)); set(self, NM(1136), t169565, SITE(106428)); t169565; });
(void)({ const Value t169567 = ({ const Value t169566 = get(st6_71673, NM(219), SITE(106429)); truthy(t169566) ? t169566 : get(self, NM(219), SITE(106430)); }); set(self, NM(219), t169567, SITE(106431)); t169567; });
if (truthy(({ const Value t169569 = get(st6_71673, NM(1136), SITE(106432)); !truthy(t169569) ? t169569 : Value(({ Value t169568 = get(get(st6_71673, NM(1136), SITE(106433)), NM(103), SITE(106434)); !equal(t169568, get(self, NM(81), SITE(106435))); })); }))) {
{
(void)({ const Value t169570 = get(get(st6_71673, NM(1136), SITE(106436)), NM(103), SITE(106437)); set(self, NM(81), t169570, SITE(106438)); t169570; });
(void)({ const Value t169572 = ({ const Value t169571[] = {get(self, NM(4), SITE(106439)), get(get(st6_71673, NM(1136), SITE(106440)), NM(103), SITE(106441))}; call(G.wearAt_1013, undefined, t169571, uint32_t(2)); }); set(self, NM(504), t169572, SITE(106442)); t169572; });
(void)({ const Value t169574 = (truthy(get(get(self, NM(4), SITE(106446)), NM(480), SITE(106447))) ? ({ const Value t169573[] = {get(self, NM(4), SITE(106443)), get(get(st6_71673, NM(1136), SITE(106444)), NM(103), SITE(106445))}; call(G.peopleAt_991, undefined, t169573, uint32_t(2)); }) : TX(2)); set(self, NM(200), t169574, SITE(106448)); t169574; });
}
}
Value far8_71675 = ({ const Value t169575 = get(st6_71673, NM(603), SITE(106449)); !truthy(t169575) ? t169575 : Value((less(element(get(st6_71673, NM(603), SITE(106450)), 0.0), Value(45.0), 1) || less(element(get(st6_71673, NM(603), SITE(106451)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st6_71673, NM(603), SITE(106452)))) {
(void)({ const Value t169578 = (truthy(({ const bool t169577 = ({ Value t169576 = get(st6_71673, NM(287), SITE(106455)); equal(t169576, ({ 0.0; undefined; })); }); t169577 ? Value(t169577) : far8_71675; })) ? null : made(SHAPE(1792), {get(st6_71673, NM(287), SITE(106453)), get(st6_71673, NM(587), SITE(106454))})); set(self, NM(287), t169578, SITE(106456)); t169578; });
}
(void)({ const Value t169579 = (truthy(far8_71675) ? listed({Value((-14.0)), Value(15.0)}) : get(st6_71673, NM(603), SITE(106457))); set(self, NM(603), t169579, SITE(106458)); t169579; });
(void)({ const Value t169582 = (truthy(({ const Value t169581 = get(st6_71673, NM(1062), SITE(106460)); !truthy(t169581) ? t169581 : Value(less(({ const Value t169580[] = {get(get(st6_71673, NM(1062), SITE(106461)), NM(7), SITE(106462))}; call(G.abs8_2190, undefined, t169580, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st6_71673, NM(1062), SITE(106459)) : null); set(self, NM(1062), t169582, SITE(106463)); t169582; });
(void)({ const Value t169585 = (truthy(({ const Value t169584 = get(st6_71673, NM(1062), SITE(106465)); !truthy(t169584) ? t169584 : Value(less(({ const Value t169583[] = {get(get(st6_71673, NM(1062), SITE(106466)), NM(7), SITE(106467))}; call(G.abs8_2190, undefined, t169583, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st6_71673, NM(1062), SITE(106464)) : null); set(self, NM(2666), t169585, SITE(106468)); t169585; });
(void)({ const Value t169589 = (truthy(({ const Value t169588 = get(self, NM(2666), SITE(106470)); !truthy(t169588) ? t169588 : Value(less(({ const Value t169586[] = {({ const Value t169587 = get(st6_71673, NM(296), SITE(106471)); truthy(t169587) ? t169587 : Value(0.0); })}; call(G.abs8_2190, undefined, t169586, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st6_71673, NM(296), SITE(106469)) : Value(0.0)); set(self, NM(374), t169589, SITE(106472)); t169589; });
if (!truthy(get(st6_71673, NM(1136), SITE(106473)))) {
{
if (truthy(({ const Value t169590 = lengthOf(get(self, NM(3146), SITE(106474)), SITE(106475)); truthy(t169590) ? t169590 : lengthOf(get(self, NM(12), SITE(106476)), SITE(106477)); }))) {
(void)({ const Value t169591 = self; invoke(t169591, NM(530), SITE(106478), nullptr, uint32_t(0)); });
}
(void)({ const Value t169592 = null; set(self, NM(1305), t169592, SITE(106479)); t169592; });
return undefined;
}
}
if (({ Value t169593 = get(self, NM(1305), SITE(106480)); !equal(t169593, get(get(st6_71673, NM(1136), SITE(106481)), NM(103), SITE(106482))); })) {
{
(void)({ const Value t169594 = self; invoke(t169594, NM(530), SITE(106483), nullptr, uint32_t(0)); });
(void)({ const Value t169595 = get(get(st6_71673, NM(1136), SITE(106484)), NM(103), SITE(106485)); set(self, NM(1305), t169595, SITE(106486)); t169595; });
(void)({ const double t169596 = 0.0; set(self, NM(1290), Value(t169596), SITE(106487)); t169596; });
(void)({ const Value t169597 = self; invoke(t169597, NM(1139), SITE(106488), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_71674)) {
return undefined;
}
(void)({ const Value t169598 = self; const Value t169600 = get(t169598, NM(174), SITE(106489)); const Value t169601 = add(t169600, dt_71674); set(t169598, NM(174), t169601, SITE(106490)); t169601; });
if (truthy(get(st6_71673, NM(501), SITE(106491)))) {
(void)({ const Value t169602 = self; const Value t169604 = get(t169602, NM(1290), SITE(106492)); const Value t169605 = add(t169604, dt_71674); set(t169602, NM(1290), t169605, SITE(106493)); t169605; });
} else {
if (less(({ const Value t169606[] = {get(st6_71673, NM(296), SITE(106494))}; call(G.abs8_2190, undefined, t169606, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t169608 = ({ const Value t169607[] = {Value(0.0), Value((num(get(self, NM(1290), SITE(106495))) - num(dt_71674)))}; call(G.max9_2189, undefined, t169607, uint32_t(2)); }); set(self, NM(1290), t169608, SITE(106496)); t169608; });
}
}
for (Walk t169609(get(get(self, NM(1516), SITE(106497)), NM(117), SITE(106498))); t169609.next();) { Value g_71676 = t169609.now();
if (truthy(({ const Value t169610 = get(g_71676, NM(1390), SITE(106499)); !truthy(t169610) ? t169610 : Value(less(get(g_71676, NM(174), SITE(106500)), Value(0.8), 3)); }))) {
{
(void)({ const bool t169611 = false; set(g_71676, NM(1390), Value(t169611), SITE(106501)); t169611; });
(void)({ const Value t169615 = ({ const Value t169612[] = {({ const Value t169613 = get(self, NM(359), SITE(106502)); truthy(t169613) ? t169613 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t169614 = self; invoke(t169614, NM(1383), SITE(106503), nullptr, uint32_t(0)); })))))}; call(G.max9_2189, undefined, t169612, uint32_t(2)); }); set(self, NM(359), t169615, SITE(106504)); t169615; });
Value S44_71677 = ({ const Value t169616[] = {self, made(SHAPE(1793), {TX(11961), Value(0.0), Value(true)}), made(SHAPE(287), {Value(({ Value t169617 = get(g_71676, NM(103), SITE(106505)); (num(t169617) - num(get(get(st6_71673, NM(1136), SITE(106506)), NM(103), SITE(106507)))); })), Value((30.0 - num(get(g_71676, NM(442), SITE(106508)))))})}; construct(G.Scene_2204, t169616, uint32_t(3)); });
(void)({ const Value t169618 = get(S44_71677, NM(1508), SITE(106509)); ({ const Value t169619[] = {g_71676}; invoke(t169618, NM(2), SITE(106510), t169619, uint32_t(1)); }); });
(void)({ const Value t169620 = S44_71677; set(g_71676, NM(2202), t169620, SITE(106511)); t169620; });
(void)({ const Value t169621 = self; ({ const Value t169622[] = {S44_71677, ({ const Value t169623[] = {S44_71677, ({ const Value t169624 = S44_71677; ({ const Value t169625[] = {g_71676}; invoke(t169624, NM(3142), SITE(106512), t169625, uint32_t(1)); }); })}; call(G.visit_7506, undefined, t169623, uint32_t(2)); })}; invoke(t169621, NM(617), SITE(106513), t169622, uint32_t(2)); }); });
}
}
}
{ Value i_71678 = lengthOf(get(self, NM(3146), SITE(106514)), SITE(106515));
for (; truthy(({ const double t169627 = num(i_71678); i_71678 = Value((t169627 - 1.0)); t169627; })); ) {
{
Value S44_71679 = ({ Value t169628 = get(self, NM(3146), SITE(106516)); element(t169628, i_71678); });
Value on14_71680 = undefined;
{ try {
(void)(on14_71680 = ({ const Value t169630 = S44_71679; ({ const Value t169631[] = {dt_71674}; invoke(t169630, NM(681), SITE(106517), t169631, uint32_t(1)); }); }));
}
 catch (Thrown& t169629) { (void)t169629; Value e_71681 = t169629.v;
(void)(on14_71680 = Value(false));
if (truthy(get(self, NM(3147), SITE(106518)))) {
throw Thrown{({ const Value t169632 = global(NM(50), SITE(106519)); ({ const Value t169633[] = {e_71681, made(SHAPE(1794), {get(get(S44_71679, NM(1103), SITE(106520)), NM(80), SITE(106521))})}; invoke(t169632, NM(55), SITE(106522), t169633, uint32_t(2)); }); })};
}
(void)({ const Value t169634 = global(NM(2498), SITE(106523)); ({ const Value t169635[] = {TX(11962), get(get(S44_71679, NM(1103), SITE(106524)), NM(80), SITE(106525)), e_71681}; invoke(t169634, NM(32), SITE(106526), t169635, uint32_t(3)); }); });
} }
if (!truthy(on14_71680)) {
(void)({ const Value t169636 = self; ({ const Value t169637[] = {S44_71679}; invoke(t169636, NM(101), SITE(106527), t169637, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(673), SITE(106528)))) {
{
(void)({ const Value t169638 = get(self, NM(673), SITE(106529)); ({ const Value t169639[] = {dt_71674}; invoke(t169638, NM(681), SITE(106530), t169639, uint32_t(1)); }); });
{ try {
(void)({ const Value t169641 = get(self, NM(3148), SITE(106531)); ({ const Value t169642[] = {dt_71674}; invoke(t169641, NM(681), SITE(106532), t169642, uint32_t(1)); }); });
}
 catch (Thrown& t169640) { (void)t169640; Value e_71682 = t169640.v;
if (truthy(get(self, NM(3147), SITE(106533)))) {
throw Thrown{({ const Value t169643 = global(NM(50), SITE(106534)); ({ const Value t169644[] = {e_71682, made(SHAPE(1794), {TX(1589)})}; invoke(t169643, NM(55), SITE(106535), t169644, uint32_t(2)); }); })};
}
(void)({ const Value t169645 = global(NM(2498), SITE(106536)); ({ const Value t169646[] = {TX(1589), e_71682}; invoke(t169645, NM(32), SITE(106537), t169646, uint32_t(2)); }); });
(void)({ const Value t169648 = ({ const Value t169647 = null; set(self, NM(673), t169647, SITE(106538)); t169647; }); set(self, NM(3148), t169648, SITE(106539)); t169648; });
} }
}
}
if (truthy(get(self, NM(374), SITE(106540)))) {
{
for (Walk t169649(get(self, NM(3146), SITE(106541))); t169649.next();) { Value S44_71683 = t169649.now();
for (Walk t169650(get(S44_71683, NM(117), SITE(106542))); t169650.next();) { Value a2_71684 = t169650.now();
if (truthy(({ const bool t169653 = ((((!truthy(get(a2_71684, NM(1143), SITE(106543))) && !truthy(get(a2_71684, NM(664), SITE(106544)))) && !truthy(get(a2_71684, NM(1158), SITE(106545)))) && !less(get(a2_71684, NM(145), SITE(106546)), Value(0.3), 1)) && !equal(get(a2_71684, NM(83), SITE(106547)), TX(1083))); !t169653 ? Value(t169653) : ({ const Value t169651 = self; ({ const Value t169652[] = {get(a2_71684, NM(7), SITE(106548)), get(a2_71684, NM(493), SITE(106549))}; invoke(t169651, NM(3145), SITE(106550), t169652, uint32_t(2)); }); }); }))) {
{
double u_71685 = ({ Value t169656 = get(a2_71684, NM(493), SITE(106551)); (num(t169656) - num(({ const Value t169654 = self; ({ const Value t169655[] = {get(a2_71684, NM(7), SITE(106552))}; invoke(t169654, NM(776), SITE(106553), t169655, uint32_t(1)); }); }))); }); Value e_71686 = ({ const Value t169657[] = {Value(0.0), Value((({ Value t169660 = ({ const Value t169658[] = {Value(({ Value t169659 = get(a2_71684, NM(7), SITE(106554)); (num(t169659) - num(get(get(self, NM(2666), SITE(106555)), NM(7), SITE(106556)))); }))}; call(G.abs8_2190, undefined, t169658, uint32_t(1)); }); (num(t169660) - (num(get(get(self, NM(2666), SITE(106557)), NM(85), SITE(106558))) / 2.0)); }) - 0.6))}; call(G.max9_2189, undefined, t169657, uint32_t(2)); }); Value v_71687 = ({ const Value t169661[] = {Value(({ double t169665 = (1.45 - num(({ const Value t169662[] = {Value(u_71685)}; call(G.abs8_2190, undefined, t169662, uint32_t(1)); }))); (t169665 / num(({ const Value t169663[] = {Value(0.25), Value(((num(e_71686) / num(({ const Value t169664[] = {get(self, NM(374), SITE(106559))}; call(G.abs8_2190, undefined, t169664, uint32_t(1)); }))) - 0.3))}; call(G.max9_2189, undefined, t169663, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp7_2194, undefined, t169661, uint32_t(3)); }); double q2_71688 = (num(v_71687) * num(dt_71674));
(void)({ const Value t169666 = a2_71684; const Value t169668 = get(t169666, NM(493), SITE(106560)); const Value t169669 = add(t169668, Value((((u_71685 < 0.0) ? (-1.0) : 1.0) * q2_71688))); set(t169666, NM(493), t169669, SITE(106561)); t169669; });
(void)({ const Value t169672 = ({ const Value t169670[] = {({ const Value t169671 = get(a2_71684, NM(2958), SITE(106562)); truthy(t169671) ? t169671 : Value(0.0); }), Value((num(dt_71674) * 1.5))}; call(G.max9_2189, undefined, t169670, uint32_t(2)); }); set(a2_71684, NM(2958), t169672, SITE(106563)); t169672; });
if (({ Value t169673 = get(a2_71684, NM(496), SITE(106564)); !equal(t169673, ({ 0.0; undefined; })); })) {
(void)({ const Value t169674 = a2_71684; ({ const Value t169675[] = {Value(q2_71688), v_71687}; invoke(t169674, NM(1877), SITE(106565), t169675, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t169678 = ({ const Value t169676 = get(self, NM(12), SITE(106566)); ({ const Value t169677[] = {Value(function(w11542, "", 1, {self}, 2))}; invoke(t169676, NM(70), SITE(106567), t169677, uint32_t(1)); }); }); set(self, NM(12), t169678, SITE(106568)); t169678; });
(void)({ const bool t169679 = false; set(get(self, NM(1516), SITE(106569)), NM(735), Value(t169679), SITE(106570)); t169679; });
if (truthy(({ const Value t169680 = get(st6_71673, NM(501), SITE(106571)); !truthy(t169680) ? t169680 : Value(less(get(self, NM(1290), SITE(106572)), Value(1.5), 1)); }))) {
(void)({ const Value t169681 = self; ({ const Value t169682[] = {dt_71674}; invoke(t169681, NM(1440), SITE(106573), t169682, uint32_t(1)); }); });
}
for (Walk t169683(get(self, NM(3146), SITE(106574))); t169683.next();) { Value S44_71690 = t169683.now();
for (Walk t169684(get(S44_71690, NM(117), SITE(106575))); t169684.next();) { Value a2_71691 = t169684.now();
if (!truthy(get(a2_71691, NM(3149), SITE(106576)))) {
{
(void)({ const double t169685 = 1.0; set(a2_71691, NM(3149), Value(t169685), SITE(106577)); t169685; });
if (truthy(({ const Value t169687 = ({ const Value t169686 = get(a2_71691, NM(1143), SITE(106578)); truthy(t169686) ? t169686 : get(a2_71691, NM(664), SITE(106579)); }); truthy(t169687) ? t169687 : get(a2_71691, NM(1158), SITE(106580)); }))) {
continue;
}
double sg_71692 = (({ Value t169689 = get(a2_71691, NM(7), SITE(106581)); less(t169689, Value((num(({ Value t169688 = element(get(self, NM(603), SITE(106582)), 0.0); add(t169688, element(get(self, NM(603), SITE(106583)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_71693 = 0.0;
for (; truthy(({ const bool t169693 = (n3_71693 < 20.0); !t169693 ? Value(t169693) : ({ const Value t169691 = get(get(self, NM(1516), SITE(106584)), NM(117), SITE(106585)); ({ const Value t169692[] = {Value(function(w11543, "", 1, {a2_71691, self}, 2))}; invoke(t169691, NM(73), SITE(106586), t169692, uint32_t(1)); }); }); })); (n3_71693 = (n3_71693 + 1.0))) {
(void)({ const Value t169694 = a2_71691; const Value t169696 = get(t169694, NM(7), SITE(106587)); const Value t169697 = add(t169696, Value((sg_71692 * 0.5))); set(t169694, NM(7), t169697, SITE(106588)); t169697; });
} }
}
}
}
}
return undefined;
}
// glider 71136
Value w11716(const Call& c) { (void)c;     Value c2_72563 = c[0]; Value x_72564 = c[1]; Value y_72565 = c[2]; Value m3_72566 = c[3]; Value d_72567 = c[4]; Value o_72568 = c[5]; 
double k_72569 = Jmax(num(m3_72566), 0.55);
(void)({ const Value t171345 = ({ const Value t171343 = o_72568; ({ const Value t171344[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t171343, NM(178), SITE(107829), t171344, uint32_t(1)); }); }); set(c2_72563, NM(27), t171345, SITE(107830)); t171345; });
(void)({ const Value t171346 = get(o_72568, NM(190), SITE(107831)); set(c2_72563, NM(289), t171346, SITE(107832)); t171346; });
(void)({ const double t171347 = 0.7; set(c2_72563, NM(290), Value(t171347), SITE(107833)); t171347; });
(void)({ const Value t171348 = c2_72563; invoke(t171348, NM(35), SITE(107834), nullptr, uint32_t(0)); });
(void)({ const Value t171349 = c2_72563; ({ const Value t171350[] = {x_72564, y_72565}; invoke(t171349, NM(187), SITE(107835), t171350, uint32_t(2)); }); });
(void)({ const Value t171351 = c2_72563; ({ const Value t171352[] = {Value((num(d_72567) * k_72569)), Value(k_72569)}; invoke(t171351, NM(188), SITE(107836), t171352, uint32_t(2)); }); });
(void)({ const Value t171353 = c2_72563; invoke(t171353, NM(119), SITE(107837), nullptr, uint32_t(0)); });
(void)({ const Value t171354 = c2_72563; ({ const Value t171355[] = {Value(3.2), Value(0.0)}; invoke(t171354, NM(326), SITE(107838), t171355, uint32_t(2)); }); });
(void)({ const Value t171356 = c2_72563; ({ const Value t171357[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t171356, NM(327), SITE(107839), t171357, uint32_t(4)); }); });
(void)({ const Value t171358 = c2_72563; ({ const Value t171359[] = {Value((-3.6)), Value((-0.1))}; invoke(t171358, NM(276), SITE(107840), t171359, uint32_t(2)); }); });
(void)({ const Value t171360 = c2_72563; ({ const Value t171361[] = {Value((-4.0)), Value((-1.3))}; invoke(t171360, NM(276), SITE(107841), t171361, uint32_t(2)); }); });
(void)({ const Value t171362 = c2_72563; ({ const Value t171363[] = {Value((-3.3)), Value((-1.3))}; invoke(t171362, NM(276), SITE(107842), t171363, uint32_t(2)); }); });
(void)({ const Value t171364 = c2_72563; ({ const Value t171365[] = {Value((-2.9)), Value(0.1)}; invoke(t171364, NM(276), SITE(107843), t171365, uint32_t(2)); }); });
(void)({ const Value t171366 = c2_72563; ({ const Value t171367[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t171366, NM(327), SITE(107844), t171367, uint32_t(4)); }); });
(void)({ const Value t171368 = c2_72563; invoke(t171368, NM(204), SITE(107845), nullptr, uint32_t(0)); });
(void)({ const Value t171369 = c2_72563; invoke(t171369, NM(119), SITE(107846), nullptr, uint32_t(0)); });
double w_72570 = (2.0 + (7.0 * num(({ const Value t171370 = get(o_72568, NM(639), SITE(107847)); truthy(t171370) ? t171370 : Value(0.15); }))));
(void)({ const Value t171371 = c2_72563; ({ const Value t171372[] = {Value(0.9), Value((-0.3))}; invoke(t171371, NM(326), SITE(107848), t171372, uint32_t(2)); }); });
(void)({ const Value t171373 = c2_72563; ({ const Value t171374[] = {Value((0.6 - (w_72570 * 0.15))), Value(((-0.3) - (w_72570 * 0.35)))}; invoke(t171373, NM(276), SITE(107849), t171374, uint32_t(2)); }); });
(void)({ const Value t171375 = c2_72563; ({ const Value t171376[] = {Value(0.0), Value((-0.2))}; invoke(t171375, NM(276), SITE(107850), t171376, uint32_t(2)); }); });
(void)({ const Value t171377 = c2_72563; ({ const Value t171378[] = {Value((0.2 + (w_72570 * 0.1))), Value((w_72570 * 0.28))}; invoke(t171377, NM(276), SITE(107851), t171378, uint32_t(2)); }); });
(void)({ const Value t171379 = c2_72563; invoke(t171379, NM(277), SITE(107852), nullptr, uint32_t(0)); });
(void)({ const Value t171380 = c2_72563; invoke(t171380, NM(204), SITE(107853), nullptr, uint32_t(0)); });
(void)({ const Value t171381 = c2_72563; invoke(t171381, NM(40), SITE(107854), nullptr, uint32_t(0)); });
return undefined;
}
// hung 72550
Value w11764(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_2481;
}
// nlc 73314
Value w11899(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73456 = c[0]; Value ph_73457 = c[1]; 
Value s0_73458 = ({ const Value t172982[] = {s2_73456, Value(7.0)}; call(G.hash_268, undefined, t172982, uint32_t(2)); }); Value s1_73459 = ({ const Value t172983[] = {s2_73456, Value(8.0)}; call(G.hash_268, undefined, t172983, uint32_t(2)); });
return Value(function(w11900, "", 3, {s0_73458, s1_73459, ph_73457}, 2));
}
// shade 77671
Value w12177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75417 = c[0]; Value l_75418 = c[1]; Value t177955 = c[2]; if (t177955.undef()) t177955 = Value(0.45); Value al_75419 = t177955; Value t177956 = c[3]; if (t177956.undef()) t177956 = Value(0.035); Value b_75420 = t177956; 
(void)({ Value t177957 = get(self, NM(7), SITE(112870)); double t177958 = Jmax(num(b_75420), (2.0 / num(get(self, NM(152), SITE(112871))))); f2028(t177957, a2_75417, Value(0.0), l_75418, Value(t177958), listed({Value(5.0), Value(7.0), Value(9.0)}), al_75419); });
return undefined;
}
// fires 77791
Value w12194(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75482 = c[0]; 
Value i_75483 = ({ const Value t178115[] = {place9_75482}; call(G.engineOf_128, undefined, t178115, uint32_t(1)); });
if (truthy(element(G.OWN5_2423, i_75483))) {
return element(G.OWN5_2423, i_75483);
}
const Value t178117 = listOf(({ const Value t178116 = element(G.ENGINES_2421, i_75483); truthy(t178116) ? t178116 : listed({Value(4.0), TX(1825)}); })); Value n3_75484 = element(t178117, 0.0); Value k_75485 = element(t178117, 1.0);
return ({ const Value t178119 = ({ Value t178118 = G.FIRES_2422; element(t178118, add(k_75485, n3_75484)); }); truthy(t178119) ? t178119 : TX(2); });
}
// function 77923
Value w12199(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75503 = c[0]; 
{ double n3_75504 = 0.0;
for (; (n3_75504 < 6.0); (n3_75504 = (n3_75504 + 1.0))) {
(void)({ const Value t178177 = p2_75503; ({ const Value t178178[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t178179 = n3_75504; (t178179 * G.TAU29_2397); }) / 6.0)) * 0.04)), Value((std::sin((({ double t178180 = n3_75504; (t178180 * G.TAU29_2397); }) / 6.0)) * 0.04))})}), TX(4068), Value(0.008)}; invoke(t178177, NM(117), SITE(112999), t178178, uint32_t(3)); }); });
} }
return undefined;
}
// silencer 77928
Value w12200(const Call& c) { Globals& G = *now_; (void)c;     Value p_75505 = c[0]; Value t178181 = c[1]; if (t178181.undef()) t178181 = Value(object()); Value s2_75506 = t178181; 
Value C7_75507 = (truthy(get(s2_75506, NM(1390), SITE(113000))) ? TX(1864) : TX(4131));
(void)({ const Value t178182 = p_75505; ({ const Value t178183[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_75506, NM(1390), SITE(113001))) ? TX(4612) : G.RUST_2407), Value(0.05)}; invoke(t178182, NM(570), SITE(113002), t178183, uint32_t(3)); }); });
(void)({ const Value t178184 = p_75505; ({ const Value t178185[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t178186 = p_75505; ({ const Value t178187[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(12103)}), listed({Value(0.6), C7_75507}), listed({Value(1.0), (truthy(get(s2_75506, NM(1390), SITE(113003))) ? TX(12104) : TX(12105))})}; invoke(t178186, NM(127), SITE(113004), t178187, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t178184, NM(61), SITE(113005), t178185, uint32_t(7)); }); });
(void)({ const Value t178188 = p_75505; ({ const Value t178189[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C7_75507, Value(0.055)}; invoke(t178188, NM(570), SITE(113006), t178189, uint32_t(3)); }); });
if (!truthy(get(s2_75506, NM(1390), SITE(113007)))) {
{
(void)({ const Value t178190 = p_75505; ({ const Value t178191[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(12106), Value(0.0)}; invoke(t178190, NM(171), SITE(113008), t178191, uint32_t(5)); }); });
(void)({ const Value t178192 = p_75505; ({ const Value t178193[] = {Value(0.12), Value(0.06), Value(0.016), TX(12106), Value(0.0)}; invoke(t178192, NM(171), SITE(113009), t178193, uint32_t(5)); }); });
}
}
return undefined;
}
// pieces 79596
Value w12378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76205 = c[0]; 
if (!truthy(lengthOf(get(self, NM(117), SITE(113982)), SITE(113983)))) {
return Value(array());
}
const Value t179851 = K2_76205; needObject(t179851); Value box11_76206 = get(t179851, NM(476), SITE(113984)); Value right2_76207 = get(t179851, NM(595), SITE(113985)); Value PX_76208 = get(t179851, NM(592), SITE(113986)); Value PY_76209 = get(t179851, NM(593), SITE(113987)); Value world_76210 = get(t179851, NM(500), SITE(113988)); Value f3_76211 = get(t179851, NM(116), SITE(113989)); Value dz_76212 = get(t179851, NM(587), SITE(113990)); Value css12_76213 = get(t179851, NM(555), SITE(113991)); Value mixc18_76214 = get(t179851, NM(556), SITE(113992)); Value L5_76215 = get(t179851, NM(207), SITE(113993)); Value c2_76216 = get(t179851, NM(186), SITE(113994)); Value WHITE36_76217 = get(t179851, NM(1225), SITE(113995)); Value BLACK23_76218 = get(t179851, NM(1226), SITE(113996)); Value H7_76219 = get(world_76210, NM(42), SITE(113997)); Value rows6_76220 = construct(global(NM(679), SITE(113998)), nullptr, uint32_t(0));
for (Walk t179852(get(self, NM(117), SITE(113999))); t179852.next();) { Value p_76221 = t179852.now();
{
double k_76222 = Jround((num(get(p_76221, NM(493), SITE(114000))) / 1.2));
(void)({ const Value t179860 = ({ const Value t179859 = ({ const Value t179853 = rows6_76220; ({ const Value t179854[] = {Value(k_76222)}; invoke(t179853, NM(75), SITE(114001), t179854, uint32_t(1)); }); }); truthy(t179859) ? t179859 : ({ const Value t179857 = ({ const Value t179855 = rows6_76220; ({ const Value t179856[] = {Value(k_76222), Value(array())}; invoke(t179855, NM(76), SITE(114002), t179856, uint32_t(2)); }); }); ({ const Value t179858[] = {Value(k_76222)}; invoke(t179857, NM(75), SITE(114003), t179858, uint32_t(1)); }); }); }); ({ const Value t179861[] = {p_76221}; invoke(t179860, NM(2), SITE(114004), t179861, uint32_t(1)); }); });
}
}
return ({ const Value t179863 = ({ Arr* t179862 = array(1); spread(t179862, rows6_76220); Value{t179862}; }); ({ const Value t179864[] = {Value(function(w12379, "", 1, {f3_76211, dz_76212, PX_76208, PY_76209, H7_76219, box11_76206, right2_76207, c2_76216, css12_76213, mixc18_76214, K2_76205, L5_76215, WHITE36_76217, BLACK23_76218}, 2))}; invoke(t179863, NM(16), SITE(114005), t179864, uint32_t(1)); }); });
}
// function 79603
Value w12379(const Call& c) { (void)c;   const Value f3_76211 = c.fn->held_()[0]; const Value dz_76212 = c.fn->held_()[1]; const Value PX_76208 = c.fn->held_()[2]; const Value PY_76209 = c.fn->held_()[3]; const Value H7_76219 = c.fn->held_()[4]; const Value box11_76206 = c.fn->held_()[5]; const Value right2_76207 = c.fn->held_()[6]; const Value c2_76216 = c.fn->held_()[7]; const Value css12_76213 = c.fn->held_()[8]; const Value mixc18_76214 = c.fn->held_()[9]; const Value K2_76205 = c.fn->held_()[10]; const Value L5_76215 = c.fn->held_()[11]; const Value WHITE36_76217 = c.fn->held_()[12]; const Value BLACK23_76218 = c.fn->held_()[13];  const Value t179865 = listOf(c[0]); Value k_76223 = element(t179865, 0.0); Value l_76224 = element(t179865, 1.0); 
return listed({Value(((num(k_76223) * 1.2) - 0.3)), Value(function(w12380, "", 0, {l_76224, f3_76211, dz_76212, PX_76208, PY_76209, H7_76219, box11_76206, right2_76207, c2_76216, css12_76213, mixc18_76214, K2_76205, L5_76215, WHITE36_76217, BLACK23_76218}, 2))});
}
// fill 80987
Value w12442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76503 = c[0]; Value x_76504 = c[1]; Value y_76505 = c[2]; Value turn8_76506 = c[3]; Value paint4_76507 = c[4]; 
const Value t180387 = e_76503; needObject(t180387); Value X_76508 = get(t180387, NM(477), SITE(114325)); Value d_76509 = get(self, NM(550), SITE(114326));
(void)({ const Value t180388 = self; const Value t180390 = get(t180388, NM(12), SITE(114327)); const double t180391 = (num(t180390) - (({ Value t180392 = get(e_76503, NM(997), SITE(114328)); (num(t180392) * num(get(e_76503, NM(542), SITE(114329)))); }) + 40000.0)); set(t180388, NM(12), Value(t180391), SITE(114330)); t180391; });
({ const Value t180393 = self; const Value t180395 = get(t180393, NM(93), SITE(114331)); const double t180396 = (num(t180395) + 1.0); set(t180393, NM(93), Value(t180396), SITE(114332)); t180396; });
(void)({ const Value t180397 = get(self, NM(2700), SITE(114333)); set(e_76503, NM(2700), t180397, SITE(114334)); t180397; });
(void)({ const Value t180398 = get(self, NM(126), SITE(114335)); set(e_76503, NM(81), t180398, SITE(114336)); t180398; });
(void)({ const Value t180399 = X_76508; invoke(t180399, NM(35), SITE(114337), nullptr, uint32_t(0)); });
(void)({ const Value t180400 = X_76508; ({ const Value t180401[] = {d_76509, Value(0.0), Value(0.0), d_76509, Value(({ Value t180402 = get(e_76503, NM(1859), SITE(114338)); (num(t180402) - (num(x_76504) * num(d_76509))); })), Value(({ Value t180403 = get(e_76503, NM(1861), SITE(114339)); (num(t180403) - (num(y_76505) * num(d_76509))); }))}; invoke(t180400, NM(118), SITE(114340), t180401, uint32_t(6)); }); });
(void)({ const Value t180404 = TX(225); set(X_76508, NM(303), t180404, SITE(114341)); t180404; });
(void)({ const Value t180405 = TX(241); set(X_76508, NM(325), t180405, SITE(114342)); t180405; });
{ Finally fin_180406([&] {
(void)({ const Value t180407 = X_76508; invoke(t180407, NM(40), SITE(114343), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t180408 = f416(X_76508, Value(function(w12443, "", 0, {turn8_76506, X_76508, paint4_76507}, 2))); set(e_76503, NM(761), t180408, SITE(114344)); t180408; });
return Value(!truthy(get(e_76503, NM(761), SITE(114345))));
}
}
}
// M7 81310
Value f12451(double k_76587, double sg_76580, Value e_76585) { 
return add(add(Value((1730.0 + sg_76580)), e_76585), Value(k_76587));
}
// verse 91032
Value w12948(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79263 = c[0]; Value q2_79264 = c[1]; Value T6_79265 = c[2]; 
Value l_79266 = ({ Value t187151 = G.VERSE_2871; element(t187151, ({ Value t187150 = get(q2_79264, NM(495), SITE(118457)); Jmod(num(t187150), num(lengthOf(G.VERSE_2871, SITE(118458)))); })); }); double dir_79267 = 1.0;
{ double j_79268 = 0.0;
for (; (j_79268 < 5.0); (j_79268 = (j_79268 + 1.0))) {
{
Value X_79269 = ({ Value t187153 = get(q2_79264, NM(103), SITE(118459)); add(t187153, Value(((dir_79267 * j_79268) * 17.0))); }); const Value t187156 = listOf(({ const Value t187154 = T6_79265; ({ const Value t187155[] = {X_79269}; invoke(t187154, NM(81), SITE(118460), t187155, uint32_t(1)); }); })); Value x_79270 = element(t187156, 0.0); Value y_79271 = element(t187156, 1.0); Value P15_79272 = ({ const Value t187157[] = {K2_79263, x_79270, y_79271, get(T6_79265, NM(302), SITE(118461)), get(T6_79265, NM(190), SITE(118462))}; call(G.pen4_2825, undefined, t187157, uint32_t(5)); }); double w_79273 = Jmax(1.5, (num(lengthOf(element(l_79266, j_79268), SITE(118463))) * 0.22));
if ((less(x_79270, Value((num(get(get(K2_79263, NM(476), SITE(118464)), NM(7), SITE(118465))) - 60.0)), 0) || less(x_79270, add(get(K2_79263, NM(595), SITE(118466)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t187158[] = {K2_79263, P15_79272, Value(0.0), Value(1.6)}; call(G.post_2870, undefined, t187158, uint32_t(4)); });
(void)({ const Value t187159 = P15_79272; ({ const Value t187160[] = {Value(((-w_79273) / 2.0)), Value(1.4), Value(w_79273), Value(0.56), ({ const Value t187161 = T6_79265; ({ const Value t187162[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t187161, NM(204), SITE(118467), t187162, uint32_t(1)); }); })}; invoke(t187159, NM(476), SITE(118468), t187160, uint32_t(5)); }); });
(void)({ const Value t187163 = P15_79272; ({ const Value t187164[] = {element(l_79266, j_79268), Value(0.0), Value(1.57), Value(0.36), ({ const Value t187165 = K2_79263; ({ const Value t187166[] = {G.WHITE11_2818, Value((0.5 + (0.45 * num(get(get(K2_79263, NM(207), SITE(118469)), NM(576), SITE(118470))))))}; invoke(t187165, NM(555), SITE(118471), t187166, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t187163, NM(39), SITE(118472), t187164, uint32_t(7)); }); });
}
} }
return undefined;
}
// lights 91131
Value w12959(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79344 = c[0]; Value q2_79345 = c[1]; Value T6_79346 = c[2]; 
const Value t187403 = K2_79344; needObject(t187403); Value c2_79347 = get(t187403, NM(186), SITE(118632)); const Value t187404 = T6_79346; needObject(t187404); Value x_79348 = get(t187404, NM(7), SITE(118633)); Value y_79349 = get(t187404, NM(8), SITE(118634)); Value m3_79350 = get(t187404, NM(302), SITE(118635)); double t_79351 = Jmod(num(get(K2_79344, NM(502), SITE(118636))), 40.0); double n3_79352 = 3.0; Value go4_79353 = ({ const Value t187405[] = {Value(t_79351), Value(30.0), Value(31.2)}; call(G.ease_267, undefined, t187405, uint32_t(3)); }); double a2_79354 = ({ double t187408 = ({ Value t187406 = get(get(K2_79344, NM(207), SITE(118637)), NM(607), SITE(118638)); (num(t187406) * (1.0 - num(go4_79353))); }); (t187408 * num(({ const Value t187407[] = {Value(t_79351), Value(0.0), Value(4.0)}; call(G.ease_267, undefined, t187407, uint32_t(3)); }))); });
if ((a2_79354 < 0.02)) {
return undefined;
}
{ double j_79355 = 0.0;
for (; (j_79355 < n3_79352); (j_79355 = (j_79355 + 1.0))) {
{
Value X_79356 = ({ Value t187412 = ({ Value t187411 = add(x_79348, Value(((j_79355 - 1.0) * 13.0))); add(t187411, Value((5.0 * std::sin(({ double t187410 = (num(get(K2_79344, NM(502), SITE(118639))) * 0.4); (t187410 + j_79355); }))))); }); add(t187412, Value((num(go4_79353) * 300.0))); }); double Y_79357 = ({ double t187415 = ({ double t187414 = (num(y_79349) - 34.0); (t187414 - (8.0 * std::sin(({ double t187413 = (num(get(K2_79344, NM(502), SITE(118640))) * 0.3); (t187413 + (j_79355 * 2.0)); })))); }); (t187415 - (num(go4_79353) * 60.0)); });
(void)({ const Value t187416[] = {K2_79344, X_79356, Value(Y_79357), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_79354))}; call(G.glow2_2826, undefined, t187416, uint32_t(6)); });
(void)({ const Value t187419 = ({ const Value t187417 = K2_79344; ({ const Value t187418[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_79354)}; invoke(t187417, NM(555), SITE(118641), t187418, uint32_t(2)); }); }); set(c2_79347, NM(27), t187419, SITE(118642)); t187419; });
(void)({ const Value t187420 = c2_79347; invoke(t187420, NM(119), SITE(118643), nullptr, uint32_t(0)); });
(void)({ const Value t187421 = c2_79347; ({ const Value t187422[] = {X_79356, Value(Y_79357), Value(1.7), Value(0.0), Value(G.TAU36_2817)}; invoke(t187421, NM(275), SITE(118644), t187422, uint32_t(5)); }); });
(void)({ const Value t187423 = c2_79347; invoke(t187423, NM(204), SITE(118645), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_79350; undefined; });
return undefined;
}
// cone3 91441
Value w12985(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79454 = c[0]; Value k_79455 = c[1]; Value X_79456 = c[2]; Value w_79457 = c[3]; 
double u_79458 = (num(X_79456) / num(w_79457)); double i_79459 = std::floor(u_79458);
double h4_79460 = 0.0;
{ double e_79461 = (i_79459 - 1.0);
for (; (e_79461 <= (i_79459 + 1.0)); (e_79461 = (e_79461 + 1.0))) {
{
double c2_79462 = ({ double t187717 = (e_79461 + 0.5); (t187717 + (0.5 * (num(({ const Value t187716[] = {sd_79454, k_79455, Value(e_79461)}; call(G.hash_268, undefined, t187716, uint32_t(3)); })) - 0.5))); }); double r4_79463 = (0.55 + (0.4 * num(({ const Value t187718[] = {sd_79454, add(k_79455, Value(1.0)), Value(e_79461)}; call(G.hash_268, undefined, t187718, uint32_t(3)); })))); double d_79464 = (std::fabs((u_79458 - c2_79462)) / r4_79463);
if ((d_79464 < 1.0)) {
(void)(h4_79460 = ({ double t187720 = h4_79460; Jmax(t187720, ((0.35 + (0.65 * num(({ const Value t187719[] = {sd_79454, add(k_79455, Value(2.0)), Value(e_79461)}; call(G.hash_268, undefined, t187719, uint32_t(3)); })))) * Jpow((1.0 - d_79464), 0.82))); }));
}
}
} }
return Value(h4_79460);
}
// wintry 93368
Value w13105(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79871 = c[0]; 
Value d_79872 = ({ const Value t188240[] = {K2_79871}; call(G.doyOf_1165, undefined, t188240, uint32_t(1)); });
return ((less(d_79872, Value(312.0), 1) || less(d_79872, Value(105.0), 0)) ? ({ const Value t188241 = global(NM(50), SITE(119098)); ({ const Value t188242[] = {({ const Value t188243 = global(NM(50), SITE(119099)); ({ const Value t188244[] = {K2_79871}; invoke(t188243, NM(1608), SITE(119100), t188244, uint32_t(1)); }); }), made(SHAPE(1016), {Value(1.0)})}; invoke(t188241, NM(55), SITE(119101), t188242, uint32_t(2)); }); }) : K2_79871);
}
// controltower 94473
Value w13214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80579 = c[0]; Value i_80580 = c[1]; Value T6_80581 = c[2]; 
(void)({ const Value t190204[] = {K2_80579, i_80580, Value(function(w13215, "", 0, {K2_80579, T6_80581, i_80580}, 2))}; call(G.rooted_2987, undefined, t190204, uint32_t(3)); });
(void)({ const Value t190205[] = {K2_80579, i_80580, Value(Jmax(53.0, (num(get(i_80580, NM(493), SITE(120280))) - 5.0))), listed({listed({Value((-22.0)), TX(1735), TX(11723)}), listed({Value(4.0), TX(768), TX(12869)})})}; call(G.cars2_2985, undefined, t190205, uint32_t(4)); });
return undefined;
}
// lemonade 95409
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81205 = c[0]; Value q2_81206 = c[1]; Value T6_81207 = c[2]; 
Value P15_81208 = f477(K2_81205, T6_81207, undefined);
if (truthy(({ const Value t191742[] = {K2_81205}; call(G.out5_3001, undefined, t191742, uint32_t(1)); }))) {
(void)({ const Value t191743 = K2_81205; ({ const Value t191744[] = {add(get(q2_81206, NM(103), SITE(121257)), Value(0.3)), add(get(q2_81206, NM(493), SITE(121258)), Value(0.5)), ({ const Value t191745[] = {K2_81205, get(q2_81206, NM(495), SITE(121259)), made(SHAPE(1949), {Value(1.0), Value(0.78)})}; call(G.kids_1166, undefined, t191745, uint32_t(3)); })}; invoke(t191743, NM(505), SITE(121260), t191744, uint32_t(3)); }); });
}
(void)({ const Value t191746 = P15_81208; ({ const Value t191747[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t191746, NM(476), SITE(121261), t191747, uint32_t(5)); }); });
(void)({ const Value t191748[] = {P15_81208, TX(12908), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_3010, undefined, t191748, uint32_t(7)); });
(void)({ const Value t191749 = P15_81208; ({ const Value t191750[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t191749, NM(570), SITE(121262), t191750, uint32_t(5)); }); });
if (!truthy(({ const Value t191751[] = {K2_81205}; call(G.out5_3001, undefined, t191751, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t191752 = K2_81205; ({ const Value t191753[] = {Value((num(get(q2_81206, NM(103), SITE(121263))) - 1.5)), get(q2_81206, NM(493), SITE(121264)), ({ const Value t191754[] = {K2_81205, add(get(q2_81206, NM(495), SITE(121265)), Value(1.0)), made(SHAPE(1579), {Value(1.0), TX(1413)})}; call(G.kids_1166, undefined, t191754, uint32_t(3)); })}; invoke(t191752, NM(505), SITE(121266), t191753, uint32_t(3)); }); });
(void)({ const Value t191755[] = {K2_81205, q2_81206, Value(1.9), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.one7_3004, undefined, t191755, uint32_t(4)); });
return undefined;
}
// elk 95542
Value w13339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81270 = c[0]; Value q2_81271 = c[1]; Value T6_81272 = c[2]; 
(void)({ const Value t191950[] = {K2_81270, q2_81271, TX(2032), Value((4.0 + double(i32((num(({ const Value t191951 = T6_81272; ({ const Value t191952[] = {Value(1.0)}; invoke(t191951, NM(61), SITE(121369), t191952, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1991), {TX(2031), listed({TX(12913), TX(12914)}), TX(12915), Value(1.22)})}; call(G.flock_3014, undefined, t191950, uint32_t(6)); });
return undefined;
}
// sleddogs 95586
Value w13345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81300 = c[0]; Value q2_81301 = c[1]; Value T6_81302 = c[2]; 
Value g_81303 = ({ const Value t192027[] = {K2_81300, Value(160.0), Value(4.6), Value((num(({ const Value t192028 = T6_81302; ({ const Value t192029[] = {Value(1.0)}; invoke(t192028, NM(61), SITE(121432), t192029, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192027, uint32_t(4)); }); Value d_81304 = ({ const Value t192030 = get(g_81303, NM(370), SITE(121433)); truthy(t192030) ? t192030 : Value(1.0); }); Value X_81305 = ({ Value t192031 = get(q2_81301, NM(103), SITE(121434)); add(t192031, get(g_81303, NM(7), SITE(121435))); }); const Value t192034 = listOf(({ const Value t192032 = T6_81302; ({ const Value t192033[] = {X_81305}; invoke(t192032, NM(81), SITE(121436), t192033, uint32_t(1)); }); })); Value x_81306 = element(t192034, 0.0); Value y_81307 = element(t192034, 1.0); Value P15_81308 = ({ Value t192036 = ({ Obj* t192035 = object(3); copyInto(t192035, T6_81302); t192035->put(NM(7), x_81306); t192035->put(NM(8), y_81307); Value{t192035}; }); f477(K2_81300, t192036, made(SHAPE(272), {d_81304})); });
{ double e_81309 = 0.0;
for (; (e_81309 < 8.0); (e_81309 = (e_81309 + 1.0))) {
(void)({ const Value t192038 = K2_81300; ({ const Value t192039[] = {TX(966), add(X_81305, Value((num(d_81304) * ({ double t192040 = (3.4 + (double(i32(e_81309) >> (u32(1.0) & 31)) * 1.6)); (t192040 + (double(i32(e_81309) & i32(1.0)) * 0.3)); })))), ({ Value t192041 = get(q2_81301, NM(493), SITE(121437)); add(t192041, Value((double(i32(e_81309) & i32(1.0)) * 0.5))); }), made(SHAPE(514), {d_81304, Value(({ double t192042 = (num(get(K2_81300, NM(502), SITE(121438))) * 9.0); (t192042 + e_81309); })), ({ Value t192043 = listed({TX(12918), TX(12919), TX(12920), TX(1220)}); element(t192043, Jmod(e_81309, 4.0)); }), TX(12921)})}; invoke(t192038, NM(1152), SITE(121439), t192039, uint32_t(4)); }); });
} }
(void)({ const Value t192044 = P15_81308; ({ const Value t192045[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P15_81308, NM(190), SITE(121440)), Value(0.8)}; invoke(t192044, NM(210), SITE(121441), t192045, uint32_t(3)); }); });
(void)({ const Value t192046 = P15_81308; ({ const Value t192047[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t192046, NM(210), SITE(121442), t192047, uint32_t(3)); }); });
(void)({ const Value t192048 = P15_81308; ({ const Value t192049[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t192048, NM(476), SITE(121443), t192049, uint32_t(5)); }); });
(void)({ const Value t192050 = K2_81300; ({ const Value t192051[] = {Value((num(X_81305) - (1.5 * num(d_81304)))), get(q2_81301, NM(493), SITE(121444)), ({ Obj* t192052 = object(4); copyInto(t192052, ({ const Value t192053 = K2_81300; ({ const Value t192054[] = {get(q2_81301, NM(495), SITE(121445))}; invoke(t192053, NM(631), SITE(121446), t192054, uint32_t(1)); }); })); t192052->put(NM(370), d_81304); t192052->put(NM(297), Value(3.0)); t192052->put(NM(460), TX(12922)); Value{t192052}; })}; invoke(t192050, NM(505), SITE(121447), t192051, uint32_t(3)); }); });
return undefined;
}
// rafts 96751
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82057 = c[0]; Value q2_82058 = c[1]; Value T6_82059 = c[2]; 
Value R6_82060 = ({ const Value t194047 = get(({ Value t194045 = get(K2_82057, NM(646), SITE(122656)); element(t194045, get(K2_82057, NM(647), SITE(122657))); }), NM(701), SITE(122658)); truthy(t194047) ? t194047 : get(({ Value t194046 = get(K2_82057, NM(646), SITE(122659)); element(t194046, get(K2_82057, NM(649), SITE(122660))); }), NM(701), SITE(122661)); });
if (!truthy(R6_82060)) {
return undefined;
}
{ double b_82061 = 0.0;
for (; (b_82061 < 2.0); (b_82061 = (b_82061 + 1.0))) {
{
Value x_82062 = ({ double t194053 = ({ double t194049 = (num(get(q2_82058, NM(103), SITE(122662))) - 60.0); (t194049 + (b_82061 * 13.0)); }); add(Value(t194053), ({ const Value t194050[] = {K2_82057, Value(460.0), Value(2.2), ({ const Value t194051 = T6_82059; ({ const Value t194052[] = {Value(1.0)}; invoke(t194051, NM(61), SITE(122663), t194052, uint32_t(1)); }); }), Value(1.0)}; call(G.run3_1163, undefined, t194050, uint32_t(5)); })); }); Value z_82063 = ({ Value t194054 = get(q2_82058, NM(493), SITE(122664)); add(t194054, Value((b_82061 * 5.0))); }); double m3_82064 = ({ Value t194055 = get(K2_82057, NM(116), SITE(122665)); (num(t194055) / num(add(z_82063, get(K2_82057, NM(587), SITE(122666))))); }); Value X_82065 = ({ const Value t194056 = K2_82057; ({ const Value t194057[] = {x_82062, z_82063}; invoke(t194056, NM(592), SITE(122667), t194057, uint32_t(2)); }); });
if (((({ Value t194060 = ({ const Value t194058 = get(K2_82057, NM(104), SITE(122668)); ({ const Value t194059[] = {x_82062, z_82063}; invoke(t194058, NM(81), SITE(122669), t194059, uint32_t(2)); }); }); less(t194060, Value((num(get(R6_82060, NM(702), SITE(122670))) - 0.5)), 1); }) || less(X_82065, Value((num(get(get(K2_82057, NM(476), SITE(122671)), NM(7), SITE(122672))) - 90.0)), 0)) || less(X_82065, add(get(K2_82057, NM(595), SITE(122673)), Value(90.0)), 1))) {
continue;
}
double w_82066 = ({ double t194061 = (num(get(K2_82057, NM(502), SITE(122674))) * 1.5); (t194061 + (b_82061 * 2.0)); }); Value P15_82067 = ({ const Value t194062 = global(NM(50), SITE(122675)); ({ const Value t194063[] = {f477(K2_82057, ({ Obj* t194064 = object(4); copyInto(t194064, T6_82059); t194064->put(NM(7), X_82065); t194064->put(NM(8), ({ const Value t194065 = K2_82057; ({ const Value t194066[] = {add(get(R6_82060, NM(702), SITE(122676)), Value((0.14 * std::sin(w_82066)))), z_82063}; invoke(t194065, NM(593), SITE(122677), t194066, uint32_t(2)); }); })); t194064->put(NM(302), Value(m3_82064)); Value{t194064}; }), undefined), made(SHAPE(507), {K2_82057})}; invoke(t194062, NM(55), SITE(122678), t194063, uint32_t(2)); }); }); Value c2_82068 = ({ const Value t194069 = ({ Value t194068 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t194068, double(i32(Jmod(num(({ Value t194067 = get(q2_82058, NM(495), SITE(122679)); add(t194067, Value(b_82061)); })), 3.0)) & i32(3.0))); }); truthy(t194069) ? t194069 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t194070 = P15_82067; ({ const Value t194071[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_82068}; invoke(t194070, NM(562), SITE(122680), t194071, uint32_t(2)); }); });
(void)({ const Value t194072 = P15_82067; ({ const Value t194073[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t194072, NM(210), SITE(122681), t194073, uint32_t(3)); }); });
for (Walk t194074(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t194074.next();) { const Value t194075 = listOf(t194074.now()); Value a2_82069 = element(t194075, 0.0); Value o_82070 = element(t194075, 1.0);
{
(void)({ const Value t194076 = P15_82067; ({ const Value t194077[] = {Value((num(a2_82069) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_82070) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t194076, NM(476), SITE(122682), t194077, uint32_t(6)); }); });
(void)({ const Value t194078 = P15_82067; ({ const Value t194079[] = {a2_82069, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t194078, NM(349), SITE(122683), t194079, uint32_t(5)); }); });
(void)({ const Value t194080 = P15_82067; ({ const Value t194081[] = {Value((num(a2_82069) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_82070) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t194080, NM(476), SITE(122684), t194081, uint32_t(6)); }); });
}
}
(void)({ const Value t194082 = P15_82067; ({ const Value t194083[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t194084 = K2_82057; ({ const Value t194085[] = {({ const Value t194086 = K2_82057; ({ const Value t194087[] = {get(get(K2_82057, NM(207), SITE(122685)), NM(104), SITE(122686)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_82057, NM(207), SITE(122687)), NM(576), SITE(122688)))))}; invoke(t194086, NM(556), SITE(122689), t194087, uint32_t(3)); }); }), Value(0.5)}; invoke(t194084, NM(555), SITE(122690), t194085, uint32_t(2)); }); }), Value(1.0)}; invoke(t194082, NM(210), SITE(122691), t194083, uint32_t(3)); }); });
}
} }
return undefined;
}
// mango 97654
Value w13538(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194433[] = {Value(5.0), Value(function(w13539, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194433, uint32_t(2)); });
}
// function 98252
Value w13639(const Call& c) { (void)c;   const Value K2_82789 = c.fn->held_()[0]; const Value q2_82790 = c.fn->held_()[1];   
(void)({ const Value t195197 = K2_82789; ({ const Value t195198[] = {add(get(q2_82790, NM(103), SITE(123229)), Value(7.0)), get(q2_82790, NM(493), SITE(123230)), ({ Obj* t195199 = object(4); copyInto(t195199, ({ const Value t195200 = K2_82789; ({ const Value t195201[] = {get(q2_82790, NM(495), SITE(123231))}; invoke(t195200, NM(631), SITE(123232), t195201, uint32_t(1)); }); })); t195199->put(NM(152), Value(0.74)); t195199->put(NM(84), TX(1389)); t195199->put(NM(370), Value((-1.0))); Value{t195199}; })}; invoke(t195197, NM(505), SITE(123233), t195198, uint32_t(3)); }); });
return undefined;
}
// each 98257
Value w13641(const Call& c) { Globals& G = *now_; (void)c;     Value j_82795 = c[0]; Value r4_82796 = c[1]; 
return made(SHAPE(2046), {Value((less(({ const Value t195209[] = {Value(12.0)}; call(r4_82796, undefined, t195209, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t195208[] = {Value(13.0)}; call(r4_82796, undefined, t195208, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t195212 = G.COATS4_3113; element(t195212, double(i32(({ Value t195211 = ({ const Value t195210[] = {Value(14.0)}; call(r4_82796, undefined, t195210, uint32_t(1)); }); (num(t195211) * num(lengthOf(G.COATS4_3113, SITE(123236)))); })) | i32(0.0))); })});
}
// picnic 98495
Value w13670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82967 = c[0]; Value q2_82968 = c[1]; Value T6_82969 = c[2]; 
Value P15_82970 = ({ const Value t195791[] = {K2_82967, q2_82968, T6_82969}; call(G.straight3_3097, undefined, t195791, uint32_t(3)); }); Value stone3_82971 = ({ const Value t195792 = T6_82969; ({ const Value t195793[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t195792, NM(204), SITE(123599), t195793, uint32_t(1)); }); });
(void)({ double t195794 = (num(get(q2_82968, NM(103), SITE(123600))) - 1.4); Value t195795 = add(get(q2_82968, NM(493), SITE(123601)), Value(1.0)); Value t195796 = get(q2_82968, NM(495), SITE(123602)); f2980(K2_82967, TX(2228), Value(t195794), t195795, Value(4.6), t195796, Value(function(w13671, "", 1, {T6_82969}, 2)), undefined, undefined); });
(void)({ const Value t195797 = P15_82970; ({ const Value t195798[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone3_82971}; invoke(t195797, NM(476), SITE(123603), t195798, uint32_t(5)); }); });
(void)({ const Value t195799 = P15_82970; ({ const Value t195800[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone3_82971}; invoke(t195799, NM(476), SITE(123604), t195800, uint32_t(5)); }); });
for (Walk t195801(listed({Value((-1.5)), Value(1.1)})); t195801.next();) { Value a2_82973 = t195801.now();
(void)({ const Value t195802 = P15_82970; ({ const Value t195803[] = {a2_82973, Value(0.0), Value(0.5), Value(0.42), stone3_82971}; invoke(t195802, NM(476), SITE(123605), t195803, uint32_t(5)); }); });
}
if (less(({ const Value t195804 = T6_82969; ({ const Value t195805[] = {Value(2.0)}; invoke(t195804, NM(61), SITE(123606), t195805, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t195806[] = {K2_82967, ({ const Value t195807[] = {K2_82967, get(q2_82968, NM(495), SITE(123607)), Value((-0.6))}; call(G.day10_3080, undefined, t195807, uint32_t(3)); }), Value(function(w13672, "", 0, {K2_82967, q2_82968, T6_82969}, 2))}; call(G.show_3082, undefined, t195806, uint32_t(3)); });
}
(void)({ const Value t195808 = P15_82970; ({ const Value t195809[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t195810 = T6_82969; ({ const Value t195811[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t195810, NM(204), SITE(123608), t195811, uint32_t(1)); }); })}; invoke(t195808, NM(476), SITE(123609), t195809, uint32_t(5)); }); });
return undefined;
}
// green2 99325
Value w13758(const Call& c) { (void)c;     Value K2_83499 = c[0]; 
return ({ const Value t197478 = ({ Value t197472; t197472 = ({ const Value t197473 = get(get(K2_83499, NM(500), SITE(124758)), NM(104), SITE(124759)); const Value t197474 = get(t197473, NM(3313), SITE(124760)); if (t197474.none()) goto L197471; ({ const Value t197475[] = {Value(Jmod(num(({ Value t197477 = ({ const Value t197476 = get(get(K2_83499, NM(500), SITE(124761)), NM(629), SITE(124762)); !t197476.none() ? t197476 : Value(0.0); }); add(t197477, Value((num(get(get(K2_83499, NM(268), SITE(124763)), NM(174), SITE(124764))) / 24.0))); })), 365.0))}; call(t197474, t197473, t197475, uint32_t(1)); }); }); L197471: t197472; }); !t197478.none() ? t197478 : Value(0.5); });
}
// function 99730
Value w13767(const Call& c) { (void)c;     Value a2_83533 = c[0]; 
return listed({listed({a2_83533, Value(0.0)}), listed({a2_83533, Value(2.8)})});
}
// onStreet 99830
Value w13777(const Call& c) { (void)c;     Value g_83590 = c[0]; Value t197794 = c[1]; if (t197794.undef()) t197794 = Value(12.0); Value w_83591 = t197794; Value t197795 = c[2]; if (t197795.undef()) t197795 = Value(false); Value always_83592 = t197795; Value t197796 = c[3]; if (t197796.undef()) t197796 = null; Value heap5_83593 = t197796; 
return Value(function(w13778, "", 3, {heap5_83593, w_83591, g_83590, always_83592}, 2));
}
// function 100203
Value w13839(const Call& c) { (void)c;   const Value P15_83768 = c.fn->held_()[0]; const Value S44_83767 = c.fn->held_()[1]; const Value K2_83770 = c.fn->held_()[2];   
(void)({ const Value t198297 = P15_83768; ({ const Value t198298[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S44_83767, NM(53), SITE(125276))}; invoke(t198297, NM(476), SITE(125277), t198298, uint32_t(5)); }); });
{ double e_83771 = 0.0;
for (; (e_83771 < 3.0); (e_83771 = (e_83771 + 1.0))) {
(void)({ const Value t198300 = K2_83770; ({ const Value t198301[] = {({ Value t198302 = add(get(S44_83767, NM(477), SITE(125278)), Value(0.5)); add(t198302, Value((e_83771 * 0.62))); }), Value((num(get(S44_83767, NM(493), SITE(125279))) - 0.1)), ({ Obj* t198303 = object(5); copyInto(t198303, ({ const Value t198304 = K2_83770; ({ const Value t198305[] = {Value(double(i32(num(({ Value t198306 = get(S44_83767, NM(495), SITE(125280)); add(t198306, Value(e_83771)); }))) & i32(1023.0)))}; invoke(t198304, NM(631), SITE(125281), t198305, uint32_t(1)); }); })); t198303->put(NM(361), TX(1320)); t198303->put(NM(801), TX(1384)); t198303->put(NM(370), Value((truthy(double(i32(e_83771) & i32(1.0))) ? 1.0 : (-1.0)))); t198303->put(NM(84), (truthy(e_83771) ? TX(1074) : ({ 0.0; undefined; }))); Value{t198303}; })}; invoke(t198300, NM(505), SITE(125282), t198301, uint32_t(3)); }); });
} }
(void)({ const Value t198307 = S44_83767; ({ const Value t198308[] = {Value((-1.3)), made(SHAPE(2070), {Value((-0.2)), TX(1076), Value(1.0)}), Value(5.0)}; invoke(t198307, NM(505), SITE(125283), t198308, uint32_t(3)); }); });
return undefined;
}
// function 100321
Value w13854(const Call& c) { (void)c;   const Value P15_83818 = c.fn->held_()[0]; const Value mat5_83819 = c.fn->held_()[1]; const Value S44_83817 = c.fn->held_()[2];   
{ double e_83825 = 0.0;
for (; (e_83825 < 8.0); (e_83825 = (e_83825 + 1.0))) {
(void)({ const Value t198472 = P15_83818; ({ const Value t198473[] = {listed({listed({Value(((-1.7) + (e_83825 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_83825 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_83825 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_83825 * 0.45))), Value(0.5)})}), ({ const Value t198474[] = {({ Value t198476 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t198476, Jmod(num(({ double t198475 = e_83825; add(Value(t198475), get(S44_83817, NM(495), SITE(125367))); })), 4.0)); })}; call(mat5_83819, undefined, t198474, uint32_t(1)); })}; invoke(t198472, NM(562), SITE(125368), t198473, uint32_t(2)); }); });
} }
return undefined;
}
// x 101677
double f13971(Value v_84375, Value i_84335) { 
return (({ double t199561 = ((1.6 * std::sin(num(({ double t199560 = (num(v_84375) * 5.0); add(Value(t199560), get(i_84335, NM(492), SITE(125925))); })))) * num(v_84375)); (t199561 * (1.0 - num(v_84375))); }) * 2.0);
}
// nets 101976
Value w13989(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84565 = c[0]; Value i_84566 = c[1]; Value T6_84567 = c[2]; 
const Value t200177 = T6_84567; needObject(t200177); Value r4_84568 = get(t200177, NM(61), SITE(126313)); Value lev_84569 = ({ const Value t200184 = ({ Value t200179; t200179 = ({ const Value t200183 = get(({ Value t200182 = get(K2_84565, NM(646), SITE(126314)); element(t200182, get(({ const Value t200180 = get(K2_84565, NM(500), SITE(126315)); ({ const Value t200181[] = {get(i_84566, NM(103), SITE(126316)), Value(12.0)}; invoke(t200180, NM(81), SITE(126317), t200181, uint32_t(2)); }); }), NM(650), SITE(126318))); }), NM(701), SITE(126319)); if (t200183.none()) goto L200178; get(t200183, NM(702), SITE(126320)); }); L200178: t200179; }); !t200184.none() ? t200184 : Value(0.0); }); Value y_84570 = ({ const Value t200185 = K2_84565; ({ const Value t200186[] = {lev_84569, get(i_84566, NM(493), SITE(126321))}; invoke(t200185, NM(593), SITE(126322), t200186, uint32_t(2)); }); }); const Value t200187 = K2_84565; needObject(t200187); Value c2_84571 = get(t200187, NM(186), SITE(126323)); Value css12_84572 = get(t200187, NM(555), SITE(126324)); Value L5_84573 = get(t200187, NM(207), SITE(126325));
{ double j_84574 = 0.0;
for (; (j_84574 < 2.0); (j_84574 = (j_84574 + 1.0))) {
{
Value P15_84575 = ({ const Value t200189[] = {K2_84565, ({ Value t200191 = get(T6_84567, NM(477), SITE(126326)); add(t200191, Value(({ double t200190 = (j_84574 * 26.0); (t200190 * num(get(T6_84567, NM(302), SITE(126327)))); }))); }), y_84570, get(T6_84567, NM(302), SITE(126328)), get(T6_84567, NM(49), SITE(126329)), Value((truthy(j_84574) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t200189, uint32_t(6)); }); double lift6_84576 = (0.5 + (0.5 * std::sin(({ double t200194 = ({ double t200193 = (num(get(K2_84565, NM(502), SITE(126330))) * 0.13); (t200193 + (num(({ const Value t200192[] = {Value(1.0)}; call(r4_84568, undefined, t200192, uint32_t(1)); })) * 6.0)); }); (t200194 + (j_84574 * 2.0)); })))); double h4_84577 = (0.4 + (5.4 * num(({ const Value t200195[] = {Value(lift6_84576), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t200195, uint32_t(3)); })))); Value wood5_84578 = ({ const Value t200196 = T6_84567; ({ const Value t200197[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t200196, NM(559), SITE(126331), t200197, uint32_t(1)); }); });
(void)({ const double t200198 = 0.9; set(c2_84571, NM(290), Value(t200198), SITE(126332)); t200198; });
(void)({ const Value t200199 = P15_84575; ({ const Value t200200[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_84577 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood5_84578, Value(Jmax(1.1, (0.2 * num(get(T6_84567, NM(302), SITE(126333))))))}; invoke(t200199, NM(210), SITE(126334), t200200, uint32_t(3)); }); });
(void)({ const Value t200201 = P15_84575; ({ const Value t200202[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood5_84578}; invoke(t200201, NM(476), SITE(126335), t200202, uint32_t(5)); }); });
(void)({ const Value t200203 = P15_84575; ({ const Value t200204[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t200205 = T6_84567; ({ const Value t200206[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t200205, NM(559), SITE(126336), t200206, uint32_t(1)); }); })}; invoke(t200203, NM(562), SITE(126337), t200204, uint32_t(2)); }); });
(void)({ const Value t200207 = P15_84575; ({ const Value t200208[] = {listed({listed({Value((-6.4)), Value((h4_84577 + 1.0))}), listed({Value((-4.0)), Value((h4_84577 + 5.4)), Value(0.0), Value((h4_84577 + 6.0))}), listed({Value(4.0), Value((h4_84577 + 5.4)), Value(6.4), Value((h4_84577 + 1.0))})}), null, wood5_84578}; invoke(t200207, NM(747), SITE(126338), t200208, uint32_t(3)); }); });
(void)({ const Value t200209 = P15_84575; ({ const Value t200210[] = {listed({listed({Value((-4.0)), Value((h4_84577 + 1.6))}), listed({Value((-2.0)), Value((h4_84577 + 5.0)), Value(0.0), Value((h4_84577 + 6.0))}), listed({Value(2.0), Value((h4_84577 + 5.0)), Value(4.0), Value((h4_84577 + 1.6))})}), null, wood5_84578}; invoke(t200209, NM(747), SITE(126339), t200210, uint32_t(3)); }); });
(void)({ const Value t200211 = P15_84575; ({ const Value t200212[] = {listed({listed({Value((-6.4)), Value((h4_84577 + 1.0))}), listed({Value(0.0), Value((h4_84577 - 2.4)), Value(6.4), Value((h4_84577 + 1.0))}), listed({Value(0.0), Value((h4_84577 + 0.4)), Value((-6.4)), Value((h4_84577 + 1.0))})}), ({ const Value t200213[] = {({ const Value t200214 = K2_84565; ({ const Value t200215[] = {get(L5_84573, NM(579), SITE(126340)), get(L5_84573, NM(49), SITE(126341)), Value(0.3)}; invoke(t200214, NM(556), SITE(126342), t200215, uint32_t(3)); }); }), Value(0.28)}; call(css12_84572, undefined, t200213, uint32_t(2)); })}; invoke(t200211, NM(747), SITE(126343), t200212, uint32_t(2)); }); });
if (less(get(T6_84567, NM(302), SITE(126344)), Value(1.6), 1)) {
{
Value l_84579 = Value(array());
{ double e_84580 = 1.0;
for (; (e_84580 < 8.0); (e_84580 = (e_84580 + 1.0))) {
(void)({ const Value t200217 = l_84579; ({ const Value t200218[] = {listed({listed({Value(((-6.4) + (e_84580 * 1.6))), Value(((h4_84577 + 0.8) - (std::sin(((e_84580 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_84580 * 1.6))), Value(((h4_84577 + 1.0) - (std::sin(((e_84580 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t200217, NM(2), SITE(126345), t200218, uint32_t(1)); }); });
} }
(void)({ const Value t200219 = P15_84575; ({ const Value t200220[] = {l_84579, ({ const Value t200221[] = {get(K2_84565, NM(49), SITE(126346)), Value(0.3)}; call(css12_84572, undefined, t200221, uint32_t(2)); }), Value(0.6)}; invoke(t200219, NM(210), SITE(126347), t200220, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// mat5 103154
Value f14068(Value q2_85295, Value K2_85283, Value T6_85286) { 
return ({ const Value t202360 = K2_85283; ({ const Value t202361[] = {({ const Value t202362 = T6_85286; ({ const Value t202363[] = {q2_85295}; invoke(t202362, NM(876), SITE(127840), t202363, uint32_t(1)); }); })}; invoke(t202360, NM(555), SITE(127841), t202361, uint32_t(1)); }); });
}
Value w14068(const Call& c) { (void)c; const Value K2_85283 = c.fn->held_()[0]; const Value T6_85286 = c.fn->held_()[1]; return Value(f14068(c[0], K2_85283, T6_85286)); }
// green3 106495
Value w14313(const Call& c) { Globals& G = *now_; (void)c;     Value d_87053 = c[0]; 
return (less(d_87053, Value(105.0), 0) ? Value(1.0) : (less(d_87053, Value(170.0), 0) ? Value((1.0 - num(({ const Value t207396[] = {d_87053, Value(105.0), Value(170.0)}; call(G.ease_267, undefined, t207396, uint32_t(3)); })))) : ({ const Value t207397[] = {d_87053, Value(322.0), Value(362.0)}; call(G.ease_267, undefined, t207397, uint32_t(3)); })));
}
// bikes 108028
Value w14416(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87324 = c[0]; 
const Value t207928 = S44_87324; needObject(t207928); Value K2_87325 = get(t207928, NM(1195), SITE(131100)); Value r4_87326 = get(t207928, NM(61), SITE(131101)); double n3_87327 = (3.0 + double(i32((num(({ const Value t207929[] = {Value(1.0)}; call(r4_87326, undefined, t207929, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_87328 = 0.0;
for (; (e_87328 < (n3_87327 + 1.0)); (e_87328 = (e_87328 + 1.0))) {
(void)({ const Value t207931[] = {({ const Value t207932[] = {K2_87325, ({ const Value t207933 = K2_87325; ({ const Value t207934[] = {({ Value t207935 = get(S44_87324, NM(477), SITE(131102)); add(t207935, Value(((e_87328 - (n3_87327 / 2.0)) * 0.86))); }), get(S44_87324, NM(493), SITE(131103))}; invoke(t207933, NM(592), SITE(131104), t207934, uint32_t(2)); }); }), ({ const Value t207936 = K2_87325; ({ const Value t207937[] = {({ const Value t207938 = get(K2_87325, NM(500), SITE(131105)); ({ const Value t207939[] = {get(S44_87324, NM(477), SITE(131106))}; invoke(t207938, NM(42), SITE(131107), t207939, uint32_t(1)); }); }), get(S44_87324, NM(493), SITE(131108))}; invoke(t207936, NM(593), SITE(131109), t207937, uint32_t(2)); }); }), Value(({ Value t207941 = get(K2_87325, NM(116), SITE(131110)); (num(t207941) / num(({ Value t207940 = get(S44_87324, NM(493), SITE(131111)); add(t207940, get(K2_87325, NM(587), SITE(131112))); }))); })), get(S44_87324, NM(190), SITE(131113))}; call(G.pen5_3174, undefined, t207932, uint32_t(5)); }), Value(double(i32(({ double t207942 = (num(get(S44_87324, NM(495), SITE(131114))) * 3.0); (t207942 + e_87328); })) & i32(1023.0))), get(S44_87324, NM(559), SITE(131115))}; call(G.rear_3240, undefined, t207931, uint32_t(3)); });
} }
(void)({ const Value t207943 = S44_87324; ({ const Value t207944[] = {Value(function(w14417, "", 0, {S44_87324}, 2))}; invoke(t207943, NM(233), SITE(131116), t207944, uint32_t(1)); }); });
return undefined;
}
// vn 108354
Value w14472(const Call& c) { (void)c;     Value k_87561 = c[0]; 
return listed({listed({TX(13236), TX(13237), TX(13238), TX(13239), TX(13240), TX(13241), TX(13242), TX(13243), TX(13244), TX(13245), TX(13246)}), (equal(k_87561, TX(2100)) ? listed({TX(13247), TX(13248), TX(13249), TX(13250), TX(13251), TX(13252)}) : ((equal(k_87561, TX(13265)) || equal(k_87561, TX(622))) ? listed({TX(13253), TX(13254), TX(13255), TX(13256), TX(13257)}) : (equal(k_87561, TX(13264)) ? listed({TX(13258), TX(13259), TX(13260), TX(13261)}) : listed({TX(13262), TX(13263), TX(13259), TX(13261), TX(13260)}))))});
}
// Y 109795
Value w14555(const Call& c) { (void)c;   const Value y_87823 = c.fn->held_()[0];   
return y_87823;
}
// dolphins 110730
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88483 = c[0]; Value q2_88484 = c[1]; Value T6_88485 = c[2]; 
{ double j_88486 = 0.0;
for (; (j_88486 < 4.0); (j_88486 = (j_88486 + 1.0))) {
{
Value t0_88487 = ({ Value t211124 = ({ double t211123 = (num(get(K2_88483, NM(502), SITE(132925))) * 0.3); add(Value(t211123), ({ const Value t211121 = T6_88485; ({ const Value t211122[] = {Value(j_88486)}; invoke(t211121, NM(61), SITE(132926), t211122, uint32_t(1)); }); })); }); add(t211124, Value((j_88486 * 0.11))); }); double t_88488 = Jmod(num(t0_88487), 1.0); Value X_88489 = ({ Value t211127 = ({ Value t211126 = get(q2_88484, NM(103), SITE(132927)); add(t211126, element(({ const Value t211125[] = {Value((std::floor(num(t0_88487)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_3453, undefined, t211125, uint32_t(3)); }), 0.0)); }); add(t211127, Value((j_88486 * 4.0))); }); Value z_88490 = ({ Value t211128 = get(q2_88484, NM(493), SITE(132928)); add(t211128, Value((j_88486 * 3.0))); }); double m3_88491 = ({ Value t211129 = get(K2_88483, NM(116), SITE(132929)); (num(t211129) / num(add(z_88490, get(K2_88483, NM(587), SITE(132930))))); }); double u_88492 = (t_88488 / 0.34);
if ((u_88492 > 1.0)) {
{
continue;
}
}
double h4_88493 = ((std::sin((M_PI * u_88492)) * 1.5) - 0.4); double a2_88494 = (std::cos((M_PI * u_88492)) * 0.7); const Value t211130 = K2_88483; needObject(t211130); Value c2_88495 = get(t211130, NM(186), SITE(132931));
Value x_88496 = ({ const Value t211131 = K2_88483; ({ const Value t211132[] = {add(X_88489, Value((u_88492 * 4.0))), z_88490}; invoke(t211131, NM(592), SITE(132932), t211132, uint32_t(2)); }); }); Value y02_88497 = ({ const Value t211133 = K2_88483; ({ const Value t211134[] = {Value(0.0), z_88490}; invoke(t211133, NM(593), SITE(132933), t211134, uint32_t(2)); }); });
(void)({ const Value t211135 = c2_88495; invoke(t211135, NM(35), SITE(132934), nullptr, uint32_t(0)); });
(void)({ const Value t211136 = c2_88495; invoke(t211136, NM(119), SITE(132935), nullptr, uint32_t(0)); });
(void)({ const Value t211137 = c2_88495; ({ const Value t211138[] = {Value((num(x_88496) - (5.0 * m3_88491))), Value((num(y02_88497) - (5.0 * m3_88491))), Value((10.0 * m3_88491)), Value((5.0 * m3_88491))}; invoke(t211137, NM(120), SITE(132936), t211138, uint32_t(4)); }); });
(void)({ const Value t211139 = c2_88495; invoke(t211139, NM(121), SITE(132937), nullptr, uint32_t(0)); });
(void)({ const Value t211140 = c2_88495; ({ const Value t211141[] = {x_88496, Value((num(y02_88497) - (h4_88493 * m3_88491)))}; invoke(t211140, NM(187), SITE(132938), t211141, uint32_t(2)); }); });
(void)({ const Value t211142 = c2_88495; ({ const Value t211143[] = {Value((-a2_88494))}; invoke(t211142, NM(279), SITE(132939), t211143, uint32_t(1)); }); });
Value P15_88498 = ({ const Value t211144[] = {K2_88483, Value(0.0), Value(0.0), Value((m3_88491 * 1.15)), get(T6_88485, NM(190), SITE(132940))}; call(G.pen5_3174, undefined, t211144, uint32_t(5)); });
(void)({ const double t211145 = 0.8; set(c2_88495, NM(290), Value(t211145), SITE(132941)); t211145; });
(void)({ const Value t211146 = P15_88498; ({ const Value t211147[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t211148 = T6_88485; ({ const Value t211149[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t211148, NM(204), SITE(132942), t211149, uint32_t(1)); }); })}; invoke(t211146, NM(747), SITE(132943), t211147, uint32_t(2)); }); });
(void)({ const Value t211150 = c2_88495; invoke(t211150, NM(40), SITE(132944), nullptr, uint32_t(0)); });
(void)({ Value t211154 = get(K2_88483, NM(186), SITE(132948)); ({ const Value t211153 = ({ const Value t211151 = K2_88483; ({ const Value t211152[] = {G.WHITE17_3410, Value(((0.5 * num(get(get(K2_88483, NM(207), SITE(132945)), NM(576), SITE(132946)))) * (1.0 - (std::fabs((u_88492 - 0.5)) * 1.4))))}; invoke(t211151, NM(555), SITE(132947), t211152, uint32_t(2)); }); }); set(t211154, NM(27), t211153, SITE(132949)); t211153; }); });
(void)({ const Value t211155 = get(K2_88483, NM(186), SITE(132950)); ({ const Value t211156[] = {Value((num(x_88496) - (1.2 * m3_88491))), Value((num(y02_88497) - 1.0)), Value((2.4 * m3_88491)), Value(1.4)}; invoke(t211155, NM(46), SITE(132951), t211156, uint32_t(4)); }); });
}
} }
return undefined;
}
// evac 110947
Value w14656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88656 = c[0]; Value q2_88657 = c[1]; Value T6_88658 = c[2]; 
Value P15_88659 = ({ const Value t211596[] = {K2_88656, T6_88658}; call(G.small6_3422, undefined, t211596, uint32_t(2)); }); const Value t211597 = K2_88656; needObject(t211597); Value c2_88660 = get(t211597, NM(186), SITE(133267));
(void)({ const Value t211598 = P15_88659; ({ const Value t211599[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t211600 = T6_88658; ({ const Value t211601[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t211600, NM(204), SITE(133268), t211601, uint32_t(1)); }); }), Value(1.7)}; invoke(t211598, NM(210), SITE(133269), t211599, uint32_t(3)); }); });
(void)({ const Value t211602 = P15_88659; ({ const Value t211603[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t211604 = T6_88658; ({ const Value t211605[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t211604, NM(204), SITE(133270), t211605, uint32_t(1)); }); })}; invoke(t211602, NM(476), SITE(133271), t211603, uint32_t(5)); }); });
(void)({ const Value t211606 = c2_88660; invoke(t211606, NM(119), SITE(133272), nullptr, uint32_t(0)); });
(void)({ const Value t211607 = c2_88660; ({ const Value t211608[] = {({ const Value t211609 = P15_88659; ({ const Value t211610[] = {Value(0.0)}; invoke(t211609, NM(477), SITE(133273), t211610, uint32_t(1)); }); }), ({ const Value t211611 = P15_88659; ({ const Value t211612[] = {Value(2.75)}; invoke(t211611, NM(560), SITE(133274), t211612, uint32_t(1)); }); }), Value((0.34 * num(get(P15_88659, NM(302), SITE(133275))))), Value(0.0), Value(G.TAU44_3409)}; invoke(t211607, NM(275), SITE(133276), t211608, uint32_t(5)); }); });
(void)({ const Value t211615 = ({ const Value t211613 = K2_88656; ({ const Value t211614[] = {G.WHITE17_3410, Value(0.95)}; invoke(t211613, NM(555), SITE(133277), t211614, uint32_t(2)); }); }); set(c2_88660, NM(289), t211615, SITE(133278)); t211615; });
(void)({ const double t211616 = Jmax(1.0, (0.09 * num(get(P15_88659, NM(302), SITE(133279))))); set(c2_88660, NM(290), Value(t211616), SITE(133280)); t211616; });
(void)({ const Value t211617 = c2_88660; invoke(t211617, NM(291), SITE(133281), nullptr, uint32_t(0)); });
(void)({ const double t211618 = 0.9; set(c2_88660, NM(290), Value(t211618), SITE(133282)); t211618; });
(void)({ const Value t211619 = P15_88659; ({ const Value t211620[] = {TX(13422), Value(0.0), Value(2.1), Value(0.2), ({ const Value t211621 = K2_88656; ({ const Value t211622[] = {G.WHITE17_3410, Value(0.95)}; invoke(t211621, NM(555), SITE(133283), t211622, uint32_t(2)); }); })}; invoke(t211619, NM(39), SITE(133284), t211620, uint32_t(5)); }); });
(void)({ const Value t211623 = P15_88659; ({ const Value t211624[] = {TX(13423), Value(0.0), Value(1.84), Value(0.22), ({ const Value t211625 = K2_88656; ({ const Value t211626[] = {G.WHITE17_3410, Value(0.95)}; invoke(t211625, NM(555), SITE(133285), t211626, uint32_t(2)); }); })}; invoke(t211623, NM(39), SITE(133286), t211624, uint32_t(5)); }); });
return undefined;
}
// towngate 112516
Value w14761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89282 = c[0]; Value i_89283 = c[1]; Value T6_89284 = c[2]; 
Value P15_89285 = ({ const Value t213338[] = {K2_89282, i_89283, T6_89284}; call(G.PT3_3485, undefined, t213338, uint32_t(3)); }); Value mat5_89286 = ({ const Value t213339[] = {K2_89282}; call(G.near6_3171, undefined, t213339, uint32_t(1)); }); Value st6_89287 = ({ const Value t213340[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_89286, undefined, t213340, uint32_t(1)); });
for (Walk t213341(listed({Value((-1.0)), Value(1.0)})); t213341.next();) { Value d_89288 = t213341.now();
{
(void)({ const Value t213342 = P15_89285; ({ const Value t213343[] = {Value((less(d_89288, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st6_89287}; invoke(t213342, NM(476), SITE(134320), t213343, uint32_t(5)); }); });
double x_89289 = (num(d_89288) * 3.4);
(void)({ const Value t213344 = P15_89285; ({ const Value t213345[] = {Value((x_89289 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st6_89287}; invoke(t213344, NM(476), SITE(134321), t213345, uint32_t(5)); }); });
(void)({ const Value t213346 = P15_89285; ({ const Value t213347[] = {Value((x_89289 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st6_89287}; invoke(t213346, NM(476), SITE(134322), t213347, uint32_t(5)); }); });
(void)({ const Value t213348 = P15_89285; ({ const Value t213349[] = {Value((x_89289 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st6_89287}; invoke(t213348, NM(476), SITE(134323), t213349, uint32_t(5)); }); });
(void)({ const Value t213350 = P15_89285; ({ const Value t213351[] = {listed({listed({Value((x_89289 - 1.4)), Value(6.3)}), listed({Value(x_89289), Value(8.2)}), listed({Value((x_89289 + 1.4)), Value(6.3)})}), st6_89287}; invoke(t213350, NM(562), SITE(134324), t213351, uint32_t(2)); }); });
(void)({ const Value t213352 = P15_89285; ({ const Value t213353[] = {Value(x_89289), Value(8.7), Value(0.55), st6_89287}; invoke(t213352, NM(349), SITE(134325), t213353, uint32_t(4)); }); });
(void)({ const Value t213354 = P15_89285; ({ const Value t213355[] = {listed({listed({Value((x_89289 - 0.3)), Value(9.1)}), listed({Value((x_89289 - 0.2)), Value(9.6)}), listed({Value(x_89289), Value(9.3)}), listed({Value((x_89289 + 0.2)), Value(9.6)}), listed({Value((x_89289 + 0.3)), Value(9.1)})}), st6_89287}; invoke(t213354, NM(562), SITE(134326), t213355, uint32_t(2)); }); });
(void)({ const Value t213356 = P15_89285; ({ const Value t213357[] = {Value((less(d_89288, Value(0.0), 1) ? (x_89289 + 0.5) : (x_89289 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t213358[] = {K2_89282, Value(0.1)}; call(G.dark3_3486, undefined, t213358, uint32_t(2)); }), Value(false)}; invoke(t213356, NM(476), SITE(134327), t213357, uint32_t(6)); }); });
}
}
for (Walk t213359(listed({Value((-14.0)), Value(13.6)})); t213359.next();) { Value x_89290 = t213359.now();
(void)({ double t213361 = double(i32(num(add(get(i_89283, NM(492), SITE(134328)), x_89290))) & i32(1023.0)); f3284(K2_89282, P15_89285, x_89290, Value(8.0), Value(t213361), ({ const Value t213360[] = {G.LEAF2_3480}; call(mat5_89286, undefined, t213360, uint32_t(1)); }), TX(2247)); });
}
(void)({ Value t213363 = get(i_89283, NM(492), SITE(134329)); f3284(K2_89282, P15_89285, Value(19.0), Value(10.0), t213363, ({ const Value t213362[] = {G.OAK_3481}; call(mat5_89286, undefined, t213362, uint32_t(1)); }), TX(2241)); });
(void)({ const Value t213364[] = {K2_89282, P15_89285, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213364, uint32_t(6)); });
return undefined;
}
// pirateship 112961
Value w14807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89608 = c[0]; Value i_89609 = c[1]; Value T6_89610 = c[2]; 
const Value t214386 = T6_89610; needObject(t214386); Value mat5_89611 = get(t214386, NM(559), SITE(134874)); Value r4_89612 = get(t214386, NM(61), SITE(134875)); const Value t214390 = listOf(({ const Value t214387[] = {({ Value t214389 = get(K2_89608, NM(502), SITE(134876)); add(t214389, Value((num(({ const Value t214388[] = {Value(1.0)}; call(r4_89612, undefined, t214388, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_3453, undefined, t214387, uint32_t(3)); })); Value u_89613 = element(t214390, 0.0); Value dir_89614 = element(t214390, 1.0); Value P15_89615 = ({ const Value t214391[] = {K2_89608, ({ const Value t214392 = K2_89608; ({ const Value t214393[] = {add(get(i_89609, NM(103), SITE(134877)), u_89613), get(i_89609, NM(493), SITE(134878))}; invoke(t214392, NM(592), SITE(134879), t214393, uint32_t(2)); }); }), ({ const Value t214394 = K2_89608; ({ const Value t214395[] = {Value((0.15 * std::sin((num(get(K2_89608, NM(502), SITE(134880))) * 0.6)))), get(i_89609, NM(493), SITE(134881))}; invoke(t214394, NM(593), SITE(134882), t214395, uint32_t(2)); }); }), get(T6_89610, NM(302), SITE(134883)), get(T6_89610, NM(49), SITE(134884)), dir_89614}; call(G.pen5_3174, undefined, t214391, uint32_t(6)); }); Value h4_89616 = ({ const Value t214396[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_89611, undefined, t214396, uint32_t(1)); }); Value g_89617 = ({ const Value t214397[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_89611, undefined, t214397, uint32_t(1)); });
(void)({ const Value t214398 = P15_89615; ({ const Value t214399[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_89616}; invoke(t214398, NM(747), SITE(134885), t214399, uint32_t(2)); }); });
(void)({ const Value t214400 = P15_89615; ({ const Value t214401[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_89617, Value(Jmax(1.2, (0.5 * num(get(P15_89615, NM(302), SITE(134886))))))}; invoke(t214400, NM(210), SITE(134887), t214401, uint32_t(3)); }); });
{ double e_89618 = 0.0;
for (; (e_89618 < 7.0); (e_89618 = (e_89618 + 1.0))) {
(void)({ const Value t214403 = P15_89615; ({ const Value t214404[] = {Value(((-10.0) + (e_89618 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t214405[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_89611, undefined, t214405, uint32_t(1)); })}; invoke(t214403, NM(476), SITE(134888), t214404, uint32_t(5)); }); });
} }
for (Walk t214406(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t214406.next();) { const Value t214407 = listOf(t214406.now()); Value x_89619 = element(t214407, 0.0); Value H7_89620 = element(t214407, 1.0);
{
(void)({ const Value t214408 = P15_89615; ({ const Value t214409[] = {listed({listed({listed({x_89619, Value(5.0)}), listed({x_89619, H7_89620})})}), h4_89616, Value(Jmax(1.4, (0.5 * num(get(P15_89615, NM(302), SITE(134889))))))}; invoke(t214408, NM(210), SITE(134890), t214409, uint32_t(3)); }); });
for (Walk t214410(listed({Value(0.42), Value(0.7)})); t214410.next();) { Value y_89622 = t214410.now();
{
double w_89623 = (less(y_89622, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t214411 = P15_89615; ({ const Value t214412[] = {listed({listed({Value((num(x_89619) - w_89623)), Value((num(H7_89620) * num(y_89622)))}), listed({Value((num(x_89619) - (w_89623 * 0.8))), Value((num(H7_89620) * num(add(y_89622, Value(0.22)))))}), listed({add(x_89619, Value((w_89623 * 0.8))), Value((num(H7_89620) * num(add(y_89622, Value(0.22)))))}), listed({add(x_89619, Value(w_89623)), Value((num(H7_89620) * num(y_89622)))}), listed({add(x_89619, Value(0.8)), Value(((num(H7_89620) * num(y_89622)) - 1.4)), Value((num(x_89619) - w_89623)), Value((num(H7_89620) * num(y_89622)))})}), ({ const Value t214413[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_89611, undefined, t214413, uint32_t(1)); })}; invoke(t214411, NM(747), SITE(134891), t214412, uint32_t(2)); }); });
}
}
double s2_89621 = (0.5 * std::sin(num(add(Value((num(get(K2_89608, NM(502), SITE(134892))) * 2.0)), x_89619))));
(void)({ const Value t214414 = P15_89615; ({ const Value t214415[] = {listed({listed({x_89619, add(H7_89620, Value(2.0))}), listed({Value((num(x_89619) - 3.6)), add(add(H7_89620, Value(1.6)), Value(s2_89621))}), listed({Value((num(x_89619) - 3.6)), add(add(H7_89620, Value(0.2)), Value(s2_89621))}), listed({x_89619, H7_89620})}), ({ const Value t214416[] = {(less(x_89619, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_89611, undefined, t214416, uint32_t(1)); })}; invoke(t214414, NM(562), SITE(134893), t214415, uint32_t(2)); }); });
}
}
(void)({ const Value t214417 = P15_89615; ({ const Value t214418[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t214419[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89611, undefined, t214419, uint32_t(1)); }), Value(0.9)}; invoke(t214417, NM(210), SITE(134894), t214418, uint32_t(3)); }); });
{ double e_89624 = 0.0;
for (; (e_89624 < 30.0); (e_89624 = (e_89624 + 1.0))) {
{
double x_89625 = ((-9.0) + (e_89624 * 0.9)); double y_89626 = (23.6 - (Jmod(e_89624, 9.0) * 0.3));
(void)({ const Value t214421 = P15_89615; ({ const Value t214422[] = {listed({listed({Value(x_89625), Value(y_89626)}), listed({Value((x_89625 + 0.3)), Value((y_89626 - 0.9))}), listed({Value((x_89625 + 0.6)), Value(y_89626)})}), ({ const Value t214423[] = {({ Value t214424 = G.LOUD_3518; element(t214424, Jmod(e_89624, 8.0)); })}; call(mat5_89611, undefined, t214423, uint32_t(1)); }), Value(false)}; invoke(t214421, NM(562), SITE(134895), t214422, uint32_t(3)); }); });
}
} }
{ double e_89627 = 0.0;
for (; (e_89627 < 6.0); (e_89627 = (e_89627 + 1.0))) {
(void)({ const Value t214426[] = {K2_89608, P15_89615, Value(((-9.0) + (e_89627 * 3.4))), Value(5.4), ({ const Value t214427[] = {({ Value t214429 = G.LOUD_3518; element(t214429, Jmod(num(({ double t214428 = e_89627; add(Value(t214428), get(i_89609, NM(492), SITE(134896))); })), 8.0)); })}; call(mat5_89611, undefined, t214427, uint32_t(1)); }), ({ const Value t214430[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_89611, undefined, t214430, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t214426, uint32_t(7)); });
} }
{ double e_89628 = 0.0;
for (; (e_89628 < 5.0); (e_89628 = (e_89628 + 1.0))) {
{
double z_89629 = ({ Value t214432 = add(get(i_89609, NM(493), SITE(134897)), Value(20.0)); (num(t214432) - (e_89628 * 12.0)); }); double X_89630 = ({ double t214434 = (num(({ Value t214433 = get(i_89609, NM(103), SITE(134898)); add(t214433, Value((num(u_89613) * 0.8))); })) - 50.0); (t214434 + (e_89628 * 26.0)); }); Value Q6_89631 = ({ const Value t214435[] = {K2_89608, ({ const Value t214436 = K2_89608; ({ const Value t214437[] = {Value(X_89630), Value(z_89629)}; invoke(t214436, NM(592), SITE(134899), t214437, uint32_t(2)); }); }), ({ const Value t214438 = K2_89608; ({ const Value t214439[] = {Value(0.0), Value(z_89629)}; invoke(t214438, NM(593), SITE(134900), t214439, uint32_t(2)); }); }), Value(({ Value t214440 = get(K2_89608, NM(116), SITE(134901)); (num(t214440) / num(add(Value(z_89629), get(K2_89608, NM(587), SITE(134902))))); })), get(T6_89610, NM(49), SITE(134903)), dir_89614}; call(G.pen5_3174, undefined, t214435, uint32_t(6)); });
(void)({ const Value t214441[] = {K2_89608, Q6_89631, Value(0.0), Value(6.4), ({ const Value t214442[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_89611, undefined, t214442, uint32_t(1)); }), made(SHAPE(574), {Value(0.9)})}; call(G.boat2_3408, undefined, t214441, uint32_t(6)); });
(void)({ const Value t214443[] = {K2_89608, Q6_89631, Value((-0.6)), Value(0.9), ({ const Value t214444[] = {({ Value t214445 = G.SHADE_3417; element(t214445, e_89628); })}; call(mat5_89611, undefined, t214444, uint32_t(1)); }), ({ const Value t214446[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89611, undefined, t214446, uint32_t(1)); })}; call(G.body_3494, undefined, t214443, uint32_t(6)); });
(void)({ const Value t214447 = Q6_89631; ({ const Value t214448[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t214449[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_89611, undefined, t214449, uint32_t(1)); }), Value(0.9)}; invoke(t214447, NM(210), SITE(134904), t214448, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t214450[] = {K2_89608}; call(G.day13_3489, undefined, t214450, uint32_t(1)); }))) {
{
double t_89632 = Jmod(num(({ Value t214451 = get(K2_89608, NM(502), SITE(134905)); add(t214451, Value(Jmod(num(get(i_89609, NM(492), SITE(134906))), 13.0))); })), 13.0);
if ((t_89632 < 3.0)) {
{ double e_89633 = 0.0;
for (; (e_89633 < 4.0); (e_89633 = (e_89633 + 1.0))) {
(void)({ Value t214459 = get(K2_89608, NM(186), SITE(134907)); Value t214460 = ({ const Value t214453 = P15_89615; ({ const Value t214454[] = {Value(((-9.0) + (Jmod(e_89633, 2.0) * 12.0)))}; invoke(t214453, NM(477), SITE(134908), t214454, uint32_t(1)); }); }); Value t214461 = ({ const Value t214455 = P15_89615; ({ const Value t214456[] = {Value(((4.0 + (t_89632 * 1.6)) + e_89633))}; invoke(t214455, NM(560), SITE(134909), t214456, uint32_t(1)); }); }); double t214462 = ((1.6 + (t_89632 * 1.8)) * num(get(P15_89615, NM(302), SITE(134910)))); Value t214463 = ({ const Value t214457 = K2_89608; ({ const Value t214458[] = {get(get(K2_89608, NM(207), SITE(134911)), NM(579), SITE(134912)), G.WHITE18_3476, Value((0.6 * num(get(get(K2_89608, NM(207), SITE(134913)), NM(576), SITE(134914)))))}; invoke(t214457, NM(556), SITE(134915), t214458, uint32_t(3)); }); }); f425(t214459, t214460, t214461, t214462, t214463, Value((0.5 * (1.0 - (t_89632 / 3.0)))), Value(e_89633)); });
} }
}
}
}
(void)({ const Value t214464[] = {K2_89608, P15_89615, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t214464, uint32_t(6)); });
return undefined;
}
// tippedhouse 113247
Value w14832(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89806 = c[0]; Value i_89807 = c[1]; Value T6_89808 = c[2]; 
Value P15_89809 = ({ const Value t215075[] = {K2_89806, T6_89808}; call(G.P04_3484, undefined, t215075, uint32_t(2)); }); const Value t215076 = T6_89808; needObject(t215076); Value mat5_89810 = get(t215076, NM(559), SITE(135227)); Value r4_89811 = get(t215076, NM(61), SITE(135228)); Value w_89812 = ({ const Value t215077[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_89810, undefined, t215077, uint32_t(1)); }); Value g_89813 = ({ const Value t215078[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_89810, undefined, t215078, uint32_t(1)); }); Value br_89814 = ({ const Value t215079[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_89810, undefined, t215079, uint32_t(1)); });
(void)({ const Value t215080 = P15_89809; ({ const Value t215081[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_89814}; invoke(t215080, NM(562), SITE(135229), t215081, uint32_t(2)); }); });

(void)({ const Value t215082 = P15_89809; ({ const Value t215083[] = {f14834(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_89812}; invoke(t215082, NM(562), SITE(135230), t215083, uint32_t(2)); }); });
(void)({ const Value t215084 = P15_89809; ({ const Value t215085[] = {f14834(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_89812}; invoke(t215084, NM(562), SITE(135231), t215085, uint32_t(2)); }); });
(void)({ const Value t215086 = P15_89809; ({ const Value t215087[] = {({ const Value t215088 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215089[] = {Value(function(w14836, "", 1, {}, 2))}; invoke(t215088, NM(16), SITE(135232), t215089, uint32_t(1)); }); }), w_89812, Value(Jmax(2.0, (0.9 * num(get(P15_89809, NM(302), SITE(135233))))))}; invoke(t215086, NM(210), SITE(135234), t215087, uint32_t(3)); }); });
(void)({ const Value t215090 = P15_89809; ({ const Value t215091[] = {({ const Value t215092 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215093[] = {Value(function(w14837, "", 1, {}, 2))}; invoke(t215092, NM(16), SITE(135235), t215093, uint32_t(1)); }); }), g_89813, Value(1.0)}; invoke(t215090, NM(210), SITE(135236), t215091, uint32_t(3)); }); });
{ double f3_89824 = 0.0;
for (; (f3_89824 < 3.0); (f3_89824 = (f3_89824 + 1.0))) {
for (Walk t215095(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t215095.next();) { Value x_89825 = t215095.now();
(void)({ const Value t215096 = P15_89809; ({ const Value t215097[] = {f14834(listed({listed({Value((num(x_89825) - 0.9)), Value((1.6 + (f3_89824 * 4.0)))}), listed({add(x_89825, Value(0.9)), Value((1.6 + (f3_89824 * 4.0)))}), listed({add(x_89825, Value(0.9)), Value((4.0 + (f3_89824 * 4.0)))}), listed({Value((num(x_89825) - 0.9)), Value((4.0 + (f3_89824 * 4.0)))})})), ({ const Value t215098[] = {K2_89806, ({ const Value t215099[] = {get(i_89807, NM(492), SITE(135237)), Value(f3_89824), x_89825}; call(G.hash_268, undefined, t215099, uint32_t(3)); })}; call(G.pane7_3173, undefined, t215098, uint32_t(2)); })}; invoke(t215096, NM(562), SITE(135238), t215097, uint32_t(2)); }); });
}
} }
(void)({ const Value t215100 = P15_89809; ({ const Value t215101[] = {f14834(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_89813}; invoke(t215100, NM(562), SITE(135239), t215101, uint32_t(2)); }); });
(void)({ const Value t215102 = P15_89809; ({ const Value t215103[] = {f14834(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t215104[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_89810, undefined, t215104, uint32_t(1)); })}; invoke(t215102, NM(562), SITE(135240), t215103, uint32_t(2)); }); });
(void)({ const Value t215105 = P15_89809; ({ const Value t215106[] = {listed({f14834(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f14834(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t215107[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_89810, undefined, t215107, uint32_t(1)); }), Value(1.4)}; invoke(t215105, NM(210), SITE(135241), t215106, uint32_t(3)); }); });
(void)({ const Value t215108 = P15_89809; ({ const Value t215109[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t215110[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_89810, undefined, t215110, uint32_t(1)); })}; invoke(t215108, NM(476), SITE(135242), t215109, uint32_t(5)); }); });
(void)({ const Value t215111 = P15_89809; ({ const Value t215112[] = {({ Value t215113 = listed({TX(13477), TX(13478)}); element(t215113, double(i32(num(get(i_89807, NM(492), SITE(135243)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t215114[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_89810, undefined, t215114, uint32_t(1)); })}; invoke(t215111, NM(39), SITE(135244), t215112, uint32_t(5)); }); });
(void)({ const Value t215115[] = {K2_89806, P15_89809, ({ Value t215116 = listed({TX(13477), TX(13478)}); element(t215116, double(i32(num(get(i_89807, NM(492), SITE(135245)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_3169, NM(1107), SITE(135246)), Value((less(get(get(K2_89806, NM(207), SITE(135247)), NM(65), SITE(135248)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3177, undefined, t215115, uint32_t(8)); });
if (less(get(get(K2_89806, NM(207), SITE(135249)), NM(65), SITE(135250)), Value(0.01), 1)) {
(void)({ const Value t215117[] = {K2_89806, ({ const Value t215118 = P15_89809; ({ const Value t215119[] = {Value(0.0)}; invoke(t215118, NM(477), SITE(135251), t215119, uint32_t(1)); }); }), ({ const Value t215120 = P15_89809; ({ const Value t215121[] = {Value(9.0)}; invoke(t215120, NM(560), SITE(135252), t215121, uint32_t(1)); }); }), Value((22.0 * num(get(P15_89809, NM(302), SITE(135253))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K2_89806, NM(207), SITE(135254)), NM(65), SITE(135255)))))}; call(G.glow3_3175, undefined, t215117, uint32_t(6)); });
}
{ double e_89826 = 0.0;
for (; (e_89826 < 4.0); (e_89826 = (e_89826 + 1.0))) {
(void)({ const Value t215123 = K2_89806; ({ const Value t215124[] = {Value(({ double t215125 = (num(get(i_89807, NM(103), SITE(135256))) - 20.0); (t215125 + (e_89826 * 2.2)); })), Value((num(get(i_89807, NM(493), SITE(135257))) - 2.0)), ({ Obj* t215126 = object(5); copyInto(t215126, ({ const Value t215127 = K2_89806; ({ const Value t215128[] = {({ Value t215129 = get(i_89807, NM(492), SITE(135258)); add(t215129, Value(e_89826)); })}; invoke(t215127, NM(631), SITE(135259), t215128, uint32_t(1)); }); })); t215126->put(NM(152), Value((truthy(double(i32(e_89826) & i32(1.0))) ? 0.7 : 1.0))); t215126->put(NM(361), ((e_89826 == 2.0) ? TX(1413) : TX(500))); t215126->put(NM(370), Value(1.0)); t215126->put(NM(84), ((e_89826 == 0.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t215126}; })}; invoke(t215123, NM(505), SITE(135260), t215124, uint32_t(3)); }); });
} }
for (Walk t215130(listed({Value(22.0), Value(28.0)})); t215130.next();) { Value x_89827 = t215130.now();
(void)({ double t215133 = (9.0 + (3.0 * num(({ const Value t215131[] = {x_89827}; call(r4_89811, undefined, t215131, uint32_t(1)); })))); double t215134 = double(i32(num(add(get(i_89807, NM(492), SITE(135261)), x_89827))) & i32(1023.0)); f3284(K2_89806, P15_89809, x_89827, Value(t215133), Value(t215134), ({ const Value t215132[] = {G.LEAF2_3480}; call(mat5_89810, undefined, t215132, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 113250
Value w14835(const Call& c) { (void)c;     const Value t215138 = listOf(c[0]); Value x_89820 = element(t215138, 0.0); Value y_89821 = element(t215138, 1.0); 
return f14833(x_89820, y_89821);
}
// city 113773
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value X_90141 = c[0]; Value z_90142 = c[1]; Value base11_90143 = c[2]; Value k_90144 = c[3]; Value sd_90145 = c[4]; 
Value shore6_90146 = add(({ const Value t216082[] = {sd_90145, X_90141}; call(G.SHORE_3178, undefined, t216082, uint32_t(2)); }), Value(10.0)); Value n3_90147 = ({ const Value t216083[] = {sd_90145, k_90144, Value((num(X_90141) / 60.0))}; call(G.noise_269, undefined, t216083, uint32_t(3)); });
if (less(z_90142, shore6_90146, 0)) {
return ({ Value t216088 = ({ const Value t216084[] = {Value((num(base11_90143) - 0.06)), ({ const Value t216085[] = {Value(Jmax(2.0, (num(base11_90143) - 2.6))), Value(0.9), ({ const Value t216086[] = {z_90142, Value(80.0), shore6_90146}; call(G.ease_267, undefined, t216086, uint32_t(3)); })}; call(G.mix3_265, undefined, t216085, uint32_t(3)); }), ({ const Value t216087[] = {z_90142, Value(66.0), Value(76.0)}; call(G.ease_267, undefined, t216087, uint32_t(3)); })}; call(G.mix3_265, undefined, t216084, uint32_t(3)); }); add(t216088, Value((less(z_90142, Value(76.0), 1) ? (0.2 * num(n3_90147)) : 0.0))); });
}
return Value((-8.0));
}
// kindOf6 113778
Value w14884(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90148 = c[0]; Value b_90149 = c[1]; 
Value h4_90150 = ({ const Value t216089[] = {sd_90148, Value(2700.0), b_90149}; call(G.hash_268, undefined, t216089, uint32_t(3)); });
return ((f14885(b_90149, sd_90148) && !f14885(Value((num(b_90149) - 1.0)), sd_90148)) ? TX(13492) : (less(h4_90150, Value(0.5), 0) ? TX(2246) : ((less(h4_90150, Value(0.74), 0) || f14885(b_90149, sd_90148)) ? TX(32) : TX(2246))));
}
// day14 114003
Value w14913(const Call& c) { (void)c;     Value e_90254 = c[0]; 
return Value(less(get(e_90254, NM(65), SITE(135961)), Value(0.6), 0));
}
// species 114379
Value w14944(const Call& c) { (void)c;     Value r4_90321 = c[0]; 
return (less(r4_90321, Value(0.6), 0) ? listed({TX(13515), Value(13.0), Value(23.0)}) : (less(r4_90321, Value(0.8), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : (less(r4_90321, Value(0.92), 0) ? listed({TX(2241), Value(8.0), Value(13.0)}) : listed({TX(13482), Value(9.0), Value(16.0)}))));
}
// function 114862
Value w14974(const Call& c) { (void)c;     Value k_90351 = c[0]; 
return listed({k_90351, listed({(equal(k_90351, TX(1948)) ? listed({TX(13516), TX(3546), TX(13517), TX(13518), TX(13519), TX(13520), TX(13013), TX(13521), TX(13522)}) : (equal(k_90351, TX(13541)) ? listed({TX(13523), TX(13524), TX(13525), TX(13526), TX(13527), TX(13528), TX(13000)}) : listed({TX(13529), TX(13530), TX(13531), TX(13532), TX(13533), TX(13534), TX(13535), TX(13536), TX(13537), TX(13538), TX(13539), TX(13540)}))), (equal(k_90351, TX(4490)) ? listed({TX(13542), TX(13543), TX(13544), TX(13545), TX(13542)}) : (equal(k_90351, TX(13541)) ? listed({TX(13546), TX(13547), TX(13548), TX(13549), TX(13550)}) : (equal(k_90351, TX(1948)) ? listed({TX(13551), TX(13552), TX(13518), TX(13021), TX(13517), TX(13553)}) : listed({TX(13554), TX(13555), TX(13556), TX(13557), TX(13558), TX(13021), TX(13559), TX(13560)}))))})});
}
// lock 114994
Value w14985(const Call& c) { (void)c;     Value id_90385 = c[0]; Value gates2_90386 = c[1]; Value side8_90387 = c[2]; Value kind3_90388 = c[3]; Value name_90389 = c[4]; Value t216492 = c[5]; if (t216492.undef()) t216492 = Value(object()); Value o_90390 = t216492; 
return ({ Obj* t216493 = object(9); t216493->put(NM(80), id_90385); t216493->put(NM(60), Value((num(element(gates2_90386, 0.0)) - 3.0))); t216493->put(NM(129), add(({ const Value t216494 = gates2_90386; ({ const Value t216495[] = {Value((-1.0))}; invoke(t216494, NM(81), SITE(136074), t216495, uint32_t(1)); }); }), Value(3.0))); t216493->put(NM(1710), gates2_90386); t216493->put(NM(271), side8_90387); t216493->put(NM(1711), Value((num(lengthOf(gates2_90386, SITE(136075))) - 1.0))); t216493->put(NM(83), kind3_90388); t216493->put(NM(91), name_90389); copyInto(t216493, o_90390); Value{t216493}; });
}
// depthAt 115352
Value w15018(const Call& c) { Globals& G = *now_; (void)c;     Value w_90498 = c[0]; Value s2_90499 = c[1]; 
Value t_90500 = get(({ const Value t216668[] = {w_90498, s2_90499}; call(G.chapter_3605, undefined, t216668, uint32_t(2)); }), NM(176), SITE(136219));
return Value((truthy(t_90500) ? ({ Value t216671 = ({ const Value t216669[] = {Value((num(s2_90499) - num(get(t_90500, NM(103), SITE(136220))))), Value(45.0), Value(190.0)}; call(G.ease_267, undefined, t216669, uint32_t(3)); }); (num(t216671) * num(({ const Value t216670[] = {Value((num(get(t_90500, NM(101), SITE(136221))) - num(s2_90499))), Value(55.0), Value(190.0)}; call(G.ease_267, undefined, t216670, uint32_t(3)); }))); }) : 0.0));
}
// basket 116470
Value w15154(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91205 = c[0]; 
(void)({ const Value t218181 = E2_91205; ({ const Value t218182[] = {TX(13609), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t218181, NM(716), SITE(136973), t218182, uint32_t(5)); }); });
if (less(get(E2_91205, NM(1132), SITE(136974)), Value(0.25), 0)) {
return undefined;
}
double T6_91206 = 7.0; double u_91207 = Jmod(num(({ Value t218185 = get(E2_91205, NM(174), SITE(136975)); add(t218185, Value((3.0 * num(({ const Value t218183 = E2_91205; ({ const Value t218184[] = {Value(4.0)}; invoke(t218183, NM(61), SITE(136976), t218184, uint32_t(1)); }); }))))); })), T6_91206);
Value fly3_91208 = ({ const Value t218186[] = {Value(((u_91207 - 2.0) / 3.2))}; call(G.clamp4_264, undefined, t218186, uint32_t(1)); }); double up6_91209 = (((u_91207 > 2.0) && (u_91207 < 5.2)) ? ({ double t218187 = ((((G.G10_3643 / 2.0) * 3.2) * 3.2) * num(fly3_91208)); (t218187 * (1.0 - num(fly3_91208))); }) : 0.0); Value x_91210 = ((u_91207 < 2.0) ? ({ const Value t218188[] = {Value((-3.0)), Value(1.6), Value((u_91207 / 2.0))}; call(G.mix3_265, undefined, t218188, uint32_t(3)); }) : ((u_91207 < 5.2) ? ({ const Value t218189[] = {Value(1.6), Value(3.4), fly3_91208}; call(G.mix3_265, undefined, t218189, uint32_t(3)); }) : ({ const Value t218190[] = {Value(3.4), Value(1.4), Value(((u_91207 - 5.2) / 1.8))}; call(G.mix3_265, undefined, t218190, uint32_t(3)); })));
(void)({ const Value t218191 = E2_91205; ({ const Value t218192[] = {Value(1.0), x_91210, made(SHAPE(2161), {(truthy(up6_91209) ? TX(286) : ({ 0.0; undefined; })), Value(!truthy(up6_91209)), (truthy(up6_91209) ? ({ 0.0; undefined; }) : Value((num(get(E2_91205, NM(174), SITE(136977))) * 7.0))), Value(((u_91207 > 5.2) ? (-1.0) : 1.0)), TX(13610), TX(12506), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_91209)})}; invoke(t218191, NM(425), SITE(136978), t218192, uint32_t(3)); }); });
bool held6_91211 = (u_91207 < 3.6); Value bu_91212 = ({ const Value t218193[] = {Value(((u_91207 - 3.6) / 1.4))}; call(G.clamp4_264, undefined, t218193, uint32_t(1)); });
if (held6_91211) {
(void)({ const Value t218194[] = {E2_91205, add(x_91210, Value(0.2)), Value((truthy(up6_91209) ? (up6_91209 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_91205, NM(174), SITE(136979))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3669, undefined, t218194, uint32_t(5)); });
} else {
(void)({ const Value t218195[] = {E2_91205, Value((3.9 + (0.2 * num(bu_91212)))), Value((6.2 - ((6.0 * num(bu_91212)) * num(bu_91212)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3669, undefined, t218195, uint32_t(5)); });
}
(void)({ const Value t218196 = E2_91205; ({ const Value t218197[] = {Value(2.0), Value((-1.2)), made(SHAPE(2162), {TX(1209), Value(1.0), TX(13611), TX(12930), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218196, NM(425), SITE(136980), t218197, uint32_t(3)); }); });
return undefined;
}
// up2 116776
Value w15198(const Call& c) { (void)c;     Value K2_91339 = c[0]; Value z_91340 = c[1]; 
return Value((std::ceil(((({ double t218426 = ({ double t218425 = ({ Value t218424 = get(K2_91339, NM(856), SITE(137155)); (num(t218424) - num(get(get(K2_91339, NM(476), SITE(137156)), NM(8), SITE(137157)))); }); (t218425 * num(add(z_91340, get(K2_91339, NM(587), SITE(137158))))); }); (t218426 / num(get(K2_91339, NM(116), SITE(137159)))); }) + 12.0) / 24.0)) * 24.0));
}
// css32 117146
Value w15203(const Call& c) { (void)c;     Value q2_91352 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_91352, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91352, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91352, 2.0))) | i32(0.0))), TX(22)});
}
// apply 118385
Value w15248(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_3724;
}
// function 119545
Value w15304(const Call& c) { (void)c;   const double k_91676 = num(c.fn->held_()[0]); const Value B14_91673 = c.fn->held_()[1];  Value q2_91677 = c[0]; 
return listed({Value((num(element(q2_91677, 0.0)) * k_91676)), Value((num(element(q2_91677, 1.0)) * k_91676)), Value(({ Value t219121 = element(q2_91677, 2.0); (num(t219121) * (k_91676 + (0.06 * num(get(B14_91673, NM(126), SITE(137550)))))); }))});
}
// function 120500
Value w15375(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92148 = c.fn->held_()[0];  Value v_92149 = c[0]; 
return ({ const Value t220547 = K2_92148; ({ const Value t220548[] = {({ const Value t220549 = K2_92148; ({ const Value t220550[] = {({ const Value t220551 = get(K2_92148, NM(207), SITE(138396)); ({ const Value t220552[] = {({ const Value t220553[] = {v_92149}; call(G.hx6_3845, undefined, t220553, uint32_t(1)); })}; invoke(t220551, NM(193), SITE(138397), t220552, uint32_t(1)); }); }), get(get(K2_92148, NM(207), SITE(138398)), NM(104), SITE(138399)), Value((0.22 * num(get(get(K2_92148, NM(207), SITE(138400)), NM(65), SITE(138401)))))}; invoke(t220549, NM(556), SITE(138402), t220550, uint32_t(3)); }); })}; invoke(t220547, NM(555), SITE(138403), t220548, uint32_t(1)); }); });
}
// crop2 121770
Value w15481(const Call& c) { (void)c;     Value d_92658 = c[0]; 
(void)(d_92658 = Value(Jmod((Jmod(num(d_92658), 365.0) + 365.0), 365.0)));
for (Walk t221740(listed({listed({Value(108.0), Value(128.0), TX(496)}), listed({Value(128.0), Value(156.0), TX(50)}), listed({Value(156.0), Value(230.0), TX(57)}), listed({Value(230.0), Value(268.0), TX(2180)})})); t221740.next();) { const Value t221741 = listOf(t221740.now()); Value a2_92659 = element(t221741, 0.0); Value b_92660 = element(t221741, 1.0); Value k_92661 = element(t221741, 2.0);
if ((less(d_92658, a2_92659, 3) && less(d_92658, b_92660, 0))) {
return listed({k_92661, Value(({ double t221742 = (num(d_92658) - num(a2_92659)); (t221742 / (num(b_92660) - num(a2_92659))); }))});
}
}
return listed({TX(2181), Value((less(d_92658, Value(268.0), 1) ? ((num(d_92658) - 268.0) / 205.0) : (num(add(d_92658, Value(97.0))) / 205.0)))});
}
// X 121990
double f15514(double u_92886, double b_92880, Value s2_92879) { 
return ((b_92880 * std::sin((u_92886 * 2.6))) + (0.08 * std::sin(num(add(Value((u_92886 * 7.0)), s2_92879)))));
}
// snowOn2 122180
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value d_93043 = c[0]; 
Value l_93044 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_93045 = 1.0;
for (; ({ double t222435 = i_93045; less(Value(t222435), lengthOf(l_93044, SITE(139398)), 0); }); (i_93045 = (i_93045 + 1.0))) {
if (less(d_93043, element(element(l_93044, i_93045), 0.0), 2)) {
return ({ const Value t222436[] = {element(element(l_93044, (i_93045 - 1.0)), 1.0), element(element(l_93044, i_93045), 1.0), Value(({ double t222438 = (num(d_93043) - num(element(element(l_93044, (i_93045 - 1.0)), 0.0))); (t222438 / ({ Value t222437 = element(element(l_93044, i_93045), 0.0); (num(t222437) - num(element(element(l_93044, (i_93045 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t222436, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// lookAt2 122648
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93106 = c[0]; Value X_93107 = c[1]; 
return ({ const Value t222563[] = {get(K2_93106, NM(500), SITE(139472)), X_93107}; call(G.lookOf_1028, undefined, t222563, uint32_t(2)); });
}
// komainu 123881
Value w15607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93351 = c[0]; Value P15_93352 = c[1]; Value x_93353 = c[2]; Value d_93354 = c[3]; 
Value f3_93355 = ({ const Value t222883 = ({ const Value t222882[] = {K2_93351}; call(G.near6_3171, undefined, t222882, uint32_t(1)); }); ({ const Value t222884[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t222883, undefined, t222884, uint32_t(1)); }); });
(void)({ const Value t222885 = P15_93352; ({ const Value t222886[] = {Value((num(x_93353) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_93355}; invoke(t222885, NM(476), SITE(139632), t222886, uint32_t(5)); }); });
(void)({ const Value t222887 = P15_93352; ({ const Value t222888[] = {listed({listed({Value((num(x_93353) - (0.34 * num(d_93354)))), Value(0.9)}), listed({Value((num(x_93353) - (0.4 * num(d_93354)))), Value(1.5)}), listed({Value((num(x_93353) - (0.16 * num(d_93354)))), Value(1.86)}), listed({add(x_93353, Value((0.02 * num(d_93354)))), Value(2.02)}), listed({add(x_93353, Value((0.3 * num(d_93354)))), Value(1.96)}), listed({add(x_93353, Value((0.36 * num(d_93354)))), Value(1.74)}), listed({add(x_93353, Value((0.2 * num(d_93354)))), Value(1.62)}), listed({add(x_93353, Value((0.3 * num(d_93354)))), Value(0.9)})}), f3_93355}; invoke(t222887, NM(562), SITE(139633), t222888, uint32_t(2)); }); });
return undefined;
}
// stand4 126058
Value w15735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94282 = c[0]; Value P15_94283 = c[1]; Value w_94284 = c[2]; Value t_94285 = c[3]; Value q2_94286 = c[4]; Value goods2_94287 = c[5]; Value s2_94288 = c[6]; Value t225382 = c[7]; if (t225382.undef()) t225382 = Value(1.0); Value open11_94289 = t225382; 
Value f3_94290 = ({ const Value t225383[] = {K2_94282}; call(G.near6_3171, undefined, t225383, uint32_t(1)); });
(void)({ const Value t225384 = P15_94283; ({ const Value t225385[] = {listed({listed({listed({Value(((-num(w_94284)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_94284)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_94284) / 2.0)), Value(0.0)}), listed({Value((num(w_94284) / 2.0)), Value(2.4)})})}), ({ const Value t225386[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_94290, undefined, t225386, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P15_94283, NM(302), SITE(140927))))))}; invoke(t225384, NM(210), SITE(140928), t225385, uint32_t(3)); }); });
(void)({ const Value t225387 = P15_94283; ({ const Value t225388[] = {Value(((-num(w_94284)) / 2.0)), Value(0.0), w_94284, Value(0.85), ({ const Value t225389[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_94290, undefined, t225389, uint32_t(1)); })}; invoke(t225387, NM(476), SITE(140929), t225388, uint32_t(5)); }); });
{ double e_94292 = 0.0;
for (; ({ double t225391 = e_94292; (t225391 < Jround((num(w_94284) * 3.0))); }); (e_94292 = (e_94292 + 1.0))) {
(void)({ const Value t225392 = P15_94283; ({ const Value t225393[] = {Value(({ double t225394 = (((-num(w_94284)) / 2.0) + 0.06); (t225394 + (e_94292 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t225395[] = {s2_94288, Value(e_94292)}; call(G.hash_268, undefined, t225395, uint32_t(2)); }))))), ({ const Value t225396[] = {element(goods2_94287, ({ double t225397 = e_94292; Jmod(t225397, num(lengthOf(goods2_94287, SITE(140930)))); }))}; call(f3_94290, undefined, t225396, uint32_t(1)); }), Value(false)}; invoke(t225392, NM(476), SITE(140931), t225393, uint32_t(6)); }); });
} }
double n3_94291 = Jround((num(w_94284) / 0.5));
{ double e_94293 = 0.0;
for (; (e_94293 < n3_94291); (e_94293 = (e_94293 + 1.0))) {
(void)({ const Value t225399 = P15_94283; ({ const Value t225400[] = {listed({listed({Value(({ double t225402 = (((-num(w_94284)) / 2.0) - 0.2); (t225402 + (({ double t225401 = e_94293; (t225401 * num(add(w_94284, Value(0.4)))); }) / n3_94291)); })), Value(2.05)}), listed({Value(({ double t225403 = ((-num(w_94284)) / 2.0); (t225403 + ((e_94293 * num(w_94284)) / n3_94291)); })), Value(2.62)}), listed({Value(({ double t225404 = ((-num(w_94284)) / 2.0); (t225404 + (((e_94293 + 1.0) * num(w_94284)) / n3_94291)); })), Value(2.62)}), listed({Value(({ double t225406 = (((-num(w_94284)) / 2.0) - 0.2); (t225406 + (({ double t225405 = (e_94293 + 1.0); (t225405 * num(add(w_94284, Value(0.4)))); }) / n3_94291)); })), Value(2.05)})}), ({ const Value t225407[] = {(truthy(double(i32(e_94293) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_94286)}; call(f3_94290, undefined, t225407, uint32_t(1)); }), Value(false)}; invoke(t225399, NM(562), SITE(140932), t225400, uint32_t(3)); }); });
} }
if (truthy(t_94285)) {
(void)({ const Value t225408[] = {K2_94282, P15_94283, Value(((-num(w_94284)) * 0.36)), Value(2.62), Value((num(w_94284) * 0.72)), Value(0.56), t_94285, q2_94286, made(SHAPE(612), {open11_94289})}; call(G.plate5_3910, undefined, t225408, uint32_t(9)); });
}
if (less(({ const Value t225409[] = {K2_94282}; call(G.eve3_3904, undefined, t225409, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t225410[] = {K2_94282, ({ const Value t225411 = P15_94283; ({ const Value t225412[] = {Value(0.0)}; invoke(t225411, NM(477), SITE(140933), t225412, uint32_t(1)); }); }), ({ const Value t225413 = P15_94283; ({ const Value t225414[] = {Value(1.6)}; invoke(t225413, NM(560), SITE(140934), t225414, uint32_t(1)); }); }), Value((2.8 * num(get(P15_94283, NM(302), SITE(140935))))), G.WARM25_3885, Value(((0.6 * num(({ const Value t225415[] = {K2_94282}; call(G.eve3_3904, undefined, t225415, uint32_t(1)); }))) * num(open11_94289)))}; call(G.glow3_3175, undefined, t225410, uint32_t(6)); });
}
}
return undefined;
}
// spa 126096
Value w15746(const Call& c) { Globals& G = *now_; (void)c;     Value t_94333 = c[0]; 
return Value(Jmin(1.0, ({ double t225491 = (0.06 + (0.4 * num(({ const Value t225489[] = {t_94333, Value(10.0), Value(2.0)}; call(G.bump2_4068, undefined, t225489, uint32_t(3)); })))); (t225491 + (0.9 * num(({ const Value t225490[] = {t_94333, Value(19.0), Value(2.2)}; call(G.bump2_4068, undefined, t225490, uint32_t(3)); })))); })));
}
// fireflies 126394
Value w15773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94522 = c[0]; Value q2_94523 = c[1]; Value T6_94524 = c[2]; 
const Value t226125 = K2_94522; needObject(t226125); Value c2_94525 = get(t226125, NM(186), SITE(141327)); Value L5_94526 = get(t226125, NM(207), SITE(141328)); Value time_94527 = get(t226125, NM(502), SITE(141329));
if (less(get(get(K2_94522, NM(501), SITE(141330)), NM(489), SITE(141331)), Value(0.3), 1)) {
return undefined;
}
{ double j_94528 = 0.0;
for (; (j_94528 < 22.0); (j_94528 = (j_94528 + 1.0))) {
{
double p_94529 = Jpow(Jmax(0.0, std::sin(({ double t226128 = (num(time_94527) * (1.5 + (0.2 * Jmod(j_94528, 3.0)))); (t226128 + (4.0 * num(({ const Value t226127[] = {get(q2_94523, NM(495), SITE(141332)), Value(j_94528)}; call(G.hash_268, undefined, t226127, uint32_t(2)); })))); }))), 3.0);
if ((p_94529 < 0.05)) {
continue;
}
Value x_94530 = ({ Value t226133 = get(T6_94524, NM(7), SITE(141333)); add(t226133, Value(({ double t226132 = ({ double t226131 = ((num(({ const Value t226129[] = {get(q2_94523, NM(495), SITE(141334)), Value(j_94528), Value(1.0)}; call(G.hash_268, undefined, t226129, uint32_t(3)); })) - 0.5) * 26.0); (t226131 + (1.4 * std::sin(({ double t226130 = (num(time_94527) * 0.3); (t226130 + j_94528); })))); }); (t226132 * num(get(T6_94524, NM(302), SITE(141335)))); }))); }); double y_94531 = ({ Value t226138 = get(T6_94524, NM(8), SITE(141336)); (num(t226138) - ({ double t226137 = ({ double t226136 = (0.4 + (2.2 * num(({ const Value t226134[] = {get(q2_94523, NM(495), SITE(141337)), Value(j_94528), Value(2.0)}; call(G.hash_268, undefined, t226134, uint32_t(3)); })))); (t226136 + (0.4 * std::sin(({ double t226135 = (num(time_94527) * 0.5); (t226135 + (j_94528 * 2.0)); })))); }); (t226137 * num(get(T6_94524, NM(302), SITE(141338)))); })); });
(void)({ const Value t226139[] = {K2_94522, x_94530, Value(y_94531), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_94529) * num(({ const Value t226140[] = {K2_94522}; call(G.eve3_3904, undefined, t226140, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t226139, uint32_t(6)); });
(void)({ const Value t226144 = ({ const Value t226141 = K2_94522; ({ const Value t226142[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_94529 * num(({ const Value t226143[] = {K2_94522}; call(G.eve3_3904, undefined, t226143, uint32_t(1)); }))))}; invoke(t226141, NM(555), SITE(141339), t226142, uint32_t(2)); }); }); set(c2_94525, NM(27), t226144, SITE(141340)); t226144; });
(void)({ const Value t226145 = c2_94525; ({ const Value t226146[] = {Value((num(x_94530) - 0.8)), Value((y_94531 - 0.8)), Value(1.6), Value(1.6)}; invoke(t226145, NM(46), SITE(141341), t226146, uint32_t(4)); }); });
}
} }
return undefined;
}
// mat5 127264
Value f15867(Value q2_95127, Value K2_95114, Value T6_95117) { 
return ({ const Value t227896 = K2_95114; ({ const Value t227897[] = {({ const Value t227898 = T6_95117; ({ const Value t227899[] = {q2_95127}; invoke(t227898, NM(876), SITE(142337), t227899, uint32_t(1)); }); })}; invoke(t227896, NM(555), SITE(142338), t227897, uint32_t(1)); }); });
}
// reach6 128260
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value d_95327 = c[0]; 
return Value((less(d_95327, Value(G.PLAIN4_4138), 2) ? 0.0 : ({ double t228087 = G.MEAN_4139; Jmin(t228087, ({ double t228086 = (10.0 * (num(d_95327) - G.PLAIN4_4138)); (t228086 * (1.0 - (0.5 * Jmin(1.0, (num(d_95327) / 300.0))))); })); })));
}
// room 128373
Value w15941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_95380 = c[0]; Value after_95381 = c[1]; 
for (Walk t228320((truthy(get(self, NM(1746), SITE(142539))) ? listed({TX(11911), TX(4007), TX(11862), TX(13823), TX(304), TX(393), TX(13822), TX(1826)}) : listed({TX(11911), TX(4007), TX(11862), TX(13823)}))); t228320.next();) { Value k_95382 = t228320.now();
{
Value b_95383 = ({ const Value t228321[] = {add(add(lengthOf(element(self, k_95382), SITE(142540)), before2_95380), after_95381)}; construct(global(NM(213), SITE(142541)), t228321, uint32_t(1)); });
(void)({ const Value t228322 = b_95383; ({ const Value t228323[] = {element(self, k_95382), before2_95380}; invoke(t228322, NM(76), SITE(142542), t228323, uint32_t(2)); }); });
(void)({ const Value t228324 = b_95383; put(self, k_95382, t228324); t228324; });
}
}
(void)({ const Value t228325 = self; const Value t228327 = get(t228325, NM(171), SITE(142543)); const Value t228328 = add(t228327, before2_95380); set(t228325, NM(171), t228328, SITE(142544)); t228328; });
return undefined;
}
// aside 128542
Value w15959(const Call& c) { Globals& G = *now_; (void)c;     Value p_95486 = c[0]; Value o_95487 = c[1]; 
return (truthy(get(p_95486, NM(1855), SITE(142696))) ? ({ const Value t228535[] = {p_95486, o_95487}; call(G.lay3_4147, undefined, t228535, uint32_t(2)); }) : listed({Value((num(get(p_95486, NM(186), SITE(142694))) * num(o_95487))), Value((num(get(p_95486, NM(126), SITE(142695))) * num(o_95487)))}));
}
// clip 128784
Value w15998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_95661 = c[0]; 
for (Walk t228784(({ Arr* t228785 = array(2); t228785->push(get(self, NM(256), SITE(142909))); spread(t228785, ({ const Value t228789 = ({ Value t228787; t228787 = ({ const Value t228788 = get(self, NM(2796), SITE(142910)); if (t228788.none()) goto L228786; invoke(t228788, NM(1411), SITE(142911), nullptr, uint32_t(0)); }); L228786: t228787; }); truthy(t228789) ? t228789 : Value(array()); })); Value{t228785}; })); t228784.next();) { Value c2_95662 = t228784.now();
if (truthy(on14_95661)) {
(void)({ const Value t228790 = Value(function(w15999, "", 0, {}, 2)); set(c2_95662, NM(121), t228790, SITE(142912)); t228790; });
} else {
(void)eraseName(c2_95662, NM(121));
}
}
return undefined;
}
// function 129340
Value w16035(const Call& c) { (void)c;   const Value X_95787 = c.fn->held_()[0];  Value b_95788 = c[0]; 
return Value((less(X_95787, get(b_95788, NM(103), SITE(143127)), 1) && less(X_95787, get(b_95788, NM(101), SITE(143128)), 0)));
}
// ring4 130730
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value T6_95994 = c[0]; Value L5_95995 = c[1]; Value s0_95996 = c[2]; Value s1_95997 = c[3]; Value o0_95998 = c[4]; Value o1_95999 = c[5]; Value y02_96000 = c[6]; Value y12_96001 = c[7]; Value c2_96002 = c[8]; 
const Value t229240 = T6_95994; needObject(t229240); Value a2_96003 = get(t229240, NM(60), SITE(143279));
(void)({ const Value t229241 = L5_95995; ({ const Value t229242[] = {({ const Value t229243[] = {s0_95996, o0_95998, y02_96000}; call(a2_96003, undefined, t229243, uint32_t(3)); }), ({ const Value t229244[] = {s0_95996, o1_95999, y02_96000}; call(a2_96003, undefined, t229244, uint32_t(3)); }), ({ const Value t229245[] = {s0_95996, o1_95999, y12_96001}; call(a2_96003, undefined, t229245, uint32_t(3)); }), ({ const Value t229246[] = {s0_95996, o0_95998, y12_96001}; call(a2_96003, undefined, t229246, uint32_t(3)); }), ({ const Value t229247[] = {c2_96002, Value(0.86)}; call(G.dim6_4271, undefined, t229247, uint32_t(2)); }), Value(3.0)}; invoke(t229241, NM(1749), SITE(143280), t229242, uint32_t(6)); }); });
(void)({ const Value t229248 = L5_95995; ({ const Value t229249[] = {({ const Value t229250[] = {s1_95997, o0_95998, y02_96000}; call(a2_96003, undefined, t229250, uint32_t(3)); }), ({ const Value t229251[] = {s0_95996, o0_95998, y02_96000}; call(a2_96003, undefined, t229251, uint32_t(3)); }), ({ const Value t229252[] = {s0_95996, o0_95998, y12_96001}; call(a2_96003, undefined, t229252, uint32_t(3)); }), ({ const Value t229253[] = {s1_95997, o0_95998, y12_96001}; call(a2_96003, undefined, t229253, uint32_t(3)); }), ({ const Value t229254[] = {c2_96002, Value(0.76)}; call(G.dim6_4271, undefined, t229254, uint32_t(2)); }), Value(3.0)}; invoke(t229248, NM(1749), SITE(143281), t229249, uint32_t(6)); }); });
(void)({ const Value t229255 = L5_95995; ({ const Value t229256[] = {({ const Value t229257[] = {s1_95997, o1_95999, y02_96000}; call(a2_96003, undefined, t229257, uint32_t(3)); }), ({ const Value t229258[] = {s1_95997, o0_95998, y02_96000}; call(a2_96003, undefined, t229258, uint32_t(3)); }), ({ const Value t229259[] = {s1_95997, o0_95998, y12_96001}; call(a2_96003, undefined, t229259, uint32_t(3)); }), ({ const Value t229260[] = {s1_95997, o1_95999, y12_96001}; call(a2_96003, undefined, t229260, uint32_t(3)); }), ({ const Value t229261[] = {c2_96002, Value(0.7)}; call(G.dim6_4271, undefined, t229261, uint32_t(2)); }), Value(3.0)}; invoke(t229255, NM(1749), SITE(143282), t229256, uint32_t(6)); }); });
(void)({ const Value t229262 = L5_95995; ({ const Value t229263[] = {({ const Value t229264[] = {s0_95996, o1_95999, y02_96000}; call(a2_96003, undefined, t229264, uint32_t(3)); }), ({ const Value t229265[] = {s1_95997, o1_95999, y02_96000}; call(a2_96003, undefined, t229265, uint32_t(3)); }), ({ const Value t229266[] = {s1_95997, o1_95999, y12_96001}; call(a2_96003, undefined, t229266, uint32_t(3)); }), ({ const Value t229267[] = {s0_95996, o1_95999, y12_96001}; call(a2_96003, undefined, t229267, uint32_t(3)); }), ({ const Value t229268[] = {c2_96002, Value(0.92)}; call(G.dim6_4271, undefined, t229268, uint32_t(2)); }), Value(3.0)}; invoke(t229262, NM(1749), SITE(143283), t229263, uint32_t(6)); }); });
return undefined;
}
// arc2 131559
Value f16176(double r4_96560, Value g_96561, double j_96562, double high4_96563, Value o_96498, Value R6_96557) { 
double t_96564 = ((M_PI * j_96562) / 6.0);
return listed({add(o_96498, Value(((num(R6_96557) * r4_96560) * std::cos(t_96564)))), Value(((num(g_96561) - 2.0) + (((high4_96563 + 2.0) * r4_96560) * std::sin(t_96564))))});
}
// lamp8 131673
Value w16198(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim15_96664 = c.fn->held_()[0]; const Value m3_96658 = c.fn->held_()[1]; const Value U2_96656 = c.fn->held_()[2]; const Value V5_96657 = c.fn->held_()[3];  Value u_96711 = c[0]; Value y_96712 = c[1]; 
if (less(dim15_96664, Value(0.05), 1)) {
(void)({ const Value t230314 = get(self, NM(197), SITE(143884)); ({ const Value t230315[] = {listed({f16191(u_96711, y_96712, Value(0.0), m3_96658, U2_96656, V5_96657), (less(u_96711, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_96711, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t230314, NM(2), SITE(143885), t230315, uint32_t(1)); }); });
}
return undefined;
}
// dim10 132614
Value w16213(const Call& c) { (void)c;     Value c2_96802 = c[0]; Value f3_96803 = c[1]; 
return listed({Value((num(element(c2_96802, 0.0)) * num(f3_96803))), Value((num(element(c2_96802, 1.0)) * num(f3_96803))), Value((num(element(c2_96802, 2.0)) * num(f3_96803)))});
}
// r 135002
Value w16392(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97922 = c.fn->held_()[0]; const Value v_97929 = c.fn->held_()[1];  Value n4_97933 = c[0]; 
return ({ const Value t233223[] = {get(w_97922, NM(492), SITE(145358)), add(Value(964.0), n4_97933), get(v_97929, NM(495), SITE(145359))}; call(G.hash_268, undefined, t233223, uint32_t(3)); });
}
// function 136407
Value w16589(const Call& c) { (void)c;     Value x_98925 = c[0]; Value y_98926 = c[1]; 
return Value((num(x_98925) - num(y_98926)));
}
// ground 136433
Value w16593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98953 = c[0]; Value l_98954 = c[1]; Value st6_98955 = c[2]; Value rows6_98956 = c[3]; Value deep4_98957 = c[4]; Value U2_98958 = c[5]; Value stopNear_98959 = c[6]; Value clip2_98960 = c[7]; 
const Value t234804 = k_98953; needObject(t234804); Value band7_98961 = get(t234804, NM(417), SITE(146306)); Value F6_98962 = get(t234804, NM(586), SITE(146307)); Value fine2_98963 = get(t234804, NM(285), SITE(146308));
for (Walk t234805(listed({Value((-1.0)), Value(1.0)})); t234805.next();) { Value side8_98964 = t234805.now();
{
Value o_98965 = Value(function(w16594, "o", 1, {clip2_98960, side8_98964, k_98953}, 2)); Value pave2_98966 = get(st6_98955, NM(1733), SITE(146309)); Value lawn_98967 = ({ const Value t234806 = get(st6_98955, NM(1100), SITE(146310)); truthy(t234806) ? t234806 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two11_98968 = ({ const Value t234807 = get(st6_98955, NM(1732), SITE(146311)); truthy(t234807) ? t234807 : lawn_98967; });
(void)({ const Value t234808[] = {l_98954, f16594(Value(35.6), clip2_98960, side8_98964, k_98953), Value(0.0), f16594(Value(36.0), clip2_98960, side8_98964, k_98953), Value(0.0), f16597(listed({Value(96.0), Value(96.0), Value(94.0)}), side8_98964, stopNear_98959), add(U2_98958, Value(3.0))}; call(band7_98961, undefined, t234808, uint32_t(7)); });
(void)({ const Value t234809[] = {l_98954, f16594(Value(36.0), clip2_98960, side8_98964, k_98953), Value(0.0), f16594(Value(36.0), clip2_98960, side8_98964, k_98953), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_98958, Value(3.0))}; call(band7_98961, undefined, t234809, uint32_t(7)); });
(void)({ const Value t234810[] = {l_98954, f16594(Value(36.0), clip2_98960, side8_98964, k_98953), Value(0.1), f16594(Value(43.0), clip2_98960, side8_98964, k_98953), Value(0.1), f16597(pave2_98966, side8_98964, stopNear_98959), add(U2_98958, Value(5.0))}; call(band7_98961, undefined, t234810, uint32_t(7)); });
(void)({ const Value t234811[] = {l_98954, f16594(Value(43.0), clip2_98960, side8_98964, k_98953), Value(0.1), f16594(Value(50.5), clip2_98960, side8_98964, k_98953), Value(0.1), f16597(pave2_98966, side8_98964, stopNear_98959), add(U2_98958, Value(5.0))}; call(band7_98961, undefined, t234811, uint32_t(7)); });
(void)({ const Value t234812[] = {l_98954, f16594(Value(50.5), clip2_98960, side8_98964, k_98953), Value(0.1), f16594(Value(53.0), clip2_98960, side8_98964, k_98953), Value(0.08), f16597(two11_98968, side8_98964, stopNear_98959), add(U2_98958, Value((truthy(get(st6_98955, NM(1732), SITE(146312))) ? 5.0 : 0.0)))}; call(band7_98961, undefined, t234812, uint32_t(7)); });
(void)({ const Value t234813[] = {l_98954, f16594(Value(53.0), clip2_98960, side8_98964, k_98953), Value(0.08), f16594(Value(61.5), clip2_98960, side8_98964, k_98953), Value(0.02), f16597(lawn_98967, side8_98964, stopNear_98959), add(U2_98958, Value(((({ Value t234818 = ({ const Value t234814 = global(NM(14), SITE(146313)); ({ Arr* t234815 = array(1); spread(t234815, lawn_98967); const Value t234815r = invoke(t234814, NM(130), SITE(146314), t234815->a, uint32_t(t234815->n)); keep(t234815); t234815r; }); }); (num(t234818) - num(({ const Value t234816 = global(NM(14), SITE(146315)); ({ Arr* t234817 = array(1); spread(t234817, lawn_98967); const Value t234817r = invoke(t234816, NM(134), SITE(146316), t234817->a, uint32_t(t234817->n)); keep(t234817); t234817r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band7_98961, undefined, t234813, uint32_t(7)); });
(void)({ const Value t234819[] = {l_98954, f16594(Value(61.5), clip2_98960, side8_98964, k_98953), Value(0.02), f16594(Value(62.0), clip2_98960, side8_98964, k_98953), Value((-0.3)), lawn_98967, U2_98958}; call(band7_98961, undefined, t234819, uint32_t(7)); });
Value z_98970 = Value(62.0);
for (Walk t234820(rows6_98956); t234820.next();) { const Value t234821 = listOf(t234820.now()); Value z1_98979 = element(t234821, 0.0); Value q2_98980 = element(t234821, 1.0);
{
if (less(z1_98979, z_98970, 2)) {
continue;
}
double n3_98981 = (truthy(fine2_98963) ? Jmax(1.0, Jround(((num(z1_98979) - num(z_98970)) / 60.0))) : 1.0);
if (truthy(q2_98980)) {
{ double e_98982 = 0.0;
for (; (e_98982 < n3_98981); (e_98982 = (e_98982 + 1.0))) {
(void)({ const Value t234823[] = {l_98954, f16594(({ const Value t234824[] = {z_98970, z1_98979, Value((e_98982 / n3_98981))}; call(G.mix3_265, undefined, t234824, uint32_t(3)); }), clip2_98960, side8_98964, k_98953), Value((-0.3)), f16594(({ const Value t234825[] = {z_98970, z1_98979, Value(((e_98982 + 1.0) / n3_98981))}; call(G.mix3_265, undefined, t234825, uint32_t(3)); }), clip2_98960, side8_98964, k_98953), Value((-0.3)), q2_98980, U2_98958}; call(band7_98961, undefined, t234823, uint32_t(7)); });
} }
} else {
(void)({ const Value t234826 = self; ({ const Value t234827[] = {k_98953, l_98954, o_98965, z_98970, z1_98979, U2_98958}; invoke(t234826, NM(1743), SITE(146317), t234827, uint32_t(6)); }); });
}
(void)(z_98970 = z1_98979);
if (less(z1_98979, deep4_98957, 3)) {
break;
}
}
}
(void)({ F6_98962; undefined; });
}
}
return undefined;
}
// put 136932
Value w16705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99468 = c[0]; 
const Value t235563 = get(self, NM(1416), SITE(146969)); needObject(t235563); Value c2_99469 = get(t235563, NM(186), SITE(146970)); Value c22_99470 = get(t235563, NM(1801), SITE(146971)); Value gl_99471 = get(t235563, NM(522), SITE(146972));
Value n3_99473 = (equal(get(d_99468, NM(575), SITE(146974)), Value(false)) ? Value(0.0) : get(self, NM(126), SITE(146973)));
if (less(n3_99473, Value(0.99), 1)) {
(void)f16706(c2_99469, 1.0, d_99468);
} else {
{
(void)f16706(c2_99469, 0.0, d_99468);
if (less(n3_99473, Value(0.01), 1)) {
{
(void)f16706(c22_99470, 1.0, d_99468);
(void)({ const Value t235564 = c2_99469; ({ const Value t235565[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t235564, NM(118), SITE(146975), t235565, uint32_t(6)); }); });
(void)({ const Value t235566 = n3_99473; set(c2_99469, NM(30), t235566, SITE(146976)); t235566; });
(void)({ const Value t235567 = c2_99469; ({ const Value t235568[] = {get(c22_99470, NM(1618), SITE(146977)), Value(0.0), Value(0.0)}; invoke(t235567, NM(47), SITE(146978), t235568, uint32_t(3)); }); });
(void)({ const double t235569 = 1.0; set(c2_99469, NM(30), Value(t235569), SITE(146979)); t235569; });
}
}
}
}
if (truthy(({ const Value t235570 = G.GLOWS_4488; ({ const Value t235571[] = {get(d_99468, NM(221), SITE(146980))}; invoke(t235570, NM(72), SITE(146981), t235571, uint32_t(1)); }); }))) {
{
double e_99476 = ({ double t235572 = (4.0 * num(get(d_99468, NM(806), SITE(146982)))); Jmin(t235572, (num(get(d_99468, NM(997), SITE(146983))) * 0.2)); }); double f3_99477 = ({ double t235573 = (4.0 * num(get(d_99468, NM(806), SITE(146984)))); Jmin(t235573, (num(get(d_99468, NM(542), SITE(146985))) * 0.3)); });
(void)({ const Value t235574 = c2_99469; ({ const Value t235575[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t235574, NM(118), SITE(146986), t235575, uint32_t(6)); }); });
(void)({ const Value t235576 = TX(2068); set(c2_99469, NM(517), t235576, SITE(146987)); t235576; });
Value g_99478 = ({ const Value t235577 = c2_99469; ({ const Value t235578[] = {Value(0.0), Value(0.0), get(d_99468, NM(997), SITE(146988)), Value(0.0)}; invoke(t235577, NM(301), SITE(146989), t235578, uint32_t(4)); }); });
for (Walk t235579(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_99476 / num(get(d_99468, NM(997), SITE(146990))))), Value(1.0)}), listed({Value((1.0 - (e_99476 / num(get(d_99468, NM(997), SITE(146991)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t235579.next();) { const Value t235580 = listOf(t235579.now()); Value u_99480 = element(t235580, 0.0); Value v_99481 = element(t235580, 1.0);
(void)({ const Value t235581 = g_99478; ({ const Value t235582[] = {u_99480, glue({TX(5463), v_99481, TX(22)})}; invoke(t235581, NM(45), SITE(146992), t235582, uint32_t(2)); }); });
}
(void)({ const Value t235583 = g_99478; set(c2_99469, NM(27), t235583, SITE(146993)); t235583; });
(void)({ const Value t235584 = c2_99469; ({ const Value t235585[] = {Value(0.0), Value(0.0), get(d_99468, NM(997), SITE(146994)), get(d_99468, NM(542), SITE(146995))}; invoke(t235584, NM(46), SITE(146996), t235585, uint32_t(4)); }); });
bool up6_99479 = !equal(get(d_99468, NM(83), SITE(146997)), TX(2334));
(void)(g_99478 = ({ const Value t235586 = c2_99469; ({ const Value t235587[] = {Value(0.0), (up6_99479 ? Value(0.0) : get(d_99468, NM(542), SITE(146998))), Value(0.0), (up6_99479 ? get(d_99468, NM(542), SITE(146999)) : Value(0.0))}; invoke(t235586, NM(301), SITE(147000), t235587, uint32_t(4)); }); }));
for (Walk t235588(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_99477 / num(get(d_99468, NM(542), SITE(147001))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t235588.next();) { const Value t235589 = listOf(t235588.now()); Value u_99482 = element(t235589, 0.0); Value v_99483 = element(t235589, 1.0);
(void)({ const Value t235590 = g_99478; ({ const Value t235591[] = {u_99482, glue({TX(5463), v_99483, TX(22)})}; invoke(t235590, NM(45), SITE(147002), t235591, uint32_t(2)); }); });
}
(void)({ const Value t235592 = g_99478; set(c2_99469, NM(27), t235592, SITE(147003)); t235592; });
(void)({ const Value t235593 = c2_99469; ({ const Value t235594[] = {Value(0.0), Value(0.0), get(d_99468, NM(997), SITE(147004)), get(d_99468, NM(542), SITE(147005))}; invoke(t235593, NM(46), SITE(147006), t235594, uint32_t(4)); }); });
}
}
(void)({ const Value t235595 = gl_99471; ({ const Value t235596[] = {get(self, NM(174), SITE(147007)), get(c2_99469, NM(1618), SITE(147008)), get(d_99468, NM(7), SITE(147009)), get(d_99468, NM(8), SITE(147010)), Value(false)}; invoke(t235595, NM(204), SITE(147011), t235596, uint32_t(5)); }); });
return undefined;
}
// mesh 136971
Value w16707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99484 = c[0]; Value out10_99485 = c[1]; Value i_99486 = c[2]; 
Value V5_99487 = Value(array()); Value N8_99488 = get(self, NM(3437), SITE(147027)); Value NH2_99489 = get(self, NM(3438), SITE(147028)); Value T6_99490 = get(self, NM(1416), SITE(147029)); double o0_99491 = (({ Value t235609 = get(i_99486, NM(152), SITE(147030)); (num(t235609) * G.CHUNK_4473); }) - 60.0); Value l_99492 = ({ const Value t235617 = ({ const Value t235615 = ({ const Value t235613 = ({ const Value t235612 = ({ const Value t235610 = get(self, NM(425), SITE(147031)); ({ const Value t235611[] = {get(i_99486, NM(152), SITE(147032))}; invoke(t235610, NM(75), SITE(147033), t235611, uint32_t(1)); }); }); truthy(t235612) ? t235612 : Value(array()); }); ({ const Value t235614[] = {Value(function(w16708, "", 1, {}, 2))}; invoke(t235613, NM(70), SITE(147034), t235614, uint32_t(1)); }); }); ({ const Value t235616[] = {Value(function(w16709, "", 1, {Value(o0_99491)}, 2))}; invoke(t235615, NM(16), SITE(147035), t235616, uint32_t(1)); }); }); ({ const Value t235618[] = {Value(function(w16710, "", 2, {}, 2))}; invoke(t235617, NM(78), SITE(147036), t235618, uint32_t(1)); }); });
for (Walk t235619(l_99492); t235619.next();) { const Value t235620 = listOf(t235619.now()); Value e_99497 = element(t235620, 1.0);
{
const Value t235621 = e_99497; needObject(t235621); Value d_99498 = get(t235621, NM(550), SITE(147037)); Value s2_99499 = get(t235621, NM(103), SITE(147038)); Value side8_99500 = get(t235621, NM(271), SITE(147039));
if (truthy(({ const bool t235624 = (less(side8_99500, Value(0.0), 1) && less(get(e_99497, NM(493), SITE(147040)), Value(130.0), 0)); !t235624 ? Value(t235624) : ({ const Value t235622 = get(i_99486, NM(1811), SITE(147041)); ({ const Value t235623[] = {Value(function(w16711, "", 1, {s2_99499}, 2))}; invoke(t235622, NM(73), SITE(147042), t235623, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_99501 = ({ const Value t235625 = sc_99484; ({ const Value t235626[] = {s2_99499, out10_99485}; invoke(t235625, NM(178), SITE(147043), t235626, uint32_t(2)); }); }); bool wall6_99502 = equal(get(d_99498, NM(83), SITE(147044)), TX(1531)); Value lat2_99503 = ({ const Value t235627 = T6_99490; ({ const Value t235628[] = {side8_99500, f3_99501, (wall6_99502 ? Value((num(get(e_99497, NM(493), SITE(147045))) - 33.0)) : get(e_99497, NM(493), SITE(147046)))}; invoke(t235627, NM(677), SITE(147047), t235628, uint32_t(3)); }); }); Value o_99504 = ({ const Value t235629[] = {f3_99501, lat2_99503}; call(G.lay3_4147, undefined, t235629, uint32_t(2)); }); Value x_99505 = ({ Value t235630 = get(f3_99501, NM(7), SITE(147048)); add(t235630, element(o_99504, 0.0)); }); Value z_99506 = ({ Value t235631 = get(f3_99501, NM(493), SITE(147049)); add(t235631, element(o_99504, 1.0)); }); double y_99507 = ({ Value t235632 = get(e_99497, NM(140), SITE(147050)); (num(t235632) - num(get(out10_99485, NM(8), SITE(147051)))); }); const Value t235633 = listOf(get(d_99498, NM(476), SITE(147052))); Value a2_99510 = element(t235633, 0.0); Value b0_99511 = element(t235633, 1.0); Value b_99512 = element(t235633, 2.0); Value t_99513 = element(t235633, 3.0);
if ((!wall6_99502 && !truthy(get(d_99498, NM(1968), SITE(147053))))) {
{
for (Walk t235634(listed({listed({a2_99510, b0_99511}), listed({b_99512, b0_99511}), listed({b_99512, t_99513}), listed({a2_99510, b0_99511}), listed({b_99512, t_99513}), listed({a2_99510, t_99513})})); t235634.next();) { const Value t235635 = listOf(t235634.now()); Value m3_99521 = element(t235635, 0.0); Value h4_99522 = element(t235635, 1.0);
(void)({ const Value t235636 = V5_99487; ({ const Value t235637[] = {x_99505, add(Value(y_99507), h4_99522), z_99506, Value(f16712(m3_99521, d_99498, e_99497, N8_99488)), Value(f16713(h4_99522, d_99498, NH2_99489)), m3_99521, Value(1.0)}; invoke(t235636, NM(2), SITE(147054), t235637, uint32_t(7)); }); });
}
continue;
}
}
Value F6_99514 = Value(function(w16714, "F6", 5, {side8_99500, V5_99487, x_99505, f3_99501, Value(y_99507), z_99506, b0_99511, t_99513, d_99498, e_99497, N8_99488, NH2_99489}, 2));
double deep4_99516 = (equal(get(d_99498, NM(83), SITE(147055)), TX(132)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_99512) - num(a2_99510)) * 0.4)))); double near15_99517 = (less(side8_99500, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_99498, NM(1968), SITE(147056)))) {
for (Walk t235638(get(d_99498, NM(1968), SITE(147057))); t235638.next();) { Value g_99534 = t235638.now();
{
Value m3_99535 = element(g_99534, near15_99517); Value w_99536 = add(m3_99535, Value(({ double t235640 = (less(side8_99500, Value(0.0), 0) ? 1.0 : (-1.0)); (t235640 * Jmin(deep4_99516, (({ Value t235639 = element(g_99534, 3.0); (num(t235639) - num(element(g_99534, 2.0))); }) * 0.9))); })));
(void)({ Value t235641 = listed({m3_99535, Value(deep4_99516), element(g_99534, 0.0), w_99536, Value(0.7)}); Value t235642 = listed({m3_99535, Value(0.02), element(g_99534, 0.0), m3_99535, Value(0.7)}); Value t235643 = listed({m3_99535, Value(0.02), element(g_99534, 1.0), m3_99535, Value(0.7)}); f16715(t235641, t235642, t235643, listed({m3_99535, Value(deep4_99516), element(g_99534, 1.0), w_99536, Value(0.7)}), F6_99514); });
if (equal(get(d_99498, NM(83), SITE(147058)), TX(2299))) {
(void)({ Value t235644 = listed({element(g_99534, 2.0), Value(0.02), add(element(g_99534, 0.0), Value(0.01)), element(g_99534, 2.0), Value(0.42)}); Value t235645 = listed({element(g_99534, 3.0), Value(0.02), add(element(g_99534, 0.0), Value(0.01)), element(g_99534, 3.0), Value(0.42)}); Value t235646 = listed({element(g_99534, 3.0), Value(deep4_99516), add(element(g_99534, 0.0), Value(0.01)), element(g_99534, 3.0), Value(0.42)}); f16715(t235644, t235645, t235646, listed({element(g_99534, 2.0), Value(deep4_99516), add(element(g_99534, 0.0), Value(0.01)), element(g_99534, 2.0), Value(0.42)}), F6_99514); });
}
}
}
}
(void)({ Value t235647 = listed({a2_99510, Value(0.0), b0_99511, a2_99510, Value(1.0)}); Value t235648 = listed({b_99512, Value(0.0), b0_99511, b_99512, Value(1.0)}); Value t235649 = listed({b_99512, Value(0.0), t_99513, b_99512, Value(1.0)}); f16715(t235647, t235648, t235649, listed({a2_99510, Value(0.0), t_99513, a2_99510, Value(1.0)}), F6_99514); });
}
}
return V5_99487;
}
// constructor 137566
Value w16758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235919 = c[0]; if (t235919.undef()) t235919 = Value(400.0); Value n3_99734 = t235919; 
(void)({ const Value t235921 = ({ const Value t235920[] = {Value((num(n3_99734) * 32.0))}; construct(global(NM(1905), SITE(147275)), t235920, uint32_t(1)); }); set(self, NM(129), t235921, SITE(147276)); t235921; });
(void)({ const Value t235923 = ({ const Value t235922[] = {get(self, NM(129), SITE(147277))}; construct(global(NM(205), SITE(147278)), t235922, uint32_t(1)); }); set(self, NM(116), t235923, SITE(147279)); t235923; });
(void)({ const Value t235925 = ({ const Value t235924[] = {get(self, NM(129), SITE(147280))}; construct(global(NM(77), SITE(147281)), t235924, uint32_t(1)); }); set(self, NM(125), t235925, SITE(147282)); t235925; });
(void)({ const double t235926 = 0.0; set(self, NM(126), Value(t235926), SITE(147283)); t235926; });
return self;
}
// function 138169
Value w16779(const Call& c) { (void)c;     Value s2_99805 = c[0]; 
return get(s2_99805, NM(1882), SITE(147407));
}
// hill 141082
Value w16932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100300 = c[0]; Value side8_100301 = c[1]; Value o_100302 = c[2]; Value z_100303 = c[3]; 
double d_100304 = (num(o_100302) - num((less(side8_100301, Value(0.0), 0) ? get(p_100300, NM(1784), SITE(148276)) : get(p_100300, NM(1785), SITE(148277))))); Value h4_100305 = ({ Value t237286 = get(p_100300, NM(103), SITE(148278)); f4521(self, t237286, o_100302, ({ const Value t237280 = self; ({ const Value t237281[] = {p_100300, side8_100301, ({ const Value t237282 = self; ({ const Value t237283[] = {p_100300, side8_100301, o_100302, ({ const Value t237284 = self; ({ const Value t237285[] = {p_100300, side8_100301, o_100302, z_100303}; invoke(t237284, NM(3472), SITE(148279), t237285, uint32_t(4)); }); })}; invoke(t237282, NM(3094), SITE(148280), t237283, uint32_t(4)); }); }), Value(d_100304)}; invoke(t237280, NM(729), SITE(148281), t237281, uint32_t(4)); }); }), side8_100301); });
if ((less(side8_100301, Value(0.0), 1) || !((d_100304 > 1.8) && (d_100304 < 70.0)))) {
return h4_100305;
}
Value t_100306 = ({ const Value t237287 = self; ({ const Value t237288[] = {get(p_100300, NM(103), SITE(148282)), Value(Jmax(0.0, (d_100304 - 3.4)))}; invoke(t237287, NM(621), SITE(148283), t237288, uint32_t(2)); }); });
return (less(t_100306, Value(0.2), 1) ? Value(Jmax(num(h4_100305), ({ Value t237294 = ({ const Value t237289[] = {add(({ const Value t237290 = get(self, NM(4), SITE(148284)); ({ const Value t237291[] = {get(p_100300, NM(103), SITE(148285))}; invoke(t237290, NM(42), SITE(148286), t237291, uint32_t(1)); }); }), t_100306), h4_100305, ({ const Value t237292[] = {Value(d_100304), Value(12.0), Value(70.0)}; call(G.ease_267, undefined, t237292, uint32_t(3)); })}; call(G.mix3_265, undefined, t237289, uint32_t(3)); }); (num(t237294) - (num(t_100306) * (1.0 - num(({ const Value t237293[] = {Value(d_100304), Value(1.8), Value(3.4)}; call(G.ease_267, undefined, t237293, uint32_t(3)); }))))); }))) : h4_100305);
}
// function 141456
Value w16978(const Call& c) { (void)c;     Value q2_100671 = c[0]; 
return ({ const Value t237962 = get(q2_100671, NM(1109), SITE(148797)); truthy(t237962) ? t237962 : Value(0.0); });
}
// span7 141525
Value w17000(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_100706 = c.fn->held_()[0]; const Value w_100693 = c.fn->held_()[1]; const Value fine2_100691 = c.fn->held_()[2]; const Value D11_100690 = c.fn->held_()[3]; const Value side8_100759 = c.fn->held_()[4]; const Value lines7_100721 = c.fn->held_()[5]; const Value at19_100720 = c.fn->held_()[6]; const Value k_100687 = c.fn->held_()[7]; const Value seen4_100722 = c.fn->held_()[8]; const Value oy_100698 = c.fn->held_()[9];  Value p_100767 = c[0]; 
Value l_100768 = Value(array()); Value cut3_100769 = (truthy(M7_100706) ? null : ({ const Value t238480[] = {w_100693, get(p_100767, NM(103), SITE(149272))}; call(G.front5_4344, undefined, t238480, uint32_t(2)); })); Value dale_100770 = ({ const Value t238481[] = {w_100693, get(p_100767, NM(103), SITE(149273))}; call(G.at12_4188, undefined, t238481, uint32_t(2)); }); Value Q6_100771 = (truthy(fine2_100691) ? ({ const Value t238482 = self; ({ const Value t238483[] = {get(p_100767, NM(103), SITE(149274)), D11_100690}; invoke(t238482, NM(3493), SITE(149275), t238483, uint32_t(2)); }); }) : null);
double j__100772 = 0.0;
for (Walk t238484(D11_100690); t238484.next();) { Value d0_100774 = t238484.now();
{
Value d_100775 = ((equal(d0_100774, Value(1.7)) && !equal(cut3_100769, null)) ? ({ const Value t238485[] = {cut3_100769}; call(G.wing3_4343, undefined, t238485, uint32_t(1)); }) : d0_100774);
Value e_100776 = (less(side8_100759, Value(0.0), 0) ? get(p_100767, NM(1784), SITE(149276)) : get(p_100767, NM(1785), SITE(149277))); Value z_100777 = ({ const Value t238486 = self; ({ const Value t238487[] = {p_100767, Value((num(side8_100759) * num(add(e_100776, d_100775))))}; invoke(t238486, NM(1807), SITE(149278), t238487, uint32_t(2)); }); });
Value h4_100778 = (truthy(({ const bool t238491 = (less(d_100775, Value(0.6), 0) && !truthy(dale_100770)); !t238491 ? Value(t238491) : ({ const Value t238490 = M7_100706; truthy(t238490) ? t238490 : Value(!truthy(get(p_100767, NM(1793), SITE(149281)))); }); })) ? Value((num(get(p_100767, NM(542), SITE(149279))) - 0.02)) : ({ const Value t238488 = self; ({ const Value t238489[] = {Q6_100771, side8_100759, Value(j__100772), p_100767, add(e_100776, d_100775), z_100777}; invoke(t238488, NM(423), SITE(149280), t238489, uint32_t(6)); }); })); Value wet7_100779 = null;
(j__100772 = (j__100772 + 1.0));
if (({ Value t238492 = h4_100778; less(t238492, Value((num(get(p_100767, NM(542), SITE(149282))) - 890.0)), 0); })) {
(void)(h4_100778 = Value((num(get(p_100767, NM(542), SITE(149283))) - 890.0)));
}
if (less(side8_100759, Value(0.0), 0)) {
{
(void)(wet7_100779 = ({ const Value t238493 = self; ({ const Value t238494[] = {get(p_100767, NM(103), SITE(149284)), z_100777, h4_100778, Value(true)}; invoke(t238493, NM(1592), SITE(149285), t238494, uint32_t(4)); }); }));
if (truthy(({ const bool t238496 = (!equal(wet7_100779, null) && less(z_100777, Value(90.0), 0)); !t238496 ? Value(t238496) : ({ const Value t238495[] = {w_100693, get(p_100767, NM(103), SITE(149286))}; call(G.ditch_4677, undefined, t238495, uint32_t(2)); }); }))) {
(void)(wet7_100779 = null);
}
if (!equal(wet7_100779, null)) {
(void)(h4_100778 = wet7_100779);
}
}
} else {
if ((!truthy(M7_100706) && less(({ const Value t238497 = get(self, NM(104), SITE(149287)); ({ const Value t238498[] = {get(p_100767, NM(103), SITE(149288)), z_100777, Value(1.0)}; invoke(t238497, NM(599), SITE(149289), t238498, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_100779 = ({ const Value t238499 = self; ({ const Value t238500[] = {get(p_100767, NM(103), SITE(149290)), z_100777, h4_100778, Value(true)}; invoke(t238499, NM(1592), SITE(149291), t238500, uint32_t(4)); }); }));
if (!equal(wet7_100779, null)) {
(void)(h4_100778 = wet7_100779);
}
}
}
}
if (truthy(({ const Value t238501 = get(p_100767, NM(1793), SITE(149292)); !truthy(t238501) ? t238501 : M7_100706; }))) {
{
(void)(h4_100778 = ({ const Value t238502 = get(self, NM(606), SITE(149293)); ({ const Value t238503[] = {M7_100706, p_100767, z_100777, d_100775, h4_100778}; invoke(t238502, NM(1461), SITE(149294), t238503, uint32_t(5)); }); }));
(void)(wet7_100779 = null);
}
} else {
if (truthy(({ const Value t238504 = get(p_100767, NM(1793), SITE(149295)); !truthy(t238504) ? t238504 : Value(less(d_100775, Value(60.0), 0)); }))) {
(void)(wet7_100779 = null);
} else {
if (truthy(({ const Value t238505 = M7_100706; !truthy(t238505) ? t238505 : Value(less(d_100775, Value(0.4), 1)); }))) {
{
(void)(h4_100778 = ({ const Value t238506 = get(self, NM(606), SITE(149296)); ({ const Value t238507[] = {M7_100706, p_100767, d_100775, h4_100778}; invoke(t238506, NM(654), SITE(149297), t238507, uint32_t(4)); }); }));
for (Walk t238508(get(M7_100706, NM(3423), SITE(149298))); t238508.next();) { Value q2_100783 = t238508.now();
if (({ double t238512 = ({ double t238511 = ({ Value t238509 = get(p_100767, NM(103), SITE(149299)); (num(t238509) - num(get(q2_100783, NM(331), SITE(149300)))); }); Jhypot(t238511, ({ Value t238510 = (less(side8_100759, Value(0.0), 0) ? z_100777 : Value((63.7 - num(z_100777)))); (num(t238510) - num(get(q2_100783, NM(1745), SITE(149301)))); })); }); (t238512 < (num(get(q2_100783, NM(329), SITE(149302))) - 5.0)); })) {
(void)(h4_100778 = Value((({ Value t238513 = h4_100778; Jmin(num(t238513), num(get(p_100767, NM(542), SITE(149303)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_100780 = ((((equal(wet7_100779, null) && !truthy(get(w_100693, NM(482), SITE(149311)))) && less(z_100777, Value(78.0), 1)) && !(less(side8_100759, Value(0.0), 0) && !equal(({ const Value t238520 = self; ({ const Value t238521[] = {get(p_100767, NM(103), SITE(149312)), z_100777, h4_100778}; invoke(t238520, NM(1592), SITE(149313), t238521, uint32_t(3)); }); }), null))) ? ({ Value t238519 = ({ const Value t238514 = self; ({ const Value t238515[] = {get(p_100767, NM(103), SITE(149304)), z_100777, h4_100778, side8_100759}; invoke(t238514, NM(1109), SITE(149305), t238515, uint32_t(4)); }); }); (num(t238519) * (less(side8_100759, Value(0.0), 0) ? ({ double t238518 = f16999(get(p_100767, NM(103), SITE(149306)), z_100777, seen4_100722); (t238518 * num((truthy(lengthOf(lines7_100721, SITE(149310))) ? ({ const Value t238516 = get(self, NM(342), SITE(149307)); ({ const Value t238517[] = {lines7_100721, get(p_100767, NM(103), SITE(149308)), z_100777}; invoke(t238516, NM(294), SITE(149309), t238517, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_100780 > 0.0) && !truthy(M7_100706))) {
(void)(wo2_100780 = ({ double t238528 = wo2_100780; (t238528 * (1.0 - num(({ const Value t238522[] = {Value(({ Value t238527 = ({ const Value t238523 = get(self, NM(104), SITE(149314)); ({ const Value t238524[] = {Value((num(get(p_100767, NM(103), SITE(149315))) - 9.0)), z_100777, side8_100759}; invoke(t238523, NM(599), SITE(149316), t238524, uint32_t(3)); }); }); Jmax(num(t238527), num(({ const Value t238525 = get(self, NM(104), SITE(149317)); ({ const Value t238526[] = {add(get(p_100767, NM(103), SITE(149318)), Value(9.0)), z_100777, side8_100759}; invoke(t238525, NM(599), SITE(149319), t238526, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t238522, uint32_t(3)); })))); }));
}
if ((wo2_100780 > 0.0)) {
(void)(h4_100778 = ({ Value t238531 = h4_100778; add(t238531, Value(({ double t238530 = wo2_100780; (t238530 * (6.5 + (7.0 * num(({ const Value t238529[] = {get(w_100693, NM(492), SITE(149320)), Value(78.0), Value(Jround(num(get(p_100767, NM(103), SITE(149321))))), Value(double(i32(num(z_100777)) | i32(0.0)))}; call(G.hash_268, undefined, t238529, uint32_t(4)); }))))); }))); }));
}
Value G22_100781 = ((equal(D11_100690, G.DALED_4696) && less(d_100775, Value(420.0), 0)) ? ({ const Value t238532 = self; ({ const Value t238533[] = {Q6_100771, side8_100759, Value((j__100772 - 1.0)), get(p_100767, NM(103), SITE(149322)), z_100777, d_100775}; invoke(t238532, NM(1058), SITE(149323), t238533, uint32_t(6)); }); }) : null); Value v_100782 = (truthy(G22_100781) ? element(G22_100781, 0.0) : (equal(D11_100690, G.DALED_4696) ? ({ const Value t238534 = get(self, NM(104), SITE(149324)); ({ const Value t238535[] = {get(p_100767, NM(103), SITE(149325)), z_100777, side8_100759}; invoke(t238534, NM(599), SITE(149326), t238535, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t238536 = l_100768; ({ const Value t238537[] = {made(SHAPE(2320), {({ double t238538 = (num(side8_100759) * num(add(e_100776, d_100775))); f16995(p_100767, Value(t238538), h4_100778, oy_100698); }), h4_100778, wet7_100779, z_100777, d_100775, get(p_100767, NM(103), SITE(149327)), Value(wo2_100780), v_100782, (truthy(G22_100781) ? element(G22_100781, 5.0) : Value(0.0)), G22_100781})}; invoke(t238536, NM(2), SITE(149328), t238537, uint32_t(1)); }); });
if ((equal(d0_100774, Value(1.7)) && !equal(cut3_100769, null))) {
{
Value q2_100784 = element(l_100768, (num(lengthOf(l_100768, SITE(149329))) - 1.0));
(void)({ const Value t238541 = ({ Obj* t238539 = object(3); copyInto(t238539, q2_100784); t238539->put(NM(140), Value((num(get(p_100767, NM(542), SITE(149330))) - 0.04))); t238539->put(NM(124), ({ double t238540 = (num(side8_100759) * num(add(e_100776, d_100775))); f16995(p_100767, Value(t238540), Value((num(get(p_100767, NM(542), SITE(149331))) - 0.04)), oy_100698); })); Value{t238539}; }); set(q2_100784, NM(433), t238541, SITE(149332)); t238541; });
}
}
}
}
Value m__100773 = (equal(D11_100690, G.DALED_4696) ? ({ const Value t238542 = self; ({ const Value t238543[] = {get(p_100767, NM(103), SITE(149333)), k_100687}; invoke(t238542, NM(1990), SITE(149334), t238543, uint32_t(2)); }); }) : Value(0.0));
if (less(m__100773, Value(0.0), 1)) {
{
{ double j_100785 = 0.0;
for (; ({ double t238545 = j_100785; less(Value(t238545), lengthOf(D11_100690, SITE(149335)), 0); }); (j_100785 = (j_100785 + 1.0))) {
if (truthy(({ Value t238546 = G.MORE_4697; element(t238546, j_100785); }))) {
{
const Value t238548 = listOf(({ Value t238547 = G.MORE_4697; element(t238547, j_100785); })); Value i0_100786 = element(t238548, 0.0); Value i1_100787 = element(t238548, 1.0); Value u_100788 = element(t238548, 2.0); Value a2_100789 = element(l_100768, i0_100786); Value b_100790 = element(l_100768, i1_100787); Value q2_100791 = element(l_100768, j_100785);
if ((less(m__100773, Value(1.0), 0) && ((!equal(get(q2_100791, NM(754), SITE(149336)), null) || !equal(get(a2_100789, NM(754), SITE(149337)), null)) || !equal(get(b_100790, NM(754), SITE(149338)), null)))) {
continue;
}
(void)({ const Value t238551 = ({ const Value t238549[] = {get(q2_100791, NM(140), SITE(149339)), ({ const Value t238550[] = {get(a2_100789, NM(140), SITE(149340)), get(b_100790, NM(140), SITE(149341)), u_100788}; call(G.mix3_265, undefined, t238550, uint32_t(3)); }), m__100773}; call(G.mix3_265, undefined, t238549, uint32_t(3)); }); set(q2_100791, NM(140), t238551, SITE(149342)); t238551; });
(void)({ const Value t238554 = ({ const Value t238552 = get(q2_100791, NM(124), SITE(149343)); ({ const Value t238553[] = {Value(function(w17001, "", 2, {a2_100789, b_100790, u_100788, m__100773}, 2))}; invoke(t238552, NM(16), SITE(149344), t238553, uint32_t(1)); }); }); set(q2_100791, NM(124), t238554, SITE(149345)); t238554; });
(void)({ const Value t238557 = ({ const Value t238555[] = {get(q2_100791, NM(334), SITE(149346)), ({ const Value t238556[] = {get(a2_100789, NM(334), SITE(149347)), get(b_100790, NM(334), SITE(149348)), u_100788}; call(G.mix3_265, undefined, t238556, uint32_t(3)); }), m__100773}; call(G.mix3_265, undefined, t238555, uint32_t(3)); }); set(q2_100791, NM(334), t238557, SITE(149349)); t238557; });
if (equal(m__100773, Value(1.0))) {
(void)({ const Value t238558 = ((equal(get(a2_100789, NM(754), SITE(149351)), null) || equal(get(b_100790, NM(754), SITE(149352)), null)) ? null : get(a2_100789, NM(754), SITE(149350))); set(q2_100791, NM(754), t238558, SITE(149353)); t238558; });
}
}
}
} }
}
}
(void)({ Value t238560 = (less(side8_100759, Value(0.0), 0) ? TX(11864) : TX(13916)); ({ const Value t238559 = get(element(l_100768, 0.0), NM(140), SITE(149354)); put(p_100767, t238560, t238559); t238559; }); });
(void)({ Value t238562 = (less(side8_100759, Value(0.0), 0) ? TX(13917) : TX(13918)); ({ const bool t238561 = !equal(get(element(l_100768, 0.0), NM(754), SITE(149355)), null); put(p_100767, t238562, Value(t238561)); t238561; }); });
return l_100768;
}
// function 141748
Value w17027(const Call& c) { (void)c;   const Value sh4_100930 = c.fn->held_()[0];  Value v_100933 = c[0]; 
return Value((num(v_100933) * num(sh4_100930)));
}
// seaOf 141972
Value w17076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101077 = c[0]; 
Value W9_101078 = get(get(get(self, NM(4), SITE(149696)), NM(104), SITE(149697)), NM(615), SITE(149698)); const Value t238881 = listOf(({ const Value t238879 = get(self, NM(4), SITE(149699)); ({ const Value t238880[] = {s2_101077}; invoke(t238879, NM(684), SITE(149700), t238880, uint32_t(1)); }); })); Value a2_101079 = element(t238881, 0.0); Value b_101080 = element(t238881, 1.0); Value G22_101081 = get(get(self, NM(104), SITE(149701)), NM(646), SITE(149702)); Value own9_101082 = ({ const Value t238888 = ({ Value t238883; t238883 = ({ const Value t238884 = get(element(G22_101081, a2_101079), NM(701), SITE(149703)); if (t238884.none()) goto L238882; get(t238884, NM(168), SITE(149704)); }); L238882: t238883; }); truthy(t238888) ? t238888 : ({ Value t238886; t238886 = ({ const Value t238887 = get(element(G22_101081, b_101080), NM(701), SITE(149705)); if (t238887.none()) goto L238885; get(t238887, NM(168), SITE(149706)); }); L238885: t238886; }); });
if (truthy(own9_101082)) {
return own9_101082;
}
return (truthy(W9_101078) ? ({ const Value t238891 = ({ const Value t238890 = ({ const Value t238889 = element(W9_101078, a2_101079); truthy(t238889) ? t238889 : element(W9_101078, b_101080); }); truthy(t238890) ? t238890 : element(W9_101078, TX(2)); }); truthy(t238891) ? t238891 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t238892 = get(element(G22_101081, a2_101079), NM(701), SITE(149707)); truthy(t238892) ? t238892 : get(element(G22_101081, b_101080), NM(701), SITE(149708)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// m3 142017
Value f17088(Value q2_101150, Value e_101148) { Globals& G = *now_; 
return add(add(Value((((-({ double t239154 = ({ double t239153 = G.LANE_288; (t239153 * num(get(get(q2_101150, NM(806), SITE(149862)), NM(126), SITE(149863)))); }); (t239154 + (num(get(get(q2_101150, NM(806), SITE(149864)), NM(1422), SITE(149865))) / 2.0)); })) + 1.85) - 0.0)), e_101148), Value(0.0));
}
// w 142205
double f17125(Value X_101353, Value q2_101347) { Globals& G = *now_; 
return ({ Value t239398 = get(G.BAY_1969, NM(62), SITE(150063)); (num(t239398) * ({ Value t239397 = ({ const Value t239393[] = {X_101353, get(q2_101347, NM(60), SITE(150064)), ({ Value t239394 = get(q2_101347, NM(60), SITE(150065)); add(t239394, get(G.BAY_1969, NM(617), SITE(150066))); })}; call(G.ease_267, undefined, t239393, uint32_t(3)); }); Jmin(num(t239397), (1.0 - num(({ const Value t239395[] = {X_101353, Value(({ Value t239396 = get(q2_101347, NM(129), SITE(150067)); (num(t239396) - num(get(G.BAY_1969, NM(617), SITE(150068)))); })), get(q2_101347, NM(129), SITE(150069))}; call(G.ease_267, undefined, t239395, uint32_t(3)); })))); })); });
}
// over 142292
Value w17142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101452 = c[0]; Value X_101453 = c[1]; 
return Value(({ Value t239566 = ({ const Value t239562 = self; ({ const Value t239563[] = {p_101452, Value((-1.0)), add(get(p_101452, NM(1784), SITE(150230)), Value(0.01)), X_101453}; invoke(t239562, NM(1264), SITE(150231), t239563, uint32_t(4)); }); }); Jmin(num(t239566), num(({ const Value t239564 = self; ({ const Value t239565[] = {p_101452, Value(1.0), add(get(p_101452, NM(1785), SITE(150232)), Value(0.01)), X_101453}; invoke(t239564, NM(1264), SITE(150233), t239565, uint32_t(4)); }); }))); }));
}
// sunned 142849
Value w17204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101915 = c[0]; Value out10_101916 = c[1]; Value p_101917 = c[2]; Value o_101918 = c[3]; Value H7_101919 = c[4]; Value a2_101920 = c[5]; Value b_101921 = c[6]; Value y02_101922 = c[7]; Value u0_101923 = c[8]; Value u1_101924 = c[9]; 
Value c2_101925 = get(i_101915, NM(1820), SITE(151517));
if (truthy(({ const Value t240648 = ({ const Value t240647 = ({ const Value t240645 = ({ const Value t240644 = get(self, NM(606), SITE(151518)); truthy(t240644) ? t240644 : Value(less(get(c2_101925, NM(369), SITE(151519)), Value(1.0), 0)); }); truthy(t240645) ? t240645 : Value(less(get(c2_101925, NM(369), SITE(151520)), Value(90.0), 1)); }); truthy(t240647) ? t240647 : Value((({ Value t240646 = get(c2_101925, NM(322), SITE(151521)); (num(t240646) - num(get(c2_101925, NM(321), SITE(151522)))); }) > 60.0)); }); truthy(t240648) ? t240648 : Value(equal(get(i_101915, NM(83), SITE(151523)), TX(1108))); }))) {
return undefined;
}
Value w_101926 = get(self, NM(4), SITE(151524)); Value X_101927 = get(i_101915, NM(477), SITE(151525)); double sg_101928 = (less(o_101918, Value(0.0), 0) ? (-1.0) : 1.0); double q2_101929 = std::fabs(num(o_101918)); Value e_101930 = ((sg_101928 < 0.0) ? get(p_101917, NM(1784), SITE(151526)) : get(p_101917, NM(1785), SITE(151527))); double g1_101931 = (truthy(({ const bool t240655 = less(Value(q2_101929), add(e_101930, Value(4.0)), 0); t240655 ? Value(t240655) : get(w_101926, NM(482), SITE(151530)); })) ? 0.0 : (num(({ const Value t240649[] = {Value((({ Value t240654 = ({ const Value t240650 = self; ({ const Value t240651[] = {p_101917, Value(sg_101928), Value((q2_101929 + 3.0)), X_101927}; invoke(t240650, NM(1264), SITE(151528), t240651, uint32_t(4)); }); }); (num(t240654) - num(({ const Value t240652 = self; ({ const Value t240653[] = {p_101917, Value(sg_101928), Value(Jmax((q2_101929 - 3.0), 0.1)), X_101927}; invoke(t240652, NM(1264), SITE(151529), t240653, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t240649, uint32_t(3)); })) * sg_101928)); Value g2_101932 = ({ const Value t240656[] = {Value((({ Value t240661 = ({ const Value t240657 = w_101926; ({ const Value t240658[] = {add(X_101927, Value(6.0))}; invoke(t240657, NM(42), SITE(151531), t240658, uint32_t(1)); }); }); (num(t240661) - num(({ const Value t240659 = w_101926; ({ const Value t240660[] = {Value((num(X_101927) - 6.0))}; invoke(t240659, NM(42), SITE(151532), t240660, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240656, uint32_t(3)); }); Value lean6_101933 = listed({Value(({ double t240662 = (num(get(p_101917, NM(186), SITE(151533))) * g1_101931); (t240662 + (num(get(p_101917, NM(126), SITE(151534))) * num(g2_101932))); })), Value(({ double t240663 = (num(get(p_101917, NM(126), SITE(151535))) * g1_101931); (t240663 - (num(get(p_101917, NM(186), SITE(151536))) * num(g2_101932))); }))}); bool slim4_101934 = (({ Value t240664 = get(c2_101925, NM(322), SITE(151537)); (num(t240664) - num(get(c2_101925, NM(321), SITE(151538)))); }) < 12.0); Value m__101935 = ({ const Value t240665[] = {p_101917, o_101918}; call(G.lay3_4147, undefined, t240665, uint32_t(2)); }); Value mid6_101936 = listed({({ Value t240666 = get(p_101917, NM(7), SITE(151539)); add(t240666, element(m__101935, 0.0)); }), ({ Value t240667 = get(p_101917, NM(493), SITE(151540)); add(t240667, element(m__101935, 1.0)); })}); double v0_101937 = (less(get(c2_101925, NM(368), SITE(151544)), Value(0.0), 0) ? ({ Value t240669 = get(c2_101925, NM(369), SITE(151541)); (num(t240669) / ({ Value t240668 = get(c2_101925, NM(369), SITE(151542)); (num(t240668) - num(get(c2_101925, NM(368), SITE(151543)))); })); }) : 1.0); double low9_101938 = Jmax(0.0, num(get(c2_101925, NM(368), SITE(151545)))); Value V5_101939 = Value(array());
(void)({ y02_101922; undefined; });
for (Walk t240670(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t240670.next();) { const Value t240671 = listOf(t240670.now()); Value u_101940 = element(t240671, 0.0); Value v_101941 = element(t240671, 1.0);
(void)({ const Value t240672 = V5_101939; ({ Arr* t240673 = array(6); spread(t240673, (slim4_101934 ? listed({element(mid6_101936, 0.0), Value((num(H7_101919) - num(get(out10_101916, NM(8), SITE(151546))))), element(mid6_101936, 1.0)}) : listed({element((truthy(u_101940) ? b_101921 : a2_101920), 0.0), Value((num(H7_101919) - num(get(out10_101916, NM(8), SITE(151547))))), element((truthy(u_101940) ? b_101921 : a2_101920), 1.0)}))); t240673->push((truthy(u_101940) ? u1_101924 : u0_101923)); t240673->push(Value((truthy(v_101941) ? v0_101937 : 0.0))); t240673->push((slim4_101934 ? (truthy(u_101940) ? get(c2_101925, NM(322), SITE(151548)) : get(c2_101925, NM(321), SITE(151549))) : Value(0.0))); t240673->push((truthy(v_101941) ? Value(low9_101938) : get(c2_101925, NM(369), SITE(151550)))); spread(t240673, lean6_101933); const Value t240673r = invoke(t240672, NM(2), SITE(151551), t240673->a, uint32_t(t240673->n)); keep(t240673); t240673r; }); });
}
(void)({ const Value t240677 = ({ const Value t240674 = get(self, NM(522), SITE(151552)); ({ const Value t240675[] = {TX(198), ({ const Value t240676[] = {V5_101939}; construct(global(NM(205), SITE(151553)), t240676, uint32_t(1)); })}; invoke(t240674, NM(1889), SITE(151554), t240675, uint32_t(2)); }); }); set(i_101915, NM(234), t240677, SITE(151555)); t240677; });
return undefined;
}
// at19 142899
Value w17217(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_101994 = c.fn->held_()[0]; const double Y0_102009 = num(c.fn->held_()[1]); const Value up6_102008 = c.fn->held_()[2];  Value X_102018 = c[0]; Value l_102019 = c[1]; 
Value p_102020 = ({ const Value t240800 = self; ({ const Value t240801[] = {X_102018, out10_101994}; invoke(t240800, NM(178), SITE(151645), t240801, uint32_t(2)); }); }); Value o_102021 = ({ const Value t240802[] = {p_102020, l_102019}; call(G.lay3_4147, undefined, t240802, uint32_t(2)); });
return listed({({ Value t240803 = get(p_102020, NM(7), SITE(151646)); add(t240803, element(o_102021, 0.0)); }), ({ Value t240804 = get(p_102020, NM(493), SITE(151647)); add(t240804, element(o_102021, 1.0)); }), add(Value(Y0_102009), ({ const Value t240805[] = {X_102018}; call(up6_102008, undefined, t240805, uint32_t(1)); }))});
}
// wheel 143757
Value w17310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102544 = c[0]; Value r4_102545 = c[1]; Value w_102546 = c[2]; 
double a2_102547 = (num(x_102544) - (num(w_102546) / 2.0)); Value b_102548 = add(x_102544, Value((num(w_102546) / 2.0))); double q2_102549 = Jmin(4.0, (num(w_102546) * 0.16)); Value d_102550 = glue({TX(89), Value(a2_102547), TX(1), Value(q2_102549), TX(90), Value(a2_102547), TX(484), Value((a2_102547 + q2_102549)), TX(6916), Value((num(b_102548) - q2_102549)), TX(6904), b_102548, TX(484), b_102548, TX(1), Value(q2_102549), TX(69), b_102548, TX(1), Value(((2.0 * num(r4_102545)) - q2_102549)), TX(90), b_102548, TX(1), Value((2.0 * num(r4_102545))), TX(67), Value((num(b_102548) - q2_102549)), TX(1), Value((2.0 * num(r4_102545))), TX(69), Value((a2_102547 + q2_102549)), TX(1), Value((2.0 * num(r4_102545))), TX(90), Value(a2_102547), TX(1), Value((2.0 * num(r4_102545))), TX(67), Value(a2_102547), TX(1), Value(((2.0 * num(r4_102545)) - q2_102549)), TX(91)});
(void)({ const Value t242129 = self; ({ const Value t242130[] = {d_102550, TX(154)}; invoke(t242129, NM(129), SITE(152971), t242130, uint32_t(2)); }); });
{ double i_102551 = 1.0;
for (; (i_102551 < 5.0); (i_102551 = (i_102551 + 1.0))) {
(void)({ const Value t242132 = self; ({ const Value t242133[] = {glue({TX(89), ({ const Value t242134[] = {Value(a2_102547), b_102548, Value((i_102551 / 5.0))}; call(G.mix11_4739, undefined, t242134, uint32_t(3)); }), TX(13928), ({ const Value t242135[] = {Value(a2_102547), b_102548, Value((i_102551 / 5.0))}; call(G.mix11_4739, undefined, t242135, uint32_t(3)); }), TX(1), Value(((2.0 * num(r4_102545)) - 2.0))}), Value(0.7), TX(70), Value(0.9)}; invoke(t242132, NM(128), SITE(152972), t242133, uint32_t(4)); }); });
} }
return undefined;
}
// e 143768
Value f17313(Value a2_102564, Value q2_102565, Value x_102557, Value y_102558) { 
return glue({TX(89), Value((num(x_102557) - num(a2_102564))), TX(1), y_102558, TX(6931), a2_102564, TX(1), q2_102565, TX(2757), Value((2.0 * num(a2_102564))), TX(6932), a2_102564, TX(1), q2_102565, TX(2757), Value(((-2.0) * num(a2_102564))), TX(6905)});
}
// turnOf3 145036
Value w17328(const Call& c) { (void)c;     Value a2_102604 = c[0]; Value t242209 = c[1]; if (t242209.undef()) t242209 = Value(0.0); Value pitch_102605 = t242209; Value t242210 = c[2]; if (t242210.undef()) t242210 = Value(0.0); Value roll5_102606 = t242210; 
double ca_102607 = std::cos(num(a2_102604)); double sa_102608 = std::sin(num(a2_102604)); double cp_102609 = std::cos(num(pitch_102605)); double sp_102610 = std::sin(num(pitch_102605)); double cr_102611 = std::cos(num(roll5_102606)); double sr_102612 = std::sin(num(roll5_102606));
Value f3_102613 = listed({Value((sa_102608 * cp_102609)), Value(sp_102610), Value(((-ca_102607) * cp_102609))}); Value x02_102614 = listed({Value(ca_102607), Value(0.0), Value(sa_102608)}); Value y02_102615 = listed({Value(((-sa_102608) * sp_102610)), Value(cp_102609), Value((ca_102607 * sp_102610))}); Value x_102616 = ({ const Value t242211 = x02_102614; ({ const Value t242212[] = {Value(function(w17329, "", 2, {Value(cr_102611), y02_102615, Value(sr_102612)}, 2))}; invoke(t242211, NM(16), SITE(153010), t242212, uint32_t(1)); }); }); Value y_102617 = ({ const Value t242213 = y02_102615; ({ const Value t242214[] = {Value(function(w17330, "", 2, {Value(cr_102611), x02_102614, Value(sr_102612)}, 2))}; invoke(t242213, NM(16), SITE(153011), t242214, uint32_t(1)); }); });
return ({ const Value t242215[] = {({ Arr* t242216 = array(12); spread(t242216, x_102616); t242216->push(Value(0.0)); spread(t242216, y_102617); t242216->push(Value(0.0)); t242216->push(Value((-num(element(f3_102613, 0.0))))); t242216->push(Value((-num(element(f3_102613, 1.0))))); t242216->push(Value((-num(element(f3_102613, 2.0))))); t242216->push(Value(0.0)); t242216->push(Value(0.0)); t242216->push(Value(0.0)); t242216->push(Value(0.0)); t242216->push(Value(1.0)); Value{t242216}; })}; construct(global(NM(205), SITE(153012)), t242215, uint32_t(1)); });
}
// warm 145913
Value w17463(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm14_5099;
}
// function 146094
Value w17484(const Call& c) { (void)c;   const Value k_103172 = c.fn->held_()[0];  Value v_103173 = c[0]; 
return Value(Jmin(255.0, (num(v_103173) * num(k_103172))));
}
// spotOf 146712
Value w17543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103618 = c[0]; 
bool far8_103619 = less(get(a2_103618, NM(493), SITE(154933)), Value(22.7), 1);
if (equal(get(get(self, NM(81), SITE(154934)), NM(83), SITE(154935)), TX(55))) {
return (far8_103619 ? listed({get(a2_103618, NM(7), SITE(154936)), ((({ Value t244526 = get(a2_103618, NM(7), SITE(154940)); less(t244526, Value((num(get(G.WC_2107, NM(60), SITE(154941))) - 0.1)), 1); }) && ({ Value t244527 = get(a2_103618, NM(7), SITE(154942)); less(t244527, add(get(G.WC_2107, NM(129), SITE(154943)), Value(0.1)), 0); })) ? ({ const Value t244525[] = {get(a2_103618, NM(493), SITE(154937)), Value((num(get(G.WC_2107, NM(493), SITE(154938))) - 0.35))}; call(G.min11_4826, undefined, t244525, uint32_t(2)); }) : get(a2_103618, NM(493), SITE(154939)))}) : listed({get(a2_103618, NM(7), SITE(154944)), Value((30.0 - num(get(a2_103618, NM(493), SITE(154945)))))}));
}
return (far8_103619 ? listed({Value((-num(get(a2_103618, NM(7), SITE(154946))))), ({ const Value t244528[] = {Value((G.SHOP3_4448 - 0.35)), add(get(a2_103618, NM(493), SITE(154947)), Value(2.9))}; call(G.min11_4826, undefined, t244528, uint32_t(2)); })}) : listed({get(a2_103618, NM(7), SITE(154948)), ({ const Value t244529[] = {Value((G.SHOP3_4448 - 0.35)), Value(({ double t244537 = (30.0 - num(get(a2_103618, NM(493), SITE(154949)))); (t244537 + ({ Value t244536 = ({ const Value t244530 = self; ({ const Value t244531[] = {get(a2_103618, NM(7), SITE(154950))}; invoke(t244530, NM(1553), SITE(154951), t244531, uint32_t(1)); }); }); (num(t244536) * num(({ const Value t244532[] = {Value(1.0), ({ const Value t244533[] = {Value(0.0), Value((({ Value t244535 = add(({ const Value t244534[] = {get(a2_103618, NM(7), SITE(154952))}; call(G.verge_2011, undefined, t244534, uint32_t(1)); }), Value(1.6)); (num(t244535) - num(get(a2_103618, NM(493), SITE(154953)))); }) / 1.6))}; call(G.max11_4827, undefined, t244533, uint32_t(2)); })}; call(G.min11_4826, undefined, t244532, uint32_t(2)); }))); })); }))}; call(G.min11_4826, undefined, t244529, uint32_t(2)); })}));
}
// function 147189
Value w17563(const Call& c) { (void)c;   const Value e_103771 = c.fn->held_()[0];  Value v_103783 = c[0]; Value i_103784 = c[1]; 
return Value((num(v_103783) - num(element(e_103771, i_103784))));
}
// body 149465
Value w17747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_104848 = c[0]; Value p_104849 = c[1]; Value a2_104850 = c[2]; Value pitch_104851 = c[3]; Value roll5_104852 = c[4]; Value lamps4_104853 = c[5]; Value K2_104854 = c[6]; Value L5_104855 = c[7]; Value cheap_104856 = c[8]; Value bent2_104857 = c[9]; Value who3_104858 = c[10]; 
Value gl_104859 = get(self, NM(522), SITE(158113)); Value g_104860 = get(gl_104859, NM(127), SITE(158114)); Value e_104861 = get(self, NM(287), SITE(158115)); Value at19_104862 = listed({Value(({ Value t248077 = element(p_104849, 0.0); (num(t248077) - num(element(e_104861, 0.0))); })), Value(({ Value t248078 = element(p_104849, 1.0); (num(t248078) - num(element(e_104861, 1.0))); })), Value(({ Value t248079 = element(p_104849, 2.0); (num(t248079) - num(element(e_104861, 2.0))); }))}); Value turn8_104863 = ({ const Value t248080[] = {a2_104850, pitch_104851, roll5_104852}; call(G.turnOf3_4755, undefined, t248080, uint32_t(3)); }); Value sun_104864 = get(get(K2_104854, NM(602), SITE(158116)), NM(575), SITE(158117));
if (truthy(get(self, NM(12), SITE(158118)))) {
{ double i_104867 = 0.0;
for (; (i_104867 < 3.0); (i_104867 = (i_104867 + 1.0))) {
(void)({ const Value t248082 = turn8_104863; const Value t248083 = Value(i_104867); const Value t248084 = element(t248082, t248083); const double t248085 = (num(t248084) * (-1.0)); put(t248082, t248083, Value(t248085)); t248085; });
} }
}
if (!equal(cheap_104856, Value(2.0))) {
{
(void)({ const Value t248086 = self; ({ const Value t248087[] = {at19_104862, turn8_104863, sh4_104848, Value((0.34 + (0.3 * num(get(L5_104855, NM(575), SITE(158119))))))}; invoke(t248086, NM(239), SITE(158120), t248087, uint32_t(4)); }); });
}
}
if (equal(cheap_104856, Value(3.0))) {
return undefined;
}
Value po_104865 = ({ const Value t248089 = self; Value t248088 = get(t248089, NM(3415), SITE(158121)); if (!truthy(t248088)) { t248088 = ({ const Value t248090[] = {Value(16.0)}; construct(global(NM(205), SITE(158123)), t248090, uint32_t(1)); }); set(t248089, NM(3415), t248088, SITE(158122)); } t248088; });
Value pc_104866 = ({ const Value t248092 = self; Value t248091 = get(t248092, NM(3667), SITE(158124)); if (!truthy(t248091)) { t248091 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t248092, NM(3667), t248091, SITE(158125)); } t248091; });
(void)({ const Value t248093 = po_104865; ({ const Value t248094[] = {Value(0.0)}; invoke(t248093, NM(204), SITE(158126), t248094, uint32_t(1)); }); });
(void)({ const Value t248095 = self; ({ const Value t248096[] = {at19_104862, po_104865, pc_104866, L5_104855, cheap_104856, Value(equal(sh4_104848, ({ Value t248098; t248098 = ({ const Value t248099 = get(get(self, NM(1186), SITE(158127)), NM(1062), SITE(158128)); if (t248099.none()) goto L248097; get(t248099, NM(124), SITE(158129)); }); L248097: t248098; }))), (truthy(({ const Value t248102 = get(sh4_104848, NM(212), SITE(158131)); !truthy(t248102) ? t248102 : Value(!truthy(cheap_104856)); })) ? ({ const Value t248100 = self; ({ const Value t248101[] = {at19_104862}; invoke(t248100, NM(3668), SITE(158130), t248101, uint32_t(1)); }); }) : Value(0.0))}; invoke(t248095, NM(3669), SITE(158132), t248096, uint32_t(7)); }); });
(void)({ const Value t248103 = gl_104859; ({ const Value t248104[] = {get(sh4_104848, NM(1434), SITE(158133))}; invoke(t248103, NM(1128), SITE(158134), t248104, uint32_t(1)); }); });
(void)({ const Value t248105 = gl_104859; ({ const Value t248106[] = {TX(2743), made(SHAPE(2433), {Value(0.0), turn8_104863, ({ const Value t248110 = ({ Value t248108; t248108 = ({ const Value t248109 = bent2_104857; if (t248109.none()) goto L248107; get(t248109, NM(60), SITE(158135)); }); L248107: t248108; }); truthy(t248110) ? t248110 : G.NONE9_4957; }), ({ const Value t248114 = ({ Value t248112; t248112 = ({ const Value t248113 = bent2_104857; if (t248113.none()) goto L248111; get(t248113, NM(129), SITE(158136)); }); L248111: t248112; }); truthy(t248114) ? t248114 : G.NONE9_4957; }), po_104865, pc_104866, Value(1.0), Value(1.0), get(sh4_104848, NM(6), SITE(158137)), get(sh4_104848, NM(328), SITE(158138)), lamps4_104853, get(sh4_104848, NM(1771), SITE(158139)), listed({Value(({ double t248115 = std::sin(num(get(sun_104864, NM(608), SITE(158140)))); (t248115 * std::cos(num(get(sun_104864, NM(605), SITE(158141))))); })), Value(Jmax(0.05, std::sin(num(get(sun_104864, NM(605), SITE(158142)))))), Value(({ double t248116 = (-std::cos(num(get(sun_104864, NM(608), SITE(158143))))); (t248116 * std::cos(num(get(sun_104864, NM(605), SITE(158144))))); }))}), get(L5_104855, NM(575), SITE(158145)), Value((equal(cheap_104856, Value(2.0)) ? 0.0 : 1.0)), get(sh4_104848, NM(140), SITE(158146)), Value(5.0), G.NONE9_4957, get(self, NM(2423), SITE(158147)), get(self, NM(882), SITE(158148)), (truthy(get(sh4_104848, NM(212), SITE(158151))) ? ({ const Value t248117 = self; ({ const Value t248118[] = {at19_104862, turn8_104863, who3_104858, get(sh4_104848, NM(1943), SITE(158149))}; invoke(t248117, NM(3673), SITE(158150), t248118, uint32_t(4)); }); }) : Value(0.0))})}; invoke(t248105, NM(839), SITE(158152), t248106, uint32_t(2)); }); });
if (truthy(({ const Value t248123 = ({ const Value t248119 = get(sh4_104848, NM(160), SITE(158153)); !truthy(t248119) ? t248119 : element(get(self, NM(3644), SITE(158154)), 0.0); }); !truthy(t248123) ? t248123 : Value(equal(sh4_104848, ({ Value t248121; t248121 = ({ const Value t248122 = get(get(self, NM(1186), SITE(158155)), NM(1062), SITE(158156)); if (t248122.none()) goto L248120; get(t248122, NM(124), SITE(158157)); }); L248120: t248121; }))); }))) {
{
(void)({ const Value t248124 = gl_104859; ({ const Value t248125[] = {TX(14014), get(self, NM(3644), SITE(158158))}; invoke(t248124, NM(76), SITE(158159), t248125, uint32_t(2)); }); });
(void)({ const Value t248126 = gl_104859; ({ const Value t248127[] = {TX(4898), get(sh4_104848, NM(160), SITE(158160))}; invoke(t248126, NM(76), SITE(158161), t248127, uint32_t(2)); }); });
(void)({ const Value t248128 = gl_104859; ({ const Value t248129[] = {TX(14015), get(get(gl_104859, NM(2065), SITE(158162)), NM(603), SITE(158163))}; invoke(t248128, NM(76), SITE(158164), t248129, uint32_t(2)); }); });
}
}
(void)({ const Value t248130 = gl_104859; ({ const Value t248131[] = {TX(759), at19_104862}; invoke(t248130, NM(76), SITE(158165), t248131, uint32_t(2)); }); });
if ((!truthy(get(sh4_104848, NM(212), SITE(158166))) && !truthy(cheap_104856))) {
{
(void)({ const Value t248132 = g_104860; ({ const Value t248133[] = {get(g_104860, NM(3578), SITE(158167))}; invoke(t248132, NM(1826), SITE(158168), t248133, uint32_t(1)); }); });
(void)({ const Value t248134 = g_104860; ({ const Value t248135[] = {(truthy(get(self, NM(12), SITE(158171))) ? get(g_104860, NM(3674), SITE(158169)) : get(g_104860, NM(3675), SITE(158170)))}; invoke(t248134, NM(3676), SITE(158172), t248135, uint32_t(1)); }); });
(void)({ const Value t248136 = gl_104859; ({ const Value t248137[] = {get(sh4_104848, NM(1889), SITE(158173))}; invoke(t248136, NM(451), SITE(158174), t248137, uint32_t(1)); }); });
(void)({ const Value t248138 = g_104860; ({ const Value t248139[] = {get(g_104860, NM(3578), SITE(158175))}; invoke(t248138, NM(1983), SITE(158176), t248139, uint32_t(1)); }); });
}
}
(void)({ const Value t248140 = gl_104859; ({ const Value t248141[] = {TX(965), Value(0.0)}; invoke(t248140, NM(76), SITE(158177), t248141, uint32_t(2)); }); });
(void)({ const Value t248142 = gl_104859; ({ const Value t248143[] = {get(sh4_104848, NM(1889), SITE(158178))}; invoke(t248142, NM(451), SITE(158179), t248143, uint32_t(1)); }); });
return undefined;
}
// function 149554
Value w17760(const Call& c) { (void)c;     Value a2_104942 = c[0]; Value b_104943 = c[1]; 
return Value(({ Value t248308 = element(a2_104942, 0.0); (num(t248308) - num(element(b_104943, 0.0))); }));
}
// clear 150168
Value w17827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t249204 = 0.0; set(self, NM(126), Value(t249204), SITE(159211)); t249204; });
(void)({ const double t249210 = ({ const double t249209 = ({ const double t249208 = ({ const double t249207 = ({ const double t249206 = ({ const double t249205 = 0.0; set(self, NM(584), Value(t249205), SITE(159212)); t249205; }); set(self, NM(899), Value(t249206), SITE(159213)); t249206; }); set(self, NM(3714), Value(t249207), SITE(159214)); t249207; }); set(self, NM(458), Value(t249208), SITE(159215)); t249208; }); set(self, NM(285), Value(t249209), SITE(159216)); t249209; }); set(self, NM(2967), Value(t249210), SITE(159217)); t249210; });
(void)({ const bool t249211 = true; set(self, NM(1390), Value(t249211), SITE(159218)); t249211; });
(void)({ const double t249212 = 0.0; set(self, NM(3715), Value(t249212), SITE(159219)); t249212; });
(void)({ const Value t249213 = get(self, NM(818), SITE(159220)); ({ const Value t249214[] = {Value(0.0)}; invoke(t249213, NM(204), SITE(159221), t249214, uint32_t(1)); }); });
(void)({ const Value t249215 = get(self, NM(3713), SITE(159222)); ({ const Value t249216[] = {Value(0.0)}; invoke(t249215, NM(204), SITE(159223), t249216, uint32_t(1)); }); });
return undefined;
}
// clap 151367
Value w17915(const Call& c) { Globals& G = *now_; (void)c;     Value o_105894 = c[0]; Value u_105895 = c[1]; 
(void)({ const Value t250325[] = {o_105894, Value(G.STAND2_5032), Value((-2.0)), Value((-6.0)), TX(14028), TX(14028)}; call(G.pose3_5048, undefined, t250325, uint32_t(6)); });
double s2_105896 = (std::fabs(std::sin(((num(u_105895) * G.TAU63_5008) * 1.9))) * 0.1);
(void)({ const Value t250326 = o_105894; const Value t250327 = Value(10.0); const Value t250328 = element(t250326, t250327); const Value t250329 = add(t250328, Value(s2_105896)); put(t250326, t250327, t250329); t250329; });
(void)({ const Value t250330 = o_105894; const Value t250331 = Value(12.0); const Value t250332 = element(t250330, t250331); const double t250333 = (num(t250332) - s2_105896); put(t250330, t250331, Value(t250333)); t250333; });
return undefined;
}
// stroll 151903
Value w17936(const Call& c) { (void)c;     Value by3_105989 = c[0]; 
return made(SHAPE(2450), {TX(501), by3_105989});
}
// behind 152814
Value w18008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106433 = c[0]; Value v_106434 = c[1]; 
if ((!truthy(get(self, NM(702), SITE(161588))) || !truthy(get(self, NM(3448), SITE(161589))))) {
return undefined;
}
Value y_106435 = get(v_106434, NM(8), SITE(161590)); Value X_106436 = get(v_106434, NM(477), SITE(161591)); Value M7_106437 = get(self, NM(1416), SITE(161592));
(void)({ const Value t252331 = x_106433; invoke(t252331, NM(35), SITE(161593), nullptr, uint32_t(0)); });
(void)({ const Value t252332 = TX(241); set(x_106433, NM(325), t252332, SITE(161594)); t252332; });
(void)({ const Value t252333 = TX(225); set(x_106433, NM(303), t252333, SITE(161595)); t252333; });
if (!truthy(get(self, NM(3797), SITE(161596)))) {
{
{ double i_106438 = 0.0;
for (; ({ double t252335 = i_106438; (t252335 < (G.NM3_4570 * 4.0)); }); (void)(i_106438 = (i_106438 + 4.0))) {
if (truthy(element(M7_106437, (i_106438 + 3.0)))) {
{
Value a2_106439 = ({ const Value t252336[] = {element(M7_106437, i_106438)}; call(X_106436, undefined, t252336, uint32_t(1)); }); Value b_106440 = ({ const Value t252337[] = {element(M7_106437, (i_106438 + 1.0))}; call(X_106436, undefined, t252337, uint32_t(1)); });
if ((less(b_106440, Value(0.0), 0) || less(a2_106439, get(v_106434, NM(4), SITE(161597)), 1))) {
continue;
}
bool oil3_106441 = equal(element(M7_106437, (i_106438 + 3.0)), Value(2.0));
(void)({ const Value t252338 = element(M7_106437, (i_106438 + 2.0)); set(x_106433, NM(30), t252338, SITE(161598)); t252338; });
(void)({ const Value t252343 = (truthy(get(self, NM(372), SITE(161600))) ? ({ const Value t252339 = self; ({ const Value t252340[] = {({ Value t252341 = G.MARKR_5084; element(t252341, (num(element(M7_106437, (i_106438 + 3.0))) - 1.0)); })}; invoke(t252339, NM(372), SITE(161599), t252340, uint32_t(1)); }); }) : ({ Value t252342 = G.MARK_5083; element(t252342, (num(element(M7_106437, (i_106438 + 3.0))) - 1.0)); })); set(x_106433, NM(27), t252343, SITE(161601)); t252343; });
(void)({ const Value t252344 = x_106433; ({ const Value t252345[] = {a2_106439, add(y_106435, Value((oil3_106441 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_106440) - num(a2_106439)))), Value((oil3_106441 ? 1.5 : 2.0))}; invoke(t252344, NM(46), SITE(161602), t252345, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t252346 = 1.0; set(x_106433, NM(30), Value(t252346), SITE(161603)); t252346; });
if (truthy(get(self, NM(101), SITE(161604)))) {
{
Value p_106442 = ({ const Value t252347[] = {get(self, NM(101), SITE(161605))}; call(X_106436, undefined, t252347, uint32_t(1)); });
if ((less(p_106442, add(get(v_106434, NM(4), SITE(161606)), Value(20.0)), 0) && less(p_106442, Value((-400.0)), 1))) {
(void)({ const Value t252348 = self; ({ const Value t252349[] = {x_106433, v_106434, p_106442}; invoke(t252348, NM(621), SITE(161607), t252349, uint32_t(3)); }); });
}
if ((less(get(self, NM(166), SITE(161608)), Value(25.0), 0) && less(get(get(self, NM(219), SITE(161609)), NM(1912), SITE(161610)), Value(3.0), 0))) {
(void)({ const Value t252350 = self; ({ const Value t252351[] = {x_106433, v_106434}; invoke(t252350, NM(563), SITE(161611), t252351, uint32_t(2)); }); });
}
}
}
(void)({ const Value t252352 = self; ({ const Value t252353[] = {x_106433, v_106434}; invoke(t252352, NM(2892), SITE(161612), t252353, uint32_t(2)); }); });
(void)({ const Value t252354 = self; ({ const Value t252355[] = {x_106433, v_106434}; invoke(t252354, NM(1838), SITE(161613), t252355, uint32_t(2)); }); });
(void)({ const Value t252356 = self; ({ const Value t252357[] = {x_106433, v_106434, Value(0.0)}; invoke(t252356, NM(3241), SITE(161614), t252357, uint32_t(3)); }); });
{ double i_106443 = 0.0;
for (; ({ double t252359 = i_106443; less(Value(t252359), lengthOf(get(self, NM(200), SITE(161615)), SITE(161616)), 0); }); (i_106443 = (i_106443 + 1.0))) {
if (!truthy(get(({ Value t252360 = get(self, NM(200), SITE(161617)); element(t252360, i_106443); }), NM(1963), SITE(161618)))) {
(void)({ const Value t252361 = self; ({ const Value t252362[] = {x_106433, v_106434, ({ Value t252363 = get(self, NM(200), SITE(161619)); element(t252363, i_106443); })}; invoke(t252361, NM(844), SITE(161620), t252362, uint32_t(3)); }); });
}
} }
(void)({ const Value t252364 = x_106433; invoke(t252364, NM(40), SITE(161621), nullptr, uint32_t(0)); });
return undefined;
}
// sail 152952
Value w18014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106504 = c[0]; Value v_106505 = c[1]; 
Value c2_106506 = get(self, NM(1929), SITE(161726));
if (!truthy(c2_106506)) {
return undefined;
}
Value k_106507 = get(v_106505, NM(152), SITE(161727)); Value y_106508 = get(v_106505, NM(8), SITE(161728)); Value g_106509 = get(self, NM(3448), SITE(161729));
(void)({ const Value t252511 = get(G.C_30, NM(32), SITE(161730)); set(x_106504, NM(289), t252511, SITE(161731)); t252511; });
(void)({ const double t252512 = 1.2; set(x_106504, NM(290), Value(t252512), SITE(161732)); t252512; });
(void)({ const Value t252513 = TX(14050); set(x_106504, NM(27), t252513, SITE(161733)); t252513; });
if (truthy(get(c2_106506, NM(2324), SITE(161734)))) {
{
double r5_106521 = (0.9 * num(k_106507));
(void)({ const Value t252514 = x_106504; invoke(t252514, NM(35), SITE(161735), nullptr, uint32_t(0)); });
(void)({ const Value t252515 = x_106504; ({ const Value t252516[] = {({ const Value t252517 = v_106505; ({ const Value t252518[] = {get(c2_106506, NM(7), SITE(161736))}; invoke(t252517, NM(477), SITE(161737), t252518, uint32_t(1)); }); }), Value((num(y_106508) - (num(get(c2_106506, NM(8), SITE(161738))) * num(k_106507))))}; invoke(t252515, NM(187), SITE(161739), t252516, uint32_t(2)); }); });
(void)({ const Value t252519 = x_106504; ({ const Value t252520[] = {get(c2_106506, NM(60), SITE(161740))}; invoke(t252519, NM(279), SITE(161741), t252520, uint32_t(1)); }); });
(void)({ const Value t252521 = x_106504; invoke(t252521, NM(119), SITE(161742), nullptr, uint32_t(0)); });
{ double i_106522 = 0.0;
for (; (i_106522 <= 12.0); (i_106522 = (i_106522 + 1.0))) {
{
double a2_106523 = ((M_PI * i_106522) / 12.0); double f4_106524 = (1.0 + (0.14 * std::sin(({ double t252523 = (i_106522 * 2.4); (t252523 + (num(get(c2_106506, NM(174), SITE(161743))) * 6.0)); }))));
(void)({ const Value t252524 = x_106504; ({ const Value t252525[] = {Value((((-std::cos(a2_106523)) * r5_106521) * f4_106524)), Value((((((-std::sin(a2_106523)) * r5_106521) * 0.5) * f4_106524) + (truthy(Jmod(i_106522, 2.0)) ? (0.06 * num(k_106507)) : 0.0)))}; invoke(t252524, NM(276), SITE(161744), t252525, uint32_t(2)); }); });
}
} }
(void)({ const Value t252526 = x_106504; invoke(t252526, NM(277), SITE(161745), nullptr, uint32_t(0)); });
(void)({ const Value t252527 = x_106504; invoke(t252527, NM(204), SITE(161746), nullptr, uint32_t(0)); });
(void)({ const Value t252528 = x_106504; invoke(t252528, NM(291), SITE(161747), nullptr, uint32_t(0)); });
(void)({ const Value t252529 = x_106504; invoke(t252529, NM(119), SITE(161748), nullptr, uint32_t(0)); });
{ double i_106525 = (-1.0);
for (; (i_106525 < 2.0); (i_106525 = (i_106525 + 1.0))) {
{
(void)({ const Value t252531 = x_106504; ({ const Value t252532[] = {Value(((i_106525 * r5_106521) * 0.7)), Value(0.0)}; invoke(t252531, NM(326), SITE(161749), t252532, uint32_t(2)); }); });
(void)({ const Value t252533 = x_106504; ({ const Value t252534[] = {Value(({ double t252536 = ((i_106525 * r5_106521) * 0.3); (t252536 + ((std::sin(({ double t252535 = (num(get(c2_106506, NM(174), SITE(161750))) * 5.0); (t252535 + i_106525); })) * 0.2) * num(k_106507))); })), Value((r5_106521 * 0.7)), Value(({ double t252537 = (0.1 * num(k_106507)); (t252537 * i_106525); })), Value((r5_106521 * 1.3))}; invoke(t252533, NM(327), SITE(161751), t252534, uint32_t(4)); }); });
}
} }
(void)({ const double t252538 = 0.6; set(x_106504, NM(30), Value(t252538), SITE(161752)); t252538; });
(void)({ const Value t252539 = x_106504; invoke(t252539, NM(291), SITE(161753), nullptr, uint32_t(0)); });
(void)({ const Value t252540 = x_106504; invoke(t252540, NM(40), SITE(161754), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t252541 = self; ({ const Value t252542[] = {get(get(g_106509, NM(1929), SITE(161755)), NM(7), SITE(161756)), get(get(g_106509, NM(1929), SITE(161757)), NM(8), SITE(161758))}; invoke(t252541, NM(1136), SITE(161759), t252542, uint32_t(2)); }); });
Value ax2_106510 = ({ const Value t252543 = v_106505; ({ const Value t252544[] = {({ Value t252545 = get(self, NM(321), SITE(161760)); add(t252545, get(self, NM(185), SITE(161761))); })}; invoke(t252543, NM(477), SITE(161762), t252544, uint32_t(1)); }); }); double ay2_106511 = (num(y_106508) - (num(get(self, NM(865), SITE(161763))) * num(k_106507))); double cx_106512 = (num(ax2_106510) - (num(get(c2_106506, NM(550), SITE(161764))) * num(k_106507))); Value f3_106513 = get(c2_106506, NM(280), SITE(161765)); double r4_106514 = (Jmax(0.14, (num(get(c2_106506, NM(61), SITE(161766))) * num(f3_106513))) * num(k_106507)); double cy_106515 = ({ double t252546 = (num(y_106508) - (r4_106514 * 0.3)); Jmin(t252546, (num(y_106508) - (num(get(c2_106506, NM(140), SITE(161767))) * num(k_106507)))); }); double tilt2_106516 = (num(get(c2_106506, NM(60), SITE(161768))) * 0.8); double deep4_106517 = (r4_106514 * (0.55 + (0.25 * num(f3_106513)))); double flap_106518 = (((std::sin((num(get(self, NM(502), SITE(161769))) * 31.0)) * 0.03) * num(k_106507)) * num(f3_106513));
if ((less(f3_106513, Value(0.12), 0) && less(get(c2_106506, NM(174), SITE(161770)), Value(0.6), 1))) {
{
(void)({ const Value t252547 = x_106504; invoke(t252547, NM(119), SITE(161771), nullptr, uint32_t(0)); });
(void)({ const Value t252548 = x_106504; ({ const Value t252549[] = {ax2_106510, Value(ay2_106511)}; invoke(t252548, NM(326), SITE(161772), t252549, uint32_t(2)); }); });
(void)({ const Value t252550 = x_106504; ({ const Value t252551[] = {Value((num(ax2_106510) - (0.8 * num(k_106507)))), Value((num(y_106508) - 1.0)), Value((num(add(ax2_106510, Value(cx_106512))) / 2.0)), Value((num(y_106508) - 1.0))}; invoke(t252550, NM(327), SITE(161773), t252551, uint32_t(4)); }); });
(void)({ const Value t252552 = x_106504; ({ const Value t252553[] = {Value((cx_106512 + (0.5 * num(k_106507)))), Value((num(y_106508) - (0.05 * num(k_106507))))}; invoke(t252552, NM(276), SITE(161774), t252553, uint32_t(2)); }); });
(void)({ const Value t252554 = x_106504; invoke(t252554, NM(291), SITE(161775), nullptr, uint32_t(0)); });
(void)({ const Value t252555 = x_106504; invoke(t252555, NM(119), SITE(161776), nullptr, uint32_t(0)); });
(void)({ const Value t252556 = x_106504; ({ const Value t252557[] = {Value((cx_106512 - (0.9 * num(k_106507)))), Value((num(y_106508) - 1.0))}; invoke(t252556, NM(326), SITE(161777), t252557, uint32_t(2)); }); });
{ double i_106526 = 0.0;
for (; (i_106526 < 9.0); (i_106526 = (i_106526 + 1.0))) {
(void)({ const Value t252559 = x_106504; ({ const Value t252560[] = {Value((cx_106512 + (((-0.85) + (i_106526 * 0.18)) * num(k_106507)))), Value((num(y_106508) - ((0.1 + (0.13 * std::fabs(std::sin((i_106526 * 1.9))))) * num(k_106507)))), Value((cx_106512 + (((-0.75) + (i_106526 * 0.18)) * num(k_106507)))), Value((num(y_106508) - (0.03 * num(k_106507))))}; invoke(t252559, NM(327), SITE(161778), t252560, uint32_t(4)); }); });
} }
(void)({ const Value t252561 = x_106504; invoke(t252561, NM(277), SITE(161779), nullptr, uint32_t(0)); });
(void)({ const Value t252562 = x_106504; invoke(t252562, NM(204), SITE(161780), nullptr, uint32_t(0)); });
(void)({ const Value t252563 = x_106504; invoke(t252563, NM(291), SITE(161781), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t252564 = x_106504; invoke(t252564, NM(35), SITE(161782), nullptr, uint32_t(0)); });
(void)({ const Value t252565 = x_106504; ({ const Value t252566[] = {Value(cx_106512), Value(cy_106515)}; invoke(t252565, NM(187), SITE(161783), t252566, uint32_t(2)); }); });
(void)({ const Value t252567 = x_106504; ({ const Value t252568[] = {Value((-tilt2_106516))}; invoke(t252567, NM(279), SITE(161784), t252568, uint32_t(1)); }); });
(void)({ const Value t252569 = x_106504; invoke(t252569, NM(119), SITE(161785), nullptr, uint32_t(0)); });
(void)({ const Value t252570 = x_106504; ({ const Value t252571[] = {Value(0.0), Value((-r4_106514))}; invoke(t252570, NM(326), SITE(161786), t252571, uint32_t(2)); }); });
(void)({ const Value t252572 = x_106504; ({ const Value t252573[] = {Value(((-deep4_106517) * 1.25)), Value((((-r4_106514) * 1.02) + flap_106518)), Value(((-deep4_106517) * 1.25)), Value(((r4_106514 * 1.02) + flap_106518)), Value(0.0), Value(r4_106514)}; invoke(t252572, NM(338), SITE(161787), t252573, uint32_t(6)); }); });
(void)({ const Value t252574 = x_106504; ({ const Value t252575[] = {Value((deep4_106517 * 0.1)), Value(0.0), Value(0.0), Value((-r4_106514))}; invoke(t252574, NM(327), SITE(161788), t252575, uint32_t(4)); }); });
(void)({ const Value t252576 = x_106504; invoke(t252576, NM(204), SITE(161789), nullptr, uint32_t(0)); });
(void)({ const Value t252577 = x_106504; invoke(t252577, NM(291), SITE(161790), nullptr, uint32_t(0)); });
(void)({ const double t252578 = 0.8; set(x_106504, NM(290), Value(t252578), SITE(161791)); t252578; });
(void)({ const double t252579 = 0.75; set(x_106504, NM(30), Value(t252579), SITE(161792)); t252579; });
(void)({ const Value t252580 = x_106504; invoke(t252580, NM(119), SITE(161793), nullptr, uint32_t(0)); });
{ double i_106527 = 0.0;
for (; (i_106527 < 3.0); (i_106527 = (i_106527 + 1.0))) {
{
Value q2_106528 = ({ Value t252582 = G.CANOPY_5080; element(t252582, i_106527); });
(void)({ const Value t252583 = x_106504; ({ const Value t252584[] = {Value(0.0), Value((r4_106514 * num(q2_106528)))}; invoke(t252583, NM(326), SITE(161794), t252584, uint32_t(2)); }); });
(void)({ const Value t252585 = x_106504; ({ const Value t252586[] = {Value(((-deep4_106517) * 0.55)), Value(((r4_106514 * num(q2_106528)) * 1.08)), Value((((-deep4_106517) * 0.92) * std::sqrt((1.0 - ((num(q2_106528) * num(q2_106528)) * 0.8))))), Value(((r4_106514 * num(q2_106528)) * 0.75))}; invoke(t252585, NM(327), SITE(161795), t252586, uint32_t(4)); }); });
}
} }
(void)({ const Value t252587 = x_106504; invoke(t252587, NM(291), SITE(161796), nullptr, uint32_t(0)); });
(void)({ const Value t252588 = x_106504; invoke(t252588, NM(40), SITE(161797), nullptr, uint32_t(0)); });
(void)({ const double t252589 = 0.8; set(x_106504, NM(290), Value(t252589), SITE(161798)); t252589; });
(void)({ const Value t252590 = x_106504; invoke(t252590, NM(119), SITE(161799), nullptr, uint32_t(0)); });
Value jx_106519 = ({ const Value t252591[] = {Value(cx_106512), ax2_106510, Value(0.62)}; call(G.mix12_5014, undefined, t252591, uint32_t(3)); }); Value jy_106520 = ({ const Value t252592[] = {Value(cy_106515), Value(ay2_106511), Value(0.62)}; call(G.mix12_5014, undefined, t252592, uint32_t(3)); });
{ double i_106529 = 0.0;
for (; (i_106529 < 5.0); (i_106529 = (i_106529 + 1.0))) {
{
(void)({ const Value t252594 = x_106504; ({ const Value t252595[] = {Value((cx_106512 + ((std::sin(tilt2_106516) * r4_106514) * num(({ Value t252596 = G.LINES4_5081; element(t252596, i_106529); }))))), Value((cy_106515 + ((r4_106514 * num(({ Value t252597 = G.LINES4_5081; element(t252597, i_106529); }))) * std::cos(tilt2_106516))))}; invoke(t252594, NM(326), SITE(161800), t252595, uint32_t(2)); }); });
(void)({ const Value t252598 = x_106504; ({ const Value t252599[] = {jx_106519, jy_106520}; invoke(t252598, NM(276), SITE(161801), t252599, uint32_t(2)); }); });
}
} }
(void)({ const Value t252600 = x_106504; ({ const Value t252601[] = {jx_106519, jy_106520}; invoke(t252600, NM(326), SITE(161802), t252601, uint32_t(2)); }); });
(void)({ const Value t252602 = x_106504; ({ const Value t252603[] = {ax2_106510, Value(ay2_106511)}; invoke(t252602, NM(276), SITE(161803), t252603, uint32_t(2)); }); });
(void)({ const Value t252604 = x_106504; invoke(t252604, NM(291), SITE(161804), nullptr, uint32_t(0)); });
return undefined;
}
// sparks 153663
Value w18052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106835 = c[0]; Value v_106836 = c[1]; 
Value K2_106837 = get(self, NM(1195), SITE(162666)); Value k_106838 = get(v_106836, NM(152), SITE(162667)); Value y_106839 = get(v_106836, NM(8), SITE(162668));
double n3_106840 = 0.0; double mx_106841 = 0.0; double my_106842 = 0.0;
{ double i_106847 = 0.0;
for (; ({ double t253487 = i_106847; less(Value(t253487), lengthOf(K2_106837, SITE(162669)), 0); }); (void)(i_106847 = (i_106847 + 6.0))) {
if (less(element(K2_106837, (i_106847 + 4.0)), Value(0.0), 1)) {
{
double h4_106848 = ({ Value t253488 = element(K2_106837, (i_106847 + 4.0)); (num(t253488) / num(element(K2_106837, (i_106847 + 5.0)))); });
(void)(n3_106840 = (n3_106840 + h4_106848));
(void)(mx_106841 = ({ double t253489 = mx_106841; (t253489 + (num(element(K2_106837, i_106847)) * h4_106848)); }));
(void)(my_106842 = ({ double t253490 = my_106842; (t253490 + (num(element(K2_106837, (i_106847 + 1.0))) * h4_106848)); }));
}
}
} }
if (!truthy(n3_106840)) {
return undefined;
}
Value was_106843 = get(x_106835, NM(517), SITE(162670));
(void)({ const Value t253491 = TX(742); set(x_106835, NM(517), t253491, SITE(162671)); t253491; });
(void)({ const Value t253492 = TX(225); set(x_106835, NM(325), t253492, SITE(162672)); t253492; });
double R6_106844 = (Jmin(2.6, (0.5 + (n3_106840 * 0.06))) * num(k_106838)); Value X_106845 = ({ const Value t253493 = v_106836; ({ const Value t253494[] = {Value(({ double t253495 = mx_106841; (t253495 / n3_106840); }))}; invoke(t253493, NM(477), SITE(162673), t253494, uint32_t(1)); }); }); double Y_106846 = (num(y_106839) - (({ double t253496 = my_106842; (t253496 / n3_106840); }) * num(k_106838)));
if ((R6_106844 > 4.0)) {
{
Value g_106849 = ({ const Value t253497 = x_106835; ({ const Value t253498[] = {X_106845, Value(Y_106846), Value(0.0), X_106845, Value(Y_106846), Value(R6_106844)}; invoke(t253497, NM(44), SITE(162674), t253498, uint32_t(6)); }); }); double a2_106850 = Jmin(0.24, (n3_106840 * 0.012));
(void)({ const Value t253499 = g_106849; ({ const Value t253500[] = {Value(0.0), glue({TX(14071), ({ const Value t253501 = Value(a2_106850); ({ const Value t253502[] = {Value(3.0)}; invoke(t253501, NM(437), SITE(162675), t253502, uint32_t(1)); }); }), TX(22)})}; invoke(t253499, NM(45), SITE(162676), t253500, uint32_t(2)); }); });
(void)({ const Value t253503 = g_106849; ({ const Value t253504[] = {Value(0.4), glue({TX(14072), ({ const Value t253505 = Value((a2_106850 * 0.35)); ({ const Value t253506[] = {Value(3.0)}; invoke(t253505, NM(437), SITE(162677), t253506, uint32_t(1)); }); }), TX(22)})}; invoke(t253503, NM(45), SITE(162678), t253504, uint32_t(2)); }); });
(void)({ const Value t253507 = g_106849; ({ const Value t253508[] = {Value(1.0), TX(14073)}; invoke(t253507, NM(45), SITE(162679), t253508, uint32_t(2)); }); });
(void)({ const Value t253509 = g_106849; set(x_106835, NM(27), t253509, SITE(162680)); t253509; });
(void)({ const Value t253510 = x_106835; ({ const Value t253511[] = {Value((num(X_106845) - R6_106844)), Value((Y_106846 - R6_106844)), Value((2.0 * R6_106844)), Value((2.0 * R6_106844))}; invoke(t253510, NM(46), SITE(162681), t253511, uint32_t(4)); }); });
}
}
{ double c2_106851 = 0.0;
for (; (c2_106851 < 4.0); (c2_106851 = (c2_106851 + 1.0))) {
for (Walk t253513(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t253513.next();) { const Value t253514 = listOf(t253513.now()); Value part3_106852 = element(t253514, 0.0); Value al_106853 = element(t253514, 1.0); Value w_106854 = element(t253514, 2.0);
{
(void)({ const Value t253516 = ({ Value t253515 = G.SPARK_5075; element(t253515, c2_106851); }); set(x_106835, NM(289), t253516, SITE(162682)); t253516; });
(void)({ const Value t253517 = al_106853; set(x_106835, NM(30), t253517, SITE(162683)); t253517; });
(void)({ const double t253519 = ({ double t253518 = (Jmax(0.5, (0.011 * num(k_106838))) * num(w_106854)); (t253518 * (1.0 - (0.1 * c2_106851))); }); set(x_106835, NM(290), Value(t253519), SITE(162684)); t253519; });
(void)({ const Value t253520 = x_106835; invoke(t253520, NM(119), SITE(162685), nullptr, uint32_t(0)); });
{ double i_106855 = 0.0;
for (; ({ double t253522 = i_106855; less(Value(t253522), lengthOf(K2_106837, SITE(162686)), 0); }); (void)(i_106855 = (i_106855 + 6.0))) {
{
if ((!less(element(K2_106837, (i_106855 + 4.0)), Value(0.0), 1) || ({ double t253524 = Jmin(3.0, double(i32(((1.0 - ({ Value t253523 = element(K2_106837, (i_106855 + 4.0)); (num(t253523) / num(element(K2_106837, (i_106855 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t253524 == c2_106851); }))) {
continue;
}
Value X2_106856 = ({ const Value t253525 = v_106836; ({ const Value t253526[] = {element(K2_106837, i_106855)}; invoke(t253525, NM(477), SITE(162687), t253526, uint32_t(1)); }); }); double Y2_106857 = (num(y_106839) - (num(element(K2_106837, (i_106855 + 1.0))) * num(k_106838))); double q2_106858 = (((0.007 + ((0.01 * Jmod(((i_106855 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_106838)) * num(part3_106852));
(void)({ const Value t253527 = x_106835; ({ const Value t253528[] = {X2_106856, Value(Y2_106857)}; invoke(t253527, NM(326), SITE(162688), t253528, uint32_t(2)); }); });
(void)({ const Value t253529 = x_106835; ({ const Value t253530[] = {Value((num(X2_106856) - (({ Value t253531 = element(K2_106837, (i_106855 + 2.0)); (num(t253531) - num(get(self, NM(296), SITE(162689)))); }) * q2_106858))), Value(Jmin(num(y_106839), (Y2_106857 + (num(element(K2_106837, (i_106855 + 3.0))) * q2_106858))))}; invoke(t253529, NM(276), SITE(162690), t253530, uint32_t(2)); }); });
}
} }
(void)({ const Value t253532 = x_106835; invoke(t253532, NM(291), SITE(162691), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t253533 = 1.0; set(x_106835, NM(30), Value(t253533), SITE(162692)); t253533; });
(void)({ const Value t253534 = was_106843; set(x_106835, NM(517), t253534, SITE(162693)); t253534; });
return undefined;
}
// ease12 154776
Value w18147(const Call& c) { (void)c;     Value x_107508 = c[0]; 
return Value(({ double t255148 = (num(x_107508) * num(x_107508)); (t255148 * (3.0 - (2.0 * num(x_107508)))); }));
}
// tidy 155855
Value f18255(Value side8_107935) { 
for (Keys t256706(side8_107935); t256706.next();) { Value d_107952 = t256706.now();
{
(void)({ const Value t256707 = element(side8_107935, d_107952); invoke(t256707, NM(2582), SITE(165810), nullptr, uint32_t(0)); });
(void)eraseAt(side8_107935, d_107952);
}
}
return undefined;
}
// function 155916
Value w18262(const Call& c) { (void)c;   Box* id_107924 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end2_107941 = c.fn->held_()[1];  Value e_107964 = c[0]; 
if (({ Value t256739 = get(e_107964, NM(2564), SITE(165835)); equal(t256739, id_107924->v); })) {
(void)({ const Value t256740[] = {Value(false)}; call(end2_107941, undefined, t256740, uint32_t(1)); });
}
return undefined;
}
// function 155952
Value w18275(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_107998 = c.fn->held_()[0]; Box* was_107999 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_108000 = ({ Value t256916 = add(get(t2_107998, NM(3839), SITE(166018)), TX(2686)); add(t256916, get(t2_107998, NM(3880), SITE(166019))); });
if (truthy(({ const bool t256917 = !equal(now4_108000, was_107999->v); !t256917 ? Value(t256917) : get(t2_107998, NM(3839), SITE(166020)); }))) {
{
(void)(was_107999->v = now4_108000);
(void)({ const Value t256918 = self; invoke(t256918, NM(271), SITE(166021), nullptr, uint32_t(0)); });
(void)({ Value t256920; t256920 = ({ const Value t256923 = ({ const Value t256921 = get(self, NM(100), SITE(166022)); ({ const Value t256922[] = {TX(14154)}; invoke(t256921, NM(2575), SITE(166023), t256922, uint32_t(1)); }); }); if (t256923.none()) goto L256919; ({ const Value t256924[] = {made(SHAPE(2525), {TX(14155), TX(11)})}; invoke(t256923, NM(3875), SITE(166024), t256924, uint32_t(1)); }); }); L256919: t256920; });
}
}
return undefined;
}
// function 155968
Value w18278(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_108003 = num(c.fn->held_()[0]); const Value inp_108001 = c.fn->held_()[1]; const Value t_107971 = c.fn->held_()[2]; const Value k_108002 = c.fn->held_()[3];   
if ((g_108003 >= 0.0)) {
(void)({ Value t256932 = get(t_107971, NM(2052), SITE(166034)); ({ const double t256931 = num(get(inp_108001, NM(114), SITE(166033))); put(t256932, Value(g_108003), Value(t256931)); t256931; }); });
} else {
(void)({ const double t256933 = num(get(inp_108001, NM(114), SITE(166035))); put(t_107971, k_108002, Value(t256933)); t256933; });
}
(void)({ const Value t256934 = self; invoke(t256934, NM(35), SITE(166036), nullptr, uint32_t(0)); });
return undefined;
}
// myCar 156331
Value w18315(const Call& c) { Globals& G = *now_; (void)c;     Value net5_108108 = c[0]; Value i_108109 = c[1]; Value coat3_108110 = c[2]; Value t257220 = c[3]; if (t257220.undef()) t257220 = Value(object()); Value more8_108111 = t257220; 
return ({ const Value t257221 = net5_108108; ({ const Value t257222[] = {i_108109, ({ const Value t257229 = ({ Arr* t257223 = array(2); t257223->push(add(TX(14276), ({ const Value t257224[] = {coat3_108110}; call(G.coatText_5177, undefined, t257224, uint32_t(1)); }))); spread(t257223, ({ const Value t257227 = ({ const Value t257225 = global(NM(50), SITE(166336)); ({ const Value t257226[] = {more8_108111}; invoke(t257225, NM(71), SITE(166337), t257226, uint32_t(1)); }); }); ({ const Value t257228[] = {Value(function(w18316, "", 1, {}, 2))}; invoke(t257227, NM(16), SITE(166338), t257228, uint32_t(1)); }); })); Value{t257223}; }); ({ const Value t257230[] = {TX(243)}; invoke(t257229, NM(17), SITE(166339), t257230, uint32_t(1)); }); })}; invoke(t257221, NM(1137), SITE(166340), t257222, uint32_t(2)); }); });
}
// fresh3 157413
Value w18392(const Call& c) { (void)c;     Value f3_108418 = c[0]; 
return Value((less(f3_108418, Value(0.45), 0) ? 1.0 : (less(f3_108418, Value(0.75), 1) ? (-1.5) : (1.0 - ((num(f3_108418) - 0.45) / 0.12)))));
}
// function 158564
Value w18504(const Call& c) { (void)c;     Value v_108927 = c[0]; 
return ({ Value t259744; t259744 = get(({ const Value t259745 = get(v_108927, NM(124), SITE(168915)); if (t259745.none()) goto L259743; get(t259745, NM(186), SITE(168916)); }), NM(425), SITE(168917)); L259743: t259744; });
}
// alarmed 158830
Value w18514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t259899 = get(self, NM(219), SITE(169053)); ({ const Value t259898 = ({ Value t259897 = add(get(self, NM(174), SITE(169051)), Value(4.0)); add(t259897, Value((3.0 * num(({ const Value t259896 = self; invoke(t259896, NM(1383), SITE(169052), nullptr, uint32_t(0)); }))))); }); set(t259899, NM(4010), t259898, SITE(169054)); t259898; }); });
(void)({ const double t259900 = 0.0; set(get(self, NM(219), SITE(169055)), NM(4011), Value(t259900), SITE(169056)); t259900; });
return undefined;
}
// worry 158834
Value w18515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108954 = get(self, NM(219), SITE(169057));
if (truthy(({ const Value t259904 = ({ const Value t259903 = ({ const bool t259901 = (looseEqual(get(n3_108954, NM(4010), SITE(169058)), null) || !truthy(get(n3_108954, NM(1318), SITE(169059)))); t259901 ? Value(t259901) : get(n3_108954, NM(2059), SITE(169060)); }); truthy(t259903) ? t259903 : Value(({ Value t259902 = get(self, NM(174), SITE(169061)); less(t259902, get(n3_108954, NM(4010), SITE(169062)), 0); })); }); truthy(t259904) ? t259904 : Value(less(get(n3_108954, NM(4011), SITE(169063)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t259905 = n3_108954; const Value t259907 = get(t259905, NM(4011), SITE(169064)); const double t259908 = (num(t259907) + 1.0); set(t259905, NM(4011), Value(t259908), SITE(169065)); t259908; });
(void)({ const Value t259911 = ({ Value t259910 = add(get(self, NM(174), SITE(169066)), Value(5.0)); add(t259910, Value((5.0 * num(({ const Value t259909 = self; invoke(t259909, NM(1383), SITE(169067), nullptr, uint32_t(0)); }))))); }); set(n3_108954, NM(4010), t259911, SITE(169068)); t259911; });
if (({ Value t259913 = ({ const Value t259912 = self; invoke(t259912, NM(1383), SITE(169069), nullptr, uint32_t(0)); }); less(t259913, Value((0.35 + (0.5 * num(get(self, NM(3977), SITE(169070)))))), 0); })) {
(void)({ const Value t259914 = self; ({ const Value t259915[] = {Value(3.0), listed({TX(14412), TX(14413), TX(14409)}), made(SHAPE(2561), {Value(0.25)})}; invoke(t259914, NM(1103), SITE(169071), t259915, uint32_t(3)); }); });
}
return undefined;
}
// function 158911
Value w18524(const Call& c) { Globals& G = *now_; (void)c;     Value v_108972 = c[0]; 
return ({ const Value t260032 = get(v_108972, NM(51), SITE(169190)); !truthy(t260032) ? t260032 : Value(!truthy(({ const Value t260030 = G.SAD_5310; ({ const Value t260031[] = {get(v_108972, NM(2328), SITE(169191))}; invoke(t260030, NM(84), SITE(169192), t260031, uint32_t(1)); }); }))); });
}
// pulledUp 158917
Value w18525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_108973 = c[0]; 
Value n3_108974 = get(self, NM(219), SITE(169193));
if (truthy(get(n3_108974, NM(1070), SITE(169194)))) {
return undefined;
}
if ((less(left_108973, Value(8.0), 0) && !truthy(get(n3_108974, NM(4013), SITE(169195))))) {
{
(void)({ const bool t260033 = true; set(n3_108974, NM(4013), Value(t260033), SITE(169196)); t260033; });
if (less(left_108973, Value(3.0), 0)) {
(void)({ const Value t260034 = self; ({ const Value t260035[] = {Value(2.0), TX(14421), made(SHAPE(2561), {Value(0.7)})}; invoke(t260034, NM(3034), SITE(169197), t260035, uint32_t(3)); }); });
} else {
(void)({ const Value t260036 = self; ({ const Value t260037[] = {Value(0.8), Value(2.0), listed({TX(14421), TX(1179), TX(14409)}), made(SHAPE(2561), {Value(0.5)})}; invoke(t260036, NM(3995), SITE(169198), t260037, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t260039 = ({ const Value t260038 = get(n3_108974, NM(1160), SITE(169199)); truthy(t260038) ? t260038 : get(n3_108974, NM(2147), SITE(169200)); }); !truthy(t260039) ? t260039 : Value(!truthy(get(n3_108974, NM(1318), SITE(169201)))); }))) {
return ({ const Value t260040 = self; invoke(t260040, NM(4005), SITE(169202), nullptr, uint32_t(0)); });
}
(void)({ const Value t260041 = self; ({ const Value t260042[] = {Value(0.25), Value(1.0), listed({TX(1428), TX(1672)}), made(SHAPE(2566), {Value(0.15), Value(0.6)})}; invoke(t260041, NM(3995), SITE(169203), t260042, uint32_t(4)); }); });
return undefined;
}
// maybe 159067
Value w18534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109015 = c[0]; Value pri_109016 = c[1]; Value g_109017 = c[2]; Value o_109018 = c[3]; 
if (({ Value t260261 = ({ const Value t260258 = self; invoke(t260258, NM(1383), SITE(169413), nullptr, uint32_t(0)); }); less(t260261, Value((1.0 - ({ double t260260 = (1.0 - num(({ const Value t260259[] = {p_109015, Value(0.0), Value(0.98)}; call(G.lim2_5316, undefined, t260259, uint32_t(3)); }))); Jpow(t260260, (2.0 * num(get(self, NM(3977), SITE(169414))))); }))), 0); })) {
return ({ const Value t260262 = self; ({ const Value t260263[] = {pri_109016, g_109017, o_109018}; invoke(t260262, NM(1103), SITE(169415), t260263, uint32_t(3)); }); });
}
return undefined;
}
// function 159558
Value w18654(const Call& c) { Globals& G = *now_; (void)c;     Value e_109290 = c[0]; 
return Value((({ double t261459 = ({ Value t261456 = ({ const Value t261454[] = {e_109290, TX(14447), TX(12805), TX(2561), TX(14445)}; call(G.at16_5324, undefined, t261454, uint32_t(5)); }); (num(t261456) * num(({ Value t261455 = get(e_109290, NM(607), SITE(170380)); add(t261455, Value((0.5 * num(get(e_109290, NM(426), SITE(170381)))))); }))); }); (t261459 * num(({ const Value t261457 = e_109290; ({ const Value t261458[] = {Value(75.0), Value(262.0)}; invoke(t261457, NM(678), SITE(170382), t261458, uint32_t(2)); }); }))); }) * 0.8));
}
// run6 159710
Value w18798(const Call& c) { (void)c;     Value a2_109436 = c[0]; Value b_109437 = c[1]; 
return Value(function(w18799, "", 1, {a2_109436, b_109437}, 2));
}
// function 159832
Value w18861(const Call& c) { (void)c;     Value e_109505 = c[0]; 
return Value(({ double t262775 = ({ double t262773 = (equal(get(e_109505, NM(104), SITE(171002)), TX(47)) ? (1.6 * double(equal(get(e_109505, NM(650), SITE(171001)), TX(492)))) : 1.0); (t262773 * num(({ const Value t262771 = e_109505; ({ const Value t262772[] = {Value(1800.0)}; invoke(t262771, NM(450), SITE(171003), t262772, uint32_t(1)); }); }))); }); (t262775 * ({ double t262774 = (num(get(e_109505, NM(4061), SITE(171004))) * 1.8); (t262774 + (0.22 * num(get(e_109505, NM(576), SITE(171005))))); })); }));
}
// function 159867
Value w18893(const Call& c) { (void)c;     Value e_109537 = c[0]; 
return Value(({ Value t262983 = ({ const Value t262979 = e_109537; ({ const Value t262980[] = {TX(2100)}; invoke(t262979, NM(81), SITE(171113), t262980, uint32_t(1)); }); }); (num(t262983) * num(({ Value t262982 = ({ Value t262981 = get(e_109537, NM(426), SITE(171114)); add(t262981, get(e_109537, NM(607), SITE(171115))); }); add(t262982, Value((0.5 * num(get(e_109537, NM(576), SITE(171116)))))); }))); }));
}
// join 160179
Value w18997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109709 = c[0]; Value t263918 = c[1]; if (t263918.undef()) t263918 = null; Value wait_109710 = t263918; 
Value V5_109711 = element(G.VOX_5350, v_109709); Value m3_109712 = element(V5_109711, 7.0); const Value t263919 = listOf(element(V5_109711, 2.0)); Value a2_109713 = element(t263919, 0.0); Value b_109714 = element(t263919, 1.0); Value spot7_109715 = ({ const Value t263924 = get(m3_109712, NM(1044), SITE(171784)); !truthy(t263924) ? t263924 : ({ Value t263921; t263921 = element(({ const Value t263922 = get(self, NM(721), SITE(171785)); if (t263922.none()) goto L263920; ({ const Value t263923[] = {Value(function(w18998, "", 1, {m3_109712, b_109714, self}, 2))}; invoke(t263922, NM(70), SITE(171786), t263923, uint32_t(1)); }); }), 0.0); L263920: t263921; }); }); Value home2_109716 = ({ const Value t263927 = get(m3_109712, NM(715), SITE(171787)); !truthy(t263927) ? t263927 : ({ const Value t263925 = get(self, NM(479), SITE(171788)); ({ const Value t263926[] = {Value(function(w18999, "", 1, {b_109714, self}, 2))}; invoke(t263925, NM(70), SITE(171789), t263926, uint32_t(1)); }); }); }); Value at19_109717 = (truthy(({ Value t263931; t263931 = ({ const Value t263932 = home2_109716; if (t263932.none()) goto L263930; lengthOf(t263932, SITE(171792)); }); L263930: t263931; })) ? element(home2_109716, double(i32(({ Value t263929 = ({ const Value t263928 = self; invoke(t263928, NM(1383), SITE(171790), nullptr, uint32_t(0)); }); (num(t263929) * num(lengthOf(home2_109716, SITE(171791)))); })) | i32(0.0))) : null); Value all6_109718 = ({ const Value t263933 = self; ({ const Value t263934[] = {v_109709}; invoke(t263933, NM(3102), SITE(171793), t263934, uint32_t(1)); }); }); Value who3_109719 = (truthy(get(m3_109712, NM(425), SITE(171797))) ? ({ const Value t263939 = ({ Arr* t263935 = array(1); spread(t263935, ({ const Value t263936[] = {({ const Value t263937 = all6_109718; ({ const Value t263938[] = {Value(function(w19000, "", 1, {}, 2))}; invoke(t263937, NM(16), SITE(171794), t263938, uint32_t(1)); }); })}; construct(global(NM(306), SITE(171795)), t263936, uint32_t(1)); })); Value{t263935}; }); ({ const Value t263940[] = {Value(function(w19001, "", 1, {self}, 2))}; invoke(t263939, NM(70), SITE(171796), t263940, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_109712, NM(2133), SITE(171798)))) {
(void)({ const Value t263943 = ({ Value t263942 = add(get(self, NM(174), SITE(171799)), Value(150.0)); add(t263942, Value((150.0 * num(({ const Value t263941 = self; invoke(t263941, NM(1383), SITE(171800), nullptr, uint32_t(0)); }))))); }); set(self, NM(4068), t263943, SITE(171801)); t263943; });
}
Value z_109720 = undefined; Value x_109721 = undefined; double vx_109722 = 0.0;
if (truthy(spot7_109715)) {
{
(void)(z_109720 = Value(({ double t263944 = (num(a2_109713) * 0.6); Jmax(t263944, num(get(spot7_109715, NM(493), SITE(171802)))); })));
(void)(x_109721 = get(spot7_109715, NM(103), SITE(171803)));
}
} else {
if (truthy(at19_109717)) {
{
(void)(z_109720 = Value(({ double t263947 = (num(a2_109713) * 0.6); Jmax(t263947, num(({ Value t263946 = get(at19_109717, NM(493), SITE(171804)); add(t263946, Value((120.0 * (num(({ const Value t263945 = self; invoke(t263945, NM(1383), SITE(171805), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_109721 = ({ Value t263949 = get(at19_109717, NM(103), SITE(171806)); add(t263949, Value((340.0 * (num(({ const Value t263948 = self; invoke(t263948, NM(1383), SITE(171807), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_109720 = Value((num(a2_109713) * ({ double t263951 = (num(b_109714) / num(a2_109713)); Jpow(t263951, num(({ const Value t263950 = self; invoke(t263950, NM(1383), SITE(171808), nullptr, uint32_t(0)); }))); }))));
(void)(x_109721 = ({ Value t263958 = ({ Value t263954 = get(self, NM(1911), SITE(171809)); add(t263954, Value(({ Value t263953 = z_109720; (num(t263953) * ((2.2 * num(({ const Value t263952 = self; invoke(t263952, NM(1383), SITE(171810), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t263958, Value(({ double t263957 = Jmin(400.0, (num(({ const Value t263955 = get(get(self, NM(549), SITE(171811)), NM(1991), SITE(171812)); truthy(t263955) ? t263955 : Value(0.0); })) * 8.0)); (t263957 * num(({ const Value t263956 = self; invoke(t263956, NM(1383), SITE(171813), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_109712, NM(1146), SITE(171814)))) {
{
(void)(vx_109722 = ({ Value t263962 = ({ const Value t263959 = self; ({ const Value t263960[] = {get(m3_109712, NM(1146), SITE(171815))}; invoke(t263959, NM(1492), SITE(171816), t263960, uint32_t(1)); }); }); (num(t263962) * (less(({ const Value t263961 = self; invoke(t263961, NM(1383), SITE(171817), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_109721 = Value(({ Value t263966 = get(self, NM(1911), SITE(171818)); (num(t263966) - ({ double t263965 = ({ double t263963 = Jsign(vx_109722); (t263963 * num(z_109720)); }); (t263965 * (1.1 + (0.5 * num(({ const Value t263964 = self; invoke(t263964, NM(1383), SITE(171819), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_109723 = ({ const Value t263967 = self; invoke(t263967, NM(1383), SITE(171820), nullptr, uint32_t(0)); }); Value t_109724 = get(self, NM(174), SITE(171821)); Value r4_109725 = made(SHAPE(2585), {v_109709, V5_109711, x_109721, z_109720, ({ const Value t263968 = get(m3_109712, NM(140), SITE(171822)); truthy(t263968) ? t263968 : Value(0.0); }), Value(vx_109722), Value((1.0 + ({ double t263970 = (equal(v_109709, TX(14486)) ? 0.1 : (truthy(({ const bool t263969 = equal(v_109709, TX(1492)); t263969 ? Value(t263969) : get(m3_109712, NM(425), SITE(171823)); })) ? 0.05 : 0.035)); (t263970 * ((2.0 * num(sd_109723)) - 1.0)); }))), (truthy(lengthOf(who3_109719, SITE(171826))) ? element(who3_109719, double(i32(({ Value t263972 = ({ const Value t263971 = self; invoke(t263971, NM(1383), SITE(171824), nullptr, uint32_t(0)); }); (num(t263972) * num(lengthOf(who3_109719, SITE(171825)))); })) | i32(0.0))) : null), Value(0.0), add(t_109724, Value((truthy(({ const Value t263974 = get(m3_109712, NM(1146), SITE(171828)); !truthy(t263974) ? t263974 : Value((std::fabs(vx_109722) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t263973 = self; invoke(t263973, NM(1383), SITE(171827), nullptr, uint32_t(0)); }))))))), add(t_109724, ({ const Value t263981 = wait_109710; !t263981.none() ? t263981 : Value(({ double t263980 = (less(lengthOf(get(self, NM(1015), SITE(171831)), SITE(171832)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t263975 = self; invoke(t263975, NM(1383), SITE(171829), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t263976 = self; invoke(t263976, NM(1383), SITE(171830), nullptr, uint32_t(0)); }))))); (t263980 + ({ Value t263979 = ({ const Value t263977 = get(m3_109712, NM(3896), SITE(171833)); truthy(t263977) ? t263977 : Value(0.0); }); (num(t263979) * (less(get(self, NM(780), SITE(171835)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t263978 = self; invoke(t263978, NM(1383), SITE(171834), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t263982 = get(m3_109712, NM(3896), SITE(171836)); !truthy(t263982) ? t263982 : Value(less(get(self, NM(3118), SITE(171837)), t_109724, 1)); }))) {
(void)({ const double t263986 = ({ Value t263985 = get(r4_109725, NM(113), SITE(171838)); Jmax(num(t263985), num(({ Value t263984 = get(self, NM(3118), SITE(171839)); add(t263984, Value((12.0 * num(({ const Value t263983 = self; invoke(t263983, NM(1383), SITE(171840), nullptr, uint32_t(0)); }))))); }))); }); set(r4_109725, NM(113), Value(t263986), SITE(171841)); t263986; });
}
(void)({ const Value t263987 = get(self, NM(1015), SITE(171842)); ({ const Value t263988[] = {r4_109725}; invoke(t263987, NM(2), SITE(171843), t263988, uint32_t(1)); }); });
(void)({ Value t263990; t263990 = ({ const Value t263991 = get(self, NM(171), SITE(171844)); const Value t263992 = get(t263991, NM(766), SITE(171845)); if (t263992.none()) goto L263989; ({ const Value t263993[] = {(truthy(get(r4_109725, NM(425), SITE(171847))) ? ({ const Value t263994 = all6_109718; ({ const Value t263995[] = {Value(function(w19003, "", 1, {r4_109725}, 2))}; invoke(t263994, NM(70), SITE(171846), t263995, uint32_t(1)); }); }) : all6_109718)}; call(t263992, t263991, t263993, uint32_t(1)); }); }); L263989: t263990; });
(void)({ Value t263997; t263997 = ({ const Value t263998 = self; const Value t263999 = get(t263998, NM(2089), SITE(171848)); if (t263999.none()) goto L263996; ({ const Value t264000[] = {made(SHAPE(2586), {t_109724, v_109709, Value(({ Value t264001 = x_109721; (num(t264001) - num(get(self, NM(1911), SITE(171849)))); })), z_109720})}; call(t263999, t263998, t264000, uint32_t(1)); }); }); L263996: t263997; });
return r4_109725;
}
// function 160222
Value w19006(const Call& c) { (void)c;   const Value r4_109732 = c.fn->held_()[0]; const Value m3_109735 = c.fn->held_()[1];  Value q2_109748 = c[0]; 
return Value((({ Value t264138 = get(q2_109748, NM(296), SITE(172000)); equal(t264138, get(r4_109732, NM(296), SITE(172001))); }) && !truthy(get(m3_109735, NM(4082), SITE(172002)))));
}
// function 160235
Value w19009(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_109740 = c.fn->held_()[0];  Value k2_109751 = c[0]; 
return listed({({ Value t264145 = ({ const Value t264143[] = {k2_109751}; call(old3_109740, undefined, t264143, uint32_t(1)); }); add(t264145, Value((20.0 * num(({ const Value t264144 = self; invoke(t264144, NM(1383), SITE(172007), nullptr, uint32_t(0)); }))))); }), k2_109751});
}
// function 160750
Value w19068(const Call& c) { (void)c;     Value v_110000 = c[0]; 
return Value((less(get(v_110000, NM(83), SITE(172785)), Value(10.0), 3) && less(get(v_110000, NM(83), SITE(172786)), Value(13.0), 2)));
}
// live 161191
Value w19124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t265652 = ({ const Value t265651 = self; invoke(t265651, NM(4027), SITE(173430), nullptr, uint32_t(0)); }); !truthy(t265652) ? t265652 : Value((equal(get(get(get(self, NM(140), SITE(173431)), NM(2205), SITE(173432)), NM(777), SITE(173433)), TX(14432)) || !!truthy(get(get(self, NM(140), SITE(173434)), NM(4118), SITE(173435))))); });
}
// D11 161218
Value f19128(Value s2_110188, Value c2_110175) { 
Value d_110189 = ({ const Value t265753 = c2_110175; ({ const Value t265754[] = {Value(0.4)}; invoke(t265753, NM(4038), SITE(173568), t265754, uint32_t(1)); }); });
(void)({ const Value t265755 = s2_110188; set(get(d_110189, NM(4039), SITE(173569)), NM(114), t265755, SITE(173570)); t265755; });
return d_110189;
}
// function 161477
Value w19142(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110303 = c[0]; 
return Value(({ Value t266117 = get(element(get(self, NM(4100), SITE(173923)), q2_110303), NM(104), SITE(173924)); equal(t266117, get(self, NM(104), SITE(173925))); }));
}
// function 161795
Value w19174(const Call& c) { (void)c;   const Value m3_110441 = c.fn->held_()[0];  Value k_110447 = c[0]; 
return element(m3_110441, k_110447);
}
// marta 162651
Value w19322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110887 = c[0]; 
const Value t267862 = get(self, NM(296), SITE(175476)); needObject(t267862); Value k_110888 = get(t267862, NM(152), SITE(175477)); Value X_110889 = get(t267862, NM(477), SITE(175478)); Value g_110890 = get(get(self, NM(296), SITE(175479)), NM(8), SITE(175480)); Value m3_110891 = get(self, NM(1778), SITE(175481)); bool home2_110892 = (!truthy(lengthOf(get(m3_110891, NM(806), SITE(175482)), SITE(175483))) && !truthy(get(m3_110891, NM(474), SITE(175484)))); Value a2_110893 = ({ const Value t267863[] = {get(m3_110891, NM(7), SITE(175485))}; call(X_110889, undefined, t267863, uint32_t(1)); }); double y_110894 = (num(g_110890) - (truthy(get(m3_110891, NM(1963), SITE(175486))) ? 0.0 : (0.03 * num(k_110888)))); bool pad3_110895 = (equal(get(m3_110891, NM(361), SITE(175487)), TX(31)) && home2_110892); bool on14_110896 = less(get(self, NM(4077), SITE(175488)), Value(0.0), 1);
(void)({ double t267864 = (0.3 * num(k_110888)); double t267865 = Jmax(2.0, (0.06 * num(k_110888))); f2028(x_110887, a2_110893, Value(y_110894), Value(t267864), Value(t267865), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t267868 = (num(k_110888) * 0.98); f931(x_110887, a2_110893, Value(y_110894), Value(t267868), ({ Obj* t267866 = object(8); t267866->put(NM(361), (pad3_110895 ? TX(500) : (equal(get(m3_110891, NM(361), SITE(175490)), TX(4215)) ? TX(925) : get(m3_110891, NM(361), SITE(175489))))); t267866->put(NM(370), (truthy(lengthOf(get(m3_110891, NM(806), SITE(175492)), SITE(175493))) ? ({ const Value t267867 = get(m3_110891, NM(370), SITE(175491)); truthy(t267867) ? t267867 : Value((-1.0)); }) : Value((-1.0)))); t267866->put(NM(502), get(self, NM(502), SITE(175494))); t267866->put(NM(174), get(self, NM(502), SITE(175495))); copyInto(t267866, G.MARTA_5410); t267866->put(NM(902), Value((on14_110896 ? 2.0 : 1.0))); copyInto(t267866, (truthy(get(m3_110891, NM(474), SITE(175497))) ? made(SHAPE(2671), {get(m3_110891, NM(681), SITE(175496))}) : Value(0.0))); copyInto(t267866, (truthy(get(m3_110891, NM(84), SITE(175502))) ? made(SHAPE(184), {get(m3_110891, NM(84), SITE(175498)), (equal(get(m3_110891, NM(84), SITE(175499)), TX(4620)) ? TX(877) : TX(824))}) : (pad3_110895 ? made(SHAPE(2672), {TX(4620), TX(877), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_110891, NM(361), SITE(175501)), TX(4215)) ? made(SHAPE(1157), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_110891, NM(361), SITE(175500)), TX(1072)) ? made(SHAPE(184), {TX(1074), TX(2780)}) : Value(0.0)))))); Value{t267866}; })); });
return undefined;
}
// R6 162875
double f19336(Box* s2_110944) { 
return (num((s2_110944->v = Value(Jmod((num(s2_110944->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 163221
Value w19358(const Call& c) { (void)c;   const Value x_111138 = c.fn->held_()[0]; const Value m3_111162 = c.fn->held_()[1]; const double y2_111163 = num(c.fn->held_()[2]); const Value k_111140 = c.fn->held_()[3]; const double shake_111147 = num(c.fn->held_()[4]);   
(void)({ const Value t268676 = x_111138; invoke(t268676, NM(119), SITE(176082), nullptr, uint32_t(0)); });
(void)({ const Value t268677 = x_111138; ({ const Value t268678[] = {m3_111162, Value((y2_111163 - (0.34 * num(k_111140))))}; invoke(t268677, NM(326), SITE(176083), t268678, uint32_t(2)); }); });
(void)({ const Value t268679 = x_111138; ({ const Value t268680[] = {add(m3_111162, Value(shake_111147)), Value((-9.0))}; invoke(t268679, NM(276), SITE(176084), t268680, uint32_t(2)); }); });
return undefined;
}
// function 163246
Value w19359(const Call& c) { (void)c;   const Value x_111138 = c.fn->held_()[0]; const double a3_111166 = num(c.fn->held_()[1]); const double d_111165 = num(c.fn->held_()[2]); const Value k_111140 = c.fn->held_()[3]; const double y2_111167 = num(c.fn->held_()[4]); const double shake_111147 = num(c.fn->held_()[5]); const Value g_111142 = c.fn->held_()[6];   
(void)({ const Value t268681 = x_111138; invoke(t268681, NM(119), SITE(176085), nullptr, uint32_t(0)); });
(void)({ const Value t268682 = x_111138; ({ const Value t268683[] = {Value((a3_111166 - ((0.16 * d_111165) * num(k_111140)))), Value(y2_111167)}; invoke(t268682, NM(326), SITE(176086), t268683, uint32_t(2)); }); });
(void)({ const Value t268684 = x_111138; ({ const Value t268685[] = {Value((a3_111166 - ((0.36 * d_111165) * num(k_111140)))), Value((y2_111167 + shake_111147)), Value((a3_111166 - ((0.36 * d_111165) * num(k_111140)))), Value((num(g_111142) - (0.02 * num(k_111140))))}; invoke(t268684, NM(327), SITE(176087), t268685, uint32_t(4)); }); });
return undefined;
}
// function 163692
Value w19390(const Call& c) { (void)c;     Value __111324 = c[0]; Value a2_111325 = c[1]; Value b_111326 = c[2]; Value c2_111327 = c[3]; 
return add(TX(1788), ({ const Value t269315 = ({ const Value t269313 = listed({a2_111325, b_111326, c2_111327}); ({ const Value t269314[] = {Value(function(w19391, "", 1, {}, 2))}; invoke(t269313, NM(16), SITE(176603), t269314, uint32_t(1)); }); }); ({ const Value t269316[] = {TX(2)}; invoke(t269315, NM(17), SITE(176604), t269316, uint32_t(1)); }); }));
}
// function 164246
Value w19474(const Call& c) { (void)c;   const Value f3_111819 = c.fn->held_()[0];  Value v_111822 = c[0]; Value i_111823 = c[1]; 
return Value(Jmin(250.0, (num(v_111822) * num(element(f3_111819, i_111823)))));
}
// function 166026
Value w19624(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value T6_112507 = c.fn->held_()[0];  Value st6_112508 = c[0]; 
Value r4_112509 = self; Value H7_112510 = get(get(self, NM(3843), SITE(179301)), NM(2529), SITE(179302));
if (truthy(({ Value t272206; t272206 = ({ const Value t272208 = ({ const Value t272207 = H7_112510; if (t272207.none()) goto L272205; get(t272207, NM(219), SITE(179303)); }); if (t272208.none()) goto L272205; get(t272208, NM(1558), SITE(179304)); }); L272205: t272206; }))) {
{
if ((std::fabs(({ Value t272209 = get(st6_112508, NM(103), SITE(179305)); (num(t272209) - num(get(T6_112507, NM(103), SITE(179306)))); })) > 400.0)) {
(void)({ const bool t272210 = true; set(r4_112509, NM(4187), Value(t272210), SITE(179307)); t272210; });
}
(void)({ const Value t272211 = get(self, NM(234), SITE(179308)); ({ const Value t272212[] = {H7_112510, st6_112508}; invoke(t272211, NM(681), SITE(179309), t272212, uint32_t(2)); }); });
(void)({ const Value t272213 = r4_112509; invoke(t272213, NM(716), SITE(179310), nullptr, uint32_t(0)); });
return T6_112507;
}
}
Value was_112511 = get(({ const Value t272214 = global(NM(50), SITE(179311)); ({ const Value t272215[] = {T6_112507}; invoke(t272214, NM(543), SITE(179312), t272215, uint32_t(1)); }); }), NM(681), SITE(179313));
if ((std::fabs(({ Value t272216 = get(st6_112508, NM(103), SITE(179314)); (num(t272216) - num(get(T6_112507, NM(103), SITE(179315)))); })) > 400.0)) {
(void)({ const bool t272217 = true; set(r4_112509, NM(4187), Value(t272217), SITE(179316)); t272217; });
}
(void)({ const Value t272218 = r4_112509; invoke(t272218, NM(716), SITE(179317), nullptr, uint32_t(0)); });
(void)({ const Value t272219 = was_112511; ({ const Value t272220[] = {T6_112507, st6_112508}; invoke(t272219, NM(516), SITE(179318), t272220, uint32_t(2)); }); });
if (!truthy(get(st6_112508, NM(442), SITE(179319)))) {
(void)({ const Value t272221 = r4_112509; invoke(t272221, NM(158), SITE(179320), nullptr, uint32_t(0)); });
}
return T6_112507;
}
// function 166467
Value w19656(const Call& c) { (void)c;     Value q2_112690 = c[0]; 
return Value(!truthy(get(q2_112690, NM(1072), SITE(180023))));
}
// function 166948
Value w19704(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_112814 = c[0]; 
(void)({ const Value t273553 = global(NM(2498), SITE(180684)); ({ const Value t273554[] = {TX(14085), get(e_112814, NM(2817), SITE(180685))}; invoke(t273553, NM(32), SITE(180686), t273554, uint32_t(2)); }); });
(void)({ const Value t273555 = null; set(self, NM(2954), t273555, SITE(180687)); t273555; });
(void)({ const Value t273556 = TX(14088); set(self, NM(2592), t273556, SITE(180688)); t273556; });
return undefined;
}
// horn 167051
Value w19718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_112848 = c[0]; 
if (truthy(({ const Value t273657 = ({ const Value t273656 = on14_112848; !truthy(t273656) ? t273656 : Value(!truthy(get(self, NM(2632), SITE(180804)))); }); !truthy(t273657) ? t273657 : get(self, NM(500), SITE(180805)); }))) {
(void)({ Value t273658 = get(self, NM(500), SITE(180806)); f2257(t273658, (truthy(get(self, NM(65), SITE(180807))) ? 1.0 : 0.0)); });
}
(void)({ const bool t273659 = !!truthy(on14_112848); set(self, NM(2632), Value(t273659), SITE(180808)); t273659; });
return undefined;
}
// function 167851
Value w19790(const Call& c) { (void)c;   const double tight2_113281 = num(c.fn->held_()[0]);  Value a2_113286 = c[0]; Value q2_113287 = c[1]; 
return add(a2_113286, Value(f19788(q2_113287, tight2_113281)));
}
// function 169093
Value w19927(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit3_113835 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_113839 = c[0]; Value i_113840 = c[1]; 
if ((!truthy(hit3_113835->v) && (std::fabs((num(v_113839) - num(element(get(get(self, NM(481), SITE(184185)), NM(60), SITE(184186)), i_113840)))) > 0.6))) {
(void)(hit3_113835->v = ({ Value t276812 = add(TX(72), i_113840); add(t276812, (less(v_113839, element(get(get(self, NM(481), SITE(184187)), NM(60), SITE(184188)), i_113840), 1) ? TX(2973) : TX(114))); }));
}
return undefined;
}
// step 169976
Value w19981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_114124 = c[0]; Value H7_114125 = c[1]; Value front7_114126 = c[2]; Value back6_114127 = c[3]; 
if (truthy(get(self, NM(3991), SITE(185106)))) {
return ({ const Value t277728[] = {dt_114124, H7_114125, front7_114126, back6_114127}; call(superGet(HOMECLASS, NM(681), false, self), self, t277728, uint32_t(4)); });
}
(void)({ const Value t277729 = self; const Value t277731 = get(t277729, NM(502), SITE(185107)); const Value t277732 = add(t277731, dt_114124); set(t277729, NM(502), t277732, SITE(185108)); t277732; });
Value l_114128 = get(self, NM(117), SITE(185109));
{ double i_114129 = (num(lengthOf(l_114128, SITE(185110))) - 1.0);
for (; (i_114129 >= 0.0); (i_114129 = (i_114129 - 1.0))) {
if (truthy(({ const bool t277735 = (({ Value t277734 = get(self, NM(502), SITE(185111)); (num(t277734) - num(get(element(l_114128, i_114129), NM(446), SITE(185112)))); }) > 1.5); !t277735 ? Value(t277735) : get(get(H7_114125, NM(2597), SITE(185113)), NM(450), SITE(185114)); }))) {
{
(void)({ const Value t277736 = get(self, NM(1625), SITE(185115)); ({ const Value t277737[] = {get(element(l_114128, i_114129), NM(1283), SITE(185116))}; invoke(t277736, NM(115), SITE(185117), t277737, uint32_t(1)); }); });
(void)({ const Value t277738 = l_114128; ({ const Value t277739[] = {Value(i_114129), Value(1.0)}; invoke(t277738, NM(526), SITE(185118), t277739, uint32_t(2)); }); });
}
}
} }
for (Walk t277740(l_114128); t277740.next();) { Value o_114130 = t277740.now();
{
if (less(get(get(o_114130, NM(127), SITE(185119)), NM(1236), SITE(185120)), Value(99.0), 0)) {
(void)f5529(o_114130, dt_114124);
}
(void)({ const Value t277741 = get(o_114130, NM(8), SITE(185121)); set(o_114130, NM(428), t277741, SITE(185122)); t277741; });
(void)({ const double t277743 = ({ Value t277742 = get(o_114130, NM(8), SITE(185123)); (num(t277742) / G.LANE_288); }); set(o_114130, NM(81), Value(t277743), SITE(185124)); t277743; });
(void)({ const double t277745 = ({ Value t277744 = get(o_114130, NM(850), SITE(185125)); std::atan2(num(t277744), Jmax(5.0, num(get(o_114130, NM(296), SITE(185126))))); }); set(o_114130, NM(847), Value(t277745), SITE(185127)); t277745; });
(void)({ const double t277747 = Jmax(0.0, Jround(({ Value t277746 = get(o_114130, NM(8), SITE(185128)); (num(t277746) / G.LANE_288); }))); set(o_114130, NM(776), Value(t277747), SITE(185129)); t277747; });
}
}
return undefined;
}
// lines 171306
Value w20107(const Call& c) { (void)c;     Value x_114395 = c[0]; 
return listed({listed({TX(2), TX(15188)}), listed({TX(248), TX(3249)}), listed({TX(2), TX(15189)}), listed({TX(2), TX(15190)}), listed({TX(2), TX(15191)}), listed({TX(2), TX(15192)}), listed({TX(2), (truthy(get(get(x_114395, NM(116), SITE(186036)), NM(150), SITE(186037))) ? TX(15193) : TX(15194))})});
}
// tease 171352
Value w20120(const Call& c) { Globals& G = *now_; (void)c;     Value x_114406 = c[0]; 
return glue({TX(15245), (truthy(({ const Value t278472[] = {x_114406}; call(G.signed_5665, undefined, t278472, uint32_t(1)); })) ? TX(15246) : TX(2))});
}
// ours2 172562
Value w20349(const Call& c) { Globals& G = *now_; (void)c;     Value i_114660 = c[0]; Value lent2_114661 = c[1]; 
return ({ const Value t278682 = ({ const bool t278680 = !truthy(lent2_114661); !t278680 ? Value(t278680) : ({ const Value t278679[] = {i_114660}; call(G.given_5725, undefined, t278679, uint32_t(1)); }); }); truthy(t278682) ? t278682 : ({ const Value t278681[] = {i_114660}; call(G.carName_5724, undefined, t278681, uint32_t(1)); }); });
}
// ok 173388
Value w20511(const Call& c) { (void)c;     Value s2_114947 = c[0]; 
return ({ const Value t279219 = get(s2_114947, NM(1508), SITE(186755)); ({ const Value t279220[] = {Value(function(w20512, "", 1, {}, 2))}; invoke(t279219, NM(73), SITE(186756), t279220, uint32_t(1)); }); });
}
// ok 173413
Value w20586(const Call& c) { (void)c;      
return Value(true);
}
// gear 173826
Value w20637(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115138 = c[0]; Value k_115139 = c[1]; Value id_115140 = c[2]; 
(void)({ const Value t279836[] = {s2_115138}; call(G.free2_5895, undefined, t279836, uint32_t(1)); });
Value g_115141 = element(G.GEAR_5823, k_115139);
(void)({ const Value t279837[] = {s2_115138, get(g_115141, NM(743), SITE(187225))}; call(G.cash_5897, undefined, t279837, uint32_t(2)); });
if (equal(get(g_115141, NM(425), SITE(187226)), TX(3154))) {
{
(void)({ const Value t279838[] = {Value(!truthy(element(get(s2_115138, NM(38), SITE(187227)), k_115139))), TX(16080)}; call(G.need2_5894, undefined, t279838, uint32_t(2)); });
if (truthy(get(g_115141, NM(2173), SITE(187228)))) {
(void)({ const Value t279839[] = {s2_115138, get(g_115141, NM(2173), SITE(187229))}; call(G.evening_5896, undefined, t279839, uint32_t(2)); });
}
(void)({ const bool t279840 = true; put(get(s2_115138, NM(38), SITE(187230)), k_115139, Value(t279840)); t279840; });
}
} else {
{
Value c2_115142 = ({ const Value t279841[] = {s2_115138, id_115140}; call(G.own8_5822, undefined, t279841, uint32_t(2)); });
(void)({ const Value t279842[] = {({ const Value t279843 = c2_115142; !truthy(t279843) ? t279843 : Value(!truthy(element(get(c2_115142, NM(2059), SITE(187231)), k_115139))); }), TX(16081)}; call(G.need2_5894, undefined, t279842, uint32_t(2)); });
(void)({ const double t279844 = 1.0; put(get(c2_115142, NM(2059), SITE(187232)), k_115139, Value(t279844)); t279844; });
}
}
(void)f5763(s2_115138, Value((-num(get(g_115141, NM(743), SITE(187233))))), TX(16082));
if (equal(k_115139, TX(3359))) {
(void)({ const Value t279845[] = {s2_115138, TX(16083), TX(3061)}; call(G.note_5784, undefined, t279845, uint32_t(3)); });
}
return undefined;
}
// paid 175486
Value w20771(const Call& c) { (void)c;     Value q2_115450 = c[0]; Value s2_115451 = c[1]; 
Value l_115452 = ({ const Value t280823 = ({ const Value t280821 = ({ const Value t280820 = get(q2_115450, NM(2233), SITE(188052)); truthy(t280820) ? t280820 : Value(array()); }); ({ const Value t280822[] = {global(NM(332), SITE(188053))}; invoke(t280821, NM(70), SITE(188054), t280822, uint32_t(1)); }); }); ({ const Value t280824[] = {Value(function(w20772, "", 1, {q2_115450, s2_115451}, 2))}; invoke(t280823, NM(16), SITE(188055), t280824, uint32_t(1)); }); });
return (less(lengthOf(l_115452, SITE(188058)), Value(1.0), 1) ? glue({element(l_115452, 0.0), TX(16281), ({ const Value t280827 = ({ const Value t280825 = l_115452; ({ const Value t280826[] = {Value(1.0)}; invoke(t280825, NM(74), SITE(188056), t280826, uint32_t(1)); }); }); ({ const Value t280828[] = {TX(2834)}; invoke(t280827, NM(17), SITE(188057), t280828, uint32_t(1)); }); }), TX(16282)}) : TX(2));
}
// way 175793
Value w20948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115786 = c[0]; const Value t282296 = c[1]; needObject(t282296); Value began_115787 = get(t282296, NM(3056), SITE(189570)); Value held6_115788 = get(t282296, NM(1567), SITE(189571)); Value done2_115789 = get(t282296, NM(1072), SITE(189572)); 
const Value t282297 = get(self, NM(3849), SITE(189573)); needObject(t282297); Value S44_115790 = get(t282297, NM(846), SITE(189574)); Value l_115791 = ({ const Value t282299 = ({ Value t282298 = G.LEVELS3_4795; element(t282298, get(run9_115786, NM(702), SITE(189575))); }); truthy(t282299) ? t282299 : element(G.LEVELS3_4795, 1.0); });
(void)({ const Value t282300 = self; ({ const Value t282301[] = {made(SHAPE(2906), {Value(true), made(SHAPE(1224), {get(run9_115786, NM(702), SITE(189576))}), get(run9_115786, NM(91), SITE(189577)), get(run9_115786, NM(1137), SITE(189578)), began_115787, held6_115788, done2_115789, Value(2.0), Value(84.0)})}; invoke(t282300, NM(137), SITE(189579), t282301, uint32_t(1)); }); });
(void)({ const Value t282302 = get(run9_115786, NM(702), SITE(189580)); set(S44_115790, NM(702), t282302, SITE(189581)); t282302; });
(void)({ const Value t282309 = ({ Obj* t282303 = object(7); copyInto(t282303, get(l_115791, NM(76), SITE(189582))); t282303->put(NM(63), get(get(S44_115790, NM(2537), SITE(189583)), NM(63), SITE(189584))); t282303->put(NM(189), get(get(S44_115790, NM(2537), SITE(189585)), NM(189), SITE(189586))); copyInto(t282303, ({ const Value t282304 = global(NM(50), SITE(189587)); ({ const Value t282305[] = {({ const Value t282306 = G.TASTE_4794; ({ const Value t282307[] = {Value(function(w20949, "", 1, {S44_115790}, 2))}; invoke(t282306, NM(16), SITE(189588), t282307, uint32_t(1)); }); })}; invoke(t282304, NM(1380), SITE(189589), t282305, uint32_t(1)); }); })); t282303->put(NM(476), ({ const Value t282308 = get(S44_115790, NM(2572), SITE(189590)); truthy(t282308) ? t282308 : get(get(l_115791, NM(76), SITE(189591)), NM(476), SITE(189592)); })); t282303->put(NM(2538), Value(2.0)); t282303->put(NM(2346), Value(1.0)); Value{t282303}; }); set(S44_115790, NM(2537), t282309, SITE(189593)); t282309; });
(void)({ const Value t282310 = TX(2); set(S44_115790, NM(1221), t282310, SITE(189594)); t282310; });
if (!truthy(({ const Value t282311 = get(self, NM(3849), SITE(189595)); ({ const Value t282312[] = {made(SHAPE(2907), {get(run9_115786, NM(80), SITE(189596)), get(run9_115786, NM(702), SITE(189597)), lengthOf(get(get(run9_115786, NM(1139), SITE(189598)), NM(2589), SITE(189599)), SITE(189600)), get(run9_115786, NM(1139), SITE(189601))})}; invoke(t282311, NM(2529), SITE(189602), t282312, uint32_t(1)); }); }))) {
{
(void)({ const bool t282313 = true; set(get(S44_115790, NM(680), SITE(189603)), NM(143), Value(t282313), SITE(189604)); t282313; });
(void)({ const Value t282314 = self; invoke(t282314, NM(40), SITE(189605), nullptr, uint32_t(0)); });
return Value(false);
}
}
(void)({ const bool t282315 = true; set(get(S44_115790, NM(680), SITE(189606)), NM(220), Value(t282315), SITE(189607)); t282315; });
(void)({ Value t282317 = get(S44_115790, NM(680), SITE(189610)); ({ const Value t282316 = get(get(run9_115786, NM(1139), SITE(189608)), NM(2589), SITE(189609)); set(t282317, NM(2589), t282316, SITE(189611)); t282316; }); });
return Value(true);
}
// tune 176024
Value w20978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_115879 = c[0]; 
Value r4_115880 = get(get(get(self, NM(3849), SITE(190051)), NM(846), SITE(190052)), NM(680), SITE(190053)); Value c2_115881 = get(r4_115880, NM(1137), SITE(190054)); Value s2_115882 = ({ const Value t282678 = get(c2_115881, NM(76), SITE(190055)); truthy(t282678) ? t282678 : Value(object()); }); Value x_115883 = get(c2_115881, NM(2346), SITE(190056));
return ({ Obj* t282679 = object(7); copyInto(t282679, fresh5_115879); t282679->put(NM(2054), ({ const Value t282680 = get(s2_115882, NM(2054), SITE(190057)); !t282680.none() ? t282680 : Value(1.0); })); t282679->put(NM(2289), ({ const Value t282681 = get(s2_115882, NM(2289), SITE(190058)); !t282681.none() ? t282681 : Value(0.0); })); t282679->put(NM(2365), element(get(x_115883, NM(2365), SITE(190059)), 0.0)); t282679->put(NM(979), get(c2_115881, NM(979), SITE(190060))); t282679->put(NM(62), get(c2_115881, NM(62), SITE(190061))); copyInto(t282679, (truthy(({ const Value t282684 = get(r4_115880, NM(695), SITE(190063)); !truthy(t282684) ? t282684 : Value(!truthy(get(r4_115880, NM(2179), SITE(190064)))); })) ? made(SHAPE(2745), {({ const Value t282682 = self; ({ const Value t282683[] = {r4_115880}; invoke(t282682, NM(710), SITE(190062), t282683, uint32_t(1)); }); })}) : Value(object()))); Value{t282679}; });
}
// function 177229
Value w21106(const Call& c) { (void)c;     Value c2_116210 = c[0]; 
if (truthy(get(get(c2_116210, NM(103), SITE(191005)), NM(4358), SITE(191006)))) {
return undefined;
}
double g_116211 = ({ Value t283529 = get(get(c2_116210, NM(789), SITE(191007)), NM(8), SITE(191008)); (num(t283529) - (0.13 * num(get(get(c2_116210, NM(789), SITE(191009)), NM(152), SITE(191010))))); }); Value a2_116212 = add(get(get(get(get(c2_116210, NM(876), SITE(191011)), NM(81), SITE(191012)), NM(875), SITE(191013)), NM(7), SITE(191014)), Value(0.1)); double L5_116213 = Jmax(1.2, (num(add(get(get(c2_116210, NM(876), SITE(191015)), NM(61), SITE(191016)), Value(0.2))) - num(a2_116212))); double v_116214 = 0.22; double T22_116215 = (((2.0 * L5_116213) / v_116214) + 6.0); double u_116216 = Jmod(num(get(c2_116210, NM(174), SITE(191017))), T22_116215); double d1_116217 = (L5_116213 / v_116214); double dir_116218 = ((u_116216 < (d1_116217 + 3.0)) ? 1.0 : (-1.0)); Value X_116219 = ((u_116216 < d1_116217) ? add(a2_116212, Value((u_116216 * v_116214))) : ((u_116216 < (d1_116217 + 3.0)) ? add(a2_116212, Value(L5_116213)) : ((u_116216 < ((2.0 * d1_116217) + 3.0)) ? Value((num(add(a2_116212, Value(L5_116213))) - (((u_116216 - d1_116217) - 3.0) * v_116214))) : a2_116212)));
(void)({ const Value t283530 = get(c2_116210, NM(124), SITE(191018)); ({ const Value t283531[] = {({ const Value t283532 = c2_116210; ({ const Value t283533[] = {X_116219}; invoke(t283532, NM(477), SITE(191019), t283533, uint32_t(1)); }); }), Value(g_116211), Value(function(w21107, "", 1, {c2_116210, Value(dir_116218)}, 2))}; invoke(t283530, NM(81), SITE(191020), t283531, uint32_t(3)); }); });
(void)({ const Value t283534 = X_116219; set(get(c2_116210, NM(103), SITE(191021)), NM(4359), t283534, SITE(191022)); t283534; });
return undefined;
}
// function 178190
Value w21245(const Call& c) { Globals& G = *now_; (void)c;   const double a2_116499 = num(c.fn->held_()[0]); const double R6_116500 = num(c.fn->held_()[1]);  Value p_116502 = c[0]; 
(void)({ const Value t284245 = p_116502; ({ const Value t284246[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4289)}; invoke(t284245, NM(61), SITE(191504), t284246, uint32_t(5)); }); });
Value l_116504 = ({ const Value t284247 = listed({Value(0.0), Value(M_PI)}); ({ const Value t284248[] = {Value(function(w21247, "", 2, {Value(a2_116499)}, 2))}; invoke(t284247, NM(78), SITE(191505), t284248, uint32_t(1)); }); });
(void)f21246(element(l_116504, 0.0), a2_116499, R6_116500, p_116502);
(void)({ const Value t284249 = p_116502; ({ const Value t284250[] = {Value(0.0), Value(0.0), Value(0.075), TX(16909)}; invoke(t284249, NM(171), SITE(191506), t284250, uint32_t(4)); }); });
(void)({ const Value t284251 = p_116502; ({ const Value t284252[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_6067}; invoke(t284251, NM(171), SITE(191507), t284252, uint32_t(4)); }); });
(void)f21246(element(l_116504, 1.0), a2_116499, R6_116500, p_116502);
return undefined;
}
// function 178354
Value w21270(const Call& c) { (void)c;     const Value t284435 = listOf(c[0]); Value t_116594 = element(t284435, 0.0); Value w_116595 = element(t284435, 1.0); Value q2_116596 = element(t284435, 2.0); 
return listed({t_116594, (equal(w_116595, TX(3160)) ? TX(3159) : (equal(w_116595, TX(1399)) ? TX(3636) : w_116595)), q2_116596});
}
// function 179797
Value w21476(const Call& c) { (void)c;     Value c2_116997 = c[0]; 
return ({ const Value t285584 = c2_116997; ({ const Value t285585[] = {TX(77), Value(function(w21477, "", 1, {c2_116997}, 2))}; invoke(t285584, NM(2432), SITE(192494), t285585, uint32_t(2)); }); });
}
// talk 179962
Value w21499(const Call& c) { (void)c;     Value a2_117049 = c[0]; 
return ({ Obj* t285734 = object(3); copyInto(t285734, a2_117049); t285734->put(NM(210), ({ const Value t285737 = ({ const Value t285735 = get(a2_117049, NM(210), SITE(192656)); ({ const Value t285736[] = {Value(function(w21500, "", 1, {}, 2))}; invoke(t285735, NM(70), SITE(192657), t285736, uint32_t(1)); }); }); ({ const Value t285738[] = {Value(function(w21501, "", 1, {}, 2))}; invoke(t285737, NM(16), SITE(192658), t285738, uint32_t(1)); }); })); t285734->put(NM(81), Value(function(w21502, "at", 1, {a2_117049}, 2))); Value{t285734}; });
}
// function 180352
Value w21578(const Call& c) { (void)c;     Value p4_117237 = c[0]; 
(void)({ const Value t286358 = p4_117237; ({ const Value t286359[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(17151)}; invoke(t286358, NM(61), SITE(193027), t286359, uint32_t(5)); }); });
for (Walk t286360(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t286360.next();) { const Value t286361 = listOf(t286360.now()); Value a2_117238 = element(t286361, 0.0); Value b_117239 = element(t286361, 1.0);
(void)({ const Value t286362 = p4_117237; ({ const Value t286363[] = {a2_117238, b_117239, Value(0.018), TX(1864)}; invoke(t286362, NM(171), SITE(193028), t286363, uint32_t(4)); }); });
}
(void)({ const Value t286364 = p4_117237; ({ const Value t286365[] = {TX(4750), Value(0.0), Value(0.12), Value(0.04), TX(1913)}; invoke(t286364, NM(174), SITE(193029), t286365, uint32_t(5)); }); });
return undefined;
}
// function 180426
Value w21591(const Call& c) { (void)c;     Value c2_117264 = c[0]; 
const Value t286430 = c2_117264; needObject(t286430); Value P15_117265 = get(t286430, NM(876), SITE(193073)); Value V5_117266 = get(t286430, NM(789), SITE(193074)); Value t_117267 = get(t286430, NM(174), SITE(193075)); double u_117268 = Jmod((num(t_117267) * 0.5), 7.0);
if (!equal(get(get(get(c2_117264, NM(636), SITE(193076)), NM(806), SITE(193077)), NM(2146), SITE(193078)), TX(766))) {
return undefined;
}
Value a2_117269 = add(add(get(P15_117265, NM(186), SITE(193079)), Value(1.2)), Value(((u_117268 < 2.0) ? 0.0 : ((u_117268 < 3.0) ? ((u_117268 - 2.0) * 0.5) : ((u_117268 < 5.5) ? 0.5 : (0.5 - (((u_117268 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t286431 = get(c2_117264, NM(124), SITE(193080)); ({ const Value t286432[] = {({ const Value t286433 = c2_117264; ({ const Value t286434[] = {a2_117269}; invoke(t286433, NM(477), SITE(193081), t286434, uint32_t(1)); }); }), Value(({ Value t286435 = get(V5_117266, NM(481), SITE(193082)); (num(t286435) - (0.84 * num(get(V5_117266, NM(152), SITE(193083))))); })), Value(function(w21592, "", 1, {Value(u_117268)}, 2))}; invoke(t286431, NM(81), SITE(193084), t286432, uint32_t(3)); }); });
return undefined;
}
// function 180569
Value w21612(const Call& c) { (void)c;     Value c2_117345 = c[0]; 
{ double n3_117346 = 0.0;
for (; (n3_117346 < 4.0); (n3_117346 = (n3_117346 + 1.0))) {
{
double a2_117347 = (num(({ Value t286633 = get(get(c2_117345, NM(876), SITE(193208)), NM(12), SITE(193209)); add(t286633, Value(({ double t286632 = ({ double t286630 = (num(get(c2_117345, NM(174), SITE(193210))) * 0.12); (t286630 + (n3_117346 * 2.3)); }); Jmod(t286632, (({ Value t286631 = get(get(c2_117345, NM(876), SITE(193211)), NM(595), SITE(193212)); (num(t286631) - num(get(get(c2_117345, NM(876), SITE(193213)), NM(12), SITE(193214)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t286634 = get(c2_117345, NM(124), SITE(193215)); ({ const Value t286635[] = {({ const Value t286636 = c2_117345; ({ const Value t286637[] = {Value(a2_117347)}; invoke(t286636, NM(477), SITE(193216), t286637, uint32_t(1)); }); }), Value(({ Value t286638 = get(get(c2_117345, NM(789), SITE(193217)), NM(8), SITE(193218)); (num(t286638) - (0.25 * num(get(get(c2_117345, NM(789), SITE(193219)), NM(152), SITE(193220))))); })), Value(function(w21613, "", 1, {}, 2))}; invoke(t286634, NM(81), SITE(193221), t286635, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 180617
Value w21619(const Call& c) { (void)c;   const Value what_117370 = c.fn->held_()[0];  Value p3_117376 = c[0]; 
return ({ const Value t286732[] = {p3_117376}; call(what_117370, undefined, t286732, uint32_t(1)); });
}
// play 180672
Value w21645(const Call& c) { (void)c;   const Value d_117439 = c.fn->held_()[0];  Value c2_117441 = c[0]; 
return f6389(c2_117441, d_117439);
}
// function 182183
Value w21733(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117662 = c[0]; 
const Value t287180 = c2_117662; needObject(t287180); Value P15_117663 = get(t287180, NM(876), SITE(193530)); double way4_117664 = Jmod(num(get(c2_117662, NM(126), SITE(193531))), 3.0); Value w_117665 = ({ const Value t287181[] = {TX(3158), get(P15_117663, NM(715), SITE(193532))}; construct(G.Way2_6034, t287181, uint32_t(2)); });
(void)({ const Value t287184 = ({ const Value t287182 = w_117665; ({ const Value t287183[] = {Value(1.0)}; invoke(t287182, NM(169), SITE(193533), t287183, uint32_t(1)); }); }); ({ const Value t287185[] = {TX(1442), Value(2.2)}; invoke(t287184, NM(1131), SITE(193534), t287185, uint32_t(2)); }); });
Value t1_117666 = get(w_117665, NM(174), SITE(193535));
(void)({ const Value t287188 = ({ const Value t287186 = w_117665; ({ const Value t287187[] = {Value((-1.0))}; invoke(t287186, NM(169), SITE(193536), t287187, uint32_t(1)); }); }); ({ const Value t287189[] = {TX(1209), Value(1.6)}; invoke(t287188, NM(1131), SITE(193537), t287189, uint32_t(2)); }); });
(void)({ const Value t287190 = w_117665; ({ const Value t287191[] = {TX(925), Value(1.6)}; invoke(t287190, NM(1131), SITE(193538), t287191, uint32_t(2)); }); });
if ((way4_117664 == 0.0)) {
{
(void)({ const Value t287194 = ({ const Value t287192 = w_117665; ({ const Value t287193[] = {Value(1.0)}; invoke(t287192, NM(169), SITE(193539), t287193, uint32_t(1)); }); }); ({ const Value t287195[] = {TX(1442), Value(2.2)}; invoke(t287194, NM(1131), SITE(193540), t287195, uint32_t(2)); }); });
}
} else {
if ((way4_117664 == 1.0)) {
{
(void)({ const Value t287200 = ({ const Value t287198 = ({ const Value t287196 = w_117665; ({ const Value t287197[] = {add(get(P15_117663, NM(61), SITE(193541)), Value(0.52))}; invoke(t287196, NM(1127), SITE(193542), t287197, uint32_t(1)); }); }); ({ const Value t287199[] = {TX(117), Value(3.0)}; invoke(t287198, NM(1131), SITE(193543), t287199, uint32_t(2)); }); }); ({ const Value t287201[] = {get(P15_117663, NM(715), SITE(193544))}; invoke(t287200, NM(1127), SITE(193545), t287201, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t287206 = ({ const Value t287204 = ({ const Value t287202 = w_117665; ({ const Value t287203[] = {Value((num(get(P15_117663, NM(186), SITE(193546))) - 0.4))}; invoke(t287202, NM(1127), SITE(193547), t287203, uint32_t(1)); }); }); ({ const Value t287205[] = {TX(4391), Value(1.4), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.3), Value(0.3)})})})}; invoke(t287204, NM(1131), SITE(193548), t287205, uint32_t(3)); }); }); ({ const Value t287207[] = {get(P15_117663, NM(715), SITE(193549))}; invoke(t287206, NM(1127), SITE(193550), t287207, uint32_t(1)); }); });
}
}
}
(void)({ const Value t287210 = ({ const Value t287208 = w_117665; ({ const Value t287209[] = {TX(1261), Value(1.4)}; invoke(t287208, NM(1131), SITE(193551), t287209, uint32_t(2)); }); }); invoke(t287210, NM(101), SITE(193552), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117665, NM(174), SITE(193553)), listed({listed({Value(0.3), TX(3158), TX(4213)}), listed({((way4_117664 == 0.0) ? add(t1_117666, Value(3.6)) : ((way4_117664 == 1.0) ? ({ Value t287212 = add(t1_117666, Value(4.0)); add(t287212, Value((({ Value t287211 = add(get(P15_117663, NM(61), SITE(193554)), Value(0.52)); (num(t287211) - num(get(P15_117663, NM(715), SITE(193555)))); }) / 1.15))); }) : ({ Value t287214 = add(t1_117666, Value(3.4)); add(t287214, Value((({ double t287213 = (num(get(P15_117663, NM(186), SITE(193556))) - 0.4); (t287213 - num(get(P15_117663, NM(715), SITE(193557)))); }) / 1.15))); }))), TX(3158), element(listed({TX(17233), TX(17234), TX(17235)}), way4_117664)})}), Value(array()), Value(function(w21734, "at", 1, {w_117665, Value(way4_117664), t1_117666, P15_117663, c2_117662}, 0))});
}
// function 182226
Value w21746(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117699 = c[0]; 
return ({ const Value t287278[] = {p2_117699}; call(G.creeper_2420, undefined, t287278, uint32_t(1)); });
}
// function 182279
Value w21762(const Call& c) { (void)c;     Value p2_117744 = c[0]; 
return ({ const Value t287383 = p2_117744; ({ const Value t287384[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t287383, NM(239), SITE(193699), t287384, uint32_t(3)); }); });
}
// function 182295
Value w21769(const Call& c) { (void)c;     Value c2_117761 = c[0]; 
return get(get(c2_117761, NM(703), SITE(193746)), NM(1137), SITE(193747));
}
// function 182368
Value w21787(const Call& c) { (void)c;   const Value m3_117822 = c.fn->held_()[0]; const Value r4_117812 = c.fn->held_()[1]; const Value G22_117811 = c.fn->held_()[2]; const Value c2_117809 = c.fn->held_()[3];  Value p_117824 = c[0]; 
Value x_117825 = ({ Value t287599 = get(m3_117822, NM(7), SITE(193876)); add(t287599, Value(({ Value t287598 = ({ const Value t287597 = get(m3_117822, NM(370), SITE(193877)); truthy(t287597) ? t287597 : Value(1.0); }); (num(t287598) * num(add(r4_117812, Value(0.24)))); }))); });
(void)({ const Value t287600 = p_117824; ({ const Value t287601[] = {x_117825, Value(0.0), Value(function(w21788, "", 1, {}, 2))}; invoke(t287600, NM(664), SITE(193878), t287601, uint32_t(3)); }); });
(void)({ const Value t287602 = p_117824; ({ const Value t287603[] = {x_117825, r4_117812, Value(function(w21789, "", 1, {G22_117811, x_117825, r4_117812, c2_117809}, 2))}; invoke(t287602, NM(664), SITE(193879), t287603, uint32_t(3)); }); });
return undefined;
}
// function 182392
Value w21799(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117850 = c[0]; 
return ({ const Value t287660[] = {p3_117850, Value(0.17), TX(4068)}; call(G.spanner_2439, undefined, t287660, uint32_t(3)); });
}
// function 182528
Value w21848(const Call& c) { (void)c;      
return Value(1.0);
}
// function 182988
Value w21893(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_118070 = c.fn->held_()[0];  Value e_118071 = c[0]; 
(void)({ const Value t288303 = get(self, NM(280), SITE(194490)); ({ const Value t288304[] = {id_118070}; invoke(t288303, NM(115), SITE(194491), t288304, uint32_t(1)); }); });
(void)({ const Value t288306 = add(({ const Value t288305 = global(NM(768), SITE(194492)); invoke(t288305, NM(219), SITE(194493), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1683), t288306, SITE(194494)); t288306; });
(void)({ const Value t288307 = global(NM(2498), SITE(194495)); ({ const Value t288308[] = {TX(17279), e_118071}; invoke(t288307, NM(32), SITE(194496), t288308, uint32_t(2)); }); });
return undefined;
}
// smoke 183829
Value w22021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118481 = c[0]; Value V5_118482 = c[1]; Value q2_118483 = c[2]; 
Value k_118484 = get(V5_118482, NM(152), SITE(196031)); Value G22_118485 = get(self, NM(703), SITE(196032)); Value all6_118486 = ({ const Value t289845[] = {get(get(self, NM(806), SITE(196033)), NM(495), SITE(196034))}; call(G.pipesOf2_2498, undefined, t289845, uint32_t(1)); }); Value up6_118487 = ({ const Value t289846[] = {get(get(self, NM(806), SITE(196035)), NM(495), SITE(196036))}; call(G.stubs_2499, undefined, t289846, uint32_t(1)); });
{ double n3_118488 = 0.0;
for (; ({ double t289848 = n3_118488; (t289848 < (truthy(up6_118487) ? 18.0 : 9.0)); }); (n3_118488 = (n3_118488 + 1.0))) {
{
Value E2_118489 = (truthy(up6_118487) ? element(all6_118486, ({ double t289849 = n3_118488; Jmod(t289849, num(lengthOf(all6_118486, SITE(196037)))); })) : ({ Value t289851; t289851 = ({ const Value t289852 = all6_118486; if (t289852.none()) goto L289850; element(t289852, 0.0); }); L289850: t289851; })); Value ex_118490 = (truthy(E2_118489) ? get(E2_118489, NM(7), SITE(196038)) : get(G22_118485, NM(394), SITE(196039))); Value ey_118491 = (truthy(E2_118489) ? get(E2_118489, NM(8), SITE(196040)) : Value(0.3));
double f3_118492 = ({ double t289853 = (num(get(q2_118483, NM(174), SITE(196041))) * 0.55); (t289853 - ((truthy(up6_118487) ? double(i32(n3_118488) >> (u32(1.0) & 31)) : n3_118488) * 0.09)); });
if (((f3_118492 < 0.0) || (f3_118492 > 1.4))) {
continue;
}
(void)({ double t289858 = ({ Value t289856 = ({ const Value t289854 = V5_118482; ({ const Value t289855[] = {ex_118490}; invoke(t289854, NM(477), SITE(196042), t289855, uint32_t(1)); }); }); (num(t289856) - ((0.15 + (f3_118492 * 1.1)) * num(k_118484))); }); double t289859 = ({ Value t289857 = get(V5_118482, NM(8), SITE(196043)); (num(t289857) - (num(add(ey_118491, Value((f3_118492 * 0.55)))) * num(k_118484))); }); double t289860 = ((0.1 + (f3_118492 * 0.42)) * num(k_118484)); Value t289861 = listed({Value(190.0), Value(192.0), Value(190.0)}); f425(x_118481, Value(t289858), Value(t289859), t289860, t289861, Value((0.5 * (1.0 - (f3_118492 / 1.4)))), Value(n3_118488)); });
}
} }
return undefined;
}
// function 183956
Value w22054(const Call& c) { (void)c;   const Value c2_118547 = c.fn->held_()[0];  Value q2_118554 = c[0]; 
return Value(({ Value t290082 = get(q2_118554, NM(495), SITE(196245)); equal(t290082, get(c2_118547, NM(495), SITE(196246))); }));
}
// round 184374
Value w22127(const Call& c) { Globals& G = *now_; (void)c;     Value d_118743 = c[0]; 
return made(SHAPE(2964), {TX(17367), listed({({ const Value t290488[] = {d_118743, Value(function(w22128, "", 1, {d_118743}, 2))}; call(G.scene2_6350, undefined, t290488, uint32_t(2)); })})});
}
// sec6 184473
Value w22144(const Call& c) { (void)c;     Value v_118781 = c[0]; 
return ({ const Value t290537 = Value(num(v_118781)); ({ const Value t290538[] = {Value(3.0)}; invoke(t290537, NM(437), SITE(196654), t290538, uint32_t(1)); }); });
}
// tree5 184871
Value w22212(const Call& c) { (void)c;     Value p_118956 = c[0]; Value x_118957 = c[1]; Value y_118958 = c[2]; Value h4_118959 = c[3]; Value R6_118960 = c[4]; 
Box* arm3_118961 = box();
arm3_118961->v = Value(function(w22213, "arm3", 5, {p_118956, Value(reinterpret_cast<uint64_t>(arm3_118961), 0), R6_118960}, 2));
(void)({ const Value t291011[] = {x_118957, y_118958, Value((num(h4_118959) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_118959) * 0.032))}; call(arm3_118961->v, undefined, t291011, uint32_t(5)); });
return undefined;
}
// end 185226
Value w22252(const Call& c) { (void)c;     Value l_119184 = c[0]; 
return ({ Value t291495 = get(({ const Value t291491 = l_119184; ({ const Value t291492[] = {Value((-1.0))}; invoke(t291491, NM(81), SITE(197229), t291492, uint32_t(1)); }); }), NM(302), SITE(197230)); add(t291495, Value((num(lengthOf(get(({ const Value t291493 = l_119184; ({ const Value t291494[] = {Value((-1.0))}; invoke(t291493, NM(81), SITE(197231), t291494, uint32_t(1)); }); }), NM(1502), SITE(197232)), SITE(197233))) / 2.0))); });
}
// function 185310
Value w22271(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_119239 = c.fn->held_()[0];  Value v_119254 = c[0]; Value i_119255 = c[1]; 
return Value(double(i32(num(({ const Value t291703[] = {Value((num(v_119254) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_119255)))), v_119254, G22_119239}; call(G.mix31_6391, undefined, t291703, uint32_t(3)); }))) | i32(0.0)));
}
// function 186404
Value w22394(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_119799 = num(c.fn->held_()[0]); const double mouth2_119802 = num(c.fn->held_()[1]);  Value p2_119829 = c[0]; 
(void)({ const Value t293353 = p2_119829; ({ const Value t293354[] = {Value(0.002), Value((((h4_119799 / 2.0) - 0.026) + (0.012 * mouth2_119802))), Value(function(w22395, "", 1, {self}, 2)), Value(0.02)}; invoke(t293353, NM(664), SITE(198755), t293354, uint32_t(4)); }); });
return undefined;
}
// splash 187375
Value w22530(const Call& c) { (void)c;     Value p_120358 = c[0]; Value t_120359 = c[1]; Value w_120360 = c[2]; Value n3_120361 = c[3]; Value t294615 = c[4]; if (t294615.undef()) t294615 = Value(5.0); Value seed2_120362 = t294615; 
{ double i_120363 = 0.0;
for (; less(Value(i_120363), n3_120361, 0); (i_120363 = (i_120363 + 1.0))) {
{
const Value t294617 = listOf(f418(t_120359, Value(2.1), Value(i_120363), seed2_120362)); Value u_120364 = element(t294617, 0.0); Value r4_120365 = element(t294617, 1.0);
(void)({ const Value t294618 = p_120358; ({ const Value t294619[] = {Value((num(({ const Value t294620[] = {Value(1.0)}; call(r4_120365, undefined, t294620, uint32_t(1)); })) * num(w_120360))), Value(((-0.02) - (0.24 * num(({ const Value t294621[] = {Value(2.0)}; call(r4_120365, undefined, t294621, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_120364)))), Value((0.004 + (0.012 * num(u_120364)))), Value(0.0), glue({TX(17814), Value((0.42 * (1.0 - num(u_120364)))), TX(22)}), Value(0.006)}; invoke(t294618, NM(549), SITE(199633), t294619, uint32_t(7)); }); });
}
} }
return undefined;
}
// night10 187388
Value w22534(const Call& c) { (void)c;     Value p_120388 = c[0]; Value w_120389 = c[1]; Value h4_120390 = c[2]; Value a2_120391 = c[3]; Value b_120392 = c[4]; 
(void)({ const Value t294637 = p_120388; ({ const Value t294638[] = {Value((-0.1)), Value((-0.1)), add(w_120389, Value(0.2)), add(h4_120390, Value(0.2)), ({ const Value t294639 = p_120388; ({ const Value t294640[] = {Value(0.0), Value(0.0), Value(0.0), h4_120390, listed({Value(0.0), b_120392}), listed({Value(1.0), a2_120391})}; invoke(t294639, NM(127), SITE(199634), t294640, uint32_t(6)); }); }), Value(0.0)}; invoke(t294637, NM(61), SITE(199635), t294638, uint32_t(6)); }); });
return undefined;
}
// function 188416
Value w22696(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120867 = c.fn->held_()[0];  Value p2_120868 = c[0]; 
return ({ const Value t295985[] = {p2_120868, made(SHAPE(1033), {c2_120867})}; call(G.mug_2441, undefined, t295985, uint32_t(2)); });
}
// at19 188638
Value f22734(double sx_120958, Value f3_120959, Value p_120935, double X_120937, double Y_120938) { 
return ({ const Value t296291 = p_120935; ({ const Value t296292[] = {Value(X_120937), Value(Y_120938), f3_120959, Value(0.0), Value(sx_120958), Value(1.0)}; invoke(t296291, NM(664), SITE(200270), t296292, uint32_t(6)); }); });
}
// fence 189617
Value w22867(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121409 = c[0]; 
Value n3_121410 = ({ const Value t297376 = ({ Value t297374; t297374 = ({ const Value t297375 = get(q2_121409, NM(267), SITE(200870)); if (t297375.none()) goto L297373; get(t297375, NM(126), SITE(200871)); }); L297373: t297374; }); truthy(t297376) ? t297376 : Value(3.0); }); bool late3_121411 = less(n3_121410, Value(14.0), 3);
return ({ const Value t297377[] = {({ Obj* t297378 = object(3); t297378->put(NM(456), Value(!truthy(({ const Value t297383 = ({ Value t297380; t297380 = ({ const Value t297382 = ({ const Value t297381 = get(q2_121409, NM(267), SITE(200872)); if (t297381.none()) goto L297379; get(t297381, NM(116), SITE(200873)); }); if (t297382.none()) goto L297379; get(t297382, NM(100), SITE(200874)); }); L297379: t297380; }); !truthy(t297383) ? t297383 : Value(less(n3_121410, Value(10.0), 1)); })))); copyInto(t297378, (late3_121411 ? made(SHAPE(3136), {listed({TX(18249), TX(18250)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t297378->put(NM(1015), (less(n3_121410, Value(6.0), 0) ? Value(function(w22868, "", 2, {}, 2)) : Value(0.0))); Value{t297378}; })}; call(G.FENCE2_6611, undefined, t297377, uint32_t(1)); });
}
// function 189680
Value w22882(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121435 = c[0]; 
(void)({ const Value t297456 = p2_121435; ({ const Value t297457[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1840), G.INK22_6573, Value(0.03)}; invoke(t297456, NM(61), SITE(200902), t297457, uint32_t(7)); }); });
(void)({ const Value t297458 = p2_121435; ({ const Value t297459[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4785), G.INK22_6573, Value(0.03)}; invoke(t297458, NM(61), SITE(200903), t297459, uint32_t(7)); }); });
(void)({ const Value t297460 = p2_121435; ({ const Value t297461[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(18189), G.INK22_6573, Value(0.01)}; invoke(t297460, NM(61), SITE(200904), t297461, uint32_t(7)); }); });
(void)({ const Value t297462 = p2_121435; ({ const Value t297463[] = {TX(18270), Value(0.06), Value(1.13), Value(0.16), TX(17909), TX(11), Value(600.0)}; invoke(t297462, NM(174), SITE(200905), t297463, uint32_t(7)); }); });
{ double i_121436 = 0.0;
for (; (i_121436 < 4.0); (i_121436 = (i_121436 + 1.0))) {
(void)({ const Value t297465 = p2_121435; ({ const Value t297466[] = {Value(((-0.18) + (i_121436 * 0.14))), Value(0.82), Value(0.035), ({ Value t297467 = listed({TX(17415), TX(4541), TX(18125), TX(1864)}); element(t297467, i_121436); }), G.INK22_6573, Value(0.006)}; invoke(t297465, NM(171), SITE(200906), t297466, uint32_t(6)); }); });
} }
return undefined;
}
// garage 189764
Value w22896(const Call& c) { (void)c;     Value q2_121465 = c[0]; 
return made(SHAPE(1192), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(2108), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4496), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w22897, "back", 3, {}, 2)), Value(function(w22898, "live", 3, {}, 2)), Value(function(w22902, "over", 3, {}, 2))});
}
// dawn 190051
Value w22945(const Call& c) { (void)c;      
return f6787(0.0);
}
// paper 190479
Value w23020(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121813 = c[0]; 
return ({ const Value t298507[] = {Value(0.5), Value(0.0), Value(function(w23021, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_121813, NM(1128), SITE(201364)), TX(1679)) ? listed({listed({Value(0.3), TX(1139), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(1139), Value((-10.0)), Value(0.5)})})), Value(function(w23023, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298507, uint32_t(4)); });
}
// function 190528
Value w23029(const Call& c) { Globals& G = *now_; (void)c;     Value p_121846 = c[0]; Value w_121847 = c[1]; Value h4_121848 = c[2]; Value q3_121849 = c[3]; 
bool out10_121850 = less(({ Value t298600; t298600 = ({ const Value t298601 = get(q3_121849, NM(550), SITE(201406)); if (t298601.none()) goto L298599; get(t298601, NM(126), SITE(201407)); }); L298599: t298600; }), Value(20.0), 1);
(void)({ const Value t298602 = p_121846; ({ const Value t298603[] = {Value((-0.1)), Value((-0.1)), add(w_121847, Value(0.2)), add(h4_121848, Value(0.2)), TX(18466), Value(0.0)}; invoke(t298602, NM(61), SITE(201408), t298603, uint32_t(6)); }); });
(void)({ const Value t298604 = p_121846; ({ const Value t298605[] = {Value((-0.1)), Value((-0.1)), add(w_121847, Value(0.2)), Value((num(h4_121848) * 0.2)), ({ const Value t298606 = p_121846; ({ const Value t298607[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_121848) * 0.14)), listed({Value(0.0), TX(18467)}), listed({Value(1.0), TX(18468)})}; invoke(t298606, NM(127), SITE(201409), t298607, uint32_t(6)); }); }), Value(0.0)}; invoke(t298604, NM(61), SITE(201410), t298605, uint32_t(6)); }); });
(void)({ const Value t298608 = p_121846; ({ const Value t298609[] = {listed({listed({Value(0.06), Value((num(h4_121848) * 0.14))}), listed({Value(0.98), Value((num(h4_121848) * 0.14))}), listed({Value(0.98), Value((num(h4_121848) * 0.92))}), listed({Value(0.3), Value((num(h4_121848) * 0.92))})}), ({ const Value t298610 = p_121846; ({ const Value t298611[] = {Value(0.0), Value((num(h4_121848) * 0.14)), Value(0.6), h4_121848, listed({Value(0.0), TX(18469)}), listed({Value(0.6), TX(18470)}), listed({Value(1.0), TX(18471)})}; invoke(t298610, NM(127), SITE(201411), t298611, uint32_t(7)); }); }), G.INK22_6573, Value(0.008)}; invoke(t298608, NM(124), SITE(201412), t298609, uint32_t(4)); }); });
(void)({ const Value t298612 = p_121846; ({ const Value t298613[] = {listed({listed({Value(0.4), Value((num(h4_121848) * 0.16))}), listed({Value(0.55), Value((num(h4_121848) * 0.16))}), listed({Value(0.72), Value((num(h4_121848) * 0.9))}), listed({Value(0.57), Value((num(h4_121848) * 0.9))})}), TX(18472), Value(0.0)}; invoke(t298612, NM(124), SITE(201413), t298613, uint32_t(3)); }); });
(void)({ const Value t298614 = p_121846; ({ const Value t298615[] = {listed({listed({Value(0.0), Value((num(h4_121848) * 0.13))}), listed({Value(1.1), Value((num(h4_121848) * 0.13))}), listed({Value(1.1), Value((num(h4_121848) * 0.16))}), listed({Value(0.0), Value((num(h4_121848) * 0.16))})}), TX(5879), Value(0.0)}; invoke(t298614, NM(124), SITE(201414), t298615, uint32_t(3)); }); });
for (Walk t298616(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t298616.next();) { const Value t298617 = listOf(t298616.now()); Value d_121851 = element(t298617, 0.0); Value al_121852 = element(t298617, 1.0);
(void)({ const Value t298618 = p_121846; ({ const Value t298619[] = {TX(18174), add(Value(0.56), d_121851), add(Value(((num(h4_121848) * 0.5) - 0.06)), d_121851), Value(0.25), glue({TX(18473), al_121852, TX(22)}), TX(11), Value(500.0)}; invoke(t298618, NM(174), SITE(201415), t298619, uint32_t(7)); }); });
}
{ double i_121853 = 0.0;
for (; (i_121853 < 70.0); (i_121853 = (i_121853 + 1.0))) {
(void)({ const Value t298621 = p_121846; ({ const Value t298622[] = {Value((0.36 + (0.42 * num(({ const Value t298623[] = {Value(i_121853), Value(1.0)}; call(G.hash_268, undefined, t298623, uint32_t(2)); }))))), Value(({ double t298625 = ((num(h4_121848) * 0.5) - 0.08); (t298625 + (0.22 * num(({ const Value t298624[] = {Value(i_121853), Value(2.0)}; call(G.hash_268, undefined, t298624, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(18474), Value(0.0)}; invoke(t298621, NM(61), SITE(201416), t298622, uint32_t(6)); }); });
} }
{ double i_121854 = 0.0;
for (; (i_121854 < 14.0); (i_121854 = (i_121854 + 1.0))) {
(void)({ const Value t298627 = p_121846; ({ const Value t298628[] = {Value((0.38 + (0.36 * num(({ const Value t298629[] = {Value(i_121854), Value(7.0)}; call(G.hash_268, undefined, t298629, uint32_t(2)); }))))), Value(({ double t298631 = ((num(h4_121848) * 0.5) - 0.08); (t298631 - (0.08 * num(({ const Value t298630[] = {Value(i_121854), Value(8.0)}; call(G.hash_268, undefined, t298630, uint32_t(2)); })))); })), Value(0.0022), TX(18475), Value(0.0)}; invoke(t298627, NM(171), SITE(201417), t298628, uint32_t(5)); }); });
} }
if (out10_121850) {
{
(void)({ const Value t298632 = p_121846; ({ const Value t298633[] = {Value(0.72), Value((num(h4_121848) * 0.02)), Value(0.16), Value(0.05), TX(1864), G.INK22_6573, Value(0.02)}; invoke(t298632, NM(61), SITE(201418), t298633, uint32_t(7)); }); });
(void)({ const Value t298634 = p_121846; ({ const Value t298635[] = {Value(0.8), Value(((num(h4_121848) * 0.02) + 0.025)), Value(0.014), TX(5879)}; invoke(t298634, NM(171), SITE(201419), t298635, uint32_t(4)); }); });
}
}
return undefined;
}
// function 190833
Value w23097(const Call& c) { Globals& G = *now_; (void)c;   Box* i_122063 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_122064 = c[0]; 
(void)({ const Value t299120 = p2_122064; ({ const Value t299121[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t299122 = listed({TX(18196), TX(18388), TX(17422), TX(18541)}); element(t299122, i_122063->v); }), G.INK22_6573, Value(0.002), Value(0.0018)}; invoke(t299120, NM(61), SITE(201653), t299121, uint32_t(8)); }); });
if (!truthy(i_122063->v)) {
{
(void)({ const Value t299123 = p2_122064; ({ const Value t299124[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(18542), G.INK22_6573, Value(0.0018)}; invoke(t299123, NM(124), SITE(201654), t299124, uint32_t(4)); }); });
(void)({ const Value t299125 = p2_122064; ({ const Value t299126[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(18543), G.INK22_6573, Value(0.0), Value(0.0014)}; invoke(t299125, NM(61), SITE(201655), t299126, uint32_t(8)); }); });
(void)({ const Value t299127 = p2_122064; ({ const Value t299128[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(18196), Value(0.0)}; invoke(t299127, NM(124), SITE(201656), t299128, uint32_t(3)); }); });
(void)({ const Value t299129 = p2_122064; ({ const Value t299130[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(18544), Value(0.0018)}; invoke(t299129, NM(117), SITE(201657), t299130, uint32_t(3)); }); });
(void)({ const Value t299131[] = {p2_122064, TX(18545), Value((-0.07)), Value((-0.05)), Value(0.045), TX(18194)}; call(G.hand5_6617, undefined, t299131, uint32_t(6)); });
}
}
return undefined;
}
// twohold 190987
Value w23124(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122146 = c[0]; 
return ({ const Value t299346[] = {Value(2.1), Value(0.0), Value(function(w23125, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(18353), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w23127, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299346, uint32_t(4)); });
}
// function 191038
Value w23138(const Call& c) { Globals& G = *now_; (void)c;     Value p_122185 = c[0]; Value w_122186 = c[1]; Value h4_122187 = c[2]; 
(void)({ const Value t299423[] = {p_122185, w_122186, h4_122187, made(SHAPE(3205), {Value(0.46), listed({TX(18596), TX(18597)}), listed({TX(18598), TX(18599)}), TX(18600), TX(18601), listed({Value(0.8), Value(0.14)})})}; call(G.FAR15_6625, undefined, t299423, uint32_t(4)); });
(void)({ const Value t299424 = p_122185; ({ const Value t299425[] = {Value((-0.1)), Value((num(h4_122187) * 0.9)), add(w_122186, Value(0.2)), Value((num(h4_122187) * 0.2)), TX(18466), G.INK22_6573, Value(0.0), Value(0.005)}; invoke(t299424, NM(61), SITE(201784), t299425, uint32_t(8)); }); });
(void)({ const Value t299426 = p_122185; ({ const Value t299427[] = {listed({listed({Value(1.42), Value((num(h4_122187) * 0.9))}), listed({Value(1.52), Value((num(h4_122187) * 0.9))}), listed({Value(1.8), Value((num(h4_122187) * 0.24))}), listed({Value(1.7), Value((num(h4_122187) * 0.24))})}), TX(18466), G.INK22_6573, Value(0.005)}; invoke(t299426, NM(124), SITE(201785), t299427, uint32_t(4)); }); });
(void)({ const Value t299428 = p_122185; ({ const Value t299429[] = {Value((-0.1)), Value((num(h4_122187) * 0.86)), add(w_122186, Value(0.2)), Value((num(h4_122187) * 0.045)), TX(5879), Value(0.0)}; invoke(t299428, NM(61), SITE(201786), t299429, uint32_t(6)); }); });
return undefined;
}
// function 191594
Value w23222(const Call& c) { (void)c;     Value p_122419 = c[0]; 
return element(p_122419, 1.0);
}
// nevada 191906
Value w23285(const Call& c) { Globals& G = *now_; (void)c;     Value p_122685 = c[0]; 
(void)({ const Value t300816 = p_122685; ({ const Value t300817[] = {Value((-0.13)), Value(0.0), Value(0.26), Value(0.34), TX(18765), G.INK23_6656, Value(0.008), Value(0.03)}; invoke(t300816, NM(61), SITE(202960), t300817, uint32_t(8)); }); });
(void)({ const Value t300818 = p_122685; ({ const Value t300819[] = {Value((-0.05)), Value(0.34), Value(0.16), Value(0.05), TX(4132), G.INK23_6656, Value(0.006)}; invoke(t300818, NM(61), SITE(202961), t300819, uint32_t(7)); }); });
(void)({ const Value t300820 = p_122685; ({ const Value t300821[] = {listed({listed({Value((-0.08)), Value(0.05)}), listed({Value(0.08), Value(0.27)})}), TX(4132), Value(0.016)}; invoke(t300820, NM(117), SITE(202962), t300821, uint32_t(3)); }); });
(void)({ const Value t300822 = p_122685; ({ const Value t300823[] = {listed({listed({Value((-0.08)), Value(0.27)}), listed({Value(0.08), Value(0.05)})}), TX(4132), Value(0.016)}; invoke(t300822, NM(117), SITE(202963), t300823, uint32_t(3)); }); });
return undefined;
}
// japan 191928
Value w23289(const Call& c) { Globals& G = *now_; (void)c;     Value p_122693 = c[0]; 
(void)({ const Value t300844 = p_122693; ({ const Value t300845[] = {Value((-0.19)), Value(0.0), Value(0.38), Value(0.05), TX(18576), G.INK23_6656, Value(0.006)}; invoke(t300844, NM(61), SITE(202972), t300845, uint32_t(7)); }); });
(void)({ const Value t300846[] = {p_122693, Value(0.0), Value(0.25), Value(0.2), Value(9.0), Value(14.0), made(SHAPE(1683), {TX(18576)})}; call(G.clockface2_6678, undefined, t300846, uint32_t(7)); });
return undefined;
}
// fit4 191984
Value w23303(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122745 = c[0]; Value w_122746 = c[1]; 
return Value(Jmax(num(w_122746), (num(add(({ const Value t300939[] = {get(q2_122745, NM(1062), SITE(203006))}; call(G.long3_6530, undefined, t300939, uint32_t(1)); }), w_122746)) - 4.6)));
}
// function 192100
Value w23332(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_122828 = c.fn->held_()[0]; const Value a2_122829 = c.fn->held_()[1];  Value p2_122830 = c[0]; 
return ({ const Value t301094[] = {p2_122830, r4_122828, Value(0.0), Value(1.0), made(SHAPE(3234), {Value(true), Value((num(a2_122829) * 3.0))}), Value(0.0001)}; call(G.auto_6532, undefined, t301094, uint32_t(6)); });
}
// back 192253
Value w23356(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122892 = c.fn->held_()[0];  Value p_122894 = c[0]; 
(void)({ const Value t301269[] = {p_122894, Value((-0.1)), W9_122892, Value(0.36), Value(object())}; call(G.rail3_6668, undefined, t301269, uint32_t(5)); });
return undefined;
}
// function 192297
Value w23365(const Call& c) { Globals& G = *now_; (void)c;   const double g_122916 = num(c.fn->held_()[0]); const Value W9_122910 = c.fn->held_()[1]; const Value p_122914 = c.fn->held_()[2];  const Value t301306 = listOf(c[0]); Value i_122917 = element(t301306, 0.0); Value d_122918 = element(t301306, 1.0); Value coat3_122919 = element(t301306, 2.0); 
double a2_122920 = ((-2.6) + (3.4 * Jpow(Jmax(0.0, (g_122916 - num(d_122918))), 2.0)));
if (less(Value(a2_122920), add(W9_122910, Value(3.0)), 0)) {
(void)({ const Value t301307 = p_122914; ({ const Value t301308[] = {Value((-0.1)), Value((G.FAR16_6662 + 0.3)), add(W9_122910, Value(0.2)), Value(3.0), Value(function(w23366, "", 1, {Value(a2_122920), i_122917, coat3_122919}, 2))}; invoke(t301307, NM(121), SITE(203161), t301308, uint32_t(5)); }); });
}
return undefined;
}
// function 192359
Value w23377(const Call& c) { (void)c;     const Value t301392 = listOf(c[0]); Value t_122942 = element(t301392, 0.0); Value n3_122943 = element(t301392, 1.0); Value v_122944 = element(t301392, 2.0); Value o_122945 = tail(t301392, 3); 
return ({ Arr* t301393 = array(4); t301393->push(t_122942); t301393->push(n3_122943); t301393->push(Value((num(v_122944) - 3.0))); spread(t301393, o_122945); Value{t301393}; });
}
// function 192467
Value w23403(const Call& c) { (void)c;     Value r4_122993 = c[0]; 
return (truthy(get(r4_122993, NM(1328), SITE(203350))) ? ({ const Value t301554 = r4_122993; invoke(t301554, NM(1329), SITE(203349), nullptr, uint32_t(0)); }) : null);
}
// way_ 193003
Value w23518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123218 = c[0]; 
return ({ const Value t302556 = get(self, NM(695), SITE(204469)); const Value t302557 = element(t302556, ({ Value t302558 = made(SHAPE(3261), {TX(3297), TX(2396), TX(2895)}); element(t302558, get(v_123218, NM(2170), SITE(204470))); })); ({ const Value t302559[] = {v_123218}; call(t302557, t302556, t302559, uint32_t(1)); }); });
}
// function 193049
Value w23543(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123265 = c[0]; 
return ({ const Value t302739 = self; ({ const Value t302740[] = {c2_123265}; invoke(t302739, NM(1494), SITE(204634), t302740, uint32_t(1)); }); });
}
// under12 193376
Value w23635(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6761, NM(680), SITE(205213))) ? TX(2) : ({ const Value t303332 = ({ Value t303330; t303330 = get(({ const Value t303331 = G.place8_6764; if (t303331.none()) goto L303329; get(t303331, NM(640), SITE(205211)); }), NM(221), SITE(205212)); L303329: t303330; }); truthy(t303332) ? t303332 : TX(2); }));
}
// function 194732
Value w23780(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304366[] = {Value(false)}; call(G.walks_6927, undefined, t304366, uint32_t(1)); });
}
// function 194832
Value w23810(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304459[] = {Value(1.0)}; call(G.next2_6941, undefined, t304459, uint32_t(1)); });
}
// nameOf3 195312
Value f23899(Value k_123807) { Globals& G = *now_; 
return ({ const Value t304957 = ({ Value t304953; t304953 = ({ const Value t304956 = ({ const Value t304954 = get(element(G.OPT_6992, k_123807), NM(117), SITE(206744)); ({ const Value t304955[] = {Value(function(w23900, "", 1, {k_123807}, 2))}; invoke(t304954, NM(208), SITE(206745), t304955, uint32_t(1)); }); }); if (t304956.none()) goto L304952; element(t304956, 1.0); }); L304952: t304953; }); !t304957.none() ? t304957 : TX(2); });
}
// function 195524
Value w24002(const Call& c) { Globals& G = *now_; (void)c;     Value e_123932 = c[0]; 
Value t_123933 = G.downAt_7068;
(void)(G.downAt_7068 = made(SHAPE(33), {get(e_123932, NM(2559), SITE(207232)), get(e_123932, NM(2560), SITE(207233))}));
if (truthy(({ const Value t305534 = ({ const Value t305528 = ({ const Value t305524 = t_123933; !truthy(t305524) ? t305524 : Value((({ Value t305523 = ({ const Value t305522 = global(NM(218), SITE(207234)); invoke(t305522, NM(219), SITE(207235), nullptr, uint32_t(0)); }); (num(t305523) - num(G.shutAt_7066)); }) < 450.0)); }); !truthy(t305528) ? t305528 : Value((({ double t305527 = ({ Value t305525 = get(e_123932, NM(2559), SITE(207236)); (num(t305525) - num(get(t_123933, NM(7), SITE(207237)))); }); Jhypot(t305527, ({ Value t305526 = get(e_123932, NM(2560), SITE(207238)); (num(t305526) - num(get(t_123933, NM(8), SITE(207239)))); })); }) < 60.0)); }); !truthy(t305534) ? t305534 : ({ Value t305530; t305530 = ({ const Value t305531 = get(e_123932, NM(3868), SITE(207240)); const Value t305532 = get(t305531, NM(2603), SITE(207241)); if (t305532.none()) goto L305529; ({ const Value t305533[] = {TX(19701)}; call(t305532, t305531, t305533, uint32_t(1)); }); }); L305529: t305530; }); }))) {
(void)({ const bool t305535 = true; set(G.downAt_7068, NM(2154), Value(t305535), SITE(207242)); t305535; });
} else {
if (truthy(({ const Value t305543 = ({ const Value t305537 = ({ const Value t305536 = G.sheet9_6985; !truthy(t305536) ? t305536 : Value(!equal(G.sheet9_6985, TX(3502))); }); !truthy(t305537) ? t305537 : Value(!equal(G.sheet9_6985, TX(3248))); }); !truthy(t305543) ? t305543 : ({ Value t305539; t305539 = ({ const Value t305540 = get(e_123932, NM(3868), SITE(207243)); const Value t305541 = get(t305540, NM(2603), SITE(207244)); if (t305541.none()) goto L305538; ({ const Value t305542[] = {TX(19701)}; call(t305541, t305540, t305542, uint32_t(1)); }); }); L305538: t305539; }); }))) {
(void)({ const bool t305544 = true; set(G.downAt_7068, NM(2154), Value(t305544), SITE(207245)); t305544; });
}
}
if (truthy(get(G.downAt_7068, NM(2154), SITE(207246)))) {
{
(void)({ const Value t305545 = e_123932; invoke(t305545, NM(4498), SITE(207247), nullptr, uint32_t(0)); });
(void)({ const Value t305546 = e_123932; invoke(t305546, NM(2563), SITE(207248), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 195704
Value w24018(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123962 = c[0]; 
return Value(!equal(q2_123962, G.chosen_7025));
}
// hear 196149
Value w24075(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124004 = c[0]; Value broke_124005 = c[1]; 
return ({ const Value t305992 = G.runs4_7087; ({ const Value t305993[] = {car3_124004, broke_124005}; invoke(t305992, NM(2183), SITE(207628), t305993, uint32_t(2)); }); });
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f7, "draw.js:162 ground"},
{(const void*)f8, "clocks.js:206 ringed"},
{(const void*)f21, "leafwork.js:28 keep4"},
{(const void*)f49, "roadshape.js:48 h4"},
{(const void*)w104, "traffic.js:53 front"},
{(const void*)f236, "carpipes.js:44 put7"},
{(const void*)w284, "carart.js:1458 function"},
{(const void*)w367, "room.js:84 function"},
{(const void*)f584, "alpsview.js:14 r4"},
{(const void*)w685, "road.js:106 function"},
{(const void*)w726, "road.js:161 function"},
{(const void*)w733, "road.js:168 function"},
{(const void*)f841, "roadfine.js:13 houses"},
{(const void*)w985, "figure.js:208 camera"},
{(const void*)w1059, "figure.js:215 balls"},
{(const void*)f1068, "fauna.js:157 ear"},
{(const void*)f1100, "fauna.js:273 fowl"},
{(const void*)f1262, "roadstop.js:196 filler"},
{(const void*)f1267, "restplace.js:23 near15"}, {(const void*)w1267, "restplace.js:23 near15"},
{(const void*)w1344, "stationlocal.js:61 function"},
{(const void*)w1398, "stationlocal.js:94 function"},
{(const void*)w1400, "stationlocal.js:95 function"},
{(const void*)g1464, "stationlocal.js:134 function"}, {(const void*)w1464, "stationlocal.js:134 function"},
{(const void*)g1606, "stationwild.js:50 function"}, {(const void*)w1606, "stationwild.js:50 function"},
{(const void*)w1710, "stationrest.js:59 function"},
{(const void*)g1790, "stationmoonrest.js:41 function"}, {(const void*)w1790, "stationmoonrest.js:41 function"},
{(const void*)g1856, "stationmoon.js:26 function"}, {(const void*)w1856, "stationmoon.js:26 function"},
{(const void*)g1858, "stationmoon.js:28 function"}, {(const void*)w1858, "stationmoon.js:28 function"},
{(const void*)w1864, "stationmoon.js:30 function"},
{(const void*)w1869, "stationmoon.js:31 function"},
{(const void*)f2004, "clouds.js:309 h4"},
{(const void*)w2032, "weatherview.js:22 function"},
{(const void*)w2105, "groundwork.js:22 function"},
{(const void*)w2125, "roadpaint.js:27 function"},
{(const void*)f2272, "roadview.js:271 rainbow"},
{(const void*)f2336, "roadview.js:462 to2"},
{(const void*)w2379, "roadview.js:527 function"},
{(const void*)f2437, "roadview.js:632 little"},
{(const void*)w2773, "nevadaview.js:99 function"},
{(const void*)f2943, "nevadacity.js:148 halo3"},
{(const void*)w2970, "africahouses.js:23 tinhouse"},
{(const void*)w3131, "asiaview.js:197 function"},
{(const void*)f3229, "africaplaces.js:76 mat5"}, {(const void*)w3229, "africaplaces.js:76 mat5"},
{(const void*)f3240, "africaplaces.js:97 shops"},
{(const void*)f3257, "asiabazaar.js:43 shophouse"},
{(const void*)f3265, "floridaview.js:75 coastline"},
{(const void*)f3415, "mooncity.js:28 put2"},
{(const void*)f3522, "mooncity.js:143 t"},
{(const void*)f3550, "mooncity.js:185 y"},
{(const void*)f3582, "mooncity.js:224 P15"}, {(const void*)w3582, "mooncity.js:224 P15"},
{(const void*)f3594, "mooncity.js:234 streetPieces"},
{(const void*)f3622, "moonsky.js:39 earth"},
{(const void*)f3754, "japankit.js:140 paddies2"},
{(const void*)f3782, "japankit.js:177 h4"},
{(const void*)w3800, "japantokyo.js:53 function"},
{(const void*)f3825, "japantokyo.js:113 vend"},
{(const void*)w3839, "japantokyo.js:135 function"},
{(const void*)w3941, "japansights.js:20 function"},
{(const void*)w3947, "japansights.js:39 function"},
{(const void*)w3952, "japansights.js:45 function"},
{(const void*)w4225, "gorge.js:62 function"},
{(const void*)f4290, "sown.js:49 r4"},
{(const void*)w4312, "craters.js:13 function"},
{(const void*)w4526, "canyon.js:28 function"},
{(const void*)f4741, "houses.js:31 street7"},
{(const void*)f4798, "storypeople.js:24 P15"},
{(const void*)f4812, "cast.js:51 L5"},
{(const void*)w4821, "meet.js:10 z"},
{(const void*)f4896, "gate.js:19 h4"},
{(const void*)w5004, "skin.js:13 rear"},
{(const void*)w5066, "solid.js:21 at"},
{(const void*)w5170, "solid.js:84 function"},
{(const void*)w5177, "solid.js:88 function"},
{(const void*)w5247, "solid.js:154 function"},
{(const void*)f5270, "fleet.js:7 build7"},
{(const void*)f5309, "pools.js:19 splashes"},
{(const void*)w5363, "crash.js:129 P15"},
{(const void*)w5370, "crash.js:132 function"},
{(const void*)w5482, "board.js:60 row6"},
{(const void*)f5652, "builder.js:99 safety"},
{(const void*)f5751, "career.js:20 rnd4"},
{(const void*)f5765, "career.js:197 makeCar"}, {(const void*)w5765, "career.js:197 makeCar"},
{(const void*)w5806, "career.js:371 function"},
{(const void*)w5887, "career.js:733 function"},
{(const void*)w5997, "career.js:960 function"},
{(const void*)w6110, "shopunder.js:19 function"},
{(const void*)w6154, "shopollie.js:62 function"},
{(const void*)w6175, "shopollie.js:72 function"},
{(const void*)w6234, "shopdrive.js:37 function"},
{(const void*)w6317, "shophome.js:69 function"},
{(const void*)w6472, "shopshed.js:263 function"},
{(const void*)f6546, "shopacts.js:20 on52"},
{(const void*)f6622, "shopacts.js:137 look4"}, {(const void*)w6622, "shopacts.js:137 look4"},
{(const void*)w6638, "shopacts.js:174 function"},
{(const void*)f6670, "shopdeal.js:27 at19"},
{(const void*)f6737, "shopbig.js:50 party"},
{(const void*)w6782, "storyart.js:153 function"},
{(const void*)f6822, "main.js:100 hushed"},
{(const void*)f6848, "main.js:337 screenful"}, {(const void*)w6848, "main.js:337 screenful"},
{(const void*)w7059, "draw.js:246 still"},
{(const void*)w7077, "draw.js:261 few"},
{(const void*)f7135, "draw.js:362 plot3"},
{(const void*)w7232, "dials2.js:212 back"},
{(const void*)w7237, "dials2.js:224 max"},
{(const void*)w7251, "dials2.js:264 live"},
{(const void*)w7309, "dials2.js:399 function"},
{(const void*)w7437, "dials.js:151 volt"},
{(const void*)w7545, "dials.js:401 function"},
{(const void*)w7568, "dials.js:421 T"},
{(const void*)w7614, "dials.js:488 function"},
{(const void*)w7821, "report.js:36 look7"},
{(const void*)w7977, "paint.js:111 darkRed"},
{(const void*)w8031, "threewheel.js:21 function"},
{(const void*)w8036, "threewheel.js:25 shade"},
{(const void*)w8255, "traffic.js:371 nose"},
{(const void*)w8285, "traffic.js:434 first"},
{(const void*)w8328, "traffic.js:504 first"},
{(const void*)w8362, "traffic.js:564 front"},
{(const void*)w8487, "eight.js:363 function"},
{(const void*)w8567, "bones.js:37 over"},
{(const void*)w8716, "young.js:25 spoke2"},
{(const void*)w8742, "young.js:301 front"},
{(const void*)w8743, "young.js:317 bonnet"},
{(const void*)w8866, "street.js:197 bonnet"},
{(const void*)w8955, "icons.js:359 dash"},
{(const void*)f9003, "cars3.js:56 T6"},
{(const void*)w9011, "cars3.js:106 rear"},
{(const void*)w9102, "groupc.js:13 rgb5"},
{(const void*)w9214, "room.js:22 top"},
{(const void*)w9358, "blades.js:44 fit"},
{(const void*)w9370, "peoples.js:21 kh"},
{(const void*)w9432, "form.js:45 save"},
{(const void*)w9472, "townside.js:59 high4"},
{(const void*)w9506, "flow.js:22 turn"},
{(const void*)w9520, "sightnames.js:48 say"},
{(const void*)f9557, "water.js:52 r4"},
{(const void*)f9710, "germanydom.js:81 dep"},
{(const void*)f9790, "germanystation.js:38 face7"},
{(const void*)w9868, "alpsview.js:64 function"},
{(const void*)w9874, "alpsview.js:77 chairlift"},
{(const void*)w9881, "alpsview.js:80 function"},
{(const void*)w9918, "alpsview.js:145 snowman"},
{(const void*)w10035, "germanysights.js:186 function"},
{(const void*)w10045, "germanyland.js:16 lakes"},
{(const void*)w10139, "germanyregions.js:38 species"},
{(const void*)w10219, "europe.js:14 function"},
{(const void*)w10221, "europe.js:15 terrace"},
{(const void*)w10315, "roadcars.js:10 function"},
{(const void*)w10365, "roadhorn.js:62 do"},
{(const void*)w10504, "roadroom.js:22 lag"},
{(const void*)w10554, "roadhand.js:53 theirs"},
{(const void*)w10691, "traffic.js:126 ask"},
{(const void*)w10696, "traffic.js:136 function"},
{(const void*)w10797, "roadage.js:99 function"},
{(const void*)w10812, "roadage.js:123 function"},
{(const void*)w10830, "roadage.js:153 function"},
{(const void*)w10832, "roadage.js:155 function"},
{(const void*)w10998, "fauna.js:99 bend"},
{(const void*)w11249, "roadstop.js:123 function"},
{(const void*)w11316, "stationlocal.js:26 function"},
{(const void*)w11334, "stationlocal.js:40 function"},
{(const void*)g11368, "stationplays.js:78 function"}, {(const void*)w11368, "stationplays.js:78 function"},
{(const void*)g11436, "stationplays.js:118 function"}, {(const void*)w11436, "stationplays.js:118 function"},
{(const void*)w11450, "stationplays.js:127 function"},
{(const void*)w11457, "stationmoon.js:6 moonFits"},
{(const void*)w11465, "stationlife.js:17 clamp7"},
{(const void*)w11466, "stationlife.js:17 hx4"},
{(const void*)w11505, "stationlife.js:95 leave"},
{(const void*)w11517, "stationlife.js:106 x"},
{(const void*)w11541, "stationlife.js:129 step"},
{(const void*)w11716, "roadsky.js:69 glider"},
{(const void*)w11764, "shopwrecks.js:1 hung"},
{(const void*)w11899, "cloudpaint.js:201 nlc"},
{(const void*)w12177, "shopthings.js:35 shade"},
{(const void*)w12194, "shopthings.js:68 fires"},
{(const void*)w12199, "shopthings.js:86 function"},
{(const void*)w12200, "shopthings.js:87 silencer"},
{(const void*)w12378, "roaddust.js:84 pieces"},
{(const void*)w12379, "roaddust.js:86 function"},
{(const void*)w12442, "stills.js:32 fill"},
{(const void*)f12451, "roadview.js:61 M7"},
{(const void*)w12948, "nevadaview.js:290 verse"},
{(const void*)w12959, "nevadaview.js:302 lights"},
{(const void*)w12985, "nevadaland.js:7 cone3"},
{(const void*)w13105, "nevadasights.js:5 wintry"},
{(const void*)w13214, "nevadasights.js:128 controltower"},
{(const void*)w13326, "nevadalittles.js:97 lemonade"},
{(const void*)w13339, "nevadalittles.js:111 elk"},
{(const void*)w13345, "nevadalittles.js:119 sleddogs"},
{(const void*)w13466, "nevadacity.js:121 rafts"},
{(const void*)w13538, "africaplants.js:35 mango"},
{(const void*)w13639, "africalittles.js:68 function"},
{(const void*)w13641, "africalittles.js:68 each"},
{(const void*)w13670, "africalittles.js:98 picnic"},
{(const void*)w13758, "africaview.js:83 green2"},
{(const void*)w13767, "africaview.js:158 function"},
{(const void*)w13777, "stalls.js:14 onStreet"},
{(const void*)w13839, "africamarket.js:31 function"},
{(const void*)w13854, "africamarket.js:43 function"},
{(const void*)f13971, "asiaview.js:246 x"},
{(const void*)w13989, "asiaview.js:297 nets"},
{(const void*)f14068, "asiaview.js:461 mat5"}, {(const void*)w14068, "asiaview.js:461 mat5"},
{(const void*)w14313, "africa.js:7 green3"},
{(const void*)w14416, "asiabazaar.js:35 bikes"},
{(const void*)w14472, "asia.js:31 vn"},
{(const void*)w14555, "floridaview.js:142 Y"},
{(const void*)w14631, "floridaview.js:236 dolphins"},
{(const void*)w14656, "floridaview.js:261 evac"},
{(const void*)w14761, "floridaplaces.js:172 towngate"},
{(const void*)w14807, "floridaplaces.js:215 pirateship"},
{(const void*)w14832, "floridaplaces.js:240 tippedhouse"},
{(const void*)w14835, "floridaplaces.js:240 function"},
{(const void*)w14883, "floridacity.js:5 city"},
{(const void*)w14884, "floridacity.js:7 kindOf6"},
{(const void*)w14913, "floridacity.js:57 day14"},
{(const void*)w14944, "florida.js:58 species"},
{(const void*)w14974, "florida.js:121 function"},
{(const void*)w14985, "moonlock.js:13 lock"},
{(const void*)w15018, "moonplace.js:40 depthAt"},
{(const void*)w15154, "moontown.js:105 basket"},
{(const void*)w15198, "mooncity.js:27 up2"},
{(const void*)w15203, "mooncity.js:85 css32"},
{(const void*)w15248, "mooncity.js:244 apply"},
{(const void*)w15304, "moonlockview.js:125 function"},
{(const void*)w15375, "dreamview.js:15 function"},
{(const void*)w15481, "japankit.js:19 crop2"},
{(const void*)f15514, "japankit.js:91 X"},
{(const void*)w15541, "japankit.js:120 snowOn2"},
{(const void*)w15553, "japantokyo.js:10 lookAt2"},
{(const void*)w15607, "japantowns.js:10 komainu"},
{(const void*)w15735, "japanlittles.js:27 stand4"},
{(const void*)w15746, "japanlittles.js:40 spa"},
{(const void*)w15773, "japanlittles.js:74 fireflies"},
{(const void*)f15867, "japancars.js:43 mat5"},
{(const void*)w15931, "track.js:9 reach6"},
{(const void*)w15941, "track.js:31 room"},
{(const void*)w15959, "track.js:66 aside"},
{(const void*)w15998, "stamps.js:39 clip"},
{(const void*)w16035, "bridges.js:8 function"},
{(const void*)w16086, "roofs.js:19 ring4"},
{(const void*)f16176, "rails.js:42 arc2"},
{(const void*)w16198, "rails.js:78 lamp8"},
{(const void*)w16213, "sites.js:7 dim10"},
{(const void*)w16392, "alive.js:13 r"},
{(const void*)w16589, "moon.js:133 function"},
{(const void*)w16593, "moon.js:138 ground"},
{(const void*)w16705, "moon.js:216 put"},
{(const void*)w16707, "moon.js:220 mesh"},
{(const void*)w16758, "form3.js:95 constructor"},
{(const void*)w16779, "houses.js:8 function"},
{(const void*)w16932, "scene.js:85 hill"},
{(const void*)w16978, "scene.js:175 function"},
{(const void*)w17000, "scene.js:193 span7"},
{(const void*)w17027, "scene.js:212 function"},
{(const void*)w17076, "scene.js:257 seaOf"},
{(const void*)f17088, "scene.js:269 m3"},
{(const void*)f17125, "scene.js:300 w"},
{(const void*)w17142, "scene.js:320 over"},
{(const void*)w17204, "scene.js:412 sunned"},
{(const void*)w17217, "scene.js:427 at19"},
{(const void*)w17310, "pen.js:48 wheel"},
{(const void*)f17313, "pen.js:50 e"},
{(const void*)w17328, "solid.js:168 turnOf3"},
{(const void*)w17463, "ride.js:1 warm"},
{(const void*)w17484, "moonview.js:5 function"},
{(const void*)w17543, "yard.js:16 spotOf"},
{(const void*)w17563, "sunmap.js:23 function"},
{(const void*)w17747, "view.js:156 body"},
{(const void*)w17760, "view.js:179 function"},
{(const void*)w17827, "glass.js:13 clear"},
{(const void*)w17915, "scene.js:145 clap"},
{(const void*)w17936, "scene.js:250 stroll"},
{(const void*)w18008, "scene.js:524 behind"},
{(const void*)w18014, "scene.js:548 sail"},
{(const void*)w18052, "scene.js:658 sparks"},
{(const void*)w18147, "strip.js:4 ease12"},
{(const void*)f18255, "garage.js:35 tidy"},
{(const void*)w18262, "garage.js:41 function"},
{(const void*)w18275, "garage.js:62 function"},
{(const void*)w18278, "garage.js:65 function"},
{(const void*)w18315, "together.js:10 myCar"},
{(const void*)w18392, "rivals.js:58 fresh3"},
{(const void*)w18504, "crowd.js:67 function"},
{(const void*)w18514, "crowd.js:131 alarmed"},
{(const void*)w18515, "crowd.js:132 worry"},
{(const void*)w18524, "crowd.js:154 function"},
{(const void*)w18525, "crowd.js:157 pulledUp"},
{(const void*)w18534, "crowd.js:210 maybe"},
{(const void*)w18654, "surroundlife.js:64 function"},
{(const void*)w18798, "surroundlife.js:206 run6"},
{(const void*)w18861, "surround.js:70 function"},
{(const void*)w18893, "surround.js:104 function"},
{(const void*)w18997, "surround.js:221 join"},
{(const void*)w19006, "surround.js:229 function"},
{(const void*)w19009, "surround.js:231 function"},
{(const void*)w19068, "station.js:62 function"},
{(const void*)w19124, "station.js:159 live"},
{(const void*)f19128, "station.js:162 D11"},
{(const void*)w19142, "station.js:206 function"},
{(const void*)w19174, "radio.js:34 function"},
{(const void*)w19322, "stage.js:68 marta"},
{(const void*)f19336, "stage.js:100 R6"},
{(const void*)w19358, "stage.js:144 function"},
{(const void*)w19359, "stage.js:146 function"},
{(const void*)w19390, "venue.js:43 function"},
{(const void*)w19474, "venue.js:158 function"},
{(const void*)w19624, "reins.js:19 function"},
{(const void*)w19656, "jolt.js:24 function"},
{(const void*)w19704, "tour.js:76 function"},
{(const void*)w19718, "tour.js:102 horn"},
{(const void*)w19790, "tour.js:286 function"},
{(const void*)w19927, "pad.js:59 function"},
{(const void*)w19981, "fed.js:41 step"},
{(const void*)w20107, "story.js:156 lines"},
{(const void*)w20120, "story.js:184 tease"},
{(const void*)w20349, "career.js:81 ours2"},
{(const void*)w20511, "career.js:487 ok"},
{(const void*)w20586, "career.js:505 ok"},
{(const void*)w20637, "career.js:580 gear"},
{(const void*)w20771, "career.js:963 paid"},
{(const void*)w20948, "careerrun.js:30 way"},
{(const void*)w20978, "careerrun.js:94 tune"},
{(const void*)w21106, "shopmarta.js:41 function"},
{(const void*)w21245, "shopollie.js:108 function"},
{(const void*)w21270, "shopollie.js:137 function"},
{(const void*)w21476, "shophome.js:93 function"},
{(const void*)w21499, "shophome.js:122 talk"},
{(const void*)w21578, "shopshed.js:52 function"},
{(const void*)w21591, "shopshed.js:58 function"},
{(const void*)w21612, "shopshed.js:85 function"},
{(const void*)w21619, "shopshed.js:94 function"},
{(const void*)w21645, "shopshed.js:113 play"},
{(const void*)w21733, "shoplife.js:21 function"},
{(const void*)w21746, "shoplife.js:23 function"},
{(const void*)w21762, "shoplife.js:28 function"},
{(const void*)w21769, "shoplife.js:30 function"},
{(const void*)w21787, "shoplife.js:36 function"},
{(const void*)w21799, "shoplife.js:38 function"},
{(const void*)w21848, "shoplife.js:57 function"},
{(const void*)w21893, "shopsound.js:27 function"},
{(const void*)w22021, "shop.js:108 smoke"},
{(const void*)w22054, "shopview.js:26 function"},
{(const void*)w22127, "shopdeal.js:104 round"},
{(const void*)w22144, "shopbig.js:38 sec6"},
{(const void*)w22212, "firstplaces.js:18 tree5"},
{(const void*)w22252, "firstplaces.js:103 end"},
{(const void*)w22271, "firstplaces.js:122 function"},
{(const void*)w22394, "firstevening.js:179 function"},
{(const void*)w22530, "weekcard.js:29 splash"},
{(const void*)w22534, "weekcard.js:32 night10"},
{(const void*)w22696, "weekcard.js:173 function"},
{(const void*)f22734, "weekcard.js:193 at19"},
{(const void*)w22867, "storyart.js:101 fence"},
{(const void*)w22882, "storyart.js:109 function"},
{(const void*)w22896, "storyart.js:118 garage"},
{(const void*)w22945, "storyart.js:138 dawn"},
{(const void*)w23020, "storyart.js:184 paper"},
{(const void*)w23029, "storyart.js:188 function"},
{(const void*)w23097, "storyart.js:209 function"},
{(const void*)w23124, "storyart.js:219 twohold"},
{(const void*)w23138, "storyart.js:224 function"},
{(const void*)w23222, "roadpages.js:19 function"},
{(const void*)w23285, "roadcards.js:45 nevada"},
{(const void*)w23289, "roadcards.js:46 japan"},
{(const void*)w23303, "roadcards.js:58 fit4"},
{(const void*)w23332, "roadcards.js:79 function"},
{(const void*)w23356, "roadcards.js:98 back"},
{(const void*)w23365, "roadcards.js:103 function"},
{(const void*)w23377, "roadcards.js:111 function"},
{(const void*)w23403, "careerview.js:70 function"},
{(const void*)w23518, "careerview.js:203 way_"},
{(const void*)w23543, "careerview.js:216 function"},
{(const void*)w23635, "main.js:39 under12"},
{(const void*)w23780, "main.js:303 function"},
{(const void*)w23810, "main.js:316 function"},
{(const void*)f23899, "main.js:418 nameOf3"},
{(const void*)w24002, "main.js:483 function"},
{(const void*)w24018, "main.js:501 function"},
{(const void*)w24075, "main.js:557 hear"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
