#include "game.hpp"
// function 9149
Value w17(const Call& c) { Globals& G = *now_; (void)c;   const Value sh4_8639 = c.fn->held_()[0]; const Value all6_8643 = c.fn->held_()[1]; const Value name_8638 = c.fn->held_()[2]; const Value kind3_8641 = c.fn->held_()[3];  Value l_8659 = c[0]; 
return Value((f15(l_8659, sh4_8639, all6_8643, name_8638, kind3_8641) || less(({ const Value t374[] = {l_8659}; call(G.round_276, undefined, t374, uint32_t(1)); }), Value(0.034), 0)));
}
// function 9438
Value w37(const Call& c) { (void)c;   const Value x02_8877 = c.fn->held_()[0]; const double G22_8881 = num(c.fn->held_()[1]); const Value y02_8879 = c.fn->held_()[2];  Value l_8906 = c[0]; 
return ({ const Value t525 = l_8906; ({ const Value t526[] = {Value(function(w38, "", 1, {x02_8877, Value(G22_8881), y02_8879}, 2))}; invoke(t525, NM(16), SITE(259), t526, uint32_t(1)); }); });
}
// at19 11388
Value f92(double u_9278, double v_9279, Value a2_9261, Value b_9262, Value d_9264, Value c2_9263) { Globals& G = *now_; 
return listed({({ const Value t987[] = {({ const Value t988[] = {element(a2_9261, 0.0), element(b_9262, 0.0), Value(u_9278)}; call(G.I_443, undefined, t988, uint32_t(3)); }), ({ const Value t989[] = {element(d_9264, 0.0), element(c2_9263, 0.0), Value(u_9278)}; call(G.I_443, undefined, t989, uint32_t(3)); }), Value(v_9279)}; call(G.I_443, undefined, t987, uint32_t(3)); }), ({ const Value t990[] = {({ const Value t991[] = {element(a2_9261, 1.0), element(b_9262, 1.0), Value(u_9278)}; call(G.I_443, undefined, t991, uint32_t(3)); }), ({ const Value t992[] = {element(d_9264, 1.0), element(c2_9263, 1.0), Value(u_9278)}; call(G.I_443, undefined, t992, uint32_t(3)); }), Value(v_9279)}; call(G.I_443, undefined, t990, uint32_t(3)); })});
}
// front 11500
Value w104(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9324 = c.fn->held_()[0]; const Value low9_9328 = c.fn->held_()[1]; const Value s2_9325 = c.fn->held_()[2]; const Value open11_9329 = c.fn->held_()[3]; const double w_9327 = num(c.fn->held_()[4]); const Value near15_9331 = c.fn->held_()[5];  Value P15_9340 = c[0]; 
(void)({ const Value t1114 = P15_9340; ({ const Value t1115[] = {({ Value t1117 = element(get(q2_9324, NM(61), SITE(529)), 0.0); add(t1117, ({ const Value t1116 = get(q2_9324, NM(161), SITE(530)); truthy(t1116) ? t1116 : Value(0.0); })); }), element(get(q2_9324, NM(61), SITE(531)), 1.0), Value(({ Value t1119 = element(get(q2_9324, NM(61), SITE(532)), 2.0); (num(t1119) - num(({ const Value t1118 = get(q2_9324, NM(162), SITE(533)); truthy(t1118) ? t1118 : Value(0.0); }))); }))}; invoke(t1114, NM(150), SITE(534), t1115, uint32_t(3)); }); });
(void)({ const Value t1120[] = {P15_9340, Value(({ Value t1121 = element(get(q2_9324, NM(61), SITE(535)), 0.0); (num(t1121) - (num(element(get(q2_9324, NM(61), SITE(536)), 2.0)) * 0.3)); })), Value((num(low9_9328) - 5.0))}; call(G.below_459, undefined, t1120, uint32_t(3)); });
(void)({ const Value t1122 = P15_9340; ({ const Value t1123[] = {({ const Value t1124[] = {s2_9325}; call(G.shell_450, undefined, t1124, uint32_t(1)); })}; invoke(t1122, NM(116), SITE(537), t1123, uint32_t(1)); }); });
Value v_9341 = get(q2_9324, NM(163), SITE(538)); Value H7_9342 = get(q2_9324, NM(164), SITE(539));
if (truthy(H7_9342)) {
{
Value d2_9346 = ({ const Value t1125[] = {element(H7_9342, 0.0), element(H7_9342, 1.0), Value((num(element(v_9341, 0.0)) - 1.0)), element(H7_9342, 2.0), Value(6.0), ({ const Value t1126 = element(H7_9342, 3.0); truthy(t1126) ? t1126 : Value(0.0); }), Value(0.0)}; call(G.pan_447, undefined, t1125, uint32_t(7)); });
(void)({ const Value t1127 = P15_9340; ({ const Value t1128[] = {d2_9346, element(H7_9342, 0.0), element(v_9341, 0.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.25), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t1127, NM(127), SITE(540), t1128, uint32_t(4)); }); });
(void)({ const Value t1129 = P15_9340; ({ const Value t1130[] = {glue({TX(89), Value((num(element(H7_9342, 2.0)) - 1.0)), TX(1), Value((num(element(v_9341, 0.0)) - 2.0)), TX(124), add(element(H7_9342, 2.0), Value(1.0)), TX(1), ({ const Value t1131[] = {({ const Value t1132[] = {element(H7_9342, 0.0), element(v_9341, 0.0), Value(0.6)}; call(G.I_443, undefined, t1132, uint32_t(3)); })}; call(G.N2_442, undefined, t1131, uint32_t(1)); }), TX(67), add(element(H7_9342, 1.0), Value(2.0)), TX(1), ({ const Value t1133[] = {({ const Value t1134[] = {element(H7_9342, 0.0), element(v_9341, 0.0), Value(0.4)}; call(G.I_443, undefined, t1134, uint32_t(3)); })}; call(G.N2_442, undefined, t1133, uint32_t(1)); }), TX(67), element(H7_9342, 1.0), TX(1), add(element(H7_9342, 0.0), Value(2.0))}), Value(0.5), TX(123), Value(0.6)}; invoke(t1129, NM(128), SITE(541), t1130, uint32_t(4)); }); });
if (!equal(element(H7_9342, 4.0), Value(0.0))) {
(void)({ const Value t1135 = P15_9340; ({ const Value t1136[] = {glue({TX(89), Value((-num(element(H7_9342, 1.0)))), TX(1), element(H7_9342, 0.0), TX(125), ({ Value t1138 = element(H7_9342, 0.0); add(t1138, Value((2.0 * num(({ const Value t1137 = element(H7_9342, 3.0); truthy(t1137) ? t1137 : Value(0.0); }))))); }), TX(67), element(H7_9342, 1.0), TX(1), element(H7_9342, 0.0)}), Value(0.5), TX(123), Value(0.6)}; invoke(t1135, NM(117), SITE(542), t1136, uint32_t(4)); }); });
}
}
}
bool own9_9343 = equal(({ Value t1140; t1140 = ({ const Value t1141 = get(q2_9324, NM(165), SITE(543)); if (t1141.none()) goto L1139; element(t1141, 2.0); }); L1139: t1140; }), TX(120));
if (own9_9343) {
(void)({ Arr* t1142 = array(2); t1142->push(P15_9340); spread(t1142, get(q2_9324, NM(165), SITE(544))); const Value t1142r = call(G.bump_7235, undefined, t1142->a, uint32_t(t1142->n)); keep(t1142); t1142r; });
}
(void)({ const Value t1143[] = {P15_9340, ({ const Value t1144[] = {s2_9325}; call(G.shell_450, undefined, t1144, uint32_t(1)); }), Value(function(w105, "", 0, {q2_9324, P15_9340}, 2))}; call(G.inside3_452, undefined, t1143, uint32_t(3)); });
(void)f84(P15_9340, s2_9325, ({ const Value t1145 = get(q2_9324, NM(152), SITE(545)); !t1145.none() ? t1145 : Value(1.0); }));
if (truthy(({ const Value t1146 = get(q2_9324, NM(165), SITE(546)); !truthy(t1146) ? t1146 : Value(!own9_9343); }))) {
(void)({ Arr* t1147 = array(2); t1147->push(P15_9340); spread(t1147, get(q2_9324, NM(165), SITE(547))); const Value t1147r = call(G.bump_7235, undefined, t1147->a, uint32_t(t1147->n)); keep(t1147); t1147r; });
}
Value d_9344 = ({ Arr* t1148 = array(1); spread(t1148, v_9341); const Value t1148r = call(G.pan_447, undefined, t1148->a, uint32_t(t1148->n)); keep(t1148); t1148r; }); double at19_9345 = (({ double t1150 = (-num(({ const Value t1149[] = {P15_9340, q2_9324}; call(G.drv_457, undefined, t1149, uint32_t(2)); }))); (t1150 * num(element(v_9341, 1.0))); }) * 0.47);
if (truthy(open11_9329)) {
{
(void)({ const Value t1151[] = {P15_9340, ({ const Value t1152[] = {Value((-w_9327)), Value((num(element(v_9341, 0.0)) - 1.0)), Value(w_9327), Value(200.0)}; call(G.bx3_445, undefined, t1152, uint32_t(4)); }), Value(function(w106, "", 0, {P15_9340, v_9341, q2_9324, Value(at19_9345)}, 2))}; call(G.inside3_452, undefined, t1151, uint32_t(3)); });
(void)({ const Value t1153 = P15_9340; ({ const Value t1154[] = {d_9344, element(v_9341, 0.0), element(v_9341, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t1153, NM(127), SITE(548), t1154, uint32_t(4)); }); });
}
} else {
(void)({ Value t1157 = element(v_9341, 0.0); Value t1158 = ({ Value t1156 = element(v_9341, 2.0); add(t1156, ({ const Value t1155 = element(v_9341, 6.0); truthy(t1155) ? t1155 : Value(0.0); })); }); f86(P15_9340, d_9344, t1157, t1158, get(q2_9324, NM(155), SITE(549))); });
}
if (!truthy(open11_9329)) {
(void)({ const Value t1159 = P15_9340; ({ const Value t1160[] = {({ const Value t1161[] = {Value((-7.0)), Value((num(element(v_9341, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_9341, 2.0)) - 5.0)), Value(1.5)}; call(G.bx3_445, undefined, t1161, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1159, NM(116), SITE(550), t1160, uint32_t(3)); }); });
}
(void)({ const Value t1162[] = {P15_9340, add(element(v_9341, 0.0), Value(1.4)), element(v_9341, 1.0)}; call(G.wipe_462, undefined, t1162, uint32_t(3)); });
(void)({ const Value t1163 = q2_9324; ({ const Value t1164[] = {P15_9340}; invoke(t1163, NM(166), SITE(551), t1164, uint32_t(1)); }); });
if (!equal(get(q2_9324, NM(167), SITE(552)), Value(0.0))) {
(void)({ Arr* t1165 = array(2); t1165->push(P15_9340); spread(t1165, ({ const Value t1173 = get(q2_9324, NM(167), SITE(553)); truthy(t1173) ? t1173 : listed({add(({ const Value t1169 = ({ Value t1167; t1167 = ({ const Value t1168 = get(q2_9324, NM(165), SITE(554)); if (t1168.none()) goto L1166; element(t1168, 0.0); }); L1166: t1167; }); !t1169.none() ? t1169 : low9_9328; }), Value(8.0)), (equal(({ Value t1171; t1171 = ({ const Value t1172 = get(q2_9324, NM(136), SITE(555)); if (t1172.none()) goto L1170; element(t1172, 1.0); }); L1170: t1171; }), TX(126)) ? TX(126) : TX(121))}); })); const Value t1165r = call(G.plate_7236, undefined, t1165->a, uint32_t(t1165->n)); keep(t1165); t1165r; });
}
if (truthy(({ const bool t1174 = !equal(get(q2_9324, NM(167), SITE(556)), Value(0.0)); !t1174 ? Value(t1174) : get(q2_9324, NM(168), SITE(557)); }))) {
(void)({ Arr* t1175 = array(4); t1175->push(P15_9340); spread(t1175, ({ const Value t1176 = get(q2_9324, NM(167), SITE(558)); truthy(t1176) ? t1176 : Value(array()); })); t1175->push(Value(0.0)); t1175->push(get(q2_9324, NM(168), SITE(559))); const Value t1175r = call(G.plate_7236, undefined, t1175->a, uint32_t(t1175->n)); keep(t1175); t1175r; });
}
if (!equal(get(q2_9324, NM(144), SITE(560)), Value(0.0))) {
(void)({ Arr* t1177 = array(4); t1177->push(P15_9340); t1177->push(({ const Value t1181 = ({ Value t1179; t1179 = ({ const Value t1180 = get(q2_9324, NM(144), SITE(561)); if (t1180.none()) goto L1178; element(t1180, 1.0); }); L1178: t1179; }); !t1181.none() ? t1181 : Value((w_9327 - 5.0)); })); t1177->push(near15_9331); spread(t1177, (truthy(get(q2_9324, NM(144), SITE(565))) ? listed({add(element(get(q2_9324, NM(144), SITE(562)), 0.0), Value(4.0)), element(get(q2_9324, NM(144), SITE(563)), 2.0), ({ const Value t1182 = element(get(q2_9324, NM(144), SITE(564)), 3.0); truthy(t1182) ? t1182 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); const Value t1177r = call(G.ears_461, undefined, t1177->a, uint32_t(t1177->n)); keep(t1177); t1177r; });
}
(void)({ const Value t1183 = P15_9340; ({ const Value t1184[] = {({ const Value t1185[] = {s2_9325}; call(G.shell_450, undefined, t1185, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1183, NM(117), SITE(566), t1184, uint32_t(4)); }); });
(void)({ Value t1187; t1187 = ({ const Value t1188 = q2_9324; const Value t1189 = get(t1188, NM(159), SITE(567)); if (t1189.none()) goto L1186; ({ const Value t1190[] = {P15_9340, Value(0.0)}; call(t1189, t1188, t1190, uint32_t(2)); }); }); L1186: t1187; });
return undefined;
}
// lineTo 23631
Value w265(const Call& c) { (void)c;   const Value o_10535 = c.fn->held_()[0]; const double c2_10530 = num(c.fn->held_()[1]); const double d_10531 = num(c.fn->held_()[2]);  Value x_10539 = c[0]; Value y_10540 = c[1]; 
return ({ const Value t3689 = o_10535; ({ Arr* t3690 = array(1); spread(t3690, f263(x_10539, y_10540, c2_10530, d_10531)); const Value t3690r = invoke(t3689, NM(276), SITE(1895), t3690->a, uint32_t(t3690->n)); keep(t3690); t3690r; }); });
}
// seg2 24578
Value f335(double r0_10962, double r12_10963, double e_10964, Value h4_10965, double v_10966, Value ctx_10722, Value tone3_10740, Value base11_10750) { if (missing(v_10966)) v_10966 = 1.0; 
(void)({ const Value t5205 = ctx_10722; invoke(t5205, NM(119), SITE(3087), nullptr, uint32_t(0)); });
(void)({ const Value t5206 = ctx_10722; ({ const Value t5207[] = {Value(0.0), Value(0.0), Value(r12_10963), Value((-e_10964)), Value(e_10964)}; invoke(t5206, NM(275), SITE(3088), t5207, uint32_t(5)); }); });
(void)({ const Value t5208 = ctx_10722; ({ const Value t5209[] = {Value(0.0), Value(0.0), Value(r0_10962), Value((e_10964 * 0.94)), Value(((-e_10964) * 0.94)), Value(true)}; invoke(t5208, NM(275), SITE(3089), t5209, uint32_t(6)); }); });
(void)({ const Value t5210 = ctx_10722; invoke(t5210, NM(277), SITE(3090), nullptr, uint32_t(0)); });
(void)({ const Value t5212 = ({ const Value t5211[] = {h4_10965}; call(tone3_10740, undefined, t5211, uint32_t(1)); }); set(ctx_10722, NM(27), t5212, SITE(3091)); t5212; });
(void)({ const double t5213 = (num(base11_10750) * v_10966); set(ctx_10722, NM(30), Value(t5213), SITE(3092)); t5213; });
(void)({ const Value t5214 = ctx_10722; invoke(t5214, NM(204), SITE(3093), nullptr, uint32_t(0)); });
return undefined;
}
// trainAt 38950
Value f422(Value i_11550, Value time_11551) { Globals& G = *now_; 
Value k_11552 = ({ Value t6288 = G.KINDS3_1103; element(t6288, get(i_11550, NM(478), SITE(3914))); });
if (!truthy(k_11552)) {
return null;
}
Value r4_11553 = Value(function(w423, "r4", 1, {i_11550}, 2)); double v_11554 = ({ Value t6291 = ({ Value t6290 = element(get(k_11552, NM(296), SITE(3915)), 0.0); add(t6290, Value(({ Value t6289 = element(get(k_11552, NM(296), SITE(3916)), 1.0); (num(t6289) * num(f423(Value(1.0), i_11550))); }))); }); (num(t6291) * (less(f423(Value(2.0), i_11550), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_11555 = ({ const Value t6292 = k_11552; ({ const Value t6293[] = {r4_11553}; invoke(t6292, NM(126), SITE(3917), t6293, uint32_t(1)); }); }); double dir_11556 = Jsign(v_11554); Value S44_11557 = ({ Value t6296 = ({ Value t6294 = get(k_11552, NM(527), SITE(3918)); add(t6294, Value((num(n3_11555) * num(get(k_11552, NM(380), SITE(3919)))))); }); add(t6296, Value((num(({ const Value t6295 = get(k_11552, NM(528), SITE(3920)); truthy(t6295) ? t6295 : Value(0.0); })) * std::fabs(v_11554)))); });
return made(SHAPE(65), {get(i_11550, NM(478), SITE(3921)), ({ Value t6299 = get(i_11550, NM(103), SITE(3922)); add(t6299, Value((dir_11556 * ({ double t6298 = Jmod(num(add(Value(Jmod(({ double t6297 = ((dir_11556 * num(time_11551)) * v_11554); (t6297 + (num(f423(Value(3.0), i_11550)) * num(S44_11557))); }), num(S44_11557))), S44_11557)), num(S44_11557)); (t6298 - (num(get(k_11552, NM(527), SITE(3923))) / 2.0)); })))); }), Value(v_11554), Value(dir_11556), n3_11555, get(k_11552, NM(380), SITE(3924)), Value((num(n3_11555) * num(get(k_11552, NM(380), SITE(3925))))), get(k_11552, NM(527), SITE(3926)), get(i_11550, NM(493), SITE(3927))});
}
// cover 39955
bool f511(Value K2_12153, Value z_12154, Value i0_12155, Value N8_12156, Value x02_12157, Value dx_12158, Value SP_12159, Value Y_12160, Value col_12161, Value share9_12162, double al_12163) { Globals& G = *now_; if (missing(al_12163)) al_12163 = 1.0; 
const Value t7218 = K2_12153; needObject(t7218); Value c2_12164 = get(t7218, NM(186), SITE(4464)); Value css12_12165 = get(t7218, NM(555), SITE(4465)); Value q2_12166 = ({ const Value t7219 = K2_12153; ({ const Value t7220[] = {z_12154, ({ const Value t7221 = K2_12153; ({ const Value t7222[] = {({ const Value t7223 = get(K2_12153, NM(207), SITE(4466)); ({ const Value t7224[] = {col_12161}; invoke(t7223, NM(193), SITE(4467), t7224, uint32_t(1)); }); }), Value(0.8)}; invoke(t7221, NM(584), SITE(4468), t7222, uint32_t(2)); }); })}; invoke(t7219, NM(372), SITE(4469), t7220, uint32_t(2)); }); }); Value g_12167 = ({ const Value t7225 = c2_12164; ({ const Value t7226[] = {x02_12157, Value(0.0), add(x02_12157, Value(((num(N8_12156) - 1.0) * num(SP_12159)))), Value(0.0)}; invoke(t7225, NM(301), SITE(4470), t7226, uint32_t(4)); }); });
double any2_12168 = 0.0;
{ double e_12169 = 0.0;
for (; (e_12169 <= 12.0); (e_12169 = (e_12169 + 1.0))) {
{
Value v_12170 = ({ const Value t7228[] = {({ const Value t7229[] = {Value((num(add(i0_12155, Value(({ double t7230 = (e_12169 / 12.0); (t7230 * (num(N8_12156) - 1.0)); })))) * num(dx_12158)))}; call(share9_12162, undefined, t7229, uint32_t(1)); })}; call(G.clamp4_264, undefined, t7228, uint32_t(1)); });
(void)(any2_12168 = Jmax(any2_12168, num(v_12170)));
(void)({ const Value t7231 = g_12167; ({ const Value t7232[] = {Value((e_12169 / 12.0)), ({ const Value t7233[] = {q2_12166, Value((num(v_12170) * al_12163))}; call(css12_12165, undefined, t7233, uint32_t(2)); })}; invoke(t7231, NM(45), SITE(4471), t7232, uint32_t(2)); }); });
}
} }
if ((any2_12168 < 0.01)) {
return false;
}
(void)({ const Value t7234 = c2_12164; invoke(t7234, NM(119), SITE(4472), nullptr, uint32_t(0)); });
{ double i_12171 = 0.0;
for (; less(Value(i_12171), N8_12156, 0); (i_12171 = (i_12171 + 1.0))) {
(void)({ const Value t7236 = c2_12164; ({ const Value t7237[] = {add(x02_12157, Value((i_12171 * num(SP_12159)))), element(Y_12160, i_12171)}; invoke(t7236, NM(276), SITE(4473), t7237, uint32_t(2)); }); });
} }
(void)({ const Value t7238 = c2_12164; ({ const Value t7239[] = {add(x02_12157, Value(((num(N8_12156) - 1.0) * num(SP_12159)))), add(get(K2_12153, NM(591), SITE(4474)), Value(2.0))}; invoke(t7238, NM(276), SITE(4475), t7239, uint32_t(2)); }); });
(void)({ const Value t7240 = c2_12164; ({ const Value t7241[] = {x02_12157, add(get(K2_12153, NM(591), SITE(4476)), Value(2.0))}; invoke(t7240, NM(276), SITE(4477), t7241, uint32_t(2)); }); });
(void)({ const Value t7242 = c2_12164; invoke(t7242, NM(277), SITE(4478), nullptr, uint32_t(0)); });
(void)({ const Value t7243 = g_12167; set(c2_12164, NM(27), t7243, SITE(4479)); t7243; });
(void)({ const Value t7244 = c2_12164; invoke(t7244, NM(204), SITE(4480), nullptr, uint32_t(0)); });
return true;
}
// body3 40370
Value f533(double u_12408, Value mixc18_12336, Value L5_12337, Value own9_12367, Value see3_12370, Value far8_12362, double w_12364, Value f3_12342, double el2_12368, Value here3_12346) { 
return ({ const Value t7716[] = {({ const Value t7717[] = {f532(u_12408, w_12364, f3_12342, L5_12337, el2_12368, mixc18_12336, here3_12346), ({ const Value t7718[] = {get(L5_12337, NM(104), SITE(4856)), own9_12367, get(L5_12337, NM(576), SITE(4857))}; call(mixc18_12336, undefined, t7718, uint32_t(3)); }), see3_12370}; call(mixc18_12336, undefined, t7717, uint32_t(3)); }), ({ const Value t7719 = L5_12337; ({ const Value t7720[] = {Value(u_12408)}; invoke(t7719, NM(626), SITE(4858), t7720, uint32_t(1)); }); }), Value((num(far8_12362) * 0.75))}; call(mixc18_12336, undefined, t7716, uint32_t(3)); });
}
// function 48858
Value w711(const Call& c) { (void)c;   const Value was_13557 = c.fn->held_()[0];  Value q2_13748 = c[0]; 
return Value(!truthy(({ const Value t10609 = was_13557; ({ const Value t10610[] = {element(q2_13748, 0.0)}; invoke(t10609, NM(443), SITE(6579), t10610, uint32_t(1)); }); })));
}
// function 50005
Value w857(const Call& c) { (void)c;   const Value o_14462 = c.fn->held_()[0];  Value e_14464 = c[0]; 
return add(element(e_14464, 0.0), o_14462);
}
// function 56944
Value w951(const Call& c) { (void)c;   const Value kit5_15196 = c.fn->held_()[0]; const Value o_15166 = c.fn->held_()[1]; const Value Lh_15205 = c.fn->held_()[2];   
return f962(kit5_15196, get(o_15166, NM(885), SITE(8832)), Lh_15205, true, undefined);
}
// function 58596
Value w1095(const Call& c) { (void)c;   Box* c2_15419 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_15424 = c.fn->held_()[1]; const Value line10_15438 = c.fn->held_()[2]; const double lw_15437 = num(c.fn->held_()[3]);   
(void)({ const Value t15348 = c2_15419->v; invoke(t15348, NM(119), SITE(9790), nullptr, uint32_t(0)); });
(void)({ const Value t15349 = c2_15419->v; ({ const Value t15350[] = {Value((-0.22)), Value(0.99)}; invoke(t15349, NM(326), SITE(9791), t15350, uint32_t(2)); }); });
(void)({ const Value t15351 = c2_15419->v; ({ const Value t15352[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t15351, NM(327), SITE(9792), t15352, uint32_t(4)); }); });
(void)({ const Value t15353 = c2_15419->v; ({ const Value t15354[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t15353, NM(327), SITE(9793), t15354, uint32_t(4)); }); });
(void)({ const Value t15355 = c2_15419->v; ({ const Value t15356[] = {Value(0.19), Value(1.16)}; invoke(t15355, NM(276), SITE(9794), t15356, uint32_t(2)); }); });
(void)({ const Value t15357 = c2_15419->v; ({ const Value t15358[] = {Value(0.22), Value(1.02)}; invoke(t15357, NM(276), SITE(9795), t15358, uint32_t(2)); }); });
(void)({ const Value t15359 = c2_15419->v; ({ const Value t15360[] = {Value(0.14), Value(0.74)}; invoke(t15359, NM(276), SITE(9796), t15360, uint32_t(2)); }); });
(void)({ const Value t15361 = c2_15419->v; ({ const Value t15362[] = {Value((-0.14)), Value(0.74)}; invoke(t15361, NM(276), SITE(9797), t15362, uint32_t(2)); }); });
(void)({ const Value t15363 = c2_15419->v; invoke(t15363, NM(277), SITE(9798), nullptr, uint32_t(0)); });
(void)({ Value t15367 = c2_15419->v; ({ const Value t15366 = (truthy(get(o_15424, NM(168), SITE(9800))) ? ({ const Value t15364 = o_15424; ({ const Value t15365[] = {TX(956)}; invoke(t15364, NM(168), SITE(9799), t15365, uint32_t(1)); }); }) : TX(956)); set(t15367, NM(27), t15366, SITE(9801)); t15366; }); });
(void)({ const Value t15368 = c2_15419->v; invoke(t15368, NM(204), SITE(9802), nullptr, uint32_t(0)); });
(void)({ const Value t15369 = line10_15438; set(c2_15419->v, NM(289), t15369, SITE(9803)); t15369; });
(void)({ const double t15370 = lw_15437; set(c2_15419->v, NM(290), Value(t15370), SITE(9804)); t15370; });
(void)({ const Value t15371 = c2_15419->v; invoke(t15371, NM(291), SITE(9805), nullptr, uint32_t(0)); });
(void)({ const Value t15372 = c2_15419->v; invoke(t15372, NM(119), SITE(9806), nullptr, uint32_t(0)); });
(void)({ const Value t15373 = c2_15419->v; ({ const Value t15374[] = {Value(0.0), Value(0.76)}; invoke(t15373, NM(326), SITE(9807), t15374, uint32_t(2)); }); });
(void)({ const Value t15375 = c2_15419->v; ({ const Value t15376[] = {Value(0.02), Value(0.5)}; invoke(t15375, NM(276), SITE(9808), t15376, uint32_t(2)); }); });
(void)({ const double t15377 = 0.02; set(c2_15419->v, NM(290), Value(t15377), SITE(9809)); t15377; });
(void)({ Value t15381 = c2_15419->v; ({ const Value t15380 = (truthy(get(o_15424, NM(168), SITE(9811))) ? ({ const Value t15378 = o_15424; ({ const Value t15379[] = {TX(957)}; invoke(t15378, NM(168), SITE(9810), t15379, uint32_t(1)); }); }) : TX(957)); set(t15381, NM(289), t15380, SITE(9812)); t15380; }); });
(void)({ const Value t15382 = c2_15419->v; invoke(t15382, NM(291), SITE(9813), nullptr, uint32_t(0)); });
return undefined;
}
// fowl 59115
Value f1100(Value c2_15779, Value name_15780, Value x_15781, Value y_15782, Value m0_15783, Value o_15784) { Globals& G = *now_; if (missing(o_15784)) o_15784 = Value(object()); 
Value q2_15785 = element(G.FOWL_1913, name_15780); double m3_15786 = (num(m0_15783) * num(({ const Value t15899 = get(o_15784, NM(152), SITE(10184)); truthy(t15899) ? t15899 : Value(1.0); }))); Value chick_15787 = ({ const bool t15901 = less(({ const Value t15900 = get(o_15784, NM(152), SITE(10185)); truthy(t15900) ? t15900 : Value(1.0); }), Value(0.5), 0); !t15901 ? Value(t15901) : get(q2_15785, NM(1031), SITE(10186)); }); Value H7_15788 = ({ Value t15902 = element(get(q2_15785, NM(140), SITE(10187)), 1.0); add(t15902, element(get(q2_15785, NM(140), SITE(10188)), 2.0)); }); double px3_15789 = (num(H7_15788) * m3_15786); Value id_15790 = ({ const Value t15903[] = {o_15784}; call(G.seedOf_1904, undefined, t15903, uint32_t(1)); }); Value T6_15791 = ({ const Value t15904 = get(o_15784, NM(502), SITE(10189)); !t15904.none() ? t15904 : Value(0.0); }); bool fine2_15792 = (px3_15789 > 9.0); bool near15_15793 = (px3_15789 > 17.0); bool close3_15794 = (px3_15789 > 34.0); double lw_15795 = (num(({ const Value t15905 = get(o_15784, NM(4), SITE(10190)); truthy(t15905) ? t15905 : Value(0.8); })) / m3_15786); Value line10_15796 = ({ const Value t15906 = get(o_15784, NM(49), SITE(10191)); truthy(t15906) ? t15906 : G.INK3_1910; }); Value w_15797 = ({ const Value t15907[] = {({ const Value t15908 = get(o_15784, NM(390), SITE(10192)); truthy(t15908) ? t15908 : Value(0.0); })}; call(G.clamp4_264, undefined, t15907, uint32_t(1)); }); Value fly3_15798 = ({ const Value t15909[] = {w_15797, Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t15909, uint32_t(3)); }); bool step5_15799 = (({ Value t15910 = get(o_15784, NM(496), SITE(10193)); !equal(t15910, ({ 0.0; undefined; })); }) && less(w_15797, Value(0.3), 0)); Value sexy_15800 = ({ const Value t15911[] = {id_15790, Value(71.0)}; call(G.hash_268, undefined, t15911, uint32_t(2)); });
Value suit2_15801 = get(o_15784, NM(880), SITE(10194)); Value coat3_15802 = ({ const Value t15919 = ({ const Value t15914 = ({ const Value t15913 = ({ const bool t15912 = !truthy(suit2_15801); !t15912 ? Value(t15912) : get(o_15784, NM(168), SITE(10195)); }); !truthy(t15913) ? t15913 : Value(!truthy(chick_15787)); }); !truthy(t15914) ? t15914 : Value(!truthy(get(o_15784, NM(985), SITE(10196)))); }); !truthy(t15919) ? t15919 : ({ Value t15918 = get(q2_15785, NM(1032), SITE(10197)); element(t15918, ({ const Value t15915[] = {Value(({ Value t15917 = ({ const Value t15916[] = {id_15790, Value(41.0)}; call(G.hash_268, undefined, t15916, uint32_t(2)); }); (num(t15917) * num(lengthOf(get(q2_15785, NM(1032), SITE(10198)), SITE(10199)))); }))}; call(G.floor2_1872, undefined, t15915, uint32_t(1)); })); }); }); Value C7_15803 = (truthy(chick_15787) ? listed({({ const Value t15920 = get(o_15784, NM(204), SITE(10200)); truthy(t15920) ? t15920 : TX(987); }), TX(988), TX(989), ({ const Value t15921 = get(o_15784, NM(204), SITE(10201)); truthy(t15921) ? t15921 : TX(987); })}) : (truthy(coat3_15802) ? ({ const Value t15922 = coat3_15802; ({ const Value t15923[] = {Value(function(w1101, "", 1, {o_15784}, 2))}; invoke(t15922, NM(16), SITE(10202), t15923, uint32_t(1)); }); }) : (truthy(({ const Value t15930 = suit2_15801; truthy(t15930) ? t15930 : ({ const bool t15929 = less(lengthOf(get(q2_15785, NM(1032), SITE(10210)), SITE(10211)), Value(1.0), 1); !t15929 ? Value(t15929) : get(o_15784, NM(204), SITE(10212)); }); })) ? listed({get(o_15784, NM(204), SITE(10203)), ({ const Value t15924[] = {get(o_15784, NM(204), SITE(10204)), TX(990), Value(0.22)}; call(G.blend3_1878, undefined, t15924, uint32_t(3)); }), ({ const Value t15925[] = {get(o_15784, NM(204), SITE(10205)), TX(990), Value(0.6)}; call(G.blend3_1878, undefined, t15925, uint32_t(3)); }), ({ const Value t15926 = get(o_15784, NM(255), SITE(10206)); truthy(t15926) ? t15926 : get(o_15784, NM(204), SITE(10207)); })}) : ({ const Value t15927 = element(get(q2_15785, NM(1032), SITE(10208)), 0.0); ({ const Value t15928[] = {Value(function(w1102, "", 1, {o_15784}, 2))}; invoke(t15927, NM(16), SITE(10209), t15928, uint32_t(1)); }); })))); Value base11_15805 = element(C7_15803, 0.0); Value back6_15806 = element(C7_15803, 1.0); Value tipc_15807 = element(C7_15803, 2.0); Value headc_15808 = element(C7_15803, 3.0); Value breast_15809 = ({ const Value t15931 = element(C7_15803, 4.0); truthy(t15931) ? t15931 : element(C7_15803, 0.0); }); Value out10_15810 = ({ const Value t15932[] = {base11_15805, TX(900), Value(0.8)}; call(G.blend3_1878, undefined, t15932, uint32_t(3)); });
const Value t15933 = listOf(get(q2_15785, NM(129), SITE(10213))); Value bx4_15811 = element(t15933, 0.0); Value by0_15812 = element(t15933, 1.0); Value a2_15813 = element(t15933, 2.0); Value b_15814 = element(t15933, 3.0); Value tilt0_15815 = element(t15933, 4.0); double crouch_15816 = (({ Value t15935 = ({ const Value t15934 = get(o_15784, NM(877), SITE(10214)); truthy(t15934) ? t15934 : Value(0.0); }); (num(t15935) * num(element(get(q2_15785, NM(407), SITE(10215)), 1.0))); }) * 0.5); Value flare_15817 = ({ const Value t15936 = get(o_15784, NM(1033), SITE(10216)); truthy(t15936) ? t15936 : Value(0.0); }); double by3_15818 = ({ double t15939 = (num(by0_15812) - crouch_15816); (t15939 + (step5_15799 ? ((num(({ const Value t15937[] = {({ const Value t15938[] = {get(o_15784, NM(496), SITE(10217))}; call(G.sin4_1864, undefined, t15938, uint32_t(1)); })}; call(G.abs3_1868, undefined, t15937, uint32_t(1)); })) * 0.012) * num(H7_15788)) : 0.0)); }); Value tilt2_15819 = ({ Value t15945 = ({ Value t15942 = ({ const Value t15940[] = {tilt0_15815, Value((0.04 + (num(({ const Value t15941 = get(o_15784, NM(1034), SITE(10218)); truthy(t15941) ? t15941 : Value(0.0); })) * 0.35))), fly3_15798}; call(G.mix3_265, undefined, t15940, uint32_t(3)); }); add(t15942, Value((num(flare_15817) * 0.85))); }); add(t15945, Value((truthy(({ const bool t15944 = step5_15799; !t15944 ? Value(t15944) : get(q2_15785, NM(1035), SITE(10220)); })) ? (0.05 * num(({ const Value t15943[] = {get(o_15784, NM(496), SITE(10219))}; call(G.sin4_1864, undefined, t15943, uint32_t(1)); }))) : 0.0))); }); Value ct_15820 = ({ const Value t15946[] = {tilt2_15819}; call(G.cos3_1865, undefined, t15946, uint32_t(1)); }); Value st6_15821 = ({ const Value t15947[] = {tilt2_15819}; call(G.sin4_1864, undefined, t15947, uint32_t(1)); }); Value legs_15823 = ({ const Value t15948 = get(o_15784, NM(258), SITE(10221)); !t15948.none() ? t15948 : Value((less(w_15797, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_15824 = ({ const Value t15949[] = {({ const Value t15950 = get(o_15784, NM(990), SITE(10222)); truthy(t15950) ? t15950 : Value(0.0); })}; call(G.clamp4_264, undefined, t15949, uint32_t(1)); }); Value jerk_15825 = ((((near15_15793 && !step5_15799) && !truthy(eat_15824)) && !truthy(w_15797)) ? ({ const Value t15951[] = {id_15790, ({ const Value t15952[] = {Value(({ double t15953 = (num(T6_15791) * 0.9); (t15953 + (num(id_15790) * 0.3)); }))}; call(G.floor2_1872, undefined, t15952, uint32_t(1)); }), Value(72.0)}; call(G.hash_268, undefined, t15951, uint32_t(3)); }) : Value(0.5)); double bob_15826 = (truthy(({ const bool t15958 = step5_15799; !t15958 ? Value(t15958) : get(q2_15785, NM(514), SITE(10224)); })) ? ({ double t15957 = (0.035 * num(H7_15788)); (t15957 * num(({ const Value t15954 = Value(function(w1105, "", 1, {}, 2)); ({ const Value t15955[] = {Value(Jmod(({ Value t15956 = get(o_15784, NM(496), SITE(10223)); (num(t15956) / num(G.PI4_1873)); }), 1.0))}; call(t15954, undefined, t15955, uint32_t(1)); }); }))); }) : 0.0); double pick7_15827 = (truthy(eat_15824) ? (0.5 + (0.5 * num(({ const Value t15959[] = {add(Value((num(T6_15791) * 9.0)), id_15790)}; call(G.sin4_1864, undefined, t15959, uint32_t(1)); })))) : 0.0); Value preen_15828 = ((((near15_15793 && !step5_15799) && !truthy(eat_15824)) && !truthy(w_15797)) ? ({ const Value t15960[] = {T6_15791, id_15790, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1903, undefined, t15960, uint32_t(8)); }) : Value(0.0));
Value hx7_15829 = add(element(get(q2_15785, NM(140), SITE(10225)), 0.0), Value(bob_15826)); Value hy2_15830 = Value((num(element(get(q2_15785, NM(140), SITE(10226)), 1.0)) - crouch_15816)); Value ha_15831 = Value(((num(jerk_15825) - 0.5) * 0.3));
const Value t15962 = listOf(({ Value t15961 = element(get(q2_15785, NM(1036), SITE(10227)), 0.0); f1104(t15961, element(get(q2_15785, NM(1036), SITE(10228)), 1.0), bx4_15811, ct_15820, st6_15821, by3_15818); })); Value fx2_15832 = element(t15962, 0.0); Value fy2_15833 = element(t15962, 1.0);
(void)(hx7_15829 = ({ const Value t15963[] = {hx7_15829, fx2_15832, fly3_15798}; call(G.mix3_265, undefined, t15963, uint32_t(3)); }));
(void)(hy2_15830 = ({ const Value t15964[] = {hy2_15830, fy2_15833, fly3_15798}; call(G.mix3_265, undefined, t15964, uint32_t(3)); }));
(void)(ha_15831 = ({ const Value t15965[] = {ha_15831, Value(({ double t15966 = (num(tilt2_15819) * 0.3); (t15966 + (truthy(flare_15817) ? ((-0.35) * num(flare_15817)) : 0.0)); })), fly3_15798}; call(G.mix3_265, undefined, t15965, uint32_t(3)); }));
if (truthy(eat_15824)) {
{
(void)(hx7_15829 = ({ const Value t15967[] = {hx7_15829, ({ Value t15969 = ({ Value t15968 = add(bx4_15811, Value((num(a2_15813) * 0.75))); add(t15968, Value((num(element(get(q2_15785, NM(1037), SITE(10229)), 0.0)) * 0.4))); }); add(t15969, Value((0.1 * num(H7_15788)))); }), eat_15824}; call(G.mix3_265, undefined, t15967, uint32_t(3)); }));
(void)(hy2_15830 = ({ const Value t15970[] = {hy2_15830, Value(({ double t15972 = ({ double t15971 = (num(element(get(q2_15785, NM(1037), SITE(10230)), 0.0)) * 0.8); (t15971 + (num(element(get(q2_15785, NM(140), SITE(10231)), 2.0)) * 0.6)); }); (t15972 + ((0.1 * num(H7_15788)) * (1.0 - pick7_15827))); })), eat_15824}; call(G.mix3_265, undefined, t15970, uint32_t(3)); }));
(void)(ha_15831 = ({ const Value t15973[] = {ha_15831, Value((-1.15)), eat_15824}; call(G.mix3_265, undefined, t15973, uint32_t(3)); }));
}
}
if (truthy(preen_15828)) {
{
(void)(hx7_15829 = ({ const Value t15974[] = {hx7_15829, add(bx4_15811, Value((num(a2_15813) * 0.15))), preen_15828}; call(G.mix3_265, undefined, t15974, uint32_t(3)); }));
(void)(hy2_15830 = ({ const Value t15975[] = {hy2_15830, Value((by3_15818 + (num(b_15814) * 1.35))), preen_15828}; call(G.mix3_265, undefined, t15975, uint32_t(3)); }));
(void)(ha_15831 = ({ const Value t15976[] = {ha_15831, Value((-0.7)), preen_15828}; call(G.mix3_265, undefined, t15976, uint32_t(3)); }));
}
}
double turned3_15834 = (less(preen_15828, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t15977 = c2_15779; invoke(t15977, NM(35), SITE(10232), nullptr, uint32_t(0)); });
(void)({ const Value t15978 = c2_15779; ({ const Value t15979[] = {x_15781, y_15782}; invoke(t15978, NM(187), SITE(10233), t15979, uint32_t(2)); }); });
if (truthy(get(o_15784, NM(380), SITE(10234)))) {
(void)({ const Value t15980 = c2_15779; ({ const Value t15981[] = {Value((-num(get(o_15784, NM(380), SITE(10235)))))}; invoke(t15980, NM(279), SITE(10236), t15981, uint32_t(1)); }); });
}
(void)({ const Value t15982 = c2_15779; ({ const Value t15983[] = {Value((num(({ const Value t15984 = get(o_15784, NM(370), SITE(10237)); truthy(t15984) ? t15984 : Value(1.0); })) * m3_15786)), Value((-m3_15786))}; invoke(t15982, NM(188), SITE(10238), t15983, uint32_t(2)); }); });
(void)({ const Value t15986 = ({ const Value t15985 = TX(225); set(c2_15779, NM(325), t15985, SITE(10239)); t15985; }); set(c2_15779, NM(303), t15986, SITE(10240)); t15986; });
Value al_15835 = get(c2_15779, NM(30), SITE(10241));
if (truthy(({ const bool t15987 = step5_15799; !t15987 ? Value(t15987) : get(q2_15785, NM(1038), SITE(10242)); }))) {
(void)({ const Value t15988 = c2_15779; ({ const Value t15989[] = {Value(0.0), Value((0.035 * num(({ const Value t15990[] = {({ const Value t15991[] = {get(o_15784, NM(496), SITE(10243))}; call(G.sin4_1864, undefined, t15991, uint32_t(1)); })}; call(G.abs3_1868, undefined, t15990, uint32_t(1)); }))))}; invoke(t15988, NM(187), SITE(10244), t15989, uint32_t(2)); }); });
}
const Value t15992 = listOf(get(q2_15785, NM(407), SITE(10245))); Value lx2_15837 = element(t15992, 0.0); Value heel_15838 = element(t15992, 1.0); Value lt_15839 = element(t15992, 2.0); Value lcol_15840 = element(t15992, 3.0); double hipY_15841 = (num(by0_15812) - (num(b_15814) * 0.55)); Value LEG2_15842 = (truthy(suit2_15801) ? get(suit2_15801, NM(408), SITE(10246)) : (truthy(chick_15787) ? TX(991) : f1103(lcol_15840, o_15784)));
double L5_15844 = ((num(get(q2_15785, NM(527), SITE(10247))) / 2.0) * 0.9); Value f3_15845 = ({ const Value t15993 = get(o_15784, NM(1039), SITE(10248)); truthy(t15993) ? t15993 : Value(0.0); }); Value amp_15846 = ({ const Value t15994 = get(o_15784, NM(739), SITE(10249)); !t15994.none() ? t15994 : Value(0.9); }); double rise_15847 = (less(({ const Value t15996[] = {f3_15845}; call(G.cos3_1865, undefined, t15996, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t15995[] = {f3_15845}; call(G.cos3_1865, undefined, t15995, uint32_t(1)); }))) * num(amp_15846))) : 1.0); Value ph1_15848 = ({ const Value t15997[] = {({ Value t16000 = ({ const Value t15998 = get(q2_15785, NM(1040), SITE(10250)); truthy(t15998) ? t15998 : Value(0.1); }); add(t16000, Value((num(amp_15846) * (0.12 + (0.85 * num(({ const Value t15999[] = {f3_15845}; call(G.sin4_1864, undefined, t15999, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t16001[] = {f3_15845}; call(G.sin4_1864, undefined, t16001, uint32_t(1)); }))))), flare_15817}; call(G.mix3_265, undefined, t15997, uint32_t(3)); }); Value ph2_15849 = ({ const Value t16002[] = {Value(({ double t16005 = (num(({ const Value t16003 = get(q2_15785, NM(1040), SITE(10251)); truthy(t16003) ? t16003 : Value(0.05); })) * 1.2); (t16005 + (num(amp_15846) * (0.05 + (0.95 * num(({ const Value t16004[] = {Value((num(f3_15845) - 0.75))}; call(G.sin4_1864, undefined, t16004, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t16006[] = {Value((num(f3_15845) - 0.9))}; call(G.sin4_1864, undefined, t16006, uint32_t(1)); }))))), flare_15817}; call(G.mix3_265, undefined, t16002, uint32_t(3)); }); Value S110_15850 = ({ double t16007 = (num(a2_15813) * 0.5); f1104(Value(t16007), Value((num(b_15814) * 0.45)), bx4_15811, ct_15820, st6_15821, by3_15818); }); Value S210_15851 = ({ double t16008 = ((-num(a2_15813)) * 0.5); f1104(Value(t16008), Value((num(b_15814) * 0.3)), bx4_15811, ct_15820, st6_15821, by3_15818); }); Value F6_15852 = ({ double t16009 = ((-num(a2_15813)) * 1.12); f1104(Value(t16009), Value((num(b_15814) * 0.1)), bx4_15811, ct_15820, st6_15821, by3_15818); });


if (less(w_15797, Value(0.02), 1)) {
(void)f1108(true, L5_15844, rise_15847, S110_15850, a2_15813, flare_15817, ph1_15848, ph2_15849, w_15797, b_15814, F6_15852, q2_15785, S210_15851, c2_15779, near15_15793, back6_15806, fine2_15792, tipc_15807, lw_15795, al_15835, line10_15796, o_15784);
}
(void)f1107(true, lx2_15837, bx4_15811, b_15814, H7_15788, legs_15823, q2_15785, a2_15813, heel_15838, by3_15818, hipY_15841, step5_15799, o_15784, crouch_15816, LEG2_15842, c2_15779, lt_15839, chick_15787, m3_15786, fine2_15792, ct_15820, st6_15821);
(void)f1109(q2_15785, flare_15817, fly3_15798, a2_15813, b_15814, w_15797, tilt2_15819, c2_15779, name_15780, base11_15805, tipc_15807, back6_15806, near15_15793, lw_15795, bx4_15811, ct_15820, st6_15821, by3_15818, fine2_15792, al_15835, line10_15796);
(void)f1107(false, lx2_15837, bx4_15811, b_15814, H7_15788, legs_15823, q2_15785, a2_15813, heel_15838, by3_15818, hipY_15841, step5_15799, o_15784, crouch_15816, LEG2_15842, c2_15779, lt_15839, chick_15787, m3_15786, fine2_15792, ct_15820, st6_15821);
Value N1_15855 = ({ double t16010 = (num(a2_15813) * 0.62); f1104(Value(t16010), Value((num(b_15814) * 0.28)), bx4_15811, ct_15820, st6_15821, by3_15818); }); double hr_15856 = ({ Value t16011 = element(get(q2_15785, NM(140), SITE(10252)), 2.0); (num(t16011) * (truthy(chick_15787) ? 1.25 : 1.0)); }); Value ends4_15857 = listed({Value((num(hx7_15829) - ((hr_15856 * 0.3) * turned3_15834))), Value((num(hy2_15830) - (hr_15856 * 0.35)))});
(void)({ const Value t16012 = c2_15779; invoke(t16012, NM(119), SITE(10253), nullptr, uint32_t(0)); });
(void)f1112(a2_15813, b_15814, c2_15779, bx4_15811, ct_15820, st6_15821, by3_15818);
(void)f1110(q2_15785, eat_15824, fly3_15798, N1_15855, ends4_15857, H7_15788, c2_15779, a2_15813, b_15814, bx4_15811, ct_15820, st6_15821, by3_15818);
(void)({ const Value t16013 = c2_15779; ({ const Value t16014[] = {add(hx7_15829, Value(hr_15856)), hy2_15830}; invoke(t16013, NM(326), SITE(10254), t16014, uint32_t(2)); }); });
(void)({ const Value t16015 = c2_15779; ({ const Value t16016[] = {hx7_15829, hy2_15830, Value(hr_15856), Value(0.0), Value(G.TAU17_1863)}; invoke(t16015, NM(275), SITE(10255), t16016, uint32_t(5)); }); });
(void)f1106(2.0, fine2_15792, al_15835, c2_15779, line10_15796, lw_15795);
(void)({ const Value t16017 = c2_15779; invoke(t16017, NM(119), SITE(10256), nullptr, uint32_t(0)); });
(void)f1112(a2_15813, b_15814, c2_15779, bx4_15811, ct_15820, st6_15821, by3_15818);
(void)({ const Value t16018 = breast_15809; set(c2_15779, NM(27), t16018, SITE(10257)); t16018; });
(void)({ const Value t16019 = c2_15779; invoke(t16019, NM(204), SITE(10258), nullptr, uint32_t(0)); });
(void)({ const Value t16020 = c2_15779; invoke(t16020, NM(119), SITE(10259), nullptr, uint32_t(0)); });
(void)f1110(q2_15785, eat_15824, fly3_15798, N1_15855, ends4_15857, H7_15788, c2_15779, a2_15813, b_15814, bx4_15811, ct_15820, st6_15821, by3_15818);
(void)({ const Value t16022 = (truthy(get(q2_15785, NM(900), SITE(10261))) ? headc_15808 : (truthy(({ const Value t16021 = get(q2_15785, NM(666), SITE(10260)); truthy(t16021) ? t16021 : element(C7_15803, 4.0); })) ? headc_15808 : base11_15805)); set(c2_15779, NM(27), t16022, SITE(10262)); t16022; });
(void)({ const Value t16023 = c2_15779; invoke(t16023, NM(204), SITE(10263), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16024 = get(q2_15785, NM(900), SITE(10264)); !truthy(t16024) ? t16024 : Value(fine2_15792); }))) {
{
(void)({ const Value t16025 = c2_15779; invoke(t16025, NM(119), SITE(10265), nullptr, uint32_t(0)); });
Value p_15930 = ({ double t16026 = (num(a2_15813) * 0.72); f1104(Value(t16026), Value((num(b_15814) * 0.5)), bx4_15811, ct_15820, st6_15821, by3_15818); });
(void)({ const Value t16027 = c2_15779; ({ const Value t16028[] = {element(p_15930, 0.0), element(p_15930, 1.0), Value((num(b_15814) * 0.42)), Value((num(b_15814) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU17_1863)}; invoke(t16027, NM(324), SITE(10266), t16028, uint32_t(7)); }); });
(void)({ const Value t16030 = (truthy(get(q2_15785, NM(977), SITE(10267))) ? base11_15805 : ({ const Value t16029[] = {back6_15806, TX(992), Value(0.15)}; call(G.blend3_1878, undefined, t16029, uint32_t(3)); })); set(c2_15779, NM(27), t16030, SITE(10268)); t16030; });
(void)({ const Value t16031 = c2_15779; invoke(t16031, NM(204), SITE(10269), nullptr, uint32_t(0)); });
}
}
if (fine2_15792) {
{
Value G22_15931 = ({ const Value t16032 = c2_15779; ({ const Value t16033[] = {Value(0.0), add(Value(by3_15818), b_15814), Value(0.0), Value((by3_15818 - num(b_15814)))}; invoke(t16032, NM(301), SITE(10270), t16033, uint32_t(4)); }); });
(void)({ const Value t16034 = G22_15931; ({ const Value t16035[] = {Value(0.0), TX(984)}; invoke(t16034, NM(45), SITE(10271), t16035, uint32_t(2)); }); });
(void)({ const Value t16036 = G22_15931; ({ const Value t16037[] = {Value(0.5), TX(917)}; invoke(t16036, NM(45), SITE(10272), t16037, uint32_t(2)); }); });
(void)({ const Value t16038 = G22_15931; ({ const Value t16039[] = {Value(1.0), TX(918)}; invoke(t16038, NM(45), SITE(10273), t16039, uint32_t(2)); }); });
(void)({ const Value t16040 = c2_15779; invoke(t16040, NM(119), SITE(10274), nullptr, uint32_t(0)); });
(void)f1112(a2_15813, b_15814, c2_15779, bx4_15811, ct_15820, st6_15821, by3_15818);
(void)({ const Value t16041 = G22_15931; set(c2_15779, NM(27), t16041, SITE(10275)); t16041; });
(void)({ const Value t16042 = c2_15779; invoke(t16042, NM(204), SITE(10276), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16043 = get(q2_15785, NM(977), SITE(10277)); !truthy(t16043) ? t16043 : Value(!truthy(w_15797)); }))) {
{
(void)({ const Value t16044 = c2_15779; invoke(t16044, NM(119), SITE(10278), nullptr, uint32_t(0)); });
(void)({ const Value t16045 = c2_15779; ({ const Value t16046[] = {add(element(N1_15855, 0.0), Value(0.05)), add(element(N1_15855, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU17_1863)}; invoke(t16045, NM(324), SITE(10279), t16046, uint32_t(7)); }); });
(void)({ const Value t16047 = f1103(TX(993), o_15784); set(c2_15779, NM(27), t16047, SITE(10280)); t16047; });
(void)({ const Value t16048 = c2_15779; invoke(t16048, NM(204), SITE(10281), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_15797, Value(0.45), 0)) {
{
double k_15932 = (1.0 - (num(w_15797) / 0.45)); Value s1_15933 = ({ double t16049 = (num(a2_15813) * 0.55); f1104(Value(t16049), Value((num(b_15814) * 0.35)), bx4_15811, ct_15820, st6_15821, by3_15818); }); Value e_15934 = ({ double t16050 = ((-num(a2_15813)) * 1.18); f1104(Value(t16050), Value(((-num(b_15814)) * 0.02)), bx4_15811, ct_15820, st6_15821, by3_15818); }); Value lo_15935 = ({ double t16051 = ((-num(a2_15813)) * 0.1); f1104(Value(t16051), Value(((-num(b_15814)) * 0.62)), bx4_15811, ct_15820, st6_15821, by3_15818); }); Value hi_15936 = ({ double t16052 = ((-num(a2_15813)) * 0.1); f1104(Value(t16052), Value((num(b_15814) * 0.98)), bx4_15811, ct_15820, st6_15821, by3_15818); });
(void)({ const double t16053 = (num(al_15835) * k_15932); set(c2_15779, NM(30), Value(t16053), SITE(10282)); t16053; });
(void)({ const Value t16054 = c2_15779; invoke(t16054, NM(119), SITE(10283), nullptr, uint32_t(0)); });
(void)({ const Value t16055 = c2_15779; ({ Arr* t16056 = array(1); spread(t16056, s1_15933); const Value t16056r = invoke(t16055, NM(326), SITE(10284), t16056->a, uint32_t(t16056->n)); keep(t16056); t16056r; }); });
(void)({ const Value t16057[] = {c2_15779, element(hi_15936, 0.0), element(hi_15936, 1.0), e_15934}; call(G.curveTo_1914, undefined, t16057, uint32_t(4)); });
(void)({ const Value t16058[] = {c2_15779, element(lo_15935, 0.0), element(lo_15935, 1.0), s1_15933}; call(G.curveTo_1914, undefined, t16058, uint32_t(4)); });
(void)({ const Value t16059 = c2_15779; invoke(t16059, NM(277), SITE(10285), nullptr, uint32_t(0)); });
(void)({ const Value t16060 = back6_15806; set(c2_15779, NM(27), t16060, SITE(10286)); t16060; });
(void)({ const Value t16061 = c2_15779; invoke(t16061, NM(204), SITE(10287), nullptr, uint32_t(0)); });
if (fine2_15792) {
{
(void)({ const Value t16062 = c2_15779; invoke(t16062, NM(35), SITE(10288), nullptr, uint32_t(0)); });
(void)({ const Value t16063 = c2_15779; invoke(t16063, NM(121), SITE(10289), nullptr, uint32_t(0)); });
Value d_15937 = f1104(Value(((-num(a2_15813)) * 0.55)), Value(0.0), bx4_15811, ct_15820, st6_15821, by3_15818);
(void)({ const Value t16064 = c2_15779; invoke(t16064, NM(119), SITE(10290), nullptr, uint32_t(0)); });
(void)({ const Value t16065 = c2_15779; ({ Arr* t16066 = array(1); spread(t16066, d_15937); const Value t16066r = invoke(t16065, NM(326), SITE(10291), t16066->a, uint32_t(t16066->n)); keep(t16066); t16066r; }); });
(void)({ const Value t16067 = c2_15779; ({ Arr* t16068 = array(1); spread(t16068, ({ double t16069 = ((-num(a2_15813)) * 1.3); f1104(Value(t16069), Value((num(b_15814) * 0.7)), bx4_15811, ct_15820, st6_15821, by3_15818); })); const Value t16068r = invoke(t16067, NM(276), SITE(10292), t16068->a, uint32_t(t16068->n)); keep(t16068); t16068r; }); });
(void)({ const Value t16070 = c2_15779; ({ Arr* t16071 = array(1); spread(t16071, ({ double t16072 = ((-num(a2_15813)) * 1.3); f1104(Value(t16072), Value(((-num(b_15814)) * 0.7)), bx4_15811, ct_15820, st6_15821, by3_15818); })); const Value t16071r = invoke(t16070, NM(276), SITE(10293), t16071->a, uint32_t(t16071->n)); keep(t16071); t16071r; }); });
(void)({ const Value t16073 = c2_15779; invoke(t16073, NM(277), SITE(10294), nullptr, uint32_t(0)); });
(void)({ const Value t16074 = tipc_15807; set(c2_15779, NM(27), t16074, SITE(10295)); t16074; });
(void)({ const Value t16075 = c2_15779; invoke(t16075, NM(204), SITE(10296), nullptr, uint32_t(0)); });
if (near15_15793) {
{
(void)({ const Value t16076 = TX(994); set(c2_15779, NM(289), t16076, SITE(10297)); t16076; });
(void)({ const double t16077 = lw_15795; set(c2_15779, NM(290), Value(t16077), SITE(10298)); t16077; });
(void)({ const Value t16078 = c2_15779; invoke(t16078, NM(119), SITE(10299), nullptr, uint32_t(0)); });
for (Walk t16079(listed({Value(0.42), Value(0.12), Value((-0.16))})); t16079.next();) { Value v_15938 = t16079.now();
{
Value p_15939 = ({ double t16080 = (num(a2_15813) * 0.3); f1104(Value(t16080), Value((num(b_15814) * num(v_15938))), bx4_15811, ct_15820, st6_15821, by3_15818); }); Value r4_15940 = ({ double t16081 = ((-num(a2_15813)) * 0.3); f1104(Value(t16081), Value((num(b_15814) * (num(v_15938) - 0.12))), bx4_15811, ct_15820, st6_15821, by3_15818); }); Value z_15941 = ({ double t16082 = ((-num(a2_15813)) * 1.05); f1104(Value(t16082), Value((num(b_15814) * ((num(v_15938) * 0.25) - 0.02))), bx4_15811, ct_15820, st6_15821, by3_15818); });
(void)({ const Value t16083 = c2_15779; ({ Arr* t16084 = array(1); spread(t16084, p_15939); const Value t16084r = invoke(t16083, NM(326), SITE(10300), t16084->a, uint32_t(t16084->n)); keep(t16084); t16084r; }); });
(void)({ const Value t16085[] = {c2_15779, element(r4_15940, 0.0), element(r4_15940, 1.0), z_15941}; call(G.curveTo_1914, undefined, t16085, uint32_t(4)); });
}
}
(void)({ const Value t16086 = c2_15779; invoke(t16086, NM(291), SITE(10301), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16087 = c2_15779; invoke(t16087, NM(40), SITE(10302), nullptr, uint32_t(0)); });
(void)f1106(0.9, fine2_15792, al_15835, c2_15779, line10_15796, lw_15795);
}
}
(void)({ const Value t16088 = al_15835; set(c2_15779, NM(30), t16088, SITE(10303)); t16088; });
}
}
if (truthy(({ const Value t16089 = get(q2_15785, NM(1041), SITE(10304)); !truthy(t16089) ? t16089 : Value(near15_15793); }))) {
{
(void)({ const Value t16090 = TX(995); set(c2_15779, NM(27), t16090, SITE(10305)); t16090; });
(void)({ const Value t16091 = c2_15779; invoke(t16091, NM(119), SITE(10306), nullptr, uint32_t(0)); });
{ double i_15942 = 0.0;
for (; (i_15942 < 34.0); (i_15942 = (i_15942 + 1.0))) {
{
Value p_15943 = ({ double t16095 = (num(a2_15813) * ((-0.85) + (1.5 * num(({ const Value t16093[] = {Value(3.0), Value(i_15942)}; call(G.hash_268, undefined, t16093, uint32_t(2)); }))))); f1104(Value(t16095), Value((num(b_15814) * ((-0.7) + (1.4 * num(({ const Value t16094[] = {Value(4.0), Value(i_15942)}; call(G.hash_268, undefined, t16094, uint32_t(2)); })))))), bx4_15811, ct_15820, st6_15821, by3_15818); });
(void)({ const Value t16096 = c2_15779; ({ const Value t16097[] = {add(element(p_15943, 0.0), Value(0.007)), element(p_15943, 1.0)}; invoke(t16096, NM(326), SITE(10307), t16097, uint32_t(2)); }); });
(void)({ const Value t16098 = c2_15779; ({ const Value t16099[] = {element(p_15943, 0.0), element(p_15943, 1.0), Value(0.007), Value(0.0), Value(G.TAU17_1863)}; invoke(t16098, NM(275), SITE(10308), t16099, uint32_t(5)); }); });
}
} }
(void)({ const Value t16100 = c2_15779; invoke(t16100, NM(204), SITE(10309), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16102 = ({ const Value t16101 = get(q2_15785, NM(1042), SITE(10310)); truthy(t16101) ? t16101 : get(q2_15785, NM(1022), SITE(10311)); }); !truthy(t16102) ? t16102 : Value(near15_15793); }))) {
{
(void)({ const Value t16103 = TX(996); set(c2_15779, NM(289), t16103, SITE(10312)); t16103; });
(void)({ const double t16104 = 0.008; set(c2_15779, NM(290), Value(t16104), SITE(10313)); t16104; });
(void)({ const Value t16105 = c2_15779; invoke(t16105, NM(119), SITE(10314), nullptr, uint32_t(0)); });
{ double i_15944 = 0.0;
for (; (i_15944 < 12.0); (i_15944 = (i_15944 + 1.0))) {
{
Value p_15945 = ({ double t16109 = (num(a2_15813) * ((-0.6) + (1.1 * num(({ const Value t16107[] = {Value(3.0), Value(i_15944)}; call(G.hash_268, undefined, t16107, uint32_t(2)); }))))); f1104(Value(t16109), Value((num(b_15814) * ((-0.3) + (0.8 * num(({ const Value t16108[] = {Value(4.0), Value(i_15944)}; call(G.hash_268, undefined, t16108, uint32_t(2)); })))))), bx4_15811, ct_15820, st6_15821, by3_15818); });
(void)({ const Value t16110 = c2_15779; ({ const Value t16111[] = {element(p_15945, 0.0), element(p_15945, 1.0)}; invoke(t16110, NM(326), SITE(10315), t16111, uint32_t(2)); }); });
(void)({ const Value t16112 = c2_15779; ({ const Value t16113[] = {Value((num(element(p_15945, 0.0)) - 0.02)), Value((num(element(p_15945, 1.0)) - 0.004))}; invoke(t16112, NM(276), SITE(10316), t16113, uint32_t(2)); }); });
}
} }
(void)({ const Value t16114 = c2_15779; invoke(t16114, NM(291), SITE(10317), nullptr, uint32_t(0)); });
}
}
Value hd_15860 = ha_15831;
(void)({ const Value t16115 = c2_15779; invoke(t16115, NM(35), SITE(10318), nullptr, uint32_t(0)); });
(void)({ const Value t16116 = c2_15779; ({ const Value t16117[] = {hx7_15829, hy2_15830}; invoke(t16116, NM(187), SITE(10319), t16117, uint32_t(2)); }); });
(void)({ const Value t16118 = c2_15779; ({ const Value t16119[] = {Value(turned3_15834), Value(1.0)}; invoke(t16118, NM(188), SITE(10320), t16119, uint32_t(2)); }); });
(void)({ const Value t16120 = c2_15779; ({ const Value t16121[] = {hd_15860}; invoke(t16120, NM(279), SITE(10321), t16121, uint32_t(1)); }); });
const Value t16122 = listOf(get(q2_15785, NM(1037), SITE(10322))); Value bl0_15861 = element(t16122, 0.0); Value bh_15862 = element(t16122, 1.0); Value bk_15863 = element(t16122, 2.0); Value bc_15864 = element(t16122, 3.0); Value bl_15865 = (truthy(chick_15787) ? Value((num(bl0_15861) * 1.4)) : bl0_15861); Value BC_15866 = (truthy(suit2_15801) ? ({ const Value t16123[] = {f1103(bc_15864, o_15784), TX(313), Value(0.1)}; call(G.blend3_1878, undefined, t16123, uint32_t(3)); }) : (truthy(chick_15787) ? TX(997) : f1103(bc_15864, o_15784))); double X0_15867 = (hr_15856 * 0.72);
(void)({ const Value t16124 = c2_15779; invoke(t16124, NM(119), SITE(10323), nullptr, uint32_t(0)); });
if (equal(bk_15863, TX(998))) {
{
(void)({ const Value t16125 = c2_15779; ({ const Value t16126[] = {Value(X0_15867), Value((num(bh_15862) * 0.7))}; invoke(t16125, NM(326), SITE(10324), t16126, uint32_t(2)); }); });
(void)({ const Value t16127 = c2_15779; ({ const Value t16128[] = {add(Value(X0_15867), bl_15865), Value(((-num(bh_15862)) * 0.15))}; invoke(t16127, NM(276), SITE(10325), t16128, uint32_t(2)); }); });
(void)({ const Value t16129 = c2_15779; ({ const Value t16130[] = {Value(X0_15867), Value(((-num(bh_15862)) * 0.7))}; invoke(t16129, NM(276), SITE(10326), t16130, uint32_t(2)); }); });
}
}
if (equal(bk_15863, TX(999))) {
{
(void)({ const Value t16131 = c2_15779; ({ const Value t16132[] = {Value(X0_15867), Value((num(bh_15862) * 0.5))}; invoke(t16131, NM(326), SITE(10327), t16132, uint32_t(2)); }); });
(void)({ const Value t16133 = c2_15779; ({ const Value t16134[] = {Value((X0_15867 + (num(bl_15865) * 0.8))), Value((num(bh_15862) * 0.55)), add(Value(X0_15867), bl_15865), Value(((-num(bh_15862)) * 0.35))}; invoke(t16133, NM(327), SITE(10328), t16134, uint32_t(4)); }); });
(void)({ const Value t16135 = c2_15779; ({ const Value t16136[] = {Value((X0_15867 + (num(bl_15865) * 0.8))), Value(((-num(bh_15862)) * 0.4))}; invoke(t16135, NM(276), SITE(10329), t16136, uint32_t(2)); }); });
(void)({ const Value t16137 = c2_15779; ({ const Value t16138[] = {Value((X0_15867 + (num(bl_15865) * 0.7))), Value(((-num(bh_15862)) * 0.7))}; invoke(t16137, NM(276), SITE(10330), t16138, uint32_t(2)); }); });
(void)({ const Value t16139 = c2_15779; ({ const Value t16140[] = {Value(X0_15867), Value(((-num(bh_15862)) * 0.5))}; invoke(t16139, NM(276), SITE(10331), t16140, uint32_t(2)); }); });
}
}
if (equal(bk_15863, TX(933))) {
{
(void)({ const Value t16141 = c2_15779; ({ const Value t16142[] = {Value((X0_15867 * 0.8)), Value((num(bh_15862) * 0.75))}; invoke(t16141, NM(326), SITE(10332), t16142, uint32_t(2)); }); });
(void)({ const Value t16143 = c2_15779; ({ const Value t16144[] = {Value((X0_15867 + (num(bl_15865) * 1.1))), Value((num(bh_15862) * 0.8)), Value((X0_15867 + (num(bl_15865) * 0.85))), Value(((-num(bh_15862)) * 0.95))}; invoke(t16143, NM(327), SITE(10333), t16144, uint32_t(4)); }); });
(void)({ const Value t16145 = c2_15779; ({ const Value t16146[] = {Value((X0_15867 + (num(bl_15865) * 0.5))), Value(((-num(bh_15862)) * 0.3))}; invoke(t16145, NM(276), SITE(10334), t16146, uint32_t(2)); }); });
(void)({ const Value t16147 = c2_15779; ({ const Value t16148[] = {Value((X0_15867 * 0.8)), Value(((-num(bh_15862)) * 0.6))}; invoke(t16147, NM(276), SITE(10335), t16148, uint32_t(2)); }); });
}
}
if (equal(bk_15863, TX(1000))) {
{
(void)({ const Value t16149 = c2_15779; ({ const Value t16150[] = {Value(X0_15867), Value((num(bh_15862) * 0.6))}; invoke(t16149, NM(326), SITE(10336), t16150, uint32_t(2)); }); });
(void)({ const Value t16151 = c2_15779; ({ const Value t16152[] = {add(Value(X0_15867), bl_15865), Value(((-num(bh_15862)) * 0.3))}; invoke(t16151, NM(276), SITE(10337), t16152, uint32_t(2)); }); });
(void)({ const Value t16153 = c2_15779; ({ const Value t16154[] = {Value(X0_15867), Value(((-num(bh_15862)) * 0.6))}; invoke(t16153, NM(276), SITE(10338), t16154, uint32_t(2)); }); });
}
}
if (equal(bk_15863, TX(1001))) {
{
(void)({ const Value t16155 = c2_15779; ({ const Value t16156[] = {Value((X0_15867 * 0.9)), Value((num(bh_15862) * 0.7))}; invoke(t16155, NM(326), SITE(10339), t16156, uint32_t(2)); }); });
(void)({ const Value t16157 = c2_15779; ({ const Value t16158[] = {Value((X0_15867 + (num(bl_15865) * 0.7))), Value((num(bh_15862) * 0.8)), add(Value(X0_15867), bl_15865), Value(((-num(bl_15865)) * 0.42))}; invoke(t16157, NM(327), SITE(10340), t16158, uint32_t(4)); }); });
(void)({ const Value t16159 = c2_15779; ({ const Value t16160[] = {Value((X0_15867 + (num(bl_15865) * 0.5))), Value(((-num(bh_15862)) * 0.4)), Value((X0_15867 * 0.9)), Value(((-num(bh_15862)) * 0.7))}; invoke(t16159, NM(327), SITE(10341), t16160, uint32_t(4)); }); });
}
}
if (equal(bk_15863, TX(606))) {
{
(void)({ const Value t16161 = c2_15779; ({ const Value t16162[] = {Value((X0_15867 * 0.85)), Value((num(bh_15862) * 0.75))}; invoke(t16161, NM(326), SITE(10342), t16162, uint32_t(2)); }); });
(void)({ const Value t16163 = c2_15779; ({ const Value t16164[] = {Value((X0_15867 + (num(bl_15865) * 0.4))), Value(((-num(bh_15862)) * 0.05)), add(Value(X0_15867), bl_15865), Value((num(bh_15862) * 0.02))}; invoke(t16163, NM(327), SITE(10343), t16164, uint32_t(4)); }); });
(void)({ const Value t16165 = c2_15779; ({ const Value t16166[] = {Value((X0_15867 + (num(bl_15865) * 1.12))), Value(((-num(bh_15862)) * 0.4)), Value((X0_15867 + (num(bl_15865) * 0.9))), Value(((-num(bh_15862)) * 0.5))}; invoke(t16165, NM(327), SITE(10344), t16166, uint32_t(4)); }); });
(void)({ const Value t16167 = c2_15779; ({ const Value t16168[] = {Value((X0_15867 * 0.85)), Value(((-num(bh_15862)) * 0.65))}; invoke(t16167, NM(276), SITE(10345), t16168, uint32_t(2)); }); });
}
}
if (equal(bk_15863, TX(1002))) {
{
double d_15946 = (((-0.62) * (1.0 - num(fly3_15798))) - 0.18);
(void)({ const Value t16169 = c2_15779; ({ const Value t16170[] = {Value((d_15946 * (truthy(eat_15824) ? 0.3 : 1.0)))}; invoke(t16169, NM(279), SITE(10346), t16170, uint32_t(1)); }); });
(void)({ const Value t16171 = c2_15779; ({ const Value t16172[] = {Value((X0_15867 * 0.6)), Value((num(bh_15862) * 0.5))}; invoke(t16171, NM(326), SITE(10347), t16172, uint32_t(2)); }); });
(void)({ const Value t16173 = c2_15779; ({ const Value t16174[] = {add(Value(X0_15867), bl_15865), Value((num(bh_15862) * 0.1))}; invoke(t16173, NM(276), SITE(10348), t16174, uint32_t(2)); }); });
(void)({ const Value t16175 = c2_15779; ({ const Value t16176[] = {Value((X0_15867 + (num(bl_15865) * 1.02))), Value(((-num(bh_15862)) * 0.3))}; invoke(t16175, NM(276), SITE(10349), t16176, uint32_t(2)); }); });
(void)({ const Value t16177 = c2_15779; ({ const Value t16178[] = {Value((X0_15867 + (num(bl_15865) * 0.35))), Value(((-num(bh_15862)) * 1.5)), Value((X0_15867 * 0.4)), Value(((-num(bh_15862)) * 0.9))}; invoke(t16177, NM(327), SITE(10350), t16178, uint32_t(4)); }); });
}
}
(void)({ const Value t16179 = c2_15779; invoke(t16179, NM(277), SITE(10351), nullptr, uint32_t(0)); });
(void)f1106(1.7, fine2_15792, al_15835, c2_15779, line10_15796, lw_15795);
(void)({ const Value t16180 = BC_15866; set(c2_15779, NM(27), t16180, SITE(10352)); t16180; });
(void)({ const Value t16181 = c2_15779; invoke(t16181, NM(204), SITE(10353), nullptr, uint32_t(0)); });
if ((near15_15793 && !equal(bk_15863, TX(998)))) {
{
(void)({ const Value t16182 = c2_15779; invoke(t16182, NM(119), SITE(10354), nullptr, uint32_t(0)); });
(void)({ const Value t16183 = c2_15779; ({ const Value t16184[] = {Value(X0_15867), Value(((-num(bh_15862)) * 0.05))}; invoke(t16183, NM(326), SITE(10355), t16184, uint32_t(2)); }); });
if (equal(bk_15863, TX(1001))) {
(void)({ const Value t16185 = c2_15779; ({ const Value t16186[] = {Value((X0_15867 + (num(bl_15865) * 0.6))), Value((num(bh_15862) * 0.15)), Value((X0_15867 + (num(bl_15865) * 0.95))), Value(((-num(bl_15865)) * 0.36))}; invoke(t16185, NM(327), SITE(10356), t16186, uint32_t(4)); }); });
} else {
(void)({ const Value t16187 = c2_15779; ({ const Value t16188[] = {Value((X0_15867 + (num(bl_15865) * 0.9))), Value(((-num(bh_15862)) * 0.2))}; invoke(t16187, NM(276), SITE(10357), t16188, uint32_t(2)); }); });
}
(void)({ const Value t16189 = TX(1003); set(c2_15779, NM(289), t16189, SITE(10358)); t16189; });
(void)({ const double t16190 = (lw_15795 * 0.9); set(c2_15779, NM(290), Value(t16190), SITE(10359)); t16190; });
(void)({ const Value t16191 = c2_15779; invoke(t16191, NM(291), SITE(10360), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_15863, TX(999)) && near15_15793)) {
{
(void)({ const Value t16192 = c2_15779; invoke(t16192, NM(119), SITE(10361), nullptr, uint32_t(0)); });
(void)({ const Value t16193 = c2_15779; ({ const Value t16194[] = {Value((X0_15867 + (num(bl_15865) * 0.74))), Value(((-num(bh_15862)) * 0.4)), Value((num(bh_15862) * 0.22)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16193, NM(275), SITE(10362), t16194, uint32_t(5)); }); });
(void)({ const Value t16195 = f1103(TX(1004), o_15784); set(c2_15779, NM(27), t16195, SITE(10363)); t16195; });
(void)({ const Value t16196 = c2_15779; invoke(t16196, NM(204), SITE(10364), nullptr, uint32_t(0)); });
}
}
if (equal(bk_15863, TX(1002))) {
(void)({ const Value t16197 = c2_15779; ({ const Value t16198[] = {Value(({ double t16199 = (-(((-0.62) * (1.0 - num(fly3_15798))) - 0.18)); (t16199 * (truthy(eat_15824) ? 0.3 : 1.0)); }))}; invoke(t16197, NM(279), SITE(10365), t16198, uint32_t(1)); }); });
}
(void)({ const Value t16200 = c2_15779; invoke(t16200, NM(119), SITE(10366), nullptr, uint32_t(0)); });
(void)({ const Value t16201 = c2_15779; ({ const Value t16202[] = {Value(((-hr_15856) * 0.05)), Value(0.0), Value((hr_15856 * 1.06)), Value((hr_15856 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16201, NM(324), SITE(10367), t16202, uint32_t(7)); }); });
(void)({ const Value t16203 = headc_15808; set(c2_15779, NM(27), t16203, SITE(10368)); t16203; });
(void)({ const Value t16204 = c2_15779; invoke(t16204, NM(204), SITE(10369), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16205 = get(q2_15785, NM(169), SITE(10370)); !truthy(t16205) ? t16205 : Value(near15_15793); }))) {
{
(void)({ const Value t16206 = c2_15779; invoke(t16206, NM(119), SITE(10371), nullptr, uint32_t(0)); });
(void)({ const Value t16207 = c2_15779; ({ const Value t16208[] = {Value((hr_15856 * 0.35)), Value(((-hr_15856) * 0.05)), Value((hr_15856 * 0.5)), Value((hr_15856 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16207, NM(324), SITE(10372), t16208, uint32_t(7)); }); });
(void)({ const Value t16209 = f1103(TX(1005), o_15784); set(c2_15779, NM(27), t16209, SITE(10373)); t16209; });
(void)({ const Value t16210 = c2_15779; invoke(t16210, NM(204), SITE(10374), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15785, NM(440), SITE(10375)))) {
{
(void)({ const Value t16211 = c2_15779; invoke(t16211, NM(119), SITE(10376), nullptr, uint32_t(0)); });
(void)({ const Value t16212 = c2_15779; ({ const Value t16213[] = {Value((hr_15856 * 0.25)), Value((hr_15856 * 0.5)), Value((hr_15856 * 0.75)), Value((hr_15856 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16212, NM(324), SITE(10377), t16213, uint32_t(7)); }); });
(void)({ const Value t16214 = f1103(get(q2_15785, NM(440), SITE(10378)), o_15784); set(c2_15779, NM(27), t16214, SITE(10379)); t16214; });
(void)({ const Value t16215 = c2_15779; invoke(t16215, NM(204), SITE(10380), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16217 = ({ const Value t16216 = get(q2_15785, NM(1031), SITE(10381)); !truthy(t16216) ? t16216 : Value(!truthy(chick_15787)); }); !truthy(t16217) ? t16217 : Value(fine2_15792); }))) {
{
bool rooster2_15947 = less(sexy_15800, Value(0.25), 0); double z_15948 = (rooster2_15947 ? 1.5 : 0.85);
(void)({ const Value t16218 = f1103(TX(1006), o_15784); set(c2_15779, NM(27), t16218, SITE(10382)); t16218; });
(void)({ const Value t16219 = c2_15779; invoke(t16219, NM(119), SITE(10383), nullptr, uint32_t(0)); });
for (Walk t16220(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t16220.next();) { const Value t16221 = listOf(t16220.now()); Value X_15949 = element(t16221, 0.0); Value Y_15950 = element(t16221, 1.0); Value r4_15951 = element(t16221, 2.0);
{
(void)({ const Value t16222 = c2_15779; ({ const Value t16223[] = {Value(({ double t16224 = (num(X_15949) * hr_15856); (t16224 + ((num(r4_15951) * hr_15856) * z_15948)); })), Value(((num(Y_15950) * hr_15856) * (0.9 + (z_15948 * 0.1))))}; invoke(t16222, NM(326), SITE(10384), t16223, uint32_t(2)); }); });
(void)({ const Value t16225 = c2_15779; ({ const Value t16226[] = {Value((num(X_15949) * hr_15856)), Value(((num(Y_15950) * hr_15856) * (0.9 + (z_15948 * 0.1)))), Value(((num(r4_15951) * hr_15856) * z_15948)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16225, NM(275), SITE(10385), t16226, uint32_t(5)); }); });
}
}
(void)({ const Value t16227 = c2_15779; ({ const Value t16228[] = {Value((hr_15856 * 0.85)), Value(((-hr_15856) * 0.85)), Value(((hr_15856 * 0.28) * z_15948)), Value(((hr_15856 * 0.45) * z_15948)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16227, NM(324), SITE(10386), t16228, uint32_t(7)); }); });
(void)({ const Value t16229 = c2_15779; invoke(t16229, NM(204), SITE(10387), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16230 = get(q2_15785, NM(1043), SITE(10388)); !truthy(t16230) ? t16230 : Value(fine2_15792); }))) {
{
(void)({ const Value t16231 = f1103(TX(1007), o_15784); set(c2_15779, NM(27), t16231, SITE(10389)); t16231; });
(void)({ const Value t16232 = c2_15779; invoke(t16232, NM(119), SITE(10390), nullptr, uint32_t(0)); });
(void)({ const Value t16233 = c2_15779; ({ const Value t16234[] = {Value((hr_15856 * 0.5)), Value(((-hr_15856) * 1.1)), Value((hr_15856 * 0.3)), Value((hr_15856 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16233, NM(324), SITE(10391), t16234, uint32_t(7)); }); });
(void)({ const Value t16235 = c2_15779; invoke(t16235, NM(204), SITE(10392), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16236 = get(q2_15785, NM(811), SITE(10393)); !truthy(t16236) ? t16236 : Value(fine2_15792); }))) {
{
(void)({ const Value t16237 = c2_15779; invoke(t16237, NM(119), SITE(10394), nullptr, uint32_t(0)); });
(void)({ const Value t16238 = c2_15779; ({ const Value t16239[] = {Value((hr_15856 * 0.3)), Value((hr_15856 * 0.85))}; invoke(t16238, NM(326), SITE(10395), t16239, uint32_t(2)); }); });
(void)({ const Value t16240 = c2_15779; ({ const Value t16241[] = {Value((-hr_15856)), Value((hr_15856 * 1.3)), Value(((-hr_15856) * 2.4)), Value((hr_15856 * (truthy(get(q2_15785, NM(1042), SITE(10396))) ? 1.3 : 0.35)))}; invoke(t16240, NM(327), SITE(10397), t16241, uint32_t(4)); }); });
(void)({ const Value t16242 = c2_15779; ({ const Value t16243[] = {Value(((-hr_15856) * 1.2)), Value((hr_15856 * 0.5)), Value(((-hr_15856) * 0.6)), Value((hr_15856 * 0.3))}; invoke(t16242, NM(327), SITE(10398), t16243, uint32_t(4)); }); });
(void)({ const Value t16244 = c2_15779; invoke(t16244, NM(277), SITE(10399), nullptr, uint32_t(0)); });
(void)({ const Value t16245 = (truthy(get(q2_15785, NM(1042), SITE(10400))) ? back6_15806 : tipc_15807); set(c2_15779, NM(27), t16245, SITE(10401)); t16245; });
(void)({ const Value t16246 = c2_15779; invoke(t16246, NM(204), SITE(10402), nullptr, uint32_t(0)); });
}
}
if (fine2_15792) {
{
double X_15952 = (hr_15856 * 0.32); double Y_15953 = (hr_15856 * 0.18); Value r4_15954 = ({ const Value t16247[] = {Value((hr_15856 * (truthy(chick_15787) ? 0.22 : 0.17))), Value((0.55 / m3_15786))}; call(G.max4_1867, undefined, t16247, uint32_t(2)); });
if (((Jmod(({ double t16248 = (num(T6_15791) * 0.31); (t16248 + (num(id_15790) * 0.211)); }), 1.0) < 0.025) && near15_15793)) {
{
(void)({ const Value t16249 = c2_15779; invoke(t16249, NM(119), SITE(10403), nullptr, uint32_t(0)); });
(void)({ const Value t16250 = c2_15779; ({ const Value t16251[] = {Value((X_15952 - num(r4_15954))), Value(Y_15953)}; invoke(t16250, NM(326), SITE(10404), t16251, uint32_t(2)); }); });
(void)({ const Value t16252 = c2_15779; ({ const Value t16253[] = {add(Value(X_15952), r4_15954), Value(Y_15953)}; invoke(t16252, NM(276), SITE(10405), t16253, uint32_t(2)); }); });
(void)({ const Value t16254 = out10_15810; set(c2_15779, NM(289), t16254, SITE(10406)); t16254; });
(void)({ const double t16255 = (num(r4_15954) * 0.6); set(c2_15779, NM(290), Value(t16255), SITE(10407)); t16255; });
(void)({ const Value t16256 = c2_15779; invoke(t16256, NM(291), SITE(10408), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_15794) {
{
(void)({ const Value t16257 = c2_15779; invoke(t16257, NM(119), SITE(10409), nullptr, uint32_t(0)); });
(void)({ const Value t16258 = c2_15779; ({ const Value t16259[] = {Value(X_15952), Value(Y_15953), Value((num(r4_15954) * 1.45)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16258, NM(275), SITE(10410), t16259, uint32_t(5)); }); });
(void)({ const Value t16261 = (truthy(({ const Value t16260 = get(q2_15785, NM(1044), SITE(10411)); truthy(t16260) ? t16260 : get(q2_15785, NM(666), SITE(10412)); })) ? f1103(TX(1008), o_15784) : TX(1009)); set(c2_15779, NM(27), t16261, SITE(10413)); t16261; });
(void)({ const Value t16262 = c2_15779; invoke(t16262, NM(204), SITE(10414), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16263 = c2_15779; invoke(t16263, NM(119), SITE(10415), nullptr, uint32_t(0)); });
(void)({ const Value t16264 = c2_15779; ({ const Value t16265[] = {Value(X_15952), Value(Y_15953), r4_15954, Value(0.0), Value(G.TAU17_1863)}; invoke(t16264, NM(275), SITE(10416), t16265, uint32_t(5)); }); });
(void)({ const Value t16266 = TX(1010); set(c2_15779, NM(27), t16266, SITE(10417)); t16266; });
(void)({ const Value t16267 = c2_15779; invoke(t16267, NM(204), SITE(10418), nullptr, uint32_t(0)); });
if (close3_15794) {
{
(void)({ const Value t16268 = c2_15779; invoke(t16268, NM(119), SITE(10419), nullptr, uint32_t(0)); });
(void)({ const Value t16269 = c2_15779; ({ const Value t16270[] = {Value((X_15952 + (num(r4_15954) * 0.35))), Value((Y_15953 + (num(r4_15954) * 0.35))), Value((num(r4_15954) * 0.32)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16269, NM(275), SITE(10420), t16270, uint32_t(5)); }); });
(void)({ const Value t16271 = TX(1011); set(c2_15779, NM(27), t16271, SITE(10421)); t16271; });
(void)({ const Value t16272 = c2_15779; invoke(t16272, NM(204), SITE(10422), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_15801)) {
{
Value r4_15955 = ({ const Value t16273[] = {Value((hr_15856 * 1.6)), Value((num(add(Value(X0_15867), bl_15865)) * 0.8))}; call(G.max4_1867, undefined, t16273, uint32_t(2)); });
(void)({ const Value t16274 = c2_15779; invoke(t16274, NM(119), SITE(10423), nullptr, uint32_t(0)); });
(void)({ const Value t16275 = c2_15779; ({ const Value t16276[] = {Value((num(bl_15865) * 0.3)), Value(0.0), r4_15955, Value(0.0), Value(G.TAU17_1863)}; invoke(t16275, NM(275), SITE(10424), t16276, uint32_t(5)); }); });
(void)({ const Value t16277 = TX(973); set(c2_15779, NM(27), t16277, SITE(10425)); t16277; });
(void)({ const Value t16278 = c2_15779; invoke(t16278, NM(204), SITE(10426), nullptr, uint32_t(0)); });
(void)({ const Value t16279 = TX(782); set(c2_15779, NM(289), t16279, SITE(10427)); t16279; });
(void)({ const Value t16281 = ({ const Value t16280[] = {Value(0.01), Value((0.8 / m3_15786))}; call(G.max4_1867, undefined, t16280, uint32_t(2)); }); set(c2_15779, NM(290), t16281, SITE(10428)); t16281; });
(void)({ const Value t16282 = c2_15779; invoke(t16282, NM(291), SITE(10429), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16283 = c2_15779; invoke(t16283, NM(40), SITE(10430), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16284 = suit2_15801; !truthy(t16284) ? t16284 : Value(!truthy(w_15797)); }))) {
{
Value p_15956 = ({ double t16285 = ((-num(a2_15813)) * 0.4); f1104(Value(t16285), Value((num(b_15814) * 0.9)), bx4_15811, ct_15820, st6_15821, by3_15818); }); Value r4_15957 = ({ double t16286 = (num(a2_15813) * 0.15); f1104(Value(t16286), Value((num(b_15814) * 1.0)), bx4_15811, ct_15820, st6_15821, by3_15818); });
(void)({ const Value t16287 = c2_15779; invoke(t16287, NM(119), SITE(10431), nullptr, uint32_t(0)); });
(void)({ const Value t16288 = c2_15779; ({ Arr* t16289 = array(1); spread(t16289, p_15956); const Value t16289r = invoke(t16288, NM(326), SITE(10432), t16289->a, uint32_t(t16289->n)); keep(t16289); t16289r; }); });
(void)({ const Value t16290 = c2_15779; ({ Arr* t16291 = array(1); spread(t16291, r4_15957); const Value t16291r = invoke(t16290, NM(276), SITE(10433), t16291->a, uint32_t(t16291->n)); keep(t16291); t16291r; }); });
(void)({ const Value t16292 = get(suit2_15801, NM(510), SITE(10434)); set(c2_15779, NM(289), t16292, SITE(10435)); t16292; });
(void)({ const double t16293 = ((0.05 * num(H7_15788)) + 0.01); set(c2_15779, NM(290), Value(t16293), SITE(10436)); t16293; });
(void)({ const Value t16294 = c2_15779; invoke(t16294, NM(291), SITE(10437), nullptr, uint32_t(0)); });
}
}
if (less(w_15797, Value(0.02), 1)) {
(void)f1108(false, L5_15844, rise_15847, S110_15850, a2_15813, flare_15817, ph1_15848, ph2_15849, w_15797, b_15814, F6_15852, q2_15785, S210_15851, c2_15779, near15_15793, back6_15806, fine2_15792, tipc_15807, lw_15795, al_15835, line10_15796, o_15784);
}
(void)({ const Value t16295 = c2_15779; invoke(t16295, NM(40), SITE(10438), nullptr, uint32_t(0)); });
return undefined;
}
// function 61691
Value w1191(const Call& c) { (void)c;   const Value c2_16511 = c.fn->held_()[0]; const Value G22_16524 = c.fn->held_()[1]; const double light5_16592 = num(c.fn->held_()[2]); const Value css12_16512 = c.fn->held_()[3]; const Value I2_16527 = c.fn->held_()[4]; const Value T6_16505 = c.fn->held_()[5]; const Value n3_16517 = c.fn->held_()[6];  Value l_16593 = c[0]; Value k_16594 = c[1]; 
if (!truthy(lengthOf(l_16593, SITE(11824)))) {
return undefined;
}
(void)({ const Value t18691 = c2_16511; invoke(t18691, NM(119), SITE(11825), nullptr, uint32_t(0)); });
for (Walk t18692(l_16593); t18692.next();) { Value e_16595 = t18692.now();
(void)({ const Value t18693 = c2_16511; ({ Arr* t18694 = array(1); spread(t18694, e_16595); const Value t18694r = invoke(t18693, NM(120), SITE(11826), t18694->a, uint32_t(t18694->n)); keep(t18694); t18694r; }); });
}
(void)({ const Value t18697 = f1180(({ const Value t18695 = element(G22_16524, k_16594); ({ const Value t18696[] = {Value(function(w1192, "", 1, {Value(light5_16592)}, 2))}; invoke(t18695, NM(16), SITE(11827), t18696, uint32_t(1)); }); }), undefined, css12_16512, I2_16527, T6_16505, n3_16517); set(c2_16511, NM(27), t18697, SITE(11828)); t18697; });
(void)({ const Value t18698 = c2_16511; invoke(t18698, NM(204), SITE(11829), nullptr, uint32_t(0)); });
(void)({ const double t18699 = 0.0; set(l_16593, NM(82), Value(t18699), SITE(11830)); t18699; });
return undefined;
}
// far8 62442
Value f1224(Value X_16819, Value i_16795) { Globals& G = *now_; 
double d_16820 = std::fabs((num(X_16819) - num(get(i_16795, NM(103), SITE(12098)))));
return ({ const Value t19053[] = {Value(25.3), ({ const Value t19054[] = {Value(d_16820)}; call(G.fork_2005, undefined, t19054, uint32_t(1)); }), ({ const Value t19055[] = {Value(d_16820), Value(54.0), Value(74.0)}; call(G.ease_267, undefined, t19055, uint32_t(3)); })}; call(G.mix3_265, undefined, t19053, uint32_t(3)); });
}
Value w1224(const Call& c) { (void)c; const Value i_16795 = c.fn->held_()[0]; return Value(f1224(c[0], i_16795)); }
// boxes 62511
Value f1233(Value K2_16870, Value i_16871, Value ink2_16872, Value level2_16873) { 
const Value t19130 = K2_16870; needObject(t19130); Value c2_16874 = get(t19130, NM(186), SITE(12134)); Value world_16875 = get(t19130, NM(500), SITE(12135)); Value css12_16876 = get(t19130, NM(555), SITE(12136)); Value mixc18_16877 = get(t19130, NM(556), SITE(12137)); Value PX_16878 = get(t19130, NM(592), SITE(12138)); Value PY_16879 = get(t19130, NM(593), SITE(12139)); Value f3_16880 = get(t19130, NM(116), SITE(12140)); Value dz_16881 = get(t19130, NM(587), SITE(12141)); Value line10_16882 = get(t19130, NM(49), SITE(12142));
return Value(function(w1235, "", 1, {f3_16880, dz_16881, PX_16878, i_16871, PY_16879, K2_16870, c2_16874, css12_16876, ink2_16872, mixc18_16877, line10_16882, level2_16873, world_16875}, 2));
}
// Y 62519
Value w1237(const Call& c) { (void)c;   const Value PY_16879 = c.fn->held_()[0]; const Value i_16871 = c.fn->held_()[1]; const Value z_16885 = c.fn->held_()[2]; const double m3_16886 = num(c.fn->held_()[3]); const Value level2_16873 = c.fn->held_()[4]; const Value world_16875 = c.fn->held_()[5];  Value y_16888 = c[0]; Value t19135 = c[1]; if (t19135.undef()) t19135 = Value(0.0); Value x_16889 = t19135; 
return Value(({ Value t19137 = ({ const Value t19136[] = {f1234(add(get(i_16871, NM(103), SITE(12145)), x_16889), level2_16873, world_16875), z_16885}; call(PY_16879, undefined, t19136, uint32_t(2)); }); (num(t19137) - (num(y_16888) * m3_16886)); }));
}
// restCard 63389
Value f1303(Value K2_17181, Value i_17182, Value level2_17183) { Globals& G = *now_; 
const Value t19805 = K2_17181; needObject(t19805); Value c2_17184 = get(t19805, NM(186), SITE(12591)); Value world_17185 = get(t19805, NM(500), SITE(12592)); Value css12_17186 = get(t19805, NM(555), SITE(12593)); Value mixc18_17187 = get(t19805, NM(556), SITE(12594)); Value L5_17188 = get(t19805, NM(207), SITE(12595)); Value line10_17189 = get(t19805, NM(49), SITE(12596)); Value ink2_17190 = ({ const Value t19806[] = {({ const Value t19807[] = {line10_17189, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17187, undefined, t19807, uint32_t(3)); }), Value(0.9)}; call(css12_17186, undefined, t19806, uint32_t(2)); }); Value look7_17191 = ({ Obj* t19808 = object(3); copyInto(t19808, ({ const Value t19809[] = {world_17185, i_17182}; call(G.lookOf3_2116, undefined, t19809, uint32_t(2)); })); t19808->put(NM(561), get(K2_17181, NM(613), SITE(12597))); t19808->put(NM(1102), ({ const Value t19810[] = {get(L5_17188, NM(104), SITE(12598)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19811 = (0.2 + (0.16 * num(get(L5_17188, NM(606), SITE(12599))))); (t19811 + (0.64 * num(get(L5_17188, NM(576), SITE(12600))))); }))}; call(mixc18_17187, undefined, t19810, uint32_t(3)); })); Value{t19808}; }); Value n3_17192 = get(L5_17188, NM(65), SITE(12601));
(void)({ const Value t19812 = c2_17184; invoke(t19812, NM(35), SITE(12602), nullptr, uint32_t(0)); });
(void)({ const Value t19814 = ({ const Value t19813 = get(look7_17191, NM(713), SITE(12603)); truthy(t19813) ? t19813 : G.house_7481; }); ({ const Value t19815[] = {K2_17181, ({ const Value t19816 = f1233(K2_17181, i_17182, ink2_17190, level2_17183); ({ const Value t19817[] = {get(G.WC_2107, NM(493), SITE(12604))}; call(t19816, undefined, t19817, uint32_t(1)); }); }), look7_17191, ({ const Value t19818[] = {K2_17181}; call(G.paintOf2_2118, undefined, t19818, uint32_t(1)); }), Value(function(w1304, "", 0, {css12_17186, n3_17192}, 2)), i_17182, G.WC_2107}; call(t19814, undefined, t19815, uint32_t(7)); }); });
(void)({ const Value t19819 = c2_17184; invoke(t19819, NM(40), SITE(12605), nullptr, uint32_t(0)); });
return undefined;
}
// function 64019
Value w1354(const Call& c) { (void)c;     Value a2_17409 = c[0]; 
return Value(({ const double t20784 = (-1.0); set(a2_17409, NM(370), Value(t20784), SITE(13125)); t20784; }));
}
// function 64207
static Sleeper g1394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17480 = c[0]; 
Value a2_17481 = ({ const Value t21163 = S44_17480; ({ const Value t21164[] = {({ Obj* t21165 = object(9); copyInto(t21165, ({ const Value t21166 = S44_17480; ({ const Value t21167[] = {TX(1119)}; invoke(t21166, NM(425), SITE(13377), t21167, uint32_t(1)); }); })); t21165->put(NM(460), TX(1443)); t21165->put(NM(258), TX(1443)); t21165->put(NM(284), TX(1444)); t21165->put(NM(900), Value(1.0)); t21165->put(NM(297), Value(0.0)); t21165->put(NM(466), Value(0.0)); t21165->put(NM(462), Value(0.0)); t21165->put(NM(506), Value(0.0)); Value{t21165}; }), TX(13)}; invoke(t21163, NM(1129), SITE(13378), t21164, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21168 = a2_17481; ({ const Value t21169[] = {get(S44_17480, NM(7), SITE(13379)), get(S44_17480, NM(493), SITE(13380))}; invoke(t21168, NM(1127), SITE(13381), t21169, uint32_t(2)); }); })});
Value k_17482 = ({ const Value t21170[] = {S44_17480, listed({TX(1342), TX(1399), TX(1165)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2133, undefined, t21170, uint32_t(5)); });
(void)(co_await Each{({ const Value t21171 = S44_17480; ({ Arr* t21172 = array(1); spread(t21172, ({ const Value t21173 = k_17482; ({ const Value t21174[] = {Value(function(w1395, "", 2, {S44_17480}, 2))}; invoke(t21173, NM(16), SITE(13382), t21174, uint32_t(1)); }); })); const Value t21172r = invoke(t21171, NM(292), SITE(13383), t21172->a, uint32_t(t21172->n)); keep(t21172); t21172r; }); })});
(void)({ const Value t21175 = k_17482; ({ const Value t21176[] = {Value(function(w1396, "", 1, {}, 2))}; invoke(t21175, NM(21), SITE(13384), t21176, uint32_t(1)); }); });
(void)({ const double t21177 = 1.0; set(a2_17481, NM(370), Value(t21177), SITE(13385)); t21177; });
(void)(co_await Each{({ const Value t21178 = S44_17480; ({ const Value t21179[] = {({ const Value t21180 = a2_17481; ({ const Value t21181[] = {TX(286), Value(2.5)}; invoke(t21180, NM(1131), SITE(13386), t21181, uint32_t(2)); }); }), ({ const Value t21182 = element(k_17482, 0.0); ({ const Value t21183[] = {TX(1071), Value(2.5), made(SHAPE(181), {TX(498)})}; invoke(t21182, NM(1131), SITE(13387), t21183, uint32_t(3)); }); }), ({ const Value t21184 = element(k_17482, 1.0); ({ const Value t21185[] = {TX(1179), Value(2.5)}; invoke(t21184, NM(1131), SITE(13388), t21185, uint32_t(2)); }); })}; invoke(t21178, NM(292), SITE(13389), t21179, uint32_t(3)); }); })});
(void)({ const Value t21186 = S44_17480; ({ const Value t21187[] = {TX(1412), Value((-20.0)), element(k_17482, 1.0)}; invoke(t21186, NM(1113), SITE(13390), t21187, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21188 = S44_17480; ({ const Value t21189[] = {({ const Value t21190 = a2_17481; ({ const Value t21191[] = {TX(1445), Value(3.0)}; invoke(t21190, NM(1131), SITE(13391), t21191, uint32_t(2)); }); }), ({ const Value t21192 = element(k_17482, 0.0); ({ const Value t21193[] = {TX(1445), Value(3.0), made(SHAPE(181), {TX(498)})}; invoke(t21192, NM(1131), SITE(13392), t21193, uint32_t(3)); }); }), ({ const Value t21194 = element(k_17482, 1.0); ({ const Value t21195[] = {TX(1261), Value(3.0)}; invoke(t21194, NM(1131), SITE(13393), t21195, uint32_t(2)); }); })}; invoke(t21188, NM(292), SITE(13394), t21189, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21196 = a2_17481; ({ const Value t21197[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1140)})}; invoke(t21196, NM(1131), SITE(13395), t21197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21198 = S44_17480; ({ Arr* t21199 = array(2); t21199->push(({ const Value t21200 = a2_17481; ({ const Value t21201[] = {Value((-1.0))}; invoke(t21200, NM(143), SITE(13396), t21201, uint32_t(1)); }); })); spread(t21199, ({ const Value t21202 = k_17482; ({ const Value t21203[] = {Value(function(w1397, "", 1, {}, 2))}; invoke(t21202, NM(16), SITE(13397), t21203, uint32_t(1)); }); })); const Value t21199r = invoke(t21198, NM(292), SITE(13398), t21199->a, uint32_t(t21199->n)); keep(t21199); t21199r; }); })});
co_return undefined;
}
Value w1394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64638
Value w1468(const Call& c) { (void)c;   const Value S44_17624 = c.fn->held_()[0];  Value d_17631 = c[0]; 
return ({ const Value t22096 = Value(function(w1469, "", 0, {d_17631, S44_17624}, 0)); call(t22096, undefined, nullptr, uint32_t(0)); });
}
// function 64746
Value w1486(const Call& c) { (void)c;     Value S45_17668 = c[0]; 
return ({ Obj* t22347 = object(6); copyInto(t22347, ({ const Value t22348 = S45_17668; ({ const Value t22349[] = {({ const Value t22350 = S45_17668; ({ const Value t22351[] = {TX(1119), TX(1342), TX(53), TX(1118)}; invoke(t22350, NM(1128), SITE(14219), t22351, uint32_t(4)); }); })}; invoke(t22348, NM(425), SITE(14220), t22349, uint32_t(1)); }); })); t22347->put(NM(297), Value(2.0)); t22347->put(NM(469), TX(1501)); t22347->put(NM(460), TX(1502)); t22347->put(NM(258), TX(1503)); t22347->put(NM(462), Value(1.0)); Value{t22347}; });
}
// function 66595
static Sleeper g1713(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18203 = c[0]; 
Value o_18204 = ({ const Value t26241 = S44_18203; ({ const Value t26242[] = {TX(1131), TX(13)}; invoke(t26241, NM(1129), SITE(16794), t26242, uint32_t(2)); }); }); Value d_18205 = ({ const Value t26243 = S44_18203; ({ const Value t26244[] = {({ const Value t26245[] = {S44_18203}; call(G.breed_2154, undefined, t26245, uint32_t(1)); }), o_18204, made(SHAPE(273), {Value(false)})}; invoke(t26243, NM(1130), SITE(16795), t26244, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26246 = o_18204; ({ const Value t26247[] = {Value((num(get(S44_18203, NM(7), SITE(16796))) - 2.0)), get(S44_18203, NM(493), SITE(16797))}; invoke(t26246, NM(1127), SITE(16798), t26247, uint32_t(2)); }); })});
(void)({ const bool t26248 = true; set(d_18205, NM(1132), Value(t26248), SITE(16799)); t26248; });
(void)({ const Value t26249 = TX(1209); set(o_18204, NM(361), t26249, SITE(16800)); t26249; });
{ double i_18206 = 0.0;
for (; (i_18206 < 4.0); (i_18206 = (i_18206 + 1.0))) {
{
(void)(co_await Each{({ const Value t26251 = d_18205; ({ const Value t26252[] = {({ Value t26255 = get(S44_18203, NM(7), SITE(16801)); add(t26255, ({ const Value t26253 = S44_18203; ({ const Value t26254[] = {Value((-3.0)), Value(4.0)}; invoke(t26253, NM(126), SITE(16802), t26254, uint32_t(2)); }); })); }), ({ Value t26258 = get(S44_18203, NM(493), SITE(16803)); add(t26258, ({ const Value t26256 = S44_18203; ({ const Value t26257[] = {Value((-0.3)), Value(0.3)}; invoke(t26256, NM(126), SITE(16804), t26257, uint32_t(2)); }); })); }), made(SHAPE(270), {({ const Value t26259 = S44_18203; ({ const Value t26260[] = {Value(2.5), Value(5.0)}; invoke(t26259, NM(126), SITE(16805), t26260, uint32_t(2)); }); })})}; invoke(t26251, NM(1127), SITE(16806), t26252, uint32_t(3)); }); })});
if (truthy(({ const Value t26261 = S44_18203; ({ const Value t26262[] = {Value(0.5)}; invoke(t26261, NM(124), SITE(16807), t26262, uint32_t(1)); }); }))) {
(void)({ const Value t26263[] = {S44_18203, d_18205, Value((-17.0))}; call(G.bark_2155, undefined, t26263, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t26264[] = {S44_18203, d_18205, Value(1.0)}; call(G.sniff_7501, undefined, t26264, uint32_t(3)); })});
(void)({ const bool t26265 = true; set(d_18205, NM(1132), Value(t26265), SITE(16808)); t26265; });
}
} }
(void)({ const Value t26266 = S44_18203; ({ const Value t26267[] = {TX(1672), Value((-20.0)), o_18204}; invoke(t26266, NM(1113), SITE(16809), t26267, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26268 = o_18204; ({ const Value t26269[] = {TX(1235), Value(1.4)}; invoke(t26268, NM(1131), SITE(16810), t26269, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26270 = d_18205; ({ const Value t26271[] = {add(get(o_18204, NM(7), SITE(16811)), Value(0.7)), Value((num(get(S44_18203, NM(493), SITE(16812))) - 0.1)), made(SHAPE(270), {Value(5.0)})}; invoke(t26270, NM(1127), SITE(16813), t26271, uint32_t(3)); }); })});
(void)({ const bool t26272 = false; set(d_18205, NM(1132), Value(t26272), SITE(16814)); t26272; });
(void)(co_await Each{({ const Value t26273 = o_18204; ({ const Value t26274[] = {TX(1569), Value(1.4)}; invoke(t26273, NM(1131), SITE(16815), t26274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26275 = o_18204; ({ const Value t26276[] = {Value((-1.0))}; invoke(t26275, NM(143), SITE(16816), t26276, uint32_t(1)); }); })});
co_return undefined;
}
Value w1713(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1713(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67283
static Sleeper g1796(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18446 = c[0]; 
Value a2_18447 = ({ const Value t27792 = S44_18446; ({ const Value t27793[] = {({ const Value t27794 = S44_18446; ({ const Value t27795[] = {TX(53), TX(1168), TX(1342)}; invoke(t27794, NM(1128), SITE(17790), t27795, uint32_t(3)); }); }), TX(13)}; invoke(t27792, NM(1129), SITE(17791), t27793, uint32_t(2)); }); });
(void)({ const Value t27796 = TX(1436); set(a2_18447, NM(84), t27796, SITE(17792)); t27796; });
(void)(co_await Each{({ const Value t27797 = a2_18447; ({ const Value t27798[] = {Value((num(get(S44_18446, NM(7), SITE(17793))) - 1.4)), get(S44_18446, NM(493), SITE(17794)), G.slow2_2145}; invoke(t27797, NM(1127), SITE(17795), t27798, uint32_t(3)); }); })});
{ double i_18449 = 0.0;
for (; (i_18449 < 3.0); (i_18449 = (i_18449 + 1.0))) {
{
(void)(co_await Each{({ const Value t27800 = a2_18447; ({ const Value t27801[] = {TX(1235), ({ const Value t27802 = S44_18446; ({ const Value t27803[] = {Value(3.0), Value(5.0)}; invoke(t27802, NM(126), SITE(17796), t27803, uint32_t(2)); }); })}; invoke(t27800, NM(1131), SITE(17797), t27801, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27804 = a2_18447; ({ const Value t27805[] = {TX(1129), Value(2.4)}; invoke(t27804, NM(1131), SITE(17798), t27805, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27806 = a2_18447; ({ const Value t27807[] = {({ Value t27810 = get(a2_18447, NM(7), SITE(17799)); add(t27810, ({ const Value t27808 = S44_18446; ({ const Value t27809[] = {Value(0.7), Value(1.2)}; invoke(t27808, NM(126), SITE(17800), t27809, uint32_t(2)); }); })); }), get(S44_18446, NM(493), SITE(17801)), G.slow2_2145}; invoke(t27806, NM(1127), SITE(17802), t27807, uint32_t(3)); }); })});
}
} }
Value b_18448 = ({ const Value t27811 = S44_18446; ({ const Value t27812[] = {TX(1399), TX(9)}; invoke(t27811, NM(1129), SITE(17803), t27812, uint32_t(2)); }); });
(void)({ const Value t27813 = ({ 0.0; undefined; }); set(b_18448, NM(84), t27813, SITE(17804)); t27813; });
(void)(co_await Each{({ const Value t27814 = b_18448; ({ const Value t27815[] = {add(get(a2_18447, NM(7), SITE(17805)), Value(1.1)), get(S44_18446, NM(493), SITE(17806)), G.slow2_2145}; invoke(t27814, NM(1127), SITE(17807), t27815, uint32_t(3)); }); })});
(void)({ const double t27816 = (-1.0); set(b_18448, NM(370), Value(t27816), SITE(17808)); t27816; });
(void)({ const double t27817 = 1.0; set(a2_18447, NM(370), Value(t27817), SITE(17809)); t27817; });
(void)(co_await Each{({ const Value t27818 = S44_18446; ({ const Value t27819[] = {({ const Value t27820 = a2_18447; ({ const Value t27821[] = {TX(1375), Value(4.0)}; invoke(t27820, NM(1131), SITE(17810), t27821, uint32_t(2)); }); }), ({ const Value t27822 = b_18448; ({ const Value t27823[] = {TX(117), Value(4.0)}; invoke(t27822, NM(1131), SITE(17811), t27823, uint32_t(2)); }); })}; invoke(t27818, NM(292), SITE(17812), t27819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27824 = b_18448; ({ const Value t27825[] = {TX(1236), Value(1.6)}; invoke(t27824, NM(1131), SITE(17813), t27825, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27826 = S44_18446; ({ const Value t27827[] = {({ const Value t27828 = a2_18447; ({ const Value t27829[] = {Value(1.0), G.slow2_2145}; invoke(t27828, NM(143), SITE(17814), t27829, uint32_t(2)); }); }), ({ const Value t27830 = b_18448; ({ const Value t27831[] = {Value(1.0), G.slow2_2145}; invoke(t27830, NM(143), SITE(17815), t27831, uint32_t(2)); }); })}; invoke(t27826, NM(292), SITE(17816), t27827, uint32_t(2)); }); })});
co_return undefined;
}
Value w1796(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1796(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bring 67397
static Sleeper g1799(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18463 = c[0]; Value a2_18464 = c[1]; Value x_18465 = c[2]; 
Value b_18466 = ({ const Value t27959 = S44_18463; ({ const Value t27960[] = {TX(1734), get(a2_18464, NM(7), SITE(17902)), Value((num(get(S44_18463, NM(493), SITE(17903))) - 0.05)), made(SHAPE(358), {Value(true)})}; invoke(t27959, NM(411), SITE(17904), t27960, uint32_t(4)); }); }); Value q2_18467 = ({ const Value t27961[] = {S44_18463, a2_18464, b_18466}; call(G.wheel2_2157, undefined, t27961, uint32_t(3)); });
(void)({ const double t27962 = 1.0; set(a2_18464, NM(400), Value(t27962), SITE(17905)); t27962; });
(void)({ const Value t27963 = TX(1375); set(a2_18464, NM(361), t27963, SITE(17906)); t27963; });
(void)(co_await Each{({ const Value t27964 = a2_18464; ({ const Value t27965[] = {add(x_18465, Value((less(x_18465, get(a2_18464, NM(7), SITE(17907)), 0) ? 0.5 : (-0.5)))), get(S44_18463, NM(493), SITE(17908)), made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t27964, NM(1127), SITE(17909), t27965, uint32_t(3)); }); })});
(void)({ const bool t27966 = false; set(q2_18467, NM(220), Value(t27966), SITE(17910)); t27966; });
(void)({ const double t27967 = 0.0; set(b_18466, NM(1177), Value(t27967), SITE(17911)); t27967; });
(void)({ const double t27968 = 0.0; set(a2_18464, NM(400), Value(t27968), SITE(17912)); t27968; });
(void)({ const Value t27969 = TX(500); set(a2_18464, NM(361), t27969, SITE(17913)); t27969; });
co_return b_18466;
}
Value w1799(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1799(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 67451
static Sleeper g1804(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18483 = c[0]; Value o_18484 = c[1]; Value p_18485 = c[2]; Value t28040 = c[3]; if (t28040.undef()) t28040 = ({ const Value t28041 = S44_18483; ({ const Value t28042[] = {Value(0.8)}; invoke(t28041, NM(124), SITE(17969), t28042, uint32_t(1)); }); }); Value polite_18486 = t28040; 
if (!truthy(polite_18486)) {
{
(void)(co_await Each{({ const Value t28043 = o_18484; ({ const Value t28044[] = {TX(499), Value(1.2), made(SHAPE(272), {Value((-num(get(o_18484, NM(370), SITE(17970)))))})}; invoke(t28043, NM(1131), SITE(17971), t28044, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t28045 = o_18484; ({ const Value t28046[] = {Value(({ Value t28047 = get(p_18485, NM(7), SITE(17972)); (num(t28047) - (0.3 * num(get(o_18484, NM(370), SITE(17973))))); })), add(get(p_18485, NM(493), SITE(17974)), Value(0.05))}; invoke(t28045, NM(1127), SITE(17975), t28046, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28048 = o_18484; ({ const Value t28049[] = {TX(1235), Value(1.8), made(SHAPE(359), {TX(780), TX(829)})}; invoke(t28048, NM(1131), SITE(17976), t28049, uint32_t(3)); }); })});
(void)({ const double t28050 = 0.0; set(p_18485, NM(1142), Value(t28050), SITE(17977)); t28050; });
(void)({ const double t28051 = 1.0; set(o_18484, NM(508), Value(t28051), SITE(17978)); t28051; });
(void)({ const Value t28052 = TX(829); set(o_18484, NM(509), t28052, SITE(17979)); t28052; });
co_return Value(true);
}
Value w1804(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1804(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68928
static Sleeper g1848(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18645 = c[0]; 
Value v_18646 = ({ const Value t29010 = S44_18645; ({ const Value t29011[] = {({ Obj* t29012 = object(4); copyInto(t29012, ({ const Value t29013 = S44_18645; ({ const Value t29014[] = {TX(1119)}; invoke(t29013, NM(425), SITE(18601), t29014, uint32_t(1)); }); })); t29012->put(NM(297), Value(0.0)); t29012->put(NM(506), Value(0.0)); t29012->put(NM(507), Value(0.0)); Value{t29012}; }), TX(9)}; invoke(t29010, NM(1129), SITE(18602), t29011, uint32_t(2)); }); });
(void)({ const double t29015 = 0.82; set(v_18646, NM(152), Value(t29015), SITE(18603)); t29015; });
(void)({ const double t29016 = 1.0; set(v_18646, NM(1176), Value(t29016), SITE(18604)); t29016; });
(void)(co_await Each{({ const Value t29017 = v_18646; ({ const Value t29018[] = {add(get(S44_18645, NM(7), SITE(18605)), Value(1.6)), get(S44_18645, NM(493), SITE(18606)), made(SHAPE(270), {Value(0.5)})}; invoke(t29017, NM(1127), SITE(18607), t29018, uint32_t(3)); }); })});
(void)({ const double t29019 = (-1.0); set(v_18646, NM(370), Value(t29019), SITE(18608)); t29019; });
Value a2_18647 = ({ const Value t29020 = S44_18645; ({ const Value t29021[] = {TX(1126), TX(13), Value(14.1)}; invoke(t29020, NM(1129), SITE(18609), t29021, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29022 = S44_18645; ({ const Value t29023[] = {({ const Value t29024 = v_18646; ({ const Value t29025[] = {TX(500), Value(9.0)}; invoke(t29024, NM(1131), SITE(18610), t29025, uint32_t(2)); }); }), ({ const Value t29026 = a2_18647; ({ const Value t29027[] = {Value((num(get(S44_18645, NM(7), SITE(18611))) - 3.0)), Value(14.1), G.slow3_2163}; invoke(t29026, NM(1127), SITE(18612), t29027, uint32_t(3)); }); })}; invoke(t29022, NM(292), SITE(18613), t29023, uint32_t(2)); }); })});
(void)({ const double t29028 = 1.0; set(a2_18647, NM(370), Value(t29028), SITE(18614)); t29028; });
(void)(co_await Each{({ const Value t29029 = a2_18647; ({ const Value t29030[] = {TX(1382), Value(1.6)}; invoke(t29029, NM(1131), SITE(18615), t29030, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29031 = S44_18645; ({ const Value t29032[] = {({ const Value t29033 = v_18646; ({ const Value t29034[] = {TX(286), Value(2.6)}; invoke(t29033, NM(1131), SITE(18616), t29034, uint32_t(2)); }); }), ({ const Value t29035 = a2_18647; ({ const Value t29036[] = {TX(499), Value(3.0)}; invoke(t29035, NM(1131), SITE(18617), t29036, uint32_t(2)); }); })}; invoke(t29031, NM(292), SITE(18618), t29032, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29037 = a2_18647; ({ const Value t29038[] = {TX(1413), Value(2.4)}; invoke(t29037, NM(1131), SITE(18619), t29038, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29039 = v_18646; ({ const Value t29040[] = {TX(1364), Value(2.2)}; invoke(t29039, NM(1131), SITE(18620), t29040, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29041 = a2_18647; ({ const Value t29042[] = {TX(1183), Value(4.0), made(SHAPE(276), {Value((-1.0)), TX(498)})}; invoke(t29041, NM(1131), SITE(18621), t29042, uint32_t(3)); }); })});
(void)({ const double t29043 = 1.0; set(v_18646, NM(370), Value(t29043), SITE(18622)); t29043; });
(void)(co_await Each{({ const Value t29044 = v_18646; ({ const Value t29045[] = {add(element(get(S44_18645, NM(603), SITE(18623)), 1.0), Value(3.0)), get(S44_18645, NM(493), SITE(18624)), made(SHAPE(270), {Value(0.9)})}; invoke(t29044, NM(1127), SITE(18625), t29045, uint32_t(3)); }); })});
(void)({ const bool t29046 = true; set(v_18646, NM(1135), Value(t29046), SITE(18626)); t29046; });
(void)(co_await Each{({ const Value t29047 = a2_18647; ({ const Value t29048[] = {TX(1129), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t29047, NM(1131), SITE(18627), t29048, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29049 = a2_18647; ({ const Value t29050[] = {TX(1442), Value(2.4)}; invoke(t29049, NM(1131), SITE(18628), t29050, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29051 = a2_18647; ({ const Value t29052[] = {TX(1237), Value(2.0)}; invoke(t29051, NM(1131), SITE(18629), t29052, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29053 = a2_18647; ({ const Value t29054[] = {Value((-1.0)), G.slow3_2163}; invoke(t29053, NM(143), SITE(18630), t29054, uint32_t(2)); }); })});
co_return undefined;
}
Value w1848(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1848(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 78945
Value w2067(const Call& c) { (void)c;   const Value c2_20542 = c.fn->held_()[0]; const Value Yb_20582 = c.fn->held_()[1];  Value p_20585 = c[0]; Value i_20586 = c[1]; 
return ({ const Value t33499 = c2_20542; const Value t33500 = element(t33499, (truthy(i_20586) ? TX(257) : TX(258))); ({ const Value t33501[] = {element(p_20585, 0.0), ({ const Value t33502[] = {p_20585}; call(Yb_20582, undefined, t33502, uint32_t(1)); })}; call(t33500, t33499, t33501, uint32_t(2)); }); });
}
// function 79247
Value w2102(const Call& c) { (void)c;   const Value c2_20773 = c.fn->held_()[0];  Value p_20868 = c[0]; Value x_20869 = c[1]; Value y_20870 = c[2]; Value k_20871 = c[3]; 
if (equal(get(p_20868, NM(152), SITE(21684)), TX(1949))) {
(void)f2101(p_20868, x_20869, y_20870, k_20871, ((-0.08) * num(k_20871)), 1.06, c2_20773);
}
return undefined;
}
// function 80028
Value w2186(const Call& c) { (void)c;   Box* mid6_21189 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21161 = c.fn->held_()[1]; const Value e_21295 = c.fn->held_()[2];  Value i_21296 = c[0]; 
return Value(({ double t34497 = f2179(element(Q6_21161, i_21296)); (t34497 + (num(e_21295) * 0.17)); }));
}
// dazzle 81125
Value f2255(Value K2_21987, double d_21988) { 
if ((std::fabs(d_21988) < 0.012)) {
return undefined;
}
const Value t35724 = K2_21987; needObject(t35724); Value c2_21989 = get(t35724, NM(186), SITE(22763)); Value css12_21990 = get(t35724, NM(555), SITE(22764)); Value box11_21991 = get(t35724, NM(476), SITE(22765)); Value L5_21992 = get(t35724, NM(207), SITE(22766)); Value mixc18_21993 = get(t35724, NM(556), SITE(22767)); Value WHITE36_21994 = get(t35724, NM(1225), SITE(22768));
(void)({ const Value t35728 = ((d_21988 > 0.0) ? ({ const Value t35725[] = {({ const Value t35726[] = {get(L5_21992, NM(579), SITE(22769)), WHITE36_21994, Value(0.55)}; call(mixc18_21993, undefined, t35726, uint32_t(3)); }), Value(Jmin(0.42, (d_21988 * 0.55)))}; call(css12_21990, undefined, t35725, uint32_t(2)); }) : ({ const Value t35727[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_21988) * 0.62)))}; call(css12_21990, undefined, t35727, uint32_t(2)); })); set(c2_21989, NM(27), t35728, SITE(22770)); t35728; });
(void)({ const Value t35729 = c2_21989; ({ const Value t35730[] = {get(box11_21991, NM(7), SITE(22771)), get(box11_21991, NM(8), SITE(22772)), get(box11_21991, NM(4), SITE(22773)), get(box11_21991, NM(140), SITE(22774))}; invoke(t35729, NM(46), SITE(22775), t35730, uint32_t(4)); }); });
return undefined;
}
// tall2 85382
double f2478(Value X_23984, Value g_23974, double m3_23978) { 
return ((0.78 * num(({ const Value t41418 = g_23974; ({ const Value t41419[] = {X_23984}; invoke(t41418, NM(145), SITE(26225), t41419, uint32_t(1)); }); }))) * m3_23978);
}
// rope3 86371
Value f2563(Value u_24591, double W9_24592, Value col_24593, double al_24594, Box* c2_22022, double n3_24589, Value xa_24585, Value xb_24586, Box* PX_22058, double z_24466, Box* PY_22059, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Value world_22024, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
(void)({ const Value t43028 = c2_22022->v; invoke(t43028, NM(119), SITE(27193), nullptr, uint32_t(0)); });
{ double i_24595 = 0.0;
for (; (i_24595 <= n3_24589); (i_24595 = (i_24595 + 1.0))) {
{
Value X_24596 = add(xa_24585, Value((({ double t43030 = (num(xb_24586) - num(xa_24585)); (t43030 * i_24595); }) / n3_24589)));
(void)({ const Value t43031 = c2_22022->v; const Value t43032 = element(t43031, (truthy(i_24595) ? TX(257) : TX(258))); ({ const Value t43033[] = {f2571(X_24596, Value(z_24466), carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(add(Value(f2562(X_24596, world_22024)), u_24591), Value(z_24466), yh_22055, H0_22052, f3_22043, dz_22035))}; call(t43032, t43031, t43033, uint32_t(2)); }); });
}
} }
(void)({ Value t43036 = c2_22022->v; ({ const Value t43035 = ({ const Value t43034[] = {col_24593, Value(al_24594)}; call(G.css2_2554, undefined, t43034, uint32_t(2)); }); set(t43036, NM(289), t43035, SITE(27194)); t43035; }); });
(void)({ const double t43037 = W9_24592; set(c2_22022->v, NM(290), Value(t43037), SITE(27195)); t43037; });
(void)({ const Value t43038 = c2_22022->v; invoke(t43038, NM(291), SITE(27196), nullptr, uint32_t(0)); });
return undefined;
}
// fade 81939
double f2591(Value z_24678, Box* airy2_22121, Box* L5_22080, Value st6_22025, Box* here3_22050) { Globals& G = *now_; 
return ({ double t43106 = (f2590(z_24678, st6_22025, here3_22050) * 0.92); (t43106 + ({ double t43105 = ({ double t43104 = (0.2 * num(get(L5_22080->v, NM(576), SITE(27226)))); (t43104 * num(({ const Value t43103[] = {z_24678, Value(200.0), Value(9000.0)}; call(G.ease_267, undefined, t43103, uint32_t(3)); }))); }); (t43105 * (1.0 - f2590(z_24678, st6_22025, here3_22050))); })); });
}
// blocked 82513
bool f2628(Value X_24833, Box* tunnels_22176, Box* stations_22177) { 
for (Walk t43362(tunnels_22176->v); t43362.next();) { Value i_24834 = t43362.now();
if ((less(X_24833, Value((num(get(i_24834, NM(103), SITE(27383))) - 6.0)), 1) && less(X_24833, add(get(i_24834, NM(101), SITE(27384)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t43363(stations_22177->v); t43363.next();) { Value i_24835 = t43363.now();
if ((std::fabs((num(X_24833) - num(get(i_24835, NM(103), SITE(27385))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2628(const Call& c) { (void)c; Box* tunnels_22176 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_22177 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2628(c[0], tunnels_22176, stations_22177)); }
// inCut 82521
bool f2630(double X_24839, Value cuts2_22182) { 
for (Walk t43367(cuts2_22182); t43367.next();) { Value q2_24840 = t43367.now();
if (((X_24839 > (num(get(q2_24840, NM(60), SITE(27396))) - 4.0)) && less(Value(X_24839), add(get(q2_24840, NM(129), SITE(27397)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// r4 91681
Value f2839(double q3_26095, Value sd_26078, Box* j_26085, Value n3_26067) { Globals& G = *now_; 
return ({ const Value t45643[] = {sd_26078, Value((1795.0 + q3_26095)), j_26085->v, n3_26067}; call(G.hash_268, undefined, t45643, uint32_t(4)); });
}
// suburbWall 92298
Value f2903(Value K2_26485) { Globals& G = *now_; 
double z_26486 = 92.0; double m3_26487 = ({ Value t46489 = get(K2_26485, NM(116), SITE(29403)); (num(t46489) / num(add(Value(z_26486), get(K2_26485, NM(587), SITE(29404))))); }); Value sd_26488 = get(get(K2_26485, NM(500), SITE(29405)), NM(492), SITE(29406)); double G22_26489 = 23.0; Value xl_26490 = ({ const Value t46490 = K2_26485; ({ const Value t46491[] = {get(K2_26485, NM(103), SITE(29407)), Value(z_26486)}; invoke(t46490, NM(592), SITE(29408), t46491, uint32_t(2)); }); }); double a2_26491 = (std::floor((({ Value t46492 = get(K2_26485, NM(103), SITE(29409)); (num(t46492) - ((num(xl_26490) - num(get(get(K2_26485, NM(476), SITE(29410)), NM(7), SITE(29411)))) / m3_26487)); }) / G22_26489)) - 1.0); double b_26492 = std::ceil((num(({ Value t46493 = get(K2_26485, NM(103), SITE(29412)); add(t46493, Value(((num(get(K2_26485, NM(595), SITE(29413))) - num(xl_26490)) / m3_26487))); })) / G22_26489)); Value on14_26493 = ({ const Value t46494[] = {K2_26485, TX(2136)}; call(G.share3_2893, undefined, t46494, uint32_t(2)); });
{ Box* i_26494 = box(Value(a2_26491));
for (bool t46495 = false;; t46495 = true) { if (t46495) { i_26494 = box(i_26494->v); (i_26494->v = Value((num(i_26494->v) + 1.0)));
 } if (!less(i_26494->v, Value(b_26492), 2)) break;
{
double X_26495 = (num(i_26494->v) * G22_26489);
if (truthy(({ const bool t46503 = ((less(({ const Value t46496[] = {Value(X_26495)}; call(on14_26493, undefined, t46496, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t46497 = get(K2_26485, NM(450), SITE(29414)); ({ const Value t46498[] = {Value(function(w2904, "", 1, {Value(X_26495), Value(G22_26489)}, 2))}; invoke(t46497, NM(73), SITE(29415), t46498, uint32_t(1)); }); }))) || !truthy(({ const Value t46499 = K2_26485; ({ const Value t46500[] = {Value(X_26495), Value(40.0)}; invoke(t46499, NM(598), SITE(29416), t46500, uint32_t(2)); }); }))); t46503 ? Value(t46503) : ({ const Value t46501 = get(K2_26485, NM(450), SITE(29417)); ({ const Value t46502[] = {Value(function(w2905, "", 1, {Value(X_26495), Value(G22_26489)}, 2))}; invoke(t46501, NM(73), SITE(29418), t46502, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_26496 = Value(function(w2906, "r4", 1, {sd_26488, Value(reinterpret_cast<uint64_t>(i_26494), 0)}, 2)); Value P15_26497 = ({ const Value t46504 = global(NM(50), SITE(29419)); ({ const Value t46505[] = {f477(K2_26485, made(SHAPE(88), {({ const Value t46506 = K2_26485; ({ const Value t46507[] = {Value(X_26495), Value(z_26486)}; invoke(t46506, NM(592), SITE(29420), t46507, uint32_t(2)); }); }), add(({ const Value t46508 = K2_26485; ({ const Value t46509[] = {({ const Value t46510 = get(K2_26485, NM(104), SITE(29421)); ({ const Value t46511[] = {Value((X_26495 + (G22_26489 / 2.0))), Value(z_26486)}; invoke(t46510, NM(81), SITE(29422), t46511, uint32_t(2)); }); }), Value(z_26486)}; invoke(t46508, NM(593), SITE(29423), t46509, uint32_t(2)); }); }), Value(2.0)), Value(m3_26487), ({ const Value t46512[] = {K2_26485, Value(z_26486)}; call(G.near23_2756, undefined, t46512, uint32_t(2)); }), ({ const Value t46513 = K2_26485; ({ const Value t46514[] = {get(K2_26485, NM(49), SITE(29424)), Value(0.5)}; invoke(t46513, NM(555), SITE(29425), t46514, uint32_t(2)); }); }), r4_26496}), undefined), made(SHAPE(507), {K2_26485})}; invoke(t46504, NM(55), SITE(29426), t46505, uint32_t(2)); }); });
if (less(f2906(Value(0.0), sd_26488, i_26494), Value(0.84), 0)) {
(void)({ double t46515 = double(i32(num(i_26494->v)) & i32(1023.0)); f2894(P15_26497, 19.0, t46515, less(f2906(Value(2.0), sd_26488, i_26494), Value(0.5), 0)); });
} else {
(void)({ const Value t46516[] = {P15_26497, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_26494->v)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46516, uint32_t(5)); });
}
(void)({ const Value t46517 = P15_26497; ({ const Value t46518[] = {Value((-0.5)), Value((-0.6)), Value((G22_26489 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t46517, NM(476), SITE(29427), t46518, uint32_t(5)); }); });
}
} }
return undefined;
}
// tinhouse 97718
Value w2970(const Call& c) { Globals& G = *now_; (void)c;     Value K2_26974 = c[0]; Value P15_26975 = c[1]; Value mat5_26976 = c[2]; Value s2_26977 = c[3]; Value t47551 = c[4]; if (t47551.undef()) t47551 = Value(object()); const Value t47552 = t47551; needObject(t47552); Value t47553 = get(t47552, NM(7), SITE(30049)); if (t47553.undef()) t47553 = Value(0.0); Value x_26978 = t47553; Value t47554 = get(t47552, NM(4), SITE(30050)); if (t47554.undef()) t47554 = Value(7.0); Value w_26979 = t47554; Value t47555 = get(t47552, NM(140), SITE(30051)); if (t47555.undef()) t47555 = Value(2.6); Value h4_26980 = t47555; Value t47556 = get(t47552, NM(621), SITE(30052)); if (t47556.undef()) t47556 = ({ Value t47558 = G.STRONG_3088; element(t47558, double(i32((num(({ const Value t47557[] = {s2_26977, Value(1.0)}; call(G.hash_268, undefined, t47557, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall6_26981 = t47556; Value roof6_26982 = get(t47552, NM(565), SITE(30053)); Value t47559 = get(t47552, NM(66), SITE(30054)); if (t47559.undef()) t47559 = Value(0.0); Value lit8_26983 = t47559; Value t47560 = get(t47552, NM(1661), SITE(30055)); if (t47560.undef()) t47560 = Value(less(({ const Value t47561[] = {s2_26977, Value(2.0)}; call(G.hash_268, undefined, t47561, uint32_t(2)); }), Value(0.5), 0)); Value veranda_26984 = t47560; 
Value rc_26986 = ({ const Value t47563 = roof6_26982; truthy(t47563) ? t47563 : ({ Value t47562 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t47562, double(i32((num(f2971(3.0, s2_26977)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t47564 = P15_26975; ({ const Value t47565[] = {x_26978, Value(0.0), w_26979, h4_26980, ({ const Value t47566[] = {wall6_26981}; call(mat5_26976, undefined, t47566, uint32_t(1)); })}; invoke(t47564, NM(476), SITE(30056), t47565, uint32_t(5)); }); });
if (truthy(({ const Value t47567[] = {P15_26975}; call(G.all2_3092, undefined, t47567, uint32_t(1)); }))) {
(void)({ const Value t47568 = P15_26975; ({ const Value t47569[] = {x_26978, Value(0.0), w_26979, Value(0.45), ({ const Value t47570 = K2_26974; ({ const Value t47571[] = {G.BLACK10_3087, Value(0.16)}; invoke(t47570, NM(555), SITE(30057), t47571, uint32_t(2)); }); }), Value(false)}; invoke(t47568, NM(476), SITE(30058), t47569, uint32_t(6)); }); });
}
(void)f2972((num(w_26979) * 0.12), 11.0, K2_26974, P15_26975, x_26978, mat5_26976, s2_26977, lit8_26983);
if (less(w_26979, Value(6.0), 1)) {
(void)f2972((num(w_26979) * 0.72), 12.0, K2_26974, P15_26975, x_26978, mat5_26976, s2_26977, lit8_26983);
}
(void)({ const Value t47572 = P15_26975; ({ const Value t47573[] = {add(x_26978, Value((num(w_26979) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t47574[] = {({ Value t47575 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t47575, double(i32((num(f2971(5.0, s2_26977)) * 3.0)) | i32(0.0))); })}; call(mat5_26976, undefined, t47574, uint32_t(1)); })}; invoke(t47572, NM(476), SITE(30059), t47573, uint32_t(5)); }); });
(void)({ const Value t47576 = P15_26975; ({ const Value t47577[] = {listed({listed({Value((num(x_26978) - 0.4)), Value((num(h4_26980) - 0.05))}), listed({add(x_26978, Value(0.5)), add(h4_26980, Value(1.15))}), listed({Value((num(add(x_26978, w_26979)) - 0.5)), add(h4_26980, Value(1.15))}), listed({add(add(x_26978, w_26979), Value(0.4)), Value((num(h4_26980) - 0.05))})}), ({ const Value t47578[] = {rc_26986}; call(mat5_26976, undefined, t47578, uint32_t(1)); })}; invoke(t47576, NM(562), SITE(30060), t47577, uint32_t(2)); }); });
if (truthy(({ const Value t47579[] = {P15_26975}; call(G.all2_3092, undefined, t47579, uint32_t(1)); }))) {
{
Value l_26991 = Value(array());
{ double a2_26992 = 1.0;
for (; less(Value(a2_26992), w_26979, 0); (void)(a2_26992 = (a2_26992 + 0.7))) {
(void)({ const Value t47581 = l_26991; ({ const Value t47582[] = {listed({listed({add(x_26978, Value(a2_26992)), h4_26980}), listed({add(x_26978, ({ const Value t47583[] = {Value(0.5), Value((num(w_26979) - 0.5)), Value((a2_26992 / num(w_26979)))}; call(G.mix3_265, undefined, t47583, uint32_t(3)); })), add(h4_26980, Value(1.1))})})}; invoke(t47581, NM(2), SITE(30061), t47582, uint32_t(1)); }); });
} }
(void)({ const Value t47584 = P15_26975; ({ const Value t47585[] = {l_26991, ({ const Value t47586 = K2_26974; ({ const Value t47587[] = {G.BLACK10_3087, Value(0.17)}; invoke(t47586, NM(555), SITE(30062), t47587, uint32_t(2)); }); }), Value(0.6)}; invoke(t47584, NM(210), SITE(30063), t47585, uint32_t(3)); }); });
if (less(f2971(6.0, s2_26977), Value(0.5), 0)) {
(void)({ const Value t47588 = P15_26975; ({ const Value t47589[] = {listed({listed({add(x_26978, Value((num(w_26979) * 0.3))), add(h4_26980, Value(0.5))}), listed({add(x_26978, Value((num(w_26979) * 0.34))), add(h4_26980, Value(0.85))}), listed({add(x_26978, Value((num(w_26979) * 0.46))), add(h4_26980, Value(0.8))}), listed({add(x_26978, Value((num(w_26979) * 0.42))), add(h4_26980, Value(0.45))})}), ({ const Value t47590 = K2_26974; ({ const Value t47591[] = {G.BLACK10_3087, Value(0.14)}; invoke(t47590, NM(555), SITE(30064), t47591, uint32_t(2)); }); }), Value(false)}; invoke(t47588, NM(562), SITE(30065), t47589, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_26984)) {
{
(void)({ const Value t47592 = P15_26975; ({ const Value t47593[] = {listed({listed({Value((num(x_26978) - 0.3)), Value((num(h4_26980) - 0.3))}), listed({add(x_26978, Value(0.1)), add(h4_26980, Value(0.15))}), listed({Value((num(add(x_26978, w_26979)) - 0.1)), add(h4_26980, Value(0.15))}), listed({add(add(x_26978, w_26979), Value(0.3)), Value((num(h4_26980) - 0.3))})}), ({ const Value t47594[] = {rc_26986}; call(mat5_26976, undefined, t47594, uint32_t(1)); })}; invoke(t47592, NM(562), SITE(30066), t47593, uint32_t(2)); }); });
(void)({ const Value t47595 = P15_26975; ({ const Value t47596[] = {({ const Value t47597 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t47598[] = {Value(function(w2973, "", 1, {x_26978, w_26979, h4_26980}, 2))}; invoke(t47597, NM(16), SITE(30067), t47598, uint32_t(1)); }); }), ({ const Value t47599[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_26976, undefined, t47599, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_26975, NM(302), SITE(30068))))))}; invoke(t47595, NM(210), SITE(30069), t47596, uint32_t(3)); }); });
}
}
return undefined;
}
// hung2 99952
Value f3049(Value S44_27580, double x_27581, double y_27582, double w_27583, double n3_27584, Value cols3_27585, double h4_27586) { Globals& G = *now_; if (missing(h4_27586)) h4_27586 = 0.8; 
const Value t48795 = S44_27580; needObject(t48795); Value P15_27587 = get(t48795, NM(876), SITE(30807)); Value mat5_27588 = get(t48795, NM(559), SITE(30808)); Value K2_27589 = get(t48795, NM(1195), SITE(30809)); Value i_27590 = get(t48795, NM(495), SITE(30810));
{ double e_27591 = 0.0;
for (; (e_27591 < n3_27584); (e_27591 = (e_27591 + 1.0))) {
{
double a2_27592 = ((x_27581 - (w_27583 / 2.0)) + ((w_27583 * (e_27591 + 0.5)) / n3_27584)); double b_27593 = ((w_27583 / n3_27584) * 0.84); double s2_27594 = ({ double t48800 = (0.03 * std::sin(num(add(Value(({ double t48797 = (num(get(K2_27589, NM(502), SITE(30811))) * 1.4); (t48797 + e_27591); })), i_27590)))); (t48800 * num(({ const Value t48798[] = {Value((num(({ const Value t48799 = get(get(K2_27589, NM(501), SITE(30812)), NM(578), SITE(30813)); truthy(t48799) ? t48799 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_264, undefined, t48798, uint32_t(3)); }))); }); double hh_27595 = (h4_27586 * (0.8 + (0.35 * num(({ const Value t48801[] = {i_27590, Value(e_27591), Value(7.0)}; call(G.hash_268, undefined, t48801, uint32_t(3)); })))));
(void)({ const Value t48802 = P15_27587; ({ const Value t48803[] = {listed({listed({Value((a2_27592 - (b_27593 / 2.0))), Value(y_27582)}), listed({Value(((a2_27592 - (b_27593 / 2.0)) + s2_27594)), Value((y_27582 - hh_27595))}), listed({Value(((a2_27592 + (b_27593 / 2.0)) + s2_27594)), Value((y_27582 - hh_27595))}), listed({Value((a2_27592 + (b_27593 / 2.0))), Value(y_27582)})}), ({ const Value t48804[] = {element(cols3_27585, ({ double t48805 = double(i32(num(add(Value((e_27591 * 3.0)), i_27590))) & i32(1023.0)); Jmod(t48805, num(lengthOf(cols3_27585, SITE(30814)))); }))}; call(mat5_27588, undefined, t48804, uint32_t(1)); })}; invoke(t48802, NM(562), SITE(30815), t48803, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 101089
Value w3093(const Call& c) { (void)c;   const Value stacks2_27848 = c.fn->held_()[0]; const bool isles2_27847 = truthy(c.fn->held_()[1]);  Value q2_27865 = c[0]; 
return ({ const Value t49389 = (truthy(stacks2_27848) ? get(q2_27865, NM(1669), SITE(31177)) : (isles2_27847 ? get(q2_27865, NM(1408), SITE(31178)) : get(q2_27865, NM(1670), SITE(31179)))); truthy(t49389) ? t49389 : Value(0.0); });
}
// r4 101362
Value f3116(double n3_28097, Value sd_28049, Value q2_28091, Box* e_28092) { Globals& G = *now_; 
return ({ const Value t49917[] = {sd_28049, Value((1944.0 + n3_28097)), element(q2_28091, 3.0), e_28092->v}; call(G.hash_268, undefined, t49917, uint32_t(4)); });
}
// open11 103425
Value f3168(double X_28565, Value world_28553, Value sd_28556, Value K2_28540, Value z_28541) { Globals& G = *now_; 
return ({ const Value t51029 = ({ const Value t51026 = ({ const Value t51023 = ({ const bool t51020 = (less(({ const Value t51015 = world_28553; ({ const Value t51016[] = {Value(X_28565), Value(function(w3169, "", 1, {}, 2))}; invoke(t51015, NM(267), SITE(32114), t51016, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t51017[] = {sd_28556, Value(2321.0), Value((X_28565 / 700.0))}; call(G.noise_269, undefined, t51017, uint32_t(3)); }), Value((-0.42)), 1)); !t51020 ? Value(t51020) : ({ const Value t51018 = K2_28540; ({ const Value t51019[] = {Value(X_28565), Value(26.0)}; invoke(t51018, NM(598), SITE(32115), t51019, uint32_t(2)); }); }); }); !truthy(t51023) ? t51023 : Value(!truthy(({ const Value t51021 = get(K2_28540, NM(450), SITE(32116)); ({ const Value t51022[] = {Value(function(w3170, "", 1, {Value(X_28565)}, 2))}; invoke(t51021, NM(73), SITE(32117), t51022, uint32_t(1)); }); }))); }); !truthy(t51026) ? t51026 : Value(less(({ const Value t51024 = get(K2_28540, NM(104), SITE(32118)); ({ const Value t51025[] = {Value(X_28565), z_28541}; invoke(t51024, NM(137), SITE(32119), t51025, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t51029) ? t51029 : Value(less(({ const Value t51027 = get(K2_28540, NM(104), SITE(32120)); ({ const Value t51028[] = {Value(X_28565), z_28541}; invoke(t51027, NM(599), SITE(32121), t51028, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// oldstreet 103698
Value f3185(Value K2_28730) { Globals& G = *now_; 
const Value t51316 = K2_28730; needObject(t51316); Value world_28731 = get(t51316, NM(500), SITE(32242)); Value right2_28732 = get(t51316, NM(595), SITE(32243)); Value box11_28733 = get(t51316, NM(476), SITE(32244)); Value PX_28734 = get(t51316, NM(592), SITE(32245)); Value PY_28735 = get(t51316, NM(593), SITE(32246)); Value f3_28736 = get(t51316, NM(116), SITE(32247)); Value dz_28737 = get(t51316, NM(587), SITE(32248)); Value s2_28738 = get(t51316, NM(103), SITE(32249)); Value around2_28739 = get(t51316, NM(450), SITE(32250)); Value clearOf_28740 = get(t51316, NM(598), SITE(32251)); Value c2_28741 = get(t51316, NM(186), SITE(32252)); double z_28742 = 60.0; double m3_28743 = (num(f3_28736) / num(add(Value(z_28742), dz_28737))); double G22_28744 = 6.4; double a2_28745 = std::floor(((num(s2_28738) - ((({ Value t51318 = ({ const Value t51317[] = {s2_28738, Value(z_28742)}; call(PX_28734, undefined, t51317, uint32_t(2)); }); (num(t51318) - num(get(box11_28733, NM(7), SITE(32253)))); }) + 40.0) / m3_28743)) / G22_28744)); double b_28746 = std::ceil((num(add(s2_28738, Value((((num(right2_28732) - num(({ const Value t51319[] = {s2_28738, Value(z_28742)}; call(PX_28734, undefined, t51319, uint32_t(2)); }))) + 40.0) / m3_28743)))) / G22_28744)); Value mat5_28747 = ({ const Value t51320[] = {K2_28730}; call(G.near6_3171, undefined, t51320, uint32_t(1)); }); Value ink2_28748 = ({ const Value t51321 = K2_28730; ({ const Value t51322[] = {get(K2_28730, NM(49), SITE(32254)), Value(0.7)}; invoke(t51321, NM(555), SITE(32255), t51322, uint32_t(2)); }); }); Value wide4_28749 = made(SHAPE(532), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t51323 = 0.9; set(c2_28741, NM(290), Value(t51323), SITE(32256)); t51323; });

{ Box* i_28753 = box(Value(a2_28745));
for (bool t51324 = false;; t51324 = true) { if (t51324) { i_28753 = box(i_28753->v); (i_28753->v = Value((num(i_28753->v) + 1.0)));
 } if (!less(i_28753->v, Value(b_28746), 2)) break;
{
double X_28754 = (num(i_28753->v) * G22_28744); Value r4_28755 = Value(function(w3187, "r4", 1, {world_28731, Value(reinterpret_cast<uint64_t>(i_28753), 0)}, 2));
if (truthy(({ const bool t51328 = (!truthy(f3186(X_28754, K2_28730)) || !truthy(({ const Value t51325[] = {Value((X_28754 + 3.0)), Value(24.0)}; call(clearOf_28740, undefined, t51325, uint32_t(2)); }))); t51328 ? Value(t51328) : ({ const Value t51326 = around2_28739; ({ const Value t51327[] = {Value(function(w3188, "", 1, {Value(X_28754), wide4_28749}, 2))}; invoke(t51326, NM(73), SITE(32257), t51327, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_28756 = ({ const Value t51329[] = {K2_28730, ({ const Value t51330[] = {Value(X_28754), Value(z_28742)}; call(PX_28734, undefined, t51330, uint32_t(2)); }), add(({ const Value t51331[] = {({ const Value t51332 = world_28731; ({ const Value t51333[] = {Value((X_28754 + 3.2))}; invoke(t51332, NM(42), SITE(32258), t51333, uint32_t(1)); }); }), Value(z_28742)}; call(PY_28735, undefined, t51331, uint32_t(2)); }), Value(2.0)), Value(m3_28743), ink2_28748}; call(G.pen5_3174, undefined, t51329, uint32_t(5)); });
if (less(f3187(Value(0.0), world_28731, i_28753), Value(0.93), 1)) {
{
(void)({ const Value t51334[] = {K2_28730, P15_28756, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_28753->v)) & i32(63.0))), mat5_28747}; call(G.bougain_3271, undefined, t51334, uint32_t(8)); });
continue;
}
}
(void)f3180(K2_28730, P15_28756, r4_28755, mat5_28747, num(i_28753->v), G22_28744, X_28754);
}
} }
double L0_28751 = 21.0;
{ double i_28759 = std::floor(((num(get(K2_28730, NM(498), SITE(32259))) - 30.0) / L0_28751));
for (; ({ double t51336 = i_28759; (t51336 <= std::ceil((num(add(get(K2_28730, NM(499), SITE(32260)), Value(30.0))) / L0_28751))); }); (i_28759 = (i_28759 + 1.0))) {
{
double X_28760 = (i_28759 * L0_28751);
if ((((!truthy(f3186(X_28760, K2_28730)) || !truthy(f3186((X_28760 + L0_28751), K2_28730))) || !truthy(({ const Value t51337[] = {Value((X_28760 + (L0_28751 / 2.0))), Value(30.0)}; call(clearOf_28740, undefined, t51337, uint32_t(2)); }))) || less(({ const Value t51338[] = {get(world_28731, NM(492), SITE(32261)), Value(2440.0), Value(i_28759)}; call(G.hash_268, undefined, t51338, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_28761 = 56.0; double M7_28762 = (num(f3_28736) / num(add(Value(zz_28761), dz_28737))); Value P15_28763 = ({ const Value t51339[] = {K2_28730, ({ const Value t51340[] = {Value(X_28760), Value(zz_28761)}; call(PX_28734, undefined, t51340, uint32_t(2)); }), ({ const Value t51341[] = {({ const Value t51342 = world_28731; ({ const Value t51343[] = {Value(X_28760)}; invoke(t51342, NM(42), SITE(32262), t51343, uint32_t(1)); }); }), Value(zz_28761)}; call(PY_28735, undefined, t51341, uint32_t(2)); }), Value(M7_28762), ink2_28748}; call(G.pen5_3174, undefined, t51339, uint32_t(5)); }); double y12_28764 = (({ Value t51350 = ({ const Value t51344[] = {({ const Value t51345 = world_28731; ({ const Value t51346[] = {Value(X_28760)}; invoke(t51345, NM(42), SITE(32263), t51346, uint32_t(1)); }); }), Value(zz_28761)}; call(PY_28735, undefined, t51344, uint32_t(2)); }); (num(t51350) - num(({ const Value t51347[] = {({ const Value t51348 = world_28731; ({ const Value t51349[] = {Value((X_28760 + L0_28751))}; invoke(t51348, NM(42), SITE(32264), t51349, uint32_t(1)); }); }), Value(zz_28761)}; call(PY_28735, undefined, t51347, uint32_t(2)); }))); }) / M7_28762); Value l_28765 = Value(array());
{ double e_28766 = 0.0;
for (; (e_28766 <= 10.0); (e_28766 = (e_28766 + 1.0))) {
(void)({ const Value t51352 = l_28765; ({ const Value t51353[] = {listed({Value(((L0_28751 * e_28766) / 10.0)), Value(({ double t51354 = (4.7 + ((y12_28764 * e_28766) / 10.0)); (t51354 - (1.1 * std::sin(((e_28766 / 10.0) * M_PI)))); }))})}; invoke(t51352, NM(2), SITE(32265), t51353, uint32_t(1)); }); });
} }
(void)({ const Value t51355 = P15_28763; ({ const Value t51356[] = {listed({l_28765}), ink2_28748, Value(0.8)}; invoke(t51355, NM(210), SITE(32266), t51356, uint32_t(3)); }); });
(void)({ const Value t51357 = P15_28763; ({ const Value t51358[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t51359[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28747, undefined, t51359, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28762)))}; invoke(t51357, NM(210), SITE(32267), t51358, uint32_t(3)); }); });
if ((!truthy(f3186((X_28760 + (2.0 * L0_28751)), K2_28730)) || less(({ const Value t51360[] = {get(world_28731, NM(492), SITE(32268)), Value(2440.0), Value((i_28759 + 1.0))}; call(G.hash_268, undefined, t51360, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t51361 = P15_28763; ({ const Value t51362[] = {listed({listed({listed({Value(L0_28751), Value(y12_28764)}), listed({Value(L0_28751), Value((4.8 + y12_28764))})})}), ({ const Value t51363[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28747, undefined, t51363, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28762)))}; invoke(t51361, NM(210), SITE(32269), t51362, uint32_t(3)); }); });
}
{ double e_28767 = 1.0;
for (; (e_28767 < 10.0); (e_28767 = (e_28767 + 1.0))) {
(void)({ const Value t51365[] = {K2_28730, P15_28763, element(element(l_28765, e_28767), 0.0), Value((num(element(element(l_28765, e_28767), 1.0)) - 0.38)), ({ Value t51368 = G.NEON3_3169; element(t51368, ({ Value t51367 = G.SILK_3270; element(t51367, Jmod(double(i32(({ double t51366 = (i_28759 * 3.0); (t51366 + e_28767); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_3272, undefined, t51365, uint32_t(6)); });
} }
}
} }
return undefined;
}
// r4 103703
Value f3187(Value n3_28757, Value world_28731, Box* i_28753) { Globals& G = *now_; 
return ({ const Value t51370[] = {get(world_28731, NM(492), SITE(32270)), add(Value(2400.0), n3_28757), i_28753->v}; call(G.hash_268, undefined, t51370, uint32_t(3)); });
}
Value w3187(const Call& c) { (void)c; const Value world_28731 = c.fn->held_()[0]; Box* i_28753 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3187(c[0], world_28731, i_28753)); }
// function 103704
Value w3188(const Call& c) { (void)c;   const double X_28754 = num(c.fn->held_()[0]); const Value wide4_28749 = c.fn->held_()[1];  Value q2_28758 = c[0]; 
return Value(((equal(get(q2_28758, NM(83), SITE(32271)), TX(616)) && less(get(q2_28758, NM(493), SITE(32272)), Value(90.0), 0)) && ({ double t51372 = std::fabs(((X_28754 + 3.2) - num(get(q2_28758, NM(103), SITE(32273))))); less(Value(t51372), ({ const Value t51371 = element(wide4_28749, get(q2_28758, NM(478), SITE(32274))); truthy(t51371) ? t51371 : Value(11.0); }), 0); })));
}
// shophouse 108045
Value f3257(Value K2_29365, Value i_29366, Value X_29367, Value m3_29368) { Globals& G = *now_; 
Value sd_29369 = get(get(K2_29365, NM(500), SITE(32939)), NM(492), SITE(32940)); double G22_29370 = 4.4; double b_29371 = std::floor((num(i_29366) / 5.0)); Value P15_29374 = ({ const Value t52646[] = {K2_29365, ({ const Value t52647 = K2_29365; ({ const Value t52648[] = {X_29367, Value(60.0)}; invoke(t52647, NM(592), SITE(32941), t52648, uint32_t(2)); }); }), add(({ const Value t52649 = K2_29365; ({ const Value t52650[] = {({ const Value t52651 = get(K2_29365, NM(500), SITE(32942)); ({ const Value t52652[] = {add(X_29367, Value(2.0))}; invoke(t52651, NM(42), SITE(32943), t52652, uint32_t(1)); }); }), Value(60.0)}; invoke(t52649, NM(593), SITE(32944), t52650, uint32_t(2)); }); }), Value(2.0)), m3_29368, ({ const Value t52653 = K2_29365; ({ const Value t52654[] = {get(K2_29365, NM(49), SITE(32945)), Value(0.7)}; invoke(t52653, NM(555), SITE(32946), t52654, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t52646, uint32_t(5)); }); Value mat5_29375 = ({ const Value t52655[] = {K2_29365}; call(G.near6_3171, undefined, t52655, uint32_t(1)); }); const Value t52656 = K2_29365; needObject(t52656); Value L5_29376 = get(t52656, NM(207), SITE(32947)); double fl_29377 = (2.0 + double(i32((num(f3258(1.0, sd_29369, b_29371)) * 2.6)) | i32(0.0))); bool old3_29378 = less(f3258(2.0, sd_29369, b_29371), Value(0.5), 0); double h4_29379 = 3.4; double top3_29380 = (3.9 + ((fl_29377 - 1.0) * h4_29379)); Value wall6_29381 = ({ const Value t52657[] = {(less(f3259(1.0, sd_29369, i_29366), Value(0.8), 0) ? ({ Value t52658 = (old3_29378 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t52658, double(i32((num(f3258(3.0, sd_29369, b_29371)) * 3.0)) | i32(0.0))); }) : ({ Value t52659 = G.WASH_3222; element(t52659, double(i32((num(f3259(2.0, sd_29369, i_29366)) * 8.0)) | i32(0.0))); }))}; call(mat5_29375, undefined, t52657, uint32_t(1)); }); Value trim2_29382 = ({ const Value t52660[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_29375, undefined, t52660, uint32_t(1)); }); Value t_29383 = get(K2_29365, NM(488), SITE(32948)); bool open11_29384 = (less(t_29383, add(Value(5.6), f3259(3.0, sd_29369, i_29366)), 1) && less(t_29383, Value((20.4 + (2.4 * num(f3259(4.0, sd_29369, i_29366))))), 0)); Value dark5_29385 = ({ const Value t52661[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_29375, undefined, t52661, uint32_t(1)); }); bool big4_29386 = less(m3_29368, Value(5.0), 1);
(void)({ const Value t52662 = P15_29374; ({ const Value t52663[] = {Value(0.0), Value(0.0), Value(G22_29370), Value(top3_29380), wall6_29381}; invoke(t52662, NM(476), SITE(32949), t52663, uint32_t(5)); }); });
if (old3_29378) {
{
(void)({ const Value t52664 = P15_29374; ({ const Value t52665[] = {listed({listed({Value((-0.2)), Value(top3_29380)}), listed({Value(0.1), Value((top3_29380 + 1.7))}), listed({Value((G22_29370 - 0.1)), Value((top3_29380 + 1.7))}), listed({Value((G22_29370 + 0.2)), Value(top3_29380)})}), ({ const Value t52666[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_29375, undefined, t52666, uint32_t(1)); })}; invoke(t52664, NM(562), SITE(32950), t52665, uint32_t(2)); }); });
(void)({ const Value t52667 = P15_29374; ({ const Value t52668[] = {Value((-0.1)), Value((top3_29380 - 0.2)), Value((G22_29370 + 0.2)), Value(0.26), trim2_29382}; invoke(t52667, NM(476), SITE(32951), t52668, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52669 = P15_29374; ({ const Value t52670[] = {Value((-0.05)), Value((top3_29380 - 0.1)), Value((G22_29370 + 0.1)), Value(0.9), trim2_29382}; invoke(t52669, NM(476), SITE(32952), t52670, uint32_t(5)); }); });
if (less(f3259(5.0, sd_29369, i_29366), Value(0.4), 0)) {
{
(void)({ const Value t52671 = P15_29374; ({ const Value t52672[] = {Value(0.7), Value((top3_29380 + 0.8)), Value(2.4), Value(2.0), wall6_29381}; invoke(t52671, NM(476), SITE(32953), t52672, uint32_t(5)); }); });
(void)({ const Value t52673 = P15_29374; ({ const Value t52674[] = {listed({listed({Value(0.3), Value((top3_29380 + 2.7))}), listed({Value(0.3), Value((top3_29380 + 2.95))}), listed({Value(3.6), Value((top3_29380 + 3.3))}), listed({Value(3.6), Value((top3_29380 + 3.05))})}), ({ const Value t52675[] = {({ Value t52676 = G.TIN3_3220; element(t52676, double(i32((num(f3259(6.0, sd_29369, i_29366)) * 5.0)) | i32(0.0))); })}; call(mat5_29375, undefined, t52675, uint32_t(1)); })}; invoke(t52673, NM(562), SITE(32954), t52674, uint32_t(2)); }); });
}
} else {
if (less(f3259(5.0, sd_29369, i_29366), Value(0.7), 0)) {
{
(void)({ const Value t52677 = P15_29374; ({ const Value t52678[] = {Value(2.9), Value((top3_29380 + 1.8)), Value(0.55), ({ const Value t52679[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29375, undefined, t52679, uint32_t(1)); })}; invoke(t52677, NM(349), SITE(32955), t52678, uint32_t(4)); }); });
(void)({ const Value t52680 = P15_29374; ({ const Value t52681[] = {Value(2.35), Value((top3_29380 + 0.8)), Value(1.1), Value(1.0), ({ const Value t52682[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29375, undefined, t52682, uint32_t(1)); })}; invoke(t52680, NM(476), SITE(32956), t52681, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_29389 = 1.0;
for (; (f3_29389 < fl_29377); (f3_29389 = (f3_29389 + 1.0))) {
{
double y_29390 = (3.9 + ((f3_29389 - 1.0) * h4_29379));
if (old3_29378) {
{
for (Walk t52684(listed({Value(0.5), Value(2.5)})); t52684.next();) { Value a2_29391 = t52684.now();
{
(void)({ const Value t52685 = P15_29374; ({ const Value t52686[] = {listed({listed({a2_29391, Value((y_29390 + 0.5))}), listed({a2_29391, Value((y_29390 + 1.9))}), listed({a2_29391, Value((y_29390 + 2.5)), add(a2_29391, Value(0.7)), Value((y_29390 + 2.5))}), listed({add(a2_29391, Value(1.4)), Value((y_29390 + 2.5)), add(a2_29391, Value(1.4)), Value((y_29390 + 1.9))}), listed({add(a2_29391, Value(1.4)), Value((y_29390 + 0.5))})}), ({ const Value t52687[] = {K2_29365, ({ const Value t52688[] = {i_29366, Value(f3_29389), Value(double(i32(num(a2_29391)) | i32(0.0)))}; call(G.hash_268, undefined, t52688, uint32_t(3)); })}; call(G.pane7_3173, undefined, t52687, uint32_t(2)); })}; invoke(t52685, NM(747), SITE(32957), t52686, uint32_t(2)); }); });
(void)({ const Value t52689 = P15_29374; ({ const Value t52690[] = {Value((num(a2_29391) - 0.34)), Value((y_29390 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52691[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29375, undefined, t52691, uint32_t(1)); })}; invoke(t52689, NM(476), SITE(32958), t52690, uint32_t(5)); }); });
(void)({ const Value t52692 = P15_29374; ({ const Value t52693[] = {add(a2_29391, Value(1.4)), Value((y_29390 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52694[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29375, undefined, t52694, uint32_t(1)); })}; invoke(t52692, NM(476), SITE(32959), t52693, uint32_t(5)); }); });
}
}
(void)({ const Value t52695 = P15_29374; ({ const Value t52696[] = {Value(0.0), Value((y_29390 - 0.12)), Value(G22_29370), Value(0.22), trim2_29382}; invoke(t52695, NM(476), SITE(32960), t52696, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52697 = P15_29374; ({ const Value t52698[] = {Value(0.35), Value((y_29390 + 0.1)), Value((G22_29370 - 0.7)), Value(2.5), ({ const Value t52699[] = {K2_29365, ({ const Value t52700[] = {i_29366, Value(f3_29389), Value(3.0)}; call(G.hash_268, undefined, t52700, uint32_t(3)); })}; call(G.pane7_3173, undefined, t52699, uint32_t(2)); })}; invoke(t52697, NM(476), SITE(32961), t52698, uint32_t(5)); }); });
(void)({ const Value t52701 = P15_29374; ({ const Value t52702[] = {listed({listed({listed({Value(1.6), Value((y_29390 + 0.1))}), listed({Value(1.6), Value((y_29390 + 2.6))})}), listed({listed({Value(2.9), Value((y_29390 + 0.1))}), listed({Value(2.9), Value((y_29390 + 2.6))})})}), dark5_29385, Value(1.0)}; invoke(t52701, NM(210), SITE(32962), t52702, uint32_t(3)); }); });
(void)({ const Value t52703 = P15_29374; ({ const Value t52704[] = {Value((-0.02)), Value((y_29390 - 0.15)), Value((G22_29370 + 0.04)), Value(0.25), trim2_29382}; invoke(t52703, NM(476), SITE(32963), t52704, uint32_t(5)); }); });
Value l_29392 = listed({listed({listed({Value(0.0), Value((y_29390 + 1.0))}), listed({Value(G22_29370), Value((y_29390 + 1.0))})})});
if (big4_29386) {
{ double e_29393 = 0.0;
for (; (e_29393 < 8.0); (e_29393 = (e_29393 + 1.0))) {
(void)({ const Value t52706 = l_29392; ({ const Value t52707[] = {listed({listed({Value((0.2 + (e_29393 * 0.57))), Value((y_29390 + 0.1))}), listed({Value((0.2 + (e_29393 * 0.57))), Value((y_29390 + 1.0))})})}; invoke(t52706, NM(2), SITE(32964), t52707, uint32_t(1)); }); });
} }
}
(void)({ const Value t52708 = P15_29374; ({ const Value t52709[] = {l_29392, (less(f3259(7.0, sd_29369, i_29366), Value(0.5), 0) ? trim2_29382 : dark5_29385), Value(0.9)}; invoke(t52708, NM(210), SITE(32965), t52709, uint32_t(3)); }); });
if (less(f3259((8.0 + f3_29389), sd_29369, i_29366), Value(0.4), 0)) {
(void)({ Value t52710 = made(SHAPE(536), {K2_29365, P15_29374, mat5_29375, i_29366}); f3049(t52710, 2.0, (y_29390 + 2.2), 2.4, 4.0, G.CLOTHS_3138, 0.7); });
}
}
}
if (less(f3259((14.0 + f3_29389), sd_29369, i_29366), Value(0.35), 0)) {
(void)({ const Value t52711 = P15_29374; ({ const Value t52712[] = {Value((G22_29370 - 0.95)), Value((y_29390 + 0.2)), Value(0.75), Value(0.5), ({ const Value t52713[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_29375, undefined, t52713, uint32_t(1)); })}; invoke(t52711, NM(476), SITE(32966), t52712, uint32_t(5)); }); });
}
}
} }
if (open11_29384) {
{
(void)({ const Value t52714 = P15_29374; ({ const Value t52715[] = {Value(0.2), Value(0.05), Value((G22_29370 - 0.4)), Value(2.9), ({ const Value t52716 = K2_29365; ({ const Value t52717[] = {({ const Value t52718 = K2_29365; ({ const Value t52719[] = {({ const Value t52720 = L5_29376; ({ const Value t52721[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t52720, NM(193), SITE(32967), t52721, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L5_29376, NM(65), SITE(32968)))))}; invoke(t52718, NM(556), SITE(32969), t52719, uint32_t(3)); }); })}; invoke(t52716, NM(555), SITE(32970), t52717, uint32_t(1)); }); })}; invoke(t52714, NM(476), SITE(32971), t52715, uint32_t(5)); }); });
double g_29394 = double(i32((num(f3259(20.0, sd_29369, i_29366)) * 3.0)) | i32(0.0));
{ double e_29395 = 0.0;
for (; (e_29395 < 5.0); (e_29395 = (e_29395 + 1.0))) {
if ((g_29394 == 0.0)) {
(void)({ const Value t52723 = P15_29374; ({ const Value t52724[] = {Value((0.4 + (e_29395 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t52725[] = {i_29366, Value(e_29395), Value(5.0)}; call(G.hash_268, undefined, t52725, uint32_t(3)); }))))), ({ const Value t52726[] = {({ Value t52727 = G.FRUITS_3355; element(t52727, Jmod(double(i32(num(add(Value((e_29395 * 3.0)), i_29366))) & i32(63.0)), 7.0)); })}; call(mat5_29375, undefined, t52726, uint32_t(1)); }), Value(false)}; invoke(t52723, NM(476), SITE(32972), t52724, uint32_t(6)); }); });
} else {
if ((g_29394 == 1.0)) {
(void)({ const Value t52728 = P15_29374; ({ const Value t52729[] = {listed({listed({listed({Value((0.5 + (e_29395 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_29395 * 0.8))), Value(2.2)})})}), ({ const Value t52730[] = {({ Value t52731 = G.CLOTHS_3138; element(t52731, Jmod(double(i32(num(add(Value((e_29395 * 2.0)), i_29366))) & i32(63.0)), 10.0)); })}; call(mat5_29375, undefined, t52730, uint32_t(1)); }), Value((0.34 * num(m3_29368)))}; invoke(t52728, NM(210), SITE(32973), t52729, uint32_t(3)); }); });
} else {
if ((e_29395 < 3.0)) {
{
(void)({ const Value t52732 = P15_29374; ({ const Value t52733[] = {Value((0.6 + (e_29395 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t52734[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_29375, undefined, t52734, uint32_t(1)); }), Value(false)}; invoke(t52732, NM(476), SITE(32974), t52733, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f3259(21.0, sd_29369, i_29366), Value(0.6), 0)) {
(void)({ const Value t52735 = K2_29365; ({ const Value t52736[] = {({ Value t52737 = add(X_29367, Value(1.2)); add(t52737, Value((2.0 * num(f3259(22.0, sd_29369, i_29366))))); }), Value(60.0), ({ Obj* t52738 = object(3); copyInto(t52738, ({ const Value t52739 = K2_29365; ({ const Value t52740[] = {Value(double(i32(num(i_29366)) & i32(4095.0)))}; invoke(t52739, NM(631), SITE(32975), t52740, uint32_t(1)); }); })); t52738->put(NM(361), (less(f3259(23.0, sd_29369, i_29366), Value(0.5), 0) ? TX(1320) : TX(500))); t52738->put(NM(370), Value((less(f3259(24.0, sd_29369, i_29366), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52738}; })}; invoke(t52735, NM(505), SITE(32976), t52736, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t52741 = P15_29374; ({ const Value t52742[] = {Value(0.2), Value(0.05), Value((G22_29370 - 0.4)), Value(2.9), ({ const Value t52743[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_29375, undefined, t52743, uint32_t(1)); })}; invoke(t52741, NM(476), SITE(32977), t52742, uint32_t(5)); }); });
if (big4_29386) {
(void)({ const Value t52744 = P15_29374; ({ const Value t52745[] = {({ const Value t52746 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t52747[] = {Value(function(w3260, "", 1, {Value(G22_29370)}, 2))}; invoke(t52746, NM(16), SITE(32978), t52747, uint32_t(1)); }); }), ({ const Value t52748 = K2_29365; ({ const Value t52749[] = {G.BLACK11_3136, Value(0.2)}; invoke(t52748, NM(555), SITE(32979), t52749, uint32_t(2)); }); }), Value(0.6)}; invoke(t52744, NM(210), SITE(32980), t52745, uint32_t(3)); }); });
}
}
}
if (less(f3259(25.0, sd_29369, i_29366), Value(0.82), 0)) {
{
Value w_29397 = ({ Value t52753 = G.KHMER_3364; element(t52753, ({ Value t52752 = ({ double t52751 = ({ double t52750 = (num(i_29366) * 4.0); Jmod(t52750, num(lengthOf(G.KHMER_3364, SITE(32981)))); }); add(Value(t52751), lengthOf(G.KHMER_3364, SITE(32982))); }); Jmod(num(t52752), num(lengthOf(G.KHMER_3364, SITE(32983)))); })); }); Value q22_29398 = ({ Value t52754 = G.TILE3_3356; element(t52754, double(i32((num(f3259(26.0, sd_29369, i_29366)) * 5.0)) | i32(0.0))); });
(void)({ const Value t52755 = P15_29374; ({ const Value t52756[] = {Value(0.1), Value(3.02), Value((G22_29370 - 0.2)), Value(1.24), ({ const Value t52757[] = {q22_29398}; call(mat5_29375, undefined, t52757, uint32_t(1)); })}; invoke(t52755, NM(476), SITE(32984), t52756, uint32_t(5)); }); });
(void)({ const Value t52758 = P15_29374; ({ const Value t52759[] = {element(w_29397, 0.0), Value((G22_29370 / 2.0)), Value(3.62), Value(0.56), ({ const Value t52760 = K2_29365; ({ const Value t52761[] = {({ const Value t52762 = K2_29365; ({ const Value t52763[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L5_29376, NM(65), SITE(32985))}; invoke(t52762, NM(556), SITE(32986), t52763, uint32_t(3)); }); }), Value(0.97)}; invoke(t52760, NM(555), SITE(32987), t52761, uint32_t(2)); }); })}; invoke(t52758, NM(39), SITE(32988), t52759, uint32_t(5)); }); });
if (less(m3_29368, Value(5.0), 1)) {
(void)({ const Value t52764 = P15_29374; ({ const Value t52765[] = {element(w_29397, 1.0), Value((G22_29370 / 2.0)), Value(3.14), Value(0.3), ({ const Value t52766 = K2_29365; ({ const Value t52767[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t52766, NM(555), SITE(32989), t52767, uint32_t(2)); }); })}; invoke(t52764, NM(39), SITE(32990), t52765, uint32_t(5)); }); });
}
if ((less(f3259(27.0, sd_29369, i_29366), Value(0.4), 0) && less(get(L5_29376, NM(65), SITE(32991)), Value(0.02), 1))) {
(void)({ const Value t52768[] = {K2_29365, P15_29374, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G22_29370 - 0.1)), Value(3.02)}), listed({Value((G22_29370 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t52770 = G.NEON3_3169; element(t52770, ({ Value t52769 = G.COLS3_3170; element(t52769, double(i32((num(f3259(28.0, sd_29369, i_29366)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_29384 ? 1.0 : 0.2))}; call(G.tube6_3176, undefined, t52768, uint32_t(6)); });
}
}
}
if (less(f3259(29.0, sd_29369, i_29366), Value(0.5), 0)) {
(void)({ const Value t52771 = P15_29374; ({ const Value t52772[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G22_29370 + 0.2)), Value(2.3)}), listed({Value((G22_29370 + 0.1)), Value(2.95)})}), ({ const Value t52773[] = {({ Value t52774 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t52774, double(i32((num(f3259(30.0, sd_29369, i_29366)) * 4.0)) | i32(0.0))); })}; call(mat5_29375, undefined, t52773, uint32_t(1)); })}; invoke(t52771, NM(562), SITE(32992), t52772, uint32_t(2)); }); });
}
if ((old3_29378 && less(f3259(31.0, sd_29369, i_29366), Value(0.3), 0))) {
(void)({ const Value t52775 = P15_29374; ({ const Value t52776[] = {({ const Value t52777[] = {Value(double(i32(num(i_29366)) & i32(255.0))), Value((G22_29370 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t52777, uint32_t(7)); }), ({ const Value t52778[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_29375, undefined, t52778, uint32_t(1)); })}; invoke(t52775, NM(562), SITE(32993), t52776, uint32_t(2)); }); });
}
return undefined;
}
// thicket2 109398
Value f3263(Value K2_29426, Value n3_29427, Value z_29428, Value i0_29429, Value N8_29430, Value x02_29431, Value dx_29432, Value SP_29433, Value Y_29434) { Globals& G = *now_; 
const Value t52812 = K2_29426; needObject(t52812); Value c2_29435 = get(t52812, NM(186), SITE(33022)); Value css12_29436 = get(t52812, NM(555), SITE(33023)); Value L5_29437 = get(t52812, NM(207), SITE(33024)); Value PY_29438 = get(t52812, NM(593), SITE(33025)); Value land2_29439 = get(t52812, NM(104), SITE(33026)); Value world_29440 = get(t52812, NM(500), SITE(33027)); Value f3_29441 = get(t52812, NM(116), SITE(33028)); Value dz_29442 = get(t52812, NM(587), SITE(33029)); double m3_29443 = (num(f3_29441) / num(add(z_29428, dz_29442))); Value q2_29444 = element(get(land2_29439, NM(855), SITE(33030)), n3_29427); Value base11_29445 = ({ const Value t52813[] = {Value(0.0), z_29428}; call(PY_29438, undefined, t52813, uint32_t(2)); }); Value col_29446 = ({ const Value t52814 = K2_29426; ({ const Value t52815[] = {z_29428, ({ const Value t52816 = L5_29437; ({ const Value t52817[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t52816, NM(193), SITE(33031), t52817, uint32_t(1)); }); })}; invoke(t52814, NM(372), SITE(33032), t52815, uint32_t(2)); }); }); Value foot_2_29447 = ({ const Value t52818 = K2_29426; ({ const Value t52819[] = {z_29428, ({ const Value t52820 = K2_29426; ({ const Value t52821[] = {({ const Value t52822 = L5_29437; ({ const Value t52823[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t52822, NM(193), SITE(33033), t52823, uint32_t(1)); }); }), G.BLACK15_3412, Value(0.2)}; invoke(t52820, NM(556), SITE(33034), t52821, uint32_t(3)); }); })}; invoke(t52818, NM(372), SITE(33035), t52819, uint32_t(2)); }); });
Box* l_29448 = box(Value(array()));

{ double i_29451 = 0.0;
for (; less(Value(i_29451), N8_29430, 0); (i_29451 = (i_29451 + 1.0))) {
{
Value h4_29452 = ({ Value t52827 = get(q2_29444, NM(140), SITE(33036)); element(t52827, ({ const Value t52825 = land2_29439; ({ const Value t52826[] = {n3_29427, f3_29441, add(i0_29429, Value(i_29451))}; invoke(t52825, NM(1494), SITE(33037), t52826, uint32_t(3)); }); })); }); double X_29453 = (num(add(i0_29429, Value(i_29451))) * num(dx_29432));
if ((less(h4_29452, Value(0.2), 1) && less(({ Value t52830 = ({ const Value t52828[] = {K2_29426, Value(X_29453), TX(2234)}; call(G.share5_3445, undefined, t52828, uint32_t(3)); }); add(t52830, ({ const Value t52829[] = {K2_29426, Value(X_29453), TX(2235)}; call(G.share5_3445, undefined, t52829, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t52831 = l_29448->v; ({ const Value t52832[] = {listed({add(x02_29431, Value((i_29451 * num(SP_29433)))), ({ const Value t52833[] = {add(h4_29452, Value(({ Value t52837 = element(G.WALL3_3446, z_29428); (num(t52837) * ({ double t52836 = (0.55 + (0.5 * num(({ const Value t52834[] = {get(world_29440, NM(492), SITE(33038)), add(Value(1640.0), n3_29427), Value((num(add(i0_29429, Value(i_29451))) / 5.0))}; call(G.noise_269, undefined, t52834, uint32_t(3)); })))); (t52836 + (0.22 * num(({ const Value t52835[] = {get(world_29440, NM(492), SITE(33039)), Value(1641.0), add(i0_29429, Value(i_29451)), n3_29427}; call(G.hash_268, undefined, t52835, uint32_t(4)); })))); })); }))), z_29428}; call(PY_29438, undefined, t52833, uint32_t(2)); })})}; invoke(t52831, NM(2), SITE(33040), t52832, uint32_t(1)); }); });
} else {
(void)f3264(l_29448, c2_29435, base11_29445, css12_29436, col_29446, K2_29426, L5_29437, z_29428, foot_2_29447, m3_29443);
}
}
} }
(void)f3264(l_29448, c2_29435, base11_29445, css12_29436, col_29446, K2_29426, L5_29437, z_29428, foot_2_29447, m3_29443);
return undefined;
}
// coastline 109427
Value f3265(Value K2_29454, Value n3_29455, Value z_29456, Value i0_29457, Value N8_29458, Value x02_29459, Value dx_29460, Value SP_29461, Value Y_29462) { Globals& G = *now_; 
const Value t52876 = K2_29454; needObject(t52876); Value c2_29463 = get(t52876, NM(186), SITE(33067)); Value css12_29464 = get(t52876, NM(555), SITE(33068)); Value mixc18_29465 = get(t52876, NM(556), SITE(33069)); Value L5_29466 = get(t52876, NM(207), SITE(33070)); Value f3_29467 = get(t52876, NM(116), SITE(33071)); Value dz_29468 = get(t52876, NM(587), SITE(33072)); Value land2_29469 = get(t52876, NM(104), SITE(33073)); Value world_29470 = get(t52876, NM(500), SITE(33074)); Value PY_29471 = get(t52876, NM(593), SITE(33075)); double m3_29472 = (num(f3_29467) / num(add(z_29456, dz_29468))); double G22_29473 = (less(z_29456, Value(5000.0), 1) ? 90.0 : 62.0); Value col_29474 = ({ const Value t52877 = K2_29454; ({ const Value t52878[] = {z_29456, ({ const Value t52879 = L5_29466; ({ const Value t52880[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t52879, NM(193), SITE(33076), t52880, uint32_t(1)); }); })}; invoke(t52877, NM(372), SITE(33077), t52878, uint32_t(2)); }); }); Value side8_29475 = ({ const Value t52881[] = {col_29474, get(L5_29466, NM(104), SITE(33078)), Value(0.28)}; call(mixc18_29465, undefined, t52881, uint32_t(3)); }); Value one11_29476 = Value(array()); Value two11_29477 = Value(array()); Value lit8_29478 = listed({Value(array()), Value(array()), Value(array())}); double a2_29479 = std::floor(((num(i0_29457) * num(dx_29460)) / G22_29473)); double b_29480 = std::ceil(((num(add(i0_29457, N8_29458)) * num(dx_29460)) / G22_29473));
{ Box* i_29482 = box(Value(a2_29479));
for (bool t52882 = false;; t52882 = true) { if (t52882) { i_29482 = box(i_29482->v); (i_29482->v = Value((num(i_29482->v) + 1.0)));
 } if (!less(i_29482->v, Value(b_29480), 2)) break;
{
double X_29484 = (num(i_29482->v) * G22_29473);
if ((((less(f3266(0.0, world_29470, n3_29455, i_29482), Value(0.72), 1) || (less(({ const Value t52883[] = {K2_29454, Value(X_29484), TX(646)}; call(G.share5_3445, undefined, t52883, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t52884[] = {K2_29454, TX(492)}; call(G.either_3444, undefined, t52884, uint32_t(2)); })))) || less(({ const Value t52885[] = {K2_29454, Value(X_29484), TX(2234)}; call(G.share5_3445, undefined, t52885, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t52886[] = {K2_29454, Value(X_29484), TX(2236)}; call(G.share5_3445, undefined, t52886, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_29485 = ({ Value t52889 = get(element(get(land2_29469, NM(855), SITE(33079)), n3_29455), NM(140), SITE(33080)); element(t52889, ({ const Value t52887 = land2_29469; ({ const Value t52888[] = {n3_29455, f3_29467, Value(Jround((X_29484 / num(dx_29460))))}; invoke(t52887, NM(1494), SITE(33081), t52888, uint32_t(3)); }); })); });
if (less(h0_29485, Value(1.0), 0)) {
continue;
}
double much2_29486 = (0.3 + (0.9 * num(({ const Value t52890[] = {({ const Value t52891[] = {get(world_29470, NM(492), SITE(33082)), Value(1669.0), Value((X_29484 / 2600.0))}; call(G.noise_269, undefined, t52891, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t52890, uint32_t(3)); })))); double w_29487 = ((18.0 + (26.0 * num(f3266(1.0, world_29470, n3_29455, i_29482)))) * m3_29472); double h4_29488 = ((16.0 + ((95.0 * Jpow(num(f3266(2.0, world_29470, n3_29455, i_29482)), 1.6)) * much2_29486)) * m3_29472); Value x_29489 = ({ const Value t52892 = K2_29454; ({ const Value t52893[] = {Value(X_29484), z_29456}; invoke(t52892, NM(592), SITE(33083), t52893, uint32_t(2)); }); }); Value y_29490 = ({ const Value t52894[] = {h0_29485, z_29456}; call(PY_29471, undefined, t52894, uint32_t(2)); });
if ((h4_29488 < 2.0)) {
continue;
}
(void)({ const Value t52895 = (less(f3266(3.0, world_29470, n3_29455, i_29482), Value(0.5), 0) ? one11_29476 : two11_29477); ({ const Value t52896[] = {listed({x_29489, y_29490, Value(w_29487), Value(h4_29488)})}; invoke(t52895, NM(2), SITE(33084), t52896, uint32_t(1)); }); });
if (less(get(L5_29466, NM(65), SITE(33085)), Value(0.02), 1)) {
{ double e_29492 = 0.0;
for (; (e_29492 < Jmin(9.0, ((h4_29488 * w_29487) / 26.0))); (e_29492 = (e_29492 + 1.0))) {
{
Value g_29493 = ({ const Value t52898[] = {i_29482->v, Value(e_29492), n3_29455}; call(G.hash_268, undefined, t52898, uint32_t(3)); }); Value on14_29494 = (less(g_29493, Value(0.55), 0) ? ({ const Value t52899 = L5_29466; ({ const Value t52900[] = {g_29493, ({ const Value t52901[] = {i_29482->v, Value(e_29492), Value(5.0)}; call(G.hash_268, undefined, t52901, uint32_t(3)); })}; invoke(t52899, NM(154), SITE(33086), t52900, uint32_t(2)); }); }) : Value(0.0));
if (less(on14_29494, Value(0.06), 1)) {
(void)({ const Value t52902 = element(lit8_29478, Jmin(2.0, double(i32((num(on14_29494) * 3.0)) | i32(0.0)))); ({ const Value t52903[] = {({ Value t52905 = add(x_29489, Value(1.0)); add(t52905, Value(((w_29487 - 2.0) * num(({ const Value t52904[] = {i_29482->v, Value(e_29492), Value(7.0)}; call(G.hash_268, undefined, t52904, uint32_t(3)); }))))); }), Value(({ double t52907 = ((num(y_29490) - h4_29488) + 1.0); (t52907 + ((h4_29488 - 2.0) * num(({ const Value t52906[] = {i_29482->v, Value(e_29492), Value(8.0)}; call(G.hash_268, undefined, t52906, uint32_t(3)); })))); }))}; invoke(t52902, NM(2), SITE(33087), t52903, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_29481 = ({ Arr* t52908 = array(2); spread(t52908, one11_29476); spread(t52908, two11_29477); Value{t52908}; });
if (!truthy(lengthOf(all6_29481, SITE(33088)))) {
return undefined;
}
for (Walk t52909(listed({listed({one11_29476, col_29474}), listed({two11_29477, ({ const Value t52911[] = {col_29474, get(L5_29466, NM(579), SITE(33089)), Value(0.2)}; call(mixc18_29465, undefined, t52911, uint32_t(3)); })})})); t52909.next();) { const Value t52910 = listOf(t52909.now()); Value l_29495 = element(t52910, 0.0); Value q2_29496 = element(t52910, 1.0);
{
(void)({ const Value t52912 = c2_29463; invoke(t52912, NM(119), SITE(33090), nullptr, uint32_t(0)); });
for (Walk t52913(l_29495); t52913.next();) { const Value t52914 = listOf(t52913.now()); Value x_29497 = element(t52914, 0.0); Value y_29498 = element(t52914, 1.0); Value w_29499 = element(t52914, 2.0); Value h4_29500 = element(t52914, 3.0);
(void)({ const Value t52915 = c2_29463; ({ const Value t52916[] = {x_29497, Value((num(y_29498) - num(h4_29500))), w_29499, add(h4_29500, Value(1.0))}; invoke(t52915, NM(120), SITE(33091), t52916, uint32_t(4)); }); });
}
(void)({ const Value t52918 = ({ const Value t52917[] = {q2_29496}; call(css12_29464, undefined, t52917, uint32_t(1)); }); set(c2_29463, NM(27), t52918, SITE(33092)); t52918; });
(void)({ const Value t52919 = c2_29463; invoke(t52919, NM(204), SITE(33093), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52920 = c2_29463; invoke(t52920, NM(119), SITE(33094), nullptr, uint32_t(0)); });
for (Walk t52921(all6_29481); t52921.next();) { const Value t52922 = listOf(t52921.now()); Value x_29501 = element(t52922, 0.0); Value y_29502 = element(t52922, 1.0); Value w_29503 = element(t52922, 2.0); Value h4_29504 = element(t52922, 3.0);
(void)({ const Value t52923 = c2_29463; ({ const Value t52924[] = {add(x_29501, Value((num(w_29503) * 0.72))), Value((num(y_29502) - num(h4_29504))), Value((num(w_29503) * 0.28)), h4_29504}; invoke(t52923, NM(120), SITE(33095), t52924, uint32_t(4)); }); });
}
(void)({ const Value t52926 = ({ const Value t52925[] = {side8_29475, Value(0.8)}; call(css12_29464, undefined, t52925, uint32_t(2)); }); set(c2_29463, NM(27), t52926, SITE(33096)); t52926; });
(void)({ const Value t52927 = c2_29463; invoke(t52927, NM(204), SITE(33097), nullptr, uint32_t(0)); });
if (less(z_29456, Value(5000.0), 0)) {
{
(void)({ const Value t52928 = c2_29463; invoke(t52928, NM(119), SITE(33098), nullptr, uint32_t(0)); });
for (Walk t52929(all6_29481); t52929.next();) { const Value t52930 = listOf(t52929.now()); Value x_29505 = element(t52930, 0.0); Value y_29506 = element(t52930, 1.0); Value w_29507 = element(t52930, 2.0); Value h4_29508 = element(t52930, 3.0);
{
(void)({ const Value t52931 = c2_29463; ({ const Value t52932[] = {x_29505, y_29506}; invoke(t52931, NM(326), SITE(33099), t52932, uint32_t(2)); }); });
(void)({ const Value t52933 = c2_29463; ({ const Value t52934[] = {x_29505, Value((num(y_29506) - num(h4_29508)))}; invoke(t52933, NM(276), SITE(33100), t52934, uint32_t(2)); }); });
(void)({ const Value t52935 = c2_29463; ({ const Value t52936[] = {add(x_29505, w_29507), Value((num(y_29506) - num(h4_29508)))}; invoke(t52935, NM(276), SITE(33101), t52936, uint32_t(2)); }); });
(void)({ const Value t52937 = c2_29463; ({ const Value t52938[] = {add(x_29505, w_29507), y_29506}; invoke(t52937, NM(276), SITE(33102), t52938, uint32_t(2)); }); });
}
}
(void)({ const double t52939 = 0.7; set(c2_29463, NM(290), Value(t52939), SITE(33103)); t52939; });
(void)({ const Value t52944 = ({ const Value t52940[] = {({ const Value t52941[] = {get(K2_29454, NM(49), SITE(33104)), get(L5_29466, NM(579), SITE(33105)), Value((0.3 + (0.7 * num(({ const Value t52942 = K2_29454; ({ const Value t52943[] = {z_29456}; invoke(t52942, NM(589), SITE(33106), t52943, uint32_t(1)); }); })))))}; call(mixc18_29465, undefined, t52941, uint32_t(3)); }), Value(0.55)}; call(css12_29464, undefined, t52940, uint32_t(2)); }); set(c2_29463, NM(289), t52944, SITE(33107)); t52944; });
(void)({ const Value t52945 = c2_29463; invoke(t52945, NM(291), SITE(33108), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52946 = lit8_29478; ({ const Value t52947[] = {Value(function(w3267, "", 2, {c2_29463, css12_29464, mixc18_29465}, 2))}; invoke(t52946, NM(21), SITE(33109), t52947, uint32_t(1)); }); });
return undefined;
}
// function 117632
Value w3521(const Call& c) { Globals& G = *now_; (void)c;   const double z_31442 = num(c.fn->held_()[0]); const double d_31443 = num(c.fn->held_()[1]);  Value k_31450 = c[0]; Value q2_31451 = c[1]; 
return f3520(k_31450, ({ Obj* t57496 = object(2); copyInto(t57496, q2_31451); t57496->put(NM(492), Value(G.LUCKY_3713)); Value{t57496}; }), z_31442, d_31443, 0.0, 1000000000.0);
}
// P15 117665
Value f3526(Value q2_31484, Value mixc18_31465, Value L5_31463) { 
return ({ const Value t57580[] = {({ const Value t57581 = L5_31463; ({ const Value t57582[] = {q2_31484}; invoke(t57581, NM(193), SITE(35872), t57582, uint32_t(1)); }); }), get(L5_31463, NM(104), SITE(35873)), Value(0.12)}; call(mixc18_31465, undefined, t57580, uint32_t(3)); });
}
// t 117983
Value f3551(Value q2_31681, Value K2_31663) { 
return ({ const Value t58074 = K2_31663; ({ const Value t58075[] = {({ const Value t58076 = K2_31663; ({ const Value t58077[] = {({ const Value t58078 = get(K2_31663, NM(207), SITE(36160)); ({ const Value t58079[] = {q2_31681}; invoke(t58078, NM(193), SITE(36161), t58079, uint32_t(1)); }); }), get(get(K2_31663, NM(207), SITE(36162)), NM(104), SITE(36163)), Value(0.14)}; invoke(t58076, NM(556), SITE(36164), t58077, uint32_t(3)); }); })}; invoke(t58074, NM(555), SITE(36165), t58075, uint32_t(1)); }); });
}
// cave 118053
Value f3557(Value K2_31724, Value t_31725) { Globals& G = *now_; 
const Value t58166 = K2_31724; needObject(t58166); Value c2_31726 = get(t58166, NM(186), SITE(36212)); Value PX_31727 = get(t58166, NM(592), SITE(36213)); Value PY_31728 = get(t58166, NM(593), SITE(36214)); Value world_31729 = get(t58166, NM(500), SITE(36215)); Value box11_31730 = get(t58166, NM(476), SITE(36216)); Value right2_31731 = get(t58166, NM(595), SITE(36217)); Value bot_31732 = get(t58166, NM(591), SITE(36218)); Value X0_31733 = get(t58166, NM(498), SITE(36219)); Value X1_31734 = get(t58166, NM(499), SITE(36220)); double TZ2_31735 = 29.0;
(void)f3563(K2_31724, t_31725);
for (Walk t58167(get(t_31725, NM(102), SITE(36221))); t58167.next();) { Value h4_31736 = t58167.now();
{
if ((({ Value t58168 = get(h4_31736, NM(129), SITE(36222)); less(t58168, Value((num(X0_31733) - 40.0)), 0); }) || ({ Value t58169 = get(h4_31736, NM(60), SITE(36223)); less(t58169, add(X1_31734, Value(40.0)), 1); }))) {
{
if (((({ Value t58170 = get(h4_31736, NM(60), SITE(36224)); (num(t58170) - num(get(K2_31724, NM(103), SITE(36225)))); }) > 0.0) && (({ Value t58171 = get(h4_31736, NM(60), SITE(36226)); (num(t58171) - num(get(K2_31724, NM(103), SITE(36227)))); }) < 900.0))) {
(void)(void)(({ const Value t58172[] = {world_31729, h4_31736}; call(G.hallPlace_3688, undefined, t58172, uint32_t(2)); })), f3562();
}
continue;
}
}
Value Q6_31737 = ({ const Value t58173[] = {world_31729, h4_31736}; call(G.hallPlace_3688, undefined, t58173, uint32_t(2)); });
Value l_31739 = Value(array());
(void)f3559(get(h4_31736, NM(60), SITE(36228)), 1.0, 0.0, l_31739, h4_31736, world_31729);
Value n3_31741 = lengthOf(l_31739, SITE(36229));
(void)f3559(get(h4_31736, NM(129), SITE(36230)), (-1.0), 1.0, l_31739, h4_31736, world_31729);
Value p_31742 = ({ const Value t58180 = ({ Arr* t58174 = array(2); spread(t58174, ({ const Value t58175 = l_31739; ({ const Value t58176[] = {Value(0.0), n3_31741}; invoke(t58175, NM(74), SITE(36231), t58176, uint32_t(2)); }); })); spread(t58174, ({ const Value t58179 = ({ const Value t58177 = l_31739; ({ const Value t58178[] = {n3_31741}; invoke(t58177, NM(74), SITE(36232), t58178, uint32_t(1)); }); }); invoke(t58179, NM(59), SITE(36233), nullptr, uint32_t(0)); })); Value{t58174}; }); ({ const Value t58181[] = {Value(function(w3560, "", 1, {PX_31727, Value(TZ2_31735), PY_31728}, 2))}; invoke(t58180, NM(16), SITE(36234), t58181, uint32_t(1)); }); });
(void)({ const Value t58182 = c2_31726; invoke(t58182, NM(35), SITE(36235), nullptr, uint32_t(0)); });
(void)({ const Value t58183 = c2_31726; invoke(t58183, NM(119), SITE(36236), nullptr, uint32_t(0)); });
(void)({ const Value t58184 = p_31742; ({ const Value t58185[] = {Value(function(w3561, "", 2, {c2_31726}, 2))}; invoke(t58184, NM(21), SITE(36237), t58185, uint32_t(1)); }); });
(void)({ const Value t58186 = c2_31726; invoke(t58186, NM(277), SITE(36238), nullptr, uint32_t(0)); });
(void)({ const Value t58187 = c2_31726; invoke(t58187, NM(121), SITE(36239), nullptr, uint32_t(0)); });
(void)f3523(K2_31724, Q6_31737);
(void)({ const Value t58188 = c2_31726; invoke(t58188, NM(40), SITE(36240), nullptr, uint32_t(0)); });
for (Walk t58189(listed({listed({Value(1.0), n3_31741}), listed({n3_31741, Value((num(lengthOf(p_31742, SITE(36241))) - 1.0))})})); t58189.next();) { const Value t58190 = listOf(t58189.now()); Value a2_31753 = element(t58190, 0.0); Value b_31754 = element(t58190, 1.0);
{
(void)({ const Value t58191 = c2_31726; invoke(t58191, NM(119), SITE(36242), nullptr, uint32_t(0)); });
{ Value i_31755 = a2_31753;
for (; less(i_31755, b_31754, 0); (i_31755 = Value((num(i_31755) + 1.0)))) {
(void)({ const Value t58193 = c2_31726; ({ const Value t58194[] = {element(element(p_31742, i_31755), 0.0), element(element(p_31742, i_31755), 1.0)}; invoke(t58193, NM(276), SITE(36243), t58194, uint32_t(2)); }); });
} }
(void)({ const Value t58201 = ({ const Value t58195 = K2_31724; ({ const Value t58196[] = {({ const Value t58197 = K2_31724; ({ const Value t58198[] = {({ const Value t58199 = get(K2_31724, NM(207), SITE(36244)); ({ const Value t58200[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t58199, NM(193), SITE(36245), t58200, uint32_t(1)); }); }), get(get(K2_31724, NM(207), SITE(36246)), NM(104), SITE(36247)), Value(0.1)}; invoke(t58197, NM(556), SITE(36248), t58198, uint32_t(3)); }); }), Value(0.9)}; invoke(t58195, NM(555), SITE(36249), t58196, uint32_t(2)); }); }); set(c2_31726, NM(289), t58201, SITE(36250)); t58201; });
(void)({ const double t58202 = 2.4; set(c2_31726, NM(290), Value(t58202), SITE(36251)); t58202; });
(void)({ const Value t58203 = c2_31726; invoke(t58203, NM(291), SITE(36252), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box11_31730; undefined; });
(void)({ right2_31731; undefined; });
(void)({ bot_31732; undefined; });
return undefined;
}
Value w3557(const Call& c) { (void)c;  return Value(f3557(c[0], c[1])); }
// earth 118521
Value f3622(Value c2_32078, double r4_32079, Value li_32080) { Globals& G = *now_; 
(void)({ const Value t58862 = c2_32078; invoke(t58862, NM(35), SITE(36734), nullptr, uint32_t(0)); });
Value h4_32081 = ({ const Value t58863 = c2_32078; ({ const Value t58864[] = {Value(0.0), Value(0.0), Value((r4_32079 * 0.9)), Value(0.0), Value(0.0), Value((r4_32079 * 1.35))}; invoke(t58863, NM(44), SITE(36735), t58864, uint32_t(6)); }); });
(void)({ const Value t58865 = h4_32081; ({ const Value t58866[] = {Value(0.0), ({ const Value t58867[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_2554, undefined, t58867, uint32_t(2)); })}; invoke(t58865, NM(45), SITE(36736), t58866, uint32_t(2)); }); });
(void)({ const Value t58868 = h4_32081; ({ const Value t58869[] = {Value(1.0), ({ const Value t58870[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_2554, undefined, t58870, uint32_t(2)); })}; invoke(t58868, NM(45), SITE(36737), t58869, uint32_t(2)); }); });
(void)({ const Value t58871 = h4_32081; set(c2_32078, NM(27), t58871, SITE(36738)); t58871; });
(void)({ const Value t58872 = c2_32078; ({ const Value t58873[] = {Value(((-r4_32079) * 1.4)), Value(((-r4_32079) * 1.4)), Value((r4_32079 * 2.8)), Value((r4_32079 * 2.8))}; invoke(t58872, NM(46), SITE(36739), t58873, uint32_t(4)); }); });
(void)({ const Value t58874[] = {c2_32078, Value(r4_32079)}; call(G.round10_3737, undefined, t58874, uint32_t(2)); });
(void)({ const Value t58875 = c2_32078; invoke(t58875, NM(35), SITE(36740), nullptr, uint32_t(0)); });
(void)({ const Value t58876 = c2_32078; invoke(t58876, NM(121), SITE(36741), nullptr, uint32_t(0)); });
(void)({ const Value t58878 = ({ const Value t58877[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_2554, undefined, t58877, uint32_t(1)); }); set(c2_32078, NM(27), t58878, SITE(36742)); t58878; });
(void)({ const Value t58879 = c2_32078; ({ const Value t58880[] = {Value((-r4_32079)), Value((-r4_32079)), Value((2.0 * r4_32079)), Value((2.0 * r4_32079))}; invoke(t58879, NM(46), SITE(36743), t58880, uint32_t(4)); }); });
for (Walk t58881(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t58881.next();) { const Value t58882 = listOf(t58881.now()); Value x_32082 = element(t58882, 0.0); Value y_32083 = element(t58882, 1.0); Value w_32084 = element(t58882, 2.0); Value hh_32085 = element(t58882, 3.0); Value a2_32086 = element(t58882, 4.0); Value col_32087 = element(t58882, 5.0);
{
(void)({ const Value t58883 = c2_32078; invoke(t58883, NM(119), SITE(36744), nullptr, uint32_t(0)); });
{ double i_32088 = 0.0;
for (; (i_32088 <= 18.0); (i_32088 = (i_32088 + 1.0))) {
{
double t_32089 = ({ double t58885 = (i_32088 / 18.0); (t58885 * G.TAU50_3726); }); double k_32090 = (1.0 + (0.28 * num(({ const Value t58886[] = {Value(77.0), Value(double(i32((num(x_32082) * 90.0)) | i32(0.0))), Value((Jmod(i_32088, 18.0) * 0.8))}; call(G.noise_269, undefined, t58886, uint32_t(3)); }))));
double px3_32091 = (({ Value t58887 = add(x_32082, Value((((std::cos(t_32089) * num(w_32084)) * k_32090) * std::cos(num(a2_32086))))); (num(t58887) - (((std::sin(t_32089) * num(hh_32085)) * k_32090) * std::sin(num(a2_32086)))); }) * r4_32079); double py2_32092 = (num(({ Value t58888 = add(y_32083, Value((((std::cos(t_32089) * num(w_32084)) * k_32090) * std::sin(num(a2_32086))))); add(t58888, Value((((std::sin(t_32089) * num(hh_32085)) * k_32090) * std::cos(num(a2_32086))))); })) * r4_32079);
if (truthy(i_32088)) { (void)({ const Value t58889 = c2_32078; ({ const Value t58890[] = {Value(px3_32091), Value(py2_32092)}; invoke(t58889, NM(276), SITE(36745), t58890, uint32_t(2)); }); });
 } else { (void)({ const Value t58891 = c2_32078; ({ const Value t58892[] = {Value(px3_32091), Value(py2_32092)}; invoke(t58891, NM(326), SITE(36746), t58892, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t58894 = ({ const Value t58893[] = {col_32087, Value(0.9)}; call(G.css2_2554, undefined, t58893, uint32_t(2)); }); set(c2_32078, NM(27), t58894, SITE(36747)); t58894; });
(void)({ const Value t58895 = c2_32078; invoke(t58895, NM(204), SITE(36748), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58896 = TX(225); set(c2_32078, NM(325), t58896, SITE(36749)); t58896; });
{ double i_32093 = 0.0;
for (; (i_32093 < 15.0); (i_32093 = (i_32093 + 1.0))) {
{
double y_32094 = (((num(({ const Value t58898[] = {Value(5.0), Value(i_32093)}; call(G.hash_268, undefined, t58898, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_32095 = (((num(({ const Value t58899[] = {Value(6.0), Value(i_32093)}; call(G.hash_268, undefined, t58899, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_32096 = (0.16 + (0.34 * num(({ const Value t58900[] = {Value(7.0), Value(i_32093)}; call(G.hash_268, undefined, t58900, uint32_t(2)); }))));
(void)({ const Value t58901 = c2_32078; invoke(t58901, NM(119), SITE(36750), nullptr, uint32_t(0)); });
(void)({ const Value t58902 = c2_32078; ({ const Value t58903[] = {Value(((x_32095 - w_32096) * r4_32079)), Value(((y_32094 + 0.04) * r4_32079))}; invoke(t58902, NM(326), SITE(36751), t58903, uint32_t(2)); }); });
(void)({ const Value t58904 = c2_32078; ({ const Value t58905[] = {Value((x_32095 * r4_32079)), Value(((y_32094 - 0.12) * r4_32079)), Value(((x_32095 + w_32096) * r4_32079)), Value(((y_32094 + (0.1 * (num(({ const Value t58906[] = {Value(8.0), Value(i_32093)}; call(G.hash_268, undefined, t58906, uint32_t(2)); })) - 0.4))) * r4_32079))}; invoke(t58904, NM(327), SITE(36752), t58905, uint32_t(4)); }); });
(void)({ const Value t58909 = ({ const Value t58907[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t58908[] = {Value(9.0), Value(i_32093)}; call(G.hash_268, undefined, t58908, uint32_t(2)); })))))}; call(G.css2_2554, undefined, t58907, uint32_t(2)); }); set(c2_32078, NM(289), t58909, SITE(36753)); t58909; });
(void)({ const double t58911 = ((0.05 + (0.09 * num(({ const Value t58910[] = {Value(10.0), Value(i_32093)}; call(G.hash_268, undefined, t58910, uint32_t(2)); })))) * r4_32079); set(c2_32078, NM(290), Value(t58911), SITE(36754)); t58911; });
(void)({ const Value t58912 = c2_32078; invoke(t58912, NM(291), SITE(36755), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t58913 = c2_32078; invoke(t58913, NM(40), SITE(36756), nullptr, uint32_t(0)); });
(void)({ const Value t58914[] = {c2_32078, Value(r4_32079), li_32080, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_7845, undefined, t58914, uint32_t(5)); });
(void)({ const Value t58915 = c2_32078; invoke(t58915, NM(40), SITE(36757), nullptr, uint32_t(0)); });
(void)({ const Value t58916 = c2_32078; invoke(t58916, NM(35), SITE(36758), nullptr, uint32_t(0)); });
(void)({ const Value t58917 = c2_32078; ({ const Value t58918[] = {element(li_32080, 0.0)}; invoke(t58917, NM(279), SITE(36759), t58918, uint32_t(1)); }); });
(void)({ const Value t58919 = c2_32078; invoke(t58919, NM(119), SITE(36760), nullptr, uint32_t(0)); });
(void)({ const Value t58920 = c2_32078; ({ const Value t58921[] = {Value(0.0), Value(0.0), Value(r4_32079), Value((-1.2)), Value(1.2)}; invoke(t58920, NM(275), SITE(36761), t58921, uint32_t(5)); }); });
(void)({ const Value t58923 = ({ const Value t58922[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_2554, undefined, t58922, uint32_t(2)); }); set(c2_32078, NM(289), t58923, SITE(36762)); t58923; });
(void)({ const double t58924 = 0.9; set(c2_32078, NM(290), Value(t58924), SITE(36763)); t58924; });
(void)({ const Value t58925 = c2_32078; invoke(t58925, NM(291), SITE(36764), nullptr, uint32_t(0)); });
(void)({ const Value t58926 = c2_32078; invoke(t58926, NM(40), SITE(36765), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 120386
Value f3688(Value q2_32696, Value B14_32683, Value x_32686, Value P15_32685) { 
(void)({ const Value t60219 = B14_32683; ({ const Value t60220[] = {listed({listed({listed({add(x_32686, Value((num(q2_32696) * 1.78))), Value(0.0)}), listed({add(x_32686, Value((num(q2_32696) * 1.8))), Value(1.5)}), listed({add(x_32686, Value((num(q2_32696) * 1.5))), Value(2.3)})}), listed({listed({add(x_32686, Value((num(q2_32696) * 1.8))), Value(1.5)}), listed({add(x_32686, Value((num(q2_32696) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B14_32683, NM(302), SITE(37499)))))), Value(1.0), ({ const Value t60221[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P15_32685, undefined, t60221, uint32_t(1)); })}; invoke(t60219, NM(210), SITE(37500), t60220, uint32_t(4)); }); });
(void)({ const Value t60222 = B14_32683; ({ const Value t60223[] = {Value((num(add(x_32686, Value((num(q2_32696) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t60224[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P15_32685, undefined, t60224, uint32_t(1)); })}; invoke(t60222, NM(120), SITE(37501), t60223, uint32_t(5)); }); });
return undefined;
}
// function 121160
Value w3730(const Call& c) { (void)c;   const Value c2_33023 = c.fn->held_()[0];  Value p_33040 = c[0]; Value e_33041 = c[1]; 
return ({ const Value t60921 = c2_33023; const Value t60922 = element(t60921, (truthy(e_33041) ? TX(257) : TX(258))); ({ const Value t60923[] = {element(p_33040, 0.0), element(p_33040, 1.0)}; call(t60922, t60921, t60923, uint32_t(2)); }); });
}
// paddies2 122308
Value f3754(Value K2_33182, Value n3_33183, Value z_33184, Value i0_33185, Value N8_33186, Value x02_33187, Value dx_33188, Value SP_33189, Value Y_33190) { Globals& G = *now_; 
const Value t61244 = K2_33182; needObject(t61244); Value c2_33191 = get(t61244, NM(186), SITE(38167)); Value L5_33192 = get(t61244, NM(207), SITE(38168)); Value css12_33193 = get(t61244, NM(555), SITE(38169)); Value mixc18_33194 = get(t61244, NM(556), SITE(38170)); Value world_33195 = get(t61244, NM(500), SITE(38171)); Value land2_33196 = get(t61244, NM(104), SITE(38172)); Value PX_33197 = get(t61244, NM(592), SITE(38173)); Value PY_33198 = get(t61244, NM(593), SITE(38174)); Value tone3_33199 = get(t61244, NM(372), SITE(38175)); Value W9_33200 = element(G.PLOT2_3950, z_33184); Value z2_33201 = ({ const Value t61247 = ({ Value t61245 = G.ROWS5_3890; element(t61245, add(n3_33183, Value(1.0))); }); !t61247.none() ? t61247 : add(({ const Value t61246[] = {get(K2_33182, NM(500), SITE(38176)), get(K2_33182, NM(103), SITE(38177)), Value((-1.0))}; call(G.tarAt_1498, undefined, t61246, uint32_t(3)); }), Value(4.5)); }); Value sd_33202 = get(world_33195, NM(492), SITE(38178)); Value d0_33203 = ({ const Value t61248[] = {K2_33182}; call(G.dayOf2_3892, undefined, t61248, uint32_t(1)); }); double dx2_33204 = ({ double t61249 = (num(get(K2_33182, NM(1589), SITE(38179))) * num(z2_33201)); (t61249 / num(get(K2_33182, NM(116), SITE(38180)))); }); Value bunds_33207 = Value(array()); Value rows6_33208 = Value(object()); double m3_33209 = ({ Value t61250 = get(K2_33182, NM(116), SITE(38181)); (num(t61250) / num(add(z2_33201, get(K2_33182, NM(587), SITE(38182))))); }); bool white2_33210 = less(get(K2_33182, NM(613), SITE(38183)), Value(0.35), 1);
{ Box* i_33215 = box(Value((std::floor(((num(i0_33185) * num(dx_33188)) / num(W9_33200))) - 1.0))); double b_33216 = (std::ceil(((num(add(i0_33185, N8_33186)) * num(dx_33188)) / num(W9_33200))) + 1.0);
for (bool t61251 = false;; t61251 = true) { if (t61251) { i_33215 = box(i_33215->v); (i_33215->v = Value((num(i_33215->v) + 1.0)));
 } if (!less(i_33215->v, Value(b_33216), 2)) break;
{
double X_33218 = (num(({ Value t61252 = i_33215->v; add(t61252, Value((0.1 * num(f3757(9.0, sd_33202, i_33215, n3_33183))))); })) * num(W9_33200)); double xb_33219 = (num(({ Value t61254 = add(i_33215->v, Value(1.0)); add(t61254, Value((0.1 * num(({ const Value t61253[] = {sd_33202, Value(3409.0), add(i_33215->v, Value(1.0)), n3_33183}; call(G.hash_268, undefined, t61253, uint32_t(4)); }))))); })) * num(W9_33200)); Value kind3_33220 = ({ const Value t61255 = world_33195; ({ const Value t61256[] = {Value(((X_33218 + xb_33219) / 2.0)), Value(function(w3758, "", 1, {}, 2))}; invoke(t61255, NM(267), SITE(38184), t61256, uint32_t(2)); }); });
if ((((less(kind3_33220, Value(0.75), 0) || less(f3757(0.0, sd_33202, i_33215, n3_33183), Value(0.9), 1)) || less(({ const Value t61257 = land2_33196; ({ const Value t61258[] = {Value(X_33218), z_33184}; invoke(t61257, NM(599), SITE(38185), t61258, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t61264 = ({ Value t61263 = ({ const Value t61259 = land2_33196; ({ const Value t61260[] = {Value(((X_33218 + xb_33219) / 2.0)), z_33184}; invoke(t61259, NM(81), SITE(38186), t61260, uint32_t(2)); }); }); (num(t61263) - num(({ const Value t61261 = world_33195; ({ const Value t61262[] = {Value(X_33218)}; invoke(t61261, NM(42), SITE(38187), t61262, uint32_t(1)); }); }))); }); (t61264 > (5.0 + (3.0 * num(f3757(8.0, sd_33202, i_33215, n3_33183))))); }))) {
continue;
}
Value l1_33221 = ({ const Value t61265[] = {Value(X_33218), z_33184}; call(PX_33197, undefined, t61265, uint32_t(2)); }); Value r12_33222 = ({ const Value t61266[] = {Value(xb_33219), z_33184}; call(PX_33197, undefined, t61266, uint32_t(2)); }); Value l2_33223 = ({ const Value t61267[] = {Value(X_33218), z2_33201}; call(PX_33197, undefined, t61267, uint32_t(2)); }); Value r22_33224 = ({ const Value t61268[] = {Value(xb_33219), z2_33201}; call(PX_33197, undefined, t61268, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_33222), num(r22_33224))), get(get(K2_33182, NM(476), SITE(38188)), NM(7), SITE(38189)), 0) || less(Value(Jmin(num(l1_33221), num(l2_33223))), get(K2_33182, NM(595), SITE(38190)), 1))) {
continue;
}
Value ya_33225 = f3755(X_33218, dx_33188, i0_33185, N8_33186, Y_33190); Value yb_33226 = f3755(xb_33219, dx_33188, i0_33185, N8_33186, Y_33190); Value yc_33227 = f3756(X_33218, PY_33198, n3_33183, land2_33196, K2_33182, dx2_33204, z2_33201); Value yd_33228 = f3756(xb_33219, PY_33198, n3_33183, land2_33196, K2_33182, dx2_33204, z2_33201);
if ((less(yc_33227, add(ya_33225, Value(0.8)), 0) && less(yd_33228, add(yb_33226, Value(0.8)), 0))) {
continue;
}

const Value t61270 = listOf(({ const Value t61269[] = {add(d0_33203, Value(((num(f3757(1.0, sd_33202, i_33215, n3_33183)) - 0.5) * 16.0)))}; call(G.crop2_3898, undefined, t61269, uint32_t(1)); })); Value k_33231 = element(t61270, 0.0); Value u_33232 = element(t61270, 1.0);
if (less(f3757(7.0, sd_33202, i_33215, n3_33183), Value(0.1), 0)) {
(void)(k_33231 = TX(2386));
}
bool wet7_33233 = ((equal(k_33231, TX(496)) || equal(k_33231, TX(50))) || ((equal(k_33231, TX(2181)) && less(get(get(K2_33182, NM(501), SITE(38191)), NM(754), SITE(38192)), Value(0.5), 1)) && less(f3757(2.0, sd_33202, i_33215, n3_33183), Value(0.4), 0)));
(void)f3760(c2_33191, l1_33221, r12_33222, l2_33223, r22_33224, ya_33225, yb_33226, yc_33227, yd_33228);
if ((wet7_33233 && !white2_33210)) {
{
(void)({ const Value t61272 = ({ const Value t61271[] = {K2_33182}; call(G.sheen_3208, undefined, t61271, uint32_t(1)); }); set(c2_33191, NM(27), t61272, SITE(38193)); t61272; });
(void)({ const Value t61273 = c2_33191; invoke(t61273, NM(204), SITE(38194), nullptr, uint32_t(0)); });
if (equal(k_33231, TX(50))) {
{
(void)({ const Value t61278 = ({ const Value t61274[] = {({ const Value t61275[] = {z_33184, ({ const Value t61276 = L5_33192; ({ const Value t61277[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t61276, NM(193), SITE(38195), t61277, uint32_t(1)); }); })}; call(tone3_33199, undefined, t61275, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_33232))))}; call(css12_33193, undefined, t61274, uint32_t(2)); }); set(c2_33191, NM(27), t61278, SITE(38196)); t61278; });
(void)({ const Value t61279 = c2_33191; invoke(t61279, NM(204), SITE(38197), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_33238 = (equal(k_33231, TX(2386)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_33231, TX(57)) ? ({ const Value t61280[] = {({ const Value t61281[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t61282[] = {u_33232, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t61282, uint32_t(3)); })}; call(mixc18_33194, undefined, t61281, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t61284 = (num(({ const Value t61283[] = {u_33232, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t61283, uint32_t(3)); })) * 0.7); (t61284 + (num(f3757(3.0, sd_33202, i_33215, n3_33183)) * 0.12)); }))}; call(mixc18_33194, undefined, t61280, uint32_t(3)); }) : (equal(k_33231, TX(2180)) ? ({ const Value t61285[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t61286[] = {add(u_33232, Value((0.3 * (num(f3757(3.0, sd_33202, i_33215, n3_33183)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t61286, uint32_t(3)); })}; call(mixc18_33194, undefined, t61285, uint32_t(3)); }) : ({ const Value t61287[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3757(4.0, sd_33202, i_33215, n3_33183)}; call(mixc18_33194, undefined, t61287, uint32_t(3)); }))));
(void)({ const Value t61294 = ({ const Value t61288[] = {({ const Value t61289[] = {z_33184, ({ const Value t61290 = K2_33182; ({ const Value t61291[] = {({ const Value t61292 = L5_33192; ({ const Value t61293[] = {q2_33238}; invoke(t61292, NM(193), SITE(38198), t61293, uint32_t(1)); }); }), Value(1.0)}; invoke(t61290, NM(584), SITE(38199), t61291, uint32_t(2)); }); })}; call(tone3_33199, undefined, t61289, uint32_t(2)); })}; call(css12_33193, undefined, t61288, uint32_t(1)); }); set(c2_33191, NM(27), t61294, SITE(38200)); t61294; });
(void)({ const Value t61295 = c2_33191; invoke(t61295, NM(204), SITE(38201), nullptr, uint32_t(0)); });
}
}
if (((less(z_33184, Value(260.0), 2) && less(get(L5_33192, NM(576), SITE(38202)), Value(0.05), 1)) && !white2_33210)) {
{
Value e1_33239 = ({ const Value t61296[] = {Value(Jround(({ double t61297 = (num(r22_33224) - num(l2_33223)); (t61297 / (equal(k_33231, TX(50)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t61296, uint32_t(3)); }); Value G22_33240 = ({ const Value t61299 = rows6_33208; const Value t61300 = k_33231; Value t61298 = element(t61299, t61300); if (!truthy(t61298)) { t61298 = made(SHAPE(603), {({ Value t61301 = made(SHAPE(604), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t61301, k_33231); }), Value(array())}); put(t61299, t61300, t61298); } t61298; });
if (!equal(k_33231, TX(496))) {
{ double e_33241 = 1.0;
for (; less(Value(e_33241), e1_33239, 0); (e_33241 = (e_33241 + 1.0))) {
(void)({ const Value t61303 = get(G22_33240, NM(117), SITE(38203)); ({ const Value t61304[] = {listed({f3759((e_33241 / num(e1_33239)), 0.04, l1_33221, r12_33222, l2_33223, r22_33224, ya_33225, yb_33226, yc_33227, yd_33228), f3759(({ double t61305 = (e_33241 / num(e1_33239)); (t61305 + (0.004 * (num(f3757(6.0, sd_33202, i_33215, n3_33183)) - 0.5))); }), 0.97, l1_33221, r12_33222, l2_33223, r22_33224, ya_33225, yb_33226, yc_33227, yd_33228)})}; invoke(t61303, NM(2), SITE(38204), t61304, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t61306 = bunds_33207; ({ const Value t61307[] = {listed({f3759(0.0, 0.0, l1_33221, r12_33222, l2_33223, r22_33224, ya_33225, yb_33226, yc_33227, yd_33228), f3759(0.0, 1.0, l1_33221, r12_33222, l2_33223, r22_33224, ya_33225, yb_33226, yc_33227, yd_33228)}), listed({f3759(0.0, 1.0, l1_33221, r12_33222, l2_33223, r22_33224, ya_33225, yb_33226, yc_33227, yd_33228), f3759(1.0, 1.0, l1_33221, r12_33222, l2_33223, r22_33224, ya_33225, yb_33226, yc_33227, yd_33228)})}; invoke(t61306, NM(2), SITE(38205), t61307, uint32_t(2)); }); });
}
} }
for (Keys t61308(rows6_33208); t61308.next();) { Value k_33242 = t61308.now();
{
Value q2_33243 = element(rows6_33208, k_33242);
(void)({ const Value t61309 = c2_33191; invoke(t61309, NM(119), SITE(38206), nullptr, uint32_t(0)); });
for (Walk t61310(get(q2_33243, NM(117), SITE(38207))); t61310.next();) { const Value t61311 = listOf(t61310.now()); Value a2_33244 = element(t61311, 0.0); Value b_33245 = element(t61311, 1.0);
{
(void)({ const Value t61312 = c2_33191; ({ const Value t61313[] = {element(a2_33244, 0.0), element(a2_33244, 1.0)}; invoke(t61312, NM(326), SITE(38208), t61313, uint32_t(2)); }); });
(void)({ const Value t61314 = c2_33191; ({ const Value t61315[] = {element(b_33245, 0.0), element(b_33245, 1.0)}; invoke(t61314, NM(276), SITE(38209), t61315, uint32_t(2)); }); });
}
}
if (equal(k_33242, TX(50))) {
(void)({ const Value t61316 = c2_33191; ({ const Value t61317[] = {listed({Value(1.3), Value(2.4)})}; invoke(t61316, NM(445), SITE(38210), t61317, uint32_t(1)); }); });
}
if (equal(k_33242, TX(2181))) {
(void)({ const Value t61318 = c2_33191; ({ const Value t61319[] = {listed({Value(1.6), Value(1.8)})}; invoke(t61318, NM(445), SITE(38211), t61319, uint32_t(1)); }); });
}
(void)({ const Value t61323 = ({ const Value t61320[] = {({ const Value t61321 = L5_33192; ({ const Value t61322[] = {get(q2_33243, NM(806), SITE(38212))}; invoke(t61321, NM(193), SITE(38213), t61322, uint32_t(1)); }); }), Value((equal(k_33242, TX(50)) ? 0.8 : 0.28))}; call(css12_33193, undefined, t61320, uint32_t(2)); }); set(c2_33191, NM(289), t61323, SITE(38214)); t61323; });
(void)({ const double t61324 = (equal(k_33242, TX(50)) ? 1.1 : 0.7); set(c2_33191, NM(290), Value(t61324), SITE(38215)); t61324; });
(void)({ const Value t61325 = c2_33191; invoke(t61325, NM(291), SITE(38216), nullptr, uint32_t(0)); });
(void)({ const Value t61326 = c2_33191; ({ const Value t61327[] = {Value(array())}; invoke(t61326, NM(445), SITE(38217), t61327, uint32_t(1)); }); });
}
}
(void)({ const Value t61328 = c2_33191; invoke(t61328, NM(119), SITE(38218), nullptr, uint32_t(0)); });
for (Walk t61329(bunds_33207); t61329.next();) { const Value t61330 = listOf(t61329.now()); Value a2_33246 = element(t61330, 0.0); Value b_33247 = element(t61330, 1.0);
{
(void)({ const Value t61331 = c2_33191; ({ const Value t61332[] = {element(a2_33246, 0.0), element(a2_33246, 1.0)}; invoke(t61331, NM(326), SITE(38219), t61332, uint32_t(2)); }); });
(void)({ const Value t61333 = c2_33191; ({ const Value t61334[] = {element(b_33247, 0.0), element(b_33247, 1.0)}; invoke(t61333, NM(276), SITE(38220), t61334, uint32_t(2)); }); });
}
}
(void)({ const Value t61342 = ({ const Value t61335[] = {({ const Value t61336[] = {({ const Value t61337[] = {z_33184, ({ const Value t61338 = K2_33182; ({ const Value t61339[] = {({ const Value t61340 = L5_33192; ({ const Value t61341[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t61340, NM(193), SITE(38221), t61341, uint32_t(1)); }); }), Value(1.0)}; invoke(t61338, NM(584), SITE(38222), t61339, uint32_t(2)); }); })}; call(tone3_33199, undefined, t61337, uint32_t(2)); }), get(L5_33192, NM(104), SITE(38223)), Value(0.2)}; call(mixc18_33194, undefined, t61336, uint32_t(3)); }), Value(0.95)}; call(css12_33193, undefined, t61335, uint32_t(2)); }); set(c2_33191, NM(289), t61342, SITE(38224)); t61342; });
(void)({ const Value t61344 = ({ const Value t61343[] = {Value((0.42 * m3_33209)), Value(0.8), Value(3.0)}; call(G.clamp4_264, undefined, t61343, uint32_t(3)); }); set(c2_33191, NM(290), t61344, SITE(38225)); t61344; });
(void)({ const Value t61345 = c2_33191; invoke(t61345, NM(291), SITE(38226), nullptr, uint32_t(0)); });
return undefined;
}
// function 122805
Value w3799(const Call& c) { (void)c;     Value q2_33578 = c[0]; 
return Value((truthy(get(q2_33578, NM(724), SITE(38593))) ? 1.0 : 0.0));
}
// tunnelmouth 124385
Value f3951(Value K2_34634, Value i_34635, Value T6_34636) { Globals& G = *now_; 
Value P15_34637 = ({ const Value t64826[] = {K2_34634, T6_34636}; call(G.at10_4012, undefined, t64826, uint32_t(2)); }); Value f3_34638 = ({ const Value t64827[] = {K2_34634}; call(G.near6_3171, undefined, t64827, uint32_t(1)); }); const Value t64828 = K2_34634; needObject(t64828); Value L5_34639 = get(t64828, NM(207), SITE(39949)); Value n3_34640 = ({ const Value t64829[] = {K2_34634}; call(G.eve3_3904, undefined, t64829, uint32_t(1)); });
(void)({ const Value t64830 = P15_34637; ({ const Value t64831[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t64832 = K2_34634; ({ const Value t64833[] = {({ const Value t64834 = K2_34634; ({ const Value t64835[] = {({ const Value t64836 = K2_34634; ({ const Value t64837[] = {({ const Value t64838 = L5_34639; ({ const Value t64839[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t64838, NM(193), SITE(39950), t64839, uint32_t(1)); }); }), get(L5_34639, NM(579), SITE(39951)), Value(0.3)}; invoke(t64836, NM(556), SITE(39952), t64837, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_34640)))}; invoke(t64834, NM(556), SITE(39953), t64835, uint32_t(3)); }); }), Value(0.9)}; invoke(t64832, NM(555), SITE(39954), t64833, uint32_t(2)); }); })}; invoke(t64830, NM(476), SITE(39955), t64831, uint32_t(5)); }); });
(void)({ const Value t64840 = P15_34637; ({ const Value t64841[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t64842 = K2_34634; ({ const Value t64843[] = {({ const Value t64844 = K2_34634; ({ const Value t64845[] = {({ const Value t64846 = L5_34639; ({ const Value t64847[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t64846, NM(193), SITE(39956), t64847, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_34640))))}; invoke(t64844, NM(556), SITE(39957), t64845, uint32_t(3)); }); })}; invoke(t64842, NM(555), SITE(39958), t64843, uint32_t(1)); }); })}; invoke(t64840, NM(476), SITE(39959), t64841, uint32_t(5)); }); });
(void)({ const Value t64848 = P15_34637; ({ const Value t64849[] = {({ const Value t64850 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t64851[] = {Value(function(w3952, "", 1, {}, 2))}; invoke(t64850, NM(16), SITE(39960), t64851, uint32_t(1)); }); }), ({ const Value t64852[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_34638, undefined, t64852, uint32_t(1)); }), Value(1.0)}; invoke(t64848, NM(210), SITE(39961), t64849, uint32_t(3)); }); });
(void)({ const Value t64853 = P15_34637; ({ const Value t64854[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t64855[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_34638, undefined, t64855, uint32_t(1)); })}; invoke(t64853, NM(476), SITE(39962), t64854, uint32_t(5)); }); });
(void)({ const Value t64856[] = {K2_34634, P15_34637, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2488), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate5_3910, undefined, t64856, uint32_t(9)); });
(void)({ const Value t64857[] = {K2_34634, P15_34637, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2489), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole2_4018, undefined, t64857, uint32_t(8)); });
Value t_34641 = ({ const Value t64858[] = {K2_34634}; call(G.hourOf_3893, undefined, t64858, uint32_t(1)); });
if ((less(t_34641, Value(5.5), 1) || less(t_34641, Value(0.5), 0))) {
{ double e_34643 = 0.0;
for (; (e_34643 < 3.0); (e_34643 = (e_34643 + 1.0))) {
(void)({ const Value t64860[] = {K2_34634, add(get(i_34635, NM(103), SITE(39963)), Value(3.0)), Value((num(get(i_34635, NM(493), SITE(39964))) - 0.5)), Value(({ double t64861 = (num(get(i_34635, NM(492), SITE(39965))) * 5.0); (t64861 + e_34643); })), Value(26.0), Value(1.2)}; call(G.goes_4016, undefined, t64860, uint32_t(6)); });
} }
}
(void)({ const Value t64862[] = {K2_34634, P15_34637, Value((-8.0)), Value(6.5), TX(2431), ({ const Value t64863[] = {get(i_34635, NM(492), SITE(39966)), Value(6.0)}; call(G.mod2_3958, undefined, t64863, uint32_t(2)); })}; call(G.grow2_3945, undefined, t64862, uint32_t(6)); });
return undefined;
}
Value w3951(const Call& c) { (void)c;  return Value(f3951(c[0], c[1], c[2])); }
// function 130209
Value w4234(const Call& c) { (void)c;   Box* m3_36752 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value sd_36729 = c.fn->held_()[1]; Box* s2_36732 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36731 = c.fn->held_()[3];  Value e_36754 = c[0]; 
return f4228(({ Value t68916 = add(Value(10.0), e_36754); add(t68916, Value((50.0 * num(m3_36752->v)))); }), sd_36729, s2_36732, side8_36731);
}
// function 130494
Value w4286(const Call& c) { (void)c;   const Value X_37149 = c.fn->held_()[0]; const Value r4_37150 = c.fn->held_()[1];  Value q2_37153 = c[0]; 
return Value((less(X_37149, Value((num(get(q2_37153, NM(103), SITE(42970))) - num(r4_37150))), 1) && less(X_37149, add(get(q2_37153, NM(101), SITE(42971)), r4_37150), 0)));
}
// W9 131407
Value f4362(double o0_37698, double h0_37699, Value o1_37700, double h1_37701, double h22_37702, double h32_37703, Value c2_37704, Value L5_37649, Value p_37694, Value out10_37650) { 
return ({ const Value t70469 = L5_37649; ({ const Value t70470[] = {f4351(p_37694, Value(o0_37698), h0_37699, out10_37650), f4351(p_37694, o1_37700, h1_37701, out10_37650), f4351(p_37694, o1_37700, h22_37702, out10_37650), f4351(p_37694, Value(o0_37698), h32_37703, out10_37650), c2_37704, Value(3.0)}; invoke(t70469, NM(1749), SITE(43539), t70470, uint32_t(6)); }); });
}
// function 132023
Value w4393(const Call& c) { Globals& G = *now_; (void)c;     Value q2_37957 = c[0]; 
return ({ const Value t71286[] = {q2_37957}; call(G.niche_1019, undefined, t71286, uint32_t(1)); });
}
// glow4 132086
double f4403(double o_38031, double h4_38032, Value s2_38033, Value t_37907, Value rowsOf2_37938) { Globals& G = *now_; 
double ds_38034 = std::fabs(({ double t71318 = ({ double t71317 = ({ double t71316 = ({ double t71315 = (num(s2_38033) - num(get(t_37907, NM(103), SITE(43933)))); Jmod(t71315, G.LAMPS2_1018); }); (t71316 + (G.LAMPS2_1018 * 1.5)); }); Jmod(t71317, G.LAMPS2_1018); }); (t71318 - (G.LAMPS2_1018 / 2.0)); }));
double g_38035 = 0.0;
for (Walk t71319(rowsOf2_37938); t71319.next();) { Value r4_38036 = t71319.now();
(void)(g_38035 = ({ double t71320 = g_38035; (t71320 + (1.0 / (1.0 + (((Jpow((o_38031 - num(r4_38036)), 2.0) + Jpow((h4_38032 - 5.2), 2.0)) + (ds_38034 * ds_38034)) / 3.2)))); }));
}
return g_38035;
}
// function 132158
Value w4408(const Call& c) { (void)c;     Value u_38096 = c[0]; 
return u_38096;
}
// flag3 132263
Value f4418(Value q2_38190, double h4_38191, double high4_38192, Value word5_38193, Value col_38194, Value ink2_38195, Value L5_37905, Value C7_37912, Value sc_37904, Value out10_37906) { Globals& G = *now_; 
Value G22_38196 = ({ const Value t71332[] = {word5_38193}; call(G.strokes_1022, undefined, t71332, uint32_t(1)); }); double k_38197 = (high4_38192 * 0.6); double wide4_38198 = ((num(get(G22_38196, NM(4), SITE(43949))) * k_38197) + (high4_38192 * 0.34)); Value e_38199 = get(q2_38190, NM(271), SITE(43950));
for (Walk t71333(listed({Value((-1.0)), Value(1.0)})); t71333.next();) { Value dir_38200 = t71333.now();
{
Value p_38201 = f4386(({ Value t71334 = get(q2_38190, NM(477), SITE(43951)); add(t71334, Value((num(dir_38200) * 0.07))); }), C7_37912, sc_37904, out10_37906); double o0_38202 = ({ Value t71335 = f4388(p_38201, e_38199); (num(t71335) - (num(e_38199) * (0.06 + wide4_38198))); }); Value lo_38203 = (less(e_38199, Value(0.0), 1) ? Value(o0_38202) : add(f4388(p_38201, e_38199), Value(0.06)));
(void)({ const Value t71336 = L5_37905; ({ const Value t71337[] = {f4387(p_38201, lo_38203, Value(h4_38191), out10_37906), f4387(p_38201, add(lo_38203, Value(wide4_38198)), Value(h4_38191), out10_37906), f4387(p_38201, add(lo_38203, Value(wide4_38198)), Value((h4_38191 + high4_38192)), out10_37906), f4387(p_38201, lo_38203, Value((h4_38191 + high4_38192)), out10_37906), col_38194, Value(2.0)}; invoke(t71336, NM(1749), SITE(43952), t71337, uint32_t(6)); }); });
Value f3_38204 = f4386(({ Value t71338 = get(q2_38190, NM(477), SITE(43953)); add(t71338, Value((num(dir_38200) * 0.1))); }), C7_37912, sc_37904, out10_37906); bool flip4_38205 = less(dir_38200, Value(0.0), 1);
for (Walk t71339(get(G22_38196, NM(117), SITE(43954))); t71339.next();) { const Value t71340 = listOf(t71339.now()); Value x02_38206 = element(t71340, 0.0); Value y02_38207 = element(t71340, 1.0); Value x12_38208 = element(t71340, 2.0); Value y12_38209 = element(t71340, 3.0); Value th2_38210 = element(t71340, 4.0);
{
double dx_38213 = (num(x12_38208) - num(x02_38206)); double dy_38214 = (num(y12_38209) - num(y02_38207)); double z_38215 = ({ const double t71341 = Jhypot(dx_38213, dy_38214); truthy(t71341) ? t71341 : 1.0; }); double nx_38216 = ((((-dy_38214) / z_38215) * num(th2_38210)) / 2.0); double ny_38217 = (((dx_38213 / z_38215) * num(th2_38210)) / 2.0); double ex_38218 = (((dx_38213 / z_38215) * num(th2_38210)) * 0.5); double ey_38219 = (((dy_38214 / z_38215) * num(th2_38210)) * 0.5);
(void)({ const Value t71342 = L5_37905; ({ const Value t71343[] = {({ Value t71344 = f4419(Value(((num(x02_38206) - ex_38218) + nx_38216)), lo_38203, flip4_38205, wide4_38198, high4_38192, k_38197); f4387(f3_38204, t71344, Value(f4420(Value(((num(y02_38207) - ey_38219) + ny_38217)), h4_38191, high4_38192, k_38197)), out10_37906); }), ({ Value t71345 = f4419(add(add(x12_38208, Value(ex_38218)), Value(nx_38216)), lo_38203, flip4_38205, wide4_38198, high4_38192, k_38197); f4387(f3_38204, t71345, Value(f4420(add(add(y12_38209, Value(ey_38219)), Value(ny_38217)), h4_38191, high4_38192, k_38197)), out10_37906); }), ({ Value t71346 = f4419(Value((num(add(x12_38208, Value(ex_38218))) - nx_38216)), lo_38203, flip4_38205, wide4_38198, high4_38192, k_38197); f4387(f3_38204, t71346, Value(f4420(Value((num(add(y12_38209, Value(ey_38219))) - ny_38217)), h4_38191, high4_38192, k_38197)), out10_37906); }), ({ Value t71347 = f4419(Value(((num(x02_38206) - ex_38218) - nx_38216)), lo_38203, flip4_38205, wide4_38198, high4_38192, k_38197); f4387(f3_38204, t71347, Value(f4420(Value(((num(y02_38207) - ey_38219) - ny_38217)), h4_38191, high4_38192, k_38197)), out10_37906); }), ink2_38195, Value(2.0)}; invoke(t71342, NM(1749), SITE(43955), t71343, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(324), {Value(wide4_38198)});
}
// tone3 132368
Value w4423(const Call& c) { (void)c;     Value q2_38266 = c[0]; 
return q2_38266;
}
// function 134710
Value w4480(const Call& c) { (void)c;     Value p_38661 = c[0]; Value q3_38662 = c[1]; 
return Value(({ Value t71955 = get(p_38661, NM(493), SITE(44169)); (num(t71955) - num(get(q3_38662, NM(493), SITE(44170)))); }));
}
// function 137256
Value w4579(const Call& c) { (void)c;     Value s2_39512 = c[0]; 
return get(s2_39512, NM(176), SITE(45170));
}
// function 137606
Value w4614(const Call& c) { (void)c;   const Value w_39629 = c.fn->held_()[0];  Value v_39653 = c[0]; 
return Value(less(v_39653, Value((num(w_39629) * 1.1)), 1));
}
// function 137805
Value w4662(const Call& c) { (void)c;     Value a2_39919 = c[0]; Value b_39920 = c[1]; 
return Value(({ Value t74209 = element(a2_39919, 0.0); (num(t74209) - num(element(b_39920, 0.0))); }));
}
// round14 137948
double f4698(Value p_40082, Value q2_40083) { 
return (((!truthy(get(p_40082, NM(103), SITE(46112))) || !truthy(get(q2_40083, NM(103), SITE(46113)))) || (!equal(get(get(p_40082, NM(103), SITE(46114)), NM(83), SITE(46115)), TX(143)) && !equal(get(get(q2_40083, NM(103), SITE(46116)), NM(83), SITE(46117)), TX(143)))) ? 0.0 : (0.25 * ({ Value t74470 = get(get(p_40082, NM(103), SITE(46108)), NM(1074), SITE(46109)); Jmin(num(t74470), num(get(get(q2_40083, NM(103), SITE(46110)), NM(1074), SITE(46111)))); })));
}
// carla 139135
Value w4794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40725 = c[0]; const Value t75487 = c[1]; needObject(t75487); Value X_40726 = get(t75487, NM(477), SITE(46942)); Value d_40727 = get(t75487, NM(550), SITE(46943)); 
(void)({ const Value t75488 = K2_40725; ({ const Value t75489[] = {X_40726, d_40727}; invoke(t75488, NM(81), SITE(46944), t75489, uint32_t(2)); }); });

(void)({ Value t75490 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4795(t75490, get(G.C3_4584, NM(258), SITE(46945)), MISSING, K2_40725, X_40726, d_40727); });
(void)({ Value t75492 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4795(t75492, ({ const Value t75491[] = {get(G.C3_4584, NM(258), SITE(46946)), Value(0.9)}; call(G.dim13_4583, undefined, t75491, uint32_t(2)); }), MISSING, K2_40725, X_40726, d_40727); });
(void)({ Value t75494 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4795(t75494, ({ const Value t75493[] = {get(G.C3_4584, NM(258), SITE(46947)), Value(0.9)}; call(G.dim13_4583, undefined, t75493, uint32_t(2)); }), MISSING, K2_40725, X_40726, d_40727); });
(void)({ Value t75495 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4795(t75495, get(G.C3_4584, NM(1897), SITE(46948)), MISSING, K2_40725, X_40726, d_40727); });
(void)({ Value t75496 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4795(t75496, get(G.C3_4584, NM(1897), SITE(46949)), MISSING, K2_40725, X_40726, d_40727); });
(void)({ Value t75497 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4795(t75497, get(G.C3_4584, NM(1223), SITE(46950)), 0.01, K2_40725, X_40726, d_40727); });
(void)({ Value t75498 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4795(t75498, get(G.C3_4584, NM(460), SITE(46951)), 0.015, K2_40725, X_40726, d_40727); });
(void)({ Value t75500 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4795(t75500, ({ const Value t75499[] = {get(G.C3_4584, NM(1223), SITE(46952)), Value(0.84)}; call(G.dim13_4583, undefined, t75499, uint32_t(2)); }), 0.02, K2_40725, X_40726, d_40727); });
(void)({ Value t75502 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4795(t75502, ({ const Value t75501[] = {get(G.C3_4584, NM(1223), SITE(46953)), Value(0.9)}; call(G.dim13_4583, undefined, t75501, uint32_t(2)); }), 0.025, K2_40725, X_40726, d_40727); });
(void)({ const Value t75503 = K2_40725; ({ const Value t75504[] = {add(X_40726, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_40727) - 0.035)), get(G.C3_4584, NM(893), SITE(46954))}; invoke(t75503, NM(349), SITE(46955), t75504, uint32_t(5)); }); });
(void)({ Value t75506 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4795(t75506, ({ const Value t75505[] = {get(G.C3_4584, NM(284), SITE(46956)), Value(0.85)}; call(G.dim13_4583, undefined, t75505, uint32_t(2)); }), 0.01, K2_40725, X_40726, d_40727); });
(void)({ const Value t75507 = K2_40725; ({ const Value t75508[] = {add(X_40726, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_40727) - 0.012)), get(G.C3_4584, NM(283), SITE(46957))}; invoke(t75507, NM(349), SITE(46958), t75508, uint32_t(5)); }); });
(void)({ const Value t75509 = K2_40725; ({ const Value t75510[] = {Value((num(X_40726) - 0.01)), Value(1.63), Value(0.105), Value((num(d_40727) - 0.02)), get(G.C3_4584, NM(284), SITE(46959))}; invoke(t75509, NM(349), SITE(46960), t75510, uint32_t(5)); }); });
(void)({ Value t75511 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4795(t75511, get(G.C3_4584, NM(283), SITE(46961)), 0.03, K2_40725, X_40726, d_40727); });
(void)({ Value t75513 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4795(t75513, ({ const Value t75512[] = {get(G.C3_4584, NM(283), SITE(46962)), Value(0.9)}; call(G.dim13_4583, undefined, t75512, uint32_t(2)); }), 0.008, K2_40725, X_40726, d_40727); });
return undefined;
}
// crowd4 140112
Value f4894(Value w_41353, Value g_41354, Value ground8_41355) { Globals& G = *now_; 
Value k_41356 = ({ const Value t76787 = G.KEPT5_4645; ({ const Value t76788[] = {g_41354}; invoke(t76787, NM(75), SITE(47745), t76788, uint32_t(1)); }); });
if (truthy(k_41356)) {
return k_41356;
}
(void)(k_41356 = made(SHAPE(729), {Value(array()), Value(array()), Value(array())}));
(void)({ const Value t76789 = G.KEPT5_4645; ({ const Value t76790[] = {g_41354, k_41356}; invoke(t76789, NM(76), SITE(47746), t76790, uint32_t(2)); }); });
for (Walk t76791(listed({listed({get(g_41354, NM(103), SITE(47747)), Value((-46.0)), Value(30.0), Value(0.42), Value(1.0)}), listed({get(g_41354, NM(101), SITE(47748)), Value((-56.0)), Value(40.0), Value(0.6), Value(2.0)})})); t76791.next();) { const Value t76792 = listOf(t76791.now()); Value s0_41357 = element(t76792, 0.0); Value from4_41358 = element(t76792, 1.0); Value to2_41359 = element(t76792, 2.0); Value many4_41360 = element(t76792, 3.0); Value e_41361 = element(t76792, 4.0);
{
if (truthy(({ const Value t76793[] = {w_41353, s0_41357}; call(G.lonely_4644, undefined, t76793, uint32_t(2)); }))) {
continue;
}
Value near15_41362 = ({ const Value t76794 = w_41353; ({ const Value t76795[] = {Value((num(s0_41357) - 200.0)), add(s0_41357, Value(200.0))}; invoke(t76794, NM(100), SITE(47749), t76795, uint32_t(2)); }); });
for (Walk t76796(listed({Value((-1.0)), Value(1.0)})); t76796.next();) { Value side8_41363 = t76796.now();
{ Box* n3_41364 = box(Value(0.0)); Box* X_41365 = box(add(s0_41357, from4_41358));
for (bool t76797 = false;; t76797 = true) { if (t76797) { n3_41364 = box(n3_41364->v); X_41365 = box(X_41365->v); (void)(X_41365->v = add(X_41365->v, Value(2.5)));
(n3_41364->v = Value((num(n3_41364->v) + 1.0)));
 } if (!({ Value t76798 = X_41365->v; less(t76798, add(s0_41357, to2_41359), 0); })) break;
{
if (((std::fabs((num(add(X_41365->v, Value(1.25))) - num(s0_41357))) < 2.2) || ((std::fabs(({ double t76799 = (num(add(X_41365->v, Value(1.25))) - num(s0_41357)); (t76799 - G.AHEAD2_4629); })) < 2.0) && equal(e_41361, Value(1.0))))) {
continue;
}
if (truthy(({ const Value t76800 = near15_41362; ({ const Value t76801[] = {Value(function(w4895, "", 1, {Value(reinterpret_cast<uint64_t>(X_41365), 0)}, 2))}; invoke(t76800, NM(73), SITE(47750), t76801, uint32_t(1)); }); }))) {
continue;
}
Value q2_41366 = f4893(w_41353, g_41354, X_41365->v); Value o_41367 = (less(side8_41363, Value(0.0), 0) ? Value((num(get(q2_41366, NM(207), SITE(47751))) - 0.7)) : add(get(q2_41366, NM(329), SITE(47752)), Value(0.7)));
if (truthy(({ const Value t76802 = get(q2_41366, NM(1930), SITE(47753)); !truthy(t76802) ? t76802 : Value(less(side8_41363, Value(0.0), 0)); }))) {
continue;
}
Value H7_41368 = ({ const Value t76803 = w_41353; ({ const Value t76804[] = {X_41365->v}; invoke(t76803, NM(42), SITE(47754), t76804, uint32_t(1)); }); }); double up6_41369 = (num(({ const Value t76805 = ground8_41355; ({ const Value t76806[] = {add(X_41365->v, Value(1.2)), Value(54.0), side8_41363}; invoke(t76805, NM(640), SITE(47755), t76806, uint32_t(3)); }); })) - num(H7_41368));
if (truthy(({ const Value t76820 = ({ const Value t76819 = ({ const Value t76818 = ({ const Value t76811 = ({ const Value t76807 = ground8_41355; ({ const Value t76808[] = {X_41365->v, side8_41363}; invoke(t76807, NM(754), SITE(47756), t76808, uint32_t(2)); }); }); truthy(t76811) ? t76811 : Value(!truthy(({ const Value t76809 = ground8_41355; ({ const Value t76810[] = {X_41365->v, side8_41363}; invoke(t76809, NM(137), SITE(47757), t76810, uint32_t(2)); }); }))); }); truthy(t76818) ? t76818 : ({ const bool t76817 = less(side8_41363, Value(0.0), 0); !t76817 ? Value(t76817) : ({ Value t76813; t76813 = lengthOf(({ const Value t76814 = get(ground8_41355, NM(104), SITE(47758)); const Value t76815 = get(t76814, NM(1472), SITE(47759)); if (t76815.none()) goto L76812; ({ const Value t76816[] = {Value((num(X_41365->v) - 3.0)), add(X_41365->v, Value(6.0))}; call(t76815, t76814, t76816, uint32_t(2)); }); }), SITE(47760)); L76812: t76813; }); }); }); truthy(t76819) ? t76819 : Value((up6_41369 > 2.4)); }); truthy(t76820) ? t76820 : Value((up6_41369 < (-4.0))); }))) {
continue;
}
if ((Jmod(num(n3_41364->v), 9.0) == 4.0)) {
(void)({ const Value t76821 = get(k_41356, NM(1931), SITE(47761)); ({ const Value t76822[] = {listed({add(X_41365->v, Value(1.2)), add(o_41367, Value((num(side8_41363) * 2.3)))})}; invoke(t76821, NM(2), SITE(47762), t76822, uint32_t(1)); }); });
}
(void)({ const Value t76823 = get(k_41356, NM(342), SITE(47763)); ({ const Value t76824[] = {listed({X_41365->v, add(X_41365->v, Value(2.4)), o_41367})}; invoke(t76823, NM(2), SITE(47764), t76824, uint32_t(1)); }); });
double thick_41370 = (num(many4_41360) * (1.0 - ((0.55 * std::fabs((num(X_41365->v) - num(s0_41357)))) / 56.0)));
{ Box* r4_41372 = box(Value(0.0));
for (bool t76825 = false;; t76825 = true) { if (t76825) { r4_41372 = box(r4_41372->v); (r4_41372->v = Value((num(r4_41372->v) + 1.0)));
 } if (!less(r4_41372->v, Value(2.0), 0)) break;
{ Box* i_41373 = box(Value(0.0));
for (bool t76826 = false;; t76826 = true) { if (t76826) { i_41373 = box(i_41373->v); (i_41373->v = Value((num(i_41373->v) + 1.0)));
 } if (!less(i_41373->v, Value(4.0), 0)) break;
{

if (({ Value t76827 = f4896(1.0, w_41353, e_41361, side8_41363, n3_41364, r4_41372, i_41373); less(t76827, Value((thick_41370 * (truthy(r4_41372->v) ? 0.5 : 1.0))), 1); })) {
continue;
}
(void)({ const Value t76828 = get(k_41356, NM(505), SITE(47765)); ({ const Value t76829[] = {listed({({ Value t76831 = X_41365->v; add(t76831, Value((num(({ Value t76830 = add(i_41373->v, Value(0.2)); add(t76830, Value((0.6 * num(f4896(2.0, w_41353, e_41361, side8_41363, n3_41364, r4_41372, i_41373))))); })) * 0.62))); }), add(o_41367, Value((num(side8_41363) * ({ double t76832 = (0.5 + (num(r4_41372->v) * 0.75)); (t76832 + (0.25 * num(f4896(3.0, w_41353, e_41361, side8_41363, n3_41364, r4_41372, i_41373)))); })))), Value(double(i32(({ Value t76833 = f4896(4.0, w_41353, e_41361, side8_41363, n3_41364, r4_41372, i_41373); (num(t76833) * G.FANS_4357); })) | i32(0.0))), f4896(5.0, w_41353, e_41361, side8_41363, n3_41364, r4_41372, i_41373), f4896(6.0, w_41353, e_41361, side8_41363, n3_41364, r4_41372, i_41373)})}; invoke(t76828, NM(2), SITE(47766), t76829, uint32_t(1)); }); });
}
} }
} }
}
} }
}
}
}
return k_41356;
}
// own9 140151
bool f4901(Value X_41409, Value a2_41381, Value b_41382) { 
return (less(X_41409, a2_41381, 3) && less(X_41409, b_41382, 0));
}
// fill 143868
Value f5024(double z0_42173, Value z1_42174, Value y_42175, double i_42176, Value D11_42139, Value high4_42122, Value S44_42121, Value A3_42123) { Globals& G = *now_; 
if (less(element(D11_42139, (i_42176 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_42177 = Jround(num(f5019(Value(z0_42173), A3_42123))); double b_42178 = Jround(num(f5019(z1_42174, A3_42123))); double row9_42179 = (num(({ const Value t77953[] = {Value(Jround(f5020(y_42175, A3_42123))), Value(0.0), Value((num(high4_42122) - 1.0))}; call(G.clamp4_264, undefined, t77953, uint32_t(3)); })) * num(S44_42121));
{ double x_42180 = Jmax(0.0, a2_42177);
for (; ({ double t77955 = x_42180; (t77955 <= Jmin((num(S44_42121) - 1.0), b_42178)); }); (x_42180 = (x_42180 + 1.0))) {
{
double q2_42181 = ((row9_42179 + x_42180) * 4.0);
(void)({ const Value t77956 = element(D11_42139, i_42176); put(D11_42139, Value(q2_42181), t77956); t77956; });
(void)({ const Value t77957 = element(D11_42139, (i_42176 + 1.0)); put(D11_42139, Value((q2_42181 + 1.0)), t77957); t77957; });
(void)({ const Value t77958 = element(D11_42139, (i_42176 + 2.0)); put(D11_42139, Value((q2_42181 + 2.0)), t77958); t77958; });
(void)({ const double t77959 = 255.0; put(D11_42139, Value((q2_42181 + 3.0)), Value(t77959)); t77959; });
}
} }
return undefined;
}
// function 144505
Value w5129(const Call& c) { (void)c;   const double g_42809 = num(c.fn->held_()[0]);  Value t_42810 = c[0]; 
return Value(((-num(t_42810)) / g_42809));
}
// function 144686
Value w5183(const Call& c) { (void)c;   const Value q2_42989 = c.fn->held_()[0]; const Value ring7_42731 = c.fn->held_()[1];  const Value t79626 = listOf(c[0]); Value a2_42996 = element(t79626, 0.0); Value b_42997 = element(t79626, 1.0); 
return ({ const Value t79627[] = {element(element(ring7_42731, a2_42996), b_42997)}; call(q2_42989, undefined, t79627, uint32_t(1)); });
}
// function 144690
Value w5185(const Call& c) { (void)c;   const Value q2_42989 = c.fn->held_()[0]; const Value ring7_42731 = c.fn->held_()[1]; const Value nor_42735 = c.fn->held_()[2];  const Value t79630 = listOf(c[0]); Value a2_43003 = element(t79630, 0.0); Value b_43004 = element(t79630, 1.0); 
Value p_43005 = ({ const Value t79631[] = {element(element(ring7_42731, a2_43003), b_43004)}; call(q2_42989, undefined, t79631, uint32_t(1)); });
return made(SHAPE(741), {listed({Value((num(element(p_43005, 0.0)) * 0.996)), Value((num(element(p_43005, 1.0)) - 0.3)), element(p_43005, 2.0)}), ({ const Value t79632[] = {element(element(nor_42735, a2_43003), b_43004)}; call(q2_42989, undefined, t79632, uint32_t(1)); })});
}
// function 144979
Value w5246(const Call& c) { (void)c;     Value v_43455 = c[0]; 
return Value((-num(v_43455)));
}
// free 145035
Value w5265(const Call& c) { (void)c;   const Value gl_42458 = c.fn->held_()[0]; const Value tex2_42520 = c.fn->held_()[1];   
(void)({ const Value t79877 = gl_42458; ({ const Value t79878[] = {tex2_42520}; invoke(t79877, NM(1135), SITE(49487), t79878, uint32_t(1)); }); });
return undefined;
}
// function 145860
Value w5281(const Call& c) { Globals& G = *now_; (void)c;     const Value t80035 = listOf(c[0]); Value t_43614 = element(t80035, 1.0); 
return ({ const Value t80036[] = {Value(toStr(t_43614))}; call(G.widthOf_4790, undefined, t80036, uint32_t(1)); });
}
// traces 147485
Value f5305(Value A3_43755, Value st6_43756, Value s2_43757, Value side8_43758, Value out10_43759) { Globals& G = *now_; 
(void)({ const double t80229 = 0.0; set(out10_43759, NM(82), Value(t80229), SITE(49697)); t80229; });
Value R6_43760 = get(st6_43756, NM(1971), SITE(49698)); Value m3_43761 = ({ Value t80231; t80231 = ({ const Value t80232 = R6_43760; if (t80232.none()) goto L80230; get(t80232, NM(302), SITE(49699)); }); L80230: t80231; });
if ((!truthy(m3_43761) || !truthy(get(m3_43761, NM(1972), SITE(49700))))) {
return out10_43759;
}
Value P15_43762 = get(m3_43761, NM(876), SITE(49701)); Value F6_43763 = ({ const Value t80233[] = {A3_43755, R6_43760}; call(G.feet2_4868, undefined, t80233, uint32_t(2)); }); double pair3_43764 = (truthy(get(R6_43760, NM(844), SITE(49702))) ? 1.0 : 2.0);
{ double i_43765 = 0.0;
for (; ({ double t80235 = i_43765; (t80235 < G.NR2_4853); }); (i_43765 = (i_43765 + 1.0))) {
{
if (!truthy(({ Value t80236 = get(m3_43761, NM(789), SITE(49703)); element(t80236, i_43765); }))) {
continue;
}
double j_43766 = ({ double t80237 = i_43765; (t80237 * G.RP_4854); }); double a2_43767 = ({ double t80238 = (num(s2_43757) - num(element(P15_43762, j_43766))); (t80238 - num(get(R6_43760, NM(103), SITE(49704)))); }); double b_43768 = ({ double t80239 = (num(s2_43757) - num(element(P15_43762, (j_43766 + 3.0)))); (t80239 - num(get(R6_43760, NM(103), SITE(49705)))); });
if (((Jmax(a2_43767, b_43768) < 2.2) || (Jmin(a2_43767, b_43768) > 60.0))) {
continue;
}
double k_43769 = ({ double t80243 = ({ Value t80240 = element(P15_43762, (j_43766 + 2.0)); Jmax(num(t80240), num(element(P15_43762, (j_43766 + 5.0)))); }); (t80243 * num(({ const Value t80241 = m3_43761; ({ const Value t80242[] = {Value(i_43765)}; invoke(t80241, NM(12), SITE(49706), t80242, uint32_t(1)); }); }))); });
if ((k_43769 < 0.06)) {
continue;
}
Value half6_43770 = element(F6_43763, (num(element(P15_43762, (j_43766 + 6.0))) * 2.0)); Value h4_43771 = element(F6_43763, ((num(element(P15_43762, (j_43766 + 6.0))) * 2.0) + 1.0));
{ double t_43772 = 0.0;
for (; (t_43772 < pair3_43764); (t_43772 = (t_43772 + 1.0))) {
{
Value g_43773 = ({ double t80245 = (num(get(R6_43760, NM(171), SITE(49707))) - num(side8_43758)); add(Value(t80245), ((pair3_43764 == 1.0) ? Value(0.0) : (truthy(t_43772) ? half6_43770 : Value((-num(half6_43770)))))); });
(void)({ const Value t80246 = out10_43759; ({ const Value t80247[] = {listed({Value(a2_43767), add(element(P15_43762, (j_43766 + 1.0)), g_43773), Value(b_43768), add(element(P15_43762, (j_43766 + 4.0)), g_43773), h4_43771, Value(k_43769)})}; invoke(t80246, NM(2), SITE(49708), t80247, uint32_t(1)); }); });
}
} }
}
} }
return out10_43759;
}
// splashes 147625
Value f5313(Value A3_43886, Value C7_43887, Value K2_43888, Value L5_43889, Value s2_43890, Value time_43891) { Globals& G = *now_; 
Value l_43892 = get(A3_43886, NM(1979), SITE(49852)); Value O2_43893 = get(A3_43886, NM(1186), SITE(49853)); Value H7_43894 = ({ const Value t80498 = A3_43886; Value t80497 = get(t80498, NM(1984), SITE(49854)); if (!truthy(t80497)) { t80497 = construct(global(NM(679), SITE(49856)), nullptr, uint32_t(0)); set(t80498, NM(1984), t80497, SITE(49855)); } t80497; });
if (truthy(({ const Value t80499 = get(get(A3_43886, NM(4), SITE(49857)), NM(482), SITE(49858)); truthy(t80499) ? t80499 : get(A3_43886, NM(606), SITE(49859)); }))) {
return undefined;
}
if (truthy(({ Value t80501; t80501 = ({ const Value t80502 = l_43892; if (t80502.none()) goto L80500; lengthOf(t80502, SITE(49860)); }); L80500: t80501; }))) {
for (Walk t80503((truthy(get(O2_43893, NM(1062), SITE(49864))) ? ({ Arr* t80504 = array(2); spread(t80504, get(O2_43893, NM(117), SITE(49861))); t80504->push(get(O2_43893, NM(1062), SITE(49862))); Value{t80504}; }) : get(O2_43893, NM(117), SITE(49863)))); t80503.next();) { Value q2_43896 = t80503.now();
{
Value o_43897 = get(q2_43896, NM(171), SITE(49865));
if (truthy(({ const bool t80508 = (less(get(q2_43896, NM(550), SITE(49866)), Value((-8.0)), 0) || less(get(q2_43896, NM(550), SITE(49867)), Value(110.0), 1)); t80508 ? Value(t80508) : ({ Value t80506; t80506 = ({ const Value t80507 = o_43897; if (t80507.none()) goto L80505; get(t80507, NM(780), SITE(49868)); }); L80505: t80506; }); }))) {
continue;
}
Value v_43898 = (truthy(o_43897) ? Value(({ Value t80509 = get(o_43897, NM(296), SITE(49869)); (num(t80509) * num(get(o_43897, NM(370), SITE(49870)))); })) : ({ const Value t80510 = get(A3_43886, NM(746), SITE(49871)); truthy(t80510) ? t80510 : Value(0.0); })); Value at19_43899 = (truthy(o_43897) ? get(o_43897, NM(103), SITE(49872)) : s2_43890); Value x_43900 = (truthy(o_43897) ? Value(({ double t80513 = G.OURS_289; (t80513 - num(({ const Value t80511 = get(A3_43886, NM(4), SITE(49873)); ({ const Value t80512[] = {get(o_43897, NM(103), SITE(49874)), get(o_43897, NM(81), SITE(49875)), get(o_43897, NM(370), SITE(49876))}; invoke(t80511, NM(493), SITE(49877), t80512, uint32_t(3)); }); }))); })) : get(O2_43893, NM(271), SITE(49878)));
if ((std::fabs(num(v_43898)) < 5.0)) {
continue;
}
for (Walk t80514(l_43892); t80514.next();) { Value p_43901 = t80514.now();
{
if (({ double t80516 = std::fabs(({ Value t80515 = add(at19_43899, Value(((Jsign(num(v_43898)) * 0.28) * num(get(get(q2_43896, NM(124), SITE(49879)), NM(85), SITE(49880)))))); (num(t80515) - num(get(p_43901, NM(103), SITE(49881)))); })); less(Value(t80516), get(p_43901, NM(85), SITE(49882)), 1); })) {
continue;
}
for (Walk t80517(listed({Value((-1.0)), Value(1.0)})); t80517.next();) { Value e_43902 = t80517.now();
if (truthy(({ const Value t80518 = G.TREAD2_2358; ({ const Value t80519[] = {Value(function(w5314, "", 1, {p_43901, x_43900, e_43902, q2_43896, at19_43899, v_43898}, 2))}; invoke(t80518, NM(73), SITE(49883), t80519, uint32_t(1)); }); }))) {
{
Value key7_43904 = add(Value(({ double t80520 = (num((truthy(o_43897) ? get(o_43897, NM(80), SITE(49884)) : Value((-1.0)))) * 4000.0); (t80520 + (Jmod(num(get(p_43901, NM(495), SITE(49885))), 1000.0) * 4.0)); })), e_43902);
if (!truthy(({ const Value t80521 = H7_43894; ({ const Value t80522[] = {key7_43904}; invoke(t80521, NM(84), SITE(49886), t80522, uint32_t(1)); }); }))) {
(void)({ const Value t80523 = H7_43894; ({ const Value t80524[] = {key7_43904, made(SHAPE(788), {time_43891, add(at19_43899, Value(((Jsign(num(v_43898)) * 0.28) * num(get(get(q2_43896, NM(124), SITE(49887)), NM(85), SITE(49888)))))), add(x_43900, Value(((num(e_43902) * num(get(get(q2_43896, NM(124), SITE(49889)), NM(4), SITE(49890)))) * 0.5))), e_43902, v_43898, Value(Jmin(0.5, ((1.9 * num(get(p_43901, NM(85), SITE(49891)))) / std::fabs(num(v_43898))))), Value((less(get(q2_43896, NM(550), SITE(49892)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t80526 = ({ const Value t80525[] = {Value(std::fabs(num(v_43898))), Value(5.0), Value(26.0)}; call(G.ease_267, undefined, t80525, uint32_t(3)); }); (num(t80526) * (0.5 + (0.5 * num(get(p_43901, NM(280), SITE(49893)))))); })), ({ const Value t80527[] = {get(p_43901, NM(495), SITE(49894)), Value(7.0), e_43902}; call(G.hash_268, undefined, t80527, uint32_t(3)); })})}; invoke(t80523, NM(76), SITE(49895), t80524, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H7_43894, NM(111), SITE(49896)))) {
return undefined;
}
Value col_43895 = ({ const Value t80528 = K2_43888; ({ const Value t80529[] = {get(L5_43889, NM(579), SITE(49897)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L5_43889, NM(576), SITE(49898))))))}; invoke(t80528, NM(556), SITE(49899), t80529, uint32_t(3)); }); });
for (Walk t80530(H7_43894); t80530.next();) { const Value t80531 = listOf(t80530.now()); Value k_43905 = element(t80531, 0.0); Value h4_43906 = element(t80531, 1.0);
{
double now4_43907 = (num(time_43891) - num(get(h4_43906, NM(174), SITE(49900))));
if ((less(Value(now4_43907), ({ Value t80532 = get(h4_43906, NM(790), SITE(49901)); add(t80532, Value(G.LIFE2_4884)); }), 1) || (now4_43907 < 0.0))) {
{
(void)({ const Value t80533 = H7_43894; ({ const Value t80534[] = {k_43905}; invoke(t80533, NM(115), SITE(49902), t80534, uint32_t(1)); }); });
continue;
}
}
{ double i_43908 = 0.0;
for (; ({ double t80536 = i_43908; less(Value(t80536), get(h4_43906, NM(126), SITE(49903)), 0); }); (i_43908 = (i_43908 + 1.0))) {
{
double go4_43909 = ({ double t80538 = ({ Value t80537 = get(h4_43906, NM(790), SITE(49904)); (num(t80537) * i_43908); }); (t80538 / num(get(h4_43906, NM(126), SITE(49905)))); }); double t_43910 = (now4_43907 - go4_43909);
if (((t_43910 < 0.0) || (t_43910 > G.LIFE2_4884))) {
continue;
}
Value a2_43911 = ({ const Value t80539[] = {get(h4_43906, NM(492), SITE(49906)), Value(i_43908)}; call(G.hash_268, undefined, t80539, uint32_t(2)); }); Value b_43912 = ({ const Value t80540[] = {get(h4_43906, NM(492), SITE(49907)), Value(i_43908), Value(5.0)}; call(G.hash_268, undefined, t80540, uint32_t(3)); }); double up6_43913 = ({ double t80541 = (0.8 + (2.6 * num(a2_43911))); (t80541 * num(get(h4_43906, NM(152), SITE(49908)))); }); double out10_43914 = ({ double t80542 = (1.2 + (3.2 * num(b_43912))); (t80542 * num(get(h4_43906, NM(152), SITE(49909)))); }); double r4_43915 = ({ double t80543 = (0.1 + ((0.22 + (0.38 * num(b_43912))) * std::sqrt(t_43910))); (t80543 * (0.5 + (0.5 * num(get(h4_43906, NM(152), SITE(49910)))))); }); double y_43916 = Jmax((r4_43915 * 0.8), ((0.08 + (up6_43913 * t_43910)) - ((4.9 * t_43910) * t_43910))); Value p_43917 = ({ const Value t80544 = get(A3_43886, NM(1556), SITE(49911)); ({ const Value t80545[] = {({ Value t80547 = get(h4_43906, NM(103), SITE(49912)); add(t80547, Value(({ Value t80546 = get(h4_43906, NM(296), SITE(49913)); (num(t80546) * (go4_43909 + (t_43910 * (0.35 + (0.45 * num(a2_43911)))))); }))); }), G.Q4_4880}; invoke(t80544, NM(81), SITE(49914), t80545, uint32_t(2)); }); }); Value x_43918 = ({ Value t80548 = get(h4_43906, NM(7), SITE(49915)); add(t80548, Value(((num(get(h4_43906, NM(549), SITE(49916))) * out10_43914) * t_43910))); });
(void)({ const Value t80549 = C7_43887; ({ const Value t80550[] = {({ Value t80551 = get(p_43917, NM(7), SITE(49917)); add(t80551, Value((std::cos(num(get(p_43917, NM(60), SITE(49918)))) * num(x_43918)))); }), add(get(p_43917, NM(8), SITE(49919)), Value(y_43916)), ({ Value t80552 = get(p_43917, NM(493), SITE(49920)); add(t80552, Value((std::sin(num(get(p_43917, NM(60), SITE(49921)))) * num(x_43918)))); }), Value(r4_43915), col_43895, Value((({ double t80553 = (0.62 * num(get(h4_43906, NM(152), SITE(49922)))); (t80553 * Jpow((1.0 - (t_43910 / G.LIFE2_4884)), 1.3)); }) * Jmin(1.0, (t_43910 * 25.0))))}; invoke(t80549, NM(261), SITE(49923), t80550, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// face7 154395
Value f5371(Value l_44434, double v_44435, Value x_44404, Value P15_44419, Value light5_44410, Value c2_44418) { Globals& G = *now_; 
(void)({ const Value t81754 = x_44404; invoke(t81754, NM(119), SITE(50797), nullptr, uint32_t(0)); });
(void)({ const Value t81755 = l_44434; ({ const Value t81756[] = {Value(function(w5372, "", 2, {x_44404, P15_44419}, 2))}; invoke(t81755, NM(21), SITE(50798), t81756, uint32_t(1)); }); });
(void)({ const Value t81757 = x_44404; invoke(t81757, NM(277), SITE(50799), nullptr, uint32_t(0)); });
(void)({ const Value t81759 = ({ const Value t81758[] = {f5368(v_44435, light5_44410, c2_44418)}; call(G.css8_5099, undefined, t81758, uint32_t(1)); }); set(x_44404, NM(27), t81759, SITE(50800)); t81759; });
(void)({ const Value t81760 = x_44404; invoke(t81760, NM(204), SITE(50801), nullptr, uint32_t(0)); });
(void)({ const Value t81762 = ({ const Value t81761[] = {f5368(v_44435, light5_44410, c2_44418)}; call(G.css8_5099, undefined, t81761, uint32_t(1)); }); set(x_44404, NM(289), t81762, SITE(50802)); t81762; });
(void)({ const double t81763 = 1.0; set(x_44404, NM(290), Value(t81763), SITE(50803)); t81763; });
(void)({ const Value t81764 = x_44404; invoke(t81764, NM(291), SITE(50804), nullptr, uint32_t(0)); });
return undefined;
}
// function 155629
Value w5391(const Call& c) { Globals& G = *now_; (void)c;     Value f3_44551 = c[0]; 
return glue({TX(2861), ({ const Value t82019[] = {f3_44551}; call(G.esc_5121, undefined, t82019, uint32_t(1)); }), TX(2803)});
}
// corner3 159813
double f5453(Value d_44979, Value T6_44980, Value hum2_44981) { 
double a2_44982 = 200.0; double b_44983 = 20000.0;
if (((f5452(b_44983, T6_44980, hum2_44981) * num(d_44979)) < 12.0)) {
return b_44983;
}
{ double i_44984 = 0.0;
for (; (i_44984 < 18.0); (i_44984 = (i_44984 + 1.0))) {
{
double m3_44985 = std::sqrt(({ double t82739 = a2_44982; (t82739 * b_44983); }));
if (((f5452(m3_44985, T6_44980, hum2_44981) * num(d_44979)) < 12.0)) {
(void)(a2_44982 = m3_44985);
} else {
(void)(b_44983 = m3_44985);
}
}
} }
return a2_44982;
}
// function 164970
Value w5509(const Call& c) { Globals& G = *now_; (void)c;   const Value win3_45281 = c.fn->held_()[0];  Value q2_45287 = c[0]; 
return glue({TX(2965), (truthy(get(q2_45287, NM(1062), SITE(52007))) ? TX(2966) : TX(2)), TX(2967), (truthy(get(q2_45287, NM(143), SITE(52009))) ? TX(2920) : get(q2_45287, NM(1136), SITE(52008))), TX(2968), ({ const Value t83330[] = {get(q2_45287, NM(91), SITE(52010))}; call(G.esc2_5456, undefined, t83330, uint32_t(1)); }), f5507(q2_45287), TX(2969), (truthy(get(q2_45287, NM(143), SITE(52018))) ? TX(2919) : (equal(q2_45287, win3_45281) ? (truthy(get(q2_45287, NM(2074), SITE(52014))) ? glue({TX(2970), ({ const Value t83332 = ({ const Value t83331[] = {Value(Jround(num(get(q2_45287, NM(502), SITE(52011)))))}; call(G.clock3_5457, undefined, t83331, uint32_t(1)); }); ({ const Value t83333[] = {regex(TX(2971), ""), TX(2)}; invoke(t83332, NM(1654), SITE(52012), t83333, uint32_t(2)); }); })}) : ({ const Value t83334[] = {get(q2_45287, NM(502), SITE(52013))}; call(G.clock3_5457, undefined, t83334, uint32_t(1)); })) : (truthy(get(q2_45287, NM(2074), SITE(52017))) ? glue({TX(2972), Value(Jround(num(get(q2_45287, NM(359), SITE(52015)))))}) : add(TX(2973), ({ const Value t83335[] = {get(q2_45287, NM(359), SITE(52016))}; call(G.clock3_5457, undefined, t83335, uint32_t(1)); }))))), TX(2974), (truthy(get(q2_45287, NM(13), SITE(52021))) ? ({ const Value t83336 = G.U_21; ({ const Value t83337[] = {get(q2_45287, NM(13), SITE(52019))}; invoke(t83336, NM(296), SITE(52020), t83337, uint32_t(1)); }); }) : TX(2920)), TX(2855), Value(std::ceil(num(({ const Value t83338[] = {({ const Value t83339 = get(q2_45287, NM(2033), SITE(52022)); !t83339.none() ? t83339 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp27_5428, undefined, t83338, uint32_t(3)); })))), TX(2856)});
}
// knows 170637
Value f5594(Value s2_45727, Value k_45728, double v_45729) { if (missing(v_45729)) v_45729 = 1.0; 
(void)({ const double t84244 = v_45729; put(({ const Value t84243 = get(s2_45727, NM(2143), SITE(52954)); Value t84242 = get(t84243, NM(817), SITE(52952)); if (!truthy(t84242)) { t84242 = Value(object()); set(t84243, NM(817), t84242, SITE(52953)); } t84242; }), k_45728, Value(t84244)); t84244; });
return undefined;
}
// function 172178
Value w5700(const Call& c) { (void)c;   const Value s2_46028 = c.fn->held_()[0];  Value t2_46030 = c[0]; 
return Value(({ Value t84961 = element(t2_46030, 0.0); equal(t84961, get(get(s2_46028, NM(2197), SITE(53634)), NM(1173), SITE(53635))); }));
}
// you 172905
Value f5774(Value k_46309, Value s2_46297, Value out10_46305) { 
if (!truthy(element(get(s2_46297, NM(38), SITE(54330)), k_46309))) {
(void)({ const Value t85703 = out10_46305; ({ const Value t85704[] = {k_46309}; invoke(t85703, NM(2), SITE(54331), t85704, uint32_t(1)); }); });
}
return undefined;
}
// decide 172924
Value w5776(const Call& c) { (void)c;     Value me_46311 = c[0]; Value you_46312 = c[1]; Value t85708 = c[2]; if (t85708.undef()) t85708 = Value(object()); const Value t85709 = t85708; needObject(t85709); Value t85710 = get(t85709, NM(2290), SITE(54334)); if (t85710.undef()) t85710 = Value(false); Value bracket_46313 = t85710; Value t85711 = get(t85709, NM(1134), SITE(54335)); if (t85711.undef()) t85711 = Value(0.0); Value lead_46314 = t85711; Value t85712 = get(t85709, NM(211), SITE(54336)); if (t85712.undef()) t85712 = Value(false); Value soft9_46315 = t85712; 
double w_46316 = (truthy(bracket_46313) ? ({ Value t85713 = get(me_46311, NM(2291), SITE(54337)); Jmax(num(t85713), num(get(you_46312, NM(2291), SITE(54338)))); }) : 0.0); double wa_46317 = (truthy(bracket_46313) ? (w_46316 - num(get(me_46311, NM(2291), SITE(54339)))) : Jmax(0.0, (-num(lead_46314)))); double wb_46318 = (truthy(bracket_46313) ? (w_46316 - num(get(you_46312, NM(2291), SITE(54340)))) : Jmax(0.0, num(lead_46314)));
if ((less(get(me_46311, NM(1591), SITE(54341)), Value(0.0), 0) || less(get(you_46312, NM(1591), SITE(54342)), Value(0.0), 0))) {
{
if ((less(get(me_46311, NM(1591), SITE(54343)), Value(0.0), 0) && less(get(you_46312, NM(1591), SITE(54344)), Value(0.0), 0))) {
return (({ Value t85716 = get(me_46311, NM(1591), SITE(54349)); less(t85716, get(you_46312, NM(1591), SITE(54350)), 1); }) ? f5778(true, TX(3366), ({ Value t85714 = get(me_46311, NM(1591), SITE(54345)); (num(t85714) - num(get(you_46312, NM(1591), SITE(54346)))); })) : f5778(false, TX(3366), ({ Value t85715 = get(me_46311, NM(1591), SITE(54347)); (num(t85715) - num(get(you_46312, NM(1591), SITE(54348)))); })));
}
return ({ bool t85718 = less(get(you_46312, NM(1591), SITE(54351)), Value(0.0), 0); f5778(t85718, TX(59), ({ Value t85717 = get(me_46311, NM(1591), SITE(54352)); Jmin(num(t85717), num(get(you_46312, NM(1591), SITE(54353)))); })); });
}
}
if (truthy(({ const Value t85719 = f5777(me_46311); truthy(t85719) ? t85719 : f5777(you_46312); }))) {
return f5778(!truthy(f5777(me_46311)), TX(3233), MISSING);
}
double gap3_46321 = ({ Value t85722 = ({ Value t85720 = add(Value(wb_46318), get(you_46312, NM(1591), SITE(54354))); add(t85720, get(you_46312, NM(2090), SITE(54355))); }); (num(t85722) - num(({ Value t85721 = add(Value(wa_46317), get(me_46311, NM(1591), SITE(54356))); add(t85721, get(me_46311, NM(2090), SITE(54357))); }))); });
if (truthy(({ const Value t85723 = bracket_46313; !truthy(t85723) ? t85723 : Value(!truthy(soft9_46315)); }))) {
{
double ba_46326 = ({ Value t85724 = get(me_46311, NM(2291), SITE(54358)); (num(t85724) - num(get(me_46311, NM(2090), SITE(54359)))); }); double bb_46327 = ({ Value t85725 = get(you_46312, NM(2291), SITE(54360)); (num(t85725) - num(get(you_46312, NM(2090), SITE(54361)))); });
if (((ba_46326 > 0.000001) && (bb_46327 > 0.000001))) {
return f5778((ba_46326 < bb_46327), TX(3367), (ba_46326 - bb_46327));
}
if ((ba_46326 > 0.000001)) {
return f5778(false, TX(3368), ba_46326);
}
if ((bb_46327 > 0.000001)) {
return f5778(true, TX(3368), bb_46327);
}
}
}
return f5778((gap3_46321 > 0.0), TX(965), gap3_46321);
}
// function 172968
Value w5787(const Call& c) { (void)c;   const Value got_46358 = c.fn->held_()[0];  Value id_46359 = c[0]; 
return Value(({ const double t85824 = 16.0; put(got_46358, id_46359, Value(t85824)); t85824; }));
}
// function 175367
Value w5953(const Call& c) { (void)c;   const Value s2_46946 = c.fn->held_()[0];  Value c2_46961 = c[0]; 
return ({ Value t88327 = get(s2_46946, NM(2274), SITE(56904)); ({ const Value t88326 = Value(object()); put(t88327, c2_46961, t88326); t88326; }); });
}
// function 175467
Value w5976(const Call& c) { (void)c;     Value x_47016 = c[0]; Value y_47017 = c[1]; 
return Value(({ const double t88602 = ({ bool t88600 = !!truthy(get(x_47016, NM(442), SITE(57132))); (double(t88600) - double(!!truthy(get(y_47017, NM(442), SITE(57133))))); }); truthy(t88602) ? t88602 : ({ Value t88601 = get(y_47017, NM(2391), SITE(57134)); (num(t88601) - num(get(x_47016, NM(2391), SITE(57135)))); }); }));
}
// function 177895
Value w6156(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47678 = c[0]; 
for (Walk t90036(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t90036.next();) { const Value t90037 = listOf(t90036.now()); Value a2_47679 = element(t90037, 0.0); Value b_47680 = element(t90037, 1.0); Value r4_47681 = element(t90037, 2.0); Value n3_47682 = element(t90037, 3.0);
{
{ double q3_47683 = 0.0;
for (; less(Value(q3_47683), n3_47682, 0); (q3_47683 = (q3_47683 + 1.0))) {
(void)({ const Value t90039 = p2_47678; ({ const Value t90040[] = {a2_47679, b_47680, Value(function(w6157, "", 1, {r4_47681}, 2)), Value((({ double t90041 = q3_47683; (t90041 * num(G.TAU73_6052)); }) / num(n3_47682)))}; invoke(t90039, NM(664), SITE(58080), t90040, uint32_t(4)); }); });
} }
(void)({ const Value t90042 = p2_47678; ({ const Value t90043[] = {a2_47679, b_47680, r4_47681, TX(4293), TX(4183), Value(0.006)}; invoke(t90042, NM(171), SITE(58081), t90043, uint32_t(6)); }); });
(void)({ const Value t90044 = p2_47678; ({ const Value t90045[] = {a2_47679, b_47680, Value((num(r4_47681) * 0.3)), TX(4294), Value(0.0)}; invoke(t90044, NM(171), SITE(58082), t90045, uint32_t(5)); }); });
}
}
return undefined;
}
// function 177963
Value w6168(const Call& c) { (void)c;     Value p2_47712 = c[0]; 
return ({ const Value t90139 = p2_47712; ({ const Value t90140[] = {Value(0.2), Value(0.28), Value(function(w6169, "", 1, {}, 2)), Value((-0.03))}; invoke(t90139, NM(664), SITE(58130), t90140, uint32_t(4)); }); });
}
// function 178013
Value w6176(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47729 = c[0]; 
(void)({ const Value t90212 = p2_47729; ({ const Value t90213[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH8_6061 - 0.74)), ({ const Value t90214 = p2_47729; ({ const Value t90215[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4355)}), listed({Value(0.35), TX(4356)}), listed({Value(1.0), TX(4357)})}; invoke(t90214, NM(127), SITE(58163), t90215, uint32_t(7)); }); }), Value(0.0)}; invoke(t90212, NM(61), SITE(58164), t90213, uint32_t(6)); }); });
for (Walk t90216(listed({Value(1.5), Value(2.4)})); t90216.next();) { Value y_47730 = t90216.now();
(void)({ const Value t90217 = p2_47729; ({ const Value t90218[] = {Value((-0.075)), y_47730, Value(0.15), Value(0.04), TX(4358)}; invoke(t90217, NM(61), SITE(58165), t90218, uint32_t(5)); }); });
}
(void)({ const Value t90219 = p2_47729; ({ const Value t90220[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1840)}; invoke(t90219, NM(61), SITE(58166), t90220, uint32_t(5)); }); });
return undefined;
}
// function 178867
Value w6247(const Call& c) { (void)c;   const Value dim15_47918 = c.fn->held_()[0]; const Value R6_47915 = c.fn->held_()[1];  Value p2_47990 = c[0]; 
(void)({ const Value t90880 = p2_47990; ({ const Value t90881[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t90880, NM(239), SITE(58531), t90881, uint32_t(3)); }); });
for (Walk t90882(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t90882.next();) { const Value t90883 = listOf(t90882.now()); Value a2_47991 = element(t90883, 0.0); Value b_47992 = element(t90883, 1.0);
{
(void)({ const Value t90884 = p2_47990; ({ const Value t90885[] = {a2_47991, b_47992, Value(0.56), Value(0.44), ({ const Value t90886[] = {TX(4433)}; call(dim15_47918, undefined, t90886, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t90884, NM(61), SITE(58532), t90885, uint32_t(7)); }); });
{ double n3_47993 = 0.0;
for (; (n3_47993 < 16.0); (n3_47993 = (n3_47993 + 1.0))) {
{
Value u_47994 = ({ Value t90888 = add(a2_47991, Value(0.04)); add(t90888, Value((num(call(R6_47915, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_47995 = ({ Value t90889 = add(b_47992, Value(0.04)); add(t90889, Value((num(call(R6_47915, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t90890 = p2_47990; ({ const Value t90891[] = {listed({listed({u_47994, v_47995}), listed({add(u_47994, Value(0.08)), add(v_47995, Value((0.02 * (num(call(R6_47915, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t90892[] = {TX(4434)}; call(dim15_47918, undefined, t90892, uint32_t(1)); }), Value(0.006)}; invoke(t90890, NM(117), SITE(58533), t90891, uint32_t(3)); }); });
}
} }
for (Walk t90893(listed({Value(0.17), Value(0.39)})); t90893.next();) { Value e_47996 = t90893.now();
(void)({ const Value t90894 = p2_47990; ({ const Value t90895[] = {listed({listed({add(a2_47991, e_47996), b_47992}), listed({add(a2_47991, e_47996), add(b_47992, Value(0.44))})}), ({ const Value t90896[] = {TX(4377)}; call(dim15_47918, undefined, t90896, uint32_t(1)); }), Value(0.009)}; invoke(t90894, NM(117), SITE(58534), t90895, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 179259
Value w6269(const Call& c) { (void)c;     Value q3_48063 = c[0]; 
return listed({get(q3_48063, NM(80), SITE(58652)), q3_48063});
}
// mostly 181212
Value f6502(Value c2_48720, Value d_48721) { 
const Value t92759 = c2_48720; needObject(t92759); Value P15_48722 = get(t92759, NM(876), SITE(59607)); Value G22_48723 = get(t92759, NM(703), SITE(59608)); bool v_48724 = !equal(get(d_48721, NM(152), SITE(59609)), TX(766)); Value X_48725 = add(get(P15_48722, NM(61), SITE(59610)), Value(0.15)); double len3_48726 = 11.2;
return made(SHAPE(1041), {Value(len3_48726), (v_48724 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w6503, "view", 1, {Value(v_48724), X_48725}, 2)), ({ Arr* t92760 = array(3); t92760->push(listed({Value(0.4), TX(3051), TX(4744)})); spread(t92760, (v_48724 ? listed({listed({Value(4.5), TX(3051), TX(4745)})}) : Value(array()))); t92760->push(listed({Value((v_48724 ? 8.0 : 5.0)), TX(3070), TX(4746)})); Value{t92760}; }), listed({listed({Value(3.6), TX(1405), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(1405), Value(2.0), Value(0.6)})}), Value(function(w6504, "at", 1, {X_48725, Value(v_48724), d_48721, G22_48723}, 0))});
}
// function 181259
Value w6513(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48756 = c[0]; 
return ({ const Value t92851[] = {p2_48756, Value(1.15)}; call(G.bow3_6233, undefined, t92851, uint32_t(2)); });
}
// painter 181317
Value f6524(Value who3_48794, Value q2_48795, Value t_48796, double v_48797, Value more8_48798) { Globals& G = *now_; 
Value m3_48799 = ({ Obj* t92951 = object(9); t92951->put(NM(425), who3_48794); t92951->put(NM(7), Value(((({ Value t92952 = get(q2_48795, NM(7), SITE(59732)); (num(t92952) - G.GAP5_6243); }) - 0.115) - 0.42))); t92951->put(NM(370), Value(1.0)); t92951->put(NM(361), TX(1213)); t92951->put(NM(174), t_48796); t92951->put(NM(84), TX(4766)); t92951->put(NM(496), Value((num(get(q2_48795, NM(7), SITE(59733))) / 0.42))); t92951->put(NM(877), Value((truthy(get(q2_48795, NM(145), SITE(59734))) ? 0.0 : 0.58))); copyInto(t92951, more8_48798); Value{t92951}; });
(void)({ const Value t92953 = made(SHAPE(1097), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_48795, NM(145), SITE(59735))) ? 0.06 : 1.15)), Value((truthy(get(q2_48795, NM(145), SITE(59736))) ? 0.0 : (-0.35)))}); set(m3_48799, NM(876), t92953, SITE(59737)); t92953; });
double h4_48800 = ((truthy(get(q2_48795, NM(145), SITE(59738))) ? 0.9 : 0.58) - 0.01); double a2_48801 = ((num(get(get(m3_48799, NM(876), SITE(59739)), NM(245), SITE(59740))) * 0.6) + 0.04); Value k_48802 = ({ const Value t92957 = ({ Value t92955; t92955 = ({ const Value t92956 = more8_48798; if (t92956.none()) goto L92954; get(t92956, NM(152), SITE(59741)); }); L92954: t92955; }); truthy(t92957) ? t92957 : Value(1.0); }); double sx_48803 = (std::sin(a2_48801) * 0.52); double sy_48804 = (h4_48800 + (std::cos(a2_48801) * 0.52));
(void)({ Value t92961 = get(m3_48799, NM(876), SITE(59745)); ({ const Value t92960 = listed({Value(((({ double t92959 = (({ Value t92958 = get(q2_48795, NM(7), SITE(59742)); (num(t92958) - G.GAP5_6243); }) - 0.115); (t92959 - num(get(m3_48799, NM(7), SITE(59743)))); }) / num(k_48802)) - sx_48803)), Value((((num(get(q2_48795, NM(8), SITE(59744))) - 0.03) / num(k_48802)) - sy_48804))}); set(t92961, NM(329), t92960, SITE(59746)); t92960; }); });
return m3_48799;
}
// view 181360
Value w6527(const Call& c) { Globals& G = *now_; (void)c;   const double A3_48812 = num(c.fn->held_()[0]); const Value px3_48818 = c.fn->held_()[1]; const Value G22_48810 = c.fn->held_()[2]; const double D11_48815 = num(c.fn->held_()[3]); const Value drip2_48819 = c.fn->held_()[4]; const double dy_48820 = num(c.fn->held_()[5]);  Value t_48821 = c[0]; 
return (less(t_48821, Value(A3_48812), 0) ? listed({Value((num(px3_48818) - 0.62)), Value(Jmin(1.15, (num(get(G22_48810, NM(227), SITE(59767))) * 0.8))), Value(1.7)}) : (less(t_48821, Value(D11_48815), 0) ? listed({get(G22_48810, NM(186), SITE(59768)), Value(1.15), ({ const Value t92968[] = {G22_48810}; call(G.close2_6242, undefined, t92968, uint32_t(1)); })}) : listed({add(drip2_48819, Value(0.35)), Value((dy_48820 + (truthy(get(G22_48810, NM(461), SITE(59769))) ? 0.3 : 0.05))), Value((truthy(get(G22_48810, NM(461), SITE(59770))) ? 1.75 : 2.1))})));
}
// room6 181429
Value w6542(const Call& c) { Globals& G = *now_; (void)c;     Value x_48896 = c[0]; Value V5_48897 = c[1]; Value X_48898 = c[2]; Value w_48899 = c[3]; Value h4_48900 = c[4]; const Value t93087 = c[5]; needObject(t93087); Value G22_48901 = get(t93087, NM(703), SITE(59838)); Value high4_48902 = get(t93087, NM(227), SITE(59839)); Value wx_48903 = get(t93087, NM(2462), SITE(59840)); Value host5_48904 = get(t93087, NM(2415), SITE(59841)); Value t_48905 = get(t93087, NM(174), SITE(59842)); Value L5_48906 = get(t93087, NM(256), SITE(59843)); 
Value k_48907 = get(V5_48897, NM(152), SITE(59844)); Value y_48908 = get(V5_48897, NM(8), SITE(59845)); Value p_48909 = ({ const Value t93088[] = {x_48896, k_48907}; construct(G.Pen2_2405, t93088, uint32_t(2)); }); double l_48910 = (((-num(get(V5_48897, NM(331), SITE(59846)))) / num(k_48907)) - 0.1); double r4_48911 = ((l_48910 + (num(w_48899) / num(k_48907))) + 0.2); double W9_48912 = (r4_48911 - l_48910);
(void)({ const Value t93089 = TX(825); set(x_48896, NM(27), t93089, SITE(59847)); t93089; });
(void)({ const Value t93090 = x_48896; ({ const Value t93091[] = {Value(0.0), Value(0.0), w_48899, h4_48900}; invoke(t93090, NM(46), SITE(59848), t93091, uint32_t(4)); }); });
(void)({ const Value t93092 = p_48909; ({ const Value t93093[] = {({ const Value t93094[] = {Value(0.0)}; call(X_48898, undefined, t93094, uint32_t(1)); }), y_48908, Value(function(w6543, "", 1, {Value(l_48910), Value(W9_48912), high4_48902, Value(r4_48911), V5_48897, G22_48901, k_48907, wx_48903}, 2))}; invoke(t93092, NM(81), SITE(59849), t93093, uint32_t(3)); }); });
(void)({ const Value t93095 = x_48896; invoke(t93095, NM(35), SITE(59850), nullptr, uint32_t(0)); });
(void)({ const Value t93096 = x_48896; invoke(t93096, NM(119), SITE(59851), nullptr, uint32_t(0)); });
(void)({ const Value t93097 = x_48896; ({ const Value t93098[] = {({ const Value t93099[] = {wx_48903}; call(X_48898, undefined, t93099, uint32_t(1)); }), Value((num(y_48908) - (1.94 * num(k_48907)))), Value((0.8 * num(k_48907))), Value((0.82 * num(k_48907)))}; invoke(t93097, NM(120), SITE(59852), t93098, uint32_t(4)); }); });
(void)({ const Value t93100 = x_48896; invoke(t93100, NM(121), SITE(59853), nullptr, uint32_t(0)); });
if (truthy(L5_48906)) {
(void)({ Value t93103 = ({ const Value t93101[] = {get(host5_48904, NM(7), SITE(59854))}; call(X_48898, undefined, t93101, uint32_t(1)); }); f931(x_48896, t93103, y_48908, k_48907, ({ Obj* t93102 = object(6); copyInto(t93102, L5_48906); copyInto(t93102, host5_48904); t93102->put(NM(7), ({ 0.0; undefined; })); t93102->put(NM(256), ({ 0.0; undefined; })); t93102->put(NM(502), t_48905); t93102->put(NM(174), t_48905); Value{t93102}; })); });
}
(void)({ const Value t93104 = TX(4786); set(x_48896, NM(27), t93104, SITE(59855)); t93104; });
(void)({ const Value t93105 = x_48896; invoke(t93105, NM(119), SITE(59856), nullptr, uint32_t(0)); });
(void)({ const Value t93106 = x_48896; ({ const Value t93107[] = {({ const Value t93108[] = {add(wx_48903, Value(0.1))}; call(X_48898, undefined, t93108, uint32_t(1)); }), Value((num(y_48908) - (1.12 * num(k_48907))))}; invoke(t93106, NM(326), SITE(59857), t93107, uint32_t(2)); }); });
(void)({ const Value t93109 = x_48896; ({ const Value t93110[] = {({ const Value t93111[] = {add(wx_48903, Value(0.42))}; call(X_48898, undefined, t93111, uint32_t(1)); }), Value((num(y_48908) - (1.94 * num(k_48907))))}; invoke(t93109, NM(276), SITE(59858), t93110, uint32_t(2)); }); });
(void)({ const Value t93112 = x_48896; ({ const Value t93113[] = {({ const Value t93114[] = {add(wx_48903, Value(0.6))}; call(X_48898, undefined, t93114, uint32_t(1)); }), Value((num(y_48908) - (1.94 * num(k_48907))))}; invoke(t93112, NM(276), SITE(59859), t93113, uint32_t(2)); }); });
(void)({ const Value t93115 = x_48896; ({ const Value t93116[] = {({ const Value t93117[] = {add(wx_48903, Value(0.28))}; call(X_48898, undefined, t93117, uint32_t(1)); }), Value((num(y_48908) - (1.12 * num(k_48907))))}; invoke(t93115, NM(276), SITE(59860), t93116, uint32_t(2)); }); });
(void)({ const Value t93118 = x_48896; invoke(t93118, NM(204), SITE(59861), nullptr, uint32_t(0)); });
(void)({ const Value t93119 = x_48896; invoke(t93119, NM(40), SITE(59862), nullptr, uint32_t(0)); });
(void)({ const Value t93120 = p_48909; ({ const Value t93121[] = {({ const Value t93122[] = {Value(0.0)}; call(X_48898, undefined, t93122, uint32_t(1)); }), y_48908, Value(function(w6545, "", 1, {wx_48903, h4_48900, y_48908, k_48907, Value(l_48910), Value(W9_48912), Value(r4_48911), t_48905}, 2))}; invoke(t93120, NM(81), SITE(59863), t93121, uint32_t(3)); }); });
return undefined;
}
// pads 181545
Value f6556(Value c2_48972) { Globals& G = *now_; 
Value w_48973 = get(get(c2_48972, NM(703), SITE(59926)), NM(149), SITE(59927)); Value cx_48974 = ({ Value t93258 = get(w_48973, NM(7), SITE(59928)); add(t93258, Value((equal(get(get(c2_48972, NM(703), SITE(59929)), NM(83), SITE(59930)), TX(772)) ? 0.1 : (-0.06)))); }); Value cy_48975 = add(get(w_48973, NM(61), SITE(59931)), Value(0.1)); Value mx_48976 = add(({ Value t93259 = get(w_48973, NM(7), SITE(59932)); add(t93259, get(w_48973, NM(61), SITE(59933))); }), Value(0.26));
return made(SHAPE(1003), {TX(4394), listed({Value((num(get(w_48973, NM(7), SITE(59934))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_48972, NM(425), SITE(59935)), TX(4394)})}), ({ Arr* t93260 = array(3); spread(t93260, ({ const Value t93261[] = {({ const Value t93262[] = {Value(0.02), Value(0.7)}; call(G.backs2_6031, undefined, t93262, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93261, uint32_t(2)); })); t93260->push(listed({Value(1.72), TX(4805)})); spread(t93260, ({ const Value t93263[] = {({ const Value t93264[] = {Value(3.12), Value(3.9)}; call(G.backs2_6031, undefined, t93264, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93263, uint32_t(2)); })); Value{t93260}; }), Value(function(w6557, "at", 1, {cx_48974, cy_48975, c2_48972, mx_48976}, 0))});
}
// function 181600
Value w6573(const Call& c) { (void)c;   const double hx7_49027 = num(c.fn->held_()[0]); const Value hy2_49028 = c.fn->held_()[1]; const Value c2_49009 = c.fn->held_()[2]; const double tilt2_49026 = num(c.fn->held_()[3]); const Value d_49011 = c.fn->held_()[4]; const Value G22_49010 = c.fn->held_()[5];  Value p_49035 = c[0]; 
(void)({ const Value t93374 = p_49035; ({ const Value t93375[] = {Value(hx7_49027), hy2_49028, Value(function(w6574, "", 1, {c2_49009}, 2)), Value(((tilt2_49026 * num(d_49011)) * 1.75)), Value(1.0)}; invoke(t93374, NM(664), SITE(59984), t93375, uint32_t(5)); }); });
if ((tilt2_49026 > 0.8)) {
{
double a2_49037 = (hx7_49027 - (num(d_49011) * 0.13)); double y_49038 = (num(hy2_49028) - 0.03);
(void)({ const Value t93376 = p_49035; ({ const Value t93377[] = {listed({listed({Value(a2_49037), Value(y_49038)}), listed({Value((a2_49037 - (num(d_49011) * 0.03))), Value((num(get(G22_49010, NM(2406), SITE(59985))) - 0.12))})}), TX(4813), Value(0.014)}; invoke(t93376, NM(117), SITE(59986), t93377, uint32_t(3)); }); });
}
}
return undefined;
}
// function 181810
Value w6624(const Call& c) { (void)c;   const Value wx_49203 = c.fn->held_()[0]; const Value wy_49204 = c.fn->held_()[1]; const Value t_49206 = c.fn->held_()[2]; const Value wux_49209 = c.fn->held_()[3]; const Value arc2_49207 = c.fn->held_()[4]; const Value gx_49212 = c.fn->held_()[5];  Value p_49214 = c[0]; 
(void)({ const Value t93668 = p_49214; ({ const Value t93669[] = {Value((num(wx_49203) - 0.03)), Value((num(wy_49204) - 0.055)), Value(0.27), Value(0.1), (less(t_49206, Value(3.0), 0) ? TX(4830) : TX(4831)), Value(0.6), Value(0.01)}; invoke(t93668, NM(61), SITE(60143), t93669, uint32_t(7)); }); });
if (less(t_49206, Value(0.5), 1)) {
(void)({ const Value t93670 = p_49214; ({ const Value t93671[] = {listed({listed({Value((num(wx_49203) - 0.03)), add(wy_49204, Value(0.045))}), listed({wux_49209, add(wy_49204, Value(0.045))})}), (truthy(arc2_49207) ? TX(4832) : TX(4833)), Value(0.012)}; invoke(t93670, NM(117), SITE(60144), t93671, uint32_t(3)); }); });
}
if (less(t_49206, Value(3.4), 1)) {
(void)({ const Value t93672 = p_49214; ({ const Value t93673[] = {listed({listed({Value((num(wx_49203) - 0.03)), add(wy_49204, Value(0.045))}), listed({gx_49212, add(wy_49204, Value(0.045))})}), TX(1864), Value(0.014)}; invoke(t93672, NM(117), SITE(60145), t93673, uint32_t(3)); }); });
}
return undefined;
}
// function 182896
Value w6664(const Call& c) { (void)c;   const Value st6_49395 = c.fn->held_()[0]; const Value q2_49397 = c.fn->held_()[1]; const Value id_49396 = c.fn->held_()[2];   
return ({ const bool t93981 = equal(get(st6_49395, NM(2238), SITE(60331)), q2_49397); !t93981 ? Value(t93981) : f6663(0.0, id_49396, st6_49395, q2_49397); });
}
// haggle 184325
Value f6682(Value c2_49496, Value d_49497) { Globals& G = *now_; 
const Value t94179 = c2_49496; needObject(t94179); Value P15_49498 = get(t94179, NM(876), SITE(60508)); Value G22_49499 = get(t94179, NM(703), SITE(60509)); Value q2_49500 = ({ Value t94180 = G.SELLERS_6347; element(t94180, get(d_49497, NM(123), SITE(60510))); }); Value a2_49501 = ({ const Value t94181[] = {P15_49498}; call(G.spot5_6349, undefined, t94181, uint32_t(1)); }); double say6_49502 = 2.6; bool shut3_49503 = equal(get(d_49497, NM(101), SITE(60511)), TX(4861)); double len3_49504 = (shut3_49503 ? 9.6 : (equal(get(d_49497, NM(101), SITE(60512)), TX(4862)) ? 7.6 : 6.4)); Value door5_49505 = add(get(P15_49498, NM(186), SITE(60513)), Value(0.1)); Value line10_49506 = ({ Value t94182 = made(SHAPE(1161), {TX(4863), TX(4864), TX(4865), TX(4866)}); element(t94182, get(d_49497, NM(101), SITE(60514))); }); Value s2_49507 = ({ const Value t94183[] = {get(q2_49500, NM(425), SITE(60515)), add(a2_49501, Value(1.0))}; construct(G.Way2_6036, t94183, uint32_t(2)); });
(void)({ const Value t94186 = ({ const Value t94184 = s2_49507; ({ const Value t94185[] = {Value((-1.0))}; invoke(t94184, NM(169), SITE(60516), t94185, uint32_t(1)); }); }); ({ const Value t94187[] = {TX(1396), Value(say6_49502)}; invoke(t94186, NM(1131), SITE(60517), t94187, uint32_t(2)); }); });
if (shut3_49503) {
(void)({ const Value t94192 = ({ const Value t94190 = ({ const Value t94188 = s2_49507; ({ const Value t94189[] = {TX(925), Value(0.9)}; invoke(t94188, NM(1131), SITE(60518), t94189, uint32_t(2)); }); }); ({ const Value t94191[] = {door5_49505, Value(1.7)}; invoke(t94190, NM(1127), SITE(60519), t94191, uint32_t(2)); }); }); ({ const Value t94193[] = {Value(1.0)}; invoke(t94192, NM(101), SITE(60520), t94193, uint32_t(1)); }); });
} else {
(void)({ const Value t94196 = ({ const Value t94194 = s2_49507; ({ const Value t94195[] = {(equal(get(d_49497, NM(101), SITE(60522)), TX(4867)) ? TX(1237) : (equal(get(d_49497, NM(101), SITE(60521)), TX(4862)) ? TX(1183) : TX(1396))), Value(9.0), (equal(get(d_49497, NM(101), SITE(60523)), TX(4862)) ? made(SHAPE(181), {TX(498)}) : Value(object()))}; invoke(t94194, NM(1131), SITE(60524), t94195, uint32_t(3)); }); }); invoke(t94196, NM(101), SITE(60525), nullptr, uint32_t(0)); });
}
Value in__49508 = get(s2_49507, NM(174), SITE(60526)); Value y_49509 = G.man_8330;
return made(SHAPE(1076), {Value(len3_49504), ({ const Value t94197[] = {P15_49498, G22_49499}; call(G.look5_6350, undefined, t94197, uint32_t(2)); }), listed({listed({Value((shut3_49503 ? (say6_49502 + 0.1) : say6_49502)), get(q2_49500, NM(425), SITE(60527)), line10_49506})}), ({ Arr* t94198 = array(2); t94198->push(listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), Value(len3_49504)})); spread(t94198, (shut3_49503 ? listed({listed({add(in__49508, Value(1.88)), TX(1505), Value(0.0), Value(0.5)}), listed({add(in__49508, Value(2.64)), TX(597), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t94198}; }), Value(function(w6683, "at", 1, {y_49509, a2_49501, Value(say6_49502), d_49497, Value(shut3_49503), in__49508, q2_49500, c2_49496, G22_49499, s2_49507, P15_49498}, 0))});
}
// sold 184391
Value f6694(Value c2_49556, Value d_49557) { Globals& G = *now_; 
const Value t94285 = c2_49556; needObject(t94285); Value P15_49558 = get(t94285, NM(876), SITE(60597)); Value G22_49559 = get(t94285, NM(703), SITE(60598)); Value a2_49560 = ({ const Value t94286[] = {P15_49558}; call(G.spot5_6349, undefined, t94286, uint32_t(1)); }); bool dealer2_49561 = equal(get(d_49557, NM(425), SITE(60599)), TX(4879)); Value b_49562 = (dealer2_49561 ? TX(4879) : (equal(get(d_49557, NM(425), SITE(60600)), TX(1168)) ? TX(4729) : TX(3636))); Value f3_49563 = get(G22_49559, NM(149), SITE(60601)); Value z_49564 = ({ const Value t94287[] = {b_49562, add(a2_49560, Value(0.2))}; construct(G.Way2_6036, t94287, uint32_t(2)); }); Value X_49565 = add(({ Value t94288 = get(f3_49563, NM(7), SITE(60602)); add(t94288, get(f3_49563, NM(61), SITE(60603))); }), Value(0.2));
(void)({ const Value t94295 = ({ const Value t94293 = ({ const Value t94291 = ({ const Value t94289 = z_49564; ({ const Value t94290[] = {Value((-1.0))}; invoke(t94289, NM(169), SITE(60604), t94290, uint32_t(1)); }); }); ({ const Value t94292[] = {TX(1209), Value(0.8)}; invoke(t94291, NM(1131), SITE(60605), t94292, uint32_t(2)); }); }); ({ const Value t94294[] = {X_49565, Value(1.1)}; invoke(t94293, NM(1127), SITE(60606), t94294, uint32_t(2)); }); }); ({ const Value t94296[] = {Value((-1.0))}; invoke(t94295, NM(169), SITE(60607), t94296, uint32_t(1)); }); });
Value kick_49566 = add(get(z_49564, NM(174), SITE(60608)), Value(0.45));
(void)({ const Value t94303 = ({ const Value t94301 = ({ const Value t94299 = ({ const Value t94297 = z_49564; ({ const Value t94298[] = {TX(1212), Value(1.1)}; invoke(t94297, NM(1131), SITE(60609), t94298, uint32_t(2)); }); }); ({ const Value t94300[] = {(dealer2_49561 ? TX(1376) : TX(1235)), Value(2.0), (dealer2_49561 ? made(SHAPE(181), {TX(31)}) : Value(object()))}; invoke(t94299, NM(1131), SITE(60610), t94300, uint32_t(3)); }); }); ({ const Value t94302[] = {a2_49560, Value(1.2)}; invoke(t94301, NM(1127), SITE(60611), t94302, uint32_t(2)); }); }); ({ const Value t94304[] = {Value(1.0)}; invoke(t94303, NM(169), SITE(60612), t94304, uint32_t(1)); }); });
Value t1_49567 = add(get(z_49564, NM(174), SITE(60613)), Value(1.6));
(void)({ const Value t94307 = ({ const Value t94305 = z_49564; ({ const Value t94306[] = {TX(497), Value(1.2)}; invoke(t94305, NM(1131), SITE(60614), t94306, uint32_t(2)); }); }); ({ const Value t94308[] = {TX(500), Value(5.4)}; invoke(t94307, NM(1131), SITE(60615), t94308, uint32_t(2)); }); });
Value t2_49568 = add(t1_49567, Value(3.4)); bool back6_49569 = equal(get(d_49557, NM(425), SITE(60616)), TX(4212)); Value len0_49570 = get(z_49564, NM(174), SITE(60617));
(void)({ const Value t94314 = ({ const Value t94311 = ({ const Value t94309 = z_49564; ({ const Value t94310[] = {Value((-1.0))}; invoke(t94309, NM(169), SITE(60618), t94310, uint32_t(1)); }); }); ({ const Value t94312[] = {(truthy(({ const Value t94313[] = {G22_49559}; call(G.pushed2_6354, undefined, t94313, uint32_t(1)); })) ? Value((num(get(get(G22_49559, NM(149), SITE(60619)), NM(7), SITE(60620))) - 0.25)) : get(G22_49559, NM(186), SITE(60621))), Value(1.6)}; invoke(t94311, NM(1127), SITE(60622), t94312, uint32_t(2)); }); }); ({ const Value t94315[] = {Value(1.0)}; invoke(t94314, NM(101), SITE(60623), t94315, uint32_t(1)); }); });
Value go4_49571 = add(get(z_49564, NM(174), SITE(60624)), Value(0.4)); Value len3_49572 = add(go4_49571, Value(3.4)); Value foot8_49573 = ({ const Value t94316[] = {G22_49559}; call(G.pushed2_6354, undefined, t94316, uint32_t(1)); }); bool girls_49574 = (equal(get(d_49557, NM(425), SITE(60625)), TX(1168)) && !truthy(foot8_49573)); Value line10_49575 = ({ Value t94317 = made(SHAPE(1166), {TX(4880), TX(4881), TX(4882), TX(4883)}); element(t94317, get(d_49557, NM(425), SITE(60626))); });
return made(SHAPE(1164), {len3_49572, ({ const Value t94318[] = {P15_49558, G22_49559}; call(G.look5_6350, undefined, t94318, uint32_t(2)); }), (girls_49574 ? listed({add(kick_49566, Value(2.2))}) : (truthy(foot8_49573) ? null : listed({add(go4_49571, Value(0.1))}))), Value((truthy(foot8_49573) ? 0.0 : (num(len3_49572) - 0.1))), ({ Arr* t94319 = array(2); t94319->push(listed({(back6_49569 ? add(t1_49567, Value(0.9)) : add(kick_49566, Value(0.5))), b_49562, line10_49575})); spread(t94319, (equal(get(d_49557, NM(425), SITE(60627)), TX(1168)) ? listed({listed({add(kick_49566, Value(3.6)), TX(1168), TX(4884)})}) : (dealer2_49561 ? listed({listed({add(t1_49567, Value(1.2)), b_49562, TX(4885)})}) : Value(array())))); Value{t94319}; }), ({ Arr* t94320 = array(4); t94320->push(listed({kick_49566, TX(4722), Value(0.0), Value(0.6)})); t94320->push(listed({t1_49567, TX(1139), Value(2.0), Value(0.7)})); t94320->push(listed({t2_49568, TX(1405), Value(0.0), Value(0.7)})); spread(t94320, (truthy(foot8_49573) ? Value(array()) : listed({listed({get(z_49564, NM(174), SITE(60628)), TX(1519), Value(0.0), Value(0.4)})}))); Value{t94320}; }), Value(function(w6695, "at", 1, {G22_49559, go4_49571, z_49564, a2_49560, t1_49567, kick_49566, t2_49568, Value(back6_49569), Value(dealer2_49561), len0_49570, d_49557, f3_49563, Value(girls_49574), foot8_49573, b_49562, P15_49558}, 0))});
}
// at 184564
Value w6743(const Call& c) { Globals& G = *now_; (void)c;   const double B14_49726 = num(c.fn->held_()[0]); const Value G22_49721 = c.fn->held_()[1]; const double tall2_49723 = num(c.fn->held_()[2]); const Value a2_49722 = c.fn->held_()[3]; const double A3_49725 = num(c.fn->held_()[4]); const Value table11_49727 = c.fn->held_()[5]; const Value P15_49720 = c.fn->held_()[6]; const Value d_49719 = c.fn->held_()[7];  Value t_49730 = c[0]; 
Value pour_49731 = ({ const Value t94535[] = {t_49730, Value((B14_49726 + 0.4)), Value((B14_49726 + 3.4))}; call(G.on12_6366, undefined, t94535, uint32_t(3)); }); bool late3_49732 = less(t_49730, Value((B14_49726 + 3.6)), 1); Value m3_49733 = made(SHAPE(184), {TX(1074), TX(4165)});
Value men_49734 = listed({made(SHAPE(1167), {TX(4644), Value((num(get(G22_49721, NM(186), SITE(60786))) - 0.3)), Value(1.0), ((Jmod(num(t_49730), 6.0) < 3.0) ? TX(1428) : TX(500)), t_49730, Value(tall2_49723)}), ({ Obj* t94536 = object(7); t94536->put(NM(425), TX(3160)); t94536->put(NM(7), add(get(G22_49721, NM(186), SITE(60787)), Value(0.6))); t94536->put(NM(370), Value(1.0)); t94536->put(NM(361), ((less(t_49730, Value(2.1), 1) && less(t_49730, Value(4.6), 0)) ? TX(497) : (late3_49732 ? TX(1121) : TX(1396)))); t94536->put(NM(174), t_49730); t94536->put(NM(493), Value(tall2_49723)); copyInto(t94536, (late3_49732 ? m3_49733 : Value(0.0))); Value{t94536}; }), ({ Obj* t94537 = object(6); t94537->put(NM(425), TX(3154)); t94537->put(NM(7), Value((num(a2_49722) - 0.02))); t94537->put(NM(370), Value(1.0)); t94537->put(NM(361), (late3_49732 ? TX(1121) : (less(t_49730, Value(A3_49725), 0) ? TX(1236) : TX(1209)))); t94537->put(NM(174), t_49730); copyInto(t94537, (late3_49732 ? m3_49733 : Value(0.0))); Value{t94537}; }), ({ Obj* t94538 = object(7); t94538->put(NM(425), TX(3158)); t94538->put(NM(7), add(a2_49722, Value(0.5))); t94538->put(NM(370), Value(1.0)); t94538->put(NM(361), (less(t_49730, Value(2.0), 0) ? TX(497) : (late3_49732 ? TX(1121) : TX(1396)))); t94538->put(NM(174), t_49730); t94538->put(NM(493), Value(1.0)); copyInto(t94538, (late3_49732 ? m3_49733 : Value(0.0))); Value{t94538}; }), made(SHAPE(1077), {TX(3159), add(a2_49722, Value(1.55)), Value((-1.0)), TX(500), t_49730})});
Value o_49735 = ({ const Value t94539 = men_49734; ({ const Value t94540[] = {Value((-1.0))}; invoke(t94539, NM(81), SITE(60788), t94540, uint32_t(1)); }); });
if (truthy(pour_49731)) {
(void)f6109(o_49735, add(table11_49727, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_49732) {
(void)f6109(o_49735, add(table11_49727, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t94541 = object(4); t94541->put(NM(1137), made(SHAPE(986), {Value(true)})); copyInto(t94541, (truthy(({ const Value t94542[] = {t_49730, Value(A3_49725), Value(B14_49726)}; call(G.on12_6366, undefined, t94542, uint32_t(3)); })) ? made(SHAPE(1183), {Value(1.0), Value(array())}) : made(SHAPE(1184), {men_49734}))); t94541->put(NM(76), made(SHAPE(1185), {Value(1.0), Value(1.0)})); t94541->put(NM(149), (truthy(({ const Value t94543[] = {t_49730, Value(A3_49725), Value(B14_49726)}; call(G.on12_6366, undefined, t94543, uint32_t(3)); })) ? listed({Value(function(w6744, "", 1, {P15_49720, d_49719, t_49730, Value(A3_49725)}, 2))}) : listed({Value(function(w6745, "", 1, {P15_49720, t_49730}, 2)), Value(function(w6747, "", 1, {table11_49727, t_49730, Value(B14_49726), d_49719, pour_49731, Value(late3_49732)}, 2))}))); Value{t94541}; });
}
// T6 188997
Value f6780(Value q2_49921, double W9_49922, double w_49917, Value p_49908, Value k_49915) { if (missing(W9_49922)) W9_49922 = w_49917; 
return ({ const Value t95014 = p_49908; ({ const Value t95015[] = {q2_49921, k_49915, Value(W9_49922)}; invoke(t95014, NM(570), SITE(61191), t95015, uint32_t(3)); }); });
}
// screenful 195029
Value f6852() { Globals& G = *now_; 
Value k_50156 = (truthy(call(G.away2_7078, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_6961, undefined, nullptr, uint32_t(0))); Value n3_50157 = (truthy(k_50156) ? element(get(G.S43_6763, NM(233), SITE(61966)), k_50156) : Value(0.0)); Value hands2_50158 = ({ const Value t95795 = get(G.body2_6737, NM(18), SITE(61967)); ({ const Value t95796[] = {TX(5058)}; invoke(t95795, NM(2082), SITE(61968), t95796, uint32_t(1)); }); }); Value see3_50159 = (truthy(({ const bool t95797 = !truthy(k_50156); t95797 ? Value(t95797) : hands2_50158; })) ? Value(0.0) : (equal(n3_50157, Value(3.0)) ? Value(2.0) : get(get(G.S43_6763, NM(2566), SITE(61969)), NM(1090), SITE(61970)))); Value veil4_50160 = ({ const Value t95804 = ({ const Value t95801 = ({ const bool t95798 = ((equal(see3_50159, Value(2.0)) && (equal(n3_50157, Value(1.0)) || equal(n3_50157, Value(2.0)))) && equal(get(get(G.S43_6763, NM(2566), SITE(61971)), NM(2567), SITE(61972)), Value(1.0))); !t95798 ? Value(t95798) : get(G.tallScreen_6978, NM(2568), SITE(61973)); }); !truthy(t95801) ? t95801 : Value(!truthy(({ const Value t95799 = get(G.body2_6737, NM(18), SITE(61974)); ({ const Value t95800[] = {TX(5116)}; invoke(t95799, NM(2082), SITE(61975), t95800, uint32_t(1)); }); }))); }); !truthy(t95804) ? t95804 : Value(!truthy(({ const Value t95802 = get(G.body2_6737, NM(18), SITE(61976)); ({ const Value t95803[] = {TX(5117)}; invoke(t95802, NM(2082), SITE(61977), t95803, uint32_t(1)); }); }))); }); bool bare6_50161 = (equal(see3_50159, Value(2.0)) && !truthy(veil4_50160)); Value more8_50162 = ({ const Value t95808 = ({ const bool t95805 = (!truthy(n3_50157) && bare6_50161); !t95805 ? Value(t95805) : get(G.tallScreen_6978, NM(2568), SITE(61978)); }); !truthy(t95808) ? t95808 : ({ const Value t95806 = get(G.body2_6737, NM(18), SITE(61979)); ({ const Value t95807[] = {TX(5117)}; invoke(t95806, NM(2082), SITE(61980), t95807, uint32_t(1)); }); }); }); Value at19_50163 = add(add(add(add(add(add(add(n3_50157, TX(254)), see3_50159), TX(254)), k_50156), Value(bare6_50161)), veil4_50160), more8_50162);
{
(void)({ const Value t95809 = get(G.body2_6737, NM(18), SITE(61981)); ({ const Value t95810[] = {TX(5118), Value(equal(get(G.S43_6763, NM(495), SITE(61982)), Value(12.0)))}; invoke(t95809, NM(19), SITE(61983), t95810, uint32_t(2)); }); });
if (({ bool t95813 = equal(get(G.S43_6763, NM(495), SITE(61984)), Value(15.0)); !equal(Value(t95813), ({ const Value t95811 = get(G.body2_6737, NM(18), SITE(61985)); ({ const Value t95812[] = {TX(5119)}; invoke(t95811, NM(2082), SITE(61986), t95812, uint32_t(1)); }); })); })) {
{
(void)({ const Value t95814 = get(G.body2_6737, NM(18), SITE(61987)); ({ const Value t95815[] = {TX(5119), Value(equal(get(G.S43_6763, NM(495), SITE(61988)), Value(15.0)))}; invoke(t95814, NM(19), SITE(61989), t95815, uint32_t(2)); }); });
(void)({ Value t95818 = G.tour_7081; ({ const double t95817 = ({ const double t95816 = 0.0; set(G.strip5_6755, NM(1822), Value(t95816), SITE(61990)); t95816; }); set(t95818, NM(1822), Value(t95817), SITE(61991)); t95817; }); });
(void)({ Value t95821 = get(G.mini_6751, NM(103), SITE(61994)); ({ const bool t95820 = ({ const bool t95819 = true; set(get(G.tach_6749, NM(103), SITE(61992)), NM(2569), Value(t95819), SITE(61993)); t95819; }); set(t95821, NM(2569), Value(t95820), SITE(61995)); t95820; }); });
}
}
Value r4_50164 = ({ const bool t95823 = ((less(global(NM(10), SITE(61996)), Value(520.0), 2) && !equal(get(G.S43_6763, NM(603), SITE(61997)), TX(2385))) && !truthy(call(G.away2_7078, undefined, nullptr, uint32_t(0)))); !t95823 ? Value(t95823) : ({ const Value t95822 = hands2_50158; truthy(t95822) ? t95822 : Value((bare6_50161 && less(n3_50157, Value(3.0), 0))); }); });
if (!equal(r4_50164, ({ const Value t95824 = get(G.body2_6737, NM(18), SITE(61998)); ({ const Value t95825[] = {TX(5120)}; invoke(t95824, NM(2082), SITE(61999), t95825, uint32_t(1)); }); }))) {
{
(void)({ const Value t95826 = get(G.body2_6737, NM(18), SITE(62000)); ({ const Value t95827[] = {TX(5120), r4_50164}; invoke(t95826, NM(19), SITE(62001), t95827, uint32_t(2)); }); });
(void)({ Value t95830 = G.tour_7081; ({ const double t95829 = ({ const double t95828 = 0.0; set(G.strip5_6755, NM(1822), Value(t95828), SITE(62002)); t95828; }); set(t95830, NM(1822), Value(t95829), SITE(62003)); t95829; }); });
(void)({ Value t95833 = get(G.mini_6751, NM(103), SITE(62006)); ({ const bool t95832 = ({ const bool t95831 = true; set(get(G.tach_6749, NM(103), SITE(62004)), NM(2569), Value(t95831), SITE(62005)); t95831; }); set(t95833, NM(2569), Value(t95832), SITE(62007)); t95832; }); });
}
}
}
if (equal(get(G.screenful_8467, NM(81), SITE(62008)), at19_50163)) {
return undefined;
}
(void)({ const Value t95834 = at19_50163; set(G.screenful_8467, NM(81), t95834, SITE(62009)); t95834; });
(void)({ const Value t95835 = more8_50162; set(G.HUD_71, NM(147), t95835, SITE(62010)); t95835; });
(void)({ Value t95837 = G.HUD_71; ({ const Value t95836 = (truthy(more8_50162) ? Value(1.0) : n3_50157); set(t95837, NM(551), t95836, SITE(62011)); t95836; }); });
(void)({ Value t95839 = get(G.body2_6737, NM(105), SITE(62013)); ({ const Value t95838 = get(G.HUD_71, NM(551), SITE(62012)); set(t95839, NM(2570), t95838, SITE(62014)); t95838; }); });
(void)({ const Value t95840 = see3_50159; set(get(G.body2_6737, NM(105), SITE(62015)), NM(1439), t95840, SITE(62016)); t95840; });
(void)({ const Value t95841 = get(G.body2_6737, NM(18), SITE(62017)); ({ const Value t95842[] = {TX(1949), Value(bare6_50161)}; invoke(t95841, NM(19), SITE(62018), t95842, uint32_t(2)); }); });
(void)({ const Value t95843 = get(G.body2_6737, NM(18), SITE(62019)); ({ const Value t95844[] = {TX(2594), veil4_50160}; invoke(t95843, NM(19), SITE(62020), t95844, uint32_t(2)); }); });
(void)({ const Value t95845 = get(G.body2_6737, NM(18), SITE(62021)); ({ const Value t95846[] = {TX(5121), get(G.HUD_71, NM(539), SITE(62022))}; invoke(t95845, NM(19), SITE(62023), t95846, uint32_t(2)); }); });
(void)({ const Value t95847 = get(G.body2_6737, NM(18), SITE(62024)); ({ const Value t95848[] = {TX(3015), Value((bare6_50161 && equal(see3_50159, Value(2.0))))}; invoke(t95847, NM(19), SITE(62025), t95848, uint32_t(2)); }); });
(void)({ Value t95851 = get(({ const Value t95849[] = {TX(5122)}; call(G.__6736, undefined, t95849, uint32_t(1)); }), NM(2571), SITE(62026)); ({ const Value t95850 = element(G.MUCH_6960, n3_50157); set(t95851, NM(109), t95850, SITE(62027)); t95850; }); });
(void)({ const Value t95853 = ({ const Value t95852[] = {TX(5122)}; call(G.__6736, undefined, t95852, uint32_t(1)); }); ({ const Value t95854[] = {TX(64), add(TX(5123), element(G.MUCH_6960, n3_50157))}; invoke(t95853, NM(106), SITE(62028), t95854, uint32_t(2)); }); });
(void)({ Value t95857 = G.tour_7081; ({ const double t95856 = ({ const double t95855 = 0.0; set(G.strip5_6755, NM(1822), Value(t95855), SITE(62029)); t95855; }); set(t95857, NM(1822), Value(t95856), SITE(62030)); t95856; }); });
(void)({ Value t95860 = get(G.mini_6751, NM(103), SITE(62033)); ({ const bool t95859 = ({ const bool t95858 = true; set(get(G.tach_6749, NM(103), SITE(62031)), NM(2569), Value(t95858), SITE(62032)); t95858; }); set(t95860, NM(2569), Value(t95859), SITE(62034)); t95859; }); });
return undefined;
}
Value w6852(const Call& c) { (void)c;  return Value(f6852()); }
// getElementById 11
Value w6931(const Call& c) { (void)c;      
return null;
}
// tell 277
Value w6967(const Call& c) { Globals& G = *now_; (void)c;     Value y_50468 = c[0]; Value t97846 = c[1]; if (t97846.undef()) t97846 = Value(8.0); Value r4_50469 = t97846; Value t97847 = c[2]; if (t97847.undef()) t97847 = Value(8.0); Value l_50470 = t97847; 
(void)(l_50470 = Value(Jround(num(l_50470))));
if ((std::fabs(({ Value t97848 = l_50470; (num(t97848) - num(G.from_45)); })) >= 4.0)) {
{
(void)(G.from_45 = l_50470);
(void)({ const Value t97849 = get(get(global(NM(5), SITE(64210)), NM(6), SITE(64211)), NM(22), SITE(64212)); ({ const Value t97850[] = {TX(5379), add(l_50470, TX(8))}; invoke(t97849, NM(23), SITE(64213), t97850, uint32_t(2)); }); });
}
}
double n3_50471 = Jround((num(global(NM(10), SITE(64214))) - num(y_50468))); double q2_50472 = Jround(num(r4_50469));
if ((std::fabs((n3_50471 - G.said_43)) >= 6.0)) {
{
(void)(G.said_43 = n3_50471);
(void)({ const Value t97851 = get(get(global(NM(5), SITE(64215)), NM(6), SITE(64216)), NM(22), SITE(64217)); ({ const Value t97852[] = {TX(5380), add(Value(n3_50471), TX(8))}; invoke(t97851, NM(23), SITE(64218), t97852, uint32_t(2)); }); });
}
}
if (!(q2_50472 == G.edge_44)) {
{
(void)(G.edge_44 = q2_50472);
(void)({ const Value t97853 = get(get(global(NM(5), SITE(64219)), NM(6), SITE(64220)), NM(22), SITE(64221)); ({ const Value t97854[] = {TX(5381), add(Value(q2_50472), TX(8))}; invoke(t97853, NM(23), SITE(64222), t97854, uint32_t(2)); }); });
}
}
return undefined;
}
// chip 362
Value w6977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_50493 = c[0]; 
Value F6_50494 = (truthy(({ const Value t97954 = on14_50493; !truthy(t97954) ? t97954 : get(self, NM(4), SITE(64323)); })) ? call(G.chip_49, undefined, nullptr, uint32_t(0)) : null); Value has10_50495 = (equal(({ Value t97956; t97956 = ({ const Value t97957 = get(G.CHIP_48, NM(586), SITE(64325)); if (t97957.none()) goto L97955; get(t97957, NM(2415), SITE(64326)); }); L97955: t97956; }), self) ? get(G.CHIP_48, NM(586), SITE(64324)) : null);
if (equal(F6_50494, has10_50495)) {
return undefined;
}
if (truthy(has10_50495)) {
{
(void)({ const Value t97958 = get(has10_50495, NM(872), SITE(64327)); ({ const Value t97959[] = {get(self, NM(484), SITE(64328))}; invoke(t97958, NM(2686), SITE(64329), t97959, uint32_t(1)); }); });
(void)({ const Value t97960 = get(self, NM(287), SITE(64330)); ({ const Value t97961[] = {get(has10_50495, NM(872), SITE(64331))}; invoke(t97960, NM(2687), SITE(64332), t97961, uint32_t(1)); }); });
(void)({ const Value t97962 = get(self, NM(484), SITE(64333)); set(self, NM(605), t97962, SITE(64334)); t97962; });
(void)({ const Value t97965 = ({ const Value t97963 = get(self, NM(605), SITE(64335)); ({ const Value t97964[] = {TX(20), get(self, NM(1015), SITE(64336))}; invoke(t97963, NM(43), SITE(64337), t97964, uint32_t(2)); }); }); set(self, NM(7), t97965, SITE(64338)); t97965; });
(void)({ const Value t97966 = null; set(has10_50495, NM(2415), t97966, SITE(64339)); t97966; });
(void)({ Value t97969 = get(has10_50495, NM(872), SITE(64342)); ({ const double t97968 = ({ const double t97967 = 1.0; set(get(has10_50495, NM(872), SITE(64340)), NM(42), Value(t97967), SITE(64341)); t97967; }); set(t97969, NM(29), Value(t97968), SITE(64343)); t97968; }); });
(void)({ const Value t97970 = null; set(self, NM(484), t97970, SITE(64344)); t97970; });
(void)({ const bool t97971 = true; set(self, NM(2569), Value(t97971), SITE(64345)); t97971; });
return undefined;
}
}
if (truthy(get(F6_50494, NM(2415), SITE(64346)))) {
(void)({ const Value t97972 = get(F6_50494, NM(2415), SITE(64347)); ({ const Value t97973[] = {Value(false)}; invoke(t97972, NM(2638), SITE(64348), t97973, uint32_t(1)); }); });
}
Value o_50496 = ({ const Value t97974 = get(self, NM(605), SITE(64349)); set(self, NM(484), t97974, SITE(64350)); t97974; }); Value c2_50497 = get(F6_50494, NM(872), SITE(64351));
for (Walk t97975(({ Arr* t97976 = array(1); spread(t97976, get(c2_50497, NM(2688), SITE(64352))); Value{t97976}; })); t97975.next();) { Value a2_50498 = t97975.now();
if (!truthy(({ const Value t97977 = listed({TX(5385), TX(5386)}); ({ const Value t97978[] = {get(a2_50498, NM(91), SITE(64353))}; invoke(t97977, NM(443), SITE(64354), t97978, uint32_t(1)); }); }))) {
(void)({ const Value t97979 = c2_50497; ({ const Value t97980[] = {get(a2_50498, NM(91), SITE(64355))}; invoke(t97979, NM(2689), SITE(64356), t97980, uint32_t(1)); }); });
}
}
for (Walk t97981(get(o_50496, NM(2688), SITE(64357))); t97981.next();) { Value a2_50499 = t97981.now();
if (!truthy(({ const Value t97982 = listed({TX(5385), TX(5386)}); ({ const Value t97983[] = {get(a2_50499, NM(91), SITE(64358))}; invoke(t97982, NM(443), SITE(64359), t97983, uint32_t(1)); }); }))) {
(void)({ const Value t97984 = c2_50497; ({ const Value t97985[] = {get(a2_50499, NM(91), SITE(64360)), get(a2_50499, NM(114), SITE(64361))}; invoke(t97984, NM(106), SITE(64362), t97985, uint32_t(2)); }); });
}
}
(void)({ const Value t97986 = self; set(F6_50494, NM(2415), t97986, SITE(64363)); t97986; });
(void)({ const Value t97987 = c2_50497; set(self, NM(605), t97987, SITE(64364)); t97987; });
(void)({ const Value t97988 = get(F6_50494, NM(1393), SITE(64365)); set(self, NM(7), t97988, SITE(64366)); t97988; });
(void)({ const Value t97989 = o_50496; ({ const Value t97990[] = {c2_50497}; invoke(t97989, NM(2686), SITE(64367), t97990, uint32_t(1)); }); });
(void)({ const double t97992 = ({ const double t97991 = 1.0; set(o_50496, NM(42), Value(t97991), SITE(64368)); t97991; }); set(o_50496, NM(29), Value(t97992), SITE(64369)); t97992; });
(void)({ const Value t97993 = get(self, NM(287), SITE(64370)); ({ const Value t97994[] = {c2_50497}; invoke(t97993, NM(2685), SITE(64371), t97994, uint32_t(1)); }); });
(void)({ const bool t97995 = true; set(self, NM(2569), Value(t97995), SITE(64372)); t97995; });
return undefined;
}
// few 994
Value w7081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50850 = c[0]; 
const Value t98760 = get(self, NM(103), SITE(65031)); needObject(t98760); Value w_50851 = get(t98760, NM(4), SITE(65032)); Value h4_50852 = get(t98760, NM(140), SITE(65033)); Value car3_50853 = get(self, NM(1137), SITE(65034)); Value G22_50854 = ({ const Value t98761[] = {w_50851, h4_50852, get(G.HUD_71, NM(136), SITE(65035))}; call(G.group_96, undefined, t98761, uint32_t(3)); }); Value race2_50855 = get(G.EYE_113, NM(680), SITE(65036)); Value S44_50856 = get(G.HUD_71, NM(1173), SITE(65037)); bool less2_50857 = equal(get(G.HUD_71, NM(551), SITE(65038)), Value(1.0)); Value grey2_50858 = (!truthy(get(G22_50854, NM(145), SITE(65040))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : (truthy(get(G.HUD_71, NM(539), SITE(65039))) ? G.NAME_98 : TX(2922))); double v_50859 = std::fabs(Jround(num(({ const Value t98762 = get(self, NM(989), SITE(65041)); ({ const Value t98763[] = {TX(1811), Value(({ Value t98765 = ({ const Value t98764 = get(t_50850, NM(1991), SITE(65042)); truthy(t98764) ? t98764 : Value(0.0); }); (num(t98765) * num(get(G.U_21, NM(152), SITE(65043)))); })), Value(300.0), Value(0.0)}; invoke(t98762, NM(81), SITE(65044), t98763, uint32_t(4)); }); })))); Value low__50860 = (truthy(get(S44_50856, NM(433), SITE(65047))) ? get(G.C_30, NM(32), SITE(65045)) : get(G.C_30, NM(39), SITE(65046))); Value dry6_50861 = ({ const Value t98767 = race2_50855; !truthy(t98767) ? t98767 : ({ const Value t98766[] = {t_50850, car3_50853}; call(G.thirsty_92, undefined, t98766, uint32_t(2)); }); });
Value Q6_50862 = ({ const bool t98768 = !truthy(race2_50855); !t98768 ? Value(t98768) : get(G.HUD_71, NM(2529), SITE(65048)); }); Value run9_50864 = (truthy(race2_50855) ? ({ const Value t98769[] = {car3_50853, t_50850, get(self, NM(989), SITE(65049))}; call(G.raced_94, undefined, t98769, uint32_t(3)); }) : Value(array())); Value first4_50865 = (truthy(race2_50855) ? run9_50864 : (truthy(Q6_50862) ? ({ const Value t98770 = listed({TX(2897), TX(13)}); ({ const Value t98771[] = {Value(function(w7084, "", 1, {Q6_50862}, 2))}; invoke(t98770, NM(16), SITE(65050), t98771, uint32_t(1)); }); }) : listed({listed({TX(5198), ({ const Value t98772[] = {({ const Value t98773 = get(self, NM(989), SITE(65051)); ({ const Value t98774[] = {TX(54), ({ const Value t98775 = get(t_50850, NM(2585), SITE(65052)); truthy(t98775) ? t98775 : Value(0.0); }), Value(60.0), Value(1.0)}; invoke(t98773, NM(81), SITE(65053), t98774, uint32_t(4)); }); })}; call(G.litres_90, undefined, t98772, uint32_t(1)); }), ({ const Value t98776 = G.U_21; ({ const Value t98777[] = {TX(5326)}; invoke(t98776, NM(91), SITE(65054), t98777, uint32_t(1)); }); }), (truthy(get(S44_50856, NM(1267), SITE(65055))) ? TX(12) : low__50860), TX(2901)}), listed({TX(5450), ({ const Value t98778 = get(S44_50856, NM(2616), SITE(65056)); !t98778.none() ? t98778 : TX(2920); }), get(S44_50856, NM(85), SITE(65057)), low__50860, (truthy(get(S44_50856, NM(282), SITE(65058))) ? TX(5451) : TX(2914))})}))); Value own9_50866 = (truthy(({ const bool t98783 = !truthy(get(G22_50854, NM(145), SITE(65065))); t98783 ? Value(t98783) : race2_50855; })) ? Value(array()) : (less2_50857 ? ({ const Value t98779[] = {car3_50853, t_50850, get(self, NM(989), SITE(65059))}; call(G.ownOf_97, undefined, t98779, uint32_t(3)); }) : ({ const Value t98781 = listed({get(S44_50856, NM(113), SITE(65060)), listed({TX(5452), ({ const Value t98780 = get(S44_50856, NM(502), SITE(65061)); truthy(t98780) ? t98780 : TX(2); }), TX(2), get(G.C_30, NM(39), SITE(65062)), TX(5453)})}); ({ const Value t98782[] = {global(NM(332), SITE(65063))}; invoke(t98781, NM(70), SITE(65064), t98782, uint32_t(1)); }); }))); Value R6_50867 = get(G.HUD_71, NM(617), SITE(65066)); Value gear_50868 = (equal(get(t_50850, NM(38), SITE(65070)), Value((-1.0))) ? (truthy(get(car3_50853, NM(411), SITE(65067))) ? TX(304) : TX(17)) : (!truthy(get(t_50850, NM(38), SITE(65069))) ? TX(18) : Value(toStr(get(t_50850, NM(38), SITE(65068))))));
Value shot2_50869 = (truthy(({ const Value t98785 = get(G.HUD_71, NM(2289), SITE(65071)); !truthy(t98785) ? t98785 : Value(!truthy(race2_50855)); })) ? ({ const Value t98784[] = {t_50850}; call(G.nitrous_84, undefined, t98784, uint32_t(1)); }) : null); Value worn__50870 = ({ const Value t98786 = listed({listed({TX(5454), get(t_50850, NM(2000), SITE(65072))}), listed({TX(5455), get(t_50850, NM(2007), SITE(65073))})}); ({ const Value t98787[] = {Value(function(w7085, "", 1, {}, 2))}; invoke(t98786, NM(70), SITE(65074), t98787, uint32_t(1)); }); }); double full_50871 = Jround((num(({ const Value t98788[] = {({ const Value t98789 = get(S44_50856, NM(280), SITE(65075)); truthy(t98789) ? t98789 : Value(0.0); })}; call(G.clamp_34, undefined, t98788, uint32_t(1)); })) * 60.0)); double pile_50872 = ({ Value t98792 = G.HUD_71; ({ const double t98791 = (truthy(({ const bool t98790 = (!truthy(get(G22_50854, NM(145), SITE(65076))) && less(lengthOf(first4_50865, SITE(65077)), Value(2.0), 1)); !t98790 ? Value(t98790) : lengthOf(worn__50870, SITE(65078)); })) ? 15.0 : 0.0); set(t98792, NM(1870), Value(t98791), SITE(65079)); t98791; }); }); Value sig_50873 = ({ const Value t98802 = listed({first4_50865, shot2_50869, ({ const Value t98795 = Q6_50862; !truthy(t98795) ? t98795 : ({ const Value t98793 = Q6_50862; ({ const Value t98794[] = {Value(function(w7086, "", 1, {}, 2))}; invoke(t98793, NM(16), SITE(65080), t98794, uint32_t(1)); }); }); }), own9_50866, (truthy(({ const Value t98796 = get(G22_50854, NM(145), SITE(65085)); !truthy(t98796) ? t98796 : Value(!truthy(race2_50855)); })) ? listed({get(S44_50856, NM(13), SITE(65081)), get(S44_50856, NM(2666), SITE(65082)), get(S44_50856, NM(700), SITE(65083)), get(S44_50856, NM(219), SITE(65084))}) : TX(2)), (truthy(({ const Value t98798 = get(G22_50854, NM(145), SITE(65092)); !truthy(t98798) ? t98798 : race2_50855; })) ? listed({get(R6_50867, NM(502), SITE(65086)), get(R6_50867, NM(359), SITE(65087)), get(R6_50867, NM(1499), SITE(65088)), get(R6_50867, NM(432), SITE(65089)), (truthy(get(R6_50867, NM(359), SITE(65091))) ? TX(2) : Value(Jround(num(({ const Value t98797 = get(t_50850, NM(2623), SITE(65090)); truthy(t98797) ? t98797 : Value(0.0); })))))}) : TX(2)), (truthy(get(G22_50854, NM(145), SITE(65094))) ? add(gear_50868, (truthy(get(t_50850, NM(2596), SITE(65093))) ? TX(5456) : TX(2))) : TX(2)), ({ const Value t98799 = worn__50870; ({ const Value t98800[] = {Value(function(w7087, "", 1, {}, 2))}; invoke(t98799, NM(16), SITE(65095), t98800, uint32_t(1)); }); }), Value(v_50859), grey2_50858, Value(Jround((num(({ const Value t98801[] = {Value(((num(get(G.EYE_113, NM(36), SITE(65096))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t98801, uint32_t(1)); })) * 5.0))), get(G.U_21, NM(126), SITE(65097)), get(S44_50856, NM(159), SITE(65098)), (truthy(get(S44_50856, NM(1267), SITE(65099))) ? Value(full_50871) : TX(2)), get(G22_50854, NM(145), SITE(65100)), get(G22_50854, NM(7), SITE(65101)), get(G22_50854, NM(550), SITE(65102)), get(G22_50854, NM(101), SITE(65103)), get(G22_50854, NM(2697), SITE(65104)), get(G.HUD_71, NM(551), SITE(65105)), get(get(get(self, NM(103), SITE(65106)), NM(605), SITE(65107)), NM(29), SITE(65108)), get(get(get(self, NM(103), SITE(65109)), NM(605), SITE(65110)), NM(42), SITE(65111)), w_50851, h4_50852}); ({ const Value t98803[] = {TX(254)}; invoke(t98802, NM(17), SITE(65112), t98803, uint32_t(1)); }); });
if ((equal(get(self, NM(2700), SITE(65113)), sig_50873) && !truthy(get(get(self, NM(103), SITE(65114)), NM(2569), SITE(65115))))) {
return undefined;
}
Value x_50874 = ({ const Value t98804 = get(self, NM(103), SITE(65116)); invoke(t98804, NM(1285), SITE(65117), nullptr, uint32_t(0)); });
if (!truthy(x_50874)) {
return undefined;
}
(void)({ const Value t98805 = sig_50873; set(self, NM(2700), t98805, SITE(65118)); t98805; });
(void)({ const bool t98806 = false; set(get(self, NM(103), SITE(65119)), NM(2569), Value(t98806), SITE(65120)); t98806; });
if (truthy(({ const bool t98807 = !truthy(get(G22_50854, NM(145), SITE(65121))); t98807 ? Value(t98807) : get(G.HUD_71, NM(539), SITE(65122)); }))) {
{
(void)({ const Value t98808 = (truthy(get(G22_50854, NM(145), SITE(65123))) ? TX(15) : TX(2070)); set(x_50874, NM(37), t98808, SITE(65124)); t98808; });
(void)({ const double t98809 = (4.0 * num(get(get(self, NM(103), SITE(65125)), NM(550), SITE(65126)))); set(x_50874, NM(25), Value(t98809), SITE(65127)); t98809; });
}
}
Value worn4_50876 = Value(function(w7089, "worn4", 2, {worn__50870, x_50874, grey2_50858, G22_50854, self}, 2));
if (truthy(get(G22_50854, NM(145), SITE(65128)))) {
{
Value f3_50897 = ({ const Value t98810[] = {Value((truthy(race2_50855) ? ({ double t98811 = (num(get(G22_50854, NM(271), SITE(65129))) * 0.4); Jmin(t98811, ((num(get(G22_50854, NM(271), SITE(65130))) - 31.0) / 1.9)); }) : (num(get(G22_50854, NM(271), SITE(65131))) * 0.335))), Value(36.0), Value((truthy(race2_50855) ? 60.0 : 49.0))}; call(G.clamp_34, undefined, t98810, uint32_t(3)); }); double y12_50898 = (num(h4_50852) - (truthy(race2_50855) ? 38.0 : 67.0)); double y2_50899 = (num(h4_50852) - 21.0); double cw_50900 = ((num(w_50851) - num(get(G22_50854, NM(7), SITE(65132)))) / 2.0); double fz_50901 = ((cw_50900 < 62.0) ? 17.0 : 20.0);
(void)({ Value t98813 = ({ const Value t98812[] = {Value((num(f3_50897) * (less(lengthOf(gear_50868, SITE(65133)), Value(1.0), 1) ? 0.58 : 0.84))), Value(600.0)}; call(G.F_31, undefined, t98812, uint32_t(2)); }); f4(x_50874, gear_50868, Value(0.0), Value(y12_50898), t98813, (truthy(get(t_50850, NM(2596), SITE(65135))) ? get(G.C_30, NM(32), SITE(65134)) : grey2_50858), TX(13)); });
(void)f7088(Value((num(f3_50897) * 0.7)), y12_50898, f3_50897, x_50874, v_50859, S44_50856, race2_50855, G22_50854, grey2_50858);
(void)({ const Value t98814[] = {get(G22_50854, NM(7), SITE(65136)), Value((num(h4_50852) - 3.0))}; call(worn4_50876, undefined, t98814, uint32_t(2)); });
if (truthy(race2_50855)) {
{
Value dry__50902 = (truthy(({ const Value t98818 = lengthOf(run9_50864, SITE(65138)); !truthy(t98818) ? t98818 : Value(equal(element(({ const Value t98816 = run9_50864; ({ const Value t98817[] = {Value((-1.0))}; invoke(t98816, NM(81), SITE(65139), t98817, uint32_t(1)); }); }), 0.0), TX(5198))); })) ? ({ const Value t98815 = run9_50864; invoke(t98815, NM(79), SITE(65137), nullptr, uint32_t(0)); }) : null); double y02_50903 = (num(h4_50852) - 68.0); double wide4_50904 = (less2_50857 ? ((cw_50900 < 62.0) ? 18.0 : 23.0) : 30.0); Value more8_50905 = (truthy(get(R6_50867, NM(359), SITE(65140))) ? run9_50864 : Value(array()));
if (truthy(dry__50902)) {
{
while (less(lengthOf(more8_50905, SITE(65141)), Value(1.0), 1)) {
(void)({ const Value t98819 = more8_50905; invoke(t98819, NM(79), SITE(65142), nullptr, uint32_t(0)); });
}
(void)({ const Value t98820 = more8_50905; ({ const Value t98821[] = {dry__50902}; invoke(t98820, NM(2), SITE(65143), t98821, uint32_t(1)); }); });
}
}
if (truthy(get(R6_50867, NM(359), SITE(65144)))) {
{
(void)({ const Value t98822[] = {x_50874, listed({TX(5457), ({ Value t98823 = (truthy(get(R6_50867, NM(1499), SITE(65145))) ? TX(5095) : TX(2973)); add(t98823, get(R6_50867, NM(359), SITE(65146))); }), TX(295), (truthy(get(R6_50867, NM(1499), SITE(65148))) ? get(G.C_30, NM(32), SITE(65147)) : TX(12)), add(TX(2973), (less(lengthOf(get(R6_50867, NM(359), SITE(65150)), SITE(65151)), Value(4.0), 1) ? get(R6_50867, NM(359), SITE(65149)) : TX(5458)))}), get(G22_50854, NM(7), SITE(65152)), Value(y02_50903), Value(wide4_50904), grey2_50858}; call(G.figure_105, undefined, t98822, uint32_t(6)); });
(void)({ const Value t98824[] = {x_50874, listed({TX(5452), get(R6_50867, NM(502), SITE(65153)), TX(2), get(G.C_30, NM(39), SITE(65154)), get(R6_50867, NM(502), SITE(65155))}), get(G22_50854, NM(7), SITE(65156)), Value(y2_50899), Value((less2_50857 ? fz_50901 : 23.0)), grey2_50858}; call(G.figure_105, undefined, t98824, uint32_t(6)); });
}
} else {
{
Value T_2_50906 = element(({ const Value t98825[] = {car3_50853, t_50850, get(self, NM(989), SITE(65157)), Value(1.0)}; call(G.raced_94, undefined, t98825, uint32_t(4)); }), 0.0);
(void)({ const Value t98826 = TX(2846); put(T_2_50906, Value(0.0), t98826); t98826; });
(void)({ const Value t98827[] = {x_50874, T_2_50906, get(G22_50854, NM(7), SITE(65158)), Value(y02_50903), Value(30.0), grey2_50858}; call(G.figure_105, undefined, t98827, uint32_t(6)); });
if (truthy(get(R6_50867, NM(432), SITE(65159)))) {
{
(void)({ const Value t98828[] = {x_50874, TX(5459), get(G22_50854, NM(7), SITE(65160)), Value((y2_50899 - 19.5)), Value(12.0), grey2_50858}; call(G.label_60, undefined, t98828, uint32_t(6)); });
double z_50907 = 19.0;
(void)({ const Value t98830 = ({ const Value t98829[] = {Value(z_50907), Value(600.0)}; call(G.F_31, undefined, t98829, uint32_t(2)); }); set(x_50874, NM(26), t98830, SITE(65161)); t98830; });
while (((z_50907 > 12.0) && ({ Value t98833 = get(({ const Value t98831 = x_50874; ({ const Value t98832[] = {get(R6_50867, NM(432), SITE(65162))}; invoke(t98831, NM(28), SITE(65163), t98832, uint32_t(1)); }); }), NM(29), SITE(65164)); less(t98833, Value(((truthy(dry__50902) ? cw_50900 : (cw_50900 * 2.0)) - 4.0)), 1); }))) {
(void)({ const Value t98835 = ({ const Value t98834[] = {Value((z_50907 = (z_50907 - 1.0))), Value(600.0)}; call(G.F_31, undefined, t98834, uint32_t(2)); }); set(x_50874, NM(26), t98835, SITE(65165)); t98835; });
}
(void)({ const Value t98836 = get(G.C_30, NM(39), SITE(65166)); set(x_50874, NM(27), t98836, SITE(65167)); t98836; });
(void)({ const Value t98837 = TX(13); set(x_50874, NM(31), t98837, SITE(65168)); t98837; });
(void)({ const Value t98838[] = {x_50874, get(R6_50867, NM(432), SITE(65169)), get(G22_50854, NM(7), SITE(65170)), Value(y2_50899)}; call(G.ink_55, undefined, t98838, uint32_t(4)); });
}
}
}
}
(void)({ const Value t98839 = more8_50905; ({ const Value t98840[] = {Value(function(w7091, "", 2, {x_50874, G22_50854, Value(cw_50900), more8_50905, Value(y2_50899), h4_50852, Value(fz_50901), grey2_50858}, 2))}; invoke(t98839, NM(21), SITE(65171), t98840, uint32_t(1)); }); });
}
} else {
if (truthy(Q6_50862)) {
{
(void)({ const Value t98841 = G.HUD_71; ({ const Value t98842[] = {x_50874, Q6_50862, Value(0.0), Value((num(get(G22_50854, NM(271), SITE(65172))) - 6.0)), Value((y2_50899 - 1.0)), made(SHAPE(1266), {Value(23.0), grey2_50858})}; invoke(t98841, NM(747), SITE(65173), t98842, uint32_t(6)); }); });
{
Value c2_50910 = f7082(TX(2897), Q6_50862); double z_50911 = (num(f3_50897) * 0.84);
(void)({ Value t98844 = get(c2_50910, NM(174), SITE(65174)); Value t98845 = get(G22_50854, NM(7), SITE(65175)); Value t98846 = ({ const Value t98843[] = {Value(z_50911), Value(600.0)}; call(G.F_31, undefined, t98843, uint32_t(2)); }); f4(x_50874, t98844, t98845, Value(y12_50898), t98846, get(G.C_30, NM(39), SITE(65176)), TX(13)); });
(void)({ const Value t98847[] = {x_50874, get(c2_50910, NM(126), SITE(65177)), get(G22_50854, NM(7), SITE(65178)), Value(((y12_50898 - (z_50911 * 0.8)) - 3.0)), Value(12.0), grey2_50858}; call(G.label_60, undefined, t98847, uint32_t(6)); });
}
(void)({ const Value t98848 = listed({listed({TX(13), add(get(G22_50854, NM(7), SITE(65179)), Value(cw_50900)), Value(y12_50898)}), listed({TX(2903), get(G22_50854, NM(7), SITE(65180)), Value((y2_50899 - 1.0))}), listed({TX(2906), add(get(G22_50854, NM(7), SITE(65181)), Value(cw_50900)), Value((y2_50899 - 1.0))})}); ({ const Value t98849[] = {Value(function(w7092, "", 1, {x_50874, Value(cw_50900), grey2_50858, Q6_50862}, 2))}; invoke(t98848, NM(21), SITE(65182), t98849, uint32_t(1)); }); });
(void)({ const Value t98850 = G.HUD_71; ({ const Value t98851[] = {x_50874, listed({listed({f7082(TX(2916), Q6_50862)})}), ({ Value t98852 = get(G22_50854, NM(7), SITE(65183)); add(t98852, Value((truthy(lengthOf(worn__50870, SITE(65185))) ? (52.0 * num(lengthOf(worn__50870, SITE(65184)))) : 0.0))); }), w_50851, Value((num(h4_50852) - 3.0)), Value(0.0), grey2_50858, Value(12.0)}; invoke(t98850, NM(210), SITE(65186), t98851, uint32_t(8)); }); });
}
} else {
{
double X_50915 = (truthy(get(S44_50856, NM(13), SITE(65187))) ? 40.0 : 0.0); const Value t98854 = listOf(({ const Value t98853 = get(S44_50856, NM(219), SITE(65188)); truthy(t98853) ? t98853 : listed({TX(2920), TX(2)}); })); Value n__50916 = element(t98854, 0.0); Value u__50917 = element(t98854, 1.0); Value unit5_50918 = ((less2_50857 || less(get(G22_50854, NM(271), SITE(65190)), Value(130.0), 0)) ? ({ const Value t98855 = u__50917; ({ const Value t98856[] = {TX(2036), TX(2)}; invoke(t98855, NM(1654), SITE(65189), t98856, uint32_t(2)); }); }) : u__50917); Value now4_50919 = listed({TX(5460), n__50916, unit5_50918, get(G.C_30, NM(39), SITE(65191)), TX(2901)}); bool tilt2_50920 = (less2_50857 && ((num(get(G22_50854, NM(271), SITE(65192))) - X_50915) > 112.0));
if (truthy(get(S44_50856, NM(13), SITE(65193)))) {
(void)({ const Value t98857[] = {x_50874, Value(16.0), Value((num(h4_50852) - 37.0)), Value(16.0), get(S44_50856, NM(13), SITE(65194)), get(S44_50856, NM(2666), SITE(65195)), get(S44_50856, NM(159), SITE(65196))}; call(G.roundel_103, undefined, t98857, uint32_t(7)); });
}
if (tilt2_50920) {
(void)({ const Value t98858[] = {x_50874, listed({TX(5461), ({ const Value t98859 = get(S44_50856, NM(700), SITE(65197)); truthy(t98859) ? t98859 : TX(10); }), TX(5113), get(G.C_30, NM(39), SITE(65198)), TX(5462)}), Value(X_50915), Value(y2_50899), Value(18.0), grey2_50858}; call(G.figure_105, undefined, t98858, uint32_t(6)); });
}
(void)({ const Value t98860[] = {x_50874, ({ const Value t98861 = shot2_50869; truthy(t98861) ? t98861 : now4_50919; }), Value((X_50915 + (tilt2_50920 ? 46.0 : 0.0))), Value(y2_50899), Value(18.0), grey2_50858}; call(G.figure_105, undefined, t98860, uint32_t(6)); });
(void)({ const Value t98863 = ({ Arr* t98862 = array(2); spread(t98862, first4_50865); spread(t98862, own9_50866); Value{t98862}; }); ({ const Value t98864[] = {Value(function(w7093, "", 2, {x_50874, G22_50854, Value(cw_50900), Value(y2_50899), h4_50852, Value(fz_50901), grey2_50858}, 2))}; invoke(t98863, NM(21), SITE(65199), t98864, uint32_t(1)); }); });
(void)({ Value t98865 = get(G22_50854, NM(7), SITE(65200)); f7090(t98865, (num(h4_50852) - 66.0), (cw_50900 - 10.0), S44_50856, x_50874, full_50871); });
}
}
}
}
} else {
{
double e_50923 = ({ Value t98866 = get(G22_50854, NM(101), SITE(65201)); (num(t98866) - num(get(G22_50854, NM(7), SITE(65202)))); }); double cw_50924 = (truthy(get(G22_50854, NM(2697), SITE(65203))) ? 0.0 : Jmin(62.0, (e_50923 / 2.0))); Value top3_50925 = (less(lengthOf(first4_50865, SITE(65205)), Value(2.0), 1) ? ({ const Value t98867 = first4_50865; invoke(t98867, NM(79), SITE(65204), nullptr, uint32_t(0)); }) : null); double y_50926 = (num(h4_50852) - (truthy(get(G22_50854, NM(2697), SITE(65206))) ? 106.0 : 94.0)); double fz_50927 = (truthy(get(G22_50854, NM(2697), SITE(65208))) ? 15.0 : (truthy(({ const Value t98869 = ({ const Value t98868 = get(S44_50856, NM(282), SITE(65207)); !truthy(t98868) ? t98868 : Value(!truthy(race2_50855)); }); !truthy(t98869) ? t98869 : Value((e_50923 < 112.0)); })) ? 15.5 : 17.5));
(void)({ Value t98870 = get(G22_50854, NM(7), SITE(65209)); double t98871 = (num(h4_50852) - (truthy(get(G22_50854, NM(2697), SITE(65210))) ? 78.0 : 57.0)); f7088(t98870, t98871, Value((truthy(get(G22_50854, NM(2697), SITE(65211))) ? 29.0 : 42.0)), x_50874, v_50859, S44_50856, race2_50855, G22_50854, grey2_50858); });
(void)({ const Value t98872[] = {get(G22_50854, NM(7), SITE(65212)), Value((y_50926 - (truthy(top3_50925) ? 15.0 : 0.0)))}; call(worn4_50876, undefined, t98872, uint32_t(2)); });
if (truthy(top3_50925)) {
{
(void)({ const Value t98873[] = {x_50874, element(top3_50925, 0.0), get(G22_50854, NM(7), SITE(65213)), Value(y_50926), Value(11.5), grey2_50858}; call(G.label_60, undefined, t98873, uint32_t(6)); });
(void)({ Value t98875 = element(top3_50925, 1.0); Value t98876 = add(get(G22_50854, NM(7), SITE(65214)), Value(25.0)); Value t98877 = ({ const Value t98874[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t98874, uint32_t(2)); }); f4(x_50874, t98875, t98876, Value(y_50926), t98877, element(top3_50925, 3.0), TX(13)); });
(void)({ const Value t98879 = ({ const Value t98878[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t98878, uint32_t(2)); }); set(x_50874, NM(26), t98879, SITE(65215)); t98879; });
Value W9_50928 = get(({ const Value t98880 = x_50874; ({ const Value t98881[] = {element(top3_50925, 1.0)}; invoke(t98880, NM(28), SITE(65216), t98881, uint32_t(1)); }); }), NM(29), SITE(65217));
(void)({ const Value t98882[] = {x_50874, element(top3_50925, 2.0), add(add(get(G22_50854, NM(7), SITE(65218)), Value(28.0)), W9_50928), Value(y_50926), Value(11.5), grey2_50858}; call(G.label_60, undefined, t98882, uint32_t(6)); });
}
}
(void)({ const Value t98883 = first4_50865; ({ const Value t98884[] = {Value(function(w7094, "", 2, {x_50874, G22_50854, Value(cw_50924), h4_50852, Q6_50862, Value(fz_50927), grey2_50858}, 2))}; invoke(t98883, NM(21), SITE(65219), t98884, uint32_t(1)); }); });
(void)({ Value t98885 = get(G22_50854, NM(7), SITE(65220)); f7090(t98885, (num(h4_50852) - 15.0), (cw_50924 - 10.0), S44_50856, x_50874, full_50871); });
}
}
(void)({ const Value t98886 = TX(534); set(x_50874, NM(37), t98886, SITE(65221)); t98886; });
(void)({ const double t98887 = 0.0; set(x_50874, NM(25), Value(t98887), SITE(65222)); t98887; });
return undefined;
}
// Y 1399
Value w7138(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_51159 = num(c.fn->held_()[0]); const Value k_51158 = c.fn->held_()[1]; const double H7_51146 = num(c.fn->held_()[2]);  Value v_51164 = c[0]; 
return Value((y02_51159 - (num(({ const Value t99467[] = {Value((num(v_51164) / num(element(get(self, NM(13), SITE(65726)), k_51158))))}; call(G.clamp_34, undefined, t99467, uint32_t(1)); })) * (H7_51146 - 20.0))));
}
// back 1669
Value w7175(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51231 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4]; const Value figured_51248 = c.fn->held_()[5]; const Value LEAN0_51238 = c.fn->held_()[6];  Value p_51379 = c[0]; Value S44_51380 = c[1]; Value D11_51381 = c[2]; 
Value I2_51382 = get(self, NM(1294), SITE(65948)); Value dim15_51383 = TX(5574);
(void)({ const Value t99800 = p_51379; ({ const Value t99801[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5575), TX(5576), Value(1.4)}; invoke(t99800, NM(581), SITE(65949), t99801, uint32_t(5)); }); });
(void)({ const Value t99802 = p_51379; ({ const Value t99803[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5527), TX(5577)}; invoke(t99802, NM(476), SITE(65950), t99803, uint32_t(7)); }); });
(void)({ const Value t99804 = p_51379; ({ const Value t99805[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5527), TX(5577)}; invoke(t99804, NM(476), SITE(65951), t99805, uint32_t(7)); }); });
for (Walk t99806(listed({Value((-90.0)), Value(90.0)})); t99806.next();) { Value x_51384 = t99806.now();
{
(void)({ const Value t99807 = p_51379; ({ const Value t99808[] = {x_51384, Value((-14.0)), Value(65.0), TX(5578)}; invoke(t99807, NM(349), SITE(65952), t99808, uint32_t(4)); }); });
(void)({ const Value t99809 = p_51379; ({ const Value t99810[] = {x_51384, Value((-14.0)), Value(63.6), TX(5579), TX(5580)}; invoke(t99809, NM(914), SITE(65953), t99810, uint32_t(5)); }); });
(void)({ const Value t99811 = p_51379; ({ const Value t99812[] = {x_51384, Value((-14.0)), Value(55.0), Value(14.0), TX(5581)}; invoke(t99811, NM(48), SITE(65954), t99812, uint32_t(5)); }); });
}
}
(void)({ const Value t99813 = p_51379; ({ const Value t99814[] = {S44_51380, Value(61.0), made(SHAPE(1306), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_51382, I2_51382, I2_51382}), TX(5582)})}; invoke(t99813, NM(2733), SITE(65955), t99814, uint32_t(3)); }); });
(void)({ const Value t99815 = p_51379; ({ const Value t99816[] = {S44_51380, get(S44_51380, NM(24), SITE(65956)), get(S44_51380, NM(130), SITE(65957)), Value(58.0), Value(5.4), TX(5583)}; invoke(t99815, NM(1112), SITE(65958), t99816, uint32_t(6)); }); });
(void)({ const Value t99817 = p_51379; ({ const Value t99818[] = {S44_51380, Value(42.0), Value(13.0), I2_51382, made(SHAPE(1296), {DIN3_51231, I2_51382})}; invoke(t99817, NM(2734), SITE(65959), t99818, uint32_t(5)); }); });
(void)({ const Value t99819 = p_51379; ({ const Value t99820[] = {add(TX(5584), get(S44_51380, NM(2735), SITE(65960))), Value(90.0), Value((-33.0)), Value(7.6), dim15_51383}; invoke(t99819, NM(440), SITE(65961), t99820, uint32_t(5)); }); });
(void)({ Value t99821 = f7153(D11_51381, TOP17_51240, bodyOf3_51230); f7164(p_51379, (-90.0), (-14.0), 66.0, t99821, made(SHAPE(1307), {Value(20.0), I2_51382, Value((-126.0)), Value(126.0)}), figured_51248, LEAN0_51238, U2_51229); });
(void)({ const Value t99822 = p_51379; ({ const Value t99823[] = {get(U2_51229, NM(126), SITE(65962)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_51383}; invoke(t99822, NM(440), SITE(65963), t99823, uint32_t(5)); }); });
for (Walk t99824(({ const Value t99826 = listed({Value((-48.0)), Value(14.0)}); invoke(t99826, NM(71), SITE(65964), nullptr, uint32_t(0)); })); t99824.next();) { const Value t99825 = listOf(t99824.now()); Value i_51385 = element(t99825, 0.0); Value y_51386 = element(t99825, 1.0);
{
(void)({ const Value t99827 = p_51379; ({ const Value t99828[] = {Value(0.0), y_51386, Value(25.0), TX(5578)}; invoke(t99827, NM(349), SITE(65965), t99828, uint32_t(4)); }); });
(void)({ const Value t99829 = p_51379; ({ const Value t99830[] = {Value(0.0), y_51386, Value(23.8), TX(5579), TX(5580)}; invoke(t99829, NM(914), SITE(65966), t99830, uint32_t(5)); }); });
{ double k_51387 = 0.0;
for (; (k_51387 <= 4.0); (k_51387 = (k_51387 + 1.0))) {
{
Value w_51388 = ({ const Value t99832[] = {Value(((-60.0) + (k_51387 * 30.0)))}; call(clk2_51218, undefined, t99832, uint32_t(1)); }); double c2_51389 = std::cos(num(w_51388)); double s2_51390 = std::sin(num(w_51388));
(void)({ const Value t99833 = p_51379; ({ const Value t99834[] = {((truthy(i_51385) ? (k_51387 == 4.0) : (k_51387 == 0.0)) ? TX(5582) : I2_51382), Value((truthy(Jmod(k_51387, 2.0)) ? 1.1 : 2.0)), Value((c2_51389 * 20.5)), add(y_51386, Value((s2_51390 * 20.5))), Value((c2_51389 * 15.0)), add(y_51386, Value((s2_51390 * 15.0)))}; invoke(t99833, NM(49), SITE(65967), t99834, uint32_t(6)); }); });
}
} }
(void)({ const Value t99835 = p_51379; ({ const Value t99836[] = {(truthy(i_51385) ? TX(5494) : TX(5491)), Value(0.0), add(y_51386, Value(14.0)), Value(7.0), dim15_51383, made(SHAPE(185), {Value(5.4)})}; invoke(t99835, NM(440), SITE(65968), t99836, uint32_t(6)); }); });
}
}
{ double i_51391 = 0.0;
for (; (i_51391 < 7.0); (i_51391 = (i_51391 + 1.0))) {
(void)({ const Value t99838 = p_51379; ({ const Value t99839[] = {Value(((-146.0) + (i_51391 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5519), TX(5585), Value(0.8)}; invoke(t99838, NM(476), SITE(65969), t99839, uint32_t(8)); }); });
} }
(void)({ const Value t99840 = p_51379; ({ const Value t99841[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5519), TX(5585), Value(0.8)}; invoke(t99840, NM(476), SITE(65970), t99841, uint32_t(8)); }); });
return undefined;
}
// function 1771
Value w7183(const Call& c) { (void)c;   const Value p_51415 = c.fn->held_()[0];  Value n3_51419 = c[0]; Value i_51420 = c[1]; 
double x_51421 = ((-99.0) + (num(i_51420) * 66.0));
(void)({ const Value t99958 = p_51415; ({ const Value t99959[] = {Value((x_51421 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(676), TX(5622)}; invoke(t99958, NM(476), SITE(66039), t99959, uint32_t(7)); }); });
(void)({ const Value t99960 = p_51415; ({ const Value t99961[] = {n3_51419, Value(x_51421), Value(66.0), Value(7.0), TX(5629), made(SHAPE(1309), {Value(5.6), Value(44.0)})}; invoke(t99960, NM(440), SITE(66040), t99961, uint32_t(6)); }); });
{ double k_51422 = 0.0;
for (; (k_51422 <= 5.0); (k_51422 = (k_51422 + 1.0))) {
(void)({ const Value t99963 = p_51415; ({ const Value t99964[] = {((less(i_51420, Value(3.0), 0) && (k_51422 > 3.0)) ? TX(5624) : TX(5625)), Value(1.3), Value(((x_51421 - 20.0) + (k_51422 * 8.0))), Value(81.0), Value(((x_51421 - 20.0) + (k_51422 * 8.0))), Value((truthy(Jmod(k_51422, 5.0)) ? 77.5 : 75.0))}; invoke(t99963, NM(49), SITE(66041), t99964, uint32_t(6)); }); });
} }
return undefined;
}
// snail 4398
Value w7358(const Call& c) { (void)c;     Value p_52627 = c[0]; Value x_52628 = c[1]; Value y_52629 = c[2]; Value h4_52630 = c[3]; Value c2_52631 = c[4]; Value w_52632 = c[5]; 
double q2_52633 = (num(h4_52630) / 2.0);
(void)({ const Value t102975 = p_52627; ({ const Value t102976[] = {Value((num(x_52628) - (q2_52633 * 0.2))), add(y_52629, Value((q2_52633 * 0.15))), Value((q2_52633 * 0.72)), w_52632, c2_52631}; invoke(t102975, NM(48), SITE(67791), t102976, uint32_t(5)); }); });
(void)({ const Value t102977 = p_52627; ({ const Value t102978[] = {Value((num(x_52628) - (q2_52633 * 0.2))), add(y_52629, Value((q2_52633 * 0.15))), Value((q2_52633 * 0.22)), c2_52631}; invoke(t102977, NM(349), SITE(67792), t102978, uint32_t(4)); }); });
(void)({ const Value t102979 = p_52627; ({ const Value t102980[] = {c2_52631, w_52632, Value((num(x_52628) - (q2_52633 * 0.2))), Value((num(y_52629) - (q2_52633 * 0.57))), add(x_52628, Value(q2_52633)), Value((num(y_52629) - (q2_52633 * 0.57))), add(x_52628, Value(q2_52633)), add(y_52629, Value((q2_52633 * 0.05))), add(x_52628, Value((q2_52633 * 0.5))), add(y_52629, Value((q2_52633 * 0.05)))}; invoke(t102979, NM(49), SITE(67793), t102980, uint32_t(10)); }); });
return undefined;
}
// ticks 4841
Value w7402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52935 = c[0]; Value r4_52936 = c[1]; Value t103513 = c[2]; if (t103513.undef()) t103513 = Value(object()); const Value t103514 = t103513; needObject(t103514); Value t103515 = get(t103514, NM(2741), SITE(68155)); if (t103515.undef()) t103515 = Value(10.0); Value div_52937 = t103515; Value t103516 = get(t103514, NM(58), SITE(68156)); if (t103516.undef()) t103516 = Value(5.0); Value mid6_52938 = t103516; Value t103517 = get(t103514, NM(207), SITE(68157)); if (t103517.undef()) t103517 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L5_52939 = t103517; Value t103518 = get(t103514, NM(997), SITE(68158)); if (t103518.undef()) t103518 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W9_52940 = t103518; Value t103519 = get(t103514, NM(186), SITE(68159)); if (t103519.undef()) t103519 = listed({TX(200), TX(200), TX(6158)}); Value c2_52941 = t103519; Value red_52942 = get(t103514, NM(24), SITE(68160)); Value dots3_52943 = get(t103514, NM(1041), SITE(68161)); Value t103520 = get(t103514, NM(123), SITE(68162)); if (t103520.undef()) t103520 = Value(0.0); Value from4_52944 = t103520; 
if (truthy(({ const Value t103521 = self; ({ const Value t103522[] = {get(S44_52935, NM(7), SITE(68163)), get(S44_52935, NM(8), SITE(68164))}; invoke(t103521, NM(1135), SITE(68165), t103522, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52945 = get(self, NM(7), SITE(68166)); double st6_52946 = (num(get(S44_52935, NM(2755), SITE(68167))) / num(div_52937));
{ double i_52947 = 0.0;
for (; ({ double t103524 = (i_52947 * st6_52946); less(Value(t103524), add(get(S44_52935, NM(130), SITE(68168)), Value(1.0)), 2); }); (i_52947 = (i_52947 + 1.0))) {
{
double v_52948 = (i_52947 * st6_52946); double b_52949 = ((Jmod(i_52947, num(div_52937)) == 0.0) ? 0.0 : ((Jmod(i_52947, num(mid6_52938)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L5_52939, b_52949)) || less(Value(v_52948), from4_52944, 0))) {
continue;
}
Value a2_52950 = ({ const Value t103525 = self; ({ const Value t103526[] = {S44_52935, Value(v_52948)}; invoke(t103525, NM(1502), SITE(68169), t103526, uint32_t(2)); }); }); double C1_52951 = std::cos(num(a2_52950)); double S110_52952 = std::sin(num(a2_52950)); Value col_52953 = (truthy(({ const Value t103527 = red_52942; !truthy(t103527) ? t103527 : Value((v_52948 >= (num(get(S44_52935, NM(24), SITE(68170))) - 1.0))); })) ? red_52942 : element(c2_52941, b_52949));
if (truthy(({ const Value t103528 = dots3_52943; !truthy(t103528) ? t103528 : Value(b_52949); }))) {
(void)({ const Value t103529 = self; ({ const Value t103530[] = {({ Value t103531 = get(S44_52935, NM(7), SITE(68171)); add(t103531, Value((C1_52951 * num(r4_52936)))); }), ({ Value t103532 = get(S44_52935, NM(8), SITE(68172)); add(t103532, Value((S110_52952 * num(r4_52936)))); }), element(W9_52940, b_52949), col_52953}; invoke(t103529, NM(349), SITE(68173), t103530, uint32_t(4)); }); });
} else {
{
(void)({ const Value t103533 = col_52953; set(x_52945, NM(289), t103533, SITE(68174)); t103533; });
(void)({ const Value t103534 = element(W9_52940, b_52949); set(x_52945, NM(290), t103534, SITE(68175)); t103534; });
(void)({ const Value t103535 = x_52945; invoke(t103535, NM(119), SITE(68176), nullptr, uint32_t(0)); });
(void)({ const Value t103536 = x_52945; ({ const Value t103537[] = {({ Value t103538 = get(S44_52935, NM(7), SITE(68177)); add(t103538, Value((C1_52951 * (num(r4_52936) - num(element(L5_52939, b_52949)))))); }), ({ Value t103539 = get(S44_52935, NM(8), SITE(68178)); add(t103539, Value((S110_52952 * (num(r4_52936) - num(element(L5_52939, b_52949)))))); })}; invoke(t103536, NM(326), SITE(68179), t103537, uint32_t(2)); }); });
(void)({ const Value t103540 = x_52945; ({ const Value t103541[] = {({ Value t103542 = get(S44_52935, NM(7), SITE(68180)); add(t103542, Value((C1_52951 * num(r4_52936)))); }), ({ Value t103543 = get(S44_52935, NM(8), SITE(68181)); add(t103543, Value((S110_52952 * num(r4_52936)))); })}; invoke(t103540, NM(276), SITE(68182), t103541, uint32_t(2)); }); });
(void)({ const Value t103544 = x_52945; invoke(t103544, NM(291), SITE(68183), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// disc 4981
Value w7430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53093 = c[0]; Value py2_53094 = c[1]; Value r4_53095 = c[2]; Value c2_53096 = c[3]; 
if (truthy(({ const Value t103765 = c2_53096; !truthy(t103765) ? t103765 : Value(equal(get(self, NM(931), SITE(68328)), c2_53096)); }))) {
{
(void)({ const Value t103766 = self; ({ const Value t103767[] = {px3_53093, py2_53094, r4_53095, TX(5765), TX(5766)}; invoke(t103766, NM(914), SITE(68329), t103767, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t103775 = ({ const Value t103771 = get(self, NM(2758), SITE(68330)); truthy(t103771) ? t103771 : ({ const Value t103770 = get(self, NM(36), SITE(68331)); !truthy(t103770) ? t103770 : ({ const Value t103768 = self; ({ const Value t103769[] = {px3_53093, py2_53094}; invoke(t103768, NM(159), SITE(68332), t103769, uint32_t(2)); }); }); }); }); truthy(t103775) ? t103775 : Value(((equal(Value(kindOf(c2_53096)), TX(523)) && less(r4_53095, Value(4.0), 0)) && (less(get(({ const Value t103772[] = {c2_53096}; call(G.hue_149, undefined, t103772, uint32_t(1)); }), NM(117), SITE(68333)), Value(0.88), 1) || (less(get(({ const Value t103773[] = {c2_53096}; call(G.hue_149, undefined, t103773, uint32_t(1)); }), NM(103), SITE(68334)), Value(0.5), 1) && less(get(({ const Value t103774[] = {c2_53096}; call(G.hue_149, undefined, t103774, uint32_t(1)); }), NM(117), SITE(68335)), Value(0.3), 1))))); }))) {
(void)({ const Value t103776[] = {px3_53093, py2_53094, r4_53095, (equal(Value(kindOf(c2_53096)), TX(523)) ? ({ const Value t103777 = self; ({ const Value t103778[] = {c2_53096}; invoke(t103777, NM(186), SITE(68336), t103778, uint32_t(1)); }); }) : c2_53096)}; call(superGet(HOMECLASS, NM(349), false, self), self, t103776, uint32_t(4)); });
}
return undefined;
}
// side8 5858
Value f7506(double x02_53452, double y02_53453, double x12_53454, double y12_53455, double n3_53456, Value edge7_53448, Box* s2_53446) { Globals& G = *now_; 
{ double i_53457 = 0.0;
for (; (i_53457 < n3_53456); (i_53457 = (i_53457 + 1.0))) {
(void)({ const Value t105166 = edge7_53448; ({ const Value t105167[] = {({ Value t105169 = ({ const Value t105168[] = {Value(x02_53452), Value(x12_53454), Value((i_53457 / n3_53456))}; call(G.mix_138, undefined, t105168, uint32_t(3)); }); add(t105169, Value((f7505(s2_53446) * 5.0))); }), ({ Value t105171 = ({ const Value t105170[] = {Value(y02_53453), Value(y12_53455), Value((i_53457 / n3_53456))}; call(G.mix_138, undefined, t105170, uint32_t(3)); }); add(t105171, Value((f7505(s2_53446) * 5.0))); })}; invoke(t105166, NM(2), SITE(69215), t105167, uint32_t(2)); }); });
} }
return undefined;
}
// rgb 7473
Value w7662(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54270 = c[0]; 
if (truthy(({ const Value t107389 = global(NM(122), SITE(71052)); ({ const Value t107390[] = {c2_54270}; invoke(t107389, NM(785), SITE(71053), t107390, uint32_t(1)); }); }))) {
return c2_54270;
}
Value q2_54271 = ({ const Value t107391 = G.HEX_191; ({ const Value t107392[] = {c2_54270}; invoke(t107391, NM(75), SITE(71054), t107392, uint32_t(1)); }); });
if (!truthy(q2_54271)) {
(void)({ const Value t107393 = G.HEX_191; ({ const Value t107394[] = {c2_54270, (q2_54271 = ({ const Value t107395 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107396[] = {Value(function(w7663, "", 1, {c2_54270}, 2))}; invoke(t107395, NM(16), SITE(71055), t107396, uint32_t(1)); }); }))}; invoke(t107393, NM(76), SITE(71056), t107394, uint32_t(2)); }); });
}
return q2_54271;
}
// function 8050
Value w7743(const Call& c) { (void)c;   const Value dial_54542 = c.fn->held_()[0]; Box* best2_54552 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_54546 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_54553 = c[0]; Value j_54554 = c[1]; 
double d_54555 = ({ double t107874 = ({ Value t107872 = get(c3_54553, NM(7), SITE(71479)); (num(t107872) - num(element(dial_54542, 0.0))); }); Jhypot(t107874, ({ Value t107873 = get(c3_54553, NM(8), SITE(71480)); (num(t107873) - num(element(dial_54542, 1.0))); })); });
if (truthy(({ const Value t107878 = ({ const Value t107876 = ({ const Value t107875 = get(c3_54553, NM(2176), SITE(71481)); truthy(t107875) ? t107875 : Value((equal(get(c3_54553, NM(152), SITE(71482)), TX(6760)) && less(get(c3_54553, NM(4), SITE(71483)), Value(9.0), 1))); }); !truthy(t107876) ? t107876 : Value(less(Value(d_54555), best2_54552->v, 0)); }); !truthy(t107878) ? t107878 : Value(less(Value(d_54555), ({ const Value t107877 = get(c3_54553, NM(61), SITE(71484)); truthy(t107877) ? t107877 : Value((num(get(c3_54553, NM(4), SITE(71485))) / 2.0)); }), 0)); }))) {
{
(void)(best2_54552->v = Value(d_54555));
(void)(n3_54546->v = j_54554);
}
}
return undefined;
}
// glowOf 8577
Value w7795(const Call& c) { (void)c;     Value hot3_54891 = c[0]; Value c2_54892 = c[1]; 
return (truthy(({ const Value t108730 = get(c2_54892, NM(126), SITE(72309)); truthy(t108730) ? t108730 : get(c2_54892, NM(2781), SITE(72310)); })) ? (truthy(({ const Value t108729 = get(c2_54892, NM(2781), SITE(72307)); !truthy(t108729) ? t108729 : Value(!truthy(get(c2_54892, NM(126), SITE(72308)))); })) ? null : TX(6797)) : null);
}
// start 8700
Value w7822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_54926 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72462)))) {
return undefined;
}
Value t_54927 = ({ const Value t108902 = ({ const Value t108901 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(2823), t108901, SITE(72463)); t108901; }); set(self, NM(1237), t108902, SITE(72464)); t108902; }); double gap3_54928 = (truthy(get(self, NM(1286), SITE(72466))) ? (num(ts_54926) - num(get(self, NM(1286), SITE(72465)))) : 0.0);
(void)({ const Value t108903 = ts_54926; set(self, NM(1286), t108903, SITE(72467)); t108903; });
(void)({ const Value t108904 = Value(object()); set(self, NM(124), t108904, SITE(72468)); t108904; });
if (truthy(get(self, NM(2824), SITE(72469)))) {
{
const Value t108905 = get(self, NM(2824), SITE(72470)); needObject(t108905); Value g_54929 = get(t108905, NM(127), SITE(72471)); Value s2_54930 = get(t108905, NM(103), SITE(72472));
{ try {
if (({ Value t108909 = ({ const Value t108907 = g_54929; ({ const Value t108908[] = {s2_54930, get(g_54929, NM(2825), SITE(72473))}; invoke(t108907, NM(2826), SITE(72474), t108908, uint32_t(2)); }); }); !equal(t108909, get(g_54929, NM(2827), SITE(72475))); })) {
({ const Value t108910 = self; const Value t108912 = get(t108910, NM(1499), SITE(72476)); const double t108913 = (num(t108912) + 1.0); set(t108910, NM(1499), Value(t108913), SITE(72477)); t108913; });
}
(void)({ const Value t108914 = g_54929; ({ const Value t108915[] = {s2_54930}; invoke(t108914, NM(2828), SITE(72478), t108915, uint32_t(1)); }); });
}
 catch (Thrown& t108906) { (void)t108906; 
} }
(void)({ const Value t108916 = null; set(self, NM(2824), t108916, SITE(72479)); t108916; });
}
}
if ((((gap3_54928 > 0.0) && (gap3_54928 < 60000.0)) && !truthy(get(global(NM(5), SITE(72480)), NM(1158), SITE(72481))))) {
{
(void)({ const Value t108917 = get(self, NM(1421), SITE(72482)); ({ const Value t108918[] = {Value(gap3_54928)}; invoke(t108917, NM(2), SITE(72483), t108918, uint32_t(1)); }); });
if ((gap3_54928 > 250.0)) {
(void)({ const Value t108919 = self; ({ const Value t108920[] = {TX(6819), made(SHAPE(1398), {Value(Jround(gap3_54928)), get(self, NM(1305), SITE(72484))})}; invoke(t108919, NM(2240), SITE(72485), t108920, uint32_t(2)); }); });
} else {
if (((gap3_54928 > 28.0) && less(lengthOf(get(self, NM(1154), SITE(72486)), SITE(72487)), Value(12.0), 0))) {
(void)({ const Value t108921 = get(self, NM(1154), SITE(72488)); ({ const Value t108922[] = {({ Arr* t108923 = array(2); t108923->push(Value(Jround(gap3_54928))); spread(t108923, ({ const Value t108924 = get(self, NM(1305), SITE(72489)); truthy(t108924) ? t108924 : Value(array()); })); Value{t108923}; })}; invoke(t108921, NM(2), SITE(72490), t108922, uint32_t(1)); }); });
}
}
}
}
(void)({ t_54927; undefined; });
return undefined;
}
// trackZ 9665
Value w7897(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55199 = c[0]; Value k_55200 = c[1]; 
double e_55201 = ({ double t109532 = (truthy(double(i32(num(k_55200)) & i32(1.0))) ? 1.0 : (-1.0)); (t109532 * G.TRACK_313); }); double l_55202 = double(i32(num(k_55200)) >> (u32(1.0) & 31)); double n3_55203 = Jround(num(add(get(q2_55199, NM(126), SITE(72944)), Value(0.3))));
return ((l_55202 < n3_55203) ? Value((({ double t109534 = G.OURS_289; (t109534 + ({ double t109533 = G.LANE_288; (t109533 * Jmin(l_55202, (num(get(q2_55199, NM(126), SITE(72945))) - 1.0))); })); }) + e_55201)) : add(({ Value t109537 = ({ const Value t109535[] = {q2_55199}; call(G.base_295, undefined, t109535, uint32_t(1)); }); add(t109537, Value(({ double t109536 = G.LANE_288; (t109536 * Jmin((l_55202 - n3_55203), Jmax(0.0, (num(get(q2_55199, NM(302), SITE(72946))) - 1.0)))); }))); }), Value(e_55201)));
}
// soften 9704
Value w7906(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55221 = c[0]; Value css12_55222 = c[1]; Value poly2_55223 = c[2]; Value l_55224 = c[3]; Value soft9_55225 = c[4]; Value paint4_55226 = c[5]; Value name_55227 = c[6]; 
if (!truthy(({ const Value t109557 = G.POINTED_338; ({ const Value t109558[] = {name_55227}; invoke(t109557, NM(72), SITE(72958), t109558, uint32_t(1)); }); }))) {
{
for (Walk t109559((less(soft9_55225, Value(9.0), 1) ? G.MANY_337 : G.FEW2_336)); t109559.next();) { const Value t109560 = listOf(t109559.now()); Value e_55229 = element(t109560, 0.0); Value a2_55230 = element(t109560, 1.0);
{
(void)({ const Value t109561 = c2_55221; invoke(t109561, NM(119), SITE(72959), nullptr, uint32_t(0)); });
{ double i_55231 = 0.0;
for (; ({ double t109563 = i_55231; less(Value(t109563), lengthOf(l_55224, SITE(72960)), 0); }); (void)(i_55231 = (i_55231 + 5.0))) {
(void)({ const Value t109564[] = {c2_55221, ({ const Value t109566 = element(l_55224, i_55231); Value t109565 = get(t109566, NM(424), SITE(72961)); if (!truthy(t109565)) { t109565 = f35(element(l_55224, i_55231), undefined); set(t109566, NM(424), t109565, SITE(72962)); } t109565; }), element(l_55224, (i_55231 + 1.0)), element(l_55224, (i_55231 + 2.0)), element(l_55224, (i_55231 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t109567 = (num(e_55229) * num(soft9_55225)); (t109567 / ((num(element(l_55224, (i_55231 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_55223, undefined, t109564, uint32_t(6)); });
} }
(void)({ const Value t109569 = ({ const Value t109568[] = {paint4_55226, a2_55230}; call(css12_55222, undefined, t109568, uint32_t(2)); }); set(c2_55221, NM(27), t109569, SITE(72963)); t109569; });
(void)({ const Value t109570 = c2_55221; invoke(t109570, NM(204), SITE(72964), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_55228 = ({ const Value t109571[] = {Value((std::ceil((num(soft9_55225) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_264, undefined, t109571, uint32_t(3)); });
{ double k_55232 = 0.0;
for (; less(Value(k_55232), n3_55228, 0); (k_55232 = (k_55232 + 1.0))) {
{
double e_55233 = ({ double t109573 = (truthy(double(i32(k_55232) & i32(1.0))) ? 1.0 : (-1.0)); (t109573 * (0.5 - (((k_55232 + 0.5) / 2.0) / num(n3_55228)))); });
(void)({ const Value t109574 = c2_55221; invoke(t109574, NM(119), SITE(72965), nullptr, uint32_t(0)); });
{ double i_55234 = 0.0;
for (; ({ double t109576 = i_55234; less(Value(t109576), lengthOf(l_55224, SITE(72966)), 0); }); (void)(i_55234 = (i_55234 + 5.0))) {
(void)({ const Value t109577[] = {c2_55221, ({ const Value t109579 = element(l_55224, i_55234); Value t109578 = get(t109579, NM(424), SITE(72967)); if (!truthy(t109578)) { t109578 = f35(element(l_55224, i_55234), undefined); set(t109579, NM(424), t109578, SITE(72968)); } t109578; }), ({ Value t109580 = element(l_55224, (i_55234 + 1.0)); add(t109580, Value(((e_55233 * num(soft9_55225)) * 1.25))); }), element(l_55224, (i_55234 + 2.0)), element(l_55224, (i_55234 + 3.0))}; call(poly2_55223, undefined, t109577, uint32_t(5)); });
} }
(void)({ const Value t109583 = ({ const Value t109581[] = {paint4_55226, ({ const Value t109582[] = {Value((((1.15 - (2.0 * std::fabs(e_55233))) * 3.6) / num(n3_55228))), Value(0.08), Value(0.8)}; call(G.clamp4_264, undefined, t109582, uint32_t(3)); })}; call(css12_55222, undefined, t109581, uint32_t(2)); }); set(c2_55221, NM(27), t109583, SITE(72969)); t109583; });
(void)({ const Value t109584 = c2_55221; invoke(t109584, NM(204), SITE(72970), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ground 9884
Value w7918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55295 = c[0]; Value X_55296 = c[1]; Value eye5_55297 = c[2]; Value k_55298 = c[3]; Value w_55299 = c[4]; Value y02_55300 = c[5]; Value y12_55301 = c[6]; Value col_55302 = c[7]; Value t109821 = c[8]; if (t109821.undef()) t109821 = Value(6.0); Value n3_55303 = t109821; 
double v_55304 = std::fabs(num(get(self, NM(296), SITE(73178)))); Value q2_55305 = ({ const Value t109822[] = {Value(v_55304), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t109822, uint32_t(3)); });
if ((!truthy(get(self, NM(1579), SITE(73179))) || less(q2_55305, Value(0.02), 0))) {
return undefined;
}
double sm_55306 = (v_55304 * 0.03);
(void)({ const Value t109823 = col_55302; set(c2_55295, NM(289), t109823, SITE(73180)); t109823; });
(void)({ const double t109824 = 1.0; set(c2_55295, NM(290), Value(t109824), SITE(73181)); t109824; });
(void)({ const Value t109825 = c2_55295; const Value t109827 = get(t109825, NM(30), SITE(73182)); const double t109828 = (num(t109827) * num(q2_55305)); set(t109825, NM(30), Value(t109828), SITE(73183)); t109828; });
(void)({ const Value t109829 = c2_55295; invoke(t109829, NM(119), SITE(73184), nullptr, uint32_t(0)); });
{ double e_55307 = 0.0;
for (; less(Value(e_55307), n3_55303, 0); (e_55307 = (e_55307 + 1.0))) {
{
Value y_55308 = ({ const Value t109831[] = {y02_55300, y12_55301, Value(((e_55307 + 0.5) / num(n3_55303)))}; call(G.mix3_265, undefined, t109831, uint32_t(3)); }); double gap3_55309 = (6.0 + (1.7 * e_55307));
{ double i_55310 = (std::floor(((num(eye5_55297) - sm_55306) / gap3_55309)) - 1.0);
for (; ({ double t109833 = (i_55310 * gap3_55309); less(Value(t109833), add(add(eye5_55297, Value((num(w_55299) / num(k_55298)))), Value(sm_55306)), 0); }); (i_55310 = (i_55310 + 1.0))) {
{
Value r4_55311 = ({ const Value t109834[] = {Value(77.0), Value((1600.0 + e_55307)), Value(i_55310)}; call(G.hash_268, undefined, t109834, uint32_t(3)); });
if (less(r4_55311, Value(0.55), 1)) {
continue;
}
double m3_55312 = (({ double t109835 = i_55310; (t109835 + (num(r4_55311) / 0.55)); }) * gap3_55309); double l_55313 = (0.2 + (sm_55306 * (0.4 + (0.77 * num(({ const Value t109836[] = {Value(78.0), Value((1600.0 + e_55307)), Value(i_55310)}; call(G.hash_268, undefined, t109836, uint32_t(3)); }))))));
(void)({ const Value t109837 = c2_55295; ({ const Value t109838[] = {({ const Value t109839[] = {Value((m3_55312 - l_55313))}; call(X_55296, undefined, t109839, uint32_t(1)); }), y_55308}; invoke(t109837, NM(326), SITE(73185), t109838, uint32_t(2)); }); });
(void)({ const Value t109840 = c2_55295; ({ const Value t109841[] = {({ const Value t109842[] = {Value((m3_55312 + l_55313))}; call(X_55296, undefined, t109842, uint32_t(1)); }), y_55308}; invoke(t109840, NM(276), SITE(73186), t109841, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t109843 = c2_55295; invoke(t109843, NM(291), SITE(73187), nullptr, uint32_t(0)); });
(void)({ const Value t109844 = c2_55295; const Value t109846 = get(t109844, NM(30), SITE(73188)); const double t109847 = (num(t109846) / num(q2_55305)); set(t109844, NM(30), Value(t109847), SITE(73189)); t109847; });
return undefined;
}
// cardboard 10672
Value w7993(const Call& c) { (void)c;     Value q2_55811 = c[0]; Value brand_55812 = c[1]; 
return Value(function(w7994, "", 3, {q2_55811, brand_55812}, 2));
}
// function 11263
Value w8063(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56094 = c.fn->held_()[0];  Value s2_56096 = c[0]; 
(void)({ const Value t111216[] = {K2_56094, listed({Value(200.0), Value(30.0), Value((num(s2_56096) * 7.0))}), listed({Value(178.0), Value(92.0), Value((num(s2_56096) * 7.0))}), Value(2.0), G.CHROME_417}; call(G.rod_433, undefined, t111216, uint32_t(5)); });
(void)({ const Value t111217[] = {K2_56094, listed({Value(75.0), Value(30.0), Value((num(s2_56096) * 8.0))}), listed({Value(118.0), Value(48.0), Value((num(s2_56096) * 6.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111217, uint32_t(5)); });
(void)({ const Value t111218[] = {K2_56094, listed({Value(75.0), Value(34.0), Value((num(s2_56096) * 9.0))}), listed({Value(90.0), Value(78.0), Value((num(s2_56096) * 8.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111218, uint32_t(5)); });
return undefined;
}
// drv 11384
Value w8087(const Call& c) { (void)c;     Value P15_56180 = c[0]; Value q2_56181 = c[1]; 
return Value((equal(({ const Value t111364 = ({ const Value t111363 = get(get(P15_56180, NM(171), SITE(73989)), NM(271), SITE(73990)); truthy(t111363) ? t111363 : ({ const bool t111362 = !equal(get(get(P15_56180, NM(171), SITE(73991)), NM(813), SITE(73992)), TX(722)); !t111362 ? Value(t111362) : get(q2_56181, NM(271), SITE(73993)); }); }); truthy(t111364) ? t111364 : TX(13); }), TX(13)) ? (-1.0) : 1.0));
}
// nose 12847
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56435 = c[0]; 
(void)f115(P15_56435, listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t112761 = P15_56435; ({ const Value t112762[] = {({ const Value t112763[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112763, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112761, NM(127), SITE(74394), t112762, uint32_t(4)); }); });
(void)({ const Value t112764 = P15_56435; ({ const Value t112765[] = {({ const Value t112766[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112766, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112764, NM(117), SITE(74395), t112765, uint32_t(4)); }); });
Value d_56436 = ({ const Value t112767[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan_447, undefined, t112767, uint32_t(5)); });
(void)({ const Value t112768[] = {P15_56435, d_56436, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t112768, uint32_t(4)); });
(void)({ const Value t112769[] = {P15_56435, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(152), Value(0.7), Value(1.0)}; call(G.slats_469, undefined, t112769, uint32_t(9)); });
(void)({ const Value t112770 = P15_56435; ({ const Value t112771[] = {d_56436, Value(1.2), TX(116), Value(0.8)}; invoke(t112770, NM(117), SITE(74396), t112771, uint32_t(4)); }); });
(void)f96(P15_56435, TX(117), Value(72.0), 90.0, 10.4, TX(116), undefined);
(void)({ const Value t112772 = P15_56435; ({ const Value t112773[] = {TX(143), ({ const Value t112774[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx3_445, undefined, t112774, uint32_t(5)); })}; invoke(t112772, NM(133), SITE(74397), t112773, uint32_t(2)); }); });
(void)({ const Value t112775[] = {P15_56435, Value(40.0), Value(60.0), TX(116), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7235, undefined, t112775, uint32_t(7)); });
(void)({ const Value t112776 = P15_56435; ({ const Value t112777[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t112776, NM(136), SITE(74398), t112777, uint32_t(4)); }); });
return undefined;
}
// back 15558
Value w8386(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56949 = c[0]; 
(void)f144(P15_56949);
(void)({ const Value t115773[] = {P15_56949, TX(60), ({ const Value t115774[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t115774, uint32_t(5)); })}; call(G.strip_564, undefined, t115773, uint32_t(3)); });
(void)({ const Value t115775[] = {P15_56949, TX(143), ({ const Value t115776[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t115776, uint32_t(5)); })}; call(G.strip_564, undefined, t115775, uint32_t(3)); });
(void)({ const Value t115777 = P15_56949; ({ const Value t115778[] = {TX(287), ({ const Value t115779[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx3_445, undefined, t115779, uint32_t(5)); })}; invoke(t115777, NM(133), SITE(75396), t115778, uint32_t(2)); }); });
return undefined;
}
// function 20018
Value w8603(const Call& c) { (void)c;   const Value at19_57866 = c.fn->held_()[0];  Value q2_57874 = c[0]; 
return ({ const Value t121324 = (truthy(get(q2_57874, NM(270), SITE(77405))) ? ({ const Value t121322 = get(q2_57874, NM(268), SITE(77402)); ({ const Value t121323[] = {Value(0.0), Value(4.0)}; invoke(t121322, NM(74), SITE(77403), t121323, uint32_t(2)); }); }) : get(q2_57874, NM(268), SITE(77404))); ({ const Value t121325[] = {Value(function(w8604, "", 1, {at19_57866}, 2))}; invoke(t121324, NM(16), SITE(77406), t121325, uint32_t(1)); }); });
}
// function 23967
Value w8651(const Call& c) { (void)c;     const Value t121671 = listOf(c[0]); Value x_58031 = element(t121671, 0.0); Value r4_58032 = element(t121671, 1.0); Value rim4_58033 = element(t121671, 2.0); Value style_58034 = element(t121671, 3.0); Value kind3_58035 = element(t121671, 4.0); 
return made(SHAPE(1455), {Value((num(x_58031) / 100.0)), Value((num(r4_58032) / 100.0)), Value((num(r4_58032) / 100.0)), Value((num(rim4_58033) / 100.0)), style_58034, ({ const Value t121672 = kind3_58035; truthy(t121672) ? t121672 : TX(2); })});
}
// pane2 25458
Value w8715(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58205 = c[0]; Value frame5_58206 = c[1]; Value glass3_58207 = c[2]; Value y02_58208 = c[3]; Value y12_58209 = c[4]; 
(void)({ const Value t122000 = P15_58205; ({ const Value t122001[] = {frame5_58206, TX(70)}; invoke(t122000, NM(116), SITE(77730), t122001, uint32_t(2)); }); });
(void)({ const Value t122002 = P15_58205; ({ const Value t122003[] = {glass3_58207, y02_58208, y12_58209, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t122002, NM(127), SITE(77731), t122003, uint32_t(4)); }); });
return undefined;
}
// tube4 25502
Value w8726(const Call& c) { (void)c;     Value P15_58259 = c[0]; Value d_58260 = c[1]; Value w_58261 = c[2]; Value col_58262 = c[3]; Value t122082 = c[4]; if (t122082.undef()) t122082 = Value(0.35); Value a2_58263 = t122082; 
(void)({ const Value t122083 = P15_58259; ({ const Value t122084[] = {d_58260, add(w_58261, Value(0.5)), TX(70), Value(0.6)}; invoke(t122083, NM(128), SITE(77762), t122084, uint32_t(4)); }); });
(void)({ const Value t122085 = P15_58259; ({ const Value t122086[] = {d_58260, w_58261, col_58262, Value(1.0)}; invoke(t122085, NM(128), SITE(77763), t122086, uint32_t(4)); }); });
(void)({ const Value t122087 = P15_58259; ({ const Value t122088[] = {d_58260, Value((num(w_58261) * 0.3)), TX(92), a2_58263}; invoke(t122087, NM(128), SITE(77764), t122088, uint32_t(4)); }); });
return undefined;
}
// front 26240
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58393 = c[0]; 
(void)({ const Value t123638 = P15_58393; ({ const Value t123639[] = {({ const Value t123640[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123640, uint32_t(4)); }), TX(70)}; invoke(t123638, NM(116), SITE(78278), t123639, uint32_t(2)); }); });
(void)({ const Value t123641 = P15_58393; ({ const Value t123642[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t123641, NM(150), SITE(78279), t123642, uint32_t(3)); }); });
(void)({ const Value t123643[] = {P15_58393, ({ const Value t123644[] = {G.E57f_764}; call(G.half_737, undefined, t123644, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint_744, undefined, t123643, uint32_t(6)); });
(void)({ const Value t123645[] = {P15_58393, ({ const Value t123646[] = {TX(8476)}; call(G.half_737, undefined, t123646, uint32_t(1)); }), ({ const Value t123647[] = {TX(8477)}; call(G.half_737, undefined, t123647, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane2_746, undefined, t123645, uint32_t(5)); });
(void)({ const Value t123648 = P15_58393; ({ const Value t123649[] = {({ const Value t123650[] = {TX(8478)}; call(G.run2_740, undefined, t123650, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123648, NM(117), SITE(78280), t123649, uint32_t(4)); }); });
(void)({ const Value t123651 = P15_58393; ({ const Value t123652[] = {({ const Value t123653[] = {TX(8479)}; call(G.run2_740, undefined, t123653, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123651, NM(117), SITE(78281), t123652, uint32_t(4)); }); });
Value b_58394 = ({ const Value t123654[] = {TX(8480)}; call(G.half_737, undefined, t123654, uint32_t(1)); });
(void)({ const Value t123655 = P15_58393; ({ const Value t123656[] = {b_58394, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t123655, NM(127), SITE(78282), t123656, uint32_t(4)); }); });
(void)({ const Value t123657 = P15_58393; ({ const Value t123658[] = {({ const Value t123659[] = {TX(8481)}; call(G.run2_740, undefined, t123659, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123657, NM(128), SITE(78283), t123658, uint32_t(4)); }); });
(void)({ const Value t123660 = P15_58393; ({ const Value t123661[] = {({ const Value t123662[] = {TX(8482)}; call(G.run2_740, undefined, t123662, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123660, NM(128), SITE(78284), t123661, uint32_t(4)); }); });
(void)({ const Value t123663 = P15_58393; ({ const Value t123664[] = {({ const Value t123665[] = {TX(8483)}; call(G.shut_739, undefined, t123665, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t123663, NM(135), SITE(78285), t123664, uint32_t(4)); }); });
(void)({ const Value t123666 = P15_58393; ({ const Value t123667[] = {({ const Value t123668[] = {TX(8484)}; call(G.half_737, undefined, t123668, uint32_t(1)); }), TX(70)}; invoke(t123666, NM(116), SITE(78286), t123667, uint32_t(2)); }); });
for (Walk t123669(listed({Value(57.6), Value(61.6)})); t123669.next();) { Value y_58396 = t123669.now();
(void)({ const Value t123670 = P15_58393; ({ const Value t123671[] = {({ const Value t123672[] = {glue({TX(8485), y_58396, TX(8486), y_58396, TX(8486), add(y_58396, Value(2.6)), TX(8487), add(y_58396, Value(2.6)), TX(253)})}; call(G.half_737, undefined, t123672, uint32_t(1)); }), y_58396, add(y_58396, Value(2.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t123670, NM(127), SITE(78287), t123671, uint32_t(4)); }); });
}
(void)({ const Value t123673 = P15_58393; ({ const Value t123674[] = {({ const Value t123675[] = {TX(8488)}; call(G.half_737, undefined, t123675, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t123673, NM(127), SITE(78288), t123674, uint32_t(4)); }); });
Value L5_58395 = TX(8489);
(void)({ const Value t123676 = P15_58393; ({ const Value t123677[] = {({ const Value t123678[] = {TX(8490)}; call(G.shut_739, undefined, t123678, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123676, NM(129), SITE(78289), t123677, uint32_t(3)); }); });
(void)({ const Value t123679 = P15_58393; ({ const Value t123680[] = {TX(117), ({ const Value t123681[] = {L5_58395}; call(G.shut_739, undefined, t123681, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t123679, NM(133), SITE(78290), t123680, uint32_t(3)); }); });
(void)({ const Value t123682 = P15_58393; ({ const Value t123683[] = {({ const Value t123684[] = {L5_58395}; call(G.shut_739, undefined, t123684, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t123682, NM(135), SITE(78291), t123683, uint32_t(4)); }); });
(void)({ const Value t123685 = P15_58393; ({ const Value t123686[] = {({ const Value t123687[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov4_741, undefined, t123687, uint32_t(3)); }), Value(0.4), TX(119), Value(0.45)}; invoke(t123685, NM(128), SITE(78292), t123686, uint32_t(4)); }); });
(void)({ const Value t123688 = P15_58393; ({ const Value t123689[] = {({ const Value t123690[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov4_741, undefined, t123690, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t123688, NM(129), SITE(78293), t123689, uint32_t(3)); }); });
(void)({ const Value t123691 = P15_58393; ({ const Value t123692[] = {({ const Value t123693[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov4_741, undefined, t123693, uint32_t(3)); }), Value(0.4), TX(119), Value(0.35)}; invoke(t123691, NM(128), SITE(78294), t123692, uint32_t(4)); }); });
for (Walk t123694(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t123694.next();) { Value x_58397 = t123694.now();
(void)({ const Value t123695 = P15_58393; ({ const Value t123696[] = {glue({TX(89), x_58397, TX(8491)}), Value(0.25), TX(119), Value(0.4)}; invoke(t123695, NM(128), SITE(78295), t123696, uint32_t(4)); }); });
}
(void)({ const Value t123697 = P15_58393; ({ const Value t123698[] = {({ const Value t123699[] = {TX(8492)}; call(G.shut_739, undefined, t123699, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t123697, NM(129), SITE(78296), t123698, uint32_t(2)); }); });
(void)({ const Value t123700 = P15_58393; ({ const Value t123701[] = {({ const Value t123702[] = {TX(8493)}; call(G.half_737, undefined, t123702, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t123700, NM(127), SITE(78297), t123701, uint32_t(4)); }); });
(void)({ const Value t123703 = P15_58393; ({ const Value t123704[] = {({ const Value t123705[] = {TX(8494)}; call(G.arch_738, undefined, t123705, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123703, NM(117), SITE(78298), t123704, uint32_t(4)); }); });
(void)({ const Value t123706 = P15_58393; ({ const Value t123707[] = {({ const Value t123708[] = {TX(8495)}; call(G.arch_738, undefined, t123708, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t123706, NM(117), SITE(78299), t123707, uint32_t(4)); }); });
(void)({ const Value t123709 = P15_58393; ({ const Value t123710[] = {({ const Value t123711[] = {TX(8496)}; call(G.shut_739, undefined, t123711, uint32_t(1)); }), TX(70)}; invoke(t123709, NM(129), SITE(78300), t123710, uint32_t(2)); }); });
(void)({ const Value t123712 = P15_58393; ({ const Value t123713[] = {TX(143), ({ const Value t123714[] = {TX(8497)}; call(G.shut_739, undefined, t123714, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t123712, NM(133), SITE(78301), t123713, uint32_t(3)); }); });
(void)({ const Value t123715 = P15_58393; ({ const Value t123716[] = {({ const Value t123717[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov4_741, undefined, t123717, uint32_t(3)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t123715, NM(128), SITE(78302), t123716, uint32_t(4)); }); });
(void)({ const Value t123718 = P15_58393; ({ const Value t123719[] = {({ const Value t123720[] = {TX(8498)}; call(G.half_737, undefined, t123720, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t123718, NM(127), SITE(78303), t123719, uint32_t(4)); }); });
(void)({ const Value t123721 = P15_58393; ({ const Value t123722[] = {({ const Value t123723[] = {TX(8499)}; call(G.shut_739, undefined, t123723, uint32_t(1)); }), TX(281)}; invoke(t123721, NM(129), SITE(78304), t123722, uint32_t(2)); }); });
for (Walk t123724(listed({Value(27.0), Value(30.0)})); t123724.next();) { Value y_58398 = t123724.now();
(void)({ const Value t123725 = P15_58393; ({ const Value t123726[] = {glue({TX(6924), y_58398, TX(8500)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t123725, NM(117), SITE(78305), t123726, uint32_t(4)); }); });
}
(void)({ const Value t123727 = P15_58393; ({ const Value t123728[] = {({ const Value t123729[] = {TX(8501)}; call(G.half_737, undefined, t123729, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t123727, NM(127), SITE(78306), t123728, uint32_t(4)); }); });
(void)({ const Value t123730 = P15_58393; ({ const Value t123731[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t123730, NM(136), SITE(78307), t123731, uint32_t(4)); }); });
(void)({ const Value t123732 = P15_58393; ({ const Value t123733[] = {({ const Value t123734[] = {TX(8502)}; call(G.run2_740, undefined, t123734, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123732, NM(128), SITE(78308), t123733, uint32_t(4)); }); });
return undefined;
}
// w 27079
Value f8777(Value d_58520, double y02_58521, double y12_58522, Value P15_58517) { 
(void)({ const Value t125444 = P15_58517; ({ const Value t125445[] = {d_58520, TX(2054)}; invoke(t125444, NM(116), SITE(78870), t125445, uint32_t(2)); }); });
(void)({ const Value t125446 = P15_58517; ({ const Value t125447[] = {d_58520, Value(y02_58521), Value(y12_58522), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t125446, NM(127), SITE(78871), t125447, uint32_t(4)); }); });
(void)({ const Value t125448 = P15_58517; ({ const Value t125449[] = {d_58520, Value(0.5), TX(70), Value(0.8)}; invoke(t125448, NM(117), SITE(78872), t125449, uint32_t(4)); }); });
return undefined;
}
// chain 27464
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58666 = c[0]; Value x_58667 = c[1]; Value y02_58668 = c[2]; Value y12_58669 = c[3]; 
{ Value y_58670 = y02_58668;
for (; less(y_58670, y12_58669, 0); (void)(y_58670 = add(y_58670, Value(1.7)))) {
(void)({ const Value t126022 = P15_58666; ({ const Value t126023[] = {glue({TX(89), Value((num(x_58667) - 1.0)), TX(1), ({ const Value t126024[] = {y_58670}; call(G.R2_778, undefined, t126024, uint32_t(1)); }), TX(7341), add(x_58667, Value(1.0))}), Value(0.6), TX(70), Value(0.75)}; invoke(t126022, NM(117), SITE(79100), t126023, uint32_t(4)); }); });
} }
return undefined;
}
// rear 30312
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59346 = c[0]; 
(void)({ const Value t130098 = P15_59346; ({ const Value t130099[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t130098, NM(150), SITE(80691), t130099, uint32_t(3)); }); });
(void)({ const Value t130100 = P15_59346; ({ const Value t130101[] = {TX(9728), TX(70)}; invoke(t130100, NM(116), SITE(80692), t130101, uint32_t(2)); }); });
(void)({ const Value t130102[] = {P15_59346, ({ const Value t130103[] = {G.S27_856}; call(G.hull2_835, undefined, t130103, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1470), {Value(0.45), Value(0.4)})}; call(G.shell2_839, undefined, t130102, uint32_t(5)); });
(void)({ const Value t130104[] = {P15_59346, ({ const Value t130105[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130105, uint32_t(1)); }), ({ const Value t130106[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull2_835, undefined, t130106, uint32_t(1)); }), Value(99.0), Value(115.0)}; call(G.pane4_840, undefined, t130104, uint32_t(5)); });
(void)({ const Value t130107 = P15_59346; ({ const Value t130108[] = {({ const Value t130109[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130109, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t130107, NM(117), SITE(80693), t130108, uint32_t(4)); }); });
(void)({ const Value t130110 = P15_59346; ({ const Value t130111[] = {({ const Value t130112[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull2_835, undefined, t130112, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130110, NM(127), SITE(80694), t130111, uint32_t(4)); }); });
(void)({ const Value t130113 = P15_59346; ({ const Value t130114[] = {({ const Value t130115[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull2_835, undefined, t130115, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t130113, NM(117), SITE(80695), t130114, uint32_t(4)); }); });
(void)({ const Value t130116 = P15_59346; ({ const Value t130117[] = {TX(9729), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130116, NM(135), SITE(80696), t130117, uint32_t(4)); }); });
(void)({ const Value t130118 = P15_59346; ({ const Value t130119[] = {({ const Value t130120[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_838, undefined, t130120, uint32_t(4)); }), TX(70)}; invoke(t130118, NM(116), SITE(80697), t130119, uint32_t(2)); }); });
(void)({ const Value t130121 = P15_59346; ({ const Value t130122[] = {({ const Value t130123[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130123, uint32_t(4)); }), TX(116)}; invoke(t130121, NM(116), SITE(80698), t130122, uint32_t(2)); }); });
(void)({ const Value t130124 = P15_59346; ({ const Value t130125[] = {({ const Value t130126[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130126, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t130124, NM(127), SITE(80699), t130125, uint32_t(4)); }); });
(void)({ const Value t130127 = P15_59346; ({ const Value t130128[] = {({ const Value t130129[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t130129, uint32_t(5)); }), TX(116)}; invoke(t130127, NM(116), SITE(80700), t130128, uint32_t(2)); }); });
(void)({ const Value t130130[] = {P15_59346, TX(9730), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(0.45), TX(1971), Value(0.45)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; call(G.side3_843, undefined, t130130, uint32_t(5)); });
Value T6_59347 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_59348 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t130131 = P15_59346; ({ const Value t130132[] = {({ const Value t130133[] = {T6_59347}; call(G.hull2_835, undefined, t130133, uint32_t(1)); }), TX(120)}; invoke(t130131, NM(116), SITE(80701), t130132, uint32_t(2)); }); });
(void)({ const Value t130134 = P15_59346; ({ const Value t130135[] = {({ const Value t130136[] = {T6_59347}; call(G.hull2_835, undefined, t130136, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.25), TX(120), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130134, NM(127), SITE(80702), t130135, uint32_t(4)); }); });
(void)({ const Value t130137 = P15_59346; ({ const Value t130138[] = {({ const Value t130139[] = {T6_59347}; call(G.hull2_835, undefined, t130139, uint32_t(1)); }), Value(0.45), TX(123), Value(0.45)}; invoke(t130137, NM(117), SITE(80703), t130138, uint32_t(4)); }); });
(void)({ const Value t130140 = P15_59346; ({ const Value t130141[] = {({ const Value t130142[] = {I2_59348}; call(G.hull2_835, undefined, t130142, uint32_t(1)); }), TX(281)}; invoke(t130140, NM(116), SITE(80704), t130141, uint32_t(2)); }); });
(void)({ const Value t130143 = P15_59346; ({ const Value t130144[] = {({ const Value t130145[] = {I2_59348}; call(G.hull2_835, undefined, t130145, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(120), Value(0.9)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(0.86), TX(1971), Value(0.55)}), listed({Value(1.0), TX(1971), Value(0.95)})})}; invoke(t130143, NM(127), SITE(80705), t130144, uint32_t(4)); }); });
(void)({ const Value t130146 = P15_59346; ({ const Value t130147[] = {({ const Value t130148[] = {I2_59348}; call(G.hull2_835, undefined, t130148, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t130146, NM(117), SITE(80706), t130147, uint32_t(4)); }); });
for (Walk t130149(listed({Value(51.6)})); t130149.next();) { Value x_59349 = t130149.now();
{
(void)({ const Value t130150 = P15_59346; ({ const Value t130151[] = {({ const Value t130152[] = {x_59349, Value(65.6), Value(4.3)}; call(G.el_838, undefined, t130152, uint32_t(3)); }), TX(70)}; invoke(t130150, NM(129), SITE(80707), t130151, uint32_t(2)); }); });
(void)({ const Value t130153 = P15_59346; ({ const Value t130154[] = {({ const Value t130155[] = {x_59349, Value(65.6), Value(4.0)}; call(G.el_838, undefined, t130155, uint32_t(3)); }), TX(116)}; invoke(t130153, NM(129), SITE(80708), t130154, uint32_t(2)); }); });
(void)({ const Value t130156 = P15_59346; ({ const Value t130157[] = {TX(143), ({ const Value t130158[] = {x_59349, Value(65.6), Value(3.2)}; call(G.el_838, undefined, t130158, uint32_t(3)); })}; invoke(t130156, NM(133), SITE(80709), t130157, uint32_t(2)); }); });
(void)({ const Value t130159 = P15_59346; ({ const Value t130160[] = {({ const Value t130161[] = {x_59349, Value(57.0), Value(4.3)}; call(G.el_838, undefined, t130161, uint32_t(3)); }), TX(70)}; invoke(t130159, NM(129), SITE(80710), t130160, uint32_t(2)); }); });
(void)({ const Value t130162 = P15_59346; ({ const Value t130163[] = {({ const Value t130164[] = {x_59349, Value(57.0), Value(4.0)}; call(G.el_838, undefined, t130164, uint32_t(3)); }), TX(116)}; invoke(t130162, NM(129), SITE(80711), t130163, uint32_t(2)); }); });
(void)({ const Value t130165 = P15_59346; ({ const Value t130166[] = {TX(60), ({ const Value t130167[] = {x_59349, Value(57.0), Value(3.4)}; call(G.el_838, undefined, t130167, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t130165, NM(133), SITE(80712), t130166, uint32_t(3)); }); });
for (Walk t130168(listed({Value(57.0), Value(65.6)})); t130168.next();) { Value y_59350 = t130168.now();
{
(void)({ const Value t130169 = P15_59346; ({ const Value t130170[] = {({ const Value t130171[] = {x_59349, y_59350, Value(1.9)}; call(G.el_838, undefined, t130171, uint32_t(3)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t130169, NM(128), SITE(80713), t130170, uint32_t(4)); }); });
(void)({ const Value t130172 = P15_59346; ({ const Value t130173[] = {glue({TX(89), Value((num(x_59349) - 2.0)), TX(1), add(y_59350, Value(1.0)), TX(90), Value((num(x_59349) - 1.0)), TX(1), add(y_59350, Value(2.6)), TX(67), add(x_59349, Value(1.0)), TX(1), add(y_59350, Value(2.4)), TX(90), Value((num(x_59349) - 0.6)), TX(1), add(y_59350, Value(1.6)), TX(67), Value((num(x_59349) - 2.0)), TX(1), add(y_59350, Value(1.0)), TX(91)}), TX(92), Value(0.5)}; invoke(t130172, NM(129), SITE(80714), t130173, uint32_t(3)); }); });
}
}
(void)({ const Value t130174 = P15_59346; ({ const Value t130175[] = {({ const Value t130176[] = {Value((num(x_59349) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_837, undefined, t130176, uint32_t(5)); }), TX(116)}; invoke(t130174, NM(129), SITE(80715), t130175, uint32_t(2)); }); });
(void)({ const Value t130177 = P15_59346; ({ const Value t130178[] = {({ const Value t130179[] = {Value((num(x_59349) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_837, undefined, t130179, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t130177, NM(129), SITE(80716), t130178, uint32_t(2)); }); });
}
}
(void)({ const Value t130180 = P15_59346; ({ const Value t130181[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t130180, NM(136), SITE(80717), t130181, uint32_t(4)); }); });
(void)({ const Value t130182 = P15_59346; ({ const Value t130183[] = {({ const Value t130184[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_838, undefined, t130184, uint32_t(3)); }), TX(128)}; invoke(t130182, NM(129), SITE(80718), t130183, uint32_t(2)); }); });
(void)({ const Value t130185 = P15_59346; ({ const Value t130186[] = {({ const Value t130187[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_838, undefined, t130187, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t130185, NM(129), SITE(80719), t130186, uint32_t(3)); }); });
(void)({ const Value t130188 = P15_59346; ({ const Value t130189[] = {TX(9731), TX(70)}; invoke(t130188, NM(116), SITE(80720), t130189, uint32_t(2)); }); });
for (Walk t130190(listed({Value(41.0), Value(48.6)})); t130190.next();) { Value x_59351 = t130190.now();
{
(void)({ const Value t130191 = P15_59346; ({ const Value t130192[] = {x_59351, Value(27.4), Value(4.1)}; invoke(t130191, NM(153), SITE(80721), t130192, uint32_t(3)); }); });
}
}
(void)({ const Value t130193 = P15_59346; ({ const Value t130194[] = {({ const Value t130195[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_838, undefined, t130195, uint32_t(3)); }), Value(0.9), TX(128), Value(1.0)}; invoke(t130193, NM(117), SITE(80722), t130194, uint32_t(4)); }); });
return undefined;
}
// dash 30572
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59399 = c[0]; 
Value red_59400 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_59401 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t130596[] = {P15_59399, TX(9814), Value((-29.0)), Value((-23.4)), red_59400, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid2_849, undefined, t130596, uint32_t(6)); });
(void)({ const Value t130597 = P15_59399; ({ const Value t130598[] = {TX(9815), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_59401, Value(0.9)}), listed({Value(1.0), lo_59401, Value(0.25)})})}; invoke(t130597, NM(127), SITE(80873), t130598, uint32_t(4)); }); });
(void)({ const Value t130599 = P15_59399; ({ const Value t130600[] = {TX(9816), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t130599, NM(117), SITE(80874), t130600, uint32_t(4)); }); });
Value b_59402 = TX(9817);
(void)({ const Value t130601 = P15_59399; ({ const Value t130602[] = {b_59402, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t130601, NM(116), SITE(80875), t130602, uint32_t(2)); }); });
(void)({ const Value t130603 = P15_59399; ({ const Value t130604[] = {b_59402, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t130603, NM(127), SITE(80876), t130604, uint32_t(4)); }); });
(void)({ const Value t130605 = P15_59399; ({ const Value t130606[] = {b_59402, Value(0.5), TX(70), Value(0.9)}; invoke(t130605, NM(117), SITE(80877), t130606, uint32_t(4)); }); });

(void)f8960((-39.0), (-22.0), (-29.4), (-18.6), P15_59399);
(void)f8960((-39.0), (-22.0), (-40.4), (-29.8), P15_59399);
(void)f8960(17.0, 34.4, (-29.4), (-18.6), P15_59399);
(void)f8960(17.0, 35.4, (-40.4), (-29.8), P15_59399);
{ double i_59408 = 0.0;
for (; (i_59408 < 4.0); (i_59408 = (i_59408 + 1.0))) {
{
(void)({ const Value t130608 = P15_59399; ({ const Value t130609[] = {({ const Value t130610[] = {Value((19.0 + (i_59408 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_837, undefined, t130610, uint32_t(5)); }), TX(70)}; invoke(t130608, NM(116), SITE(80878), t130609, uint32_t(2)); }); });
(void)({ const Value t130611 = P15_59399; ({ const Value t130612[] = {({ const Value t130613[] = {Value((20.0 + (i_59408 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130613, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t130611, NM(116), SITE(80879), t130612, uint32_t(2)); }); });
}
} }
(void)({ const Value t130614[] = {P15_59399, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130614, uint32_t(6)); });
(void)({ const Value t130615[] = {P15_59399, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130615, uint32_t(6)); });
(void)({ const Value t130616 = P15_59399; ({ const Value t130617[] = {({ const Value t130618[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130618, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t130616, NM(116), SITE(80880), t130617, uint32_t(2)); }); });
(void)({ const Value t130619 = P15_59399; ({ const Value t130620[] = {({ const Value t130621[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130621, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t130619, NM(127), SITE(80881), t130620, uint32_t(4)); }); });
(void)({ const Value t130622[] = {P15_59399, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_846, undefined, t130622, uint32_t(6)); });
(void)({ const Value t130623[] = {P15_59399, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror2_850, undefined, t130623, uint32_t(5)); });
return undefined;
}
// rear 31821
Value w9015(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59750 = c[0]; 
Value D11_59751 = ({ const Value t132596[] = {G.B37_873}; call(G.sym_803, undefined, t132596, uint32_t(1)); });
(void)({ const Value t132597 = P15_59750; ({ const Value t132598[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t132597, NM(150), SITE(81659), t132598, uint32_t(3)); }); });
(void)({ const Value t132599[] = {P15_59750, Value(118.0), Value(14.0), Value(30.0)}; call(G.under2_809, undefined, t132599, uint32_t(4)); });
Value X_59752 = TX(10201);
(void)({ const Value t132600 = P15_59750; ({ const Value t132601[] = {X_59752, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(129)})})}; invoke(t132600, NM(127), SITE(81660), t132601, uint32_t(4)); }); });
(void)({ const Value t132602 = P15_59750; ({ const Value t132603[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t132602, NM(153), SITE(81661), t132603, uint32_t(5)); }); });
(void)({ const Value t132604 = P15_59750; ({ const Value t132605[] = {D11_59751}; invoke(t132604, NM(116), SITE(81662), t132605, uint32_t(1)); }); });
(void)({ const Value t132606[] = {P15_59750, D11_59751, Value(83.2), Value(30.0), Value(133.0)}; call(G.round6_807, undefined, t132606, uint32_t(5)); });
if (!truthy(get(get(P15_59750, NM(171), SITE(81663)), NM(1185), SITE(81664)))) {
(void)({ const Value t132607 = P15_59750; ({ const Value t132608[] = {TX(10202), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t132607, NM(129), SITE(81665), t132608, uint32_t(3)); }); });
}
if (!truthy(get(get(P15_59750, NM(171), SITE(81666)), NM(1185), SITE(81667)))) {
{
Value V5_59758 = TX(10203);
(void)({ const Value t132609 = P15_59750; ({ const Value t132610[] = {V5_59758, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t132609, NM(129), SITE(81668), t132610, uint32_t(2)); }); });
for (Walk t132611(listed({Value(87.0), Value(89.6), Value(92.2)})); t132611.next();) { Value y_59759 = t132611.now();
(void)({ const Value t132612 = P15_59750; ({ const Value t132613[] = {glue({TX(10204), y_59759, TX(69), Value((69.4 - ((num(y_59759) - 87.0) * 0.56))), TX(1), y_59759}), Value(0.5), TX(70), Value(0.9)}; invoke(t132612, NM(128), SITE(81669), t132613, uint32_t(4)); }); });
}
(void)({ const Value t132614 = P15_59750; ({ const Value t132615[] = {V5_59758, Value(0.35), TX(123), Value(0.7)}; invoke(t132614, NM(128), SITE(81670), t132615, uint32_t(4)); }); });
}
}
(void)({ const Value t132616 = P15_59750; ({ const Value t132617[] = {TX(10205), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(281), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t132616, NM(135), SITE(81671), t132617, uint32_t(4)); }); });
(void)({ const Value t132618 = P15_59750; ({ const Value t132619[] = {TX(10206), Value(0.5), TX(123), Value(0.8)}; invoke(t132618, NM(128), SITE(81672), t132619, uint32_t(4)); }); });
(void)({ const Value t132620 = P15_59750; ({ const Value t132621[] = {TX(10207), Value(0.5), TX(123), Value(0.7)}; invoke(t132620, NM(117), SITE(81673), t132621, uint32_t(4)); }); });
Value W9_59753 = TX(10208);
(void)({ const Value t132622[] = {P15_59750, W9_59753, TX(10209), Value(100.0), Value(125.0)}; call(G.pane3_810, undefined, t132622, uint32_t(5)); });
(void)({ const Value t132623 = P15_59750; ({ const Value t132624[] = {W9_59753, Value(0.5), TX(119), Value(0.8)}; invoke(t132623, NM(117), SITE(81674), t132624, uint32_t(4)); }); });
{ double y_59760 = 103.0;
for (; (y_59760 < 124.0); (void)(y_59760 = (y_59760 + 3.0))) {
(void)({ const Value t132626 = P15_59750; ({ const Value t132627[] = {glue({TX(10210), Value(y_59760), TX(125), Value((y_59760 + 1.4)), TX(10211), Value(y_59760)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t132626, NM(117), SITE(81675), t132627, uint32_t(4)); }); });
} }
Value L5_59754 = TX(10212);
(void)({ const Value t132628 = P15_59750; ({ const Value t132629[] = {L5_59754, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132628, NM(127), SITE(81676), t132629, uint32_t(4)); }); });
(void)({ const Value t132630 = P15_59750; ({ const Value t132631[] = {TX(10213), Value(0.35), TX(113), Value(0.7)}; invoke(t132630, NM(117), SITE(81677), t132631, uint32_t(4)); }); });
(void)({ const Value t132632 = P15_59750; ({ const Value t132633[] = {TX(10214), Value(0.55), TX(123), Value(0.85)}; invoke(t132632, NM(117), SITE(81678), t132633, uint32_t(4)); }); });
(void)({ const Value t132634 = P15_59750; ({ const Value t132635[] = {({ const Value t132636[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_805, undefined, t132636, uint32_t(4)); }), TX(152)}; invoke(t132634, NM(116), SITE(81679), t132635, uint32_t(2)); }); });
(void)({ const Value t132637 = P15_59750; ({ const Value t132638[] = {({ const Value t132639[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_805, undefined, t132639, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t132637, NM(116), SITE(81680), t132638, uint32_t(2)); }); });
(void)({ const Value t132640 = P15_59750; ({ const Value t132641[] = {({ const Value t132642[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132642, uint32_t(3)); }), TX(70)}; invoke(t132640, NM(116), SITE(81681), t132641, uint32_t(2)); }); });
(void)({ const Value t132643 = P15_59750; ({ const Value t132644[] = {({ const Value t132645[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132645, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132643, NM(117), SITE(81682), t132644, uint32_t(4)); }); });
(void)({ const Value t132646 = P15_59750; ({ const Value t132647[] = {({ const Value t132648[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box5_806, undefined, t132648, uint32_t(5)); }), TX(152), Value(0.9)}; invoke(t132646, NM(116), SITE(81683), t132647, uint32_t(3)); }); });
(void)({ const Value t132649 = P15_59750; ({ const Value t132650[] = {({ const Value t132651[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box5_806, undefined, t132651, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t132649, NM(116), SITE(81684), t132650, uint32_t(2)); }); });
(void)({ const Value t132652 = P15_59750; ({ const Value t132653[] = {TX(10215), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t132652, NM(127), SITE(81685), t132653, uint32_t(4)); }); });
Value R6_59755 = TX(10216);
(void)({ const Value t132654 = P15_59750; ({ const Value t132655[] = {R6_59755, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.7), TX(281), Value(0.26)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t132654, NM(127), SITE(81686), t132655, uint32_t(4)); }); });
(void)({ const Value t132656 = P15_59750; ({ const Value t132657[] = {TX(10217), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t132656, NM(135), SITE(81687), t132657, uint32_t(4)); }); });
(void)({ const Value t132658 = P15_59750; ({ const Value t132659[] = {R6_59755, Value(0.35), TX(123), Value(0.5)}; invoke(t132658, NM(117), SITE(81688), t132659, uint32_t(4)); }); });
(void)({ const Value t132660 = P15_59750; ({ const Value t132661[] = {({ const Value t132662[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t132662, uint32_t(5)); }), TX(70)}; invoke(t132660, NM(116), SITE(81689), t132661, uint32_t(2)); }); });
Value T6_59756 = TX(10218);
(void)({ const Value t132663 = P15_59750; ({ const Value t132664[] = {T6_59756, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t132663, NM(129), SITE(81690), t132664, uint32_t(2)); }); });
(void)({ const Value t132665 = P15_59750; ({ const Value t132666[] = {T6_59756, Value(0.4), TX(123), Value(0.8)}; invoke(t132665, NM(128), SITE(81691), t132666, uint32_t(4)); }); });
(void)({ const Value t132667 = P15_59750; ({ const Value t132668[] = {TX(60), TX(10219), listed({Value(132.0), Value(18.0), Value(22.0)})}; invoke(t132667, NM(133), SITE(81692), t132668, uint32_t(3)); }); });
(void)({ const Value t132669 = P15_59750; ({ const Value t132670[] = {TX(10220), listed({Value(150.0), Value(26.0), Value(28.0)}), Value(0.8)}; invoke(t132669, NM(129), SITE(81693), t132670, uint32_t(3)); }); });
for (Walk t132671(listed({Value(44.8), Value(57.6)})); t132671.next();) { Value x_59761 = t132671.now();
(void)({ const Value t132672 = P15_59750; ({ const Value t132673[] = {glue({TX(89), x_59761, TX(10221), x_59761, TX(10222)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t132672, NM(128), SITE(81694), t132673, uint32_t(4)); }); });
}
{ double y_59762 = 70.0;
for (; (y_59762 < 78.0); (void)(y_59762 = (y_59762 + 1.3))) {
(void)({ const Value t132675 = P15_59750; ({ const Value t132676[] = {glue({TX(10223), Value(y_59762), TX(69), Value((70.0 - (Jmax(0.0, (y_59762 - 70.0)) * 0.95))), TX(1), Value(y_59762)}), Value(0.2), TX(70), Value(0.35)}; invoke(t132675, NM(128), SITE(81695), t132676, uint32_t(4)); }); });
} }
(void)({ const Value t132677 = P15_59750; ({ const Value t132678[] = {TX(143), TX(10224), listed({Value(204.0), Value(92.0), Value(26.0)})}; invoke(t132677, NM(133), SITE(81696), t132678, uint32_t(3)); }); });
(void)({ const Value t132679 = P15_59750; ({ const Value t132680[] = {TX(144), TX(10225), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t132679, NM(133), SITE(81697), t132680, uint32_t(3)); }); });
(void)({ const Value t132681 = P15_59750; ({ const Value t132682[] = {TX(10226), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.24)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t132681, NM(135), SITE(81698), t132682, uint32_t(4)); }); });
(void)({ const Value t132683 = P15_59750; ({ const Value t132684[] = {TX(10227), Value(0.7), TX(70), Value(0.9)}; invoke(t132683, NM(128), SITE(81699), t132684, uint32_t(4)); }); });
(void)({ const Value t132685 = P15_59750; ({ const Value t132686[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t132685, NM(136), SITE(81700), t132686, uint32_t(4)); }); });
(void)({ const Value t132687 = P15_59750; ({ const Value t132688[] = {TX(10228), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t132687, NM(127), SITE(81701), t132688, uint32_t(4)); }); });
Value U2_59757 = ({ const Value t132689[] = {TX(10229)}; call(G.sym_803, undefined, t132689, uint32_t(1)); });
(void)({ const Value t132690 = P15_59750; ({ const Value t132691[] = {U2_59757, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t132690, NM(116), SITE(81702), t132691, uint32_t(2)); }); });
(void)({ const Value t132692 = P15_59750; ({ const Value t132693[] = {U2_59757, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.3), TX(70), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t132692, NM(127), SITE(81703), t132693, uint32_t(4)); }); });
(void)({ const Value t132694 = P15_59750; ({ const Value t132695[] = {TX(10230), Value(0.5), TX(70), Value(0.9)}; invoke(t132694, NM(117), SITE(81704), t132695, uint32_t(4)); }); });
(void)({ const Value t132696 = P15_59750; ({ const Value t132697[] = {TX(10231), Value(0.4), TX(152), Value(0.55)}; invoke(t132696, NM(117), SITE(81705), t132697, uint32_t(4)); }); });
(void)({ const Value t132698 = P15_59750; ({ const Value t132699[] = {TX(10232), Value(0.9), TX(70), Value(0.95)}; invoke(t132698, NM(117), SITE(81706), t132699, uint32_t(4)); }); });
(void)({ const Value t132700 = P15_59750; ({ const Value t132701[] = {TX(10233), Value(0.4), TX(129), Value(0.8)}; invoke(t132700, NM(117), SITE(81707), t132701, uint32_t(4)); }); });
(void)({ const Value t132702 = P15_59750; ({ const Value t132703[] = {TX(10234), TX(70), Value(0.45)}; invoke(t132702, NM(129), SITE(81708), t132703, uint32_t(3)); }); });
(void)({ const Value t132704 = P15_59750; ({ const Value t132705[] = {TX(10235), Value(0.35), TX(129), Value(0.55)}; invoke(t132704, NM(128), SITE(81709), t132705, uint32_t(4)); }); });
(void)({ const Value t132706 = P15_59750; ({ const Value t132707[] = {U2_59757, Value(0.35), TX(123), Value(0.8)}; invoke(t132706, NM(117), SITE(81710), t132707, uint32_t(4)); }); });
(void)({ const Value t132708 = P15_59750; ({ const Value t132709[] = {({ const Value t132710[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t132710, uint32_t(5)); }), TX(70)}; invoke(t132708, NM(129), SITE(81711), t132709, uint32_t(2)); }); });
return undefined;
}
// draw 35232
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60729 = c[0]; Value L5_60730 = c[1]; Value X_60731 = c[2]; 
const Value t138903 = listOf(({ const Value t138902[] = {P15_60729, L5_60730, X_60731, made(SHAPE(1477), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap_926, undefined, t138902, uint32_t(4)); })); Value x_60732 = element(t138903, 0.0); Value y_60733 = element(t138903, 1.0);
(void)({ const Value t138904[] = {P15_60729, ({ const Value t138905[] = {Value((num(x_60732) * 0.84)), Value(0.0), Value((num(x_60732) * 0.52)), Value((num(y_60733) - 4.0))}; call(G.between_937, undefined, t138905, uint32_t(4)); }), Value(0.0), y_60733, Value(0.08)}; call(G.raise_929, undefined, t138904, uint32_t(5)); });
(void)({ const Value t138906[] = {P15_60729, ({ const Value t138907[] = {Value((num(x_60732) * 0.84)), Value(0.0), Value((num(x_60732) * 0.52)), Value((num(y_60733) - 4.0))}; call(G.two3_935, undefined, t138907, uint32_t(4)); }), Value(0.32)}; call(G.fold_928, undefined, t138906, uint32_t(3)); });
(void)({ const Value t138908[] = {P15_60729, Value(19.0), Value(18.0), Value((num(L5_60730) * 0.3)), Value((num(L5_60730) * 0.64)), Value(3.6), Value(5.0), made(SHAPE(1486), {Value(26.0), Value(3.0)})}; call(G.swell_923, undefined, t138908, uint32_t(8)); });
(void)({ const Value t138909[] = {P15_60729, glue({TX(11323), ({ const Value t138910[] = {Value((num(L5_60730) * 0.34))}; call(G.N3_922, undefined, t138910, uint32_t(1)); }), TX(11324), ({ const Value t138911[] = {Value((num(L5_60730) * 0.64))}; call(G.N3_922, undefined, t138911, uint32_t(1)); })}), Value(0.3), Value(1.2)}; call(G.fold_928, undefined, t138909, uint32_t(4)); });
(void)({ const Value t138912 = P15_60729; ({ const Value t138913[] = {({ const Value t138914[] = {Value((-16.4)), Value((num(L5_60730) * 0.645)), Value(16.4), Value(((num(L5_60730) * 0.645) + 3.4)), Value(1.2)}; call(G.box6_932, undefined, t138914, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t138912, NM(116), SITE(83943), t138913, uint32_t(3)); }); });
Value q2_60734 = ({ const Value t138915[] = {Value((num(L5_60730) - 24.0))}; call(X_60731, undefined, t138915, uint32_t(1)); });
(void)({ const Value t138916[] = {P15_60729, Value((num(q2_60734) * 0.56)), Value((num(q2_60734) * 0.9)), Value((num(L5_60730) - 34.0)), Value((num(L5_60730) - 13.0))}; call(G.lid3_933, undefined, t138916, uint32_t(5)); });
return undefined;
}
// door 37120
Value w9337(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61508 = c[0]; 
(void)({ const Value t141588 = D11_61508; ({ const Value t141589[] = {TX(11339), Value(0.5), TX(70), Value(0.7)}; invoke(t141588, NM(117), SITE(85032), t141589, uint32_t(4)); }); });
{ double k_61510 = (-20.0);
for (; (k_61510 < 80.0); (void)(k_61510 = (k_61510 + 3.0))) {
{
(void)({ const Value t141591 = D11_61508; ({ const Value t141592[] = {listed({listed({Value(k_61510), Value(6.0)}), listed({Value((k_61510 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141591, NM(117), SITE(85033), t141592, uint32_t(4)); }); });
(void)({ const Value t141593 = D11_61508; ({ const Value t141594[] = {listed({listed({Value((k_61510 + 24.0)), Value(6.0)}), listed({Value(k_61510), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141593, NM(117), SITE(85034), t141594, uint32_t(4)); }); });
}
} }
Value I2_61509 = TX(11565);
(void)({ const Value t141595 = D11_61508; ({ const Value t141596[] = {I2_61509, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t141595, NM(116), SITE(85035), t141596, uint32_t(2)); }); });
(void)({ const Value t141597 = D11_61508; ({ const Value t141598[] = {I2_61509, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t141597, NM(48), SITE(85036), t141598, uint32_t(4)); }); });
(void)({ const Value t141599 = D11_61508; ({ const Value t141600[] = {TX(11566), Value(0.7), TX(70), Value(1.0), Value(3.0)}; invoke(t141599, NM(117), SITE(85037), t141600, uint32_t(5)); }); });
(void)({ const Value t141601 = D11_61508; ({ const Value t141602[] = {TX(11567), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t141601, NM(117), SITE(85038), t141602, uint32_t(5)); }); });
(void)({ const Value t141603[] = {D11_61508, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_969, undefined, t141603, uint32_t(6)); });
(void)({ const Value t141604 = D11_61508; ({ const Value t141605[] = {TX(11568), Value(0.4), TX(70), Value(0.8)}; invoke(t141604, NM(117), SITE(85039), t141605, uint32_t(4)); }); });
for (Walk t141606(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t141606.next();) { const Value t141607 = listOf(t141606.now()); Value b_61511 = element(t141607, 0.0); Value h4_61512 = element(t141607, 1.0);
(void)({ const Value t141608 = D11_61508; ({ const Value t141609[] = {({ const Value t141610 = D11_61508; ({ const Value t141611[] = {b_61511, h4_61512, Value(0.8)}; invoke(t141610, NM(15), SITE(85040), t141611, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t141608, NM(116), SITE(85041), t141609, uint32_t(3)); }); });
}
return undefined;
}
// two4 37403
Value w9347(const Call& c) { (void)c;     Value d_61544 = c[0]; Value t141839 = c[1]; if (t141839.undef()) t141839 = d_61544; Value p_61545 = t141839; Value t141840 = c[2]; if (t141840.undef()) t141840 = Value(object()); Value more8_61546 = t141840; 
return ({ Obj* t141841 = object(4); t141841->put(NM(126), Value(2.0)); t141841->put(NM(550), d_61544); t141841->put(NM(124), p_61545); copyInto(t141841, more8_61546); Value{t141841}; });
}
// pumpsOf 37600
Value w9367(const Call& c) { Globals& G = *now_; (void)c;     Value type_61649 = c[0]; Value t142019 = c[1]; if (t142019.undef()) t142019 = Value(0.0); Value nth2_61650 = t142019; 
Value p_61651 = ({ const Value t142020[] = {TX(493), type_61649}; call(G.peopleOf_986, undefined, t142020, uint32_t(2)); });
return (truthy(({ const Value t142026 = ({ const Value t142021 = G.THATCH_987; ({ const Value t142022[] = {type_61649}; invoke(t142021, NM(84), SITE(85264), t142022, uint32_t(1)); }); }); truthy(t142026) ? t142026 : ({ const Value t142025 = ({ const Value t142023 = G.REED_988; ({ const Value t142024[] = {type_61649}; invoke(t142023, NM(84), SITE(85265), t142024, uint32_t(1)); }); }); !truthy(t142025) ? t142025 : Value(double(i32(num(nth2_61650)) & i32(1.0))); }); })) ? TX(1102) : ((((equal(p_61651, TX(1319)) || equal(p_61651, TX(1326))) && !equal(type_61649, TX(11591))) && !truthy(double(i32(num(nth2_61650)) & i32(1.0)))) ? TX(179) : TX(557)));
}
// see 38131
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     Value x_61760 = c[0]; Value y_61761 = c[1]; 
if (less(x_61760, G.x0_1056, 0)) {
(void)(G.x0_1056 = x_61760);
}
if (less(x_61760, G.x1_1058, 1)) {
(void)(G.x1_1058 = x_61760);
}
if (less(y_61761, G.y0_1057, 0)) {
(void)(G.y0_1057 = y_61761);
}
if (less(y_61761, G.y1_1059, 1)) {
(void)(G.y1_1059 = y_61761);
}
return undefined;
}
// function 38578
Value w9461(const Call& c) { (void)c;     Value p_61911 = c[0]; 
return Value(equal(get(p_61911, NM(83), SITE(85591)), TX(11596)));
}
// grown2 39370
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62315 = c[0]; Value x_62316 = c[1]; Value y_62317 = c[2]; Value T6_62318 = c[3]; Value l_62319 = c[4]; 
if (!truthy(G.plant_1146)) {
return undefined;
}
double w_62320 = 0.12;
for (Walk t143063(l_62319); t143063.next();) { Value p_62321 = t143063.now();
{
double e_62322 = std::fabs(num(element(p_62321, 0.0)));
if ((e_62322 > w_62320)) {
(void)(w_62320 = e_62322);
}
}
}
(void)({ const Value t143064[] = {c2_62315, Value((num(x_62316) - (w_62320 * num(T6_62318)))), Value((num(y_62317) - num(T6_62318))), add(x_62316, Value((w_62320 * num(T6_62318)))), add(y_62317, Value((0.02 * num(T6_62318))))}; call(G.plant_1146, undefined, t143064, uint32_t(5)); });
return undefined;
}
// r4 40066
Value f9559(double n3_62385, Value sd_62382, Value i_62379) { Globals& G = *now_; 
return ({ const Value t143154[] = {sd_62382, Value((2600.0 + n3_62385)), i_62379}; call(G.hash_268, undefined, t143154, uint32_t(3)); });
}
// make 40077
Value w9560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62393 = c[0]; Value kind3_62394 = c[1]; Value name_62395 = c[2]; Value i_62396 = c[3]; Value t143155 = c[4]; if (t143155.undef()) t143155 = Value(0.0); Value t_62397 = t143155; 
Value w_62398 = get(self, NM(4), SITE(86130)); Value sd_62399 = get(w_62398, NM(492), SITE(86131)); Value k_62401 = element(G.KIND4_1172, kind3_62394); Value RG_62402 = get(get(w_62398, NM(104), SITE(86132)), NM(675), SITE(86133)); Value half6_62403 = ({ const Value t143156[] = {f9561(2.0, sd_62399, i_62396, t_62397), get(k_62401, NM(295), SITE(86134))}; call(G.pick_1175, undefined, t143156, uint32_t(2)); }); Value near15_62404 = ({ const Value t143157[] = {f9561(3.0, sd_62399, i_62396, t_62397), get(k_62401, NM(450), SITE(86135))}; call(G.pick_1175, undefined, t143157, uint32_t(2)); }); Value b_62405 = made(SHAPE(1518), {s2_62393, kind3_62394, k_62401, half6_62403, near15_62404, (truthy(get(k_62401, NM(617), SITE(86138))) ? add(near15_62404, ({ const Value t143158[] = {f9561(4.0, sd_62399, i_62396, t_62397), get(k_62401, NM(62), SITE(86136))}; call(G.pick_1175, undefined, t143158, uint32_t(2)); })) : Value((num(near15_62404) * num(({ const Value t143159[] = {f9561(4.0, sd_62399, i_62396, t_62397), get(k_62401, NM(57), SITE(86137))}; call(G.pick_1175, undefined, t143159, uint32_t(2)); }))))), add(Value((num(i_62396) * 7.0)), t_62397), name_62395});
for (Walk t143160(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t143160.next();) { Value u_62407 = t143160.now();
{
Value R6_62408 = ({ const Value t143161 = w_62398; ({ const Value t143162[] = {add(s2_62393, Value((num(u_62407) * num(half6_62403))))}; invoke(t143161, NM(684), SITE(86139), t143162, uint32_t(1)); }); });
for (Walk t143163(listed({element(R6_62408, 0.0), element(R6_62408, 1.0)})); t143163.next();) { Value q2_62409 = t143163.now();
if (truthy(({ const bool t143167 = !equal(q2_62409, name_62395); !t143167 ? Value(t143167) : ({ const Value t143166 = ({ const Value t143165 = ({ const Value t143164 = get(element(RG_62402, q2_62409), NM(724), SITE(86140)); truthy(t143164) ? t143164 : get(element(RG_62402, q2_62409), NM(701), SITE(86141)); }); truthy(t143165) ? t143165 : get(element(RG_62402, q2_62409), NM(487), SITE(86142)); }); truthy(t143166) ? t143166 : get(element(RG_62402, q2_62409), NM(64), SITE(86143)); }); }))) {
return null;
}
}
}
}
for (Walk t143168(({ const Value t143169 = w_62398; ({ const Value t143170[] = {Value(((num(s2_62393) - (num(half6_62403) * 1.2)) - 300.0)), add(add(s2_62393, Value((num(half6_62403) * 1.2))), Value(300.0))}; invoke(t143169, NM(100), SITE(86144), t143170, uint32_t(2)); }); })); t143168.next();) { Value o_62410 = t143168.now();
{
Value a2_62411 = get(o_62410, NM(103), SITE(86145)); Value e_62412 = ({ const Value t143171 = get(o_62410, NM(101), SITE(86146)); !t143171.none() ? t143171 : get(o_62410, NM(103), SITE(86147)); });
if (equal(get(o_62410, NM(83), SITE(86148)), TX(616))) {
{
if (((equal(get(o_62410, NM(478), SITE(86149)), TX(627)) && !equal(kind3_62394, TX(2345))) || ((({ Value t143172 = get(o_62410, NM(493), SITE(86150)); less(t143172, Value((num(near15_62404) * 0.62)), 1); }) && ({ Value t143173 = get(o_62410, NM(493), SITE(86151)); less(t143173, Value((num(get(b_62405, NM(57), SITE(86152))) * 1.12)), 0); })) && ({ double t143174 = std::fabs((num(a2_62411) - num(s2_62393))); less(Value(t143174), add(half6_62403, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_62410, NM(83), SITE(86153)), TX(495)) || equal(get(o_62410, NM(83), SITE(86154)), TX(61))) || equal(get(o_62410, NM(83), SITE(86155)), TX(54))) || equal(get(o_62410, NM(83), SITE(86156)), TX(55))) || equal(get(o_62410, NM(83), SITE(86157)), TX(492))) || equal(get(o_62410, NM(83), SITE(86158)), TX(62))) && less(e_62412, Value(((num(s2_62393) - num(half6_62403)) - 60.0)), 1)) && less(a2_62411, add(add(s2_62393, half6_62403), Value(60.0)), 0)) && !(less(near15_62404, Value(2000.0), 1) && !equal(get(o_62410, NM(83), SITE(86159)), TX(492))))) {
return null;
}
}
}
}
{ double q2_62413 = 0.0;
for (; (q2_62413 < 4.0); (q2_62413 = (q2_62413 + 1.0)), (void)({ const Value t143175 = b_62405; const Value t143177 = get(t143175, NM(295), SITE(86160)); const double t143178 = (num(t143177) * 0.7); set(t143175, NM(295), Value(t143178), SITE(86161)); t143178; })) {
if (truthy(({ const Value t143180 = self; ({ const Value t143181[] = {b_62405, ({ const Value t143182[] = {f9561(5.0, sd_62399, i_62396, t_62397), get(k_62401, NM(433), SITE(86162))}; call(G.pick_1175, undefined, t143182, uint32_t(2)); })}; invoke(t143180, NM(702), SITE(86163), t143181, uint32_t(2)); }); }))) {
return b_62405;
}
} }
return null;
}
// lo 40820
Value f9624(double X_62814, Value PY_62775, Value land2_62773, Value n3_62761, Value f3_62781, double dx2_62807, double z2_62802) { 
return ({ const Value t144261[] = {({ Value t144265 = get(({ Value t144262 = get(land2_62773, NM(855), SITE(86938)); element(t144262, add(n3_62761, Value(1.0))); }), NM(140), SITE(86939)); element(t144265, ({ const Value t144263 = land2_62773; ({ const Value t144264[] = {add(n3_62761, Value(1.0)), f3_62781, Value(Jround((X_62814 / dx2_62807)))}; invoke(t144263, NM(1494), SITE(86940), t144264, uint32_t(3)); }); })); }), Value(z2_62802)}; call(PY_62775, undefined, t144261, uint32_t(2)); });
}
// alps 42126
Value w9738(const Call& c) { Globals& G = *now_; (void)c;     Value i_63422 = c[0]; 
return (equal(get(i_63422, NM(256), SITE(87862)), TX(555)) ? TX(2) : ({ const Value t145737 = ({ const Value t145736[] = {i_63422, listed({listed({TX(11669), G.PASS_1293}), listed({TX(2298), G.SUNNY_1294})})}; call(G.second3_1301, undefined, t145736, uint32_t(2)); }); truthy(t145737) ? t145737 : TX(2); }));
}
// function 42164
Value w9766(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145822 = ({ const Value t145820 = G.FLYING_1288; ({ const Value t145821[] = {Value(7.2)}; invoke(t145820, NM(140), SITE(87911), t145821, uint32_t(1)); }); }); add(t145822, get(G.FLYING_1288, NM(174), SITE(87912))); });
}
// glow 42289
Value w9784(const Call& c) { (void)c;     Value K2_63556 = c[0]; Value T6_63557 = c[1]; Value c2_63558 = c[2]; Value t146048 = c[3]; if (t146048.undef()) t146048 = Value(0.7); Value k_63559 = t146048; 
return ({ const Value t146049 = K2_63556; ({ const Value t146050[] = {({ const Value t146051 = K2_63556; ({ const Value t146052[] = {({ const Value t146053 = T6_63557; ({ const Value t146054[] = {c2_63558}; invoke(t146053, NM(876), SITE(88071), t146054, uint32_t(1)); }); }), c2_63558, Value((num(k_63559) * num(get(get(K2_63556, NM(207), SITE(88072)), NM(65), SITE(88073)))))}; invoke(t146051, NM(556), SITE(88074), t146052, uint32_t(3)); }); })}; invoke(t146049, NM(555), SITE(88075), t146050, uint32_t(1)); }); });
}
// function 42291
Value w9787(const Call& c) { (void)c;     Value v_63570 = c[0]; 
return Value((num(v_63570) * 0.66));
}
// function 43183
Value w9882(const Call& c) { (void)c;     Value p_64061 = c[0]; 
return element(p_64061, 0.0);
}
// function 46244
Value w10080(const Call& c) { (void)c;   const Value K2_65627 = c.fn->held_()[0]; const Value mat5_65633 = c.fn->held_()[1]; const Value css12_65629 = c.fn->held_()[2]; const Value mixc18_65630 = c.fn->held_()[3]; const Value z_65628 = c.fn->held_()[4]; const Value L5_65631 = c.fn->held_()[5]; const double dark5_65632 = num(c.fn->held_()[6]);  Value q2_65636 = c[0]; 
return (less(get(K2_65627, NM(613), SITE(92056)), Value(0.3), 1) ? f10079(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_65629, mixc18_65630, K2_65627, z_65628, L5_65631, dark5_65632) : ({ const Value t152166[] = {({ const Value t152167[] = {({ const Value t152168 = K2_65627; ({ const Value t152169[] = {z_65628, ({ const Value t152170 = L5_65631; ({ const Value t152171[] = {q2_65636}; invoke(t152170, NM(651), SITE(92053), t152171, uint32_t(1)); }); })}; invoke(t152168, NM(372), SITE(92054), t152169, uint32_t(2)); }); }), get(L5_65631, NM(104), SITE(92055)), Value(dark5_65632)}; call(mixc18_65630, undefined, t152167, uint32_t(3)); })}; call(css12_65629, undefined, t152166, uint32_t(1)); }));
}
// has 46265
Value w10087(const Call& c) { (void)c;     Value R6_65663 = c[0]; 
return get(R6_65663, NM(2924), SITE(92120));
}
// function 46629
Value w10110(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65759 = c.fn->held_()[0]; const double G22_65761 = num(c.fn->held_()[1]);  Value g_65764 = c[0]; 
return ({ const bool t152363 = equal(({ const Value t152359[] = {world_65759, Value((num(add(g_65764, Value(0.5))) * G22_65761)), g_65764}; call(G.lookOf2_1408, undefined, t152359, uint32_t(3)); }), TX(53)); !t152363 ? Value(t152363) : ({ const Value t152360[] = {({ const Value t152361 = world_65759; ({ const Value t152362[] = {Value(((num(g_65764) * G22_65761) - 3000.0)), Value(((num(g_65764) * G22_65761) + 3000.0))}; invoke(t152361, NM(100), SITE(92177), t152362, uint32_t(2)); }); }), Value((num(add(g_65764, Value(0.5))) * G22_65761)), Value(46.0)}; call(G.clear_1032, undefined, t152360, uint32_t(3)); }); });
}
// tram 47652
Value w10191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66108 = c[0]; Value q2_66109 = c[1]; Value T6_66110 = c[2]; 
Value g_66111 = ({ const Value t153176[] = {K2_66108, Value(190.0), Value(8.5), Value((num(({ const Value t153177 = T6_66110; ({ const Value t153178[] = {Value(1.0)}; invoke(t153177, NM(61), SITE(92701), t153178, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153176, uint32_t(4)); }); Value X_66112 = ({ Value t153179 = get(q2_66109, NM(103), SITE(92702)); add(t153179, get(g_66111, NM(7), SITE(92703))); }); Value q1_66113 = ({ Value t153180 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t153180, Jmod(std::fabs(num(get(q2_66109, NM(495), SITE(92704)))), 3.0)); }); const Value t153181 = K2_66108; needObject(t153181); Value c2_66114 = get(t153181, NM(186), SITE(92705)); double n3_66115 = 3.0; Value hold4_66116 = get(g_66111, NM(370), SITE(92706));
{ double e_66121 = 0.0;
for (; (e_66121 < n3_66115); (e_66121 = (e_66121 + 1.0))) {
{
double Xm_66122 = (num(X_66112) - ((e_66121 - 1.0) * 9.6)); const Value t153185 = listOf(({ const Value t153183 = T6_66110; ({ const Value t153184[] = {Value(Xm_66122)}; invoke(t153183, NM(81), SITE(92707), t153184, uint32_t(1)); }); })); Value x_66123 = element(t153185, 0.0); Value y_66124 = element(t153185, 1.0);
if ((less(x_66123, Value((num(get(get(K2_66108, NM(476), SITE(92708)), NM(7), SITE(92709))) - 60.0)), 0) || less(x_66123, add(get(K2_66108, NM(595), SITE(92710)), Value(60.0)), 1))) {
continue;
}
Value P15_66125 = ({ Value t153187 = ({ Obj* t153186 = object(3); copyInto(t153186, T6_66110); t153186->put(NM(7), x_66123); t153186->put(NM(8), y_66124); Value{t153186}; }); f477(K2_66108, t153187, made(SHAPE(272), {hold4_66116})); }); bool front7_66126 = (e_66121 == 0.0);
(void)({ const Value t153188 = P15_66125; ({ const Value t153189[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front7_66126 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front7_66126 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front7_66126 ? 4.7 : 4.6)), Value(0.35)})}), q1_66113}; invoke(t153188, NM(562), SITE(92711), t153189, uint32_t(2)); }); });
(void)({ const Value t153190 = P15_66125; ({ const Value t153191[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t153190, NM(476), SITE(92712), t153191, uint32_t(6)); }); });
(void)({ const Value t153192 = P15_66125; ({ const Value t153193[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(513), {Value(1.0)})}; invoke(t153192, NM(569), SITE(92713), t153193, uint32_t(10)); }); });
if (front7_66126) {
{
(void)({ const Value t153194 = P15_66125; ({ const Value t153195[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t153194, NM(562), SITE(92714), t153195, uint32_t(2)); }); });
(void)({ const Value t153196 = P15_66125; ({ const Value t153197[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t153196, NM(133), SITE(92715), t153197, uint32_t(6)); }); });
}
}
if ((e_66121 == 1.0)) {
(void)({ const Value t153198 = P15_66125; ({ const Value t153199[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P15_66125, NM(190), SITE(92716)), Value(1.0)}; invoke(t153198, NM(210), SITE(92717), t153199, uint32_t(3)); }); });
}
}
} }
(void)({ c2_66114; undefined; });
const Value t153202 = listOf(({ const Value t153200 = T6_66110; ({ const Value t153201[] = {Value((num(get(q2_66109, NM(103), SITE(92718))) - 40.0))}; invoke(t153200, NM(81), SITE(92719), t153201, uint32_t(1)); }); })); Value a2_66117 = element(t153202, 0.0); Value y02_66118 = element(t153202, 1.0); const Value t153205 = listOf(({ const Value t153203 = T6_66110; ({ const Value t153204[] = {add(get(q2_66109, NM(103), SITE(92720)), Value(40.0))}; invoke(t153203, NM(81), SITE(92721), t153204, uint32_t(1)); }); })); Value b_66119 = element(t153205, 0.0); Value y12_66120 = element(t153205, 1.0);
(void)({ const Value t153206 = c2_66114; invoke(t153206, NM(119), SITE(92722), nullptr, uint32_t(0)); });
(void)({ const Value t153207 = c2_66114; ({ const Value t153208[] = {a2_66117, add(y02_66118, Value(0.5))}; invoke(t153207, NM(326), SITE(92723), t153208, uint32_t(2)); }); });
(void)({ const Value t153209 = c2_66114; ({ const Value t153210[] = {b_66119, add(y12_66120, Value(0.5))}; invoke(t153209, NM(276), SITE(92724), t153210, uint32_t(2)); }); });
(void)({ const Value t153213 = ({ const Value t153211 = T6_66110; ({ const Value t153212[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t153211, NM(204), SITE(92725), t153212, uint32_t(1)); }); }); set(c2_66114, NM(289), t153213, SITE(92726)); t153213; });
(void)({ const double t153214 = 1.0; set(c2_66114, NM(290), Value(t153214), SITE(92727)); t153214; });
(void)({ const Value t153215 = c2_66114; invoke(t153215, NM(291), SITE(92728), nullptr, uint32_t(0)); });
return undefined;
}
// function 47799
Value w10203(const Call& c) { (void)c;     Value a2_66196 = c[0]; 
return listed({listed({a2_66196, Value(2.9)}), listed({a2_66196, Value(3.9)})});
}
// clearWall 55989
Value w10743(const Call& c) { Globals& G = *now_; (void)c;     Value w_68893 = c[0]; Value from4_68894 = c[1]; 
return Value(less(({ const Value t160952[] = {get(w_68893, NM(492), SITE(100595)), Value(4812.0), Value(std::floor((num(from4_68894) / 400.0)))}; call(G.hash_268, undefined, t160952, uint32_t(3)); }), Value(0.4), 0));
}
// function 56191
Value w10794(const Call& c) { (void)c;   const Value a2_69071 = c.fn->held_()[0]; const double m3_69073 = num(c.fn->held_()[1]); const Value b_69072 = c.fn->held_()[2];  Value i_69074 = c[0]; 
return Value((less(a2_69071, add(get(i_69074, NM(103), SITE(100850)), Value(m3_69073)), 0) && less(b_69072, Value((num(get(i_69074, NM(103), SITE(100851))) - m3_69073)), 1)));
}
// function 56281
Value w10811(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69025 = num(c.fn->held_()[0]); const Value someLane_69039 = c.fn->held_()[1]; const Value on14_69051 = c.fn->held_()[2]; const Value pit3_69040 = c.fn->held_()[3]; const Value D11_69048 = c.fn->held_()[4]; const Value w_69023 = c.fn->held_()[5]; const Value free4_69033 = c.fn->held_()[6]; const Value N8_69026 = c.fn->held_()[7];  Value h4_69178 = c[0]; Value i_69179 = c[1]; 
double X_69180 = (S03_69025 + ({ Value t161485 = ({ const Value t161484[] = {Value(0.0)}; call(h4_69178, undefined, t161484, uint32_t(1)); }); (num(t161485) * G.CELL6_1813); })); double o_69181 = ({ double t161491 = f10798(Value(X_69180), ({ const Value t161486[] = {Value(1.0)}; call(h4_69178, undefined, t161486, uint32_t(1)); }), w_69023); (t161491 + ({ double t161490 = ({ double t161488 = (less(({ const Value t161487[] = {Value(2.0)}; call(h4_69178, undefined, t161487, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161488 * G.TRACK_313); }); (t161490 * (0.8 + (0.4 * num(({ const Value t161489[] = {Value(3.0)}; call(h4_69178, undefined, t161489, uint32_t(1)); }))))); })); }); double n3_69182 = (less(({ const Value t161492[] = {Value(4.0)}; call(h4_69178, undefined, t161492, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f10805(Value((X_69180 - 3.0)), Value((X_69180 + 5.0)), free4_69033, N8_69026))) {
{ Box* e_69183 = box(Value(0.0));
for (bool t161493 = false;; t161493 = true) { if (t161493) { e_69183 = box(e_69183->v); (e_69183->v = Value((num(e_69183->v) + 1.0)));
 } if (!less(e_69183->v, Value(n3_69182), 0)) break;
(void)({ const Value t161494[] = {Value(1.0), Value((X_69180 + ({ Value t161496 = e_69183->v; (num(t161496) * (1.1 + (1.3 * num(({ const Value t161495[] = {Value(5.0)}; call(h4_69178, undefined, t161495, uint32_t(1)); }))))); }))), Value((o_69181 + (({ Value t161498 = e_69183->v; (num(t161498) * (num(({ const Value t161497[] = {Value(6.0)}; call(h4_69178, undefined, t161497, uint32_t(1)); })) - 0.5)); }) * 0.8))), ({ Value t161502 = Value(function(w10812, "", 1, {h4_69178, Value(reinterpret_cast<uint64_t>(e_69183), 0)}, 2)); double t161503 = (0.26 + ({ double t161500 = (0.3 * num(({ const Value t161499[] = {Value(7.0)}; call(h4_69178, undefined, t161499, uint32_t(1)); }))); (t161500 / num(add(Value(1.0), e_69183->v))); })); f10802(t161502, t161503, (1.0 + (0.7 * num(({ const Value t161501[] = {Value(8.0)}; call(h4_69178, undefined, t161501, uint32_t(1)); }))))); }), made(SHAPE(1489), {Value(({ double t161505 = (num(D11_69048) * 0.86); (t161505 + (0.16 * num(({ const Value t161504[] = {Value(10.0)}; call(h4_69178, undefined, t161504, uint32_t(1)); })))); }))})}; call(pit3_69040, undefined, t161494, uint32_t(5)); });
} }
}
return undefined;
}
// function 56455
Value w10838(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_69361 = c.fn->held_()[0]; const Value on14_69368 = c.fn->held_()[1]; const Value area6_69364 = c.fn->held_()[2];  Value h4_69375 = c[0]; 
double X_69376 = (8.0 * num(({ const Value t161835[] = {Value((num(add(S03_69361, Value(({ Value t161837 = ({ const Value t161836[] = {Value(0.0)}; call(h4_69375, undefined, t161836, uint32_t(1)); }); (num(t161837) * G.CELL6_1813); })))) / 8.0))}; call(G.floor_1820, undefined, t161835, uint32_t(1)); }))); Value o_69377 = (less(({ const Value t161840[] = {Value(1.0)}; call(h4_69375, undefined, t161840, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t161838 = self; ({ const Value t161839[] = {Value(X_69376), Value((-1.0)), Value(0.0)}; invoke(t161838, NM(776), SITE(100958), t161839, uint32_t(3)); }); }));
if ((equal(o_69377, null) || !truthy(({ const Value t161841[] = {Value(X_69376), Value((X_69376 + 8.0))}; call(on14_69368, undefined, t161841, uint32_t(2)); })))) {
return undefined;
}
double f3_69378 = (less(({ const Value t161844[] = {Value(2.0)}; call(h4_69375, undefined, t161844, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t161842[] = {Value(3.0)}; call(h4_69375, undefined, t161842, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t161843[] = {Value(3.0)}; call(h4_69375, undefined, t161843, uint32_t(1)); }))))); double n3_69379 = (less(({ const Value t161845[] = {Value(4.0)}; call(h4_69375, undefined, t161845, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t161846[] = {listed({listed({Value(X_69376), Value((num(o_69377) - 1.8))}), listed({Value((X_69376 + (8.0 * n3_69379))), Value((num(o_69377) - 1.8))}), listed({Value((X_69376 + (8.0 * n3_69379))), add(o_69377, Value(1.8))}), listed({Value(X_69376), add(o_69377, Value(1.8))})}), Value(f3_69378), made(SHAPE(1683), {Value(0.35)})}; call(area6_69364, undefined, t161846, uint32_t(3)); });
return undefined;
}
// function 56492
Value w10849(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_69408 = c.fn->held_()[0]; const double g3_69409 = num(c.fn->held_()[1]);  Value v_69412 = c[0]; Value i_69413 = c[1]; 
return ({ const Value t161900[] = {Value((((num(element(m3_69408, i_69413)) * 0.72) + (g3_69409 * 0.26)) / num(v_69412))), Value(0.4), Value(1.4)}; call(G.clamp4_264, undefined, t161900, uint32_t(3)); });
}
// sitsip 56619
Value w10896(const Call& c) { Globals& G = *now_; (void)c;     Value t_69508 = c[0]; 
Value u_69509 = ({ const Value t162061[] = {t_69508, Value(5.0), Value(2.4)}; call(G.tog_1853, undefined, t162061, uint32_t(3)); });
return made(SHAPE(1704), {Value(0.47), Value(0.03), ({ const Value t162062[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_69509}; call(G.mid2_1854, undefined, t162062, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_69509)))});
}
// sittalk 56624
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value t_69511 = c[0]; 
return made(SHAPE(1705), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t162065[] = {Value((num(t_69511) * 2.2))}; call(G.sin3_1842, undefined, t162065, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t162066[] = {Value((num(t_69511) * 3.0))}; call(G.sin3_1842, undefined, t162066, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t162067[] = {Value((num(t_69511) * 2.0))}; call(G.sin3_1842, undefined, t162067, uint32_t(1)); }))))});
}
// pee 56630
Value w10904(const Call& c) { Globals& G = *now_; (void)c;     Value t_69517 = c[0]; 
return made(SHAPE(1694), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t162073[] = {t_69517, Value(7.0), Value(1.2)}; call(G.tog_1853, undefined, t162073, uint32_t(3)); })))))});
}
// dance 56640
Value w10908(const Call& c) { Globals& G = *now_; (void)c;     Value t_69523 = c[0]; 
double b_69524 = (num(t_69523) * 5.2);
return made(SHAPE(1710), {Value((0.87 + (0.03 * num(({ const Value t162080[] = {Value((b_69524 * 2.0))}; call(G.cos2_1843, undefined, t162080, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t162081[] = {Value(b_69524)}; call(G.sin3_1842, undefined, t162081, uint32_t(1)); })))), Value((0.08 * num(({ const Value t162082[] = {Value(b_69524)}; call(G.sin3_1842, undefined, t162082, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t162083[] = {Value(b_69524)}; call(G.sin3_1842, undefined, t162083, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t162084[] = {Value(b_69524)}; call(G.sin3_1842, undefined, t162084, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t162085[] = {Value(0.0), ({ const Value t162086[] = {Value(b_69524)}; call(G.sin3_1842, undefined, t162086, uint32_t(1)); })}; call(G.max3_1845, undefined, t162085, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t162087[] = {Value(0.0), Value((-num(({ const Value t162088[] = {Value(b_69524)}; call(G.sin3_1842, undefined, t162088, uint32_t(1)); }))))}; call(G.max3_1845, undefined, t162087, uint32_t(2)); }))))})})});
}
// own4 60668
Value w11049(const Call& c) { (void)c;     Value o_69892 = c[0]; 
Value q2_69893 = glue({({ const Value t162714 = get(o_69892, NM(80), SITE(101266)); !t162714.none() ? t162714 : TX(2); }), get(o_69892, NM(460), SITE(101267)), get(o_69892, NM(258), SITE(101268)), get(o_69892, NM(284), SITE(101269))});
double h4_69894 = 7.0;
{ double i_69895 = 0.0;
for (; ({ double t162716 = i_69895; less(Value(t162716), lengthOf(q2_69893, SITE(101270)), 0); }); (i_69895 = (i_69895 + 1.0))) {
(void)(h4_69894 = double(i32(num(({ double t162719 = (h4_69894 * 31.0); add(Value(t162719), ({ const Value t162717 = q2_69893; ({ const Value t162718[] = {Value(i_69895)}; invoke(t162717, NM(513), SITE(101271), t162718, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_69894) >> (u32(0.0) & 31)), 997.0));
}
// out2 60720
Value w11051(const Call& c) { Globals& G = *now_; (void)c;     Value v_69897 = c[0]; 
return Value((255.0 * num(({ const Value t162720[] = {Value((less(v_69897, Value(0.0031308), 2) ? (12.92 * num(v_69897)) : ((1.055 * Jpow(num(v_69897), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_264, undefined, t162720, uint32_t(1)); }))));
}
// step 60721
Value w11052(const Call& c) { Globals& G = *now_; (void)c;     Value x_69898 = c[0]; Value a2_69899 = c[1]; Value b_69900 = c[2]; 
Value u_69901 = ({ const Value t162721[] = {Value(({ double t162722 = (num(x_69898) - num(a2_69899)); (t162722 / (num(b_69900) - num(a2_69899))); }))}; call(G.clamp4_264, undefined, t162721, uint32_t(1)); });
return Value(({ double t162723 = (num(u_69901) * num(u_69901)); (t162723 * (3.0 - (2.0 * num(u_69901)))); }));
}
// coat 61340
Value w11141(const Call& c) { Globals& G = *now_; (void)c;     Value id_70239 = c[0]; 
return made(SHAPE(1748), {({ const Value t163429[] = {({ const Value t163430 = G.KIDS_2037; ({ const Value t163431[] = {G.TOPS_2035}; invoke(t163430, NM(358), SITE(101797), t163431, uint32_t(1)); }); }), id_70239, Value(8120.0)}; call(G.q_2040, undefined, t163429, uint32_t(3)); }), ({ const Value t163432[] = {G.BOOTS_2038, id_70239, Value(8121.0)}; call(G.q_2040, undefined, t163432, uint32_t(3)); }), ({ const Value t163433[] = {G.PACKS_2039, id_70239, Value(8122.0)}; call(G.q_2040, undefined, t163433, uint32_t(3)); }), (less(({ const Value t163434[] = {id_70239, Value(8123.0)}; call(G.hash_268, undefined, t163434, uint32_t(2)); }), Value(0.5), 0) ? TX(1085) : Value(0.0))});
}
// meal 66262
Value w11345(const Call& c) { (void)c;     Value t166446 = c[0]; if (t166446.undef()) t166446 = Value(object()); Value o_71077 = t166446; 
return Value(function(w11346, "", 1, {o_71077}, 0));
}
// function 68364
Value w11420(const Call& c) { (void)c;     Value a2_71290 = c[0]; 
return ({ const Value t167910 = a2_71290; ({ const Value t167911[] = {Value(1.0)}; invoke(t167910, NM(143), SITE(105110), t167911, uint32_t(1)); }); });
}
// function 68452
static Sleeper g11433(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71303 = c.fn->held_()[0]; const Value i_71324 = c.fn->held_()[1]; const Value b_71323 = c.fn->held_()[2]; const bool walks2_71306 = truthy(c.fn->held_()[3]); const Value to2_71313 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168081 = S44_71303; ({ const Value t168082[] = {Value((num(i_71324) * num(({ const Value t168083 = S44_71303; ({ const Value t168084[] = {Value(0.05), Value(0.3)}; invoke(t168083, NM(126), SITE(105229), t168084, uint32_t(2)); }); }))))}; invoke(t168081, NM(1069), SITE(105230), t168082, uint32_t(1)); }); })});
(void)({ const double t168085 = 1.0; set(b_71323, NM(1132), Value(t168085), SITE(105231)); t168085; });
if (walks2_71306) {
(void)(co_await Each{({ const Value t168086 = b_71323; ({ const Value t168087[] = {to2_71313, made(SHAPE(270), {Value(1.6)})}; invoke(t168086, NM(143), SITE(105232), t168087, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t168088 = b_71323; ({ const Value t168089[] = {({ Value t168092 = get(b_71323, NM(7), SITE(105233)); add(t168092, Value((num(to2_71313) * num(({ const Value t168090 = S44_71303; ({ const Value t168091[] = {Value(12.0), Value(16.0)}; invoke(t168090, NM(126), SITE(105234), t168091, uint32_t(2)); }); }))))); }), ({ const Value t168093 = S44_71303; ({ const Value t168094[] = {Value(6.0), Value(9.0)}; invoke(t168093, NM(126), SITE(105235), t168094, uint32_t(2)); }); }), made(SHAPE(343), {Value(false)})}; invoke(t168088, NM(1146), SITE(105236), t168089, uint32_t(3)); }); })});
}
(void)({ const bool t168095 = true; set(b_71323, NM(1135), Value(t168095), SITE(105237)); t168095; });
co_return undefined;
}
Value w11433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68512
static Sleeper g11438(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71338 = c[0]; 
Value a2_71339 = ({ const Value t168195 = S44_71338; ({ const Value t168196[] = {TX(1131)}; invoke(t168195, NM(1129), SITE(105314), t168196, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168197 = a2_71339; ({ const Value t168198[] = {get(S44_71338, NM(7), SITE(105315)), get(S44_71338, NM(493), SITE(105316))}; invoke(t168197, NM(1127), SITE(105317), t168198, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168199 = a2_71339; ({ const Value t168200[] = {TX(1154), ({ const Value t168201 = S44_71338; ({ const Value t168202[] = {Value(5.0), Value(10.0)}; invoke(t168201, NM(126), SITE(105318), t168202, uint32_t(2)); }); })}; invoke(t168199, NM(1131), SITE(105319), t168200, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168203 = a2_71339; ({ const Value t168204[] = {TX(1121), Value(8.0), made(SHAPE(181), {TX(1074)})}; invoke(t168203, NM(1131), SITE(105320), t168204, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168205 = a2_71339; ({ const Value t168206[] = {TX(1404), Value(2.0)}; invoke(t168205, NM(1131), SITE(105321), t168206, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168207 = a2_71339; invoke(t168207, NM(143), SITE(105322), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 70041
Value w11545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_71692 = c[0]; 
Value dt_71693 = ({ const Value t169580[] = {Value(({ Value t169582 = get(st6_71692, NM(502), SITE(106425)); (num(t169582) - num(({ const Value t169581 = get(self, NM(502), SITE(106426)); !t169581.none() ? t169581 : get(st6_71692, NM(502), SITE(106427)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp7_2194, undefined, t169580, uint32_t(3)); });
(void)({ const Value t169583 = get(st6_71692, NM(502), SITE(106428)); set(self, NM(502), t169583, SITE(106429)); t169583; });
(void)({ const Value t169584 = get(st6_71692, NM(1136), SITE(106430)); set(self, NM(1136), t169584, SITE(106431)); t169584; });
(void)({ const Value t169586 = ({ const Value t169585 = get(st6_71692, NM(219), SITE(106432)); truthy(t169585) ? t169585 : get(self, NM(219), SITE(106433)); }); set(self, NM(219), t169586, SITE(106434)); t169586; });
if (truthy(({ const Value t169588 = get(st6_71692, NM(1136), SITE(106435)); !truthy(t169588) ? t169588 : Value(({ Value t169587 = get(get(st6_71692, NM(1136), SITE(106436)), NM(103), SITE(106437)); !equal(t169587, get(self, NM(81), SITE(106438))); })); }))) {
{
(void)({ const Value t169589 = get(get(st6_71692, NM(1136), SITE(106439)), NM(103), SITE(106440)); set(self, NM(81), t169589, SITE(106441)); t169589; });
(void)({ const Value t169591 = ({ const Value t169590[] = {get(self, NM(4), SITE(106442)), get(get(st6_71692, NM(1136), SITE(106443)), NM(103), SITE(106444))}; call(G.wearAt_1013, undefined, t169590, uint32_t(2)); }); set(self, NM(504), t169591, SITE(106445)); t169591; });
(void)({ const Value t169593 = (truthy(get(get(self, NM(4), SITE(106449)), NM(480), SITE(106450))) ? ({ const Value t169592[] = {get(self, NM(4), SITE(106446)), get(get(st6_71692, NM(1136), SITE(106447)), NM(103), SITE(106448))}; call(G.peopleAt_991, undefined, t169592, uint32_t(2)); }) : TX(2)); set(self, NM(200), t169593, SITE(106451)); t169593; });
}
}
Value far8_71694 = ({ const Value t169594 = get(st6_71692, NM(603), SITE(106452)); !truthy(t169594) ? t169594 : Value((less(element(get(st6_71692, NM(603), SITE(106453)), 0.0), Value(45.0), 1) || less(element(get(st6_71692, NM(603), SITE(106454)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st6_71692, NM(603), SITE(106455)))) {
(void)({ const Value t169597 = (truthy(({ const bool t169596 = ({ Value t169595 = get(st6_71692, NM(287), SITE(106458)); equal(t169595, ({ 0.0; undefined; })); }); t169596 ? Value(t169596) : far8_71694; })) ? null : made(SHAPE(1792), {get(st6_71692, NM(287), SITE(106456)), get(st6_71692, NM(587), SITE(106457))})); set(self, NM(287), t169597, SITE(106459)); t169597; });
}
(void)({ const Value t169598 = (truthy(far8_71694) ? listed({Value((-14.0)), Value(15.0)}) : get(st6_71692, NM(603), SITE(106460))); set(self, NM(603), t169598, SITE(106461)); t169598; });
(void)({ const Value t169601 = (truthy(({ const Value t169600 = get(st6_71692, NM(1062), SITE(106463)); !truthy(t169600) ? t169600 : Value(less(({ const Value t169599[] = {get(get(st6_71692, NM(1062), SITE(106464)), NM(7), SITE(106465))}; call(G.abs8_2190, undefined, t169599, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st6_71692, NM(1062), SITE(106462)) : null); set(self, NM(1062), t169601, SITE(106466)); t169601; });
(void)({ const Value t169604 = (truthy(({ const Value t169603 = get(st6_71692, NM(1062), SITE(106468)); !truthy(t169603) ? t169603 : Value(less(({ const Value t169602[] = {get(get(st6_71692, NM(1062), SITE(106469)), NM(7), SITE(106470))}; call(G.abs8_2190, undefined, t169602, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st6_71692, NM(1062), SITE(106467)) : null); set(self, NM(2666), t169604, SITE(106471)); t169604; });
(void)({ const Value t169608 = (truthy(({ const Value t169607 = get(self, NM(2666), SITE(106473)); !truthy(t169607) ? t169607 : Value(less(({ const Value t169605[] = {({ const Value t169606 = get(st6_71692, NM(296), SITE(106474)); truthy(t169606) ? t169606 : Value(0.0); })}; call(G.abs8_2190, undefined, t169605, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st6_71692, NM(296), SITE(106472)) : Value(0.0)); set(self, NM(374), t169608, SITE(106475)); t169608; });
if (!truthy(get(st6_71692, NM(1136), SITE(106476)))) {
{
if (truthy(({ const Value t169609 = lengthOf(get(self, NM(3146), SITE(106477)), SITE(106478)); truthy(t169609) ? t169609 : lengthOf(get(self, NM(12), SITE(106479)), SITE(106480)); }))) {
(void)({ const Value t169610 = self; invoke(t169610, NM(530), SITE(106481), nullptr, uint32_t(0)); });
}
(void)({ const Value t169611 = null; set(self, NM(1305), t169611, SITE(106482)); t169611; });
return undefined;
}
}
if (({ Value t169612 = get(self, NM(1305), SITE(106483)); !equal(t169612, get(get(st6_71692, NM(1136), SITE(106484)), NM(103), SITE(106485))); })) {
{
(void)({ const Value t169613 = self; invoke(t169613, NM(530), SITE(106486), nullptr, uint32_t(0)); });
(void)({ const Value t169614 = get(get(st6_71692, NM(1136), SITE(106487)), NM(103), SITE(106488)); set(self, NM(1305), t169614, SITE(106489)); t169614; });
(void)({ const double t169615 = 0.0; set(self, NM(1290), Value(t169615), SITE(106490)); t169615; });
(void)({ const Value t169616 = self; invoke(t169616, NM(1139), SITE(106491), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_71693)) {
return undefined;
}
(void)({ const Value t169617 = self; const Value t169619 = get(t169617, NM(174), SITE(106492)); const Value t169620 = add(t169619, dt_71693); set(t169617, NM(174), t169620, SITE(106493)); t169620; });
if (truthy(get(st6_71692, NM(501), SITE(106494)))) {
(void)({ const Value t169621 = self; const Value t169623 = get(t169621, NM(1290), SITE(106495)); const Value t169624 = add(t169623, dt_71693); set(t169621, NM(1290), t169624, SITE(106496)); t169624; });
} else {
if (less(({ const Value t169625[] = {get(st6_71692, NM(296), SITE(106497))}; call(G.abs8_2190, undefined, t169625, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t169627 = ({ const Value t169626[] = {Value(0.0), Value((num(get(self, NM(1290), SITE(106498))) - num(dt_71693)))}; call(G.max9_2189, undefined, t169626, uint32_t(2)); }); set(self, NM(1290), t169627, SITE(106499)); t169627; });
}
}
for (Walk t169628(get(get(self, NM(1516), SITE(106500)), NM(117), SITE(106501))); t169628.next();) { Value g_71695 = t169628.now();
if (truthy(({ const Value t169629 = get(g_71695, NM(1390), SITE(106502)); !truthy(t169629) ? t169629 : Value(less(get(g_71695, NM(174), SITE(106503)), Value(0.8), 3)); }))) {
{
(void)({ const bool t169630 = false; set(g_71695, NM(1390), Value(t169630), SITE(106504)); t169630; });
(void)({ const Value t169634 = ({ const Value t169631[] = {({ const Value t169632 = get(self, NM(359), SITE(106505)); truthy(t169632) ? t169632 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t169633 = self; invoke(t169633, NM(1383), SITE(106506), nullptr, uint32_t(0)); })))))}; call(G.max9_2189, undefined, t169631, uint32_t(2)); }); set(self, NM(359), t169634, SITE(106507)); t169634; });
Value S44_71696 = ({ const Value t169635[] = {self, made(SHAPE(1793), {TX(11961), Value(0.0), Value(true)}), made(SHAPE(287), {Value(({ Value t169636 = get(g_71695, NM(103), SITE(106508)); (num(t169636) - num(get(get(st6_71692, NM(1136), SITE(106509)), NM(103), SITE(106510)))); })), Value((30.0 - num(get(g_71695, NM(442), SITE(106511)))))})}; construct(G.Scene_2204, t169635, uint32_t(3)); });
(void)({ const Value t169637 = get(S44_71696, NM(1508), SITE(106512)); ({ const Value t169638[] = {g_71695}; invoke(t169637, NM(2), SITE(106513), t169638, uint32_t(1)); }); });
(void)({ const Value t169639 = S44_71696; set(g_71695, NM(2202), t169639, SITE(106514)); t169639; });
(void)({ const Value t169640 = self; ({ const Value t169641[] = {S44_71696, ({ const Value t169642[] = {S44_71696, ({ const Value t169643 = S44_71696; ({ const Value t169644[] = {g_71695}; invoke(t169643, NM(3142), SITE(106515), t169644, uint32_t(1)); }); })}; call(G.visit_7508, undefined, t169642, uint32_t(2)); })}; invoke(t169640, NM(617), SITE(106516), t169641, uint32_t(2)); }); });
}
}
}
{ Value i_71697 = lengthOf(get(self, NM(3146), SITE(106517)), SITE(106518));
for (; truthy(({ const double t169646 = num(i_71697); i_71697 = Value((t169646 - 1.0)); t169646; })); ) {
{
Value S44_71698 = ({ Value t169647 = get(self, NM(3146), SITE(106519)); element(t169647, i_71697); });
Value on14_71699 = undefined;
{ try {
(void)(on14_71699 = ({ const Value t169649 = S44_71698; ({ const Value t169650[] = {dt_71693}; invoke(t169649, NM(681), SITE(106520), t169650, uint32_t(1)); }); }));
}
 catch (Thrown& t169648) { (void)t169648; Value e_71700 = t169648.v;
(void)(on14_71699 = Value(false));
if (truthy(get(self, NM(3147), SITE(106521)))) {
throw Thrown{({ const Value t169651 = global(NM(50), SITE(106522)); ({ const Value t169652[] = {e_71700, made(SHAPE(1794), {get(get(S44_71698, NM(1103), SITE(106523)), NM(80), SITE(106524))})}; invoke(t169651, NM(55), SITE(106525), t169652, uint32_t(2)); }); })};
}
(void)({ const Value t169653 = global(NM(2498), SITE(106526)); ({ const Value t169654[] = {TX(11962), get(get(S44_71698, NM(1103), SITE(106527)), NM(80), SITE(106528)), e_71700}; invoke(t169653, NM(32), SITE(106529), t169654, uint32_t(3)); }); });
} }
if (!truthy(on14_71699)) {
(void)({ const Value t169655 = self; ({ const Value t169656[] = {S44_71698}; invoke(t169655, NM(101), SITE(106530), t169656, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(673), SITE(106531)))) {
{
(void)({ const Value t169657 = get(self, NM(673), SITE(106532)); ({ const Value t169658[] = {dt_71693}; invoke(t169657, NM(681), SITE(106533), t169658, uint32_t(1)); }); });
{ try {
(void)({ const Value t169660 = get(self, NM(3148), SITE(106534)); ({ const Value t169661[] = {dt_71693}; invoke(t169660, NM(681), SITE(106535), t169661, uint32_t(1)); }); });
}
 catch (Thrown& t169659) { (void)t169659; Value e_71701 = t169659.v;
if (truthy(get(self, NM(3147), SITE(106536)))) {
throw Thrown{({ const Value t169662 = global(NM(50), SITE(106537)); ({ const Value t169663[] = {e_71701, made(SHAPE(1794), {TX(1589)})}; invoke(t169662, NM(55), SITE(106538), t169663, uint32_t(2)); }); })};
}
(void)({ const Value t169664 = global(NM(2498), SITE(106539)); ({ const Value t169665[] = {TX(1589), e_71701}; invoke(t169664, NM(32), SITE(106540), t169665, uint32_t(2)); }); });
(void)({ const Value t169667 = ({ const Value t169666 = null; set(self, NM(673), t169666, SITE(106541)); t169666; }); set(self, NM(3148), t169667, SITE(106542)); t169667; });
} }
}
}
if (truthy(get(self, NM(374), SITE(106543)))) {
{
for (Walk t169668(get(self, NM(3146), SITE(106544))); t169668.next();) { Value S44_71702 = t169668.now();
for (Walk t169669(get(S44_71702, NM(117), SITE(106545))); t169669.next();) { Value a2_71703 = t169669.now();
if (truthy(({ const bool t169672 = ((((!truthy(get(a2_71703, NM(1143), SITE(106546))) && !truthy(get(a2_71703, NM(664), SITE(106547)))) && !truthy(get(a2_71703, NM(1158), SITE(106548)))) && !less(get(a2_71703, NM(145), SITE(106549)), Value(0.3), 1)) && !equal(get(a2_71703, NM(83), SITE(106550)), TX(1083))); !t169672 ? Value(t169672) : ({ const Value t169670 = self; ({ const Value t169671[] = {get(a2_71703, NM(7), SITE(106551)), get(a2_71703, NM(493), SITE(106552))}; invoke(t169670, NM(3145), SITE(106553), t169671, uint32_t(2)); }); }); }))) {
{
double u_71704 = ({ Value t169675 = get(a2_71703, NM(493), SITE(106554)); (num(t169675) - num(({ const Value t169673 = self; ({ const Value t169674[] = {get(a2_71703, NM(7), SITE(106555))}; invoke(t169673, NM(776), SITE(106556), t169674, uint32_t(1)); }); }))); }); Value e_71705 = ({ const Value t169676[] = {Value(0.0), Value((({ Value t169679 = ({ const Value t169677[] = {Value(({ Value t169678 = get(a2_71703, NM(7), SITE(106557)); (num(t169678) - num(get(get(self, NM(2666), SITE(106558)), NM(7), SITE(106559)))); }))}; call(G.abs8_2190, undefined, t169677, uint32_t(1)); }); (num(t169679) - (num(get(get(self, NM(2666), SITE(106560)), NM(85), SITE(106561))) / 2.0)); }) - 0.6))}; call(G.max9_2189, undefined, t169676, uint32_t(2)); }); Value v_71706 = ({ const Value t169680[] = {Value(({ double t169684 = (1.45 - num(({ const Value t169681[] = {Value(u_71704)}; call(G.abs8_2190, undefined, t169681, uint32_t(1)); }))); (t169684 / num(({ const Value t169682[] = {Value(0.25), Value(((num(e_71705) / num(({ const Value t169683[] = {get(self, NM(374), SITE(106562))}; call(G.abs8_2190, undefined, t169683, uint32_t(1)); }))) - 0.3))}; call(G.max9_2189, undefined, t169682, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp7_2194, undefined, t169680, uint32_t(3)); }); double q2_71707 = (num(v_71706) * num(dt_71693));
(void)({ const Value t169685 = a2_71703; const Value t169687 = get(t169685, NM(493), SITE(106563)); const Value t169688 = add(t169687, Value((((u_71704 < 0.0) ? (-1.0) : 1.0) * q2_71707))); set(t169685, NM(493), t169688, SITE(106564)); t169688; });
(void)({ const Value t169691 = ({ const Value t169689[] = {({ const Value t169690 = get(a2_71703, NM(2958), SITE(106565)); truthy(t169690) ? t169690 : Value(0.0); }), Value((num(dt_71693) * 1.5))}; call(G.max9_2189, undefined, t169689, uint32_t(2)); }); set(a2_71703, NM(2958), t169691, SITE(106566)); t169691; });
if (({ Value t169692 = get(a2_71703, NM(496), SITE(106567)); !equal(t169692, ({ 0.0; undefined; })); })) {
(void)({ const Value t169693 = a2_71703; ({ const Value t169694[] = {Value(q2_71707), v_71706}; invoke(t169693, NM(1877), SITE(106568), t169694, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t169697 = ({ const Value t169695 = get(self, NM(12), SITE(106569)); ({ const Value t169696[] = {Value(function(w11546, "", 1, {self}, 2))}; invoke(t169695, NM(70), SITE(106570), t169696, uint32_t(1)); }); }); set(self, NM(12), t169697, SITE(106571)); t169697; });
(void)({ const bool t169698 = false; set(get(self, NM(1516), SITE(106572)), NM(735), Value(t169698), SITE(106573)); t169698; });
if (truthy(({ const Value t169699 = get(st6_71692, NM(501), SITE(106574)); !truthy(t169699) ? t169699 : Value(less(get(self, NM(1290), SITE(106575)), Value(1.5), 1)); }))) {
(void)({ const Value t169700 = self; ({ const Value t169701[] = {dt_71693}; invoke(t169700, NM(1440), SITE(106576), t169701, uint32_t(1)); }); });
}
for (Walk t169702(get(self, NM(3146), SITE(106577))); t169702.next();) { Value S44_71709 = t169702.now();
for (Walk t169703(get(S44_71709, NM(117), SITE(106578))); t169703.next();) { Value a2_71710 = t169703.now();
if (!truthy(get(a2_71710, NM(3149), SITE(106579)))) {
{
(void)({ const double t169704 = 1.0; set(a2_71710, NM(3149), Value(t169704), SITE(106580)); t169704; });
if (truthy(({ const Value t169706 = ({ const Value t169705 = get(a2_71710, NM(1143), SITE(106581)); truthy(t169705) ? t169705 : get(a2_71710, NM(664), SITE(106582)); }); truthy(t169706) ? t169706 : get(a2_71710, NM(1158), SITE(106583)); }))) {
continue;
}
double sg_71711 = (({ Value t169708 = get(a2_71710, NM(7), SITE(106584)); less(t169708, Value((num(({ Value t169707 = element(get(self, NM(603), SITE(106585)), 0.0); add(t169707, element(get(self, NM(603), SITE(106586)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_71712 = 0.0;
for (; truthy(({ const bool t169712 = (n3_71712 < 20.0); !t169712 ? Value(t169712) : ({ const Value t169710 = get(get(self, NM(1516), SITE(106587)), NM(117), SITE(106588)); ({ const Value t169711[] = {Value(function(w11547, "", 1, {a2_71710, self}, 2))}; invoke(t169710, NM(73), SITE(106589), t169711, uint32_t(1)); }); }); })); (n3_71712 = (n3_71712 + 1.0))) {
(void)({ const Value t169713 = a2_71710; const Value t169715 = get(t169713, NM(7), SITE(106590)); const Value t169716 = add(t169715, Value((sg_71711 * 0.5))); set(t169713, NM(7), t169716, SITE(106591)); t169716; });
} }
}
}
}
}
return undefined;
}
// wide 70262
Value w11574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t169908 = get(self, NM(3146), SITE(106787)); ({ const Value t169909[] = {Value(function(w11575, "", 1, {}, 2))}; invoke(t169908, NM(73), SITE(106788), t169909, uint32_t(1)); }); });
}
// X 70531
Value f11637(Value v_71992, Value x_71984, Value m3_71986, Value d_71989) { 
return add(x_71984, Value(((num(v_71992) * num(m3_71986)) * num(d_71989))));
}
Value w11637(const Call& c) { (void)c; const Value x_71984 = c.fn->held_()[0]; const Value m3_71986 = c.fn->held_()[1]; const Value d_71989 = c.fn->held_()[2]; return Value(f11637(c[0], x_71984, m3_71986, d_71989)); }
// courier 70620
Value w11650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72056 = c[0]; Value a2_72057 = c[1]; Value x_72058 = c[2]; Value y_72059 = c[3]; Value m3_72060 = c[4]; Value t_72061 = c[5]; Value line10_72062 = c[6]; 
Value P15_72063 = ({ const Value t170517[] = {K2_72056, a2_72057, x_72058, y_72059, m3_72060, line10_72062}; call(G.pen2_2212, undefined, t170517, uint32_t(6)); });
(void)({ const Value t170518 = P15_72063; ({ const Value t170519[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(11968)}; invoke(t170518, NM(564), SITE(107309), t170519, uint32_t(5)); }); });
for (Walk t170520(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t170520.next();) { Value q2_72064 = t170520.now();
(void)({ const Value t170521[] = {P15_72063, t_72061, q2_72064, Value(0.12)}; call(G.wheel3_2213, undefined, t170521, uint32_t(4)); });
}
(void)({ const Value t170522 = P15_72063; ({ const Value t170523[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t170524[] = {({ const Value t170525 = get(a2_72057, NM(512), SITE(107310)); truthy(t170525) ? t170525 : TX(11969); })}; call(t_72061, undefined, t170524, uint32_t(1)); })}; invoke(t170522, NM(581), SITE(107311), t170523, uint32_t(2)); }); });
(void)({ const Value t170526 = P15_72063; ({ const Value t170527[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t170528[] = {TX(11970)}; call(t_72061, undefined, t170528, uint32_t(1)); })}; invoke(t170526, NM(581), SITE(107312), t170527, uint32_t(2)); }); });
(void)({ const Value t170529 = P15_72063; ({ const Value t170530[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t170531[] = {TX(11971)}; call(t_72061, undefined, t170531, uint32_t(1)); }), Value(0.05)}; invoke(t170529, NM(49), SITE(107313), t170530, uint32_t(3)); }); });
(void)({ const Value t170532 = P15_72063; ({ const Value t170533[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line10_72062, Value(0.014)}; invoke(t170532, NM(49), SITE(107314), t170533, uint32_t(3)); }); });
(void)({ const Value t170534 = P15_72063; ({ const Value t170535[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t170536[] = {TX(1500)}; call(t_72061, undefined, t170536, uint32_t(1)); })}; invoke(t170534, NM(581), SITE(107315), t170535, uint32_t(2)); }); });
(void)({ const Value t170537 = P15_72063; ({ const Value t170538[] = {Value(0.4), Value(0.36), Value(0.03), TX(11972), Value(false)}; invoke(t170537, NM(349), SITE(107316), t170538, uint32_t(5)); }); });
return undefined;
}
// chair 70689
Value w11661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72154 = c[0]; Value a2_72155 = c[1]; Value x_72156 = c[2]; Value y_72157 = c[3]; Value m3_72158 = c[4]; Value t_72159 = c[5]; Value line10_72160 = c[6]; 
Value P15_72161 = ({ const Value t170653[] = {K2_72154, a2_72155, x_72156, y_72157, m3_72158, line10_72160}; call(G.pen2_2212, undefined, t170653, uint32_t(6)); }); Value q2_72162 = ({ const Value t170654[] = {({ const Value t170655 = get(a2_72155, NM(512), SITE(107363)); truthy(t170655) ? t170655 : TX(11993); })}; call(t_72159, undefined, t170654, uint32_t(1)); });
(void)({ const Value t170656 = P15_72161; ({ const Value t170657[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_72162, Value(0.06)}; invoke(t170656, NM(49), SITE(107364), t170657, uint32_t(3)); }); });
(void)({ const Value t170658 = P15_72161; ({ const Value t170659[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t170660[] = {TX(851)}; call(t_72159, undefined, t170660, uint32_t(1)); }), Value(0.025)}; invoke(t170658, NM(49), SITE(107365), t170659, uint32_t(3)); }); });
(void)({ const Value t170661 = P15_72161; ({ const Value t170662[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t170663[] = {TX(851)}; call(t_72159, undefined, t170663, uint32_t(1)); }), Value(0.025)}; invoke(t170661, NM(49), SITE(107366), t170662, uint32_t(3)); }); });
return undefined;
}
// hat 70730
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72247 = c[0]; Value a2_72248 = c[1]; Value x_72249 = c[2]; Value y_72250 = c[3]; Value m3_72251 = c[4]; Value t_72252 = c[5]; Value line10_72253 = c[6]; 
Value P15_72254 = ({ const Value t170732[] = {K2_72247, a2_72248, x_72249, y_72250, m3_72251, line10_72253}; call(G.pen2_2212, undefined, t170732, uint32_t(6)); });
(void)({ const Value t170733 = P15_72254; ({ const Value t170734[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t170735[] = {({ const Value t170736 = get(a2_72248, NM(512), SITE(107394)); truthy(t170736) ? t170736 : TX(821); })}; call(t_72252, undefined, t170735, uint32_t(1)); })}; invoke(t170733, NM(581), SITE(107395), t170734, uint32_t(2)); }); });
return undefined;
}
// horn 70954
Value w11703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72497 = c[0]; Value a2_72498 = c[1]; Value x_72499 = c[2]; Value y_72500 = c[3]; Value m3_72501 = c[4]; Value t_72502 = c[5]; 
Value P15_72503 = ({ const Value t171124[] = {K2_72497, a2_72498, x_72499, y_72500, m3_72501}; call(G.pen2_2212, undefined, t171124, uint32_t(5)); });
(void)({ const Value t171125 = P15_72503; ({ const Value t171126[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t171127[] = {TX(885)}; call(t_72502, undefined, t171127, uint32_t(1)); }), Value(0.09)}; invoke(t171125, NM(49), SITE(107608), t171126, uint32_t(3)); }); });
(void)({ const Value t171128 = P15_72503; ({ const Value t171129[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t171130[] = {TX(885)}; call(t_72502, undefined, t171130, uint32_t(1)); })}; invoke(t171128, NM(581), SITE(107609), t171129, uint32_t(2)); }); });
return undefined;
}
// dog 72587
Value w11800(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_2455;
}
// hat 75721
Value w12029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74082 = c[0]; Value e_74083 = c[1]; Value c2_74084 = c[2]; Value P15_74085 = c[3]; Value t_74086 = c[4]; 
(void)({ const Value t175044 = c2_74084; ({ const Value t175045[] = {Value(0.0), Value(0.16)}; invoke(t175044, NM(187), SITE(110503), t175045, uint32_t(2)); }); });
(void)({ const Value t175046 = c2_74084; ({ const Value t175047[] = {Value(({ double t175048 = ((-num(t_74086)) * 7.0); (t175048 * Jsign(num(get(e_74083, NM(3209), SITE(110504))))); }))}; invoke(t175046, NM(279), SITE(110505), t175047, uint32_t(1)); }); });
(void)({ const Value t175050 = ({ const Value t175049[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P15_74085, undefined, t175049, uint32_t(1)); }); set(c2_74084, NM(27), t175050, SITE(110506)); t175050; });
(void)({ const Value t175051 = c2_74084; invoke(t175051, NM(119), SITE(110507), nullptr, uint32_t(0)); });
(void)({ const Value t175052 = c2_74084; ({ const Value t175053[] = {Value((-0.25)), Value((-0.05))}; invoke(t175052, NM(326), SITE(110508), t175053, uint32_t(2)); }); });
(void)({ const Value t175054 = c2_74084; ({ const Value t175055[] = {Value(0.25), Value((-0.05))}; invoke(t175054, NM(276), SITE(110509), t175055, uint32_t(2)); }); });
(void)({ const Value t175056 = c2_74084; ({ const Value t175057[] = {Value(0.13), Value((-0.02))}; invoke(t175056, NM(276), SITE(110510), t175057, uint32_t(2)); }); });
(void)({ const Value t175058 = c2_74084; ({ const Value t175059[] = {Value(0.1), Value(0.15)}; invoke(t175058, NM(276), SITE(110511), t175059, uint32_t(2)); }); });
(void)({ const Value t175060 = c2_74084; ({ const Value t175061[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t175060, NM(327), SITE(110512), t175061, uint32_t(4)); }); });
(void)({ const Value t175062 = c2_74084; ({ const Value t175063[] = {Value((-0.13)), Value((-0.02))}; invoke(t175062, NM(276), SITE(110513), t175063, uint32_t(2)); }); });
(void)({ const Value t175064 = c2_74084; invoke(t175064, NM(277), SITE(110514), nullptr, uint32_t(0)); });
(void)({ const Value t175065 = c2_74084; invoke(t175065, NM(204), SITE(110515), nullptr, uint32_t(0)); });
(void)({ const Value t175066 = c2_74084; invoke(t175066, NM(291), SITE(110516), nullptr, uint32_t(0)); });
return undefined;
}
// washing 75757
Value w12032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74096 = c[0]; Value e_74097 = c[1]; Value c2_74098 = c[2]; Value P15_74099 = c[3]; Value t_74100 = c[4]; 
double f3_74101 = std::sin(num(({ double t175095 = (num(t_74100) * 9.0); add(Value(t175095), get(e_74097, NM(80), SITE(110535))); }))); double g_74102 = std::sin((num(t_74100) * 6.3));
(void)({ const Value t175096 = c2_74098; ({ const Value t175097[] = {Value(({ double t175098 = (0.5 * std::sin((num(t_74100) * 2.1))); (t175098 + ((num(t_74100) * num(get(e_74097, NM(412), SITE(110536)))) * 0.25)); }))}; invoke(t175096, NM(279), SITE(110537), t175097, uint32_t(1)); }); });
(void)({ const Value t175099 = self; ({ const Value t175100[] = {c2_74098, P15_74099, Value(double(i32((num(get(e_74097, NM(1197), SITE(110538))) * 5.0)) | i32(0.0))), Value(f3_74101), Value(g_74102)}; invoke(t175099, NM(3213), SITE(110539), t175100, uint32_t(5)); }); });
return undefined;
}
// swarm 76469
Value w12090(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_74397 = num(c.fn->held_()[0]); const Value css12_74373 = c.fn->held_()[1]; const Value mixc18_74374 = c.fn->held_()[2]; const Value L5_74375 = c.fn->held_()[3]; const Value air_74389 = c.fn->held_()[4]; const Value c2_74372 = c.fn->held_()[5]; const Value time_74377 = c.fn->held_()[6]; const Value q2_74371 = c.fn->held_()[7]; const double slim4_74386 = num(c.fn->held_()[8]); const double m3_74380 = num(c.fn->held_()[9]); const Value K2_74370 = c.fn->held_()[10]; const Value z_74379 = c.fn->held_()[11]; const Value G22_74381 = c.fn->held_()[12];  Value front7_74411 = c[0]; 
if ((dusty2_74397 < 0.05)) {
return undefined;
}
double n3_74412 = Jround(((34.0 * num(get(get(self, NM(296), SITE(111413)), NM(802), SITE(111414)))) + 8.0));
(void)({ const Value t176261 = ({ const Value t176259[] = {({ const Value t176260[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L5_74375, NM(579), SITE(111415)), Value((num(air_74389) * 0.6))}; call(mixc18_74374, undefined, t176260, uint32_t(3)); }), Value((0.95 * dusty2_74397))}; call(css12_74373, undefined, t176259, uint32_t(2)); }); set(c2_74372, NM(27), t176261, SITE(111416)); t176261; });
(void)({ const Value t176262 = c2_74372; invoke(t176262, NM(119), SITE(111417), nullptr, uint32_t(0)); });
{ double i_74413 = 0.0;
for (; (i_74413 < n3_74412); (i_74413 = (i_74413 + 1.0))) {
{
double w_74414 = (1.9 / (1.0 + (0.5 * num(({ const Value t176264[] = {Value(i_74413), Value(81.0)}; call(G.hash_268, undefined, t176264, uint32_t(2)); }))))); double a2_74415 = ({ double t176267 = (num(time_74377) * w_74414); (t176267 + ({ Value t176266 = ({ const Value t176265[] = {Value(i_74413), Value(82.0)}; call(G.hash_268, undefined, t176265, uint32_t(2)); }); (num(t176266) * G.TAU27_2380); })); }); bool F6_74416 = (std::sin(a2_74415) > 0.0);
if (!equal(Value(F6_74416), front7_74411)) {
continue;
}
double h4_74417 = ({ double t176270 = (150.0 * Jpow(num(({ const Value t176268[] = {Value(i_74413), Value(83.0)}; call(G.hash_268, undefined, t176268, uint32_t(2)); })), 1.7)); (t176270 + (12.0 * std::sin(({ double t176269 = (num(time_74377) * 0.8); (t176269 + i_74413); })))); }); double R6_74418 = (((({ Value t176272 = get(q2_74371, NM(61), SITE(111418)); (num(t176272) * (1.2 + (1.5 * num(({ const Value t176271[] = {Value(i_74413), Value(84.0)}; call(G.hash_268, undefined, t176271, uint32_t(2)); }))))); }) + (0.16 * h4_74417)) * slim4_74386) + 6.0); Value x_74419 = add(f12084(Value(h4_74417), K2_74370, q2_74371, time_74377, z_74379), Value(((std::cos(a2_74415) * R6_74418) * m3_74380))); double y_74420 = (num(f12085(Value(h4_74417), K2_74370, G22_74381, z_74379)) - (((std::sin(a2_74415) * R6_74418) * 0.16) * m3_74380)); double s2_74421 = Jmax(0.7, ({ double t176274 = ((1.2 + (3.0 * num(({ const Value t176273[] = {Value(i_74413), Value(85.0)}; call(G.hash_268, undefined, t176273, uint32_t(2)); })))) * m3_74380); (t176274 * (less(get(q2_74371, NM(493), SITE(111419)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_74422 = ({ double t176275 = (num(time_74377) * 5.0); (t176275 + i_74413); });
(void)({ const Value t176276 = c2_74372; ({ const Value t176277[] = {add(x_74419, Value((std::cos(b_74422) * s2_74421))), Value((y_74420 + (std::sin(b_74422) * s2_74421)))}; invoke(t176276, NM(326), SITE(111420), t176277, uint32_t(2)); }); });
(void)({ const Value t176278 = c2_74372; ({ const Value t176279[] = {Value((num(x_74419) - ((std::sin(b_74422) * s2_74421) * 0.4))), Value((y_74420 + ((std::cos(b_74422) * s2_74421) * 0.4)))}; invoke(t176278, NM(276), SITE(111421), t176279, uint32_t(2)); }); });
(void)({ const Value t176280 = c2_74372; ({ const Value t176281[] = {Value((num(x_74419) - (std::cos(b_74422) * s2_74421))), Value((y_74420 - (std::sin(b_74422) * s2_74421)))}; invoke(t176280, NM(276), SITE(111422), t176281, uint32_t(2)); }); });
(void)({ const Value t176282 = c2_74372; invoke(t176282, NM(277), SITE(111423), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176283 = c2_74372; invoke(t176283, NM(204), SITE(111424), nullptr, uint32_t(0)); });
if (truthy(({ const Value t176284 = front7_74411; !truthy(t176284) ? t176284 : Value(less(get(q2_74371, NM(493), SITE(111425)), Value(460.0), 0)); }))) {
{
Value a2_74423 = ({ double t176285 = (num(time_74377) * 0.9); add(Value(t176285), get(q2_74371, NM(492), SITE(111426))); }); double F6_74424 = std::sin(num(a2_74423));
if ((F6_74424 > 0.0)) {
{
double h4_74425 = (34.0 + (18.0 * std::sin((num(time_74377) * 0.5)))); Value x_74426 = ({ Value t176286 = f12084(Value(h4_74425), K2_74370, q2_74371, time_74377, z_74379); add(t176286, Value(((std::cos(num(a2_74423)) * ((num(get(q2_74371, NM(61), SITE(111427))) * 1.8) + 8.0)) * m3_74380))); }); double k_74427 = Jmax(3.4, (m3_74380 * 1.7));
(void)({ const Value t176287 = c2_74372; invoke(t176287, NM(35), SITE(111428), nullptr, uint32_t(0)); });
(void)({ const Value t176288 = c2_74372; ({ const Value t176289[] = {x_74426, Value((num(f12085(Value(h4_74425), K2_74370, G22_74381, z_74379)) - ((F6_74424 * 5.0) * m3_74380)))}; invoke(t176288, NM(187), SITE(111429), t176289, uint32_t(2)); }); });
(void)({ const Value t176290 = c2_74372; ({ const Value t176291[] = {Value((0.4 * std::sin(num(time_74377))))}; invoke(t176290, NM(279), SITE(111430), t176291, uint32_t(1)); }); });
Value col_74428 = ({ const Value t176292[] = {({ const Value t176293[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L5_74375, NM(579), SITE(111431)), Value((num(air_74389) * 0.5))}; call(mixc18_74374, undefined, t176293, uint32_t(3)); })}; call(css12_74373, undefined, t176292, uint32_t(1)); });
(void)({ const Value t176294 = K2_74370; ({ const Value t176295[] = {c2_74372, TX(906), Value(0.0), Value(k_74427), Value(k_74427), made(SHAPE(1864), {Value(((std::cos(num(a2_74423)) > 0.0) ? (-1.0) : 1.0)), time_74377, col_74428, col_74428, ({ const Value t176296[] = {({ const Value t176297[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L5_74375, NM(579), SITE(111432)), Value((num(air_74389) * 0.5))}; call(mixc18_74374, undefined, t176297, uint32_t(3)); })}; call(css12_74373, undefined, t176296, uint32_t(1)); }), ({ const Value t176298[] = {({ const Value t176299[] = {get(L5_74375, NM(49), SITE(111433)), get(L5_74375, NM(579), SITE(111434)), air_74389}; call(mixc18_74374, undefined, t176299, uint32_t(3)); }), Value(0.5)}; call(css12_74373, undefined, t176298, uint32_t(2)); }), time_74377, Value(0.5)})}; invoke(t176294, NM(1605), SITE(111435), t176295, uint32_t(6)); }); });
(void)({ const Value t176300 = c2_74372; invoke(t176300, NM(40), SITE(111436), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// glass 76752
Value w12112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74570 = c[0]; 
Value key7_74571 = (truthy(get(o_74570, NM(1510), SITE(111672))) ? add(TX(72), get(o_74570, NM(152), SITE(111669))) : ({ Value t176528 = get(o_74570, NM(152), SITE(111670)); add(t176528, ({ const Value t176527 = get(o_74570, NM(148), SITE(111671)); truthy(t176527) ? t176527 : TX(2); })); }));
Value g_74572 = ({ const Value t176529 = G.GLASS6_2394; ({ const Value t176530[] = {key7_74571}; invoke(t176529, NM(75), SITE(111673), t176530, uint32_t(1)); }); });
if (({ Value t176531 = g_74572; !equal(t176531, ({ 0.0; undefined; })); })) {
return g_74572;
}
(void)(g_74572 = null);
if (truthy(get(o_74570, NM(1510), SITE(111674)))) {
{
Value a2_74573 = ({ Value t176532 = G.ART2_708; element(t176532, get(o_74570, NM(152), SITE(111675))); });
if (truthy(a2_74573)) {
{
double mid6_74574 = (num(({ Value t176533 = get(a2_74573, NM(166), SITE(111676)); add(t176533, get(a2_74573, NM(394), SITE(111677))); })) / 2.0); Value P15_74575 = Value(array());
for (Walk t176534(({ const Value t176535 = Value(array()); ({ const Value t176536[] = {({ const Value t176537 = get(a2_74573, NM(228), SITE(111678)); truthy(t176537) ? t176537 : Value(array()); })}; invoke(t176535, NM(358), SITE(111679), t176536, uint32_t(1)); }); })); t176534.next();) { Value t_74576 = t176534.now();
(void)({ const Value t176538 = P15_74575; ({ const Value t176539[] = {({ const Value t176542 = ({ const Value t176540 = t_74576; ({ const Value t176541[] = {regex(TX(256), "g")}; invoke(t176540, NM(309), SITE(111680), t176541, uint32_t(1)); }); }); ({ const Value t176543[] = {Value(function(w12113, "", 1, {}, 2))}; invoke(t176542, NM(16), SITE(111681), t176543, uint32_t(1)); }); })}; invoke(t176538, NM(2), SITE(111682), t176539, uint32_t(1)); }); });
}
(void)(g_74572 = made(SHAPE(1865), {f2029(P15_74575, Value(mid6_74574)), listed({Value((num(get(get(a2_74573, NM(825), SITE(111683)), NM(7), SITE(111684))) - mid6_74574)), Value((num(get(get(a2_74573, NM(825), SITE(111685)), NM(8), SITE(111686))) - 0.12))}), listed({Value(((num(get(a2_74573, NM(166), SITE(111687))) - mid6_74574) - 0.12))})}));
}
}
}
} else {
{
Value q2_74579 = ({ Value t176544 = get(o_74570, NM(152), SITE(111688)); f852(t176544, get(o_74570, NM(148), SITE(111689))); }); Value F6_74580 = ({ Value t176546; t176546 = ({ const Value t176547 = q2_74579; if (t176547.none()) goto L176545; get(t176547, NM(149), SITE(111690)); }); L176545: t176546; }); Value last4_74581 = ({ Value t176549; t176549 = ({ Value t176551 = ({ const Value t176550 = q2_74579; if (t176550.none()) goto L176548; get(t176550, NM(798), SITE(111691)); }); element(t176551, (num(lengthOf(get(q2_74579, NM(798), SITE(111692)), SITE(111693))) - 1.0)); }); L176548: t176549; });
if (truthy(F6_74580)) {
{
Value P15_74582 = Value(array());
Value x_74583 = Value(0.0); Value y_74584 = Value(0.0);
for (Walk t176552(({ const Value t176555 = ({ const Value t176554 = get(F6_74580, NM(2939), SITE(111694)); truthy(t176554) ? t176554 : TX(2); }); ({ const Value t176556[] = {regex(TX(11866), "g")}; invoke(t176555, NM(2489), SITE(111695), t176556, uint32_t(1)); }); })); t176552.next();) { const Value t176553 = listOf(t176552.now()); Value k_74586 = element(t176553, 1.0); Value n3_74587 = element(t176553, 2.0);
{
Value v_74588 = ({ const Value t176560 = ({ const Value t176559 = ({ const Value t176557 = n3_74587; ({ const Value t176558[] = {regex(TX(12069), "g")}; invoke(t176557, NM(309), SITE(111696), t176558, uint32_t(1)); }); }); truthy(t176559) ? t176559 : Value(array()); }); ({ const Value t176561[] = {global(NM(305), SITE(111697))}; invoke(t176560, NM(16), SITE(111698), t176561, uint32_t(1)); }); });
if (equal(k_74586, TX(89))) {
(void)({ const Value t176562 = P15_74582; ({ const Value t176563[] = {Value(array())}; invoke(t176562, NM(2), SITE(111699), t176563, uint32_t(1)); }); });
}
if (equal(k_74586, TX(2089))) {
(void)(x_74583 = element(v_74588, 0.0));
} else {
if (equal(k_74586, TX(1826))) {
(void)(y_74584 = element(v_74588, 0.0));
} else {
{
(void)(x_74583 = element(v_74588, (num(lengthOf(v_74588, SITE(111700))) - 2.0)));
(void)(y_74584 = element(v_74588, (num(lengthOf(v_74588, SITE(111701))) - 1.0)));
}
}
}
(void)({ Value t176565; t176565 = ({ const Value t176566 = element(P15_74582, (num(lengthOf(P15_74582, SITE(111702))) - 1.0)); if (t176566.none()) goto L176564; ({ const Value t176567[] = {listed({x_74583, y_74584})}; invoke(t176566, NM(2), SITE(111703), t176567, uint32_t(1)); }); }); L176564: t176565; });
}
}
Value off3_74585 = (!equal(last4_74581, F6_74580) ? element(get(F6_74580, NM(418), SITE(111704)), 0.0) : Value(0.0));
(void)(g_74572 = made(SHAPE(1865), {f2029(P15_74582, get(q2_74579, NM(58), SITE(111705))), ({ const Value t176569 = get(last4_74581, NM(394), SITE(111706)); !truthy(t176569) ? t176569 : listed({Value(({ Value t176568 = add(element(get(last4_74581, NM(394), SITE(111707)), 0.0), off3_74585); (num(t176568) - num(get(q2_74579, NM(58), SITE(111708)))); })), Value((num(element(get(last4_74581, NM(394), SITE(111709)), 1.0)) - 0.12))}); }), listed({Value((({ Value t176570 = get(F6_74580, NM(166), SITE(111710)); (num(t176570) - num(get(q2_74579, NM(58), SITE(111711)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t176571 = G.GLASS6_2394; ({ const Value t176572[] = {key7_74571, g_74572}; invoke(t176571, NM(76), SITE(111712), t176572, uint32_t(2)); }); });
return g_74572;
}
// pieces 77054
Value w12134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74840 = c[0]; Value A3_74841 = c[1]; 
const Value t177063 = K2_74840; needObject(t177063); Value c2_74842 = get(t177063, NM(186), SITE(112108)); Value css12_74843 = get(t177063, NM(555), SITE(112109)); Value mixc18_74844 = get(t177063, NM(556), SITE(112110)); Value L5_74845 = get(t177063, NM(207), SITE(112111)); Value here3_74846 = get(t177063, NM(501), SITE(112112)); Value PX_74847 = get(t177063, NM(592), SITE(112113)); Value PY_74848 = get(t177063, NM(593), SITE(112114)); Value world_74849 = get(t177063, NM(500), SITE(112115)); Value f3_74850 = get(t177063, NM(116), SITE(112116)); Value dz_74851 = get(t177063, NM(587), SITE(112117)); Value time_74852 = get(t177063, NM(502), SITE(112118)); Value LAMP11_74853 = get(t177063, NM(1443), SITE(112119)); Value RED22_74854 = get(t177063, NM(1445), SITE(112120)); Value WHITE36_74855 = get(t177063, NM(1225), SITE(112121)); Value out10_74856 = Value(array()); Value W9_74857 = get(self, NM(997), SITE(112122));
(void)({ const Value t177064 = A3_74841; set(self, NM(1502), t177064, SITE(112123)); t177064; });
if (((less(get(here3_74846, NM(754), SITE(112124)), Value(0.3), 1) && less(get(here3_74846, NM(1385), SITE(112125)), Value(0.5), 0)) || less(get(here3_74846, NM(1385), SITE(112126)), Value(0.3), 1))) {
{
Value cloud3_74858 = ({ const Value t177065[] = {get(L5_74845, NM(579), SITE(112127)), WHITE36_74855, Value((0.3 * num(get(L5_74845, NM(576), SITE(112128)))))}; call(mixc18_74844, undefined, t177065, uint32_t(3)); }); Value wetish_74859 = (less(get(here3_74846, NM(1385), SITE(112130)), Value(0.3), 1) ? Value(0.7) : ({ const Value t177066[] = {get(here3_74846, NM(754), SITE(112129)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t177066, uint32_t(3)); }));
for (Walk t177067(get(A3_74841, NM(1186), SITE(112131))); t177067.next();) { Value o_74860 = t177067.now();
{
if (less(get(o_74860, NM(296), SITE(112132)), Value(8.0), 0)) {
continue;
}
Value z_74861 = ({ const Value t177068 = A3_74841; ({ const Value t177069[] = {o_74860}; invoke(t177068, NM(1517), SITE(112133), t177069, uint32_t(1)); }); }); double m3_74862 = (num(f3_74850) / num(add(z_74861, dz_74851))); Value x_74863 = ({ const Value t177070[] = {Value(({ Value t177072 = get(o_74860, NM(103), SITE(112134)); (num(t177072) - (({ Value t177071 = get(o_74860, NM(370), SITE(112135)); (num(t177071) * num(get(o_74860, NM(85), SITE(112136)))); }) * 0.4)); })), z_74861}; call(PX_74847, undefined, t177070, uint32_t(2)); }); double big4_74864 = (less(get(o_74860, NM(85), SITE(112137)), Value(9.0), 1) ? 1.9 : 1.0); double a2_74865 = (num(({ const Value t177073[] = {Value((num(get(o_74860, NM(296), SITE(112138))) / 30.0))}; call(G.clamp4_264, undefined, t177073, uint32_t(1)); })) * num(wetish_74859));
if ((less(x_74863, Value((num(get(get(K2_74840, NM(476), SITE(112139)), NM(7), SITE(112140))) - 90.0)), 0) || less(x_74863, add(get(K2_74840, NM(595), SITE(112141)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t177074 = out10_74856; ({ const Value t177075[] = {listed({Value((num(z_74861) - 0.01)), Value(function(w12135, "", 0, {PY_74848, world_74849, o_74860, z_74861, time_74852, c2_74842, x_74863, Value(m3_74862), Value(big4_74864), cloud3_74858, Value(a2_74865)}, 2))})}; invoke(t177074, NM(2), SITE(112142), t177075, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_74846, NM(754), SITE(112143)), Value(0.25), 1) && less(get(L5_74845, NM(65), SITE(112144)), Value(0.02), 1)) && less(get(here3_74846, NM(1385), SITE(112145)), Value(0.4), 0))) {
for (Walk t177076(get(A3_74841, NM(1186), SITE(112146))); t177076.next();) { Value o_74871 = t177076.now();
{
Value z_74872 = ({ const Value t177077 = A3_74841; ({ const Value t177078[] = {o_74871}; invoke(t177077, NM(1517), SITE(112147), t177078, uint32_t(1)); }); }); double m3_74873 = (num(f3_74850) / num(add(z_74872, dz_74851))); Value x_74874 = ({ const Value t177079[] = {get(o_74871, NM(103), SITE(112148)), z_74872}; call(PX_74847, undefined, t177079, uint32_t(2)); });
if (truthy(({ const bool t177080 = (less(x_74874, Value((num(get(get(K2_74840, NM(476), SITE(112149)), NM(7), SITE(112150))) - 40.0)), 0) || less(x_74874, add(get(K2_74840, NM(595), SITE(112151)), Value(40.0)), 1)); t177080 ? Value(t177080) : get(o_74871, NM(442), SITE(112152)); }))) {
continue;
}
(void)({ const Value t177081 = out10_74856; ({ const Value t177082[] = {listed({Value((num(z_74872) - 0.02)), Value(function(w12136, "", 0, {K2_74840, x_74874, o_74871, Value(m3_74873), PY_74848, world_74849, z_74872, self}, 2))})}; invoke(t177081, NM(2), SITE(112153), t177082, uint32_t(1)); }); });
}
}
}
(void)({ const Value t177083 = out10_74856; ({ Arr* t177084 = array(1); spread(t177084, ({ const Value t177085 = get(self, NM(110), SITE(112154)); ({ const Value t177086[] = {K2_74840, A3_74841}; invoke(t177085, NM(1476), SITE(112155), t177086, uint32_t(2)); }); })); const Value t177084r = invoke(t177083, NM(2), SITE(112156), t177084->a, uint32_t(t177084->n)); keep(t177084); t177084r; }); });
if (less(get(get(get(self, NM(997), SITE(112157)), NM(640), SITE(112158)), NM(567), SITE(112159)), Value(3.0), 1)) {
for (Walk t177087(({ const Value t177088 = get(self, NM(1977), SITE(112160)); truthy(t177088) ? t177088 : Value(array()); })); t177087.next();) { Value q2_74875 = t177087.now();
(void)({ const Value t177089 = out10_74856; ({ const Value t177090[] = {listed({Value(33.4), Value(function(w12137, "", 0, {K2_74840, q2_74875, self}, 2))})}; invoke(t177089, NM(2), SITE(112161), t177090, uint32_t(1)); }); });
}
}
for (Walk t177091(({ const Value t177092 = get(self, NM(1977), SITE(112162)); truthy(t177092) ? t177092 : Value(array()); })); t177091.next();) { Value q2_74876 = t177091.now();
{
double X_74877 = (num(get(q2_74876, NM(123), SITE(112163))) - 45.0);
if (less(get(get(get(self, NM(997), SITE(112164)), NM(640), SITE(112165)), NM(567), SITE(112166)), Value(3.0), 1)) {
(void)({ const Value t177093 = out10_74856; ({ const Value t177094[] = {listed({Value(26.6), Value(function(w12138, "", 0, {K2_74840, Value(X_74877), self}, 2))})}; invoke(t177093, NM(2), SITE(112167), t177094, uint32_t(1)); }); });
}
}
}
return out10_74856;
}
// t 77653
Value w12180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75343 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_75426 = c[0]; Value a2_75427 = c[1]; Value b_75428 = c[2]; Value size2_75429 = c[3]; Value col_75430 = c[4]; Value t177958 = c[5]; if (t177958.undef()) t177958 = TX(11); Value al_75431 = t177958; Value t177959 = c[6]; if (t177959.undef()) t177959 = Value(700.0); Value w_75432 = t177959; 
Value x_75433 = get(self, NM(7), SITE(112860)); double z_75434 = ({ double t177960 = (num(get(self, NM(152), SITE(112861))) * num(size2_75429)); (t177960 * num(get(_Pen_75343->v, NM(493), SITE(112862)))); });
if ((z_75434 < 2.2)) {
{
if ((z_75434 > 1.1)) {
{
double l_75435 = ((num(lengthOf(text2_75426, SITE(112863))) * num(size2_75429)) * 0.4);
(void)({ const Value t177961 = self; ({ const Value t177962[] = {(equal(al_75431, TX(13)) ? a2_75427 : Value((equal(al_75431, TX(9)) ? (num(a2_75427) - l_75435) : (num(a2_75427) - (l_75435 / 2.0))))), add(b_75428, Value((num(size2_75429) * 0.18))), Value(l_75435), Value((num(size2_75429) * 0.3)), col_75430, Value(0.0)}; invoke(t177961, NM(61), SITE(112864), t177962, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t177963 = x_75433; invoke(t177963, NM(35), SITE(112865), nullptr, uint32_t(0)); });
(void)({ const Value t177964 = x_75433; ({ const Value t177965[] = {a2_75427, b_75428}; invoke(t177964, NM(187), SITE(112866), t177965, uint32_t(2)); }); });
(void)({ const Value t177966 = x_75433; ({ const Value t177967[] = {Value((num(size2_75429) / 20.0)), Value(((-num(size2_75429)) / 20.0))}; invoke(t177966, NM(188), SITE(112867), t177967, uint32_t(2)); }); });
(void)({ const Value t177968 = glue({w_75432, TX(12070)}); set(x_75433, NM(26), t177968, SITE(112868)); t177968; });
(void)({ const Value t177969 = al_75431; set(x_75433, NM(31), t177969, SITE(112869)); t177969; });
(void)({ const Value t177970 = col_75430; set(x_75433, NM(27), t177970, SITE(112870)); t177970; });
(void)({ const Value t177971 = x_75433; ({ const Value t177972[] = {text2_75426, Value(0.0), Value(0.0)}; invoke(t177971, NM(33), SITE(112871), t177972, uint32_t(3)); }); });
(void)({ const Value t177973 = x_75433; invoke(t177973, NM(40), SITE(112872), nullptr, uint32_t(0)); });
return undefined;
}
// function 78344
Value w12264(const Call& c) { (void)c;   Box* s2_75718 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_75718->v = Value(Jmod((num(s2_75718->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// fetchOut 78746
Value w12319(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t179223 = G.asked3_2495; if (!truthy(t179223)) { t179223 = ({ const Value t179226 = ({ const Value t179224 = global(NM(3239), SITE(113563)); ({ const Value t179225[] = {G.shopwrecks_exports_2250}; invoke(t179224, NM(3240), SITE(113564), t179225, uint32_t(1)); }); }); ({ const Value t179227[] = {Value(function(w12320, "", 1, {}, 2))}; invoke(t179226, NM(1332), SITE(113565), t179227, uint32_t(1)); }); }); G.asked3_2495 = t179223; } t179223; });
}
// one 81408
Value w12467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_76670 = c[0]; Value X_76671 = c[1]; Value z_76672 = c[2]; Value base11_76673 = c[3]; Value k_76674 = c[4]; 
Value sd_76675 = get(get(self, NM(4), SITE(114518)), NM(492), SITE(114519)); Value R6_76676 = element(get(self, NM(646), SITE(114520)), kind3_76670);
if (truthy(get(R6_76676, NM(192), SITE(114521)))) {
return ({ const Value t180718 = R6_76676; ({ const Value t180719[] = {X_76671, z_76672, base11_76673, k_76674, sd_76675, get(self, NM(4), SITE(114522)), self}; invoke(t180718, NM(192), SITE(114523), t180719, uint32_t(7)); }); });
}
const Value t180720 = listOf(get(R6_76676, NM(104), SITE(114524))); Value a2_76677 = element(t180720, 0.0); Value M7_76678 = element(t180720, 1.0); double off3_76679 = Jmax(0.0, (num(z_76672) - 36.0)); double n3_76680 = ({ double t180725 = ({ double t180723 = (num(({ const Value t180721[] = {sd_76675, k_76674, Value((num(X_76671) / ((num(z_76672) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t180721, uint32_t(3)); })) * 0.62); (t180723 + (num(({ const Value t180722[] = {sd_76675, add(k_76674, Value(40.0)), Value((num(X_76671) / ((num(z_76672) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t180722, uint32_t(3)); })) * 0.25)); }); (t180725 + (num(({ const Value t180724[] = {sd_76675, add(k_76674, Value(80.0)), Value((num(X_76671) / ((num(z_76672) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t180724, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R6_76676, NM(699), SITE(114525)))) {
{
Value side8_76682 = ({ const Value t180726[] = {sd_76675, Value(610.0), Value((num(X_76671) / 2300.0))}; call(G.noise_269, undefined, t180726, uint32_t(3)); }); Value near15_76683 = add(add(base11_76673, Value((Jmin(off3_76679, 700.0) * (less(side8_76682, Value(0.0), 1) ? (0.22 * num(side8_76682)) : (0.75 * num(side8_76682)))))), Value(((off3_76679 * 0.05) * n3_76680))); double r4_76684 = (1.0 - std::fabs(num(({ const Value t180727[] = {sd_76675, k_76674, Value((num(X_76671) / ((num(z_76672) * 0.33) + 2300.0)))}; call(G.noise_269, undefined, t180727, uint32_t(3)); })))); double r22_76685 = (1.0 - std::fabs(num(({ const Value t180728[] = {sd_76675, add(k_76674, Value(40.0)), Value((num(X_76671) / ((num(z_76672) * 0.12) + 640.0)))}; call(G.noise_269, undefined, t180728, uint32_t(3)); })))); double r32_76686 = (1.0 - std::fabs(num(({ const Value t180729[] = {sd_76675, add(k_76674, Value(60.0)), Value((num(X_76671) / ((num(z_76672) * 0.036) + 150.0)))}; call(G.noise_269, undefined, t180729, uint32_t(3)); })))); double peaks2_76687 = ((((1380.0 + ((1250.0 * r4_76684) * r4_76684)) + ((520.0 * r22_76685) * r22_76685)) + ((170.0 * r32_76686) * r32_76686)) + (120.0 * n3_76680));
return ({ const Value t180730[] = {near15_76683, Value((Jmax(peaks2_76687, 700.0) + (less(z_76672, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t180731[] = {Value(std::log(num(z_76672))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_267, undefined, t180731, uint32_t(3)); })}; call(G.mix3_265, undefined, t180730, uint32_t(3)); });
}
}
double rise_76681 = (num(M7_76678) * (1.0 - std::exp((((-num(a2_76677)) * Jmax(4.0, off3_76679)) / num(M7_76678)))));
if (truthy(get(R6_76676, NM(744), SITE(114526)))) {
{
double q2_76688 = (1.0 - std::fabs(num(({ const Value t180732[] = {sd_76675, k_76674, Value((num(X_76671) / ((num(z_76672) * 0.5) + 600.0)))}; call(G.noise_269, undefined, t180732, uint32_t(3)); }))));
return Value(({ double t180744 = ({ Value t180735 = add(base11_76673, Value(({ double t180734 = (rise_76681 * ((1.5 * num(({ const Value t180733[] = {Value(q2_76688), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t180733, uint32_t(3)); }))) + (0.12 * n3_76680))); (t180734 * (less(z_76672, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t180735) - ((off3_76679 * 0.0016) * (less(z_76672, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t180744 + ((less(z_76672, Value(1500.0), 1) && less(z_76672, Value(20000.0), 0)) ? ({ double t180743 = ({ double t180737 = (90.0 + (190.0 * num(({ const Value t180736[] = {k_76674, Value(3.0)}; call(G.hash_268, undefined, t180736, uint32_t(2)); })))); (t180737 * (less(z_76672, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t180743 * ({ double t180742 = (0.72 * num(({ const Value t180738[] = {({ const Value t180739[] = {sd_76675, add(k_76674, Value(300.0)), Value((num(X_76671) / ((num(z_76672) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t180739, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_267, undefined, t180738, uint32_t(3)); }))); (t180742 + (0.28 * num(({ const Value t180740[] = {({ const Value t180741[] = {sd_76675, add(k_76674, Value(300.0)), Value((num(X_76671) / ((num(z_76672) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t180741, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t180740, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t180745 = add(base11_76673, Value((rise_76681 * ((n3_76680 * 0.85) + 0.28)))); (num(t180745) - (num(z_76672) * 0.0006)); }));
}
// arm3 81695
Value f12495(double x_76887, double y_76888, double a2_76889, double len3_76890, double w_76891, double deep4_76892, Value m3_76885, Value s2_76884) { Globals& G = *now_; 
double x12_76893 = (x_76887 + (std::sin(a2_76889) * len3_76890)); double y12_76894 = (y_76888 + (std::cos(a2_76889) * len3_76890)); double u_76895 = (std::cos(a2_76889) * w_76891); double v_76896 = ((-std::sin(a2_76889)) * w_76891);
(void)({ const Value t181141 = m3_76885; ({ const Value t181142[] = {listed({listed({Value((x_76887 - u_76895)), Value((y_76888 - v_76896))}), listed({Value((x12_76893 - (u_76895 * 0.8))), Value((y12_76894 - (v_76896 * 0.8)))}), listed({Value((x12_76893 + (u_76895 * 0.8))), Value((y12_76894 + (v_76896 * 0.8)))}), listed({Value((x_76887 + u_76895)), Value((y_76888 + v_76896))})})}; invoke(t181141, NM(2), SITE(114789), t181142, uint32_t(1)); }); });
if (!truthy(deep4_76892)) {
{
(void)({ const Value t181143 = m3_76885; ({ const Value t181144[] = {({ const Value t181145[] = {Value(x12_76893), Value((y12_76894 + 0.03)), Value(0.1), add(s2_76884, lengthOf(m3_76885, SITE(114790)))}; call(G.spiky_2652, undefined, t181145, uint32_t(4)); })}; invoke(t181143, NM(2), SITE(114791), t181144, uint32_t(1)); }); });
return undefined;
}
}
double n3_76897 = (2.0 + (less(({ const Value t181146[] = {s2_76884, add(Value(40.0), lengthOf(m3_76885, SITE(114792)))}; call(G.hash_268, undefined, t181146, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_76898 = 0.0;
for (; (i_76898 < n3_76897); (i_76898 = (i_76898 + 1.0))) {
(void)({ double t181151 = ((a2_76889 * 0.4) + ({ double t181149 = (i_76898 - ((n3_76897 - 1.0) / 2.0)); (t181149 * (0.75 + (0.4 * num(({ const Value t181148[] = {s2_76884, add(Value(50.0), lengthOf(m3_76885, SITE(114793)))}; call(G.hash_268, undefined, t181148, uint32_t(2)); }))))); })); f12495(x12_76893, (y12_76894 - 0.02), t181151, (len3_76890 * (0.55 + (0.25 * num(({ const Value t181150[] = {s2_76884, add(Value(60.0), lengthOf(m3_76885, SITE(114794)))}; call(G.hash_268, undefined, t181150, uint32_t(2)); }))))), (w_76891 * 0.75), (deep4_76892 - 1.0), m3_76885, s2_76884); });
} }
return undefined;
}
// alike 81735
Value w12503(const Call& c) { Globals& G = *now_; (void)c;     Value l_76926 = c[0]; 
for (Walk t181183(({ const Value t181184 = l_76926; truthy(t181184) ? t181184 : Value(array()); })); t181183.next();) { Value s2_76927 = t181183.now();
for (Walk t181185(listed({s2_76927, get(s2_76927, NM(58), SITE(114804)), get(s2_76927, NM(1542), SITE(114805)), get(s2_76927, NM(57), SITE(114806)), get(s2_76927, NM(1969), SITE(114807))})); t181185.next();) { Value q2_76928 = t181185.now();
{
for (Walk t181186(({ const Value t181190 = ({ Value t181188; t181188 = ({ const Value t181189 = q2_76928; if (t181189.none()) goto L181187; get(t181189, NM(51), SITE(114808)); }); L181187: t181188; }); truthy(t181190) ? t181190 : Value(array()); })); t181186.next();) { Value p_76929 = t181186.now();
if (less(({ const Value t181191[] = {p_76929}; call(G.turning_2656, undefined, t181191, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t181192 = p_76929; invoke(t181192, NM(59), SITE(114809), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t181194; t181194 = ({ const Value t181195 = q2_76928; if (t181195.none()) goto L181193; get(t181195, NM(51), SITE(114810)); }); L181193: t181194; }))) {
{
Value all6_76930 = ({ const Value t181196[] = {({ Arr* t181197 = array(3); spread(t181197, get(q2_76928, NM(51), SITE(114811))); spread(t181197, ({ const Value t181198 = get(q2_76928, NM(53), SITE(114812)); truthy(t181198) ? t181198 : Value(array()); })); spread(t181197, (truthy(get(q2_76928, NM(52), SITE(114814))) ? listed({get(q2_76928, NM(52), SITE(114813))}) : Value(array()))); Value{t181197}; })}; construct(global(NM(306), SITE(114815)), t181196, uint32_t(1)); });
double lo_76931 = 9.0; double hi_76932 = (-9.0);
for (Walk t181199(all6_76930); t181199.next();) { Value p_76933 = t181199.now();
for (Walk t181200(p_76933); t181200.next();) { const Value t181201 = listOf(t181200.now()); Value y_76934 = element(t181201, 1.0);
{
(void)(lo_76931 = Jmin(lo_76931, num(y_76934)));
(void)(hi_76932 = Jmax(hi_76932, num(y_76934)));
}
}
}
if ((lo_76931 > 0.08)) {
for (Walk t181202(({ const Value t181203[] = {({ const Value t181205 = ({ Arr* t181204 = array(1); spread(t181204, all6_76930); Value{t181204}; }); invoke(t181205, NM(212), SITE(114816), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(114817)), t181203, uint32_t(1)); })); t181202.next();) { Value o_76935 = t181202.now();
(void)({ const double t181210 = ({ double t181209 = ({ double t181208 = ({ Value t181206 = element(o_76935, 1.0); (num(t181206) - lo_76931); }); (t181208 / ({ double t181207 = hi_76932; (t181207 - lo_76931); })); }); (t181209 * hi_76932); }); put(o_76935, Value(1.0), Value(t181210)); t181210; });
}
}
}
}
}
}
}
return l_76926;
}
// snow 88005
Value w12644(const Call& c) { (void)c;     Value e_77818 = c[0]; 
return Value((less(get(e_77818, NM(613), SITE(116279)), Value(0.5), 1) && less(get(e_77818, NM(65), SITE(116280)), Value(0.6), 0)));
}
// function 88295
Value w12691(const Call& c) { Globals& G = *now_; (void)c;   const Value w_78025 = c.fn->held_()[0]; const double H7_78026 = num(c.fn->held_()[1]); const double rise_78029 = num(c.fn->held_()[2]);  Value e_78040 = c[0]; 
return listed({listed({Value(({ double t184009 = (num(w_78025) / 2.0); (t184009 - (0.75 * std::cos(((num(e_78040) * G.TAU8_1155) / 6.0)))); })), Value(((H7_78026 + (rise_78029 * 0.3)) - (0.75 * std::sin(((num(e_78040) * G.TAU8_1155) / 6.0)))))}), listed({Value(({ double t184010 = (num(w_78025) / 2.0); (t184010 + (0.75 * std::cos(((num(e_78040) * G.TAU8_1155) / 6.0)))); })), Value(((H7_78026 + (rise_78029 * 0.3)) + (0.75 * std::sin(((num(e_78040) * G.TAU8_1155) / 6.0)))))})});
}
// between3 88417
Value w12706(const Call& c) { (void)c;     Value a2_78078 = c[0]; Value b_78079 = c[1]; Value u_78080 = c[2]; 
return ({ const Value t184068 = a2_78078; ({ const Value t184069[] = {Value(function(w12707, "", 2, {b_78079, u_78080}, 2))}; invoke(t184068, NM(16), SITE(116552), t184069, uint32_t(1)); }); });
}
// summitcross 89026
Value w12765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78331 = c[0]; Value q2_78332 = c[1]; Value T6_78333 = c[2]; 
Value P15_78334 = f477(K2_78331, T6_78333, undefined);
(void)({ const Value t184547 = P15_78334; ({ const Value t184548[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t184547, NM(562), SITE(116851), t184548, uint32_t(2)); }); });
(void)({ const Value t184549 = P15_78334; ({ const Value t184550[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t184549, NM(476), SITE(116852), t184550, uint32_t(5)); }); });
(void)({ const Value t184551 = P15_78334; ({ const Value t184552[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t184551, NM(476), SITE(116853), t184552, uint32_t(5)); }); });
(void)({ const Value t184553 = P15_78334; ({ const Value t184554[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t184553, NM(476), SITE(116854), t184554, uint32_t(5)); }); });
if (truthy(({ const Value t184555[] = {K2_78331}; call(G.out4_2789, undefined, t184555, uint32_t(1)); }))) {
{
(void)({ const Value t184556[] = {K2_78331, q2_78332, Value((-2.3)), made(SHAPE(1532), {TX(1320), TX(2171), Value(1.0), TX(511)})}; call(G.one6_2792, undefined, t184556, uint32_t(4)); });
(void)({ const Value t184557[] = {K2_78331, q2_78332, Value(2.6), made(SHAPE(1912), {Value((-1.0)), TX(1413), TX(511)}), Value(1.0)}; call(G.one6_2792, undefined, t184557, uint32_t(5)); });
}
}
return undefined;
}
// many 89688
Value w12833(const Call& c) { (void)c;     Value l_78594 = c[0]; 
return ({ const Value t185142 = global(NM(50), SITE(117227)); ({ const Value t185143[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {l_78594})}; invoke(t185142, NM(55), SITE(117228), t185143, uint32_t(2)); }); });
}
// prickly 89734
Value w12840(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78639 = c[0]; 
Value m3_78640 = Value(array());
for (Walk t185184(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t185184.next();) { Value d_78653 = t185184.now();
(void)({ double t185186 = (num(d_78653) * 0.22); double t185187 = (num(d_78653) * 0.5); double t185188 = (0.22 + (0.06 * num(({ const Value t185185[] = {s2_78639, add(d_78653, Value(5.0))}; call(G.hash_268, undefined, t185185, uint32_t(2)); })))); f12841(t185186, 0.0, t185187, t185188, (truthy(d_78653) ? 1.0 : 2.0), m3_78640, s2_78639); });
}
return ({ const Value t185189[] = {({ const Value t185190[] = {m3_78640}; call(G.many_2831, undefined, t185190, uint32_t(1)); }), Value(0.62)}; call(G.low3_2832, undefined, t185189, uint32_t(2)); });
}
// pad3 89735
Value f12841(double x_78642, double y_78643, double a2_78644, double r4_78645, double deep4_78646, Value m3_78640, Value s2_78639) { Globals& G = *now_; 
Value l_78647 = Value(array()); double cx_78648 = (x_78642 + (std::sin(a2_78644) * r4_78645)); double cy_78649 = (y_78643 + (std::cos(a2_78644) * r4_78645));
{ double e_78650 = 0.0;
for (; (e_78650 < 8.0); (e_78650 = (e_78650 + 1.0))) {
{
double t_78651 = ({ double t185192 = (e_78650 / 8.0); (t185192 * G.TAU36_2817); });
(void)({ const Value t185193 = l_78647; ({ const Value t185194[] = {listed({Value(((cx_78648 + (((std::cos(t_78651) * r4_78645) * 0.72) * std::cos(a2_78644))) + ((std::sin(t_78651) * r4_78645) * std::sin(a2_78644)))), Value(Jmax(0.0, ((cy_78649 - (((std::cos(t_78651) * r4_78645) * 0.72) * std::sin(a2_78644))) + ((std::sin(t_78651) * r4_78645) * std::cos(a2_78644)))))})}; invoke(t185193, NM(2), SITE(117236), t185194, uint32_t(1)); }); });
}
} }
(void)({ const Value t185195 = m3_78640; ({ const Value t185196[] = {l_78647}; invoke(t185195, NM(2), SITE(117237), t185196, uint32_t(1)); }); });
if (truthy(deep4_78646)) {
{
for (Walk t185197(listed({Value((-1.0)), Value(1.0)})); t185197.next();) { Value d_78652 = t185197.now();
if (less(({ const Value t185198[] = {s2_78639, lengthOf(m3_78640, SITE(117238))}; call(G.hash_268, undefined, t185198, uint32_t(2)); }), Value(0.82), 0)) {
(void)f12841((x_78642 + ((std::sin(a2_78644) * r4_78645) * 1.8)), (y_78643 + ((std::cos(a2_78644) * r4_78645) * 1.8)), (a2_78644 + (num(d_78652) * (0.45 + (0.4 * num(({ const Value t185199[] = {s2_78639, lengthOf(m3_78640, SITE(117239)), Value(2.0)}; call(G.hash_268, undefined, t185199, uint32_t(3)); })))))), (r4_78645 * 0.82), (deep4_78646 - 1.0), m3_78640, s2_78639);
}
}
}
}
return undefined;
}
// function 90614
Value w12892(const Call& c) { Globals& G = *now_; (void)c;   const Value i_78946 = c.fn->held_()[0]; const Value K2_78945 = c.fn->held_()[1]; const Value P15_78949 = c.fn->held_()[2]; const Value T6_78947 = c.fn->held_()[3]; const Value L5_78952 = c.fn->held_()[4];   
double f3_78973 = (1.0 + (0.3 * num(({ const Value t186172[] = {Value(3.0), get(i_78946, NM(492), SITE(117752)), Value((num(get(K2_78945, NM(502), SITE(117753))) * 6.0))}; call(G.noise_269, undefined, t186172, uint32_t(3)); }))));
(void)({ const Value t186173[] = {K2_78945, ({ const Value t186174 = P15_78949; ({ const Value t186175[] = {Value((-7.0))}; invoke(t186174, NM(477), SITE(117754), t186175, uint32_t(1)); }); }), ({ const Value t186176 = P15_78949; ({ const Value t186177[] = {Value(0.6)}; invoke(t186176, NM(560), SITE(117755), t186177, uint32_t(1)); }); }), Value(((6.0 * num(get(T6_78947, NM(302), SITE(117756)))) * f3_78973)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L5_78952, NM(65), SITE(117757)))))}; call(G.glow2_2826, undefined, t186173, uint32_t(6)); });
(void)({ const Value t186178 = P15_78949; ({ const Value t186179[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_78973))}), listed({Value((-7.0)), Value((1.1 * f3_78973))}), listed({Value((-6.8)), Value((0.6 * f3_78973))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t186180 = K2_78945; ({ const Value t186181[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t186180, NM(555), SITE(117758), t186181, uint32_t(2)); }); }), Value(false)}; invoke(t186178, NM(562), SITE(117759), t186179, uint32_t(3)); }); });
(void)({ const Value t186182[] = {K2_78945, i_78946, Value((-9.0)), Value((num(get(i_78946, NM(493), SITE(117760))) - 1.0)), Value((31.0 + Jmod(num(get(i_78946, NM(492), SITE(117761))), 60.0))), made(SHAPE(1581), {TX(1320), TX(2171)})}; call(G.people2_2861, undefined, t186182, uint32_t(6)); });
(void)({ const Value t186183[] = {K2_78945, i_78946, Value((-5.0)), Value((num(get(i_78946, NM(493), SITE(117762))) - 1.0)), Value((32.0 + Jmod(num(get(i_78946, NM(492), SITE(117763))), 60.0))), made(SHAPE(1533), {TX(1320), TX(2171), Value((-1.0))})}; call(G.people2_2861, undefined, t186183, uint32_t(6)); });
return undefined;
}
// vultures 90935
Value w12938(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79208 = c[0]; Value q2_79209 = c[1]; Value T6_79210 = c[2]; 
Value P15_79211 = ({ const Value t186938[] = {K2_79208, q2_79209, T6_79210}; call(G.straight2_2864, undefined, t186938, uint32_t(3)); });
(void)({ const Value t186939 = P15_79211; ({ const Value t186940[] = {({ const Value t186941 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t186942[] = {Value(function(w12939, "", 1, {}, 2))}; invoke(t186941, NM(16), SITE(118308), t186942, uint32_t(1)); }); }), ({ const Value t186943 = T6_79210; ({ const Value t186944[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t186943, NM(204), SITE(118309), t186944, uint32_t(1)); }); }), Value(1.3)}; invoke(t186939, NM(210), SITE(118310), t186940, uint32_t(3)); }); });
(void)({ const Value t186945 = P15_79211; ({ const Value t186946[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t186947 = T6_79210; ({ const Value t186948[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t186947, NM(204), SITE(118311), t186948, uint32_t(1)); }); })}; invoke(t186945, NM(562), SITE(118312), t186946, uint32_t(2)); }); });
bool near__79212 = ((std::fabs(({ Value t186949 = get(q2_79209, NM(103), SITE(118313)); (num(t186949) - num(get(K2_79208, NM(103), SITE(118314)))); })) < 45.0) && less(get(K2_79208, NM(296), SITE(118315)), Value(9.0), 1)); double n3_79213 = (3.0 + double(i32((num(({ const Value t186950 = T6_79210; ({ const Value t186951[] = {Value(1.0)}; invoke(t186950, NM(61), SITE(118316), t186951, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_79215 = 0.0;
for (; (j_79215 < n3_79213); (j_79215 = (j_79215 + 1.0))) {
{
double a2_79216 = ({ double t186955 = ((-2.2) + (j_79215 * 1.5)); (t186955 + (0.6 * num(({ const Value t186953 = T6_79210; ({ const Value t186954[] = {Value((10.0 + j_79215))}; invoke(t186953, NM(61), SITE(118317), t186954, uint32_t(1)); }); })))); }); double fly3_79217 = (near__79212 ? 1.0 : 0.0);
if (truthy(fly3_79217)) {
{
double u_79218 = Jmod(({ double t186956 = (num(get(K2_79208, NM(502), SITE(118318))) * 0.5); (t186956 + (j_79215 * 0.3)); }), 1.0);
(void)({ const Value t186957 = get(K2_79208, NM(186), SITE(118319)); invoke(t186957, NM(119), SITE(118320), nullptr, uint32_t(0)); });
(void)({ const Value t186958 = K2_79208; ({ const Value t186959[] = {get(K2_79208, NM(186), SITE(118321)), ({ const Value t186960 = P15_79211; ({ const Value t186961[] = {Value((a2_79216 * 1.6))}; invoke(t186960, NM(477), SITE(118322), t186961, uint32_t(1)); }); }), ({ const Value t186962 = P15_79211; ({ const Value t186963[] = {Value(((2.2 + j_79215) + (2.0 * u_79218)))}; invoke(t186962, NM(560), SITE(118323), t186963, uint32_t(1)); }); }), Value((0.95 * num(get(T6_79210, NM(302), SITE(118324))))), Value(({ double t186964 = (num(get(K2_79208, NM(502), SITE(118325))) * 15.0); (t186964 + j_79215); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t186958, NM(1604), SITE(118326), t186959, uint32_t(8)); }); });
(void)({ Value t186968 = get(K2_79208, NM(186), SITE(118328)); ({ const Value t186967 = ({ const Value t186965 = K2_79208; ({ const Value t186966[] = {G.BLACK9_2820, Value(0.9)}; invoke(t186965, NM(555), SITE(118327), t186966, uint32_t(2)); }); }); set(t186968, NM(289), t186967, SITE(118329)); t186967; }); });
(void)({ Value t186970 = get(K2_79208, NM(186), SITE(118331)); ({ const double t186969 = Jmax(1.6, (0.16 * num(get(T6_79210, NM(302), SITE(118330))))); set(t186970, NM(290), Value(t186969), SITE(118332)); t186969; }); });
(void)({ const Value t186971 = get(K2_79208, NM(186), SITE(118333)); invoke(t186971, NM(291), SITE(118334), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t186972 = K2_79208; ({ const Value t186973[] = {TX(1338), add(get(q2_79209, NM(103), SITE(118335)), Value(a2_79216)), Value((num(get(q2_79209, NM(493), SITE(118336))) - 0.5)), made(SHAPE(1932), {Value((truthy(double(i32(j_79215) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t186974 = (num(get(K2_79208, NM(502), SITE(118337))) * 1.2); (t186974 + (j_79215 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(12573), ({ const Value t186975 = K2_79208; ({ const Value t186976[] = {({ const Value t186977 = get(K2_79208, NM(207), SITE(118338)); ({ const Value t186978[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t186977, NM(193), SITE(118339), t186978, uint32_t(1)); }); })}; invoke(t186975, NM(555), SITE(118340), t186976, uint32_t(1)); }); })})}; invoke(t186972, NM(1152), SITE(118341), t186973, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 92122
Value w13049(const Call& c) { Globals& G = *now_; (void)c;   const Value x_79732 = c.fn->held_()[0]; const Value y_79733 = c.fn->held_()[1]; const double m3_79722 = num(c.fn->held_()[2]); const Value ink2_79727 = c.fn->held_()[3]; const Value r4_79731 = c.fn->held_()[4];  Value K3_79739 = c[0]; 
return ({ const Value t188077 = global(NM(50), SITE(119007)); ({ const Value t188078[] = {f477(K3_79739, made(SHAPE(88), {x_79732, y_79733, Value(m3_79722), ({ const Value t188079[] = {K3_79739}; call(G.near5_2823, undefined, t188079, uint32_t(1)); }), ink2_79727, r4_79731}), undefined), made(SHAPE(1941), {K3_79739, ({ const Value t188080[] = {K3_79739, x_79732, y_79733, Value(m3_79722), ink2_79727}; call(G.pen4_2825, undefined, t188080, uint32_t(5)); })})}; invoke(t188077, NM(55), SITE(119008), t188078, uint32_t(2)); }); });
}
// balanced 93760
Value w13157(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80192 = c[0]; Value i_80193 = c[1]; Value T6_80194 = c[2]; 
Value P15_80195 = ({ const Value t188989[] = {K2_80192, T6_80194, made(SHAPE(272), {Value((less(({ const Value t188990 = T6_80194; ({ const Value t188991[] = {Value(1.0)}; invoke(t188990, NM(61), SITE(119501), t188991, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188989, uint32_t(3)); }); Value R_2_80196 = ({ const Value t188998 = ({ Value t188993; t188993 = ({ const Value t188997 = ({ Value t188996 = get(K2_80192, NM(646), SITE(119502)); element(t188996, get(({ const Value t188994 = get(K2_80192, NM(500), SITE(119503)); ({ const Value t188995[] = {get(i_80193, NM(103), SITE(119504)), Value(12.0)}; invoke(t188994, NM(81), SITE(119505), t188995, uint32_t(2)); }); }), NM(650), SITE(119506))); }); if (t188997.none()) goto L188992; get(t188997, NM(619), SITE(119507)); }); L188992: t188993; }); truthy(t188998) ? t188998 : G.RED11_2980; }); Value q0_80197 = ({ const Value t188999 = K2_80192; ({ const Value t189000[] = {R_2_80196, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t188999, NM(556), SITE(119508), t189000, uint32_t(3)); }); }); Value q1_80198 = ({ const Value t189001 = q0_80197; ({ const Value t189002[] = {Value(function(w13158, "", 1, {}, 2))}; invoke(t189001, NM(16), SITE(119509), t189002, uint32_t(1)); }); });
(void)({ const Value t189003[] = {K2_80192, P15_80195, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_80197, Value(6.0), Value(0.3)}; call(G.beds_2990, undefined, t189003, uint32_t(6)); });
(void)({ const Value t189004 = P15_80195; ({ const Value t189005[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t189004, NM(215), SITE(119510), t189005, uint32_t(2)); }); });
(void)({ const Value t189006[] = {K2_80192, P15_80195, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_80193, NM(492), SITE(119511)), q1_80198}; call(G.block3_2989, undefined, t189006, uint32_t(8)); });
{ double e_80200 = 0.0;
for (; (e_80200 < 3.0); (e_80200 = (e_80200 + 1.0))) {
(void)({ const Value t189008[] = {K2_80192, P15_80195, ({ Value t189009 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t189009, e_80200); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t189010 = get(i_80193, NM(492), SITE(119512)); add(t189010, Value(e_80200)); }), q1_80198}; call(G.block3_2989, undefined, t189008, uint32_t(8)); });
} }
(void)({ const Value t189011[] = {K2_80192, i_80193, Value((num(get(i_80193, NM(493), SITE(119513))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}), listed({Value(9.0), made(SHAPE(56), {TX(1413), Value((-1.0))})})})}; call(G.people3_2984, undefined, t189011, uint32_t(4)); });
return undefined;
}
// school 93950
Value w13174(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80313 = c[0]; Value i_80314 = c[1]; Value T6_80315 = c[2]; 
Value P15_80316 = ({ const Value t189331[] = {K2_80313, T6_80315}; call(G.kit3_2978, undefined, t189331, uint32_t(2)); }); Value W9_80317 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t189332 = P15_80316; ({ const Value t189333[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_80317}; invoke(t189332, NM(476), SITE(119724), t189333, uint32_t(5)); }); });
(void)({ const Value t189334 = P15_80316; ({ const Value t189335[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_80314, NM(492), SITE(119725))}; invoke(t189334, NM(569), SITE(119726), t189335, uint32_t(9)); }); });
(void)({ const Value t189336 = P15_80316; ({ const Value t189337[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t189336, NM(476), SITE(119727), t189337, uint32_t(5)); }); });
(void)({ const Value t189338 = P15_80316; ({ const Value t189339[] = {TX(12854), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t189338, NM(39), SITE(119728), t189339, uint32_t(5)); }); });
(void)({ const Value t189340 = P15_80316; ({ const Value t189341[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t189340, NM(210), SITE(119729), t189341, uint32_t(3)); }); });
(void)({ const Value t189342 = P15_80316; ({ const Value t189343[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K2_80313, NM(502), SITE(119730))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t189342, NM(562), SITE(119731), t189343, uint32_t(2)); }); });
(void)({ const Value t189344 = P15_80316; ({ const Value t189345[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t189346 = K2_80313; ({ const Value t189347[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t189346, NM(584), SITE(119732), t189347, uint32_t(2)); }); })}; invoke(t189344, NM(562), SITE(119733), t189345, uint32_t(2)); }); });
(void)({ const Value t189348 = P15_80316; ({ const Value t189349[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t189348, NM(210), SITE(119734), t189349, uint32_t(3)); }); });
for (Walk t189350(listed({Value(9.0), Value(53.0)})); t189350.next();) { Value a2_80318 = t189350.now();
{
(void)({ const Value t189351 = P15_80316; ({ const Value t189352[] = {listed({listed({listed({a2_80318, Value(0.0)}), listed({a2_80318, Value(21.0)})})}), get(P15_80316, NM(190), SITE(119735)), Value(1.3)}; invoke(t189351, NM(210), SITE(119736), t189352, uint32_t(3)); }); });
(void)({ const Value t189353 = P15_80316; ({ const Value t189354[] = {Value((num(a2_80318) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t189353, NM(476), SITE(119737), t189354, uint32_t(5)); }); });
{ double e_80319 = 0.0;
for (; (e_80319 < 4.0); (e_80319 = (e_80319 + 1.0))) {
(void)({ const Value t189356 = P15_80316; ({ const Value t189357[] = {Value(({ double t189358 = (num(a2_80318) - 1.5); (t189358 + e_80319); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t189356, NM(133), SITE(119738), t189357, uint32_t(6)); }); });
} }
(void)({ const Value t189359 = P15_80316; ({ const Value t189360[] = {a2_80318, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t189359, NM(572), SITE(119739), t189360, uint32_t(6)); }); });
}
}
(void)({ const Value t189361 = P15_80316; ({ const Value t189362[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t189361, NM(476), SITE(119740), t189362, uint32_t(5)); }); });
(void)({ const Value t189363 = P15_80316; ({ const Value t189364[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t189363, NM(476), SITE(119741), t189364, uint32_t(5)); }); });
(void)({ const Value t189365 = P15_80316; ({ const Value t189366[] = {TX(12855), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t189365, NM(39), SITE(119742), t189366, uint32_t(5)); }); });
(void)({ const Value t189367 = K2_80313; ({ const Value t189368[] = {made(SHAPE(520), {TX(12856), Value((num(get(i_80314, NM(103), SITE(119743))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(12857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80314, NM(493), SITE(119744))) - 1.0)), Value(function(w13175, "", 1, {K2_80313, i_80314}, 2))}; invoke(t189367, NM(1596), SITE(119745), t189368, uint32_t(3)); }); });
(void)({ const Value t189369[] = {K2_80313, i_80314, Value((num(get(i_80314, NM(493), SITE(119746))) - 1.0)), listed({listed({Value((num(get(P15_80316, NM(370), SITE(119747))) * 24.0)), made(SHAPE(1951), {Value(1.0), Value(1.0), Value((num(get(K2_80313, NM(502), SITE(119748))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P15_80316, NM(370), SITE(119749))) * 31.0)), made(SHAPE(1951), {Value(1.0), Value((-1.0)), Value(((num(get(K2_80313, NM(502), SITE(119750))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1952), {Value(1.0), TX(511), Value(0.84)})})})}; call(G.people3_2984, undefined, t189369, uint32_t(4)); });
return undefined;
}
// function 93999
Value w13178(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80333 = c.fn->held_()[0]; const Value T6_80335 = c.fn->held_()[1]; const Value i_80334 = c.fn->held_()[2];   
Value P15_80336 = ({ const Value t189407[] = {K2_80333, T6_80335}; call(G.kit3_2978, undefined, t189407, uint32_t(2)); }); Value Q6_80337 = ({ const Value t189408[] = {K2_80333, get(T6_80335, NM(477), SITE(119774)), get(T6_80335, NM(8), SITE(119775)), get(T6_80335, NM(302), SITE(119776)), get(T6_80335, NM(49), SITE(119777))}; call(G.pen4_2825, undefined, t189408, uint32_t(5)); }); Value C7_80338 = ({ Value t189410 = G.NEON2_2822; element(t189410, ({ Value t189409 = listed({TX(2255), TX(2180), TX(2253)}); element(t189409, Jmod(num(get(i_80334, NM(492), SITE(119778))), 3.0)); })); }); Value q2_80339 = ({ Value t189411 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t189411, Jmod(num(get(i_80334, NM(492), SITE(119779))), 3.0)); });
(void)({ const Value t189412 = P15_80336; ({ const Value t189413[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_80339}; invoke(t189412, NM(476), SITE(119780), t189413, uint32_t(5)); }); });
(void)({ const Value t189414 = P15_80336; ({ const Value t189415[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t189414, NM(476), SITE(119781), t189415, uint32_t(5)); }); });
(void)({ const Value t189416 = P15_80336; ({ const Value t189417[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_80339}; invoke(t189416, NM(476), SITE(119782), t189417, uint32_t(5)); }); });
(void)({ const Value t189418 = P15_80336; ({ const Value t189419[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t189418, NM(566), SITE(119783), t189419, uint32_t(5)); }); });
(void)({ const Value t189420 = P15_80336; ({ const Value t189421[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_80334, NM(492), SITE(119784))}; invoke(t189420, NM(569), SITE(119785), t189421, uint32_t(9)); }); });
(void)({ const Value t189422 = P15_80336; ({ const Value t189423[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t189422, NM(476), SITE(119786), t189423, uint32_t(5)); }); });
(void)({ const Value t189424 = P15_80336; ({ const Value t189425[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t189424, NM(476), SITE(119787), t189425, uint32_t(5)); }); });
(void)({ const Value t189426[] = {K2_80333, Q6_80337, ({ Value t189427 = listed({TX(12861), TX(12862), TX(12863)}); element(t189427, Jmod(num(get(i_80334, NM(492), SITE(119788))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C7_80338, Value(1.0)}; call(G.neonText_2828, undefined, t189426, uint32_t(8)); });
(void)({ const Value t189428 = P15_80336; ({ const Value t189429[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t189430 = K2_80333; ({ const Value t189431[] = {({ const Value t189432 = K2_80333; ({ const Value t189433[] = {({ const Value t189434 = get(K2_80333, NM(207), SITE(119789)); ({ const Value t189435[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t189434, NM(193), SITE(119790), t189435, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t189436 = get(K2_80333, NM(207), SITE(119791)); ({ const Value t189437[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189436, NM(220), SITE(119792), t189437, uint32_t(4)); }); }))))}; invoke(t189432, NM(556), SITE(119793), t189433, uint32_t(3)); }); })}; invoke(t189430, NM(555), SITE(119794), t189431, uint32_t(1)); }); })}; invoke(t189428, NM(476), SITE(119795), t189429, uint32_t(5)); }); });
{ double e_80340 = 0.0;
for (; (e_80340 < 12.0); (e_80340 = (e_80340 + 1.0))) {
(void)({ const Value t189439 = P15_80336; ({ const Value t189440[] = {Value(((-9.4) + (e_80340 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t189441 = (num(get(K2_80333, NM(502), SITE(119796))) * 2.0); (t189441 - e_80340); })))))}; invoke(t189439, NM(133), SITE(119797), t189440, uint32_t(5)); }); });
} }
for (Walk t189442(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t189442.next();) { Value a2_80341 = t189442.now();
(void)({ const Value t189443[] = {P15_80336, a2_80341, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_80341)) & i32(15.0)))}; call(G.palm2_2703, undefined, t189443, uint32_t(5)); });
}
(void)({ const Value t189444 = P15_80336; ({ const Value t189445[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80336, NM(190), SITE(119798))}; invoke(t189444, NM(476), SITE(119799), t189445, uint32_t(5)); }); });
(void)({ const Value t189446 = P15_80336; ({ const Value t189447[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80336, NM(190), SITE(119800))}; invoke(t189446, NM(476), SITE(119801), t189447, uint32_t(5)); }); });
(void)({ const Value t189448 = P15_80336; ({ const Value t189449[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t189448, NM(476), SITE(119802), t189449, uint32_t(5)); }); });
(void)({ const Value t189450[] = {K2_80333, Q6_80337, TX(12864), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2822, NM(1107), SITE(119803))}; call(G.neonText_2828, undefined, t189450, uint32_t(7)); });
(void)({ const Value t189451[] = {K2_80333, Q6_80337, TX(12865), Value(47.2), Value(14.6), Value(2.4), C7_80338, ({ const Value t189452[] = {K2_80333, get(i_80334, NM(492), SITE(119804))}; call(G.flick2_2829, undefined, t189452, uint32_t(2)); })}; call(G.neonText_2828, undefined, t189451, uint32_t(8)); });
return undefined;
}
// function 94560
Value w13229(const Call& c) { (void)c;     Value v_80656 = c[0]; 
return Value((num(v_80656) * 0.86));
}
// flamingos 98147
Value w13627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82720 = c[0]; Value q2_82721 = c[1]; Value T6_82722 = c[2]; 
const Value t194929 = K2_82720; needObject(t194929); Value c2_82723 = get(t194929, NM(186), SITE(123057)); Value L5_82724 = get(t194929, NM(207), SITE(123058)); Value e_82725 = Value(array());
{ double j_82727 = 0.0;
for (; (j_82727 <= 24.0); (j_82727 = (j_82727 + 1.0))) {
{
double a2_82728 = ({ double t194931 = (j_82727 / 24.0); (t194931 * G.TAU39_3084); }); Value X_82729 = ({ Value t194933 = get(q2_82721, NM(103), SITE(123059)); add(t194933, Value((std::cos(a2_82728) * ({ double t194932 = (21.0 + (3.0 * std::sin(num(add(Value((a2_82728 * 3.0)), get(q2_82721, NM(495), SITE(123060))))))); (t194932 + (2.0 * std::sin(((a2_82728 * 5.0) + (num(get(q2_82721, NM(495), SITE(123061))) * 2.0))))); })))); }); Value z_82730 = ({ Value t194934 = add(get(q2_82721, NM(493), SITE(123062)), Value(1.6)); add(t194934, Value((std::sin(a2_82728) * (4.2 + (0.7 * std::sin(num(add(Value((a2_82728 * 4.0)), get(q2_82721, NM(495), SITE(123063)))))))))); });
(void)({ const Value t194935 = e_82725; ({ const Value t194936[] = {listed({({ const Value t194937 = K2_82720; ({ const Value t194938[] = {X_82729, z_82730}; invoke(t194937, NM(592), SITE(123064), t194938, uint32_t(2)); }); }), ({ const Value t194939 = K2_82720; ({ const Value t194940[] = {({ const Value t194941 = get(K2_82720, NM(104), SITE(123065)); ({ const Value t194942[] = {X_82729, z_82730}; invoke(t194941, NM(81), SITE(123066), t194942, uint32_t(2)); }); }), z_82730}; invoke(t194939, NM(593), SITE(123067), t194940, uint32_t(2)); }); })})}; invoke(t194935, NM(2), SITE(123068), t194936, uint32_t(1)); }); });
}
} }

(void)f13628(({ const Value t194943 = K2_82720; ({ const Value t194944[] = {({ const Value t194945 = K2_82720; ({ const Value t194946[] = {({ const Value t194947 = K2_82720; ({ const Value t194948[] = {get(L5_82724, NM(13), SITE(123069)), get(L5_82724, NM(579), SITE(123070)), Value(0.7)}; invoke(t194947, NM(556), SITE(123071), t194948, uint32_t(3)); }); }), get(L5_82724, NM(104), SITE(123072)), Value(0.3)}; invoke(t194945, NM(556), SITE(123073), t194946, uint32_t(3)); }); }), Value(0.9)}; invoke(t194943, NM(555), SITE(123074), t194944, uint32_t(2)); }); }), c2_82723, e_82725);
(void)({ Value t194950 = ({ const Value t194949[] = {T6_82722, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_3098, undefined, t194949, uint32_t(4)); }); f2981(K2_82720, q2_82721, T6_82722, TX(1244), t194950, 30.0, made(SHAPE(2026), {Value(1.0), Value(0.1)})); });
return undefined;
}
// function 98669
Value w13694(const Call& c) { (void)c;   const double w_83085 = num(c.fn->held_()[0]); const double h4_83084 = num(c.fn->held_()[1]);  Value a2_83100 = c[0]; 
return listed({listed({Value((num(a2_83100) * w_83085)), Value(0.3)}), listed({Value(((num(a2_83100) * w_83085) * 1.05)), Value((h4_83084 * 0.25))}), listed({Value(((num(a2_83100) * w_83085) * 0.9)), Value((h4_83084 * 0.54))})});
}
// herd 98726
Value f13701(Value l_83132, Value T6_83127, Value K2_83125, Value i_83126) { 
return ({ const Value t196184 = l_83132; ({ const Value t196185[] = {Value(function(w13702, "", 2, {T6_83127, K2_83125, i_83126}, 2))}; invoke(t196184, NM(21), SITE(123858), t196185, uint32_t(1)); }); });
}
// frond 100668
Value w13905(const Call& c) { Globals& G = *now_; (void)c;     Value x_84037 = c[0]; Value y_84038 = c[1]; Value a2_84039 = c[2]; Value len3_84040 = c[3]; Value drop4_84041 = c[4]; Value w_84042 = c[5]; Value t198905 = c[6]; if (t198905.undef()) t198905 = Value(4.0); Value cut3_84043 = t198905; 
Value up6_84044 = Value(array()); Value lo_84045 = Value(array()); double n3_84046 = (truthy(G.FINE2_3185) ? 7.0 : 3.0);
{ double i_84047 = 0.0;
for (; (i_84047 <= n3_84046); (i_84047 = (i_84047 + 1.0))) {
{
double u_84048 = (i_84047 / n3_84046); Value px3_84049 = add(x_84037, Value(((std::cos(num(a2_84039)) * num(len3_84040)) * u_84048))); double py2_84050 = ({ Value t198907 = add(y_84038, Value(((std::sin(num(a2_84039)) * num(len3_84040)) * u_84048))); (num(t198907) - ((num(drop4_84041) * u_84048) * u_84048)); }); double k_84051 = (num(w_84042) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_84048 * 0.95))))));
(void)({ const Value t198908 = up6_84044; ({ const Value t198909[] = {listed({px3_84049, Value((py2_84050 + (k_84051 * 0.35)))})}; invoke(t198908, NM(2), SITE(125616), t198909, uint32_t(1)); }); });
(void)({ const Value t198910 = lo_84045; ({ const Value t198911[] = {listed({px3_84049, Value((py2_84050 - (k_84051 * (truthy(({ const Value t198912 = cut3_84043; !truthy(t198912) ? t198912 : Value(Jmod(i_84047, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t198910, NM(2), SITE(125617), t198911, uint32_t(1)); }); });
}
} }
return ({ Arr* t198913 = array(2); spread(t198913, up6_84044); spread(t198913, ({ const Value t198914 = lo_84045; invoke(t198914, NM(59), SITE(125618), nullptr, uint32_t(0)); })); Value{t198913}; });
}
// verge3 104628
Value w14163(const Call& c) { (void)c;     Value K2_85973 = c[0]; Value q2_85974 = c[1]; 
return Value(function(w14164, "", 1, {q2_85974, K2_85973}, 2));
}
// latex 104855
Value w14177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86124 = c[0]; Value q2_86125 = c[1]; Value T6_86126 = c[2]; 
Value P15_86127 = ({ const Value t204761[] = {K2_86124, get(T6_86126, NM(7), SITE(129248)), get(T6_86126, NM(8), SITE(129249)), get(T6_86126, NM(302), SITE(129250)), get(T6_86126, NM(190), SITE(129251))}; call(G.pen5_3174, undefined, t204761, uint32_t(5)); }); Value f3_86128 = get(T6_86126, NM(204), SITE(129252));
(void)({ const double t204762 = 0.9; set(get(K2_86124, NM(186), SITE(129253)), NM(290), Value(t204762), SITE(129254)); t204762; });
(void)({ const Value t204763 = P15_86127; ({ const Value t204764[] = {({ const Value t204767 = ({ const Value t204765 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t204766[] = {Value(function(w14178, "", 1, {}, 2))}; invoke(t204765, NM(16), SITE(129255), t204766, uint32_t(1)); }); }); ({ const Value t204768[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t204767, NM(358), SITE(129256), t204768, uint32_t(1)); }); }), ({ const Value t204769[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_86128, undefined, t204769, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86126, NM(302), SITE(129257))))))}; invoke(t204763, NM(210), SITE(129258), t204764, uint32_t(3)); }); });
{ double j_86130 = 0.0;
for (; (j_86130 < 2.0); (j_86130 = (j_86130 + 1.0))) {
{ double e_86131 = 0.0;
for (; (e_86131 < 11.0); (e_86131 = (e_86131 + 1.0))) {
{
double a2_86132 = ((-3.4) + (e_86131 * 0.62)); double s2_86133 = (0.03 * std::sin(({ double t204772 = (num(get(K2_86124, NM(502), SITE(129259))) * 1.4); (t204772 + e_86131); })));
(void)({ const Value t204773 = P15_86127; ({ const Value t204774[] = {listed({listed({Value(a2_86132), Value((1.88 - (j_86130 * 0.9)))}), listed({Value((a2_86132 + 0.48)), Value((1.88 - (j_86130 * 0.9)))}), listed({Value(((a2_86132 + 0.48) + s2_86133)), Value((1.12 - (j_86130 * 0.9)))}), listed({Value((a2_86132 + s2_86133)), Value((1.12 - (j_86130 * 0.9)))})}), ({ const Value t204775[] = {((double(i32(num(({ double t204777 = e_86131; add(Value(t204777), get(q2_86125, NM(495), SITE(129260))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t204776 = e_86131; (t204776 + j_86130); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_86128, undefined, t204775, uint32_t(1)); })}; invoke(t204773, NM(562), SITE(129261), t204774, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t204778 = K2_86124; ({ const Value t204779[] = {add(get(q2_86125, NM(103), SITE(129262)), Value(4.7)), get(q2_86125, NM(493), SITE(129263)), ({ Obj* t204780 = object(3); copyInto(t204780, ({ const Value t204781 = K2_86124; ({ const Value t204782[] = {get(q2_86125, NM(495), SITE(129264))}; invoke(t204781, NM(631), SITE(129265), t204782, uint32_t(1)); }); })); t204780->put(NM(361), TX(530)); t204780->put(NM(370), Value((-1.0))); Value{t204780}; })}; invoke(t204778, NM(505), SITE(129266), t204779, uint32_t(3)); }); });
return undefined;
}
// flats 105096
Value w14212(const Call& c) { Globals& G = *now_; (void)c;     Value X_86323 = c[0]; Value z_86324 = c[1]; Value base11_86325 = c[2]; Value k_86326 = c[3]; Value sd_86327 = c[4]; 
Value n3_86328 = ({ const Value t205168[] = {sd_86327, k_86326, X_86323, z_86324}; call(G.roll2_3297, undefined, t205168, uint32_t(4)); }); double off3_86329 = Jmax(0.0, (num(z_86324) - 45.0));
return ({ Value t205173 = add(base11_86325, Value(((num(({ const Value t205169[] = {Value(off3_86329), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t205169, uint32_t(3)); })) * 1.1) * num(n3_86328)))); add(t205173, Value((less(z_86324, Value(5000.0), 1) ? ({ double t205172 = (less(z_86324, Value(20000.0), 1) ? 190.0 : 80.0); (t205172 * num(({ const Value t205170[] = {({ const Value t205171[] = {sd_86327, add(k_86326, Value(160.0)), Value((num(X_86323) / 16000.0))}; call(G.noise_269, undefined, t205171, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t205170, uint32_t(3)); }))); }) : 0.0))); });
}
// rosehouses 105797
Value w14245(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86551 = c[0]; Value i_86552 = c[1]; Value T6_86553 = c[2]; 
Value P15_86554 = ({ const Value t205829[] = {K2_86551, T6_86553}; call(G.P02_3290, undefined, t205829, uint32_t(2)); }); const Value t205830 = K2_86551; needObject(t205830); Value L5_86555 = get(t205830, NM(207), SITE(129864));
{ double y_86556 = 1.0;
for (; (y_86556 >= 0.0); (y_86556 = (y_86556 - 1.0))) {
{ double e_86557 = 0.0;
for (; (e_86557 < 11.0); (e_86557 = (e_86557 + 1.0))) {
{
double a2_86558 = ({ double t205833 = ((-46.0) + (e_86557 * 8.4)); (t205833 + (y_86556 * 3.0)); }); double b_86559 = (y_86556 * 2.6);
(void)({ const Value t205834 = P15_86554; ({ const Value t205835[] = {listed({listed({Value(a2_86558), Value(b_86559)}), listed({Value(a2_86558), Value((b_86559 + 2.6))}), listed({Value((a2_86558 + 1.0)), Value((b_86559 + 4.6)), Value((a2_86558 + 4.2)), Value((b_86559 + 4.7))}), listed({Value((a2_86558 + 7.4)), Value((b_86559 + 4.6)), Value((a2_86558 + 8.4)), Value((b_86559 + 2.6))}), listed({Value((a2_86558 + 8.4)), Value(b_86559)})}), ({ const Value t205836 = K2_86551; ({ const Value t205837[] = {({ const Value t205838 = K2_86551; ({ const Value t205839[] = {({ const Value t205840 = K2_86551; ({ const Value t205841[] = {({ const Value t205842 = L5_86555; ({ const Value t205843[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t205842, NM(193), SITE(129865), t205843, uint32_t(1)); }); }), get(L5_86555, NM(579), SITE(129866)), Value(0.2)}; invoke(t205840, NM(556), SITE(129867), t205841, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t205847 = (0.5 * num(get(L5_86555, NM(65), SITE(129868)))); (t205847 * num(({ const Value t205844 = L5_86555; ({ const Value t205845[] = {({ const Value t205846[] = {Value(e_86557), Value(y_86556), get(i_86552, NM(492), SITE(129869))}; call(G.hash_268, undefined, t205846, uint32_t(3)); }), Value(0.4)}; invoke(t205844, NM(154), SITE(129870), t205845, uint32_t(2)); }); }))); }))}; invoke(t205838, NM(556), SITE(129871), t205839, uint32_t(3)); }); })}; invoke(t205836, NM(555), SITE(129872), t205837, uint32_t(1)); }); })}; invoke(t205834, NM(747), SITE(129873), t205835, uint32_t(2)); }); });
}
} }
} }
{ double e_86560 = 0.0;
for (; (e_86560 < 11.0); (e_86560 = (e_86560 + 1.0))) {
{
double a2_86561 = ((-46.0) + (e_86560 * 8.4));
(void)({ const Value t205849 = P15_86554; ({ const Value t205850[] = {Value((a2_86561 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t205851 = T6_86553; ({ const Value t205852[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t205851, NM(559), SITE(129874), t205852, uint32_t(1)); }); }), Value(false)}; invoke(t205849, NM(476), SITE(129875), t205850, uint32_t(6)); }); });
{ double k_86562 = 0.0;
for (; (k_86562 < 11.0); (k_86562 = (k_86562 + 1.0))) {
(void)({ const Value t205854 = P15_86554; ({ const Value t205855[] = {Value(((a2_86561 + 1.3) + (k_86562 * 0.58))), Value((1.5 + (0.25 * double(i32(k_86562) & i32(1.0))))), Value(0.2), ({ const Value t205856 = T6_86553; ({ const Value t205857[] = {({ Value t205858 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t205858, Jmod(e_86560, 3.0)); })}; invoke(t205856, NM(559), SITE(129876), t205857, uint32_t(1)); }); }), Value(false)}; invoke(t205854, NM(349), SITE(129877), t205855, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t205859 = K2_86551; ({ const Value t205860[] = {made(SHAPE(520), {TX(12945), Value((num(get(i_86552, NM(103), SITE(129878))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7213), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86552, NM(493), SITE(129879))) - 1.0)), Value(function(w14246, "", 1, {K2_86551, i_86552}, 2))}; invoke(t205859, NM(1596), SITE(129880), t205860, uint32_t(3)); }); });
return undefined;
}
// hills2 106538
Value w14334(const Call& c) { Globals& G = *now_; (void)c;     Value X_87143 = c[0]; Value z_87144 = c[1]; Value base11_87145 = c[2]; Value k_87146 = c[3]; Value sd_87147 = c[4]; 
Value n3_87148 = ({ const Value t207496[] = {sd_87147, k_87146, X_87143, z_87144}; call(G.roll3_3333, undefined, t207496, uint32_t(4)); }); double off3_87149 = Jmax(0.0, (num(z_87144) - 45.0));
return Value((num(({ Value t207503 = ({ Value t207500 = add(base11_87145, Value(((num(({ const Value t207497[] = {Value(off3_87149), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t207497, uint32_t(3)); })) * 7.0) * num(n3_87148)))); add(t207500, Value(({ Value t207499 = ({ const Value t207498[] = {z_87144, Value(120.0), Value(1800.0)}; call(G.ease_267, undefined, t207498, uint32_t(3)); }); (num(t207499) * (16.0 + (74.0 * num(add(n3_87148, Value(0.2)))))); }))); }); add(t207503, Value(({ Value t207502 = ({ const Value t207501[] = {z_87144, Value(1500.0), Value(15000.0)}; call(G.ease_267, undefined, t207501, uint32_t(3)); }); (num(t207502) * (120.0 + (330.0 * num(n3_87148)))); }))); })) - 1.2));
}
// species 107262
Value w14367(const Call& c) { (void)c;     Value r4_87215 = c[0]; 
return (less(r4_87215, Value(0.56), 0) ? listed({TX(13213), Value(1.0), Value(2.6)}) : (less(r4_87215, Value(0.7), 0) ? listed({TX(13073), Value(1.2), Value(2.6)}) : (less(r4_87215, Value(0.84), 0) ? listed({TX(24), Value(0.8), Value(1.8)}) : listed({TX(542), Value(0.6), Value(2.0)}))));
}
// dry 107527
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value d_87226 = c[0]; 
return Value(((0.2 * num(({ const Value t207554[] = {d_87226}; call(G.rainNorth_3345, undefined, t207554, uint32_t(1)); }))) - 0.4));
}
// table7 107822
Value w14391(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87253 = c[0]; Value x_87254 = c[1]; Value e_87255 = c[2]; 
const Value t207608 = S44_87253; needObject(t207608); Value P15_87256 = get(t207608, NM(876), SITE(130908)); Value mat5_87257 = get(t207608, NM(559), SITE(130909)); Value q2_87258 = ({ const Value t207609[] = {({ Value t207610 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t207610, Jmod(num(add(get(S44_87253, NM(495), SITE(130910)), e_87255)), 3.0)); })}; call(mat5_87257, undefined, t207609, uint32_t(1)); });
(void)({ const Value t207611 = P15_87256; ({ const Value t207612[] = {Value((num(x_87254) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_87258}; invoke(t207611, NM(476), SITE(130911), t207612, uint32_t(5)); }); });
(void)({ const Value t207613 = P15_87256; ({ const Value t207614[] = {listed({listed({listed({Value((num(x_87254) - 0.34)), Value(0.0)}), listed({Value((num(x_87254) - 0.34)), Value(0.42)})}), listed({listed({add(x_87254, Value(0.34)), Value(0.0)}), listed({add(x_87254, Value(0.34)), Value(0.42)})})}), q2_87258, Value(1.1)}; invoke(t207613, NM(210), SITE(130912), t207614, uint32_t(3)); }); });
if (truthy(get(S44_87253, NM(34), SITE(130913)))) {
{
(void)({ const Value t207615 = P15_87256; ({ const Value t207616[] = {Value((num(x_87254) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t207617[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_87257, undefined, t207617, uint32_t(1)); }), Value(false)}; invoke(t207615, NM(476), SITE(130914), t207616, uint32_t(6)); }); });
(void)({ const Value t207618 = P15_87256; ({ const Value t207619[] = {add(x_87254, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t207620[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_87257, undefined, t207620, uint32_t(1)); }), Value(false)}; invoke(t207618, NM(349), SITE(130915), t207619, uint32_t(5)); }); });
}
}
(void)({ const Value t207621[] = {S44_87253, Value((num(x_87254) - 0.72)), Value((num(e_87255) * 2.0)), made(SHAPE(276), {Value(1.0), TX(1074)})}; call(G.sit_3357, undefined, t207621, uint32_t(4)); });
if (less(({ const Value t207622 = S44_87253; ({ const Value t207623[] = {add(Value(20.0), e_87255)}; invoke(t207622, NM(61), SITE(130916), t207623, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t207624[] = {S44_87253, add(x_87254, Value(0.72)), Value(((num(e_87255) * 2.0) + 1.0)), made(SHAPE(272), {Value((-1.0))})}; call(G.sit_3357, undefined, t207624, uint32_t(4)); });
}
return undefined;
}
// function 107864
Value w14396(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87270 = c.fn->held_()[0]; const Value r4_87273 = c.fn->held_()[1];   
{ double e_87274 = 0.0;
for (; (e_87274 < 4.0); (e_87274 = (e_87274 + 1.0))) {
(void)({ double t207685 = ((-1.3) + (e_87274 * 0.86)); double t207686 = (0.36 + (0.14 * num(({ const Value t207682[] = {Value((20.0 + e_87274))}; call(r4_87273, undefined, t207682, uint32_t(1)); })))); Value t207687 = ({ Value t207684 = G.FRUITS_3355; element(t207684, Jmod(double(i32(num(({ double t207683 = (e_87274 * 3.0); add(Value(t207683), get(S44_87270, NM(495), SITE(130949))); }))) & i32(63.0)), 7.0)); }); f3045(S44_87270, t207685, 0.51, 0.8, t207686, t207687, 4.0, (e_87274 * 7.0)); });
} }
{ double e_87275 = 0.0;
for (; (e_87275 < 3.0); (e_87275 = (e_87275 + 1.0))) {
{
(void)f3047(S44_87270, ((-1.3) + (e_87275 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t207691 = ((-1.3) + (e_87275 * 0.86)); Value t207692 = ({ Value t207690 = G.FRUITS_3355; element(t207690, Jmod(double(i32(num(({ double t207689 = ((e_87275 * 2.0) + 1.0); add(Value(t207689), get(S44_87270, NM(495), SITE(130950))); }))) & i32(63.0)), 7.0)); }); f3045(S44_87270, t207691, 0.22, 0.58, 0.2, t207692, 4.0, ((e_87275 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// function 108192
Value w14445(const Call& c) { (void)c;     Value __87436 = c[0]; Value e_87437 = c[1]; 
return listed({Value(((-30.0) + (num(e_87437) * 6.0))), Value(6.8)});
}
// species 108467
Value w14488(const Call& c) { (void)c;     Value r4_87589 = c[0]; 
return (less(r4_87589, Value(0.44), 0) ? listed({TX(12610), Value(8.0), Value(15.0)}) : (less(r4_87589, Value(0.56), 0) ? listed({TX(13313), Value(7.0), Value(12.0)}) : (less(r4_87589, Value(0.8), 0) ? listed({TX(1490), Value(2.6), Value(4.8)}) : listed({TX(34), Value(7.0), Value(13.0)}))));
}
// function 109146
Value w14509(const Call& c) { (void)c;   const Value K2_87615 = c.fn->held_()[0];  Value q2_87618 = c[0]; 
return Value(((equal(get(q2_87618, NM(83), SITE(131372)), TX(492)) && ({ double t208475 = (num(get(q2_87618, NM(103), SITE(131373))) - 60.0); less(Value(t208475), add(get(K2_87615, NM(103), SITE(131374)), Value(400.0)), 0); })) && ({ Value t208476 = add(get(q2_87618, NM(101), SITE(131375)), Value(400.0)); less(t208476, get(K2_87615, NM(103), SITE(131376)), 1); })));
}
// ibis 111054
Value w14676(const Call& c) { (void)c;     Value K2_88774 = c[0]; Value q2_88775 = c[1]; Value T6_88776 = c[2]; 
double n3_88777 = (4.0 + double(i32((num(({ const Value t211891 = T6_88776; ({ const Value t211892[] = {Value(1.0)}; invoke(t211891, NM(61), SITE(133470), t211892, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_88778 = (less(({ const Value t211893 = T6_88776; ({ const Value t211894[] = {Value(2.0)}; invoke(t211893, NM(61), SITE(133471), t211894, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_88779 = 0.0;
for (; (j_88779 < n3_88777); (j_88779 = (j_88779 + 1.0))) {
(void)({ const Value t211896 = K2_88774; ({ const Value t211897[] = {TX(1015), ({ Value t211903 = ({ Value t211900 = ({ Value t211898 = get(q2_88775, NM(103), SITE(133472)); add(t211898, Value(((j_88779 - (n3_88777 / 2.0)) * 0.8))); }); add(t211900, Value(((dir_88778 * 0.3) * std::sin(({ double t211899 = (num(get(K2_88774, NM(502), SITE(133473))) * 0.4); (t211899 + j_88779); }))))); }); add(t211903, Value((0.4 * num(({ const Value t211901 = T6_88776; ({ const Value t211902[] = {Value((30.0 + j_88779))}; invoke(t211901, NM(61), SITE(133474), t211902, uint32_t(1)); }); }))))); }), ({ Value t211906 = get(q2_88775, NM(493), SITE(133475)); add(t211906, Value((1.6 * num(({ const Value t211904 = T6_88776; ({ const Value t211905[] = {Value((10.0 + j_88779))}; invoke(t211904, NM(61), SITE(133476), t211905, uint32_t(1)); }); }))))); }), made(SHAPE(1931), {Value(dir_88778), (less(({ const Value t211907 = T6_88776; ({ const Value t211908[] = {Value((20.0 + j_88779))}; invoke(t211907, NM(61), SITE(133477), t211908, uint32_t(1)); }); }), Value(0.8), 0) ? TX(13439) : TX(13440))})}; invoke(t211896, NM(1152), SITE(133478), t211897, uint32_t(4)); }); });
} }
return undefined;
}
// dunewalk 112612
Value w14772(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89360 = c[0]; Value i_89361 = c[1]; Value T6_89362 = c[2]; 
Value P15_89363 = ({ const Value t213552[] = {K2_89360, T6_89362}; call(G.P04_3484, undefined, t213552, uint32_t(2)); }); const Value t213553 = T6_89362; needObject(t213553); Value mat5_89364 = get(t213553, NM(559), SITE(134417)); Value r4_89365 = get(t213553, NM(61), SITE(134418)); Value w_89366 = ({ const Value t213554[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_89364, undefined, t213554, uint32_t(1)); }); Value w2_89367 = ({ const Value t213555[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_89364, undefined, t213555, uint32_t(1)); });
(void)({ const Value t213556 = P15_89363; ({ const Value t213557[] = {({ const Value t213558[] = {P15_89363, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__3524, undefined, t213558, uint32_t(6)); }), w2_89367, Value(Jmax(1.3, (0.2 * num(get(P15_89363, NM(302), SITE(134419))))))}; invoke(t213556, NM(210), SITE(134420), t213557, uint32_t(3)); }); });
(void)({ const Value t213559 = P15_89363; ({ const Value t213560[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_89366}; invoke(t213559, NM(476), SITE(134421), t213560, uint32_t(5)); }); });
(void)({ const Value t213561 = P15_89363; ({ const Value t213562[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_89366, Value(1.2)}; invoke(t213561, NM(210), SITE(134422), t213562, uint32_t(3)); }); });
(void)({ const Value t213563 = P15_89363; ({ const Value t213564[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_89366, Value(1.3)}; invoke(t213563, NM(210), SITE(134423), t213564, uint32_t(3)); }); });
(void)({ const Value t213565 = P15_89363; ({ const Value t213566[] = {({ const Value t213567 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t213568[] = {Value(function(w14773, "", 1, {}, 2))}; invoke(t213567, NM(16), SITE(134424), t213568, uint32_t(1)); }); }), w_89366, Value(Jmax(1.5, (0.26 * num(get(P15_89363, NM(302), SITE(134425))))))}; invoke(t213565, NM(210), SITE(134426), t213566, uint32_t(3)); }); });
(void)({ const Value t213569 = P15_89363; ({ const Value t213570[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t213571[] = {({ Value t213572 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t213572, Jmod(num(get(i_89361, NM(492), SITE(134427))), 3.0)); })}; call(mat5_89364, undefined, t213571, uint32_t(1)); })}; invoke(t213569, NM(562), SITE(134428), t213570, uint32_t(2)); }); });
(void)({ const Value t213573 = P15_89363; ({ const Value t213574[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_89367}; invoke(t213573, NM(476), SITE(134429), t213574, uint32_t(5)); }); });
if (truthy(({ const Value t213575[] = {K2_89360}; call(G.day13_3489, undefined, t213575, uint32_t(1)); }))) {
{

(void)({ const Value t213576[] = {K2_89360, P15_89363, Value((-2.8)), Value(2.2), f14774(({ Value t213577 = G.SHADE_3417; element(t213577, Jmod(num(get(i_89361, NM(492), SITE(134430))), 6.0)); }), mat5_89364), f14774(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89364)}; call(G.body_3494, undefined, t213576, uint32_t(6)); });
(void)({ const Value t213578[] = {K2_89360, P15_89363, Value((-1.6)), Value(2.2), f14774(({ Value t213579 = G.SHADE_3417; element(t213579, Jmod(num(add(get(i_89361, NM(492), SITE(134431)), Value(2.0))), 6.0)); }), mat5_89364), f14774(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_89364)}; call(G.body_3494, undefined, t213578, uint32_t(6)); });
const Value t213583 = listOf(({ const Value t213580[] = {({ Value t213582 = get(K2_89360, NM(502), SITE(134432)); add(t213582, Value((num(({ const Value t213581[] = {Value(1.0)}; call(r4_89365, undefined, t213581, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_3453, undefined, t213580, uint32_t(3)); })); Value a2_89370 = element(t213583, 0.0);
(void)({ const Value t213584 = P15_89363; ({ const Value t213585[] = {Value((num(a2_89370) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f14774(({ Value t213586 = G.SHADE_3417; element(t213586, Jmod(num(add(get(i_89361, NM(492), SITE(134433)), Value(3.0))), 6.0)); }), mat5_89364), Value(false)}; invoke(t213584, NM(476), SITE(134434), t213585, uint32_t(6)); }); });
(void)({ const Value t213587 = P15_89363; ({ const Value t213588[] = {a2_89370, Value(3.4), Value(0.15), f14774(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89364), Value(false)}; invoke(t213587, NM(349), SITE(134435), t213588, uint32_t(5)); }); });
(void)({ const Value t213589 = P15_89363; ({ const Value t213590[] = {listed({listed({listed({Value((num(a2_89370) - 0.08)), Value(1.75)}), listed({a2_89370, Value(2.35)})}), listed({listed({add(a2_89370, Value(0.12)), Value(1.75)}), listed({a2_89370, Value(2.35)})})}), f14774(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_89364), Value(1.6)}; invoke(t213589, NM(210), SITE(134436), t213590, uint32_t(3)); }); });
(void)({ const Value t213591 = P15_89363; ({ const Value t213592[] = {listed({listed({Value((num(a2_89370) - 0.9)), Value(2.7)}), listed({a2_89370, Value(3.0), add(a2_89370, Value(1.2)), Value(2.8)}), listed({a2_89370, Value(2.56), Value((num(a2_89370) - 0.9)), Value(2.7)})}), f14774(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_89364)}; invoke(t213591, NM(747), SITE(134437), t213592, uint32_t(2)); }); });
}
}
(void)({ const Value t213593 = P15_89363; ({ const Value t213594[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t213595[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89364, undefined, t213595, uint32_t(1)); })}; invoke(t213593, NM(476), SITE(134438), t213594, uint32_t(5)); }); });
(void)({ const Value t213596 = P15_89363; ({ const Value t213597[] = {TX(13465), Value(10.25), Value(3.3), Value(0.3), ({ const Value t213598 = K2_89360; ({ const Value t213599[] = {G.WHITE18_3476, Value(0.95)}; invoke(t213598, NM(555), SITE(134439), t213599, uint32_t(2)); }); })}; invoke(t213596, NM(39), SITE(134440), t213597, uint32_t(5)); }); });
(void)({ const Value t213600 = P15_89363; ({ const Value t213601[] = {TX(13339), Value(10.25), Value(2.86), Value(0.3), ({ const Value t213602 = K2_89360; ({ const Value t213603[] = {G.WHITE18_3476, Value(0.95)}; invoke(t213602, NM(555), SITE(134441), t213603, uint32_t(2)); }); })}; invoke(t213600, NM(39), SITE(134442), t213601, uint32_t(5)); }); });
return undefined;
}
// pirateship 112961
Value w14811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89627 = c[0]; Value i_89628 = c[1]; Value T6_89629 = c[2]; 
const Value t214405 = T6_89629; needObject(t214405); Value mat5_89630 = get(t214405, NM(559), SITE(134877)); Value r4_89631 = get(t214405, NM(61), SITE(134878)); const Value t214409 = listOf(({ const Value t214406[] = {({ Value t214408 = get(K2_89627, NM(502), SITE(134879)); add(t214408, Value((num(({ const Value t214407[] = {Value(1.0)}; call(r4_89631, undefined, t214407, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_3453, undefined, t214406, uint32_t(3)); })); Value u_89632 = element(t214409, 0.0); Value dir_89633 = element(t214409, 1.0); Value P15_89634 = ({ const Value t214410[] = {K2_89627, ({ const Value t214411 = K2_89627; ({ const Value t214412[] = {add(get(i_89628, NM(103), SITE(134880)), u_89632), get(i_89628, NM(493), SITE(134881))}; invoke(t214411, NM(592), SITE(134882), t214412, uint32_t(2)); }); }), ({ const Value t214413 = K2_89627; ({ const Value t214414[] = {Value((0.15 * std::sin((num(get(K2_89627, NM(502), SITE(134883))) * 0.6)))), get(i_89628, NM(493), SITE(134884))}; invoke(t214413, NM(593), SITE(134885), t214414, uint32_t(2)); }); }), get(T6_89629, NM(302), SITE(134886)), get(T6_89629, NM(49), SITE(134887)), dir_89633}; call(G.pen5_3174, undefined, t214410, uint32_t(6)); }); Value h4_89635 = ({ const Value t214415[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_89630, undefined, t214415, uint32_t(1)); }); Value g_89636 = ({ const Value t214416[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_89630, undefined, t214416, uint32_t(1)); });
(void)({ const Value t214417 = P15_89634; ({ const Value t214418[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_89635}; invoke(t214417, NM(747), SITE(134888), t214418, uint32_t(2)); }); });
(void)({ const Value t214419 = P15_89634; ({ const Value t214420[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_89636, Value(Jmax(1.2, (0.5 * num(get(P15_89634, NM(302), SITE(134889))))))}; invoke(t214419, NM(210), SITE(134890), t214420, uint32_t(3)); }); });
{ double e_89637 = 0.0;
for (; (e_89637 < 7.0); (e_89637 = (e_89637 + 1.0))) {
(void)({ const Value t214422 = P15_89634; ({ const Value t214423[] = {Value(((-10.0) + (e_89637 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t214424[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_89630, undefined, t214424, uint32_t(1)); })}; invoke(t214422, NM(476), SITE(134891), t214423, uint32_t(5)); }); });
} }
for (Walk t214425(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t214425.next();) { const Value t214426 = listOf(t214425.now()); Value x_89638 = element(t214426, 0.0); Value H7_89639 = element(t214426, 1.0);
{
(void)({ const Value t214427 = P15_89634; ({ const Value t214428[] = {listed({listed({listed({x_89638, Value(5.0)}), listed({x_89638, H7_89639})})}), h4_89635, Value(Jmax(1.4, (0.5 * num(get(P15_89634, NM(302), SITE(134892))))))}; invoke(t214427, NM(210), SITE(134893), t214428, uint32_t(3)); }); });
for (Walk t214429(listed({Value(0.42), Value(0.7)})); t214429.next();) { Value y_89641 = t214429.now();
{
double w_89642 = (less(y_89641, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t214430 = P15_89634; ({ const Value t214431[] = {listed({listed({Value((num(x_89638) - w_89642)), Value((num(H7_89639) * num(y_89641)))}), listed({Value((num(x_89638) - (w_89642 * 0.8))), Value((num(H7_89639) * num(add(y_89641, Value(0.22)))))}), listed({add(x_89638, Value((w_89642 * 0.8))), Value((num(H7_89639) * num(add(y_89641, Value(0.22)))))}), listed({add(x_89638, Value(w_89642)), Value((num(H7_89639) * num(y_89641)))}), listed({add(x_89638, Value(0.8)), Value(((num(H7_89639) * num(y_89641)) - 1.4)), Value((num(x_89638) - w_89642)), Value((num(H7_89639) * num(y_89641)))})}), ({ const Value t214432[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_89630, undefined, t214432, uint32_t(1)); })}; invoke(t214430, NM(747), SITE(134894), t214431, uint32_t(2)); }); });
}
}
double s2_89640 = (0.5 * std::sin(num(add(Value((num(get(K2_89627, NM(502), SITE(134895))) * 2.0)), x_89638))));
(void)({ const Value t214433 = P15_89634; ({ const Value t214434[] = {listed({listed({x_89638, add(H7_89639, Value(2.0))}), listed({Value((num(x_89638) - 3.6)), add(add(H7_89639, Value(1.6)), Value(s2_89640))}), listed({Value((num(x_89638) - 3.6)), add(add(H7_89639, Value(0.2)), Value(s2_89640))}), listed({x_89638, H7_89639})}), ({ const Value t214435[] = {(less(x_89638, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_89630, undefined, t214435, uint32_t(1)); })}; invoke(t214433, NM(562), SITE(134896), t214434, uint32_t(2)); }); });
}
}
(void)({ const Value t214436 = P15_89634; ({ const Value t214437[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t214438[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89630, undefined, t214438, uint32_t(1)); }), Value(0.9)}; invoke(t214436, NM(210), SITE(134897), t214437, uint32_t(3)); }); });
{ double e_89643 = 0.0;
for (; (e_89643 < 30.0); (e_89643 = (e_89643 + 1.0))) {
{
double x_89644 = ((-9.0) + (e_89643 * 0.9)); double y_89645 = (23.6 - (Jmod(e_89643, 9.0) * 0.3));
(void)({ const Value t214440 = P15_89634; ({ const Value t214441[] = {listed({listed({Value(x_89644), Value(y_89645)}), listed({Value((x_89644 + 0.3)), Value((y_89645 - 0.9))}), listed({Value((x_89644 + 0.6)), Value(y_89645)})}), ({ const Value t214442[] = {({ Value t214443 = G.LOUD_3518; element(t214443, Jmod(e_89643, 8.0)); })}; call(mat5_89630, undefined, t214442, uint32_t(1)); }), Value(false)}; invoke(t214440, NM(562), SITE(134898), t214441, uint32_t(3)); }); });
}
} }
{ double e_89646 = 0.0;
for (; (e_89646 < 6.0); (e_89646 = (e_89646 + 1.0))) {
(void)({ const Value t214445[] = {K2_89627, P15_89634, Value(((-9.0) + (e_89646 * 3.4))), Value(5.4), ({ const Value t214446[] = {({ Value t214448 = G.LOUD_3518; element(t214448, Jmod(num(({ double t214447 = e_89646; add(Value(t214447), get(i_89628, NM(492), SITE(134899))); })), 8.0)); })}; call(mat5_89630, undefined, t214446, uint32_t(1)); }), ({ const Value t214449[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_89630, undefined, t214449, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t214445, uint32_t(7)); });
} }
{ double e_89647 = 0.0;
for (; (e_89647 < 5.0); (e_89647 = (e_89647 + 1.0))) {
{
double z_89648 = ({ Value t214451 = add(get(i_89628, NM(493), SITE(134900)), Value(20.0)); (num(t214451) - (e_89647 * 12.0)); }); double X_89649 = ({ double t214453 = (num(({ Value t214452 = get(i_89628, NM(103), SITE(134901)); add(t214452, Value((num(u_89632) * 0.8))); })) - 50.0); (t214453 + (e_89647 * 26.0)); }); Value Q6_89650 = ({ const Value t214454[] = {K2_89627, ({ const Value t214455 = K2_89627; ({ const Value t214456[] = {Value(X_89649), Value(z_89648)}; invoke(t214455, NM(592), SITE(134902), t214456, uint32_t(2)); }); }), ({ const Value t214457 = K2_89627; ({ const Value t214458[] = {Value(0.0), Value(z_89648)}; invoke(t214457, NM(593), SITE(134903), t214458, uint32_t(2)); }); }), Value(({ Value t214459 = get(K2_89627, NM(116), SITE(134904)); (num(t214459) / num(add(Value(z_89648), get(K2_89627, NM(587), SITE(134905))))); })), get(T6_89629, NM(49), SITE(134906)), dir_89633}; call(G.pen5_3174, undefined, t214454, uint32_t(6)); });
(void)({ const Value t214460[] = {K2_89627, Q6_89650, Value(0.0), Value(6.4), ({ const Value t214461[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_89630, undefined, t214461, uint32_t(1)); }), made(SHAPE(574), {Value(0.9)})}; call(G.boat2_3408, undefined, t214460, uint32_t(6)); });
(void)({ const Value t214462[] = {K2_89627, Q6_89650, Value((-0.6)), Value(0.9), ({ const Value t214463[] = {({ Value t214464 = G.SHADE_3417; element(t214464, e_89647); })}; call(mat5_89630, undefined, t214463, uint32_t(1)); }), ({ const Value t214465[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89630, undefined, t214465, uint32_t(1)); })}; call(G.body_3494, undefined, t214462, uint32_t(6)); });
(void)({ const Value t214466 = Q6_89650; ({ const Value t214467[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t214468[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_89630, undefined, t214468, uint32_t(1)); }), Value(0.9)}; invoke(t214466, NM(210), SITE(134907), t214467, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t214469[] = {K2_89627}; call(G.day13_3489, undefined, t214469, uint32_t(1)); }))) {
{
double t_89651 = Jmod(num(({ Value t214470 = get(K2_89627, NM(502), SITE(134908)); add(t214470, Value(Jmod(num(get(i_89628, NM(492), SITE(134909))), 13.0))); })), 13.0);
if ((t_89651 < 3.0)) {
{ double e_89652 = 0.0;
for (; (e_89652 < 4.0); (e_89652 = (e_89652 + 1.0))) {
(void)({ Value t214478 = get(K2_89627, NM(186), SITE(134910)); Value t214479 = ({ const Value t214472 = P15_89634; ({ const Value t214473[] = {Value(((-9.0) + (Jmod(e_89652, 2.0) * 12.0)))}; invoke(t214472, NM(477), SITE(134911), t214473, uint32_t(1)); }); }); Value t214480 = ({ const Value t214474 = P15_89634; ({ const Value t214475[] = {Value(((4.0 + (t_89651 * 1.6)) + e_89652))}; invoke(t214474, NM(560), SITE(134912), t214475, uint32_t(1)); }); }); double t214481 = ((1.6 + (t_89651 * 1.8)) * num(get(P15_89634, NM(302), SITE(134913)))); Value t214482 = ({ const Value t214476 = K2_89627; ({ const Value t214477[] = {get(get(K2_89627, NM(207), SITE(134914)), NM(579), SITE(134915)), G.WHITE18_3476, Value((0.6 * num(get(get(K2_89627, NM(207), SITE(134916)), NM(576), SITE(134917)))))}; invoke(t214476, NM(556), SITE(134918), t214477, uint32_t(3)); }); }); f425(t214478, t214479, t214480, t214481, t214482, Value((0.5 * (1.0 - (t_89651 / 3.0)))), Value(e_89652)); });
} }
}
}
}
(void)({ const Value t214483[] = {K2_89627, P15_89634, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t214483, uint32_t(6)); });
return undefined;
}
// tippedhouse 113247
Value w14836(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89825 = c[0]; Value i_89826 = c[1]; Value T6_89827 = c[2]; 
Value P15_89828 = ({ const Value t215094[] = {K2_89825, T6_89827}; call(G.P04_3484, undefined, t215094, uint32_t(2)); }); const Value t215095 = T6_89827; needObject(t215095); Value mat5_89829 = get(t215095, NM(559), SITE(135230)); Value r4_89830 = get(t215095, NM(61), SITE(135231)); Value w_89831 = ({ const Value t215096[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_89829, undefined, t215096, uint32_t(1)); }); Value g_89832 = ({ const Value t215097[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_89829, undefined, t215097, uint32_t(1)); }); Value br_89833 = ({ const Value t215098[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_89829, undefined, t215098, uint32_t(1)); });
(void)({ const Value t215099 = P15_89828; ({ const Value t215100[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_89833}; invoke(t215099, NM(562), SITE(135232), t215100, uint32_t(2)); }); });

(void)({ const Value t215101 = P15_89828; ({ const Value t215102[] = {f14838(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_89831}; invoke(t215101, NM(562), SITE(135233), t215102, uint32_t(2)); }); });
(void)({ const Value t215103 = P15_89828; ({ const Value t215104[] = {f14838(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_89831}; invoke(t215103, NM(562), SITE(135234), t215104, uint32_t(2)); }); });
(void)({ const Value t215105 = P15_89828; ({ const Value t215106[] = {({ const Value t215107 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215108[] = {Value(function(w14840, "", 1, {}, 2))}; invoke(t215107, NM(16), SITE(135235), t215108, uint32_t(1)); }); }), w_89831, Value(Jmax(2.0, (0.9 * num(get(P15_89828, NM(302), SITE(135236))))))}; invoke(t215105, NM(210), SITE(135237), t215106, uint32_t(3)); }); });
(void)({ const Value t215109 = P15_89828; ({ const Value t215110[] = {({ const Value t215111 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215112[] = {Value(function(w14841, "", 1, {}, 2))}; invoke(t215111, NM(16), SITE(135238), t215112, uint32_t(1)); }); }), g_89832, Value(1.0)}; invoke(t215109, NM(210), SITE(135239), t215110, uint32_t(3)); }); });
{ double f3_89843 = 0.0;
for (; (f3_89843 < 3.0); (f3_89843 = (f3_89843 + 1.0))) {
for (Walk t215114(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t215114.next();) { Value x_89844 = t215114.now();
(void)({ const Value t215115 = P15_89828; ({ const Value t215116[] = {f14838(listed({listed({Value((num(x_89844) - 0.9)), Value((1.6 + (f3_89843 * 4.0)))}), listed({add(x_89844, Value(0.9)), Value((1.6 + (f3_89843 * 4.0)))}), listed({add(x_89844, Value(0.9)), Value((4.0 + (f3_89843 * 4.0)))}), listed({Value((num(x_89844) - 0.9)), Value((4.0 + (f3_89843 * 4.0)))})})), ({ const Value t215117[] = {K2_89825, ({ const Value t215118[] = {get(i_89826, NM(492), SITE(135240)), Value(f3_89843), x_89844}; call(G.hash_268, undefined, t215118, uint32_t(3)); })}; call(G.pane7_3173, undefined, t215117, uint32_t(2)); })}; invoke(t215115, NM(562), SITE(135241), t215116, uint32_t(2)); }); });
}
} }
(void)({ const Value t215119 = P15_89828; ({ const Value t215120[] = {f14838(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_89832}; invoke(t215119, NM(562), SITE(135242), t215120, uint32_t(2)); }); });
(void)({ const Value t215121 = P15_89828; ({ const Value t215122[] = {f14838(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t215123[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_89829, undefined, t215123, uint32_t(1)); })}; invoke(t215121, NM(562), SITE(135243), t215122, uint32_t(2)); }); });
(void)({ const Value t215124 = P15_89828; ({ const Value t215125[] = {listed({f14838(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f14838(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t215126[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_89829, undefined, t215126, uint32_t(1)); }), Value(1.4)}; invoke(t215124, NM(210), SITE(135244), t215125, uint32_t(3)); }); });
(void)({ const Value t215127 = P15_89828; ({ const Value t215128[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t215129[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_89829, undefined, t215129, uint32_t(1)); })}; invoke(t215127, NM(476), SITE(135245), t215128, uint32_t(5)); }); });
(void)({ const Value t215130 = P15_89828; ({ const Value t215131[] = {({ Value t215132 = listed({TX(13477), TX(13478)}); element(t215132, double(i32(num(get(i_89826, NM(492), SITE(135246)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t215133[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_89829, undefined, t215133, uint32_t(1)); })}; invoke(t215130, NM(39), SITE(135247), t215131, uint32_t(5)); }); });
(void)({ const Value t215134[] = {K2_89825, P15_89828, ({ Value t215135 = listed({TX(13477), TX(13478)}); element(t215135, double(i32(num(get(i_89826, NM(492), SITE(135248)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_3169, NM(1107), SITE(135249)), Value((less(get(get(K2_89825, NM(207), SITE(135250)), NM(65), SITE(135251)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3177, undefined, t215134, uint32_t(8)); });
if (less(get(get(K2_89825, NM(207), SITE(135252)), NM(65), SITE(135253)), Value(0.01), 1)) {
(void)({ const Value t215136[] = {K2_89825, ({ const Value t215137 = P15_89828; ({ const Value t215138[] = {Value(0.0)}; invoke(t215137, NM(477), SITE(135254), t215138, uint32_t(1)); }); }), ({ const Value t215139 = P15_89828; ({ const Value t215140[] = {Value(9.0)}; invoke(t215139, NM(560), SITE(135255), t215140, uint32_t(1)); }); }), Value((22.0 * num(get(P15_89828, NM(302), SITE(135256))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K2_89825, NM(207), SITE(135257)), NM(65), SITE(135258)))))}; call(G.glow3_3175, undefined, t215136, uint32_t(6)); });
}
{ double e_89845 = 0.0;
for (; (e_89845 < 4.0); (e_89845 = (e_89845 + 1.0))) {
(void)({ const Value t215142 = K2_89825; ({ const Value t215143[] = {Value(({ double t215144 = (num(get(i_89826, NM(103), SITE(135259))) - 20.0); (t215144 + (e_89845 * 2.2)); })), Value((num(get(i_89826, NM(493), SITE(135260))) - 2.0)), ({ Obj* t215145 = object(5); copyInto(t215145, ({ const Value t215146 = K2_89825; ({ const Value t215147[] = {({ Value t215148 = get(i_89826, NM(492), SITE(135261)); add(t215148, Value(e_89845)); })}; invoke(t215146, NM(631), SITE(135262), t215147, uint32_t(1)); }); })); t215145->put(NM(152), Value((truthy(double(i32(e_89845) & i32(1.0))) ? 0.7 : 1.0))); t215145->put(NM(361), ((e_89845 == 2.0) ? TX(1413) : TX(500))); t215145->put(NM(370), Value(1.0)); t215145->put(NM(84), ((e_89845 == 0.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t215145}; })}; invoke(t215142, NM(505), SITE(135263), t215143, uint32_t(3)); }); });
} }
for (Walk t215149(listed({Value(22.0), Value(28.0)})); t215149.next();) { Value x_89846 = t215149.now();
(void)({ double t215152 = (9.0 + (3.0 * num(({ const Value t215150[] = {x_89846}; call(r4_89830, undefined, t215150, uint32_t(1)); })))); double t215153 = double(i32(num(add(get(i_89826, NM(492), SITE(135264)), x_89846))) & i32(1023.0)); f3284(K2_89825, P15_89828, x_89846, Value(t215152), Value(t215153), ({ const Value t215151[] = {G.LEAF2_3480}; call(mat5_89829, undefined, t215151, uint32_t(1)); }), undefined); });
}
return undefined;
}
// carriage 113536
Value w14868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90040 = c[0]; Value q2_90041 = c[1]; Value T6_90042 = c[2]; 
double dir_90043 = (less(({ const Value t215763 = T6_90042; ({ const Value t215764[] = {Value(1.0)}; invoke(t215763, NM(61), SITE(135613), t215764, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215766 = listOf(({ const Value t215765[] = {K2_90040, T6_90042, Value(1.5), Value(36.0)}; call(G.pace3_3527, undefined, t215765, uint32_t(4)); })); Value u_90044 = element(t215766, 0.0); Value a2_90045 = element(t215766, 1.0); Value f3_90046 = get(T6_90042, NM(204), SITE(135614));
(void)({ const Value t215767[] = {K2_90040, a2_90045, Value(function(w14869, "", 0, {q2_90041, Value(dir_90043), u_90044, K2_90040, T6_90042, f3_90046}, 2))}; call(G.faded2_3528, undefined, t215767, uint32_t(3)); });
return undefined;
}
// shade 113854
Value w14902(const Call& c) { (void)c;      
return undefined;
}
// function 114669
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value e_90359 = c[0]; 
return ({ const Value t216459 = ({ const Value t216458[] = {e_90359}; call(G.day15_3559, undefined, t216458, uint32_t(1)); }); !truthy(t216459) ? t216459 : Value(less(get(get(e_90359, NM(501), SITE(136017)), NM(489), SITE(136018)), Value(0.3), 0)); });
}
// hallAt 115331
Value w15015(const Call& c) { Globals& G = *now_; (void)c;     Value w_90497 = c[0]; Value s2_90498 = c[1]; 
return ({ const Value t216664 = ({ Value t216659; t216659 = ({ const Value t216662 = ({ const Value t216661 = ({ const Value t216660[] = {w_90497, s2_90498}; call(G.underAt_3606, undefined, t216660, uint32_t(2)); }); if (t216661.none()) goto L216658; get(t216661, NM(102), SITE(136204)); }); ({ const Value t216663[] = {Value(function(w15016, "", 1, {s2_90498}, 2))}; invoke(t216662, NM(208), SITE(136205), t216663, uint32_t(1)); }); }); L216658: t216659; }); truthy(t216664) ? t216664 : null; });
}
// catch 116358
Value w15144(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91170 = c[0]; 
if ((!truthy(get(E2_91170, NM(576), SITE(136849))) || less(get(E2_91170, NM(1132), SITE(136850)), Value(0.3), 0))) {
return undefined;
}
double T6_91171 = 2.6; Value b_91172 = ({ const Value t218042[] = {({ Value t218045 = get(E2_91170, NM(174), SITE(136851)); add(t218045, Value((num(({ const Value t218043 = E2_91170; ({ const Value t218044[] = {Value(5.0)}; invoke(t218043, NM(61), SITE(136852), t218044, uint32_t(1)); }); })) * 9.0))); }), Value(T6_91171)}; call(G.flight2_3666, undefined, t218042, uint32_t(2)); }); double left_91173 = double(i32(num(get(b_91172, NM(126), SITE(136853)))) & i32(1.0)); Value u_91174 = (truthy(left_91173) ? Value((1.0 - num(get(b_91172, NM(125), SITE(136854))))) : get(b_91172, NM(125), SITE(136855)));
(void)({ const Value t218046[] = {E2_91170, Value(1.0), Value((-2.6)), made(SHAPE(56), {(truthy(left_91173) ? TX(286) : TX(1390)), Value(1.0)})}; call(G.kid2_3670, undefined, t218046, uint32_t(4)); });
(void)({ const Value t218047[] = {E2_91170, Value(2.0), Value(2.6), made(SHAPE(56), {(truthy(left_91173) ? TX(1390) : TX(286)), Value((-1.0))})}; call(G.kid2_3670, undefined, t218047, uint32_t(4)); });
(void)({ const Value t218048[] = {E2_91170, ({ const Value t218049[] = {Value((-2.3)), Value(2.3), u_91174}; call(G.mix3_265, undefined, t218049, uint32_t(3)); }), add(Value(1.2), get(b_91172, NM(140), SITE(136856))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_3669, undefined, t218048, uint32_t(5)); });
return undefined;
}
// wall6 116751
Value f15187(double q2_91335, Value h4_91333) { 
return Value(function(w15188, "", 1, {Value(q2_91335), h4_91333}, 2));
}
// may 116756
Value w15199(const Call& c) { (void)c;   const Value d_91344 = c.fn->held_()[0];  Value X_91350 = c[0]; Value z_91351 = c[1]; 
return Value(({ double t218438 = (num(get(d_91344, NM(227), SITE(137153))) * 0.8); (t218438 * std::sqrt(Jmax(0.0, (1.0 - ({ double t218437 = ({ double t218436 = Jpow((num(X_91350) - num(get(d_91344, NM(331), SITE(137154)))), 2.0); (t218436 + Jpow((num(z_91351) - num(get(d_91344, NM(1745), SITE(137155)))), 2.0)); }); (t218437 / Jpow(num(get(d_91344, NM(329), SITE(137156))), 2.0)); }))))); }));
}
// lamp6 118657
Value w15256(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91491 = c[0]; Value x_91492 = c[1]; Value y_91493 = c[2]; Value r4_91494 = c[3]; Value col_91495 = c[4]; Value a2_91496 = c[5]; 
if (less(a2_91496, Value(0.004), 0)) {
return undefined;
}
Value g_91497 = ({ const Value t218679 = c2_91491; ({ const Value t218680[] = {x_91492, y_91493, Value(0.0), x_91492, y_91493, r4_91494}; invoke(t218679, NM(44), SITE(137345), t218680, uint32_t(6)); }); });
(void)({ const Value t218681 = g_91497; ({ const Value t218682[] = {Value(0.0), ({ const Value t218683[] = {col_91495, a2_91496}; call(G.css2_2554, undefined, t218683, uint32_t(2)); })}; invoke(t218681, NM(45), SITE(137346), t218682, uint32_t(2)); }); });
(void)({ const Value t218684 = g_91497; ({ const Value t218685[] = {Value(0.35), ({ const Value t218686[] = {col_91495, Value((num(a2_91496) * 0.32))}; call(G.css2_2554, undefined, t218686, uint32_t(2)); })}; invoke(t218684, NM(45), SITE(137347), t218685, uint32_t(2)); }); });
(void)({ const Value t218687 = g_91497; ({ const Value t218688[] = {Value(1.0), ({ const Value t218689[] = {col_91495, Value(0.0)}; call(G.css2_2554, undefined, t218689, uint32_t(2)); })}; invoke(t218687, NM(45), SITE(137348), t218688, uint32_t(2)); }); });
(void)({ const Value t218690 = g_91497; set(c2_91491, NM(27), t218690, SITE(137349)); t218690; });
(void)({ const Value t218691 = c2_91491; ({ const Value t218692[] = {Value((num(x_91492) - num(r4_91494))), Value((num(y_91493) - num(r4_91494))), Value((2.0 * num(r4_91494))), Value((2.0 * num(r4_91494)))}; invoke(t218691, NM(46), SITE(137350), t218692, uint32_t(4)); }); });
return undefined;
}
// function 120466
Value w15372(const Call& c) { (void)c;   const Value s2_92150 = c.fn->held_()[0];  Value q2_92153 = c[0]; 
return Value((less(s2_92150, Value((num(get(q2_92153, NM(60), SITE(138379))) - 210.0)), 1) && less(s2_92150, add(get(q2_92153, NM(129), SITE(138380)), Value(300.0)), 0)));
}
// function 120808
Value w15391(const Call& c) { (void)c;   const Value K2_92196 = c.fn->held_()[0];  Value q2_92200 = c[0]; 
return ({ const Value t220611 = K2_92196; ({ const Value t220612[] = {({ const Value t220613 = get(K2_92196, NM(207), SITE(138432)); ({ const Value t220614[] = {q2_92200}; invoke(t220613, NM(193), SITE(138433), t220614, uint32_t(1)); }); }), get(get(K2_92196, NM(207), SITE(138434)), NM(104), SITE(138435)), Value((0.3 * num(get(get(K2_92196, NM(207), SITE(138436)), NM(65), SITE(138437)))))}; invoke(t220611, NM(556), SITE(138438), t220612, uint32_t(3)); }); });
}
// sakura 121751
Value w15467(const Call& c) { Globals& G = *now_; (void)c;     Value d_92659 = c[0]; 
return ({ const Value t221745[] = {d_92659, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_3896, undefined, t221745, uint32_t(5)); });
}
// bare 121767
Value w15483(const Call& c) { Globals& G = *now_; (void)c;     Value d_92675 = c[0]; 
return Value(({ double t221758 = (1.0 - num(({ const Value t221756[] = {d_92675, Value(84.0), Value(108.0)}; call(G.ease_267, undefined, t221756, uint32_t(3)); }))); Jmax(t221758, num(({ const Value t221757[] = {d_92675, Value(340.0), Value(352.0)}; call(G.ease_267, undefined, t221757, uint32_t(3)); }))); }));
}
// oldshop 123225
Value w15580(const Call& c) { Globals& G = *now_; (void)c;     Value l_93264 = restArgs(c, 0); 
return ({ Arr* t222769 = array(3); t222769->push(TX(13675)); t222769->push(G.oldshop__7906); spread(t222769, l_93264); const Value t222769r = call(G.whole_3962, undefined, t222769->a, uint32_t(t222769->n)); keep(t222769); t222769r; });
}
// surf 125763
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94192 = c[0]; Value P15_94193 = c[1]; Value a2_94194 = c[2]; Value b_94195 = c[3]; 
Value col_94196 = ({ const Value t225222 = K2_94192; ({ const Value t225223[] = {({ const Value t225224 = K2_94192; ({ const Value t225225[] = {get(get(K2_94192, NM(207), SITE(140814)), NM(579), SITE(140815)), G.WHITE25_3884, Value(0.6)}; invoke(t225224, NM(556), SITE(140816), t225225, uint32_t(3)); }); }), Value(0.6)}; invoke(t225222, NM(555), SITE(140817), t225223, uint32_t(2)); }); }); double n3_94197 = 7.0;
{ double e_94198 = 0.0;
for (; (e_94198 < n3_94197); (e_94198 = (e_94198 + 1.0))) {
{
double u_94199 = (0.5 + (0.5 * std::sin(({ double t225227 = (num(get(K2_94192, NM(502), SITE(140818))) * 0.7); (t225227 + (e_94198 * 1.7)); })))); Value x02_94200 = ({ const Value t225228[] = {a2_94194, b_94195, Value((({ double t225230 = e_94198; (t225230 + (0.3 * num(({ const Value t225229[] = {Value(e_94198), Value(3.0)}; call(G.hash_268, undefined, t225229, uint32_t(2)); })))); }) / n3_94197))}; call(G.mix3_265, undefined, t225228, uint32_t(3)); }); Value x12_94201 = add(x02_94200, Value(({ double t225232 = ((num(b_94195) - num(a2_94194)) / n3_94197); (t225232 * (0.5 + (0.4 * num(({ const Value t225231[] = {Value(e_94198), Value(5.0)}; call(G.hash_268, undefined, t225231, uint32_t(2)); }))))); })));
(void)({ const Value t225233 = P15_94193; ({ const Value t225234[] = {listed({listed({x02_94200, Value((-0.5))}), listed({({ const Value t225235[] = {x02_94200, x12_94201, Value(0.5)}; call(G.mix3_265, undefined, t225235, uint32_t(3)); }), Value((0.05 + ((0.7 * u_94199) * num(({ const Value t225236[] = {Value(e_94198), Value(7.0)}; call(G.hash_268, undefined, t225236, uint32_t(2)); }))))), x12_94201, Value((-0.5))}), listed({({ const Value t225237[] = {x02_94200, x12_94201, Value(0.5)}; call(G.mix3_265, undefined, t225237, uint32_t(3)); }), Value((-0.3)), x02_94200, Value((-0.5))})}), col_94196, Value(false)}; invoke(t225233, NM(747), SITE(140819), t225234, uint32_t(3)); }); });
}
} }
return undefined;
}
// kamakura 127031
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95030 = c[0]; Value q2_95031 = c[1]; Value T6_95032 = c[2]; 
Value P15_95033 = ({ const Value t227563[] = {K2_95030, T6_95032}; call(G.at11_4051, undefined, t227563, uint32_t(2)); }); Value w_95034 = ({ const Value t227564 = K2_95030; ({ const Value t227565[] = {({ const Value t227566 = K2_95030; ({ const Value t227567[] = {({ const Value t227568 = get(K2_95030, NM(207), SITE(142145)); ({ const Value t227569[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t227568, NM(193), SITE(142146), t227569, uint32_t(1)); }); }), get(get(K2_95030, NM(207), SITE(142147)), NM(104), SITE(142148)), Value(0.1)}; invoke(t227566, NM(556), SITE(142149), t227567, uint32_t(3)); }); })}; invoke(t227564, NM(555), SITE(142150), t227565, uint32_t(1)); }); }); double n3_95035 = Jmax(0.25, num(({ const Value t227570[] = {K2_95030}; call(G.eve3_3904, undefined, t227570, uint32_t(1)); })));
(void)({ const Value t227571 = T6_95032; ({ const Value t227572[] = {get(T6_95032, NM(7), SITE(142151)), get(T6_95032, NM(8), SITE(142152)), Value(1.7)}; invoke(t227571, NM(239), SITE(142153), t227572, uint32_t(3)); }); });
(void)({ const Value t227573 = P15_95033; ({ const Value t227574[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_95034}; invoke(t227573, NM(747), SITE(142154), t227574, uint32_t(2)); }); });
(void)({ const Value t227575 = P15_95033; ({ const Value t227576[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t227577 = K2_95030; ({ const Value t227578[] = {({ const Value t227579 = K2_95030; ({ const Value t227580[] = {({ const Value t227581 = get(K2_95030, NM(207), SITE(142155)); ({ const Value t227582[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t227581, NM(193), SITE(142156), t227582, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_95035)}; invoke(t227579, NM(556), SITE(142157), t227580, uint32_t(3)); }); })}; invoke(t227577, NM(555), SITE(142158), t227578, uint32_t(1)); }); }), Value(false)}; invoke(t227575, NM(747), SITE(142159), t227576, uint32_t(3)); }); });
(void)({ const Value t227583[] = {K2_95030, ({ const Value t227584 = P15_95033; ({ const Value t227585[] = {Value(0.0)}; invoke(t227584, NM(477), SITE(142160), t227585, uint32_t(1)); }); }), ({ const Value t227586 = P15_95033; ({ const Value t227587[] = {Value(0.6)}; invoke(t227586, NM(560), SITE(142161), t227587, uint32_t(1)); }); }), Value((2.6 * num(get(P15_95033, NM(302), SITE(142162))))), G.WARM25_3885, Value(((0.6 * n3_95035) * num(({ const Value t227588[] = {K2_95030}; call(G.eve3_3904, undefined, t227588, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t227583, uint32_t(6)); });
(void)({ const Value t227589[] = {K2_95030, get(q2_95031, NM(103), SITE(142163)), get(q2_95031, NM(493), SITE(142164)), ({ Obj* t227590 = object(4); copyInto(t227590, ({ const Value t227591 = K2_95030; ({ const Value t227592[] = {get(q2_95031, NM(495), SITE(142165))}; invoke(t227591, NM(631), SITE(142166), t227592, uint32_t(1)); }); })); t227590->put(NM(152), Value(0.62)); t227590->put(NM(361), TX(13604)); t227590->put(NM(460), TX(13812)); Value{t227590}; })}; call(G.onFloor_4050, undefined, t227589, uint32_t(4)); });
return undefined;
}
// function 128661
Value w15985(const Call& c) { (void)c;     Value q2_95625 = c[0]; 
return Value(less(element(q2_95625, 5.0), Value(0.12), 1));
}
// function 128678
Value w15990(const Call& c) { (void)c;   const Value k2_95632 = c.fn->held_()[0]; const Value ox2_95630 = c.fn->held_()[1]; const Value m4_95629 = c.fn->held_()[2];  Value X_95641 = c[0]; 
return Value((((num(X_95641) / num(k2_95632)) - num(ox2_95630)) / num(m4_95629)));
}
// stood 130095
Value w16068(const Call& c) { (void)c;     Value D11_95902 = c[0]; Value drop4_95903 = c[1]; 
return Value(Jmax(num(D11_95902), (24.0 + (3.0 * (num(drop4_95903) - 5.0)))));
}
// quad2 131526
Value f16178(Value o0_96543, Value h0_96544, Value k0_96545, Value o1_96546, Value h1_96547, Value k1_96548, Value col_96549, double k_96550, Value L5_96510, Value at19_96512, Value a2_96530, Value b_96531, Value o_96520) { if (missing(k_96550)) k_96550 = 3.0; 
return ({ const Value t230164 = L5_96510; ({ const Value t230165[] = {({ const Value t230166[] = {a2_96530, o0_96543, h0_96544}; call(at19_96512, undefined, t230166, uint32_t(3)); }), ({ const Value t230167[] = {b_96531, o1_96546, h1_96547}; call(at19_96512, undefined, t230167, uint32_t(3)); }), ({ const Value t230168[] = {b_96531, element(k1_96548, 0.0), element(k1_96548, 1.0)}; call(at19_96512, undefined, t230168, uint32_t(3)); }), ({ const Value t230169[] = {a2_96530, element(k0_96545, 0.0), element(k0_96545, 1.0)}; call(at19_96512, undefined, t230169, uint32_t(3)); }), col_96549, Value(k_96550), f16177(a2_96530, o_96520), f16177(b_96531, o_96520), f16177(b_96531, o_96520), f16177(a2_96530, o_96520)}; invoke(t230164, NM(1749), SITE(143771), t230165, uint32_t(10)); }); });
}
// lamp8 131679
Value w16203(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim15_96686 = c.fn->held_()[0]; const Value m3_96680 = c.fn->held_()[1]; const Value U2_96678 = c.fn->held_()[2]; const Value V5_96679 = c.fn->held_()[3];  Value u_96733 = c[0]; Value y_96734 = c[1]; 
if (less(dim15_96686, Value(0.05), 1)) {
(void)({ const Value t230343 = get(self, NM(197), SITE(143894)); ({ const Value t230344[] = {listed({f16196(u_96733, y_96734, Value(0.0), m3_96680, U2_96678, V5_96679), (less(u_96733, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_96733, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t230343, NM(2), SITE(143895), t230344, uint32_t(1)); }); });
}
return undefined;
}
// idOf2 134803
Value w16389(const Call& c) { Globals& G = *now_; (void)c;     Value w_97920 = c[0]; 
return (truthy(({ Value t233170 = G.SITES_4393; element(t233170, ({ Value t233168; t233168 = ({ const Value t233169 = w_97920; if (t233169.none()) goto L233167; get(t233169, NM(1902), SITE(145301)); }); L233167: t233168; })); })) ? get(w_97920, NM(1902), SITE(145298)) : ({ const Value t233166 = ({ Value t233165 = G.LANDS3_4394; element(t233165, ({ Value t233163; t233163 = get(({ const Value t233164 = w_97920; if (t233164.none()) goto L233162; get(t233164, NM(104), SITE(145299)); }), NM(80), SITE(145300)); L233162: t233163; })); }); truthy(t233166) ? t233166 : TX(3335); }));
}
// function 136009
Value w16496(const Call& c) { (void)c;     Value p_98409 = c[0]; Value q2_98410 = c[1]; 
return Value((num(p_98409) - num(q2_98410)));
}
// MOUTH 136064
Value w16508(const Call& c) { (void)c;   Box* _Moon_98270 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98457 = c[0]; Value t234074 = c[1]; if (t234074.undef()) t234074 = Value(24.0); Value n3_98458 = t234074; 
Value l_98459 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_98460 = 0.0;
for (; less(Value(j_98460), n3_98458, 2); (j_98460 = (j_98460 + 1.0))) {
(void)({ const Value t234076 = l_98459; ({ const Value t234077[] = {({ const Value t234078 = _Moon_98270->v; ({ const Value t234079[] = {f3_98457, Value((j_98460 / num(n3_98458)))}; invoke(t234078, NM(3431), SITE(145996), t234079, uint32_t(2)); }); })}; invoke(t234076, NM(2), SITE(145997), t234077, uint32_t(1)); }); });
} }
(void)({ const Value t234080 = l_98459; ({ const Value t234081[] = {listed({add(get(f3_98457, NM(1788), SITE(145998)), Value(1.4)), Value((-0.02))})}; invoke(t234080, NM(2), SITE(145999), t234081, uint32_t(1)); }); });
return l_98459;
}
// function 136098
Value w16514(const Call& c) { (void)c;     Value f3_98503 = c[0]; 
return Value(((-num(get(f3_98503, NM(1784), SITE(146048)))) - 0.5));
}
// function 136179
Value w16539(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_98591 = c.fn->held_()[0]; const Value h4_98573 = c.fn->held_()[1]; const Value F6_98578 = c.fn->held_()[2]; const Value side8_98599 = c.fn->held_()[3];  Value s2_98602 = c[0]; 
return ({ const Value t234473 = lats_98591; ({ const Value t234474[] = {Value(function(w16540, "", 1, {h4_98573, F6_98578, s2_98602, side8_98599, self}, 2))}; invoke(t234473, NM(16), SITE(146150), t234474, uint32_t(1)); }); });
}
// key2 138160
Value w16778(const Call& c) { (void)c;     Value q2_99813 = c[0]; 
return ({ const Value t236065 = ({ const Value t236063 = listed({get(q2_99813, NM(321), SITE(147365)), get(q2_99813, NM(368), SITE(147366)), get(q2_99813, NM(322), SITE(147367)), get(q2_99813, NM(369), SITE(147368))}); ({ const Value t236064[] = {Value(function(w16779, "", 1, {}, 2))}; invoke(t236063, NM(16), SITE(147369), t236064, uint32_t(1)); }); }); invoke(t236065, NM(17), SITE(147370), nullptr, uint32_t(0)); });
}
// constructor 138651
Value w16816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236116 = self; invoke(t236116, NM(1127), SITE(147427), nullptr, uint32_t(0)); });
return self;
}
// over 139360
Value w16849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100022 = c[0]; 
return Value(({ Value t236620 = ({ const Value t236619 = get(q2_100022, NM(302), SITE(147728)); truthy(t236619) ? t236619 : Value(0.0); }); Jmin(num(t236620), G.WAY4_4595); }));
}
// zOf 140979
Value w16923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100226 = c[0]; Value lat2_100227 = c[1]; 
return Value((less(lat2_100227, Value(0.0), 0) ? (30.0 - num(({ const Value t237142[] = {p_100226, lat2_100227}; call(G.bow2_4151, undefined, t237142, uint32_t(2)); }))) : ({ Value t237144 = add(Value(35.6), ({ const Value t237143[] = {p_100226, lat2_100227}; call(G.bow2_4151, undefined, t237143, uint32_t(2)); })); (num(t237144) - num(get(p_100226, NM(1785), SITE(148177)))); })));
}
// colsOf 141179
Value w16947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100405 = c[0]; 
return (truthy(({ const Value t237451 = self; ({ const Value t237452[] = {k_100405}; invoke(t237451, NM(1792), SITE(148399), t237452, uint32_t(1)); }); })) ? G.DALED_4696 : G.NEARD_4694);
}
// function 141762
Value w17033(const Call& c) { (void)c;     Value v_100956 = c[0]; Value i2_100957 = c[1]; 
return add(v_100956, Value((num(i2_100957) * 7.0)));
}
// function 142524
Value w17176(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_101712 = c.fn->held_()[0];  Value x_101727 = c[0]; 
return Value(({ Value t240448 = ({ const Value t240444 = get(self, NM(3389), SITE(151212)); ({ const Value t240445[] = {add(get(i_101712, NM(1937), SITE(151213)), x_101727), get(i_101712, NM(493), SITE(151214))}; invoke(t240444, NM(81), SITE(151215), t240445, uint32_t(2)); }); }); (num(t240448) - num(({ const Value t240446 = get(self, NM(3389), SITE(151216)); ({ const Value t240447[] = {get(i_101712, NM(1937), SITE(151217)), get(i_101712, NM(493), SITE(151218))}; invoke(t240446, NM(81), SITE(151219), t240447, uint32_t(2)); }); }))); }));
}
// function 142583
Value w17185(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_101757 = truthy(c.fn->held_()[0]); const Value i_101712 = c.fn->held_()[1]; const Value H8_101758 = c.fn->held_()[2];  Value K2_101759 = c[0]; 
if (shop2_101757) {
(void)({ Value t240474 = get(i_101712, NM(495), SITE(151251)); f1246(K2_101759, t240474, 1.0, H8_101758, G.hush_1148); });
} else {
(void)f1303(K2_101759, get(i_101712, NM(495), SITE(151252)), H8_101758);
}
return undefined;
}
// function 145111
Value w17351(const Call& c) { Globals& G = *now_; (void)c;     Value a2_102694 = c[0]; Value b_102695 = c[1]; 
return ({ const Value t242341[] = {a2_102694, b_102695}; call(G.add10_4757, undefined, t242341, uint32_t(2)); });
}
// box 145135
Value w17361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_102726 = c[0]; Value x12_102727 = c[1]; Value y02_102728 = c[2]; Value y12_102729 = c[3]; Value z0_102730 = c[4]; Value z1_102731 = c[5]; Value col_102732 = c[6]; 

(void)({ const Value t242395 = self; ({ const Value t242396[] = {listed({f17362(z0_102730, x02_102726, y02_102728, x12_102727, y12_102729), f17362(z1_102731, x02_102726, y02_102728, x12_102727, y12_102729)}), col_102732}; invoke(t242395, NM(3552), SITE(153102), t242396, uint32_t(2)); }); });
return undefined;
}
// function 147983
Value w17625(const Call& c) { (void)c;   const double day17_104130 = num(c.fn->held_()[0]);  Value v_104139 = c[0]; 
return Value((num(v_104139) * (0.62 + (0.38 * day17_104130))));
}
// function 148689
Value w17676(const Call& c) { (void)c;   const Value L5_104370 = c.fn->held_()[0];  Value v_104376 = c[0]; Value i_104377 = c[1]; 
return Value(({ double t246494 = (0.6 * num(v_104376)); (t246494 + (0.4 * num(element(get(L5_104370, NM(524), SITE(156683)), i_104377)))); }));
}
// upright3 149751
Value w17784(const Call& c) { (void)c;     Value box11_105101 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t248584 = get(box11_105101, NM(140), SITE(158512)); less(t248584, get(box11_105101, NM(4), SITE(158513)), 1); }) : ({ Value t248585 = global(NM(10), SITE(158514)); less(t248585, global(NM(9), SITE(158515)), 1); })));
}
// constructor 149827
Value w17801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_105149 = c[0]; Value o_105150 = c[1]; Value f3_105151 = c[2]; 
(void)({ const Value t248643[] = {c2_105149, o_105150}; superCall(self, c.fn, t248643, uint32_t(2), fresh); });
(void)({ const Value t248644 = f3_105151; set(self, NM(372), t248644, SITE(158556)); t248644; });
return self;
}
// function 151209
Value w17897(const Call& c) { (void)c;     Value v_105859 = c[0]; 
return Value((num(v_105859) / 100.0));
}
// suit 152289
Value w17980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t251198 = object(2); copyInto(t251198, get(G.LOOKS5_5054, NM(362), SITE(160716))); copyInto(t251198, ({ const Value t251199[] = {get(self, NM(495), SITE(160717)), ({ const Value t251204 = get(self, NM(1750), SITE(160718)); truthy(t251204) ? t251204 : ({ Value t251201; t251201 = ({ const Value t251203 = ({ const Value t251202[] = {get(self, NM(425), SITE(160719))}; call(G.worn_383, undefined, t251202, uint32_t(1)); }); if (t251203.none()) goto L251200; get(t251203, NM(186), SITE(160720)); }); L251200: t251201; }); })}; call(G.dress_726, undefined, t251199, uint32_t(2)); })); Value{t251198}; });
}
// sail 153001
Value w18024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106547 = c[0]; Value v_106548 = c[1]; 
Value c2_106549 = get(self, NM(1929), SITE(161774));
if (!truthy(c2_106549)) {
return undefined;
}
Value k_106550 = get(v_106548, NM(152), SITE(161775)); Value y_106551 = get(v_106548, NM(8), SITE(161776)); Value g_106552 = get(self, NM(3448), SITE(161777));
(void)({ const Value t252585 = get(G.C_30, NM(32), SITE(161778)); set(x_106547, NM(289), t252585, SITE(161779)); t252585; });
(void)({ const double t252586 = 1.2; set(x_106547, NM(290), Value(t252586), SITE(161780)); t252586; });
(void)({ const Value t252587 = TX(14050); set(x_106547, NM(27), t252587, SITE(161781)); t252587; });
if (truthy(get(c2_106549, NM(2324), SITE(161782)))) {
{
double r5_106564 = (0.9 * num(k_106550));
(void)({ const Value t252588 = x_106547; invoke(t252588, NM(35), SITE(161783), nullptr, uint32_t(0)); });
(void)({ const Value t252589 = x_106547; ({ const Value t252590[] = {({ const Value t252591 = v_106548; ({ const Value t252592[] = {get(c2_106549, NM(7), SITE(161784))}; invoke(t252591, NM(477), SITE(161785), t252592, uint32_t(1)); }); }), Value((num(y_106551) - (num(get(c2_106549, NM(8), SITE(161786))) * num(k_106550))))}; invoke(t252589, NM(187), SITE(161787), t252590, uint32_t(2)); }); });
(void)({ const Value t252593 = x_106547; ({ const Value t252594[] = {get(c2_106549, NM(60), SITE(161788))}; invoke(t252593, NM(279), SITE(161789), t252594, uint32_t(1)); }); });
(void)({ const Value t252595 = x_106547; invoke(t252595, NM(119), SITE(161790), nullptr, uint32_t(0)); });
{ double i_106565 = 0.0;
for (; (i_106565 <= 12.0); (i_106565 = (i_106565 + 1.0))) {
{
double a2_106566 = ((M_PI * i_106565) / 12.0); double f4_106567 = (1.0 + (0.14 * std::sin(({ double t252597 = (i_106565 * 2.4); (t252597 + (num(get(c2_106549, NM(174), SITE(161791))) * 6.0)); }))));
(void)({ const Value t252598 = x_106547; ({ const Value t252599[] = {Value((((-std::cos(a2_106566)) * r5_106564) * f4_106567)), Value((((((-std::sin(a2_106566)) * r5_106564) * 0.5) * f4_106567) + (truthy(Jmod(i_106565, 2.0)) ? (0.06 * num(k_106550)) : 0.0)))}; invoke(t252598, NM(276), SITE(161792), t252599, uint32_t(2)); }); });
}
} }
(void)({ const Value t252600 = x_106547; invoke(t252600, NM(277), SITE(161793), nullptr, uint32_t(0)); });
(void)({ const Value t252601 = x_106547; invoke(t252601, NM(204), SITE(161794), nullptr, uint32_t(0)); });
(void)({ const Value t252602 = x_106547; invoke(t252602, NM(291), SITE(161795), nullptr, uint32_t(0)); });
(void)({ const Value t252603 = x_106547; invoke(t252603, NM(119), SITE(161796), nullptr, uint32_t(0)); });
{ double i_106568 = (-1.0);
for (; (i_106568 < 2.0); (i_106568 = (i_106568 + 1.0))) {
{
(void)({ const Value t252605 = x_106547; ({ const Value t252606[] = {Value(((i_106568 * r5_106564) * 0.7)), Value(0.0)}; invoke(t252605, NM(326), SITE(161797), t252606, uint32_t(2)); }); });
(void)({ const Value t252607 = x_106547; ({ const Value t252608[] = {Value(({ double t252610 = ((i_106568 * r5_106564) * 0.3); (t252610 + ((std::sin(({ double t252609 = (num(get(c2_106549, NM(174), SITE(161798))) * 5.0); (t252609 + i_106568); })) * 0.2) * num(k_106550))); })), Value((r5_106564 * 0.7)), Value(({ double t252611 = (0.1 * num(k_106550)); (t252611 * i_106568); })), Value((r5_106564 * 1.3))}; invoke(t252607, NM(327), SITE(161799), t252608, uint32_t(4)); }); });
}
} }
(void)({ const double t252612 = 0.6; set(x_106547, NM(30), Value(t252612), SITE(161800)); t252612; });
(void)({ const Value t252613 = x_106547; invoke(t252613, NM(291), SITE(161801), nullptr, uint32_t(0)); });
(void)({ const Value t252614 = x_106547; invoke(t252614, NM(40), SITE(161802), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t252615 = self; ({ const Value t252616[] = {get(get(g_106552, NM(1929), SITE(161803)), NM(7), SITE(161804)), get(get(g_106552, NM(1929), SITE(161805)), NM(8), SITE(161806))}; invoke(t252615, NM(1136), SITE(161807), t252616, uint32_t(2)); }); });
Value ax2_106553 = ({ const Value t252617 = v_106548; ({ const Value t252618[] = {({ Value t252619 = get(self, NM(321), SITE(161808)); add(t252619, get(self, NM(185), SITE(161809))); })}; invoke(t252617, NM(477), SITE(161810), t252618, uint32_t(1)); }); }); double ay2_106554 = (num(y_106551) - (num(get(self, NM(865), SITE(161811))) * num(k_106550))); double cx_106555 = (num(ax2_106553) - (num(get(c2_106549, NM(550), SITE(161812))) * num(k_106550))); Value f3_106556 = get(c2_106549, NM(280), SITE(161813)); double r4_106557 = (Jmax(0.14, (num(get(c2_106549, NM(61), SITE(161814))) * num(f3_106556))) * num(k_106550)); double cy_106558 = ({ double t252620 = (num(y_106551) - (r4_106557 * 0.3)); Jmin(t252620, (num(y_106551) - (num(get(c2_106549, NM(140), SITE(161815))) * num(k_106550)))); }); double tilt2_106559 = (num(get(c2_106549, NM(60), SITE(161816))) * 0.8); double deep4_106560 = (r4_106557 * (0.55 + (0.25 * num(f3_106556)))); double flap_106561 = (((std::sin((num(get(self, NM(502), SITE(161817))) * 31.0)) * 0.03) * num(k_106550)) * num(f3_106556));
if ((less(f3_106556, Value(0.12), 0) && less(get(c2_106549, NM(174), SITE(161818)), Value(0.6), 1))) {
{
(void)({ const Value t252621 = x_106547; invoke(t252621, NM(119), SITE(161819), nullptr, uint32_t(0)); });
(void)({ const Value t252622 = x_106547; ({ const Value t252623[] = {ax2_106553, Value(ay2_106554)}; invoke(t252622, NM(326), SITE(161820), t252623, uint32_t(2)); }); });
(void)({ const Value t252624 = x_106547; ({ const Value t252625[] = {Value((num(ax2_106553) - (0.8 * num(k_106550)))), Value((num(y_106551) - 1.0)), Value((num(add(ax2_106553, Value(cx_106555))) / 2.0)), Value((num(y_106551) - 1.0))}; invoke(t252624, NM(327), SITE(161821), t252625, uint32_t(4)); }); });
(void)({ const Value t252626 = x_106547; ({ const Value t252627[] = {Value((cx_106555 + (0.5 * num(k_106550)))), Value((num(y_106551) - (0.05 * num(k_106550))))}; invoke(t252626, NM(276), SITE(161822), t252627, uint32_t(2)); }); });
(void)({ const Value t252628 = x_106547; invoke(t252628, NM(291), SITE(161823), nullptr, uint32_t(0)); });
(void)({ const Value t252629 = x_106547; invoke(t252629, NM(119), SITE(161824), nullptr, uint32_t(0)); });
(void)({ const Value t252630 = x_106547; ({ const Value t252631[] = {Value((cx_106555 - (0.9 * num(k_106550)))), Value((num(y_106551) - 1.0))}; invoke(t252630, NM(326), SITE(161825), t252631, uint32_t(2)); }); });
{ double i_106569 = 0.0;
for (; (i_106569 < 9.0); (i_106569 = (i_106569 + 1.0))) {
(void)({ const Value t252633 = x_106547; ({ const Value t252634[] = {Value((cx_106555 + (((-0.85) + (i_106569 * 0.18)) * num(k_106550)))), Value((num(y_106551) - ((0.1 + (0.13 * std::fabs(std::sin((i_106569 * 1.9))))) * num(k_106550)))), Value((cx_106555 + (((-0.75) + (i_106569 * 0.18)) * num(k_106550)))), Value((num(y_106551) - (0.03 * num(k_106550))))}; invoke(t252633, NM(327), SITE(161826), t252634, uint32_t(4)); }); });
} }
(void)({ const Value t252635 = x_106547; invoke(t252635, NM(277), SITE(161827), nullptr, uint32_t(0)); });
(void)({ const Value t252636 = x_106547; invoke(t252636, NM(204), SITE(161828), nullptr, uint32_t(0)); });
(void)({ const Value t252637 = x_106547; invoke(t252637, NM(291), SITE(161829), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t252638 = x_106547; invoke(t252638, NM(35), SITE(161830), nullptr, uint32_t(0)); });
(void)({ const Value t252639 = x_106547; ({ const Value t252640[] = {Value(cx_106555), Value(cy_106558)}; invoke(t252639, NM(187), SITE(161831), t252640, uint32_t(2)); }); });
(void)({ const Value t252641 = x_106547; ({ const Value t252642[] = {Value((-tilt2_106559))}; invoke(t252641, NM(279), SITE(161832), t252642, uint32_t(1)); }); });
(void)({ const Value t252643 = x_106547; invoke(t252643, NM(119), SITE(161833), nullptr, uint32_t(0)); });
(void)({ const Value t252644 = x_106547; ({ const Value t252645[] = {Value(0.0), Value((-r4_106557))}; invoke(t252644, NM(326), SITE(161834), t252645, uint32_t(2)); }); });
(void)({ const Value t252646 = x_106547; ({ const Value t252647[] = {Value(((-deep4_106560) * 1.25)), Value((((-r4_106557) * 1.02) + flap_106561)), Value(((-deep4_106560) * 1.25)), Value(((r4_106557 * 1.02) + flap_106561)), Value(0.0), Value(r4_106557)}; invoke(t252646, NM(338), SITE(161835), t252647, uint32_t(6)); }); });
(void)({ const Value t252648 = x_106547; ({ const Value t252649[] = {Value((deep4_106560 * 0.1)), Value(0.0), Value(0.0), Value((-r4_106557))}; invoke(t252648, NM(327), SITE(161836), t252649, uint32_t(4)); }); });
(void)({ const Value t252650 = x_106547; invoke(t252650, NM(204), SITE(161837), nullptr, uint32_t(0)); });
(void)({ const Value t252651 = x_106547; invoke(t252651, NM(291), SITE(161838), nullptr, uint32_t(0)); });
(void)({ const double t252652 = 0.8; set(x_106547, NM(290), Value(t252652), SITE(161839)); t252652; });
(void)({ const double t252653 = 0.75; set(x_106547, NM(30), Value(t252653), SITE(161840)); t252653; });
(void)({ const Value t252654 = x_106547; invoke(t252654, NM(119), SITE(161841), nullptr, uint32_t(0)); });
{ double i_106570 = 0.0;
for (; (i_106570 < 3.0); (i_106570 = (i_106570 + 1.0))) {
{
Value q2_106571 = ({ Value t252656 = G.CANOPY_5082; element(t252656, i_106570); });
(void)({ const Value t252657 = x_106547; ({ const Value t252658[] = {Value(0.0), Value((r4_106557 * num(q2_106571)))}; invoke(t252657, NM(326), SITE(161842), t252658, uint32_t(2)); }); });
(void)({ const Value t252659 = x_106547; ({ const Value t252660[] = {Value(((-deep4_106560) * 0.55)), Value(((r4_106557 * num(q2_106571)) * 1.08)), Value((((-deep4_106560) * 0.92) * std::sqrt((1.0 - ((num(q2_106571) * num(q2_106571)) * 0.8))))), Value(((r4_106557 * num(q2_106571)) * 0.75))}; invoke(t252659, NM(327), SITE(161843), t252660, uint32_t(4)); }); });
}
} }
(void)({ const Value t252661 = x_106547; invoke(t252661, NM(291), SITE(161844), nullptr, uint32_t(0)); });
(void)({ const Value t252662 = x_106547; invoke(t252662, NM(40), SITE(161845), nullptr, uint32_t(0)); });
(void)({ const double t252663 = 0.8; set(x_106547, NM(290), Value(t252663), SITE(161846)); t252663; });
(void)({ const Value t252664 = x_106547; invoke(t252664, NM(119), SITE(161847), nullptr, uint32_t(0)); });
Value jx_106562 = ({ const Value t252665[] = {Value(cx_106555), ax2_106553, Value(0.62)}; call(G.mix12_5016, undefined, t252665, uint32_t(3)); }); Value jy_106563 = ({ const Value t252666[] = {Value(cy_106558), Value(ay2_106554), Value(0.62)}; call(G.mix12_5016, undefined, t252666, uint32_t(3)); });
{ double i_106572 = 0.0;
for (; (i_106572 < 5.0); (i_106572 = (i_106572 + 1.0))) {
{
(void)({ const Value t252668 = x_106547; ({ const Value t252669[] = {Value((cx_106555 + ((std::sin(tilt2_106559) * r4_106557) * num(({ Value t252670 = G.LINES4_5083; element(t252670, i_106572); }))))), Value((cy_106558 + ((r4_106557 * num(({ Value t252671 = G.LINES4_5083; element(t252671, i_106572); }))) * std::cos(tilt2_106559))))}; invoke(t252668, NM(326), SITE(161848), t252669, uint32_t(2)); }); });
(void)({ const Value t252672 = x_106547; ({ const Value t252673[] = {jx_106562, jy_106563}; invoke(t252672, NM(276), SITE(161849), t252673, uint32_t(2)); }); });
}
} }
(void)({ const Value t252674 = x_106547; ({ const Value t252675[] = {jx_106562, jy_106563}; invoke(t252674, NM(326), SITE(161850), t252675, uint32_t(2)); }); });
(void)({ const Value t252676 = x_106547; ({ const Value t252677[] = {ax2_106553, Value(ay2_106554)}; invoke(t252676, NM(276), SITE(161851), t252677, uint32_t(2)); }); });
(void)({ const Value t252678 = x_106547; invoke(t252678, NM(291), SITE(161852), nullptr, uint32_t(0)); });
return undefined;
}
// car 153816
Value w18074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_106939 = c[0]; 
if (truthy(({ const Value t253696 = ({ const Value t253694 = get(self, NM(186), SITE(162804)); !truthy(t253694) ? t253694 : Value(({ Value t253693 = get(c2_106939, NM(80), SITE(162805)); !equal(t253693, ({ 0.0; undefined; })); })); }); !truthy(t253696) ? t253696 : Value(({ Value t253695 = get(get(self, NM(186), SITE(162806)), NM(80), SITE(162807)); equal(t253695, get(c2_106939, NM(80), SITE(162808))); })); }))) {
return undefined;
}
(void)({ const Value t253697 = c2_106939; set(self, NM(186), t253697, SITE(162809)); t253697; });
(void)({ const Value t253699 = ({ const Value t253698[] = {get(c2_106939, NM(1223), SITE(162810))}; call(G.hex12_5095, undefined, t253698, uint32_t(1)); }); set(self, NM(193), t253699, SITE(162811)); t253699; });
return undefined;
}
// able 154513
Value w18114(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4953, undefined, nullptr, uint32_t(0));
}
// roof 154664
Value w18139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107444 = c[0]; Value r4_107445 = c[1]; 
return (truthy(get(self, NM(2630), SITE(163892))) ? ({ const Value t254858 = ({ const Value t254857 = get(get(self, NM(1573), SITE(163889)), NM(1022), SITE(163890)); truthy(t254857) ? t254857 : Value(array()); }); ({ const Value t254859[] = {Value(function(w18140, "", 2, {l_107444, r4_107445}, 2)), Value(9999.0)}; invoke(t254858, NM(132), SITE(163891), t254859, uint32_t(2)); }); }) : Value(9999.0));
}
// speaks 154819
Value w18155(const Call& c) { (void)c;      
Value c2_107547 = ({ const Value t255218 = global(NM(5), SITE(164270)); ({ const Value t255219[] = {TX(14087)}; invoke(t255218, NM(2575), SITE(164271), t255219, uint32_t(1)); }); });
return Value((!truthy(get(c2_107547, NM(1158), SITE(164272))) && !!truthy(get(c2_107547, NM(109), SITE(164273)))));
}
// all4 155671
Value w18227(const Call& c) { Globals& G = *now_; (void)c;      
Value d_107916 = ({ const Value t256548[] = {G.G18_5136, null}; call(G.read5_5138, undefined, t256548, uint32_t(2)); });
return (truthy(({ const Value t256552 = d_107916; !truthy(t256552) ? t256552 : ({ Value t256550; t256550 = ({ const Value t256551 = get(d_107916, NM(100), SITE(165630)); if (t256551.none()) goto L256549; lengthOf(t256551, SITE(165631)); }); L256549: t256550; }); })) ? d_107916 : made(SHAPE(2519), {Value(0.0), Value(1.0), listed({made(SHAPE(2520), {Value(0.0), TX(14125), Value(0.0)})})}));
}
// clamp25 157227
Value w18380(const Call& c) { (void)c;     Value x_108389 = c[0]; Value t258105 = c[1]; if (t258105.undef()) t258105 = Value(0.0); Value a2_108390 = t258105; Value t258106 = c[2]; if (t258106.undef()) t258106 = Value(1.0); Value b_108391 = t258106; 
return (less(x_108389, a2_108390, 0) ? a2_108390 : (less(x_108389, b_108391, 1) ? b_108391 : x_108389));
}
// longer2 157377
Value w18394(const Call& c) { Globals& G = *now_; (void)c;     Value metres_108441 = c[0]; Value i_108442 = c[1]; 
return (truthy(({ const Value t258243[] = {i_108442}; call(G.bike_5264, undefined, t258243, uint32_t(1)); })) ? Value(0.0) : ({ const Value t258242[] = {Value(((num(metres_108441) - 8000.0) / 11000.0)), Value(0.0), Value(1.2)}; call(G.clamp4_264, undefined, t258242, uint32_t(3)); }));
}
// function 159245
Value w18573(const Call& c) { (void)c;   const Value below5_109154 = c.fn->held_()[0];  Value p_109158 = c[0]; 
return ({ const bool t260656 = less(get(p_109158, NM(4009), SITE(169768)), below5_109154, 1); t260656 ? Value(t260656) : get(p_109158, NM(3998), SITE(169769)); });
}
// fetch 159273
Value w18578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109175 = c[0]; 
if (!truthy(({ const Value t260694 = self; invoke(t260694, NM(4029), SITE(169802), nullptr, uint32_t(0)); }))) {
return ({ const Value t260695 = global(NM(3239), SITE(169803)); ({ const Value t260696[] = {null}; invoke(t260695, NM(3240), SITE(169804), t260696, uint32_t(1)); }); });
}
Value b_109176 = ({ const Value t260697 = get(self, NM(3246), SITE(169805)); ({ const Value t260698[] = {id_109175}; invoke(t260697, NM(75), SITE(169806), t260698, uint32_t(1)); }); });
if (truthy(b_109176)) {
{
(void)({ const Value t260699 = get(self, NM(3246), SITE(169807)); ({ const Value t260700[] = {id_109175}; invoke(t260699, NM(115), SITE(169808), t260700, uint32_t(1)); }); });
(void)({ const Value t260701 = get(self, NM(3246), SITE(169809)); ({ const Value t260702[] = {id_109175, b_109176}; invoke(t260701, NM(76), SITE(169810), t260702, uint32_t(2)); }); });
return b_109176;
}
}
(void)(b_109176 = ({ const Value t260709 = ({ const Value t260707 = ({ const Value t260705 = ({ const Value t260703[] = {({ const Value t260704[] = {glue({TX(14428), id_109175, TX(14429)}), TX(13947)}; construct(global(NM(3560), SITE(169812)), t260704, uint32_t(2)); })}; call(global(NM(1321), SITE(169811)), undefined, t260703, uint32_t(1)); }); ({ const Value t260706[] = {Value(function(w18579, "", 1, {}, 2))}; invoke(t260705, NM(1332), SITE(169813), t260706, uint32_t(1)); }); }); ({ const Value t260708[] = {Value(function(w18580, "", 0, {}, 2))}; invoke(t260707, NM(2816), SITE(169814), t260708, uint32_t(1)); }); }); ({ const Value t260710[] = {Value(function(w18581, "", 1, {id_109175, self}, 2))}; invoke(t260709, NM(1332), SITE(169815), t260710, uint32_t(1)); }); }));
(void)({ const Value t260711 = get(self, NM(3246), SITE(169816)); ({ const Value t260712[] = {id_109175, b_109176}; invoke(t260711, NM(76), SITE(169817), t260712, uint32_t(2)); }); });
if (less(get(get(self, NM(3246), SITE(169818)), NM(111), SITE(169819)), Value(64.0), 1)) {
(void)({ const Value t260713 = get(self, NM(3246), SITE(169820)); ({ const Value t260714[] = {get(({ const Value t260716 = ({ const Value t260715 = get(self, NM(3246), SITE(169821)); invoke(t260715, NM(112), SITE(169822), nullptr, uint32_t(0)); }); invoke(t260716, NM(113), SITE(169823), nullptr, uint32_t(0)); }), NM(114), SITE(169824))}; invoke(t260713, NM(115), SITE(169825), t260714, uint32_t(1)); }); });
}
return b_109176;
}
// G22 159327
Value f18588(double v_109202, Value c2_109187) { 
Value g_109203 = ({ const Value t260832 = c2_109187; invoke(t260832, NM(4043), SITE(169945), nullptr, uint32_t(0)); });
(void)({ const double t260833 = v_109202; set(get(g_109203, NM(870), SITE(169946)), NM(114), Value(t260833), SITE(169947)); t260833; });
return g_109203;
}
// function 159569
Value w18629(const Call& c) { Globals& G = *now_; (void)c;     Value e_109298 = c[0]; 
return Value((({ double t261245 = ({ Value t261242 = ({ const Value t261239[] = {e_109298, TX(2213), TX(14437)}; call(G.at16_5326, undefined, t261239, uint32_t(3)); }); (num(t261242) * num(({ Value t261241 = ({ Value t261240 = get(e_109298, NM(607), SITE(170285)); add(t261240, get(e_109298, NM(426), SITE(170286))); }); add(t261241, get(e_109298, NM(4063), SITE(170287))); }))); }); (t261245 * num(({ const Value t261243 = e_109298; ({ const Value t261244[] = {Value(78.0), Value(172.0)}; invoke(t261243, NM(678), SITE(170288), t261244, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159743
Value w18790(const Call& c) { Globals& G = *now_; (void)c;     Value e_109459 = c[0]; 
return Value(({ Value t262411 = ({ const Value t262407[] = {e_109459}; call(G.big2_5335, undefined, t262407, uint32_t(1)); }); (num(t262411) * ({ double t262410 = ({ double t262409 = ({ double t262408 = (0.35 * num(get(e_109459, NM(607), SITE(170836)))); (t262408 + (0.9 * num(get(e_109459, NM(576), SITE(170837))))); }); (t262409 + (0.8 * num(get(e_109459, NM(426), SITE(170838))))); }); (t262410 + (0.5 * num(get(e_109459, NM(4063), SITE(170839))))); })); }));
}
// function 159786
Value w18825(const Call& c) { (void)c;     Value e_109497 = c[0]; 
return ({ const Value t262545 = e_109497; ({ const Value t262546[] = {Value(285.0), Value(110.0)}; invoke(t262545, NM(678), SITE(170903), t262546, uint32_t(2)); }); });
}
// function 159872
Value w18862(const Call& c) { (void)c;     Value e_109539 = c[0]; 
return Value(({ double t262776 = ({ double t262773 = ({ bool t262770 = less(get(e_109539, NM(140), SITE(171005)), Value(1750.0), 1); (double(t262770) * num(({ const Value t262768 = e_109539; ({ const Value t262769[] = {TX(14439)}; invoke(t262768, NM(81), SITE(171006), t262769, uint32_t(1)); }); }))); }); (t262773 * num(({ const Value t262771 = e_109539; ({ const Value t262772[] = {Value(0.0), Value(5.0)}; invoke(t262771, NM(651), SITE(171007), t262772, uint32_t(2)); }); }))); }); (t262776 * num(({ const Value t262774 = e_109539; ({ const Value t262775[] = {Value(105.0), Value(205.0)}; invoke(t262774, NM(678), SITE(171008), t262775, uint32_t(2)); }); }))); }));
}
// function 159881
Value w18871(const Call& c) { (void)c;     Value e_109548 = c[0]; 
return Value(({ double t262849 = ({ double t262847 = (equal(get(e_109548, NM(104), SITE(171050)), TX(47)) ? (1.6 * double(equal(get(e_109548, NM(650), SITE(171049)), TX(492)))) : 1.0); (t262847 * num(({ const Value t262845 = e_109548; ({ const Value t262846[] = {Value(1800.0)}; invoke(t262845, NM(450), SITE(171051), t262846, uint32_t(1)); }); }))); }); (t262849 * ({ double t262848 = (num(get(e_109548, NM(4063), SITE(171052))) * 1.8); (t262848 + (0.22 * num(get(e_109548, NM(576), SITE(171053))))); })); }));
}
// function 159949
Value w18933(const Call& c) { (void)c;     Value e_109610 = c[0]; 
return Value(({ double t263249 = ({ Value t263246 = ({ const Value t263243 = e_109610; ({ const Value t263244[] = {TX(2054), TX(3653), TX(1966)}; invoke(t263243, NM(81), SITE(171274), t263244, uint32_t(3)); }); }); (num(t263246) * num(({ Value t263245 = get(e_109610, NM(607), SITE(171275)); add(t263245, Value((0.6 * num(get(e_109610, NM(426), SITE(171276)))))); }))); }); (t263249 * num(({ const Value t263247 = e_109610; ({ const Value t263248[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t263247, NM(678), SITE(171277), t263248, uint32_t(3)); }); }))); }));
}
// near_ 160086
Value w18992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_109695 = c[0]; Value r4_109696 = c[1]; 
return Value((truthy(({ Value t263764; t263764 = ({ const Value t263765 = get(self, NM(721), SITE(171600)); if (t263765.none()) goto L263763; ({ const Value t263766[] = {Value(function(w18993, "", 1, {what_109695, r4_109696, self}, 2))}; invoke(t263765, NM(73), SITE(171601), t263766, uint32_t(1)); }); }); L263763: t263764; })) ? 1.0 : 0.0));
}
// join 160228
Value w19007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109752 = c[0]; Value t263992 = c[1]; if (t263992.undef()) t263992 = null; Value wait_109753 = t263992; 
Value V5_109754 = element(G.VOX_5352, v_109752); Value m3_109755 = element(V5_109754, 7.0); const Value t263993 = listOf(element(V5_109754, 2.0)); Value a2_109756 = element(t263993, 0.0); Value b_109757 = element(t263993, 1.0); Value spot7_109758 = ({ const Value t263998 = get(m3_109755, NM(1044), SITE(171832)); !truthy(t263998) ? t263998 : ({ Value t263995; t263995 = element(({ const Value t263996 = get(self, NM(721), SITE(171833)); if (t263996.none()) goto L263994; ({ const Value t263997[] = {Value(function(w19008, "", 1, {m3_109755, b_109757, self}, 2))}; invoke(t263996, NM(70), SITE(171834), t263997, uint32_t(1)); }); }), 0.0); L263994: t263995; }); }); Value home2_109759 = ({ const Value t264001 = get(m3_109755, NM(715), SITE(171835)); !truthy(t264001) ? t264001 : ({ const Value t263999 = get(self, NM(479), SITE(171836)); ({ const Value t264000[] = {Value(function(w19009, "", 1, {b_109757, self}, 2))}; invoke(t263999, NM(70), SITE(171837), t264000, uint32_t(1)); }); }); }); Value at19_109760 = (truthy(({ Value t264005; t264005 = ({ const Value t264006 = home2_109759; if (t264006.none()) goto L264004; lengthOf(t264006, SITE(171840)); }); L264004: t264005; })) ? element(home2_109759, double(i32(({ Value t264003 = ({ const Value t264002 = self; invoke(t264002, NM(1383), SITE(171838), nullptr, uint32_t(0)); }); (num(t264003) * num(lengthOf(home2_109759, SITE(171839)))); })) | i32(0.0))) : null); Value all6_109761 = ({ const Value t264007 = self; ({ const Value t264008[] = {v_109752}; invoke(t264007, NM(3102), SITE(171841), t264008, uint32_t(1)); }); }); Value who3_109762 = (truthy(get(m3_109755, NM(425), SITE(171845))) ? ({ const Value t264013 = ({ Arr* t264009 = array(1); spread(t264009, ({ const Value t264010[] = {({ const Value t264011 = all6_109761; ({ const Value t264012[] = {Value(function(w19010, "", 1, {}, 2))}; invoke(t264011, NM(16), SITE(171842), t264012, uint32_t(1)); }); })}; construct(global(NM(306), SITE(171843)), t264010, uint32_t(1)); })); Value{t264009}; }); ({ const Value t264014[] = {Value(function(w19011, "", 1, {self}, 2))}; invoke(t264013, NM(70), SITE(171844), t264014, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_109755, NM(2133), SITE(171846)))) {
(void)({ const Value t264017 = ({ Value t264016 = add(get(self, NM(174), SITE(171847)), Value(150.0)); add(t264016, Value((150.0 * num(({ const Value t264015 = self; invoke(t264015, NM(1383), SITE(171848), nullptr, uint32_t(0)); }))))); }); set(self, NM(4070), t264017, SITE(171849)); t264017; });
}
Value z_109763 = undefined; Value x_109764 = undefined; double vx_109765 = 0.0;
if (truthy(spot7_109758)) {
{
(void)(z_109763 = Value(({ double t264018 = (num(a2_109756) * 0.6); Jmax(t264018, num(get(spot7_109758, NM(493), SITE(171850)))); })));
(void)(x_109764 = get(spot7_109758, NM(103), SITE(171851)));
}
} else {
if (truthy(at19_109760)) {
{
(void)(z_109763 = Value(({ double t264021 = (num(a2_109756) * 0.6); Jmax(t264021, num(({ Value t264020 = get(at19_109760, NM(493), SITE(171852)); add(t264020, Value((120.0 * (num(({ const Value t264019 = self; invoke(t264019, NM(1383), SITE(171853), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_109764 = ({ Value t264023 = get(at19_109760, NM(103), SITE(171854)); add(t264023, Value((340.0 * (num(({ const Value t264022 = self; invoke(t264022, NM(1383), SITE(171855), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_109763 = Value((num(a2_109756) * ({ double t264025 = (num(b_109757) / num(a2_109756)); Jpow(t264025, num(({ const Value t264024 = self; invoke(t264024, NM(1383), SITE(171856), nullptr, uint32_t(0)); }))); }))));
(void)(x_109764 = ({ Value t264032 = ({ Value t264028 = get(self, NM(1911), SITE(171857)); add(t264028, Value(({ Value t264027 = z_109763; (num(t264027) * ((2.2 * num(({ const Value t264026 = self; invoke(t264026, NM(1383), SITE(171858), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t264032, Value(({ double t264031 = Jmin(400.0, (num(({ const Value t264029 = get(get(self, NM(549), SITE(171859)), NM(1991), SITE(171860)); truthy(t264029) ? t264029 : Value(0.0); })) * 8.0)); (t264031 * num(({ const Value t264030 = self; invoke(t264030, NM(1383), SITE(171861), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_109755, NM(1146), SITE(171862)))) {
{
(void)(vx_109765 = ({ Value t264036 = ({ const Value t264033 = self; ({ const Value t264034[] = {get(m3_109755, NM(1146), SITE(171863))}; invoke(t264033, NM(1492), SITE(171864), t264034, uint32_t(1)); }); }); (num(t264036) * (less(({ const Value t264035 = self; invoke(t264035, NM(1383), SITE(171865), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_109764 = Value(({ Value t264040 = get(self, NM(1911), SITE(171866)); (num(t264040) - ({ double t264039 = ({ double t264037 = Jsign(vx_109765); (t264037 * num(z_109763)); }); (t264039 * (1.1 + (0.5 * num(({ const Value t264038 = self; invoke(t264038, NM(1383), SITE(171867), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_109766 = ({ const Value t264041 = self; invoke(t264041, NM(1383), SITE(171868), nullptr, uint32_t(0)); }); Value t_109767 = get(self, NM(174), SITE(171869)); Value r4_109768 = made(SHAPE(2585), {v_109752, V5_109754, x_109764, z_109763, ({ const Value t264042 = get(m3_109755, NM(140), SITE(171870)); truthy(t264042) ? t264042 : Value(0.0); }), Value(vx_109765), Value((1.0 + ({ double t264044 = (equal(v_109752, TX(14486)) ? 0.1 : (truthy(({ const bool t264043 = equal(v_109752, TX(1492)); t264043 ? Value(t264043) : get(m3_109755, NM(425), SITE(171871)); })) ? 0.05 : 0.035)); (t264044 * ((2.0 * num(sd_109766)) - 1.0)); }))), (truthy(lengthOf(who3_109762, SITE(171874))) ? element(who3_109762, double(i32(({ Value t264046 = ({ const Value t264045 = self; invoke(t264045, NM(1383), SITE(171872), nullptr, uint32_t(0)); }); (num(t264046) * num(lengthOf(who3_109762, SITE(171873)))); })) | i32(0.0))) : null), Value(0.0), add(t_109767, Value((truthy(({ const Value t264048 = get(m3_109755, NM(1146), SITE(171876)); !truthy(t264048) ? t264048 : Value((std::fabs(vx_109765) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t264047 = self; invoke(t264047, NM(1383), SITE(171875), nullptr, uint32_t(0)); }))))))), add(t_109767, ({ const Value t264055 = wait_109753; !t264055.none() ? t264055 : Value(({ double t264054 = (less(lengthOf(get(self, NM(1015), SITE(171879)), SITE(171880)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t264049 = self; invoke(t264049, NM(1383), SITE(171877), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t264050 = self; invoke(t264050, NM(1383), SITE(171878), nullptr, uint32_t(0)); }))))); (t264054 + ({ Value t264053 = ({ const Value t264051 = get(m3_109755, NM(3898), SITE(171881)); truthy(t264051) ? t264051 : Value(0.0); }); (num(t264053) * (less(get(self, NM(780), SITE(171883)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t264052 = self; invoke(t264052, NM(1383), SITE(171882), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t264056 = get(m3_109755, NM(3898), SITE(171884)); !truthy(t264056) ? t264056 : Value(less(get(self, NM(3118), SITE(171885)), t_109767, 1)); }))) {
(void)({ const double t264060 = ({ Value t264059 = get(r4_109768, NM(113), SITE(171886)); Jmax(num(t264059), num(({ Value t264058 = get(self, NM(3118), SITE(171887)); add(t264058, Value((12.0 * num(({ const Value t264057 = self; invoke(t264057, NM(1383), SITE(171888), nullptr, uint32_t(0)); }))))); }))); }); set(r4_109768, NM(113), Value(t264060), SITE(171889)); t264060; });
}
(void)({ const Value t264061 = get(self, NM(1015), SITE(171890)); ({ const Value t264062[] = {r4_109768}; invoke(t264061, NM(2), SITE(171891), t264062, uint32_t(1)); }); });
(void)({ Value t264064; t264064 = ({ const Value t264065 = get(self, NM(171), SITE(171892)); const Value t264066 = get(t264065, NM(766), SITE(171893)); if (t264066.none()) goto L264063; ({ const Value t264067[] = {(truthy(get(r4_109768, NM(425), SITE(171895))) ? ({ const Value t264068 = all6_109761; ({ const Value t264069[] = {Value(function(w19013, "", 1, {r4_109768}, 2))}; invoke(t264068, NM(70), SITE(171894), t264069, uint32_t(1)); }); }) : all6_109761)}; call(t264066, t264065, t264067, uint32_t(1)); }); }); L264063: t264064; });
(void)({ Value t264071; t264071 = ({ const Value t264072 = self; const Value t264073 = get(t264072, NM(2089), SITE(171896)); if (t264073.none()) goto L264070; ({ const Value t264074[] = {made(SHAPE(2586), {t_109767, v_109752, Value(({ Value t264075 = x_109764; (num(t264075) - num(get(self, NM(1911), SITE(171897)))); })), z_109763})}; call(t264073, t264072, t264074, uint32_t(1)); }); }); L264070: t264071; });
return r4_109768;
}
// drop 161188
Value w19123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110202 = c[0]; Value t265648 = c[1]; if (t265648.undef()) t265648 = Value(0.3); Value s2_110203 = t265648; 
Value i_110204 = ({ const Value t265649 = get(self, NM(1474), SITE(173408)); ({ const Value t265650[] = {v_110202}; invoke(t265649, NM(229), SITE(173409), t265650, uint32_t(1)); }); });
if (less(i_110204, Value(0.0), 3)) {
(void)({ const Value t265651 = get(self, NM(1474), SITE(173410)); ({ const Value t265652[] = {i_110204, Value(1.0)}; invoke(t265651, NM(526), SITE(173411), t265652, uint32_t(2)); }); });
}
(void)({ const bool t265653 = true; set(v_110202, NM(2360), Value(t265653), SITE(173412)); t265653; });
if (truthy(get(v_110202, NM(870), SITE(173413)))) {
{ try {
Value a2_110205 = get(get(self, NM(2205), SITE(173414)), NM(4025), SITE(173415));
(void)({ const Value t265655 = get(get(v_110202, NM(870), SITE(173416)), NM(870), SITE(173417)); ({ const Value t265656[] = {a2_110205}; invoke(t265655, NM(4026), SITE(173418), t265656, uint32_t(1)); }); });
(void)({ const Value t265657 = get(get(v_110202, NM(870), SITE(173419)), NM(870), SITE(173420)); ({ const Value t265658[] = {Value(0.0), a2_110205, Value((num(s2_110203) / 4.0))}; invoke(t265657, NM(4027), SITE(173421), t265658, uint32_t(3)); }); });
(void)({ const Value t265659 = get(v_110202, NM(1061), SITE(173422)); ({ const Value t265660[] = {add(a2_110205, Value((num(s2_110203) * 1.3)))}; invoke(t265659, NM(1150), SITE(173423), t265660, uint32_t(1)); }); });
}
 catch (Thrown& t265654) { (void)t265654; 
} }
}
return undefined;
}
// D11 161267
Value f19138(Value s2_110231, Value c2_110218) { 
Value d_110232 = ({ const Value t265827 = c2_110218; ({ const Value t265828[] = {Value(0.4)}; invoke(t265827, NM(4040), SITE(173616), t265828, uint32_t(1)); }); });
(void)({ const Value t265829 = s2_110231; set(get(d_110232, NM(4041), SITE(173617)), NM(114), t265829, SITE(173618)); t265829; });
return d_110232;
}
// function 162033
Value w19207(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_110568 = c[0]; 
(void)({ const Value t266846 = ({ const Value t266844 = global(NM(50), SITE(174575)); ({ const Value t266845[] = {d_110568}; invoke(t266844, NM(71), SITE(174576), t266845, uint32_t(1)); }); }); set(self, NM(1186), t266846, SITE(174577)); t266846; });
return undefined;
}
// function 162279
Value w19274(const Call& c) { (void)c;   const Value N8_110738 = c.fn->held_()[0]; const Value q2_110750 = c.fn->held_()[1];  Value c2_110751 = c[0]; 
return element(element(N8_110738, q2_110750), c2_110751);
}
// hush 162368
Value w19304(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t267589 = get(self, NM(140), SITE(175123)); ({ const Value t267590[] = {TX(3243)}; invoke(t267589, NM(2528), SITE(175124), t267590, uint32_t(1)); }); });
(void)({ const double t267591 = 0.0; set(self, NM(1142), Value(t267591), SITE(175125)); t267591; });
(void)({ const Value t267592 = self; invoke(t267592, NM(180), SITE(175126), nullptr, uint32_t(0)); });
return undefined;
}
// function 162713
Value w19337(const Call& c) { (void)c;     Value v_110948 = c[0]; 
return Value(!equal(v_110948, ({ 0.0; undefined; })));
}
// dark 163805
Value w19417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1195), SITE(176733))) ? less(get(get(self, NM(1195), SITE(176731)), NM(66), SITE(176732)), Value(0.3), 1) : true));
}
// far6 164506
Value w19512(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112008 = c[0]; 
return Value((num(m3_112008) / (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? 1609.344 : 1000.0)));
}
// put 166123
Value w19638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112557 = get(self, NM(790), SITE(179409)); Value y_112558 = get(get(self, NM(150), SITE(179410)), NM(8), SITE(179411)); Value q2_112559 = ({ const Value t272326 = self; invoke(t272326, NM(732), SITE(179412), nullptr, uint32_t(0)); });
(void)({ const Value t272329 = (less(y_112558, Value(0.0), 0) ? Value((num(y_112558) / 2.4)) : ({ const Value t272327 = get(T6_112557, NM(1512), SITE(179413)); ({ const Value t272328[] = {Value((num(y_112558) / G.LANE_288)), q2_112559}; invoke(t272327, NM(143), SITE(179414), t272328, uint32_t(2)); }); })); set(T6_112557, NM(143), t272329, SITE(179415)); t272329; });
(void)({ const double t272330 = 0.0; set(T6_112557, NM(1583), Value(t272330), SITE(179416)); t272330; });
(void)({ const Value t272331 = get(get(self, NM(150), SITE(179417)), NM(851), SITE(179418)); set(T6_112557, NM(3012), t272331, SITE(179419)); t272331; });
(void)({ const double t272332 = 0.0; set(T6_112557, NM(1930), Value(t272332), SITE(179420)); t272332; });
(void)({ const Value t272333 = null; set(T6_112557, NM(1634), t272333, SITE(179421)); t272333; });
return undefined;
}
// fit 166217
Value w19643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112596 = c[0]; 
Value g_112597 = get(get(self, NM(3845), SITE(179478)), NM(3851), SITE(179479)); Value i_112598 = ({ const Value t272408 = g_112597; invoke(t272408, NM(1137), SITE(179480), nullptr, uint32_t(0)); }); Value kg_112599 = ({ const Value t272410 = get(({ const Value t272409 = g_112597; invoke(t272409, NM(2431), SITE(179481), nullptr, uint32_t(0)); }), NM(2518), SITE(179482)); truthy(t272410) ? t272410 : Value(1400.0); }); Value key7_112600 = add(add(i_112598, TX(115)), kg_112599);
if (equal(get(self, NM(1137), SITE(179483)), key7_112600)) {
return undefined;
}
(void)({ const Value t272411 = key7_112600; set(self, NM(1137), t272411, SITE(179484)); t272411; });
Value b_112601 = ({ const Value t272412[] = {i_112598}; call(G.bodyOf_127, undefined, t272412, uint32_t(1)); });
(void)({ const Value t272414 = ({ const Value t272413[] = {b_112601, kg_112599}; call(G.shoes_5230, undefined, t272413, uint32_t(2)); }); set(self, NM(273), t272414, SITE(179485)); t272414; });
(void)({ const Value t272416 = ({ const Value t272415[] = {i_112598, b_112601}; call(G.airOf2_5247, undefined, t272415, uint32_t(2)); }); set(self, NM(756), t272416, SITE(179486)); t272416; });
(void)({ const Value t272417 = b_112601; set(self, NM(6), t272417, SITE(179487)); t272417; });
(void)({ const Value t272418 = get(self, NM(150), SITE(179488)); ({ const Value t272419[] = {get(self, NM(273), SITE(179489))}; invoke(t272418, NM(1960), SITE(179490), t272419, uint32_t(1)); }); });
Value A3_112602 = ({ const Value t272420 = element(G.ART2_708, b_112601); truthy(t272420) ? t272420 : element(G.ART2_708, 21.0); });
(void)({ const Value t272421 = global(NM(50), SITE(179491)); ({ const Value t272422[] = {get(self, NM(1062), SITE(179492)), made(SHAPE(2712), {lengthOf(A3_112602, SITE(179493)), kg_112599, Value((2.0 * num(({ const Value t272423[] = {made(SHAPE(2713), {(truthy(({ const Value t272424 = G.BIKES4_5229; ({ const Value t272425[] = {b_112601}; invoke(t272424, NM(84), SITE(179494), t272425, uint32_t(1)); }); })) ? TX(259) : TX(2)), lengthOf(A3_112602, SITE(179495)), Value(equal(b_112601, Value(15.0)))})}; call(G.halfOf_1700, undefined, t272423, uint32_t(1)); }))))})}; invoke(t272421, NM(55), SITE(179496), t272422, uint32_t(2)); }); });
return undefined;
}
// waits 166953
Value w19703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2592), SITE(180679)))) {
return made(SHAPE(2485), {get(self, NM(2592), SITE(180680))});
}
return ((!truthy(get(self, NM(1849), SITE(180685))) || !truthy(get(self, NM(500), SITE(180686)))) ? null : (truthy(get(self, NM(1595), SITE(180684))) ? ({ const Value t273570 = get(self, NM(1595), SITE(180681)); invoke(t273570, NM(1713), SITE(180682), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(143), SITE(180683))) ? null : made(SHAPE(2382), {G.START_252}))));
}
// put7 167922
Value f19803(Value x03_113343, double x12_113344, double y2_113345, Value L5_113346_p, Value soft9_113162, Value x_113137, Box* pour_113179, Box* fuel2_113180, Box* level2_113182) { Box* L5_113346 = box(L5_113346_p); 
(void)(L5_113346->v = ({ const Value t275544 = L5_113346->v; ({ const Value t275545[] = {Value(function(w19804, "", 1, {}, 2))}; invoke(t275544, NM(70), SITE(183083), t275545, uint32_t(1)); }); }));

while ((less(lengthOf(L5_113346->v, SITE(183084)), Value(1.0), 1) && ({ Value t275546 = f19805(L5_113346, x_113137); less(t275546, Value((x12_113344 - num(x03_113343))), 1); }))) {
{
Box* k_113354 = box(Value(0.0));
(void)({ const Value t275547 = L5_113346->v; ({ const Value t275548[] = {Value(function(w19807, "", 2, {Value(reinterpret_cast<uint64_t>(L5_113346), 0), Value(reinterpret_cast<uint64_t>(k_113354), 0)}, 2))}; invoke(t275547, NM(21), SITE(183085), t275548, uint32_t(1)); }); });
(void)({ const Value t275549 = L5_113346->v; ({ const Value t275550[] = {k_113354->v, Value(1.0)}; invoke(t275549, NM(526), SITE(183086), t275550, uint32_t(2)); }); });
}
}
if (({ Value t275551 = f19805(L5_113346, x_113137); less(t275551, Value((x12_113344 - num(x03_113343))), 1); })) {
return undefined;
}
double n3_113348 = (num(lengthOf(L5_113346->v, SITE(183087))) - 1.0); double gap3_113349 = ((n3_113348 > 0.0) ? (({ double t275554 = (x12_113344 - num(x03_113343)); (t275554 - num(({ const Value t275552 = L5_113346->v; ({ const Value t275553[] = {Value(function(w19808, "", 2, {x_113137}, 2)), Value(0.0)}; invoke(t275552, NM(132), SITE(183088), t275553, uint32_t(2)); }); }))); }) / n3_113348) : 0.0);
Box* X_113350 = box(x03_113343);
(void)({ const Value t275555 = L5_113346->v; ({ const Value t275556[] = {Value(function(w19809, "", 2, {soft9_113162, x_113137, Value(n3_113348), Value(x12_113344), Value(y2_113345), Value(reinterpret_cast<uint64_t>(X_113350), 0), Value(reinterpret_cast<uint64_t>(pour_113179), 0), Value(reinterpret_cast<uint64_t>(fuel2_113180), 0), Value(reinterpret_cast<uint64_t>(level2_113182), 0), Value(reinterpret_cast<uint64_t>(L5_113346), 0), Value(gap3_113349)}, 2))}; invoke(t275555, NM(21), SITE(183089), t275556, uint32_t(1)); }); });
return undefined;
}
// function 167933
Value w19808(const Call& c) { (void)c;   const Value x_113137 = c.fn->held_()[0];  Value s2_113357 = c[0]; Value q3_113358 = c[1]; 
return add(s2_113357, f19802(q3_113358, x_113137));
}
// lies3 168035
Value f19820(Value L5_113402) { 
return ({ const Value t275610 = L5_113402; ({ const Value t275611[] = {Value(function(w19821, "", 1, {}, 2))}; invoke(t275610, NM(16), SITE(183114), t275611, uint32_t(1)); }); });
}
// still 169318
Value w19953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277020 = Value(array()); set(self, NM(1984), t277020, SITE(184362)); t277020; });
if (truthy(({ const Value t277021 = element(get(self, NM(2319), SITE(184363)), 0.0); truthy(t277021) ? t277021 : element(get(self, NM(2319), SITE(184364)), 1.0); }))) {
{
(void)({ const double t277022 = 0.0; set(self, NM(152), Value(t277022), SITE(184365)); t277022; });
(void)({ const Value t277023 = self; ({ const Value t277024[] = {Value(0.0), Value(0.0)}; invoke(t277023, NM(2528), SITE(184366), t277024, uint32_t(2)); }); });
}
}
return undefined;
}
// cued 170189
Value w20012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114229 = c[0]; 
Value W9_114230 = get(self, NM(219), SITE(185416)); Value L5_114231 = get(self, NM(2597), SITE(185417)); Value m3_114232 = get(self, NM(1062), SITE(185418));
if (equal(get(L5_114231, NM(3897), SITE(185419)), null)) {
{
(void)({ const Value t278028 = TX(2396); set(W9_114230, NM(1912), t278028, SITE(185420)); t278028; });
(void)({ const double t278029 = 0.0; set(W9_114230, NM(197), Value(t278029), SITE(185421)); t278029; });
(void)({ const bool t278030 = false; set(W9_114230, NM(2253), Value(t278030), SITE(185422)); t278030; });
return undefined;
}
}
Value c2_114233 = ({ const Value t278031 = L5_114231; const Value t278033 = get(t278031, NM(518), SITE(185423)); const Value t278034 = add(t278033, Value((num(dt_114229) * 1000.0))); set(t278031, NM(518), t278034, SITE(185424)); t278034; });
if (less(c2_114233, get(L5_114231, NM(123), SITE(185425)), 0)) {
{
(void)({ const Value t278035 = TX(2396); set(W9_114230, NM(1912), t278035, SITE(185426)); t278035; });
(void)({ const double t278036 = 0.0; set(W9_114230, NM(197), Value(t278036), SITE(185427)); t278036; });
return undefined;
}
}
if (equal(get(W9_114230, NM(1912), SITE(185428)), TX(2396))) {
{
(void)({ const Value t278037 = TX(644); set(W9_114230, NM(1912), t278037, SITE(185429)); t278037; });
(void)({ const Value t278038 = get(m3_114232, NM(103), SITE(185430)); set(self, NM(123), t278038, SITE(185431)); t278038; });
(void)({ const bool t278039 = false; set(W9_114230, NM(2253), Value(t278039), SITE(185432)); t278039; });
}
}
(void)({ const double t278041 = ({ double t278040 = G.LAMPS8_5638; Jmin(t278040, double(i32(((num(c2_114233) - num(get(L5_114231, NM(123), SITE(185433)))) / 900.0)) | i32(0.0))); }); set(W9_114230, NM(197), Value(t278041), SITE(185434)); t278041; });
if ((!truthy(get(W9_114230, NM(2253), SITE(185435))) && (({ Value t278042 = get(m3_114232, NM(103), SITE(185436)); (num(t278042) - num(get(self, NM(123), SITE(185437)))); }) > 0.4))) {
(void)({ const bool t278043 = true; set(W9_114230, NM(2253), Value(t278043), SITE(185438)); t278043; });
}
if (less(c2_114233, get(L5_114231, NM(3897), SITE(185439)), 3)) {
{
(void)({ const Value t278044 = TX(2896); set(W9_114230, NM(1912), t278044, SITE(185440)); t278044; });
(void)({ const double t278045 = 0.0; set(W9_114230, NM(197), Value(t278045), SITE(185441)); t278045; });
(void)({ const double t278046 = ((num(c2_114233) - num(get(L5_114231, NM(3897), SITE(185442)))) / 1000.0); set(W9_114230, NM(174), Value(t278046), SITE(185443)); t278046; });
(void)({ const bool t278047 = true; set(self, NM(1127), Value(t278047), SITE(185444)); t278047; });
}
}
return undefined;
}
// lines 171205
Value w20071(const Call& c) { (void)c;     Value x_114398 = c[0]; 
return listed({listed({TX(2), TX(15010)}), listed({TX(3234), TX(15011), TX(15012)}), listed({TX(3234), TX(15013), TX(15012)}), listed({TX(248), TX(1139)}), listed({TX(2), TX(15014)}), listed({TX(2649), TX(15015), TX(15016)}), listed({TX(3234), TX(15017), TX(15018)}), listed({TX(2), TX(15019)})});
}
// act 171391
Value w20127(const Call& c) { (void)c;     Value x_114445 = c[0]; Value k_114446 = c[1]; 
if (equal(k_114446, TX(52))) {
(void)({ Value t278545 = get(x_114445, NM(116), SITE(186094)); ({ const double t278544 = ({ const double t278543 = 1.0; set(get(x_114445, NM(116), SITE(186092)), NM(4303), Value(t278543), SITE(186093)); t278543; }); set(t278545, NM(2214), Value(t278544), SITE(186095)); t278544; }); });
}
return undefined;
}
// function 172000
Value w20308(const Call& c) { (void)c;     Value x_114620 = c[0]; 
return ({ const bool t278674 = less(get(x_114620, NM(126), SITE(186360)), Value(30.0), 1); !t278674 ? Value(t278674) : get(get(x_114620, NM(116), SITE(186361)), NM(2218), SITE(186362)); });
}
// function 172016
Value w20322(const Call& c) { Globals& G = *now_; (void)c;     Value x_114635 = c[0]; 
return Value((!truthy(({ const Value t278695[] = {x_114635}; call(G.open8_5680, undefined, t278695, uint32_t(1)); })) && equal(get(x_114635, NM(1450), SITE(186389)), Value(2.0))));
}
// between5 172511
Value w20351(const Call& c) { (void)c;     Value s2_114673 = c[0]; Value a2_114674 = c[1]; Value b_114675 = c[2]; 
return add(a2_114674, Value(({ double t278736 = (num(b_114675) - num(a2_114674)); (t278736 * f5755(s2_114673)); })));
}
// text 173446
Value w20545(const Call& c) { (void)c;      
return TX(15975);
}
// function 173448
Value w20550(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115006 = c.fn->held_()[0];  Value c2_115007 = c[0]; 
return ({ const Value t279322 = ({ const Value t279321 = ({ const Value t279320 = ({ const Value t279318[] = {s2_115006, c2_115007}; call(G.fit2_5888, undefined, t279318, uint32_t(2)); }); !truthy(t279320) ? t279320 : Value(!equal(get(({ Value t279319 = G.CARS6_5720; element(t279319, get(c2_115007, NM(495), SITE(186826))); }), NM(83), SITE(186827)), TX(1613))); }); !truthy(t279321) ? t279321 : Value(less(get(get(c2_115007, NM(1844), SITE(186828)), NM(12), SITE(186829)), Value(35.0), 1)); }); !truthy(t279322) ? t279322 : Value(less(get(c2_115007, NM(2137), SITE(186830)), Value(30.0), 1)); });
}
// finalNote 174387
Value w20709(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115345 = c[0]; Value f3_115346 = c[1]; Value who3_115347 = c[2]; 
Value k_115348 = ({ Value t280607 = G.CARS6_5720; element(t280607, get(c2_115345, NM(495), SITE(187802))); }); Value best2_115349 = (less(get(k_115348, NM(870), SITE(187804)), Value(0.02), 1) ? get(k_115348, NM(2140), SITE(187803)) : Value(1.0));
if (truthy(get(c2_115345, NM(2050), SITE(187805)))) {
return (!equal(best2_115349, f3_115346) ? TX(16221) : (equal(f3_115346, Value(1.0)) ? TX(16222) : glue({TX(16223), ({ const Value t280608[] = {get(k_115348, NM(870), SITE(187806))}; call(G.sec5_5711, undefined, t280608, uint32_t(1)); }), TX(2939)})));
}
return (equal(who3_115347, TX(3154)) ? element(made(SHAPE(2831), {TX(16224), TX(16225), TX(16226)}), f3_115346) : element(made(SHAPE(2831), {glue({TX(16227), ({ const Value t280609[] = {get(c2_115345, NM(495), SITE(187807)), (equal(({ const Value t280610[] = {get(c2_115345, NM(495), SITE(187808))}; call(G.bodyOf_127, undefined, t280610, uint32_t(1)); }), Value(12.0)) ? TX(16228) : TX(16229)), TX(16230)}; call(G.by2_5737, undefined, t280609, uint32_t(3)); }), TX(16231)}), TX(16232), TX(16233)}), f3_115346));
}
// function 175611
Value w20813(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115576 = c[0]; 
return ({ const Value t281391[] = {q2_115576}; call(G.sec5_5711, undefined, t281391, uint32_t(1)); });
}
// function 175643
Value w20841(const Call& c) { (void)c;     Value x_115627 = c[0]; 
return element(x_115627, 1.0);
}
// function 175643
Value w20843(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115629 = c[0]; 
return ({ const Value t281601[] = {c3_115629}; call(G.winterCar_5948, undefined, t281601, uint32_t(1)); });
}
// function 175742
Value w20923(const Call& c) { (void)c;     Value x_115768 = c[0]; 
return glue({get(x_115768, NM(126), SITE(189505)), TX(3038), get(x_115768, NM(174), SITE(189506))});
}
// function 175789
Value w20936(const Call& c) { (void)c;   const Value n3_115790 = c.fn->held_()[0];  Value x_115791 = c[0]; 
return Value(!equal(get(x_115791, NM(126), SITE(189530)), n3_115790));
}
// lathe 177442
Value w21166(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_6077;
}
// stands 177446
Value w21170(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_6095;
}
// function 177755
Value w21207(const Call& c) { (void)c;     Value p2_116410 = c[0]; 
(void)({ const Value t283961 = p2_116410; ({ const Value t283962[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16848)}; invoke(t283961, NM(61), SITE(191302), t283962, uint32_t(5)); }); });
(void)({ const Value t283963 = p2_116410; ({ const Value t283964[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(4144), Value(0.006)}; invoke(t283963, NM(117), SITE(191303), t283964, uint32_t(3)); }); });
(void)({ const Value t283965 = p2_116410; ({ const Value t283966[] = {TX(16849), Value(0.0), Value(0.015), Value(0.05), TX(4604)}; invoke(t283965, NM(174), SITE(191304), t283966, uint32_t(5)); }); });
(void)({ const Value t283967 = p2_116410; ({ const Value t283968[] = {TX(13364), Value(0.0), Value((-0.045)), Value(0.05), TX(4604)}; invoke(t283967, NM(174), SITE(191305), t283968, uint32_t(5)); }); });
return undefined;
}
// face6 177789
Value w21213(const Call& c) { Globals& G = *now_; (void)c;     Value p_116427 = c[0]; Value t_116428 = c[1]; Value f3_116429 = c[2]; Value d_116430 = c[3]; Value up6_116431 = c[4]; Value ear_116432 = c[5]; 
(void)({ const Value t284012 = p_116427; ({ const Value t284013[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_116432)}), listed({Value((-0.015)), Value(0.06)})}), f3_116429}; invoke(t284012, NM(124), SITE(191330), t284013, uint32_t(2)); }); });
(void)({ const Value t284014 = p_116427; ({ const Value t284015[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_116429}; invoke(t284014, NM(124), SITE(191331), t284015, uint32_t(2)); }); });
(void)({ const Value t284016 = p_116427; ({ const Value t284017[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_116429}; invoke(t284016, NM(549), SITE(191332), t284017, uint32_t(5)); }); });
(void)({ const Value t284018 = p_116427; ({ const Value t284019[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16860), Value(0.0)}; invoke(t284018, NM(549), SITE(191333), t284019, uint32_t(6)); }); });
(void)({ const Value t284020 = p_116427; ({ const Value t284021[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16866), Value(0.0)}; invoke(t284020, NM(124), SITE(191334), t284021, uint32_t(3)); }); });
for (Walk t284022(listed({Value((-0.03)), Value(0.03)})); t284022.next();) { Value a2_116433 = t284022.now();
if (truthy(({ const Value t284023 = up6_116431; !truthy(t284023) ? t284023 : Value((Jmod(num(t_116428), 4.7) > 0.14)); }))) { (void)({ const Value t284024 = p_116427; ({ const Value t284025[] = {a2_116433, Value(0.018), Value(0.011), Value(0.012), TX(16867), G.INK11_6056, Value(0.004)}; invoke(t284024, NM(549), SITE(191335), t284025, uint32_t(7)); }); });
 } else { (void)({ const Value t284026 = p_116427; ({ const Value t284027[] = {listed({listed({Value((num(a2_116433) - 0.012)), Value(0.017)}), listed({a2_116433, Value(0.013)}), listed({add(a2_116433, Value(0.012)), Value(0.017)})}), d_116430, Value(0.006)}; invoke(t284026, NM(117), SITE(191336), t284027, uint32_t(3)); }); });
 }
}
(void)({ const Value t284028 = p_116427; ({ const Value t284029[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_116430, Value(0.008)}; invoke(t284028, NM(117), SITE(191337), t284029, uint32_t(3)); }); });
return undefined;
}
// burrow 178036
Value w21217(const Call& c) { (void)c;     Value p_116446 = c[0]; Value V5_116447 = c[1]; Value P15_116448 = c[2]; Value s2_116449 = c[3]; 
return ({ const Value t284045 = p_116446; ({ const Value t284046[] = {({ const Value t284047 = V5_116447; ({ const Value t284048[] = {get(P15_116448, NM(2423), SITE(191348))}; invoke(t284047, NM(477), SITE(191349), t284048, uint32_t(1)); }); }), ({ Value t284049 = get(V5_116447, NM(8), SITE(191350)); add(t284049, Value((0.47 * num(get(V5_116447, NM(152), SITE(191351)))))); }), Value(function(w21218, "", 1, {}, 2))}; invoke(t284045, NM(81), SITE(191352), t284046, uint32_t(3)); }); });
}
// function 178052
Value w21221(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116455 = c[0]; 
for (Walk t284083(listed({Value((-1.12)), Value(1.16)})); t284083.next();) { Value a2_116456 = t284083.now();
{
(void)({ const Value t284084 = p3_116455; ({ const Value t284085[] = {a2_116456, Value(0.27), Value(0.27), TX(6670)}; invoke(t284084, NM(171), SITE(191374), t284085, uint32_t(4)); }); });
(void)({ const Value t284086 = p3_116455; ({ const Value t284087[] = {a2_116456, Value(0.27), Value(0.14), TX(1840)}; invoke(t284086, NM(171), SITE(191375), t284087, uint32_t(4)); }); });
}
}
(void)({ const Value t284088 = p3_116455; ({ const Value t284089[] = {TX(16878), ({ const Value t284090 = p3_116455; ({ const Value t284091[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16842)}), listed({Value(1.0), TX(16879)})}; invoke(t284090, NM(127), SITE(191376), t284091, uint32_t(6)); }); })}; invoke(t284088, NM(550), SITE(191377), t284089, uint32_t(2)); }); });
(void)({ const Value t284092[] = {p3_116455, listed({TX(16880), TX(16881), TX(16882), TX(16883), TX(16884)})}; call(G.folds_6081, undefined, t284092, uint32_t(2)); });
(void)({ const Value t284093 = p3_116455; ({ const Value t284094[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16848)}; invoke(t284093, NM(61), SITE(191378), t284094, uint32_t(5)); }); });
(void)({ const Value t284095 = p3_116455; ({ const Value t284096[] = {TX(16885), Value(0.01), Value(0.545), Value(0.085), TX(4604)}; invoke(t284095, NM(174), SITE(191379), t284096, uint32_t(5)); }); });
return undefined;
}
// function 179221
Value w21436(const Call& c) { (void)c;   const Value k_116900 = c.fn->held_()[0];  Value q2_116901 = c[0]; 
return Value(equal(element(q2_116901, 1.0), k_116900));
}
// function 179812
Value w21477(const Call& c) { (void)c;   const double o_117020 = num(c.fn->held_()[0]);  Value p_117022 = c[0]; 
(void)({ const Value t285610 = p_117022; ({ const Value t285611[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6352)}; invoke(t285610, NM(61), SITE(192507), t285611, uint32_t(5)); }); });
(void)({ const Value t285612 = p_117022; ({ const Value t285613[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_117020 > 0.5) ? TX(17066) : TX(4535)), Value(0.0)}; invoke(t285612, NM(61), SITE(192508), t285613, uint32_t(6)); }); });
if ((o_117020 > 0.3)) {
{
(void)({ const Value t285614 = p_117022; ({ const Value t285615[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_117020)), Value(0.5)}; invoke(t285614, NM(524), SITE(192509), t285615, uint32_t(6)); }); });
(void)({ const Value t285616 = p_117022; ({ const Value t285617[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_117020)), Value(1.2)}; invoke(t285616, NM(524), SITE(192510), t285617, uint32_t(6)); }); });
}
}
return undefined;
}
// wreck2 180625
Value w21624(const Call& c) { Globals& G = *now_; (void)c;     Value p_117392 = c[0]; Value bare6_117393 = c[1]; Value t_117394 = c[2]; 

(void)({ const Value t286715 = p_117392; ({ const Value t286716[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6609), G.INK14_6194, Value(0.04)}; invoke(t286715, NM(61), SITE(193271), t286716, uint32_t(7)); }); });
{ double a2_117400 = 4.7;
for (; (a2_117400 < 11.0); (void)(a2_117400 = (a2_117400 + 0.5))) {
(void)({ const Value t286718 = p_117392; ({ const Value t286719[] = {Value(a2_117400), Value(0.0), Value(0.06), Value(2.5), TX(17191), Value(0.0)}; invoke(t286718, NM(61), SITE(193272), t286719, uint32_t(6)); }); });
} }
(void)({ const Value t286720 = p_117392; ({ const Value t286721[] = {TX(17192), TX(17193), G.INK14_6194, Value(0.02)}; invoke(t286720, NM(550), SITE(193273), t286721, uint32_t(4)); }); });
(void)({ const Value t286722 = p_117392; ({ const Value t286723[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1900), G.INK14_6194, Value(0.04)}; invoke(t286722, NM(61), SITE(193274), t286723, uint32_t(7)); }); });
for (Walk t286724(listed({Value(0.3), Value(1.95)})); t286724.next();) { Value y_117401 = t286724.now();
(void)({ const Value t286725 = p_117392; ({ const Value t286726[] = {Value(0.02), add(y_117401, Value(0.1)), Value(0.1), TX(17194), G.INK14_6194, Value(0.012)}; invoke(t286725, NM(171), SITE(193275), t286726, uint32_t(6)); }); });
}
for (Walk t286727(listed({Value(0.82), Value(1.6)})); t286727.next();) { Value y_117402 = t286727.now();
(void)({ const Value t286728 = p_117392; ({ const Value t286729[] = {Value(0.25), y_117402, Value(6.2), Value(0.11), TX(1866), G.INK14_6194, Value(0.01)}; invoke(t286728, NM(61), SITE(193276), t286729, uint32_t(7)); }); });
}
for (Walk t286730(listed({Value(2.5), Value(3.9), Value(5.6)})); t286730.next();) { Value a2_117403 = t286730.now();
(void)({ const Value t286731 = p_117392; ({ const Value t286732[] = {a2_117403, Value(0.9), Value(0.12), Value(0.74), TX(17195), G.INK14_6194, Value(0.008)}; invoke(t286731, NM(61), SITE(193277), t286732, uint32_t(7)); }); });
}
for (Walk t286733(listed({Value(0.02), Value(2.2)})); t286733.next();) { Value y_117404 = t286733.now();
(void)f21625(1.35, y_117404, MISSING, p_117392);
}
(void)({ const Value t286734 = p_117392; ({ const Value t286735[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1882), G.INK14_6194, Value(0.02)}; invoke(t286734, NM(61), SITE(193278), t286735, uint32_t(7)); }); });
for (Walk t286736(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t286736.next();) { Value y_117405 = t286736.now();
(void)f21625(5.0, y_117405, MISSING, p_117392);
}
(void)({ const Value t286737 = p_117392; ({ const Value t286738[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1882), G.INK14_6194, Value(0.02)}; invoke(t286737, NM(61), SITE(193279), t286738, uint32_t(7)); }); });
(void)({ const Value t286739 = p_117392; ({ const Value t286740[] = {Value(5.0), Value(1.26), Value(0.26), TX(1840)}; invoke(t286739, NM(171), SITE(193280), t286740, uint32_t(4)); }); });
(void)({ const Value t286741 = p_117392; ({ const Value t286742[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1829), Value(0.09)}; invoke(t286741, NM(570), SITE(193281), t286742, uint32_t(3)); }); });
(void)({ const Value t286743 = p_117392; ({ const Value t286744[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4470), G.INK14_6194, Value(0.1)}; invoke(t286743, NM(61), SITE(193282), t286744, uint32_t(7)); }); });
(void)({ const Value t286745 = p_117392; ({ const Value t286746[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(4131), G.INK14_6194, Value(0.12)}; invoke(t286745, NM(61), SITE(193283), t286746, uint32_t(7)); }); });
(void)({ const Value t286747 = p_117392; ({ const Value t286748[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4446), G.INK14_6194, Value(0.08)}; invoke(t286747, NM(61), SITE(193284), t286748, uint32_t(7)); }); });
if (!truthy(bare6_117393)) {
{
(void)({ const Value t286749 = p_117392; ({ const Value t286750[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(17196), G.INK14_6194, Value(0.06)}; invoke(t286749, NM(61), SITE(193285), t286750, uint32_t(7)); }); });
(void)({ const Value t286751 = p_117392; ({ const Value t286752[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4456), G.INK14_6194, Value(0.05)}; invoke(t286751, NM(61), SITE(193286), t286752, uint32_t(7)); }); });
{ double n3_117406 = 0.0;
for (; (n3_117406 < 7.0); (n3_117406 = (n3_117406 + 1.0))) {
(void)({ const Value t286754 = p_117392; ({ const Value t286755[] = {Value((0.8 + (n3_117406 * 0.18))), Value(1.01), Value(0.014), TX(1864), Value(0.0)}; invoke(t286754, NM(171), SITE(193287), t286755, uint32_t(5)); }); });
} }
(void)({ const Value t286756 = p_117392; ({ const Value t286757[] = {Value(1.8), Value(1.26), Value(0.035), TX(1863)}; invoke(t286756, NM(171), SITE(193288), t286757, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t286758 = p_117392; ({ const Value t286759[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5620), Value(0.0)}; invoke(t286758, NM(61), SITE(193289), t286759, uint32_t(6)); }); });
for (Walk t286760(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t286760.next();) { const Value t286761 = listOf(t286760.now()); Value a2_117407 = element(t286761, 0.0); Value b_117408 = element(t286761, 1.0);
(void)({ const Value t286762 = p_117392; ({ const Value t286763[] = {glue({TX(89), a2_117407, TX(67), b_117408, TX(17197)}), Value(0.0), TX(1879), Value(0.02)}; invoke(t286762, NM(550), SITE(193290), t286763, uint32_t(4)); }); });
}
}
}
return undefined;
}
// play 180721
Value w21654(const Call& c) { (void)c;   const Value d_117482 = c.fn->held_()[0];  Value c2_117483 = c[0]; 
return f6386(c2_117483, d_117482);
}
// dropped 180819
Value w21673(const Call& c) { Globals& G = *now_; (void)c;     Value p_117513 = c[0]; Value x_117514 = c[1]; Value t286977 = c[2]; if (t286977.undef()) t286977 = Value(object()); Value o_117515 = t286977; Value t286978 = c[3]; if (t286978.undef()) t286978 = Value(0.0); Value y_117516 = t286978; 
(void)({ const Value t286979 = p_117513; ({ const Value t286980[] = {add(x_117514, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t286979, NM(239), SITE(193410), t286980, uint32_t(3)); }); });
(void)({ const Value t286981 = p_117513; ({ const Value t286982[] = {glue({TX(89), add(x_117514, Value(0.3)), TX(17211), add(x_117514, Value(0.6)), TX(17055), add(x_117514, Value(0.95)), TX(17212), add(x_117514, Value(0.7)), TX(4740), add(x_117514, Value(0.3)), TX(17213)}), TX(4705), Value(0.0)}; invoke(t286981, NM(550), SITE(193411), t286982, uint32_t(3)); }); });
(void)({ const Value t286983 = p_117513; ({ const Value t286984[] = {x_117514, add(Value((-0.03)), y_117516), Value(function(w21674, "", 1, {o_117515}, 2)), Value(0.035)}; invoke(t286983, NM(664), SITE(193412), t286984, uint32_t(4)); }); });
(void)({ const Value t286985 = p_117513; ({ const Value t286986[] = {listed({listed({add(x_117514, Value(1.05)), Value(0.0)}), listed({add(x_117514, Value(1.2)), Value(0.01)}), listed({add(x_117514, Value(1.17)), Value(0.09)}), listed({add(x_117514, Value(1.08)), Value(0.06)})}), TX(1836), G.INK14_6194, Value(0.006)}; invoke(t286985, NM(124), SITE(193413), t286986, uint32_t(4)); }); });
(void)({ const Value t286987 = p_117513; ({ const Value t286988[] = {listed({listed({add(x_117514, Value(0.72)), Value(0.0)}), listed({add(x_117514, Value(0.8)), Value(0.0)}), listed({add(x_117514, Value(0.77)), Value(0.05)})}), TX(1836), G.INK14_6194, Value(0.005)}; invoke(t286987, NM(124), SITE(193414), t286988, uint32_t(4)); }); });
return undefined;
}
// function 181875
Value w21717(const Call& c) { Globals& G = *now_; (void)c;     Value t_117660 = c[0]; 
return Value((num(t_117660) - G.HALF9_6268));
}
// function 182333
Value w21775(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117790 = c[0]; 
const Value t287460 = c2_117790; needObject(t287460); Value P15_117791 = get(t287460, NM(876), SITE(193753)); double x_117792 = (num(get(get(get(P15_117791, NM(81), SITE(193754)), NM(653), SITE(193755)), NM(7), SITE(193756))) - 0.3); Value w_117793 = ({ const Value t287461[] = {TX(3158), get(P15_117791, NM(715), SITE(193757)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287461, uint32_t(3)); }); Value h4_117794 = ({ const Value t287462[] = {TX(3158), get(P15_117791, NM(715), SITE(193758))}; construct(G.Way2_6036, t287462, uint32_t(2)); });
(void)({ const Value t287475 = ({ const Value t287473 = ({ const Value t287471 = ({ const Value t287469 = ({ const Value t287467 = ({ const Value t287465 = ({ const Value t287463 = w_117793; ({ const Value t287464[] = {Value(x_117792)}; invoke(t287463, NM(1127), SITE(193759), t287464, uint32_t(1)); }); }); ({ const Value t287466[] = {Value(1.0)}; invoke(t287465, NM(169), SITE(193760), t287466, uint32_t(1)); }); }); ({ const Value t287468[] = {TX(1209), Value(1.4)}; invoke(t287467, NM(1131), SITE(193761), t287468, uint32_t(2)); }); }); ({ const Value t287470[] = {TX(286), Value(1.6), made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t287469, NM(1131), SITE(193762), t287470, uint32_t(3)); }); }); ({ const Value t287472[] = {TX(1209), Value(2.0)}; invoke(t287471, NM(1131), SITE(193763), t287472, uint32_t(2)); }); }); ({ const Value t287474[] = {get(P15_117791, NM(715), SITE(193764))}; invoke(t287473, NM(1127), SITE(193765), t287474, uint32_t(1)); }); }); invoke(t287475, NM(101), SITE(193766), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117793, NM(174), SITE(193767)), listed({listed({Value((((x_117792 - num(get(P15_117791, NM(715), SITE(193768)))) / 1.15) + 3.4)), TX(3158), TX(17244)})}), Value(array()), Value(function(w21776, "at", 1, {w_117793, Value(x_117792), P15_117791}, 2))});
}
// function 182360
Value w21787(const Call& c) { (void)c;   const Value t_117822 = c.fn->held_()[0]; const Value t0_117820 = c.fn->held_()[1]; const double x_117818 = num(c.fn->held_()[2]);  Value p_117823 = c[0]; 
double u_117824 = std::fabs(std::sin(((num(t_117822) - num(t0_117820)) * 3.4)));
(void)({ const Value t287543 = p_117823; ({ const Value t287544[] = {listed({listed({Value((x_117818 + 0.14)), Value(1.9)}), listed({Value((x_117818 + 0.22)), Value((2.55 + (0.12 * u_117824)))})}), TX(2782), Value(0.028)}; invoke(t287543, NM(570), SITE(193824), t287544, uint32_t(3)); }); });
(void)({ const Value t287545 = p_117823; ({ const Value t287546[] = {listed({listed({Value((x_117818 + 0.14)), Value((2.55 + (0.12 * u_117824)))}), listed({Value((x_117818 + 0.32)), Value((2.55 + (0.12 * u_117824)))}), listed({Value((x_117818 + 0.3)), Value((2.72 + (0.12 * u_117824)))}), listed({Value((x_117818 + 0.16)), Value((2.72 + (0.12 * u_117824)))})}), TX(17249)}; invoke(t287545, NM(124), SITE(193825), t287546, uint32_t(2)); }); });
return undefined;
}
// about 183097
Value w21920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_118166 = c[0]; 
Value q2_118167 = ({ Value t288489; t288489 = ({ const Value t288490 = get(self, NM(4398), SITE(194614)); if (t288490.none()) goto L288488; element(t288490, n3_118166); }); L288488: t288489; }); Value s2_118168 = ({ Value t288492; t288492 = ({ const Value t288493 = get(get(self, NM(268), SITE(194615)), NM(3978), SITE(194616)); if (t288493.none()) goto L288491; element(t288493, n3_118166); }); L288491: t288492; });
Value o_118169 = ({ const Value t288503 = q2_118167; truthy(t288503) ? t288503 : ({ const Value t288502 = s2_118168; !truthy(t288502) ? t288502 : made(SHAPE(3005), {get(s2_118168, NM(103), SITE(194617)), ({ const Value t288497 = ({ Value t288495; t288495 = ({ const Value t288496 = element(G.KNOWN4_6314, n3_118166); if (t288496.none()) goto L288494; element(t288496, 0.0); }); L288494: t288495; }); !t288497.none() ? t288497 : Value((-20.0)); }), ({ const Value t288501 = ({ Value t288499; t288499 = ({ const Value t288500 = element(G.KNOWN4_6314, n3_118166); if (t288500.none()) goto L288498; element(t288500, 1.0); }); L288498: t288499; }); !t288501.none() ? t288501 : Value(0.0); })}); }); });
return (truthy(({ const Value t288510 = o_118169; !truthy(t288510) ? t288510 : get(self, NM(1134), SITE(194622)); })) ? ({ Obj* t288504 = object(3); copyInto(t288504, o_118169); t288504->put(NM(140), ({ Value t288505 = get(o_118169, NM(140), SITE(194618)); add(t288505, get(self, NM(1134), SITE(194619))); })); t288504->put(NM(1144), ({ Value t288507; t288507 = ({ const Value t288508 = get(o_118169, NM(1144), SITE(194620)); if (t288508.none()) goto L288506; ({ const Value t288509[] = {Value(function(w21921, "", 1, {self}, 2))}; invoke(t288508, NM(16), SITE(194621), t288509, uint32_t(1)); }); }); L288506: t288507; })); Value{t288504}; }) : o_118169);
}
// function 183514
Value w21964(const Call& c) { (void)c;   const Value q2_118307 = c.fn->held_()[0]; const Value now4_118304 = c.fn->held_()[1];   
return Value(({ Value t289172 = element(q2_118307, 0.0); (num(t289172) - num(call(now4_118304, undefined, nullptr, uint32_t(0)))); }));
}
// function 183745
Value w22008(const Call& c) { (void)c;   const Value R6_118400 = c.fn->held_()[0]; const Value G22_118398 = c.fn->held_()[1]; const double up6_118406 = num(c.fn->held_()[2]); const Value a2_118402 = c.fn->held_()[3];  Value p2_118447 = c[0]; 
return ({ const Value t289776 = R6_118400; ({ const Value t289777[] = {p2_118447, G22_118398, Value(up6_118406), a2_118402}; invoke(t289776, NM(1850), SITE(195899), t289777, uint32_t(4)); }); });
}
// make6 183826
Value w22024(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_118483 = c.fn->held_()[0]; const Value d_118485 = c.fn->held_()[1]; const Value h4_118484 = c.fn->held_()[2]; const Value s2_118489 = c.fn->held_()[3];  Value z2_118494 = c[0]; Value ox2_118495 = c[1]; Value oy2_118496 = c[2]; 
Value c2_118497 = ((!equal(Value(kindOf(globalOr(NM(2080)))), TX(0)) && !truthy(get(self, NM(2916), SITE(195990)))) ? ({ const Value t289843[] = {Value(Jround((num(w_118483) * num(d_118485)))), Value(Jround((num(h4_118484) * num(d_118485))))}; construct(global(NM(2080), SITE(195985)), t289843, uint32_t(2)); }) : ({ const Value t289844 = global(NM(50), SITE(195986)); ({ const Value t289845[] = {({ const Value t289846 = global(NM(5), SITE(195987)); ({ const Value t289847[] = {TX(19)}; invoke(t289846, NM(41), SITE(195988), t289847, uint32_t(1)); }); }), made(SHAPE(726), {Value(Jround((num(w_118483) * num(d_118485)))), Value(Jround((num(h4_118484) * num(d_118485))))})}; invoke(t289844, NM(55), SITE(195989), t289845, uint32_t(2)); }); })); Value b_118498 = ({ const Value t289848 = c2_118497; ({ const Value t289849[] = {TX(20)}; invoke(t289848, NM(43), SITE(195991), t289849, uint32_t(1)); }); });
(void)({ const Value t289850 = b_118498; ({ const Value t289851[] = {Value((num(d_118485) * num(z2_118494))), Value(0.0), Value(0.0), Value((num(d_118485) * num(z2_118494))), Value((num(d_118485) * num(ox2_118495))), Value((num(d_118485) * num(oy2_118496)))}; invoke(t289850, NM(118), SITE(195992), t289851, uint32_t(6)); }); });
if (truthy(get(s2_118489, NM(2398), SITE(195993)))) {
(void)({ const Value t289852[] = {b_118498}; call(G.readable_6329, undefined, t289852, uint32_t(1)); });
}
Value was_118499 = get(G.Pen2_2405, NM(493), SITE(195994));
(void)({ const Value t289853 = z2_118494; set(G.Pen2_2405, NM(493), t289853, SITE(195995)); t289853; });
if (truthy(({ Value t289854 = G.PLACE5_6236; element(t289854, get(self, NM(673), SITE(195996))); }))) {
(void)({ const Value t289856 = ({ Value t289855 = G.PLACE5_6236; element(t289855, get(self, NM(673), SITE(195997))); }); ({ const Value t289857[] = {b_118498, get(self, NM(789), SITE(195998)), get(self, NM(142), SITE(195999)), s2_118489, self}; invoke(t289856, NM(780), SITE(196000), t289857, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(673), SITE(196001)), TX(3158))) {
(void)({ Value t289858 = get(self, NM(789), SITE(196002)); f6030(b_118498, t289858, get(self, NM(142), SITE(196003)), s2_118489); });
} else {
(void)({ Value t289859 = get(self, NM(789), SITE(196004)); Value t289860 = get(self, NM(142), SITE(196005)); f6094(b_118498, t289859, t289860, s2_118489, get(self, NM(1709), SITE(196006))); });
}
}
(void)({ const Value t289861 = was_118499; set(G.Pen2_2405, NM(493), t289861, SITE(196007)); t289861; });
return c2_118497;
}
// function 184059
Value w22083(const Call& c) { (void)c;   const Value id_118634 = c.fn->held_()[0];  Value c3_118650 = c[0]; 
return Value(({ Value t290305 = get(c3_118650, NM(80), SITE(196428)); equal(t290305, Value(num(id_118634))); }));
}
// pushed2 184346
Value w22130(const Call& c) { (void)c;     Value G22_118771 = c[0]; 
return get(G22_118771, NM(461), SITE(196649));
}
// function 184350
Value w22135(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118784 = c[0]; 
return ({ const Value t290552 = p3_118784; ({ const Value t290553[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_6351, G.INK15_6338, Value(0.005)}; invoke(t290552, NM(61), SITE(196659), t290553, uint32_t(7)); }); });
}
// function 184467
Value w22151(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_118813 = c.fn->held_()[0];  Value p2_118816 = c[0]; 
return ({ const Value t290604[] = {p2_118816, h4_118813}; call(G.lid5_6368, undefined, t290604, uint32_t(2)); });
}
// function 184610
Value w22159(const Call& c) { Globals& G = *now_; (void)c;   const Value u_118839 = c.fn->held_()[0]; const Value d_118838 = c.fn->held_()[1];  Value p2_118840 = c[0]; 
(void)({ const Value t290661 = p2_118840; ({ const Value t290662[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4578), G.INK16_6364, Value(0.1)}; invoke(t290661, NM(61), SITE(196728), t290662, uint32_t(7)); }); });

(void)({ const Value t290663 = p2_118840; ({ const Value t290664[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4449), G.INK16_6364, Value(0.1)}; invoke(t290663, NM(61), SITE(196729), t290664, uint32_t(7)); }); });
(void)f22160((-0.05), 0.07, 0.56, 0.115, p2_118840);
(void)f22160((-0.03), (-0.04), 0.64, 0.12, p2_118840);
(void)f22160((-0.04), (-0.155), 0.58, 0.115, p2_118840);
(void)f22160((-0.07), (-0.255), 0.44, 0.1, p2_118840);
(void)({ const Value t290665 = p2_118840; ({ const Value t290666[] = {Value((-0.3)), Value(0.06), Value(function(w22162, "", 1, {}, 2)), Value(0.62)}; invoke(t290665, NM(664), SITE(196730), t290666, uint32_t(4)); }); });
for (Walk t290667(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t290667.next();) { const Value t290668 = listOf(t290667.now()); Value a2_118849 = element(t290668, 0.0); Value b_118850 = element(t290668, 1.0); Value w_118851 = element(t290668, 2.0);
(void)({ const Value t290669 = p2_118840; ({ const Value t290670[] = {listed({listed({a2_118849, b_118850}), listed({add(a2_118849, w_118851), add(b_118850, Value(0.012))})}), TX(17390), Value(0.02)}; invoke(t290669, NM(117), SITE(196731), t290670, uint32_t(3)); }); });
}
for (Walk t290671(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t290671.next();) { const Value t290672 = listOf(t290671.now()); Value a2_118852 = element(t290672, 0.0); Value b_118853 = element(t290672, 1.0);
(void)({ const Value t290673 = p2_118840; ({ const Value t290674[] = {a2_118852, Value((num(b_118853) - 0.035)), Value(0.05), Value(0.07), TX(17391), Value(0.0), Value(0.02)}; invoke(t290673, NM(61), SITE(196732), t290674, uint32_t(7)); }); });
}
Value X_118842 = ({ const Value t290675[] = {Value(0.85), Value(0.19), u_118839}; call(G.mix30_6362, undefined, t290675, uint32_t(3)); });
(void)({ const Value t290676 = p2_118840; ({ const Value t290677[] = {X_118842, Value((-0.112)), Value(0.075), Value(0.144), TX(17375), G.INK16_6364, Value(0.02)}; invoke(t290676, NM(61), SITE(196733), t290677, uint32_t(7)); }); });
(void)({ const Value t290678 = p2_118840; ({ const Value t290679[] = {Value((num(X_118842) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4748), G.INK16_6364, Value(0.012)}; invoke(t290678, NM(61), SITE(196734), t290679, uint32_t(7)); }); });
(void)({ const Value t290680 = p2_118840; ({ const Value t290681[] = {get(d_118838, NM(986), SITE(196735)), add(X_118842, Value(0.037)), Value((-0.06)), Value(0.05), TX(17392), TX(11), Value(600.0)}; invoke(t290680, NM(174), SITE(196736), t290681, uint32_t(7)); }); });
if (less(u_118839, Value(0.97), 1)) {
{ double n3_118854 = 0.0;
for (; (n3_118854 < 4.0); (n3_118854 = (n3_118854 + 1.0))) {
(void)({ const Value t290683 = p2_118840; ({ const Value t290684[] = {listed({listed({({ Value t290685 = add(X_118842, Value(0.04)); add(t290685, Value((0.1 * std::cos(((n3_118854 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_118854 * 1.57) + 0.8)))))}), listed({({ Value t290686 = add(X_118842, Value(0.04)); add(t290686, Value((0.16 * std::cos(((n3_118854 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_118854 * 1.57) + 0.8)))))})}), TX(17393), Value(0.012)}; invoke(t290683, NM(117), SITE(196737), t290684, uint32_t(3)); }); });
} }
}
return undefined;
}
// at17 184641
Value w22169(const Call& c) { (void)c;     Value d_118871 = c[0]; Value o_118872 = c[1]; 
return ({ Obj* t290709 = object(6); t290709->put(NM(495), get(d_118871, NM(495), SITE(196765))); t290709->put(NM(1223), get(d_118871, NM(1223), SITE(196766))); t290709->put(NM(2121), get(d_118871, NM(2121), SITE(196767))); t290709->put(NM(1455), get(d_118871, NM(1455), SITE(196768))); t290709->put(NM(673), TX(2385)); copyInto(t290709, o_118872); Value{t290709}; });
}
// function 185711
Value w22325(const Call& c) { (void)c;      
return Value(0.0);
}
// function 186280
Value w22373(const Call& c) { (void)c;     Value p2_119737 = c[0]; 
return ({ const Value t293102 = p2_119737; ({ const Value t293103[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17646), Value(0.0)}; invoke(t293102, NM(61), SITE(198618), t293103, uint32_t(6)); }); });
}
// constructor 186631
Value w22436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119971 = c[0]; Value name_119972 = c[1]; Value heard_119973 = c[2]; 
(void)({ const Value t293560 = app_119971; set(self, NM(3851), t293560, SITE(198868)); t293560; });
(void)({ const Value t293561 = heard_119973; set(self, NM(2116), t293561, SITE(198869)); t293561; });
Value b_119974 = ({ const Value t293564 = ({ const Value t293562 = global(NM(5), SITE(198870)); ({ const Value t293563[] = {TX(14143)}; invoke(t293562, NM(41), SITE(198871), t293563, uint32_t(1)); }); }); set(self, NM(476), t293564, SITE(198872)); t293564; });
(void)({ const Value t293565 = TX(14143); set(b_119974, NM(199), t293565, SITE(198873)); t293565; });
(void)({ const Value t293566 = name_119972; set(b_119974, NM(2555), t293566, SITE(198874)); t293566; });
(void)({ const Value t293567 = TX(17717); set(b_119974, NM(108), t293567, SITE(198875)); t293567; });
(void)({ const Value t293568 = get(b_119974, NM(2606), SITE(198876)); set(self, NM(186), t293568, SITE(198877)); t293568; });
(void)({ const Value t293571 = ({ const Value t293569 = get(self, NM(186), SITE(198878)); ({ const Value t293570[] = {TX(20)}; invoke(t293569, NM(43), SITE(198879), t293570, uint32_t(1)); }); }); set(self, NM(7), t293571, SITE(198880)); t293571; });
(void)({ const double t293572 = 0.0; set(self, NM(174), Value(t293572), SITE(198881)); t293572; });
(void)({ Value t293574; t293574 = ({ const Value t293576 = ({ const Value t293575 = get(global(NM(421), SITE(198882)), NM(5), SITE(198883)); if (t293575.none()) goto L293573; get(t293575, NM(4423), SITE(198884)); }); if (t293576.none()) goto L293573; const Value t293577 = get(t293576, NM(2561), SITE(198885)); if (t293577.none()) goto L293573; ({ const Value t293578[] = {TX(17325), Value(function(w22437, "", 0, {self}, 2))}; call(t293577, t293576, t293578, uint32_t(2)); }); }); L293573: t293574; });
return self;
}
// function 186934
Value w22477(const Call& c) { (void)c;     Value p2_120110 = c[0]; 
return ({ const Value t294027 = p2_120110; ({ const Value t294028[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t294027, NM(239), SITE(199248), t294028, uint32_t(4)); }); });
}
// shine 187350
Value w22529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_120354 = c[0]; 
return (less(u_120354, Value(0.0), 0) ? Value(0.0) : ({ const Value t294616 = global(NM(14), SITE(199643)); ({ Arr* t294617 = array(2); t294617->push(Value(0.0)); spread(t294617, ({ const Value t294618 = G.FIRE_6516; ({ const Value t294619[] = {Value(function(w22530, "", 1, {u_120354}, 2))}; invoke(t294618, NM(16), SITE(199644), t294619, uint32_t(1)); }); })); const Value t294617r = invoke(t294616, NM(130), SITE(199645), t294617->a, uint32_t(t294617->n)); keep(t294617); t294617r; }); }));
}
// live 188606
Value w22729(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120967 = c.fn->held_()[0];  Value p_120968 = c[0]; Value t_120969 = c[1]; 
Value u_120970 = ({ const Value t296244[] = {t_120969, Value(3.0), Value(3.7)}; call(G.st5_6477, undefined, t296244, uint32_t(3)); });
if (less(t_120969, Value(2.2), 0)) {
(void)({ const Value t296245[] = {p_120968, t_120969, TX(3051), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_6531, undefined, t296245, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_120967, NM(2146), SITE(200269)), TX(766)) && !equal(get(q2_120967, NM(2146), SITE(200270)), TX(4699)))) {
(void)({ const Value t296246 = p_120968; ({ const Value t296247[] = {Value(1.9), Value(0.74), Value(function(w22730, "", 1, {}, 2))}; invoke(t296246, NM(664), SITE(200271), t296247, uint32_t(3)); }); });
}
(void)({ const Value t296248[] = {p_120968, Value(2.0), TX(3051), made(SHAPE(3108), {t_120969, made(SHAPE(1722), {listed({({ const Value t296249[] = {Value(0.08), Value(0.46), u_120970}; call(G.mix37_6522, undefined, t296249, uint32_t(3)); }), ({ const Value t296250[] = {Value((-0.46)), Value((-0.16)), u_120970}; call(G.mix37_6522, undefined, t296250, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_120970)))), Value(0.03)})})}; call(G.man2_6530, undefined, t296248, uint32_t(4)); });
}
}
(void)({ const Value t296251[] = {p_120968, Value(3.35), TX(3154), made(SHAPE(3091), {add(t_120969, Value(1.0)), Value((-1.0)), TX(1396)})}; call(G.man2_6530, undefined, t296251, uint32_t(4)); });
if (less(u_120970, Value(0.2), 1)) {
(void)({ const Value t296252 = p_120968; ({ const Value t296253[] = {add(Value((2.0 + 0.03)), ({ const Value t296254[] = {Value(0.08), Value(0.46), u_120970}; call(G.mix37_6522, undefined, t296254, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t296255[] = {Value((-0.46)), Value((-0.16)), u_120970}; call(G.mix37_6522, undefined, t296255, uint32_t(3)); }))) - 0.03)), Value(function(w22731, "", 1, {t_120969}, 2))}; invoke(t296252, NM(664), SITE(200272), t296253, uint32_t(3)); }); });
}
return undefined;
}
// eleven 188653
Value f22739(Value p2_120994, double W9_120982, double H7_120983) { Globals& G = *now_; 
return ({ const Value t296311[] = {p2_120994, Value(W9_120982), Value(H7_120983), Value(11.0), Value(function(w22740, "", 1, {Value(H7_120983)}, 2))}; call(G.page3_6553, undefined, t296311, uint32_t(5)); });
}
Value w22739(const Call& c) { (void)c; const double W9_120982 = num(c.fn->held_()[0]); const double H7_120983 = num(c.fn->held_()[1]); return Value(f22739(c[0], W9_120982, H7_120983)); }
// hold 188735
Value w22754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t296409 = ({ const Value t296407 = ({ const Value t296406 = get(self, NM(550), SITE(200352)); !truthy(t296406) ? t296406 : get(get(self, NM(476), SITE(200353)), NM(2016), SITE(200354)); }); !truthy(t296407) ? t296407 : get(get(self, NM(186), SITE(200355)), NM(3841), SITE(200356)); }); !truthy(t296409) ? t296409 : Value((!truthy(get(self, NM(481), SITE(200357))) || ({ Value t296408 = get(self, NM(4), SITE(200358)); !equal(t296408, get(get(self, NM(186), SITE(200359)), NM(3841), SITE(200360))); }))); }))) {
{
(void)({ const Value t296410 = get(get(self, NM(186), SITE(200361)), NM(3841), SITE(200362)); set(self, NM(4), t296410, SITE(200363)); t296410; });
(void)({ const Value t296411 = global(NM(422), SITE(200364)); set(self, NM(2811), t296411, SITE(200365)); t296411; });
(void)({ const Value t296412 = null; set(self, NM(481), t296412, SITE(200366)); t296412; });
(void)({ const Value t296413 = self; invoke(t296413, NM(451), SITE(200367), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flagline 189128
Value w22781(const Call& c) { Globals& G = *now_; (void)c;     Value p_121160 = c[0]; Value a2_121161 = c[1]; Value y02_121162 = c[2]; Value y12_121163 = c[3]; 
{ double i_121164 = 0.0;
for (; (i_121164 < 6.0); (i_121164 = (i_121164 + 1.0))) {
(void)({ const Value t296629 = p_121160; ({ const Value t296630[] = {listed({listed({add(a2_121161, Value((truthy(double(i32(i_121164) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t296631[] = {y02_121162, y12_121163, Value((i_121164 / 6.0))}; call(G.mix38_6577, undefined, t296631, uint32_t(3)); })}), listed({({ Value t296632 = add(a2_121161, Value(0.09)); add(t296632, Value((truthy(double(i32(i_121164) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t296633[] = {y02_121162, y12_121163, Value((i_121164 / 6.0))}; call(G.mix38_6577, undefined, t296633, uint32_t(3)); })}), listed({({ Value t296634 = add(a2_121161, Value(0.09)); add(t296634, Value((truthy(double(i32(i_121164) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t296635[] = {y02_121162, y12_121163, Value(((i_121164 + 1.0) / 6.0))}; call(G.mix38_6577, undefined, t296635, uint32_t(3)); })}), listed({add(a2_121161, Value((truthy(double(i32(i_121164) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t296636[] = {y02_121162, y12_121163, Value(((i_121164 + 1.0) / 6.0))}; call(G.mix38_6577, undefined, t296636, uint32_t(3)); })})}), TX(18115), Value(0.0)}; invoke(t296629, NM(124), SITE(200523), t296630, uint32_t(3)); }); });
} }
return undefined;
}
// w 189148
double f22786(double u_121180, Value t_121177) { Globals& G = *now_; 
return ((0.11 * u_121180) * num(({ const Value t296666[] = {Value(((num(t_121177) * 4.2) - (u_121180 * 3.4)))}; call(G.sin12_6578, undefined, t296666, uint32_t(1)); })));
}
// hand7 189163
Value f22789(double q2_121196, double l_121197, double w_121198, Value c2_121199, Value p_121185, Value a2_121186, Value r4_121188, Value b_121187) { Globals& G = *now_; if (missing(c2_121199)) c2_121199 = TX(17897); 
return ({ const Value t296696 = p_121185; ({ const Value t296697[] = {listed({listed({Value((num(a2_121186) - ((num(({ const Value t296698[] = {Value(q2_121196)}; call(G.sin12_6578, undefined, t296698, uint32_t(1)); })) * num(r4_121188)) * 0.1))), Value((num(b_121187) - ((num(({ const Value t296699[] = {Value(q2_121196)}; call(G.cos11_6579, undefined, t296699, uint32_t(1)); })) * num(r4_121188)) * 0.1)))}), listed({add(a2_121186, Value(((num(({ const Value t296700[] = {Value(q2_121196)}; call(G.sin12_6578, undefined, t296700, uint32_t(1)); })) * num(r4_121188)) * l_121197))), add(b_121187, Value(((num(({ const Value t296701[] = {Value(q2_121196)}; call(G.cos11_6579, undefined, t296701, uint32_t(1)); })) * num(r4_121188)) * l_121197)))})}), c2_121199, Value(w_121198)}; invoke(t296696, NM(117), SITE(200556), t296697, uint32_t(3)); }); });
}
// thistle 189200
Value w22797(const Call& c) { (void)c;     Value p_121232 = c[0]; Value a2_121233 = c[1]; Value b_121234 = c[2]; Value t296748 = c[3]; if (t296748.undef()) t296748 = Value(1.0); Value s2_121235 = t296748; 
return ({ const Value t296749 = p_121232; ({ const Value t296750[] = {a2_121233, b_121234, Value(function(w22798, "", 1, {}, 2)), Value(0.0), s2_121235}; invoke(t296749, NM(664), SITE(200576), t296750, uint32_t(5)); }); });
}
// live 189839
Value w22908(const Call& c) { Globals& G = *now_; (void)c;     Value p_121517 = c[0]; Value t_121518 = c[1]; Value q3_121519 = c[2]; 
(void)({ const Value t297686 = q3_121519; ({ const Value t297687[] = {p_121517, t_121518, TX(3247), Value(1.65), made(SHAPE(635), {TX(499)})}; invoke(t297686, NM(2190), SITE(201012), t297687, uint32_t(5)); }); });
(void)({ const Value t297688 = p_121517; ({ const Value t297689[] = {Value(3.2), Value(0.0), Value(function(w22909, "", 1, {}, 2))}; invoke(t297688, NM(664), SITE(201013), t297689, uint32_t(3)); }); });
(void)({ const Value t297690[] = {p_121517, t_121518, Value(3.22), Value(0.86)}; call(G.steam3_6538, undefined, t297690, uint32_t(4)); });
(void)({ const Value t297691 = q3_121519; ({ const Value t297692[] = {p_121517, t_121518, TX(3051), Value(4.05), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t297691, NM(2190), SITE(201014), t297692, uint32_t(5)); }); });
Value a2_121520 = ({ const Value t297693 = q3_121519; ({ const Value t297694[] = {p_121517, t_121518, TX(15179), Value(6.7), made(SHAPE(3148), {Value((-1.0)), TX(18309), TX(18309), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t297693, NM(2190), SITE(201015), t297694, uint32_t(6)); }); });
if (!equal(a2_121520, null)) {
{
(void)({ const Value t297695 = p_121517; ({ const Value t297696[] = {a2_121520, Value(0.0), Value(function(w22911, "", 1, {}, 2))}; invoke(t297695, NM(664), SITE(201016), t297696, uint32_t(3)); }); });
}
}
return undefined;
}
// bracket 190677
Value w23058(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121950 = c[0]; 
return ({ const Value t298863[] = {Value(0.74), Value(0.0), Value(function(w23059, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(2108), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(4246), Value((-16.0)), Value(0.5)})}), Value(function(w23060, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298863, uint32_t(4)); });
}
// function 190725
Value w23070(const Call& c) { (void)c;   const double spin_121991 = num(c.fn->held_()[0]);  Value p2_121992 = c[0]; 
return ({ const Value t298950 = p2_121992; ({ const Value t298951[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(3192), {Value(1.0), Value(1.0), Value(false), Value(spin_121991), Value(0.0)})}; invoke(t298950, NM(1137), SITE(201577), t298951, uint32_t(5)); }); });
}
// function 190754
Value w23077(const Call& c) { Globals& G = *now_; (void)c;     Value p_122013 = c[0]; Value w_122014 = c[1]; Value h4_122015 = c[2]; 
(void)({ const Value t298980[] = {p_122013, w_122014, h4_122015, made(SHAPE(3193), {Value(0.5), Value(0.0)})}; call(G.FAR15_6627, undefined, t298980, uint32_t(4)); });
(void)({ const Value t298981 = p_122013; ({ const Value t298982[] = {Value((-0.1)), Value((num(h4_122015) * 0.06)), add(w_122014, Value(0.2)), Value((num(h4_122015) * 0.9)), TX(4454), Value(0.0)}; invoke(t298981, NM(61), SITE(201589), t298982, uint32_t(6)); }); });
(void)({ const Value t298983 = p_122013; ({ const Value t298984[] = {Value(0.1), Value((num(h4_122015) * 0.3)), Value(1.85), Value((num(h4_122015) * 0.6)), ({ const Value t298985 = p_122013; ({ const Value t298986[] = {Value(0.0), Value((num(h4_122015) * 0.3)), Value(0.0), Value((num(h4_122015) * 0.9)), listed({Value(0.0), TX(18284)}), listed({Value(0.4), TX(18516)}), listed({Value(1.0), TX(18286)})}; invoke(t298985, NM(127), SITE(201590), t298986, uint32_t(7)); }); }), Value(0.0)}; invoke(t298983, NM(61), SITE(201591), t298984, uint32_t(6)); }); });
(void)({ const Value t298987 = p_122013; ({ const Value t298988[] = {Value(0.92), Value((num(h4_122015) * 0.2)), Value(0.06), Value((num(h4_122015) * 0.74)), TX(361), Value(0.0)}; invoke(t298987, NM(61), SITE(201592), t298988, uint32_t(6)); }); });
return undefined;
}
// over 190903
Value w23112(const Call& c) { (void)c;     Value p_122117 = c[0]; Value t_122118 = c[1]; Value q3_122119 = c[2]; 
(void)({ const Value t299223 = p_122117; ({ const Value t299224[] = {Value(0.96), Value((num(get(q3_122119, NM(542), SITE(201714))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t299223, NM(524), SITE(201715), t299224, uint32_t(5)); }); });
return undefined;
}
// function 190989
Value w23125(const Call& c) { Globals& G = *now_; (void)c;     Value p_122163 = c[0]; Value w_122164 = c[1]; Value h4_122165 = c[2]; 
(void)({ const Value t299356[] = {p_122163, w_122164, h4_122165, TX(18313), TX(18567)}; call(G.night10_6539, undefined, t299356, uint32_t(5)); });
for (Walk t299357(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t299357.next();) { const Value t299358 = listOf(t299357.now()); Value a2_122166 = element(t299358, 0.0); Value b_122167 = element(t299358, 1.0); Value r4_122168 = element(t299358, 2.0);
(void)({ const Value t299359 = p_122163; ({ const Value t299360[] = {a2_122166, Value((num(h4_122165) * num(b_122167))), r4_122168, TX(18568), Value(0.0)}; invoke(t299359, NM(171), SITE(201779), t299360, uint32_t(5)); }); });
}
return undefined;
}
// key 191174
Value w23168(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122291 = c[0]; 
return ({ const Value t299624[] = {Value(0.7), Value(0.0), Value(function(w23169, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1405), Value((-14.0)), Value(0.5)})}), Value(function(w23170, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299624, uint32_t(4)); });
}
// quit 192189
Value w23351(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122891 = c[0]; 
Value W9_122892 = ({ const Value t301199[] = {q2_122891, Value(9.2)}; call(G.fit4_6706, undefined, t301199, uint32_t(2)); }); double c2_122893 = (1.3 + (num(({ const Value t301200[] = {get(q2_122891, NM(1062), SITE(203133))}; call(G.long3_6532, undefined, t301200, uint32_t(1)); })) / 2.0)); Value e_122894 = add(Value(1.3), ({ const Value t301201[] = {get(q2_122891, NM(1062), SITE(203134))}; call(G.long3_6532, undefined, t301201, uint32_t(1)); }));
return ({ const Value t301202[] = {q2_122891, W9_122892, made(SHAPE(3229), {Value(6.5), listed({listed({Value(0.3), TX(5030), Value((-11.0)), Value(0.7), Value(0.5)}), listed({Value(3.5), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23352, "back", 1, {}, 2)), Value(function(w23353, "live", 2, {q2_122891, W9_122892, Value(c2_122893), e_122894}, 2))})}; call(G.base10_6709, undefined, t301202, uint32_t(3)); });
}
// function 192280
Value w23363(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122911 = c.fn->held_()[0];  Value p3_122930 = c[0]; 
return ({ const Value t301334[] = {p3_122930, Value(2.3), TX(4728), made(SHAPE(3237), {TX(2385), Value(1.0), Value(0.0), t_122911, made(SHAPE(1040), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})}), Value(0.42)}; call(G.man2_6530, undefined, t301334, uint32_t(5)); });
}
// function 192516
Value w23414(const Call& c) { Globals& G = *now_; (void)c;     Value l_123037 = c[0]; 
return ({ const Value t301630 = l_123037; !truthy(t301630) ? t301630 : ({ const Value t301629[] = {l_123037}; call(G.useHorns2_5835, undefined, t301629, uint32_t(1)); }); });
}
// function 193847
Value w23689(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303801 = G.pa_6745; ({ const Value t303802[] = {Value(0.0), TX(501)}; invoke(t303801, NM(1173), SITE(205637), t303802, uint32_t(2)); }); });
}
// display 195539
Value w23987(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305497[] = {made(SHAPE(3285), {({ Obj* t305498 = object(1); copyInto(t305498, G.DISPLAY_6760); Value{t305498}; }), ({ Obj* t305499 = object(2); copyInto(t305499, get(G.S43_6763, NM(2566), SITE(207182))); copyInto(t305499, ({ const Value t305500[] = {G.CONTROLS_6761, G.TOUCH_7058}; call(G.only_7060, undefined, t305500, uint32_t(2)); })); Value{t305499}; })})}; call(G.put6_7054, undefined, t305497, uint32_t(1)); });
(void)({ const Value t305501 = G.tour_7081; ({ const Value t305502[] = {TX(2903), get(G.TOUR_5543, NM(682), SITE(207183))}; invoke(t305501, NM(716), SITE(207184), t305502, uint32_t(2)); }); });
(void)({ const Value t305503 = G.tour_7081; invoke(t305503, NM(137), SITE(207185), nullptr, uint32_t(0)); });
(void)f6861();
return undefined;
}
// lit7 196460
Value w24134(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(G.sheet9_6987, TX(3026)) ? TX(3355) : (truthy(get(G.S43_6763, NM(680), SITE(207869))) ? TX(5100) : (truthy(({ const Value t306262 = get(G.tour_7081, NM(2529), SITE(207867)); truthy(t306262) ? t306262 : Value(equal(get(G.S43_6763, NM(603), SITE(207868)), TX(52))); })) ? TX(3355) : (equal(get(G.S43_6763, NM(603), SITE(207866)), TX(2385)) ? TX(637) : get(G.S43_6763, NM(603), SITE(207865))))));
}
// open9 196543
Value w24140(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306322 = get(G.S43_6763, NM(2547), SITE(207908)); !truthy(t306322) ? t306322 : Value(!truthy(get(({ const Value t306321[] = {TX(5065)}; call(G.__6736, undefined, t306321, uint32_t(1)); }), NM(1158), SITE(207909)))); });
}
// function 196703
Value w24192(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306572[] = {Value(false)}; call(G.horn2_6889, undefined, t306572, uint32_t(1)); });
}
// function 197822
Value w24258(const Call& c) { (void)c;     Value e_124259 = c[0]; 
return ({ const Value t306967 = e_124259; invoke(t306967, NM(2563), SITE(208442), nullptr, uint32_t(0)); });
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)w17, "leafwork.js:27 function"},
{(const void*)w37, "leafwork.js:84 function"},
{(const void*)f92, "traffic.js:26 at19"},
{(const void*)w104, "traffic.js:53 front"},
{(const void*)w265, "carart.js:1396 lineTo"},
{(const void*)f335, "carart.js:1584 seg2"},
{(const void*)f422, "trains.js:10 trainAt"},
{(const void*)f511, "germanykit.js:59 cover"},
{(const void*)f533, "waterface.js:40 body3"},
{(const void*)w711, "road.js:143 function"},
{(const void*)w857, "roadcars.js:75 function"},
{(const void*)w951, "figure.js:164 function"},
{(const void*)w1095, "fauna.js:216 function"},
{(const void*)f1100, "fauna.js:273 fowl"},
{(const void*)w1191, "stationroom.js:83 function"},
{(const void*)f1224, "roadstop.js:16 far8"}, {(const void*)w1224, "roadstop.js:16 far8"},
{(const void*)f1233, "roadstop.js:32 boxes"},
{(const void*)w1237, "roadstop.js:34 Y"},
{(const void*)f1303, "restplace.js:57 restCard"},
{(const void*)w1354, "stationlocal.js:65 function"},
{(const void*)g1394, "stationlocal.js:93 function"}, {(const void*)w1394, "stationlocal.js:93 function"},
{(const void*)w1468, "stationlocal.js:134 function"},
{(const void*)w1486, "stationlocal.js:149 function"},
{(const void*)g1713, "stationrest.js:61 function"}, {(const void*)w1713, "stationrest.js:61 function"},
{(const void*)g1796, "stationmoonrest.js:42 function"}, {(const void*)w1796, "stationmoonrest.js:42 function"},
{(const void*)g1799, "stationplays.js:21 bring"}, {(const void*)w1799, "stationplays.js:21 bring"},
{(const void*)g1804, "stationplays.js:26 pickup"}, {(const void*)w1804, "stationplays.js:26 pickup"},
{(const void*)g1848, "stationmoon.js:23 function"}, {(const void*)w1848, "stationmoon.js:23 function"},
{(const void*)w2067, "roadcut.js:17 function"},
{(const void*)w2102, "groundwork.js:19 function"},
{(const void*)w2186, "roadpaint.js:79 function"},
{(const void*)f2255, "lightview.js:36 dazzle"},
{(const void*)f2478, "roadview.js:733 tall2"},
{(const void*)f2563, "roadview.js:891 rope3"},
{(const void*)f2591, "roadview.js:208 fade"},
{(const void*)f2628, "roadview.js:312 blocked"}, {(const void*)w2628, "roadview.js:312 blocked"},
{(const void*)f2630, "roadview.js:313 inCut"},
{(const void*)f2839, "nevadaland.js:58 r4"},
{(const void*)f2903, "nevadaland.js:180 suburbWall"},
{(const void*)w2970, "africahouses.js:23 tinhouse"},
{(const void*)f3049, "stalls.js:45 hung2"},
{(const void*)w3093, "asiaview.js:127 function"},
{(const void*)f3116, "asiaview.js:175 r4"},
{(const void*)f3168, "asiaplaces.js:57 open11"},
{(const void*)f3185, "asiaplaces.js:100 oldstreet"},
{(const void*)f3187, "asiaplaces.js:102 r4"}, {(const void*)w3187, "asiaplaces.js:102 r4"},
{(const void*)w3188, "asiaplaces.js:102 function"},
{(const void*)f3257, "asiabazaar.js:43 shophouse"},
{(const void*)f3263, "floridaview.js:70 thicket2"},
{(const void*)f3265, "floridaview.js:75 coastline"},
{(const void*)w3521, "mooncity.js:143 function"},
{(const void*)f3526, "mooncity.js:147 P15"},
{(const void*)f3551, "mooncity.js:185 t"},
{(const void*)f3557, "mooncity.js:191 cave"}, {(const void*)w3557, "mooncity.js:191 cave"},
{(const void*)f3622, "moonsky.js:39 earth"},
{(const void*)f3688, "moonrest.js:31 leg3"},
{(const void*)w3730, "dreamview.js:131 function"},
{(const void*)f3754, "japankit.js:140 paddies2"},
{(const void*)w3799, "japantokyo.js:51 function"},
{(const void*)f3951, "japansights.js:44 tunnelmouth"}, {(const void*)w3951, "japansights.js:44 tunnelmouth"},
{(const void*)w4234, "gorge.js:75 function"},
{(const void*)w4286, "sown.js:48 function"},
{(const void*)f4362, "gallery.js:19 W9"},
{(const void*)w4393, "borewall.js:8 function"},
{(const void*)f4403, "borewall.js:30 glow4"},
{(const void*)w4408, "borewall.js:39 function"},
{(const void*)f4418, "borewall.js:57 flag3"},
{(const void*)w4423, "fans.js:29 tone3"},
{(const void*)w4480, "sites.js:338 function"},
{(const void*)w4579, "form3.js:39 function"},
{(const void*)w4614, "form3.js:102 function"},
{(const void*)w4662, "form3.js:131 function"},
{(const void*)f4698, "form3.js:177 round14"},
{(const void*)w4794, "storypeople.js:15 carla"},
{(const void*)f4894, "gate.js:16 crowd4"},
{(const void*)f4901, "gate.js:26 own9"},
{(const void*)f5024, "skin.js:21 fill"},
{(const void*)w5129, "solid.js:69 function"},
{(const void*)w5183, "solid.js:88 function"},
{(const void*)w5185, "solid.js:90 function"},
{(const void*)w5246, "solid.js:151 function"},
{(const void*)w5265, "solid.js:163 free"},
{(const void*)w5281, "rows.js:8 function"},
{(const void*)f5305, "marks.js:21 traces"},
{(const void*)f5313, "pools.js:19 splashes"},
{(const void*)f5371, "crash.js:131 face7"},
{(const void*)w5391, "carbook.js:20 function"},
{(const void*)f5453, "surround.js:15 corner3"},
{(const void*)w5509, "board.js:124 function"},
{(const void*)f5594, "builder.js:14 knows"},
{(const void*)w5700, "story.js:570 function"},
{(const void*)f5774, "career.js:258 you"},
{(const void*)w5776, "career.js:267 decide"},
{(const void*)w5787, "career.js:292 function"},
{(const void*)w5953, "career.js:893 function"},
{(const void*)w5976, "career.js:929 function"},
{(const void*)w6156, "shopollie.js:62 function"},
{(const void*)w6168, "shopollie.js:68 function"},
{(const void*)w6176, "shopollie.js:72 function"},
{(const void*)w6247, "shopdrive.js:40 function"},
{(const void*)w6269, "shophome.js:22 function"},
{(const void*)f6502, "shopshed.js:283 mostly"},
{(const void*)w6513, "shopshed.js:296 function"},
{(const void*)f6524, "shoppaint.js:18 painter"},
{(const void*)w6527, "shoppaint.js:31 view"},
{(const void*)w6542, "shoppaint.js:56 room6"},
{(const void*)f6556, "shopacts.js:27 pads"},
{(const void*)w6573, "shopacts.js:48 function"},
{(const void*)w6624, "shopacts.js:133 function"},
{(const void*)w6664, "shopvoice.js:79 function"},
{(const void*)f6682, "shopdeal.js:72 haggle"},
{(const void*)f6694, "shopdeal.js:95 sold"},
{(const void*)w6743, "shopbig.js:52 at"},
{(const void*)f6780, "storynear.js:89 T6"},
{(const void*)f6852, "main.js:337 screenful"}, {(const void*)w6852, "main.js:337 screenful"},
{(const void*)w6931, "shim.js:2 getElementById"},
{(const void*)w6967, "draw.js:35 tell"},
{(const void*)w6977, "draw.js:59 chip"},
{(const void*)w7081, "draw.js:261 few"},
{(const void*)w7138, "draw.js:361 Y"},
{(const void*)w7175, "dials2.js:42 back"},
{(const void*)w7183, "dials2.js:63 function"},
{(const void*)w7358, "dials.js:32 snail"},
{(const void*)w7402, "dials.js:112 ticks"},
{(const void*)w7430, "dials.js:146 disc"},
{(const void*)f7506, "dials.js:317 side8"},
{(const void*)w7662, "clocks.js:7 rgb"},
{(const void*)w7743, "clocks.js:227 function"},
{(const void*)w7795, "clocks.js:348 glowOf"},
{(const void*)w7822, "report.js:27 start"},
{(const void*)w7897, "roadshape.js:77 trackZ"},
{(const void*)w7906, "motion.js:31 soften"},
{(const void*)w7918, "motion.js:80 ground"},
{(const void*)w7993, "loads.js:22 cardboard"},
{(const void*)w8063, "threewheel.js:64 function"},
{(const void*)w8087, "traffic.js:23 drv"},
{(const void*)w8189, "traffic.js:260 nose"},
{(const void*)w8386, "traffic.js:606 back"},
{(const void*)w8603, "dusk.js:32 function"},
{(const void*)w8651, "carart.js:1472 function"},
{(const void*)w8715, "young.js:20 pane2"},
{(const void*)w8726, "young.js:35 tube4"},
{(const void*)w8746, "young.js:301 front"},
{(const void*)f8777, "young.js:597 w"},
{(const void*)w8810, "bikes.js:35 chain"},
{(const void*)w8949, "icons.js:251 rear"},
{(const void*)w8959, "icons.js:359 dash"},
{(const void*)w9015, "cars3.js:106 rear"},
{(const void*)w9156, "hoods.js:51 draw"},
{(const void*)w9337, "cars2.js:21 door"},
{(const void*)w9347, "blades.js:9 two4"},
{(const void*)w9367, "peoples.js:13 pumpsOf"},
{(const void*)w9412, "form.js:6 see"},
{(const void*)w9461, "townside.js:32 function"},
{(const void*)w9542, "mould.js:15 grown2"},
{(const void*)f9559, "water.js:47 r4"},
{(const void*)w9560, "water.js:51 make"},
{(const void*)f9624, "germanyview.js:91 lo"},
{(const void*)w9738, "pumproofs.js:24 alps"},
{(const void*)w9766, "pumproofs.js:40 function"},
{(const void*)w9784, "germanystation.js:15 glow"},
{(const void*)w9787, "germanystation.js:20 function"},
{(const void*)w9882, "alpsview.js:79 function"},
{(const void*)w10080, "germanyland.js:57 function"},
{(const void*)w10087, "germanyland.js:66 has"},
{(const void*)w10110, "germanyland.js:145 function"},
{(const void*)w10191, "germanylittles.js:74 tram"},
{(const void*)w10203, "germanylittles.js:94 function"},
{(const void*)w10743, "roadlamps.js:17 clearWall"},
{(const void*)w10794, "roadage.js:90 function"},
{(const void*)w10811, "roadage.js:118 function"},
{(const void*)w10838, "roadage.js:160 function"},
{(const void*)w10849, "roadage.js:170 function"},
{(const void*)w10896, "figure.js:44 sitsip"},
{(const void*)w10898, "figure.js:46 sittalk"},
{(const void*)w10904, "figure.js:52 pee"},
{(const void*)w10908, "figure.js:56 dance"},
{(const void*)w11049, "roadbeasts.js:63 own4"},
{(const void*)w11051, "nature.js:6 out2"},
{(const void*)w11052, "nature.js:6 step"},
{(const void*)w11141, "moonsuit.js:17 coat"},
{(const void*)w11345, "stationrest.js:28 meal"},
{(const void*)w11420, "stationplays.js:107 function"},
{(const void*)g11433, "stationplays.js:112 function"}, {(const void*)w11433, "stationplays.js:112 function"},
{(const void*)g11438, "stationplays.js:117 function"}, {(const void*)w11438, "stationplays.js:117 function"},
{(const void*)w11545, "stationlife.js:129 step"},
{(const void*)w11574, "stationlife.js:174 wide"},
{(const void*)f11637, "stationlife.js:246 X"}, {(const void*)w11637, "stationlife.js:246 X"},
{(const void*)w11650, "stationlife.js:254 courier"},
{(const void*)w11661, "stationlife.js:262 chair"},
{(const void*)w11673, "stationlife.js:263 hat"},
{(const void*)w11703, "stationlife.js:267 horn"},
{(const void*)w11800, "shopthings.js:1 dog"},
{(const void*)w12029, "wild.js:55 hat"},
{(const void*)w12032, "wild.js:58 washing"},
{(const void*)w12090, "wild.js:149 swarm"},
{(const void*)w12112, "weatherview.js:67 glass"},
{(const void*)w12134, "weatherview.js:113 pieces"},
{(const void*)w12180, "shopthings.js:34 t"},
{(const void*)w12264, "shopwrecks.js:4 function"},
{(const void*)w12319, "outside.js:8 fetchOut"},
{(const void*)w12467, "roadview.js:85 one"},
{(const void*)f12495, "roadview.js:148 arm3"},
{(const void*)w12503, "roadview.js:153 alike"},
{(const void*)w12644, "alpsvillage.js:83 snow"},
{(const void*)w12691, "alpsland.js:70 function"},
{(const void*)w12706, "alpsregions.js:7 between3"},
{(const void*)w12765, "alpslittles.js:62 summitcross"},
{(const void*)w12833, "nevadaview.js:25 many"},
{(const void*)w12840, "nevadaview.js:34 prickly"},
{(const void*)f12841, "nevadaview.js:34 pad3"},
{(const void*)w12892, "nevadaview.js:218 function"},
{(const void*)w12938, "nevadaview.js:278 vultures"},
{(const void*)w13049, "nevadaland.js:147 function"},
{(const void*)w13157, "nevadasights.js:55 balanced"},
{(const void*)w13174, "nevadasights.js:75 school"},
{(const void*)w13178, "nevadasights.js:79 function"},
{(const void*)w13229, "nevadasights.js:135 function"},
{(const void*)w13627, "africalittles.js:56 flamingos"},
{(const void*)w13694, "africaview.js:21 function"},
{(const void*)f13701, "africaview.js:30 herd"},
{(const void*)w13905, "asiaview.js:40 frond"},
{(const void*)w14163, "asiaplaces.js:216 verge3"},
{(const void*)w14177, "asiaplaces.js:239 latex"},
{(const void*)w14212, "africaplaces.js:28 flats"},
{(const void*)w14245, "africaplaces.js:148 rosehouses"},
{(const void*)w14334, "africa.js:22 hills2"},
{(const void*)w14367, "africa.js:120 species"},
{(const void*)w14376, "africa.js:152 dry"},
{(const void*)w14391, "asiabazaar.js:10 table7"},
{(const void*)w14396, "asiabazaar.js:15 function"},
{(const void*)w14445, "asiabazaar.js:68 function"},
{(const void*)w14488, "asia.js:49 species"},
{(const void*)w14509, "asia.js:152 function"},
{(const void*)w14676, "floridaview.js:279 ibis"},
{(const void*)w14772, "floridaplaces.js:181 dunewalk"},
{(const void*)w14811, "floridaplaces.js:215 pirateship"},
{(const void*)w14836, "floridaplaces.js:240 tippedhouse"},
{(const void*)w14868, "floridaplaces.js:278 carriage"},
{(const void*)w14902, "floridacity.js:25 shade"},
{(const void*)w14967, "florida.js:89 function"},
{(const void*)w15015, "moonplace.js:28 hallAt"},
{(const void*)w15144, "moontown.js:87 catch"},
{(const void*)f15187, "mooncity.js:15 wall6"},
{(const void*)w15199, "mooncity.js:16 may"},
{(const void*)w15256, "moonsky.js:62 lamp6"},
{(const void*)w15372, "moonrest.js:48 function"},
{(const void*)w15391, "dreamview.js:95 function"},
{(const void*)w15467, "japankit.js:15 sakura"},
{(const void*)w15483, "japankit.js:17 bare"},
{(const void*)w15580, "japantokyo.js:141 oldshop"},
{(const void*)w15717, "japanplaces.js:99 surf"},
{(const void*)w15851, "japanlittles.js:147 kamakura"},
{(const void*)w15985, "stamps.js:22 function"},
{(const void*)w15990, "stamps.js:24 function"},
{(const void*)w16068, "gorge.js:32 stood"},
{(const void*)f16178, "rails.js:30 quad2"},
{(const void*)w16203, "rails.js:78 lamp8"},
{(const void*)w16389, "sites.js:358 idOf2"},
{(const void*)w16496, "moon.js:51 function"},
{(const void*)w16508, "moon.js:66 MOUTH"},
{(const void*)w16514, "moon.js:74 function"},
{(const void*)w16539, "moon.js:91 function"},
{(const void*)w16778, "houses.js:4 key2"},
{(const void*)w16816, "lineup.js:27 constructor"},
{(const void*)w16849, "cast.js:30 over"},
{(const void*)w16923, "scene.js:63 zOf"},
{(const void*)w16947, "scene.js:112 colsOf"},
{(const void*)w17033, "scene.js:217 function"},
{(const void*)w17176, "scene.js:371 function"},
{(const void*)w17185, "scene.js:377 function"},
{(const void*)w17351, "out.js:17 function"},
{(const void*)w17361, "out.js:26 box"},
{(const void*)w17625, "fall.js:14 function"},
{(const void*)w17676, "view.js:20 function"},
{(const void*)w17784, "cab.js:9 upright3"},
{(const void*)w17801, "cab.js:28 constructor"},
{(const void*)w17897, "scene.js:87 function"},
{(const void*)w17980, "scene.js:355 suit"},
{(const void*)w18024, "scene.js:548 sail"},
{(const void*)w18074, "crash.js:13 car"},
{(const void*)w18114, "ride.js:5 able"},
{(const void*)w18139, "ride.js:51 roof"},
{(const void*)w18155, "strip.js:4 speaks"},
{(const void*)w18227, "profile.js:3 all4"},
{(const void*)w18380, "pace.js:8 clamp25"},
{(const void*)w18394, "rivals.js:24 longer2"},
{(const void*)w18573, "crowd.js:250 function"},
{(const void*)w18578, "crowd.js:258 fetch"},
{(const void*)f18588, "crowd.js:271 G22"},
{(const void*)w18629, "surroundlife.js:27 function"},
{(const void*)w18790, "surroundlife.js:197 function"},
{(const void*)w18825, "surroundlife.js:210 function"},
{(const void*)w18862, "surround.js:61 function"},
{(const void*)w18871, "surround.js:70 function"},
{(const void*)w18933, "surround.js:136 function"},
{(const void*)w18992, "surround.js:189 near_"},
{(const void*)w19007, "surround.js:221 join"},
{(const void*)w19123, "station.js:147 drop"},
{(const void*)f19138, "station.js:162 D11"},
{(const void*)w19207, "announcer.js:27 function"},
{(const void*)w19274, "announcer.js:95 function"},
{(const void*)w19304, "announcer.js:118 hush"},
{(const void*)w19337, "stage.js:75 function"},
{(const void*)w19417, "venue.js:65 dark"},
{(const void*)w19512, "board.js:11 far6"},
{(const void*)w19638, "reins.js:23 put"},
{(const void*)w19643, "reins.js:37 fit"},
{(const void*)w19703, "tour.js:65 waits"},
{(const void*)f19803, "tour.js:292 put7"},
{(const void*)w19808, "tour.js:293 function"},
{(const void*)f19820, "tour.js:316 lies3"},
{(const void*)w19953, "rumble.js:12 still"},
{(const void*)w20012, "heat.js:47 cued"},
{(const void*)w20071, "story.js:75 lines"},
{(const void*)w20127, "story.js:178 act"},
{(const void*)w20308, "story.js:497 function"},
{(const void*)w20322, "story.js:514 function"},
{(const void*)w20351, "career.js:21 between5"},
{(const void*)w20545, "career.js:493 text"},
{(const void*)w20550, "career.js:495 function"},
{(const void*)w20709, "career.js:648 finalNote"},
{(const void*)w20813, "career.js:1001 function"},
{(const void*)w20841, "career.js:1015 function"},
{(const void*)w20843, "career.js:1015 function"},
{(const void*)w20923, "career.js:1057 function"},
{(const void*)w20936, "career.js:1074 function"},
{(const void*)w21166, "shopollie.js:1 lathe"},
{(const void*)w21170, "shopollie.js:1 stands"},
{(const void*)w21207, "shopollie.js:37 function"},
{(const void*)w21213, "shopollie.js:45 face6"},
{(const void*)w21217, "shopollie.js:79 burrow"},
{(const void*)w21221, "shopollie.js:81 function"},
{(const void*)w21436, "shophome.js:12 function"},
{(const void*)w21477, "shophome.js:89 function"},
{(const void*)w21624, "shopshed.js:87 wreck2"},
{(const void*)w21654, "shopshed.js:113 play"},
{(const void*)w21673, "shopshed.js:160 dropped"},
{(const void*)w21717, "shopacts.js:169 function"},
{(const void*)w21775, "shoplife.js:29 function"},
{(const void*)w21787, "shoplife.js:32 function"},
{(const void*)w21920, "shopsound.js:37 about"},
{(const void*)w21964, "shop.js:47 function"},
{(const void*)w22008, "shop.js:92 function"},
{(const void*)w22024, "shop.js:102 make6"},
{(const void*)w22083, "shopview.js:44 function"},
{(const void*)w22130, "shopdeal.js:81 pushed2"},
{(const void*)w22135, "shopdeal.js:83 function"},
{(const void*)w22151, "shopbig.js:8 function"},
{(const void*)w22159, "shopbig.js:57 function"},
{(const void*)w22169, "shopbig.js:63 at17"},
{(const void*)w22325, "firstevening.js:45 function"},
{(const void*)w22373, "firstevening.js:148 function"},
{(const void*)w22436, "tin.js:39 constructor"},
{(const void*)w22477, "tin.js:104 function"},
{(const void*)w22529, "lastweek.js:91 shine"},
{(const void*)w22729, "weekcard.js:186 live"},
{(const void*)f22739, "weekcard.js:191 eleven"}, {(const void*)w22739, "weekcard.js:191 eleven"},
{(const void*)w22754, "weekcard.js:205 hold"},
{(const void*)w22781, "storyart.js:29 flagline"},
{(const void*)f22786, "storyart.js:32 w"},
{(const void*)f22789, "storyart.js:34 hand7"},
{(const void*)w22797, "storyart.js:40 thistle"},
{(const void*)w22908, "storyart.js:120 live"},
{(const void*)w23058, "storyart.js:193 bracket"},
{(const void*)w23070, "storyart.js:196 function"},
{(const void*)w23077, "storyart.js:199 function"},
{(const void*)w23112, "storyart.js:210 over"},
{(const void*)w23125, "storyart.js:215 function"},
{(const void*)w23168, "storyart.js:231 key"},
{(const void*)w23351, "roadcards.js:82 quit"},
{(const void*)w23363, "roadcards.js:94 function"},
{(const void*)w23414, "careerview.js:70 function"},
{(const void*)w23689, "main.js:141 function"},
{(const void*)w23987, "main.js:474 display"},
{(const void*)w24134, "main.js:594 lit7"},
{(const void*)w24140, "main.js:607 open9"},
{(const void*)w24192, "main.js:638 function"},
{(const void*)w24258, "main.js:829 function"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
