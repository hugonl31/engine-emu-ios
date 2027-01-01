#include "game.hpp"
// sh4 10877
Value f79(Value d_9223, double a2_9224, double b_9225, Value P15_9211) { 
return ({ const Value t926 = P15_9211; ({ const Value t927[] = {d_9223, Value(a2_9224), Value(b_9225), listed({listed({Value(0.0), TX(70), Value(0.36)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t926, NM(127), SITE(437), t927, uint32_t(4)); }); });
}
// function 10918
Value w83(const Call& c) { (void)c;     Value v_9235 = c[0]; 
return Value((num(v_9235) * 0.85));
}
// front 11500
Value w104(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9314 = c.fn->held_()[0]; const Value low9_9318 = c.fn->held_()[1]; const Value s2_9315 = c.fn->held_()[2]; const Value open11_9319 = c.fn->held_()[3]; const double w_9317 = num(c.fn->held_()[4]); const Value near15_9321 = c.fn->held_()[5];  Value P15_9330 = c[0]; 
(void)({ const Value t1114 = P15_9330; ({ const Value t1115[] = {({ Value t1117 = element(get(q2_9314, NM(61), SITE(529)), 0.0); add(t1117, ({ const Value t1116 = get(q2_9314, NM(161), SITE(530)); truthy(t1116) ? t1116 : Value(0.0); })); }), element(get(q2_9314, NM(61), SITE(531)), 1.0), Value(({ Value t1119 = element(get(q2_9314, NM(61), SITE(532)), 2.0); (num(t1119) - num(({ const Value t1118 = get(q2_9314, NM(162), SITE(533)); truthy(t1118) ? t1118 : Value(0.0); }))); }))}; invoke(t1114, NM(150), SITE(534), t1115, uint32_t(3)); }); });
(void)({ const Value t1120[] = {P15_9330, Value(({ Value t1121 = element(get(q2_9314, NM(61), SITE(535)), 0.0); (num(t1121) - (num(element(get(q2_9314, NM(61), SITE(536)), 2.0)) * 0.3)); })), Value((num(low9_9318) - 5.0))}; call(G.below_459, undefined, t1120, uint32_t(3)); });
(void)({ const Value t1122 = P15_9330; ({ const Value t1123[] = {({ const Value t1124[] = {s2_9315}; call(G.shell_450, undefined, t1124, uint32_t(1)); })}; invoke(t1122, NM(116), SITE(537), t1123, uint32_t(1)); }); });
Value v_9331 = get(q2_9314, NM(163), SITE(538)); Value H7_9332 = get(q2_9314, NM(164), SITE(539));
if (truthy(H7_9332)) {
{
Value d2_9336 = ({ const Value t1125[] = {element(H7_9332, 0.0), element(H7_9332, 1.0), Value((num(element(v_9331, 0.0)) - 1.0)), element(H7_9332, 2.0), Value(6.0), ({ const Value t1126 = element(H7_9332, 3.0); truthy(t1126) ? t1126 : Value(0.0); }), Value(0.0)}; call(G.pan_447, undefined, t1125, uint32_t(7)); });
(void)({ const Value t1127 = P15_9330; ({ const Value t1128[] = {d2_9336, element(H7_9332, 0.0), element(v_9331, 0.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.25), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t1127, NM(127), SITE(540), t1128, uint32_t(4)); }); });
(void)({ const Value t1129 = P15_9330; ({ const Value t1130[] = {glue({TX(89), Value((num(element(H7_9332, 2.0)) - 1.0)), TX(1), Value((num(element(v_9331, 0.0)) - 2.0)), TX(124), add(element(H7_9332, 2.0), Value(1.0)), TX(1), ({ const Value t1131[] = {({ const Value t1132[] = {element(H7_9332, 0.0), element(v_9331, 0.0), Value(0.6)}; call(G.I_443, undefined, t1132, uint32_t(3)); })}; call(G.N2_442, undefined, t1131, uint32_t(1)); }), TX(67), add(element(H7_9332, 1.0), Value(2.0)), TX(1), ({ const Value t1133[] = {({ const Value t1134[] = {element(H7_9332, 0.0), element(v_9331, 0.0), Value(0.4)}; call(G.I_443, undefined, t1134, uint32_t(3)); })}; call(G.N2_442, undefined, t1133, uint32_t(1)); }), TX(67), element(H7_9332, 1.0), TX(1), add(element(H7_9332, 0.0), Value(2.0))}), Value(0.5), TX(123), Value(0.6)}; invoke(t1129, NM(128), SITE(541), t1130, uint32_t(4)); }); });
if (!equal(element(H7_9332, 4.0), Value(0.0))) {
(void)({ const Value t1135 = P15_9330; ({ const Value t1136[] = {glue({TX(89), Value((-num(element(H7_9332, 1.0)))), TX(1), element(H7_9332, 0.0), TX(125), ({ Value t1138 = element(H7_9332, 0.0); add(t1138, Value((2.0 * num(({ const Value t1137 = element(H7_9332, 3.0); truthy(t1137) ? t1137 : Value(0.0); }))))); }), TX(67), element(H7_9332, 1.0), TX(1), element(H7_9332, 0.0)}), Value(0.5), TX(123), Value(0.6)}; invoke(t1135, NM(117), SITE(542), t1136, uint32_t(4)); }); });
}
}
}
bool own9_9333 = equal(({ Value t1140; t1140 = ({ const Value t1141 = get(q2_9314, NM(165), SITE(543)); if (t1141.none()) goto L1139; element(t1141, 2.0); }); L1139: t1140; }), TX(120));
if (own9_9333) {
(void)({ Arr* t1142 = array(2); t1142->push(P15_9330); spread(t1142, get(q2_9314, NM(165), SITE(544))); const Value t1142r = call(G.bump_7226, undefined, t1142->a, uint32_t(t1142->n)); keep(t1142); t1142r; });
}
(void)({ const Value t1143[] = {P15_9330, ({ const Value t1144[] = {s2_9315}; call(G.shell_450, undefined, t1144, uint32_t(1)); }), Value(function(w105, "", 0, {q2_9314, P15_9330}, 2))}; call(G.inside3_452, undefined, t1143, uint32_t(3)); });
(void)f84(P15_9330, s2_9315, ({ const Value t1145 = get(q2_9314, NM(152), SITE(545)); !t1145.none() ? t1145 : Value(1.0); }));
if (truthy(({ const Value t1146 = get(q2_9314, NM(165), SITE(546)); !truthy(t1146) ? t1146 : Value(!own9_9333); }))) {
(void)({ Arr* t1147 = array(2); t1147->push(P15_9330); spread(t1147, get(q2_9314, NM(165), SITE(547))); const Value t1147r = call(G.bump_7226, undefined, t1147->a, uint32_t(t1147->n)); keep(t1147); t1147r; });
}
Value d_9334 = ({ Arr* t1148 = array(1); spread(t1148, v_9331); const Value t1148r = call(G.pan_447, undefined, t1148->a, uint32_t(t1148->n)); keep(t1148); t1148r; }); double at19_9335 = (({ double t1150 = (-num(({ const Value t1149[] = {P15_9330, q2_9314}; call(G.drv_457, undefined, t1149, uint32_t(2)); }))); (t1150 * num(element(v_9331, 1.0))); }) * 0.47);
if (truthy(open11_9319)) {
{
(void)({ const Value t1151[] = {P15_9330, ({ const Value t1152[] = {Value((-w_9317)), Value((num(element(v_9331, 0.0)) - 1.0)), Value(w_9317), Value(200.0)}; call(G.bx3_445, undefined, t1152, uint32_t(4)); }), Value(function(w106, "", 0, {P15_9330, v_9331, q2_9314, Value(at19_9335)}, 2))}; call(G.inside3_452, undefined, t1151, uint32_t(3)); });
(void)({ const Value t1153 = P15_9330; ({ const Value t1154[] = {d_9334, element(v_9331, 0.0), element(v_9331, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t1153, NM(127), SITE(548), t1154, uint32_t(4)); }); });
}
} else {
(void)({ Value t1157 = element(v_9331, 0.0); Value t1158 = ({ Value t1156 = element(v_9331, 2.0); add(t1156, ({ const Value t1155 = element(v_9331, 6.0); truthy(t1155) ? t1155 : Value(0.0); })); }); f86(P15_9330, d_9334, t1157, t1158, get(q2_9314, NM(155), SITE(549))); });
}
if (!truthy(open11_9319)) {
(void)({ const Value t1159 = P15_9330; ({ const Value t1160[] = {({ const Value t1161[] = {Value((-7.0)), Value((num(element(v_9331, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_9331, 2.0)) - 5.0)), Value(1.5)}; call(G.bx3_445, undefined, t1161, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1159, NM(116), SITE(550), t1160, uint32_t(3)); }); });
}
(void)({ const Value t1162[] = {P15_9330, add(element(v_9331, 0.0), Value(1.4)), element(v_9331, 1.0)}; call(G.wipe_462, undefined, t1162, uint32_t(3)); });
(void)({ const Value t1163 = q2_9314; ({ const Value t1164[] = {P15_9330}; invoke(t1163, NM(166), SITE(551), t1164, uint32_t(1)); }); });
if (!equal(get(q2_9314, NM(167), SITE(552)), Value(0.0))) {
(void)({ Arr* t1165 = array(2); t1165->push(P15_9330); spread(t1165, ({ const Value t1173 = get(q2_9314, NM(167), SITE(553)); truthy(t1173) ? t1173 : listed({add(({ const Value t1169 = ({ Value t1167; t1167 = ({ const Value t1168 = get(q2_9314, NM(165), SITE(554)); if (t1168.none()) goto L1166; element(t1168, 0.0); }); L1166: t1167; }); !t1169.none() ? t1169 : low9_9318; }), Value(8.0)), (equal(({ Value t1171; t1171 = ({ const Value t1172 = get(q2_9314, NM(136), SITE(555)); if (t1172.none()) goto L1170; element(t1172, 1.0); }); L1170: t1171; }), TX(126)) ? TX(126) : TX(121))}); })); const Value t1165r = call(G.plate_7227, undefined, t1165->a, uint32_t(t1165->n)); keep(t1165); t1165r; });
}
if (truthy(({ const bool t1174 = !equal(get(q2_9314, NM(167), SITE(556)), Value(0.0)); !t1174 ? Value(t1174) : get(q2_9314, NM(168), SITE(557)); }))) {
(void)({ Arr* t1175 = array(4); t1175->push(P15_9330); spread(t1175, ({ const Value t1176 = get(q2_9314, NM(167), SITE(558)); truthy(t1176) ? t1176 : Value(array()); })); t1175->push(Value(0.0)); t1175->push(get(q2_9314, NM(168), SITE(559))); const Value t1175r = call(G.plate_7227, undefined, t1175->a, uint32_t(t1175->n)); keep(t1175); t1175r; });
}
if (!equal(get(q2_9314, NM(144), SITE(560)), Value(0.0))) {
(void)({ Arr* t1177 = array(4); t1177->push(P15_9330); t1177->push(({ const Value t1181 = ({ Value t1179; t1179 = ({ const Value t1180 = get(q2_9314, NM(144), SITE(561)); if (t1180.none()) goto L1178; element(t1180, 1.0); }); L1178: t1179; }); !t1181.none() ? t1181 : Value((w_9317 - 5.0)); })); t1177->push(near15_9321); spread(t1177, (truthy(get(q2_9314, NM(144), SITE(565))) ? listed({add(element(get(q2_9314, NM(144), SITE(562)), 0.0), Value(4.0)), element(get(q2_9314, NM(144), SITE(563)), 2.0), ({ const Value t1182 = element(get(q2_9314, NM(144), SITE(564)), 3.0); truthy(t1182) ? t1182 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); const Value t1177r = call(G.ears_461, undefined, t1177->a, uint32_t(t1177->n)); keep(t1177); t1177r; });
}
(void)({ const Value t1183 = P15_9330; ({ const Value t1184[] = {({ const Value t1185[] = {s2_9315}; call(G.shell_450, undefined, t1185, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1183, NM(117), SITE(566), t1184, uint32_t(4)); }); });
(void)({ Value t1187; t1187 = ({ const Value t1188 = q2_9314; const Value t1189 = get(t1188, NM(159), SITE(567)); if (t1189.none()) goto L1186; ({ const Value t1190[] = {P15_9330, Value(0.0)}; call(t1189, t1188, t1190, uint32_t(2)); }); }); L1186: t1187; });
return undefined;
}
// function 18555
Value w155(const Call& c) { (void)c;     Value f3_9601 = c[0]; 
return ({ const Value t2132 = get(f3_9601, NM(210), SITE(968)); ({ const Value t2133[] = {Value(function(w156, "", 1, {f3_9601}, 2))}; invoke(t2132, NM(16), SITE(969), t2133, uint32_t(1)); }); });
}
// function 19502
Value w179(const Call& c) { (void)c;     Value f3_9848 = c[0]; 
return Value(equal(get(f3_9848, NM(83), SITE(1154)), TX(197)));
}
// function 23814
Value w276(const Call& c) { (void)c;     Value t_10619 = c[0]; 
return ({ const Value t3837 = t_10619; invoke(t3837, NM(328), SITE(1964), nullptr, uint32_t(0)); });
}
// function 23898
Value w285(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10657 = c.fn->held_()[0];  Value l_10668 = c[0]; 
return ({ const Value t3948 = ({ const Value t3947[] = {l_10668}; call(G.split_669, undefined, t3947, uint32_t(1)); }); ({ const Value t3949[] = {Value(function(w286, "", 1, {ax2_10657}, 2))}; invoke(t3948, NM(16), SITE(2040), t3949, uint32_t(1)); }); });
}
// wheels2 25142
Value f353(Value a2_10718, Value wheel6_10779, Value P15_10729, Value lv_10725, Value d_10719, Value o_10717, Value ctx_10712, Value base11_10740, double fin_10726) { 
(void)({ const Value t5667 = get(a2_10718, NM(236), SITE(3414)); ({ const Value t5668[] = {wheel6_10779}; invoke(t5667, NM(21), SITE(3415), t5668, uint32_t(1)); }); });
if (truthy(({ const Value t5670 = ({ const bool t5669 = (!truthy(P15_10729) || !truthy(lv_10725)); t5669 ? Value(t5669) : get(a2_10718, NM(137), SITE(3416)); }); truthy(t5670) ? t5670 : get(d_10719, NM(189), SITE(3417)); }))) {
return undefined;
}
(void)({ const Value t5671 = get(a2_10718, NM(236), SITE(3418)); ({ const Value t5672[] = {Value(function(w354, "", 2, {o_10717, ctx_10712, base11_10740, Value(fin_10726)}, 2))}; invoke(t5671, NM(21), SITE(3419), t5672, uint32_t(1)); }); });
return undefined;
}
// of4 37984
Value f402(Value l_11408, double e_11409, Value h4_11399, Value n3_11396, Value land2_11395) { 
return element(l_11408, double(i32(({ Value t6114 = f401(Value(e_11409), n3_11396, land2_11395); (num(t6114) * num(lengthOf(l_11408, SITE(3770)))); })) | i32(0.0)));
}
// limb4 38024
Value f404(Value p_11435, double w_11436, Value col_11437, Value L5_11421) { 
return ({ const Value t6160 = L5_11421; ({ const Value t6161[] = {listed({Value(0.0), p_11435, Value(w_11436), col_11437})}; invoke(t6160, NM(2), SITE(3823), t6161, uint32_t(1)); }); });
}
// paint2 38224
Value f412(bool rect_11486) { Globals& G = *now_; 
Value f3_11487 = get(G.c_1055, NM(27), SITE(3848));
if (!equal(Value(kindOf(f3_11487)), TX(523))) {
return undefined;
}
double w_11488 = ({ Value t6210 = G.x1_1058; (num(t6210) - num(G.x0_1056)); }); double h4_11489 = ({ Value t6211 = G.y1_1059; (num(t6211) - num(G.y0_1057)); }); double W9_11490 = (w_11488 * std::fabs(num(G.kx_1063))); double H7_11491 = (h4_11489 * std::fabs(num(G.ky_1064)));
if ((((((less(Value(W9_11490), get(G.S9_1060, NM(62), SITE(3849)), 1) && !G.up_1082) || (W9_11490 < 4.0)) || (H7_11491 < 6.0)) || !truthy(({ const Value t6212[] = {f3_11487}; call(G.solid_1081, undefined, t6212, uint32_t(1)); }))) || !equal(get(G.c_1055, NM(517), SITE(3850)), TX(524)))) {
return undefined;
}
double a2_11492 = ((Jmin(1.0, ((H7_11491 - 6.0) / 10.0)) * Jmin(1.0, ((W9_11490 - 4.0) / 6.0))) * num(({ const Value t6213[] = {Value(W9_11490)}; call(G.less_1083, undefined, t6213, uint32_t(1)); })));
if ((a2_11492 < 0.05)) {
return undefined;
}
(G.n_1062 = Value((num(G.n_1062) + 1.0)));
double mx_11493 = (num(({ Value t6214 = G.x0_1056; add(t6214, G.x1_1058); })) / 2.0); double my_11494 = (num(({ Value t6215 = G.y0_1057; add(t6215, G.y1_1059); })) / 2.0); Value sx_11495 = (G.up_1082 ? Value(0.0) : (less(G.kx_1063, Value(0.0), 0) ? Value((-num(get(G.S9_1060, NM(7), SITE(3851))))) : get(G.S9_1060, NM(7), SITE(3852)))); double sy_11496 = ({ double t6216 = (less(G.ky_1064, Value(0.0), 0) ? 1.0 : (-1.0)); (t6216 * num((G.up_1082 ? Value(1.0) : get(G.S9_1060, NM(8), SITE(3853))))); }); double r4_11497 = (((std::fabs(num(sx_11495)) * w_11488) + (std::fabs(sy_11496) * h4_11489)) / 2.0); Value g_11498 = ({ const Value t6217 = get(G.P_1053, NM(301), SITE(3854)); ({ const Value t6218[] = {G.c_1055, Value((mx_11493 + (num(sx_11495) * r4_11497))), Value((my_11494 + (sy_11496 * r4_11497))), Value((mx_11493 - (num(sx_11495) * r4_11497))), Value((my_11494 - (sy_11496 * r4_11497)))}; invoke(t6217, NM(516), SITE(3855), t6218, uint32_t(5)); }); });
(void)({ const Value t6219 = g_11498; ({ const Value t6220[] = {Value(0.0), get(G.S9_1060, NM(518), SITE(3856))}; invoke(t6219, NM(45), SITE(3857), t6220, uint32_t(2)); }); });
(void)({ const Value t6221 = g_11498; ({ const Value t6222[] = {Value(0.38), get(G.S9_1060, NM(519), SITE(3858))}; invoke(t6221, NM(45), SITE(3859), t6222, uint32_t(2)); }); });
(void)({ const Value t6223 = g_11498; ({ const Value t6224[] = {Value(0.5), get(G.S9_1060, NM(520), SITE(3860))}; invoke(t6223, NM(45), SITE(3861), t6224, uint32_t(2)); }); });
(void)({ const Value t6225 = g_11498; ({ const Value t6226[] = {Value(1.0), get(G.S9_1060, NM(521), SITE(3862))}; invoke(t6225, NM(45), SITE(3863), t6226, uint32_t(2)); }); });
Value A3_11499 = get(G.c_1055, NM(30), SITE(3864));
(void)({ Value t6228 = G.c_1055; ({ const double t6227 = (num(A3_11499) * a2_11492); set(t6228, NM(30), Value(t6227), SITE(3865)); t6227; }); });
(void)({ const Value t6229 = g_11498; set(G.c_1055, NM(27), t6229, SITE(3866)); t6229; });
if (rect_11486) {
(void)({ const Value t6230 = get(G.P_1053, NM(46), SITE(3867)); ({ const Value t6231[] = {G.c_1055, G.x0_1056, G.y0_1057, Value(w_11488), Value(h4_11489)}; invoke(t6230, NM(516), SITE(3868), t6231, uint32_t(5)); }); });
} else {
(void)({ const Value t6232 = get(G.P_1053, NM(204), SITE(3869)); ({ const Value t6233[] = {G.c_1055}; invoke(t6232, NM(516), SITE(3870), t6233, uint32_t(1)); }); });
}
(void)({ const Value t6234 = f3_11487; set(G.c_1055, NM(27), t6234, SITE(3871)); t6234; });
(void)({ const Value t6235 = A3_11499; set(G.c_1055, NM(30), t6235, SITE(3872)); t6235; });
return undefined;
}
// over25 39387
Value f446(Value k_11717, Value light5_11718, Value c2_11707, Value O2_11709, Value was_11710) { 
Value own9_11719 = (truthy(({ const Value t6508 = get(get(global(NM(50), SITE(4083)), NM(545), SITE(4084)), NM(546), SITE(4085)); ({ const Value t6509[] = {c2_11707, k_11717}; invoke(t6508, NM(516), SITE(4086), t6509, uint32_t(2)); }); })) ? element(c2_11707, k_11717) : null);
(void)f445(k_11717, Value(function(w447, "", 0, {own9_11719, O2_11709, k_11717, light5_11718}, 0)), c2_11707, was_11710);
return undefined;
}
// quadraticCurveTo 39501
Value w463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11740 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11737 = c.fn->held_()[1]; Box* M7_11738 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11739 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11796 = c[0]; Value b_11797 = c[1]; Value x_11798 = c[2]; Value y_11799 = c[3]; 
Value o_11800 = ({ Value t6623; t6623 = ({ const Value t6624 = cur_11740->v; if (t6624.none()) goto L6622; element(t6624, (num(lengthOf(cur_11740->v, SITE(4150))) - 1.0)); }); L6622: t6623; });
if (truthy(o_11800)) {
{
Value m3_11801 = f453(self, a2_11796, b_11797, M7_11738); Value e_11802 = f453(self, x_11798, y_11799, M7_11738);
if (({ Value t6625 = lengthOf(cur_11740->v, SITE(4151)); less(t6625, Value(G.MOST3_1139), 0); })) {
for (Walk t6626(listed({Value(0.33), Value(0.67), Value(1.0)})); t6626.next();) { Value t_11803 = t6626.now();
(void)({ const Value t6627 = cur_11740->v; ({ const Value t6628[] = {({ const Value t6629 = listed({Value(0.0), Value(1.0)}); ({ const Value t6630[] = {Value(function(w464, "", 1, {t_11803, o_11800, m3_11801, e_11802}, 2))}; invoke(t6629, NM(16), SITE(4152), t6630, uint32_t(1)); }); })}; invoke(t6627, NM(2), SITE(4153), t6628, uint32_t(1)); }); });
}
} else {
(void)({ const double t6631 = 1.0; set(cur_11740->v, NM(551), Value(t6631), SITE(4154)); t6631; });
}
(void)({ const double t6632 = 1.0; set(cur_11740->v, NM(15), Value(t6632), SITE(4155)); t6632; });
}
} else {
(void)f454(self, x_11798, y_11799, Value(1.0), cur_11740, subs_11739, M7_11738);
}
(void)({ const Value t6633 = get(own9_11737, NM(327), SITE(4156)); ({ const Value t6634[] = {self, a2_11796, b_11797, x_11798, y_11799}; invoke(t6633, NM(516), SITE(4157), t6634, uint32_t(5)); }); });
return undefined;
}
// faces 39885
Value f509(Value K2_12094, Value n3_12095, Value z_12096, Value i0_12097, Value N8_12098, Value x02_12099, Value dx_12100, Value SP_12101, Value Y_12102, Value o_12103) { Globals& G = *now_; 
const Value t7086 = K2_12094; needObject(t7086); Value c2_12104 = get(t7086, NM(186), SITE(4384)); Value css12_12105 = get(t7086, NM(555), SITE(4385)); Value mixc18_12106 = get(t7086, NM(556), SITE(4386)); Value L5_12107 = get(t7086, NM(207), SITE(4387)); Value world_12108 = get(t7086, NM(500), SITE(4388)); Value tone3_12109 = get(t7086, NM(372), SITE(4389)); Value sd_12110 = ({ Value t7088 = get(world_12108, NM(492), SITE(4390)); add(t7088, ({ const Value t7087 = get(o_12103, NM(221), SITE(4391)); truthy(t7087) ? t7087 : Value(0.0); })); }); double m3_12111 = ({ Value t7089 = get(K2_12094, NM(116), SITE(4392)); (num(t7089) / num(add(z_12096, get(K2_12094, NM(587), SITE(4393))))); }); Value l_12112 = Value(array());
bool any2_12113 = false;
{ double i_12118 = 0.0;
for (; less(Value(i_12118), N8_12098, 0); (i_12118 = (i_12118 + 1.0))) {
{
double X_12119 = (num(add(i0_12097, Value(i_12118))) * num(dx_12100)); Value q2_12120 = ({ const Value t7091 = o_12103; ({ const Value t7092[] = {Value(X_12119), z_12096}; invoke(t7091, NM(87), SITE(4394), t7092, uint32_t(2)); }); }); double d_12121 = (less(q2_12120, Value(0.01), 2) ? 0.0 : ({ double t7096 = ((num(q2_12120) * num(get(o_12103, NM(64), SITE(4395)))) * m3_12111); (t7096 * ({ double t7095 = (0.72 + (0.5 * num(({ const Value t7093[] = {sd_12110, add(Value(1610.0), n3_12095), Value((X_12119 / ((num(z_12096) * 0.09) + 20.0)))}; call(G.noise_269, undefined, t7093, uint32_t(3)); })))); (t7095 + (0.3 * (num(({ const Value t7094[] = {sd_12110, Value(1611.0), add(i0_12097, Value(i_12118))}; call(G.hash_268, undefined, t7094, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t7097 = l_12112; ({ const Value t7098[] = {Value(Jmax(0.0, d_12121))}; invoke(t7097, NM(2), SITE(4396), t7098, uint32_t(1)); }); });
if ((d_12121 > 2.0)) {
(void)(any2_12113 = true);
}
}
} }
if (!any2_12113) {
return undefined;
}
Value base11_12114 = ({ const Value t7099 = L5_12107; ({ const Value t7100[] = {(equal(Value(kindOf(get(o_12103, NM(178), SITE(4399)))), TX(543)) ? ({ const Value t7101 = o_12103; ({ const Value t7102[] = {z_12096}; invoke(t7101, NM(178), SITE(4397), t7102, uint32_t(1)); }); }) : get(o_12103, NM(178), SITE(4398)))}; invoke(t7099, NM(193), SITE(4400), t7100, uint32_t(1)); }); }); Value rock3_12115 = ({ const Value t7103[] = {z_12096, ({ const Value t7104 = K2_12094; ({ const Value t7105[] = {base11_12114, Value(0.3)}; invoke(t7104, NM(584), SITE(4401), t7105, uint32_t(2)); }); })}; call(tone3_12109, undefined, t7103, uint32_t(2)); }); Value sideY_12116 = listed({({ const Value t7106 = global(NM(14), SITE(4402)); ({ Arr* t7107 = array(1); spread(t7107, ({ const Value t7108 = Y_12102; ({ const Value t7109[] = {Value(0.0), N8_12098}; invoke(t7108, NM(237), SITE(4403), t7109, uint32_t(2)); }); })); const Value t7107r = invoke(t7106, NM(134), SITE(4404), t7107->a, uint32_t(t7107->n)); keep(t7107); t7107r; }); }), ({ const Value t7110 = global(NM(14), SITE(4405)); ({ Arr* t7111 = array(1); spread(t7111, ({ const Value t7112 = global(NM(122), SITE(4406)); ({ const Value t7113[] = {l_12112, Value(function(w510, "", 2, {Y_12102}, 2))}; invoke(t7112, NM(123), SITE(4407), t7113, uint32_t(2)); }); })); const Value t7111r = invoke(t7110, NM(130), SITE(4408), t7111->a, uint32_t(t7111->n)); keep(t7111); t7111r; }); })});
double a2_12117 = (-1.0);
{ double i_12124 = 0.0;
for (; less(Value(i_12124), N8_12098, 2); (i_12124 = (i_12124 + 1.0))) {
{
bool on14_12125 = (less(Value(i_12124), N8_12098, 0) && less(element(l_12112, i_12124), Value(1.2), 1));
if ((on14_12125 && (a2_12117 < 0.0))) {
(void)(a2_12117 = i_12124);
}
if ((on14_12125 || (a2_12117 < 0.0))) {
continue;
}
double b_12126 = (i_12124 - 1.0);
if (((b_12126 - a2_12117) > 1.0)) {
{
(void)({ const Value t7115 = c2_12104; invoke(t7115, NM(119), SITE(4409), nullptr, uint32_t(0)); });
{ double e_12129 = a2_12117;
for (; (e_12129 <= b_12126); (e_12129 = (e_12129 + 1.0))) {
(void)({ const Value t7117 = c2_12104; ({ const Value t7118[] = {add(x02_12099, Value((e_12129 * num(SP_12101)))), element(Y_12102, e_12129)}; invoke(t7117, NM(276), SITE(4410), t7118, uint32_t(2)); }); });
} }
{ double e_12130 = b_12126;
for (; ({ double t7120 = e_12130; (t7120 >= a2_12117); }); (e_12130 = (e_12130 - 1.0))) {
(void)({ const Value t7121 = c2_12104; ({ const Value t7122[] = {add(x02_12099, Value((e_12130 * num(SP_12101)))), ({ Value t7123 = element(Y_12102, e_12130); add(t7123, element(l_12112, e_12130)); })}; invoke(t7121, NM(276), SITE(4411), t7122, uint32_t(2)); }); });
} }
(void)({ const Value t7124 = c2_12104; invoke(t7124, NM(277), SITE(4412), nullptr, uint32_t(0)); });
Value g_12127 = ({ const Value t7125 = c2_12104; ({ const Value t7126[] = {Value(0.0), element(sideY_12116, 0.0), Value(0.0), element(sideY_12116, 1.0)}; invoke(t7125, NM(301), SITE(4413), t7126, uint32_t(4)); }); });
(void)({ const Value t7127 = g_12127; ({ const Value t7128[] = {Value(0.0), ({ const Value t7129[] = {({ const Value t7130[] = {rock3_12115, (less(get(L5_12107, NM(576), SITE(4415)), Value(0.3), 1) ? ({ const Value t7131 = L5_12107; ({ const Value t7132[] = {base11_12114}; invoke(t7131, NM(66), SITE(4414), t7132, uint32_t(1)); }); }) : rock3_12115), Value((0.35 * num(get(L5_12107, NM(585), SITE(4416)))))}; call(mixc18_12106, undefined, t7130, uint32_t(3)); })}; call(css12_12105, undefined, t7129, uint32_t(1)); })}; invoke(t7127, NM(45), SITE(4417), t7128, uint32_t(2)); }); });
(void)({ const Value t7133 = g_12127; ({ const Value t7134[] = {Value(1.0), ({ const Value t7135[] = {({ const Value t7136[] = {rock3_12115, get(L5_12107, NM(104), SITE(4418)), Value(0.22)}; call(mixc18_12106, undefined, t7136, uint32_t(3)); })}; call(css12_12105, undefined, t7135, uint32_t(1)); })}; invoke(t7133, NM(45), SITE(4419), t7134, uint32_t(2)); }); });
(void)({ const Value t7137 = g_12127; set(c2_12104, NM(27), t7137, SITE(4420)); t7137; });
(void)({ const Value t7138 = c2_12104; invoke(t7138, NM(204), SITE(4421), nullptr, uint32_t(0)); });
if (truthy(get(o_12103, NM(588), SITE(4422)))) {
{
(void)({ const Value t7139 = c2_12104; invoke(t7139, NM(35), SITE(4423), nullptr, uint32_t(0)); });
(void)({ const Value t7140 = c2_12104; invoke(t7140, NM(121), SITE(4424), nullptr, uint32_t(0)); });
{ double q2_12131 = 1.0;
for (; ({ double t7142 = q2_12131; less(Value(t7142), get(o_12103, NM(588), SITE(4425)), 0); }); (q2_12131 = (q2_12131 + 1.0))) {
{
double up6_12132 = (({ double t7144 = ({ double t7143 = q2_12131; (t7143 / num(get(o_12103, NM(588), SITE(4426)))); }); (t7144 * num(get(o_12103, NM(64), SITE(4427)))); }) * m3_12111); Value tint4_12133 = ({ const Value t7148 = ({ const Value t7147 = get(o_12103, NM(168), SITE(4428)); !truthy(t7147) ? t7147 : ({ Value t7146 = get(o_12103, NM(168), SITE(4429)); element(t7146, ({ double t7145 = q2_12131; Jmod(t7145, num(lengthOf(get(o_12103, NM(168), SITE(4430)), SITE(4431)))); })); }); }); truthy(t7148) ? t7148 : null; });
(void)({ const Value t7149 = c2_12104; invoke(t7149, NM(119), SITE(4432), nullptr, uint32_t(0)); });
{ double e_12134 = a2_12117;
for (; (e_12134 <= b_12126); (e_12134 = (e_12134 + 1.0))) {
(void)({ const Value t7151 = c2_12104; ({ const Value t7152[] = {add(x02_12099, Value((e_12134 * num(SP_12101)))), ({ Value t7154 = add(element(Y_12102, e_12134), Value(up6_12132)); add(t7154, Value((1.6 * num(({ const Value t7153[] = {sd_12110, Value((1612.0 + q2_12131)), Value((num(add(i0_12097, Value(e_12134))) / 5.0))}; call(G.noise_269, undefined, t7153, uint32_t(3)); }))))); })}; invoke(t7151, NM(276), SITE(4433), t7152, uint32_t(2)); }); });
} }
if (truthy(tint4_12133)) {
{
double th2_12135 = (({ double t7155 = (num(get(o_12103, NM(64), SITE(4434))) * m3_12111); (t7155 / num(get(o_12103, NM(588), SITE(4435)))); }) * 0.8);
{ double e_12136 = b_12126;
for (; ({ double t7157 = e_12136; (t7157 >= a2_12117); }); (e_12136 = (e_12136 - 1.0))) {
(void)({ const Value t7158 = c2_12104; ({ const Value t7159[] = {add(x02_12099, Value((e_12136 * num(SP_12101)))), add(add(element(Y_12102, e_12136), Value(up6_12132)), Value(th2_12135))}; invoke(t7158, NM(276), SITE(4436), t7159, uint32_t(2)); }); });
} }
(void)({ const Value t7166 = ({ const Value t7160[] = {({ const Value t7161[] = {z_12096, ({ const Value t7162 = K2_12094; ({ const Value t7163[] = {({ const Value t7164 = L5_12107; ({ const Value t7165[] = {tint4_12133}; invoke(t7164, NM(193), SITE(4437), t7165, uint32_t(1)); }); }), Value(0.3)}; invoke(t7162, NM(584), SITE(4438), t7163, uint32_t(2)); }); })}; call(tone3_12109, undefined, t7161, uint32_t(2)); }), Value(0.8)}; call(css12_12105, undefined, t7160, uint32_t(2)); }); set(c2_12104, NM(27), t7166, SITE(4439)); t7166; });
(void)({ const Value t7167 = c2_12104; invoke(t7167, NM(204), SITE(4440), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t7172 = ({ const Value t7168[] = {({ const Value t7169[] = {rock3_12115, G.BLACK3_1158, Value(0.5)}; call(mixc18_12106, undefined, t7169, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t7170 = K2_12094; ({ const Value t7171[] = {z_12096}; invoke(t7170, NM(589), SITE(4441), t7171, uint32_t(1)); }); })))))}; call(css12_12105, undefined, t7168, uint32_t(2)); }); set(c2_12104, NM(289), t7172, SITE(4442)); t7172; });
(void)({ const double t7173 = 0.8; set(c2_12104, NM(290), Value(t7173), SITE(4443)); t7173; });
(void)({ const Value t7174 = c2_12104; invoke(t7174, NM(291), SITE(4444), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t7175 = c2_12104; invoke(t7175, NM(40), SITE(4445), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7176 = c2_12104; invoke(t7176, NM(119), SITE(4446), nullptr, uint32_t(0)); });
double G22_12128 = Jmax(1.0, Jround((num(({ const Value t7177 = get(o_12103, NM(590), SITE(4447)); truthy(t7177) ? t7177 : Value(14.0); })) / num(dx_12100))));
{ double e_12137 = (a2_12117 + 1.0);
for (; (e_12137 < b_12126); (e_12137 = (e_12137 + 1.0))) {
if (((Jmod(num(add(i0_12097, Value(e_12137))), G22_12128) == 0.0) || less(({ const Value t7179[] = {sd_12110, Value(1613.0), add(i0_12097, Value(e_12137))}; call(G.hash_268, undefined, t7179, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_12138 = ({ const Value t7180[] = {sd_12110, Value(1614.0), add(i0_12097, Value(e_12137))}; call(G.hash_268, undefined, t7180, uint32_t(3)); }); Value x_12139 = ({ Value t7181 = add(x02_12099, Value((e_12137 * num(SP_12101)))); add(t7181, Value(((num(h4_12138) - 0.5) * num(SP_12101)))); });
(void)({ const Value t7182 = c2_12104; ({ const Value t7183[] = {x_12139, ({ Value t7184 = element(Y_12102, e_12137); add(t7184, Value((num(element(l_12112, e_12137)) * 0.06))); })}; invoke(t7182, NM(326), SITE(4448), t7183, uint32_t(2)); }); });
(void)({ const Value t7185 = c2_12104; ({ const Value t7186[] = {add(x_12139, Value(((num(({ const Value t7187[] = {sd_12110, Value(1615.0), add(i0_12097, Value(e_12137))}; call(G.hash_268, undefined, t7187, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t7189 = element(Y_12102, e_12137); add(t7189, Value(({ Value t7188 = element(l_12112, e_12137); (num(t7188) * (0.45 + (0.5 * num(h4_12138)))); }))); })}; invoke(t7185, NM(276), SITE(4449), t7186, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t7195 = ({ const Value t7190[] = {({ const Value t7191[] = {rock3_12115, G.BLACK3_1158, Value(0.6)}; call(mixc18_12106, undefined, t7191, uint32_t(3)); }), Value(({ double t7194 = (0.42 * (1.0 - num(({ const Value t7192 = K2_12094; ({ const Value t7193[] = {z_12096}; invoke(t7192, NM(589), SITE(4450), t7193, uint32_t(1)); }); })))); (t7194 * (0.4 + (0.6 * num(get(L5_12107, NM(576), SITE(4451)))))); }))}; call(css12_12105, undefined, t7190, uint32_t(2)); }); set(c2_12104, NM(289), t7195, SITE(4452)); t7195; });
(void)({ const double t7196 = (less(z_12096, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_12104, NM(290), Value(t7196), SITE(4453)); t7196; });
(void)({ const Value t7197 = c2_12104; invoke(t7197, NM(291), SITE(4454), nullptr, uint32_t(0)); });
(void)({ const Value t7198 = c2_12104; invoke(t7198, NM(119), SITE(4455), nullptr, uint32_t(0)); });
{ double e_12140 = (a2_12117 + 1.0);
for (; (e_12140 < b_12126); (e_12140 = (e_12140 + 1.0))) {
if ((less(({ const Value t7200[] = {sd_12110, Value(1616.0), add(i0_12097, Value(e_12140))}; call(G.hash_268, undefined, t7200, uint32_t(3)); }), Value(0.3), 0) && less(element(l_12112, e_12140), Value(5.0), 1))) {
{
Value x_12141 = add(x02_12099, Value((e_12140 * num(SP_12101)))); double w_12142 = (num(SP_12101) * (1.0 + (2.0 * num(({ const Value t7201[] = {sd_12110, Value(1617.0), add(i0_12097, Value(e_12140))}; call(G.hash_268, undefined, t7201, uint32_t(3)); })))));
(void)({ const Value t7202 = c2_12104; ({ const Value t7203[] = {x_12141, add(element(Y_12102, e_12140), Value(1.0))}; invoke(t7202, NM(326), SITE(4456), t7203, uint32_t(2)); }); });
(void)({ const Value t7204 = c2_12104; ({ const Value t7205[] = {add(x_12141, Value((w_12142 * 0.8))), add(element(Y_12102, Jmin(b_12126, (e_12140 + 1.0))), Value(1.0))}; invoke(t7204, NM(276), SITE(4457), t7205, uint32_t(2)); }); });
(void)({ const Value t7206 = c2_12104; ({ const Value t7207[] = {add(x_12141, Value((w_12142 * 0.6))), ({ Value t7208 = element(Y_12102, e_12140); add(t7208, Value((num(element(l_12112, e_12140)) * 0.8))); })}; invoke(t7206, NM(276), SITE(4458), t7207, uint32_t(2)); }); });
(void)({ const Value t7209 = c2_12104; ({ const Value t7210[] = {add(x_12141, Value((w_12142 * 0.1))), ({ Value t7211 = element(Y_12102, e_12140); add(t7211, Value((num(element(l_12112, e_12140)) * 0.9))); })}; invoke(t7209, NM(276), SITE(4459), t7210, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t7216 = ({ const Value t7212[] = {G.BLACK3_1158, Value(({ double t7215 = (0.14 * (1.0 - num(({ const Value t7213 = K2_12094; ({ const Value t7214[] = {z_12096}; invoke(t7213, NM(589), SITE(4460), t7214, uint32_t(1)); }); })))); (t7215 * (0.3 + (0.7 * num(get(L5_12107, NM(576), SITE(4461)))))); }))}; call(css12_12105, undefined, t7212, uint32_t(2)); }); set(c2_12104, NM(27), t7216, SITE(4462)); t7216; });
(void)({ const Value t7217 = c2_12104; invoke(t7217, NM(204), SITE(4463), nullptr, uint32_t(0)); });
}
}
(void)(a2_12117 = (-1.0));
}
} }
return undefined;
}
// function 40284
Value w523(const Call& c) { (void)c;   const Value sun_12284 = c.fn->held_()[0]; const Value lo_12285 = c.fn->held_()[1]; const Value hi_12286 = c.fn->held_()[2];  Value g_12287 = c[0]; 
return Value(((equal(element(g_12287, 5.0), sun_12284) && less(element(g_12287, 4.0), lo_12285, 1)) && less(element(g_12287, 4.0), hi_12286, 2)));
}
// h4 41332
Value f559(double a2_12637, Value b_12638, Value world_12616, Value dom_12627, Value c2_12624) { Globals& G = *now_; 
return ({ const Value t8122[] = {get(world_12616, NM(492), SITE(5077)), Value((1820.0 + a2_12637)), (truthy(dom_12627) ? add(Value(7000.0), get(c2_12624, NM(632), SITE(5078))) : Value(double(i32((num(get(c2_12624, NM(486), SITE(5079))) / 100.0)) | i32(0.0)))), b_12638}; call(G.hash_268, undefined, t8122, uint32_t(4)); });
}
// function 48825
Value w701(const Call& c) { (void)c;   Box* top3_13505 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13702 = c[0]; 
return Value(({ Value t10592 = get(q2_13702, NM(7), SITE(6565)); less(t10592, top3_13505->v, 0); }));
}
// lightAt2 55881
double f921(double d_15082, Value z_15083, double y_15084, Value a2_15085, Value b_15086) { Globals& G = *now_; 
(void)(d_15082 = std::fabs(({ double t13123 = d_15082; (t13123 - ({ double t13122 = G.APART3_1782; (t13122 * Jround(({ double t13121 = d_15082; (t13121 / G.APART3_1782); }))); })); })));
return ({ double t13128 = ({ double t13125 = d_15082; f920(t13125, ({ double t13124 = ((num(z_15083) - num(a2_15085)) - 0.4); Jhypot(t13124, (G.HIGH3_1783 - y_15084)); })); }); (t13128 + ({ double t13127 = d_15082; f920(t13127, ({ double t13126 = ((num(z_15083) - num(b_15086)) + 0.4); Jhypot(t13126, (G.HIGH3_1783 - y_15084)); })); })); });
}
// R6 57952
Value w1062(const Call& c) { (void)c;   const Value px0_15460 = c.fn->held_()[0]; const Value py0_15461 = c.fn->held_()[1]; const Value ct_15462 = c.fn->held_()[2]; const Value st6_15463 = c.fn->held_()[3]; const double drop4_15456 = num(c.fn->held_()[4]); const double bob_15454 = num(c.fn->held_()[5]);  Value X_15503 = c[0]; Value Y_15504 = c[1]; 
double u_15505 = (num(X_15503) - num(px0_15460)); double v_15506 = (num(Y_15504) - num(py0_15461));
return listed({Value(({ Value t14694 = add(px0_15460, Value((u_15505 * num(ct_15462)))); (num(t14694) - (v_15506 * num(st6_15463))); })), Value(((num(({ Value t14695 = add(py0_15461, Value((u_15505 * num(st6_15463)))); add(t14695, Value((v_15506 * num(ct_15462)))); })) - drop4_15456) + bob_15454))});
}
// headAt 58055
Value f1067(Value f3_15549, Box* c2_15409, Value N8_15476, Value face7_15483, double squeeze2_15482, double hs_15474, Value ha_15477) { 
(void)({ const Value t14794 = c2_15409->v; invoke(t14794, NM(35), SITE(9413), nullptr, uint32_t(0)); });
(void)({ const Value t14795 = c2_15409->v; ({ const Value t14796[] = {element(N8_15476, 0.0), element(N8_15476, 1.0)}; invoke(t14795, NM(187), SITE(9414), t14796, uint32_t(2)); }); });
if (truthy(face7_15483)) {
{
(void)({ const Value t14797 = c2_15409->v; ({ const Value t14798[] = {Value(0.03), Value(0.02)}; invoke(t14797, NM(187), SITE(9415), t14798, uint32_t(2)); }); });
(void)({ const Value t14799 = c2_15409->v; ({ const Value t14800[] = {Value((squeeze2_15482 * hs_15474)), Value(hs_15474)}; invoke(t14799, NM(188), SITE(9416), t14800, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t14801 = c2_15409->v; ({ const Value t14802[] = {ha_15477}; invoke(t14801, NM(279), SITE(9417), t14802, uint32_t(1)); }); });
(void)({ const Value t14803 = c2_15409->v; ({ const Value t14804[] = {Value((hs_15474 * squeeze2_15482)), Value(hs_15474)}; invoke(t14803, NM(188), SITE(9418), t14804, uint32_t(2)); }); });
}
}
(void)call(f3_15549, undefined, nullptr, uint32_t(0));
(void)({ const Value t14805 = c2_15409->v; invoke(t14805, NM(40), SITE(9419), nullptr, uint32_t(0)); });
return undefined;
}
// function 58343
Value w1081(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15409 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_15454 = num(c.fn->held_()[1]); const Value other2_15434 = c.fn->held_()[2]; const Value R6_15464 = c.fn->held_()[3]; const bool young2_15420 = truthy(c.fn->held_()[4]); const Value crest3_15478 = c.fn->held_()[5]; const Value C7_15471 = c.fn->held_()[6]; const bool fine2_15424 = truthy(c.fn->held_()[7]); const double drop4_15456 = num(c.fn->held_()[8]); const bool near15_15425 = truthy(c.fn->held_()[9]); const Value N8_15476 = c.fn->held_()[10]; const Value ha_15477 = c.fn->held_()[11]; const double hs_15474 = num(c.fn->held_()[12]);   
(void)({ const Value t15160 = c2_15409->v; ({ const Value t15161[] = {Value(0.0), Value((-bob_15454))}; invoke(t15160, NM(187), SITE(9650), t15161, uint32_t(2)); }); });
(void)({ const Value t15162 = other2_15434; set(c2_15409->v, NM(27), t15162, SITE(9651)); t15162; });
Value chin_15659 = f1077(0.27, (-0.09), N8_15476, ha_15477, hs_15474); Value thr_15660 = f1077(0.06, (-0.15), N8_15476, ha_15477, hs_15474); Value top3_15661 = f1077((-0.08), 0.14, N8_15476, ha_15477, hs_15474); Value S45_15662 = ({ const Value t15163 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t15164[] = {Value(function(w1082, "", 1, {R6_15464}, 2))}; invoke(t15163, NM(16), SITE(9652), t15164, uint32_t(1)); }); }); Value low9_15663 = ({ const Value t15165[] = {Value(0.05), Value((num(element(chin_15659, 1.0)) - 0.17))}; call(G.max4_1867, undefined, t15165, uint32_t(2)); }); double len3_15664 = (young2_15420 ? 0.05 : 0.085);
(void)({ const Value t15166 = c2_15409->v; invoke(t15166, NM(119), SITE(9653), nullptr, uint32_t(0)); });
(void)({ const Value t15167 = c2_15409->v; ({ const Value t15168[] = {Value(({ double t15169 = (num(element(crest3_15478, 2.0)) * 0.5); (t15169 + (num(element(top3_15661, 0.0)) * 0.5)); })), Value((({ double t15170 = (num(element(crest3_15478, 3.0)) * 0.5); (t15170 + (num(element(top3_15661, 1.0)) * 0.5)); }) - 0.02))}; invoke(t15167, NM(326), SITE(9654), t15168, uint32_t(2)); }); });
(void)({ const Value t15171 = c2_15409->v; ({ const Value t15172[] = {element(top3_15661, 0.0), element(top3_15661, 1.0)}; invoke(t15171, NM(276), SITE(9655), t15172, uint32_t(2)); }); });
(void)({ const Value t15173 = c2_15409->v; ({ const Value t15174[] = {element(chin_15659, 0.0), element(chin_15659, 1.0)}; invoke(t15173, NM(276), SITE(9656), t15174, uint32_t(2)); }); });
(void)f1078(listed({listed({element(chin_15659, 0.0), element(chin_15659, 1.0)}), listed({Value((num(element(chin_15659, 0.0)) - 0.035)), ({ const Value t15175[] = {element(chin_15659, 1.0), low9_15663, Value(0.6)}; call(G.mix3_265, undefined, t15175, uint32_t(3)); })}), listed({Value((num(element(chin_15659, 0.0)) - 0.085)), low9_15663}), listed({Value((num(({ const Value t15176[] = {element(chin_15659, 0.0), element(thr_15660, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15176, uint32_t(3)); })) - 0.04)), add(low9_15663, Value(0.03))})}), len3_15664, 0.05, c2_15409);
Value p_15665 = listed({Value((num(({ const Value t15177[] = {element(chin_15659, 0.0), element(thr_15660, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15177, uint32_t(3)); })) - 0.04)), add(low9_15663, Value(0.03))});
(void)f1078(listed({p_15665, listed({Value((num(element(C7_15471, 0.0)) - 0.05)), ({ const Value t15178[] = {Value(0.14), Value((num(element(C7_15471, 1.0)) - 0.07))}; call(G.max4_1867, undefined, t15178, uint32_t(2)); })}), element(S45_15662, 4.0)}), len3_15664, 0.065, c2_15409);
(void)f1078(listed({element(S45_15662, 4.0), element(S45_15662, 3.0), element(S45_15662, 2.0), element(S45_15662, 1.0), element(S45_15662, 0.0)}), 0.055, 0.075, c2_15409);
(void)({ const Value t15179 = c2_15409->v; invoke(t15179, NM(277), SITE(9657), nullptr, uint32_t(0)); });
(void)({ const Value t15180 = c2_15409->v; invoke(t15180, NM(204), SITE(9658), nullptr, uint32_t(0)); });
if (!fine2_15424) {
return ({ ({ const Value t15181 = c2_15409->v; ({ const Value t15182[] = {Value(0.0), Value(bob_15454)}; invoke(t15181, NM(187), SITE(9659), t15182, uint32_t(2)); }); }); undefined; });
}
Value g2_15666 = ({ const Value t15183 = c2_15409->v; ({ const Value t15184[] = {Value(0.0), Value((1.1 - drop4_15456)), Value(0.0), Value(0.2)}; invoke(t15183, NM(301), SITE(9660), t15184, uint32_t(4)); }); });
(void)({ const Value t15185 = g2_15666; ({ const Value t15186[] = {Value(0.0), TX(943)}; invoke(t15185, NM(45), SITE(9661), t15186, uint32_t(2)); }); });
(void)({ const Value t15187 = g2_15666; ({ const Value t15188[] = {Value(0.5), TX(944)}; invoke(t15187, NM(45), SITE(9662), t15188, uint32_t(2)); }); });
(void)({ const Value t15189 = g2_15666; ({ const Value t15190[] = {Value(1.0), TX(945)}; invoke(t15189, NM(45), SITE(9663), t15190, uint32_t(2)); }); });
(void)({ const Value t15191 = g2_15666; set(c2_15409->v, NM(27), t15191, SITE(9664)); t15191; });
(void)({ const Value t15192 = c2_15409->v; invoke(t15192, NM(204), SITE(9665), nullptr, uint32_t(0)); });
if (near15_15425) {
{
(void)({ const Value t15193 = c2_15409->v; invoke(t15193, NM(119), SITE(9666), nullptr, uint32_t(0)); });
{ double i_15668 = 0.0;
for (; (i_15668 < 22.0); (i_15668 = (i_15668 + 1.0))) {
{
Value u_15669 = ({ const Value t15195[] = {Value(i_15668), Value(91.0)}; call(G.hash_268, undefined, t15195, uint32_t(2)); }); Value v_15670 = ({ const Value t15196[] = {Value(i_15668), Value(92.0)}; call(G.hash_268, undefined, t15196, uint32_t(2)); }); Value X_15671 = ({ const Value t15197[] = {add(element(element(S45_15662, 2.0), 0.0), Value(0.06)), add(element(thr_15660, 0.0), Value(0.02)), u_15669}; call(G.mix3_265, undefined, t15197, uint32_t(3)); }); Value Y_15672 = ({ const Value t15198[] = {Value(({ double t15199 = (num(element(element(S45_15662, 1.0), 1.0)) - 0.02); (t15199 - (0.16 * num(u_15669))); })), ({ const Value t15200[] = {Value(0.2), Value((num(element(C7_15471, 1.0)) - 0.02))}; call(G.max4_1867, undefined, t15200, uint32_t(2)); }), v_15670}; call(G.mix3_265, undefined, t15198, uint32_t(3)); });
(void)({ const Value t15201 = c2_15409->v; ({ const Value t15202[] = {X_15671, Y_15672}; invoke(t15201, NM(326), SITE(9667), t15202, uint32_t(2)); }); });
(void)({ const Value t15203 = c2_15409->v; ({ const Value t15204[] = {Value((num(X_15671) - 0.014)), Value((num(Y_15672) - 0.03)), add(X_15671, Value(0.004)), Value((num(Y_15672) - 0.062))}; invoke(t15203, NM(327), SITE(9668), t15204, uint32_t(4)); }); });
}
} }
(void)({ const Value t15205 = TX(946); set(c2_15409->v, NM(289), t15205, SITE(9669)); t15205; });
(void)({ const double t15206 = 0.012; set(c2_15409->v, NM(290), Value(t15206), SITE(9670)); t15206; });
(void)({ const Value t15207 = c2_15409->v; invoke(t15207, NM(291), SITE(9671), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15208 = c2_15409->v; ({ const Value t15209[] = {Value(0.0), Value(bob_15454)}; invoke(t15208, NM(187), SITE(9672), t15209, uint32_t(2)); }); });
return undefined;
}
// function 58452
Value w1091(const Call& c) { (void)c;   Box* c2_15409 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_15677 = c.fn->held_()[1];  Value g2_15678 = c[0]; 
Value k2_15679 = c2_15409->v;
(void)(c2_15409->v = g2_15678);
(void)call(f3_15677, undefined, nullptr, uint32_t(0));
(void)(c2_15409->v = k2_15679);
return undefined;
}
// bird 60686
Value f1149(Value c2_16286, Value x_16287, Value y_16288, Value r4_16289, Value f3_16290, Value up6_16291, Value bank7_16292, Value kind3_16293, Value way4_16294, Value neck_16295) { if (missing(up6_16291)) up6_16291 = Value(1.0); if (missing(bank7_16292)) bank7_16292 = Value(0.0); if (missing(kind3_16293)) kind3_16293 = Value(0.0); if (missing(way4_16294)) way4_16294 = Value(0.0); if (missing(neck_16295)) neck_16295 = Value(0.42); 
if (truthy(({ const Value t17834 = way4_16294; !truthy(t17834) ? t17834 : Value(less(r4_16289, Value(1.6), 1)); }))) {
{
double q2_16298 = std::fabs(num(way4_16294)); double g_16299 = Jsign(num(way4_16294)); double d_16300 = ((g_16299 * num(r4_16289)) * (0.35 + (0.65 * q2_16298))); double a3_16301 = (({ double t17835 = ((std::sin(num(f3_16290)) * 0.8) * num(up6_16291)); (t17835 - (0.26 * (1.0 - num(up6_16291)))); }) * num(r4_16289)); double t2_16302 = ((num(bank7_16292) * num(r4_16289)) * 0.3); double open11_16303 = (num(r4_16289) * (0.95 - (0.75 * q2_16298))); double root_16304 = (num(r4_16289) * 0.17); double bow4_16305 = ((-num(r4_16289)) * 0.16);
for (Walk t17836(listed({Value((-1.0)), Value(1.0)})); t17836.next();) { Value e_16309 = t17836.now();
{
double k2_16310 = (less(e_16309, Value(0.0), 1) ? 0.86 : 1.0); double tx_16311 = ({ double t17838 = ({ Value t17837 = add(x_16287, Value((num(e_16309) * open11_16303))); (num(t17837) - (((g_16299 * num(r4_16289)) * 0.3) * q2_16298)); }); (t17838 + (less(e_16309, Value(0.0), 1) ? (((g_16299 * num(r4_16289)) * 0.26) * q2_16298) : 0.0)); }); Value ty_16312 = ({ Value t17839 = add(y_16288, Value((a3_16301 * k2_16310))); add(t17839, Value((num(e_16309) * (-t2_16302)))); });
(void)({ const Value t17840 = c2_16286; ({ const Value t17841[] = {add(x_16287, Value(((g_16299 * root_16304) * 1.2))), y_16288}; invoke(t17840, NM(326), SITE(11324), t17841, uint32_t(2)); }); });
(void)({ const Value t17842 = c2_16286; ({ const Value t17843[] = {Value(({ double t17844 = (num(add(add(x_16287, Value((g_16299 * root_16304))), Value(tx_16311))) / 2.0); (t17844 + ((g_16299 * num(r4_16289)) * 0.1)); })), Value(((num(add(y_16288, ty_16312)) / 2.0) + bow4_16305)), Value(tx_16311), ty_16312}; invoke(t17842, NM(327), SITE(11325), t17843, uint32_t(4)); }); });
if (less(r4_16289, Value(3.0), 1)) {
(void)({ const Value t17845 = c2_16286; ({ const Value t17846[] = {Value(({ double t17847 = (((num(x_16287) - (g_16299 * root_16304)) + tx_16311) / 2.0); (t17847 - ((g_16299 * num(r4_16289)) * 0.04)); })), Value(((num(add(y_16288, ty_16312)) / 2.0) + (bow4_16305 * 0.3))), Value((num(x_16287) - ((g_16299 * root_16304) * 1.3))), y_16288}; invoke(t17845, NM(327), SITE(11326), t17846, uint32_t(4)); }); });
}
}
}
double n3_16306 = (d_16300 * num(neck_16295)); double l_16307 = (d_16300 * 0.5); double k_16308 = (num(r4_16289) * 0.1);
(void)({ const Value t17848 = c2_16286; ({ const Value t17849[] = {Value((num(x_16287) - l_16307)), add(y_16288, Value((num(r4_16289) * 0.04)))}; invoke(t17848, NM(326), SITE(11327), t17849, uint32_t(2)); }); });
(void)({ const Value t17850 = c2_16286; ({ const Value t17851[] = {x_16287, Value((num(y_16288) - (k_16308 * 0.6))), add(x_16287, Value(n3_16306)), Value((num(y_16288) - (num(r4_16289) * 0.05)))}; invoke(t17850, NM(327), SITE(11328), t17851, uint32_t(4)); }); });
if (less(r4_16289, Value(3.0), 1)) {
(void)({ const Value t17852 = c2_16286; ({ const Value t17853[] = {add(x_16287, Value((d_16300 * 0.05))), add(y_16288, Value((k_16308 * 1.5))), Value((num(x_16287) - l_16307)), add(y_16288, Value((num(r4_16289) * 0.04)))}; invoke(t17852, NM(327), SITE(11329), t17853, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_16296 = ({ double t17855 = (((std::sin(num(f3_16290)) * num(r4_16289)) * 0.6) * num(up6_16291)); (t17855 - ({ double t17854 = (num(r4_16289) * (equal(kind3_16293, Value(2.0)) ? 0.16 : 0.22)); (t17854 * (1.0 - num(up6_16291))); })); }); double t_16297 = ((num(bank7_16292) * num(r4_16289)) * 0.3);
(void)({ const Value t17856 = c2_16286; ({ const Value t17857[] = {Value((num(x_16287) - num(r4_16289))), add(add(y_16288, Value(a2_16296)), Value(t_16297))}; invoke(t17856, NM(326), SITE(11330), t17857, uint32_t(2)); }); });
(void)({ const Value t17858 = c2_16286; ({ const Value t17859[] = {Value((num(x_16287) - (num(r4_16289) * 0.45))), Value((({ double t17860 = (num(y_16288) - (num(r4_16289) * 0.3)); (t17860 - (truthy(up6_16291) ? ((std::sin(num(f3_16290)) * num(r4_16289)) * 0.12) : 0.0)); }) + (t_16297 * 0.4))), x_16287, y_16288}; invoke(t17858, NM(327), SITE(11331), t17859, uint32_t(4)); }); });
(void)({ const Value t17861 = c2_16286; ({ const Value t17862[] = {add(x_16287, Value((num(r4_16289) * 0.45))), Value((({ double t17863 = (num(y_16288) - (num(r4_16289) * 0.3)); (t17863 - (truthy(up6_16291) ? ((std::sin(num(f3_16290)) * num(r4_16289)) * 0.12) : 0.0)); }) - (t_16297 * 0.4))), add(x_16287, r4_16289), Value((num(add(y_16288, Value(a2_16296))) - t_16297))}; invoke(t17861, NM(327), SITE(11332), t17862, uint32_t(4)); }); });
if ((equal(kind3_16293, Value(2.0)) && less(r4_16289, Value(4.0), 1))) {
{
(void)({ const Value t17864 = c2_16286; ({ const Value t17865[] = {x_16287, Value((num(y_16288) - (num(r4_16289) * 0.05)))}; invoke(t17864, NM(326), SITE(11333), t17865, uint32_t(2)); }); });
(void)({ const Value t17866 = c2_16286; ({ const Value t17867[] = {add(x_16287, Value((num(r4_16289) * 0.02))), add(y_16288, Value((num(r4_16289) * 0.2)))}; invoke(t17866, NM(276), SITE(11334), t17867, uint32_t(2)); }); });
(void)({ const Value t17868 = c2_16286; ({ const Value t17869[] = {Value((num(x_16287) - num(r4_16289))), add(add(y_16288, Value(a2_16296)), Value(t_16297))}; invoke(t17868, NM(326), SITE(11335), t17869, uint32_t(2)); }); });
(void)({ const Value t17870 = c2_16286; ({ const Value t17871[] = {Value((num(x_16287) - (num(r4_16289) * 1.08))), Value(({ Value t17872 = add(add(y_16288, Value(a2_16296)), Value(t_16297)); (num(t17872) - (num(r4_16289) * 0.1)); }))}; invoke(t17870, NM(276), SITE(11336), t17871, uint32_t(2)); }); });
(void)({ const Value t17873 = c2_16286; ({ const Value t17874[] = {add(x_16287, r4_16289), Value((num(add(y_16288, Value(a2_16296))) - t_16297))}; invoke(t17873, NM(326), SITE(11337), t17874, uint32_t(2)); }); });
(void)({ const Value t17875 = c2_16286; ({ const Value t17876[] = {add(x_16287, Value((num(r4_16289) * 1.08))), Value(({ double t17877 = (num(add(y_16288, Value(a2_16296))) - t_16297); (t17877 - (num(r4_16289) * 0.1)); }))}; invoke(t17875, NM(276), SITE(11338), t17876, uint32_t(2)); }); });
}
}
return undefined;
}
Value w1149(const Call& c) { (void)c;  return Value(f1149(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// function 62362
Value w1214(const Call& c) { (void)c;   const Value c2_16678 = c.fn->held_()[0];  const Value t18937 = listOf(c[0]); Value x_16730 = element(t18937, 0.0); Value u_16731 = element(t18937, 1.0); Value e_16732 = c[1]; 
return ({ const Value t18938 = c2_16678; const Value t18939 = element(t18938, (truthy(e_16732) ? TX(257) : TX(258))); ({ const Value t18940[] = {x_16730, u_16731}; call(t18939, t18938, t18940, uint32_t(2)); }); });
}
// restCard 63389
Value f1303(Value K2_17171, Value i_17172, Value level2_17173) { Globals& G = *now_; 
const Value t19805 = K2_17171; needObject(t19805); Value c2_17174 = get(t19805, NM(186), SITE(12591)); Value world_17175 = get(t19805, NM(500), SITE(12592)); Value css12_17176 = get(t19805, NM(555), SITE(12593)); Value mixc18_17177 = get(t19805, NM(556), SITE(12594)); Value L5_17178 = get(t19805, NM(207), SITE(12595)); Value line10_17179 = get(t19805, NM(49), SITE(12596)); Value ink2_17180 = ({ const Value t19806[] = {({ const Value t19807[] = {line10_17179, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17177, undefined, t19807, uint32_t(3)); }), Value(0.9)}; call(css12_17176, undefined, t19806, uint32_t(2)); }); Value look7_17181 = ({ Obj* t19808 = object(3); copyInto(t19808, ({ const Value t19809[] = {world_17175, i_17172}; call(G.lookOf3_2116, undefined, t19809, uint32_t(2)); })); t19808->put(NM(561), get(K2_17171, NM(613), SITE(12597))); t19808->put(NM(1102), ({ const Value t19810[] = {get(L5_17178, NM(104), SITE(12598)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19811 = (0.2 + (0.16 * num(get(L5_17178, NM(606), SITE(12599))))); (t19811 + (0.64 * num(get(L5_17178, NM(576), SITE(12600))))); }))}; call(mixc18_17177, undefined, t19810, uint32_t(3)); })); Value{t19808}; }); Value n3_17182 = get(L5_17178, NM(65), SITE(12601));
(void)({ const Value t19812 = c2_17174; invoke(t19812, NM(35), SITE(12602), nullptr, uint32_t(0)); });
(void)({ const Value t19814 = ({ const Value t19813 = get(look7_17181, NM(713), SITE(12603)); truthy(t19813) ? t19813 : G.house_7472; }); ({ const Value t19815[] = {K2_17171, ({ const Value t19816 = f1233(K2_17171, i_17172, ink2_17180, level2_17173); ({ const Value t19817[] = {get(G.WC_2107, NM(493), SITE(12604))}; call(t19816, undefined, t19817, uint32_t(1)); }); }), look7_17181, ({ const Value t19818[] = {K2_17171}; call(G.paintOf2_2118, undefined, t19818, uint32_t(1)); }), Value(function(w1304, "", 0, {css12_17176, n3_17182}, 2)), i_17172, G.WC_2107}; call(t19814, undefined, t19815, uint32_t(7)); }); });
(void)({ const Value t19819 = c2_17174; invoke(t19819, NM(40), SITE(12605), nullptr, uint32_t(0)); });
return undefined;
}
// function 65417
Value w1579(const Call& c) { (void)c;   const Value S44_17861 = c.fn->held_()[0];  Value r4_17872 = c[0]; 
return ({ const Value t23878 = r4_17872; ({ const Value t23879[] = {Value((num(element(get(S44_17861, NM(603), SITE(15216)), 0.0)) - 2.0)), get(r4_17872, NM(493), SITE(15217)), made(SHAPE(270), {Value(3.6)})}; invoke(t23878, NM(1127), SITE(15218), t23879, uint32_t(3)); }); });
}
// function 65918
static Sleeper g1628(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_17980 = c.fn->held_()[0]; const Value S44_17979 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24909 = e_17980; ({ const Value t24910[] = {add(element(get(S44_17979, NM(603), SITE(15941)), 1.0), Value(6.0)), get(S44_17979, NM(493), SITE(15942)), made(SHAPE(270), {Value(1.2)})}; invoke(t24909, NM(1127), SITE(15943), t24910, uint32_t(3)); }); })});
(void)({ const bool t24911 = true; set(e_17980, NM(1135), Value(t24911), SITE(15944)); t24911; });
co_return undefined;
}
Value w1628(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1628(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66347
static Sleeper g1679(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_18094 = c.fn->held_()[0]; const Value q2_18097 = c.fn->held_()[1]; const Value i_18098 = c.fn->held_()[2]; const Value S44_18091 = c.fn->held_()[3]; const Value T6_18093 = c.fn->held_()[4];  
bool flies_18099 = (equal(k_18094, TX(1451)) || equal(k_18094, TX(1015))); Value X_18100 = get(q2_18097, NM(7), SITE(16448));
if (flies_18099) {
{
(void)({ const Value t25687 = add(add(X_18100, Value(11.0)), i_18098); set(q2_18097, NM(7), t25687, SITE(16449)); t25687; });
(void)({ const double t25688 = 5.0; set(q2_18097, NM(145), Value(t25688), SITE(16450)); t25688; });
(void)({ const double t25689 = (-1.0); set(q2_18097, NM(370), Value(t25689), SITE(16451)); t25689; });
(void)(co_await Each{({ const Value t25690 = q2_18097; ({ const Value t25691[] = {X_18100, Value(0.0), made(SHAPE(342), {Value(true)})}; invoke(t25690, NM(1146), SITE(16452), t25691, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25693 = ({ Value t25692 = add(element(get(S44_18091, NM(603), SITE(16453)), 1.0), Value(1.0)); add(t25692, Value((num(i_18098) * 0.7))); }); set(q2_18097, NM(7), t25693, SITE(16454)); t25693; });
(void)(co_await Each{({ const Value t25694 = q2_18097; ({ const Value t25695[] = {X_18100, get(q2_18097, NM(493), SITE(16455)), made(SHAPE(270), {Value(1.0)})}; invoke(t25694, NM(1127), SITE(16456), t25695, uint32_t(3)); }); })});
}
}
{ double n3_18101 = 0.0;
for (; (n3_18101 < 5.0); (n3_18101 = (n3_18101 + 1.0))) {
{
(void)(co_await Each{({ const Value t25697 = q2_18097; ({ const Value t25698[] = {({ Value t25701 = add(get(T6_18093, NM(7), SITE(16457)), Value(1.4)); add(t25701, ({ const Value t25699 = S44_18091; ({ const Value t25700[] = {Value(0.0), Value(1.4)}; invoke(t25699, NM(126), SITE(16458), t25700, uint32_t(2)); }); })); }), Value(({ double t25702 = (G.TZ_2106 - 0.5); (t25702 + (num(i_18098) * 0.14)); })), made(SHAPE(270), {Value(0.6)})}; invoke(t25697, NM(1127), SITE(16459), t25698, uint32_t(3)); }); })});
(void)({ const double t25703 = 1.0; set(q2_18097, NM(990), Value(t25703), SITE(16460)); t25703; });
(void)(co_await Each{({ const Value t25704 = S44_18091; ({ const Value t25705[] = {({ const Value t25706 = S44_18091; ({ const Value t25707[] = {Value(1.0), Value(2.5)}; invoke(t25706, NM(126), SITE(16461), t25707, uint32_t(2)); }); })}; invoke(t25704, NM(1069), SITE(16462), t25705, uint32_t(1)); }); })});
(void)({ const double t25708 = 0.0; set(q2_18097, NM(990), Value(t25708), SITE(16463)); t25708; });
}
} }
if (flies_18099) {
{
(void)(co_await Each{({ const Value t25709 = q2_18097; ({ const Value t25710[] = {add(get(q2_18097, NM(7), SITE(16464)), Value(13.0)), Value(7.0), made(SHAPE(343), {Value(false)})}; invoke(t25709, NM(1146), SITE(16465), t25710, uint32_t(3)); }); })});
(void)({ const bool t25711 = true; set(q2_18097, NM(1135), Value(t25711), SITE(16466)); t25711; });
}
} else {
(void)(co_await Each{({ const Value t25712 = q2_18097; ({ const Value t25713[] = {Value(1.0), made(SHAPE(270), {Value(1.6)})}; invoke(t25712, NM(143), SITE(16467), t25713, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1679(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1679(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66671
static Sleeper g1726(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18217 = c[0]; 
Value a2_18218 = ({ const Value t26390 = S44_18217; ({ const Value t26391[] = {({ const Value t26392 = S44_18217; ({ const Value t26393[] = {TX(1119), TX(1165), TX(1135)}; invoke(t26392, NM(1128), SITE(16894), t26393, uint32_t(3)); }); }), TX(9)}; invoke(t26390, NM(1129), SITE(16895), t26391, uint32_t(2)); }); });
(void)({ const Value t26394 = TX(597); set(a2_18218, NM(84), t26394, SITE(16896)); t26394; });
(void)(co_await Each{({ const Value t26395 = a2_18218; ({ const Value t26396[] = {get(S44_18217, NM(7), SITE(16897)), get(S44_18217, NM(493), SITE(16898))}; invoke(t26395, NM(1127), SITE(16899), t26396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26397 = a2_18218; ({ const Value t26398[] = {TX(117), Value(2.0)}; invoke(t26397, NM(1131), SITE(16900), t26398, uint32_t(2)); }); })});
(void)({ const Value t26399 = ({ 0.0; undefined; }); set(a2_18218, NM(84), t26399, SITE(16901)); t26399; });
Value c2_18219 = ({ const Value t26400 = S44_18217; ({ const Value t26401[] = {TX(1460), get(S44_18217, NM(7), SITE(16902)), add(get(S44_18217, NM(493), SITE(16903)), Value(0.04))}; invoke(t26400, NM(411), SITE(16904), t26401, uint32_t(3)); }); }); Value g_18220 = ({ const Value t26402 = S44_18217; ({ const Value t26403[] = {TX(1677), add(get(S44_18217, NM(7), SITE(16905)), Value(1.0)), get(S44_18217, NM(493), SITE(16906))}; invoke(t26402, NM(411), SITE(16907), t26403, uint32_t(3)); }); }); Value k_18221 = ({ const Value t26404 = S44_18217; ({ const Value t26405[] = {TX(1210), add(get(S44_18217, NM(7), SITE(16908)), Value(1.0)), Value((num(get(S44_18217, NM(493), SITE(16909))) - 0.04)), made(SHAPE(319), {Value(0.8), Value(0.16)})}; invoke(t26404, NM(411), SITE(16910), t26405, uint32_t(4)); }); });
(void)({ const double t26406 = 1.0; set(a2_18218, NM(370), Value(t26406), SITE(16911)); t26406; });
(void)({ const Value t26407 = TX(1320); set(a2_18218, NM(723), t26407, SITE(16912)); t26407; });
{ double i_18222 = 0.0;
for (; ({ double t26411 = i_18222; less(Value(t26411), ({ const Value t26409 = S44_18217; ({ const Value t26410[] = {Value(5.0), Value(7.0)}; invoke(t26409, NM(1128), SITE(16913), t26410, uint32_t(2)); }); }), 0); }); (i_18222 = (i_18222 + 1.0))) {
(void)(co_await Each{({ const Value t26412 = a2_18218; ({ const Value t26413[] = {({ const Value t26414 = S44_18217; ({ const Value t26415[] = {TX(1320), TX(1619), TX(1463), TX(1320)}; invoke(t26414, NM(1128), SITE(16914), t26415, uint32_t(4)); }); }), ({ const Value t26416 = S44_18217; ({ const Value t26417[] = {Value(5.0), Value(10.0)}; invoke(t26416, NM(126), SITE(16915), t26417, uint32_t(2)); }); }), made(SHAPE(184), {({ const Value t26418 = S44_18217; ({ const Value t26419[] = {TX(1074), ({ 0.0; undefined; }), TX(1123)}; invoke(t26418, NM(1128), SITE(16916), t26419, uint32_t(3)); }); }), TX(1620)})}; invoke(t26412, NM(1131), SITE(16917), t26413, uint32_t(3)); }); })});
} }
(void)({ const double t26420 = 0.0; set(a2_18218, NM(723), Value(t26420), SITE(16918)); t26420; });
(void)({ const bool t26421 = true; set(k_18221, NM(1135), Value(t26421), SITE(16919)); t26421; });
(void)(co_await Each{({ const Value t26422 = a2_18218; ({ const Value t26423[] = {TX(117), Value(3.0)}; invoke(t26422, NM(1131), SITE(16920), t26423, uint32_t(2)); }); })});
(void)({ const bool t26425 = ({ const bool t26424 = true; set(g_18220, NM(1135), Value(t26424), SITE(16921)); t26424; }); set(c2_18219, NM(1135), Value(t26425), SITE(16922)); t26425; });
(void)(co_await Each{({ const Value t26426 = a2_18218; ({ const Value t26427[] = {Value(1.0)}; invoke(t26426, NM(143), SITE(16923), t26427, uint32_t(1)); }); })});
co_return undefined;
}
Value w1726(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1726(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67068
static Sleeper g1761(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18354 = c[0]; 
Value T6_18355 = ({ const Value t27218 = get(S44_18354, NM(1083), SITE(17448)); ({ const Value t27219[] = {S44_18354, get(S44_18354, NM(7), SITE(17449))}; invoke(t27218, NM(1165), SITE(17450), t27219, uint32_t(2)); }); });
if (!truthy(T6_18355)) {
co_return undefined;
}
Value m3_18356 = ({ const Value t27220 = S44_18354; ({ const Value t27221[] = {({ const Value t27222 = S44_18354; ({ const Value t27223[] = {TX(1342), TX(1119)}; invoke(t27222, NM(1128), SITE(17451), t27223, uint32_t(2)); }); }), TX(13)}; invoke(t27220, NM(1129), SITE(17452), t27221, uint32_t(2)); }); }); Value k_18357 = ({ const Value t27224 = S44_18354; ({ const Value t27225[] = {TX(1574), TX(13)}; invoke(t27224, NM(1129), SITE(17453), t27225, uint32_t(2)); }); }); const Value t27227 = listOf(({ const Value t27226[] = {T6_18355}; call(G.seats2_2139, undefined, t27226, uint32_t(1)); })); Value p_18358 = element(t27227, 0.0); Value q2_18359 = element(t27227, 1.0);
(void)({ const Value t27228 = ({ 0.0; undefined; }); set(m3_18356, NM(84), t27228, SITE(17454)); t27228; });
(void)({ const Value t27229 = k_18357; const Value t27231 = get(t27229, NM(7), SITE(17455)); const double t27232 = (num(t27231) - 0.7); set(t27229, NM(7), Value(t27232), SITE(17456)); t27232; });
(void)(co_await Each{({ const Value t27233 = S44_18354; ({ const Value t27234[] = {({ const Value t27235 = m3_18356; ({ const Value t27236[] = {element(p_18358, 0.0), element(p_18358, 1.0), G.slow2_2145}; invoke(t27235, NM(1127), SITE(17457), t27236, uint32_t(3)); }); }), ({ const Value t27237 = k_18357; ({ const Value t27238[] = {add(get(T6_18355, NM(7), SITE(17458)), Value(1.7)), Value((G.TZ_2106 - 0.3)), G.slow2_2145}; invoke(t27237, NM(1127), SITE(17459), t27238, uint32_t(3)); }); })}; invoke(t27233, NM(292), SITE(17460), t27234, uint32_t(2)); }); })});
(void)({ const Value t27239 = element(p_18358, 2.0); set(m3_18356, NM(370), t27239, SITE(17461)); t27239; });
(void)({ const Value t27241 = ({ const Value t27240 = TX(1320); set(m3_18356, NM(361), t27240, SITE(17462)); t27240; }); set(m3_18356, NM(723), t27241, SITE(17463)); t27241; });
(void)({ const double t27242 = (-1.0); set(k_18357, NM(370), Value(t27242), SITE(17464)); t27242; });
{ double i_18360 = 0.0;
for (; (i_18360 < 4.0); (i_18360 = (i_18360 + 1.0))) {
{
(void)(co_await Each{({ const Value t27244 = S44_18354; ({ const Value t27245[] = {({ const Value t27246 = m3_18356; ({ const Value t27247[] = {({ const Value t27248 = S44_18354; ({ const Value t27249[] = {TX(1724), TX(1464), TX(1320)}; invoke(t27248, NM(1128), SITE(17465), t27249, uint32_t(3)); }); }), Value(4.0), made(SHAPE(184), {TX(1140), TX(1725)})}; invoke(t27246, NM(1131), SITE(17466), t27247, uint32_t(3)); }); }), ({ const Value t27250 = k_18357; ({ const Value t27251[] = {({ const Value t27252 = S44_18354; ({ const Value t27253[] = {TX(1404), TX(1072), TX(1236), TX(117)}; invoke(t27252, NM(1128), SITE(17467), t27253, uint32_t(4)); }); }), Value(4.0), made(SHAPE(184), {(truthy(({ const Value t27254 = S44_18354; ({ const Value t27255[] = {Value(0.5)}; invoke(t27254, NM(124), SITE(17468), t27255, uint32_t(1)); }); })) ? TX(1140) : ({ 0.0; undefined; })), TX(1726)})}; invoke(t27250, NM(1131), SITE(17469), t27251, uint32_t(3)); }); })}; invoke(t27244, NM(292), SITE(17470), t27245, uint32_t(2)); }); })});
if (truthy(({ const Value t27256 = S44_18354; ({ const Value t27257[] = {Value(0.6)}; invoke(t27256, NM(124), SITE(17471), t27257, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27258[] = {S44_18354, k_18357, ({ Value t27261 = get(T6_18355, NM(7), SITE(17472)); add(t27261, ({ const Value t27259 = S44_18354; ({ const Value t27260[] = {Value(1.7), Value(3.2)}; invoke(t27259, NM(126), SITE(17473), t27260, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_7488, undefined, t27258, uint32_t(4)); })});
}
}
} }
(void)({ q2_18359; undefined; });
(void)({ const double t27262 = 0.0; set(m3_18356, NM(723), Value(t27262), SITE(17474)); t27262; });
(void)({ const Value t27263 = TX(500); set(m3_18356, NM(361), t27263, SITE(17475)); t27263; });
(void)(co_await Each{({ const Value t27264 = m3_18356; ({ const Value t27265[] = {add(get(T6_18355, NM(7), SITE(17476)), Value(1.2)), Value(24.2), G.slow2_2145}; invoke(t27264, NM(1127), SITE(17477), t27265, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27266 = S44_18354; ({ const Value t27267[] = {({ const Value t27268 = m3_18356; ({ const Value t27269[] = {Value(1.0), G.slow2_2145}; invoke(t27268, NM(143), SITE(17478), t27269, uint32_t(2)); }); }), ({ const Value t27270 = k_18357; ({ const Value t27271[] = {Value(1.0), G.slow2_2145}; invoke(t27270, NM(143), SITE(17479), t27271, uint32_t(2)); }); })}; invoke(t27266, NM(292), SITE(17480), t27267, uint32_t(2)); }); })});
co_return undefined;
}
Value w1761(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1761(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 74507
Value w1993(const Call& c) { (void)c;     Value q2_19967 = c[0]; 
return Value(equal(get(q2_19967, NM(83), SITE(20792)), TX(1797)));
}
// fetchLive 75437
static Sleeper g2011(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_20226 = c[0]; Value t32490 = c[1]; if (t32490.undef()) t32490 = get(global(NM(421), SITE(21028)), NM(1321), SITE(21029)); Value get_20227 = t32490; 
{ bool t32493 = false; Value t32492; try {
Value u_20228 = glue({TX(1812), get(place9_20226, NM(677), SITE(21030)), TX(1813), get(place9_20226, NM(1322), SITE(21031)), TX(1814)}); Value stop2_20229 = construct(global(NM(1323), SITE(21032)), nullptr, uint32_t(0)); Value k_20230 = ({ const Value t32494[] = {Value(function(w2012, "", 0, {stop2_20229}, 2)), Value(8000.0)}; call(global(NM(223), SITE(21033)), undefined, t32494, uint32_t(2)); }); Value r4_20231 = (co_await Wait{({ const Value t32495[] = {u_20228, made(SHAPE(393), {get(stop2_20229, NM(1324), SITE(21034)), TX(1815), TX(1816)})}; call(get_20227, undefined, t32495, uint32_t(2)); })});
(void)({ const Value t32496[] = {k_20230}; call(global(NM(1327), SITE(21035)), undefined, t32496, uint32_t(1)); });
if (!truthy(get(r4_20231, NM(1328), SITE(21036)))) {
co_return null;
}
Value d_20232 = (co_await Wait{({ const Value t32497 = r4_20231; invoke(t32497, NM(1329), SITE(21037), nullptr, uint32_t(0)); })});
co_return f2014(d_20232);
}
 catch (Thrown& t32491) { t32493 = true; t32492 = t32491.v; } if (t32493) { 
co_return null;
} }
}
Value w2011(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g2011(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drift 75536
Value f2025(Value K2_20288, Value W9_20289, Value s2_20290) { Globals& G = *now_; 
Value h4_20291 = get(K2_20288, NM(501), SITE(21102)); Value l_20292 = Value(array());
if (truthy(({ const Value t32575 = ({ const bool t32574 = !truthy(W9_20289); t32574 ? Value(t32574) : get(W9_20289, NM(294), SITE(21103)); }); truthy(t32575) ? t32575 : get(h4_20291, NM(720), SITE(21104)); }))) {
return l_20292;
}
Value R6_20293 = ({ const Value t32579 = ({ Value t32577; t32577 = ({ const Value t32578 = get(K2_20288, NM(646), SITE(21105)); if (t32578.none()) goto L32576; element(t32578, get(h4_20291, NM(650), SITE(21106))); }); L32576: t32577; }); truthy(t32579) ? t32579 : Value(object()); }); Value id_20294 = get(get(get(K2_20288, NM(500), SITE(21107)), NM(104), SITE(21108)), NM(80), SITE(21109)); Value trees4_20295 = ({ const Value t32580 = get(R6_20293, NM(552), SITE(21110)); truthy(t32580) ? t32580 : Value(0.0); }); bool arid_20296 = !!truthy(get(R6_20293, NM(744), SITE(21111))); Value bare6_20297 = ({ const Value t32581 = get(K2_20288, NM(294), SITE(21112)); truthy(t32581) ? t32581 : Value(0.0); }); Value autumn2_20298 = ({ const Value t32582 = get(K2_20288, NM(583), SITE(21113)); truthy(t32582) ? t32582 : Value(0.0); }); Value wet7_20299 = ({ const Value t32583[] = {Value(({ double t32586 = (num(({ const Value t32584 = get(h4_20291, NM(754), SITE(21114)); truthy(t32584) ? t32584 : Value(0.0); })) * 1.5); (t32586 + (3.0 * num(({ const Value t32585 = get(h4_20291, NM(489), SITE(21115)); truthy(t32585) ? t32585 : Value(0.0); })))); }))}; call(G.clamp4_264, undefined, t32583, uint32_t(1)); }); Value white2_20300 = ({ const Value t32587[] = {Value((1.6 * ({ Value t32590 = ({ const Value t32588 = get(h4_20291, NM(1385), SITE(21116)); truthy(t32588) ? t32588 : Value(0.0); }); Jmax(num(t32590), num(({ const Value t32589 = get(K2_20288, NM(613), SITE(21117)); truthy(t32589) ? t32589 : Value(0.0); }))); })))}; call(G.clamp4_264, undefined, t32587, uint32_t(1)); }); Value U2_20301 = get(W9_20289, NM(1386), SITE(21118)); Value blow3_20302 = ({ const Value t32591[] = {U2_20301, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t32591, uint32_t(3)); }); Value storm_20303 = ({ const Value t32592[] = {U2_20301, Value(21.0), Value(34.0)}; call(G.ease_267, undefined, t32592, uint32_t(3)); }); Value day17_20304 = get(get(K2_20288, NM(207), SITE(21119)), NM(576), SITE(21120)); Value doy_20305 = ({ const Value t32593 = get(K2_20288, NM(614), SITE(21121)); !t32593.none() ? t32593 : Value(0.0); }); Value S44_20306 = get(W9_20289, NM(492), SITE(21122)); double wood5_20307 = std::sqrt(num(({ const Value t32594[] = {trees4_20295}; call(G.clamp4_264, undefined, t32594, uint32_t(1)); })));

double c2_20310 = (equal(id_20294, TX(560)) ? ({ Value t32597 = ({ const Value t32595[] = {doy_20305, Value(90.0), Value(95.0)}; call(G.ease_267, undefined, t32595, uint32_t(3)); }); (num(t32597) * (1.0 - num(({ const Value t32596[] = {doy_20305, Value(102.0), Value(109.0)}; call(G.ease_267, undefined, t32596, uint32_t(3)); })))); }) : 0.0); double many4_20311 = ((c2_20310 > 0.02) ? (c2_20310 * num(({ const Value t32598[] = {Value((num(({ const Value t32599[] = {R6_20293, TX(1820)}; call(G.share2_2378, undefined, t32599, uint32_t(2)); })) * 7.0))}; call(G.clamp4_264, undefined, t32598, uint32_t(1)); }))) : 0.0);
Value lo_20312 = ({ const Value t32600[] = {Value(0.28), Value((-0.9)), storm_20303}; call(G.mix3_265, undefined, t32600, uint32_t(3)); }); Value hi_20313 = ({ const Value t32601[] = {Value(0.62), Value(0.1), storm_20303}; call(G.mix3_265, undefined, t32601, uint32_t(3)); }); Value high4_20314 = ({ const Value t32602[] = {Value(1.8), Value(8.0), storm_20303}; call(G.mix3_265, undefined, t32602, uint32_t(3)); }); double dry6_20315 = (1.0 - ({ double t32603 = (0.75 * num(wet7_20299)); (t32603 * (1.0 - num(storm_20303))); }));
if ((((less(blow3_20302, Value(0.02), 1) && !arid_20296) && !truthy(get(R6_20293, NM(1387), SITE(21123)))) && !truthy(get(R6_20293, NM(64), SITE(21124))))) {
{
if (less(autumn2_20298, Value(0.02), 1)) {
(void)({ double t32606 = ({ double t32605 = (((({ double t32604 = (300.0 * num(blow3_20302)); (t32604 - (60.0 * num(storm_20303))); }) * num(autumn2_20298)) * wood5_20307) * dry6_20315); (t32605 * (1.0 - num(white2_20300))); }); Value t32607 = G.GOLD3_2372; f2026(TX(28), t32606, t32607, made(SHAPE(399), {lo_20312, hi_20313, high4_20314}), l_20292); });
}
double g_20322 = ({ double t32609 = ({ double t32608 = (1.0 - num(bare6_20297)); (t32608 * (1.0 - num(autumn2_20298))); }); (t32609 * (1.0 - num(white2_20300))); });
(void)({ double t32611 = (({ double t32610 = (((190.0 * num(blow3_20302)) * (0.35 + (0.65 * wood5_20307))) * dry6_20315); (t32610 + (60.0 * num(storm_20303))); }) * g_20322); Value t32612 = (((equal(id_20294, TX(509)) || equal(id_20294, TX(493))) || equal(id_20294, TX(47))) ? listed({element(G.GREEN3_2371, 0.0), element(G.GREEN3_2371, 2.0), element(G.STRAW2_2373, 1.0)}) : G.GREEN3_2371); f2026(TX(28), t32611, t32612, made(SHAPE(399), {lo_20312, hi_20313, high4_20314}), l_20292); });
if (((many4_20311 > 0.02) && less(U2_20301, Value(13.0), 3))) {
(void)({ double t32613 = (((110.0 * many4_20311) * num(f2027(1202.0, 220.0, S44_20306, s2_20290))) * dry6_20315); Value t32614 = G.PETAL_2374; f2026(TX(28), t32613, t32614, made(SHAPE(400), {Value(0.028), Value(Jmax(3.0, num(high4_20314))), lo_20312, hi_20313}), l_20292); });
}
if (less(bare6_20297, Value(0.3), 1)) {
(void)({ double t32616 = ({ double t32615 = ((((9.0 * num(blow3_20302)) * num(bare6_20297)) * wood5_20307) * dry6_20315); (t32615 * (1.0 - num(white2_20300))); }); Value t32617 = listed({element(G.GOLD3_2372, 2.0), element(G.STRAW2_2373, 2.0)}); f2026(TX(28), t32616, t32617, made(SHAPE(399), {lo_20312, hi_20313, Value(1.2)}), l_20292); });
}
}
}
if ((((arid_20296 && less(blow3_20302, Value(0.02), 1)) && less(wet7_20299, Value(0.3), 0)) && less(({ const Value t32618 = get(h4_20291, NM(534), SITE(21125)); truthy(t32618) ? t32618 : Value(0.0); }), Value(0.06), 0))) {
{
(void)({ double t32619 = (90.0 * num(blow3_20302)); Value t32620 = G.DUST_2376; f2026(TX(1821), t32619, t32620, made(SHAPE(400), {Value(0.01), Value(0.7), lo_20312, hi_20313}), l_20292); });
(void)({ double t32621 = (5.0 * num(blow3_20302)); Value t32622 = G.STRAW2_2373; f2026(TX(28), t32621, t32622, made(SHAPE(399), {lo_20312, hi_20313, Value(1.1)}), l_20292); });
}
}
if ((less(U2_20301, Value(13.0), 0) && less(wet7_20299, Value(0.3), 0))) {
{
if ((less(autumn2_20298, Value(0.05), 1) && less(trees4_20295, Value(0.08), 1))) {
(void)({ double t32624 = ({ double t32623 = ((26.0 * num(autumn2_20298)) * wood5_20307); (t32623 * num(f2027(1201.0, 260.0, S44_20306, s2_20290))); }); Value t32625 = G.GOLD3_2372; f2026(TX(28), t32624, t32625, made(SHAPE(401), {Value(true), Value(0.16), Value(7.0)}), l_20292); });
}
if ((many4_20311 > 0.02)) {
{
(void)({ double t32626 = ((40.0 * many4_20311) * num(f2027(1202.0, 220.0, S44_20306, s2_20290))); Value t32627 = G.PETAL_2374; f2026(TX(28), t32626, t32627, made(SHAPE(402), {Value(true), Value(0.3), Value(0.028), Value(5.0)}), l_20292); });
(void)({ double t32630 = ({ double t32629 = ((90.0 * many4_20311) * num(({ const Value t32628[] = {U2_20301, Value(2.0), Value(8.0)}; call(G.ease_267, undefined, t32628, uint32_t(3)); }))); (t32629 * num(f2027(1202.0, 220.0, S44_20306, s2_20290))); }); Value t32631 = G.PETAL_2374; f2026(TX(28), t32630, t32631, made(SHAPE(400), {Value(0.028), Value(4.0), Value(0.15), Value(0.6)}), l_20292); });
}
}
Value f3_20323 = element(G.FLY_2379, id_20294); double q2_20324 = (truthy(f3_20323) ? ({ Value t32634 = ({ const Value t32632[] = {doy_20305, element(f3_20323, 0.0), element(f3_20323, 1.0)}; call(G.ease_267, undefined, t32632, uint32_t(3)); }); (num(t32634) * (1.0 - num(({ const Value t32633[] = {doy_20305, element(f3_20323, 2.0), element(f3_20323, 3.0)}; call(G.ease_267, undefined, t32633, uint32_t(3)); })))); }) : 0.0);
if (((((((q2_20324 > 0.05) && !arid_20296) && !truthy(get(R6_20293, NM(487), SITE(21126)))) && !truthy(get(R6_20293, NM(1387), SITE(21127)))) && less(day17_20304, Value(0.5), 1)) && less(get(h4_20291, NM(490), SITE(21128)), Value(11.0), 1))) {
(void)({ double t32637 = ({ double t32636 = ((16.0 * q2_20324) * num(f2027(1203.0, 420.0, S44_20306, s2_20290))); (t32636 * (1.0 - num(({ const Value t32635[] = {U2_20301, Value(7.0), Value(12.0)}; call(G.ease_267, undefined, t32635, uint32_t(3)); })))); }); Value t32638 = G.FLUFF_2375; f2026(TX(1822), t32637, t32638, made(SHAPE(402), {Value(true), Value(0.07), Value(0.014), Value(4.0)}), l_20292); });
}
}
}
return l_20292;
}
// at19 79913
Value f2151(Value X_21184, Value Q6_21151, Value X0_21153, Value dX_21155, Value M7_21152) { Globals& G = *now_; 
return ({ const Value t34371 = element(Q6_21151, ({ const Value t34370[] = {Value(Jround(((num(X_21184) - num(X0_21153)) / num(dX_21155)))), Value(0.0), M7_21152}; call(G.clamp11_2535, undefined, t34370, uint32_t(3)); })); truthy(t34371) ? t34371 : element(Q6_21151, 0.0); });
}
Value w2151(const Call& c) { (void)c; const Value Q6_21151 = c.fn->held_()[0]; const Value X0_21153 = c.fn->held_()[1]; const Value dX_21155 = c.fn->held_()[2]; const Value M7_21152 = c.fn->held_()[3]; return Value(f2151(c[0], Q6_21151, X0_21153, dX_21155, M7_21152)); }
// function 80047
Value w2194(const Call& c) { (void)c;     Value q2_21308 = c[0]; 
return Value(less(get(q2_21308, NM(763), SITE(22218)), Value(0.3), 1));
}
// flyer 82277
Value f2270(Value turn9_22380, double clear2_22381, Box* time_22027, Value world_22014, Box* view10_22050, Box* here3_22040, Value box11_22013, Box* w_22017, Box* f3_22033, Value st6_22015, Box* yh_22045, Box* L5_22070, Box* c2_22012, Value h4_22018) { Globals& G = *now_; 
double P16_22382 = 260.0; double n3_22383 = std::floor((num(time_22027->v) / P16_22382)); double u_22384 = ((((num(time_22027->v) / P16_22382) - n3_22383) * 1.9) - 0.1); Value r4_22385 = (truthy(get(get(world_22014, NM(104), SITE(23934)), NM(1064), SITE(23935))) ? Value(1.0) : ({ const Value t37349[] = {get(world_22014, NM(492), SITE(23933)), Value(850.0), Value(n3_22383)}; call(G.hash_268, undefined, t37349, uint32_t(3)); })); Value jet_22386 = (equal(({ Value t37352; t37352 = ({ const Value t37353 = get(world_22014, NM(1523), SITE(23938)); if (t37353.none()) goto L37351; get(t37353, NM(126), SITE(23939)); }); L37351: t37352; }), Value(n3_22383)) ? get(world_22014, NM(1523), SITE(23936)) : ({ const Value t37350 = made(SHAPE(456), {Value(n3_22383), view10_22050->v}); set(world_22014, NM(1523), t37350, SITE(23937)); t37350; }));
if (((((u_22384 > 0.0) && (u_22384 < 1.0)) && less(r4_22385, Value(0.75), 0)) && less(get(here3_22040->v, NM(533), SITE(23940)), Value(0.7), 0))) {
{
double dir_22389 = (less(r4_22385, Value(0.37), 0) ? 1.0 : (-1.0)); Value way4_22390 = add(({ const Value t37354 = Value(function(w2271, "", 1, {}, 2)); ({ const Value t37355[] = {Value((num(get(jet_22386, NM(603), SITE(23941))) - num(view10_22050->v)))}; call(t37354, undefined, t37355, uint32_t(1)); }); }), Value(((dir_22389 * (u_22384 - 0.5)) * 1.7))); Value X_22391 = ({ Value t37358 = ({ Value t37356 = get(box11_22013, NM(7), SITE(23942)); add(t37356, Value((num(w_22017->v) / 2.0))); }); add(t37358, Value((num(f3_22033->v) * num((truthy(get(st6_22015, NM(15), SITE(23943))) ? way4_22390 : Value(std::tan(num(({ const Value t37357[] = {way4_22390, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37357, uint32_t(3)); }))))))))); }); double Y2_22392 = (num(yh_22045->v) - ({ double t37361 = (num(f3_22033->v) * std::tan((0.19 + (0.15 * num(({ const Value t37359[] = {get(world_22014, NM(492), SITE(23944)), Value(851.0), Value(n3_22383)}; call(G.hash_268, undefined, t37359, uint32_t(3)); })))))); (t37361 / (truthy(get(st6_22015, NM(15), SITE(23945))) ? 1.0 : std::cos(num(({ const Value t37360[] = {way4_22390, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37360, uint32_t(3)); }))))); }));
if (less(get(L5_22070->v, NM(65), SITE(23946)), Value(0.98), 0)) {
{
double len4_22394 = ({ double t37363 = (num(f3_22033->v) * 0.135); (t37363 * num(add(Value(0.4), ({ const Value t37362[] = {get(world_22014, NM(492), SITE(23947)), Value(852.0), Value(n3_22383)}; call(G.hash_268, undefined, t37362, uint32_t(3)); })))); }); Value g_22395 = ({ const Value t37364 = c2_22012->v; ({ const Value t37365[] = {X_22391, Value(0.0), Value((num(X_22391) - (dir_22389 * len4_22394))), Value(0.0)}; invoke(t37364, NM(301), SITE(23948), t37365, uint32_t(4)); }); });
Value tint4_22396 = element(({ const Value t37366 = L5_22070->v; ({ const Value t37367[] = {Value((({ double t37368 = (num(X_22391) - num(get(box11_22013, NM(7), SITE(23949)))); (t37368 - (num(w_22017->v) / 2.0)); }) / num(f3_22033->v))), Value(({ double t37369 = std::atan(((num(yh_22045->v) - Y2_22392) / num(f3_22033->v))); (t37369 / G.RAD8_2618); })), Value(1.0)}; invoke(t37366, NM(533), SITE(23950), t37367, uint32_t(3)); }); }), 1.0);
(void)({ const Value t37370 = g_22395; ({ const Value t37371[] = {Value(0.0), ({ const Value t37372[] = {tint4_22396, Value((0.8 * (1.0 - num(get(L5_22070->v, NM(65), SITE(23951))))))}; call(G.css2_2554, undefined, t37372, uint32_t(2)); })}; invoke(t37370, NM(45), SITE(23952), t37371, uint32_t(2)); }); });
(void)({ const Value t37373 = g_22395; ({ const Value t37374[] = {Value(1.0), ({ const Value t37375[] = {tint4_22396, Value(0.0)}; call(G.css2_2554, undefined, t37375, uint32_t(2)); })}; invoke(t37373, NM(45), SITE(23953), t37374, uint32_t(2)); }); });
(void)({ const Value t37376 = g_22395; set(c2_22012->v, NM(289), t37376, SITE(23954)); t37376; });
(void)({ const double t37377 = 1.0; set(c2_22012->v, NM(290), Value(t37377), SITE(23955)); t37377; });
(void)({ const Value t37378 = c2_22012->v; invoke(t37378, NM(119), SITE(23956), nullptr, uint32_t(0)); });
(void)({ const Value t37379 = c2_22012->v; ({ const Value t37380[] = {Value((num(X_22391) - (dir_22389 * 3.0))), Value(Y2_22392)}; invoke(t37379, NM(326), SITE(23957), t37380, uint32_t(2)); }); });
(void)({ const Value t37381 = c2_22012->v; ({ const Value t37382[] = {Value((num(X_22391) - (dir_22389 * len4_22394))), Value((Y2_22392 + (len4_22394 * 0.03)))}; invoke(t37381, NM(276), SITE(23958), t37382, uint32_t(2)); }); });
(void)({ const Value t37383 = c2_22012->v; invoke(t37383, NM(291), SITE(23959), nullptr, uint32_t(0)); });
(void)({ Value t37386 = c2_22012->v; ({ const Value t37385 = ({ const Value t37384[] = {G.WHITE10_2631, Value((0.6 * (1.0 - num(get(L5_22070->v, NM(65), SITE(23960))))))}; call(G.css2_2554, undefined, t37384, uint32_t(2)); }); set(t37386, NM(27), t37385, SITE(23961)); t37385; }); });
(void)({ const Value t37387 = c2_22012->v; ({ const Value t37388[] = {Value((num(X_22391) - 1.0)), Value((Y2_22392 - 0.5)), Value(2.2), Value(1.0)}; invoke(t37387, NM(46), SITE(23962), t37388, uint32_t(4)); }); });
}
}
if (less(get(L5_22070->v, NM(65), SITE(23963)), Value(0.05), 1)) {
{
double b_22397 = Jmod(num(time_22027->v), 1.2);
(void)({ Value t37392 = c2_22012->v; ({ const Value t37391 = ({ const Value t37389[] = {((b_22397 < 0.09) ? G.WHITE10_2631 : G.RED9_2632), Value((num(({ const Value t37390[] = {get(L5_22070->v, NM(65), SITE(23964)), Value(0.05), Value(0.9)}; call(G.ease_267, undefined, t37390, uint32_t(3)); })) * ((b_22397 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_2554, undefined, t37389, uint32_t(2)); }); set(t37392, NM(27), t37391, SITE(23965)); t37391; }); });
(void)({ const Value t37393 = c2_22012->v; ({ const Value t37394[] = {Value((num(X_22391) - 0.8)), Value((Y2_22392 - 0.8)), Value(1.6), Value(1.6)}; invoke(t37393, NM(46), SITE(23966), t37394, uint32_t(4)); }); });
}
}
}
}
double m3_22387 = std::floor((num(time_22027->v) / 700.0)); double q2_22388 = (({ double t37396 = ((num(time_22027->v) - (m3_22387 * 700.0)) - 80.0); (t37396 - (500.0 * num(({ const Value t37395[] = {get(world_22014, NM(492), SITE(23967)), Value(853.0), Value(m3_22387)}; call(G.hash_268, undefined, t37395, uint32_t(3)); })))); }) / 0.7);
if (((((q2_22388 > 0.0) && (q2_22388 < 1.0)) && (clear2_22381 > 0.05)) && !truthy(get(get(world_22014, NM(104), SITE(23968)), NM(1064), SITE(23969))))) {
{
Value X_22398 = add(({ Value t37398 = get(box11_22013, NM(7), SITE(23970)); add(t37398, Value((num(w_22017->v) * (0.2 + (0.6 * num(({ const Value t37397[] = {get(world_22014, NM(492), SITE(23971)), Value(854.0), Value(m3_22387)}; call(G.hash_268, undefined, t37397, uint32_t(3)); }))))))); }), Value((q2_22388 * 70.0))); Value Y2_22399 = add(({ Value t37399 = get(box11_22013, NM(8), SITE(23972)); add(t37399, Value((num(h4_22018) * 0.12))); }), Value((q2_22388 * 26.0)));
(void)({ Value t37403 = c2_22012->v; ({ const Value t37402 = ({ const Value t37400[] = {G.WHITE10_2631, Value(((0.7 * std::sin((q2_22388 * M_PI))) * num(({ const Value t37401[] = {Value((clear2_22381 * 1.4))}; call(G.clamp4_264, undefined, t37401, uint32_t(1)); }))))}; call(G.css2_2554, undefined, t37400, uint32_t(2)); }); set(t37403, NM(289), t37402, SITE(23973)); t37402; }); });
(void)({ const double t37404 = 1.0; set(c2_22012->v, NM(290), Value(t37404), SITE(23974)); t37404; });
(void)({ const Value t37405 = c2_22012->v; invoke(t37405, NM(119), SITE(23975), nullptr, uint32_t(0)); });
(void)({ const Value t37406 = c2_22012->v; ({ const Value t37407[] = {X_22398, Y2_22399}; invoke(t37406, NM(326), SITE(23976), t37407, uint32_t(2)); }); });
(void)({ const Value t37408 = c2_22012->v; ({ const Value t37409[] = {Value((num(X_22398) - 26.0)), Value((num(Y2_22399) - 9.6))}; invoke(t37408, NM(276), SITE(23977), t37409, uint32_t(2)); }); });
(void)({ const Value t37410 = c2_22012->v; invoke(t37410, NM(291), SITE(23978), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lane_ 82381
Value f2277(Value o_22455, double a3_22456, Box* view10_22050, Value box11_22013, Box* w_22017, Box* f3_22033, Value st6_22015, Box* here3_22040) { Globals& G = *now_; 
double d_22457 = (num(get(o_22455, NM(608), SITE(24077))) - num(view10_22050->v));
(void)(d_22457 = ({ double t37592 = d_22457; (t37592 - ({ double t37591 = G.TAU35_2617; (t37591 * Jround(({ double t37590 = d_22457; (t37590 / G.TAU35_2617); }))); })); }));
return listed({({ Value t37595 = ({ Value t37593 = get(box11_22013, NM(7), SITE(24078)); add(t37593, Value((num(w_22017->v) * 0.5))); }); add(t37595, Value((num(f3_22033->v) * (truthy(get(st6_22015, NM(15), SITE(24079))) ? d_22457 : std::tan(num(({ const Value t37594[] = {Value(d_22457), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t37594, uint32_t(3)); }))))))); }), Value(({ double t37597 = (a3_22456 * (1.0 - num(({ const Value t37596[] = {Value(std::fabs(d_22457)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t37596, uint32_t(3)); })))); (t37597 * (1.0 - (num(get(here3_22040->v, NM(533), SITE(24080))) * 0.9))); }))});
}
// mouth2 83186
Value f2319(Value X_22783, Value za_22784, Value zb_22785, Value Ha_22786, Value Hb_22787, Box* PX_22048, Box* PY_22049, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042) { 

return listed({f2320((-3.4), za_22784, ({ const Value t38173[] = {Value((num(X_22783) - 3.4))}; call(Ha_22786, undefined, t38173, uint32_t(1)); }), PX_22048, X_22783, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042), f2320(3.4, za_22784, ({ const Value t38174[] = {add(X_22783, Value(3.4))}; call(Ha_22786, undefined, t38174, uint32_t(1)); }), PX_22048, X_22783, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042), f2320(3.4, zb_22785, ({ const Value t38175[] = {add(X_22783, Value(3.4))}; call(Hb_22787, undefined, t38175, uint32_t(1)); }), PX_22048, X_22783, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042), f2320((-3.4), zb_22785, ({ const Value t38176[] = {Value((num(X_22783) - 3.4))}; call(Hb_22787, undefined, t38176, uint32_t(1)); }), PX_22048, X_22783, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042)});
}
// function 83812
Value w2376(const Call& c) { (void)c;   const double X_23198 = num(c.fn->held_()[0]); const Value z_23199 = c.fn->held_()[1]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23200 = c[0]; 
if (truthy(({ const Value t39163 = get(b_23200, NM(137), SITE(24889)); truthy(t39163) ? t39163 : Value(less(get(b_23200, NM(718), SITE(24890)), Value(7.0), 0)); }))) {
return Value(false);
}
double far8_23201 = std::fabs((X_23198 - num(f2372(b_23200, z_23199, land2_22030))));
return Value((((far8_23201 > 14.0) && (far8_23201 < (34.0 + (num(z_23199) * 0.05)))) && ({ Value t39166 = ({ const Value t39164 = land2_22030->v; ({ const Value t39165[] = {Value(X_23198), z_23199}; invoke(t39164, NM(599), SITE(24891), t39165, uint32_t(2)); }); }); less(t39166, Value((num(get(b_23200, NM(718), SITE(24892))) * 0.55)), 1); })));
}
// W9 84183
double f2413(double y_23478) { 
return (3.4 - ((2.7 * y_23478) / 30.0));
}
// guards 85372
Value f2474(Value world_22014, Box* land2_22030, Box* X0_22148, Box* X1_22149, Value rail4_22260, Box* f3_22033, Box* dz_22025, Box* smear_22114, Box* PX_22048, Box* PY_22049, Box* c2_22012, Box* along4_22244, Box* L5_22070, Box* pale2_22108, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042) { 
Value zf_23960 = Value(function(w2475, "zf", 1, {world_22014}, 2));
for (Walk t41358(({ const Value t41359 = get(land2_22030->v, NM(271), SITE(26193)); ({ const Value t41360[] = {Value((num(X0_22148->v) - 20.0)), add(X1_22149->v, Value(20.0)), Value((-1.0))}; invoke(t41359, NM(293), SITE(26194), t41360, uint32_t(3)); }); })); t41358.next();) { Value g_23963 = t41358.now();
if (truthy(get(g_23963, NM(83), SITE(26195)))) { (void)f2476(g_23963, zf_23960, X0_22148, X1_22149, f3_22033, dz_22025, smear_22114, PX_22048, PY_22049, world_22014, c2_22012, along4_22244, L5_22070, carX_22043, s2_22035, yh_22045, H0_22042);
 } else { (void)({ Value t41361 = get(g_23963, NM(60), SITE(26196)); Value t41362 = get(g_23963, NM(129), SITE(26197)); f2488(t41361, t41362, zf_23960, Value(0.75), Value(1.0), get(g_23963, NM(145), SITE(26198)), X0_22148, X1_22149, f3_22033, dz_22025, c2_22012, along4_22244, PX_22048, PY_22049, world_22014, L5_22070, pale2_22108, smear_22114, carX_22043, s2_22035, yh_22045, H0_22042); });
 }
}
return undefined;
}
// function 86033
Value w2540(const Call& c) { (void)c;   Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24332 = c.fn->held_()[1]; Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_24371 = c[0]; 
return Value(f2572(h5_24371, z_24332, yh_22045, H0_22042, f3_22033, dz_22025));
}
// lobe2 86041
Value f2542(Value x_24382, double y_24383, Value dir_24384, double R6_24385, double h5_24386, double turn9_24387, double a2_24388, Value own10_24389, Box* c2_22012) { Globals& G = *now_; 
if ((a2_24388 < 0.004)) {
return undefined;
}
(void)({ const Value t42474 = c2_22012->v; invoke(t42474, NM(35), SITE(26898), nullptr, uint32_t(0)); });
(void)({ const Value t42475 = c2_22012->v; ({ const Value t42476[] = {x_24382, Value(y_24383)}; invoke(t42475, NM(187), SITE(26899), t42476, uint32_t(2)); }); });
(void)({ const Value t42477 = c2_22012->v; ({ const Value t42478[] = {dir_24384, Value(1.0)}; invoke(t42477, NM(188), SITE(26900), t42478, uint32_t(2)); }); });
(void)({ const Value t42479 = c2_22012->v; ({ const Value t42480[] = {Value(turn9_24387)}; invoke(t42479, NM(279), SITE(26901), t42480, uint32_t(1)); }); });
(void)({ const Value t42481 = c2_22012->v; ({ const Value t42482[] = {Value((R6_24385 / 2.0)), Value(h5_24386)}; invoke(t42481, NM(188), SITE(26902), t42482, uint32_t(2)); }); });
Value g_24390 = ({ const Value t42483 = c2_22012->v; ({ const Value t42484[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t42483, NM(44), SITE(26903), t42484, uint32_t(6)); }); });
for (Walk t42485(G.BEAM_2620); t42485.next();) { const Value t42486 = listOf(t42485.now()); Value t_24391 = element(t42486, 0.0); Value q2_24392 = element(t42486, 1.0);
(void)({ const Value t42487 = g_24390; ({ const Value t42488[] = {t_24391, ({ const Value t42489[] = {G.LAMP4_2633, Value((a2_24388 * num(q2_24392)))}; call(G.css2_2554, undefined, t42489, uint32_t(2)); })}; invoke(t42487, NM(45), SITE(26904), t42488, uint32_t(2)); }); });
}
(void)({ const Value t42490 = g_24390; set(c2_22012->v, NM(27), t42490, SITE(26905)); t42490; });
if (!truthy(own10_24389)) {
{
(void)({ const Value t42491 = c2_22012->v; invoke(t42491, NM(119), SITE(26906), nullptr, uint32_t(0)); });
(void)({ const Value t42492 = c2_22012->v; ({ const Value t42493[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t42492, NM(120), SITE(26907), t42493, uint32_t(4)); }); });
}
}
(void)({ const Value t42494 = c2_22012->v; invoke(t42494, NM(204), SITE(26908), nullptr, uint32_t(0)); });
(void)({ const Value t42495 = c2_22012->v; invoke(t42495, NM(40), SITE(26909), nullptr, uint32_t(0)); });
return undefined;
}
// skip 86196
bool f2551(double X_24460, double z2_24461, Value world_22014, Value V5_22152, Box* X0_22148, double dX_22147, double M7_22150, Value bridges_22165, Box* tunnels_22166, bool town2_24437, Box* near15_22164, Value side__24440, Box* stop2_22168) { Globals& G = *now_; if (missing(z2_24461)) z2_24461 = 0.0; 
if (truthy(({ const Value t42990 = ({ const Value t42987 = ({ const Value t42981 = f2554(X_24460, z2_24461, town2_24437, side__24440); truthy(t42981) ? t42981 : Value((z2_24461 > (num(f2627(X_24460, stop2_22168)) - 0.5))); }); truthy(t42987) ? t42987 : ({ Value t42983; t42983 = ({ const Value t42984 = get(world_22014, NM(104), SITE(27166)); const Value t42985 = get(t42984, NM(634), SITE(27167)); if (t42985.none()) goto L42982; ({ const Value t42986[] = {world_22014, Value(X_24460)}; call(t42985, t42984, t42986, uint32_t(2)); }); }); L42982: t42983; }); }); truthy(t42990) ? t42990 : ({ const Value t42989 = get(get(world_22014, NM(104), SITE(27168)), NM(64), SITE(27169)); !truthy(t42989) ? t42989 : Value(less(element(V5_22152, ({ const Value t42988[] = {Value(Jround(((X_24460 - num(X0_22148->v)) / dX_22147))), Value(0.0), Value(M7_22150)}; call(G.clamp4_264, undefined, t42988, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t42991(bridges_22165); t42991.next();) { Value b2_24462 = t42991.now();
if (((X_24460 > (num(get(b2_24462, NM(103), SITE(27170))) - 1.0)) && less(Value(X_24460), add(get(b2_24462, NM(101), SITE(27171)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t42992(tunnels_22166->v); t42992.next();) { Value t_24463 = t42992.now();
if (((X_24460 > (num(get(t_24463, NM(103), SITE(27172))) - 8.0)) && less(Value(X_24460), add(get(t_24463, NM(101), SITE(27173)), Value(8.0)), 0))) {
return true;
}
}
if (town2_24437) {
{
for (Walk t42993(near15_22164->v); t42993.next();) { Value i_24464 = t42993.now();
if ((equal(get(i_24464, NM(83), SITE(27174)), TX(644)) && (std::fabs((X_24460 - num(get(i_24464, NM(103), SITE(27175))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// isSea 81937
bool f2586(Value q2_24661, Box* RG_22026) { 
return !!truthy(get(element(RG_22026->v, q2_24661), NM(724), SITE(27217)));
}
// under_ 82490
double f2620(Value X_24805, Value z_24806, Box* LIT6_22155, Box* near15_22164, Box* L5_22070, Box* doy_22059, Value world_22014, Box* now4_22095, Box* RG_22026) { Globals& G = *now_; 
if (less(LIT6_22155->v, Value(0.01), 0)) {
return 0.0;
}
Value t_24807 = ({ const Value t43342 = near15_22164->v; ({ const Value t43343[] = {Value(function(w2621, "", 1, {X_24805}, 2))}; invoke(t43342, NM(208), SITE(27351), t43343, uint32_t(1)); }); });
if (!truthy(t_24807)) {
return 0.0;
}
double N8_24808 = Jround((num(X_24805) / 35.0)); Value l_24809 = ({ const bool t43344 = (less(Value((N8_24808 * 35.0)), add(get(t_24807, NM(103), SITE(27352)), Value(20.0)), 1) && ((N8_24808 * 35.0) < (num(get(t_24807, NM(101), SITE(27353))) - 20.0))); !t43344 ? Value(t43344) : f2278(t_24807, N8_24808, doy_22059, world_22014, now4_22095, RG_22026, near15_22164); }); Value on14_24810 = (truthy(({ const Value t43346 = l_24809; !truthy(t43346) ? t43346 : Value(!truthy(get(l_24809, NM(1283), SITE(27355)))); })) ? ({ const Value t43345[] = {L5_22070->v, get(l_24809, NM(492), SITE(27354))}; call(G.street_2593, undefined, t43345, uint32_t(2)); }) : Value(0.0));
return (less(on14_24810, Value(0.01), 0) ? 0.0 : (Jround((32.0 * num(({ const Value t43347[] = {Value(({ double t43350 = (num(on14_24810) * num(LIT6_22155->v)); (t43350 * ({ double t43348 = (num(X_24805) - (N8_24808 * 35.0)); Value t43349 = get(l_24809, NM(60), SITE(27356)); f921(t43348, z_24806, 1.0, t43349, get(l_24809, NM(129), SITE(27357))); })); }))}; call(G.clamp4_264, undefined, t43347, uint32_t(1)); })))) / 32.0));
}
// function 82843
Value w2657(const Call& c) { (void)c;   Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24882 = c.fn->held_()[1];  Value X_24973 = c[0]; 
return ({ const Value t43465 = land2_22030->v; ({ const Value t43466[] = {X_24973, z_24882}; invoke(t43465, NM(81), SITE(27458), t43466, uint32_t(2)); }); });
}
// rough 89878
Value f2765(Value a2_25541, Value i_25542, Value o_25517) { Globals& G = *now_; 
return add(a2_25541, Value((0.016 * (num(({ const Value t44564[] = {get(o_25517, NM(492), SITE(28286)), add(Value(20.0), i_25542)}; call(G.hash_268, undefined, t44564, uint32_t(2)); })) - 0.5))));
}
// function 90151
Value w2791(const Call& c) { (void)c;   const Value x_25736 = c.fn->held_()[0]; const double w_25737 = num(c.fn->held_()[1]); Box* y_25741 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_25740 = num(c.fn->held_()[3]);  const Value t44902 = listOf(c[0]); Value a2_25744 = element(t44902, 0.0); Value b_25745 = element(t44902, 1.0); 
return listed({add(x_25736, Value((num(a2_25744) * w_25737))), add(({ Value t44903 = y_25741->v; add(t44903, Value((num(a2_25744) * tilt2_25740))); }), b_25745)});
}
// function 91216
Value w2809(const Call& c) { Globals& G = *now_; (void)c;   const double X_25849 = num(c.fn->held_()[0]);  Value q3_25855 = c[0]; 
return Value((((equal(get(q3_25855, NM(83), SITE(28624)), TX(616)) && less(get(q3_25855, NM(493), SITE(28625)), Value(90.0), 0)) && ((X_25849 + 14.0) > ({ Value t45104 = get(q3_25855, NM(103), SITE(28626)); (num(t45104) - num(element(({ const Value t45103 = ({ Value t45102 = G.WIDE5_2873; element(t45102, get(q3_25855, NM(478), SITE(28627))); }); truthy(t45103) ? t45103 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_25849), ({ Value t45107 = get(q3_25855, NM(103), SITE(28628)); add(t45107, element(({ const Value t45106 = ({ Value t45105 = G.WIDE5_2873; element(t45105, get(q3_25855, NM(478), SITE(28629))); }); truthy(t45106) ? t45106 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// glitterFronts 96780
Value f2933(Value K2_26738, Value cells4_26739) { 
Value L5_26740 = get(K2_26738, NM(207), SITE(29695)); Value d_26741 = get(L5_26740, NM(65), SITE(29696));
(void)({ const Value t46990[] = {K2_26738, TX(2119), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2934, "", 7, {L5_26740, d_26741}, 2))}; call(cells4_26739, undefined, t46990, uint32_t(6)); });
return undefined;
}
Value w2933(const Call& c) { (void)c;  return Value(f2933(c[0], c[1])); }
// function 98522
Value w2993(const Call& c) { (void)c;   const Value T6_27131 = c.fn->held_()[0];  Value o_27138 = c[0]; 
return ({ const Value t47918 = T6_27131; ({ const Value t47919[] = {o_27138}; invoke(t47918, NM(204), SITE(30268), t47919, uint32_t(1)); }); });
}
// function 99640
Value w3033(const Call& c) { (void)c;   const Value c2_27394 = c.fn->held_()[0]; const Value PX_27398 = c.fn->held_()[1]; const Value PY_27399 = c.fn->held_()[2]; const Value world_27400 = c.fn->held_()[3];  const Value t48619 = listOf(c[0]); Value X_27441 = element(t48619, 0.0); Value z_27442 = element(t48619, 1.0); Value i_27443 = c[1]; 
return ({ const Value t48620 = c2_27394; const Value t48621 = element(t48620, (truthy(i_27443) ? TX(257) : TX(258))); ({ const Value t48622[] = {({ const Value t48623[] = {X_27441, z_27442}; call(PX_27398, undefined, t48623, uint32_t(2)); }), f3031(X_27441, z_27442, PY_27399, world_27400)}; call(t48621, t48620, t48622, uint32_t(2)); }); });
}
// function 103816
Value w3195(const Call& c) { (void)c;   const double fl_28822 = num(c.fn->held_()[0]);  Value __28825 = c[0]; Value e_28826 = c[1]; 
return listed({listed({Value((2.0 + (num(e_28826) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_28826) * 3.6))), Value(((fl_28822 * 3.3) + 1.5))})});
}
// at19 105088
Value f3210(Value X_28937, Value z_28938, Value PX_28930, Value PY_28931, Value H7_28934) { 
return listed({({ const Value t51823[] = {X_28937, z_28938}; call(PX_28930, undefined, t51823, uint32_t(2)); }), ({ const Value t51824[] = {H7_28934, z_28938}; call(PY_28931, undefined, t51824, uint32_t(2)); })});
}
// function 105201
Value w3220(const Call& c) { (void)c;     Value q2_29049 = c[0]; 
return ({ const Value t51992 = get(q2_29049, NM(1702), SITE(32635)); truthy(t51992) ? t51992 : Value(0.0); });
}
// function 108071
Value w3259(const Call& c) { (void)c;   const double G22_29341 = num(c.fn->held_()[0]);  Value y_29367 = c[0]; 
return listed({listed({Value(0.25), y_29367}), listed({Value((G22_29341 - 0.25)), y_29367})});
}
// pools 109576
Value f3277(Value K2_29596, Value n3_29597, Value z_29598, Value i0_29599, Value N8_29600, Value dx_29601) { Globals& G = *now_; 
const Value t53139 = K2_29596; needObject(t53139); Value c2_29602 = get(t53139, NM(186), SITE(33266)); Value css12_29603 = get(t53139, NM(555), SITE(33267)); Value mixc18_29604 = get(t53139, NM(556), SITE(33268)); Value L5_29605 = get(t53139, NM(207), SITE(33269)); Value world_29606 = get(t53139, NM(500), SITE(33270)); Value PX_29607 = get(t53139, NM(592), SITE(33271)); Value PY_29608 = get(t53139, NM(593), SITE(33272)); Value land2_29609 = get(t53139, NM(104), SITE(33273)); Value f3_29610 = get(t53139, NM(116), SITE(33274)); Value dz_29611 = get(t53139, NM(587), SITE(33275)); Value G22_29612 = element(G.POOLS_3449, z_29598); double m3_29613 = (num(f3_29610) / num(add(z_29598, dz_29611))); double a2_29614 = (std::floor(((num(i0_29599) * num(dx_29601)) / num(G22_29612))) - 1.0); double b_29615 = (std::ceil(((num(add(i0_29599, N8_29600)) * num(dx_29601)) / num(G22_29612))) + 1.0); Value water5_29616 = (truthy(get(L5_29605, NM(602), SITE(33279))) ? ({ const Value t53140[] = {get(L5_29605, NM(579), SITE(33276)), get(L5_29605, NM(13), SITE(33277)), Value(0.3)}; call(mixc18_29604, undefined, t53140, uint32_t(3)); }) : get(L5_29605, NM(579), SITE(33278)));
{ Box* i_29617 = box(Value(a2_29614));
for (bool t53141 = false;; t53141 = true) { if (t53141) { i_29617 = box(i_29617->v); (i_29617->v = Value((num(i_29617->v) + 1.0)));
 } if (!less(i_29617->v, Value(b_29615), 2)) break;
{

if (less(f3278(0.0, world_29606, n3_29597, i_29617), Value(0.5), 1)) {
continue;
}
double X_29619 = (num(({ Value t53142 = i_29617->v; add(t53142, f3278(1.0, world_29606, n3_29597, i_29617)); })) * num(G22_29612));
if ((less(({ const Value t53143[] = {K2_29596, Value(X_29619), TX(2237)}; call(G.share5_3445, undefined, t53143, uint32_t(3)); }), Value(0.8), 0) || (({ Value t53148 = ({ const Value t53144 = land2_29609; ({ const Value t53145[] = {Value(X_29619), z_29598}; invoke(t53144, NM(81), SITE(33280), t53145, uint32_t(2)); }); }); Jmin(num(t53148), num(({ const Value t53146 = land2_29609; ({ const Value t53147[] = {Value(X_29619), Value((num(z_29598) * 0.8))}; invoke(t53146, NM(81), SITE(33281), t53147, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_29620 = ({ const Value t53149[] = {({ Value t53152 = get(element(get(land2_29609, NM(855), SITE(33282)), n3_29597), NM(140), SITE(33283)); element(t53152, ({ const Value t53150 = land2_29609; ({ const Value t53151[] = {n3_29597, f3_29610, Value(Jround((X_29619 / num(dx_29601))))}; invoke(t53150, NM(1494), SITE(33284), t53151, uint32_t(3)); }); })); }), z_29598}; call(PY_29608, undefined, t53149, uint32_t(2)); }); double deep4_29621 = ({ Value t53155 = ({ const Value t53153[] = {Value(0.0), Value((num(z_29598) * 0.72))}; call(PY_29608, undefined, t53153, uint32_t(2)); }); (num(t53155) - num(({ const Value t53154[] = {Value(0.0), z_29598}; call(PY_29608, undefined, t53154, uint32_t(2)); }))); }); double w_29622 = ((num(G22_29612) * (0.22 + (0.3 * num(f3278(2.0, world_29606, n3_29597, i_29617))))) * m3_29613); double h4_29623 = Jmin((deep4_29621 * 0.34), (w_29622 * 0.12)); Value x_29624 = ({ const Value t53156[] = {Value(X_29619), z_29598}; call(PX_29607, undefined, t53156, uint32_t(2)); }); Value Y0_29625 = add(y_29620, Value((deep4_29621 * (0.3 + (0.35 * num(f3278(3.0, world_29606, n3_29597, i_29617)))))));
(void)({ const Value t53157 = c2_29602; invoke(t53157, NM(119), SITE(33285), nullptr, uint32_t(0)); });
(void)({ const Value t53158 = c2_29602; ({ const Value t53159[] = {x_29624, Y0_29625, Value(w_29622), Value(h4_29623), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53158, NM(324), SITE(33286), t53159, uint32_t(7)); }); });
(void)({ const Value t53160 = c2_29602; ({ const Value t53161[] = {add(x_29624, Value((w_29622 * (0.5 - num(f3278(4.0, world_29606, n3_29597, i_29617)))))), add(Y0_29625, Value((h4_29623 * 0.5))), Value((w_29622 * 0.62)), Value((h4_29623 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53160, NM(324), SITE(33287), t53161, uint32_t(7)); }); });
(void)({ const Value t53168 = ({ const Value t53162[] = {({ const Value t53163[] = {({ const Value t53164 = K2_29596; ({ const Value t53165[] = {z_29598, ({ const Value t53166 = L5_29605; ({ const Value t53167[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t53166, NM(193), SITE(33288), t53167, uint32_t(1)); }); })}; invoke(t53164, NM(372), SITE(33289), t53165, uint32_t(2)); }); }), water5_29616, Value(0.35)}; call(mixc18_29604, undefined, t53163, uint32_t(3)); })}; call(css12_29603, undefined, t53162, uint32_t(1)); }); set(c2_29602, NM(27), t53168, SITE(33290)); t53168; });
(void)({ const Value t53169 = c2_29602; invoke(t53169, NM(204), SITE(33291), nullptr, uint32_t(0)); });
(void)({ const Value t53170 = c2_29602; invoke(t53170, NM(119), SITE(33292), nullptr, uint32_t(0)); });
(void)({ const Value t53171 = c2_29602; ({ const Value t53172[] = {x_29624, add(Y0_29625, Value((h4_29623 * 0.22))), Value((w_29622 * 0.95)), Value((h4_29623 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53171, NM(324), SITE(33293), t53172, uint32_t(7)); }); });
(void)({ const Value t53175 = ({ const Value t53173[] = {({ const Value t53174[] = {water5_29616, get(L5_29605, NM(104), SITE(33294)), Value(0.16)}; call(mixc18_29604, undefined, t53174, uint32_t(3)); })}; call(css12_29603, undefined, t53173, uint32_t(1)); }); set(c2_29602, NM(27), t53175, SITE(33295)); t53175; });
(void)({ const Value t53176 = c2_29602; invoke(t53176, NM(204), SITE(33296), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// locksFor 114974
Value f3369(Value t_30473, Value kind3_30474) { Globals& G = *now_; 
Value l_30475 = Value(array()); Value n3_30476 = ({ const Value t55142 = get(t_30473, NM(91), SITE(34305)); truthy(t55142) ? t55142 : TX(2); });
if (equal(kind3_30474, TX(273))) {
{
(void)({ const Value t55143 = l_30475; ({ const Value t55144[] = {({ const Value t55145[] = {add(TX(199), Value(Jround(num(get(t_30473, NM(103), SITE(34306)))))), ({ const Value t55146[] = {Value((({ Value t55147 = get(t_30473, NM(103), SITE(34307)); (num(t55147) - (3.0 * G.ROOM9_3580)); }) + 14.0)), Value(4.0)}; call(G.row4_3586, undefined, t55146, uint32_t(2)); }), Value(1.0), TX(273), n3_30476}; call(G.lock_3587, undefined, t55145, uint32_t(5)); }), ({ const Value t55148[] = {add(TX(2287), Value(Jround(num(get(t_30473, NM(103), SITE(34308)))))), ({ const Value t55149[] = {Value((({ Value t55150 = get(t_30473, NM(101), SITE(34309)); (num(t55150) - G.ROOM9_3580); }) - 14.0)), Value(4.0)}; call(G.row4_3586, undefined, t55149, uint32_t(2)); }), Value((-1.0)), TX(273), n3_30476}; call(G.lock_3587, undefined, t55148, uint32_t(5)); })}; invoke(t55143, NM(2), SITE(34310), t55144, uint32_t(2)); }); });
return l_30475;
}
}
Value H7_30477 = get(t_30473, NM(102), SITE(34311));
(void)({ const Value t55151 = l_30475; ({ const Value t55152[] = {({ const Value t55153[] = {add(TX(246), Value(Jround(num(get(t_30473, NM(103), SITE(34312)))))), ({ const Value t55154[] = {add(get(t_30473, NM(103), SITE(34313)), Value(12.0)), Value(4.0)}; call(G.row4_3586, undefined, t55154, uint32_t(2)); }), Value(1.0), TX(1966), n3_30476, made(SHAPE(541), {element(H7_30477, 0.0)})}; call(G.lock_3587, undefined, t55153, uint32_t(6)); })}; invoke(t55151, NM(2), SITE(34314), t55152, uint32_t(1)); }); });
{ double i_30478 = 1.0;
for (; ({ double t55156 = i_30478; less(Value(t55156), lengthOf(H7_30477, SITE(34315)), 0); }); (i_30478 = (i_30478 + 1.0))) {
if (({ bool t55157 = equal(get(element(H7_30477, (i_30478 - 1.0)), NM(83), SITE(34316)), TX(1992)); !(t55157 == equal(get(element(H7_30477, i_30478), NM(83), SITE(34317)), TX(1992))); })) {
{
double m3_30479 = (num(({ Value t55158 = get(element(H7_30477, (i_30478 - 1.0)), NM(129), SITE(34318)); add(t55158, get(element(H7_30477, i_30478), NM(60), SITE(34319))); })) / 2.0);
(void)({ const Value t55159 = l_30475; ({ const Value t55160[] = {({ const Value t55161[] = {add(TX(2288), Value(Jround(m3_30479))), ({ const Value t55162[] = {Value((m3_30479 - 104.0)), Value(2.0), Value(104.0)}; call(G.row4_3586, undefined, t55162, uint32_t(3)); }), Value(0.0), TX(1821), n3_30476, made(SHAPE(542), {element(H7_30477, i_30478), element(H7_30477, (i_30478 - 1.0))})}; call(G.lock_3587, undefined, t55161, uint32_t(6)); })}; invoke(t55159, NM(2), SITE(34320), t55160, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t55163 = l_30475; ({ const Value t55164[] = {({ const Value t55165[] = {add(TX(17), Value(Jround(num(get(t_30473, NM(103), SITE(34321)))))), ({ const Value t55166[] = {Value(({ double t55167 = (num(get(t_30473, NM(101), SITE(34322))) - 12.0); (t55167 - G.CHAMBER_3583); })), Value(4.0)}; call(G.row4_3586, undefined, t55166, uint32_t(2)); }), Value((-1.0)), TX(1966), n3_30476, made(SHAPE(541), {({ const Value t55168 = H7_30477; ({ const Value t55169[] = {Value((-1.0))}; invoke(t55168, NM(81), SITE(34323), t55169, uint32_t(1)); }); })})}; call(G.lock_3587, undefined, t55165, uint32_t(6)); })}; invoke(t55163, NM(2), SITE(34324), t55164, uint32_t(1)); }); });
return l_30475;
}
// function 117460
Value w3507(const Call& c) { (void)c;   const Value K2_31291 = c.fn->held_()[0]; const Value Q6_31292 = c.fn->held_()[1]; const Value U2_31293 = c.fn->held_()[2];   
return f3516(K2_31291, Q6_31292, U2_31293, 58.2);
}
// rockAt 117644
Value f3523(double u_31453, Value mixc18_31436, Value day17_31443) { 
return ({ const Value t57548[] = {({ const Value t57549[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_31453)}; call(mixc18_31436, undefined, t57549, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_31443))))}; call(mixc18_31436, undefined, t57548, uint32_t(3)); });
}
// function 119423
Value w3661(const Call& c) { (void)c;     Value v_32500 = c[0]; 
return Value((num(v_32500) * 0.7));
}
// dress5 120704
Value f3715(Value K2_32906, Value o_32907, Value z_32908, Value H7_32909) { 
(void)f3679(K2_32906, o_32907, z_32908, H7_32909);
if (!equal(get(o_32907, NM(152), SITE(37808)), TX(2384))) {
return undefined;
}
double id_32910 = Jmod(std::fabs(num(({ const Value t60656 = get(o_32907, NM(80), SITE(37809)); truthy(t60656) ? t60656 : Value(0.0); }))), 97.0);
Value d_32911 = ({ const Value t60657 = get(o_32907, NM(370), SITE(37810)); truthy(t60657) ? t60657 : Value(1.0); }); double m3_32912 = ({ Value t60658 = get(K2_32906, NM(116), SITE(37811)); (num(t60658) / num(add(z_32908, get(K2_32906, NM(587), SITE(37812))))); });
if (!truthy(get(o_32907, NM(172), SITE(37813)))) {
for (Walk t60659(listed({Value((-0.42)), Value(0.4)})); t60659.next();) { Value x_32913 = t60659.now();
{
if ((less(x_32913, Value(0.0), 1) && (Jmod(id_32910, 3.0) == 0.0))) {
continue;
}
Value X_32914 = ({ Value t60660 = get(o_32907, NM(103), SITE(37814)); add(t60660, Value((num(d_32911) * (num(x_32913) - 0.1)))); });
(void)({ Value t60668 = ({ const Value t60661 = K2_32906; ({ const Value t60662[] = {X_32914, z_32908}; invoke(t60661, NM(592), SITE(37815), t60662, uint32_t(2)); }); }); Value t60669 = ({ const Value t60663 = K2_32906; ({ const Value t60664[] = {({ const Value t60665[] = {X_32914}; call(H7_32909, undefined, t60665, uint32_t(1)); }), z_32908}; invoke(t60663, NM(593), SITE(37816), t60664, uint32_t(2)); }); }); f3691(K2_32906, t60668, t60669, m3_32912, made(SHAPE(601), {Value(({ double t60667 = (num(({ const Value t60666 = get(o_32907, NM(80), SITE(37817)); truthy(t60666) ? t60666 : Value(0.0); })) * 3.0); (t60667 + (less(x_32913, Value(0.0), 1) ? 1.0 : 0.0)); })), d_32911, TX(2385), Value(0.5)})); });
}
}
}
(void)f2757(K2_32906, o_32907, z_32908, H7_32909, 0.0, Value(function(w3716, "", 2, {K2_32906, o_32907}, 2)));
return undefined;
}
Value w3715(const Call& c) { (void)c;  return Value(f3715(c[0], c[1], c[2], c[3])); }
// function 123174
Value w3837(const Call& c) { (void)c;   const Value a2_33836 = c.fn->held_()[0]; const double g_33846 = num(c.fn->held_()[1]); const double h4_33845 = num(c.fn->held_()[2]); const Value w_33837 = c.fn->held_()[3];  Value __33860 = c[0]; Value e_33861 = c[1]; 
return listed({listed({add(a2_33836, Value(0.1)), Value(((g_33846 + (num(e_33861) * h4_33845)) + 1.0))}), listed({Value((num(add(a2_33836, w_33837)) - 0.1)), Value(((g_33846 + (num(e_33861) * h4_33845)) + 1.0))})});
}
// screen3 123235
Value f3850(Value K2_33915, Value P15_33916, double a2_33917, double b_33918, double w_33919, double h4_33920, Value s2_33921) { Globals& G = *now_; 
const Value t62916 = K2_33915; needObject(t62916); Value c2_33922 = get(t62916, NM(186), SITE(39037)); Value L5_33923 = get(t62916, NM(207), SITE(39038)); Value time_33924 = get(t62916, NM(502), SITE(39039)); double T6_33925 = ({ double t62918 = (num(time_33924) / 7.0); (t62918 + (num(({ const Value t62917[] = {s2_33921, Value(1.0)}; call(G.hash_268, undefined, t62917, uint32_t(2)); })) * 9.0)); }); double n3_33926 = std::floor(T6_33925); double v_33927 = (T6_33925 - n3_33926); Value k_33928 = ({ const Value t62919[] = {add(Value(n3_33926), s2_33921), Value(5.0)}; call(G.mod2_3958, undefined, t62919, uint32_t(2)); }); double on14_33929 = (0.5 + (0.5 * num(({ const Value t62920[] = {K2_33915}; call(G.eve3_3904, undefined, t62920, uint32_t(1)); })))); Value q2_33930 = ({ Value t62922 = G.BAND_3891; element(t62922, ({ const Value t62921[] = {add(Value((n3_33926 * 3.0)), s2_33921), Value(8.0)}; call(G.mod2_3958, undefined, t62921, uint32_t(2)); })); }); Value q22_33931 = ({ Value t62924 = G.BAND_3891; element(t62924, ({ const Value t62923[] = {add(add(Value((n3_33926 * 5.0)), s2_33921), Value(2.0)), Value(8.0)}; call(G.mod2_3958, undefined, t62923, uint32_t(2)); })); });
(void)({ const Value t62925 = P15_33916; ({ const Value t62926[] = {Value((a2_33917 - 0.25)), Value((b_33918 - 0.25)), Value((w_33919 + 0.5)), Value((h4_33920 + 0.5)), ({ const Value t62928 = ({ const Value t62927[] = {K2_33915}; call(G.near6_3171, undefined, t62927, uint32_t(1)); }); ({ const Value t62929[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t62928, undefined, t62929, uint32_t(1)); }); })}; invoke(t62925, NM(476), SITE(39040), t62926, uint32_t(5)); }); });
(void)({ const Value t62930 = c2_33922; invoke(t62930, NM(35), SITE(39041), nullptr, uint32_t(0)); });
(void)({ const Value t62931 = c2_33922; invoke(t62931, NM(119), SITE(39042), nullptr, uint32_t(0)); });
(void)({ const Value t62932 = c2_33922; ({ const Value t62933[] = {({ const Value t62934 = P15_33916; ({ const Value t62935[] = {Value(a2_33917)}; invoke(t62934, NM(477), SITE(39043), t62935, uint32_t(1)); }); }), ({ const Value t62936 = P15_33916; ({ const Value t62937[] = {Value((b_33918 + h4_33920))}; invoke(t62936, NM(560), SITE(39044), t62937, uint32_t(1)); }); }), Value((w_33919 * num(get(P15_33916, NM(302), SITE(39045))))), Value((h4_33920 * num(get(P15_33916, NM(302), SITE(39046)))))}; invoke(t62932, NM(120), SITE(39047), t62933, uint32_t(4)); }); });
(void)({ const Value t62938 = c2_33922; invoke(t62938, NM(121), SITE(39048), nullptr, uint32_t(0)); });
(void)({ const Value t62939 = P15_33916; ({ const Value t62940[] = {Value(a2_33917), Value(b_33918), Value(w_33919), Value(h4_33920), ({ const Value t62941 = K2_33915; ({ const Value t62942[] = {({ const Value t62943 = K2_33915; ({ const Value t62944[] = {G.BLACK21_3887, q2_33930, Value(((0.55 * on14_33929) + 0.2))}; invoke(t62943, NM(556), SITE(39049), t62944, uint32_t(3)); }); })}; invoke(t62941, NM(555), SITE(39050), t62942, uint32_t(1)); }); }), Value(false)}; invoke(t62939, NM(476), SITE(39051), t62940, uint32_t(6)); }); });
if (equal(k_33928, Value(0.0))) {
{
{ double e_33932 = 0.0;
for (; (e_33932 < 9.0); (e_33932 = (e_33932 + 1.0))) {
(void)({ const Value t62946 = P15_33916; ({ const Value t62947[] = {Value((a2_33917 + (w_33919 * num(({ const Value t62948[] = {s2_33921, Value(e_33932), Value(n3_33926)}; call(G.hash_268, undefined, t62948, uint32_t(3)); }))))), Value(((b_33918 + (h4_33920 * num(({ const Value t62949[] = {({ double t62952 = (v_33927 * num(add(Value(0.6), ({ const Value t62950[] = {s2_33921, Value(e_33932)}; call(G.hash_268, undefined, t62950, uint32_t(2)); })))); add(Value(t62952), ({ const Value t62951[] = {s2_33921, Value(e_33932), Value(5.0)}; call(G.hash_268, undefined, t62951, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3958, undefined, t62949, uint32_t(2)); })))) - (h4_33920 * 0.1))), Value((w_33919 * (0.04 + (0.06 * num(({ const Value t62953[] = {s2_33921, Value(e_33932), Value(7.0)}; call(G.hash_268, undefined, t62953, uint32_t(3)); })))))), ({ const Value t62954 = K2_33915; ({ const Value t62955[] = {(truthy(double(i32(e_33932) & i32(1.0))) ? q22_33931 : G.WHITE25_3884), Value(0.7)}; invoke(t62954, NM(555), SITE(39052), t62955, uint32_t(2)); }); }), Value(false)}; invoke(t62946, NM(349), SITE(39053), t62947, uint32_t(5)); }); });
} }
(void)({ const Value t62956 = P15_33916; ({ const Value t62957[] = {TX(2433), Value((a2_33917 + (w_33919 / 2.0))), Value((b_33918 + (h4_33920 * 0.28))), Value((h4_33920 * 0.5)), ({ const Value t62958 = K2_33915; ({ const Value t62959[] = {G.WHITE25_3884, Value(0.95)}; invoke(t62958, NM(555), SITE(39054), t62959, uint32_t(2)); }); })}; invoke(t62956, NM(39), SITE(39055), t62957, uint32_t(5)); }); });
}
} else {
if (equal(k_33928, Value(1.0))) {
{
(void)({ const Value t62960 = P15_33916; ({ const Value t62961[] = {listed({listed({Value(a2_33917), Value(b_33918)}), listed({Value(a2_33917), Value((b_33918 + (h4_33920 * 0.42)))}), listed({Value((a2_33917 + (w_33919 * 0.3))), Value((b_33918 + (h4_33920 * 0.62)))}), listed({Value((a2_33917 + (w_33919 * 0.46))), Value((b_33918 + (h4_33920 * 0.8)))}), listed({Value((a2_33917 + (w_33919 * 0.54))), Value((b_33918 + (h4_33920 * 0.8)))}), listed({Value((a2_33917 + (w_33919 * 0.7))), Value((b_33918 + (h4_33920 * 0.6)))}), listed({Value((a2_33917 + w_33919)), Value((b_33918 + (h4_33920 * 0.4)))}), listed({Value((a2_33917 + w_33919)), Value(b_33918)})}), ({ const Value t62962 = K2_33915; ({ const Value t62963[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t62962, NM(555), SITE(39056), t62963, uint32_t(2)); }); }), Value(false)}; invoke(t62960, NM(562), SITE(39057), t62961, uint32_t(3)); }); });
(void)({ const Value t62964 = P15_33916; ({ const Value t62965[] = {listed({listed({Value((a2_33917 + (w_33919 * 0.38))), Value((b_33918 + (h4_33920 * 0.7)))}), listed({Value((a2_33917 + (w_33919 * 0.46))), Value((b_33918 + (h4_33920 * 0.8)))}), listed({Value((a2_33917 + (w_33919 * 0.54))), Value((b_33918 + (h4_33920 * 0.8)))}), listed({Value((a2_33917 + (w_33919 * 0.62))), Value((b_33918 + (h4_33920 * 0.7)))}), listed({Value((a2_33917 + (w_33919 * 0.5))), Value((b_33918 + (h4_33920 * 0.73)))})}), ({ const Value t62966 = K2_33915; ({ const Value t62967[] = {G.WHITE25_3884, Value(0.95)}; invoke(t62966, NM(555), SITE(39058), t62967, uint32_t(2)); }); }), Value(false)}; invoke(t62964, NM(562), SITE(39059), t62965, uint32_t(3)); }); });
(void)({ const Value t62968 = P15_33916; ({ const Value t62969[] = {Value((a2_33917 + (w_33919 * (0.15 + (0.6 * v_33927))))), Value((b_33918 + (h4_33920 * 0.8))), Value((h4_33920 * 0.09)), ({ const Value t62970 = K2_33915; ({ const Value t62971[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t62970, NM(555), SITE(39060), t62971, uint32_t(1)); }); }), Value(false)}; invoke(t62968, NM(349), SITE(39061), t62969, uint32_t(5)); }); });
}
} else {
if (equal(k_33928, Value(2.0))) {
{ double e_33933 = (-1.0);
for (; (e_33933 < 7.0); (e_33933 = (e_33933 + 1.0))) {
{
double x_33934 = (a2_33917 + (w_33919 * (((e_33933 * 0.2) + (v_33927 * 0.4)) - 0.2)));
(void)({ const Value t62973 = P15_33916; ({ const Value t62974[] = {listed({listed({Value(x_33934), Value(b_33918)}), listed({Value((x_33934 + (w_33919 * 0.1))), Value(b_33918)}), listed({Value((x_33934 + (w_33919 * 0.3))), Value((b_33918 + h4_33920))}), listed({Value((x_33934 + (w_33919 * 0.2))), Value((b_33918 + h4_33920))})}), ({ const Value t62975 = K2_33915; ({ const Value t62976[] = {(truthy(double(i32(e_33933) & i32(1.0))) ? q22_33931 : G.WHITE25_3884), Value(0.55)}; invoke(t62975, NM(555), SITE(39062), t62976, uint32_t(2)); }); }), Value(false)}; invoke(t62973, NM(562), SITE(39063), t62974, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_33928, Value(3.0))) {
{
(void)({ const Value t62977 = P15_33916; ({ const Value t62978[] = {TX(2399), Value((a2_33917 + (w_33919 * 0.5))), Value((b_33918 + (h4_33920 * 0.55))), Value((h4_33920 * 0.26)), ({ const Value t62979 = K2_33915; ({ const Value t62980[] = {G.WHITE25_3884, Value(0.95)}; invoke(t62979, NM(555), SITE(39064), t62980, uint32_t(2)); }); })}; invoke(t62977, NM(39), SITE(39065), t62978, uint32_t(5)); }); });
(void)({ const Value t62981 = P15_33916; ({ const Value t62982[] = {Value((a2_33917 + (w_33919 * 0.4))), Value((b_33918 + (h4_33920 * 0.08))), Value((w_33919 * 0.2)), Value((h4_33920 * 0.38)), ({ const Value t62983 = K2_33915; ({ const Value t62984[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t62983, NM(555), SITE(39066), t62984, uint32_t(1)); }); }), Value(false)}; invoke(t62981, NM(476), SITE(39067), t62982, uint32_t(6)); }); });
(void)({ const Value t62985 = P15_33916; ({ const Value t62986[] = {Value((a2_33917 + (w_33919 * 0.38))), Value((b_33918 + (h4_33920 * 0.42))), Value((w_33919 * 0.24)), Value((h4_33920 * 0.1)), ({ const Value t62987 = K2_33915; ({ const Value t62988[] = {G.WHITE25_3884}; invoke(t62987, NM(555), SITE(39068), t62988, uint32_t(1)); }); }), Value(false)}; invoke(t62985, NM(476), SITE(39069), t62986, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t62989 = P15_33916; ({ const Value t62990[] = {Value((a2_33917 + (w_33919 / 2.0))), Value((b_33918 + (h4_33920 / 2.0))), Value((h4_33920 * (0.12 + (0.4 * v_33927)))), null, ({ const Value t62991 = K2_33915; ({ const Value t62992[] = {G.WHITE25_3884, Value((1.0 - v_33927))}; invoke(t62991, NM(555), SITE(39070), t62992, uint32_t(2)); }); })}; invoke(t62989, NM(349), SITE(39071), t62990, uint32_t(5)); }); });
(void)({ const Value t62993 = P15_33916; ({ const Value t62994[] = {({ Value t62996 = listed({TX(2434), TX(2435), TX(2436)}); element(t62996, ({ const Value t62995[] = {Value(n3_33926), Value(3.0)}; call(G.mod2_3958, undefined, t62995, uint32_t(2)); })); }), Value((a2_33917 + (w_33919 / 2.0))), Value((b_33918 + (h4_33920 * 0.4))), Value((h4_33920 * 0.26)), ({ const Value t62997 = K2_33915; ({ const Value t62998[] = {G.WHITE25_3884, Value(0.96)}; invoke(t62997, NM(555), SITE(39072), t62998, uint32_t(2)); }); })}; invoke(t62993, NM(39), SITE(39073), t62994, uint32_t(5)); }); });
}
}
}
}
}
if (((w_33919 * num(get(P15_33916, NM(302), SITE(39074)))) > 60.0)) {
{
(void)({ const Value t63001 = ({ const Value t62999 = K2_33915; ({ const Value t63000[] = {G.BLACK21_3887, Value(0.12)}; invoke(t62999, NM(555), SITE(39075), t63000, uint32_t(2)); }); }); set(c2_33922, NM(27), t63001, SITE(39076)); t63001; });
{ Value y_33935 = ({ const Value t63003 = P15_33916; ({ const Value t63004[] = {Value((b_33918 + h4_33920))}; invoke(t63003, NM(560), SITE(39077), t63004, uint32_t(1)); }); });
for (; ({ Value t63007 = y_33935; less(t63007, ({ const Value t63005 = P15_33916; ({ const Value t63006[] = {Value(b_33918)}; invoke(t63005, NM(560), SITE(39078), t63006, uint32_t(1)); }); }), 0); }); (void)(y_33935 = add(y_33935, Value(3.0)))) {
(void)({ const Value t63008 = c2_33922; ({ const Value t63009[] = {({ const Value t63010 = P15_33916; ({ const Value t63011[] = {Value(a2_33917)}; invoke(t63010, NM(477), SITE(39079), t63011, uint32_t(1)); }); }), y_33935, Value((w_33919 * num(get(P15_33916, NM(302), SITE(39080))))), Value(0.8)}; invoke(t63008, NM(46), SITE(39081), t63009, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t63012 = c2_33922; invoke(t63012, NM(40), SITE(39082), nullptr, uint32_t(0)); });
(void)({ const Value t63013[] = {K2_33915, P15_33916, Value(a2_33917), Value(b_33918), Value(w_33919), Value(h4_33920), q2_33930, Value(0.5)}; call(G.halo4_3909, undefined, t63013, uint32_t(8)); });
return undefined;
}
// sh4 129224
Value f4061(Value c2_35574, double k_35575) { 
return listed({Value((num(element(c2_35574, 0.0)) * k_35575)), Value((num(element(c2_35574, 1.0)) * k_35575)), Value((num(element(c2_35574, 2.0)) * k_35575))});
}
// function 129726
Value w4134(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36082 = c.fn->held_()[0];  Value e_36107 = c[0]; 
return ({ const Value t67969[] = {sc_36082, get(e_36107, NM(1195), SITE(41807))}; call(G.G__4210, undefined, t67969, uint32_t(2)); });
}
// function 129783
Value w4150(const Call& c) { (void)c;   const double sg_36139 = num(c.fn->held_()[0]); const double m3_36141 = num(c.fn->held_()[1]);  Value v_36145 = c[0]; 
return Value((0.5 + (((0.49 * sg_36139) * num(v_36145)) / m3_36141)));
}
// W9 129817
Value f4172(Value e_36187, Value o_36185) { 
return listed({({ Value t68062 = ({ const Value t68060 = o_36185; ({ const Value t68061[] = {e_36187}; invoke(t68060, NM(7), SITE(41937), t68061, uint32_t(1)); }); }); add(t68062, Value((0.6 * num(get(e_36187, NM(140), SITE(41938)))))); }), ({ Value t68063 = get(get(e_36187, NM(1195), SITE(41939)), NM(677), SITE(41940)); add(t68063, Value((0.8 * num(get(e_36187, NM(140), SITE(41941)))))); })});
}
Value w4172(const Call& c) { (void)c; const Value o_36185 = c.fn->held_()[0]; return Value(f4172(c[0], o_36185)); }
// r4 130195
Value f4235(Value e_36766, Value sd_36737, Box* i_36750, Box* j_36746, Value side8_36748) { Globals& G = *now_; 
return ({ const Value t68976[] = {sd_36737, add(Value(1730.0), e_36766), ({ double t68977 = (num(i_36750->v) * 64.0); add(Value(t68977), j_36746->v); }), side8_36748}; call(G.hash_268, undefined, t68976, uint32_t(4)); });
}
Value w4235(const Call& c) { (void)c; const Value sd_36737 = c.fn->held_()[0]; Box* i_36750 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36746 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36748 = c.fn->held_()[3]; return Value(f4235(c[0], sd_36737, i_36750, j_36746, side8_36748)); }
// function 134686
Value w4480(const Call& c) { (void)c;   const Value L5_38433 = c.fn->held_()[0]; const Value R6_38434 = c.fn->held_()[1]; const Value out10_38432 = c.fn->held_()[2];  Value i_38635 = c[0]; Value X_38636 = c[1]; Value h4_38637 = c[2]; 
(void)f4450(X_38636, 0.74, 0.035, out10_38432, L5_38433, R6_38434);
for (Walk t71928(({ const Value t71931 = listed({listed({L5_38433, Value((-1.85))}), listed({Value((-1.85)), R6_38434})}); invoke(t71931, NM(71), SITE(44159), nullptr, uint32_t(0)); })); t71928.next();) { const Value t71929 = listOf(t71928.now()); Value j_38638 = element(t71929, 0.0); const Value t71930 = listOf(element(t71929, 1.0)); Value o0_38639 = element(t71930, 0.0); Value o1_38640 = element(t71930, 1.0);
{
double v_38641 = (0.965 + (0.07 * num(({ const Value t71932[] = {j_38638}; call(h4_38637, undefined, t71932, uint32_t(1)); }))));
(void)({ const Value t71933 = out10_38432; ({ const Value t71934[] = {made(SHAPE(683), {listed({listed({X_38636, o0_38639}), listed({add(X_38636, Value(8.0)), o0_38639}), listed({add(X_38636, Value(8.0)), o1_38640}), listed({X_38636, o1_38640})}), listed({Value(v_38641), Value(v_38641), Value(v_38641)})})}; invoke(t71933, NM(2), SITE(44160), t71934, uint32_t(1)); }); });
if (less(({ const Value t71935[] = {j_38638, Value(1.0)}; call(h4_38637, undefined, t71935, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t71940 = add(X_38636, Value((6.0 * num(({ const Value t71936[] = {j_38638, Value(2.0)}; call(h4_38637, undefined, t71936, uint32_t(2)); }))))); Value t71941 = add(o0_38639, Value((3.6 * num(({ const Value t71937[] = {j_38638, Value(3.0)}; call(h4_38637, undefined, t71937, uint32_t(2)); }))))); double t71942 = (0.5 + (1.4 * num(({ const Value t71938[] = {j_38638, Value(4.0)}; call(h4_38637, undefined, t71938, uint32_t(2)); })))); double t71943 = (0.3 + (0.8 * num(({ const Value t71939[] = {j_38638, Value(5.0)}; call(h4_38637, undefined, t71939, uint32_t(2)); })))); f4447(t71940, t71941, t71942, t71943, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_38432); });
}
}
}
return undefined;
}
// on14 134822
Value f4494(Value s2_38729, Value o_38730, Value P15_38712, double S03_38714, double step5_38719, Value at19_38713) { Globals& G = *now_; 
Value i_38731 = ({ const Value t72105[] = {Value(0.0), ({ const Value t72106[] = {Value((num(lengthOf(P15_38712, SITE(44248))) - 2.0)), ({ const Value t72107[] = {Value(((num(s2_38729) - S03_38714) / step5_38719))}; call(G.floor7_4407, undefined, t72107, uint32_t(1)); })}; call(G.min10_4405, undefined, t72106, uint32_t(2)); })}; call(G.max10_4406, undefined, t72105, uint32_t(2)); }); double u_38732 = ((num(s2_38729) - num(get(element(P15_38712, i_38731), NM(103), SITE(44249)))) / step5_38719); Value a2_38733 = ({ const Value t72108[] = {element(P15_38712, i_38731), Value((-num(o_38730))), get(element(P15_38712, i_38731), NM(542), SITE(44250))}; call(at19_38713, undefined, t72108, uint32_t(3)); }); Value b_38734 = ({ const Value t72109[] = {element(P15_38712, add(i_38731, Value(1.0))), Value((-num(o_38730))), get(element(P15_38712, add(i_38731, Value(1.0))), NM(542), SITE(44251))}; call(at19_38713, undefined, t72109, uint32_t(3)); });
return listed({({ Value t72111 = element(a2_38733, 0.0); add(t72111, Value((({ Value t72110 = element(b_38734, 0.0); (num(t72110) - num(element(a2_38733, 0.0))); }) * u_38732))); }), ({ Value t72113 = element(a2_38733, 1.0); add(t72113, Value((({ Value t72112 = element(b_38734, 1.0); (num(t72112) - num(element(a2_38733, 1.0))); }) * u_38732))); }), ({ Value t72115 = element(a2_38733, 2.0); add(t72115, Value((({ Value t72114 = element(b_38734, 2.0); (num(t72114) - num(element(a2_38733, 2.0))); }) * u_38732))); })});
}
// function 134840
Value w4504(const Call& c) { (void)c;   const Value r4_38765 = c.fn->held_()[0]; const Value q2_38764 = c.fn->held_()[1];  Value x_38769 = c[0]; Value y_38770 = c[1]; 
return Value(({ double t72166 = (num(x_38769) - num(y_38770)); (t72166 * Jsign(({ Value t72165 = element(r4_38765, 1.0); (num(t72165) - num(element(q2_38764, 1.0))); }))); }));
}
// frost 135386
Value f4557(Value q2_39331, Value sc_39300) { 
return ({ const Value t73021 = sc_39300; ({ const Value t73022[] = {q2_39331}; invoke(t73021, NM(584), SITE(44657), t73022, uint32_t(1)); }); });
}
// p 137678
Value f4638(double t_39765, Value y_39766, double x_39758, Value w_39753, Value z_39759) { 
return listed({Value((x_39758 + ((num(w_39753) / 2.0) * std::sin(t_39765)))), y_39766, Value((num(z_39759) - ((num(w_39753) / 2.0) * std::cos(t_39765))))});
}
// fan2 137712
Value f4653(Value l_39825, double k_39826, Value c2_39827, Value n3_39828, Value uv_39829, Value w_39830, Value V5_39631, Box* at19_39655) { Globals& G = *now_; 
{ double i_39831 = 1.0;
for (; ({ double t74132 = (i_39831 + 1.0); less(Value(t74132), lengthOf(l_39825, SITE(45838)), 0); }); (i_39831 = (i_39831 + 1.0))) {
for (Walk t74133(listed({element(l_39825, 0.0), element(l_39825, i_39831), element(l_39825, (i_39831 + 1.0))})); t74133.next();) { Value q2_39832 = t74133.now();
(void)({ const Value t74134 = V5_39631; ({ const Value t74135[] = {({ Arr* t74136 = array(1); spread(t74136, q2_39832); const Value t74136r = call(at19_39655->v, undefined, t74136->a, uint32_t(t74136->n)); keep(t74136); t74136r; }), (truthy(uv_39829) ? ({ Arr* t74137 = array(1); spread(t74137, q2_39832); const Value t74137r = call(uv_39829, undefined, t74137->a, uint32_t(t74137->n)); keep(t74137); t74137r; }) : G.NIL_4527), c2_39827, Value(k_39826), n3_39828, w_39830}; invoke(t74134, NM(716), SITE(45839), t74135, uint32_t(6)); }); });
}
} }
return undefined;
}
// skin4 137726
Value f4655(Value p_39838, Value b_39839, Value n3_39840, Value c2_39841, Value U2_39639, Box* over25_39667, Value s2_39649, Value f3_39627, Value V5_39631, Box* at19_39655) { Globals& G = *now_; 
Value l_39842 = ({ const Value t74153[] = {p_39838}; call(G.pieces2_4516, undefined, t74153, uint32_t(1)); }); Value gone2_39843 = Value(array());
for (Walk t74154(f4654(b_39839, over25_39667, s2_39649, f3_39627)); t74154.next();) { Value q2_39845 = t74154.now();
{
const Value t74156 = listOf(({ const Value t74155[] = {l_39842, q2_39845}; call(G.without3_4515, undefined, t74155, uint32_t(2)); })); Value a2_39846 = element(t74156, 0.0); Value g_39847 = element(t74156, 1.0);
(void)(l_39842 = a2_39846);
(void)({ const Value t74157 = gone2_39843; ({ Arr* t74158 = array(1); spread(t74158, g_39847); const Value t74158r = invoke(t74157, NM(2), SITE(45858), t74158->a, uint32_t(t74158->n)); keep(t74158); t74158r; }); });
}
}
Value z_39844 = Value(function(w4656, "z", 1, {b_39839}, 2));
for (Walk t74159(l_39842); t74159.next();) { Value q2_39849 = t74159.now();
(void)({ Value t74162 = ({ const Value t74160 = q2_39849; ({ const Value t74161[] = {z_39844}; invoke(t74160, NM(16), SITE(45859), t74161, uint32_t(1)); }); }); f4653(t74162, G.SKIN7_4523, c2_39841, n3_39840, U2_39639, undefined, V5_39631, at19_39655); });
}
for (Walk t74163(gone2_39843); t74163.next();) { Value q2_39850 = t74163.now();
(void)({ Value t74166 = ({ const Value t74164 = q2_39850; ({ const Value t74165[] = {z_39844}; invoke(t74164, NM(16), SITE(45860), t74165, uint32_t(1)); }); }); f4653(t74166, G.PLAIN6_4526, c2_39841, n3_39840, undefined, undefined, V5_39631, at19_39655); });
}
return undefined;
}
// w 138434
Value f4771(Value x_40539, Value P15_40504, Value mid6_40527, Value b_40526, Box* x02_40522, Box* x12_40524, Value g_40530) { 
if (truthy(({ const Value t75060 = get(P15_40504, NM(1044), SITE(46671)); !truthy(t75060) ? t75060 : Value(equal(mid6_40527, null)); }))) {
return ({ const Value t75061 = P15_40504; ({ const Value t75062[] = {x_40539, b_40526}; invoke(t75061, NM(1044), SITE(46672), t75062, uint32_t(2)); }); });
}
Value m3_40540 = ({ const Value t75064 = mid6_40527; !t75064.none() ? t75064 : Value((num(({ Value t75063 = x02_40522->v; add(t75063, x12_40524->v); })) / 2.0)); });
return listed({({ Value t75066 = element(g_40530, 0.0); add(t75066, Value(({ Value t75065 = element(get(P15_40504, NM(1879), SITE(46673)), 0.0); (num(t75065) * (num(x_40539) - num(m3_40540))); }))); }), ({ Value t75068 = element(g_40530, 2.0); add(t75068, Value(({ Value t75067 = element(get(P15_40504, NM(1879), SITE(46674)), 1.0); (num(t75067) * (num(x_40539) - num(m3_40540))); }))); })});
}
// relit 140267
Value f4916(Value sc_41520) { Globals& G = *now_; 
Value st6_41521 = get(sc_41520, NM(268), SITE(47880)); Value c2_41522 = ({ const Value t77012 = st6_41521; Value t77011 = get(t77012, NM(1934), SITE(47881)); if (!truthy(t77011)) { t77011 = ({ const Value t77013 = global(NM(5), SITE(47883)); ({ const Value t77014[] = {TX(19)}; invoke(t77013, NM(41), SITE(47884), t77014, uint32_t(1)); }); }); set(t77012, NM(1934), t77011, SITE(47882)); } t77011; }); double x02_41523 = (G.W6_4650 * 0.575); double u_41524 = (G.H5_4651 / 46.0);
if (!truthy(get(st6_41521, NM(1935), SITE(47885)))) {
return undefined;
}
(void)({ const double t77015 = G.W6_4650; set(c2_41522, NM(29), Value(t77015), SITE(47886)); t77015; });
(void)({ const double t77016 = G.H5_4651; set(c2_41522, NM(42), Value(t77016), SITE(47887)); t77016; });
Value g_41527 = ({ const Value t77017 = c2_41522; ({ const Value t77018[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t77017, NM(43), SITE(47888), t77018, uint32_t(2)); }); });
Box* wood5_41528 = box(TX(2)); Box* steel_41529 = box(TX(2));
(void)({ const Value t77019 = st6_41521; ({ const Value t77020[] = {({ const Value t77022 = ({ const Value t77021 = get(st6_41521, NM(81), SITE(47889)); !t77021.none() ? t77021 : get(sc_41520, NM(486), SITE(47890)); }); !t77022.none() ? t77022 : Value(0.0); }), Value(function(w4919, "", 1, {Value(reinterpret_cast<uint64_t>(wood5_41528), 0), Value(reinterpret_cast<uint64_t>(steel_41529), 0)}, 2))}; invoke(t77019, NM(1936), SITE(47891), t77020, uint32_t(2)); }); });
(void)({ const Value t77023 = wood5_41528->v; set(g_41527, NM(27), t77023, SITE(47892)); t77023; });
(void)({ const Value t77024 = g_41527; ({ const Value t77025[] = {Value(0.0), Value(((G.H5_4651 / 2.0) - 24.0)), Value((G.W6_4650 * 0.12)), Value(48.0)}; invoke(t77024, NM(46), SITE(47893), t77025, uint32_t(4)); }); });
(void)({ const Value t77026 = steel_41529->v; set(g_41527, NM(289), t77026, SITE(47894)); t77026; });
(void)({ const double t77027 = 2.0; set(g_41527, NM(290), Value(t77027), SITE(47895)); t77027; });
(void)({ const Value t77028 = g_41527; invoke(t77028, NM(119), SITE(47896), nullptr, uint32_t(0)); });
Value line10_41530 = Value(function(w4921, "line10", 0, {g_41527, Value(x02_41523), Value(u_41524)}, 2));
(void)({ const Value t77029[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line10_41530, undefined, t77029, uint32_t(5)); });
for (Walk t77030(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t77030.next();) { const Value t77031 = listOf(t77030.now()); Value y_41541 = element(t77031, 0.0); Value q2_41542 = element(t77031, 1.0);
{
(void)({ const Value t77032[] = {listed({Value((-num(q2_41542))), y_41541}), listed({q2_41542, y_41541})}; call(line10_41530, undefined, t77032, uint32_t(2)); });
(void)({ const Value t77033[] = {listed({Value((-num(q2_41542))), y_41541}), listed({Value(0.0), add(y_41541, Value(2.2))}), listed({q2_41542, y_41541})}; call(line10_41530, undefined, t77033, uint32_t(3)); });
}
}
{ double e_41543 = 0.0;
for (; (e_41543 < 4.0); (e_41543 = (e_41543 + 1.0))) {
{
double a2_41544 = (e_41543 * 7.4); double b_41545 = (a2_41544 + 7.4);
(void)({ const Value t77035[] = {listed({Value((-f4923(a2_41544))), Value(a2_41544)}), listed({Value(f4923(b_41545)), Value(b_41545)})}; call(line10_41530, undefined, t77035, uint32_t(2)); });
(void)({ const Value t77036[] = {listed({Value(f4923(a2_41544)), Value(a2_41544)}), listed({Value((-f4923(b_41545))), Value(b_41545)})}; call(line10_41530, undefined, t77036, uint32_t(2)); });
}
} }
(void)({ const Value t77037 = g_41527; invoke(t77037, NM(291), SITE(47897), nullptr, uint32_t(0)); });
(void)({ const Value t77038 = get(sc_41520, NM(522), SITE(47898)); ({ const Value t77039[] = {get(st6_41521, NM(1935), SITE(47899)), c2_41522}; invoke(t77038, NM(204), SITE(47900), t77039, uint32_t(2)); }); });
return undefined;
}
// spot7 140326
Value f4929(double i_41575, Value w_41566, double gap3_41572, Value pole3_41571, Value sc_41562, Value land2_41567, double z_41573, Value out10_41565) { Globals& G = *now_; 
double X_41576 = ((i_41575 + (0.15 * num(({ const Value t77096[] = {get(w_41566, NM(492), SITE(47954)), Value(640.0), Value(i_41575)}; call(G.hash_268, undefined, t77096, uint32_t(3)); })))) * gap3_41572); Value q2_41577 = ({ const Value t77097 = w_41566; ({ const Value t77098[] = {Value(X_41576)}; invoke(t77097, NM(156), SITE(47955), t77098, uint32_t(1)); }); });
if ((!truthy(q2_41577) || !equal(get(q2_41577, NM(725), SITE(47956)), pole3_41571))) {
return null;
}
Value R6_41578 = ({ const Value t77102 = ({ Value t77101 = get(get(sc_41562, NM(104), SITE(47957)), NM(646), SITE(47958)); element(t77101, get(({ const Value t77099 = w_41566; ({ const Value t77100[] = {Value(X_41576), Value(12.0)}; invoke(t77099, NM(81), SITE(47959), t77100, uint32_t(2)); }); }), NM(650), SITE(47960))); }); truthy(t77102) ? t77102 : Value(object()); }); Value h4_41579 = ({ const Value t77103 = land2_41567; ({ const Value t77104[] = {Value(X_41576), Value(z_41573)}; invoke(t77103, NM(81), SITE(47961), t77104, uint32_t(2)); }); });
if (truthy(({ const Value t77117 = ({ const Value t77112 = get(({ const Value t77105 = w_41566; ({ const Value t77106[] = {Value(X_41576), Value(12.0)}; invoke(t77105, NM(81), SITE(47962), t77106, uint32_t(2)); }); }), NM(720), SITE(47963)); truthy(t77112) ? t77112 : ({ Value t77108; t77108 = ({ const Value t77109 = get(land2_41567, NM(615), SITE(47964)); const Value t77110 = get(t77109, NM(754), SITE(47965)); if (t77110.none()) goto L77107; ({ const Value t77111[] = {Value(X_41576), Value(z_41573)}; call(t77110, t77109, t77111, uint32_t(2)); }); }); L77107: t77108; }); }); truthy(t77117) ? t77117 : Value(!less(h4_41579, (truthy(get(R6_41578, NM(724), SITE(47971))) ? Value((Jmax(0.0, num(({ const Value t77116 = ({ Value t77114; t77114 = ({ const Value t77115 = get(R6_41578, NM(701), SITE(47966)); if (t77115.none()) goto L77113; get(t77115, NM(702), SITE(47967)); }); L77113: t77114; }); truthy(t77116) ? t77116 : Value(0.0); }))) + 0.5)) : (truthy(get(R6_41578, NM(701), SITE(47970))) ? add(get(get(R6_41578, NM(701), SITE(47968)), NM(702), SITE(47969)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_41580 = ({ const Value t77118 = sc_41562; ({ const Value t77119[] = {Value(X_41576), out10_41565}; invoke(t77118, NM(178), SITE(47972), t77119, uint32_t(2)); }); }); double o_41581 = (30.0 - z_41573);
return made(SHAPE(730), {Value(X_41576), p_41580, Value(o_41581), ({ const Value t77120 = sc_41562; ({ const Value t77121[] = {p_41580, Value((-1.0)), Value((-o_41581)), Value(X_41576)}; invoke(t77120, NM(1264), SITE(47973), t77121, uint32_t(4)); }); })});
}
// function 144582
Value w5161(const Call& c) { (void)c;   const Value back0_42684 = c.fn->held_()[0]; const Value len3_42430 = c.fn->held_()[1];  Value u_42887 = c[0]; 
return add(back0_42684, Value((num(u_42887) * (num(len3_42430) - num(back0_42684)))));
}
// function 144641
Value w5179(const Call& c) { (void)c;   const Value q2_42944 = c.fn->held_()[0]; const Value nor_42690 = c.fn->held_()[1];  const Value t79575 = listOf(c[0]); Value a2_42953 = element(t79575, 0.0); Value b_42954 = element(t79575, 1.0); 
return ({ const Value t79576[] = {element(element(nor_42690, a2_42953), b_42954)}; call(q2_42944, undefined, t79576, uint32_t(1)); });
}
// function 144836
Value w5210(const Call& c) { (void)c;   const Value s2_43232 = c.fn->held_()[0];  const Value t79692 = listOf(c[0]); Value y_43235 = element(t79692, 0.0); Value a2_43236 = element(t79692, 1.0); Value b_43237 = element(t79692, 2.0); Value e_43238 = element(t79692, 3.0); Value f3_43239 = element(t79692, 4.0); 
return listed({listed({Value((num(s2_43232) * num(a2_43236))), y_43235, e_43238}), listed({Value((num(s2_43232) * num(b_43237))), y_43235, e_43238}), listed({Value((num(s2_43232) * num(b_43237))), y_43235, f3_43239}), listed({Value((num(s2_43232) * num(a2_43236))), y_43235, f3_43239})});
}
// function 144934
Value w5243(const Call& c) { (void)c;   const Value g_43407 = c.fn->held_()[0];  Value v_43412 = c[0]; Value i_43413 = c[1]; 
return Value((num(v_43412) - (num(element(g_43407, i_43413)) * 0.6)));
}
// piece2 147527
Value f5307(Value a2_43808, Value b_43809, Value mid6_43810, Value half6_43811, Value ya_43812, Value yb_43813, Value c0_43814, Value c1_43815, Value c2_43816, Value da_43817, Value db5_43818, Value lat2_43819, Value q2_43820, Value T6_43791, Value E2_43792, Box* n3_43793) { Globals& G = *now_; 
(void)({ const Value t80433 = T6_43791; ({ const Value t80434[] = {a2_43808, G.Q4_4878}; invoke(t80433, NM(81), SITE(49835), t80434, uint32_t(2)); }); });
(void)({ const Value t80435 = T6_43791; ({ const Value t80436[] = {b_43809, G.R5_4879}; invoke(t80435, NM(81), SITE(49836), t80436, uint32_t(2)); }); });
for (Walk t80437(G.CORNER4_4887); t80437.next();) { const Value t80438 = listOf(t80437.now()); Value e_43821 = element(t80438, 0.0); Value k_43822 = element(t80438, 1.0);
(void)({ Value t80439 = (truthy(e_43821) ? G.R5_4879 : G.Q4_4878); Value t80440 = add(mid6_43810, Value((num(k_43822) * num(half6_43811)))); Value t80441 = (truthy(e_43821) ? yb_43813 : ya_43812); double t80442 = (num(k_43822) * num(half6_43811)); double t80443 = (num((truthy(e_43821) ? b_43809 : a2_43808)) - num(lat2_43819)); f5306(t80439, t80440, t80441, t80442, t80443, c0_43814, c1_43815, c2_43816, (truthy(e_43821) ? db5_43818 : da_43817), q2_43820, E2_43792, n3_43793); });
}
return undefined;
}
// function 170548
Value w5545(const Call& c) { (void)c;   Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_45543 = c[0]; 
return ({ const Value t83755 = listed({TX(3026), TX(3027)}); ({ const Value t83756[] = {get(element(FAULTS2_45431->v, get(x2_45543, NM(116), SITE(52463))), NM(1945), SITE(52464))}; invoke(t83755, NM(443), SITE(52465), t83756, uint32_t(1)); }); });
}
// function 170789
Value w5555(const Call& c) { (void)c;   const Value id_45558 = c.fn->held_()[0];  Value g_45565 = c[0]; 
return Value(!equal(get(g_45565, NM(1137), SITE(52527)), id_45558));
}
// target 170514
Value f5595(Value k_45687, Value keep4_45688) { Globals& G = *now_; 
return (truthy(keep4_45688) ? get(element(G.KITS_130, k_45687), NM(1308), SITE(52935)) : get(element(G.KITS_130, k_45687), NM(1136), SITE(52936)));
}
// function 170520
Value w5602(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45700 = c.fn->held_()[0];  Value k2_45702 = c[0]; 
return Value(({ Value t84208 = get(element(G.DOOMED_131, k2_45702), NM(6), SITE(52965)); equal(t84208, get(c2_45700, NM(495), SITE(52966))); }));
}
// function 170652
Value w5623(const Call& c) { (void)c;     Value x_45755 = c[0]; 
return Value(!equal(x_45755, TX(3019)));
}
// standing3 171896
Value w5662(const Call& c) { (void)c;     Value x_45840 = c[0]; Value t84625 = c[1]; if (t84625.undef()) t84625 = Value(object()); const Value t84626 = t84625; needObject(t84626); Value t84627 = get(t84626, NM(576), SITE(53332)); if (t84627.undef()) t84627 = TX(3234); Value day17_45841 = t84627; Value t84628 = get(t84626, NM(2195), SITE(53333)); if (t84628.undef()) t84628 = TX(2); Value them_45842 = t84628; 
Value l_45843 = listed({TX(2649)}); Value s2_45844 = get(get(x_45840, NM(103), SITE(53334)), NM(2196), SITE(53335));
if ((!truthy(s2_45844) || equal(day17_45841, TX(3235)))) {
return ({ const Value t84629 = l_45843; ({ const Value t84630[] = {TX(67)}; invoke(t84629, NM(17), SITE(53336), t84630, uint32_t(1)); }); });
}
Value e_45845 = get(s2_45844, NM(101), SITE(53337)); bool open11_45846 = (({ Value t84631 = get(get(x_45840, NM(550), SITE(53338)), NM(2197), SITE(53339)); equal(t84631, ({ 0.0; undefined; })); }) && less(get(x_45840, NM(126), SITE(53340)), Value(24.0), 2));
if (!equal(them_45842, TX(2651))) {
{
if (!truthy(get(s2_45844, NM(49), SITE(53341)))) {
{
if (!truthy(({ const Value t84632 = e_45845; !truthy(t84632) ? t84632 : Value(less(get(x_45840, NM(126), SITE(53342)), Value(19.0), 3)); }))) {
(void)({ const Value t84633 = l_45843; ({ const Value t84634[] = {TX(2651)}; invoke(t84633, NM(2), SITE(53343), t84634, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_45845, TX(3236)) && equal(get(x_45840, NM(126), SITE(53344)), Value(20.0)))) {
(void)({ const Value t84635 = l_45843; ({ const Value t84636[] = {TX(2652)}; invoke(t84635, NM(2), SITE(53345), t84636, uint32_t(1)); }); });
} else {
if ((open11_45846 && (equal(e_45845, TX(3237)) || (equal(e_45845, TX(3238)) && less(get(x_45840, NM(126), SITE(53346)), Value(20.0), 1))))) {
(void)({ const Value t84637 = l_45843; ({ const Value t84638[] = {TX(2651)}; invoke(t84637, NM(2), SITE(53347), t84638, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t84640 = ({ Value t84639 = get(get(x_45840, NM(550), SITE(53348)), NM(2198), SITE(53349)); !equal(t84639, ({ 0.0; undefined; })); }); t84640 ? Value(t84640) : get(get(x_45840, NM(116), SITE(53350)), NM(2198), SITE(53351)); }))) {
(void)({ const Value t84641 = l_45843; ({ const Value t84642[] = {TX(2650)}; invoke(t84641, NM(2), SITE(53352), t84642, uint32_t(1)); }); });
}
return ({ const Value t84643 = l_45843; ({ const Value t84644[] = {TX(67)}; invoke(t84643, NM(17), SITE(53353), t84644, uint32_t(1)); }); });
}
// begin4 171956
Value f5666(Value s2_45882, Box* CATCH_45852, Value D11_45847, Box* SPARE_45854, Box* TELL_45853, Box* FIXED_45855) { 
if (truthy(get(s2_45882, NM(2196), SITE(53366)))) {
return undefined;
}
bool early3_45883 = less(get(s2_45882, NM(2120), SITE(53367)), CATCH_45852->v, 2);
(void)({ const Value t84667 = made(SHAPE(878), {Value((({ Value t84666 = (early3_45883 ? Value((num(get(s2_45882, NM(678), SITE(53368))) - 1.0)) : get(s2_45882, NM(678), SITE(53369))); (num(t84666) * num(get(D11_45847, NM(2208), SITE(53370)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_45882, NM(2196), t84667, SITE(53371)); t84667; });
if ((early3_45883 && less(get(s2_45882, NM(2120), SITE(53372)), Value(1.0), 1))) {
{
const Value t84668 = f5664(get(s2_45882, NM(2120), SITE(53373)), SPARE_45854, TELL_45853, FIXED_45855); needObject(t84668); Value plan9_45884 = get(t84668, NM(142), SITE(53374)); Value gone2_45885 = get(t84668, NM(1135), SITE(53375));
(void)({ const Value t84669 = plan9_45884; set(get(s2_45882, NM(2196), SITE(53376)), NM(142), t84669, SITE(53377)); t84669; });
for (Walk t84670(gone2_45885); t84670.next();) { Value id_45886 = t84670.now();
(void)({ const Value t84671 = TX(2); put(get(get(s2_45882, NM(2196), SITE(53378)), NM(2122), SITE(53379)), id_45886, t84671); t84671; });
}
if (truthy(({ const Value t84672 = gone2_45885; ({ const Value t84673[] = {TX(3245)}; invoke(t84672, NM(443), SITE(53380), t84673, uint32_t(1)); }); }))) {
(void)({ const double t84674 = 0.0; set(get(get(s2_45882, NM(2196), SITE(53381)), NM(116), SITE(53382)), NM(154), Value(t84674), SITE(53383)); t84674; });
}
}
}
if (!early3_45883) {
{
(void)({ const Value t84675 = D11_45847; ({ const Value t84676[] = {s2_45882, TX(3250)}; invoke(t84675, NM(742), SITE(53384), t84676, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5666(const Call& c) { (void)c; Box* CATCH_45852 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45847 = c.fn->held_()[1]; Box* SPARE_45854 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_45853 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_45855 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f5666(c[0], CATCH_45852, D11_45847, SPARE_45854, TELL_45853, FIXED_45855)); }
// bike3 172159
bool f5707(Value i_46033, Value CARS7_45990) { Globals& G = *now_; 
return equal(({ Value t84918; t84918 = ({ const Value t84920 = element(CARS7_45990, ({ const Value t84919[] = {i_46033}; call(G.bodyOf_127, undefined, t84919, uint32_t(1)); })); if (t84920.none()) goto L84917; get(t84920, NM(83), SITE(53645)); }); L84917: t84918; }), TX(772));
}
// function 173361
Value w5848(const Call& c) { (void)c;   const Value what_46519 = c.fn->held_()[0];  Value x_46536 = c[0]; 
return Value(equal(get(x_46536, NM(116), SITE(55046)), what_46519));
}
// crash 174820
Value f5910(Value s2_46762, Value e_46763, Value car3_46764, double kmh_46765, Value notes_46766, Value out10_46767) { Globals& G = *now_; 
Value c2_46768 = ({ Value t87497 = G.CARS6_5716; element(t87497, get(car3_46764, NM(495), SITE(56102))); }); Value part3_46769 = ({ const Value t87498[] = {Value(Jpow((kmh_46765 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp40_5701, undefined, t87498, uint32_t(3)); }); double v0_46770 = (truthy(c2_46768) ? f5766(car3_46764) : 0.0); Value body0_46771 = get(car3_46764, NM(6), SITE(56103)); Value cost_46772 = (truthy(c2_46768) ? ({ const Value t87499[] = {({ Value t87501 = ({ const Value t87500[] = {get(car3_46764, NM(495), SITE(56104)), Value((90.0 * num(part3_46769)))}; call(G.bodyBill_5799, undefined, t87500, uint32_t(2)); }); add(t87501, Value(((num(part3_46769) * num(get(c2_46768, NM(2245), SITE(56105)))) * 0.15))); })}; call(G.round52_5706, undefined, t87499, uint32_t(1)); }) : Value(0.0)); bool tot_46773 = (truthy(c2_46768) ? less(cost_46772, Value((v0_46770 * 0.75)), 1) : less(part3_46769, Value(0.5), 1));
(void)({ const Value t87502[] = {s2_46762, Value((tot_46773 ? (-3.0) : (-1.0)))}; call(G.known3_5786, undefined, t87502, uint32_t(2)); });
(void)f5841(s2_46762, TX(2016), undefined);
(void)({ const bool t87503 = true; set(out10_46767, NM(1563), Value(t87503), SITE(56106)); t87503; });
(void)({ const bool t87504 = tot_46773; set(out10_46767, NM(2358), Value(t87504), SITE(56107)); t87504; });
(void)({ const double t87506 = Jmax((tot_46773 ? 5.0 : 30.0), ({ Value t87505 = get(car3_46764, NM(6), SITE(56108)); (num(t87505) - (90.0 * num(part3_46769))); })); set(car3_46764, NM(6), Value(t87506), SITE(56109)); t87506; });
if ((less(part3_46769, Value(0.1), 1) || tot_46773)) {
(void)({ const Value t87508 = out10_46767; Value t87507 = get(t87508, NM(2359), SITE(56110)); if (!truthy(t87507)) { t87507 = (tot_46773 ? TX(3675) : TX(3676)); set(t87508, NM(2359), t87507, SITE(56111)); } t87507; });
}
(void)({ const Value t87509 = get(e_46763, NM(2237), SITE(56112)); ({ const Value t87510[] = {(tot_46773 ? TX(3677) : TX(3678))}; invoke(t87509, NM(2), SITE(56113), t87510, uint32_t(1)); }); });
if (truthy(({ const Value t87511 = get(e_46763, NM(1119), SITE(56114)); !truthy(t87511) ? t87511 : Value(!truthy(get(e_46763, NM(87), SITE(56115)))); }))) {
{
(void)({ const Value t87512 = notes_46766; ({ const Value t87513[] = {TX(3679)}; invoke(t87512, NM(2), SITE(56116), t87513, uint32_t(1)); }); });
(void)({ const Value t87514[] = {s2_46762, Value((-12.0))}; call(G.known3_5786, undefined, t87514, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_46764, NM(2166), SITE(56117)))) {
{
Value had_46774 = get(car3_46764, NM(2369), SITE(56118)); Value bill_46775 = f5909(s2_46762, car3_46764, cost_46772);
(void)({ const Value t87516 = e_46763; Value t87515 = get(t87516, NM(1563), SITE(56119)); if (!truthy(t87515)) { t87515 = Value(tot_46773); set(t87516, NM(1563), t87515, SITE(56120)); } t87515; });
(void)({ const Value t87517 = notes_46766; ({ const Value t87518[] = {(truthy(bill_46775) ? glue({({ const Value t87519[] = {bill_46775}; call(G.money_5705, undefined, t87519, uint32_t(1)); }), TX(3680)}) : TX(3681))}; invoke(t87517, NM(2), SITE(56121), t87518, uint32_t(1)); }); });
(void)({ const Value t87520[] = {s2_46762, glue({TX(3682), (truthy(get(e_46763, NM(87), SITE(56124))) ? glue({get(({ Value t87521 = G.RIVALS_5769; element(t87521, get(e_46763, NM(1163), SITE(56122))); }), NM(126), SITE(56123)), TX(3683)}) : TX(3684)), TX(67), ({ const Value t87522[] = {get(car3_46764, NM(495), SITE(56125))}; call(G.carName_5722, undefined, t87522, uint32_t(1)); }), (truthy(had_46774) ? TX(3685) : TX(2)), TX(2860), Value(Jround(kmh_46765)), TX(3686), (truthy(bill_46775) ? glue({TX(3687), ({ const Value t87523[] = {bill_46775}; call(G.money_5705, undefined, t87523, uint32_t(1)); }), TX(2883)}) : TX(3688))}), TX(3029)}; call(G.note_5782, undefined, t87520, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t87524 = get(e_46763, NM(1063), SITE(56126)); !truthy(t87524) ? t87524 : Value(!truthy(get(e_46763, NM(2366), SITE(56127)))); }))) {
{
({ const Value t87525 = s2_46762; const Value t87527 = get(t87525, NM(2271), SITE(56128)); const double t87528 = (num(t87527) + 1.0); set(t87525, NM(2271), Value(t87528), SITE(56129)); t87528; });
(void)({ const double t87529 = 0.0; set(s2_46762, NM(1969), Value(t87529), SITE(56130)); t87529; });
(void)({ const double t87530 = Jmin(5.0, num(add(get(s2_46762, NM(2270), SITE(56131)), Value(1.0)))); set(s2_46762, NM(2270), Value(t87530), SITE(56132)); t87530; });
if (less(get(s2_46762, NM(2271), SITE(56133)), Value(3.0), 3)) {
{
(void)({ const Value t87532 = add(({ const Value t87531[] = {s2_46762}; call(G.stamp2_5819, undefined, t87531, uint32_t(1)); }), Value(12.0)); set(s2_46762, NM(2272), t87532, SITE(56134)); t87532; });
}
}
if (tot_46773) {
{
double v_46776 = (truthy(get(car3_46764, NM(2321), SITE(56137))) ? 0.0 : Jmax(0.0, ({ Value t87533 = get(e_46763, NM(2335), SITE(56135)); (num(t87533) - num(get(e_46763, NM(484), SITE(56136)))); })));
(void)f5762(s2_46762, Value(v_46776), TX(3637));
(void)({ const Value t87536 = ({ const Value t87534 = get(s2_46762, NM(1508), SITE(56138)); ({ const Value t87535[] = {Value(function(w5911, "", 1, {car3_46764}, 2))}; invoke(t87534, NM(70), SITE(56139), t87535, uint32_t(1)); }); }); set(s2_46762, NM(1508), t87536, SITE(56140)); t87536; });
(void)({ const bool t87538 = ({ const bool t87537 = true; set(e_46763, NM(1563), Value(t87537), SITE(56141)); t87537; }); set(e_46763, NM(1135), Value(t87538), SITE(56142)); t87538; });
(void)({ const Value t87539 = notes_46766; ({ const Value t87540[] = {(truthy(get(car3_46764, NM(2321), SITE(56144))) ? add(TX(3689), (equal(get(car3_46764, NM(2321), SITE(56143)), TX(2651)) ? TX(3690) : TX(3691))) : glue({TX(3689), ({ const Value t87541[] = {Value(v_46776)}; call(G.money_5705, undefined, t87541, uint32_t(1)); }), TX(3692)}))}; invoke(t87539, NM(2), SITE(56145), t87540, uint32_t(1)); }); });
(void)({ const Value t87542[] = {s2_46762, glue({TX(3693), ({ const Value t87543[] = {get(car3_46764, NM(495), SITE(56146)), ({ const Value t87544[] = {e_46763, car3_46764}; call(G.foreign_5728, undefined, t87544, uint32_t(2)); })}; call(G.the_5726, undefined, t87543, uint32_t(2)); }), TX(2860), Value(Jround(kmh_46765)), TX(3694), ({ const Value t87545[] = {Value(v_46776)}; call(G.money_5705, undefined, t87545, uint32_t(1)); }), TX(3695), ({ const Value t87546[] = {get(car3_46764, NM(495), SITE(56147)), TX(3696), TX(3697)}; call(G.by2_5733, undefined, t87546, uint32_t(3)); }), TX(2883)}), TX(3029)}; call(G.note_5782, undefined, t87542, uint32_t(3)); });
}
} else {
{
double v_46778 = Jmax(0.0, (num(cost_46772) - num(get(e_46763, NM(484), SITE(56148)))));
(void)f5762(s2_46762, Value((-Jmin(num(cost_46772), num(get(e_46763, NM(484), SITE(56149)))))), TX(3302));
(void)({ const Value t87547 = body0_46771; set(car3_46764, NM(6), t87547, SITE(56150)); t87547; });
(void)({ const Value t87549 = add(({ const Value t87548[] = {s2_46762}; call(G.stamp2_5819, undefined, t87548, uint32_t(1)); }), Value(1.0)); set(car3_46764, NM(143), t87549, SITE(56151)); t87549; });
(void)({ const Value t87552 = glue({({ const Value t87550[] = {get(car3_46764, NM(495), SITE(56152)), ({ const Value t87551[] = {e_46763, car3_46764}; call(G.foreign_5728, undefined, t87551, uint32_t(2)); })}; call(G.The_5727, undefined, t87550, uint32_t(2)); }), TX(3698)}); set(car3_46764, NM(2097), t87552, SITE(56153)); t87552; });
(void)({ const Value t87553 = notes_46766; ({ const Value t87554[] = {glue({TX(3699), ({ const Value t87555[] = {Value(v_46778)}; call(G.money_5705, undefined, t87555, uint32_t(1)); }), TX(3700), ({ const Value t87556[] = {Value(Jmin(num(cost_46772), num(get(e_46763, NM(484), SITE(56154)))))}; call(G.money_5705, undefined, t87556, uint32_t(1)); }), TX(2883)})}; invoke(t87553, NM(2), SITE(56155), t87554, uint32_t(1)); }); });
(void)({ const Value t87557[] = {s2_46762, glue({TX(3673), Value(Jround(kmh_46765)), TX(3701), ({ const Value t87558[] = {Value(v_46778)}; call(G.money_5705, undefined, t87558, uint32_t(1)); }), TX(3702)}), TX(3029)}; call(G.note_5782, undefined, t87557, uint32_t(3)); });
}
}
}
} else {
{
Value bill_46779 = (truthy(c2_46768) ? ({ const Value t87559[] = {({ const Value t87560[] = {get(car3_46764, NM(495), SITE(56156)), Value((num(body0_46771) - num(get(car3_46764, NM(6), SITE(56157)))))}; call(G.bodyBill_5799, undefined, t87560, uint32_t(2)); })}; call(G.round52_5706, undefined, t87559, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t87561 = notes_46766; ({ const Value t87562[] = {(tot_46773 ? (truthy(get(e_46763, NM(1063), SITE(56158))) ? TX(3703) : TX(3704)) : glue({(truthy(get(e_46763, NM(1063), SITE(56159))) ? TX(3705) : TX(3706)), (truthy(bill_46779) ? glue({TX(3707), ({ const Value t87563[] = {bill_46779}; call(G.money_5705, undefined, t87563, uint32_t(1)); }), TX(2883)}) : TX(2))}))}; invoke(t87561, NM(2), SITE(56160), t87562, uint32_t(1)); }); });
(void)({ const Value t87564[] = {s2_46762, (tot_46773 ? glue({TX(3693), ({ const Value t87565[] = {get(car3_46764, NM(495), SITE(56161)), ({ const Value t87566[] = {e_46763, car3_46764}; call(G.foreign_5728, undefined, t87566, uint32_t(2)); })}; call(G.the_5726, undefined, t87565, uint32_t(2)); }), TX(2860), Value(Jround(kmh_46765)), TX(3686), (truthy(get(e_46763, NM(1063), SITE(56162))) ? TX(3708) : TX(3709))}) : glue({TX(3673), Value(Jround(kmh_46765)), TX(3710), ({ const Value t87567[] = {get(car3_46764, NM(495), SITE(56163)), ({ const Value t87568[] = {e_46763, car3_46764}; call(G.foreign_5728, undefined, t87568, uint32_t(2)); })}; call(G.the_5726, undefined, t87567, uint32_t(2)); }), TX(3037), (truthy(get(e_46763, NM(1063), SITE(56164))) ? TX(3711) : TX(3712))})), TX(3029)}; call(G.note_5782, undefined, t87564, uint32_t(3)); });
if (tot_46773) {
{
Value v_46780 = (truthy(get(car3_46764, NM(2321), SITE(56167))) ? Value(0.0) : ({ const Value t87569[] = {Value((num(get(({ Value t87570 = G.CARS6_5716; element(t87570, get(car3_46764, NM(495), SITE(56165))); }), NM(2246), SITE(56166))) * 0.12))}; call(G.round52_5706, undefined, t87569, uint32_t(1)); }));
(void)f5762(s2_46762, v_46780, TX(3571));
(void)({ const Value t87573 = ({ const Value t87571 = get(s2_46762, NM(1508), SITE(56168)); ({ const Value t87572[] = {Value(function(w5912, "", 1, {car3_46764}, 2))}; invoke(t87571, NM(70), SITE(56169), t87572, uint32_t(1)); }); }); set(s2_46762, NM(1508), t87573, SITE(56170)); t87573; });
(void)({ const bool t87575 = ({ const bool t87574 = true; set(e_46763, NM(1563), Value(t87574), SITE(56171)); t87574; }); set(e_46763, NM(1135), Value(t87575), SITE(56172)); t87575; });
(void)({ const Value t87576 = notes_46766; ({ const Value t87577[] = {(truthy(get(car3_46764, NM(2321), SITE(56174))) ? (equal(get(car3_46764, NM(2321), SITE(56173)), TX(2651)) ? TX(3713) : TX(3714)) : glue({TX(3715), ({ const Value t87578[] = {v_46780}; call(G.money_5705, undefined, t87578, uint32_t(1)); }), TX(2883)}))}; invoke(t87576, NM(2), SITE(56175), t87577, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 175019
Value w5921(const Call& c) { (void)c;     Value x_46826 = c[0]; 
return ({ const Value t87907 = regex(TX(3813), ""); ({ const Value t87908[] = {x_46826}; invoke(t87907, NM(72), SITE(56531), t87908, uint32_t(1)); }); });
}
// giveFan 175180
bool f5940(Value s2_46893, Value o_46894) { Globals& G = *now_; 
if (truthy(({ const Value t88154 = ({ const bool t88151 = !truthy(element(G.CARS6_5716, 33.0)); t88151 ? Value(t88151) : get(get(s2_46893, NM(2142), SITE(56785)), NM(1795), SITE(56786)); }); truthy(t88154) ? t88154 : Value(!truthy(({ const Value t88152 = get(o_46894, NM(107), SITE(56787)); ({ const Value t88153[] = {TX(3892)}; invoke(t88152, NM(443), SITE(56788), t88153, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t88156 = get(s2_46893, NM(2142), SITE(56790)); ({ const Value t88155 = get(s2_46893, NM(678), SITE(56789)); set(t88156, NM(1795), t88155, SITE(56791)); t88155; }); });
Value c2_46895 = f5764(s2_46893, Value(33.0), Value(0.0));
(void)({ const Value t88157 = global(NM(50), SITE(56792)); ({ const Value t88158[] = {c2_46895, made(SHAPE(976), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(910), {TX(3356), Value(95.0)})})}; invoke(t88157, NM(55), SITE(56793), t88158, uint32_t(2)); }); });
(void)({ const Value t88159 = get(s2_46893, NM(1508), SITE(56794)); ({ const Value t88160[] = {c2_46895}; invoke(t88159, NM(2), SITE(56795), t88160, uint32_t(1)); }); });
(void)({ const Value t88161[] = {s2_46893, glue({TX(3906), ({ const Value t88162[] = {Value(33.0)}; call(G.carName_5722, undefined, t88162, uint32_t(1)); }), TX(3907)}), TX(3060)}; call(G.note_5782, undefined, t88161, uint32_t(3)); });
return true;
}
// function 175349
Value w5979(const Call& c) { (void)c;   const Value sat_46937 = c.fn->held_()[0];  Value r4_46979 = c[0]; 
return Value(({ Value t88531 = get(get(r4_46979, NM(806), SITE(57112)), NM(221), SITE(57113)); equal(t88531, element(get(get(sat_46937, NM(2070), SITE(57114)), NM(428), SITE(57115)), 1.0)); }));
}
// function 175626
Value w5999(const Call& c) { (void)c;     Value l_47015 = c[0]; 
return get(l_47015, NM(1137), SITE(57242));
}
// hang3 177039
Value f6090(Value id_47391, Value f3_47392, Value P15_47383, Value p_47389, Value X_47387, Value B14_47388, Value k_47386) { 
Value q2_47393 = element(get(P15_47383, NM(81), SITE(57766)), id_47391);
if (truthy(q2_47393)) {
(void)({ const Value t89481 = p_47389; ({ const Value t89482[] = {({ const Value t89483[] = {get(q2_47393, NM(7), SITE(57767))}; call(X_47387, undefined, t89483, uint32_t(1)); }), Value((num(B14_47388) - (num(get(q2_47393, NM(8), SITE(57768))) * num(k_47386)))), f3_47392}; invoke(t89481, NM(81), SITE(57769), t89482, uint32_t(3)); }); });
}
return undefined;
}
// function 177398
Value w6116(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_47473 = c.fn->held_()[0];  Value p2_47482 = c[0]; 
return ({ const Value t89663[] = {p2_47482, made(SHAPE(1005), {get(G22_47473, NM(497), SITE(57885)), Value(1.0)})}; call(G.gearbox_2426, undefined, t89663, uint32_t(2)); });
}
// function 180670
Value w6376(const Call& c) { (void)c;     Value p2_48299 = c[0]; 
return f2052(p2_48299, undefined);
}
// view 180847
Value w6409(const Call& c) { (void)c;   const bool v_48407 = truthy(c.fn->held_()[0]); const Value G22_48406 = c.fn->held_()[1]; const Value P15_48405 = c.fn->held_()[2];  Value t_48415 = c[0]; 
return ((v_48407 && less(t_48415, Value(7.0), 1)) ? listed({Value((num(get(G22_48406, NM(2133), SITE(59265))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P15_48405, NM(186), SITE(59266)), Value(1.15), Value(1.35)}));
}
// function 181307
Value w6538(const Call& c) { (void)c;   const double l_48860 = num(c.fn->held_()[0]); const double W9_48862 = num(c.fn->held_()[1]); const Value high4_48852 = c.fn->held_()[2]; const double r4_48861 = num(c.fn->held_()[3]); const Value V5_48847 = c.fn->held_()[4]; const Value G22_48851 = c.fn->held_()[5]; const Value k_48857 = c.fn->held_()[6]; const Value wx_48853 = c.fn->held_()[7];  Value p2_48863 = c[0]; 
(void)({ const Value t93047 = p2_48863; ({ const Value t93048[] = {Value(l_48860), Value(0.42), Value(W9_48862), Value((num(high4_48852) - 0.42)), ({ const Value t93049 = p2_48863; ({ const Value t93050[] = {Value(0.0), Value(0.42), Value(0.0), high4_48852, listed({Value(0.0), TX(1865)}), listed({Value(0.5), TX(1860)}), listed({Value(1.0), TX(432)})}; invoke(t93049, NM(127), SITE(59828), t93050, uint32_t(7)); }); }), Value(0.0)}; invoke(t93047, NM(61), SITE(59829), t93048, uint32_t(6)); }); });
{ double a2_48867 = (std::ceil((l_48860 / 1.15)) * 1.15);
for (; (a2_48867 < r4_48861); (void)(a2_48867 = (a2_48867 + 1.15))) {
{
(void)({ const Value t93052 = p2_48863; ({ const Value t93053[] = {listed({listed({Value(a2_48867), Value(0.42)}), listed({Value(a2_48867), high4_48852})}), TX(4786), Value(0.012)}; invoke(t93052, NM(117), SITE(59830), t93053, uint32_t(3)); }); });
(void)({ const Value t93054 = p2_48863; ({ const Value t93055[] = {listed({listed({Value((a2_48867 + 0.014)), Value(0.42)}), listed({Value((a2_48867 + 0.014)), high4_48852})}), TX(1852), Value(0.008)}; invoke(t93054, NM(117), SITE(59831), t93055, uint32_t(3)); }); });
}
} }
(void)({ const Value t93056 = p2_48863; ({ const Value t93057[] = {Value(l_48860), Value(0.0), Value(W9_48862), Value(0.42), ({ const Value t93058 = p2_48863; ({ const Value t93059[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4787)}), listed({Value(1.0), TX(4788)})}; invoke(t93058, NM(127), SITE(59832), t93059, uint32_t(6)); }); }), Value(0.0)}; invoke(t93056, NM(61), SITE(59833), t93057, uint32_t(6)); }); });
(void)({ const Value t93060 = p2_48863; ({ const Value t93061[] = {listed({listed({Value(l_48860), Value(0.42)}), listed({Value(r4_48861), Value(0.42)})}), TX(4581), Value(0.014)}; invoke(t93060, NM(117), SITE(59834), t93061, uint32_t(3)); }); });
double u_48864 = 2.3;
{ double a2_48868 = (std::floor((l_48860 / u_48864)) * u_48864);
for (; (a2_48868 < r4_48861); (void)(a2_48868 = (a2_48868 + u_48864))) {
{
(void)({ const Value t93063 = p2_48863; ({ const Value t93064[] = {Value((a2_48868 + 0.08)), Value((num(high4_48852) - 0.62)), Value((u_48864 - 0.16)), Value(0.44), TX(4789), Value(1.0), Value(0.02)}; invoke(t93063, NM(61), SITE(59835), t93064, uint32_t(7)); }); });
for (Walk t93065(listed({Value(0.1), Value(0.2), Value(0.3)})); t93065.next();) { Value q2_48869 = t93065.now();
(void)({ const Value t93066 = p2_48863; ({ const Value t93067[] = {Value((a2_48868 + 0.16)), add(add(Value((num(high4_48852) - 0.62)), q2_48869), Value(0.01)), Value((u_48864 - 0.32)), Value(0.035), TX(309), Value(0.0), Value(0.017)}; invoke(t93066, NM(61), SITE(59836), t93067, uint32_t(7)); }); });
}
(void)({ const Value t93068 = p2_48863; ({ const Value t93069[] = {Value((a2_48868 + 0.08)), Value((num(high4_48852) - 0.62)), Value((u_48864 - 0.16)), Value(0.44), null, TX(4790), Value(0.02), Value(0.02)}; invoke(t93068, NM(61), SITE(59837), t93069, uint32_t(8)); }); });
}
} }
(void)({ const Value t93070 = p2_48863; ({ const Value t93071[] = {Value(l_48860), Value((num(high4_48852) - 0.12)), Value(W9_48862), Value(0.12), TX(4791), Value(1.0)}; invoke(t93070, NM(61), SITE(59838), t93071, uint32_t(6)); }); });
{ double a2_48870 = (std::floor((l_48860 / 0.6)) * 0.6);
for (; (a2_48870 < r4_48861); (void)(a2_48870 = (a2_48870 + 0.6))) {
(void)({ const Value t93073 = p2_48863; ({ const Value t93074[] = {listed({listed({Value(a2_48870), Value((num(high4_48852) - 0.12))}), listed({Value(a2_48870), high4_48852})}), TX(4792), Value(0.012)}; invoke(t93073, NM(117), SITE(59839), t93074, uint32_t(3)); }); });
} }
(void)({ const Value t93075 = p2_48863; ({ const Value t93076[] = {Value(l_48860), high4_48852, Value(W9_48862), Value(3.0), TX(1833), Value(1.0)}; invoke(t93075, NM(61), SITE(59840), t93076, uint32_t(6)); }); });
(void)({ const Value t93077 = p2_48863; ({ const Value t93078[] = {Value(l_48860), add(high4_48852, Value(0.16)), Value(W9_48862), Value(0.03), TX(825), Value(0.0)}; invoke(t93077, NM(61), SITE(59841), t93078, uint32_t(6)); }); });
Value mid6_48865 = (({ Value t93079 = get(V5_48847, NM(331), SITE(59843)); equal(t93079, ({ 0.0; undefined; })); }) ? get(G22_48851, NM(186), SITE(59842)) : Value((l_48860 + (W9_48862 / 2.0)))); double s2_48866 = 0.3;
if (({ Value t93080 = add(high4_48852, Value(0.95)); less(t93080, Value(((num(get(V5_48847, NM(8), SITE(59844))) / num(k_48857)) + 0.1)), 0); })) {
{
(void)({ const Value t93081 = p2_48863; ({ const Value t93082[] = {Value((num(mid6_48865) - 1.35)), add(high4_48852, Value(0.3)), Value(2.7), Value(0.46), TX(4464), Value(1.0), Value(0.02)}; invoke(t93081, NM(61), SITE(59845), t93082, uint32_t(7)); }); });
(void)({ const Value t93083 = p2_48863; ({ const Value t93084[] = {TX(4793), mid6_48865, add(high4_48852, Value(0.43)), Value(s2_48866), TX(3994)}; invoke(t93083, NM(174), SITE(59846), t93084, uint32_t(5)); }); });
}
}
(void)({ const Value t93085 = p2_48863; ({ const Value t93086[] = {Value((num(wx_48853) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1840), Value(1.0), Value(0.03)}; invoke(t93085, NM(61), SITE(59847), t93086, uint32_t(7)); }); });
(void)({ const Value t93087 = p2_48863; ({ const Value t93088[] = {wx_48853, Value(1.12), Value(0.8), Value(0.82), TX(4794), Value(0.0)}; invoke(t93087, NM(61), SITE(59848), t93088, uint32_t(6)); }); });
(void)({ const Value t93089 = p2_48863; ({ const Value t93090[] = {wx_48853, Value(1.12), Value(0.8), Value(0.82), Value(function(w6539, "", 1, {wx_48853}, 2))}; invoke(t93089, NM(121), SITE(59849), t93090, uint32_t(5)); }); });
return undefined;
}
// function 181388
Value w6543(const Call& c) { Globals& G = *now_; (void)c;   const double from4_48894 = num(c.fn->held_()[0]);  Value n4_48899 = c[0]; 
return listed({Value(((from4_48894 + 0.02) + (num(n4_48899) * G.NUT2_6252))), (less(n4_48899, Value(4.0), 0) ? TX(4803) : TX(4802))});
}
// at 181421
Value w6552(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_48924 = c.fn->held_()[0]; const Value cy_48925 = c.fn->held_()[1]; const Value c2_48922 = c.fn->held_()[2]; const Value mx_48926 = c.fn->held_()[3];  Value t_48927 = c[0]; 
double u_48928 = ({ Value t93191 = ({ const Value t93189[] = {t_48927, Value(0.7), Value(1.2)}; call(G.S39_6249, undefined, t93189, uint32_t(3)); }); (num(t93191) * (1.0 - num(({ const Value t93190[] = {t_48927, Value(2.6), Value(3.1)}; call(G.S39_6249, undefined, t93190, uint32_t(3)); })))); }); Value x_48929 = add(cx_48924, Value((0.13 * u_48928))); Value y_48930 = add(cy_48925, Value((0.05 * u_48928))); Value f3_48931 = ({ const Value t93192[] = {Value(((num(t_48927) - 1.4) / 0.32))}; call(G.clamp51_6246, undefined, t93192, uint32_t(1)); }); Value m3_48932 = ({ Value t93193 = get(c2_48922, NM(425), SITE(59900)); Value t93194 = listed({listed({Value(0.0), mx_48926, TX(4801), made(SHAPE(181), {TX(4240)})}), listed({Value(0.7), mx_48926, TX(4242)}), listed({Value(3.1), mx_48926, TX(4801), made(SHAPE(181), {TX(4240)})}), listed({Value(3.9), mx_48926, TX(4242)})}); f6103(t_48927, t93193, t93194, made(SHAPE(272), {Value((-1.0))})); });
(void)({ Value t93198 = add(x_48929, Value(0.05)); Value t93199 = add(y_48930, Value((less(t_48927, Value(0.7), 0) ? (0.03 * num(({ const Value t93195[] = {t_48927, Value(0.02)}; call(G.swing2_6026, undefined, t93195, uint32_t(2)); }))) : (truthy(({ const Value t93197[] = {t_48927, Value(3.1), Value(3.9)}; call(G.on9_6250, undefined, t93197, uint32_t(3)); })) ? (0.03 * num(({ const Value t93196[] = {t_48927, Value(3.12)}; call(G.swing2_6026, undefined, t93196, uint32_t(2)); }))) : 0.0)))); f6104(m3_48932, t93198, t93199, made(SHAPE(1011), {Value(1.0)})); });
return made(SHAPE(1012), {listed({m3_48932}), listed({Value(function(w6553, "", 1, {x_48929, y_48930, Value(u_48928), t_48927, f3_48931}, 2))})});
}
// seeded2 182544
Value f6655(double s2_49343_p) { Box* s2_49343 = box(Value(s2_49343_p)); 
return Value(function(w6656, "", 0, {Value(reinterpret_cast<uint64_t>(s2_49343), 0)}, 2));
}
// function 184210
Value w6680(const Call& c) { (void)c;   const double w_49465 = num(c.fn->held_()[0]);  Value p2_49467 = c[0]; 
(void)({ const Value t94140 = p2_49467; ({ const Value t94141[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_49465)), TX(448), Value(0.0)}; invoke(t94140, NM(61), SITE(60506), t94141, uint32_t(6)); }); });
if ((w_49465 > 0.3)) {
{
(void)({ const Value t94142 = p2_49467; ({ const Value t94143[] = {Value(0.2), Value((0.9 * w_49465)), Value(1.2), Value(0.05), TX(1840), Value(0.0)}; invoke(t94142, NM(61), SITE(60507), t94143, uint32_t(6)); }); });
{ double n3_49468 = 0.0;
for (; (n3_49468 < 5.0); (n3_49468 = (n3_49468 + 1.0))) {
(void)({ const Value t94145 = p2_49467; ({ const Value t94146[] = {Value((0.26 + (n3_49468 * 0.22))), Value(((0.9 * w_49465) + 0.05)), Value(0.1), Value((0.16 * w_49465)), ({ Value t94147 = listed({TX(4446), TX(4160), TX(4447), TX(1834), TX(4178)}); element(t94147, n3_49468); }), Value(0.0)}; invoke(t94145, NM(61), SITE(60508), t94146, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t94148 = p2_49467; ({ const Value t94149[] = {Value(0.0), Value((2.03 * w_49465)), Value(1.66), Value(0.05), TX(4453), Value(0.0)}; invoke(t94148, NM(61), SITE(60509), t94149, uint32_t(6)); }); });
return undefined;
}
// dx 184244
Value f6685(Value t_49495, Value G22_49483, Value go4_49491) { Globals& G = *now_; 
return ({ const Value t94182[] = {G22_49483, Value((num(t_49495) - num(go4_49491)))}; call(G.away_6351, undefined, t94182, uint32_t(2)); });
}
// function 191491
Value w6797(const Call& c) { (void)c;   const Value out10_49931 = c.fn->held_()[0];  Value i_49942 = c[0]; 
return Value(!truthy(({ const Value t95109 = out10_49931; ({ const Value t95110[] = {Value(function(w6798, "", 1, {i_49942}, 2))}; invoke(t95109, NM(73), SITE(61240), t95110, uint32_t(1)); }); })));
}
// endHeat 196204
Value f6879() { Globals& G = *now_; 
if (!truthy(get(G.tour_7077, NM(2528), SITE(62512)))) {
return undefined;
}
(void)(G.overAt_7102 = ({ const Value t96271 = global(NM(218), SITE(62513)); invoke(t96271, NM(219), SITE(62514), nullptr, uint32_t(0)); }));
if (truthy(get(get(G.evening2_6994, NM(695), SITE(62515)), NM(220), SITE(62516)))) {
(void)({ const Value t96272 = get(G.evening2_6994, NM(695), SITE(62517)); invoke(t96272, NM(1140), SITE(62518), nullptr, uint32_t(0)); });
}
(void)({ Value t96275 = G.tour_7077; ({ const Value t96274 = ({ const Value t96273 = null; set(G.HUD_71, NM(2528), t96273, SITE(62519)); t96273; }); set(t96275, NM(2528), t96274, SITE(62520)); t96274; }); });
(void)({ const bool t96276 = false; set(G.host4_6740, NM(2593), Value(t96276), SITE(62521)); t96276; });
if (!truthy(get(G.S43_6759, NM(680), SITE(62522)))) {
{
(void)({ Value t96279 = G.S43_6759; ({ const Value t96278 = ({ const Value t96277 = global(NM(218), SITE(62523)); invoke(t96277, NM(219), SITE(62524), nullptr, uint32_t(0)); }); set(t96279, NM(2534), t96278, SITE(62525)); t96278; }); });
(void)({ const Value t96280 = G.host4_6740; ({ const Value t96281[] = {TX(3517)}; invoke(t96280, NM(2527), SITE(62526), t96281, uint32_t(1)); }); });
if (truthy(({ const bool t96283 = equal(get(get(G.S43_6759, NM(2536), SITE(62527)), NM(2537), SITE(62528)), Value(2.0)); !t96283 ? Value(t96283) : ({ Value t96282 = get(G.S43_6759, NM(504), SITE(62529)); element(t96282, get(G.S43_6759, NM(495), SITE(62530))); }); }))) {
(void)({ const Value t96285 = ({ Value t96284 = get(G.S43_6759, NM(504), SITE(62531)); element(t96284, get(G.S43_6759, NM(495), SITE(62532))); }); ({ const Value t96286[] = {Value(function(w6880, "", 2, {}, 2))}; invoke(t96285, NM(21), SITE(62533), t96286, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.onGrid2_6813, NM(1567), SITE(62534)))) {
{
(void)({ Value t96289 = G.onGrid2_6813; ({ const double t96288 = ({ const double t96287 = 0.0; set(G.onGrid2_6813, NM(735), Value(t96287), SITE(62535)); t96287; }); set(t96289, NM(1567), Value(t96288), SITE(62536)); t96288; }); });
(void)call(G.pedals_6814, undefined, nullptr, uint32_t(0));
}
}
if ((less(({ Value t96290 = G.tanks_6781; element(t96290, get(G.S43_6759, NM(495), SITE(62537))); }), Value(0.0), 1) && !truthy(get(G.S43_6759, NM(680), SITE(62538))))) {
(void)({ const Value t96291 = G.host4_6740; ({ const Value t96292[] = {TX(3008), made(SHAPE(1209), {Value(13.0), ({ Value t96293 = G.tanks_6781; element(t96293, get(G.S43_6759, NM(495), SITE(62539))); })})}; invoke(t96291, NM(2527), SITE(62540), t96292, uint32_t(2)); }); });
}
(void)({ const Value t96294 = get(G.body2_6733, NM(18), SITE(62541)); ({ const Value t96295[] = {TX(5199)}; invoke(t96294, NM(2581), SITE(62542), t96295, uint32_t(1)); }); });
for (Walk t96296(listed({TX(5064), TX(5065)})); t96296.next();) { Value q2_50181 = t96296.now();
(void)({ const bool t96298 = true; set(({ const Value t96297[] = {q2_50181}; call(G.__6732, undefined, t96297, uint32_t(1)); }), NM(1158), Value(t96298), SITE(62543)); t96298; });
}
(void)({ const Value t96299 = G.tour_7077; invoke(t96299, NM(2594), SITE(62544), nullptr, uint32_t(0)); });
(void)({ const double t96300 = 0.0; set(G.tour_7077, NM(1822), Value(t96300), SITE(62545)); t96300; });
(void)f6861();
return undefined;
}
Value w6879(const Call& c) { (void)c;  return Value(f6879()); }
// padSet 196788
Value f6891() { Globals& G = *now_; 
Value c2_50231 = ({ const Value t96499 = G.store4_5144; ({ const Value t96500[] = {TX(31), Value(object())}; invoke(t96499, NM(75), SITE(62777), t96500, uint32_t(2)); }); });
if (truthy(({ const Value t96501 = get(c2_50231, NM(16), SITE(62778)); !truthy(t96501) ? t96501 : Value(isIn(TX(3025), get(c2_50231, NM(16), SITE(62779)))); }))) {
{
(void)eraseName(c2_50231, NM(16));
(void)({ const Value t96502 = G.store4_5144; ({ const Value t96503[] = {TX(31), c2_50231}; invoke(t96502, NM(76), SITE(62780), t96503, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96505; t96505 = ({ const Value t96506 = get(c2_50231, NM(16), SITE(62781)); if (t96506.none()) goto L96504; get(t96506, NM(221), SITE(62782)); }); L96504: t96505; }), TX(5237)) && equal(get(get(c2_50231, NM(16), SITE(62783)), NM(2610), SITE(62784)), TX(5238)))) {
{
(void)({ const Value t96507 = TX(5238); set(get(c2_50231, NM(16), SITE(62785)), NM(221), t96507, SITE(62786)); t96507; });
(void)({ const Value t96508 = TX(5237); set(get(c2_50231, NM(16), SITE(62787)), NM(2610), t96508, SITE(62788)); t96508; });
(void)({ const Value t96509 = G.store4_5144; ({ const Value t96510[] = {TX(31), c2_50231}; invoke(t96509, NM(76), SITE(62789), t96510, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96512; t96512 = ({ const Value t96513 = get(c2_50231, NM(16), SITE(62790)); if (t96513.none()) goto L96511; get(t96513, NM(1012), SITE(62791)); }); L96511: t96512; }), TX(5239)) && equal(get(get(c2_50231, NM(16), SITE(62792)), NM(956), SITE(62793)), TX(5240)))) {
{
(void)({ const Value t96514 = TX(5240); set(get(c2_50231, NM(16), SITE(62794)), NM(1012), t96514, SITE(62795)); t96514; });
(void)({ const Value t96515 = TX(5239); set(get(c2_50231, NM(16), SITE(62796)), NM(956), t96515, SITE(62797)); t96515; });
(void)({ const Value t96516 = G.store4_5144; ({ const Value t96517[] = {TX(31), c2_50231}; invoke(t96516, NM(76), SITE(62798), t96517, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96519; t96519 = ({ const Value t96520 = get(c2_50231, NM(16), SITE(62799)); if (t96520.none()) goto L96518; get(t96520, NM(956), SITE(62800)); }); L96518: t96519; }), TX(5239)) && equal(get(get(c2_50231, NM(16), SITE(62801)), NM(1849), SITE(62802)), TX(5241)))) {
{
(void)({ const Value t96521 = TX(5241); set(get(c2_50231, NM(16), SITE(62803)), NM(956), t96521, SITE(62804)); t96521; });
(void)({ const Value t96522 = TX(5239); set(get(c2_50231, NM(16), SITE(62805)), NM(1849), t96522, SITE(62806)); t96522; });
(void)({ const Value t96523 = G.store4_5144; ({ const Value t96524[] = {TX(31), c2_50231}; invoke(t96523, NM(76), SITE(62807), t96524, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96525 = get(c2_50231, NM(16), SITE(62808)); !truthy(t96525) ? t96525 : Value(!less(get(c2_50231, NM(296), SITE(62809)), Value(3.0), 3)); }))) {
{
Value m3_50234 = get(c2_50231, NM(16), SITE(62810));
if (equal(get(m3_50234, NM(2610), SITE(62811)), TX(5237))) {
(void)eraseName(m3_50234, NM(2610));
}
if (equal(get(m3_50234, NM(956), SITE(62812)), TX(5241))) {
(void)eraseName(m3_50234, NM(956));
}
if (equal(get(c2_50231, NM(296), SITE(62813)), Value(2.0))) {
{
(void)({ const double t96526 = 3.0; set(c2_50231, NM(296), Value(t96526), SITE(62814)); t96526; });
(void)({ const Value t96527 = G.store4_5144; ({ const Value t96528[] = {TX(31), c2_50231}; invoke(t96527, NM(76), SITE(62815), t96528, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t96529 = get(c2_50231, NM(16), SITE(62816)); !truthy(t96529) ? t96529 : Value(!less(get(c2_50231, NM(296), SITE(62817)), Value(3.0), 3)); }))) {
{
Value m3_50235 = get(c2_50231, NM(16), SITE(62818));
if ((equal(get(m3_50235, NM(2609), SITE(62819)), TX(5242)) && !truthy(get(m3_50235, NM(595), SITE(62820))))) {
{
(void)({ const Value t96530 = TX(5242); set(m3_50235, NM(595), t96530, SITE(62821)); t96530; });
(void)({ const Value t96531 = TX(2); set(m3_50235, NM(2609), t96531, SITE(62822)); t96531; });
}
}
if (equal(get(m3_50235, NM(2026), SITE(62823)), TX(5243))) {
{
(void)({ const double t96532 = 3.0; set(c2_50231, NM(2611), Value(t96532), SITE(62824)); t96532; });
for (Walk t96533(listed({TX(5113), TX(5215), TX(4926)})); t96533.next();) { Value a2_50237 = t96533.now();
(void)eraseAt(m3_50235, a2_50237);
}
}
}
Value base11_50236 = ({ const Value t96534[] = {Value(0.0), ({ const Value t96535 = get(c2_50231, NM(2611), SITE(62825)); truthy(t96535) ? t96535 : Value(1.0); })}; call(G.layout3_5591, undefined, t96534, uint32_t(2)); });
(void)({ const Value t96542 = ({ const Value t96536 = global(NM(50), SITE(62826)); ({ const Value t96537[] = {({ const Value t96540 = ({ const Value t96538 = global(NM(50), SITE(62827)); ({ const Value t96539[] = {m3_50235}; invoke(t96538, NM(71), SITE(62828), t96539, uint32_t(1)); }); }); ({ const Value t96541[] = {Value(function(w6892, "", 1, {base11_50236}, 2))}; invoke(t96540, NM(70), SITE(62829), t96541, uint32_t(1)); }); })}; invoke(t96536, NM(1380), SITE(62830), t96537, uint32_t(1)); }); }); set(c2_50231, NM(16), t96542, SITE(62831)); t96542; });
(void)({ const double t96543 = 3.0; set(c2_50231, NM(296), Value(t96543), SITE(62832)); t96543; });
(void)({ const Value t96544 = G.store4_5144; ({ const Value t96545[] = {TX(31), c2_50231}; invoke(t96544, NM(76), SITE(62833), t96545, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96546 = get(c2_50231, NM(16), SITE(62834)); !truthy(t96546) ? t96546 : Value(equal(get(c2_50231, NM(296), SITE(62835)), Value(3.0))); }))) {
{
if (!truthy(get(get(c2_50231, NM(16), SITE(62836)), NM(2610), SITE(62837)))) {
(void)eraseName(get(c2_50231, NM(16), SITE(62838)), NM(2610));
}
(void)({ const double t96547 = 4.0; set(c2_50231, NM(296), Value(t96547), SITE(62839)); t96547; });
(void)({ const Value t96548 = G.store4_5144; ({ const Value t96549[] = {TX(31), c2_50231}; invoke(t96548, NM(76), SITE(62840), t96549, uint32_t(2)); }); });
}
}
Value own9_50232 = ({ const Value t96550 = get(c2_50231, NM(16), SITE(62841)); truthy(t96550) ? t96550 : Value(object()); }); Value used_50233 = ({ const Value t96553 = ({ const Value t96551 = global(NM(50), SITE(62842)); ({ const Value t96552[] = {own9_50232}; invoke(t96551, NM(1411), SITE(62843), t96552, uint32_t(1)); }); }); ({ const Value t96554[] = {G.codes_5582}; invoke(t96553, NM(206), SITE(62844), t96554, uint32_t(1)); }); });
(void)({ Value t96565 = G.pad2_7148; ({ const Value t96564 = ({ const Value t96555[] = {({ const Value t96556 = global(NM(50), SITE(62845)); ({ const Value t96557[] = {({ const Value t96562 = ({ const Value t96558 = global(NM(50), SITE(62846)); ({ const Value t96559[] = {({ const Value t96560[] = {get(c2_50231, NM(2612), SITE(62847)), (G.padFeet_7046 = ({ const Value t96561[] = {c2_50231}; call(G.feet3_7047, undefined, t96561, uint32_t(1)); }))}; call(G.layout3_5591, undefined, t96560, uint32_t(2)); })}; invoke(t96558, NM(71), SITE(62848), t96559, uint32_t(1)); }); }); ({ const Value t96563[] = {Value(function(w6893, "", 1, {own9_50232, used_50233}, 2))}; invoke(t96562, NM(16), SITE(62849), t96563, uint32_t(1)); }); })}; invoke(t96556, NM(1380), SITE(62850), t96557, uint32_t(1)); }); })}; call(G.withMenu_5585, undefined, t96555, uint32_t(1)); }); set(t96565, NM(16), t96564, SITE(62851)); t96564; }); });
(void)({ Value t96568 = G.pad2_7148; ({ const Value t96567 = ({ const Value t96566 = get(c2_50231, NM(659), SITE(62852)); truthy(t96566) ? t96566 : TX(307); }); set(t96568, NM(659), t96567, SITE(62853)); t96567; }); });
(void)({ Value t96571 = G.pad2_7148; ({ const Value t96570 = ({ const Value t96569 = get(c2_50231, NM(747), SITE(62854)); !t96569.none() ? t96569 : Value(1.0); }); set(t96571, NM(747), t96570, SITE(62855)); t96570; }); });
(void)f6890();
return undefined;
}
// function 197508
Value w6908(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50328 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_50327 = num(c.fn->held_()[1]);   
return ({ const Value t97475 = G.strip5_6751; ({ const Value t97476[] = {t_50328->v, f6829(t_50328->v), Value(dt_50327)}; invoke(t97475, NM(451), SITE(63900), t97476, uint32_t(3)); }); });
}
// slab 715
Value w7014(const Call& c) { (void)c;      
return Value((less(global(NM(9), SITE(64643)), Value(700.0), 0) ? 240.0 : 262.0));
}
// function 958
Value w7065(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50771 = c[0]; Value b_50772 = c[1]; 
return Value(({ Value t98645 = ({ const Value t98641 = G.GROUPED_118; ({ const Value t98642[] = {a2_50771}; invoke(t98641, NM(229), SITE(64967), t98642, uint32_t(1)); }); }); (num(t98645) - num(({ const Value t98643 = G.GROUPED_118; ({ const Value t98644[] = {b_50772}; invoke(t98643, NM(229), SITE(64968), t98644, uint32_t(1)); }); }))); }));
}
// live 1638
Value w7167(const Call& c) { (void)c;   const Value clamp64_51170 = c.fn->held_()[0]; const Value press3_51175 = c.fn->held_()[1]; const Value U2_51179 = c.fn->held_()[2]; const Value oilT2_51172 = c.fn->held_()[3]; const Value oilP2_51171 = c.fn->held_()[4]; const Value water5_51173 = c.fn->held_()[5];  Value p_51310 = c[0]; Value S44_51311 = c[1]; Value D11_51312 = c[2]; Value v_51313 = c[3]; 
Value t_51314 = get(v_51313, NM(174), SITE(65856)); Value B14_51315 = ({ const Value t99633[] = {({ const Value t99634[] = {t_51314, D11_51312}; call(press3_51175, undefined, t99634, uint32_t(2)); })}; call(clamp64_51170, undefined, t99633, uint32_t(1)); }); Value rows6_51316 = listed({listed({TX(5501), ({ const Value t99638 = ({ const Value t99635 = U2_51179; ({ const Value t99636[] = {TX(5386), Value(Jmax(0.0, num(({ const Value t99637 = get(t_51314, NM(2054), SITE(65857)); truthy(t99637) ? t99637 : Value(0.0); }))))}; invoke(t99635, NM(267), SITE(65858), t99636, uint32_t(2)); }); }); ({ const Value t99639[] = {({ const Value t99640 = U2_51179; ({ const Value t99641[] = {TX(5386), Value(2.0)}; invoke(t99640, NM(2663), SITE(65859), t99641, uint32_t(2)); }); })}; invoke(t99638, NM(437), SITE(65860), t99639, uint32_t(1)); }); }), B14_51315, TX(5553)}), listed({TX(4145), Value(toStr(Value(Jround(num(({ const Value t99642 = U2_51179; ({ const Value t99643[] = {TX(5297), get(t_51314, NM(2532), SITE(65861))}; invoke(t99642, NM(267), SITE(65862), t99643, uint32_t(2)); }); })))))), ({ const Value t99644[] = {t_51314}; call(oilT2_51172, undefined, t99644, uint32_t(1)); }), (less(({ const Value t99645 = get(t_51314, NM(2532), SITE(65863)); truthy(t99645) ? t99645 : Value(0.0); }), Value(135.0), 1) ? TX(5554) : TX(5555))}), listed({TX(5556), ({ const Value t99649 = ({ const Value t99646 = U2_51179; ({ const Value t99647[] = {TX(5386), ({ const Value t99648 = get(t_51314, NM(2694), SITE(65864)); truthy(t99648) ? t99648 : Value(0.0); })}; invoke(t99646, NM(267), SITE(65865), t99647, uint32_t(2)); }); }); ({ const Value t99650[] = {({ const Value t99651 = U2_51179; ({ const Value t99652[] = {TX(5386), Value(1.0)}; invoke(t99651, NM(2663), SITE(65866), t99652, uint32_t(2)); }); })}; invoke(t99649, NM(437), SITE(65867), t99650, uint32_t(1)); }); }), ({ const Value t99653[] = {t_51314}; call(oilP2_51171, undefined, t99653, uint32_t(1)); }), (truthy(({ const Value t99655 = get(t_51314, NM(2531), SITE(65868)); !truthy(t99655) ? t99655 : Value(less(({ const Value t99654 = get(t_51314, NM(2694), SITE(65869)); truthy(t99654) ? t99654 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5554) : TX(5555))}), listed({TX(5491), Value(toStr(Value(Jround(num(({ const Value t99656 = U2_51179; ({ const Value t99657[] = {TX(5297), get(t_51314, NM(2693), SITE(65870))}; invoke(t99656, NM(267), SITE(65871), t99657, uint32_t(2)); }); })))))), ({ const Value t99658[] = {t_51314}; call(water5_51173, undefined, t99658, uint32_t(1)); }), (less(({ const Value t99659 = get(t_51314, NM(2693), SITE(65872)); truthy(t99659) ? t99659 : Value(0.0); }), Value(112.0), 1) ? TX(5554) : TX(5555))}), listed({TX(548), Value(toStr(Value(Jround((100.0 * num(({ const Value t99660 = get(t_51314, NM(803), SITE(65873)); truthy(t99660) ? t99660 : Value(0.0); }))))))), ({ const Value t99661 = get(t_51314, NM(803), SITE(65874)); truthy(t99661) ? t99661 : Value(0.0); }), TX(5557)})});
if (truthy(({ const Value t99662 = get(v_51313, NM(220), SITE(65875)); !truthy(t99662) ? t99662 : Value(less(get(p_51310, NM(152), SITE(65876)), Value(0.68), 0)); }))) {
(void)({ const Value t99665 = ({ const Value t99663 = rows6_51316; ({ const Value t99664[] = {Value(0.0), Value(4.0)}; invoke(t99663, NM(74), SITE(65877), t99664, uint32_t(2)); }); }); ({ const Value t99666[] = {Value(function(w7168, "", 2, {p_51310, clamp64_51170}, 2))}; invoke(t99665, NM(21), SITE(65878), t99666, uint32_t(1)); }); });
} else {
if (truthy(get(v_51313, NM(220), SITE(65879)))) {
(void)({ const Value t99667 = rows6_51316; ({ const Value t99668[] = {Value(function(w7169, "", 2, {p_51310, clamp64_51170}, 2))}; invoke(t99667, NM(21), SITE(65880), t99668, uint32_t(1)); }); });
}
}
(void)({ const Value t99669 = p_51310; ({ const Value t99670[] = {get(v_51313, NM(38), SITE(65881)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t99671 = v_51313; ({ const Value t99672[] = {TX(5558), TX(5559)}; invoke(t99671, NM(190), SITE(65882), t99672, uint32_t(2)); }); }), TX(5560), made(SHAPE(1299), {Value(18.0)})}; invoke(t99669, NM(2738), SITE(65883), t99670, uint32_t(7)); }); });
(void)({ const Value t99673 = p_51310; ({ const Value t99674[] = {get(v_51313, NM(1110), SITE(65884)), Value((-43.0)), Value(58.0), Value(15.0), TX(5558), TX(5560), made(SHAPE(1300), {Value(3.0), Value(34.0)})}; invoke(t99673, NM(2738), SITE(65885), t99674, uint32_t(7)); }); });
(void)({ const Value t99675 = p_51310; ({ const Value t99676[] = {get(v_51313, NM(2739), SITE(65886)), Value((-43.0)), Value(71.4), Value(6.6), TX(5561), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t99675, NM(39), SITE(65887), t99676, uint32_t(6)); }); });
(void)({ const Value t99677 = p_51310; ({ const Value t99678[] = {Value((-56.0)), Value(0.0), ({ const Value t99679 = p_51310; ({ const Value t99680[] = {S44_51311, get(v_51313, NM(0), SITE(65888))}; invoke(t99679, NM(1502), SITE(65889), t99680, uint32_t(2)); }); }), TX(5562), Value(84.0), Value(4.6), TX(5563), Value(0.0)}; invoke(t99677, NM(1512), SITE(65890), t99678, uint32_t(8)); }); });
(void)({ const Value t99681 = p_51310; ({ const Value t99682[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5564)}; invoke(t99681, NM(349), SITE(65891), t99682, uint32_t(4)); }); });
(void)({ const Value t99683 = p_51310; ({ const Value t99684[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5565)}; invoke(t99683, NM(48), SITE(65892), t99684, uint32_t(5)); }); });
return undefined;
}
// live 2084
Value w7198(const Call& c) { (void)c;   const Value clk2_51168 = c.fn->held_()[0]; const Value clamp64_51170 = c.fn->held_()[1]; const Value fuel2_51174 = c.fn->held_()[2]; const Value water5_51173 = c.fn->held_()[3]; const Value oilP2_51171 = c.fn->held_()[4]; const Value volt2_51176 = c.fn->held_()[5]; const Value U2_51179 = c.fn->held_()[6]; const Value num22_51177 = c.fn->held_()[7]; const Value SANS3_51182 = c.fn->held_()[8]; const Value TOP17_51190 = c.fn->held_()[9]; const Value bodyOf3_51180 = c.fn->held_()[10];  Value p_51513 = c[0]; Value S44_51514 = c[1]; Value D11_51515 = c[2]; Value v_51516 = c[3]; 
Value t_51517 = get(v_51516, NM(174), SITE(66245)); Value R6_51518 = TX(5746); Value I2_51519 = TX(5747);
(void)({ const Value t100312 = p_51513; ({ const Value t100313[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100314[] = {Value((320.0 - (100.0 * num(({ const Value t100315[] = {Value((1.0 - num(({ const Value t100316[] = {t_51517, D11_51515}; call(fuel2_51174, undefined, t100316, uint32_t(2)); }))))}; call(clamp64_51170, undefined, t100315, uint32_t(1)); })))))}; call(clk2_51168, undefined, t100314, uint32_t(1)); }), TX(1389), Value(35.0), Value(2.0), R6_51518, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100312, NM(1512), SITE(66246), t100313, uint32_t(9)); }); });
(void)({ const Value t100317 = p_51513; ({ const Value t100318[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100319[] = {Value((140.0 - (100.0 * num(({ const Value t100320[] = {({ const Value t100321[] = {t_51517}; call(water5_51173, undefined, t100321, uint32_t(1)); })}; call(clamp64_51170, undefined, t100320, uint32_t(1)); })))))}; call(clk2_51168, undefined, t100319, uint32_t(1)); }), TX(1389), Value(35.0), Value(2.0), R6_51518, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100317, NM(1512), SITE(66247), t100318, uint32_t(9)); }); });
(void)({ const Value t100322 = p_51513; ({ const Value t100323[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1913)}; invoke(t100322, NM(349), SITE(66248), t100323, uint32_t(4)); }); });
(void)({ const Value t100324 = p_51513; ({ const Value t100325[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4832)}; invoke(t100324, NM(48), SITE(66249), t100325, uint32_t(5)); }); });
(void)({ const Value t100326 = p_51513; ({ const Value t100327[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100328[] = {t_51517}; call(oilP2_51171, undefined, t100328, uint32_t(1)); }), R6_51518}; invoke(t100326, NM(2737), SITE(66250), t100327, uint32_t(7)); }); });
(void)({ const Value t100329 = p_51513; ({ const Value t100330[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100331[] = {t_51517}; call(volt2_51176, undefined, t100331, uint32_t(1)); }), R6_51518}; invoke(t100329, NM(2737), SITE(66251), t100330, uint32_t(7)); }); });
if (truthy(get(v_51516, NM(220), SITE(66252)))) {
(void)({ const Value t100332 = p_51513; ({ const Value t100333[] = {Value(toStr(Value(Jround(num(({ const Value t100334 = U2_51179; ({ const Value t100335[] = {TX(5297), ({ const Value t100336 = get(t_51517, NM(2532), SITE(66253)); !t100336.none() ? t100336 : Value(20.0); })}; invoke(t100334, NM(267), SITE(66254), t100335, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5486), TX(5748), made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t100332, NM(2738), SITE(66255), t100333, uint32_t(7)); }); });
}
(void)({ const Value t100337[] = {p_51513, get(v_51516, NM(1110), SITE(66256)), Value(105.0), Value((-7.0)), Value(13.5), I2_51519, Value(34.0)}; call(num22_51177, undefined, t100337, uint32_t(7)); });
(void)({ const Value t100338 = p_51513; ({ const Value t100339[] = {get(v_51516, NM(38), SITE(66257)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t100340 = v_51516; ({ const Value t100341[] = {I2_51519, TX(5749)}; invoke(t100340, NM(190), SITE(66258), t100341, uint32_t(2)); }); }), ({ Obj* t100342 = object(2); copyInto(t100342, SANS3_51182); t100342->put(NM(1960), Value(20.0)); Value{t100342}; })}; invoke(t100338, NM(2731), SITE(66259), t100339, uint32_t(6)); }); });
for (Walk t100343(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t100345[] = {Value(((-128.0) + (256.0 * num(f7152(v_51516, f7148(D11_51515, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t100345, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t100346 = p_51513; ({ const Value t100347[] = {S44_51514, get(v_51516, NM(0), SITE(66260))}; invoke(t100346, NM(1502), SITE(66261), t100347, uint32_t(2)); }); }), Value(54.0)})})); t100343.next();) { const Value t100344 = listOf(t100343.now()); Value x_51520 = element(t100344, 0.0); Value y_51521 = element(t100344, 1.0); Value w_51522 = element(t100344, 2.0); Value L5_51523 = element(t100344, 3.0);
{
(void)({ const Value t100348 = p_51513; ({ const Value t100349[] = {x_51520, y_51521, w_51522, TX(5533), L5_51523, Value(4.0), R6_51518, Value(0.0)}; invoke(t100348, NM(1512), SITE(66262), t100349, uint32_t(8)); }); });
(void)({ const Value t100350 = p_51513; ({ const Value t100351[] = {x_51520, y_51521, Value((truthy(x_51520) ? 7.4 : 10.0)), TX(1913)}; invoke(t100350, NM(349), SITE(66263), t100351, uint32_t(4)); }); });
(void)({ const Value t100352 = p_51513; ({ const Value t100353[] = {x_51520, y_51521, Value((truthy(x_51520) ? 7.4 : 10.0)), Value(1.0), TX(4832)}; invoke(t100352, NM(48), SITE(66264), t100353, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3010
Value w7271(const Call& c) { (void)c;      
return Value(10000.0);
}
// live 3182
Value w7287(const Call& c) { (void)c; Value self = c.self;  const Value clamp64_51170 = c.fn->held_()[0]; const Value volt2_51176 = c.fn->held_()[1]; const Value fuel2_51174 = c.fn->held_()[2]; const Value water5_51173 = c.fn->held_()[3]; const Value clk2_51168 = c.fn->held_()[4]; const Value SANS3_51182 = c.fn->held_()[5]; const Value U2_51179 = c.fn->held_()[6];  Value p_52180 = c[0]; Value S44_52181 = c[1]; Value D11_52182 = c[2]; Value v_52183 = c[3]; 
Value t_52184 = get(v_52183, NM(174), SITE(67208)); Value N8_52185 = TX(6034); Value H7_52186 = TX(834);
(void)({ const Value t101974 = listed({({ const Value t101965[] = {Value((num(({ const Value t101966 = get(t_52184, NM(2054), SITE(67209)); truthy(t101966) ? t101966 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp64_51170, undefined, t101965, uint32_t(3)); }), ({ const Value t101967[] = {t_52184}; call(volt2_51176, undefined, t101967, uint32_t(1)); }), ({ const Value t101968[] = {t_52184, D11_52182}; call(fuel2_51174, undefined, t101968, uint32_t(2)); }), ({ const Value t101969[] = {t_52184}; call(water5_51173, undefined, t101969, uint32_t(1)); }), ({ const Value t101970[] = {Value((num(({ const Value t101971 = get(t_52184, NM(2694), SITE(67210)); truthy(t101971) ? t101971 : Value(0.0); })) / 8.0))}; call(clamp64_51170, undefined, t101970, uint32_t(1)); }), ({ const Value t101972[] = {Value(((num(({ const Value t101973 = get(t_52184, NM(2532), SITE(67211)); !t101973.none() ? t101973 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp64_51170, undefined, t101972, uint32_t(1)); })}); ({ const Value t101975[] = {Value(function(w7288, "", 2, {p_52180, clk2_51168, clamp64_51170, N8_52185, H7_52186, self}, 2))}; invoke(t101974, NM(21), SITE(67212), t101975, uint32_t(1)); }); });
(void)({ const Value t101976 = p_52180; ({ const Value t101977[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5616), TX(6035), Value(0.6)}; invoke(t101976, NM(154), SITE(67213), t101977, uint32_t(8)); }); });
(void)({ const Value t101978 = p_52180; ({ const Value t101979[] = {get(v_52183, NM(1110), SITE(67214)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t101980 = v_52183; ({ const Value t101981[] = {TX(6036), TX(6037)}; invoke(t101980, NM(190), SITE(67215), t101981, uint32_t(2)); }); }), ({ Obj* t101982 = object(2); copyInto(t101982, SANS3_51182); t101982->put(NM(1960), Value(24.0)); Value{t101982}; })}; invoke(t101978, NM(2731), SITE(67216), t101979, uint32_t(6)); }); });
(void)({ const Value t101983 = p_52180; ({ const Value t101984[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5616), TX(6035), Value(0.6)}; invoke(t101983, NM(154), SITE(67217), t101984, uint32_t(8)); }); });
(void)({ const Value t101985 = p_52180; ({ const Value t101986[] = {get(v_52183, NM(38), SITE(67218)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t101987 = v_52183; ({ const Value t101988[] = {TX(6036), TX(6037)}; invoke(t101987, NM(190), SITE(67219), t101988, uint32_t(2)); }); }), ({ Obj* t101989 = object(2); copyInto(t101989, SANS3_51182); t101989->put(NM(1960), Value(12.0)); Value{t101989}; })}; invoke(t101985, NM(2731), SITE(67220), t101986, uint32_t(6)); }); });
for (Walk t101990(listed({listed({Value((-74.0)), ({ const Value t101992[] = {Value(((-90.0) + (270.0 * num(f7152(v_52183, Value(240.0), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t101992, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t101993 = p_52180; ({ const Value t101994[] = {S44_52181, get(v_52183, NM(0), SITE(67221))}; invoke(t101993, NM(1502), SITE(67222), t101994, uint32_t(2)); }); })})})); t101990.next();) { const Value t101991 = listOf(t101990.now()); Value X_52192 = element(t101991, 0.0); Value w_52193 = element(t101991, 1.0);
{
(void)({ const Value t101995 = p_52180; ({ const Value t101996[] = {X_52192, Value(8.0), w_52193, TX(5562), Value(44.0), Value(3.0), N8_52185, Value(9.0)}; invoke(t101995, NM(1512), SITE(67223), t101996, uint32_t(8)); }); });
(void)({ const Value t101997 = p_52180; ({ const Value t101998[] = {X_52192, Value(8.0), Value(6.4), H7_52186}; invoke(t101997, NM(349), SITE(67224), t101998, uint32_t(4)); }); });
(void)({ const Value t101999 = p_52180; ({ const Value t102000[] = {X_52192, Value(8.0), Value(6.4), Value(0.7), TX(6038)}; invoke(t101999, NM(48), SITE(67225), t102000, uint32_t(5)); }); });
}
}
return undefined;
}
// arc2 3480
Value f7319(Value f3_52377, Value t_52378, Value c2_52379, Value p_52367, Value S44_52368) { 
{ Value r4_52380 = f3_52377;
for (; ({ Value t102461 = r4_52380; less(t102461, Value((num(t_52378) - 1.0)), 0); }); (void)(r4_52380 = add(r4_52380, Value(500.0)))) {
(void)({ const Value t102462 = p_52367; ({ const Value t102463[] = {S44_52368, add(r4_52380, Value(25.0)), Value(Jmin(num(add(r4_52380, Value(475.0))), num(t_52378))), Value(60.5), Value(3.6), c2_52379}; invoke(t102462, NM(1112), SITE(67493), t102463, uint32_t(6)); }); });
} }
return undefined;
}
// num2 5047
Value w7440(const Call& c) { (void)c;     Value p_53073 = c[0]; Value s2_53074 = c[1]; Value x_53075 = c[2]; Value y_53076 = c[3]; Value h4_53077 = c[4]; Value c2_53078 = c[5]; Value t103741 = c[6]; if (t103741.undef()) t103741 = Value(0.0); Value fit5_53079 = t103741; Value t103742 = c[7]; if (t103742.undef()) t103742 = Value(object()); Value o_53080 = t103742; 
return ({ const Value t103743 = p_53073; ({ const Value t103744[] = {Value(toStr(s2_53074)), x_53075, y_53076, h4_53077, c2_53078, ({ Obj* t103745 = object(3); t103745->put(NM(4), Value(600.0)); t103745->put(NM(1960), fit5_53079); copyInto(t103745, o_53080); Value{t103745}; })}; invoke(t103743, NM(39), SITE(68342), t103744, uint32_t(6)); }); });
}
// function 10330
Value w7947(const Call& c) { Globals& G = *now_; (void)c;     const Value t110297 = listOf(c[0]); Value n3_55569 = element(t110297, 0.0); Value c2_55570 = element(t110297, 1.0); Value rim4_55571 = element(t110297, 2.0); Value brake_55572 = element(t110297, 3.0); Value more8_55573 = element(t110297, 4.0); 
return ({ Obj* t110298 = object(5); t110298->put(NM(126), n3_55569); t110298->put(NM(186), c2_55570); t110298->put(NM(68), ({ const Value t110299 = rim4_55571; truthy(t110299) ? t110299 : G.GREY_366; })); t110298->put(NM(392), ({ const Value t110300 = brake_55572; truthy(t110300) ? t110300 : TX(6834); })); copyInto(t110298, more8_55573); Value{t110298}; });
}
// draw 10575
Value w7966(const Call& c) { (void)c;     Value x_55701 = c[0]; Value w_55702 = c[1]; Value h4_55703 = c[2]; 
Value g_55704 = ({ const Value t110525 = x_55701; ({ const Value t110526[] = {Value(0.0), h4_55703, w_55702, Value(0.0)}; invoke(t110525, NM(301), SITE(73726), t110526, uint32_t(4)); }); });
{ double i_55705 = 0.0;
for (; (i_55705 <= 12.0); (i_55705 = (i_55705 + 1.0))) {
(void)({ const Value t110528 = g_55704; ({ const Value t110529[] = {Value((i_55705 / 12.0)), glue({TX(6891), Value((i_55705 * 30.0)), TX(6896)})}; invoke(t110528, NM(45), SITE(73727), t110529, uint32_t(2)); }); });
} }
(void)({ const Value t110530 = g_55704; set(x_55701, NM(27), t110530, SITE(73728)); t110530; });
(void)({ const Value t110531 = x_55701; ({ const Value t110532[] = {Value(0.0), Value(0.0), w_55702, h4_55703}; invoke(t110531, NM(46), SITE(73729), t110532, uint32_t(4)); }); });
return undefined;
}
// function 11137
Value w8042(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_55997 = c.fn->held_()[0];  Value s2_56005 = c[0]; 
return ({ const Value t110943[] = {K2_55997, Value((-40.0)), Value(34.0), Value((less(s2_56005, Value(0.0), 1) ? 58.0 : (-63.0))), Value(84.0), Value(45.0), Value((less(s2_56005, Value(0.0), 1) ? 63.0 : (-58.0))), TX(120)}; call(G.box2_432, undefined, t110943, uint32_t(8)); });
}
// function 12882
Value w8186(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56387 = c.fn->held_()[0];   
return ({ const Value t112705 = P15_56387; ({ const Value t112706[] = {({ const Value t112707[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx3_445, undefined, t112707, uint32_t(4)); }), TX(70), Value(0.5)}; invoke(t112705, NM(116), SITE(74359), t112706, uint32_t(3)); }); });
}
// lamps 13887
Value w8262(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56554 = c[0]; 
(void)({ const Value t113692 = ({ const Value t113691[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair_530, undefined, t113691, uint32_t(5)); }); ({ const Value t113693[] = {P16_56554}; call(t113692, undefined, t113693, uint32_t(1)); }); });
(void)({ const Value t113694[] = {P16_56554, ({ const Value t113695[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan_447, undefined, t113695, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole_470, undefined, t113694, uint32_t(4)); });
(void)({ const Value t113696[] = {P16_56554, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(129), Value(0.5), Value(1.4)}; call(G.slats_469, undefined, t113696, uint32_t(9)); });
(void)({ const Value t113697 = P16_56554; ({ const Value t113698[] = {({ const Value t113699[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov3_446, undefined, t113699, uint32_t(3)); }), TX(70)}; invoke(t113697, NM(129), SITE(74640), t113698, uint32_t(2)); }); });
(void)f107(P16_56554, 84.0, 50.0, 4.6);
return undefined;
}
// first 15902
Value w8411(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56968 = c[0]; 
(void)({ const Value t116023[] = {P15_56968, Value(0.0), Value(217.0)}; call(G.beacon_568, undefined, t116023, uint32_t(3)); });
return undefined;
}
// function 18498
Value w8523(const Call& c) { (void)c;   const Value i_57586 = c.fn->held_()[0];  Value t_57587 = c[0]; 
Value m3_57588 = ({ const Value t120813 = t_57587; ({ const Value t120814[] = {regex(TX(8144), "")}; invoke(t120813, NM(309), SITE(77097), t120814, uint32_t(1)); }); });
if (!truthy(m3_57588)) {
throw Thrown{({ const Value t120815[] = {add(add(add(TX(8145), i_57586), TX(2952)), t_57587)}; call(global(NM(1611), SITE(77098)), undefined, t120815, uint32_t(1)); })};
}
return listed({element(m3_57588, 2.0), made(SHAPE(1437), {(truthy(element(m3_57588, 1.0)) ? TX(305) : (equal(element(m3_57588, 3.0), TX(245)) ? TX(8146) : (equal(element(m3_57588, 3.0), TX(975)) ? TX(8147) : TX(306)))), Value(({ double t120816 = (truthy(element(m3_57588, 4.0)) ? num(element(m3_57588, 4.0)) : 1.0); (t120816 * (equal(element(m3_57588, 3.0), TX(114)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_57588, 3.0), TX(252)))})});
}
// function 20035
Value w8605(const Call& c) { (void)c;     Value v_57836 = c[0]; 
return f191(v_57836, 1.0, 0.0, 0.0, Value(false), Value(3.0));
}
// function 23999
Value w8656(const Call& c) { (void)c;     Value a2_58000 = c[0]; 
return element(a2_58000, 1.0);
}
// at19 25409
Value f8694(Value i_58087, Value shut3_58081, Value a2_58080, Value n3_58082) { 
return (truthy(shut3_58081) ? element(a2_58080, Jmod(num(add(i_58087, n3_58082)), num(n3_58082))) : element(a2_58080, Jmax(0.0, Jmin((num(n3_58082) - 1.0), num(i_58087)))));
}
// ring7 27087
Value f8773(Value x_58475, double y_58476, double r4_58477, Value a2_58478, Value P15_58467) { Globals& G = *now_; 
(void)({ const Value t125355 = P15_58467; ({ const Value t125356[] = {({ const Value t125357[] = {x_58475, Value(y_58476), Value(r4_58477)}; call(G.ov4_741, undefined, t125357, uint32_t(3)); }), TX(116)}; invoke(t125355, NM(116), SITE(78826), t125356, uint32_t(2)); }); });
(void)({ const Value t125358 = P15_58467; ({ const Value t125359[] = {({ const Value t125360[] = {x_58475, Value(y_58476), Value(r4_58477)}; call(G.ov4_741, undefined, t125360, uint32_t(3)); }), Value((y_58476 - r4_58477)), Value((y_58476 + r4_58477)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125358, NM(127), SITE(78827), t125359, uint32_t(4)); }); });
(void)({ const Value t125361 = P15_58467; ({ const Value t125362[] = {({ const Value t125363[] = {x_58475, Value(y_58476), Value((r4_58477 * 0.82))}; call(G.ov4_741, undefined, t125363, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t125361, NM(116), SITE(78828), t125362, uint32_t(2)); }); });
return undefined;
}
// at19 27436
double f8801(double y_58590, Value r4_58583) { 
return (1.0 - (0.3 * std::fabs(((y_58590 / num(r4_58583)) - 1.0))));
}
// rear 29123
Value w8882(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58964 = c[0]; 
Value D11_58965 = ({ const Value t127944[] = {G.B35_823}; call(G.sym_803, undefined, t127944, uint32_t(1)); });
(void)({ const Value t127945 = P15_58964; ({ const Value t127946[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t127945, NM(150), SITE(79829), t127946, uint32_t(3)); }); });
(void)({ const Value t127947[] = {P15_58964, Value(126.0), Value(12.0), Value(29.0)}; call(G.under2_809, undefined, t127947, uint32_t(4)); });
(void)({ const Value t127948 = P15_58964; ({ const Value t127949[] = {({ const Value t127950[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box5_806, undefined, t127950, uint32_t(5)); }), TX(128)}; invoke(t127948, NM(116), SITE(79830), t127949, uint32_t(2)); }); });
(void)({ const Value t127951 = P15_58964; ({ const Value t127952[] = {({ const Value t127953[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box5_806, undefined, t127953, uint32_t(5)); }), TX(70)}; invoke(t127951, NM(116), SITE(79831), t127952, uint32_t(2)); }); });
(void)({ const Value t127954 = P15_58964; ({ const Value t127955[] = {D11_58965}; invoke(t127954, NM(116), SITE(79832), t127955, uint32_t(1)); }); });
(void)({ const Value t127956[] = {P15_58964, D11_58965, Value(84.7), Value(27.0), Value(137.5)}; call(G.round6_807, undefined, t127956, uint32_t(5)); });
(void)({ const Value t127957[] = {P15_58964, D11_58965, Value(55.0), Value(60.0), Value(64.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t127957, uint32_t(7)); });
(void)({ const Value t127958[] = {P15_58964, D11_58965, Value(33.0), Value(41.0), Value(55.0), TX(281), Value(0.32)}; call(G.band3_808, undefined, t127958, uint32_t(7)); });
(void)({ const Value t127959[] = {P15_58964, D11_58965, Value(27.0), Value(32.0), Value(36.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t127959, uint32_t(7)); });
Value W9_58966 = TX(9293);
(void)({ const Value t127960[] = {P15_58964, W9_58966, TX(9294), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane3_810, undefined, t127960, uint32_t(6)); });
(void)({ const Value t127961 = P15_58964; ({ const Value t127962[] = {W9_58966, Value(0.45), TX(123), Value(0.7)}; invoke(t127961, NM(117), SITE(79833), t127962, uint32_t(4)); }); });
(void)({ const Value t127963 = P15_58964; ({ const Value t127964[] = {({ const Value t127965[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t127965, uint32_t(4)); }), TX(70)}; invoke(t127963, NM(116), SITE(79834), t127964, uint32_t(2)); }); });
(void)({ const Value t127966 = P15_58964; ({ const Value t127967[] = {TX(9295), Value(1.2), TX(70), Value(1.0)}; invoke(t127966, NM(117), SITE(79835), t127967, uint32_t(4)); }); });
(void)({ const Value t127968 = P15_58964; ({ const Value t127969[] = {TX(9296), Value(0.8), TX(70), Value(1.0)}; invoke(t127968, NM(117), SITE(79836), t127969, uint32_t(4)); }); });
Value S44_58967 = TX(9297);
(void)({ const Value t127970 = P15_58964; ({ const Value t127971[] = {S44_58967}; invoke(t127970, NM(116), SITE(79837), t127971, uint32_t(1)); }); });
(void)({ const Value t127972 = P15_58964; ({ const Value t127973[] = {S44_58967, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(0.4), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t127972, NM(127), SITE(79838), t127973, uint32_t(4)); }); });
(void)({ const Value t127974 = P15_58964; ({ const Value t127975[] = {TX(9298), Value(0.5), TX(123), Value(0.85)}; invoke(t127974, NM(117), SITE(79839), t127975, uint32_t(4)); }); });
(void)({ const Value t127976 = P15_58964; ({ const Value t127977[] = {TX(287), TX(9299), TX(6943)}; invoke(t127976, NM(133), SITE(79840), t127977, uint32_t(3)); }); });
(void)({ const Value t127978 = P15_58964; ({ const Value t127979[] = {TX(9300), Value(0.55), TX(123), Value(0.85)}; invoke(t127978, NM(128), SITE(79841), t127979, uint32_t(4)); }); });
(void)({ const Value t127980 = P15_58964; ({ const Value t127981[] = {TX(9301), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t127980, NM(135), SITE(79842), t127981, uint32_t(4)); }); });
Value H7_58968 = TX(9302);
(void)({ const Value t127982 = P15_58964; ({ const Value t127983[] = {H7_58968, TX(119)}; invoke(t127982, NM(116), SITE(79843), t127983, uint32_t(2)); }); });
(void)({ const Value t127984 = P15_58964; ({ const Value t127985[] = {H7_58968, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(129), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t127984, NM(127), SITE(79844), t127985, uint32_t(4)); }); });
(void)({ const Value t127986 = P15_58964; ({ const Value t127987[] = {H7_58968, Value(0.5), TX(123), Value(0.7)}; invoke(t127986, NM(117), SITE(79845), t127987, uint32_t(4)); }); });
(void)({ const Value t127988 = P15_58964; ({ const Value t127989[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t127988, NM(136), SITE(79846), t127989, uint32_t(4)); }); });
(void)({ const Value t127990 = P15_58964; ({ const Value t127991[] = {({ const Value t127992[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t127992, uint32_t(5)); }), TX(70)}; invoke(t127990, NM(116), SITE(79847), t127991, uint32_t(2)); }); });
Value L5_58969 = TX(9303);
(void)({ const Value t127993 = P15_58964; ({ const Value t127994[] = {L5_58969, TX(70)}; invoke(t127993, NM(129), SITE(79848), t127994, uint32_t(2)); }); });
(void)({ const Value t127995 = P15_58964; ({ const Value t127996[] = {TX(60), TX(9304), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t127995, NM(133), SITE(79849), t127996, uint32_t(3)); }); });
(void)({ const Value t127997 = P15_58964; ({ const Value t127998[] = {TX(143), TX(9305), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t127997, NM(133), SITE(79850), t127998, uint32_t(3)); }); });
(void)({ const Value t127999 = P15_58964; ({ const Value t128000[] = {TX(144), TX(9306), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t127999, NM(133), SITE(79851), t128000, uint32_t(3)); }); });
for (Walk t128001(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t128001.next();) { Value y_58971 = t128001.now();
(void)({ const Value t128002 = P15_58964; ({ const Value t128003[] = {glue({TX(9307), y_58971, TX(69), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_58971) - 74.0)), 1.6) * 0.072)))), TX(1), y_58971}), Value(0.25), TX(6943), Value(0.55)}; invoke(t128002, NM(128), SITE(79852), t128003, uint32_t(4)); }); });
}
(void)({ const Value t128004 = P15_58964; ({ const Value t128005[] = {L5_58969, Value(0.45), TX(123), Value(0.8)}; invoke(t128004, NM(128), SITE(79853), t128005, uint32_t(4)); }); });
(void)({ const Value t128006 = P15_58964; ({ const Value t128007[] = {TX(9308), Value(0.5), TX(123), Value(0.7)}; invoke(t128006, NM(128), SITE(79854), t128007, uint32_t(4)); }); });
Value K2_58970 = TX(9309);
(void)({ const Value t128008 = P15_58964; ({ const Value t128009[] = {K2_58970, TX(119)}; invoke(t128008, NM(129), SITE(79855), t128009, uint32_t(2)); }); });
(void)({ const Value t128010 = P15_58964; ({ const Value t128011[] = {K2_58970, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128010, NM(135), SITE(79856), t128011, uint32_t(4)); }); });
(void)({ const Value t128012 = P15_58964; ({ const Value t128013[] = {K2_58970, Value(0.4), TX(123), Value(0.7)}; invoke(t128012, NM(128), SITE(79857), t128013, uint32_t(4)); }); });
return undefined;
}
// function 29789
Value w8919(const Call& c) { (void)c;     Value __59174 = c[0]; Value x_59175 = c[1]; Value y_59176 = c[2]; 
return glue({Value((-num(x_59175))), TX(1), y_59176});
}
// side3 29790
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59177 = c[0]; Value d_59178 = c[1]; Value x02_59179 = c[2]; Value x12_59180 = c[3]; Value stops2_59181 = c[4]; 
(void)({ const Value t129079 = P15_59177; ({ const Value t129080[] = {d_59178, x02_59179, x12_59180, stops2_59181}; invoke(t129079, NM(131), SITE(80291), t129080, uint32_t(4)); }); });
(void)({ const Value t129081 = P15_59177; ({ const Value t129082[] = {({ const Value t129083[] = {d_59178}; call(G.mir_842, undefined, t129083, uint32_t(1)); }), Value((-num(x02_59179))), Value((-num(x12_59180))), stops2_59181}; invoke(t129081, NM(131), SITE(80292), t129082, uint32_t(4)); }); });
return undefined;
}
// mirror2 29840
Value w8927(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59221 = c[0]; Value x_59222 = c[1]; Value y_59223 = c[2]; Value t129171 = c[3]; if (t129171.undef()) t129171 = Value(25.0); Value w_59224 = t129171; Value t129172 = c[4]; if (t129172.undef()) t129172 = Value(6.4); Value h4_59225 = t129172; 
(void)(y_59223 = add(y_59223, Value(7.0)));
(void)({ const Value t129173 = P15_59221; ({ const Value t129174[] = {({ const Value t129175[] = {x_59222, y_59223, w_59224, h4_59225, Value(2.4)}; call(G.rr_837, undefined, t129175, uint32_t(5)); }), TX(70)}; invoke(t129173, NM(116), SITE(80323), t129174, uint32_t(2)); }); });
(void)({ const Value t129176 = P15_59221; ({ const Value t129177[] = {({ const Value t129178[] = {add(x_59222, Value(1.0)), add(y_59223, Value(1.0)), Value((num(w_59224) - 2.0)), Value((num(h4_59225) - 2.0)), Value(1.8)}; call(G.rr_837, undefined, t129178, uint32_t(5)); }), y_59223, add(y_59223, h4_59225), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t129176, NM(127), SITE(80324), t129177, uint32_t(4)); }); });
(void)({ const Value t129179 = P15_59221; ({ const Value t129180[] = {glue({TX(89), Value((num(add(x_59222, Value((num(w_59224) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_59223, h4_59225)) - 0.5)), TX(9536)}), TX(70)}; invoke(t129179, NM(116), SITE(80325), t129180, uint32_t(2)); }); });
return undefined;
}
// dash 31283
Value w8979(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59527 = c[0]; 
(void)({ const Value t131677[] = {P15_59527, TX(10038), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t131677, uint32_t(5)); });
(void)({ const Value t131678 = P15_59527; ({ const Value t131679[] = {TX(10039), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t131678, NM(116), SITE(81289), t131679, uint32_t(2)); }); });
(void)({ const Value t131680 = P15_59527; ({ const Value t131681[] = {TX(10040), TX(70)}; invoke(t131680, NM(129), SITE(81290), t131681, uint32_t(2)); }); });
(void)({ const Value t131682 = P15_59527; ({ const Value t131683[] = {TX(10041), Value(0.4), TX(70), Value(0.7)}; invoke(t131682, NM(128), SITE(81291), t131683, uint32_t(4)); }); });
(void)({ const Value t131684 = P15_59527; ({ const Value t131685[] = {({ const Value t131686[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t131686, uint32_t(5)); }), TX(70)}; invoke(t131684, NM(129), SITE(81292), t131685, uint32_t(2)); }); });
(void)({ const Value t131687 = P15_59527; ({ const Value t131688[] = {({ const Value t131689[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_837, undefined, t131689, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t131687, NM(129), SITE(81293), t131688, uint32_t(2)); }); });
(void)({ const Value t131690 = P15_59527; ({ const Value t131691[] = {({ const Value t131692[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t131692, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t131690, NM(128), SITE(81294), t131691, uint32_t(4)); }); });
(void)({ const Value t131693 = P15_59527; ({ const Value t131694[] = {TX(10042), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t131693, NM(129), SITE(81295), t131694, uint32_t(2)); }); });
Value h4_59528 = TX(10043);
(void)({ const Value t131695 = P15_59527; ({ const Value t131696[] = {h4_59528, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t131695, NM(129), SITE(81296), t131696, uint32_t(2)); }); });
(void)({ const Value t131697 = P15_59527; ({ const Value t131698[] = {h4_59528, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t131697, NM(135), SITE(81297), t131698, uint32_t(4)); }); });
(void)({ const Value t131699 = P15_59527; ({ const Value t131700[] = {h4_59528, Value(0.35), TX(70), Value(0.8)}; invoke(t131699, NM(128), SITE(81298), t131700, uint32_t(4)); }); });
(void)({ const Value t131701 = P15_59527; ({ const Value t131702[] = {TX(10044), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t131701, NM(129), SITE(81299), t131702, uint32_t(2)); }); });
(void)({ const Value t131703 = P15_59527; ({ const Value t131704[] = {({ const Value t131705[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_838, undefined, t131705, uint32_t(3)); }), TX(70)}; invoke(t131703, NM(116), SITE(81300), t131704, uint32_t(2)); }); });
(void)({ const Value t131706 = P15_59527; ({ const Value t131707[] = {({ const Value t131708[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t131708, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t131706, NM(116), SITE(81301), t131707, uint32_t(2)); }); });
(void)({ const Value t131709 = P15_59527; ({ const Value t131710[] = {({ const Value t131711[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t131711, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131709, NM(127), SITE(81302), t131710, uint32_t(4)); }); });
(void)({ const Value t131712 = P15_59527; ({ const Value t131713[] = {({ const Value t131714[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_838, undefined, t131714, uint32_t(3)); }), TX(70)}; invoke(t131712, NM(116), SITE(81303), t131713, uint32_t(2)); }); });
Value b_59529 = TX(10045);
(void)({ const Value t131715 = P15_59527; ({ const Value t131716[] = {b_59529, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t131715, NM(129), SITE(81304), t131716, uint32_t(2)); }); });
(void)({ const Value t131717 = P15_59527; ({ const Value t131718[] = {b_59529, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131717, NM(135), SITE(81305), t131718, uint32_t(4)); }); });
(void)({ const Value t131719 = P15_59527; ({ const Value t131720[] = {b_59529, Value(0.35), TX(70), Value(0.8)}; invoke(t131719, NM(128), SITE(81306), t131720, uint32_t(4)); }); });
for (Walk t131721(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t131721.next();) { const Value t131722 = listOf(t131721.now()); Value x_59530 = element(t131722, 0.0); Value y_59531 = element(t131722, 1.0);
{
(void)({ const Value t131723 = P15_59527; ({ const Value t131724[] = {({ const Value t131725[] = {x_59530, y_59531, Value(2.9)}; call(G.el_838, undefined, t131725, uint32_t(3)); }), TX(70)}; invoke(t131723, NM(129), SITE(81307), t131724, uint32_t(2)); }); });
(void)({ const Value t131726 = P15_59527; ({ const Value t131727[] = {({ const Value t131728[] = {x_59530, y_59531, Value(2.5)}; call(G.el_838, undefined, t131728, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t131726, NM(128), SITE(81308), t131727, uint32_t(4)); }); });
(void)({ const Value t131729 = P15_59527; ({ const Value t131730[] = {({ const Value t131731[] = {x_59530, y_59531, Value(1.6)}; call(G.el_838, undefined, t131731, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t131729, NM(129), SITE(81309), t131730, uint32_t(2)); }); });
(void)({ const Value t131732 = P15_59527; ({ const Value t131733[] = {({ const Value t131734[] = {x_59530, y_59531, Value(1.6)}; call(G.el_838, undefined, t131734, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t131732, NM(128), SITE(81310), t131733, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 31491
Value w8985(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59568 = c[0]; 
Value s2_59569 = TX(10112);
(void)({ const Value t132048 = P15_59568; ({ const Value t132049[] = {s2_59569, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t132048, NM(129), SITE(81435), t132049, uint32_t(2)); }); });
(void)({ const Value t132050 = P15_59568; ({ const Value t132051[] = {s2_59569, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t132050, NM(135), SITE(81436), t132051, uint32_t(4)); }); });
(void)({ const Value t132052 = P15_59568; ({ const Value t132053[] = {s2_59569, Value(0.35), TX(70), Value(0.8)}; invoke(t132052, NM(128), SITE(81437), t132053, uint32_t(4)); }); });
for (Walk t132054(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t132054.next();) { Value y_59572 = t132054.now();
(void)({ const Value t132055 = P15_59568; ({ const Value t132056[] = {({ const Value t132057[] = {Value(11.0), y_59572, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_837, undefined, t132057, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132055, NM(116), SITE(81438), t132056, uint32_t(2)); }); });
}
Value l_59570 = TX(10113);
(void)({ const Value t132058 = P15_59568; ({ const Value t132059[] = {l_59570, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132058, NM(116), SITE(81439), t132059, uint32_t(2)); }); });
(void)({ const Value t132060 = P15_59568; ({ const Value t132061[] = {l_59570, Value(0.4), TX(70), Value(0.8)}; invoke(t132060, NM(117), SITE(81440), t132061, uint32_t(4)); }); });
(void)({ const Value t132062[] = {P15_59568, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim2_848, undefined, t132062, uint32_t(5)); });
Value b_59571 = TX(10114);
(void)({ const Value t132063 = P15_59568; ({ const Value t132064[] = {b_59571, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132063, NM(116), SITE(81441), t132064, uint32_t(2)); }); });
(void)({ const Value t132065 = P15_59568; ({ const Value t132066[] = {b_59571, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t132065, NM(127), SITE(81442), t132066, uint32_t(4)); }); });
(void)({ const Value t132067 = P15_59568; ({ const Value t132068[] = {b_59571, Value(0.45), TX(70), Value(0.85)}; invoke(t132067, NM(117), SITE(81443), t132068, uint32_t(4)); }); });
(void)({ const Value t132069 = P15_59568; ({ const Value t132070[] = {({ const Value t132071[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_838, undefined, t132071, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t132069, NM(117), SITE(81444), t132070, uint32_t(4)); }); });
return undefined;
}
// function 32861
Value w9040(const Call& c) { (void)c;   const Value s2_59978 = c.fn->held_()[0];  const Value t134446 = listOf(c[0]); Value x_59982 = element(t134446, 0.0); Value y_59983 = element(t134446, 1.0); 
return glue({Value((num(s2_59978) * num(x_59982))), TX(1), y_59983});
}
// function 33600
Value w9066(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60145 = c.fn->held_()[0];   
return ({ const Value t135774 = P15_60145; ({ const Value t135775[] = {({ const Value t135776[] = {TX(10844)}; call(G.shut_739, undefined, t135776, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t135774, NM(135), SITE(82865), t135775, uint32_t(4)); }); });
}
// front 34125
Value w9084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60262 = c[0]; 
(void)({ const Value t136766 = P15_60262; ({ const Value t136767[] = {({ const Value t136768[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t136768, uint32_t(4)); }), TX(70)}; invoke(t136766, NM(116), SITE(83194), t136767, uint32_t(2)); }); });
(void)({ const Value t136769 = P15_60262; ({ const Value t136770[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t136769, NM(150), SITE(83195), t136770, uint32_t(3)); }); });
(void)({ const Value t136771[] = {P15_60262, ({ const Value t136772[] = {G.E52f_907}; call(G.half_737, undefined, t136772, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint_744, undefined, t136771, uint32_t(6)); });
(void)({ const Value t136773[] = {P15_60262, ({ const Value t136774[] = {TX(11013)}; call(G.half_737, undefined, t136774, uint32_t(1)); }), ({ const Value t136775[] = {TX(11014)}; call(G.half_737, undefined, t136775, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane2_746, undefined, t136773, uint32_t(5)); });
(void)({ const Value t136776 = P15_60262; ({ const Value t136777[] = {({ const Value t136778[] = {TX(11015)}; call(G.run2_740, undefined, t136778, uint32_t(1)); }), Value(1.3), TX(70), Value(0.95)}; invoke(t136776, NM(117), SITE(83196), t136777, uint32_t(4)); }); });
(void)({ const Value t136779 = P15_60262; ({ const Value t136780[] = {({ const Value t136781[] = {TX(11016)}; call(G.run2_740, undefined, t136781, uint32_t(1)); }), Value(0.9), TX(70), Value(0.95)}; invoke(t136779, NM(117), SITE(83197), t136780, uint32_t(4)); }); });
(void)({ const Value t136782 = P15_60262; ({ const Value t136783[] = {({ const Value t136784[] = {TX(11017)}; call(G.half_737, undefined, t136784, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t136782, NM(127), SITE(83198), t136783, uint32_t(4)); }); });
(void)({ const Value t136785 = P15_60262; ({ const Value t136786[] = {({ const Value t136787[] = {TX(11018)}; call(G.half_737, undefined, t136787, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t136785, NM(127), SITE(83199), t136786, uint32_t(4)); }); });
(void)({ const Value t136788 = P15_60262; ({ const Value t136789[] = {({ const Value t136790[] = {TX(11019)}; call(G.run2_740, undefined, t136790, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t136788, NM(128), SITE(83200), t136789, uint32_t(4)); }); });
(void)({ const Value t136791 = P15_60262; ({ const Value t136792[] = {({ const Value t136793[] = {TX(11020)}; call(G.shut_739, undefined, t136793, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136791, NM(135), SITE(83201), t136792, uint32_t(4)); }); });
(void)({ const Value t136794 = P15_60262; ({ const Value t136795[] = {({ const Value t136796[] = {TX(11021)}; call(G.run2_740, undefined, t136796, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136794, NM(128), SITE(83202), t136795, uint32_t(4)); }); });
(void)({ const Value t136797 = P15_60262; ({ const Value t136798[] = {({ const Value t136799[] = {TX(11022)}; call(G.run2_740, undefined, t136799, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136797, NM(117), SITE(83203), t136798, uint32_t(4)); }); });
Value D11_60263 = ({ const Value t136800[] = {TX(11023)}; call(G.shut_739, undefined, t136800, uint32_t(1)); });
if (truthy(({ const Value t136801[] = {P15_60262}; call(G.LIT2_752, undefined, t136801, uint32_t(1)); }))) {
{
(void)({ const Value t136802 = P15_60262; ({ const Value t136803[] = {D11_60263, TX(70)}; invoke(t136802, NM(129), SITE(83204), t136803, uint32_t(2)); }); });
(void)({ const Value t136804 = P15_60262; ({ const Value t136805[] = {({ const Value t136806[] = {TX(11024)}; call(G.shut_739, undefined, t136806, uint32_t(1)); })}; invoke(t136804, NM(129), SITE(83205), t136805, uint32_t(1)); }); });
(void)({ const Value t136807 = P15_60262; ({ const Value t136808[] = {({ const Value t136809[] = {TX(11024)}; call(G.shut_739, undefined, t136809, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136807, NM(128), SITE(83206), t136808, uint32_t(4)); }); });
(void)({ const Value t136810 = P15_60262; ({ const Value t136811[] = {({ const Value t136812[] = {TX(11025)}; call(G.shut_739, undefined, t136812, uint32_t(1)); }), TX(70)}; invoke(t136810, NM(129), SITE(83207), t136811, uint32_t(2)); }); });
for (Walk t136813(listed({Value(56.6), Value(72.0)})); t136813.next();) { Value x_60268 = t136813.now();
{
(void)({ const Value t136814 = P15_60262; ({ const Value t136815[] = {({ const Value t136816[] = {x_60268, Value(73.2), Value(5.0)}; call(G.ov4_741, undefined, t136816, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t136814, NM(129), SITE(83208), t136815, uint32_t(2)); }); });
(void)({ const Value t136817 = P15_60262; ({ const Value t136818[] = {TX(117), ({ const Value t136819[] = {x_60268, Value(73.2), Value(4.3)}; call(G.ov4_741, undefined, t136819, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136817, NM(133), SITE(83209), t136818, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t136820 = P15_60262; ({ const Value t136821[] = {D11_60263, Value(0.45), TX(123), Value(0.85)}; invoke(t136820, NM(128), SITE(83210), t136821, uint32_t(4)); }); });
(void)({ const Value t136822 = P15_60262; ({ const Value t136823[] = {D11_60263, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136822, NM(135), SITE(83211), t136823, uint32_t(4)); }); });
}
}
Value L5_60264 = ({ const Value t136824[] = {TX(11026)}; call(G.shut_739, undefined, t136824, uint32_t(1)); });
(void)({ const Value t136825 = P15_60262; ({ const Value t136826[] = {L5_60264, TX(70)}; invoke(t136825, NM(129), SITE(83212), t136826, uint32_t(2)); }); });
Value G22_60265 = ({ const Value t136827[] = {TX(11027)}; call(G.shut_739, undefined, t136827, uint32_t(1)); });
(void)({ const Value t136828 = P15_60262; ({ const Value t136829[] = {G22_60265, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t136828, NM(129), SITE(83213), t136829, uint32_t(2)); }); });
(void)({ const Value t136830 = P15_60262; ({ const Value t136831[] = {TX(7016), ({ const Value t136832[] = {TX(11028)}; call(G.shut_739, undefined, t136832, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t136830, NM(133), SITE(83214), t136831, uint32_t(3)); }); });
(void)({ const Value t136833 = P15_60262; ({ const Value t136834[] = {TX(143), ({ const Value t136835[] = {TX(11029)}; call(G.shut_739, undefined, t136835, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t136833, NM(133), SITE(83215), t136834, uint32_t(3)); }); });
{ double x_60269 = 53.0;
for (; (x_60269 < 80.0); (void)(x_60269 = (x_60269 + 2.2))) {
(void)({ const Value t136837 = P15_60262; ({ const Value t136838[] = {glue({TX(89), Value(x_60269), TX(11030)}), Value(0.22), TX(70), Value(0.25)}; invoke(t136837, NM(128), SITE(83216), t136838, uint32_t(4)); }); });
} }
(void)({ const Value t136839 = P15_60262; ({ const Value t136840[] = {G22_60265, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t136839, NM(135), SITE(83217), t136840, uint32_t(4)); }); });
Value N8_60266 = ({ const Value t136841[] = {TX(11031)}; call(G.half_737, undefined, t136841, uint32_t(1)); });
(void)({ const Value t136842 = P15_60262; ({ const Value t136843[] = {N8_60266, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136842, NM(127), SITE(83218), t136843, uint32_t(4)); }); });
(void)({ const Value t136844 = P15_60262; ({ const Value t136845[] = {({ const Value t136846[] = {TX(11032)}; call(G.half_737, undefined, t136846, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t136844, NM(117), SITE(83219), t136845, uint32_t(4)); }); });
(void)({ const Value t136847 = P15_60262; ({ const Value t136848[] = {({ const Value t136849[] = {TX(11033)}; call(G.half_737, undefined, t136849, uint32_t(1)); }), TX(1971)}; invoke(t136847, NM(116), SITE(83220), t136848, uint32_t(2)); }); });
(void)({ const Value t136850 = P15_60262; ({ const Value t136851[] = {({ const Value t136852[] = {TX(11033)}; call(G.half_737, undefined, t136852, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t136850, NM(127), SITE(83221), t136851, uint32_t(4)); }); });
(void)({ const Value t136853 = P15_60262; ({ const Value t136854[] = {({ const Value t136855[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t136855, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136853, NM(129), SITE(83222), t136854, uint32_t(2)); }); });
{ double x_60270 = 7.0;
for (; (x_60270 < 31.0); (void)(x_60270 = (x_60270 + 2.0))) {
(void)({ const Value t136857 = P15_60262; ({ const Value t136858[] = {glue({TX(89), Value(x_60270), TX(11034)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t136857, NM(128), SITE(83223), t136858, uint32_t(4)); }); });
} }
(void)({ const Value t136859 = P15_60262; ({ const Value t136860[] = {({ const Value t136861[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t136861, uint32_t(5)); }), Value(0.5), TX(120), Value(0.7)}; invoke(t136859, NM(128), SITE(83224), t136860, uint32_t(4)); }); });
(void)({ const Value t136862 = P15_60262; ({ const Value t136863[] = {({ const Value t136864[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t136864, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t136862, NM(129), SITE(83225), t136863, uint32_t(2)); }); });
(void)({ const Value t136865 = P15_60262; ({ const Value t136866[] = {TX(1798), ({ const Value t136867[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t136867, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t136865, NM(133), SITE(83226), t136866, uint32_t(3)); }); });
Value lip_60267 = ({ const Value t136868[] = {TX(11035)}; call(G.half_737, undefined, t136868, uint32_t(1)); });
(void)({ const Value t136869 = P15_60262; ({ const Value t136870[] = {lip_60267}; invoke(t136869, NM(116), SITE(83227), t136870, uint32_t(1)); }); });
(void)({ const Value t136871 = P15_60262; ({ const Value t136872[] = {lip_60267, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136871, NM(127), SITE(83228), t136872, uint32_t(4)); }); });
(void)({ const Value t136873 = P15_60262; ({ const Value t136874[] = {({ const Value t136875[] = {TX(11036)}; call(G.half_737, undefined, t136875, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136873, NM(117), SITE(83229), t136874, uint32_t(4)); }); });
(void)({ const Value t136876 = P15_60262; ({ const Value t136877[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t136876, NM(136), SITE(83230), t136877, uint32_t(4)); }); });
(void)({ const Value t136878 = P15_60262; ({ const Value t136879[] = {({ const Value t136880[] = {TX(11037)}; call(G.shut_739, undefined, t136880, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136878, NM(135), SITE(83231), t136879, uint32_t(4)); }); });
(void)({ const Value t136881 = P15_60262; ({ const Value t136882[] = {({ const Value t136883[] = {TX(11038)}; call(G.run2_740, undefined, t136883, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t136881, NM(128), SITE(83232), t136882, uint32_t(4)); }); });
return undefined;
}
// draw 35288
Value w9158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60716 = c[0]; Value L5_60717 = c[1]; Value X_60718 = c[2]; 
const Value t138917 = listOf(({ const Value t138916[] = {P15_60716, L5_60717, X_60718, made(SHAPE(1477), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t138916, uint32_t(4)); })); Value x_60719 = element(t138917, 0.0); Value y_60720 = element(t138917, 1.0);
(void)({ const Value t138918[] = {P15_60716, ({ const Value t138919[] = {Value((num(x_60719) * 0.66)), Value(0.0), Value((num(x_60719) * 0.44)), y_60720}; call(G.between_937, undefined, t138919, uint32_t(4)); }), Value(0.0), y_60720, Value(0.07)}; call(G.raise_929, undefined, t138918, uint32_t(5)); });
(void)({ const Value t138920[] = {P15_60716, ({ const Value t138921[] = {Value((num(x_60719) * 0.66)), Value(0.0), Value((num(x_60719) * 0.44)), y_60720}; call(G.two3_935, undefined, t138921, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t138920, uint32_t(3)); });
(void)({ const Value t138922[] = {P15_60716, Value((num(x_60719) * 0.34)), Value((num(L5_60717) * 0.38))}; call(G.jets_934, undefined, t138922, uint32_t(3)); });
return undefined;
}
// door 36709
Value w9311(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61392 = c[0]; 
(void)({ const Value t141007 = D11_61392; ({ const Value t141008[] = {({ const Value t141009 = D11_61392; ({ const Value t141010[] = {Value(0.0), Value(60.0)}; invoke(t141009, NM(1266), SITE(84755), t141010, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t141007, NM(127), SITE(84756), t141008, uint32_t(2)); }); });
(void)({ const Value t141011 = D11_61392; ({ const Value t141012[] = {TX(11335), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141011, NM(117), SITE(84757), t141012, uint32_t(4)); }); });
Value I2_61393 = TX(11486);
(void)({ const Value t141013 = D11_61392; ({ const Value t141014[] = {I2_61393, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t141013, NM(116), SITE(84758), t141014, uint32_t(2)); }); });
(void)({ const Value t141015 = D11_61392; ({ const Value t141016[] = {I2_61393, listed({listed({Value(0.0), TX(70), Value(0.62)}), listed({Value(0.7), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141015, NM(127), SITE(84759), t141016, uint32_t(2)); }); });
(void)({ const Value t141017 = D11_61392; ({ const Value t141018[] = {I2_61393, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141017, NM(48), SITE(84760), t141018, uint32_t(4)); }); });
(void)({ const Value t141019 = D11_61392; ({ const Value t141020[] = {({ const Value t141021 = D11_61392; ({ const Value t141022[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141021, NM(476), SITE(84761), t141022, uint32_t(5)); }); }), TX(70)}; invoke(t141019, NM(116), SITE(84762), t141020, uint32_t(2)); }); });
(void)({ const Value t141023 = D11_61392; ({ const Value t141024[] = {({ const Value t141025 = D11_61392; ({ const Value t141026[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141025, NM(476), SITE(84763), t141026, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141023, NM(48), SITE(84764), t141024, uint32_t(4)); }); });
(void)({ const Value t141027 = D11_61392; ({ const Value t141028[] = {({ const Value t141029 = D11_61392; ({ const Value t141030[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t141029, NM(476), SITE(84765), t141030, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t141027, NM(116), SITE(84766), t141028, uint32_t(4)); }); });
for (Walk t141031(listed({Value(22.0), Value(24.4)})); t141031.next();) { Value h4_61394 = t141031.now();
(void)({ const Value t141032 = D11_61392; ({ const Value t141033[] = {listed({listed({Value(22.0), h4_61394}), listed({Value(60.0), h4_61394})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t141032, NM(117), SITE(84767), t141033, uint32_t(4)); }); });
}
(void)({ const Value t141034[] = {D11_61392, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_963, undefined, t141034, uint32_t(6)); });
return undefined;
}
// rest 37530
Value w9356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61565 = c[0]; Value u1_61566 = c[1]; Value low9_61567 = c[2]; 
double w_61568 = (-3.0);
{ double k_61569 = 0.0;
for (; (k_61569 <= 8.0); (k_61569 = (k_61569 + 1.0))) {
{
Value u_61570 = add(u0_61565, Value((({ double t141854 = (num(u1_61566) - num(u0_61565)); (t141854 * k_61569); }) / 8.0))); Value x_61571 = element(({ const Value t141855[] = {get(self, NM(542), SITE(85172)), u_61570, Value(3.0)}; call(G.at3_980, undefined, t141855, uint32_t(3)); }), 0.0);
(void)(w_61568 = ({ double t141860 = w_61568; Jmax(t141860, num(element(({ const Value t141856 = self; ({ const Value t141857[] = {x_61571, Value((Jmin((-8.0), num(({ const Value t141858 = self; ({ const Value t141859[] = {x_61571, Value(0.0)}; invoke(t141858, NM(159), SITE(85173), t141859, uint32_t(2)); }); }))) + 0.5))}; invoke(t141856, NM(158), SITE(85174), t141857, uint32_t(2)); }); }), 1.0))); }));
}
} }
return Value(Jmin(9.0, (truthy(low9_61567) ? (w_61568 - 6.0) : w_61568)));
}
// vent5 38988
Value w9515(const Call& c) { Globals& G = *now_; (void)c;     Value l_62183 = c[0]; 
Value was_62184 = G.list3_1111;
(void)(G.list3_1111 = l_62183);
(void)(G.last_1112 = null);
return was_62184;
}
// function 39186
Value w9524(const Call& c) { (void)c;   const Value n3_62236 = c.fn->held_()[0];  Value _2_62237 = c[0]; Value j_62238 = c[1]; 
return Value((less(n3_62236, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_62238, Value(0.5)))) / num(n3_62236)) - 1.0))) / (M_PI / 2.0))));
}
// halves 39596
Value w9541(const Call& c) { (void)c;     Value s2_62277 = c[0]; Value draw5_62278 = c[1]; 
double w_62279 = (num(add(s2_62277, Value(1.0))) / 2.0);
if ((w_62279 > 0.005)) {
(void)({ const Value t142976[] = {Value(1.0), Value(w_62279)}; call(draw5_62278, undefined, t142976, uint32_t(2)); });
}
if ((w_62279 < 0.995)) {
(void)({ const Value t142977[] = {Value((-1.0)), Value((1.0 - w_62279))}; call(draw5_62278, undefined, t142977, uint32_t(2)); });
}
return undefined;
}
// function 40137
Value w9563(const Call& c) { (void)c;   const Value l_62385 = c.fn->held_()[0];  Value q2_62393 = c[0]; Value n3_62394 = c[1]; 
return Value(!truthy(({ const Value t143166 = l_62385; ({ const Value t143167[] = {Value(function(w9564, "", 2, {n3_62394, q2_62393}, 2))}; invoke(t143166, NM(73), SITE(86185), t143167, uint32_t(1)); }); })));
}
// paintChurch 41340
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62961 = c[0]; Value kind3_62962 = c[1]; Value G22_62963 = c[2]; Value r4_62964 = c[3]; Value seed2_62965 = c[4]; 
return ({ const Value t144636 = P15_62961; ({ const Value t144637[] = {Value(Jmax(0.0, ((num(G22_62963) - num(get(element(G.CHURCH_1226, kind3_62962), NM(4), SITE(87124)))) / 2.0))), Value(function(w9656, "", 0, {kind3_62962, P15_62961, r4_62964, seed2_62965}, 2))}; invoke(t144636, NM(224), SITE(87125), t144637, uint32_t(2)); }); });
}
// sure 41642
Value w9686(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63092 = c.fn->held_()[0]; const Value z_63094 = c.fn->held_()[1];  Value g_63105 = c[0]; 
return ({ const Value t144927[] = {K2_63092, Value((equal(z_63094, Value(480.0)) ? 330.0 : 176.0)), g_63105, Value(104.0)}; call(G.kindAt_1233, undefined, t144927, uint32_t(4)); });
}
// function 45850
Value w10030(const Call& c) { (void)c;     Value a2_65274 = c[0]; 
return listed({listed({a2_65274, Value(0.0)}), listed({a2_65274, Value(7.0)})});
}
// area2 48515
Value w10240(const Call& c) { (void)c;     Value t_66346 = c[0]; 
return Value(({ double t153877 = ((num(t_66346) * num(t_66346)) * num(t_66346)); (t153877 * (1.0 - (num(t_66346) / 2.0))); }));
}
// line4 49594
Value w10278(const Call& c) { (void)c;     Value c2_66481 = c[0]; Value p_66482 = c[1]; 
(void)({ const Value t154027 = c2_66481; invoke(t154027, NM(119), SITE(93202), nullptr, uint32_t(0)); });
(void)({ const Value t154028 = p_66482; ({ const Value t154029[] = {Value(function(w10279, "", 2, {c2_66481}, 2))}; invoke(t154028, NM(21), SITE(93203), t154029, uint32_t(1)); }); });
return undefined;
}
// function 50815
Value w10367(const Call& c) { (void)c;   const Value s2_66723 = c.fn->held_()[0];  Value a2_66729 = c[0]; Value b_66730 = c[1]; 
return Value(({ double t154638 = std::fabs((num(get(a2_66729, NM(103), SITE(93688))) - num(s2_66723))); (t154638 - std::fabs((num(get(b_66730, NM(103), SITE(93689))) - num(s2_66723)))); }));
}
// roomy 51805
Value w10446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67086 = c[0]; Value b_67087 = c[1]; 
Value E2_67088 = get(get(self, NM(790), SITE(94687)), NM(588), SITE(94688));
if (truthy(E2_67088)) {
{
{ Value x_67089 = a2_67086;
for (; less(x_67089, b_67087, 0); (void)(x_67089 = add(x_67089, Value(20.0)))) {
if ((less(({ const Value t155567 = E2_67088; ({ const Value t155568[] = {x_67089, Value(1.0)}; invoke(t155567, NM(1407), SITE(94689), t155568, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t155569 = E2_67088; ({ const Value t155570[] = {x_67089, Value((-1.0))}; invoke(t155569, NM(1407), SITE(94690), t155570, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// thin 51936
Value w10460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_67167 = c[0]; Value tm_67168 = c[1]; 
if (equal(E2_67167, get(self, NM(790), SITE(94883)))) {
{
if (less(tm_67168, Value(1.0), 0)) {
(void)({ const Value t155774 = made(SHAPE(1629), {Value((-0.25)), Value(true)}); set(self, NM(2982), t155774, SITE(94884)); t155774; });
}
return undefined;
}
}
(void)({ const Value t155775 = self; ({ const Value t155776[] = {E2_67167, Value(({ double t155779 = G.OUT_1679; Jmax(t155779, Jmin((-0.2), num(({ const Value t155777 = self; ({ const Value t155778[] = {E2_67167}; invoke(t155777, NM(776), SITE(94885), t155778, uint32_t(1)); }); })))); })), Value(0.4), get(E2_67167, NM(1224), SITE(94886))}; invoke(t155775, NM(2206), SITE(94887), t155776, uint32_t(4)); }); });
(void)({ const double t155781 = Jmax(num(({ const Value t155780 = get(E2_67167, NM(2137), SITE(94888)); truthy(t155780) ? t155780 : Value(0.0); })), 0.3); set(E2_67167, NM(2137), Value(t155781), SITE(94889)); t155781; });
return undefined;
}
// lag 52457
Value w10503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67378 = c[0]; Value dz_67379 = c[1]; Value a2_67380 = c[2]; 
double u_67381 = (({ Value t156328 = ({ const Value t156327 = get(o_67378, NM(786), SITE(95475)); truthy(t156327) ? t156327 : Value(0.0); }); (num(t156328) * num(get(o_67378, NM(370), SITE(95476)))); }) * Jsign(num(dz_67379)));
return Value(((u_67381 < (-0.05)) ? (((-2.0) * u_67381) / num(a2_67380)) : 0.0));
}
// most 52606
Value w10519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67496 = c[0]; Value to2_67497 = c[1]; 
Value z0_67498 = ({ const Value t156516 = self; ({ const Value t156517[] = {o_67496}; invoke(t156516, NM(493), SITE(95645), t156517, uint32_t(1)); }); }); Value h4_67499 = ({ const Value t156518[] = {o_67496}; call(G.halfOf_1700, undefined, t156518, uint32_t(1)); });
for (Walk t156519(({ const Value t156520 = self; ({ const Value t156521[] = {o_67496, Value(1.0)}; invoke(t156520, NM(1186), SITE(95646), t156521, uint32_t(2)); }); })); t156519.next();) { Value e_67500 = t156519.now();
if (less(get(e_67500, NM(1237), SITE(95647)), Value(1.0), 0)) {
{
if ((less(to2_67497, z0_67498, 1) && ({ Value t156522 = get(e_67500, NM(60), SITE(95648)); less(t156522, Value((num(z0_67498) - 0.3)), 1); }))) {
(void)(to2_67497 = Value(Jmax(num(z0_67498), ({ Value t156524 = to2_67497; Jmin(num(t156524), ({ double t156523 = (num(get(e_67500, NM(60), SITE(95649))) - num(h4_67499)); (t156523 - G.TIGHT2_1702); })); }))));
} else {
if ((less(to2_67497, z0_67498, 0) && ({ Value t156525 = get(e_67500, NM(129), SITE(95650)); less(t156525, add(z0_67498, Value(0.3)), 0); }))) {
(void)(to2_67497 = Value(Jmin(num(z0_67498), ({ Value t156527 = to2_67497; Jmax(num(t156527), num(({ Value t156526 = add(get(e_67500, NM(129), SITE(95651)), h4_67499); add(t156526, Value(G.TIGHT2_1702)); }))); }))));
}
}
}
}
}
return to2_67497;
}
// function 52616
Value w10522(const Call& c) { (void)c;   const Value o_67501 = c.fn->held_()[0];  Value a2_67509 = c[0]; Value b_67510 = c[1]; 
return Value(({ double t156572 = std::fabs(({ Value t156570 = get(a2_67509, NM(103), SITE(95683)); (num(t156570) - num(get(o_67501, NM(103), SITE(95684)))); })); (t156572 - std::fabs(({ Value t156571 = get(b_67510, NM(103), SITE(95685)); (num(t156571) - num(get(o_67501, NM(103), SITE(95686)))); }))); }));
}
// S_ 53635
Value w10594(const Call& c) { Globals& G = *now_; (void)c;     Value z_68012 = c[0]; Value q2_68013 = c[1]; 
return Value((less(z_68012, Value(({ double t158025 = G.OURS_289; (t158025 - (G.LANE_288 * 0.3)); })), 0) || less(z_68012, ({ Value t158028 = ({ const Value t158026[] = {q2_68013}; call(G.base_295, undefined, t158026, uint32_t(1)); }); add(t158028, Value(({ double t158027 = G.LANE_288; (t158027 * ((num(get(q2_68013, NM(302), SITE(97192))) - 1.0) + 0.3)); }))); }), 1)));
}
// M2 57879
Value w11005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69667 = c[0]; 
return (G.DOM3_1874 ? ({ const Value t162323[] = {s2_69667}; construct(global(NM(274), SITE(101064)), t162323, uint32_t(1)); }) : s2_69667);
}
// track 60976
Value w11084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70011 = c[0]; Value z_70012 = c[1]; Value side8_70013 = c[2]; 
Value w_70014 = get(self, NM(4), SITE(101461)); Value q2_70015 = ({ const Value t162941 = w_70014; ({ const Value t162942[] = {X_70011}; invoke(t162941, NM(497), SITE(101462), t162942, uint32_t(1)); }); });
if (truthy(({ const Value t162948 = ({ const Value t162945 = ({ const Value t162943 = self; ({ const Value t162944[] = {X_70011, side8_70013, Value(16.0)}; invoke(t162943, NM(656), SITE(101463), t162944, uint32_t(3)); }); }); truthy(t162945) ? t162945 : Value(less(get(q2_70015, NM(763), SITE(101464)), Value(0.02), 1)); }); truthy(t162948) ? t162948 : ({ const Value t162946 = self; ({ const Value t162947[] = {X_70011, side8_70013}; invoke(t162946, NM(754), SITE(101465), t162947, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t162949(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t162949.next();) { Value d_70018 = t162949.now();
if (truthy(({ const Value t162950 = self; ({ const Value t162951[] = {Value(std::floor(({ Value t162952 = add(X_70011, d_70018); (num(t162952) / G.STEP4_1972); }))), side8_70013}; invoke(t162950, NM(220), SITE(101466), t162951, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t162958 = less(side8_70013, Value(0.0), 0); !t162958 ? Value(t162958) : ({ Value t162954; t162954 = lengthOf(({ const Value t162955 = get(self, NM(104), SITE(101467)); const Value t162956 = get(t162955, NM(1472), SITE(101468)); if (t162956.none()) goto L162953; ({ const Value t162957[] = {Value((num(X_70011) - 20.0)), add(X_70011, Value(20.0))}; call(t162956, t162955, t162957, uint32_t(2)); }); }), SITE(101469)); L162953: t162954; }); }))) {
return Value(false);
}
Value was_70016 = ({ const Value t162959 = w_70014; ({ const Value t162960[] = {X_70011}; invoke(t162959, NM(42), SITE(101470), t162960, uint32_t(1)); }); }); double at19_70017 = 45.0;
if ((std::fabs(({ Value t162963 = ({ const Value t162961 = self; ({ const Value t162962[] = {X_70011, Value(53.0), side8_70013}; invoke(t162961, NM(640), SITE(101471), t162962, uint32_t(3)); }); }); (num(t162963) - num(was_70016)); })) > 1.6)) {
return Value(false);
}
{ double e_70019 = 53.0;
for (; less(Value(e_70019), z_70012, 2); (void)(e_70019 = (e_70019 + 5.0))) {
{
Value h4_70020 = ({ const Value t162965 = self; ({ const Value t162966[] = {X_70011, Value(e_70019), side8_70013}; invoke(t162965, NM(640), SITE(101472), t162966, uint32_t(3)); }); });
if (({ double t162968 = std::fabs((num(h4_70020) - num(was_70016))); (t162968 > ((0.24 * ({ double t162967 = e_70019; (t162967 - at19_70017); })) + 0.3)); })) {
return Value(false);
}
(void)(was_70016 = h4_70020);
(void)(at19_70017 = e_70019);
}
} }
return Value(true);
}
// function 61089
Value w11110(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70096 = c.fn->held_()[0];  Value q2_70097 = c[0]; 
bool fuel2_70098 = equal(get(i_70096, NM(83), SITE(101582)), TX(54));
return made(SHAPE(1744), {q2_70097, Value(({ double t163144 = ({ Value t163142 = ({ const Value t163139[] = {q2_70097}; call(G.verge_2011, undefined, t163139, uint32_t(1)); }); (num(t163142) - (fuel2_70098 ? (5.4 * num(({ const Value t163140[] = {Value((66.0 - num(({ const Value t163141[] = {q2_70097}; call(G.abs5_1992, undefined, t163141, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t163140, uint32_t(3)); }))) : 0.0)); }); (t163144 - ((fuel2_70098 && less(({ const Value t163143[] = {q2_70097}; call(G.abs5_1992, undefined, t163143, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8)); }))});
}
// visit 61430
static Sleeper g11161(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70238 = c[0]; Value t163450 = c[1]; if (t163450.undef()) t163450 = Value(12.0); Value secs2_70239 = t163450; Value t163451 = c[2]; if (t163451.undef()) t163451 = Value(object()); Value o_70240 = t163451; 
Value S44_70241 = get(a2_70238, NM(846), SITE(101868)); Value p_70242 = get(self, NM(124), SITE(101869)); Value t0_70243 = get(S44_70241, NM(174), SITE(101870)); Value had_70244 = get(a2_70238, NM(84), SITE(101871));
(void)(co_await Each{({ const Value t163452 = a2_70238; ({ const Value t163453[] = {get(p_70242, NM(1074), SITE(101872)), get(G.IN_2056, NM(149), SITE(101873)), made(SHAPE(327), {Value(true), get(o_70240, NM(617), SITE(101874))})}; invoke(t163452, NM(1127), SITE(101875), t163453, uint32_t(3)); }); })});
if (truthy(get(o_70240, NM(1179), SITE(101876)))) {
{
(void)(co_await Each{({ const Value t163454 = a2_70238; ({ const Value t163455[] = {get(p_70242, NM(473), SITE(101877)), add(get(G.IN_2056, NM(158), SITE(101878)), Value(0.1)), made(SHAPE(327), {Value(true), get(o_70240, NM(617), SITE(101879))})}; invoke(t163454, NM(1127), SITE(101880), t163455, uint32_t(3)); }); })});
(void)({ const bool t163456 = true; set(a2_70238, NM(1158), Value(t163456), SITE(101881)); t163456; });
(void)(co_await Each{({ const Value t163457 = S44_70241; ({ const Value t163458[] = {secs2_70239}; invoke(t163457, NM(1069), SITE(101882), t163458, uint32_t(1)); }); })});
(void)({ const bool t163459 = false; set(a2_70238, NM(1158), Value(t163459), SITE(101883)); t163459; });
if (truthy(({ const Value t163460 = S44_70241; ({ const Value t163461[] = {Value(0.4)}; invoke(t163460, NM(124), SITE(101884), t163461, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs2_70239 = Value(10.0));
}
}
Value took_70245 = Value(false);
while ((({ double t163462 = (num(get(S44_70241, NM(174), SITE(101885))) - num(t0_70243)); (t163462 < (num(secs2_70239) - 7.0)); }) && !truthy(get(self, NM(3117), SITE(101886))))) {
{
Value q2_70246 = ({ const Value t163463 = self; ({ const Value t163464[] = {S44_70241}; invoke(t163463, NM(1044), SITE(101887), t163464, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t163465 = a2_70238; ({ const Value t163466[] = {({ Value t163469 = get(q2_70246, NM(7), SITE(101888)); add(t163469, ({ const Value t163467 = S44_70241; ({ const Value t163468[] = {Value((-0.2)), Value(0.2)}; invoke(t163467, NM(126), SITE(101889), t163468, uint32_t(2)); }); })); }), get(q2_70246, NM(493), SITE(101890)), made(SHAPE(1752), {Value(true)})}; invoke(t163465, NM(1127), SITE(101891), t163466, uint32_t(3)); }); })});
if (truthy(({ const Value t163470 = S44_70241; ({ const Value t163471[] = {Value(0.5)}; invoke(t163470, NM(124), SITE(101892), t163471, uint32_t(1)); }); }))) {
(void)({ const double t163472 = (-num(get(a2_70238, NM(370), SITE(101893)))); set(a2_70238, NM(370), Value(t163472), SITE(101894)); t163472; });
}
if (equal(get(q2_70246, NM(152), SITE(101895)), TX(1089))) {
{
(void)(co_await Each{({ const Value t163473 = a2_70238; ({ const Value t163474[] = {TX(804), ({ const Value t163475 = S44_70241; ({ const Value t163476[] = {Value(3.0), Value(6.0)}; invoke(t163475, NM(126), SITE(101896), t163476, uint32_t(2)); }); })}; invoke(t163473, NM(1131), SITE(101897), t163474, uint32_t(2)); }); })});
(void)(took_70245 = TX(1074));
}
} else {
if (equal(get(q2_70246, NM(152), SITE(101898)), TX(1090))) {
(void)(co_await Each{({ const Value t163477 = a2_70238; ({ const Value t163478[] = {TX(1381), ({ const Value t163479 = S44_70241; ({ const Value t163480[] = {Value(3.0), Value(9.0)}; invoke(t163479, NM(126), SITE(101899), t163480, uint32_t(2)); }); }), made(SHAPE(181), {TX(1139)})}; invoke(t163477, NM(1131), SITE(101900), t163478, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t163481 = a2_70238; ({ const Value t163482[] = {({ const Value t163483 = S44_70241; ({ const Value t163484[] = {TX(1209), TX(1442), TX(117), TX(1234), TX(499)}; invoke(t163483, NM(1128), SITE(101901), t163484, uint32_t(5)); }); }), ({ const Value t163485 = S44_70241; ({ const Value t163486[] = {Value(1.2), Value(3.6)}; invoke(t163485, NM(126), SITE(101902), t163486, uint32_t(2)); }); })}; invoke(t163481, NM(1131), SITE(101903), t163482, uint32_t(2)); }); })});
if (truthy(({ const Value t163487 = S44_70241; ({ const Value t163488[] = {Value(0.7)}; invoke(t163487, NM(124), SITE(101904), t163488, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t163489 = a2_70238; ({ const Value t163490[] = {TX(925), ({ const Value t163491 = S44_70241; ({ const Value t163492[] = {Value(0.7), Value(1.3)}; invoke(t163491, NM(126), SITE(101905), t163492, uint32_t(2)); }); })}; invoke(t163489, NM(1131), SITE(101906), t163490, uint32_t(2)); }); })});
(void)(took_70245 = (equal(get(q2_70246, NM(152), SITE(101909)), TX(77)) ? ({ const Value t163493 = S44_70241; ({ const Value t163494[] = {TX(1140), TX(1259)}; invoke(t163493, NM(1128), SITE(101907), t163494, uint32_t(2)); }); }) : ({ const Value t163495 = S44_70241; ({ const Value t163496[] = {TX(178), TX(1123), TX(1140), TX(780)}; invoke(t163495, NM(1128), SITE(101908), t163496, uint32_t(4)); }); })));
if (equal(took_70245, TX(780))) {
{
(void)({ const double t163497 = 1.0; set(a2_70238, NM(508), Value(t163497), SITE(101910)); t163497; });
}
}
}
}
}
}
}
if (truthy(({ const Value t163498 = took_70245; !truthy(t163498) ? t163498 : Value(!equal(took_70245, TX(780))); }))) {
(void)({ const Value t163499 = took_70245; set(a2_70238, NM(84), t163499, SITE(101911)); t163499; });
}
}
}
if ((!equal(get(o_70240, NM(1075), SITE(101912)), Value(false)) && !truthy(get(self, NM(3117), SITE(101913))))) {
(void)(co_await Each{({ const Value t163500 = self; ({ const Value t163501[] = {a2_70238}; invoke(t163500, NM(1075), SITE(101914), t163501, uint32_t(1)); }); })});
}
(void)({ const double t163502 = 0.0; set(a2_70238, NM(508), Value(t163502), SITE(101915)); t163502; });
(void)({ const Value t163503 = had_70244; set(a2_70238, NM(84), t163503, SITE(101916)); t163503; });
co_return undefined;
}
Value w11161(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11161(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wordSize 62402
Value w11218(const Call& c) { (void)c;     Value S44_70579 = c[0]; 
return Value(((({ Value t164642 = get(S44_70579, NM(129), SITE(102531)); (num(t164642) - num(get(S44_70579, NM(60), SITE(102532)))); }) < 8.0) ? 0.8 : 1.0));
}
// shop 62773
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70643 = c[0]; Value i_70644 = c[1]; Value B14_70645 = c[2]; Value T6_70646 = c[3]; 
(void)({ const Value t164831 = B14_70645; ({ const Value t164832[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t164833 = T6_70646; ({ const Value t164834[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t164833, NM(876), SITE(102633), t164834, uint32_t(1)); }); })}; invoke(t164831, NM(120), SITE(102634), t164832, uint32_t(5)); }); });
(void)({ const Value t164835 = B14_70645; ({ const Value t164836[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t164837 = T6_70646; ({ const Value t164838[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t164837, NM(876), SITE(102635), t164838, uint32_t(1)); }); })}; invoke(t164835, NM(120), SITE(102636), t164836, uint32_t(5)); }); });
(void)({ const Value t164839 = T6_70646; ({ const Value t164840[] = {B14_70645}; invoke(t164839, NM(673), SITE(102637), t164840, uint32_t(1)); }); });
(void)({ const Value t164841 = B14_70645; ({ const Value t164842[] = {TX(551), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t164843 = K2_70643; ({ const Value t164844[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t164843, NM(555), SITE(102638), t164844, uint32_t(2)); }); })}; invoke(t164841, NM(39), SITE(102639), t164842, uint32_t(5)); }); });
(void)({ const Value t164845[] = {B14_70645, T6_70646, listed({listed({TX(5113), Value((-8.8))}), listed({TX(1090), Value(5.1)}), listed({TX(1734), Value(7.95)}), listed({TX(11904), Value(8.6)}), listed({TX(11905), Value(12.9)})})}; call(G.front2_2085, undefined, t164845, uint32_t(3)); });
return undefined;
}
// function 68350
static Sleeper g11411(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71230 = c[0]; 
Value n3_71231 = ({ const Value t167769 = S44_71230; ({ const Value t167770[] = {Value(2.0), Value(3.0)}; invoke(t167769, NM(1128), SITE(105039), t167770, uint32_t(2)); }); }); Value l_71232 = Value(array());
{ double i_71233 = 0.0;
for (; less(Value(i_71233), n3_71231, 0); (i_71233 = (i_71233 + 1.0))) {
{
Value a2_71234 = ({ const Value t167772 = S44_71230; ({ const Value t167773[] = {({ const Value t167774 = S44_71230; ({ const Value t167775[] = {TX(1165), TX(1342), TX(1119)}; invoke(t167774, NM(1128), SITE(105040), t167775, uint32_t(3)); }); }), TX(13)}; invoke(t167772, NM(1129), SITE(105041), t167773, uint32_t(2)); }); });
(void)({ const Value t167776 = a2_71234; const Value t167778 = get(t167776, NM(7), SITE(105042)); const double t167779 = (num(t167778) - (i_71233 * 0.8)); set(t167776, NM(7), Value(t167779), SITE(105043)); t167779; });
(void)({ const Value t167780 = l_71232; ({ const Value t167781[] = {a2_71234}; invoke(t167780, NM(2), SITE(105044), t167781, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t167782 = S44_71230; ({ Arr* t167783 = array(1); spread(t167783, ({ const Value t167784 = l_71232; ({ const Value t167785[] = {Value(function(w11412, "", 2, {S44_71230}, 2))}; invoke(t167784, NM(16), SITE(105045), t167785, uint32_t(1)); }); })); const Value t167783r = invoke(t167782, NM(292), SITE(105046), t167783->a, uint32_t(t167783->n)); keep(t167783); t167783r; }); })});
(void)({ const Value t167786 = l_71232; ({ const Value t167787[] = {Value(function(w11413, "", 1, {}, 2))}; invoke(t167786, NM(21), SITE(105047), t167787, uint32_t(1)); }); });
{ double i_71238 = 0.0;
for (; (i_71238 < 3.0); (i_71238 = (i_71238 + 1.0))) {
{
(void)(co_await Each{({ const Value t167789 = S44_71230; ({ Arr* t167790 = array(2); t167790->push(({ const Value t167791 = element(l_71232, 0.0); ({ const Value t167792[] = {TX(1445), Value(2.6), made(SHAPE(181), {TX(498)})}; invoke(t167791, NM(1131), SITE(105048), t167792, uint32_t(3)); }); })); spread(t167790, ({ const Value t167795 = ({ const Value t167793 = l_71232; ({ const Value t167794[] = {Value(1.0)}; invoke(t167793, NM(74), SITE(105049), t167794, uint32_t(1)); }); }); ({ const Value t167796[] = {Value(function(w11414, "", 1, {S44_71230}, 2))}; invoke(t167795, NM(16), SITE(105050), t167796, uint32_t(1)); }); })); const Value t167790r = invoke(t167789, NM(292), SITE(105051), t167790->a, uint32_t(t167790->n)); keep(t167790); t167790r; }); })});
if (truthy(({ const Value t167797 = S44_71230; ({ const Value t167798[] = {Value(0.5)}; invoke(t167797, NM(124), SITE(105052), t167798, uint32_t(1)); }); }))) {
(void)({ const Value t167799 = S44_71230; ({ const Value t167800[] = {TX(1388), Value((-20.0)), element(l_71232, 0.0)}; invoke(t167799, NM(1113), SITE(105053), t167800, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t167801 = element(l_71232, 0.0); ({ const Value t167802[] = {TX(498), Value(3.0), made(SHAPE(181), {TX(498)})}; invoke(t167801, NM(1131), SITE(105054), t167802, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167803 = S44_71230; ({ Arr* t167804 = array(1); spread(t167804, ({ const Value t167805 = l_71232; ({ const Value t167806[] = {Value(function(w11415, "", 1, {}, 2))}; invoke(t167805, NM(16), SITE(105055), t167806, uint32_t(1)); }); })); const Value t167804r = invoke(t167803, NM(292), SITE(105056), t167804->a, uint32_t(t167804->n)); keep(t167804); t167804r; }); })});
co_return undefined;
}
Value w11411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68476
static Sleeper g11430(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71281 = c[0]; 
Value a2_71282 = ({ const Value t168029 = S44_71281; ({ const Value t168030[] = {TX(1131)}; invoke(t168029, NM(1129), SITE(105216), t168030, uint32_t(1)); }); });
(void)({ const Value t168031 = TX(512); set(a2_71282, NM(84), t168031, SITE(105217)); t168031; });
(void)({ const Value t168034 = ({ const Value t168032 = S44_71281; ({ const Value t168033[] = {TX(513), TX(11928), TX(846), TX(11929)}; invoke(t168032, NM(1128), SITE(105218), t168033, uint32_t(4)); }); }); set(a2_71282, NM(512), t168034, SITE(105219)); t168034; });
(void)({ const Value t168035 = TX(1375); set(a2_71282, NM(723), t168035, SITE(105220)); t168035; });
(void)(co_await Each{({ const Value t168036 = a2_71282; ({ const Value t168037[] = {get(S44_71281, NM(7), SITE(105221)), get(S44_71281, NM(493), SITE(105222))}; invoke(t168036, NM(1127), SITE(105223), t168037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168038 = a2_71282; ({ const Value t168039[] = {({ const Value t168040 = S44_71281; ({ const Value t168041[] = {TX(499), TX(1375)}; invoke(t168040, NM(1128), SITE(105224), t168041, uint32_t(2)); }); }), ({ const Value t168042 = S44_71281; ({ const Value t168043[] = {Value(6.0), Value(14.0)}; invoke(t168042, NM(126), SITE(105225), t168043, uint32_t(2)); }); })}; invoke(t168038, NM(1131), SITE(105226), t168039, uint32_t(2)); }); })});
if (truthy(({ const bool t168046 = less(get(get(S44_71281, NM(219), SITE(105227)), NM(578), SITE(105228)), Value(9.0), 1); !t168046 ? Value(t168046) : ({ const Value t168044 = S44_71281; ({ const Value t168045[] = {Value(0.5)}; invoke(t168044, NM(124), SITE(105229), t168045, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t168047 = a2_71282; ({ const Value t168048[] = {TX(1383), Value(3.0)}; invoke(t168047, NM(1131), SITE(105230), t168048, uint32_t(2)); }); })});
(void)({ const Value t168049 = ({ 0.0; undefined; }); set(a2_71282, NM(84), t168049, SITE(105231)); t168049; });
(void)({ const Value t168050 = S44_71281; ({ const Value t168051[] = {TX(1440), Value((-20.0)), a2_71282}; invoke(t168050, NM(1113), SITE(105232), t168051, uint32_t(3)); }); });
(void)({ const double t168052 = 0.0; set(a2_71282, NM(723), Value(t168052), SITE(105233)); t168052; });
(void)(co_await Each{({ const Value t168053 = a2_71282; ({ const Value t168054[] = {TX(1382), Value(1.5)}; invoke(t168053, NM(1131), SITE(105234), t168054, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168055 = a2_71282; ({ const Value t168056[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t168055, NM(143), SITE(105235), t168056, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t168057 = a2_71282; invoke(t168057, NM(143), SITE(105236), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68642
static Sleeper g11445(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71323 = c[0]; 
Value a2_71324 = ({ const Value t168355 = S44_71323; ({ const Value t168356[] = {TX(1131)}; invoke(t168355, NM(1129), SITE(105451), t168356, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168357 = a2_71324; ({ const Value t168358[] = {get(S44_71323, NM(7), SITE(105452)), get(S44_71323, NM(493), SITE(105453))}; invoke(t168357, NM(1127), SITE(105454), t168358, uint32_t(2)); }); })});
(void)({ const Value t168359 = S44_71323; ({ const Value t168360[] = {TX(1405), Value((-22.0)), a2_71324}; invoke(t168359, NM(1113), SITE(105455), t168360, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168361 = a2_71324; ({ const Value t168362[] = {TX(1382), Value(1.4)}; invoke(t168361, NM(1131), SITE(105456), t168362, uint32_t(2)); }); })});
{ double i_71325 = 0.0;
for (; (i_71325 < 4.0); (i_71325 = (i_71325 + 1.0))) {
{
(void)(co_await Each{({ const Value t168364 = a2_71324; ({ const Value t168365[] = {({ Value t168368 = get(S44_71323, NM(7), SITE(105457)); add(t168368, ({ const Value t168366 = S44_71323; ({ const Value t168367[] = {Value((-1.2)), Value(1.2)}; invoke(t168366, NM(126), SITE(105458), t168367, uint32_t(2)); }); })); }), get(S44_71323, NM(493), SITE(105459)), made(SHAPE(270), {Value(0.6)})}; invoke(t168364, NM(1127), SITE(105460), t168365, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168369 = a2_71324; ({ const Value t168370[] = {TX(1234), ({ const Value t168371 = S44_71323; ({ const Value t168372[] = {Value(1.0), Value(2.4)}; invoke(t168371, NM(126), SITE(105461), t168372, uint32_t(2)); }); })}; invoke(t168369, NM(1131), SITE(105462), t168370, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t168373 = S44_71323; ({ const Value t168374[] = {Value(0.4)}; invoke(t168373, NM(124), SITE(105463), t168374, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168375 = a2_71324; ({ const Value t168376[] = {TX(1568), Value(3.0)}; invoke(t168375, NM(1131), SITE(105464), t168376, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t168377 = a2_71324; ({ const Value t168378[] = {(truthy(({ const Value t168379 = S44_71323; ({ const Value t168380[] = {Value(0.6)}; invoke(t168379, NM(124), SITE(105465), t168380, uint32_t(1)); }); })) ? TX(1261) : TX(1237)), Value(2.0)}; invoke(t168377, NM(1131), SITE(105466), t168378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168381 = a2_71324; invoke(t168381, NM(143), SITE(105467), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tint2 72117
Value w11731(const Call& c) { (void)c;     Value q2_72639 = c[0]; Value f3_72640 = c[1]; Value t171746 = c[2]; if (t171746.undef()) t171746 = Value(object()); Value o_72641 = t171746; 
Value n3_72642 = ({ const Value t171747 = get(o_72641, NM(239), SITE(108091)); !t171747.none() ? t171747 : Value(1.0); }); Value C7_72644 = ({ const Value t171748 = get(o_72641, NM(178), SITE(108092)); truthy(t171748) ? t171748 : get(q2_72639, NM(178), SITE(108093)); });
return made(SHAPE(1813), {f11732(get(C7_72644, NM(116), SITE(108094)), MISSING, f3_72640, n3_72642), f11732(get(C7_72644, NM(116), SITE(108095)), 0.74, f3_72640, n3_72642), f11732(get(C7_72644, NM(550), SITE(108096)), MISSING, f3_72640, n3_72642), f11732(get(C7_72644, NM(117), SITE(108097)), MISSING, f3_72640, n3_72642), f11732(get(C7_72644, NM(117), SITE(108098)), 0.74, f3_72640, n3_72642), f11732(get(C7_72644, NM(140), SITE(108099)), MISSING, f3_72640, n3_72642), f11732(({ const Value t171749 = get(q2_72639, NM(294), SITE(108100)); truthy(t171749) ? t171749 : get(C7_72644, NM(117), SITE(108101)); }), MISSING, f3_72640, n3_72642), f11732(({ const Value t171750 = get(q2_72639, NM(294), SITE(108102)); truthy(t171750) ? t171750 : get(C7_72644, NM(117), SITE(108103)); }), 0.74, f3_72640, n3_72642), get(o_72641, NM(49), SITE(108104))});
}
// creeper 72586
Value w11794(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_2420;
}
// jacket 72602
Value w11810(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_2449;
}
// follow 74933
Value w11961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_73713 = ({ const Value t173793 = global(NM(50), SITE(109423)); ({ const Value t173794[] = {get(({ const Value t173796 = ({ Value t173795 = G.COURSE_2352; element(t173795, get(self, NM(219), SITE(109424))); }); truthy(t173796) ? t173796 : get(G.COURSE_2352, NM(3189), SITE(109425)); }), NM(1332), SITE(109426))}; invoke(t173793, NM(71), SITE(109427), t173794, uint32_t(1)); }); }); Value n3_73715 = get(self, NM(219), SITE(109428));
if ((equal(n3_73715, TX(3545)) || equal(n3_73715, TX(12027)))) {
{
(void)f11962(TX(12029), 6.0, l_73713);
(void)f11962(TX(12030), 5.0, l_73713);
(void)f11962(TX(3549), 5.0, l_73713);
}
}
if (equal(n3_73715, TX(3549))) {
(void)f11962(TX(12031), 6.0, l_73713);
}
if (((equal(n3_73715, TX(12027)) || equal(n3_73715, TX(3546))) || equal(n3_73715, TX(12039)))) {
(void)f11962(TX(12031), 1.2, l_73713);
}
if (equal(n3_73715, TX(12031))) {
{
(void)f11962(TX(12032), 2.0, l_73713);
(void)f11962(TX(12033), 0.8, l_73713);
}
}
if (equal(n3_73715, TX(12038))) {
{
(void)f11962(TX(12034), 0.8, l_73713);
(void)f11962(TX(12035), 2.0, l_73713);
}
}
if (equal(n3_73715, TX(3548))) {
(void)f11962(TX(12036), 4.0, l_73713);
}
Value f3_73716 = ({ const Value t173799 = ({ const Value t173797 = l_73713; ({ const Value t173798[] = {Value(function(w11963, "", 1, {self}, 2))}; invoke(t173797, NM(16), SITE(109429), t173798, uint32_t(1)); }); }); ({ const Value t173800[] = {Value(function(w11964, "", 1, {}, 2))}; invoke(t173799, NM(70), SITE(109430), t173800, uint32_t(1)); }); });
return ({ const Value t173801 = self; ({ const Value t173802[] = {(truthy(lengthOf(f3_73716, SITE(109431))) ? f3_73716 : listed({listed({TX(12027), Value(1.0)})}))}; invoke(t173801, NM(1128), SITE(109432), t173802, uint32_t(1)); }); });
}
// dot4 77375
Value f12150(Value x_75165, Value y_75166, double r4_75167, Value c2_75127) { Globals& G = *now_; 
(void)({ const Value t177595 = c2_75127; ({ const Value t177596[] = {add(x_75165, Value(r4_75167)), y_75166}; invoke(t177595, NM(326), SITE(112616), t177596, uint32_t(2)); }); });
(void)({ const Value t177597 = c2_75127; ({ const Value t177598[] = {x_75165, y_75166, Value(r4_75167), Value(0.0), Value(G.TAU28_2389)}; invoke(t177597, NM(275), SITE(112617), t177598, uint32_t(5)); }); });
return undefined;
}
// hex4 78352
Value w12264(const Call& c) { (void)c;     Value r4_75669 = c[0]; Value t178788 = c[1]; if (t178788.undef()) t178788 = Value(6.0); Value n3_75670 = t178788; 
return ({ const Value t178789 = global(NM(122), SITE(113327)); ({ const Value t178790[] = {made(SHAPE(6), {n3_75670}), Value(function(w12265, "", 2, {n3_75670, r4_75669}, 2))}; invoke(t178789, NM(123), SITE(113328), t178790, uint32_t(2)); }); });
}
// function 78591
Value w12298(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75771 = c[0]; 
(void)({ const Value t178986 = p3_75771; ({ const Value t178987[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4534), Value(0.03)}; invoke(t178986, NM(117), SITE(113446), t178987, uint32_t(3)); }); });
(void)({ const Value t178988 = p3_75771; ({ const Value t178989[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1922), G.INK5_2470, Value(0.008)}; invoke(t178988, NM(124), SITE(113447), t178989, uint32_t(4)); }); });
(void)({ const Value t178990 = p3_75771; ({ const Value t178991[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(12293), Value(0.0)}; invoke(t178990, NM(124), SITE(113448), t178991, uint32_t(3)); }); });
return undefined;
}
// bell3 86857
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77061 = c[0]; Value a2_77062 = c[1]; Value b_77063 = c[2]; Value h4_77064 = c[3]; Value w_77065 = c[4]; Value s2_77066 = c[5]; Value t181465 = c[6]; if (t181465.undef()) t181465 = Value(0.0); Value kind3_77067 = t181465; Value t181466 = c[7]; if (t181466.undef()) t181466 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_77068 = t181466; 
(void)({ const Value t181467 = P15_77061; ({ const Value t181468[] = {a2_77062, b_77063, w_77065, h4_77064, q2_77068}; invoke(t181467, NM(476), SITE(114966), t181468, uint32_t(5)); }); });
(void)({ const Value t181469 = P15_77061; ({ const Value t181470[] = {listed({listed({listed({a2_77062, add(b_77063, Value((num(h4_77064) * 0.4)))}), listed({add(a2_77062, w_77065), add(b_77063, Value((num(h4_77064) * 0.4)))})}), listed({listed({a2_77062, add(b_77063, Value((num(h4_77064) * 0.7)))}), listed({add(a2_77062, w_77065), add(b_77063, Value((num(h4_77064) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t181469, NM(210), SITE(114967), t181470, uint32_t(3)); }); });
(void)({ const Value t181471 = P15_77061; ({ const Value t181472[] = {add(a2_77062, Value((num(w_77065) * 0.28))), add(b_77063, Value((num(h4_77064) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77065) * 0.44)), Value((num(h4_77064) * 0.13)), s2_77066, made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t181471, NM(569), SITE(114968), t181472, uint32_t(10)); }); });
(void)({ const Value t181473 = P15_77061; ({ const Value t181474[] = {add(a2_77062, Value((num(w_77065) * 0.36))), add(b_77063, Value((num(h4_77064) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77065) * 0.28)), Value((num(h4_77064) * 0.09)), add(s2_77066, Value(1.0)), made(SHAPE(510), {Value(1.0), Value(0.0)})}; invoke(t181473, NM(569), SITE(114969), t181474, uint32_t(10)); }); });
if (equal(kind3_77067, Value(0.0))) {
(void)({ const Value t181475 = P15_77061; ({ const Value t181476[] = {listed({listed({Value((num(a2_77062) - 0.5)), add(b_77063, h4_77064)}), listed({add(a2_77062, Value((num(w_77065) / 2.0))), ({ Value t181477 = add(b_77063, h4_77064); add(t181477, Value((num(w_77065) * 0.55))); })}), listed({add(add(a2_77062, w_77065), Value(0.5)), add(b_77063, h4_77064)})}), ({ const Value t181478 = P15_77061; ({ const Value t181479[] = {G.TERRA_2695}; invoke(t181478, NM(565), SITE(114970), t181479, uint32_t(1)); }); })}; invoke(t181475, NM(562), SITE(114971), t181476, uint32_t(2)); }); });
} else {
if (equal(kind3_77067, Value(1.0))) {
{
(void)({ const Value t181480 = P15_77061; ({ const Value t181481[] = {add(a2_77062, Value((num(w_77065) * 0.12))), add(b_77063, h4_77064), Value((num(w_77065) * 0.76)), Value((num(w_77065) * 0.5)), q2_77068}; invoke(t181480, NM(476), SITE(114972), t181481, uint32_t(5)); }); });
(void)({ const Value t181482 = P15_77061; ({ const Value t181483[] = {listed({listed({a2_77062, ({ Value t181484 = add(b_77063, h4_77064); add(t181484, Value((num(w_77065) * 0.5))); })}), listed({add(a2_77062, Value((num(w_77065) * 0.1))), ({ Value t181485 = add(b_77063, h4_77064); add(t181485, Value((num(w_77065) * 0.95))); })}), listed({add(a2_77062, Value((num(w_77065) / 2.0))), ({ Value t181486 = add(b_77063, h4_77064); add(t181486, Value((num(w_77065) * 1.3))); })}), listed({add(a2_77062, Value((num(w_77065) * 0.9))), ({ Value t181487 = add(b_77063, h4_77064); add(t181487, Value((num(w_77065) * 0.95))); })}), listed({add(a2_77062, w_77065), ({ Value t181488 = add(b_77063, h4_77064); add(t181488, Value((num(w_77065) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t181482, NM(562), SITE(114973), t181483, uint32_t(2)); }); });
}
} else {
(void)({ const Value t181489 = P15_77061; ({ const Value t181490[] = {listed({listed({Value((num(a2_77062) - 0.3)), add(b_77063, h4_77064)}), listed({add(a2_77062, Value((num(w_77065) / 2.0))), ({ Value t181491 = add(b_77063, h4_77064); add(t181491, Value((num(h4_77064) * 0.55))); })}), listed({add(add(a2_77062, w_77065), Value(0.3)), add(b_77063, h4_77064)})}), ({ const Value t181492 = P15_77061; ({ const Value t181493[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t181492, NM(565), SITE(114974), t181493, uint32_t(1)); }); })}; invoke(t181489, NM(562), SITE(114975), t181490, uint32_t(2)); }); });
}
}
return undefined;
}
// function 87235
Value w12559(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_77299 = c.fn->held_()[0]; const Value l_77300 = c.fn->held_()[1]; const Value d_77298 = c.fn->held_()[2]; const Value i_77283 = c.fn->held_()[3];  const Value t182263 = listOf(c[0]); Value a2_77306 = element(t182263, 0.0); Value b_77307 = element(t182263, 1.0); Value e_77308 = c[1]; 
const Value t182265 = listOf(element(at19_77299, ({ double t182264 = (num(lengthOf(at19_77299, SITE(115422))) - 1.0); Jmin(t182264, num(add(e_77308, Value(1.0)))); }))); Value a22_77309 = element(t182265, 0.0); Value b2_77310 = element(t182265, 1.0);
{ double q2_77311 = 0.0;
for (; (q2_77311 < 4.0); (q2_77311 = (q2_77311 + 1.0))) {
{
double u_77312 = (q2_77311 / 4.0);
(void)({ const Value t182267 = l_77300; ({ const Value t182268[] = {listed({Value((num(d_77298) * num(({ Value t182272 = ({ const Value t182269[] = {a2_77306, a22_77309, Value(u_77312)}; call(G.mix3_265, undefined, t182269, uint32_t(3)); }); add(t182272, Value((9.0 * (num(({ const Value t182270[] = {get(i_77283, NM(492), SITE(115423)), Value(({ double t182271 = (num(e_77308) * 4.0); (t182271 + q2_77311); })), d_77298}; call(G.hash_268, undefined, t182270, uint32_t(3)); })) - 0.5)))); })))), ({ Value t182276 = ({ const Value t182273[] = {b_77307, b2_77310, Value(u_77312)}; call(G.mix3_265, undefined, t182273, uint32_t(3)); }); add(t182276, Value((less(b_77307, Value(0.0), 1) ? (26.0 * (num(({ const Value t182274[] = {get(i_77283, NM(492), SITE(115424)), Value(({ double t182275 = (num(e_77308) * 4.0); (t182275 + q2_77311); })), add(d_77298, Value(7.0))}; call(G.hash_268, undefined, t182274, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t182267, NM(2), SITE(115425), t182268, uint32_t(1)); }); });
}
} }
return undefined;
}
// r 87620
Value w12586(const Call& c) { (void)c;   const Value T6_77537 = c.fn->held_()[0]; const Value e_77538 = c.fn->held_()[1];  Value n3_77539 = c[0]; 
return (equal(n3_77539, Value(3.0)) ? ({ Value t182901 = ({ const Value t182899 = T6_77537; ({ const Value t182900[] = {Value(3.0)}; invoke(t182899, NM(61), SITE(115831), t182900, uint32_t(1)); }); }); add(t182901, Value((num(e_77538) * 0.5))); }) : ({ const Value t182902 = T6_77537; ({ const Value t182903[] = {n3_77539}; invoke(t182902, NM(61), SITE(115832), t182903, uint32_t(1)); }); }));
}
// swisslake 88029
Value w12642(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77772 = c[0]; Value X_77773 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t183534[] = {sd_77772, Value(1422.0), Value((num(X_77773) / 3000.0))}; call(G.noise_269, undefined, t183534, uint32_t(3)); })))));
}
// snow 89187
Value w12782(const Call& c) { (void)c;     Value d_78385 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_78385) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// city 90432
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78814 = c[0]; Value i_78815 = c[1]; Value T6_78816 = c[2]; 
const Value t185646 = K2_78814; needObject(t185646); Value c2_78817 = get(t185646, NM(186), SITE(117465)); Value css12_78818 = get(t185646, NM(555), SITE(117466)); Value mixc18_78819 = get(t185646, NM(556), SITE(117467)); Value L5_78820 = get(t185646, NM(207), SITE(117468)); Value time_78821 = get(t185646, NM(502), SITE(117469)); const Value t185647 = T6_78816; needObject(t185647); Value r4_78822 = get(t185647, NM(61), SITE(117470)); double m3_78823 = Jmax((num(get(T6_78816, NM(302), SITE(117471))) * 1.1), 0.085); double y_78824 = (({ Value t185648 = get(T6_78816, NM(8), SITE(117472)); Jmin(num(t185648), num(add(get(K2_78814, NM(856), SITE(117473)), Value(1.0)))); }) + 1.0); Value P15_78825 = ({ const Value t185649[] = {K2_78814, get(T6_78816, NM(477), SITE(117474)), Value(y_78824), Value(m3_78823), get(T6_78816, NM(49), SITE(117475))}; call(G.pen4_2825, undefined, t185649, uint32_t(5)); }); Value n3_78826 = get(L5_78820, NM(607), SITE(117476)); Value hz_78827 = get(T6_78816, NM(641), SITE(117477));
if (less(n3_78826, Value(0.05), 1)) {
{
double R6_78830 = (1500.0 * m3_78823); Value g_78831 = ({ const Value t185650 = c2_78817; ({ const Value t185651[] = {get(T6_78816, NM(477), SITE(117478)), Value(y_78824), Value(0.0), get(T6_78816, NM(477), SITE(117479)), Value(y_78824), Value(R6_78830)}; invoke(t185650, NM(44), SITE(117480), t185651, uint32_t(6)); }); });
(void)({ const Value t185652 = g_78831; ({ const Value t185653[] = {Value(0.0), ({ const Value t185654[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_78826)))}; call(css12_78818, undefined, t185654, uint32_t(2)); })}; invoke(t185652, NM(45), SITE(117481), t185653, uint32_t(2)); }); });
(void)({ const Value t185655 = g_78831; ({ const Value t185656[] = {Value(0.35), ({ const Value t185657[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_78826)))}; call(css12_78818, undefined, t185657, uint32_t(2)); })}; invoke(t185655, NM(45), SITE(117482), t185656, uint32_t(2)); }); });
(void)({ const Value t185658 = g_78831; ({ const Value t185659[] = {Value(1.0), ({ const Value t185660[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_78818, undefined, t185660, uint32_t(2)); })}; invoke(t185658, NM(45), SITE(117483), t185659, uint32_t(2)); }); });
(void)({ const Value t185661 = c2_78817; invoke(t185661, NM(35), SITE(117484), nullptr, uint32_t(0)); });
(void)({ const Value t185662 = c2_78817; ({ const Value t185663[] = {Value(0.0), Value(y_78824)}; invoke(t185662, NM(187), SITE(117485), t185663, uint32_t(2)); }); });
(void)({ const Value t185664 = c2_78817; ({ const Value t185665[] = {Value(1.0), Value(0.55)}; invoke(t185664, NM(188), SITE(117486), t185665, uint32_t(2)); }); });
(void)({ const Value t185666 = c2_78817; ({ const Value t185667[] = {Value(0.0), Value((-y_78824))}; invoke(t185666, NM(187), SITE(117487), t185667, uint32_t(2)); }); });
(void)({ const Value t185668 = g_78831; set(c2_78817, NM(27), t185668, SITE(117488)); t185668; });
(void)({ const Value t185669 = c2_78817; ({ const Value t185670[] = {Value((num(get(T6_78816, NM(477), SITE(117489))) - R6_78830)), Value((y_78824 - R6_78830)), Value((2.0 * R6_78830)), Value(R6_78830)}; invoke(t185669, NM(46), SITE(117490), t185670, uint32_t(4)); }); });
(void)({ const Value t185671 = c2_78817; invoke(t185671, NM(40), SITE(117491), nullptr, uint32_t(0)); });
}
}
Value body3_78828 = ({ const Value t185672[] = {({ const Value t185673[] = {({ const Value t185674[] = {({ const Value t185675 = K2_78814; ({ const Value t185676[] = {get(i_78815, NM(493), SITE(117492))}; invoke(t185675, NM(372), SITE(117493), t185676, uint32_t(1)); }); }), get(L5_78820, NM(579), SITE(117494)), Value(0.3)}; call(mixc18_78819, undefined, t185674, uint32_t(3)); }), (less(get(L5_78820, NM(576), SITE(117496)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L5_78820, NM(104), SITE(117495))), Value(0.35)}; call(mixc18_78819, undefined, t185673, uint32_t(3)); })}; call(css12_78818, undefined, t185672, uint32_t(1)); });
(void)({ const double t185677 = 0.7; set(c2_78817, NM(290), Value(t185677), SITE(117497)); t185677; });
Value win3_78829 = Value(array());
{ double j_78832 = 0.0;
for (; (j_78832 < 22.0); (j_78832 = (j_78832 + 1.0))) {
{
double a2_78833 = ({ double t185680 = ((j_78832 - 11.0) * 46.0); (t185680 + (26.0 * num(({ const Value t185679[] = {Value(1.0), Value(j_78832)}; call(r4_78822, undefined, t185679, uint32_t(2)); })))); }); double mid6_78834 = (1.0 - (std::fabs((j_78832 - 11.0)) / 11.0)); double h4_78835 = ({ double t185683 = (26.0 + (40.0 * num(({ const Value t185681[] = {Value(2.0), Value(j_78832)}; call(r4_78822, undefined, t185681, uint32_t(2)); })))); (t185683 + ((110.0 * mid6_78834) * num(({ const Value t185682[] = {Value(3.0), Value(j_78832)}; call(r4_78822, undefined, t185682, uint32_t(2)); })))); }); double w_78836 = (30.0 + (34.0 * num(({ const Value t185684[] = {Value(4.0), Value(j_78832)}; call(r4_78822, undefined, t185684, uint32_t(2)); }))));
(void)({ const Value t185685 = P15_78825; ({ const Value t185686[] = {Value(a2_78833), Value((-6.0)), Value(w_78836), Value((h4_78835 + 6.0)), body3_78828, Value(false)}; invoke(t185685, NM(476), SITE(117498), t185686, uint32_t(6)); }); });
double k_78837 = Jmax(2.0, double(i32((h4_78835 / 16.0)) | i32(0.0)));
{ double e_78838 = 0.0;
for (; (e_78838 < k_78837); (e_78838 = (e_78838 + 1.0))) {
{ double q2_78839 = 0.0;
for (; (q2_78839 < 3.0); (q2_78839 = (q2_78839 + 1.0))) {
if (less(({ const Value t185689[] = {Value(({ double t185690 = (30.0 + (e_78838 * 3.0)); (t185690 + q2_78839); })), Value(j_78832)}; call(r4_78822, undefined, t185689, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t185691 = win3_78829; ({ const Value t185692[] = {listed({Value((a2_78833 + ((w_78836 * (q2_78839 + 0.5)) / 3.0))), Value(((h4_78835 * (e_78838 + 0.7)) / k_78837)), ({ const Value t185693[] = {Value(5.0), Value(j_78832)}; call(r4_78822, undefined, t185693, uint32_t(2)); })})}; invoke(t185691, NM(2), SITE(117499), t185692, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_78826, Value(0.2), 1) && less(({ const Value t185694[] = {Value(6.0), Value(j_78832)}; call(r4_78822, undefined, t185694, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t185699 = ({ const Value t185695[] = {({ Value t185698 = G.NEON2_2822; element(t185698, ({ Value t185697 = G.COLS2_2857; element(t185697, double(i32((num(({ const Value t185696[] = {Value(7.0), Value(j_78832)}; call(r4_78822, undefined, t185696, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_78826)))}; call(css12_78818, undefined, t185695, uint32_t(2)); }); set(c2_78817, NM(27), t185699, SITE(117500)); t185699; });
(void)({ const Value t185700 = c2_78817; ({ const Value t185701[] = {({ const Value t185702 = P15_78825; ({ const Value t185703[] = {Value(a2_78833)}; invoke(t185702, NM(477), SITE(117501), t185703, uint32_t(1)); }); }), Value((num(({ const Value t185704 = P15_78825; ({ const Value t185705[] = {Value(h4_78835)}; invoke(t185704, NM(560), SITE(117502), t185705, uint32_t(1)); }); })) - 0.6)), Value((w_78836 * m3_78823)), Value(1.3)}; invoke(t185700, NM(46), SITE(117503), t185701, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t185706 = P15_78825; ({ const Value t185707[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_78828, Value(false)}; invoke(t185706, NM(562), SITE(117504), t185707, uint32_t(3)); }); });
(void)({ const Value t185708 = P15_78825; ({ const Value t185709[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t185708, NM(210), SITE(117505), t185709, uint32_t(1)); }); });
(void)({ const Value t185710 = T6_78816; ({ const Value t185711[] = {Value(94.0), Value(302.0)}; invoke(t185710, NM(24), SITE(117506), t185711, uint32_t(2)); }); });
if (less(n3_78826, Value(0.1), 1)) {
{
(void)({ const Value t185713 = ({ const Value t185712[] = {G.WARM12_2819, Value((0.8 * num(n3_78826)))}; call(css12_78818, undefined, t185712, uint32_t(2)); }); set(c2_78817, NM(27), t185713, SITE(117507)); t185713; });
for (Walk t185714(win3_78829); t185714.next();) { const Value t185715 = listOf(t185714.now()); Value a2_78840 = element(t185715, 0.0); Value b_78841 = element(t185715, 1.0); Value q2_78842 = element(t185715, 2.0);
(void)({ const Value t185716 = c2_78817; ({ const Value t185717[] = {({ const Value t185718 = P15_78825; ({ const Value t185719[] = {a2_78840}; invoke(t185718, NM(477), SITE(117508), t185719, uint32_t(1)); }); }), ({ const Value t185720 = P15_78825; ({ const Value t185721[] = {b_78841}; invoke(t185720, NM(560), SITE(117509), t185721, uint32_t(1)); }); }), Value((less(q2_78842, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t185716, NM(46), SITE(117510), t185717, uint32_t(4)); }); });
}
(void)({ const Value t185723 = ({ const Value t185722[] = {G.WHITE11_2818, Value((0.9 * num(n3_78826)))}; call(css12_78818, undefined, t185722, uint32_t(2)); }); set(c2_78817, NM(27), t185723, SITE(117511)); t185723; });
(void)({ const Value t185724 = c2_78817; ({ const Value t185725[] = {({ const Value t185726 = P15_78825; ({ const Value t185727[] = {Value(84.0)}; invoke(t185726, NM(477), SITE(117512), t185727, uint32_t(1)); }); }), ({ const Value t185728 = P15_78825; ({ const Value t185729[] = {Value(246.0)}; invoke(t185728, NM(560), SITE(117513), t185729, uint32_t(1)); }); }), Value((20.0 * m3_78823)), Value(1.4)}; invoke(t185724, NM(46), SITE(117514), t185725, uint32_t(4)); }); });
}
}
(void)({ const Value t185730 = c2_78817; invoke(t185730, NM(119), SITE(117515), nullptr, uint32_t(0)); });
(void)({ const Value t185731 = c2_78817; ({ const Value t185732[] = {({ const Value t185733 = P15_78825; ({ const Value t185734[] = {Value((-330.0))}; invoke(t185733, NM(477), SITE(117516), t185734, uint32_t(1)); }); }), ({ const Value t185735 = P15_78825; ({ const Value t185736[] = {Value(70.0)}; invoke(t185735, NM(560), SITE(117517), t185736, uint32_t(1)); }); }), Value((66.0 * m3_78823)), Value(0.0), Value(G.TAU36_2817)}; invoke(t185731, NM(275), SITE(117518), t185732, uint32_t(5)); }); });
(void)({ const Value t185740 = (less(n3_78826, Value(0.2), 1) ? ({ const Value t185737[] = {({ Value t185739 = G.NEON2_2822; element(t185739, ({ Value t185738 = G.COLS2_2857; element(t185738, Jmod(std::floor((num(time_78821) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_78826)))}; call(css12_78818, undefined, t185737, uint32_t(2)); }) : get(T6_78816, NM(49), SITE(117519))); set(c2_78817, NM(289), t185740, SITE(117520)); t185740; });
(void)({ const double t185741 = 1.0; set(c2_78817, NM(290), Value(t185741), SITE(117521)); t185741; });
(void)({ const Value t185742 = c2_78817; invoke(t185742, NM(291), SITE(117522), nullptr, uint32_t(0)); });
{ double e_78843 = 0.0;
for (; (e_78843 < 6.0); (e_78843 = (e_78843 + 1.0))) {
{
double t_78844 = ({ double t185745 = (num(time_78821) * 0.02); (t185745 + (({ double t185744 = e_78843; (t185744 * G.TAU36_2817); }) / 12.0)); });
(void)({ const Value t185746 = c2_78817; ({ const Value t185747[] = {Value((num(({ const Value t185748 = P15_78825; ({ const Value t185749[] = {Value((-330.0))}; invoke(t185748, NM(477), SITE(117523), t185749, uint32_t(1)); }); })) - ((std::cos(t_78844) * 66.0) * m3_78823))), Value((num(({ const Value t185750 = P15_78825; ({ const Value t185751[] = {Value(70.0)}; invoke(t185750, NM(560), SITE(117524), t185751, uint32_t(1)); }); })) - ((std::sin(t_78844) * 66.0) * m3_78823)))}; invoke(t185746, NM(326), SITE(117525), t185747, uint32_t(2)); }); });
(void)({ const Value t185752 = c2_78817; ({ const Value t185753[] = {add(({ const Value t185754 = P15_78825; ({ const Value t185755[] = {Value((-330.0))}; invoke(t185754, NM(477), SITE(117526), t185755, uint32_t(1)); }); }), Value(((std::cos(t_78844) * 66.0) * m3_78823))), add(({ const Value t185756 = P15_78825; ({ const Value t185757[] = {Value(70.0)}; invoke(t185756, NM(560), SITE(117527), t185757, uint32_t(1)); }); }), Value(((std::sin(t_78844) * 66.0) * m3_78823)))}; invoke(t185752, NM(276), SITE(117528), t185753, uint32_t(2)); }); });
}
} }
(void)({ const Value t185758 = c2_78817; invoke(t185758, NM(35), SITE(117529), nullptr, uint32_t(0)); });
(void)({ const double t185759 = 0.4; set(c2_78817, NM(30), Value(t185759), SITE(117530)); t185759; });
(void)({ const Value t185760 = c2_78817; invoke(t185760, NM(291), SITE(117531), nullptr, uint32_t(0)); });
(void)({ const Value t185761 = c2_78817; invoke(t185761, NM(40), SITE(117532), nullptr, uint32_t(0)); });
(void)({ const Value t185762 = P15_78825; ({ const Value t185763[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t185762, NM(210), SITE(117533), t185763, uint32_t(1)); }); });
if (less(n3_78826, Value(0.4), 1)) {
for (Walk t185764(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t185764.next();) { const Value t185765 = listOf(t185764.now()); Value a2_78845 = element(t185765, 0.0); Value sp_78846 = element(t185765, 1.0);
{
double t_78847 = (std::sin((num(time_78821) * num(sp_78846))) * 0.5); double L1_78848 = (900.0 * m3_78823); Value x_78849 = ({ const Value t185766 = P15_78825; ({ const Value t185767[] = {a2_78845}; invoke(t185766, NM(477), SITE(117534), t185767, uint32_t(1)); }); }); Value y02_78850 = ({ const Value t185768 = P15_78825; ({ const Value t185769[] = {Value(60.0)}; invoke(t185768, NM(560), SITE(117535), t185769, uint32_t(1)); }); }); Value g_78851 = ({ const Value t185770 = c2_78817; ({ const Value t185771[] = {x_78849, y02_78850, add(x_78849, Value((std::sin(t_78847) * L1_78848))), Value((num(y02_78850) - (std::cos(t_78847) * L1_78848)))}; invoke(t185770, NM(301), SITE(117536), t185771, uint32_t(4)); }); });
(void)({ const Value t185772 = g_78851; ({ const Value t185773[] = {Value(0.0), ({ const Value t185774[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_78826)))}; call(css12_78818, undefined, t185774, uint32_t(2)); })}; invoke(t185772, NM(45), SITE(117537), t185773, uint32_t(2)); }); });
(void)({ const Value t185775 = g_78851; ({ const Value t185776[] = {Value(1.0), ({ const Value t185777[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_78818, undefined, t185777, uint32_t(2)); })}; invoke(t185775, NM(45), SITE(117538), t185776, uint32_t(2)); }); });
(void)({ const Value t185778 = g_78851; set(c2_78817, NM(27), t185778, SITE(117539)); t185778; });
(void)({ const Value t185779 = c2_78817; invoke(t185779, NM(119), SITE(117540), nullptr, uint32_t(0)); });
(void)({ const Value t185780 = c2_78817; ({ const Value t185781[] = {x_78849, y02_78850}; invoke(t185780, NM(326), SITE(117541), t185781, uint32_t(2)); }); });
(void)({ const Value t185782 = c2_78817; ({ const Value t185783[] = {add(x_78849, Value((std::sin((t_78847 - 0.03)) * L1_78848))), Value((num(y02_78850) - (std::cos((t_78847 - 0.03)) * L1_78848)))}; invoke(t185782, NM(276), SITE(117542), t185783, uint32_t(2)); }); });
(void)({ const Value t185784 = c2_78817; ({ const Value t185785[] = {add(x_78849, Value((std::sin((t_78847 + 0.03)) * L1_78848))), Value((num(y02_78850) - (std::cos((t_78847 + 0.03)) * L1_78848)))}; invoke(t185784, NM(276), SITE(117543), t185785, uint32_t(2)); }); });
(void)({ const Value t185786 = c2_78817; invoke(t185786, NM(204), SITE(117544), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// sweptShop 91351
Value w12966(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79362 = c[0]; Value i_79363 = c[1]; Value B14_79364 = c[2]; Value T6_79365 = c[3]; 
Value P15_79366 = ({ const Value t187432[] = {K2_79362, ({ const Value t187433 = B14_79364; ({ const Value t187434[] = {Value(0.0)}; invoke(t187433, NM(477), SITE(118661), t187434, uint32_t(1)); }); }), ({ const Value t187435 = B14_79364; ({ const Value t187436[] = {Value(0.0)}; invoke(t187435, NM(560), SITE(118662), t187436, uint32_t(1)); }); }), get(B14_79364, NM(302), SITE(118663)), get(T6_79365, NM(190), SITE(118664))}; call(G.pen4_2825, undefined, t187432, uint32_t(5)); }); const Value t187437 = K2_79362; needObject(t187437); Value c2_79368 = get(t187437, NM(186), SITE(118665)); Value L5_79369 = get(t187437, NM(207), SITE(118666)); Value n3_79370 = ({ const Value t187438 = get(i_79363, NM(91), SITE(118667)); truthy(t187438) ? t187438 : TX(5280); });
(void)({ const double t187439 = 1.0; set(c2_79368, NM(290), Value(t187439), SITE(118668)); t187439; });
(void)({ const Value t187440 = P15_79366; ({ const Value t187441[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f12967(listed({Value(232.0), Value(224.0), Value(204.0)}), K2_79362, T6_79365)}; invoke(t187440, NM(476), SITE(118669), t187441, uint32_t(5)); }); });
(void)({ const Value t187442 = T6_79365; ({ const Value t187443[] = {B14_79364}; invoke(t187442, NM(673), SITE(118670), t187443, uint32_t(1)); }); });
(void)({ const Value t187444 = P15_79366; ({ const Value t187445[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f12967(listed({Value(239.0), Value(232.0), Value(216.0)}), K2_79362, T6_79365)}; invoke(t187444, NM(476), SITE(118671), t187445, uint32_t(5)); }); });
(void)({ const Value t187446 = P15_79366; ({ const Value t187447[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t187448 = K2_79362; ({ const Value t187449[] = {({ const Value t187450 = K2_79362; ({ const Value t187451[] = {({ const Value t187452 = T6_79365; ({ const Value t187453[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t187452, NM(876), SITE(118672), t187453, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L5_79369, NM(65), SITE(118673)))))}; invoke(t187450, NM(556), SITE(118674), t187451, uint32_t(3)); }); })}; invoke(t187448, NM(555), SITE(118675), t187449, uint32_t(1)); }); }), Value(false)}; invoke(t187446, NM(476), SITE(118676), t187447, uint32_t(6)); }); });
double size2_79371 = Jmin(0.74, (15.0 / num(lengthOf(n3_79370, SITE(118677)))));
if (less(get(L5_79369, NM(65), SITE(118678)), Value(0.25), 1)) {
(void)({ const Value t187454[] = {K2_79362, P15_79366, n3_79370, Value((-1.7)), Value(3.86), Value(size2_79371), get(G.NEON2_2822, NM(1107), SITE(118679)), ({ const Value t187455[] = {K2_79362, get(i_79363, NM(492), SITE(118680))}; call(G.flick2_2829, undefined, t187455, uint32_t(2)); })}; call(G.neonText_2828, undefined, t187454, uint32_t(8)); });
} else {
(void)({ const Value t187456 = P15_79366; ({ const Value t187457[] = {n3_79370, Value((-1.7)), Value(3.86), Value(size2_79371), f12967(listed({Value(128.0), Value(50.0), Value(36.0)}), K2_79362, T6_79365)}; invoke(t187456, NM(39), SITE(118681), t187457, uint32_t(5)); }); });
}
(void)({ const Value t187458 = P15_79366; ({ const Value t187459[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f12967(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79362, T6_79365)}; invoke(t187458, NM(476), SITE(118682), t187459, uint32_t(5)); }); });
(void)({ const Value t187460 = P15_79366; ({ const Value t187461[] = {TX(11889), Value(8.95), Value(0.6), Value(0.56), ({ const Value t187462 = K2_79362; ({ const Value t187463[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t187462, NM(555), SITE(118683), t187463, uint32_t(2)); }); })}; invoke(t187460, NM(39), SITE(118684), t187461, uint32_t(5)); }); });
(void)({ const Value t187464 = P15_79366; ({ const Value t187465[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f12967(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79362, T6_79365)}; invoke(t187464, NM(476), SITE(118685), t187465, uint32_t(5)); }); });
(void)({ const Value t187466 = P15_79366; ({ const Value t187467[] = {TX(12600), Value(10.35), Value(1.2), Value(0.38), ({ const Value t187468 = K2_79362; ({ const Value t187469[] = {G.WHITE11_2818, Value(0.9)}; invoke(t187468, NM(555), SITE(118686), t187469, uint32_t(2)); }); })}; invoke(t187466, NM(39), SITE(118687), t187467, uint32_t(5)); }); });
return undefined;
}
// highland 91479
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value X_79480 = c[0]; Value z_79481 = c[1]; Value base11_79482 = c[2]; Value k_79483 = c[3]; Value sd_79484 = c[4]; 
double off3_79485 = Jmax(0.0, (num(z_79481) - 36.0)); Value R6_79486 = ({ const Value t187685[] = {sd_79484, add(Value(1430.0), k_79483), Value((num(X_79480) / ((num(z_79481) * 0.9) + 320.0)))}; call(G.noise_269, undefined, t187685, uint32_t(3)); }); Value q2_79487 = ({ const Value t187686[] = {sd_79484, add(Value(1440.0), k_79483), Value((num(X_79480) / ((num(z_79481) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t187686, uint32_t(3)); });
if (less(z_79481, Value(1200.0), 0)) {
return Value(({ Value t187689 = ({ Value t187687 = add(base11_79482, Value((off3_79485 * (0.03 + (0.06 * num(R6_79486)))))); add(t187687, Value(((1.0 + (off3_79485 * 0.01)) * num(q2_79487)))); }); (num(t187689) - (2.0 * num(({ const Value t187688[] = {Value(off3_79485), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t187688, uint32_t(3)); })))); }));
}
return ({ Value t187690 = add(base11_79482, Value((less(z_79481, Value(2500.0), 0) ? (120.0 + (90.0 * num(R6_79486))) : (less(z_79481, Value(5000.0), 0) ? (270.0 + (170.0 * num(R6_79486))) : (420.0 + (330.0 * num(R6_79486))))))); add(t187690, Value((16.0 * num(q2_79487)))); });
}
// speedrun 93477
Value w13128(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79967 = c[0]; Value i_79968 = c[1]; Value T6_79969 = c[2]; 
Value P15_79970 = ({ const Value t188418[] = {K2_79967, T6_79969}; call(G.kit3_2978, undefined, t188418, uint32_t(2)); }); Value r4_79971 = get(T6_79969, NM(61), SITE(119205));
if (!truthy(({ const Value t188419[] = {K2_79967}; call(G.day6_2979, undefined, t188419, uint32_t(1)); }))) {
{
(void)({ const Value t188420 = P15_79970; ({ const Value t188421[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t188420, NM(476), SITE(119206), t188421, uint32_t(5)); }); });
(void)({ const Value t188422 = P15_79970; ({ const Value t188423[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_79968, NM(492), SITE(119207))}; invoke(t188422, NM(569), SITE(119208), t188423, uint32_t(9)); }); });
return undefined;
}
}
double w_79972 = 360.0; double u_79973 = Jmod(num(({ double t188425 = (num(get(K2_79967, NM(502), SITE(119209))) * 0.055); add(Value(t188425), ({ const Value t188424[] = {Value(1.0)}; call(r4_79971, undefined, t188424, uint32_t(1)); })); })), 1.0); double d_79974 = (less(({ const Value t188426[] = {Value(2.0)}; call(r4_79971, undefined, t188426, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_79975 = ((d_79974 * ((u_79973 * 2.0) - 1.0)) * w_79972); double al_79976 = ({ Value t188429 = ({ const Value t188427[] = {Value(u_79973), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t188427, uint32_t(3)); }); (num(t188429) * (1.0 - num(({ const Value t188428[] = {Value(u_79973), Value(0.94), Value(1.0)}; call(G.ease_267, undefined, t188428, uint32_t(3)); })))); });
(void)({ const Value t188430 = P15_79970; ({ const Value t188431[] = {listed({listed({listed({Value((-w_79972)), Value((-1.2))}), listed({Value(w_79972), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t188430, NM(210), SITE(119210), t188431, uint32_t(3)); }); });
{ double e_79977 = (-5.0);
for (; (e_79977 < 6.0); (e_79977 = (e_79977 + 1.0))) {
{
(void)({ const Value t188433 = P15_79970; ({ const Value t188434[] = {listed({listed({listed({Value((e_79977 * 60.0)), Value((-1.2))}), listed({Value((e_79977 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t188433, NM(210), SITE(119211), t188434, uint32_t(3)); }); });
(void)({ const Value t188435 = P15_79970; ({ const Value t188436[] = {Value((e_79977 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t188435, NM(476), SITE(119212), t188436, uint32_t(6)); }); });
}
} }
{ double e_79978 = 0.0;
for (; (e_79978 < 3.0); (e_79978 = (e_79978 + 1.0))) {
{
double a2_79979 = ((-26.0) + (e_79978 * 9.0));
(void)({ const Value t188438 = P15_79970; ({ const Value t188439[] = {listed({listed({Value(a2_79979), Value(0.0)}), listed({Value(a2_79979), Value(2.4)}), listed({Value((a2_79979 + 3.0)), Value(4.0)}), listed({Value((a2_79979 + 6.0)), Value(2.4)}), listed({Value((a2_79979 + 6.0)), Value(0.0)})}), ({ Value t188440 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t188440, e_79978); })}; invoke(t188438, NM(562), SITE(119213), t188439, uint32_t(2)); }); });
}
} }
(void)({ const Value t188441 = get(K2_79967, NM(186), SITE(119214)); const Value t188443 = get(t188441, NM(30), SITE(119215)); const double t188444 = (num(t188443) * al_79976); set(t188441, NM(30), Value(t188444), SITE(119216)); t188444; });
{ double e_79980 = 11.0;
for (; (e_79980 > 0.0); (e_79980 = (e_79980 - 1.0))) {
(void)({ Value t188453 = get(K2_79967, NM(186), SITE(119217)); Value t188454 = ({ const Value t188446 = P15_79970; ({ const Value t188447[] = {Value((x_79975 - ((d_79974 * e_79980) * 6.5)))}; invoke(t188446, NM(477), SITE(119218), t188447, uint32_t(1)); }); }); Value t188455 = ({ const Value t188448 = P15_79970; ({ const Value t188449[] = {Value((0.4 + (e_79980 * 0.22)))}; invoke(t188448, NM(560), SITE(119219), t188449, uint32_t(1)); }); }); double t188456 = ({ double t188450 = (0.8 + (e_79980 * 0.34)); (t188450 * num(get(P15_79970, NM(302), SITE(119220)))); }); Value t188457 = ({ const Value t188451 = K2_79967; ({ const Value t188452[] = {get(get(K2_79967, NM(207), SITE(119221)), NM(104), SITE(119222)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K2_79967, NM(207), SITE(119223)), NM(576), SITE(119224))))))}; invoke(t188451, NM(556), SITE(119225), t188452, uint32_t(3)); }); }); double t188458 = (0.4 * (1.0 - (e_79980 / 12.0))); f425(t188453, t188454, t188455, t188456, t188457, Value(t188458), Value(e_79980)); });
} }
(void)({ const Value t188459 = P15_79970; ({ const Value t188460[] = {({ const Value t188461 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t188462[] = {Value(function(w13129, "", 1, {Value(x_79975), Value(d_79974)}, 2))}; invoke(t188461, NM(16), SITE(119226), t188462, uint32_t(1)); }); }), ({ Value t188464 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t188464, double(i32((num(({ const Value t188463[] = {Value(3.0)}; call(r4_79971, undefined, t188463, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t188459, NM(562), SITE(119227), t188460, uint32_t(2)); }); });
(void)({ const Value t188465 = P15_79970; ({ const Value t188466[] = {({ const Value t188467 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t188468[] = {Value(function(w13130, "", 1, {Value(x_79975), Value(d_79974)}, 2))}; invoke(t188467, NM(16), SITE(119228), t188468, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t188465, NM(562), SITE(119229), t188466, uint32_t(2)); }); });
(void)({ const Value t188469 = get(K2_79967, NM(186), SITE(119230)); const Value t188471 = get(t188469, NM(30), SITE(119231)); const double t188472 = (num(t188471) / ({ const double t188473 = al_79976; truthy(t188473) ? t188473 : 1.0; })); set(t188469, NM(30), Value(t188472), SITE(119232)); t188472; });
(void)({ const Value t188474[] = {K2_79967, i_79968, Value((num(get(i_79968, NM(493), SITE(119233))) - 1.0)), listed({listed({Value((-40.0)), TX(1735), element(G.PAINT_2988, 2.0)}), listed({Value(14.0), TX(186), element(G.PAINT_2988, 3.0), Value((-1.0))}), listed({Value(22.0), TX(757), TX(12832), Value(1.0), Value(7.0)})})}; call(G.cars2_2985, undefined, t188474, uint32_t(4)); });
(void)({ const Value t188475[] = {K2_79967, i_79968, Value((num(get(i_79968, NM(493), SITE(119234))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(56), {TX(498), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(56), {TX(1413), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1947), {TX(500), Value(1.0), Value(2.0)})})})}; call(G.people3_2984, undefined, t188475, uint32_t(4)); });
return undefined;
}
// function 93660
Value w13144(const Call& c) { (void)c;   const Value c2_80089 = c.fn->held_()[0]; const Value P15_80088 = c.fn->held_()[1];  Value p_80093 = c[0]; Value e_80094 = c[1]; 
return ({ const Value t188780 = c2_80089; const Value t188781 = element(t188780, (truthy(e_80094) ? TX(257) : TX(258))); ({ const Value t188782[] = {({ const Value t188783 = P15_80088; ({ const Value t188784[] = {element(p_80093, 0.0)}; invoke(t188783, NM(477), SITE(119400), t188784, uint32_t(1)); }); }), ({ const Value t188785 = P15_80088; ({ const Value t188786[] = {element(p_80093, 1.0)}; invoke(t188785, NM(560), SITE(119401), t188786, uint32_t(1)); }); })}; call(t188781, t188780, t188782, uint32_t(2)); }); });
}
// function 94453
Value w13214(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80548 = c.fn->held_()[0]; const Value T6_80550 = c.fn->held_()[1]; const Value i_80549 = c.fn->held_()[2];   
Value P15_80551 = ({ const Value t190130[] = {K2_80548, T6_80550}; call(G.kit3_2978, undefined, t190130, uint32_t(2)); }); Value q2_80552 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t190131 = P15_80551; ({ const Value t190132[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_80552}; invoke(t190131, NM(562), SITE(120237), t190132, uint32_t(2)); }); });
(void)({ const Value t190133 = P15_80551; ({ const Value t190134[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t190133, NM(215), SITE(120238), t190134, uint32_t(2)); }); });
(void)({ const Value t190135 = P15_80551; ({ const Value t190136[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t190137 = K2_80548; ({ const Value t190138[] = {({ const Value t190139 = K2_80548; ({ const Value t190140[] = {({ const Value t190141 = get(K2_80548, NM(207), SITE(120239)); ({ const Value t190142[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t190141, NM(193), SITE(120240), t190142, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t190143 = get(K2_80548, NM(207), SITE(120241)); ({ const Value t190144[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t190143, NM(220), SITE(120242), t190144, uint32_t(4)); }); }))))}; invoke(t190139, NM(556), SITE(120243), t190140, uint32_t(3)); }); })}; invoke(t190137, NM(555), SITE(120244), t190138, uint32_t(1)); }); })}; invoke(t190135, NM(562), SITE(120245), t190136, uint32_t(2)); }); });
(void)({ const Value t190145 = P15_80551; ({ const Value t190146[] = {({ const Value t190147 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t190148[] = {Value(function(w13215, "", 1, {}, 2))}; invoke(t190147, NM(16), SITE(120246), t190148, uint32_t(1)); }); }), q2_80552, Value(1.2)}; invoke(t190145, NM(210), SITE(120247), t190146, uint32_t(3)); }); });
(void)({ const Value t190149 = P15_80551; ({ const Value t190150[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_80552}; invoke(t190149, NM(476), SITE(120248), t190150, uint32_t(5)); }); });
(void)({ const Value t190151 = P15_80551; ({ const Value t190152[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P15_80551, NM(190), SITE(120249)), Value(1.0)}; invoke(t190151, NM(210), SITE(120250), t190152, uint32_t(3)); }); });
(void)({ const Value t190153 = P15_80551; ({ const Value t190154[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190153, NM(133), SITE(120251), t190154, uint32_t(4)); }); });
{
double u_80555 = (Jmod(num(get(K2_80548, NM(502), SITE(120252))), 5.0) / 5.0); double v_80556 = Jpow(Jmax(0.0, std::cos((u_80555 * G.TAU8_1155))), 10.0);
(void)({ const Value t190155 = P15_80551; ({ const Value t190156[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_80556) + 1.0)), ((u_80555 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_80556))}; invoke(t190155, NM(572), SITE(120253), t190156, uint32_t(5)); }); });
}
(void)({ const Value t190157 = P15_80551; ({ const Value t190158[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_80552, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t190157, NM(282), SITE(120254), t190158, uint32_t(8)); }); });
(void)({ const Value t190159 = P15_80551; ({ const Value t190160[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_80549, NM(492), SITE(120255))}; invoke(t190159, NM(569), SITE(120256), t190160, uint32_t(9)); }); });
(void)({ const Value t190161 = P15_80551; ({ const Value t190162[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P15_80551, NM(190), SITE(120257)), Value(1.2)}; invoke(t190161, NM(210), SITE(120258), t190162, uint32_t(3)); }); });
double s2_80553 = (0.3 * std::sin((num(get(K2_80548, NM(502), SITE(120259))) * 1.4)));
(void)({ const Value t190163 = P15_80551; ({ const Value t190164[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_80553))}), listed({Value(19.0), Value((7.4 + s2_80553))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t190163, NM(562), SITE(120260), t190164, uint32_t(2)); }); });
(void)({ const Value t190165[] = {P15_80551, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2993, undefined, t190165, uint32_t(4)); });
return undefined;
}
// flock 94918
Value w13273(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80879 = c[0]; Value q2_80880 = c[1]; Value k_80881 = c[2]; Value n3_80882 = c[3]; Value wide4_80883 = c[4]; Value t190980 = c[5]; if (t190980.undef()) t190980 = Value(object()); Value o_80884 = t190980; 
{ Box* e_80885 = box(Value(0.0));
for (bool t190981 = false;; t190981 = true) { if (t190981) { e_80885 = box(e_80885->v); (e_80885->v = Value((num(e_80885->v) + 1.0)));
 } if (!less(e_80885->v, n3_80882, 0)) break;
{
double t_80887 = ({ double t190983 = ({ Value t190982 = get(K2_80879, NM(502), SITE(120764)); (num(t190982) * (0.1 + (0.06 * num(f13274(1.0, q2_80880, e_80885))))); }); (t190983 + (num(f13274(2.0, q2_80880, e_80885)) * 9.0)); });
(void)({ const Value t190984 = K2_80879; ({ const Value t190985[] = {(truthy(({ const Value t190986 = get(o_80884, NM(177), SITE(120766)); !truthy(t190986) ? t190986 : e_80885->v; })) ? get(o_80884, NM(177), SITE(120765)) : k_80881), ({ Value t190988 = get(q2_80880, NM(103), SITE(120767)); add(t190988, Value(((((num(({ Value t190987 = add(e_80885->v, Value(0.5)); add(t190987, Value((0.6 * (num(f13274(3.0, q2_80880, e_80885)) - 0.5)))); })) / num(n3_80882)) - 0.5) * 2.0) * num(wide4_80883)))); }), get(q2_80880, NM(493), SITE(120768)), made(SHAPE(1960), {Value((less(f13274(4.0, q2_80880, e_80885), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_80884, NM(780), SITE(120769))) ? Value(0.0) : ({ const Value t190989[] = {Value(std::sin(t_80887)), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t190989, uint32_t(3)); })), ({ double t190991 = ({ Value t190990 = get(K2_80879, NM(502), SITE(120770)); (num(t190990) * num(add(Value(1.0), f13274(5.0, q2_80880, e_80885)))); }); add(Value(t190991), e_80885->v); }), ({ Value t190995 = ({ const Value t190992 = get(o_80884, NM(1032), SITE(120771)); truthy(t190992) ? t190992 : listed({TX(489)}); }); element(t190995, double(i32(({ Value t190994 = f13274(6.0, q2_80880, e_80885); (num(t190994) * num(lengthOf(({ const Value t190993 = get(o_80884, NM(1032), SITE(120772)); truthy(t190993) ? t190993 : listed({Value(1.0)}); }), SITE(120773)))); })) | i32(0.0))); }), get(o_80884, NM(986), SITE(120774)), Value(({ Value t190997 = ({ const Value t190996 = get(o_80884, NM(152), SITE(120775)); truthy(t190996) ? t190996 : Value(1.0); }); (num(t190997) * (0.88 + (0.2 * num(f13274(7.0, q2_80880, e_80885))))); })), TX(12873), get(o_80884, NM(1056), SITE(120776))})}; invoke(t190984, NM(1152), SITE(120777), t190985, uint32_t(4)); }); });
}
} }
return undefined;
}
// h4 95217
Value f13308(double j_81082, Value q2_81067, Box* e_81073) { Globals& G = *now_; 
return ({ const Value t191455[] = {get(q2_81067, NM(495), SITE(121072)), e_81073->v, Value((j_81082 + 80.0))}; call(G.hash_268, undefined, t191455, uint32_t(3)); });
}
// busker 95316
Value w13317(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81127 = c[0]; Value q2_81128 = c[1]; Value T6_81129 = c[2]; 
if (less(get(get(K2_81127, NM(501), SITE(121138)), NM(489), SITE(121139)), Value(0.3), 1)) {
return undefined;
}
Value P15_81130 = f477(K2_81127, T6_81129, undefined);
(void)({ const Value t191550[] = {K2_81127, q2_81128, Value(0.0), made(SHAPE(1909), {Value(1.0), TX(1076), Value(2.0), TX(12499)})}; call(G.one7_3004, undefined, t191550, uint32_t(4)); });
(void)({ const Value t191551 = P15_81130; ({ const Value t191552[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t191551, NM(564), SITE(121140), t191552, uint32_t(5)); }); });
(void)({ const Value t191553 = P15_81130; ({ const Value t191554[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t191553, NM(210), SITE(121141), t191554, uint32_t(3)); }); });
(void)({ const Value t191555 = P15_81130; ({ const Value t191556[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t191555, NM(476), SITE(121142), t191556, uint32_t(5)); }); });
(void)({ const Value t191557 = P15_81130; ({ const Value t191558[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t191557, NM(562), SITE(121143), t191558, uint32_t(2)); }); });
{ double e_81131 = 0.0;
for (; (e_81131 < 3.0); (e_81131 = (e_81131 + 1.0))) {
(void)({ const Value t191560[] = {K2_81127, q2_81128, Value((3.0 + (e_81131 * 1.0))), made(SHAPE(276), {Value((-1.0)), ((e_81131 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value((1.0 + e_81131))}; call(G.one7_3004, undefined, t191560, uint32_t(5)); });
} }
return undefined;
}
// lions 98069
Value w13608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82612 = c[0]; Value q2_82613 = c[1]; Value T6_82614 = c[2]; 
(void)({ double t194726 = (num(get(q2_82613, NM(103), SITE(122931))) - 1.5); Value t194727 = add(get(q2_82613, NM(493), SITE(122932)), Value(1.5)); Value t194728 = get(q2_82613, NM(495), SITE(122933)); f2979(K2_82612, TX(2228), Value(t194726), t194727, Value(5.4), t194728, Value(function(w13609, "", 1, {T6_82614}, 2)), undefined, undefined); });
Value n3_82615 = ({ const Value t194729[] = {T6_82614, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3098, undefined, t194729, uint32_t(4)); });
{ double j_82617 = 0.0;
for (; less(Value(j_82617), n3_82615, 0); (j_82617 = (j_82617 + 1.0))) {
(void)({ const Value t194731 = K2_82612; ({ const Value t194732[] = {TX(13033), Value(({ double t194733 = (num(get(q2_82613, NM(103), SITE(122934))) - 3.0); (t194733 + (j_82617 * 2.4)); })), Value(({ Value t194734 = get(q2_82613, NM(493), SITE(122935)); (num(t194734) - (0.6 * double(i32(j_82617) & i32(1.0)))); })), made(SHAPE(2034), {Value((truthy(double(i32(j_82617) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_82617 == 0.0)), Value(({ double t194735 = (num(get(K2_82612, NM(502), SITE(122936))) * 0.8); (t194735 + (j_82617 * 2.0)); })), Value(((std::sin(({ double t194736 = (num(get(K2_82612, NM(502), SITE(122937))) * 0.3); (t194736 + (j_82617 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t194731, NM(1152), SITE(122938), t194732, uint32_t(4)); }); });
} }
if (less(({ const Value t194737 = T6_82614; ({ const Value t194738[] = {Value(5.0)}; invoke(t194737, NM(61), SITE(122939), t194738, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t194739 = K2_82612; ({ const Value t194740[] = {TX(13034), add(get(q2_82613, NM(103), SITE(122940)), Value(4.6)), get(q2_82613, NM(493), SITE(122941)), made(SHAPE(2035), {Value((-1.0)), Value((num(get(K2_82612, NM(502), SITE(122942))) * 0.8))})}; invoke(t194739, NM(1152), SITE(122943), t194740, uint32_t(4)); }); });
}
return undefined;
}
// busstop 98177
Value w13631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82723 = c[0]; Value q2_82724 = c[1]; Value T6_82725 = c[2]; 
Value P15_82726 = ({ const Value t194958[] = {K2_82723, q2_82724, T6_82725}; call(G.straight3_3097, undefined, t194958, uint32_t(3)); });
(void)({ const Value t194959[] = {K2_82723, P15_82726, Value(0.0), Value(3.4), Value(2.3), ({ const Value t194960 = T6_82725; ({ const Value t194961[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t194960, NM(204), SITE(123075), t194961, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t194959, uint32_t(6)); });
(void)({ const Value t194962 = P15_82726; ({ const Value t194963[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t194964 = T6_82725; ({ const Value t194965[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t194964, NM(204), SITE(123076), t194965, uint32_t(1)); }); })}; invoke(t194962, NM(476), SITE(123077), t194963, uint32_t(5)); }); });
{ double j_82727 = 0.0;
for (; ({ double t194968 = j_82727; less(Value(t194968), ({ const Value t194967[] = {T6_82725, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3098, undefined, t194967, uint32_t(4)); }), 0); }); (j_82727 = (j_82727 + 1.0))) {
if ((j_82727 < 2.0)) { (void)({ const Value t194969 = K2_82723; ({ const Value t194970[] = {Value(({ double t194971 = (num(get(q2_82724, NM(103), SITE(123078))) - 0.9); (t194971 + (j_82727 * 1.1)); })), get(q2_82724, NM(493), SITE(123079)), ({ Obj* t194972 = object(2); copyInto(t194972, ({ const Value t194973 = K2_82723; ({ const Value t194974[] = {({ Value t194975 = get(q2_82724, NM(495), SITE(123080)); add(t194975, Value(j_82727)); })}; invoke(t194973, NM(631), SITE(123081), t194974, uint32_t(1)); }); })); t194972->put(NM(361), TX(1320)); Value{t194972}; })}; invoke(t194969, NM(505), SITE(123082), t194970, uint32_t(3)); }); });
 } else { if ((j_82727 == 2.0)) { (void)({ Value t194977 = add(get(q2_82724, NM(103), SITE(123083)), Value(2.3)); Value t194978 = get(q2_82724, NM(493), SITE(123084)); Value t194979 = ({ Value t194976 = get(q2_82724, NM(495), SITE(123085)); add(t194976, Value(j_82727)); }); f2983(K2_82723, t194977, t194978, t194979, made(SHAPE(272), {Value(1.0)})); });
 } else { (void)({ const Value t194980 = K2_82723; ({ const Value t194981[] = {Value((num(get(q2_82724, NM(103), SITE(123086))) - 2.4)), get(q2_82724, NM(493), SITE(123087)), ({ Obj* t194982 = object(2); copyInto(t194982, ({ const Value t194983 = K2_82723; ({ const Value t194984[] = {({ Value t194985 = get(q2_82724, NM(495), SITE(123088)); add(t194985, Value(j_82727)); })}; invoke(t194983, NM(631), SITE(123089), t194984, uint32_t(1)); }); })); t194982->put(NM(361), ((std::sin((num(get(K2_82723, NM(502), SITE(123090))) * 0.4)) > 0.4) ? TX(498) : TX(500))); Value{t194982}; })}; invoke(t194980, NM(505), SITE(123091), t194981, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t194986 = get(q2_82724, NM(103), SITE(123092)); (num(t194986) - num(get(K2_82723, NM(103), SITE(123093)))); })) < 60.0) && less(({ const Value t194987 = T6_82725; ({ const Value t194988[] = {Value(5.0)}; invoke(t194987, NM(61), SITE(123094), t194988, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t194989 = K2_82723; ({ const Value t194990[] = {add(get(q2_82724, NM(103), SITE(123095)), Value(3.2)), Value((num(get(q2_82724, NM(493), SITE(123096))) - 0.4)), ({ Obj* t194991 = object(2); copyInto(t194991, ({ const Value t194992 = K2_82723; ({ const Value t194993[] = {add(get(q2_82724, NM(495), SITE(123097)), Value(8.0))}; invoke(t194992, NM(631), SITE(123098), t194993, uint32_t(1)); }); })); t194991->put(NM(361), TX(1413)); Value{t194991}; })}; invoke(t194989, NM(505), SITE(123099), t194990, uint32_t(3)); }); });
}
(void)({ const Value t194994 = P15_82726; ({ const Value t194995[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t194996 = T6_82725; ({ const Value t194997[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t194996, NM(204), SITE(123100), t194997, uint32_t(1)); }); })}; invoke(t194994, NM(476), SITE(123101), t194995, uint32_t(5)); }); });
return undefined;
}
// maizewomen 98201
Value w13633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82735 = c[0]; Value q2_82736 = c[1]; Value T6_82737 = c[2]; 
{ double j_82738 = 0.0;
for (; (j_82738 < 3.0); (j_82738 = (j_82738 + 1.0))) {
{
double X_82739 = ({ double t195032 = (num(get(q2_82736, NM(103), SITE(123120))) - 3.0); (t195032 + (j_82738 * 3.0)); });
(void)({ Value t195034 = get(q2_82736, NM(493), SITE(123121)); Value t195035 = ({ Value t195033 = get(q2_82736, NM(495), SITE(123122)); add(t195033, Value(j_82738)); }); f2983(K2_82735, Value(X_82739), t195034, t195035, made(SHAPE(56), {TX(1076), Value((truthy(double(i32(j_82738) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P15_82740 = ({ const Value t195036[] = {K2_82735, Value(X_82739), get(q2_82736, NM(493), SITE(123123)), get(T6_82737, NM(190), SITE(123124)), Value((truthy(double(i32(j_82738) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_3091, undefined, t195036, uint32_t(5)); }); double a2_82741 = (std::sin(({ double t195037 = (num(get(K2_82735, NM(502), SITE(123125))) * 2.2); (t195037 + (j_82738 * 2.0)); })) * 0.5);
(void)({ const Value t195038 = P15_82740; ({ const Value t195039[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_82741 * 0.6)))})})}), ({ const Value t195040 = T6_82737; ({ const Value t195041[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t195040, NM(204), SITE(123126), t195041, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P15_82740, NM(302), SITE(123127))))))}; invoke(t195038, NM(210), SITE(123128), t195039, uint32_t(3)); }); });
(void)({ const Value t195042 = P15_82740; ({ const Value t195043[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_82741 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_82741 * 0.6)))})})}), ({ const Value t195044 = T6_82737; ({ const Value t195045[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t195044, NM(204), SITE(123129), t195045, uint32_t(1)); }); }), Value(2.0)}; invoke(t195042, NM(210), SITE(123130), t195043, uint32_t(3)); }); });
}
} }
(void)({ Value t195046 = add(get(q2_82736, NM(103), SITE(123131)), Value(8.0)); Value t195047 = get(q2_82736, NM(493), SITE(123132)); f2979(K2_82735, TX(13049), t195046, t195047, Value(2.0), Value(1.0), Value(function(w13634, "", 1, {T6_82737}, 2)), undefined, undefined); });
(void)({ double t195048 = (num(get(q2_82736, NM(103), SITE(123133))) - 8.0); Value t195049 = get(q2_82736, NM(493), SITE(123134)); f2979(K2_82735, TX(13049), Value(t195048), t195049, Value(1.9), Value(2.0), Value(function(w13635, "", 1, {T6_82737}, 2)), undefined, undefined); });
return undefined;
}
// function 98237
Value w13641(const Call& c) { (void)c;   const Value K2_82761 = c.fn->held_()[0]; const Value q2_82762 = c.fn->held_()[1];   
(void)({ const Value t195137 = K2_82761; ({ const Value t195138[] = {add(get(q2_82762, NM(103), SITE(123193)), Value(13.0)), Value((num(get(q2_82762, NM(493), SITE(123194))) - 1.0)), ({ Obj* t195139 = object(5); copyInto(t195139, ({ const Value t195140 = K2_82761; ({ const Value t195141[] = {get(q2_82762, NM(495), SITE(123195))}; invoke(t195140, NM(631), SITE(123196), t195141, uint32_t(1)); }); })); t195139->put(NM(84), TX(1389)); t195139->put(NM(297), Value(2.0)); t195139->put(NM(469), TX(2172)); t195139->put(NM(370), Value((-1.0))); Value{t195139}; })}; invoke(t195137, NM(505), SITE(123197), t195138, uint32_t(3)); }); });
return undefined;
}
// brassband 98334
Value w13653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82831 = c[0]; Value q2_82832 = c[1]; Value T6_82833 = c[2]; 
{ double j_82836 = 0.0;
for (; (j_82836 < 5.0); (j_82836 = (j_82836 + 1.0))) {
(void)({ const Value t195376 = K2_82831; ({ const Value t195377[] = {({ Value t195378 = get(q2_82832, NM(103), SITE(123338)); add(t195378, Value((j_82836 * 1.3))); }), get(q2_82832, NM(493), SITE(123339)), ({ Obj* t195379 = object(8); copyInto(t195379, ({ const Value t195380 = K2_82831; ({ const Value t195381[] = {({ Value t195382 = get(q2_82832, NM(495), SITE(123340)); add(t195382, Value(j_82836)); })}; invoke(t195380, NM(631), SITE(123341), t195381, uint32_t(1)); }); })); t195379->put(NM(460), TX(13063)); t195379->put(NM(258), TX(12926)); t195379->put(NM(297), Value(1.0)); t195379->put(NM(469), TX(13063)); t195379->put(NM(84), TX(774)); t195379->put(NM(496), Value(({ double t195383 = (num(get(K2_82831, NM(502), SITE(123342))) * 3.0); (t195383 + j_82836); }))); t195379->put(NM(370), Value(1.0)); Value{t195379}; })}; invoke(t195376, NM(505), SITE(123343), t195377, uint32_t(3)); }); });
} }
Value P15_82834 = ({ const Value t195384[] = {K2_82831, add(get(q2_82832, NM(103), SITE(123344)), Value(6.6)), get(q2_82832, NM(493), SITE(123345)), get(T6_82833, NM(190), SITE(123346))}; call(G.spot_3091, undefined, t195384, uint32_t(4)); }); Value g_82835 = ({ const Value t195385 = K2_82831; ({ const Value t195386[] = {({ const Value t195387 = K2_82831; ({ const Value t195388[] = {({ const Value t195389 = get(K2_82831, NM(207), SITE(123347)); ({ const Value t195390[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t195389, NM(193), SITE(123348), t195390, uint32_t(1)); }); }), get(get(K2_82831, NM(207), SITE(123349)), NM(104), SITE(123350)), Value(0.1)}; invoke(t195387, NM(556), SITE(123351), t195388, uint32_t(3)); }); })}; invoke(t195385, NM(555), SITE(123352), t195386, uint32_t(1)); }); });
{ double j_82837 = 0.0;
for (; (j_82837 < 4.0); (j_82837 = (j_82837 + 1.0))) {
{
Value Q6_82838 = ({ const Value t195392[] = {K2_82831, ({ Value t195393 = get(q2_82832, NM(103), SITE(123353)); add(t195393, Value((j_82837 * 1.3))); }), get(q2_82832, NM(493), SITE(123354)), get(T6_82833, NM(190), SITE(123355))}; call(G.spot_3091, undefined, t195392, uint32_t(4)); });
(void)({ const Value t195394 = Q6_82838; ({ const Value t195395[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_82835, Value(Jmax(1.6, (0.06 * num(get(Q6_82838, NM(302), SITE(123356))))))}; invoke(t195394, NM(210), SITE(123357), t195395, uint32_t(3)); }); });
(void)({ const Value t195396 = Q6_82838; ({ const Value t195397[] = {Value(0.62), Value(1.43), Value(0.12), g_82835, Value(true)}; invoke(t195396, NM(349), SITE(123358), t195397, uint32_t(5)); }); });
}
} }
(void)({ const Value t195398 = P15_82834; ({ const Value t195399[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t195400 = T6_82833; ({ const Value t195401[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t195400, NM(204), SITE(123359), t195401, uint32_t(1)); }); }), Value(true)}; invoke(t195398, NM(349), SITE(123360), t195399, uint32_t(5)); }); });
(void)({ const Value t195402 = K2_82831; ({ const Value t195403[] = {add(get(q2_82832, NM(103), SITE(123361)), Value(6.1)), add(get(q2_82832, NM(493), SITE(123362)), Value(0.1)), ({ Obj* t195404 = object(4); copyInto(t195404, ({ const Value t195405 = K2_82831; ({ const Value t195406[] = {add(get(q2_82832, NM(495), SITE(123363)), Value(9.0))}; invoke(t195405, NM(631), SITE(123364), t195406, uint32_t(1)); }); })); t195404->put(NM(460), TX(13063)); t195404->put(NM(258), TX(12926)); t195404->put(NM(496), Value((num(get(K2_82831, NM(502), SITE(123365))) * 3.0))); Value{t195404}; })}; invoke(t195402, NM(505), SITE(123366), t195403, uint32_t(3)); }); });
return undefined;
}
// waterhole 98696
Value w13695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83075 = c[0]; Value i_83076 = c[1]; Value T6_83077 = c[2]; 
if (!truthy(({ const Value t196061[] = {K2_83075, i_83076, Value((-50.0)), Value(50.0)}; call(G.wide2_3118, undefined, t196061, uint32_t(4)); }))) {
return undefined;
}
const Value t196062 = K2_83075; needObject(t196062); Value c2_83078 = get(t196062, NM(186), SITE(123783)); Value y_83079 = add(({ const Value t196063 = get(K2_83075, NM(104), SITE(123784)); ({ const Value t196064[] = {get(i_83076, NM(103), SITE(123785)), get(i_83076, NM(493), SITE(123786))}; invoke(t196063, NM(81), SITE(123787), t196064, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t196065 = c2_83078; invoke(t196065, NM(119), SITE(123788), nullptr, uint32_t(0)); });
(void)({ const Value t196066 = c2_83078; ({ const Value t196067[] = {get(T6_83077, NM(477), SITE(123789)), ({ const Value t196068 = K2_83075; ({ const Value t196069[] = {y_83079, get(i_83076, NM(493), SITE(123790))}; invoke(t196068, NM(593), SITE(123791), t196069, uint32_t(2)); }); }), Value((40.0 * num(get(T6_83077, NM(302), SITE(123792))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t196066, NM(324), SITE(123793), t196067, uint32_t(7)); }); });
(void)({ const Value t196076 = ({ const Value t196070 = K2_83075; ({ const Value t196071[] = {({ const Value t196072 = K2_83075; ({ const Value t196073[] = {get(i_83076, NM(493), SITE(123794)), ({ const Value t196074 = get(K2_83075, NM(207), SITE(123795)); ({ const Value t196075[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t196074, NM(193), SITE(123796), t196075, uint32_t(1)); }); })}; invoke(t196072, NM(372), SITE(123797), t196073, uint32_t(2)); }); }), Value(0.75)}; invoke(t196070, NM(555), SITE(123798), t196071, uint32_t(2)); }); }); set(c2_83078, NM(27), t196076, SITE(123799)); t196076; });
(void)({ const Value t196077 = c2_83078; invoke(t196077, NM(204), SITE(123800), nullptr, uint32_t(0)); });
(void)({ const Value t196078[] = {K2_83075, i_83076, Value((-26.0)), Value(26.0), Value((num(get(i_83076, NM(493), SITE(123801))) - 6.0)), add(get(i_83076, NM(493), SITE(123802)), Value(9.0)), y_83079}; call(G.flatWater_3123, undefined, t196078, uint32_t(7)); });
(void)({ const Value t196079[] = {K2_83075, Value(({ Value t196080 = get(T6_83077, NM(477), SITE(123803)); (num(t196080) - (14.0 * num(get(T6_83077, NM(302), SITE(123804))))); })), ({ const Value t196081 = K2_83075; ({ const Value t196082[] = {y_83079, get(i_83076, NM(493), SITE(123805))}; invoke(t196081, NM(593), SITE(123806), t196082, uint32_t(2)); }); }), Value((3.0 * num(get(T6_83077, NM(302), SITE(123807)))))}; call(G.ripple_3124, undefined, t196079, uint32_t(4)); });
Value late3_83080 = ({ const Value t196083 = get(K2_83075, NM(207), SITE(123808)); ({ const Value t196084[] = {({ const Value t196085 = T6_83077; ({ const Value t196086[] = {Value(7.0)}; invoke(t196085, NM(61), SITE(123809), t196086, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t196083, NM(220), SITE(123810), t196084, uint32_t(4)); }); });
(void)({ const Value t196087[] = {K2_83075, late3_83080, Value(function(w13698, "", 0, {T6_83077, K2_83075, i_83076}, 2))}; call(G.show_3082, undefined, t196087, uint32_t(3)); });
(void)({ const Value t196088[] = {K2_83075, Value((1.0 - num(late3_83080))), Value(function(w13699, "", 0, {T6_83077, K2_83075, i_83076}, 2))}; call(G.show_3082, undefined, t196088, uint32_t(3)); });
return undefined;
}
// function 98802
Value w13711(const Call& c) { (void)c;   const Value K2_83138 = c.fn->held_()[0]; const Value k_83142 = c.fn->held_()[1]; const Value i_83139 = c.fn->held_()[2];   
{ double j_83143 = 0.0;
for (; (j_83143 < 5.0); (j_83143 = (j_83143 + 1.0))) {
(void)({ const Value t196310 = K2_83138; ({ const Value t196311[] = {k_83142, Value(({ double t196313 = (num(get(i_83139, NM(103), SITE(123974))) - 9.5); (t196313 + ({ double t196312 = j_83143; (t196312 * (equal(k_83142, TX(1685)) ? 1.5 : 2.6)); })); })), Value((num(get(i_83139, NM(493), SITE(123975))) - 1.0)), made(SHAPE(2056), {Value((truthy(double(i32(j_83143) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t196314 = (num(get(K2_83138, NM(502), SITE(123976))) * 0.3); (t196314 + (j_83143 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(13075), TX(13075), ({ Value t196315 = get(K2_83138, NM(502), SITE(123977)); add(t196315, Value(j_83143)); }), Value(double(i32(j_83143) & i32(3.0)))})}; invoke(t196310, NM(1152), SITE(123978), t196311, uint32_t(4)); }); });
} }
return undefined;
}
// gate 98808
Value w13712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83144 = c[0]; Value i_83145 = c[1]; Value T6_83146 = c[2]; 
if (!truthy(({ const Value t196316[] = {K2_83144, i_83145, Value((-14.0)), Value(14.0)}; call(G.wide2_3118, undefined, t196316, uint32_t(4)); }))) {
return undefined;
}
Value P15_83147 = ({ const Value t196317[] = {K2_83144, i_83145, T6_83146}; call(G.at9_3117, undefined, t196317, uint32_t(3)); }); Value w_83148 = ({ const Value t196318 = T6_83146; ({ const Value t196319[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t196318, NM(559), SITE(123979), t196319, uint32_t(1)); }); });
(void)({ const Value t196320[] = {K2_83144, P15_83147, get(T6_83146, NM(559), SITE(123980)), get(i_83145, NM(492), SITE(123981)), made(SHAPE(2057), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t196321[] = {K2_83144}; call(G.lampOn2_3115, undefined, t196321, uint32_t(1)); })})}; call(G.tinhouse_7647, undefined, t196320, uint32_t(5)); });
(void)({ const Value t196322 = P15_83147; ({ const Value t196323[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t196324 = T6_83146; ({ const Value t196325[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t196324, NM(559), SITE(123982), t196325, uint32_t(1)); }); })}; invoke(t196322, NM(476), SITE(123983), t196323, uint32_t(5)); }); });
(void)({ const Value t196326 = P15_83147; ({ const Value t196327[] = {TX(13076), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t196328 = K2_83144; ({ const Value t196329[] = {G.WHITE12_3085, Value(0.9)}; invoke(t196328, NM(555), SITE(123984), t196329, uint32_t(2)); }); })}; invoke(t196326, NM(39), SITE(123985), t196327, uint32_t(5)); }); });
for (Walk t196330(listed({Value(0.0), Value(7.0)})); t196330.next();) { Value a2_83149 = t196330.now();
{
(void)({ const Value t196331 = P15_83147; ({ const Value t196332[] = {Value((num(a2_83149) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_83148}; invoke(t196331, NM(476), SITE(123986), t196332, uint32_t(5)); }); });
(void)({ const Value t196333 = P15_83147; ({ const Value t196334[] = {Value((num(a2_83149) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t196335 = T6_83146; ({ const Value t196336[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t196335, NM(559), SITE(123987), t196336, uint32_t(1)); }); })}; invoke(t196333, NM(476), SITE(123988), t196334, uint32_t(5)); }); });
}
}
(void)({ const Value t196337 = P15_83147; ({ const Value t196338[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_83148, Value(Jmax(1.6, (0.14 * num(get(P15_83147, NM(302), SITE(123989))))))}; invoke(t196337, NM(210), SITE(123990), t196338, uint32_t(3)); }); });
(void)({ const Value t196339 = P15_83147; ({ const Value t196340[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t196341 = T6_83146; ({ const Value t196342[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t196341, NM(559), SITE(123991), t196342, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P15_83147, NM(302), SITE(123992))))))}; invoke(t196339, NM(210), SITE(123993), t196340, uint32_t(3)); }); });
(void)({ const Value t196343 = K2_83144; ({ const Value t196344[] = {Value((num(get(i_83145, NM(103), SITE(123994))) - 2.0)), Value((num(get(i_83145, NM(493), SITE(123995))) - 0.6)), ({ Obj* t196345 = object(6); copyInto(t196345, ({ const Value t196346 = K2_83144; ({ const Value t196347[] = {Value(Jmod(num(get(i_83145, NM(492), SITE(123996))), 61.0))}; invoke(t196346, NM(631), SITE(123997), t196347, uint32_t(1)); }); })); t196345->put(NM(460), TX(13077)); t196345->put(NM(258), TX(13078)); t196345->put(NM(297), Value(1.0)); t196345->put(NM(469), TX(13078)); t196345->put(NM(361), ((std::fabs(({ Value t196348 = get(i_83145, NM(103), SITE(123998)); (num(t196348) - num(get(K2_83144, NM(103), SITE(123999)))); })) < 60.0) ? TX(1413) : TX(500))); Value{t196345}; })}; invoke(t196343, NM(505), SITE(124000), t196344, uint32_t(3)); }); });
(void)({ const Value t196349 = K2_83144; ({ const Value t196350[] = {Value((num(get(i_83145, NM(103), SITE(124001))) - 7.0)), Value((num(get(i_83145, NM(493), SITE(124002))) - 0.6)), ({ Obj* t196351 = object(3); copyInto(t196351, ({ const Value t196352 = K2_83144; ({ const Value t196353[] = {Value(Jmod(num(get(i_83145, NM(492), SITE(124003))), 59.0))}; invoke(t196352, NM(631), SITE(124004), t196353, uint32_t(1)); }); })); t196351->put(NM(361), TX(1320)); t196351->put(NM(801), TX(1384)); Value{t196351}; })}; invoke(t196349, NM(505), SITE(124005), t196350, uint32_t(3)); }); });
return undefined;
}
// ferry 98929
Value w13723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83221 = c[0]; Value i_83222 = c[1]; Value T6_83223 = c[2]; 
if (!truthy(({ const Value t196607[] = {K2_83221, i_83222, Value((-230.0)), Value(230.0)}; call(G.wide2_3118, undefined, t196607, uint32_t(4)); }))) {
return undefined;
}
double t_83224 = Jmod(num(({ double t196610 = (num(get(K2_83221, NM(502), SITE(124185))) / 130.0); add(Value(t196610), ({ const Value t196608 = T6_83223; ({ const Value t196609[] = {Value(1.0)}; invoke(t196608, NM(61), SITE(124186), t196609, uint32_t(1)); }); })); })), 2.0); Value u_83225 = ({ const Value t196611[] = {Value(((t_83224 < 1.0) ? t_83224 : (2.0 - t_83224))), Value(0.06), Value(0.94)}; call(G.ease_267, undefined, t196611, uint32_t(3)); }); double a2_83226 = ((num(u_83225) - 0.5) * 380.0); Value y_83227 = ({ const Value t196612 = K2_83221; ({ const Value t196613[] = {Value(G.RIVER2_3126), get(i_83222, NM(493), SITE(124187))}; invoke(t196612, NM(593), SITE(124188), t196613, uint32_t(2)); }); }); Value P15_83228 = ({ const Value t196614[] = {K2_83221, ({ const Value t196615 = K2_83221; ({ const Value t196616[] = {add(get(i_83222, NM(103), SITE(124189)), Value(a2_83226)), get(i_83222, NM(493), SITE(124190))}; invoke(t196615, NM(592), SITE(124191), t196616, uint32_t(2)); }); }), y_83227, get(T6_83223, NM(302), SITE(124192)), get(T6_83223, NM(49), SITE(124193))}; call(G.pen4_2825, undefined, t196614, uint32_t(5)); });
(void)({ const Value t196617[] = {K2_83221, ({ const Value t196618 = P15_83228; ({ const Value t196619[] = {Value(0.0)}; invoke(t196618, NM(477), SITE(124194), t196619, uint32_t(1)); }); }), add(y_83227, Value(2.0)), Value((10.0 * num(get(T6_83223, NM(302), SITE(124195))))), Value(3.0)}; call(G.ripple_3124, undefined, t196617, uint32_t(5)); });
(void)({ const Value t196620 = P15_83228; ({ const Value t196621[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t196622 = T6_83223; ({ const Value t196623[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t196622, NM(559), SITE(124196), t196623, uint32_t(1)); }); })}; invoke(t196620, NM(562), SITE(124197), t196621, uint32_t(2)); }); });
for (Walk t196624(listed({listed({TX(1504), Value((-4.6)), TX(12832)}), listed({TX(1737), Value(2.2), TX(13058)})})); t196624.next();) { const Value t196625 = listOf(t196624.now()); Value k_83229 = element(t196625, 0.0); Value x_83230 = element(t196625, 1.0); Value c2_83231 = element(t196625, 2.0);
(void)({ const Value t196626 = K2_83221; ({ const Value t196627[] = {made(SHAPE(2055), {k_83229, add(add(get(i_83222, NM(103), SITE(124198)), Value(a2_83226)), x_83230), Value(1.0), Value(0.0), Value(5.0), c2_83231, Value(0.0), Value(1.0), Value(true), (equal(k_83229, TX(1504)) ? TX(13062) : TX(13059))}), get(i_83222, NM(493), SITE(124199)), Value(function(w13724, "", 0, {}, 2))}; invoke(t196626, NM(1596), SITE(124200), t196627, uint32_t(3)); }); });
}
(void)({ const Value t196628 = P15_83228; ({ const Value t196629[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t196630 = T6_83223; ({ const Value t196631[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t196630, NM(559), SITE(124201), t196631, uint32_t(1)); }); })}; invoke(t196628, NM(476), SITE(124202), t196629, uint32_t(5)); }); });
(void)({ const Value t196632 = P15_83228; ({ const Value t196633[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t196634 = T6_83223; ({ const Value t196635[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t196634, NM(559), SITE(124203), t196635, uint32_t(1)); }); })}; invoke(t196632, NM(476), SITE(124204), t196633, uint32_t(5)); }); });
(void)({ const Value t196636 = P15_83228; ({ const Value t196637[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t196638 = K2_83221; ({ const Value t196639[] = {G.WARM13_3086, Value((0.85 * num(({ const Value t196640[] = {K2_83221, get(i_83222, NM(492), SITE(124205))}; call(G.lamp4_3081, undefined, t196640, uint32_t(2)); }))))}; invoke(t196638, NM(555), SITE(124206), t196639, uint32_t(2)); }); }), Value(false)}; invoke(t196636, NM(476), SITE(124207), t196637, uint32_t(6)); }); });
(void)({ const Value t196641 = P15_83228; ({ const Value t196642[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T6_83223, NM(49), SITE(124208)), Value(0.9)}; invoke(t196641, NM(210), SITE(124209), t196642, uint32_t(3)); }); });
return undefined;
}
// function 99850
Value w13799(const Call& c) { (void)c;   const Value heap5_83625 = c.fn->held_()[0]; const Value land2_83619 = c.fn->held_()[1]; const Value k_83621 = c.fn->held_()[2];   
return ({ const Value t197851 = ({ const Value t197847 = ({ const Value t197842 = heap5_83625; !truthy(t197842) ? t197842 : Value(!truthy(({ Value t197839; t197839 = ({ const Value t197840 = get(land2_83619, NM(1552), SITE(125000)); if (t197840.none()) goto L197838; ({ const Value t197841[] = {k_83621}; invoke(t197840, NM(84), SITE(125001), t197841, uint32_t(1)); }); }); L197838: t197839; }))); }); !truthy(t197847) ? t197847 : Value(!truthy(({ Value t197844; t197844 = ({ const Value t197845 = get(land2_83619, NM(1548), SITE(125002)); if (t197845.none()) goto L197843; ({ const Value t197846[] = {k_83621}; invoke(t197845, NM(84), SITE(125003), t197846, uint32_t(1)); }); }); L197843: t197844; }))); }); !truthy(t197851) ? t197851 : Value(!truthy(({ Value t197849; t197849 = ({ const Value t197850 = get(land2_83619, NM(1614), SITE(125004)); if (t197850.none()) goto L197848; element(t197850, k_83621); }); L197848: t197849; }))); });
}
// bikes 100338
Value w13858(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83807 = c[0]; 
const Value t198445 = S44_83807; needObject(t198445); Value P15_83808 = get(t198445, NM(876), SITE(125342)); Value mat5_83809 = get(t198445, NM(559), SITE(125343)); Value K2_83810 = get(t198445, NM(1195), SITE(125344));
(void)({ const Value t198446[] = {S44_83807, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_7667, undefined, t198446, uint32_t(5)); });
{ double e_83811 = 0.0;
for (; (e_83811 < 4.0); (e_83811 = (e_83811 + 1.0))) {
{
(void)({ const double t198448 = 1.2; set(get(K2_83810, NM(186), SITE(125345)), NM(290), Value(t198448), SITE(125346)); t198448; });
(void)({ const Value t198449 = P15_83808; ({ const Value t198450[] = {Value(((-2.2) + (e_83811 * 0.1))), Value((0.36 + (e_83811 * 0.02))), Value(0.34), ({ const Value t198451 = K2_83810; ({ const Value t198452[] = {({ const Value t198453 = get(K2_83810, NM(207), SITE(125347)); ({ const Value t198454[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t198453, NM(193), SITE(125348), t198454, uint32_t(1)); }); }), Value((truthy(e_83811) ? 0.5 : 0.9))}; invoke(t198451, NM(555), SITE(125349), t198452, uint32_t(2)); }); }), Value(false)}; invoke(t198449, NM(349), SITE(125350), t198450, uint32_t(5)); }); });
(void)({ const Value t198455 = P15_83808; ({ const Value t198456[] = {Value(((-2.2) + (e_83811 * 0.1))), Value((0.36 + (e_83811 * 0.02))), Value(0.26), ({ const Value t198457[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_83809, undefined, t198457, uint32_t(1)); }), Value(false)}; invoke(t198455, NM(349), SITE(125351), t198456, uint32_t(5)); }); });
}
} }
(void)({ const Value t198458 = S44_83807; ({ const Value t198459[] = {Value(function(w13859, "", 0, {K2_83810, S44_83807}, 2))}; invoke(t198458, NM(233), SITE(125352), t198459, uint32_t(1)); }); });
(void)({ const Value t198460 = P15_83808; ({ const Value t198461[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t198462[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_83809, undefined, t198462, uint32_t(1)); })}; invoke(t198460, NM(476), SITE(125353), t198461, uint32_t(5)); }); });
(void)({ const Value t198463[] = {S44_83807, listed({Value(2.6)})}; call(G.buyers_3153, undefined, t198463, uint32_t(2)); });
return undefined;
}
// buffalojam 102659
Value w14041(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85069 = c[0]; Value q2_85070 = c[1]; Value T6_85071 = c[2]; 
double dir_85072 = (less(({ const Value t201728 = T6_85071; ({ const Value t201729[] = {Value(1.0)}; invoke(t201728, NM(61), SITE(127366), t201729, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85073 = (Jmod(({ double t201732 = (num(get(K2_85069, NM(502), SITE(127367))) * 0.7); (t201732 + (num(({ const Value t201730 = T6_85071; ({ const Value t201731[] = {Value(2.0)}; invoke(t201730, NM(61), SITE(127368), t201731, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_85074 = 6.0;
for (; (j_85074 >= 0.0); (j_85074 = (j_85074 - 1.0))) {
(void)({ const Value t201734 = K2_85069; ({ const Value t201735[] = {TX(1559), ({ Value t201739 = get(q2_85070, NM(103), SITE(127369)); add(t201739, Value((dir_85072 * ({ double t201738 = (u_85073 - (j_85074 * 2.7)); (t201738 + (0.5 * num(({ const Value t201736 = T6_85071; ({ const Value t201737[] = {Value((5.0 + j_85074))}; invoke(t201736, NM(61), SITE(127370), t201737, uint32_t(1)); }); })))); })))); }), Value(({ Value t201740 = get(q2_85070, NM(493), SITE(127371)); (num(t201740) - (0.5 * Jmod(j_85074, 2.0))); })), made(SHAPE(2085), {Value(dir_85072), Value(((u_85073 * 1.7) + (j_85074 * 1.3))), ((Jmod(j_85074, 4.0) == 3.0) ? TX(13150) : TX(13151)), Value(({ double t201741 = (num(get(K2_85069, NM(502), SITE(127372))) * 1.5); (t201741 + j_85074); })), TX(13141)})}; invoke(t201734, NM(1152), SITE(127373), t201735, uint32_t(4)); }); });
} }
(void)({ const Value t201742[] = {K2_85069, add(get(q2_85070, NM(103), SITE(127374)), Value((dir_85072 * (u_85073 - 21.0)))), get(q2_85070, NM(493), SITE(127375)), get(q2_85070, NM(495), SITE(127376)), made(SHAPE(2086), {Value((num(get(K2_85069, NM(502), SITE(127377))) * 3.0)), Value(dir_85072), Value(0.7), TX(1389)})}; call(G.farmer_3227, undefined, t201742, uint32_t(5)); });
return undefined;
}
// function 104081
Value w14108(const Call& c) { (void)c;   const double a2_85521 = num(c.fn->held_()[0]);  Value q2_85522 = c[0]; 
return listed({listed({add(Value(a2_85521), q2_85522), Value(3.9)}), listed({add(Value(a2_85521), q2_85522), Value(5.6)})});
}
// roof6 104105
Value f14111(double a2_85541, double w_85542, double y_85543, double h4_85544, Value P15_85531, Value green5_85534, Value T6_85530) { 
(void)({ const Value t203061 = P15_85531; ({ const Value t203062[] = {listed({listed({Value((a2_85541 - w_85542)), Value((y_85543 + 0.5))}), listed({Value((a2_85541 - (w_85542 * 0.9))), Value(y_85543), Value((a2_85541 - (w_85542 * 0.74))), Value((y_85543 + h4_85544))}), listed({Value((a2_85541 + (w_85542 * 0.74))), Value((y_85543 + h4_85544))}), listed({Value((a2_85541 + (w_85542 * 0.9))), Value(y_85543), Value((a2_85541 + w_85542)), Value((y_85543 + 0.5))}), listed({Value((a2_85541 + (w_85542 * 0.88))), Value((y_85543 - 0.3))}), listed({Value((a2_85541 - (w_85542 * 0.88))), Value((y_85543 - 0.3))})}), green5_85534}; invoke(t203061, NM(747), SITE(128241), t203062, uint32_t(2)); }); });
for (Walk t203063(listed({Value((-1.0)), Value(1.0)})); t203063.next();) { Value d_85545 = t203063.now();
(void)({ const Value t203064 = P15_85531; ({ const Value t203065[] = {listed({listed({Value((a2_85541 + ((num(d_85545) * w_85542) * 0.7))), Value((y_85543 + h4_85544))}), listed({Value((a2_85541 + ((num(d_85545) * w_85542) * 0.5))), Value(((y_85543 + h4_85544) + 1.2)), Value((a2_85541 + ((num(d_85545) * w_85542) * 0.3))), Value(((y_85543 + h4_85544) + 0.5))}), listed({Value((a2_85541 + ((num(d_85545) * w_85542) * 0.16))), Value((y_85543 + h4_85544)), Value((a2_85541 + ((num(d_85545) * w_85542) * 0.1))), Value(((y_85543 + h4_85544) + 0.7))})}), null, ({ const Value t203066 = T6_85530; ({ const Value t203067[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t203066, NM(559), SITE(128242), t203067, uint32_t(1)); }); })}; invoke(t203064, NM(747), SITE(128243), t203065, uint32_t(3)); }); });
}
(void)({ const Value t203068 = P15_85531; ({ const Value t203069[] = {Value(a2_85541), Value(((y_85543 + h4_85544) + 0.7)), Value(0.32), ({ const Value t203070 = T6_85530; ({ const Value t203071[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t203070, NM(559), SITE(128244), t203071, uint32_t(1)); }); })}; invoke(t203068, NM(349), SITE(128245), t203069, uint32_t(4)); }); });
return undefined;
}
// function 105061
Value w14203(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86245 = c.fn->held_()[0];  Value j_86249 = c[0]; 
return Value(less(({ const Value t205037[] = {sd_86245, Value(2510.0), j_86249}; call(G.hash_268, undefined, t205037, uint32_t(3)); }), Value(0.9), 0));
}
// biglobster 110067
Value w14578(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88033 = c[0]; Value i_88034 = c[1]; Value T6_88035 = c[2]; 
Value P15_88036 = ({ const Value t209528[] = {K2_88033, i_88034, T6_88035}; call(G.begin_3421, undefined, t209528, uint32_t(3)); }); Value mat5_88037 = ({ const Value t209529[] = {K2_88033}; call(G.near6_3171, undefined, t209529, uint32_t(1)); }); Value red_88038 = ({ const Value t209530[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_88037, undefined, t209530, uint32_t(1)); }); Value dk_88039 = ({ const Value t209531[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_88037, undefined, t209531, uint32_t(1)); }); const Value t209532 = K2_88033; needObject(t209532); Value L5_88040 = get(t209532, NM(207), SITE(131990));
(void)({ const Value t209533 = P15_88036; ({ const Value t209534[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t209535[] = {element(G.PASTEL_3414, 2.0)}; call(mat5_88037, undefined, t209535, uint32_t(1)); })}; invoke(t209533, NM(476), SITE(131991), t209534, uint32_t(5)); }); });
(void)({ const Value t209536 = P15_88036; ({ const Value t209537[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t209538[] = {element(G.TIN4_3419, 0.0)}; call(mat5_88037, undefined, t209538, uint32_t(1)); })}; invoke(t209536, NM(562), SITE(131992), t209537, uint32_t(2)); }); });
(void)({ const Value t209539 = P15_88036; ({ const Value t209540[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t209541[] = {K2_88033, Value(0.2)}; call(G.pane7_3173, undefined, t209541, uint32_t(2)); })}; invoke(t209539, NM(476), SITE(131993), t209540, uint32_t(5)); }); });
(void)({ const Value t209542 = P15_88036; ({ const Value t209543[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t209544[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_88037, undefined, t209544, uint32_t(1)); })}; invoke(t209542, NM(476), SITE(131994), t209543, uint32_t(5)); }); });
(void)({ const Value t209545 = P15_88036; ({ const Value t209546[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t209547[] = {K2_88033, Value(0.6)}; call(G.pane7_3173, undefined, t209547, uint32_t(2)); })}; invoke(t209545, NM(476), SITE(131995), t209546, uint32_t(5)); }); });
(void)({ const Value t209548 = P15_88036; ({ const Value t209549[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t209550[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_88037, undefined, t209550, uint32_t(1)); })}; invoke(t209548, NM(476), SITE(131996), t209549, uint32_t(5)); }); });
(void)({ const Value t209551 = P15_88036; ({ const Value t209552[] = {TX(13351), Value(12.5), Value(3.08), Value(0.5), ({ const Value t209553 = K2_88033; ({ const Value t209554[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t209553, NM(555), SITE(131997), t209554, uint32_t(1)); }); })}; invoke(t209551, NM(39), SITE(131998), t209552, uint32_t(5)); }); });
(void)({ const Value t209555 = P15_88036; ({ const Value t209556[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t209557[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_88037, undefined, t209557, uint32_t(1)); })}; invoke(t209555, NM(476), SITE(131999), t209556, uint32_t(5)); }); });
(void)({ const Value t209558 = P15_88036; ({ const Value t209559[] = {({ const Value t209560 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t209561[] = {Value(function(w14579, "", 1, {}, 2))}; invoke(t209560, NM(206), SITE(132000), t209561, uint32_t(1)); }); }), dk_88039, Value(Jmax(1.4, (0.2 * num(get(P15_88036, NM(302), SITE(132001))))))}; invoke(t209558, NM(210), SITE(132002), t209559, uint32_t(3)); }); });
(void)({ const Value t209562 = P15_88036; ({ const Value t209563[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_88038}; invoke(t209562, NM(747), SITE(132003), t209563, uint32_t(2)); }); });
(void)({ const Value t209564 = P15_88036; ({ const Value t209565[] = {({ const Value t209566 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t209567[] = {Value(function(w14580, "", 1, {}, 2))}; invoke(t209566, NM(16), SITE(132004), t209567, uint32_t(1)); }); }), ({ const Value t209568 = K2_88033; ({ const Value t209569[] = {G.BLACK15_3412, Value(0.35)}; invoke(t209568, NM(555), SITE(132005), t209569, uint32_t(2)); }); }), Value(1.0)}; invoke(t209564, NM(210), SITE(132006), t209565, uint32_t(3)); }); });
(void)({ const Value t209570 = P15_88036; ({ const Value t209571[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_88038}; invoke(t209570, NM(562), SITE(132007), t209571, uint32_t(2)); }); });
(void)({ const Value t209572 = P15_88036; ({ const Value t209573[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_88038}; invoke(t209572, NM(562), SITE(132008), t209573, uint32_t(2)); }); });
(void)({ const Value t209574 = P15_88036; ({ const Value t209575[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_88039, Value(1.2)}; invoke(t209574, NM(210), SITE(132009), t209575, uint32_t(3)); }); });
(void)({ const Value t209576 = P15_88036; ({ const Value t209577[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_88038}; invoke(t209576, NM(562), SITE(132010), t209577, uint32_t(2)); }); });
(void)({ const Value t209578 = P15_88036; ({ const Value t209579[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t209580 = K2_88033; ({ const Value t209581[] = {G.BLACK15_3412, Value(0.3)}; invoke(t209580, NM(555), SITE(132011), t209581, uint32_t(2)); }); }), Value(0.8)}; invoke(t209578, NM(210), SITE(132012), t209579, uint32_t(3)); }); });
(void)({ const Value t209582 = P15_88036; ({ const Value t209583[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t209584 = K2_88033; ({ const Value t209585[] = {G.BLACK15_3412}; invoke(t209584, NM(555), SITE(132013), t209585, uint32_t(1)); }); }), Value(false)}; invoke(t209582, NM(349), SITE(132014), t209583, uint32_t(5)); }); });
for (Walk t209586(listed({Value((-13.0)), Value(22.0)})); t209586.next();) { Value x_88043 = t209586.now();
(void)({ double t209588 = double(i32(num(add(get(i_88034, NM(492), SITE(132015)), x_88043))) | i32(0.0)); f3283(K2_88033, P15_88036, x_88043, Value(8.4), Value(t209588), ({ const Value t209587[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88037, undefined, t209587, uint32_t(1)); }), undefined); });
}
(void)({ const Value t209589[] = {K2_88033, P15_88036, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM18_3411, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t209589, uint32_t(6)); });
if (less(get(L5_88040, NM(65), SITE(132016)), Value(0.6), 0)) {
(void)({ const Value t209590 = K2_88033; ({ const Value t209591[] = {Value((num(get(i_88034, NM(103), SITE(132017))) - 3.0)), Value((num(get(i_88034, NM(493), SITE(132018))) - 2.4)), ({ Obj* t209592 = object(3); copyInto(t209592, ({ const Value t209593 = K2_88033; ({ const Value t209594[] = {get(i_88034, NM(492), SITE(132019))}; invoke(t209593, NM(631), SITE(132020), t209594, uint32_t(1)); }); })); t209592->put(NM(84), TX(1075)); t209592->put(NM(370), Value(1.0)); Value{t209592}; })}; invoke(t209590, NM(505), SITE(132021), t209591, uint32_t(3)); }); });
}
return undefined;
}
// function 110164
Value w14587(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_88094 = c.fn->held_()[0]; const Value w_88095 = c.fn->held_()[1]; const Value h4_88096 = c.fn->held_()[2];  Value u_88097 = c[0]; 
return listed({listed({Value((num(a2_88094) - (num(w_88095) * num(({ const Value t209847[] = {Value(0.6), Value(0.16), u_88097}; call(G.mix3_265, undefined, t209847, uint32_t(3)); }))))), Value((num(({ const Value t209848[] = {Value(2.6), Value(5.6), u_88097}; call(G.mix3_265, undefined, t209848, uint32_t(3)); })) * num(h4_88096)))}), listed({add(a2_88094, Value((num(w_88095) * num(({ const Value t209849[] = {Value(0.6), Value(0.16), u_88097}; call(G.mix3_265, undefined, t209849, uint32_t(3)); }))))), Value((num(({ const Value t209850[] = {Value(2.6), Value(5.6), u_88097}; call(G.mix3_265, undefined, t209850, uint32_t(3)); })) * num(h4_88096)))})});
}
// function 110630
Value w14623(const Call& c) { (void)c;     Value __88388 = c[0]; Value e_88389 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_88389) * 0.175))), Value((1.6 - (num(e_88389) * 0.025)))}), listed({Value(((-0.7) + (num(e_88389) * 0.175))), Value((2.5 - (num(e_88389) * 0.025)))})});
}
// roosters 111115
Value w14680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88794 = c[0]; Value q2_88795 = c[1]; Value T6_88796 = c[2]; 
Value f3_88797 = get(T6_88796, NM(204), SITE(133577));
{ double j_88798 = 0.0;
for (; (j_88798 < 5.0); (j_88798 = (j_88798 + 1.0))) {
{
Value X_88799 = ({ Value t212023 = ({ Value t212021 = get(q2_88795, NM(103), SITE(133578)); add(t212021, Value(((num(({ const Value t212019 = T6_88796; ({ const Value t212020[] = {Value(j_88798)}; invoke(t212019, NM(61), SITE(133579), t212020, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t212023, Value((0.4 * std::sin(({ double t212022 = (num(get(K2_88794, NM(502), SITE(133580))) * 0.7); (t212022 + (j_88798 * 2.0)); }))))); }); const Value t212025 = listOf(({ const Value t212024[] = {K2_88794, X_88799, get(q2_88795, NM(493), SITE(133581))}; call(G.foot4_3225, undefined, t212024, uint32_t(3)); })); Value x_88800 = element(t212025, 0.0); Value y_88801 = element(t212025, 1.0); Value m3_88802 = element(t212025, 2.0); Value P15_88803 = ({ const Value t212026[] = {K2_88794, x_88800, y_88801, m3_88802, get(T6_88796, NM(190), SITE(133582)), Value((less(({ const Value t212027 = T6_88796; ({ const Value t212028[] = {Value((10.0 + j_88798))}; invoke(t212027, NM(61), SITE(133583), t212028, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t212026, uint32_t(6)); }); double k_88804 = (truthy(j_88798) ? 0.8 : 1.15); double peck_88805 = (truthy(({ const double t212030 = j_88798; !truthy(t212030) ? Value(t212030) : Value((std::sin(({ double t212029 = (num(get(K2_88794, NM(502), SITE(133584))) * 2.2); (t212029 + j_88798); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t212031 = P15_88803; ({ const Value t212032[] = {listed({f14681(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_88804), f14681(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_88804)}), ({ const Value t212033[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_88797, undefined, t212033, uint32_t(1)); }), Value(1.0)}; invoke(t212031, NM(210), SITE(133585), t212032, uint32_t(3)); }); });
(void)({ const Value t212034 = P15_88803; ({ const Value t212035[] = {f14681(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_88805))}), listed({Value(0.26), Value((0.54 - peck_88805))}), listed({Value(0.36), Value((0.48 - peck_88805))}), listed({Value(0.28), Value((0.6 - peck_88805))}), listed({Value(0.14), Value((0.62 - peck_88805)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_88804), ({ const Value t212036[] = {(truthy(j_88798) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_88797, undefined, t212036, uint32_t(1)); }), Value(less(m3_88802, Value(5.0), 1))}; invoke(t212034, NM(747), SITE(133586), t212035, uint32_t(3)); }); });
if (!truthy(j_88798)) {
(void)({ const Value t212037 = P15_88803; ({ const Value t212038[] = {f14681(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_88804), ({ const Value t212039[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_88797, undefined, t212039, uint32_t(1)); })}; invoke(t212037, NM(747), SITE(133587), t212038, uint32_t(2)); }); });
}
(void)({ const Value t212040 = P15_88803; ({ const Value t212041[] = {listed({f14681(listed({listed({Value(0.2), Value((0.62 - peck_88805))}), listed({Value(0.28), Value((0.66 - peck_88805))})}), k_88804)}), ({ const Value t212042[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_88797, undefined, t212042, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_88802))))}; invoke(t212040, NM(210), SITE(133588), t212041, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 112853
Value w14790(const Call& c) { (void)c;   const double H7_89501 = num(c.fn->held_()[0]);  Value __89506 = c[0]; Value e_89507 = c[1]; 
return listed({listed({f14788((num(e_89507) * 5.0), H7_89501), Value((num(e_89507) * 5.0))}), listed({Value((-num(f14788(((num(e_89507) * 5.0) + 5.0), H7_89501)))), Value(((num(e_89507) * 5.0) + 5.0))})});
}
// function 113922
Value w14906(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90177 = c.fn->held_()[0]; const Value i_90181 = c.fn->held_()[1];  Value n3_90186 = c[0]; 
return (equal(n3_90186, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t216158[] = {sd_90177, Value(2302.0), i_90181}; call(G.hash_268, undefined, t216158, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t216159[] = {sd_90177, add(Value(2300.0), n3_90186), i_90181}; call(G.hash_268, undefined, t216159, uint32_t(3)); }));
}
// day14 113982
Value w14912(const Call& c) { (void)c;     Value e_90223 = c[0]; 
return Value(less(get(e_90223, NM(65), SITE(135917)), Value(0.6), 0));
}
// function 114125
Value w14930(const Call& c) { (void)c;     Value q2_90277 = c[0]; 
return Value((!equal(element(q2_90277, 0.0), TX(13509)) && !equal(element(q2_90277, 0.0), TX(1474))));
}
// depthAt 115331
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value w_90467 = c[0]; Value s2_90468 = c[1]; 
Value t_90469 = get(({ const Value t216592[] = {w_90467, s2_90468}; call(G.chapter_3605, undefined, t216592, uint32_t(2)); }), NM(176), SITE(136175));
return Value((truthy(t_90469) ? ({ Value t216595 = ({ const Value t216593[] = {Value((num(s2_90468) - num(get(t_90469, NM(103), SITE(136176))))), Value(45.0), Value(190.0)}; call(G.ease_267, undefined, t216593, uint32_t(3)); }); (num(t216595) * num(({ const Value t216594[] = {Value((num(get(t_90469, NM(101), SITE(136177))) - num(s2_90468))), Value(55.0), Value(190.0)}; call(G.ease_267, undefined, t216594, uint32_t(3)); }))); }) : 0.0));
}
// column 115685
Value w15059(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90686 = c[0]; Value w_90687 = c[1]; Value h4_90688 = c[2]; Value sd_90689 = c[3]; 
Value l_90691 = Value(array()); double n3_90692 = 26.0;
{ double i_90695 = 0.0;
for (; (i_90695 <= n3_90692); (i_90695 = (i_90695 + 1.0))) {
(void)({ const Value t216976 = l_90691; ({ const Value t216977[] = {listed({Value((-f15060((i_90695 / n3_90692), w_90687))), Value(((num(h4_90688) * i_90695) / n3_90692))})}; invoke(t216976, NM(2), SITE(136381), t216977, uint32_t(1)); }); });
} }
{ double i_90696 = n3_90692;
for (; (i_90696 >= 0.0); (i_90696 = (i_90696 - 1.0))) {
(void)({ const Value t216979 = l_90691; ({ const Value t216980[] = {listed({Value(f15060((i_90696 / n3_90692), w_90687)), Value(((num(h4_90688) * i_90696) / n3_90692))})}; invoke(t216979, NM(2), SITE(136382), t216980, uint32_t(1)); }); });
} }
(void)({ const Value t216981 = B14_90686; ({ const Value t216982[] = {l_90691, ({ Value t216983 = G.STONE3_3631; element(t216983, Jmod(num(sd_90689), 5.0)); })}; invoke(t216981, NM(562), SITE(136383), t216982, uint32_t(2)); }); });
Value c2_90693 = get(B14_90686, NM(186), SITE(136384));
(void)({ const Value t216984 = c2_90693; invoke(t216984, NM(35), SITE(136385), nullptr, uint32_t(0)); });
(void)({ const Value t216985 = B14_90686; ({ const Value t216986[] = {l_90691}; invoke(t216985, NM(314), SITE(136386), t216986, uint32_t(1)); }); });
(void)({ const Value t216987 = c2_90693; invoke(t216987, NM(277), SITE(136387), nullptr, uint32_t(0)); });
(void)({ const Value t216988 = c2_90693; invoke(t216988, NM(121), SITE(136388), nullptr, uint32_t(0)); });
(void)({ const Value t216989 = B14_90686; ({ const Value t216990[] = {Value((-num(w_90687))), w_90687, Value(6.0), Value((num(h4_90688) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_90689, Value(0.62)}; invoke(t216989, NM(1730), SITE(136389), t216990, uint32_t(10)); }); });
{ double y_90697 = 30.0;
for (; less(Value(y_90697), h4_90688, 0); (void)(y_90697 = (y_90697 + 34.0))) {
{
(void)({ const Value t216992 = B14_90686; ({ const Value t216993[] = {Value((-num(w_90687))), Value(y_90697), Value((2.0 * num(w_90687))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t216992, NM(476), SITE(136390), t216993, uint32_t(6)); }); });
(void)({ const Value t216994 = B14_90686; ({ const Value t216995[] = {Value((-num(w_90687))), Value((y_90697 + 0.3)), Value((2.0 * num(w_90687))), Value(3.0), add(sd_90689, Value(y_90697))}; invoke(t216994, NM(97), SITE(136391), t216995, uint32_t(5)); }); });
if (truthy(get(B14_90686, NM(126), SITE(136392)))) {
(void)({ const Value t216996 = B14_90686; ({ const Value t216997[] = {Value(0.0), Value((y_90697 + 3.0)), Value((num(w_90687) * 0.8)), G.WARM21_3624, Value(0.3)}; invoke(t216996, NM(524), SITE(136393), t216997, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t216998 = B14_90686; ({ const Value t216999[] = {Value(((-num(w_90687)) * 0.7)), Value(0.0), Value((num(w_90687) * 1.4)), h4_90688, Value(0.5)}; invoke(t216998, NM(15), SITE(136394), t216999, uint32_t(5)); }); });
(void)({ const Value t217000 = c2_90693; invoke(t217000, NM(40), SITE(136395), nullptr, uint32_t(0)); });
(void)({ const Value t217001 = B14_90686; ({ const Value t217002[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_90688, ({ const Value t217003 = B14_90686; ({ const Value t217004[] = {G.COOL2_3625, Value(0.5), Value(0.16)}; invoke(t217003, NM(220), SITE(136396), t217004, uint32_t(3)); }); }), Value(0.0)}; invoke(t217001, NM(476), SITE(136397), t217002, uint32_t(6)); }); });
return undefined;
}
// tea 116307
Value w15136(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91103 = c[0]; 
(void)({ const Value t217899 = get(E2_91103, NM(876), SITE(136773)); ({ const Value t217900[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t217901 = E2_91103; ({ const Value t217902[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t217901, NM(178), SITE(136774), t217902, uint32_t(1)); }); }), Value(true)}; invoke(t217899, NM(476), SITE(136775), t217900, uint32_t(6)); }); });
for (Walk t217903(listed({Value((-0.8)), Value(0.75)})); t217903.next();) { Value x_91104 = t217903.now();
(void)({ const Value t217904 = get(E2_91103, NM(876), SITE(136776)); ({ const Value t217905[] = {listed({listed({listed({x_91104, Value(0.0)}), listed({x_91104, Value(0.7)})})}), ({ const Value t217906 = E2_91103; ({ const Value t217907[] = {G.POST2_3664}; invoke(t217906, NM(178), SITE(136777), t217907, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_91103, NM(302), SITE(136778))))))}; invoke(t217904, NM(210), SITE(136779), t217905, uint32_t(3)); }); });
}
if (less(get(E2_91103, NM(1132), SITE(136780)), Value(0.25), 1)) {
for (Walk t217908(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1463)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1464)})})); t217908.next();) { const Value t217909 = listOf(t217908.now()); Value k_91105 = element(t217909, 0.0); Value x_91106 = element(t217909, 1.0); Value d_91107 = element(t217909, 2.0); Value p_91108 = element(t217909, 3.0);
{
(void)({ const Value t217910 = get(E2_91103, NM(876), SITE(136781)); ({ const Value t217911[] = {Value((num(x_91106) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t217912 = E2_91103; ({ const Value t217913[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t217912, NM(178), SITE(136782), t217913, uint32_t(1)); }); }), Value(true)}; invoke(t217910, NM(476), SITE(136783), t217911, uint32_t(6)); }); });
(void)({ const Value t217914 = E2_91103; ({ const Value t217915[] = {k_91105, x_91106, ({ Obj* t217916 = object(4); t217916->put(NM(361), p_91108); t217916->put(NM(370), d_91107); t217916->put(NM(508), Value(0.0)); copyInto(t217916, (equal(k_91105, Value(1.0)) ? made(SHAPE(2149), {TX(12915)}) : Value(0.0))); Value{t217916}; })}; invoke(t217914, NM(425), SITE(136784), t217915, uint32_t(3)); }); });
}
}
}
return undefined;
}
// a 117443
Value w15223(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// spot3 117490
Value w15225(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91382 = c[0]; Value Q6_91383 = c[1]; Value U2_91384 = c[2]; Value X_91385 = c[3]; Value z_91386 = c[4]; 
double m3_91387 = ({ Value t218496 = get(K2_91382, NM(116), SITE(137223)); (num(t218496) / num(add(z_91386, get(K2_91382, NM(587), SITE(137224))))); });
return listed({({ const Value t218497[] = {K2_91382, ({ const Value t218498 = K2_91382; ({ const Value t218499[] = {X_91385, z_91386}; invoke(t218498, NM(592), SITE(137225), t218499, uint32_t(2)); }); }), ({ const Value t218500 = K2_91382; ({ const Value t218501[] = {add(({ const Value t218502 = Q6_91383; ({ const Value t218503[] = {X_91385}; invoke(t218502, NM(640), SITE(137226), t218503, uint32_t(1)); }); }), Value(0.3)), z_91386}; invoke(t218500, NM(593), SITE(137227), t218501, uint32_t(2)); }); }), Value(m3_91387), ({ const Value t218504 = K2_91382; ({ const Value t218505[] = {get(K2_91382, NM(49), SITE(137228)), Value(0.7)}; invoke(t218504, NM(555), SITE(137229), t218505, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t218497, uint32_t(5)); }), Value(m3_91387), Value(function(w15226, "", 1, {K2_91382, U2_91384}, 2))});
}
// ground 118361
Value w15241(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91407 = c.fn->held_()[0]; const Value s2_91413 = c.fn->held_()[1]; const Value q2_91408 = c.fn->held_()[2]; const Value sum5_91412 = c.fn->held_()[3];  Value X_91427 = c[0]; 
return Value((num(({ const Value t218566 = w_91407; ({ const Value t218567[] = {({ const Value t218568[] = {Value(f15234(X_91427, sum5_91412)), get(q2_91408, NM(103), SITE(137283)), get(q2_91408, NM(101), SITE(137284))}; call(G.clamp4_264, undefined, t218568, uint32_t(3)); })}; invoke(t218566, NM(42), SITE(137285), t218567, uint32_t(1)); }); })) - 0.35));
}
// get 118364
Value w15244(const Call& c) { Globals& G = *now_; (void)c;     Value t_91430 = c[0]; Value k_91431 = c[1]; 
return (equal(k_91431, get(global(NM(2518), SITE(137290)), NM(3334), SITE(137291))) ? Value(function(w15245, "", 0, {}, 2)) : G.NOTHING_3724);
}
// PX 119491
Value w15288(const Call& c) { (void)c;   const Value X_91617 = c.fn->held_()[0]; const Value S44_91616 = c.fn->held_()[1];  Value x_91619 = c[0]; 
return Value(((num(x_91619) - num(X_91617)) * num(S44_91616)));
}
// glass 120122
Value w15343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91950 = c[0]; Value i_91951 = c[1]; Value B14_91952 = c[2]; Value T6_91953 = c[3]; Value P15_91954 = c[4]; Value mat5_91955 = c[5]; 
const Value t220057 = K2_91950; needObject(t220057); Value L5_91956 = get(t220057, NM(207), SITE(138112)); Value c2_91957 = get(t220057, NM(186), SITE(138113)); Value sd_91958 = ({ const Value t220058 = get(i_91951, NM(492), SITE(138114)); truthy(t220058) ? t220058 : Value(1.0); }); Value WOOD8_91959 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t220059(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t220061[] = {sd_91958, Value(1.0)}; call(G.hash_268, undefined, t220061, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t220062[] = {sd_91958, Value(2.0)}; call(G.hash_268, undefined, t220062, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t220059.next();) { const Value t220060 = listOf(t220059.now()); Value x_91960 = element(t220060, 0.0); Value h4_91961 = element(t220060, 1.0); Value r4_91962 = element(t220060, 2.0);
{
(void)({ const Value t220063 = P15_91954; ({ const Value t220064[] = {listed({listed({listed({x_91960, Value(4.8)}), listed({add(x_91960, Value(0.1)), Value((num(h4_91961) - num(r4_91962)))})}), listed({listed({x_91960, Value(6.0)}), listed({Value((num(x_91960) - (num(r4_91962) * 0.5))), Value((num(h4_91961) - (num(r4_91962) * 0.7)))})}), listed({listed({x_91960, Value(6.3)}), listed({add(x_91960, Value((num(r4_91962) * 0.5))), Value((num(h4_91961) - (num(r4_91962) * 0.5)))})})}), ({ const Value t220065[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_91955, undefined, t220065, uint32_t(1)); }), Value((0.16 * num(get(P15_91954, NM(302), SITE(138115)))))}; invoke(t220063, NM(210), SITE(138116), t220064, uint32_t(3)); }); });
{ double e_91963 = 0.0;
for (; (e_91963 < 3.0); (e_91963 = (e_91963 + 1.0))) {
{
(void)({ const Value t220067 = c2_91957; invoke(t220067, NM(119), SITE(138117), nullptr, uint32_t(0)); });
{ double q2_91964 = 0.0;
for (; (q2_91964 < 6.0); (q2_91964 = (q2_91964 + 1.0))) {
{
double a2_91965 = ({ double t220069 = (q2_91964 * 1.05); (t220069 + e_91963); }); double R6_91966 = (num(r4_91962) * (0.42 + (0.16 * num(({ const Value t220070[] = {sd_91958, Value(q2_91964), Value(e_91963)}; call(G.hash_268, undefined, t220070, uint32_t(3)); }))))); Value u_91967 = add(x_91960, Value(((std::cos(a2_91965) * num(r4_91962)) * 0.72))); double v_91968 = ({ double t220071 = (num(h4_91961) - 0.3); (t220071 + ((std::sin(a2_91965) * num(r4_91962)) * 0.5)); });
(void)({ const Value t220072 = c2_91957; ({ const Value t220073[] = {({ Value t220076 = ({ const Value t220074 = P15_91954; ({ const Value t220075[] = {u_91967}; invoke(t220074, NM(477), SITE(138118), t220075, uint32_t(1)); }); }); add(t220076, Value((R6_91966 * num(get(P15_91954, NM(302), SITE(138119)))))); }), ({ const Value t220077 = P15_91954; ({ const Value t220078[] = {Value(v_91968)}; invoke(t220077, NM(560), SITE(138120), t220078, uint32_t(1)); }); })}; invoke(t220072, NM(326), SITE(138121), t220073, uint32_t(2)); }); });
(void)({ const Value t220079 = c2_91957; ({ const Value t220080[] = {({ const Value t220081 = P15_91954; ({ const Value t220082[] = {u_91967}; invoke(t220081, NM(477), SITE(138122), t220082, uint32_t(1)); }); }), ({ const Value t220083 = P15_91954; ({ const Value t220084[] = {Value(v_91968)}; invoke(t220083, NM(560), SITE(138123), t220084, uint32_t(1)); }); }), Value((R6_91966 * num(get(P15_91954, NM(302), SITE(138124))))), Value(0.0), Value(G.TAU52_3793)}; invoke(t220079, NM(275), SITE(138125), t220080, uint32_t(5)); }); });
}
} }
(void)({ const Value t220087 = ({ const Value t220085[] = {({ Value t220086 = G.LEAF4_3801; element(t220086, e_91963); })}; call(mat5_91955, undefined, t220085, uint32_t(1)); }); set(c2_91957, NM(27), t220087, SITE(138126)); t220087; });
(void)({ const Value t220088 = c2_91957; invoke(t220088, NM(204), SITE(138127), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t220089[] = {K2_91950, P15_91954, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_91958, mat5_91955, Value(34.0)}; call(G.leaves2_3808, undefined, t220089, uint32_t(9)); });
(void)({ const Value t220090 = P15_91954; ({ const Value t220091[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t220092[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_91955, undefined, t220092, uint32_t(1)); })}; invoke(t220090, NM(476), SITE(138128), t220091, uint32_t(5)); }); });
(void)({ const Value t220093 = T6_91953; ({ const Value t220094[] = {B14_91952}; invoke(t220093, NM(673), SITE(138129), t220094, uint32_t(1)); }); });
(void)({ const Value t220095 = P15_91954; ({ const Value t220096[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t220097[] = {WOOD8_91959}; call(mat5_91955, undefined, t220097, uint32_t(1)); })}; invoke(t220095, NM(476), SITE(138130), t220096, uint32_t(5)); }); });
(void)({ const Value t220098 = P15_91954; ({ const Value t220099[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t220098, NM(210), SITE(138131), t220099, uint32_t(3)); }); });
for (Walk t220100(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t220100.next();) { Value x_91969 = t220100.now();
(void)({ const Value t220101 = P15_91954; ({ const Value t220102[] = {Value((num(x_91969) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t220103[] = {({ const Value t220104 = WOOD8_91959; ({ const Value t220105[] = {Value(function(w15344, "", 1, {}, 2))}; invoke(t220104, NM(16), SITE(138132), t220105, uint32_t(1)); }); })}; call(mat5_91955, undefined, t220103, uint32_t(1)); })}; invoke(t220101, NM(476), SITE(138133), t220102, uint32_t(5)); }); });
}
{ double e_91971 = 0.0;
for (; (e_91971 < 7.0); (e_91971 = (e_91971 + 1.0))) {
(void)({ const Value t220107[] = {K2_91950, P15_91954, ({ double t220109 = ((-10.2) + (e_91971 * 3.4)); add(Value(t220109), ({ const Value t220108[] = {sd_91958, Value(e_91971), Value(6.0)}; call(G.hash_268, undefined, t220108, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t220110[] = {sd_91958, Value(e_91971), Value(7.0)}; call(G.hash_268, undefined, t220110, uint32_t(3)); }))))), add(sd_91958, Value(e_91971)), mat5_91955}; call(G.vine_3809, undefined, t220107, uint32_t(7)); });
} }
(void)({ const Value t220111 = P15_91954; ({ const Value t220112[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t220113[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_91955, undefined, t220113, uint32_t(1)); })}; invoke(t220111, NM(476), SITE(138134), t220112, uint32_t(5)); }); });
(void)({ const Value t220114[] = {K2_91950, P15_91954, ({ const Value t220115[] = {i_91951, get(G.NAMES8_3805, NM(228), SITE(138135))}; call(G.pickOf2_3804, undefined, t220115, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t220116[] = {i_91951, listed({G.MINT_3798, G.AMBER2_3797, G.CYAN_3796}), Value(2.0)}; call(G.pickOf2_3804, undefined, t220116, uint32_t(3)); })}; call(G.neonText2_3177, undefined, t220114, uint32_t(7)); });
(void)({ const Value t220117 = P15_91954; ({ const Value t220118[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t220119[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_91955, undefined, t220119, uint32_t(1)); })}; invoke(t220117, NM(476), SITE(138136), t220118, uint32_t(5)); }); });
(void)({ const Value t220120[] = {K2_91950, P15_91954, TX(13649), Value(5.9), Value(3.6), Value(0.42), G.WARM22_3794}; call(G.neonText2_3177, undefined, t220120, uint32_t(7)); });
{ double e_91972 = 0.0;
for (; (e_91972 < 8.0); (e_91972 = (e_91972 + 1.0))) {
(void)({ const Value t220122 = P15_91954; ({ const Value t220123[] = {listed({listed({Value((10.4 + (e_91972 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_91972 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_91972 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_91972 * 0.8))), Value(2.7)})}), ({ const Value t220124[] = {(truthy(double(i32(e_91972) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T6_91953, NM(1079), SITE(138137)))}; call(mat5_91955, undefined, t220124, uint32_t(1)); })}; invoke(t220122, NM(562), SITE(138138), t220123, uint32_t(2)); }); });
} }
for (Walk t220125(listed({Value(10.5), Value(16.3)})); t220125.next();) { Value x_91973 = t220125.now();
(void)({ const Value t220126 = P15_91954; ({ const Value t220127[] = {x_91973, Value(0.0), Value(0.12), Value(3.5), ({ const Value t220128[] = {WOOD8_91959}; call(mat5_91955, undefined, t220128, uint32_t(1)); })}; invoke(t220126, NM(476), SITE(138139), t220127, uint32_t(5)); }); });
}
(void)({ const Value t220129 = P15_91954; ({ const Value t220130[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t220131[] = {WOOD8_91959}; call(mat5_91955, undefined, t220131, uint32_t(1)); })}; invoke(t220129, NM(476), SITE(138140), t220130, uint32_t(5)); }); });
(void)({ const Value t220132 = P15_91954; ({ const Value t220133[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t220134[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_91955, undefined, t220134, uint32_t(1)); })}; invoke(t220132, NM(476), SITE(138141), t220133, uint32_t(5)); }); });
(void)({ const Value t220135 = P15_91954; ({ const Value t220136[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t220137[] = {WOOD8_91959}; call(mat5_91955, undefined, t220137, uint32_t(1)); })}; invoke(t220135, NM(476), SITE(138142), t220136, uint32_t(5)); }); });
(void)({ const Value t220138 = P15_91954; ({ const Value t220139[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t220140[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_91955, undefined, t220140, uint32_t(1)); })}; invoke(t220138, NM(476), SITE(138143), t220139, uint32_t(5)); }); });
(void)({ const Value t220141[] = {K2_91950, P15_91954, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_91958, Value(3.0)), mat5_91955, Value(14.0)}; call(G.leaves2_3808, undefined, t220141, uint32_t(9)); });
{
double x_91974 = (-13.6);
(void)({ const Value t220142 = P15_91954; ({ const Value t220143[] = {Value((x_91974 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t220144[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_91955, undefined, t220144, uint32_t(1)); })}; invoke(t220142, NM(476), SITE(138144), t220143, uint32_t(5)); }); });
(void)({ const Value t220147 = ({ const Value t220145 = K2_91950; ({ const Value t220146[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t220145, NM(555), SITE(138145), t220146, uint32_t(2)); }); }); set(c2_91957, NM(289), t220147, SITE(138146)); t220147; });
(void)({ const double t220148 = Jmax(1.0, (0.05 * num(get(P15_91954, NM(302), SITE(138147))))); set(c2_91957, NM(290), Value(t220148), SITE(138148)); t220148; });
(void)({ const Value t220149 = c2_91957; invoke(t220149, NM(119), SITE(138149), nullptr, uint32_t(0)); });
for (Walk t220150(listed({Value((-1.0)), Value(1.0)})); t220150.next();) { Value s2_91975 = t220150.now();
for (Walk t220151(listed({Value(0.5), Value(1.1)})); t220151.next();) { Value w_91976 = t220151.now();
{
(void)({ const Value t220152 = c2_91957; ({ const Value t220153[] = {({ const Value t220154 = P15_91954; ({ const Value t220155[] = {Value(x_91974)}; invoke(t220154, NM(477), SITE(138150), t220155, uint32_t(1)); }); }), ({ const Value t220156 = P15_91954; ({ const Value t220157[] = {Value(1.9)}; invoke(t220156, NM(560), SITE(138151), t220157, uint32_t(1)); }); })}; invoke(t220152, NM(326), SITE(138152), t220153, uint32_t(2)); }); });
(void)({ const Value t220158 = c2_91957; ({ const Value t220159[] = {({ const Value t220160 = P15_91954; ({ const Value t220161[] = {Value((x_91974 + ((num(s2_91975) * num(w_91976)) * 0.6)))}; invoke(t220160, NM(477), SITE(138153), t220161, uint32_t(1)); }); }), ({ const Value t220162 = P15_91954; ({ const Value t220163[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K2_91950, NM(502), SITE(138154))) * 5.0)), w_91976))))))}; invoke(t220162, NM(560), SITE(138155), t220163, uint32_t(1)); }); }), ({ const Value t220164 = P15_91954; ({ const Value t220165[] = {Value((x_91974 + (num(s2_91975) * num(w_91976))))}; invoke(t220164, NM(477), SITE(138156), t220165, uint32_t(1)); }); }), ({ const Value t220166 = P15_91954; ({ const Value t220167[] = {Value(0.6)}; invoke(t220166, NM(560), SITE(138157), t220167, uint32_t(1)); }); })}; invoke(t220158, NM(327), SITE(138158), t220159, uint32_t(4)); }); });
}
}
}
(void)({ const Value t220168 = c2_91957; invoke(t220168, NM(291), SITE(138159), nullptr, uint32_t(0)); });
}
(void)({ const Value t220169[] = {K2_91950, P15_91954, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM22_3794, Value(1.0), Value(1.5)}; call(G.lampRow_3234, undefined, t220169, uint32_t(6)); });
return undefined;
}
// function 120302
Value w15364(const Call& c) { Globals& G = *now_; (void)c;   const Value l_92089 = c.fn->held_()[0];  Value x_92090 = c[0]; 
double o_92091 = 0.0; bool busy3_92092 = false;
for (Walk t220439(l_92089); t220439.next();) { Value a2_92093 = t220439.now();
{
if (truthy(({ const Value t220442 = ({ const Value t220441 = ({ const Value t220440 = get(a2_92093, NM(1143), SITE(138310)); truthy(t220440) ? t220440 : get(a2_92093, NM(1152), SITE(138311)); }); truthy(t220441) ? t220441 : get(a2_92093, NM(1135), SITE(138312)); }); truthy(t220442) ? t220442 : Value(less(get(a2_92093, NM(493), SITE(138313)), Value(22.0), 0)); }))) {
continue;
}
double d_92094 = std::fabs((num(get(a2_92093, NM(7), SITE(138314))) - num(x_92090)));
if (truthy(({ const Value t220443 = get(a2_92093, NM(1158), SITE(138315)); !truthy(t220443) ? t220443 : Value((d_92094 < 1.2)); }))) {
(void)(busy3_92092 = true);
} else {
if (!truthy(get(a2_92093, NM(1158), SITE(138316)))) {
(void)(o_92091 = ({ double t220445 = o_92091; Jmax(t220445, num(({ const Value t220444[] = {Value(((1.7 - d_92094) - (Jmax(0.0, (24.6 - num(get(a2_92093, NM(493), SITE(138317))))) * 0.8)))}; call(G.clamp4_264, undefined, t220444, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t220446[] = {Value(o_92091), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t220446, uint32_t(3)); }), Value(busy3_92092)});
}
// function 120787
Value w15386(const Call& c) { (void)c;   const Value K2_92146 = c.fn->held_()[0];  Value q2_92150 = c[0]; 
return ({ const Value t220516 = K2_92146; ({ const Value t220517[] = {({ const Value t220518 = get(K2_92146, NM(207), SITE(138385)); ({ const Value t220519[] = {q2_92150}; invoke(t220518, NM(193), SITE(138386), t220519, uint32_t(1)); }); }), get(get(K2_92146, NM(207), SITE(138387)), NM(104), SITE(138388)), Value((0.3 * num(get(get(K2_92146, NM(207), SITE(138389)), NM(65), SITE(138390)))))}; invoke(t220516, NM(556), SITE(138391), t220517, uint32_t(3)); }); });
}
// luggage 121283
Value w15430(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92483 = c[0]; Value q2_92484 = c[1]; Value T6_92485 = c[2]; 
const Value t221447 = listOf(({ const Value t221443[] = {({ Value t221446 = get(K2_92483, NM(502), SITE(138969)); add(t221446, Value((90.0 * num(({ const Value t221444 = q2_92484; ({ const Value t221445[] = {Value(1.0)}; invoke(t221444, NM(61), SITE(138970), t221445, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_3841, undefined, t221443, uint32_t(3)); })); Value u_92486 = element(t221447, 0.0); Value dir_92487 = element(t221447, 1.0); Value X_92488 = add(get(q2_92484, NM(103), SITE(138971)), u_92486); Value x_92489 = ({ const Value t221448 = K2_92483; ({ const Value t221449[] = {X_92488, get(q2_92484, NM(493), SITE(138972))}; invoke(t221448, NM(592), SITE(138973), t221449, uint32_t(2)); }); }); Value y_92490 = add(({ const Value t221450 = K2_92483; ({ const Value t221451[] = {({ const Value t221452 = get(K2_92483, NM(500), SITE(138974)); ({ const Value t221453[] = {X_92488}; invoke(t221452, NM(42), SITE(138975), t221453, uint32_t(1)); }); }), get(q2_92484, NM(493), SITE(138976))}; invoke(t221450, NM(593), SITE(138977), t221451, uint32_t(2)); }); }), Value(1.0)); Value P15_92491 = ({ const Value t221454[] = {K2_92483, x_92489, y_92490, get(T6_92485, NM(302), SITE(138978)), get(T6_92485, NM(190), SITE(138979)), dir_92487}; call(G.pen5_3174, undefined, t221454, uint32_t(6)); }); Value f3_92492 = get(T6_92485, NM(204), SITE(138980));
(void)({ const double t221455 = 0.9; set(get(K2_92483, NM(186), SITE(138981)), NM(290), Value(t221455), SITE(138982)); t221455; });
(void)({ const Value t221456 = T6_92485; ({ const Value t221457[] = {x_92489, y_92490, Value(1.6)}; invoke(t221456, NM(239), SITE(138983), t221457, uint32_t(3)); }); });
{ double e_92493 = 0.0;
for (; (e_92493 < 3.0); (e_92493 = (e_92493 + 1.0))) {
{
double a2_92494 = ((-e_92493) * 1.7);
(void)({ const Value t221459 = P15_92491; ({ const Value t221460[] = {Value((a2_92494 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t221461[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_92492, undefined, t221461, uint32_t(1)); })}; invoke(t221459, NM(476), SITE(138984), t221460, uint32_t(5)); }); });
(void)({ const Value t221462 = P15_92491; ({ const Value t221463[] = {Value((a2_92494 - 0.4)), Value(0.18), Value(0.16), ({ const Value t221464[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92492, undefined, t221464, uint32_t(1)); }), Value(true)}; invoke(t221462, NM(349), SITE(138985), t221463, uint32_t(5)); }); });
(void)({ const Value t221465 = P15_92491; ({ const Value t221466[] = {Value((a2_92494 + 0.4)), Value(0.18), Value(0.16), ({ const Value t221467[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92492, undefined, t221467, uint32_t(1)); }), Value(true)}; invoke(t221465, NM(349), SITE(138986), t221466, uint32_t(5)); }); });
(void)({ const Value t221468 = P15_92491; ({ const Value t221469[] = {Value((a2_92494 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t221470[] = {({ Value t221472 = G.HUE2_3847; element(t221472, double(i32(num(({ Value t221471 = get(q2_92484, NM(495), SITE(138987)); add(t221471, Value(e_92493)); }))) & i32(3.0))); })}; call(f3_92492, undefined, t221470, uint32_t(1)); })}; invoke(t221468, NM(476), SITE(138988), t221469, uint32_t(5)); }); });
(void)({ const Value t221473 = P15_92491; ({ const Value t221474[] = {Value((a2_92494 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t221475[] = {({ Value t221477 = G.HUE2_3847; element(t221477, double(i32(num(add(({ Value t221476 = get(q2_92484, NM(495), SITE(138989)); add(t221476, Value(e_92493)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_92492, undefined, t221475, uint32_t(1)); })}; invoke(t221473, NM(476), SITE(138990), t221474, uint32_t(5)); }); });
}
} }
(void)({ const Value t221478[] = {K2_92483, add(X_92488, Value((num(dir_92487) * 1.7))), get(q2_92484, NM(493), SITE(138991)), made(SHAPE(2202), {dir_92487, Value((num(u_92486) * 4.6)), Value(((num(get(q2_92484, NM(495), SITE(138992))) * 7.0) + 3.0))})}; call(G.who_3848, undefined, t221478, uint32_t(4)); });
return undefined;
}
// highland 121459
Value w15446(const Call& c) { Globals& G = *now_; (void)c;     Value X_92543 = c[0]; Value z_92544 = c[1]; Value base11_92545 = c[2]; Value k_92546 = c[3]; Value sd_92547 = c[4]; 
double u_92548 = ({ double t221567 = ({ double t221565 = (num(({ const Value t221563[] = {sd_92547, k_92546, Value((num(X_92543) / ((num(z_92544) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t221563, uint32_t(3)); })) * 0.74); (t221565 + (num(({ const Value t221564[] = {sd_92547, add(k_92546, Value(40.0)), Value((num(X_92543) / ((num(z_92544) * 0.19) + 90.0)))}; call(G.noise_269, undefined, t221564, uint32_t(3)); })) * 0.24)); }); (t221567 + (0.03 * num(({ const Value t221566[] = {sd_92547, add(k_92546, Value(80.0)), Value((num(X_92543) / ((num(z_92544) * 0.05) + 30.0)))}; call(G.noise_269, undefined, t221566, uint32_t(3)); })))); });
return Value(({ double t221576 = ({ double t221571 = (num(base11_92545) - 0.5); (t221571 - ({ double t221570 = (5.0 * num(({ const Value t221568[] = {z_92544, Value(62.0), Value(180.0)}; call(G.ease_267, undefined, t221568, uint32_t(3)); }))); (t221570 * (1.0 - num(({ const Value t221569[] = {z_92544, Value(300.0), Value(900.0)}; call(G.ease_267, undefined, t221569, uint32_t(3)); })))); })); }); (t221576 + (({ Value t221575 = ({ const Value t221572[] = {z_92544}; call(G.upTo_3871, undefined, t221572, uint32_t(1)); }); (num(t221575) * num(({ const Value t221573[] = {({ const Value t221574[] = {Value(u_92548), Value((-0.42)), Value(0.62)}; call(G.ease_267, undefined, t221574, uint32_t(3)); })}; call(G.S18_3868, undefined, t221573, uint32_t(1)); }))); }) * 0.95)); }));
}
// function 121690
Value w15454(const Call& c) { Globals& G = *now_; (void)c;     Value v_92580 = c[0]; 
return Value(Jmin(236.0, Jround((num(v_92580) * G.WHITER_3881))));
}
// panes4 121847
Value w15495(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92704 = c[0]; Value P15_92705 = c[1]; Value a2_92706 = c[2]; Value b_92707 = c[3]; Value w_92708 = c[4]; Value h4_92709 = c[5]; Value cols3_92710 = c[6]; Value rows6_92711 = c[7]; Value seed2_92712 = c[8]; Value t221820 = c[9]; if (t221820.undef()) t221820 = Value(object()); Value o_92713 = t221820; 
const Value t221821 = K2_92704; needObject(t221821); Value c2_92714 = get(t221821, NM(186), SITE(139152)); Value L5_92715 = get(t221821, NM(207), SITE(139153)); Value q2_92716 = Value(object()); double ww_92717 = (num(w_92708) / num(cols3_92710)); double hh_92718 = (num(h4_92709) / num(rows6_92711)); double W9_92719 = ({ double t221823 = (ww_92717 * num(({ const Value t221822 = get(o_92713, NM(4), SITE(139154)); truthy(t221822) ? t221822 : Value(0.66); }))); (t221823 * num(get(P15_92705, NM(302), SITE(139155)))); }); double H7_92720 = ({ double t221825 = (hh_92718 * num(({ const Value t221824 = get(o_92713, NM(140), SITE(139156)); truthy(t221824) ? t221824 : Value(0.52); }))); (t221825 * num(get(P15_92705, NM(302), SITE(139157)))); });
if (((W9_92719 < 0.6) || (H7_92720 < 0.5))) {
return undefined;
}
{ double e_92723 = 0.0;
for (; less(Value(e_92723), rows6_92711, 0); (e_92723 = (e_92723 + 1.0))) {
{ double k_92724 = 0.0;
for (; less(Value(k_92724), cols3_92710, 0); (k_92724 = (k_92724 + 1.0))) {
{
Value v_92725 = ({ const Value t221828[] = {seed2_92712, Value(((e_92723 * 31.0) + 7.0)), Value(k_92724)}; call(G.hash_268, undefined, t221828, uint32_t(3)); }); double g_92726 = std::floor((num(v_92725) * 6.0));
(void)({ const Value t221832 = ({ const Value t221830 = q2_92716; const Value t221831 = Value(g_92726); Value t221829 = element(t221830, t221831); if (!truthy(t221829)) { t221829 = Value(array()); put(t221830, t221831, t221829); } t221829; }); ({ const Value t221833[] = {Value((num(({ const Value t221834 = P15_92705; ({ const Value t221835[] = {add(a2_92706, Value((ww_92717 * (k_92724 + 0.5))))}; invoke(t221834, NM(477), SITE(139158), t221835, uint32_t(1)); }); })) - (W9_92719 / 2.0))), ({ const Value t221836 = P15_92705; ({ const Value t221837[] = {add(b_92707, Value((hh_92718 * ({ double t221839 = (e_92723 + 0.5); (t221839 + (num(({ const Value t221838 = get(o_92713, NM(140), SITE(139159)); truthy(t221838) ? t221838 : Value(0.52); })) / 2.0)); }))))}; invoke(t221836, NM(560), SITE(139160), t221837, uint32_t(1)); }); })}; invoke(t221832, NM(2), SITE(139161), t221833, uint32_t(2)); }); });
}
} }
} }
Value dark5_92721 = ({ const Value t221840 = get(o_92713, NM(65), SITE(139162)); truthy(t221840) ? t221840 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_92722 = ({ const Value t221841 = get(o_92713, NM(1764), SITE(139163)); !t221841.none() ? t221841 : Value(0.5); });
for (Keys t221842(q2_92716); t221842.next();) { Value g_92727 = t221842.now();
{
Value on14_92728 = ({ const Value t221843[] = {K2_92704, Value(((num(g_92727) + 0.5) / 6.0)), Value((0.1 + (num(late3_92722) * (0.2 + (0.13 * num(g_92727))))))}; call(G.windows2_3905, undefined, t221843, uint32_t(3)); });
(void)({ const Value t221844 = c2_92714; invoke(t221844, NM(119), SITE(139164), nullptr, uint32_t(0)); });
{ double i_92729 = 0.0;
for (; ({ double t221846 = i_92729; less(Value(t221846), lengthOf(element(q2_92716, g_92727), SITE(139165)), 0); }); (void)(i_92729 = (i_92729 + 2.0))) {
(void)({ const Value t221847 = c2_92714; ({ const Value t221848[] = {({ Value t221849 = element(q2_92716, g_92727); element(t221849, i_92729); }), ({ Value t221850 = element(q2_92716, g_92727); element(t221850, (i_92729 + 1.0)); }), Value(W9_92719), Value(H7_92720)}; invoke(t221847, NM(120), SITE(139166), t221848, uint32_t(4)); }); });
} }
(void)({ const Value t221861 = ({ const Value t221851 = K2_92704; ({ const Value t221852[] = {({ const Value t221853 = K2_92704; ({ const Value t221854[] = {({ const Value t221855 = K2_92704; ({ const Value t221856[] = {({ const Value t221857 = L5_92715; ({ const Value t221858[] = {dark5_92721}; invoke(t221857, NM(193), SITE(139167), t221858, uint32_t(1)); }); }), get(L5_92715, NM(579), SITE(139168)), ({ Value t221860 = ({ const Value t221859 = get(o_92713, NM(602), SITE(139169)); !t221859.none() ? t221859 : Value(0.2); }); add(t221860, Value((0.06 * num(g_92727)))); })}; invoke(t221855, NM(556), SITE(139170), t221856, uint32_t(3)); }); }), ((Jmod(num(g_92727), 3.0) == 1.0) ? G.COOL5_3886 : (looseEqual(g_92727, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM25_3885)), Value((0.92 * num(on14_92728)))}; invoke(t221853, NM(556), SITE(139171), t221854, uint32_t(3)); }); })}; invoke(t221851, NM(555), SITE(139172), t221852, uint32_t(1)); }); }); set(c2_92714, NM(27), t221861, SITE(139173)); t221861; });
(void)({ const Value t221862[] = {Value(function(w15496, "", 0, {c2_92714}, 2))}; call(G.plain2_1087, undefined, t221862, uint32_t(1)); });
}
}
return undefined;
}
// sasa 122088
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value set__92958 = c[0]; Value h4_92959 = c[1]; Value all6_92960 = c[2]; 
(void)(G.POOL3_3938 = all6_92960);
Value l_92961 = ({ const Value t222229[] = {Value(6.0), G.sasa_3934}; call(set__92958, undefined, t222229, uint32_t(2)); });
(void)({ const bool t222230 = true; set(l_92961, NM(294), Value(t222230), SITE(139311)); t222230; });
return l_92961;
}
// steam 122597
Value w15545(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93037 = c[0]; Value P15_93038 = c[1]; Value a2_93039 = c[2]; Value b_93040 = c[3]; Value w_93041 = c[4]; Value h4_93042 = c[5]; Value t222415 = c[6]; if (t222415.undef()) t222415 = Value(1.0); Value k_93043 = t222415; Value t222416 = c[7]; if (t222416.undef()) t222416 = Value(0.0); Value seed2_93044 = t222416; Value t222417 = c[8]; if (t222417.undef()) t222417 = null; Value q2_93045 = t222417; 
const Value t222418 = K2_93037; needObject(t222418); Value c2_93046 = get(t222418, NM(186), SITE(139392)); double n3_93047 = 8.0; Value wind_93048 = ({ const Value t222419[] = {Value((num(({ const Value t222424 = ({ const Value t222423 = ({ Value t222421; t222421 = ({ const Value t222422 = get(get(K2_93037, NM(501), SITE(139393)), NM(578), SITE(139394)); if (t222422.none()) goto L222420; get(t222422, NM(1110), SITE(139395)); }); L222420: t222421; }); !t222423.none() ? t222423 : get(get(K2_93037, NM(501), SITE(139396)), NM(578), SITE(139397)); }); !t222424.none() ? t222424 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_264, undefined, t222419, uint32_t(3)); }); Value col_93049 = ({ const Value t222427 = q2_93045; truthy(t222427) ? t222427 : ({ const Value t222425 = K2_93037; ({ const Value t222426[] = {get(get(K2_93037, NM(207), SITE(139398)), NM(579), SITE(139399)), G.WHITE25_3884, Value((0.25 + (0.5 * num(get(get(K2_93037, NM(207), SITE(139400)), NM(576), SITE(139401))))))}; invoke(t222425, NM(556), SITE(139402), t222426, uint32_t(3)); }); }); });
if (truthy(({ const Value t222428[] = {c2_93046, ({ const Value t222429 = P15_93038; ({ const Value t222430[] = {a2_93039}; invoke(t222429, NM(477), SITE(139403), t222430, uint32_t(1)); }); }), ({ const Value t222431 = P15_93038; ({ const Value t222432[] = {b_93040}; invoke(t222431, NM(560), SITE(139404), t222432, uint32_t(1)); }); }), Value(({ Value t222437 = ({ const Value t222433 = P15_93038; ({ const Value t222434[] = {add(a2_93039, Value(((0.7 * num(h4_93042)) * num(wind_93048))))}; invoke(t222433, NM(477), SITE(139405), t222434, uint32_t(1)); }); }); (num(t222437) - num(({ const Value t222435 = P15_93038; ({ const Value t222436[] = {a2_93039}; invoke(t222435, NM(477), SITE(139406), t222436, uint32_t(1)); }); }))); })), Value(({ Value t222442 = ({ const Value t222438 = P15_93038; ({ const Value t222439[] = {add(b_93040, h4_93042)}; invoke(t222438, NM(560), SITE(139407), t222439, uint32_t(1)); }); }); (num(t222442) - num(({ const Value t222440 = P15_93038; ({ const Value t222441[] = {b_93040}; invoke(t222440, NM(560), SITE(139408), t222441, uint32_t(1)); }); }))); })), Value(({ double t222443 = (num(w_93041) * 0.5); (t222443 * num(get(P15_93038, NM(302), SITE(139409)))); })), Value(({ double t222444 = (num(w_93041) * 2.0); (t222444 * num(get(P15_93038, NM(302), SITE(139410)))); })), col_93049, Value((0.5 * num(k_93043)))}; call(G.source_1114, undefined, t222428, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_93041) * num(get(P15_93038, NM(302), SITE(139411)))) < 0.8)) {
return undefined;
}
{ double e_93050 = 0.0;
for (; (e_93050 < n3_93047); (e_93050 = (e_93050 + 1.0))) {
{
Value u_93051 = ({ Value t222446 = get(K2_93037, NM(502), SITE(139412)); double t222447 = e_93050; f417(t222446, 0.09, t222447, Value(n3_93047), Value((num(seed2_93044) * 0.37))); }); double al_93052 = ({ double t222450 = ({ double t222448 = (0.34 * num(k_93043)); (t222448 * Jpow((1.0 - num(u_93051)), 1.4)); }); (t222450 * num(({ const Value t222449[] = {u_93051, Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t222449, uint32_t(3)); }))); });
if ((al_93052 < 0.01)) {
continue;
}
double r4_93053 = ({ double t222451 = (num(w_93041) * (0.5 + (1.5 * num(u_93051)))); (t222451 * num(get(P15_93038, NM(302), SITE(139413)))); }); Value x_93054 = ({ const Value t222452 = P15_93038; ({ const Value t222453[] = {({ Value t222458 = ({ Value t222455 = add(a2_93039, Value((((num(({ const Value t222454[] = {seed2_93044, Value(e_93050)}; call(G.hash_268, undefined, t222454, uint32_t(2)); })) - 0.5) * num(w_93041)) * 0.5))); add(t222455, Value((((num(u_93051) * num(u_93051)) * num(h4_93042)) * num(wind_93048)))); }); add(t222458, Value(({ double t222457 = (0.3 * num(w_93041)); (t222457 * std::sin(({ double t222456 = (num(u_93051) * 5.0); (t222456 + e_93050); }))); }))); })}; invoke(t222452, NM(477), SITE(139414), t222453, uint32_t(1)); }); }); Value y_93055 = ({ const Value t222459 = P15_93038; ({ const Value t222460[] = {add(b_93040, Value((num(u_93051) * num(h4_93042))))}; invoke(t222459, NM(560), SITE(139415), t222460, uint32_t(1)); }); }); Value g_93056 = ({ const Value t222461 = c2_93046; ({ const Value t222462[] = {x_93054, y_93055, Value(0.0), x_93054, y_93055, Value(r4_93053)}; invoke(t222461, NM(44), SITE(139416), t222462, uint32_t(6)); }); });
(void)({ const Value t222463 = g_93056; ({ const Value t222464[] = {Value(0.0), ({ const Value t222465 = K2_93037; ({ const Value t222466[] = {col_93049, Value(al_93052)}; invoke(t222465, NM(555), SITE(139417), t222466, uint32_t(2)); }); })}; invoke(t222463, NM(45), SITE(139418), t222464, uint32_t(2)); }); });
(void)({ const Value t222467 = g_93056; ({ const Value t222468[] = {Value(0.5), ({ const Value t222469 = K2_93037; ({ const Value t222470[] = {col_93049, Value((al_93052 * 0.55))}; invoke(t222469, NM(555), SITE(139419), t222470, uint32_t(2)); }); })}; invoke(t222467, NM(45), SITE(139420), t222468, uint32_t(2)); }); });
(void)({ const Value t222471 = g_93056; ({ const Value t222472[] = {Value(1.0), ({ const Value t222473 = K2_93037; ({ const Value t222474[] = {col_93049, Value(0.0)}; invoke(t222473, NM(555), SITE(139421), t222474, uint32_t(2)); }); })}; invoke(t222471, NM(45), SITE(139422), t222472, uint32_t(2)); }); });
(void)({ const Value t222475 = g_93056; set(c2_93046, NM(27), t222475, SITE(139423)); t222475; });
(void)({ const Value t222476 = c2_93046; ({ const Value t222477[] = {Value((num(x_93054) - r4_93053)), Value((num(y_93055) - r4_93053)), Value((2.0 * r4_93053)), Value((2.0 * r4_93053))}; invoke(t222476, NM(46), SITE(139424), t222477, uint32_t(4)); }); });
}
} }
return undefined;
}
// mast3 126054
Value w15736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94269 = c[0]; Value P15_94270 = c[1]; Value a2_94271 = c[2]; Value h4_94272 = c[3]; 
return ({ const Value t225356 = P15_94270; ({ const Value t225357[] = {listed({listed({listed({a2_94271, Value(0.0)}), listed({a2_94271, h4_94272})})}), ({ const Value t225359 = ({ const Value t225358[] = {K2_94269}; call(G.near6_3171, undefined, t225358, uint32_t(1)); }); ({ const Value t225360[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t225359, undefined, t225360, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94270, NM(302), SITE(140895))))))}; invoke(t225356, NM(210), SITE(140896), t225357, uint32_t(3)); }); });
}
// tsunamisign 126832
Value w15823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94841 = c[0]; Value q2_94842 = c[1]; Value T6_94843 = c[2]; 
Value P15_94844 = ({ const Value t227094[] = {K2_94841, T6_94843}; call(G.at11_4051, undefined, t227094, uint32_t(2)); }); Value f3_94845 = ({ const Value t227095[] = {K2_94841}; call(G.near6_3171, undefined, t227095, uint32_t(1)); });
(void)({ const Value t227096[] = {K2_94841, P15_94844, Value(0.0), Value(2.6)}; call(G.mast3_4060, undefined, t227096, uint32_t(4)); });
(void)({ const Value t227097 = P15_94844; ({ const Value t227098[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t227099[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_94845, undefined, t227099, uint32_t(1)); })}; invoke(t227097, NM(476), SITE(141922), t227098, uint32_t(5)); }); });
(void)({ const Value t227100 = P15_94844; ({ const Value t227101[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t227102[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94845, undefined, t227102, uint32_t(1)); }), Value(false)}; invoke(t227100, NM(562), SITE(141923), t227101, uint32_t(3)); }); });
(void)({ const Value t227103 = P15_94844; ({ const Value t227104[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t227105[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94845, undefined, t227105, uint32_t(1)); }), null}; invoke(t227103, NM(747), SITE(141924), t227104, uint32_t(3)); }); });
(void)({ const Value t227106 = P15_94844; ({ const Value t227107[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t227108[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94845, undefined, t227108, uint32_t(1)); }), Value(false)}; invoke(t227106, NM(349), SITE(141925), t227107, uint32_t(5)); }); });
(void)({ const Value t227109 = P15_94844; ({ const Value t227110[] = {TX(13790), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t227109, NM(39), SITE(141926), t227110, uint32_t(5)); }); });
(void)({ const Value t227111 = P15_94844; ({ const Value t227112[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t227113[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94845, undefined, t227113, uint32_t(1)); })}; invoke(t227111, NM(476), SITE(141927), t227112, uint32_t(5)); }); });
(void)({ const Value t227114 = P15_94844; ({ const Value t227115[] = {TX(13790), Value(0.0), Value(1.32), Value(0.22), ({ const Value t227116[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_94845, undefined, t227116, uint32_t(1)); })}; invoke(t227114, NM(39), SITE(141928), t227115, uint32_t(5)); }); });
return undefined;
}
// sum 128419
Value w15945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95375 = c[0]; 
const Value t228331 = ({ const Value t228329 = self; ({ const Value t228330[] = {s2_95375}; invoke(t228329, NM(3374), SITE(142562), t228330, uint32_t(1)); }); }); needObject(t228331); Value i_95376 = get(t228331, NM(495), SITE(142563)); Value u_95377 = get(t228331, NM(125), SITE(142564)); Value a2_95378 = element(get(self, NM(1502), SITE(142565)), i_95376);
return ({ Value t228336 = element(get(self, NM(1253), SITE(142566)), i_95376); add(t228336, Value((num(u_95377) * num(({ Value t228335 = element(get(self, NM(876), SITE(142567)), i_95376); add(t228335, Value((num(u_95377) * ({ double t228334 = (num(a2_95378) / 2.0); (t228334 + ({ double t228333 = (num(u_95377) * (num(({ Value t228332 = get(self, NM(1502), SITE(142568)); element(t228332, add(i_95376, Value(1.0))); })) - num(a2_95378))); (t228333 / (6.0 * G.STEP9_4130)); })); })))); }))))); });
}
// put7 128696
Value f15990(Value n3_95605, Box* text2_95547, bool left_95603, Value own9_95602, Value out10_95543) { 
return Value(function(w15991, "", 3, {Value(reinterpret_cast<uint64_t>(text2_95547), 0), Value(left_95603), own9_95602, n3_95605, out10_95543}, 2));
}
// function 128864
Value w16007(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_95668 = c.fn->held_()[0]; const double n3_95670 = num(c.fn->held_()[1]); const double z_95669 = num(c.fn->held_()[2]); const Value q2_95667 = c.fn->held_()[3]; const double high4_95672 = num(c.fn->held_()[4]); const double k_95673 = num(c.fn->held_()[5]);  Value K2_95676 = c[0]; 
(void)eraseName(c2_95668, NM(121));
Value land2_95677 = get(K2_95676, NM(104), SITE(142972)); Value keep4_95678 = get(land2_95677, NM(1109), SITE(142973)); Value slot_95679 = element(get(K2_95676, NM(1484), SITE(142974)), n3_95670); double i0_95680 = Jround((num(get(K2_95676, NM(103), SITE(142975))) / num(slot_95679))); Value id_95681 = ({ const Value t228808[] = {Value(512.0)}; construct(global(NM(1403), SITE(142976)), t228808, uint32_t(1)); }); Value v_95682 = ({ const Value t228810 = ({ const Value t228809[] = {Value(512.0)}; construct(global(NM(122), SITE(142977)), t228809, uint32_t(1)); }); ({ const Value t228811[] = {null}; invoke(t228810, NM(204), SITE(142978), t228811, uint32_t(1)); }); });
{ double i_95694 = (i0_95680 - 256.0);
for (; (i_95694 < (i0_95680 + 256.0)); (i_95694 = (i_95694 + 1.0))) {
(void)({ double t228814 = double(i32(i_95694) & i32(511.0)); ({ const double t228813 = i_95694; put(id_95681, Value(t228814), Value(t228813)); t228813; }); });
} }
Value H7_95683 = ({ const Value t228815 = land2_95677; ({ const Value t228816[] = {get(K2_95676, NM(103), SITE(142979)), Value(z_95669)}; invoke(t228815, NM(81), SITE(142980), t228816, uint32_t(2)); }); });
(void)({ const Value t228817 = made(SHAPE(469), {get(K2_95676, NM(103), SITE(142981)), H7_95683, get(q2_95667, NM(91), SITE(142982)), Value(high4_95672), Value((num(add(get(q2_95667, NM(1128), SITE(142983)), Value(0.5))) / 4.0)), get(q2_95667, NM(632), SITE(142984))}); put(v_95682, Value(double(i32(i0_95680) & i32(511.0))), t228817); t228817; });
(void)({ const Value t228820 = ({ const Value t228818 = get(K2_95676, NM(867), SITE(142985)); ({ const Value t228819[] = {Value(function(w16008, "", 0, {id_95681, v_95682}, 2))}; invoke(t228818, NM(16), SITE(142986), t228819, uint32_t(1)); }); }); set(land2_95677, NM(1109), t228820, SITE(142987)); t228820; });
Value x_95684 = ({ const Value t228821 = K2_95676; ({ const Value t228822[] = {get(K2_95676, NM(103), SITE(142988)), Value(z_95669)}; invoke(t228821, NM(592), SITE(142989), t228822, uint32_t(2)); }); }); Value y_95685 = add(({ const Value t228823 = K2_95676; ({ const Value t228824[] = {H7_95683, Value(z_95669)}; invoke(t228823, NM(593), SITE(142990), t228824, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t228825 = c2_95668; ({ const Value t228826[] = {Value(k_95673), Value(0.0), Value(0.0), Value(k_95673), Value(({ double t228827 = (G.TREE_4154 / 2.0); (t228827 - (num(x_95684) * k_95673)); })), Value(({ double t228828 = (G.TREE_4154 * 0.97); (t228828 - (num(y_95685) * k_95673)); }))}; invoke(t228825, NM(118), SITE(142991), t228826, uint32_t(6)); }); });
Value L5_95686 = get(K2_95676, NM(207), SITE(142992)); Value P15_95687 = get(L5_95686, NM(193), SITE(142993)); Value Q6_95688 = get(L5_95686, NM(66), SITE(142994)); Value S44_95689 = get(L5_95686, NM(239), SITE(142995)); Value W9_95690 = ({ const Value t228829[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P15_95687, undefined, t228829, uint32_t(1)); });
(void)({ const Value t228830 = Value(function(w16011, "", 1, {}, 2)); set(L5_95686, NM(193), t228830, SITE(142996)); t228830; });
(void)({ const Value t228831 = Value(function(w16012, "", 1, {Q6_95688, W9_95690}, 2)); set(L5_95686, NM(66), t228831, SITE(142997)); t228831; });
(void)({ const Value t228832 = Value(function(w16013, "", 1, {S44_95689, W9_95690}, 2)); set(L5_95686, NM(239), t228832, SITE(142998)); t228832; });
Value faces3_95692 = ({ const Value t228834 = ({ Value t228833 = get(K2_95676, NM(580), SITE(142999)); element(t228833, get(q2_95667, NM(91), SITE(143000))); }); truthy(t228834) ? t228834 : Value(array()); }); Value as_95693 = ({ const Value t228835 = faces3_95692; invoke(t228835, NM(74), SITE(143001), nullptr, uint32_t(0)); });
(void)({ const Value t228836 = as_95693; ({ const Value t228837[] = {Value(function(w16014, "", 2, {faces3_95692}, 2))}; invoke(t228836, NM(21), SITE(143002), t228837, uint32_t(1)); }); });
{ Finally fin_228838([&] {
(void)({ const Value t228839 = as_95693; ({ const Value t228840[] = {Value(function(w16015, "", 2, {faces3_95692}, 2))}; invoke(t228839, NM(21), SITE(143003), t228840, uint32_t(1)); }); });
(void)({ const Value t228841 = keep4_95678; set(land2_95677, NM(1109), t228841, SITE(143004)); t228841; });
(void)({ const Value t228842 = P15_95687; set(L5_95686, NM(193), t228842, SITE(143005)); t228842; });
(void)({ const Value t228843 = Q6_95688; set(L5_95686, NM(66), t228843, SITE(143006)); t228843; });
(void)({ const Value t228844 = S44_95689; set(L5_95686, NM(239), t228844, SITE(143007)); t228844; });
});
{
(void)({ const Value t228845 = K2_95676; ({ const Value t228846[] = {Value(n3_95670), Value(z_95669)}; invoke(t228845, NM(552), SITE(143008), t228846, uint32_t(2)); }); });
Value big4_95703 = ({ const Value t228848 = ({ Value t228847 = get(K2_95676, NM(580), SITE(143009)); element(t228847, add(get(q2_95667, NM(91), SITE(143010)), TX(536))); }); truthy(t228848) ? t228848 : faces3_95692; }); Value g_95704 = ({ const bool t228850 = (equal(element(get(q2_95667, NM(1566), SITE(143011)), 0.0), TX(2288)) && !equal(get(q2_95667, NM(91), SITE(143012)), TX(1982))); !t228850 ? Value(t228850) : element(big4_95703, std::floor(({ double t228849 = (num(add(get(q2_95667, NM(1128), SITE(143013)), Value(0.5))) / 4.0); (t228849 * num(lengthOf(big4_95703, SITE(143014)))); }))); });
if (truthy(({ const Value t228851 = g_95704; !truthy(t228851) ? t228851 : get(g_95704, NM(561), SITE(143015)); }))) {
{
(void)({ const Value t228852 = TX(13822); set(c2_95668, NM(27), t228852, SITE(143016)); t228852; });
double tall2_95705 = ({ Value t228857 = ({ const Value t228853 = K2_95676; ({ const Value t228854[] = {H7_95683, Value(z_95669)}; invoke(t228853, NM(593), SITE(143017), t228854, uint32_t(2)); }); }); (num(t228857) - num(({ const Value t228855 = K2_95676; ({ const Value t228856[] = {add(H7_95683, Value(high4_95672)), Value(z_95669)}; invoke(t228855, NM(593), SITE(143018), t228856, uint32_t(2)); }); }))); });
for (Walk t228858(get(g_95704, NM(561), SITE(143019))); t228858.next();) { Value l_95706 = t228858.now();
{
(void)({ const Value t228859 = c2_95668; invoke(t228859, NM(119), SITE(143020), nullptr, uint32_t(0)); });
(void)({ const Value t228860 = K2_95676; ({ const Value t228861[] = {c2_95668, l_95706, x_95684, y_95685, Value(tall2_95705)}; invoke(t228860, NM(581), SITE(143021), t228861, uint32_t(5)); }); });
(void)({ const Value t228862 = c2_95668; invoke(t228862, NM(204), SITE(143022), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return Value(1.0);
}
// function 129009
Value w16022(const Call& c) { (void)c;   const Value a2_95721 = c.fn->held_()[0]; const Value b_95722 = c.fn->held_()[1];  Value q2_95726 = c[0]; 
return Value((less(get(q2_95726, NM(103), SITE(143044)), a2_95721, 3) && less(get(q2_95726, NM(103), SITE(143045)), b_95722, 0)));
}
// E_ 129674
Value w16053(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95822 = c[0]; Value K2_95823 = c[1]; 
return ({ const Value t229029 = K2_95823; Value t229028 = get(t229029, NM(704), SITE(143173)); if (t229028.none()) { t229028 = (less(get(K2_95823, NM(61), SITE(143176)), Value(0.02), 1) ? ({ const Value t229030[] = {({ const Value t229031[] = {sc_95822, K2_95823}; call(G.S_2_4211, undefined, t229031, uint32_t(2)); }), ({ const Value t229032[] = {sc_95822, K2_95823}; call(G.R__4209, undefined, t229032, uint32_t(2)); }), get(K2_95823, NM(61), SITE(143175))}; call(G.mixc7_4190, undefined, t229030, uint32_t(3)); }) : ({ const Value t229033[] = {sc_95822, K2_95823}; call(G.S_2_4211, undefined, t229033, uint32_t(2)); })); set(t229029, NM(704), t229028, SITE(143174)); } t229028; });
}
// rise 131536
double f16174(double e_96522) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_96522 / 74.0), 2.0))));
}
// lamp 132696
Value w16233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96866 = c[0]; Value d_96867 = c[1]; Value y_96868 = c[2]; Value t230404 = c[3]; if (t230404.undef()) t230404 = Value(object()); Value o_96869 = t230404; 
(void)({ const Value t230405 = get(self, NM(197), SITE(143946)); ({ const Value t230406[] = {({ Obj* t230407 = object(8); t230407->put(NM(477), X_96866); t230407->put(NM(550), d_96867); t230407->put(NM(8), y_96868); t230407->put(NM(61), Value(4.6)); t230407->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t230407->put(NM(60), Value(0.85)); t230407->put(NM(1817), Value(4.4)); copyInto(t230407, o_96869); Value{t230407}; })}; invoke(t230405, NM(2), SITE(143947), t230406, uint32_t(1)); }); });
return undefined;
}
// bars 133389
Value w16299(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97392 = c[0]; Value a2_97393 = c[1]; Value b_97394 = c[2]; Value t231513 = c[3]; if (t231513.undef()) t231513 = Value(0.1); Value d_97395 = t231513; 
{ double X_97396 = (std::ceil((num(a2_97393) / 2.5)) * 2.5);
for (; less(Value(X_97396), b_97394, 0); (void)(X_97396 = (X_97396 + 2.5))) {
{
(void)({ const Value t231515 = K2_97392; ({ const Value t231516[] = {Value((X_97396 + 0.04)), Value((X_97396 + 2.46)), Value(1.06), Value(1.11), d_97395, get(G.C2_4379, NM(1847), SITE(144463))}; invoke(t231515, NM(621), SITE(144464), t231516, uint32_t(6)); }); });
(void)({ const Value t231517 = K2_97392; ({ const Value t231518[] = {Value((X_97396 + 0.04)), Value((X_97396 + 2.46)), Value(0.2), Value(0.24), d_97395, get(G.C2_4379, NM(1847), SITE(144465))}; invoke(t231517, NM(621), SITE(144466), t231518, uint32_t(6)); }); });
{ double i_97397 = 0.0;
for (; (i_97397 <= 8.0); (i_97397 = (i_97397 + 1.0))) {
(void)({ const Value t231520 = K2_97392; ({ const Value t231521[] = {Value(({ double t231522 = (X_97396 + 0.04); (t231522 + (i_97397 * 0.3)); })), Value(({ double t231523 = (X_97396 + 0.07); (t231523 + (i_97397 * 0.3)); })), Value(0.2), Value(1.1), d_97395, ({ const Value t231524[] = {get(G.C2_4379, NM(1847), SITE(144467)), Value(0.92)}; call(G.dim10_4378, undefined, t231524, uint32_t(2)); })}; invoke(t231520, NM(621), SITE(144468), t231521, uint32_t(6)); }); });
} }
(void)({ const Value t231525 = K2_97392; ({ const Value t231526[] = {Value((X_97396 + 0.3)), Value((X_97396 + 0.34)), Value(0.0), Value(0.2), d_97395, get(G.C2_4379, NM(1847), SITE(144469))}; invoke(t231525, NM(621), SITE(144470), t231526, uint32_t(6)); }); });
(void)({ const Value t231527 = K2_97392; ({ const Value t231528[] = {Value((X_97396 + 2.16)), Value((X_97396 + 2.2)), Value(0.0), Value(0.2), d_97395, get(G.C2_4379, NM(1847), SITE(144471))}; invoke(t231527, NM(621), SITE(144472), t231528, uint32_t(6)); }); });
(void)({ const Value t231529 = K2_97392; ({ const Value t231530[] = {Value((X_97396 + 0.08)), Value((X_97396 + 2.42)), Value(0.3), Value(1.0), Value((num(d_97395) - 0.02)), ({ const Value t231531[] = {({ Value t231533 = G.TENTS_4380; element(t231533, double(i32((num(({ const Value t231532[] = {Value(83.0), Value(std::floor((X_97396 / 7.5))), add(get(K2_97392, NM(103), SITE(144473)), Value(2.0))}; call(G.hash_268, undefined, t231532, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim10_4378, undefined, t231531, uint32_t(2)); })}; invoke(t231529, NM(621), SITE(144474), t231530, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 134098
Value w16360(const Call& c) { (void)c;   const Value K2_97701 = c.fn->held_()[0];  Value a2_97755 = c[0]; 
return ({ const Value t232714 = K2_97701; ({ const Value t232715[] = {a2_97755, Value(5.4), Value(2.8), Value(3.0)}; invoke(t232714, NM(3408), SITE(145046), t232715, uint32_t(4)); }); });
}
// function 135380
Value w16409(const Call& c) { (void)c;     Value l_97972 = c[0]; 
return ({ const Value t233196 = ({ const Value t233194 = l_97972; ({ const Value t233195[] = {TX(2)}; invoke(t233194, NM(20), SITE(145342), t233195, uint32_t(1)); }); }); ({ const Value t233197[] = {Value(function(w16410, "", 1, {}, 2))}; invoke(t233196, NM(16), SITE(145343), t233197, uint32_t(1)); }); });
}
// over20 135381
Value w16411(const Call& c) { Globals& G = *now_; (void)c;     Value w_97974 = c[0]; Value i_97975 = c[1]; 
Value R6_97976 = (truthy(({ const Value t233200[] = {w_97974, i_97975}; call(G.inIndia_1312, undefined, t233200, uint32_t(2)); })) ? G.FLAT2_4452 : ({ const Value t233199 = ({ Value t233198 = G.ROOFS5_4451; element(t233198, get(get(w_97974, NM(104), SITE(145344)), NM(80), SITE(145345))); }); truthy(t233199) ? t233199 : G.FLAT2_4452; }));
return ({ Value t233201 = get(get(w_97974, NM(104), SITE(145346)), NM(80), SITE(145347)); bool t233202 = equal(element(R6_97976, 0.0), TX(364)); f4335(t233201, i_97975, t233202, equal(element(R6_97976, 0.0), TX(603))); });
}
// share7 135841
Value w16461(const Call& c) { Globals& G = *now_; (void)c;     Value t_98213 = c[0]; Value s2_98214 = c[1]; 
double v_98215 = G.BORE_4482;
for (Walk t233691(get(t_98213, NM(102), SITE(145697))); t233691.next();) { Value h4_98216 = t233691.now();
(void)(v_98215 = ({ double t233697 = v_98215; Jmax(t233697, num(({ const Value t233692[] = {Value(G.BORE_4482), ({ Value t233693 = G.SHARE2_4481; element(t233693, get(h4_98216, NM(83), SITE(145698))); }), Value(({ Value t233696 = ({ const Value t233694[] = {Value((num(s2_98214) - num(get(h4_98216, NM(60), SITE(145699))))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t233694, uint32_t(3)); }); (num(t233696) * num(({ const Value t233695[] = {Value((num(get(h4_98216, NM(129), SITE(145700))) - num(s2_98214))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t233695, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t233692, uint32_t(3)); }))); }));
}
return Value(v_98215);
}
// function 136259
Value w16559(const Call& c) { (void)c;   const Value r0_98695 = c.fn->held_()[0];  Value f3_98714 = c[0]; 
return add(f16550(f3_98714), Value(0.06));
}
// function 136342
Value w16574(const Call& c) { (void)c;     Value z_98832 = c[0]; Value i_98833 = c[1]; 
return listed({add(z_98832, Value(24.0)), ((Jmod(num(i_98833), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_98833), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// e 136367
Value f16585(Value v_98872, Value c2_98873, Value L5_98793, Value p_98863, double h4_98870, Value q2_98864) { 
Value f3_98874 = f16579(v_98872);
(void)({ const Value t234719 = L5_98793; ({ const Value t234720[] = {f16581(p_98863, f3_98874, h4_98870), f16581(p_98863, f3_98874, (-h4_98870)), f16581(q2_98864, f3_98874, (-h4_98870)), f16581(q2_98864, f3_98874, h4_98870), c2_98873, Value(3.0)}; invoke(t234719, NM(1749), SITE(146261), t234720, uint32_t(6)); }); });
return undefined;
}
// function 136484
Value w16611(const Call& c) { (void)c;   const Value o_99011 = c.fn->held_()[0]; const Value e_99020 = c.fn->held_()[1];  Value f3_99024 = c[0]; 
return add(({ const Value t234909[] = {f3_99024}; call(o_99011, undefined, t234909, uint32_t(1)); }), e_99020);
}
// function 136502
Value w16623(const Call& c) { (void)c;   const Value o_99051 = c.fn->held_()[0]; const double e_99055 = num(c.fn->held_()[1]);  Value f3_99065 = c[0]; 
return Value((num(({ const Value t234952[] = {f3_99065}; call(o_99051, undefined, t234952, uint32_t(1)); })) - e_99055));
}
// o 136525
Value w16635(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99105 = c.fn->held_()[0]; const Value z_99107 = c.fn->held_()[1];  Value f3_99113 = c[0]; 
return ({ const Value t235010 = self; ({ const Value t235011[] = {get(Q6_99105, NM(271), SITE(146470)), f3_99113, z_99107}; invoke(t235010, NM(677), SITE(146471), t235011, uint32_t(3)); }); });
}
// lamplit 137582
Value w16760(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99715 = c[0]; Value card5_99716 = c[1]; Value tone3_99717 = c[2]; 
if (((!truthy(get(tone3_99717, NM(607), SITE(147270))) || !truthy(q2_99715)) || !truthy(get(q2_99715, NM(186), SITE(147271))))) {
return ({ const Value t235887 = q2_99715; !truthy(t235887) ? t235887 : get(q2_99715, NM(186), SITE(147272)); });
}
Value o_99718 = (truthy(({ const Value t235890 = get(q2_99715, NM(1885), SITE(147276)); !truthy(t235890) ? t235890 : get(card5_99716, NM(1197), SITE(147277)); })) ? ({ const Value t235888 = card5_99716; ({ const Value t235889[] = {get(q2_99715, NM(1885), SITE(147273))}; invoke(t235888, NM(1197), SITE(147274), t235889, uint32_t(1)); }); }) : get(tone3_99717, NM(621), SITE(147275))); Value a2_99719 = ({ const Value t235891[] = {o_99718}; call(G.lum_4501, undefined, t235891, uint32_t(1)); }); Value l_99720 = ({ const Value t235892[] = {get(q2_99715, NM(186), SITE(147278))}; call(G.lum_4501, undefined, t235892, uint32_t(1)); });
if (less(l_99720, add(a2_99719, Value(1.0)), 2)) {
return get(q2_99715, NM(186), SITE(147279));
}
Value k_99721 = ({ const Value t235893[] = {Value(({ double t235894 = (Jmax(num(add(a2_99719, Value((0.6 * (Jmin(num(l_99720), 95.0) - num(a2_99719)))))), Jmin(num(l_99720), 30.0)) - num(a2_99719)); (t235894 / (num(l_99720) - num(a2_99719))); }))}; call(G.clamp4_264, undefined, t235893, uint32_t(1)); });
return ({ const Value t235895 = get(q2_99715, NM(186), SITE(147280)); ({ const Value t235896[] = {Value(function(w16761, "", 2, {o_99718, k_99721}, 2))}; invoke(t235895, NM(16), SITE(147281), t235896, uint32_t(1)); }); });
}
// line10 141264
Value w16955(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double n3_100442 = num(c.fn->held_()[0]); const Value j_100438 = c.fn->held_()[1]; const Value v_100439 = c.fn->held_()[2]; const Value side8_100431 = c.fn->held_()[3];  Value q2_100447 = c[0]; Value w0_100448 = c[1]; Value w1_100449 = c[2]; 
Value y02_100450 = element(element(get(q2_100447, NM(140), SITE(148507)), n3_100442), j_100438); Value y12_100451 = ({ Value t237545 = element(get(q2_100447, NM(140), SITE(148508)), n3_100442); element(t237545, add(j_100438, Value(1.0))); });
if ((equal(w0_100448, null) && equal(w1_100449, null))) {
return ({ const Value t237546[] = {y02_100450, y12_100451, v_100439}; call(G.mix3_265, undefined, t237546, uint32_t(3)); });
}
if ((!equal(w0_100448, null) && !equal(w1_100449, null))) {
return null;
}
Value wet7_100452 = ({ const Value t237547 = w0_100448; !t237547.none() ? t237547 : w1_100449; }); Value dry6_100453 = (equal(w0_100448, null) ? y02_100450 : y12_100451); Value p2_100454 = get(q2_100447, NM(124), SITE(148509)); Value e_100455 = (less(side8_100431, Value(0.0), 0) ? get(p2_100454, NM(1784), SITE(148510)) : get(p2_100454, NM(1785), SITE(148511))); Value z_100456 = ({ Value t237553 = ({ const Value t237548 = self; ({ const Value t237549[] = {p2_100454, Value((num(side8_100431) * num(add(e_100455, element(get(q2_100447, NM(1074), SITE(148512)), j_100438)))))}; invoke(t237548, NM(1807), SITE(148513), t237549, uint32_t(2)); }); }); add(t237553, ({ const Value t237550 = self; ({ const Value t237551[] = {p2_100454, Value((num(side8_100431) * num(add(e_100455, ({ Value t237552 = get(q2_100447, NM(1074), SITE(148514)); element(t237552, add(j_100438, Value(1.0))); })))))}; invoke(t237550, NM(1807), SITE(148515), t237551, uint32_t(2)); }); })); }); Value at19_100457 = ({ const Value t237554[] = {get(get(self, NM(4), SITE(148516)), NM(492), SITE(148517)), Value((2.0 * num(get(q2_100447, NM(103), SITE(148518))))), z_100456, Value((num(dry6_100453) - num(wet7_100452)))}; call(G.edgeOf3_4216, undefined, t237554, uint32_t(4)); }); Value t_100458 = (equal(w0_100448, null) ? Value((1.0 - num(v_100439))) : v_100439);
return (less(t_100458, at19_100457, 2) ? null : ({ const Value t237555[] = {wet7_100452, dry6_100453, Value(({ double t237556 = (num(t_100458) - num(at19_100457)); (t237556 / (1.0 - num(at19_100457))); }))}; call(G.mix3_265, undefined, t237555, uint32_t(3)); }));
}
// function 141845
Value w17063(const Call& c) { (void)c;     Value i_100991 = c[0]; 
return Value((equal(get(i_100991, NM(83), SITE(149532)), TX(492)) && !truthy(get(i_100991, NM(484), SITE(149533)))));
}
// function 142042
Value w17093(const Call& c) { (void)c;   Box* X_101175 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101178 = c[0]; 
return Value((({ Value t239098 = X_101175->v; less(t239098, Value((num(get(i_101178, NM(103), SITE(149829))) - 5.0)), 1); }) && ({ Value t239099 = X_101175->v; less(t239099, add(get(i_101178, NM(101), SITE(149830)), Value(5.0)), 0); })));
}
// Q6 142126
Value f17118(Value X_101269, double off3_101270, Value h4_101271, Value C7_101223, Value at19_101215, Value o_101256, Value side8_101235, Box* gb_101251, Value g_101249, Box* ga_101250, Value to2_101252) { 
Value p_101272 = ({ const Value t239293[] = {X_101269}; call(C7_101223, undefined, t239293, uint32_t(1)); }); Value u_101273 = f17115(X_101269, gb_101251, g_101249, ga_101250);
return ({ const Value t239294[] = {p_101272, ({ Value t239296 = ({ const Value t239295[] = {p_101272}; call(o_101256, undefined, t239295, uint32_t(1)); }); add(t239296, Value((num(side8_101235) * off3_101270))); }), Value(({ Value t239298 = ({ Value t239297 = get(p_101272, NM(542), SITE(150008)); add(t239297, Value((num(add(h4_101271, Value(f17117(X_101269, g_101249, to2_101252)))) * num(u_101273)))); }); (num(t239298) - (less(u_101273, Value(0.999), 0) ? (0.3 * (1.0 - num(u_101273))) : 0.0)); }))}; call(at19_101215, undefined, t239294, uint32_t(3)); });
}
// function 142636
Value w17191(const Call& c) { (void)c;   const Value i_101655 = c.fn->held_()[0]; const bool sight_101683 = truthy(c.fn->held_()[1]); const Value q2_101678 = c.fn->held_()[2]; const Value ground8_101681 = c.fn->held_()[3]; const Value Q6_101682 = c.fn->held_()[4];  Value K2_101749 = c[0]; 
if (!truthy(get(i_101655, NM(212), SITE(151218)))) {
{
if (sight_101683) { (void)({ const Value t240383 = K2_101749; ({ const Value t240384[] = {q2_101678}; invoke(t240383, NM(1143), SITE(151219), t240384, uint32_t(1)); }); });
 } else { if (truthy(get(i_101655, NM(3504), SITE(151220)))) { (void)({ const Value t240385 = K2_101749; ({ const Value t240386[] = {q2_101678}; invoke(t240385, NM(1597), SITE(151221), t240386, uint32_t(1)); }); });
 } else { (void)({ const Value t240387 = K2_101749; ({ const Value t240388[] = {q2_101678}; invoke(t240387, NM(1481), SITE(151222), t240388, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t240389 = ground8_101681; set(get(K2_101749, NM(104), SITE(151223)), NM(702), t240389, SITE(151224)); t240389; });
{ Finally fin_240390([&] {
(void)({ Value t240392 = get(K2_101749, NM(104), SITE(151225)); ({ const Value t240391 = ({ 0.0; undefined; }); set(t240392, NM(702), t240391, SITE(151226)); t240391; }); });
});
{
if (sight_101683) { (void)({ const Value t240393 = K2_101749; ({ const Value t240394[] = {q2_101678}; invoke(t240393, NM(1143), SITE(151227), t240394, uint32_t(1)); }); });
 } else { if (truthy(get(i_101655, NM(3504), SITE(151228)))) { (void)({ const Value t240395 = K2_101749; ({ const Value t240396[] = {Q6_101682}; invoke(t240395, NM(1597), SITE(151229), t240396, uint32_t(1)); }); });
 } else { (void)({ const Value t240397 = K2_101749; ({ const Value t240398[] = {Q6_101682}; invoke(t240397, NM(1481), SITE(151230), t240398, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// function 143494
Value w17267(const Call& c) { (void)c;     Value e_102340 = c[0]; 
return listed({get(e_102340, NM(495), SITE(152622)), get(e_102340, NM(2419), SITE(152623)), get(e_102340, NM(3535), SITE(152624))});
}
// constructor 143586
Value w17283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102409 = c[0]; Value t241821 = c[1]; if (t241821.undef()) t241821 = Value(object()); Value o_102410 = t241821; 
(void)({ const Value t241822 = c2_102409; set(self, NM(186), t241822, SITE(152748)); t241822; });
(void)({ const Value t241823 = o_102410; set(self, NM(171), t241823, SITE(152749)); t241823; });
(void)({ const bool t241824 = false; set(self, NM(524), Value(t241824), SITE(152750)); t241824; });
(void)({ const bool t241825 = false; set(self, NM(1264), Value(t241825), SITE(152751)); t241825; });
(void)({ const Value t241826 = null; set(self, NM(284), t241826, SITE(152752)); t241826; });
Value b_102411 = ({ const Value t241827 = get(o_102410, NM(6), SITE(152753)); truthy(t241827) ? t241827 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t241834 = ({ Obj* t241828 = object(7); copyInto(t241828, G.INKS_4741); t241828->put(NM(6), b_102411); t241828->put(NM(328), ({ const Value t241829 = get(o_102410, NM(328), SITE(152754)); truthy(t241829) ? t241829 : get(G.INKS_4741, NM(3545), SITE(152755)); })); t241828->put(NM(64), ({ const Value t241830[] = {b_102411, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc13_4740, undefined, t241830, uint32_t(3)); })); t241828->put(NM(65), ({ const Value t241831[] = {b_102411, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc13_4740, undefined, t241831, uint32_t(3)); })); t241828->put(NM(189), ({ const Value t241832[] = {b_102411, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc13_4740, undefined, t241832, uint32_t(3)); })); t241828->put(NM(190), ({ const Value t241833[] = {b_102411, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc13_4740, undefined, t241833, uint32_t(3)); })); Value{t241828}; }); set(self, NM(152), t241834, SITE(152756)); t241834; });
(void)({ const Value t241836 = ({ const Value t241835 = TX(225); set(c2_102409, NM(325), t241835, SITE(152757)); t241835; }); set(c2_102409, NM(303), t241836, SITE(152758)); t241836; });
return self;
}
// css 143596
Value w17284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102412 = c[0]; Value t241837 = c[1]; if (t241837.undef()) t241837 = Value(1.0); Value a2_102413 = t241837; 
Value w_102414 = (equal(Value(kindOf(q2_102412)), TX(523)) ? element(get(self, NM(152), SITE(152759)), q2_102412) : q2_102412);
if (!truthy(w_102414)) {
throw Thrown{({ const Value t241838[] = {add(TX(13922), q2_102412)}; call(global(NM(1611), SITE(152760)), undefined, t241838, uint32_t(1)); })};
}
Value v_102415 = (truthy(({ const Value t241843 = ({ const Value t241842 = ({ const Value t241841 = get(get(self, NM(171), SITE(152765)), NM(394), SITE(152766)); !truthy(t241841) ? t241841 : Value(!truthy(get(self, NM(524), SITE(152767)))); }); !truthy(t241842) ? t241842 : Value(!equal(w_102414, get(get(self, NM(152), SITE(152768)), NM(6), SITE(152769)))); }); !truthy(t241843) ? t241843 : Value(!((equal(Value(kindOf(q2_102412)), TX(523)) && !equal(q2_102412, TX(59))) && !equal(q2_102412, TX(6943)))); })) ? ({ const Value t241839[] = {w_102414, ({ const Value t241840 = get(get(self, NM(171), SITE(152761)), NM(6), SITE(152762)); truthy(t241840) ? t241840 : get(get(self, NM(152), SITE(152763)), NM(6), SITE(152764)); })}; call(G.ruby_390, undefined, t241839, uint32_t(2)); }) : w_102414);
return glue({TX(218), ({ const Value t241844 = v_102415; ({ const Value t241845[] = {Value(function(w17285, "", 1, {}, 2))}; invoke(t241844, NM(16), SITE(152770), t241845, uint32_t(1)); }); }), TX(1), a2_102413, TX(22)});
}
// function 143694
Value w17307(const Call& c) { (void)c;   const double W9_102501 = num(c.fn->held_()[0]); const double H7_102502 = num(c.fn->held_()[1]);  Value e2_102509 = c[0]; 
(void)({ const double t242041 = W9_102501; set(e2_102509, NM(29), Value(t242041), SITE(152909)); t242041; });
(void)({ const double t242042 = H7_102502; set(e2_102509, NM(42), Value(t242042), SITE(152910)); t242042; });
return ({ const Value t242043 = e2_102509; ({ const Value t242044[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242043, NM(43), SITE(152911), t242044, uint32_t(2)); }); });
}
// hump 145121
Value w17366(const Call& c) { (void)c;     Value s2_102716 = c[0]; const Value t242340 = c[1]; needObject(t242340); Value top3_102717 = get(t242340, NM(13), SITE(153085)); Value tail4_102718 = c[2]; 
Value Z7_102719 = ({ const Value t242341 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t242342[] = {Value(function(w17367, "", 1, {tail4_102718}, 2))}; invoke(t242341, NM(16), SITE(153086), t242342, uint32_t(1)); }); }); Value H7_102720 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_102721 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t242343 = s2_102716; ({ const Value t242344[] = {({ const Value t242345 = Z7_102719; ({ const Value t242346[] = {Value(function(w17368, "", 2, {W9_102721, top3_102717, H7_102720}, 2))}; invoke(t242345, NM(16), SITE(153087), t242346, uint32_t(1)); }); }), TX(13926)}; invoke(t242343, NM(3550), SITE(153088), t242344, uint32_t(2)); }); });
for (Walk t242347(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t242347.next();) { Value x_102725 = t242347.now();
(void)({ const Value t242348 = s2_102716; ({ const Value t242349[] = {Value((num(x_102725) - 5.0)), add(x_102725, Value(5.0)), add(({ const Value t242350[] = {element(Z7_102719, 3.0)}; call(top3_102717, undefined, t242350, uint32_t(1)); }), Value(9.0)), add(({ const Value t242351[] = {element(Z7_102719, 3.0)}; call(top3_102717, undefined, t242351, uint32_t(1)); }), Value(11.2)), add(element(Z7_102719, 2.0), Value(2.0)), Value((num(element(Z7_102719, 3.0)) - 1.0)), TX(70)}; invoke(t242348, NM(476), SITE(153089), t242349, uint32_t(7)); }); });
}
return undefined;
}
// function 146207
Value w17504(const Call& c) { (void)c;     Value i_103271 = c[0]; 
return Value(equal(({ Value t243648; t243648 = ({ const Value t243650 = ({ const Value t243649 = i_103271; if (t243649.none()) goto L243647; get(t243649, NM(302), SITE(154291)); }); if (t243650.none()) goto L243647; get(t243650, NM(83), SITE(154292)); }); L243647: t243648; }), TX(13611)));
}
// wire 148702
Value w17677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104383 = c[0]; Value ahead3_104384 = c[1]; 
Value o_104385 = Value(object());
for (Keys t246485(st6_104383); t246485.next();) { Value k_104389 = t246485.now();
{
Value v_104390 = element(st6_104383, k_104389);
if (((equal(Value(kindOf(v_104390)), TX(1960)) || equal(Value(kindOf(v_104390)), TX(523))) || equal(Value(kindOf(v_104390)), TX(13992)))) {
(void)({ const Value t246486 = v_104390; put(o_104385, k_104389, t246486); t246486; });
}
}
}
Value W9_104386 = get(get(self, NM(4), SITE(156641)), NM(693), SITE(156642)); Value H7_104387 = (truthy(({ const Value t246489 = ahead3_104384; !truthy(t246489) ? t246489 : W9_104386; })) ? ({ const Value t246487 = W9_104386; ({ const Value t246488[] = {get(st6_104383, NM(103), SITE(156643)), get(st6_104383, NM(174), SITE(156644))}; invoke(t246487, NM(1332), SITE(156645), t246488, uint32_t(2)); }); }) : get(get(self, NM(1195), SITE(156646)), NM(501), SITE(156647))); Value here3_104388 = Value(object());
for (Walk t246490(G.AIR8_4953); t246490.next();) { Value k_104391 = t246490.now();
if (({ Value t246491 = element(H7_104387, k_104391); !equal(t246491, ({ 0.0; undefined; })); })) {
(void)({ const Value t246492 = element(H7_104387, k_104391); put(here3_104388, k_104391, t246492); t246492; });
}
}
if (truthy(get(st6_104383, NM(693), SITE(156648)))) {
(void)({ const Value t246493 = get(st6_104383, NM(693), SITE(156649)); set(o_104385, NM(693), t246493, SITE(156650)); t246493; });
}
if (truthy(get(st6_104383, NM(3161), SITE(156651)))) {
(void)({ const Value t246494 = get(st6_104383, NM(3161), SITE(156652)); set(o_104385, NM(3161), t246494, SITE(156653)); t246494; });
}
(void)({ const Value t246495 = here3_104388; set(o_104385, NM(501), t246495, SITE(156654)); t246495; });
(void)({ const Value t246501 = (truthy(W9_104386) ? made(SHAPE(2413), {({ const Value t246496 = get(W9_104386, NM(83), SITE(156655)); truthy(t246496) ? t246496 : TX(2); }), ({ const Value t246497 = get(W9_104386, NM(219), SITE(156656)); truthy(t246497) ? t246497 : TX(2); }), (truthy(ahead3_104384) ? Value(1.0) : ({ const Value t246498 = get(W9_104386, NM(125), SITE(156657)); !t246498.none() ? t246498 : Value(1.0); })), ({ const Value t246499 = get(W9_104386, NM(1292), SITE(156658)); truthy(t246499) ? t246499 : Value(0.0); }), ({ Obj* t246500 = object(1); copyInto(t246500, get(W9_104386, NM(3162), SITE(156659))); Value{t246500}; })}) : made(SHAPE(2413), {TX(2), TX(2), Value(1.0), Value(0.0), Value(object())})); set(o_104385, NM(602), t246501, SITE(156660)); t246501; });
return o_104385;
}
// draw 148747
Value w17682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_104415 = c[0]; Value box11_104416 = c[1]; Value st6_104417 = c[2]; 
const Value t246554 = box11_104416; needObject(t246554); Value w_104418 = get(t246554, NM(4), SITE(156706)); Value h0_104419 = get(box11_104416, NM(140), SITE(156707)); Value h4_104420 = add(h0_104419, ({ const Value t246555 = get(box11_104416, NM(394), SITE(156708)); truthy(t246555) ? t246555 : Value(0.0); })); Value s2_104421 = get(st6_104417, NM(103), SITE(156709)); Value gl_104422 = get(self, NM(522), SITE(156710)); Value g_104423 = get(gl_104422, NM(127), SITE(156711)); Value T6_104424 = get(self, NM(1556), SITE(156712)); Value W9_104425 = get(self, NM(4), SITE(156713)); Value time_104426 = ({ const Value t246556 = get(st6_104417, NM(502), SITE(156714)); truthy(t246556) ? t246556 : Value(0.0); }); Value dt_104427 = ({ const Value t246557[] = {Value((num(time_104426) - num(get(self, NM(1286), SITE(156715))))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t246557, uint32_t(3)); });
(void)({ const Value t246558 = time_104426; set(self, NM(1286), t246558, SITE(156716)); t246558; });
if (truthy(({ const Value t246559 = gl_104422; invoke(t246559, NM(441), SITE(156717), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_104428 = (std::fabs((num(s2_104421) - num(({ const Value t246560 = get(self, NM(1305), SITE(156718)); !t246560.none() ? t246560 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t246561 = s2_104421; set(self, NM(1305), t246561, SITE(156719)); t246561; });
if (less(time_104426, Value((num(({ const Value t246562 = get(self, NM(446), SITE(156720)); !t246562.none() ? t246562 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t246563(({ const Value t246564[] = {self}; call(G.sc0_4945, undefined, t246564, uint32_t(1)); })); t246563.next();) { Value q2_104493 = t246563.now();
{
(void)({ const double t246565 = (-9.0); set(q2_104493, NM(1316), Value(t246565), SITE(156721)); t246565; });
if (truthy(get(q2_104493, NM(1135), SITE(156722)))) {
(void)({ const double t246566 = (-9.0); set(q2_104493, NM(1135), Value(t246566), SITE(156723)); t246566; });
}
}
}
}
(void)({ const Value t246567 = time_104426; set(self, NM(446), t246567, SITE(156724)); t246567; });
if (truthy(({ const Value t246571 = ({ const Value t246570 = ({ const Value t246568 = T6_104424; ({ const Value t246569[] = {s2_104421}; invoke(t246568, NM(450), SITE(156725), t246569, uint32_t(1)); }); }); truthy(t246570) ? t246570 : Value(jumped_104428); }); truthy(t246571) ? t246571 : Value(!truthy(get(get(self, NM(173), SITE(156726)), NM(1973), SITE(156727)))); }))) {
{
({ const Value t246572 = get(self, NM(173), SITE(156728)); const Value t246574 = get(t246572, NM(1973), SITE(156729)); const double t246575 = (num(t246574) + 1.0); set(t246572, NM(1973), Value(t246575), SITE(156730)); t246575; });
(void)({ const Value t246576 = get(self, NM(173), SITE(156731)); invoke(t246576, NM(530), SITE(156732), nullptr, uint32_t(0)); });
(void)({ const Value t246577 = listed({get(get(self, NM(173), SITE(156733)), NM(1973), SITE(156734)), get(T6_104424, NM(486), SITE(156735))}); set(self, NM(2342), t246577, SITE(156736)); t246577; });
(void)({ const Value t246578 = get(self, NM(602), SITE(156737)); invoke(t246578, NM(2648), SITE(156738), nullptr, uint32_t(0)); });
(void)({ const Value t246579 = null; set(self, NM(847), t246579, SITE(156739)); t246579; });
}
}
bool cock_104429 = equal(get(st6_104417, NM(287), SITE(156740)), TX(13991)); bool hood_104430 = equal(get(st6_104417, NM(287), SITE(156741)), TX(2591)); bool in__104431 = (cock_104429 || hood_104430);
if (truthy(({ const Value t246580 = get(st6_104417, NM(1015), SITE(156742)); !truthy(t246580) ? t246580 : Value(!truthy(get(st6_104417, NM(761), SITE(156743)))); }))) {
{
if ((!truthy(get(self, NM(1195), SITE(156744))) || jumped_104428)) {
(void)({ const Value t246581 = self; ({ const Value t246582[] = {({ Obj* t246583 = object(2); copyInto(t246583, st6_104417); t246583->put(NM(81), Value(0.5)); Value{t246583}; }), get(({ const Value t246584 = T6_104424; ({ const Value t246585[] = {s2_104421, Value(object())}; invoke(t246584, NM(81), SITE(156745), t246585, uint32_t(2)); }); }), NM(60), SITE(156746))}; invoke(t246581, NM(3627), SITE(156747), t246582, uint32_t(2)); }); });
}
(void)({ const Value t246586 = get(self, NM(1186), SITE(156748)); ({ const Value t246587[] = {self, get(self, NM(1195), SITE(156749)), st6_104417}; invoke(t246586, NM(681), SITE(156750), t246587, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(156751)), NM(482), SITE(156752)))) {
(void)({ const Value t246588 = get(self, NM(1525), SITE(156753)); ({ const Value t246589[] = {self, get(self, NM(1195), SITE(156754)), st6_104417}; invoke(t246588, NM(681), SITE(156755), t246589, uint32_t(3)); }); });
}
}
}
Box* hd_104432 = box(({ const bool t246593 = hood_104430; !t246593 ? Value(t246593) : ({ Value t246591; t246591 = get(({ const Value t246592 = get(get(self, NM(1186), SITE(156756)), NM(1062), SITE(156757)); if (t246592.none()) goto L246590; get(t246592, NM(124), SITE(156758)); }), NM(164), SITE(156759)); L246590: t246591; }); }));
if (truthy(({ Value t246595; t246595 = ({ const Value t246596 = hd_104432->v; if (t246596.none()) goto L246594; get(t246596, NM(688), SITE(156760)); }); L246594: t246595; }))) {
{
Value q2_104494 = ({ const Value t246597[] = {hd_104432->v, Value((({ double t246600 = (num(h4_104420) - (num(({ const Value t246598 = get(st6_104417, NM(3628), SITE(156761)); !t246598.none() ? t246598 : Value((less(w_104418, h0_104419, 1) ? 0.36 : 0.4)); })) * num(h0_104419))); (t246600 / (num(({ const Value t246599 = get(st6_104417, NM(116), SITE(156762)); !t246599.none() ? t246599 : Value((less(w_104418, h0_104419, 1) ? (num(h0_104419) * 0.86) : (num(w_104418) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand7_4754, undefined, t246597, uint32_t(2)); });
(void)(hd_104432->v = made(SHAPE(772), {element(q2_104494, 0.0), Value((num(element(q2_104494, 1.0)) - 0.34))}));
}
}
Value back6_104433 = (cock_104429 ? Value((-0.1)) : (hood_104430 ? (truthy(hd_104432->v) ? get(hd_104432->v, NM(493), SITE(156763)) : Value((-1.0))) : ({ double t246604 = ({ double t246602 = (6.4 + (truthy(get(T6_104424, NM(1746), SITE(156764))) ? 1.35 : 0.0)); (t246602 - (0.9 * num(({ const Value t246601 = get(st6_104417, NM(450), SITE(156765)); truthy(t246601) ? t246601 : Value(0.0); })))); }); add(Value(t246604), ({ const Value t246603 = get(st6_104417, NM(158), SITE(156766)); truthy(t246603) ? t246603 : Value(0.0); })); }))); Value side8_104434 = ({ Value t246612 = (truthy(get(st6_104417, NM(1015), SITE(156770))) ? get(get(self, NM(1186), SITE(156767)), NM(271), SITE(156768)) : ({ const Value t246605 = get(st6_104417, NM(271), SITE(156769)); truthy(t246605) ? t246605 : Value(0.0); })); add(t246612, (cock_104429 ? Value(({ Value t246607 = ({ const Value t246606 = get(st6_104417, NM(801), SITE(156771)); truthy(t246606) ? t246606 : Value(0.0); }); (num(t246607) * (truthy(get(self, NM(12), SITE(156772))) ? (-1.0) : 1.0)); })) : ({ const Value t246611 = ({ Value t246609; t246609 = ({ const Value t246610 = hd_104432->v; if (t246610.none()) goto L246608; get(t246610, NM(7), SITE(156773)); }); L246608: t246609; }); truthy(t246611) ? t246611 : Value(0.0); }))); }); Value me_104435 = ({ const Value t246613 = T6_104424; ({ const Value t246614[] = {s2_104421, Value(object())}; invoke(t246613, NM(81), SITE(156774), t246614, uint32_t(2)); }); }); Value at19_104436 = ({ const Value t246615 = T6_104424; ({ const Value t246616[] = {Value((num(s2_104421) - num(back6_104433))), Value(object())}; invoke(t246615, NM(81), SITE(156775), t246616, uint32_t(2)); }); }); Value ahead3_104437 = ({ const Value t246617 = T6_104424; ({ const Value t246618[] = {add(s2_104421, Value(28.0)), Value(object())}; invoke(t246617, NM(81), SITE(156776), t246618, uint32_t(2)); }); }); Value up6_104438 = (cock_104429 ? ({ const Value t246619 = get(st6_104417, NM(227), SITE(156777)); truthy(t246619) ? t246619 : Value(1.12); }) : (hood_104430 ? ({ const Value t246620 = get(st6_104417, NM(3629), SITE(156778)); truthy(t246620) ? t246620 : (truthy(hd_104432->v) ? add(get(hd_104432->v, NM(8), SITE(156779)), Value(0.34)) : Value(0.62)); }) : ({ double t246622 = (2.35 + (truthy(get(T6_104424, NM(1746), SITE(156780))) ? 0.5 : 0.0)); add(Value(t246622), ({ const Value t246621 = get(st6_104417, NM(882), SITE(156781)); truthy(t246621) ? t246621 : Value(0.0); })); }))); double gr_104439 = (({ Value t246627 = ({ const Value t246623 = W9_104425; ({ const Value t246624[] = {add(s2_104421, Value(40.0))}; invoke(t246623, NM(42), SITE(156782), t246624, uint32_t(1)); }); }); (num(t246627) - num(({ const Value t246625 = W9_104425; ({ const Value t246626[] = {Value((num(s2_104421) - 6.0))}; invoke(t246625, NM(42), SITE(156783), t246626, uint32_t(1)); }); }))); }) / 46.0); Value want_104440 = (truthy(get(T6_104424, NM(1746), SITE(156792))) ? ({ Value t246630 = get(me_104435, NM(60), SITE(156784)); add(t246630, ({ const Value t246628 = self; ({ const Value t246629[] = {me_104435, s2_104421, st6_104417, dt_104427, Value(jumped_104428), Value(in__104431), Value(cock_104429)}; invoke(t246628, NM(1138), SITE(156785), t246629, uint32_t(7)); }); })); }) : (in__104431 ? ({ Value t246631 = get(me_104435, NM(60), SITE(156786)); add(t246631, Value((truthy(get(st6_104417, NM(1015), SITE(156789))) ? (num(get(get(self, NM(1186), SITE(156787)), NM(639), SITE(156788))) * 0.5) : 0.0))); }) : ({ const Value t246632[] = {get(me_104435, NM(60), SITE(156790)), get(ahead3_104437, NM(60), SITE(156791)), Value(0.6)}; call(G.mix3_265, undefined, t246632, uint32_t(3)); })));
(void)({ const Value t246636 = (({ Value t246635 = get(st6_104417, NM(3630), SITE(156797)); !equal(t246635, ({ 0.0; undefined; })); }) ? get(st6_104417, NM(3630), SITE(156793)) : (equal(get(self, NM(847), SITE(156796)), null) ? want_104440 : ({ Value t246634 = get(self, NM(847), SITE(156794)); add(t246634, Value(({ double t246633 = (num(want_104440) - num(get(self, NM(847), SITE(156795)))); (t246633 * (1.0 - std::exp(((-num(dt_104427)) * (in__104431 ? 9.0 : 5.0))))); }))); }))); set(self, NM(847), t246636, SITE(156798)); t246636; });
(void)({ const Value t246640 = ((({ Value t246639 = get(self, NM(1228), SITE(156801)); equal(t246639, ({ 0.0; undefined; })); }) || jumped_104428) ? Value(gr_104439) : ({ Value t246638 = get(self, NM(1228), SITE(156799)); add(t246638, Value(({ double t246637 = (gr_104439 - num(get(self, NM(1228), SITE(156800)))); (t246637 * (1.0 - std::exp(((-num(dt_104427)) * 3.0)))); }))); })); set(self, NM(1228), t246640, SITE(156802)); t246640; });
Value yard3_104441 = (truthy(get(st6_104417, NM(1015), SITE(156804))) ? ({ const Value t246641 = get(st6_104417, NM(442), SITE(156803)); truthy(t246641) ? t246641 : Value(0.0); }) : Value(0.0)); Value off3_104442 = (in__104431 ? side8_104434 : Value(({ double t246642 = ((num(side8_104434) - num(yard3_104441)) * 0.82); (t246642 + (num(yard3_104441) * 1.05)); }))); Value eye5_104443 = ({ const Value t246651 = listed({({ Value t246643 = get(at19_104436, NM(7), SITE(156805)); add(t246643, Value((std::cos(num(get(at19_104436, NM(60), SITE(156806)))) * num(off3_104442)))); }), ({ Value t246649 = ({ Value t246647 = add(Value(({ Value t246645 = get(at19_104436, NM(8), SITE(156807)); Jmax(num(t246645), ({ Value t246644 = get(me_104435, NM(8), SITE(156808)); (num(t246644) - (gr_104439 * num(back6_104433))); })); })), up6_104438); add(t246647, ({ const Value t246646 = get(st6_104417, NM(514), SITE(156809)); truthy(t246646) ? t246646 : Value(0.0); })); }); add(t246649, (truthy(get(st6_104417, NM(1015), SITE(156818))) ? (in__104431 ? ({ Value t246648 = get(get(self, NM(1186), SITE(156810)), NM(3605), SITE(156811)); add(t246648, get(get(get(self, NM(1186), SITE(156812)), NM(3178), SITE(156813)), NM(801), SITE(156814))); }) : Value((num(get(get(get(self, NM(1186), SITE(156815)), NM(3178), SITE(156816)), NM(882), SITE(156817))) * 0.2))) : Value(0.0))); }), ({ Value t246650 = get(at19_104436, NM(493), SITE(156819)); add(t246650, Value((std::sin(num(get(at19_104436, NM(60), SITE(156820)))) * num(off3_104442)))); })}); set(self, NM(287), t246651, SITE(156821)); t246651; }); Value J4_104444 = ({ const Value t246654 = ({ const Value t246652 = self; ({ const Value t246653[] = {st6_104417, Value(cock_104429), Value(hood_104430), back6_104433, off3_104442, up6_104438}; invoke(t246652, NM(256), SITE(156822), t246653, uint32_t(6)); }); }); set(self, NM(3178), t246654, SITE(156823)); t246654; }); const Value t246655 = listOf(eye5_104443); Value ex_104445 = element(t246655, 0.0); Value ey_104446 = element(t246655, 1.0); Value ez_104447 = element(t246655, 2.0); Value pitch_104448 = ({ Value t246660 = ({ double t246659 = (std::atan(num(get(self, NM(1228), SITE(156824)))) * 0.9); add(Value(t246659), (truthy(({ const bool t246658 = in__104431; !t246658 ? Value(t246658) : get(st6_104417, NM(1015), SITE(156832)); })) ? ({ double t246657 = (num(({ Value t246656 = get(get(self, NM(1186), SITE(156825)), NM(849), SITE(156826)); add(t246656, get(get(self, NM(1186), SITE(156827)), NM(1058), SITE(156828))); })) * 0.7); add(Value(t246657), get(get(get(self, NM(1186), SITE(156829)), NM(3178), SITE(156830)), NM(255), SITE(156831))); }) : Value(0.0))); }); add(t246660, (truthy(J4_104444) ? get(J4_104444, NM(380), SITE(156833)) : Value(0.0))); }); double hy2_104449 = (num(({ const Value t246661 = get(st6_104417, NM(3628), SITE(156834)); !t246661.none() ? t246661 : Value((less(w_104418, h0_104419, 1) ? 0.36 : 0.4)); })) * num(h0_104419)); Value f3_104450 = ({ const Value t246667 = get(st6_104417, NM(116), SITE(156835)); !t246667.none() ? t246667 : Value(({ double t246666 = ({ double t246664 = (less(w_104418, h0_104419, 1) ? (num(h0_104419) * 0.86) : (num(w_104418) * 0.76)); (t246664 * (1.0 - (0.15 * num(({ const Value t246662[] = {Value(std::fabs(num(({ const Value t246663 = get(st6_104417, NM(296), SITE(156836)); truthy(t246663) ? t246663 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_267, undefined, t246662, uint32_t(3)); }))))); }); (t246666 * (1.0 + (0.28 * num(({ const Value t246665 = get(st6_104417, NM(450), SITE(156837)); truthy(t246665) ? t246665 : Value(0.0); }))))); })); }); Value yaw_104451 = ({ Value t246668 = get(self, NM(847), SITE(156838)); add(t246668, (truthy(J4_104444) ? get(J4_104444, NM(847), SITE(156839)) : Value(0.0))); });
(void)({ const Value t246669 = listed({Value(std::sin(num(yaw_104451))), Value(0.0), Value((-std::cos(num(yaw_104451))))}); set(self, NM(1822), t246669, SITE(156840)); t246669; });
(void)({ const Value t246670 = listed({Value(std::cos(num(yaw_104451))), Value(0.0), Value(std::sin(num(yaw_104451)))}); set(self, NM(1591), t246670, SITE(156841)); t246670; });
if ((!truthy(get(self, NM(1195), SITE(156842))) || jumped_104428)) {
(void)({ const Value t246671 = self; ({ const Value t246672[] = {({ Obj* t246673 = object(2); copyInto(t246673, st6_104417); t246673->put(NM(81), Value(0.5)); Value{t246673}; }), yaw_104451}; invoke(t246671, NM(3627), SITE(156843), t246672, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(126), SITE(156844))), 2.0) == 0.0)) {
(void)({ const Value t246674 = self; ({ const Value t246675[] = {({ Obj* t246676 = object(2); copyInto(t246676, st6_104417); t246676->put(NM(81), Value(0.5)); Value{t246676}; }), yaw_104451}; invoke(t246674, NM(3627), SITE(156845), t246675, uint32_t(2)); }); });
}
Value K2_104452 = get(self, NM(1195), SITE(156846)); Value L5_104453 = get(K2_104452, NM(207), SITE(156847)); Value here3_104454 = get(K2_104452, NM(501), SITE(156848)); Value open__104455 = ({ const Value t246677 = get(K2_104452, NM(143), SITE(156849)); truthy(t246677) ? t246677 : here3_104454; }); double kin5_104456 = f60(W9_104425, s2_104421); Value tar__104457 = (truthy(get(self, NM(606), SITE(156854))) ? get(K2_104452, NM(613), SITE(156850)) : Value(({ double t246679 = (0.3 * num(get(K2_104452, NM(613), SITE(156851)))); Jmax(t246679, Jmin(1.0, num(({ const Value t246678 = get(open__104455, NM(1385), SITE(156852)); !t246678.none() ? t246678 : get(K2_104452, NM(613), SITE(156853)); })))); }))); Value visible_104458 = (truthy(get(here3_104454, NM(720), SITE(156858))) ? Value((1.0 / num(({ const Value t246680[] = {Value((1.0 / num(get(open__104455, NM(531), SITE(156855))))), Value((1.0 / num(get(here3_104454, NM(531), SITE(156856))))), Value(kin5_104456)}; call(G.mix3_265, undefined, t246680, uint32_t(3)); })))) : get(here3_104454, NM(531), SITE(156857))); Value wet__104459 = ({ const Value t246681 = get(open__104455, NM(754), SITE(156859)); truthy(t246681) ? t246681 : Value(0.0); });
({ const Value t246682 = self; const Value t246684 = get(t246682, NM(126), SITE(156860)); const double t246685 = (num(t246684) + 1.0); set(t246682, NM(126), Value(t246685), SITE(156861)); t246685; });
Value sc_104460 = get(self, NM(173), SITE(156862)); Value lit8_104461 = ({ const Value t246686[] = {({ const Value t246687 = L5_104453; ({ const Value t246688[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t246687, NM(193), SITE(156863), t246688, uint32_t(1)); }); })}; call(G.unit4_4948, undefined, t246686, uint32_t(1)); });
if (truthy(({ const Value t246690 = ({ const Value t246689 = get(self, NM(2342), SITE(156864)); truthy(t246689) ? t246689 : Value((Jmod(num(get(self, NM(126), SITE(156865))), 6.0) == 1.0)); }); truthy(t246690) ? t246690 : get(st6_104417, NM(780), SITE(156866)); }))) {
{
Value q2_104495 = ({ const Value t246691 = self; ({ const Value t246692[] = {st6_104417}; invoke(t246691, NM(345), SITE(156867), t246692, uint32_t(1)); }); });
(void)({ const Value t246693 = sc_104460; ({ const Value t246694[] = {({ Obj* t246695 = object(8); copyInto(t246695, q2_104495); t246695->put(NM(502), time_104426); t246695->put(NM(613), get(K2_104452, NM(613), SITE(156868))); t246695->put(NM(614), get(K2_104452, NM(614), SITE(156869))); t246695->put(NM(440), get(K2_104452, NM(561), SITE(156870))); t246695->put(NM(66), lit8_104461); t246695->put(NM(65), get(L5_104453, NM(65), SITE(156871))); t246695->put(NM(2648), get(self, NM(2342), SITE(156872))); Value{t246695}; })}; invoke(t246693, NM(81), SITE(156873), t246694, uint32_t(1)); }); });
(void)({ const Value t246696 = null; set(self, NM(2342), t246696, SITE(156874)); t246696; });
}
}
Value dpr2_104462 = ({ const Value t246697 = get(st6_104417, NM(2810), SITE(156875)); truthy(t246697) ? t246697 : Value(Jmin(2.0, (num(get(get(c2_104415, NM(1618), SITE(156876)), NM(29), SITE(156877))) / Jmax(1.0, num(w_104418))))); }); double PW2_104463 = Jround((num(w_104418) * num(dpr2_104462))); double PH2_104464 = Jround((num(h4_104420) * num(dpr2_104462)));
if ((!equal(get(get(self, NM(872), SITE(156878)), NM(29), SITE(156879)), Value(PW2_104463)) || !equal(get(get(self, NM(872), SITE(156880)), NM(42), SITE(156881)), Value(PH2_104464)))) {
{
(void)({ const double t246698 = PW2_104463; set(get(self, NM(872), SITE(156882)), NM(29), Value(t246698), SITE(156883)); t246698; });
(void)({ const double t246699 = PH2_104464; set(get(self, NM(872), SITE(156884)), NM(42), Value(t246699), SITE(156885)); t246699; });
}
}
(void)({ const Value t246700 = g_104423; ({ const Value t246701[] = {Value(0.0), Value(0.0), Value(PW2_104463), Value(PH2_104464)}; invoke(t246700, NM(3526), SITE(156886), t246701, uint32_t(4)); }); });
(void)({ const Value t246702 = get(self, NM(602), SITE(156887)); ({ const Value t246703[] = {w_104418, h4_104420, f3_104450, dpr2_104462}; invoke(t246702, NM(111), SITE(156888), t246703, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3631), SITE(156889))) || !truthy(element(get(get(self, NM(602), SITE(156890)), NM(152), SITE(156891)), 0.0))) || jumped_104428)) {
(void)({ const Value t246704 = get(self, NM(602), SITE(156892)); ({ const Value t246705[] = {({ Obj* t246706 = object(8); copyInto(t246706, st6_104417); t246706->put(NM(85), Value(4.5)); t246706->put(NM(533), get(open__104455, NM(533), SITE(156893))); t246706->put(NM(639), ({ const Value t246710 = ({ Value t246708; t246708 = ({ const Value t246709 = get(W9_104425, NM(693), SITE(156894)); if (t246709.none()) goto L246707; get(t246709, NM(3160), SITE(156895)); }); L246707: t246708; }); truthy(t246710) ? t246710 : Value(0.0); })); t246706->put(NM(2184), Value(!!truthy(({ Value t246712; t246712 = ({ const Value t246713 = get(W9_104425, NM(693), SITE(156896)); if (t246713.none()) goto L246711; get(t246713, NM(2966), SITE(156897)); }); L246711: t246712; })))); t246706->put(NM(125), ({ const Value t246717 = ({ Value t246715; t246715 = ({ const Value t246716 = get(W9_104425, NM(693), SITE(156898)); if (t246716.none()) goto L246714; get(t246716, NM(125), SITE(156899)); }); L246714: t246715; }); !t246717.none() ? t246717 : Value(1.0); })); t246706->put(NM(3538), Value(less(get(open__104455, NM(489), SITE(156900)), Value(0.05), 1))); t246706->put(NM(1292), ({ const Value t246721 = ({ Value t246719; t246719 = ({ const Value t246720 = get(W9_104425, NM(693), SITE(156901)); if (t246720.none()) goto L246718; get(t246720, NM(1292), SITE(156902)); }); L246718: t246719; }); truthy(t246721) ? t246721 : Value(0.0); })); Value{t246706}; }), yaw_104451, dt_104427}; invoke(t246704, NM(681), SITE(156903), t246705, uint32_t(3)); }); });
}
if (truthy(({ const Value t246722 = get(st6_104417, NM(1015), SITE(156904)); !truthy(t246722) ? t246722 : get(st6_104417, NM(1137), SITE(156905)); }))) {
(void)({ const Value t246723 = get(self, NM(173), SITE(156906)); ({ const Value t246724[] = {get(get(st6_104417, NM(1137), SITE(156907)), NM(221), SITE(156908)), get(get(st6_104417, NM(1137), SITE(156909)), NM(2430), SITE(156910))}; invoke(t246723, NM(1137), SITE(156911), t246724, uint32_t(2)); }); });
}
if (truthy(get(st6_104417, NM(780), SITE(156912)))) {
(void)({ const Value t246725 = self; ({ const Value t246726[] = {get(st6_104417, NM(780), SITE(156913))}; invoke(t246725, NM(2229), SITE(156914), t246726, uint32_t(1)); }); });
} else {
if (!truthy(get(st6_104417, NM(761), SITE(156915)))) {
(void)({ const Value t246727 = sc_104460; ({ const Value t246728[] = {Value((truthy(({ const bool t246729 = jumped_104428; t246729 ? Value(t246729) : get(self, NM(3631), SITE(156916)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3631), SITE(156917))) ? 11.0 : 5.0))}; invoke(t246727, NM(681), SITE(156918), t246728, uint32_t(3)); }); });
}
}
(void)({ const Value t246730 = null; set(gl_104422, NM(219), t246730, SITE(156919)); t246730; });
(void)({ const Value t246731 = get(self, NM(602), SITE(156920)); ({ const Value t246732[] = {gl_104422, get(sc_104460, NM(1434), SITE(156921)), get(st6_104417, NM(780), SITE(156922))}; invoke(t246731, NM(2633), SITE(156923), t246732, uint32_t(3)); }); });
(void)({ const Value t246733 = g_104423; ({ const Value t246734[] = {Value(0.0), Value(0.0), Value(PW2_104463), Value(PH2_104464)}; invoke(t246733, NM(3526), SITE(156924), t246734, uint32_t(4)); }); });
if (jumped_104428) {
{
(void)({ const Value t246736 = ({ const Value t246735 = global(NM(218), SITE(156925)); invoke(t246735, NM(219), SITE(156926), nullptr, uint32_t(0)); }); set(self, NM(123), t246736, SITE(156927)); t246736; });
(void)({ const bool t246737 = true; set(self, NM(3631), Value(t246737), SITE(156928)); t246737; });
(void)({ const double t246738 = 0.0; set(self, NM(3632), Value(t246738), SITE(156929)); t246738; });
}
}
if (truthy(({ const bool t246748 = !truthy(get(st6_104417, NM(780), SITE(156930))); !t246748 ? Value(t246748) : ({ const bool t246747 = !truthy(({ const Value t246739 = sc_104460; ({ const Value t246740[] = {s2_104421, Value((truthy(get(self, NM(3631), SITE(156931))) ? 700.0 : 40.0))}; invoke(t246739, NM(280), SITE(156932), t246740, uint32_t(2)); }); })); t246747 ? Value(t246747) : ({ Value t246742; t246742 = ({ const Value t246743 = get(self, NM(606), SITE(156933)); if (t246743.none()) goto L246741; ({ const Value t246744[] = {s2_104421, Value(({ Value t246746 = ({ const Value t246745 = global(NM(218), SITE(156934)); invoke(t246745, NM(219), SITE(156935), nullptr, uint32_t(0)); }); (num(t246746) - num(get(self, NM(123), SITE(156936)))); }))}; invoke(t246743, NM(1713), SITE(156937), t246744, uint32_t(2)); }); }); L246741: t246742; }); }); }))) {
return null;
}
if (truthy(({ const Value t246755 = ({ const Value t246752 = ({ const Value t246749 = get(self, NM(3631), SITE(156938)); !truthy(t246749) ? t246749 : Value(!truthy(get(st6_104417, NM(780), SITE(156939)))); }); !truthy(t246752) ? t246752 : Value(!truthy(({ const Value t246750 = sc_104460; ({ const Value t246751[] = {s2_104421}; invoke(t246750, NM(1072), SITE(156940), t246751, uint32_t(1)); }); }))); }); !truthy(t246755) ? t246755 : Value((({ Value t246754 = ({ const Value t246753 = global(NM(218), SITE(156941)); invoke(t246753, NM(219), SITE(156942), nullptr, uint32_t(0)); }); (num(t246754) - num(get(self, NM(123), SITE(156943)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t246756 = get(self, NM(3631), SITE(156944)); !truthy(t246756) ? t246756 : Value(!truthy(get(st6_104417, NM(780), SITE(156945)))); }))) {
{
Value now5_104496 = ({ const Value t246757 = global(NM(218), SITE(156946)); invoke(t246757, NM(219), SITE(156947), nullptr, uint32_t(0)); }); Value n3_104497 = get(get(get(self, NM(173), SITE(156948)), NM(57), SITE(156949)), NM(111), SITE(156950));
(void)({ const Value t246759 = self; Value t246758 = get(t246759, NM(3632), SITE(156951)); if (!truthy(t246758)) { t246758 = now5_104496; set(t246759, NM(3632), t246758, SITE(156952)); } t246758; });
if (!equal(n3_104497, get(self, NM(51), SITE(156953)))) {
{
(void)({ const Value t246760 = n3_104497; set(self, NM(51), t246760, SITE(156954)); t246760; });
(void)({ const Value t246761 = now5_104496; set(self, NM(3633), t246761, SITE(156955)); t246761; });
}
}
Value cars6_104498 = ({ const bool t246764 = !truthy(get(st6_104417, NM(1015), SITE(156956))); t246764 ? Value(t246764) : ({ const Value t246762 = get(self, NM(1186), SITE(156957)); ({ const Value t246763[] = {self, s2_104421}; invoke(t246762, NM(774), SITE(156958), t246763, uint32_t(2)); }); }); });
if ((((num(now5_104496) - num(get(self, NM(3632), SITE(156959)))) < 1200.0) && (!truthy(cars6_104498) || ({ double t246765 = (num(now5_104496) - num(get(self, NM(3633), SITE(156960)))); (t246765 < (truthy(n3_104497) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t246766 = false; set(self, NM(3631), Value(t246766), SITE(156961)); t246766; });
(void)({ const double t246767 = 0.0; set(self, NM(3632), Value(t246767), SITE(156962)); t246767; });
Value hor_104465 = ({ const Value t246768[] = {get(L5_104453, NM(579), SITE(156963))}; call(G.unit4_4948, undefined, t246768, uint32_t(1)); }); double F6_104466 = ((2.0 * num(f3_104450)) / num(w_104418)); Value roll5_104467 = ({ Value t246773 = ({ Value t246772 = ({ const Value t246769 = get(st6_104417, NM(374), SITE(156964)); truthy(t246769) ? t246769 : Value(0.0); }); add(t246772, Value((truthy(({ const bool t246771 = in__104431; !t246771 ? Value(t246771) : get(st6_104417, NM(1015), SITE(156969)); })) ? ({ double t246770 = (num(get(get(self, NM(1186), SITE(156965)), NM(374), SITE(156966))) * 0.5); (t246770 + (num(get(get(self, NM(1186), SITE(156967)), NM(619), SITE(156968))) * 0.7)); }) : 0.0))); }); add(t246773, (truthy(J4_104444) ? get(J4_104444, NM(374), SITE(156970)) : Value(0.0))); }); Value view10_104468 = ({ const Value t246774[] = {made(SHAPE(2414), {yaw_104451, pitch_104448, roll5_104467, Value(F6_104466), Value((num(w_104418) / num(h4_104420))), Value((1.0 - ((2.0 * hy2_104449) / num(h4_104420)))), (in__104431 ? (truthy(({ const Value t246777 = get(box11_104416, NM(394), SITE(156971)); !truthy(t246777) ? t246777 : Value(hood_104430); })) ? ({ const Value t246775[] = {Value(({ double t246776 = (0.07 * num(f3_104450)); (t246776 / Jmax(1.0, (num(h4_104420) - hy2_104449))); })), Value(0.025), Value(0.15)}; call(G.clamp4_264, undefined, t246775, uint32_t(3)); }) : Value(0.15)) : Value(0.5))})}; call(G.lens3_8141, undefined, t246774, uint32_t(1)); }); double yh_104469 = (hy2_104449 + (std::tan(num(pitch_104448)) * num(f3_104450))); Value sunAz_104470 = get(get(get(K2_104452, NM(602), SITE(156972)), NM(575), SITE(156973)), NM(608), SITE(156974)); Value white1_104471 = ({ const Value t246778[] = {({ const Value t246779 = L5_104453; ({ const Value t246780[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t246779, NM(193), SITE(156975), t246780, uint32_t(1)); }); })}; call(G.unit4_4948, undefined, t246778, uint32_t(1)); }); double glowK_104472 = ({ double t246784 = (num(get(L5_104453, NM(1439), SITE(156976))) * 0.9); (t246784 + ({ double t246783 = (0.25 * num(({ const Value t246781 = get(L5_104453, NM(585), SITE(156977)); truthy(t246781) ? t246781 : Value(0.0); }))); (t246783 * (1.0 - num(({ const Value t246782[] = {get(K2_104452, NM(604), SITE(156978)), Value(12.0), Value(40.0)}; call(G.ease_267, undefined, t246782, uint32_t(3)); })))); })); });
(void)({ const double t246785 = 0.0; set(gl_104422, NM(2839), Value(t246785), SITE(156979)); t246785; });
(void)({ const Value t246786 = null; set(gl_104422, NM(219), t246786, SITE(156980)); t246786; });
if (truthy(get(st6_104417, NM(1015), SITE(156981)))) {
{
(void)({ const bool t246787 = (cock_104429 || (hood_104430 && !truthy(hd_104432->v))); set(self, NM(3612), Value(t246787), SITE(156982)); t246787; });
(void)({ const Value t246788 = self; ({ const Value t246789[] = {TX(13993), Value(function(w17683, "", 0, {K2_104452, s2_104421, st6_104417, self}, 2))}; invoke(t246788, NM(596), SITE(156983), t246789, uint32_t(2)); }); });
}
} else {
(void)({ const double t246790 = 0.0; set(get(get(self, NM(1186), SITE(156984)), NM(117), SITE(156985)), NM(82), Value(t246790), SITE(156986)); t246790; });
}
(void)({ const Value t246791 = get(self, NM(575), SITE(156987)); ({ const Value t246792[] = {self, K2_104452, L5_104453, s2_104421, ({ const Value t246797 = ({ const Value t246793 = get(K2_104452, NM(503), SITE(156988)); truthy(t246793) ? t246793 : get(here3_104454, NM(565), SITE(156989)); }); truthy(t246797) ? t246797 : ({ Value t246795; t246795 = ({ const Value t246796 = get(W9_104425, NM(1902), SITE(156990)); if (t246796.none()) goto L246794; get(t246796, NM(565), SITE(156991)); }); L246794: t246795; }); })}; invoke(t246791, NM(256), SITE(156992), t246792, uint32_t(5)); }); });
Value lamps4_104473 = ({ const Value t246798 = self; ({ const Value t246799[] = {K2_104452, s2_104421, st6_104417, dt_104427, made(SHAPE(2415), {me_104435, side8_104434, Value(gr_104439)})}; invoke(t246798, NM(3634), SITE(156993), t246799, uint32_t(5)); }); });
(void)({ const Value t246800 = g_104423; ({ const Value t246801[] = {Value(0.0), Value(0.0), Value(PW2_104463), Value(PH2_104464)}; invoke(t246800, NM(3526), SITE(156994), t246801, uint32_t(4)); }); });
Value rift2_104474 = listed({Value(({ double t246802 = (num(ex_104445) * 0.95); (t246802 + (num(ez_104447) * 0.3)); })), Value(({ double t246803 = (num(ez_104447) * 0.93); (t246803 - (num(ex_104445) * 0.36)); })), Value(({ double t246804 = (num(ex_104445) * 0.34); (t246804 - (num(ez_104447) * 0.27)); }))}); Value rift0_104475 = ({ const Value t246805 = rift2_104474; ({ const Value t246806[] = {Value(function(w17684, "", 2, {}, 2))}; invoke(t246805, NM(16), SITE(156995), t246806, uint32_t(1)); }); });
(void)({ const Value t246840 = ({ Obj* t246807 = object(24); t246807->put(NM(603), view10_104468); copyInto(t246807, ({ const Value t246808 = self; ({ const Value t246809[] = {me_104435, eye5_104443}; invoke(t246808, NM(3635), SITE(156996), t246809, uint32_t(2)); }); })); t246807->put(NM(1459), ({ const Value t246812 = get(L5_104453, NM(1459), SITE(156997)); truthy(t246812) ? t246812 : ({ const Value t246810 = G.NONE9_4957; ({ const Value t246811[] = {Value(0.0), Value(3.0)}; invoke(t246810, NM(74), SITE(156998), t246811, uint32_t(2)); }); }); })); t246807->put(NM(875), listed({ex_104445, ey_104446, ez_104447})); t246807->put(NM(3636), ({ const Value t246813 = rift2_104474; ({ const Value t246814[] = {Value(function(w17685, "", 2, {rift0_104475}, 2))}; invoke(t246813, NM(16), SITE(156999), t246814, uint32_t(1)); }); })); t246807->put(NM(3637), rift0_104475); t246807->put(NM(66), ({ const Value t246815 = self; ({ const Value t246816[] = {L5_104453}; invoke(t246815, NM(3638), SITE(157000), t246816, uint32_t(1)); }); })); t246807->put(NM(3622), ({ const Value t246817 = self; ({ const Value t246818[] = {K2_104452, L5_104453, here3_104454}; invoke(t246817, NM(1102), SITE(157001), t246818, uint32_t(3)); }); })); t246807->put(NM(641), ({ Arr* t246819 = array(2); spread(t246819, hor_104465); t246819->push(Value(Jmax(30.0, num(visible_104458)))); Value{t246819}; })); t246807->put(NM(3572), ({ Arr* t246820 = array(2); spread(t246820, ({ const Value t246821[] = {({ const Value t246822 = get(L5_104453, NM(524), SITE(157002)); truthy(t246822) ? t246822 : get(L5_104453, NM(579), SITE(157003)); })}; call(G.unit4_4948, undefined, t246821, uint32_t(1)); })); t246820->push(Value((0.55 * num(get(L5_104453, NM(576), SITE(157004)))))); Value{t246820}; })); t246807->put(NM(524), listed({Value(std::sin(num(sunAz_104470))), Value((-std::cos(num(sunAz_104470)))), Value(glowK_104472), Value((truthy(get(self, NM(606), SITE(157006))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t246823 = get(open__104455, NM(533), SITE(157005)); truthy(t246823) ? t246823 : Value(0.0); })) - 0.55) / 0.4)))))})); t246807->put(NM(502), time_104426); t246807->put(NM(567), (truthy(get(W9_104425, NM(482), SITE(157018))) ? listed({Value(({ double t246828 = (truthy(({ Value t246825; t246825 = ({ const Value t246826 = get(W9_104425, NM(1902), SITE(157007)); if (t246826.none()) goto L246824; get(t246826, NM(565), SITE(157008)); }); L246824: t246825; })) ? 0.16 : 0.62); (t246828 * num(({ const Value t246827[] = {get(L5_104453, NM(65), SITE(157009)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t246827, uint32_t(3)); }))); })), Value(((num(get(get(W9_104425, NM(482), SITE(157010)), NM(103), SITE(157011))) - 40.0) - num(s2_104421))), Value((num(({ Value t246829 = get(get(W9_104425, NM(482), SITE(157012)), NM(103), SITE(157013)); add(t246829, get(get(W9_104425, NM(482), SITE(157014)), NM(101), SITE(157015))); })) - num(s2_104421)))}) : (truthy(get(W9_104425, NM(1932), SITE(157017))) ? f4914(W9_104425, s2_104421, ({ const Value t246830[] = {get(L5_104453, NM(65), SITE(157016)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t246830, uint32_t(3)); })) : listed({Value(0.0), Value(0.0), Value(0.0)})))); t246807->put(NM(3575), white1_104471); t246807->put(NM(602), ({ const Value t246831[] = {({ const Value t246832 = L5_104453; ({ const Value t246833[] = {Value(0.0), Value(5.0)}; invoke(t246832, NM(602), SITE(157019), t246833, uint32_t(2)); }); })}; call(G.unit4_4948, undefined, t246831, uint32_t(1)); })); t246807->put(NM(13), ({ const Value t246834[] = {get(L5_104453, NM(13), SITE(157020))}; call(G.unit4_4948, undefined, t246834, uint32_t(1)); })); t246807->put(NM(349), ({ const Value t246835[] = {get(L5_104453, NM(349), SITE(157021))}; call(G.unit4_4948, undefined, t246835, uint32_t(1)); })); t246807->put(NM(294), Value(1.0)); t246807->put(NM(3571), Value((truthy(get(self, NM(606), SITE(157022))) ? 1.0 : 2.0))); t246807->put(NM(1945), Value(1.0)); copyInto(t246807, get(get(self, NM(575), SITE(157023)), NM(3590), SITE(157024))); copyInto(t246807, lamps4_104473); copyInto(t246807, ({ const Value t246836 = self; ({ const Value t246837[] = {s2_104421, L5_104453, get(st6_104417, NM(296), SITE(157025))}; invoke(t246836, NM(3639), SITE(157026), t246837, uint32_t(3)); }); })); t246807->put(NM(3640), ({ const Value t246838 = self; ({ const Value t246839[] = {L5_104453}; invoke(t246838, NM(3641), SITE(157027), t246839, uint32_t(1)); }); })); Value{t246807}; }); set(gl_104422, NM(3574), t246840, SITE(157028)); t246840; });
(void)({ const Value t246841 = null; set(gl_104422, NM(219), t246841, SITE(157029)); t246841; });
(void)({ Value t246843 = get(gl_104422, NM(3574), SITE(157032)); ({ const Value t246842 = get(get(gl_104422, NM(3574), SITE(157030)), NM(66), SITE(157031)); set(t246843, NM(3570), t246842, SITE(157033)); t246842; }); });
(void)({ Value t246847 = get(gl_104422, NM(3574), SITE(157035)); ({ const Value t246846 = ({ const Value t246844 = self; ({ const Value t246845[] = {K2_104452, L5_104453, s2_104421}; invoke(t246844, NM(3642), SITE(157034), t246845, uint32_t(3)); }); }); set(t246847, NM(3550), t246846, SITE(157036)); t246846; }); });
(void)({ const Value t246848 = get(self, NM(126), SITE(157037)); set(gl_104422, NM(2832), t246848, SITE(157038)); t246848; });
{
Value t_104503 = ({ const bool t246849 = hood_104430; !t246849 ? Value(t246849) : get(gl_104422, NM(3643), SITE(157039)); }); Value on14_104504 = ({ const Value t246852 = ({ const Value t246851 = t_104503; !truthy(t246851) ? t246851 : Value((({ Value t246850 = get(self, NM(126), SITE(157040)); (num(t246850) - num(get(t_104503, NM(81), SITE(157041)))); }) < 4.0)); }); !truthy(t246852) ? t246852 : Value(!truthy(get(self, NM(606), SITE(157042)))); });
(void)({ const Value t246853 = (truthy(on14_104504) ? listed({Value(1.0), Value((1.0 - ((yh_104469 - (0.004 * num(h4_104420))) / num(h4_104420)))), Value(Jmax(0.0, std::log2((PW2_104463 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE9_4957); set(self, NM(3644), t246853, SITE(157043)); t246853; });
if (truthy(on14_104504)) {
(void)({ const Value t246854 = gl_104422; ({ const Value t246855[] = {t_104503, Value(5.0)}; invoke(t246854, NM(1128), SITE(157044), t246855, uint32_t(2)); }); });
}
}
(void)({ Value t246857; t246857 = ({ const Value t246858 = get(self, NM(606), SITE(157045)); if (t246858.none()) goto L246856; ({ const Value t246859[] = {get(gl_104422, NM(3574), SITE(157046)), K2_104452, st6_104417, s2_104421}; invoke(t246858, NM(189), SITE(157047), t246859, uint32_t(4)); }); }); L246856: t246857; });
(void)({ const Value t246860 = g_104423; ({ Arr* t246861 = array(2); spread(t246861, hor_104465); t246861->push(Value(1.0)); const Value t246861r = invoke(t246860, NM(3595), SITE(157048), t246861->a, uint32_t(t246861->n)); keep(t246861); t246861r; }); });
(void)({ const Value t246862 = g_104423; ({ const Value t246863[] = {get(g_104423, NM(3527), SITE(157049))}; invoke(t246862, NM(1983), SITE(157050), t246863, uint32_t(1)); }); });
(void)({ const Value t246864 = g_104423; ({ const Value t246865[] = {Value(true)}; invoke(t246864, NM(1827), SITE(157051), t246865, uint32_t(1)); }); });
(void)({ const Value t246866 = g_104423; ({ const Value t246867[] = {Value(0.0)}; invoke(t246866, NM(3645), SITE(157052), t246867, uint32_t(1)); }); });
(void)({ const Value t246868 = g_104423; ({ const Value t246869[] = {Value(({ double t246871 = ({ Value t246870 = get(g_104423, NM(3600), SITE(157053)); double(i32(num(t246870)) | i32(num(get(g_104423, NM(3601), SITE(157054))))); }); double(i32(t246871) | i32(num(get(g_104423, NM(3646), SITE(157055))))); }))}; invoke(t246868, NM(530), SITE(157056), t246869, uint32_t(1)); }); });
(void)({ const Value t246872 = get(self, NM(602), SITE(157057)); ({ const Value t246873[] = {gl_104422, made(SHAPE(2416), {yaw_104451, f3_104450, w_104418, h4_104420, Value(yh_104469), roll5_104467, Value((1.0 - ((2.0 * hy2_104449) / num(h4_104420)))), hor_104465, Value((1.0 - num(({ const Value t246874[] = {visible_104458, Value(5000.0), Value(16000.0)}; call(G.ease_267, undefined, t246874, uint32_t(3)); })))), ({ const Value t246875[] = {visible_104458, Value(900.0), Value(4500.0)}; call(G.ease_267, undefined, t246875, uint32_t(3)); }), time_104426, get(L5_104453, NM(65), SITE(157058))})}; invoke(t246872, NM(451), SITE(157059), t246873, uint32_t(2)); }); });
(void)({ const Value t246876 = g_104423; ({ const Value t246877[] = {get(g_104423, NM(1825), SITE(157060))}; invoke(t246876, NM(1826), SITE(157061), t246877, uint32_t(1)); }); });
(void)({ const Value t246878 = g_104423; ({ const Value t246879[] = {get(g_104423, NM(3541), SITE(157062)), get(g_104423, NM(3542), SITE(157063))}; invoke(t246878, NM(3580), SITE(157064), t246879, uint32_t(2)); }); });
Value buried_104476 = ({ const Value t246881 = ({ const Value t246880 = get(K2_104452, NM(503), SITE(157065)); !truthy(t246880) ? t246880 : get(here3_104454, NM(720), SITE(157066)); }); !truthy(t246881) ? t246881 : Value(((num(get(get(here3_104454, NM(720), SITE(157067)), NM(101), SITE(157068))) - num(s2_104421)) > 700.0)); });
(void)({ const Value t246882 = g_104423; ({ const Value t246883[] = {get(g_104423, NM(3529), SITE(157069))}; invoke(t246882, NM(1826), SITE(157070), t246883, uint32_t(1)); }); });
(void)({ const Value t246884 = g_104423; ({ const Value t246885[] = {get(g_104423, NM(3592), SITE(157071))}; invoke(t246884, NM(3593), SITE(157072), t246885, uint32_t(1)); }); });
(void)({ const Value t246886 = g_104423; ({ const Value t246887[] = {get(g_104423, NM(1825), SITE(157073))}; invoke(t246886, NM(1983), SITE(157074), t246887, uint32_t(1)); }); });
Value O2_104477 = Value(function(w17686, "O2", 1, {ex_104445, ey_104446, ez_104447}, 2));
(void)({ const Value t246888 = gl_104422; ({ const Value t246889[] = {TX(1968), made(SHAPE(2417), {view10_104468})}; invoke(t246888, NM(839), SITE(157075), t246889, uint32_t(2)); }); });
Value near15_104478 = ({ const Value t246894 = ({ const Value t246892 = ({ Arr* t246890 = array(1); spread(t246890, ({ const Value t246891 = get(sc_104460, NM(450), SITE(157076)); invoke(t246891, NM(1411), SITE(157077), nullptr, uint32_t(0)); })); Value{t246890}; }); ({ const Value t246893[] = {Value(function(w17687, "", 1, {s2_104421, back6_104433}, 2))}; invoke(t246892, NM(70), SITE(157078), t246893, uint32_t(1)); }); }); ({ const Value t246895[] = {Value(function(w17688, "", 2, {}, 2))}; invoke(t246894, NM(78), SITE(157079), t246895, uint32_t(1)); }); }); Value wide4_104479 = Value(array()); Value once3_104480 = ({ const Value t246896 = get(sc_104460, NM(1390), SITE(157080)); truthy(t246896) ? t246896 : get(st6_104417, NM(780), SITE(157081)); });
for (Walk t246897(({ const Value t246898 = get(sc_104460, NM(450), SITE(157082)); invoke(t246898, NM(1411), SITE(157083), nullptr, uint32_t(0)); })); t246897.next();) { Value q2_104509 = t246897.now();
(void)({ const double t246899 = 1.0; set(q2_104509, NM(1945), Value(t246899), SITE(157084)); t246899; });
}
for (Walk t246900(({ const Value t246901 = get(sc_104460, NM(62), SITE(157085)); invoke(t246901, NM(1411), SITE(157086), nullptr, uint32_t(0)); })); t246900.next();) { Value q2_104510 = t246900.now();
{
bool all6_104511 = true;
{ double k_104513 = 0.0;
for (; ({ double t246904 = k_104513; (t246904 < ({ double t246903 = G.DEEP4_4681; (t246903 / G.PIECE_4679); })); }); (k_104513 = (k_104513 + 1.0))) {
if ((!truthy(({ const Value t246905 = get(sc_104460, NM(450), SITE(157087)); ({ const Value t246906[] = {Value(({ double t246909 = ({ double t246908 = ({ Value t246907 = get(q2_104510, NM(152), SITE(157088)); (num(t246907) * G.DEEP4_4681); }); (t246908 / G.PIECE_4679); }); (t246909 + k_104513); }))}; invoke(t246905, NM(84), SITE(157089), t246906, uint32_t(1)); }); })) && ({ double t246914 = ({ double t246913 = (({ double t246912 = ({ double t246911 = ({ Value t246910 = get(q2_104510, NM(152), SITE(157090)); (num(t246910) * G.DEEP4_4681); }); (t246911 / G.PIECE_4679); }); (t246912 + k_104513); }) + 1.0); (t246913 * G.PIECE_4679); }); (t246914 > (num(s2_104421) - 40.0)); }))) {
(void)(all6_104511 = false);
}
} }
(void)({ const Value t246916 = q2_104510; Value t246915 = get(t246916, NM(1316), SITE(157091)); if (t246915.none()) { t246915 = (truthy(once3_104480) ? Value((-9.0)) : time_104426); set(t246916, NM(1316), t246915, SITE(157092)); } t246915; });
if (all6_104511) {
(void)({ const Value t246918 = q2_104510; Value t246917 = get(t246918, NM(1135), SITE(157093)); if (t246917.none()) { t246917 = (truthy(once3_104480) ? Value((-9.0)) : time_104426); set(t246918, NM(1135), t246917, SITE(157094)); } t246917; });
} else {
if ((({ Value t246919 = get(q2_104510, NM(1135), SITE(157095)); !equal(t246919, ({ 0.0; undefined; })); }) && !truthy(get(q2_104510, NM(456), SITE(157096))))) {
{
(void)({ const Value t246920 = ({ 0.0; undefined; }); set(q2_104510, NM(1135), t246920, SITE(157097)); t246920; });
(void)({ const double t246921 = (-9.0); set(q2_104510, NM(1316), Value(t246921), SITE(157098)); t246921; });
}
}
}
Value f4_104512 = (({ Value t246923 = get(q2_104510, NM(1135), SITE(157100)); equal(t246923, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t246922[] = {Value(((num(time_104426) - num(get(q2_104510, NM(1135), SITE(157099)))) / 1.2))}; call(G.clamp4_264, undefined, t246922, uint32_t(1)); }));
if (less(f4_104512, Value(1.0), 3)) {
{
if (truthy(get(q2_104510, NM(456), SITE(157101)))) {
(void)({ const Value t246924 = get(sc_104460, NM(62), SITE(157102)); ({ const Value t246925[] = {get(q2_104510, NM(152), SITE(157103))}; invoke(t246924, NM(115), SITE(157104), t246925, uint32_t(1)); }); });
}
continue;
}
}
{ double k_104514 = 0.0;
for (; ({ double t246928 = k_104514; (t246928 < ({ double t246927 = G.DEEP4_4681; (t246927 / G.PIECE_4679); })); }); (k_104514 = (k_104514 + 1.0))) {
{
Value n3_104515 = ({ const Value t246929 = get(sc_104460, NM(450), SITE(157105)); ({ const Value t246930[] = {Value(({ double t246933 = ({ double t246932 = ({ Value t246931 = get(q2_104510, NM(152), SITE(157106)); (num(t246931) * G.DEEP4_4681); }); (t246932 / G.PIECE_4679); }); (t246933 + k_104514); }))}; invoke(t246929, NM(75), SITE(157107), t246930, uint32_t(1)); }); });
if (truthy(n3_104515)) {
(void)({ const Value t246934 = f4_104512; set(n3_104515, NM(1945), t246934, SITE(157108)); t246934; });
}
}
} }
(void)({ const Value t246937 = (less(f4_104512, Value(0.0), 1) ? Value((-num(f4_104512))) : (({ Value t246936 = get(q2_104510, NM(1135), SITE(157110)); !equal(t246936, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t246935[] = {Value(((num(time_104426) - num(get(q2_104510, NM(1316), SITE(157109)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t246935, uint32_t(3)); }))); set(q2_104510, NM(1945), t246937, SITE(157111)); t246937; });
(void)({ const Value t246938 = wide4_104479; ({ const Value t246939[] = {q2_104510}; invoke(t246938, NM(2), SITE(157112), t246939, uint32_t(1)); }); });
}
}
(void)({ const bool t246940 = false; set(sc_104460, NM(1390), Value(t246940), SITE(157113)); t246940; });
Value wood5_104481 = ({ const Value t246945 = ({ const Value t246943 = ({ Arr* t246941 = array(1); spread(t246941, ({ const Value t246942 = get(sc_104460, NM(53), SITE(157114)); invoke(t246942, NM(1411), SITE(157115), nullptr, uint32_t(0)); })); Value{t246941}; }); ({ const Value t246944[] = {Value(function(w17689, "", 1, {s2_104421, back6_104433}, 2))}; invoke(t246943, NM(70), SITE(157116), t246944, uint32_t(1)); }); }); ({ const Value t246946[] = {Value(function(w17690, "", 2, {}, 2))}; invoke(t246945, NM(78), SITE(157117), t246946, uint32_t(1)); }); });
{ Value i_104519 = lengthOf(near15_104478, SITE(157118));
for (; truthy(({ const double t246948 = num(i_104519); i_104519 = Value((t246948 - 1.0)); t246948; })); ) {
{
Value q2_104520 = element(near15_104478, i_104519);
(void)({ const Value t246949 = gl_104422; ({ const Value t246950[] = {TX(759), f17686(q2_104520, ex_104445, ey_104446, ez_104447)}; invoke(t246949, NM(76), SITE(157119), t246950, uint32_t(2)); }); });
(void)({ const Value t246951 = gl_104422; ({ const Value t246952[] = {TX(2687), get(q2_104520, NM(1945), SITE(157120))}; invoke(t246951, NM(76), SITE(157121), t246952, uint32_t(2)); }); });
if (truthy(({ const Value t246954 = get(q2_104520, NM(1985), SITE(157122)); !truthy(t246954) ? t246954 : Value((({ double t246953 = (num(get(q2_104520, NM(7), SITE(157123))) - num(ex_104445)); Jhypot(t246953, (num(get(q2_104520, NM(493), SITE(157124))) - num(ez_104447))); }) > 800.0)); }))) {
(void)({ const Value t246955 = gl_104422; ({ const Value t246956[] = {get(q2_104520, NM(104), SITE(157125)), Value(0.0), Value(({ Value t246957 = get(get(q2_104520, NM(104), SITE(157126)), NM(126), SITE(157127)); (num(t246957) - num(get(q2_104520, NM(1985), SITE(157128)))); }))}; invoke(t246955, NM(451), SITE(157129), t246956, uint32_t(3)); }); });
} else {
(void)({ const Value t246958 = gl_104422; ({ const Value t246959[] = {get(q2_104520, NM(104), SITE(157130)), ({ const Value t246960 = get(q2_104520, NM(424), SITE(157131)); truthy(t246960) ? t246960 : Value(0.0); })}; invoke(t246958, NM(451), SITE(157132), t246959, uint32_t(2)); }); });
}
for (Walk t246961(get(q2_104520, NM(663), SITE(157133))); t246961.next();) { Value i2_104521 = t246961.now();
if (truthy(({ Value t246963; t246963 = ({ const Value t246964 = i2_104521; if (t246964.none()) goto L246962; get(t246964, NM(568), SITE(157134)); }); L246962: t246963; }))) {
(void)({ const Value t246965 = gl_104422; ({ const Value t246966[] = {get(i2_104521, NM(568), SITE(157135))}; invoke(t246965, NM(451), SITE(157136), t246966, uint32_t(1)); }); });
}
}
}
} }
for (Walk t246967(wide4_104479); t246967.next();) { Value q2_104522 = t246967.now();
{
(void)({ const Value t246968 = gl_104422; ({ const Value t246969[] = {TX(759), f17686(q2_104522, ex_104445, ey_104446, ez_104447)}; invoke(t246968, NM(76), SITE(157137), t246969, uint32_t(2)); }); });
(void)({ const Value t246970 = gl_104422; ({ const Value t246971[] = {TX(2687), get(q2_104522, NM(1945), SITE(157138))}; invoke(t246970, NM(76), SITE(157139), t246971, uint32_t(2)); }); });
(void)({ const Value t246972 = gl_104422; ({ const Value t246973[] = {get(q2_104522, NM(104), SITE(157140))}; invoke(t246972, NM(451), SITE(157141), t246973, uint32_t(1)); }); });
}
}
for (Walk t246974(({ const Value t246975 = get(sc_104460, NM(53), SITE(157142)); invoke(t246975, NM(1411), SITE(157143), nullptr, uint32_t(0)); })); t246974.next();) { Value q2_104523 = t246974.now();
if (truthy(({ const Value t246979 = ({ const Value t246977 = get(q2_104523, NM(104), SITE(157144)); !truthy(t246977) ? t246977 : Value(({ Value t246976 = get(q2_104523, NM(103), SITE(157145)); less(t246976, add(s2_104421, Value(1100.0)), 0); })); }); !truthy(t246979) ? t246979 : Value(({ Value t246978 = add(get(q2_104523, NM(103), SITE(157146)), Value(200.0)); less(t246978, Value(((num(s2_104421) - num(back6_104433)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t246980 = gl_104422; ({ const Value t246981[] = {TX(759), f17686(q2_104523, ex_104445, ey_104446, ez_104447)}; invoke(t246980, NM(76), SITE(157147), t246981, uint32_t(2)); }); });
(void)({ const Value t246982 = gl_104422; ({ const Value t246983[] = {TX(2687), Value(1.0)}; invoke(t246982, NM(76), SITE(157148), t246983, uint32_t(2)); }); });
(void)({ const Value t246984 = gl_104422; ({ const Value t246985[] = {get(q2_104523, NM(104), SITE(157149))}; invoke(t246984, NM(451), SITE(157150), t246985, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(606), SITE(157151)))) {
(void)({ const Value t246986 = self; ({ const Value t246987[] = {TX(452), Value(function(w17691, "", 0, {st6_104417, s2_104421, time_104426, self}, 2))}; invoke(t246986, NM(596), SITE(157152), t246987, uint32_t(2)); }); });
}
if (truthy(({ const bool t246990 = (!truthy(get(W9_104425, NM(482), SITE(157153))) && !truthy(get(self, NM(606), SITE(157154)))); !t246990 ? Value(t246990) : ({ const Value t246988 = self; ({ const Value t246989[] = {TX(13994), Value(function(w17692, "", 0, {K2_104452, s2_104421, time_104426, self}, 2))}; invoke(t246988, NM(596), SITE(157155), t246989, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t246991 = gl_104422; ({ const Value t246992[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t246991, NM(76), SITE(157156), t246992, uint32_t(2)); }); });
(void)({ const Value t246993 = gl_104422; ({ const Value t246994[] = {TX(2687), Value(1.0)}; invoke(t246993, NM(76), SITE(157157), t246994, uint32_t(2)); }); });
(void)({ const Value t246995 = gl_104422; ({ const Value t246996[] = {TX(1968), get(get(get(self, NM(3602), SITE(157158)), NM(207), SITE(157159)), NM(116), SITE(157160)), Value((num(get(get(get(self, NM(3602), SITE(157161)), NM(207), SITE(157162)), NM(126), SITE(157163))) * 7.0))}; invoke(t246995, NM(1015), SITE(157164), t246996, uint32_t(3)); }); });
}
}
(void)({ const Value t246997 = gl_104422; ({ const Value t246998[] = {TX(3061), made(SHAPE(2418), {get(G.NAMED_4949, NM(613), SITE(157165)), wet__104459, Value((num(tar__104457) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t246997, NM(839), SITE(157166), t246998, uint32_t(2)); }); });
{
Value was_104524 = null;
for (Walk t246999(({ Arr* t247000 = array(2); spread(t247000, near15_104478); spread(t247000, wide4_104479); Value{t247000}; })); t246999.next();) { Value q2_104525 = t246999.now();
{
if (!truthy(get(q2_104525, NM(695), SITE(157167)))) {
continue;
}
Value M7_104526 = f883(W9_104425, ({ Value t247002 = get(q2_104525, NM(103), SITE(157168)); add(t247002, Value((num(({ const Value t247001 = get(q2_104525, NM(85), SITE(157169)); truthy(t247001) ? t247001 : Value(G.PIECE_4679); })) / 2.0))); }));
if (!equal(M7_104526, was_104524)) {
{
(void)(was_104524 = M7_104526);
(void)({ const Value t247003 = gl_104422; ({ const Value t247004[] = {TX(13995), ({ Value t247005 = G.NAMED_4949; element(t247005, get(M7_104526, NM(1418), SITE(157170))); })}; invoke(t247003, NM(76), SITE(157171), t247004, uint32_t(2)); }); });
(void)({ const Value t247006 = gl_104422; ({ const Value t247007[] = {TX(13996), ({ Value t247008 = G.NAMED_4949; element(t247008, get(M7_104526, NM(1185), SITE(157172))); })}; invoke(t247006, NM(76), SITE(157173), t247007, uint32_t(2)); }); });
(void)({ const Value t247009 = gl_104422; ({ const Value t247010[] = {TX(13997), ({ Value t247011 = G.NAMED_4949; element(t247011, get(M7_104526, NM(452), SITE(157174))); })}; invoke(t247009, NM(76), SITE(157175), t247010, uint32_t(2)); }); });
(void)({ const Value t247012 = gl_104422; ({ const Value t247013[] = {TX(13998), ({ Value t247014 = G.NAMED_4949; element(t247014, get(M7_104526, NM(1419), SITE(157176))); })}; invoke(t247012, NM(76), SITE(157177), t247013, uint32_t(2)); }); });
(void)({ const Value t247015 = gl_104422; ({ const Value t247016[] = {TX(11735), Value((truthy(get(M7_104526, NM(1417), SITE(157178))) ? 1.0 : 0.0))}; invoke(t247015, NM(76), SITE(157179), t247016, uint32_t(2)); }); });
(void)({ const Value t247017 = gl_104422; ({ const Value t247018[] = {TX(4895), Value((truthy(get(M7_104526, NM(97), SITE(157180))) ? 1.0 : 0.0))}; invoke(t247017, NM(76), SITE(157181), t247018, uint32_t(2)); }); });
(void)({ const Value t247019 = gl_104422; ({ const Value t247020[] = {TX(281), Value((truthy(get(M7_104526, NM(387), SITE(157182))) ? 1.0 : 0.0))}; invoke(t247019, NM(76), SITE(157183), t247020, uint32_t(2)); }); });
(void)({ const Value t247021 = gl_104422; ({ const Value t247022[] = {TX(13999), ({ Arr* t247023 = array(2); spread(t247023, get(M7_104526, NM(776), SITE(157184))); spread(t247023, get(M7_104526, NM(58), SITE(157185))); Value{t247023}; })}; invoke(t247021, NM(76), SITE(157186), t247022, uint32_t(2)); }); });
}
}
(void)({ const Value t247024 = gl_104422; ({ const Value t247025[] = {TX(759), f17686(q2_104525, ex_104445, ey_104446, ez_104447)}; invoke(t247024, NM(76), SITE(157187), t247025, uint32_t(2)); }); });
(void)({ const Value t247026 = gl_104422; ({ const Value t247027[] = {TX(2687), get(q2_104525, NM(1945), SITE(157188))}; invoke(t247026, NM(76), SITE(157189), t247027, uint32_t(2)); }); });
(void)({ const Value t247028 = gl_104422; ({ const Value t247029[] = {get(q2_104525, NM(695), SITE(157190))}; invoke(t247028, NM(451), SITE(157191), t247029, uint32_t(1)); }); });
}
}
}
(void)({ const Value t247030 = g_104423; ({ const Value t247031[] = {get(g_104423, NM(1825), SITE(157192))}; invoke(t247030, NM(1826), SITE(157193), t247031, uint32_t(1)); }); });
{
double cover3_104527 = (1.0 - (0.9 * num(({ const Value t247032[] = {Value(((num(tar__104457) * 1.4) - 0.2))}; call(G.clamp4_264, undefined, t247032, uint32_t(1)); }))));
if ((cover3_104527 > 0.1)) {
{
(void)({ const Value t247033 = g_104423; ({ const Value t247034[] = {get(g_104423, NM(3648), SITE(157194)), get(g_104423, NM(3649), SITE(157195)), get(g_104423, NM(3543), SITE(157196)), get(g_104423, NM(3541), SITE(157197))}; invoke(t247033, NM(3544), SITE(157198), t247034, uint32_t(4)); }); });
(void)({ const Value t247035 = g_104423; ({ const Value t247036[] = {Value(false)}; invoke(t247035, NM(1827), SITE(157199), t247036, uint32_t(1)); }); });
(void)({ const Value t247037 = g_104423; ({ const Value t247038[] = {get(g_104423, NM(1980), SITE(157200))}; invoke(t247037, NM(1826), SITE(157201), t247038, uint32_t(1)); }); });
(void)({ const Value t247039 = g_104423; ({ const Value t247040[] = {Value((-1.0)), Value((-2.0))}; invoke(t247039, NM(1981), SITE(157202), t247040, uint32_t(2)); }); });
double run9_104528 = (num(({ const Value t247041 = get(st6_104417, NM(296), SITE(157203)); truthy(t247041) ? t247041 : Value(0.0); })) * 0.01);
(void)({ const Value t247042 = gl_104422; ({ const Value t247043[] = {TX(2763), made(SHAPE(2419), {listed({Value((1.0 / (num(f3_104450) * num(dpr2_104462)))), Value((std::sin(num(get(me_104435, NM(60), SITE(157204)))) * run9_104528)), Value(((-std::cos(num(get(me_104435, NM(60), SITE(157205))))) * run9_104528)), Value((3.912 / Jmax(30.0, num(visible_104458))))}), Value(cover3_104527)})}; invoke(t247042, NM(839), SITE(157206), t247043, uint32_t(2)); }); });
for (Walk t247044(near15_104478); t247044.next();) { Value q2_104529 = t247044.now();
if (truthy(({ const Value t247046 = get(q2_104529, NM(2620), SITE(157207)); !truthy(t247046) ? t247046 : Value(({ Value t247045 = get(q2_104529, NM(103), SITE(157208)); less(t247045, add(s2_104421, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t247047 = gl_104422; ({ const Value t247048[] = {TX(759), f17686(q2_104529, ex_104445, ey_104446, ez_104447)}; invoke(t247047, NM(76), SITE(157209), t247048, uint32_t(2)); }); });
(void)({ const Value t247049 = gl_104422; ({ const Value t247050[] = {get(q2_104529, NM(2620), SITE(157210))}; invoke(t247049, NM(451), SITE(157211), t247050, uint32_t(1)); }); });
}
}
}
(void)({ const Value t247051 = self; ({ const Value t247052[] = {TX(3636), Value(function(w17693, "", 0, {s2_104421, st6_104417, back6_104433, K2_104452, L5_104453, visible_104458, Value(cover3_104527), wet__104459, self}, 2))}; invoke(t247051, NM(596), SITE(157212), t247052, uint32_t(2)); }); });
if (truthy(get(st6_104417, NM(1971), SITE(157213)))) {
(void)({ const Value t247053 = self; ({ const Value t247054[] = {TX(154), Value(function(w17694, "", 0, {st6_104417, s2_104421, back6_104433, wet__104459, self}, 2))}; invoke(t247053, NM(596), SITE(157214), t247054, uint32_t(2)); }); });
}
(void)({ const Value t247055 = g_104423; ({ const Value t247056[] = {get(g_104423, NM(1980), SITE(157215))}; invoke(t247055, NM(1983), SITE(157216), t247056, uint32_t(1)); }); });
(void)({ const Value t247057 = g_104423; ({ const Value t247058[] = {Value(true)}; invoke(t247057, NM(1827), SITE(157217), t247058, uint32_t(1)); }); });
(void)({ const Value t247059 = g_104423; ({ const Value t247060[] = {get(g_104423, NM(3541), SITE(157218)), get(g_104423, NM(3542), SITE(157219))}; invoke(t247059, NM(3580), SITE(157220), t247060, uint32_t(2)); }); });
}
}
}
(void)({ const Value t247061 = self; ({ const Value t247062[] = {s2_104421}; invoke(t247061, NM(3651), SITE(157221), t247062, uint32_t(1)); }); });
if (less(wet__104459, Value(0.05), 1)) {
(void)({ const Value t247063 = self; ({ const Value t247064[] = {TX(2342), Value(function(w17695, "", 0, {s2_104421, back6_104433, here3_104454, open__104455, L5_104453, self}, 2))}; invoke(t247063, NM(596), SITE(157222), t247064, uint32_t(2)); }); });
} else {
(void)({ const Value t247065 = null; set(self, NM(1979), t247065, SITE(157223)); t247065; });
}
(void)({ const Value t247067 = ({ const Value t247066 = get(st6_104417, NM(296), SITE(157224)); truthy(t247066) ? t247066 : Value(0.0); }); set(self, NM(746), t247067, SITE(157225)); t247067; });
if (truthy(get(W9_104425, NM(482), SITE(157226)))) {
{
(void)f4858(self, st6_104417);
(void)({ const Value t247068 = self; ({ const Value t247069[] = {TX(14000), Value(function(w17696, "", 0, {st6_104417, self}, 2))}; invoke(t247068, NM(596), SITE(157227), t247069, uint32_t(2)); }); });
(void)({ const Value t247070 = self; ({ const Value t247071[] = {TX(14001), Value(function(w17697, "", 0, {st6_104417, self}, 2))}; invoke(t247070, NM(596), SITE(157228), t247071, uint32_t(2)); }); });
(void)f4863(self, st6_104417);
}
}
for (Walk t247072(({ const Value t247074 = get(st6_104417, NM(2225), SITE(157229)); truthy(t247074) ? t247074 : Value(array()); })); t247072.next();) { const Value t247073 = listOf(t247072.now()); Value w2_104530 = element(t247073, 0.0); Value q2_104531 = element(t247073, 1.0);
(void)({ const Value t247075 = w2_104530; ({ const Value t247076[] = {self, q2_104531, L5_104453, Value((((num(s2_104421) - num(get(q2_104531, NM(81), SITE(157230)))) - num(back6_104433)) - 3.0))}; invoke(t247075, NM(1215), SITE(157231), t247076, uint32_t(4)); }); });
}
(void)({ const Value t247077 = self; ({ const Value t247078[] = {near15_104478, (truthy(buried_104476) ? Value(array()) : ({ const Value t247081 = ({ Arr* t247079 = array(1); spread(t247079, ({ const Value t247080 = get(sc_104460, NM(57), SITE(157232)); invoke(t247080, NM(1411), SITE(157233), nullptr, uint32_t(0)); })); Value{t247079}; }); ({ const Value t247082[] = {Value(function(w17698, "", 1, {s2_104421}, 2))}; invoke(t247081, NM(70), SITE(157234), t247082, uint32_t(1)); }); })), K2_104452, L5_104453, lit8_104461, O2_104477, Value((G.SEE2_4680 * 0.98)), get(self, NM(606), SITE(157235))}; invoke(t247077, NM(1183), SITE(157236), t247078, uint32_t(8)); }); });
if (truthy(get(st6_104417, NM(1015), SITE(157237)))) {
(void)({ const Value t247083 = self; ({ const Value t247084[] = {TX(14002), Value(function(w17699, "", 0, {K2_104452, L5_104453, self}, 2))}; invoke(t247083, NM(596), SITE(157238), t247084, uint32_t(2)); }); });
}
for (Walk t247085(({ const Value t247087 = get(st6_104417, NM(2225), SITE(157239)); truthy(t247087) ? t247087 : Value(array()); })); t247085.next();) { const Value t247086 = listOf(t247085.now()); Value w2_104533 = element(t247086, 0.0); Value q2_104534 = element(t247086, 1.0);
(void)({ const Value t247088 = w2_104533; ({ const Value t247089[] = {self, q2_104534}; invoke(t247088, NM(3240), SITE(157240), t247089, uint32_t(2)); }); });
}
(void)({ const Value t247090 = g_104423; ({ const Value t247091[] = {get(g_104423, NM(1825), SITE(157241))}; invoke(t247090, NM(1826), SITE(157242), t247091, uint32_t(1)); }); });
(void)({ const Value t247092 = get(K2_104452, NM(503), SITE(157243)); set(self, NM(3652), t247092, SITE(157244)); t247092; });
(void)({ const Value t247093 = Value(array()); set(self, NM(726), t247093, SITE(157245)); t247093; });
{
Value on14_104535 = ({ const Value t247094[] = {get(L5_104453, NM(65), SITE(157246)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t247094, uint32_t(3)); });
if (less(on14_104535, Value(0.02), 1)) {
{
for (Walk t247095(near15_104478); t247095.next();) { Value q2_104536 = t247095.now();
if (((num(get(q2_104536, NM(103), SITE(157247))) - num(s2_104421)) < 260.0)) {
{
for (Walk t247096(get(q2_104536, NM(197), SITE(157248))); t247096.next();) { Value l_104537 = t247096.now();
if (truthy(get(l_104537, NM(1817), SITE(157249)))) {
(void)({ const Value t247097 = get(self, NM(726), SITE(157250)); ({ const Value t247098[] = {listed({Value((num(({ Value t247099 = element(get(l_104537, NM(124), SITE(157251)), 0.0); add(t247099, get(q2_104536, NM(7), SITE(157252))); })) - num(ex_104445))), Value((num(({ Value t247100 = element(get(l_104537, NM(124), SITE(157253)), 1.0); add(t247100, get(q2_104536, NM(8), SITE(157254))); })) - num(ey_104446))), Value((num(({ Value t247101 = element(get(l_104537, NM(124), SITE(157255)), 2.0); add(t247101, get(q2_104536, NM(493), SITE(157256))); })) - num(ez_104447))), Value(({ double t247103 = (num(on14_104535) * Jmin(1.0, (num(get(l_104537, NM(60), SITE(157257))) / 0.7))); (t247103 * num(({ const Value t247102 = get(l_104537, NM(152), SITE(157258)); !t247102.none() ? t247102 : Value(1.0); }))); })), get(l_104537, NM(186), SITE(157259))})}; invoke(t247097, NM(2), SITE(157260), t247098, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t247104 = self; ({ const Value t247105[] = {s2_104421, K2_104452}; invoke(t247104, NM(2420), SITE(157261), t247105, uint32_t(2)); }); });
if (truthy(get(st6_104417, NM(233), SITE(157262)))) {
{
Value q2_104538 = ({ const Value t247106 = T6_104424; ({ const Value t247107[] = {s2_104421, Value(object())}; invoke(t247106, NM(81), SITE(157263), t247107, uint32_t(2)); }); });
(void)({ const Value t247108 = self; ({ const Value t247109[] = {get(get(st6_104417, NM(233), SITE(157264)), NM(192), SITE(157265)), listed({({ Value t247110 = get(q2_104538, NM(7), SITE(157266)); add(t247110, Value((std::cos(num(get(q2_104538, NM(60), SITE(157267)))) * num(side8_104434)))); }), get(q2_104538, NM(8), SITE(157268)), ({ Value t247111 = get(q2_104538, NM(493), SITE(157269)); add(t247111, Value((std::sin(num(get(q2_104538, NM(60), SITE(157270)))) * num(side8_104434)))); })}), ({ Value t247113 = get(q2_104538, NM(60), SITE(157271)); add(t247113, ({ const Value t247112 = get(get(st6_104417, NM(233), SITE(157272)), NM(60), SITE(157273)); truthy(t247112) ? t247112 : Value(0.0); })); }), Value(std::atan(gr_104439)), Value(0.0), listed({get(K2_104452, NM(1428), SITE(157274)), ({ const Value t247114 = get(get(st6_104417, NM(233), SITE(157275)), NM(392), SITE(157276)); truthy(t247114) ? t247114 : Value(0.0); }), get(K2_104452, NM(1428), SITE(157277))}), K2_104452, L5_104453}; invoke(t247108, NM(6), SITE(157278), t247109, uint32_t(8)); }); });
}
}
(void)({ const Value t247115 = gl_104422; ({ const Value t247116[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t247115, NM(839), SITE(157279), t247116, uint32_t(2)); }); });

bool glowing_104483 = less(get(L5_104453, NM(65), SITE(157280)), Value(0.03), 1);
if (!truthy(buried_104476)) {
{
(void)f17702(Value(function(w17703, "", 1, {gl_104422, sc_104460, s2_104421, eye5_104443, lit8_104461, self}, 2)), glowing_104483, g_104423);
(void)({ const Value t247117 = gl_104422; ({ const Value t247118[] = {TX(961), listed({Value(0.0), Value(0.0)})}; invoke(t247117, NM(76), SITE(157281), t247118, uint32_t(2)); }); });
}
}
(void)({ const Value t247119 = gl_104422; ({ const Value t247120[] = {TX(3274), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t247119, NM(76), SITE(157282), t247120, uint32_t(2)); }); });
double thick_104485 = ((equal(get(get(get(self, NM(4), SITE(157283)), NM(104), SITE(157284)), NM(80), SITE(157285)), TX(560)) || equal(get(get(get(self, NM(4), SITE(157286)), NM(104), SITE(157287)), NM(80), SITE(157288)), TX(509))) ? 1.5 : 1.0);
(void)({ const Value t247121 = gl_104422; ({ const Value t247122[] = {TX(13952), listed({Value(thick_104485), Value(0.25), Value((G.TREES3_4684 * 0.96)), Value(((thick_104485 > 1.0) ? 3.0 : 0.0))})}; invoke(t247121, NM(76), SITE(157289), t247122, uint32_t(2)); }); });
if (truthy(get(sc_104460, NM(2851), SITE(157290)))) {
{
(void)({ const Value t247123 = gl_104422; ({ const Value t247124[] = {({ const Value t247125 = get(sc_104460, NM(1434), SITE(157291)); ({ const Value t247126[] = {get(sc_104460, NM(2851), SITE(157292))}; invoke(t247125, NM(75), SITE(157293), t247126, uint32_t(1)); }); })}; invoke(t247123, NM(1128), SITE(157294), t247124, uint32_t(1)); }); });
for (Walk t247127(wood5_104481); t247127.next();) { Value q2_104549 = t247127.now();
{
(void)({ const Value t247128 = g_104423; ({ const Value t247129[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_104549, NM(103), SITE(157295))) - num(s2_104421)) < 160.0))}; invoke(t247128, NM(3653), SITE(157296), t247129, uint32_t(4)); }); });
(void)({ const Value t247130 = gl_104422; ({ const Value t247131[] = {TX(759), f17686(q2_104549, ex_104445, ey_104446, ez_104447)}; invoke(t247130, NM(76), SITE(157297), t247131, uint32_t(2)); }); });
Value few2_104550 = ({ const Value t247132 = get(q2_104549, NM(802), SITE(157298)); truthy(t247132) ? t247132 : Value(0.0); });
if (truthy(({ const Value t247134 = few2_104550; !truthy(t247134) ? t247134 : Value((({ double t247133 = (num(get(q2_104549, NM(7), SITE(157299))) - num(ex_104445)); Jhypot(t247133, (num(get(q2_104549, NM(493), SITE(157300))) - num(ez_104447))); }) > 880.0)); }))) {
(void)({ const Value t247135 = gl_104422; ({ const Value t247136[] = {get(q2_104549, NM(552), SITE(157301)), Value(0.0), few2_104550}; invoke(t247135, NM(451), SITE(157302), t247136, uint32_t(3)); }); });
} else {
(void)({ const Value t247137 = gl_104422; ({ const Value t247138[] = {get(q2_104549, NM(552), SITE(157303)), few2_104550, Value((num(get(get(q2_104549, NM(552), SITE(157304)), NM(126), SITE(157305))) - num(few2_104550)))}; invoke(t247137, NM(451), SITE(157306), t247138, uint32_t(3)); }); });
}
}
}
(void)({ const Value t247139 = g_104423; ({ const Value t247140[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247139, NM(3653), SITE(157307), t247140, uint32_t(4)); }); });
}
}
(void)({ Value t247142; t247142 = ({ const Value t247143 = get(self, NM(606), SITE(157308)); if (t247143.none()) goto L247141; ({ const Value t247144[] = {near15_104478, wide4_104479, O2_104477}; invoke(t247143, NM(57), SITE(157309), t247144, uint32_t(3)); }); }); L247141: t247142; });
if (truthy(get(self, NM(606), SITE(157310)))) {
{
(void)({ const Value t247145 = gl_104422; ({ const Value t247146[] = {TX(2617)}; invoke(t247145, NM(839), SITE(157311), t247146, uint32_t(1)); }); });
(void)({ const Value t247147 = gl_104422; ({ const Value t247148[] = {TX(13952), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), Value(0.0)})}; invoke(t247147, NM(76), SITE(157312), t247148, uint32_t(2)); }); });
}
}
(void)f17702(Value(function(w17706, "", 1, {gl_104422, near15_104478, s2_104421, f3_104450, O2_104477, lit8_104461, ex_104445, ey_104446, ez_104447}, 2)), glowing_104483, g_104423);
(void)({ const Value t247149 = gl_104422; ({ const Value t247150[] = {TX(13952), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), Value(0.0)})}; invoke(t247149, NM(76), SITE(157313), t247150, uint32_t(2)); }); });
(void)({ Value t247152; t247152 = ({ const Value t247153 = get(self, NM(606), SITE(157314)); if (t247153.none()) goto L247151; ({ const Value t247154[] = {near15_104478, wide4_104479, O2_104477}; invoke(t247153, NM(3654), SITE(157315), t247154, uint32_t(3)); }); }); L247151: t247152; });
(void)({ const Value t247155 = gl_104422; ({ const Value t247156[] = {TX(2617)}; invoke(t247155, NM(839), SITE(157316), t247156, uint32_t(1)); }); });
if (truthy(({ const Value t247157 = get(st6_104417, NM(1015), SITE(157317)); !truthy(t247157) ? t247157 : Value(!truthy(get(W9_104425, NM(482), SITE(157318)))); }))) {
{
(void)({ const Value t247158 = gl_104422; ({ const Value t247159[] = {TX(3274), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t247158, NM(76), SITE(157319), t247159, uint32_t(2)); }); });
Value yard4_104556 = ({ const Value t247162 = ({ const Value t247160 = self; ({ const Value t247161[] = {TX(3121), Value(function(w17708, "", 0, {K2_104452, st6_104417, s2_104421, self}, 2))}; invoke(t247160, NM(596), SITE(157320), t247161, uint32_t(2)); }); }); truthy(t247162) ? t247162 : Value(array()); }); Value alive2_104557 = ({ const Value t247165 = ({ const Value t247163 = self; ({ const Value t247164[] = {TX(4392), Value(function(w17709, "", 0, {K2_104452, st6_104417, s2_104421, self}, 2))}; invoke(t247163, NM(596), SITE(157321), t247164, uint32_t(2)); }); }); truthy(t247165) ? t247165 : Value(array()); });
(void)({ const Value t247166 = self; ({ const Value t247167[] = {TX(2059), Value(function(w17710, "", 0, {K2_104452, s2_104421, yard4_104556, alive2_104557, self}, 2))}; invoke(t247166, NM(596), SITE(157322), t247167, uint32_t(2)); }); });
(void)({ const Value t247168 = self; ({ const Value t247169[] = {TX(2020), Value(function(w17711, "", 0, {K2_104452, st6_104417, s2_104421, self}, 2))}; invoke(t247168, NM(596), SITE(157323), t247169, uint32_t(2)); }); });
(void)({ const Value t247170 = self; ({ const Value t247171[] = {TX(14003), Value(function(w17712, "", 0, {st6_104417, lit8_104461, self}, 2))}; invoke(t247170, NM(596), SITE(157324), t247171, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t247175 = get(st6_104417, NM(1015), SITE(157325)); !truthy(t247175) ? t247175 : ({ Value t247173; t247173 = ({ const Value t247174 = get(st6_104417, NM(482), SITE(157326)); if (t247174.none()) goto L247172; get(t247174, NM(234), SITE(157327)); }); L247172: t247173; }); }))) {
{
(void)({ const Value t247176 = gl_104422; ({ const Value t247177[] = {TX(3274), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t247176, NM(76), SITE(157328), t247177, uint32_t(2)); }); });
(void)({ const Value t247178 = self; ({ const Value t247179[] = {TX(14004), Value(function(w17713, "", 0, {st6_104417, K2_104452, L5_104453, self}, 2))}; invoke(t247178, NM(596), SITE(157329), t247179, uint32_t(2)); }); });
(void)({ const Value t247180 = self; ({ const Value t247181[] = {TX(1521), Value(function(w17714, "", 0, {st6_104417, self}, 2))}; invoke(t247180, NM(596), SITE(157330), t247181, uint32_t(2)); }); });
}
}
Value fwd_104486 = listed({Value(std::sin(num(get(me_104435, NM(60), SITE(157331))))), Value(0.0), Value((-std::cos(num(get(me_104435, NM(60), SITE(157332))))))}); Value rgt_104487 = listed({Value(std::cos(num(get(me_104435, NM(60), SITE(157333))))), Value(0.0), Value(std::sin(num(get(me_104435, NM(60), SITE(157334)))))}); double gust2_104488 = (truthy(get(here3_104454, NM(720), SITE(157336))) ? 0.0 : (truthy(get(here3_104454, NM(565), SITE(157335))) ? 0.5 : 1.0)); Value wind_104489 = ({ const Value t247182 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t247183[] = {Value(function(w17715, "", 1, {Value(gust2_104488), here3_104454, fwd_104486, rgt_104487}, 2))}; invoke(t247182, NM(16), SITE(157337), t247183, uint32_t(1)); }); }); Value v_104490 = ({ const Value t247184 = get(st6_104417, NM(296), SITE(157338)); truthy(t247184) ? t247184 : Value(0.0); });
(void)({ const Value t247185 = gl_104422; ({ const Value t247186[] = {TX(85), made(SHAPE(2420), {Value(0.0), Value(150.0)})}; invoke(t247185, NM(839), SITE(157339), t247186, uint32_t(2)); }); });
for (Walk t247187(near15_104478); t247187.next();) { Value q2_104559 = t247187.now();
if (truthy(({ const Value t247189 = get(q2_104559, NM(1049), SITE(157340)); !truthy(t247189) ? t247189 : Value(({ Value t247188 = get(q2_104559, NM(103), SITE(157341)); less(t247188, add(s2_104421, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t247190 = gl_104422; ({ const Value t247191[] = {get(q2_104559, NM(3566), SITE(157342))}; invoke(t247190, NM(1128), SITE(157343), t247191, uint32_t(1)); }); });
(void)({ const Value t247192 = gl_104422; ({ const Value t247193[] = {TX(759), f17686(q2_104559, ex_104445, ey_104446, ez_104447)}; invoke(t247192, NM(76), SITE(157344), t247193, uint32_t(2)); }); });
(void)({ const Value t247194 = gl_104422; ({ const Value t247195[] = {get(q2_104559, NM(1049), SITE(157345))}; invoke(t247194, NM(451), SITE(157346), t247195, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t247196 = get(W9_104425, NM(482), SITE(157347)); truthy(t247196) ? t247196 : get(W9_104425, NM(1932), SITE(157348)); }))) {
{
(void)({ const Value t247197 = gl_104422; ({ const Value t247198[] = {TX(27), made(SHAPE(2421), {Value(0.0), ({ const Value t247206 = ({ const Value t247205 = ({ Value t247200; t247200 = ({ const Value t247201 = get(st6_104417, NM(482), SITE(157349)); if (t247201.none()) goto L247199; get(t247201, NM(403), SITE(157350)); }); L247199: t247200; }); !t247205.none() ? t247205 : ({ Value t247203; t247203 = ({ const Value t247204 = get(W9_104425, NM(1932), SITE(157351)); if (t247204.none()) goto L247202; get(t247204, NM(403), SITE(157352)); }); L247202: t247203; }); }); !t247206.none() ? t247206 : Value(0.2); })})}; invoke(t247197, NM(839), SITE(157353), t247198, uint32_t(2)); }); });
for (Walk t247207(near15_104478); t247207.next();) { Value q2_104560 = t247207.now();
if (truthy(({ const Value t247208 = get(q2_104560, NM(54), SITE(157354)); !truthy(t247208) ? t247208 : get(q2_104560, NM(3567), SITE(157355)); }))) {
{
(void)({ const Value t247209 = gl_104422; ({ const Value t247210[] = {get(q2_104560, NM(3567), SITE(157356))}; invoke(t247209, NM(1128), SITE(157357), t247210, uint32_t(1)); }); });
(void)({ const Value t247211 = gl_104422; ({ const Value t247212[] = {TX(759), f17686(q2_104560, ex_104445, ey_104446, ez_104447)}; invoke(t247211, NM(76), SITE(157358), t247212, uint32_t(2)); }); });
(void)({ const Value t247213 = gl_104422; ({ const Value t247214[] = {get(q2_104560, NM(54), SITE(157359))}; invoke(t247213, NM(451), SITE(157360), t247214, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t247215 = get(st6_104417, NM(1015), SITE(157361)); !truthy(t247215) ? t247215 : Value(!truthy(get(st6_104417, NM(761), SITE(157362)))); }))) {
(void)({ const Value t247216 = self; ({ const Value t247217[] = {K2_104452, L5_104453, st6_104417, s2_104421, side8_104434, wind_104489, time_104426}; invoke(t247216, NM(3655), SITE(157363), t247217, uint32_t(7)); }); });
}
double px3_104491 = (1.0 / (num(f3_104450) * num(dpr2_104462)));
(void)({ const Value t247218 = get(self, NM(1796), SITE(157364)); ({ const Value t247219[] = {self, K2_104452, L5_104453, made(SHAPE(2422), {eye5_104443, listed({Value((num(element(fwd_104486, 0.0)) * num(v_104490))), Value((num(v_104490) * gr_104439)), Value((num(element(fwd_104486, 2.0)) * num(v_104490)))}), wind_104489, dt_104427, Value(px3_104491), get(self, NM(1822), SITE(157365)), Value((num(add(get(me_104435, NM(8), SITE(157366)), Value(0.02))) - num(ey_104446))), Value(gr_104439), get(self, NM(2084), SITE(157367)), Value(!!truthy(({ const bool t247220 = cock_104429; !t247220 ? Value(t247220) : get(st6_104417, NM(2938), SITE(157368)); })))})}; invoke(t247218, NM(451), SITE(157369), t247219, uint32_t(4)); }); });
(void)({ const Value t247221 = g_104423; ({ const Value t247222[] = {get(g_104423, NM(3577), SITE(157370))}; invoke(t247221, NM(1983), SITE(157371), t247222, uint32_t(1)); }); });
(void)({ const double t247223 = 0.0; set(self, NM(3624), Value(t247223), SITE(157372)); t247223; });
(void)({ const bool t247224 = !in__104431; set(self, NM(3613), Value(t247224), SITE(157373)); t247224; });
{
double k_104561 = (truthy(get(st6_104417, NM(1015), SITE(157377))) ? ({ double t247230 = (truthy(({ Value t247228; t247228 = ({ const Value t247229 = get(W9_104425, NM(1902), SITE(157374)); if (t247229.none()) goto L247227; get(t247229, NM(565), SITE(157375)); }); L247227: t247228; })) ? (0.045 * num(({ const Value t247225[] = {v_104490, Value(9.0), Value(30.0)}; call(G.ease_267, undefined, t247225, uint32_t(3)); }))) : (0.17 * num(({ const Value t247226[] = {v_104490, Value(50.0), Value(90.0)}; call(G.ease_267, undefined, t247226, uint32_t(3)); })))); (t247230 * num(get(L5_104453, NM(65), SITE(157376)))); }) : 0.0);
(void)({ const double t247231 = k_104561; set(self, NM(656), Value(t247231), SITE(157378)); t247231; });
(void)({ const Value t247232 = ((k_104561 > 0.004) ? listed({Value(((num(element(fwd_104486, 0.0)) * num(v_104490)) * k_104561)), Value(((num(v_104490) * gr_104439) * k_104561)), Value(((num(element(fwd_104486, 2.0)) * num(v_104490)) * k_104561))}) : null); set(self, NM(1042), t247232, SITE(157379)); t247232; });
}
(void)({ const Value t247233 = self; ({ const Value t247234[] = {near15_104478, K2_104452, L5_104453, s2_104421, time_104426}; invoke(t247233, NM(98), SITE(157380), t247234, uint32_t(5)); }); });
(void)({ Value t247236; t247236 = ({ const Value t247237 = get(self, NM(606), SITE(157381)); if (t247237.none()) goto L247235; invoke(t247237, NM(1590), SITE(157382), nullptr, uint32_t(0)); }); L247235: t247236; });
if (truthy(get(W9_104425, NM(482), SITE(157383)))) {
(void)f4865(self, st6_104417);
} else {
if (truthy(get(W9_104425, NM(1932), SITE(157384)))) {
(void)f4915(self, s2_104421);
}
}
for (Walk t247238(({ const Value t247240 = get(st6_104417, NM(2225), SITE(157385)); truthy(t247240) ? t247240 : Value(array()); })); t247238.next();) { const Value t247239 = listOf(t247238.now()); Value w2_104562 = element(t247239, 0.0); Value q2_104563 = element(t247239, 1.0);
(void)({ const Value t247241 = w2_104562; ({ const Value t247242[] = {self, q2_104563}; invoke(t247241, NM(3656), SITE(157386), t247242, uint32_t(2)); }); });
}
for (Walk t247243(({ const Value t247245 = get(get(self, NM(3602), SITE(157387)), NM(197), SITE(157388)); truthy(t247245) ? t247245 : Value(array()); })); t247243.next();) { const Value t247244 = listOf(t247243.now()); Value p_104564 = element(t247244, 0.0); Value c3_104565 = element(t247244, 1.0); Value a2_104566 = element(t247244, 2.0);
(void)({ const Value t247246 = self; ({ const Value t247247[] = {({ const Value t247248 = p_104564; ({ const Value t247249[] = {Value(function(w17716, "", 2, {self}, 2))}; invoke(t247248, NM(16), SITE(157389), t247249, uint32_t(1)); }); }), Value((1.1 + (({ Value t247250 = element(p_104564, 0.0); Jhypot(num(t247250), num(element(p_104564, 2.0))); }) * 0.006))), c3_104565, Value((num(a2_104566) * num(get(get(self, NM(3602), SITE(157390)), NM(65), SITE(157391)))))}; invoke(t247246, NM(1044), SITE(157392), t247247, uint32_t(4)); }); });
}
if (truthy(get(st6_104417, NM(1015), SITE(157393)))) {
(void)({ const Value t247251 = get(self, NM(1186), SITE(157394)); ({ const Value t247252[] = {self, K2_104452, L5_104453, time_104426}; invoke(t247251, NM(524), SITE(157395), t247252, uint32_t(4)); }); });
}
(void)({ const Value t247253 = g_104423; ({ const Value t247254[] = {Value(false)}; invoke(t247253, NM(1827), SITE(157396), t247254, uint32_t(1)); }); });
(void)({ const Value t247255 = g_104423; ({ const Value t247256[] = {get(g_104423, NM(3541), SITE(157397)), get(g_104423, NM(3579), SITE(157398))}; invoke(t247255, NM(3580), SITE(157399), t247256, uint32_t(2)); }); });
(void)({ const Value t247257 = gl_104422; ({ const Value t247258[] = {TX(13954)}; invoke(t247257, NM(839), SITE(157400), t247258, uint32_t(1)); }); });
(void)({ const Value t247259 = g_104423; ({ const Value t247260[] = {element(get(get(get(get(gl_104422, NM(124), SITE(157401)), NM(524), SITE(157402)), NM(125), SITE(157403)), NM(81), SITE(157404)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t247259, NM(1828), SITE(157405), t247260, uint32_t(4)); }); });
(void)({ const Value t247261 = gl_104422; ({ const Value t247262[] = {TX(13954), get(self, NM(3620), SITE(157406)), get(self, NM(3624), SITE(157407))}; invoke(t247261, NM(1015), SITE(157408), t247262, uint32_t(3)); }); });
(void)({ const Value t247263 = g_104423; ({ const Value t247264[] = {Value(true)}; invoke(t247263, NM(1827), SITE(157409), t247264, uint32_t(1)); }); });
(void)({ const Value t247265 = g_104423; ({ const Value t247266[] = {get(g_104423, NM(3541), SITE(157410)), get(g_104423, NM(3542), SITE(157411))}; invoke(t247265, NM(3580), SITE(157412), t247266, uint32_t(2)); }); });
(void)({ const Value t247267 = self; ({ const Value t247268[] = {gl_104422, g_104423, made(SHAPE(2423), {v_104490, f3_104450, w_104418, h4_104420, Value(yh_104469), Value(gr_104439), up6_104438, Value((num(get(me_104435, NM(60), SITE(157413))) - num(yaw_104451))), ({ const Value t247270 = ({ const bool t247269 = !cock_104429; !t247269 ? Value(t247269) : get(st6_104417, NM(1015), SITE(157414)); }); !truthy(t247270) ? t247270 : get(get(self, NM(1186), SITE(157415)), NM(1062), SITE(157416)); }), ({ const bool t247271 = hood_104430; !t247271 ? Value(t247271) : hd_104432->v; }), K2_104452, L5_104453})}; invoke(t247267, NM(617), SITE(157417), t247268, uint32_t(3)); }); });
if (truthy(({ const Value t247276 = ({ const Value t247275 = ({ Value t247273; t247273 = ({ const Value t247274 = get(W9_104425, NM(1902), SITE(157418)); if (t247274.none()) goto L247272; get(t247274, NM(565), SITE(157419)); }); L247272: t247273; }); !truthy(t247275) ? t247275 : Value(in__104431); }); !truthy(t247276) ? t247276 : get(st6_104417, NM(1015), SITE(157420)); }))) {
(void)({ const Value t247277 = self; ({ const Value t247278[] = {TX(13858), Value(function(w17717, "", 0, {gl_104422, g_104423, s2_104421, me_104435, Value(hood_104430), Value(reinterpret_cast<uint64_t>(hd_104432), 0), Value(cock_104429), off3_104442, f3_104450, h4_104420, self}, 2))}; invoke(t247277, NM(596), SITE(157421), t247278, uint32_t(2)); }); });
}
if (truthy(get(W9_104425, NM(482), SITE(157422)))) {
{
(void)f4882(self, st6_104417, lit8_104461);
if (!in__104431) {
(void)f4885(self, st6_104417, lit8_104461);
}
}
}
for (Walk t247279(({ const Value t247281 = get(st6_104417, NM(2225), SITE(157423)); truthy(t247281) ? t247281 : Value(array()); })); t247279.next();) { const Value t247280 = listOf(t247279.now()); Value w2_104569 = element(t247280, 0.0); Value q2_104570 = element(t247280, 1.0);
{
(void)({ const Value t247282 = w2_104569; ({ const Value t247283[] = {self, q2_104570, time_104426, Value(in__104431)}; invoke(t247282, NM(1025), SITE(157424), t247283, uint32_t(4)); }); });
if (!cock_104429) {
(void)({ const Value t247284 = w2_104569; ({ const Value t247285[] = {self, q2_104570, lit8_104461}; invoke(t247284, NM(311), SITE(157425), t247285, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t247286 = get(st6_104417, NM(2938), SITE(157426)); !truthy(t247286) ? t247286 : Value(cock_104429); }))) {
(void)({ const Value t247287 = self; ({ const Value t247288[] = {TX(14005), Value(function(w17718, "", 0, {st6_104417, gl_104422, w_104418, h4_104420, Value(hy2_104449), here3_104454, J4_104444, self}, 2))}; invoke(t247287, NM(596), SITE(157427), t247288, uint32_t(2)); }); });
}
(void)({ const Value t247289 = g_104423; ({ const Value t247290[] = {null}; invoke(t247289, NM(3530), SITE(157428), t247290, uint32_t(1)); }); });
(void)({ Value t247292; t247292 = ({ const Value t247293 = g_104423; const Value t247294 = get(t247293, NM(3657), SITE(157429)); if (t247294.none()) goto L247291; ({ const Value t247295[] = {get(g_104423, NM(3524), SITE(157430)), listed({get(g_104423, NM(3658), SITE(157431)), get(g_104423, NM(3659), SITE(157432))})}; call(t247294, t247293, t247295, uint32_t(2)); }); }); L247291: t247292; });
(void)({ Value t247298 = get(self, NM(872), SITE(157435)); ({ const Value t247297 = add(({ const Value t247296 = get(get(self, NM(872), SITE(157433)), NM(1190), SITE(157434)); truthy(t247296) ? t247296 : Value(0.0); }), Value(1.0)); set(t247298, NM(1190), t247297, SITE(157436)); t247297; }); });
if (truthy(({ const Value t247299 = get(st6_104417, NM(294), SITE(157437)); truthy(t247299) ? t247299 : Value(less(get(st6_104417, NM(375), SITE(157438)), Value(0.001), 2)); }))) {
(void)({ const Value t247300 = g_104423; invoke(t247300, NM(2836), SITE(157439), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t247301 = c2_104415; invoke(t247301, NM(35), SITE(157440), nullptr, uint32_t(0)); });
if (({ Value t247302 = get(st6_104417, NM(375), SITE(157441)); !equal(t247302, ({ 0.0; undefined; })); })) {
(void)({ const Value t247303 = get(st6_104417, NM(375), SITE(157442)); set(c2_104415, NM(30), t247303, SITE(157443)); t247303; });
}
(void)({ const bool t247304 = true; set(c2_104415, NM(1254), Value(t247304), SITE(157444)); t247304; });
if (truthy(get(self, NM(12), SITE(157445)))) {
{
(void)({ const Value t247305 = c2_104415; ({ const Value t247306[] = {add(Value((2.0 * num(get(box11_104416, NM(7), SITE(157446))))), w_104418), Value(0.0)}; invoke(t247305, NM(187), SITE(157447), t247306, uint32_t(2)); }); });
(void)({ const Value t247307 = c2_104415; ({ const Value t247308[] = {Value((-1.0)), Value(1.0)}; invoke(t247307, NM(188), SITE(157448), t247308, uint32_t(2)); }); });
}
}
(void)({ const Value t247309 = c2_104415; ({ const Value t247310[] = {get(self, NM(872), SITE(157449)), get(box11_104416, NM(7), SITE(157450)), get(box11_104416, NM(8), SITE(157451)), w_104418, h4_104420}; invoke(t247309, NM(47), SITE(157452), t247310, uint32_t(5)); }); });
(void)({ const Value t247311 = c2_104415; invoke(t247311, NM(40), SITE(157453), nullptr, uint32_t(0)); });
}
}
Value mixc18_104492 = get(K2_104452, NM(556), SITE(157454));
if ((cock_104429 && (!truthy(get(self, NM(148), SITE(157455))) || (Jmod(num(get(self, NM(126), SITE(157456))), 20.0) == 0.0)))) {
(void)({ const Value t247314 = ({ const Value t247312 = self; ({ const Value t247313[] = {K2_104452, L5_104453, s2_104421, tar__104457, visible_104458}; invoke(t247312, NM(3660), SITE(157457), t247313, uint32_t(5)); }); }); set(self, NM(148), t247314, SITE(157458)); t247314; });
}
if (cock_104429) {
(void)({ Value t247316 = get(self, NM(148), SITE(157460)); ({ const Value t247315 = (truthy(get(st6_104417, NM(1015), SITE(157459))) ? f5310(self, K2_104452, s2_104421, st6_104417) : null); set(t247316, NM(1015), t247315, SITE(157461)); t247315; }); });
}
return made(SHAPE(2424), {here3_104454, (cock_104429 ? get(self, NM(148), SITE(157462)) : null), get(K2_104452, NM(613), SITE(157463)), Value((num(w_104418) / 2.0)), Value((num(h0_104419) * 0.8)), Value((num(f3_104450) / num(back6_104433))), Value(false), null, L5_104453, Value(({ Value t247317 = get(K2_104452, NM(1428), SITE(157464)); Jmax(num(t247317), num(get(K2_104452, NM(1488), SITE(157465)))); })), get(K2_104452, NM(1487), SITE(157466)), Value(function(w17719, "tone", 1, {}, 2)), TX(740), f3_104450, Value(yh_104469), Value(hy2_104449), get(gl_104422, NM(2839), SITE(157467)), mixc18_104492});
}
// reds_ 149542
Value w17760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_104920 = c[0]; 
Value at19_104921 = ({ const Value t248234 = self; Value t248233 = get(t248234, NM(3690), SITE(158302)); if (!truthy(t248233)) { t248233 = ({ const Value t248235[] = {Value(12.0)}; construct(global(NM(205), SITE(158304)), t248235, uint32_t(1)); }); set(t248234, NM(3690), t248233, SITE(158303)); } t248233; }); double on14_104922 = (0.55 * num(({ const Value t248236[] = {get(L5_104920, NM(65), SITE(158305)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t248236, uint32_t(3)); }))); Value O2_104923 = get(self, NM(1186), SITE(158306));
(void)({ const Value t248237 = at19_104921; ({ const Value t248238[] = {Value(0.0)}; invoke(t248237, NM(204), SITE(158307), t248238, uint32_t(1)); }); });
if ((on14_104922 < 0.01)) {
return at19_104921;
}
double n3_104924 = 0.0;
for (Walk t248239(({ Arr* t248240 = array(2); t248240->push(({ const bool t248241 = !truthy(get(self, NM(3612), SITE(158308))); !t248241 ? Value(t248241) : get(O2_104923, NM(1062), SITE(158309)); })); spread(t248240, get(O2_104923, NM(117), SITE(158310))); Value{t248240}; })); t248239.next();) { Value q2_104925 = t248239.now();
{
if ((n3_104924 > 2.0)) {
break;
}
if (truthy(({ const Value t248245 = ({ const Value t248244 = ({ const Value t248243 = ({ const bool t248242 = !truthy(q2_104925); t248242 ? Value(t248242) : get(q2_104925, NM(126), SITE(158311)); }); truthy(t248243) ? t248243 : Value(!(truthy(get(q2_104925, NM(171), SITE(158315))) ? less(get(get(q2_104925, NM(171), SITE(158312)), NM(392), SITE(158313)), Value(0.3), 1) : less(get(q2_104925, NM(392), SITE(158314)), Value(0.05), 1))); }); truthy(t248244) ? t248244 : Value(less(get(q2_104925, NM(550), SITE(158316)), Value(60.0), 1)); }); truthy(t248245) ? t248245 : Value(less(get(q2_104925, NM(550), SITE(158317)), Value((-12.0)), 0)); }))) {
continue;
}
double z_104926 = ((num(get(get(q2_104925, NM(124), SITE(158318)), NM(85), SITE(158319))) / 2.0) + 0.2);
(void)({ const Value t248246 = at19_104921; ({ const Value t248247[] = {listed({Value(({ double t248249 = ({ Value t248248 = get(q2_104925, NM(7), SITE(158320)); (num(t248248) - (std::sin(num(get(q2_104925, NM(60), SITE(158321)))) * z_104926)); }); (t248249 - num(element(get(self, NM(287), SITE(158322)), 0.0))); })), Value(({ Value t248250 = add(get(q2_104925, NM(8), SITE(158323)), Value(0.75)); (num(t248250) - num(element(get(self, NM(287), SITE(158324)), 1.0))); })), Value(({ Value t248252 = ({ Value t248251 = get(q2_104925, NM(493), SITE(158325)); add(t248251, Value((std::cos(num(get(q2_104925, NM(60), SITE(158326)))) * z_104926))); }); (num(t248252) - num(element(get(self, NM(287), SITE(158327)), 2.0))); })), Value(on14_104922)}), Value((({ const double t248253 = n3_104924; n3_104924 = (t248253 + 1.0); t248253; }) * 4.0))}; invoke(t248246, NM(76), SITE(158328), t248247, uint32_t(2)); }); });
}
}
return at19_104921;
}
// worn 149740
Value w17785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// lowest 149897
Value w17804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105149 = c[0]; Value box11_105150 = c[1]; Value k_105151 = c[2]; Value q2_105152 = c[3]; 
Value D11_105153 = ({ const Value t248652[] = {i_105149, get(element(G.ENDS_940, i_105149), NM(1573), SITE(158619))}; call(G.chief_236, undefined, t248652, uint32_t(2)); }); Value f3_105154 = ({ const Value t248653 = get(q2_105152, NM(175), SITE(158620)); truthy(t248653) ? t248653 : Value(function(w17805, "", 0, {}, 2)); }); Value m3_105155 = ({ const Value t248654[] = {i_105149, box11_105150, k_105151}; call(G.aside5_4965, undefined, t248654, uint32_t(3)); });
double y_105156 = (-INFINITY);
for (Walk t248655(({ Arr* t248657 = array(2); t248657->push(listed({get(D11_105153, NM(7), SITE(158621)), get(D11_105153, NM(8), SITE(158622)), get(D11_105153, NM(61), SITE(158623))})); spread(t248657, ({ const Value t248658[] = {i_105149}; call(G.large_227, undefined, t248658, uint32_t(1)); })); Value{t248657}; })); t248655.next();) { const Value t248656 = listOf(t248655.now()); Value cx_105157 = element(t248656, 0.0); Value cy_105158 = element(t248656, 1.0); Value r4_105159 = element(t248656, 2.0);
(void)(y_105156 = ({ double t248664 = y_105156; Jmax(t248664, ({ double t248663 = ((num(r4_105159) - num(cy_105158)) * num(k_105151)); (t248663 - ({ Value t248662 = get(box11_105150, NM(140), SITE(158624)); (num(t248662) * num(({ const Value t248659[] = {Value((0.5 + ({ double t248660 = (((num(cx_105157) - num(r4_105159)) - num(m3_105155)) * num(k_105151)); (t248660 / num(get(box11_105150, NM(4), SITE(158625)))); }))), Value((0.5 + ({ double t248661 = ((num(add(cx_105157, r4_105159)) - num(m3_105155)) * num(k_105151)); (t248661 / num(get(box11_105150, NM(4), SITE(158626)))); })))}; call(f3_105154, undefined, t248659, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_105152, NM(461), SITE(158627)))) {
for (Walk t248665(({ const Value t248667[] = {i_105149, get(element(G.ENDS_940, i_105149), NM(1573), SITE(158628))}; call(G.small_231, undefined, t248667, uint32_t(2)); })); t248665.next();) { const Value t248666 = listOf(t248665.now()); Value a2_105160 = element(t248666, 0.0); Value b_105161 = element(t248666, 1.0); Value low9_105162 = element(t248666, 2.0);
(void)(y_105156 = ({ double t248673 = y_105156; Jmax(t248673, ({ double t248672 = ((-num(low9_105162)) * num(k_105151)); (t248672 - ({ Value t248671 = get(box11_105150, NM(140), SITE(158629)); (num(t248671) * num(({ const Value t248668[] = {Value((0.5 + ({ double t248669 = ((num(a2_105160) - num(m3_105155)) * num(k_105151)); (t248669 / num(get(box11_105150, NM(4), SITE(158630)))); }))), Value((0.5 + ({ double t248670 = ((num(b_105161) - num(m3_105155)) * num(k_105151)); (t248670 / num(get(box11_105150, NM(4), SITE(158631)))); })))}; call(f3_105154, undefined, t248668, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_105156);
}
// gate3 155034
Value f18175(Value m3_107645, Value c2_107646, Value name_107647, Value dash_107648, Value X_107587, Value w_107550, Value x_107549, Value sky3_107571, Value ve_107591, double foot8_107633, Value wide4_107557, Value h4_107551, Value lane3_107589, Value f3_107556, Value t_107546, double eye5_107586, double k_107585) { Globals& G = *now_; 
double p_107649 = f18172(m3_107645, eye5_107586, k_107585);
if (((p_107649 < (-60.0)) || less(Value(p_107649), add(w_107550, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t255997 = c2_107646; set(x_107549, NM(289), t255997, SITE(165146)); t255997; });
(void)({ const double t255998 = 1.5; set(x_107549, NM(290), Value(t255998), SITE(165147)); t255998; });
(void)({ const Value t255999 = x_107549; ({ const Value t256000[] = {({ const Value t256001 = dash_107648; truthy(t256001) ? t256001 : Value(array()); })}; invoke(t255999, NM(445), SITE(165148), t256000, uint32_t(1)); }); });
(void)({ const Value t256002 = x_107549; invoke(t256002, NM(119), SITE(165149), nullptr, uint32_t(0)); });
(void)({ const Value t256003 = x_107549; ({ const Value t256004[] = {Value(p_107649), sky3_107571}; invoke(t256003, NM(326), SITE(165150), t256004, uint32_t(2)); }); });
(void)({ const Value t256005 = x_107549; ({ const Value t256006[] = {Value(p_107649), (truthy(ve_107591) ? Value(foot8_107633) : (truthy(wide4_107557) ? Value(Jmin(num(h4_107551), num(add(element(lane3_107589, 1.0), Value(24.0))))) : h4_107551))}; invoke(t256005, NM(276), SITE(165151), t256006, uint32_t(2)); }); });
(void)({ const Value t256007 = x_107549; invoke(t256007, NM(291), SITE(165152), nullptr, uint32_t(0)); });
(void)({ const Value t256008 = x_107549; ({ const Value t256009[] = {Value(array())}; invoke(t256008, NM(445), SITE(165153), t256009, uint32_t(1)); }); });
if (truthy(({ const Value t256012 = ({ const Value t256010 = wide4_107557; !truthy(t256010) ? t256010 : Value((((p_107649 + 5.0) < (num(get(f3_107556, NM(3852), SITE(165154))) - 8.0)) || ((p_107649 + 40.0) > ((num(w_107550) - num(get(f3_107556, NM(1675), SITE(165155)))) + 8.0)))); }); truthy(t256012) ? t256012 : Value(((!truthy(m3_107645) && equal(get(t_107546, NM(1912), SITE(165156)), Value(0.0))) && ({ Value t256011 = get(t_107546, NM(2621), SITE(165157)); !equal(t256011, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t256014 = ({ const Value t256013[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t256013, uint32_t(2)); }); set(x_107549, NM(26), t256014, SITE(165158)); t256014; });
if (truthy(ve_107591)) {
(void)({ const Value t256015 = ve_107591; ({ const Value t256016[] = {x_107549, name_107647, Value((p_107649 + 5.0)), add(sky3_107571, Value(10.0)), get(G.C_30, NM(39), SITE(165159))}; invoke(t256015, NM(39), SITE(165160), t256016, uint32_t(5)); }); });
} else {
{
(void)({ const Value t256017 = get(G.C_30, NM(211), SITE(165161)); set(x_107549, NM(27), t256017, SITE(165162)); t256017; });
(void)({ const Value t256018 = x_107549; ({ const Value t256019[] = {name_107647, Value((p_107649 + 5.0)), add(sky3_107571, Value(10.0))}; invoke(t256018, NM(33), SITE(165163), t256019, uint32_t(3)); }); });
}
}
return undefined;
}
// bears2 156121
Value w18298(const Call& c) { Globals& G = *now_; (void)c;     Value i_108032 = c[0]; 
Value r4_108033 = ({ const Value t257081 = element(G.REAR2_5160, i_108032); !t257081.none() ? t257081 : Value(0.56); }); Value l_108034 = ({ const Value t257082 = element(G.LIFT3_5161, i_108032); !t257082.none() ? t257082 : Value(0.2); });
return Value((less(r4_108033, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r4_108033, Value((num(l_108034) * 0.15)))))));
}
// lame 157386
Value w18391(const Call& c) { Globals& G = *now_; (void)c;     Value b_108384 = c[0]; 
return Value((truthy(({ const Value t258104 = get(b_108384, NM(3909), SITE(167128)); !truthy(t258104) ? t258104 : Value(!truthy(get(b_108384, NM(143), SITE(167129)))); })) ? ({ Value t258103 = get(b_108384, NM(2024), SITE(167125)); less(t258103, Value(G.IDLE3_5270), 1); }) : (less(get(b_108384, NM(296), SITE(167126)), Value(9.0), 0) || !looseEqual(get(b_108384, NM(474), SITE(167127)), null))));
}
// round 157598
Value w18405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108501 = c[0]; Value x_108502 = c[1]; Value v_108503 = c[2]; Value y_108504 = c[3]; 
Value X_108505 = get(self, NM(1556), SITE(167506)); double far8_108506 = ({ double t258458 = (14.0 + (2.2 * num(v_108503))); (t258458 + ((num(v_108503) * num(v_108503)) / 12.0)); });
Value b_108507 = null; double gap3_108508 = far8_108506;
{ double i_108514 = 0.0;
for (; ({ double t258460 = i_108514; less(Value(t258460), get(H7_108501, NM(126), SITE(167507)), 0); }); (i_108514 = (i_108514 + 1.0))) {
{
Value o_108515 = ({ Value t258461 = get(H7_108501, NM(292), SITE(167508)); element(t258461, i_108514); });
if ((equal(o_108515, self) || !truthy(({ const Value t258462[] = {o_108515}; call(G.lame_5268, undefined, t258462, uint32_t(1)); })))) {
continue;
}
double g_108516 = ({ double t258465 = ({ Value t258463 = get(o_108515, NM(103), SITE(167509)); (num(t258463) - num(get(self, NM(103), SITE(167510)))); }); (t258465 - (num(({ Value t258464 = get(o_108515, NM(85), SITE(167511)); add(t258464, get(self, NM(85), SITE(167512))); })) / 2.0)); }); double h5_108517 = (num(({ Value t258466 = get(o_108515, NM(4), SITE(167513)); add(t258466, get(self, NM(4), SITE(167514))); })) / 2.0);
if ((((g_108516 < ((-num(({ Value t258467 = get(o_108515, NM(85), SITE(167515)); add(t258467, get(self, NM(85), SITE(167516))); }))) * 0.7)) || (g_108516 > gap3_108508)) || ((std::fabs((num(get(o_108515, NM(8), SITE(167517))) - num(y_108504))) > (h5_108517 + 0.55)) && ({ double t258472 = std::fabs(({ Value t258468 = get(o_108515, NM(8), SITE(167518)); (num(t258468) - num(get(self, NM(8), SITE(167519)))); })); less(Value(t258472), (equal(o_108515, get(self, NM(3920), SITE(167520))) ? add(({ Value t258471 = ({ const Value t258469[] = {o_108515}; call(G.halfWide_5192, undefined, t258469, uint32_t(1)); }); add(t258471, ({ const Value t258470[] = {self}; call(G.halfWide_5192, undefined, t258470, uint32_t(1)); })); }), Value(0.15)) : Value((h5_108517 + 0.12))), 1); })))) {
continue;
}
(void)(b_108507 = o_108515);
(void)(gap3_108508 = g_108516);
}
} }
(void)({ const Value t258473 = b_108507; set(self, NM(3920), t258473, SITE(167521)); t258473; });
if (!truthy(b_108507)) {
return y_108504;
}
double h4_108509 = (num(({ Value t258474 = get(b_108507, NM(4), SITE(167522)); add(t258474, get(self, NM(4), SITE(167523))); })) / 2.0);
if ((std::fabs((num(get(b_108507, NM(8), SITE(167524))) - num(y_108504))) > (h4_108509 + 0.5))) {
return (truthy(({ const bool t258478 = ((less(v_108503, Value(6.0), 1) || (gap3_108508 < 0.0)) || (std::fabs(({ Value t258475 = get(b_108507, NM(8), SITE(167526)); (num(t258475) - num(get(self, NM(8), SITE(167527)))); })) > (h4_108509 * 0.6))); t258478 ? Value(t258478) : ({ const Value t258476 = self; ({ const Value t258477[] = {H7_108501, y_108504, v_108503, get(self, NM(8), SITE(167528)), b_108507}; invoke(t258476, NM(530), SITE(167529), t258477, uint32_t(5)); }); }); })) ? y_108504 : get(self, NM(8), SITE(167525)));
}
double lo_108510 = (-99.0); double hi_108511 = 99.0;
{ double q2_108518 = 0.0;
for (; (q2_108518 <= 2.0); (q2_108518 = (q2_108518 + 1.0))) {
{
Value k_108519 = ({ const Value t258480 = X_108505; ({ const Value t258481[] = {add(x_108502, Value((({ double t258482 = q2_108518; (t258482 * Jmax(6.0, (gap3_108508 + 6.0))); }) / 2.0)))}; invoke(t258480, NM(152), SITE(167530), t258481, uint32_t(1)); }); });
(void)(lo_108510 = ({ double t258485 = lo_108510; Jmax(t258485, num(({ const Value t258483 = self; ({ const Value t258484[] = {k_108519}; invoke(t258483, NM(3928), SITE(167531), t258484, uint32_t(1)); }); }))); }));
(void)(hi_108511 = ({ double t258488 = hi_108511; Jmin(t258488, num(({ const Value t258486 = self; ({ const Value t258487[] = {k_108519}; invoke(t258486, NM(3929), SITE(167532), t258487, uint32_t(1)); }); }))); }));
}
} }
double d_108512 = ({ Value t258489 = get(self, NM(8), SITE(167533)); (num(t258489) - num(get(b_108507, NM(8), SITE(167534)))); }); double one11_108513 = ((std::fabs(d_108512) > 0.3) ? Jsign(d_108512) : (({ double t258492 = ({ double t258490 = hi_108511; (t258490 - num(get(b_108507, NM(8), SITE(167535)))); }); (t258492 > ({ Value t258491 = get(b_108507, NM(8), SITE(167536)); (num(t258491) - lo_108510); })); }) ? 1.0 : (-1.0)));
for (Walk t258493(listed({Value(one11_108513), Value((-one11_108513))})); t258493.next();) { Value q2_108520 = t258493.now();
{
Value z_108521 = ({ Value t258494 = get(b_108507, NM(8), SITE(167537)); add(t258494, Value((num(q2_108520) * (h4_108509 + 0.7)))); });
(void)(z_108521 = ({ const Value t258495[] = {z_108521, Value(lo_108510), Value(hi_108511)}; call(G.clamp4_264, undefined, t258495, uint32_t(3)); }));
if (truthy(({ const bool t258499 = (std::fabs(({ Value t258496 = z_108521; (num(t258496) - num(get(b_108507, NM(8), SITE(167538)))); })) >= (h4_108509 + 0.3)); !t258499 ? Value(t258499) : ({ const Value t258497 = self; ({ const Value t258498[] = {H7_108501, z_108521, v_108503, get(self, NM(8), SITE(167539)), b_108507}; invoke(t258497, NM(530), SITE(167540), t258498, uint32_t(5)); }); }); }))) {
return z_108521;
}
}
}
return ((gap3_108508 < 0.0) ? get(self, NM(8), SITE(167541)) : y_108504);
}
// KIND13 157848
Value w18424(const Call& c) { Globals& G = *now_; (void)c;     Value i_108660 = c[0]; 
return (truthy(({ const Value t258704 = f5439(i_108660); !truthy(t258704) ? t258704 : Value(!truthy(({ const Value t258703[] = {i_108660}; call(G.mayRace_5264, undefined, t258703, uint32_t(1)); }))); })) ? i_108660 : Value(0.0));
}
// function 157995
Value w18441(const Call& c) { (void)c;     Value q2_108711 = c[0]; 
return get(q2_108711, NM(1062), SITE(168001));
}
// constructor 158056
Value w18449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_108723 = c[0]; 
(void)({ const Value t258968 = app_108723; set(self, NM(60), t258968, SITE(168043)); t258968; });
(void)({ const Value t258969 = TX(2); set(self, NM(2525), t258969, SITE(168044)); t258969; });
(void)({ const double t258970 = 0.0; set(self, NM(81), Value(t258970), SITE(168045)); t258970; });
(void)({ const Value t258971 = TX(2); set(self, NM(653), t258971, SITE(168046)); t258971; });
(void)({ const Value t258972 = TX(2); set(self, NM(3941), t258972, SITE(168047)); t258972; });
(void)({ const Value t258973 = TX(2); set(self, NM(2817), t258973, SITE(168048)); t258973; });
(void)({ const Value t258974 = Value(array()); set(self, NM(659), t258974, SITE(168049)); t258974; });
(void)({ const Value t258975 = null; set(self, NM(1308), t258975, SITE(168050)); t258975; });
(void)({ const Value t258976 = TX(2); set(self, NM(2318), t258976, SITE(168051)); t258976; });
(void)({ const Value t258977 = null; set(self, NM(1820), t258977, SITE(168052)); t258977; });
(void)({ const double t258978 = 0.0; set(self, NM(255), Value(t258978), SITE(168053)); t258978; });
(void)({ const Value t258979 = TX(2); set(self, NM(91), t258979, SITE(168054)); t258979; });
(void)({ const bool t258980 = false; set(self, NM(2161), Value(t258980), SITE(168055)); t258980; });
(void)({ const Value t258981 = null; set(self, NM(2557), t258981, SITE(168056)); t258981; });
(void)({ const Value t258982 = null; set(self, NM(2165), t258982, SITE(168057)); t258982; });
(void)({ const Value t258984 = ({ const Value t258983 = null; set(self, NM(484), t258983, SITE(168058)); t258983; }); set(self, NM(602), t258984, SITE(168059)); t258984; });
(void)({ const Value t258985 = TX(2); set(self, NM(2493), t258985, SITE(168060)); t258985; });
(void)({ const Value t258987 = ({ const Value t258986[] = {self}; construct(G.RoadEvening_5284, t258986, uint32_t(1)); }); set(self, NM(695), t258987, SITE(168061)); t258987; });
return self;
}
// fixed 158097
Value w18456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108727 = c[0]; 
return ({ const Value t259007 = ({ const Value t259004 = get(self, NM(760), SITE(168077)); !truthy(t259004) ? t259004 : Value(!truthy(get(get(self, NM(1392), SITE(168078)), NM(3933), SITE(168079)))); }); !truthy(t259007) ? t259007 : ({ const Value t259005 = listed({TX(2638), TX(5042), TX(3653)}); ({ const Value t259006[] = {k_108727}; invoke(t259005, NM(443), SITE(168080), t259006, uint32_t(1)); }); }); });
}
// choose 158102
Value w18457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_108728 = c[0]; 
bool mine7_108729 = (equal(v_108728, TX(14293)) || equal(v_108728, TX(14295)));
if (equal(get(self, NM(2525), SITE(168081)), v_108728)) {
return Value(true);
}
if (truthy(get(self, NM(2525), SITE(168082)))) {
(void)({ const Value t259008 = self; invoke(t259008, NM(101), SITE(168083), nullptr, uint32_t(0)); });
}
if ((!mine7_108729 || !truthy(call(G.net3_5174, undefined, nullptr, uint32_t(0))))) {
return Value(false);
}
(void)({ const Value t259009 = v_108728; set(self, NM(2525), t259009, SITE(168084)); t259009; });
(void)({ const Value t259010 = self; invoke(t259010, NM(1139), SITE(168085), nullptr, uint32_t(0)); });
return Value(true);
}
// news 158328
Value w18481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_108832 = c[0]; Value a2_108833 = c[1]; 
Value n3_108834 = get(self, NM(1392), SITE(168520)); const Value t259345 = get(self, NM(60), SITE(168521)); needObject(t259345); Value S44_108835 = get(t259345, NM(846), SITE(168522)); Value say6_108836 = get(t259345, NM(1173), SITE(168523)); Value who3_108837 = get(self, NM(424), SITE(168524)); bool strip6_108838 = (equal(get(S44_108835, NM(1221), SITE(168525)), TX(52)) && !truthy(get(S44_108835, NM(680), SITE(168526))));
if (!truthy(n3_108834)) {
return undefined;
}
if (equal(w_108832, get(G.NEWS_5182, NM(3964), SITE(168527)))) {
{
(void)({ const Value t259346 = n3_108834; invoke(t259346, NM(780), SITE(168528), nullptr, uint32_t(0)); });
(void)({ const Value t259347 = TX(2); set(self, NM(2318), t259347, SITE(168529)); t259347; });
(void)({ const Value t259348 = null; set(self, NM(1820), t259348, SITE(168530)); t259348; });
}
}
if ((equal(w_108832, get(G.NEWS_5182, NM(3965), SITE(168531))) && !truthy(get(n3_108834, NM(3933), SITE(168532))))) {
(void)({ const Value t259349 = self; ({ const Value t259350[] = {n3_108834}; invoke(t259349, NM(304), SITE(168533), t259350, uint32_t(1)); }); });
}
if (((equal(w_108832, get(G.NEWS_5182, NM(3964), SITE(168534))) || equal(w_108832, get(G.NEWS_5182, NM(3907), SITE(168535)))) && strip6_108838)) {
(void)({ const Value t259351 = get(self, NM(60), SITE(168536)); invoke(t259351, NM(3948), SITE(168537), nullptr, uint32_t(0)); });
}
if (equal(w_108832, get(G.NEWS_5182, NM(3966), SITE(168538)))) {
{
(void)({ const Value t259352 = null; set(self, NM(1820), t259352, SITE(168539)); t259352; });
if (truthy(get(self, NM(2161), SITE(168540)))) {
{
(void)({ const bool t259353 = false; set(get(S44_108835, NM(617), SITE(168541)), NM(610), Value(t259353), SITE(168542)); t259353; });
(void)({ const Value t259354 = self; ({ const Value t259355[] = {n3_108834}; invoke(t259354, NM(304), SITE(168543), t259355, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const bool t259359 = equal(w_108832, get(G.NEWS_5182, NM(3967), SITE(168544))); !t259359 ? Value(t259359) : ({ Value t259357; t259357 = ({ const Value t259358 = get(S44_108835, NM(2550), SITE(168545)); if (t259358.none()) goto L259356; get(t259358, NM(1015), SITE(168546)); }); L259356: t259357; }); }))) {
(void)({ Value t259361 = get(S44_108835, NM(2550), SITE(168548)); ({ const Value t259360 = get(n3_108834, NM(732), SITE(168547)); set(t259361, NM(732), t259360, SITE(168549)); t259360; }); });
}
if (equal(w_108832, get(G.NEWS_5182, NM(3968), SITE(168550)))) {
{
Value drove2_108839 = ({ const Value t259363 = get(get(self, NM(695), SITE(168551)), NM(220), SITE(168552)); !truthy(t259363) ? t259363 : Value(!truthy(get(get(({ const Value t259362 = get(self, NM(60), SITE(168553)); invoke(t259362, NM(2528), SITE(168554), nullptr, uint32_t(0)); }), NM(219), SITE(168555)), NM(2071), SITE(168556)))); });
(void)({ const Value t259364 = self; invoke(t259364, NM(101), SITE(168557), nullptr, uint32_t(0)); });
return ({ const Value t259365[] = {glue({who3_108837, TX(14373), (truthy(drove2_108839) ? TX(14287) : TX(2))}), TX(5299), Value(4000.0)}; call(say6_108836, undefined, t259365, uint32_t(3)); });
}
}
if (!strip6_108838) {
return undefined;
}
if (equal(w_108832, get(G.NEWS_5182, NM(3969), SITE(168558)))) {
(void)({ const Value t259366[] = {TX(14374), TX(2), Value(2500.0)}; call(say6_108836, undefined, t259366, uint32_t(3)); });
}
if (equal(w_108832, get(G.NEWS_5182, NM(3970), SITE(168559)))) {
(void)({ const Value t259367[] = {glue({TX(14375), (equal(a2_108833, Value(4.0)) ? TX(14376) : TX(14377)), TX(14378)}), TX(5299), Value(4000.0)}; call(say6_108836, undefined, t259367, uint32_t(3)); });
}
if (equal(w_108832, get(G.NEWS_5182, NM(3971), SITE(168560)))) {
(void)({ const Value t259368[] = {glue({who3_108837, TX(14379)}), TX(5299), Value(4000.0)}; call(say6_108836, undefined, t259368, uint32_t(3)); });
}
if ((equal(w_108832, get(G.NEWS_5182, NM(3972), SITE(168561))) || equal(w_108832, get(G.NEWS_5182, NM(3674), SITE(168562))))) {
(void)({ const Value t259369[] = {glue({who3_108837, TX(14380)}), TX(3060), Value(2500.0)}; call(say6_108836, undefined, t259369, uint32_t(3)); });
}
return undefined;
}
// alarmed 158802
Value w18512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t259816 = get(self, NM(219), SITE(169006)); ({ const Value t259815 = ({ Value t259814 = add(get(self, NM(174), SITE(169004)), Value(4.0)); add(t259814, Value((3.0 * num(({ const Value t259813 = self; invoke(t259813, NM(1383), SITE(169005), nullptr, uint32_t(0)); }))))); }); set(t259816, NM(4010), t259815, SITE(169007)); t259815; }); });
(void)({ const double t259817 = 0.0; set(get(self, NM(219), SITE(169008)), NM(4011), Value(t259817), SITE(169009)); t259817; });
return undefined;
}
// smoke 158918
Value w18525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108949 = c[0]; Value dt_108950 = c[1]; Value then_108951 = c[2]; 
Value n3_108952 = get(self, NM(219), SITE(169193)); bool on14_108953 = ((({ Value t259999 = ({ const Value t259997 = get(t_108949, NM(2773), SITE(169194)); truthy(t259997) ? t259997 : Value(0.0); }); (num(t259999) - num(({ const Value t259998 = get(t_108949, NM(1991), SITE(169195)); truthy(t259998) ? t259998 : Value(0.0); }))); }) > 22.0) && less(({ const Value t260000 = get(t_108949, NM(2861), SITE(169196)); truthy(t260000) ? t260000 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t260002 = (on14_108953 ? add(get(n3_108952, NM(1431), SITE(169197)), dt_108950) : Value(Jmax(0.0, ({ Value t260001 = get(n3_108952, NM(1431), SITE(169198)); (num(t260001) - (3.0 * num(dt_108950))); })))); set(n3_108952, NM(1431), t260002, SITE(169199)); t260002; });
if ((less(get(n3_108952, NM(1431), SITE(169200)), Value(0.9), 1) && !truthy(get(n3_108952, NM(4016), SITE(169201))))) {
{
(void)({ const bool t260003 = true; set(n3_108952, NM(4016), Value(t260003), SITE(169202)); t260003; });
(void)call(then_108951, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_108952, NM(1431), SITE(169203)), Value(0.0))) {
(void)({ const bool t260004 = false; set(n3_108952, NM(4016), Value(t260004), SITE(169204)); t260004; });
}
return Value(on14_108953);
}
// function 159168
Value w18561(const Call& c) { (void)c;   const Value below5_109076 = c.fn->held_()[0];  Value p_109080 = c[0]; 
return ({ const bool t260499 = less(get(p_109080, NM(4007), SITE(169673)), below5_109076, 1); t260499 ? Value(t260499) : get(p_109080, NM(3996), SITE(169674)); });
}
// decode 159297
Value w18578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109129 = c[0]; 
return ({ const Value t260684 = ({ const Value t260682 = ({ const Value t260680 = self; ({ const Value t260681[] = {id_109129}; invoke(t260680, NM(1321), SITE(169857), t260681, uint32_t(1)); }); }); ({ const Value t260683[] = {Value(function(w18579, "", 1, {self}, 2))}; invoke(t260682, NM(1332), SITE(169858), t260683, uint32_t(1)); }); }); ({ const Value t260685[] = {Value(function(w18581, "", 0, {}, 2))}; invoke(t260684, NM(2815), SITE(169859), t260685, uint32_t(1)); }); });
}
// function 159477
Value w18602(const Call& c) { (void)c;     Value e_109205 = c[0]; 
return Value(({ double t260958 = ({ double t260957 = ({ Value t260954 = ({ const Value t260950 = e_109205; ({ const Value t260951[] = {TX(2054), TX(179), TX(492), TX(14430)}; invoke(t260950, NM(81), SITE(170121), t260951, uint32_t(4)); }); }); (num(t260954) * ({ double t260953 = ({ double t260952 = (num(get(e_109205, NM(4061), SITE(170122))) * 1.5); (t260952 + (num(get(e_109205, NM(426), SITE(170123))) * 2.0)); }); (t260953 + (0.22 * num(get(e_109205, NM(576), SITE(170124))))); })); }); (t260957 * (0.25 + (0.75 * num(({ const Value t260955 = e_109205; ({ const Value t260956[] = {Value(248.0), Value(180.0)}; invoke(t260955, NM(678), SITE(170125), t260956, uint32_t(2)); }); }))))); }); (t260958 * double(less(get(e_109205, NM(140), SITE(170126)), Value(1900.0), 0))); }));
}
// function 159498
Value w18623(const Call& c) { Globals& G = *now_; (void)c;     Value e_109226 = c[0]; 
return Value((({ double t261149 = ({ Value t261146 = ({ Value t261142 = ({ const Value t261139 = e_109226; ({ const Value t261140[] = {TX(600)}; invoke(t261139, NM(81), SITE(170220), t261140, uint32_t(1)); }); }); add(t261142, Value((0.35 * num(({ const Value t261141[] = {e_109226, TX(6775), TX(2213)}; call(G.at16_5322, undefined, t261141, uint32_t(3)); }))))); }); (num(t261146) * num(({ Value t261145 = ({ const Value t261143 = e_109226; ({ const Value t261144[] = {Value((-6.0)), Value(0.0)}; invoke(t261143, NM(651), SITE(170221), t261144, uint32_t(2)); }); }); add(t261145, Value((0.2 * num(get(e_109226, NM(607), SITE(170222)))))); }))); }); (t261149 * num(({ const Value t261147 = e_109226; ({ const Value t261148[] = {Value(60.0), Value(165.0)}; invoke(t261147, NM(678), SITE(170223), t261148, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159524
Value w18648(const Call& c) { Globals& G = *now_; (void)c;     Value e_109251 = c[0]; 
return Value((({ Value t261347 = ({ const Value t261345[] = {e_109251, TX(52), TX(2103), TX(2119), TX(14439), TX(492), TX(2106)}; call(G.at16_5322, undefined, t261345, uint32_t(7)); }); (num(t261347) * num(({ Value t261346 = get(e_109251, NM(576), SITE(170318)); add(t261346, get(e_109251, NM(426), SITE(170319))); }))); }) * 0.8));
}
// function 159631
Value w18746(const Call& c) { Globals& G = *now_; (void)c;     Value e_109349 = c[0]; 
return Value((({ double t262057 = ({ Value t262055 = ({ const Value t262052 = e_109349; ({ const Value t262053[] = {Value(800.0)}; invoke(t262052, NM(450), SITE(170639), t262053, uint32_t(1)); }); }); (num(t262055) * num(({ Value t262054 = get(e_109349, NM(576), SITE(170640)); add(t262054, get(e_109349, NM(426), SITE(170641))); }))); }); (t262057 * (truthy(({ const Value t262056[] = {e_109349, TX(52), TX(2246), TX(14444)}; call(G.at16_5322, undefined, t262056, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// open7 159678
Value w18791(const Call& c) { (void)c;     Value a2_109394 = c[0]; Value b_109395 = c[1]; Value t262354 = c[2]; if (t262354.undef()) t262354 = Value(8.0); Value t_109396 = t262354; 
return Value(function(w18792, "", 1, {a2_109394, b_109395, t_109396}, 2));
}
// function 159831
Value w18883(const Call& c) { (void)c;     Value e_109494 = c[0]; 
return Value((({ Value t262857 = ({ const Value t262853 = e_109494; ({ const Value t262854[] = {TX(13074), TX(179)}; invoke(t262853, NM(81), SITE(171042), t262854, uint32_t(2)); }); }); (num(t262857) * num(({ const Value t262855 = e_109494; ({ const Value t262856[] = {Value((-1.0)), Value(4.0)}; invoke(t262855, NM(651), SITE(171043), t262856, uint32_t(2)); }); }))); }) * 1.4));
}
// function 159857
Value w18908(const Call& c) { (void)c;     Value e_109519 = c[0]; 
return Value((({ Value t262997 = ({ const Value t262993 = e_109519; ({ const Value t262994[] = {TX(3652), TX(628), TX(492), TX(34)}; invoke(t262993, NM(81), SITE(171128), t262994, uint32_t(4)); }); }); (num(t262997) * num(({ Value t262996 = ({ Value t262995 = get(e_109519, NM(4061), SITE(171129)); add(t262995, get(e_109519, NM(426), SITE(171130))); }); add(t262996, Value((0.25 * num(get(e_109519, NM(576), SITE(171131)))))); }))); }) * 0.35));
}
// function 161935
Value w19188(const Call& c) { (void)c;   const Value w_110474 = c.fn->held_()[0];  Value n3_110475 = c[0]; 
return glue({element(w_110474, 1.0), TX(115), element(w_110474, 2.0), TX(2883), n3_110475});
}
// function 161964
Value w19197(const Call& c) { (void)c;     Value a2_110493 = c[0]; Value q2_110494 = c[1]; 
return add(a2_110493, element(q2_110494, 1.0));
}
// function 162183
Value w19256(const Call& c) { (void)c;     Value w_110665 = c[0]; 
return get(w_110665, NM(2074), SITE(174870));
}
// function 162264
Value w19284(const Call& c) { (void)c;     Value x_110722 = c[0]; Value y_110723 = c[1]; 
return Value((({ Value t267371 = get(element(x_110722, 1.0), NM(91), SITE(174979)); less(t267371, get(element(y_110723, 1.0), NM(91), SITE(174980)), 0); }) ? (-1.0) : 1.0));
}
// function 162284
Value w19290(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_110741 = c[0]; 
return Value(({ Value t267431 = get(c3_110741, NM(110), SITE(175025)); less(t267431, add(({ Value t267430 = G.LIMIT_5387; element(t267430, get(get(self, NM(76), SITE(175026)), NM(110), SITE(175027))); }), Value(0.001)), 2); }));
}
// marta 162623
Value w19320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110852 = c[0]; 
const Value t267779 = get(self, NM(296), SITE(175429)); needObject(t267779); Value k_110853 = get(t267779, NM(152), SITE(175430)); Value X_110854 = get(t267779, NM(477), SITE(175431)); Value g_110855 = get(get(self, NM(296), SITE(175432)), NM(8), SITE(175433)); Value m3_110856 = get(self, NM(1778), SITE(175434)); bool home2_110857 = (!truthy(lengthOf(get(m3_110856, NM(806), SITE(175435)), SITE(175436))) && !truthy(get(m3_110856, NM(474), SITE(175437)))); Value a2_110858 = ({ const Value t267780[] = {get(m3_110856, NM(7), SITE(175438))}; call(X_110854, undefined, t267780, uint32_t(1)); }); double y_110859 = (num(g_110855) - (truthy(get(m3_110856, NM(1963), SITE(175439))) ? 0.0 : (0.03 * num(k_110853)))); bool pad3_110860 = (equal(get(m3_110856, NM(361), SITE(175440)), TX(31)) && home2_110857); bool on14_110861 = less(get(self, NM(4077), SITE(175441)), Value(0.0), 1);
(void)({ double t267781 = (0.3 * num(k_110853)); double t267782 = Jmax(2.0, (0.06 * num(k_110853))); f2028(x_110852, a2_110858, Value(y_110859), Value(t267781), Value(t267782), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t267785 = (num(k_110853) * 0.98); f931(x_110852, a2_110858, Value(y_110859), Value(t267785), ({ Obj* t267783 = object(8); t267783->put(NM(361), (pad3_110860 ? TX(500) : (equal(get(m3_110856, NM(361), SITE(175443)), TX(4214)) ? TX(925) : get(m3_110856, NM(361), SITE(175442))))); t267783->put(NM(370), (truthy(lengthOf(get(m3_110856, NM(806), SITE(175445)), SITE(175446))) ? ({ const Value t267784 = get(m3_110856, NM(370), SITE(175444)); truthy(t267784) ? t267784 : Value((-1.0)); }) : Value((-1.0)))); t267783->put(NM(502), get(self, NM(502), SITE(175447))); t267783->put(NM(174), get(self, NM(502), SITE(175448))); copyInto(t267783, G.MARTA_5408); t267783->put(NM(902), Value((on14_110861 ? 2.0 : 1.0))); copyInto(t267783, (truthy(get(m3_110856, NM(474), SITE(175450))) ? made(SHAPE(2671), {get(m3_110856, NM(681), SITE(175449))}) : Value(0.0))); copyInto(t267783, (truthy(get(m3_110856, NM(84), SITE(175455))) ? made(SHAPE(184), {get(m3_110856, NM(84), SITE(175451)), (equal(get(m3_110856, NM(84), SITE(175452)), TX(4619)) ? TX(877) : TX(824))}) : (pad3_110860 ? made(SHAPE(2672), {TX(4619), TX(877), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_110856, NM(361), SITE(175454)), TX(4214)) ? made(SHAPE(1157), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_110856, NM(361), SITE(175453)), TX(1072)) ? made(SHAPE(184), {TX(1074), TX(2780)}) : Value(0.0)))))); Value{t267783}; })); });
return undefined;
}
// tar 163816
Value w19417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_111404 = c[0]; Value as_111405 = c[1]; Value need3_111406 = c[2]; Value snow2_111407 = c[3]; Value soil_111408 = c[4]; 
Value h4_111409 = get(self, NM(501), SITE(176837)); Value own9_111410 = ({ Value t269523; t269523 = ({ const Value t269524 = get(K2_111404, NM(1902), SITE(176838)); if (t269524.none()) goto L269522; get(t269524, NM(1556), SITE(176839)); }); L269522: t269523; }); double gy_111411 = ({ double t269526 = ({ double t269525 = (num(element(as_111405, 0.0)) * 0.3); (t269525 + (num(element(as_111405, 1.0)) * 0.59)); }); (t269526 + (num(element(as_111405, 2.0)) * 0.11)); }); bool race2_111412 = !equal(get(self, NM(1266), SITE(176840)), Value(false));
if (race2_111412) {
{
(void)(as_111405 = ({ const Value t269527 = self; ({ const Value t269528[] = {({ const Value t269529 = own9_111410; truthy(t269529) ? t269529 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t269527, NM(3168), SITE(176841), t269528, uint32_t(1)); }); }));
(void)({ const Value t269534 = ({ const Value t269530[] = {get(K2_111404, NM(36), SITE(176842)), ({ const Value t269531 = self; ({ const Value t269532[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t269531, NM(3168), SITE(176843), t269532, uint32_t(1)); }); }), ({ const Value t269533[] = {get(get(K2_111404, NM(207), SITE(176844)), NM(65), SITE(176845)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t269533, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t269530, uint32_t(3)); }); set(K2_111404, NM(36), t269534, SITE(176846)); t269534; });
}
}
if (((race2_111412 && less(get(h4_111409, NM(1385), SITE(176847)), Value(0.0), 1)) && less(get(get(K2_111404, NM(207), SITE(176848)), NM(65), SITE(176849)), Value(0.15), 1))) {
{
Value w_111413 = ({ const Value t269535 = self; ({ const Value t269536[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t269535, NM(3168), SITE(176850), t269536, uint32_t(1)); }); });
(void)(snow2_111407 = ({ const Value t269537 = snow2_111407; ({ const Value t269538[] = {Value(function(w19418, "", 2, {w_111413}, 2))}; invoke(t269537, NM(16), SITE(176851), t269538, uint32_t(1)); }); }));
}
}
(void)({ const Value t269543 = ({ const Value t269539[] = {(race2_111412 ? as_111405 : ({ const Value t269540[] = {({ const Value t269541[] = {as_111405, listed({Value(gy_111411), Value(gy_111411), Value((gy_111411 * 1.03))}), Value(0.6)}; call(G.mixc3_2555, undefined, t269541, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_111406)))}; call(G.mixc3_2555, undefined, t269540, uint32_t(3)); })), snow2_111407, Value((0.8 * num(({ const Value t269542[] = {get(h4_111409, NM(1385), SITE(176852)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t269542, uint32_t(3)); }))))}; call(G.mixc3_2555, undefined, t269539, uint32_t(3)); }); set(self, NM(1420), t269543, SITE(176853)); t269543; });
(void)({ const Value t269546 = ({ const Value t269544[] = {({ const Value t269545[] = {get(self, NM(1420), SITE(176854)), G.WHITE34_5412, Value((0.1 + (0.06 * num(get(get(K2_111404, NM(207), SITE(176855)), NM(576), SITE(176856))))))}; call(G.mixc3_2555, undefined, t269545, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t269544, uint32_t(2)); }); set(self, NM(1161), t269546, SITE(176857)); t269546; });
(void)({ const Value t269549 = ({ const Value t269547[] = {({ const Value t269548[] = {soil_111408, G.WHITE34_5412, Value(0.08)}; call(G.mixc3_2555, undefined, t269548, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t269547, uint32_t(2)); }); set(self, NM(4167), t269549, SITE(176858)); t269549; });
return undefined;
}
// function 163909
Value w19427(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_111450 = c.fn->held_()[0]; const double li_111497 = num(c.fn->held_()[1]); const double hz_111496 = num(c.fn->held_()[2]);  Value q2_111504 = c[0]; 
return ({ const Value t269797[] = {({ const Value t269798[] = {({ const Value t269799 = L5_111450; ({ const Value t269800[] = {q2_111504}; invoke(t269799, NM(193), SITE(177056), t269800, uint32_t(1)); }); }), q2_111504, Value((0.3 * li_111497))}; call(G.mixc3_2555, undefined, t269798, uint32_t(3)); }), get(L5_111450, NM(579), SITE(177057)), Value(hz_111496)}; call(G.mixc3_2555, undefined, t269797, uint32_t(3)); });
}
// q2 164034
Value f19448(Value d_111625, Value L5_111572, Value S44_111577, Value lit8_111575, Value cover3_111585, Value snow2_111578, Value hz_111584, Value here3_111573) { Globals& G = *now_; 
Value p_111626 = ({ const Value t270052[] = {({ const Value t270053 = L5_111572; ({ const Value t270054[] = {get(S44_111577, NM(891), SITE(177256))}; invoke(t270053, NM(193), SITE(177257), t270054, uint32_t(1)); }); }), get(S44_111577, NM(891), SITE(177258)), Value((0.4 * num(lit8_111575)))}; call(G.mixc3_2555, undefined, t270052, uint32_t(3)); });
return ({ const Value t270055[] = {({ const Value t270056[] = {(less(cover3_111585, Value(0.02), 1) ? ({ const Value t270057[] = {p_111626, snow2_111578, Value((0.9 * num(cover3_111585)))}; call(G.mixc3_2555, undefined, t270057, uint32_t(3)); }) : p_111626), get(L5_111572, NM(579), SITE(177259)), f19444(d_111625, here3_111573)}; call(G.mixc3_2555, undefined, t270056, uint32_t(3)); })}; call(G.css2_2554, undefined, t270055, uint32_t(1)); });
}
// function 164218
Value w19472(const Call& c) { (void)c;   const Value f3_111784 = c.fn->held_()[0];  Value v_111787 = c[0]; Value i_111788 = c[1]; 
return Value(Jmin(250.0, (num(v_111787) * num(element(f3_111784, i_111788)))));
}
// lengthOf 164433
Value w19504(const Call& c) { Globals& G = *now_; (void)c;     Value m3_111933 = c[0]; 
return glue({({ const Value t270549 = ({ const Value t270548[] = {m3_111933}; call(G.far6_5431, undefined, t270548, uint32_t(1)); }); ({ const Value t270550[] = {Value(1.0)}; invoke(t270549, NM(437), SITE(177659), t270550, uint32_t(1)); }); }), TX(67), call(G.LEN_5432, undefined, nullptr, uint32_t(0))});
}
// step 165475
Value w19576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271496 = c[0]; needObject(t271496); Value v_112256 = get(t271496, NM(296), SITE(178644)); Value dt_112257 = get(t271496, NM(2636), SITE(178645)); Value lead_112258 = get(t271496, NM(1134), SITE(178646)); Value t271497 = get(t271496, NM(2026), SITE(178647)); if (t271497.undef()) t271497 = Value(0.0); Value gas_112259 = t271497; Value t271498 = get(t271496, NM(191), SITE(178648)); if (t271498.undef()) t271498 = Value(0.0); Value foot8_112260 = t271498; Value t271499 = get(t271496, NM(2609), SITE(178649)); if (t271499.undef()) t271499 = Value(0.0); Value cruise_112261 = t271499; Value pedal2_112262 = get(t271496, NM(803), SITE(178650)); Value t271500 = get(t271496, NM(2624), SITE(178651)); if (t271500.undef()) t271500 = Value(Jmax(num(foot8_112260), num(get(self, NM(129), SITE(178652))))); Value brakes2_112263 = t271500; Value t271501 = get(t271496, NM(1764), SITE(178653)); if (t271501.undef()) t271501 = Value(0.05); Value late3_112264 = t271501; 
if (!less(dt_112257, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(178655))) ? get(self, NM(143), SITE(178654)) : null);
}
(void)({ const Value t271502 = self; ({ const Value t271503[] = {v_112256, dt_112257, ({ const Value t271504 = pedal2_112262; !t271504.none() ? t271504 : get(self, NM(127), SITE(178656)); }), brakes2_112263}; invoke(t271502, NM(2185), SITE(178657), t271503, uint32_t(4)); }); });
Value again4_112265 = get(self, NM(1308), SITE(178658)); Value stop2_112266 = Value(function(w19577, "stop2", 0, {again4_112265, foot8_112260, self}, 2));
Value waits_112267 = ({ const Value t271506 = ({ const Value t271505 = get(self, NM(220), SITE(178659)); !truthy(t271505) ? t271505 : Value(less(get(self, NM(1308), SITE(178660)), Value(0.0), 1)); }); !truthy(t271506) ? t271506 : lead_112258; });
if (((((less(foot8_112260, Value(0.05), 1) || less(gas_112259, Value(0.5), 3)) || (less(v_112256, Value(0.5), 0) && !truthy(waits_112267))) || (less(v_112256, Value((truthy(get(self, NM(220), SITE(178661))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t271508; t271508 = ({ const Value t271509 = lead_112258; if (t271509.none()) goto L271507; get(t271509, NM(621), SITE(178662)); }); L271507: t271508; })))) || !truthy(lead_112258))) {
return (truthy(get(self, NM(220), SITE(178665))) ? (less(foot8_112260, Value(0.05), 1) ? ({ ({ const double t271510 = 0.0; set(self, NM(1308), Value(t271510), SITE(178663)); t271510; }); ({ const Value t271511 = self; invoke(t271511, NM(530), SITE(178664), nullptr, uint32_t(0)); }); (null); }) : call(stop2_112266, undefined, nullptr, uint32_t(0))) : null);
}
double rel_112268 = (num(v_112256) - num(get(lead_112258, NM(296), SITE(178666)))); double air_112269 = Jmax(4.0, (2.5 + (num(v_112256) * 1.5))); Value d_112270 = get(lead_112258, NM(550), SITE(178667)); double from4_112271 = ((air_112269 + (Jmax(0.0, rel_112268) * 3.2)) + ((rel_112268 * rel_112268) / 5.0));
if (!truthy(get(self, NM(220), SITE(178668)))) {
{
if (((!(less(gas_112259, Value(0.05), 1) || less(cruise_112261, Value(0.0), 1)) || ((rel_112268 < 0.3) && less(d_112270, Value(((num(v_112256) * 0.8) + 2.0)), 1))) || less(d_112270, Value(from4_112271), 1))) {
return null;
}
(void)({ const bool t271512 = true; set(self, NM(220), Value(t271512), SITE(178669)); t271512; });
(void)({ const Value t271513 = cruise_112261; set(self, NM(1308), t271513, SITE(178670)); t271513; });
(void)({ const double t271514 = Jmax(num(v_112256), (num(cruise_112261) / 3.6)); set(self, NM(1513), Value(t271514), SITE(178671)); t271514; });
(void)({ const Value t271516 = (less(gas_112259, Value(0.05), 1) ? gas_112259 : Value(Jmin(0.3, num(({ const Value t271515 = pedal2_112262; !t271515.none() ? t271515 : Value(0.15); }))))); set(self, NM(127), t271516, SITE(178672)); t271516; });
(void)({ const Value t271520 = ({ Value t271519 = get(self, NM(127), SITE(178673)); add(t271519, ({ const Value t271517[] = {Value(({ double t271518 = (num(get(self, NM(4182), SITE(178674))) * 0.8); (t271518 / num(get(self, NM(3108), SITE(178675)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp29_5475, undefined, t271517, uint32_t(3)); })); }); set(self, NM(495), t271520, SITE(178676)); t271520; });
(void)({ const double t271521 = 0.0; set(self, NM(129), Value(t271521), SITE(178677)); t271521; });
if (less(cruise_112261, Value(0.0), 1)) {
{
(void)({ const Value t271522 = listed({TX(5217)}); set(self, NM(2189), t271522, SITE(178678)); t271522; });
}
}
}
} else {
if ((less(d_112270, Value(Jmax(((air_112269 * 1.7) + 6.0), (from4_112271 + 12.0))), 1) || (!truthy(get(self, NM(1308), SITE(178679))) && less(gas_112259, Value(0.05), 0)))) {
return call(stop2_112266, undefined, nullptr, uint32_t(0));
}
}
double need3_112272 = ((rel_112268 > 0.0) ? ((rel_112268 * rel_112268) / (2.0 * Jmax(0.5, (num(d_112270) - 2.5)))) : 0.0); double soon2_112273 = (rel_112268 + (num(get(self, NM(60), SITE(178680))) * num(late3_112264))); double P15_112274 = Jmin(0.3, (1.3 / num(get(self, NM(3108), SITE(178681))))); Value hold4_112275 = ({ const Value t271523[] = {Value(({ double t271524 = ((-num(get(self, NM(4182), SITE(178682)))) * 0.8); (t271524 / num(get(self, NM(3108), SITE(178683)))); })), Value(0.0), Value(0.35)}; call(G.clamp29_5475, undefined, t271523, uint32_t(3)); }); Value a2_112276 = ({ const Value t271525[] = {Value((((num(d_112270) - air_112269) * 0.16) - (soon2_112273 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp29_5475, undefined, t271525, uint32_t(3)); }); Value want_112277 = ((need3_112272 > 1.4) ? Value((-Jmin(7.0, (need3_112272 * 1.15)))) : a2_112276); double slow5_112278 = (num(get(self, NM(4182), SITE(178684))) - num(want_112277));
if ((less(want_112277, Value((-0.5)), 0) || (((slow5_112278 > 0.1) && less(get(self, NM(127), SITE(178685)), Value(0.005), 0)) && less(want_112277, Value(0.0), 0)))) {
{
(void)({ const Value t271526 = self; const Value t271528 = get(t271526, NM(129), SITE(178686)); const Value t271529 = add(t271528, ({ const Value t271530[] = {Value(({ Value t271532 = ({ const Value t271531[] = {Value(Jmax((((-num(want_112277)) - 0.4) * 0.1), (slow5_112278 * 0.1)))}; call(G.clamp29_5475, undefined, t271531, uint32_t(1)); }); (num(t271532) - num(get(self, NM(129), SITE(178687)))); })), Value(((-num(dt_112257)) * 1.6)), Value((num(dt_112257) * ((need3_112272 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp29_5475, undefined, t271530, uint32_t(3)); })); set(t271526, NM(129), t271529, SITE(178688)); t271529; });
(void)({ const double t271534 = Jmax(0.0, ({ Value t271533 = get(self, NM(127), SITE(178689)); (num(t271533) - (num(dt_112257) * 2.5)); })); set(self, NM(127), Value(t271534), SITE(178690)); t271534; });
(void)({ const double t271536 = Jmax(0.0, ({ Value t271535 = get(self, NM(495), SITE(178691)); (num(t271535) - (num(dt_112257) * 0.25)); })); set(self, NM(495), Value(t271536), SITE(178692)); t271536; });
}
} else {
{
(void)({ const double t271538 = Jmax(0.0, ({ Value t271537 = get(self, NM(129), SITE(178693)); (num(t271537) - (num(dt_112257) * 1.6)); })); set(self, NM(129), Value(t271538), SITE(178694)); t271538; });
(void)({ const Value t271541 = ({ const Value t271539[] = {({ Value t271540 = get(self, NM(495), SITE(178695)); add(t271540, Value((((num(want_112277) * num(dt_112257)) * P15_112274) * 0.3))); }), Value((-num(hold4_112275))), Value(0.5)}; call(G.clamp29_5475, undefined, t271539, uint32_t(3)); }); set(self, NM(495), t271541, SITE(178696)); t271541; });
Value g_112280 = ({ const Value t271542[] = {({ Value t271543 = add(hold4_112275, get(self, NM(495), SITE(178697))); add(t271543, Value((num(want_112277) * P15_112274))); }), Value(0.0), Value((truthy(get(self, NM(1308), SITE(178698))) ? 0.6 : Jmax(num(gas_112259), 0.05)))}; call(G.clamp29_5475, undefined, t271542, uint32_t(3)); });
(void)({ const Value t271544 = self; const Value t271546 = get(t271544, NM(127), SITE(178699)); const Value t271547 = add(t271546, ({ const Value t271548[] = {Value((num(g_112280) - num(get(self, NM(127), SITE(178700))))), Value(((-num(dt_112257)) * 1.8)), Value((num(dt_112257) * Jmax(0.15, (P15_112274 * 4.1))))}; call(G.clamp29_5475, undefined, t271548, uint32_t(3)); })); set(t271544, NM(127), t271547, SITE(178701)); t271547; });
}
}
if (truthy(({ const Value t271550 = ({ const Value t271549 = waits_112267; !truthy(t271549) ? t271549 : Value(less(get(lead_112258, NM(296), SITE(178702)), Value(1.0), 0)); }); !truthy(t271550) ? t271550 : Value(((less(v_112256, Value(4.0), 0) && less(d_112270, Value(7.0), 0)) || (less(v_112256, Value(0.3), 0) && less(d_112270, Value(14.0), 0)))); }))) {
{
Value p_112281 = (less(v_112256, Value(0.3), 0) ? Value(0.35) : ({ const Value t271551[] = {Value((0.12 + ((6.5 - num(d_112270)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp29_5475, undefined, t271551, uint32_t(3)); }));
(void)({ const double t271554 = ({ Value t271553 = get(self, NM(129), SITE(178703)); Jmax(num(t271553), Jmin(num(p_112281), num(({ Value t271552 = get(self, NM(129), SITE(178704)); add(t271552, Value((num(dt_112257) * 2.0))); })))); }); set(self, NM(129), Value(t271554), SITE(178705)); t271554; });
(void)({ const double t271556 = ({ const double t271555 = 0.0; set(self, NM(495), Value(t271555), SITE(178706)); t271555; }); set(self, NM(127), Value(t271556), SITE(178707)); t271556; });
}
}
Value act5_112279 = ({ const Value t271557 = get(self, NM(2189), SITE(178708)); truthy(t271557) ? t271557 : Value(array()); });
(void)({ const Value t271558 = null; set(self, NM(2189), t271558, SITE(178709)); t271558; });
return ({ const Value t271559 = made(SHAPE(2700), {get(self, NM(129), SITE(178710)), get(self, NM(127), SITE(178711)), Value(true), act5_112279}); set(self, NM(143), t271559, SITE(178712)); t271559; });
}
// hold 165925
Value w19611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_112452 = c[0]; Value x_112453 = c[1]; 
(void)({ Value t272059 = get(self, NM(2525), SITE(179190)); ({ const Value t272058 = ({ const Value t272057[] = {x_112453, Value((-1.0)), Value(1.0)}; call(G.clamp31_5503, undefined, t272057, uint32_t(3)); }); put(t272059, src_112452, t272058); t272058; }); });
return undefined;
}
// leave 165979
Value w19621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112468 = get(self, NM(790), SITE(179236));
if (!truthy(T6_112468)) {
return undefined;
}
(void)eraseName(T6_112468, NM(2525));
(void)eraseName(T6_112468, NM(681));
(void)({ const Value t272098 = null; set(T6_112468, NM(756), t272098, SITE(179237)); t272098; });
if (truthy(get(get(self, NM(3843), SITE(179238)), NM(2201), SITE(179239)))) {
(void)({ const double t272099 = 0.0; set(get(get(self, NM(3843), SITE(179240)), NM(2201), SITE(179241)), NM(1175), Value(t272099), SITE(179242)); t272099; });
}
(void)({ Value t272101; t272101 = ({ const Value t272102 = get(self, NM(234), SITE(179243)); if (t272102.none()) goto L272100; invoke(t272102, NM(1140), SITE(179244), nullptr, uint32_t(0)); }); L272100: t272101; });
(void)({ const Value t272103 = null; set(self, NM(234), t272103, SITE(179245)); t272103; });
(void)({ const double t272104 = 0.0; set(T6_112468, NM(1583), Value(t272104), SITE(179246)); t272104; });
(void)({ const double t272105 = 0.0; set(T6_112468, NM(3011), Value(t272105), SITE(179247)); t272105; });
(void)({ const bool t272106 = false; set(get(T6_112468, NM(1512), SITE(179248)), NM(2062), Value(t272106), SITE(179249)); t272106; });
(void)({ const Value t272107 = null; set(self, NM(790), t272107, SITE(179250)); t272107; });
(void)({ const Value t272108 = null; set(get(T6_112468, NM(1512), SITE(179251)), NM(152), t272108, SITE(179252)); t272108; });
(void)({ Value t272112 = get(T6_112468, NM(1512), SITE(179255)); ({ const double t272111 = Jmax(0.0, ({ double t272110 = (num(({ const Value t272109 = get(T6_112468, NM(1509), SITE(179253)); truthy(t272109) ? t272109 : Value(1.0); })) - 1.0); Jmin(t272110, Jround(num(get(T6_112468, NM(143), SITE(179254))))); })); set(t272112, NM(117), Value(t272111), SITE(179256)); t272111; }); });
(void)({ const double t272113 = (less(get(T6_112468, NM(143), SITE(179257)), Value((-0.35)), 0) ? 1.0 : 0.0); set(T6_112468, NM(1930), Value(t272113), SITE(179258)); t272113; });
(void)({ const bool t272114 = less(get(T6_112468, NM(143), SITE(179259)), Value(0.5), 1); set(T6_112468, NM(12), Value(t272114), SITE(179260)); t272114; });
return undefined;
}
// d 167295
Value f19734(Value m4_112937) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(181581)), Value(1.0), 0) ? (less(m4_112937, Value(800.0), 1) ? add(({ const Value t274211 = Value((num(m4_112937) / 1609.34)); ({ const Value t274212[] = {Value(1.0)}; invoke(t274211, NM(437), SITE(181579), t274212, uint32_t(1)); }); }), TX(2035)) : add(Value((Jround(((num(m4_112937) * 1.0936) / 10.0)) * 10.0)), TX(14631))) : (less(m4_112937, Value(1000.0), 3) ? add(({ const Value t274213 = Value((num(m4_112937) / 1000.0)); ({ const Value t274214[] = {Value(1.0)}; invoke(t274213, NM(437), SITE(181580), t274214, uint32_t(1)); }); }), TX(2036)) : add(Value((Jround((num(m4_112937) / 10.0)) * 10.0)), TX(1964))));
}
Value w19734(const Call& c) { (void)c;  return Value(f19734(c[0])); }
// function 167584
Value w19762(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113153 = c[0]; Value v_113154 = c[1]; 
return ({ const Value t275186 = ({ const Value t275183 = get(self, NM(2528), SITE(182825)); !truthy(t275183) ? t275183 : Value(equal(k_113153, Value(115.0))); }); truthy(t275186) ? t275186 : ({ const Value t275184 = get(self, NM(3849), SITE(182826)); ({ const Value t275185[] = {TX(3008), made(SHAPE(1209), {k_113153, v_113154})}; invoke(t275184, NM(2527), SITE(182827), t275185, uint32_t(2)); }); }); });
}
// function 167829
Value w19794(const Call& c) { (void)c;   const Value x02_113246 = c.fn->held_()[0]; const double e_113071 = num(c.fn->held_()[1]); const double y_113066 = num(c.fn->held_()[2]); const Value soft9_113069 = c.fn->held_()[3]; const Value x_113044 = c.fn->held_()[4]; Box* pour_113086 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_113087 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_113089 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value L5_113270 = c[0]; Value k_113271 = c[1]; 
return f19787(x02_113246, e_113071, (y_113066 + (num(k_113271) * 18.0)), L5_113270, soft9_113069, x_113044, pour_113086, fuel2_113087, level2_113089);
}
// mind 169680
Value w19962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114008 = c[0]; Value H7_114009 = c[1]; Value x_114010 = c[2]; Value k_114011 = c[3]; 
if (less(get(o_114008, NM(528), SITE(184692)), Value(0.0), 1)) {
(void)({ const Value t277349 = o_114008; const Value t277351 = get(t277349, NM(528), SITE(184693)); const double t277352 = (num(t277351) - 0.5); set(t277349, NM(528), Value(t277352), SITE(184694)); t277352; });
}
Value X_114012 = get(self, NM(1556), SITE(184695));
Value front7_114013 = null; double gap3_114014 = 1000000000.0; double second4_114015 = 1000000000.0; Value slow5_114016 = Value(0.0);
{ double j_114022 = 0.0;
for (; ({ double t277354 = j_114022; less(Value(t277354), get(H7_114009, NM(126), SITE(184696)), 0); }); (j_114022 = (j_114022 + 1.0))) {
{
Value b_114023 = ({ Value t277355 = get(H7_114009, NM(292), SITE(184697)); element(t277355, j_114022); });
if (truthy(({ const bool t277356 = equal(b_114023, o_114008); t277356 ? Value(t277356) : get(b_114023, NM(3909), SITE(184698)); }))) {
continue;
}
double ds_114024 = ({ Value t277357 = get(b_114023, NM(103), SITE(184699)); (num(t277357) - num(get(o_114008, NM(103), SITE(184700)))); });
if ((((({ Value t277358 = get(b_114023, NM(776), SITE(184701)); less(t277358, get(o_114008, NM(776), SITE(184702)), 0); }) && (ds_114024 > (-25.0))) && (ds_114024 < 150.0)) && ({ Value t277359 = get(b_114023, NM(296), SITE(184703)); less(t277359, slow5_114016, 1); }))) {
(void)(slow5_114016 = get(b_114023, NM(296), SITE(184704)));
}
if ((({ Value t277360 = get(b_114023, NM(776), SITE(184705)); equal(t277360, get(o_114008, NM(776), SITE(184706))); }) && (ds_114024 > 0.0))) {
{
if ((ds_114024 < gap3_114014)) {
{
(void)(second4_114015 = gap3_114014);
(void)(gap3_114014 = ds_114024);
(void)(front7_114013 = b_114023);
}
} else {
if ((ds_114024 < second4_114015)) {
(void)(second4_114015 = ds_114024);
}
}
}
}
}
} }
if ((less(get(o_114008, NM(776), SITE(184707)), Value(0.0), 1) && !truthy(get(o_114008, NM(3786), SITE(184708))))) {
(void)({ const double t277365 = ({ Value t277364 = get(o_114008, NM(2609), SITE(184709)); Jmax(num(t277364), ({ Value t277363 = ({ const Value t277361 = get(o_114008, NM(440), SITE(184710)); truthy(t277361) ? t277361 : Value(99.0); }); Jmin(num(t277363), num(({ Value t277362 = slow5_114016; add(t277362, Value(G.QUICK3_5612)); }))); })); }); set(o_114008, NM(2609), Value(t277365), SITE(184711)); t277365; });
} else {
if (less(element(get(X_114012, NM(484), SITE(184712)), k_114011), Value(1.0), 1)) {
{ double j_114025 = 0.0;
for (; ({ double t277367 = j_114025; less(Value(t277367), get(H7_114009, NM(126), SITE(184713)), 0); }); (j_114025 = (j_114025 + 1.0))) {
{
Value b_114026 = ({ Value t277368 = get(H7_114009, NM(292), SITE(184714)); element(t277368, j_114025); });
if (truthy(({ const Value t277371 = ({ const bool t277369 = equal(b_114026, o_114008); t277369 ? Value(t277369) : get(b_114026, NM(3909), SITE(184715)); }); truthy(t277371) ? t277371 : Value(({ Value t277370 = get(b_114026, NM(776), SITE(184716)); less(t277370, get(o_114008, NM(776), SITE(184717)), 2); })); }))) {
continue;
}
double d_114027 = ({ Value t277372 = get(b_114026, NM(103), SITE(184718)); (num(t277372) - num(get(o_114008, NM(103), SITE(184719)))); });
if (((std::fabs(d_114027) < ((num(({ Value t277373 = get(b_114026, NM(85), SITE(184720)); add(t277373, get(o_114008, NM(85), SITE(184721))); })) / 2.0) + 20.0)) && (std::fabs(({ Value t277374 = get(b_114026, NM(296), SITE(184722)); (num(t277374) - num(get(o_114008, NM(296), SITE(184723)))); })) < 4.0))) {
(void)({ const double t277378 = ({ Value t277377 = get(o_114008, NM(2609), SITE(184724)); Jmin(num(t277377), ({ double t277376 = (0.75 * num(get(o_114008, NM(1513), SITE(184725)))); Jmax(t277376, ({ Value t277375 = get(b_114026, NM(296), SITE(184726)); (num(t277375) - G.QUICK3_5612); })); })); }); set(o_114008, NM(2609), Value(t277378), SITE(184727)); t277378; });
}
}
} }
}
}
if (truthy(({ const Value t277380 = front7_114013; !truthy(t277380) ? t277380 : Value(({ double t277379 = gap3_114014; (t277379 < (G.ROOM12_5613 + 40.0)); })); }))) {
(void)({ const double t277387 = ({ Value t277386 = get(o_114008, NM(2609), SITE(184728)); Jmin(num(t277386), ({ Value t277385 = ({ Value t277382 = get(front7_114013, NM(296), SITE(184729)); add(t277382, Value((({ double t277381 = gap3_114014; (t277381 - G.ROOM12_5613); }) * 0.12))); }); Jmax(num(t277385), (0.85 * ({ Value t277384 = get(o_114008, NM(2609), SITE(184730)); Jmin(num(t277384), num(({ const Value t277383 = get(front7_114013, NM(1513), SITE(184731)); truthy(t277383) ? t277383 : get(front7_114013, NM(296), SITE(184732)); }))); }))); })); }); set(o_114008, NM(2609), Value(t277387), SITE(184733)); t277387; });
}
if (truthy(({ const Value t277391 = ({ const Value t277390 = ({ const Value t277389 = ({ const bool t277388 = less(get(self, NM(702), SITE(184734)), Value(2.0), 0); t277388 ? Value(t277388) : get(o_114008, NM(653), SITE(184735)); }); truthy(t277389) ? t277389 : Value(less(get(o_114008, NM(528), SITE(184736)), Value(0.0), 1)); }); truthy(t277390) ? t277390 : get(o_114008, NM(3786), SITE(184737)); }); truthy(t277391) ? t277391 : get(o_114008, NM(834), SITE(184738)); }))) {
return undefined;
}
double N8_114017 = ({ Value t277394 = element(get(X_114012, NM(484), SITE(184739)), k_114011); Jmin(num(t277394), num(({ const Value t277392 = X_114012; ({ const Value t277393[] = {x_114010, Value(200.0)}; invoke(t277392, NM(673), SITE(184740), t277393, uint32_t(2)); }); }))); });
Value to2_114018 = Value((-1.0));
if (less(get(o_114008, NM(776), SITE(184741)), Value(0.0), 1)) {
{
if (less(element(get(X_114012, NM(484), SITE(184742)), k_114011), Value(1.0), 1)) {
(void)(to2_114018 = Value((num(get(o_114008, NM(776), SITE(184743))) - 1.0)));
}
}
} else {
if (truthy(({ const Value t277403 = ({ const Value t277398 = ({ const Value t277397 = ({ const Value t277395 = front7_114013; !truthy(t277395) ? t277395 : Value((gap3_114014 < 75.0)); }); !truthy(t277397) ? t277397 : Value((({ double t277396 = second4_114015; (t277396 - gap3_114014); }) > 130.0)); }); !truthy(t277398) ? t277398 : Value(less(add(get(o_114008, NM(776), SITE(184744)), Value(1.0)), Value(N8_114017), 0)); }); !truthy(t277403) ? t277403 : Value(({ double t277402 = ({ Value t277400 = ({ const Value t277399 = get(o_114008, NM(440), SITE(184745)); truthy(t277399) ? t277399 : Value(99.0); }); Jmin(num(t277400), num(get(o_114008, NM(735), SITE(184746)))); }); less(Value(t277402), ({ Value t277401 = get(front7_114013, NM(296), SITE(184747)); add(t277401, Value(G.QUICK3_5612)); }), 1); })); }))) {
(void)(to2_114018 = add(get(o_114008, NM(776), SITE(184748)), Value(1.0)));
}
}
if (less(to2_114018, Value(0.0), 0)) {
return undefined;
}
Value y_114019 = ({ const Value t277404 = X_114012; ({ const Value t277405[] = {to2_114018, x_114010}; invoke(t277404, NM(8), SITE(184749), t277405, uint32_t(2)); }); }); double see3_114020 = (less(get(self, NM(702), SITE(184750)), Value(3.0), 1) ? 4.0 : 5.5); bool back6_114021 = ({ Value t277406 = to2_114018; less(t277406, get(o_114008, NM(776), SITE(184751)), 0); });
{ double j_114028 = 0.0;
for (; ({ double t277408 = j_114028; less(Value(t277408), get(H7_114009, NM(126), SITE(184752)), 0); }); (j_114028 = (j_114028 + 1.0))) {
{
Value b_114029 = ({ Value t277409 = get(H7_114009, NM(292), SITE(184753)); element(t277409, j_114028); });
if (equal(b_114029, o_114008)) {
continue;
}
double ds_114030 = ({ Value t277410 = get(b_114029, NM(103), SITE(184754)); (num(t277410) - num(get(o_114008, NM(103), SITE(184755)))); }); double L5_114031 = (num(({ Value t277411 = get(b_114029, NM(85), SITE(184756)); add(t277411, get(o_114008, NM(85), SITE(184757))); })) / 2.0);
if (truthy(({ const Value t277412 = get(b_114029, NM(3909), SITE(184758)); !truthy(t277412) ? t277412 : Value(!truthy(get(b_114029, NM(143), SITE(184759)))); }))) {
{
if (back6_114021) {
{
double h4_114032 = ((num(({ Value t277413 = get(b_114029, NM(4), SITE(184760)); add(t277413, get(o_114008, NM(4), SITE(184761))); })) / 2.0) + 0.4); Value go4_114033 = (truthy(({ const Value t277416 = get(b_114029, NM(1062), SITE(184765)); truthy(t277416) ? t277416 : get(b_114029, NM(1606), SITE(184766)); })) ? ({ Value t277415 = get(b_114029, NM(8), SITE(184762)); add(t277415, ({ const Value t277414[] = {get(b_114029, NM(850), SITE(184763)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t277414, uint32_t(3)); })); }) : get(b_114029, NM(792), SITE(184764)));
if (((std::fabs((num(get(b_114029, NM(8), SITE(184767))) - num(y_114019))) > h4_114032) && (std::fabs((num(go4_114033) - num(y_114019))) > h4_114032))) {
continue;
}
}
}
if (((ds_114030 < (L5_114031 + 30.0)) && (((-ds_114030) - L5_114031) < Jmax(25.0, (({ Value t277417 = get(b_114029, NM(296), SITE(184768)); (num(t277417) - num(get(o_114008, NM(296), SITE(184769)))); }) * see3_114020))))) {
return undefined;
}
}
} else {
if (((({ double t277419 = std::fabs((num(get(b_114029, NM(8), SITE(184770))) - num(y_114019))); (t277419 < ((num(({ Value t277418 = get(b_114029, NM(4), SITE(184771)); add(t277418, get(o_114008, NM(4), SITE(184772))); })) / 2.0) + 0.3)); }) && (ds_114030 < (L5_114031 + (back6_114021 ? (10.0 + (Jmax(0.0, ({ Value t277420 = get(o_114008, NM(296), SITE(184773)); (num(t277420) - num(get(b_114029, NM(296), SITE(184774)))); })) * 1.8)) : 45.0)))) && (((-ds_114030) - L5_114031) < ((back6_114021 ? 10.0 : 25.0) + (Jmax(0.0, ({ Value t277421 = get(b_114029, NM(296), SITE(184775)); (num(t277421) - num(get(o_114008, NM(296), SITE(184776)))); })) * 5.0))))) {
return undefined;
}
}
}
} }
(void)({ const Value t277422 = to2_114018; set(o_114008, NM(776), t277422, SITE(184777)); t277422; });
(void)({ const double t277423 = (back6_114021 ? 1.0 : (-1.0)); set(o_114008, NM(653), Value(t277423), SITE(184778)); t277423; });
(void)({ const double t277424 = 2.0; set(o_114008, NM(4211), Value(t277424), SITE(184779)); t277424; });
(void)({ const double t277426 = (back6_114021 ? (25.0 + (50.0 * num(({ const Value t277425 = self; invoke(t277425, NM(1383), SITE(184780), nullptr, uint32_t(0)); })))) : 3.0); set(o_114008, NM(528), Value(t277426), SITE(184781)); t277426; });
(void)({ const Value t277427 = (back6_114021 ? TX(2) : TX(11849)); set(o_114008, NM(2291), t277427, SITE(184782)); t277427; });
return undefined;
}
// moved 170993
Value w20031(const Call& c) { (void)c;     Value x_114282 = c[0]; 
return Value(!!truthy(get(get(get(x_114282, NM(103), SITE(185852)), NM(2196), SITE(185853)), NM(49), SITE(185854))));
}
// log 171021
Value w20039(const Call& c) { (void)c;     Value x_114289 = c[0]; Value k_114290 = c[1]; 
return glue({TX(14937), (equal(k_114290, TX(9)) ? TX(14938) : TX(14939)), TX(14940)});
}
// lines 171531
Value w20199(const Call& c) { Globals& G = *now_; (void)c;     Value x_114432 = c[0]; 
return ({ Arr* t278375 = array(14); t278375->push(listed({TX(2), TX(15559)})); t278375->push(listed({TX(3158), TX(15560), TX(2579)})); t278375->push(listed({TX(15108), TX(15561), TX(15111)})); t278375->push(listed({TX(2649), TX(15562), TX(5317)})); t278375->push(listed({TX(15108), TX(15563), TX(15527)})); spread(t278375, (truthy(({ const Value t278376[] = {x_114432}; call(G.told2_5662, undefined, t278376, uint32_t(1)); })) ? listed({listed({TX(2), TX(15564), TX(15565)}), listed({TX(3233), TX(15566), TX(15567)})}) : Value(array()))); t278375->push(listed({TX(2), TX(15568), TX(15155)})); t278375->push(listed({TX(3050), TX(15569), TX(15152)})); t278375->push(listed({TX(2), TX(15570)})); t278375->push(listed({TX(248), TX(3051)})); t278375->push(listed({TX(2), TX(15571)})); t278375->push(listed({TX(15108), TX(15572), TX(15573)})); t278375->push(listed({TX(2649), TX(15574), TX(15117)})); t278375->push(listed({TX(15108), TX(15575), TX(15111)})); Value{t278375}; });
}
// function 171867
Value w20291(const Call& c) { (void)c;     Value x_114526 = c[0]; 
return Value((equal(get(get(get(x_114526, NM(103), SITE(186185)), NM(2196), SITE(186186)), NM(101), SITE(186187)), TX(3236)) || equal(get(get(get(x_114526, NM(103), SITE(186188)), NM(2196), SITE(186189)), NM(101), SITE(186190)), TX(2593))));
}
// ollieDoes 172549
Value w20363(const Call& c) { Globals& G = *now_; (void)c;     Value i_114642 = c[0]; Value part3_114643 = c[1]; 
return Value(((equal(part3_114643, TX(178)) || equal(part3_114643, TX(3181))) || (less(get(element(G.CARS6_5716, i_114642), NM(678), SITE(186290)), Value(1996.0), 0) && !equal(part3_114643, TX(3027)))));
}
// note 172625
Value w20371(const Call& c) { (void)c;     Value s2_114653 = c[0]; Value text2_114654 = c[1]; Value t278615 = c[2]; if (t278615.undef()) t278615 = TX(2); Value tone3_114655 = t278615; 
(void)({ const Value t278616 = get(s2_114653, NM(2277), SITE(186301)); ({ const Value t278617[] = {made(SHAPE(2808), {get(s2_114653, NM(678), SITE(186302)), get(s2_114653, NM(2120), SITE(186303)), text2_114654, tone3_114655})}; invoke(t278616, NM(2), SITE(186304), t278617, uint32_t(1)); }); });
if (less(lengthOf(get(s2_114653, NM(2277), SITE(186305)), SITE(186306)), Value(900.0), 1)) {
(void)({ const Value t278618 = get(s2_114653, NM(2277), SITE(186307)); invoke(t278618, NM(224), SITE(186308), nullptr, uint32_t(0)); });
}
return undefined;
}
// score 172830
Value w20428(const Call& c) { (void)c;     Value s2_114774 = c[0]; Value cls_114775 = c[1]; Value id_114776 = c[2]; Value p_114777 = c[3]; 
Value o_114778 = ({ const Value t278827 = element(get(s2_114774, NM(2273), SITE(186458)), cls_114775); const Value t278828 = id_114776; Value t278826 = element(t278827, t278828); if (!truthy(t278826)) { t278826 = Value(array()); put(t278827, t278828, t278826); } t278826; });
(void)({ const Value t278829 = p_114777; put(o_114778, Value((std::ceil((num(get(s2_114774, NM(2120), SITE(186459))) / 2.0)) - 1.0)), t278829); t278829; });
return undefined;
}
// landOf3 172917
Value w20458(const Call& c) { Globals& G = *now_; (void)c;     Value id_114823 = c[0]; 
Value t_114824 = ({ const Value t278922 = Value(toStr(({ const Value t278921 = id_114823; !t278921.none() ? t278921 : TX(2); }))); invoke(t278922, NM(2192), SITE(186523), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5850, t_114824)) ? t_114824 : (truthy(({ const Value t278933 = regex(TX(15935), ""); ({ const Value t278934[] = {t_114824}; invoke(t278933, NM(72), SITE(186529), t278934, uint32_t(1)); }); })) ? TX(56) : (truthy(({ const Value t278931 = regex(TX(15934), ""); ({ const Value t278932[] = {t_114824}; invoke(t278931, NM(72), SITE(186528), t278932, uint32_t(1)); }); })) ? TX(48) : (truthy(({ const Value t278929 = regex(TX(15933), ""); ({ const Value t278930[] = {t_114824}; invoke(t278929, NM(72), SITE(186527), t278930, uint32_t(1)); }); })) ? TX(509) : (truthy(({ const Value t278927 = regex(TX(15932), ""); ({ const Value t278928[] = {t_114824}; invoke(t278927, NM(72), SITE(186526), t278928, uint32_t(1)); }); })) ? TX(47) : (truthy(({ const Value t278925 = regex(TX(15931), ""); ({ const Value t278926[] = {t_114824}; invoke(t278925, NM(72), SITE(186525), t278926, uint32_t(1)); }); })) ? TX(560) : (truthy(({ const Value t278923 = regex(TX(15930), ""); ({ const Value t278924[] = {t_114824}; invoke(t278923, NM(72), SITE(186524), t278924, uint32_t(1)); }); })) ? TX(191) : TX(49))))))));
}
// sitPay 173303
Value w20502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114892 = c[0]; 
if (equal(get(get(s2_114892, NM(244), SITE(186623)), NM(152), SITE(186624)), TX(3043))) {
return ({ const Value t279057 = G.W8_5971; ({ const Value t279058[] = {s2_114892}; invoke(t279057, NM(743), SITE(186625), t279058, uint32_t(1)); }); });
}
if (!equal(get(get(s2_114892, NM(244), SITE(186626)), NM(152), SITE(186627)), TX(3342))) {
return ({ const Value t279060 = ({ Value t279059 = G.SITPAY_5882; element(t279059, get(get(s2_114892, NM(244), SITE(186628)), NM(152), SITE(186629))); }); truthy(t279060) ? t279060 : Value(0.0); });
}
Value c2_114893 = ({ const Value t279061 = get(s2_114892, NM(1508), SITE(186630)); ({ const Value t279062[] = {Value(function(w20503, "", 1, {s2_114892}, 2))}; invoke(t279061, NM(208), SITE(186631), t279062, uint32_t(1)); }); });
return (truthy(c2_114893) ? ({ const Value t279063[] = {Value(f5766(c2_114893))}; call(G.round52_5706, undefined, t279063, uint32_t(1)); }) : Value(0.0));
}
// text 173328
Value w20558(const Call& c) { (void)c;      
return TX(15984);
}
// ok 173333
Value w20577(const Call& c) { (void)c;     Value s2_114940 = c[0]; 
return Value(less(get(s2_114940, NM(2105), SITE(186714)), Value(5.0), 3));
}
// spanner 173625
Value w20621(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115041 = c[0]; Value id_115042 = c[1]; 
(void)({ const Value t279469[] = {s2_115041}; call(G.free2_5893, undefined, t279469, uint32_t(1)); });
Value c2_115043 = ({ const Value t279470[] = {s2_115041, id_115042}; call(G.own8_5820, undefined, t279470, uint32_t(2)); });
(void)({ const Value t279471[] = {({ const Value t279475 = ({ Value t279473; t279473 = ({ const Value t279474 = c2_115043; if (t279474.none()) goto L279472; get(t279474, NM(2132), SITE(186951)); }); L279472: t279473; }); !truthy(t279475) ? t279475 : Value(less(get(get(c2_115043, NM(2132), SITE(186952)), NM(12), SITE(186953)), Value(0.0), 1)); }), TX(16045)}; call(G.need2_5892, undefined, t279471, uint32_t(2)); });
(void)({ const Value t279476[] = {s2_115041}; call(G.evening_5894, undefined, t279476, uint32_t(1)); });
(void)({ const Value t279479 = ({ const Value t279477[] = {({ Value t279478 = get(s2_115041, NM(260), SITE(186954)); add(t279478, Value(((100.0 - num(get(s2_115041, NM(260), SITE(186955)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp40_5701, undefined, t279477, uint32_t(3)); }); set(s2_115041, NM(260), t279479, SITE(186956)); t279479; });
(void)({ const Value t279480[] = {c2_115043, Value(0.05)}; call(G.learn_5838, undefined, t279480, uint32_t(2)); });
if (equal(get(get(c2_115043, NM(2132), SITE(186957)), NM(478), SITE(186958)), TX(3018))) {
{
Value x_115044 = ({ const Value t279481 = G.W8_5971; ({ const Value t279482[] = {c2_115043}; invoke(t279481, NM(2126), SITE(186959), t279482, uint32_t(1)); }); }); Value i_115045 = get(c2_115043, NM(495), SITE(186960));
if ((({ const Value t279483 = get(c2_115043, NM(2132), SITE(186961)); const Value t279485 = get(t279483, NM(12), SITE(186962)); const double t279486 = (num(t279485) - 1.0); set(t279483, NM(12), Value(t279486), SITE(186963)); t279486; }) <= 0.0)) {
{
Value bad_115046 = ({ const Value t279487[] = {s2_115041, get(get(c2_115043, NM(2132), SITE(186964)), NM(1125), SITE(186965))}; call(G.hit_5712, undefined, t279487, uint32_t(2)); }); Value t_115047 = ({ const Value t279488 = G.W8_5971; ({ const Value t279489[] = {s2_115041, c2_115043, get(get(c2_115043, NM(2132), SITE(186966)), NM(681), SITE(186967)), bad_115046, TX(3153)}; invoke(t279488, NM(2122), SITE(186968), t279489, uint32_t(5)); }); });
(void)({ const Value t279490[] = {s2_115041, t_115047}; call(G.note_5782, undefined, t279490, uint32_t(2)); });
(void)({ const Value t279491[] = {s2_115041, TX(3153), i_115045, ({ const Value t279495 = ({ Value t279493; t279493 = ({ const Value t279494 = x_115044; if (t279494.none()) goto L279492; get(t279494, NM(91), SITE(186969)); }); L279492: t279493; }); truthy(t279495) ? t279495 : TX(3135); }), ({ const Value t279499 = ({ Value t279497; t279497 = ({ const Value t279498 = x_115044; if (t279498.none()) goto L279496; get(t279498, NM(798), SITE(186970)); }); L279496: t279497; }); truthy(t279499) ? t279499 : listed({TX(1563)}); }), Value((3.0 * num(({ const Value t279503 = ({ Value t279501; t279501 = ({ const Value t279502 = x_115044; if (t279502.none()) goto L279500; get(t279502, NM(2172), SITE(186971)); }); L279500: t279501; }); truthy(t279503) ? t279503 : Value(3.0); })))), bad_115046}; call(G.show3_5889, undefined, t279491, uint32_t(7)); });
}
} else {
(void)({ const Value t279504[] = {s2_115041, TX(3153), i_115045, ({ const Value t279508 = ({ Value t279506; t279506 = ({ const Value t279507 = x_115044; if (t279507.none()) goto L279505; get(t279507, NM(91), SITE(186972)); }); L279505: t279506; }); truthy(t279508) ? t279508 : TX(3135); }), ({ const Value t279512 = ({ Value t279510; t279510 = ({ const Value t279511 = x_115044; if (t279511.none()) goto L279509; get(t279511, NM(798), SITE(186973)); }); L279509: t279510; }); truthy(t279512) ? t279512 : listed({TX(1563)}); }), Value(3.0)}; call(G.show3_5889, undefined, t279504, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t279513[] = {s2_115041, TX(3153), get(c2_115043, NM(495), SITE(186974)), get(({ const Value t279514[] = {get(get(c2_115043, NM(2132), SITE(186975)), NM(478), SITE(186976)), get(c2_115043, NM(495), SITE(186977))}; call(G.jobOf_5749, undefined, t279514, uint32_t(2)); }), NM(91), SITE(186978)), ({ const Value t279516 = ({ Value t279515 = G.BENCH3_5888; element(t279515, get(get(c2_115043, NM(2132), SITE(186979)), NM(478), SITE(186980))); }); truthy(t279516) ? t279516 : listed({TX(3543)}); }), Value(3.0)}; call(G.show3_5889, undefined, t279513, uint32_t(6)); });
if ((({ const Value t279517 = get(c2_115043, NM(2132), SITE(186981)); const Value t279519 = get(t279517, NM(12), SITE(186982)); const double t279520 = (num(t279519) - 1.0); set(t279517, NM(12), Value(t279520), SITE(186983)); t279520; }) <= 0.0)) {
{
Value j_115048 = get(c2_115043, NM(2132), SITE(186984));
(void)({ const Value t279521 = null; set(c2_115043, NM(2132), t279521, SITE(186985)); t279521; });
(void)({ const Value t279522[] = {s2_115041, ({ Value t279525 = ({ const Value t279523[] = {s2_115041, TX(16046), listed({TX(16047), TX(16048), TX(16049), TX(2)})}; call(G.say3_5714, undefined, t279523, uint32_t(3)); }); add(t279525, ({ Value t279524 = get(j_115048, NM(478), SITE(186986)); f5849(s2_115041, c2_115043, t279524, get(j_115048, NM(1125), SITE(186987)), TX(3153)); })); })}; call(G.note_5782, undefined, t279522, uint32_t(2)); });
}
}
return undefined;
}
// function 175273
Value w20741(const Call& c) { (void)c;     Value t_115353 = c[0]; const Value t280587 = listOf(c[1]); Value a2_115354 = element(t280587, 0.0); Value b_115355 = element(t280587, 1.0); 
return ({ const Value t280588 = t_115353; ({ const Value t280589[] = {a2_115354, b_115355}; invoke(t280588, NM(1654), SITE(187812), t280589, uint32_t(2)); }); });
}
// function 175431
Value w20784(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115435 = c[0]; 
return ({ const Value t280843[] = {glue({TX(16303), ({ const Value t280844[] = {get(c2_115435, NM(495), SITE(188127))}; call(G.the_5726, undefined, t280844, uint32_t(1)); })}), listed({TX(1563), Value(toStr(get(c2_115435, NM(80), SITE(188128))))}), made(SHAPE(850), {TX(16304)})}; call(G.go_5963, undefined, t280843, uint32_t(3)); });
}
// function 175548
Value w20852(const Call& c) { (void)c;     Value p_115583 = c[0]; 
return element(made(SHAPE(2883), {TX(14398), TX(5225), TX(16578)}), p_115583);
}
// function 175587
Value w20877(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115622 = c.fn->held_()[0];  Value k_115625 = c[0]; 
return ({ const Value t281826 = ({ const Value t281823[] = {k_115625}; call(G.forNew_5798, undefined, t281823, uint32_t(1)); }); !truthy(t281826) ? t281826 : Value(({ Value t281825 = get(element(G.CARS6_5716, k_115625), NM(2162), SITE(189083)); less(t281825, ({ const Value t281824[] = {s2_115622}; call(G.tier_5875, undefined, t281824, uint32_t(1)); }), 2); })); });
}
// function 177122
Value w21090(const Call& c) { (void)c;   const Value c2_116147 = c.fn->held_()[0];  Value p_116148 = c[0]; 
(void)({ const Value t283330 = p_116148; ({ const Value t283331[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_116147, NM(103), SITE(190822)), NM(2541), SITE(190823)), Value(false)) ? TX(16794) : TX(16795)), Value(0.0)}; invoke(t283330, NM(61), SITE(190824), t283331, uint32_t(6)); }); });
(void)({ const Value t283332 = p_116148; ({ const Value t283333[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116147, NM(174), SITE(190825))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116147, NM(174), SITE(190826))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(4217), Value(0.006)}; invoke(t283332, NM(117), SITE(190827), t283333, uint32_t(3)); }); });
if (!equal(get(get(c2_116147, NM(103), SITE(190828)), NM(2541), SITE(190829)), Value(false))) {
{
double f3_116149 = Jmod((num(get(c2_116147, NM(174), SITE(190830))) * 0.7), 1.0);
(void)({ const Value t283334 = p_116148; ({ const Value t283335[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_116149 * 0.1))), Value(0.5), Value(1.3), glue({TX(16796), Value((0.5 * (1.0 - f3_116149))), TX(22)}), Value(0.008)}; invoke(t283334, NM(275), SITE(190831), t283335, uint32_t(7)); }); });
}
}
return undefined;
}
// function 177152
Value w21100(const Call& c) { (void)c;     Value c2_116160 = c[0]; 
if (truthy(get(get(c2_116160, NM(103), SITE(190884)), NM(4356), SITE(190885)))) {
return undefined;
}
double g_116161 = ({ Value t283379 = get(get(c2_116160, NM(789), SITE(190886)), NM(8), SITE(190887)); (num(t283379) - (0.13 * num(get(get(c2_116160, NM(789), SITE(190888)), NM(152), SITE(190889))))); }); Value a2_116162 = add(get(get(get(get(c2_116160, NM(876), SITE(190890)), NM(81), SITE(190891)), NM(875), SITE(190892)), NM(7), SITE(190893)), Value(0.1)); double L5_116163 = Jmax(1.2, (num(add(get(get(c2_116160, NM(876), SITE(190894)), NM(61), SITE(190895)), Value(0.2))) - num(a2_116162))); double v_116164 = 0.22; double T22_116165 = (((2.0 * L5_116163) / v_116164) + 6.0); double u_116166 = Jmod(num(get(c2_116160, NM(174), SITE(190896))), T22_116165); double d1_116167 = (L5_116163 / v_116164); double dir_116168 = ((u_116166 < (d1_116167 + 3.0)) ? 1.0 : (-1.0)); Value X_116169 = ((u_116166 < d1_116167) ? add(a2_116162, Value((u_116166 * v_116164))) : ((u_116166 < (d1_116167 + 3.0)) ? add(a2_116162, Value(L5_116163)) : ((u_116166 < ((2.0 * d1_116167) + 3.0)) ? Value((num(add(a2_116162, Value(L5_116163))) - (((u_116166 - d1_116167) - 3.0) * v_116164))) : a2_116162)));
(void)({ const Value t283380 = get(c2_116160, NM(124), SITE(190897)); ({ const Value t283381[] = {({ const Value t283382 = c2_116160; ({ const Value t283383[] = {X_116169}; invoke(t283382, NM(477), SITE(190898), t283383, uint32_t(1)); }); }), Value(g_116161), Value(function(w21101, "", 1, {c2_116160, Value(dir_116168)}, 2))}; invoke(t283380, NM(81), SITE(190899), t283381, uint32_t(3)); }); });
(void)({ const Value t283384 = X_116169; set(get(c2_116160, NM(103), SITE(190900)), NM(4357), t283384, SITE(190901)); t283384; });
return undefined;
}
// DIM 177298
Value w21132(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_6059;
}
// plan 178535
Value w21348(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_8339;
}
// function 179654
Value w21452(const Call& c) { (void)c;   const Value q2_116904 = c.fn->held_()[0]; const Value c2_116903 = c.fn->held_()[1]; const Value d_116888 = c.fn->held_()[2];  Value p3_116905 = c[0]; 
return ({ const Value t285358 = p3_116905; ({ const Value t285359[] = {q2_116904, f21448(c2_116903, d_116888), Value(0.0)}; invoke(t285358, NM(550), SITE(192308), t285359, uint32_t(3)); }); });
}
// function 179748
Value w21481(const Call& c) { (void)c;   const Value c2_116963 = c.fn->held_()[0];  Value p_116964 = c[0]; 
(void)({ const Value t285485 = p_116964; ({ const Value t285486[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(17072), Value(1.0), Value(0.02)}; invoke(t285485, NM(61), SITE(192425), t285486, uint32_t(7)); }); });
(void)({ const Value t285487 = p_116964; ({ const Value t285488[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_116963, NM(174), SITE(192426))), 8.0) < 0.14) ? TX(6559) : TX(17073)), Value(0.0)}; invoke(t285487, NM(171), SITE(192427), t285488, uint32_t(5)); }); });
return undefined;
}
// function 179970
Value w21519(const Call& c) { (void)c;     Value p2_117065 = c[0]; 
(void)({ const Value t285772 = p2_117065; ({ const Value t285773[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t285772, NM(239), SITE(192658), t285773, uint32_t(3)); }); });
(void)({ const Value t285774 = p2_117065; ({ const Value t285775[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(17090), Value(1.0), Value(0.01)}; invoke(t285774, NM(61), SITE(192659), t285775, uint32_t(7)); }); });
{ double n3_117066 = 0.0;
for (; (n3_117066 < 3.0); (n3_117066 = (n3_117066 + 1.0))) {
(void)({ const Value t285777 = p2_117065; ({ const Value t285778[] = {Value(0.04), Value((0.06 + (n3_117066 * 0.13))), Value(0.32), Value(0.08), TX(17091), Value(0.0)}; invoke(t285777, NM(61), SITE(192660), t285778, uint32_t(6)); }); });
} }
return undefined;
}
// function 180565
Value w21617(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117345 = c.fn->held_()[0];   
Value g_117346 = get(({ Value t286618 = G.ART2_708; element(t286618, get(G22_117345, NM(495), SITE(193151))); }), NM(228), SITE(193152)); Value l_117347 = ({ const Value t286624 = ({ const Value t286623 = ({ const Value t286621 = (truthy(({ const Value t286619 = global(NM(122), SITE(193153)); ({ const Value t286620[] = {g_117346}; invoke(t286619, NM(785), SITE(193154), t286620, uint32_t(1)); }); })) ? g_117346 : listed({g_117346})); ({ const Value t286622[] = {Value(function(w21618, "", 1, {}, 2))}; invoke(t286621, NM(16), SITE(193155), t286622, uint32_t(1)); }); }); invoke(t286623, NM(212), SITE(193156), nullptr, uint32_t(0)); }); ({ const Value t286625[] = {Value(function(w21621, "", 1, {G22_117345}, 2))}; invoke(t286624, NM(70), SITE(193157), t286625, uint32_t(1)); }); });
if ((!equal(get(G22_117345, NM(83), SITE(193158)), TX(2743)) || !truthy(lengthOf(l_117347, SITE(193159))))) {
return listed({Value((num(get(get(G22_117345, NM(149), SITE(193160)), NM(7), SITE(193161))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_117348 = ({ const Value t286626 = l_117347; ({ const Value t286627[] = {Value(function(w21622, "", 2, {}, 2))}; invoke(t286626, NM(132), SITE(193162), t286627, uint32_t(1)); }); }); double top3_117349 = num(({ const Value t286628 = global(NM(14), SITE(193163)); ({ Arr* t286629 = array(1); spread(t286629, ({ const Value t286630 = l_117347; ({ const Value t286631[] = {Value(function(w21623, "", 1, {}, 2))}; invoke(t286630, NM(16), SITE(193164), t286631, uint32_t(1)); }); })); const Value t286629r = invoke(t286628, NM(130), SITE(193165), t286629->a, uint32_t(t286629->n)); keep(t286629); t286629r; }); })); Value head6_117350 = ({ const Value t286634 = ({ const Value t286632 = l_117347; ({ const Value t286633[] = {Value(function(w21624, "", 1, {Value(top3_117349)}, 2))}; invoke(t286632, NM(70), SITE(193166), t286633, uint32_t(1)); }); }); ({ const Value t286635[] = {Value(function(w21625, "", 2, {}, 2))}; invoke(t286634, NM(132), SITE(193167), t286635, uint32_t(1)); }); }); double a2_117351 = ({ double t286638 = ({ Value t286636 = element(head6_117350, 1.0); (num(t286636) - num(element(foot8_117348, 1.0))); }); std::atan2(t286638, ({ Value t286637 = element(foot8_117348, 0.0); (num(t286637) - num(element(head6_117350, 0.0))); })); });
return listed({Value((num(element(foot8_117348, 0.0)) - 0.06)), add(element(foot8_117348, 1.0), Value(0.13)), Value(a2_117351)});
}
// function 180686
Value w21653(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117403 = c.fn->held_()[0]; const Value G22_117404 = c.fn->held_()[1]; const Value pitch_117405 = c.fn->held_()[2]; const Value j_117407 = c.fn->held_()[3]; const Value o_117408 = c.fn->held_()[4];  Value p2_117410 = c[0]; 
return ({ const Value t286743 = G.outside2_2484; const Value t286744 = element(t286743, get(d_117403, NM(152), SITE(193230))); ({ const Value t286745[] = {p2_117410, made(SHAPE(404), {get(G22_117404, NM(166), SITE(193231)), get(G22_117404, NM(394), SITE(193232)), get(get(G22_117404, NM(158), SITE(193233)), NM(61), SITE(193234))}), pitch_117405, j_117407, o_117408}; call(t286744, t286743, t286745, uint32_t(5)); }); });
}
// function 181749
Value w21700(const Call& c) { Globals& G = *now_; (void)c;     Value t_117566 = c[0]; 
return Value(less(t_117566, Value(G.HALF9_6264), 1));
}
// function 182148
Value w21738(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117647 = c[0]; 
return ({ const Value t287125[] = {p2_117647}; call(G.creeper_2420, undefined, t287125, uint32_t(1)); });
}
// function 182149
Value w21739(const Call& c) { (void)c;   const Value x_117642 = c.fn->held_()[0];  Value p_117648 = c[0]; 
return ({ const Value t287126 = p_117648; ({ const Value t287127[] = {Value((num(x_117642) - 0.5)), Value(0.0), Value(function(w21740, "", 1, {}, 2))}; invoke(t287126, NM(664), SITE(193485), t287127, uint32_t(3)); }); });
}
// has 182617
Value w21863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_117950 = c[0]; 
Value c2_117951 = ({ Value t287890; t287890 = element(({ const Value t287891 = get(self, NM(16), SITE(194130)); if (t287891.none()) goto L287889; get(t287891, NM(3976), SITE(194131)); }), id_117950); L287889: t287890; });
return Value((!!truthy(c2_117951) && !!truthy(({ Value t287893 = get(self, NM(4391), SITE(194132)); element(t287893, ({ const Value t287892 = element(c2_117951, 5.0); truthy(t287892) ? t287892 : Value(0.0); })); }))));
}
// go4 183260
Value w21932(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_118165 = c.fn->held_()[0];   
(void)({ const Value t288705 = null; set(self, NM(617), t288705, SITE(194906)); t288705; });
(void)({ const Value t288706 = null; set(self, NM(428), t288706, SITE(194907)); t288706; });
(void)({ Value t288708; t288708 = ({ const Value t288709 = o_118165; const Value t288710 = get(t288709, NM(1072), SITE(194908)); if (t288710.none()) goto L288707; call(t288710, t288709, nullptr, uint32_t(0)); }); L288707: t288708; });
return undefined;
}
// at 183302
Value w21939(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_118182 = c[0]; 
return made(SHAPE(2940), {made(SHAPE(3012), {TX(3157), get(get(self, NM(142), SITE(194953)), NM(715), SITE(194954)), Value(1.0), TX(4390), t_118182, made(SHAPE(2933), {listed({Value(0.34), Value(0.06)}), Value((less(t_118182, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w21940, "", 1, {self}, 2))})});
}
// function 183694
Value w22006(const Call& c) { (void)c;   const Value S44_118326 = c.fn->held_()[0];  Value m4_118388 = c[0]; 
return ({ const bool t289588 = ({ Value t289584 = get(m4_118388, NM(425), SITE(195766)); equal(t289584, get(S44_118326, NM(425), SITE(195767))); }); t289588 ? Value(t289588) : ({ const bool t289587 = equal(get(S44_118326, NM(425), SITE(195768)), TX(3635)); !t289587 ? Value(t289587) : ({ const Value t289585 = regex(TX(17303), ""); ({ const Value t289586[] = {get(m4_118388, NM(425), SITE(195769))}; invoke(t289585, NM(72), SITE(195770), t289586, uint32_t(1)); }); }); }); });
}
// function 183799
Value w22026(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118471 = c[0]; 
return ({ const Value t289783[] = {p2_118471, made(SHAPE(3027), {Value(1.0)})}; call(G.mug_2441, undefined, t289783, uint32_t(2)); });
}
// function 183801
Value w22027(const Call& c) { (void)c;     Value p2_118472 = c[0]; 
for (Walk t289784(listed({Value(0.03), Value(0.022), Value(0.014)})); t289784.next();) { Value r4_118473 = t289784.now();
(void)({ const Value t289785 = p2_118472; ({ const Value t289786[] = {Value(0.0), Value(0.0), Value((num(r4_118473) * 0.72)), r4_118473, Value(0.0), TX(17311), Value(0.006)}; invoke(t289785, NM(549), SITE(195989), t289786, uint32_t(7)); }); });
}
return undefined;
}
// into 183888
Value w22050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_118506 = c[0]; 
(void)({ const Value t289936 = room9_118506; set(get(get(self, NM(636), SITE(196129)), NM(2840), SITE(196130)), NM(673), t289936, SITE(196131)); t289936; });
(void)({ const Value t289937 = get(self, NM(636), SITE(196132)); invoke(t289937, NM(35), SITE(196133), nullptr, uint32_t(0)); });
(void)({ Value t289939; t289939 = ({ const Value t289943 = ({ const Value t289940 = get(get(self, NM(476), SITE(196134)), NM(4421), SITE(196135)); if (t289940.none()) goto L289938; const Value t289941 = get(t289940, NM(2578), SITE(196136)); if (t289941.none()) goto L289938; ({ const Value t289942[] = {TX(17319)}; call(t289941, t289940, t289942, uint32_t(1)); }); }); ({ const Value t289944[] = {Value(function(w22051, "", 1, {room9_118506}, 2))}; invoke(t289943, NM(21), SITE(196137), t289944, uint32_t(1)); }); }); L289938: t289939; });
return undefined;
}
// leave 183959
Value w22072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(636), SITE(196280)), NM(221), SITE(196281)), null)) {
(void)({ Value t290102; t290102 = ({ const Value t290103 = get(self, NM(3849), SITE(196282)); const Value t290104 = get(t290103, NM(2334), SITE(196283)); if (t290104.none()) goto L290101; call(t290104, t290103, nullptr, uint32_t(0)); }); L290101: t290102; });
}
if (truthy(get(get(self, NM(636), SITE(196284)), NM(617), SITE(196285)))) {
(void)({ const Value t290105 = get(self, NM(636), SITE(196286)); invoke(t290105, NM(1757), SITE(196287), nullptr, uint32_t(0)); });
}
(void)({ const Value t290106 = null; set(get(self, NM(636), SITE(196288)), NM(221), t290106, SITE(196289)); t290106; });
(void)({ const Value t290107 = get(self, NM(1113), SITE(196290)); invoke(t290107, NM(4396), SITE(196291), nullptr, uint32_t(0)); });
return undefined;
}
// back 184123
Value w22093(const Call& c) { (void)c;     Value p_118623 = c[0]; Value P15_118624 = c[1]; 
return ({ const Value t290232 = p_118623; ({ const Value t290233[] = {Value((num(get(P15_118624, NM(595), SITE(196411))) - 0.42)), Value(0.02), Value(function(w22094, "", 1, {}, 2)), Value(0.18)}; invoke(t290232, NM(664), SITE(196412), t290233, uint32_t(4)); }); });
}
// function 184123
Value w22094(const Call& c) { (void)c;     Value p2_118625 = c[0]; 
(void)({ const Value t290234 = p2_118625; ({ const Value t290235[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4446)}; invoke(t290234, NM(124), SITE(196413), t290235, uint32_t(2)); }); });
(void)({ const Value t290236 = p2_118625; ({ const Value t290237[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4885), Value(0.02)}; invoke(t290236, NM(117), SITE(196414), t290237, uint32_t(3)); }); });
(void)({ const Value t290238 = p2_118625; ({ const Value t290239[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4885), Value(0.02)}; invoke(t290238, NM(275), SITE(196415), t290239, uint32_t(7)); }); });
return undefined;
}
// frame 184617
Value w22168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t290580 = listOf(c[0]); Value m3_118807 = element(t290580, 0.0); Value y_118808 = element(t290580, 1.0); Value z_118809 = element(t290580, 2.0); 
Value V5_118810 = get(self, NM(789), SITE(196688)); Value X_118811 = ({ const Value t290581 = V5_118810; ({ const Value t290582[] = {m3_118807}; invoke(t290581, NM(477), SITE(196689), t290582, uint32_t(1)); }); }); double Y_118812 = ({ Value t290583 = get(V5_118810, NM(8), SITE(196690)); (num(t290583) - (num(y_118808) * num(get(V5_118810, NM(152), SITE(196691))))); });
(void)(z_118809 = Value(({ Value t290585 = z_118809; Jmin(num(t290585), (({ Value t290584 = get(V5_118810, NM(4), SITE(196692)); (num(t290584) / num(get(V5_118810, NM(152), SITE(196693)))); }) / 0.7)); })));
return made(SHAPE(3007), {z_118809, ({ const Value t290586[] = {X_118811, Value(({ double t290587 = (num(get(V5_118810, NM(4), SITE(196694))) / 2.0); (t290587 / num(z_118809)); })), Value(({ Value t290589 = get(V5_118810, NM(4), SITE(196695)); (num(t290589) - ({ double t290588 = (num(get(V5_118810, NM(4), SITE(196696))) / 2.0); (t290588 / num(z_118809)); })); }))}; call(G.clamp56_6379, undefined, t290586, uint32_t(3)); }), ({ const Value t290590[] = {Value(Y_118812), Value(({ double t290591 = (num(get(V5_118810, NM(140), SITE(196697))) / 2.0); (t290591 / num(z_118809)); })), Value(({ Value t290593 = get(V5_118810, NM(140), SITE(196698)); (num(t290593) - ({ double t290592 = (num(get(V5_118810, NM(140), SITE(196699))) / 2.0); (t290592 / num(z_118809)); })); }))}; call(G.clamp56_6379, undefined, t290590, uint32_t(3)); })});
}
// function 184639
Value w22175(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_118821 = c[0]; 
(void)({ const Value t290636 = e_118821; invoke(t290636, NM(3890), SITE(196723), nullptr, uint32_t(0)); });
if (truthy(({ const Value t290641 = ({ const Value t290637 = get(e_118821, NM(3868), SITE(196724)); ({ const Value t290638[] = {TX(14139)}; invoke(t290637, NM(2602), SITE(196725), t290638, uint32_t(1)); }); }); truthy(t290641) ? t290641 : ({ const Value t290639 = get(e_118821, NM(3868), SITE(196726)); ({ const Value t290640[] = {TX(14253)}; invoke(t290639, NM(2602), SITE(196727), t290640, uint32_t(1)); }); }); }))) {
(void)({ const Value t290642 = self; invoke(t290642, NM(1049), SITE(196728), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 185512
Value w22299(const Call& c) { (void)c;     Value u_119331 = c[0]; 
return listed({Value((0.032 - (num(u_119331) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_119331) * 5.0)))))});
}
// function 185585
Value w22309(const Call& c) { (void)c;      
return Value(0.0);
}
// function 186322
Value w22386(const Call& c) { (void)c;   const double w_119748 = num(c.fn->held_()[0]); const double h4_119749 = num(c.fn->held_()[1]); const Value col_119773 = c.fn->held_()[2]; const Value line10_119774 = c.fn->held_()[3];  Value p2_119776 = c[0]; 
(void)({ const Value t293199 = p2_119776; ({ const Value t293200[] = {listed({listed({Value(((-w_119748) / 2.0)), Value((((-h4_119749) / 2.0) + 0.003))}), listed({Value((((-w_119748) / 2.0) + 0.004)), Value(((-h4_119749) / 2.0))}), listed({Value(((w_119748 / 2.0) - 0.003)), Value(((-h4_119749) / 2.0))}), listed({Value((w_119748 / 2.0)), Value((((-h4_119749) / 2.0) + 0.004))}), listed({Value((w_119748 / 2.0)), Value((h4_119749 / 2.0))}), listed({Value(((-w_119748) / 2.0)), Value((h4_119749 / 2.0))})}), col_119773, line10_119774, Value(0.001)}; invoke(t293199, NM(124), SITE(198632), t293200, uint32_t(4)); }); });
return undefined;
}
// count 186684
Value w22442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_119946 = c[0]; 
Value v_119947 = (truthy(get(self, NM(1132), SITE(198918))) ? element(({ const Value t293568[] = {get(get(self, NM(876), SITE(198913)), NM(2335), SITE(198914)), get(self, NM(174), SITE(198915))}; call(G.last2_6489, undefined, t293568, uint32_t(2)); }), 1.0) : get(get(self, NM(550), SITE(198916)), NM(219), SITE(198917)));
if (truthy(({ const Value t293570 = ({ const Value t293569 = fresh5_119946; truthy(t293569) ? t293569 : Value(!equal(v_119947, get(self, NM(2235), SITE(198919)))); }); truthy(t293570) ? t293570 : Value(!truthy(get(self, NM(1132), SITE(198920)))); }))) {
(void)({ Value t293572; t293572 = ({ const Value t293573 = get(self, NM(3849), SITE(198921)); const Value t293574 = get(t293573, NM(1972), SITE(198922)); if (t293574.none()) goto L293571; ({ const Value t293575[] = {({ const Value t293576 = v_119947; set(self, NM(2235), t293576, SITE(198923)); t293576; })}; call(t293574, t293573, t293575, uint32_t(1)); }); }); L293571: t293572; });
}
return undefined;
}
// function 186727
Value w22448(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119966 = c.fn->held_()[0];  Value p2_119967 = c[0]; 
(void)({ const Value t293647 = p2_119967; ({ const Value t293648[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t293647, NM(239), SITE(198971), t293648, uint32_t(4)); }); });
(void)({ const Value t293649 = p2_119967; ({ const Value t293650[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6571)}; invoke(t293649, NM(124), SITE(198972), t293650, uint32_t(2)); }); });
(void)({ const Value t293651 = p2_119967; ({ const Value t293652[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t293653 = p2_119967; ({ const Value t293654[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17738)}), listed({Value(0.5), TX(17739)}), listed({Value(1.0), TX(17740)})}; invoke(t293653, NM(127), SITE(198973), t293654, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t293651, NM(61), SITE(198974), t293652, uint32_t(7)); }); });
(void)({ const Value t293655 = p2_119967; ({ const Value t293656[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17741), G.INK19_6469, Value(0.0), Value(0.0016)}; invoke(t293655, NM(61), SITE(198975), t293656, uint32_t(8)); }); });
(void)({ const Value t293657 = p2_119967; ({ const Value t293658[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w22449, "", 1, {q2_119966}, 2))}; invoke(t293657, NM(121), SITE(198976), t293658, uint32_t(5)); }); });
(void)({ const Value t293659 = p2_119967; ({ const Value t293660[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1910), Value(0.003)}; invoke(t293659, NM(117), SITE(198977), t293660, uint32_t(3)); }); });
(void)({ const Value t293661 = p2_119967; ({ const Value t293662[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(14044), Value(0.003)}; invoke(t293661, NM(117), SITE(198978), t293662, uint32_t(3)); }); });
return undefined;
}
// function 186872
Value w22473(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120052 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_120053 = c[0]; 
return ({ const Value t293907 = self; ({ const Value t293908[] = {p2_120053, i_120052->v}; invoke(t293907, NM(1037), SITE(199158), t293908, uint32_t(2)); }); });
}
// at19 187040
Value f22490(Value c2_120121, Value f3_120122, double g_120113, double w_120111, double h4_120112) { Globals& G = *now_; 
return ({ const Value t294119 = ({ const Value t294116[] = {({ const Value t294117 = c2_120121; ({ const Value t294118[] = {TX(20)}; invoke(t294117, NM(43), SITE(199283), t294118, uint32_t(1)); }); }), Value(g_120113)}; construct(G.Pen7_6492, t294116, uint32_t(2)); }); ({ const Value t294120[] = {Value((w_120111 / 2.0)), Value((h4_120112 - (G.DOWN3_6501 * g_120113))), f3_120122}; invoke(t294119, NM(81), SITE(199284), t294120, uint32_t(3)); }); });
}
// tarmac2 187315
Value w22531(const Call& c) { Globals& G = *now_; (void)c;     Value p_120348 = c[0]; Value w_120349 = c[1]; Value t294494 = c[2]; if (t294494.undef()) t294494 = TX(17808); Value c2_120350 = t294494; Value t294495 = c[3]; if (t294495.undef()) t294495 = Value(G.BACK8_6520); Value y_120351 = t294495; 
(void)({ const Value t294496 = p_120348; ({ const Value t294497[] = {Value((-0.1)), Value((-2.0)), add(w_120349, Value(0.2)), add(Value(2.0), y_120351), ({ const Value t294498 = p_120348; ({ const Value t294499[] = {Value(0.0), y_120351, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17809)}), listed({Value(1.0), c2_120350})}; invoke(t294498, NM(127), SITE(199516), t294499, uint32_t(6)); }); }), Value(0.0)}; invoke(t294496, NM(61), SITE(199517), t294497, uint32_t(6)); }); });
{ double i_120352 = 0.0;
for (; ({ double t294501 = i_120352; (t294501 < (num(w_120349) * 26.0)); }); (i_120352 = (i_120352 + 1.0))) {
(void)({ const Value t294502 = p_120348; ({ const Value t294503[] = {Value((num(({ const Value t294504[] = {Value(3.0), Value(i_120352)}; call(G.hash_268, undefined, t294504, uint32_t(2)); })) * num(w_120349))), Value((num(y_120351) - ({ Value t294506 = ({ const Value t294505[] = {Value(4.0), Value(i_120352)}; call(G.hash_268, undefined, t294505, uint32_t(2)); }); (num(t294506) * num(add(y_120351, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_120352, 2.0)) ? TX(17810) : TX(17811)), Value(0.0)}; invoke(t294502, NM(61), SITE(199518), t294503, uint32_t(6)); }); });
} }
return undefined;
}
// phood 187932
Value w22619(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120639 = c[0]; 
return made(SHAPE(3090), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6543, listed({listed({Value(0.3), TX(1597), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1597), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1585), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(1155), Value((-13.0)), Value(0.6)})}), Value(function(w22620, "back", 3, {}, 2)), Value(function(w22621, "live", 2, {}, 2))});
}
// function 188657
Value w22748(const Call& c) { (void)c;   const Value E2_120960 = c.fn->held_()[0]; const Value t_120962 = c.fn->held_()[1];  Value p2_120969 = c[0]; 
return ({ const Value t296262 = E2_120960; ({ const Value t296263[] = {p2_120969, t_120962}; invoke(t296262, NM(159), SITE(200295), t296263, uint32_t(2)); }); });
}
// chainlink 189005
Value w22766(const Call& c) { (void)c;     Value p_121072 = c[0]; Value a2_121073 = c[1]; Value b_121074 = c[2]; Value y_121075 = c[3]; Value t296413 = c[4]; if (t296413.undef()) t296413 = Value(1.7); Value h4_121076 = t296413; 
{ Value x_121077 = a2_121073;
for (; ({ Value t296415 = x_121077; less(t296415, add(b_121074, Value(0.01)), 2); }); (void)(x_121077 = add(x_121077, Value(1.6)))) {
(void)({ const Value t296416 = p_121072; ({ const Value t296417[] = {listed({listed({x_121077, y_121075}), listed({x_121077, add(y_121075, h4_121076)})}), TX(4469), Value(0.05)}; invoke(t296416, NM(570), SITE(200355), t296417, uint32_t(3)); }); });
} }
(void)({ const Value t296418 = p_121072; ({ const Value t296419[] = {a2_121073, y_121075, Value((num(b_121074) - num(a2_121073))), h4_121076, Value(function(w22767, "", 1, {a2_121073, h4_121076, b_121074, y_121075}, 2))}; invoke(t296418, NM(121), SITE(200356), t296419, uint32_t(5)); }); });
(void)({ const Value t296420 = p_121072; ({ const Value t296421[] = {listed({listed({a2_121073, add(y_121075, h4_121076)}), listed({b_121074, add(y_121075, h4_121076)})}), TX(4352), Value(0.035)}; invoke(t296420, NM(570), SITE(200357), t296421, uint32_t(3)); }); });
return undefined;
}
// chalk 189631
Value w22882(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297336[] = {Value(1.0)}; call(G.HALL4_6606, undefined, t297336, uint32_t(1)); });
}
// back 190076
Value w22955(const Call& c) { Globals& G = *now_; (void)c;     Value p_121575 = c[0]; Value w_121576 = c[1]; Value h4_121577 = c[2]; 
(void)({ const Value t297932[] = {p_121575, w_121576, h4_121577, TX(18373), TX(18374)}; call(G.night10_6535, undefined, t297932, uint32_t(5)); });
(void)({ const Value t297933[] = {p_121575, w_121576, h4_121577, Value(2.0), Value(30.0)}; call(G.stars_6583, undefined, t297933, uint32_t(5)); });
(void)({ const Value t297934 = p_121575; ({ const Value t297935[] = {Value((-0.1)), Value(0.3), add(w_121576, Value(0.2)), Value(0.5), TX(18375), Value(0.0)}; invoke(t297934, NM(61), SITE(201041), t297935, uint32_t(6)); }); });
{ double i_121578 = 0.0;
for (; (i_121578 < 26.0); (i_121578 = (i_121578 + 1.0))) {
(void)({ const Value t297937 = p_121575; ({ const Value t297938[] = {Value((num(({ const Value t297939[] = {Value(i_121578), Value(1.0)}; call(G.hash_268, undefined, t297939, uint32_t(2)); })) * num(w_121576))), Value((0.34 + (0.4 * num(({ const Value t297940[] = {Value(i_121578), Value(2.0)}; call(G.hash_268, undefined, t297940, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18376), Value(0.0)}; invoke(t297937, NM(61), SITE(201042), t297938, uint32_t(6)); }); });
} }
(void)({ const Value t297941 = p_121575; ({ const Value t297942[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(18180)}; invoke(t297941, NM(124), SITE(201043), t297942, uint32_t(2)); }); });
{ double i_121579 = 0.0;
for (; (i_121579 < 9.0); (i_121579 = (i_121579 + 1.0))) {
(void)({ const Value t297944 = p_121575; ({ const Value t297945[] = {Value((5.7 + (Jmod(i_121579, 5.0) * 0.5))), Value((1.5 + (double(i32((i_121579 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t297946 = listed({TX(17827), TX(4468), TX(18147), TX(18377)}); element(t297946, Jmod(i_121579, 4.0)); })}; invoke(t297944, NM(61), SITE(201044), t297945, uint32_t(5)); }); });
} }
(void)({ const Value t297947 = p_121575; ({ const Value t297948[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4380), Value(0.12)}; invoke(t297947, NM(570), SITE(201045), t297948, uint32_t(3)); }); });
(void)({ const Value t297949 = p_121575; ({ const Value t297950[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4380), Value(0.12)}; invoke(t297949, NM(570), SITE(201046), t297950, uint32_t(3)); }); });
(void)({ const Value t297951 = p_121575; ({ const Value t297952[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4380), Value(0.14)}; invoke(t297951, NM(570), SITE(201047), t297952, uint32_t(3)); }); });
(void)({ const Value t297953 = p_121575; ({ const Value t297954[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18378), Value(0.05)}; invoke(t297953, NM(570), SITE(201048), t297954, uint32_t(3)); }); });
(void)({ const Value t297955 = p_121575; ({ const Value t297956[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(18037), G.INK22_6571, Value(0.02)}; invoke(t297955, NM(61), SITE(201049), t297956, uint32_t(7)); }); });
(void)({ const Value t297957[] = {p_121575, w_121576, TX(18379), Value(0.36)}; call(G.tarmac2_6537, undefined, t297957, uint32_t(4)); });
(void)({ const Value t297958 = p_121575; ({ const Value t297959[] = {Value((-0.1)), Value(0.36), add(w_121576, Value(0.2)), Value(0.1), TX(4540)}; invoke(t297958, NM(61), SITE(201050), t297959, uint32_t(5)); }); });
{ double a2_121580 = 0.0;
for (; less(Value(a2_121580), w_121576, 0); (void)(a2_121580 = (a2_121580 + 0.5))) {
(void)({ const Value t297961 = p_121575; ({ const Value t297962[] = {Value(a2_121580), Value(0.36), Value(0.25), Value(0.1), TX(4784), Value(0.0)}; invoke(t297961, NM(61), SITE(201051), t297962, uint32_t(6)); }); });
} }
(void)({ const Value t297963[] = {p_121575, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_6586, undefined, t297963, uint32_t(4)); });
for (Walk t297964(listed({Value(0.6), Value(7.2)})); t297964.next();) { Value a2_121581 = t297964.now();
{
(void)({ const Value t297965 = p_121575; ({ const Value t297966[] = {Value((num(a2_121581) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5928)}; invoke(t297965, NM(61), SITE(201052), t297966, uint32_t(5)); }); });
(void)({ const Value t297967 = p_121575; ({ const Value t297968[] = {Value((num(a2_121581) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5928)}; invoke(t297967, NM(61), SITE(201053), t297968, uint32_t(5)); }); });
}
}
return undefined;
}
// over 190102
Value w22957(const Call& c) { Globals& G = *now_; (void)c;     Value p_121586 = c[0]; Value t_121587 = c[1]; 
(void)({ const Value t297977 = p_121586; ({ const Value t297978[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t297977, NM(524), SITE(201059), t297978, uint32_t(5)); }); });
(void)({ const Value t297979 = p_121586; ({ const Value t297980[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t297981[] = {Value((num(t_121587) * 2.0))}; call(G.sin12_6574, undefined, t297981, uint32_t(1)); })))))}; invoke(t297979, NM(524), SITE(201060), t297980, uint32_t(5)); }); });
return undefined;
}
// back 191780
Value w23274(const Call& c) { Globals& G = *now_; (void)c;     Value p_122605 = c[0]; Value w_122606 = c[1]; Value h4_122607 = c[2]; Value o_122608 = c[3]; 
(void)({ const Value t300595[] = {p_122605, w_122606, Value(1.0), Value(1.35), TX(18776), Value(31.0), Value(5.0), Value(1.0)}; call(G.ridge8_6684, undefined, t300595, uint32_t(8)); });
(void)({ const Value t300596[] = {p_122605, w_122606, Value(0.6), Value(0.8), TX(18777), Value(32.0), Value(6.0)}; call(G.ridge8_6684, undefined, t300596, uint32_t(7)); });
(void)({ const Value t300597 = p_122605; ({ const Value t300598[] = {Value((-0.1)), Value(0.4), add(w_122606, Value(0.2)), Value(0.46), TX(18778), Value(0.0)}; invoke(t300597, NM(61), SITE(202816), t300598, uint32_t(6)); }); });
{ double i_122609 = 0.0;
for (; (i_122609 < 26.0); (i_122609 = (i_122609 + 1.0))) {
(void)({ const Value t300600 = p_122605; ({ const Value t300601[] = {Value((num(({ const Value t300602[] = {Value(33.0), Value(i_122609)}; call(G.hash_268, undefined, t300602, uint32_t(2)); })) * num(w_122606))), Value((0.46 + (0.36 * num(({ const Value t300603[] = {Value(34.0), Value(i_122609)}; call(G.hash_268, undefined, t300603, uint32_t(2)); }))))), Value(0.1), Value(0.035), (truthy(Jmod(i_122609, 3.0)) ? TX(18779) : TX(18780)), Value(0.0)}; invoke(t300600, NM(549), SITE(202817), t300601, uint32_t(6)); }); });
} }
for (Walk t300604(listed({listed({Value((num(w_122606) * 0.44)), Value(1.1)}), listed({Value((num(w_122606) * 0.9)), Value(1.35)}), listed({Value(0.6), Value(0.9)})})); t300604.next();) { const Value t300605 = listOf(t300604.now()); Value a2_122610 = element(t300605, 0.0); Value s2_122611 = element(t300605, 1.0);
{
(void)({ const Value t300606 = p_122605; ({ const Value t300607[] = {listed({listed({a2_122610, Value(0.55)}), listed({add(a2_122610, Value((0.05 * num(s2_122611)))), Value((0.55 + (0.6 * num(s2_122611))))}), listed({Value((num(a2_122610) - (0.2 * num(s2_122611)))), Value((0.55 + (0.98 * num(s2_122611))))})}), TX(16864), Value((0.05 * num(s2_122611)))}; invoke(t300606, NM(570), SITE(202818), t300607, uint32_t(3)); }); });
(void)({ const Value t300608 = p_122605; ({ const Value t300609[] = {listed({listed({add(a2_122610, Value((0.05 * num(s2_122611)))), Value((0.55 + (0.6 * num(s2_122611))))}), listed({add(a2_122610, Value((0.3 * num(s2_122611)))), Value((0.55 + (0.98 * num(s2_122611))))})}), TX(16864), Value((0.045 * num(s2_122611)))}; invoke(t300608, NM(117), SITE(202819), t300609, uint32_t(3)); }); });
for (Walk t300610(listed({listed({Value((-0.3)), Value(1.05), Value(0.46)}), listed({Value(0.3), Value(1.08), Value(0.5)}), listed({Value(0.0), Value(1.18), Value(0.5)})})); t300610.next();) { const Value t300611 = listOf(t300610.now()); Value x_122612 = element(t300611, 0.0); Value y_122613 = element(t300611, 1.0); Value r4_122614 = element(t300611, 2.0);
(void)({ const Value t300612 = p_122605; ({ const Value t300613[] = {add(a2_122610, Value((num(x_122612) * num(s2_122611)))), Value((0.55 + (num(y_122613) * num(s2_122611)))), Value((num(r4_122614) * num(s2_122611))), Value((0.13 * num(s2_122611))), TX(18781), Value(0.0)}; invoke(t300612, NM(549), SITE(202820), t300613, uint32_t(6)); }); });
}
}
}
return undefined;
}
// at18 191920
Value w23305(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122717 = c[0]; Value W9_122718 = c[1]; Value o_122719 = c[2]; 
return ({ Obj* t300823 = object(7); t300823->put(NM(4), W9_122718); t300823->put(NM(433), Value(0.5)); t300823->put(NM(1243), element(G.AMB_6682, 5.0)); t300823->put(NM(197), listed({listed({Value(1.6), Value(1.6), Value(2.4), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.35)}), listed({Value((num(W9_122718) * 0.72)), Value(1.4), Value((num(W9_122718) * 0.4)), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)})})); t300823->put(NM(101), Value(7.0)); copyInto(t300823, o_122719); t300823->put(NM(158), Value(function(w23306, "back", 3, {o_122719}, 2))); Value{t300823}; });
}
// function 192023
Value w23326(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_122778 = c.fn->held_()[0]; const Value a2_122779 = c.fn->held_()[1];  Value p2_122780 = c[0]; 
return ({ const Value t300944[] = {p2_122780, r4_122778, Value(0.0), Value(1.0), made(SHAPE(3232), {Value(true), Value((num(a2_122779) * 3.0))}), Value(0.0001)}; call(G.auto_6530, undefined, t300944, uint32_t(6)); });
}
// function 192025
Value w23327(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122781 = c[0]; 
(void)({ const Value t300945[] = {p2_122781, Value(0.0), Value(1.15), Value(0.74)}; call(G.table10_6668, undefined, t300945, uint32_t(4)); });
{ double i_122782 = 0.0;
for (; (i_122782 < 3.0); (i_122782 = (i_122782 + 1.0))) {
(void)({ const Value t300947 = p2_122781; ({ const Value t300948[] = {Value((0.14 + (i_122782 * 0.1))), Value(0.74), Value(0.2), Value((0.02 + (0.012 * i_122782))), TX(18827), G.INK23_6654, Value(0.004)}; invoke(t300947, NM(61), SITE(202952), t300948, uint32_t(7)); }); });
} }
return undefined;
}
// side8 192981
Value w23539(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_123217 = c.fn->held_()[0];  const Value t302611 = c[0]; needObject(t302611); Value i_123224 = get(t302611, NM(495), SITE(204548)); Value coat3_123225 = get(t302611, NM(1223), SITE(204549)); Value by3_123226 = get(t302611, NM(1625), SITE(204550)); Value name_123227 = c[1]; Value dial_123228 = c[2]; Value wait_123229 = c[3]; Value note2_123230 = c[4]; 
return glue({TX(14808), ({ const Value t302612[] = {made(SHAPE(3261), {i_123224, coat3_123225, by3_123226})}; call(G.pic3_6711, undefined, t302612, uint32_t(1)); }), TX(14157), ({ const Value t302613[] = {name_123227}; call(G.h3_6718, undefined, t302613, uint32_t(1)); }), TX(14810), ({ const Value t302614[] = {note2_123230}; call(G.h3_6718, undefined, t302614, uint32_t(1)); }), TX(66), (truthy(({ const Value t302617 = dial_123228; !truthy(t302617) ? t302617 : get(r4_123217, NM(2289), SITE(204552)); })) ? glue({TX(19015), ({ const Value t302615 = dial_123228; ({ const Value t302616[] = {Value(2.0)}; invoke(t302615, NM(437), SITE(204551), t302616, uint32_t(1)); }); }), TX(19016)}) : TX(2)), TX(17593), ({ const Value t302618[] = {wait_123229}; call(G.h3_6718, undefined, t302618, uint32_t(1)); }), TX(19017)});
}
// function 193025
Value w23557(const Call& c) { Globals& G = *now_; (void)c;     Value x_123281 = c[0]; 
return glue({TX(18667), ({ const Value t302733[] = {x_123281}; call(G.h3_6718, undefined, t302733, uint32_t(1)); }), TX(2803)});
}
// function 193037
Value w23565(const Call& c) { (void)c;     Value c2_123298 = c[0]; 
return ({ const Value t302777 = ({ const Value t302776 = get(c2_123298, NM(2295), SITE(204735)); truthy(t302776) ? t302776 : Value(array()); }); ({ const Value t302778[] = {Value(function(w23566, "", 2, {}, 2))}; invoke(t302777, NM(206), SITE(204736), t302778, uint32_t(1)); }); });
}
// can5 194110
Value w23695(const Call& c) { (void)c;   const Value out10_123509 = c.fn->held_()[0];   
return Value(!!truthy(out10_123509));
}
// function 195186
Value w23876(const Call& c) { Globals& G = *now_; (void)c;   const Value item_123713 = c.fn->held_()[0]; const Value q2_123709 = c.fn->held_()[1]; const Value k_123708 = c.fn->held_()[2]; const bool many4_123710 = truthy(c.fn->held_()[3]);  Value v_123722 = c[0]; 
return (!truthy(({ const Value t304664 = global(NM(122), SITE(206485)); ({ const Value t304665[] = {v_123722}; invoke(t304664, NM(785), SITE(206486), t304665, uint32_t(1)); }); })) ? f23874(f23871(v_123722, q2_123709), k_123708, many4_123710, q2_123709) : glue({TX(19320), element(v_123722, 0.0), TX(19321), (({ Value t304653 = G.openG_6989; equal(t304653, element(v_123722, 0.0)); }) ? TX(286) : TX(2)), TX(18950), Value(({ Value t304654 = G.openG_6989; equal(t304654, element(v_123722, 0.0)); })), TX(14155), element(v_123722, 0.0), TX(19322), ({ const Value t304657 = ({ const Value t304655 = element(v_123722, 1.0); ({ const Value t304656[] = {Value(function(w23877, "", 1, {q2_123709}, 2))}; invoke(t304655, NM(16), SITE(206481), t304656, uint32_t(1)); }); }); ({ const Value t304658[] = {TX(2834)}; invoke(t304657, NM(17), SITE(206482), t304658, uint32_t(1)); }); }), TX(2963), G.CHEV_6992, TX(5147), (({ Value t304663 = G.openG_6989; equal(t304663, element(v_123722, 0.0)); }) ? glue({TX(19323), ({ const Value t304661 = ({ const Value t304659 = element(v_123722, 1.0); ({ const Value t304660[] = {Value(function(w23878, "", 1, {item_123713, q2_123709, k_123708, Value(many4_123710)}, 2))}; invoke(t304659, NM(16), SITE(206483), t304660, uint32_t(1)); }); }); ({ const Value t304662[] = {TX(2)}; invoke(t304661, NM(17), SITE(206484), t304662, uint32_t(1)); }); }), TX(2848)}) : TX(2))}));
}
// function 195223
Value w23887(const Call& c) { Globals& G = *now_; (void)c;     Value k_123748 = c[0]; 
return listed({k_123748, ({ const Value t304733 = ({ Value t304731; t304731 = ({ const Value t304732 = element(G.SAY3_4383, k_123748); if (t304732.none()) goto L304730; element(t304732, 0.0); }); L304730: t304731; }); truthy(t304733) ? t304733 : get(element(G.SITES_4393, k_123748), NM(91), SITE(206556)); })});
}
// rules 195241
Value w23904(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_123768 = ({ const Value t304843[] = {get(G.S43_6759, NM(702), SITE(206667)), call(G.ruled2_6843, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t304843, uint32_t(2)); }); Value fr_123769 = get(({ Value t304844 = G.LEVELS3_4795; element(t304844, get(G.S43_6759, NM(702), SITE(206668))); }), NM(735), SITE(206669));
return glue({TX(19410), (truthy(get(G.S43_6759, NM(680), SITE(206670))) ? TX(6812) : TX(2)), TX(5141), ({ const Value t304845[] = {get(G.S43_6759, NM(702), SITE(206671)), call(G.ruled2_6843, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t304845, uint32_t(2)); }), TX(3037), (truthy(lengthOf(m3_123768, SITE(206672))) ? TX(19411) : TX(19412)), TX(2803), ({ const Value t304846 = Value(function(w23905, "", 1, {}, 2)); ({ const Value t304847[] = {({ const Value t304848 = G.GROUPS_4793; ({ const Value t304849[] = {Value(function(w23906, "", 1, {fr_123769, m3_123768}, 2))}; invoke(t304848, NM(16), SITE(206673), t304849, uint32_t(1)); }); })}; call(t304846, undefined, t304847, uint32_t(1)); }); })});
}
// padPart 195284
Value w23932(const Call& c) { (void)c;     const Value t305027 = listOf(c[0]); Value n3_123806 = element(t305027, 0.0); Value x_123807 = element(t305027, 1.0); Value y_123808 = element(t305027, 2.0); Value i_123809 = c[1]; Value side8_123810 = c[2]; 
Value c2_123811 = add(TX(74), n3_123806); bool r4_123812 = equal(side8_123810, TX(9)); double ly2_123813 = ((-229.0) + ((19.0 + (42.0 * num(i_123809))) * 1.875)); double ex_123814 = (r4_123812 ? 330.0 : 0.0); double bend4_123815 = (r4_123812 ? (312.0 - (num((less(i_123809, Value(3.0), 1) ? Value((7.0 - num(i_123809))) : i_123809)) * 5.0)) : (18.0 + (num((less(i_123809, Value(3.0), 1) ? Value((7.0 - num(i_123809))) : i_123809)) * 5.0)));
return glue({TX(19556), Value(ex_123814), TX(1), Value(ly2_123813), TX(67), Value(bend4_123815), TX(1), Value(ly2_123813), TX(67), x_123807, TX(1), y_123808, TX(19557), x_123807, TX(2984), y_123808, TX(19558)});
}
// onScreen 195299
Value w23938(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t305064 = ({ const Value t305054[] = {TX(19376), TX(19576), G.MUCH_6956, get(get(G.S43_6759, NM(233), SITE(206855)), NM(4492), SITE(206856)), ({ Value t305061 = add(({ Value t305055 = G.MUCHLINE_7029; element(t305055, get(get(G.S43_6759, NM(233), SITE(206857)), NM(4492), SITE(206858))); }), TX(19577)); add(t305061, (truthy(get(G.pad2_7148, NM(220), SITE(206863))) ? glue({TX(19578), ({ const Value t305060 = ({ const Value t305059 = ({ const Value t305056 = G.pad2_7148; ({ const Value t305057[] = {element(({ const Value t305058[] = {get(get(G.pad2_7148, NM(16), SITE(206859)), NM(551), SITE(206860))}; call(G.codes_5582, undefined, t305058, uint32_t(1)); }), 0.0)}; invoke(t305056, NM(91), SITE(206861), t305057, uint32_t(1)); }); }); invoke(t305059, NM(2192), SITE(206862), nullptr, uint32_t(0)); }); truthy(t305060) ? t305060 : TX(19579); }), TX(2883)}) : TX(2))); })}; call(G.ask_7005, undefined, t305054, uint32_t(5)); }); add(t305064, ({ const Value t305062[] = {TX(19374), TX(19580), G.MUCH_6956, get(get(G.S43_6759, NM(233), SITE(206864)), NM(4491), SITE(206865)), add(({ Value t305063 = G.MUCHLINE_7029; element(t305063, get(get(G.S43_6759, NM(233), SITE(206866)), NM(4491), SITE(206867))); }), TX(19581))}; call(G.ask_7005, undefined, t305062, uint32_t(5)); })); });
}
// set 195967
Value w24035(const Call& c) { Globals& G = *now_; (void)c;     Value k_123932 = c[0]; Value v_123933 = c[1]; 
return ({ const Value t305775 = ({ const Value t305772 = get(G.S43_6759, NM(680), SITE(207438)); !truthy(t305772) ? t305772 : Value(((equal(k_123932, TX(14667)) || equal(k_123932, TX(14668))) || equal(k_123932, TX(14672)))); }); truthy(t305775) ? t305775 : ({ const Value t305773 = G.store4_5144; ({ const Value t305774[] = {k_123932, v_123933}; invoke(t305773, NM(76), SITE(207439), t305774, uint32_t(2)); }); }); });
}
// function 196308
Value w24109(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124001 = c.fn->held_()[0];  Value c2_124004 = c[0]; 
return Value(({ Value t306001 = get(c2_124004, NM(104), SITE(207662)); equal(t306001, get(element(G.COURSES_5280, i_124001), NM(104), SITE(207663))); }));
}
// inSight 196426
Value w24131(const Call& c) { Globals& G = *now_; (void)c;     Value e_124024 = c[0]; 
Value r4_124025 = ({ const Value t306132 = e_124024; invoke(t306132, NM(11), SITE(207760), nullptr, uint32_t(0)); }); Value q2_124026 = ({ const Value t306137 = ({ Value t306134; t306134 = ({ const Value t306136 = ({ const Value t306135[] = {e_124024}; call(G.rollOf_7124, undefined, t306135, uint32_t(1)); }); if (t306136.none()) goto L306133; invoke(t306136, NM(11), SITE(207761), nullptr, uint32_t(0)); }); L306133: t306134; }); truthy(t306137) ? t306137 : made(SHAPE(3292), {Value(0.0), global(NM(10), SITE(207762))}); });
return Value((({ Value t306138 = get(r4_124025, NM(13), SITE(207763)); less(t306138, Value((num(get(q2_124026, NM(13), SITE(207764))) - 2.0)), 3); }) && (({ Value t306139 = get(r4_124025, NM(2080), SITE(207765)); less(t306139, add(get(q2_124026, NM(2080), SITE(207766)), Value(2.0)), 2); }) || ({ Value t306142 = get(r4_124025, NM(13), SITE(207767)); less(t306142, ({ Value t306141 = get(q2_124026, NM(13), SITE(207768)); add(t306141, Value((({ Value t306140 = get(q2_124026, NM(2080), SITE(207769)); (num(t306140) - num(get(q2_124026, NM(13), SITE(207770)))); }) * 0.3))); }), 0); }))));
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f79, "loads.js:58 sh4"},
{(const void*)w83, "loads.js:63 function"},
{(const void*)w104, "traffic.js:53 front"},
{(const void*)w155, "carlines.js:78 function"},
{(const void*)w179, "bodylight.js:34 function"},
{(const void*)w276, "carart.js:1437 function"},
{(const void*)w285, "carart.js:1458 function"},
{(const void*)f353, "carart.js:1631 wheels2"},
{(const void*)f402, "townfolk.js:57 of4"},
{(const void*)f404, "townfolk.js:66 limb4"},
{(const void*)f412, "form.js:23 paint2"},
{(const void*)f446, "mould.js:22 over25"},
{(const void*)w463, "mould.js:35 quadraticCurveTo"},
{(const void*)f509, "germanykit.js:48 faces"},
{(const void*)w523, "waterface.js:22 function"},
{(const void*)f559, "germanchurches.js:49 h4"},
{(const void*)w701, "road.js:134 function"},
{(const void*)f921, "townlight.js:13 lightAt2"},
{(const void*)w1062, "fauna.js:138 R6"},
{(const void*)f1067, "fauna.js:156 headAt"},
{(const void*)w1081, "fauna.js:188 function"},
{(const void*)w1091, "fauna.js:196 function"},
{(const void*)f1149, "roadbeasts.js:72 bird"}, {(const void*)w1149, "roadbeasts.js:72 bird"},
{(const void*)w1214, "stationkinds.js:142 function"},
{(const void*)f1303, "restplace.js:57 restCard"},
{(const void*)w1579, "stationwild.js:33 function"},
{(const void*)g1628, "stationwild.js:56 function"}, {(const void*)w1628, "stationwild.js:56 function"},
{(const void*)g1679, "stationrest.js:45 function"}, {(const void*)w1679, "stationrest.js:45 function"},
{(const void*)g1726, "stationrest.js:64 function"}, {(const void*)w1726, "stationrest.js:64 function"},
{(const void*)g1761, "stationmoonrest.js:23 function"}, {(const void*)w1761, "stationmoonrest.js:23 function"},
{(const void*)w1993, "clouds.js:245 function"},
{(const void*)g2011, "weather.js:233 fetchLive"}, {(const void*)w2011, "weather.js:233 fetchLive"},
{(const void*)f2025, "drift.js:9 drift"},
{(const void*)f2151, "roadpaint.js:59 at19"}, {(const void*)w2151, "roadpaint.js:59 at19"},
{(const void*)w2194, "roadpaint.js:86 function"},
{(const void*)f2270, "roadview.js:265 flyer"},
{(const void*)f2277, "roadview.js:284 lane_"},
{(const void*)f2319, "roadview.js:419 mouth2"},
{(const void*)w2376, "roadview.js:522 function"},
{(const void*)f2413, "roadview.js:581 W9"},
{(const void*)f2474, "roadview.js:731 guards"},
{(const void*)w2540, "roadview.js:830 function"},
{(const void*)f2542, "roadview.js:834 lobe2"},
{(const void*)f2551, "roadview.js:875 skip"},
{(const void*)f2586, "roadview.js:206 isSea"},
{(const void*)f2620, "roadview.js:308 under_"},
{(const void*)w2657, "roadview.js:362 function"},
{(const void*)f2765, "nevadaview.js:81 rough"},
{(const void*)w2791, "nevadaview.js:131 function"},
{(const void*)w2809, "nevadaview.js:320 function"},
{(const void*)f2933, "nevadacity.js:130 glitterFronts"}, {(const void*)w2933, "nevadacity.js:130 glitterFronts"},
{(const void*)w2993, "africalittles.js:106 function"},
{(const void*)w3033, "africaview.js:145 function"},
{(const void*)w3195, "asiaplaces.js:123 function"},
{(const void*)f3210, "africaplaces.js:35 at19"},
{(const void*)w3220, "africaplaces.js:52 function"},
{(const void*)w3259, "asiabazaar.js:47 function"},
{(const void*)f3277, "floridaview.js:105 pools"},
{(const void*)f3369, "moonlock.js:15 locksFor"},
{(const void*)w3507, "mooncity.js:129 function"},
{(const void*)f3523, "mooncity.js:147 rockAt"},
{(const void*)w3661, "moonlockview.js:101 function"},
{(const void*)f3715, "dreamview.js:76 dress5"}, {(const void*)w3715, "dreamview.js:76 dress5"},
{(const void*)w3837, "japantokyo.js:135 function"},
{(const void*)f3850, "japantokyo.js:146 screen3"},
{(const void*)f4061, "coarse.js:89 sh4"},
{(const void*)w4134, "earth.js:74 function"},
{(const void*)w4150, "earth.js:82 function"},
{(const void*)f4172, "earth.js:93 W9"}, {(const void*)w4172, "earth.js:93 W9"},
{(const void*)f4235, "gorge.js:81 r4"}, {(const void*)w4235, "gorge.js:81 r4"},
{(const void*)w4480, "sites.js:340 function"},
{(const void*)f4494, "mend.js:14 on14"},
{(const void*)w4504, "mend.js:19 function"},
{(const void*)f4557, "stop.js:61 frost"},
{(const void*)f4638, "form3.js:156 p"},
{(const void*)f4653, "form3.js:117 fan2"},
{(const void*)f4655, "form3.js:119 skin4"},
{(const void*)f4771, "houses.js:58 w"},
{(const void*)f4916, "lines.js:6 relit"},
{(const void*)f4929, "lines.js:23 spot7"},
{(const void*)w5161, "solid.js:82 function"},
{(const void*)w5179, "solid.js:88 function"},
{(const void*)w5210, "solid.js:135 function"},
{(const void*)w5243, "solid.js:151 function"},
{(const void*)f5307, "pools.js:10 piece2"},
{(const void*)w5545, "builder.js:28 function"},
{(const void*)w5555, "builder.js:66 function"},
{(const void*)f5595, "builder.js:15 target"},
{(const void*)w5602, "builder.js:16 function"},
{(const void*)w5623, "builder.js:46 function"},
{(const void*)w5662, "story.js:524 standing3"},
{(const void*)f5666, "story.js:545 begin4"}, {(const void*)w5666, "story.js:545 begin4"},
{(const void*)f5707, "careerroad.js:19 bike3"},
{(const void*)w5848, "career.js:522 function"},
{(const void*)f5910, "career.js:800 crash"},
{(const void*)w5921, "career.js:843 function"},
{(const void*)f5940, "career.js:886 giveFan"},
{(const void*)w5979, "career.js:933 function"},
{(const void*)w5999, "career.js:1066 function"},
{(const void*)f6090, "shopmarta.js:16 hang3"},
{(const void*)w6116, "shopunder.js:28 function"},
{(const void*)w6376, "shopshed.js:145 function"},
{(const void*)w6409, "shopshed.js:199 view"},
{(const void*)w6538, "shoppaint.js:58 function"},
{(const void*)w6543, "shopacts.js:18 function"},
{(const void*)w6552, "shopacts.js:29 at"},
{(const void*)f6655, "shopvoice.js:30 seeded2"},
{(const void*)w6680, "shopdeal.js:77 function"},
{(const void*)f6685, "shopdeal.js:87 dx"},
{(const void*)w6797, "careerfield.js:15 function"},
{(const void*)f6879, "main.js:573 endHeat"}, {(const void*)w6879, "main.js:573 endHeat"},
{(const void*)f6891, "main.js:659 padSet"},
{(const void*)w6908, "main.js:807 function"},
{(const void*)w7014, "draw.js:179 slab"},
{(const void*)w7065, "draw.js:253 function"},
{(const void*)w7167, "dials2.js:37 live"},
{(const void*)w7198, "dials2.js:122 live"},
{(const void*)w7271, "dials2.js:320 max"},
{(const void*)w7287, "dials2.js:353 live"},
{(const void*)f7319, "dials2.js:421 arc2"},
{(const void*)w7440, "dials.js:164 num2"},
{(const void*)w7947, "paint.js:6 function"},
{(const void*)w7966, "paint.js:89 draw"},
{(const void*)w8042, "threewheel.js:38 function"},
{(const void*)w8186, "traffic.js:263 function"},
{(const void*)w8262, "traffic.js:402 lamps"},
{(const void*)w8411, "traffic.js:650 first"},
{(const void*)w8523, "carlines.js:66 function"},
{(const void*)w8605, "dusk.js:37 function"},
{(const void*)w8656, "carart.js:1482 function"},
{(const void*)f8694, "young.js:7 at19"},
{(const void*)f8773, "young.js:598 ring7"},
{(const void*)f8801, "bikes.js:24 at19"},
{(const void*)w8882, "street.js:325 rear"},
{(const void*)w8919, "icons.js:15 function"},
{(const void*)w8920, "icons.js:15 side3"},
{(const void*)w8927, "icons.js:30 mirror2"},
{(const void*)w8979, "icons.js:641 dash"},
{(const void*)w8985, "icons.js:715 draw"},
{(const void*)w9040, "cars3.js:382 function"},
{(const void*)w9066, "cars2.js:176 function"},
{(const void*)w9084, "cars2.js:355 front"},
{(const void*)w9158, "hoods.js:62 draw"},
{(const void*)w9311, "icons.js:28 door"},
{(const void*)w9356, "blades.js:43 rest"},
{(const void*)w9515, "puff.js:11 vent5"},
{(const void*)w9524, "shadows.js:10 function"},
{(const void*)w9541, "sunside.js:6 halves"},
{(const void*)w9563, "water.js:64 function"},
{(const void*)w9655, "germanchurches.js:54 paintChurch"},
{(const void*)w9686, "germanydom.js:45 sure"},
{(const void*)w10030, "germanysights.js:172 function"},
{(const void*)w10240, "road.js:5 area2"},
{(const void*)w10278, "roadfine.js:7 line4"},
{(const void*)w10367, "roadhorn.js:66 function"},
{(const void*)w10446, "roadclose.js:44 roomy"},
{(const void*)w10460, "roadclose.js:76 thin"},
{(const void*)w10503, "roadroom.js:22 lag"},
{(const void*)w10519, "roadroom.js:59 most"},
{(const void*)w10522, "roadroom.js:62 function"},
{(const void*)w10594, "roadhand.js:197 S_"},
{(const void*)w11005, "fauna.js:116 M2"},
{(const void*)w11084, "roadside.js:82 track"},
{(const void*)w11110, "roadyard.js:24 function"},
{(const void*)g11161, "stationroom.js:28 visit"}, {(const void*)w11161, "stationroom.js:28 visit"},
{(const void*)w11218, "stationkinds.js:153 wordSize"},
{(const void*)w11234, "roadstop.js:96 shop"},
{(const void*)g11411, "stationplays.js:107 function"}, {(const void*)w11411, "stationplays.js:107 function"},
{(const void*)g11430, "stationplays.js:114 function"}, {(const void*)w11430, "stationplays.js:114 function"},
{(const void*)g11445, "stationplays.js:126 function"}, {(const void*)w11445, "stationplays.js:126 function"},
{(const void*)w11731, "africabeasts.js:121 tint2"},
{(const void*)w11794, "shopthings.js:1 creeper"},
{(const void*)w11810, "shopthings.js:1 jacket"},
{(const void*)w11961, "weather.js:86 follow"},
{(const void*)f12150, "weatherview.js:180 dot4"},
{(const void*)w12264, "shopwrecks.js:6 hex4"},
{(const void*)w12298, "shopwrecks.js:88 function"},
{(const void*)w12531, "alpssights.js:22 bell3"},
{(const void*)w12559, "alpssights.js:65 function"},
{(const void*)w12586, "alpssights.js:105 r"},
{(const void*)w12642, "alpsland.js:5 swisslake"},
{(const void*)w12782, "alps.js:21 snow"},
{(const void*)w12879, "nevadaview.js:196 city"},
{(const void*)w12966, "nevadaview.js:346 sweptShop"},
{(const void*)w12992, "nevadaland.js:18 highland"},
{(const void*)w13128, "nevadasights.js:29 speedrun"},
{(const void*)w13144, "nevadasights.js:47 function"},
{(const void*)w13214, "nevadasights.js:128 function"},
{(const void*)w13273, "nevadalittles.js:23 flock"},
{(const void*)f13308, "nevadalittles.js:75 h4"},
{(const void*)w13317, "nevadalittles.js:87 busker"},
{(const void*)w13608, "africalittles.js:46 lions"},
{(const void*)w13631, "africalittles.js:63 busstop"},
{(const void*)w13633, "africalittles.js:65 maizewomen"},
{(const void*)w13641, "africalittles.js:68 function"},
{(const void*)w13653, "africalittles.js:80 brassband"},
{(const void*)w13695, "africaview.js:30 waterhole"},
{(const void*)w13711, "africaview.js:39 function"},
{(const void*)w13712, "africaview.js:41 gate"},
{(const void*)w13723, "africaview.js:54 ferry"},
{(const void*)w13799, "stalls.js:24 function"},
{(const void*)w13858, "africamarket.js:47 bikes"},
{(const void*)w14041, "asiaview.js:385 buffalojam"},
{(const void*)w14108, "asiaplaces.js:166 function"},
{(const void*)f14111, "asiaplaces.js:168 roof6"},
{(const void*)w14203, "africaplaces.js:24 function"},
{(const void*)w14578, "floridaview.js:175 biglobster"},
{(const void*)w14587, "floridaview.js:184 function"},
{(const void*)w14623, "floridaview.js:228 function"},
{(const void*)w14680, "floridaview.js:292 roosters"},
{(const void*)w14790, "floridaplaces.js:206 function"},
{(const void*)w14906, "floridacity.js:44 function"},
{(const void*)w14912, "floridacity.js:57 day14"},
{(const void*)w14930, "florida.js:33 function"},
{(const void*)w15017, "moonplace.js:40 depthAt"},
{(const void*)w15059, "moonstamp.js:66 column"},
{(const void*)w15136, "moontown.js:83 tea"},
{(const void*)w15223, "mooncity.js:127 a"},
{(const void*)w15225, "mooncity.js:134 spot3"},
{(const void*)w15241, "mooncity.js:242 ground"},
{(const void*)w15244, "mooncity.js:244 get"},
{(const void*)w15288, "moonlockview.js:118 PX"},
{(const void*)w15343, "moonstation.js:48 glass"},
{(const void*)w15364, "moonrest.js:11 function"},
{(const void*)w15386, "dreamview.js:95 function"},
{(const void*)w15430, "dreamview.js:160 luggage"},
{(const void*)w15446, "dream.js:12 highland"},
{(const void*)w15454, "dream.js:66 function"},
{(const void*)w15495, "japankit.js:53 panes4"},
{(const void*)w15528, "japankit.js:105 sasa"},
{(const void*)w15545, "japankit.js:186 steam"},
{(const void*)w15736, "japanlittles.js:30 mast3"},
{(const void*)w15823, "japanlittles.js:124 tsunamisign"},
{(const void*)w15945, "track.js:41 sum"},
{(const void*)f15990, "stamps.js:30 put7"},
{(const void*)w16007, "stamps.js:56 function"},
{(const void*)w16022, "stamps.js:77 function"},
{(const void*)w16053, "earth.js:51 E_"},
{(const void*)f16174, "rails.js:42 rise"},
{(const void*)w16233, "sites.js:37 lamp"},
{(const void*)w16299, "sites.js:133 bars"},
{(const void*)w16360, "sites.js:229 function"},
{(const void*)w16409, "stop.js:58 function"},
{(const void*)w16411, "stop.js:59 over20"},
{(const void*)w16461, "moon.js:19 share7"},
{(const void*)w16559, "moon.js:114 function"},
{(const void*)w16574, "moon.js:127 function"},
{(const void*)f16585, "moon.js:131 e"},
{(const void*)w16611, "moon.js:152 function"},
{(const void*)w16623, "moon.js:155 function"},
{(const void*)w16635, "moon.js:158 o"},
{(const void*)w16760, "form3.js:104 lamplit"},
{(const void*)w16955, "scene.js:134 line10"},
{(const void*)w17063, "scene.js:237 function"},
{(const void*)w17093, "scene.js:275 function"},
{(const void*)f17118, "scene.js:291 Q6"},
{(const void*)w17191, "scene.js:382 function"},
{(const void*)w17267, "sky.js:65 function"},
{(const void*)w17283, "pen.js:22 constructor"},
{(const void*)w17284, "pen.js:23 css"},
{(const void*)w17307, "pen.js:45 function"},
{(const void*)w17366, "out.js:40 hump"},
{(const void*)w17504, "moonview.js:51 function"},
{(const void*)w17677, "view.js:31 wire"},
{(const void*)w17682, "view.js:39 draw"},
{(const void*)w17760, "view.js:182 reds_"},
{(const void*)w17785, "cab.js:26 worn"},
{(const void*)w17804, "cab.js:61 lowest"},
{(const void*)f18175, "strip.js:58 gate3"},
{(const void*)w18298, "ground.js:20 bears2"},
{(const void*)w18391, "rivals.js:58 lame"},
{(const void*)w18405, "rivals.js:112 round"},
{(const void*)w18424, "eveningroad.js:6 KIND13"},
{(const void*)w18441, "eveningroad.js:41 function"},
{(const void*)w18449, "evening.js:20 constructor"},
{(const void*)w18456, "evening.js:27 fixed"},
{(const void*)w18457, "evening.js:30 choose"},
{(const void*)w18481, "evening.js:102 news"},
{(const void*)w18512, "crowd.js:131 alarmed"},
{(const void*)w18525, "crowd.js:173 smoke"},
{(const void*)w18561, "crowd.js:250 function"},
{(const void*)w18578, "crowd.js:278 decode"},
{(const void*)w18602, "surroundlife.js:12 function"},
{(const void*)w18623, "surroundlife.js:33 function"},
{(const void*)w18648, "surroundlife.js:59 function"},
{(const void*)w18746, "surroundlife.js:163 function"},
{(const void*)w18791, "surroundlife.js:206 open7"},
{(const void*)w18883, "surround.js:96 function"},
{(const void*)w18908, "surround.js:122 function"},
{(const void*)w19188, "announcer.js:23 function"},
{(const void*)w19197, "announcer.js:29 function"},
{(const void*)w19256, "announcer.js:91 function"},
{(const void*)w19284, "announcer.js:113 function"},
{(const void*)w19290, "announcer.js:117 function"},
{(const void*)w19320, "stage.js:68 marta"},
{(const void*)w19417, "venue.js:92 tar"},
{(const void*)w19427, "venue.js:107 function"},
{(const void*)f19448, "venue.js:126 q2"},
{(const void*)w19472, "venue.js:158 function"},
{(const void*)w19504, "board.js:13 lengthOf"},
{(const void*)w19576, "roadaid.js:68 step"},
{(const void*)w19611, "reins.js:9 hold"},
{(const void*)w19621, "reins.js:20 leave"},
{(const void*)f19734, "tour.js:165 d"}, {(const void*)w19734, "tour.js:165 d"},
{(const void*)w19762, "tour.js:242 function"},
{(const void*)w19794, "tour.js:294 function"},
{(const void*)w19962, "others.js:45 mind"},
{(const void*)w20031, "story.js:24 moved"},
{(const void*)w20039, "story.js:40 log"},
{(const void*)w20199, "story.js:327 lines"},
{(const void*)w20291, "story.js:490 function"},
{(const void*)w20363, "career.js:130 ollieDoes"},
{(const void*)w20371, "career.js:187 note"},
{(const void*)w20428, "career.js:288 score"},
{(const void*)w20458, "career.js:341 landOf3"},
{(const void*)w20502, "career.js:484 sitPay"},
{(const void*)w20558, "career.js:501 text"},
{(const void*)w20577, "career.js:505 ok"},
{(const void*)w20621, "career.js:570 spanner"},
{(const void*)w20741, "career.js:901 function"},
{(const void*)w20784, "career.js:974 function"},
{(const void*)w20852, "career.js:1028 function"},
{(const void*)w20877, "career.js:1047 function"},
{(const void*)w21090, "shopmarta.js:36 function"},
{(const void*)w21100, "shopmarta.js:41 function"},
{(const void*)w21132, "shopollie.js:1 DIM"},
{(const void*)w21348, "shophome.js:1 plan"},
{(const void*)w21452, "shophome.js:80 function"},
{(const void*)w21481, "shophome.js:97 function"},
{(const void*)w21519, "shophome.js:135 function"},
{(const void*)w21617, "shopshed.js:101 function"},
{(const void*)w21653, "shopshed.js:155 function"},
{(const void*)w21700, "shopacts.js:169 function"},
{(const void*)w21738, "shoplife.js:23 function"},
{(const void*)w21739, "shoplife.js:23 function"},
{(const void*)w21863, "shopvoice.js:51 has"},
{(const void*)w21932, "shop.js:29 go4"},
{(const void*)w21939, "shop.js:33 at"},
{(const void*)w22006, "shop.js:98 function"},
{(const void*)w22026, "shop.js:116 function"},
{(const void*)w22027, "shop.js:116 function"},
{(const void*)w22050, "shopview.js:30 into"},
{(const void*)w22072, "shopview.js:51 leave"},
{(const void*)w22093, "shopdeal.js:47 back"},
{(const void*)w22094, "shopdeal.js:47 function"},
{(const void*)w22168, "shopfilm.js:31 frame"},
{(const void*)w22175, "shopfilm.js:37 function"},
{(const void*)w22299, "firstevening.js:29 function"},
{(const void*)w22309, "firstevening.js:45 function"},
{(const void*)w22386, "firstevening.js:178 function"},
{(const void*)w22442, "tin.js:73 count"},
{(const void*)w22448, "tin.js:86 function"},
{(const void*)w22473, "tin.js:115 function"},
{(const void*)f22490, "lastweek.js:51 at19"},
{(const void*)w22531, "weekcard.js:34 tarmac2"},
{(const void*)w22619, "weekcard.js:124 phood"},
{(const void*)w22748, "weekcard.js:214 function"},
{(const void*)w22766, "storyart.js:30 chainlink"},
{(const void*)w22882, "storyart.js:112 chalk"},
{(const void*)w22955, "storyart.js:144 back"},
{(const void*)w22957, "storyart.js:144 over"},
{(const void*)w23274, "roadcards.js:38 back"},
{(const void*)w23305, "roadcards.js:61 at18"},
{(const void*)w23326, "roadcards.js:79 function"},
{(const void*)w23327, "roadcards.js:79 function"},
{(const void*)w23539, "careerview.js:221 side8"},
{(const void*)w23557, "careerview.js:252 function"},
{(const void*)w23565, "careerview.js:260 function"},
{(const void*)w23695, "main.js:233 can5"},
{(const void*)w23876, "main.js:400 function"},
{(const void*)w23887, "main.js:412 function"},
{(const void*)w23904, "main.js:426 rules"},
{(const void*)w23932, "main.js:439 padPart"},
{(const void*)w23938, "main.js:446 onScreen"},
{(const void*)w24035, "main.js:543 set"},
{(const void*)w24109, "main.js:591 function"},
{(const void*)w24131, "main.js:612 inSight"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
