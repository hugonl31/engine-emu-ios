#include "game.hpp"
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
// function 20237
Value w229(const Call& c) { (void)c;     Value a2_10310 = c[0]; Value b_10311 = c[1]; 
return add(a2_10310, b_10311);
}
// f3 23551
Value f253(Value s2_10511, Value r4_10512, Value w_10513) { 
double c2_10514 = std::cos(num(get(s2_10511, NM(174), SITE(1812)))); double d_10515 = std::sin(num(get(s2_10511, NM(174), SITE(1813))));
return listed({Value(({ double t3517 = (num(r4_10512) * c2_10514); (t3517 - (num(w_10513) * d_10515)); })), Value(({ double t3518 = (num(r4_10512) * d_10515); (t3518 + (num(w_10513) * c2_10514)); }))});
}
// note2 37843
Value f398(Value l_11412, Value c2_11413, Value X_11371, Value Y_11372, Value out10_11374, Box* n3_11380) { Globals& G = *now_; 
if (truthy(({ const Value t5950 = ({ const Value t5949 = ({ const Value t5948 = G.quiet2_1010; truthy(t5948) ? t5948 : Value(!truthy(l_11412)); }); truthy(t5949) ? t5949 : get(l_11412, NM(474), SITE(3595)); }); truthy(t5950) ? t5950 : Value(less(lengthOf(l_11412, SITE(3596)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t5952 = listOf(({ const Value t5951[] = {get(c2_11413, NM(27), SITE(3597))}; call(G.colourOf_1008, undefined, t5951, uint32_t(1)); })); Value q2_11414 = element(t5952, 0.0); Value a2_11415 = element(t5952, 1.0); double al_11416 = (num(a2_11415) * num(get(c2_11413, NM(30), SITE(3598))));
if (((al_11416 < 0.6) || !equal(get(c2_11413, NM(468), SITE(3599)), TX(493)))) {
return undefined;
}
Value x02_11417 = Value(1000000000.0); Value x12_11418 = Value((-1000000000.0)); Value y02_11419 = Value(1000000000.0); Value y12_11420 = Value((-1000000000.0));
{ double i_11422 = 0.0;
for (; ({ double t5954 = i_11422; less(Value(t5954), lengthOf(l_11412, SITE(3600)), 0); }); (i_11422 = (i_11422 + 1.0))) {
{
Value X__11423 = ({ const Value t5955[] = {element(element(l_11412, i_11422), 0.0)}; call(X_11371, undefined, t5955, uint32_t(1)); }); Value Y__11424 = ({ const Value t5956[] = {element(element(l_11412, i_11422), 1.0)}; call(Y_11372, undefined, t5956, uint32_t(1)); });
if (less(X__11423, x02_11417, 0)) {
(void)(x02_11417 = X__11423);
}
if (less(X__11423, x12_11418, 1)) {
(void)(x12_11418 = X__11423);
}
if (less(Y__11424, y02_11419, 0)) {
(void)(y02_11419 = Y__11424);
}
if (less(Y__11424, y12_11420, 1)) {
(void)(y12_11420 = Y__11424);
}
}
} }
if ((({ double t5959 = ({ Value t5957 = x12_11418; (num(t5957) - num(x02_11417)); }); (t5959 * ({ Value t5958 = y12_11420; (num(t5958) - num(y02_11419)); })); }) < 0.06)) {
return undefined;
}
Value p_11421 = Value(array());
for (Walk t5960(l_11412); t5960.next();) { const Value t5961 = listOf(t5960.now()); Value x_11425 = element(t5961, 0.0); Value y_11426 = element(t5961, 1.0);
{
Value X__11427 = ({ const Value t5962[] = {x_11425}; call(X_11371, undefined, t5962, uint32_t(1)); }); Value Y__11428 = ({ const Value t5963[] = {y_11426}; call(Y_11372, undefined, t5963, uint32_t(1)); }); Value o_11429 = element(p_11421, (num(lengthOf(p_11421, SITE(3601))) - 1.0));
if ((!truthy(o_11429) || (({ double t5964 = std::fabs((num(element(o_11429, 0.0)) - num(X__11427))); (t5964 + std::fabs((num(element(o_11429, 1.0)) - num(Y__11428)))); }) > 0.02))) {
(void)({ const Value t5965 = p_11421; ({ const Value t5966[] = {listed({X__11427, Y__11428})}; invoke(t5965, NM(2), SITE(3602), t5966, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_11421, SITE(3603)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t5967 = out10_11374; ({ const Value t5968[] = {made(SHAPE(56), {p_11421, q2_11414, Value(al_11416), Value(({ const double t5969 = num(n3_11380->v); n3_11380->v = Value((t5969 + 1.0)); t5969; })), get(l_11412, NM(15), SITE(3604)), x02_11417, x12_11418, y02_11419, y12_11420})}; invoke(t5967, NM(2), SITE(3605), t5968, uint32_t(1)); }); });
return undefined;
}
// Y 38079
double f421(Value b_11548, double y_11536, double m3_11533) { 
return (y_11536 - (num(b_11548) * m3_11533));
}
Value w421(const Call& c) { (void)c; const double y_11536 = num(c.fn->held_()[0]); const double m3_11533 = num(c.fn->held_()[1]); return Value(f421(c[0], y_11536, m3_11533)); }
// function 38771
Value w462(const Call& c) { (void)c;     Value v_11874 = c[0]; 
return Value(double(i32(num(v_11874)) | i32(0.0)));
}
// ink2 43638
Value f569(Value q2_12853, double up6_12854, Value K2_12839, Value L5_12847, Value on14_12846) { if (missing(up6_12854)) up6_12854 = 0.7; 
return ({ const Value t8881 = K2_12839; ({ const Value t8882[] = {({ const Value t8883 = K2_12839; ({ const Value t8884[] = {({ const Value t8885 = L5_12847; ({ const Value t8886[] = {({ const Value t8887 = q2_12853; ({ const Value t8888[] = {Value(function(w570, "", 2, {}, 2))}; invoke(t8887, NM(16), SITE(5421), t8888, uint32_t(1)); }); })}; invoke(t8885, NM(193), SITE(5422), t8886, uint32_t(1)); }); }), ({ const Value t8889 = q2_12853; ({ const Value t8890[] = {Value(function(w571, "", 1, {Value(up6_12854)}, 2))}; invoke(t8889, NM(16), SITE(5423), t8890, uint32_t(1)); }); }), on14_12846}; invoke(t8883, NM(480), SITE(5424), t8884, uint32_t(3)); }); })}; invoke(t8881, NM(479), SITE(5425), t8882, uint32_t(1)); }); });
}
// function 47834
Value w643(const Call& c) { (void)c;   const Value r4_13223 = c.fn->held_()[0]; const Value L5_13225 = c.fn->held_()[1];  Value __13404 = c[0]; Value i_13405 = c[1]; Value l_13406 = c[2]; 
return Value((({ Value t10091 = ({ Value t10090 = add(i_13405, Value(0.5)); add(t10090, ({ const Value t10088 = r4_13223; ({ const Value t10089[] = {Value((-0.14)), Value(0.14)}; invoke(t10088, NM(638), SITE(6149), t10089, uint32_t(2)); }); })); }); (num(t10091) / num(lengthOf(l_13406, SITE(6150)))); }) * num(L5_13225)));
}
// function 48003
Value w681(const Call& c) { (void)c;     Value a2_13516 = c[0]; Value b_13517 = c[1]; 
return Value(({ Value t10200 = get(a2_13516, NM(7), SITE(6230)); (num(t10200) - num(get(b_13517, NM(7), SITE(6231)))); }));
}
// cup 58222
Value w1000(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value o_15591 = c.fn->held_()[3]; const Value area6_15588 = c.fn->held_()[4];   
return ({ double t14284 = (num(x_15593) - 0.03); double t14285 = (num(y_15594) - 0.03); f991(Value(t14284), Value(t14285), 0.075, 0.11, ({ const Value t14282[] = {({ const Value t14283 = get(o_15591, NM(792), SITE(9348)); truthy(t14283) ? t14283 : TX(805); })}; call(tint4_15585, undefined, t14282, uint32_t(1)); }), undefined, area6_15588); });
}
// can 58223
Value w1001(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value it_15595 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14286 = (num(x_15593) - 0.03); f991(Value(t14286), Value((num(y_15594) - 0.03)), 0.066, 0.13, it_15595, undefined, area6_15588); });
}
// box 58512
Value w1077(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value o_15591 = c.fn->held_()[3]; const Value area6_15588 = c.fn->held_()[4];   
return ({ Value t14639 = add(element(S44_15590, 0.0), Value(0.12)); double t14640 = (num(y_15594) - 0.06); f991(t14639, Value(t14640), 0.42, 0.34, ({ const Value t14637[] = {({ const Value t14638 = get(o_15591, NM(792), SITE(9400)); truthy(t14638) ? t14638 : TX(889); })}; call(tint4_15585, undefined, t14637, uint32_t(1)); }), undefined, area6_15588); });
}
// function 60956
Value w1163(const Call& c) { (void)c;   Box* c2_16347 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16359 = c.fn->held_()[1]; Box* A3_16371 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_16352 = c.fn->held_()[3]; const Value f3_16396 = c.fn->held_()[4];  Value g_16397 = c[0]; 
Value k_16398 = c2_16347->v;
(void)(A3_16371->v = (equal(g_16397, c2_16347->v) ? al_16359 : Value(1.0)));
(void)(c2_16347->v = g_16397);
(void)({ const Value t17666 = K2_16352; ({ const Value t17667[] = {g_16397}; invoke(t17666, NM(220), SITE(11170), t17667, uint32_t(1)); }); });
(void)call(f3_16396, undefined, nullptr, uint32_t(0));
(void)(c2_16347->v = k_16398);
(void)({ const Value t17668 = K2_16352; ({ const Value t17669[] = {k_16398}; invoke(t17668, NM(220), SITE(11171), t17669, uint32_t(1)); }); });
return undefined;
}
// function 62863
Value w1253(const Call& c) { (void)c;   const Value f3_17037 = c.fn->held_()[0]; const Value dz_17038 = c.fn->held_()[1]; const Value PX_17035 = c.fn->held_()[2]; const Value i_17028 = c.fn->held_()[3]; const Value PY_17036 = c.fn->held_()[4]; const Value K2_17027 = c.fn->held_()[5]; const Value c2_17031 = c.fn->held_()[6]; const Value css12_17033 = c.fn->held_()[7]; const Value ink2_17029 = c.fn->held_()[8]; const Value mixc18_17034 = c.fn->held_()[9]; const Value line10_17039 = c.fn->held_()[10]; const Value level2_17030 = c.fn->held_()[11]; const Value world_17032 = c.fn->held_()[12];  Value z_17042 = c[0]; 
double m3_17043 = (num(f3_17037) / num(add(z_17042, dz_17038)));
return made(SHAPE(174), {Value(m3_17043), z_17042, Value(function(w1254, "X", 1, {PX_17035, i_17028, z_17042}, 2)), Value(function(w1255, "Y", 1, {PY_17036, i_17028, z_17042, Value(m3_17043), level2_17030, world_17032}, 2)), Value(function(w1256, "see", 2, {PX_17035, i_17028, z_17042, K2_17027}, 2)), Value(function(w1257, "rect", 5, {c2_17031, Value(m3_17043), css12_17033, ink2_17029}, 0)), Value(function(w1258, "poly", 2, {c2_17031, css12_17033, ink2_17029}, 0)), Value(function(w1260, "lines", 1, {c2_17031, css12_17033, mixc18_17034, line10_17039}, 0)), Value(function(w1262, "disc", 4, {c2_17031, Value(m3_17043), css12_17033}, 0)), Value(function(w1263, "text", 5, {K2_17027, Value(m3_17043), c2_17031}, 0))});
}
// function 63880
Value w1333(const Call& c) { (void)c;     Value v_17435 = c[0]; 
return Value((num(v_17435) * 0.7));
}
// board 63896
Value f1336(Value K2_17444, Value B14_17445, Value look7_17446, Value P15_17447, Value r4_17448) { Globals& G = *now_; 
double x_17449 = G.BOARD2_2134;
for (Walk t20206(listed({Value((-0.95)), Value(0.95)})); t20206.next();) { Value q2_17450 = t20206.now();
(void)({ const Value t20207 = B14_17445; ({ const Value t20208[] = {Value((num(add(Value(x_17449), q2_17450)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t20209[] = {({ const Value t20210 = get(look7_17446, NM(53), SITE(12859)); ({ const Value t20211[] = {Value(function(w1337, "", 1, {}, 2))}; invoke(t20210, NM(16), SITE(12860), t20211, uint32_t(1)); }); })}; call(P15_17447, undefined, t20209, uint32_t(1)); })}; invoke(t20207, NM(120), SITE(12861), t20208, uint32_t(5)); }); });
}
(void)({ const Value t20212 = B14_17445; ({ const Value t20213[] = {Value((x_17449 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t20214[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P15_17447, undefined, t20214, uint32_t(1)); })}; invoke(t20212, NM(120), SITE(12862), t20213, uint32_t(5)); }); });
(void)({ const Value t20215 = B14_17445; ({ const Value t20216[] = {listed({listed({Value((x_17449 - 0.8)), Value(0.85)}), listed({Value((x_17449 - 0.8)), Value(1.5)}), listed({Value((x_17449 - 0.3)), Value(1.72)}), listed({Value((x_17449 + 0.2)), Value(1.4)}), listed({Value((x_17449 + 0.8)), Value(1.6)}), listed({Value((x_17449 + 0.8)), Value(0.85)})}), ({ const Value t20217[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P15_17447, undefined, t20217, uint32_t(1)); }), Value(false)}; invoke(t20215, NM(509), SITE(12863), t20216, uint32_t(3)); }); });
(void)({ const Value t20218 = B14_17445; ({ const Value t20219[] = {listed({listed({listed({Value((x_17449 - 0.8)), Value(1.2)}), listed({Value((x_17449 - 0.2)), Value(1.05)}), listed({Value((x_17449 + 0.3)), Value(1.3)}), listed({Value((x_17449 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t20218, NM(210), SITE(12864), t20219, uint32_t(4)); }); });
(void)({ const Value t20220 = B14_17445; ({ const Value t20221[] = {add(Value((x_17449 - 0.5)), ({ const Value t20222[] = {Value(12.0)}; call(r4_17448, undefined, t20222, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t20223 = K2_17444; ({ const Value t20224[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t20223, NM(479), SITE(12865), t20224, uint32_t(2)); }); })}; invoke(t20220, NM(349), SITE(12866), t20221, uint32_t(4)); }); });
(void)({ const Value t20225 = B14_17445; ({ const Value t20226[] = {listed({listed({Value((x_17449 - 1.2)), Value(2.16)}), listed({Value(x_17449), Value(2.55)}), listed({Value((x_17449 + 1.2)), Value(2.16)})}), ({ const Value t20227[] = {get(look7_17446, NM(491), SITE(12867))}; call(P15_17447, undefined, t20227, uint32_t(1)); })}; invoke(t20225, NM(509), SITE(12868), t20226, uint32_t(2)); }); });
return undefined;
}
// function 64283
static Sleeper g1359(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17528 = c[0]; 
const Value t20747 = listOf(({ const Value t20746[] = {S44_17528, listed({TX(1123), TX(1130), TX(53)}), Value(2.0)}; call(G.group2_2157, undefined, t20746, uint32_t(3)); })); Value a2_17529 = element(t20747, 0.0); Value b_17530 = element(t20747, 1.0);
(void)(co_await Each{({ const Value t20748 = S44_17528; ({ const Value t20749[] = {({ const Value t20750 = a2_17529; ({ const Value t20751[] = {add(get(S44_17528, NM(7), SITE(13087)), Value(0.5)), get(S44_17528, NM(522), SITE(13088))}; invoke(t20750, NM(1136), SITE(13089), t20751, uint32_t(2)); }); }), ({ const Value t20752 = b_17530; ({ const Value t20753[] = {Value((num(get(S44_17528, NM(7), SITE(13090))) - 0.5)), get(S44_17528, NM(522), SITE(13091))}; invoke(t20752, NM(1136), SITE(13092), t20753, uint32_t(2)); }); })}; invoke(t20748, NM(292), SITE(13093), t20749, uint32_t(2)); }); })});
(void)({ const double t20754 = (-1.0); set(a2_17529, NM(370), Value(t20754), SITE(13094)); t20754; });
(void)({ const double t20755 = 1.0; set(b_17530, NM(370), Value(t20755), SITE(13095)); t20755; });
(void)({ const Value t20756 = S44_17528; ({ const Value t20757[] = {TX(1390), Value((-20.0)), a2_17529}; invoke(t20756, NM(1122), SITE(13096), t20757, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20758 = S44_17528; ({ const Value t20759[] = {({ const Value t20760 = a2_17529; ({ const Value t20761[] = {TX(1394), Value(1.0), made(SHAPE(182), {TX(1152)})}; invoke(t20760, NM(1140), SITE(13097), t20761, uint32_t(3)); }); }), ({ const Value t20762 = b_17530; ({ const Value t20763[] = {TX(1394), Value(1.0), made(SHAPE(182), {TX(1152)})}; invoke(t20762, NM(1140), SITE(13098), t20763, uint32_t(3)); }); })}; invoke(t20758, NM(292), SITE(13099), t20759, uint32_t(2)); }); })});
{ double i_17531 = 0.0;
for (; (i_17531 < 4.0); (i_17531 = (i_17531 + 1.0))) {
{
(void)(co_await Each{({ const Value t20765 = S44_17528; ({ const Value t20766[] = {({ const Value t20767 = a2_17529; ({ const Value t20768[] = {(truthy(double(i32(i_17531) & i32(1.0))) ? TX(1183) : TX(1125)), ({ const Value t20769 = S44_17528; ({ const Value t20770[] = {Value(3.0), Value(6.0)}; invoke(t20769, NM(126), SITE(13100), t20770, uint32_t(2)); }); }), made(SHAPE(182), {TX(1152)})}; invoke(t20767, NM(1140), SITE(13101), t20768, uint32_t(3)); }); }), ({ const Value t20771 = b_17530; ({ const Value t20772[] = {(truthy(double(i32(i_17531) & i32(1.0))) ? TX(1125) : TX(635)), ({ const Value t20773 = S44_17528; ({ const Value t20774[] = {Value(3.0), Value(6.0)}; invoke(t20773, NM(126), SITE(13102), t20774, uint32_t(2)); }); }), made(SHAPE(182), {TX(1152)})}; invoke(t20771, NM(1140), SITE(13103), t20772, uint32_t(3)); }); })}; invoke(t20765, NM(292), SITE(13104), t20766, uint32_t(2)); }); })});
if (truthy(({ const Value t20775 = S44_17528; ({ const Value t20776[] = {Value(0.4)}; invoke(t20775, NM(124), SITE(13105), t20776, uint32_t(1)); }); }))) {
(void)({ const Value t20777 = S44_17528; ({ const Value t20778[] = {TX(1184), Value((-20.0)), a2_17529}; invoke(t20777, NM(1122), SITE(13106), t20778, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t20779 = a2_17529; ({ const Value t20780[] = {TX(1125), Value(3.0), made(SHAPE(182), {TX(1152)})}; invoke(t20779, NM(1140), SITE(13107), t20780, uint32_t(3)); }); })});
(void)({ const Value t20781 = S44_17528; ({ const Value t20782[] = {TX(1395), Value((-20.0)), a2_17529}; invoke(t20781, NM(1122), SITE(13108), t20782, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20783 = S44_17528; ({ const Value t20784[] = {({ const Value t20785 = a2_17529; ({ const Value t20786[] = {Value(1.0)}; invoke(t20785, NM(143), SITE(13109), t20786, uint32_t(1)); }); }), ({ const Value t20787 = b_17530; ({ const Value t20788[] = {Value((-1.0))}; invoke(t20787, NM(143), SITE(13110), t20788, uint32_t(1)); }); })}; invoke(t20783, NM(292), SITE(13111), t20784, uint32_t(2)); }); })});
co_return undefined;
}
Value w1359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64320
Value w1362(const Call& c) { (void)c;   const Value S44_17537 = c.fn->held_()[0];  Value a2_17539 = c[0]; Value i_17540 = c[1]; 
return ({ const Value t20860 = a2_17539; ({ const Value t20861[] = {add(Value((num(get(S44_17537, NM(7), SITE(13163))) - 1.5)), i_17540), get(S44_17537, NM(522), SITE(13164))}; invoke(t20860, NM(1136), SITE(13165), t20861, uint32_t(2)); }); });
}
// function 64571
static Sleeper g1417(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17645 = c[0]; 
Value a2_17646 = ({ const Value t21387 = S44_17645; ({ const Value t21388[] = {({ Obj* t21389 = object(12); copyInto(t21389, ({ const Value t21390 = S44_17645; ({ const Value t21391[] = {TX(1123)}; invoke(t21390, NM(425), SITE(13513), t21391, uint32_t(1)); }); })); t21389->put(NM(588), TX(1451)); t21389->put(NM(258), TX(1451)); t21389->put(NM(138), TX(782)); t21389->put(NM(900), TX(1451)); t21389->put(NM(286), Value(1.0)); t21389->put(NM(283), TX(943)); t21389->put(NM(297), Value(0.0)); t21389->put(NM(916), Value(0.0)); t21389->put(NM(786), Value(0.0)); t21389->put(NM(594), Value(0.0)); t21389->put(NM(590), Value(0.0)); Value{t21389}; }), TX(78)}; invoke(t21387, NM(1138), SITE(13514), t21388, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21392 = a2_17646; ({ const Value t21393[] = {get(S44_17645, NM(7), SITE(13515)), get(S44_17645, NM(522), SITE(13516))}; invoke(t21392, NM(1136), SITE(13517), t21393, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21394 = a2_17646; ({ const Value t21395[] = {TX(1433), Value(4.0)}; invoke(t21394, NM(1140), SITE(13518), t21395, uint32_t(2)); }); })});
(void)({ const Value t21396 = S44_17645; ({ const Value t21397[] = {TX(1189), Value((-14.0)), a2_17646}; invoke(t21396, NM(1122), SITE(13519), t21397, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21398 = a2_17646; ({ const Value t21399[] = {TX(929), Value(1.6)}; invoke(t21398, NM(1140), SITE(13520), t21399, uint32_t(2)); }); })});
Value l_17647 = ({ const Value t21400[] = {S44_17645, listed({TX(1346), TX(1122), TX(1169)}), Value(2.0), TX(9)}; call(G.group2_2157, undefined, t21400, uint32_t(4)); });
(void)(co_await Each{({ const Value t21401 = S44_17645; ({ Arr* t21402 = array(1); spread(t21402, ({ const Value t21403 = l_17647; ({ const Value t21404[] = {Value(function(w1418, "", 2, {S44_17645}, 2))}; invoke(t21403, NM(16), SITE(13521), t21404, uint32_t(1)); }); })); const Value t21402r = invoke(t21401, NM(292), SITE(13522), t21402->a, uint32_t(t21402->n)); keep(t21402); t21402r; }); })});
(void)({ const Value t21405 = l_17647; ({ const Value t21406[] = {Value(function(w1419, "", 1, {}, 2))}; invoke(t21405, NM(21), SITE(13523), t21406, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21407 = S44_17645; ({ Arr* t21408 = array(2); t21408->push(({ const Value t21409 = a2_17646; ({ const Value t21410[] = {TX(1188), Value(7.0), made(SHAPE(182), {TX(1452)})}; invoke(t21409, NM(1140), SITE(13524), t21410, uint32_t(3)); }); })); spread(t21408, ({ const Value t21411 = l_17647; ({ const Value t21412[] = {Value(function(w1420, "", 1, {S44_17645}, 2))}; invoke(t21411, NM(16), SITE(13525), t21412, uint32_t(1)); }); })); const Value t21408r = invoke(t21407, NM(292), SITE(13526), t21408->a, uint32_t(t21408->n)); keep(t21408); t21408r; }); })});
(void)({ const Value t21413 = S44_17645; ({ const Value t21414[] = {TX(1240), Value((-14.0)), element(l_17647, 0.0)}; invoke(t21413, NM(1122), SITE(13527), t21414, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21415 = a2_17646; ({ const Value t21416[] = {TX(1368), Value(2.0)}; invoke(t21415, NM(1140), SITE(13528), t21416, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21417 = S44_17645; ({ Arr* t21418 = array(2); t21418->push(({ const Value t21419 = a2_17646; ({ const Value t21420[] = {Value((-1.0))}; invoke(t21419, NM(143), SITE(13529), t21420, uint32_t(1)); }); })); spread(t21418, ({ const Value t21421 = l_17647; ({ const Value t21422[] = {Value(function(w1421, "", 1, {}, 2))}; invoke(t21421, NM(16), SITE(13530), t21422, uint32_t(1)); }); })); const Value t21418r = invoke(t21417, NM(292), SITE(13531), t21418->a, uint32_t(t21418->n)); keep(t21418); t21418r; }); })});
co_return undefined;
}
Value w1417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64983
Value w1484(const Call& c) { (void)c;   const Value S44_17781 = c.fn->held_()[0];  Value d_17787 = c[0]; 
return ({ const Value t22263 = Value(function(w1485, "", 0, {d_17787, S44_17781}, 0)); call(t22263, undefined, nullptr, uint32_t(0)); });
}
// police 65316
static Sleeper g1538(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17898 = c[0]; Value x_17899 = c[1]; Value t22977 = c[2]; if (t22977.undef()) t22977 = Value(false); Value loud_17900 = t22977; 
double s2_17901 = (truthy(loud_17900) ? ({ ({ const Value t22978 = S44_17898; ({ const Value t22979[] = {TX(1189), Value((-8.0)), made(SHAPE(288), {Value((num(element(get(S44_17898, NM(545), SITE(14611)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t22978, NM(1122), SITE(14612), t22979, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_17901; undefined; });
Value v_17902 = (co_await Each{({ const Value t22980 = S44_17898; ({ const Value t22981[] = {made(SHAPE(303), {TX(1391), ({ const Value t22983 = ({ Value t22982 = G.COPS_2148; element(t22982, get(get(S44_17898, NM(219), SITE(14613)), NM(104), SITE(14614))); }); truthy(t22983) ? t22983 : TX(764); }), x_17899, loud_17900})}; invoke(t22980, NM(1146), SITE(14615), t22981, uint32_t(1)); }); })});
if (!truthy(v_17902)) {
co_return null;
}
(void)({ const Value t22986 = ({ const Value t22985 = loud_17900; !truthy(t22985) ? t22985 : ({ const Value t22984[] = {S44_17898, TX(1519), v_17902, made(SHAPE(304), {Value(1.5)})}; call(G.ride3_2161, undefined, t22984, uint32_t(4)); }); }); set(v_17902, NM(98), t22986, SITE(14616)); t22986; });
co_return v_17902;
}
Value w1538(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1538(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66041
static Sleeper g1625(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18100 = c.fn->held_()[0]; const Value b_18103 = c.fn->held_()[1]; const Value x_18105 = c.fn->held_()[2]; Box* i_18104 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t24574 = S44_18100; ({ const Value t24575[] = {Value(0.3)}; invoke(t24574, NM(859), SITE(15687), t24575, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24576 = b_18103; ({ const Value t24577[] = {add(x_18105, Value((truthy(double(i32(num(i_18104->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_2175, NM(784), SITE(15688)), made(SHAPE(282), {Value(true)})}; invoke(t24576, NM(1136), SITE(15689), t24577, uint32_t(3)); }); })});
co_return undefined;
}
Value w1625(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1625(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66132
Value w1629(const Call& c) { (void)c;     Value a2_18121 = c[0]; 
(void)({ const Value t24836 = TX(568); set(a2_18121, NM(84), t24836, SITE(15858)); t24836; });
(void)({ const Value t24837 = TX(844); set(a2_18121, NM(792), t24837, SITE(15859)); t24837; });
return undefined;
}
// function 66385
Value w1660(const Call& c) { (void)c;   const Value S44_18171 = c.fn->held_()[0];  Value a2_18176 = c[0]; Value i_18177 = c[1]; 
return ({ const Value t25359 = a2_18176; ({ const Value t25360[] = {add(add(get(S44_18171, NM(7), SITE(16257)), Value(2.0)), i_18177), get(S44_18171, NM(522), SITE(16258))}; invoke(t25359, NM(1136), SITE(16259), t25360, uint32_t(2)); }); });
}
// function 66898
Value w1726(const Call& c) { (void)c;     Value a2_18340 = c[0]; 
return ({ const Value t26308 = a2_18340; ({ const Value t26309[] = {Value((-1.0))}; invoke(t26308, NM(143), SITE(16834), t26309, uint32_t(1)); }); });
}
// function 66984
static Sleeper g1734(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18368 = c[0]; 
Value l_18369 = ({ const Value t26497 = listed({Value(0.0), Value(1.0)}); ({ const Value t26498[] = {Value(function(w1735, "", 1, {S44_18368}, 2))}; invoke(t26497, NM(16), SITE(16960), t26498, uint32_t(1)); }); }); Value b_18370 = ({ const Value t26499 = l_18369; ({ const Value t26500[] = {Value(function(w1736, "", 2, {S44_18368}, 2))}; invoke(t26499, NM(16), SITE(16961), t26500, uint32_t(1)); }); });
Box* on14_18371 = box(Value(true));
(void)({ const Value t26501 = S44_18368; ({ const Value t26502[] = {({ const Value t26503 = Value(function(w1737, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18371), 0), l_18369, b_18370}, 0)); call(t26503, undefined, nullptr, uint32_t(0)); })}; invoke(t26501, NM(453), SITE(16962), t26502, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26504 = S44_18368; ({ Arr* t26505 = array(1); spread(t26505, ({ const Value t26506 = l_18369; ({ const Value t26507[] = {Value(function(w1739, "", 2, {S44_18368}, 2))}; invoke(t26506, NM(16), SITE(16963), t26507, uint32_t(1)); }); })); const Value t26505r = invoke(t26504, NM(292), SITE(16964), t26505->a, uint32_t(t26505->n)); keep(t26505); t26505r; }); })});
(void)(on14_18371->v = Value(false));
(void)(co_await Each{({ const Value t26508 = S44_18368; ({ const Value t26509[] = {({ const Value t26510 = element(l_18369, 0.0); ({ const Value t26511[] = {TX(1125), Value(6.0), made(SHAPE(182), {TX(1263)})}; invoke(t26510, NM(1140), SITE(16965), t26511, uint32_t(3)); }); }), ({ const Value t26512 = element(l_18369, 1.0); ({ const Value t26513[] = {TX(1182), Value(6.0)}; invoke(t26512, NM(1140), SITE(16966), t26513, uint32_t(2)); }); })}; invoke(t26508, NM(292), SITE(16967), t26509, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26514 = S44_18368; ({ const Value t26515[] = {({ const Value t26516 = element(l_18369, 0.0); ({ const Value t26517[] = {TX(1126), Value(9.0), made(SHAPE(182), {TX(1494)})}; invoke(t26516, NM(1140), SITE(16968), t26517, uint32_t(3)); }); }), ({ const Value t26518 = element(l_18369, 1.0); ({ const Value t26519[] = {TX(1511), Value(9.0)}; invoke(t26518, NM(1140), SITE(16969), t26519, uint32_t(2)); }); })}; invoke(t26514, NM(292), SITE(16970), t26515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26520[] = {S44_18368, element(l_18369, 0.0), element(l_18369, 1.0), Value(10.0)}; call(G.chat_7562, undefined, t26520, uint32_t(4)); })});
(void)(on14_18371->v = Value(true));
(void)({ const Value t26521 = S44_18368; ({ const Value t26522[] = {({ const Value t26523 = Value(function(w1740, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18371), 0), l_18369, b_18370}, 0)); call(t26523, undefined, nullptr, uint32_t(0)); })}; invoke(t26521, NM(453), SITE(16971), t26522, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26524 = S44_18368; ({ Arr* t26525 = array(1); spread(t26525, ({ const Value t26526 = l_18369; ({ const Value t26527[] = {Value(function(w1742, "", 1, {}, 2))}; invoke(t26526, NM(16), SITE(16972), t26527, uint32_t(1)); }); })); const Value t26525r = invoke(t26524, NM(292), SITE(16973), t26525->a, uint32_t(t26525->n)); keep(t26525); t26525r; }); })});
(void)(on14_18371->v = Value(false));
(void)({ const Value t26528 = b_18370; ({ const Value t26529[] = {Value(function(w1743, "", 1, {}, 2))}; invoke(t26528, NM(21), SITE(16974), t26529, uint32_t(1)); }); });
co_return undefined;
}
Value w1734(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1734(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67418
static Sleeper g1779(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18521 = c[0]; 
Value T6_18522 = ({ const Value t27392 = get(S44_18521, NM(1093), SITE(17556)); ({ const Value t27393[] = {S44_18521, get(S44_18521, NM(7), SITE(17557))}; invoke(t27392, NM(1174), SITE(17558), t27393, uint32_t(2)); }); });
if (!truthy(T6_18522)) {
co_return undefined;
}
Value m3_18523 = ({ const Value t27394 = S44_18521; ({ const Value t27395[] = {({ const Value t27396 = S44_18521; ({ const Value t27397[] = {TX(1346), TX(1123)}; invoke(t27396, NM(1137), SITE(17559), t27397, uint32_t(2)); }); }), TX(13)}; invoke(t27394, NM(1138), SITE(17560), t27395, uint32_t(2)); }); }); Value k_18524 = ({ const Value t27398 = S44_18521; ({ const Value t27399[] = {TX(1578), TX(13)}; invoke(t27398, NM(1138), SITE(17561), t27399, uint32_t(2)); }); }); const Value t27401 = listOf(({ const Value t27400[] = {T6_18522}; call(G.seats2_2163, undefined, t27400, uint32_t(1)); })); Value p_18525 = element(t27401, 0.0); Value q2_18526 = element(t27401, 1.0);
(void)({ const Value t27402 = ({ 0.0; undefined; }); set(m3_18523, NM(84), t27402, SITE(17562)); t27402; });
(void)({ const Value t27403 = k_18524; const Value t27405 = get(t27403, NM(7), SITE(17563)); const double t27406 = (num(t27405) - 0.7); set(t27403, NM(7), Value(t27406), SITE(17564)); t27406; });
(void)(co_await Each{({ const Value t27407 = S44_18521; ({ const Value t27408[] = {({ const Value t27409 = m3_18523; ({ const Value t27410[] = {element(p_18525, 0.0), element(p_18525, 1.0), G.slow2_2169}; invoke(t27409, NM(1136), SITE(17565), t27410, uint32_t(3)); }); }), ({ const Value t27411 = k_18524; ({ const Value t27412[] = {add(get(T6_18522, NM(7), SITE(17566)), Value(1.7)), Value((G.TZ_2130 - 0.3)), G.slow2_2169}; invoke(t27411, NM(1136), SITE(17567), t27412, uint32_t(3)); }); })}; invoke(t27407, NM(292), SITE(17568), t27408, uint32_t(2)); }); })});
(void)({ const Value t27413 = element(p_18525, 2.0); set(m3_18523, NM(370), t27413, SITE(17569)); t27413; });
(void)({ const Value t27415 = ({ const Value t27414 = TX(1324); set(m3_18523, NM(361), t27414, SITE(17570)); t27414; }); set(m3_18523, NM(698), t27415, SITE(17571)); t27415; });
(void)({ const double t27416 = (-1.0); set(k_18524, NM(370), Value(t27416), SITE(17572)); t27416; });
{ double i_18527 = 0.0;
for (; (i_18527 < 4.0); (i_18527 = (i_18527 + 1.0))) {
{
(void)(co_await Each{({ const Value t27418 = S44_18521; ({ const Value t27419[] = {({ const Value t27420 = m3_18523; ({ const Value t27421[] = {({ const Value t27422 = S44_18521; ({ const Value t27423[] = {TX(1727), TX(1468), TX(1324)}; invoke(t27422, NM(1137), SITE(17573), t27423, uint32_t(3)); }); }), Value(4.0), made(SHAPE(185), {TX(1144), TX(1728)})}; invoke(t27420, NM(1140), SITE(17574), t27421, uint32_t(3)); }); }), ({ const Value t27424 = k_18524; ({ const Value t27425[] = {({ const Value t27426 = S44_18521; ({ const Value t27427[] = {TX(1408), TX(1076), TX(1240), TX(117)}; invoke(t27426, NM(1137), SITE(17575), t27427, uint32_t(4)); }); }), Value(4.0), made(SHAPE(185), {(truthy(({ const Value t27428 = S44_18521; ({ const Value t27429[] = {Value(0.5)}; invoke(t27428, NM(124), SITE(17576), t27429, uint32_t(1)); }); })) ? TX(1144) : ({ 0.0; undefined; })), TX(1729)})}; invoke(t27424, NM(1140), SITE(17577), t27425, uint32_t(3)); }); })}; invoke(t27418, NM(292), SITE(17578), t27419, uint32_t(2)); }); })});
if (truthy(({ const Value t27430 = S44_18521; ({ const Value t27431[] = {Value(0.6)}; invoke(t27430, NM(124), SITE(17579), t27431, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27432[] = {S44_18521, k_18524, ({ Value t27435 = get(T6_18522, NM(7), SITE(17580)); add(t27435, ({ const Value t27433 = S44_18521; ({ const Value t27434[] = {Value(1.7), Value(3.2)}; invoke(t27433, NM(126), SITE(17581), t27434, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_7552, undefined, t27432, uint32_t(4)); })});
}
}
} }
(void)({ q2_18526; undefined; });
(void)({ const double t27436 = 0.0; set(m3_18523, NM(698), Value(t27436), SITE(17582)); t27436; });
(void)({ const Value t27437 = TX(509); set(m3_18523, NM(361), t27437, SITE(17583)); t27437; });
(void)(co_await Each{({ const Value t27438 = m3_18523; ({ const Value t27439[] = {add(get(T6_18522, NM(7), SITE(17584)), Value(1.2)), Value(24.2), G.slow2_2169}; invoke(t27438, NM(1136), SITE(17585), t27439, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27440 = S44_18521; ({ const Value t27441[] = {({ const Value t27442 = m3_18523; ({ const Value t27443[] = {Value(1.0), G.slow2_2169}; invoke(t27442, NM(143), SITE(17586), t27443, uint32_t(2)); }); }), ({ const Value t27444 = k_18524; ({ const Value t27445[] = {Value(1.0), G.slow2_2169}; invoke(t27444, NM(143), SITE(17587), t27445, uint32_t(2)); }); })}; invoke(t27440, NM(292), SITE(17588), t27441, uint32_t(2)); }); })});
co_return undefined;
}
Value w1779(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1779(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67624
static Sleeper g1808(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18593 = c[0]; 
Value l_18594 = ({ const Value t27932[] = {S44_18593, listed({TX(53), TX(1122), TX(1346), TX(1123)}), Value(3.0)}; call(G.group4_2171, undefined, t27932, uint32_t(3)); });
(void)(co_await Each{({ const Value t27933 = S44_18593; ({ Arr* t27934 = array(1); spread(t27934, ({ const Value t27935 = l_18594; ({ const Value t27936[] = {Value(function(w1809, "", 2, {S44_18593}, 2))}; invoke(t27935, NM(16), SITE(17880), t27936, uint32_t(1)); }); })); const Value t27934r = invoke(t27933, NM(292), SITE(17881), t27934->a, uint32_t(t27934->n)); keep(t27934); t27934r; }); })});
for (Walk t27937(listed({TX(1182), TX(1498), TX(700), TX(1493)})); t27937.next();) { Value p_18597 = t27937.now();
(void)(co_await Each{({ const Value t27938 = S44_18593; ({ Arr* t27939 = array(1); spread(t27939, ({ const Value t27940 = l_18594; ({ const Value t27941[] = {Value(function(w1810, "", 2, {p_18597}, 2))}; invoke(t27940, NM(16), SITE(17882), t27941, uint32_t(1)); }); })); const Value t27939r = invoke(t27938, NM(292), SITE(17883), t27939->a, uint32_t(t27939->n)); keep(t27939); t27939r; }); })});
}
(void)(co_await Each{({ const Value t27942 = S44_18593; ({ Arr* t27943 = array(1); spread(t27943, ({ const Value t27944 = l_18594; ({ const Value t27945[] = {Value(function(w1811, "", 1, {S44_18593}, 2))}; invoke(t27944, NM(16), SITE(17884), t27945, uint32_t(1)); }); })); const Value t27943r = invoke(t27942, NM(292), SITE(17885), t27943->a, uint32_t(t27943->n)); keep(t27943); t27943r; }); })});
(void)({ const Value t27946 = S44_18593; ({ const Value t27947[] = {TX(1492), Value((-23.0)), element(l_18594, 1.0)}; invoke(t27946, NM(1122), SITE(17886), t27947, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27948 = S44_18593; ({ Arr* t27949 = array(1); spread(t27949, ({ const Value t27950 = l_18594; ({ const Value t27951[] = {Value(function(w1812, "", 1, {}, 2))}; invoke(t27950, NM(16), SITE(17887), t27951, uint32_t(1)); }); })); const Value t27949r = invoke(t27948, NM(292), SITE(17888), t27949->a, uint32_t(t27949->n)); keep(t27949); t27949r; }); })});
(void)(co_await Each{({ const Value t27952 = S44_18593; ({ Arr* t27953 = array(1); spread(t27953, ({ const Value t27954 = l_18594; ({ const Value t27955[] = {Value(function(w1813, "", 1, {}, 2))}; invoke(t27954, NM(16), SITE(17889), t27955, uint32_t(1)); }); })); const Value t27953r = invoke(t27952, NM(292), SITE(17890), t27953->a, uint32_t(t27953->n)); keep(t27953); t27953r; }); })});
co_return undefined;
}
Value w1808(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1808(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69240
Value w1860(const Call& c) { (void)c;     Value a2_18793 = c[0]; 
return ({ const Value t29106 = a2_18793; ({ const Value t29107[] = {TX(1133), Value(6.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29106, NM(1140), SITE(18649), t29107, uint32_t(3)); }); });
}
// function 69303
Value w1869(const Call& c) { (void)c;   const Value S44_18805 = c.fn->held_()[0];  Value a2_18808 = c[0]; Value i_18809 = c[1]; 
return ({ const Value t29248 = a2_18808; ({ const Value t29249[] = {Value(({ double t29250 = (num(get(S44_18805, NM(7), SITE(18748))) - 1.8); (t29250 + (num(i_18809) * 1.2)); })), get(S44_18805, NM(522), SITE(18749))}; invoke(t29248, NM(1136), SITE(18750), t29249, uint32_t(2)); }); });
}
// function 69480
static Sleeper g1901(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18883 = c.fn->held_()[0]; const Value b_18885 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29676 = S44_18883; ({ const Value t29677[] = {Value(1.6)}; invoke(t29676, NM(859), SITE(19043), t29677, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29678 = b_18885; ({ const Value t29679[] = {Value((-1.0))}; invoke(t29678, NM(143), SITE(19044), t29679, uint32_t(1)); }); })});
co_return undefined;
}
Value w1901(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1901(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// solids 69544
Value f1910(Value P15_18903, Value land3_18904) { Globals& G = *now_; 
Value l_18905 = Value(array());
if (equal(get(P15_18903, NM(83), SITE(19078)), TX(55))) {
{
bool shade10_18913 = (!equal(get(land3_18904, NM(80), SITE(19079)), TX(49)) && !equal(get(land3_18904, NM(80), SITE(19080)), TX(56)));
for (Walk t29732(G.TABLES_2128); t29732.next();) { Value x_18915 = t29732.now();
{
(void)f1911(TX(1113), x_18915, Value(G.TZ_2130), 0.6, 0.4, undefined, l_18905);
for (Walk t29733(listed({Value((-1.0)), Value(1.0)})); t29733.next();) { Value q2_18916 = t29733.now();
{
(void)({ Value t29734 = add(x_18915, Value((num(q2_18916) * 1.05))); f1911(TX(1782), t29734, Value(G.TZ_2130), 0.45, 0.3, undefined, l_18905); });
if (shade10_18913) {
{
(void)({ Value t29735 = add(x_18915, Value((num(q2_18916) * 1.75))); f1911(TX(1783), t29735, Value((G.TZ_2130 - 0.8)), 0.06, 0.06, undefined, l_18905); });
(void)({ Value t29736 = add(x_18915, Value((num(q2_18916) * 1.6))); f1911(TX(1783), t29736, Value((G.TZ_2130 + 0.9)), 0.06, 0.06, undefined, l_18905); });
}
}
}
}
}
}
for (Walk t29737(G.LAMPS3_2132); t29737.next();) { Value x_18917 = t29737.now();
(void)f1911(TX(1784), x_18917, Value(24.55), 0.1, 0.1, undefined, l_18905);
}
(void)f1911(TX(1737), Value((G.BIN_2133 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_18905);
(void)({ double t29740 = (num(({ Value t29738 = get(G.WC_2131, NM(60), SITE(19081)); add(t29738, get(G.WC_2131, NM(129), SITE(19082))); })) / 2.0); Value t29741 = add(get(G.WC_2131, NM(522), SITE(19083)), Value(1.6)); f1911(TX(1111), Value(t29740), t29741, ((({ Value t29739 = get(G.WC_2131, NM(129), SITE(19084)); (num(t29739) - num(get(G.WC_2131, NM(60), SITE(19085)))); }) / 2.0) + 0.1), 1.55, undefined, l_18905); });
(void)({ Value t29742 = add(get(G.WC_2131, NM(129), SITE(19086)), Value(0.35)); f1911(TX(1785), t29742, get(G.WC_2131, NM(522), SITE(19087)), 0.28, 0.22, undefined, l_18905); });
(void)f1911(TX(1112), Value(G.BOARD2_2134), Value(25.4), 1.0, 0.1, undefined, l_18905);
(void)f1911(TX(1786), Value(G.SCOPE_2135), Value(27.4), 0.15, 0.15, undefined, l_18905);
if (((equal(get(land3_18904, NM(80), SITE(19088)), TX(49)) || equal(get(land3_18904, NM(80), SITE(19089)), TX(56))) || equal(get(land3_18904, NM(80), SITE(19090)), TX(47)))) {
{
(void)f1911(TX(1787), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_18905);
(void)f1911(TX(1096), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_18905);
}
}

(void)({ const Value t29743 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t29744[] = {Value(function(w1913, "", 2, {P15_18903, l_18905}, 2))}; invoke(t29743, NM(21), SITE(19091), t29744, uint32_t(1)); }); });
}
} else {
{
{ double q2_18922 = (-2.0);
for (; (q2_18922 < 3.0); (q2_18922 = (q2_18922 + 1.0))) {
(void)f1911(TX(622), Value((q2_18922 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_18905);
} }
Value S44_18921 = ({ const Value t29746 = get(land3_18904, NM(756), SITE(19092)); truthy(t29746) ? t29746 : Value(object()); });
if (!truthy(get(S44_18921, NM(294), SITE(19093)))) {
for (Walk t29747(({ const Value t29748 = get(S44_18921, NM(1098), SITE(19094)); truthy(t29748) ? t29748 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t29747.next();) { Value x_18923 = t29747.now();
(void)f1911(TX(1783), Value(({ double t29749 = (num(x_18923) * 0.99); (t29749 + (equal(x_18923, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_18905);
}
}
for (Walk t29750((equal(get(land3_18904, NM(80), SITE(19096)), TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land3_18904, NM(80), SITE(19095)), TX(49)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t29750.next();) { Value x_18924 = t29750.now();
(void)f1911(TX(1783), x_18924, Value(14.3), 0.3, 0.2, undefined, l_18905);
}
}
}
return l_18905;
}
// tone 70855
Value w1937(const Call& c) { (void)c;   const Value tint4_19072 = c.fn->held_()[0];  Value v_19079 = c[0]; 
return ({ const Value t30121[] = {add(TX(1791), ({ const Value t30124 = ({ const Value t30122 = v_19079; ({ const Value t30123[] = {Value(function(w1938, "", 1, {}, 2))}; invoke(t30122, NM(16), SITE(19399), t30123, uint32_t(1)); }); }); ({ const Value t30125[] = {TX(2)}; invoke(t30124, NM(17), SITE(19400), t30125, uint32_t(1)); }); }))}; call(tint4_19072, undefined, t30121, uint32_t(1)); });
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
// function 78728
Value w2056(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_20562 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_20561 = c.fn->held_()[1]; const Value s2_20559 = c.fn->held_()[2]; const Value R6_20560 = c.fn->held_()[3];  Value p2_20563 = c[0]; 
bool low9_20564 = (std::cos((({ Value t33064 = q2_20562->v; (num(t33064) * num(G.TAU30_2493)); }) / 9.0)) < 0.1);
(void)({ const Value t33065 = p2_20563; ({ const Value t33066[] = {TX(1875), TX(1876), G.INK5_2494, Value(0.004)}; invoke(t33065, NM(473), SITE(21358), t33066, uint32_t(4)); }); });
(void)({ const Value t33067 = p2_20563; ({ const Value t33068[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_20561}; invoke(t33067, NM(61), SITE(21359), t33068, uint32_t(5)); }); });
{ double e_20565 = 0.0;
for (; (e_20565 < 9.0); (e_20565 = (e_20565 + 1.0))) {
(void)({ const Value t33070 = p2_20563; ({ const Value t33071[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_20565 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_20565 * 0.025)))})}), TX(1877), Value(0.007)}; invoke(t33070, NM(117), SITE(21360), t33071, uint32_t(3)); }); });
} }
(void)({ const Value t33072 = p2_20563; ({ const Value t33073[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1868)}; invoke(t33072, NM(124), SITE(21361), t33073, uint32_t(2)); }); });
{ double e_20566 = 0.0;
for (; (e_20566 < 6.0); (e_20566 = (e_20566 + 1.0))) {
(void)({ const Value t33075 = p2_20563; ({ const Value t33076[] = {listed({listed({Value(((-0.106) - (e_20566 * 0.005))), Value((0.458 + (e_20566 * 0.025)))}), listed({Value((0.106 + (e_20566 * 0.005))), Value((0.458 + (e_20566 * 0.025)))})}), TX(1878), Value(0.006)}; invoke(t33075, NM(117), SITE(21362), t33076, uint32_t(3)); }); });
} }
for (Walk t33077(listed({Value((-1.0)), Value(1.0)})); t33077.next();) { Value d_20567 = t33077.now();
{
(void)({ const Value t33078 = p2_20563; ({ const Value t33079[] = {listed({listed({Value((num(d_20567) * 0.035)), Value(0.17)}), listed({Value((num(d_20567) * 0.083)), Value(0.6)})}), G.INK5_2494, Value(0.022)}; invoke(t33078, NM(117), SITE(21363), t33079, uint32_t(3)); }); });
(void)({ const Value t33080 = p2_20563; ({ const Value t33081[] = {listed({listed({Value((num(d_20567) * 0.035)), Value(0.17)}), listed({Value((num(d_20567) * 0.083)), Value(0.6)})}), TX(1879), Value(0.013)}; invoke(t33080, NM(117), SITE(21364), t33081, uint32_t(3)); }); });
(void)({ const Value t33082 = p2_20563; ({ const Value t33083[] = {Value(((num(d_20567) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1862), G.INK5_2494, Value(0.02)}; invoke(t33082, NM(61), SITE(21365), t33083, uint32_t(7)); }); });
(void)({ const Value t33084 = p2_20563; ({ const Value t33085[] = {Value((num(d_20567) * 0.083)), Value(0.638), Value(0.02), TX(1863), G.INK5_2494, Value(0.003)}; invoke(t33084, NM(171), SITE(21366), t33085, uint32_t(6)); }); });
}
}
(void)({ const Value t33086 = p2_20563; ({ const Value t33087[] = {Value(0.0), Value(0.52), Value(0.014), TX(1880), G.INK5_2494, Value(0.003)}; invoke(t33086, NM(171), SITE(21367), t33087, uint32_t(6)); }); });
(void)({ const Value t33088 = p2_20563; ({ const Value t33089[] = {TX(1881), Value(0.0), TX(1866), Value(0.008)}; invoke(t33088, NM(473), SITE(21368), t33089, uint32_t(4)); }); });
(void)({ const Value t33090 = p2_20563; ({ const Value t33091[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1882), Value(0.0)}; invoke(t33090, NM(61), SITE(21369), t33091, uint32_t(6)); }); });
if ((low9_20564 && !equal(get(s2_20559, NM(1399), SITE(21370)), Value(0.0)))) {
{
{ double n3_20568 = 0.0;
for (; (n3_20568 < 5.0); (n3_20568 = (n3_20568 + 1.0))) {
{
double x_20569 = ((-0.09) + (num(call(R6_20560, undefined, nullptr, uint32_t(0))) * 0.15)); double y_20570 = (0.24 + (num(call(R6_20560, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t33093 = p2_20563; ({ const Value t33094[] = {Value(x_20569), Value(y_20570), Value((0.04 + (num(call(R6_20560, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R6_20560, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R6_20560, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_2497 : G.CLOD_2498), Value(0.0), Value(0.008)}; invoke(t33093, NM(61), SITE(21371), t33094, uint32_t(7)); }); });
}
} }
(void)({ const Value t33095 = p2_20563; ({ const Value t33096[] = {glue({TX(1883)}), G.EARTH_2497, Value(0.0)}; invoke(t33095, NM(473), SITE(21372), t33096, uint32_t(3)); }); });
}
}
return undefined;
}
// col 80031
Value f2133(Value q2_21115, Value K2_21087) { Globals& G = *now_; 
return ({ const Value t34229[] = {K2_21087, q2_21115}; call(G.tarCol_2563, undefined, t34229, uint32_t(2)); });
}
// function 80352
Value w2192(const Call& c) { (void)c;   Box* l_21426 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21428 = c[0]; 
return Value(({ Value t34635 = get(q2_21428, NM(302), SITE(22304)); less(t34635, add(l_21426->v, Value(0.55)), 1); }));
}
// in1 80397
double f2209(Value q2_21472) { Globals& G = *now_; 
return (({ double t34675 = G.OURS_289; (t34675 + ({ double t34674 = G.LANE_288; (t34674 * (num(get(q2_21472, NM(126), SITE(22325))) - 0.5)); })); }) - 0.15);
}
// function 80471
Value w2226(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21507 = c.fn->held_()[0];  Value i_21515 = c[0]; 
return ({ const Value t34716[] = {element(get(R6_21507, NM(1262), SITE(22354)), i_21515)}; call(G.farOf_299, undefined, t34716, uint32_t(1)); });
}
// die2 80771
Value f2240(double k_21762, Value seed2_21652, Value t_21651) { Globals& G = *now_; 
return ({ const Value t35450[] = {seed2_21652, Value((2100.0 + k_21762)), Value((((num(t_21651) / 24.0) * 2.0) + 0.5))}; call(G.noise_269, undefined, t35450, uint32_t(3)); });
}
// function 81028
Value w2254(const Call& c) { (void)c;   const Value M0_21754 = c.fn->held_()[0]; const double grey2_21733 = num(c.fn->held_()[1]); const Value land3_21757 = c.fn->held_()[2]; const Value dusty2_21735 = c.fn->held_()[3]; const Value share__21742 = c.fn->held_()[4];  Value o_21892 = c[0]; 
return f2253(o_21892, M0_21754, grey2_21733, land3_21757, dusty2_21735, share__21742);
}
// lo 83573
Value f2343(double X_22985, Box* land3_22197, double n3_22969, Box* f3_22200, double dx2_22980) { 
return ({ Value t38484 = get(element(get(land3_22197->v, NM(871), SITE(24581)), (n3_22969 + 1.0)), NM(140), SITE(24582)); element(t38484, ({ const Value t38482 = land3_22197->v; ({ const Value t38483[] = {Value((n3_22969 + 1.0)), f3_22200->v, Value(Jround((X_22985 / dx2_22980)))}; invoke(t38482, NM(1502), SITE(24583), t38483, uint32_t(3)); }); })); });
}
// foam 83815
double f2359(double i_23137, Value world_22181, double n3_23112, double i0_23115, Box* time_22194, Value z_23113) { Globals& G = *now_; 
return ({ Value t38806 = ({ const Value t38802[] = {Value(({ double t38804 = (0.35 + (0.9 * num(({ const Value t38803[] = {get(world_22181, NM(516), SITE(24706)), Value((759.0 + n3_23112)), Value(((i0_23115 + i_23137) * 0.83))}; call(G.noise_269, undefined, t38803, uint32_t(3)); })))); (t38804 + (0.35 * std::sin(((num(time_22194->v) * 0.8) + ((i0_23115 + i_23137) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_264, undefined, t38802, uint32_t(3)); }); (num(t38806) * num(({ const Value t38805[] = {Value((1500.0 / num(z_23113))), Value(0.5), Value(1.5)}; call(G.clamp4_264, undefined, t38805, uint32_t(3)); }))); });
}
// mat5 84566
Value f2435(Value q2_23677, Value a2_23678, Box* tone3_22280, Value i_23658, Box* L5_22237, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; if (missing(a2_23678)) a2_23678 = Value(1.0); 
return ({ const Value t40600[] = {({ const Value t40601[] = {({ Value t40604 = get(i_23658, NM(522), SITE(25763)); f2611(t40604, ({ const Value t40602 = L5_22237->v; ({ const Value t40603[] = {q2_23677}; invoke(t40602, NM(193), SITE(25764), t40603, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207); }), get(L5_22237->v, NM(104), SITE(25765)), Value((0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(25766))))))}; call(G.mixc3_2579, undefined, t40601, uint32_t(3)); }), a2_23678}; call(G.css2_2578, undefined, t40600, uint32_t(2)); });
}
Value w2435(const Call& c) { (void)c; Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23658 = c.fn->held_()[1]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22182 = c.fn->held_()[5]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2435(c[0], c[1], tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); }
// function 85689
Value w2488(const Call& c) { (void)c;   const double X_24113 = num(c.fn->held_()[0]);  Value b_24115 = c[0]; 
return Value(((X_24113 > (num(get(b_24115, NM(103), SITE(26287))) - 2.0)) && less(Value(X_24113), add(get(b_24115, NM(101), SITE(26288)), Value(2.0)), 0)));
}
// function 85899
Value w2519(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24259 = c[0]; Value i_24260 = c[1]; 
return ({ const Value t41971 = c2_22179->v; const Value t41972 = element(t41971, (truthy(i_24260) ? TX(257) : TX(258))); ({ Arr* t41973 = array(1); spread(t41973, p_24259); const Value t41973r = call(t41972, t41971, t41973->a, uint32_t(t41973->n)); keep(t41973); t41973r; }); });
}
// lum2 86120
Value f2534(Value X_24384, Box* L5_22237, Value hot4_24373) { Globals& G = *now_; 
return ({ const Value t42294[] = {Value(({ double t42296 = (0.55 + (0.45 * (1.0 - num(get(L5_22237->v, NM(549), SITE(26766)))))); (t42296 + (0.45 * num(({ const Value t42295[] = {X_24384}; call(hot4_24373, undefined, t42295, uint32_t(1)); })))); }))}; call(G.clamp4_264, undefined, t42294, uint32_t(1)); });
}
// dry6 82288
Value f2608(Value q2_24839, Value world_22181, Box* bare6_22228, Box* doy_22226, Box* here3_22207) { Globals& G = *now_; 
return (truthy(get(get(world_22181, NM(104), SITE(27348)), NM(1079), SITE(27349))) ? q2_24839 : ({ const Value t43291[] = {get(get(world_22181, NM(104), SITE(27345)), NM(80), SITE(27346)), ({ const Value t43292[] = {q2_24839, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_22228->v) * 0.3))}; call(G.mixc3_2579, undefined, t43292, uint32_t(3)); }), doy_22226->v, get(here3_22207->v, NM(42), SITE(27347))}; call(G.straw2_1600, undefined, t43291, uint32_t(4)); }));
}
Value w2608(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2608(c[0], world_22181, bare6_22228, doy_22226, here3_22207)); }
// function 86990
Value w2727(const Call& c) { (void)c;     Value p_25433 = c[0]; Value q2_25434 = c[1]; 
return Value(({ Value t44140 = get(p_25433, NM(103), SITE(27983)); (num(t44140) - num(get(q2_25434, NM(103), SITE(27984)))); }));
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
// r4 92304
Value f2881(double n3_26436, double s2_26426) { Globals& G = *now_; 
return ({ const Value t46193[] = {Value(s2_26426), Value(n3_26436)}; call(G.hash_268, undefined, t46193, uint32_t(2)); });
}
// function 92419
Value w2897(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_26484 = c.fn->held_()[0]; const Value W9_26513 = c.fn->held_()[1]; const Value H7_26514 = c.fn->held_()[2]; const double s2_26517 = num(c.fn->held_()[3]); const Value world_26485 = c.fn->held_()[4]; const double X_26512 = num(c.fn->held_()[5]); const Value towns2_26488 = c.fn->held_()[6]; const Value G23_26500 = c.fn->held_()[7]; Box* g_26510 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_26486 = c.fn->held_()[9];  Value K3_26520 = c[0]; Value P15_26521 = c[1]; 
if (equal(zr_26484, Value(150.0))) {
(void)f2899(K3_26520, P15_26521, W9_26513, H7_26514, s2_26517);
} else {
{
Value l_26522 = (equal(zr_26484, Value(480.0)) ? ({ const Value t46276[] = {world_26485, ({ const Value t46278 = ({ const Value t46277[] = {K3_26520, Value((X_26512 + (num(W9_26513) / 2.0)))}; call(G.townAt_989, undefined, t46277, uint32_t(2)); }); truthy(t46278) ? t46278 : element(towns2_26488, 0.0); }), G23_26500, Value(5.0), Value(3.0)}; call(G.once2_988, undefined, t46276, uint32_t(5)); }) : Value(array())); Value o_26523 = ({ const Value t46279 = l_26522; ({ const Value t46280[] = {g_26510->v}; invoke(t46279, NM(229), SITE(29328), t46280, uint32_t(1)); }); });
(void)({ Value t46283 = (equal(o_26523, Value(4.0)) ? Value(4.0) : (less(o_26523, Value(0.0), 3) ? Value(0.0) : ({ Value t46282 = G.TOWER_2944; element(t46282, Jmod((Jmod(num(({ Value t46281 = add(g_26510->v, sd_26486); add(t46281, Value((equal(zr_26484, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2880(K3_26520, P15_26521, W9_26513, H7_26514, t46283, s2_26517, element(listed({TX(2112), TX(2113), TX(2114), TX(2115)}), o_26523)); });
}
}
return undefined;
}
// leg3 98033
Value f2987(double e_27111, Value q2_27112, double roll6_27106, Value P15_27105, Value tint4_27108) { 
double a2_27113 = (((-roll6_27106) / 0.9) + e_27111); Value f3_27114 = listed({Value((0.05 + (0.17 * std::cos(a2_27113)))), Value((0.36 + (0.17 * std::sin(a2_27113))))}); Value h4_27115 = listed({Value((-0.2)), Value(0.98)}); double d_27116 = ({ double t47678 = ({ Value t47676 = element(f3_27114, 0.0); (num(t47676) - num(element(h4_27115, 0.0))); }); Jhypot(t47678, ({ Value t47677 = element(f3_27114, 1.0); (num(t47677) - num(element(h4_27115, 1.0))); })); }); double u_27117 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_27116 * d_27116) / 4.0)))) / d_27116); Value k_27118 = listed({Value(({ double t47681 = (num(({ Value t47679 = element(h4_27115, 0.0); add(t47679, element(f3_27114, 0.0)); })) / 2.0); (t47681 - (({ Value t47680 = element(f3_27114, 1.0); (num(t47680) - num(element(h4_27115, 1.0))); }) * u_27117)); })), Value(({ double t47684 = (num(({ Value t47682 = element(h4_27115, 1.0); add(t47682, element(f3_27114, 1.0)); })) / 2.0); (t47684 + (({ Value t47683 = element(f3_27114, 0.0); (num(t47683) - num(element(h4_27115, 0.0))); }) * u_27117)); }))});
(void)({ const Value t47685 = P15_27105; ({ const Value t47686[] = {listed({listed({h4_27115, k_27118, f3_27114})}), q2_27112, Value((0.13 * num(get(P15_27105, NM(302), SITE(30154)))))}; invoke(t47685, NM(210), SITE(30155), t47686, uint32_t(3)); }); });
(void)({ const Value t47687 = P15_27105; ({ const Value t47688[] = {listed({listed({listed({Value((num(element(f3_27114, 0.0)) - 0.06)), element(f3_27114, 1.0)}), listed({add(element(f3_27114, 0.0), Value(0.14)), element(f3_27114, 1.0)})})}), ({ const Value t47689[] = {TX(2165)}; call(tint4_27108, undefined, t47689, uint32_t(1)); }), Value((0.08 * num(get(P15_27105, NM(302), SITE(30156)))))}; invoke(t47687, NM(210), SITE(30157), t47688, uint32_t(3)); }); });
return undefined;
}
// basket2 100314
Value f3068(Value S44_27732, double x_27733, double y_27734, double w_27735, double h4_27736, Value col_27737) { Globals& G = *now_; if (missing(col_27737)) col_27737 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t48984 = S44_27732; needObject(t48984); Value P15_27738 = get(t48984, NM(892), SITE(30930)); Value mat5_27739 = get(t48984, NM(484), SITE(30931));
(void)({ const Value t48985 = P15_27738; ({ const Value t48986[] = {listed({listed({Value((x_27733 - (w_27735 * 0.38))), Value(y_27734)}), listed({Value((x_27733 - (w_27735 / 2.0))), Value((y_27734 + h4_27736))}), listed({Value((x_27733 + (w_27735 / 2.0))), Value((y_27734 + h4_27736))}), listed({Value((x_27733 + (w_27735 * 0.38))), Value(y_27734)})}), ({ const Value t48987[] = {col_27737}; call(mat5_27739, undefined, t48987, uint32_t(1)); })}; invoke(t48985, NM(487), SITE(30932), t48986, uint32_t(2)); }); });
if (truthy(get(S44_27732, NM(34), SITE(30933)))) {
(void)({ const Value t48988 = P15_27738; ({ const Value t48989[] = {listed({listed({listed({Value((x_27733 - (w_27735 * 0.45))), Value((y_27734 + (h4_27736 * 0.5)))}), listed({Value((x_27733 + (w_27735 * 0.45))), Value((y_27734 + (h4_27736 * 0.5)))})})}), ({ const Value t48990[] = {S44_27732, Value(0.22)}; call(G.K__3168, undefined, t48990, uint32_t(2)); }), Value(0.7)}; invoke(t48988, NM(210), SITE(30934), t48989, uint32_t(3)); }); });
}
return undefined;
}
// dark5 100763
bool f3077(Value c2_27824) { 
return less(({ Value t49218 = ({ Value t49217 = element(c2_27824, 0.0); add(t49217, element(c2_27824, 1.0)); }); add(t49218, element(c2_27824, 2.0)); }), Value(470.0), 0);
}
// function 101693
Value w3129(const Call& c) { (void)c;   const Value z_28203 = c.fn->held_()[0];  Value q2_28230 = c[0]; 
return Value((((!equal(get(q2_28230, NM(83), SITE(31593)), TX(486)) && !equal(get(q2_28230, NM(83), SITE(31594)), TX(630))) && !equal(get(q2_28230, NM(83), SITE(31595)), TX(369))) && !(equal(get(q2_28230, NM(83), SITE(31596)), TX(587)) && ({ Value t50110 = get(q2_28230, NM(522), SITE(31597)); less(t50110, add(z_28203, Value(20.0)), 1); }))));
}
// path4 101860
Value f3153(double up6_28379, Value c2_28371, Value N8_28362, Value i0_28361, Value dx_28364, Value x02_28363, Value SP_28365, Value Y_28366, double m3_28374, Value K2_28358) { 
bool p_28380 = false;
(void)({ const Value t50318 = c2_28371; invoke(t50318, NM(119), SITE(31740), nullptr, uint32_t(0)); });
{ double i_28381 = 0.0;
for (; less(Value(i_28381), N8_28362, 0); (i_28381 = (i_28381 + 1.0))) {
{
if (!f3151((num(add(i0_28361, Value(i_28381))) * num(dx_28364)), K2_28358)) {
{
(void)(p_28380 = false);
continue;
}
}
(void)({ const Value t50320 = c2_28371; const Value t50321 = element(t50320, (p_28380 ? TX(257) : TX(258))); ({ const Value t50322[] = {add(x02_28363, Value((i_28381 * num(SP_28365)))), Value((num(element(Y_28366, i_28381)) - (up6_28379 * m3_28374)))}; call(t50321, t50320, t50322, uint32_t(2)); }); });
(void)(p_28380 = true);
}
} }
return undefined;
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
// function 110922
Value w3307(const Call& c) { (void)c;   const Value c2_29918 = c.fn->held_()[0]; const Value P15_29910 = c.fn->held_()[1]; const Value a2_29911 = c.fn->held_()[2]; const Value h4_29912 = c.fn->held_()[3];  const Value t53587 = listOf(c[0]); Value x_29923 = element(t53587, 0.0); Value y_29924 = element(t53587, 1.0); Value i_29925 = c[1]; 
return ({ const Value t53588 = c2_29918; const Value t53589 = element(t53588, (truthy(i_29925) ? TX(257) : TX(258))); ({ const Value t53590[] = {({ const Value t53591 = P15_29910; ({ const Value t53592[] = {add(a2_29911, Value((num(x_29923) * num(h4_29912))))}; invoke(t53591, NM(481), SITE(33559), t53592, uint32_t(1)); }); }), ({ const Value t53593 = P15_29910; ({ const Value t53594[] = {Value((num(y_29924) * num(h4_29912)))}; invoke(t53593, NM(485), SITE(33560), t53594, uint32_t(1)); }); })}; call(t53589, t53588, t53590, uint32_t(2)); }); });
}
// ring7 112055
Value f3340(double k_30138, Value c2_30120, Box* i_30134, Value PX_30125, Value q2_30135, Value PY_30126, Value H7_30136) { Globals& G = *now_; 
(void)({ const Value t54069 = c2_30120; invoke(t54069, NM(119), SITE(33820), nullptr, uint32_t(0)); });
{ double e_30139 = 0.0;
for (; (e_30139 <= 40.0); (e_30139 = (e_30139 + 1.0))) {
{
double g_30140 = ({ double t54071 = (e_30139 / 40.0); (t54071 * G.TAU45_3499); }); double w_30141 = ({ double t54072 = (1.0 + (0.1 * std::sin(num(add(Value((g_30140 * 3.0)), i_30134->v))))); (t54072 + (0.06 * std::sin(((g_30140 * 5.0) + (num(i_30134->v) * 2.0))))); }); Value z_30142 = ({ const Value t54073[] = {Value((63.2 + (((6.2 * k_30138) * w_30141) * std::sin(g_30140)))), Value(57.0), Value(71.0)}; call(G.clamp4_264, undefined, t54073, uint32_t(3)); });
(void)({ const Value t54074 = c2_30120; const Value t54075 = element(t54074, (truthy(e_30139) ? TX(257) : TX(258))); ({ const Value t54076[] = {({ const Value t54077[] = {({ Value t54078 = element(q2_30135, 0.0); add(t54078, Value((((num(element(q2_30135, 1.0)) * k_30138) * w_30141) * std::cos(g_30140)))); }), z_30142}; call(PX_30125, undefined, t54077, uint32_t(2)); }), ({ const Value t54079[] = {H7_30136, z_30142}; call(PY_30126, undefined, t54079, uint32_t(2)); })}; call(t54075, t54074, t54076, uint32_t(2)); }); });
}
} }
(void)({ const Value t54080 = c2_30120; invoke(t54080, NM(277), SITE(33821), nullptr, uint32_t(0)); });
return undefined;
}
// state4 112175
Value f3349(double X_30264, Value sd_30253, Value n3_30235, Value F6_30252) { Globals& G = *now_; 
return ({ const Value t54330[] = {sd_30253, add(Value(1760.0), n3_30235), Value(std::floor((X_30264 / num(F6_30252))))}; call(G.hash_268, undefined, t54330, uint32_t(3)); });
}
// col 116991
Value f3422(Value q2_30900, Value K2_30885) { 
double n3_30901 = (0.5 * num(get(get(K2_30885, NM(207), SITE(34878)), NM(65), SITE(34879))));
return ({ const Value t55923 = K2_30885; ({ const Value t55924[] = {({ const Value t55925 = K2_30885; ({ const Value t55926[] = {({ const Value t55927 = get(K2_30885, NM(207), SITE(34880)); ({ const Value t55928[] = {q2_30900}; invoke(t55927, NM(193), SITE(34881), t55928, uint32_t(1)); }); }), ({ const Value t55929 = q2_30900; ({ const Value t55930[] = {Value(function(w3423, "", 1, {}, 2))}; invoke(t55929, NM(16), SITE(34882), t55930, uint32_t(1)); }); }), Value(n3_30901)}; invoke(t55925, NM(480), SITE(34883), t55926, uint32_t(3)); }); })}; invoke(t55923, NM(479), SITE(34884), t55924, uint32_t(1)); }); });
}
Value w3422(const Call& c) { (void)c; const Value K2_30885 = c.fn->held_()[0]; return Value(f3422(c[0], K2_30885)); }
// at19 118715
double f3609(double n3_32116, Box* i_32107, Value Q6_32102) { 
return Jmod(({ double t58871 = f3608(num(i_32107->v), n3_32116, Q6_32102); (t58871 + (({ double t58870 = f3608(num(i_32107->v), n3_32116, Q6_32102); (t58870 == f3608((num(i_32107->v) - 1.0), n3_32116, Q6_32102)); }) ? 1.0 : 0.0)); }), n3_32116);
}
// dishOn 121185
Value f3743(Value K2_33145, Value P15_33146, double x_33147, Value y_33148, Value R6_33149, Value a2_33150, Value fill_33151, Value foot8_33152) { 
double u_33153 = std::cos(num(a2_33150)); double v_33154 = std::sin(num(a2_33150));
if (truthy(foot8_33152)) {
(void)({ const Value t61030 = P15_33146; ({ const Value t61031[] = {listed({listed({Value((x_33147 - (num(R6_33149) * 0.32))), Value(0.0)}), listed({Value((x_33147 - (num(R6_33149) * 0.1))), y_33148}), listed({Value((x_33147 + (num(R6_33149) * 0.1))), y_33148}), listed({Value((x_33147 + (num(R6_33149) * 0.32))), Value(0.0)})}), foot8_33152}; invoke(t61030, NM(487), SITE(38046), t61031, uint32_t(2)); }); });
}
Value l_33156 = Value(array());
{ double i_33159 = 0.0;
for (; (i_33159 <= 14.0); (i_33159 = (i_33159 + 1.0))) {
{
double e_33160 = ((i_33159 / 7.0) - 1.0);
(void)({ const Value t61033 = l_33156; ({ const Value t61034[] = {({ double t61035 = (((num(R6_33149) * 0.34) * e_33160) * e_33160); f3744(t61035, Value((e_33160 * num(R6_33149))), x_33147, u_33153, v_33154, y_33148); })}; invoke(t61033, NM(2), SITE(38047), t61034, uint32_t(1)); }); });
}
} }
(void)({ const Value t61036 = P15_33146; ({ const Value t61037[] = {l_33156, fill_33151}; invoke(t61036, NM(487), SITE(38048), t61037, uint32_t(2)); }); });
(void)({ const Value t61038 = P15_33146; ({ const Value t61039[] = {listed({listed({({ double t61040 = (num(R6_33149) * 0.34); f3744(t61040, Value((-num(R6_33149))), x_33147, u_33153, v_33154, y_33148); }), f3744((num(R6_33149) * 0.8), Value(0.0), x_33147, u_33153, v_33154, y_33148), f3744((num(R6_33149) * 0.34), R6_33149, x_33147, u_33153, v_33154, y_33148)}), listed({f3744(0.0, Value(0.0), x_33147, u_33153, v_33154, y_33148), f3744((num(R6_33149) * 0.8), Value(0.0), x_33147, u_33153, v_33154, y_33148)})}), null, Value(0.8)}; invoke(t61038, NM(210), SITE(38049), t61039, uint32_t(3)); }); });
(void)({ const Value t61041 = P15_33146; ({ Arr* t61042 = array(4); spread(t61042, f3744((num(R6_33149) * 0.8), Value(0.0), x_33147, u_33153, v_33154, y_33148)); t61042->push(Value((num(R6_33149) * 0.06))); t61042->push(fill_33151); t61042->push(Value(false)); const Value t61042r = invoke(t61041, NM(349), SITE(38050), t61042->a, uint32_t(t61042->n)); keep(t61042); t61042r; }); });
return undefined;
}
// wood5 122847
Value f3792(double e_33545, Value W_2_33522, Value world_33512) { 
Value v_33546 = ({ const Value t61910 = W_2_33522; ({ const Value t61911[] = {Value(e_33545)}; invoke(t61910, NM(75), SITE(38544), t61911, uint32_t(1)); }); });
if (({ Value t61912 = v_33546; equal(t61912, ({ 0.0; undefined; })); })) {
(void)({ const Value t61913 = W_2_33522; ({ const Value t61914[] = {Value(e_33545), (v_33546 = ({ const Value t61915 = world_33512; ({ const Value t61916[] = {Value((e_33545 * 160.0)), Value(function(w3793, "", 1, {}, 2))}; invoke(t61915, NM(267), SITE(38545), t61916, uint32_t(2)); }); }))}; invoke(t61913, NM(76), SITE(38546), t61914, uint32_t(2)); }); });
}
return v_33546;
}
// yc 123352
Value f3836(double a2_33897, double T6_33891) { Globals& G = *now_; 
double q2_33898 = std::fabs(a2_33897);
return ((q2_33898 < T6_33891) ? Value((58.0 + (66.0 * Jpow((q2_33898 / T6_33891), 2.0)))) : ({ const Value t62572[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_33898 - T6_33891) / 114.0), 0.8))}; call(G.mix3_265, undefined, t62572, uint32_t(3)); }));
}
// vend 123480
Value f3846(Value K2_33963, Value P15_33964, Value a2_33965, Value s2_33966, double w_33967) { Globals& G = *now_; if (missing(w_33967)) w_33967 = 1.02; 
const Value t62783 = K2_33963; needObject(t62783); Value L5_33968 = get(t62783, NM(207), SITE(39049)); Value f3_33969 = ({ const Value t62784[] = {K2_33963}; call(G.near6_3195, undefined, t62784, uint32_t(1)); }); Value q2_33970 = ({ Value t62786 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t62786, ({ const Value t62785[] = {s2_33966, Value(5.0)}; call(G.mod2_3982, undefined, t62785, uint32_t(2)); })); }); Value n3_33971 = ({ const Value t62787[] = {K2_33963}; call(G.eve3_3928, undefined, t62787, uint32_t(1)); });
if (less(n3_33971, Value(0.03), 1)) {
{
(void)({ const Value t62788[] = {K2_33963, ({ const Value t62789 = P15_33964; ({ const Value t62790[] = {add(a2_33965, Value((w_33967 / 2.0)))}; invoke(t62789, NM(481), SITE(39050), t62790, uint32_t(1)); }); }), ({ const Value t62791 = P15_33964; ({ const Value t62792[] = {Value(1.1)}; invoke(t62791, NM(485), SITE(39051), t62792, uint32_t(1)); }); }), Value((2.2 * num(get(P15_33964, NM(302), SITE(39052))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_33971)))}; call(G.glow3_3199, undefined, t62788, uint32_t(6)); });
}
}
(void)({ const Value t62793 = P15_33964; ({ const Value t62794[] = {a2_33965, Value(0.06), Value(w_33967), Value(1.78), ({ const Value t62795[] = {q2_33970}; call(f3_33969, undefined, t62795, uint32_t(1)); })}; invoke(t62793, NM(488), SITE(39053), t62794, uint32_t(5)); }); });
(void)({ const Value t62796 = P15_33964; ({ const Value t62797[] = {add(a2_33965, Value(0.07)), Value(0.84), Value((w_33967 - 0.14)), Value(0.9), ({ const Value t62798 = K2_33963; ({ const Value t62799[] = {({ const Value t62800 = K2_33963; ({ const Value t62801[] = {({ const Value t62802 = L5_33968; ({ const Value t62803[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t62802, NM(193), SITE(39054), t62803, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_33971}; invoke(t62800, NM(480), SITE(39055), t62801, uint32_t(3)); }); })}; invoke(t62798, NM(479), SITE(39056), t62799, uint32_t(1)); }); })}; invoke(t62796, NM(488), SITE(39057), t62797, uint32_t(5)); }); });
if (less(get(P15_33964, NM(302), SITE(39058)), Value(5.0), 1)) {
{
{ double j_33972 = 0.0;
for (; (j_33972 < 3.0); (j_33972 = (j_33972 + 1.0))) {
{ double e_33973 = 0.0;
for (; (e_33973 < 7.0); (e_33973 = (e_33973 + 1.0))) {
(void)({ const Value t62806 = P15_33964; ({ const Value t62807[] = {({ Value t62808 = add(a2_33965, Value(0.1)); add(t62808, Value(((e_33973 * (w_33967 - 0.2)) / 7.0))); }), Value((0.9 + (j_33972 * 0.28))), Value((((w_33967 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t62809[] = {({ Value t62811 = G.BAND_3915; element(t62811, Jmod(double(i32(num(add(Value(({ double t62810 = (e_33973 * 3.0); (t62810 + (j_33972 * 5.0)); })), s2_33966))) & i32(255.0)), 9.0)); })}; call(f3_33969, undefined, t62809, uint32_t(1)); }), Value(false)}; invoke(t62806, NM(488), SITE(39059), t62807, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62812 = P15_33964; ({ const Value t62813[] = {listed({listed({listed({add(a2_33965, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_33965, Value(w_33967))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_33965, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_33965, Value(w_33967))) - 0.07)), Value(1.44)})})}), ({ const Value t62814 = K2_33963; ({ const Value t62815[] = {G.BLACK21_3911, Value(0.3)}; invoke(t62814, NM(479), SITE(39060), t62815, uint32_t(2)); }); }), Value(0.6)}; invoke(t62812, NM(210), SITE(39061), t62813, uint32_t(3)); }); });
(void)({ const Value t62816 = P15_33964; ({ const Value t62817[] = {add(a2_33965, Value(0.14)), Value(0.2), Value((w_33967 * 0.56)), Value(0.24), ({ const Value t62818[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_33969, undefined, t62818, uint32_t(1)); }), Value(false)}; invoke(t62816, NM(488), SITE(39062), t62817, uint32_t(6)); }); });
(void)({ const Value t62819 = P15_33964; ({ const Value t62820[] = {add(a2_33965, Value((w_33967 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t62821[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_33969, undefined, t62821, uint32_t(1)); }), Value(false)}; invoke(t62819, NM(488), SITE(39063), t62820, uint32_t(6)); }); });
}
}
return undefined;
}
// function 123590
Value w3865(const Call& c) { (void)c;     Value v_34080 = c[0]; 
return Value((num(v_34080) * 0.9));
}
// has10 124175
Value w3927(const Call& c) { (void)c;   const Value l_34503 = c.fn->held_()[0];  Value q2_34506 = restArgs(c, 0); 
return ({ const Value t64152 = l_34503; ({ const Value t64153[] = {Value(function(w3928, "", 1, {q2_34506}, 2))}; invoke(t64152, NM(73), SITE(39680), t64153, uint32_t(1)); }); });
}
// function 130597
Value w4259(const Call& c) { (void)c;   const double X_36948 = num(c.fn->held_()[0]);  Value q2_36964 = c[0]; 
return Value((std::fabs((X_36948 - num(get(q2_36964, NM(103), SITE(42715))))) < 150.0));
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
// place9 130797
Value f4290(Value u_37210, Value o_37211, Value dir_37212, Value A3_37201, Value along4_37204, Value road7_37206, Value X_37194) { 
Value q2_37213 = Value(function(w4291, "q2", 1, {A3_37201, along4_37204, u_37210, road7_37206, o_37211, dir_37212}, 2));
(void)({ const Value t69616 = X_37194; set(q2_37213, NM(481), t69616, SITE(42975)); t69616; });
return q2_37213;
}
// wall6 131029
Value f4339(double oa_37521, Value ha_37522, double ob_37523, Value hb_37524, Value c2_37525, Value at19_37496, Value side8_37519, Value L5_37495, Value A3_37514, Value B14_37515) { 

if (less(side8_37519, Value(0.0), 0)) {
(void)({ const Value t70134 = L5_37495; ({ const Value t70135[] = {f4340(A3_37514, oa_37521, ha_37522, at19_37496, side8_37519), f4340(B14_37515, oa_37521, ha_37522, at19_37496, side8_37519), f4340(B14_37515, ob_37523, hb_37524, at19_37496, side8_37519), f4340(A3_37514, ob_37523, hb_37524, at19_37496, side8_37519), c2_37525, Value(3.0)}; invoke(t70134, NM(767), SITE(43372), t70135, uint32_t(6)); }); });
} else {
(void)({ const Value t70136 = L5_37495; ({ const Value t70137[] = {f4340(B14_37515, oa_37521, ha_37522, at19_37496, side8_37519), f4340(A3_37514, oa_37521, ha_37522, at19_37496, side8_37519), f4340(A3_37514, ob_37523, hb_37524, at19_37496, side8_37519), f4340(B14_37515, ob_37523, hb_37524, at19_37496, side8_37519), c2_37525, Value(3.0)}; invoke(t70136, NM(767), SITE(43373), t70137, uint32_t(6)); }); });
}
return undefined;
}
// p 131480
Value f4356(Value x_37670, double z_37671, Value T6_37655) { 
return ({ const Value t70337 = T6_37655; ({ const Value t70338[] = {x_37670, Value(z_37671), add(({ const Value t70339 = T6_37655; ({ const Value t70340[] = {x_37670, Value(z_37671)}; invoke(t70339, NM(145), SITE(43459), t70340, uint32_t(2)); }); }), Value(0.03))}; invoke(t70337, NM(60), SITE(43460), t70338, uint32_t(3)); }); });
}
// mouths 132170
Value f4372(Value sc_37834, Value L5_37835, Value out10_37836) { Globals& G = *now_; 
Value w_37837 = get(sc_37834, NM(4), SITE(43643));
for (Walk t70608(({ const Value t70609[] = {w_37837, ({ Value t70610 = get(out10_37836, NM(103), SITE(43644)); add(t70610, Value((num(get(out10_37836, NM(85), SITE(43645))) / 2.0))); })}; call(G.near9_4355, undefined, t70609, uint32_t(2)); })); t70608.next();) { Value t_37838 = t70608.now();
for (Walk t70611(listed({listed({get(t_37838, NM(103), SITE(43646)), Value(1.0)}), listed({get(t_37838, NM(101), SITE(43647)), Value((-1.0))})})); t70611.next();) { const Value t70612 = listOf(t70611.now()); Value m3_37839 = element(t70612, 0.0); Value dir_37840 = element(t70612, 1.0);
if ((less(m3_37839, get(out10_37836, NM(103), SITE(43648)), 3) && less(m3_37839, ({ Value t70613 = get(out10_37836, NM(103), SITE(43649)); add(t70613, get(out10_37836, NM(85), SITE(43650))); }), 0))) {
(void)f4373(sc_37834, L5_37835, out10_37836, t_37838, m3_37839, dir_37840);
}
}
}
return undefined;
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
// function 132272
Value w4388(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_37980 = c.fn->held_()[0]; const double t2_37981 = num(c.fn->held_()[1]);  Value z2_37982 = c[0]; Value j2_37983 = c[1]; 
return ({ const Value t70889[] = {z2_37982, element(r5_37980, j2_37983), Value(t2_37981)}; call(G.mix3_265, undefined, t70889, uint32_t(3)); });
}
// tone3 132657
Value w4428(const Call& c) { (void)c;     Value q2_38353 = c[0]; 
return q2_38353;
}
// function 137564
Value w4587(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39604 = c.fn->held_()[0];  Value q3_39606 = c[0]; 
return Value((((!equal(q3_39606, s2_39604) && equal(get(q3_39606, NM(1870), SITE(45256)), TX(509))) && less(get(q3_39606, NM(368), SITE(45257)), Value(0.3), 0)) && ({ Value t73552 = ({ const Value t73550[] = {get(q3_39606, NM(321), SITE(45258)), get(q3_39606, NM(322), SITE(45259)), get(s2_39604, NM(321), SITE(45260)), get(s2_39604, NM(322), SITE(45261))}; call(G.cross4_4518, undefined, t73550, uint32_t(4)); }); less(t73552, Value((0.9 * ({ Value t73551 = get(q3_39606, NM(4), SITE(45262)); Jmax(num(t73551), num(get(s2_39604, NM(4), SITE(45263)))); }))), 1); })));
}
// b1 138239
Value f4700(Value q2_40158) { 
return (truthy(get(q2_40158, NM(302), SITE(46157))) ? get(get(q2_40158, NM(302), SITE(46151)), NM(129), SITE(46152)) : ({ Value t74541 = get(get(q2_40158, NM(103), SITE(46153)), NM(129), SITE(46154)); add(t74541, get(get(q2_40158, NM(103), SITE(46155)), NM(1084), SITE(46156))); }));
}
// height 139822
Value f4822(Value X_40952, Value H0_40947, Value w_40943, Value m3_40944) { Globals& G = *now_; 
Value u_40953 = f4821(X_40952, m3_40944);
return (less(u_40953, Value(0.0), 2) ? H0_40947 : ({ const Value t75933[] = {H0_40947, ({ const Value t75934 = w_40943; ({ const Value t75935[] = {X_40952}; invoke(t75934, NM(42), SITE(47293), t75935, uint32_t(1)); }); }), u_40953}; call(G.mix3_265, undefined, t75933, uint32_t(3)); }));
}
Value w4822(const Call& c) { (void)c; const Value H0_40947 = c.fn->held_()[0]; const Value w_40943 = c.fn->held_()[1]; const Value m3_40944 = c.fn->held_()[2]; return Value(f4822(c[0], H0_40947, w_40943, m3_40944)); }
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
// deep4 144430
double f5074(Value q2_42510, double k_42489) { 
return (({ Value t78273 = element(q2_42510, 1.0); (num(t78273) - num(element(q2_42510, 0.0))); }) / k_42489);
}
// d 144941
double f5170(Value z_43016, Value skin4_42831, Value O2_42803, Value len3_42562, Box* topH_42599, Value base11_42807, Value E2_42547, Box* hem_42813, Value roof6_42808, Value bay4_42809) { 
const Value t79666 = listOf(f5129(z_43016, O2_42803, len3_42562, topH_42599, base11_42807, E2_42547, hem_42813, roof6_42808, bay4_42809)); Value t_43017 = element(t79666, 0.0); Value b_43018 = element(t79666, 1.0);
return ({ double t79667 = (num(t_43017) - Jmin(3.2, ((num(t_43017) - num(b_43018)) * 0.25))); Jmin(t79667, num(get(skin4_42831, NM(13), SITE(49448)))); });
}
// plain_ 145061
Value f5202(Value q2_43189, Value put7_42604, Value V5_42603, Value len3_42562) { 
for (Walk t79789(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79789.next();) { Value e_43190 = t79789.now();
(void)({ Value t79790 = element(element(q2_43189, e_43190), 0.0); Value t79791 = listed({Value(0.0), Value(0.0)}); f5117(t79790, t79791, Value(1.0), Value(0.0), element(element(q2_43189, e_43190), 1.0), V5_42603, len3_42562); });
}
return undefined;
}
// function 145275
Value w5244(const Call& c) { (void)c;   const Value A3_43505 = c.fn->held_()[0];  Value v_43514 = c[0]; Value i_43515 = c[1]; 
return Value((num(v_43514) - num(element(element(A3_43505, 0.0), i_43515))));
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
// turned2 169162
double f5533(Value beta_45556, Value gamma_45557, Value angle_45558) { Globals& G = *now_; 
double b_45559 = (num(beta_45556) * G.RAD11_5603); double g_45560 = (num(gamma_45557) * G.RAD11_5603); double x_45561 = (std::cos(b_45559) * std::sin(g_45560)); double y_45562 = (-std::sin(b_45559)); double a2_45563 = (num(angle_45558) * G.RAD11_5603);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_45561 * std::cos(a2_45563)) - (y_45562 * std::sin(a2_45563)))))) / G.RAD11_5603);
}
// function 171806
Value w5626(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45956 = c.fn->held_()[0]; const Value s2_45954 = c.fn->held_()[1];  Value k2_45958 = c[0]; 
return Value(((({ Value t84687 = get(element(G.KITS_130, k2_45958), NM(6), SITE(53311)); equal(t84687, get(c2_45956, NM(532), SITE(53312))); }) && !truthy(element(f5605(s2_45954), k2_45958))) && f5606(s2_45954, k2_45958)));
}
// function 173540
Value w5752(const Call& c) { (void)c;   const Value may_46246 = c.fn->held_()[0]; const Value s2_46376 = c.fn->held_()[1]; const Value D11_46220 = c.fn->held_()[2]; const Value stamp3_46223 = c.fn->held_()[3]; const Value ready7_46233 = c.fn->held_()[4];  Value c3_46386 = c[0]; 
return Value(!truthy(f5720(s2_46376, c3_46386, D11_46220, stamp3_46223, ready7_46233)));
}
// function 174322
Value w5823(const Call& c) { (void)c;     Value x_46635 = c[0]; 
return get(x_46635, NM(2322), SITE(55023));
}
// function 174571
Value w5860(const Call& c) { (void)c;   const Value what_46750 = c.fn->held_()[0];  Value x_46767 = c[0]; 
return Value(equal(get(x_46767, NM(116), SITE(55347)), what_46750));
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
// settle3 175852
Value f5917(Value s0_46948, Value result_46949) { 
Value s2_46950 = ({ const Value t87668[] = {s0_46948}; call(global(NM(2203), SITE(56109)), undefined, t87668, uint32_t(1)); });
(void)f5918(s2_46950, result_46949);
return s2_46950;
}
// row9 176553
Value f5985(Value r4_47204, Value s2_47162) { Globals& G = *now_; 
return ({ const Value t88953[] = {get(get(r4_47204, NM(779), SITE(57403)), NM(91), SITE(57404)), listed({TX(3933), get(get(r4_47204, NM(779), SITE(57405)), NM(221), SITE(57406))}), made(SHAPE(984), {({ const Value t88954[] = {get(r4_47204, NM(779), SITE(57407)), s2_47162}; call(G.shortly_6004, undefined, t88954, uint32_t(2)); }), get(r4_47204, NM(2344), SITE(57408)), get(r4_47204, NM(442), SITE(57409))})}; call(G.go_6014, undefined, t88953, uint32_t(3)); });
}
Value w5985(const Call& c) { (void)c; const Value s2_47162 = c.fn->held_()[0]; return Value(f5985(c[0], s2_47162)); }
// function 177709
Value w6064(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47479 = c[0]; 
(void)({ const Value t89610[] = {p2_47479, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(4148), (truthy(get(s2_47412, NM(2414), SITE(57854))) ? TX(4163) : TX(4164))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(4165), (truthy(get(s2_47412, NM(2414), SITE(57855))) ? TX(4164) : TX(4163))})})}; call(G.tins_2476, undefined, t89610, uint32_t(2)); });
return undefined;
}
// function 177783
Value w6087(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47506 = c.fn->held_()[0]; const Value a2_47505 = c.fn->held_()[1];  Value p2_47529 = c[0]; 
double L5_47530 = (num(b_47506) - num(a2_47505)); double D11_47531 = G.DEEP5_6048;
(void)({ const Value t89717 = p2_47529; ({ const Value t89718[] = {Value((-0.12)), Value(((-D11_47531) - 0.12)), Value((L5_47530 + 0.24)), Value((D11_47531 + 0.12)), TX(4185)}; invoke(t89717, NM(61), SITE(57908), t89718, uint32_t(5)); }); });
(void)({ const Value t89719 = p2_47529; ({ const Value t89720[] = {Value(0.0), Value((-D11_47531)), Value(L5_47530), Value(D11_47531), ({ const Value t89721 = p2_47529; ({ const Value t89722[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D11_47531)), listed({Value(0.0), TX(4186)}), listed({Value(0.5), TX(4187)}), listed({Value(1.0), TX(4188)})}; invoke(t89721, NM(127), SITE(57909), t89722, uint32_t(7)); }); })}; invoke(t89719, NM(61), SITE(57910), t89720, uint32_t(5)); }); });
{ double n3_47532 = 0.0;
for (; (n3_47532 < 5.0); (n3_47532 = (n3_47532 + 1.0))) {
(void)({ const Value t89724 = p2_47529; ({ const Value t89725[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_47532) - 0.15))}), listed({Value(L5_47530), Value((((-0.3) * n3_47532) - 0.15))})}), TX(4189), Value(0.01)}; invoke(t89724, NM(117), SITE(57911), t89725, uint32_t(3)); }); });
} }
(void)({ const Value t89726 = p2_47529; ({ const Value t89727[] = {Value((L5_47530 * 0.72)), Value(((-D11_47531) + 0.012)), Value(0.42), Value(0.02), TX(4190), Value(0.0)}; invoke(t89726, NM(472), SITE(57912), t89727, uint32_t(6)); }); });
(void)({ const Value t89728 = p2_47529; ({ const Value t89729[] = {listed({listed({Value((L5_47530 * 0.62)), Value(((-D11_47531) + 0.016))}), listed({Value((L5_47530 * 0.74)), Value(((-D11_47531) + 0.016))})}), TX(4191), Value(0.006)}; invoke(t89728, NM(117), SITE(57913), t89729, uint32_t(3)); }); });
{ double n3_47533 = 0.0;
for (; (n3_47533 < 5.0); (n3_47533 = (n3_47533 + 1.0))) {
(void)({ const Value t89731 = p2_47529; ({ const Value t89732[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_47533 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_47533 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_47533 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_47533 * 0.27)))})}), TX(4192), Value(0.022)}; invoke(t89731, NM(117), SITE(57914), t89732, uint32_t(3)); }); });
} }
(void)({ const Value t89733 = p2_47529; ({ const Value t89734[] = {TX(4193), Value((L5_47530 * 0.5)), Value((-0.36)), Value(0.1), TX(4194)}; invoke(t89733, NM(174), SITE(57915), t89734, uint32_t(5)); }); });
(void)({ const Value t89735 = p2_47529; ({ const Value t89736[] = {Value((L5_47530 * 0.28)), Value((-D11_47531)), Value(function(w6088, "", 1, {}, 2))}; invoke(t89735, NM(638), SITE(57916), t89736, uint32_t(3)); }); });
(void)({ const Value t89737 = p2_47529; ({ const Value t89738[] = {Value((L5_47530 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(4145)}; invoke(t89737, NM(61), SITE(57917), t89738, uint32_t(5)); }); });
(void)({ const Value t89739 = p2_47529; ({ const Value t89740[] = {Value((L5_47530 - 0.42)), Value((-0.99)), Value(function(w6089, "", 1, {}, 2))}; invoke(t89739, NM(638), SITE(57918), t89740, uint32_t(3)); }); });
return undefined;
}
// function 179083
Value w6180(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47904 = c[0]; 
(void)({ const Value t90545 = p2_47904; ({ const Value t90546[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4340)}; invoke(t90545, NM(61), SITE(58420), t90546, uint32_t(5)); }); });
(void)({ const Value t90547 = G.HAM_6136; ({ const Value t90548[] = {Value(function(w6181, "", 2, {p2_47904}, 2))}; invoke(t90547, NM(21), SITE(58421), t90548, uint32_t(1)); }); });
return undefined;
}
// function 180569
Value w6279(const Call& c) { (void)c;   const double top3_48259 = num(c.fn->held_()[0]); const Value k_48250 = c.fn->held_()[1]; const Value s2_48248 = c.fn->held_()[2];  Value p2_48279 = c[0]; 
double u_48280 = (top3_48259 / num(k_48250));
if ((u_48280 > 0.3)) {
{
(void)({ const Value t91703 = p2_48279; ({ const Value t91704[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4521)}; invoke(t91703, NM(61), SITE(59027), t91704, uint32_t(5)); }); });
(void)({ const Value t91705 = p2_48279; ({ const Value t91706[] = {TX(4522), Value((-1.59)), Value(0.26), Value(0.08), TX(4523)}; invoke(t91705, NM(174), SITE(59028), t91706, uint32_t(5)); }); });
(void)({ const Value t91707 = p2_48279; ({ const Value t91708[] = {TX(4524), Value((-1.59)), Value(0.18), Value(0.06), TX(4523)}; invoke(t91707, NM(174), SITE(59029), t91708, uint32_t(5)); }); });
(void)({ const Value t91709 = p2_48279; ({ const Value t91710[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4525), Value(0.035)}; invoke(t91709, NM(496), SITE(59030), t91710, uint32_t(3)); }); });
for (Walk t91711(listed({Value((-0.9)), Value((-0.2))})); t91711.next();) { Value a2_48281 = t91711.now();
(void)({ const Value t91712 = p2_48279; ({ const Value t91713[] = {listed({listed({a2_48281, Value(0.16)}), listed({a2_48281, Value(0.28)})}), TX(4363), Value(0.03)}; invoke(t91712, NM(117), SITE(59031), t91713, uint32_t(3)); }); });
}
(void)({ const Value t91714 = p2_48279; ({ const Value t91715[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4362)}; invoke(t91714, NM(61), SITE(59032), t91715, uint32_t(5)); }); });
(void)({ const Value t91716 = p2_48279; ({ const Value t91717[] = {TX(4526), TX(4527)}; invoke(t91716, NM(473), SITE(59033), t91717, uint32_t(2)); }); });
(void)({ const Value t91718 = p2_48279; ({ const Value t91719[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4528), Value(0.012)}; invoke(t91718, NM(117), SITE(59034), t91719, uint32_t(3)); }); });
(void)({ const Value t91720 = p2_48279; ({ const Value t91721[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4528), Value(0.012)}; invoke(t91720, NM(117), SITE(59035), t91721, uint32_t(3)); }); });
(void)({ const Value t91722 = p2_48279; ({ const Value t91723[] = {TX(4529), Value(0.94), Value(0.2), Value(0.06), TX(4530)}; invoke(t91722, NM(174), SITE(59036), t91723, uint32_t(5)); }); });
if (truthy(get(s2_48248, NM(2456), SITE(59037)))) {
(void)({ const Value t91724 = p2_48279; ({ const Value t91725[] = {Value((-2.3)), Value(0.1), Value(function(w6280, "", 1, {}, 2))}; invoke(t91724, NM(638), SITE(59038), t91725, uint32_t(3)); }); });
}
}
}
if ((u_48280 > 0.5)) {
{
(void)({ const Value t91726 = p2_48279; ({ const Value t91727[] = {Value((-3.0)), Value(0.13), Value(function(w6281, "", 1, {}, 2))}; invoke(t91726, NM(638), SITE(59039), t91727, uint32_t(3)); }); });
(void)({ const Value t91728 = p2_48279; ({ const Value t91729[] = {Value((-2.35)), Value(0.13), Value(function(w6282, "", 1, {}, 2))}; invoke(t91728, NM(638), SITE(59040), t91729, uint32_t(3)); }); });
for (Walk t91730(listed({Value(1.8), Value(2.5)})); t91730.next();) { Value a2_48287 = t91730.now();
(void)({ const Value t91731 = p2_48279; ({ const Value t91732[] = {a2_48287, Value(0.42), Value(0.29), Value(0.0), TX(1843), Value(0.016)}; invoke(t91731, NM(171), SITE(59041), t91732, uint32_t(6)); }); });
}
(void)({ const Value t91733 = p2_48279; ({ const Value t91734[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4531), Value(0.022)}; invoke(t91733, NM(117), SITE(59042), t91734, uint32_t(3)); }); });
(void)({ const Value t91735 = p2_48279; ({ const Value t91736[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4531), Value(0.022)}; invoke(t91735, NM(117), SITE(59043), t91736, uint32_t(3)); }); });
}
}
return undefined;
}
// hang3 180661
Value f6288(Value id_48298, Value f3_48299, Value p_48256, Value X_48251, Value B14_48255, Value k_48250, Value P15_48247) { 
Value q2_48300 = f6287(id_48298, P15_48247);
if (truthy(q2_48300)) {
(void)({ const Value t91773 = p_48256; ({ const Value t91774[] = {({ const Value t91775[] = {get(q2_48300, NM(7), SITE(59062))}; call(X_48251, undefined, t91775, uint32_t(1)); }), Value((num(B14_48255) - (num(get(q2_48300, NM(8), SITE(59063))) * num(k_48250)))), f3_48299}; invoke(t91773, NM(81), SITE(59064), t91774, uint32_t(3)); }); });
}
return undefined;
}
// sh4 180664
Value f6289(Value p2_48301) { 
(void)({ const Value t91776 = p2_48301; ({ const Value t91777[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4544)}; invoke(t91776, NM(61), SITE(59065), t91777, uint32_t(5)); }); });
for (Walk t91778(listed({Value(0.12), Value(1.52)})); t91778.next();) { Value a2_48302 = t91778.now();
{
(void)({ const Value t91779 = p2_48301; ({ const Value t91780[] = {listed({listed({a2_48302, Value(0.0)}), listed({a2_48302, Value((-0.14))})}), TX(1843), Value(0.016)}; invoke(t91779, NM(117), SITE(59066), t91780, uint32_t(3)); }); });
(void)({ const Value t91781 = p2_48301; ({ const Value t91782[] = {listed({listed({a2_48302, Value((-0.13))}), listed({add(a2_48302, Value(0.1)), Value(0.0)})}), TX(1843), Value(0.01)}; invoke(t91781, NM(117), SITE(59067), t91782, uint32_t(3)); }); });
}
}
return undefined;
}
Value w6289(const Call& c) { (void)c;  return Value(f6289(c[0])); }
// function 180803
Value w6323(const Call& c) { (void)c;     Value p3_48354 = c[0]; 
(void)({ const Value t91984 = p3_48354; ({ const Value t91985[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4385), Value(0.005)}; invoke(t91984, NM(117), SITE(59168), t91985, uint32_t(3)); }); });
(void)({ const Value t91986 = p3_48354; ({ const Value t91987[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4308)}; invoke(t91986, NM(61), SITE(59169), t91987, uint32_t(5)); }); });
(void)({ const Value t91988 = p3_48354; ({ const Value t91989[] = {TX(4604), Value(0.005), Value(0.01), Value(0.035), TX(4605)}; invoke(t91988, NM(174), SITE(59170), t91989, uint32_t(5)); }); });
(void)({ const Value t91990 = p3_48354; ({ const Value t91991[] = {TX(4606), Value(0.005), Value((-0.032)), Value(0.035), TX(4378)}; invoke(t91990, NM(174), SITE(59171), t91991, uint32_t(5)); }); });
return undefined;
}
// at 182244
Value w6491(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48839 = c.fn->held_()[0]; const Value G23_48840 = c.fn->held_()[1]; const double hit3_48841 = num(c.fn->held_()[2]); const Value d_48845 = c.fn->held_()[3];  Value t_48849 = c[0]; 
double dx_48850 = f6488(t_48849, hit3_48841); Value a2_48851 = ({ Value t93027 = listed({listed({Value(0.0), add(get(P15_48839, NM(526), SITE(59814)), Value(0.4)), TX(509)}), listed({Value(3.0), add(get(P15_48839, NM(526), SITE(59815)), Value(0.4)), TX(509)}), listed({Value(5.4), add(get(G23_48840, NM(166), SITE(59816)), Value(0.85)), TX(1213)}), listed({Value(8.0), add(get(G23_48840, NM(166), SITE(59817)), Value(0.85)), TX(1385)})}); f6115(t_48849, TX(2776), t93027, made(SHAPE(273), {Value((-1.0))})); }); Value b_48852 = ({ Value t93028 = listed({listed({Value(0.0), add(get(P15_48839, NM(526), SITE(59818)), Value(1.1)), TX(509)}), listed({Value(3.4), add(get(P15_48839, NM(526), SITE(59819)), Value(1.1)), TX(509)}), listed({Value(6.2), add(get(G23_48840, NM(166), SITE(59820)), Value(1.45)), TX(4670)})}); f6115(t_48849, TX(4725), t93028, made(SHAPE(273), {Value((-1.0))})); }); Value r4_48853 = ({ Value t93029 = listed({listed({Value(0.0), Value((num(get(P15_48839, NM(12), SITE(59821))) - 0.6)), TX(509)}), listed({Value(5.8), Value((num(get(P15_48839, NM(12), SITE(59822))) - 0.6)), TX(509)}), listed({Value(7.2), Value((num(get(G23_48840, NM(394), SITE(59823))) - 1.35)), TX(1213)})}); f6115(t_48849, TX(3052), t93029, made(SHAPE(273), {Value(1.0)})); }); double q2_48854 = (1.0 - std::exp(((-Jmax(0.0, (num(t_48849) - hit3_48841))) * 2.4)));
Value w_48855 = ({ const Value t93030[] = {Value(((num(t_48849) - hit3_48841) / 0.9))}; call(G.clamp52_6238, undefined, t93030, uint32_t(1)); });
return made(SHAPE(1081), {made(SHAPE(1087), {Value(dx_48850), Value(({ double t93031 = ((-0.09) * num(w_48855)); (t93031 * (1.0 - num(w_48855))); })), Value((dx_48850 / 0.4)), Value((dx_48850 / 0.4)), Value(0.0), Value(false), Value((less(t_48849, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t93034 = listed({({ const Value t93032 = d_48845; ({ const Value t93033[] = {t_48849}; invoke(t93032, NM(81), SITE(59824), t93033, uint32_t(1)); }); }), a2_48851, b_48852, r4_48853}); ({ const Value t93035[] = {Value(function(w6492, "", 1, {P15_48839}, 2))}; invoke(t93034, NM(70), SITE(59825), t93035, uint32_t(1)); }); }), listed({Value(function(w6493, "", 1, {P15_48839, t_48849, Value(hit3_48841)}, 2))}), listed({Value(function(w6494, "", 1, {P15_48839, t_48849, Value(dx_48850), G23_48840, Value(hit3_48841), Value(q2_48854)}, 2))}), Value(function(w6497, "fx", 2, {Value(hit3_48841), t_48849}, 2))});
}
// engineOut 182739
Value f6594(Value c2_49258) { Globals& G = *now_; 
const Value t93797 = c2_49258; needObject(t93797); Value G23_49259 = get(t93797, NM(678), SITE(60287));
if (truthy(({ const Value t93798 = get(G23_49259, NM(1934), SITE(60288)); !truthy(t93798) ? t93798 : Value(!equal(get(G23_49259, NM(83), SITE(60289)), TX(770))); }))) {
return f6597(c2_49258, TX(1567));
}
double y02_49260 = (equal(get(G23_49259, NM(83), SITE(60290)), TX(770)) ? 0.7 : 0.24); Value clear2_49261 = add(get(G23_49259, NM(2419), SITE(60291)), Value(0.12)); const Value t93800 = ({ const Value t93799[] = {G23_49259}; call(G.arch3_6309, undefined, t93799, uint32_t(1)); }); needObject(t93800); Value d_49262 = get(t93800, NM(473), SITE(60292)); Value i_49263 = get(G23_49259, NM(532), SITE(60293));
return made(SHAPE(1005), {TX(1567), listed({({ Value t93801 = get(G23_49259, NM(2149), SITE(60294)); add(t93801, Value((num(d_49262) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_49258, NM(425), SITE(60295)), TX(1567)})}), ({ Arr* t93802 = array(3); t93802->push(listed({Value(0.3), TX(4816), Value((-4.0))})); spread(t93802, ({ const Value t93803[] = {({ const Value t93804[] = {Value(0.0), Value(2.5)}; call(G.strokes2_6079, undefined, t93804, uint32_t(2)); }), TX(622)}; call(G.cue_6082, undefined, t93803, uint32_t(2)); })); t93802->push(listed({Value(2.97), TX(4249), Value(0.0), Value(0.5), Value(4.24)})); Value{t93802}; }), Value(function(w6595, "at", 1, {Value(y02_49260), clear2_49261, c2_49258, G23_49259, d_49262, i_49263}, 0))});
}
Value w6594(const Call& c) { (void)c;  return Value(f6594(c[0])); }
// view 182938
Value w6642(const Call& c) { (void)c;   const Value X_49442 = c.fn->held_()[0]; const double s2_49445 = num(c.fn->held_()[1]); const double up6_49440 = num(c.fn->held_()[2]); const Value G23_49438 = c.fn->held_()[3];  Value t_49449 = c[0]; 
return (less(t_49449, Value(8.7), 0) ? listed({add(X_49442, Value((s2_49445 * 0.35))), Value((truthy(up6_49440) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G23_49438, NM(186), SITE(60465)), Value(1.2), Value(1.08)}));
}
// actFor 182980
Value f6654(Value a2_49478) { 
const Value t94174 = listOf(a2_49478); Value n3_49479 = element(t94174, 0.0); Value x_49480 = element(t94174, 2.0);
if (equal(n3_49479, TX(1080))) {
return ({ const Value t94175 = element(made(SHAPE(1151), {TX(4240), TX(1567), TX(1567), TX(3006), TX(3007), TX(2876), TX(917), TX(4240), TX(4240), TX(1567), TX(1567), TX(1567), TX(1567), TX(3006), TX(3006), TX(3007), TX(2876), TX(4240), TX(917)}), x_49480); truthy(t94175) ? t94175 : TX(4240); });
}
if (equal(n3_49479, TX(1217))) {
return TX(528);
}
if ((equal(n3_49479, TX(3303)) || equal(n3_49479, TX(3020)))) {
return TX(3303);
}
if (equal(n3_49479, TX(2785))) {
return (truthy(({ const Value t94176 = listed({TX(3365), TX(3364), TX(3362)}); ({ const Value t94177[] = {element(a2_49478, 1.0)}; invoke(t94176, NM(443), SITE(60507), t94177, uint32_t(1)); }); })) ? TX(4823) : TX(4818));
}
if (equal(n3_49479, TX(2688))) {
return (equal(x_49480, TX(4836)) ? TX(3303) : TX(4818));
}
if (equal(n3_49479, TX(4837))) {
return TX(3006);
}
if (equal(n3_49479, TX(4838))) {
return TX(2559);
}
if (equal(n3_49479, TX(2584))) {
return TX(2584);
}
if (equal(n3_49479, TX(4839))) {
return TX(3020);
}
return null;
}
// function 185734
Value w6760(const Call& c) { (void)c;   const Value show4_49942 = c.fn->held_()[0];  Value c3_49948 = c[0]; 
return Value(({ Value t95005 = get(c3_49948, NM(80), SITE(61161)); equal(t95005, get(show4_49942, NM(80), SITE(61162))); }));
}
// say4 194841
Value w6842(const Call& c) { Globals& G = *now_; (void)c;     Value text2_50253 = c[0]; Value t95881 = c[1]; if (t95881.undef()) t95881 = TX(2); Value cls_50254 = t95881; Value t95882 = c[2]; if (t95882.undef()) t95882 = Value(0.0); Value hold4_50255 = t95882; 
Value p_50256 = ({ const Value t95883[] = {TX(5058)}; call(G.__6783, undefined, t95883, uint32_t(1)); });
if ((!truthy(hold4_50255) && ({ Value t95885 = ({ const Value t95884 = global(NM(218), SITE(61988)); invoke(t95884, NM(219), SITE(61989), nullptr, uint32_t(0)); }); less(t95885, G.sayT_6848, 0); }))) {
return undefined;
}
if (truthy(({ const Value t95888 = text2_50253; !truthy(t95888) ? t95888 : ({ const Value t95886 = get(G.body2_6784, NM(18), SITE(61990)); ({ const Value t95887[] = {TX(5059)}; invoke(t95886, NM(2097), SITE(61991), t95887, uint32_t(1)); }); }); }))) {
(void)(text2_50253 = ({ const Value t95889[] = {text2_50253}; call(G.spoken_7204, undefined, t95889, uint32_t(1)); }));
}
if (({ Value t95890 = get(p_50256, NM(109), SITE(61992)); !equal(t95890, text2_50253); })) {
{
Value l_50257 = ({ const Value t95891 = text2_50253; ({ const Value t95892[] = {regex(TX(5060), "")}; invoke(t95891, NM(20), SITE(61993), t95892, uint32_t(1)); }); });
(void)({ const Value t95893 = TX(2); set(p_50256, NM(109), t95893, SITE(61994)); t95893; });
if (less(lengthOf(l_50257, SITE(61995)), Value(1.0), 1)) {
for (Walk t95894(l_50257); t95894.next();) { Value q2_50258 = t95894.now();
{
Value e_50259 = ({ const Value t95895 = global(NM(5), SITE(61996)); ({ const Value t95896[] = {TX(5061)}; invoke(t95895, NM(41), SITE(61997), t95896, uint32_t(1)); }); });
(void)({ const Value t95897 = q2_50258; set(e_50259, NM(109), t95897, SITE(61998)); t95897; });
(void)({ const Value t95898 = p_50256; ({ const Value t95899[] = {e_50259}; invoke(t95898, NM(2565), SITE(61999), t95899, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t95900 = text2_50253; set(p_50256, NM(109), t95900, SITE(62000)); t95900; });
}
}
}
(void)({ const Value t95901[] = {p_50256, cls_50254}; call(G.fitted_6847, undefined, t95901, uint32_t(2)); });
(void)({ const Value t95902 = cls_50254; set(p_50256, NM(2566), t95902, SITE(62001)); t95902; });
(void)(G.sayT_6848 = (truthy(hold4_50255) ? add(({ const Value t95903 = global(NM(218), SITE(62002)); invoke(t95903, NM(219), SITE(62003), nullptr, uint32_t(0)); }), hold4_50255) : Value(0.0)));
return undefined;
}
// function 196248
Value w6863(const Call& c) { Globals& G = *now_; (void)c;     Value k_50356 = c[0]; 
return listed({k_50356, element(get(G.S43_6810, NM(2548), SITE(62378)), k_50356)});
}
// function 196720
Value w6871(const Call& c) { (void)c;   const Value k_50366 = c.fn->held_()[0];  Value q2_50373 = c[0]; 
return Value(equal(element(q2_50373, 0.0), k_50366));
}
// function 197080
Value w6875(const Call& c) { Globals& G = *now_; (void)c;     Value b_50376 = c[0]; 
return ({ const bool t96504 = !equal(b_50376, G.body2_6784); !t96504 ? Value(t96504) : ({ const Value t96501 = get(b_50376, NM(18), SITE(62600)); ({ const Value t96502[] = {TX(2613), Value(({ Value t96503 = get(get(b_50376, NM(105), SITE(62601)), NM(2589), SITE(62602)); equal(t96503, get(G.S43_6810, NM(2589), SITE(62603))); }))}; invoke(t96501, NM(19), SITE(62604), t96502, uint32_t(2)); }); }); });
}
// function 197203
Value w6879(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t96572 = get(G.body2_6784, NM(18), SITE(62674)); ({ const Value t96573[] = {TX(3232)}; invoke(t96572, NM(2593), SITE(62675), t96573, uint32_t(1)); }); });
}
// at 96
Value w6963(const Call& c) { (void)c;     Value xs_50612 = c[0]; Value ys_50613 = c[1]; Value x_50614 = c[2]; 
if (less(x_50614, element(xs_50612, 0.0), 2)) {
return element(ys_50613, 0.0);
}
{ double i_50616 = 1.0;
for (; ({ double t98036 = i_50616; less(Value(t98036), lengthOf(xs_50612, SITE(64317)), 0); }); (i_50616 = (i_50616 + 1.0))) {
if (less(x_50614, element(xs_50612, i_50616), 2)) {
return ({ Value t98041 = element(ys_50613, (i_50616 - 1.0)); add(t98041, Value(({ double t98040 = ({ double t98038 = ({ Value t98037 = element(ys_50613, i_50616); (num(t98037) - num(element(ys_50613, (i_50616 - 1.0)))); }); (t98038 * (num(x_50614) - num(element(xs_50612, (i_50616 - 1.0))))); }); (t98040 / ({ Value t98039 = element(xs_50612, i_50616); (num(t98039) - num(element(xs_50612, (i_50616 - 1.0)))); })); }))); });
}
} }
double n3_50615 = (num(lengthOf(xs_50612, SITE(64318))) - 1.0);
return Value(Jmax(0.0, num(({ Value t98046 = element(ys_50613, n3_50615); add(t98046, Value(({ double t98045 = ({ double t98043 = ({ Value t98042 = element(ys_50613, n3_50615); (num(t98042) - num(element(ys_50613, (n3_50615 - 1.0)))); }); (t98043 * (num(x_50614) - num(element(xs_50612, n3_50615)))); }); (t98045 / ({ Value t98044 = element(xs_50612, n3_50615); (num(t98044) - num(element(xs_50612, (n3_50615 - 1.0)))); })); }))); }))));
}
// constructor 550
Value w7006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50749 = c[0]; 
(void)({ const Value t98503 = ({ const Value t98502[] = {el2_50749}; construct(G.Surface_53, t98502, uint32_t(1)); }); set(self, NM(103), t98503, SITE(64792)); t98503; });
(void)({ const Value t98504 = Value(object()); set(self, NM(2708), t98504, SITE(64793)); t98504; });
(void)({ const Value t98505 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1005), t98505, SITE(64794)); t98505; });
return self;
}
// footing 797
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value x_50885 = c[0]; Value t_50886 = c[1]; Value l_50887 = c[2]; Value e_50888 = c[3]; Value y_50889 = c[4]; Value says_50890 = c[5]; Value L5_50891 = c[6]; Value sign4_50892 = c[7]; Value over25_50893 = c[8]; Value us_50894 = c[9]; Value bare6_50895 = c[10]; Value t98795 = c[11]; if (t98795.undef()) t98795 = Value(19.0); Value fz_50896 = t98795; 
Value grey2_50897 = G.NAME_98;
(void)({ const Value t98796 = TX(5441); set(x_50885, NM(37), t98796, SITE(65059)); t98796; });
(void)({ const double t98797 = 5.0; set(x_50885, NM(25), Value(t98797), SITE(65060)); t98797; });
Box* X_50898 = box(l_50887);
if (!truthy(get(says_50890, NM(38), SITE(65061)))) {
{
(void)({ Value t98799 = (equal(get(t_50886, NM(38), SITE(65064)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50886, NM(38), SITE(65063))) ? TX(18) : get(t_50886, NM(38), SITE(65062)))); Value t98800 = add(X_50898->v, Value(9.0)); Value t98801 = ({ const Value t98798[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98798, uint32_t(2)); }); f4(x_50885, t98799, t98800, y_50889, t98801, (truthy(get(t_50886, NM(2608), SITE(65066))) ? get(G.C_30, NM(32), SITE(65065)) : grey2_50897), TX(11)); });
(void)(X_50898->v = add(X_50898->v, Value(30.0)));
}
}
if (!truthy(get(says_50890, NM(1119), SITE(65067)))) {
{
(void)({ const Value t98803 = ({ const Value t98802[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98802, uint32_t(2)); }); set(x_50885, NM(26), t98803, SITE(65068)); t98803; });
Value n3_50899 = get(({ const Value t98804 = x_50885; ({ const Value t98805[] = {TX(5442)}; invoke(t98804, NM(28), SITE(65069), t98805, uint32_t(1)); }); }), NM(29), SITE(65070));
(void)({ double t98809 = Jround(({ double t98807 = std::fabs(num(({ const Value t98806 = get(t_50886, NM(1992), SITE(65071)); truthy(t98806) ? t98806 : Value(0.0); }))); (t98807 * num(get(G.U_21, NM(152), SITE(65072)))); })); Value t98810 = add(X_50898->v, n3_50899); Value t98811 = ({ const Value t98808[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98808, uint32_t(2)); }); f4(x_50885, Value(t98809), t98810, y_50889, t98811, (truthy(over25_50893) ? get(G.C_30, NM(32), SITE(65073)) : get(G.C_30, NM(39), SITE(65074))), undefined); });
(void)({ const Value t98812[] = {x_50885, get(G.U_21, NM(126), SITE(65075)), add(add(X_50898->v, n3_50899), Value(4.0)), y_50889, Value(12.0), grey2_50897}; call(G.label_60, undefined, t98812, uint32_t(6)); });
(void)(X_50898->v = ({ Value t98813 = X_50898->v; add(t98813, add(n3_50899, Value(42.0))); }));
}
}
if (!truthy(bare6_50895)) {
{
if (truthy(sign4_50892)) {
{
(void)({ const Value t98814[] = {x_50885, add(X_50898->v, Value(15.0)), Value((num(y_50889) - 11.0)), Value(15.0), sign4_50892, us_50894, over25_50893}; call(G.roundel_103, undefined, t98814, uint32_t(7)); });
(void)(X_50898->v = add(X_50898->v, Value(42.0)));
}
}
if (truthy(({ const Value t98817 = ({ const Value t98816 = ({ const Value t98815 = get(G.HUD_71, NM(2304), SITE(65076)); !truthy(t98815) ? t98815 : Value(!truthy(get(G.HUD_71, NM(147), SITE(65077)))); }); !truthy(t98816) ? t98816 : Value(!truthy(get(G.EYE_113, NM(654), SITE(65078)))); }); !truthy(t98817) ? t98817 : Value(less(lengthOf(L5_50891, SITE(65079)), Value(2.0), 1)); }))) {
(void)({ const Value t98819 = ({ const Value t98818[] = {element(L5_50891, 2.0), t_50886}; call(G.swap_85, undefined, t98818, uint32_t(2)); }); put(L5_50891, Value(2.0), t98819); t98819; });
}
Value W9_50900 = ({ const Value t98820 = L5_50891; ({ const Value t98821[] = {Value(function(w7050, "", 1, {x_50885, fz_50896}, 2))}; invoke(t98820, NM(16), SITE(65080), t98821, uint32_t(1)); }); });
while ((less(lengthOf(W9_50900, SITE(65081)), Value(1.0), 1) && ({ Value t98822 = f7051(W9_50900); less(t98822, Value((num(e_50888) - num(X_50898->v))), 1); }))) {
{
(void)({ const Value t98823 = W9_50900; invoke(t98823, NM(79), SITE(65082), nullptr, uint32_t(0)); });
(void)({ const Value t98824 = L5_50891; invoke(t98824, NM(79), SITE(65083), nullptr, uint32_t(0)); });
}
}
double gap3_50902 = (less(lengthOf(W9_50900, SITE(65086)), Value(1.0), 1) ? Jmin(30.0, ({ double t98828 = ({ double t98827 = (num(e_50888) - num(X_50898->v)); (t98827 - num(({ const Value t98825 = W9_50900; ({ const Value t98826[] = {Value(function(w7053, "", 2, {}, 2)), Value(0.0)}; invoke(t98825, NM(132), SITE(65084), t98826, uint32_t(2)); }); }))); }); (t98828 / (num(lengthOf(W9_50900, SITE(65085))) - 1.0)); })) : 0.0);
(void)({ const Value t98829 = L5_50891; ({ const Value t98830[] = {Value(function(w7054, "", 2, {x_50885, Value(reinterpret_cast<uint64_t>(X_50898), 0), y_50889, fz_50896, grey2_50897, W9_50900, Value(gap3_50902)}, 2))}; invoke(t98829, NM(21), SITE(65087), t98830, uint32_t(1)); }); });
}
}
(void)({ const Value t98831 = TX(496); set(x_50885, NM(37), t98831, SITE(65088)); t98831; });
(void)({ const double t98832 = 0.0; set(x_50885, NM(25), Value(t98832), SITE(65089)); t98832; });
return undefined;
}
// function 840
Value w7056(const Call& c) { (void)c;   const Value had_50921 = c.fn->held_()[0];  Value c2_50922 = c[0]; 
return Value(!truthy(({ const Value t98858 = had_50921; ({ const Value t98859[] = {element(c2_50922, 0.0)}; invoke(t98858, NM(443), SITE(65104), t98859, uint32_t(1)); }); })));
}
// function 954
Value w7078(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51005 = c[0]; Value b_51006 = c[1]; 
return Value(({ Value t99071 = ({ const Value t99067 = G.GROUPED_118; ({ const Value t99068[] = {a2_51005}; invoke(t99067, NM(229), SITE(65256), t99068, uint32_t(1)); }); }); (num(t99071) - num(({ const Value t99069 = G.GROUPED_118; ({ const Value t99070[] = {b_51006}; invoke(t99069, NM(229), SITE(65257), t99070, uint32_t(1)); }); }))); }));
}
// live 3178
Value w7300(const Call& c) { (void)c; Value self = c.self;  const Value clamp67_51404 = c.fn->held_()[0]; const Value volt2_51410 = c.fn->held_()[1]; const Value fuel2_51408 = c.fn->held_()[2]; const Value water5_51407 = c.fn->held_()[3]; const Value clk2_51402 = c.fn->held_()[4]; const Value SANS3_51416 = c.fn->held_()[5]; const Value U2_51413 = c.fn->held_()[6];  Value p_52414 = c[0]; Value S44_52415 = c[1]; Value D11_52416 = c[2]; Value v_52417 = c[3]; 
Value t_52418 = get(v_52417, NM(174), SITE(67498)); Value N8_52419 = TX(6038); Value H7_52420 = TX(838);
(void)({ const Value t102401 = listed({({ const Value t102392[] = {Value((num(({ const Value t102393 = get(t_52418, NM(2070), SITE(67499)); truthy(t102393) ? t102393 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp67_51404, undefined, t102392, uint32_t(3)); }), ({ const Value t102394[] = {t_52418}; call(volt2_51410, undefined, t102394, uint32_t(1)); }), ({ const Value t102395[] = {t_52418, D11_52416}; call(fuel2_51408, undefined, t102395, uint32_t(2)); }), ({ const Value t102396[] = {t_52418}; call(water5_51407, undefined, t102396, uint32_t(1)); }), ({ const Value t102397[] = {Value((num(({ const Value t102398 = get(t_52418, NM(2711), SITE(67500)); truthy(t102398) ? t102398 : Value(0.0); })) / 8.0))}; call(clamp67_51404, undefined, t102397, uint32_t(1)); }), ({ const Value t102399[] = {Value(((num(({ const Value t102400 = get(t_52418, NM(2544), SITE(67501)); !t102400.none() ? t102400 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp67_51404, undefined, t102399, uint32_t(1)); })}); ({ const Value t102402[] = {Value(function(w7301, "", 2, {p_52414, clk2_51402, clamp67_51404, N8_52419, H7_52420, self}, 2))}; invoke(t102401, NM(21), SITE(67502), t102402, uint32_t(1)); }); });
(void)({ const Value t102403 = p_52414; ({ const Value t102404[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5620), TX(6039), Value(0.6)}; invoke(t102403, NM(154), SITE(67503), t102404, uint32_t(8)); }); });
(void)({ const Value t102405 = p_52414; ({ const Value t102406[] = {get(v_52417, NM(1119), SITE(67504)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t102407 = v_52417; ({ const Value t102408[] = {TX(6040), TX(6041)}; invoke(t102407, NM(190), SITE(67505), t102408, uint32_t(2)); }); }), ({ Obj* t102409 = object(2); copyInto(t102409, SANS3_51416); t102409->put(NM(1961), Value(24.0)); Value{t102409}; })}; invoke(t102405, NM(2747), SITE(67506), t102406, uint32_t(6)); }); });
(void)({ const Value t102410 = p_52414; ({ const Value t102411[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5620), TX(6039), Value(0.6)}; invoke(t102410, NM(154), SITE(67507), t102411, uint32_t(8)); }); });
(void)({ const Value t102412 = p_52414; ({ const Value t102413[] = {get(v_52417, NM(38), SITE(67508)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t102414 = v_52417; ({ const Value t102415[] = {TX(6040), TX(6041)}; invoke(t102414, NM(190), SITE(67509), t102415, uint32_t(2)); }); }), ({ Obj* t102416 = object(2); copyInto(t102416, SANS3_51416); t102416->put(NM(1961), Value(12.0)); Value{t102416}; })}; invoke(t102412, NM(2747), SITE(67510), t102413, uint32_t(6)); }); });
for (Walk t102417(listed({listed({Value((-74.0)), ({ const Value t102419[] = {Value(((-90.0) + (270.0 * num(f7165(v_52417, Value(240.0), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102419, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t102420 = p_52414; ({ const Value t102421[] = {S44_52415, get(v_52417, NM(0), SITE(67511))}; invoke(t102420, NM(1510), SITE(67512), t102421, uint32_t(2)); }); })})})); t102417.next();) { const Value t102418 = listOf(t102417.now()); Value X_52426 = element(t102418, 0.0); Value w_52427 = element(t102418, 1.0);
{
(void)({ const Value t102422 = p_52414; ({ const Value t102423[] = {X_52426, Value(8.0), w_52427, TX(5566), Value(44.0), Value(3.0), N8_52419, Value(9.0)}; invoke(t102422, NM(1520), SITE(67513), t102423, uint32_t(8)); }); });
(void)({ const Value t102424 = p_52414; ({ const Value t102425[] = {X_52426, Value(8.0), Value(6.4), H7_52420}; invoke(t102424, NM(349), SITE(67514), t102425, uint32_t(4)); }); });
(void)({ const Value t102426 = p_52414; ({ const Value t102427[] = {X_52426, Value(8.0), Value(6.4), Value(0.7), TX(6042)}; invoke(t102426, NM(48), SITE(67515), t102427, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3558
Value w7340(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52679 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52684 = c.fn->held_()[3]; const Value hub2_52685 = c.fn->held_()[4];  Value f3_52686 = c[0]; Value i_52687 = c[1]; 
const Value t102996 = listOf(element(get(self, NM(1262), SITE(67850)), i_52687)); Value X_52688 = element(t102996, 0.0); Value y_52689 = element(t102996, 1.0); Value d_52690 = element(t102996, 2.0);
(void)({ const Value t102997 = p_52679; ({ const Value t102998[] = {X_52688, y_52689, ({ const Value t102999[] = {Value((num(d_52690) * (90.0 - (96.0 * num(({ const Value t103000[] = {f3_52686, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t103000, uint32_t(3)); }))))))}; call(clk2_51402, undefined, t102999, uint32_t(1)); }), TX(5566), Value(26.0), Value(2.2), N8_52684, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102997, NM(1520), SITE(67851), t102998, uint32_t(9)); }); });
(void)({ const Value t103001 = p_52679; ({ const Value t103002[] = {X_52688, y_52689, Value(7.0), hub2_52685}; invoke(t103001, NM(349), SITE(67852), t103002, uint32_t(4)); }); });
return undefined;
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
// Y 6231
Value w7542(const Call& c) { (void)c;     Value f3_53808 = c[0]; 
return Value((60.0 - (104.0 * num(f3_53808))));
}
// cell 6232
Value w7543(const Call& c) { (void)c; Value self = c.self;    Value p_53809 = c[0]; Value f3_53810 = c[1]; Value c2_53811 = c[2]; 
Value x_53812 = ({ const Value t105982 = self; ({ const Value t105983[] = {f3_53810}; invoke(t105982, NM(481), SITE(69766), t105983, uint32_t(1)); }); }); Value y_53813 = ({ const Value t105984 = self; ({ const Value t105985[] = {f3_53810}; invoke(t105984, NM(485), SITE(69767), t105985, uint32_t(1)); }); });
(void)({ const Value t105986 = p_53809; ({ const Value t105987[] = {listed({Value(((num(x_53812) - 2.6) + 4.0)), Value((num(y_53813) - 22.0)), add(add(x_53812, Value(2.4)), Value(4.0)), Value((num(y_53813) - 24.5)), Value((num(add(x_53812, Value(2.4))) - 4.0)), y_53813, Value(((num(x_53812) - 2.6) - 4.0)), add(y_53813, Value(2.5))})}; invoke(t105986, NM(314), SITE(69768), t105987, uint32_t(1)); }); });
(void)({ const Value t105988 = c2_53811; set(get(p_53809, NM(7), SITE(69769)), NM(27), t105988, SITE(69770)); t105988; });
(void)({ const Value t105989 = get(p_53809, NM(7), SITE(69771)); invoke(t105989, NM(204), SITE(69772), nullptr, uint32_t(0)); });
return undefined;
}
// function 7472
Value w7671(const Call& c) { (void)c;   const Value c2_54454 = c.fn->held_()[0];  Value i_54456 = c[0]; 
return ({ const Value t107729[] = {({ const Value t107730 = c2_54454; ({ const Value t107731[] = {i_54456, add(i_54456, Value(2.0))}; invoke(t107730, NM(74), SITE(71301), t107731, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(71300)), undefined, t107729, uint32_t(2)); });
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
// shell 8612
Value w7810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t109090; t109090 = ({ const Value t109092 = ({ const Value t109091 = get(global(NM(421), SITE(72582)), NM(2812), SITE(72583)); if (t109091.none()) goto L109089; get(t109091, NM(2813), SITE(72584)); }); if (t109092.none()) goto L109089; get(t109092, NM(2104), SITE(72585)); }); L109089: t109090; });
}
// function 8630
Value w7814(const Call& c) { (void)c;   const Value o_55090 = c.fn->held_()[0]; const Value f3_55089 = c.fn->held_()[1];  Value a2_55091 = restArgs(c, 0); 
(void)({ Arr* t109148 = array(1); spread(t109148, a2_55091); const Value t109148r = call(o_55090, undefined, t109148->a, uint32_t(t109148->n)); keep(t109148); t109148r; });
{ try {
(void)({ const Value t109150[] = {({ const Value t109153 = ({ const Value t109151 = a2_55091; ({ const Value t109152[] = {Value(function(w7815, "", 1, {}, 2))}; invoke(t109151, NM(16), SITE(72642), t109152, uint32_t(1)); }); }); ({ const Value t109154[] = {TX(67)}; invoke(t109153, NM(17), SITE(72643), t109154, uint32_t(1)); }); })}; call(f3_55089, undefined, t109150, uint32_t(1)); });
}
 catch (Thrown& t109149) { (void)t109149; 
} }
return undefined;
}
// ground 9880
Value w7926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55479 = c[0]; Value X_55480 = c[1]; Value eye5_55481 = c[2]; Value k_55482 = c[3]; Value w_55483 = c[4]; Value y02_55484 = c[5]; Value y12_55485 = c[6]; Value col_55486 = c[7]; Value t110153 = c[8]; if (t110153.undef()) t110153 = Value(6.0); Value n3_55487 = t110153; 
double v_55488 = std::fabs(num(get(self, NM(296), SITE(73421)))); Value q2_55489 = ({ const Value t110154[] = {Value(v_55488), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t110154, uint32_t(3)); });
if ((!truthy(get(self, NM(1588), SITE(73422))) || less(q2_55489, Value(0.02), 0))) {
return undefined;
}
double sm_55490 = (v_55488 * 0.03);
(void)({ const Value t110155 = col_55486; set(c2_55479, NM(289), t110155, SITE(73423)); t110155; });
(void)({ const double t110156 = 1.0; set(c2_55479, NM(290), Value(t110156), SITE(73424)); t110156; });
(void)({ const Value t110157 = c2_55479; const Value t110159 = get(t110157, NM(30), SITE(73425)); const double t110160 = (num(t110159) * num(q2_55489)); set(t110157, NM(30), Value(t110160), SITE(73426)); t110160; });
(void)({ const Value t110161 = c2_55479; invoke(t110161, NM(119), SITE(73427), nullptr, uint32_t(0)); });
{ double e_55491 = 0.0;
for (; less(Value(e_55491), n3_55487, 0); (e_55491 = (e_55491 + 1.0))) {
{
Value y_55492 = ({ const Value t110163[] = {y02_55484, y12_55485, Value(((e_55491 + 0.5) / num(n3_55487)))}; call(G.mix3_265, undefined, t110163, uint32_t(3)); }); double gap3_55493 = (6.0 + (1.7 * e_55491));
{ double i_55494 = (std::floor(((num(eye5_55481) - sm_55490) / gap3_55493)) - 1.0);
for (; ({ double t110165 = (i_55494 * gap3_55493); less(Value(t110165), add(add(eye5_55481, Value((num(w_55483) / num(k_55482)))), Value(sm_55490)), 0); }); (i_55494 = (i_55494 + 1.0))) {
{
Value r4_55495 = ({ const Value t110166[] = {Value(77.0), Value((1600.0 + e_55491)), Value(i_55494)}; call(G.hash_268, undefined, t110166, uint32_t(3)); });
if (less(r4_55495, Value(0.55), 1)) {
continue;
}
double m3_55496 = (({ double t110167 = i_55494; (t110167 + (num(r4_55495) / 0.55)); }) * gap3_55493); double l_55497 = (0.2 + (sm_55490 * (0.4 + (0.77 * num(({ const Value t110168[] = {Value(78.0), Value((1600.0 + e_55491)), Value(i_55494)}; call(G.hash_268, undefined, t110168, uint32_t(3)); }))))));
(void)({ const Value t110169 = c2_55479; ({ const Value t110170[] = {({ const Value t110171[] = {Value((m3_55496 - l_55497))}; call(X_55480, undefined, t110171, uint32_t(1)); }), y_55492}; invoke(t110169, NM(326), SITE(73428), t110170, uint32_t(2)); }); });
(void)({ const Value t110172 = c2_55479; ({ const Value t110173[] = {({ const Value t110174[] = {Value((m3_55496 + l_55497))}; call(X_55480, undefined, t110174, uint32_t(1)); }), y_55492}; invoke(t110172, NM(276), SITE(73429), t110173, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110175 = c2_55479; invoke(t110175, NM(291), SITE(73430), nullptr, uint32_t(0)); });
(void)({ const Value t110176 = c2_55479; const Value t110178 = get(t110176, NM(30), SITE(73431)); const double t110179 = (num(t110178) / num(q2_55489)); set(t110176, NM(30), Value(t110179), SITE(73432)); t110179; });
return undefined;
}
// hauls 10652
Value w7998(const Call& c) { Globals& G = *now_; (void)c;     Value id_55984 = c[0]; 
Value l_55985 = ({ const Value t111019[] = {id_55984}; call(G.loadOf_391, undefined, t111019, uint32_t(1)); });
return (equal(l_55985, TX(93)) ? (less(({ const Value t111020[] = {id_55984, Value(7.0), Value(91.0)}; call(G.hash_268, undefined, t111020, uint32_t(3)); }), Value(0.5), 0) ? TX(93) : TX(94)) : l_55985);
}
// function 11134
Value w8056(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56231 = c.fn->held_()[0];  Value s2_56240 = c[0]; 
(void)({ const Value t111371[] = {K2_56231, Value((-146.0)), Value(38.0), Value((less(s2_56240, Value(0.0), 1) ? 60.0 : (-66.0))), Value((-40.0)), Value(98.0), Value((less(s2_56240, Value(0.0), 1) ? 66.0 : (-60.0))), TX(120)}; call(G.box2_432, undefined, t111371, uint32_t(8)); });
(void)({ const Value t111372[] = {K2_56231, Value((-145.0)), Value(91.0), Value((less(s2_56240, Value(0.0), 1) ? 66.0 : (-67.0))), Value((-41.0)), Value(96.0), Value((less(s2_56240, Value(0.0), 1) ? 67.0 : (-66.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111372, uint32_t(8)); });
return undefined;
}
// pan 11327
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value y02_56314 = c[0]; Value w0_56315 = c[1]; Value y12_56316 = c[2]; Value w1_56317 = c[3]; Value t111597 = c[4]; if (t111597.undef()) t111597 = Value(4.0); Value r4_56318 = t111597; Value t111598 = c[5]; if (t111598.undef()) t111598 = Value(0.0); Value b0_56319 = t111598; Value t111599 = c[6]; if (t111599.undef()) t111599 = Value(0.0); Value b1_56320 = t111599; 
double l_56321 = ({ double t111600 = (num(w1_56317) - num(w0_56315)); Jhypot(t111600, (num(y12_56316) - num(y02_56314))); }); double k_56322 = (Jmin(num(r4_56318), (l_56321 / 2.0)) / l_56321); Value X_56324 = f8085(w0_56315, w1_56317, k_56322); Value Y_56325 = f8085(y02_56314, y12_56316, k_56322); Value U2_56326 = f8085(w1_56317, w0_56315, k_56322); Value V5_56327 = f8085(y12_56316, y02_56314, k_56322); Value p_56328 = ({ const Value t111601[] = {Value((num(w0_56315) - num(r4_56318)))}; call(G.N2_442, undefined, t111601, uint32_t(1)); }); Value q2_56329 = ({ const Value t111602[] = {Value((num(w1_56317) - num(r4_56318)))}; call(G.N2_442, undefined, t111602, uint32_t(1)); });
return glue({TX(89), Value((-num(p_56328))), TX(1), y02_56314, TX(125), ({ const Value t111603[] = {add(y02_56314, Value((2.0 * num(b0_56319))))}; call(G.N2_442, undefined, t111603, uint32_t(1)); }), TX(67), p_56328, TX(1), y02_56314, TX(90), w0_56315, TX(1), y02_56314, TX(67), X_56324, TX(1), Y_56325, TX(69), U2_56326, TX(1), V5_56327, TX(90), w1_56317, TX(1), y12_56316, TX(67), q2_56329, TX(1), y12_56316, TX(125), ({ const Value t111604[] = {add(y12_56316, Value((2.0 * num(b1_56320))))}; call(G.N2_442, undefined, t111604, uint32_t(1)); }), TX(67), Value((-num(q2_56329))), TX(1), y12_56316, TX(90), Value((-num(w1_56317))), TX(1), y12_56316, TX(67), Value((-num(U2_56326))), TX(1), V5_56327, TX(69), Value((-num(X_56324))), TX(1), Y_56325, TX(90), Value((-num(w0_56315))), TX(1), y02_56314, TX(67), Value((-num(p_56328))), TX(1), y02_56314, TX(91)});
}
// pane 12072
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56479 = c[0]; Value d_56480 = c[1]; Value y02_56481 = c[2]; Value y12_56482 = c[3]; Value t112221 = c[4]; if (t112221.undef()) t112221 = Value(1.2); Value f3_56483 = t112221; 
(void)({ const Value t112222 = P15_56479; ({ const Value t112223[] = {d_56480, Value((2.0 * num(f3_56483))), TX(70), Value(1.0)}; invoke(t112222, NM(128), SITE(74401), t112223, uint32_t(4)); }); });
(void)({ const Value t112224 = P15_56479; ({ const Value t112225[] = {d_56480, y02_56481, y12_56482, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t112224, NM(135), SITE(74402), t112225, uint32_t(4)); }); });
return undefined;
}
// function 12697
Value w8186(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56602 = c.fn->held_()[0];   
(void)({ const Value t112985 = P15_56602; ({ const Value t112986[] = {({ const Value t112987[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx3_445, undefined, t112987, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t112985, NM(116), SITE(74608), t112986, uint32_t(2)); }); });
(void)({ const Value t112988 = P15_56602; ({ const Value t112989[] = {({ const Value t112990[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t112990, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112988, NM(116), SITE(74609), t112989, uint32_t(3)); }); });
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
// lamps 14123
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56838 = c[0]; 
(void)({ Value t114381 = ({ const Value t114380[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_444, undefined, t114380, uint32_t(4)); }); f97(P16_56838, t114381, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t114382 = P16_56838; ({ const Value t114383[] = {TX(143), ({ const Value t114384[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t114384, uint32_t(4)); })}; invoke(t114382, NM(133), SITE(75014), t114383, uint32_t(2)); }); });
return undefined;
}
// face 14444
Value w8317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56905 = c[0]; 
(void)({ const Value t114686 = P15_56905; ({ const Value t114687[] = {({ const Value t114688[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114688, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114686, NM(116), SITE(75113), t114687, uint32_t(3)); }); });
return undefined;
}
// first 14673
Value w8340(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56955 = c[0]; Value back6_56956 = c[1]; 
if (!truthy(back6_56956)) {
(void)f138(P15_56955, 92.0, 88.0, 46.0, undefined);
} else {
(void)f138(P15_56955, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t114936 = P15_56955; ({ const Value t114937[] = {({ const Value t114938[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx3_445, undefined, t114938, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t114936, NM(116), SITE(75185), t114937, uint32_t(2)); }); });
(void)({ const Value t114939 = P15_56955; ({ const Value t114940[] = {({ const Value t114941[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx3_445, undefined, t114941, uint32_t(4)); }), TX(119)}; invoke(t114939, NM(129), SITE(75186), t114940, uint32_t(2)); }); });
(void)({ const Value t114942 = P15_56955; ({ const Value t114943[] = {({ const Value t114944[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx3_445, undefined, t114944, uint32_t(5)); }), TX(119)}; invoke(t114942, NM(116), SITE(75187), t114943, uint32_t(2)); }); });
(void)({ const Value t114945 = P15_56955; ({ const Value t114946[] = {({ const Value t114947[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114947, uint32_t(5)); }), TX(149)}; invoke(t114945, NM(116), SITE(75188), t114946, uint32_t(2)); }); });
(void)({ const Value t114948 = P15_56955; ({ const Value t114949[] = {({ const Value t114950[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114950, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t114948, NM(127), SITE(75189), t114949, uint32_t(4)); }); });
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
// ring 16262
Value w8468(const Call& c) { (void)c;     Value x_57279 = c[0]; Value y_57280 = c[1]; Value r4_57281 = c[2]; Value t116809 = c[3]; if (t116809.undef()) t116809 = r4_57281; Value q2_57282 = t116809; 
return glue({TX(89), Value((num(x_57279) - num(r4_57281))), TX(1), y_57280, TX(6931), r4_57281, TX(1), q2_57282, TX(2758), Value((2.0 * num(r4_57281))), TX(6932), r4_57281, TX(1), q2_57282, TX(2758), Value(((-2.0) * num(r4_57281))), TX(6905)});
}
// function 23971
Value w8661(const Call& c) { (void)c;   const Value d_58213 = c.fn->held_()[0];  Value m3_58222 = c[0]; 
return Value(({ double t122009 = ({ Value t122006 = element(m3_58222, 1.0); (num(t122006) * std::cos(num(get(d_58213, NM(244), SITE(77835))))); }); (t122009 - ({ double t122008 = ({ Value t122007 = element(m3_58222, 2.0); (num(t122007) - num(element(element(get(d_58213, NM(236), SITE(77836)), 0.0), 1.0))); }); (t122008 * std::sin(num(get(d_58213, NM(244), SITE(77837))))); })); }));
}
// bonnet 26128
Value w8750(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58562 = c[0]; 
Value b_58563 = ({ const Value t123732[] = {TX(8427)}; call(G.shut_739, undefined, t123732, uint32_t(1)); });
(void)({ const Value t123733 = P15_58562; ({ const Value t123734[] = {b_58563, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123733, NM(127), SITE(78441), t123734, uint32_t(4)); }); });
(void)({ const Value t123735 = P15_58562; ({ const Value t123736[] = {({ const Value t123737[] = {TX(8428)}; call(G.run2_740, undefined, t123737, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123735, NM(117), SITE(78442), t123736, uint32_t(4)); }); });
(void)({ const Value t123738 = P15_58562; ({ const Value t123739[] = {({ const Value t123740[] = {TX(8429)}; call(G.run2_740, undefined, t123740, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123738, NM(117), SITE(78443), t123739, uint32_t(4)); }); });
(void)({ const Value t123741 = P15_58562; ({ const Value t123742[] = {({ const Value t123743[] = {TX(8430)}; call(G.run2_740, undefined, t123743, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123741, NM(117), SITE(78444), t123742, uint32_t(4)); }); });
(void)({ const Value t123744 = P15_58562; ({ const Value t123745[] = {({ const Value t123746[] = {TX(8431)}; call(G.shut_739, undefined, t123746, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t123744, NM(127), SITE(78445), t123745, uint32_t(4)); }); });
return undefined;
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
// bonnet 29677
Value w8916(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59333 = c[0]; 
Value T6_59334 = (truthy(get(get(P15_59333, NM(171), SITE(80509)), NM(328), SITE(80510))) ? TX(165) : TX(120)); Value N8_59335 = TX(9521);
(void)({ const Value t129317 = P15_59333; ({ const Value t129318[] = {N8_59335}; invoke(t129317, NM(116), SITE(80511), t129318, uint32_t(1)); }); });
(void)({ const Value t129319 = P15_59333; ({ const Value t129320[] = {N8_59335, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t129319, NM(127), SITE(80512), t129320, uint32_t(4)); }); });
(void)({ const Value t129321 = P15_59333; ({ const Value t129322[] = {TX(9522), T6_59334}; invoke(t129321, NM(116), SITE(80513), t129322, uint32_t(2)); }); });
(void)({ const Value t129323 = P15_59333; ({ const Value t129324[] = {TX(9523), T6_59334}; invoke(t129323, NM(116), SITE(80514), t129324, uint32_t(2)); }); });
(void)({ const Value t129325 = P15_59333; ({ const Value t129326[] = {TX(9524), Value(0.4), TX(123), Value(0.6)}; invoke(t129325, NM(117), SITE(80515), t129326, uint32_t(4)); }); });
for (Walk t129327(listed({Value(34.6), Value((-86.6))})); t129327.next();) { Value x_59336 = t129327.now();
{
(void)({ const Value t129328 = P15_59333; ({ const Value t129329[] = {glue({TX(89), Value((num(x_59336) - 0.7)), TX(9525), add(x_59336, Value(0.7)), TX(9525), add(x_59336, Value(0.5)), TX(9526), Value((num(x_59336) - 0.5)), TX(9527)})}; invoke(t129328, NM(116), SITE(80516), t129329, uint32_t(1)); }); });
(void)({ const Value t129330 = P15_59333; ({ const Value t129331[] = {({ const Value t129332[] = {x_59336, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t129332, uint32_t(5)); })}; invoke(t129330, NM(116), SITE(80517), t129331, uint32_t(1)); }); });
(void)({ const Value t129333 = P15_59333; ({ const Value t129334[] = {({ const Value t129335[] = {x_59336, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box5_806, undefined, t129335, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t129333, NM(116), SITE(80518), t129334, uint32_t(2)); }); });
(void)({ const Value t129336 = P15_59333; ({ const Value t129337[] = {({ const Value t129338[] = {x_59336, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t129338, uint32_t(5)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t129336, NM(117), SITE(80519), t129337, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 30943
Value w8981(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59679 = c[0]; 
Value d_59680 = TX(9932);
(void)({ const Value t131543 = P15_59679; ({ const Value t131544[] = {d_59680, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t131543, NM(116), SITE(81358), t131544, uint32_t(2)); }); });
(void)({ const Value t131545 = P15_59679; ({ const Value t131546[] = {d_59680, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t131545, NM(127), SITE(81359), t131546, uint32_t(4)); }); });
(void)({ const Value t131547 = P15_59679; ({ const Value t131548[] = {d_59680, Value(0.45), TX(70), Value(0.8)}; invoke(t131547, NM(117), SITE(81360), t131548, uint32_t(4)); }); });
(void)({ const Value t131549[] = {P15_59679, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim2_848, undefined, t131549, uint32_t(5)); });
Value p_59681 = TX(9933);
(void)({ const Value t131550 = P15_59679; ({ const Value t131551[] = {p_59681, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131550, NM(116), SITE(81361), t131551, uint32_t(2)); }); });
(void)({ const Value t131552 = P15_59679; ({ const Value t131553[] = {p_59681, Value(0.35), TX(70), Value(0.8)}; invoke(t131552, NM(117), SITE(81362), t131553, uint32_t(4)); }); });
{ double i_59682 = (-3.0);
for (; (i_59682 < 4.0); (i_59682 = (i_59682 + 1.0))) {
(void)({ const Value t131555 = P15_59679; ({ const Value t131556[] = {glue({TX(89), Value(((-2.6) + (i_59682 * 0.3))), TX(1), Value((i_59682 * 0.9)), TX(69), Value((4.0 - (std::fabs(i_59682) * 0.4))), TX(1), Value(((i_59682 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t131555, NM(117), SITE(81363), t131556, uint32_t(4)); }); });
} }
return undefined;
}
// wood 31554
Value w9006(const Call& c) { (void)c;     Value P15_59826 = c[0]; Value d_59827 = c[1]; Value x02_59828 = c[2]; Value x12_59829 = c[3]; Value y02_59830 = c[4]; Value y12_59831 = c[5]; 
(void)({ const Value t132510 = P15_59826; ({ const Value t132511[] = {d_59827, y02_59830, y12_59831, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t132510, NM(127), SITE(81742), t132511, uint32_t(4)); }); });
Value c2_59832 = get(P15_59826, NM(186), SITE(81743));
(void)({ const Value t132512 = c2_59832; invoke(t132512, NM(35), SITE(81744), nullptr, uint32_t(0)); });
(void)({ const Value t132513 = c2_59832; ({ const Value t132514[] = {({ const Value t132515[] = {d_59827}; construct(global(NM(274), SITE(81745)), t132515, uint32_t(1)); })}; invoke(t132513, NM(121), SITE(81746), t132514, uint32_t(1)); }); });
{ Value y_59833 = add(y02_59830, Value(0.5)); double i_59834 = 0.0;
for (; less(y_59833, y12_59831, 0); (void)(y_59833 = add(y_59833, Value(0.72))), (i_59834 = (i_59834 + 1.0))) {
(void)({ const Value t132517 = P15_59826; ({ const Value t132518[] = {glue({TX(89), x02_59828, TX(1), y_59833, TX(124), add(x02_59828, Value(((num(x12_59829) - num(x02_59828)) * 0.3))), TX(1), ({ Value t132519 = y_59833; add(t132519, Value((std::sin((i_59834 * 1.7)) * 0.7))); }), TX(67), add(x02_59828, Value(((num(x12_59829) - num(x02_59828)) * 0.7))), TX(1), Value(({ Value t132520 = y_59833; (num(t132520) - (std::cos((i_59834 * 2.3)) * 0.7)); })), TX(67), x12_59829, TX(1), ({ Value t132521 = y_59833; add(t132521, Value((std::sin(i_59834) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_59834, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t132517, NM(117), SITE(81747), t132518, uint32_t(4)); }); });
} }
(void)({ const Value t132522 = c2_59832; invoke(t132522, NM(40), SITE(81748), nullptr, uint32_t(0)); });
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
// draw 35377
Value w9183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61013 = c[0]; Value L5_61014 = c[1]; Value X_61015 = c[2]; 
const Value t139483 = listOf(({ const Value t139482[] = {P15_61013, L5_61014, X_61015, made(SHAPE(1479), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap_926, undefined, t139482, uint32_t(4)); })); Value x_61016 = element(t139483, 0.0); Value y_61017 = element(t139483, 1.0);
(void)({ const Value t139484[] = {P15_61013, ({ const Value t139485[] = {Value((num(x_61016) * 0.66)), Value(0.0), Value((num(x_61016) * 0.6)), Value((num(y_61017) - 8.0))}; call(G.two3_935, undefined, t139485, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_928, undefined, t139484, uint32_t(4)); });
(void)({ const Value t139486[] = {P15_61013, Value((num(x_61016) * 0.66)), Value((num(x_61016) * 0.6)), Value(0.0), Value((num(y_61017) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_923, undefined, t139486, uint32_t(7)); });
(void)({ const Value t139487[] = {P15_61013, Value((num(x_61016) * 0.33)), Value((num(x_61016) * 0.31)), Value((num(L5_61014) * 0.22)), Value((num(L5_61014) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1488), {Value(14.0), Value(12.0)})}; call(G.swell_923, undefined, t139487, uint32_t(8)); });
if (!truthy(get(get(P15_61013, NM(171), SITE(84218)), NM(628), SITE(84219)))) {
(void)({ const Value t139488[] = {P15_61013, ({ const Value t139489[] = {Value((num(x_61016) * 0.33)), Value((num(L5_61014) * 0.22)), Value((num(x_61016) * 0.31)), Value((num(L5_61014) * 0.8))}; call(G.between_937, undefined, t139489, uint32_t(4)); }), Value(0.0), y_61017, Value(0.13)}; call(G.raise_929, undefined, t139488, uint32_t(5)); });
}
double a2_61018 = (num(x_61016) * 0.2); double b_61019 = (num(L5_61014) * 0.42); double c2_61020 = (num(L5_61014) * 0.64);
(void)({ const Value t139490[] = {P15_61013, listed({listed({Value((-a2_61018)), Value(b_61019)}), listed({Value(a2_61018), Value(b_61019)}), listed({Value(a2_61018), Value(c2_61020)}), listed({Value((-a2_61018)), Value(c2_61020)})}), made(SHAPE(1496), {Value(1.0), Value(2.2)})}; call(G.hole3_930, undefined, t139490, uint32_t(3)); });
{ double i_61021 = 1.0;
for (; (i_61021 < 7.0); (i_61021 = (i_61021 + 1.0))) {
{
double e_61022 = (b_61019 + (((c2_61020 - b_61019) * i_61021) / 7.0));
(void)({ const Value t139492 = P15_61013; ({ const Value t139493[] = {glue({TX(89), ({ const Value t139494[] = {Value(((-a2_61018) + 0.6))}; call(G.N3_922, undefined, t139494, uint32_t(1)); }), TX(1), ({ const Value t139495[] = {Value(e_61022)}; call(G.N3_922, undefined, t139495, uint32_t(1)); }), TX(69), ({ const Value t139496[] = {Value((a2_61018 - 0.6))}; call(G.N3_922, undefined, t139496, uint32_t(1)); }), TX(1), ({ const Value t139497[] = {Value(e_61022)}; call(G.N3_922, undefined, t139497, uint32_t(1)); })}), Value(1.3), TX(119), Value(1.0)}; invoke(t139492, NM(117), SITE(84220), t139493, uint32_t(4)); }); });
(void)({ const Value t139498 = P15_61013; ({ const Value t139499[] = {glue({TX(89), ({ const Value t139500[] = {Value(((-a2_61018) + 0.6))}; call(G.N3_922, undefined, t139500, uint32_t(1)); }), TX(1), ({ const Value t139501[] = {Value((e_61022 + 0.5))}; call(G.N3_922, undefined, t139501, uint32_t(1)); }), TX(69), ({ const Value t139502[] = {Value((a2_61018 - 0.6))}; call(G.N3_922, undefined, t139502, uint32_t(1)); }), TX(1), ({ const Value t139503[] = {Value((e_61022 + 0.5))}; call(G.N3_922, undefined, t139503, uint32_t(1)); })}), Value(0.35), TX(129), Value(0.8)}; invoke(t139498, NM(117), SITE(84221), t139499, uint32_t(4)); }); });
}
} }
(void)({ const Value t139504 = P15_61013; ({ const Value t139505[] = {({ const Value t139506[] = {Value(((-num(x_61016)) * 0.74)), Value(1.0), Value((num(x_61016) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139506, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139504, NM(116), SITE(84222), t139505, uint32_t(3)); }); });
return undefined;
}
// function 35710
Value w9243(const Call& c) { (void)c;   const Value uf_61304 = c.fn->held_()[0];  const Value t140060 = listOf(c[0]); Value u_61312 = element(t140060, 0.0); 
return Value(less(u_61312, uf_61304, 1));
}
// S44 35800
Value w9264(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_61422 = c.fn->held_()[0]; const Value u_61415 = c.fn->held_()[1]; const Value v_61416 = c.fn->held_()[2];  Value m3_61432 = c[0]; 
return ({ const Value t140356 = self; ({ const Value t140357[] = {({ const Value t140358 = f366(a2_61422, m3_61432); ({ const Value t140359[] = {Value(function(w9265, "", 1, {u_61415, v_61416}, 2))}; invoke(t140358, NM(16), SITE(84536), t140359, uint32_t(1)); }); })}; invoke(t140356, NM(124), SITE(84537), t140357, uint32_t(1)); }); });
}
// function 36542
Value w9310(const Call& c) { (void)c;   const Value x_61576 = c.fn->held_()[0]; const double m3_61570 = num(c.fn->held_()[1]); const Value y_61577 = c.fn->held_()[2];  const Value t141215 = listOf(c[0]); Value a2_61578 = element(t141215, 0.0); Value b_61579 = element(t141215, 1.0); 
return listed({add(add(add(x_61576, Value(1.2)), Value(m3_61570)), a2_61578), add(y_61577, b_61579)});
}
// function 36747
Value w9327(const Call& c) { (void)c;     const Value t141496 = listOf(c[0]); Value u_61635 = element(t141496, 0.0); Value v_61636 = element(t141496, 1.0); 
return listed({u_61635, Value((num(v_61636) - 0.9))});
}
// alphut 41991
Value w9774(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63636 = c[0]; Value i_63637 = c[1]; Value T6_63638 = c[2]; 
Value w_63639 = ({ const Value t146568[] = {K2_63636, get(T6_63638, NM(481), SITE(88311)), add(get(T6_63638, NM(8), SITE(88312)), Value(1.0)), get(T6_63638, NM(302), SITE(88313)), get(i_63637, NM(516), SITE(88314)), get(T6_63638, NM(484), SITE(88315)), Value(less(({ const Value t146569 = T6_63638; ({ const Value t146570[] = {Value(1.0)}; invoke(t146569, NM(61), SITE(88316), t146570, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1293, undefined, t146568, uint32_t(7)); });
if (less(({ const Value t146571 = T6_63638; ({ const Value t146572[] = {Value(2.0)}; invoke(t146571, NM(61), SITE(88317), t146572, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t146573[] = {K2_63636, ({ Value t146575 = get(T6_63638, NM(481), SITE(88318)); add(t146575, Value(({ Value t146574 = add(w_63639, Value(5.0)); (num(t146574) * num(get(T6_63638, NM(302), SITE(88319)))); }))); }), add(get(T6_63638, NM(8), SITE(88320)), Value(1.0)), Value((num(get(T6_63638, NM(302), SITE(88321))) * 0.8)), add(get(i_63637, NM(516), SITE(88322)), Value(3.0)), get(T6_63638, NM(484), SITE(88323)), Value(less(({ const Value t146576 = T6_63638; ({ const Value t146577[] = {Value(1.0)}; invoke(t146576, NM(61), SITE(88324), t146577, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1293, undefined, t146573, uint32_t(7)); });
}
if (less(({ const Value t146578 = T6_63638; ({ const Value t146579[] = {Value(3.0)}; invoke(t146578, NM(61), SITE(88325), t146579, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t146580[] = {K2_63636, ({ Value t146582 = get(T6_63638, NM(481), SITE(88326)); add(t146582, Value(({ double t146581 = (num(w_63639) * 0.7); (t146581 * num(get(T6_63638, NM(302), SITE(88327)))); }))); }), Value(({ Value t146583 = get(T6_63638, NM(8), SITE(88328)); (num(t146583) - (4.6 * num(get(T6_63638, NM(302), SITE(88329))))); })), get(T6_63638, NM(302), SITE(88330)), ({ const Value t146584 = T6_63638; ({ const Value t146585[] = {Value(4.0)}; invoke(t146584, NM(61), SITE(88331), t146585, uint32_t(1)); }); })}; call(G.smoke_1292, undefined, t146580, uint32_t(5)); });
}
if ((less(({ const Value t146586 = T6_63638; ({ const Value t146587[] = {Value(5.0)}; invoke(t146586, NM(61), SITE(88332), t146587, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T6_63638, NM(302), SITE(88333)), Value(0.8), 1))) {
(void)({ double t146589 = ({ Value t146588 = get(T6_63638, NM(481), SITE(88334)); (num(t146588) - (2.5 * num(get(T6_63638, NM(302), SITE(88335))))); }); Value t146590 = get(T6_63638, NM(8), SITE(88336)); Value t146591 = get(T6_63638, NM(302), SITE(88337)); f535(K2_63636, Value(t146589), t146590, t146591, 6.0, get(i_63637, NM(516), SITE(88338))); });
}
return undefined;
}
// gondola 42213
Value w9802(const Call& c) { (void)c;     Value K2_63806 = c[0]; Value i_63807 = c[1]; Value T6_63808 = c[2]; 
(void)f547(K2_63806, i_63807, T6_63808, 0.0);
return undefined;
}
// function 42296
Value w9819(const Call& c) { (void)c;   const Value foot8_63870 = c.fn->held_()[0]; const double h4_63866 = num(c.fn->held_()[1]); const Value i_63857 = c.fn->held_()[2]; const Value K2_63856 = c.fn->held_()[3]; const double w_63867 = num(c.fn->held_()[4]);  Value a2_63890 = c[0]; 
return Value(({ double t147295 = f9813(a2_63890, h4_63866, i_63857); Jmax(t147295, f9815(a2_63890, i_63857, K2_63856, w_63867)); }));
}
// settlement 43829
Value w9894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64492 = c[0]; Value i_64493 = c[1]; Value T6_64494 = c[2]; 
double n3_64495 = (4.0 + double(i32((num(({ const Value t149202 = T6_64494; ({ const Value t149203[] = {Value(1.0)}; invoke(t149202, NM(61), SITE(90234), t149203, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_64496 = double(i32((num(({ const Value t149204 = T6_64494; ({ const Value t149205[] = {Value(2.0)}; invoke(t149204, NM(61), SITE(90235), t149205, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_64497 = 0.0;
for (; (e_64497 < n3_64495); (e_64497 = (e_64497 + 1.0))) {
{
Value P15_64498 = f419(K2_64492, T6_64494, made(SHAPE(1554), {Value(((e_64497 - (n3_64495 / 2.0)) * 16.5)), Value(1.0)})); Value s2_64499 = ({ Value t149207 = get(i_64493, NM(516), SITE(90236)); add(t149207, Value((e_64497 * 7.0))); }); Value wall6_64500 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_64496);
(void)({ const Value t149208 = P15_64498; ({ const Value t149209[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall6_64500, G.TILE_1035, Value(1.6)}; invoke(t149208, NM(282), SITE(90237), t149209, uint32_t(8)); }); });
(void)({ const Value t149210 = P15_64498; ({ const Value t149211[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_64496) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall6_64500)}; invoke(t149210, NM(487), SITE(90238), t149211, uint32_t(2)); }); });
(void)({ const Value t149212 = P15_64498; ({ const Value t149213[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_64499, made(SHAPE(67), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t149212, NM(495), SITE(90239), t149213, uint32_t(10)); }); });
(void)({ const Value t149214 = P15_64498; ({ const Value t149215[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_64499, Value(1.0))}; invoke(t149214, NM(495), SITE(90240), t149215, uint32_t(9)); }); });
(void)({ const Value t149216 = P15_64498; ({ const Value t149217[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t149216, NM(488), SITE(90241), t149217, uint32_t(5)); }); });
(void)({ const Value t149218 = P15_64498; ({ const Value t149219[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t149218, NM(488), SITE(90242), t149219, uint32_t(5)); }); });
if ((less(({ const Value t149220[] = {s2_64499, Value(3.0)}; call(G.hash_268, undefined, t149220, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K2_64492, NM(486), SITE(90243))))) {
(void)({ const Value t149221 = P15_64498; ({ const Value t149222[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t149223[] = {get(get(K2_64492, NM(504), SITE(90244)), NM(608), SITE(90245)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t149223, uint32_t(3)); })))), Value(5.0)}; invoke(t149221, NM(499), SITE(90246), t149222, uint32_t(7)); }); });
}
if (less(get(T6_64494, NM(302), SITE(90247)), Value(1.6), 1)) {
(void)({ const Value t149224 = P15_64498; ({ const Value t149225[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t149224, NM(487), SITE(90248), t149225, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// hopbarn 44127
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64659 = c[0]; Value i_64660 = c[1]; Value T6_64661 = c[2]; 
Value P15_64662 = f419(K2_64659, T6_64661, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149689 = T6_64661; ({ const Value t149690[] = {Value(1.0)}; invoke(t149689, NM(61), SITE(90528), t149690, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t149691 = P15_64662; ({ const Value t149692[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_1035, Value(0.0)}; invoke(t149691, NM(282), SITE(90529), t149692, uint32_t(8)); }); });
(void)({ const Value t149693 = P15_64662; ({ const Value t149694[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t149693, NM(488), SITE(90530), t149694, uint32_t(5)); }); });
(void)({ const Value t149695 = P15_64662; ({ const Value t149696[] = {({ const Value t149697 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t149698[] = {Value(function(w9910, "", 1, {}, 2))}; invoke(t149697, NM(16), SITE(90531), t149698, uint32_t(1)); }); }), get(P15_64662, NM(190), SITE(90532)), Value(0.6)}; invoke(t149695, NM(210), SITE(90533), t149696, uint32_t(3)); }); });
(void)({ const Value t149699 = P15_64662; ({ const Value t149700[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t149701 = P15_64662; ({ const Value t149702[] = {G.TILE_1035}; invoke(t149701, NM(491), SITE(90534), t149702, uint32_t(1)); }); })}; invoke(t149699, NM(487), SITE(90535), t149700, uint32_t(2)); }); });
(void)({ const Value t149703 = P15_64662; ({ const Value t149704[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t149703, NM(488), SITE(90536), t149704, uint32_t(5)); }); });
(void)({ const Value t149705 = P15_64662; ({ const Value t149706[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_64660, NM(516), SITE(90537))}; invoke(t149705, NM(495), SITE(90538), t149706, uint32_t(9)); }); });
(void)({ const Value t149707 = P15_64662; ({ const Value t149708[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_1035}; invoke(t149707, NM(494), SITE(90539), t149708, uint32_t(7)); }); });
(void)({ const Value t149709 = P15_64662; ({ const Value t149710[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_64660, NM(516), SITE(90540)), Value(2.0))}; invoke(t149709, NM(495), SITE(90541), t149710, uint32_t(9)); }); });
if ((less(get(get(K2_64659, NM(207), SITE(90542)), NM(502), SITE(90543)), Value(0.1), 1) && less(get(K2_64659, NM(559), SITE(90544)), Value(0.3), 0))) {
(void)({ const Value t149711 = P15_64662; ({ const Value t149712[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t149711, NM(488), SITE(90545), t149712, uint32_t(6)); }); });
}
(void)({ const Value t149713 = P15_64662; ({ const Value t149714[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t149713, NM(496), SITE(90546), t149714, uint32_t(5)); }); });
(void)({ const Value t149715 = P15_64662; ({ const Value t149716[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t149715, NM(490), SITE(90547), t149716, uint32_t(5)); }); });
return undefined;
}
// function 44412
Value w9929(const Call& c) { (void)c;   const double a2_64831 = num(c.fn->held_()[0]); const double w_64833 = num(c.fn->held_()[1]); const double h4_64832 = num(c.fn->held_()[2]);  Value q2_64837 = c[0]; 
return listed({listed({Value((a2_64831 - (w_64833 * 0.42))), Value(((h4_64832 * num(q2_64837)) / 6.0))}), listed({Value((a2_64831 + (w_64833 * 0.36))), Value((((h4_64832 * num(q2_64837)) / 6.0) + 1.0))})});
}
// port 44940
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65122 = c[0]; Value X_65123 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t151270[] = {sd_65122, Value(1421.0), Value((num(X_65123) / 2200.0))}; call(G.noise_269, undefined, t151270, uint32_t(3)); })))));
}
// function 45614
Value w10028(const Call& c) { Globals& G = *now_; (void)c;     Value __65508 = c[0]; Value e_65509 = c[1]; 
return ({ Value t151983 = G.TRADES_1360; element(t151983, Jmod((num(e_65509) * 7.0), 15.0)); });
}
// cell 49130
Value w10273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_66553 = c[0]; Value X_66554 = c[1]; 
Value q2_66555 = ({ Value t154395; t154395 = ({ const Value t154397 = ({ const Value t154396 = M7_66553; if (t154396.none()) goto L154394; get(t154396, NM(450), SITE(93478)); }); if (t154397.none()) goto L154394; ({ const Value t154398[] = {Value(std::floor((num(X_66554) / 100.0)))}; invoke(t154397, NM(75), SITE(93479), t154398, uint32_t(1)); }); }); L154394: t154395; });
return (truthy(({ Value t154400; t154400 = ({ const Value t154401 = q2_66555; if (t154401.none()) goto L154399; get(t154401, NM(137), SITE(93480)); }); L154399: t154400; })) ? q2_66555 : null);
}
// function 49929
Value w10357(const Call& c) { (void)c;   const Value edge8_67007 = c.fn->held_()[0]; const Value o_66989 = c.fn->held_()[1]; const bool hedge_67012 = truthy(c.fn->held_()[2]); const Value seed2_67009 = c.fn->held_()[3]; const double st6_67018 = num(c.fn->held_()[4]); const Value q2_66994 = c.fn->held_()[5]; const Value c2_66996 = c.fn->held_()[6]; const Value PX_67001 = c.fn->held_()[7]; const Value PY_67002 = c.fn->held_()[8]; const Value high4_67008 = c.fn->held_()[9];  Value X_67044 = c[0]; Value n3_67045 = c[1]; 
return ({ double t155224 = f10348(X_67044, edge8_67007, o_66989); f10351(X_67044, t155224, f10350(X_67044, 1.0, o_66989, hedge_67012, seed2_67009, st6_67018, q2_66994), n3_67045, c2_66996, PX_67001, PY_67002, high4_67008); });
}
// function 52251
Value w10532(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_67638 = c.fn->held_()[0]; const Value t_67639 = c.fn->held_()[1];  Value q2_67653 = c[0]; 
if (less(get(q2_67653, NM(126), SITE(95282)), Value(0.0), 1)) {
{
({ const Value t156648 = q2_67653; const Value t156650 = get(t156648, NM(126), SITE(95283)); const double t156651 = (num(t156650) - 1.0); set(t156648, NM(126), Value(t156651), SITE(95284)); t156651; });
(void)({ const Value t156652 = out10_67638; ({ const Value t156653[] = {made(SHAPE(1634), {get(q2_67653, NM(80), SITE(95285)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156652, NM(2), SITE(95286), t156653, uint32_t(1)); }); });
}
}
if ((((num(t_67639) - num(get(q2_67653, NM(174), SITE(95287)))) < 0.7) && less(t_67639, get(q2_67653, NM(174), SITE(95288)), 3))) {
return Value(true);
}
(void)({ const Value t156654 = get(self, NM(710), SITE(95289)); ({ const Value t156655[] = {get(q2_67653, NM(80), SITE(95290))}; invoke(t156654, NM(2), SITE(95291), t156655, uint32_t(1)); }); });
return Value(false);
}
// secs 53309
Value w10634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68119 = c[0]; Value dz_68120 = c[1]; 
return ({ Value t157804 = ({ const Value t157801 = self; ({ const Value t157802[] = {o_68119, dz_68120}; invoke(t157801, NM(166), SITE(96514), t157802, uint32_t(2)); }); }); add(t157804, ({ const Value t157803[] = {o_68119}; call(G.tailOf_1792, undefined, t157803, uint32_t(1)); })); });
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
// guard 54196
Value w10714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68630 = c[0]; Value me_68631 = c[1]; 
Value T6_68632 = get(self, NM(807), SITE(97689)); Value S44_68633 = get(self, NM(863), SITE(97690));
if (({ Value t159051 = get(o_68630, NM(1763), SITE(97691)); less(t159051, get(T6_68632, NM(507), SITE(97692)), 1); })) {
return undefined;
}
Value h4_68634 = ({ const Value t159052[] = {o_68630}; call(G.halfOf_1802, undefined, t159052, uint32_t(1)); }); Value a2_68635 = ({ const Value t159053 = get(T6_68632, NM(4), SITE(97693)); ({ const Value t159054[] = {get(o_68630, NM(103), SITE(97694)), ({ const Value t159055 = get(o_68630, NM(428), SITE(97695)); !t159055.none() ? t159055 : get(o_68630, NM(81), SITE(97696)); }), get(o_68630, NM(370), SITE(97697))}; invoke(t159053, NM(522), SITE(97698), t159054, uint32_t(3)); }); }); Value z_68636 = ({ const Value t159056 = S44_68633; ({ const Value t159057[] = {o_68630}; invoke(t159056, NM(522), SITE(97699), t159057, uint32_t(1)); }); }); Value e_68637 = element(({ const Value t159062 = ({ const Value t159060 = ({ const Value t159058 = S44_68633; ({ const Value t159059[] = {o_68630, Value(1.7)}; invoke(t159058, NM(1195), SITE(97700), t159059, uint32_t(2)); }); }); ({ const Value t159061[] = {Value(function(w10715, "", 1, {o_68630, a2_68635, z_68636, h4_68634}, 2))}; invoke(t159060, NM(70), SITE(97701), t159061, uint32_t(1)); }); }); ({ const Value t159063[] = {Value(function(w10716, "", 2, {}, 2))}; invoke(t159062, NM(78), SITE(97702), t159063, uint32_t(1)); }); }), 0.0);
if (!truthy(e_68637)) {
return undefined;
}
if (({ Value t159064 = get(get(e_68637, NM(779), SITE(97703)), NM(3010), SITE(97704)); !equal(t159064, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t159068 = (({ double t159067 = std::fabs(({ Value t159065 = get(o_68630, NM(103), SITE(97706)); (num(t159065) - num(get(T6_68632, NM(103), SITE(97707)))); })); (t159067 < ((num(({ Value t159066 = get(o_68630, NM(85), SITE(97708)); add(t159066, get(T6_68632, NM(85), SITE(97709))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_68632, NM(507), SITE(97705)), Value(0.4))); set(o_68630, NM(3011), t159068, SITE(97710)); t159068; });
return undefined;
}
}
(void)({ const Value t159069 = add(get(T6_68632, NM(507), SITE(97711)), Value(0.2)); set(o_68630, NM(1763), t159069, SITE(97712)); t159069; });
Value B14_68638 = ({ const Value t159075 = ({ const Value t159070 = self; ({ const Value t159071[] = {o_68630}; invoke(t159070, NM(417), SITE(97713), t159071, uint32_t(1)); }); }); truthy(t159075) ? t159075 : ({ Obj* t159072 = object(3); copyInto(t159072, ({ const Value t159073 = self; ({ const Value t159074[] = {Value(0.0), Value(0.1), o_68630}; invoke(t159073, NM(1274), SITE(97714), t159074, uint32_t(3)); }); })); t159072->put(NM(1246), Value(0.0)); t159072->put(NM(101), Value(9.0)); Value{t159072}; }); }); Value r4_68639 = ({ const Value t159076 = self; ({ const Value t159077[] = {o_68630, get(B14_68638, NM(1246), SITE(97715)), B14_68638, Value(2.5)}; invoke(t159076, NM(762), SITE(97716), t159077, uint32_t(4)); }); });
if (truthy(({ const Value t159078 = r4_68639; !truthy(t159078) ? t159078 : Value(!less(get(r4_68639, NM(859), SITE(97717)), Value(0.0), 1)); }))) {
{
(void)({ const Value t159079 = self; ({ const Value t159080[] = {o_68630, r4_68639, get(e_68637, NM(1246), SITE(97718)), (truthy(get(r4_68639, NM(442), SITE(97719))) ? TX(11856) : TX(1408))}; invoke(t159079, NM(3062), SITE(97720), t159080, uint32_t(4)); }); });
return undefined;
}
}
Value q2_68640 = get(e_68637, NM(779), SITE(97721)); Value m3_68641 = made(SHAPE(1665), {Value((Jmin(num(a2_68635), num(z_68636)) - num(h4_68634))), add(Value(Jmax(num(a2_68635), num(z_68636))), h4_68634), get(e_68637, NM(1247), SITE(97722))}); Value f3_68642 = ({ const Value t159085 = ({ const Value t159081 = S44_68633; ({ const Value t159082[] = {q2_68640, get(e_68637, NM(1246), SITE(97723)), m3_68641, add(get(e_68637, NM(1247), SITE(97724)), Value(1.5))}; invoke(t159081, NM(208), SITE(97725), t159082, uint32_t(4)); }); }); truthy(t159085) ? t159085 : ({ const Value t159083 = S44_68633; ({ const Value t159084[] = {q2_68640, get(e_68637, NM(1246), SITE(97726)), m3_68641, add(get(e_68637, NM(1247), SITE(97727)), Value(1.5))}; invoke(t159083, NM(86), SITE(97728), t159084, uint32_t(4)); }); }); });
if (truthy(f3_68642)) {
{
(void)({ const Value t159086 = self; ({ const Value t159087[] = {q2_68640, f3_68642, get(e_68637, NM(1246), SITE(97729)), (truthy(get(f3_68642, NM(442), SITE(97730))) ? TX(11856) : TX(11857)), Value(G.LONG3_1710)}; invoke(t159086, NM(3062), SITE(97731), t159087, uint32_t(5)); }); });
(void)({ const Value t159088 = get(T6_68632, NM(1064), SITE(97732)); ({ const Value t159089[] = {q2_68640, get(q2_68640, NM(3010), SITE(97733)), add(get(e_68637, NM(1247), SITE(97734)), Value(0.2)), Value(true)}; invoke(t159088, NM(2222), SITE(97735), t159089, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t159090 = 0.5; set(q2_68640, NM(2153), Value(t159090), SITE(97736)); t159090; });
(void)({ const Value t159094 = (({ double t159093 = std::fabs(({ Value t159091 = get(o_68630, NM(103), SITE(97738)); (num(t159091) - num(get(T6_68632, NM(103), SITE(97739)))); })); (t159093 < ((num(({ Value t159092 = get(o_68630, NM(85), SITE(97740)); add(t159092, get(T6_68632, NM(85), SITE(97741))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_68632, NM(507), SITE(97737)), Value(0.4))); set(o_68630, NM(3011), t159094, SITE(97742)); t159094; });
}
}
return undefined;
}
// need 54714
Value w10747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68863 = c[0]; Value t159841 = c[1]; if (t159841.undef()) t159841 = Value((truthy(({ const Value t159842[] = {o_68863}; call(G.heavy_1831, undefined, t159842, uint32_t(1)); })) ? (G.AIR4_1827 + 0.1) : G.AIR4_1827)); Value air_68864 = t159841; 
return Value(({ Value t159845 = add(({ Value t159844 = get(self, NM(1322), SITE(98553)); add(t159844, ({ const Value t159843[] = {o_68863}; call(G.halfOf_1802, undefined, t159843, uint32_t(1)); })); }), air_68864); (num(t159845) / G.LANE4_1825); }));
}
// gas 54929
Value w10763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68958 = c[0]; Value a2_68959 = c[1]; Value gap3_68960 = c[2]; Value A3_68961 = c[3]; Value was_68962 = c[4]; 
(void)(a2_68959 = ({ const Value t160189 = self; ({ const Value t160190[] = {o_68958, a2_68959, gap3_68960, A3_68961, was_68962}; invoke(t160189, NM(3088), SITE(98927), t160190, uint32_t(5)); }); }));
if (!truthy(({ const bool t160191 = less(get(o_68958, NM(3009), SITE(98928)), Value(1.0), 1); t160191 ? Value(t160191) : get(o_68958, NM(3087), SITE(98929)); }))) {
return a2_68959;
}
Value g_68963 = ({ const Value t160192 = self; ({ const Value t160193[] = {o_68958}; invoke(t160192, NM(166), SITE(98930), t160193, uint32_t(1)); }); });
if ((!less(get(o_68958, NM(3009), SITE(98931)), Value(1.0), 1) && less(get(o_68958, NM(296), SITE(98932)), Value(3.0), 0))) {
{
if (less(g_68963, Value(15.0), 1)) {
return ({ const Value t160194 = self; ({ const Value t160195[] = {o_68958, a2_68959, A3_68961, was_68962}; invoke(t160194, NM(910), SITE(98933), t160195, uint32_t(4)); }); });
}
if ((((less(get(o_68958, NM(296), SITE(98934)), Value(0.1), 0) && less(g_68963, Value((equal(was_68962, Value(2.0)) ? Jmin(3.0, num(add(Value(0.5), ({ const Value t160196 = self; ({ const Value t160197[] = {o_68958, get(o_68958, NM(81), SITE(98935))}; invoke(t160196, NM(563), SITE(98936), t160197, uint32_t(2)); }); })))) : 0.3)), 0)) && less(get(A3_68961, NM(158), SITE(98937)), Value(1.2), 1)) && ({ Value t160199 = ({ const Value t160198 = get(o_68958, NM(3085), SITE(98938)); truthy(t160198) ? t160198 : Value(0.0); }); less(t160199, Value((G.BACK2_1830 - 0.1)), 0); }))) {
{
(void)({ const double t160200 = 2.0; set(o_68958, NM(3089), Value(t160200), SITE(98939)); t160200; });
return Value(0.0);
}
}
double b_68964 = ({ Value t160201 = a2_68959; Jmin(num(t160201), (less(g_68963, Value((-0.6)), 1) ? ((Jmin(2.0, (0.7 + Jmax(0.0, num(g_68963)))) - num(get(o_68958, NM(296), SITE(98940)))) * 1.5) : (less(get(o_68958, NM(296), SITE(98941)), Value(0.1), 1) ? (-5.0) : 0.0))); });
return (less(g_68963, Value(1.5), 1) ? ({ const Value t160202 = self; ({ const Value t160203[] = {o_68958, Value(b_68964), A3_68961, was_68962}; invoke(t160202, NM(910), SITE(98942), t160203, uint32_t(4)); }); }) : Value(b_68964));
}
}
return ((less(g_68963, Value(60.0), 0) && ({ double t160209 = ({ double t160208 = (({ Value t160207 = get(o_68958, NM(296), SITE(98945)); (num(t160207) * num(get(o_68958, NM(296), SITE(98946)))); }) / 5.0); (t160208 + (num(get(o_68958, NM(296), SITE(98947))) * 0.3)); }); (t160209 > (num(g_68963) - 0.5)); })) ? Value(({ Value t160206 = a2_68959; Jmin(num(t160206), (-num(({ const Value t160204[] = {Value(((({ Value t160205 = get(o_68958, NM(296), SITE(98943)); (num(t160205) * num(get(o_68958, NM(296), SITE(98944)))); }) / 2.0) / Jmax(0.3, num(g_68963)))), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t160204, uint32_t(3)); })))); })) : a2_68959);
}
// back 54971
Value w10766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68980 = c[0]; Value A3_68981 = c[1]; Value gap3_68982 = c[2]; Value v_68983 = c[3]; 
if (truthy(({ const Value t160235 = ({ const Value t160232 = ({ const Value t160231 = ({ const Value t160230 = ({ const Value t160228 = self; ({ const Value t160229[] = {o_68980}; invoke(t160228, NM(159), SITE(98983), t160229, uint32_t(1)); }); }); truthy(t160230) ? t160230 : Value(less(gap3_68982, Value(1.6), 1)); }); truthy(t160231) ? t160231 : Value(less(gap3_68982, Value((-1.5)), 0)); }); truthy(t160232) ? t160232 : Value(!less(get(A3_68981, NM(158), SITE(98984)), Value(1.5), 1)); }); truthy(t160235) ? t160235 : Value(({ Value t160234 = ({ const Value t160233 = get(o_68980, NM(3085), SITE(98985)); truthy(t160233) ? t160233 : Value(0.0); }); less(t160234, Value(G.BACK2_1830), 3); })); }))) {
return Value(0.0);
}
if (!less(get(o_68980, NM(3085), SITE(98986)), Value(0.0), 1)) {
({ const Value t160236 = get(self, NM(1973), SITE(98987)); const Value t160238 = get(t160236, NM(3069), SITE(98988)); const double t160239 = (num(t160238) + 1.0); set(t160236, NM(3069), Value(t160239), SITE(98989)); t160239; });
}
return Value(({ double t160240 = ((num(v_68983) * 1.15) - 0.3); Jmax(t160240, ((num(gap3_68982) - 1.6) * 2.5)); }));
}
// rnd 55127
Value w10778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t160327[] = {get(get(self, NM(4), SITE(99049)), NM(516), SITE(99050)), Value(910.0), Value(({ const Value t160328 = self; const Value t160330 = get(t160328, NM(126), SITE(99051)); const double t160331 = (num(t160330) + 1.0); set(t160328, NM(126), Value(t160331), SITE(99052)); t160331; }))}; call(G.hash_268, undefined, t160327, uint32_t(3)); });
}
// yields 55385
Value w10812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69153 = c[0]; Value a2_69154 = c[1]; Value dt_69155 = c[2]; 
bool w_69156 = false;
for (Walk t160762(get(self, NM(3086), SITE(99492))); t160762.next();) { Value x_69157 = t160762.now();
{
if (truthy(({ const bool t160768 = ({ Value t160763 = get(o_69153, NM(103), SITE(99493)); less(t160763, add(get(x_69157, NM(103), SITE(99494)), Value(2.0)), 0); }); t160768 ? Value(t160768) : ({ const Value t160764 = get(self, NM(3036), SITE(99495)); ({ const Value t160765[] = {x_69157, Value(({ Value t160767 = get(x_69157, NM(81), SITE(99496)); Jmax(num(t160767), num(({ const Value t160766 = get(x_69157, NM(1145), SITE(99497)); truthy(t160766) ? t160766 : Value(0.0); }))); })), o_69153}; invoke(t160764, NM(1850), SITE(99498), t160765, uint32_t(3)); }); }); }))) {
continue;
}
Value E2_69158 = (truthy(({ const Value t160778 = get(x_69157, NM(3087), SITE(99512)); !truthy(t160778) ? t160778 : Value(!less(get(x_69157, NM(3009), SITE(99513)), Value(1.0), 1)); })) ? ({ Value t160771 = ({ Value t160770 = add(({ Value t160769 = get(x_69157, NM(103), SITE(99499)); add(t160769, Value((num(get(x_69157, NM(85), SITE(99500))) / 2.0))); }), Value(5.0)); add(t160770, get(x_69157, NM(296), SITE(99501))); }); add(t160771, Value((13.0 * Jmax(0.0, num(get(x_69157, NM(81), SITE(99502))))))); }) : (truthy(({ const Value t160777 = get(x_69157, NM(1266), SITE(99510)); truthy(t160777) ? t160777 : Value(!truthy(get(x_69157, NM(3082), SITE(99511)))); })) ? ({ Value t160773 = add(({ Value t160772 = get(x_69157, NM(103), SITE(99503)); add(t160772, Value((num(get(x_69157, NM(85), SITE(99504))) / 2.0))); }), Value(8.0)); add(t160773, Value((2.0 * num(get(x_69157, NM(296), SITE(99505)))))); }) : Value((({ Value t160776 = get(x_69157, NM(3082), SITE(99506)); Jmax(num(t160776), num(({ Value t160775 = ({ Value t160774 = get(x_69157, NM(103), SITE(99507)); add(t160774, Value((num(get(x_69157, NM(85), SITE(99508))) / 2.0))); }); add(t160775, get(x_69157, NM(296), SITE(99509))); }))); }) + 3.0)))); double g_69159 = (({ Value t160779 = get(o_69153, NM(103), SITE(99514)); (num(t160779) - (num(get(o_69153, NM(85), SITE(99515))) / 2.0)); }) - num(E2_69158)); double T6_69160 = (truthy(get(x_69157, NM(1266), SITE(99519))) ? 6.0 : (!truthy(get(x_69157, NM(3082), SITE(99518))) ? 3.0 : Jmax(1.0, ({ Value t160780 = get(x_69157, NM(3081), SITE(99516)); (num(t160780) - num(get(self, NM(507), SITE(99517)))); }))));
if ((less(get(o_69153, NM(296), SITE(99520)), Value(0.5), 1) && ((g_69159 / num(get(o_69153, NM(296), SITE(99521)))) > (T6_69160 + 1.0)))) {
continue;
}
double b_69161 = 2.2; double va_69162 = std::sqrt(((2.0 * b_69161) * Jmax(0.0, g_69159)));
if (less(Value(va_69162), add(get(o_69153, NM(296), SITE(99522)), Value(3.0)), 1)) {
continue;
}
(void)(w_69156 = true);
if (({ Value t160782 = ({ const Value t160781 = get(o_69153, NM(3097), SITE(99523)); truthy(t160781) ? t160781 : Value(0.0); }); less(t160782, Value((truthy(get(x_69157, NM(3087), SITE(99524))) ? 45.0 : 20.0)), 0); })) {
{
(void)(a2_69154 = Value(({ Value t160785 = a2_69154; Jmin(num(t160785), num(({ const Value t160783[] = {Value(({ double t160784 = (((g_69159 > 0.0) && less(get(o_69153, NM(296), SITE(99525)), Value(0.5), 1)) ? (-b_69161) : ((g_69159 > 0.0) ? 0.0 : (-7.0))); (t160784 + ((va_69162 - num(get(o_69153, NM(296), SITE(99526)))) * 1.3)); })), Value((-7.0)), Value(2.0)}; call(G.clamp4_264, undefined, t160783, uint32_t(3)); }))); })));
(void)({ const double t160786 = 0.0; set(o_69153, NM(3098), Value(t160786), SITE(99527)); t160786; });
}
}
}
}
{
Value E2_69163 = ({ const Value t160787 = get(self, NM(3036), SITE(99528)); ({ const Value t160788[] = {o_69153}; invoke(t160787, NM(3068), SITE(99529), t160788, uint32_t(1)); }); });
if (!equal(E2_69163, null)) {
{
double g_69164 = (({ Value t160789 = get(o_69153, NM(103), SITE(99530)); (num(t160789) - (num(get(o_69153, NM(85), SITE(99531))) / 2.0)); }) - num(E2_69163)); double va_69165 = std::sqrt((3.4 * Jmax(0.0, g_69164)));
if (((g_69164 > (-2.0)) && less(Value(va_69165), add(get(o_69153, NM(296), SITE(99532)), Value(3.0)), 0))) {
{
(void)(a2_69154 = Value(({ Value t160792 = a2_69154; Jmin(num(t160792), num(({ const Value t160790[] = {Value(({ double t160791 = (((g_69164 > 0.0) && less(get(o_69153, NM(296), SITE(99533)), Value(0.5), 1)) ? (-1.7) : ((g_69164 > 0.0) ? 0.0 : (-5.0))); (t160791 + ((va_69165 - num(get(o_69153, NM(296), SITE(99534)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_264, undefined, t160790, uint32_t(3)); }))); })));
(void)({ const double t160793 = 0.0; set(o_69153, NM(3098), Value(t160793), SITE(99535)); t160793; });
}
}
}
}
}
if (!w_69156) {
(void)({ const double t160794 = 0.0; set(o_69153, NM(3097), Value(t160794), SITE(99536)); t160794; });
} else {
if (less(get(o_69153, NM(296), SITE(99537)), Value(0.5), 0)) {
(void)({ const Value t160796 = add(({ const Value t160795 = get(o_69153, NM(3097), SITE(99538)); truthy(t160795) ? t160795 : Value(0.0); }), dt_69155); set(o_69153, NM(3097), t160796, SITE(99539)); t160796; });
}
}
return a2_69154;
}
// cuffed 57561
Value w11053(const Call& c) { Globals& G = *now_; (void)c;     Value t_70266 = c[0]; 
return made(SHAPE(1729), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t163616[] = {t_70266}; call(G.sin4_1932, undefined, t163616, uint32_t(1)); })))))});
}
// hug 57584
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value t_70282 = c[0]; 
return made(SHAPE(714), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t163637[] = {Value((num(t_70282) * 5.0))}; call(G.sin4_1932, undefined, t163637, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// function 63104
Value w11278(const Call& c) { Globals& G = *now_; (void)c;   const Value front7_71068 = c.fn->held_()[0]; const Value id_71066 = c.fn->held_()[1]; const Value i_71067 = c.fn->held_()[2];  Value x_71070 = c[0]; 
if (truthy(front7_71068)) {
return ({ const Value t165688 = element(G.AHEAD_2116, id_71066); !t165688.none() ? t165688 : Value(5.35); });
}
if (equal(id_71066, TX(487))) {
{
Value k_71071 = ({ const Value t165689[] = {get(i_71067, NM(623), SITE(103203)), get(i_71067, NM(716), SITE(103204))}; call(G.pumpsOf_1187, undefined, t165689, uint32_t(2)); });
if (!equal(k_71071, TX(1106))) {
return Value((equal(k_71071, TX(179)) ? 6.0 : 5.75));
}
double n3_71072 = 0.0;
while (((n3_71072 < 3.0) && less(x_71070, element(({ Value t165690 = G.THATCH3_2115; element(t165690, (n3_71072 + 1.0)); }), 0.0), 1))) {
(n3_71072 = (n3_71072 + 1.0));
}
const Value t165692 = listOf(({ Value t165691 = G.THATCH3_2115; element(t165691, n3_71072); })); Value a2_71073 = element(t165692, 0.0); Value h4_71074 = element(t165692, 1.0); const Value t165694 = listOf(({ Value t165693 = G.THATCH3_2115; element(t165693, (n3_71072 + 1.0)); })); Value b_71075 = element(t165694, 0.0); Value j_71076 = element(t165694, 1.0);
return Value((num(add(h4_71074, Value(({ double t165696 = ({ double t165695 = (num(j_71076) - num(h4_71074)); (t165695 * (num(x_71070) - num(a2_71073))); }); (t165696 / (num(b_71075) - num(a2_71073))); })))) - 0.08));
}
}
return ({ const Value t165699 = element(G.TOPS2_2113, id_71066); !t165699.none() ? t165699 : (equal(get(i_71067, NM(256), SITE(103207)), TX(608)) ? Value((5.25 + (num(x_71070) * 0.0136))) : ({ const Value t165698 = ({ Value t165697 = G.OWN3_2114; element(t165697, get(i_71067, NM(256), SITE(103205))); }); !t165698.none() ? t165698 : get(G.OWN3_2114, NM(756), SITE(103206)); })); });
}
// function 68304
Value w11426(const Call& c) { (void)c;   const Value buy2_71578 = c.fn->held_()[0];   
return get(buy2_71578, NM(862), SITE(105065));
}
// play 70470
Value w11589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72101 = c[0]; Value spot7_72102 = c[1]; 
Value S44_72103 = ({ const Value t170503[] = {self, p_72101, spot7_72102}; construct(G.Scene_2228, t170503, uint32_t(3)); });
(void)({ const Value t170504 = self; ({ const Value t170505[] = {S44_72103, ({ const Value t170506 = p_72101; ({ const Value t170507[] = {S44_72103}; invoke(t170506, NM(1112), SITE(107133), t170507, uint32_t(1)); }); })}; invoke(t170504, NM(563), SITE(107134), t170505, uint32_t(2)); }); });
return S44_72103;
}
// direct 70581
Value w11611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_72148 = c[0]; 
Value N8_72149 = get(self, NM(113), SITE(107285)); Value R6_72150 = get(self, NM(1391), SITE(107286)); Value E2_72151 = get(self, NM(721), SITE(107287)); Value G23_72152 = get(self, NM(1524), SITE(107288)); double k_72154 = std::sqrt(num(E2_72151));
Value M7_72155 = get(self, NM(2297), SITE(107289));
if ((!truthy(M7_72155) || (({ const Value t170649 = M7_72155; const Value t170651 = get(t170649, NM(174), SITE(107290)); const double t170652 = (num(t170651) - num(dt_72148)); set(t170649, NM(174), Value(t170652), SITE(107291)); t170652; }) < 0.0))) {
(void)(M7_72155 = ({ const Value t170654 = (truthy(({ const Value t170653 = M7_72155; !truthy(t170653) ? t170653 : Value(!truthy(get(M7_72155, NM(1005), SITE(107292)))); })) ? made(SHAPE(1803), {Value(true), Value((f11612(35.0, 100.0, R6_72150) / k_72154))}) : made(SHAPE(1804), {Value(false), Value((f11612(60.0, 150.0, R6_72150) * k_72154)), Value((less(E2_72151, Value(0.3), 0) ? 1.0 : ((less(E2_72151, Value(0.8), 1) && less(call(R6_72150, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2297), t170654, SITE(107293)); t170654; }));
}
{ double i_72161 = 1.0;
for (; (i_72161 < 4.0); (i_72161 = (i_72161 + 1.0))) {
(void)({ const Value t170656 = N8_72149; const Value t170657 = Value(i_72161); const Value t170658 = element(t170656, t170657); const double t170659 = (num(t170658) - (num(dt_72148) * (0.4 + (0.6 * num(E2_72151))))); put(t170656, t170657, Value(t170659)); t170659; });
} }
Value on14_72156 = ({ const Value t170660 = self; invoke(t170660, NM(2496), SITE(107294), nullptr, uint32_t(0)); }); bool full_72157 = (less(on14_72156, get(self, NM(440), SITE(107295)), 3) || ({ Value t170662 = ({ const Value t170661 = self; invoke(t170661, NM(1402), SITE(107296), nullptr, uint32_t(0)); }); less(t170662, Value((2.0 + (5.0 * num(E2_72151)))), 1); }));
(void)({ const Value t170663 = self; const Value t170665 = get(t170663, NM(359), SITE(107297)); const double t170666 = (num(t170665) - (num(dt_72148) * (truthy(on14_72156) ? 1.0 : 1.7))); set(t170663, NM(359), Value(t170666), SITE(107298)); t170666; });
(void)({ const double t170667 = (3.1 / Jpow(num(E2_72151), 0.8)); set(G23_72152, NM(1163), Value(t170667), SITE(107299)); t170667; });
(void)({ const double t170668 = (less(E2_72151, Value(0.7), 1) ? 3.0 : 2.0); set(G23_72152, NM(3), Value(t170668), SITE(107300)); t170668; });
(void)({ const bool t170669 = (full_72157 || less(get(self, NM(359), SITE(107301)), Value(0.0), 1)); set(G23_72152, NM(2595), Value(t170669), SITE(107302)); t170669; });
if (truthy(({ const Value t170670 = get(G23_72152, NM(2595), SITE(107303)); truthy(t170670) ? t170670 : get(G23_72152, NM(2989), SITE(107304)); }))) {
return undefined;
}
Value odd3_72158 = ({ const Value t170671 = get(self, NM(3166), SITE(107305)); ({ const Value t170672[] = {Value(function(w11613, "", 1, {}, 2))}; invoke(t170671, NM(73), SITE(107306), t170672, uint32_t(1)); }); });
{ double r4_72163 = 3.0;
for (; (r4_72163 >= 0.0); (r4_72163 = (r4_72163 - 1.0))) {
{
if (truthy(({ const Value t170676 = ({ const double t170674 = r4_72163; !truthy(t170674) ? Value(t170674) : Value(less(element(N8_72149, r4_72163), Value(0.0), 1)); }); truthy(t170676) ? t170676 : ({ const bool t170675 = (r4_72163 > 1.0); !t170675 ? Value(t170675) : odd3_72158; }); }))) {
continue;
}
Value p_72164 = ({ const Value t170677 = self; ({ const Value t170678[] = {Value(r4_72163)}; invoke(t170677, NM(1137), SITE(107307), t170678, uint32_t(1)); }); });
if (!truthy(p_72164)) {
{
if (truthy(r4_72163)) {
(void)({ const double t170679 = 6.0; put(N8_72149, Value(r4_72163), Value(t170679)); t170679; });
}
continue;
}
}
if (truthy(r4_72163)) {
(void)({ double t170682 = r4_72163; ({ const Value t170681 = ({ Value t170680 = listed({Value(0.0), Value(f11612(110.0, 230.0, R6_72150)), Value(f11612(290.0, 560.0, R6_72150)), Value(f11612(760.0, 1300.0, R6_72150))}); element(t170680, r4_72163); }); put(N8_72149, Value(t170682), t170681); t170681; }); });
}
(void)({ const double t170683 = ((truthy(get(M7_72155, NM(1005), SITE(107308))) ? f11612(25.0, 65.0, R6_72150) : f11612(13.0, 40.0, R6_72150)) / k_72154); set(self, NM(359), Value(t170683), SITE(107309)); t170683; });
(void)({ const bool t170684 = true; set(G23_72152, NM(2595), Value(t170684), SITE(107310)); t170684; });
(void)({ const Value t170685 = self; ({ const Value t170686[] = {p_72164, get(p_72164, NM(1059), SITE(107311))}; invoke(t170685, NM(1112), SITE(107312), t170686, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t170687 = 5.0; set(self, NM(359), Value(t170687), SITE(107313)); t170687; });
return undefined;
}
// like 70624
Value w11629(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_72193 = c[0]; 
double h4_72194 = double(i32((num(({ const Value t170789 = get(get(self, NM(1145), SITE(107419)), NM(516), SITE(107420)); truthy(t170789) ? t170789 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t170790(get(get(q2_72193, NM(124), SITE(107421)), NM(80), SITE(107422))); t170790.next();) { Value c2_72195 = t170790.now();
(void)(h4_72194 = Jimul(({ double t170793 = h4_72194; double(i32(t170793) ^ i32(num(({ const Value t170791 = c2_72195; ({ const Value t170792[] = {Value(0.0)}; invoke(t170791, NM(738), SITE(107423), t170792, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_72194) >> (u32(0.0) & 31)), 997.0));
}
// clothes 70831
Value w11674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72365 = c[0]; Value a2_72366 = c[1]; 
return (!truthy(({ const Value t171189[] = {K2_72365, a2_72366}; call(G.outside_2233, undefined, t171189, uint32_t(2)); })) ? null : (truthy(get(a2_72366, NM(1161), SITE(107781))) ? ({ const Value t171187 = ({ const Value t171184[] = {({ Value t171185 = G.BEASTS_2038; element(t171185, get(a2_72366, NM(1161), SITE(107779))); })}; call(G.DRESS_2066, undefined, t171184, uint32_t(1)); }); !truthy(t171187) ? t171187 : ({ const Value t171186[] = {get(a2_72366, NM(80), SITE(107780))}; call(G.coat_2067, undefined, t171186, uint32_t(1)); }); }) : ({ const Value t171188[] = {K2_72365, a2_72366}; call(G.outfit_2069, undefined, t171188, uint32_t(2)); })));
}
// bag 71075
Value w11709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72599 = c[0]; Value a2_72600 = c[1]; Value x_72601 = c[2]; Value y_72602 = c[3]; Value m3_72603 = c[4]; Value t_72604 = c[5]; Value line10_72605 = c[6]; 
return ({ const Value t171489 = ({ const Value t171488[] = {K2_72599, a2_72600, x_72601, y_72602, m3_72603, line10_72605}; call(G.pen2_2236, undefined, t171488, uint32_t(6)); }); ({ const Value t171490[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t171491[] = {({ const Value t171492 = get(a2_72600, NM(792), SITE(107918)); truthy(t171492) ? t171492 : TX(824); })}; call(t_72604, undefined, t171491, uint32_t(1)); })}; invoke(t171489, NM(488), SITE(107919), t171490, uint32_t(5)); }); });
}
// compressor 72935
Value w11839(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_2458;
}
// S11 72982
Value w11880(const Call& c) { (void)c;     Value t_73227 = c[0]; 
return Value(({ double t172936 = (num(t_73227) * num(t_73227)); (t172936 * (3.0 - (2.0 * num(t_73227)))); }));
}
// kh 73454
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73539 = c[0]; Value seed2_73540 = c[1]; Value ph_73541 = c[2]; 
Value r4_73542 = ({ const Value t173429[] = {seed2_73540, Value(17.0)}; call(G.dice3_2294, undefined, t173429, uint32_t(2)); }); Value P15_73543 = ({ const Value t173430[] = {Value(0.72), Value(0.92)}; call(r4_73542, undefined, t173430, uint32_t(2)); }); Value s2_73544 = ({ const Value t173431[] = {seed2_73540, Value(4.0)}; call(G.hash_268, undefined, t173431, uint32_t(2)); }); Value C7_73545 = Value(array()); double turn8_73546 = (2.7 + (0.2 * std::sin((num(ph_73541) * 0.7))));
{ double i_73547 = (-1.0);
for (; ({ double t173433 = i_73547; (t173433 < ((num(W9_73539) / num(P15_73543)) + 1.0)); }); (i_73547 = (i_73547 + 1.0))) {
(void)({ const Value t173434 = C7_73545; ({ const Value t173435[] = {listed({Value((num(({ double t173437 = (i_73547 + 0.5); add(Value(t173437), ({ const Value t173436[] = {Value((-0.13)), Value(0.13)}; call(r4_73542, undefined, t173436, uint32_t(2)); })); })) * num(P15_73543))), add(Value(0.56), ({ const Value t173438[] = {Value((-0.03)), Value(0.05)}; call(r4_73542, undefined, t173438, uint32_t(2)); })), ({ const Value t173439[] = {Value(0.75), Value(1.12)}; call(r4_73542, undefined, t173439, uint32_t(2)); })})}; invoke(t173434, NM(2), SITE(109057), t173435, uint32_t(1)); }); });
} }
return Value(function(w11915, "", 2, {s2_73544, ph_73541, C7_73545, P15_73543, Value(turn8_73546), W9_73539}, 2));
}
// function 73649
Value w11943(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73842 = c.fn->held_()[0]; const Value s1_73843 = c.fn->held_()[1]; const double sa_73840 = num(c.fn->held_()[2]); const double ca_73839 = num(c.fn->held_()[3]); const Value k_73841 = c.fn->held_()[4]; const Value s2_73835 = c.fn->held_()[5]; const Value ph_73836 = c.fn->held_()[6]; const double feather2_73844 = num(c.fn->held_()[7]);  Value U2_73845 = c[0]; Value Z7_73846 = c[1]; Value lod_73847 = c[2]; 
Value m3_73848 = ({ const Value t173761[] = {add(Value((num(U2_73845) * 0.1)), s0_73842), add(Value((num(Z7_73846) * 0.1)), s1_73843)}; call(G.fb_2288, undefined, t173761, uint32_t(2)); }); Value m22_73849 = ({ const Value t173762[] = {add(Value((num(U2_73845) * 0.5)), s1_73843), add(Value((num(Z7_73846) * 0.3)), s0_73842)}; call(G.fb_2288, undefined, t173762, uint32_t(2)); }); double y_73850 = ({ double t173763 = (num(U2_73845) * sa_73840); (t173763 + (num(Z7_73846) * ca_73839)); }); double x_73851 = (({ double t173765 = ({ double t173764 = (num(U2_73845) * ca_73839); (t173764 - (num(Z7_73846) * sa_73840)); }); (t173765 + (0.07 * num(m3_73848))); }) * num(k_73841));
double q2_73852 = 0.0;
{ double j_73853 = (-1.0);
for (; (j_73853 < 2.0); (j_73853 = (j_73853 + 1.0))) {
{
double i_73854 = (std::floor(x_73851) + j_73853); Value on14_73855 = ({ const Value t173767[] = {s2_73835, Value(31.0), Value(i_73854)}; call(G.hash_268, undefined, t173767, uint32_t(3)); });
if (less(on14_73855, Value(0.1), 0)) {
continue;
}
double e_73856 = (((x_73851 - i_73854) - 0.5) - (0.3 * (num(({ const Value t173768[] = {s2_73835, Value(33.0), Value(i_73854)}; call(G.hash_268, undefined, t173768, uint32_t(3)); })) - 0.5))); double wd_73857 = (0.13 + (0.15 * num(({ const Value t173769[] = {s2_73835, Value(32.0), Value(i_73854)}; call(G.hash_268, undefined, t173769, uint32_t(3)); })))); Value sh4_73858 = ({ Value t173772 = ({ const Value t173770[] = {Value((((y_73850 * 0.15) + (num(on14_73855) * 7.7)) + (0.12 * e_73856))), Value(({ double t173771 = (num(on14_73855) * 3.3); (t173771 + (num(ph_73836) * 0.003)); }))}; call(G.fb_2288, undefined, t173770, uint32_t(2)); }); add(t173772, Value((0.35 * num(m22_73849)))); }); Value bar4_73859 = ({ const Value t173773[] = {Value((((y_73850 + ((feather2_73844 * e_73856) * 0.7)) * 0.95) + (num(on14_73855) * 5.0))), add(Value((x_73851 * 0.1)), s1_73843)}; call(G.fb_2288, undefined, t173773, uint32_t(2)); }); Value th2_73860 = ({ const Value t173774[] = {add(Value(((y_73850 + ((feather2_73844 * e_73856) * 1.2)) * 2.3)), on14_73855), add(Value((e_73856 * 0.3)), s0_73842)}; call(G.fb_2288, undefined, t173774, uint32_t(2)); }); double v_73861 = ((e_73856 + (0.1 * num(m22_73849))) / wd_73857);
(void)(q2_73852 = ({ double t173780 = q2_73852; (t173780 + ({ double t173779 = (std::exp((((-v_73861) * v_73861) * 1.1)) * num(({ const Value t173775[] = {sh4_73858, Value((-0.55)), Value(0.12)}; call(G.ease_267, undefined, t173775, uint32_t(3)); }))); (t173779 * num(({ const Value t173776[] = {Value(({ double t173778 = (0.62 + (num(({ const Value t173777[] = {Value(0.15), Value(0.85), lod_73847}; call(G.mix3_265, undefined, t173777, uint32_t(3)); })) * num(bar4_73859))); (t173778 + ((0.6 * num(th2_73860)) * num(lod_73847))); }))}; call(G.clamp4_264, undefined, t173776, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_2290 = Value((1.0 - std::exp(((-1.5) * q2_73852)))));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.2 * (1.0 - num(G.A_2290)))));
return undefined;
}
// then 75227
Value w12000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74129 = c[0]; Value t_74130 = c[1]; 
Value u_74131 = get(self, NM(125), SITE(109960)); Value k_74132 = get(self, NM(1316), SITE(109961));
(void)({ const double t174622 = 1.0; set(self, NM(125), Value(t174622), SITE(109962)); t174622; });
(void)({ const double t174623 = (truthy(get(self, NM(1576), SITE(109963))) ? 1.0 : 0.0); set(self, NM(1316), Value(t174623), SITE(109964)); t174623; });
Value o_74133 = ({ const Value t174624 = get(self, NM(515), SITE(109965)); ({ const Value t174625[] = {s2_74129, t_74130}; invoke(t174624, NM(81), SITE(109966), t174625, uint32_t(2)); }); });
(void)({ const Value t174626 = u_74131; set(self, NM(125), t174626, SITE(109967)); t174626; });
(void)({ const Value t174627 = k_74132; set(self, NM(1316), t174627, SITE(109968)); t174627; });
return o_74133;
}
// fits 75263
Value w12004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_74139 = c[0]; 
Value T6_74140 = ({ const Value t174653 = ({ const Value t174652 = get(self, NM(743), SITE(109991)); !t174652.none() ? t174652 : get(self, NM(2684), SITE(109992)); }); !t174653.none() ? t174653 : Value(12.0); }); double h4_74141 = Jmod((Jmod(num(get(self, NM(174), SITE(109993))), 24.0) + 24.0), 24.0); double night11_74142 = (((h4_74141 < 7.5) || (h4_74141 > 21.0)) ? 1.0 : 0.0); Value arid_74143 = ({ const Value t174654 = get(self, NM(719), SITE(109994)); truthy(t174654) ? t174654 : Value(0.0); }); double sea_74144 = (((equal(get(get(self, NM(104), SITE(109995)), NM(80), SITE(109996)), TX(47)) || equal(get(get(self, NM(104), SITE(109997)), NM(80), SITE(109998)), TX(531))) || equal(get(get(self, NM(104), SITE(109999)), NM(80), SITE(110000)), TX(527))) ? 1.0 : 0.0);
if (equal(k_74139, TX(12034))) {
return Value((truthy(arid_74143) ? 0.0 : ({ double t174655 = (((h4_74141 > 1.0) && (h4_74141 < 8.0)) ? 1.0 : ((((h4_74141 > 22.0) || (h4_74141 <= 1.0)) || ((h4_74141 < 10.0) && less(T6_74140, Value(8.0), 0))) ? 0.5 : 0.0)); (t174655 * (less(T6_74140, Value(22.0), 1) ? 0.1 : (less(T6_74140, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_74139, TX(12035))) {
return Value((truthy(({ const bool t174657 = less(T6_74140, Value((-1.0)), 0); !t174657 ? Value(t174657) : ({ const double t174656 = night11_74142; truthy(t174656) ? Value(t174656) : Value((h4_74141 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_74139, TX(3551))) {
return Value((((less(T6_74140, Value(24.0), 1) && (h4_74141 > 10.0)) && (h4_74141 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_74139, TX(12036))) {
return Value((less(T6_74140, Value(14.0), 1) ? (((h4_74141 > 13.0) && (h4_74141 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_74139, TX(12037))) {
return Value((less(T6_74140, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_74139, TX(12038))) {
return Value(((less(T6_74140, Value(16.0), 1) && !truthy(sea_74144)) ? 1.0 : (less(T6_74140, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_74139, TX(12039))) {
return Value((truthy(({ const double t174658 = sea_74144; !truthy(t174658) ? Value(t174658) : Value(less(T6_74140, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_74139, TX(12040))) {
return Value((less(T6_74140, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_74139, TX(12041))) {
return arid_74143;
}
if ((((equal(k_74139, TX(12042)) || equal(k_74139, TX(12043))) || equal(k_74139, TX(12044))) || equal(k_74139, TX(3548)))) {
return Value((truthy(arid_74143) ? 0.35 : 1.0));
}
return Value(1.0);
}
// news 75322
Value w12015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_74171 = c[0]; 
(void)({ const Value t174727 = d_74171; set(self, NM(780), t174727, SITE(110052)); t174727; });
if (({ Value t174728 = get(self, NM(3192), SITE(110053)); equal(t174728, Value(G.LIVE2_2362)); })) {
(void)({ const Value t174729 = self; ({ const Value t174730[] = {(truthy(d_74171) ? TX(12033) : TX(3549)), Value((truthy(get(self, NM(1398), SITE(110054))) ? 0.0 : 20.0))}; invoke(t174729, NM(610), SITE(110055), t174730, uint32_t(2)); }); });
}
return undefined;
}
// when 75928
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74393 = c[0]; 
return ({ const Value t175597[] = {get(q2_74393, NM(268), SITE(110816)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t175597, uint32_t(3)); });
}
// hitch 76744
Value w12120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74728 = c[0]; Value out10_74729 = c[1]; 
const Value t176830 = K2_74728; needObject(t176830); Value here3_74730 = get(t176830, NM(504), SITE(111790));
if (truthy(({ const bool t176831 = !less(get(here3_74730, NM(2954), SITE(111791)), Value(1.4), 1); t176831 ? Value(t176831) : get(K2_74728, NM(366), SITE(111792)); }))) {
return undefined;
}
double G23_74731 = 5200.0; Value S44_74732 = get(get(self, NM(4), SITE(111793)), NM(516), SITE(111794));
{ Box* i_74733 = box(Value(std::floor(((num(get(K2_74728, NM(613), SITE(111795))) - 5.0) / G23_74731))));
for (bool t176832 = false;; t176832 = true) { if (t176832) { i_74733 = box(i_74733->v); (i_74733->v = Value((num(i_74733->v) + 1.0)));
 } if (!({ Value t176833 = i_74733->v; less(t176833, Value(std::floor((num(add(get(K2_74728, NM(614), SITE(111796)), Value(5.0))) / G23_74731))), 2); })) break;
{
double X_74734 = (num(({ Value t176835 = add(i_74733->v, Value(0.2)); add(t176835, Value((0.6 * num(({ const Value t176834[] = {S44_74732, Value(1340.0), i_74733->v}; call(G.hash_268, undefined, t176834, uint32_t(3)); }))))); })) * G23_74731);
if (((((X_74734 < (num(get(K2_74728, NM(613), SITE(111797))) - 3.0)) || less(Value(X_74734), add(get(K2_74728, NM(614), SITE(111798)), Value(3.0)), 1)) || less(({ const Value t176836[] = {S44_74732, Value(1341.0), i_74733->v}; call(G.hash_268, undefined, t176836, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t176837 = K2_74728; ({ const Value t176838[] = {Value(X_74734), Value(40.0)}; invoke(t176837, NM(530), SITE(111799), t176838, uint32_t(2)); }); })))) {
continue;
}
Value z_74735 = add(get(K2_74728, NM(1601), SITE(111800)), Value(1.6));
(void)({ const Value t176839 = out10_74729; ({ const Value t176840[] = {listed({z_74735, Value(function(w12121, "", 0, {K2_74728, z_74735, here3_74730, Value(X_74734), S44_74732, Value(reinterpret_cast<uint64_t>(i_74733), 0), self}, 2))})}; invoke(t176839, NM(2), SITE(111801), t176840, uint32_t(1)); }); });
}
} }
return undefined;
}
// car 78027
Value w12224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75833 = c[0]; Value a2_75834 = c[1]; Value b_75835 = c[2]; Value s2_75836 = c[3]; Value t178759 = c[4]; if (t178759.undef()) t178759 = Value(object()); Value o_75837 = t178759; 
Value x_75838 = get(self, NM(7), SITE(113409));
(void)({ const Value t178760 = x_75838; invoke(t178760, NM(35), SITE(113410), nullptr, uint32_t(0)); });
(void)({ const Value t178761 = x_75838; ({ const Value t178762[] = {a2_75834, b_75835}; invoke(t178761, NM(187), SITE(113411), t178762, uint32_t(2)); }); });
(void)({ const Value t178763 = x_75838; ({ const Value t178764[] = {Value((1.0 / num(get(self, NM(152), SITE(113412))))), Value(((-1.0) / num(get(self, NM(152), SITE(113413)))))}; invoke(t178763, NM(188), SITE(113414), t178764, uint32_t(2)); }); });
(void)({ double t178768 = (num(get(self, NM(152), SITE(113415))) * num(s2_75836)); f301(x_75838, i_75833, Value(0.0), Value(0.0), Value(t178768), ({ Obj* t178765 = object(3); t178765->put(NM(362), Value(false)); copyInto(t178765, o_75837); copyInto(t178765, (({ Value t178767 = get(o_75837, NM(1232), SITE(113417)); !equal(t178767, ({ 0.0; undefined; })); }) ? made(SHAPE(1871), {({ const Value t178766[] = {i_75833, get(o_75837, NM(1232), SITE(113416))}; call(G.paintOf_378, undefined, t178766, uint32_t(2)); })}) : Value(object()))); Value{t178765}; })); });
(void)({ const Value t178769 = x_75838; invoke(t178769, NM(40), SITE(113418), nullptr, uint32_t(0)); });
return undefined;
}
// jacket 78524
Value w12272(const Call& c) { Globals& G = *now_; (void)c;     Value p_76011 = c[0]; 
(void)({ const Value t179378 = p_76011; ({ const Value t179379[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL4_2430}; invoke(t179378, NM(171), SITE(113748), t179379, uint32_t(4)); }); });
(void)({ const Value t179380 = p_76011; ({ const Value t179381[] = {TX(12169), ({ const Value t179382 = p_76011; ({ const Value t179383[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(12170)}), listed({Value(0.5), TX(12171)}), listed({Value(1.0), TX(12172)})}; invoke(t179382, NM(127), SITE(113749), t179383, uint32_t(7)); }); })}; invoke(t179380, NM(473), SITE(113750), t179381, uint32_t(2)); }); });
(void)({ const Value t179384 = p_76011; ({ const Value t179385[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(12173), Value(0.012)}; invoke(t179384, NM(117), SITE(113751), t179385, uint32_t(3)); }); });
(void)({ const Value t179386 = p_76011; ({ const Value t179387[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2644)}; invoke(t179386, NM(61), SITE(113752), t179387, uint32_t(5)); }); });
(void)({ const Value t179388 = p_76011; ({ const Value t179389[] = {TX(12174), Value((-0.1)), Value(0.508), Value(0.034), TX(4135)}; invoke(t179388, NM(174), SITE(113753), t179389, uint32_t(5)); }); });
(void)({ const Value t179390 = p_76011; ({ const Value t179391[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(12175), Value(0.01)}; invoke(t179390, NM(117), SITE(113754), t179391, uint32_t(3)); }); });
(void)({ const Value t179392 = p_76011; ({ const Value t179393[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(12175), Value(0.01)}; invoke(t179392, NM(117), SITE(113755), t179393, uint32_t(3)); }); });
return undefined;
}
// mesh2 79068
Value w12357(const Call& c) { Globals& G = *now_; (void)c;     Value p_76255 = c[0]; Value x_76256 = c[1]; Value push_76257 = c[2]; Value near14_76258 = c[3]; 
double y12_76259 = 2.0;
for (Walk t179968((truthy(near14_76258) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t179968.next();) { Value q2_76262 = t179968.now();
{
Value l_76263 = Value(array());
{ double y_76264 = 0.0;
for (; (y_76264 <= (y12_76259 + 0.01)); (void)(y_76264 = (y_76264 + 0.1))) {
(void)({ const Value t179970 = l_76263; ({ const Value t179971[] = {listed({({ Value t179972 = f12358(y_76264, x_76256, push_76257, y12_76259, near14_76258); add(t179972, Value((num(q2_76262) * (1.0 - (0.25 * num(push_76257)))))); }), Value(y_76264)})}; invoke(t179970, NM(2), SITE(114084), t179971, uint32_t(1)); }); });
} }
(void)({ const Value t179973 = p_76255; ({ const Value t179974[] = {l_76263, TX(12324), Value(0.04)}; invoke(t179973, NM(117), SITE(114085), t179974, uint32_t(3)); }); });
(void)({ const Value t179975 = p_76255; ({ const Value t179976[] = {l_76263, TX(1925), Value(0.026)}; invoke(t179975, NM(117), SITE(114086), t179976, uint32_t(3)); }); });
}
}
{ double y_76265 = 0.12;
for (; (y_76265 < y12_76259); (void)(y_76265 = (y_76265 + 0.22))) {
(void)({ const Value t179978 = p_76255; ({ const Value t179979[] = {listed({listed({f12358(y_76265, x_76256, push_76257, y12_76259, near14_76258), Value(y_76265)}), listed({({ Value t179981 = f12358(y_76265, x_76256, push_76257, y12_76259, near14_76258); add(t179981, Value(({ double t179980 = (truthy(near14_76258) ? 0.52 : 0.4); (t179980 * (1.0 - (0.25 * num(push_76257)))); }))); }), Value((y_76265 + 0.02))})}), TX(1926), Value(0.02)}; invoke(t179978, NM(117), SITE(114087), t179979, uint32_t(3)); }); });
} }
if (truthy(near14_76258)) {
{
(void)({ const Value t179982 = p_76255; ({ const Value t179983[] = {add(x_76256, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1940), G.INK5_2494, Value(0.02)}; invoke(t179982, NM(61), SITE(114088), t179983, uint32_t(7)); }); });
{ double y_76266 = 0.2;
for (; (y_76266 < 2.1); (void)(y_76266 = (y_76266 + 0.4))) {
(void)({ const Value t179985 = p_76255; ({ const Value t179986[] = {add(x_76256, Value(0.56)), Value(y_76266), Value(0.1), Value(0.16), TX(1916), Value(0.0)}; invoke(t179985, NM(61), SITE(114089), t179986, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// soil 79937
Value w12420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76596 = c[0]; Value s2_76597 = c[1]; 
const Value t180632 = K2_76596; needObject(t180632); Value L5_76598 = get(t180632, NM(207), SITE(114489)); Value mixc18_76599 = get(t180632, NM(480), SITE(114490)); Value world_76600 = get(t180632, NM(515), SITE(114491)); Value S44_76601 = ({ const Value t180636 = ({ Value t180634; t180634 = ({ const Value t180635 = get(world_76600, NM(1903), SITE(114492)); if (t180635.none()) goto L180633; get(t180635, NM(93), SITE(114493)); }); L180633: t180634; }); !truthy(t180636) ? t180636 : get(world_76600, NM(1903), SITE(114494)); }); Value c2_76602 = ({ const Value t180637[] = {({ const Value t180638[] = {({ const Value t180639 = L5_76598; ({ const Value t180640[] = {(truthy(S44_76601) ? get(S44_76601, NM(168), SITE(114495)) : ({ const Value t180641[] = {get(world_76600, NM(104), SITE(114496)), ({ const Value t180642 = world_76600; ({ const Value t180643[] = {s2_76597}; invoke(t180642, NM(665), SITE(114497), t180643, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t180641, uint32_t(2)); }))}; invoke(t180639, NM(193), SITE(114498), t180640, uint32_t(1)); }); }), get(L5_76598, NM(104), SITE(114499)), Value((0.15 * num(get(L5_76598, NM(65), SITE(114500)))))}; call(mixc18_76599, undefined, t180638, uint32_t(3)); }), ({ const Value t180644[] = {get(L5_76598, NM(506), SITE(114501)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L5_76598, NM(502), SITE(114502)))))}; call(mixc18_76599, undefined, t180644, uint32_t(3)); }), Value((0.32 + (equal(({ Value t180646; t180646 = ({ const Value t180647 = S44_76601; if (t180647.none()) goto L180645; get(t180647, NM(724), SITE(114504)); }); L180645: t180646; }), TX(2607)) ? (0.3 * num(get(L5_76598, NM(502), SITE(114503)))) : 0.0)))}; call(mixc18_76599, undefined, t180637, uint32_t(3)); });
return (truthy(S44_76601) ? ({ const Value t180648[] = {c2_76602, ({ const Value t180649 = get(S44_76601, NM(168), SITE(114505)); ({ const Value t180650[] = {Value(function(w12421, "", 1, {}, 2))}; invoke(t180649, NM(16), SITE(114506), t180650, uint32_t(1)); }); }), Value((0.85 * num(get(L5_76598, NM(65), SITE(114507)))))}; call(mixc18_76599, undefined, t180648, uint32_t(3)); }) : c2_76602);
}
// mixc3 80640
Value w12441(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76726 = c[0]; Value b_76727 = c[1]; Value t_76728 = c[2]; 
return listed({({ const Value t180808[] = {element(a2_76726, 0.0), element(b_76727, 0.0), t_76728}; call(G.mix3_265, undefined, t180808, uint32_t(3)); }), ({ const Value t180809[] = {element(a2_76726, 1.0), element(b_76727, 1.0), t_76728}; call(G.mix3_265, undefined, t180809, uint32_t(3)); }), ({ const Value t180810[] = {element(a2_76726, 2.0), element(b_76727, 2.0), t_76728}; call(G.mix3_265, undefined, t180810, uint32_t(3)); })});
}
// constructor 81200
Value w12471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t181025 = Value(array()); set(self, NM(221), t181025, SITE(114697)); t181025; });
(void)({ const Value t181026 = null; set(self, NM(207), t181026, SITE(114698)); t181026; });
(void)({ const double t181027 = 0.0; set(self, NM(126), Value(t181027), SITE(114699)); t181027; });
(void)({ const Value t181030 = ({ const Value t181028[] = {Value((({ double t181029 = G.TX_2609; (t181029 * G.TY_2610); }) * 4.0))}; construct(global(NM(205), SITE(114700)), t181028, uint32_t(1)); }); set(self, NM(1442), t181030, SITE(114701)); t181030; });
return self;
}
// constructor 81595
Value w12490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_76920 = c[0]; 
(void)({ const Value t181231 = w_76920; set(self, NM(4), t181231, SITE(114889)); t181231; });
(void)({ const Value t181233 = ({ const Value t181232[] = {w_76920}; construct(G.Waters_1086, t181232, uint32_t(1)); }); set(self, NM(561), t181233, SITE(114890)); t181233; });
(void)({ const Value t181234 = Value(array()); set(self, NM(555), t181234, SITE(114891)); t181234; });
(void)({ const Value t181235 = construct(global(NM(653), SITE(114892)), nullptr, uint32_t(0)); set(self, NM(3267), t181235, SITE(114893)); t181235; });
(void)({ const Value t181236 = get(get(w_76920, NM(104), SITE(114894)), NM(649), SITE(114895)); set(self, NM(619), t181236, SITE(114896)); t181236; });
(void)({ const Value t181239 = ({ const Value t181237 = G.Z3_2648; ({ const Value t181238[] = {Value(function(w12491, "", 0, {}, 2))}; invoke(t181237, NM(16), SITE(114897), t181238, uint32_t(1)); }); }); set(self, NM(871), t181239, SITE(114898)); t181239; });
(void)({ const double t181240 = 0.0; set(self, NM(116), Value(t181240), SITE(114899)); t181240; });
return self;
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
// fir 81954
Value w12524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77201 = c[0]; 
Value l_77202 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_77203 = (4.0 + double(i32((num(({ const Value t181839[] = {s2_77201, Value(1.0)}; call(G.hash_268, undefined, t181839, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_77204 = (0.15 + (0.07 * num(({ const Value t181840[] = {s2_77201, Value(2.0)}; call(G.hash_268, undefined, t181840, uint32_t(2)); }))));
{ double i_77205 = 0.0;
for (; (i_77205 < n3_77203); (i_77205 = (i_77205 + 1.0))) {
{
double y_77206 = (0.08 + ((0.92 * i_77205) / n3_77203)); double q2_77207 = ({ double t181843 = (w_77204 * (1.0 - (i_77205 / n3_77203))); (t181843 * (0.9 + (0.25 * num(({ const Value t181842[] = {s2_77201, Value(i_77205), Value(3.0)}; call(G.hash_268, undefined, t181842, uint32_t(3)); }))))); });
(void)({ const Value t181844 = l_77202; ({ const Value t181845[] = {listed({Value((-q2_77207)), Value(y_77206)}), listed({Value(((-q2_77207) * 0.52)), Value((y_77206 + (0.55 / n3_77203)))})}; invoke(t181844, NM(2), SITE(115294), t181845, uint32_t(2)); }); });
}
} }
(void)({ const Value t181846 = l_77202; ({ const Value t181847[] = {listed({Value(0.0), Value(1.0)})}; invoke(t181846, NM(2), SITE(115295), t181847, uint32_t(1)); }); });
{ double i_77208 = (n3_77203 - 1.0);
for (; (i_77208 >= 0.0); (i_77208 = (i_77208 - 1.0))) {
{
double y_77209 = (0.08 + ((0.92 * i_77208) / n3_77203)); double q2_77210 = ({ double t181850 = (w_77204 * (1.0 - (i_77208 / n3_77203))); (t181850 * (0.9 + (0.25 * num(({ const Value t181849[] = {s2_77201, Value(i_77208), Value(4.0)}; call(G.hash_268, undefined, t181849, uint32_t(3)); }))))); });
(void)({ const Value t181851 = l_77202; ({ const Value t181852[] = {listed({Value((q2_77210 * 0.52)), Value((y_77209 + (0.55 / n3_77203)))}), listed({Value(q2_77210), Value(y_77209)})}; invoke(t181851, NM(2), SITE(115296), t181852, uint32_t(2)); }); });
}
} }
(void)({ const Value t181853 = l_77202; ({ const Value t181854[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t181853, NM(2), SITE(115297), t181854, uint32_t(2)); }); });
(void)({ const Value t181855 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_77202, NM(52), t181855, SITE(115298)); t181855; });
return l_77202;
}
// liveOf 82189
Value w12557(const Call& c) { Globals& G = *now_; (void)c;     Value w_77366 = c[0]; 
return ({ const Value t182124[] = {w_77366}; call(G.landOf_2691, undefined, t182124, uint32_t(1)); });
}
// wake3 87169
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77425 = c[0]; Value P15_77426 = c[1]; Value a2_77427 = c[2]; Value len3_77428 = c[3]; 
return ({ const Value t182248 = P15_77426; ({ const Value t182249[] = {listed({listed({listed({a2_77427, Value(0.1)}), listed({Value((num(a2_77427) - num(len3_77428))), Value((-0.2))})}), listed({listed({Value((num(a2_77427) - (num(len3_77428) * 0.1))), Value((-0.35))}), listed({Value((num(a2_77427) - (num(len3_77428) * 0.8))), Value((-0.6))})})}), ({ const Value t182250 = K2_77425; ({ const Value t182251[] = {({ const Value t182252 = K2_77425; ({ const Value t182253[] = {get(get(K2_77425, NM(207), SITE(115496)), NM(49), SITE(115497)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_77425, NM(207), SITE(115498)), NM(502), SITE(115499)))))}; invoke(t182252, NM(480), SITE(115500), t182253, uint32_t(3)); }); }), Value(0.4)}; invoke(t182250, NM(479), SITE(115501), t182251, uint32_t(2)); }); }), Value(0.9)}; invoke(t182248, NM(210), SITE(115502), t182249, uint32_t(3)); }); });
}
// summer 88787
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value e_78463 = c[0]; 
return ({ const bool t184856 = (less(get(e_78463, NM(560), SITE(117082)), Value(135.0), 1) && less(get(e_78463, NM(560), SITE(117083)), Value(265.0), 0)); !t184856 ? Value(t184856) : ({ const Value t184855[] = {e_78463}; call(G.day2_2798, undefined, t184855, uint32_t(1)); }); });
}
// between3 88791
Value w12747(const Call& c) { (void)c;     Value a2_78467 = c[0]; Value b_78468 = c[1]; Value u_78469 = c[2]; 
return ({ const Value t184861 = a2_78467; ({ const Value t184862[] = {Value(function(w12748, "", 2, {b_78468, u_78469}, 2))}; invoke(t184861, NM(16), SITE(117090), t184862, uint32_t(1)); }); });
}
// icerink 89457
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78755 = c[0]; Value q2_78756 = c[1]; Value T6_78757 = c[2]; 
if (!truthy(({ const Value t185411[] = {K2_78755}; call(G.snowy3_2815, undefined, t185411, uint32_t(1)); }))) {
return undefined;
}
Value P15_78758 = f419(K2_78755, T6_78757, undefined); const Value t185412 = K2_78755; needObject(t185412); Value c2_78759 = get(t185412, NM(186), SITE(117442)); Value css12_78760 = get(t185412, NM(479), SITE(117443));
(void)({ const Value t185413 = P15_78758; ({ const Value t185414[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t185415[] = {({ const Value t185416 = K2_78755; ({ const Value t185417[] = {get(get(K2_78755, NM(207), SITE(117444)), NM(506), SITE(117445)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K2_78755, NM(207), SITE(117446)), NM(502), SITE(117447))))))}; invoke(t185416, NM(480), SITE(117448), t185417, uint32_t(3)); }); })}; call(css12_78760, undefined, t185415, uint32_t(1)); })}; invoke(t185413, NM(488), SITE(117449), t185414, uint32_t(5)); }); });
(void)({ const Value t185418 = P15_78758; ({ const Value t185419[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t185418, NM(210), SITE(117450), t185419, uint32_t(3)); }); });
{ double e_78761 = 0.0;
for (; (e_78761 < 6.0); (e_78761 = (e_78761 + 1.0))) {
{
Value g_78762 = ({ const Value t185421[] = {K2_78755, Value(9.4), add(Value(2.2), ({ const Value t185422 = T6_78757; ({ const Value t185423[] = {Value(e_78761)}; invoke(t185422, NM(61), SITE(117451), t185423, uint32_t(1)); }); })), Value((num(({ const Value t185424 = T6_78757; ({ const Value t185425[] = {Value((e_78761 + 9.0))}; invoke(t185424, NM(61), SITE(117452), t185425, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185421, uint32_t(4)); });
(void)({ const Value t185426 = K2_78755; ({ const Value t185427[] = {({ Value t185428 = get(q2_78756, NM(103), SITE(117453)); add(t185428, get(g_78762, NM(7), SITE(117454))); }), get(q2_78756, NM(522), SITE(117455)), ({ Obj* t185429 = object(6); copyInto(t185429, ({ const Value t185430 = K2_78755; ({ const Value t185431[] = {({ Value t185432 = get(q2_78756, NM(532), SITE(117456)); add(t185432, Value(e_78761)); })}; invoke(t185430, NM(578), SITE(117457), t185431, uint32_t(1)); }); })); t185429->put(NM(784), Value((std::sin(({ double t185433 = (num(get(K2_78755, NM(507), SITE(117458))) * 2.0); (t185433 + e_78761); })) * 0.8))); t185429->put(NM(370), get(g_78762, NM(370), SITE(117459))); t185429->put(NM(297), Value(3.0)); t185429->put(NM(597), ({ Value t185434 = listed({TX(11737), TX(12462), TX(11777)}); element(t185434, Jmod(e_78761, 3.0)); })); t185429->put(NM(152), Value(((Jmod(e_78761, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t185429}; })}; invoke(t185426, NM(579), SITE(117460), t185427, uint32_t(3)); }); });
}
} }
{ double e_78763 = 0.0;
for (; (e_78763 <= 22.0); (e_78763 = (e_78763 + 1.0))) {
(void)({ const Value t185436 = P15_78758; ({ const Value t185437[] = {Value(((-11.0) + e_78763)), Value((3.6 - (0.4 * Jpow(std::sin((((e_78763 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_78763, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t185436, NM(133), SITE(117461), t185437, uint32_t(6)); }); });
} }
(void)({ c2_78759; undefined; });
return undefined;
}
// rock 89570
Value w12829(const Call& c) { (void)c;     Value r4_78825 = c[0]; 
return (less(r4_78825, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r4_78825, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// species 89641
Value w12831(const Call& c) { (void)c;     Value r4_78829 = c[0]; 
return (less(r4_78829, Value(0.4), 0) ? listed({TX(499), Value(10.0), Value(20.0)}) : (less(r4_78829, Value(0.85), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// pad3 90109
Value f12882(double x_79031, double y_79032, double a2_79033, double r4_79034, double deep4_79035, Value m3_79029, Value s2_79028) { Globals& G = *now_; 
Value l_79036 = Value(array()); double cx_79037 = (x_79031 + (std::sin(a2_79033) * r4_79034)); double cy_79038 = (y_79032 + (std::cos(a2_79033) * r4_79034));
{ double e_79039 = 0.0;
for (; (e_79039 < 8.0); (e_79039 = (e_79039 + 1.0))) {
{
double t_79040 = ({ double t185985 = (e_79039 / 8.0); (t185985 * G.TAU36_2841); });
(void)({ const Value t185986 = l_79036; ({ const Value t185987[] = {listed({Value(((cx_79037 + (((std::cos(t_79040) * r4_79034) * 0.72) * std::cos(a2_79033))) + ((std::sin(t_79040) * r4_79034) * std::sin(a2_79033)))), Value(Jmax(0.0, ((cy_79038 - (((std::cos(t_79040) * r4_79034) * 0.72) * std::sin(a2_79033))) + ((std::sin(t_79040) * r4_79034) * std::cos(a2_79033)))))})}; invoke(t185986, NM(2), SITE(117774), t185987, uint32_t(1)); }); });
}
} }
(void)({ const Value t185988 = m3_79029; ({ const Value t185989[] = {l_79036}; invoke(t185988, NM(2), SITE(117775), t185989, uint32_t(1)); }); });
if (truthy(deep4_79035)) {
{
for (Walk t185990(listed({Value((-1.0)), Value(1.0)})); t185990.next();) { Value d_79041 = t185990.now();
if (less(({ const Value t185991[] = {s2_79028, lengthOf(m3_79029, SITE(117776))}; call(G.hash_268, undefined, t185991, uint32_t(2)); }), Value(0.82), 0)) {
(void)f12882((x_79031 + ((std::sin(a2_79033) * r4_79034) * 1.8)), (y_79032 + ((std::cos(a2_79033) * r4_79034) * 1.8)), (a2_79033 + (num(d_79041) * (0.45 + (0.4 * num(({ const Value t185992[] = {s2_79028, lengthOf(m3_79029, SITE(117777)), Value(2.0)}; call(G.hash_268, undefined, t185992, uint32_t(3)); })))))), (r4_79034 * 0.82), (deep4_79035 - 1.0), m3_79029, s2_79028);
}
}
}
}
return undefined;
}
// function 90935
Value w12931(const Call& c) { (void)c;   const Value K2_79316 = c.fn->held_()[0]; const Value i_79317 = c.fn->held_()[1]; Box* e_79333 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_79319 = c.fn->held_()[3];   
return ({ const Value t186849 = K2_79316; ({ const Value t186850[] = {TX(1435), ({ Value t186853 = ({ Value t186851 = add(get(i_79317, NM(103), SITE(118237)), Value(24.0)); add(t186851, Value((num(e_79333->v) * 6.0))); }); add(t186853, Value((2.0 * std::sin(num(({ double t186852 = (num(get(K2_79316, NM(507), SITE(118238))) * 0.05); add(Value(t186852), e_79333->v); })))))); }), Value((num(get(i_79317, NM(522), SITE(118239))) - 1.0)), made(SHAPE(1929), {Value((less(({ const Value t186854[] = {add(Value(70.0), e_79333->v)}; call(r4_79319, undefined, t186854, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t186855 = (num(get(K2_79316, NM(507), SITE(118240))) * 0.2); (t186855 + (num(e_79333->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t186856 = listed({TX(12513), TX(12514), TX(12515)}); element(t186856, e_79333->v); }), TX(1026), ({ double t186857 = (num(get(K2_79316, NM(507), SITE(118241))) * 1.3); add(Value(t186857), e_79333->v); })})}; invoke(t186849, NM(1161), SITE(118242), t186850, uint32_t(4)); }); });
}
// set5 91870
Value w13044(const Call& c) { (void)c;     Value n3_79945 = c[0]; Value f3_79946 = c[1]; 
return ({ const Value t188588 = global(NM(122), SITE(119380)); ({ const Value t188589[] = {made(SHAPE(6), {n3_79945}), Value(function(w13045, "", 2, {f3_79946}, 2))}; invoke(t188588, NM(123), SITE(119381), t188589, uint32_t(2)); }); });
}
// function 92702
Value w13107(const Call& c) { (void)c;   const Value k_80161 = c.fn->held_()[0];  Value q2_80162 = c[0]; 
return ({ const Value t188939 = k_80161; ({ const Value t188940[] = {element(q2_80162, 0.0)}; invoke(t188939, NM(443), SITE(119606), t188940, uint32_t(1)); }); });
}
// function 93014
Value w13118(const Call& c) { Globals& G = *now_; (void)c;     Value e_80175 = c[0]; 
return ({ const Value t188946 = ({ const Value t188945[] = {e_80175}; call(G.warm8_2964, undefined, t188945, uint32_t(1)); }); !truthy(t188946) ? t188946 : Value(less(get(get(e_80175, NM(504), SITE(119611)), NM(608), SITE(119612)), Value(19.0), 1)); });
}
// cottontail 95490
Value w13338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81435 = c[0]; Value q2_81436 = c[1]; 
(void)({ const Value t192169[] = {K2_81435, q2_81436, TX(1171), Value(2.0), Value(2.4), made(SHAPE(1967), {listed({TX(12884), TX(12885)}), Value(0.8), Value(1.0)})}; call(G.flock_3038, undefined, t192169, uint32_t(6)); });
return undefined;
}
// planepole 96082
Value w13404(const Call& c) { (void)c;     Value K2_81782 = c[0]; Value q2_81783 = c[1]; Value T6_81784 = c[2]; 
Value P15_81785 = f419(K2_81782, T6_81784, made(SHAPE(273), {Value((less(({ const Value t193008 = T6_81784; ({ const Value t193009[] = {Value(1.0)}; invoke(t193008, NM(61), SITE(122060), t193009, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t193010 = P15_81785; ({ const Value t193011[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t193010, NM(488), SITE(122061), t193011, uint32_t(5)); }); });
(void)({ const Value t193012 = P15_81785; ({ const Value t193013[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t193012, NM(487), SITE(122062), t193013, uint32_t(2)); }); });

(void)({ const Value t193014 = P15_81785; ({ const Value t193015[] = {f13405(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t193014, NM(487), SITE(122063), t193015, uint32_t(2)); }); });
(void)({ const Value t193016 = P15_81785; ({ const Value t193017[] = {f13405(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t193016, NM(487), SITE(122064), t193017, uint32_t(2)); }); });
(void)({ const Value t193018 = P15_81785; ({ const Value t193019[] = {f13405(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t193018, NM(487), SITE(122065), t193019, uint32_t(3)); }); });
(void)({ const Value t193020 = P15_81785; ({ const Value t193021[] = {f13405(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t193020, NM(487), SITE(122066), t193021, uint32_t(3)); }); });
(void)({ const Value t193022 = P15_81785; ({ Arr* t193023 = array(4); spread(t193023, element(f13405(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t193023->push(Value(0.32)); t193023->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t193023->push(Value(false)); const Value t193023r = invoke(t193022, NM(349), SITE(122067), t193023->a, uint32_t(t193023->n)); keep(t193023); t193023r; }); });
return undefined;
}
// function 96500
Value w13457(const Call& c) { (void)c;   const Value z_82061 = c.fn->held_()[0]; const Value K2_82059 = c.fn->held_()[1];  Value X_82068 = c[0]; 
return (less(z_82061, Value(52.0), 0) ? ({ const Value t193716 = get(K2_82059, NM(515), SITE(122522)); ({ const Value t193717[] = {X_82068}; invoke(t193716, NM(42), SITE(122523), t193717, uint32_t(1)); }); }) : ({ const Value t193718 = get(K2_82059, NM(104), SITE(122524)); ({ const Value t193719[] = {X_82068, z_82061}; invoke(t193718, NM(81), SITE(122525), t193719, uint32_t(2)); }); }));
}
// bulbs 96519
Value w13459(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82080 = c[0]; Value P15_82081 = c[1]; Value a2_82082 = c[2]; Value b_82083 = c[3]; Value d_82084 = c[4]; Value e_82085 = c[5]; Value n3_82086 = c[6]; Value t193745 = c[7]; if (t193745.undef()) t193745 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_82087 = t193745; Value t193746 = c[8]; if (t193746.undef()) t193746 = Value(1.6); Value r4_82088 = t193746; Value t193747 = c[9]; if (t193747.undef()) t193747 = Value(2.4); Value v_82089 = t193747; 
if (less(get(get(K2_82080, NM(207), SITE(122541)), NM(65), SITE(122542)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t193748[] = {K2_82080, P15_82081, Value(function(w13460, "", 2, {n3_82086, a2_82082, d_82084, b_82083, e_82085, v_82089, r4_82088, q2_82087}, 2))}; call(G.alive_2632, undefined, t193748, uint32_t(3)); });
return undefined;
}
// jacaranda 98028
Value w13585(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195247[] = {Value(5.0), Value(function(w13586, "", 1, {}, 2))}; call(G.set6_3077, undefined, t195247, uint32_t(2)); });
}
// all2 98070
Value w13605(const Call& c) { (void)c;     Value P15_82838 = c[0]; 
return Value(less(get(P15_82838, NM(302), SITE(123346)), Value(4.2), 1));
}
// function 98381
Value w13630(const Call& c) { (void)c;     Value __82968 = c[0]; Value j_82969 = c[1]; 
return ((equal(j_82969, Value(1.0)) || equal(j_82969, Value(4.0))) ? TX(1609) : TX(1608));
}
// pan 99171
Value w13755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83565 = c[0]; Value i_83566 = c[1]; Value T6_83567 = c[2]; 
const Value t197141 = K2_83565; needObject(t197141); Value c2_83568 = get(t197141, NM(186), SITE(124508)); Value PX_83569 = get(t197141, NM(523), SITE(124509)); Value PY_83570 = get(t197141, NM(524), SITE(124510)); Value L5_83571 = get(t197141, NM(207), SITE(124511)); Value y_83572 = ({ const Value t197142 = get(K2_83565, NM(104), SITE(124512)); ({ const Value t197143[] = {get(i_83566, NM(103), SITE(124513)), get(i_83566, NM(522), SITE(124514))}; invoke(t197142, NM(81), SITE(124515), t197143, uint32_t(2)); }); });
if (!truthy(({ const Value t197144[] = {K2_83565, i_83566, Value((-240.0)), Value(240.0)}; call(G.wide2_3142, undefined, t197144, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t197145 = c2_83568; invoke(t197145, NM(119), SITE(124516), nullptr, uint32_t(0)); });
{ double e_83573 = 0.0;
for (; (e_83573 <= 20.0); (e_83573 = (e_83573 + 1.0))) {
{
double a2_83574 = ({ double t197147 = (e_83573 / 20.0); (t197147 * G.TAU39_3108); });
(void)({ const Value t197148 = c2_83568; const Value t197149 = element(t197148, (truthy(e_83573) ? TX(257) : TX(258))); ({ const Value t197150[] = {({ const Value t197151[] = {add(get(i_83566, NM(103), SITE(124517)), Value((std::cos(a2_83574) * 230.0))), add(get(i_83566, NM(522), SITE(124518)), Value((std::sin(a2_83574) * 70.0)))}; call(PX_83569, undefined, t197151, uint32_t(2)); }), Value((num(({ const Value t197152[] = {Value((num(y_83572) - 0.5)), add(get(i_83566, NM(522), SITE(124519)), Value((std::sin(a2_83574) * 70.0)))}; call(PY_83570, undefined, t197152, uint32_t(2)); })) - 1.0))}; call(t197149, t197148, t197150, uint32_t(2)); }); });
}
} }
(void)({ const Value t197153 = c2_83568; invoke(t197153, NM(277), SITE(124520), nullptr, uint32_t(0)); });
(void)({ const Value t197160 = ({ const Value t197154 = K2_83565; ({ const Value t197155[] = {({ const Value t197156 = K2_83565; ({ const Value t197157[] = {get(i_83566, NM(522), SITE(124521)), ({ const Value t197158 = L5_83571; ({ const Value t197159[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t197158, NM(193), SITE(124522), t197159, uint32_t(1)); }); })}; invoke(t197156, NM(372), SITE(124523), t197157, uint32_t(2)); }); }), Value(0.92)}; invoke(t197154, NM(479), SITE(124524), t197155, uint32_t(2)); }); }); set(c2_83568, NM(27), t197160, SITE(124525)); t197160; });
(void)({ const Value t197161 = c2_83568; invoke(t197161, NM(204), SITE(124526), nullptr, uint32_t(0)); });
if (less(({ const Value t197162[] = {K2_83565}; call(G.green2_3151, undefined, t197162, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t197163[] = {K2_83565, i_83566, Value((-120.0)), Value(110.0), Value((num(get(i_83566, NM(522), SITE(124527))) - 24.0)), add(get(i_83566, NM(522), SITE(124528)), Value(24.0)), Value((num(y_83572) - 0.4)), Value(0.8)}; call(G.flatWater_3147, undefined, t197163, uint32_t(8)); });
} else {
if ((less(get(get(K2_83565, NM(504), SITE(124529)), NM(608), SITE(124530)), Value(27.0), 1) && less(get(L5_83571, NM(502), SITE(124531)), Value(0.5), 1))) {
{
(void)({ const Value t197166 = ({ const Value t197164 = K2_83565; ({ const Value t197165[] = {get(L5_83571, NM(506), SITE(124532)), Value(0.5)}; invoke(t197164, NM(479), SITE(124533), t197165, uint32_t(2)); }); }); set(c2_83568, NM(27), t197166, SITE(124534)); t197166; });
{ double e_83575 = 0.0;
for (; (e_83575 < 6.0); (e_83575 = (e_83575 + 1.0))) {
(void)({ const Value t197168 = c2_83568; ({ const Value t197169[] = {({ const Value t197170[] = {Value(({ double t197173 = ({ double t197171 = (num(get(i_83566, NM(103), SITE(124535))) - 160.0); (t197171 + (e_83575 * 60.0)); }); (t197173 + (8.0 * std::sin(({ double t197172 = (num(get(K2_83565, NM(507), SITE(124536))) * 0.4); (t197172 + e_83575); })))); })), get(i_83566, NM(522), SITE(124537))}; call(PX_83569, undefined, t197170, uint32_t(2)); }), ({ Value t197175 = add(({ const Value t197174[] = {y_83572, add(get(i_83566, NM(522), SITE(124538)), Value(40.0))}; call(PY_83570, undefined, t197174, uint32_t(2)); }), Value(1.0)); add(t197175, Value(double(i32(e_83575) & i32(1.0)))); }), Value((50.0 * num(get(T6_83567, NM(302), SITE(124539))))), Value(1.2)}; invoke(t197168, NM(46), SITE(124540), t197169, uint32_t(4)); }); });
} }
}
}
}
{ double j_83576 = 0.0;
for (; (j_83576 < 6.0); (j_83576 = (j_83576 + 1.0))) {
(void)({ const Value t197177 = K2_83565; ({ const Value t197178[] = {((j_83576 < 4.0) ? TX(13043) : TX(13042)), Value(({ double t197179 = (num(get(i_83566, NM(103), SITE(124541))) - 40.0); (t197179 + (j_83576 * 15.0)); })), get(i_83566, NM(522), SITE(124542)), made(SHAPE(2037), {Value((truthy(double(i32(j_83576) & i32(1.0))) ? 1.0 : (-1.0))), get(K2_83565, NM(507), SITE(124543))})}; invoke(t197177, NM(1161), SITE(124544), t197178, uint32_t(4)); }); });
} }
return undefined;
}
// function 99281
Value w13766(const Call& c) { (void)c;   const Value K2_83625 = c.fn->held_()[0]; const Value i_83626 = c.fn->held_()[1];   
{ double j_83633 = 0.0;
for (; (j_83633 < 5.0); (j_83633 = (j_83633 + 1.0))) {
(void)({ const Value t197403 = K2_83625; ({ const Value t197404[] = {({ Value t197405 = add(get(i_83626, NM(103), SITE(124688)), Value(10.0)); add(t197405, Value((j_83633 * 1.3))); }), Value((num(get(i_83626, NM(522), SITE(124689))) - 1.0)), ({ Obj* t197406 = object(4); copyInto(t197406, ({ const Value t197407 = K2_83625; ({ const Value t197408[] = {Value(Jmod(num(({ Value t197409 = get(i_83626, NM(516), SITE(124690)); add(t197409, Value(j_83633)); })), 67.0))}; invoke(t197407, NM(578), SITE(124691), t197408, uint32_t(1)); }); })); t197406->put(NM(588), ({ Value t197410 = listed({TX(12930), TX(13085), TX(12930), TX(13086), TX(1164)}); element(t197410, j_83633); })); t197406->put(NM(152), Value(((j_83633 == 2.0) ? 0.7 : 1.0))); t197406->put(NM(370), Value((truthy(double(i32(j_83633) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197406}; })}; invoke(t197403, NM(579), SITE(124692), t197404, uint32_t(3)); }); });
} }
return undefined;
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
// function 100491
Value w13870(const Call& c) { (void)c;   const Value K2_84130 = c.fn->held_()[0]; const Value S44_84126 = c.fn->held_()[1];   
return ({ const Value t198931 = K2_84130; ({ const Value t198932[] = {add(get(S44_84126, NM(481), SITE(125692)), Value(0.7)), Value((num(get(S44_84126, NM(522), SITE(125693))) - 0.5)), ({ Obj* t198933 = object(6); copyInto(t198933, ({ const Value t198934 = K2_84130; ({ const Value t198935[] = {Value(double(i32(num(get(S44_84126, NM(532), SITE(125694)))) & i32(1023.0)))}; invoke(t198934, NM(578), SITE(125695), t198935, uint32_t(1)); }); })); t198933->put(NM(361), TX(1324)); t198933->put(NM(818), TX(1388)); t198933->put(NM(370), Value((-1.0))); t198933->put(NM(297), Value(2.0)); t198933->put(NM(597), TX(2174)); Value{t198933}; })}; invoke(t198931, NM(579), SITE(125696), t198932, uint32_t(3)); }); });
}
// buffaloking 102939
Value w14078(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85421 = c[0]; Value q2_85422 = c[1]; Value T6_85423 = c[2]; 
(void)({ const Value t202362 = K2_85421; ({ const Value t202363[] = {TX(1563), get(q2_85422, NM(103), SITE(127766)), get(q2_85422, NM(522), SITE(127767)), made(SHAPE(2083), {Value(1.0), Value(0.1), TX(13146), get(K2_85421, NM(507), SITE(127768)), TX(13147)})}; invoke(t202362, NM(1161), SITE(127769), t202363, uint32_t(4)); }); });
Value P15_85424 = ({ const Value t202364[] = {K2_85421, get(T6_85423, NM(7), SITE(127770)), get(T6_85423, NM(8), SITE(127771)), get(T6_85423, NM(302), SITE(127772)), get(T6_85423, NM(190), SITE(127773))}; call(G.pen5_3198, undefined, t202364, uint32_t(5)); });
(void)({ const Value t202365 = P15_85424; ({ const Value t202366[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t202367 = T6_85423; ({ const Value t202368[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t202367, NM(204), SITE(127774), t202368, uint32_t(1)); }); })}; invoke(t202365, NM(722), SITE(127775), t202366, uint32_t(2)); }); });
(void)({ const Value t202369 = P15_85424; ({ const Value t202370[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t202371 = T6_85423; ({ const Value t202372[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t202371, NM(204), SITE(127776), t202372, uint32_t(1)); }); })}; invoke(t202369, NM(722), SITE(127777), t202370, uint32_t(3)); }); });
{ double e_85425 = 0.0;
for (; (e_85425 < 5.0); (e_85425 = (e_85425 + 1.0))) {
(void)({ const Value t202374 = K2_85421; ({ const Value t202375[] = {({ Value t202377 = get(q2_85422, NM(103), SITE(127778)); add(t202377, ({ Value t202376 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t202376, e_85425); })); }), Value((num(get(q2_85422, NM(522), SITE(127779))) - 0.5)), ({ Obj* t202378 = object(5); copyInto(t202378, ({ const Value t202379 = K2_85421; ({ const Value t202380[] = {({ Value t202381 = get(q2_85422, NM(532), SITE(127780)); add(t202381, Value(e_85425)); })}; invoke(t202379, NM(578), SITE(127781), t202380, uint32_t(1)); }); })); t202378->put(NM(370), Value(((e_85425 < 2.0) ? 1.0 : (-1.0)))); t202378->put(NM(361), ((e_85425 == 3.0) ? TX(509) : TX(1417))); t202378->put(NM(84), ((e_85425 == 3.0) ? TX(1079) : ({ 0.0; undefined; }))); t202378->put(NM(152), Value(((e_85425 == 4.0) ? 0.66 : 1.0))); Value{t202378}; })}; invoke(t202374, NM(579), SITE(127782), t202375, uint32_t(3)); }); });
} }
return undefined;
}
// tiger 103118
Value w14093(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85560 = c[0]; Value q2_85561 = c[1]; Value T6_85562 = c[2]; 
const Value t202744 = K2_85560; needObject(t202744); Value c2_85563 = get(t202744, NM(186), SITE(128062)); Value css12_85564 = get(t202744, NM(479), SITE(128063)); Value L5_85565 = get(t202744, NM(207), SITE(128064)); double a2_85566 = ({ double t202747 = ((std::fabs(({ Value t202745 = get(K2_85560, NM(103), SITE(128065)); (num(t202745) - num(get(q2_85561, NM(103), SITE(128066)))); })) < 46.0) ? 0.95 : 0.4); (t202747 * num(({ const Value t202746[] = {get(L5_85565, NM(65), SITE(128067)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t202746, uint32_t(3)); }))); }); double y_85567 = ({ Value t202748 = get(T6_85562, NM(8), SITE(128068)); (num(t202748) - (0.75 * num(get(T6_85562, NM(302), SITE(128069))))); });
if ((less(get(L5_85565, NM(65), SITE(128070)), Value(0.3), 0) || (Jmod(num(get(K2_85560, NM(507), SITE(128071))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t202749[] = {K2_85560, get(T6_85562, NM(7), SITE(128072)), Value(y_85567), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_85566))}; call(G.glow3_3199, undefined, t202749, uint32_t(6)); });
(void)({ const Value t202751 = ({ const Value t202750[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_85566)}; call(css12_85564, undefined, t202750, uint32_t(2)); }); set(c2_85563, NM(27), t202751, SITE(128073)); t202751; });
for (Walk t202752(listed({Value((-1.0)), Value(1.0)})); t202752.next();) { Value d_85568 = t202752.now();
{
(void)({ const Value t202753 = c2_85563; invoke(t202753, NM(119), SITE(128074), nullptr, uint32_t(0)); });
(void)({ const Value t202754 = c2_85563; ({ const Value t202755[] = {({ Value t202757 = get(T6_85562, NM(7), SITE(128075)); add(t202757, Value(({ double t202756 = (num(d_85568) * 0.14); (t202756 * num(get(T6_85562, NM(302), SITE(128076)))); }))); }), Value(y_85567), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU41_3187)}; invoke(t202754, NM(324), SITE(128077), t202755, uint32_t(7)); }); });
(void)({ const Value t202758 = c2_85563; invoke(t202758, NM(204), SITE(128078), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t202760 = ({ const Value t202759[] = {K2_85560, get(T6_85562, NM(7), SITE(128079)), get(T6_85562, NM(8), SITE(128080)), get(T6_85562, NM(302), SITE(128081)), get(T6_85562, NM(190), SITE(128082))}; call(G.pen5_3198, undefined, t202759, uint32_t(5)); }); ({ const Value t202761[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t202762[] = {get(K2_85560, NM(49), SITE(128083)), Value(0.3)}; call(css12_85564, undefined, t202762, uint32_t(2)); })}; invoke(t202760, NM(722), SITE(128084), t202761, uint32_t(3)); }); });
return undefined;
}
// knolls 103699
Value w14134(const Call& c) { Globals& G = *now_; (void)c;     Value X_85779 = c[0]; Value z_85780 = c[1]; Value base11_85781 = c[2]; Value k_85782 = c[3]; Value sd_85783 = c[4]; 
double G23_85784 = ((num(z_85780) * 0.34) + 150.0); Value a2_85785 = ({ const Value t203324[] = {sd_85783, k_85782, Value((num(X_85779) / G23_85784))}; call(G.noise_269, undefined, t203324, uint32_t(3)); }); Value b_85786 = ({ const Value t203325[] = {sd_85783, add(k_85782, Value(40.0)), Value((num(X_85779) / (G23_85784 * 0.37)))}; call(G.noise_269, undefined, t203325, uint32_t(3)); }); double off3_85787 = Jmax(0.0, (num(z_85780) - 40.0)); double s2_85788 = std::tanh(((num(({ const Value t203326[] = {sd_85783, Value(610.0), Value((num(X_85779) / 2300.0))}; call(G.noise_269, undefined, t203326, uint32_t(3)); })) * 2.0) + 0.5)); double d_85789 = (1.1 - Jhypot((num(a2_85785) * 1.5), 0.3));
if (less(z_85780, Value(60.0), 0)) {
return add(base11_85781, Value(((off3_85787 * 0.09) * s2_85788)));
}
Value hill2_85790 = ({ Value t203328 = add(add(base11_85781, Value((((s2_85788 > 0.0) ? ((Jmin(off3_85787, 900.0) * 0.2) * s2_85788) : ((((-Jmin(off3_85787, 260.0)) * 0.24) * (-s2_85788)) + ((Jmax(0.0, (off3_85787 - 420.0)) * 0.16) * num(({ const Value t203327[] = {Value((-s2_85788)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t203327, uint32_t(3)); }))))) * (0.55 + (0.7 * d_85789))))), Value(((Jmin(off3_85787, 1400.0) * 0.05) * d_85789))); add(t203328, Value(((off3_85787 * 0.006) * num(b_85786)))); });
return ({ const Value t203329[] = {hill2_85790, ({ Value t203331 = ({ Value t203330 = add(add(base11_85781, Value(190.0)), Value(((560.0 * d_85789) * d_85789))); add(t203330, Value((130.0 * num(b_85786)))); }); add(t203331, Value((less(z_85780, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t203332[] = {Value(std::log(num(z_85780))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_267, undefined, t203332, uint32_t(3)); })}; call(G.mix3_265, undefined, t203329, uint32_t(3)); });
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
// function 104406
Value w14147(const Call& c) { (void)c;   const double cy_85893 = num(c.fn->held_()[0]);  Value __85910 = c[0]; Value e_85911 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_85911) * 1.24))), Value((cy_85893 - (num(e_85911) * 0.84)))}), listed({Value(((-4.6) - (num(e_85911) * 1.24))), Value(((cy_85893 + 1.0) - (num(e_85911) * 0.84)))})});
}
// function 105185
Value w14214(const Call& c) { (void)c;   const double u_86474 = num(c.fn->held_()[0]); const double R6_86484 = num(c.fn->held_()[1]);  Value __86487 = c[0]; Value e_86488 = c[1]; 
double g_86489 = (((num(e_86488) * M_PI) / 6.0) + (u_86474 / R6_86484));
return listed({listed({Value(((-0.5) - (std::cos(g_86489) * R6_86484))), Value((R6_86484 - (std::sin(g_86489) * R6_86484)))}), listed({Value(((-0.5) + (std::cos(g_86489) * R6_86484))), Value((R6_86484 + (std::sin(g_86489) * R6_86484)))})});
}
// function 108193
Value w14430(const Call& c) { (void)c;   const Value l_87639 = c.fn->held_()[0]; const Value S44_87638 = c.fn->held_()[1];   
return ({ const Value t208389 = l_87639; ({ const Value t208390[] = {Value(function(w14431, "", 2, {S44_87638}, 2))}; invoke(t208389, NM(21), SITE(131440), t208390, uint32_t(1)); }); });
}
// function 108310
Value w14447(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87685 = c.fn->held_()[0];  Value __87691 = c[0]; Value e_87692 = c[1]; 
return listed({listed({Value((0.95 + (num(e_87692) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_87692) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t208596[] = {get(S44_87685, NM(532), SITE(131555)), e_87692}; call(G.hash_268, undefined, t208596, uint32_t(2)); })))))})});
}
// N32 108675
Value w14504(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87895 = c[0]; Value k_87896 = c[1]; Value X_87897 = c[2]; Value a2_87898 = c[3]; Value b_87899 = c[4]; Value c2_87900 = c[5]; 
return Value(({ double t209159 = ({ double t209157 = (num(({ const Value t209155[] = {sd_87895, k_87896, Value((num(X_87897) / num(a2_87898)))}; call(G.noise_269, undefined, t209155, uint32_t(3)); })) * 0.6); (t209157 + (num(({ const Value t209156[] = {sd_87895, add(k_87896, Value(40.0)), Value((num(X_87897) / num(b_87899)))}; call(G.noise_269, undefined, t209156, uint32_t(3)); })) * 0.27)); }); (t209159 + (num(({ const Value t209158[] = {sd_87895, add(k_87896, Value(80.0)), Value((num(X_87897) / num(c2_87900)))}; call(G.noise_269, undefined, t209158, uint32_t(3)); })) * 0.13)); }));
}
// ground 108787
Value w14526(const Call& c) { Globals& G = *now_; (void)c;     Value d_87974 = c[0]; 
return ({ const Value t209233[] = {d_87974}; call(G.rice_3204, undefined, t209233, uint32_t(1)); });
}
// swim 109570
Value w14561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88051 = c[0]; Value X_88052 = c[1]; Value z_88053 = c[2]; Value seed2_88054 = c[3]; Value t209329 = c[4]; if (t209329.undef()) t209329 = Value(object()); Value o_88055 = t209329; 
const Value t209331 = listOf(({ const Value t209330[] = {K2_88051, X_88052, z_88053}; call(G.foot4_3249, undefined, t209330, uint32_t(3)); })); Value x_88056 = element(t209331, 0.0); Value y_88057 = element(t209331, 1.0); Value m3_88058 = element(t209331, 2.0); double S44_88059 = Jmod(double(u32(num(seed2_88054)) >> (u32(0.0) & 31)), 64.0); double girl_88060 = double(i32(double(i32(S44_88059) >> (u32(2.0) & 31))) & i32(1.0)); Value skin4_88061 = element(listed({TX(13322), TX(13323), TX(13324), TX(13325)}), double(i32(S44_88059) & i32(3.0))); Value col_88062 = element(listed({TX(13326), TX(13327), TX(13328), TX(11939), TX(13329), TX(13330)}), Jmod(S44_88059, 6.0)); Value f3_88063 = ({ const Value t209332[] = {K2_88051}; call(G.near6_3195, undefined, t209332, uint32_t(1)); });
if (((less(x_88056, Value((num(get(get(K2_88051, NM(488), SITE(131978)), NM(7), SITE(131979))) - 30.0)), 0) || less(x_88056, add(get(K2_88051, NM(526), SITE(131980)), Value(30.0)), 1)) || less(get(get(K2_88051, NM(504), SITE(131981)), NM(542), SITE(131982)), Value(0.25), 1))) {
return undefined;
}
const Value t209333 = K2_88051; needObject(t209333); Value c2_88064 = get(t209333, NM(186), SITE(131983));
(void)({ const Value t209334 = c2_88064; invoke(t209334, NM(35), SITE(131984), nullptr, uint32_t(0)); });
if (less(get(get(K2_88051, NM(207), SITE(131985)), NM(501), SITE(131986)), Value(0.05), 1)) {
{
(void)({ const Value t209337 = ({ const Value t209335 = K2_88051; ({ const Value t209336[] = {G.BLACK15_3436, Value((0.28 * num(get(get(K2_88051, NM(207), SITE(131987)), NM(501), SITE(131988)))))}; invoke(t209335, NM(479), SITE(131989), t209336, uint32_t(2)); }); }); set(c2_88064, NM(27), t209337, SITE(131990)); t209337; });
(void)({ const Value t209338 = c2_88064; invoke(t209338, NM(119), SITE(131991), nullptr, uint32_t(0)); });
(void)({ const Value t209339 = c2_88064; ({ const Value t209340[] = {x_88056, y_88057, Value((0.35 * num(m3_88058))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t209339, NM(324), SITE(131992), t209340, uint32_t(7)); }); });
(void)({ const Value t209341 = c2_88064; invoke(t209341, NM(204), SITE(131993), nullptr, uint32_t(0)); });
}
}
(void)f959(c2_88064, x_88056, y_88057, m3_88058, ({ Obj* t209342 = object(12); copyInto(t209342, ({ const Value t209343 = K2_88051; ({ const Value t209344[] = {Value(S44_88059)}; invoke(t209343, NM(578), SITE(131994), t209344, uint32_t(1)); }); })); t209342->put(NM(284), skin4_88061); t209342->put(NM(294), Value(1.0)); t209342->put(NM(590), Value(1.0)); t209342->put(NM(588), (truthy(girl_88060) ? col_88062 : skin4_88061)); t209342->put(NM(258), col_88062); t209342->put(NM(282), Value(girl_88060)); t209342->put(NM(273), skin4_88061); t209342->put(NM(507), get(K2_88051, NM(507), SITE(131995))); t209342->put(NM(168), Value(function(w14562, "tint", 1, {f3_88063, K2_88051}, 2))); t209342->put(NM(49), ({ const Value t209345 = K2_88051; ({ const Value t209346[] = {get(K2_88051, NM(49), SITE(131996)), Value(0.7)}; invoke(t209345, NM(479), SITE(131997), t209346, uint32_t(2)); }); })); copyInto(t209342, o_88055); Value{t209342}; }));
(void)({ const Value t209347 = c2_88064; invoke(t209347, NM(40), SITE(131998), nullptr, uint32_t(0)); });
return undefined;
}
// function 110369
Value w14615(const Call& c) { (void)c;     Value a2_88403 = c[0]; Value b_88404 = c[1]; 
return Value(({ Value t210207 = element(b_88404, 3.0); (num(t210207) - num(element(a2_88403, 3.0))); }));
}
// function 111764
Value w14735(const Call& c) { (void)c;     const Value t213046 = listOf(c[0]); Value k_89278 = element(t213046, 0.0); Value g_89279 = element(t213046, 1.0); 
return listed({k_89278, Value(function(w14736, "", 0, {g_89279}, 2))});
}
// function 112613
Value w14780(const Call& c) { (void)c;     Value x_89498 = c[0]; 
return listed({x_89498, Value(3.0)});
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
// function 114159
Value w14935(const Call& c) { Globals& G = *now_; (void)c;   const Value X_90568 = c.fn->held_()[0]; const Value w_90569 = c.fn->held_()[1];  Value q2_90570 = c[0]; 
return ({ const Value t216917 = ({ const bool t216914 = equal(get(q2_90570, NM(83), SITE(136338)), TX(587)); !t216914 ? Value(t216914) : ({ Value t216913 = G.ROOM9_3568; element(t216913, get(q2_90570, NM(603), SITE(136339))); }); }); !truthy(t216917) ? t216917 : Value(({ double t216916 = std::fabs((num(X_90568) - num(get(q2_90570, NM(103), SITE(136340))))); less(Value(t216916), add(({ Value t216915 = G.ROOM9_3568; element(t216915, get(q2_90570, NM(603), SITE(136341))); }), w_90569), 0); })); });
}
// species 114753
Value w14989(const Call& c) { (void)c;     Value r4_90729 = c[0]; 
return (less(r4_90729, Value(0.6), 0) ? listed({TX(13515), Value(13.0), Value(23.0)}) : (less(r4_90729, Value(0.8), 0) ? listed({TX(2249), Value(6.0), Value(11.0)}) : (less(r4_90729, Value(0.92), 0) ? listed({TX(2243), Value(8.0), Value(13.0)}) : listed({TX(13482), Value(9.0), Value(16.0)}))));
}
// furnace 116148
Value w15112(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91173 = c[0]; Value w_91174 = c[1]; Value h4_91175 = c[2]; Value sd_91176 = c[3]; 
Value st6_91177 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t217949 = B14_91173; ({ const Value t217950[] = {listed({listed({Value(((-num(w_91174)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_91174)) * 0.34)), Value((num(h4_91175) * 0.5))}), listed({Value(((-num(w_91174)) * 0.16)), Value((num(h4_91175) * 0.7))}), listed({Value(((-num(w_91174)) * 0.14)), h4_91175}), listed({Value((num(w_91174) * 0.14)), h4_91175}), listed({Value((num(w_91174) * 0.16)), Value((num(h4_91175) * 0.7))}), listed({Value((num(w_91174) * 0.34)), Value((num(h4_91175) * 0.5))}), listed({Value((num(w_91174) * 0.3)), Value(0.0)})}), st6_91177}; invoke(t217949, NM(487), SITE(137004), t217950, uint32_t(2)); }); });
(void)({ const Value t217951 = B14_91173; ({ const Value t217952[] = {Value(((-num(w_91174)) * 0.34)), Value(0.0), Value((num(w_91174) * 0.68)), Value((num(h4_91175) * 0.7)), Value(0.4)}; invoke(t217951, NM(15), SITE(137005), t217952, uint32_t(5)); }); });
(void)({ const Value t217953 = B14_91173; ({ const Value t217954[] = {Value(((-num(w_91174)) * 0.2)), Value((num(h4_91175) * 0.08)), Value((num(w_91174) * 0.4)), Value((num(h4_91175) * 0.1)), ({ const Value t217955[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_3646, undefined, t217955, uint32_t(2)); }), Value(0.0)}; invoke(t217953, NM(488), SITE(137006), t217954, uint32_t(6)); }); });
(void)({ const Value t217956 = B14_91173; ({ const Value t217957[] = {Value(0.0), Value((num(h4_91175) * 0.13)), Value((num(w_91174) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t217956, NM(470), SITE(137007), t217957, uint32_t(5)); }); });
{ double i_91178 = 0.0;
for (; (i_91178 < 4.0); (i_91178 = (i_91178 + 1.0))) {
(void)({ const Value t217959 = B14_91173; ({ const Value t217960[] = {listed({listed({Value(((-num(w_91174)) * 0.33)), Value((num(h4_91175) * (0.26 + (0.07 * i_91178))))}), listed({Value((num(w_91174) * 0.33)), Value((num(h4_91175) * (0.26 + (0.07 * i_91178))))})}), null, Value(0.0), Value(0.5)}; invoke(t217959, NM(49), SITE(137008), t217960, uint32_t(4)); }); });
} }
(void)({ const Value t217961 = B14_91173; ({ const Value t217962[] = {listed({listed({Value(((-num(w_91174)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_91174)) * 0.5)), Value((num(h4_91175) * 0.8))}), listed({Value(((-num(w_91174)) * 0.14)), Value((num(h4_91175) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217961, NM(49), SITE(137009), t217962, uint32_t(3)); }); });
(void)({ const Value t217963 = B14_91173; ({ const Value t217964[] = {listed({listed({Value((num(w_91174) * 0.5)), Value(0.0)}), listed({Value((num(w_91174) * 0.5)), Value((num(h4_91175) * 0.66))}), listed({Value((num(w_91174) * 0.2)), Value((num(h4_91175) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217963, NM(49), SITE(137010), t217964, uint32_t(3)); }); });
(void)({ const Value t217965 = B14_91173; ({ const Value t217966[] = {Value((num(w_91174) * 0.26)), Value(0.0), Value((num(w_91174) * 0.26)), Value((num(h4_91175) * 0.3)), element(G.STONE3_3655, 3.0)}; invoke(t217965, NM(488), SITE(137011), t217966, uint32_t(5)); }); });
(void)({ const Value t217967 = B14_91173; ({ const Value t217968[] = {Value((num(w_91174) * 0.28)), Value((num(w_91174) * 0.5)), Value(1.0), Value((num(h4_91175) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_91176, Value(0.8)}; invoke(t217967, NM(1738), SITE(137012), t217968, uint32_t(10)); }); });
(void)({ const Value t217969 = B14_91173; ({ const Value t217970[] = {listed({listed({Value(((-num(w_91174)) * 0.14)), h4_91175}), listed({Value(((-num(w_91174)) * 0.14)), add(h4_91175, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t217969, NM(49), SITE(137013), t217970, uint32_t(3)); }); });
return undefined;
}
// win2 116265
Value w15128(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91271 = c[0]; Value x_91272 = c[1]; Value y_91273 = c[2]; Value w_91274 = c[3]; Value h4_91275 = c[4]; Value t218132 = c[5]; if (t218132.undef()) t218132 = G.WARM21_3648; Value tint4_91276 = t218132; Value t218133 = c[6]; if (t218133.undef()) t218133 = Value(1.0); Value on14_91277 = t218133; Value t218134 = c[7]; if (t218134.undef()) t218134 = Value(1.0); Value bars7_91278 = t218134; 
(void)({ const Value t218135 = B14_91271; ({ const Value t218136[] = {Value((num(x_91272) - 0.08)), Value((num(y_91273) - 0.08)), add(w_91274, Value(0.16)), add(h4_91275, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t218135, NM(488), SITE(137073), t218136, uint32_t(6)); }); });
(void)({ const Value t218137 = B14_91271; ({ const Value t218138[] = {x_91272, y_91273, w_91274, h4_91275, (truthy(on14_91277) ? ({ const Value t218139 = B14_91271; ({ const Value t218140[] = {tint4_91276, Value(0.95), Value(0.34)}; invoke(t218139, NM(220), SITE(137074), t218140, uint32_t(3)); }); }) : ({ const Value t218141[] = {B14_91271, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim4_3674, undefined, t218141, uint32_t(3)); })), Value(0.4)}; invoke(t218137, NM(488), SITE(137075), t218138, uint32_t(6)); }); });
if (truthy(bars7_91278)) {
{
(void)({ const Value t218142 = B14_91271; ({ const Value t218143[] = {listed({listed({add(x_91272, Value((num(w_91274) / 2.0))), y_91273}), listed({add(x_91272, Value((num(w_91274) / 2.0))), add(y_91273, h4_91275)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t218142, NM(49), SITE(137076), t218143, uint32_t(3)); }); });
(void)({ const Value t218144 = B14_91271; ({ const Value t218145[] = {listed({listed({x_91272, add(y_91273, Value((num(h4_91275) * 0.6)))}), listed({add(x_91272, w_91274), add(y_91273, Value((num(h4_91275) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t218144, NM(49), SITE(137077), t218145, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t218146 = get(B14_91271, NM(126), SITE(137078)); !truthy(t218146) ? t218146 : on14_91277; }))) {
(void)({ const Value t218147 = B14_91271; ({ const Value t218148[] = {add(x_91272, Value((num(w_91274) / 2.0))), add(y_91273, Value((num(h4_91275) / 2.0))), Value((num(w_91274) * 1.3)), tint4_91276, Value(0.18)}; invoke(t218147, NM(470), SITE(137079), t218148, uint32_t(5)); }); });
}
return undefined;
}
// swing 116711
Value w15183(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91548 = c[0]; 
(void)({ const Value t218805 = E2_91548; ({ const Value t218806[] = {TX(1787), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t218805, NM(691), SITE(137370), t218806, uint32_t(5)); }); });
double L5_91549 = 3.5;
for (Walk t218807(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t218807.next();) { const Value t218808 = listOf(t218807.now()); Value k_91550 = element(t218808, 0.0); Value x_91551 = element(t218808, 1.0); Value T6_91552 = element(t218808, 2.0);
{
double a2_91553 = (truthy(({ const bool t218812 = less(get(E2_91548, NM(1141), SITE(137372)), Value(0.3), 1); !t218812 ? Value(t218812) : get(E2_91548, NM(502), SITE(137373)); })) ? (0.55 * std::sin(({ double t218811 = ({ Value t218809 = add(get(E2_91548, NM(174), SITE(137371)), T6_91552); (num(t218809) * G.TAU48_3666); }); (t218811 / ({ double t218810 = G.TAU48_3666; (t218810 * std::sqrt((L5_91549 / G.G10_3667))); })); }))) : 0.0); Value sx_91554 = add(x_91551, Value((((equal(k_91550, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_91553)) * L5_91549))); double sy_91555 = (4.2 - (std::cos(a2_91553) * L5_91549));
(void)({ const Value t218813 = get(E2_91548, NM(892), SITE(137374)); ({ const Value t218814[] = {listed({listed({listed({x_91551, Value(4.2)}), listed({sx_91554, Value(sy_91555)})})}), ({ const Value t218815 = E2_91548; ({ const Value t218816[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t218815, NM(178), SITE(137375), t218816, uint32_t(1)); }); }), Value(1.0)}; invoke(t218813, NM(210), SITE(137376), t218814, uint32_t(3)); }); });
(void)({ const Value t218817 = get(E2_91548, NM(892), SITE(137377)); ({ const Value t218818[] = {Value((num(sx_91554) - 0.25)), Value((sy_91555 - 0.05)), Value(0.5), Value(0.06), ({ const Value t218819 = E2_91548; ({ const Value t218820[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218819, NM(178), SITE(137378), t218820, uint32_t(1)); }); }), Value(false)}; invoke(t218817, NM(488), SITE(137379), t218818, uint32_t(6)); }); });
if (truthy(({ const bool t218821 = less(get(E2_91548, NM(1141), SITE(137380)), Value(0.3), 1); !t218821 ? Value(t218821) : get(E2_91548, NM(502), SITE(137381)); }))) {
(void)({ const Value t218822[] = {E2_91548, k_91550, Value((num(sx_91554) - 0.1)), made(SHAPE(2152), {TX(1324), Value(1.0), Value((sy_91555 - 0.3))})}; call(G.kid2_3694, undefined, t218822, uint32_t(4)); });
}
}
}
return undefined;
}
// catch 116732
Value w15185(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91559 = c[0]; 
if ((!truthy(get(E2_91559, NM(502), SITE(137387))) || less(get(E2_91559, NM(1141), SITE(137388)), Value(0.3), 0))) {
return undefined;
}
double T6_91560 = 2.6; Value b_91561 = ({ const Value t218835[] = {({ Value t218838 = get(E2_91559, NM(174), SITE(137389)); add(t218838, Value((num(({ const Value t218836 = E2_91559; ({ const Value t218837[] = {Value(5.0)}; invoke(t218836, NM(61), SITE(137390), t218837, uint32_t(1)); }); })) * 9.0))); }), Value(T6_91560)}; call(G.flight2_3690, undefined, t218835, uint32_t(2)); }); double left_91562 = double(i32(num(get(b_91561, NM(126), SITE(137391)))) & i32(1.0)); Value u_91563 = (truthy(left_91562) ? Value((1.0 - num(get(b_91561, NM(125), SITE(137392))))) : get(b_91561, NM(125), SITE(137393)));
(void)({ const Value t218839[] = {E2_91559, Value(1.0), Value((-2.6)), made(SHAPE(124), {(truthy(left_91562) ? TX(286) : TX(1394)), Value(1.0)})}; call(G.kid2_3694, undefined, t218839, uint32_t(4)); });
(void)({ const Value t218840[] = {E2_91559, Value(2.0), Value(2.6), made(SHAPE(124), {(truthy(left_91562) ? TX(1394) : TX(286)), Value((-1.0))})}; call(G.kid2_3694, undefined, t218840, uint32_t(4)); });
(void)({ const Value t218841[] = {E2_91559, ({ const Value t218842[] = {Value((-2.3)), Value(2.3), u_91563}; call(G.mix3_265, undefined, t218842, uint32_t(3)); }), add(Value(1.2), get(b_91561, NM(140), SITE(137394))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_3693, undefined, t218841, uint32_t(5)); });
return undefined;
}
// more 117804
Value w15256(const Call& c) { (void)c;     Value K2_91794 = c[0]; Value Q6_91795 = c[1]; Value U2_91796 = c[2]; 
return f3520(K2_91794, Q6_91795, 57.4, U2_91796);
}
// open5 118467
Value w15275(const Call& c) { (void)c;     Value K2_91843 = c[0]; Value t_91844 = c[1]; 
return ({ const bool t219427 = !!truthy(get(t_91844, NM(102), SITE(137832))); !t219427 ? Value(t219427) : ({ const Value t219425 = get(t_91844, NM(102), SITE(137833)); ({ const Value t219426[] = {Value(function(w15276, "", 1, {K2_91843}, 2))}; invoke(t219425, NM(73), SITE(137834), t219426, uint32_t(1)); }); }); });
}
// function 121182
Value w15432(const Call& c) { (void)c;   const Value K2_92585 = c.fn->held_()[0];  Value q2_92589 = c[0]; 
return ({ const Value t221404 = K2_92585; ({ const Value t221405[] = {({ const Value t221406 = get(K2_92585, NM(207), SITE(138970)); ({ const Value t221407[] = {q2_92589}; invoke(t221406, NM(193), SITE(138971), t221407, uint32_t(1)); }); }), get(get(K2_92585, NM(207), SITE(138972)), NM(104), SITE(138973)), Value((0.3 * num(get(get(K2_92585, NM(207), SITE(138974)), NM(65), SITE(138975)))))}; invoke(t221404, NM(480), SITE(138976), t221405, uint32_t(3)); }); });
}
// fl 123685
Value f15624(double q2_93668, double n3_93666) { Globals& G = *now_; 
return made(SHAPE(2208), {Value((5.0 + double(i32((num(({ const Value t223571[] = {Value(n3_93666), Value(q2_93668)}; call(G.hash_268, undefined, t223571, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// atanh 128950
Value w16010(const Call& c) { (void)c;     Value x_95925 = c[0]; 
return Value((0.5 * std::log(({ Value t229371 = add(Value(1.0), x_95925); (num(t229371) / (1.0 - num(x_95925))); }))));
}
// lerp32 130272
Value w16104(const Call& c) { (void)c;     Value a2_96277 = c[0]; Value b_96278 = c[1]; Value t_96279 = c[2]; 
return listed({({ Value t229952 = element(a2_96277, 0.0); add(t229952, Value((({ Value t229951 = element(b_96278, 0.0); (num(t229951) - num(element(a2_96277, 0.0))); }) * num(t_96279)))); }), ({ Value t229954 = element(a2_96277, 1.0); add(t229954, Value((({ Value t229953 = element(b_96278, 1.0); (num(t229953) - num(element(a2_96277, 1.0))); }) * num(t_96279)))); }), ({ Value t229956 = element(a2_96277, 2.0); add(t229956, Value((({ Value t229955 = element(b_96278, 2.0); (num(t229955) - num(element(a2_96277, 2.0))); }) * num(t_96279)))); })});
}
// function 131188
Value w16143(const Call& c) { (void)c;   const Value W9_96515 = c.fn->held_()[0];  Value x_96531 = c[0]; Value o_96532 = c[1]; 
return ({ const Value t230258 = W9_96515; ({ const Value t230259[] = {o_96532}; invoke(t230258, NM(140), SITE(143896), t230259, uint32_t(1)); }); });
}
// e 131209
Value f16148(Value v_96554) { 
return listed({Value((num(element(v_96554, 0.0)) * 1.004)), Value((num(element(v_96554, 1.0)) - 0.02))});
}
// P15 133279
Value f16306(Value i_97518, Value y_97519, Value X_97509, Value r4_97513, Value d_97510) { 
return listed({add(X_97509, Value((std::cos((((num(i_97518) * M_PI) / 4.0) + 0.39)) * num(r4_97513)))), y_97519, add(d_97510, Value((std::sin((((num(i_97518) * M_PI) / 4.0) + 0.39)) * num(r4_97513))))});
}
// crop 133415
Value w16316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97627 = c[0]; Value d_97628 = c[1]; Value w_97629 = c[2]; Value deep4_97630 = c[3]; Value high4_97631 = c[4]; Value c2_97632 = c[5]; 
(void)({ const Value t231939 = self; ({ const Value t231940[] = {add(X_97627, Value((num(w_97629) / 2.0))), add(d_97628, Value((num(deep4_97630) / 2.0)))}; invoke(t231939, NM(81), SITE(144837), t231940, uint32_t(2)); }); });
(void)({ const Value t231941 = self; ({ const Value t231942[] = {X_97627, add(X_97627, w_97629), d_97628, add(d_97628, deep4_97630), Value((-0.6)), high4_97631, ({ const Value t231943[] = {c2_97632, Value(0.9)}; call(G.dim10_4391, undefined, t231943, uint32_t(2)); })}; invoke(t231941, NM(488), SITE(144838), t231942, uint32_t(7)); }); });
(void)({ const Value t231944 = self; ({ const Value t231945[] = {X_97627, add(X_97627, w_97629), d_97628, add(d_97628, deep4_97630), add(high4_97631, Value(0.01)), add(high4_97631, Value(0.01)), c2_97632}; invoke(t231944, NM(675), SITE(144839), t231945, uint32_t(7)); }); });
if (less(high4_97631, Value(1.5), 1)) {
{ double i_97633 = 0.0;
for (; ({ double t231947 = i_97633; (t231947 < (num(w_97629) / 1.3)); }); (i_97633 = (i_97633 + 1.0))) {
(void)({ const Value t231948 = self; ({ const Value t231949[] = {listed({listed({add(X_97627, Value((i_97633 * 1.3))), Value((num(high4_97631) - 0.3)), Value((num(d_97628) - 0.05))}), listed({add(add(X_97627, Value((i_97633 * 1.3))), Value(0.5)), Value((num(high4_97631) - 0.3)), Value((num(d_97628) - 0.05))}), listed({add(add(X_97627, Value((i_97633 * 1.3))), Value(0.7)), add(high4_97631, Value(0.5)), Value((num(d_97628) - 0.05))}), listed({add(add(X_97627, Value((i_97633 * 1.3))), Value(0.2)), add(high4_97631, Value(0.3)), Value((num(d_97628) - 0.05))})}), ({ const Value t231950[] = {c2_97632, Value((truthy(double(i32(i_97633) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim10_4391, undefined, t231950, uint32_t(2)); })}; invoke(t231948, NM(169), SITE(144840), t231949, uint32_t(2)); }); });
} }
}
return undefined;
}
// constructor 135873
Value w16466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98437 = c[0]; Value stamps_98438 = c[1]; 
(void)({ const Value t234131 = gl_98437; set(self, NM(537), t234131, SITE(145965)); t234131; });
(void)({ const Value t234132 = stamps_98438; set(self, NM(268), t234132, SITE(145966)); t234132; });
(void)({ const Value t234135 = ({ const Value t234133 = gl_98437; ({ const Value t234134[] = {Value(G.S20_4478), Value(G.S20_4478)}; invoke(t234133, NM(1442), SITE(145967), t234134, uint32_t(2)); }); }); set(self, NM(1442), t234135, SITE(145968)); t234135; });
(void)({ const Value t234136 = construct(global(NM(653), SITE(145969)), nullptr, uint32_t(0)); set(self, NM(1743), t234136, SITE(145970)); t234136; });
(void)({ const Value t234137 = call(G.sheet3_4481, undefined, nullptr, uint32_t(0)); set(self, NM(186), t234137, SITE(145971)); t234137; });
(void)({ const Value t234139 = ({ const Value t234138[] = {Value((24.0 * 60000.0))}; construct(global(NM(1906), SITE(145972)), t234138, uint32_t(1)); }); set(self, NM(129), t234139, SITE(145973)); t234139; });
(void)({ const Value t234141 = ({ const Value t234140[] = {get(self, NM(129), SITE(145974))}; construct(global(NM(205), SITE(145975)), t234140, uint32_t(1)); }); set(self, NM(116), t234141, SITE(145976)); t234141; });
(void)({ const Value t234143 = ({ const Value t234142[] = {get(self, NM(129), SITE(145977))}; construct(global(NM(77), SITE(145978)), t234142, uint32_t(1)); }); set(self, NM(125), t234143, SITE(145979)); t234143; });
return self;
}
// zed 136256
Value w16519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98717 = c[0]; Value f3_98718 = c[1]; Value lat2_98719 = c[2]; 
return Value((less(side8_98717, Value(0.0), 0) ? (30.0 - num(lat2_98719)) : ((num(lat2_98719) - num(get(f3_98718, NM(770), SITE(146407)))) + 35.6)));
}
// function 136404
Value w16559(const Call& c) { (void)c;     Value f3_98901 = c[0]; 
return add(get(f3_98901, NM(770), SITE(146594)), Value(0.8));
}
// function 136673
Value w16613(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99264 = c.fn->held_()[0];  Value i_99265 = c[0]; 
return Value(({ double t235575 = std::fabs((num(get(i_99265, NM(103), SITE(146831))) - num(s2_99264))); less(Value(t235575), add(get(G.STOP_1423, NM(123), SITE(146832)), Value(30.0)), 0); }));
}
// function 136817
Value w16654(const Call& c) { (void)c;   const Value o_99453 = c.fn->held_()[0]; const Value e_99462 = c.fn->held_()[1];  Value f3_99467 = c[0]; 
return add(({ const Value t235807[] = {f3_99467}; call(o_99453, undefined, t235807, uint32_t(1)); }), e_99462);
}
// tram 136884
Value w16691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99594 = c[0]; Value h4_99595 = c[1]; Value Q6_99596 = c[2]; Value l_99597 = c[3]; const Value t235932 = c[4]; needObject(t235932); Value z_99598 = get(t235932, NM(522), SITE(147079)); 
if (less(get(Q6_99596, NM(271), SITE(147080)), Value(0.0), 1)) {
return undefined;
}
const Value t235933 = k_99594; needObject(t235933); Value band7_99599 = get(t235933, NM(417), SITE(147081)); Value fine2_99600 = get(t235933, NM(285), SITE(147082)); Value m3_99601 = ({ const Value t235934 = l_99597; ({ const Value t235935[] = {Value(function(w16692, "", 1, {h4_99595}, 2))}; invoke(t235934, NM(70), SITE(147083), t235935, uint32_t(1)); }); });
if (less(lengthOf(m3_99601, SITE(147084)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235936(listed({Value((-G.TRACK2_4504)), Value(G.TRACK2_4504)})); t235936.next();) { Value e_99603 = t235936.now();
{
Value o_99604 = Value(function(w16693, "o", 1, {Q6_99596, z_99598, e_99603, self}, 2));
if (!truthy(fine2_99600)) {
{
(void)({ const Value t235937[] = {m3_99601, Value(function(w16694, "", 1, {o_99604}, 2)), Value(0.14), Value(function(w16695, "", 1, {o_99604}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3449), SITE(147085))}; call(band7_99599, undefined, t235937, uint32_t(7)); });
continue;
}
}
(void)({ const Value t235938[] = {m3_99601, Value(function(w16696, "", 1, {o_99604}, 2)), Value(0.13), Value(function(w16697, "", 1, {o_99604}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3449), SITE(147086))}; call(band7_99599, undefined, t235938, uint32_t(7)); });
for (Walk t235939(listed({Value((-0.72)), Value(0.72)})); t235939.next();) { Value x_99610 = t235939.now();
(void)({ const Value t235940[] = {m3_99601, Value(function(w16698, "", 1, {o_99604, x_99610}, 2)), Value(0.15), Value(function(w16699, "", 1, {o_99604, x_99610}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3449), SITE(147087))}; call(band7_99599, undefined, t235940, uint32_t(7)); });
}
}
}
return undefined;
}
// left 136983
bool f16720(Value t0_99762, Value budget_99761) { 
return less(Value((num(({ const Value t236139 = global(NM(218), SITE(147244)); invoke(t236139, NM(219), SITE(147245), nullptr, uint32_t(0)); })) - num(t0_99762))), budget_99761, 0);
}
// function 137940
Value w16809(const Call& c) { (void)c;   const Value k_100181 = c.fn->held_()[0];  Value v_100182 = c[0]; 
return Value((num(v_100182) * num(k_100181)));
}
// mix9 138820
Value w16847(const Call& c) { (void)c;     Value a2_100227 = c[0]; Value b_100228 = c[1]; Value t_100229 = c[2]; 
return add(a2_100227, Value(((num(b_100228) - num(a2_100227)) * num(t_100229))));
}
// puff 139225
Value w16872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_100300 = c[0]; Value x_100301 = c[1]; Value y_100302 = c[2]; Value vx_100303 = c[3]; Value vy_100304 = c[4]; Value life_100305 = c[5]; Value t237018 = c[6]; if (t237018.undef()) t237018 = Value(1.0); Value size2_100306 = t237018; 
Value s2_100307 = get(self, NM(863), SITE(148062)); double i_100308 = (num(get(self, NM(2790), SITE(148063))) * 9.0);
(void)({ const double t237020 = ({ Value t237019 = add(get(self, NM(2790), SITE(148064)), Value(1.0)); Jmod(num(t237019), G.NS2_4580); }); set(self, NM(2790), Value(t237020), SITE(148065)); t237020; });
(void)({ const Value t237021 = x_100301; put(s2_100307, Value(i_100308), t237021); t237021; });
(void)({ const Value t237022 = y_100302; put(s2_100307, Value((i_100308 + 1.0)), t237022); t237022; });
(void)({ const Value t237023 = vx_100303; put(s2_100307, Value((i_100308 + 2.0)), t237023); t237023; });
(void)({ const Value t237024 = vy_100304; put(s2_100307, Value((i_100308 + 3.0)), t237024); t237024; });
(void)({ const Value t237025 = life_100305; put(s2_100307, Value((i_100308 + 4.0)), t237025); t237025; });
(void)({ const double t237026 = 0.0; put(s2_100307, Value((i_100308 + 5.0)), Value(t237026)); t237026; });
(void)({ const Value t237027 = type_100300; put(s2_100307, Value((i_100308 + 6.0)), t237027); t237027; });
(void)({ const Value t237028 = size2_100306; put(s2_100307, Value((i_100308 + 7.0)), t237028); t237028; });
(void)({ const double t237030 = ({ Value t237029 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); (num(t237029) * G.TAU58_4571); }); put(s2_100307, Value((i_100308 + 8.0)), Value(t237030)); t237030; });
return undefined;
}
// free 141204
Value w16945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100575 = c[0]; 
(void)({ const Value t237801 = get(self, NM(537), SITE(148602)); ({ const Value t237802[] = {get(q2_100575, NM(104), SITE(148603))}; invoke(t237801, NM(710), SITE(148604), t237802, uint32_t(1)); }); });
if (truthy(get(q2_100575, NM(1816), SITE(148605)))) {
(void)({ const Value t237803 = get(self, NM(537), SITE(148606)); ({ const Value t237804[] = {get(q2_100575, NM(1816), SITE(148607))}; invoke(t237803, NM(710), SITE(148608), t237804, uint32_t(1)); }); });
}
(void)({ const Value t237805 = get(self, NM(537), SITE(148609)); ({ const Value t237806[] = {get(q2_100575, NM(670), SITE(148610))}; invoke(t237805, NM(710), SITE(148611), t237806, uint32_t(1)); }); });
(void)({ const Value t237807 = get(self, NM(537), SITE(148612)); ({ const Value t237808[] = {get(q2_100575, NM(2633), SITE(148613))}; invoke(t237807, NM(710), SITE(148614), t237808, uint32_t(1)); }); });
(void)({ const Value t237809 = get(self, NM(537), SITE(148615)); ({ const Value t237810[] = {get(q2_100575, NM(475), SITE(148616))}; invoke(t237809, NM(710), SITE(148617), t237810, uint32_t(1)); }); });
(void)({ const Value t237811 = get(self, NM(537), SITE(148618)); ({ const Value t237812[] = {get(q2_100575, NM(1064), SITE(148619))}; invoke(t237811, NM(710), SITE(148620), t237812, uint32_t(1)); }); });
(void)({ const Value t237813 = get(self, NM(537), SITE(148621)); ({ const Value t237814[] = {get(q2_100575, NM(54), SITE(148622))}; invoke(t237813, NM(710), SITE(148623), t237814, uint32_t(1)); }); });
for (Walk t237815(get(q2_100575, NM(637), SITE(148624))); t237815.next();) { Value i_100576 = t237815.now();
{
(void)({ const Value t237816 = get(self, NM(537), SITE(148625)); ({ const Value t237817[] = {get(i_100576, NM(302), SITE(148626))}; invoke(t237816, NM(710), SITE(148627), t237817, uint32_t(1)); }); });
(void)({ const Value t237818 = get(self, NM(537), SITE(148628)); ({ const Value t237819[] = {get(i_100576, NM(688), SITE(148629))}; invoke(t237818, NM(710), SITE(148630), t237819, uint32_t(1)); }); });
(void)({ const Value t237820 = get(self, NM(537), SITE(148631)); ({ const Value t237821[] = {get(i_100576, NM(494), SITE(148632))}; invoke(t237820, NM(710), SITE(148633), t237821, uint32_t(1)); }); });
(void)({ const Value t237822 = get(self, NM(537), SITE(148634)); ({ const Value t237823[] = {get(i_100576, NM(234), SITE(148635))}; invoke(t237822, NM(710), SITE(148636), t237823, uint32_t(1)); }); });
(void)({ Value t237825; t237825 = ({ const Value t237826 = get(i_100576, NM(778), SITE(148637)); if (t237826.none()) goto L237824; invoke(t237826, NM(710), SITE(148638), nullptr, uint32_t(0)); }); L237824: t237825; });
}
}
(void)({ Value t237828; t237828 = ({ const Value t237829 = get(self, NM(548), SITE(148639)); if (t237829.none()) goto L237827; ({ const Value t237830[] = {q2_100575}; invoke(t237829, NM(1149), SITE(148640), t237830, uint32_t(1)); }); }); L237827: t237828; });
(void)({ const bool t237831 = true; set(q2_100575, NM(1144), Value(t237831), SITE(148641)); t237831; });
return undefined;
}
// now 141222
Value w16946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100577 = c[0]; 
return (equal(Value(kindOf(q2_100577)), TX(505)) ? ({ const Value t237832[] = {get(self, NM(560), SITE(148642))}; call(q2_100577, undefined, t237832, uint32_t(1)); }) : q2_100577);
}
// rises 141367
Value w16969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100693 = c[0]; Value side8_100694 = c[1]; Value o_100695 = c[2]; 
Value v_100696 = ({ const Value t238068 = self; ({ const Value t238069[] = {i_100693, side8_100694, o_100695}; invoke(t238068, NM(2319), SITE(148805), t238069, uint32_t(3)); }); });
if (equal(element(v_100696, 4.0), null)) {
{
Value a2_100697 = ({ const Value t238070 = self; ({ const Value t238071[] = {Value((num(i_100693) - 1.0)), side8_100694, o_100695}; invoke(t238070, NM(2319), SITE(148806), t238071, uint32_t(3)); }); }); Value b_100698 = ({ const Value t238072 = self; ({ const Value t238073[] = {add(i_100693, Value(1.0)), side8_100694, o_100695}; invoke(t238072, NM(2319), SITE(148807), t238073, uint32_t(3)); }); });
(void)({ const double t238083 = ({ double t238082 = std::fabs(({ Value t238078 = ({ const Value t238074 = self; ({ const Value t238075[] = {add(i_100693, Value(1.0)), side8_100694, o_100695}; invoke(t238074, NM(88), SITE(148808), t238075, uint32_t(3)); }); }); (num(t238078) - num(({ const Value t238076 = self; ({ const Value t238077[] = {Value((num(i_100693) - 1.0)), side8_100694, o_100695}; invoke(t238076, NM(88), SITE(148809), t238077, uint32_t(3)); }); }))); })); (t238082 / Jmax(20.0, ({ double t238081 = ({ Value t238079 = element(b_100698, 1.0); (num(t238079) - num(element(a2_100697, 1.0))); }); Jhypot(t238081, ({ Value t238080 = element(b_100698, 2.0); (num(t238080) - num(element(a2_100697, 2.0))); })); }))); }); put(v_100696, Value(4.0), Value(t238083)); t238083; });
}
}
return element(v_100696, 4.0);
}
// function 142097
Value w17078(const Call& c) { (void)c;   const Value X2_101368 = c.fn->held_()[0]; const Value r4_101369 = c.fn->held_()[1];  Value q2_101371 = c[0]; 
return Value((less(X2_101368, Value((num(get(q2_101371, NM(103), SITE(150021))) - num(r4_101369))), 1) && less(X2_101368, add(get(q2_101371, NM(101), SITE(150022)), r4_101369), 0)));
}
// function 142376
Value w17132(const Call& c) { (void)c;   const Value L5_101542 = c.fn->held_()[0]; const Value R03_101554 = c.fn->held_()[1]; const Value p_101577 = c.fn->held_()[2]; const Value col_101580 = c.fn->held_()[3];  Value A3_101610 = c[0]; Value B14_101611 = c[1]; Value C7_101612 = c[2]; Value D11_101613 = c[3]; 
return ({ const Value t240014 = L5_101542; ({ const Value t240015[] = {({ Arr* t240016 = array(2); t240016->push(p_101577); spread(t240016, A3_101610); const Value t240016r = call(R03_101554, undefined, t240016->a, uint32_t(t240016->n)); keep(t240016); t240016r; }), ({ Arr* t240017 = array(2); t240017->push(p_101577); spread(t240017, B14_101611); const Value t240017r = call(R03_101554, undefined, t240017->a, uint32_t(t240017->n)); keep(t240017); t240017r; }), ({ Arr* t240018 = array(2); t240018->push(p_101577); spread(t240018, C7_101612); const Value t240018r = call(R03_101554, undefined, t240018->a, uint32_t(t240018->n)); keep(t240018); t240018r; }), ({ Arr* t240019 = array(2); t240019->push(p_101577); spread(t240019, D11_101613); const Value t240019r = call(R03_101554, undefined, t240019->a, uint32_t(t240019->n)); keep(t240019); t240019r; }), col_101580, Value(3.0)}; invoke(t240014, NM(767), SITE(150452), t240015, uint32_t(6)); }); });
}
// size2 142839
double f17217(Value q2_102129, Value f3_102114) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_102129) * num(f3_102114))));
}
// hi 143863
double f17314(Value e_102820) { 
return ({ Value t242711 = get(e_102820, NM(872), SITE(153353)); (num(t242711) / num(get(e_102820, NM(552), SITE(153354)))); });
}
// constructor 143948
Value w17327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102865 = c[0]; Value t242761 = c[1]; if (t242761.undef()) t242761 = Value(object()); Value o_102866 = t242761; 
(void)({ const Value t242762 = c2_102865; set(self, NM(186), t242762, SITE(153392)); t242762; });
(void)({ const Value t242763 = o_102866; set(self, NM(171), t242763, SITE(153393)); t242763; });
(void)({ const bool t242764 = false; set(self, NM(470), Value(t242764), SITE(153394)); t242764; });
(void)({ const bool t242765 = false; set(self, NM(775), Value(t242765), SITE(153395)); t242765; });
(void)({ const Value t242766 = null; set(self, NM(284), t242766, SITE(153396)); t242766; });
Value b_102867 = ({ const Value t242767 = get(o_102866, NM(6), SITE(153397)); truthy(t242767) ? t242767 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t242774 = ({ Obj* t242768 = object(7); copyInto(t242768, G.INKS_4754); t242768->put(NM(6), b_102867); t242768->put(NM(328), ({ const Value t242769 = get(o_102866, NM(328), SITE(153398)); truthy(t242769) ? t242769 : get(G.INKS_4754, NM(3562), SITE(153399)); })); t242768->put(NM(64), ({ const Value t242770[] = {b_102867, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc13_4753, undefined, t242770, uint32_t(3)); })); t242768->put(NM(65), ({ const Value t242771[] = {b_102867, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc13_4753, undefined, t242771, uint32_t(3)); })); t242768->put(NM(189), ({ const Value t242772[] = {b_102867, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc13_4753, undefined, t242772, uint32_t(3)); })); t242768->put(NM(190), ({ const Value t242773[] = {b_102867, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc13_4753, undefined, t242773, uint32_t(3)); })); Value{t242768}; }); set(self, NM(152), t242774, SITE(153400)); t242774; });
(void)({ const Value t242776 = ({ const Value t242775 = TX(225); set(c2_102865, NM(325), t242775, SITE(153401)); t242775; }); set(c2_102865, NM(303), t242776, SITE(153402)); t242776; });
return self;
}
// function 145375
Value w17372(const Call& c) { (void)c;   const double cr_103036 = num(c.fn->held_()[0]); const Value y02_103040 = c.fn->held_()[1]; const double sr_103037 = num(c.fn->held_()[2]);  Value v_103043 = c[0]; Value i_103044 = c[1]; 
return Value(({ double t243081 = (num(v_103043) * cr_103036); (t243081 + (num(element(y02_103040, i_103044)) * sr_103037)); }));
}
// hex9 145626
Value w17432(const Call& c) { (void)c;     Value s2_103286 = c[0]; 
Value q2_103287 = ({ const Value t243418 = regex(TX(13933), "i"); ({ const Value t243419[] = {({ const Value t243420 = s2_103286; truthy(t243420) ? t243420 : TX(2); })}; invoke(t243418, NM(476), SITE(153772), t243419, uint32_t(1)); }); });
return (truthy(q2_103287) ? ({ const Value t243421 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t243422[] = {Value(function(w17433, "", 1, {q2_103287}, 2))}; invoke(t243421, NM(16), SITE(153773), t243422, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// constructor 145669
Value w17440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say6_103297 = c[0]; 
(void)({ const Value t243465 = say6_103297; set(self, NM(1182), t243465, SITE(153812)); t243465; });
(void)({ const Value t243466 = null; set(self, NM(127), t243466, SITE(153813)); t243466; });
(void)({ const Value t243467 = Value(array()); set(self, NM(3569), t243467, SITE(153814)); t243467; });
return self;
}
// lean3 145913
Value w17468(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t243748; t243748 = ({ const Value t243749 = G.spare2_4792; if (t243749.none()) goto L243747; invoke(t243749, NM(3578), SITE(154177), nullptr, uint32_t(0)); }); L243747: t243748; });
(void)({ Value t243751; t243751 = ({ const Value t243752 = G.spare22_4793; if (t243752.none()) goto L243750; invoke(t243752, NM(3578), SITE(154178), nullptr, uint32_t(0)); }); L243750: t243751; });
(void)(G.spare2_4792 = (G.spare22_4793 = null));
return undefined;
}
// function 146304
Value w17514(const Call& c) { (void)c;   const Value s2_103496 = c.fn->held_()[0];  Value p_103505 = c[0]; Value q2_103506 = c[1]; 
return Value(({ double t244185 = std::fabs((num(get(p_103505, NM(481), SITE(154604))) - num(s2_103496))); (t244185 - std::fabs((num(get(q2_103506, NM(481), SITE(154605))) - num(s2_103496)))); }));
}
// bays 147165
Value w17600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104104 = c[0]; 
Value i_104105 = get(self, NM(81), SITE(155707));
return ({ double t245558 = (num(({ const Value t245556[] = {i_104105, add(get(i_104105, NM(103), SITE(155708)), x_104104)}; call(G.tar4_4463, undefined, t245556, uint32_t(2)); })) - 30.0); add(Value(t245558), ({ const Value t245557[] = {x_104104}; call(G.verge_1754, undefined, t245557, uint32_t(1)); })); });
}
// function 150019
Value w17817(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_105403 = c.fn->held_()[0]; const double go4_105418 = num(c.fn->held_()[1]);  const Value t249369 = listOf(c[0]); Value q2_105431 = element(t249369, 1.0); Value lit8_105432 = element(t249369, 2.0); Value i_105433 = c[1]; 
(void)({ Value t249379 = get(q2_105431, NM(171), SITE(159151)); ({ const Value t249378 = ({ Value t249377 = ({ const Value t249370 = get(get(q2_105431, NM(171), SITE(159143)), NM(3629), SITE(159144)); !t249370.none() ? t249370 : (truthy(get(st6_105403, NM(757), SITE(159145))) ? lit8_105432 : Value(0.0)); }); add(t249377, Value(({ double t249376 = ({ double t249375 = (less(i_105433, Value(3.0), 0) ? ({ double t249373 = (num(lit8_105432) * (1.0 - num(({ const Value t249371[] = {get(q2_105431, NM(473), SITE(159146)), Value(150.0), Value(250.0)}; call(G.ease_267, undefined, t249371, uint32_t(3)); })))); (t249373 * (1.0 - num(({ const Value t249372[] = {Value((-num(get(q2_105431, NM(473), SITE(159147))))), Value(30.0), Value(95.0)}; call(G.ease_267, undefined, t249372, uint32_t(3)); })))); }) : 0.0); (t249375 - num(({ const Value t249374 = get(get(q2_105431, NM(171), SITE(159148)), NM(3629), SITE(159149)); !t249374.none() ? t249374 : Value(0.0); }))); }); (t249376 * (truthy(get(st6_105403, NM(757), SITE(159150))) ? 1.0 : go4_105418)); }))); }); set(t249379, NM(3629), t249378, SITE(159152)); t249378; }); });
return undefined;
}
// farSpot 150156
Value w17829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105561 = c[0]; Value e_105562 = c[1]; 
Value T6_105563 = get(self, NM(1565), SITE(159254));
if ((!equal(get(q2_105561, NM(220), SITE(159255)), T6_105563) || ({ Value t249578 = get(q2_105561, NM(461), SITE(159256)); !equal(t249578, get(T6_105563, NM(461), SITE(159257))); }))) {
{
Value p_105564 = ({ const Value t249579 = T6_105563; ({ const Value t249580[] = {get(q2_105561, NM(481), SITE(159258)), Value(object())}; invoke(t249579, NM(81), SITE(159259), t249580, uint32_t(2)); }); }); Value l_105565 = ({ const Value t249581 = T6_105563; ({ const Value t249582[] = {p_105564, get(q2_105561, NM(481), SITE(159260)), Value((30.0 - num(get(q2_105561, NM(522), SITE(159261)))))}; invoke(t249581, NM(2467), SITE(159262), t249582, uint32_t(3)); }); });
(void)({ const Value t249583 = T6_105563; set(q2_105561, NM(220), t249583, SITE(159263)); t249583; });
(void)({ const Value t249584 = get(T6_105563, NM(461), SITE(159264)); set(q2_105561, NM(461), t249584, SITE(159265)); t249584; });
(void)({ const Value t249585 = get(p_105564, NM(60), SITE(159266)); set(q2_105561, NM(60), t249585, SITE(159267)); t249585; });
(void)({ const Value t249587 = ({ Value t249586 = get(p_105564, NM(7), SITE(159268)); add(t249586, element(l_105565, 0.0)); }); set(q2_105561, NM(7), t249587, SITE(159269)); t249587; });
(void)({ const Value t249589 = ({ Value t249588 = get(p_105564, NM(522), SITE(159270)); add(t249588, element(l_105565, 1.0)); }); set(q2_105561, NM(1412), t249589, SITE(159271)); t249589; });
if (truthy(get(q2_105561, NM(212), SITE(159272)))) {
{
double R6_105566 = Jmax(400.0, (({ Value t249590 = get(q2_105561, NM(322), SITE(159273)); (num(t249590) - num(get(q2_105561, NM(321), SITE(159274)))); }) * 0.4)); Value A3_105567 = ({ const Value t249591 = T6_105563; ({ const Value t249592[] = {Value((num(get(q2_105561, NM(481), SITE(159275))) - R6_105566)), Value(object())}; invoke(t249591, NM(81), SITE(159276), t249592, uint32_t(2)); }); }); Value B14_105568 = ({ const Value t249593 = T6_105563; ({ const Value t249594[] = {add(get(q2_105561, NM(481), SITE(159277)), Value(R6_105566)), Value(object())}; invoke(t249593, NM(81), SITE(159278), t249594, uint32_t(2)); }); }); double a2_105569 = ({ const double t249598 = ({ double t249597 = ({ Value t249595 = get(B14_105568, NM(7), SITE(159279)); (num(t249595) - num(get(A3_105567, NM(7), SITE(159280)))); }); std::atan2(t249597, ({ Value t249596 = get(A3_105567, NM(522), SITE(159281)); (num(t249596) - num(get(B14_105568, NM(522), SITE(159282)))); })); }); set(q2_105561, NM(60), Value(t249598), SITE(159283)); t249598; });
double far8_105570 = 0.0;
{ double e2_105572 = (-1.0);
for (; (e2_105572 <= 1.0); (void)(e2_105572 = (e2_105572 + 0.1))) {
{
Value w_105573 = ({ const Value t249600 = T6_105563; ({ const Value t249601[] = {({ Value t249602 = get(q2_105561, NM(481), SITE(159284)); add(t249602, Value((e2_105572 * R6_105566))); }), Value(object())}; invoke(t249600, NM(81), SITE(159285), t249601, uint32_t(2)); }); });
(void)(far8_105570 = ({ double t249606 = far8_105570; Jmin(t249606, ({ double t249605 = (({ Value t249603 = get(w_105573, NM(7), SITE(159286)); (num(t249603) - num(get(p_105564, NM(7), SITE(159287)))); }) * std::cos(a2_105569)); (t249605 + (({ Value t249604 = get(w_105573, NM(522), SITE(159288)); (num(t249604) - num(get(p_105564, NM(522), SITE(159289)))); }) * std::sin(a2_105569))); })); }));
}
} }
double o_105571 = ({ double t249607 = (30.0 - num(get(q2_105561, NM(522), SITE(159290)))); Jmin(t249607, (far8_105570 - 300.0)); });
(void)({ const Value t249608 = add(get(p_105564, NM(7), SITE(159291)), Value((std::cos(a2_105569) * o_105571))); set(q2_105561, NM(7), t249608, SITE(159292)); t249608; });
(void)({ const Value t249609 = add(get(p_105564, NM(522), SITE(159293)), Value((std::sin(a2_105569) * o_105571))); set(q2_105561, NM(1412), t249609, SITE(159294)); t249609; });
}
}
}
}
return listed({Value(({ Value t249610 = get(q2_105561, NM(7), SITE(159295)); (num(t249610) - num(element(e_105562, 0.0))); })), Value(({ Value t249611 = get(q2_105561, NM(552), SITE(159296)); (num(t249611) - num(element(e_105562, 1.0))); })), Value(({ Value t249612 = get(q2_105561, NM(1412), SITE(159297)); (num(t249612) - num(element(e_105562, 2.0))); }))});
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
// c2 151042
double f17905(Box* seed2_106075) { 
return (num((seed2_106075->v = Value(Jmod((num(seed2_106075->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// bead 151088
Value w17911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_106121 = c[0]; Value p_106122 = c[1]; Value k_106123 = c[2]; const Value t250897 = listOf(c[3]); Value low9_106124 = element(t250897, 0.0); Value sky3_106125 = element(t250897, 1.0); 
double x02_106126 = 99.0; double x12_106127 = (-99.0); double y02_106128 = 99.0; double y12_106129 = (-99.0);
for (Walk t250898(get(p_106122, NM(192), SITE(160467))); t250898.next();) { const Value t250899 = listOf(t250898.now()); Value a2_106134 = element(t250899, 0.0); Value b_106135 = element(t250899, 1.0);
{
(void)(x02_106126 = Jmin(x02_106126, num(a2_106134)));
(void)(x12_106127 = Jmax(x12_106127, num(a2_106134)));
(void)(y02_106128 = Jmin(y02_106128, num(b_106135)));
}
}
{ double a2_106136 = x02_106126;
for (; ({ double t250901 = a2_106136; (t250901 <= x12_106127); }); (void)(a2_106136 = (a2_106136 + 3.0))) {
(void)(y12_106129 = ({ double t250904 = y12_106129; Jmax(t250904, num(({ const Value t250902 = p_106122; ({ const Value t250903[] = {Value(a2_106136), Value(1.0)}; invoke(t250902, NM(159), SITE(160468), t250903, uint32_t(2)); }); }))); }));
} }
(void)(y12_106129 = ({ double t250905 = (y02_106128 + 1.0); Jmax(t250905, (y12_106129 + 1.0)); }));
Value c2_106130 = ({ const Value t250906 = global(NM(5), SITE(160469)); ({ const Value t250907[] = {TX(19)}; invoke(t250906, NM(41), SITE(160470), t250907, uint32_t(1)); }); }); double w_106131 = ({ double t250908 = x12_106127; (t250908 - x02_106126); }); double h4_106132 = ({ double t250909 = y12_106129; (t250909 - y02_106128); });
(void)({ const double t250910 = Jmax(1.0, std::ceil((w_106131 * num(k_106123)))); set(c2_106130, NM(29), Value(t250910), SITE(160471)); t250910; });
(void)({ const double t250911 = Jmax(1.0, std::ceil((h4_106132 * num(k_106123)))); set(c2_106130, NM(42), Value(t250911), SITE(160472)); t250911; });
Value x_106133 = ({ const Value t250912 = c2_106130; ({ const Value t250913[] = {TX(20)}; invoke(t250912, NM(43), SITE(160473), t250913, uint32_t(1)); }); });
(void)({ const Value t250914 = x_106133; ({ const Value t250915[] = {Value((num(get(c2_106130, NM(29), SITE(160474))) / w_106131)), Value((num(get(c2_106130, NM(42), SITE(160475))) / h4_106132))}; invoke(t250914, NM(188), SITE(160476), t250915, uint32_t(2)); }); });
(void)({ const Value t250916 = x_106133; ({ const Value t250917[] = {Value((-x02_106126)), Value((-y02_106128))}; invoke(t250916, NM(187), SITE(160477), t250917, uint32_t(2)); }); });
(void)({ const Value t250919 = ({ const Value t250918[] = {low9_106124, Value(0.42)}; call(G.css7_5008, undefined, t250918, uint32_t(2)); }); set(x_106133, NM(27), t250919, SITE(160478)); t250919; });
(void)({ const Value t250920 = x_106133; ({ const Value t250921[] = {element(P15_106121, 0.0)}; invoke(t250920, NM(204), SITE(160479), t250921, uint32_t(1)); }); });
(void)({ const Value t250923 = ({ const Value t250922[] = {sky3_106125, Value(0.85)}; call(G.css7_5008, undefined, t250922, uint32_t(2)); }); set(x_106133, NM(27), t250923, SITE(160480)); t250923; });
(void)({ const Value t250924 = x_106133; ({ const Value t250925[] = {element(P15_106121, 1.0)}; invoke(t250924, NM(204), SITE(160481), t250925, uint32_t(1)); }); });
return made(SHAPE(2448), {c2_106130, Value(x02_106126), Value(y02_106128), Value(w_106131), Value(h4_106132)});
}
// P15 151180
Value f17919(Value A3_106180, double r4_106181, Value a2_106182, Value o_106183, Value p_106139) { 
(void)({ const Value t251067 = p_106139; ({ const Value t251068[] = {Value(({ Value t251069 = add(get(A3_106180, NM(125), SITE(160625)), Value((std::cos(num(a2_106182)) * r4_106181))); (num(t251069) - (std::sin(num(a2_106182)) * num(o_106183))); })), ({ Value t251070 = add(get(A3_106180, NM(4), SITE(160626)), Value((std::sin(num(a2_106182)) * r4_106181))); add(t251070, Value((std::cos(num(a2_106182)) * num(o_106183)))); })}; invoke(t251067, NM(428), SITE(160627), t251068, uint32_t(2)); }); });
return listed({get(p_106139, NM(481), SITE(160628)), get(p_106139, NM(485), SITE(160629))});
}
// wipe 152509
Value w18012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t251851 = 0.0; set(self, NM(1), Value(t251851), SITE(161125)); t251851; });
(void)({ const Value t251852 = get(self, NM(1424), SITE(161126)); ({ const Value t251853[] = {Value(0.0)}; invoke(t251852, NM(204), SITE(161127), t251853, uint32_t(1)); }); });
(void)({ const Value t251854 = get(self, NM(1972), SITE(161128)); invoke(t251854, NM(478), SITE(161129), nullptr, uint32_t(0)); });
return undefined;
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
// function 153903
Value w18097(const Call& c) { (void)c;   const Value x_107244 = c.fn->held_()[0]; const Value P15_107252 = c.fn->held_()[1]; const Value k_107247 = c.fn->held_()[2]; const Value hx7_107257 = c.fn->held_()[3]; const double C1_107255 = num(c.fn->held_()[4]); const double S110_107256 = num(c.fn->held_()[5]); const double hy2_107258 = num(c.fn->held_()[6]);  Value p_107273 = c[0]; 
return ({ const Value t254257 = x_107244; ({ Arr* t254258 = array(1); spread(t254258, f18094(p_107273, 0.012, P15_107252, k_107247, hx7_107257, C1_107255, S110_107256, hy2_107258)); const Value t254258r = invoke(t254257, NM(276), SITE(163216), t254258->a, uint32_t(t254258->n)); keep(t254258); t254258r; }); });
}
// waits 155024
Value w18175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2373), SITE(164572)))) {
return made(SHAPE(2489), {get(self, NM(2373), SITE(164573))});
}
if ((!truthy(({ const Value t255802 = self; invoke(t255802, NM(1530), SITE(164574), nullptr, uint32_t(0)); })) && less(get(self, NM(152), SITE(164575)), Value(0.0), 2))) {
return null;
}
Value A3_107881 = get(self, NM(1510), SITE(164576));
if (truthy(get(self, NM(2325), SITE(164577)))) {
return made(SHAPE(613), {Value(1.0)});
}
if (!truthy(({ const Value t255803 = self; invoke(t255803, NM(1530), SITE(164578), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2384), {({ const Value t255804[] = {A3_107881, ({ const Value t255805 = get(self, NM(3854), SITE(164579)); truthy(t255805) ? t255805 : Value(0.0); }), get(self, NM(221), SITE(164580))}; call(G.parts2_258, undefined, t255804, uint32_t(3)); })});
}
// shape11 155294
Value w18211(const Call& c) { (void)c;     Value i_108045 = c[0]; 
return i_108045;
}
// body3 155392
Value f18226(Value i_108078, Value k_108079, Value year_108080, Value coat3_108081, Value id_108082) { Globals& G = *now_; 
Value A3_108083 = element(G.ART2_708, i_108078); double mid6_108084 = (num(({ Value t256464 = get(A3_108083, NM(166), SITE(165279)); add(t256464, get(A3_108083, NM(394), SITE(165280))); })) / 2.0); Value ax2_108085 = get(A3_108083, NM(236), SITE(165281));
return made(SHAPE(2506), {id_108082, k_108079, lengthOf(A3_108083, SITE(165282)), Value((equal(k_108079, TX(776)) ? 0.5 : ((equal(k_108079, TX(770)) || equal(k_108079, TX(773))) ? 2.5 : (equal(k_108079, TX(4198)) ? 1.3 : 1.8)))), get(A3_108083, NM(42), SITE(165283)), Value((num(get(({ const Value t256465 = ax2_108085; ({ const Value t256466[] = {Value((-1.0))}; invoke(t256465, NM(81), SITE(165284), t256466, uint32_t(1)); }); }), NM(7), SITE(165285))) - mid6_108084)), Value((num(get(element(ax2_108085, 0.0), NM(7), SITE(165286))) - mid6_108084)), get(({ const Value t256467 = ax2_108085; ({ const Value t256468[] = {Value((-1.0))}; invoke(t256467, NM(81), SITE(165287), t256468, uint32_t(1)); }); }), NM(61), SITE(165288)), year_108080, coat3_108081});
}
// has7 156090
Value w18261(const Call& c) { Globals& G = *now_; (void)c;     Value i_108388 = c[0]; 
return Value(!!truthy(element(G.BOOK_5143, i_108388)));
}
// write 156135
Value w18280(const Call& c) { (void)c;     Value k_108409 = c[0]; Value v_108410 = c[1]; 
{ try {
(void)({ const Value t257642 = global(NM(3887), SITE(166468)); ({ const Value t257643[] = {k_108409, ({ const Value t257644 = global(NM(2616), SITE(166469)); ({ const Value t257645[] = {v_108410}; invoke(t257644, NM(2617), SITE(166470), t257645, uint32_t(1)); }); })}; invoke(t257642, NM(3890), SITE(166471), t257643, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t257641) { (void)t257641; 
return Value(false);
} }
}
// function 158641
Value w18511(const Call& c) { (void)c;   const Value w_109291 = c.fn->held_()[0];  Value q2_109299 = c[0]; 
return Value(({ Value t260156 = get(q2_109299, NM(80), SITE(168843)); equal(t260156, get(w_109291, NM(1831), SITE(168844))); }));
}
// stir 159776
Value w18609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109595 = c[0]; 
(void)({ const Value t261538 = ({ const Value t261537[] = {add(get(self, NM(4006), SITE(170371)), x_109595)}; call(G.lim2_5359, undefined, t261537, uint32_t(1)); }); set(self, NM(4006), t261538, SITE(170372)); t261538; });
return undefined;
}
// function 160042
Value w18659(const Call& c) { (void)c;      
return null;
}
// function 160554
Value w18945(const Call& c) { (void)c;     Value e_110094 = c[0]; 
return Value((({ double t264118 = ({ Value t264115 = ({ const Value t264111 = e_110094; ({ const Value t264112[] = {TX(26)}; invoke(t264111, NM(81), SITE(171991), t264112, uint32_t(1)); }); }); (num(t264115) * num(({ const Value t264113 = e_110094; ({ const Value t264114[] = {Value((-3.0)), Value(2.0)}; invoke(t264113, NM(624), SITE(171992), t264114, uint32_t(2)); }); }))); }); (t264118 * num(add(Value(0.25), ({ const Value t264116 = e_110094; ({ const Value t264117[] = {Value(55.0), Value(210.0)}; invoke(t264116, NM(652), SITE(171993), t264117, uint32_t(2)); }); })))); }) * 1.6));
}
// C7 161693
Value w19165(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side8_110658 = num(c.fn->held_()[0]);  Value k_110668 = c[0]; Value w_110669 = c[1]; Value d_110670 = c[2]; 
return ({ const Value t266618 = self; ({ const Value t266619[] = {k_110668, w_110669, Value((num(d_110670) - 3.0)), made(SHAPE(2633), {Value(side8_110658), Value(0.3), TX(3637)})}; invoke(t266618, NM(4045), SITE(174079), t266619, uint32_t(4)); }); });
}
// start 161842
Value w19186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110734 = c[0]; 
bool own9_110735 = equal(get(p_110734, NM(2342), SITE(174291)), TX(622));

if (((!own9_110735 && less(get(p_110734, NM(4032), SITE(174292)), Value(2.0), 0)) && ({ Value t266836 = lengthOf(({ const Value t266834 = get(self, NM(1482), SITE(174293)); ({ const Value t266835[] = {Value(function(w19188, "", 1, {p_110734}, 2))}; invoke(t266834, NM(70), SITE(174294), t266835, uint32_t(1)); }); }), SITE(174295)); less(t266836, Value((truthy(f19187(p_110734)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_110737 = made(SHAPE(2638), {get(p_110734, NM(152), SITE(174296)), p_110734, get(self, NM(174), SITE(174297)), ({ Value t266839 = get(self, NM(174), SITE(174298)); add(t266839, Value(({ Value t266838 = get(({ Value t266837 = get(self, NM(4001), SITE(174299)); element(t266837, get(p_110734, NM(152), SITE(174300))); }), NM(103), SITE(174301)); (num(t266838) / num(get(p_110734, NM(1723), SITE(174302)))); }))); })});
(void)({ const Value t266840 = get(self, NM(1482), SITE(174303)); ({ const Value t266841[] = {v_110737}; invoke(t266840, NM(2), SITE(174304), t266841, uint32_t(1)); }); });
(void)({ Value t266843; t266843 = ({ const Value t266844 = self; const Value t266845 = get(t266844, NM(2104), SITE(174305)); if (t266845.none()) goto L266842; ({ const Value t266846[] = {made(SHAPE(2639), {get(self, NM(174), SITE(174306)), get(p_110734, NM(152), SITE(174307)), get(p_110734, NM(1123), SITE(174308)), get(p_110734, NM(2342), SITE(174309)), get(p_110734, NM(57), SITE(174310)), get(self, NM(1992), SITE(174311)), get(self, NM(450), SITE(174312)), Value(!!truthy(get(p_110734, NM(81), SITE(174313))))})}; call(t266845, t266844, t266846, uint32_t(1)); }); }); L266842: t266843; });
(void)({ const Value t266847 = self; ({ const Value t266848[] = {v_110737}; invoke(t266847, NM(2358), SITE(174314), t266848, uint32_t(1)); }); });
return v_110737;
}
// breeze 162283
Value w19225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110907 = c[0]; 
Value e_110908 = get(get(self, NM(4128), SITE(174957)), NM(472), SITE(174958)); Value c2_110909 = get(self, NM(2220), SITE(174959));
if (!truthy(e_110908)) {
return undefined;
}
Value q2_110910 = get(self, NM(4167), SITE(174960));
if ((!truthy(q2_110910) || !equal(get(q2_110910, NM(267), SITE(174961)), c2_110909))) {
(void)(q2_110910 = ({ const Value t267492 = ({ const Value t267490 = self; ({ const Value t267491[] = {c2_110909}; invoke(t267490, NM(4168), SITE(174962), t267491, uint32_t(1)); }); }); set(self, NM(4167), t267492, SITE(174963)); t267492; }));
}

double leaf4_110912 = ({ Value t267498 = ({ const Value t267493 = e_110908; ({ const Value t267494[] = {TX(2057), TX(34), TX(2240)}; invoke(t267493, NM(81), SITE(174964), t267494, uint32_t(3)); }); }); (num(t267498) * (truthy(({ const Value t267497 = ({ const Value t267495 = e_110908; ({ const Value t267496[] = {Value(118.0), Value(300.0)}; invoke(t267495, NM(652), SITE(174965), t267496, uint32_t(2)); }); }); truthy(t267497) ? t267497 : Value(!equal(get(e_110908, NM(104), SITE(174966)), TX(49))); })) ? 1.0 : 0.35)); }); Value w_110913 = get(e_110908, NM(505), SITE(174967)); Value t_110914 = ({ Value t267502 = get(self, NM(174), SITE(174968)); add(t267502, ({ const Value t267500 = self; Value t267499 = get(t267500, NM(1377), SITE(174969)); if (t267499.none()) { t267499 = Value((5000.0 * num(({ const Value t267501 = self; invoke(t267501, NM(1391), SITE(174971), nullptr, uint32_t(0)); })))); set(t267500, NM(1377), t267499, SITE(174970)); } t267499; })); }); double hand7_110917 = (truthy(get(self, NM(1893), SITE(174972))) ? (1.0 - num(({ const Value t267503[] = {Value(((num(w_110913) - 4.0) / 3.0))}; call(G.lim5_5399, undefined, t267503, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t267504[] = {Value(((num(w_110913) - 8.0) / 6.0))}; call(G.lim5_5399, undefined, t267504, uint32_t(1)); }))))); bool moon3_110918 = equal(get(self, NM(104), SITE(174973)), TX(452)); double all6_110919 = (truthy(get(self, NM(1135), SITE(174981))) ? 0.0 : (moon3_110918 ? ({ Value t267506 = ({ const Value t267505[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(4128), SITE(174974)), NM(144), SITE(174975))))))}; call(G.db2_5400, undefined, t267505, uint32_t(1)); }); (num(t267506) * num(get(self, NM(1078), SITE(174976)))); }) : ({ double t267511 = (num(({ const Value t267507[] = {Value(({ double t267510 = ({ double t267509 = ((-41.0) + (9.0 * num(({ const Value t267508[] = {Value((num(w_110913) / 6.0))}; call(G.lim5_5399, undefined, t267508, uint32_t(1)); })))); (t267509 - (4.0 * num(get(e_110908, NM(549), SITE(174977))))); }); (t267510 + (8.0 * num(get(get(self, NM(4128), SITE(174978)), NM(144), SITE(174979))))); }))}; call(G.db2_5400, undefined, t267507, uint32_t(1)); })) * hand7_110917); (t267511 * num(get(self, NM(1078), SITE(174980)))); })));
(void)({ const Value t267512 = get(get(q2_110910, NM(320), SITE(174982)), NM(4068), SITE(174983)); ({ const Value t267513[] = {Value((moon3_110918 ? 90.0 : (truthy(leaf4_110912) ? 520.0 : 230.0))), a2_110907, Value(2.0)}; invoke(t267512, NM(4050), SITE(174984), t267513, uint32_t(3)); }); });
(void)({ const Value t267514 = get(get(q2_110910, NM(319), SITE(174985)), NM(4068), SITE(174986)); ({ const Value t267515[] = {Value(((moon3_110918 ? 420.0 : (truthy(leaf4_110912) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f19227(1.0, 3.1, t_110914)))))), a2_110907, Value(0.6)}; invoke(t267514, NM(4050), SITE(174987), t267515, uint32_t(3)); }); });
(void)({ Value t267518 = get(q2_110910, NM(433), SITE(174988)); f19226(t267518, ((all6_110919 * 0.55) * num(({ const Value t267516[] = {Value(({ double t267517 = ((-4.0) + (12.0 * f19228(2.0, 6.1, t_110914))); (t267517 + (4.0 * num(f19227(3.0, 1.7, t_110914)))); }))}; call(G.db2_5400, undefined, t267516, uint32_t(1)); }))), 0.2, a2_110907); });
(void)({ Value t267521 = get(q2_110910, NM(117), SITE(174989)); f19226(t267521, ((all6_110919 * 0.75) * num(({ const Value t267519[] = {Value(({ double t267520 = ((-3.0) + (11.0 * f19228(4.0, 7.3, t_110914))); (t267520 + (3.0 * num(f19227(5.0, 0.9, t_110914)))); }))}; call(G.db2_5400, undefined, t267519, uint32_t(1)); }))), 0.18, a2_110907); });
(void)({ Value t267524 = get(q2_110910, NM(61), SITE(174990)); f19226(t267524, ((all6_110919 * 0.75) * num(({ const Value t267522[] = {Value(({ double t267523 = ((-3.0) + (11.0 * f19228(6.0, 8.7, t_110914))); (t267523 + (3.0 * num(f19227(7.0, 1.1, t_110914)))); }))}; call(G.db2_5400, undefined, t267522, uint32_t(1)); }))), 0.18, a2_110907); });
(void)({ Value t267531 = get(q2_110910, NM(575), SITE(174991)); f19226(t267531, ({ double t267530 = ({ double t267527 = (all6_110919 * (moon3_110918 ? 0.06 : (truthy(leaf4_110912) ? 1.5 : (truthy(({ const Value t267525 = e_110908; ({ const Value t267526[] = {TX(1955), TX(608), TX(1952), TX(618)}; invoke(t267525, NM(81), SITE(174992), t267526, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t267527 * (truthy(get(e_110908, NM(4097), SITE(174993))) ? 0.1 : 1.0)); }); (t267530 * num(({ const Value t267528[] = {Value(({ double t267529 = ((-8.0) + (15.0 * f19228(4.0, 7.3, t_110914))); (t267529 + (6.0 * num(f19227(9.0, 0.7, t_110914)))); }))}; call(G.db2_5400, undefined, t267528, uint32_t(1)); }))); }), 0.15, a2_110907); });
return undefined;
}
// function 162943
Value w19338(const Call& c) { (void)c;   const Value N8_111276 = c.fn->held_()[0]; Box* who3_111274 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_111287 = c[0]; 
return Value(!truthy(element(element(N8_111276, who3_111274->v), c2_111287)));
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
// go4 163244
Value f19391(Value to2_111433, double v_111434) { if (missing(v_111434)) v_111434 = 1.25; 
return made(SHAPE(2662), {to2_111433, Value(v_111434)});
}
// lay 164453
Value w19481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111934 = c[0]; 
Value G23_111935 = get(self, NM(611), SITE(177614)); Value S44_111936 = ({ const Value t270658 = self; Value t270657 = get(t270658, NM(2253), SITE(177615)); if (!truthy(t270657)) { t270657 = Value(object()); set(t270658, NM(2253), t270657, SITE(177616)); } t270657; });
for (Walk t270659(listed({listed({Value(110.0), get(G23_111935, NM(176), SITE(177617))}), listed({Value(111.0), get(G23_111935, NM(520), SITE(177618))}), listed({Value(118.0), get(G23_111935, NM(183), SITE(177619))}), listed({Value(119.0), get(G23_111935, NM(2021), SITE(177620))}), listed({Value(120.0), get(G23_111935, NM(2020), SITE(177621))}), listed({Value(121.0), get(G23_111935, NM(3920), SITE(177622))}), listed({Value(123.0), ({ const Value t270664 = ({ Value t270662; t270662 = ({ const Value t270663 = get(G23_111935, NM(1852), SITE(177623)); if (t270663.none()) goto L270661; element(t270663, 0.0); }); L270661: t270662; }); truthy(t270664) ? t270664 : Value(0.0); })}), listed({Value(124.0), ({ const Value t270668 = ({ Value t270666; t270666 = ({ const Value t270667 = get(G23_111935, NM(1852), SITE(177624)); if (t270667.none()) goto L270665; element(t270667, 1.0); }); L270665: t270666; }); truthy(t270668) ? t270668 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t270670; t270670 = ({ const Value t270671 = get(self, NM(234), SITE(177625)); if (t270671.none()) goto L270669; get(t270671, NM(1141), SITE(177626)); }); L270669: t270670; })) ? 1.0 : 0.0))})})); t270659.next();) { const Value t270660 = listOf(t270659.now()); Value k_111937 = element(t270660, 0.0); Value v_111938 = element(t270660, 1.0);
if (!equal(element(S44_111936, k_111937), v_111938)) {
{
(void)({ const Value t270672 = v_111938; put(S44_111936, k_111937, t270672); t270672; });
(void)({ const Value t270673[] = {k_111937, v_111938}; call(send2_111934, undefined, t270673, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t270675 = get(G23_111935, NM(520), SITE(177627)); !truthy(t270675) ? t270675 : Value((std::fabs(num(({ const Value t270674 = get(self, NM(1119), SITE(177628)); truthy(t270674) ? t270674 : Value(0.0); }))) > 2.0)); }))) {
{
double x_111939 = (num(({ const Value t270676 = get(self, NM(81), SITE(177629)); truthy(t270676) ? t270676 : Value(0.0); })) - 0.9);
(void)({ const Value t270677[] = {Value(112.0), Value(({ Value t270680 = get(G23_111935, NM(520), SITE(177630)); (num(t270680) - ({ Value t270679 = ({ double t270678 = Jmod(x_111939, num(get(G23_111935, NM(520), SITE(177631)))); add(Value(t270678), get(G23_111935, NM(520), SITE(177632))); }); Jmod(num(t270679), num(get(G23_111935, NM(520), SITE(177633)))); })); }))}; call(send2_111934, undefined, t270677, uint32_t(2)); });
}
}
return undefined;
}
// say 166859
Value w19708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113142 = c[0]; Value v_113143 = c[1]; Value t273672 = c[2]; if (t273672.undef()) t273672 = Value(0.0); Value near14_113144 = t273672; 
Value w_113145 = element(get(self, NM(2253), SITE(180460)), k_113142);
if ((equal(w_113145, ({ 0.0; undefined; })) ? !equal(v_113143, Value(0.0)) : (less(Value(std::fabs((num(w_113145) - num(v_113143)))), near14_113144, 1) || (equal(v_113143, Value(0.0)) && !equal(w_113145, Value(0.0)))))) {
{
(void)({ const Value t273673 = v_113143; put(get(self, NM(2253), SITE(180461)), k_113142, t273673); t273673; });
(void)({ const Value t273674 = get(get(self, NM(3870), SITE(180462)), NM(3876), SITE(180463)); ({ const Value t273675[] = {TX(3010), made(SHAPE(1211), {k_113142, v_113143})}; invoke(t273674, NM(2539), SITE(180464), t273675, uint32_t(2)); }); });
}
}
return undefined;
}
// take 166867
Value w19709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_113146 = c[0]; 
if (equal(get(self, NM(807), SITE(180465)), T6_113146)) {
return undefined;
}
(void)({ const Value t273676 = self; invoke(t273676, NM(1149), SITE(180466), nullptr, uint32_t(0)); });
(void)({ const Value t273677 = T6_113146; set(self, NM(807), t273677, SITE(180467)); t273677; });
(void)({ const Value t273678 = Value(function(w19710, "", 4, {T6_113146, self}, 2)); set(T6_113146, NM(2537), t273678, SITE(180468)); t273678; });
if (truthy(get(get(self, NM(3870), SITE(180469)), NM(2540), SITE(180470)))) {
(void)({ const Value t273680 = ({ const Value t273679[] = {T6_113146}; construct(G.Cast2_5539, t273679, uint32_t(1)); }); set(self, NM(234), t273680, SITE(180471)); t273680; });
}
(void)({ const Value t273681 = Value(function(w19711, "", 1, {T6_113146, self}, 2)); set(T6_113146, NM(655), t273681, SITE(180472)); t273681; });
(void)({ const Value t273682 = self; invoke(t273682, NM(691), SITE(180473), nullptr, uint32_t(0)); });
return undefined;
}
// turn 167545
Value w19752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113453 = c[0]; 
if (less(dt_113453, Value(0.0), 1)) {
{
(void)({ const Value t274762 = get(self, NM(116), SITE(181444)); ({ const Value t274763[] = {get(self, NM(4), SITE(181445)), dt_113453}; invoke(t274762, NM(655), SITE(181446), t274763, uint32_t(2)); }); });
(void)({ const Value t274764 = get(self, NM(61), SITE(181447)); ({ const Value t274765[] = {get(self, NM(4), SITE(181448)), dt_113453}; invoke(t274764, NM(655), SITE(181449), t274765, uint32_t(2)); }); });
(void)({ const Value t274766 = get(self, NM(174), SITE(181450)); ({ const Value t274767[] = {get(self, NM(4), SITE(181451)), dt_113453}; invoke(t274766, NM(655), SITE(181452), t274767, uint32_t(2)); }); });
}
}
return undefined;
}
// guests 168128
Value w19814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(515), SITE(182261))) ? ({ const Value t275461 = ({ Value t275458; t275458 = ({ const Value t275460 = get(({ const Value t275459[] = {get(self, NM(515), SITE(182258))}; call(G.liveOf_2693, undefined, t275459, uint32_t(1)); }), NM(1524), SITE(182259)); if (t275460.none()) goto L275457; get(t275460, NM(117), SITE(182260)); }); L275457: t275458; }); truthy(t275461) ? t275461 : Value(array()); }) : Value(array()));
}
// wide_ 168823
Value f19871(Value q2_114009, Value x_113866) { 
return ({ double t277220 = (truthy(element(q2_114009, 3.0)) ? 16.0 : 0.0); add(Value(t277220), get(({ const Value t277218 = x_113866; ({ const Value t277219[] = {element(q2_114009, 1.0)}; invoke(t277218, NM(28), SITE(184476), t277219, uint32_t(1)); }); }), NM(29), SITE(184477))); });
}
// set 169203
static Sleeper g19918(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on14_114153 = c[0]; 
if (!truthy(on14_114153)) {
{
(void)({ const bool t277430 = false; set(self, NM(220), Value(t277430), SITE(184623)); t277430; });
(void)({ const Value t277431 = TX(2); set(self, NM(754), t277431, SITE(184624)); t277431; });
(void)({ Value t277433; t277433 = ({ const Value t277434 = global(NM(421), SITE(184625)); const Value t277435 = get(t277434, NM(4286), SITE(184626)); if (t277435.none()) goto L277432; ({ const Value t277436[] = {Value(false)}; call(t277435, t277434, t277436, uint32_t(1)); }); }); L277432: t277433; });
(void)({ const Value t277437[] = {TX(14777), get(self, NM(2198), SITE(184628))}; call(global(NM(4287), SITE(184627)), undefined, t277437, uint32_t(2)); });
(void)({ const Value t277438[] = {TX(14778), get(self, NM(2605), SITE(184630))}; call(global(NM(4287), SITE(184629)), undefined, t277438, uint32_t(2)); });
co_return ({ const Value t277439 = self; invoke(t277439, NM(2665), SITE(184631), nullptr, uint32_t(0)); });
}
}
Value D11_114154 = get(global(NM(421), SITE(184632)), NM(4288), SITE(184633));
if (!truthy(D11_114154)) {
co_return ({ const Value t277440 = TX(305); set(self, NM(754), t277440, SITE(184634)); t277440; });
}
if (truthy(get(D11_114154, NM(4289), SITE(184635)))) {
{
{ bool t277443 = false; Value t277442; try {
if (!equal((co_await Wait{({ const Value t277444 = D11_114154; invoke(t277444, NM(4289), SITE(184636), nullptr, uint32_t(0)); })}), TX(14779))) {
co_return ({ const Value t277445 = TX(3059); set(self, NM(754), t277445, SITE(184637)); t277445; });
}
}
 catch (Thrown& t277441) { t277443 = true; t277442 = t277441.v; } if (t277443) { 
co_return ({ const Value t277446 = TX(637); set(self, NM(754), t277446, SITE(184638)); t277446; });
} }
}
}
if (!truthy(get(self, NM(220), SITE(184639)))) {
{
(void)({ const bool t277447 = true; set(self, NM(220), Value(t277447), SITE(184640)); t277447; });
(void)({ const Value t277448 = self; invoke(t277448, NM(2665), SITE(184641), nullptr, uint32_t(0)); });
(void)({ Value t277450; t277450 = ({ const Value t277451 = global(NM(421), SITE(184642)); const Value t277452 = get(t277451, NM(4286), SITE(184643)); if (t277452.none()) goto L277449; ({ const Value t277453[] = {Value(true)}; call(t277452, t277451, t277453, uint32_t(1)); }); }); L277449: t277450; });
(void)({ const Value t277454[] = {TX(14777), get(self, NM(2198), SITE(184645))}; call(global(NM(2572), SITE(184644)), undefined, t277454, uint32_t(2)); });
(void)({ const Value t277455[] = {TX(14778), get(self, NM(2605), SITE(184647))}; call(global(NM(2572), SITE(184646)), undefined, t277455, uint32_t(2)); });
(void)({ const Value t277456 = TX(2613); set(self, NM(754), t277456, SITE(184648)); t277456; });
(void)(co_await Wait{({ const Value t277457[] = {Value(function(w19919, "", 1, {}, 2))}; construct(global(NM(3257), SITE(184649)), t277457, uint32_t(1)); })});
if ((equal(get(self, NM(58), SITE(184650)), null) && !truthy(get(self, NM(174), SITE(184651))))) {
(void)({ const Value t277458 = TX(305); set(self, NM(754), t277458, SITE(184652)); t277458; });
}
}
}
co_return get(self, NM(754), SITE(184653));
}
Value w19918(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19918(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bars5 169514
Value w19940(const Call& c) { (void)c;     Value n3_114307 = c[0]; 
return glue({TX(14790), ({ const Value t277723 = ({ const Value t277721 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t277722[] = {Value(function(w19941, "", 1, {n3_114307}, 2))}; invoke(t277721, NM(16), SITE(184861), t277722, uint32_t(1)); }); }); ({ const Value t277724[] = {TX(2)}; invoke(t277723, NM(17), SITE(184862), t277724, uint32_t(1)); }); }), TX(5180)});
}
// app 170380
Value w20046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t278826; t278826 = ({ const Value t278828 = ({ const Value t278827 = get(global(NM(421), SITE(185877)), NM(2812), SITE(185878)); if (t278827.none()) goto L278825; get(t278827, NM(2813), SITE(185879)); }); if (t278828.none()) goto L278825; get(t278828, NM(4322), SITE(185880)); }); L278825: t278826; });
}
// function 170481
Value w20055(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_114705 = c[0]; 
return Value(({ Value t278952 = get(h4_114705, NM(129), SITE(185989)); less(t278952, get(self, NM(807), SITE(185990)), 1); }));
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
// reckon 171607
Value w20125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_115075 = c[0]; 
Value W9_115076 = get(self, NM(219), SITE(187468)); Value X_115077 = get(self, NM(1565), SITE(187469)); Value T6_115078 = get(self, NM(1588), SITE(187470)); Value k_115079 = ({ const Value t280268[] = {Value((num(x_115075) / G.MARK3_5686)), Value(0.0), Value((num(lengthOf(T6_115078, SITE(187471))) - 1.0))}; call(G.clamp4_264, undefined, t280268, uint32_t(3)); }); double i_115080 = ({ double t280269 = (num(lengthOf(T6_115078, SITE(187472))) - 2.0); Jmin(t280269, double(i32(num(k_115079)) | i32(0.0))); });
return (({ Value t280277 = get(self, NM(1002), SITE(187478)); less(t280277, lengthOf(T6_115078, SITE(187479)), 0); }) ? ({ Value t280271 = get(W9_115076, NM(174), SITE(187473)); add(t280271, Value(({ double t280270 = (num(get(X_115077, NM(85), SITE(187474))) - num(x_115075)); (t280270 / Jmax(5.0, (num(x_115075) / Jmax(1.0, num(get(W9_115076, NM(174), SITE(187475))))))); }))); }) : ({ Value t280276 = element(T6_115078, (num(lengthOf(T6_115078, SITE(187476))) - 1.0)); add(t280276, Value(Jmax(0.0, ({ Value t280275 = get(W9_115076, NM(174), SITE(187477)); (num(t280275) - num(({ Value t280274 = element(T6_115078, i_115080); add(t280274, Value(({ double t280273 = ({ Value t280272 = element(T6_115078, (i_115080 + 1.0)); (num(t280272) - num(element(T6_115078, i_115080))); }); (t280273 * (num(k_115079) - i_115080)); }))); }))); })))); }));
}
// function 171716
Value w20141(const Call& c) { (void)c;     Value n3_115112 = c[0]; Value x_115113 = c[1]; 
return add(n3_115112, get(x_115113, NM(2188), SITE(187548)));
}
// none 172355
Value w20190(const Call& c) { (void)c;      
return TX(15112);
}
// tease 172599
Value w20266(const Call& c) { (void)c;      
return TX(15420);
}
// lines 173002
Value w20381(const Call& c) { (void)c;      
return listed({listed({TX(3161), TX(15876), TX(14978)}), listed({TX(2), TX(15877), TX(15878)}), listed({TX(3161), TX(15879), TX(14978)}), listed({TX(248), TX(15880)}), listed({TX(3052), TX(15881), TX(15180)}), listed({TX(3161), TX(15882), TX(14978)}), listed({TX(2), TX(15883)}), listed({TX(3052), TX(15884), TX(15885)}), listed({TX(3161), TX(15886), TX(14978)})});
}
// function 173070
Value w20400(const Call& c) { Globals& G = *now_; (void)c;     Value x_115356 = c[0]; 
return ({ const Value t280492[] = {x_115356}; call(G.know_5716, undefined, t280492, uint32_t(1)); });
}
// function 173096
Value w20417(const Call& c) { (void)c;     Value x_115374 = c[0]; 
return Value(less(get(x_115374, NM(2226), SITE(187918)), Value(3.0), 1));
}
// function 174540
Value w20683(const Call& c) { (void)c;     Value x_115769 = c[0]; 
return Value(!truthy(get(x_115769, NM(833), SITE(188401))));
}
// hear 174680
Value w20706(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115798 = c[0]; Value id_115799 = c[1]; 
Value l_115800 = ({ const Value t281231 = get(s2_115798, NM(1318), SITE(188437)); ({ const Value t281232[] = {Value(function(w20707, "", 1, {id_115799}, 2))}; invoke(t281231, NM(208), SITE(188438), t281232, uint32_t(1)); }); });
(void)({ const Value t281233[] = {l_115800, TX(16025)}; call(G.need2_5943, undefined, t281233, uint32_t(2)); });
(void)({ const Value t281241 = ({ Arr* t281234 = array(1); spread(t281234, ({ const Value t281235[] = {({ Arr* t281236 = array(2); spread(t281236, get(l_115800, NM(2131), SITE(188439))); spread(t281236, ({ const Value t281239 = ({ const Value t281237 = get(get(l_115800, NM(1146), SITE(188440)), NM(2147), SITE(188441)); ({ const Value t281238[] = {Value(function(w20708, "", 1, {}, 2))}; invoke(t281237, NM(70), SITE(188442), t281238, uint32_t(1)); }); }); ({ const Value t281240[] = {Value(function(w20709, "", 1, {}, 2))}; invoke(t281239, NM(16), SITE(188443), t281240, uint32_t(1)); }); })); Value{t281236}; })}; construct(global(NM(306), SITE(188444)), t281235, uint32_t(1)); })); Value{t281234}; }); set(l_115800, NM(2131), t281241, SITE(188445)); t281241; });
(void)({ const bool t281242 = true; set(l_115800, NM(4363), Value(t281242), SITE(188446)); t281242; });
return undefined;
}
// function 174688
Value w20711(const Call& c) { (void)c;   const Value id_115805 = c.fn->held_()[0];  Value x_115807 = c[0]; 
return Value(({ Value t281262 = get(x_115807, NM(80), SITE(188463)); equal(t281262, Value(num(id_115805))); }));
}
// function 174883
Value w20738(const Call& c) { (void)c;     Value x_115890 = c[0]; 
return get(x_115890, NM(2131), SITE(188714));
}
// function 175079
Value w20760(const Call& c) { (void)c;   const Value keep4_115969 = c.fn->held_()[0];  Value c2_115973 = c[0]; 
return ({ const Value t281921 = get(c2_115973, NM(2337), SITE(188913)); truthy(t281921) ? t281921 : Value((equal(c2_115973, keep4_115969) && (f5778(keep4_115969) < 1500.0))); });
}
// cond 176602
Value w20875(const Call& c) { (void)c;     Value v_116226 = c[0]; 
return (less(v_116226, Value(0.0), 2) ? TX(5261) : (less(v_116226, Value(15.0), 0) ? TX(16298) : (less(v_116226, Value(38.0), 0) ? TX(16299) : (less(v_116226, Value(60.0), 0) ? TX(15539) : (less(v_116226, Value(82.0), 0) ? TX(3062) : TX(5259))))));
}
// way 176626
Value w20884(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116244 = c[0]; Value ref_116245 = c[1]; 
return ({ const Value t282737 = ({ const Value t282733 = G.WAY6_6023; ({ const Value t282734[] = {s2_116244, ref_116245}; invoke(t282733, NM(2140), SITE(189650), t282734, uint32_t(2)); }); }); truthy(t282737) ? t282737 : ({ const Value t282735 = G.V4_6021; ({ const Value t282736[] = {s2_116244}; invoke(t282735, NM(2136), SITE(189651), t282736, uint32_t(1)); }); }); });
}
// function 176726
Value w20936(const Call& c) { (void)c;     Value x_116364 = c[0]; 
return element(x_116364, 1.0);
}
// function 176758
Value w20966(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116380 = c.fn->held_()[0];  Value p_116418 = c[0]; 
return ({ const Value t283752 = element(G.PARTS2_5948, p_116418); ({ const Value t283753[] = {get(c2_116380, NM(532), SITE(190678))}; invoke(t283752, NM(2941), SITE(190679), t283753, uint32_t(1)); }); });
}
// function 176784
Value w20984(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116433 = c.fn->held_()[0];  const Value t283814 = c[0]; needObject(t283814); Value q2_116441 = get(t283814, NM(779), SITE(190743)); Value m3_116442 = get(t283814, NM(302), SITE(190744)); Value n3_116443 = c[1]; 
return ({ const Value t283815[] = {glue({get(q2_116441, NM(502), SITE(190745)), TX(2954), get(q2_116441, NM(91), SITE(190746))}), listed({TX(3933), get(q2_116441, NM(221), SITE(190747))}), made(SHAPE(2898), {({ const Value t283816[] = {q2_116441, s2_116433}; call(G.shortly_6004, undefined, t283816, uint32_t(2)); }), ({ const Value t283817 = get(m3_116442, NM(2344), SITE(190748)); !t283817.none() ? t283817 : Value(0.0); }), (truthy(({ const Value t283820 = get(m3_116442, NM(442), SITE(190750)); !truthy(t283820) ? t283820 : Value(!truthy(({ const Value t283818 = regex(TX(3969), ""); ({ const Value t283819[] = {get(m3_116442, NM(442), SITE(190751))}; invoke(t283818, NM(72), SITE(190752), t283819, uint32_t(1)); }); }))); })) ? get(m3_116442, NM(442), SITE(190749)) : TX(2)), Value(!truthy(n3_116443))})}; call(G.go_6014, undefined, t283815, uint32_t(3)); });
}
// bank 176820
Value w21013(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116497 = c[0]; 
Value bad_116498 = ({ const Value t284028[] = {s2_116497}; call(G.hopeless_5954, undefined, t284028, uint32_t(1)); });
return made(SHAPE(2910), {TX(3354), TX(3965), glue({(truthy(get(s2_116497, NM(2190), SITE(190991))) ? glue({TX(16695), ({ const Value t284029[] = {get(get(s2_116497, NM(2190), SITE(190987)), NM(12), SITE(190988))}; call(G.money_5756, undefined, t284029, uint32_t(1)); }), TX(16696), ({ const Value t284030[] = {({ const Value t284031[] = {get(s2_116497, NM(2190), SITE(190989))}; call(G.weekly_5958, undefined, t284031, uint32_t(1)); })}; call(G.money_5756, undefined, t284030, uint32_t(1)); }), TX(16697)}) : (less(get(s2_116497, NM(2121), SITE(190990)), Value(0.0), 0) ? TX(16698) : TX(16699)))}), G.SCREENS_6016, ({ Arr* t284032 = array(3); spread(t284032, ({ const Value t284033[] = {s2_116497}; call(G.base9_6017, undefined, t284033, uint32_t(1)); })); t284032->push(listed({TX(16700), ({ const Value t284034[] = {({ const Value t284035[] = {({ const Value t284036 = get(s2_116497, NM(1516), SITE(190992)); ({ const Value t284037[] = {Value(function(w21014, "", 1, {s2_116497}, 2))}; invoke(t284036, NM(16), SITE(190993), t284037, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t284035, uint32_t(1)); })}; call(G.money_5756, undefined, t284034, uint32_t(1)); })})); spread(t284032, ({ const Value t284042 = ({ const Value t284040 = ({ const Value t284038 = global(NM(50), SITE(190994)); ({ const Value t284039[] = {get(s2_116497, NM(2179), SITE(190995))}; invoke(t284038, NM(71), SITE(190996), t284039, uint32_t(1)); }); }); ({ const Value t284041[] = {Value(function(w21015, "", 1, {}, 2))}; invoke(t284040, NM(70), SITE(190997), t284041, uint32_t(1)); }); }); ({ const Value t284043[] = {Value(function(w21016, "", 1, {}, 2))}; invoke(t284042, NM(16), SITE(190998), t284043, uint32_t(1)); }); })); Value{t284032}; }), listed({made(SHAPE(850), {TX(16701), (less(get(s2_116497, NM(2121), SITE(190999)), Value(0.0), 0) ? TX(16702) : TX(2)), ({ Arr* t284044 = array(4); spread(t284044, (less(get(s2_116497, NM(2121), SITE(191004)), Value(0.0), 0) ? listed({({ const Value t284045[] = {TX(16703), listed({TX(16704)}), made(SHAPE(2911), {Value(((-num(get(s2_116497, NM(2121), SITE(191000)))) + 500.0)), glue({TX(16705), ({ const Value t284046[] = {({ Value t284051 = ({ const Value t284050 = ({ Value t284048; t284048 = ({ const Value t284049 = get(s2_116497, NM(2190), SITE(191001)); if (t284049.none()) goto L284047; get(t284049, NM(12), SITE(191002)); }); L284047: t284048; }); truthy(t284050) ? t284050 : Value(0.0); }); add(t284051, Value((((-num(get(s2_116497, NM(2121), SITE(191003)))) + 500.0) * 1.12))); })}; call(G.money_5756, undefined, t284046, uint32_t(1)); }), TX(2884)}), Value(true)})}; call(G.ch_6013, undefined, t284045, uint32_t(3)); })}) : Value(array()))); spread(t284044, (truthy(({ const Value t284058 = get(s2_116497, NM(2190), SITE(191010)); !truthy(t284058) ? t284058 : Value(less(get(s2_116497, NM(2121), SITE(191011)), Value(0.0), 1)); })) ? ({ const Value t284056 = ({ const Value t284054 = ({ Arr* t284052 = array(1); spread(t284052, ({ const Value t284053[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_116497, NM(2190), SITE(191005)), NM(12), SITE(191006)))))})}; construct(global(NM(306), SITE(191007)), t284053, uint32_t(1)); })); Value{t284052}; }); ({ const Value t284055[] = {Value(function(w21017, "", 1, {s2_116497}, 2))}; invoke(t284054, NM(70), SITE(191008), t284055, uint32_t(1)); }); }); ({ const Value t284057[] = {Value(function(w21018, "", 1, {s2_116497}, 2))}; invoke(t284056, NM(16), SITE(191009), t284057, uint32_t(1)); }); }) : Value(array()))); spread(t284044, (truthy(({ const Value t284062 = get(s2_116497, NM(2190), SITE(191013)); truthy(t284062) ? t284062 : Value(less(get(s2_116497, NM(2121), SITE(191014)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t284060 = ({ const Value t284059[] = {s2_116497}; call(G.loanSizes_5959, undefined, t284059, uint32_t(1)); }); ({ const Value t284061[] = {Value(function(w21019, "", 1, {s2_116497}, 2))}; invoke(t284060, NM(16), SITE(191012), t284061, uint32_t(1)); }); }))); spread(t284044, (truthy(bad_116498) ? listed({({ const Value t284063[] = {TX(16706), listed({TX(3234)}), made(SHAPE(852), {TX(16707)})}; call(G.ch_6013, undefined, t284063, uint32_t(3)); })}) : Value(array()))); Value{t284044}; })}), made(SHAPE(850), {TX(16708), glue({(({ Value t284065 = get(s2_116497, NM(2288), SITE(191019)); less(t284065, ({ const Value t284064[] = {s2_116497}; call(G.stamp2_5870, undefined, t284064, uint32_t(1)); }), 1); }) ? TX(16709) : (truthy(get(s2_116497, NM(2286), SITE(191018))) ? glue({get(s2_116497, NM(2287), SITE(191015)), TX(16710), (less(get(s2_116497, NM(2287), SITE(191016)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16711), Value(Jround(((Jpow(1.45, num(get(s2_116497, NM(2286), SITE(191017)))) - 1.0) * 100.0))), TX(16712)}) : TX(16713)))}), Value(array())}), made(SHAPE(875), {Value(1.0), TX(16714), ({ Value t284066 = G.LEVELNAME_5811; element(t284066, get(s2_116497, NM(677), SITE(191020))); }), TX(16715), ({ const Value t284067 = G.LEVELNAME_5811; ({ const Value t284068[] = {Value(function(w21020, "", 2, {s2_116497}, 2))}; invoke(t284067, NM(16), SITE(191021), t284068, uint32_t(1)); }); })})})});
}
// quiet 177278
Value w21111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t284768; t284768 = ({ const Value t284769 = get(get(get(self, NM(3876), SITE(191935)), NM(863), SITE(191936)), NM(654), SITE(191937)); if (t284769.none()) goto L284767; get(t284769, NM(2194), SITE(191938)); }); L284767: t284768; }))) {
return undefined;
}
(void)({ const Value t284770[] = {get(self, NM(221), SITE(191940))}; call(global(NM(2556), SITE(191939)), undefined, t284770, uint32_t(1)); });
(void)({ const double t284771 = 0.0; set(self, NM(221), Value(t284771), SITE(191941)); t284771; });
(void)({ const Value t284772 = get(get(self, NM(3876), SITE(191942)), NM(2428), SITE(191943)); ({ const Value t284773[] = {TX(1601), made(SHAPE(107), {Value(false)})}; invoke(t284772, NM(2539), SITE(191944), t284773, uint32_t(2)); }); });
(void)({ const bool t284774 = true; set(get(get(get(self, NM(3876), SITE(191945)), NM(863), SITE(191946)), NM(654), SITE(191947)), NM(143), Value(t284774), SITE(191948)); t284774; });
(void)({ const Value t284775 = self; invoke(t284775, NM(40), SITE(191949), nullptr, uint32_t(0)); });
return undefined;
}
// act 178516
Value w21255(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_8401;
}
// still 178533
Value w21272(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_8394;
}
// rest3 178704
Value w21295(const Call& c) { Globals& G = *now_; (void)c;     Value G23_117110 = c[0]; 
return Value((truthy(({ const Value t285580[] = {G23_117110}; call(G.fits_6121, undefined, t285580, uint32_t(1)); })) ? G.DECK3_6112 : 0.0));
}
// function 179717
Value w21441(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180217
Value w21511(const Call& c) { (void)c;   const double fly3_117588 = num(c.fn->held_()[0]); const Value c2_117583 = c.fn->held_()[1];  Value p_117590 = c[0]; 
(void)({ const Value t286875 = p_117590; ({ const Value t286876[] = {TX(16990), TX(4446), Value(0.0)}; invoke(t286875, NM(473), SITE(193693), t286876, uint32_t(3)); }); });
(void)({ const Value t286877 = p_117590; ({ const Value t286878[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4542), Value(0.0)}; invoke(t286877, NM(124), SITE(193694), t286878, uint32_t(3)); }); });
if (truthy(fly3_117588)) {
(void)({ const Value t286879 = p_117590; ({ const Value t286880[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_117583, NM(174), SITE(193695))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16991), Value(0.0)}; invoke(t286879, NM(124), SITE(193696), t286880, uint32_t(3)); }); });
} else {
(void)({ const Value t286881 = p_117590; ({ const Value t286882[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4542), Value(0.006)}; invoke(t286881, NM(117), SITE(193697), t286882, uint32_t(3)); }); });
}
return undefined;
}
// function 181495
Value w21690(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118028 = c[0]; 
(void)({ const Value t288261 = p3_118028; ({ const Value t288262[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t288261, NM(239), SITE(194613), t288262, uint32_t(3)); }); });
(void)({ const Value t288263 = p3_118028; ({ const Value t288264[] = {TX(17172), TX(1926), G.INK14_6241, Value(0.012)}; invoke(t288263, NM(473), SITE(194614), t288264, uint32_t(4)); }); });
{ double n3_118029 = 0.0;
for (; (n3_118029 < 11.0); (n3_118029 = (n3_118029 + 1.0))) {
(void)({ const Value t288266 = p3_118028; ({ const Value t288267[] = {glue({TX(89), Value(((-0.42) + (n3_118029 * 0.08))), TX(17173), Value((0.05 * std::sin((n3_118029 * 3.0)))), TX(17174), Value((0.1 * std::cos((n3_118029 * 2.0)))), TX(67), Value((0.24 + (0.08 * std::sin(n3_118029))))}), Value(0.0), (truthy(double(i32(n3_118029) & i32(1.0))) ? TX(17175) : TX(1925)), Value(0.014)}; invoke(t288266, NM(473), SITE(194615), t288267, uint32_t(4)); }); });
} }
(void)({ const Value t288268 = p3_118028; ({ const Value t288269[] = {TX(17176), Value(0.0), TX(1925), Value(0.02)}; invoke(t288268, NM(473), SITE(194616), t288269, uint32_t(4)); }); });
return undefined;
}
// paint 182960
Value w21825(const Call& c) { (void)c;     Value c2_118417 = c[0]; 
return f6532(c2_118417);
}
// function 183363
Value w21857(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118487 = c[0]; 
Value w_118488 = ({ const Value t289173[] = {TX(3159), get(get(c2_118487, NM(892), SITE(195194)), NM(690), SITE(195195))}; construct(G.Way2_6083, t289173, uint32_t(2)); });
(void)({ const Value t289180 = ({ const Value t289178 = ({ const Value t289176 = ({ const Value t289174 = w_118488; ({ const Value t289175[] = {Value(1.0)}; invoke(t289174, NM(169), SITE(195196), t289175, uint32_t(1)); }); }); ({ const Value t289177[] = {TX(1187), Value(6.4), made(SHAPE(182), {TX(636)})}; invoke(t289176, NM(1140), SITE(195197), t289177, uint32_t(3)); }); }); ({ const Value t289179[] = {TX(1241), Value(1.6)}; invoke(t289178, NM(1140), SITE(195198), t289179, uint32_t(2)); }); }); invoke(t289180, NM(101), SITE(195199), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118488, NM(174), SITE(195200)), listed({listed({Value(1.2), TX(3159), TX(636)})}), Value(array()), Value(function(w21858, "at", 1, {w_118488}, 2))});
}
// function 183373
Value w21861(const Call& c) { (void)c;   const Value x_118498 = c.fn->held_()[0]; const Value t_118495 = c.fn->held_()[1]; const bool sit2_118499 = truthy(c.fn->held_()[2]); const Value u_118497 = c.fn->held_()[3]; const bool back6_118496 = truthy(c.fn->held_()[4]);  Value p_118500 = c[0]; 
return ({ const Value t289201 = p_118500; ({ const Value t289202[] = {x_118498, Value(0.0), Value(function(w21862, "", 1, {t_118495, Value(sit2_118499), u_118497}, 2)), Value(0.0), Value((back6_118496 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t289201, NM(638), SITE(195218), t289202, uint32_t(6)); }); });
}
// at 183404
Value w21869(const Call& c) { (void)c;   const double stop2_118520 = num(c.fn->held_()[0]); const Value P15_118514 = c.fn->held_()[1]; const Value w_118519 = c.fn->held_()[2]; const Value r4_118516 = c.fn->held_()[3]; const Value G23_118515 = c.fn->held_()[4]; const Value a2_118517 = c.fn->held_()[5]; const Value c2_118513 = c.fn->held_()[6]; const double v_118518 = num(c.fn->held_()[7]);  Value t_118524 = c[0]; 
double back6_118525 = ((({ double t289265 = Jmin((stop2_118520 - 0.5), (num(get(P15_118514, NM(526), SITE(195271))) - 0.9)); (t289265 - num(get(P15_118514, NM(690), SITE(195272)))); }) / 1.9) + 1.9); Value m3_118526 = ({ const Value t289266 = w_118519; ({ const Value t289267[] = {t_118524}; invoke(t289266, NM(81), SITE(195273), t289267, uint32_t(1)); }); }); double x_118527 = (less(t_118524, Value(back6_118525), 0) ? Jmin(num(f21868(t_118524, a2_118517, v_118518)), stop2_118520) : Jmin(stop2_118520, ((num(get(m3_118526, NM(7), SITE(195274))) - 0.1) - num(r4_118516)))); bool gone2_118528 = less(t_118524, Value((num(get(w_118519, NM(174), SITE(195275))) - 0.1)), 1);
if ((({ Value t289268 = get(m3_118526, NM(784), SITE(195276)); !equal(t289268, ({ 0.0; undefined; })); }) && less(t_118524, Value(back6_118525), 1))) {
{
(void)({ const double t289269 = (-1.0); set(m3_118526, NM(370), Value(t289269), SITE(195277)); t289269; });
(void)({ const double t289270 = 1.0; set(m3_118526, NM(400), Value(t289270), SITE(195278)); t289270; });
(void)({ const Value t289271 = made(SHAPE(714), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_118526, NM(892), t289271, SITE(195279)); t289271; });
}
}
return made(SHAPE(2952), {m3_118526, (gone2_118528 ? Value(array()) : listed({Value(function(w21870, "", 1, {Value(x_118527), r4_118516, G23_118515, a2_118517, c2_118513}, 2))}))});
}
// function 183444
Value w21886(const Call& c) { (void)c;   const Value t_118565 = c.fn->held_()[0]; const Value t0_118563 = c.fn->held_()[1]; const double x_118561 = num(c.fn->held_()[2]);  Value p_118566 = c[0]; 
double u_118567 = std::fabs(std::sin(((num(t_118565) - num(t0_118563)) * 3.4)));
(void)({ const Value t289362 = p_118566; ({ const Value t289363[] = {listed({listed({Value((x_118561 + 0.14)), Value(1.9)}), listed({Value((x_118561 + 0.22)), Value((2.55 + (0.12 * u_118567)))})}), TX(2783), Value(0.028)}; invoke(t289362, NM(496), SITE(195359), t289363, uint32_t(3)); }); });
(void)({ const Value t289364 = p_118566; ({ const Value t289365[] = {listed({listed({Value((x_118561 + 0.14)), Value((2.55 + (0.12 * u_118567)))}), listed({Value((x_118561 + 0.32)), Value((2.55 + (0.12 * u_118567)))}), listed({Value((x_118561 + 0.3)), Value((2.72 + (0.12 * u_118567)))}), listed({Value((x_118561 + 0.16)), Value((2.72 + (0.12 * u_118567)))})}), TX(17269)}; invoke(t289364, NM(124), SITE(195360), t289365, uint32_t(2)); }); });
return undefined;
}
// function 183587
Value w21923(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118687 = c[0]; 
const Value t289713 = c2_118687; needObject(t289713); Value P15_118688 = get(t289713, NM(892), SITE(195631)); Value x_118689 = add(get(get(get(P15_118688, NM(81), SITE(195632)), NM(891), SITE(195633)), NM(7), SITE(195634)), Value(0.5)); Value w_118690 = ({ const Value t289714[] = {TX(3161), get(P15_118688, NM(690), SITE(195635)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289714, uint32_t(3)); });
(void)({ const Value t289717 = ({ const Value t289715 = w_118690; ({ const Value t289716[] = {add(x_118689, Value(0.4)), Value(1.15), made(SHAPE(182), {TX(3365)})}; invoke(t289715, NM(1136), SITE(195636), t289716, uint32_t(3)); }); }); ({ const Value t289718[] = {Value((-1.0))}; invoke(t289717, NM(169), SITE(195637), t289718, uint32_t(1)); }); });
Value t0_118691 = get(w_118690, NM(174), SITE(195638)); Value SHUT2_118692 = add(t0_118691, Value(1.9));
(void)({ const Value t289725 = ({ const Value t289723 = ({ const Value t289721 = ({ const Value t289719 = w_118690; ({ const Value t289720[] = {TX(1238), Value(2.6)}; invoke(t289719, NM(1140), SITE(195639), t289720, uint32_t(2)); }); }); ({ const Value t289722[] = {TX(1137), Value(1.4)}; invoke(t289721, NM(1140), SITE(195640), t289722, uint32_t(2)); }); }); ({ const Value t289724[] = {get(P15_118688, NM(690), SITE(195641)), Value(1.15)}; invoke(t289723, NM(1136), SITE(195642), t289724, uint32_t(2)); }); }); invoke(t289725, NM(101), SITE(195643), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118690, NM(174), SITE(195644)), Value(array()), listed({listed({SHUT2_118692, TX(568), Value(0.0), Value(0.2)})}), Value(function(w21924, "at", 1, {w_118690, SHUT2_118692, t0_118691, x_118689}, 2))});
}
// tune 184166
Value w22016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118893 = c[0]; Value b_118894 = c[1]; 
return undefined;
Value f3_118895 = ({ const Value t290284 = b_118894; ({ const Value t290285[] = {Value(0.0)}; invoke(t290284, NM(4164), SITE(196135), t290285, uint32_t(1)); }); }); double n3_118896 = double(i32((num(get(b_118894, NM(4162), SITE(196136))) * 0.003)) | i32(0.0)); Value e_118897 = Value(array());
Box* top3_118898 = box(Value(0.0));
{ double i_118903 = 0.0;
for (; ({ double t290287 = (i_118903 + n3_118896); less(Value(t290287), lengthOf(f3_118895, SITE(196137)), 2); }); (void)(i_118903 = (i_118903 + n3_118896))) {
{
double s2_118904 = 0.0;
{ double j_118905 = i_118903;
for (; ({ double t290289 = j_118905; (t290289 < (i_118903 + n3_118896)); }); (j_118905 = (j_118905 + 1.0))) {
(void)(s2_118904 = ({ double t290291 = s2_118904; (t290291 + ({ Value t290290 = element(f3_118895, j_118905); (num(t290290) * num(element(f3_118895, j_118905))); })); }));
} }
(void)({ const Value t290292 = e_118897; ({ const Value t290293[] = {Value(s2_118904)}; invoke(t290292, NM(2), SITE(196138), t290293, uint32_t(1)); }); });
if (({ double t290294 = s2_118904; less(Value(t290294), top3_118898->v, 1); })) {
(void)(top3_118898->v = Value(s2_118904));
}
}
} }
double at19_118899 = (num(({ const Value t290295 = e_118897; ({ const Value t290296[] = {Value(function(w22017, "", 1, {Value(reinterpret_cast<uint64_t>(top3_118898), 0)}, 2))}; invoke(t290295, NM(686), SITE(196139), t290296, uint32_t(1)); }); })) * 0.003); Value d_118900 = ({ double t290299 = (at19_118899 - num(get(({ const Value t290297 = self; ({ const Value t290298[] = {k_118893}; invoke(t290297, NM(2274), SITE(196140), t290298, uint32_t(1)); }); }), NM(140), SITE(196141)))); add(Value(t290299), get(self, NM(1143), SITE(196142))); });
if ((std::fabs(num(d_118900)) < 0.1)) {
(void)({ const Value t290300 = get(self, NM(2283), SITE(196143)); ({ const Value t290301[] = {d_118900}; invoke(t290300, NM(2), SITE(196144), t290301, uint32_t(1)); }); });
}
Value l_118901 = ({ const Value t290303 = ({ Arr* t290302 = array(1); spread(t290302, get(self, NM(2283), SITE(196145))); Value{t290302}; }); ({ const Value t290304[] = {Value(function(w22018, "", 2, {}, 2))}; invoke(t290303, NM(78), SITE(196146), t290304, uint32_t(1)); }); }); Value m3_118902 = ({ const Value t290305 = element(l_118901, double(i32(num(lengthOf(l_118901, SITE(196147)))) >> (u32(1.0) & 31))); truthy(t290305) ? t290305 : Value(0.0); });
(void)({ const Value t290306 = ((std::fabs(num(m3_118902)) > 0.006) ? m3_118902 : Value(0.0)); set(self, NM(1143), t290306, SITE(196148)); t290306; });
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
// function 184840
Value w22112(const Call& c) { (void)c;   const Value G23_119141 = c.fn->held_()[0]; const double up6_119149 = num(c.fn->held_()[1]);  Value p2_119196 = c[0]; 
return ({ const Value t291608 = p2_119196; ({ const Value t291609[] = {get(G23_119141, NM(2149), SITE(197443)), Value(0.0), Value(function(w22113, "", 1, {Value(up6_119149), G23_119141}, 2))}; invoke(t291608, NM(638), SITE(197444), t291609, uint32_t(3)); }); });
}
// function 184904
Value w22121(const Call& c) { (void)c;   const Value S44_119162 = c.fn->held_()[0];  Value m4_119224 = c[0]; 
return ({ const bool t291631 = ({ Value t291627 = get(m4_119224, NM(425), SITE(197470)); equal(t291627, get(S44_119162, NM(425), SITE(197471))); }); t291631 ? Value(t291631) : ({ const bool t291630 = equal(get(S44_119162, NM(425), SITE(197472)), TX(3637)); !t291630 ? Value(t291630) : ({ const Value t291628 = regex(TX(17330), ""); ({ const Value t291629[] = {get(m4_119224, NM(425), SITE(197473))}; invoke(t291628, NM(72), SITE(197474), t291629, uint32_t(1)); }); }); }); });
}
// at19 184973
Value f22132(Value m3_119290, Value y_119291, Value f3_119292, Value p_119281, Value X_119284, Value B14_119287, Value k_119288) { 
return ({ const Value t291794 = p_119281; ({ const Value t291795[] = {({ const Value t291796[] = {m3_119290}; call(X_119284, undefined, t291796, uint32_t(1)); }), Value((num(B14_119287) - (num(y_119291) * num(k_119288)))), f3_119292}; invoke(t291794, NM(81), SITE(197680), t291795, uint32_t(3)); }); });
}
Value w22132(const Call& c) { (void)c; const Value p_119281 = c.fn->held_()[0]; const Value X_119284 = c.fn->held_()[1]; const Value B14_119287 = c.fn->held_()[2]; const Value k_119288 = c.fn->held_()[3]; return Value(f22132(c[0], c[1], c[2], p_119281, X_119284, B14_119287, k_119288)); }
// into 185098
Value w22165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_119342 = c[0]; 
(void)({ const Value t291979 = room9_119342; set(get(get(self, NM(606), SITE(197833)), NM(2855), SITE(197834)), NM(647), t291979, SITE(197835)); t291979; });
(void)({ const Value t291980 = get(self, NM(606), SITE(197836)); invoke(t291980, NM(35), SITE(197837), nullptr, uint32_t(0)); });
(void)({ Value t291982; t291982 = ({ const Value t291986 = ({ const Value t291983 = get(get(self, NM(488), SITE(197838)), NM(4460), SITE(197839)); if (t291983.none()) goto L291981; const Value t291984 = get(t291983, NM(2590), SITE(197840)); if (t291984.none()) goto L291981; ({ const Value t291985[] = {TX(17346)}; call(t291984, t291983, t291985, uint32_t(1)); }); }); ({ const Value t291987[] = {Value(function(w22166, "", 1, {room9_119342}, 2))}; invoke(t291986, NM(21), SITE(197841), t291987, uint32_t(1)); }); }); L291981: t291982; });
return undefined;
}
// function 185508
Value w22239(const Call& c) { (void)c;   const Value d_119531 = c.fn->held_()[0];  Value c2_119532 = c[0]; 
return f6689(c2_119532, d_119531);
}
// function 185640
Value w22256(const Call& c) { (void)c;     Value p3_119577 = c[0]; 
(void)({ const Value t292472 = p3_119577; ({ const Value t292473[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(661), Value(0.022)}; invoke(t292472, NM(496), SITE(198259), t292473, uint32_t(3)); }); });
(void)({ const Value t292474 = p3_119577; ({ const Value t292475[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(4162), Value(0.0)}; invoke(t292474, NM(124), SITE(198260), t292475, uint32_t(3)); }); });
return undefined;
}
// sounds 185807
Value w22280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_119625 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_119634 = c[0]; Value info_119635 = c[1]; 
Value f3_119636 = ({ const Value t292594[] = {null}; construct(_Film_119625->v, t292594, uint32_t(1)); }); Value l_119637 = ({ const Value t292595[] = {(equal(get(q2_119634, NM(647), SITE(198369)), TX(3159)) ? listed({TX(4497), TX(17421), TX(1589)}) : Value(array()))}; construct(global(NM(306), SITE(198370)), t292595, uint32_t(1)); });
{ try {
(void)({ const Value t292597 = f3_119636; ({ const Value t292598[] = {({ Obj* t292599 = object(2); copyInto(t292599, q2_119634); t292599->put(NM(3763), info_119635); Value{t292599}; })}; invoke(t292597, NM(233), SITE(198371), t292598, uint32_t(1)); }); });
(void)({ const Value t292600 = f3_119636; ({ const Value t292601[] = {Value(440.0), Value(330.0)}; invoke(t292600, NM(4309), SITE(198372), t292601, uint32_t(2)); }); });
for (Walk t292602(({ const Value t292607 = get(({ const Value t292603 = q2_119634; ({ const Value t292604[] = {({ Obj* t292605 = object(3); copyInto(t292605, ({ const Value t292606 = f3_119636; invoke(t292606, NM(2220), SITE(198373), nullptr, uint32_t(0)); })); t292605->put(NM(647), get(q2_119634, NM(647), SITE(198374))); t292605->put(NM(779), get(f3_119636, NM(779), SITE(198375))); Value{t292605}; })}; invoke(t292603, NM(1112), SITE(198376), t292604, uint32_t(1)); }); }), NM(2425), SITE(198377)); truthy(t292607) ? t292607 : Value(array()); })); t292602.next();) { Value c2_119638 = t292602.now();
(void)({ const Value t292608 = l_119637; ({ const Value t292609[] = {element(c2_119638, 1.0)}; invoke(t292608, NM(307), SITE(198378), t292609, uint32_t(1)); }); });
}
}
 catch (Thrown& t292596) { (void)t292596; Value e_119639 = t292596.v;
(void)({ const Value t292610 = global(NM(2510), SITE(198379)); ({ const Value t292611[] = {TX(4925), e_119639}; invoke(t292610, NM(32), SITE(198380), t292611, uint32_t(2)); }); });
} }
return l_119637;
}
// walkRound 185939
Value w22302(const Call& c) { Globals& G = *now_; (void)c;     Value s2_119672 = c[0]; Value id_119673 = c[1]; 
Value l_119674 = ({ const Value t292829 = get(s2_119672, NM(1318), SITE(198561)); ({ const Value t292830[] = {Value(function(w22303, "", 1, {id_119673}, 2))}; invoke(t292829, NM(208), SITE(198562), t292830, uint32_t(1)); }); });
return (truthy(l_119674) ? made(SHAPE(1096), {TX(225), ({ const Value t292831[] = {s2_119672, l_119674, G.coatOf2_5846}; call(G.dataOf_6406, undefined, t292831, uint32_t(3)); })}) : null);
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
// lay 187430
Value w22478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_120511 = c[0]; Value z_120512 = c[1]; Value f3_120513 = c[2]; Value t295036 = c[3]; if (t295036.undef()) t295036 = Value(0.0); Value dx_120514 = t295036; Value t295037 = c[4]; if (t295037.undef()) t295037 = Value(0.0); Value dy_120515 = t295037; 
const Value t295038 = self; needObject(t295038); Value x_120516 = get(t295038, NM(7), SITE(200227)); Value L5_120517 = get(t295038, NM(207), SITE(200228)); Value k_120518 = get(L5_120517, NM(152), SITE(200229)); Value cx_120519 = add((equal(Value(kindOf(n3_120511)), TX(1963)) ? element(get(L5_120517, NM(331), SITE(200230)), n3_120511) : element(n3_120511, 0.0)), dx_120514); Value cy_120520 = add((equal(Value(kindOf(n3_120511)), TX(1963)) ? get(L5_120517, NM(330), SITE(200231)) : element(n3_120511, 1.0)), dy_120515); double sh4_120521 = ({ double t295041 = ({ double t295040 = ({ double t295039 = G.F5_6499; (t295039 * ((num(get(self, NM(4), SITE(200232))) / 2.0) - num(cx_120519))); }); (t295040 / Jmax(60.0, (num(cy_120520) - num(get(L5_120517, NM(2706), SITE(200233)))))); }); (t295041 * num(get(L5_120517, NM(245), SITE(200234)))); });
(void)({ const Value t295042 = x_120516; invoke(t295042, NM(35), SITE(200235), nullptr, uint32_t(0)); });
(void)({ const Value t295043 = x_120516; ({ const Value t295044[] = {k_120518, Value(0.0), Value((num(k_120518) * sh4_120521)), Value(({ double t295045 = (-num(k_120518)); (t295045 * G.F5_6499); })), cx_120519, Value((num(cy_120520) - ({ double t295046 = (num(z_120512) * num(k_120518)); (t295046 * G.UP2_6500); })))}; invoke(t295043, NM(1536), SITE(200236), t295044, uint32_t(6)); }); });
(void)({ const Value t295048 = ({ const Value t295047 = TX(225); set(x_120516, NM(325), t295047, SITE(200237)); t295047; }); set(x_120516, NM(303), t295048, SITE(200238)); t295048; });
(void)({ const Value t295049[] = {({ const Value t295050[] = {x_120516, k_120518}; construct(G.Pen5_6492, t295050, uint32_t(2)); })}; call(f3_120513, undefined, t295049, uint32_t(1)); });
(void)({ const Value t295051 = x_120516; invoke(t295051, NM(40), SITE(200239), nullptr, uint32_t(0)); });
return undefined;
}
// function 188022
Value w22577(const Call& c) { (void)c;     Value p2_120857 = c[0]; 
return ({ const Value t295848 = p2_120857; ({ const Value t295849[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t295848, NM(239), SITE(200784), t295849, uint32_t(4)); }); });
}
// function 188322
Value w22617(const Call& c) { (void)c;     Value p3_121038 = c[0]; 
(void)({ const Value t296330 = p3_121038; ({ const Value t296331[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17465), Value(0.0)}; invoke(t296330, NM(472), SITE(201091), t296331, uint32_t(6)); }); });
(void)({ const Value t296332 = p3_121038; ({ const Value t296333[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t296332, NM(470), SITE(201092), t296333, uint32_t(5)); }); });
(void)({ const Value t296334 = p3_121038; ({ const Value t296335[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t296334, NM(470), SITE(201093), t296335, uint32_t(6)); }); });
return undefined;
}
// live 189557
Value w22807(const Call& c) { Globals& G = *now_; (void)c;     Value p_121657 = c[0]; Value t_121658 = c[1]; 
for (Walk t297887(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t297887.next();) { const Value t297888 = listOf(t297887.now()); Value a2_121661 = element(t297888, 0.0); Value d_121662 = element(t297888, 1.0);
{
(void)({ const Value t297889 = p_121657; ({ const Value t297890[] = {Value(((num(a2_121661) - (num(d_121662) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(18045)}; invoke(t297889, NM(61), SITE(201740), t297890, uint32_t(5)); }); });
(void)({ const Value t297891 = p_121657; ({ const Value t297892[] = {Value(({ double t297893 = (num(a2_121661) - (num(d_121662) * 0.2)); Jmin(t297893, num(add(a2_121661, Value((num(d_121662) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17879)}; invoke(t297891, NM(61), SITE(201741), t297892, uint32_t(5)); }); });
}
}
(void)({ const Value t297894[] = {p_121657, Value(1.2), TX(3155), made(SHAPE(3094), {t_121658, TX(1467), TX(1078), TX(1944)})}; call(G.man2_6577, undefined, t297894, uint32_t(4)); });
Value u_121659 = (less(t_121658, Value(4.4), 0) ? ({ const Value t297895[] = {t_121658, Value(2.2), Value(4.3)}; call(G.st5_6524, undefined, t297895, uint32_t(3)); }) : Value((1.0 - num(({ const Value t297896[] = {t_121658, Value(5.2), Value(6.7)}; call(G.st5_6524, undefined, t297896, uint32_t(3)); }))))); Value X_121660 = ({ const Value t297897[] = {Value(3.36), Value(2.35), u_121659}; call(G.mix37_6569, undefined, t297897, uint32_t(3)); });
(void)({ const Value t297898[] = {p_121657, Value(4.2), TX(3071), ({ Obj* t297899 = object(4); t297899->put(NM(174), t_121658); t297899->put(NM(370), Value((-1.0))); t297899->put(NM(361), TX(1468)); copyInto(t297899, ((less(t_121658, Value(1.8), 1) && less(t_121658, Value(7.0), 0)) ? made(SHAPE(1041), {made(SHAPE(1716), {Value(0.47), Value((0.12 + (0.3 * num(u_121659)))), listed({Value(({ double t297901 = ((4.2 - num(X_121660)) - 0.16); (t297901 - (0.52 * num(({ const Value t297900[] = {Value((0.12 + (0.3 * num(u_121659))))}; call(G.sin10_6572, undefined, t297900, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t297902[] = {Value((0.12 + (0.3 * num(u_121659))))}; call(G.cos9_6573, undefined, t297902, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_121658, Value(7.0), 3) ? made(SHAPE(1041), {made(SHAPE(1716), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t297899}; })}; call(G.man2_6577, undefined, t297898, uint32_t(4)); });
(void)({ const Value t297903 = p_121657; ({ const Value t297904[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4917), G.INK21_6567, Value(0.01)}; invoke(t297903, NM(61), SITE(201742), t297904, uint32_t(7)); }); });
for (Walk t297905(listed({Value(1.85), Value(3.6)})); t297905.next();) { Value a2_121663 = t297905.now();
(void)({ const Value t297906 = p_121657; ({ const Value t297907[] = {a2_121663, Value(0.3), Value(0.06), Value(0.4), TX(17879)}; invoke(t297906, NM(61), SITE(201743), t297907, uint32_t(5)); }); });
}
(void)({ const Value t297908 = p_121657; ({ const Value t297909[] = {Value(2.05), Value(0.75), Value(function(w22808, "", 1, {}, 2))}; invoke(t297908, NM(638), SITE(201744), t297909, uint32_t(3)); }); });
(void)({ const Value t297910 = p_121657; ({ const Value t297911[] = {Value(2.62), Value(0.75), Value(function(w22809, "", 1, {}, 2))}; invoke(t297910, NM(638), SITE(201745), t297911, uint32_t(3)); }); });
(void)({ const Value t297912 = p_121657; ({ const Value t297913[] = {Value(3.55), Value(0.75), Value(function(w22810, "", 1, {}, 2))}; invoke(t297912, NM(638), SITE(201746), t297913, uint32_t(3)); }); });
(void)({ const Value t297914 = p_121657; ({ const Value t297915[] = {X_121660, Value(0.75), Value(function(w22811, "", 1, {t_121658}, 2))}; invoke(t297914, NM(638), SITE(201747), t297915, uint32_t(3)); }); });
if (less(t_121658, Value(6.75), 1)) {
(void)({ const Value t297916 = p_121657; ({ const Value t297917[] = {Value(3.2), Value(0.75), Value(function(w22812, "", 1, {}, 2))}; invoke(t297916, NM(638), SITE(201748), t297917, uint32_t(3)); }); });
}
return undefined;
}
// function 190883
Value w23002(const Call& c) { (void)c;     Value p2_122246 = c[0]; 
(void)({ const Value t299454 = p2_122246; ({ const Value t299455[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(18173)}; invoke(t299454, NM(472), SITE(202525), t299455, uint32_t(5)); }); });
(void)({ const Value t299456 = p2_122246; ({ const Value t299457[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(18173), Value(0.022)}; invoke(t299456, NM(496), SITE(202526), t299457, uint32_t(3)); }); });
(void)({ const Value t299458 = p2_122246; ({ const Value t299459[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(18173), Value(0.018)}; invoke(t299458, NM(275), SITE(202527), t299459, uint32_t(7)); }); });
return undefined;
}
// railheld 191007
Value w23024(const Call& c) { (void)c;      
return f6791(1.0);
}
// live 191306
Value w23071(const Call& c) { Globals& G = *now_; (void)c;     Value p_122418 = c[0]; Value t_122419 = c[1]; Value q2_122420 = c[2]; 
if (truthy(get(q2_122420, NM(1077), SITE(202758)))) {
(void)({ const Value t300012[] = {p_122418, get(q2_122420, NM(1077), SITE(202759)), Value(5.2), Value(1.0), made(SHAPE(988), {Value(1.0)})}; call(G.auto_6581, undefined, t300012, uint32_t(5)); });
}
(void)({ const Value t300013 = q2_122420; ({ const Value t300014[] = {p_122418, t_122419, TX(3882), Value(2.4), made(SHAPE(636), {TX(1400)})}; invoke(t300013, NM(2205), SITE(202760), t300014, uint32_t(5)); }); });
double y_122421 = (2.1 + (0.1 * num(({ const Value t300015[] = {Value((num(t_122419) * 0.5))}; call(G.sin12_6625, undefined, t300015, uint32_t(1)); }))));
(void)({ const Value t300016 = p_122418; ({ const Value t300017[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_122421 + 0.2))})}), TX(4786), Value(0.015)}; invoke(t300016, NM(117), SITE(202761), t300017, uint32_t(3)); }); });
(void)({ const Value t300018 = p_122418; ({ const Value t300019[] = {Value(4.78), Value(y_122421), Value(0.24), Value(0.2), TX(4382)}; invoke(t300018, NM(61), SITE(202762), t300019, uint32_t(5)); }); });
return undefined;
}
// function 191492
Value w23097(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_122504 = c.fn->held_()[0]; const Value t_122503 = c.fn->held_()[1];  Value p2_122505 = c[0]; 
(void)({ const Value t300203 = p2_122505; ({ const Value t300204[] = {TX(18420), TX(800), G.INK22_6622, Value(0.0042)}; invoke(t300203, NM(473), SITE(202856), t300204, uint32_t(4)); }); });
(void)({ const Value t300205 = p2_122505; ({ const Value t300206[] = {TX(18421), TX(5879), G.INK22_6622, Value(0.003)}; invoke(t300205, NM(473), SITE(202857), t300206, uint32_t(4)); }); });
(void)({ const Value t300207 = p2_122505; ({ const Value t300208[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18422), Value(0.012)}; invoke(t300207, NM(117), SITE(202858), t300208, uint32_t(3)); }); });
(void)({ const Value t300209 = p2_122505; ({ const Value t300210[] = {TX(18423), TX(18166), Value(0.0)}; invoke(t300209, NM(473), SITE(202859), t300210, uint32_t(3)); }); });
if (truthy(wet7_122504)) {
{ double i_122506 = 0.0;
for (; (i_122506 < 9.0); (i_122506 = (i_122506 + 1.0))) {
{
double u_122507 = Jmod(num(({ double t300213 = (num(t_122503) * 0.35); add(Value(t300213), ({ const Value t300212[] = {Value(i_122506), Value(3.0)}; call(G.hash_268, undefined, t300212, uint32_t(2)); })); })), 1.0);
(void)({ const Value t300214 = p2_122505; ({ const Value t300215[] = {Value(((-0.12) + (0.27 * num(({ const Value t300216[] = {Value(i_122506), Value(1.0)}; call(G.hash_268, undefined, t300216, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_122507))), Value(0.004), Value(0.009), TX(18424), Value(0.0)}; invoke(t300214, NM(472), SITE(202860), t300215, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 191506
Value w23101(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_122517 = c.fn->held_()[0];  Value p2_122519 = c[0]; 
(void)({ const Value t300225 = p2_122519; ({ const Value t300226[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_6622, Value(0.022)}; invoke(t300225, NM(275), SITE(202864), t300226, uint32_t(7)); }); });
(void)({ const Value t300227 = p2_122519; ({ const Value t300228[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_122517, Value(0.015)}; invoke(t300227, NM(275), SITE(202865), t300228, uint32_t(7)); }); });
(void)({ const Value t300229 = p2_122519; ({ const Value t300230[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_122517, G.INK22_6622, Value(0.01), Value(0.003)}; invoke(t300229, NM(61), SITE(202866), t300230, uint32_t(8)); }); });
(void)({ const Value t300231 = p2_122519; ({ const Value t300232[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(18425), G.INK22_6622, Value(0.002)}; invoke(t300231, NM(472), SITE(202867), t300232, uint32_t(7)); }); });
(void)({ const Value t300233 = p2_122519; ({ const Value t300234[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(18426), Value(0.0)}; invoke(t300233, NM(61), SITE(202868), t300234, uint32_t(6)); }); });
return undefined;
}
// paper 191612
Value w23129(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122599 = c[0]; 
return ({ const Value t300400[] = {Value(0.5), Value(0.0), Value(function(w23130, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_122599, NM(1137), SITE(202947)), TX(630)) ? listed({listed({Value(0.3), TX(1143), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(1143), Value((-10.0)), Value(0.5)})})), Value(function(w23132, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300400, uint32_t(4)); });
}
// glass 191661
Value w23137(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122631 = c[0]; 
return ({ const Value t300485[] = {Value(0.98), Value(0.0), Value(function(w23138, "", 4, {}, 2)), made(SHAPE(3186), {(less(({ Value t300487; t300487 = ({ const Value t300488 = get(q2_122631, NM(267), SITE(202985)); if (t300488.none()) goto L300486; get(t300488, NM(126), SITE(202986)); }); L300486: t300487; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t300490; t300490 = ({ const Value t300491 = get(q2_122631, NM(267), SITE(202987)); if (t300491.none()) goto L300489; get(t300491, NM(126), SITE(202988)); }); L300489: t300490; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4714), Value((-18.0)), Value(0.5)})}), Value(function(w23139, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300485, uint32_t(4)); });
}
// over 191711
Value w23147(const Call& c) { (void)c;     Value p_122663 = c[0]; 
return ({ const Value t300589 = p_122663; ({ const Value t300590[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t300589, NM(470), SITE(203031), t300590, uint32_t(5)); }); });
}
// function 191789
Value w23163(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122713 = c.fn->held_()[0];  Value p2_122717 = c[0]; Value h4_122718 = c[1]; 
return ({ const Value t300736[] = {p2_122717, add(element(h4_122718, 0.0), Value(0.1)), element(h4_122718, 1.0), Value(0.95), t_122713, Value(1.0)}; call(G.helmet2_6681, undefined, t300736, uint32_t(6)); });
}
// over 191814
Value w23170(const Call& c) { Globals& G = *now_; (void)c;     Value p_122738 = c[0]; Value t_122739 = c[1]; 
(void)({ const Value t300771 = p_122738; ({ const Value t300772[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t300771, NM(470), SITE(203113), t300772, uint32_t(6)); }); });
{ double i_122740 = 0.0;
for (; (i_122740 < 6.0); (i_122740 = (i_122740 + 1.0))) {
{
double u_122741 = Jmod(num(({ double t300775 = (num(t_122739) * 0.12); add(Value(t300775), ({ const Value t300774[] = {Value(i_122740), Value(5.0)}; call(G.hash_268, undefined, t300774, uint32_t(2)); })); })), 1.0);
(void)({ const Value t300776 = p_122738; ({ const Value t300777[] = {Value((1.1 + (0.7 * num(({ const Value t300778[] = {Value(i_122740), Value(1.0)}; call(G.hash_268, undefined, t300778, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_122741))), Value(0.006), glue({TX(350), Value((0.6 * (1.0 - u_122741))), TX(22)}), Value(0.0)}; invoke(t300776, NM(171), SITE(203114), t300777, uint32_t(5)); }); });
}
} }
return undefined;
}
// cross 191920
Value w23196(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122812 = c[0]; 
return ({ const Value t300937[] = {Value(0.9), Value(0.0), Value(function(w23197, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(4247), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18343), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w23198, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300937, uint32_t(4)); });
}
// function 192190
Value w23251(const Call& c) { Globals& G = *now_; (void)c;     Value p_122980 = c[0]; Value w_122981 = c[1]; Value h4_122982 = c[2]; 
(void)({ const Value t301345[] = {p_122980, w_122981, h4_122982, TX(18623)}; call(G.speck2_6677, undefined, t301345, uint32_t(4)); });
return undefined;
}
// live 193174
Value w23429(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123571 = c.fn->held_()[0]; const double W9_123576 = num(c.fn->held_()[1]); const double X_123577 = num(c.fn->held_()[2]); const double gap3_123575 = num(c.fn->held_()[3]);  Value p_123579 = c[0]; Value t_123580 = c[1]; 
if (truthy(get(({ Value t302912 = G.LAND3_6743; element(t302912, get(q2_123571, NM(104), SITE(204626))); }), NM(244), SITE(204627)))) {
(void)({ const Value t302913[] = {p_123579, Value(W9_123576), t_123580, Value(0.0)}; call(G.sitters_6752, undefined, t302913, uint32_t(4)); });
}
Value far8_123581 = listed({element(get(q2_123571, NM(2211), SITE(204628)), 0.0), element(get(q2_123571, NM(2211), SITE(204629)), 2.0)}); Value near14_123582 = listed({get(q2_123571, NM(1077), SITE(204630)), element(get(q2_123571, NM(2211), SITE(204631)), 1.0)});
(void)({ const Value t302914 = far8_123581; ({ const Value t302915[] = {Value(function(w23431, "", 2, {p_123579, Value(X_123577), Value(gap3_123575), t_123580}, 2))}; invoke(t302914, NM(21), SITE(204632), t302915, uint32_t(1)); }); });
(void)({ const Value t302916 = near14_123582; ({ const Value t302917[] = {Value(function(w23433, "", 2, {p_123579, Value(X_123577), Value(gap3_123575), t_123580}, 2))}; invoke(t302916, NM(21), SITE(204633), t302917, uint32_t(1)); }); });
Value u_123584 = ({ const Value t302918[] = {t_123580, Value(4.6), Value(5.4)}; call(G.st5_6524, undefined, t302918, uint32_t(3)); });
(void)({ const Value t302919[] = {p_123579, Value((W9_123576 - 1.0)), q2_123571, made(SHAPE(3104), {t_123580, Value((-1.0)), TX(509), made(SHAPE(1704), {Value((-0.02)), listed({({ const Value t302920[] = {Value(0.12), Value(0.2), u_123584}; call(G.mix39_6707, undefined, t302920, uint32_t(3)); }), ({ const Value t302921[] = {Value((-0.4)), Value(0.46), u_123584}; call(G.mix39_6707, undefined, t302921, uint32_t(3)); })}), listed({Value((-0.05)), Value((-0.5))})})})}; call(G.host3_6754, undefined, t302919, uint32_t(4)); });
if ((less(u_123584, Value(0.0), 1) || less(t_123580, Value(0.01), 0))) {
(void)({ const Value t302922 = p_123579; ({ const Value t302923[] = {u_123584, Value(function(w23434, "", 1, {Value(W9_123576), q2_123571, t_123580}, 2))}; invoke(t302922, NM(1200), SITE(204634), t302923, uint32_t(2)); }); });
}
return undefined;
}
// function 193177
Value w23431(const Call& c) { Globals& G = *now_; (void)c;   const Value p_123579 = c.fn->held_()[0]; const double X_123577 = num(c.fn->held_()[1]); const double gap3_123575 = num(c.fn->held_()[2]); const Value t_123580 = c.fn->held_()[3];  Value c2_123586 = c[0]; Value k_123587 = c[1]; 
if (truthy(c2_123586)) {
(void)({ const Value t302926 = p_123579; ({ const Value t302927[] = {Value(({ double t302929 = ((X_123577 - 0.05) - (num(add(k_123587, Value(0.5))) * gap3_123575)); (t302929 - (num(({ const Value t302928[] = {c2_123586}; call(G.long3_6579, undefined, t302928, uint32_t(1)); })) * 0.47)); })), Value(0.27), Value(function(w23432, "", 1, {c2_123586, k_123587, t_123580}, 2)), Value(0.0), Value(0.94)}; invoke(t302926, NM(638), SITE(204635), t302927, uint32_t(5)); }); });
}
return undefined;
}
// over 193373
Value w23463(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_123650 = c.fn->held_()[0]; const double X_123652 = num(c.fn->held_()[1]);  Value p_123674 = c[0]; Value t_123675 = c[1]; 
bool on14_123676 = (equal(pull2_123650, TX(770)) && less(({ const Value t303154[] = {Value((num(t_123675) * 8.0))}; call(G.sin13_6708, undefined, t303154, uint32_t(1)); }), Value(0.0), 1));
if (on14_123676) {
(void)({ const Value t303155 = p_123674; ({ const Value t303156[] = {Value(((X_123652 + 0.45) + 2.15)), Value(2.06), Value(0.55), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(0.8)}; invoke(t303155, NM(470), SITE(204732), t303156, uint32_t(5)); }); });
}
(void)({ const Value t303157 = p_123674; ({ const Value t303158[] = {Value(((X_123652 + 0.45) + 3.6)), Value((equal(pull2_123650, TX(180)) ? 1.0 : 0.8)), Value(0.7), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t303157, NM(470), SITE(204733), t303158, uint32_t(5)); }); });
return undefined;
}
// function 194035
Value w23569(const Call& c) { (void)c;   const Value s2_123872 = c.fn->held_()[0];  Value __123873 = c[0]; Value k_123874 = c[1]; 
return glue({TX(18938), (less(k_123874, get(s2_123872, NM(2188), SITE(205616)), 0) ? TX(2613) : TX(2)), TX(14145)});
}
// box11 194218
Value w23664(const Call& c) { (void)c;   const Value on14_124090 = c.fn->held_()[0];  Value x_124094 = c[0]; const Value t304711 = listOf(c[1]); Value y_124095 = element(t304711, 0.0); Value hh_124096 = element(t304711, 1.0); Value id_124097 = c[2]; Value t_124098 = c[3]; 
return glue({TX(3000), x_124094, TX(2988), y_124095, TX(19083), hh_124096, TX(19084), (truthy(({ const Value t304719 = on14_124090; ({ const Value t304720[] = {id_124097}; invoke(t304719, NM(443), SITE(206296), t304720, uint32_t(1)); }); })) ? TX(2613) : (truthy(({ const Value t304718 = ({ const Value t304714 = ({ const Value t304712 = on14_124090; ({ const Value t304713[] = {TX(2687)}; invoke(t304712, NM(443), SITE(206294), t304713, uint32_t(1)); }); }); !truthy(t304714) ? t304714 : Value(equal(id_124097, TX(74))); }); truthy(t304718) ? t304718 : ({ const Value t304717 = ({ const Value t304715 = on14_124090; ({ const Value t304716[] = {TX(6148)}; invoke(t304715, NM(443), SITE(206295), t304716, uint32_t(1)); }); }); !truthy(t304717) ? t304717 : Value(equal(id_124097, TX(2585))); }); })) ? TX(3561) : TX(2))), TX(3002), (truthy(t_124098) ? glue({TX(19085), add(x_124094, Value(15.0)), TX(2988), add(add(y_124095, Value((num(hh_124096) / 2.0))), Value(3.0)), TX(5155), (truthy(({ const Value t304721 = on14_124090; ({ const Value t304722[] = {id_124097}; invoke(t304721, NM(443), SITE(206297), t304722, uint32_t(1)); }); })) ? TX(2613) : TX(2)), TX(5098), t_124098, TX(19086)}) : TX(2))});
}
// function 194258
Value w23691(const Call& c) { Globals& G = *now_; (void)c;     Value x_124150 = c[0]; 
return glue({TX(2862), ({ const Value t304863[] = {x_124150}; call(G.h3_6769, undefined, t304863, uint32_t(1)); }), TX(2804)});
}
// function 194294
Value w23712(const Call& c) { (void)c;     Value f3_124191 = c[0]; 
return Value(!equal(element(f3_124191, 0.0), TX(3965)));
}
// keyUp 195799
Value w23875(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_6957)) {
{
(void)({ const Value t306195[] = {G.keyT_6957}; call(global(NM(1335), SITE(207739)), undefined, t306195, uint32_t(1)); });
(void)(G.keyT_6957 = Value(0.0));
if (equal(G.keyIs_6958, TX(3027))) {
if (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t306196[] = {Value(true)}; call(G.crank7_6971, undefined, t306196, uint32_t(1)); });
 } else { (void)({ const Value t306197[] = {Value(false)}; call(G.power_6963, undefined, t306197, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_6958, TX(3561))) {
(void)({ const Value t306198[] = {TX(19272), TX(2), Value(1500.0)}; call(G.say4_8514, undefined, t306198, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t306199 = G.cranking_6970; !truthy(t306199) ? t306199 : Value(!truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t306200[] = {Value(false)}; call(G.crank7_6971, undefined, t306200, uint32_t(1)); });
if (((equal(G.keyIs_6958, TX(3027)) && ({ double t306203 = ({ Value t306202 = ({ const Value t306201 = global(NM(218), SITE(207740)); invoke(t306201, NM(219), SITE(207741), nullptr, uint32_t(0)); }); (num(t306202) - num(G.keyAt_6959)); }); (t306203 < G.TAP2_6956); })) && !less(get(get(G.host4_6791, NM(219), SITE(207742)), NM(2543), SITE(207743)), Value(0.0), 1))) {
(void)({ const Value t306204[] = {Value(false)}; call(G.power_6963, undefined, t306204, uint32_t(1)); });
}
}
}
(void)(G.keyIs_6958 = TX(2));
return undefined;
}
// peek 195946
Value w23913(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306330 = get(G.body2_6784, NM(18), SITE(207866)); ({ const Value t306331[] = {TX(5354)}; invoke(t306330, NM(307), SITE(207867), t306331, uint32_t(1)); }); });
(void)({ const Value t306332[] = {G.peekT_6992}; call(global(NM(1335), SITE(207868)), undefined, t306332, uint32_t(1)); });
(void)(G.peekT_6992 = ({ const Value t306333[] = {Value(function(w23914, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(223), SITE(207869)), undefined, t306333, uint32_t(2)); }));
return undefined;
}
// function 195994
Value w23928(const Call& c) { (void)c;   const Value e_124455 = c.fn->held_()[0];   
return ({ const Value t306391 = get(e_124455, NM(18), SITE(207916)); ({ const Value t306392[] = {TX(771)}; invoke(t306391, NM(2593), SITE(207917), t306392, uint32_t(1)); }); });
}
// togTc 196186
Value w23939(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306515[] = {TX(5168)}; call(G.flip3_7014, undefined, t306515, uint32_t(1)); });
}
// level 196458
Value w24008(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19430), ({ const Value t306853 = ({ const Value t306851 = G.LEVELS3_4808; ({ const Value t306852[] = {Value(function(w24009, "", 2, {}, 2))}; invoke(t306851, NM(16), SITE(208340), t306852, uint32_t(1)); }); }); ({ const Value t306854[] = {TX(2)}; invoke(t306853, NM(17), SITE(208341), t306854, uint32_t(1)); }); }), TX(2849), (truthy(lengthOf(({ const Value t306856[] = {get(G.S43_6810, NM(677), SITE(208345)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t306856, uint32_t(2)); }), SITE(208346))) ? glue({TX(19431), get(G.S43_6810, NM(677), SITE(208342)), TX(19432), get(({ Value t306855 = G.LEVELS3_4808; element(t306855, get(G.S43_6810, NM(677), SITE(208343))); }), NM(91), SITE(208344)), TX(5146)}) : TX(2)), TX(19433)});
}
// function 198598
Value w24335(const Call& c) { Globals& G = *now_; (void)c;   const Value k_124973 = c.fn->held_()[0];   
(void)({ const Value t308711 = k_124973; set(G.WARM_37, NM(152), t308711, SITE(209898)); t308711; });
return undefined;
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)w104, "traffic.js:53 front"},
{(const void*)w229, "carpipes.js:25 function"},
{(const void*)f253, "carart.js:1380 f3"},
{(const void*)f398, "mould.js:32 note2"},
{(const void*)f421, "germanykit.js:7 Y"}, {(const void*)w421, "germanykit.js:7 Y"},
{(const void*)w462, "form.js:50 function"},
{(const void*)f569, "window.js:20 ink2"},
{(const void*)w643, "road.js:124 function"},
{(const void*)w681, "road.js:165 function"},
{(const void*)w1000, "figure.js:206 cup"},
{(const void*)w1001, "figure.js:206 can"},
{(const void*)w1077, "figure.js:215 box"},
{(const void*)w1163, "wildkin.js:99 function"},
{(const void*)w1253, "roadstop.js:34 function"},
{(const void*)w1333, "restplace.js:82 function"},
{(const void*)f1336, "restplace.js:84 board"},
{(const void*)g1359, "stationlocal.js:59 function"}, {(const void*)w1359, "stationlocal.js:59 function"},
{(const void*)w1362, "stationlocal.js:61 function"},
{(const void*)g1417, "stationlocal.js:95 function"}, {(const void*)w1417, "stationlocal.js:95 function"},
{(const void*)w1484, "stationlocal.js:134 function"},
{(const void*)g1538, "stationwild.js:8 police"}, {(const void*)w1538, "stationwild.js:8 police"},
{(const void*)g1625, "stationwild.js:50 function"}, {(const void*)w1625, "stationwild.js:50 function"},
{(const void*)w1629, "stationwild.js:53 function"},
{(const void*)w1660, "stationwild.js:60 function"},
{(const void*)w1726, "stationrest.js:58 function"},
{(const void*)g1734, "stationrest.js:63 function"}, {(const void*)w1734, "stationrest.js:63 function"},
{(const void*)g1779, "stationmoonrest.js:23 function"}, {(const void*)w1779, "stationmoonrest.js:23 function"},
{(const void*)g1808, "stationmoonrest.js:41 function"}, {(const void*)w1808, "stationmoonrest.js:41 function"},
{(const void*)w1860, "stationmoon.js:20 function"},
{(const void*)w1869, "stationmoon.js:25 function"},
{(const void*)g1901, "stationmoon.js:34 function"}, {(const void*)w1901, "stationmoon.js:34 function"},
{(const void*)f1910, "stationway.js:18 solids"},
{(const void*)w1937, "stationlife.js:238 tone"},
{(const void*)f1970, "roadposts.js:15 chevron"},
{(const void*)f2021, "clouds.js:305 lowFog"},
{(const void*)w2056, "shopwrecks.js:16 function"},
{(const void*)f2133, "roadpaint.js:16 col"},
{(const void*)w2192, "roadpaint.js:73 function"},
{(const void*)f2209, "roadpaint.js:86 in1"},
{(const void*)w2226, "roadpaint.js:95 function"},
{(const void*)f2240, "light.js:60 die2"},
{(const void*)w2254, "light.js:127 function"},
{(const void*)f2343, "roadview.js:422 lo"},
{(const void*)f2359, "roadview.js:469 foam"},
{(const void*)f2435, "roadview.js:589 mat5"}, {(const void*)w2435, "roadview.js:589 mat5"},
{(const void*)w2488, "roadview.js:725 function"},
{(const void*)w2519, "roadview.js:759 function"},
{(const void*)f2534, "roadview.js:791 lum2"},
{(const void*)f2608, "roadview.js:206 dry6"}, {(const void*)w2608, "roadview.js:206 dry6"},
{(const void*)w2727, "roadview.js:947 function"},
{(const void*)f2832, "nevadaview.js:322 house2"},
{(const void*)f2881, "nevadaland.js:107 r4"},
{(const void*)w2897, "nevadaland.js:130 function"},
{(const void*)f2987, "rider.js:4 leg3"},
{(const void*)f3068, "stalls.js:41 basket2"},
{(const void*)f3077, "africamarket.js:63 dark5"},
{(const void*)w3129, "asiaview.js:169 function"},
{(const void*)f3153, "asiaview.js:197 path4"},
{(const void*)f3230, "africaplaces.js:34 sodalakes"},
{(const void*)w3307, "floridaview.js:216 function"},
{(const void*)f3340, "floridaplaces.js:50 ring7"},
{(const void*)f3349, "floridaplaces.js:70 state4"},
{(const void*)f3422, "moontown.js:139 col"}, {(const void*)w3422, "moontown.js:139 col"},
{(const void*)f3609, "mooncity.js:231 at19"},
{(const void*)f3743, "dreamview.js:97 dishOn"},
{(const void*)f3792, "japankit.js:170 wood5"},
{(const void*)f3836, "japantokyo.js:82 yc"},
{(const void*)f3846, "japantokyo.js:113 vend"},
{(const void*)w3865, "japantokyo.js:139 function"},
{(const void*)w3927, "japantokyo.js:233 has10"},
{(const void*)w4259, "gorge.js:82 function"},
{(const void*)f4288, "sown.js:27 climbers"},
{(const void*)f4290, "sown.js:31 place9"},
{(const void*)f4339, "shuto.js:9 wall6"},
{(const void*)f4356, "roofs.js:130 p"},
{(const void*)f4372, "portal.js:29 mouths"},
{(const void*)f4373, "portal.js:32 mouth"},
{(const void*)w4388, "portal.js:54 function"},
{(const void*)w4428, "fans.js:29 tone3"},
{(const void*)w4587, "form3.js:40 function"},
{(const void*)f4700, "form3.js:174 b1"},
{(const void*)f4822, "meet.js:8 height"}, {(const void*)w4822, "meet.js:8 height"},
{(const void*)f4835, "meet.js:38 places2"},
{(const void*)f5074, "solid.js:20 deep4"},
{(const void*)f5170, "solid.js:82 d"},
{(const void*)f5202, "solid.js:102 plain_"},
{(const void*)w5244, "solid.js:145 function"},
{(const void*)f5311, "pits.js:6 pits"},
{(const void*)f5533, "tilt.js:8 turned2"},
{(const void*)w5626, "builder.js:38 function"},
{(const void*)w5752, "careerroad.js:66 function"},
{(const void*)w5823, "career.js:392 function"},
{(const void*)w5860, "career.js:522 function"},
{(const void*)f5871, "career.js:677 eventInfo"},
{(const void*)f5917, "career.js:772 settle3"},
{(const void*)f5985, "career.js:930 row9"}, {(const void*)w5985, "career.js:930 row9"},
{(const void*)w6064, "shoprudy.js:39 function"},
{(const void*)w6087, "shoprudy.js:53 function"},
{(const void*)w6180, "shopollie.js:70 function"},
{(const void*)w6279, "shophome.js:48 function"},
{(const void*)f6288, "shophome.js:53 hang3"},
{(const void*)f6289, "shophome.js:53 sh4"}, {(const void*)w6289, "shophome.js:53 sh4"},
{(const void*)w6323, "shophome.js:67 function"},
{(const void*)w6491, "shopshed.js:269 at"},
{(const void*)f6594, "shopacts.js:63 engineOut"}, {(const void*)w6594, "shopacts.js:63 engineOut"},
{(const void*)w6642, "shopacts.js:158 view"},
{(const void*)f6654, "shopacts.js:181 actFor"},
{(const void*)w6760, "shopbig.js:72 function"},
{(const void*)w6842, "main.js:126 say4"},
{(const void*)w6863, "main.js:355 function"},
{(const void*)w6871, "main.js:488 function"},
{(const void*)w6875, "main.js:526 function"},
{(const void*)w6879, "main.js:540 function"},
{(const void*)w6963, "tune.js:2 at"},
{(const void*)w7006, "draw.js:121 constructor"},
{(const void*)w7049, "draw.js:214 footing"},
{(const void*)w7056, "draw.js:225 function"},
{(const void*)w7078, "draw.js:255 function"},
{(const void*)w7300, "dials2.js:353 live"},
{(const void*)w7340, "dials2.js:438 function"},
{(const void*)w7480, "dials.js:232 back"},
{(const void*)w7542, "dials.js:381 Y"},
{(const void*)w7543, "dials.js:381 cell"},
{(const void*)w7671, "clocks.js:7 function"},
{(const void*)w7782, "clocks.js:281 dial"},
{(const void*)w7810, "report.js:12 shell"},
{(const void*)w7814, "report.js:16 function"},
{(const void*)w7926, "motion.js:80 ground"},
{(const void*)w7998, "loads.js:15 hauls"},
{(const void*)w8056, "threewheel.js:38 function"},
{(const void*)w8084, "traffic.js:13 pan"},
{(const void*)w8145, "traffic.js:148 pane"},
{(const void*)w8186, "traffic.js:237 function"},
{(const void*)w8209, "traffic.js:275 nose"},
{(const void*)w8292, "traffic.js:426 lamps"},
{(const void*)w8317, "traffic.js:469 face"},
{(const void*)w8340, "traffic.js:504 first"},
{(const void*)w8342, "traffic.js:506 nose"},
{(const void*)w8468, "eight.js:16 ring"},
{(const void*)w8661, "carart.js:1474 function"},
{(const void*)w8750, "young.js:261 bonnet"},
{(const void*)w8895, "street.js:325 rear"},
{(const void*)w8916, "street.js:526 bonnet"},
{(const void*)w8981, "icons.js:509 draw"},
{(const void*)w9006, "cars3.js:7 wood"},
{(const void*)w9119, "groupc.js:35 front"},
{(const void*)w9183, "hoods.js:79 draw"},
{(const void*)w9243, "room.js:36 function"},
{(const void*)w9264, "room.js:65 S44"},
{(const void*)w9310, "eight.js:75 function"},
{(const void*)w9327, "icons.js:40 function"},
{(const void*)w9774, "alpsview.js:40 alphut"},
{(const void*)w9802, "alpsview.js:77 gondola"},
{(const void*)w9819, "alpsview.js:86 function"},
{(const void*)w9894, "germanysights.js:39 settlement"},
{(const void*)w9909, "germanysights.js:77 hopbarn"},
{(const void*)w9929, "germanysights.js:104 function"},
{(const void*)w9965, "germanyland.js:6 port"},
{(const void*)w10028, "germanyland.js:135 function"},
{(const void*)w10273, "openland.js:15 cell"},
{(const void*)w10357, "townside.js:90 function"},
{(const void*)w10532, "roadfast.js:83 function"},
{(const void*)w10634, "roadroom.js:18 secs"},
{(const void*)w10691, "roadhand.js:63 road"},
{(const void*)w10714, "roadhand.js:129 guard"},
{(const void*)w10747, "roadpast.js:18 need"},
{(const void*)w10763, "roadpast.js:71 gas"},
{(const void*)w10766, "roadpast.js:83 back"},
{(const void*)w10778, "traffic.js:20 rnd"},
{(const void*)w10812, "traffic.js:85 yields"},
{(const void*)w11053, "figure.js:76 cuffed"},
{(const void*)w11073, "figure.js:96 hug"},
{(const void*)w11278, "roadstop.js:92 function"},
{(const void*)w11426, "stationplays.js:87 function"},
{(const void*)w11589, "stationlife.js:139 play"},
{(const void*)w11611, "stationlife.js:166 direct"},
{(const void*)w11629, "stationlife.js:179 like"},
{(const void*)w11674, "stationlife.js:233 clothes"},
{(const void*)w11709, "stationlife.js:263 bag"},
{(const void*)w11839, "shopthings.js:1 compressor"},
{(const void*)w11880, "cloudpaint.js:6 S11"},
{(const void*)w11914, "cloudpaint.js:150 kh"},
{(const void*)w11943, "cloudpaint.js:199 function"},
{(const void*)w12000, "weather.js:73 then"},
{(const void*)w12004, "weather.js:78 fits"},
{(const void*)w12015, "weather.js:97 news"},
{(const void*)w12052, "wild.js:15 when"},
{(const void*)w12120, "wild.js:139 hitch"},
{(const void*)w12224, "shopthings.js:37 car"},
{(const void*)w12272, "shopthings.js:116 jacket"},
{(const void*)w12357, "shopwrecks.js:116 mesh2"},
{(const void*)w12420, "roaddust.js:81 soil"},
{(const void*)w12441, "light.js:10 mixc3"},
{(const void*)w12471, "light.js:186 constructor"},
{(const void*)w12490, "roadview.js:41 constructor"},
{(const void*)w12514, "roadview.js:116 stage"},
{(const void*)w12524, "roadview.js:135 fir"},
{(const void*)w12557, "roadview.js:175 liveOf"},
{(const void*)w12569, "alpssights.js:8 wake3"},
{(const void*)w12743, "alpsregions.js:5 summer"},
{(const void*)w12747, "alpsregions.js:7 between3"},
{(const void*)w12813, "alpslittles.js:75 icerink"},
{(const void*)w12829, "alps.js:23 rock"},
{(const void*)w12831, "alps.js:35 species"},
{(const void*)f12882, "nevadaview.js:34 pad3"},
{(const void*)w12931, "nevadaview.js:212 function"},
{(const void*)w13044, "nevadaland.js:26 set5"},
{(const void*)w13107, "nevadaregions.js:8 function"},
{(const void*)w13118, "nevadaregions.js:47 function"},
{(const void*)w13338, "nevadalittles.js:52 cottontail"},
{(const void*)w13404, "nevadalittles.js:134 planepole"},
{(const void*)w13457, "nevadacity.js:8 function"},
{(const void*)w13459, "nevadacity.js:11 bulbs"},
{(const void*)w13585, "africaplants.js:35 jacaranda"},
{(const void*)w13605, "africahouses.js:12 all2"},
{(const void*)w13630, "africalittles.js:33 function"},
{(const void*)w13755, "africaview.js:38 pan"},
{(const void*)w13766, "africaview.js:48 function"},
{(const void*)w13814, "africaview.js:161 roof"},
{(const void*)w13870, "africamarket.js:21 function"},
{(const void*)w14078, "asiaview.js:370 buffaloking"},
{(const void*)w14093, "asiaview.js:395 tiger"},
{(const void*)w14134, "asiaplaces.js:25 knolls"},
{(const void*)w14144, "asiaplaces.js:153 pearlfarm"},
{(const void*)w14147, "asiaplaces.js:159 function"},
{(const void*)w14214, "asiaplaces.js:233 function"},
{(const void*)w14430, "asiabazaar.js:9 function"},
{(const void*)w14447, "asiabazaar.js:23 function"},
{(const void*)w14504, "asia.js:7 N32"},
{(const void*)w14526, "asia.js:43 ground"},
{(const void*)w14561, "floridaview.js:17 swim"},
{(const void*)w14615, "floridaview.js:165 function"},
{(const void*)w14735, "floridaview.js:349 function"},
{(const void*)w14780, "floridaplaces.js:145 function"},
{(const void*)w14886, "floridaplaces.js:247 boardwalk"},
{(const void*)w14935, "floridacity.js:9 function"},
{(const void*)w14989, "florida.js:58 species"},
{(const void*)w15112, "moonstamp.js:73 furnace"},
{(const void*)w15128, "moontown.js:14 win2"},
{(const void*)w15183, "moontown.js:85 swing"},
{(const void*)w15185, "moontown.js:87 catch"},
{(const void*)w15256, "mooncity.js:123 more"},
{(const void*)w15275, "mooncity.js:196 open5"},
{(const void*)w15432, "dreamview.js:95 function"},
{(const void*)f15624, "japantokyo.js:153 fl"},
{(const void*)w16010, "track.js:72 atanh"},
{(const void*)w16104, "earth.js:112 lerp32"},
{(const void*)w16143, "roofs.js:44 function"},
{(const void*)f16148, "roofs.js:47 e"},
{(const void*)f16306, "sites.js:76 P15"},
{(const void*)w16316, "sites.js:94 crop"},
{(const void*)w16466, "close.js:7 constructor"},
{(const void*)w16519, "moon.js:36 zed"},
{(const void*)w16559, "moon.js:74 function"},
{(const void*)w16613, "moon.js:126 function"},
{(const void*)w16654, "moon.js:152 function"},
{(const void*)w16691, "moon.js:161 tram"},
{(const void*)f16720, "moon.js:173 left"},
{(const void*)w16809, "form3.js:106 function"},
{(const void*)w16847, "lineup.js:5 mix9"},
{(const void*)w16872, "loose.js:42 puff"},
{(const void*)w16945, "scene.js:47 free"},
{(const void*)w16946, "scene.js:48 now"},
{(const void*)w16969, "scene.js:86 rises"},
{(const void*)w17078, "scene.js:224 function"},
{(const void*)w17132, "scene.js:278 function"},
{(const void*)f17217, "scene.js:374 size2"},
{(const void*)f17314, "sky.js:69 hi"},
{(const void*)w17327, "pen.js:22 constructor"},
{(const void*)w17372, "solid.js:168 function"},
{(const void*)w17432, "fleet.js:6 hex9"},
{(const void*)w17440, "maker.js:5 constructor"},
{(const void*)w17468, "mirror.js:8 lean3"},
{(const void*)w17514, "fallen.js:15 function"},
{(const void*)w17600, "yard.js:20 bays"},
{(const void*)w17817, "view.js:177 function"},
{(const void*)w17829, "view.js:209 farSpot"},
{(const void*)w17894, "glass.js:21 step"},
{(const void*)f17905, "glass.js:84 c2"},
{(const void*)w17911, "glass.js:89 bead"},
{(const void*)f17919, "glass.js:98 P15"},
{(const void*)w18012, "scene.js:278 wipe"},
{(const void*)w18064, "scene.js:488 canopy"},
{(const void*)w18076, "scene.js:557 car"},
{(const void*)w18097, "scene.js:611 function"},
{(const void*)w18175, "ride.js:20 waits"},
{(const void*)w18211, "strip.js:6 shape11"},
{(const void*)f18226, "strip.js:28 body3"},
{(const void*)w18261, "carbook.js:15 has7"},
{(const void*)w18280, "profile.js:2 write"},
{(const void*)w18511, "eveningroad.js:19 function"},
{(const void*)w18609, "crowd.js:207 stir"},
{(const void*)w18659, "crowd.js:278 function"},
{(const void*)w18945, "surround.js:79 function"},
{(const void*)w19165, "station.js:112 C7"},
{(const void*)w19186, "station.js:144 start"},
{(const void*)w19225, "station.js:216 breeze"},
{(const void*)w19338, "announcer.js:95 function"},
{(const void*)w19387, "stage.js:28 step"},
{(const void*)f19391, "stage.js:45 go4"},
{(const void*)w19481, "venue.js:61 lay"},
{(const void*)w19708, "reins.js:44 say"},
{(const void*)w19709, "reins.js:46 take"},
{(const void*)w19752, "jolt.js:27 turn"},
{(const void*)w19814, "tour.js:104 guests"},
{(const void*)f19871, "tour.js:263 wide_"},
{(const void*)g19918, "tilt.js:17 set"}, {(const void*)w19918, "tilt.js:17 set"},
{(const void*)w19940, "hello.js:20 bars5"},
{(const void*)w20046, "rumble.js:8 app"},
{(const void*)w20055, "rumble.js:35 function"},
{(const void*)w20074, "others.js:25 step"},
{(const void*)w20125, "heat.js:94 reckon"},
{(const void*)w20141, "builder.js:10 function"},
{(const void*)w20190, "story.js:110 none"},
{(const void*)w20266, "story.js:252 tease"},
{(const void*)w20381, "story.js:436 lines"},
{(const void*)w20400, "story.js:483 function"},
{(const void*)w20417, "story.js:510 function"},
{(const void*)w20683, "career.js:503 function"},
{(const void*)w20706, "career.js:554 hear"},
{(const void*)w20711, "career.js:555 function"},
{(const void*)w20738, "career.js:571 function"},
{(const void*)w20760, "career.js:593 function"},
{(const void*)w20875, "career.js:956 cond"},
{(const void*)w20884, "career.js:968 way"},
{(const void*)w20936, "career.js:1015 function"},
{(const void*)w20966, "career.js:1028 function"},
{(const void*)w20984, "career.js:1039 function"},
{(const void*)w21013, "career.js:1056 bank"},
{(const void*)w21111, "careerrun.js:131 quiet"},
{(const void*)w21255, "shopollie.js:1 act"},
{(const void*)w21272, "shopollie.js:1 still"},
{(const void*)w21295, "shopollie.js:13 rest3"},
{(const void*)w21441, "shopollie.js:192 function"},
{(const void*)w21511, "shopdrive.js:64 function"},
{(const void*)w21690, "shopshed.js:52 function"},
{(const void*)w21825, "shopacts.js:170 paint"},
{(const void*)w21857, "shoplife.js:24 function"},
{(const void*)w21861, "shoplife.js:25 function"},
{(const void*)w21869, "shoplife.js:28 at"},
{(const void*)w21886, "shoplife.js:32 function"},
{(const void*)w21923, "shoplife.js:45 function"},
{(const void*)w22016, "shopsound.js:36 tune"},
{(const void*)w22030, "shopsound.js:57 tick"},
{(const void*)w22112, "shop.js:92 function"},
{(const void*)w22121, "shop.js:98 function"},
{(const void*)f22132, "shop.js:111 at19"}, {(const void*)w22132, "shop.js:111 at19"},
{(const void*)w22165, "shopview.js:30 into"},
{(const void*)w22239, "shopdeal.js:105 function"},
{(const void*)w22256, "shopbig.js:48 function"},
{(const void*)w22280, "shopfilm.js:28 sounds"},
{(const void*)w22302, "shopfilm.js:55 walkRound"},
{(const void*)w22457, "firstevening.js:119 draw"},
{(const void*)w22478, "firstevening.js:161 lay"},
{(const void*)w22577, "tin.js:104 function"},
{(const void*)w22617, "lastweek.js:69 function"},
{(const void*)w22807, "weekcard.js:174 live"},
{(const void*)w23002, "storyart.js:116 function"},
{(const void*)w23024, "storyart.js:125 railheld"},
{(const void*)w23071, "storyart.js:144 live"},
{(const void*)w23097, "storyart.js:167 function"},
{(const void*)w23101, "storyart.js:169 function"},
{(const void*)w23129, "storyart.js:184 paper"},
{(const void*)w23137, "storyart.js:188 glass"},
{(const void*)w23147, "storyart.js:189 over"},
{(const void*)w23163, "storyart.js:195 function"},
{(const void*)w23170, "storyart.js:196 over"},
{(const void*)w23196, "storyart.js:207 cross"},
{(const void*)w23251, "storyart.js:226 function"},
{(const void*)w23429, "roadcards.js:69 live"},
{(const void*)w23431, "roadcards.js:71 function"},
{(const void*)w23463, "roadcards.js:96 over"},
{(const void*)w23569, "careerview.js:143 function"},
{(const void*)w23664, "careerview.js:241 box11"},
{(const void*)w23691, "careerview.js:264 function"},
{(const void*)w23712, "careerview.js:277 function"},
{(const void*)w23875, "main.js:297 keyUp"},
{(const void*)w23913, "main.js:315 peek"},
{(const void*)w23928, "main.js:320 function"},
{(const void*)w23939, "main.js:348 togTc"},
{(const void*)w24008, "main.js:422 level"},
{(const void*)w24335, "main.js:781 function"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
