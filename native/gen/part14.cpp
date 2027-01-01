#include "game.hpp"
// stem2 9149
bool f15(Value l_8656, Value sh4_8638, Value all6_8642, Value name_8637, Value kind3_8640) { Globals& G = *now_; 
return (equal(l_8656, get(sh4_8638, NM(52), SITE(197))) || ((((!!truthy(get(sh4_8638, NM(51), SITE(198))) && less(lengthOf(all6_8642, SITE(199)), Value(1.0), 1)) && less(element(({ const Value t369[] = {listed({l_8656})}; call(G.box_278, undefined, t369, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t370 = regex(TX(36), ""); ({ const Value t371[] = {name_8637}; invoke(t370, NM(72), SITE(200), t371, uint32_t(1)); }); }))) && !equal(kind3_8640, TX(33))));
}
// function 9153
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8659 = c.fn->held_()[0]; const Value y_8660 = c.fn->held_()[1];  Value l_8661 = c[0]; 
return ({ const Value t378[] = {l_8661, x_8659, y_8660}; call(G.inside_277, undefined, t378, uint32_t(3)); });
}
// on14 9180
Value f25(double u_8696, double t_8697, Value f3_8692) { 
Value b_8698 = ({ Value t388 = get(f3_8692, NM(60), SITE(204)); add(t388, Value((u_8696 * num(get(f3_8692, NM(62), SITE(205)))))); });
return listed({({ Value t389 = get(f3_8692, NM(7), SITE(206)); add(t389, Value(((std::cos(num(b_8698)) * num(get(f3_8692, NM(61), SITE(207)))) * t_8697))); }), Value(({ Value t391 = ({ Value t390 = get(f3_8692, NM(8), SITE(208)); add(t390, Value(((std::sin(num(b_8698)) * num(get(f3_8692, NM(61), SITE(209)))) * t_8697))); }); (num(t391) - ((num(get(f3_8692, NM(61), SITE(210))) * 0.2) * std::fabs(u_8696))); }))});
}
// front 11500
Value w104(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9323 = c.fn->held_()[0]; const Value low9_9327 = c.fn->held_()[1]; const Value s2_9324 = c.fn->held_()[2]; const Value open11_9328 = c.fn->held_()[3]; const double w_9326 = num(c.fn->held_()[4]); const Value near15_9330 = c.fn->held_()[5];  Value P15_9339 = c[0]; 
(void)({ const Value t1114 = P15_9339; ({ const Value t1115[] = {({ Value t1117 = element(get(q2_9323, NM(61), SITE(529)), 0.0); add(t1117, ({ const Value t1116 = get(q2_9323, NM(161), SITE(530)); truthy(t1116) ? t1116 : Value(0.0); })); }), element(get(q2_9323, NM(61), SITE(531)), 1.0), Value(({ Value t1119 = element(get(q2_9323, NM(61), SITE(532)), 2.0); (num(t1119) - num(({ const Value t1118 = get(q2_9323, NM(162), SITE(533)); truthy(t1118) ? t1118 : Value(0.0); }))); }))}; invoke(t1114, NM(150), SITE(534), t1115, uint32_t(3)); }); });
(void)({ const Value t1120[] = {P15_9339, Value(({ Value t1121 = element(get(q2_9323, NM(61), SITE(535)), 0.0); (num(t1121) - (num(element(get(q2_9323, NM(61), SITE(536)), 2.0)) * 0.3)); })), Value((num(low9_9327) - 5.0))}; call(G.below_459, undefined, t1120, uint32_t(3)); });
(void)({ const Value t1122 = P15_9339; ({ const Value t1123[] = {({ const Value t1124[] = {s2_9324}; call(G.shell_450, undefined, t1124, uint32_t(1)); })}; invoke(t1122, NM(116), SITE(537), t1123, uint32_t(1)); }); });
Value v_9340 = get(q2_9323, NM(163), SITE(538)); Value H7_9341 = get(q2_9323, NM(164), SITE(539));
if (truthy(H7_9341)) {
{
Value d2_9345 = ({ const Value t1125[] = {element(H7_9341, 0.0), element(H7_9341, 1.0), Value((num(element(v_9340, 0.0)) - 1.0)), element(H7_9341, 2.0), Value(6.0), ({ const Value t1126 = element(H7_9341, 3.0); truthy(t1126) ? t1126 : Value(0.0); }), Value(0.0)}; call(G.pan_447, undefined, t1125, uint32_t(7)); });
(void)({ const Value t1127 = P15_9339; ({ const Value t1128[] = {d2_9345, element(H7_9341, 0.0), element(v_9340, 0.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.25), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t1127, NM(127), SITE(540), t1128, uint32_t(4)); }); });
(void)({ const Value t1129 = P15_9339; ({ const Value t1130[] = {glue({TX(89), Value((num(element(H7_9341, 2.0)) - 1.0)), TX(1), Value((num(element(v_9340, 0.0)) - 2.0)), TX(124), add(element(H7_9341, 2.0), Value(1.0)), TX(1), ({ const Value t1131[] = {({ const Value t1132[] = {element(H7_9341, 0.0), element(v_9340, 0.0), Value(0.6)}; call(G.I_443, undefined, t1132, uint32_t(3)); })}; call(G.N2_442, undefined, t1131, uint32_t(1)); }), TX(67), add(element(H7_9341, 1.0), Value(2.0)), TX(1), ({ const Value t1133[] = {({ const Value t1134[] = {element(H7_9341, 0.0), element(v_9340, 0.0), Value(0.4)}; call(G.I_443, undefined, t1134, uint32_t(3)); })}; call(G.N2_442, undefined, t1133, uint32_t(1)); }), TX(67), element(H7_9341, 1.0), TX(1), add(element(H7_9341, 0.0), Value(2.0))}), Value(0.5), TX(123), Value(0.6)}; invoke(t1129, NM(128), SITE(541), t1130, uint32_t(4)); }); });
if (!equal(element(H7_9341, 4.0), Value(0.0))) {
(void)({ const Value t1135 = P15_9339; ({ const Value t1136[] = {glue({TX(89), Value((-num(element(H7_9341, 1.0)))), TX(1), element(H7_9341, 0.0), TX(125), ({ Value t1138 = element(H7_9341, 0.0); add(t1138, Value((2.0 * num(({ const Value t1137 = element(H7_9341, 3.0); truthy(t1137) ? t1137 : Value(0.0); }))))); }), TX(67), element(H7_9341, 1.0), TX(1), element(H7_9341, 0.0)}), Value(0.5), TX(123), Value(0.6)}; invoke(t1135, NM(117), SITE(542), t1136, uint32_t(4)); }); });
}
}
}
bool own9_9342 = equal(({ Value t1140; t1140 = ({ const Value t1141 = get(q2_9323, NM(165), SITE(543)); if (t1141.none()) goto L1139; element(t1141, 2.0); }); L1139: t1140; }), TX(120));
if (own9_9342) {
(void)({ Arr* t1142 = array(2); t1142->push(P15_9339); spread(t1142, get(q2_9323, NM(165), SITE(544))); const Value t1142r = call(G.bump_7234, undefined, t1142->a, uint32_t(t1142->n)); keep(t1142); t1142r; });
}
(void)({ const Value t1143[] = {P15_9339, ({ const Value t1144[] = {s2_9324}; call(G.shell_450, undefined, t1144, uint32_t(1)); }), Value(function(w105, "", 0, {q2_9323, P15_9339}, 2))}; call(G.inside3_452, undefined, t1143, uint32_t(3)); });
(void)f84(P15_9339, s2_9324, ({ const Value t1145 = get(q2_9323, NM(152), SITE(545)); !t1145.none() ? t1145 : Value(1.0); }));
if (truthy(({ const Value t1146 = get(q2_9323, NM(165), SITE(546)); !truthy(t1146) ? t1146 : Value(!own9_9342); }))) {
(void)({ Arr* t1147 = array(2); t1147->push(P15_9339); spread(t1147, get(q2_9323, NM(165), SITE(547))); const Value t1147r = call(G.bump_7234, undefined, t1147->a, uint32_t(t1147->n)); keep(t1147); t1147r; });
}
Value d_9343 = ({ Arr* t1148 = array(1); spread(t1148, v_9340); const Value t1148r = call(G.pan_447, undefined, t1148->a, uint32_t(t1148->n)); keep(t1148); t1148r; }); double at19_9344 = (({ double t1150 = (-num(({ const Value t1149[] = {P15_9339, q2_9323}; call(G.drv_457, undefined, t1149, uint32_t(2)); }))); (t1150 * num(element(v_9340, 1.0))); }) * 0.47);
if (truthy(open11_9328)) {
{
(void)({ const Value t1151[] = {P15_9339, ({ const Value t1152[] = {Value((-w_9326)), Value((num(element(v_9340, 0.0)) - 1.0)), Value(w_9326), Value(200.0)}; call(G.bx3_445, undefined, t1152, uint32_t(4)); }), Value(function(w106, "", 0, {P15_9339, v_9340, q2_9323, Value(at19_9344)}, 2))}; call(G.inside3_452, undefined, t1151, uint32_t(3)); });
(void)({ const Value t1153 = P15_9339; ({ const Value t1154[] = {d_9343, element(v_9340, 0.0), element(v_9340, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t1153, NM(127), SITE(548), t1154, uint32_t(4)); }); });
}
} else {
(void)({ Value t1157 = element(v_9340, 0.0); Value t1158 = ({ Value t1156 = element(v_9340, 2.0); add(t1156, ({ const Value t1155 = element(v_9340, 6.0); truthy(t1155) ? t1155 : Value(0.0); })); }); f86(P15_9339, d_9343, t1157, t1158, get(q2_9323, NM(155), SITE(549))); });
}
if (!truthy(open11_9328)) {
(void)({ const Value t1159 = P15_9339; ({ const Value t1160[] = {({ const Value t1161[] = {Value((-7.0)), Value((num(element(v_9340, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_9340, 2.0)) - 5.0)), Value(1.5)}; call(G.bx3_445, undefined, t1161, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1159, NM(116), SITE(550), t1160, uint32_t(3)); }); });
}
(void)({ const Value t1162[] = {P15_9339, add(element(v_9340, 0.0), Value(1.4)), element(v_9340, 1.0)}; call(G.wipe_462, undefined, t1162, uint32_t(3)); });
(void)({ const Value t1163 = q2_9323; ({ const Value t1164[] = {P15_9339}; invoke(t1163, NM(166), SITE(551), t1164, uint32_t(1)); }); });
if (!equal(get(q2_9323, NM(167), SITE(552)), Value(0.0))) {
(void)({ Arr* t1165 = array(2); t1165->push(P15_9339); spread(t1165, ({ const Value t1173 = get(q2_9323, NM(167), SITE(553)); truthy(t1173) ? t1173 : listed({add(({ const Value t1169 = ({ Value t1167; t1167 = ({ const Value t1168 = get(q2_9323, NM(165), SITE(554)); if (t1168.none()) goto L1166; element(t1168, 0.0); }); L1166: t1167; }); !t1169.none() ? t1169 : low9_9327; }), Value(8.0)), (equal(({ Value t1171; t1171 = ({ const Value t1172 = get(q2_9323, NM(136), SITE(555)); if (t1172.none()) goto L1170; element(t1172, 1.0); }); L1170: t1171; }), TX(126)) ? TX(126) : TX(121))}); })); const Value t1165r = call(G.plate_7235, undefined, t1165->a, uint32_t(t1165->n)); keep(t1165); t1165r; });
}
if (truthy(({ const bool t1174 = !equal(get(q2_9323, NM(167), SITE(556)), Value(0.0)); !t1174 ? Value(t1174) : get(q2_9323, NM(168), SITE(557)); }))) {
(void)({ Arr* t1175 = array(4); t1175->push(P15_9339); spread(t1175, ({ const Value t1176 = get(q2_9323, NM(167), SITE(558)); truthy(t1176) ? t1176 : Value(array()); })); t1175->push(Value(0.0)); t1175->push(get(q2_9323, NM(168), SITE(559))); const Value t1175r = call(G.plate_7235, undefined, t1175->a, uint32_t(t1175->n)); keep(t1175); t1175r; });
}
if (!equal(get(q2_9323, NM(144), SITE(560)), Value(0.0))) {
(void)({ Arr* t1177 = array(4); t1177->push(P15_9339); t1177->push(({ const Value t1181 = ({ Value t1179; t1179 = ({ const Value t1180 = get(q2_9323, NM(144), SITE(561)); if (t1180.none()) goto L1178; element(t1180, 1.0); }); L1178: t1179; }); !t1181.none() ? t1181 : Value((w_9326 - 5.0)); })); t1177->push(near15_9330); spread(t1177, (truthy(get(q2_9323, NM(144), SITE(565))) ? listed({add(element(get(q2_9323, NM(144), SITE(562)), 0.0), Value(4.0)), element(get(q2_9323, NM(144), SITE(563)), 2.0), ({ const Value t1182 = element(get(q2_9323, NM(144), SITE(564)), 3.0); truthy(t1182) ? t1182 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); const Value t1177r = call(G.ears_461, undefined, t1177->a, uint32_t(t1177->n)); keep(t1177); t1177r; });
}
(void)({ const Value t1183 = P15_9339; ({ const Value t1184[] = {({ const Value t1185[] = {s2_9324}; call(G.shell_450, undefined, t1185, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1183, NM(117), SITE(566), t1184, uint32_t(4)); }); });
(void)({ Value t1187; t1187 = ({ const Value t1188 = q2_9323; const Value t1189 = get(t1188, NM(159), SITE(567)); if (t1189.none()) goto L1186; ({ const Value t1190[] = {P15_9339, Value(0.0)}; call(t1189, t1188, t1190, uint32_t(2)); }); }); L1186: t1187; });
return undefined;
}
// function 19936
Value w214(const Call& c) { (void)c;     Value h4_10158 = c[0]; Value v_10159 = c[1]; 
return ((((std::fabs(num(h4_10158)) < 72.0) && less(v_10159, Value((-8.0)), 1)) && less(v_10159, Value(10.0), 0)) ? TX(198) : TX(208));
}
// function 20255
Value w231(const Call& c) { (void)c;   const double x12_10232 = num(c.fn->held_()[0]); const double yc_10245 = num(c.fn->held_()[1]);  Value e_10263 = c[0]; 
return listed({listed({Value((x12_10232 - 1.5)), Value(yc_10245)}), listed({Value((x12_10232 + (num(e_10263) / 3.0))), Value((yc_10245 + 0.6))}), listed({add(Value(x12_10232), e_10263), Value((yc_10245 + (num(e_10263) / 3.0)))})});
}
// disc2 24789
Value f343(Value m3_11007, bool fine2_11012, Value base11_10749, Value ctx_10721, Value line10_11011, Value lv_10734, Value tone3_10739, double fin2_10736, Value blur3_11005, double turn8_11006, double u_10747) { Globals& G = *now_; 
if ((!truthy(get(m3_11007, NM(349), SITE(3145))) || !fine2_11012)) {
return undefined;
}
const Value t5286 = listOf(get(m3_11007, NM(349), SITE(3146))); Value A3_11022 = element(t5286, 0.0); Value B14_11023 = element(t5286, 1.0); Value H7_11024 = element(t5286, 3.0);
(void)f339(Value(function(w344, "", 0, {A3_11022, B14_11023, base11_10749, ctx_10721, line10_11011, tone3_10739, Value(u_10747)}, 2)), ctx_10721, turn8_11006);
if (equal(lv_10734, Value(2.0))) {
{
(void)({ const Value t5288 = ({ const Value t5287[] = {TX(395)}; call(tone3_10739, undefined, t5287, uint32_t(1)); }); set(ctx_10721, NM(27), t5288, SITE(3147)); t5288; });
(void)({ const double t5290 = ({ double t5289 = (num(base11_10749) * fin2_10736); (t5289 * (1.0 - num(blur3_11005))); }); set(ctx_10721, NM(30), Value(t5290), SITE(3148)); t5290; });
(void)({ const Value t5291 = ctx_10721; invoke(t5291, NM(119), SITE(3149), nullptr, uint32_t(0)); });
{ double k2_11026 = 0.0;
for (; ({ double t5293 = k2_11026; (t5293 < (num(H7_11024) * 3.0)); }); (k2_11026 = (k2_11026 + 1.0))) {
{
double t_11027 = ({ double t5295 = ({ double t5294 = k2_11026; (t5294 * G.TAU6_678); }); (t5295 / (num(H7_11024) * 3.0)); }); Value q2_11028 = add(B14_11023, Value(({ double t5297 = (num(A3_11022) - num(B14_11023)); (t5297 * num(({ Value t5296 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t5296, Jmod(k2_11026, 3.0)); }))); }))); double x2_11029 = (num(q2_11028) * std::cos(t_11027)); double y2_11030 = (num(q2_11028) * std::sin(t_11027));
(void)({ const Value t5298 = ctx_10721; ({ const Value t5299[] = {Value((x2_11029 + 0.42)), Value(y2_11030)}; invoke(t5298, NM(326), SITE(3150), t5299, uint32_t(2)); }); });
(void)({ const Value t5300 = ctx_10721; ({ const Value t5301[] = {Value(x2_11029), Value(y2_11030), Value(0.42), Value(0.0), Value(G.TAU6_678)}; invoke(t5300, NM(275), SITE(3151), t5301, uint32_t(5)); }); });
}
} }
(void)({ const Value t5302 = ctx_10721; invoke(t5302, NM(204), SITE(3152), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5303 = base11_10749; set(ctx_10721, NM(30), t5303, SITE(3153)); t5303; });
Value Z7_11025 = element(get(m3_11007, NM(349), SITE(3154)), 4.0);
if (truthy(Z7_11025)) {
{
(void)({ const double t5304 = 1.05; set(ctx_10721, NM(290), Value(t5304), SITE(3155)); t5304; });
(void)({ const Value t5306 = ({ const Value t5305[] = {(truthy(element(get(m3_11007, NM(349), SITE(3156)), 5.0)) ? TX(422) : TX(423))}; call(tone3_10739, undefined, t5305, uint32_t(1)); }); set(ctx_10721, NM(289), t5306, SITE(3157)); t5306; });
(void)({ const Value t5307 = ctx_10721; invoke(t5307, NM(119), SITE(3158), nullptr, uint32_t(0)); });
(void)({ const Value t5308 = ctx_10721; ({ const Value t5309[] = {Value(0.0), Value(0.0), add(get(m3_11007, NM(350), SITE(3159)), Value(1.6)), Value(0.0), Value(G.TAU6_678)}; invoke(t5308, NM(275), SITE(3160), t5309, uint32_t(5)); }); });
{ double k2_11031 = 0.0;
for (; less(Value(k2_11031), Z7_11025, 0); (k2_11031 = (k2_11031 + 1.0))) {
for (Walk t5311(listed({Value((-1.0)), Value(1.0)})); t5311.next();) { Value g_11032 = t5311.now();
{
double t_11033 = (({ double t5312 = k2_11031; (t5312 * G.TAU6_678); }) / num(Z7_11025)); double a3_11034 = (t_11033 + (((num(g_11032) * 0.34) * 7.0) / num(Z7_11025)));
(void)({ const Value t5313 = ctx_10721; ({ const Value t5314[] = {Value((num(add(get(m3_11007, NM(350), SITE(3161)), Value(1.6))) * std::cos(t_11033))), Value((num(add(get(m3_11007, NM(350), SITE(3162)), Value(1.6))) * std::sin(t_11033)))}; invoke(t5313, NM(326), SITE(3163), t5314, uint32_t(2)); }); });
(void)({ const Value t5315 = ctx_10721; ({ const Value t5316[] = {Value((num(add(B14_11023, Value(0.5))) * std::cos(a3_11034))), Value((num(add(B14_11023, Value(0.5))) * std::sin(a3_11034)))}; invoke(t5315, NM(276), SITE(3164), t5316, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t5317 = ctx_10721; invoke(t5317, NM(291), SITE(3165), nullptr, uint32_t(0)); });
if (equal(lv_10734, Value(2.0))) {
{
(void)({ const Value t5319 = ({ const Value t5318[] = {TX(424)}; call(tone3_10739, undefined, t5318, uint32_t(1)); }); set(ctx_10721, NM(27), t5319, SITE(3166)); t5319; });
(void)({ const Value t5320 = ctx_10721; invoke(t5320, NM(119), SITE(3167), nullptr, uint32_t(0)); });
{ double k2_11035 = 0.0;
for (; ({ double t5322 = k2_11035; (t5322 < (num(Z7_11025) * 2.0)); }); (k2_11035 = (k2_11035 + 1.0))) {
{
double t_11036 = ({ double t5324 = (({ double t5323 = double(i32(k2_11035) >> (u32(1.0) & 31)); (t5323 * G.TAU6_678); }) / num(Z7_11025)); (t5324 + ((((truthy(Jmod(k2_11035, 2.0)) ? 1.0 : (-1.0)) * 0.34) * 7.0) / num(Z7_11025))); }); double x2_11037 = (num(add(B14_11023, Value(0.4))) * std::cos(t_11036)); double y2_11038 = (num(add(B14_11023, Value(0.4))) * std::sin(t_11036));
(void)({ const Value t5325 = ctx_10721; ({ const Value t5326[] = {Value((x2_11037 + 0.75)), Value(y2_11038)}; invoke(t5325, NM(326), SITE(3168), t5326, uint32_t(2)); }); });
(void)({ const Value t5327 = ctx_10721; ({ const Value t5328[] = {Value(x2_11037), Value(y2_11038), Value(0.75), Value(0.0), Value(G.TAU6_678)}; invoke(t5327, NM(275), SITE(3169), t5328, uint32_t(5)); }); });
}
} }
(void)({ const Value t5329 = ctx_10721; invoke(t5329, NM(204), SITE(3170), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
(void)({ const Value t5331 = ({ const Value t5330[] = {TX(425)}; call(tone3_10739, undefined, t5330, uint32_t(1)); }); set(ctx_10721, NM(289), t5331, SITE(3171)); t5331; });
(void)({ const double t5332 = 1.3; set(ctx_10721, NM(290), Value(t5332), SITE(3172)); t5332; });
(void)({ const Value t5333 = ctx_10721; invoke(t5333, NM(119), SITE(3173), nullptr, uint32_t(0)); });
{ double k2_11039 = 0.0;
for (; (k2_11039 < 6.0); (k2_11039 = (k2_11039 + 1.0))) {
{
double t_11040 = (({ double t5335 = k2_11039; (t5335 * G.TAU6_678); }) / 6.0);
(void)({ const Value t5336 = ctx_10721; ({ const Value t5337[] = {Value(((num(get(m3_11007, NM(350), SITE(3174))) * 0.7) * std::cos((t_11040 - 0.3)))), Value(((num(get(m3_11007, NM(350), SITE(3175))) * 0.7) * std::sin((t_11040 - 0.3))))}; invoke(t5336, NM(326), SITE(3176), t5337, uint32_t(2)); }); });
(void)({ const Value t5338 = ctx_10721; ({ const Value t5339[] = {Value((num(add(B14_11023, Value(0.5))) * std::cos(t_11040))), Value((num(add(B14_11023, Value(0.5))) * std::sin(t_11040)))}; invoke(t5338, NM(276), SITE(3177), t5339, uint32_t(2)); }); });
}
} }
(void)({ const Value t5340 = ctx_10721; invoke(t5340, NM(291), SITE(3178), nullptr, uint32_t(0)); });
return undefined;
}
// function 25248
Value w359(const Call& c) { (void)c;   const Value g_11113 = c.fn->held_()[0]; const Value L5_11112 = c.fn->held_()[1]; const Value tone3_10739 = c.fn->held_()[2];  Value c2_11114 = c[0]; Value n3_11115 = c[1]; 
return ({ const Value t5703 = g_11113; ({ const Value t5704[] = {Value((num(n3_11115) / (num(lengthOf(L5_11112, SITE(3439))) - 1.0))), ({ const Value t5705[] = {c2_11114}; call(tone3_10739, undefined, t5705, uint32_t(1)); })}; invoke(t5703, NM(45), SITE(3440), t5704, uint32_t(2)); }); });
}
// off3 48455
double f656(double on14_13404, Box* x_13381, Value L5_13373, Box* psi_13382, Value turn8_13374) { Globals& G = *now_; if (missing(on14_13404)) on14_13404 = 0.0; 
Value u_13405 = ({ const Value t9867[] = {Value((num(add(x_13381->v, Value(on14_13404))) / num(L5_13373)))}; call(G.clamp4_264, undefined, t9867, uint32_t(1)); });
return ({ Value t9869 = psi_13382->v; (num(t9869) - ({ double t9868 = ((num(turn8_13374) * num(u_13405)) * num(u_13405)); (t9868 * (3.0 - (2.0 * num(u_13405)))); })); });
}
// function 50991
Value w881(const Call& c) { (void)c;     Value a2_14685 = c[0]; Value e_14686 = c[1]; 
return add(a2_14685, element(e_14686, 1.0));
}
// pad 57609
Value w1042(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
(void)({ double t14219 = (num(x_15337) - 0.02); double t14220 = (num(y_15338) - 0.06); f963(Value(t14219), Value(t14220), 0.24, 0.17, ({ const Value t14218[] = {TX(877)}; call(tint4_15329, undefined, t14218, uint32_t(1)); }), undefined, area6_15332); });
(void)({ double t14222 = (num(y_15338) - 0.04); f963(x_15337, Value(t14222), 0.2, 0.13, ({ const Value t14221[] = {TX(878)}; call(tint4_15329, undefined, t14221, uint32_t(1)); }), Value(false), area6_15332); });
return undefined;
}
// crate 57632
Value w1050(const Call& c) { (void)c;   const Value S44_15334 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value disc2_15333 = c.fn->held_()[3]; const Value o_15335 = c.fn->held_()[4]; const Value area6_15332 = c.fn->held_()[5];   
(void)({ Value t14253 = add(element(S44_15334, 0.0), Value(0.1)); double t14254 = (num(y_15338) - 0.04); f963(t14253, Value(t14254), 0.46, 0.28, ({ const Value t14252[] = {TX(886)}; call(tint4_15329, undefined, t14252, uint32_t(1)); }), undefined, area6_15332); });
{ double i_15396 = 0.0;
for (; (i_15396 < 4.0); (i_15396 = (i_15396 + 1.0))) {
(void)({ const Value t14256[] = {({ Value t14257 = add(element(S44_15334, 0.0), Value(0.17)); add(t14257, Value((i_15396 * 0.1))); }), add(y_15338, Value(0.26)), Value(0.055), ({ const Value t14258[] = {({ const Value t14260 = get(o_15335, NM(512), SITE(9143)); truthy(t14260) ? t14260 : ({ Value t14259 = listed({TX(863), TX(887)}); element(t14259, double(i32(i_15396) & i32(1.0))); }); })}; call(tint4_15329, undefined, t14258, uint32_t(1)); }), Value(false)}; call(disc2_15333, undefined, t14256, uint32_t(5)); });
} }
return undefined;
}
// function 58403
Value w1084(const Call& c) { (void)c;   const Value face7_15492 = c.fn->held_()[0]; const Value q2_15424 = c.fn->held_()[1]; const Value hcol_15444 = c.fn->held_()[2]; const double flick22_15454 = num(c.fn->held_()[3]); const double flick3_15453 = num(c.fn->held_()[4]); const Value ha_15486 = c.fn->held_()[5]; const bool step5_15432 = truthy(c.fn->held_()[6]); const double ph_15458 = num(c.fn->held_()[7]); const Value eat_15457 = c.fn->held_()[8]; Box* c2_15418 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near15_15434 = truthy(c.fn->held_()[10]); const Value al_15456 = c.fn->held_()[11]; const Value line10_15437 = c.fn->held_()[12]; const double lw_15436 = num(c.fn->held_()[13]); const double hs_15483 = num(c.fn->held_()[14]); const bool young2_15429 = truthy(c.fn->held_()[15]); const Value o_15423 = c.fn->held_()[16]; const double m3_15427 = num(c.fn->held_()[17]); const bool close3_15435 = truthy(c.fn->held_()[18]); const Value id_15430 = c.fn->held_()[19];   
if (truthy(face7_15492)) {
return undefined;
}
if (truthy(get(q2_15424, NM(144), SITE(9686)))) {
(void)f1068(get(q2_15424, NM(144), SITE(9687)), true, undefined, undefined, hcol_15444, flick22_15454, flick3_15453, face7_15492, ha_15486, step5_15432, ph_15458, eat_15457, c2_15418, near15_15434, al_15456, line10_15437, lw_15436, hs_15483);
}
(void)f1069(true, q2_15424, young2_15429, o_15423, near15_15434, m3_15427, c2_15418, close3_15435, face7_15492, id_15430);
return undefined;
}
// fowl 59117
Value f1100(Value c2_15778, Value name_15779, Value x_15780, Value y_15781, Value m0_15782, Value o_15783) { Globals& G = *now_; if (missing(o_15783)) o_15783 = Value(object()); 
Value q2_15784 = element(G.FOWL_1913, name_15779); double m3_15785 = (num(m0_15782) * num(({ const Value t15899 = get(o_15783, NM(152), SITE(10184)); truthy(t15899) ? t15899 : Value(1.0); }))); Value chick_15786 = ({ const bool t15901 = less(({ const Value t15900 = get(o_15783, NM(152), SITE(10185)); truthy(t15900) ? t15900 : Value(1.0); }), Value(0.5), 0); !t15901 ? Value(t15901) : get(q2_15784, NM(1031), SITE(10186)); }); Value H7_15787 = ({ Value t15902 = element(get(q2_15784, NM(140), SITE(10187)), 1.0); add(t15902, element(get(q2_15784, NM(140), SITE(10188)), 2.0)); }); double px3_15788 = (num(H7_15787) * m3_15785); Value id_15789 = ({ const Value t15903[] = {o_15783}; call(G.seedOf_1904, undefined, t15903, uint32_t(1)); }); Value T6_15790 = ({ const Value t15904 = get(o_15783, NM(502), SITE(10189)); !t15904.none() ? t15904 : Value(0.0); }); bool fine2_15791 = (px3_15788 > 9.0); bool near15_15792 = (px3_15788 > 17.0); bool close3_15793 = (px3_15788 > 34.0); double lw_15794 = (num(({ const Value t15905 = get(o_15783, NM(4), SITE(10190)); truthy(t15905) ? t15905 : Value(0.8); })) / m3_15785); Value line10_15795 = ({ const Value t15906 = get(o_15783, NM(49), SITE(10191)); truthy(t15906) ? t15906 : G.INK3_1910; }); Value w_15796 = ({ const Value t15907[] = {({ const Value t15908 = get(o_15783, NM(390), SITE(10192)); truthy(t15908) ? t15908 : Value(0.0); })}; call(G.clamp4_264, undefined, t15907, uint32_t(1)); }); Value fly3_15797 = ({ const Value t15909[] = {w_15796, Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t15909, uint32_t(3)); }); bool step5_15798 = (({ Value t15910 = get(o_15783, NM(496), SITE(10193)); !equal(t15910, ({ 0.0; undefined; })); }) && less(w_15796, Value(0.3), 0)); Value sexy_15799 = ({ const Value t15911[] = {id_15789, Value(71.0)}; call(G.hash_268, undefined, t15911, uint32_t(2)); });
Value suit2_15800 = get(o_15783, NM(880), SITE(10194)); Value coat3_15801 = ({ const Value t15919 = ({ const Value t15914 = ({ const Value t15913 = ({ const bool t15912 = !truthy(suit2_15800); !t15912 ? Value(t15912) : get(o_15783, NM(168), SITE(10195)); }); !truthy(t15913) ? t15913 : Value(!truthy(chick_15786)); }); !truthy(t15914) ? t15914 : Value(!truthy(get(o_15783, NM(985), SITE(10196)))); }); !truthy(t15919) ? t15919 : ({ Value t15918 = get(q2_15784, NM(1032), SITE(10197)); element(t15918, ({ const Value t15915[] = {Value(({ Value t15917 = ({ const Value t15916[] = {id_15789, Value(41.0)}; call(G.hash_268, undefined, t15916, uint32_t(2)); }); (num(t15917) * num(lengthOf(get(q2_15784, NM(1032), SITE(10198)), SITE(10199)))); }))}; call(G.floor2_1872, undefined, t15915, uint32_t(1)); })); }); }); Value C7_15802 = (truthy(chick_15786) ? listed({({ const Value t15920 = get(o_15783, NM(204), SITE(10200)); truthy(t15920) ? t15920 : TX(987); }), TX(988), TX(989), ({ const Value t15921 = get(o_15783, NM(204), SITE(10201)); truthy(t15921) ? t15921 : TX(987); })}) : (truthy(coat3_15801) ? ({ const Value t15922 = coat3_15801; ({ const Value t15923[] = {Value(function(w1101, "", 1, {o_15783}, 2))}; invoke(t15922, NM(16), SITE(10202), t15923, uint32_t(1)); }); }) : (truthy(({ const Value t15930 = suit2_15800; truthy(t15930) ? t15930 : ({ const bool t15929 = less(lengthOf(get(q2_15784, NM(1032), SITE(10210)), SITE(10211)), Value(1.0), 1); !t15929 ? Value(t15929) : get(o_15783, NM(204), SITE(10212)); }); })) ? listed({get(o_15783, NM(204), SITE(10203)), ({ const Value t15924[] = {get(o_15783, NM(204), SITE(10204)), TX(990), Value(0.22)}; call(G.blend3_1878, undefined, t15924, uint32_t(3)); }), ({ const Value t15925[] = {get(o_15783, NM(204), SITE(10205)), TX(990), Value(0.6)}; call(G.blend3_1878, undefined, t15925, uint32_t(3)); }), ({ const Value t15926 = get(o_15783, NM(255), SITE(10206)); truthy(t15926) ? t15926 : get(o_15783, NM(204), SITE(10207)); })}) : ({ const Value t15927 = element(get(q2_15784, NM(1032), SITE(10208)), 0.0); ({ const Value t15928[] = {Value(function(w1102, "", 1, {o_15783}, 2))}; invoke(t15927, NM(16), SITE(10209), t15928, uint32_t(1)); }); })))); Value base11_15804 = element(C7_15802, 0.0); Value back6_15805 = element(C7_15802, 1.0); Value tipc_15806 = element(C7_15802, 2.0); Value headc_15807 = element(C7_15802, 3.0); Value breast_15808 = ({ const Value t15931 = element(C7_15802, 4.0); truthy(t15931) ? t15931 : element(C7_15802, 0.0); }); Value out10_15809 = ({ const Value t15932[] = {base11_15804, TX(900), Value(0.8)}; call(G.blend3_1878, undefined, t15932, uint32_t(3)); });
const Value t15933 = listOf(get(q2_15784, NM(129), SITE(10213))); Value bx4_15810 = element(t15933, 0.0); Value by0_15811 = element(t15933, 1.0); Value a2_15812 = element(t15933, 2.0); Value b_15813 = element(t15933, 3.0); Value tilt0_15814 = element(t15933, 4.0); double crouch_15815 = (({ Value t15935 = ({ const Value t15934 = get(o_15783, NM(877), SITE(10214)); truthy(t15934) ? t15934 : Value(0.0); }); (num(t15935) * num(element(get(q2_15784, NM(407), SITE(10215)), 1.0))); }) * 0.5); Value flare_15816 = ({ const Value t15936 = get(o_15783, NM(1033), SITE(10216)); truthy(t15936) ? t15936 : Value(0.0); }); double by3_15817 = ({ double t15939 = (num(by0_15811) - crouch_15815); (t15939 + (step5_15798 ? ((num(({ const Value t15937[] = {({ const Value t15938[] = {get(o_15783, NM(496), SITE(10217))}; call(G.sin4_1864, undefined, t15938, uint32_t(1)); })}; call(G.abs3_1868, undefined, t15937, uint32_t(1)); })) * 0.012) * num(H7_15787)) : 0.0)); }); Value tilt2_15818 = ({ Value t15945 = ({ Value t15942 = ({ const Value t15940[] = {tilt0_15814, Value((0.04 + (num(({ const Value t15941 = get(o_15783, NM(1034), SITE(10218)); truthy(t15941) ? t15941 : Value(0.0); })) * 0.35))), fly3_15797}; call(G.mix3_265, undefined, t15940, uint32_t(3)); }); add(t15942, Value((num(flare_15816) * 0.85))); }); add(t15945, Value((truthy(({ const bool t15944 = step5_15798; !t15944 ? Value(t15944) : get(q2_15784, NM(1035), SITE(10220)); })) ? (0.05 * num(({ const Value t15943[] = {get(o_15783, NM(496), SITE(10219))}; call(G.sin4_1864, undefined, t15943, uint32_t(1)); }))) : 0.0))); }); Value ct_15819 = ({ const Value t15946[] = {tilt2_15818}; call(G.cos3_1865, undefined, t15946, uint32_t(1)); }); Value st6_15820 = ({ const Value t15947[] = {tilt2_15818}; call(G.sin4_1864, undefined, t15947, uint32_t(1)); }); Value legs_15822 = ({ const Value t15948 = get(o_15783, NM(258), SITE(10221)); !t15948.none() ? t15948 : Value((less(w_15796, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_15823 = ({ const Value t15949[] = {({ const Value t15950 = get(o_15783, NM(990), SITE(10222)); truthy(t15950) ? t15950 : Value(0.0); })}; call(G.clamp4_264, undefined, t15949, uint32_t(1)); }); Value jerk_15824 = ((((near15_15792 && !step5_15798) && !truthy(eat_15823)) && !truthy(w_15796)) ? ({ const Value t15951[] = {id_15789, ({ const Value t15952[] = {Value(({ double t15953 = (num(T6_15790) * 0.9); (t15953 + (num(id_15789) * 0.3)); }))}; call(G.floor2_1872, undefined, t15952, uint32_t(1)); }), Value(72.0)}; call(G.hash_268, undefined, t15951, uint32_t(3)); }) : Value(0.5)); double bob_15825 = (truthy(({ const bool t15958 = step5_15798; !t15958 ? Value(t15958) : get(q2_15784, NM(514), SITE(10224)); })) ? ({ double t15957 = (0.035 * num(H7_15787)); (t15957 * num(({ const Value t15954 = Value(function(w1105, "", 1, {}, 2)); ({ const Value t15955[] = {Value(Jmod(({ Value t15956 = get(o_15783, NM(496), SITE(10223)); (num(t15956) / num(G.PI4_1873)); }), 1.0))}; call(t15954, undefined, t15955, uint32_t(1)); }); }))); }) : 0.0); double pick7_15826 = (truthy(eat_15823) ? (0.5 + (0.5 * num(({ const Value t15959[] = {add(Value((num(T6_15790) * 9.0)), id_15789)}; call(G.sin4_1864, undefined, t15959, uint32_t(1)); })))) : 0.0); Value preen_15827 = ((((near15_15792 && !step5_15798) && !truthy(eat_15823)) && !truthy(w_15796)) ? ({ const Value t15960[] = {T6_15790, id_15789, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1903, undefined, t15960, uint32_t(8)); }) : Value(0.0));
Value hx7_15828 = add(element(get(q2_15784, NM(140), SITE(10225)), 0.0), Value(bob_15825)); Value hy2_15829 = Value((num(element(get(q2_15784, NM(140), SITE(10226)), 1.0)) - crouch_15815)); Value ha_15830 = Value(((num(jerk_15824) - 0.5) * 0.3));
const Value t15962 = listOf(({ Value t15961 = element(get(q2_15784, NM(1036), SITE(10227)), 0.0); f1104(t15961, element(get(q2_15784, NM(1036), SITE(10228)), 1.0), bx4_15810, ct_15819, st6_15820, by3_15817); })); Value fx2_15831 = element(t15962, 0.0); Value fy2_15832 = element(t15962, 1.0);
(void)(hx7_15828 = ({ const Value t15963[] = {hx7_15828, fx2_15831, fly3_15797}; call(G.mix3_265, undefined, t15963, uint32_t(3)); }));
(void)(hy2_15829 = ({ const Value t15964[] = {hy2_15829, fy2_15832, fly3_15797}; call(G.mix3_265, undefined, t15964, uint32_t(3)); }));
(void)(ha_15830 = ({ const Value t15965[] = {ha_15830, Value(({ double t15966 = (num(tilt2_15818) * 0.3); (t15966 + (truthy(flare_15816) ? ((-0.35) * num(flare_15816)) : 0.0)); })), fly3_15797}; call(G.mix3_265, undefined, t15965, uint32_t(3)); }));
if (truthy(eat_15823)) {
{
(void)(hx7_15828 = ({ const Value t15967[] = {hx7_15828, ({ Value t15969 = ({ Value t15968 = add(bx4_15810, Value((num(a2_15812) * 0.75))); add(t15968, Value((num(element(get(q2_15784, NM(1037), SITE(10229)), 0.0)) * 0.4))); }); add(t15969, Value((0.1 * num(H7_15787)))); }), eat_15823}; call(G.mix3_265, undefined, t15967, uint32_t(3)); }));
(void)(hy2_15829 = ({ const Value t15970[] = {hy2_15829, Value(({ double t15972 = ({ double t15971 = (num(element(get(q2_15784, NM(1037), SITE(10230)), 0.0)) * 0.8); (t15971 + (num(element(get(q2_15784, NM(140), SITE(10231)), 2.0)) * 0.6)); }); (t15972 + ((0.1 * num(H7_15787)) * (1.0 - pick7_15826))); })), eat_15823}; call(G.mix3_265, undefined, t15970, uint32_t(3)); }));
(void)(ha_15830 = ({ const Value t15973[] = {ha_15830, Value((-1.15)), eat_15823}; call(G.mix3_265, undefined, t15973, uint32_t(3)); }));
}
}
if (truthy(preen_15827)) {
{
(void)(hx7_15828 = ({ const Value t15974[] = {hx7_15828, add(bx4_15810, Value((num(a2_15812) * 0.15))), preen_15827}; call(G.mix3_265, undefined, t15974, uint32_t(3)); }));
(void)(hy2_15829 = ({ const Value t15975[] = {hy2_15829, Value((by3_15817 + (num(b_15813) * 1.35))), preen_15827}; call(G.mix3_265, undefined, t15975, uint32_t(3)); }));
(void)(ha_15830 = ({ const Value t15976[] = {ha_15830, Value((-0.7)), preen_15827}; call(G.mix3_265, undefined, t15976, uint32_t(3)); }));
}
}
double turned3_15833 = (less(preen_15827, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t15977 = c2_15778; invoke(t15977, NM(35), SITE(10232), nullptr, uint32_t(0)); });
(void)({ const Value t15978 = c2_15778; ({ const Value t15979[] = {x_15780, y_15781}; invoke(t15978, NM(187), SITE(10233), t15979, uint32_t(2)); }); });
if (truthy(get(o_15783, NM(380), SITE(10234)))) {
(void)({ const Value t15980 = c2_15778; ({ const Value t15981[] = {Value((-num(get(o_15783, NM(380), SITE(10235)))))}; invoke(t15980, NM(279), SITE(10236), t15981, uint32_t(1)); }); });
}
(void)({ const Value t15982 = c2_15778; ({ const Value t15983[] = {Value((num(({ const Value t15984 = get(o_15783, NM(370), SITE(10237)); truthy(t15984) ? t15984 : Value(1.0); })) * m3_15785)), Value((-m3_15785))}; invoke(t15982, NM(188), SITE(10238), t15983, uint32_t(2)); }); });
(void)({ const Value t15986 = ({ const Value t15985 = TX(225); set(c2_15778, NM(325), t15985, SITE(10239)); t15985; }); set(c2_15778, NM(303), t15986, SITE(10240)); t15986; });
Value al_15834 = get(c2_15778, NM(30), SITE(10241));
if (truthy(({ const bool t15987 = step5_15798; !t15987 ? Value(t15987) : get(q2_15784, NM(1038), SITE(10242)); }))) {
(void)({ const Value t15988 = c2_15778; ({ const Value t15989[] = {Value(0.0), Value((0.035 * num(({ const Value t15990[] = {({ const Value t15991[] = {get(o_15783, NM(496), SITE(10243))}; call(G.sin4_1864, undefined, t15991, uint32_t(1)); })}; call(G.abs3_1868, undefined, t15990, uint32_t(1)); }))))}; invoke(t15988, NM(187), SITE(10244), t15989, uint32_t(2)); }); });
}
const Value t15992 = listOf(get(q2_15784, NM(407), SITE(10245))); Value lx2_15836 = element(t15992, 0.0); Value heel_15837 = element(t15992, 1.0); Value lt_15838 = element(t15992, 2.0); Value lcol_15839 = element(t15992, 3.0); double hipY_15840 = (num(by0_15811) - (num(b_15813) * 0.55)); Value LEG2_15841 = (truthy(suit2_15800) ? get(suit2_15800, NM(408), SITE(10246)) : (truthy(chick_15786) ? TX(991) : f1103(lcol_15839, o_15783)));
double L5_15843 = ((num(get(q2_15784, NM(527), SITE(10247))) / 2.0) * 0.9); Value f3_15844 = ({ const Value t15993 = get(o_15783, NM(1039), SITE(10248)); truthy(t15993) ? t15993 : Value(0.0); }); Value amp_15845 = ({ const Value t15994 = get(o_15783, NM(739), SITE(10249)); !t15994.none() ? t15994 : Value(0.9); }); double rise_15846 = (less(({ const Value t15996[] = {f3_15844}; call(G.cos3_1865, undefined, t15996, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t15995[] = {f3_15844}; call(G.cos3_1865, undefined, t15995, uint32_t(1)); }))) * num(amp_15845))) : 1.0); Value ph1_15847 = ({ const Value t15997[] = {({ Value t16000 = ({ const Value t15998 = get(q2_15784, NM(1040), SITE(10250)); truthy(t15998) ? t15998 : Value(0.1); }); add(t16000, Value((num(amp_15845) * (0.12 + (0.85 * num(({ const Value t15999[] = {f3_15844}; call(G.sin4_1864, undefined, t15999, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t16001[] = {f3_15844}; call(G.sin4_1864, undefined, t16001, uint32_t(1)); }))))), flare_15816}; call(G.mix3_265, undefined, t15997, uint32_t(3)); }); Value ph2_15848 = ({ const Value t16002[] = {Value(({ double t16005 = (num(({ const Value t16003 = get(q2_15784, NM(1040), SITE(10251)); truthy(t16003) ? t16003 : Value(0.05); })) * 1.2); (t16005 + (num(amp_15845) * (0.05 + (0.95 * num(({ const Value t16004[] = {Value((num(f3_15844) - 0.75))}; call(G.sin4_1864, undefined, t16004, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t16006[] = {Value((num(f3_15844) - 0.9))}; call(G.sin4_1864, undefined, t16006, uint32_t(1)); }))))), flare_15816}; call(G.mix3_265, undefined, t16002, uint32_t(3)); }); Value S110_15849 = ({ double t16007 = (num(a2_15812) * 0.5); f1104(Value(t16007), Value((num(b_15813) * 0.45)), bx4_15810, ct_15819, st6_15820, by3_15817); }); Value S210_15850 = ({ double t16008 = ((-num(a2_15812)) * 0.5); f1104(Value(t16008), Value((num(b_15813) * 0.3)), bx4_15810, ct_15819, st6_15820, by3_15817); }); Value F6_15851 = ({ double t16009 = ((-num(a2_15812)) * 1.12); f1104(Value(t16009), Value((num(b_15813) * 0.1)), bx4_15810, ct_15819, st6_15820, by3_15817); });


if (less(w_15796, Value(0.02), 1)) {
(void)f1108(true, L5_15843, rise_15846, S110_15849, a2_15812, flare_15816, ph1_15847, ph2_15848, w_15796, b_15813, F6_15851, q2_15784, S210_15850, c2_15778, near15_15792, back6_15805, fine2_15791, tipc_15806, lw_15794, al_15834, line10_15795, o_15783);
}
(void)f1107(true, lx2_15836, bx4_15810, b_15813, H7_15787, legs_15822, q2_15784, a2_15812, heel_15837, by3_15817, hipY_15840, step5_15798, o_15783, crouch_15815, LEG2_15841, c2_15778, lt_15838, chick_15786, m3_15785, fine2_15791, ct_15819, st6_15820);
(void)f1109(q2_15784, flare_15816, fly3_15797, a2_15812, b_15813, w_15796, tilt2_15818, c2_15778, name_15779, base11_15804, tipc_15806, back6_15805, near15_15792, lw_15794, bx4_15810, ct_15819, st6_15820, by3_15817, fine2_15791, al_15834, line10_15795);
(void)f1107(false, lx2_15836, bx4_15810, b_15813, H7_15787, legs_15822, q2_15784, a2_15812, heel_15837, by3_15817, hipY_15840, step5_15798, o_15783, crouch_15815, LEG2_15841, c2_15778, lt_15838, chick_15786, m3_15785, fine2_15791, ct_15819, st6_15820);
Value N1_15854 = ({ double t16010 = (num(a2_15812) * 0.62); f1104(Value(t16010), Value((num(b_15813) * 0.28)), bx4_15810, ct_15819, st6_15820, by3_15817); }); double hr_15855 = ({ Value t16011 = element(get(q2_15784, NM(140), SITE(10252)), 2.0); (num(t16011) * (truthy(chick_15786) ? 1.25 : 1.0)); }); Value ends4_15856 = listed({Value((num(hx7_15828) - ((hr_15855 * 0.3) * turned3_15833))), Value((num(hy2_15829) - (hr_15855 * 0.35)))});
(void)({ const Value t16012 = c2_15778; invoke(t16012, NM(119), SITE(10253), nullptr, uint32_t(0)); });
(void)f1112(a2_15812, b_15813, c2_15778, bx4_15810, ct_15819, st6_15820, by3_15817);
(void)f1110(q2_15784, eat_15823, fly3_15797, N1_15854, ends4_15856, H7_15787, c2_15778, a2_15812, b_15813, bx4_15810, ct_15819, st6_15820, by3_15817);
(void)({ const Value t16013 = c2_15778; ({ const Value t16014[] = {add(hx7_15828, Value(hr_15855)), hy2_15829}; invoke(t16013, NM(326), SITE(10254), t16014, uint32_t(2)); }); });
(void)({ const Value t16015 = c2_15778; ({ const Value t16016[] = {hx7_15828, hy2_15829, Value(hr_15855), Value(0.0), Value(G.TAU17_1863)}; invoke(t16015, NM(275), SITE(10255), t16016, uint32_t(5)); }); });
(void)f1106(2.0, fine2_15791, al_15834, c2_15778, line10_15795, lw_15794);
(void)({ const Value t16017 = c2_15778; invoke(t16017, NM(119), SITE(10256), nullptr, uint32_t(0)); });
(void)f1112(a2_15812, b_15813, c2_15778, bx4_15810, ct_15819, st6_15820, by3_15817);
(void)({ const Value t16018 = breast_15808; set(c2_15778, NM(27), t16018, SITE(10257)); t16018; });
(void)({ const Value t16019 = c2_15778; invoke(t16019, NM(204), SITE(10258), nullptr, uint32_t(0)); });
(void)({ const Value t16020 = c2_15778; invoke(t16020, NM(119), SITE(10259), nullptr, uint32_t(0)); });
(void)f1110(q2_15784, eat_15823, fly3_15797, N1_15854, ends4_15856, H7_15787, c2_15778, a2_15812, b_15813, bx4_15810, ct_15819, st6_15820, by3_15817);
(void)({ const Value t16022 = (truthy(get(q2_15784, NM(900), SITE(10261))) ? headc_15807 : (truthy(({ const Value t16021 = get(q2_15784, NM(666), SITE(10260)); truthy(t16021) ? t16021 : element(C7_15802, 4.0); })) ? headc_15807 : base11_15804)); set(c2_15778, NM(27), t16022, SITE(10262)); t16022; });
(void)({ const Value t16023 = c2_15778; invoke(t16023, NM(204), SITE(10263), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16024 = get(q2_15784, NM(900), SITE(10264)); !truthy(t16024) ? t16024 : Value(fine2_15791); }))) {
{
(void)({ const Value t16025 = c2_15778; invoke(t16025, NM(119), SITE(10265), nullptr, uint32_t(0)); });
Value p_15929 = ({ double t16026 = (num(a2_15812) * 0.72); f1104(Value(t16026), Value((num(b_15813) * 0.5)), bx4_15810, ct_15819, st6_15820, by3_15817); });
(void)({ const Value t16027 = c2_15778; ({ const Value t16028[] = {element(p_15929, 0.0), element(p_15929, 1.0), Value((num(b_15813) * 0.42)), Value((num(b_15813) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU17_1863)}; invoke(t16027, NM(324), SITE(10266), t16028, uint32_t(7)); }); });
(void)({ const Value t16030 = (truthy(get(q2_15784, NM(977), SITE(10267))) ? base11_15804 : ({ const Value t16029[] = {back6_15805, TX(992), Value(0.15)}; call(G.blend3_1878, undefined, t16029, uint32_t(3)); })); set(c2_15778, NM(27), t16030, SITE(10268)); t16030; });
(void)({ const Value t16031 = c2_15778; invoke(t16031, NM(204), SITE(10269), nullptr, uint32_t(0)); });
}
}
if (fine2_15791) {
{
Value G22_15930 = ({ const Value t16032 = c2_15778; ({ const Value t16033[] = {Value(0.0), add(Value(by3_15817), b_15813), Value(0.0), Value((by3_15817 - num(b_15813)))}; invoke(t16032, NM(301), SITE(10270), t16033, uint32_t(4)); }); });
(void)({ const Value t16034 = G22_15930; ({ const Value t16035[] = {Value(0.0), TX(984)}; invoke(t16034, NM(45), SITE(10271), t16035, uint32_t(2)); }); });
(void)({ const Value t16036 = G22_15930; ({ const Value t16037[] = {Value(0.5), TX(917)}; invoke(t16036, NM(45), SITE(10272), t16037, uint32_t(2)); }); });
(void)({ const Value t16038 = G22_15930; ({ const Value t16039[] = {Value(1.0), TX(918)}; invoke(t16038, NM(45), SITE(10273), t16039, uint32_t(2)); }); });
(void)({ const Value t16040 = c2_15778; invoke(t16040, NM(119), SITE(10274), nullptr, uint32_t(0)); });
(void)f1112(a2_15812, b_15813, c2_15778, bx4_15810, ct_15819, st6_15820, by3_15817);
(void)({ const Value t16041 = G22_15930; set(c2_15778, NM(27), t16041, SITE(10275)); t16041; });
(void)({ const Value t16042 = c2_15778; invoke(t16042, NM(204), SITE(10276), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16043 = get(q2_15784, NM(977), SITE(10277)); !truthy(t16043) ? t16043 : Value(!truthy(w_15796)); }))) {
{
(void)({ const Value t16044 = c2_15778; invoke(t16044, NM(119), SITE(10278), nullptr, uint32_t(0)); });
(void)({ const Value t16045 = c2_15778; ({ const Value t16046[] = {add(element(N1_15854, 0.0), Value(0.05)), add(element(N1_15854, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU17_1863)}; invoke(t16045, NM(324), SITE(10279), t16046, uint32_t(7)); }); });
(void)({ const Value t16047 = f1103(TX(993), o_15783); set(c2_15778, NM(27), t16047, SITE(10280)); t16047; });
(void)({ const Value t16048 = c2_15778; invoke(t16048, NM(204), SITE(10281), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_15796, Value(0.45), 0)) {
{
double k_15931 = (1.0 - (num(w_15796) / 0.45)); Value s1_15932 = ({ double t16049 = (num(a2_15812) * 0.55); f1104(Value(t16049), Value((num(b_15813) * 0.35)), bx4_15810, ct_15819, st6_15820, by3_15817); }); Value e_15933 = ({ double t16050 = ((-num(a2_15812)) * 1.18); f1104(Value(t16050), Value(((-num(b_15813)) * 0.02)), bx4_15810, ct_15819, st6_15820, by3_15817); }); Value lo_15934 = ({ double t16051 = ((-num(a2_15812)) * 0.1); f1104(Value(t16051), Value(((-num(b_15813)) * 0.62)), bx4_15810, ct_15819, st6_15820, by3_15817); }); Value hi_15935 = ({ double t16052 = ((-num(a2_15812)) * 0.1); f1104(Value(t16052), Value((num(b_15813) * 0.98)), bx4_15810, ct_15819, st6_15820, by3_15817); });
(void)({ const double t16053 = (num(al_15834) * k_15931); set(c2_15778, NM(30), Value(t16053), SITE(10282)); t16053; });
(void)({ const Value t16054 = c2_15778; invoke(t16054, NM(119), SITE(10283), nullptr, uint32_t(0)); });
(void)({ const Value t16055 = c2_15778; ({ Arr* t16056 = array(1); spread(t16056, s1_15932); const Value t16056r = invoke(t16055, NM(326), SITE(10284), t16056->a, uint32_t(t16056->n)); keep(t16056); t16056r; }); });
(void)({ const Value t16057[] = {c2_15778, element(hi_15935, 0.0), element(hi_15935, 1.0), e_15933}; call(G.curveTo_1914, undefined, t16057, uint32_t(4)); });
(void)({ const Value t16058[] = {c2_15778, element(lo_15934, 0.0), element(lo_15934, 1.0), s1_15932}; call(G.curveTo_1914, undefined, t16058, uint32_t(4)); });
(void)({ const Value t16059 = c2_15778; invoke(t16059, NM(277), SITE(10285), nullptr, uint32_t(0)); });
(void)({ const Value t16060 = back6_15805; set(c2_15778, NM(27), t16060, SITE(10286)); t16060; });
(void)({ const Value t16061 = c2_15778; invoke(t16061, NM(204), SITE(10287), nullptr, uint32_t(0)); });
if (fine2_15791) {
{
(void)({ const Value t16062 = c2_15778; invoke(t16062, NM(35), SITE(10288), nullptr, uint32_t(0)); });
(void)({ const Value t16063 = c2_15778; invoke(t16063, NM(121), SITE(10289), nullptr, uint32_t(0)); });
Value d_15936 = f1104(Value(((-num(a2_15812)) * 0.55)), Value(0.0), bx4_15810, ct_15819, st6_15820, by3_15817);
(void)({ const Value t16064 = c2_15778; invoke(t16064, NM(119), SITE(10290), nullptr, uint32_t(0)); });
(void)({ const Value t16065 = c2_15778; ({ Arr* t16066 = array(1); spread(t16066, d_15936); const Value t16066r = invoke(t16065, NM(326), SITE(10291), t16066->a, uint32_t(t16066->n)); keep(t16066); t16066r; }); });
(void)({ const Value t16067 = c2_15778; ({ Arr* t16068 = array(1); spread(t16068, ({ double t16069 = ((-num(a2_15812)) * 1.3); f1104(Value(t16069), Value((num(b_15813) * 0.7)), bx4_15810, ct_15819, st6_15820, by3_15817); })); const Value t16068r = invoke(t16067, NM(276), SITE(10292), t16068->a, uint32_t(t16068->n)); keep(t16068); t16068r; }); });
(void)({ const Value t16070 = c2_15778; ({ Arr* t16071 = array(1); spread(t16071, ({ double t16072 = ((-num(a2_15812)) * 1.3); f1104(Value(t16072), Value(((-num(b_15813)) * 0.7)), bx4_15810, ct_15819, st6_15820, by3_15817); })); const Value t16071r = invoke(t16070, NM(276), SITE(10293), t16071->a, uint32_t(t16071->n)); keep(t16071); t16071r; }); });
(void)({ const Value t16073 = c2_15778; invoke(t16073, NM(277), SITE(10294), nullptr, uint32_t(0)); });
(void)({ const Value t16074 = tipc_15806; set(c2_15778, NM(27), t16074, SITE(10295)); t16074; });
(void)({ const Value t16075 = c2_15778; invoke(t16075, NM(204), SITE(10296), nullptr, uint32_t(0)); });
if (near15_15792) {
{
(void)({ const Value t16076 = TX(994); set(c2_15778, NM(289), t16076, SITE(10297)); t16076; });
(void)({ const double t16077 = lw_15794; set(c2_15778, NM(290), Value(t16077), SITE(10298)); t16077; });
(void)({ const Value t16078 = c2_15778; invoke(t16078, NM(119), SITE(10299), nullptr, uint32_t(0)); });
for (Walk t16079(listed({Value(0.42), Value(0.12), Value((-0.16))})); t16079.next();) { Value v_15937 = t16079.now();
{
Value p_15938 = ({ double t16080 = (num(a2_15812) * 0.3); f1104(Value(t16080), Value((num(b_15813) * num(v_15937))), bx4_15810, ct_15819, st6_15820, by3_15817); }); Value r4_15939 = ({ double t16081 = ((-num(a2_15812)) * 0.3); f1104(Value(t16081), Value((num(b_15813) * (num(v_15937) - 0.12))), bx4_15810, ct_15819, st6_15820, by3_15817); }); Value z_15940 = ({ double t16082 = ((-num(a2_15812)) * 1.05); f1104(Value(t16082), Value((num(b_15813) * ((num(v_15937) * 0.25) - 0.02))), bx4_15810, ct_15819, st6_15820, by3_15817); });
(void)({ const Value t16083 = c2_15778; ({ Arr* t16084 = array(1); spread(t16084, p_15938); const Value t16084r = invoke(t16083, NM(326), SITE(10300), t16084->a, uint32_t(t16084->n)); keep(t16084); t16084r; }); });
(void)({ const Value t16085[] = {c2_15778, element(r4_15939, 0.0), element(r4_15939, 1.0), z_15940}; call(G.curveTo_1914, undefined, t16085, uint32_t(4)); });
}
}
(void)({ const Value t16086 = c2_15778; invoke(t16086, NM(291), SITE(10301), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16087 = c2_15778; invoke(t16087, NM(40), SITE(10302), nullptr, uint32_t(0)); });
(void)f1106(0.9, fine2_15791, al_15834, c2_15778, line10_15795, lw_15794);
}
}
(void)({ const Value t16088 = al_15834; set(c2_15778, NM(30), t16088, SITE(10303)); t16088; });
}
}
if (truthy(({ const Value t16089 = get(q2_15784, NM(1041), SITE(10304)); !truthy(t16089) ? t16089 : Value(near15_15792); }))) {
{
(void)({ const Value t16090 = TX(995); set(c2_15778, NM(27), t16090, SITE(10305)); t16090; });
(void)({ const Value t16091 = c2_15778; invoke(t16091, NM(119), SITE(10306), nullptr, uint32_t(0)); });
{ double i_15941 = 0.0;
for (; (i_15941 < 34.0); (i_15941 = (i_15941 + 1.0))) {
{
Value p_15942 = ({ double t16095 = (num(a2_15812) * ((-0.85) + (1.5 * num(({ const Value t16093[] = {Value(3.0), Value(i_15941)}; call(G.hash_268, undefined, t16093, uint32_t(2)); }))))); f1104(Value(t16095), Value((num(b_15813) * ((-0.7) + (1.4 * num(({ const Value t16094[] = {Value(4.0), Value(i_15941)}; call(G.hash_268, undefined, t16094, uint32_t(2)); })))))), bx4_15810, ct_15819, st6_15820, by3_15817); });
(void)({ const Value t16096 = c2_15778; ({ const Value t16097[] = {add(element(p_15942, 0.0), Value(0.007)), element(p_15942, 1.0)}; invoke(t16096, NM(326), SITE(10307), t16097, uint32_t(2)); }); });
(void)({ const Value t16098 = c2_15778; ({ const Value t16099[] = {element(p_15942, 0.0), element(p_15942, 1.0), Value(0.007), Value(0.0), Value(G.TAU17_1863)}; invoke(t16098, NM(275), SITE(10308), t16099, uint32_t(5)); }); });
}
} }
(void)({ const Value t16100 = c2_15778; invoke(t16100, NM(204), SITE(10309), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16102 = ({ const Value t16101 = get(q2_15784, NM(1042), SITE(10310)); truthy(t16101) ? t16101 : get(q2_15784, NM(1022), SITE(10311)); }); !truthy(t16102) ? t16102 : Value(near15_15792); }))) {
{
(void)({ const Value t16103 = TX(996); set(c2_15778, NM(289), t16103, SITE(10312)); t16103; });
(void)({ const double t16104 = 0.008; set(c2_15778, NM(290), Value(t16104), SITE(10313)); t16104; });
(void)({ const Value t16105 = c2_15778; invoke(t16105, NM(119), SITE(10314), nullptr, uint32_t(0)); });
{ double i_15943 = 0.0;
for (; (i_15943 < 12.0); (i_15943 = (i_15943 + 1.0))) {
{
Value p_15944 = ({ double t16109 = (num(a2_15812) * ((-0.6) + (1.1 * num(({ const Value t16107[] = {Value(3.0), Value(i_15943)}; call(G.hash_268, undefined, t16107, uint32_t(2)); }))))); f1104(Value(t16109), Value((num(b_15813) * ((-0.3) + (0.8 * num(({ const Value t16108[] = {Value(4.0), Value(i_15943)}; call(G.hash_268, undefined, t16108, uint32_t(2)); })))))), bx4_15810, ct_15819, st6_15820, by3_15817); });
(void)({ const Value t16110 = c2_15778; ({ const Value t16111[] = {element(p_15944, 0.0), element(p_15944, 1.0)}; invoke(t16110, NM(326), SITE(10315), t16111, uint32_t(2)); }); });
(void)({ const Value t16112 = c2_15778; ({ const Value t16113[] = {Value((num(element(p_15944, 0.0)) - 0.02)), Value((num(element(p_15944, 1.0)) - 0.004))}; invoke(t16112, NM(276), SITE(10316), t16113, uint32_t(2)); }); });
}
} }
(void)({ const Value t16114 = c2_15778; invoke(t16114, NM(291), SITE(10317), nullptr, uint32_t(0)); });
}
}
Value hd_15859 = ha_15830;
(void)({ const Value t16115 = c2_15778; invoke(t16115, NM(35), SITE(10318), nullptr, uint32_t(0)); });
(void)({ const Value t16116 = c2_15778; ({ const Value t16117[] = {hx7_15828, hy2_15829}; invoke(t16116, NM(187), SITE(10319), t16117, uint32_t(2)); }); });
(void)({ const Value t16118 = c2_15778; ({ const Value t16119[] = {Value(turned3_15833), Value(1.0)}; invoke(t16118, NM(188), SITE(10320), t16119, uint32_t(2)); }); });
(void)({ const Value t16120 = c2_15778; ({ const Value t16121[] = {hd_15859}; invoke(t16120, NM(279), SITE(10321), t16121, uint32_t(1)); }); });
const Value t16122 = listOf(get(q2_15784, NM(1037), SITE(10322))); Value bl0_15860 = element(t16122, 0.0); Value bh_15861 = element(t16122, 1.0); Value bk_15862 = element(t16122, 2.0); Value bc_15863 = element(t16122, 3.0); Value bl_15864 = (truthy(chick_15786) ? Value((num(bl0_15860) * 1.4)) : bl0_15860); Value BC_15865 = (truthy(suit2_15800) ? ({ const Value t16123[] = {f1103(bc_15863, o_15783), TX(313), Value(0.1)}; call(G.blend3_1878, undefined, t16123, uint32_t(3)); }) : (truthy(chick_15786) ? TX(997) : f1103(bc_15863, o_15783))); double X0_15866 = (hr_15855 * 0.72);
(void)({ const Value t16124 = c2_15778; invoke(t16124, NM(119), SITE(10323), nullptr, uint32_t(0)); });
if (equal(bk_15862, TX(998))) {
{
(void)({ const Value t16125 = c2_15778; ({ const Value t16126[] = {Value(X0_15866), Value((num(bh_15861) * 0.7))}; invoke(t16125, NM(326), SITE(10324), t16126, uint32_t(2)); }); });
(void)({ const Value t16127 = c2_15778; ({ const Value t16128[] = {add(Value(X0_15866), bl_15864), Value(((-num(bh_15861)) * 0.15))}; invoke(t16127, NM(276), SITE(10325), t16128, uint32_t(2)); }); });
(void)({ const Value t16129 = c2_15778; ({ const Value t16130[] = {Value(X0_15866), Value(((-num(bh_15861)) * 0.7))}; invoke(t16129, NM(276), SITE(10326), t16130, uint32_t(2)); }); });
}
}
if (equal(bk_15862, TX(999))) {
{
(void)({ const Value t16131 = c2_15778; ({ const Value t16132[] = {Value(X0_15866), Value((num(bh_15861) * 0.5))}; invoke(t16131, NM(326), SITE(10327), t16132, uint32_t(2)); }); });
(void)({ const Value t16133 = c2_15778; ({ const Value t16134[] = {Value((X0_15866 + (num(bl_15864) * 0.8))), Value((num(bh_15861) * 0.55)), add(Value(X0_15866), bl_15864), Value(((-num(bh_15861)) * 0.35))}; invoke(t16133, NM(327), SITE(10328), t16134, uint32_t(4)); }); });
(void)({ const Value t16135 = c2_15778; ({ const Value t16136[] = {Value((X0_15866 + (num(bl_15864) * 0.8))), Value(((-num(bh_15861)) * 0.4))}; invoke(t16135, NM(276), SITE(10329), t16136, uint32_t(2)); }); });
(void)({ const Value t16137 = c2_15778; ({ const Value t16138[] = {Value((X0_15866 + (num(bl_15864) * 0.7))), Value(((-num(bh_15861)) * 0.7))}; invoke(t16137, NM(276), SITE(10330), t16138, uint32_t(2)); }); });
(void)({ const Value t16139 = c2_15778; ({ const Value t16140[] = {Value(X0_15866), Value(((-num(bh_15861)) * 0.5))}; invoke(t16139, NM(276), SITE(10331), t16140, uint32_t(2)); }); });
}
}
if (equal(bk_15862, TX(933))) {
{
(void)({ const Value t16141 = c2_15778; ({ const Value t16142[] = {Value((X0_15866 * 0.8)), Value((num(bh_15861) * 0.75))}; invoke(t16141, NM(326), SITE(10332), t16142, uint32_t(2)); }); });
(void)({ const Value t16143 = c2_15778; ({ const Value t16144[] = {Value((X0_15866 + (num(bl_15864) * 1.1))), Value((num(bh_15861) * 0.8)), Value((X0_15866 + (num(bl_15864) * 0.85))), Value(((-num(bh_15861)) * 0.95))}; invoke(t16143, NM(327), SITE(10333), t16144, uint32_t(4)); }); });
(void)({ const Value t16145 = c2_15778; ({ const Value t16146[] = {Value((X0_15866 + (num(bl_15864) * 0.5))), Value(((-num(bh_15861)) * 0.3))}; invoke(t16145, NM(276), SITE(10334), t16146, uint32_t(2)); }); });
(void)({ const Value t16147 = c2_15778; ({ const Value t16148[] = {Value((X0_15866 * 0.8)), Value(((-num(bh_15861)) * 0.6))}; invoke(t16147, NM(276), SITE(10335), t16148, uint32_t(2)); }); });
}
}
if (equal(bk_15862, TX(1000))) {
{
(void)({ const Value t16149 = c2_15778; ({ const Value t16150[] = {Value(X0_15866), Value((num(bh_15861) * 0.6))}; invoke(t16149, NM(326), SITE(10336), t16150, uint32_t(2)); }); });
(void)({ const Value t16151 = c2_15778; ({ const Value t16152[] = {add(Value(X0_15866), bl_15864), Value(((-num(bh_15861)) * 0.3))}; invoke(t16151, NM(276), SITE(10337), t16152, uint32_t(2)); }); });
(void)({ const Value t16153 = c2_15778; ({ const Value t16154[] = {Value(X0_15866), Value(((-num(bh_15861)) * 0.6))}; invoke(t16153, NM(276), SITE(10338), t16154, uint32_t(2)); }); });
}
}
if (equal(bk_15862, TX(1001))) {
{
(void)({ const Value t16155 = c2_15778; ({ const Value t16156[] = {Value((X0_15866 * 0.9)), Value((num(bh_15861) * 0.7))}; invoke(t16155, NM(326), SITE(10339), t16156, uint32_t(2)); }); });
(void)({ const Value t16157 = c2_15778; ({ const Value t16158[] = {Value((X0_15866 + (num(bl_15864) * 0.7))), Value((num(bh_15861) * 0.8)), add(Value(X0_15866), bl_15864), Value(((-num(bl_15864)) * 0.42))}; invoke(t16157, NM(327), SITE(10340), t16158, uint32_t(4)); }); });
(void)({ const Value t16159 = c2_15778; ({ const Value t16160[] = {Value((X0_15866 + (num(bl_15864) * 0.5))), Value(((-num(bh_15861)) * 0.4)), Value((X0_15866 * 0.9)), Value(((-num(bh_15861)) * 0.7))}; invoke(t16159, NM(327), SITE(10341), t16160, uint32_t(4)); }); });
}
}
if (equal(bk_15862, TX(606))) {
{
(void)({ const Value t16161 = c2_15778; ({ const Value t16162[] = {Value((X0_15866 * 0.85)), Value((num(bh_15861) * 0.75))}; invoke(t16161, NM(326), SITE(10342), t16162, uint32_t(2)); }); });
(void)({ const Value t16163 = c2_15778; ({ const Value t16164[] = {Value((X0_15866 + (num(bl_15864) * 0.4))), Value(((-num(bh_15861)) * 0.05)), add(Value(X0_15866), bl_15864), Value((num(bh_15861) * 0.02))}; invoke(t16163, NM(327), SITE(10343), t16164, uint32_t(4)); }); });
(void)({ const Value t16165 = c2_15778; ({ const Value t16166[] = {Value((X0_15866 + (num(bl_15864) * 1.12))), Value(((-num(bh_15861)) * 0.4)), Value((X0_15866 + (num(bl_15864) * 0.9))), Value(((-num(bh_15861)) * 0.5))}; invoke(t16165, NM(327), SITE(10344), t16166, uint32_t(4)); }); });
(void)({ const Value t16167 = c2_15778; ({ const Value t16168[] = {Value((X0_15866 * 0.85)), Value(((-num(bh_15861)) * 0.65))}; invoke(t16167, NM(276), SITE(10345), t16168, uint32_t(2)); }); });
}
}
if (equal(bk_15862, TX(1002))) {
{
double d_15945 = (((-0.62) * (1.0 - num(fly3_15797))) - 0.18);
(void)({ const Value t16169 = c2_15778; ({ const Value t16170[] = {Value((d_15945 * (truthy(eat_15823) ? 0.3 : 1.0)))}; invoke(t16169, NM(279), SITE(10346), t16170, uint32_t(1)); }); });
(void)({ const Value t16171 = c2_15778; ({ const Value t16172[] = {Value((X0_15866 * 0.6)), Value((num(bh_15861) * 0.5))}; invoke(t16171, NM(326), SITE(10347), t16172, uint32_t(2)); }); });
(void)({ const Value t16173 = c2_15778; ({ const Value t16174[] = {add(Value(X0_15866), bl_15864), Value((num(bh_15861) * 0.1))}; invoke(t16173, NM(276), SITE(10348), t16174, uint32_t(2)); }); });
(void)({ const Value t16175 = c2_15778; ({ const Value t16176[] = {Value((X0_15866 + (num(bl_15864) * 1.02))), Value(((-num(bh_15861)) * 0.3))}; invoke(t16175, NM(276), SITE(10349), t16176, uint32_t(2)); }); });
(void)({ const Value t16177 = c2_15778; ({ const Value t16178[] = {Value((X0_15866 + (num(bl_15864) * 0.35))), Value(((-num(bh_15861)) * 1.5)), Value((X0_15866 * 0.4)), Value(((-num(bh_15861)) * 0.9))}; invoke(t16177, NM(327), SITE(10350), t16178, uint32_t(4)); }); });
}
}
(void)({ const Value t16179 = c2_15778; invoke(t16179, NM(277), SITE(10351), nullptr, uint32_t(0)); });
(void)f1106(1.7, fine2_15791, al_15834, c2_15778, line10_15795, lw_15794);
(void)({ const Value t16180 = BC_15865; set(c2_15778, NM(27), t16180, SITE(10352)); t16180; });
(void)({ const Value t16181 = c2_15778; invoke(t16181, NM(204), SITE(10353), nullptr, uint32_t(0)); });
if ((near15_15792 && !equal(bk_15862, TX(998)))) {
{
(void)({ const Value t16182 = c2_15778; invoke(t16182, NM(119), SITE(10354), nullptr, uint32_t(0)); });
(void)({ const Value t16183 = c2_15778; ({ const Value t16184[] = {Value(X0_15866), Value(((-num(bh_15861)) * 0.05))}; invoke(t16183, NM(326), SITE(10355), t16184, uint32_t(2)); }); });
if (equal(bk_15862, TX(1001))) {
(void)({ const Value t16185 = c2_15778; ({ const Value t16186[] = {Value((X0_15866 + (num(bl_15864) * 0.6))), Value((num(bh_15861) * 0.15)), Value((X0_15866 + (num(bl_15864) * 0.95))), Value(((-num(bl_15864)) * 0.36))}; invoke(t16185, NM(327), SITE(10356), t16186, uint32_t(4)); }); });
} else {
(void)({ const Value t16187 = c2_15778; ({ const Value t16188[] = {Value((X0_15866 + (num(bl_15864) * 0.9))), Value(((-num(bh_15861)) * 0.2))}; invoke(t16187, NM(276), SITE(10357), t16188, uint32_t(2)); }); });
}
(void)({ const Value t16189 = TX(1003); set(c2_15778, NM(289), t16189, SITE(10358)); t16189; });
(void)({ const double t16190 = (lw_15794 * 0.9); set(c2_15778, NM(290), Value(t16190), SITE(10359)); t16190; });
(void)({ const Value t16191 = c2_15778; invoke(t16191, NM(291), SITE(10360), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_15862, TX(999)) && near15_15792)) {
{
(void)({ const Value t16192 = c2_15778; invoke(t16192, NM(119), SITE(10361), nullptr, uint32_t(0)); });
(void)({ const Value t16193 = c2_15778; ({ const Value t16194[] = {Value((X0_15866 + (num(bl_15864) * 0.74))), Value(((-num(bh_15861)) * 0.4)), Value((num(bh_15861) * 0.22)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16193, NM(275), SITE(10362), t16194, uint32_t(5)); }); });
(void)({ const Value t16195 = f1103(TX(1004), o_15783); set(c2_15778, NM(27), t16195, SITE(10363)); t16195; });
(void)({ const Value t16196 = c2_15778; invoke(t16196, NM(204), SITE(10364), nullptr, uint32_t(0)); });
}
}
if (equal(bk_15862, TX(1002))) {
(void)({ const Value t16197 = c2_15778; ({ const Value t16198[] = {Value(({ double t16199 = (-(((-0.62) * (1.0 - num(fly3_15797))) - 0.18)); (t16199 * (truthy(eat_15823) ? 0.3 : 1.0)); }))}; invoke(t16197, NM(279), SITE(10365), t16198, uint32_t(1)); }); });
}
(void)({ const Value t16200 = c2_15778; invoke(t16200, NM(119), SITE(10366), nullptr, uint32_t(0)); });
(void)({ const Value t16201 = c2_15778; ({ const Value t16202[] = {Value(((-hr_15855) * 0.05)), Value(0.0), Value((hr_15855 * 1.06)), Value((hr_15855 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16201, NM(324), SITE(10367), t16202, uint32_t(7)); }); });
(void)({ const Value t16203 = headc_15807; set(c2_15778, NM(27), t16203, SITE(10368)); t16203; });
(void)({ const Value t16204 = c2_15778; invoke(t16204, NM(204), SITE(10369), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16205 = get(q2_15784, NM(169), SITE(10370)); !truthy(t16205) ? t16205 : Value(near15_15792); }))) {
{
(void)({ const Value t16206 = c2_15778; invoke(t16206, NM(119), SITE(10371), nullptr, uint32_t(0)); });
(void)({ const Value t16207 = c2_15778; ({ const Value t16208[] = {Value((hr_15855 * 0.35)), Value(((-hr_15855) * 0.05)), Value((hr_15855 * 0.5)), Value((hr_15855 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16207, NM(324), SITE(10372), t16208, uint32_t(7)); }); });
(void)({ const Value t16209 = f1103(TX(1005), o_15783); set(c2_15778, NM(27), t16209, SITE(10373)); t16209; });
(void)({ const Value t16210 = c2_15778; invoke(t16210, NM(204), SITE(10374), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15784, NM(440), SITE(10375)))) {
{
(void)({ const Value t16211 = c2_15778; invoke(t16211, NM(119), SITE(10376), nullptr, uint32_t(0)); });
(void)({ const Value t16212 = c2_15778; ({ const Value t16213[] = {Value((hr_15855 * 0.25)), Value((hr_15855 * 0.5)), Value((hr_15855 * 0.75)), Value((hr_15855 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16212, NM(324), SITE(10377), t16213, uint32_t(7)); }); });
(void)({ const Value t16214 = f1103(get(q2_15784, NM(440), SITE(10378)), o_15783); set(c2_15778, NM(27), t16214, SITE(10379)); t16214; });
(void)({ const Value t16215 = c2_15778; invoke(t16215, NM(204), SITE(10380), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16217 = ({ const Value t16216 = get(q2_15784, NM(1031), SITE(10381)); !truthy(t16216) ? t16216 : Value(!truthy(chick_15786)); }); !truthy(t16217) ? t16217 : Value(fine2_15791); }))) {
{
bool rooster2_15946 = less(sexy_15799, Value(0.25), 0); double z_15947 = (rooster2_15946 ? 1.5 : 0.85);
(void)({ const Value t16218 = f1103(TX(1006), o_15783); set(c2_15778, NM(27), t16218, SITE(10382)); t16218; });
(void)({ const Value t16219 = c2_15778; invoke(t16219, NM(119), SITE(10383), nullptr, uint32_t(0)); });
for (Walk t16220(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t16220.next();) { const Value t16221 = listOf(t16220.now()); Value X_15948 = element(t16221, 0.0); Value Y_15949 = element(t16221, 1.0); Value r4_15950 = element(t16221, 2.0);
{
(void)({ const Value t16222 = c2_15778; ({ const Value t16223[] = {Value(({ double t16224 = (num(X_15948) * hr_15855); (t16224 + ((num(r4_15950) * hr_15855) * z_15947)); })), Value(((num(Y_15949) * hr_15855) * (0.9 + (z_15947 * 0.1))))}; invoke(t16222, NM(326), SITE(10384), t16223, uint32_t(2)); }); });
(void)({ const Value t16225 = c2_15778; ({ const Value t16226[] = {Value((num(X_15948) * hr_15855)), Value(((num(Y_15949) * hr_15855) * (0.9 + (z_15947 * 0.1)))), Value(((num(r4_15950) * hr_15855) * z_15947)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16225, NM(275), SITE(10385), t16226, uint32_t(5)); }); });
}
}
(void)({ const Value t16227 = c2_15778; ({ const Value t16228[] = {Value((hr_15855 * 0.85)), Value(((-hr_15855) * 0.85)), Value(((hr_15855 * 0.28) * z_15947)), Value(((hr_15855 * 0.45) * z_15947)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16227, NM(324), SITE(10386), t16228, uint32_t(7)); }); });
(void)({ const Value t16229 = c2_15778; invoke(t16229, NM(204), SITE(10387), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16230 = get(q2_15784, NM(1043), SITE(10388)); !truthy(t16230) ? t16230 : Value(fine2_15791); }))) {
{
(void)({ const Value t16231 = f1103(TX(1007), o_15783); set(c2_15778, NM(27), t16231, SITE(10389)); t16231; });
(void)({ const Value t16232 = c2_15778; invoke(t16232, NM(119), SITE(10390), nullptr, uint32_t(0)); });
(void)({ const Value t16233 = c2_15778; ({ const Value t16234[] = {Value((hr_15855 * 0.5)), Value(((-hr_15855) * 1.1)), Value((hr_15855 * 0.3)), Value((hr_15855 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16233, NM(324), SITE(10391), t16234, uint32_t(7)); }); });
(void)({ const Value t16235 = c2_15778; invoke(t16235, NM(204), SITE(10392), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16236 = get(q2_15784, NM(811), SITE(10393)); !truthy(t16236) ? t16236 : Value(fine2_15791); }))) {
{
(void)({ const Value t16237 = c2_15778; invoke(t16237, NM(119), SITE(10394), nullptr, uint32_t(0)); });
(void)({ const Value t16238 = c2_15778; ({ const Value t16239[] = {Value((hr_15855 * 0.3)), Value((hr_15855 * 0.85))}; invoke(t16238, NM(326), SITE(10395), t16239, uint32_t(2)); }); });
(void)({ const Value t16240 = c2_15778; ({ const Value t16241[] = {Value((-hr_15855)), Value((hr_15855 * 1.3)), Value(((-hr_15855) * 2.4)), Value((hr_15855 * (truthy(get(q2_15784, NM(1042), SITE(10396))) ? 1.3 : 0.35)))}; invoke(t16240, NM(327), SITE(10397), t16241, uint32_t(4)); }); });
(void)({ const Value t16242 = c2_15778; ({ const Value t16243[] = {Value(((-hr_15855) * 1.2)), Value((hr_15855 * 0.5)), Value(((-hr_15855) * 0.6)), Value((hr_15855 * 0.3))}; invoke(t16242, NM(327), SITE(10398), t16243, uint32_t(4)); }); });
(void)({ const Value t16244 = c2_15778; invoke(t16244, NM(277), SITE(10399), nullptr, uint32_t(0)); });
(void)({ const Value t16245 = (truthy(get(q2_15784, NM(1042), SITE(10400))) ? back6_15805 : tipc_15806); set(c2_15778, NM(27), t16245, SITE(10401)); t16245; });
(void)({ const Value t16246 = c2_15778; invoke(t16246, NM(204), SITE(10402), nullptr, uint32_t(0)); });
}
}
if (fine2_15791) {
{
double X_15951 = (hr_15855 * 0.32); double Y_15952 = (hr_15855 * 0.18); Value r4_15953 = ({ const Value t16247[] = {Value((hr_15855 * (truthy(chick_15786) ? 0.22 : 0.17))), Value((0.55 / m3_15785))}; call(G.max4_1867, undefined, t16247, uint32_t(2)); });
if (((Jmod(({ double t16248 = (num(T6_15790) * 0.31); (t16248 + (num(id_15789) * 0.211)); }), 1.0) < 0.025) && near15_15792)) {
{
(void)({ const Value t16249 = c2_15778; invoke(t16249, NM(119), SITE(10403), nullptr, uint32_t(0)); });
(void)({ const Value t16250 = c2_15778; ({ const Value t16251[] = {Value((X_15951 - num(r4_15953))), Value(Y_15952)}; invoke(t16250, NM(326), SITE(10404), t16251, uint32_t(2)); }); });
(void)({ const Value t16252 = c2_15778; ({ const Value t16253[] = {add(Value(X_15951), r4_15953), Value(Y_15952)}; invoke(t16252, NM(276), SITE(10405), t16253, uint32_t(2)); }); });
(void)({ const Value t16254 = out10_15809; set(c2_15778, NM(289), t16254, SITE(10406)); t16254; });
(void)({ const double t16255 = (num(r4_15953) * 0.6); set(c2_15778, NM(290), Value(t16255), SITE(10407)); t16255; });
(void)({ const Value t16256 = c2_15778; invoke(t16256, NM(291), SITE(10408), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_15793) {
{
(void)({ const Value t16257 = c2_15778; invoke(t16257, NM(119), SITE(10409), nullptr, uint32_t(0)); });
(void)({ const Value t16258 = c2_15778; ({ const Value t16259[] = {Value(X_15951), Value(Y_15952), Value((num(r4_15953) * 1.45)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16258, NM(275), SITE(10410), t16259, uint32_t(5)); }); });
(void)({ const Value t16261 = (truthy(({ const Value t16260 = get(q2_15784, NM(1044), SITE(10411)); truthy(t16260) ? t16260 : get(q2_15784, NM(666), SITE(10412)); })) ? f1103(TX(1008), o_15783) : TX(1009)); set(c2_15778, NM(27), t16261, SITE(10413)); t16261; });
(void)({ const Value t16262 = c2_15778; invoke(t16262, NM(204), SITE(10414), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16263 = c2_15778; invoke(t16263, NM(119), SITE(10415), nullptr, uint32_t(0)); });
(void)({ const Value t16264 = c2_15778; ({ const Value t16265[] = {Value(X_15951), Value(Y_15952), r4_15953, Value(0.0), Value(G.TAU17_1863)}; invoke(t16264, NM(275), SITE(10416), t16265, uint32_t(5)); }); });
(void)({ const Value t16266 = TX(1010); set(c2_15778, NM(27), t16266, SITE(10417)); t16266; });
(void)({ const Value t16267 = c2_15778; invoke(t16267, NM(204), SITE(10418), nullptr, uint32_t(0)); });
if (close3_15793) {
{
(void)({ const Value t16268 = c2_15778; invoke(t16268, NM(119), SITE(10419), nullptr, uint32_t(0)); });
(void)({ const Value t16269 = c2_15778; ({ const Value t16270[] = {Value((X_15951 + (num(r4_15953) * 0.35))), Value((Y_15952 + (num(r4_15953) * 0.35))), Value((num(r4_15953) * 0.32)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16269, NM(275), SITE(10420), t16270, uint32_t(5)); }); });
(void)({ const Value t16271 = TX(1011); set(c2_15778, NM(27), t16271, SITE(10421)); t16271; });
(void)({ const Value t16272 = c2_15778; invoke(t16272, NM(204), SITE(10422), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_15800)) {
{
Value r4_15954 = ({ const Value t16273[] = {Value((hr_15855 * 1.6)), Value((num(add(Value(X0_15866), bl_15864)) * 0.8))}; call(G.max4_1867, undefined, t16273, uint32_t(2)); });
(void)({ const Value t16274 = c2_15778; invoke(t16274, NM(119), SITE(10423), nullptr, uint32_t(0)); });
(void)({ const Value t16275 = c2_15778; ({ const Value t16276[] = {Value((num(bl_15864) * 0.3)), Value(0.0), r4_15954, Value(0.0), Value(G.TAU17_1863)}; invoke(t16275, NM(275), SITE(10424), t16276, uint32_t(5)); }); });
(void)({ const Value t16277 = TX(973); set(c2_15778, NM(27), t16277, SITE(10425)); t16277; });
(void)({ const Value t16278 = c2_15778; invoke(t16278, NM(204), SITE(10426), nullptr, uint32_t(0)); });
(void)({ const Value t16279 = TX(782); set(c2_15778, NM(289), t16279, SITE(10427)); t16279; });
(void)({ const Value t16281 = ({ const Value t16280[] = {Value(0.01), Value((0.8 / m3_15785))}; call(G.max4_1867, undefined, t16280, uint32_t(2)); }); set(c2_15778, NM(290), t16281, SITE(10428)); t16281; });
(void)({ const Value t16282 = c2_15778; invoke(t16282, NM(291), SITE(10429), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16283 = c2_15778; invoke(t16283, NM(40), SITE(10430), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16284 = suit2_15800; !truthy(t16284) ? t16284 : Value(!truthy(w_15796)); }))) {
{
Value p_15955 = ({ double t16285 = ((-num(a2_15812)) * 0.4); f1104(Value(t16285), Value((num(b_15813) * 0.9)), bx4_15810, ct_15819, st6_15820, by3_15817); }); Value r4_15956 = ({ double t16286 = (num(a2_15812) * 0.15); f1104(Value(t16286), Value((num(b_15813) * 1.0)), bx4_15810, ct_15819, st6_15820, by3_15817); });
(void)({ const Value t16287 = c2_15778; invoke(t16287, NM(119), SITE(10431), nullptr, uint32_t(0)); });
(void)({ const Value t16288 = c2_15778; ({ Arr* t16289 = array(1); spread(t16289, p_15955); const Value t16289r = invoke(t16288, NM(326), SITE(10432), t16289->a, uint32_t(t16289->n)); keep(t16289); t16289r; }); });
(void)({ const Value t16290 = c2_15778; ({ Arr* t16291 = array(1); spread(t16291, r4_15956); const Value t16291r = invoke(t16290, NM(276), SITE(10433), t16291->a, uint32_t(t16291->n)); keep(t16291); t16291r; }); });
(void)({ const Value t16292 = get(suit2_15800, NM(510), SITE(10434)); set(c2_15778, NM(289), t16292, SITE(10435)); t16292; });
(void)({ const double t16293 = ((0.05 * num(H7_15787)) + 0.01); set(c2_15778, NM(290), Value(t16293), SITE(10436)); t16293; });
(void)({ const Value t16294 = c2_15778; invoke(t16294, NM(291), SITE(10437), nullptr, uint32_t(0)); });
}
}
if (less(w_15796, Value(0.02), 1)) {
(void)f1108(false, L5_15843, rise_15846, S110_15849, a2_15812, flare_15816, ph1_15847, ph2_15848, w_15796, b_15813, F6_15851, q2_15784, S210_15850, c2_15778, near15_15792, back6_15805, fine2_15791, tipc_15806, lw_15794, al_15834, line10_15795, o_15783);
}
(void)({ const Value t16295 = c2_15778; invoke(t16295, NM(40), SITE(10438), nullptr, uint32_t(0)); });
return undefined;
}
// natural 60729
Value f1150(Value o_16322, Value dry6_16323) { Globals& G = *now_; 
Value r4_16324 = ({ const Value t17878[] = {element(o_16322, 0.0)}; call(G.lin_1963, undefined, t17878, uint32_t(1)); }); Value g_16325 = ({ const Value t17879[] = {element(o_16322, 1.0)}; call(G.lin_1963, undefined, t17879, uint32_t(1)); }); Value b_16326 = ({ const Value t17880[] = {element(o_16322, 2.0)}; call(G.lin_1963, undefined, t17880, uint32_t(1)); }); double l_16327 = Jcbrt(({ double t17882 = ({ double t17881 = (0.4122214708 * num(r4_16324)); (t17881 + (0.5363325363 * num(g_16325))); }); (t17882 + (0.0514459929 * num(b_16326))); })); double m3_16328 = Jcbrt(({ double t17884 = ({ double t17883 = (0.2119034982 * num(r4_16324)); (t17883 + (0.6806995451 * num(g_16325))); }); (t17884 + (0.1073969566 * num(b_16326))); })); double s2_16329 = Jcbrt(({ double t17886 = ({ double t17885 = (0.0883024619 * num(r4_16324)); (t17885 + (0.2817188376 * num(g_16325))); }); (t17886 + (0.6299787005 * num(b_16326))); }));
double L5_16330 = (((0.2104542553 * l_16327) + (0.793617785 * m3_16328)) - (0.0040720468 * s2_16329)); double A3_16331 = (((1.9779984951 * l_16327) - (2.428592205 * m3_16328)) + (0.4505937099 * s2_16329)); double B14_16332 = (((0.0259040371 * l_16327) + (0.7827717662 * m3_16328)) - (0.808675766 * s2_16329)); double C7_16333 = Jhypot(A3_16331, B14_16332);
if (((L5_16330 < 0.05) || (C7_16333 < 0.004))) {
return o_16322;
}
double h4_16334 = (std::atan2(B14_16332, A3_16331) / G.DEG_1967);
if ((h4_16334 < 0.0)) {
(void)(h4_16334 = (h4_16334 + 360.0));
}
double green5_16335 = ({ Value t17889 = ({ const Value t17887[] = {Value(h4_16334), Value(102.0), Value(112.0)}; call(G.step_1965, undefined, t17887, uint32_t(3)); }); (num(t17889) * (1.0 - num(({ const Value t17888[] = {Value(h4_16334), Value(152.0), Value(170.0)}; call(G.step_1965, undefined, t17888, uint32_t(3)); })))); }); double wan_16336 = (truthy(dry6_16323) ? ({ Value t17892 = ({ const Value t17890[] = {Value(h4_16334), Value(66.0), Value(78.0)}; call(G.step_1965, undefined, t17890, uint32_t(3)); }); (num(t17892) * (1.0 - num(({ const Value t17891[] = {Value(h4_16334), Value(102.0), Value(112.0)}; call(G.step_1965, undefined, t17891, uint32_t(3)); })))); }) : 0.0);
if (((green5_16335 + wan_16336) < 0.002)) {
return o_16322;
}
double q2_16337 = (C7_16333 / L5_16330); double q22_16338 = ({ double t17895 = (q2_16337 + ((num(({ const Value t17893[] = {Value(q2_16337), Value(0.095), Value(0.42)}; call(G.knee_1966, undefined, t17893, uint32_t(3)); })) - q2_16337) * green5_16335)); (t17895 + ((num(({ const Value t17894[] = {Value(q2_16337), Value(0.075), Value(0.45)}; call(G.knee_1966, undefined, t17894, uint32_t(3)); })) - q2_16337) * wan_16336)); }); double h22_16339 = ((h4_16334 > 124.0) ? ({ double t17897 = h4_16334; (t17897 + (({ double t17896 = (124.0 + ((h4_16334 - 124.0) * 0.35)); (t17896 - h4_16334); }) * green5_16335)); }) : h4_16334); double a2_16340 = ((q22_16338 * L5_16330) * std::cos((h22_16339 * G.DEG_1967))); double e_16341 = ((q22_16338 * L5_16330) * std::sin((h22_16339 * G.DEG_1967)));
double l1_16342 = Jpow(((L5_16330 + (0.3963377774 * a2_16340)) + (0.2158037573 * e_16341)), 3.0); double m1_16343 = Jpow(((L5_16330 - (0.1055613458 * a2_16340)) - (0.0638541728 * e_16341)), 3.0); double s1_16344 = Jpow(((L5_16330 - (0.0894841775 * a2_16340)) - (1.291485548 * e_16341)), 3.0);
return listed({({ const Value t17898[] = {Value((((4.0767416621 * l1_16342) - (3.3077115913 * m1_16343)) + (0.2309699292 * s1_16344)))}; call(G.out2_1964, undefined, t17898, uint32_t(1)); }), ({ const Value t17899[] = {Value(((((-1.2684380046) * l1_16342) + (2.6097574011 * m1_16343)) - (0.3413193965 * s1_16344)))}; call(G.out2_1964, undefined, t17899, uint32_t(1)); }), ({ const Value t17900[] = {Value(((((-0.0041960863) * l1_16342) - (0.7034186147 * m1_16343)) + (1.707614701 * s1_16344)))}; call(G.out2_1964, undefined, t17900, uint32_t(1)); })});
}
// function 64870
static Sleeper g1507(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_17329 = c.fn->held_()[0]; Value S44_17714 = c[0]; 
Value l_17715 = ({ const Value t22632 = listed({Value(0.0), Value(1.0)}); ({ const Value t22633[] = {Value(function(w1508, "", 1, {S44_17714, KIMONO_17329}, 2))}; invoke(t22632, NM(16), SITE(14395), t22633, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22634 = S44_17714; ({ const Value t22635[] = {({ const Value t22636 = element(l_17715, 0.0); ({ const Value t22637[] = {add(get(S44_17714, NM(7), SITE(14396)), Value(0.5)), get(S44_17714, NM(493), SITE(14397))}; invoke(t22636, NM(1127), SITE(14398), t22637, uint32_t(2)); }); }), ({ const Value t22638 = element(l_17715, 1.0); ({ const Value t22639[] = {Value((num(get(S44_17714, NM(7), SITE(14399))) - 0.5)), get(S44_17714, NM(493), SITE(14400))}; invoke(t22638, NM(1127), SITE(14401), t22639, uint32_t(2)); }); })}; invoke(t22634, NM(292), SITE(14402), t22635, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22640 = element(l_17715, 0.0); ({ const Value t22641[] = {TX(1071), Value(3.0)}; invoke(t22640, NM(1131), SITE(14403), t22641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22642 = S44_17714; ({ const Value t22643[] = {({ const Value t22644 = element(l_17715, 0.0); ({ const Value t22645[] = {TX(1445), Value(4.0)}; invoke(t22644, NM(1131), SITE(14404), t22645, uint32_t(2)); }); }), ({ const Value t22646 = element(l_17715, 1.0); ({ const Value t22647[] = {TX(1413), Value(4.0)}; invoke(t22646, NM(1131), SITE(14405), t22647, uint32_t(2)); }); })}; invoke(t22642, NM(292), SITE(14406), t22643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22648[] = {S44_17714, element(l_17715, 0.0), element(l_17715, 1.0), Value(8.0)}; call(G.chat_7506, undefined, t22648, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22649 = S44_17714; ({ const Value t22650[] = {({ const Value t22651 = element(l_17715, 0.0); ({ const Value t22652[] = {Value(1.0)}; invoke(t22651, NM(143), SITE(14407), t22652, uint32_t(1)); }); }), ({ const Value t22653 = element(l_17715, 1.0); ({ const Value t22654[] = {Value(1.0)}; invoke(t22653, NM(143), SITE(14408), t22654, uint32_t(1)); }); })}; invoke(t22649, NM(292), SITE(14409), t22650, uint32_t(2)); }); })});
co_return undefined;
}
Value w1507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65099
Value w1545(const Call& c) { (void)c;     Value q2_17789 = c[0]; 
return Value(({ const bool t23177 = true; set(q2_17789, NM(1135), Value(t23177), SITE(14717)); t23177; }));
}
// function 65511
Value w1596(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_17885 = c.fn->held_()[0];  Value a2_17913 = c[0]; Value i_17914 = c[1]; 
return ({ const Value t24106 = a2_17913; ({ const Value t24107[] = {Value(({ double t24108 = (num(D11_17885) - 3.0); (t24108 - (num(i_17914) * 0.8)); })), get(G.Z_2151, NM(496), SITE(15376)), made(SHAPE(281), {Value(true)})}; invoke(t24106, NM(1127), SITE(15377), t24107, uint32_t(3)); }); });
}
// function 66907
static Sleeper g1746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18287 = c.fn->held_()[0]; const Value k_18288 = c.fn->held_()[1]; const Value l_18291 = c.fn->held_()[2];  
{ double i_18294 = 0.0;
for (; (i_18294 < 4.0); (i_18294 = (i_18294 + 1.0))) {
{
(void)(co_await Each{({ const Value t26912 = S44_18287; ({ const Value t26913[] = {({ const Value t26914 = S44_18287; ({ const Value t26915[] = {Value(4.0), Value(8.0)}; invoke(t26914, NM(126), SITE(17253), t26915, uint32_t(2)); }); })}; invoke(t26912, NM(1069), SITE(17254), t26913, uint32_t(1)); }); })});
(void)({ const Value t26916 = S44_18287; ({ const Value t26917[] = {k_18288, Value((-18.0)), ({ const Value t26918 = S44_18287; ({ const Value t26919[] = {l_18291}; invoke(t26918, NM(1128), SITE(17255), t26919, uint32_t(1)); }); })}; invoke(t26916, NM(1113), SITE(17256), t26917, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69047
Value w1864(const Call& c) { (void)c;     Value a2_18688 = c[0]; 
return ({ const Value t29305 = a2_18688; ({ const Value t29306[] = {TX(499), Value(4.0)}; invoke(t29305, NM(1131), SITE(18806), t29306, uint32_t(2)); }); });
}
// function 69110
Value w1880(const Call& c) { (void)c;     Value a2_18724 = c[0]; 
return ({ const Value t29457 = a2_18724; ({ const Value t29458[] = {Value((-1.0))}; invoke(t29457, NM(143), SITE(18900), t29458, uint32_t(1)); }); });
}
// stone2 72526
Value f1954(Value K2_19205, Value x_19206, double y_19207, double m3_19208, Value n3_19209, Value a2_19210, Value txt_19211) { 
const Value t30744 = K2_19205; needObject(t30744); Value c2_19212 = get(t30744, NM(186), SITE(20076)); Value css12_19213 = get(t30744, NM(555), SITE(20077)); Value mixc18_19214 = get(t30744, NM(556), SITE(20078)); Value L5_19215 = get(t30744, NM(207), SITE(20079)); double k_19216 = (m3_19208 * 1.5); double w_19217 = (0.44 * k_19216); double b_19218 = (0.5 * k_19216); double R6_19219 = (w_19217 / 2.0); Value pale2_19220 = ({ const Value t30745[] = {({ const Value t30746[] = {get(L5_19215, NM(104), SITE(20080)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_19210))))}; call(mixc18_19214, undefined, t30746, uint32_t(3)); })}; call(css12_19213, undefined, t30745, uint32_t(1)); }); Value red_19221 = ({ const Value t30747[] = {({ const Value t30748[] = {get(L5_19215, NM(104), SITE(20081)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_19210))))}; call(mixc18_19214, undefined, t30748, uint32_t(3)); })}; call(css12_19213, undefined, t30747, uint32_t(1)); }); Value rim4_19222 = ({ const Value t30749[] = {({ const Value t30750[] = {get(L5_19215, NM(104), SITE(20082)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc18_19214, undefined, t30750, uint32_t(3)); }), Value(0.8)}; call(css12_19213, undefined, t30749, uint32_t(2)); });
(void)({ const Value t30751 = pale2_19220; set(c2_19212, NM(27), t30751, SITE(20083)); t30751; });
(void)({ const Value t30752 = c2_19212; ({ const Value t30753[] = {Value((num(x_19206) - R6_19219)), Value((y_19207 - b_19218)), Value(w_19217), Value((b_19218 + 1.0))}; invoke(t30752, NM(46), SITE(20084), t30753, uint32_t(4)); }); });
(void)({ const Value t30754 = red_19221; set(c2_19212, NM(27), t30754, SITE(20085)); t30754; });
(void)({ const Value t30755 = c2_19212; invoke(t30755, NM(119), SITE(20086), nullptr, uint32_t(0)); });
(void)({ const Value t30756 = c2_19212; ({ const Value t30757[] = {x_19206, Value((y_19207 - b_19218)), Value(R6_19219), Value(M_PI), Value(0.0)}; invoke(t30756, NM(275), SITE(20087), t30757, uint32_t(5)); }); });
(void)({ const Value t30758 = c2_19212; invoke(t30758, NM(277), SITE(20088), nullptr, uint32_t(0)); });
(void)({ const Value t30759 = c2_19212; invoke(t30759, NM(204), SITE(20089), nullptr, uint32_t(0)); });
(void)({ const Value t30760 = rim4_19222; set(c2_19212, NM(289), t30760, SITE(20090)); t30760; });
(void)({ const double t30761 = 0.8; set(c2_19212, NM(290), Value(t30761), SITE(20091)); t30761; });
(void)({ const Value t30762 = c2_19212; invoke(t30762, NM(119), SITE(20092), nullptr, uint32_t(0)); });
(void)({ const Value t30763 = c2_19212; ({ const Value t30764[] = {Value((num(x_19206) - R6_19219)), Value(y_19207)}; invoke(t30763, NM(326), SITE(20093), t30764, uint32_t(2)); }); });
(void)({ const Value t30765 = c2_19212; ({ const Value t30766[] = {Value((num(x_19206) - R6_19219)), Value((y_19207 - b_19218))}; invoke(t30765, NM(276), SITE(20094), t30766, uint32_t(2)); }); });
(void)({ const Value t30767 = c2_19212; ({ const Value t30768[] = {x_19206, Value((y_19207 - b_19218)), Value(R6_19219), Value(M_PI), Value(0.0)}; invoke(t30767, NM(275), SITE(20095), t30768, uint32_t(5)); }); });
(void)({ const Value t30769 = c2_19212; ({ const Value t30770[] = {add(x_19206, Value(R6_19219)), Value(y_19207)}; invoke(t30769, NM(276), SITE(20096), t30770, uint32_t(2)); }); });
(void)({ const Value t30771 = c2_19212; invoke(t30771, NM(291), SITE(20097), nullptr, uint32_t(0)); });
(void)({ const Value t30772[] = {n3_19209, x_19206, Value((y_19207 - (b_19218 * 0.36))), ({ const Value t30773[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_19210))))}; call(css12_19213, undefined, t30773, uint32_t(2)); }), Value(Jmin((w_19217 / (0.58 * num(lengthOf(Value(toStr(n3_19209)), SITE(20098))))), (b_19218 * 0.62))), Value(700.0)}; call(txt_19211, undefined, t30772, uint32_t(6)); });
(void)({ const Value t30774[] = {TX(762), x_19206, Value(((y_19207 - b_19218) - (R6_19219 * 0.18))), ({ const Value t30775[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_19210))))}; call(css12_19213, undefined, t30775, uint32_t(2)); }), Value((R6_19219 * 0.8)), Value(700.0)}; call(txt_19211, undefined, t30774, uint32_t(6)); });
return undefined;
}
// blob3 79083
Value f2088(Value s2_20703, double dx_20704, double dy_20705, double k_20706, Value m3_20552, Value c2_20541, Value PX_20545, Value z_20551, Value PY_20546, Value world_20547) { Globals& G = *now_; 
const Value t33586 = listOf(s2_20703); Value X_20707 = element(t33586, 0.0); Value v_20708 = element(t33586, 1.0); Value r4_20709 = element(t33586, 2.0); Value i_20710 = element(t33586, 3.0); const Value t33587 = listOf(f2083(X_20707, v_20708, PX_20545, z_20551, m3_20552, PY_20546, world_20547)); Value x_20711 = element(t33587, 0.0); Value y_20712 = element(t33587, 1.0); double n3_20713 = 6.0; double R6_20714 = ((num(r4_20709) * num(m3_20552)) * k_20706);
{ double e_20715 = 0.0;
for (; (e_20715 <= n3_20713); (e_20715 = (e_20715 + 1.0))) {
{
Value w_20716 = ({ double t33591 = ({ double t33589 = (e_20715 / n3_20713); (t33589 * G.TAU32_2515); }); add(Value(t33591), ({ const Value t33590[] = {i_20710, Value(5.0)}; call(G.hash_268, undefined, t33590, uint32_t(2)); })); }); double l_20717 = (R6_20714 * (0.82 + (0.3 * num(({ const Value t33592[] = {i_20710, Value(Jmod(e_20715, n3_20713))}; call(G.hash_268, undefined, t33592, uint32_t(2)); }))))); Value px3_20718 = add(add(x_20711, Value((dx_20704 * num(m3_20552)))), Value(((std::cos(num(w_20716)) * l_20717) * 1.25))); Value py2_20719 = add(add(y_20712, Value((dy_20705 * num(m3_20552)))), Value(((std::sin(num(w_20716)) * l_20717) * 0.82)));
if (truthy(e_20715)) { (void)({ const Value t33593 = c2_20541; ({ const Value t33594[] = {px3_20718, py2_20719}; invoke(t33593, NM(276), SITE(21566), t33594, uint32_t(2)); }); });
 } else { (void)({ const Value t33595 = c2_20541; ({ const Value t33596[] = {px3_20718, py2_20719}; invoke(t33595, NM(326), SITE(21567), t33596, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// function 80056
Value w2199(const Call& c) { (void)c;   const Value z0_21321 = c.fn->held_()[0]; const Value Q6_21160 = c.fn->held_()[1]; const Value c2_21148 = c.fn->held_()[2]; const Value PX_21149 = c.fn->held_()[3]; const Value X0_21162 = c.fn->held_()[4]; const Value dX_21164 = c.fn->held_()[5]; const Value PY_21150 = c.fn->held_()[6]; const Value P15_21165 = c.fn->held_()[7]; const double a2_21323 = num(c.fn->held_()[8]);  Value i_21327 = c[0]; Value n3_21328 = c[1]; 
Value z_21329 = ({ const Value t34518[] = {element(Q6_21160, i_21327)}; call(z0_21321, undefined, t34518, uint32_t(1)); });
(void)({ const Value t34519 = c2_21148; const Value t34520 = element(t34519, (truthy(n3_21328) ? TX(257) : TX(258))); ({ const Value t34521[] = {({ const Value t34522[] = {add(X0_21162, Value((num(i_21327) * num(dX_21164)))), z_21329}; call(PX_21149, undefined, t34522, uint32_t(2)); }), ({ const Value t34523[] = {add(element(P15_21165, i_21327), Value(a2_21323)), z_21329}; call(PY_21150, undefined, t34523, uint32_t(2)); })}; call(t34520, t34519, t34521, uint32_t(2)); }); });
return undefined;
}
// tab 80432
Value f2223(Value T6_21612, double n3_21613, double m3_21614, Value el2_21491, Value wa_21515) { Globals& G = *now_; 
Value at19_21615 = ({ const Value t35277[] = {G.SE_2546, el2_21491, G.W4_2569}; call(G.near4_2568, undefined, t35277, uint32_t(3)); }); Value o_21616 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_21617 = 0.0;
for (; (a2_21617 < 3.0); (a2_21617 = (a2_21617 + 1.0))) {
if (less(element(wa_21515, a2_21617), Value(0.001), 1)) {
{ double k_21618 = 0.0;
for (; (k_21618 < 4.0); (k_21618 = (k_21618 + 1.0))) {
{
double g_21619 = ({ Value t35281 = ({ Value t35280 = G.W4_2569; element(t35280, k_21618); }); (num(t35281) * num(element(wa_21515, a2_21617))); });
if (truthy(g_21619)) {
{
double j_21620 = (((({ double t35283 = (num(add(Value(({ double t35282 = a2_21617; (t35282 * num(G.NS_2558)); })), at19_21615)) - 1.0); (t35283 + k_21618); }) * n3_21613) + m3_21614) * 3.0);
(void)({ const Value t35284 = o_21616; const Value t35285 = Value(0.0); const Value t35286 = element(t35284, t35285); const Value t35287 = add(t35286, Value((g_21619 * num(element(T6_21612, j_21620))))); put(t35284, t35285, t35287); t35287; });
(void)({ const Value t35288 = o_21616; const Value t35289 = Value(1.0); const Value t35290 = element(t35288, t35289); const Value t35291 = add(t35290, Value((g_21619 * num(element(T6_21612, (j_21620 + 1.0)))))); put(t35288, t35289, t35291); t35291; });
(void)({ const Value t35292 = o_21616; const Value t35293 = Value(2.0); const Value t35294 = element(t35292, t35293); const Value t35295 = add(t35294, Value((g_21619 * num(element(T6_21612, (j_21620 + 2.0)))))); put(t35292, t35293, t35295); t35295; });
}
}
}
} }
}
} }
return o_21616;
}
// lane_ 82383
Value f2277(Value o_22464, double a3_22465, Box* view10_22059, Value box11_22022, Box* w_22026, Box* f3_22042, Value st6_22024, Box* here3_22049) { Globals& G = *now_; 
double d_22466 = (num(get(o_22464, NM(608), SITE(24077))) - num(view10_22059->v));
(void)(d_22466 = ({ double t37592 = d_22466; (t37592 - ({ double t37591 = G.TAU35_2617; (t37591 * Jround(({ double t37590 = d_22466; (t37590 / G.TAU35_2617); }))); })); }));
return listed({({ Value t37595 = ({ Value t37593 = get(box11_22022, NM(7), SITE(24078)); add(t37593, Value((num(w_22026->v) * 0.5))); }); add(t37595, Value((num(f3_22042->v) * (truthy(get(st6_22024, NM(15), SITE(24079))) ? d_22466 : std::tan(num(({ const Value t37594[] = {Value(d_22466), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t37594, uint32_t(3)); }))))))); }), Value(({ double t37597 = (a3_22465 * (1.0 - num(({ const Value t37596[] = {Value(std::fabs(d_22466)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t37596, uint32_t(3)); })))); (t37597 * (1.0 - (num(get(here3_22049->v, NM(533), SITE(24080))) * 0.9))); }))});
}
// function 83694
Value w2367(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38997 = c2_22021->v; invoke(t38997, NM(204), SITE(24787), nullptr, uint32_t(0)); });
}
// r 84746
Value w2435(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22023 = c.fn->held_()[0]; Box* i_23676 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_23696 = c[0]; 
return ({ const Value t40624[] = {get(world_22023, NM(492), SITE(25746)), add(Value(964.0), n3_23696), i_23676->v}; call(G.hash_268, undefined, t40624, uint32_t(3)); });
}
// at19 84773
Value f2439(Value X2_23718, Box* PX_22057, Value z_23704, Box* PY_22058, Value world_22023, Box* land2_22039, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051) { 
return listed({f2571(X2_23718, z_23704, carX_22052, s2_22044, f3_22042, dz_22034), Value((less(z_23704, Value(52.0), 0) ? f2572(({ const Value t40838 = world_22023; ({ const Value t40839[] = {X2_23718}; invoke(t40838, NM(42), SITE(25877), t40839, uint32_t(1)); }); }), z_23704, yh_22054, H0_22051, f3_22042, dz_22034) : (f2572(({ const Value t40840 = land2_22039->v; ({ const Value t40841[] = {X2_23718, z_23704}; invoke(t40840, NM(81), SITE(25878), t40841, uint32_t(2)); }); }), z_23704, yh_22054, H0_22051, f3_22042, dz_22034) + 1.0)))});
}
Value w2439(const Call& c) { (void)c; Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23704 = c.fn->held_()[1]; Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22023 = c.fn->held_()[3]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2439(c[0], PX_22057, z_23704, PY_22058, world_22023, land2_22039, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)); }
// function 85927
Value w2524(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24299 = c[0]; Value i_24300 = c[1]; 
return (truthy(i_24300) ? ({ const Value t42242 = c2_22021->v; ({ Arr* t42243 = array(1); spread(t42243, q2_24299); const Value t42243r = invoke(t42242, NM(276), SITE(26726), t42243->a, uint32_t(t42243->n)); keep(t42243); t42243r; }); }) : ({ const Value t42244 = c2_22021->v; ({ Arr* t42245 = array(1); spread(t42245, q2_24299); const Value t42245r = invoke(t42244, NM(326), SITE(26727), t42245->a, uint32_t(t42245->n)); keep(t42245); t42245r; }); }));
}
// function 82852
Value w2659(const Call& c) { (void)c;   const Value world_22023 = c.fn->held_()[0]; Box* n3_24890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24891 = c.fn->held_()[2]; const double i0_24893 = num(c.fn->held_()[3]); const double N8_24894 = num(c.fn->held_()[4]); const Value x02_24902 = c.fn->held_()[5]; const double dx_24892 = num(c.fn->held_()[6]); Box* SP_22124 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* Y_22189 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22024 = c.fn->held_()[9]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22022 = c.fn->held_()[18]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43475 = get(world_22023, NM(104), SITE(27462)); ({ const Value t43476[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), n3_24890->v, z_24891, Value(i0_24893), Value(N8_24894), x02_24902, Value(dx_24892), SP_22124->v, Y_22189->v}; invoke(t43475, NM(1106), SITE(27463), t43476, uint32_t(9)); }); });
}
// function 86085
Value w2684(const Call& c) { (void)c;     Value a2_25100 = c[0]; Value b_25101 = c[1]; 
return Value(({ Value t43546 = element(b_25101, 0.0); (num(t43546) - num(element(a2_25100, 0.0))); }));
}
// function 90064
Value w2779(const Call& c) { (void)c;     Value q2_25690 = c[0]; 
return Value((truthy(get(q2_25690, NM(1493), SITE(28473))) ? 1.0 : 0.0));
}
// function 92008
Value w2865(const Call& c) { Globals& G = *now_; (void)c;   const double C7_26263 = num(c.fn->held_()[0]); const Value k_26257 = c.fn->held_()[1]; const Value W9_26255 = c.fn->held_()[2]; const Value H7_26256 = c.fn->held_()[3]; const Value tops2_26265 = c.fn->held_()[4];  Value K3_26305 = c[0]; Value P16_26306 = c[1]; 
return f2863(K3_26305, P16_26306, ({ const Value t45999[] = {K3_26305, Value(C7_26263)}; call(G.hue2_2912, undefined, t45999, uint32_t(2)); }), k_26257, W9_26255, H7_26256, tops2_26265);
}
// function 99877
Value w3036(const Call& c) { (void)c;   const Value K2_27482 = c.fn->held_()[0]; const Value z_27484 = c.fn->held_()[1];  Value q2_27497 = c[0]; 
return ({ const Value t48679 = K2_27482; ({ const Value t48680[] = {({ const Value t48681 = K2_27482; ({ const Value t48682[] = {({ const Value t48683 = K2_27482; ({ const Value t48684[] = {z_27484, ({ const Value t48685 = get(K2_27482, NM(207), SITE(30742)); ({ const Value t48686[] = {q2_27497}; invoke(t48685, NM(193), SITE(30743), t48686, uint32_t(1)); }); })}; invoke(t48683, NM(372), SITE(30744), t48684, uint32_t(2)); }); }), get(get(K2_27482, NM(207), SITE(30745)), NM(104), SITE(30746)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27482, NM(207), SITE(30747)), NM(576), SITE(30748)))))))}; invoke(t48681, NM(556), SITE(30749), t48682, uint32_t(3)); }); })}; invoke(t48679, NM(555), SITE(30750), t48680, uint32_t(1)); }); });
}
// h4 101188
Value f3099(double e_27956, Value sd_27893, Box* j_27944) { Globals& G = *now_; 
return ({ const Value t49613[] = {sd_27893, Value(e_27956), j_27944->v}; call(G.hash_268, undefined, t49613, uint32_t(3)); });
}
// function 103915
Value w3205(const Call& c) { (void)c;   const double X_28942 = num(c.fn->held_()[0]); const Value wide4_28939 = c.fn->held_()[1];  Value q2_28948 = c[0]; 
return Value(((equal(get(q2_28948, NM(83), SITE(32489)), TX(616)) && less(get(q2_28948, NM(493), SITE(32490)), Value(90.0), 0)) && ({ double t51784 = std::fabs(((X_28942 + 11.0) - num(get(q2_28948, NM(103), SITE(32491))))); less(Value(t51784), add(({ const Value t51783 = element(wide4_28939, get(q2_28948, NM(478), SITE(32492))); truthy(t51783) ? t51783 : Value(9.0); }), Value(11.0)), 0); })));
}
// shophouse 108047
Value f3257(Value K2_29364, Value i_29365, Value X_29366, Value m3_29367) { Globals& G = *now_; 
Value sd_29368 = get(get(K2_29364, NM(500), SITE(32939)), NM(492), SITE(32940)); double G22_29369 = 4.4; double b_29370 = std::floor((num(i_29365) / 5.0)); Value P15_29373 = ({ const Value t52646[] = {K2_29364, ({ const Value t52647 = K2_29364; ({ const Value t52648[] = {X_29366, Value(60.0)}; invoke(t52647, NM(592), SITE(32941), t52648, uint32_t(2)); }); }), add(({ const Value t52649 = K2_29364; ({ const Value t52650[] = {({ const Value t52651 = get(K2_29364, NM(500), SITE(32942)); ({ const Value t52652[] = {add(X_29366, Value(2.0))}; invoke(t52651, NM(42), SITE(32943), t52652, uint32_t(1)); }); }), Value(60.0)}; invoke(t52649, NM(593), SITE(32944), t52650, uint32_t(2)); }); }), Value(2.0)), m3_29367, ({ const Value t52653 = K2_29364; ({ const Value t52654[] = {get(K2_29364, NM(49), SITE(32945)), Value(0.7)}; invoke(t52653, NM(555), SITE(32946), t52654, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t52646, uint32_t(5)); }); Value mat5_29374 = ({ const Value t52655[] = {K2_29364}; call(G.near6_3171, undefined, t52655, uint32_t(1)); }); const Value t52656 = K2_29364; needObject(t52656); Value L5_29375 = get(t52656, NM(207), SITE(32947)); double fl_29376 = (2.0 + double(i32((num(f3258(1.0, sd_29368, b_29370)) * 2.6)) | i32(0.0))); bool old3_29377 = less(f3258(2.0, sd_29368, b_29370), Value(0.5), 0); double h4_29378 = 3.4; double top3_29379 = (3.9 + ((fl_29376 - 1.0) * h4_29378)); Value wall6_29380 = ({ const Value t52657[] = {(less(f3259(1.0, sd_29368, i_29365), Value(0.8), 0) ? ({ Value t52658 = (old3_29377 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t52658, double(i32((num(f3258(3.0, sd_29368, b_29370)) * 3.0)) | i32(0.0))); }) : ({ Value t52659 = G.WASH_3222; element(t52659, double(i32((num(f3259(2.0, sd_29368, i_29365)) * 8.0)) | i32(0.0))); }))}; call(mat5_29374, undefined, t52657, uint32_t(1)); }); Value trim2_29381 = ({ const Value t52660[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_29374, undefined, t52660, uint32_t(1)); }); Value t_29382 = get(K2_29364, NM(488), SITE(32948)); bool open11_29383 = (less(t_29382, add(Value(5.6), f3259(3.0, sd_29368, i_29365)), 1) && less(t_29382, Value((20.4 + (2.4 * num(f3259(4.0, sd_29368, i_29365))))), 0)); Value dark5_29384 = ({ const Value t52661[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_29374, undefined, t52661, uint32_t(1)); }); bool big4_29385 = less(m3_29367, Value(5.0), 1);
(void)({ const Value t52662 = P15_29373; ({ const Value t52663[] = {Value(0.0), Value(0.0), Value(G22_29369), Value(top3_29379), wall6_29380}; invoke(t52662, NM(476), SITE(32949), t52663, uint32_t(5)); }); });
if (old3_29377) {
{
(void)({ const Value t52664 = P15_29373; ({ const Value t52665[] = {listed({listed({Value((-0.2)), Value(top3_29379)}), listed({Value(0.1), Value((top3_29379 + 1.7))}), listed({Value((G22_29369 - 0.1)), Value((top3_29379 + 1.7))}), listed({Value((G22_29369 + 0.2)), Value(top3_29379)})}), ({ const Value t52666[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_29374, undefined, t52666, uint32_t(1)); })}; invoke(t52664, NM(562), SITE(32950), t52665, uint32_t(2)); }); });
(void)({ const Value t52667 = P15_29373; ({ const Value t52668[] = {Value((-0.1)), Value((top3_29379 - 0.2)), Value((G22_29369 + 0.2)), Value(0.26), trim2_29381}; invoke(t52667, NM(476), SITE(32951), t52668, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52669 = P15_29373; ({ const Value t52670[] = {Value((-0.05)), Value((top3_29379 - 0.1)), Value((G22_29369 + 0.1)), Value(0.9), trim2_29381}; invoke(t52669, NM(476), SITE(32952), t52670, uint32_t(5)); }); });
if (less(f3259(5.0, sd_29368, i_29365), Value(0.4), 0)) {
{
(void)({ const Value t52671 = P15_29373; ({ const Value t52672[] = {Value(0.7), Value((top3_29379 + 0.8)), Value(2.4), Value(2.0), wall6_29380}; invoke(t52671, NM(476), SITE(32953), t52672, uint32_t(5)); }); });
(void)({ const Value t52673 = P15_29373; ({ const Value t52674[] = {listed({listed({Value(0.3), Value((top3_29379 + 2.7))}), listed({Value(0.3), Value((top3_29379 + 2.95))}), listed({Value(3.6), Value((top3_29379 + 3.3))}), listed({Value(3.6), Value((top3_29379 + 3.05))})}), ({ const Value t52675[] = {({ Value t52676 = G.TIN3_3220; element(t52676, double(i32((num(f3259(6.0, sd_29368, i_29365)) * 5.0)) | i32(0.0))); })}; call(mat5_29374, undefined, t52675, uint32_t(1)); })}; invoke(t52673, NM(562), SITE(32954), t52674, uint32_t(2)); }); });
}
} else {
if (less(f3259(5.0, sd_29368, i_29365), Value(0.7), 0)) {
{
(void)({ const Value t52677 = P15_29373; ({ const Value t52678[] = {Value(2.9), Value((top3_29379 + 1.8)), Value(0.55), ({ const Value t52679[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29374, undefined, t52679, uint32_t(1)); })}; invoke(t52677, NM(349), SITE(32955), t52678, uint32_t(4)); }); });
(void)({ const Value t52680 = P15_29373; ({ const Value t52681[] = {Value(2.35), Value((top3_29379 + 0.8)), Value(1.1), Value(1.0), ({ const Value t52682[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29374, undefined, t52682, uint32_t(1)); })}; invoke(t52680, NM(476), SITE(32956), t52681, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_29388 = 1.0;
for (; (f3_29388 < fl_29376); (f3_29388 = (f3_29388 + 1.0))) {
{
double y_29389 = (3.9 + ((f3_29388 - 1.0) * h4_29378));
if (old3_29377) {
{
for (Walk t52684(listed({Value(0.5), Value(2.5)})); t52684.next();) { Value a2_29390 = t52684.now();
{
(void)({ const Value t52685 = P15_29373; ({ const Value t52686[] = {listed({listed({a2_29390, Value((y_29389 + 0.5))}), listed({a2_29390, Value((y_29389 + 1.9))}), listed({a2_29390, Value((y_29389 + 2.5)), add(a2_29390, Value(0.7)), Value((y_29389 + 2.5))}), listed({add(a2_29390, Value(1.4)), Value((y_29389 + 2.5)), add(a2_29390, Value(1.4)), Value((y_29389 + 1.9))}), listed({add(a2_29390, Value(1.4)), Value((y_29389 + 0.5))})}), ({ const Value t52687[] = {K2_29364, ({ const Value t52688[] = {i_29365, Value(f3_29388), Value(double(i32(num(a2_29390)) | i32(0.0)))}; call(G.hash_268, undefined, t52688, uint32_t(3)); })}; call(G.pane7_3173, undefined, t52687, uint32_t(2)); })}; invoke(t52685, NM(747), SITE(32957), t52686, uint32_t(2)); }); });
(void)({ const Value t52689 = P15_29373; ({ const Value t52690[] = {Value((num(a2_29390) - 0.34)), Value((y_29389 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52691[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29374, undefined, t52691, uint32_t(1)); })}; invoke(t52689, NM(476), SITE(32958), t52690, uint32_t(5)); }); });
(void)({ const Value t52692 = P15_29373; ({ const Value t52693[] = {add(a2_29390, Value(1.4)), Value((y_29389 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52694[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29374, undefined, t52694, uint32_t(1)); })}; invoke(t52692, NM(476), SITE(32959), t52693, uint32_t(5)); }); });
}
}
(void)({ const Value t52695 = P15_29373; ({ const Value t52696[] = {Value(0.0), Value((y_29389 - 0.12)), Value(G22_29369), Value(0.22), trim2_29381}; invoke(t52695, NM(476), SITE(32960), t52696, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52697 = P15_29373; ({ const Value t52698[] = {Value(0.35), Value((y_29389 + 0.1)), Value((G22_29369 - 0.7)), Value(2.5), ({ const Value t52699[] = {K2_29364, ({ const Value t52700[] = {i_29365, Value(f3_29388), Value(3.0)}; call(G.hash_268, undefined, t52700, uint32_t(3)); })}; call(G.pane7_3173, undefined, t52699, uint32_t(2)); })}; invoke(t52697, NM(476), SITE(32961), t52698, uint32_t(5)); }); });
(void)({ const Value t52701 = P15_29373; ({ const Value t52702[] = {listed({listed({listed({Value(1.6), Value((y_29389 + 0.1))}), listed({Value(1.6), Value((y_29389 + 2.6))})}), listed({listed({Value(2.9), Value((y_29389 + 0.1))}), listed({Value(2.9), Value((y_29389 + 2.6))})})}), dark5_29384, Value(1.0)}; invoke(t52701, NM(210), SITE(32962), t52702, uint32_t(3)); }); });
(void)({ const Value t52703 = P15_29373; ({ const Value t52704[] = {Value((-0.02)), Value((y_29389 - 0.15)), Value((G22_29369 + 0.04)), Value(0.25), trim2_29381}; invoke(t52703, NM(476), SITE(32963), t52704, uint32_t(5)); }); });
Value l_29391 = listed({listed({listed({Value(0.0), Value((y_29389 + 1.0))}), listed({Value(G22_29369), Value((y_29389 + 1.0))})})});
if (big4_29385) {
{ double e_29392 = 0.0;
for (; (e_29392 < 8.0); (e_29392 = (e_29392 + 1.0))) {
(void)({ const Value t52706 = l_29391; ({ const Value t52707[] = {listed({listed({Value((0.2 + (e_29392 * 0.57))), Value((y_29389 + 0.1))}), listed({Value((0.2 + (e_29392 * 0.57))), Value((y_29389 + 1.0))})})}; invoke(t52706, NM(2), SITE(32964), t52707, uint32_t(1)); }); });
} }
}
(void)({ const Value t52708 = P15_29373; ({ const Value t52709[] = {l_29391, (less(f3259(7.0, sd_29368, i_29365), Value(0.5), 0) ? trim2_29381 : dark5_29384), Value(0.9)}; invoke(t52708, NM(210), SITE(32965), t52709, uint32_t(3)); }); });
if (less(f3259((8.0 + f3_29388), sd_29368, i_29365), Value(0.4), 0)) {
(void)({ Value t52710 = made(SHAPE(536), {K2_29364, P15_29373, mat5_29374, i_29365}); f3049(t52710, 2.0, (y_29389 + 2.2), 2.4, 4.0, G.CLOTHS_3138, 0.7); });
}
}
}
if (less(f3259((14.0 + f3_29388), sd_29368, i_29365), Value(0.35), 0)) {
(void)({ const Value t52711 = P15_29373; ({ const Value t52712[] = {Value((G22_29369 - 0.95)), Value((y_29389 + 0.2)), Value(0.75), Value(0.5), ({ const Value t52713[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_29374, undefined, t52713, uint32_t(1)); })}; invoke(t52711, NM(476), SITE(32966), t52712, uint32_t(5)); }); });
}
}
} }
if (open11_29383) {
{
(void)({ const Value t52714 = P15_29373; ({ const Value t52715[] = {Value(0.2), Value(0.05), Value((G22_29369 - 0.4)), Value(2.9), ({ const Value t52716 = K2_29364; ({ const Value t52717[] = {({ const Value t52718 = K2_29364; ({ const Value t52719[] = {({ const Value t52720 = L5_29375; ({ const Value t52721[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t52720, NM(193), SITE(32967), t52721, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L5_29375, NM(65), SITE(32968)))))}; invoke(t52718, NM(556), SITE(32969), t52719, uint32_t(3)); }); })}; invoke(t52716, NM(555), SITE(32970), t52717, uint32_t(1)); }); })}; invoke(t52714, NM(476), SITE(32971), t52715, uint32_t(5)); }); });
double g_29393 = double(i32((num(f3259(20.0, sd_29368, i_29365)) * 3.0)) | i32(0.0));
{ double e_29394 = 0.0;
for (; (e_29394 < 5.0); (e_29394 = (e_29394 + 1.0))) {
if ((g_29393 == 0.0)) {
(void)({ const Value t52723 = P15_29373; ({ const Value t52724[] = {Value((0.4 + (e_29394 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t52725[] = {i_29365, Value(e_29394), Value(5.0)}; call(G.hash_268, undefined, t52725, uint32_t(3)); }))))), ({ const Value t52726[] = {({ Value t52727 = G.FRUITS_3355; element(t52727, Jmod(double(i32(num(add(Value((e_29394 * 3.0)), i_29365))) & i32(63.0)), 7.0)); })}; call(mat5_29374, undefined, t52726, uint32_t(1)); }), Value(false)}; invoke(t52723, NM(476), SITE(32972), t52724, uint32_t(6)); }); });
} else {
if ((g_29393 == 1.0)) {
(void)({ const Value t52728 = P15_29373; ({ const Value t52729[] = {listed({listed({listed({Value((0.5 + (e_29394 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_29394 * 0.8))), Value(2.2)})})}), ({ const Value t52730[] = {({ Value t52731 = G.CLOTHS_3138; element(t52731, Jmod(double(i32(num(add(Value((e_29394 * 2.0)), i_29365))) & i32(63.0)), 10.0)); })}; call(mat5_29374, undefined, t52730, uint32_t(1)); }), Value((0.34 * num(m3_29367)))}; invoke(t52728, NM(210), SITE(32973), t52729, uint32_t(3)); }); });
} else {
if ((e_29394 < 3.0)) {
{
(void)({ const Value t52732 = P15_29373; ({ const Value t52733[] = {Value((0.6 + (e_29394 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t52734[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_29374, undefined, t52734, uint32_t(1)); }), Value(false)}; invoke(t52732, NM(476), SITE(32974), t52733, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f3259(21.0, sd_29368, i_29365), Value(0.6), 0)) {
(void)({ const Value t52735 = K2_29364; ({ const Value t52736[] = {({ Value t52737 = add(X_29366, Value(1.2)); add(t52737, Value((2.0 * num(f3259(22.0, sd_29368, i_29365))))); }), Value(60.0), ({ Obj* t52738 = object(3); copyInto(t52738, ({ const Value t52739 = K2_29364; ({ const Value t52740[] = {Value(double(i32(num(i_29365)) & i32(4095.0)))}; invoke(t52739, NM(631), SITE(32975), t52740, uint32_t(1)); }); })); t52738->put(NM(361), (less(f3259(23.0, sd_29368, i_29365), Value(0.5), 0) ? TX(1320) : TX(500))); t52738->put(NM(370), Value((less(f3259(24.0, sd_29368, i_29365), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52738}; })}; invoke(t52735, NM(505), SITE(32976), t52736, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t52741 = P15_29373; ({ const Value t52742[] = {Value(0.2), Value(0.05), Value((G22_29369 - 0.4)), Value(2.9), ({ const Value t52743[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_29374, undefined, t52743, uint32_t(1)); })}; invoke(t52741, NM(476), SITE(32977), t52742, uint32_t(5)); }); });
if (big4_29385) {
(void)({ const Value t52744 = P15_29373; ({ const Value t52745[] = {({ const Value t52746 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t52747[] = {Value(function(w3260, "", 1, {Value(G22_29369)}, 2))}; invoke(t52746, NM(16), SITE(32978), t52747, uint32_t(1)); }); }), ({ const Value t52748 = K2_29364; ({ const Value t52749[] = {G.BLACK11_3136, Value(0.2)}; invoke(t52748, NM(555), SITE(32979), t52749, uint32_t(2)); }); }), Value(0.6)}; invoke(t52744, NM(210), SITE(32980), t52745, uint32_t(3)); }); });
}
}
}
if (less(f3259(25.0, sd_29368, i_29365), Value(0.82), 0)) {
{
Value w_29396 = ({ Value t52753 = G.KHMER_3364; element(t52753, ({ Value t52752 = ({ double t52751 = ({ double t52750 = (num(i_29365) * 4.0); Jmod(t52750, num(lengthOf(G.KHMER_3364, SITE(32981)))); }); add(Value(t52751), lengthOf(G.KHMER_3364, SITE(32982))); }); Jmod(num(t52752), num(lengthOf(G.KHMER_3364, SITE(32983)))); })); }); Value q22_29397 = ({ Value t52754 = G.TILE3_3356; element(t52754, double(i32((num(f3259(26.0, sd_29368, i_29365)) * 5.0)) | i32(0.0))); });
(void)({ const Value t52755 = P15_29373; ({ const Value t52756[] = {Value(0.1), Value(3.02), Value((G22_29369 - 0.2)), Value(1.24), ({ const Value t52757[] = {q22_29397}; call(mat5_29374, undefined, t52757, uint32_t(1)); })}; invoke(t52755, NM(476), SITE(32984), t52756, uint32_t(5)); }); });
(void)({ const Value t52758 = P15_29373; ({ const Value t52759[] = {element(w_29396, 0.0), Value((G22_29369 / 2.0)), Value(3.62), Value(0.56), ({ const Value t52760 = K2_29364; ({ const Value t52761[] = {({ const Value t52762 = K2_29364; ({ const Value t52763[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L5_29375, NM(65), SITE(32985))}; invoke(t52762, NM(556), SITE(32986), t52763, uint32_t(3)); }); }), Value(0.97)}; invoke(t52760, NM(555), SITE(32987), t52761, uint32_t(2)); }); })}; invoke(t52758, NM(39), SITE(32988), t52759, uint32_t(5)); }); });
if (less(m3_29367, Value(5.0), 1)) {
(void)({ const Value t52764 = P15_29373; ({ const Value t52765[] = {element(w_29396, 1.0), Value((G22_29369 / 2.0)), Value(3.14), Value(0.3), ({ const Value t52766 = K2_29364; ({ const Value t52767[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t52766, NM(555), SITE(32989), t52767, uint32_t(2)); }); })}; invoke(t52764, NM(39), SITE(32990), t52765, uint32_t(5)); }); });
}
if ((less(f3259(27.0, sd_29368, i_29365), Value(0.4), 0) && less(get(L5_29375, NM(65), SITE(32991)), Value(0.02), 1))) {
(void)({ const Value t52768[] = {K2_29364, P15_29373, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G22_29369 - 0.1)), Value(3.02)}), listed({Value((G22_29369 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t52770 = G.NEON3_3169; element(t52770, ({ Value t52769 = G.COLS3_3170; element(t52769, double(i32((num(f3259(28.0, sd_29368, i_29365)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_29383 ? 1.0 : 0.2))}; call(G.tube6_3176, undefined, t52768, uint32_t(6)); });
}
}
}
if (less(f3259(29.0, sd_29368, i_29365), Value(0.5), 0)) {
(void)({ const Value t52771 = P15_29373; ({ const Value t52772[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G22_29369 + 0.2)), Value(2.3)}), listed({Value((G22_29369 + 0.1)), Value(2.95)})}), ({ const Value t52773[] = {({ Value t52774 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t52774, double(i32((num(f3259(30.0, sd_29368, i_29365)) * 4.0)) | i32(0.0))); })}; call(mat5_29374, undefined, t52773, uint32_t(1)); })}; invoke(t52771, NM(562), SITE(32992), t52772, uint32_t(2)); }); });
}
if ((old3_29377 && less(f3259(31.0, sd_29368, i_29365), Value(0.3), 0))) {
(void)({ const Value t52775 = P15_29373; ({ const Value t52776[] = {({ const Value t52777[] = {Value(double(i32(num(i_29365)) & i32(255.0))), Value((G22_29369 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t52777, uint32_t(7)); }), ({ const Value t52778[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_29374, undefined, t52778, uint32_t(1)); })}; invoke(t52775, NM(562), SITE(32993), t52776, uint32_t(2)); }); });
}
return undefined;
}
// coastline 109429
Value f3265(Value K2_29453, Value n3_29454, Value z_29455, Value i0_29456, Value N8_29457, Value x02_29458, Value dx_29459, Value SP_29460, Value Y_29461) { Globals& G = *now_; 
const Value t52876 = K2_29453; needObject(t52876); Value c2_29462 = get(t52876, NM(186), SITE(33067)); Value css12_29463 = get(t52876, NM(555), SITE(33068)); Value mixc18_29464 = get(t52876, NM(556), SITE(33069)); Value L5_29465 = get(t52876, NM(207), SITE(33070)); Value f3_29466 = get(t52876, NM(116), SITE(33071)); Value dz_29467 = get(t52876, NM(587), SITE(33072)); Value land2_29468 = get(t52876, NM(104), SITE(33073)); Value world_29469 = get(t52876, NM(500), SITE(33074)); Value PY_29470 = get(t52876, NM(593), SITE(33075)); double m3_29471 = (num(f3_29466) / num(add(z_29455, dz_29467))); double G22_29472 = (less(z_29455, Value(5000.0), 1) ? 90.0 : 62.0); Value col_29473 = ({ const Value t52877 = K2_29453; ({ const Value t52878[] = {z_29455, ({ const Value t52879 = L5_29465; ({ const Value t52880[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t52879, NM(193), SITE(33076), t52880, uint32_t(1)); }); })}; invoke(t52877, NM(372), SITE(33077), t52878, uint32_t(2)); }); }); Value side8_29474 = ({ const Value t52881[] = {col_29473, get(L5_29465, NM(104), SITE(33078)), Value(0.28)}; call(mixc18_29464, undefined, t52881, uint32_t(3)); }); Value one11_29475 = Value(array()); Value two11_29476 = Value(array()); Value lit8_29477 = listed({Value(array()), Value(array()), Value(array())}); double a2_29478 = std::floor(((num(i0_29456) * num(dx_29459)) / G22_29472)); double b_29479 = std::ceil(((num(add(i0_29456, N8_29457)) * num(dx_29459)) / G22_29472));
{ Box* i_29481 = box(Value(a2_29478));
for (bool t52882 = false;; t52882 = true) { if (t52882) { i_29481 = box(i_29481->v); (i_29481->v = Value((num(i_29481->v) + 1.0)));
 } if (!less(i_29481->v, Value(b_29479), 2)) break;
{
double X_29483 = (num(i_29481->v) * G22_29472);
if ((((less(f3266(0.0, world_29469, n3_29454, i_29481), Value(0.72), 1) || (less(({ const Value t52883[] = {K2_29453, Value(X_29483), TX(646)}; call(G.share5_3445, undefined, t52883, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t52884[] = {K2_29453, TX(492)}; call(G.either_3444, undefined, t52884, uint32_t(2)); })))) || less(({ const Value t52885[] = {K2_29453, Value(X_29483), TX(2234)}; call(G.share5_3445, undefined, t52885, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t52886[] = {K2_29453, Value(X_29483), TX(2236)}; call(G.share5_3445, undefined, t52886, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_29484 = ({ Value t52889 = get(element(get(land2_29468, NM(855), SITE(33079)), n3_29454), NM(140), SITE(33080)); element(t52889, ({ const Value t52887 = land2_29468; ({ const Value t52888[] = {n3_29454, f3_29466, Value(Jround((X_29483 / num(dx_29459))))}; invoke(t52887, NM(1494), SITE(33081), t52888, uint32_t(3)); }); })); });
if (less(h0_29484, Value(1.0), 0)) {
continue;
}
double much2_29485 = (0.3 + (0.9 * num(({ const Value t52890[] = {({ const Value t52891[] = {get(world_29469, NM(492), SITE(33082)), Value(1669.0), Value((X_29483 / 2600.0))}; call(G.noise_269, undefined, t52891, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t52890, uint32_t(3)); })))); double w_29486 = ((18.0 + (26.0 * num(f3266(1.0, world_29469, n3_29454, i_29481)))) * m3_29471); double h4_29487 = ((16.0 + ((95.0 * Jpow(num(f3266(2.0, world_29469, n3_29454, i_29481)), 1.6)) * much2_29485)) * m3_29471); Value x_29488 = ({ const Value t52892 = K2_29453; ({ const Value t52893[] = {Value(X_29483), z_29455}; invoke(t52892, NM(592), SITE(33083), t52893, uint32_t(2)); }); }); Value y_29489 = ({ const Value t52894[] = {h0_29484, z_29455}; call(PY_29470, undefined, t52894, uint32_t(2)); });
if ((h4_29487 < 2.0)) {
continue;
}
(void)({ const Value t52895 = (less(f3266(3.0, world_29469, n3_29454, i_29481), Value(0.5), 0) ? one11_29475 : two11_29476); ({ const Value t52896[] = {listed({x_29488, y_29489, Value(w_29486), Value(h4_29487)})}; invoke(t52895, NM(2), SITE(33084), t52896, uint32_t(1)); }); });
if (less(get(L5_29465, NM(65), SITE(33085)), Value(0.02), 1)) {
{ double e_29491 = 0.0;
for (; (e_29491 < Jmin(9.0, ((h4_29487 * w_29486) / 26.0))); (e_29491 = (e_29491 + 1.0))) {
{
Value g_29492 = ({ const Value t52898[] = {i_29481->v, Value(e_29491), n3_29454}; call(G.hash_268, undefined, t52898, uint32_t(3)); }); Value on14_29493 = (less(g_29492, Value(0.55), 0) ? ({ const Value t52899 = L5_29465; ({ const Value t52900[] = {g_29492, ({ const Value t52901[] = {i_29481->v, Value(e_29491), Value(5.0)}; call(G.hash_268, undefined, t52901, uint32_t(3)); })}; invoke(t52899, NM(154), SITE(33086), t52900, uint32_t(2)); }); }) : Value(0.0));
if (less(on14_29493, Value(0.06), 1)) {
(void)({ const Value t52902 = element(lit8_29477, Jmin(2.0, double(i32((num(on14_29493) * 3.0)) | i32(0.0)))); ({ const Value t52903[] = {({ Value t52905 = add(x_29488, Value(1.0)); add(t52905, Value(((w_29486 - 2.0) * num(({ const Value t52904[] = {i_29481->v, Value(e_29491), Value(7.0)}; call(G.hash_268, undefined, t52904, uint32_t(3)); }))))); }), Value(({ double t52907 = ((num(y_29489) - h4_29487) + 1.0); (t52907 + ((h4_29487 - 2.0) * num(({ const Value t52906[] = {i_29481->v, Value(e_29491), Value(8.0)}; call(G.hash_268, undefined, t52906, uint32_t(3)); })))); }))}; invoke(t52902, NM(2), SITE(33087), t52903, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_29480 = ({ Arr* t52908 = array(2); spread(t52908, one11_29475); spread(t52908, two11_29476); Value{t52908}; });
if (!truthy(lengthOf(all6_29480, SITE(33088)))) {
return undefined;
}
for (Walk t52909(listed({listed({one11_29475, col_29473}), listed({two11_29476, ({ const Value t52911[] = {col_29473, get(L5_29465, NM(579), SITE(33089)), Value(0.2)}; call(mixc18_29464, undefined, t52911, uint32_t(3)); })})})); t52909.next();) { const Value t52910 = listOf(t52909.now()); Value l_29494 = element(t52910, 0.0); Value q2_29495 = element(t52910, 1.0);
{
(void)({ const Value t52912 = c2_29462; invoke(t52912, NM(119), SITE(33090), nullptr, uint32_t(0)); });
for (Walk t52913(l_29494); t52913.next();) { const Value t52914 = listOf(t52913.now()); Value x_29496 = element(t52914, 0.0); Value y_29497 = element(t52914, 1.0); Value w_29498 = element(t52914, 2.0); Value h4_29499 = element(t52914, 3.0);
(void)({ const Value t52915 = c2_29462; ({ const Value t52916[] = {x_29496, Value((num(y_29497) - num(h4_29499))), w_29498, add(h4_29499, Value(1.0))}; invoke(t52915, NM(120), SITE(33091), t52916, uint32_t(4)); }); });
}
(void)({ const Value t52918 = ({ const Value t52917[] = {q2_29495}; call(css12_29463, undefined, t52917, uint32_t(1)); }); set(c2_29462, NM(27), t52918, SITE(33092)); t52918; });
(void)({ const Value t52919 = c2_29462; invoke(t52919, NM(204), SITE(33093), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52920 = c2_29462; invoke(t52920, NM(119), SITE(33094), nullptr, uint32_t(0)); });
for (Walk t52921(all6_29480); t52921.next();) { const Value t52922 = listOf(t52921.now()); Value x_29500 = element(t52922, 0.0); Value y_29501 = element(t52922, 1.0); Value w_29502 = element(t52922, 2.0); Value h4_29503 = element(t52922, 3.0);
(void)({ const Value t52923 = c2_29462; ({ const Value t52924[] = {add(x_29500, Value((num(w_29502) * 0.72))), Value((num(y_29501) - num(h4_29503))), Value((num(w_29502) * 0.28)), h4_29503}; invoke(t52923, NM(120), SITE(33095), t52924, uint32_t(4)); }); });
}
(void)({ const Value t52926 = ({ const Value t52925[] = {side8_29474, Value(0.8)}; call(css12_29463, undefined, t52925, uint32_t(2)); }); set(c2_29462, NM(27), t52926, SITE(33096)); t52926; });
(void)({ const Value t52927 = c2_29462; invoke(t52927, NM(204), SITE(33097), nullptr, uint32_t(0)); });
if (less(z_29455, Value(5000.0), 0)) {
{
(void)({ const Value t52928 = c2_29462; invoke(t52928, NM(119), SITE(33098), nullptr, uint32_t(0)); });
for (Walk t52929(all6_29480); t52929.next();) { const Value t52930 = listOf(t52929.now()); Value x_29504 = element(t52930, 0.0); Value y_29505 = element(t52930, 1.0); Value w_29506 = element(t52930, 2.0); Value h4_29507 = element(t52930, 3.0);
{
(void)({ const Value t52931 = c2_29462; ({ const Value t52932[] = {x_29504, y_29505}; invoke(t52931, NM(326), SITE(33099), t52932, uint32_t(2)); }); });
(void)({ const Value t52933 = c2_29462; ({ const Value t52934[] = {x_29504, Value((num(y_29505) - num(h4_29507)))}; invoke(t52933, NM(276), SITE(33100), t52934, uint32_t(2)); }); });
(void)({ const Value t52935 = c2_29462; ({ const Value t52936[] = {add(x_29504, w_29506), Value((num(y_29505) - num(h4_29507)))}; invoke(t52935, NM(276), SITE(33101), t52936, uint32_t(2)); }); });
(void)({ const Value t52937 = c2_29462; ({ const Value t52938[] = {add(x_29504, w_29506), y_29505}; invoke(t52937, NM(276), SITE(33102), t52938, uint32_t(2)); }); });
}
}
(void)({ const double t52939 = 0.7; set(c2_29462, NM(290), Value(t52939), SITE(33103)); t52939; });
(void)({ const Value t52944 = ({ const Value t52940[] = {({ const Value t52941[] = {get(K2_29453, NM(49), SITE(33104)), get(L5_29465, NM(579), SITE(33105)), Value((0.3 + (0.7 * num(({ const Value t52942 = K2_29453; ({ const Value t52943[] = {z_29455}; invoke(t52942, NM(589), SITE(33106), t52943, uint32_t(1)); }); })))))}; call(mixc18_29464, undefined, t52941, uint32_t(3)); }), Value(0.55)}; call(css12_29463, undefined, t52940, uint32_t(2)); }); set(c2_29462, NM(289), t52944, SITE(33107)); t52944; });
(void)({ const Value t52945 = c2_29462; invoke(t52945, NM(291), SITE(33108), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52946 = lit8_29477; ({ const Value t52947[] = {Value(function(w3267, "", 2, {c2_29462, css12_29463, mixc18_29464}, 2))}; invoke(t52946, NM(21), SITE(33109), t52947, uint32_t(1)); }); });
return undefined;
}
// function 111376
Value w3317(const Call& c) { (void)c;   const Value G22_29917 = c.fn->held_()[0];  Value __29945 = c[0]; Value e_29946 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_29946) * (num(G22_29917) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_29946) * (num(G22_29917) - 0.2)) / 24.0))), Value(0.95)})});
}
// function 115141
Value w3384(const Call& c) { (void)c;   const Value W9_30550 = c.fn->held_()[0]; const Value now4_30551 = c.fn->held_()[1];  Value a2_30601 = c[0]; Value b_30602 = c[1]; 
return Value(({ const double t55585 = ({ double t55583 = f3383(element(b_30602, 2.0), W9_30550, now4_30551); (t55583 - f3383(element(a2_30601, 2.0), W9_30550, now4_30551)); }); truthy(t55585) ? t55585 : ({ Value t55584 = element(a2_30601, 0.0); (num(t55584) - num(element(b_30602, 0.0))); }); }));
}
// flood 117563
Value f3516(Value K2_31396, Value Q6_31397, Value U2_31398, Value X_31399, Value r4_31400) { Globals& G = *now_; 
if (truthy(get(K2_31396, NM(1720), SITE(35687)))) {
return ({ const Value t57254[] = {K2_31396, Q6_31397, TX(2330), G.flood_7808, X_31399, Value(57.6), Value((less(r4_31400, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still6_3714, undefined, t57254, uint32_t(9)); });
}
const Value t57256 = listOf(({ const Value t57255[] = {K2_31396, Q6_31397, U2_31398, X_31399, Value(57.6)}; call(G.spot3_3715, undefined, t57255, uint32_t(5)); })); Value P15_31401 = element(t57256, 0.0); Value m3_31402 = element(t57256, 1.0); Value t_31403 = element(t57256, 2.0); const Value t57257 = K2_31396; needObject(t57257); Value c2_31404 = get(t57257, NM(186), SITE(35688)); Value time_31405 = get(t57257, NM(502), SITE(35689)); double d_31406 = (less(r4_31400, Value(0.5), 0) ? 1.0 : (-1.0)); double y_31407 = 11.0;
(void)({ const Value t57258 = P15_31401; ({ const Value t57259[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_31407)})})}), ({ const Value t57260[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_31403, undefined, t57260, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_31402))))}; invoke(t57258, NM(210), SITE(35690), t57259, uint32_t(3)); }); });
(void)({ const Value t57261 = P15_31401; ({ const Value t57262[] = {Value((-1.1)), Value((y_31407 - 0.1)), Value(2.2), Value(0.7), ({ const Value t57263[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31403, undefined, t57263, uint32_t(1)); }), Value(true)}; invoke(t57261, NM(476), SITE(35691), t57262, uint32_t(6)); }); });
Value g_31408 = ({ const Value t57264 = c2_31404; ({ const Value t57265[] = {({ const Value t57266 = P15_31401; ({ const Value t57267[] = {Value(0.0)}; invoke(t57266, NM(477), SITE(35692), t57267, uint32_t(1)); }); }), ({ const Value t57268 = P15_31401; ({ const Value t57269[] = {Value(y_31407)}; invoke(t57268, NM(560), SITE(35693), t57269, uint32_t(1)); }); }), ({ const Value t57270 = P15_31401; ({ const Value t57271[] = {Value((d_31406 * 8.0))}; invoke(t57270, NM(477), SITE(35694), t57271, uint32_t(1)); }); }), ({ const Value t57272 = P15_31401; ({ const Value t57273[] = {Value(0.0)}; invoke(t57272, NM(560), SITE(35695), t57273, uint32_t(1)); }); })}; invoke(t57264, NM(301), SITE(35696), t57265, uint32_t(4)); }); });
(void)({ const Value t57274 = g_31408; ({ const Value t57275[] = {Value(0.0), ({ const Value t57276 = K2_31396; ({ const Value t57277[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t57276, NM(555), SITE(35697), t57277, uint32_t(2)); }); })}; invoke(t57274, NM(45), SITE(35698), t57275, uint32_t(2)); }); });
(void)({ const Value t57278 = g_31408; ({ const Value t57279[] = {Value(1.0), ({ const Value t57280 = K2_31396; ({ const Value t57281[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t57280, NM(555), SITE(35699), t57281, uint32_t(2)); }); })}; invoke(t57278, NM(45), SITE(35700), t57279, uint32_t(2)); }); });
(void)({ const Value t57282 = g_31408; set(c2_31404, NM(27), t57282, SITE(35701)); t57282; });
(void)({ const Value t57283 = c2_31404; invoke(t57283, NM(119), SITE(35702), nullptr, uint32_t(0)); });
(void)({ const Value t57284 = c2_31404; ({ const Value t57285[] = {({ const Value t57286 = P15_31401; ({ const Value t57287[] = {Value((-0.9))}; invoke(t57286, NM(477), SITE(35703), t57287, uint32_t(1)); }); }), ({ const Value t57288 = P15_31401; ({ const Value t57289[] = {Value(y_31407)}; invoke(t57288, NM(560), SITE(35704), t57289, uint32_t(1)); }); })}; invoke(t57284, NM(326), SITE(35705), t57285, uint32_t(2)); }); });
(void)({ const Value t57290 = c2_31404; ({ const Value t57291[] = {({ const Value t57292 = P15_31401; ({ const Value t57293[] = {Value(0.9)}; invoke(t57292, NM(477), SITE(35706), t57293, uint32_t(1)); }); }), ({ const Value t57294 = P15_31401; ({ const Value t57295[] = {Value(y_31407)}; invoke(t57294, NM(560), SITE(35707), t57295, uint32_t(1)); }); })}; invoke(t57290, NM(276), SITE(35708), t57291, uint32_t(2)); }); });
(void)({ const Value t57296 = c2_31404; ({ const Value t57297[] = {({ const Value t57298 = P15_31401; ({ const Value t57299[] = {Value(((d_31406 * 8.0) + 5.0))}; invoke(t57298, NM(477), SITE(35709), t57299, uint32_t(1)); }); }), ({ const Value t57300 = P15_31401; ({ const Value t57301[] = {Value(0.0)}; invoke(t57300, NM(560), SITE(35710), t57301, uint32_t(1)); }); })}; invoke(t57296, NM(276), SITE(35711), t57297, uint32_t(2)); }); });
(void)({ const Value t57302 = c2_31404; ({ const Value t57303[] = {({ const Value t57304 = P15_31401; ({ const Value t57305[] = {Value(((d_31406 * 8.0) - 5.0))}; invoke(t57304, NM(477), SITE(35712), t57305, uint32_t(1)); }); }), ({ const Value t57306 = P15_31401; ({ const Value t57307[] = {Value(0.0)}; invoke(t57306, NM(560), SITE(35713), t57307, uint32_t(1)); }); })}; invoke(t57302, NM(276), SITE(35714), t57303, uint32_t(2)); }); });
(void)({ const Value t57308 = c2_31404; invoke(t57308, NM(204), SITE(35715), nullptr, uint32_t(0)); });
(void)({ const Value t57309 = TX(2331); set(c2_31404, NM(27), t57309, SITE(35716)); t57309; });
for (Walk t57310(listed({Value((-0.7)), Value(0.1)})); t57310.next();) { Value x_31409 = t57310.now();
(void)({ const Value t57311 = c2_31404; ({ const Value t57312[] = {({ const Value t57313 = P15_31401; ({ const Value t57314[] = {x_31409}; invoke(t57313, NM(477), SITE(35717), t57314, uint32_t(1)); }); }), ({ const Value t57315 = P15_31401; ({ const Value t57316[] = {Value((y_31407 + 0.4))}; invoke(t57315, NM(560), SITE(35718), t57316, uint32_t(1)); }); }), Value((0.6 * num(m3_31402))), Value((0.32 * num(m3_31402)))}; invoke(t57311, NM(46), SITE(35719), t57312, uint32_t(4)); }); });
}
(void)({ const Value t57317[] = {K2_31396, ({ const Value t57318 = P15_31401; ({ const Value t57319[] = {Value(0.0)}; invoke(t57318, NM(477), SITE(35720), t57319, uint32_t(1)); }); }), ({ const Value t57320 = P15_31401; ({ const Value t57321[] = {Value((y_31407 + 0.2))}; invoke(t57320, NM(560), SITE(35721), t57321, uint32_t(1)); }); }), Value((3.4 * num(m3_31402))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_3175, undefined, t57317, uint32_t(6)); });
(void)({ const Value t57324 = ({ const Value t57322 = K2_31396; ({ const Value t57323[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t57322, NM(555), SITE(35722), t57323, uint32_t(2)); }); }); set(c2_31404, NM(27), t57324, SITE(35723)); t57324; });
{ double i_31410 = 0.0;
for (; (i_31410 < 16.0); (i_31410 = (i_31410 + 1.0))) {
{
const Value t57326 = listOf(f418(time_31405, Value(0.03), Value(i_31410), Value(19.0))); Value u_31411 = element(t57326, 0.0); Value r5_31412 = element(t57326, 1.0); double Y_31413 = (y_31407 * (1.0 - num(u_31411))); double w_31414 = (1.0 + ((1.0 - (Y_31413 / y_31407)) * 5.0));
(void)({ const Value t57327 = c2_31404; ({ const Value t57328[] = {({ const Value t57329 = P15_31401; ({ const Value t57330[] = {Value(({ double t57332 = ((d_31406 * 8.0) * num(u_31411)); (t57332 + (((num(({ const Value t57331[] = {Value(1.0)}; call(r5_31412, undefined, t57331, uint32_t(1)); })) - 0.5) * 1.6) * w_31414)); }))}; invoke(t57329, NM(477), SITE(35724), t57330, uint32_t(1)); }); }), ({ const Value t57333 = P15_31401; ({ const Value t57334[] = {Value(Y_31413)}; invoke(t57333, NM(560), SITE(35725), t57334, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t57327, NM(46), SITE(35726), t57328, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3516(const Call& c) { (void)c;  return Value(f3516(c[0], c[1], c[2], c[3], c[4])); }
// function 118237
Value w3577(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_31856 = c.fn->held_()[0]; const double u_31857 = num(c.fn->held_()[1]);  Value v_31859 = c[0]; Value i_31860 = c[1]; 
return ({ const Value t58575[] = {v_31859, element(q2_31856, i_31860), Value(u_31857)}; call(G.mix3_265, undefined, t58575, uint32_t(3)); });
}
// pond 118327
Value f3584(Value K2_31925, Value Q6_31926, Value z_31927) { Globals& G = *now_; 
double X_31928 = ({ Value t58603 = get(get(Q6_31926, NM(550), SITE(36519)), NM(331), SITE(36520)); (num(t58603) - (num(get(get(Q6_31926, NM(550), SITE(36521)), NM(329), SITE(36522))) * 0.3)); });
if (truthy(get(K2_31925, NM(1720), SITE(36523)))) {
{
(void)({ const Value t58604 = K2_31925; ({ const Value t58605[] = {TX(2345), made(SHAPE(576), {Value(X_31928), z_31927, Value(150.0)})}; invoke(t58604, NM(1720), SITE(36524), t58605, uint32_t(2)); }); });
return undefined;
}
}
double m3_31929 = ({ Value t58606 = get(K2_31925, NM(116), SITE(36525)); (num(t58606) / num(add(z_31927, get(K2_31925, NM(587), SITE(36526))))); }); double w_31930 = 150.0; Value x_31931 = ({ const Value t58607 = K2_31925; ({ const Value t58608[] = {Value(X_31928), z_31927}; invoke(t58607, NM(592), SITE(36527), t58608, uint32_t(2)); }); }); Value y_31932 = ({ const Value t58609 = K2_31925; ({ const Value t58610[] = {({ const Value t58611 = Q6_31926; ({ const Value t58612[] = {Value(X_31928)}; invoke(t58611, NM(640), SITE(36528), t58612, uint32_t(1)); }); }), z_31927}; invoke(t58609, NM(593), SITE(36529), t58610, uint32_t(2)); }); });
if ((less(x_31931, Value((num(get(get(K2_31925, NM(476), SITE(36530)), NM(7), SITE(36531))) - (w_31930 * m3_31929))), 0) || less(x_31931, add(get(K2_31925, NM(595), SITE(36532)), Value((w_31930 * m3_31929))), 1))) {
return undefined;
}
(void)({ const Value t58613 = get(K2_31925, NM(186), SITE(36533)); invoke(t58613, NM(119), SITE(36534), nullptr, uint32_t(0)); });
(void)({ const Value t58614 = get(K2_31925, NM(186), SITE(36535)); ({ const Value t58615[] = {x_31931, add(y_31932, Value((3.0 * m3_31929))), Value((w_31930 * m3_31929)), Value(Jmax(2.0, (9.0 * m3_31929))), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t58614, NM(324), SITE(36536), t58615, uint32_t(7)); }); });
(void)({ Value t58623 = get(K2_31925, NM(186), SITE(36541)); ({ const Value t58622 = ({ const Value t58616 = K2_31925; ({ const Value t58617[] = {({ const Value t58618 = K2_31925; ({ const Value t58619[] = {({ const Value t58620 = get(K2_31925, NM(207), SITE(36537)); ({ const Value t58621[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t58620, NM(193), SITE(36538), t58621, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t58618, NM(556), SITE(36539), t58619, uint32_t(3)); }); })}; invoke(t58616, NM(555), SITE(36540), t58617, uint32_t(1)); }); }); set(t58623, NM(27), t58622, SITE(36542)); t58622; }); });
(void)({ const Value t58624 = get(K2_31925, NM(186), SITE(36543)); invoke(t58624, NM(204), SITE(36544), nullptr, uint32_t(0)); });
return undefined;
}
// earth 118523
Value f3622(Value c2_32077, double r4_32078, Value li_32079) { Globals& G = *now_; 
(void)({ const Value t58862 = c2_32077; invoke(t58862, NM(35), SITE(36734), nullptr, uint32_t(0)); });
Value h4_32080 = ({ const Value t58863 = c2_32077; ({ const Value t58864[] = {Value(0.0), Value(0.0), Value((r4_32078 * 0.9)), Value(0.0), Value(0.0), Value((r4_32078 * 1.35))}; invoke(t58863, NM(44), SITE(36735), t58864, uint32_t(6)); }); });
(void)({ const Value t58865 = h4_32080; ({ const Value t58866[] = {Value(0.0), ({ const Value t58867[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_2554, undefined, t58867, uint32_t(2)); })}; invoke(t58865, NM(45), SITE(36736), t58866, uint32_t(2)); }); });
(void)({ const Value t58868 = h4_32080; ({ const Value t58869[] = {Value(1.0), ({ const Value t58870[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_2554, undefined, t58870, uint32_t(2)); })}; invoke(t58868, NM(45), SITE(36737), t58869, uint32_t(2)); }); });
(void)({ const Value t58871 = h4_32080; set(c2_32077, NM(27), t58871, SITE(36738)); t58871; });
(void)({ const Value t58872 = c2_32077; ({ const Value t58873[] = {Value(((-r4_32078) * 1.4)), Value(((-r4_32078) * 1.4)), Value((r4_32078 * 2.8)), Value((r4_32078 * 2.8))}; invoke(t58872, NM(46), SITE(36739), t58873, uint32_t(4)); }); });
(void)({ const Value t58874[] = {c2_32077, Value(r4_32078)}; call(G.round10_3737, undefined, t58874, uint32_t(2)); });
(void)({ const Value t58875 = c2_32077; invoke(t58875, NM(35), SITE(36740), nullptr, uint32_t(0)); });
(void)({ const Value t58876 = c2_32077; invoke(t58876, NM(121), SITE(36741), nullptr, uint32_t(0)); });
(void)({ const Value t58878 = ({ const Value t58877[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_2554, undefined, t58877, uint32_t(1)); }); set(c2_32077, NM(27), t58878, SITE(36742)); t58878; });
(void)({ const Value t58879 = c2_32077; ({ const Value t58880[] = {Value((-r4_32078)), Value((-r4_32078)), Value((2.0 * r4_32078)), Value((2.0 * r4_32078))}; invoke(t58879, NM(46), SITE(36743), t58880, uint32_t(4)); }); });
for (Walk t58881(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t58881.next();) { const Value t58882 = listOf(t58881.now()); Value x_32081 = element(t58882, 0.0); Value y_32082 = element(t58882, 1.0); Value w_32083 = element(t58882, 2.0); Value hh_32084 = element(t58882, 3.0); Value a2_32085 = element(t58882, 4.0); Value col_32086 = element(t58882, 5.0);
{
(void)({ const Value t58883 = c2_32077; invoke(t58883, NM(119), SITE(36744), nullptr, uint32_t(0)); });
{ double i_32087 = 0.0;
for (; (i_32087 <= 18.0); (i_32087 = (i_32087 + 1.0))) {
{
double t_32088 = ({ double t58885 = (i_32087 / 18.0); (t58885 * G.TAU50_3726); }); double k_32089 = (1.0 + (0.28 * num(({ const Value t58886[] = {Value(77.0), Value(double(i32((num(x_32081) * 90.0)) | i32(0.0))), Value((Jmod(i_32087, 18.0) * 0.8))}; call(G.noise_269, undefined, t58886, uint32_t(3)); }))));
double px3_32090 = (({ Value t58887 = add(x_32081, Value((((std::cos(t_32088) * num(w_32083)) * k_32089) * std::cos(num(a2_32085))))); (num(t58887) - (((std::sin(t_32088) * num(hh_32084)) * k_32089) * std::sin(num(a2_32085)))); }) * r4_32078); double py2_32091 = (num(({ Value t58888 = add(y_32082, Value((((std::cos(t_32088) * num(w_32083)) * k_32089) * std::sin(num(a2_32085))))); add(t58888, Value((((std::sin(t_32088) * num(hh_32084)) * k_32089) * std::cos(num(a2_32085))))); })) * r4_32078);
if (truthy(i_32087)) { (void)({ const Value t58889 = c2_32077; ({ const Value t58890[] = {Value(px3_32090), Value(py2_32091)}; invoke(t58889, NM(276), SITE(36745), t58890, uint32_t(2)); }); });
 } else { (void)({ const Value t58891 = c2_32077; ({ const Value t58892[] = {Value(px3_32090), Value(py2_32091)}; invoke(t58891, NM(326), SITE(36746), t58892, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t58894 = ({ const Value t58893[] = {col_32086, Value(0.9)}; call(G.css2_2554, undefined, t58893, uint32_t(2)); }); set(c2_32077, NM(27), t58894, SITE(36747)); t58894; });
(void)({ const Value t58895 = c2_32077; invoke(t58895, NM(204), SITE(36748), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58896 = TX(225); set(c2_32077, NM(325), t58896, SITE(36749)); t58896; });
{ double i_32092 = 0.0;
for (; (i_32092 < 15.0); (i_32092 = (i_32092 + 1.0))) {
{
double y_32093 = (((num(({ const Value t58898[] = {Value(5.0), Value(i_32092)}; call(G.hash_268, undefined, t58898, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_32094 = (((num(({ const Value t58899[] = {Value(6.0), Value(i_32092)}; call(G.hash_268, undefined, t58899, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_32095 = (0.16 + (0.34 * num(({ const Value t58900[] = {Value(7.0), Value(i_32092)}; call(G.hash_268, undefined, t58900, uint32_t(2)); }))));
(void)({ const Value t58901 = c2_32077; invoke(t58901, NM(119), SITE(36750), nullptr, uint32_t(0)); });
(void)({ const Value t58902 = c2_32077; ({ const Value t58903[] = {Value(((x_32094 - w_32095) * r4_32078)), Value(((y_32093 + 0.04) * r4_32078))}; invoke(t58902, NM(326), SITE(36751), t58903, uint32_t(2)); }); });
(void)({ const Value t58904 = c2_32077; ({ const Value t58905[] = {Value((x_32094 * r4_32078)), Value(((y_32093 - 0.12) * r4_32078)), Value(((x_32094 + w_32095) * r4_32078)), Value(((y_32093 + (0.1 * (num(({ const Value t58906[] = {Value(8.0), Value(i_32092)}; call(G.hash_268, undefined, t58906, uint32_t(2)); })) - 0.4))) * r4_32078))}; invoke(t58904, NM(327), SITE(36752), t58905, uint32_t(4)); }); });
(void)({ const Value t58909 = ({ const Value t58907[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t58908[] = {Value(9.0), Value(i_32092)}; call(G.hash_268, undefined, t58908, uint32_t(2)); })))))}; call(G.css2_2554, undefined, t58907, uint32_t(2)); }); set(c2_32077, NM(289), t58909, SITE(36753)); t58909; });
(void)({ const double t58911 = ((0.05 + (0.09 * num(({ const Value t58910[] = {Value(10.0), Value(i_32092)}; call(G.hash_268, undefined, t58910, uint32_t(2)); })))) * r4_32078); set(c2_32077, NM(290), Value(t58911), SITE(36754)); t58911; });
(void)({ const Value t58912 = c2_32077; invoke(t58912, NM(291), SITE(36755), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t58913 = c2_32077; invoke(t58913, NM(40), SITE(36756), nullptr, uint32_t(0)); });
(void)({ const Value t58914[] = {c2_32077, Value(r4_32078), li_32079, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_7844, undefined, t58914, uint32_t(5)); });
(void)({ const Value t58915 = c2_32077; invoke(t58915, NM(40), SITE(36757), nullptr, uint32_t(0)); });
(void)({ const Value t58916 = c2_32077; invoke(t58916, NM(35), SITE(36758), nullptr, uint32_t(0)); });
(void)({ const Value t58917 = c2_32077; ({ const Value t58918[] = {element(li_32079, 0.0)}; invoke(t58917, NM(279), SITE(36759), t58918, uint32_t(1)); }); });
(void)({ const Value t58919 = c2_32077; invoke(t58919, NM(119), SITE(36760), nullptr, uint32_t(0)); });
(void)({ const Value t58920 = c2_32077; ({ const Value t58921[] = {Value(0.0), Value(0.0), Value(r4_32078), Value((-1.2)), Value(1.2)}; invoke(t58920, NM(275), SITE(36761), t58921, uint32_t(5)); }); });
(void)({ const Value t58923 = ({ const Value t58922[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_2554, undefined, t58922, uint32_t(2)); }); set(c2_32077, NM(289), t58923, SITE(36762)); t58923; });
(void)({ const double t58924 = 0.9; set(c2_32077, NM(290), Value(t58924), SITE(36763)); t58924; });
(void)({ const Value t58925 = c2_32077; invoke(t58925, NM(291), SITE(36764), nullptr, uint32_t(0)); });
(void)({ const Value t58926 = c2_32077; invoke(t58926, NM(40), SITE(36765), nullptr, uint32_t(0)); });
return undefined;
}
// function 119353
Value w3653(const Call& c) { (void)c;   const Value K2_32459 = c.fn->held_()[0]; const Value q2_32463 = c.fn->held_()[1]; const Value S44_32464 = c.fn->held_()[2]; Box* k_32465 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3663(K2_32459, q2_32463, S44_32464, num(k_32465->v));
}
// function 119356
Value w3655(const Call& c) { (void)c;   const Value K2_32459 = c.fn->held_()[0]; const Value w_32468 = c.fn->held_()[1];   
return f3667(K2_32459, w_32468);
}
// fronts13 121349
Value f3731(Value K2_33041) { Globals& G = *now_; 
Box* mat5_33058 = box();
if (!truthy(({ const Value t60924[] = {K2_33041, TX(492)}; call(G.either2_3840, undefined, t60924, uint32_t(2)); }))) {
return undefined;
}
const Value t60925 = K2_33041; needObject(t60925); Value world_33042 = get(t60925, NM(500), SITE(37964)); Value right2_33043 = get(t60925, NM(595), SITE(37965)); Value box11_33044 = get(t60925, NM(476), SITE(37966)); Value PX_33045 = get(t60925, NM(592), SITE(37967)); Value PY_33046 = get(t60925, NM(593), SITE(37968)); Value f3_33047 = get(t60925, NM(116), SITE(37969)); Value dz_33048 = get(t60925, NM(587), SITE(37970)); Value s2_33049 = get(t60925, NM(103), SITE(37971)); Value around2_33050 = get(t60925, NM(450), SITE(37972)); Value clearOf_33051 = get(t60925, NM(598), SITE(37973)); Value c2_33052 = get(t60925, NM(186), SITE(37974)); Value L5_33053 = get(t60925, NM(207), SITE(37975)); double z_33054 = 60.0; double m3_33055 = (num(f3_33047) / num(add(Value(z_33054), dz_33048))); double G22_33056 = 21.0; Value ink2_33057 = ({ const Value t60926 = K2_33041; ({ const Value t60927[] = {get(K2_33041, NM(49), SITE(37976)), Value(0.7)}; invoke(t60926, NM(555), SITE(37977), t60927, uint32_t(2)); }); }); mat5_33058->v = Value(function(w3732, "mat5", 1, {K2_33041, Value(reinterpret_cast<uint64_t>(mat5_33058), 0)}, 2));
(void)({ const Value t60928 = Value(function(w3733, "", 1, {K2_33041, L5_33053}, 2)); set(mat5_33058->v, NM(1750), t60928, SITE(37978)); t60928; });
{ Box* i_33061 = box(Value((std::floor(((num(s2_33049) - ((({ Value t60931 = ({ const Value t60930[] = {s2_33049, Value(z_33054)}; call(PX_33045, undefined, t60930, uint32_t(2)); }); (num(t60931) - num(get(box11_33044, NM(7), SITE(37979)))); }) + 60.0) / m3_33055)) / G22_33056)) - 1.0)));
for (bool t60929 = false;; t60929 = true) { if (t60929) { i_33061 = box(i_33061->v); (i_33061->v = Value((num(i_33061->v) + 1.0)));
 } if (!({ Value t60933 = i_33061->v; less(t60933, Value(std::ceil((num(add(s2_33049, Value((((num(right2_33043) - num(({ const Value t60932[] = {s2_33049, Value(z_33054)}; call(PX_33045, undefined, t60932, uint32_t(2)); }))) + 40.0) / m3_33055)))) / G22_33056))), 2); })) break;
{
double X_33062 = (num(i_33061->v) * G22_33056); Value r4_33063 = Value(function(w3734, "r4", 1, {world_33042, Value(reinterpret_cast<uint64_t>(i_33061), 0)}, 2)); Value t_33064 = ({ const Value t60934[] = {K2_33041, Value(X_33062)}; call(G.homeAt_1029, undefined, t60934, uint32_t(2)); });
if (truthy(({ const bool t60938 = ((!truthy(t_33064) || less(f3734(Value(0.0), world_33042, i_33061), Value(0.92), 1)) || !truthy(({ const Value t60935[] = {Value((X_33062 + (G22_33056 / 2.0))), Value(28.0)}; call(clearOf_33051, undefined, t60935, uint32_t(2)); }))); t60938 ? Value(t60938) : ({ const Value t60936 = around2_33050; ({ const Value t60937[] = {Value(function(w3735, "", 1, {Value(X_33062), Value(G22_33056)}, 2))}; invoke(t60936, NM(73), SITE(37980), t60937, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t60939 = 0.9; set(c2_33052, NM(290), Value(t60939), SITE(37981)); t60939; });
(void)({ const Value t60940 = ink2_33057; set(c2_33052, NM(289), t60940, SITE(37982)); t60940; });
Value P15_33065 = ({ const Value t60941[] = {K2_33041, ({ const Value t60942[] = {Value(X_33062), Value(z_33054)}; call(PX_33045, undefined, t60942, uint32_t(2)); }), add(({ const Value t60943[] = {({ const Value t60944 = world_33042; ({ const Value t60945[] = {Value((X_33062 + (G22_33056 / 2.0)))}; invoke(t60944, NM(42), SITE(37983), t60945, uint32_t(1)); }); }), Value(z_33054)}; call(PY_33046, undefined, t60943, uint32_t(2)); }), Value(2.0)), Value(m3_33055), ink2_33057}; call(G.pen5_3174, undefined, t60941, uint32_t(5)); });
(void)({ Value t60947 = i_33061->v; f3736(K2_33041, P15_33065, r4_33063, mat5_33058->v, num(t60947), G22_33056, ({ Value t60946 = G.SIGNS_3861; element(t60946, Jmod((Jmod((num(i_33061->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3731(const Call& c) { (void)c;  return Value(f3731(c[0])); }
// paddies2 122310
Value f3754(Value K2_33181, Value n3_33182, Value z_33183, Value i0_33184, Value N8_33185, Value x02_33186, Value dx_33187, Value SP_33188, Value Y_33189) { Globals& G = *now_; 
const Value t61244 = K2_33181; needObject(t61244); Value c2_33190 = get(t61244, NM(186), SITE(38167)); Value L5_33191 = get(t61244, NM(207), SITE(38168)); Value css12_33192 = get(t61244, NM(555), SITE(38169)); Value mixc18_33193 = get(t61244, NM(556), SITE(38170)); Value world_33194 = get(t61244, NM(500), SITE(38171)); Value land2_33195 = get(t61244, NM(104), SITE(38172)); Value PX_33196 = get(t61244, NM(592), SITE(38173)); Value PY_33197 = get(t61244, NM(593), SITE(38174)); Value tone3_33198 = get(t61244, NM(372), SITE(38175)); Value W9_33199 = element(G.PLOT2_3950, z_33183); Value z2_33200 = ({ const Value t61247 = ({ Value t61245 = G.ROWS5_3890; element(t61245, add(n3_33182, Value(1.0))); }); !t61247.none() ? t61247 : add(({ const Value t61246[] = {get(K2_33181, NM(500), SITE(38176)), get(K2_33181, NM(103), SITE(38177)), Value((-1.0))}; call(G.tarAt_1498, undefined, t61246, uint32_t(3)); }), Value(4.5)); }); Value sd_33201 = get(world_33194, NM(492), SITE(38178)); Value d0_33202 = ({ const Value t61248[] = {K2_33181}; call(G.dayOf2_3892, undefined, t61248, uint32_t(1)); }); double dx2_33203 = ({ double t61249 = (num(get(K2_33181, NM(1589), SITE(38179))) * num(z2_33200)); (t61249 / num(get(K2_33181, NM(116), SITE(38180)))); }); Value bunds_33206 = Value(array()); Value rows6_33207 = Value(object()); double m3_33208 = ({ Value t61250 = get(K2_33181, NM(116), SITE(38181)); (num(t61250) / num(add(z2_33200, get(K2_33181, NM(587), SITE(38182))))); }); bool white2_33209 = less(get(K2_33181, NM(613), SITE(38183)), Value(0.35), 1);
{ Box* i_33214 = box(Value((std::floor(((num(i0_33184) * num(dx_33187)) / num(W9_33199))) - 1.0))); double b_33215 = (std::ceil(((num(add(i0_33184, N8_33185)) * num(dx_33187)) / num(W9_33199))) + 1.0);
for (bool t61251 = false;; t61251 = true) { if (t61251) { i_33214 = box(i_33214->v); (i_33214->v = Value((num(i_33214->v) + 1.0)));
 } if (!less(i_33214->v, Value(b_33215), 2)) break;
{
double X_33217 = (num(({ Value t61252 = i_33214->v; add(t61252, Value((0.1 * num(f3757(9.0, sd_33201, i_33214, n3_33182))))); })) * num(W9_33199)); double xb_33218 = (num(({ Value t61254 = add(i_33214->v, Value(1.0)); add(t61254, Value((0.1 * num(({ const Value t61253[] = {sd_33201, Value(3409.0), add(i_33214->v, Value(1.0)), n3_33182}; call(G.hash_268, undefined, t61253, uint32_t(4)); }))))); })) * num(W9_33199)); Value kind3_33219 = ({ const Value t61255 = world_33194; ({ const Value t61256[] = {Value(((X_33217 + xb_33218) / 2.0)), Value(function(w3758, "", 1, {}, 2))}; invoke(t61255, NM(267), SITE(38184), t61256, uint32_t(2)); }); });
if ((((less(kind3_33219, Value(0.75), 0) || less(f3757(0.0, sd_33201, i_33214, n3_33182), Value(0.9), 1)) || less(({ const Value t61257 = land2_33195; ({ const Value t61258[] = {Value(X_33217), z_33183}; invoke(t61257, NM(599), SITE(38185), t61258, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t61264 = ({ Value t61263 = ({ const Value t61259 = land2_33195; ({ const Value t61260[] = {Value(((X_33217 + xb_33218) / 2.0)), z_33183}; invoke(t61259, NM(81), SITE(38186), t61260, uint32_t(2)); }); }); (num(t61263) - num(({ const Value t61261 = world_33194; ({ const Value t61262[] = {Value(X_33217)}; invoke(t61261, NM(42), SITE(38187), t61262, uint32_t(1)); }); }))); }); (t61264 > (5.0 + (3.0 * num(f3757(8.0, sd_33201, i_33214, n3_33182))))); }))) {
continue;
}
Value l1_33220 = ({ const Value t61265[] = {Value(X_33217), z_33183}; call(PX_33196, undefined, t61265, uint32_t(2)); }); Value r12_33221 = ({ const Value t61266[] = {Value(xb_33218), z_33183}; call(PX_33196, undefined, t61266, uint32_t(2)); }); Value l2_33222 = ({ const Value t61267[] = {Value(X_33217), z2_33200}; call(PX_33196, undefined, t61267, uint32_t(2)); }); Value r22_33223 = ({ const Value t61268[] = {Value(xb_33218), z2_33200}; call(PX_33196, undefined, t61268, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_33221), num(r22_33223))), get(get(K2_33181, NM(476), SITE(38188)), NM(7), SITE(38189)), 0) || less(Value(Jmin(num(l1_33220), num(l2_33222))), get(K2_33181, NM(595), SITE(38190)), 1))) {
continue;
}
Value ya_33224 = f3755(X_33217, dx_33187, i0_33184, N8_33185, Y_33189); Value yb_33225 = f3755(xb_33218, dx_33187, i0_33184, N8_33185, Y_33189); Value yc_33226 = f3756(X_33217, PY_33197, n3_33182, land2_33195, K2_33181, dx2_33203, z2_33200); Value yd_33227 = f3756(xb_33218, PY_33197, n3_33182, land2_33195, K2_33181, dx2_33203, z2_33200);
if ((less(yc_33226, add(ya_33224, Value(0.8)), 0) && less(yd_33227, add(yb_33225, Value(0.8)), 0))) {
continue;
}

const Value t61270 = listOf(({ const Value t61269[] = {add(d0_33202, Value(((num(f3757(1.0, sd_33201, i_33214, n3_33182)) - 0.5) * 16.0)))}; call(G.crop2_3898, undefined, t61269, uint32_t(1)); })); Value k_33230 = element(t61270, 0.0); Value u_33231 = element(t61270, 1.0);
if (less(f3757(7.0, sd_33201, i_33214, n3_33182), Value(0.1), 0)) {
(void)(k_33230 = TX(2386));
}
bool wet7_33232 = ((equal(k_33230, TX(496)) || equal(k_33230, TX(50))) || ((equal(k_33230, TX(2181)) && less(get(get(K2_33181, NM(501), SITE(38191)), NM(754), SITE(38192)), Value(0.5), 1)) && less(f3757(2.0, sd_33201, i_33214, n3_33182), Value(0.4), 0)));
(void)f3760(c2_33190, l1_33220, r12_33221, l2_33222, r22_33223, ya_33224, yb_33225, yc_33226, yd_33227);
if ((wet7_33232 && !white2_33209)) {
{
(void)({ const Value t61272 = ({ const Value t61271[] = {K2_33181}; call(G.sheen_3208, undefined, t61271, uint32_t(1)); }); set(c2_33190, NM(27), t61272, SITE(38193)); t61272; });
(void)({ const Value t61273 = c2_33190; invoke(t61273, NM(204), SITE(38194), nullptr, uint32_t(0)); });
if (equal(k_33230, TX(50))) {
{
(void)({ const Value t61278 = ({ const Value t61274[] = {({ const Value t61275[] = {z_33183, ({ const Value t61276 = L5_33191; ({ const Value t61277[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t61276, NM(193), SITE(38195), t61277, uint32_t(1)); }); })}; call(tone3_33198, undefined, t61275, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_33231))))}; call(css12_33192, undefined, t61274, uint32_t(2)); }); set(c2_33190, NM(27), t61278, SITE(38196)); t61278; });
(void)({ const Value t61279 = c2_33190; invoke(t61279, NM(204), SITE(38197), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_33237 = (equal(k_33230, TX(2386)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_33230, TX(57)) ? ({ const Value t61280[] = {({ const Value t61281[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t61282[] = {u_33231, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t61282, uint32_t(3)); })}; call(mixc18_33193, undefined, t61281, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t61284 = (num(({ const Value t61283[] = {u_33231, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t61283, uint32_t(3)); })) * 0.7); (t61284 + (num(f3757(3.0, sd_33201, i_33214, n3_33182)) * 0.12)); }))}; call(mixc18_33193, undefined, t61280, uint32_t(3)); }) : (equal(k_33230, TX(2180)) ? ({ const Value t61285[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t61286[] = {add(u_33231, Value((0.3 * (num(f3757(3.0, sd_33201, i_33214, n3_33182)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t61286, uint32_t(3)); })}; call(mixc18_33193, undefined, t61285, uint32_t(3)); }) : ({ const Value t61287[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3757(4.0, sd_33201, i_33214, n3_33182)}; call(mixc18_33193, undefined, t61287, uint32_t(3)); }))));
(void)({ const Value t61294 = ({ const Value t61288[] = {({ const Value t61289[] = {z_33183, ({ const Value t61290 = K2_33181; ({ const Value t61291[] = {({ const Value t61292 = L5_33191; ({ const Value t61293[] = {q2_33237}; invoke(t61292, NM(193), SITE(38198), t61293, uint32_t(1)); }); }), Value(1.0)}; invoke(t61290, NM(584), SITE(38199), t61291, uint32_t(2)); }); })}; call(tone3_33198, undefined, t61289, uint32_t(2)); })}; call(css12_33192, undefined, t61288, uint32_t(1)); }); set(c2_33190, NM(27), t61294, SITE(38200)); t61294; });
(void)({ const Value t61295 = c2_33190; invoke(t61295, NM(204), SITE(38201), nullptr, uint32_t(0)); });
}
}
if (((less(z_33183, Value(260.0), 2) && less(get(L5_33191, NM(576), SITE(38202)), Value(0.05), 1)) && !white2_33209)) {
{
Value e1_33238 = ({ const Value t61296[] = {Value(Jround(({ double t61297 = (num(r22_33223) - num(l2_33222)); (t61297 / (equal(k_33230, TX(50)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t61296, uint32_t(3)); }); Value G22_33239 = ({ const Value t61299 = rows6_33207; const Value t61300 = k_33230; Value t61298 = element(t61299, t61300); if (!truthy(t61298)) { t61298 = made(SHAPE(603), {({ Value t61301 = made(SHAPE(604), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t61301, k_33230); }), Value(array())}); put(t61299, t61300, t61298); } t61298; });
if (!equal(k_33230, TX(496))) {
{ double e_33240 = 1.0;
for (; less(Value(e_33240), e1_33238, 0); (e_33240 = (e_33240 + 1.0))) {
(void)({ const Value t61303 = get(G22_33239, NM(117), SITE(38203)); ({ const Value t61304[] = {listed({f3759((e_33240 / num(e1_33238)), 0.04, l1_33220, r12_33221, l2_33222, r22_33223, ya_33224, yb_33225, yc_33226, yd_33227), f3759(({ double t61305 = (e_33240 / num(e1_33238)); (t61305 + (0.004 * (num(f3757(6.0, sd_33201, i_33214, n3_33182)) - 0.5))); }), 0.97, l1_33220, r12_33221, l2_33222, r22_33223, ya_33224, yb_33225, yc_33226, yd_33227)})}; invoke(t61303, NM(2), SITE(38204), t61304, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t61306 = bunds_33206; ({ const Value t61307[] = {listed({f3759(0.0, 0.0, l1_33220, r12_33221, l2_33222, r22_33223, ya_33224, yb_33225, yc_33226, yd_33227), f3759(0.0, 1.0, l1_33220, r12_33221, l2_33222, r22_33223, ya_33224, yb_33225, yc_33226, yd_33227)}), listed({f3759(0.0, 1.0, l1_33220, r12_33221, l2_33222, r22_33223, ya_33224, yb_33225, yc_33226, yd_33227), f3759(1.0, 1.0, l1_33220, r12_33221, l2_33222, r22_33223, ya_33224, yb_33225, yc_33226, yd_33227)})}; invoke(t61306, NM(2), SITE(38205), t61307, uint32_t(2)); }); });
}
} }
for (Keys t61308(rows6_33207); t61308.next();) { Value k_33241 = t61308.now();
{
Value q2_33242 = element(rows6_33207, k_33241);
(void)({ const Value t61309 = c2_33190; invoke(t61309, NM(119), SITE(38206), nullptr, uint32_t(0)); });
for (Walk t61310(get(q2_33242, NM(117), SITE(38207))); t61310.next();) { const Value t61311 = listOf(t61310.now()); Value a2_33243 = element(t61311, 0.0); Value b_33244 = element(t61311, 1.0);
{
(void)({ const Value t61312 = c2_33190; ({ const Value t61313[] = {element(a2_33243, 0.0), element(a2_33243, 1.0)}; invoke(t61312, NM(326), SITE(38208), t61313, uint32_t(2)); }); });
(void)({ const Value t61314 = c2_33190; ({ const Value t61315[] = {element(b_33244, 0.0), element(b_33244, 1.0)}; invoke(t61314, NM(276), SITE(38209), t61315, uint32_t(2)); }); });
}
}
if (equal(k_33241, TX(50))) {
(void)({ const Value t61316 = c2_33190; ({ const Value t61317[] = {listed({Value(1.3), Value(2.4)})}; invoke(t61316, NM(445), SITE(38210), t61317, uint32_t(1)); }); });
}
if (equal(k_33241, TX(2181))) {
(void)({ const Value t61318 = c2_33190; ({ const Value t61319[] = {listed({Value(1.6), Value(1.8)})}; invoke(t61318, NM(445), SITE(38211), t61319, uint32_t(1)); }); });
}
(void)({ const Value t61323 = ({ const Value t61320[] = {({ const Value t61321 = L5_33191; ({ const Value t61322[] = {get(q2_33242, NM(806), SITE(38212))}; invoke(t61321, NM(193), SITE(38213), t61322, uint32_t(1)); }); }), Value((equal(k_33241, TX(50)) ? 0.8 : 0.28))}; call(css12_33192, undefined, t61320, uint32_t(2)); }); set(c2_33190, NM(289), t61323, SITE(38214)); t61323; });
(void)({ const double t61324 = (equal(k_33241, TX(50)) ? 1.1 : 0.7); set(c2_33190, NM(290), Value(t61324), SITE(38215)); t61324; });
(void)({ const Value t61325 = c2_33190; invoke(t61325, NM(291), SITE(38216), nullptr, uint32_t(0)); });
(void)({ const Value t61326 = c2_33190; ({ const Value t61327[] = {Value(array())}; invoke(t61326, NM(445), SITE(38217), t61327, uint32_t(1)); }); });
}
}
(void)({ const Value t61328 = c2_33190; invoke(t61328, NM(119), SITE(38218), nullptr, uint32_t(0)); });
for (Walk t61329(bunds_33206); t61329.next();) { const Value t61330 = listOf(t61329.now()); Value a2_33245 = element(t61330, 0.0); Value b_33246 = element(t61330, 1.0);
{
(void)({ const Value t61331 = c2_33190; ({ const Value t61332[] = {element(a2_33245, 0.0), element(a2_33245, 1.0)}; invoke(t61331, NM(326), SITE(38219), t61332, uint32_t(2)); }); });
(void)({ const Value t61333 = c2_33190; ({ const Value t61334[] = {element(b_33246, 0.0), element(b_33246, 1.0)}; invoke(t61333, NM(276), SITE(38220), t61334, uint32_t(2)); }); });
}
}
(void)({ const Value t61342 = ({ const Value t61335[] = {({ const Value t61336[] = {({ const Value t61337[] = {z_33183, ({ const Value t61338 = K2_33181; ({ const Value t61339[] = {({ const Value t61340 = L5_33191; ({ const Value t61341[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t61340, NM(193), SITE(38221), t61341, uint32_t(1)); }); }), Value(1.0)}; invoke(t61338, NM(584), SITE(38222), t61339, uint32_t(2)); }); })}; call(tone3_33198, undefined, t61337, uint32_t(2)); }), get(L5_33191, NM(104), SITE(38223)), Value(0.2)}; call(mixc18_33193, undefined, t61336, uint32_t(3)); }), Value(0.95)}; call(css12_33192, undefined, t61335, uint32_t(2)); }); set(c2_33190, NM(289), t61342, SITE(38224)); t61342; });
(void)({ const Value t61344 = ({ const Value t61343[] = {Value((0.42 * m3_33208)), Value(0.8), Value(3.0)}; call(G.clamp4_264, undefined, t61343, uint32_t(3)); }); set(c2_33190, NM(290), t61344, SITE(38225)); t61344; });
(void)({ const Value t61345 = c2_33190; invoke(t61345, NM(291), SITE(38226), nullptr, uint32_t(0)); });
return undefined;
}
// hi 122311
Value f3755(double X_33210, Value dx_33187, Value i0_33184, Value N8_33185, Value Y_33189) { Globals& G = *now_; 
Value u_33211 = ({ const Value t61346[] = {Value(((X_33210 / num(dx_33187)) - num(i0_33184))), Value(0.0), Value((num(N8_33185) - 1.001))}; call(G.clamp4_264, undefined, t61346, uint32_t(3)); }); double j_33212 = double(i32(num(u_33211)) | i32(0.0));
return ({ const Value t61347[] = {element(Y_33189, j_33212), element(Y_33189, (j_33212 + 1.0)), Value((num(u_33211) - j_33212))}; call(G.mix3_265, undefined, t61347, uint32_t(3)); });
}
// X2 122496
Value f3779(double X_33399, Value K2_33331, Value z_33333, Value p0_33371, Value z2_33367) { 
return ({ Value t61731 = get(K2_33331, NM(103), SITE(38432)); add(t61731, Value(({ double t61730 = ({ double t61729 = (num(({ const Value t61727 = K2_33331; ({ const Value t61728[] = {Value(X_33399), z_33333}; invoke(t61727, NM(592), SITE(38433), t61728, uint32_t(2)); }); })) - num(p0_33371)); (t61729 * num(add(z2_33367, get(K2_33331, NM(587), SITE(38434))))); }); (t61730 / num(get(K2_33331, NM(116), SITE(38435)))); }))); });
}
// put7 122573
Value f3783(double dx__33442, double dy_33443, Value c2_33340, Value l_33422, Value S44_33423, Value K2_33331, Value z_33333) { 
(void)({ const Value t61755 = c2_33340; invoke(t61755, NM(119), SITE(38440), nullptr, uint32_t(0)); });
{ double e_33444 = 0.0;
for (; ({ double t61757 = e_33444; less(Value(t61757), lengthOf(l_33422, SITE(38441)), 0); }); (void)(e_33444 = (e_33444 + 6.0))) {
{
Value sh4_33445 = element(S44_33423, double(i32(({ Value t61758 = element(l_33422, (e_33444 + 3.0)); (num(t61758) * num(lengthOf(S44_33423, SITE(38442)))); })) | i32(0.0))); Value T6_33446 = element(l_33422, (e_33444 + 2.0));
(void)({ const Value t61759 = K2_33331; ({ const Value t61760[] = {c2_33340, (less(z_33333, Value(200.0), 1) ? ({ const Value t61762 = sh4_33445; Value t61761 = get(t61762, NM(92), SITE(38443)); if (!truthy(t61761)) { t61761 = f35(sh4_33445, Value(true)); set(t61762, NM(92), t61761, SITE(38444)); } t61761; }) : ({ const Value t61764 = sh4_33445; Value t61763 = get(t61764, NM(424), SITE(38445)); if (!truthy(t61763)) { t61763 = f35(sh4_33445, undefined); set(t61764, NM(424), t61763, SITE(38446)); } t61763; })), ({ Value t61765 = element(l_33422, e_33444); add(t61765, Value((dx__33442 * num(T6_33446)))); }), ({ Value t61766 = element(l_33422, (e_33444 + 1.0)); add(t61766, Value((dy_33443 * num(T6_33446)))); }), T6_33446}; invoke(t61759, NM(562), SITE(38447), t61760, uint32_t(5)); }); });
}
} }
(void)({ const Value t61767 = c2_33340; invoke(t61767, NM(204), SITE(38448), nullptr, uint32_t(0)); });
return undefined;
}
// lampfall 125897
Value f4001(Value K2_35089) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66139 = get(K2_35089, NM(646), SITE(40595)); element(t66139, get(K2_35089, NM(647), SITE(40596))); }), NM(1244), SITE(40597))) && !truthy(get(({ Value t66140 = get(K2_35089, NM(646), SITE(40598)); element(t66140, get(K2_35089, NM(649), SITE(40599))); }), NM(1244), SITE(40600))))) {
return undefined;
}
Value n3_35090 = ({ const Value t66141[] = {K2_35089}; call(G.eve3_3904, undefined, t66141, uint32_t(1)); });
if (less(n3_35090, Value(0.04), 0)) {
return undefined;
}
const Value t66142 = K2_35089; needObject(t66142); Value c2_35091 = get(t66142, NM(186), SITE(40601)); Value f3_35092 = get(t66142, NM(116), SITE(40602)); Value dz_35093 = get(t66142, NM(587), SITE(40603)); Value PX_35094 = get(t66142, NM(592), SITE(40604)); Value PY_35095 = get(t66142, NM(593), SITE(40605)); Value world_35096 = get(t66142, NM(500), SITE(40606)); Value sm_35097 = ({ const Value t66143[] = {get(K2_35089, NM(645), SITE(40607)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t66143, uint32_t(3)); });
(void)({ const Value t66144 = c2_35091; invoke(t66144, NM(35), SITE(40608), nullptr, uint32_t(0)); });
(void)({ const Value t66145 = TX(742); set(c2_35091, NM(517), t66145, SITE(40609)); t66145; });
for (Walk t66146(({ double t66147 = (num(get(K2_35089, NM(498), SITE(40610))) - 30.0); f930(world_35096, Value(t66147), add(get(K2_35089, NM(499), SITE(40611)), Value(30.0)), undefined); })); t66146.next();) { Value e_35098 = t66146.now();
{
Value q2_35099 = ({ const Value t66148 = world_35096; ({ const Value t66149[] = {get(e_35098, NM(103), SITE(40612))}; invoke(t66148, NM(497), SITE(40613), t66149, uint32_t(1)); }); }); Value edge7_35100 = (less(get(e_35098, NM(271), SITE(40614)), Value(0.0), 0) ? ({ const Value t66150[] = {q2_35099}; call(G.farOf_299, undefined, t66150, uint32_t(1)); }) : ({ const Value t66151[] = {q2_35099}; call(G.nearOf_298, undefined, t66151, uint32_t(1)); })); Value z_35101 = add(edge7_35100, Value(({ Value t66153 = get(e_35098, NM(271), SITE(40615)); (num(t66153) * (({ Value t66152 = get(G.MAST_1801, NM(270), SITE(40616)); (num(t66152) - num(get(G.MAST_1801, NM(442), SITE(40617)))); }) + 1.4)); }))); double m3_35102 = (num(f3_35092) / num(add(z_35101, dz_35093))); Value H7_35103 = ({ const Value t66154 = world_35096; ({ const Value t66155[] = {get(e_35098, NM(103), SITE(40618))}; invoke(t66154, NM(42), SITE(40619), t66155, uint32_t(1)); }); }); Value x_35104 = ({ const Value t66156[] = {get(e_35098, NM(103), SITE(40620)), z_35101}; call(PX_35094, undefined, t66156, uint32_t(2)); }); Value y_35105 = ({ const Value t66157[] = {H7_35103, z_35101}; call(PY_35095, undefined, t66157, uint32_t(2)); }); double R6_35106 = (10.0 * m3_35102); Value col_35107 = (truthy(get(e_35098, NM(613), SITE(40621))) ? G.PALE2_1805 : G.SODIUM_1804);
(void)({ const Value t66158 = c2_35091; invoke(t66158, NM(35), SITE(40622), nullptr, uint32_t(0)); });
(void)({ const Value t66159 = c2_35091; invoke(t66159, NM(119), SITE(40623), nullptr, uint32_t(0)); });
double a2_35109 = (std::floor(((num(get(e_35098, NM(103), SITE(40624))) - 20.0) / 10.0)) * 10.0);
{ double X_35115 = a2_35109;
for (; (X_35115 <= (a2_35109 + 50.0)); (void)(X_35115 = (X_35115 + 10.0))) {
(void)({ const Value t66161 = c2_35091; ({ const Value t66162[] = {({ const Value t66163[] = {Value(X_35115), ({ const Value t66164[] = {q2_35099}; call(G.farOf_299, undefined, t66164, uint32_t(1)); })}; call(PX_35094, undefined, t66163, uint32_t(2)); }), ({ const Value t66165[] = {({ const Value t66166 = world_35096; ({ const Value t66167[] = {Value(X_35115)}; invoke(t66166, NM(42), SITE(40625), t66167, uint32_t(1)); }); }), ({ const Value t66168[] = {q2_35099}; call(G.farOf_299, undefined, t66168, uint32_t(1)); })}; call(PY_35095, undefined, t66165, uint32_t(2)); })}; invoke(t66161, NM(276), SITE(40626), t66162, uint32_t(2)); }); });
} }
{ double X_35116 = (a2_35109 + 50.0);
for (; (X_35116 >= a2_35109); (void)(X_35116 = (X_35116 - 10.0))) {
(void)({ const Value t66170 = c2_35091; ({ const Value t66171[] = {({ const Value t66172[] = {Value(X_35116), ({ const Value t66173[] = {q2_35099}; call(G.nearOf_298, undefined, t66173, uint32_t(1)); })}; call(PX_35094, undefined, t66172, uint32_t(2)); }), ({ const Value t66174[] = {({ const Value t66175 = world_35096; ({ const Value t66176[] = {Value(X_35116)}; invoke(t66175, NM(42), SITE(40627), t66176, uint32_t(1)); }); }), ({ const Value t66177[] = {q2_35099}; call(G.nearOf_298, undefined, t66177, uint32_t(1)); })}; call(PY_35095, undefined, t66174, uint32_t(2)); })}; invoke(t66170, NM(276), SITE(40628), t66171, uint32_t(2)); }); });
} }
(void)({ const Value t66178 = c2_35091; invoke(t66178, NM(277), SITE(40629), nullptr, uint32_t(0)); });
(void)({ const Value t66179 = c2_35091; invoke(t66179, NM(121), SITE(40630), nullptr, uint32_t(0)); });
(void)({ double t66180 = (1.0 + (0.25 * num(sm_35097))); f4002(x_35104, y_35105, t66180, 0.42, (less(get(e_35098, NM(271), SITE(40631)), Value(0.0), 0) ? 0.34 : 0.2), c2_35091, K2_35089, R6_35106, col_35107, n3_35090); });
(void)({ const Value t66181 = c2_35091; invoke(t66181, NM(40), SITE(40632), nullptr, uint32_t(0)); });
if (less(get(e_35098, NM(271), SITE(40633)), Value(0.0), 0)) {
{
Value zw_35117 = add(edge7_35100, get(G.WALL_1802, NM(442), SITE(40634))); double mw_35118 = (num(f3_35092) / num(add(zw_35117, dz_35093))); Value up6_35119 = (truthy(({ const Value t66182[] = {world_35096, get(e_35098, NM(103), SITE(40637))}; call(G.noiseAt_1811, undefined, t66182, uint32_t(2)); })) ? get(G.WALL_1802, NM(1415), SITE(40635)) : get(G.WALL_1802, NM(227), SITE(40636)));
(void)({ const Value t66183 = c2_35091; invoke(t66183, NM(35), SITE(40638), nullptr, uint32_t(0)); });
(void)({ const Value t66184 = c2_35091; invoke(t66184, NM(119), SITE(40639), nullptr, uint32_t(0)); });
(void)({ const Value t66185 = c2_35091; ({ const Value t66186[] = {Value((num(({ const Value t66187[] = {get(e_35098, NM(103), SITE(40640)), zw_35117}; call(PX_35094, undefined, t66187, uint32_t(2)); })) - (12.0 * mw_35118))), ({ const Value t66188[] = {add(H7_35103, up6_35119), zw_35117}; call(PY_35095, undefined, t66188, uint32_t(2)); }), Value((24.0 * mw_35118)), Value((num(up6_35119) * mw_35118))}; invoke(t66185, NM(120), SITE(40641), t66186, uint32_t(4)); }); });
(void)({ const Value t66189 = c2_35091; invoke(t66189, NM(121), SITE(40642), nullptr, uint32_t(0)); });
(void)({ Value t66192 = ({ const Value t66190[] = {get(e_35098, NM(103), SITE(40643)), zw_35117}; call(PX_35094, undefined, t66190, uint32_t(2)); }); Value t66193 = ({ const Value t66191[] = {add(add(H7_35103, up6_35119), Value(1.0)), zw_35117}; call(PY_35095, undefined, t66191, uint32_t(2)); }); f4002(t66192, t66193, (0.9 + (0.2 * num(sm_35097))), 0.5, 0.5, c2_35091, K2_35089, R6_35106, col_35107, n3_35090); });
(void)({ const Value t66194 = c2_35091; invoke(t66194, NM(40), SITE(40644), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66195 = c2_35091; invoke(t66195, NM(40), SITE(40645), nullptr, uint32_t(0)); });
return undefined;
}
// e 129379
Value f4078(double k_35746, Value side8_35742) { 
return Value(function(w4079, "", 1, {side8_35742, Value(k_35746)}, 2));
}
// function 129823
Value w4156(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36110 = c.fn->held_()[0];  Value e_36182 = c[0]; 
return ({ const Value t68050[] = {sc_36110, get(e_36182, NM(1195), SITE(41895))}; call(G.G__4210, undefined, t68050, uint32_t(2)); });
}
// facet 129945
Value f4195(Value p_36356, Value q2_36357, Value r4_36358, double bx4_36292, double bz_36293, Value Q6_36267, double dx_36287, double dz_36288) { Globals& G = *now_; 
Value u_36359 = listed({Value(({ Value t68296 = element(q2_36357, 0.0); (num(t68296) - num(element(p_36356, 0.0))); })), Value(({ Value t68297 = element(q2_36357, 1.0); (num(t68297) - num(element(p_36356, 1.0))); })), Value(({ Value t68298 = element(q2_36357, 2.0); (num(t68298) - num(element(p_36356, 2.0))); }))}); Value v_36360 = listed({Value(({ Value t68299 = element(r4_36358, 0.0); (num(t68299) - num(element(p_36356, 0.0))); })), Value(({ Value t68300 = element(r4_36358, 1.0); (num(t68300) - num(element(p_36356, 1.0))); })), Value(({ Value t68301 = element(r4_36358, 2.0); (num(t68301) - num(element(p_36356, 2.0))); }))}); double nx_36361 = ({ double t68304 = ({ Value t68302 = element(u_36359, 1.0); (num(t68302) * num(element(v_36360, 2.0))); }); (t68304 - ({ Value t68303 = element(u_36359, 2.0); (num(t68303) * num(element(v_36360, 1.0))); })); }); double ny_36362 = ({ double t68307 = ({ Value t68305 = element(u_36359, 2.0); (num(t68305) * num(element(v_36360, 0.0))); }); (t68307 - ({ Value t68306 = element(u_36359, 0.0); (num(t68306) * num(element(v_36360, 2.0))); })); }); double nz_36363 = ({ double t68310 = ({ Value t68308 = element(u_36359, 0.0); (num(t68308) * num(element(v_36360, 1.0))); }); (t68310 - ({ Value t68309 = element(u_36359, 1.0); (num(t68309) * num(element(v_36360, 0.0))); })); }); double l_36364 = ({ const double t68311 = Jhypot({nx_36361, ny_36362, nz_36363}); truthy(t68311) ? t68311 : 1.0; }); double s2_36365 = ((((nx_36361 * bx4_36292) + (nz_36363 * bz_36293)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t68312[] = {Value((1.0 + (num(get(Q6_36267, NM(485), SITE(42146))) * ((0.42 * (((s2_36365 * ny_36362) / l_36364) - 0.28)) + (((0.3 * s2_36365) * ((nx_36361 * dx_36287) + (nz_36363 * dz_36288))) / l_36364))))), Value(0.58), Value(1.3)}; call(G.clamp4_264, undefined, t68312, uint32_t(3)); });
}
// r4 130109
Value f4211(Value e_36587, Value sd_36513, Box* i_36531, Box* j_36527, Value side8_36529) { Globals& G = *now_; 
return ({ const Value t68683[] = {sd_36513, add(Value(1650.0), e_36587), ({ double t68684 = (num(i_36531->v) * 128.0); add(Value(t68684), j_36527->v); }), side8_36529}; call(G.hash_268, undefined, t68683, uint32_t(4)); });
}
Value w4211(const Call& c) { (void)c; const Value sd_36513 = c.fn->held_()[0]; Box* i_36531 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36527 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36529 = c.fn->held_()[3]; return Value(f4211(c[0], sd_36513, i_36531, j_36527, side8_36529)); }
// r4 130354
Value f4262(double e_36947, Value sd_36929, Value P15_36934, Box* i_36941) { Globals& G = *now_; 
return ({ const Value t69326[] = {sd_36929, Value((1850.0 + e_36947)), ({ double t69327 = (num(get(P15_36934, NM(495), SITE(42801))) * 64.0); add(Value(t69327), i_36941->v); })}; call(G.hash_268, undefined, t69326, uint32_t(3)); });
}
// function 130607
Value w4308(const Call& c) { (void)c;   const Value D11_37276 = c.fn->held_()[0]; const double wide4_37277 = num(c.fn->held_()[1]); const double X_37274 = num(c.fn->held_()[2]);  Value q2_37297 = c[0]; 
return Value(((equal(get(q2_37297, NM(83), SITE(43183)), TX(616)) && ({ Value t69871 = get(q2_37297, NM(493), SITE(43184)); less(t69871, add(add(D11_37276, Value(wide4_37277)), Value(60.0)), 0); })) && (std::fabs((num(get(q2_37297, NM(103), SITE(43185))) - X_37274)) < (wide4_37277 + 40.0))));
}
// function 134607
Value w4463(const Call& c) { (void)c;   const Value X_38535 = c.fn->held_()[0]; const double n3_38543 = num(c.fn->held_()[1]); const double e_38545 = num(c.fn->held_()[2]); const Value o_38537 = c.fn->held_()[3]; const bool whole3_38542 = truthy(c.fn->held_()[4]); const Value h4_38540 = c.fn->held_()[5]; const double w_38538 = num(c.fn->held_()[6]);  Value u_38553 = c[0]; Value k_38554 = c[1]; 
return listed({({ Value t71852 = add(X_38535, u_38553); add(t71852, Value((equal(k_38554, Value(n3_38543)) ? e_38545 : (truthy(k_38554) ? 0.0 : ((-e_38545) * 0.5))))); }), add(o_38537, Value(f4462(k_38554, 0.0, whole3_38542, h4_38540, w_38538)))});
}
// function 137696
Value w4637(const Call& c) { (void)c;   const Value z_39750 = c.fn->held_()[0]; const double ha_39761 = num(c.fn->held_()[1]); const double hb_39762 = num(c.fn->held_()[2]); const Value a2_39759 = c.fn->held_()[3]; const Value b_39760 = c.fn->held_()[4];  Value v_39773 = c[0]; 
return listed({element(v_39773, 0.0), element(v_39773, 1.0), add(z_39750, f4635(element(v_39773, 0.0), ha_39761, hb_39762, a2_39759, b_39760))});
}
// P15 139179
Value f4798(double a2_40748, double b_40749, double h0_40750, double h1_40751, Value c2_40752, double z_40753, Value K2_40735, Value x_40745, Value e_40746) { if (missing(z_40753)) z_40753 = 0.0; 
return ({ const Value t75592 = K2_40735; ({ const Value t75593[] = {add(x_40745, Value(a2_40748)), add(x_40745, Value(b_40749)), Value(h0_40750), Value(h1_40751), Value((num(e_40746) - z_40753)), c2_40752}; invoke(t75592, NM(621), SITE(47016), t75593, uint32_t(6)); }); });
}
// heading 139532
Value w4818(const Call& c) { (void)c;   const Value a0_40860 = c.fn->held_()[0];   
return a0_40860;
}
// at19 139565
Value f4848(Value X_40998, Value o_40999, Value h4_41000, Value out10_40878, Value cache2_40883, Value sc_40876, Value S03_40880) { 
Value p_41001 = f4847(X_40998, cache2_40883, sc_40876, S03_40880, out10_40878);
return listed({({ Value t76281 = get(p_41001, NM(7), SITE(47353)); add(t76281, Value((num(get(p_41001, NM(186), SITE(47354))) * num(o_40999)))); }), add(Value(({ Value t76282 = get(p_41001, NM(542), SITE(47355)); (num(t76282) - num(get(out10_40878, NM(8), SITE(47356)))); })), h4_41000), ({ Value t76283 = get(p_41001, NM(493), SITE(47357)); add(t76283, Value((num(get(p_41001, NM(126), SITE(47358))) * num(o_40999)))); })});
}
// function 140774
Value w4998(const Call& c) { (void)c;   const Value v_42044 = c.fn->held_()[0]; const double i_42045 = num(c.fn->held_()[1]);  Value k_42053 = c[0]; 
return element(v_42044, add(Value(i_42045), k_42053));
}
// sy 143859
double f5020(Value y_42155, Value A3_42122) { 
return ({ Value t77942 = get(A3_42122, NM(8), SITE(48407)); (num(t77942) - (num(y_42155) * num(get(A3_42122, NM(152), SITE(48408))))); });
}
// function 144614
Value w5162(const Call& c) { (void)c;   const Value skin4_42743 = c.fn->held_()[0];  Value p_42916 = c[0]; 
return Value(({ Value t79567 = element(p_42916, 2.0); (num(t79567) - num(({ const Value t79565 = skin4_42743; ({ const Value t79566[] = {element(p_42916, 1.0)}; invoke(t79565, NM(148), SITE(49365), t79566, uint32_t(1)); }); }))); }));
}
// function 144713
Value w5187(const Call& c) { (void)c;     Value a2_43027 = c[0]; 
return Value((({ Value t79634 = get(a2_43027, NM(7), SITE(49385)); (num(t79634) - num(get(a2_43027, NM(61), SITE(49386)))); }) - 1.0));
}
// leaf4 144794
Value f5205(Value z_43173, double x02_43174, double x12_43175, double y02_43176, Value y12_43177, Value r4_43178, Value put7_42516, double tw_42478, double kE_42480, double S44_42468, double sideY_42477, double th2_42479, double TT_42470, Value V5_42515, Value len3_42474) { 
Value q2_43179 = listed({listed({Value(x02_43174), Value(y02_43176), z_43173}), listed({Value(x12_43175), Value(y02_43176), z_43173}), listed({Value(x12_43175), y12_43177, z_43173}), listed({Value(x02_43174), y12_43177, z_43173})});
for (Walk t79712(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79712.next();) { Value i_43180 = t79712.now();
(void)({ Value t79714 = element(q2_43179, i_43180); Value t79715 = ({ Value t79713 = (truthy(r4_43178) ? Value((-num(element(element(q2_43179, i_43180), 0.0)))) : element(element(q2_43179, i_43180), 0.0)); f5111(t79713, element(element(q2_43179, i_43180), 1.0), r4_43178, tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); }); double t79716 = (truthy(r4_43178) ? 2.0 : 1.0); f5112(t79714, t79715, Value(0.25), Value(t79716), listed({Value(0.0), Value(0.0), Value((truthy(r4_43178) ? 1.0 : (-1.0)))}), V5_42515, len3_42474); });
}
return undefined;
}
// splashes 147627
Value f5313(Value A3_43885, Value C7_43886, Value K2_43887, Value L5_43888, Value s2_43889, Value time_43890) { Globals& G = *now_; 
Value l_43891 = get(A3_43885, NM(1979), SITE(49852)); Value O2_43892 = get(A3_43885, NM(1186), SITE(49853)); Value H7_43893 = ({ const Value t80498 = A3_43885; Value t80497 = get(t80498, NM(1984), SITE(49854)); if (!truthy(t80497)) { t80497 = construct(global(NM(679), SITE(49856)), nullptr, uint32_t(0)); set(t80498, NM(1984), t80497, SITE(49855)); } t80497; });
if (truthy(({ const Value t80499 = get(get(A3_43885, NM(4), SITE(49857)), NM(482), SITE(49858)); truthy(t80499) ? t80499 : get(A3_43885, NM(606), SITE(49859)); }))) {
return undefined;
}
if (truthy(({ Value t80501; t80501 = ({ const Value t80502 = l_43891; if (t80502.none()) goto L80500; lengthOf(t80502, SITE(49860)); }); L80500: t80501; }))) {
for (Walk t80503((truthy(get(O2_43892, NM(1062), SITE(49864))) ? ({ Arr* t80504 = array(2); spread(t80504, get(O2_43892, NM(117), SITE(49861))); t80504->push(get(O2_43892, NM(1062), SITE(49862))); Value{t80504}; }) : get(O2_43892, NM(117), SITE(49863)))); t80503.next();) { Value q2_43895 = t80503.now();
{
Value o_43896 = get(q2_43895, NM(171), SITE(49865));
if (truthy(({ const bool t80508 = (less(get(q2_43895, NM(550), SITE(49866)), Value((-8.0)), 0) || less(get(q2_43895, NM(550), SITE(49867)), Value(110.0), 1)); t80508 ? Value(t80508) : ({ Value t80506; t80506 = ({ const Value t80507 = o_43896; if (t80507.none()) goto L80505; get(t80507, NM(780), SITE(49868)); }); L80505: t80506; }); }))) {
continue;
}
Value v_43897 = (truthy(o_43896) ? Value(({ Value t80509 = get(o_43896, NM(296), SITE(49869)); (num(t80509) * num(get(o_43896, NM(370), SITE(49870)))); })) : ({ const Value t80510 = get(A3_43885, NM(746), SITE(49871)); truthy(t80510) ? t80510 : Value(0.0); })); Value at19_43898 = (truthy(o_43896) ? get(o_43896, NM(103), SITE(49872)) : s2_43889); Value x_43899 = (truthy(o_43896) ? Value(({ double t80513 = G.OURS_289; (t80513 - num(({ const Value t80511 = get(A3_43885, NM(4), SITE(49873)); ({ const Value t80512[] = {get(o_43896, NM(103), SITE(49874)), get(o_43896, NM(81), SITE(49875)), get(o_43896, NM(370), SITE(49876))}; invoke(t80511, NM(493), SITE(49877), t80512, uint32_t(3)); }); }))); })) : get(O2_43892, NM(271), SITE(49878)));
if ((std::fabs(num(v_43897)) < 5.0)) {
continue;
}
for (Walk t80514(l_43891); t80514.next();) { Value p_43900 = t80514.now();
{
if (({ double t80516 = std::fabs(({ Value t80515 = add(at19_43898, Value(((Jsign(num(v_43897)) * 0.28) * num(get(get(q2_43895, NM(124), SITE(49879)), NM(85), SITE(49880)))))); (num(t80515) - num(get(p_43900, NM(103), SITE(49881)))); })); less(Value(t80516), get(p_43900, NM(85), SITE(49882)), 1); })) {
continue;
}
for (Walk t80517(listed({Value((-1.0)), Value(1.0)})); t80517.next();) { Value e_43901 = t80517.now();
if (truthy(({ const Value t80518 = G.TREAD2_2358; ({ const Value t80519[] = {Value(function(w5314, "", 1, {p_43900, x_43899, e_43901, q2_43895, at19_43898, v_43897}, 2))}; invoke(t80518, NM(73), SITE(49883), t80519, uint32_t(1)); }); }))) {
{
Value key7_43903 = add(Value(({ double t80520 = (num((truthy(o_43896) ? get(o_43896, NM(80), SITE(49884)) : Value((-1.0)))) * 4000.0); (t80520 + (Jmod(num(get(p_43900, NM(495), SITE(49885))), 1000.0) * 4.0)); })), e_43901);
if (!truthy(({ const Value t80521 = H7_43893; ({ const Value t80522[] = {key7_43903}; invoke(t80521, NM(84), SITE(49886), t80522, uint32_t(1)); }); }))) {
(void)({ const Value t80523 = H7_43893; ({ const Value t80524[] = {key7_43903, made(SHAPE(788), {time_43890, add(at19_43898, Value(((Jsign(num(v_43897)) * 0.28) * num(get(get(q2_43895, NM(124), SITE(49887)), NM(85), SITE(49888)))))), add(x_43899, Value(((num(e_43901) * num(get(get(q2_43895, NM(124), SITE(49889)), NM(4), SITE(49890)))) * 0.5))), e_43901, v_43897, Value(Jmin(0.5, ((1.9 * num(get(p_43900, NM(85), SITE(49891)))) / std::fabs(num(v_43897))))), Value((less(get(q2_43895, NM(550), SITE(49892)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t80526 = ({ const Value t80525[] = {Value(std::fabs(num(v_43897))), Value(5.0), Value(26.0)}; call(G.ease_267, undefined, t80525, uint32_t(3)); }); (num(t80526) * (0.5 + (0.5 * num(get(p_43900, NM(280), SITE(49893)))))); })), ({ const Value t80527[] = {get(p_43900, NM(495), SITE(49894)), Value(7.0), e_43901}; call(G.hash_268, undefined, t80527, uint32_t(3)); })})}; invoke(t80523, NM(76), SITE(49895), t80524, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H7_43893, NM(111), SITE(49896)))) {
return undefined;
}
Value col_43894 = ({ const Value t80528 = K2_43887; ({ const Value t80529[] = {get(L5_43888, NM(579), SITE(49897)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L5_43888, NM(576), SITE(49898))))))}; invoke(t80528, NM(556), SITE(49899), t80529, uint32_t(3)); }); });
for (Walk t80530(H7_43893); t80530.next();) { const Value t80531 = listOf(t80530.now()); Value k_43904 = element(t80531, 0.0); Value h4_43905 = element(t80531, 1.0);
{
double now4_43906 = (num(time_43890) - num(get(h4_43905, NM(174), SITE(49900))));
if ((less(Value(now4_43906), ({ Value t80532 = get(h4_43905, NM(790), SITE(49901)); add(t80532, Value(G.LIFE2_4884)); }), 1) || (now4_43906 < 0.0))) {
{
(void)({ const Value t80533 = H7_43893; ({ const Value t80534[] = {k_43904}; invoke(t80533, NM(115), SITE(49902), t80534, uint32_t(1)); }); });
continue;
}
}
{ double i_43907 = 0.0;
for (; ({ double t80536 = i_43907; less(Value(t80536), get(h4_43905, NM(126), SITE(49903)), 0); }); (i_43907 = (i_43907 + 1.0))) {
{
double go4_43908 = ({ double t80538 = ({ Value t80537 = get(h4_43905, NM(790), SITE(49904)); (num(t80537) * i_43907); }); (t80538 / num(get(h4_43905, NM(126), SITE(49905)))); }); double t_43909 = (now4_43906 - go4_43908);
if (((t_43909 < 0.0) || (t_43909 > G.LIFE2_4884))) {
continue;
}
Value a2_43910 = ({ const Value t80539[] = {get(h4_43905, NM(492), SITE(49906)), Value(i_43907)}; call(G.hash_268, undefined, t80539, uint32_t(2)); }); Value b_43911 = ({ const Value t80540[] = {get(h4_43905, NM(492), SITE(49907)), Value(i_43907), Value(5.0)}; call(G.hash_268, undefined, t80540, uint32_t(3)); }); double up6_43912 = ({ double t80541 = (0.8 + (2.6 * num(a2_43910))); (t80541 * num(get(h4_43905, NM(152), SITE(49908)))); }); double out10_43913 = ({ double t80542 = (1.2 + (3.2 * num(b_43911))); (t80542 * num(get(h4_43905, NM(152), SITE(49909)))); }); double r4_43914 = ({ double t80543 = (0.1 + ((0.22 + (0.38 * num(b_43911))) * std::sqrt(t_43909))); (t80543 * (0.5 + (0.5 * num(get(h4_43905, NM(152), SITE(49910)))))); }); double y_43915 = Jmax((r4_43914 * 0.8), ((0.08 + (up6_43912 * t_43909)) - ((4.9 * t_43909) * t_43909))); Value p_43916 = ({ const Value t80544 = get(A3_43885, NM(1556), SITE(49911)); ({ const Value t80545[] = {({ Value t80547 = get(h4_43905, NM(103), SITE(49912)); add(t80547, Value(({ Value t80546 = get(h4_43905, NM(296), SITE(49913)); (num(t80546) * (go4_43908 + (t_43909 * (0.35 + (0.45 * num(a2_43910)))))); }))); }), G.Q4_4880}; invoke(t80544, NM(81), SITE(49914), t80545, uint32_t(2)); }); }); Value x_43917 = ({ Value t80548 = get(h4_43905, NM(7), SITE(49915)); add(t80548, Value(((num(get(h4_43905, NM(549), SITE(49916))) * out10_43913) * t_43909))); });
(void)({ const Value t80549 = C7_43886; ({ const Value t80550[] = {({ Value t80551 = get(p_43916, NM(7), SITE(49917)); add(t80551, Value((std::cos(num(get(p_43916, NM(60), SITE(49918)))) * num(x_43917)))); }), add(get(p_43916, NM(8), SITE(49919)), Value(y_43915)), ({ Value t80552 = get(p_43916, NM(493), SITE(49920)); add(t80552, Value((std::sin(num(get(p_43916, NM(60), SITE(49921)))) * num(x_43917)))); }), Value(r4_43914), col_43894, Value((({ double t80553 = (0.62 * num(get(h4_43905, NM(152), SITE(49922)))); (t80553 * Jpow((1.0 - (t_43909 / G.LIFE2_4884)), 1.3)); }) * Jmin(1.0, (t_43909 * 25.0))))}; invoke(t80549, NM(261), SITE(49923), t80550, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// foot6 151245
Value f5353(Value c2_44233, Value L5_44234, Value amp_44235, Value run9_44236) { Globals& G = *now_; 
(void)(c2_44233 = Value(({ Value t81302 = c2_44233; (num(t81302) - std::floor(num(c2_44233))); })));
double u_44237 = (num(c2_44233) * 20.0); double i_44238 = Jmin(19.0, double(i32(u_44237) | i32(0.0))); double off3_44239 = (truthy(run9_44236) ? 0.33 : 0.6); double mid6_44240 = (truthy(run9_44236) ? 0.12 : 0.26); double a2_44241 = Jmin(1.0, num(amp_44235)); double t_44242 = ({ double t81304 = (num(({ const Value t81303[] = {(truthy(run9_44236) ? G.RPITCH_5043 : G.PITCH_5040), Value(i_44238), Value((u_44237 - i_44238))}; call(G.smooth2_5046, undefined, t81303, uint32_t(3)); })) * a2_44241); (t81304 * G.D6_5011); });
(void)({ const double t81305 = t_44242; put(G._f_5049, Value(2.0), Value(t81305)); t81305; });
if (less(c2_44233, Value(off3_44239), 2)) {
{
(void)f5354((num(L5_44234) * (mid6_44240 - num(c2_44233))), t_44242);
return undefined;
}
}
if (truthy(run9_44236)) {
{
double w2_44247 = ((num(c2_44233) - 0.3) * 20.0); double j2_44248 = Jmin(13.0, double(i32(w2_44247) | i32(0.0)));
(void)({ Value t81308 = G._f_5049; ({ const Value t81307 = ({ const Value t81306[] = {G.RX_5044, Value(j2_44248), Value((w2_44247 - j2_44248))}; call(G.smooth2_5046, undefined, t81306, uint32_t(3)); }); put(t81308, Value(0.0), t81307); t81307; }); });
(void)({ Value t81311 = G._f_5049; ({ const Value t81310 = ({ const Value t81309[] = {G.RY_5045, Value(j2_44248), Value((w2_44247 - j2_44248))}; call(G.smooth2_5046, undefined, t81309, uint32_t(3)); }); put(t81311, Value(1.0), t81310); t81310; }); });
return undefined;
}
}
double w_44243 = ((num(c2_44233) - 0.6) * 20.0); double j_44244 = Jmin(7.0, double(i32(w_44243) | i32(0.0)));
(void)({ double t81313 = (num(L5_44234) * (mid6_44240 - off3_44239)); f5354(t81313, ({ double t81312 = (num(element(G.PITCH_5040, 12.0)) * a2_44241); (t81312 * G.D6_5011); })); });
Value x02_44245 = element(G._f_5049, 0.0);
(void)({ double t81315 = (num(L5_44234) * mid6_44240); f5354(t81315, ({ double t81314 = (num(element(G.PITCH_5040, 0.0)) * a2_44241); (t81314 * G.D6_5011); })); });
Value x12_44246 = element(G._f_5049, 0.0);
(void)({ Value t81319 = G._f_5049; ({ const Value t81318 = add(x02_44245, Value(({ double t81317 = (num(x12_44246) - num(x02_44245)); (t81317 * num(({ const Value t81316[] = {G.SWX_5041, Value(j_44244), Value((w_44243 - j_44244))}; call(G.smooth2_5046, undefined, t81316, uint32_t(3)); }))); }))); put(t81319, Value(0.0), t81318); t81318; }); });
(void)({ Value t81324 = G._f_5049; ({ const double t81323 = ({ double t81322 = G.AN_5030; (t81322 + (({ Value t81321 = ({ const Value t81320[] = {G.SWY_5042, Value(j_44244), Value((w_44243 - j_44244))}; call(G.smooth2_5046, undefined, t81320, uint32_t(3)); }); (num(t81321) - G.AN_5030); }) * std::sqrt(a2_44241))); }); put(t81324, Value(1.0), Value(t81323)); t81323; }); });
(void)({ const double t81325 = t_44242; put(G._f_5049, Value(2.0), Value(t81325)); t81325; });
return undefined;
}
Value w5353(const Call& c) { (void)c;  return Value(f5353(c[0], c[1], c[2], c[3])); }
// function 156289
Value w5425(const Call& c) { (void)c;   const Value q2_44692 = c.fn->held_()[0];  Value a2_44695 = c[0]; Value v_44696 = c[1]; Value i_44697 = c[2]; 
return add(a2_44695, Value((num(v_44696) * num(element(q2_44692, i_44697)))));
}
// coats2 170085
Value f5534(Value cars6_45439, Value mine7_45440, Value r4_45441, Value more8_45442) { if (missing(more8_45442)) more8_45442 = null; 
Value has10_45443 = listed({get(mine7_45440, NM(186), SITE(52273))});
if (truthy(more8_45442)) {
for (Walk t83666(more8_45442); t83666.next();) { Value q2_45444 = t83666.now();
(void)({ const Value t83667 = has10_45443; ({ const Value t83668[] = {get(q2_45444, NM(186), SITE(52274))}; invoke(t83667, NM(2), SITE(52275), t83668, uint32_t(1)); }); });
}
}
return ({ const Value t83669 = cars6_45439; ({ const Value t83670[] = {Value(function(w5535, "", 1, {has10_45443, r4_45441}, 2))}; invoke(t83669, NM(16), SITE(52276), t83670, uint32_t(1)); }); });
}
// function 170089
Value w5537(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_45451 = c.fn->held_()[0];  Value c2_45452 = c[0]; 
return ({ const Value t83682[] = {get(q3_45451, NM(186), SITE(52283)), c2_45452}; call(G.unlike2_5649, undefined, t83682, uint32_t(2)); });
}
// function 171027
Value w5571(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45647 = c.fn->held_()[0]; const Value s2_45646 = c.fn->held_()[1];  Value k2_45654 = c[0]; 
return ({ const bool t84033 = ({ Value t84032 = get(element(G.KITS_130, k2_45654), NM(6), SITE(52718)); equal(t84032, get(c2_45647, NM(495), SITE(52719))); }); !t84033 ? Value(t84033) : element(f5598(s2_45646), k2_45654); });
}
// n3 172039
double f5687(Value s2_45989, Value D11_45896) { 
return (truthy(get(s2_45989, NM(2197), SITE(53566))) ? (({ Value t84892 = ({ const Value t84890 = D11_45896; ({ const Value t84891[] = {s2_45989}; invoke(t84890, NM(1455), SITE(53563), t84891, uint32_t(1)); }); }); (num(t84892) - num(get(get(s2_45989, NM(2197), SITE(53564)), NM(81), SITE(53565)))); }) + 1.0) : 0.0);
}
Value w5687(const Call& c) { (void)c; const Value D11_45896 = c.fn->held_()[0]; return Value(f5687(c[0], D11_45896)); }
// wrecks 172290
Value f5714(Value s2_46085) { 
return ({ const Value t85008 = ({ const Value t85007 = ({ Value t85005; t85005 = ({ const Value t85006 = get(s2_46085, NM(2075), SITE(53694)); if (t85006.none()) goto L85004; get(t85006, NM(2089), SITE(53695)); }); L85004: t85005; }); truthy(t85007) ? t85007 : Value(array()); }); ({ const Value t85009[] = {Value(function(w5715, "", 2, {}, 2)), Value(0.0)}; invoke(t85008, NM(132), SITE(53696), t85009, uint32_t(2)); }); });
}
Value w5714(const Call& c) { (void)c;  return Value(f5714(c[0])); }
// function 172329
Value w5729(const Call& c) { (void)c;   const Value home2_46119 = c.fn->held_()[0];  Value l2_46129 = c[0]; 
return Value(!equal(l2_46129, home2_46119));
}
// function 172329
Value w5730(const Call& c) { (void)c;   const Value land2_46122 = c.fn->held_()[0];  Value c2_46130 = c[0]; 
return Value(equal(get(c2_46130, NM(104), SITE(53775)), land2_46122));
}
// function 174499
Value w5870(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46639 = c[0]; 
return ({ const Value t86791 = get(get(G.GROUPS2_5758, NM(2265), SITE(55255)), NM(1508), SITE(55256)); ({ const Value t86792[] = {get(c2_46639, NM(495), SITE(55257))}; invoke(t86791, NM(443), SITE(55258), t86792, uint32_t(1)); }); });
}
// function 175468
Value w5969(const Call& c) { (void)c;     Value x_47007 = c[0]; 
return Value(!truthy(get(x_47007, NM(442), SITE(57122))));
}
// function 175479
Value w5985(const Call& c) { (void)c;     Value r4_47029 = c[0]; 
return Value((equal(get(get(r4_47029, NM(806), SITE(57152)), NM(83), SITE(57153)), TX(3554)) && !truthy(get(r4_47029, NM(442), SITE(57154)))));
}
// engine2 178447
Value f6215(Value c2_47836) { Globals& G = *now_; 
const Value t90445 = c2_47836; needObject(t90445); Value G22_47837 = get(t90445, NM(703), SITE(58289)); Value d_47838 = ({ const Value t90446[] = {G22_47837}; call(G.side6_6109, undefined, t90446, uint32_t(1)); }); double y02_47839 = (0.24 + G.DECK3_6065); Value clear2_47840 = add(({ Value t90447 = get(G22_47837, NM(2406), SITE(58290)); add(t90447, Value(G.DECK3_6065)); }), Value(0.12)); double far8_47841 = (Jmax((less(d_47838, Value(0.0), 1) ? ({ Value t90448 = get(G22_47837, NM(166), SITE(58291)); (num(t90448) - num(get(G22_47837, NM(2134), SITE(58292)))); }) : ({ Value t90449 = get(G22_47837, NM(2134), SITE(58293)); (num(t90449) - num(get(G22_47837, NM(394), SITE(58294)))); })), 0.5) + 0.62); Value mx_47842 = ({ Value t90450 = get(G22_47837, NM(2134), SITE(58295)); add(t90450, Value((num(d_47838) * far8_47841))); });
return made(SHAPE(1003), {TX(1563), listed({({ Value t90451 = get(G22_47837, NM(2134), SITE(58296)); add(t90451, Value((num(d_47838) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(3159), TX(1563)})}), ({ Arr* t90452 = array(3); spread(t90452, ({ const Value t90453[] = {Value(0.25), Value(2.7)}; call(G.hauled_6112, undefined, t90453, uint32_t(2)); })); t90452->push(listed({Value(3.07), TX(4250), Value((-2.0))})); t90452->push(listed({Value(3.1), TX(4248), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t90452}; }), Value(function(w6216, "at", 1, {Value(y02_47839), clear2_47840, G22_47837, d_47838, mx_47842}, 0))});
}
Value w6215(const Call& c) { (void)c;  return Value(f6215(c[0])); }
// function 178840
Value w6242(const Call& c) { (void)c;   const Value d_47916 = c.fn->held_()[0]; const Value dim15_47917 = c.fn->held_()[1];  Value p2_47975 = c[0]; 
(void)({ const Value t90826 = p2_47975; ({ const Value t90827[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(652)}; invoke(t90826, NM(61), SITE(58510), t90827, uint32_t(5)); }); });
(void)({ const Value t90828 = p2_47975; ({ const Value t90829[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_47916, Value(0.4), 0) ? TX(4426) : ({ const Value t90830[] = {TX(4427)}; call(dim15_47917, undefined, t90830, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t90828, NM(61), SITE(58511), t90829, uint32_t(7)); }); });
if (less(d_47916, Value(0.4), 0)) {
(void)({ const Value t90831 = p2_47975; ({ const Value t90832[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t90831, NM(524), SITE(58512), t90832, uint32_t(5)); }); });
}
return undefined;
}
// smells 181039
Value f6433(Value c2_48517, Value d_48518) { Globals& G = *now_; 
const Value t92434 = c2_48517; needObject(t92434); Value P15_48519 = get(t92434, NM(876), SITE(59360)); Value G22_48520 = get(t92434, NM(703), SITE(59361)); double dies_48522 = 1.8; double len3_48523 = 11.5; Value X_48524 = add(get(G22_48520, NM(166), SITE(59362)), Value(0.75)); Value pitch_48525 = get(({ const Value t92435[] = {d_48518}; call(G.low7_6217, undefined, t92435, uint32_t(1)); }), NM(380), SITE(59363));
return made(SHAPE(1058), {Value(len3_48523), listed({Value(0.6)}), Value(dies_48522), Value(array()), Value(function(w6435, "view", 1, {P15_48519}, 2)), listed({listed({Value(8.6), TX(4644), TX(4712)})}), listed({listed({Value(dies_48522), TX(268), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1580)})}), Value(function(w6436, "at", 1, {G22_48520, X_48524, P15_48519, d_48518, Value(dies_48522), pitch_48525, Value(len3_48523)}, 0))});
}
Value w6433(const Call& c) { (void)c;  return Value(f6433(c[0], c[1])); }
// function 181077
Value w6452(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48575 = c.fn->held_()[0];  Value p2_48581 = c[0]; 
return ({ const Value t92508[] = {p2_48581, made(SHAPE(1069), {Value(1.0), t_48575, Value(1.0)})}; call(G.hung_2481, undefined, t92508, uint32_t(2)); });
}
// view 181129
Value w6468(const Call& c) { Globals& G = *now_; (void)c;   const double half__48629 = num(c.fn->held_()[0]); const Value P15_48625 = c.fn->held_()[1];  Value t_48633 = c[0]; 
return (less(t_48633, Value(half__48629), 0) ? listed({({ const Value t92613[] = {Value((num(get(P15_48625, NM(186), SITE(59506))) - 0.5)), Value((num(get(P15_48625, NM(186), SITE(59507))) - 0.3)), ({ const Value t92614[] = {t_48633, Value(1.0), Value(4.0)}; call(G.S37_6195, undefined, t92614, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92613, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P15_48625, NM(186), SITE(59508)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// scene3 181395
Value f6535(Value x_48863, Value V5_48864, Value X_48865, Value w_48866, Value h4_48867, Value t_48868, Value look8_48869, Value G22_48851, double high4_48859, double wx_48858, Value host5_48861) { Globals& G = *now_; 
return ({ const Value t93022[] = {x_48863, V5_48864, X_48865, w_48866, h4_48867, made(SHAPE(1113), {G22_48851, Value(high4_48859), Value(wx_48858), host5_48861, t_48868, look8_48869})}; call(G.room6_8385, undefined, t93022, uint32_t(6)); });
}
Value w6535(const Call& c) { (void)c; const Value G22_48851 = c.fn->held_()[0]; const double high4_48859 = num(c.fn->held_()[1]); const double wx_48858 = num(c.fn->held_()[2]); const Value host5_48861 = c.fn->held_()[3]; return Value(f6535(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G22_48851, high4_48859, wx_48858, host5_48861)); }
// function 181633
Value w6580(const Call& c) { (void)c;   const Value G22_49040 = c.fn->held_()[0];  Value p3_49054 = c[0]; 
return ({ Value t93418 = get(G22_49040, NM(495), SITE(60003)); f2035(p3_49054, t93418, made(SHAPE(990), {Value(0.0)})); });
}
// at 181727
Value w6609(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49150 = c.fn->held_()[0]; const double sx_49151 = num(c.fn->held_()[1]); const Value y_49152 = c.fn->held_()[2]; const Value c2_49148 = c.fn->held_()[3];  Value t_49153 = c[0]; 
Value u_49154 = ({ const Value t93567[] = {t_49153, Value(0.7), Value(1.4)}; call(G.S39_6253, undefined, t93567, uint32_t(3)); }); Value hx7_49155 = ({ const Value t93568[] = {add(x02_49150, Value(0.42)), Value((sx_49151 + 0.04)), u_49154}; call(G.mix26_6249, undefined, t93568, uint32_t(3)); }); Value hy2_49156 = ({ const Value t93569[] = {Value(1.12), add(y_49152, Value(0.09)), u_49154}; call(G.mix26_6249, undefined, t93569, uint32_t(3)); }); Value m3_49157 = ({ Value t93570 = get(c2_49148, NM(425), SITE(60087)); Value t93571 = listed({listed({Value(0.0), x02_49150, TX(4391)}), listed({Value(1.55), x02_49150, TX(117), made(SHAPE(181), {TX(4241)})}), listed({Value(3.2), x02_49150, TX(4391)})}); f6108(t_49153, t93570, t93571, made(SHAPE(272), {Value(1.0)})); });
(void)({ const Value t93572 = made(SHAPE(1135), {Value((less(t_49153, Value(1.55), 0) ? (0.5 * num(u_49154)) : (less(t_49153, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_49157, NM(876), t93572, SITE(60088)); t93572; });
if (less(t_49153, Value(1.55), 0)) {
(void)f6109(m3_49157, hx7_49155, hy2_49156, made(SHAPE(1011), {Value(1.0)}));
} else {
if (less(t_49153, Value(3.2), 0)) {
(void)f6109(m3_49157, Value(sx_49151), ({ Value t93574 = add(y_49152, Value(0.14)); add(t93574, Value((0.03 * num(({ const Value t93573[] = {t_49153, Value(1.62)}; call(G.swing2_6030, undefined, t93573, uint32_t(2)); }))))); }), undefined);
} else {
(void)f6109(m3_49157, add(x02_49150, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1125), {made(SHAPE(1136), {Value(({ Value t93577 = ({ const Value t93575[] = {t_49153, Value(0.06), Value(0.42)}; call(G.S39_6253, undefined, t93575, uint32_t(3)); }); (num(t93577) * (1.0 - num(({ const Value t93576[] = {t_49153, Value(3.45), Value(3.85)}; call(G.S39_6253, undefined, t93576, uint32_t(3)); })))); }))}), listed({m3_49157}), (less(t_49153, Value(3.6), 0) ? listed({Value(function(w6610, "", 1, {hx7_49155, hy2_49156, t_49153}, 2))}) : Value(array()))});
}
// function 184174
Value w6672(const Call& c) { (void)c;   const Value L5_49438 = c.fn->held_()[0];  Value q2_49444 = c[0]; 
return Value((({ Value t94095 = element(q2_49444, 0.0); less(t94095, get(L5_49438, NM(321), SITE(60444)), 1); }) && ({ Value t94096 = element(q2_49444, 0.0); less(t94096, get(L5_49438, NM(322), SITE(60445)), 0); })));
}
// at19 184176
Value f6674(Value l_49452, Value y_49453) { Globals& G = *now_; 
Value s2_49454 = ({ const Value t94098 = ({ Arr* t94097 = array(1); spread(t94097, l_49452); Value{t94097}; }); ({ const Value t94099[] = {Value(function(w6675, "", 2, {}, 2))}; invoke(t94098, NM(78), SITE(60446), t94099, uint32_t(1)); }); });
{ double n3_49457 = 1.0;
for (; ({ double t94101 = n3_49457; less(Value(t94101), lengthOf(s2_49454, SITE(60447)), 0); }); (n3_49457 = (n3_49457 + 1.0))) {
if (less(element(element(s2_49454, n3_49457), 1.0), y_49453, 3)) {
return ({ const Value t94102[] = {element(element(s2_49454, (n3_49457 - 1.0)), 0.0), element(element(s2_49454, n3_49457), 0.0), Value(({ double t94105 = (num(y_49453) - num(element(element(s2_49454, (n3_49457 - 1.0)), 1.0))); (t94105 / ({ const double t94104 = ({ Value t94103 = element(element(s2_49454, n3_49457), 1.0); (num(t94103) - num(element(element(s2_49454, (n3_49457 - 1.0)), 1.0))); }); truthy(t94104) ? t94104 : 1.0; })); }))}; call(G.mix29_6336, undefined, t94102, uint32_t(3)); });
}
} }
return element(({ const Value t94106 = s2_49454; ({ const Value t94107[] = {Value((-1.0))}; invoke(t94106, NM(81), SITE(60448), t94107, uint32_t(1)); }); }), 0.0);
}
// function 184435
Value w6705(const Call& c) { (void)c;   const Value s2_49588 = c.fn->held_()[0];  Value q3_49598 = c[0]; 
return ({ const Value t94408 = get(q3_49598, NM(2317), SITE(60685)); !truthy(t94408) ? t94408 : Value(!truthy(({ Value t94404; t94404 = ({ const Value t94407 = ({ const Value t94405 = get(s2_49588, NM(1310), SITE(60686)); ({ const Value t94406[] = {Value(function(w6706, "", 1, {q3_49598}, 2))}; invoke(t94405, NM(208), SITE(60687), t94406, uint32_t(1)); }); }); if (t94407.none()) goto L94403; get(t94407, NM(2317), SITE(60688)); }); L94403: t94404; }))); });
}
// function 184846
Value w6759(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49778 = c.fn->held_()[0]; const Value s2_49779 = c.fn->held_()[1]; const Value n3_49780 = c.fn->held_()[2];   
return f6702(a2_49778, s2_49779, n3_49780, G.coatOf2_5799);
}
// planOf3 187048
Value f6768(Value raced3_49828, Value cups2_49829) { Globals& G = *now_; 
Value P15_49830 = made(SHAPE(1189), {Value(array()), listed({listed({Value(0.0), TX(3154)})}), Value(array()), listed({listed({Value(2.4), TX(4933), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H7_49831 = get(P15_49830, NM(1512), SITE(60980));
Box* t_49832 = box(Value(0.55));
(void)({ const Value t94769 = H7_49831; ({ const Value t94770[] = {({ Arr* t94771 = array(3); t94771->push(Value(0.1)); spread(t94771, G.OFF6_6508); t94771->push(TX(4934)); Value{t94771}; })}; invoke(t94769, NM(2), SITE(60981), t94770, uint32_t(1)); }); });
{ double n3_49833 = ({ double t94773 = G.WEEKS2_6510; (t94773 - G.LEFT3_6511); });
for (; ({ double t94774 = n3_49833; (t94774 < G.WEEKS2_6510); }); (n3_49833 = (n3_49833 + 1.0))) {
{
const Value t94776 = listOf(({ const Value t94775[] = {Value(n3_49833)}; call(G.cell2_6514, undefined, t94775, uint32_t(1)); })); Value x_49834 = element(t94776, 0.0); Value y_49835 = element(t94776, 1.0); Value W9_49836 = element(t94776, 2.0); Value h4_49837 = element(t94776, 3.0); double a2_49838 = (num(W9_49836) * 0.3); double b_49839 = (num(h4_49837) * 0.28);
(void)({ const Value t94777 = H7_49831; ({ const Value t94778[] = {listed({t_49832->v, Value((num(x_49834) - a2_49838)), add(y_49835, Value(b_49839)), TX(4934)}), listed({add(t_49832->v, Value(0.15)), add(x_49834, Value(a2_49838)), Value((num(y_49835) - b_49839)), TX(4934)}), listed({add(t_49832->v, Value(0.24)), add(x_49834, Value(a2_49838)), add(y_49835, Value(b_49839)), TX(4934)}), listed({add(t_49832->v, Value(0.39)), Value((num(x_49834) - a2_49838)), Value((num(y_49835) - b_49839)), TX(4934)})}; invoke(t94777, NM(2), SITE(60982), t94778, uint32_t(4)); }); });
(void)({ const Value t94779 = get(P15_49830, NM(732), SITE(60983)); ({ const Value t94780[] = {listed({t_49832->v, Value(n3_49833)})}; invoke(t94779, NM(2), SITE(60984), t94780, uint32_t(1)); }); });
(void)({ const Value t94781 = get(P15_49830, NM(2345), SITE(60985)); ({ const Value t94782[] = {listed({t_49832->v, TX(4824), Value(4.0), Value(0.75), Value(0.0), add(t_49832->v, Value(0.16))}), listed({add(t_49832->v, Value(0.24)), TX(4824), Value(3.0), Value(0.75), Value(0.0), add(t_49832->v, Value(0.4))})}; invoke(t94781, NM(2), SITE(60986), t94782, uint32_t(2)); }); });
(void)(t_49832->v = ({ Value t94783 = t_49832->v; add(t94783, Value(G.STEP18_6512)); }));
}
} }
(void)(t_49832->v = add(t_49832->v, Value(0.05)));
(void)({ const Value t94784 = H7_49831; ({ const Value t94785[] = {({ Arr* t94786 = array(3); t94786->push(t_49832->v); spread(t94786, G.OFF6_6508); t94786->push(Value(0.0)); Value{t94786}; })}; invoke(t94784, NM(2), SITE(60987), t94785, uint32_t(1)); }); });
if (truthy(raced3_49828)) {
{
(void)({ const Value t94787 = H7_49831; ({ const Value t94788[] = {({ Arr* t94789 = array(3); t94789->push(add(t_49832->v, Value(0.05))); spread(t94789, G.OFF6_6508); t94789->push(TX(4935)); Value{t94789}; }), listed({add(t_49832->v, Value(0.7)), add(element(G.NAIL_6507, 0.0), Value(0.004)), add(element(G.NAIL_6507, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_49832->v, Value(1.0)), add(element(G.NAIL_6507, 0.0), Value(0.05)), add(element(G.NAIL_6507, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t94790 = array(3); t94790->push(add(t_49832->v, Value(1.4))); spread(t94790, G.OFF6_6508); t94790->push(Value(0.0)); Value{t94790}; })}; invoke(t94787, NM(2), SITE(60988), t94788, uint32_t(4)); }); });
(void)({ const Value t94791 = add(t_49832->v, Value(0.7)); set(P15_49830, NM(2502), t94791, SITE(60989)); t94791; });
(void)({ const Value t94792 = get(P15_49830, NM(2345), SITE(60990)); ({ const Value t94793[] = {listed({get(P15_49830, NM(2502), SITE(60991)), TX(1139), Value(2.0), Value(0.9)}), listed({add(get(P15_49830, NM(2502), SITE(60992)), Value(0.05)), TX(4713), Value((-5.0)), Value(0.9)})}; invoke(t94792, NM(2), SITE(60993), t94793, uint32_t(2)); }); });
(void)(t_49832->v = add(t_49832->v, Value(1.4)));
}
}
if (truthy(cups2_49829)) {
{
(void)({ const Value t94794 = H7_49831; ({ const Value t94795[] = {({ Arr* t94796 = array(3); t94796->push(add(t_49832->v, Value(0.1))); spread(t94796, G.OFF6_6508); t94796->push(TX(1074)); Value{t94796}; }), listed({add(t_49832->v, Value(1.1)), add(element(G.CUP_6509, 0.0), Value(0.04)), add(element(G.CUP_6509, 1.0), Value(0.012)), TX(1074)}), listed({add(t_49832->v, Value(1.3)), add(element(G.CUP_6509, 0.0), Value(0.04)), element(G.CUP_6509, 1.0), Value(0.0)}), listed({add(t_49832->v, Value(1.55)), add(element(G.CUP_6509, 0.0), Value(0.1)), add(element(G.CUP_6509, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t94797 = array(3); t94797->push(add(t_49832->v, Value(2.1))); spread(t94797, G.OFF6_6508); t94797->push(Value(0.0)); Value{t94797}; })}; invoke(t94794, NM(2), SITE(60994), t94795, uint32_t(5)); }); });
(void)({ const Value t94798 = add(t_49832->v, Value(1.3)); set(P15_49830, NM(76), t94798, SITE(60995)); t94798; });
(void)({ const Value t94799 = get(P15_49830, NM(2345), SITE(60996)); ({ const Value t94800[] = {listed({get(P15_49830, NM(76), SITE(60997)), TX(4708), Value((-2.0)), Value(0.4)})}; invoke(t94799, NM(2), SITE(60998), t94800, uint32_t(1)); }); });
(void)(t_49832->v = add(t_49832->v, Value(2.1)));
(void)({ const Value t94801 = t_49832->v; set(P15_49830, NM(1318), t94801, SITE(60999)); t94801; });
(void)({ const Value t94802 = G.FIRE_6516; ({ const Value t94803[] = {Value(function(w6769, "", 2, {P15_49830, Value(reinterpret_cast<uint64_t>(t_49832), 0)}, 2))}; invoke(t94802, NM(21), SITE(61000), t94803, uint32_t(1)); }); });
(void)({ const Value t94804 = get(P15_49830, NM(2345), SITE(61001)); ({ const Value t94805[] = {listed({add(t_49832->v, Value(0.7)), TX(1236), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t94804, NM(2), SITE(61002), t94805, uint32_t(1)); }); });
(void)(t_49832->v = add(t_49832->v, Value(5.6)));
}
} else {
{
(void)({ const Value t94806 = get(P15_49830, NM(2345), SITE(61003)); ({ const Value t94807[] = {listed({add(t_49832->v, Value(0.9)), TX(4684), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t94806, NM(2), SITE(61004), t94807, uint32_t(1)); }); });
(void)(t_49832->v = add(t_49832->v, Value(2.2)));
}
}
(void)({ const double t94808 = Jmax(num(t_49832->v), 8.4); set(P15_49830, NM(101), Value(t94808), SITE(61005)); t94808; });
return P15_49830;
}
// bare5 196856
Value f6894() { Globals& G = *now_; 
bool h4_50270 = ((!!truthy(get(G.pad2_7151, NM(220), SITE(62765))) && !!truthy(get(get(G.S43_6763, NM(2566), SITE(62766)), NM(1568), SITE(62767)))) && !truthy(call(G.away2_7077, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t96536 = get(G.body2_6737, NM(18), SITE(62768)); ({ const Value t96537[] = {TX(5058)}; invoke(t96536, NM(2082), SITE(62769), t96537, uint32_t(1)); }); }), Value(h4_50270))) {
{
(void)({ const Value t96538 = get(G.body2_6737, NM(18), SITE(62770)); ({ const Value t96539[] = {TX(5058), Value(!!h4_50270)}; invoke(t96538, NM(19), SITE(62771), t96539, uint32_t(2)); }); });
if (truthy(get(G.S43_6763, NM(1137), SITE(62772)))) {
{
(void)({ Value t96541 = G.mini_6751; ({ const Value t96540 = call(G.sideWant_6979, undefined, nullptr, uint32_t(0)); set(t96541, NM(2526), t96540, SITE(62773)); t96540; }); });
(void)({ const Value t96542 = G.mini_6751; ({ const Value t96543[] = {get(G.S43_6763, NM(1137), SITE(62774)), get(get(get(G.S43_6763, NM(1137), SITE(62775)), NM(2346), SITE(62776)), NM(2006), SITE(62777))}; invoke(t96542, NM(2527), SITE(62778), t96543, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t96546 = G.tour_7080; ({ const double t96545 = ({ const double t96544 = 0.0; set(G.strip5_6755, NM(1822), Value(t96544), SITE(62779)); t96544; }); set(t96546, NM(1822), Value(t96545), SITE(62780)); t96545; }); });
return undefined;
}
// function 197640
Value w6913(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50377 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_50376 = num(c.fn->held_()[1]);   
return ({ const Value t97561 = G.strip5_6755; ({ const Value t97562[] = {t_50377->v, f6834(t_50377->v), Value(dt_50376)}; invoke(t97561, NM(451), SITE(63938), t97562, uint32_t(3)); }); });
}
// setCar 947
Value w7066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50813 = c[0]; 
(void)({ const Value t98659 = car3_50813; set(self, NM(1137), t98659, SITE(64956)); t98659; });
(void)({ const Value t98660 = null; set(self, NM(292), t98660, SITE(64957)); t98660; });
(void)({ const Value t98661 = get(self, NM(989), SITE(64958)); invoke(t98661, NM(530), SITE(64959), nullptr, uint32_t(0)); });
Value all6_50814 = ({ const Value t98662 = global(NM(50), SITE(64960)); ({ const Value t98663[] = {({ const Value t98667 = ({ const Value t98665 = ({ const Value t98664[] = {car3_50813}; call(G.channels_63, undefined, t98664, uint32_t(1)); }); ({ const Value t98666[] = {Value(function(w7067, "", 1, {}, 2))}; invoke(t98665, NM(206), SITE(64961), t98666, uint32_t(1)); }); }); ({ const Value t98668[] = {Value(function(w7068, "", 1, {}, 2))}; invoke(t98667, NM(16), SITE(64962), t98668, uint32_t(1)); }); })}; invoke(t98662, NM(1380), SITE(64963), t98663, uint32_t(1)); }); });
Value want_50815 = ({ const Value t98671 = get(self, NM(2526), SITE(64964)); truthy(t98671) ? t98671 : ({ const Value t98669 = G.SIDE_STD_117; ({ const Value t98670[] = {Value(function(w7069, "", 1, {car3_50813}, 2))}; invoke(t98669, NM(16), SITE(64965), t98670, uint32_t(1)); }); }); });
if ((less(({ Value t98673; t98673 = ({ const Value t98674 = get(car3_50813, NM(2346), SITE(64966)); if (t98674.none()) goto L98672; get(t98674, NM(2289), SITE(64967)); }); L98672: t98673; }), Value(0.0), 1) && !truthy(({ const Value t98675 = want_50815; ({ const Value t98676[] = {TX(1259)}; invoke(t98675, NM(443), SITE(64968), t98676, uint32_t(1)); }); })))) {
{
(void)(want_50815 = ({ Arr* t98677 = array(1); spread(t98677, want_50815); Value{t98677}; }));
if (less(lengthOf(want_50815, SITE(64969)), Value(8.0), 0)) {
(void)({ const Value t98678 = want_50815; ({ const Value t98679[] = {TX(1259)}; invoke(t98678, NM(2), SITE(64970), t98679, uint32_t(1)); }); });
} else {
(void)({ Value t98685 = want_50815; ({ const Value t98684 = TX(1259); put(t98685, (truthy(({ const Value t98682 = want_50815; ({ const Value t98683[] = {TX(5413)}; invoke(t98682, NM(443), SITE(64973), t98683, uint32_t(1)); }); })) ? ({ const Value t98680 = want_50815; ({ const Value t98681[] = {TX(5413)}; invoke(t98680, NM(229), SITE(64971), t98681, uint32_t(1)); }); }) : Value((num(lengthOf(want_50815, SITE(64972))) - 1.0))), t98684); t98684; }); });
}
}
}
(void)(want_50815 = ({ const Value t98687 = ({ Arr* t98686 = array(1); spread(t98686, want_50815); Value{t98686}; }); ({ const Value t98688[] = {Value(function(w7070, "", 2, {}, 2))}; invoke(t98687, NM(78), SITE(64974), t98688, uint32_t(1)); }); }));
(void)({ const Value t98695 = ({ const Value t98693 = ({ const Value t98691 = ({ const Value t98689 = want_50815; ({ const Value t98690[] = {Value(function(w7071, "", 1, {car3_50813, all6_50814}, 2))}; invoke(t98689, NM(16), SITE(64975), t98690, uint32_t(1)); }); }); ({ const Value t98692[] = {global(NM(332), SITE(64976))}; invoke(t98691, NM(70), SITE(64977), t98692, uint32_t(1)); }); }); ({ const Value t98694[] = {Value(0.0), Value(8.0)}; invoke(t98693, NM(74), SITE(64978), t98694, uint32_t(2)); }); }); set(self, NM(186), t98695, SITE(64979)); t98695; });
{
Value L5_50825 = ({ const Value t98696 = G.RUN_91; ({ const Value t98697[] = {Value(function(w7072, "", 1, {all6_50814}, 2))}; invoke(t98696, NM(16), SITE(64980), t98697, uint32_t(1)); }); }); Value rest5_50826 = ({ const Value t98700 = ({ const Value t98698 = get(self, NM(186), SITE(64981)); ({ const Value t98699[] = {Value(function(w7073, "", 1, {}, 2))}; invoke(t98698, NM(70), SITE(64982), t98699, uint32_t(1)); }); }); ({ const Value t98701[] = {Value(function(w7074, "", 2, {}, 2))}; invoke(t98700, NM(78), SITE(64983), t98701, uint32_t(1)); }); }); Value sort2_50827 = Value(function(w7075, "sort2", 1, {self}, 2));
(void)({ const Value t98708 = ({ const Value t98702[] = {({ const Value t98706 = ({ Arr* t98703 = array(2); spread(t98703, ({ const Value t98704 = L5_50825; ({ const Value t98705[] = {Value(0.0), Value(4.0)}; invoke(t98704, NM(74), SITE(64984), t98705, uint32_t(2)); }); })); spread(t98703, rest5_50826); Value{t98703}; }); ({ const Value t98707[] = {Value(0.0), Value(Jmax(4.0, num(lengthOf(get(self, NM(186), SITE(64985)), SITE(64986)))))}; invoke(t98706, NM(74), SITE(64987), t98707, uint32_t(2)); }); })}; call(sort2_50827, undefined, t98702, uint32_t(1)); }); set(self, NM(293), t98708, SITE(64988)); t98708; });
(void)({ const Value t98713 = ({ const Value t98709[] = {({ const Value t98711 = ({ Arr* t98710 = array(2); spread(t98710, L5_50825); spread(t98710, rest5_50826); Value{t98710}; }); ({ const Value t98712[] = {Value(0.0), Value(6.0)}; invoke(t98711, NM(74), SITE(64989), t98712, uint32_t(2)); }); })}; call(sort2_50827, undefined, t98709, uint32_t(1)); }); set(self, NM(2698), t98713, SITE(64990)); t98713; });
}
(void)({ const Value t98717 = ({ const Value t98714[] = {({ const Value t98715 = get(self, NM(186), SITE(64991)); ({ const Value t98716[] = {Value(function(w7077, "", 1, {}, 2))}; invoke(t98715, NM(16), SITE(64992), t98716, uint32_t(1)); }); })}; construct(global(NM(306), SITE(64993)), t98714, uint32_t(1)); }); set(self, NM(112), t98717, SITE(64994)); t98717; });
(void)({ Value t98719 = G.HUD_71; ({ const Value t98718 = lengthOf(get(self, NM(186), SITE(64995)), SITE(64996)); set(t98719, NM(2699), t98718, SITE(64997)); t98718; }); });
(void)({ Value t98721 = G.HUD_71; ({ const Value t98720 = get(self, NM(186), SITE(64998)); set(t98721, NM(271), t98720, SITE(64999)); t98720; }); });
(void)({ const bool t98722 = true; set(get(self, NM(103), SITE(65000)), NM(2569), Value(t98722), SITE(65001)); t98722; });
return undefined;
}
// few 994
Value w7081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50848 = c[0]; 
const Value t98752 = get(self, NM(103), SITE(65023)); needObject(t98752); Value w_50849 = get(t98752, NM(4), SITE(65024)); Value h4_50850 = get(t98752, NM(140), SITE(65025)); Value car3_50851 = get(self, NM(1137), SITE(65026)); Value G22_50852 = ({ const Value t98753[] = {w_50849, h4_50850, get(G.HUD_71, NM(136), SITE(65027))}; call(G.group_96, undefined, t98753, uint32_t(3)); }); Value race2_50853 = get(G.EYE_113, NM(680), SITE(65028)); Value S44_50854 = get(G.HUD_71, NM(1173), SITE(65029)); bool less2_50855 = equal(get(G.HUD_71, NM(551), SITE(65030)), Value(1.0)); Value grey2_50856 = (!truthy(get(G22_50852, NM(145), SITE(65032))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : (truthy(get(G.HUD_71, NM(539), SITE(65031))) ? G.NAME_98 : TX(2922))); double v_50857 = std::fabs(Jround(num(({ const Value t98754 = get(self, NM(989), SITE(65033)); ({ const Value t98755[] = {TX(1811), Value(({ Value t98757 = ({ const Value t98756 = get(t_50848, NM(1991), SITE(65034)); truthy(t98756) ? t98756 : Value(0.0); }); (num(t98757) * num(get(G.U_21, NM(152), SITE(65035)))); })), Value(300.0), Value(0.0)}; invoke(t98754, NM(81), SITE(65036), t98755, uint32_t(4)); }); })))); Value low__50858 = (truthy(get(S44_50854, NM(433), SITE(65039))) ? get(G.C_30, NM(32), SITE(65037)) : get(G.C_30, NM(39), SITE(65038))); Value dry6_50859 = ({ const Value t98759 = race2_50853; !truthy(t98759) ? t98759 : ({ const Value t98758[] = {t_50848, car3_50851}; call(G.thirsty_92, undefined, t98758, uint32_t(2)); }); });
Value Q6_50860 = ({ const bool t98760 = !truthy(race2_50853); !t98760 ? Value(t98760) : get(G.HUD_71, NM(2529), SITE(65040)); }); Value run9_50862 = (truthy(race2_50853) ? ({ const Value t98761[] = {car3_50851, t_50848, get(self, NM(989), SITE(65041))}; call(G.raced_94, undefined, t98761, uint32_t(3)); }) : Value(array())); Value first4_50863 = (truthy(race2_50853) ? run9_50862 : (truthy(Q6_50860) ? ({ const Value t98762 = listed({TX(2897), TX(13)}); ({ const Value t98763[] = {Value(function(w7084, "", 1, {Q6_50860}, 2))}; invoke(t98762, NM(16), SITE(65042), t98763, uint32_t(1)); }); }) : listed({listed({TX(5198), ({ const Value t98764[] = {({ const Value t98765 = get(self, NM(989), SITE(65043)); ({ const Value t98766[] = {TX(54), ({ const Value t98767 = get(t_50848, NM(2585), SITE(65044)); truthy(t98767) ? t98767 : Value(0.0); }), Value(60.0), Value(1.0)}; invoke(t98765, NM(81), SITE(65045), t98766, uint32_t(4)); }); })}; call(G.litres_90, undefined, t98764, uint32_t(1)); }), ({ const Value t98768 = G.U_21; ({ const Value t98769[] = {TX(5326)}; invoke(t98768, NM(91), SITE(65046), t98769, uint32_t(1)); }); }), (truthy(get(S44_50854, NM(1267), SITE(65047))) ? TX(12) : low__50858), TX(2901)}), listed({TX(5450), ({ const Value t98770 = get(S44_50854, NM(2616), SITE(65048)); !t98770.none() ? t98770 : TX(2920); }), get(S44_50854, NM(85), SITE(65049)), low__50858, (truthy(get(S44_50854, NM(282), SITE(65050))) ? TX(5451) : TX(2914))})}))); Value own9_50864 = (truthy(({ const bool t98775 = !truthy(get(G22_50852, NM(145), SITE(65057))); t98775 ? Value(t98775) : race2_50853; })) ? Value(array()) : (less2_50855 ? ({ const Value t98771[] = {car3_50851, t_50848, get(self, NM(989), SITE(65051))}; call(G.ownOf_97, undefined, t98771, uint32_t(3)); }) : ({ const Value t98773 = listed({get(S44_50854, NM(113), SITE(65052)), listed({TX(5452), ({ const Value t98772 = get(S44_50854, NM(502), SITE(65053)); truthy(t98772) ? t98772 : TX(2); }), TX(2), get(G.C_30, NM(39), SITE(65054)), TX(5453)})}); ({ const Value t98774[] = {global(NM(332), SITE(65055))}; invoke(t98773, NM(70), SITE(65056), t98774, uint32_t(1)); }); }))); Value R6_50865 = get(G.HUD_71, NM(617), SITE(65058)); Value gear_50866 = (equal(get(t_50848, NM(38), SITE(65062)), Value((-1.0))) ? (truthy(get(car3_50851, NM(411), SITE(65059))) ? TX(304) : TX(17)) : (!truthy(get(t_50848, NM(38), SITE(65061))) ? TX(18) : Value(toStr(get(t_50848, NM(38), SITE(65060))))));
Value shot2_50867 = (truthy(({ const Value t98777 = get(G.HUD_71, NM(2289), SITE(65063)); !truthy(t98777) ? t98777 : Value(!truthy(race2_50853)); })) ? ({ const Value t98776[] = {t_50848}; call(G.nitrous_84, undefined, t98776, uint32_t(1)); }) : null); Value worn__50868 = ({ const Value t98778 = listed({listed({TX(5454), get(t_50848, NM(2000), SITE(65064))}), listed({TX(5455), get(t_50848, NM(2007), SITE(65065))})}); ({ const Value t98779[] = {Value(function(w7085, "", 1, {}, 2))}; invoke(t98778, NM(70), SITE(65066), t98779, uint32_t(1)); }); }); double full_50869 = Jround((num(({ const Value t98780[] = {({ const Value t98781 = get(S44_50854, NM(280), SITE(65067)); truthy(t98781) ? t98781 : Value(0.0); })}; call(G.clamp_34, undefined, t98780, uint32_t(1)); })) * 60.0)); double pile_50870 = ({ Value t98784 = G.HUD_71; ({ const double t98783 = (truthy(({ const bool t98782 = (!truthy(get(G22_50852, NM(145), SITE(65068))) && less(lengthOf(first4_50863, SITE(65069)), Value(2.0), 1)); !t98782 ? Value(t98782) : lengthOf(worn__50868, SITE(65070)); })) ? 15.0 : 0.0); set(t98784, NM(1870), Value(t98783), SITE(65071)); t98783; }); }); Value sig_50871 = ({ const Value t98794 = listed({first4_50863, shot2_50867, ({ const Value t98787 = Q6_50860; !truthy(t98787) ? t98787 : ({ const Value t98785 = Q6_50860; ({ const Value t98786[] = {Value(function(w7086, "", 1, {}, 2))}; invoke(t98785, NM(16), SITE(65072), t98786, uint32_t(1)); }); }); }), own9_50864, (truthy(({ const Value t98788 = get(G22_50852, NM(145), SITE(65077)); !truthy(t98788) ? t98788 : Value(!truthy(race2_50853)); })) ? listed({get(S44_50854, NM(13), SITE(65073)), get(S44_50854, NM(2666), SITE(65074)), get(S44_50854, NM(700), SITE(65075)), get(S44_50854, NM(219), SITE(65076))}) : TX(2)), (truthy(({ const Value t98790 = get(G22_50852, NM(145), SITE(65084)); !truthy(t98790) ? t98790 : race2_50853; })) ? listed({get(R6_50865, NM(502), SITE(65078)), get(R6_50865, NM(359), SITE(65079)), get(R6_50865, NM(1499), SITE(65080)), get(R6_50865, NM(432), SITE(65081)), (truthy(get(R6_50865, NM(359), SITE(65083))) ? TX(2) : Value(Jround(num(({ const Value t98789 = get(t_50848, NM(2623), SITE(65082)); truthy(t98789) ? t98789 : Value(0.0); })))))}) : TX(2)), (truthy(get(G22_50852, NM(145), SITE(65086))) ? add(gear_50866, (truthy(get(t_50848, NM(2596), SITE(65085))) ? TX(5456) : TX(2))) : TX(2)), ({ const Value t98791 = worn__50868; ({ const Value t98792[] = {Value(function(w7087, "", 1, {}, 2))}; invoke(t98791, NM(16), SITE(65087), t98792, uint32_t(1)); }); }), Value(v_50857), grey2_50856, Value(Jround((num(({ const Value t98793[] = {Value(((num(get(G.EYE_113, NM(36), SITE(65088))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t98793, uint32_t(1)); })) * 5.0))), get(G.U_21, NM(126), SITE(65089)), get(S44_50854, NM(159), SITE(65090)), (truthy(get(S44_50854, NM(1267), SITE(65091))) ? Value(full_50869) : TX(2)), get(G22_50852, NM(145), SITE(65092)), get(G22_50852, NM(7), SITE(65093)), get(G22_50852, NM(550), SITE(65094)), get(G22_50852, NM(101), SITE(65095)), get(G22_50852, NM(2697), SITE(65096)), get(G.HUD_71, NM(551), SITE(65097)), get(get(get(self, NM(103), SITE(65098)), NM(605), SITE(65099)), NM(29), SITE(65100)), get(get(get(self, NM(103), SITE(65101)), NM(605), SITE(65102)), NM(42), SITE(65103)), w_50849, h4_50850}); ({ const Value t98795[] = {TX(254)}; invoke(t98794, NM(17), SITE(65104), t98795, uint32_t(1)); }); });
if ((equal(get(self, NM(2700), SITE(65105)), sig_50871) && !truthy(get(get(self, NM(103), SITE(65106)), NM(2569), SITE(65107))))) {
return undefined;
}
Value x_50872 = ({ const Value t98796 = get(self, NM(103), SITE(65108)); invoke(t98796, NM(1285), SITE(65109), nullptr, uint32_t(0)); });
if (!truthy(x_50872)) {
return undefined;
}
(void)({ const Value t98797 = sig_50871; set(self, NM(2700), t98797, SITE(65110)); t98797; });
(void)({ const bool t98798 = false; set(get(self, NM(103), SITE(65111)), NM(2569), Value(t98798), SITE(65112)); t98798; });
if (truthy(({ const bool t98799 = !truthy(get(G22_50852, NM(145), SITE(65113))); t98799 ? Value(t98799) : get(G.HUD_71, NM(539), SITE(65114)); }))) {
{
(void)({ const Value t98800 = (truthy(get(G22_50852, NM(145), SITE(65115))) ? TX(15) : TX(2070)); set(x_50872, NM(37), t98800, SITE(65116)); t98800; });
(void)({ const double t98801 = (4.0 * num(get(get(self, NM(103), SITE(65117)), NM(550), SITE(65118)))); set(x_50872, NM(25), Value(t98801), SITE(65119)); t98801; });
}
}
Value worn4_50874 = Value(function(w7089, "worn4", 2, {worn__50868, x_50872, grey2_50856, G22_50852, self}, 2));
if (truthy(get(G22_50852, NM(145), SITE(65120)))) {
{
Value f3_50895 = ({ const Value t98802[] = {Value((truthy(race2_50853) ? ({ double t98803 = (num(get(G22_50852, NM(271), SITE(65121))) * 0.4); Jmin(t98803, ((num(get(G22_50852, NM(271), SITE(65122))) - 31.0) / 1.9)); }) : (num(get(G22_50852, NM(271), SITE(65123))) * 0.335))), Value(36.0), Value((truthy(race2_50853) ? 60.0 : 49.0))}; call(G.clamp_34, undefined, t98802, uint32_t(3)); }); double y12_50896 = (num(h4_50850) - (truthy(race2_50853) ? 38.0 : 67.0)); double y2_50897 = (num(h4_50850) - 21.0); double cw_50898 = ((num(w_50849) - num(get(G22_50852, NM(7), SITE(65124)))) / 2.0); double fz_50899 = ((cw_50898 < 62.0) ? 17.0 : 20.0);
(void)({ Value t98805 = ({ const Value t98804[] = {Value((num(f3_50895) * (less(lengthOf(gear_50866, SITE(65125)), Value(1.0), 1) ? 0.58 : 0.84))), Value(600.0)}; call(G.F_31, undefined, t98804, uint32_t(2)); }); f4(x_50872, gear_50866, Value(0.0), Value(y12_50896), t98805, (truthy(get(t_50848, NM(2596), SITE(65127))) ? get(G.C_30, NM(32), SITE(65126)) : grey2_50856), TX(13)); });
(void)f7088(Value((num(f3_50895) * 0.7)), y12_50896, f3_50895, x_50872, v_50857, S44_50854, race2_50853, G22_50852, grey2_50856);
(void)({ const Value t98806[] = {get(G22_50852, NM(7), SITE(65128)), Value((num(h4_50850) - 3.0))}; call(worn4_50874, undefined, t98806, uint32_t(2)); });
if (truthy(race2_50853)) {
{
Value dry__50900 = (truthy(({ const Value t98810 = lengthOf(run9_50862, SITE(65130)); !truthy(t98810) ? t98810 : Value(equal(element(({ const Value t98808 = run9_50862; ({ const Value t98809[] = {Value((-1.0))}; invoke(t98808, NM(81), SITE(65131), t98809, uint32_t(1)); }); }), 0.0), TX(5198))); })) ? ({ const Value t98807 = run9_50862; invoke(t98807, NM(79), SITE(65129), nullptr, uint32_t(0)); }) : null); double y02_50901 = (num(h4_50850) - 68.0); double wide4_50902 = (less2_50855 ? ((cw_50898 < 62.0) ? 18.0 : 23.0) : 30.0); Value more8_50903 = (truthy(get(R6_50865, NM(359), SITE(65132))) ? run9_50862 : Value(array()));
if (truthy(dry__50900)) {
{
while (less(lengthOf(more8_50903, SITE(65133)), Value(1.0), 1)) {
(void)({ const Value t98811 = more8_50903; invoke(t98811, NM(79), SITE(65134), nullptr, uint32_t(0)); });
}
(void)({ const Value t98812 = more8_50903; ({ const Value t98813[] = {dry__50900}; invoke(t98812, NM(2), SITE(65135), t98813, uint32_t(1)); }); });
}
}
if (truthy(get(R6_50865, NM(359), SITE(65136)))) {
{
(void)({ const Value t98814[] = {x_50872, listed({TX(5457), ({ Value t98815 = (truthy(get(R6_50865, NM(1499), SITE(65137))) ? TX(5095) : TX(2973)); add(t98815, get(R6_50865, NM(359), SITE(65138))); }), TX(295), (truthy(get(R6_50865, NM(1499), SITE(65140))) ? get(G.C_30, NM(32), SITE(65139)) : TX(12)), add(TX(2973), (less(lengthOf(get(R6_50865, NM(359), SITE(65142)), SITE(65143)), Value(4.0), 1) ? get(R6_50865, NM(359), SITE(65141)) : TX(5458)))}), get(G22_50852, NM(7), SITE(65144)), Value(y02_50901), Value(wide4_50902), grey2_50856}; call(G.figure_105, undefined, t98814, uint32_t(6)); });
(void)({ const Value t98816[] = {x_50872, listed({TX(5452), get(R6_50865, NM(502), SITE(65145)), TX(2), get(G.C_30, NM(39), SITE(65146)), get(R6_50865, NM(502), SITE(65147))}), get(G22_50852, NM(7), SITE(65148)), Value(y2_50897), Value((less2_50855 ? fz_50899 : 23.0)), grey2_50856}; call(G.figure_105, undefined, t98816, uint32_t(6)); });
}
} else {
{
Value T_2_50904 = element(({ const Value t98817[] = {car3_50851, t_50848, get(self, NM(989), SITE(65149)), Value(1.0)}; call(G.raced_94, undefined, t98817, uint32_t(4)); }), 0.0);
(void)({ const Value t98818 = TX(2846); put(T_2_50904, Value(0.0), t98818); t98818; });
(void)({ const Value t98819[] = {x_50872, T_2_50904, get(G22_50852, NM(7), SITE(65150)), Value(y02_50901), Value(30.0), grey2_50856}; call(G.figure_105, undefined, t98819, uint32_t(6)); });
if (truthy(get(R6_50865, NM(432), SITE(65151)))) {
{
(void)({ const Value t98820[] = {x_50872, TX(5459), get(G22_50852, NM(7), SITE(65152)), Value((y2_50897 - 19.5)), Value(12.0), grey2_50856}; call(G.label_60, undefined, t98820, uint32_t(6)); });
double z_50905 = 19.0;
(void)({ const Value t98822 = ({ const Value t98821[] = {Value(z_50905), Value(600.0)}; call(G.F_31, undefined, t98821, uint32_t(2)); }); set(x_50872, NM(26), t98822, SITE(65153)); t98822; });
while (((z_50905 > 12.0) && ({ Value t98825 = get(({ const Value t98823 = x_50872; ({ const Value t98824[] = {get(R6_50865, NM(432), SITE(65154))}; invoke(t98823, NM(28), SITE(65155), t98824, uint32_t(1)); }); }), NM(29), SITE(65156)); less(t98825, Value(((truthy(dry__50900) ? cw_50898 : (cw_50898 * 2.0)) - 4.0)), 1); }))) {
(void)({ const Value t98827 = ({ const Value t98826[] = {Value((z_50905 = (z_50905 - 1.0))), Value(600.0)}; call(G.F_31, undefined, t98826, uint32_t(2)); }); set(x_50872, NM(26), t98827, SITE(65157)); t98827; });
}
(void)({ const Value t98828 = get(G.C_30, NM(39), SITE(65158)); set(x_50872, NM(27), t98828, SITE(65159)); t98828; });
(void)({ const Value t98829 = TX(13); set(x_50872, NM(31), t98829, SITE(65160)); t98829; });
(void)({ const Value t98830[] = {x_50872, get(R6_50865, NM(432), SITE(65161)), get(G22_50852, NM(7), SITE(65162)), Value(y2_50897)}; call(G.ink_55, undefined, t98830, uint32_t(4)); });
}
}
}
}
(void)({ const Value t98831 = more8_50903; ({ const Value t98832[] = {Value(function(w7091, "", 2, {x_50872, G22_50852, Value(cw_50898), more8_50903, Value(y2_50897), h4_50850, Value(fz_50899), grey2_50856}, 2))}; invoke(t98831, NM(21), SITE(65163), t98832, uint32_t(1)); }); });
}
} else {
if (truthy(Q6_50860)) {
{
(void)({ const Value t98833 = G.HUD_71; ({ const Value t98834[] = {x_50872, Q6_50860, Value(0.0), Value((num(get(G22_50852, NM(271), SITE(65164))) - 6.0)), Value((y2_50897 - 1.0)), made(SHAPE(1266), {Value(23.0), grey2_50856})}; invoke(t98833, NM(747), SITE(65165), t98834, uint32_t(6)); }); });
{
Value c2_50908 = f7082(TX(2897), Q6_50860); double z_50909 = (num(f3_50895) * 0.84);
(void)({ Value t98836 = get(c2_50908, NM(174), SITE(65166)); Value t98837 = get(G22_50852, NM(7), SITE(65167)); Value t98838 = ({ const Value t98835[] = {Value(z_50909), Value(600.0)}; call(G.F_31, undefined, t98835, uint32_t(2)); }); f4(x_50872, t98836, t98837, Value(y12_50896), t98838, get(G.C_30, NM(39), SITE(65168)), TX(13)); });
(void)({ const Value t98839[] = {x_50872, get(c2_50908, NM(126), SITE(65169)), get(G22_50852, NM(7), SITE(65170)), Value(((y12_50896 - (z_50909 * 0.8)) - 3.0)), Value(12.0), grey2_50856}; call(G.label_60, undefined, t98839, uint32_t(6)); });
}
(void)({ const Value t98840 = listed({listed({TX(13), add(get(G22_50852, NM(7), SITE(65171)), Value(cw_50898)), Value(y12_50896)}), listed({TX(2903), get(G22_50852, NM(7), SITE(65172)), Value((y2_50897 - 1.0))}), listed({TX(2906), add(get(G22_50852, NM(7), SITE(65173)), Value(cw_50898)), Value((y2_50897 - 1.0))})}); ({ const Value t98841[] = {Value(function(w7092, "", 1, {x_50872, Value(cw_50898), grey2_50856, Q6_50860}, 2))}; invoke(t98840, NM(21), SITE(65174), t98841, uint32_t(1)); }); });
(void)({ const Value t98842 = G.HUD_71; ({ const Value t98843[] = {x_50872, listed({listed({f7082(TX(2916), Q6_50860)})}), ({ Value t98844 = get(G22_50852, NM(7), SITE(65175)); add(t98844, Value((truthy(lengthOf(worn__50868, SITE(65177))) ? (52.0 * num(lengthOf(worn__50868, SITE(65176)))) : 0.0))); }), w_50849, Value((num(h4_50850) - 3.0)), Value(0.0), grey2_50856, Value(12.0)}; invoke(t98842, NM(210), SITE(65178), t98843, uint32_t(8)); }); });
}
} else {
{
double X_50913 = (truthy(get(S44_50854, NM(13), SITE(65179))) ? 40.0 : 0.0); const Value t98846 = listOf(({ const Value t98845 = get(S44_50854, NM(219), SITE(65180)); truthy(t98845) ? t98845 : listed({TX(2920), TX(2)}); })); Value n__50914 = element(t98846, 0.0); Value u__50915 = element(t98846, 1.0); Value unit5_50916 = ((less2_50855 || less(get(G22_50852, NM(271), SITE(65182)), Value(130.0), 0)) ? ({ const Value t98847 = u__50915; ({ const Value t98848[] = {TX(2036), TX(2)}; invoke(t98847, NM(1654), SITE(65181), t98848, uint32_t(2)); }); }) : u__50915); Value now4_50917 = listed({TX(5460), n__50914, unit5_50916, get(G.C_30, NM(39), SITE(65183)), TX(2901)}); bool tilt2_50918 = (less2_50855 && ((num(get(G22_50852, NM(271), SITE(65184))) - X_50913) > 112.0));
if (truthy(get(S44_50854, NM(13), SITE(65185)))) {
(void)({ const Value t98849[] = {x_50872, Value(16.0), Value((num(h4_50850) - 37.0)), Value(16.0), get(S44_50854, NM(13), SITE(65186)), get(S44_50854, NM(2666), SITE(65187)), get(S44_50854, NM(159), SITE(65188))}; call(G.roundel_103, undefined, t98849, uint32_t(7)); });
}
if (tilt2_50918) {
(void)({ const Value t98850[] = {x_50872, listed({TX(5461), ({ const Value t98851 = get(S44_50854, NM(700), SITE(65189)); truthy(t98851) ? t98851 : TX(10); }), TX(5113), get(G.C_30, NM(39), SITE(65190)), TX(5462)}), Value(X_50913), Value(y2_50897), Value(18.0), grey2_50856}; call(G.figure_105, undefined, t98850, uint32_t(6)); });
}
(void)({ const Value t98852[] = {x_50872, ({ const Value t98853 = shot2_50867; truthy(t98853) ? t98853 : now4_50917; }), Value((X_50913 + (tilt2_50918 ? 46.0 : 0.0))), Value(y2_50897), Value(18.0), grey2_50856}; call(G.figure_105, undefined, t98852, uint32_t(6)); });
(void)({ const Value t98855 = ({ Arr* t98854 = array(2); spread(t98854, first4_50863); spread(t98854, own9_50864); Value{t98854}; }); ({ const Value t98856[] = {Value(function(w7093, "", 2, {x_50872, G22_50852, Value(cw_50898), Value(y2_50897), h4_50850, Value(fz_50899), grey2_50856}, 2))}; invoke(t98855, NM(21), SITE(65191), t98856, uint32_t(1)); }); });
(void)({ Value t98857 = get(G22_50852, NM(7), SITE(65192)); f7090(t98857, (num(h4_50850) - 66.0), (cw_50898 - 10.0), S44_50854, x_50872, full_50869); });
}
}
}
}
} else {
{
double e_50921 = ({ Value t98858 = get(G22_50852, NM(101), SITE(65193)); (num(t98858) - num(get(G22_50852, NM(7), SITE(65194)))); }); double cw_50922 = (truthy(get(G22_50852, NM(2697), SITE(65195))) ? 0.0 : Jmin(62.0, (e_50921 / 2.0))); Value top3_50923 = (less(lengthOf(first4_50863, SITE(65197)), Value(2.0), 1) ? ({ const Value t98859 = first4_50863; invoke(t98859, NM(79), SITE(65196), nullptr, uint32_t(0)); }) : null); double y_50924 = (num(h4_50850) - (truthy(get(G22_50852, NM(2697), SITE(65198))) ? 106.0 : 94.0)); double fz_50925 = (truthy(get(G22_50852, NM(2697), SITE(65200))) ? 15.0 : (truthy(({ const Value t98861 = ({ const Value t98860 = get(S44_50854, NM(282), SITE(65199)); !truthy(t98860) ? t98860 : Value(!truthy(race2_50853)); }); !truthy(t98861) ? t98861 : Value((e_50921 < 112.0)); })) ? 15.5 : 17.5));
(void)({ Value t98862 = get(G22_50852, NM(7), SITE(65201)); double t98863 = (num(h4_50850) - (truthy(get(G22_50852, NM(2697), SITE(65202))) ? 78.0 : 57.0)); f7088(t98862, t98863, Value((truthy(get(G22_50852, NM(2697), SITE(65203))) ? 29.0 : 42.0)), x_50872, v_50857, S44_50854, race2_50853, G22_50852, grey2_50856); });
(void)({ const Value t98864[] = {get(G22_50852, NM(7), SITE(65204)), Value((y_50924 - (truthy(top3_50923) ? 15.0 : 0.0)))}; call(worn4_50874, undefined, t98864, uint32_t(2)); });
if (truthy(top3_50923)) {
{
(void)({ const Value t98865[] = {x_50872, element(top3_50923, 0.0), get(G22_50852, NM(7), SITE(65205)), Value(y_50924), Value(11.5), grey2_50856}; call(G.label_60, undefined, t98865, uint32_t(6)); });
(void)({ Value t98867 = element(top3_50923, 1.0); Value t98868 = add(get(G22_50852, NM(7), SITE(65206)), Value(25.0)); Value t98869 = ({ const Value t98866[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t98866, uint32_t(2)); }); f4(x_50872, t98867, t98868, Value(y_50924), t98869, element(top3_50923, 3.0), TX(13)); });
(void)({ const Value t98871 = ({ const Value t98870[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t98870, uint32_t(2)); }); set(x_50872, NM(26), t98871, SITE(65207)); t98871; });
Value W9_50926 = get(({ const Value t98872 = x_50872; ({ const Value t98873[] = {element(top3_50923, 1.0)}; invoke(t98872, NM(28), SITE(65208), t98873, uint32_t(1)); }); }), NM(29), SITE(65209));
(void)({ const Value t98874[] = {x_50872, element(top3_50923, 2.0), add(add(get(G22_50852, NM(7), SITE(65210)), Value(28.0)), W9_50926), Value(y_50924), Value(11.5), grey2_50856}; call(G.label_60, undefined, t98874, uint32_t(6)); });
}
}
(void)({ const Value t98875 = first4_50863; ({ const Value t98876[] = {Value(function(w7094, "", 2, {x_50872, G22_50852, Value(cw_50922), h4_50850, Q6_50860, Value(fz_50925), grey2_50856}, 2))}; invoke(t98875, NM(21), SITE(65211), t98876, uint32_t(1)); }); });
(void)({ Value t98877 = get(G22_50852, NM(7), SITE(65212)); f7090(t98877, (num(h4_50850) - 15.0), (cw_50922 - 10.0), S44_50854, x_50872, full_50869); });
}
}
(void)({ const Value t98878 = TX(534); set(x_50872, NM(37), t98878, SITE(65213)); t98878; });
(void)({ const double t98879 = 0.0; set(x_50872, NM(25), Value(t98879), SITE(65214)); t98879; });
return undefined;
}
// function 1388
Value w7136(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_51145 = c.fn->held_()[0]; const Value h4_51142 = c.fn->held_()[1]; const double foot8_51143 = num(c.fn->held_()[2]); const Value w_51141 = c.fn->held_()[3]; const double H7_51144 = num(c.fn->held_()[4]); const Value hi_51146 = c.fn->held_()[5]; const Value best2_51147 = c.fn->held_()[6];  Value b_51151 = c[0]; 
double step5_51152 = (less(get(get(self, NM(1137), SITE(65696)), NM(2005), SITE(65697)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(1137), SITE(65694)), NM(2005), SITE(65695)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(1137), SITE(65692)), NM(2005), SITE(65693)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r4_51153 = step5_51152;
for (; ({ double t99433 = r4_51153; less(Value(t99433), get(self, NM(2705), SITE(65698)), 0); }); (void)(r4_51153 = (r4_51153 + step5_51152))) {
{
(void)({ const Value t99434 = TX(357); set(b_51151, NM(27), t99434, SITE(65699)); t99434; });
(void)({ const Value t99435 = b_51151; ({ const Value t99436[] = {({ const Value t99437[] = {Value(r4_51153)}; call(X_51145, undefined, t99437, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51142) - foot8_51143))}; invoke(t99435, NM(46), SITE(65700), t99436, uint32_t(4)); }); });
bool edge7_51154 = ({ Value t99439 = ({ const Value t99438[] = {Value(r4_51153)}; call(X_51145, undefined, t99438, uint32_t(1)); }); less(t99439, Value((num(w_51141) - 14.0)), 1); });
(void)({ const Value t99440[] = {b_51151, add(({ const Value t99441 = Value((r4_51153 / 1000.0)); invoke(t99441, NM(1193), SITE(65701), nullptr, uint32_t(0)); }), TX(2580)), (edge7_51154 ? Value((num(w_51141) - 1.0)) : ({ const Value t99442[] = {Value(r4_51153)}; call(X_51145, undefined, t99442, uint32_t(1)); })), Value((num(h4_51142) - 3.0)), Value(11.0), get(G.C_30, NM(215), SITE(65702)), (edge7_51154 ? TX(9) : TX(11))}; call(G.label_60, undefined, t99440, uint32_t(7)); });
}
} }
(void)({ const Value t99443 = TX(5478); set(b_51151, NM(27), t99443, SITE(65703)); t99443; });
(void)({ const Value t99444 = b_51151; ({ const Value t99445[] = {({ const Value t99446[] = {get(get(self, NM(1137), SITE(65704)), NM(2005), SITE(65705))}; call(X_51145, undefined, t99446, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51142) - foot8_51143))}; invoke(t99444, NM(46), SITE(65706), t99445, uint32_t(4)); }); });
(void)({ const Value t99447 = listed({TX(2822), TX(2825)}); ({ const Value t99448[] = {Value(function(w7137, "", 2, {Value(H7_51144), b_51151, w_51141, X_51145, hi_51146, best2_51147, self}, 2))}; invoke(t99447, NM(21), SITE(65707), t99448, uint32_t(1)); }); });
return undefined;
}
// spot7 1536
Value f7160(Value i_51299, Value clk2_51216, Value mix40_51217, Value a0_51272, Value a1_51273, double n3_51287, Value x_51268, Value r4_51270, Value q2_51278, Value y_51269) { 
Value a2_51300 = ({ const Value t99607[] = {({ const Value t99608[] = {a0_51272, a1_51273, Value((num(i_51299) / n3_51287))}; call(mix40_51217, undefined, t99608, uint32_t(3)); })}; call(clk2_51216, undefined, t99607, uint32_t(1)); });
return listed({add(x_51268, Value(((std::cos(num(a2_51300)) * num(r4_51270)) * num(q2_51278)))), add(y_51269, Value(((std::sin(num(a2_51300)) * num(r4_51270)) * num(q2_51278))))});
}
// back 1934
Value w7194(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51230 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4]; const Value figured_51246 = c.fn->held_()[5]; const Value LEAN0_51236 = c.fn->held_()[6];  Value p_51489 = c[0]; Value S44_51490 = c[1]; Value D11_51491 = c[2]; 
Value W9_51492 = TX(5695); Value dim15_51493 = TX(5696);
(void)({ const Value t100192 = p_51489; ({ const Value t100193[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5697), TX(5698), Value(1.4)}; invoke(t100192, NM(581), SITE(66167), t100193, uint32_t(5)); }); });
(void)({ const Value t100194 = p_51489; ({ const Value t100195[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5699), TX(5700)}; invoke(t100194, NM(476), SITE(66168), t100195, uint32_t(7)); }); });
for (Walk t100196(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t100196.next();) { const Value t100197 = listOf(t100196.now()); Value x_51495 = element(t100197, 0.0); Value r4_51496 = element(t100197, 1.0);
{
(void)({ const Value t100198 = p_51489; ({ const Value t100199[] = {x_51495, Value((-38.0)), r4_51496, TX(5701)}; invoke(t100198, NM(349), SITE(66169), t100199, uint32_t(4)); }); });
(void)({ const Value t100200 = p_51489; ({ const Value t100201[] = {x_51495, Value((-38.0)), Value((num(r4_51496) - 1.4)), TX(5702), TX(5703)}; invoke(t100200, NM(914), SITE(66170), t100201, uint32_t(5)); }); });
}
}
(void)({ const Value t100202 = p_51489; ({ const Value t100203[] = {S44_51490, Value(51.0), made(SHAPE(1295), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_51492, W9_51492, W9_51492}), TX(5704)})}; invoke(t100202, NM(2733), SITE(66171), t100203, uint32_t(3)); }); });
(void)({ const Value t100204 = p_51489; ({ const Value t100205[] = {S44_51490, get(S44_51490, NM(24), SITE(66172)), get(S44_51490, NM(130), SITE(66173)), Value(49.0), Value(4.6), TX(5705)}; invoke(t100204, NM(1112), SITE(66174), t100205, uint32_t(6)); }); });
(void)({ const Value t100206 = p_51489; ({ const Value t100207[] = {S44_51490, Value(35.0), Value(12.0), W9_51492, made(SHAPE(1311), {SANS3_51230})}; invoke(t100206, NM(2734), SITE(66175), t100207, uint32_t(5)); }); });
(void)({ const Value t100208 = p_51489; ({ const Value t100209[] = {add(TX(5534), get(S44_51490, NM(2735), SITE(66176))), Value(97.0), Value((-55.0)), Value(7.0), dim15_51493, made(SHAPE(1309), {Value(5.4), Value(26.0)})}; invoke(t100208, NM(440), SITE(66177), t100209, uint32_t(6)); }); });
(void)({ Value t100210 = f7153(D11_51491, TOP17_51238, bodyOf3_51228); f7164(p_51489, (-11.0), (-38.0), 54.0, t100210, made(SHAPE(1307), {Value(20.0), W9_51492, Value((-124.0)), Value(124.0)}), figured_51246, LEAN0_51236, U2_51227); });
(void)({ const Value t100211 = p_51489; ({ const Value t100212[] = {get(U2_51227, NM(126), SITE(66178)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_51493}; invoke(t100211, NM(440), SITE(66179), t100212, uint32_t(5)); }); });

(void)f7195((-90.0), TX(5494), 4.0, clk2_51216, p_51489, W9_51492, dim15_51493);
(void)f7195(0.0, TX(5491), 0.0, clk2_51216, p_51489, W9_51492, dim15_51493);
(void)f7195(90.0, TX(4146), 4.0, clk2_51216, p_51489, W9_51492, dim15_51493);
(void)({ const Value t100213 = p_51489; ({ const Value t100214[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5597), TX(4417), Value(1.3)}; invoke(t100213, NM(476), SITE(66180), t100214, uint32_t(8)); }); });
for (Walk t100215(get(self, NM(1195), SITE(66181))); t100215.next();) { const Value t100216 = listOf(t100215.now()); Value x_51505 = element(t100216, 0.0); Value n3_51506 = element(t100216, 1.0);
{
(void)({ const Value t100217 = p_51489; ({ const Value t100218[] = {x_51505, Value(65.0), Value(29.0), TX(5517)}; invoke(t100217, NM(349), SITE(66182), t100218, uint32_t(4)); }); });
(void)({ const Value t100219 = p_51489; ({ const Value t100220[] = {x_51505, Value(65.0), Value(28.0), Value(1.6), TX(5706)}; invoke(t100219, NM(48), SITE(66183), t100220, uint32_t(5)); }); });
(void)({ const Value t100221 = p_51489; ({ const Value t100222[] = {x_51505, Value(65.0), Value(26.0), Value((truthy(x_51505) ? (-120.0) : 0.0)), Value((truthy(x_51505) ? 120.0 : 360.0)), made(SHAPE(1297), {Value((truthy(x_51505) ? 6.0 : 12.0)), n3_51506, TX(5707), Value(1.2), W9_51492, Value(6.8), Value(0.5), (less(x_51505, Value(0.0), 0) ? TX(5704) : null)})}; invoke(t100221, NM(461), SITE(66184), t100222, uint32_t(6)); }); });
}
}
for (Walk t100223(listed({Value((-132.0)), Value(132.0)})); t100223.next();) { Value x_51507 = t100223.now();
(void)({ const Value t100224 = p_51489; ({ const Value t100225[] = {Value((num(x_51507) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5597), TX(5686), Value(1.0)}; invoke(t100224, NM(476), SITE(66185), t100225, uint32_t(8)); }); });
}
return undefined;
}
// tape2 2956
Value f7273(Value s2_52085, double x_52086, double y_52087, double w_52088, Value p_52080) { 
(void)({ const Value t101753 = p_52080; ({ const Value t101754[] = {Value((x_52086 - (w_52088 / 2.0))), Value((y_52087 - 6.0)), Value(w_52088), Value(12.0), Value(1.0), TX(6001), TX(5615), Value(0.5)}; invoke(t101753, NM(476), SITE(67080), t101754, uint32_t(8)); }); });
(void)({ const Value t101755 = p_52080; ({ const Value t101756[] = {s2_52085, Value(x_52086), Value(y_52087), Value(8.4), TX(5985), made(SHAPE(1330), {TX(5979), Value(700.0), Value((w_52088 - 4.0)), Value(4.5)})}; invoke(t101755, NM(440), SITE(67081), t101756, uint32_t(6)); }); });
return undefined;
}
// function 3018
Value w7278(const Call& c) { (void)c;     Value q2_52115 = c[0]; 
return listed({element(q2_52115, 0.0), element(q2_52115, 1.0), add(element(q2_52115, 5.0), Value(2.0))});
}
// back 5209
Value w7460(const Call& c) { Globals& G = *now_; (void)c;     Value p_53187 = c[0]; Value S44_53188 = c[1]; 
for (Walk t104081(listed({Value((-1.0)), Value(1.0)})); t104081.next();) { Value m3_53189 = t104081.now();
{
(void)({ const Value t104082 = p_53187; ({ const Value t104083[] = {listed({Value((num(m3_53189) * 40.0)), Value((-52.0)), Value((num(m3_53189) * 134.0)), Value((-58.0)), Value((num(m3_53189) * 144.0)), Value((-46.0)), Value((num(m3_53189) * 138.0)), Value(64.0), Value((num(m3_53189) * 126.0)), Value(74.0), Value((num(m3_53189) * 40.0)), Value(80.0)}), Value(7.0), TX(6087), TX(6230), Value(1.2)}; invoke(t104082, NM(581), SITE(68535), t104083, uint32_t(5)); }); });
(void)({ const Value t104084 = p_53187; ({ const Value t104085[] = {listed({Value((num(m3_53189) * 48.0)), Value((-45.0)), Value((num(m3_53189) * 130.0)), Value((-51.0)), Value((num(m3_53189) * 137.0)), Value((-42.0)), Value((num(m3_53189) * 131.0)), Value(60.0), Value((num(m3_53189) * 121.0)), Value(67.0), Value((num(m3_53189) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t104086 = p_53187; ({ const Value t104087[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(6231), TX(6232)}; invoke(t104086, NM(335), SITE(68536), t104087, uint32_t(6)); }); })}; invoke(t104084, NM(581), SITE(68537), t104085, uint32_t(3)); }); });
}
}
(void)({ const Value t104088 = p_53187; ({ const Value t104089[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t104090 = p_53187; ({ const Value t104091[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5656), TX(5539), TX(5653)}; invoke(t104090, NM(335), SITE(68538), t104091, uint32_t(7)); }); })}; invoke(t104088, NM(349), SITE(68539), t104089, uint32_t(4)); }); });
(void)({ const Value t104092 = p_53187; ({ const Value t104093[] = {Value(0.0), Value(0.0), Value(96.5), TX(4852)}; invoke(t104092, NM(349), SITE(68540), t104093, uint32_t(4)); }); });
(void)({ const Value t104094 = p_53187; ({ const Value t104095[] = {Value(0.0), Value(0.0), Value(87.0), TX(6233), TX(6234)}; invoke(t104094, NM(914), SITE(68541), t104095, uint32_t(5)); }); });
(void)({ const Value t104096 = p_53187; ({ const Value t104097[] = {S44_53188, get(S44_53188, NM(24), SITE(68542)), get(S44_53188, NM(130), SITE(68543)), Value(83.0), Value(8.0), TX(6235)}; invoke(t104096, NM(1112), SITE(68544), t104097, uint32_t(6)); }); });
(void)({ const Value t104098 = p_53187; ({ const Value t104099[] = {S44_53188, Value(86.0), made(SHAPE(1295), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(200), TX(200), TX(6236)}), TX(6237)})}; invoke(t104098, NM(2733), SITE(68545), t104099, uint32_t(3)); }); });
(void)({ const Value t104100 = p_53187; ({ const Value t104101[] = {S44_53188, Value(64.0), Value(12.0), TX(309), made(SHAPE(1296), {G.WIDE_168, TX(6237)})}; invoke(t104100, NM(2734), SITE(68546), t104101, uint32_t(5)); }); });
(void)({ const Value t104102 = p_53187; ({ const Value t104103[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(309), ({ const Value t104104[] = {Value(190.0)}; call(G.clk_137, undefined, t104104, uint32_t(1)); }), ({ const Value t104105[] = {Value(440.0)}; call(G.clk_137, undefined, t104105, uint32_t(1)); })}; invoke(t104102, NM(48), SITE(68547), t104103, uint32_t(7)); }); });
(void)({ const Value t104106 = p_53187; ({ const Value t104107[] = {TX(5532), Value(28.0), Value((-14.0)), Value(8.0), TX(309), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104106, NM(440), SITE(68548), t104107, uint32_t(6)); }); });
(void)({ const Value t104108 = p_53187; ({ const Value t104109[] = {add(TX(5534), get(S44_53188, NM(2735), SITE(68549))), Value(29.0), Value((-4.5)), Value(7.0), TX(309), made(SHAPE(1343), {TX(5979), Value(700.0), Value(27.0)})}; invoke(t104108, NM(440), SITE(68550), t104109, uint32_t(6)); }); });
if (!truthy(get(p_53187, NM(2335), SITE(68551)))) {
(void)({ const Value t104110 = p_53187; ({ const Value t104111[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(6238), TX(309), Value(1.2)}; invoke(t104110, NM(581), SITE(68552), t104111, uint32_t(5)); }); });
}
(void)({ const Value t104112 = p_53187; ({ const Value t104113[] = {TX(4146), Value((-120.0)), Value((-30.0)), Value(7.6), TX(6239)}; invoke(t104112, NM(440), SITE(68553), t104113, uint32_t(5)); }); });
(void)({ const Value t104114 = p_53187; ({ const Value t104115[] = {TX(5495), Value((-118.0)), Value(14.0), Value(7.6), TX(6239)}; invoke(t104114, NM(440), SITE(68554), t104115, uint32_t(5)); }); });
return undefined;
}
// back 5520
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value p_53307 = c[0]; Value S44_53308 = c[1]; Value D11_53309 = c[2]; 
(void)({ const Value t104571 = p_53307; ({ const Value t104572[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5780), TX(5883), Value(1.4)}; invoke(t104571, NM(581), SITE(68838), t104572, uint32_t(5)); }); });
(void)({ const Value t104573 = p_53307; ({ const Value t104574[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(6336)}; invoke(t104573, NM(581), SITE(68839), t104574, uint32_t(3)); }); });
(void)({ const Value t104575 = p_53307; ({ const Value t104576[] = {Value(50.0), Value(3.0), Value(87.0), TX(6337)}; invoke(t104575, NM(349), SITE(68840), t104576, uint32_t(4)); }); });
(void)({ const Value t104577 = p_53307; ({ const Value t104578[] = {Value(50.0), Value(3.0), Value(85.6), TX(6338), TX(5580)}; invoke(t104577, NM(914), SITE(68841), t104578, uint32_t(5)); }); });
(void)({ const Value t104579 = p_53307; ({ const Value t104580[] = {S44_53308, Value(83.0), made(SHAPE(1295), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(6339), TX(6339), TX(6340)}), TX(5589)})}; invoke(t104579, NM(2733), SITE(68842), t104580, uint32_t(3)); }); });
(void)({ const Value t104581 = p_53307; ({ const Value t104582[] = {S44_53308, get(S44_53308, NM(24), SITE(68843)), get(S44_53308, NM(130), SITE(68844)), Value(84.2), Value(2.6), TX(5589)}; invoke(t104581, NM(1112), SITE(68845), t104582, uint32_t(6)); }); });
(void)({ const Value t104583 = p_53307; ({ const Value t104584[] = {S44_53308, Value(60.0), Value(13.5), TX(6339), made(SHAPE(1296), {made(SHAPE(1269), {Value(0.72), Value(0.13), Value(0.5)}), TX(6341)})}; invoke(t104583, NM(2734), SITE(68846), t104584, uint32_t(5)); }); });
(void)({ const Value t104585 = p_53307; ({ const Value t104586[] = {add(TX(5796), get(S44_53308, NM(2735), SITE(68847))), Value(50.0), Value(32.0), Value(8.0), TX(6342)}; invoke(t104585, NM(440), SITE(68848), t104586, uint32_t(5)); }); });
(void)({ const Value t104587 = p_53307; ({ const Value t104588[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(6343), TX(6344)}; invoke(t104587, NM(154), SITE(68849), t104588, uint32_t(7)); }); });
for (Walk t104589(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t104591[] = {D11_53309}; call(G.two_160, undefined, t104591, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(4146)}), listed({Value((-109.0)), Value(27.0), TX(5492)}), listed({Value((-61.0)), Value(27.0), TX(5491)})})); t104589.next();) { const Value t104590 = listOf(t104589.now()); Value px3_53310 = element(t104590, 0.0); Value py2_53311 = element(t104590, 1.0); Value n3_53312 = element(t104590, 2.0);
(void)({ const Value t104592 = p_53307; ({ const Value t104593[] = {px3_53310, py2_53311, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1353), {Value(4.0), n3_53312, TX(6339), TX(6337), Value(1.2), (equal(n3_53312, TX(5492)) ? TX(5589) : null), Value(8.4), Value(0.56)})}; invoke(t104592, NM(461), SITE(68850), t104593, uint32_t(6)); }); });
}
return undefined;
}
// back 5810
Value w7501(const Call& c) { Globals& G = *now_; (void)c;     Value p_53424 = c[0]; Value S44_53425 = c[1]; 
Value x_53426 = get(p_53424, NM(7), SITE(69129));
(void)({ const Value t105032 = TX(5614); set(x_53426, NM(27), t105032, SITE(69130)); t105032; });
(void)({ const Value t105033 = TX(6416); set(x_53426, NM(289), t105033, SITE(69131)); t105033; });
(void)({ const double t105034 = 1.6; set(x_53426, NM(290), Value(t105034), SITE(69132)); t105034; });
for (Walk t105035(listed({Value(1.0), Value(0.0)})); t105035.next();) { Value w_53427 = t105035.now();
{
(void)({ const Value t105036 = x_53426; invoke(t105036, NM(119), SITE(69133), nullptr, uint32_t(0)); });
for (Walk t105037(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105037.next();) { const Value t105038 = listOf(t105037.now()); Value a2_53428 = element(t105038, 0.0); Value b_53429 = element(t105038, 1.0);
{
(void)({ const Value t105039 = x_53426; ({ const Value t105040[] = {Value(((num(a2_53428) * 78.0) + 20.0)), Value((num(b_53429) * 78.0))}; invoke(t105039, NM(326), SITE(69134), t105040, uint32_t(2)); }); });
(void)({ const Value t105041 = x_53426; ({ const Value t105042[] = {Value((num(a2_53428) * 78.0)), Value((num(b_53429) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_135)}; invoke(t105041, NM(275), SITE(69135), t105042, uint32_t(5)); }); });
}
}
if (truthy(w_53427)) { (void)({ const Value t105043 = x_53426; invoke(t105043, NM(291), SITE(69136), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t105044 = x_53426; invoke(t105044, NM(204), SITE(69137), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t105045 = p_53424; ({ const Value t105046[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5614)}; invoke(t105045, NM(349), SITE(69138), t105046, uint32_t(4)); }); });
(void)({ const Value t105047 = p_53424; ({ const Value t105048[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6416)}; invoke(t105047, NM(48), SITE(69139), t105048, uint32_t(5)); }); });
(void)({ const Value t105049 = p_53424; ({ const Value t105050[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5614)}; invoke(t105049, NM(120), SITE(69140), t105050, uint32_t(5)); }); });
for (Walk t105051(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105051.next();) { const Value t105052 = listOf(t105051.now()); Value a2_53430 = element(t105052, 0.0); Value b_53431 = element(t105052, 1.0);
(void)({ const Value t105053 = p_53424; ({ const Value t105054[] = {Value((num(a2_53430) * 80.0)), Value((num(b_53431) * 80.0)), Value(7.5), Value((((num(a2_53430) * num(b_53431)) * 0.9) + 0.2))}; invoke(t105053, NM(2744), SITE(69141), t105054, uint32_t(4)); }); });
}
(void)({ const Value t105055 = p_53424; ({ const Value t105056[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5604)}; invoke(t105055, NM(349), SITE(69142), t105056, uint32_t(4)); }); });
(void)({ const Value t105057 = p_53424; ({ const Value t105058[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5518)}; invoke(t105057, NM(48), SITE(69143), t105058, uint32_t(5)); }); });
(void)({ const Value t105059 = p_53424; ({ const Value t105060[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6417), TX(6336)}; invoke(t105059, NM(914), SITE(69144), t105060, uint32_t(5)); }); });
(void)({ const Value t105061 = p_53424; ({ const Value t105062[] = {S44_53425, Value(75.0), made(SHAPE(1363), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6418), TX(6418), TX(6419)}), Value((truthy(get(S44_53425, NM(708), SITE(69145))) ? 800.0 : 0.0))})}; invoke(t105061, NM(2733), SITE(69146), t105062, uint32_t(3)); }); });
(void)({ const Value t105063 = p_53424; ({ const Value t105064[] = {S44_53425, Value(43.0), Value(18.5), TX(6418), made(SHAPE(1364), {G.RAF_161, Value((truthy(get(S44_53425, NM(708), SITE(69147))) ? 500.0 : 0.0))})}; invoke(t105063, NM(2734), SITE(69148), t105064, uint32_t(5)); }); });
(void)({ const Value t105065 = p_53424; ({ const Value t105066[] = {TX(6404), Value(0.0), Value((-28.0)), Value(9.6), TX(6418), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t105065, NM(39), SITE(69149), t105066, uint32_t(6)); }); });
(void)({ const Value t105067 = p_53424; ({ const Value t105068[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4856), TX(449)}; invoke(t105067, NM(476), SITE(69150), t105068, uint32_t(7)); }); });
return undefined;
}
// function 6174
Value w7525(const Call& c) { (void)c;      
return TX(6517);
}
// bare 6975
Value w7620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t106683 = ({ const Value t106682 = get(G.EYE_113, NM(680), SITE(70220)); !truthy(t106682) ? t106682 : Value(!truthy(get(self, NM(34), SITE(70221)))); }); !truthy(t106683) ? t106683 : Value(less(global(NM(10), SITE(70222)), Value(520.0), 2)); });
}
// function 7190
Value w7638(const Call& c) { (void)c;     Value l_54101 = c[0]; 
return ({ Value t107068; t107068 = ({ const Value t107069 = l_54101; if (t107069.none()) goto L107067; lengthOf(t107069, SITE(70696)); }); L107067: t107068; });
}
// function 8276
Value w7770(const Call& c) { (void)c;   const Value l_54663 = c.fn->held_()[0]; Box* n3_54664 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54663, ({ const double t108200 = num(n3_54664->v); n3_54664->v = Value((t108200 + 1.0)); t108200; }));
}
// function 8825
Value w7838(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows6_54975 = c.fn->held_()[0];  Value e_54979 = c[0]; 
if (((!equal(e_54979, Value(403.0)) && !equal(e_54979, Value(404.0))) && !equal(e_54979, Value(405.0)))) {
(void)({ const Value t109101 = get(self, NM(855), SITE(72672)); ({ Arr* t109102 = array(1); spread(t109102, ({ const Value t109103 = rows6_54975; ({ const Value t109104[] = {Value((-G.MOST_241))}; invoke(t109103, NM(74), SITE(72673), t109104, uint32_t(1)); }); })); const Value t109102r = invoke(t109101, NM(1181), SITE(72674), t109102->a, uint32_t(t109102->n)); keep(t109102); t109102r; }); });
}
({ const Value t109105 = self; const Value t109107 = get(t109105, NM(2794), SITE(72675)); const double t109108 = (num(t109107) + 1.0); set(t109105, NM(2794), Value(t109108), SITE(72676)); t109108; });
(void)({ const Value t109110 = ({ Value t109109 = call(G.now_242, undefined, nullptr, uint32_t(0)); add(t109109, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2794), SITE(72677)))))))); }); set(self, NM(1069), t109110, SITE(72678)); t109110; });
return undefined;
}
// massOf 9391
Value w7881(const Call& c) { (void)c;     Value l_55145 = c[0]; 
return ({ const Value t109448 = l_55145; Value t109447 = get(t109448, NM(2518), SITE(72888)); if (!truthy(t109447)) { t109447 = ({ const Value t109449 = l_55145; ({ const Value t109450[] = {Value(function(w7882, "", 2, {}, 2))}; invoke(t109449, NM(206), SITE(72890), t109450, uint32_t(1)); }); }); set(t109448, NM(2518), t109447, SITE(72889)); } t109447; });
}
// edges 10109
Value w7933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55519 = c[0]; 
Value e_55520 = get(self, NM(452), SITE(73478));
if (less(e_55520, Value(0.02), 0)) {
return undefined;
}
const Value t110188 = K2_55519; needObject(t110188); Value c2_55521 = get(t110188, NM(186), SITE(73479)); Value f3_55522 = get(t110188, NM(116), SITE(73480)); Value dz_55523 = get(t110188, NM(587), SITE(73481)); Value PX_55524 = get(t110188, NM(592), SITE(73482)); Value world_55525 = get(t110188, NM(500), SITE(73483)); Value s2_55526 = get(t110188, NM(103), SITE(73484)); Value L5_55527 = get(t110188, NM(207), SITE(73485)); Value css12_55528 = get(t110188, NM(555), SITE(73486)); Value mixc18_55529 = get(t110188, NM(556), SITE(73487)); Value bot_55530 = get(t110188, NM(591), SITE(73488)); Value box11_55531 = get(t110188, NM(476), SITE(73489)); Value right2_55532 = get(t110188, NM(595), SITE(73490)); Value yh_55533 = get(t110188, NM(856), SITE(73491)); double w_55534 = (num(right2_55532) - num(get(box11_55531, NM(7), SITE(73492)))); double B14_55535 = Jmin(110.0, (w_55534 * 0.2)); Value leaf4_55536 = (truthy(get(get(K2_55519, NM(501), SITE(73501)), NM(720), SITE(73502))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t110189[] = {({ const Value t110190 = L5_55527; ({ const Value t110191[] = {({ const Value t110192 = K2_55519; ({ const Value t110193[] = {({ const Value t110197 = ({ const Value t110194 = K2_55519; ({ const Value t110195[] = {get(({ Value t110196 = get(K2_55519, NM(646), SITE(73493)); element(t110196, get(get(K2_55519, NM(501), SITE(73494)), NM(650), SITE(73495))); }), NM(1529), SITE(73496))}; invoke(t110194, NM(219), SITE(73497), t110195, uint32_t(1)); }); }); truthy(t110197) ? t110197 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110192, NM(628), SITE(73498), t110193, uint32_t(1)); }); })}; invoke(t110190, NM(193), SITE(73499), t110191, uint32_t(1)); }); }), get(L5_55527, NM(104), SITE(73500)), Value(0.2)}; call(mixc18_55529, undefined, t110189, uint32_t(3)); })); double sm_55537 = (std::fabs(num(get(K2_55519, NM(296), SITE(73503)))) * 0.06);
for (Walk t110198(listed({Value(0.0), Value(1.0)})); t110198.next();) { Value sd_55538 = t110198.now();
{
Value x02_55539 = (truthy(sd_55538) ? right2_55532 : get(box11_55531, NM(7), SITE(73504))); Value x12_55540 = (truthy(sd_55538) ? Value((num(right2_55532) - B14_55535)) : add(get(box11_55531, NM(7), SITE(73505)), Value(B14_55535)));
for (Walk t110199(listed({Value(0.0), Value(1.0)})); t110199.next();) { Value pass2_55541 = t110199.now();
{
Value g_55542 = ({ const Value t110200 = c2_55521; ({ const Value t110201[] = {x02_55539, Value(0.0), x12_55540, Value(0.0)}; invoke(t110200, NM(301), SITE(73506), t110201, uint32_t(4)); }); }); Value col_55543 = (truthy(pass2_55541) ? ({ const Value t110202[] = {leaf4_55536, G.WHITE_319, Value(((0.22 * num(get(L5_55527, NM(576), SITE(73507)))) + 0.06))}; call(mixc18_55529, undefined, t110202, uint32_t(3)); }) : ({ const Value t110203[] = {leaf4_55536, G.BLACK_318, Value(0.6)}; call(mixc18_55529, undefined, t110203, uint32_t(3)); }));
(void)({ const Value t110204 = g_55542; ({ const Value t110205[] = {Value(0.0), ({ const Value t110206[] = {col_55543, Value((0.34 * num(e_55520)))}; call(css12_55528, undefined, t110206, uint32_t(2)); })}; invoke(t110204, NM(45), SITE(73508), t110205, uint32_t(2)); }); });
(void)({ const Value t110207 = g_55542; ({ const Value t110208[] = {Value(1.0), ({ const Value t110209[] = {col_55543, Value(0.0)}; call(css12_55528, undefined, t110209, uint32_t(2)); })}; invoke(t110207, NM(45), SITE(73509), t110208, uint32_t(2)); }); });
(void)({ const Value t110210 = g_55542; set(c2_55521, NM(289), t110210, SITE(73510)); t110210; });
(void)({ const double t110211 = (truthy(pass2_55541) ? 1.2 : 2.0); set(c2_55521, NM(290), Value(t110211), SITE(73511)); t110211; });
(void)({ const Value t110212 = c2_55521; invoke(t110212, NM(119), SITE(73512), nullptr, uint32_t(0)); });
{ Value n3_55544 = pass2_55541;
for (; less(n3_55544, Value(22.0), 0); (void)(n3_55544 = add(n3_55544, Value(2.0)))) {
{
Value y_55545 = ({ const Value t110214[] = {add(yh_55533, Value(10.0)), bot_55530, Value(({ double t110216 = (num(add(n3_55544, Value(0.5))) / 22.0); (t110216 + (0.02 * num(({ const Value t110215[] = {Value(5.0), n3_55544}; call(G.hash_268, undefined, t110215, uint32_t(2)); })))); }))}; call(G.mix3_265, undefined, t110214, uint32_t(3)); }); double z_55546 = Jmax(9.0, (({ double t110217 = (4.6 * num(f3_55522)); (t110217 / (num(y_55545) - num(yh_55533))); }) - num(dz_55523))); double m3_55547 = (num(f3_55522) / num(add(Value(z_55546), dz_55523))); double gap3_55548 = (7.0 + (sm_55537 * 1.6)); double i0_55549 = (std::floor((num(add(s2_55526, Value((truthy(sd_55538) ? ((num(x12_55540) - num(({ const Value t110218[] = {s2_55526, Value(z_55546)}; call(PX_55524, undefined, t110218, uint32_t(2)); }))) / m3_55547) : ((num(x02_55539) - num(({ const Value t110219[] = {s2_55526, Value(z_55546)}; call(PX_55524, undefined, t110219, uint32_t(2)); }))) / m3_55547))))) / gap3_55548)) - 1.0);
{ double i_55550 = i0_55549;
for (; (i_55550 <= ((i0_55549 + std::ceil(((B14_55535 / m3_55547) / gap3_55548))) + 2.0)); (i_55550 = (i_55550 + 1.0))) {
{
Value r4_55551 = ({ const Value t110221[] = {get(world_55525, NM(492), SITE(73513)), add(Value(1560.0), n3_55544), Value(i_55550)}; call(G.hash_268, undefined, t110221, uint32_t(3)); });
if (less(r4_55551, Value(0.7), 1)) {
continue;
}
double X_55552 = (({ double t110222 = i_55550; (t110222 + (num(r4_55551) / 0.7)); }) * gap3_55548); Value a2_55553 = ({ const Value t110223[] = {Value(X_55552), Value(z_55546)}; call(PX_55524, undefined, t110223, uint32_t(2)); }); Value b_55554 = add(a2_55553, Value(((1.5 + (sm_55537 * (0.5 + (0.7 * num(({ const Value t110224[] = {get(world_55525, NM(492), SITE(73514)), Value((1561.0 + (30.0 * num(n3_55544)))), Value(i_55550)}; call(G.hash_268, undefined, t110224, uint32_t(3)); })))))) * m3_55547))); double d_55555 = ({ Value t110229 = ({ const Value t110225 = world_55525; ({ const Value t110226[] = {Value(X_55552)}; invoke(t110225, NM(42), SITE(73515), t110226, uint32_t(1)); }); }); (num(t110229) - num(({ const Value t110227 = world_55525; ({ const Value t110228[] = {s2_55526}; invoke(t110227, NM(42), SITE(73516), t110228, uint32_t(1)); }); }))); }); double yy_55556 = (num(y_55545) - (d_55555 * m3_55547));
if (less(Value(yy_55556), add(yh_55533, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t110230 = c2_55521; ({ const Value t110231[] = {({ const Value t110232[] = {a2_55553, Value(Jmin(num(x02_55539), num(x12_55540))), Value(Jmax(num(x02_55539), num(x12_55540)))}; call(G.clamp4_264, undefined, t110232, uint32_t(3)); }), Value(yy_55556)}; invoke(t110230, NM(326), SITE(73517), t110231, uint32_t(2)); }); });
(void)({ const Value t110233 = c2_55521; ({ const Value t110234[] = {({ const Value t110235[] = {b_55554, Value(Jmin(num(x02_55539), num(x12_55540))), Value(Jmax(num(x02_55539), num(x12_55540)))}; call(G.clamp4_264, undefined, t110235, uint32_t(3)); }), Value(yy_55556)}; invoke(t110233, NM(276), SITE(73518), t110234, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110236 = c2_55521; invoke(t110236, NM(291), SITE(73519), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// warm 10174
Value w7936(const Call& c) { (void)c;     Value t_55583 = c[0]; 
return Value((Jmod(num(get(t_55583, NM(85), SITE(73551))), 2.0) < 1.0));
}
// noon 10195
Value w7939(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_344;
}
// letter 10200
Value w7943(const Call& c) { (void)c;     Value s2_55600 = c[0]; 
return glue({TX(6834), s2_55600, TX(6835)});
}
// isLoaded 10648
Value w7984(const Call& c) { (void)c;     Value o_55789 = c[0]; 
return Value(((equal(get(o_55789, NM(152), SITE(73778)), TX(1614)) && !truthy(get(o_55789, NM(1685), SITE(73779)))) && ({ Value t110665 = get(o_55789, NM(80), SITE(73780)); !equal(t110665, ({ 0.0; undefined; })); })));
}
// rod 11042
Value w8029(const Call& c) { (void)c;     Value K2_55974 = c[0]; Value a2_55975 = c[1]; Value b_55976 = c[2]; Value r4_55977 = c[3]; Value k_55978 = c[4]; Value t110882 = c[5]; if (t110882.undef()) t110882 = Value(6.0); Value n3_55979 = t110882; 
return ({ const Value t110883 = K2_55974; ({ const Value t110884[] = {listed({listed({element(a2_55975, 0.0), element(a2_55975, 1.0), element(a2_55975, 2.0), r4_55977, r4_55977}), listed({element(b_55976, 0.0), element(b_55976, 1.0), element(b_55976, 2.0), r4_55977, r4_55977})}), k_55978, n3_55979, Value(1.0), Value(0.2)}; invoke(t110883, NM(570), SITE(73860), t110884, uint32_t(5)); }); });
}
// function 11196
Value w8053(const Call& c) { (void)c;     const Value t111134 = listOf(c[0]); Value z_56074 = element(t111134, 0.0); Value y_56075 = element(t111134, 1.0); 
return listed({Value((-num(z_56074))), y_56075});
}
// function 11278
Value w8064(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56092 = c.fn->held_()[0];  Value s2_56095 = c[0]; 
return ({ const Value t111211[] = {K2_56092, listed({Value(172.0), Value(104.0), Value((num(s2_56095) * 24.0))}), listed({Value(168.0), Value(118.0), Value((num(s2_56095) * 34.0))}), Value(1.2), G.DARK3_418}; call(G.rod_433, undefined, t111211, uint32_t(5)); });
}
// nose 11609
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56224 = c[0]; 
Value d_56225 = TX(6938);
(void)f97(P15_56224, d_56225, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t111443 = P15_56224; ({ const Value t111444[] = {TX(143), TX(6939)}; invoke(t111443, NM(133), SITE(74010), t111444, uint32_t(2)); }); });
(void)({ const Value t111445[] = {P15_56224, ({ const Value t111446[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan_447, undefined, t111446, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole_470, undefined, t111445, uint32_t(4)); });
(void)({ const Value t111447[] = {P15_56224, ({ const Value t111448[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan_447, undefined, t111448, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole_470, undefined, t111447, uint32_t(4)); });
(void)({ const Value t111449 = P15_56224; ({ const Value t111450[] = {TX(6940), Value(0.5), TX(123), Value(0.7)}; invoke(t111449, NM(117), SITE(74011), t111450, uint32_t(4)); }); });
return undefined;
}
// back 11670
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56232 = c[0]; 
(void)({ const Value t111489[] = {P15_56232, TX(6946)}; call(G.line_468, undefined, t111489, uint32_t(2)); });
(void)({ const Value t111490 = P15_56232; ({ const Value t111491[] = {({ const Value t111492[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t111492, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t111490, NM(116), SITE(74025), t111491, uint32_t(3)); }); });
(void)({ const Value t111493 = P15_56232; ({ const Value t111494[] = {({ const Value t111495[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan_447, undefined, t111495, uint32_t(5)); }), TX(119)}; invoke(t111493, NM(116), SITE(74026), t111494, uint32_t(2)); }); });
(void)({ const Value t111496 = P15_56232; ({ const Value t111497[] = {({ const Value t111498[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t111498, uint32_t(5)); }), TX(6947)}; invoke(t111496, NM(129), SITE(74027), t111497, uint32_t(2)); }); });
(void)({ const Value t111499[] = {P15_56232, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(6948), Value(true), Value(2.4), TX(6947)}; call(G.lam_7231, undefined, t111499, uint32_t(6)); });
(void)({ const Value t111500 = P15_56232; ({ const Value t111501[] = {TX(287), ({ const Value t111502[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx3_445, undefined, t111502, uint32_t(5)); })}; invoke(t111500, NM(133), SITE(74028), t111501, uint32_t(2)); }); });
(void)({ const Value t111503 = P15_56232; ({ const Value t111504[] = {({ const Value t111505[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx3_445, undefined, t111505, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t111503, NM(116), SITE(74029), t111504, uint32_t(3)); }); });
return undefined;
}
// face 12042
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56287 = c[0]; 
if (equal(({ const Value t111838 = get(get(P15_56287, NM(171), SITE(74130)), NM(813), SITE(74131)); truthy(t111838) ? t111838 : TX(718); }), TX(718))) {
(void)({ const Value t111839[] = {P15_56287, G.PATOKA_485, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_478, undefined, t111839, uint32_t(3)); });
}
return undefined;
}
// nose 12535
Value w8168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56395 = c[0]; 
Value o_56396 = ({ const Value t112389[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112389, uint32_t(7)); });
(void)({ const Value t112390 = P15_56395; ({ const Value t112391[] = {o_56396, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.25), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112390, NM(127), SITE(74286), t112391, uint32_t(4)); }); });
(void)({ const Value t112392 = P15_56395; ({ const Value t112393[] = {({ const Value t112394[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx3_445, undefined, t112394, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112392, NM(116), SITE(74287), t112393, uint32_t(3)); }); });
(void)({ const Value t112395 = P15_56395; ({ const Value t112396[] = {({ const Value t112397[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx3_445, undefined, t112397, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112395, NM(116), SITE(74288), t112396, uint32_t(3)); }); });
(void)({ const Value t112398[] = {P15_56395, ({ const Value t112399[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx3_445, undefined, t112399, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one_488, undefined, t112398, uint32_t(5)); });
(void)f115(P15_56395, listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}), undefined);
(void)({ const Value t112400 = P15_56395; ({ const Value t112401[] = {({ const Value t112402[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112402, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112400, NM(127), SITE(74289), t112401, uint32_t(4)); }); });
(void)f97(P15_56395, ({ const Value t112403[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t112403, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t112404 = P15_56395; ({ const Value t112405[] = {TX(143), ({ const Value t112406[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t112406, uint32_t(5)); })}; invoke(t112404, NM(133), SITE(74290), t112405, uint32_t(2)); }); });
(void)({ const Value t112407[] = {P15_56395, ({ const Value t112408[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan_447, undefined, t112408, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole_470, undefined, t112407, uint32_t(4)); });
(void)({ const Value t112409[] = {P15_56395, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7234, undefined, t112409, uint32_t(6)); });
(void)({ const Value t112410 = P15_56395; ({ const Value t112411[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t112410, NM(136), SITE(74291), t112411, uint32_t(4)); }); });
(void)({ const Value t112412 = P15_56395; ({ const Value t112413[] = {({ const Value t112414[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx3_445, undefined, t112414, uint32_t(5)); }), G.KEI_464}; invoke(t112412, NM(116), SITE(74292), t112413, uint32_t(2)); }); });
return undefined;
}
// function 12701
Value w8178(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56416 = c.fn->held_()[0];   
(void)({ const Value t112645 = P15_56416; ({ const Value t112646[] = {({ const Value t112647[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx3_445, undefined, t112647, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t112645, NM(116), SITE(74357), t112646, uint32_t(2)); }); });
(void)({ const Value t112648 = P15_56416; ({ const Value t112649[] = {({ const Value t112650[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t112650, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112648, NM(116), SITE(74358), t112649, uint32_t(3)); }); });
return undefined;
}
// lid 15578
Value w8388(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56949 = c[0]; 
(void)({ const Value t115776 = P15_56949; ({ const Value t115777[] = {({ const Value t115778[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx3_445, undefined, t115778, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115776, NM(116), SITE(75389), t115777, uint32_t(3)); }); });
return undefined;
}
// archOf 23994
Value w8654(const Call& c) { Globals& G = *now_; (void)c;     Value i_58037 = c[0]; 
Value m3_58038 = ({ const Value t121674 = Value(toStr(({ const Value t121673 = ({ Value t121671; t121671 = ({ const Value t121672 = element(G.D_685, i_58037); if (t121672.none()) goto L121670; get(t121672, NM(143), SITE(77587)); }); L121670: t121671; }); truthy(t121673) ? t121673 : TX(2); }))); ({ const Value t121675[] = {regex(TX(8172), "")}; invoke(t121674, NM(309), SITE(77588), t121675, uint32_t(1)); }); });
return (truthy(m3_58038) ? made(SHAPE(1456), {Value((num(element(m3_58038, 1.0)) / 100.0)), Value((num(({ const Value t121676 = element(m3_58038, 2.0); truthy(t121676) ? t121676 : Value(0.0); })) / 100.0)), Value((num(({ const Value t121677 = element(m3_58038, 3.0); truthy(t121677) ? t121677 : Value(0.0); })) / 100.0))}) : null);
}
// panes 23998
Value w8655(const Call& c) { Globals& G = *now_; (void)c;     Value i_58039 = c[0]; 
return (truthy(get(element(G.D_685, i_58039), NM(228), SITE(77593))) ? made(SHAPE(1457), {get(f282(i_58039), NM(228), SITE(77589)), Value(function(w8656, "one", 1, {i_58039}, 2)), ({ const Value t121680 = ({ const Value t121678 = Value(array()); ({ const Value t121679[] = {get(element(G.D_685, i_58039), NM(228), SITE(77590))}; invoke(t121678, NM(358), SITE(77591), t121679, uint32_t(1)); }); }); ({ const Value t121681[] = {Value(function(w8658, "", 1, {}, 2))}; invoke(t121680, NM(16), SITE(77592), t121681, uint32_t(1)); }); })}) : null);
}
// vent2 25482
Value w8721(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58235 = c[0]; Value x_58236 = c[1]; Value y_58237 = c[2]; Value w_58238 = c[3]; Value h4_58239 = c[4]; Value t122035 = c[5]; if (t122035.undef()) t122035 = Value(3.0); Value n3_58240 = t122035; Value t122036 = c[6]; if (t122036.undef()) t122036 = Value(1.0); Value m3_58241 = t122036; 
(void)({ const Value t122037 = P15_58235; ({ const Value t122038[] = {({ const Value t122039[] = {x_58236, y_58237, w_58238, h4_58239, Value(0.8)}; call(G.box4_742, undefined, t122039, uint32_t(5)); }), TX(70)}; invoke(t122037, NM(116), SITE(77735), t122038, uint32_t(2)); }); });
(void)({ const Value t122040 = P15_58235; ({ const Value t122041[] = {({ const Value t122042[] = {x_58236, y_58237, w_58238, h4_58239, Value(0.8)}; call(G.box4_742, undefined, t122042, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t122040, NM(117), SITE(77736), t122041, uint32_t(4)); }); });
{ double i_58242 = 1.0;
for (; less(Value(i_58242), n3_58240, 2); (i_58242 = (i_58242 + 1.0))) {
(void)({ const Value t122044 = P15_58235; ({ const Value t122045[] = {glue({TX(89), add(x_58236, Value(0.6)), TX(1), ({ const Value t122046[] = {add(y_58237, Value(({ double t122047 = (num(h4_58239) * i_58242); (t122047 / num(add(n3_58240, Value(1.0)))); })))}; call(G.R_733, undefined, t122046, uint32_t(1)); }), TX(2725), Value((num(w_58238) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122044, NM(117), SITE(77737), t122045, uint32_t(4)); }); });
} }
{ double i_58243 = 1.0;
for (; less(Value(i_58243), m3_58241, 2); (i_58243 = (i_58243 + 1.0))) {
(void)({ const Value t122049 = P15_58235; ({ const Value t122050[] = {glue({TX(89), ({ const Value t122051[] = {add(x_58236, Value(({ double t122052 = (num(w_58238) * i_58243); (t122052 / num(add(m3_58241, Value(1.0)))); })))}; call(G.R_733, undefined, t122051, uint32_t(1)); }), TX(1), add(y_58237, Value(0.6)), TX(2726), Value((num(h4_58239) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122049, NM(117), SITE(77738), t122050, uint32_t(4)); }); });
} }
return undefined;
}
// draw 25736
Value w8731(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58304 = c[0]; 
Value c2_58305 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_58306 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t122563[] = {P15_58304, Value(3.6)}; call(G.stalks_751, undefined, t122563, uint32_t(2)); });
for (Walk t122564(listed({Value((-1.0)), Value(1.0)})); t122564.next();) { Value k_58307 = t122564.now();
{
(void)({ const Value t122565[] = {P15_58304, listed({listed({Value((num(k_58307) * 5.0)), Value(0.2)}), listed({Value((num(k_58307) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_58305}; call(G.spoke2_749, undefined, t122565, uint32_t(5)); });
(void)({ const Value t122566 = P15_58304; ({ const Value t122567[] = {({ const Value t122568[] = {glue({Value((num(k_58307) * 8.4)), TX(8278), Value((num(k_58307) * 13.6)), TX(8279), Value((num(k_58307) * 13.4)), TX(8280), Value((num(k_58307) * 9.2)), TX(8281)})}; call(G.shut_739, undefined, t122568, uint32_t(1)); }), e_58306}; invoke(t122566, NM(116), SITE(77916), t122567, uint32_t(2)); }); });
}
}
(void)({ const Value t122569[] = {P15_58304, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_58305}; call(G.spoke2_749, undefined, t122569, uint32_t(5)); });
(void)({ const Value t122570 = P15_58304; ({ const Value t122571[] = {({ const Value t122572[] = {TX(8282)}; call(G.shut_739, undefined, t122572, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122570, NM(116), SITE(77917), t122571, uint32_t(3)); }); });
(void)({ const Value t122573[] = {P15_58304, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim_748, undefined, t122573, uint32_t(4)); });
(void)({ const Value t122574 = P15_58304; ({ const Value t122575[] = {TX(8283), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t122574, NM(117), SITE(77918), t122575, uint32_t(4)); }); });
(void)({ const Value t122576 = P15_58304; ({ const Value t122577[] = {({ const Value t122578[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122578, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t122576, NM(116), SITE(77919), t122577, uint32_t(2)); }); });
(void)({ const Value t122579 = P15_58304; ({ const Value t122580[] = {({ const Value t122581[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122581, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t122579, NM(127), SITE(77920), t122580, uint32_t(4)); }); });
(void)({ const Value t122582 = P15_58304; ({ const Value t122583[] = {({ const Value t122584[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov4_741, undefined, t122584, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t122582, NM(117), SITE(77921), t122583, uint32_t(4)); }); });
(void)({ const Value t122585 = P15_58304; ({ const Value t122586[] = {({ const Value t122587[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122587, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t122585, NM(117), SITE(77922), t122586, uint32_t(4)); }); });
(void)({ const Value t122588 = P15_58304; ({ const Value t122589[] = {({ const Value t122590[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122590, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t122588, NM(116), SITE(77923), t122589, uint32_t(2)); }); });
(void)({ const Value t122591 = P15_58304; ({ const Value t122592[] = {({ const Value t122593[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122593, uint32_t(3)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t122591, NM(117), SITE(77924), t122592, uint32_t(4)); }); });
return undefined;
}
// front 26240
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58391 = c[0]; 
(void)({ const Value t123630 = P15_58391; ({ const Value t123631[] = {({ const Value t123632[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123632, uint32_t(4)); }), TX(70)}; invoke(t123630, NM(116), SITE(78270), t123631, uint32_t(2)); }); });
(void)({ const Value t123633 = P15_58391; ({ const Value t123634[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t123633, NM(150), SITE(78271), t123634, uint32_t(3)); }); });
(void)({ const Value t123635[] = {P15_58391, ({ const Value t123636[] = {G.E57f_764}; call(G.half_737, undefined, t123636, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint_744, undefined, t123635, uint32_t(6)); });
(void)({ const Value t123637[] = {P15_58391, ({ const Value t123638[] = {TX(8476)}; call(G.half_737, undefined, t123638, uint32_t(1)); }), ({ const Value t123639[] = {TX(8477)}; call(G.half_737, undefined, t123639, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane2_746, undefined, t123637, uint32_t(5)); });
(void)({ const Value t123640 = P15_58391; ({ const Value t123641[] = {({ const Value t123642[] = {TX(8478)}; call(G.run2_740, undefined, t123642, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123640, NM(117), SITE(78272), t123641, uint32_t(4)); }); });
(void)({ const Value t123643 = P15_58391; ({ const Value t123644[] = {({ const Value t123645[] = {TX(8479)}; call(G.run2_740, undefined, t123645, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123643, NM(117), SITE(78273), t123644, uint32_t(4)); }); });
Value b_58392 = ({ const Value t123646[] = {TX(8480)}; call(G.half_737, undefined, t123646, uint32_t(1)); });
(void)({ const Value t123647 = P15_58391; ({ const Value t123648[] = {b_58392, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t123647, NM(127), SITE(78274), t123648, uint32_t(4)); }); });
(void)({ const Value t123649 = P15_58391; ({ const Value t123650[] = {({ const Value t123651[] = {TX(8481)}; call(G.run2_740, undefined, t123651, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123649, NM(128), SITE(78275), t123650, uint32_t(4)); }); });
(void)({ const Value t123652 = P15_58391; ({ const Value t123653[] = {({ const Value t123654[] = {TX(8482)}; call(G.run2_740, undefined, t123654, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123652, NM(128), SITE(78276), t123653, uint32_t(4)); }); });
(void)({ const Value t123655 = P15_58391; ({ const Value t123656[] = {({ const Value t123657[] = {TX(8483)}; call(G.shut_739, undefined, t123657, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t123655, NM(135), SITE(78277), t123656, uint32_t(4)); }); });
(void)({ const Value t123658 = P15_58391; ({ const Value t123659[] = {({ const Value t123660[] = {TX(8484)}; call(G.half_737, undefined, t123660, uint32_t(1)); }), TX(70)}; invoke(t123658, NM(116), SITE(78278), t123659, uint32_t(2)); }); });
for (Walk t123661(listed({Value(57.6), Value(61.6)})); t123661.next();) { Value y_58394 = t123661.now();
(void)({ const Value t123662 = P15_58391; ({ const Value t123663[] = {({ const Value t123664[] = {glue({TX(8485), y_58394, TX(8486), y_58394, TX(8486), add(y_58394, Value(2.6)), TX(8487), add(y_58394, Value(2.6)), TX(253)})}; call(G.half_737, undefined, t123664, uint32_t(1)); }), y_58394, add(y_58394, Value(2.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t123662, NM(127), SITE(78279), t123663, uint32_t(4)); }); });
}
(void)({ const Value t123665 = P15_58391; ({ const Value t123666[] = {({ const Value t123667[] = {TX(8488)}; call(G.half_737, undefined, t123667, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t123665, NM(127), SITE(78280), t123666, uint32_t(4)); }); });
Value L5_58393 = TX(8489);
(void)({ const Value t123668 = P15_58391; ({ const Value t123669[] = {({ const Value t123670[] = {TX(8490)}; call(G.shut_739, undefined, t123670, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123668, NM(129), SITE(78281), t123669, uint32_t(3)); }); });
(void)({ const Value t123671 = P15_58391; ({ const Value t123672[] = {TX(117), ({ const Value t123673[] = {L5_58393}; call(G.shut_739, undefined, t123673, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t123671, NM(133), SITE(78282), t123672, uint32_t(3)); }); });
(void)({ const Value t123674 = P15_58391; ({ const Value t123675[] = {({ const Value t123676[] = {L5_58393}; call(G.shut_739, undefined, t123676, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t123674, NM(135), SITE(78283), t123675, uint32_t(4)); }); });
(void)({ const Value t123677 = P15_58391; ({ const Value t123678[] = {({ const Value t123679[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov4_741, undefined, t123679, uint32_t(3)); }), Value(0.4), TX(119), Value(0.45)}; invoke(t123677, NM(128), SITE(78284), t123678, uint32_t(4)); }); });
(void)({ const Value t123680 = P15_58391; ({ const Value t123681[] = {({ const Value t123682[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov4_741, undefined, t123682, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t123680, NM(129), SITE(78285), t123681, uint32_t(3)); }); });
(void)({ const Value t123683 = P15_58391; ({ const Value t123684[] = {({ const Value t123685[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov4_741, undefined, t123685, uint32_t(3)); }), Value(0.4), TX(119), Value(0.35)}; invoke(t123683, NM(128), SITE(78286), t123684, uint32_t(4)); }); });
for (Walk t123686(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t123686.next();) { Value x_58395 = t123686.now();
(void)({ const Value t123687 = P15_58391; ({ const Value t123688[] = {glue({TX(89), x_58395, TX(8491)}), Value(0.25), TX(119), Value(0.4)}; invoke(t123687, NM(128), SITE(78287), t123688, uint32_t(4)); }); });
}
(void)({ const Value t123689 = P15_58391; ({ const Value t123690[] = {({ const Value t123691[] = {TX(8492)}; call(G.shut_739, undefined, t123691, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t123689, NM(129), SITE(78288), t123690, uint32_t(2)); }); });
(void)({ const Value t123692 = P15_58391; ({ const Value t123693[] = {({ const Value t123694[] = {TX(8493)}; call(G.half_737, undefined, t123694, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t123692, NM(127), SITE(78289), t123693, uint32_t(4)); }); });
(void)({ const Value t123695 = P15_58391; ({ const Value t123696[] = {({ const Value t123697[] = {TX(8494)}; call(G.arch_738, undefined, t123697, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123695, NM(117), SITE(78290), t123696, uint32_t(4)); }); });
(void)({ const Value t123698 = P15_58391; ({ const Value t123699[] = {({ const Value t123700[] = {TX(8495)}; call(G.arch_738, undefined, t123700, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t123698, NM(117), SITE(78291), t123699, uint32_t(4)); }); });
(void)({ const Value t123701 = P15_58391; ({ const Value t123702[] = {({ const Value t123703[] = {TX(8496)}; call(G.shut_739, undefined, t123703, uint32_t(1)); }), TX(70)}; invoke(t123701, NM(129), SITE(78292), t123702, uint32_t(2)); }); });
(void)({ const Value t123704 = P15_58391; ({ const Value t123705[] = {TX(143), ({ const Value t123706[] = {TX(8497)}; call(G.shut_739, undefined, t123706, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t123704, NM(133), SITE(78293), t123705, uint32_t(3)); }); });
(void)({ const Value t123707 = P15_58391; ({ const Value t123708[] = {({ const Value t123709[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov4_741, undefined, t123709, uint32_t(3)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t123707, NM(128), SITE(78294), t123708, uint32_t(4)); }); });
(void)({ const Value t123710 = P15_58391; ({ const Value t123711[] = {({ const Value t123712[] = {TX(8498)}; call(G.half_737, undefined, t123712, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t123710, NM(127), SITE(78295), t123711, uint32_t(4)); }); });
(void)({ const Value t123713 = P15_58391; ({ const Value t123714[] = {({ const Value t123715[] = {TX(8499)}; call(G.shut_739, undefined, t123715, uint32_t(1)); }), TX(281)}; invoke(t123713, NM(129), SITE(78296), t123714, uint32_t(2)); }); });
for (Walk t123716(listed({Value(27.0), Value(30.0)})); t123716.next();) { Value y_58396 = t123716.now();
(void)({ const Value t123717 = P15_58391; ({ const Value t123718[] = {glue({TX(6924), y_58396, TX(8500)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t123717, NM(117), SITE(78297), t123718, uint32_t(4)); }); });
}
(void)({ const Value t123719 = P15_58391; ({ const Value t123720[] = {({ const Value t123721[] = {TX(8501)}; call(G.half_737, undefined, t123721, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t123719, NM(127), SITE(78298), t123720, uint32_t(4)); }); });
(void)({ const Value t123722 = P15_58391; ({ const Value t123723[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t123722, NM(136), SITE(78299), t123723, uint32_t(4)); }); });
(void)({ const Value t123724 = P15_58391; ({ const Value t123725[] = {({ const Value t123726[] = {TX(8502)}; call(G.run2_740, undefined, t123726, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123724, NM(128), SITE(78300), t123725, uint32_t(4)); }); });
return undefined;
}
// tyre2 27431
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58630 = c[0]; Value r4_58631 = c[1]; Value w_58632 = c[2]; Value t125948 = c[3]; if (t125948.undef()) t125948 = Value(1.0); Value kind3_58633 = t125948; 
double a2_58634 = (num(w_58632) / 2.0); double k_58635 = (num(w_58632) * (equal(kind3_58633, Value(3.0)) ? 0.3 : 0.5)); Value d_58636 = glue({TX(89), Value((-a2_58634)), TX(1), Value(k_58635), TX(90), Value((-a2_58634)), TX(8892), Value(a2_58634), TX(484), Value(a2_58634), TX(1), Value(k_58635), TX(7684), ({ const Value t125949[] = {Value(((2.0 * num(r4_58631)) - k_58635))}; call(G.R2_778, undefined, t125949, uint32_t(1)); }), TX(90), Value(a2_58634), TX(1), Value((2.0 * num(r4_58631))), TX(160), Value((2.0 * num(r4_58631))), TX(90), Value((-a2_58634)), TX(1), Value((2.0 * num(r4_58631))), TX(67), Value((-a2_58634)), TX(1), ({ const Value t125950[] = {Value(((2.0 * num(r4_58631)) - k_58635))}; call(G.R2_778, undefined, t125950, uint32_t(1)); }), TX(91)});
(void)({ const Value t125951 = P15_58630; ({ const Value t125952[] = {d_58636, TX(154)}; invoke(t125951, NM(116), SITE(79072), t125952, uint32_t(2)); }); });
(void)({ const Value t125953 = P15_58630; ({ const Value t125954[] = {d_58636, Value((-a2_58634)), Value(a2_58634), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.2), TX(70), Value(0.25)}), listed({Value(0.42), TX(92), Value(0.13)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.82), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t125953, NM(131), SITE(79073), t125954, uint32_t(4)); }); });
(void)({ const Value t125955 = P15_58630; ({ const Value t125956[] = {d_58636, Value(0.0), Value((2.0 * num(r4_58631))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t125955, NM(127), SITE(79074), t125956, uint32_t(4)); }); });

if (equal(kind3_58633, Value(1.0))) {
{ double y_58639 = 4.0; double n3_58640 = 0.0;
for (; ({ double t125958 = y_58639; (t125958 < ((2.0 * num(r4_58631)) - 9.0)); }); (void)(y_58639 = (y_58639 + 11.0)), (n3_58640 = (n3_58640 + 1.0))) {
{
double s2_58641 = (truthy(Jmod(n3_58640, 2.0)) ? (-1.0) : 1.0); double q2_58642 = ((a2_58634 * s2_58641) * f8806(y_58639, r4_58631));
(void)({ const Value t125959 = P15_58630; ({ const Value t125960[] = {glue({TX(89), ({ const Value t125961[] = {Value((q2_58642 * 0.86))}; call(G.R2_778, undefined, t125961, uint32_t(1)); }), TX(1), Value(y_58639), TX(69), ({ const Value t125962[] = {Value((q2_58642 * 0.42))}; call(G.R2_778, undefined, t125962, uint32_t(1)); }), TX(1), Value((y_58639 + 7.0)), TX(69), ({ const Value t125963[] = {Value((q2_58642 * 0.56))}; call(G.R2_778, undefined, t125963, uint32_t(1)); }), TX(1), Value((y_58639 + 9.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t125959, NM(117), SITE(79075), t125960, uint32_t(4)); }); });
(void)({ const Value t125964 = P15_58630; ({ const Value t125965[] = {glue({TX(89), ({ const Value t125966[] = {Value(((-q2_58642) * 0.8))}; call(G.R2_778, undefined, t125966, uint32_t(1)); }), TX(1), Value((y_58639 + 4.0)), TX(69), ({ const Value t125967[] = {Value(((-q2_58642) * 0.3))}; call(G.R2_778, undefined, t125967, uint32_t(1)); }), TX(1), Value((y_58639 + 10.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t125964, NM(117), SITE(79076), t125965, uint32_t(4)); }); });
}
} }
} else {
if (equal(kind3_58633, Value(2.0))) {
{
for (Walk t125968(listed({Value(0.18), Value(0.5)})); t125968.next();) { Value x_58643 = t125968.now();
(void)({ const Value t125969 = P15_58630; ({ const Value t125970[] = {glue({TX(89), ({ const Value t125971[] = {Value((a2_58634 * num(x_58643)))}; call(G.R2_778, undefined, t125971, uint32_t(1)); }), TX(1), ({ const Value t125972[] = {Value((k_58635 * 0.25))}; call(G.R2_778, undefined, t125972, uint32_t(1)); }), TX(7684), ({ const Value t125973[] = {Value(((2.0 * num(r4_58631)) - (k_58635 * 0.25)))}; call(G.R2_778, undefined, t125973, uint32_t(1)); })}), Value(0.45), TX(70), Value(0.85)}; invoke(t125969, NM(128), SITE(79077), t125970, uint32_t(4)); }); });
}
{ double y_58644 = 5.0;
for (; ({ double t125975 = y_58644; (t125975 < ((2.0 * num(r4_58631)) - 5.0)); }); (void)(y_58644 = (y_58644 + 4.0))) {
(void)({ const Value t125976 = P15_58630; ({ const Value t125977[] = {glue({TX(89), ({ const Value t125978[] = {Value((a2_58634 * 0.56))}; call(G.R2_778, undefined, t125978, uint32_t(1)); }), TX(1), Value(y_58644), TX(69), ({ const Value t125979[] = {Value((a2_58634 * 0.9))}; call(G.R2_778, undefined, t125979, uint32_t(1)); }), TX(1), Value((y_58644 + 1.8))}), Value(0.45), TX(70), Value(0.7)}; invoke(t125976, NM(128), SITE(79078), t125977, uint32_t(4)); }); });
} }
}
} else {
{ double y_58645 = 1.0; double n3_58646 = 0.0;
for (; ({ double t125981 = y_58645; (t125981 < ((2.0 * num(r4_58631)) - 2.0)); }); (void)(y_58645 = (y_58645 + 4.2)), (n3_58646 = (n3_58646 + 1.0))) {
{
(void)({ const Value t125982 = P15_58630; ({ const Value t125983[] = {({ const Value t125984[] = {Value((truthy(Jmod(n3_58646, 2.0)) ? 0.0 : (num(w_58632) * 0.1))), ({ const Value t125985[] = {Value(y_58645)}; call(G.R2_778, undefined, t125985, uint32_t(1)); }), Value((truthy(Jmod(n3_58646, 2.0)) ? (num(w_58632) * 0.16) : (num(w_58632) * 0.17))), Value(2.7), Value(0.4)}; call(G.box4_742, undefined, t125984, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t125982, NM(129), SITE(79079), t125983, uint32_t(2)); }); });
(void)({ const Value t125986 = P15_58630; ({ const Value t125987[] = {({ const Value t125988[] = {Value((num(w_58632) * 0.34)), ({ const Value t125989[] = {Value((y_58645 + 1.2))}; call(G.R2_778, undefined, t125989, uint32_t(1)); }), Value((num(w_58632) * 0.2)), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t125988, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t125986, NM(129), SITE(79080), t125987, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
// band3 28255
Value w8850(const Call& c) { (void)c;     Value P15_58811 = c[0]; Value d_58812 = c[1]; Value y02_58813 = c[2]; Value ym_58814 = c[3]; Value y12_58815 = c[4]; Value col_58816 = c[5]; Value a2_58817 = c[6]; 
return ({ const Value t126621 = P15_58811; ({ const Value t126622[] = {d_58812, y02_58813, y12_58815, listed({listed({Value(0.0), col_58816, Value(0.0)}), listed({Value(({ double t126623 = (num(ym_58814) - num(y02_58813)); (t126623 / (num(y12_58815) - num(y02_58813))); })), col_58816, a2_58817}), listed({Value(1.0), col_58816, Value(0.0)})})}; invoke(t126621, NM(127), SITE(79304), t126622, uint32_t(4)); }); });
}
// p 29104
Value f8885(Value r4_59008, double t_59009, double c2_59004, double s2_59005) { 
return glue({({ const Value t128019 = Value(((num(r4_59008) * c2_59004) - (t_59009 * s2_59005))); ({ const Value t128020[] = {Value(2.0)}; invoke(t128019, NM(437), SITE(79862), t128020, uint32_t(1)); }); }), TX(1), ({ const Value t128021 = Value(((num(r4_59008) * s2_59005) + (t_59009 * c2_59004))); ({ const Value t128022[] = {Value(2.0)}; invoke(t128021, NM(437), SITE(79863), t128022, uint32_t(1)); }); })});
}
// bonnet 29212
Value w8889(const Call& c) { (void)c;     Value P15_59031 = c[0]; 
(void)({ const Value t128172 = P15_59031; ({ const Value t128173[] = {TX(9338), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128172, NM(127), SITE(79927), t128173, uint32_t(4)); }); });
(void)({ const Value t128174 = P15_59031; ({ const Value t128175[] = {TX(9339), Value(0.4), TX(123), Value(0.6)}; invoke(t128174, NM(117), SITE(79928), t128175, uint32_t(4)); }); });
return undefined;
}
// el 29776
Value w8919(const Call& c) { (void)c;     Value x_59202 = c[0]; Value y_59203 = c[1]; Value a2_59204 = c[2]; Value t129139 = c[3]; if (t129139.undef()) t129139 = a2_59204; Value b_59205 = t129139; 
return glue({TX(89), Value((num(x_59202) - num(a2_59204))), TX(1), y_59203, TX(6931), a2_59204, TX(1), b_59205, TX(2757), Value((2.0 * num(a2_59204))), TX(6932), a2_59204, TX(1), b_59205, TX(2757), Value(((-2.0) * num(a2_59204))), TX(6905)});
}
// rear 30312
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59344 = c[0]; 
(void)({ const Value t130090 = P15_59344; ({ const Value t130091[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t130090, NM(150), SITE(80683), t130091, uint32_t(3)); }); });
(void)({ const Value t130092 = P15_59344; ({ const Value t130093[] = {TX(9728), TX(70)}; invoke(t130092, NM(116), SITE(80684), t130093, uint32_t(2)); }); });
(void)({ const Value t130094[] = {P15_59344, ({ const Value t130095[] = {G.S27_856}; call(G.hull2_835, undefined, t130095, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1470), {Value(0.45), Value(0.4)})}; call(G.shell2_839, undefined, t130094, uint32_t(5)); });
(void)({ const Value t130096[] = {P15_59344, ({ const Value t130097[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130097, uint32_t(1)); }), ({ const Value t130098[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull2_835, undefined, t130098, uint32_t(1)); }), Value(99.0), Value(115.0)}; call(G.pane4_840, undefined, t130096, uint32_t(5)); });
(void)({ const Value t130099 = P15_59344; ({ const Value t130100[] = {({ const Value t130101[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130101, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t130099, NM(117), SITE(80685), t130100, uint32_t(4)); }); });
(void)({ const Value t130102 = P15_59344; ({ const Value t130103[] = {({ const Value t130104[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull2_835, undefined, t130104, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130102, NM(127), SITE(80686), t130103, uint32_t(4)); }); });
(void)({ const Value t130105 = P15_59344; ({ const Value t130106[] = {({ const Value t130107[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull2_835, undefined, t130107, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t130105, NM(117), SITE(80687), t130106, uint32_t(4)); }); });
(void)({ const Value t130108 = P15_59344; ({ const Value t130109[] = {TX(9729), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130108, NM(135), SITE(80688), t130109, uint32_t(4)); }); });
(void)({ const Value t130110 = P15_59344; ({ const Value t130111[] = {({ const Value t130112[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_838, undefined, t130112, uint32_t(4)); }), TX(70)}; invoke(t130110, NM(116), SITE(80689), t130111, uint32_t(2)); }); });
(void)({ const Value t130113 = P15_59344; ({ const Value t130114[] = {({ const Value t130115[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130115, uint32_t(4)); }), TX(116)}; invoke(t130113, NM(116), SITE(80690), t130114, uint32_t(2)); }); });
(void)({ const Value t130116 = P15_59344; ({ const Value t130117[] = {({ const Value t130118[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130118, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t130116, NM(127), SITE(80691), t130117, uint32_t(4)); }); });
(void)({ const Value t130119 = P15_59344; ({ const Value t130120[] = {({ const Value t130121[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t130121, uint32_t(5)); }), TX(116)}; invoke(t130119, NM(116), SITE(80692), t130120, uint32_t(2)); }); });
(void)({ const Value t130122[] = {P15_59344, TX(9730), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(0.45), TX(1971), Value(0.45)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; call(G.side3_843, undefined, t130122, uint32_t(5)); });
Value T6_59345 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_59346 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t130123 = P15_59344; ({ const Value t130124[] = {({ const Value t130125[] = {T6_59345}; call(G.hull2_835, undefined, t130125, uint32_t(1)); }), TX(120)}; invoke(t130123, NM(116), SITE(80693), t130124, uint32_t(2)); }); });
(void)({ const Value t130126 = P15_59344; ({ const Value t130127[] = {({ const Value t130128[] = {T6_59345}; call(G.hull2_835, undefined, t130128, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.25), TX(120), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130126, NM(127), SITE(80694), t130127, uint32_t(4)); }); });
(void)({ const Value t130129 = P15_59344; ({ const Value t130130[] = {({ const Value t130131[] = {T6_59345}; call(G.hull2_835, undefined, t130131, uint32_t(1)); }), Value(0.45), TX(123), Value(0.45)}; invoke(t130129, NM(117), SITE(80695), t130130, uint32_t(4)); }); });
(void)({ const Value t130132 = P15_59344; ({ const Value t130133[] = {({ const Value t130134[] = {I2_59346}; call(G.hull2_835, undefined, t130134, uint32_t(1)); }), TX(281)}; invoke(t130132, NM(116), SITE(80696), t130133, uint32_t(2)); }); });
(void)({ const Value t130135 = P15_59344; ({ const Value t130136[] = {({ const Value t130137[] = {I2_59346}; call(G.hull2_835, undefined, t130137, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(120), Value(0.9)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(0.86), TX(1971), Value(0.55)}), listed({Value(1.0), TX(1971), Value(0.95)})})}; invoke(t130135, NM(127), SITE(80697), t130136, uint32_t(4)); }); });
(void)({ const Value t130138 = P15_59344; ({ const Value t130139[] = {({ const Value t130140[] = {I2_59346}; call(G.hull2_835, undefined, t130140, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t130138, NM(117), SITE(80698), t130139, uint32_t(4)); }); });
for (Walk t130141(listed({Value(51.6)})); t130141.next();) { Value x_59347 = t130141.now();
{
(void)({ const Value t130142 = P15_59344; ({ const Value t130143[] = {({ const Value t130144[] = {x_59347, Value(65.6), Value(4.3)}; call(G.el_838, undefined, t130144, uint32_t(3)); }), TX(70)}; invoke(t130142, NM(129), SITE(80699), t130143, uint32_t(2)); }); });
(void)({ const Value t130145 = P15_59344; ({ const Value t130146[] = {({ const Value t130147[] = {x_59347, Value(65.6), Value(4.0)}; call(G.el_838, undefined, t130147, uint32_t(3)); }), TX(116)}; invoke(t130145, NM(129), SITE(80700), t130146, uint32_t(2)); }); });
(void)({ const Value t130148 = P15_59344; ({ const Value t130149[] = {TX(143), ({ const Value t130150[] = {x_59347, Value(65.6), Value(3.2)}; call(G.el_838, undefined, t130150, uint32_t(3)); })}; invoke(t130148, NM(133), SITE(80701), t130149, uint32_t(2)); }); });
(void)({ const Value t130151 = P15_59344; ({ const Value t130152[] = {({ const Value t130153[] = {x_59347, Value(57.0), Value(4.3)}; call(G.el_838, undefined, t130153, uint32_t(3)); }), TX(70)}; invoke(t130151, NM(129), SITE(80702), t130152, uint32_t(2)); }); });
(void)({ const Value t130154 = P15_59344; ({ const Value t130155[] = {({ const Value t130156[] = {x_59347, Value(57.0), Value(4.0)}; call(G.el_838, undefined, t130156, uint32_t(3)); }), TX(116)}; invoke(t130154, NM(129), SITE(80703), t130155, uint32_t(2)); }); });
(void)({ const Value t130157 = P15_59344; ({ const Value t130158[] = {TX(60), ({ const Value t130159[] = {x_59347, Value(57.0), Value(3.4)}; call(G.el_838, undefined, t130159, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t130157, NM(133), SITE(80704), t130158, uint32_t(3)); }); });
for (Walk t130160(listed({Value(57.0), Value(65.6)})); t130160.next();) { Value y_59348 = t130160.now();
{
(void)({ const Value t130161 = P15_59344; ({ const Value t130162[] = {({ const Value t130163[] = {x_59347, y_59348, Value(1.9)}; call(G.el_838, undefined, t130163, uint32_t(3)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t130161, NM(128), SITE(80705), t130162, uint32_t(4)); }); });
(void)({ const Value t130164 = P15_59344; ({ const Value t130165[] = {glue({TX(89), Value((num(x_59347) - 2.0)), TX(1), add(y_59348, Value(1.0)), TX(90), Value((num(x_59347) - 1.0)), TX(1), add(y_59348, Value(2.6)), TX(67), add(x_59347, Value(1.0)), TX(1), add(y_59348, Value(2.4)), TX(90), Value((num(x_59347) - 0.6)), TX(1), add(y_59348, Value(1.6)), TX(67), Value((num(x_59347) - 2.0)), TX(1), add(y_59348, Value(1.0)), TX(91)}), TX(92), Value(0.5)}; invoke(t130164, NM(129), SITE(80706), t130165, uint32_t(3)); }); });
}
}
(void)({ const Value t130166 = P15_59344; ({ const Value t130167[] = {({ const Value t130168[] = {Value((num(x_59347) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_837, undefined, t130168, uint32_t(5)); }), TX(116)}; invoke(t130166, NM(129), SITE(80707), t130167, uint32_t(2)); }); });
(void)({ const Value t130169 = P15_59344; ({ const Value t130170[] = {({ const Value t130171[] = {Value((num(x_59347) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_837, undefined, t130171, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t130169, NM(129), SITE(80708), t130170, uint32_t(2)); }); });
}
}
(void)({ const Value t130172 = P15_59344; ({ const Value t130173[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t130172, NM(136), SITE(80709), t130173, uint32_t(4)); }); });
(void)({ const Value t130174 = P15_59344; ({ const Value t130175[] = {({ const Value t130176[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_838, undefined, t130176, uint32_t(3)); }), TX(128)}; invoke(t130174, NM(129), SITE(80710), t130175, uint32_t(2)); }); });
(void)({ const Value t130177 = P15_59344; ({ const Value t130178[] = {({ const Value t130179[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_838, undefined, t130179, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t130177, NM(129), SITE(80711), t130178, uint32_t(3)); }); });
(void)({ const Value t130180 = P15_59344; ({ const Value t130181[] = {TX(9731), TX(70)}; invoke(t130180, NM(116), SITE(80712), t130181, uint32_t(2)); }); });
for (Walk t130182(listed({Value(41.0), Value(48.6)})); t130182.next();) { Value x_59349 = t130182.now();
{
(void)({ const Value t130183 = P15_59344; ({ const Value t130184[] = {x_59349, Value(27.4), Value(4.1)}; invoke(t130183, NM(153), SITE(80713), t130184, uint32_t(3)); }); });
}
}
(void)({ const Value t130185 = P15_59344; ({ const Value t130186[] = {({ const Value t130187[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_838, undefined, t130187, uint32_t(3)); }), Value(0.9), TX(128), Value(1.0)}; invoke(t130185, NM(117), SITE(80714), t130186, uint32_t(4)); }); });
return undefined;
}
// rear 31821
Value w9015(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59748 = c[0]; 
Value D11_59749 = ({ const Value t132588[] = {G.B37_873}; call(G.sym_803, undefined, t132588, uint32_t(1)); });
(void)({ const Value t132589 = P15_59748; ({ const Value t132590[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t132589, NM(150), SITE(81651), t132590, uint32_t(3)); }); });
(void)({ const Value t132591[] = {P15_59748, Value(118.0), Value(14.0), Value(30.0)}; call(G.under2_809, undefined, t132591, uint32_t(4)); });
Value X_59750 = TX(10201);
(void)({ const Value t132592 = P15_59748; ({ const Value t132593[] = {X_59750, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(129)})})}; invoke(t132592, NM(127), SITE(81652), t132593, uint32_t(4)); }); });
(void)({ const Value t132594 = P15_59748; ({ const Value t132595[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t132594, NM(153), SITE(81653), t132595, uint32_t(5)); }); });
(void)({ const Value t132596 = P15_59748; ({ const Value t132597[] = {D11_59749}; invoke(t132596, NM(116), SITE(81654), t132597, uint32_t(1)); }); });
(void)({ const Value t132598[] = {P15_59748, D11_59749, Value(83.2), Value(30.0), Value(133.0)}; call(G.round6_807, undefined, t132598, uint32_t(5)); });
if (!truthy(get(get(P15_59748, NM(171), SITE(81655)), NM(1185), SITE(81656)))) {
(void)({ const Value t132599 = P15_59748; ({ const Value t132600[] = {TX(10202), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t132599, NM(129), SITE(81657), t132600, uint32_t(3)); }); });
}
if (!truthy(get(get(P15_59748, NM(171), SITE(81658)), NM(1185), SITE(81659)))) {
{
Value V5_59756 = TX(10203);
(void)({ const Value t132601 = P15_59748; ({ const Value t132602[] = {V5_59756, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t132601, NM(129), SITE(81660), t132602, uint32_t(2)); }); });
for (Walk t132603(listed({Value(87.0), Value(89.6), Value(92.2)})); t132603.next();) { Value y_59757 = t132603.now();
(void)({ const Value t132604 = P15_59748; ({ const Value t132605[] = {glue({TX(10204), y_59757, TX(69), Value((69.4 - ((num(y_59757) - 87.0) * 0.56))), TX(1), y_59757}), Value(0.5), TX(70), Value(0.9)}; invoke(t132604, NM(128), SITE(81661), t132605, uint32_t(4)); }); });
}
(void)({ const Value t132606 = P15_59748; ({ const Value t132607[] = {V5_59756, Value(0.35), TX(123), Value(0.7)}; invoke(t132606, NM(128), SITE(81662), t132607, uint32_t(4)); }); });
}
}
(void)({ const Value t132608 = P15_59748; ({ const Value t132609[] = {TX(10205), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(281), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t132608, NM(135), SITE(81663), t132609, uint32_t(4)); }); });
(void)({ const Value t132610 = P15_59748; ({ const Value t132611[] = {TX(10206), Value(0.5), TX(123), Value(0.8)}; invoke(t132610, NM(128), SITE(81664), t132611, uint32_t(4)); }); });
(void)({ const Value t132612 = P15_59748; ({ const Value t132613[] = {TX(10207), Value(0.5), TX(123), Value(0.7)}; invoke(t132612, NM(117), SITE(81665), t132613, uint32_t(4)); }); });
Value W9_59751 = TX(10208);
(void)({ const Value t132614[] = {P15_59748, W9_59751, TX(10209), Value(100.0), Value(125.0)}; call(G.pane3_810, undefined, t132614, uint32_t(5)); });
(void)({ const Value t132615 = P15_59748; ({ const Value t132616[] = {W9_59751, Value(0.5), TX(119), Value(0.8)}; invoke(t132615, NM(117), SITE(81666), t132616, uint32_t(4)); }); });
{ double y_59758 = 103.0;
for (; (y_59758 < 124.0); (void)(y_59758 = (y_59758 + 3.0))) {
(void)({ const Value t132618 = P15_59748; ({ const Value t132619[] = {glue({TX(10210), Value(y_59758), TX(125), Value((y_59758 + 1.4)), TX(10211), Value(y_59758)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t132618, NM(117), SITE(81667), t132619, uint32_t(4)); }); });
} }
Value L5_59752 = TX(10212);
(void)({ const Value t132620 = P15_59748; ({ const Value t132621[] = {L5_59752, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132620, NM(127), SITE(81668), t132621, uint32_t(4)); }); });
(void)({ const Value t132622 = P15_59748; ({ const Value t132623[] = {TX(10213), Value(0.35), TX(113), Value(0.7)}; invoke(t132622, NM(117), SITE(81669), t132623, uint32_t(4)); }); });
(void)({ const Value t132624 = P15_59748; ({ const Value t132625[] = {TX(10214), Value(0.55), TX(123), Value(0.85)}; invoke(t132624, NM(117), SITE(81670), t132625, uint32_t(4)); }); });
(void)({ const Value t132626 = P15_59748; ({ const Value t132627[] = {({ const Value t132628[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_805, undefined, t132628, uint32_t(4)); }), TX(152)}; invoke(t132626, NM(116), SITE(81671), t132627, uint32_t(2)); }); });
(void)({ const Value t132629 = P15_59748; ({ const Value t132630[] = {({ const Value t132631[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_805, undefined, t132631, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t132629, NM(116), SITE(81672), t132630, uint32_t(2)); }); });
(void)({ const Value t132632 = P15_59748; ({ const Value t132633[] = {({ const Value t132634[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132634, uint32_t(3)); }), TX(70)}; invoke(t132632, NM(116), SITE(81673), t132633, uint32_t(2)); }); });
(void)({ const Value t132635 = P15_59748; ({ const Value t132636[] = {({ const Value t132637[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132637, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132635, NM(117), SITE(81674), t132636, uint32_t(4)); }); });
(void)({ const Value t132638 = P15_59748; ({ const Value t132639[] = {({ const Value t132640[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box5_806, undefined, t132640, uint32_t(5)); }), TX(152), Value(0.9)}; invoke(t132638, NM(116), SITE(81675), t132639, uint32_t(3)); }); });
(void)({ const Value t132641 = P15_59748; ({ const Value t132642[] = {({ const Value t132643[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box5_806, undefined, t132643, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t132641, NM(116), SITE(81676), t132642, uint32_t(2)); }); });
(void)({ const Value t132644 = P15_59748; ({ const Value t132645[] = {TX(10215), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t132644, NM(127), SITE(81677), t132645, uint32_t(4)); }); });
Value R6_59753 = TX(10216);
(void)({ const Value t132646 = P15_59748; ({ const Value t132647[] = {R6_59753, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.7), TX(281), Value(0.26)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t132646, NM(127), SITE(81678), t132647, uint32_t(4)); }); });
(void)({ const Value t132648 = P15_59748; ({ const Value t132649[] = {TX(10217), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t132648, NM(135), SITE(81679), t132649, uint32_t(4)); }); });
(void)({ const Value t132650 = P15_59748; ({ const Value t132651[] = {R6_59753, Value(0.35), TX(123), Value(0.5)}; invoke(t132650, NM(117), SITE(81680), t132651, uint32_t(4)); }); });
(void)({ const Value t132652 = P15_59748; ({ const Value t132653[] = {({ const Value t132654[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t132654, uint32_t(5)); }), TX(70)}; invoke(t132652, NM(116), SITE(81681), t132653, uint32_t(2)); }); });
Value T6_59754 = TX(10218);
(void)({ const Value t132655 = P15_59748; ({ const Value t132656[] = {T6_59754, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t132655, NM(129), SITE(81682), t132656, uint32_t(2)); }); });
(void)({ const Value t132657 = P15_59748; ({ const Value t132658[] = {T6_59754, Value(0.4), TX(123), Value(0.8)}; invoke(t132657, NM(128), SITE(81683), t132658, uint32_t(4)); }); });
(void)({ const Value t132659 = P15_59748; ({ const Value t132660[] = {TX(60), TX(10219), listed({Value(132.0), Value(18.0), Value(22.0)})}; invoke(t132659, NM(133), SITE(81684), t132660, uint32_t(3)); }); });
(void)({ const Value t132661 = P15_59748; ({ const Value t132662[] = {TX(10220), listed({Value(150.0), Value(26.0), Value(28.0)}), Value(0.8)}; invoke(t132661, NM(129), SITE(81685), t132662, uint32_t(3)); }); });
for (Walk t132663(listed({Value(44.8), Value(57.6)})); t132663.next();) { Value x_59759 = t132663.now();
(void)({ const Value t132664 = P15_59748; ({ const Value t132665[] = {glue({TX(89), x_59759, TX(10221), x_59759, TX(10222)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t132664, NM(128), SITE(81686), t132665, uint32_t(4)); }); });
}
{ double y_59760 = 70.0;
for (; (y_59760 < 78.0); (void)(y_59760 = (y_59760 + 1.3))) {
(void)({ const Value t132667 = P15_59748; ({ const Value t132668[] = {glue({TX(10223), Value(y_59760), TX(69), Value((70.0 - (Jmax(0.0, (y_59760 - 70.0)) * 0.95))), TX(1), Value(y_59760)}), Value(0.2), TX(70), Value(0.35)}; invoke(t132667, NM(128), SITE(81687), t132668, uint32_t(4)); }); });
} }
(void)({ const Value t132669 = P15_59748; ({ const Value t132670[] = {TX(143), TX(10224), listed({Value(204.0), Value(92.0), Value(26.0)})}; invoke(t132669, NM(133), SITE(81688), t132670, uint32_t(3)); }); });
(void)({ const Value t132671 = P15_59748; ({ const Value t132672[] = {TX(144), TX(10225), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t132671, NM(133), SITE(81689), t132672, uint32_t(3)); }); });
(void)({ const Value t132673 = P15_59748; ({ const Value t132674[] = {TX(10226), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.24)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t132673, NM(135), SITE(81690), t132674, uint32_t(4)); }); });
(void)({ const Value t132675 = P15_59748; ({ const Value t132676[] = {TX(10227), Value(0.7), TX(70), Value(0.9)}; invoke(t132675, NM(128), SITE(81691), t132676, uint32_t(4)); }); });
(void)({ const Value t132677 = P15_59748; ({ const Value t132678[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t132677, NM(136), SITE(81692), t132678, uint32_t(4)); }); });
(void)({ const Value t132679 = P15_59748; ({ const Value t132680[] = {TX(10228), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t132679, NM(127), SITE(81693), t132680, uint32_t(4)); }); });
Value U2_59755 = ({ const Value t132681[] = {TX(10229)}; call(G.sym_803, undefined, t132681, uint32_t(1)); });
(void)({ const Value t132682 = P15_59748; ({ const Value t132683[] = {U2_59755, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t132682, NM(116), SITE(81694), t132683, uint32_t(2)); }); });
(void)({ const Value t132684 = P15_59748; ({ const Value t132685[] = {U2_59755, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.3), TX(70), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t132684, NM(127), SITE(81695), t132685, uint32_t(4)); }); });
(void)({ const Value t132686 = P15_59748; ({ const Value t132687[] = {TX(10230), Value(0.5), TX(70), Value(0.9)}; invoke(t132686, NM(117), SITE(81696), t132687, uint32_t(4)); }); });
(void)({ const Value t132688 = P15_59748; ({ const Value t132689[] = {TX(10231), Value(0.4), TX(152), Value(0.55)}; invoke(t132688, NM(117), SITE(81697), t132689, uint32_t(4)); }); });
(void)({ const Value t132690 = P15_59748; ({ const Value t132691[] = {TX(10232), Value(0.9), TX(70), Value(0.95)}; invoke(t132690, NM(117), SITE(81698), t132691, uint32_t(4)); }); });
(void)({ const Value t132692 = P15_59748; ({ const Value t132693[] = {TX(10233), Value(0.4), TX(129), Value(0.8)}; invoke(t132692, NM(117), SITE(81699), t132693, uint32_t(4)); }); });
(void)({ const Value t132694 = P15_59748; ({ const Value t132695[] = {TX(10234), TX(70), Value(0.45)}; invoke(t132694, NM(129), SITE(81700), t132695, uint32_t(3)); }); });
(void)({ const Value t132696 = P15_59748; ({ const Value t132697[] = {TX(10235), Value(0.35), TX(129), Value(0.55)}; invoke(t132696, NM(128), SITE(81701), t132697, uint32_t(4)); }); });
(void)({ const Value t132698 = P15_59748; ({ const Value t132699[] = {U2_59755, Value(0.35), TX(123), Value(0.8)}; invoke(t132698, NM(117), SITE(81702), t132699, uint32_t(4)); }); });
(void)({ const Value t132700 = P15_59748; ({ const Value t132701[] = {({ const Value t132702[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t132702, uint32_t(5)); }), TX(70)}; invoke(t132700, NM(129), SITE(81703), t132701, uint32_t(2)); }); });
return undefined;
}
// bonnet 33465
Value w9063(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60173 = c[0]; 
Value d_60174 = ({ const Value t135518[] = {TX(10783)}; call(G.shut_739, undefined, t135518, uint32_t(1)); });
(void)({ const Value t135519 = P15_60173; ({ const Value t135520[] = {d_60174}; invoke(t135519, NM(116), SITE(82780), t135520, uint32_t(1)); }); });
(void)({ const Value t135521 = P15_60173; ({ const Value t135522[] = {d_60174, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135521, NM(127), SITE(82781), t135522, uint32_t(4)); }); });
(void)({ const Value t135523 = P15_60173; ({ const Value t135524[] = {({ const Value t135525[] = {TX(10784)}; call(G.run2_740, undefined, t135525, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135523, NM(117), SITE(82782), t135524, uint32_t(4)); }); });
(void)({ const Value t135526 = P15_60173; ({ const Value t135527[] = {({ const Value t135528[] = {TX(10785)}; call(G.run2_740, undefined, t135528, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135526, NM(117), SITE(82783), t135527, uint32_t(4)); }); });
(void)({ const Value t135529 = P15_60173; ({ const Value t135530[] = {({ const Value t135531[] = {TX(10786)}; call(G.run2_740, undefined, t135531, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t135529, NM(117), SITE(82784), t135530, uint32_t(4)); }); });
return undefined;
}
// D11 35623
double f9215(Value p_61020, Value q2_61021) { 
return ({ const double t139580 = ({ double t139579 = ({ Value t139577 = element(p_61020, 0.0); (num(t139577) - num(element(q2_61021, 0.0))); }); Jhypot(t139579, ({ Value t139578 = element(p_61020, 1.0); (num(t139578) - num(element(q2_61021, 1.0))); })); }); truthy(t139580) ? t139580 : 0.000001; });
}
// function 35806
Value w9258(const Call& c) { (void)c;     Value p_61260 = c[0]; 
return element(p_61260, 1.0);
}
// opener 36115
Value w9277(const Call& c) { (void)c;     Value D11_61316 = c[0]; Value b_61317 = c[1]; Value h4_61318 = c[2]; Value t140349 = c[3]; if (t140349.undef()) t140349 = TX(152); Value col_61319 = t140349; Value t140350 = c[4]; if (t140350.undef()) t140350 = Value(9.0); Value w_61320 = t140350; 
(void)({ const Value t140351 = D11_61316; ({ const Value t140352[] = {({ const Value t140353 = D11_61316; ({ const Value t140354[] = {b_61317, h4_61318, add(b_61317, w_61320), add(h4_61318, Value(5.0)), Value(1.6)}; invoke(t140353, NM(476), SITE(84444), t140354, uint32_t(5)); }); }), TX(70)}; invoke(t140351, NM(116), SITE(84445), t140352, uint32_t(2)); }); });
(void)({ const Value t140355 = D11_61316; ({ const Value t140356[] = {({ const Value t140357 = D11_61316; ({ const Value t140358[] = {add(b_61317, Value(1.2)), add(h4_61318, Value(1.0)), Value((num(add(b_61317, w_61320)) - 1.0)), add(h4_61318, Value(3.2)), Value(0.9)}; invoke(t140357, NM(476), SITE(84446), t140358, uint32_t(5)); }); }), col_61319, Value(1.0), Value(1.2)}; invoke(t140355, NM(116), SITE(84447), t140356, uint32_t(4)); }); });
(void)({ const Value t140359 = D11_61316; ({ const Value t140360[] = {listed({listed({add(b_61317, Value(1.6)), add(h4_61318, Value(1.3))}), listed({Value((num(add(b_61317, w_61320)) - 1.4)), add(h4_61318, Value(1.3))})}), Value(0.3), TX(92), Value(0.4), Value(1.2)}; invoke(t140359, NM(117), SITE(84448), t140360, uint32_t(5)); }); });
return undefined;
}
// line10 38673
Value f9479(Value a2_62017, Value b_62018, Value d_62019, Value up6_62020, bool on14_62021_p, Value zb_61980, Value edge7_61994, Value c2_61987, Value PX_61992, Value PY_61993, Value high4_61995, Value dX_61996, Value X0_61998, Value O2_61997) { Box* on14_62021 = box(Value(on14_62021_p)); 
double s2_62023 = (less(b_62018, a2_62017, 1) ? 1.0 : (-1.0));
(void)f9480(a2_62017, zb_61980, edge7_61994, d_62019, c2_61987, on14_62021, PX_61992, PY_61993, high4_61995, up6_62020);
double j_62024 = (less(d_62019, Value(4.0), 1) ? 4.0 : 1.0); double g_62025 = (j_62024 * num(dX_61996)); Value o_62026 = (less(d_62019, Value(4.0), 1) ? Value((std::floor((num(X0_61998) / g_62025)) * g_62025)) : O2_61997);
{ double i_62029 = ((s2_62023 > 0.0) ? (std::floor(((num(a2_62017) - num(o_62026)) / g_62025)) + 1.0) : (std::ceil(((num(a2_62017) - num(o_62026)) / g_62025)) - 1.0));
for (; ((s2_62023 > 0.0) ? less(add(o_62026, Value((i_62029 * g_62025))), b_62018, 0) : less(add(o_62026, Value((i_62029 * g_62025))), b_62018, 1)); (void)(i_62029 = (i_62029 + s2_62023))) {
(void)f9480(add(o_62026, Value((i_62029 * g_62025))), zb_61980, edge7_61994, d_62019, c2_61987, on14_62021, PX_61992, PY_61993, high4_61995, up6_62020);
} }
(void)f9480(b_62018, zb_61980, edge7_61994, d_62019, c2_61987, on14_62021, PX_61992, PY_61993, high4_61995, up6_62020);
return undefined;
}
// function 40787
Value w9612(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_62741 = c.fn->held_()[0]; const Value b_62742 = c.fn->held_()[1]; const Value go4_62735 = c.fn->held_()[2];  Value q2_62745 = c[0]; 
return ({ const Value t144055[] = {element(a2_62741, q2_62745), element(b_62742, q2_62745), go4_62735}; call(G.mix3_265, undefined, t144055, uint32_t(3)); });
}
// hi 40817
Value f9623(double X_62809, Value dx_62764, Value i0_62761, Value N8_62762, Value Y_62766) { Globals& G = *now_; 
Value u_62810 = ({ const Value t144251[] = {Value(((X_62809 / num(dx_62764)) - num(i0_62761))), Value(0.0), Value((num(N8_62762) - 1.001))}; call(G.clamp4_264, undefined, t144251, uint32_t(3)); }); double j_62811 = double(i32(num(u_62810)) | i32(0.0));
return ({ const Value t144252[] = {element(Y_62766, j_62811), element(Y_62766, (j_62811 + 1.0)), Value((num(u_62810) - j_62811))}; call(G.mix3_265, undefined, t144252, uint32_t(3)); });
}
// hives 41056
Value w9634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62869 = c[0]; Value q2_62870 = c[1]; Value T6_62871 = c[2]; 
double n3_62872 = (5.0 + double(i32((num(({ const Value t144292 = T6_62871; ({ const Value t144293[] = {Value(1.0)}; invoke(t144292, NM(61), SITE(86967), t144293, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62873 = 0.0;
for (; (e_62873 < n3_62872); (e_62873 = (e_62873 + 1.0))) {
{
const Value t144298 = listOf(({ const Value t144295 = T6_62871; ({ const Value t144296[] = {({ Value t144297 = get(T6_62871, NM(477), SITE(86968)); add(t144297, Value(((e_62873 - (n3_62872 / 2.0)) * 1.05))); })}; invoke(t144295, NM(81), SITE(86969), t144296, uint32_t(1)); }); })); Value x_62874 = element(t144298, 0.0); Value y_62875 = element(t144298, 1.0); Value m3_62876 = get(T6_62871, NM(302), SITE(86970)); Value P15_62877 = ({ const Value t144299[] = {K2_62869, x_62874, y_62875, m3_62876, get(T6_62871, NM(190), SITE(86971))}; call(G.pen_1193, undefined, t144299, uint32_t(5)); });
(void)({ const double t144300 = 0.9; set(get(K2_62869, NM(186), SITE(86972)), NM(290), Value(t144300), SITE(86973)); t144300; });
(void)({ const Value t144301 = P15_62877; ({ const Value t144302[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t144303 = T6_62871; ({ const Value t144304[] = {({ Value t144306 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t144306, double(i32((num(({ const Value t144305[] = {get(q2_62870, NM(495), SITE(86974)), Value(e_62873)}; call(G.hash_268, undefined, t144305, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t144303, NM(204), SITE(86975), t144304, uint32_t(1)); }); })}; invoke(t144301, NM(476), SITE(86976), t144302, uint32_t(5)); }); });
(void)({ const Value t144307 = P15_62877; ({ const Value t144308[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t144309 = T6_62871; ({ const Value t144310[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t144309, NM(204), SITE(86977), t144310, uint32_t(1)); }); })}; invoke(t144307, NM(476), SITE(86978), t144308, uint32_t(5)); }); });
}
} }
return undefined;
}
// poly2 41715
Value f9708(Value l_63234, Value q2_63235, Value line10_63236, Value c2_63209, Value K2_63205) { if (missing(line10_63236)) line10_63236 = Value(true); 
(void)({ const Value t145271 = c2_63209; invoke(t145271, NM(119), SITE(87532), nullptr, uint32_t(0)); });
(void)({ const Value t145272 = l_63234; ({ const Value t145273[] = {Value(function(w9709, "", 2, {c2_63209}, 2))}; invoke(t145272, NM(21), SITE(87533), t145273, uint32_t(1)); }); });
(void)({ const Value t145274 = c2_63209; invoke(t145274, NM(277), SITE(87534), nullptr, uint32_t(0)); });
(void)({ const Value t145275 = q2_63235; set(c2_63209, NM(27), t145275, SITE(87535)); t145275; });
(void)({ const Value t145276 = c2_63209; invoke(t145276, NM(204), SITE(87536), nullptr, uint32_t(0)); });
if (truthy(line10_63236)) {
{
(void)({ const Value t145279 = ({ const Value t145277 = K2_63205; ({ const Value t145278[] = {get(K2_63205, NM(49), SITE(87537)), Value(0.5)}; invoke(t145277, NM(555), SITE(87538), t145278, uint32_t(2)); }); }); set(c2_63209, NM(289), t145279, SITE(87539)); t145279; });
(void)({ const double t145280 = 0.8; set(c2_63209, NM(290), Value(t145280), SITE(87540)); t145280; });
(void)({ const Value t145281 = c2_63209; invoke(t145281, NM(291), SITE(87541), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h 42112
Value w9733(const Call& c) { (void)c;     Value o_63414 = c[0]; 
return Value((4.1 + ((16.6 - num(o_63414)) * 0.087)));
}
// kites 44306
Value w9948(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64559 = c[0]; Value q2_64560 = c[1]; Value T6_64561 = c[2]; 
const Value t149102 = K2_64559; needObject(t149102); Value c2_64562 = get(t149102, NM(186), SITE(90211));
{ double j_64563 = 0.0;
for (; (j_64563 < 4.0); (j_64563 = (j_64563 + 1.0))) {
{
Value a2_64564 = ({ const Value t149104[] = {K2_64559, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t149105 = T6_64561; ({ const Value t149106[] = {Value(j_64563)}; invoke(t149105, NM(61), SITE(90212), t149106, uint32_t(1)); }); }))))), Value((num(({ const Value t149107 = T6_64561; ({ const Value t149108[] = {Value((j_64563 + 4.0))}; invoke(t149107, NM(61), SITE(90213), t149108, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t149104, uint32_t(5)); }); Value X_64565 = ({ Value t149109 = get(q2_64560, NM(103), SITE(90214)); add(t149109, get(a2_64564, NM(7), SITE(90215))); }); const Value t149112 = listOf(({ const Value t149110 = T6_64561; ({ const Value t149111[] = {X_64565}; invoke(t149110, NM(81), SITE(90216), t149111, uint32_t(1)); }); })); Value x_64566 = element(t149112, 0.0); Value y_64567 = element(t149112, 1.0); Value m3_64568 = get(T6_64561, NM(302), SITE(90217));
if ((less(x_64566, Value((-40.0)), 0) || less(x_64566, add(get(K2_64559, NM(595), SITE(90218)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t149113 = K2_64559; ({ const Value t149114[] = {X_64565, get(q2_64560, NM(493), SITE(90219)), ({ Obj* t149115 = object(3); copyInto(t149115, ({ const Value t149116 = K2_64559; ({ const Value t149117[] = {({ Value t149118 = get(q2_64560, NM(495), SITE(90220)); add(t149118, Value(j_64563)); })}; invoke(t149116, NM(631), SITE(90221), t149117, uint32_t(1)); }); })); t149115->put(NM(370), get(a2_64564, NM(370), SITE(90222))); t149115->put(NM(361), TX(530)); Value{t149115}; })}; invoke(t149113, NM(505), SITE(90223), t149114, uint32_t(3)); }); });
Value kx2_64569 = add(x_64566, Value(((num(get(a2_64564, NM(370), SITE(90224))) * 9.0) * num(m3_64568)))); double ky2_64570 = (num(y_64567) - ((15.0 + (2.0 * std::sin(({ double t149119 = (num(get(K2_64559, NM(502), SITE(90225))) * 0.8); (t149119 + j_64563); })))) * num(m3_64568))); double R6_64571 = Jmax(3.0, (3.6 * num(m3_64568)));
(void)({ const Value t149123 = ({ const Value t149120 = T6_64561; ({ const Value t149121[] = {({ Value t149122 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t149122, j_64563); })}; invoke(t149120, NM(204), SITE(90226), t149121, uint32_t(1)); }); }); set(c2_64562, NM(27), t149123, SITE(90227)); t149123; });
(void)({ const Value t149124 = c2_64562; invoke(t149124, NM(119), SITE(90228), nullptr, uint32_t(0)); });
(void)({ const Value t149125 = c2_64562; ({ const Value t149126[] = {Value((num(kx2_64569) - R6_64571)), Value((ky2_64570 + (R6_64571 * 0.5)))}; invoke(t149125, NM(326), SITE(90229), t149126, uint32_t(2)); }); });
(void)({ const Value t149127 = c2_64562; ({ const Value t149128[] = {kx2_64569, Value((ky2_64570 - R6_64571)), add(kx2_64569, Value(R6_64571)), Value((ky2_64570 + (R6_64571 * 0.5)))}; invoke(t149127, NM(327), SITE(90230), t149128, uint32_t(4)); }); });
(void)({ const Value t149129 = c2_64562; ({ const Value t149130[] = {kx2_64569, Value((ky2_64570 - (R6_64571 * 0.3))), Value((num(kx2_64569) - R6_64571)), Value((ky2_64570 + (R6_64571 * 0.5)))}; invoke(t149129, NM(327), SITE(90231), t149130, uint32_t(4)); }); });
(void)({ const Value t149131 = c2_64562; invoke(t149131, NM(204), SITE(90232), nullptr, uint32_t(0)); });
(void)({ const Value t149132 = get(T6_64561, NM(190), SITE(90233)); set(c2_64562, NM(289), t149132, SITE(90234)); t149132; });
(void)({ const double t149133 = 0.5; set(c2_64562, NM(290), Value(t149133), SITE(90235)); t149133; });
(void)({ const Value t149134 = c2_64562; invoke(t149134, NM(119), SITE(90236), nullptr, uint32_t(0)); });
(void)({ const Value t149135 = c2_64562; ({ const Value t149136[] = {Value((num(kx2_64569) - R6_64571)), Value((ky2_64570 + (R6_64571 * 0.5)))}; invoke(t149135, NM(326), SITE(90237), t149136, uint32_t(2)); }); });
(void)({ const Value t149137 = c2_64562; ({ const Value t149138[] = {x_64566, Value((num(y_64567) - num(m3_64568)))}; invoke(t149137, NM(276), SITE(90238), t149138, uint32_t(2)); }); });
(void)({ const Value t149139 = c2_64562; ({ const Value t149140[] = {add(kx2_64569, Value(R6_64571)), Value((ky2_64570 + (R6_64571 * 0.5)))}; invoke(t149139, NM(276), SITE(90239), t149140, uint32_t(2)); }); });
(void)({ const Value t149141 = c2_64562; invoke(t149141, NM(35), SITE(90240), nullptr, uint32_t(0)); });
(void)({ const double t149142 = 0.5; set(c2_64562, NM(30), Value(t149142), SITE(90241)); t149142; });
(void)({ const Value t149143 = c2_64562; invoke(t149143, NM(291), SITE(90242), nullptr, uint32_t(0)); });
(void)({ const Value t149144 = c2_64562; invoke(t149144, NM(40), SITE(90243), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// sailboats 45431
Value w10007(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65091 = c[0]; Value i_65092 = c[1]; Value T6_65093 = c[2]; 
Value R6_65094 = ({ const Value t150673[] = {K2_65091}; call(G.river2_1370, undefined, t150673, uint32_t(1)); });
if ((!truthy(R6_65094) || less(get(get(K2_65091, NM(207), SITE(91164)), NM(65), SITE(91165)), Value(0.97), 1))) {
return undefined;
}
double n3_65095 = (3.0 + double(i32((num(({ const Value t150674 = T6_65093; ({ const Value t150675[] = {Value(1.0)}; invoke(t150674, NM(61), SITE(91166), t150675, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_65096 = (1.0 - num(({ const Value t150676[] = {get(get(K2_65091, NM(207), SITE(91167)), NM(65), SITE(91168)), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t150676, uint32_t(3)); })));
{ double e_65097 = 0.0;
for (; (e_65097 < n3_65095); (e_65097 = (e_65097 + 1.0))) {
{
Value z_65098 = ({ Value t150681 = get(i_65092, NM(493), SITE(91169)); add(t150681, Value(({ double t150680 = (22.0 * (num(({ const Value t150678 = T6_65093; ({ const Value t150679[] = {Value(2.0), Value(e_65097)}; invoke(t150678, NM(61), SITE(91170), t150679, uint32_t(2)); }); })) - 0.3)); (t150680 * Jmod(e_65097, 3.0)); }))); }); Value g_65099 = ({ const Value t150682[] = {K2_65091, Value((60.0 + (40.0 * num(({ const Value t150683 = T6_65093; ({ const Value t150684[] = {Value(3.0), Value(e_65097)}; invoke(t150683, NM(61), SITE(91171), t150684, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t150685 = T6_65093; ({ const Value t150686[] = {Value(4.0), Value(e_65097)}; invoke(t150685, NM(61), SITE(91172), t150686, uint32_t(2)); }); })), Value((num(({ const Value t150687 = T6_65093; ({ const Value t150688[] = {Value(5.0), Value(e_65097)}; invoke(t150687, NM(61), SITE(91173), t150688, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t150682, uint32_t(4)); }); Value X_65100 = ({ Value t150690 = ({ Value t150689 = get(i_65092, NM(103), SITE(91174)); add(t150689, Value(((e_65097 - (n3_65095 / 2.0)) * 26.0))); }); add(t150690, get(g_65099, NM(7), SITE(91175))); });
if (({ Value t150693 = ({ const Value t150691 = get(K2_65091, NM(104), SITE(91176)); ({ const Value t150692[] = {X_65100, z_65098}; invoke(t150691, NM(81), SITE(91177), t150692, uint32_t(2)); }); }); less(t150693, Value((num(get(R6_65094, NM(702), SITE(91178))) - 0.4)), 1); })) {
continue;
}
double m3_65101 = ({ Value t150694 = get(K2_65091, NM(116), SITE(91179)); (num(t150694) / num(add(z_65098, get(K2_65091, NM(587), SITE(91180))))); }); Value P15_65102 = ({ Value t150700 = ({ Obj* t150695 = object(4); copyInto(t150695, T6_65093); t150695->put(NM(477), ({ const Value t150696 = K2_65091; ({ const Value t150697[] = {X_65100, z_65098}; invoke(t150696, NM(592), SITE(91181), t150697, uint32_t(2)); }); })); t150695->put(NM(8), ({ const Value t150698 = K2_65091; ({ const Value t150699[] = {get(R6_65094, NM(702), SITE(91182)), z_65098}; invoke(t150698, NM(593), SITE(91183), t150699, uint32_t(2)); }); })); t150695->put(NM(302), Value(m3_65101)); Value{t150695}; }); f477(K2_65091, t150700, made(SHAPE(272), {get(g_65099, NM(370), SITE(91184))})); }); double h4_65103 = (8.0 + (3.0 * num(({ const Value t150701 = T6_65093; ({ const Value t150702[] = {Value(6.0), Value(e_65097)}; invoke(t150701, NM(61), SITE(91185), t150702, uint32_t(2)); }); })))); Value q2_65104 = (less(({ const Value t150704 = T6_65093; ({ const Value t150705[] = {Value(7.0), Value(e_65097)}; invoke(t150704, NM(61), SITE(91186), t150705, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t150703 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t150703, double(i32(e_65097) & i32(1.0))); })); double lean6_65105 = ((0.06 * Jmin(12.0, num(({ const Value t150706 = get(get(K2_65091, NM(501), SITE(91187)), NM(600), SITE(91188)); truthy(t150706) ? t150706 : Value(3.0); })))) * 0.5);
(void)({ const Value t150707 = get(K2_65091, NM(186), SITE(91189)); invoke(t150707, NM(35), SITE(91190), nullptr, uint32_t(0)); });
(void)({ const Value t150708 = get(K2_65091, NM(186), SITE(91191)); const Value t150710 = get(t150708, NM(30), SITE(91192)); const double t150711 = (num(t150710) * (0.25 + (0.75 * calm2_65096))); set(t150708, NM(30), Value(t150711), SITE(91193)); t150711; });
(void)({ const Value t150712 = P15_65102; ({ const Value t150713[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150712, NM(562), SITE(91194), t150713, uint32_t(2)); }); });
(void)({ const Value t150714 = P15_65102; ({ const Value t150715[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean6_65105 * 3.0))), Value(h4_65103)})})}), get(P15_65102, NM(190), SITE(91195)), Value(Jmax(0.8, (0.12 * m3_65101)))}; invoke(t150714, NM(210), SITE(91196), t150715, uint32_t(3)); }); });
(void)({ const Value t150716 = P15_65102; ({ const Value t150717[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean6_65105 * 3.0))), Value((h4_65103 - 0.2))}), listed({Value((-1.6)), Value((h4_65103 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_65104}; invoke(t150716, NM(562), SITE(91197), t150717, uint32_t(2)); }); });
(void)({ const Value t150718 = P15_65102; ({ const Value t150719[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean6_65105 * 2.6))), Value((h4_65103 * 0.82))}), listed({Value(2.2), Value((h4_65103 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_65104}; invoke(t150718, NM(562), SITE(91198), t150719, uint32_t(2)); }); });
(void)({ const Value t150720 = get(K2_65091, NM(186), SITE(91199)); invoke(t150720, NM(40), SITE(91200), nullptr, uint32_t(0)); });
(void)({ const Value t150721[] = {K2_65091, P15_65102, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror3_1168, undefined, t150721, uint32_t(5)); });
}
} }
return undefined;
}
// tr 46107
Value f10062(double b0_65532, double b1_65533, double w_65522, Value c2_65513, Value p_65519, Value m3_65517) { 

(void)({ const Value t151951 = c2_65513; invoke(t151951, NM(119), SITE(91933), nullptr, uint32_t(0)); });
(void)({ const Value t151952 = c2_65513; ({ const Value t151953[] = {Value(({ Value t151954 = get(p_65519, NM(7), SITE(91934)); (num(t151954) - f10063(b0_65532, w_65522)); })), Value(({ Value t151955 = get(p_65519, NM(8), SITE(91935)); (num(t151955) - (b0_65532 * num(m3_65517))); }))}; invoke(t151952, NM(326), SITE(91936), t151953, uint32_t(2)); }); });
(void)({ const Value t151956 = c2_65513; ({ const Value t151957[] = {Value(({ Value t151958 = get(p_65519, NM(7), SITE(91937)); (num(t151958) - f10063(b1_65533, w_65522)); })), Value(({ Value t151959 = get(p_65519, NM(8), SITE(91938)); (num(t151959) - (b1_65533 * num(m3_65517))); }))}; invoke(t151956, NM(276), SITE(91939), t151957, uint32_t(2)); }); });
(void)({ const Value t151960 = c2_65513; ({ const Value t151961[] = {({ Value t151962 = get(p_65519, NM(7), SITE(91940)); add(t151962, Value(f10063(b1_65533, w_65522))); }), Value(({ Value t151963 = get(p_65519, NM(8), SITE(91941)); (num(t151963) - (b1_65533 * num(m3_65517))); }))}; invoke(t151960, NM(276), SITE(91942), t151961, uint32_t(2)); }); });
(void)({ const Value t151964 = c2_65513; ({ const Value t151965[] = {({ Value t151966 = get(p_65519, NM(7), SITE(91943)); add(t151966, Value(f10063(b0_65532, w_65522))); }), Value(({ Value t151967 = get(p_65519, NM(8), SITE(91944)); (num(t151967) - (b0_65532 * num(m3_65517))); }))}; invoke(t151964, NM(276), SITE(91945), t151965, uint32_t(2)); }); });
(void)({ const Value t151968 = c2_65513; invoke(t151968, NM(277), SITE(91946), nullptr, uint32_t(0)); });
(void)({ const Value t151969 = c2_65513; invoke(t151969, NM(204), SITE(91947), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 46243
Value f10079(Value q2_65632, Value a2_65633, Value css12_65627, Value mixc18_65628, Value K2_65625, Value z_65626, Value L5_65629, double dark5_65630) { if (missing(a2_65633)) a2_65633 = Value(1.0); 
return ({ const Value t152152[] = {({ const Value t152153[] = {({ const Value t152154 = K2_65625; ({ const Value t152155[] = {z_65626, ({ const Value t152156 = L5_65629; ({ const Value t152157[] = {q2_65632}; invoke(t152156, NM(193), SITE(92042), t152157, uint32_t(1)); }); })}; invoke(t152154, NM(372), SITE(92043), t152155, uint32_t(2)); }); }), get(L5_65629, NM(104), SITE(92044)), Value(dark5_65630)}; call(mixc18_65628, undefined, t152153, uint32_t(3)); }), a2_65633}; call(css12_65627, undefined, t152152, uint32_t(2)); });
}
Value w10079(const Call& c) { (void)c; const Value css12_65627 = c.fn->held_()[0]; const Value mixc18_65628 = c.fn->held_()[1]; const Value K2_65625 = c.fn->held_()[2]; const Value z_65626 = c.fn->held_()[3]; const Value L5_65629 = c.fn->held_()[4]; const double dark5_65630 = num(c.fn->held_()[5]); return Value(f10079(c[0], c[1], css12_65627, mixc18_65628, K2_65625, z_65626, L5_65629, dark5_65630)); }
// species 48350
Value w10239(const Call& c) { (void)c;     Value r4_66384 = c[0]; Value d_66385 = c[1]; 
return (less(r4_66384, Value(0.34), 0) ? listed({TX(540), Value(1.8), Value(5.5)}) : (less(r4_66384, Value(0.56), 0) ? listed({TX(11733), Value(8.0), Value(15.0)}) : (less(r4_66384, Value(0.72), 0) ? listed({TX(539), Value(10.0), Value(17.0)}) : listed({TX(24), Value(0.6), Value(1.8)}))));
}
// rampOf 48448
Value w10244(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66393 = c[0]; 
return ({ const Value t153963[] = {Value(((0.36 * num(r4_66393)) + 14.0)), Value(46.0), Value(170.0)}; call(G.clamp4_264, undefined, t153963, uint32_t(3)); });
}
// snowAt 49210
Value w10252(const Call& c) { (void)c;     Value land2_66404 = c[0]; Value day17_66405 = c[1]; 
return (truthy(get(land2_66404, NM(561), SITE(93193))) ? ({ const Value t153972 = land2_66404; ({ const Value t153973[] = {day17_66405}; invoke(t153972, NM(561), SITE(93192), t153973, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_66405) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// tarAt 49337
Value w10264(const Call& c) { Globals& G = *now_; (void)c;     Value w_66433 = c[0]; Value X_66434 = c[1]; Value side8_66435 = c[2]; 
return (less(side8_66435, Value(0.0), 0) ? ({ const Value t153995[] = {({ const Value t153996 = w_66433; ({ const Value t153997[] = {X_66434}; invoke(t153996, NM(497), SITE(93208), t153997, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t153995, uint32_t(1)); }) : Value(35.6));
}
// function 49382
Value w10268(const Call& c) { Globals& G = *now_; (void)c;   const double sun_66458 = num(c.fn->held_()[0]); const Value a2_66454 = c.fn->held_()[1]; const Value b_66455 = c.fn->held_()[2]; const double t_66456 = num(c.fn->held_()[3]); const double grey2_66459 = num(c.fn->held_()[4]); const Value wet7_66457 = c.fn->held_()[5];  Value k_66460 = c[0]; 
return Value(({ double t154032 = (sun_66458 * num(({ const Value t154028[] = {element(a2_66454, k_66460), element(b_66455, k_66460), Value(t_66456)}; call(G.mix3_265, undefined, t154028, uint32_t(3)); }))); (t154032 + (grey2_66459 * num(({ const Value t154029[] = {({ Value t154030 = G.CLOUDY_1505; element(t154030, (num(k_66460) - 1.0)); }), ({ Value t154031 = G.RAIN_1506; element(t154031, (num(k_66460) - 1.0)); }), wet7_66457}; call(G.mix3_265, undefined, t154029, uint32_t(3)); })))); }));
}
// mown 49415
Value w10273(const Call& c) { Globals& G = *now_; (void)c;     Value id_66485 = c[0]; Value c2_66486 = c[1]; Value doy_66487 = c[2]; Value die2_66488 = c[3]; Value die22_66489 = c[4]; 
Value l_66490 = element(G.CUTS_1517, id_66485);
if ((!truthy(l_66490) || less(die22_66489, Value(0.75), 1))) {
return c2_66486;
}
Value grass4_66491 = ({ const Value t154074[] = {Value(({ Value t154076 = element(c2_66486, 1.0); (num(t154076) - ({ Value t154075 = element(c2_66486, 0.0); Jmax(num(t154075), num(element(c2_66486, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t154074, uint32_t(3)); });
if (!truthy(grass4_66491)) {
return c2_66486;
}
double age2_66492 = 99.0;
for (Walk t154077(l_66490); t154077.next();) { Value d_66494 = t154077.now();
{
double a2_66495 = ({ double t154078 = (num(doy_66487) - num(d_66494)); (t154078 - (28.0 * (num(die2_66488) - 0.5))); });
if ((a2_66495 >= 0.0)) {
(void)(age2_66492 = Jmin(age2_66492, a2_66495));
}
}
}
double k_66493 = ({ double t154080 = (0.82 * num(grass4_66491)); (t154080 * (1.0 - num(({ const Value t154079[] = {Value(age2_66492), Value(5.0), Value(24.0)}; call(G.ease_267, undefined, t154079, uint32_t(3)); })))); });
return ((k_66493 > 0.01) ? listed({Value((num(element(c2_66486, 0.0)) * (1.0 + (0.52 * k_66493)))), Value((num(element(c2_66486, 1.0)) * (1.0 + (0.27 * k_66493)))), Value(({ double t154082 = (num(element(c2_66486, 2.0)) * (1.0 + (0.72 * k_66493))); Jmin(t154082, ({ Value t154081 = element(c2_66486, 2.0); Jmax(num(t154081), ((0.6 * num(element(c2_66486, 1.0))) * (1.0 + (0.27 * k_66493)))); })); }))}) : c2_66486);
}
// nameOf 50102
Value w10340(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66671 = c[0]; Value k_66672 = c[1]; 
return ({ const Value t154403 = q2_66671; Value t154402 = get(t154403, NM(817), SITE(93387)); if (t154402.none()) { t154402 = (equal(q2_66671, G.CAB_1583) ? TX(176) : ({ const Value t154408 = ({ const Value t154406 = ({ const Value t154404 = global(NM(50), SITE(93389)); ({ const Value t154405[] = {G.CARS_1592}; invoke(t154404, NM(112), SITE(93390), t154405, uint32_t(1)); }); }); ({ const Value t154407[] = {Value(function(w10341, "", 1, {q2_66671}, 2))}; invoke(t154406, NM(208), SITE(93391), t154407, uint32_t(1)); }); }); truthy(t154408) ? t154408 : k_66672; })); set(t154403, NM(817), t154402, SITE(93388)); } t154402; });
}
// now4 50720
bool f10361(Value l_66734, Value was_66731, double ttc_66730) { 
return (less(was_66731, l_66734, 1) && less(Value(ttc_66730), l_66734, 2));
}
// constructor 52010
Value w10472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67240 = c[0]; 
(void)({ const Value t155941 = T6_67240; set(self, NM(790), t155941, SITE(95026)); t155941; });
(void)({ const Value t155942 = construct(global(NM(679), SITE(95027)), nullptr, uint32_t(0)); set(self, NM(735), t155942, SITE(95028)); t155942; });
(void)({ const Value t155943 = Value(array()); set(self, NM(117), t155943, SITE(95029)); t155943; });
Value w_67241 = get(T6_67240, NM(4), SITE(95030));
(void)({ const Value t155944 = Value(function(w10473, "", 1, {w_67241, T6_67240}, 2)); set(w_67241, NM(1774), t155944, SITE(95031)); t155944; });
return self;
}
// lag 52457
Value w10508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67426 = c[0]; Value dz_67427 = c[1]; Value a2_67428 = c[2]; 
double u_67429 = (({ Value t156415 = ({ const Value t156414 = get(o_67426, NM(786), SITE(95514)); truthy(t156414) ? t156414 : Value(0.0); }); (num(t156415) * num(get(o_67426, NM(370), SITE(95515)))); }) * Jsign(num(dz_67427)));
return Value(((u_67429 < (-0.05)) ? (((-2.0) * u_67429) / num(a2_67428)) : 0.0));
}
// function 53540
Value w10595(const Call& c) { (void)c;   const Value s2_67982 = c.fn->held_()[0]; const Value me_67987 = c.fn->held_()[1];  Value o_68020 = c[0]; 
return Value(((((less(get(o_68020, NM(370), SITE(97098)), Value(0.0), 1) && !truthy(get(o_68020, NM(780), SITE(97099)))) && less(get(o_68020, NM(103), SITE(97100)), s2_67982, 1)) && ({ Value t157991 = get(o_68020, NM(103), SITE(97101)); less(t157991, add(s2_67982, Value(260.0)), 0); })) && (std::fabs((num(get(o_68020, NM(81), SITE(97102))) - num(me_67987))) < 0.58)));
}
// stays 54835
Value w10709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_68580 = c[0]; 
if (truthy(({ const Value t159752 = get(self, NM(1140), SITE(99088)); truthy(t159752) ? t159752 : Value((equal(get(self, NM(1930), SITE(99089)), Value(2.0)) && less(v_68580, Value(1.3), 1))); }))) {
(void)({ const double t159753 = 0.0; set(self, NM(1930), Value(t159753), SITE(99090)); t159753; });
}
return Value(!!truthy(get(self, NM(1930), SITE(99091))));
}
// function 56140
Value w10776(const Call& c) { (void)c;      
return Value(1.8);
}
// pocket 56552
Value w10867(const Call& c) { Globals& G = *now_; (void)c;     Value t_69465 = c[0]; 
Value u_69466 = ({ const Value t161985[] = {t_69465, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1853, undefined, t161985, uint32_t(4)); });
return made(SHAPE(1695), {({ const Value t161986[] = {Value(0.05), Value((-0.03)), u_69466}; call(G.mix6_1851, undefined, t161986, uint32_t(3)); }), Value(0.885), ({ Value t161989 = ({ const Value t161987[] = {Value((-0.07)), Value(0.0), u_69466}; call(G.mix6_1851, undefined, t161987, uint32_t(3)); }); add(t161989, Value((0.008 * num(({ const Value t161988[] = {Value((num(t_69465) * 0.8))}; call(G.sin3_1842, undefined, t161988, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t161990[] = {Value(0.17), Value(0.1), u_69466}; call(G.mix6_1851, undefined, t161990, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t161991[] = {Value((-0.03)), Value((-0.09)), u_69466}; call(G.mix6_1851, undefined, t161991, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t161992[] = {Value((num(t_69465) * 0.3))}; call(G.sin3_1842, undefined, t161992, uint32_t(1)); }))))});
}
// punch 56682
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value t_69551 = c[0]; 
Value u_69552 = ({ const Value t162145[] = {Value(0.0), ({ const Value t162146[] = {Value((num(t_69551) * 7.0))}; call(G.sin3_1842, undefined, t162146, uint32_t(1)); })}; call(G.max3_1845, undefined, t162145, uint32_t(2)); });
return made(SHAPE(1718), {listed({Value((0.24 + (0.3 * num(u_69552)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t162147[] = {Value(0.0), Value((-num(({ const Value t162148[] = {Value((num(t_69551) * 7.0))}; call(G.sin3_1842, undefined, t162148, uint32_t(1)); }))))}; call(G.max3_1845, undefined, t162147, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t162149[] = {Value((num(t_69551) * 7.0))}; call(G.sin3_1842, undefined, t162149, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// write 56702
Value w10947(const Call& c) { Globals& G = *now_; (void)c;     Value t_69564 = c[0]; 
return made(SHAPE(1697), {listed({Value((0.3 + (0.02 * num(({ const Value t162163[] = {Value((num(t_69564) * 14.0))}; call(G.sin3_1842, undefined, t162163, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// board 56752
Value w10976(const Call& c) { (void)c;     Value t_69600 = c[0]; 
return made(SHAPE(714), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// reach_ 57862
Value w11004(const Call& c) { (void)c;     Value q2_69688 = c[0]; Value run9_69689 = c[1]; Value duty_69690 = c[2]; 
return Value(({ double t162389 = ({ Value t162388 = get(q2_69688, NM(681), SITE(101098)); (num(t162388) * (truthy(run9_69689) ? 1.4 : 1.25)); }); (t162389 * num(add(duty_69690, Value(0.36)))); }));
}
// yardLamps 61091
Value w11114(const Call& c) { (void)c;     Value i_70146 = c[0]; 
return ({ const Value t163233 = (equal(get(i_70146, NM(83), SITE(101625)), TX(54)) ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); ({ const Value t163234[] = {Value(function(w11115, "", 1, {i_70146}, 2))}; invoke(t163233, NM(16), SITE(101626), t163234, uint32_t(1)); }); });
}
// function 66267
Value w11347(const Call& c) { (void)c;   const Value S44_71078 = c.fn->held_()[0]; const Value o_71077 = c.fn->held_()[1]; const Value from4_71081 = c.fn->held_()[2];  Value __71087 = c[0]; Value i_71088 = c[1]; 
Value a2_71089 = ({ const Value t166540 = S44_71078; ({ const Value t166541[] = {({ const Value t166542 = S44_71078; ({ const Value t166543[] = {({ const Value t166544 = get(o_71077, NM(425), SITE(104124)); truthy(t166544) ? t166544 : listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(53), TX(1118), TX(1165)}); })}; invoke(t166542, NM(1128), SITE(104125), t166543, uint32_t(1)); }); }), from4_71081}; invoke(t166540, NM(1129), SITE(104126), t166541, uint32_t(2)); }); });
(void)({ const Value t166545 = a2_71089; const Value t166547 = get(t166545, NM(7), SITE(104127)); const double t166548 = (num(t166547) - ((num(get(a2_71089, NM(370), SITE(104128))) * num(i_71088)) * 0.9)); set(t166545, NM(7), Value(t166548), SITE(104129)); t166548; });
return a2_71089;
}
// wc 66319
Value w11355(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71101 = c[0]; 
return made(SHAPE(287), {get(G.WC_2107, NM(1073), SITE(104145)), get(G.Z_2151, NM(621), SITE(104146))});
}
// function 68545
static Sleeper g11441(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71349 = c[0]; 
Value a2_71350 = ({ const Value t168253 = S44_71349; ({ const Value t168254[] = {TX(1131)}; invoke(t168253, NM(1129), SITE(105351), t168254, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168255 = a2_71350; ({ const Value t168256[] = {get(S44_71349, NM(7), SITE(105352)), get(S44_71349, NM(493), SITE(105353))}; invoke(t168255, NM(1127), SITE(105354), t168256, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168257 = a2_71350; ({ const Value t168258[] = {TX(1129), Value(6.0)}; invoke(t168257, NM(1131), SITE(105355), t168258, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168259 = a2_71350; ({ const Value t168260[] = {TX(1242), ({ const Value t168261 = S44_71349; ({ const Value t168262[] = {Value(6.0), Value(12.0)}; invoke(t168261, NM(126), SITE(105356), t168262, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(({ const Value t168265 = S44_71349; ({ const Value t168266[] = {Value(0.4)}; invoke(t168265, NM(124), SITE(105358), t168266, uint32_t(1)); }); })) ? TX(1466) : (truthy(({ const Value t168263 = S44_71349; ({ const Value t168264[] = {Value(0.5)}; invoke(t168263, NM(124), SITE(105357), t168264, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; })))})}; invoke(t168259, NM(1131), SITE(105359), t168260, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168267 = a2_71350; ({ const Value t168268[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1259)})}; invoke(t168267, NM(1131), SITE(105360), t168268, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168269 = a2_71350; invoke(t168269, NM(143), SITE(105361), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68627
static Sleeper g11448(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71368 = c[0]; 
Value s2_71369 = ({ const Value t168422 = S44_71368; ({ const Value t168423[] = {TX(13), TX(9)}; invoke(t168422, NM(1128), SITE(105476), t168423, uint32_t(2)); }); }); Value a2_71370 = ({ const Value t168424 = S44_71368; ({ const Value t168425[] = {({ const Value t168426 = S44_71368; ({ const Value t168427[] = {TX(53), TX(1119), TX(1363)}; invoke(t168426, NM(1128), SITE(105477), t168427, uint32_t(3)); }); }), s2_71369}; invoke(t168424, NM(1129), SITE(105478), t168425, uint32_t(2)); }); });
(void)({ const Value t168428 = S44_71368; ({ const Value t168429[] = {TX(1672), Value((-20.0)), a2_71370}; invoke(t168428, NM(1113), SITE(105479), t168429, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168430 = a2_71370; ({ const Value t168431[] = {get(S44_71368, NM(7), SITE(105480)), get(S44_71368, NM(493), SITE(105481)), made(SHAPE(270), {Value(0.9)})}; invoke(t168430, NM(1127), SITE(105482), t168431, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168432 = a2_71370; ({ const Value t168433[] = {TX(1396), Value(4.0)}; invoke(t168432, NM(1131), SITE(105483), t168433, uint32_t(2)); }); })});
(void)({ const Value t168434 = S44_71368; ({ const Value t168435[] = {TX(1672), Value((-20.0)), a2_71370}; invoke(t168434, NM(1113), SITE(105484), t168435, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168436 = a2_71370; ({ const Value t168437[] = {Value((equal(s2_71369, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(270), {Value(0.9)})}; invoke(t168436, NM(143), SITE(105485), t168437, uint32_t(2)); }); })});
co_return undefined;
}
Value w11448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// L4 69154
Value w11464(const Call& c) { (void)c;     Value r4_71411 = c[0]; Value f3_71412 = c[1]; Value H7_71413 = c[2]; Value T6_71414 = c[3]; Value t168689 = c[4]; if (t168689.undef()) t168689 = Value(0.08); Value g_71415 = t168689; 
return listed({listed({Value((num(r4_71411) - num(g_71415))), H7_71413, T6_71414}), listed({r4_71411, H7_71413, T6_71414}), listed({Value((num(f3_71412) - num(g_71415))), H7_71413, T6_71414}), listed({f3_71412, H7_71413, T6_71414})});
}
// snd 69917
Value w11531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71630 = c[0]; Value t169360 = c[1]; if (t169360.undef()) t169360 = Value((-14.0)); Value dB_71631 = t169360; Value t169361 = c[2]; if (t169361.undef()) t169361 = self; Value at19_71632 = t169361; Value t169362 = c[3]; if (t169362.undef()) t169362 = Value(0.0); Value wait_71633 = t169362; 
double dull_71634 = 0.0;
if (truthy(get(get(self, NM(1083), SITE(106229)), NM(1126), SITE(106230)))) {
{
(void)(dull_71634 = (truthy(({ const Value t169368 = ({ Value t169364; t169364 = ({ const Value t169365 = get(self, NM(1103), SITE(106231)); if (t169365.none()) goto L169363; get(t169365, NM(484), SITE(106232)); }); L169363: t169364; }); !truthy(t169368) ? t169368 : ({ const Value t169366 = G.DULL_2201; ({ const Value t169367[] = {k_71630}; invoke(t169366, NM(84), SITE(106233), t169367, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_71634) && !truthy(({ const Value t169369 = G.RADIO_2202; ({ const Value t169370[] = {k_71630}; invoke(t169369, NM(84), SITE(106234), t169370, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_71631 = Value(({ Value t169371 = dB_71631; (num(t169371) - (truthy(dull_71634) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t169372 = get(get(self, NM(1083), SITE(106235)), NM(143), SITE(106236)); ({ const Value t169373[] = {made(SHAPE(1788), {k_71630, dB_71631, ({ const Value t169377 = ({ Value t169375; t169375 = ({ const Value t169376 = at19_71632; if (t169376.none()) goto L169374; get(t169376, NM(7), SITE(106237)); }); L169374: t169375; }); !t169377.none() ? t169377 : get(self, NM(7), SITE(106238)); }), ({ const Value t169381 = ({ Value t169379; t169379 = ({ const Value t169380 = at19_71632; if (t169380.none()) goto L169378; get(t169380, NM(493), SITE(106239)); }); L169378: t169379; }); !t169381.none() ? t169381 : get(self, NM(493), SITE(106240)); }), wait_71633, Value(dull_71634)})}; invoke(t169372, NM(2), SITE(106241), t169373, uint32_t(1)); }); });
return undefined;
}
// step 70043
Value w11545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_71692 = c[0]; 
Value dt_71693 = ({ const Value t169581[] = {Value(({ Value t169583 = get(st6_71692, NM(502), SITE(106423)); (num(t169583) - num(({ const Value t169582 = get(self, NM(502), SITE(106424)); !t169582.none() ? t169582 : get(st6_71692, NM(502), SITE(106425)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp7_2194, undefined, t169581, uint32_t(3)); });
(void)({ const Value t169584 = get(st6_71692, NM(502), SITE(106426)); set(self, NM(502), t169584, SITE(106427)); t169584; });
(void)({ const Value t169585 = get(st6_71692, NM(1136), SITE(106428)); set(self, NM(1136), t169585, SITE(106429)); t169585; });
(void)({ const Value t169587 = ({ const Value t169586 = get(st6_71692, NM(219), SITE(106430)); truthy(t169586) ? t169586 : get(self, NM(219), SITE(106431)); }); set(self, NM(219), t169587, SITE(106432)); t169587; });
if (truthy(({ const Value t169589 = get(st6_71692, NM(1136), SITE(106433)); !truthy(t169589) ? t169589 : Value(({ Value t169588 = get(get(st6_71692, NM(1136), SITE(106434)), NM(103), SITE(106435)); !equal(t169588, get(self, NM(81), SITE(106436))); })); }))) {
{
(void)({ const Value t169590 = get(get(st6_71692, NM(1136), SITE(106437)), NM(103), SITE(106438)); set(self, NM(81), t169590, SITE(106439)); t169590; });
(void)({ const Value t169592 = ({ const Value t169591[] = {get(self, NM(4), SITE(106440)), get(get(st6_71692, NM(1136), SITE(106441)), NM(103), SITE(106442))}; call(G.wearAt_1013, undefined, t169591, uint32_t(2)); }); set(self, NM(504), t169592, SITE(106443)); t169592; });
(void)({ const Value t169594 = (truthy(get(get(self, NM(4), SITE(106447)), NM(480), SITE(106448))) ? ({ const Value t169593[] = {get(self, NM(4), SITE(106444)), get(get(st6_71692, NM(1136), SITE(106445)), NM(103), SITE(106446))}; call(G.peopleAt_991, undefined, t169593, uint32_t(2)); }) : TX(2)); set(self, NM(200), t169594, SITE(106449)); t169594; });
}
}
Value far8_71694 = ({ const Value t169595 = get(st6_71692, NM(603), SITE(106450)); !truthy(t169595) ? t169595 : Value((less(element(get(st6_71692, NM(603), SITE(106451)), 0.0), Value(45.0), 1) || less(element(get(st6_71692, NM(603), SITE(106452)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st6_71692, NM(603), SITE(106453)))) {
(void)({ const Value t169598 = (truthy(({ const bool t169597 = ({ Value t169596 = get(st6_71692, NM(287), SITE(106456)); equal(t169596, ({ 0.0; undefined; })); }); t169597 ? Value(t169597) : far8_71694; })) ? null : made(SHAPE(1792), {get(st6_71692, NM(287), SITE(106454)), get(st6_71692, NM(587), SITE(106455))})); set(self, NM(287), t169598, SITE(106457)); t169598; });
}
(void)({ const Value t169599 = (truthy(far8_71694) ? listed({Value((-14.0)), Value(15.0)}) : get(st6_71692, NM(603), SITE(106458))); set(self, NM(603), t169599, SITE(106459)); t169599; });
(void)({ const Value t169602 = (truthy(({ const Value t169601 = get(st6_71692, NM(1062), SITE(106461)); !truthy(t169601) ? t169601 : Value(less(({ const Value t169600[] = {get(get(st6_71692, NM(1062), SITE(106462)), NM(7), SITE(106463))}; call(G.abs8_2190, undefined, t169600, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st6_71692, NM(1062), SITE(106460)) : null); set(self, NM(1062), t169602, SITE(106464)); t169602; });
(void)({ const Value t169605 = (truthy(({ const Value t169604 = get(st6_71692, NM(1062), SITE(106466)); !truthy(t169604) ? t169604 : Value(less(({ const Value t169603[] = {get(get(st6_71692, NM(1062), SITE(106467)), NM(7), SITE(106468))}; call(G.abs8_2190, undefined, t169603, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st6_71692, NM(1062), SITE(106465)) : null); set(self, NM(2666), t169605, SITE(106469)); t169605; });
(void)({ const Value t169609 = (truthy(({ const Value t169608 = get(self, NM(2666), SITE(106471)); !truthy(t169608) ? t169608 : Value(less(({ const Value t169606[] = {({ const Value t169607 = get(st6_71692, NM(296), SITE(106472)); truthy(t169607) ? t169607 : Value(0.0); })}; call(G.abs8_2190, undefined, t169606, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st6_71692, NM(296), SITE(106470)) : Value(0.0)); set(self, NM(374), t169609, SITE(106473)); t169609; });
if (!truthy(get(st6_71692, NM(1136), SITE(106474)))) {
{
if (truthy(({ const Value t169610 = lengthOf(get(self, NM(3147), SITE(106475)), SITE(106476)); truthy(t169610) ? t169610 : lengthOf(get(self, NM(12), SITE(106477)), SITE(106478)); }))) {
(void)({ const Value t169611 = self; invoke(t169611, NM(530), SITE(106479), nullptr, uint32_t(0)); });
}
(void)({ const Value t169612 = null; set(self, NM(1305), t169612, SITE(106480)); t169612; });
return undefined;
}
}
if (({ Value t169613 = get(self, NM(1305), SITE(106481)); !equal(t169613, get(get(st6_71692, NM(1136), SITE(106482)), NM(103), SITE(106483))); })) {
{
(void)({ const Value t169614 = self; invoke(t169614, NM(530), SITE(106484), nullptr, uint32_t(0)); });
(void)({ const Value t169615 = get(get(st6_71692, NM(1136), SITE(106485)), NM(103), SITE(106486)); set(self, NM(1305), t169615, SITE(106487)); t169615; });
(void)({ const double t169616 = 0.0; set(self, NM(1290), Value(t169616), SITE(106488)); t169616; });
(void)({ const Value t169617 = self; invoke(t169617, NM(1139), SITE(106489), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_71693)) {
return undefined;
}
(void)({ const Value t169618 = self; const Value t169620 = get(t169618, NM(174), SITE(106490)); const Value t169621 = add(t169620, dt_71693); set(t169618, NM(174), t169621, SITE(106491)); t169621; });
if (truthy(get(st6_71692, NM(501), SITE(106492)))) {
(void)({ const Value t169622 = self; const Value t169624 = get(t169622, NM(1290), SITE(106493)); const Value t169625 = add(t169624, dt_71693); set(t169622, NM(1290), t169625, SITE(106494)); t169625; });
} else {
if (less(({ const Value t169626[] = {get(st6_71692, NM(296), SITE(106495))}; call(G.abs8_2190, undefined, t169626, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t169628 = ({ const Value t169627[] = {Value(0.0), Value((num(get(self, NM(1290), SITE(106496))) - num(dt_71693)))}; call(G.max9_2189, undefined, t169627, uint32_t(2)); }); set(self, NM(1290), t169628, SITE(106497)); t169628; });
}
}
for (Walk t169629(get(get(self, NM(1516), SITE(106498)), NM(117), SITE(106499))); t169629.next();) { Value g_71695 = t169629.now();
if (truthy(({ const Value t169630 = get(g_71695, NM(1390), SITE(106500)); !truthy(t169630) ? t169630 : Value(less(get(g_71695, NM(174), SITE(106501)), Value(0.8), 3)); }))) {
{
(void)({ const bool t169631 = false; set(g_71695, NM(1390), Value(t169631), SITE(106502)); t169631; });
(void)({ const Value t169635 = ({ const Value t169632[] = {({ const Value t169633 = get(self, NM(359), SITE(106503)); truthy(t169633) ? t169633 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t169634 = self; invoke(t169634, NM(1383), SITE(106504), nullptr, uint32_t(0)); })))))}; call(G.max9_2189, undefined, t169632, uint32_t(2)); }); set(self, NM(359), t169635, SITE(106505)); t169635; });
Value S44_71696 = ({ const Value t169636[] = {self, made(SHAPE(1793), {TX(11961), Value(0.0), Value(true)}), made(SHAPE(287), {Value(({ Value t169637 = get(g_71695, NM(103), SITE(106506)); (num(t169637) - num(get(get(st6_71692, NM(1136), SITE(106507)), NM(103), SITE(106508)))); })), Value((30.0 - num(get(g_71695, NM(442), SITE(106509)))))})}; construct(G.Scene_2204, t169636, uint32_t(3)); });
(void)({ const Value t169638 = get(S44_71696, NM(1508), SITE(106510)); ({ const Value t169639[] = {g_71695}; invoke(t169638, NM(2), SITE(106511), t169639, uint32_t(1)); }); });
(void)({ const Value t169640 = S44_71696; set(g_71695, NM(2202), t169640, SITE(106512)); t169640; });
(void)({ const Value t169641 = self; ({ const Value t169642[] = {S44_71696, ({ const Value t169643[] = {S44_71696, ({ const Value t169644 = S44_71696; ({ const Value t169645[] = {g_71695}; invoke(t169644, NM(3143), SITE(106513), t169645, uint32_t(1)); }); })}; call(G.visit_7507, undefined, t169643, uint32_t(2)); })}; invoke(t169641, NM(617), SITE(106514), t169642, uint32_t(2)); }); });
}
}
}
{ Value i_71697 = lengthOf(get(self, NM(3147), SITE(106515)), SITE(106516));
for (; truthy(({ const double t169647 = num(i_71697); i_71697 = Value((t169647 - 1.0)); t169647; })); ) {
{
Value S44_71698 = ({ Value t169648 = get(self, NM(3147), SITE(106517)); element(t169648, i_71697); });
Value on14_71699 = undefined;
{ try {
(void)(on14_71699 = ({ const Value t169650 = S44_71698; ({ const Value t169651[] = {dt_71693}; invoke(t169650, NM(681), SITE(106518), t169651, uint32_t(1)); }); }));
}
 catch (Thrown& t169649) { (void)t169649; Value e_71700 = t169649.v;
(void)(on14_71699 = Value(false));
if (truthy(get(self, NM(3148), SITE(106519)))) {
throw Thrown{({ const Value t169652 = global(NM(50), SITE(106520)); ({ const Value t169653[] = {e_71700, made(SHAPE(1794), {get(get(S44_71698, NM(1103), SITE(106521)), NM(80), SITE(106522))})}; invoke(t169652, NM(55), SITE(106523), t169653, uint32_t(2)); }); })};
}
(void)({ const Value t169654 = global(NM(2498), SITE(106524)); ({ const Value t169655[] = {TX(11962), get(get(S44_71698, NM(1103), SITE(106525)), NM(80), SITE(106526)), e_71700}; invoke(t169654, NM(32), SITE(106527), t169655, uint32_t(3)); }); });
} }
if (!truthy(on14_71699)) {
(void)({ const Value t169656 = self; ({ const Value t169657[] = {S44_71698}; invoke(t169656, NM(101), SITE(106528), t169657, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(673), SITE(106529)))) {
{
(void)({ const Value t169658 = get(self, NM(673), SITE(106530)); ({ const Value t169659[] = {dt_71693}; invoke(t169658, NM(681), SITE(106531), t169659, uint32_t(1)); }); });
{ try {
(void)({ const Value t169661 = get(self, NM(3149), SITE(106532)); ({ const Value t169662[] = {dt_71693}; invoke(t169661, NM(681), SITE(106533), t169662, uint32_t(1)); }); });
}
 catch (Thrown& t169660) { (void)t169660; Value e_71701 = t169660.v;
if (truthy(get(self, NM(3148), SITE(106534)))) {
throw Thrown{({ const Value t169663 = global(NM(50), SITE(106535)); ({ const Value t169664[] = {e_71701, made(SHAPE(1794), {TX(1589)})}; invoke(t169663, NM(55), SITE(106536), t169664, uint32_t(2)); }); })};
}
(void)({ const Value t169665 = global(NM(2498), SITE(106537)); ({ const Value t169666[] = {TX(1589), e_71701}; invoke(t169665, NM(32), SITE(106538), t169666, uint32_t(2)); }); });
(void)({ const Value t169668 = ({ const Value t169667 = null; set(self, NM(673), t169667, SITE(106539)); t169667; }); set(self, NM(3149), t169668, SITE(106540)); t169668; });
} }
}
}
if (truthy(get(self, NM(374), SITE(106541)))) {
{
for (Walk t169669(get(self, NM(3147), SITE(106542))); t169669.next();) { Value S44_71702 = t169669.now();
for (Walk t169670(get(S44_71702, NM(117), SITE(106543))); t169670.next();) { Value a2_71703 = t169670.now();
if (truthy(({ const bool t169673 = ((((!truthy(get(a2_71703, NM(1143), SITE(106544))) && !truthy(get(a2_71703, NM(664), SITE(106545)))) && !truthy(get(a2_71703, NM(1158), SITE(106546)))) && !less(get(a2_71703, NM(145), SITE(106547)), Value(0.3), 1)) && !equal(get(a2_71703, NM(83), SITE(106548)), TX(1083))); !t169673 ? Value(t169673) : ({ const Value t169671 = self; ({ const Value t169672[] = {get(a2_71703, NM(7), SITE(106549)), get(a2_71703, NM(493), SITE(106550))}; invoke(t169671, NM(3146), SITE(106551), t169672, uint32_t(2)); }); }); }))) {
{
double u_71704 = ({ Value t169676 = get(a2_71703, NM(493), SITE(106552)); (num(t169676) - num(({ const Value t169674 = self; ({ const Value t169675[] = {get(a2_71703, NM(7), SITE(106553))}; invoke(t169674, NM(776), SITE(106554), t169675, uint32_t(1)); }); }))); }); Value e_71705 = ({ const Value t169677[] = {Value(0.0), Value((({ Value t169680 = ({ const Value t169678[] = {Value(({ Value t169679 = get(a2_71703, NM(7), SITE(106555)); (num(t169679) - num(get(get(self, NM(2666), SITE(106556)), NM(7), SITE(106557)))); }))}; call(G.abs8_2190, undefined, t169678, uint32_t(1)); }); (num(t169680) - (num(get(get(self, NM(2666), SITE(106558)), NM(85), SITE(106559))) / 2.0)); }) - 0.6))}; call(G.max9_2189, undefined, t169677, uint32_t(2)); }); Value v_71706 = ({ const Value t169681[] = {Value(({ double t169685 = (1.45 - num(({ const Value t169682[] = {Value(u_71704)}; call(G.abs8_2190, undefined, t169682, uint32_t(1)); }))); (t169685 / num(({ const Value t169683[] = {Value(0.25), Value(((num(e_71705) / num(({ const Value t169684[] = {get(self, NM(374), SITE(106560))}; call(G.abs8_2190, undefined, t169684, uint32_t(1)); }))) - 0.3))}; call(G.max9_2189, undefined, t169683, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp7_2194, undefined, t169681, uint32_t(3)); }); double q2_71707 = (num(v_71706) * num(dt_71693));
(void)({ const Value t169686 = a2_71703; const Value t169688 = get(t169686, NM(493), SITE(106561)); const Value t169689 = add(t169688, Value((((u_71704 < 0.0) ? (-1.0) : 1.0) * q2_71707))); set(t169686, NM(493), t169689, SITE(106562)); t169689; });
(void)({ const Value t169692 = ({ const Value t169690[] = {({ const Value t169691 = get(a2_71703, NM(2958), SITE(106563)); truthy(t169691) ? t169691 : Value(0.0); }), Value((num(dt_71693) * 1.5))}; call(G.max9_2189, undefined, t169690, uint32_t(2)); }); set(a2_71703, NM(2958), t169692, SITE(106564)); t169692; });
if (({ Value t169693 = get(a2_71703, NM(496), SITE(106565)); !equal(t169693, ({ 0.0; undefined; })); })) {
(void)({ const Value t169694 = a2_71703; ({ const Value t169695[] = {Value(q2_71707), v_71706}; invoke(t169694, NM(1877), SITE(106566), t169695, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t169698 = ({ const Value t169696 = get(self, NM(12), SITE(106567)); ({ const Value t169697[] = {Value(function(w11546, "", 1, {self}, 2))}; invoke(t169696, NM(70), SITE(106568), t169697, uint32_t(1)); }); }); set(self, NM(12), t169698, SITE(106569)); t169698; });
(void)({ const bool t169699 = false; set(get(self, NM(1516), SITE(106570)), NM(735), Value(t169699), SITE(106571)); t169699; });
if (truthy(({ const Value t169700 = get(st6_71692, NM(501), SITE(106572)); !truthy(t169700) ? t169700 : Value(less(get(self, NM(1290), SITE(106573)), Value(1.5), 1)); }))) {
(void)({ const Value t169701 = self; ({ const Value t169702[] = {dt_71693}; invoke(t169701, NM(1440), SITE(106574), t169702, uint32_t(1)); }); });
}
for (Walk t169703(get(self, NM(3147), SITE(106575))); t169703.next();) { Value S44_71709 = t169703.now();
for (Walk t169704(get(S44_71709, NM(117), SITE(106576))); t169704.next();) { Value a2_71710 = t169704.now();
if (!truthy(get(a2_71710, NM(3150), SITE(106577)))) {
{
(void)({ const double t169705 = 1.0; set(a2_71710, NM(3150), Value(t169705), SITE(106578)); t169705; });
if (truthy(({ const Value t169707 = ({ const Value t169706 = get(a2_71710, NM(1143), SITE(106579)); truthy(t169706) ? t169706 : get(a2_71710, NM(664), SITE(106580)); }); truthy(t169707) ? t169707 : get(a2_71710, NM(1158), SITE(106581)); }))) {
continue;
}
double sg_71711 = (({ Value t169709 = get(a2_71710, NM(7), SITE(106582)); less(t169709, Value((num(({ Value t169708 = element(get(self, NM(603), SITE(106583)), 0.0); add(t169708, element(get(self, NM(603), SITE(106584)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_71712 = 0.0;
for (; truthy(({ const bool t169713 = (n3_71712 < 20.0); !t169713 ? Value(t169713) : ({ const Value t169711 = get(get(self, NM(1516), SITE(106585)), NM(117), SITE(106586)); ({ const Value t169712[] = {Value(function(w11547, "", 1, {a2_71710, self}, 2))}; invoke(t169711, NM(73), SITE(106587), t169712, uint32_t(1)); }); }); })); (n3_71712 = (n3_71712 + 1.0))) {
(void)({ const Value t169714 = a2_71710; const Value t169716 = get(t169714, NM(7), SITE(106588)); const Value t169717 = add(t169716, Value((sg_71711 * 0.5))); set(t169714, NM(7), t169717, SITE(106589)); t169717; });
} }
}
}
}
}
return undefined;
}
// wide 70264
Value w11574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t169909 = get(self, NM(3147), SITE(106785)); ({ const Value t169910[] = {Value(function(w11575, "", 1, {}, 2))}; invoke(t169909, NM(73), SITE(106786), t169910, uint32_t(1)); }); });
}
// tint2 72119
Value w11736(const Call& c) { (void)c;     Value q2_72689 = c[0]; Value f3_72690 = c[1]; Value t171842 = c[2]; if (t171842.undef()) t171842 = Value(object()); Value o_72691 = t171842; 
Value n3_72692 = ({ const Value t171843 = get(o_72691, NM(239), SITE(108136)); !t171843.none() ? t171843 : Value(1.0); }); Value C7_72694 = ({ const Value t171844 = get(o_72691, NM(178), SITE(108137)); truthy(t171844) ? t171844 : get(q2_72689, NM(178), SITE(108138)); });
return made(SHAPE(1813), {f11737(get(C7_72694, NM(116), SITE(108139)), MISSING, f3_72690, n3_72692), f11737(get(C7_72694, NM(116), SITE(108140)), 0.74, f3_72690, n3_72692), f11737(get(C7_72694, NM(550), SITE(108141)), MISSING, f3_72690, n3_72692), f11737(get(C7_72694, NM(117), SITE(108142)), MISSING, f3_72690, n3_72692), f11737(get(C7_72694, NM(117), SITE(108143)), 0.74, f3_72690, n3_72692), f11737(get(C7_72694, NM(140), SITE(108144)), MISSING, f3_72690, n3_72692), f11737(({ const Value t171845 = get(q2_72689, NM(294), SITE(108145)); truthy(t171845) ? t171845 : get(C7_72694, NM(117), SITE(108146)); }), MISSING, f3_72690, n3_72692), f11737(({ const Value t171846 = get(q2_72689, NM(294), SITE(108147)); truthy(t171846) ? t171846 : get(C7_72694, NM(117), SITE(108148)); }), 0.74, f3_72690, n3_72692), get(o_72691, NM(49), SITE(108149))});
}
// word 72329
Value w11760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_72823 = c[0]; Value far8_72824 = c[1]; 
for (Walk t172121(({ const Value t172122 = get(self, NM(1015), SITE(108433)); invoke(t172122, NM(1411), SITE(108434), nullptr, uint32_t(0)); })); t172121.next();) { Value g_72825 = t172121.now();
{
double d_72826 = (({ Value t172123 = get(g_72825, NM(103), SITE(108435)); (num(t172123) - num(get(g_72825, NM(295), SITE(108436)))); }) - num(s2_72823));
if (((d_72826 < (((-num(get(g_72825, NM(295), SITE(108437)))) * 2.0) - 6.0)) || less(Value(d_72826), get(self, NM(214), SITE(108438)), 1))) {
continue;
}
Value N8_72827 = get(get(g_72825, NM(1195), SITE(108439)), NM(91), SITE(108440)); Value one11_72828 = get(get(g_72825, NM(1195), SITE(108441)), NM(844), SITE(108442));
if ((!truthy(get(g_72825, NM(491), SITE(108443))) && !truthy(get(g_72825, NM(1778), SITE(108444))))) {
{
if (truthy(({ const Value t172124 = get(g_72825, NM(735), SITE(108445)); truthy(t172124) ? t172124 : Value(less(get(g_72825, NM(174), SITE(108446)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t172126 = get(g_72825, NM(735), SITE(108447)); truthy(t172126) ? t172126 : ({ const bool t172125 = !truthy(get(g_72825, NM(491), SITE(108448))); !t172125 ? Value(t172125) : get(g_72825, NM(2211), SITE(108449)); }); }))) {
return (((d_72826 > (-4.0)) && (d_72826 < 60.0)) ? listed({TX(12020), TX(3061)}) : null);
}
if ((d_72826 < 45.0)) {
return ((std::fabs(num(get(self, NM(296), SITE(108452)))) < 2.0) ? listed({(truthy(get(g_72825, NM(1224), SITE(108450))) ? glue({N8_72827, TX(67), (truthy(one11_72828) ? TX(3276) : TX(12021)), TX(12022)}) : glue({N8_72827, TX(12023)})), TX(3061)}) : listed({glue({TX(12024), ({ const Value t172127 = N8_72827; invoke(t172127, NM(2193), SITE(108451), nullptr, uint32_t(0)); }), TX(12025)}), TX(3030)}));
}
return listed({glue({N8_72827, TX(12026), ({ const Value t172128[] = {Value(d_72826)}; call(far8_72824, undefined, t172128, uint32_t(1)); })}), ((d_72826 < ({ double t172130 = (std::fabs(num(get(self, NM(296), SITE(108453)))) * 5.0); (t172130 + (({ Value t172129 = get(self, NM(296), SITE(108454)); (num(t172129) * num(get(self, NM(296), SITE(108455)))); }) / 9.0)); })) ? TX(3030) : TX(5301))});
}
}
return null;
}
// hoistHook 72600
Value w11811(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_2430;
}
// pan 72611
Value w11822(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan2_2462;
}
// function 72843
Value w11853(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_72902 = c.fn->held_()[0]; const Value ox_72915 = c.fn->held_()[1]; const Value oy_72916 = c.fn->held_()[2]; const Value foot8_72907 = c.fn->held_()[3]; const Value torn_72909 = c.fn->held_()[4]; const Value crisp_72908 = c.fn->held_()[5]; const Value base11_72912 = c.fn->held_()[6]; const Value hazy2_72913 = c.fn->held_()[7]; const Value airy2_72914 = c.fn->held_()[8]; const Value Z7_72903 = c.fn->held_()[9]; const Value dark5_72910 = c.fn->held_()[10]; const Value high4_72911 = c.fn->held_()[11]; const Value C7_72904 = c.fn->held_()[12];  Value x_72917 = c[0]; Value y_72918 = c[1]; Value o_72919 = c[2]; 
Value s2_72920 = element(S44_72902, o_72919);
if (less(s2_72920, Value((-0.075)), 0)) {
{
(void)(G.A_2266 = (G.H3_2267 = (G.O_2268 = Value(0.0))));
(void)(G.F__2269 = Value(0.0));
return undefined;
}
}
(void)(G.F__2269 = ({ const Value t172211[] = {s2_72920, Value((-0.012)), Value(0.035)}; call(G.ease_267, undefined, t172211, uint32_t(3)); }));
Value g_72921 = ({ const Value t172212[] = {add(Value((num(x_72917) * 0.95)), ox_72915), add(Value((num(y_72918) * 0.95)), oy_72916)}; call(G.wo_2265, undefined, t172212, uint32_t(2)); }); Value f3_72922 = ({ const Value t172213[] = {add(Value((num(x_72917) * 1.3)), ox_72915), add(Value((num(y_72918) * 1.3)), oy_72916)}; call(G.fb_2264, undefined, t172213, uint32_t(2)); }); Value f22_72923 = ({ const Value t172214[] = {add(Value((num(x_72917) * 4.3)), oy_72916), add(Value((num(y_72918) * 4.3)), ox_72915)}; call(G.fb_2264, undefined, t172214, uint32_t(2)); }); Value f32_72924 = ({ const Value t172215[] = {add(Value((num(x_72917) * 9.1)), ox_72915), add(Value((num(y_72918) * 9.1)), oy_72916)}; call(G.fb_2264, undefined, t172215, uint32_t(2)); }); double low9_72925 = (1.0 - num(({ const Value t172216[] = {y_72918, foot8_72907, add(foot8_72907, Value(0.22))}; call(G.ease_267, undefined, t172216, uint32_t(3)); }))); Value t_72926 = ({ const Value t172217[] = {add(torn_72909, Value((0.5 * low9_72925)))}; call(G.clamp4_264, undefined, t172217, uint32_t(1)); }); double q2_72927 = (num(({ Value t172220 = ({ Value t172219 = ({ Value t172218 = add(s2_72920, Value((0.012 * (num(g_72921) - 0.52)))); add(t172218, Value(((0.012 + (0.022 * num(t_72926))) * num(f22_72923)))); }); add(t172219, Value(((0.008 + (0.008 * num(t_72926))) * num(f32_72924)))); }); add(t172220, Value((num(torn_72909) * ((0.05 * num(f3_72922)) - 0.012)))); })) - (0.01 * low9_72925)); double e_72928 = ({ double t172221 = ((0.022 + (0.035 * (1.0 - num(crisp_72908)))) + (0.055 * low9_72925)); (t172221 + (0.045 * num(torn_72909))); });
(void)(G.A_2266 = Value(({ double t172235 = ({ double t172232 = ({ Value t172228 = ({ const Value t172222[] = {Value(q2_72927), Value((-0.004)), Value(e_72928)}; call(G.ease_267, undefined, t172222, uint32_t(3)); }); Jmax(num(t172228), ({ double t172227 = (0.42 * num(({ const Value t172223[] = {({ Value t172224 = add(s2_72920, Value((0.03 * num(f3_72922)))); add(t172224, Value((0.034 * num(f22_72923)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_267, undefined, t172223, uint32_t(3)); }))); (t172227 * num(({ const Value t172225[] = {({ Value t172226 = add(Value(0.55), f3_72922); add(t172226, Value((0.8 * num(f22_72923)))); })}; call(G.clamp4_264, undefined, t172225, uint32_t(1)); }))); })); }); (t172232 * num(({ const Value t172229[] = {y_72918, Value(({ double t172230 = (num(foot8_72907) - 0.016); (t172230 + (num(base11_72912) * num(f3_72922))); })), ({ Value t172231 = add(foot8_72907, Value(0.03)); add(t172231, Value((num(base11_72912) * num(add(Value(1.4), f3_72922))))); })}; call(G.ease_267, undefined, t172229, uint32_t(3)); }))); }); (t172235 * num(({ const Value t172233[] = {Value((1.0 - num(hazy2_72913))), Value(1.0), ({ const Value t172234[] = {y_72918, foot8_72907, add(foot8_72907, Value(0.3))}; call(G.ease_267, undefined, t172234, uint32_t(3)); })}; call(G.mix3_265, undefined, t172233, uint32_t(3)); }))); })));
if (less(airy2_72914, Value(0.0), 1)) {
(void)(G.A_2266 = Value(({ Value t172238 = G.A_2266; (num(t172238) * (1.0 - (num(airy2_72914) * (1.0 - num(({ const Value t172236[] = {({ Value t172237 = add(s2_72920, Value((0.03 * num(f3_72922)))); add(t172237, Value((0.02 * num(f22_72923)))); }), Value(0.0), Value(0.13)}; call(G.ease_267, undefined, t172236, uint32_t(3)); })))))); })));
}
(void)(G.H3_2267 = ({ Value t172240 = ({ Value t172239 = element(Z7_72903, o_72919); add(t172239, Value((0.004 * num(g_72921)))); }); add(t172240, Value((0.01 * num(f3_72922)))); }));
(void)(G.O_2268 = ({ const Value t172241[] = {({ Value t172247 = ({ Value t172246 = ({ Value t172245 = ({ double t172244 = (num(dark5_72910) * (1.0 - num(({ const Value t172242[] = {y_72918, foot8_72907, add(foot8_72907, high4_72911)}; call(G.ease_267, undefined, t172242, uint32_t(3)); })))); add(Value(t172244), ({ const Value t172243[] = {element(C7_72904, o_72919)}; call(G.clamp4_264, undefined, t172243, uint32_t(1)); })); }); add(t172245, Value((0.5 * Jmin(0.0, num(element(C7_72904, o_72919)))))); }); add(t172246, Value((0.05 * (1.0 - num(g_72921))))); }); add(t172247, Value((0.1 * num(f3_72922)))); })}; call(G.clamp4_264, undefined, t172241, uint32_t(1)); }));
return undefined;
}
// med 72968
Value w11862(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73019 = c[0]; Value seed2_73020 = c[1]; Value r4_73021 = c[2]; 
Value l_73022 = Value(array()); double foot8_73023 = 0.07; double n3_73024 = (2.0 + double(i32((num(call(r4_73021, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_73025 = double(i32((num(call(r4_73021, undefined, nullptr, uint32_t(0))) * n3_73024)) | i32(0.0));
(void)({ const Value t172431[] = {l_73022, r4_73021, Value((num(W9_73019) * 0.08)), Value((num(W9_73019) * 0.92)), Value(foot8_73023), ({ const Value t172432[] = {Value(0.12), Value(0.2)}; call(r4_73021, undefined, t172432, uint32_t(2)); }), Value((std::ceil((num(W9_73019) * 6.0)) + 3.0))}; call(G.bank2_2274, undefined, t172431, uint32_t(7)); });
{ double i_73026 = 0.0;
for (; (i_73026 < n3_73024); (i_73026 = (i_73026 + 1.0))) {
{
double at19_73027 = (num(W9_73019) * (0.17 + ((0.66 * num(({ double t172435 = i_73026; add(Value(t172435), ({ const Value t172434[] = {Value(0.15), Value(0.85)}; call(r4_73021, undefined, t172434, uint32_t(2)); })); }))) / n3_73024))); Value t_73028 = ((i_73026 == top3_73025) ? ({ const Value t172436[] = {Value(0.54), Value(0.69)}; call(r4_73021, undefined, t172436, uint32_t(2)); }) : ({ const Value t172437[] = {Value(0.25), Value(0.5)}; call(r4_73021, undefined, t172437, uint32_t(2)); })); double wa_73029 = ({ double t172439 = ((num(W9_73019) * num(({ const Value t172438[] = {Value(0.13), Value(0.24)}; call(r4_73021, undefined, t172438, uint32_t(2)); }))) * std::sqrt((2.6 / n3_73024))); double t172440 = (num(W9_73019) * 0.28); Jmin(Jmin(t172439, t172440), (num(t_73028) * 2.2)); });
(void)({ Value t172445 = ({ const Value t172441[] = {W9_73019, Value(at19_73027), Value(wa_73029)}; call(G.within3_2273, undefined, t172441, uint32_t(3)); }); Value t172446 = ({ const Value t172442[] = {Value(1.4), Value(2.3)}; call(r4_73021, undefined, t172442, uint32_t(2)); }); Value t172447 = ({ const Value t172443[] = {Value((-0.25)), Value(0.04)}; call(r4_73021, undefined, t172443, uint32_t(2)); }); f1962(l_73022, r4_73021, t172445, Value(foot8_73023), t_73028, Value(wa_73029), t172446, t172447, ({ const Value t172444[] = {Value((-0.05)), Value(0.08)}; call(r4_73021, undefined, t172444, uint32_t(2)); })); });
}
} }
return listed({l_73022, made(SHAPE(1827), {Value(3.0), Value(6.0), Value(foot8_73023), Value(1.15)}), made(SHAPE(1826), {Value(foot8_73023), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// function 73318
Value w11904(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73477 = c.fn->held_()[0]; const Value s1_73478 = c.fn->held_()[1]; const Value ph_73476 = c.fn->held_()[2];  Value U2_73479 = c[0]; Value Z7_73480 = c[1]; Value lod_73481 = c[2]; 
Value m3_73482 = ({ const Value t173004[] = {add(Value((num(U2_73479) * 0.035)), s0_73477), ({ Value t173005 = add(Value((num(Z7_73480) * 0.06)), s1_73478); add(t173005, Value((num(ph_73476) * 0.006))); })}; call(G.fb_2264, undefined, t173004, uint32_t(2)); }); Value n3_73483 = ({ const Value t173006[] = {add(Value((num(U2_73479) * 0.16)), s1_73478), Value(({ double t173007 = (num(Z7_73480) * 0.3); (t173007 + (0.2 * num(m3_73482))); }))}; call(G.fb_2264, undefined, t173006, uint32_t(2)); }); Value f3_73484 = ({ const Value t173008[] = {Value(({ double t173009 = (num(U2_73479) * 0.1); (t173009 + (0.3 * num(m3_73482))); })), add(Value((num(Z7_73480) * 1.5)), s0_73477)}; call(G.fb_2264, undefined, t173008, uint32_t(2)); }); Value band7_73485 = ({ const Value t173010[] = {({ const Value t173011[] = {add(Value((num(U2_73479) * 0.045)), s1_73478), add(Value(({ double t173012 = (num(Z7_73480) * 0.1); (t173012 + (0.25 * num(m3_73482))); })), s0_73477)}; call(G.fb_2264, undefined, t173011, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t173010, uint32_t(3)); }); double y_73486 = ({ double t173014 = ({ double t173013 = (num(Z7_73480) * 1.0); (t173013 + (2.2 * num(m3_73482))); }); (t173014 + (0.22 * num(U2_73479))); }); double w_73487 = (0.5 + (0.5 * std::sin(((y_73486 * 13.0) + (3.5 * num(n3_73483)))))); double w2_73488 = (0.5 + (0.5 * std::sin(({ double t173016 = (({ double t173015 = (num(Z7_73480) * 0.8); (t173015 - (num(U2_73479) * 0.8)); }) * 15.0); (t173016 + (9.0 * num(m3_73482))); })))); Value side8_73489 = ({ const Value t173017[] = {({ const Value t173018[] = {Value(((num(U2_73479) * 0.08) - num(s0_73477))), Value((num(Z7_73480) * 0.08))}; call(G.fb_2264, undefined, t173018, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t173017, uint32_t(3)); });
(void)(G.A_2266 = ({ const Value t173019[] = {Value(({ double t173025 = ((({ double t173023 = ({ double t173022 = ({ double t173021 = (0.16 + ({ double t173020 = ((0.42 * Jpow(w_73487, 1.6)) * num(lod_73481)); (t173020 * (1.0 - (0.6 * num(side8_73489)))); })); (t173021 + (((0.3 * Jpow(w2_73488, 2.0)) * num(lod_73481)) * num(side8_73489))); }); (t173022 + (0.55 * num(f3_73484))); }); (t173023 + (0.3 * num(n3_73483))); }) * num(band7_73485)) * 1.35); (t173025 * num(({ const Value t173024[] = {Z7_73480, Value(2.7), Value(5.5)}; call(G.ease_267, undefined, t173024, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t173019, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.45 * (1.0 - num(G.A_2266)))));
return undefined;
}
// make6 74060
Value w11935(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double step5_73616 = num(c.fn->held_()[0]); const Value kind3_73608 = c.fn->held_()[1]; const Value cw_73609 = c.fn->held_()[2]; const Value ch2_73610 = c.fn->held_()[3]; const Value seed2_73611 = c.fn->held_()[4]; const Value p_73612 = c.fn->held_()[5];  Value key8_73620 = c[0]; Value ph_73621 = c[1]; Value t173390 = c[2]; if (t173390.undef()) t173390 = Value(step5_73616); Value form2_73622 = t173390; 
Value q3_73623 = made(SHAPE(1842), {key8_73620, kind3_73608, cw_73609, ch2_73610, seed2_73611, p_73612, form2_73622, form2_73622, Value(0.0), null, null, ph_73621, null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t173391 = G.LOOK6_2320; element(t173391, element(G.KIN3_2321, kind3_73608)); })});
(void)({ const Value t173392 = get(self, NM(663), SITE(108896)); ({ const Value t173393[] = {key8_73620, q3_73623}; invoke(t173392, NM(76), SITE(108897), t173393, uint32_t(2)); }); });
return q3_73623;
}
// drop 74184
Value w11944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_73649 = c[0]; Value q2_73650 = c[1]; 
(void)({ const Value t173491 = get(self, NM(663), SITE(109029)); ({ const Value t173492[] = {key7_73649}; invoke(t173491, NM(115), SITE(109030), t173492, uint32_t(1)); }); });
if (truthy(get(q2_73650, NM(113), SITE(109031)))) {
{
(void)({ const Value t173493 = get(self, NM(663), SITE(109032)); ({ const Value t173494[] = {get(get(q2_73650, NM(113), SITE(109033)), NM(221), SITE(109034))}; invoke(t173493, NM(115), SITE(109035), t173494, uint32_t(1)); }); });
(void)({ const Value t173495 = self; ({ const Value t173496[] = {get(q2_73650, NM(113), SITE(109036))}; invoke(t173495, NM(735), SITE(109037), t173496, uint32_t(1)); }); });
(void)({ const Value t173497 = null; set(q2_73650, NM(113), t173497, SITE(109038)); t173497; });
}
}
(void)({ const Value t173498 = self; ({ const Value t173499[] = {q2_73650}; invoke(t173498, NM(735), SITE(109039), t173499, uint32_t(1)); }); });
return undefined;
}
// when 75575
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74001 = c[0]; 
return Value(({ Value t174812 = ({ const Value t174810[] = {get(q2_74001, NM(268), SITE(110274)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t174810, uint32_t(3)); }); (num(t174812) * (1.0 - num(({ const Value t174811[] = {get(q2_74001, NM(268), SITE(110275)), Value(0.7), Value(0.9)}; call(G.ease_267, undefined, t174811, uint32_t(3)); })))); }));
}
// draw 75978
Value w12047(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_74175 = c.fn->held_()[0]; const Value y_74180 = c.fn->held_()[1]; const Value x_74181 = c.fn->held_()[2]; const double m3_74182 = num(c.fn->held_()[3]);   
return ({ const Value t175428 = self; ({ const Value t175429[] = {K2_74175, y_74180, x_74181, Value(m3_74182)}; invoke(t175428, NM(3217), SITE(110765), t175429, uint32_t(4)); }); });
}
// pass 76553
Value w12094(const Call& c) { (void)c;     Value a2_74459 = c[0]; Value G22_74460 = c[1]; Value run9_74461 = c[2]; 
double p_74462 = (num(a2_74459) - (num(run9_74461) / num(G22_74460))); double j_74463 = std::floor(p_74462);
return listed({Value(((p_74462 - j_74463) * num(G22_74460))), Value(j_74463)});
}
// pale2 77258
double f12153(double size2_75082, double len3_75083) { 
return Jmax(0.3, Jpow(((size2_75082 * 5.0) / ((size2_75082 * 5.0) + len3_75083)), 0.6));
}
// P22 77530
Value w12161(const Call& c) { Globals& G = *now_; (void)c;     Value d_75341 = c[0]; 
Value q2_75342 = ({ const Value t177828 = G.paths_2403; ({ const Value t177829[] = {d_75341}; invoke(t177828, NM(75), SITE(112762), t177829, uint32_t(1)); }); });
if (!truthy(q2_75342)) {
(void)({ const Value t177830 = G.paths_2403; ({ const Value t177831[] = {d_75341, (q2_75342 = ({ const Value t177832[] = {d_75341}; construct(global(NM(274), SITE(112763)), t177832, uint32_t(1)); }))}; invoke(t177830, NM(76), SITE(112764), t177831, uint32_t(2)); }); });
}
return q2_75342;
}
// function 78222
Value w12241(const Call& c) { (void)c;     Value p2_75662 = c[0]; 
(void)({ const Value t178709 = p2_75662; ({ const Value t178710[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(12129), Value(1.0)}; invoke(t178709, NM(61), SITE(113271), t178710, uint32_t(6)); }); });
(void)({ const Value t178711 = p2_75662; ({ const Value t178712[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4978), TX(4309), Value(0.01), Value(0.012)}; invoke(t178711, NM(61), SITE(113272), t178712, uint32_t(8)); }); });
(void)({ const Value t178713 = p2_75662; ({ const Value t178714[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(12190), Value(0.0)}; invoke(t178713, NM(549), SITE(113273), t178714, uint32_t(6)); }); });
return undefined;
}
// function 78579
Value w12300(const Call& c) { (void)c;   const double L5_75808 = num(c.fn->held_()[0]); const Value R6_75806 = c.fn->held_()[1]; const bool late3_75809 = truthy(c.fn->held_()[2]);  Value p2_75814 = c[0]; 
{ double a2_75815 = (-0.3);
for (; (a2_75815 < (L5_75808 + 0.4)); (void)(a2_75815 = (a2_75815 + 0.55))) {
(void)({ const Value t179052 = p2_75814; ({ const Value t179053[] = {Value(a2_75815), Value((0.12 + (num(call(R6_75806, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f12299(TX(12285), TX(12286), late3_75809), Value(0.0)}; invoke(t179052, NM(171), SITE(113478), t179053, uint32_t(5)); }); });
} }
(void)({ const Value t179054 = p2_75814; ({ const Value t179055[] = {Value(0.0), Value(0.0), Value(L5_75808), Value(0.2), f12299(TX(12287), TX(12288), late3_75809), Value(0.0)}; invoke(t179054, NM(61), SITE(113479), t179055, uint32_t(6)); }); });
for (Walk t179056(listed({listed({Value(0.5), TX(12289), TX(12290)}), listed({Value(1.35), TX(1941), TX(2)}), listed({Value(2.2), TX(4905), TX(12291)})})); t179056.next();) { const Value t179057 = listOf(t179056.now()); Value a2_75816 = element(t179057, 0.0); Value c2_75817 = element(t179057, 1.0); Value t_75818 = element(t179057, 2.0);
(void)({ const Value t179058 = p2_75814; ({ const Value t179059[] = {a2_75816, Value(0.18), Value(function(w12301, "", 1, {c2_75817, t_75818, Value(late3_75809)}, 2))}; invoke(t179058, NM(664), SITE(113480), t179059, uint32_t(3)); }); });
}
(void)({ const Value t179060 = p2_75814; ({ const Value t179061[] = {Value((L5_75808 * 0.56)), Value(0.2), Value(function(w12302, "", 1, {Value(late3_75809)}, 2))}; invoke(t179060, NM(664), SITE(113481), t179061, uint32_t(3)); }); });
(void)({ const Value t179062 = p2_75814; ({ const Value t179063[] = {Value((L5_75808 - 0.75)), Value(0.2), Value(function(w12303, "", 1, {}, 2))}; invoke(t179062, NM(664), SITE(113482), t179063, uint32_t(3)); }); });
{ double a2_75822 = 0.0;
for (; (a2_75822 < L5_75808); (void)(a2_75822 = (a2_75822 + 0.28))) {
{
Value c2_75823 = ({ Value t179065 = listed({TX(12289), TX(4978), TX(4905)}); element(t179065, Jmod(Jround((a2_75822 / 0.28)), 3.0)); });
(void)({ const Value t179066 = p2_75814; ({ const Value t179067[] = {listed({listed({Value(a2_75822), Value((1.52 + (0.05 * std::sin((a2_75822 * 2.0)))))}), listed({Value((a2_75822 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_75822 * 2.0)))))}), listed({Value((a2_75822 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_75822 * 2.0)))))})}), f12299(c2_75823, TX(12292), late3_75809), Value(0.0)}; invoke(t179066, NM(124), SITE(113483), t179067, uint32_t(3)); }); });
}
} }
return undefined;
}
// halfOf2 80891
Value w12436(const Call& c) { (void)c;     Value sky3_76474 = c[0]; 
return Value((-std::sin(num(get(get(sky3_76474, NM(575), SITE(114200)), NM(1746), SITE(114201))))));
}
// airOf 81920
Value w12523(const Call& c) { Globals& G = *now_; (void)c;     Value place9_77012 = c[0]; Value open11_77013 = c[1]; 
Value o_77014 = ({ Obj* t181418 = object(2); copyInto(t181418, place9_77012); t181418->put(NM(720), ({ 0.0; undefined; })); Value{t181418}; });
for (Walk t181419(G.AIRS_2688); t181419.next();) { Value k_77015 = t181419.now();
if (({ Value t181420 = element(open11_77013, k_77015); !equal(t181420, ({ 0.0; undefined; })); })) {
(void)({ const Value t181421 = element(open11_77013, k_77015); put(o_77014, k_77015, t181421); t181421; });
}
}
return o_77014;
}
// palm2 86822
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77063 = c[0]; Value a2_77064 = c[1]; Value b_77065 = c[2]; Value h4_77066 = c[3]; Value t181504 = c[4]; if (t181504.undef()) t181504 = Value(0.0); Value n3_77067 = t181504; 
double lean6_77068 = ((num(({ const Value t181505[] = {n3_77067, Value(71.0)}; call(G.hash_268, undefined, t181505, uint32_t(2)); })) - 0.5) * 0.5); Value X_77069 = add(a2_77064, Value(lean6_77068)); Value Y_77070 = add(b_77065, h4_77066); bool near15_77071 = less(get(P15_77063, NM(302), SITE(114987)), Value(3.0), 1); Value bark2_77072 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t181506 = P15_77063; ({ const Value t181507[] = {listed({listed({Value((num(a2_77064) - 0.27)), b_77065}), listed({Value((num(add(a2_77064, Value((lean6_77068 * 0.5)))) - 0.19)), add(b_77065, Value((num(h4_77066) * 0.5)))}), listed({Value((num(X_77069) - 0.17)), Y_77070}), listed({add(X_77069, Value(0.17)), Y_77070}), listed({add(add(a2_77064, Value((lean6_77068 * 0.5))), Value(0.19)), add(b_77065, Value((num(h4_77066) * 0.5)))}), listed({add(a2_77064, Value(0.27)), b_77065})}), bark2_77072, Value(near15_77071)}; invoke(t181506, NM(562), SITE(114988), t181507, uint32_t(3)); }); });
if (less(get(P15_77063, NM(302), SITE(114989)), Value(9.0), 1)) {
(void)({ const Value t181508 = P15_77063; ({ const Value t181509[] = {({ const Value t181510 = global(NM(122), SITE(114990)); ({ const Value t181511[] = {made(SHAPE(6), {Value(double(i32((num(h4_77066) * 2.2)) | i32(0.0)))}), Value(function(w12532, "", 2, {h4_77066, a2_77064, Value(lean6_77068), b_77065}, 2))}; invoke(t181510, NM(123), SITE(114991), t181511, uint32_t(2)); }); }), ({ const Value t181512 = get(P15_77063, NM(1195), SITE(114992)); ({ const Value t181513[] = {G.BLACK3_1158, Value(0.28)}; invoke(t181512, NM(555), SITE(114993), t181513, uint32_t(2)); }); }), Value(0.8)}; invoke(t181508, NM(210), SITE(114994), t181509, uint32_t(3)); }); });
}

{ double e_77090 = 0.0;
for (; (e_77090 < 8.0); (e_77090 = (e_77090 + 1.0))) {
(void)({ double t181518 = ((-0.2) + ((1.4 * ({ double t181516 = e_77090; (t181516 + (0.5 * num(({ const Value t181515[] = {n3_77067, Value(e_77090), Value(3.0)}; call(G.hash_268, undefined, t181515, uint32_t(3)); })))); })) / 7.5)); double t181519 = (1.7 + (0.35 * num(({ const Value t181517[] = {n3_77067, Value(e_77090)}; call(G.hash_268, undefined, t181517, uint32_t(2)); })))); f12533(t181518, t181519, listed({Value(58.0), Value(84.0), Value(50.0)}), X_77069, Y_77070, P15_77063); });
} }
(void)({ const Value t181520 = P15_77063; ({ const Value t181521[] = {listed({listed({Value((num(X_77069) - 0.18)), Value((num(Y_77070) - 1.05))}), listed({Value((num(X_77069) - 0.42)), Value((num(Y_77070) - 0.3))}), listed({Value((num(X_77069) - 0.3)), add(Y_77070, Value(0.12))}), listed({add(X_77069, Value(0.3)), add(Y_77070, Value(0.12))}), listed({add(X_77069, Value(0.42)), Value((num(Y_77070) - 0.3))}), listed({add(X_77069, Value(0.18)), Value((num(Y_77070) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near15_77071)}; invoke(t181520, NM(562), SITE(114995), t181521, uint32_t(3)); }); });
{ double e_77091 = 0.0;
for (; (e_77091 < 9.0); (e_77091 = (e_77091 + 1.0))) {
(void)({ double t181526 = ((-0.12) + ((1.24 * ({ double t181524 = e_77091; (t181524 + (0.5 * num(({ const Value t181523[] = {n3_77067, Value(e_77091), Value(4.0)}; call(G.hash_268, undefined, t181523, uint32_t(3)); })))); })) / 8.5)); double t181527 = (1.9 + (0.4 * num(({ const Value t181525[] = {n3_77067, Value(e_77091), Value(1.0)}; call(G.hash_268, undefined, t181525, uint32_t(3)); })))); f12533(t181526, t181527, listed({Value(78.0), Value(108.0), Value(62.0)}), X_77069, Y_77070, P15_77063); });
} }
return undefined;
}
// function 88646
Value w12721(const Call& c) { Globals& G = *now_; (void)c;     Value e_78111 = c[0]; 
return ({ const Value t184093 = ({ const Value t184092[] = {e_78111}; call(G.open3_2775, undefined, t184092, uint32_t(1)); }); !truthy(t184093) ? t184093 : Value(less(get(get(e_78111, NM(501), SITE(116585)), NM(42), SITE(116586)), Value(2150.0), 0)); });
}
// wrestling 88924
Value w12753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78266 = c[0]; Value q2_78267 = c[1]; Value T6_78268 = c[2]; 
if (!truthy(({ const Value t184426[] = {K2_78266}; call(G.out4_2789, undefined, t184426, uint32_t(1)); }))) {
return undefined;
}
Value P15_78269 = f477(K2_78266, T6_78268, undefined);
(void)({ const Value t184427 = P15_78269; ({ const Value t184428[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t184427, NM(564), SITE(116778), t184428, uint32_t(5)); }); });
{ double e_78271 = 0.0;
for (; (e_78271 < 9.0); (e_78271 = (e_78271 + 1.0))) {
(void)({ const Value t184430[] = {K2_78266, q2_78267, Value(({ double t184431 = ((-8.0) + (e_78271 * 0.8)); (t184431 + ((e_78271 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1579), {Value(((e_78271 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K2_78266, NM(502), SITE(116779))), 9.0) > 7.4) ? TX(1413) : ((Jmod(e_78271, 3.0) == 0.0) ? TX(1320) : TX(500)))}), Value(e_78271)}; call(G.one6_2792, undefined, t184430, uint32_t(5)); });
} }
double u_78270 = (std::sin((num(get(K2_78266, NM(502), SITE(116780))) * 1.1)) * 0.25);
(void)({ const Value t184432 = K2_78266; ({ const Value t184433[] = {Value(((num(get(q2_78267, NM(103), SITE(116781))) - 0.42) + u_78270)), get(q2_78267, NM(493), SITE(116782)), ({ Obj* t184434 = object(5); copyInto(t184434, ({ const Value t184435 = K2_78266; ({ const Value t184436[] = {get(q2_78267, NM(495), SITE(116783))}; invoke(t184435, NM(631), SITE(116784), t184436, uint32_t(1)); }); })); t184434->put(NM(460), TX(12468)); t184434->put(NM(258), TX(12469)); t184434->put(NM(370), Value(1.0)); t184434->put(NM(361), TX(1076)); Value{t184434}; })}; invoke(t184432, NM(505), SITE(116785), t184433, uint32_t(3)); }); });
(void)({ const Value t184437 = K2_78266; ({ const Value t184438[] = {add(add(get(q2_78267, NM(103), SITE(116786)), Value(0.5)), Value(u_78270)), get(q2_78267, NM(493), SITE(116787)), ({ Obj* t184439 = object(5); copyInto(t184439, ({ const Value t184440 = K2_78266; ({ const Value t184441[] = {add(get(q2_78267, NM(495), SITE(116788)), Value(4.0))}; invoke(t184440, NM(631), SITE(116789), t184441, uint32_t(1)); }); })); t184439->put(NM(460), TX(12470)); t184439->put(NM(258), TX(12469)); t184439->put(NM(370), Value((-1.0))); t184439->put(NM(361), TX(1076)); Value{t184439}; })}; invoke(t184437, NM(505), SITE(116790), t184438, uint32_t(3)); }); });
return undefined;
}
// dwarf 89448
Value w12801(const Call& c) { (void)c;     Value set8_78464 = c[0]; Value h4_78465 = c[1]; Value S44_78466 = c[2]; 
return get(S44_78466, NM(1101), SITE(117009));
}
// crater 90420
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78846 = c[0]; Value i_78847 = c[1]; Value T6_78848 = c[2]; 
const Value t185707 = T6_78848; needObject(t185707); Value r4_78849 = get(t185707, NM(61), SITE(117486)); const Value t185708 = K2_78846; needObject(t185708); Value c2_78850 = get(t185708, NM(186), SITE(117487)); Value css12_78851 = get(t185708, NM(555), SITE(117488)); Value mixc18_78852 = get(t185708, NM(556), SITE(117489)); Value L5_78853 = get(t185708, NM(207), SITE(117490)); double m3_78854 = (num(get(T6_78848, NM(302), SITE(117491))) * 1.7); Value P15_78855 = ({ const Value t185709[] = {K2_78846, get(T6_78848, NM(477), SITE(117492)), add(get(T6_78848, NM(8), SITE(117493)), Value(2.0)), Value(m3_78854), get(T6_78848, NM(49), SITE(117494))}; call(G.pen4_2825, undefined, t185709, uint32_t(5)); }); double w_78856 = 230.0; double h4_78857 = 78.0; Value col_78858 = ({ const Value t185710[] = {({ const Value t185711[] = {({ const Value t185712 = K2_78846; ({ const Value t185713[] = {get(i_78847, NM(493), SITE(117495)), ({ const Value t185714 = L5_78853; ({ const Value t185715[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t185714, NM(193), SITE(117496), t185715, uint32_t(1)); }); })}; invoke(t185712, NM(372), SITE(117497), t185713, uint32_t(2)); }); }), get(L5_78853, NM(104), SITE(117498)), Value(0.2)}; call(mixc18_78852, undefined, t185711, uint32_t(3)); })}; call(css12_78851, undefined, t185710, uint32_t(1)); });
(void)({ const Value t185716 = P15_78855; ({ const Value t185717[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t185718[] = {({ const Value t185719[] = {({ const Value t185720 = K2_78846; ({ const Value t185721[] = {get(i_78847, NM(493), SITE(117499)), ({ const Value t185722 = L5_78853; ({ const Value t185723[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t185722, NM(193), SITE(117500), t185723, uint32_t(1)); }); })}; invoke(t185720, NM(372), SITE(117501), t185721, uint32_t(2)); }); }), get(L5_78853, NM(104), SITE(117502)), Value(0.2)}; call(mixc18_78852, undefined, t185719, uint32_t(3)); })}; call(css12_78851, undefined, t185718, uint32_t(1)); }), Value(false)}; invoke(t185716, NM(562), SITE(117503), t185717, uint32_t(3)); }); });
(void)({ const Value t185724 = P15_78855; ({ const Value t185725[] = {listed({listed({Value((-w_78856)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_78857 - 6.0))}), listed({Value((-70.0)), Value(h4_78857)}), listed({Value((-30.0)), Value((h4_78857 - 9.0))}), listed({Value(24.0), Value((h4_78857 - 12.0))}), listed({Value(66.0), Value((h4_78857 - 3.0))}), listed({Value(80.0), Value((h4_78857 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_78856), Value(4.0)})}), col_78858}; invoke(t185724, NM(562), SITE(117504), t185725, uint32_t(2)); }); });
(void)({ const Value t185726 = P15_78855; ({ const Value t185727[] = {listed({listed({Value((-70.0)), Value(h4_78857)}), listed({Value((-30.0)), Value((h4_78857 - 9.0))}), listed({Value(24.0), Value((h4_78857 - 12.0))}), listed({Value(66.0), Value((h4_78857 - 3.0))}), listed({Value(30.0), Value((h4_78857 - 20.0))}), listed({Value((-34.0)), Value((h4_78857 - 17.0))})}), ({ const Value t185728[] = {G.BLACK9_2820, Value(0.35)}; call(css12_78851, undefined, t185728, uint32_t(2)); }), Value(false)}; invoke(t185726, NM(562), SITE(117505), t185727, uint32_t(3)); }); });
Value l_78859 = Value(array());
{ double e_78860 = 0.0;
for (; (e_78860 < 9.0); (e_78860 = (e_78860 + 1.0))) {
{
double a2_78861 = ((-1.0) + (e_78860 / 4.0));
(void)({ const Value t185730 = l_78859; ({ const Value t185731[] = {listed({listed({Value((a2_78861 * 66.0)), Value((h4_78857 - 12.0))}), listed({Value((a2_78861 * (120.0 + (20.0 * num(({ const Value t185732[] = {Value(e_78860)}; call(r4_78849, undefined, t185732, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_78861 * (170.0 + (30.0 * num(({ const Value t185733[] = {Value((e_78860 + 9.0))}; call(r4_78849, undefined, t185733, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t185730, NM(2), SITE(117506), t185731, uint32_t(1)); }); });
}
} }
(void)({ const Value t185734 = P15_78855; ({ const Value t185735[] = {l_78859, ({ const Value t185736[] = {G.BLACK9_2820, Value(0.22)}; call(css12_78851, undefined, t185736, uint32_t(2)); }), Value(0.8)}; invoke(t185734, NM(210), SITE(117507), t185735, uint32_t(3)); }); });
(void)({ const Value t185737[] = {({ const Value t185738[] = {K2_78846}; call(G.sunSide_1153, undefined, t185738, uint32_t(1)); }), Value(function(w12883, "", 2, {P15_78855, Value(h4_78857), Value(w_78856), css12_78851, L5_78853}, 2))}; call(G.halves_1154, undefined, t185737, uint32_t(2)); });
return undefined;
}
// function 90727
Value w12905(const Call& c) { (void)c;   const Value a2_79035 = c.fn->held_()[0]; const Value k_79036 = c.fn->held_()[1];  Value b_79037 = c[0]; 
return listed({listed({Value((num(a2_79035) - (3.3 * num(k_79036)))), Value((num(b_79037) * num(k_79036)))}), listed({add(a2_79035, Value((3.3 * num(k_79036)))), Value((num(b_79037) * num(k_79036)))})});
}
// locals 90989
Value w12946(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79245 = c[0]; Value q2_79246 = c[1]; Value T6_79247 = c[2]; 
bool talk3_79248 = less(({ const Value t187052 = T6_79247; ({ const Value t187053[] = {Value(1.0)}; invoke(t187052, NM(61), SITE(118394), t187053, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_79248) {
{
{ double j_79249 = 0.0;
for (; ({ double t187057 = j_79249; (t187057 < (2.0 + double(i32((num(({ const Value t187055 = T6_79247; ({ const Value t187056[] = {Value(2.0)}; invoke(t187055, NM(61), SITE(118395), t187056, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79249 = (j_79249 + 1.0))) {
(void)({ const Value t187058 = K2_79245; ({ const Value t187059[] = {({ Value t187060 = get(q2_79246, NM(103), SITE(118396)); add(t187060, Value((j_79249 * 1.3))); }), get(q2_79246, NM(493), SITE(118397)), ({ Obj* t187061 = object(6); copyInto(t187061, ({ const Value t187062 = K2_79245; ({ const Value t187063[] = {({ Value t187064 = get(q2_79246, NM(495), SITE(118398)); add(t187064, Value((j_79249 * 5.0))); })}; invoke(t187062, NM(631), SITE(118399), t187063, uint32_t(1)); }); })); t187061->put(NM(297), Value((less(({ const Value t187065 = T6_79247; ({ const Value t187066[] = {Value((10.0 + j_79249))}; invoke(t187065, NM(61), SITE(118400), t187066, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t187061->put(NM(469), ({ Value t187068 = G.HATS2_2865; element(t187068, Jmod(num(({ Value t187067 = get(q2_79246, NM(495), SITE(118401)); add(t187067, Value(j_79249)); })), 4.0)); })); t187061->put(NM(361), (((j_79249 == 1.0) && (std::sin((num(get(K2_79245, NM(502), SITE(118402))) * 0.7)) > 0.7)) ? TX(1413) : TX(500))); t187061->put(NM(84), ((j_79249 == 0.0) ? TX(1074) : ({ 0.0; undefined; }))); t187061->put(NM(370), Value((truthy(j_79249) ? (-1.0) : 1.0))); Value{t187061}; })}; invoke(t187058, NM(505), SITE(118403), t187059, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t187069 = K2_79245; ({ const Value t187070[] = {q2_79246, Value(26.0), Value(1.1), ({ const Value t187071[] = {K2_79245, Value(Jmod(num(get(q2_79246, NM(495), SITE(118404))), 73.0))}; call(G.cowboy_2866, undefined, t187071, uint32_t(2)); }), (less(({ const Value t187072 = T6_79247; ({ const Value t187073[] = {Value(3.0)}; invoke(t187072, NM(61), SITE(118405), t187073, uint32_t(1)); }); }), Value(0.5), 0) ? TX(966) : null), (less(({ const Value t187077 = T6_79247; ({ const Value t187078[] = {Value(4.0)}; invoke(t187077, NM(61), SITE(118408), t187078, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t187074 = object(1); copyInto(t187074, ({ const Value t187075 = K2_79245; ({ const Value t187076[] = {add(get(q2_79246, NM(495), SITE(118406)), Value(3.0))}; invoke(t187075, NM(631), SITE(118407), t187076, uint32_t(1)); }); })); Value{t187074}; }) : null)}; invoke(t187069, NM(1598), SITE(118409), t187070, uint32_t(6)); }); });
}
return undefined;
}
// floors 91898
Value w13029(const Call& c) { (void)c;     Value K2_79648 = c[0]; Value P15_79649 = c[1]; Value a2_79650 = c[2]; Value b_79651 = c[3]; Value w_79652 = c[4]; Value h4_79653 = c[5]; Value t187933 = c[6]; if (t187933.undef()) t187933 = Value(3.5); Value fl_79654 = t187933; 
if ((({ Value t187934 = get(P15_79649, NM(302), SITE(118875)); (num(t187934) * num(fl_79654)); }) < 1.6)) {
(void)(fl_79654 = Value((num(fl_79654) * 2.0)));
}
const Value t187935 = K2_79648; needObject(t187935); Value c2_79655 = get(t187935, NM(186), SITE(118876)); double q2_79656 = (1.15 * num(fl_79654)); double n3_79657 = Jmax(1.0, Jround(((num(w_79652) - 1.2) / q2_79656))); double d_79658 = ((num(w_79652) - 1.2) / n3_79657); bool far8_79659 = ((d_79658 * num(get(P15_79649, NM(302), SITE(118877)))) < 3.0);
(void)({ const Value t187938 = ({ const Value t187936 = K2_79648; ({ const Value t187937[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far8_79659 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K2_79648, NM(207), SITE(118878)), NM(576), SITE(118879)))))))}; invoke(t187936, NM(555), SITE(118880), t187937, uint32_t(2)); }); }); set(c2_79655, NM(27), t187938, SITE(118881)); t187938; });
{ Value y_79660 = add(b_79651, fl_79654);
for (; ({ Value t187941 = y_79660; less(t187941, Value((num(add(b_79651, h4_79653)) - 1.0)), 0); }); (void)(y_79660 = ({ Value t187939 = y_79660; add(t187939, fl_79654); }))) {
{
Value v_79661 = ({ const Value t187942 = P15_79649; ({ const Value t187943[] = {Value(({ Value t187944 = y_79660; (num(t187944) - (num(fl_79654) * 0.16)); }))}; invoke(t187942, NM(560), SITE(118882), t187943, uint32_t(1)); }); }); double H7_79662 = ({ double t187945 = (num(fl_79654) * 0.52); (t187945 * num(get(P15_79649, NM(302), SITE(118883)))); });
(void)({ const Value t187946 = c2_79655; invoke(t187946, NM(119), SITE(118884), nullptr, uint32_t(0)); });
if (far8_79659) {
(void)({ const Value t187947 = c2_79655; ({ const Value t187948[] = {Value(({ Value t187953 = ({ const Value t187949 = P15_79649; ({ const Value t187950[] = {add(a2_79650, Value(0.6))}; invoke(t187949, NM(477), SITE(118885), t187950, uint32_t(1)); }); }); Jmin(num(t187953), num(({ const Value t187951 = P15_79649; ({ const Value t187952[] = {Value((num(add(a2_79650, w_79652)) - 0.6))}; invoke(t187951, NM(477), SITE(118886), t187952, uint32_t(1)); }); }))); })), v_79661, Value(({ double t187954 = (num(w_79652) - 1.2); (t187954 * num(get(P15_79649, NM(302), SITE(118887)))); })), Value(H7_79662)}; invoke(t187947, NM(120), SITE(118888), t187948, uint32_t(4)); }); });
} else {
{ double e_79663 = 0.0;
for (; (e_79663 < n3_79657); (e_79663 = (e_79663 + 1.0))) {
(void)({ const Value t187956 = c2_79655; ({ const Value t187957[] = {Value(({ Value t187964 = ({ const Value t187958 = P15_79649; ({ const Value t187959[] = {add(({ Value t187960 = add(a2_79650, Value(0.6)); add(t187960, Value((e_79663 * d_79658))); }), Value((d_79658 * 0.14)))}; invoke(t187958, NM(477), SITE(118889), t187959, uint32_t(1)); }); }); Jmin(num(t187964), num(({ const Value t187961 = P15_79649; ({ const Value t187962[] = {add(({ Value t187963 = add(a2_79650, Value(0.6)); add(t187963, Value((e_79663 * d_79658))); }), Value((d_79658 * 0.86)))}; invoke(t187961, NM(477), SITE(118890), t187962, uint32_t(1)); }); }))); })), v_79661, Value(((d_79658 * 0.72) * num(get(P15_79649, NM(302), SITE(118891))))), Value(H7_79662)}; invoke(t187956, NM(120), SITE(118892), t187957, uint32_t(4)); }); });
} }
}
(void)({ const Value t187965 = c2_79655; invoke(t187965, NM(204), SITE(118893), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 93624
Value w13144(const Call& c) { (void)c;     Value b_80107 = c[0]; 
return listed({listed({Value((-6.2)), b_80107}), listed({Value((-5.4)), b_80107})});
}
// shorehouses 94382
Value w13211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80535 = c[0]; Value i_80536 = c[1]; Value T6_80537 = c[2]; 
Value o_80538 = ({ const Value t190048[] = {K2_80535, i_80536, T6_80537, Value(16.0)}; call(G.across_2699, undefined, t190048, uint32_t(4)); });
if (!truthy(o_80538)) {
return undefined;
}
Value P15_80539 = ({ const Value t190049[] = {K2_80535, get(o_80538, NM(790), SITE(120193)), made(SHAPE(963), {Value(Jmax(1.0, (0.9 / num(get(get(o_80538, NM(790), SITE(120194)), NM(302), SITE(120195))))))})}; call(G.kit3_2978, undefined, t190049, uint32_t(3)); });
{ double e_80540 = 0.0;
for (; (e_80540 < 13.0); (e_80540 = (e_80540 + 1.0))) {
(void)({ const Value t190051 = P15_80539; ({ const Value t190052[] = {Value(((-70.0) + (e_80540 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t190053[] = {get(i_80536, NM(492), SITE(120196)), Value(e_80540), Value(8.0)}; call(G.hash_268, undefined, t190053, uint32_t(3)); }))))), TX(537), Value(e_80540)}; invoke(t190051, NM(574), SITE(120197), t190052, uint32_t(5)); }); });
} }
{ double e_80541 = 0.0;
for (; (e_80541 < 4.0); (e_80541 = (e_80541 + 1.0))) {
{
double a2_80542 = ({ double t190056 = ((-58.0) + (e_80541 * 32.0)); (t190056 + (8.0 * num(({ const Value t190055[] = {get(i_80536, NM(492), SITE(120198)), Value(e_80541)}; call(G.hash_268, undefined, t190055, uint32_t(2)); })))); }); double w_80543 = (13.0 + (6.0 * num(({ const Value t190057[] = {get(i_80536, NM(492), SITE(120199)), Value(e_80541), Value(1.0)}; call(G.hash_268, undefined, t190057, uint32_t(3)); })))); Value q2_80544 = ({ Value t190059 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t190059, Jmod(num(({ double t190058 = e_80541; add(Value(t190058), get(i_80536, NM(492), SITE(120200))); })), 4.0)); });
(void)({ const Value t190060 = P15_80539; ({ const Value t190061[] = {Value(a2_80542), Value((-1.0)), Value(w_80543), Value(6.4), Value((w_80543 * 0.36)), q2_80544, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t190060, NM(568), SITE(120201), t190061, uint32_t(8)); }); });
(void)({ const Value t190062 = P15_80539; ({ const Value t190063[] = {listed({listed({Value((a2_80542 + (w_80543 * 0.3))), Value(0.0)}), listed({Value((a2_80542 + (w_80543 * 0.3))), Value(6.0)}), listed({Value((a2_80542 + (w_80543 / 2.0))), Value((6.0 + (w_80543 * 0.2)))}), listed({Value((a2_80542 + (w_80543 * 0.7))), Value(6.0)}), listed({Value((a2_80542 + (w_80543 * 0.7))), Value(0.0)})}), ({ const Value t190064 = K2_80535; ({ const Value t190065[] = {({ const Value t190066 = K2_80535; ({ const Value t190067[] = {({ const Value t190068 = get(K2_80535, NM(207), SITE(120202)); ({ const Value t190069[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t190068, NM(193), SITE(120203), t190069, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t190070 = get(K2_80535, NM(207), SITE(120204)); ({ const Value t190071[] = {({ const Value t190072[] = {get(i_80536, NM(492), SITE(120205)), Value(e_80541), Value(5.0)}; call(G.hash_268, undefined, t190072, uint32_t(3)); }), ({ const Value t190073[] = {get(i_80536, NM(492), SITE(120206)), Value(e_80541), Value(6.0)}; call(G.hash_268, undefined, t190073, uint32_t(3)); })}; invoke(t190070, NM(154), SITE(120207), t190071, uint32_t(2)); }); }))))}; invoke(t190066, NM(556), SITE(120208), t190067, uint32_t(3)); }); })}; invoke(t190064, NM(555), SITE(120209), t190065, uint32_t(1)); }); })}; invoke(t190062, NM(562), SITE(120210), t190063, uint32_t(2)); }); });
(void)({ const Value t190074 = P15_80539; ({ const Value t190075[] = {Value((a2_80542 + (w_80543 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190074, NM(476), SITE(120211), t190075, uint32_t(5)); }); });
(void)({ const Value t190076 = P15_80539; ({ const Value t190077[] = {Value(((a2_80542 + (w_80543 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190076, NM(476), SITE(120212), t190077, uint32_t(5)); }); });
}
} }
(void)({ const Value t190078[] = {K2_80535, P15_80539, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror3_1168, undefined, t190078, uint32_t(6)); });
return undefined;
}
// thorn 97656
Value w13534(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194445[] = {Value(6.0), G.thorn_3063}; call(G.set6_3053, undefined, t194445, uint32_t(2)); });
}
// karoobush 97656
Value w13554(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194467[] = {Value(6.0), G.karoobush_3073}; call(G.set6_3053, undefined, t194467, uint32_t(2)); });
}
// mokoro 98939
Value w13727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83259 = c[0]; Value i_83260 = c[1]; Value T6_83261 = c[2]; 
if (!truthy(({ const Value t196666[] = {K2_83259, i_83260, Value((-160.0)), Value(160.0)}; call(G.wide2_3118, undefined, t196666, uint32_t(4)); }))) {
return undefined;
}
double u_83262 = Jmod(num(({ double t196669 = ((num(get(K2_83259, NM(502), SITE(124187))) * 0.9) / 300.0); add(Value(t196669), ({ const Value t196667 = T6_83261; ({ const Value t196668[] = {Value(1.0)}; invoke(t196667, NM(61), SITE(124188), t196668, uint32_t(1)); }); })); })), 2.0); double a2_83263 = ((((u_83262 < 1.0) ? u_83262 : (2.0 - u_83262)) * 300.0) - 150.0); double d_83264 = ((u_83262 < 1.0) ? 1.0 : (-1.0)); Value x_83265 = ({ const Value t196670 = K2_83259; ({ const Value t196671[] = {add(get(i_83260, NM(103), SITE(124189)), Value(a2_83263)), get(i_83260, NM(493), SITE(124190))}; invoke(t196670, NM(592), SITE(124191), t196671, uint32_t(2)); }); }); double y_83266 = ({ Value t196674 = ({ const Value t196672 = K2_83259; ({ const Value t196673[] = {Value(G.RIVER2_3126), get(i_83260, NM(493), SITE(124192))}; invoke(t196672, NM(593), SITE(124193), t196673, uint32_t(2)); }); }); (num(t196674) - (0.3 * std::sin((num(get(K2_83259, NM(502), SITE(124194))) * 1.4)))); }); Value P15_83267 = ({ const Value t196675[] = {K2_83259, x_83265, Value(y_83266), get(T6_83261, NM(302), SITE(124195)), get(T6_83261, NM(49), SITE(124196)), Value(d_83264)}; call(G.pen4_2825, undefined, t196675, uint32_t(6)); });
(void)({ const Value t196676[] = {K2_83259, x_83265, Value((y_83266 + 2.0)), Value((4.0 * num(get(T6_83261, NM(302), SITE(124197))))), Value(2.0)}; call(G.ripple_3124, undefined, t196676, uint32_t(5)); });
double sway2_83268 = (std::sin((num(get(K2_83259, NM(502), SITE(124198))) * 0.9)) * 0.5);
Value Q6_83269 = ({ const Value t196677[] = {K2_83259, Value((num(add(get(i_83260, NM(103), SITE(124199)), Value(a2_83263))) - (d_83264 * 2.0))), get(i_83260, NM(493), SITE(124200)), get(T6_83261, NM(49), SITE(124201)), Value(d_83264), Value((y_83266 - (0.2 * num(get(T6_83261, NM(302), SITE(124202))))))}; call(G.spot_3091, undefined, t196677, uint32_t(6)); });
(void)({ const Value t196678 = K2_83259; ({ const Value t196679[] = {get(K2_83259, NM(186), SITE(124203)), ({ const Value t196680 = Q6_83269; ({ const Value t196681[] = {Value(0.0)}; invoke(t196680, NM(477), SITE(124204), t196681, uint32_t(1)); }); }), ({ const Value t196682 = Q6_83269; ({ const Value t196683[] = {Value(0.0)}; invoke(t196682, NM(560), SITE(124205), t196683, uint32_t(1)); }); }), get(T6_83261, NM(302), SITE(124206)), ({ Obj* t196684 = object(5); copyInto(t196684, ({ const Value t196685 = K2_83259; ({ const Value t196686[] = {Value(Jmod(num(get(i_83260, NM(492), SITE(124207))), 37.0))}; invoke(t196685, NM(631), SITE(124208), t196686, uint32_t(1)); }); })); t196684->put(NM(370), Value(d_83264)); t196684->put(NM(49), get(T6_83261, NM(49), SITE(124209))); t196684->put(NM(502), get(K2_83259, NM(502), SITE(124210))); t196684->put(NM(361), TX(1076)); Value{t196684}; })}; invoke(t196678, NM(1606), SITE(124211), t196679, uint32_t(5)); }); });
Value S44_83270 = ({ const Value t196687[] = {K2_83259, add(add(get(i_83260, NM(103), SITE(124212)), Value(a2_83263)), Value((d_83264 * 0.8))), get(i_83260, NM(493), SITE(124213)), get(T6_83261, NM(49), SITE(124214)), Value(d_83264), Value((y_83266 - (0.12 * num(get(T6_83261, NM(302), SITE(124215))))))}; call(G.spot_3091, undefined, t196687, uint32_t(6)); });
(void)({ const Value t196688 = K2_83259; ({ const Value t196689[] = {get(K2_83259, NM(186), SITE(124216)), ({ const Value t196690 = S44_83270; ({ const Value t196691[] = {Value(0.0)}; invoke(t196690, NM(477), SITE(124217), t196691, uint32_t(1)); }); }), ({ const Value t196692 = S44_83270; ({ const Value t196693[] = {Value(0.0)}; invoke(t196692, NM(560), SITE(124218), t196693, uint32_t(1)); }); }), get(T6_83261, NM(302), SITE(124219)), ({ Obj* t196694 = object(5); copyInto(t196694, ({ const Value t196695 = K2_83259; ({ const Value t196696[] = {Value(Jmod(num(get(i_83260, NM(492), SITE(124220))), 41.0))}; invoke(t196695, NM(631), SITE(124221), t196696, uint32_t(1)); }); })); t196694->put(NM(370), Value(d_83264)); t196694->put(NM(49), get(T6_83261, NM(49), SITE(124222))); t196694->put(NM(502), get(K2_83259, NM(502), SITE(124223))); t196694->put(NM(361), TX(1320)); Value{t196694}; })}; invoke(t196688, NM(1606), SITE(124224), t196689, uint32_t(5)); }); });
(void)({ const Value t196697 = P15_83267; ({ const Value t196698[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_83268)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_83268 * 0.4))), Value(0.0)})})}), get(T6_83261, NM(49), SITE(124225)), Value(Jmax(0.8, (0.07 * num(get(T6_83261, NM(302), SITE(124226))))))}; invoke(t196697, NM(210), SITE(124227), t196698, uint32_t(3)); }); });
(void)({ const Value t196699 = P15_83267; ({ const Value t196700[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t196701 = T6_83261; ({ const Value t196702[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t196701, NM(559), SITE(124228), t196702, uint32_t(1)); }); })}; invoke(t196699, NM(562), SITE(124229), t196700, uint32_t(2)); }); });
return undefined;
}
// function 100020
Value w13814(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83698 = c.fn->held_()[0];   
{ double e_83701 = 0.0;
for (; (e_83701 < 6.0); (e_83701 = (e_83701 + 1.0))) {
(void)({ double t198011 = ((-1.4) + (e_83701 * 0.56)); Value t198012 = ((Jmod(e_83701, 3.0) == 2.0) ? G.ONION_3146 : ((e_83701 == 4.0) ? G.GREEN4_3148 : G.TOMATO_3145)); f3045(S44_83698, t198011, 0.68, 0.46, 0.32, t198012, 3.0, (e_83701 * 9.0)); });
} }
{ double e_83702 = 0.0;
for (; (e_83702 < 4.0); (e_83702 = (e_83702 + 1.0))) {
{
(void)({ double t198016 = ((-1.35) + (e_83702 * 0.72)); f3047(S44_83698, t198016, 0.0, 0.52, 0.36, ({ Value t198015 = G.PLASTIC_3137; element(t198015, Jmod(double(i32(num(({ double t198014 = e_83702; add(Value(t198014), get(S44_83698, NM(495), SITE(125086))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t198017 = ((-1.35) + (e_83702 * 0.72)); Value t198018 = (truthy(double(i32(e_83702) & i32(1.0))) ? G.TOMATO_3145 : listed({Value(232.0), Value(196.0), Value(92.0)})); f3045(S44_83698, t198017, 0.35, 0.46, 0.18, t198018, 3.0, ((e_83702 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 100205
Value w13843(const Call& c) { (void)c;   const Value P15_83787 = c.fn->held_()[0]; const Value S44_83786 = c.fn->held_()[1]; const Value K2_83789 = c.fn->held_()[2];   
(void)({ const Value t198317 = P15_83787; ({ const Value t198318[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S44_83786, NM(53), SITE(125277))}; invoke(t198317, NM(476), SITE(125278), t198318, uint32_t(5)); }); });
{ double e_83790 = 0.0;
for (; (e_83790 < 3.0); (e_83790 = (e_83790 + 1.0))) {
(void)({ const Value t198320 = K2_83789; ({ const Value t198321[] = {({ Value t198322 = add(get(S44_83786, NM(477), SITE(125279)), Value(0.5)); add(t198322, Value((e_83790 * 0.62))); }), Value((num(get(S44_83786, NM(493), SITE(125280))) - 0.1)), ({ Obj* t198323 = object(5); copyInto(t198323, ({ const Value t198324 = K2_83789; ({ const Value t198325[] = {Value(double(i32(num(({ Value t198326 = get(S44_83786, NM(495), SITE(125281)); add(t198326, Value(e_83790)); }))) & i32(1023.0)))}; invoke(t198324, NM(631), SITE(125282), t198325, uint32_t(1)); }); })); t198323->put(NM(361), TX(1320)); t198323->put(NM(801), TX(1384)); t198323->put(NM(370), Value((truthy(double(i32(e_83790) & i32(1.0))) ? 1.0 : (-1.0)))); t198323->put(NM(84), (truthy(e_83790) ? TX(1074) : ({ 0.0; undefined; }))); Value{t198323}; })}; invoke(t198320, NM(505), SITE(125283), t198321, uint32_t(3)); }); });
} }
(void)({ const Value t198327 = S44_83786; ({ const Value t198328[] = {Value((-1.3)), made(SHAPE(2070), {Value((-0.2)), TX(1076), Value(1.0)}), Value(5.0)}; invoke(t198327, NM(505), SITE(125284), t198328, uint32_t(3)); }); });
return undefined;
}
// along 100385
Value w13867(const Call& c) { (void)c;     Value l_83864 = restArgs(c, 0); 
return Value(function(w13868, "", 3, {l_83864}, 2));
}
// cranes 102270
Value w14012(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84802 = c[0]; Value i_84803 = c[1]; Value T6_84804 = c[2]; 
const Value t200919 = T6_84804; needObject(t200919); Value r4_84805 = get(t200919, NM(61), SITE(126783)); double m3_84806 = Jmax(num(get(T6_84804, NM(302), SITE(126784))), 0.3); Value P15_84807 = ({ const Value t200920[] = {K2_84802, get(T6_84804, NM(477), SITE(126785)), add(get(T6_84804, NM(8), SITE(126786)), Value(2.0)), Value(m3_84806), get(T6_84804, NM(49), SITE(126787))}; call(G.pen5_3174, undefined, t200920, uint32_t(5)); }); Value q2_84808 = ({ const Value t200921 = T6_84804; ({ const Value t200922[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t200921, NM(559), SITE(126788), t200922, uint32_t(1)); }); });
(void)({ const double t200923 = 0.9; set(get(K2_84802, NM(186), SITE(126789)), NM(290), Value(t200923), SITE(126790)); t200923; });
{ double j_84809 = 0.0;
for (; (j_84809 < 4.0); (j_84809 = (j_84809 + 1.0))) {
{
double a2_84810 = ((j_84809 - 1.5) * 62.0); double h4_84811 = (34.0 + (46.0 * num(({ const Value t200925[] = {Value(j_84809)}; call(r4_84805, undefined, t200925, uint32_t(1)); })))); double turn8_84812 = ((std::sin(({ double t200926 = (num(get(K2_84802, NM(502), SITE(126791))) * 0.05); (t200926 + (j_84809 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t200927 = P15_84807; ({ const Value t200928[] = {Value((a2_84810 - 12.0)), Value(0.0), Value(24.0), Value(h4_84811), q2_84808}; invoke(t200927, NM(476), SITE(126792), t200928, uint32_t(5)); }); });
if ((m3_84806 > 0.4)) {
(void)({ const Value t200929 = P15_84807; ({ const Value t200930[] = {({ const Value t200931 = global(NM(122), SITE(126793)); ({ const Value t200932[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14013, "", 2, {Value(a2_84810), Value(h4_84811)}, 2))}; invoke(t200931, NM(123), SITE(126794), t200932, uint32_t(2)); }); }), ({ const Value t200933 = K2_84802; ({ const Value t200934[] = {G.BLACK12_3166, Value(0.22)}; invoke(t200933, NM(555), SITE(126795), t200934, uint32_t(2)); }); }), Value(0.7)}; invoke(t200929, NM(210), SITE(126796), t200930, uint32_t(3)); }); });
}
(void)({ const Value t200935 = P15_84807; ({ const Value t200936[] = {listed({listed({listed({Value((a2_84810 + 15.0)), Value(0.0)}), listed({Value((a2_84810 + 15.0)), Value((h4_84811 + 24.0))})}), listed({listed({Value(((a2_84810 + 15.0) - (12.0 * turn8_84812))), Value((h4_84811 + 18.0))}), listed({Value(((a2_84810 + 15.0) + (40.0 * turn8_84812))), Value((h4_84811 + 18.0))})}), listed({listed({Value((a2_84810 + 15.0)), Value((h4_84811 + 24.0))}), listed({Value(((a2_84810 + 15.0) + (34.0 * turn8_84812))), Value((h4_84811 + 18.0))})}), listed({listed({Value((a2_84810 + 15.0)), Value((h4_84811 + 24.0))}), listed({Value(((a2_84810 + 15.0) - (10.0 * turn8_84812))), Value((h4_84811 + 18.0))})}), listed({listed({Value(((a2_84810 + 15.0) + (26.0 * turn8_84812))), Value((h4_84811 + 18.0))}), listed({Value(((a2_84810 + 15.0) + (26.0 * turn8_84812))), Value((h4_84811 + 4.0))})})}), ({ const Value t200937 = T6_84804; ({ const Value t200938[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t200937, NM(559), SITE(126797), t200938, uint32_t(1)); }); }), Value(1.1)}; invoke(t200935, NM(210), SITE(126798), t200936, uint32_t(3)); }); });
if (less(get(get(K2_84802, NM(207), SITE(126799)), NM(65), SITE(126800)), Value(0.01), 1)) {
(void)({ const Value t200939 = T6_84804; ({ const Value t200940[] = {Value((((a2_84810 + 15.0) * m3_84806) / num(get(T6_84804, NM(302), SITE(126801))))), Value((((h4_84811 + 24.0) * m3_84806) / num(get(T6_84804, NM(302), SITE(126802)))))}; invoke(t200939, NM(24), SITE(126803), t200940, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// glow 102654
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85095 = c[0]; Value q2_85096 = c[1]; Value T6_85097 = c[2]; 
const Value t201763 = K2_85095; needObject(t201763); Value c2_85098 = get(t201763, NM(186), SITE(127373)); Value css12_85099 = get(t201763, NM(555), SITE(127374)); Value L5_85100 = get(t201763, NM(207), SITE(127375)); Value time_85101 = get(t201763, NM(502), SITE(127376));
if (less(get(get(K2_85095, NM(501), SITE(127377)), NM(489), SITE(127378)), Value(0.3), 1)) {
return undefined;
}
{ double j_85102 = 0.0;
for (; (j_85102 < 26.0); (j_85102 = (j_85102 + 1.0))) {
{
double p_85103 = Jpow(Jmax(0.0, std::sin(({ double t201768 = ({ double t201765 = (num(time_85101) * 1.9); (t201765 + (truthy(Jmod(j_85102, 5.0)) ? 0.0 : 1.6)); }); (t201768 + (0.3 * num(({ const Value t201766 = T6_85097; ({ const Value t201767[] = {Value((60.0 + j_85102))}; invoke(t201766, NM(61), SITE(127379), t201767, uint32_t(1)); }); })))); }))), 3.0);
if ((p_85103 < 0.05)) {
continue;
}
const Value t201776 = listOf(({ const Value t201769 = T6_85097; ({ const Value t201770[] = {({ Value t201775 = ({ Value t201773 = get(q2_85096, NM(103), SITE(127380)); add(t201773, Value(((num(({ const Value t201771 = T6_85097; ({ const Value t201772[] = {Value((3.0 + j_85102))}; invoke(t201771, NM(61), SITE(127381), t201772, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t201775, Value((0.8 * std::sin(({ double t201774 = (num(time_85101) * 0.3); (t201774 + j_85102); }))))); })}; invoke(t201769, NM(81), SITE(127382), t201770, uint32_t(1)); }); })); Value x_85104 = element(t201776, 0.0); Value y_85105 = element(t201776, 1.0); double h4_85106 = ({ double t201781 = ({ double t201779 = (0.6 + (5.5 * num(({ const Value t201777 = T6_85097; ({ const Value t201778[] = {Value((30.0 + j_85102))}; invoke(t201777, NM(61), SITE(127383), t201778, uint32_t(1)); }); })))); (t201779 * num(get(T6_85097, NM(302), SITE(127384)))); }); (t201781 + (std::sin(({ double t201780 = (num(time_85101) * 0.5); (t201780 + (j_85102 * 2.0)); })) * 2.0)); });
(void)({ const Value t201783 = ({ const Value t201782[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_85103) * num(get(L5_85100, NM(65), SITE(127385)))))}; call(css12_85099, undefined, t201782, uint32_t(2)); }); set(c2_85098, NM(27), t201783, SITE(127386)); t201783; });
(void)({ const Value t201784 = c2_85098; invoke(t201784, NM(119), SITE(127387), nullptr, uint32_t(0)); });
(void)({ const Value t201785 = c2_85098; ({ const Value t201786[] = {x_85104, Value((num(y_85105) - h4_85106)), Value(2.8), Value(0.0), Value(G.TAU41_3163)}; invoke(t201785, NM(275), SITE(127388), t201786, uint32_t(5)); }); });
(void)({ const Value t201787 = c2_85098; invoke(t201787, NM(204), SITE(127389), nullptr, uint32_t(0)); });
(void)({ const Value t201789 = ({ const Value t201788[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_85103) * num(get(L5_85100, NM(65), SITE(127390)))))}; call(css12_85099, undefined, t201788, uint32_t(2)); }); set(c2_85098, NM(27), t201789, SITE(127391)); t201789; });
(void)({ const Value t201790 = c2_85098; ({ const Value t201791[] = {Value((num(x_85104) - 0.7)), Value(((num(y_85105) - h4_85106) - 0.7)), Value(1.4), Value(1.4)}; invoke(t201790, NM(46), SITE(127392), t201791, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 104350
Value w14137(const Call& c) { (void)c;   const double u_85758 = num(c.fn->held_()[0]);  Value y_85766 = c[0]; 
double q2_85767 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_85766) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_85767) * u_85758)), Value((num(y_85766) * u_85758))}), listed({Value((q2_85767 * u_85758)), Value((num(y_85766) * u_85758))})});
}
// function 104414
Value w14143(const Call& c) { (void)c;     Value __85814 = c[0]; Value e_85815 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_85815) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_85815) * 1.54))), Value(4.0)})});
}
// monkeybridge 104604
Value w14158(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85945 = c[0]; Value i_85946 = c[1]; Value T6_85947 = c[2]; 
const Value t204248 = T6_85947; needObject(t204248); Value r4_85948 = get(t204248, NM(61), SITE(128898)); Value y_85949 = add(({ const Value t204249 = K2_85945; ({ const Value t204250[] = {Value(3.0), get(i_85946, NM(493), SITE(128899))}; invoke(t204249, NM(593), SITE(128900), t204250, uint32_t(2)); }); }), Value(1.0)); Value P15_85950 = ({ const Value t204251[] = {K2_85945, get(T6_85947, NM(477), SITE(128901)), y_85949, get(T6_85947, NM(302), SITE(128902)), get(T6_85947, NM(49), SITE(128903))}; call(G.pen5_3174, undefined, t204251, uint32_t(5)); }); const Value t204252 = K2_85945; needObject(t204252); Value c2_85951 = get(t204252, NM(186), SITE(128904));
(void)({ const double t204253 = 0.9; set(c2_85951, NM(290), Value(t204253), SITE(128905)); t204253; });

for (Walk t204254(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t204254.next();) { Value a2_85962 = t204254.now();
(void)f14159(add(a2_85962, Value((2.0 * num(({ const Value t204255[] = {Value(double(i32(std::fabs(num(a2_85962))) | i32(0.0)))}; call(r4_85948, undefined, t204255, uint32_t(1)); }))))), i_85946, P15_85950, T6_85947);
}
for (Walk t204256(listed({Value((-12.4)), Value(12.2)})); t204256.next();) { Value a2_85963 = t204256.now();
(void)f14159(a2_85963, i_85946, P15_85950, T6_85947);
}
Value wood5_85953 = ({ const Value t204257 = T6_85947; ({ const Value t204258[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t204257, NM(559), SITE(128906), t204258, uint32_t(1)); }); }); Value l_85954 = Value(array());
{ double e_85964 = 0.0;
for (; (e_85964 <= 10.0); (e_85964 = (e_85964 + 1.0))) {
(void)({ const Value t204260 = l_85954; ({ const Value t204261[] = {listed({Value(((-11.0) + (e_85964 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_85964 / 10.0) * M_PI)))))})}; invoke(t204260, NM(2), SITE(128907), t204261, uint32_t(1)); }); });
} }
(void)({ const Value t204262 = P15_85950; ({ const Value t204263[] = {listed({l_85954}), wood5_85953, Value(Jmax(1.3, (0.22 * num(get(T6_85947, NM(302), SITE(128908))))))}; invoke(t204262, NM(210), SITE(128909), t204263, uint32_t(3)); }); });
(void)({ const Value t204264 = P15_85950; ({ const Value t204265[] = {({ Arr* t204266 = array(2); t204266->push(({ const Value t204267 = l_85954; ({ const Value t204268[] = {Value(function(w14161, "", 1, {}, 2))}; invoke(t204267, NM(16), SITE(128910), t204268, uint32_t(1)); }); })); spread(t204266, ({ const Value t204269 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t204270[] = {Value(function(w14162, "", 1, {l_85954}, 2))}; invoke(t204269, NM(206), SITE(128911), t204270, uint32_t(1)); }); })); Value{t204266}; }), wood5_85953, Value(Jmax(1.0, (0.1 * num(get(T6_85947, NM(302), SITE(128912))))))}; invoke(t204264, NM(210), SITE(128913), t204265, uint32_t(3)); }); });
if ((less(get(get(K2_85945, NM(207), SITE(128914)), NM(65), SITE(128915)), Value(0.75), 0) && less(get(T6_85947, NM(302), SITE(128916)), Value(1.6), 1))) {
{
double u_85968 = (0.5 + (0.42 * std::sin((num(get(K2_85945, NM(502), SITE(128917))) * 0.12)))); double a2_85969 = ((-11.0) + (22.0 * u_85968)); double b_85970 = (1.4 + (2.0 * std::sin((u_85968 * M_PI)))); Value Q6_85971 = ({ const Value t204271[] = {K2_85945, ({ const Value t204272 = P15_85950; ({ const Value t204273[] = {Value(a2_85969)}; invoke(t204272, NM(477), SITE(128918), t204273, uint32_t(1)); }); }), ({ const Value t204274 = P15_85950; ({ const Value t204275[] = {Value(b_85970)}; invoke(t204274, NM(560), SITE(128919), t204275, uint32_t(1)); }); }), get(T6_85947, NM(302), SITE(128920)), get(T6_85947, NM(49), SITE(128921)), Value(((std::cos((num(get(K2_85945, NM(502), SITE(128922))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t204271, uint32_t(6)); }); double s2_85972 = (std::sin((num(get(K2_85945, NM(502), SITE(128923))) * 3.0)) * 0.2);
(void)({ const Value t204276 = Q6_85971; ({ const Value t204277[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_85972), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_85972)), Value(0.0)})})}), ({ const Value t204278 = T6_85947; ({ const Value t204279[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t204278, NM(559), SITE(128924), t204279, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_85947, NM(302), SITE(128925))))))}; invoke(t204276, NM(210), SITE(128926), t204277, uint32_t(3)); }); });
(void)({ const Value t204280 = Q6_85971; ({ const Value t204281[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t204282 = T6_85947; ({ const Value t204283[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t204282, NM(559), SITE(128927), t204283, uint32_t(1)); }); })}; invoke(t204280, NM(562), SITE(128928), t204281, uint32_t(2)); }); });
(void)({ const Value t204284[] = {K2_85945, ({ const Value t204285 = Q6_85971; ({ const Value t204286[] = {Value(0.0)}; invoke(t204285, NM(477), SITE(128929), t204286, uint32_t(1)); }); }), ({ const Value t204287 = Q6_85971; ({ const Value t204288[] = {Value(0.0)}; invoke(t204287, NM(560), SITE(128930), t204288, uint32_t(1)); }); }), get(T6_85947, NM(302), SITE(128931)), Value(1.66), Value(0.27), get(i_85946, NM(493), SITE(128932))}; call(G.cone4_3223, undefined, t204284, uint32_t(7)); });
}
}
(void)({ const Value t204289[] = {K2_85945, P15_85950, Value((2.0 + (3.0 * std::sin((num(get(K2_85945, NM(502), SITE(128933))) * 0.06))))), Value(5.0), ({ const Value t204290 = T6_85947; ({ const Value t204291[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t204290, NM(559), SITE(128934), t204291, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t204289, uint32_t(5)); });
if (less(get(get(K2_85945, NM(207), SITE(128935)), NM(65), SITE(128936)), Value(0.01), 1)) {
(void)({ const Value t204292[] = {K2_85945, P15_85950, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_3219, Value(0.8), Value(2.4)}; call(G.lampRow_3234, undefined, t204292, uint32_t(6)); });
}
return undefined;
}
// function 104860
Value w14178(const Call& c) { (void)c;     Value a2_86129 = c[0]; 
return listed({listed({a2_86129, Value(0.0)}), listed({a2_86129, Value(2.0)})});
}
// boma 105778
Value w14242(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86537 = c[0]; Value i_86538 = c[1]; Value T6_86539 = c[2]; 
const Value t205792 = T6_86539; needObject(t205792); Value r4_86540 = get(t205792, NM(61), SITE(129840)); Value P15_86541 = ({ const Value t205793[] = {K2_86537, T6_86539}; call(G.P02_3290, undefined, t205793, uint32_t(2)); }); Value mud_86542 = ({ const Value t205794 = T6_86539; ({ const Value t205795[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t205794, NM(559), SITE(129841), t205795, uint32_t(1)); }); });
{ double e_86545 = 0.0;
for (; (e_86545 < 5.0); (e_86545 = (e_86545 + 1.0))) {
{
double a2_86546 = ({ double t205798 = ((-24.0) + (e_86545 * 11.0)); (t205798 + (2.0 * num(({ const Value t205797[] = {Value(e_86545)}; call(r4_86540, undefined, t205797, uint32_t(1)); })))); });
(void)({ const Value t205799 = P15_86541; ({ const Value t205800[] = {listed({listed({Value(a2_86546), Value(0.0)}), listed({Value(a2_86546), Value(1.2), Value((a2_86546 + 0.8)), Value(1.5)}), listed({Value((a2_86546 + 3.0)), Value(1.9), Value((a2_86546 + 5.6)), Value(1.5)}), listed({Value((a2_86546 + 6.4)), Value(1.2), Value((a2_86546 + 6.4)), Value(0.0)})}), mud_86542}; invoke(t205799, NM(747), SITE(129842), t205800, uint32_t(2)); }); });
(void)({ const Value t205801 = P15_86541; ({ const Value t205802[] = {listed({listed({Value((a2_86546 + 2.4)), Value(0.0)}), listed({Value((a2_86546 + 2.4)), Value(1.1)}), listed({Value((a2_86546 + 3.2)), Value(1.1)}), listed({Value((a2_86546 + 3.2)), Value(0.0)})}), ({ const Value t205803[] = {K2_86537, Value(0.6)}; call(G.shade8_3292, undefined, t205803, uint32_t(2)); })}; invoke(t205801, NM(562), SITE(129843), t205802, uint32_t(2)); }); });
if (less(get(T6_86539, NM(302), SITE(129844)), Value(3.0), 1)) {
(void)({ const Value t205804 = P15_86541; ({ const Value t205805[] = {listed({listed({listed({Value((a2_86546 + 0.4)), Value(0.7)}), listed({Value((a2_86546 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_86546 + 1.0)), Value(1.2)}), listed({Value((a2_86546 + 5.6)), Value(1.2)})})}), ({ const Value t205806[] = {K2_86537, Value(0.12)}; call(G.shade8_3292, undefined, t205806, uint32_t(2)); }), Value(0.7)}; invoke(t205804, NM(210), SITE(129845), t205805, uint32_t(3)); }); });
}
}
} }
Value d_86543 = ({ const Value t205807[] = {K2_86537, get(i_86538, NM(492), SITE(129846))}; call(G.day10_3080, undefined, t205807, uint32_t(2)); }); Value l_86544 = Value(array());
{ double e_86547 = 0.0;
for (; (e_86547 < 5.0); (e_86547 = (e_86547 + 1.0))) {
(void)({ const Value t205809 = K2_86537; ({ const Value t205810[] = {((e_86547 == 3.0) ? TX(1142) : TX(1610)), Value(({ double t205811 = (num(get(i_86538, NM(103), SITE(129847))) - 14.0); (t205811 + (e_86547 * 6.4)); })), Value((num(get(i_86538, NM(493), SITE(129848))) - 1.0)), made(SHAPE(2097), {Value((truthy(double(i32(e_86547) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_86547) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t205812 = get(K2_86537, NM(502), SITE(129849)); add(t205812, Value(e_86547)); }), TX(12520), Value(double(i32(e_86547) & i32(3.0)))})}; invoke(t205809, NM(1152), SITE(129850), t205810, uint32_t(4)); }); });
} }
{ double e_86548 = 0.0;
for (; (e_86548 < 40.0); (e_86548 = (e_86548 + 1.0))) {
{
double a2_86549 = ((-31.0) + (e_86548 * 1.6));
(void)({ const Value t205814 = l_86544; ({ const Value t205815[] = {listed({listed({Value(a2_86549), Value(0.0)}), listed({Value((a2_86549 + (1.3 * (num(({ const Value t205816[] = {get(i_86538, NM(492), SITE(129851)), Value(e_86548)}; call(G.hash_268, undefined, t205816, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t205817[] = {Value(e_86548), get(i_86538, NM(492), SITE(129852))}; call(G.hash_268, undefined, t205817, uint32_t(2)); })))))})}), listed({listed({Value((a2_86549 + 0.6)), Value(0.0)}), listed({Value((a2_86549 - 0.5)), Value(0.9)})})}; invoke(t205814, NM(2), SITE(129853), t205815, uint32_t(2)); }); });
}
} }
(void)({ const Value t205818 = P15_86541; ({ const Value t205819[] = {l_86544, ({ const Value t205820 = T6_86539; ({ const Value t205821[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t205820, NM(559), SITE(129854), t205821, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86539, NM(302), SITE(129855))))))}; invoke(t205818, NM(210), SITE(129856), t205819, uint32_t(3)); }); });
(void)({ const Value t205822[] = {K2_86537, d_86543, Value(function(w14243, "", 0, {K2_86537, i_86538}, 2))}; call(G.show_3082, undefined, t205822, uint32_t(3)); });
if (less(get(get(K2_86537, NM(207), SITE(129857)), NM(65), SITE(129858)), Value(0.01), 1)) {
(void)({ const Value t205823[] = {K2_86537, Value((1.0 - num(d_86543))), Value(function(w14244, "", 0, {K2_86537, P15_86541}, 2))}; call(G.show_3082, undefined, t205823, uint32_t(3)); });
}
return undefined;
}
// function 106111
Value w14274(const Call& c) { (void)c;   Box* f3_86793 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __86794 = c[0]; Value e_86795 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_86795) * 1.186))), Value((num(f3_86793->v) * 5.0))}), listed({Value(((-17.2) + (num(e_86795) * 1.186))), Value(((num(f3_86793->v) * 5.0) + 1.0))})});
}
// penguins 106256
Value w14290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86877 = c[0]; Value q2_86878 = c[1]; Value T6_86879 = c[2]; 
double n3_86880 = (7.0 + double(i32((num(({ const Value t206914 = T6_86879; ({ const Value t206915[] = {Value(1.0)}; invoke(t206914, NM(61), SITE(130493), t206915, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_86881 = get(T6_86879, NM(204), SITE(130494));
{ double j_86882 = 0.0;
for (; (j_86882 < n3_86880); (j_86882 = (j_86882 + 1.0))) {
{
bool still13_86883 = (Jmod(j_86882, 3.0) == 0.0); double w_86884 = 0.35; double dir_86885 = (truthy(double(i32(j_86882) & i32(1.0))) ? 1.0 : (-1.0)); double off3_86886 = (still13_86883 ? 0.0 : (3.0 * std::sin(({ double t206917 = ((num(get(K2_86877, NM(502), SITE(130495))) * w_86884) * 0.3); (t206917 + j_86882); })))); double go4_86887 = (still13_86883 ? dir_86885 : ((std::cos(({ double t206918 = ((num(get(K2_86877, NM(502), SITE(130496))) * w_86884) * 0.3); (t206918 + j_86882); })) > 0.0) ? 1.0 : (-1.0))); Value X_86888 = add(({ Value t206919 = get(q2_86878, NM(103), SITE(130497)); add(t206919, Value(((j_86882 - (n3_86880 / 2.0)) * 1.15))); }), Value(off3_86886)); Value z_86889 = ({ Value t206920 = get(q2_86878, NM(493), SITE(130498)); add(t206920, Value((Jmod(j_86882, 3.0) * 0.8))); }); const Value t206922 = listOf(({ const Value t206921[] = {K2_86877, X_86888, z_86889}; call(G.foot4_3225, undefined, t206921, uint32_t(3)); })); Value x_86890 = element(t206922, 0.0); Value y_86891 = element(t206922, 1.0); Value m3_86892 = element(t206922, 2.0); Value P15_86893 = ({ const Value t206923[] = {K2_86877, x_86890, y_86891, m3_86892, get(T6_86879, NM(190), SITE(130499)), Value(go4_86887)}; call(G.pen5_3174, undefined, t206923, uint32_t(6)); }); double s2_86894 = (still13_86883 ? 0.0 : (0.06 * std::sin(({ double t206924 = (num(get(K2_86877, NM(502), SITE(130500))) * 6.0); (t206924 + j_86882); }))));
(void)({ const double t206925 = 0.7; set(get(K2_86877, NM(186), SITE(130501)), NM(290), Value(t206925), SITE(130502)); t206925; });
(void)({ const Value t206926 = P15_86893; ({ const Value t206927[] = {listed({listed({Value(((-0.13) + s2_86894)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_86894)), Value(0.5)}), listed({Value((0.0 + s2_86894)), Value(0.62), Value((0.08 + s2_86894)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_86894)), Value(0.02)})}), ({ const Value t206928[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_86881, undefined, t206928, uint32_t(1)); })}; invoke(t206926, NM(747), SITE(130503), t206927, uint32_t(2)); }); });
(void)({ const Value t206929 = P15_86893; ({ const Value t206930[] = {listed({listed({Value((0.02 + s2_86894)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_86894)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_86894)), Value(0.05)})}), ({ const Value t206931[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_86881, undefined, t206931, uint32_t(1)); }), Value(false)}; invoke(t206929, NM(747), SITE(130504), t206930, uint32_t(3)); }); });
(void)({ const Value t206932 = P15_86893; ({ const Value t206933[] = {listed({listed({Value((0.08 + s2_86894)), Value(0.53)}), listed({Value((0.2 + s2_86894)), Value(0.5)}), listed({Value((0.08 + s2_86894)), Value(0.48)})}), ({ const Value t206934[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_86881, undefined, t206934, uint32_t(1)); }), Value(false)}; invoke(t206932, NM(562), SITE(130505), t206933, uint32_t(3)); }); });
(void)({ const Value t206935 = P15_86893; ({ const Value t206936[] = {listed({listed({listed({Value(((-0.1) + s2_86894)), Value(0.4)}), listed({Value(((-0.2) + s2_86894)), Value(0.2)})})}), ({ const Value t206937[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_86881, undefined, t206937, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_86892))))}; invoke(t206935, NM(210), SITE(130506), t206936, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 106314
Value w14299(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_86927 = c.fn->held_()[0]; const Value q2_86928 = c.fn->held_()[1]; const double dir_86930 = num(c.fn->held_()[2]); const Value u_86931 = c.fn->held_()[3]; const double n3_86933 = num(c.fn->held_()[4]); const Value T6_86929 = c.fn->held_()[5]; const Value f3_86934 = c.fn->held_()[6];   
(void)({ Value t207048 = ({ Value t207047 = get(q2_86928, NM(103), SITE(130577)); add(t207047, Value((dir_86930 * num(add(u_86931, Value(3.0)))))); }); double t207049 = (num(get(q2_86928, NM(493), SITE(130578))) - 0.2); Value t207050 = get(q2_86928, NM(495), SITE(130579)); f3255(K2_86927, t207048, Value(t207049), t207050, Value(dir_86930), Value((num(u_86931) * 4.0))); });
{ double j_86935 = 0.0;
for (; (j_86935 < n3_86933); (j_86935 = (j_86935 + 1.0))) {
{
Value X_86936 = ({ Value t207052 = get(q2_86928, NM(103), SITE(130580)); add(t207052, Value((dir_86930 * (num(u_86931) - (j_86935 * 4.0))))); }); const Value t207054 = listOf(({ const Value t207053[] = {K2_86927, X_86936, get(q2_86928, NM(493), SITE(130581))}; call(G.foot4_3225, undefined, t207053, uint32_t(3)); })); Value x_86937 = element(t207054, 0.0); Value y_86938 = element(t207054, 1.0); Value m3_86939 = element(t207054, 2.0); Value P15_86940 = ({ const Value t207055[] = {K2_86927, x_86937, y_86938, m3_86939, get(T6_86929, NM(190), SITE(130582)), Value(dir_86930)}; call(G.pen5_3174, undefined, t207055, uint32_t(6)); });
(void)({ const Value t207056 = K2_86927; ({ const Value t207057[] = {TX(2167), X_86936, get(q2_86928, NM(493), SITE(130583)), made(SHAPE(2104), {Value(dir_86930), Value(({ double t207058 = (num(u_86931) * 1.2); (t207058 + j_86935); })), ({ Value t207059 = get(K2_86927, NM(502), SITE(130584)); add(t207059, Value(j_86935)); }), ({ Value t207061 = listed({TX(13194), TX(13195), TX(13196), TX(13197)}); element(t207061, Jmod(double(i32(num(({ double t207060 = j_86935; add(Value(t207060), get(q2_86928, NM(495), SITE(130585))); }))) & i32(255.0)), 4.0)); })})}; invoke(t207056, NM(1152), SITE(130586), t207057, uint32_t(4)); }); });
(void)({ const Value t207062 = P15_86940; ({ const Value t207063[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t207064[] = {({ Value t207065 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t207065, Jmod(j_86935, 3.0)); })}; call(f3_86934, undefined, t207064, uint32_t(1)); })}; invoke(t207062, NM(747), SITE(130587), t207063, uint32_t(2)); }); });
(void)({ const Value t207066 = P15_86940; ({ const Value t207067[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t207068[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_86934, undefined, t207068, uint32_t(1)); }), Value(1.0)}; invoke(t207066, NM(210), SITE(130588), t207067, uint32_t(3)); }); });
(void)({ const Value t207069 = P15_86940; ({ const Value t207070[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T6_86929, NM(190), SITE(130589)), Value(0.7)}; invoke(t207069, NM(210), SITE(130590), t207070, uint32_t(3)); }); });
}
} }
return undefined;
}
// bread 107947
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87304 = c[0]; 
const Value t207805 = S44_87304; needObject(t207805); Value P15_87305 = get(t207805, NM(876), SITE(131016)); Value mat5_87306 = get(t207805, NM(559), SITE(131017)); Value K2_87307 = get(t207805, NM(1195), SITE(131018)); Value q2_87308 = ({ Value t207806 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t207806, Jmod(num(get(S44_87304, NM(495), SITE(131019))), 3.0)); });
(void)({ const Value t207807[] = {S44_87304, Value(0.0), Value(1.7), q2_87308}; call(G.cart_3361, undefined, t207807, uint32_t(4)); });
(void)({ const Value t207808 = P15_87305; ({ const Value t207809[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t207810 = K2_87307; ({ const Value t207811[] = {({ const Value t207812 = K2_87307; ({ const Value t207813[] = {({ const Value t207814 = get(K2_87307, NM(207), SITE(131020)); ({ const Value t207815[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t207814, NM(193), SITE(131021), t207815, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t207816 = (0.75 * num(get(S44_87304, NM(66), SITE(131022)))); (t207816 * num(get(S44_87304, NM(143), SITE(131023)))); }))}; invoke(t207812, NM(556), SITE(131024), t207813, uint32_t(3)); }); }), Value(0.75)}; invoke(t207810, NM(555), SITE(131025), t207811, uint32_t(2)); }); })}; invoke(t207808, NM(476), SITE(131026), t207809, uint32_t(5)); }); });
(void)({ const Value t207817 = P15_87305; ({ const Value t207818[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t207819[] = {q2_87308}; call(mat5_87306, undefined, t207819, uint32_t(1)); })}; invoke(t207817, NM(476), SITE(131027), t207818, uint32_t(5)); }); });
(void)({ const Value t207820 = P15_87305; ({ const Value t207821[] = {(truthy(get(S44_87304, NM(3324), SITE(131028))) ? TX(13214) : TX(13215)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t207822 = K2_87307; ({ const Value t207823[] = {G.WHITE13_3135, Value(0.95)}; invoke(t207822, NM(555), SITE(131029), t207823, uint32_t(2)); }); })}; invoke(t207820, NM(39), SITE(131030), t207821, uint32_t(5)); }); });
(void)({ const Value t207824 = S44_87304; ({ const Value t207825[] = {Value(function(w14408, "", 0, {P15_87305, mat5_87306, S44_87304}, 2))}; invoke(t207824, NM(233), SITE(131031), t207825, uint32_t(1)); }); });
(void)({ const Value t207826[] = {S44_87304, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_3359, undefined, t207826, uint32_t(2)); });
(void)({ const Value t207827 = S44_87304; ({ const Value t207828[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t207827, NM(1664), SITE(131032), t207828, uint32_t(3)); }); });
return undefined;
}
// tree2 108151
Value w14441(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87405 = c[0]; Value X_87406 = c[1]; Value m3_87407 = c[2]; Value i_87408 = c[3]; 
Value P15_87409 = ({ const Value t208068[] = {K2_87405, ({ const Value t208069 = K2_87405; ({ const Value t208070[] = {X_87406, Value(60.0)}; invoke(t208069, NM(592), SITE(131181), t208070, uint32_t(2)); }); }), add(({ const Value t208071 = K2_87405; ({ const Value t208072[] = {({ const Value t208073 = get(K2_87405, NM(500), SITE(131182)); ({ const Value t208074[] = {X_87406}; invoke(t208073, NM(42), SITE(131183), t208074, uint32_t(1)); }); }), Value(60.0)}; invoke(t208071, NM(593), SITE(131184), t208072, uint32_t(2)); }); }), Value(1.0)), m3_87407, ({ const Value t208075 = K2_87405; ({ const Value t208076[] = {get(K2_87405, NM(49), SITE(131185)), Value(0.6)}; invoke(t208075, NM(555), SITE(131186), t208076, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t208068, uint32_t(5)); }); Value mat5_87410 = ({ const Value t208077[] = {K2_87405}; call(G.near6_3171, undefined, t208077, uint32_t(1)); }); double s2_87411 = double(i32(num(i_87408)) & i32(255.0)); double h4_87412 = (5.4 + (2.0 * num(({ const Value t208078[] = {i_87408, Value(3.0)}; call(G.hash_268, undefined, t208078, uint32_t(2)); })))); double sw_87413 = (0.1 * std::sin(num(add(Value((num(get(K2_87405, NM(502), SITE(131187))) * 0.9)), i_87408))));
(void)({ const Value t208079 = P15_87409; ({ const Value t208080[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_87412 * 0.5))}), listed({Value((-0.1)), Value((h4_87412 * 0.8))})}), listed({listed({Value(0.15), Value((h4_87412 * 0.45))}), listed({Value(1.2), Value((h4_87412 * 0.8))})}), listed({listed({Value(0.1), Value((h4_87412 * 0.5))}), listed({Value((-1.3)), Value((h4_87412 * 0.85))})})}), ({ const Value t208081[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_87410, undefined, t208081, uint32_t(1)); }), Value((0.3 * num(m3_87407)))}; invoke(t208079, NM(210), SITE(131188), t208080, uint32_t(3)); }); });
(void)({ const Value t208082 = P15_87409; ({ const Value t208083[] = {({ const Value t208084[] = {Value(s2_87411), Value(sw_87413), Value(h4_87412), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_3187, undefined, t208084, uint32_t(7)); }), ({ const Value t208085[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_87410, undefined, t208085, uint32_t(1)); })}; invoke(t208082, NM(562), SITE(131189), t208083, uint32_t(2)); }); });
bool red_87414 = less(({ const Value t208086[] = {i_87408, Value(5.0)}; call(G.hash_268, undefined, t208086, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t208087[] = {P15_87409, Value((s2_87411 + 3.0)), Value((sw_87413 - 0.2)), Value((h4_87412 + 0.3)), Value(2.5), Value(1.0), ({ const Value t208088[] = {(red_87414 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_87410, undefined, t208088, uint32_t(1)); }), ({ const Value t208089[] = {(red_87414 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_87410, undefined, t208089, uint32_t(1)); })}; call(G.bloom_3186, undefined, t208087, uint32_t(8)); });
return undefined;
}
// species 108803
Value w14497(const Call& c) { (void)c;     Value r4_87598 = c[0]; 
return (less(r4_87598, Value(0.34), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87598, Value(0.62), 0) ? listed({TX(34), Value(6.0), Value(12.0)}) : (less(r4_87598, Value(0.8), 0) ? listed({TX(1490), Value(2.4), Value(4.4)}) : listed({TX(13314), Value(1.0), Value(2.4)}))));
}
// function 109369
Value w14546(const Call& c) { (void)c;     Value x_87762 = c[0]; 
return glue({TX(89), Value((num(x_87762) - 0.18)), TX(13331), x_87762, TX(13332), add(x_87762, Value(0.18)), TX(13333), add(x_87762, Value(0.13)), TX(13334), add(x_87762, Value(0.13)), TX(13335)});
}
// function 110003
Value w14575(const Call& c) { (void)c;   const Value x_88017 = c.fn->held_()[0]; const Value w_88018 = c.fn->held_()[1];  Value __88023 = c[0]; Value v_88024 = c[1]; 
return listed({listed({x_88017, Value((5.0 + (num(v_88024) * 6.0)))}), listed({add(x_88017, w_88018), Value((5.0 + (num(v_88024) * 6.0)))})});
}
// pirateship 112963
Value w14811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89627 = c[0]; Value i_89628 = c[1]; Value T6_89629 = c[2]; 
const Value t214406 = T6_89629; needObject(t214406); Value mat5_89630 = get(t214406, NM(559), SITE(134875)); Value r4_89631 = get(t214406, NM(61), SITE(134876)); const Value t214410 = listOf(({ const Value t214407[] = {({ Value t214409 = get(K2_89627, NM(502), SITE(134877)); add(t214409, Value((num(({ const Value t214408[] = {Value(1.0)}; call(r4_89631, undefined, t214408, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_3453, undefined, t214407, uint32_t(3)); })); Value u_89632 = element(t214410, 0.0); Value dir_89633 = element(t214410, 1.0); Value P15_89634 = ({ const Value t214411[] = {K2_89627, ({ const Value t214412 = K2_89627; ({ const Value t214413[] = {add(get(i_89628, NM(103), SITE(134878)), u_89632), get(i_89628, NM(493), SITE(134879))}; invoke(t214412, NM(592), SITE(134880), t214413, uint32_t(2)); }); }), ({ const Value t214414 = K2_89627; ({ const Value t214415[] = {Value((0.15 * std::sin((num(get(K2_89627, NM(502), SITE(134881))) * 0.6)))), get(i_89628, NM(493), SITE(134882))}; invoke(t214414, NM(593), SITE(134883), t214415, uint32_t(2)); }); }), get(T6_89629, NM(302), SITE(134884)), get(T6_89629, NM(49), SITE(134885)), dir_89633}; call(G.pen5_3174, undefined, t214411, uint32_t(6)); }); Value h4_89635 = ({ const Value t214416[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_89630, undefined, t214416, uint32_t(1)); }); Value g_89636 = ({ const Value t214417[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_89630, undefined, t214417, uint32_t(1)); });
(void)({ const Value t214418 = P15_89634; ({ const Value t214419[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_89635}; invoke(t214418, NM(747), SITE(134886), t214419, uint32_t(2)); }); });
(void)({ const Value t214420 = P15_89634; ({ const Value t214421[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_89636, Value(Jmax(1.2, (0.5 * num(get(P15_89634, NM(302), SITE(134887))))))}; invoke(t214420, NM(210), SITE(134888), t214421, uint32_t(3)); }); });
{ double e_89637 = 0.0;
for (; (e_89637 < 7.0); (e_89637 = (e_89637 + 1.0))) {
(void)({ const Value t214423 = P15_89634; ({ const Value t214424[] = {Value(((-10.0) + (e_89637 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t214425[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_89630, undefined, t214425, uint32_t(1)); })}; invoke(t214423, NM(476), SITE(134889), t214424, uint32_t(5)); }); });
} }
for (Walk t214426(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t214426.next();) { const Value t214427 = listOf(t214426.now()); Value x_89638 = element(t214427, 0.0); Value H7_89639 = element(t214427, 1.0);
{
(void)({ const Value t214428 = P15_89634; ({ const Value t214429[] = {listed({listed({listed({x_89638, Value(5.0)}), listed({x_89638, H7_89639})})}), h4_89635, Value(Jmax(1.4, (0.5 * num(get(P15_89634, NM(302), SITE(134890))))))}; invoke(t214428, NM(210), SITE(134891), t214429, uint32_t(3)); }); });
for (Walk t214430(listed({Value(0.42), Value(0.7)})); t214430.next();) { Value y_89641 = t214430.now();
{
double w_89642 = (less(y_89641, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t214431 = P15_89634; ({ const Value t214432[] = {listed({listed({Value((num(x_89638) - w_89642)), Value((num(H7_89639) * num(y_89641)))}), listed({Value((num(x_89638) - (w_89642 * 0.8))), Value((num(H7_89639) * num(add(y_89641, Value(0.22)))))}), listed({add(x_89638, Value((w_89642 * 0.8))), Value((num(H7_89639) * num(add(y_89641, Value(0.22)))))}), listed({add(x_89638, Value(w_89642)), Value((num(H7_89639) * num(y_89641)))}), listed({add(x_89638, Value(0.8)), Value(((num(H7_89639) * num(y_89641)) - 1.4)), Value((num(x_89638) - w_89642)), Value((num(H7_89639) * num(y_89641)))})}), ({ const Value t214433[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_89630, undefined, t214433, uint32_t(1)); })}; invoke(t214431, NM(747), SITE(134892), t214432, uint32_t(2)); }); });
}
}
double s2_89640 = (0.5 * std::sin(num(add(Value((num(get(K2_89627, NM(502), SITE(134893))) * 2.0)), x_89638))));
(void)({ const Value t214434 = P15_89634; ({ const Value t214435[] = {listed({listed({x_89638, add(H7_89639, Value(2.0))}), listed({Value((num(x_89638) - 3.6)), add(add(H7_89639, Value(1.6)), Value(s2_89640))}), listed({Value((num(x_89638) - 3.6)), add(add(H7_89639, Value(0.2)), Value(s2_89640))}), listed({x_89638, H7_89639})}), ({ const Value t214436[] = {(less(x_89638, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_89630, undefined, t214436, uint32_t(1)); })}; invoke(t214434, NM(562), SITE(134894), t214435, uint32_t(2)); }); });
}
}
(void)({ const Value t214437 = P15_89634; ({ const Value t214438[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t214439[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89630, undefined, t214439, uint32_t(1)); }), Value(0.9)}; invoke(t214437, NM(210), SITE(134895), t214438, uint32_t(3)); }); });
{ double e_89643 = 0.0;
for (; (e_89643 < 30.0); (e_89643 = (e_89643 + 1.0))) {
{
double x_89644 = ((-9.0) + (e_89643 * 0.9)); double y_89645 = (23.6 - (Jmod(e_89643, 9.0) * 0.3));
(void)({ const Value t214441 = P15_89634; ({ const Value t214442[] = {listed({listed({Value(x_89644), Value(y_89645)}), listed({Value((x_89644 + 0.3)), Value((y_89645 - 0.9))}), listed({Value((x_89644 + 0.6)), Value(y_89645)})}), ({ const Value t214443[] = {({ Value t214444 = G.LOUD_3518; element(t214444, Jmod(e_89643, 8.0)); })}; call(mat5_89630, undefined, t214443, uint32_t(1)); }), Value(false)}; invoke(t214441, NM(562), SITE(134896), t214442, uint32_t(3)); }); });
}
} }
{ double e_89646 = 0.0;
for (; (e_89646 < 6.0); (e_89646 = (e_89646 + 1.0))) {
(void)({ const Value t214446[] = {K2_89627, P15_89634, Value(((-9.0) + (e_89646 * 3.4))), Value(5.4), ({ const Value t214447[] = {({ Value t214449 = G.LOUD_3518; element(t214449, Jmod(num(({ double t214448 = e_89646; add(Value(t214448), get(i_89628, NM(492), SITE(134897))); })), 8.0)); })}; call(mat5_89630, undefined, t214447, uint32_t(1)); }), ({ const Value t214450[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_89630, undefined, t214450, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t214446, uint32_t(7)); });
} }
{ double e_89647 = 0.0;
for (; (e_89647 < 5.0); (e_89647 = (e_89647 + 1.0))) {
{
double z_89648 = ({ Value t214452 = add(get(i_89628, NM(493), SITE(134898)), Value(20.0)); (num(t214452) - (e_89647 * 12.0)); }); double X_89649 = ({ double t214454 = (num(({ Value t214453 = get(i_89628, NM(103), SITE(134899)); add(t214453, Value((num(u_89632) * 0.8))); })) - 50.0); (t214454 + (e_89647 * 26.0)); }); Value Q6_89650 = ({ const Value t214455[] = {K2_89627, ({ const Value t214456 = K2_89627; ({ const Value t214457[] = {Value(X_89649), Value(z_89648)}; invoke(t214456, NM(592), SITE(134900), t214457, uint32_t(2)); }); }), ({ const Value t214458 = K2_89627; ({ const Value t214459[] = {Value(0.0), Value(z_89648)}; invoke(t214458, NM(593), SITE(134901), t214459, uint32_t(2)); }); }), Value(({ Value t214460 = get(K2_89627, NM(116), SITE(134902)); (num(t214460) / num(add(Value(z_89648), get(K2_89627, NM(587), SITE(134903))))); })), get(T6_89629, NM(49), SITE(134904)), dir_89633}; call(G.pen5_3174, undefined, t214455, uint32_t(6)); });
(void)({ const Value t214461[] = {K2_89627, Q6_89650, Value(0.0), Value(6.4), ({ const Value t214462[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_89630, undefined, t214462, uint32_t(1)); }), made(SHAPE(574), {Value(0.9)})}; call(G.boat2_3408, undefined, t214461, uint32_t(6)); });
(void)({ const Value t214463[] = {K2_89627, Q6_89650, Value((-0.6)), Value(0.9), ({ const Value t214464[] = {({ Value t214465 = G.SHADE_3417; element(t214465, e_89647); })}; call(mat5_89630, undefined, t214464, uint32_t(1)); }), ({ const Value t214466[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89630, undefined, t214466, uint32_t(1)); })}; call(G.body_3494, undefined, t214463, uint32_t(6)); });
(void)({ const Value t214467 = Q6_89650; ({ const Value t214468[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t214469[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_89630, undefined, t214469, uint32_t(1)); }), Value(0.9)}; invoke(t214467, NM(210), SITE(134905), t214468, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t214470[] = {K2_89627}; call(G.day13_3489, undefined, t214470, uint32_t(1)); }))) {
{
double t_89651 = Jmod(num(({ Value t214471 = get(K2_89627, NM(502), SITE(134906)); add(t214471, Value(Jmod(num(get(i_89628, NM(492), SITE(134907))), 13.0))); })), 13.0);
if ((t_89651 < 3.0)) {
{ double e_89652 = 0.0;
for (; (e_89652 < 4.0); (e_89652 = (e_89652 + 1.0))) {
(void)({ Value t214479 = get(K2_89627, NM(186), SITE(134908)); Value t214480 = ({ const Value t214473 = P15_89634; ({ const Value t214474[] = {Value(((-9.0) + (Jmod(e_89652, 2.0) * 12.0)))}; invoke(t214473, NM(477), SITE(134909), t214474, uint32_t(1)); }); }); Value t214481 = ({ const Value t214475 = P15_89634; ({ const Value t214476[] = {Value(((4.0 + (t_89651 * 1.6)) + e_89652))}; invoke(t214475, NM(560), SITE(134910), t214476, uint32_t(1)); }); }); double t214482 = ((1.6 + (t_89651 * 1.8)) * num(get(P15_89634, NM(302), SITE(134911)))); Value t214483 = ({ const Value t214477 = K2_89627; ({ const Value t214478[] = {get(get(K2_89627, NM(207), SITE(134912)), NM(579), SITE(134913)), G.WHITE18_3476, Value((0.6 * num(get(get(K2_89627, NM(207), SITE(134914)), NM(576), SITE(134915)))))}; invoke(t214477, NM(556), SITE(134916), t214478, uint32_t(3)); }); }); f425(t214479, t214480, t214481, t214482, t214483, Value((0.5 * (1.0 - (t_89651 / 3.0)))), Value(e_89652)); });
} }
}
}
}
(void)({ const Value t214484[] = {K2_89627, P15_89634, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t214484, uint32_t(6)); });
return undefined;
}
// tippedhouse 113249
Value w14836(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89825 = c[0]; Value i_89826 = c[1]; Value T6_89827 = c[2]; 
Value P15_89828 = ({ const Value t215095[] = {K2_89825, T6_89827}; call(G.P04_3484, undefined, t215095, uint32_t(2)); }); const Value t215096 = T6_89827; needObject(t215096); Value mat5_89829 = get(t215096, NM(559), SITE(135228)); Value r4_89830 = get(t215096, NM(61), SITE(135229)); Value w_89831 = ({ const Value t215097[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_89829, undefined, t215097, uint32_t(1)); }); Value g_89832 = ({ const Value t215098[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_89829, undefined, t215098, uint32_t(1)); }); Value br_89833 = ({ const Value t215099[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_89829, undefined, t215099, uint32_t(1)); });
(void)({ const Value t215100 = P15_89828; ({ const Value t215101[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_89833}; invoke(t215100, NM(562), SITE(135230), t215101, uint32_t(2)); }); });

(void)({ const Value t215102 = P15_89828; ({ const Value t215103[] = {f14838(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_89831}; invoke(t215102, NM(562), SITE(135231), t215103, uint32_t(2)); }); });
(void)({ const Value t215104 = P15_89828; ({ const Value t215105[] = {f14838(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_89831}; invoke(t215104, NM(562), SITE(135232), t215105, uint32_t(2)); }); });
(void)({ const Value t215106 = P15_89828; ({ const Value t215107[] = {({ const Value t215108 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215109[] = {Value(function(w14840, "", 1, {}, 2))}; invoke(t215108, NM(16), SITE(135233), t215109, uint32_t(1)); }); }), w_89831, Value(Jmax(2.0, (0.9 * num(get(P15_89828, NM(302), SITE(135234))))))}; invoke(t215106, NM(210), SITE(135235), t215107, uint32_t(3)); }); });
(void)({ const Value t215110 = P15_89828; ({ const Value t215111[] = {({ const Value t215112 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215113[] = {Value(function(w14841, "", 1, {}, 2))}; invoke(t215112, NM(16), SITE(135236), t215113, uint32_t(1)); }); }), g_89832, Value(1.0)}; invoke(t215110, NM(210), SITE(135237), t215111, uint32_t(3)); }); });
{ double f3_89843 = 0.0;
for (; (f3_89843 < 3.0); (f3_89843 = (f3_89843 + 1.0))) {
for (Walk t215115(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t215115.next();) { Value x_89844 = t215115.now();
(void)({ const Value t215116 = P15_89828; ({ const Value t215117[] = {f14838(listed({listed({Value((num(x_89844) - 0.9)), Value((1.6 + (f3_89843 * 4.0)))}), listed({add(x_89844, Value(0.9)), Value((1.6 + (f3_89843 * 4.0)))}), listed({add(x_89844, Value(0.9)), Value((4.0 + (f3_89843 * 4.0)))}), listed({Value((num(x_89844) - 0.9)), Value((4.0 + (f3_89843 * 4.0)))})})), ({ const Value t215118[] = {K2_89825, ({ const Value t215119[] = {get(i_89826, NM(492), SITE(135238)), Value(f3_89843), x_89844}; call(G.hash_268, undefined, t215119, uint32_t(3)); })}; call(G.pane7_3173, undefined, t215118, uint32_t(2)); })}; invoke(t215116, NM(562), SITE(135239), t215117, uint32_t(2)); }); });
}
} }
(void)({ const Value t215120 = P15_89828; ({ const Value t215121[] = {f14838(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_89832}; invoke(t215120, NM(562), SITE(135240), t215121, uint32_t(2)); }); });
(void)({ const Value t215122 = P15_89828; ({ const Value t215123[] = {f14838(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t215124[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_89829, undefined, t215124, uint32_t(1)); })}; invoke(t215122, NM(562), SITE(135241), t215123, uint32_t(2)); }); });
(void)({ const Value t215125 = P15_89828; ({ const Value t215126[] = {listed({f14838(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f14838(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t215127[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_89829, undefined, t215127, uint32_t(1)); }), Value(1.4)}; invoke(t215125, NM(210), SITE(135242), t215126, uint32_t(3)); }); });
(void)({ const Value t215128 = P15_89828; ({ const Value t215129[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t215130[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_89829, undefined, t215130, uint32_t(1)); })}; invoke(t215128, NM(476), SITE(135243), t215129, uint32_t(5)); }); });
(void)({ const Value t215131 = P15_89828; ({ const Value t215132[] = {({ Value t215133 = listed({TX(13477), TX(13478)}); element(t215133, double(i32(num(get(i_89826, NM(492), SITE(135244)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t215134[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_89829, undefined, t215134, uint32_t(1)); })}; invoke(t215131, NM(39), SITE(135245), t215132, uint32_t(5)); }); });
(void)({ const Value t215135[] = {K2_89825, P15_89828, ({ Value t215136 = listed({TX(13477), TX(13478)}); element(t215136, double(i32(num(get(i_89826, NM(492), SITE(135246)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_3169, NM(1107), SITE(135247)), Value((less(get(get(K2_89825, NM(207), SITE(135248)), NM(65), SITE(135249)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3177, undefined, t215135, uint32_t(8)); });
if (less(get(get(K2_89825, NM(207), SITE(135250)), NM(65), SITE(135251)), Value(0.01), 1)) {
(void)({ const Value t215137[] = {K2_89825, ({ const Value t215138 = P15_89828; ({ const Value t215139[] = {Value(0.0)}; invoke(t215138, NM(477), SITE(135252), t215139, uint32_t(1)); }); }), ({ const Value t215140 = P15_89828; ({ const Value t215141[] = {Value(9.0)}; invoke(t215140, NM(560), SITE(135253), t215141, uint32_t(1)); }); }), Value((22.0 * num(get(P15_89828, NM(302), SITE(135254))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K2_89825, NM(207), SITE(135255)), NM(65), SITE(135256)))))}; call(G.glow3_3175, undefined, t215137, uint32_t(6)); });
}
{ double e_89845 = 0.0;
for (; (e_89845 < 4.0); (e_89845 = (e_89845 + 1.0))) {
(void)({ const Value t215143 = K2_89825; ({ const Value t215144[] = {Value(({ double t215145 = (num(get(i_89826, NM(103), SITE(135257))) - 20.0); (t215145 + (e_89845 * 2.2)); })), Value((num(get(i_89826, NM(493), SITE(135258))) - 2.0)), ({ Obj* t215146 = object(5); copyInto(t215146, ({ const Value t215147 = K2_89825; ({ const Value t215148[] = {({ Value t215149 = get(i_89826, NM(492), SITE(135259)); add(t215149, Value(e_89845)); })}; invoke(t215147, NM(631), SITE(135260), t215148, uint32_t(1)); }); })); t215146->put(NM(152), Value((truthy(double(i32(e_89845) & i32(1.0))) ? 0.7 : 1.0))); t215146->put(NM(361), ((e_89845 == 2.0) ? TX(1413) : TX(500))); t215146->put(NM(370), Value(1.0)); t215146->put(NM(84), ((e_89845 == 0.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t215146}; })}; invoke(t215143, NM(505), SITE(135261), t215144, uint32_t(3)); }); });
} }
for (Walk t215150(listed({Value(22.0), Value(28.0)})); t215150.next();) { Value x_89846 = t215150.now();
(void)({ double t215153 = (9.0 + (3.0 * num(({ const Value t215151[] = {x_89846}; call(r4_89830, undefined, t215151, uint32_t(1)); })))); double t215154 = double(i32(num(add(get(i_89826, NM(492), SITE(135262)), x_89846))) & i32(1023.0)); f3284(K2_89825, P15_89828, x_89846, Value(t215153), Value(t215154), ({ const Value t215152[] = {G.LEAF2_3480}; call(mat5_89829, undefined, t215152, uint32_t(1)); }), undefined); });
}
return undefined;
}
// dockers 113684
Value w14884(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90144 = c[0]; Value q2_90145 = c[1]; Value T6_90146 = c[2]; 
Value P15_90147 = ({ const Value t216069[] = {K2_90144, T6_90146}; call(G.S02_3526, undefined, t216069, uint32_t(2)); }); Value f3_90148 = get(T6_90146, NM(204), SITE(135773)); double u_90149 = (2.4 * std::sin((num(get(K2_90144, NM(502), SITE(135774))) * 0.3)));
(void)({ const Value t216070 = P15_90147; ({ const Value t216071[] = {Value((u_90149 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t216072[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_90148, undefined, t216072, uint32_t(1)); })}; invoke(t216070, NM(476), SITE(135775), t216071, uint32_t(5)); }); });
(void)({ const Value t216073 = P15_90147; ({ const Value t216074[] = {listed({listed({listed({Value((u_90149 - 1.0)), Value(1.2)}), listed({Value((u_90149 - 0.9)), Value(2.2)}), listed({Value((u_90149 + 0.3)), Value(2.2)}), listed({Value((u_90149 + 0.5)), Value(1.2)})})}), ({ const Value t216075[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_90148, undefined, t216075, uint32_t(1)); }), Value(1.4)}; invoke(t216073, NM(210), SITE(135776), t216074, uint32_t(3)); }); });
(void)({ const Value t216076[] = {K2_90144, P15_90147, Value((u_90149 - 0.3)), Value(0.95), ({ const Value t216077[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_90148, undefined, t216077, uint32_t(1)); }), ({ const Value t216078[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90148, undefined, t216078, uint32_t(1)); })}; call(G.body_3494, undefined, t216076, uint32_t(6)); });
(void)({ const Value t216079 = P15_90147; ({ const Value t216080[] = {listed({listed({listed({Value((u_90149 + 1.0)), Value(0.1)}), listed({Value((u_90149 + 1.0)), Value(2.4)})})}), ({ const Value t216081[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_90148, undefined, t216081, uint32_t(1)); }), Value(1.7)}; invoke(t216079, NM(210), SITE(135777), t216080, uint32_t(3)); }); });
(void)({ const Value t216082 = P15_90147; ({ const Value t216083[] = {Value((u_90149 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t216084[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_90148, undefined, t216084, uint32_t(1)); })}; invoke(t216082, NM(476), SITE(135778), t216083, uint32_t(5)); }); });
(void)({ const Value t216085 = P15_90147; ({ const Value t216086[] = {({ const Value t216087[] = {Value(double(i32(num(get(q2_90145, NM(495), SITE(135779)))) & i32(255.0))), Value((u_90149 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t216087, uint32_t(7)); }), ({ const Value t216088[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_90148, undefined, t216088, uint32_t(1)); })}; invoke(t216085, NM(562), SITE(135780), t216086, uint32_t(2)); }); });
for (Walk t216089(listed({Value((-0.7)), Value(0.5)})); t216089.next();) { Value a2_90150 = t216089.now();
(void)({ const Value t216090 = P15_90147; ({ const Value t216091[] = {add(Value(u_90149), a2_90150), Value(0.3), Value(0.3), ({ const Value t216092[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_90148, undefined, t216092, uint32_t(1)); })}; invoke(t216090, NM(349), SITE(135781), t216091, uint32_t(4)); }); });
}
{ double e_90151 = 0.0;
for (; (e_90151 < 3.0); (e_90151 = (e_90151 + 1.0))) {
(void)({ const Value t216094 = K2_90144; ({ const Value t216095[] = {({ Value t216096 = add(get(q2_90145, NM(103), SITE(135782)), Value(5.0)); add(t216096, Value((e_90151 * 1.4))); }), get(q2_90145, NM(493), SITE(135783)), ({ Obj* t216097 = object(5); copyInto(t216097, ({ const Value t216098 = K2_90144; ({ const Value t216099[] = {({ Value t216100 = get(q2_90145, NM(495), SITE(135784)); add(t216100, Value(e_90151)); })}; invoke(t216098, NM(631), SITE(135785), t216099, uint32_t(1)); }); })); t216097->put(NM(370), Value((truthy(double(i32(e_90151) & i32(1.0))) ? (-1.0) : 1.0))); t216097->put(NM(297), Value(1.0)); t216097->put(NM(469), ({ Value t216101 = listed({TX(13202), TX(12930), TX(13201)}); element(t216101, e_90151); })); t216097->put(NM(361), ((e_90151 == 1.0) ? TX(1076) : TX(500))); Value{t216097}; })}; invoke(t216094, NM(505), SITE(135786), t216095, uint32_t(3)); }); });
} }
return undefined;
}
// species 114180
Value w14936(const Call& c) { (void)c;     Value r4_90328 = c[0]; 
return (less(r4_90328, Value(0.6), 0) ? listed({TX(2239), Value(8.0), Value(13.0)}) : (less(r4_90328, Value(0.85), 0) ? listed({TX(2240), Value(11.0), Value(16.0)}) : listed({TX(2247), Value(6.0), Value(9.0)})));
}
// r4 115682
Value f15061(double i_90719, Value sd_90714) { Globals& G = *now_; 
return ({ const Value t217055[] = {sd_90714, Value(5.0), Value(i_90719)}; call(G.hash_268, undefined, t217055, uint32_t(3)); });
}
// hazard 118897
Value w15269(const Call& c) { (void)c;     Value B14_91533 = c[0]; Value x_91534 = c[1]; Value y_91535 = c[2]; Value w_91536 = c[3]; Value h4_91537 = c[4]; 
const Value t218755 = B14_91533; needObject(t218755); Value c2_91538 = get(t218755, NM(186), SITE(137386));
(void)({ const Value t218756 = c2_91538; invoke(t218756, NM(35), SITE(137387), nullptr, uint32_t(0)); });
(void)({ const Value t218757 = c2_91538; invoke(t218757, NM(119), SITE(137388), nullptr, uint32_t(0)); });
(void)({ const Value t218758 = c2_91538; ({ const Value t218759[] = {x_91534, y_91535, w_91536, h4_91537}; invoke(t218758, NM(120), SITE(137389), t218759, uint32_t(4)); }); });
(void)({ const Value t218760 = c2_91538; invoke(t218760, NM(121), SITE(137390), nullptr, uint32_t(0)); });
(void)({ const Value t218761 = B14_91533; ({ const Value t218762[] = {x_91534, y_91535, w_91536, h4_91537, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t218761, NM(476), SITE(137391), t218762, uint32_t(6)); }); });
{ double e_91539 = (num(x_91534) - num(h4_91537));
for (; ({ double t218765 = e_91539; less(Value(t218765), add(x_91534, w_91536), 0); }); (void)(e_91539 = ({ double t218763 = e_91539; (t218763 + (num(h4_91537) * 1.4)); }))) {
(void)({ const Value t218766 = B14_91533; ({ const Value t218767[] = {listed({listed({Value(e_91539), y_91535}), listed({Value(({ double t218768 = e_91539; (t218768 + (num(h4_91537) * 0.7)); })), y_91535}), listed({Value(({ double t218769 = e_91539; (t218769 + (num(h4_91537) * 1.7)); })), add(y_91535, h4_91537)}), listed({add(Value(e_91539), h4_91537), add(y_91535, h4_91537)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t218766, NM(562), SITE(137392), t218767, uint32_t(3)); }); });
} }
(void)({ const Value t218770 = c2_91538; invoke(t218770, NM(40), SITE(137393), nullptr, uint32_t(0)); });
return undefined;
}
// boardWord 119562
Value w15309(const Call& c) { (void)c;     Value q2_91697 = c[0]; Value S44_91698 = c[1]; Value i_91699 = c[2]; Value k_91700 = c[3]; Value time_91701 = c[4]; 
bool pump_91702 = (std::fabs(num(element(get(S44_91698, NM(550), SITE(137552)), i_91699))) > 0.012);
return ({ Value t219145 = ({ Value t219144 = add(k_91700, Value(Jround(({ Value t219142 = element(get(S44_91698, NM(124), SITE(137553)), i_91699); (num(t219142) * (equal(k_91700, TX(2355)) ? 1013.0 : 300.0)); })))); add(t219144, (pump_91702 ? ({ Value t219143 = add(TX(2592), Value(Jsign(num(element(get(S44_91698, NM(550), SITE(137554)), i_91699))))); add(t219143, (equal(k_91700, TX(2355)) ? Value((Jmod((num(time_91701) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t219145, (less(element(get(S44_91698, NM(1717), SITE(137555)), i_91699), Value(0.3), 1) ? TX(2288) : TX(2))); });
}
// who 120522
Value w15382(const Call& c) { (void)c;     Value K2_92171 = c[0]; Value X_92172 = c[1]; Value z_92173 = c[2]; Value o_92174 = c[3]; 
(void)({ const Value t220580 = o_92174; Value t220579 = get(t220580, NM(80), SITE(138408)); if (t220579.none()) { t220579 = Value(Jround(num(X_92172))); set(t220580, NM(80), t220579, SITE(138409)); } t220579; });
double m3_92175 = ({ Value t220581 = get(K2_92171, NM(116), SITE(138410)); (num(t220581) / num(add(z_92173, get(K2_92171, NM(587), SITE(138411))))); }); Value x_92176 = ({ const Value t220582 = K2_92171; ({ const Value t220583[] = {X_92172, z_92173}; invoke(t220582, NM(592), SITE(138412), t220583, uint32_t(2)); }); });
if ((less(x_92176, Value((num(get(get(K2_92171, NM(476), SITE(138413)), NM(7), SITE(138414))) - 30.0)), 0) || less(x_92176, add(get(K2_92171, NM(595), SITE(138415)), Value(30.0)), 1))) {
return undefined;
}
Value y_92177 = add(({ const Value t220584 = K2_92171; ({ const Value t220585[] = {(less(z_92173, Value(52.0), 0) ? ({ const Value t220586 = get(K2_92171, NM(500), SITE(138416)); ({ const Value t220587[] = {X_92172}; invoke(t220586, NM(42), SITE(138417), t220587, uint32_t(1)); }); }) : ({ const Value t220588 = get(K2_92171, NM(104), SITE(138418)); ({ const Value t220589[] = {X_92172, z_92173}; invoke(t220588, NM(81), SITE(138419), t220589, uint32_t(2)); }); })), z_92173}; invoke(t220584, NM(593), SITE(138420), t220585, uint32_t(2)); }); }), Value(1.0)); const Value t220590 = K2_92171; needObject(t220590); Value c2_92178 = get(t220590, NM(186), SITE(138421)); Value L5_92179 = get(t220590, NM(207), SITE(138422));
if (less(get(L5_92179, NM(575), SITE(138423)), Value(0.05), 1)) {
(void)({ Value t220592 = add(x_92176, Value(((num(({ const Value t220591 = get(o_92174, NM(145), SITE(138424)); truthy(t220591) ? t220591 : Value(0.0); })) * m3_92175) * 0.3))); Value t220593 = Value(function(w15383, "", 1, {K2_92171}, 2)); f430(c2_92178, t220592, y_92177, (0.42 * m3_92175), Value(Jmax(1.0, (0.06 * m3_92175))), t220593, (0.4 * num(get(L5_92179, NM(575), SITE(138425))))); });
}
(void)f3692(K2_92171, x_92176, y_92177, m3_92175, o_92174);
return undefined;
}
// higan 121756
Value w15470(const Call& c) { Globals& G = *now_; (void)c;     Value d_92662 = c[0]; 
return ({ const Value t221749[] = {d_92662, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3896, undefined, t221749, uint32_t(5)); });
}
// rope 121945
Value w15509(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92844 = c[0]; Value P15_92845 = c[1]; Value a2_92846 = c[2]; Value b_92847 = c[3]; Value y_92848 = c[4]; Value sag_92849 = c[5]; Value t222084 = c[6]; if (t222084.undef()) t222084 = y_92848; Value y2_92850 = t222084; 
Value f3_92851 = ({ const Value t222085[] = {K2_92844}; call(G.near6_3171, undefined, t222085, uint32_t(1)); });
(void)({ const Value t222086 = P15_92845; ({ const Value t222087[] = {listed({listed({a2_92846, y_92848}), listed({Value((num(add(a2_92846, b_92847)) / 2.0)), Value(({ double t222088 = (num(add(y_92848, y2_92850)) / 2.0); (t222088 - (num(sag_92849) * 2.0)); })), b_92847, y2_92850})}), null, ({ const Value t222089[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_92851, undefined, t222089, uint32_t(1)); })}; invoke(t222086, NM(747), SITE(139282), t222087, uint32_t(3)); }); });
Value l_92852 = Value(array());
{ double i_92853 = 1.0;
for (; (i_92853 < 4.0); (i_92853 = (i_92853 + 1.0))) {
{
double u_92854 = (i_92853 / 4.0); Value x_92855 = ({ const Value t222091[] = {a2_92846, b_92847, Value(u_92854)}; call(G.mix3_265, undefined, t222091, uint32_t(3)); }); double t_92856 = ({ Value t222093 = ({ const Value t222092[] = {y_92848, y2_92850, Value(u_92854)}; call(G.mix3_265, undefined, t222092, uint32_t(3)); }); (num(t222093) - (((num(sag_92849) * 4.0) * u_92854) * (1.0 - u_92854))); }); double k_92857 = Jmin(0.5, ((num(b_92847) - num(a2_92846)) * 0.07));
(void)({ const Value t222094 = l_92852; ({ const Value t222095[] = {listed({listed({x_92855, Value(t_92856)}), listed({add(x_92855, Value((k_92857 * 0.4))), Value((t_92856 - (k_92857 * 0.5)))}), listed({Value((num(x_92855) - (k_92857 * 0.1))), Value((t_92856 - (k_92857 * 0.6)))}), listed({add(x_92855, Value((k_92857 * 0.4))), Value((t_92856 - (k_92857 * 1.2)))})})}; invoke(t222094, NM(2), SITE(139283), t222095, uint32_t(1)); }); });
}
} }
(void)({ const Value t222096 = P15_92845; ({ const Value t222097[] = {l_92852, ({ const Value t222098[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_92851, undefined, t222098, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_92845, NM(302), SITE(139284))))))}; invoke(t222096, NM(210), SITE(139285), t222097, uint32_t(3)); }); });
return undefined;
}
// ajisai 122061
Value w15525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92964 = c[0]; 
return ({ const Value t222271[] = {({ Arr* t222272 = array(2); t222272->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t222272, ({ const Value t222276 = ({ Arr* t222273 = array(1); spread(t222273, ({ const Value t222275 = ({ const Value t222274[] = {Value(6.0)}; call(global(NM(122), SITE(139345)), undefined, t222274, uint32_t(1)); }); invoke(t222275, NM(112), SITE(139346), nullptr, uint32_t(0)); })); Value{t222273}; }); ({ const Value t222277[] = {Value(function(w15526, "", 1, {s2_92964}, 2))}; invoke(t222276, NM(16), SITE(139347), t222277, uint32_t(1)); }); })); Value{t222272}; })}; call(G.many3_3183, undefined, t222271, uint32_t(1)); });
}
// snowOn2 122182
Value w15545(const Call& c) { Globals& G = *now_; (void)c;     Value d_93062 = c[0]; 
Value l_93063 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_93064 = 1.0;
for (; ({ double t222455 = i_93064; less(Value(t222455), lengthOf(l_93063, SITE(139399)), 0); }); (i_93064 = (i_93064 + 1.0))) {
if (less(d_93062, element(element(l_93063, i_93064), 0.0), 2)) {
return ({ const Value t222456[] = {element(element(l_93063, (i_93064 - 1.0)), 1.0), element(element(l_93063, i_93064), 1.0), Value(({ double t222458 = (num(d_93062) - num(element(element(l_93063, (i_93064 - 1.0)), 0.0))); (t222458 / ({ Value t222457 = element(element(l_93063, i_93064), 0.0); (num(t222457) - num(element(element(l_93063, (i_93064 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t222456, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// trawlers 125444
Value w15687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93962 = c[0]; Value i_93963 = c[1]; Value T6_93964 = c[2]; 
{ double e_93965 = 0.0;
for (; (e_93965 < 3.0); (e_93965 = (e_93965 + 1.0))) {
{
const Value t224522 = listOf((truthy(get(K2_93962, NM(780), SITE(140471))) ? listed({Value(((e_93965 * 46.0) - 46.0)), Value(((-60.0) * e_93965)), Value((truthy(double(i32(e_93965) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t224517[] = {({ Value t224521 = ({ Value t224518 = get(K2_93962, NM(502), SITE(140469)); add(t224518, Value((260.0 * e_93965))); }); add(t224521, Value((300.0 * num(({ const Value t224519 = T6_93964; ({ const Value t224520[] = {Value(e_93965)}; invoke(t224519, NM(61), SITE(140470), t224520, uint32_t(1)); }); }))))); }), Value((3.0 + e_93965)), Value(600.0), Value(60.0)}; call(G.lap_2972, undefined, t224517, uint32_t(4)); }))); Value u_93966 = element(t224522, 0.0); Value off3_93967 = element(t224522, 1.0); Value h4_93968 = element(t224522, 2.0); Value z_93969 = add(({ Value t224523 = get(i_93963, NM(493), SITE(140472)); add(t224523, Value((60.0 * e_93965))); }), off3_93967); Value P15_93970 = ({ const Value t224524[] = {K2_93962, ({ const Value t224525 = K2_93962; ({ const Value t224526[] = {add(get(i_93963, NM(103), SITE(140473)), u_93966), z_93969}; invoke(t224525, NM(592), SITE(140474), t224526, uint32_t(2)); }); }), Value(({ Value t224531 = ({ const Value t224527 = K2_93962; ({ const Value t224528[] = {Value(0.0), z_93969}; invoke(t224527, NM(593), SITE(140475), t224528, uint32_t(2)); }); }); (num(t224531) - ({ double t224530 = (0.3 * std::sin(({ double t224529 = (num(get(K2_93962, NM(502), SITE(140476))) * 0.7); (t224529 + e_93965); }))); (t224530 * num(get(T6_93964, NM(302), SITE(140477)))); })); })), Value((({ Value t224532 = get(K2_93962, NM(116), SITE(140478)); (num(t224532) / num(add(z_93969, get(K2_93962, NM(587), SITE(140479))))); }) * 1.5)), get(T6_93964, NM(49), SITE(140480)), ({ const Value t224533[] = {h4_93968, Value(0.3)}; call(G.broad_2974, undefined, t224533, uint32_t(2)); })}; call(G.pen6_3895, undefined, t224524, uint32_t(6)); });
(void)({ const Value t224534[] = {K2_93962, P15_93970, ({ double t224535 = e_93965; add(Value(t224535), get(i_93963, NM(492), SITE(140481))); }), get(T6_93964, NM(559), SITE(140482))}; call(G.boat3_4032, undefined, t224534, uint32_t(4)); });
}
} }
return undefined;
}
// function 125627
Value w15706(const Call& c) { (void)c;     Value __94091 = c[0]; Value e_94092 = c[1]; 
return listed({Value(((-13.0) + ((num(e_94092) * 13.0) / 6.0))), Value(f15705(Value(((-13.0) + ((num(e_94092) * 13.0) / 6.0)))))});
}
// surf 125765
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94192 = c[0]; Value P15_94193 = c[1]; Value a2_94194 = c[2]; Value b_94195 = c[3]; 
Value col_94196 = ({ const Value t225223 = K2_94192; ({ const Value t225224[] = {({ const Value t225225 = K2_94192; ({ const Value t225226[] = {get(get(K2_94192, NM(207), SITE(140812)), NM(579), SITE(140813)), G.WHITE25_3884, Value(0.6)}; invoke(t225225, NM(556), SITE(140814), t225226, uint32_t(3)); }); }), Value(0.6)}; invoke(t225223, NM(555), SITE(140815), t225224, uint32_t(2)); }); }); double n3_94197 = 7.0;
{ double e_94198 = 0.0;
for (; (e_94198 < n3_94197); (e_94198 = (e_94198 + 1.0))) {
{
double u_94199 = (0.5 + (0.5 * std::sin(({ double t225228 = (num(get(K2_94192, NM(502), SITE(140816))) * 0.7); (t225228 + (e_94198 * 1.7)); })))); Value x02_94200 = ({ const Value t225229[] = {a2_94194, b_94195, Value((({ double t225231 = e_94198; (t225231 + (0.3 * num(({ const Value t225230[] = {Value(e_94198), Value(3.0)}; call(G.hash_268, undefined, t225230, uint32_t(2)); })))); }) / n3_94197))}; call(G.mix3_265, undefined, t225229, uint32_t(3)); }); Value x12_94201 = add(x02_94200, Value(({ double t225233 = ((num(b_94195) - num(a2_94194)) / n3_94197); (t225233 * (0.5 + (0.4 * num(({ const Value t225232[] = {Value(e_94198), Value(5.0)}; call(G.hash_268, undefined, t225232, uint32_t(2)); }))))); })));
(void)({ const Value t225234 = P15_94193; ({ const Value t225235[] = {listed({listed({x02_94200, Value((-0.5))}), listed({({ const Value t225236[] = {x02_94200, x12_94201, Value(0.5)}; call(G.mix3_265, undefined, t225236, uint32_t(3)); }), Value((0.05 + ((0.7 * u_94199) * num(({ const Value t225237[] = {Value(e_94198), Value(7.0)}; call(G.hash_268, undefined, t225237, uint32_t(2)); }))))), x12_94201, Value((-0.5))}), listed({({ const Value t225238[] = {x02_94200, x12_94201, Value(0.5)}; call(G.mix3_265, undefined, t225238, uint32_t(3)); }), Value((-0.3)), x02_94200, Value((-0.5))})}), col_94196, Value(false)}; invoke(t225234, NM(747), SITE(140817), t225235, uint32_t(3)); }); });
}
} }
return undefined;
}
// koi 126617
Value w15802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94713 = c[0]; Value q2_94714 = c[1]; Value T6_94715 = c[2]; 
(void)({ Value t226673 = ({ const Value t226671[] = {K2_94713, T6_94715}; call(G.at11_4051, undefined, t226671, uint32_t(2)); }); f3988(K2_94713, t226673, 0.0, 8.0, ({ const Value t226672[] = {get(q2_94714, NM(495), SITE(141633)), Value(90.0)}; call(G.mod2_3958, undefined, t226672, uint32_t(2)); })); });
return undefined;
}
// ama 126816
Value w15823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94855 = c[0]; Value q2_94856 = c[1]; Value T6_94857 = c[2]; 
Value P15_94858 = ({ const Value t227111[] = {K2_94855, T6_94857}; call(G.at11_4051, undefined, t227111, uint32_t(2)); }); Value f3_94859 = ({ const Value t227112[] = {K2_94855}; call(G.near6_3171, undefined, t227112, uint32_t(1)); });
(void)({ const Value t227113 = T6_94857; ({ const Value t227114[] = {get(T6_94857, NM(7), SITE(141932)), get(T6_94857, NM(8), SITE(141933)), Value(2.0)}; invoke(t227113, NM(239), SITE(141934), t227114, uint32_t(3)); }); });
(void)({ const Value t227115[] = {K2_94855, P15_94858, Value(0.0), get(q2_94856, NM(495), SITE(141935))}; call(G.fire3_4037, undefined, t227115, uint32_t(4)); });
for (Walk t227116(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t227116.next();) { const Value t227117 = listOf(t227116.now()); Value a2_94860 = element(t227117, 0.0); Value d_94861 = element(t227117, 1.0);
(void)({ const Value t227118 = K2_94855; ({ const Value t227119[] = {add(get(q2_94856, NM(103), SITE(141936)), a2_94860), get(q2_94856, NM(493), SITE(141937)), ({ Obj* t227120 = object(7); copyInto(t227120, ({ const Value t227121 = K2_94855; ({ const Value t227122[] = {Value(double(i32(num(({ Value t227123 = get(q2_94856, NM(495), SITE(141938)); add(t227123, Value((num(a2_94860) * 10.0))); }))) | i32(0.0)))}; invoke(t227121, NM(631), SITE(141939), t227122, uint32_t(1)); }); })); t227120->put(NM(460), TX(12967)); t227120->put(NM(258), TX(12967)); t227120->put(NM(283), TX(12967)); t227120->put(NM(361), TX(1320)); t227120->put(NM(801), TX(1384)); t227120->put(NM(370), d_94861); Value{t227120}; })}; invoke(t227118, NM(505), SITE(141940), t227119, uint32_t(3)); }); });
}
(void)({ const Value t227124 = P15_94858; ({ const Value t227125[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t227126[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_94859, undefined, t227126, uint32_t(1)); })}; invoke(t227124, NM(476), SITE(141941), t227125, uint32_t(5)); }); });
(void)({ const Value t227127 = P15_94858; ({ const Value t227128[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t227129[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_94859, undefined, t227129, uint32_t(1)); })}; invoke(t227127, NM(349), SITE(141942), t227128, uint32_t(4)); }); });
(void)({ const Value t227130[] = {K2_94855, P15_94858, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_94856, NM(495), SITE(141943)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3953, undefined, t227130, uint32_t(9)); });
return undefined;
}
// sum 128442
Value w15950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95425 = c[0]; 
const Value t228427 = ({ const Value t228425 = self; ({ const Value t228426[] = {s2_95425}; invoke(t228425, NM(3376), SITE(142607), t228426, uint32_t(1)); }); }); needObject(t228427); Value i_95426 = get(t228427, NM(495), SITE(142608)); Value u_95427 = get(t228427, NM(125), SITE(142609)); Value a2_95428 = element(get(self, NM(1502), SITE(142610)), i_95426);
return ({ Value t228432 = element(get(self, NM(1253), SITE(142611)), i_95426); add(t228432, Value((num(u_95427) * num(({ Value t228431 = element(get(self, NM(876), SITE(142612)), i_95426); add(t228431, Value((num(u_95427) * ({ double t228430 = (num(a2_95428) / 2.0); (t228430 + ({ double t228429 = (num(u_95427) * (num(({ Value t228428 = get(self, NM(1502), SITE(142613)); element(t228428, add(i_95426, Value(1.0))); })) - num(a2_95428))); (t228429 / (6.0 * G.STEP9_4130)); })); })))); }))))); });
}
// function 128680
Value w15991(const Call& c) { (void)c;   const Value oy2_95631 = c.fn->held_()[0]; const Value k22_95633 = c.fn->held_()[1]; const Value m4_95629 = c.fn->held_()[2];  Value Y_95642 = c[0]; 
return Value(((num(oy2_95631) - (num(Y_95642) / num(k22_95633))) / num(m4_95629)));
}
// see3 128848
Value f16008(Value q2_95712, Box* w_95709, Box* h4_95710) { 
if (!truthy(q2_95712)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_95712, 0.0))), TX(1960))) {
{
(void)(w_95709->v = Value(({ Value t228873 = w_95709->v; double t228874 = std::fabs(num(element(q2_95712, 0.0))); Jmax(Jmax(num(t228873), t228874), (less(lengthOf(q2_95712, SITE(142981)), Value(2.0), 1) ? std::fabs(num(element(q2_95712, 2.0))) : 0.0)); })));
(void)(h4_95710->v = Value(({ Value t228875 = h4_95710->v; Value t228876 = element(q2_95712, 1.0); Jmax(Jmax(num(t228875), num(t228876)), num((less(lengthOf(q2_95712, SITE(142982)), Value(3.0), 1) ? element(q2_95712, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t228877 = global(NM(122), SITE(142983)); ({ const Value t228878[] = {q2_95712}; invoke(t228877, NM(785), SITE(142984), t228878, uint32_t(1)); }); }))) {
for (Walk t228879(q2_95712); t228879.next();) { Value p_95713 = t228879.now();
(void)f16008(p_95713, w_95709, h4_95710);
}
}
(void)f16008(get(q2_95712, NM(51), SITE(142985)), w_95709, h4_95710);
(void)f16008(get(q2_95712, NM(53), SITE(142986)), w_95709, h4_95710);
(void)f16008(get(q2_95712, NM(52), SITE(142987)), w_95709, h4_95710);
(void)f16008(get(q2_95712, NM(58), SITE(142988)), w_95709, h4_95710);
(void)f16008(get(q2_95712, NM(57), SITE(142989)), w_95709, h4_95710);
return undefined;
}
// A_ 129699
Value w16055(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95867 = c[0]; Value K2_95868 = c[1]; 
return ({ const Value t229109 = K2_95868; Value t229108 = get(t229109, NM(1502), SITE(143200)); if (t229108.none()) { t229108 = ({ const Value t229110 = sc_95867; ({ const Value t229111[] = {({ const Value t229112[] = {(less(get(K2_95868, NM(1405), SITE(143205)), Value(0.01), 1) ? ({ const Value t229113[] = {get(K2_95868, NM(186), SITE(143202)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_95868, NM(1405), SITE(143203))}; call(G.mixc7_4190, undefined, t229113, uint32_t(3)); }) : get(K2_95868, NM(186), SITE(143204))), get(K2_95868, NM(259), SITE(143206))}; call(G.dim5_4191, undefined, t229112, uint32_t(2)); })}; invoke(t229110, NM(584), SITE(143207), t229111, uint32_t(1)); }); }); set(t229109, NM(1502), t229108, SITE(143201)); } t229108; });
}
// bare 131591
Value w16183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96603 = c[0]; Value X_96604 = c[1]; Value z_96605 = c[2]; 
for (Walk t230177(lines7_96603); t230177.next();) { Value l_96606 = t230177.now();
if ((({ double t230178 = std::fabs((num(X_96604) - num(get(l_96606, NM(103), SITE(143775))))); (t230178 < (num(get(l_96606, NM(295), SITE(143776))) - 60.0)); }) && less(z_96605, Value(((num(get(l_96606, NM(493), SITE(143777))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// function 133464
Value w16315(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97463 = c.fn->held_()[0];  Value X_97506 = c[0]; Value i_97507 = c[1]; Value h4_97508 = c[2]; 
double rows6_97509 = (less(({ const Value t231692[] = {Value(9.0)}; call(h4_97508, undefined, t231692, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t231691[] = {Value(9.0)}; call(h4_97508, undefined, t231691, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_97510 = 0.0;
for (; (y_97510 < rows6_97509); (y_97510 = (y_97510 + 1.0))) {
{
double e_97511 = (truthy(double(i32(y_97510) & i32(1.0))) ? 0.5 : 0.0); Value c2_97512 = ({ const Value t231694[] = {get(G.C2_4379, NM(3398), SITE(144551)), Value((0.82 + (0.3 * num(({ const Value t231695[] = {Value(y_97510)}; call(h4_97508, undefined, t231695, uint32_t(1)); })))))}; call(G.dim10_4378, undefined, t231694, uint32_t(2)); }); double k_97513 = (0.12 * (num(({ const Value t231696[] = {Value(y_97510), Value(1.0)}; call(h4_97508, undefined, t231696, uint32_t(2)); })) - 0.5));
(void)({ Value t231697 = add(X_97506, Value(e_97511)); Value t231698 = add(add(X_97506, Value(e_97511)), Value(1.05)); double t231699 = (y_97510 * 0.45); double t231700 = ((y_97510 * 0.45) + 0.43); f16311(t231697, t231698, (0.06 + k_97513), (0.54 + k_97513), t231699, t231700, c2_97512, Value((y_97510 == (rows6_97509 - 1.0))), K2_97463); });
for (Walk t231701(listed({Value(0.12), Value(0.3)})); t231701.next();) { Value q2_97514 = t231701.now();
(void)({ const Value t231702 = K2_97463; ({ const Value t231703[] = {add(X_97506, Value(e_97511)), add(add(X_97506, Value(e_97511)), Value(1.05)), add(Value((y_97510 * 0.45)), q2_97514), add(add(Value((y_97510 * 0.45)), q2_97514), Value(0.025)), Value((0.045 + k_97513)), ({ const Value t231704[] = {c2_97512, Value(0.66)}; call(G.dim10_4378, undefined, t231704, uint32_t(2)); })}; invoke(t231702, NM(621), SITE(144552), t231703, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// see3 135677
Value f16443(Value q2_98104, Box* see3_98099, Box* W9_98098) { 
if (truthy(get(q2_98104, NM(51), SITE(145532)))) {
return ({ const Value t233494 = get(q2_98104, NM(51), SITE(145533)); ({ const Value t233495[] = {see3_98099->v}; invoke(t233494, NM(21), SITE(145534), t233495, uint32_t(1)); }); });
}
for (Walk t233496(q2_98104); t233496.next();) { Value p_98105 = t233496.now();
(void)(W9_98098->v = Value(({ Value t233497 = W9_98098->v; double t233498 = (std::fabs(num(element(p_98105, 0.0))) * 2.2); Jmax(Jmax(num(t233497), t233498), (num(element(p_98105, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w16443(const Call& c) { (void)c; Box* see3_98099 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W9_98098 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f16443(c[0], see3_98099, W9_98098)); }
// function 135698
Value w16445(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_98095 = c.fn->held_()[0]; const double k_98100 = num(c.fn->held_()[1]);  const Value t233508 = listOf(c[0]); Value x_98110 = element(t233508, 0.0); Value y_98111 = element(t233508, 1.0); Value i_98112 = c[1]; 
return ({ const Value t233509 = c2_98095; const Value t233510 = element(t233509, (truthy(i_98112) ? TX(257) : TX(258))); ({ const Value t233511[] = {Value(({ double t233512 = (G.CELL16_4466 / 2.0); (t233512 + (num(x_98110) * k_98100)); })), Value(({ double t233513 = (G.CELL16_4466 - 1.0); (t233513 - (num(y_98111) * k_98100)); }))}; call(t233510, t233509, t233511, uint32_t(2)); }); });
}
// put 135725
Value w16447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98116 = c[0]; Value y_98117 = c[1]; Value z_98118 = c[2]; Value cx_98119 = c[3]; Value cz_98120 = c[4]; Value q2_98121 = c[5]; Value h4_98122 = c[6]; Value col_98123 = c[7]; Value sway2_98124 = c[8]; Value flip4_98125 = c[9]; 
double W9_98126 = ((num(get(q2_98121, NM(4), SITE(145549))) * num(h4_98122)) / 2.0); double H7_98127 = (num(get(q2_98121, NM(140), SITE(145550))) * num(h4_98122)); Value u0_98128 = ({ Value t233520 = get(q2_98121, NM(125), SITE(145551)); add(t233520, Value((truthy(flip4_98125) ? 0.1235 : 0.0015))); }); Value u1_98129 = ({ Value t233521 = get(q2_98121, NM(125), SITE(145552)); add(t233521, Value((truthy(flip4_98125) ? 0.0015 : 0.1235))); }); Value v0_98130 = add(get(q2_98121, NM(296), SITE(145553)), Value(0.1245)); Value v1_98131 = add(get(q2_98121, NM(296), SITE(145554)), Value(0.001)); Value V5_98132 = listed({listed({Value((-1.0)), Value(0.0), u0_98128, v0_98130}), listed({Value(1.0), Value(0.0), u1_98129, v0_98130}), listed({Value(1.0), Value(1.0), u1_98129, v1_98131}), listed({Value((-1.0)), Value(0.0), u0_98128, v0_98130}), listed({Value(1.0), Value(1.0), u1_98129, v1_98131}), listed({Value((-1.0)), Value(1.0), u0_98128, v1_98131})});
if (({ double t233522 = (num(add(get(self, NM(126), SITE(145555)), Value(6.0))) * 24.0); less(Value(t233522), get(get(self, NM(129), SITE(145556)), NM(3420), SITE(145557)), 1); })) {
return undefined;
}
for (Walk t233523(V5_98132); t233523.next();) { const Value t233524 = listOf(t233523.now()); Value a2_98133 = element(t233524, 0.0); Value b_98134 = element(t233524, 1.0); Value u_98135 = element(t233524, 2.0); Value v_98136 = element(t233524, 3.0);
{
double i_98137 = (num(get(self, NM(126), SITE(145558))) * 6.0); double j_98138 = ((num(get(self, NM(126), SITE(145559))) * 24.0) + 20.0);
(void)({ Value t233526 = get(self, NM(116), SITE(145560)); ({ const Value t233525 = add(x_98116, Value(((num(cx_98119) * num(a2_98133)) * W9_98126))); put(t233526, Value(i_98137), t233525); t233525; }); });
(void)({ Value t233528 = get(self, NM(116), SITE(145561)); ({ const Value t233527 = add(y_98117, Value((num(b_98134) * H7_98127))); put(t233528, Value((i_98137 + 1.0)), t233527); t233527; }); });
(void)({ Value t233530 = get(self, NM(116), SITE(145562)); ({ const Value t233529 = add(z_98118, Value(((num(cz_98120) * num(a2_98133)) * W9_98126))); put(t233530, Value((i_98137 + 2.0)), t233529); t233529; }); });
(void)({ const Value t233531 = u_98135; put(get(self, NM(116), SITE(145563)), Value((i_98137 + 3.0)), t233531); t233531; });
(void)({ const Value t233532 = v_98136; put(get(self, NM(116), SITE(145564)), Value((i_98137 + 4.0)), t233532); t233532; });
(void)({ Value t233535 = get(self, NM(125), SITE(145565)); ({ const Value t233534 = ({ const Value t233533[] = {element(col_98123, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t233533, uint32_t(3)); }); put(t233535, Value(j_98138), t233534); t233534; }); });
(void)({ Value t233538 = get(self, NM(125), SITE(145566)); ({ const Value t233537 = ({ const Value t233536[] = {element(col_98123, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t233536, uint32_t(3)); }); put(t233538, Value((j_98138 + 1.0)), t233537); t233537; }); });
(void)({ Value t233541 = get(self, NM(125), SITE(145567)); ({ const Value t233540 = ({ const Value t233539[] = {element(col_98123, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t233539, uint32_t(3)); }); put(t233541, Value((j_98138 + 2.0)), t233540); t233540; }); });
(void)({ Value t233545 = get(self, NM(125), SITE(145568)); ({ const double t233544 = (({ double t233543 = (num(b_98134) * num(sway2_98124)); (t233543 * num(({ const Value t233542[] = {Value((num(h4_98122) * 0.55))}; call(G.clamp4_264, undefined, t233542, uint32_t(1)); }))); }) * 255.0); put(t233545, Value((j_98138 + 3.0)), Value(t233544)); t233544; }); });
({ const Value t233546 = self; const Value t233548 = get(t233546, NM(126), SITE(145569)); const double t233549 = (num(t233548) + 1.0); set(t233546, NM(126), Value(t233549), SITE(145570)); t233549; });
}
}
return undefined;
}
// function 135746
Value w16452(const Call& c) { (void)c;   const Value s2_98158 = c.fn->held_()[0];  Value i_98160 = c[0]; 
return Value((less(s2_98158, Value((num(get(i_98160, NM(103), SITE(145692))) - 2.0)), 1) && less(s2_98158, add(get(i_98160, NM(101), SITE(145693)), Value(2.0)), 0)));
}
// function 135902
Value w16471(const Call& c) { (void)c;   const Value a2_98274 = c.fn->held_()[0]; const Value b_98275 = c.fn->held_()[1];  Value h4_98285 = c[0]; 
return Value((({ Value t233849 = get(h4_98285, NM(129), SITE(145790)); less(t233849, Value((num(a2_98274) - 60.0)), 1); }) && ({ Value t233850 = get(h4_98285, NM(60), SITE(145791)); less(t233850, add(b_98275, Value(60.0)), 0); })));
}
// plain 135925
Value w16479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98302 = c[0]; 
if (truthy(get(t_98302, NM(102), SITE(145823)))) {
return t_98302;
}
Value q2_98303 = ({ const Value t233872 = ({ const Value t233871 = self; Value t233870 = get(t233871, NM(466), SITE(145824)); if (!truthy(t233870)) { t233870 = construct(global(NM(3425), SITE(145826)), nullptr, uint32_t(0)); set(t233871, NM(466), t233870, SITE(145825)); } t233870; }); ({ const Value t233873[] = {t_98302}; invoke(t233872, NM(75), SITE(145827), t233873, uint32_t(1)); }); });
if (!truthy(q2_98303)) {
(void)({ const Value t233874 = get(self, NM(466), SITE(145828)); ({ const Value t233875[] = {t_98302, (q2_98303 = ({ const Value t233876 = global(NM(50), SITE(145829)); ({ const Value t233877[] = {({ const Value t233878 = global(NM(50), SITE(145830)); ({ const Value t233879[] = {t_98302}; invoke(t233878, NM(1608), SITE(145831), t233879, uint32_t(1)); }); }), made(SHAPE(2280), {Value(array()), Value(Jmod(Jround(num(get(t_98302, NM(103), SITE(145832)))), 3.0))})}; invoke(t233876, NM(55), SITE(145833), t233877, uint32_t(2)); }); }))}; invoke(t233874, NM(76), SITE(145834), t233875, uint32_t(2)); }); });
}
return q2_98303;
}
// lanterns 136582
Value w16654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 136649
Value w16677(const Call& c) { (void)c;   const Value o_99320 = c.fn->held_()[0]; const Value e_99329 = c.fn->held_()[1];  Value f3_99330 = c[0]; 
return add(({ const Value t235287[] = {f3_99330}; call(o_99320, undefined, t235287, uint32_t(1)); }), e_99329);
}
// lonely 140109
Value w16862(const Call& c) { (void)c;     Value w_100064 = c[0]; Value s2_100065 = c[1]; 
Value c2_100066 = ({ const Value t236740 = w_100064; ({ const Value t236741[] = {s2_100065}; invoke(t236740, NM(480), SITE(147823), t236741, uint32_t(1)); }); });
return Value((((equal(get(get(w_100064, NM(104), SITE(147824)), NM(80), SITE(147825)), TX(191)) || equal(get(c2_100066, NM(696), SITE(147826)), TX(621))) || (equal(get(c2_100066, NM(696), SITE(147827)), TX(5092)) && !!truthy(get(get(c2_100066, NM(329), SITE(147828)), NM(487), SITE(147829))))) || equal(get(c2_100066, NM(696), SITE(147830)), TX(492))));
}
// function 141197
Value w16950(const Call& c) { (void)c;     Value a2_100419 = c[0]; Value b_100420 = c[1]; 
return Value((num(a2_100419) - num(b_100420)));
}
// lot 141460
Value w16979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100666 = c[0]; Value z_100667 = c[1]; Value side8_100668 = c[2]; 
Value w_100669 = get(self, NM(4), SITE(148773)); Value sd_100670 = add(get(w_100669, NM(492), SITE(148774)), side8_100668); double i_100671 = std::floor((num(X_100666) / 64.0)); Value n3_100672 = ({ const Value t237968[] = {z_100667}; call(G.rowOf2_4165, undefined, t237968, uint32_t(1)); }); Value r4_100673 = ({ const Value t237969[] = {sd_100670, Value(91.0), Value(i_100671), n3_100672}; call(G.hash_268, undefined, t237969, uint32_t(4)); }); double k_100674 = (0.96 + (0.08 * num(({ const Value t237970[] = {sd_100670, Value(92.0), Value(i_100671), n3_100672}; call(G.hash_268, undefined, t237970, uint32_t(4)); })))); Value M7_100675 = ({ const Value t237972 = self; Value t237971 = get(t237972, NM(1951), SITE(148775)); if (t237971.none()) { t237971 = construct(global(NM(679), SITE(148777)), nullptr, uint32_t(0)); set(t237972, NM(1951), t237971, SITE(148776)); } t237971; }); double q2_100676 = std::floor((num(X_100666) / 100.0));
Value on14_100677 = ({ const Value t237973 = M7_100675; ({ const Value t237974[] = {Value(q2_100676)}; invoke(t237973, NM(75), SITE(148778), t237974, uint32_t(1)); }); });
if (({ Value t237975 = on14_100677; equal(t237975, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100675, NM(111), SITE(148779)), Value(900.0), 1)) {
(void)({ const Value t237976 = M7_100675; invoke(t237976, NM(530), SITE(148780), nullptr, uint32_t(0)); });
}
(void)({ const Value t237977 = M7_100675; ({ const Value t237978[] = {Value(q2_100676), (on14_100677 = Value(less(lengthOf(({ const Value t237979 = w_100669; ({ const Value t237980[] = {Value(((q2_100676 * 100.0) - 250.0)), Value(((q2_100676 * 100.0) + 350.0)), TX(492)}; invoke(t237979, NM(100), SITE(148781), t237980, uint32_t(3)); }); }), SITE(148782)), Value(0.0), 1)))}; invoke(t237977, NM(76), SITE(148783), t237978, uint32_t(2)); }); });
}
}

if (!truthy(on14_100677)) {
return ((((less(r4_100673, Value(0.12), 0) && less(z_100667, Value(95.0), 1)) && less(X_100666, Value(((i_100671 * 64.0) + 8.0)), 1)) && less(X_100666, Value(((i_100671 * 64.0) + 50.0)), 0)) ? f16980(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_100671 * 64.0) + 8.0), ((i_100671 * 64.0) + 50.0), 0.0, k_100674, i_100671, n3_100672) : null);
}
return (((num(X_100666) - (i_100671 * 64.0)) < 11.0) ? f16980(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_100671 * 64.0), ((i_100671 * 64.0) + 11.0), 1.0, k_100674, i_100671, n3_100672) : f16980(((less(r4_100673, Value(0.16), 0) && less(z_100667, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r4_100673, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r4_100673, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_100671 * 64.0) + 11.0), ((i_100671 * 64.0) + 64.0), 0.0, k_100674, i_100671, n3_100672));
}
// signSpot 142000
Value w17082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101109 = c[0]; Value p_101110 = c[1]; Value x02_101111 = c[2]; Value off3_101112 = c[3]; Value out10_101113 = c[4]; 
Value st6_101114 = ({ const bool t238936 = ({ Value t238933 = get(p_101110, NM(1785), SITE(149728)); less(t238933, add(get(p_101110, NM(1788), SITE(149729)), Value(0.3)), 1); }); !t238936 ? Value(t238936) : ({ const Value t238934 = get(out10_101113, NM(100), SITE(149730)); ({ const Value t238935[] = {Value(function(w17083, "", 1, {X_101109}, 2))}; invoke(t238934, NM(208), SITE(149731), t238935, uint32_t(1)); }); }); }); Value a2_101115 = add(get(p_101110, NM(1788), SITE(149732)), Value(0.85)); double b_101116 = (truthy(st6_101114) ? ((({ Value t238938 = ({ const Value t238937[] = {Value((num(X_101109) - num(get(st6_101114, NM(103), SITE(149733)))))}; call(G.slip_1485, undefined, t238937, uint32_t(1)); }); (num(t238938) * num(get(G.YARD_2000, NM(794), SITE(149734)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t238939 = st6_101114; !truthy(t238939) ? t238939 : Value(less(Value(b_101116), a2_101115, 1)); })) ? Jmax(num(a2_101115), Jmin(b_101116, (5.1 + Jmax(0.0, ((-num(x02_101111)) - 0.8))))) : (num(add(get(p_101110, NM(1785), SITE(149735)), off3_101112)) - num(x02_101111))));
}
// function 142178
Value w17125(const Call& c) { (void)c;   Box* X_101331 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101332 = c[0]; 
return Value((({ Value t239415 = add(X_101331->v, Value(1.8)); less(t239415, get(q2_101332, NM(103), SITE(150072)), 1); }) && ({ Value t239416 = X_101331->v; less(t239416, add(get(q2_101332, NM(101), SITE(150073)), Value(0.1)), 0); })));
}
// pt 142885
Value w17213(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_101969 = c.fn->held_()[0];  Value X_101991 = c[0]; Value o_101992 = c[1]; Value h4_101993 = c[2]; 
Value p_101994 = ({ const Value t240752 = self; ({ const Value t240753[] = {X_101991, out10_101969}; invoke(t240752, NM(178), SITE(151601), t240753, uint32_t(2)); }); }); Value l_101995 = ({ const Value t240754[] = {p_101994, o_101992}; call(G.lay3_4147, undefined, t240754, uint32_t(2)); });
return listed({({ Value t240755 = get(p_101994, NM(7), SITE(151602)); add(t240755, element(l_101995, 0.0)); }), Value((num(h4_101993) - num(get(out10_101969, NM(8), SITE(151603))))), ({ Value t240756 = get(p_101994, NM(493), SITE(151604)); add(t240756, element(l_101995, 1.0)); })});
}
// function 142921
Value w17220(const Call& c) { (void)c;   const Value r0_102030 = c.fn->held_()[0];   
return r0_102030;
}
// at19 142921
Value w17222(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_102020 = c.fn->held_()[0]; const double Y0_102035 = num(c.fn->held_()[1]); const Value up6_102034 = c.fn->held_()[2];  Value X_102044 = c[0]; Value l_102045 = c[1]; 
Value p_102046 = ({ const Value t240840 = self; ({ const Value t240841[] = {X_102044, out10_102020}; invoke(t240840, NM(178), SITE(151664), t240841, uint32_t(2)); }); }); Value o_102047 = ({ const Value t240842[] = {p_102046, l_102045}; call(G.lay3_4147, undefined, t240842, uint32_t(2)); });
return listed({({ Value t240843 = get(p_102046, NM(7), SITE(151665)); add(t240843, element(o_102047, 0.0)); }), ({ Value t240844 = get(p_102046, NM(493), SITE(151666)); add(t240844, element(o_102047, 1.0)); }), add(Value(Y0_102035), ({ const Value t240845[] = {X_102044}; call(up6_102034, undefined, t240845, uint32_t(1)); }))});
}
// reset 143316
Value w17261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t241432 = 0.0; set(self, NM(2853), Value(t241432), SITE(152293)); t241432; });
(void)({ const Value t241433 = null; set(self, NM(1750), t241433, SITE(152294)); t241433; });
(void)({ const Value t241434 = null; set(self, NM(3525), t241434, SITE(152295)); t241434; });
(void)({ const Value t241435 = listed({null, null}); set(self, NM(152), t241435, SITE(152296)); t241435; });
(void)({ const double t241436 = 1.0; set(self, NM(174), Value(t241436), SITE(152297)); t241436; });
(void)({ const double t241437 = 0.0; set(self, NM(1236), Value(t241437), SITE(152298)); t241437; });
(void)({ const bool t241438 = true; set(self, NM(1390), Value(t241438), SITE(152299)); t241438; });
(void)({ const double t241439 = 0.0; set(self, NM(2967), Value(t241439), SITE(152300)); t241439; });
return undefined;
}
// function 145575
Value w17428(const Call& c) { (void)c;   const Value n3_102981 = c.fn->held_()[0]; Box* on14_102984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_102983 = c.fn->held_()[2]; const Value q2_102982 = c.fn->held_()[3];  Value e_102985 = c[0]; 
for (Walk t242906(get(e_102985, NM(235), SITE(153579))); t242906.next();) { Value m3_102986 = t242906.now();
{
if (equal(element(m3_102986, 0.0), TX(265))) {
(void)(on14_102984->v = Value(equal(element(m3_102986, 1.0), n3_102981)));
} else {
if (truthy(on14_102984->v)) {
{
if (truthy(up6_102983)) {
(void)({ const bool t242907 = true; set(m3_102986, NM(145), Value(t242907), SITE(153580)); t242907; });
}
(void)({ const Value t242908 = q2_102982; ({ const Value t242909[] = {m3_102986}; invoke(t242908, NM(2), SITE(153581), t242909, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// clear 147314
Value w17574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245071 = get(self, NM(789), SITE(155438)); ({ const Value t245072[] = {Value(0.0)}; invoke(t245071, NM(204), SITE(155439), t245072, uint32_t(1)); }); });
(void)({ Value t245075 = get(self, NM(220), SITE(155441)); ({ const double t245074 = ({ const double t245073 = (-1.0); put(get(self, NM(220), SITE(155440)), Value(1.0), Value(t245073)); t245073; }); put(t245075, Value(0.0), Value(t245074)); t245074; }); });
(void)({ Value t245078 = get(self, NM(550), SITE(155443)); ({ const double t245077 = ({ const double t245076 = 0.0; put(get(self, NM(550), SITE(155442)), Value(1.0), Value(t245076)); t245076; }); put(t245078, Value(0.0), Value(t245077)); t245077; }); });
(void)({ const double t245079 = (-1000000000.0); set(self, NM(1286), Value(t245079), SITE(155444)); t245079; });
(void)({ const double t245080 = 0.0; set(self, NM(1972), Value(t245080), SITE(155445)); t245080; });
return undefined;
}
// hex10 148116
Value w17636(const Call& c) { (void)c;     Value h4_104218 = c[0]; 
Value v_104219 = ({ const Value t246105[] = {({ const Value t246107 = Value(toStr(({ const Value t246106 = h4_104218; truthy(t246106) ? t246106 : TX(11336); }))); ({ const Value t246108[] = {Value(1.0), Value(7.0)}; invoke(t246107, NM(74), SITE(156375), t246108, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(156374)), undefined, t246105, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_104219)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_104219)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_104219)) & i32(255.0)))});
}
// glassOf 148233
Value w17643(const Call& c) { (void)c;     Value G22_104256 = c[0]; 
Value p_104257 = ({ const Value t246190[] = {({ const Value t246191 = get(G22_104256, NM(550), SITE(156435)); truthy(t246191) ? t246191 : get(G22_104256, NM(267), SITE(156436)); })}; construct(global(NM(274), SITE(156437)), t246190, uint32_t(1)); });
if (truthy(get(G22_104256, NM(550), SITE(156438)))) {
return p_104257;
}
Value m3_104258 = construct(global(NM(274), SITE(156439)), nullptr, uint32_t(0));
(void)({ const Value t246192 = m3_104258; ({ const Value t246193[] = {p_104257, ({ const Value t246194[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3622), SITE(156440)), t246194, uint32_t(1)); })}; invoke(t246192, NM(379), SITE(156441), t246193, uint32_t(2)); }); });
return m3_104258;
}
// function 148594
Value w17654(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4942;
}
// snowy 148683
Value w17672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104360 = c[0]; Value L5_104361 = c[1]; Value here3_104362 = c[2]; 
Value W9_104363 = (equal(get(get(get(self, NM(4), SITE(156656)), NM(104), SITE(156657)), NM(80), SITE(156658)), TX(191)) ? Value(0.0) : ({ const Value t246464 = get(K2_104360, NM(613), SITE(156655)); truthy(t246464) ? t246464 : Value(0.0); }));
if (less(W9_104363, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S44_104364 = ({ const Value t246465 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t246466[] = {Value(function(w17673, "", 2, {here3_104362}, 2))}; invoke(t246465, NM(16), SITE(156659), t246466, uint32_t(1)); }); }); Value a2_104365 = ({ const Value t246467 = K2_104360; ({ const Value t246468[] = {get(L5_104361, NM(104), SITE(156660)), S44_104364, Value(({ double t246470 = (0.22 + (0.16 * num(({ const Value t246469 = get(L5_104361, NM(606), SITE(156661)); truthy(t246469) ? t246469 : Value(0.0); })))); (t246470 + (0.62 * num(get(L5_104361, NM(576), SITE(156662))))); }))}; invoke(t246467, NM(556), SITE(156663), t246468, uint32_t(3)); }); }); Value b_104366 = ({ const Value t246471 = K2_104360; ({ const Value t246472[] = {get(L5_104361, NM(13), SITE(156664)), get(L5_104361, NM(579), SITE(156665)), Value(0.6)}; invoke(t246471, NM(556), SITE(156666), t246472, uint32_t(3)); }); });
return ({ Arr* t246473 = array(2); spread(t246473, ({ const Value t246476 = ({ const Value t246474 = K2_104360; ({ const Value t246475[] = {a2_104365, b_104366, Value((0.34 * (1.0 - num(get(L5_104361, NM(576), SITE(156667))))))}; invoke(t246474, NM(556), SITE(156668), t246475, uint32_t(3)); }); }); ({ const Value t246477[] = {Value(function(w17674, "", 1, {}, 2))}; invoke(t246476, NM(16), SITE(156669), t246477, uint32_t(1)); }); })); t246473->push(Value(Jmin(1.0, num(W9_104363)))); Value{t246473}; });
}
// drop 150255
Value w17840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105354 = c[0]; 
Value D11_105355 = get(self, NM(1074), SITE(159292)); double a2_105356 = (num(i_105354) * G.S21_4988); double b_105357 = ({ double t249332 = ({ const Value t249328 = self; const Value t249330 = get(t249328, NM(126), SITE(159293)); const double t249331 = (num(t249330) - 1.0); set(t249328, NM(126), Value(t249331), SITE(159294)); t249331; }); (t249332 * G.S21_4988); });
if (!(a2_105356 == b_105357)) {
{
(void)({ const Value t249333 = D11_105355; ({ const Value t249334[] = {Value(a2_105356), Value(b_105357), Value((b_105357 + G.S21_4988))}; invoke(t249333, NM(3720), SITE(159295), t249334, uint32_t(3)); }); });
(void)({ const Value t249335 = get(self, NM(143), SITE(159296)); ({ const Value t249336[] = {Value((num(i_105354) * 48.0)), Value((num(get(self, NM(126), SITE(159297))) * 48.0)), Value(((num(get(self, NM(126), SITE(159298))) * 48.0) + 48.0))}; invoke(t249335, NM(3720), SITE(159299), t249336, uint32_t(3)); }); });
(void)({ const Value t249337 = get(self, NM(456), SITE(159300)); ({ const Value t249338[] = {Value((num(i_105354) * 4.0)), Value((num(get(self, NM(126), SITE(159301))) * 4.0)), Value(((num(get(self, NM(126), SITE(159302))) * 4.0) + 4.0))}; invoke(t249337, NM(3720), SITE(159303), t249338, uint32_t(3)); }); });
(void)({ Value t249341 = get(self, NM(169), SITE(159306)); ({ const Value t249340 = ({ Value t249339 = get(self, NM(169), SITE(159304)); element(t249339, get(self, NM(126), SITE(159305))); }); put(t249341, i_105354, t249340); t249340; }); });
}
}
return undefined;
}
// function 152373
Value w17989(const Call& c) { (void)c;     Value s2_106249 = c[0]; 
(void)({ const bool t251547 = false; set(s2_106249, NM(310), Value(t251547), SITE(160857)); t251547; });
(void)({ const Value t251548 = TX(2774); set(s2_106249, NM(84), t251548, SITE(160858)); t251548; });
return undefined;
}
// canopy 152738
Value w18013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106428 = c[0]; Value dt_106429 = c[1]; Value v_106430 = c[2]; 
Value c2_106431 = get(self, NM(1929), SITE(161467));
if (!truthy(c2_106431)) {
return undefined;
}
(void)({ const Value t252249 = c2_106431; const Value t252251 = get(t252249, NM(174), SITE(161468)); const Value t252252 = add(t252251, dt_106429); set(t252249, NM(174), t252252, SITE(161469)); t252252; });
if (truthy(get(c2_106431, NM(2324), SITE(161470)))) {
{
(void)({ const Value t252253 = c2_106431; const Value t252255 = get(t252253, NM(2863), SITE(161471)); const double t252256 = (num(t252255) - ({ Value t252257 = get(c2_106431, NM(2863), SITE(161472)); (num(t252257) * Jmin(1.0, (num(dt_106429) * 1.6))); })); set(t252253, NM(2863), Value(t252256), SITE(161473)); t252256; });
(void)({ const Value t252258 = c2_106431; const Value t252260 = get(t252258, NM(850), SITE(161474)); const Value t252261 = add(t252260, Value((({ double t252262 = ((-G.G16_5012) * 0.22); (t252262 - (num(get(c2_106431, NM(850), SITE(161475))) * 0.9)); }) * num(dt_106429)))); set(t252258, NM(850), t252261, SITE(161476)); t252261; });
(void)({ const Value t252263 = c2_106431; const Value t252265 = get(t252263, NM(7), SITE(161477)); const Value t252266 = add(t252265, Value((num(({ Value t252267 = get(c2_106431, NM(2863), SITE(161478)); add(t252267, Value((num(get(self, NM(578), SITE(161479))) * 0.6))); })) * num(dt_106429)))); set(t252263, NM(7), t252266, SITE(161480)); t252266; });
(void)({ const double t252269 = Jmax(0.12, num(({ Value t252268 = get(c2_106431, NM(8), SITE(161481)); add(t252268, Value((num(get(c2_106431, NM(850), SITE(161482))) * num(dt_106429)))); }))); set(c2_106431, NM(8), Value(t252269), SITE(161483)); t252269; });
(void)({ const Value t252270 = c2_106431; const Value t252272 = get(t252270, NM(60), SITE(161484)); const Value t252273 = add(t252272, Value((num(dt_106429) * (less(get(c2_106431, NM(8), SITE(161485)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t252270, NM(60), t252273, SITE(161486)); t252273; });
return undefined;
}
}
double want_106432 = (truthy(get(self, NM(2195), SITE(161488))) ? 0.0 : ({ Value t252276 = ({ const Value t252274[] = {Value((num(get(c2_106431, NM(174), SITE(161487))) / 0.55))}; call(G.ease10_5017, undefined, t252274, uint32_t(1)); }); (num(t252276) * num(({ const Value t252275[] = {Value(((num(v_106430) - 4.0) / 7.0))}; call(G.clamp19_5015, undefined, t252275, uint32_t(1)); }))); })); double W9_106433 = 2.3; double size2_106434 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t252277 = get(get(self, NM(3741), SITE(161489)), NM(2518), SITE(161490)); truthy(t252277) ? t252277 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_106435 = add(get(get(get(self, NM(3449), SITE(161491)), NM(1929), SITE(161492)), NM(8), SITE(161493)), Value(0.1));
(void)({ const Value t252278 = c2_106431; const Value t252280 = get(t252278, NM(280), SITE(161494)); const Value t252281 = add(t252280, Value(({ double t252282 = (want_106432 - num(get(c2_106431, NM(280), SITE(161495)))); (t252282 * Jmin(1.0, (num(dt_106429) * (less(Value(want_106432), get(c2_106431, NM(280), SITE(161496)), 1) ? 14.0 : 2.2)))); }))); set(t252278, NM(280), t252281, SITE(161497)); t252281; });
(void)({ const Value t252283 = c2_106431; const Value t252285 = get(t252283, NM(3766), SITE(161498)); const Value t252286 = add(t252285, Value((({ double t252291 = ({ double t252287 = (((-num(get(c2_106431, NM(60), SITE(161499)))) * W9_106433) * W9_106433); (t252287 - (num(get(c2_106431, NM(3766), SITE(161500))) * 0.35)); }); (t252291 + ({ double t252290 = ({ double t252289 = (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 7.0); (t252289 * num(({ const Value t252288[] = {Value((num(v_106430) / 30.0))}; call(G.clamp19_5015, undefined, t252288, uint32_t(1)); }))); }); (t252290 * num(get(c2_106431, NM(280), SITE(161501)))); })); }) * num(dt_106429)))); set(t252283, NM(3766), t252286, SITE(161502)); t252286; });
(void)({ const Value t252294 = ({ const Value t252292[] = {({ Value t252293 = get(c2_106431, NM(60), SITE(161503)); add(t252293, Value((num(get(c2_106431, NM(3766), SITE(161504))) * num(dt_106429)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp19_5015, undefined, t252292, uint32_t(3)); }); set(c2_106431, NM(60), t252294, SITE(161505)); t252294; });
(void)({ const double t252295 = (size2_106434 / 2.0); set(c2_106431, NM(61), Value(t252295), SITE(161506)); t252295; });
bool down5_106436 = (less(get(c2_106431, NM(280), SITE(161507)), Value(0.35), 0) && less(get(c2_106431, NM(174), SITE(161508)), Value(0.6), 1));
(void)({ const double t252297 = Jmin((3.2 + (size2_106434 * 2.2)), (0.5 + ({ Value t252296 = get(c2_106431, NM(174), SITE(161509)); (num(t252296) * Jmax(8.0, (num(v_106430) * 0.7))); }))); set(c2_106431, NM(550), Value(t252297), SITE(161510)); t252297; });
(void)({ const double t252304 = (down5_106436 ? Jmax(0.1, ({ Value t252298 = get(c2_106431, NM(140), SITE(161511)); (num(t252298) - (num(dt_106429) * 1.1)); })) : ({ double t252303 = ((({ Value t252299 = get(c2_106431, NM(61), SITE(161512)); (num(t252299) * num(get(c2_106431, NM(280), SITE(161513)))); }) * 0.9) + 0.05); Jmax(t252303, num(({ const Value t252300[] = {get(c2_106431, NM(140), SITE(161514)), ({ Value t252302 = add(y02_106435, Value(0.25)); add(t252302, Value(({ double t252301 = std::sin(num(get(c2_106431, NM(60), SITE(161515)))); (t252301 * num(get(c2_106431, NM(550), SITE(161516)))); }))); }), Value(Jmin(1.0, (num(dt_106429) * 9.0)))}; call(G.mix12_5016, undefined, t252300, uint32_t(3)); }))); })); set(c2_106431, NM(140), Value(t252304), SITE(161517)); t252304; });
return undefined;
}
// sail 153003
Value w18024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106547 = c[0]; Value v_106548 = c[1]; 
Value c2_106549 = get(self, NM(1929), SITE(161772));
if (!truthy(c2_106549)) {
return undefined;
}
Value k_106550 = get(v_106548, NM(152), SITE(161773)); Value y_106551 = get(v_106548, NM(8), SITE(161774)); Value g_106552 = get(self, NM(3449), SITE(161775));
(void)({ const Value t252586 = get(G.C_30, NM(32), SITE(161776)); set(x_106547, NM(289), t252586, SITE(161777)); t252586; });
(void)({ const double t252587 = 1.2; set(x_106547, NM(290), Value(t252587), SITE(161778)); t252587; });
(void)({ const Value t252588 = TX(14050); set(x_106547, NM(27), t252588, SITE(161779)); t252588; });
if (truthy(get(c2_106549, NM(2324), SITE(161780)))) {
{
double r5_106564 = (0.9 * num(k_106550));
(void)({ const Value t252589 = x_106547; invoke(t252589, NM(35), SITE(161781), nullptr, uint32_t(0)); });
(void)({ const Value t252590 = x_106547; ({ const Value t252591[] = {({ const Value t252592 = v_106548; ({ const Value t252593[] = {get(c2_106549, NM(7), SITE(161782))}; invoke(t252592, NM(477), SITE(161783), t252593, uint32_t(1)); }); }), Value((num(y_106551) - (num(get(c2_106549, NM(8), SITE(161784))) * num(k_106550))))}; invoke(t252590, NM(187), SITE(161785), t252591, uint32_t(2)); }); });
(void)({ const Value t252594 = x_106547; ({ const Value t252595[] = {get(c2_106549, NM(60), SITE(161786))}; invoke(t252594, NM(279), SITE(161787), t252595, uint32_t(1)); }); });
(void)({ const Value t252596 = x_106547; invoke(t252596, NM(119), SITE(161788), nullptr, uint32_t(0)); });
{ double i_106565 = 0.0;
for (; (i_106565 <= 12.0); (i_106565 = (i_106565 + 1.0))) {
{
double a2_106566 = ((M_PI * i_106565) / 12.0); double f4_106567 = (1.0 + (0.14 * std::sin(({ double t252598 = (i_106565 * 2.4); (t252598 + (num(get(c2_106549, NM(174), SITE(161789))) * 6.0)); }))));
(void)({ const Value t252599 = x_106547; ({ const Value t252600[] = {Value((((-std::cos(a2_106566)) * r5_106564) * f4_106567)), Value((((((-std::sin(a2_106566)) * r5_106564) * 0.5) * f4_106567) + (truthy(Jmod(i_106565, 2.0)) ? (0.06 * num(k_106550)) : 0.0)))}; invoke(t252599, NM(276), SITE(161790), t252600, uint32_t(2)); }); });
}
} }
(void)({ const Value t252601 = x_106547; invoke(t252601, NM(277), SITE(161791), nullptr, uint32_t(0)); });
(void)({ const Value t252602 = x_106547; invoke(t252602, NM(204), SITE(161792), nullptr, uint32_t(0)); });
(void)({ const Value t252603 = x_106547; invoke(t252603, NM(291), SITE(161793), nullptr, uint32_t(0)); });
(void)({ const Value t252604 = x_106547; invoke(t252604, NM(119), SITE(161794), nullptr, uint32_t(0)); });
{ double i_106568 = (-1.0);
for (; (i_106568 < 2.0); (i_106568 = (i_106568 + 1.0))) {
{
(void)({ const Value t252606 = x_106547; ({ const Value t252607[] = {Value(((i_106568 * r5_106564) * 0.7)), Value(0.0)}; invoke(t252606, NM(326), SITE(161795), t252607, uint32_t(2)); }); });
(void)({ const Value t252608 = x_106547; ({ const Value t252609[] = {Value(({ double t252611 = ((i_106568 * r5_106564) * 0.3); (t252611 + ((std::sin(({ double t252610 = (num(get(c2_106549, NM(174), SITE(161796))) * 5.0); (t252610 + i_106568); })) * 0.2) * num(k_106550))); })), Value((r5_106564 * 0.7)), Value(({ double t252612 = (0.1 * num(k_106550)); (t252612 * i_106568); })), Value((r5_106564 * 1.3))}; invoke(t252608, NM(327), SITE(161797), t252609, uint32_t(4)); }); });
}
} }
(void)({ const double t252613 = 0.6; set(x_106547, NM(30), Value(t252613), SITE(161798)); t252613; });
(void)({ const Value t252614 = x_106547; invoke(t252614, NM(291), SITE(161799), nullptr, uint32_t(0)); });
(void)({ const Value t252615 = x_106547; invoke(t252615, NM(40), SITE(161800), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t252616 = self; ({ const Value t252617[] = {get(get(g_106552, NM(1929), SITE(161801)), NM(7), SITE(161802)), get(get(g_106552, NM(1929), SITE(161803)), NM(8), SITE(161804))}; invoke(t252616, NM(1136), SITE(161805), t252617, uint32_t(2)); }); });
Value ax2_106553 = ({ const Value t252618 = v_106548; ({ const Value t252619[] = {({ Value t252620 = get(self, NM(321), SITE(161806)); add(t252620, get(self, NM(185), SITE(161807))); })}; invoke(t252618, NM(477), SITE(161808), t252619, uint32_t(1)); }); }); double ay2_106554 = (num(y_106551) - (num(get(self, NM(865), SITE(161809))) * num(k_106550))); double cx_106555 = (num(ax2_106553) - (num(get(c2_106549, NM(550), SITE(161810))) * num(k_106550))); Value f3_106556 = get(c2_106549, NM(280), SITE(161811)); double r4_106557 = (Jmax(0.14, (num(get(c2_106549, NM(61), SITE(161812))) * num(f3_106556))) * num(k_106550)); double cy_106558 = ({ double t252621 = (num(y_106551) - (r4_106557 * 0.3)); Jmin(t252621, (num(y_106551) - (num(get(c2_106549, NM(140), SITE(161813))) * num(k_106550)))); }); double tilt2_106559 = (num(get(c2_106549, NM(60), SITE(161814))) * 0.8); double deep4_106560 = (r4_106557 * (0.55 + (0.25 * num(f3_106556)))); double flap_106561 = (((std::sin((num(get(self, NM(502), SITE(161815))) * 31.0)) * 0.03) * num(k_106550)) * num(f3_106556));
if ((less(f3_106556, Value(0.12), 0) && less(get(c2_106549, NM(174), SITE(161816)), Value(0.6), 1))) {
{
(void)({ const Value t252622 = x_106547; invoke(t252622, NM(119), SITE(161817), nullptr, uint32_t(0)); });
(void)({ const Value t252623 = x_106547; ({ const Value t252624[] = {ax2_106553, Value(ay2_106554)}; invoke(t252623, NM(326), SITE(161818), t252624, uint32_t(2)); }); });
(void)({ const Value t252625 = x_106547; ({ const Value t252626[] = {Value((num(ax2_106553) - (0.8 * num(k_106550)))), Value((num(y_106551) - 1.0)), Value((num(add(ax2_106553, Value(cx_106555))) / 2.0)), Value((num(y_106551) - 1.0))}; invoke(t252625, NM(327), SITE(161819), t252626, uint32_t(4)); }); });
(void)({ const Value t252627 = x_106547; ({ const Value t252628[] = {Value((cx_106555 + (0.5 * num(k_106550)))), Value((num(y_106551) - (0.05 * num(k_106550))))}; invoke(t252627, NM(276), SITE(161820), t252628, uint32_t(2)); }); });
(void)({ const Value t252629 = x_106547; invoke(t252629, NM(291), SITE(161821), nullptr, uint32_t(0)); });
(void)({ const Value t252630 = x_106547; invoke(t252630, NM(119), SITE(161822), nullptr, uint32_t(0)); });
(void)({ const Value t252631 = x_106547; ({ const Value t252632[] = {Value((cx_106555 - (0.9 * num(k_106550)))), Value((num(y_106551) - 1.0))}; invoke(t252631, NM(326), SITE(161823), t252632, uint32_t(2)); }); });
{ double i_106569 = 0.0;
for (; (i_106569 < 9.0); (i_106569 = (i_106569 + 1.0))) {
(void)({ const Value t252634 = x_106547; ({ const Value t252635[] = {Value((cx_106555 + (((-0.85) + (i_106569 * 0.18)) * num(k_106550)))), Value((num(y_106551) - ((0.1 + (0.13 * std::fabs(std::sin((i_106569 * 1.9))))) * num(k_106550)))), Value((cx_106555 + (((-0.75) + (i_106569 * 0.18)) * num(k_106550)))), Value((num(y_106551) - (0.03 * num(k_106550))))}; invoke(t252634, NM(327), SITE(161824), t252635, uint32_t(4)); }); });
} }
(void)({ const Value t252636 = x_106547; invoke(t252636, NM(277), SITE(161825), nullptr, uint32_t(0)); });
(void)({ const Value t252637 = x_106547; invoke(t252637, NM(204), SITE(161826), nullptr, uint32_t(0)); });
(void)({ const Value t252638 = x_106547; invoke(t252638, NM(291), SITE(161827), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t252639 = x_106547; invoke(t252639, NM(35), SITE(161828), nullptr, uint32_t(0)); });
(void)({ const Value t252640 = x_106547; ({ const Value t252641[] = {Value(cx_106555), Value(cy_106558)}; invoke(t252640, NM(187), SITE(161829), t252641, uint32_t(2)); }); });
(void)({ const Value t252642 = x_106547; ({ const Value t252643[] = {Value((-tilt2_106559))}; invoke(t252642, NM(279), SITE(161830), t252643, uint32_t(1)); }); });
(void)({ const Value t252644 = x_106547; invoke(t252644, NM(119), SITE(161831), nullptr, uint32_t(0)); });
(void)({ const Value t252645 = x_106547; ({ const Value t252646[] = {Value(0.0), Value((-r4_106557))}; invoke(t252645, NM(326), SITE(161832), t252646, uint32_t(2)); }); });
(void)({ const Value t252647 = x_106547; ({ const Value t252648[] = {Value(((-deep4_106560) * 1.25)), Value((((-r4_106557) * 1.02) + flap_106561)), Value(((-deep4_106560) * 1.25)), Value(((r4_106557 * 1.02) + flap_106561)), Value(0.0), Value(r4_106557)}; invoke(t252647, NM(338), SITE(161833), t252648, uint32_t(6)); }); });
(void)({ const Value t252649 = x_106547; ({ const Value t252650[] = {Value((deep4_106560 * 0.1)), Value(0.0), Value(0.0), Value((-r4_106557))}; invoke(t252649, NM(327), SITE(161834), t252650, uint32_t(4)); }); });
(void)({ const Value t252651 = x_106547; invoke(t252651, NM(204), SITE(161835), nullptr, uint32_t(0)); });
(void)({ const Value t252652 = x_106547; invoke(t252652, NM(291), SITE(161836), nullptr, uint32_t(0)); });
(void)({ const double t252653 = 0.8; set(x_106547, NM(290), Value(t252653), SITE(161837)); t252653; });
(void)({ const double t252654 = 0.75; set(x_106547, NM(30), Value(t252654), SITE(161838)); t252654; });
(void)({ const Value t252655 = x_106547; invoke(t252655, NM(119), SITE(161839), nullptr, uint32_t(0)); });
{ double i_106570 = 0.0;
for (; (i_106570 < 3.0); (i_106570 = (i_106570 + 1.0))) {
{
Value q2_106571 = ({ Value t252657 = G.CANOPY_5082; element(t252657, i_106570); });
(void)({ const Value t252658 = x_106547; ({ const Value t252659[] = {Value(0.0), Value((r4_106557 * num(q2_106571)))}; invoke(t252658, NM(326), SITE(161840), t252659, uint32_t(2)); }); });
(void)({ const Value t252660 = x_106547; ({ const Value t252661[] = {Value(((-deep4_106560) * 0.55)), Value(((r4_106557 * num(q2_106571)) * 1.08)), Value((((-deep4_106560) * 0.92) * std::sqrt((1.0 - ((num(q2_106571) * num(q2_106571)) * 0.8))))), Value(((r4_106557 * num(q2_106571)) * 0.75))}; invoke(t252660, NM(327), SITE(161841), t252661, uint32_t(4)); }); });
}
} }
(void)({ const Value t252662 = x_106547; invoke(t252662, NM(291), SITE(161842), nullptr, uint32_t(0)); });
(void)({ const Value t252663 = x_106547; invoke(t252663, NM(40), SITE(161843), nullptr, uint32_t(0)); });
(void)({ const double t252664 = 0.8; set(x_106547, NM(290), Value(t252664), SITE(161844)); t252664; });
(void)({ const Value t252665 = x_106547; invoke(t252665, NM(119), SITE(161845), nullptr, uint32_t(0)); });
Value jx_106562 = ({ const Value t252666[] = {Value(cx_106555), ax2_106553, Value(0.62)}; call(G.mix12_5016, undefined, t252666, uint32_t(3)); }); Value jy_106563 = ({ const Value t252667[] = {Value(cy_106558), Value(ay2_106554), Value(0.62)}; call(G.mix12_5016, undefined, t252667, uint32_t(3)); });
{ double i_106572 = 0.0;
for (; (i_106572 < 5.0); (i_106572 = (i_106572 + 1.0))) {
{
(void)({ const Value t252669 = x_106547; ({ const Value t252670[] = {Value((cx_106555 + ((std::sin(tilt2_106559) * r4_106557) * num(({ Value t252671 = G.LINES4_5083; element(t252671, i_106572); }))))), Value((cy_106558 + ((r4_106557 * num(({ Value t252672 = G.LINES4_5083; element(t252672, i_106572); }))) * std::cos(tilt2_106559))))}; invoke(t252669, NM(326), SITE(161846), t252670, uint32_t(2)); }); });
(void)({ const Value t252673 = x_106547; ({ const Value t252674[] = {jx_106562, jy_106563}; invoke(t252673, NM(276), SITE(161847), t252674, uint32_t(2)); }); });
}
} }
(void)({ const Value t252675 = x_106547; ({ const Value t252676[] = {jx_106562, jy_106563}; invoke(t252675, NM(326), SITE(161848), t252676, uint32_t(2)); }); });
(void)({ const Value t252677 = x_106547; ({ const Value t252678[] = {ax2_106553, Value(ay2_106554)}; invoke(t252677, NM(276), SITE(161849), t252678, uint32_t(2)); }); });
(void)({ const Value t252679 = x_106547; invoke(t252679, NM(291), SITE(161850), nullptr, uint32_t(0)); });
return undefined;
}
// wants 154540
Value w18119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(174), SITE(163724)), NM(143), SITE(163725))));
}
// up 154577
Value w18126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107392 = c[0]; Value box11_107393 = c[1]; 
Value cv_107394 = get(get(self, NM(1502), SITE(163761)), NM(872), SITE(163762)); Value key7_107395 = glue({get(box11_107393, NM(7), SITE(163763)), TX(1), get(box11_107393, NM(8), SITE(163764)), TX(1), get(box11_107393, NM(4), SITE(163765)), TX(1), get(box11_107393, NM(140), SITE(163766)), TX(1), ({ const Value t254744 = get(box11_107393, NM(394), SITE(163767)); truthy(t254744) ? t254744 : Value(0.0); }), TX(1), global(NM(9), SITE(163768)), TX(1), global(NM(10), SITE(163769)), TX(1), get(get(self, NM(1502), SITE(163770)), NM(12), SITE(163771))});
if (!equal(get(cv_107394, NM(3831), SITE(163772)), el2_107392)) {
{
(void)({ const Value t254745 = el2_107392; ({ const Value t254746[] = {cv_107394}; invoke(t254745, NM(1291), SITE(163773), t254746, uint32_t(1)); }); });
(void)({ const Value t254747 = cv_107394; set(self, NM(2502), t254747, SITE(163774)); t254747; });
(void)({ const Value t254748 = TX(2); set(self, NM(2910), t254748, SITE(163775)); t254748; });
}
}
if (truthy(({ const bool t254753 = equal(key7_107395, get(self, NM(2910), SITE(163776))); !t254753 ? Value(t254753) : Value(Jmod(({ const Value t254749 = self; const Value t254751 = get(t254749, NM(3832), SITE(163777)); const double t254752 = (num(t254751) + 1.0); set(t254749, NM(3832), Value(t254752), SITE(163778)); t254752; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t254754 = key7_107395; set(self, NM(2910), t254754, SITE(163779)); t254754; });
(void)({ const double t254755 = 0.0; set(self, NM(3832), Value(t254755), SITE(163780)); t254755; });
Value S44_107396 = get(cv_107394, NM(22), SITE(163781)); Value set8_107397 = Value(function(w18127, "set8", 2, {S44_107396, self}, 2)); Value c2_107398 = ({ const Value t254756[] = {el2_107392}; call(global(NM(2643), SITE(163782)), undefined, t254756, uint32_t(1)); }); bool stay_107399 = equal(get(c2_107398, NM(3833), SITE(163783)), TX(14077)); Value r4_107400 = ({ const bool t254758 = stay_107399; !t254758 ? Value(t254758) : ({ const Value t254757 = el2_107392; invoke(t254757, NM(11), SITE(163784), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t254760; t254760 = ({ const Value t254761 = get(self, NM(3322), SITE(163785)); if (t254761.none()) goto L254759; get(t254761, NM(872), SITE(163786)); }); L254759: t254760; }), cv_107394)) {
(void)({ const Value t254762 = made(SHAPE(2486), {cv_107394}); set(self, NM(3322), t254762, SITE(163787)); t254762; });
}
(void)({ Value t254764 = get(cv_107394, NM(105), SITE(163789)); ({ const Value t254763 = get(el2_107392, NM(80), SITE(163788)); set(t254764, NM(220), t254763, SITE(163790)); t254763; }); });
if ((equal(get(c2_107398, NM(3833), SITE(163791)), TX(14078)) && !equal(get(get(el2_107392, NM(22), SITE(163792)), NM(3834), SITE(163793)), TX(10)))) {
{
(void)({ const Value t254765 = TX(10); set(get(el2_107392, NM(22), SITE(163794)), NM(3834), t254765, SITE(163795)); t254765; });
(void)({ const Value t254766 = el2_107392; set(self, NM(159), t254766, SITE(163796)); t254766; });
}
}
(void)({ const Value t254767[] = {TX(14079), (stay_107399 ? TX(14077) : TX(14080))}; call(set8_107397, undefined, t254767, uint32_t(2)); });
(void)({ const Value t254768[] = {TX(14081), get(c2_107398, NM(3834), SITE(163797))}; call(set8_107397, undefined, t254768, uint32_t(2)); });
(void)({ const Value t254769[] = {TX(14082), TX(305)}; call(set8_107397, undefined, t254769, uint32_t(2)); });
(void)({ const Value t254770[] = {TX(13), add(({ Value t254771 = (stay_107399 ? get(r4_107400, NM(12), SITE(163798)) : get(el2_107392, NM(3835), SITE(163799))); add(t254771, get(box11_107393, NM(7), SITE(163800))); }), TX(8))}; call(set8_107397, undefined, t254770, uint32_t(2)); });
(void)({ const Value t254772[] = {TX(80), add(({ Value t254773 = (stay_107399 ? get(r4_107400, NM(13), SITE(163801)) : get(el2_107392, NM(3836), SITE(163802))); add(t254773, get(box11_107393, NM(8), SITE(163803))); }), TX(8))}; call(set8_107397, undefined, t254772, uint32_t(2)); });
(void)({ const Value t254774[] = {TX(5385), add(get(box11_107393, NM(4), SITE(163804)), TX(8))}; call(set8_107397, undefined, t254774, uint32_t(2)); });
(void)({ const Value t254775[] = {TX(5386), add(({ Value t254777 = get(box11_107393, NM(140), SITE(163805)); add(t254777, ({ const Value t254776 = get(box11_107393, NM(394), SITE(163806)); truthy(t254776) ? t254776 : Value(0.0); })); }), TX(8))}; call(set8_107397, undefined, t254775, uint32_t(2)); });
(void)({ const Value t254778[] = {TX(14083), (truthy(get(get(self, NM(1502), SITE(163807)), NM(12), SITE(163808))) ? TX(14084) : TX(305))}; call(set8_107397, undefined, t254778, uint32_t(2)); });
return undefined;
}
// mood 154956
Value w18175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107600 = c[0]; Value dt_107601 = c[1]; 
double u_107602 = Jmin(1.0, ({ Value t255379 = ({ const Value t255374 = get(t_107600, NM(1911), SITE(164447)); truthy(t255374) ? t255374 : Value(0.0); }); (num(t255379) / num(({ const Value t255378 = ({ Value t255376; t255376 = ({ const Value t255377 = get(self, NM(1556), SITE(164448)); if (t255377.none()) goto L255375; get(t255377, NM(1852), SITE(164449)); }); L255375: t255376; }); truthy(t255378) ? t255378 : Value(402.0); }))); })); double to2_107603 = ((less(get(t_107600, NM(1912), SITE(164452)), Value(4.0), 3) || equal(get(t_107600, NM(1912), SITE(164453)), Value(3.0))) ? 0.95 : (equal(get(t_107600, NM(1912), SITE(164451)), Value(2.0)) ? (0.45 + (0.4 * u_107602)) : (equal(get(t_107600, NM(1912), SITE(164450)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t255386 = ({ Value t255385 = ({ const Value t255380 = get(self, NM(403), SITE(164454)); !t255380.none() ? t255380 : Value(0.16); }); add(t255385, Value(({ double t255384 = (to2_107603 - num(({ const Value t255381 = get(self, NM(403), SITE(164455)); !t255381.none() ? t255381 : Value(0.16); }))); (t255384 * (1.0 - std::exp(({ double t255383 = (-num(dt_107601)); (t255383 * (less(Value(to2_107603), ({ const Value t255382 = get(self, NM(403), SITE(164456)); !t255382.none() ? t255382 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(403), t255386, SITE(164457)); t255386; });
return get(self, NM(403), SITE(164458));
}
// function 155333
Value w18190(const Call& c) { Globals& G = *now_; (void)c;   const Value x_107766 = c.fn->held_()[0]; const Value X_107775 = c.fn->held_()[1]; const Value h4_107769 = c.fn->held_()[2];  Value q3_107786 = c[0]; Value i_107787 = c[1]; 
return ({ const Value t256230[] = {x_107766, q3_107786, add(X_107775, Value((num(i_107787) * 62.0))), Value((num(h4_107769) - 9.0)), Value(17.5)}; call(G.figure_105, undefined, t256230, uint32_t(5)); });
}
// dot4 155409
Value f18200(Value m3_107838, Value y_107839, Value c2_107840, Value big4_107841, Value x_107814, double P15_107823, Value FIN_107818, Value end2_107817, double W9_107824) { 
double p_107842 = f18197(m3_107838, P15_107823, FIN_107818, end2_107817, W9_107824);
(void)({ const Value t256373 = c2_107840; set(x_107814, NM(27), t256373, SITE(165464)); t256373; });
(void)({ const Value t256374 = x_107814; ({ const Value t256375[] = {Value(f18197(Value(0.0), P15_107823, FIN_107818, end2_107817, W9_107824)), Value((num(y_107839) - (truthy(big4_107841) ? 0.5 : 0.0))), Value((p_107842 - f18197(Value(0.0), P15_107823, FIN_107818, end2_107817, W9_107824))), Value((truthy(big4_107841) ? 3.0 : 2.0))}; invoke(t256374, NM(46), SITE(165465), t256375, uint32_t(4)); }); });
double q2_107843 = (truthy(big4_107841) ? 1.35 : 1.1);
(void)({ const Value t256376 = x_107814; invoke(t256376, NM(119), SITE(165466), nullptr, uint32_t(0)); });
(void)({ const Value t256377 = x_107814; ({ const Value t256378[] = {Value((p_107842 + (6.0 * q2_107843))), add(y_107839, Value(0.7))}; invoke(t256377, NM(326), SITE(165467), t256378, uint32_t(2)); }); });
(void)({ const Value t256379 = x_107814; ({ const Value t256380[] = {Value((p_107842 - (5.0 * q2_107843))), Value((num(add(y_107839, Value(0.7))) - (4.5 * q2_107843)))}; invoke(t256379, NM(276), SITE(165468), t256380, uint32_t(2)); }); });
(void)({ const Value t256381 = x_107814; ({ const Value t256382[] = {Value((p_107842 - (5.0 * q2_107843))), add(add(y_107839, Value(0.7)), Value((4.5 * q2_107843)))}; invoke(t256381, NM(276), SITE(165469), t256382, uint32_t(2)); }); });
(void)({ const Value t256383 = x_107814; invoke(t256383, NM(204), SITE(165470), nullptr, uint32_t(0)); });
return undefined;
}
// function 155642
Value w18221(const Call& c) { (void)c;   const Value c2_107906 = c.fn->held_()[0];  Value h4_107907 = c[0]; 
return ({ const Value t256531 = h4_107907; const Value t256532 = element(t256531, Value(1.0)); ({ const Value t256533[] = {c2_107906}; call(t256532, t256531, t256533, uint32_t(1)); }); });
}
// constructor 156307
Value w18317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108134 = c[0]; Value per_108135 = c[1]; Value digits2_108136 = c[2]; 
(void)({ const Value t257257 = l_108134; set(self, NM(117), t257257, SITE(166344)); t257257; });
(void)({ const Value t257258 = per_108135; set(self, NM(1624), t257258, SITE(166345)); t257258; });
(void)({ const Value t257259 = digits2_108136; set(self, NM(2760), t257259, SITE(166346)); t257259; });
(void)({ const Value t257260 = null; set(self, NM(174), t257260, SITE(166347)); t257260; });
(void)({ const double t257261 = 0.0; set(self, NM(296), Value(t257261), SITE(166348)); t257261; });
return self;
}
// constructor 157472
Value w18405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_108465 = c[0]; Value track3_108466 = c[1]; Value level2_108467 = c[2]; Value r4_108468 = c[3]; 
Value q2_108469 = ({ const Value t258273 = f5444(get(p_108465, NM(495), SITE(167225))); set(self, NM(806), t258273, SITE(167226)); t258273; }); Value S44_108470 = ({ const Value t258275 = ({ const Value t258274[] = {level2_108467, get(track3_108466, NM(85), SITE(167227)), get(p_108465, NM(495), SITE(167228))}; call(G.skillOf_5257, undefined, t258274, uint32_t(3)); }); set(self, NM(846), t258275, SITE(167229)); t258275; }); Value D11_108471 = ({ const Value t258276 = get(p_108465, NM(425), SITE(167230)); set(self, NM(425), t258276, SITE(167231)); t258276; });
(void)({ const Value t258277 = track3_108466; set(self, NM(1556), t258277, SITE(167232)); t258277; });
(void)({ const Value t258278 = get(p_108465, NM(495), SITE(167233)); set(self, NM(495), t258278, SITE(167234)); t258278; });
(void)({ const Value t258279 = get(D11_108471, NM(91), SITE(167235)); set(self, NM(91), t258279, SITE(167236)); t258279; });
(void)({ const Value t258280 = get(q2_108469, NM(91), SITE(167237)); set(self, NM(1137), t258280, SITE(167238)); t258280; });
(void)({ const Value t258282 = ({ const Value t258281 = get(p_108465, NM(2010), SITE(167239)); truthy(t258281) ? t258281 : get(q2_108469, NM(2010), SITE(167240)); }); set(self, NM(2010), t258282, SITE(167241)); t258282; });
(void)({ const Value t258284 = ({ const Value t258283 = get(p_108465, NM(449), SITE(167242)); truthy(t258283) ? t258283 : Value(1.0); }); set(self, NM(449), t258284, SITE(167243)); t258284; });
(void)({ const Value t258285 = get(q2_108469, NM(85), SITE(167244)); set(self, NM(85), t258285, SITE(167245)); t258285; });
(void)({ const Value t258286 = get(q2_108469, NM(62), SITE(167246)); set(self, NM(4), t258286, SITE(167247)); t258286; });
(void)({ const Value t258287 = r4_108468; set(self, NM(61), t258287, SITE(167248)); t258287; });
(void)({ const Value t258289 = ({ const Value t258288[] = {get(p_108465, NM(495), SITE(167249)), get(self, NM(2010), SITE(167250))}; construct(G.Motor_5251, t258288, uint32_t(2)); }); set(self, NM(302), t258289, SITE(167251)); t258289; });
(void)({ const Value t258293 = ({ const Value t258290[] = {({ Value t258292 = ({ Value t258291 = get(S44_108470, NM(183), SITE(167252)); add(t258291, Value((0.02 * (num(get(D11_108471, NM(2976), SITE(167253))) - 0.5)))); }); add(t258292, Value((0.008 * (num(call(r4_108468, undefined, nullptr, uint32_t(0))) - 0.5)))); }), Value(0.7), Value(1.0)}; call(G.clamp4_264, undefined, t258290, uint32_t(3)); }); set(self, NM(183), t258293, SITE(167254)); t258293; });
(void)({ const Value t258296 = ({ const Value t258294[] = {({ Value t258295 = get(S44_108470, NM(392), SITE(167255)); add(t258295, Value((0.05 * (num(get(D11_108471, NM(2976), SITE(167256))) - 0.5)))); }), Value(0.5), Value(0.96)}; call(G.clamp4_264, undefined, t258294, uint32_t(3)); }); set(self, NM(1150), t258296, SITE(167257)); t258296; });
(void)({ const Value t258300 = ({ Value t258297 = get(self, NM(183), SITE(167258)); Value t258298 = get(self, NM(1150), SITE(167259)); Value t258299 = get(self, NM(2010), SITE(167260)); f5445(q2_108469, track3_108466, t258297, t258298, t258299, get(track3_108466, NM(2019), SITE(167261)), undefined); }); set(self, NM(142), t258300, SITE(167262)); t258300; });
(void)({ const double t258303 = ({ Value t258302 = get(self, NM(183), SITE(167263)); (num(t258302) * num(({ const Value t258301[] = {q2_108469, Value(0.0), get(track3_108466, NM(2019), SITE(167264)), get(self, NM(2010), SITE(167265))}; call(G.sideOf2_5249, undefined, t258301, uint32_t(4)); }))); }); set(self, NM(260), Value(t258303), SITE(167266)); t258303; });
(void)({ const Value t258304 = global(NM(50), SITE(167267)); ({ const Value t258305[] = {self, made(SHAPE(2537), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t258306[] = {get(p_108465, NM(495), SITE(167268))}; call(G.softOf_5265, undefined, t258306, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value((num(call(r4_108468, undefined, nullptr, uint32_t(0))) * 0.2)), TX(2), Value(0.0), Value(0.0), Value((0.35 * (num(call(r4_108468, undefined, nullptr, uint32_t(0))) - 0.5))), Value(Jmax(0.05, ({ double t258308 = ({ double t258307 = (0.5 * num(get(S44_108470, NM(3034), SITE(167269)))); (t258307 * (1.25 - (0.5 * num(get(D11_108471, NM(1139), SITE(167270)))))); }); (t258308 + (0.07 * (num(call(r4_108468, undefined, nullptr, uint32_t(0))) - 0.5))); }))), Value(0.0), Value(false), get(S44_108470, NM(3925), SITE(167271)), Value(0.0), null, Value(false), Value(false), Value(1.6), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0), Value(4.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t258304, NM(55), SITE(167272), t258305, uint32_t(2)); }); });
(void)({ const Value t258309 = get(self, NM(302), SITE(167273)); ({ const Value t258310[] = {({ const Value t258311[] = {Value(({ double t258312 = (0.45 + (0.1 * num(level2_108467))); (t258312 + (0.3 * (num(get(D11_108471, NM(1139), SITE(167274))) - 0.5))); }))}; call(G.clamp4_264, undefined, t258311, uint32_t(1)); })}; invoke(t258309, NM(3926), SITE(167275), t258310, uint32_t(1)); }); });
return self;
}
// function 157885
Value w18427(const Call& c) { (void)c;   const Value c2_108718 = c.fn->held_()[0];  Value l_108721 = c[0]; 
return Value(({ Value t258829 = get(l_108721, NM(80), SITE(167799)); equal(t258829, get(c2_108718, NM(104), SITE(167800))); }));
}
// guest 158260
Value w18474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259248 = get(self, NM(760), SITE(168263)); !truthy(t259248) ? t259248 : Value(!truthy(get(get(self, NM(1392), SITE(168264)), NM(3936), SITE(168265)))); });
}
// cell3 158461
Value f18498(Value q2_108935, Value k_108936, Value f3_108926, Value speed_108927) { 
return (!truthy(q2_108935) ? TX(14398) : (equal(k_108936, Value(0.0)) ? (truthy(({ const Value t259570 = element(q2_108935, 3.0); truthy(t259570) ? t259570 : element(q2_108935, 0.0); })) ? ({ const Value t259569[] = {element(q2_108935, 0.0)}; call(f3_108926, undefined, t259569, uint32_t(1)); }) : TX(2920)) : (!truthy(element(q2_108935, 3.0)) ? TX(2920) : (equal(k_108936, Value(1.0)) ? ({ const Value t259571[] = {element(q2_108935, 1.0)}; call(f3_108926, undefined, t259571, uint32_t(1)); }) : ({ const Value t259572[] = {element(q2_108935, 2.0)}; call(speed_108927, undefined, t259572, uint32_t(1)); })))));
}
// function 159282
Value w18580(const Call& c) { (void)c;      
return null;
}
// function 159376
Value w18591(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109207 = c[0]; 
return ({ const Value t260850 = b_109207; !truthy(t260850) ? t260850 : ({ const Value t260849[] = {Value(function(w18592, "", 2, {b_109207, self}, 2))}; construct(global(NM(3240), SITE(169946)), t260849, uint32_t(1)); }); });
}
// function 159560
Value w18619(const Call& c) { (void)c;     Value e_109287 = c[0]; 
return Value(({ double t261166 = ({ double t261165 = ({ Value t261162 = ({ const Value t261158 = e_109287; ({ const Value t261159[] = {TX(2054)}; invoke(t261158, NM(81), SITE(170231), t261159, uint32_t(1)); }); }); (num(t261162) * num(({ const Value t261160 = e_109287; ({ const Value t261161[] = {Value((-1.0)), Value(4.0)}; invoke(t261160, NM(651), SITE(170232), t261161, uint32_t(2)); }); }))); }); (t261165 * (0.15 + (0.6 * num(({ const Value t261163 = e_109287; ({ const Value t261164[] = {Value(25.0), Value(150.0)}; invoke(t261163, NM(678), SITE(170233), t261164, uint32_t(2)); }); }))))); }); (t261166 * double(less(get(e_109287, NM(140), SITE(170234)), Value(1900.0), 0))); }));
}
// function 159626
Value w18681(const Call& c) { (void)c;     Value e_109349 = c[0]; 
return Value((({ double t261657 = ({ double t261654 = ({ Value t261651 = ({ const Value t261647 = e_109349; ({ const Value t261648[] = {TX(24), TX(13078), TX(179), TX(628), TX(2100)}; invoke(t261647, NM(81), SITE(170471), t261648, uint32_t(5)); }); }); (num(t261651) * (truthy(({ const Value t261649 = e_109349; ({ const Value t261650[] = {TX(646)}; invoke(t261649, NM(81), SITE(170472), t261650, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t261654 * num(({ const Value t261652 = e_109349; ({ const Value t261653[] = {Value((-1.0)), Value(4.0)}; invoke(t261652, NM(651), SITE(170473), t261653, uint32_t(2)); }); }))); }); (t261657 * num(add(Value(0.35), ({ const Value t261655 = e_109349; ({ const Value t261656[] = {Value(205.0), Value(335.0)}; invoke(t261655, NM(678), SITE(170474), t261656, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159671
Value w18723(const Call& c) { Globals& G = *now_; (void)c;     Value e_109391 = c[0]; 
return Value((({ double t261904 = ({ double t261901 = ({ Value t261898 = ({ const Value t261895 = e_109391; ({ const Value t261896[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t261895, NM(678), SITE(170595), t261896, uint32_t(3)); }); }); (num(t261898) * num(({ const Value t261897[] = {get(e_109391, NM(490), SITE(170596)), Value(20.0), Value(25.0)}; call(G.up3_5324, undefined, t261897, uint32_t(3)); }))); }); (t261901 * num(({ const Value t261899 = e_109391; ({ const Value t261900[] = {Value(4.0), Value(14.0)}; invoke(t261899, NM(651), SITE(170597), t261900, uint32_t(2)); }); }))); }); (t261904 * num(({ const Value t261902 = e_109391; ({ const Value t261903[] = {TX(492), TX(628), TX(2054)}; invoke(t261902, NM(81), SITE(170598), t261903, uint32_t(3)); }); }))); }) * 1.6));
}
// function 159756
Value w18804(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109471 = c.fn->held_()[0]; const Value b_109472 = c.fn->held_()[1]; const Value t_109473 = c.fn->held_()[2];  Value e_109474 = c[0]; 
return Value(({ double t262522 = ({ Value t262520 = ({ const Value t262518[] = {e_109474, a2_109471, b_109472, Value(0.4)}; call(G.hours_5327, undefined, t262518, uint32_t(4)); }); (num(t262520) * num(({ const Value t262519[] = {get(e_109474, NM(490), SITE(170878)), t_109473, add(t_109473, Value(5.0))}; call(G.up3_5324, undefined, t262519, uint32_t(3)); }))); }); (t262522 * (1.0 - num(({ const Value t262521[] = {Value((num(get(e_109474, NM(489), SITE(170879))) * 4.0))}; call(G.lim3_5323, undefined, t262521, uint32_t(1)); })))); }));
}
// function 159762
Value w18810(const Call& c) { Globals& G = *now_; (void)c;     Value e_109481 = c[0]; 
return ({ const Value t262528[] = {get(e_109481, NM(490), SITE(170886)), Value(0.0), Value(4.0)}; call(G.up3_5324, undefined, t262528, uint32_t(3)); });
}
// home 160090
Value w18994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_109697 = c[0]; 
return ({ const Value t263775 = get(self, NM(479), SITE(171597)); ({ const Value t263776[] = {Value(function(w18995, "", 1, {r4_109697, self}, 2))}; invoke(t263775, NM(208), SITE(171598), t263776, uint32_t(1)); }); });
}
// join 160229
Value w19007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109751 = c[0]; Value t263998 = c[1]; if (t263998.undef()) t263998 = null; Value wait_109752 = t263998; 
Value V5_109753 = element(G.VOX_5352, v_109751); Value m3_109754 = element(V5_109753, 7.0); const Value t263999 = listOf(element(V5_109753, 2.0)); Value a2_109755 = element(t263999, 0.0); Value b_109756 = element(t263999, 1.0); Value spot7_109757 = ({ const Value t264004 = get(m3_109754, NM(1044), SITE(171823)); !truthy(t264004) ? t264004 : ({ Value t264001; t264001 = element(({ const Value t264002 = get(self, NM(721), SITE(171824)); if (t264002.none()) goto L264000; ({ const Value t264003[] = {Value(function(w19008, "", 1, {m3_109754, b_109756, self}, 2))}; invoke(t264002, NM(70), SITE(171825), t264003, uint32_t(1)); }); }), 0.0); L264000: t264001; }); }); Value home2_109758 = ({ const Value t264007 = get(m3_109754, NM(715), SITE(171826)); !truthy(t264007) ? t264007 : ({ const Value t264005 = get(self, NM(479), SITE(171827)); ({ const Value t264006[] = {Value(function(w19009, "", 1, {b_109756, self}, 2))}; invoke(t264005, NM(70), SITE(171828), t264006, uint32_t(1)); }); }); }); Value at19_109759 = (truthy(({ Value t264011; t264011 = ({ const Value t264012 = home2_109758; if (t264012.none()) goto L264010; lengthOf(t264012, SITE(171831)); }); L264010: t264011; })) ? element(home2_109758, double(i32(({ Value t264009 = ({ const Value t264008 = self; invoke(t264008, NM(1383), SITE(171829), nullptr, uint32_t(0)); }); (num(t264009) * num(lengthOf(home2_109758, SITE(171830)))); })) | i32(0.0))) : null); Value all6_109760 = ({ const Value t264013 = self; ({ const Value t264014[] = {v_109751}; invoke(t264013, NM(3103), SITE(171832), t264014, uint32_t(1)); }); }); Value who3_109761 = (truthy(get(m3_109754, NM(425), SITE(171836))) ? ({ const Value t264019 = ({ Arr* t264015 = array(1); spread(t264015, ({ const Value t264016[] = {({ const Value t264017 = all6_109760; ({ const Value t264018[] = {Value(function(w19010, "", 1, {}, 2))}; invoke(t264017, NM(16), SITE(171833), t264018, uint32_t(1)); }); })}; construct(global(NM(306), SITE(171834)), t264016, uint32_t(1)); })); Value{t264015}; }); ({ const Value t264020[] = {Value(function(w19011, "", 1, {self}, 2))}; invoke(t264019, NM(70), SITE(171835), t264020, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_109754, NM(2133), SITE(171837)))) {
(void)({ const Value t264023 = ({ Value t264022 = add(get(self, NM(174), SITE(171838)), Value(150.0)); add(t264022, Value((150.0 * num(({ const Value t264021 = self; invoke(t264021, NM(1383), SITE(171839), nullptr, uint32_t(0)); }))))); }); set(self, NM(4071), t264023, SITE(171840)); t264023; });
}
Value z_109762 = undefined; Value x_109763 = undefined; double vx_109764 = 0.0;
if (truthy(spot7_109757)) {
{
(void)(z_109762 = Value(({ double t264024 = (num(a2_109755) * 0.6); Jmax(t264024, num(get(spot7_109757, NM(493), SITE(171841)))); })));
(void)(x_109763 = get(spot7_109757, NM(103), SITE(171842)));
}
} else {
if (truthy(at19_109759)) {
{
(void)(z_109762 = Value(({ double t264027 = (num(a2_109755) * 0.6); Jmax(t264027, num(({ Value t264026 = get(at19_109759, NM(493), SITE(171843)); add(t264026, Value((120.0 * (num(({ const Value t264025 = self; invoke(t264025, NM(1383), SITE(171844), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_109763 = ({ Value t264029 = get(at19_109759, NM(103), SITE(171845)); add(t264029, Value((340.0 * (num(({ const Value t264028 = self; invoke(t264028, NM(1383), SITE(171846), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_109762 = Value((num(a2_109755) * ({ double t264031 = (num(b_109756) / num(a2_109755)); Jpow(t264031, num(({ const Value t264030 = self; invoke(t264030, NM(1383), SITE(171847), nullptr, uint32_t(0)); }))); }))));
(void)(x_109763 = ({ Value t264038 = ({ Value t264034 = get(self, NM(1911), SITE(171848)); add(t264034, Value(({ Value t264033 = z_109762; (num(t264033) * ((2.2 * num(({ const Value t264032 = self; invoke(t264032, NM(1383), SITE(171849), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t264038, Value(({ double t264037 = Jmin(400.0, (num(({ const Value t264035 = get(get(self, NM(549), SITE(171850)), NM(1991), SITE(171851)); truthy(t264035) ? t264035 : Value(0.0); })) * 8.0)); (t264037 * num(({ const Value t264036 = self; invoke(t264036, NM(1383), SITE(171852), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_109754, NM(1146), SITE(171853)))) {
{
(void)(vx_109764 = ({ Value t264042 = ({ const Value t264039 = self; ({ const Value t264040[] = {get(m3_109754, NM(1146), SITE(171854))}; invoke(t264039, NM(1492), SITE(171855), t264040, uint32_t(1)); }); }); (num(t264042) * (less(({ const Value t264041 = self; invoke(t264041, NM(1383), SITE(171856), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_109763 = Value(({ Value t264046 = get(self, NM(1911), SITE(171857)); (num(t264046) - ({ double t264045 = ({ double t264043 = Jsign(vx_109764); (t264043 * num(z_109762)); }); (t264045 * (1.1 + (0.5 * num(({ const Value t264044 = self; invoke(t264044, NM(1383), SITE(171858), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_109765 = ({ const Value t264047 = self; invoke(t264047, NM(1383), SITE(171859), nullptr, uint32_t(0)); }); Value t_109766 = get(self, NM(174), SITE(171860)); Value r4_109767 = made(SHAPE(2585), {v_109751, V5_109753, x_109763, z_109762, ({ const Value t264048 = get(m3_109754, NM(140), SITE(171861)); truthy(t264048) ? t264048 : Value(0.0); }), Value(vx_109764), Value((1.0 + ({ double t264050 = (equal(v_109751, TX(14486)) ? 0.1 : (truthy(({ const bool t264049 = equal(v_109751, TX(1492)); t264049 ? Value(t264049) : get(m3_109754, NM(425), SITE(171862)); })) ? 0.05 : 0.035)); (t264050 * ((2.0 * num(sd_109765)) - 1.0)); }))), (truthy(lengthOf(who3_109761, SITE(171865))) ? element(who3_109761, double(i32(({ Value t264052 = ({ const Value t264051 = self; invoke(t264051, NM(1383), SITE(171863), nullptr, uint32_t(0)); }); (num(t264052) * num(lengthOf(who3_109761, SITE(171864)))); })) | i32(0.0))) : null), Value(0.0), add(t_109766, Value((truthy(({ const Value t264054 = get(m3_109754, NM(1146), SITE(171867)); !truthy(t264054) ? t264054 : Value((std::fabs(vx_109764) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t264053 = self; invoke(t264053, NM(1383), SITE(171866), nullptr, uint32_t(0)); }))))))), add(t_109766, ({ const Value t264061 = wait_109752; !t264061.none() ? t264061 : Value(({ double t264060 = (less(lengthOf(get(self, NM(1015), SITE(171870)), SITE(171871)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t264055 = self; invoke(t264055, NM(1383), SITE(171868), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t264056 = self; invoke(t264056, NM(1383), SITE(171869), nullptr, uint32_t(0)); }))))); (t264060 + ({ Value t264059 = ({ const Value t264057 = get(m3_109754, NM(3898), SITE(171872)); truthy(t264057) ? t264057 : Value(0.0); }); (num(t264059) * (less(get(self, NM(780), SITE(171874)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t264058 = self; invoke(t264058, NM(1383), SITE(171873), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t264062 = get(m3_109754, NM(3898), SITE(171875)); !truthy(t264062) ? t264062 : Value(less(get(self, NM(3119), SITE(171876)), t_109766, 1)); }))) {
(void)({ const double t264066 = ({ Value t264065 = get(r4_109767, NM(113), SITE(171877)); Jmax(num(t264065), num(({ Value t264064 = get(self, NM(3119), SITE(171878)); add(t264064, Value((12.0 * num(({ const Value t264063 = self; invoke(t264063, NM(1383), SITE(171879), nullptr, uint32_t(0)); }))))); }))); }); set(r4_109767, NM(113), Value(t264066), SITE(171880)); t264066; });
}
(void)({ const Value t264067 = get(self, NM(1015), SITE(171881)); ({ const Value t264068[] = {r4_109767}; invoke(t264067, NM(2), SITE(171882), t264068, uint32_t(1)); }); });
(void)({ Value t264070; t264070 = ({ const Value t264071 = get(self, NM(171), SITE(171883)); const Value t264072 = get(t264071, NM(766), SITE(171884)); if (t264072.none()) goto L264069; ({ const Value t264073[] = {(truthy(get(r4_109767, NM(425), SITE(171886))) ? ({ const Value t264074 = all6_109760; ({ const Value t264075[] = {Value(function(w19013, "", 1, {r4_109767}, 2))}; invoke(t264074, NM(70), SITE(171885), t264075, uint32_t(1)); }); }) : all6_109760)}; call(t264072, t264071, t264073, uint32_t(1)); }); }); L264069: t264070; });
(void)({ Value t264077; t264077 = ({ const Value t264078 = self; const Value t264079 = get(t264078, NM(2089), SITE(171887)); if (t264079.none()) goto L264076; ({ const Value t264080[] = {made(SHAPE(2586), {t_109766, v_109751, Value(({ Value t264081 = x_109763; (num(t264081) - num(get(self, NM(1911), SITE(171888)))); })), z_109762})}; call(t264079, t264078, t264080, uint32_t(1)); }); }); L264076: t264077; });
return r4_109767;
}
// function 160272
Value w19017(const Call& c) { (void)c;   const Value spl_109781 = c.fn->held_()[0];  Value q2_109791 = c[0]; 
return Value((({ Value t264219 = get(q2_109791, NM(4088), SITE(172042)); less(t264219, Value((num(spl_109781) - 9.0)), 1); }) && less(get(q2_109791, NM(4088), SITE(172043)), Value(40.0), 1)));
}
// takes 160712
Value w19062(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109986 = c[0]; 
return ({ const Value t264839 = self; ({ const Value t264840[] = {k_109986}; invoke(t264839, NM(3103), SITE(172642), t264840, uint32_t(1)); }); });
}
// sounding 160712
Value w19064(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t264847 = ({ const Value t264845 = get(self, NM(1474), SITE(172645)); ({ const Value t264846[] = {Value(function(w19065, "", 1, {}, 2))}; invoke(t264845, NM(70), SITE(172646), t264846, uint32_t(1)); }); }); ({ const Value t264848[] = {Value(function(w19066, "", 1, {}, 2))}; invoke(t264847, NM(16), SITE(172647), t264848, uint32_t(1)); }); });
}
// load 160727
static Sleeper g19073(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land2_110003 = c[0]; Value t264880 = c[1]; if (t264880.undef()) t264880 = null; Value index_110004 = t264880; 
(void)(land2_110003 = ({ const Value t264881[] = {land2_110003}; call(G.landOf2_5365, undefined, t264881, uint32_t(1)); }));
if (({ Value t264882 = get(self, NM(104), SITE(172675)); !equal(t264882, land2_110003); })) {
{
(void)({ const Value t264883 = self; ({ const Value t264884[] = {Value(0.4)}; invoke(t264883, NM(4107), SITE(172676), t264884, uint32_t(1)); }); });
for (Walk t264885(({ Arr* t264886 = array(1); spread(t264886, get(self, NM(1474), SITE(172677))); Value{t264886}; })); t264885.next();) { Value v_110005 = t264885.now();
(void)({ const Value t264887 = self; ({ const Value t264888[] = {v_110005, Value(0.4)}; invoke(t264887, NM(1122), SITE(172678), t264888, uint32_t(2)); }); });
}
(void)({ const Value t264889 = Value(array()); set(self, NM(142), t264889, SITE(172679)); t264889; });
(void)({ const Value t264890 = get(self, NM(1508), SITE(172680)); invoke(t264890, NM(530), SITE(172681), nullptr, uint32_t(0)); });
(void)({ const Value t264891 = null; set(self, NM(266), t264891, SITE(172682)); t264891; });
(void)({ const Value t264892 = get(self, NM(3247), SITE(172683)); invoke(t264892, NM(530), SITE(172684), nullptr, uint32_t(0)); });
(void)({ const Value t264893 = get(self, NM(4105), SITE(172685)); invoke(t264893, NM(530), SITE(172686), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t264894 = land2_110003; set(self, NM(104), t264894, SITE(172687)); t264894; });
if (truthy(get(self, NM(2098), SITE(172688)))) {
co_return undefined;
}
{ bool t264897 = false; Value t264896; try {
Value d_110006 = ({ const Value t264904 = index_110004; truthy(t264904) ? t264904 : (co_await Wait{({ const Value t264899 = self; Value t264898 = get(t264899, NM(2178), SITE(172689)); if (!truthy(t264898)) { t264898 = ({ const Value t264902 = ({ const Value t264900[] = {({ const Value t264901[] = {TX(14523), TX(13947)}; construct(global(NM(3561), SITE(172692)), t264901, uint32_t(2)); })}; call(global(NM(1321), SITE(172691)), undefined, t264900, uint32_t(1)); }); ({ const Value t264903[] = {Value(function(w19074, "", 1, {}, 2))}; invoke(t264902, NM(1332), SITE(172693), t264903, uint32_t(1)); }); }); set(t264899, NM(2178), t264898, SITE(172690)); } t264898; })}); });
(void)({ const Value t264905 = get(d_110006, NM(3979), SITE(172694)); set(self, NM(3979), t264905, SITE(172695)); t264905; });
(void)({ const Value t264906 = get(self, NM(4105), SITE(172696)); invoke(t264906, NM(530), SITE(172697), nullptr, uint32_t(0)); });
(void)({ const Value t264907 = get(d_110006, NM(2541), SITE(172698)); set(self, NM(4103), t264907, SITE(172699)); t264907; });
(void)({ const bool t264908 = true; set(self, NM(2098), Value(t264908), SITE(172700)); t264908; });
}
 catch (Thrown& t264895) { t264897 = true; t264896 = t264895.v; } if (t264897) { Value e_110008 = t264896;
(void)({ const Value t264909 = null; set(self, NM(2178), t264909, SITE(172701)); t264909; });
(void)({ const Value t264910 = global(NM(2498), SITE(172702)); ({ const Value t264911[] = {TX(14524), e_110008}; invoke(t264910, NM(32), SITE(172703), t264911, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19073(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19073(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// db3 161773
Value w19174(const Call& c) { (void)c;     Value v_110469 = c[0]; 
return Value(Jpow(10.0, (num(v_110469) / 20.0)));
}
// floor 162675
Value w19330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110914 = c[0]; 
const Value t267913 = get(self, NM(296), SITE(175489)); needObject(t267913); Value k_110915 = get(t267913, NM(152), SITE(175490)); Value X_110916 = get(t267913, NM(477), SITE(175491)); Value g_110917 = get(get(self, NM(296), SITE(175492)), NM(8), SITE(175493));
if (less(get(self, NM(1817), SITE(175494)), Value(0.02), 1)) {
{
Value a2_110918 = ({ const Value t267914[] = {get(self, NM(4162), SITE(175495))}; call(X_110916, undefined, t267914, uint32_t(1)); }); double r4_110919 = ((0.14 + (0.64 * num(get(self, NM(1817), SITE(175496))))) * num(k_110915)); double b_110920 = Jmax(1.6, ({ double t267915 = (0.055 * num(k_110915)); (t267915 * (0.5 + (0.5 * num(get(self, NM(1817), SITE(175497)))))); })); double y_110921 = (num(g_110917) - (0.055 * num(k_110915)));
(void)({ const Value t267916 = TX(14559); set(x_110914, NM(27), t267916, SITE(175498)); t267916; });
(void)({ const Value t267917 = x_110914; invoke(t267917, NM(119), SITE(175499), nullptr, uint32_t(0)); });
(void)({ const Value t267918 = x_110914; ({ const Value t267919[] = {a2_110918, Value(y_110921), Value(r4_110919), Value(b_110920), Value(0.0), Value(0.0), Value(G.TAU66_5402)}; invoke(t267918, NM(324), SITE(175500), t267919, uint32_t(7)); }); });
(void)({ const Value t267920 = x_110914; ({ const Value t267921[] = {add(a2_110918, Value((r4_110919 * 0.7))), Value((y_110921 + (b_110920 * 0.3))), Value((r4_110919 * 0.5)), Value((b_110920 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU66_5402)}; invoke(t267920, NM(324), SITE(175501), t267921, uint32_t(7)); }); });
(void)({ const Value t267922 = x_110914; invoke(t267922, NM(204), SITE(175502), nullptr, uint32_t(0)); });
(void)({ const Value t267923 = TX(14560); set(x_110914, NM(289), t267923, SITE(175503)); t267923; });
(void)({ const double t267924 = 0.8; set(x_110914, NM(290), Value(t267924), SITE(175504)); t267924; });
(void)({ const Value t267925 = x_110914; invoke(t267925, NM(119), SITE(175505), nullptr, uint32_t(0)); });
(void)({ const Value t267926 = x_110914; ({ const Value t267927[] = {Value((num(a2_110918) - (r4_110919 * 0.1))), Value((y_110921 - (b_110920 * 0.1))), Value((r4_110919 * 0.6)), Value((b_110920 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t267926, NM(324), SITE(175506), t267927, uint32_t(7)); }); });
(void)({ const Value t267928 = x_110914; invoke(t267928, NM(291), SITE(175507), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(869), SITE(175508)))) {
for (Walk t267929(get(self, NM(869), SITE(175509))); t267929.next();) { const Value t267930 = listOf(t267929.now()); Value m3_110922 = element(t267930, 0.0); Value d_110923 = element(t267930, 1.0); Value side8_110924 = element(t267930, 2.0); Value wet7_110925 = element(t267930, 3.0);
(void)({ Value t267932 = ({ const Value t267931[] = {m3_110922}; call(X_110916, undefined, t267931, uint32_t(1)); }); f5468(x_110914, t267932, (num(g_110917) - ((truthy(side8_110924) ? 0.045 : 0.13) * num(k_110915))), k_110915, d_110923, wet7_110925, undefined); });
}
}
return undefined;
}
// function 163071
Value w19360(const Call& c) { (void)c;   const Value n3_111118 = c.fn->held_()[0];  Value m3_111119 = c[0]; Value q2_111120 = c[1]; 
Value v_111121 = (truthy(n3_111118) ? Value(({ Value t268489 = element(q2_111120, 1.0); f19352(t268489, element(q2_111120, 0.0)); })) : element(q2_111120, 1.0));
return (less(v_111121, element(m3_111119, 1.0), 1) ? listed({element(q2_111120, 0.0), v_111121}) : m3_111119);
}
// wander 163696
Value w19390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111354 = c[0]; Value dt_111355 = c[1]; Value t269322 = c[2]; if (t269322.undef()) t269322 = Value(object()); const Value t269323 = t269322; needObject(t269323); Value t269324 = get(t269323, NM(1852), SITE(176582)); if (t269324.undef()) t269324 = Value(200.0); Value finish2_111356 = t269324; Value t269325 = get(t269323, NM(1015), SITE(176583)); if (t269325.undef()) t269325 = Value(true); Value live3_111357 = t269325; Value t269326 = get(t269323, NM(2528), SITE(176584)); if (t269326.undef()) t269326 = null; Value send2_111358 = t269326; 
Value c2_111359 = get(self, NM(234), SITE(176585));
if (!truthy(({ Value t269328; t269328 = ({ const Value t269329 = c2_111359; if (t269329.none()) goto L269327; get(t269329, NM(1914), SITE(176586)); }); L269327: t269328; }))) {
return Value(array());
}
(void)({ const Value t269330 = c2_111359; ({ const Value t269331[] = {dt_111355, made(SHAPE(2675), {({ const Value t269332 = get(t_111354, NM(1912), SITE(176587)); truthy(t269332) ? t269332 : Value(0.0); }), ({ const Value t269333 = get(t_111354, NM(1911), SITE(176588)); truthy(t269333) ? t269333 : Value(0.0); }), ({ const Value t269334 = get(t_111354, NM(1519), SITE(176589)); truthy(t269334) ? t269334 : Value(0.0); }), get(get(self, NM(3845), SITE(176590)), NM(488), SITE(176591)), finish2_111356, live3_111357})}; invoke(t269330, NM(681), SITE(176592), t269331, uint32_t(2)); }); });
Value S44_111360 = ({ const Value t269336 = self; Value t269335 = get(t269336, NM(2238), SITE(176593)); if (!truthy(t269335)) { t269335 = Value(object()); set(t269336, NM(2238), t269335, SITE(176594)); } t269335; }); double v_111361 = (truthy(get(c2_111359, NM(1132), SITE(176595))) ? 1.0 : 0.0);
if (truthy(({ const Value t269337 = send2_111358; !truthy(t269337) ? t269337 : Value(!equal(element(S44_111360, 125.0), Value(v_111361))); }))) {
{
(void)({ const double t269338 = v_111361; put(S44_111360, Value(125.0), Value(t269338)); t269338; });
(void)({ const Value t269339[] = {Value(125.0), Value(v_111361)}; call(send2_111358, undefined, t269339, uint32_t(2)); });
}
}
return ({ const Value t269340 = get(c2_111359, NM(1331), SITE(176596)); ({ const Value t269341[] = {Value(0.0)}; invoke(t269340, NM(526), SITE(176597), t269341, uint32_t(1)); }); });
}
// function 163988
Value w19440(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_111524 = c.fn->held_()[0]; const Value I2_111576 = c.fn->held_()[1]; const double w_111575 = num(c.fn->held_()[2]); const Value now4_111541 = c.fn->held_()[3]; const double W1_111577 = num(c.fn->held_()[4]); const double H1_111578 = num(c.fn->held_()[5]);  Value px3_111582 = c[0]; Value py2_111583 = c[1]; Value k__111584 = c[2]; Value die2_111585 = c[3]; 
return ({ const Value t269964 = c2_111524; ({ const Value t269965[] = {I2_111576, Value((num(k__111584) * w_111575)), Value(((f4439(now4_111541, die2_111585, ({ const Value t269966 = get(self, NM(403), SITE(177144)); truthy(t269966) ? t269966 : Value(0.0); })) * 2.0) * w_111575)), Value(w_111575), Value((2.0 * w_111575)), Value((num(px3_111582) - (W1_111577 / 2.0))), Value((num(py2_111583) - H1_111578)), Value(W1_111577), Value(H1_111578)}; invoke(t269964, NM(47), SITE(177145), t269965, uint32_t(9)); }); });
}
// function 164086
Value w19449(const Call& c) { (void)c;     Value f3_111638 = c[0]; 
return Value(less(get(f3_111638, NM(550), SITE(177188)), Value((-0.2)), 1));
}
// depart 166837
Value w19693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_112831 = get(self, NM(715), SITE(180493));
if (!truthy(H7_112831)) {
return undefined;
}
(void)({ const Value t273442 = ({ const Value t273441 = null; set(self, NM(1119), t273441, SITE(180494)); t273441; }); set(self, NM(715), t273442, SITE(180495)); t273442; });
(void)({ const Value t273443 = global(NM(50), SITE(180496)); ({ const Value t273444[] = {self, H7_112831, made(SHAPE(2735), {null, null})}; invoke(t273443, NM(55), SITE(180497), t273444, uint32_t(3)); }); });
(void)({ const Value t273445 = self; invoke(t273445, NM(137), SITE(180498), nullptr, uint32_t(0)); });
return undefined;
}
// slope 166879
Value w19697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_112835 = c[0]; 
Value q2_112836 = get(self, NM(989), SITE(180587)); double dt_112837 = (truthy(q2_112836) ? ({ Value t273514 = get(self, NM(502), SITE(180588)); (num(t273514) - num(get(q2_112836, NM(174), SITE(180589)))); }) : 9.0);
if ((((!truthy(q2_112836) || (dt_112837 < 0.0)) || (dt_112837 > 2.0)) || (std::fabs((num(g_112835) - num(get(q2_112836, NM(127), SITE(180590))))) > 6.0))) {
return get(({ const Value t273515 = made(SHAPE(2738), {g_112835, get(self, NM(502), SITE(180591)), g_112835, get(self, NM(502), SITE(180592))}); set(self, NM(989), t273515, SITE(180593)); t273515; }), NM(610), SITE(180594));
}
(void)({ const Value t273516 = q2_112836; const Value t273518 = get(t273516, NM(127), SITE(180595)); const Value t273519 = add(t273518, Value(((num(g_112835) - num(get(q2_112836, NM(127), SITE(180596)))) * (1.0 - std::exp(((-dt_112837) / 0.5)))))); set(t273516, NM(127), t273519, SITE(180597)); t273519; });
(void)({ const Value t273520 = get(self, NM(502), SITE(180598)); set(q2_112836, NM(174), t273520, SITE(180599)); t273520; });
if ((({ Value t273521 = get(self, NM(502), SITE(180600)); (num(t273521) - num(get(q2_112836, NM(81), SITE(180601)))); }) > 0.5)) {
{
(void)({ const Value t273522 = get(self, NM(502), SITE(180602)); set(q2_112836, NM(81), t273522, SITE(180603)); t273522; });
if ((std::fabs(({ Value t273523 = get(q2_112836, NM(127), SITE(180604)); (num(t273523) - num(get(q2_112836, NM(610), SITE(180605)))); })) > 0.07)) {
(void)({ const Value t273524 = get(q2_112836, NM(127), SITE(180606)); set(q2_112836, NM(610), t273524, SITE(180607)); t273524; });
}
}
}
return get(q2_112836, NM(610), SITE(180608));
}
// function 167403
Value w19746(const Call& c) { Globals& G = *now_; (void)c;     Value m3_113009 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(181525)), Value(1.0), 0) ? (less(m3_113009, Value(800.0), 1) ? add(({ const Value t274324 = Value((num(m3_113009) / 1609.34)); ({ const Value t274325[] = {Value(1.0)}; invoke(t274324, NM(437), SITE(181523), t274325, uint32_t(1)); }); }), TX(2035)) : add(Value((Jround(((num(m3_113009) * 1.0936) / 10.0)) * 10.0)), TX(14635))) : (less(m3_113009, Value(1000.0), 3) ? add(({ const Value t274326 = Value((num(m3_113009) / 1000.0)); ({ const Value t274327[] = {Value(1.0)}; invoke(t274326, NM(437), SITE(181524), t274327, uint32_t(1)); }); }), TX(2036)) : add(Value((Jround((num(m3_113009) / 10.0)) * 10.0)), TX(1964))));
}
// function 169055
Value w19922(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113840 = c[0]; 
return ({ const Value t276671 = self; ({ const Value t276672[] = {c2_113840}; invoke(t276671, NM(91), SITE(184026), t276672, uint32_t(1)); }); });
}
// function 169113
Value w19931(const Call& c) { (void)c;     Value c2_113869 = c[0]; 
return ({ const Value t276753 = c2_113869; ({ const Value t276754[] = {Value(0.0), Value((-1.0))}; invoke(t276753, NM(74), SITE(184094), t276754, uint32_t(2)); }); });
}
// hit 169319
Value w19954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_113932 = c[0]; Value s2_113933 = c[1]; Value w_113934 = c[2]; Value t277015 = c[3]; if (t277015.undef()) t277015 = Value(0.0); Value after_113935 = t277015; 
(void)({ const Value t277016 = get(self, NM(1984), SITE(184346)); ({ const Value t277017[] = {made(SHAPE(2776), {({ Value t277018 = get(self, NM(790), SITE(184347)); add(t277018, Value((num(after_113935) / 1000.0))); }), ({ Value t277019 = get(self, NM(790), SITE(184348)); add(t277019, Value((num(add(after_113935, ms_113932)) / 1000.0))); }), s2_113933, w_113934})}; invoke(t277016, NM(2), SITE(184349), t277017, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1984), SITE(184350)), SITE(184351)), Value(12.0), 1)) {
(void)({ const Value t277020 = get(self, NM(1984), SITE(184352)); invoke(t277020, NM(224), SITE(184353), nullptr, uint32_t(0)); });
}
return undefined;
}
// y 169591
Value w19968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_114001 = c[0]; Value x_114002 = c[1]; 
Value k_114003 = ({ const Value t277259 = self; ({ const Value t277260[] = {x_114002}; invoke(t277259, NM(152), SITE(184529), t277260, uint32_t(1)); }); }); Value q2_114004 = element(get(self, NM(484), SITE(184530)), k_114003);
return Value(({ double t277263 = (G.LANE_288 * num(lane3_114001)); (t277263 + ({ Value t277262 = element(get(self, NM(1422), SITE(184531)), k_114003); (num(t277262) * num(({ const Value t277261[] = {Value(((num(lane3_114001) - num(q2_114004)) + 1.0))}; call(G.clamp4_264, undefined, t277261, uint32_t(1)); }))); })); }));
}
// monthOf 170556
Value w20036(const Call& c) { Globals& G = *now_; (void)c;     Value week2_114361 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t278485[] = {week2_114361}; call(G.yearDay_5651, undefined, t278485, uint32_t(1)); })) - 1.0) / 30.44))));
}
// sec4 171118
Value w20045(const Call& c) { (void)c;     Value v_114374 = c[0]; 
return ({ const Value t278504 = v_114374; ({ const Value t278505[] = {Value(2.0)}; invoke(t278504, NM(437), SITE(186002), t278505, uint32_t(1)); }); });
}
// tease 171189
Value w20066(const Call& c) { (void)c;      
return TX(14980);
}
// then 171463
Value w20149(const Call& c) { (void)c;     Value x_114469 = c[0]; Value k_114470 = c[1]; 
return (equal(k_114470, TX(2651)) ? listed({listed({TX(2), TX(15351)})}) : (equal(k_114470, TX(2649)) ? listed({listed({TX(2), TX(15352)})}) : (equal(k_114470, TX(3492)) ? listed({listed({TX(2), TX(15353)})}) : listed({listed({TX(2), TX(15354)})}))));
}
// lines 171519
Value w20170(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3492), TX(15401), TX(3248)}), listed({TX(2), glue({({ const Value t278566[] = {G.FOOT4_5663}; call(G.cap2_5665, undefined, t278566, uint32_t(1)); }), TX(2883)})}), listed({TX(3492), TX(15402), TX(3248)}), listed({TX(2), TX(15403)}), listed({TX(3492), TX(15404), TX(3248)}), listed({TX(2), TX(15405)}), listed({TX(3492), TX(15406), TX(3248)}), listed({TX(3492), TX(15407), TX(3248)})});
}
// act 171531
Value w20173(const Call& c) { (void)c;     Value x_114487 = c[0]; Value k_114488 = c[1]; 
(void)({ const double t278567 = 1.0; set(get(x_114487, NM(116), SITE(186116)), NM(2217), Value(t278567), SITE(186117)); t278567; });
if (equal(k_114488, TX(2896))) {
(void)({ const double t278568 = 1.0; set(get(x_114487, NM(116), SITE(186118)), NM(2215), Value(t278568), SITE(186119)); t278568; });
}
return undefined;
}
// lines 171605
Value w20201(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15494)}), listed({TX(3247), TX(15495), TX(15496)}), listed({TX(248), TX(15497)}), listed({TX(3247), TX(15498), TX(6779)}), listed({TX(3247), TX(15499), TX(6779)}), listed({TX(3247), TX(15500), TX(15501)})});
}
// act 171615
Value w20204(const Call& c) { (void)c;     Value x_114515 = c[0]; 
(void)({ const double t278590 = 1.0; set(get(x_114515, NM(116), SITE(186139)), NM(2218), Value(t278590), SITE(186140)); t278590; });
return undefined;
}
// function 172501
Value w20346(const Call& c) { (void)c;     Value x_114666 = c[0]; Value y_114667 = c[1]; 
return add(x_114666, y_114667);
}
// spare3 173013
Value w20463(const Call& c) { (void)c;     Value car3_114899 = c[0]; 
return Value((less(({ const Value t279110 = get(car3_114899, NM(2186), SITE(186650)); truthy(t279110) ? t279110 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t279109 = get(car3_114899, NM(2186), SITE(186649)); truthy(t279109) ? t279109 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// net4 174401
Value w20717(const Call& c) { (void)c;     Value v_115360 = c[0]; 
return (less(v_115360, Value(0.0), 0) ? made(SHAPE(2832), {Value((-num(v_115360))), Value(true)}) : made(SHAPE(2833), {v_115360}));
}
// function 175560
Value w20801(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115506 = c.fn->held_()[0];  Value c2_115530 = c[0]; 
return Value(((equal(({ Value t281061; t281061 = ({ const Value t281062 = get(c2_115530, NM(2133), SITE(188279)); if (t281062.none()) goto L281060; get(t281062, NM(478), SITE(188280)); }); L281060: t281061; }), TX(3019)) && !truthy(get(get(c2_115530, NM(2133), SITE(188281)), NM(12), SITE(188282)))) && ({ Value t281064 = get(c2_115530, NM(143), SITE(188283)); less(t281064, ({ const Value t281063[] = {s2_115506}; call(G.stamp2_5823, undefined, t281063, uint32_t(1)); }), 2); })));
}
// function 175637
Value w20831(const Call& c) { (void)c;   const Value look7_115590 = c.fn->held_()[0];  const Value t281497 = listOf(c[0]); Value k_115608 = element(t281497, 0.0); Value n3_115609 = element(t281497, 1.0); 
return listed({n3_115609, ({ const Value t281498 = look7_115590; ({ const Value t281499[] = {Value(function(w20832, "", 1, {k_115608}, 2))}; invoke(t281498, NM(73), SITE(188713), t281499, uint32_t(1)); }); })});
}
// function 175666
Value w20863(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115640 = c.fn->held_()[0]; const Value j_115659 = c.fn->held_()[1];  const Value t281908 = c[0]; needObject(t281908); Value h4_115665 = get(t281908, NM(140), SITE(189090)); Value q2_115666 = get(t281908, NM(806), SITE(189091)); 
return ({ const Value t281909[] = {get(element(G.HANDS_5754, h4_115665), NM(91), SITE(189092)), listed({TX(1076), get(c2_115640, NM(80), SITE(189093)), j_115659, h4_115665}), made(SHAPE(857), {get(q2_115666, NM(781), SITE(189094)), get(q2_115666, NM(2173), SITE(189095)), Value(1.0), get(q2_115666, NM(442), SITE(189096)), (equal(h4_115665, TX(3154)) ? glue({get(q2_115666, NM(2173), SITE(189097)), TX(3222), (less(get(q2_115666, NM(2173), SITE(189098)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3038), ({ const Value t281910[] = {get(q2_115666, NM(1125), SITE(189099))}; call(G.oneIn_5937, undefined, t281910, uint32_t(1)); }), TX(16578)}) : glue({get(element(G.HANDS_5754, h4_115665), NM(49), SITE(189100)), (less(get(q2_115666, NM(2177), SITE(189101)), Value(1.0), 1) ? TX(16579) : TX(2))}))})}; call(G.ch_5966, undefined, t281909, uint32_t(3)); });
}
// function 175713
Value w20892(const Call& c) { (void)c;   const Value c2_115708 = c.fn->held_()[0]; const Value now4_115709 = c.fn->held_()[1]; const Value s2_115706 = c.fn->held_()[2];  const Value t282026 = listOf(c[0]); Value k_115715 = element(t282026, 0.0); Value p_115716 = element(t282026, 1.0); 
return ({ Value t282027 = add(TX(4767), k_115715); f20890(t282027, get(p_115716, NM(126), SITE(189229)), c2_115708, now4_115709, s2_115706); });
}
// par 175773
Value w20929(const Call& c) { Globals& G = *now_; (void)c;     Value i_115775 = c[0]; 
return element(get(element(G.T5_5725, i_115775), NM(2021), SITE(189498)), 2.0);
}
// tune 176076
Value w20990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_115925 = c[0]; 
Value r4_115926 = get(get(get(self, NM(3851), SITE(190087)), NM(846), SITE(190088)), NM(680), SITE(190089)); Value c2_115927 = get(r4_115926, NM(1137), SITE(190090)); Value s2_115928 = ({ const Value t282750 = get(c2_115927, NM(76), SITE(190091)); truthy(t282750) ? t282750 : Value(object()); }); Value x_115929 = get(c2_115927, NM(2346), SITE(190092));
return ({ Obj* t282751 = object(7); copyInto(t282751, fresh5_115925); t282751->put(NM(2054), ({ const Value t282752 = get(s2_115928, NM(2054), SITE(190093)); !t282752.none() ? t282752 : Value(1.0); })); t282751->put(NM(2289), ({ const Value t282753 = get(s2_115928, NM(2289), SITE(190094)); !t282753.none() ? t282753 : Value(0.0); })); t282751->put(NM(2365), element(get(x_115929, NM(2365), SITE(190095)), 0.0)); t282751->put(NM(979), get(c2_115927, NM(979), SITE(190096))); t282751->put(NM(62), get(c2_115927, NM(62), SITE(190097))); copyInto(t282751, (truthy(({ const Value t282756 = get(r4_115926, NM(695), SITE(190099)); !truthy(t282756) ? t282756 : Value(!truthy(get(r4_115926, NM(2179), SITE(190100)))); })) ? made(SHAPE(2745), {({ const Value t282754 = self; ({ const Value t282755[] = {r4_115926}; invoke(t282754, NM(710), SITE(190098), t282755, uint32_t(1)); }); })}) : Value(object()))); Value{t282751}; });
}
// function 176387
Value w21025(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116006 = c.fn->held_()[0]; const Value u_116007 = c.fn->held_()[1];  Value q2_116008 = c[0]; Value i_116009 = c[1]; 
return Value(double(i32(num(({ const Value t282957[] = {q2_116008, element(b_116006, i_116009), u_116007}; call(G.mix7_2399, undefined, t282957, uint32_t(3)); }))) | i32(0.0)));
}
// function 176768
Value w21042(const Call& c) { (void)c;     Value c2_116044 = c[0]; 
return ({ const Value t283031 = c2_116044; ({ const Value t283032[] = {TX(4100), Value(function(w21043, "", 1, {c2_116044}, 2))}; invoke(t283031, NM(2432), SITE(190472), t283032, uint32_t(2)); }); });
}
// page4 176924
Value w21083(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_116125 = c.fn->held_()[0]; const Value H7_116126 = c.fn->held_()[1]; const Value M7_116122 = c.fn->held_()[2];  Value n3_116130 = c[0]; 
Value c2_116131 = ({ const Value t283279 = ({ const Value t283282 = self; Value t283281 = get(t283282, NM(4358), SITE(190760)); if (!truthy(t283281)) { t283281 = Value(array()); set(t283282, NM(4358), t283281, SITE(190761)); } t283281; }); const Value t283280 = n3_116130; Value t283278 = element(t283279, t283280); if (!truthy(t283278)) { t283278 = ({ const Value t283285 = ({ const Value t283283 = global(NM(5), SITE(190762)); ({ const Value t283284[] = {TX(19)}; invoke(t283283, NM(41), SITE(190763), t283284, uint32_t(1)); }); }); ({ const Value t283286[] = {TX(20)}; invoke(t283285, NM(43), SITE(190764), t283286, uint32_t(1)); }); }); put(t283279, t283280, t283278); } t283278; });
if ((!equal(get(get(c2_116131, NM(1618), SITE(190765)), NM(29), SITE(190766)), W9_116125) || !equal(get(get(c2_116131, NM(1618), SITE(190767)), NM(42), SITE(190768)), H7_116126))) {
{
(void)({ const Value t283287 = W9_116125; set(get(c2_116131, NM(1618), SITE(190769)), NM(29), t283287, SITE(190770)); t283287; });
(void)({ const Value t283288 = H7_116126; set(get(c2_116131, NM(1618), SITE(190771)), NM(42), t283288, SITE(190772)); t283288; });
}
}
(void)({ const Value t283289 = c2_116131; ({ const Value t283290[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t283289, NM(118), SITE(190773), t283290, uint32_t(6)); }); });
(void)({ const Value t283291 = TX(524); set(c2_116131, NM(517), t283291, SITE(190774)); t283291; });
(void)({ const double t283292 = 1.0; set(c2_116131, NM(30), Value(t283292), SITE(190775)); t283292; });
(void)({ const Value t283293 = c2_116131; ({ const Value t283294[] = {Value(0.0), Value(0.0), W9_116125, H7_116126}; invoke(t283293, NM(1927), SITE(190776), t283294, uint32_t(4)); }); });
(void)({ const Value t283295 = c2_116131; ({ const Value t283296[] = {M7_116122}; invoke(t283295, NM(118), SITE(190777), t283296, uint32_t(1)); }); });
return c2_116131;
}
// function 177280
Value w21117(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116253 = c.fn->held_()[0];  Value p2_116255 = c[0]; 
return ({ const Value t283600[] = {p2_116255, made(SHAPE(2923), {get(c2_116253, NM(174), SITE(191038)), get(get(c2_116253, NM(103), SITE(191039)), NM(2480), SITE(191040))})}; call(G.plant2_2458, undefined, t283600, uint32_t(2)); });
}
// rest3 177623
Value w21198(const Call& c) { Globals& G = *now_; (void)c;     Value G22_116370 = c[0]; 
return Value((truthy(({ const Value t283759[] = {G22_116370}; call(G.fits_6074, undefined, t283759, uint32_t(1)); })) ? G.DECK3_6065 : 0.0));
}
// weeks 178669
Value w21371(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_6179;
}
// plan 178686
Value w21383(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_8346;
}
// function 179168
Value w21422(const Call& c) { (void)c;   const Value r4_116869 = c.fn->held_()[0];  Value p2_116873 = c[0]; 
return ({ const Value t285119 = p2_116873; ({ const Value t285120[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t285122 = listed({TX(16977), TX(16978), TX(16974)}); element(t285122, double(i32((num(({ const Value t285121[] = {Value(2.0)}; call(r4_116869, undefined, t285121, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t285119, NM(549), SITE(192204), t285120, uint32_t(6)); }); });
}
// function 180478
Value w21603(const Call& c) { (void)c;     Value c2_117310 = c[0]; 
const Value t286502 = c2_117310; needObject(t286502); Value P15_117311 = get(t286502, NM(876), SITE(193109)); Value V5_117312 = get(t286502, NM(789), SITE(193110)); Value t_117313 = get(t286502, NM(174), SITE(193111)); double u_117314 = Jmod((num(t_117313) * 0.5), 7.0);
if (!equal(get(get(get(c2_117310, NM(636), SITE(193112)), NM(806), SITE(193113)), NM(2146), SITE(193114)), TX(766))) {
return undefined;
}
Value a2_117315 = add(add(get(P15_117311, NM(186), SITE(193115)), Value(1.2)), Value(((u_117314 < 2.0) ? 0.0 : ((u_117314 < 3.0) ? ((u_117314 - 2.0) * 0.5) : ((u_117314 < 5.5) ? 0.5 : (0.5 - (((u_117314 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t286503 = get(c2_117310, NM(124), SITE(193116)); ({ const Value t286504[] = {({ const Value t286505 = c2_117310; ({ const Value t286506[] = {a2_117315}; invoke(t286505, NM(477), SITE(193117), t286506, uint32_t(1)); }); }), Value(({ Value t286507 = get(V5_117312, NM(481), SITE(193118)); (num(t286507) - (0.84 * num(get(V5_117312, NM(152), SITE(193119))))); })), Value(function(w21604, "", 1, {Value(u_117314)}, 2))}; invoke(t286503, NM(81), SITE(193120), t286504, uint32_t(3)); }); });
return undefined;
}
// function 180814
Value w21670(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117499 = c.fn->held_()[0]; const Value o_117504 = c.fn->held_()[1]; const Value dx_117502 = c.fn->held_()[2]; const Value G22_117500 = c.fn->held_()[3]; const Value pitch_117501 = c.fn->held_()[4]; const Value j_117503 = c.fn->held_()[5];  Value p_117505 = c[0]; 
if (truthy(({ const Value t286960 = ({ Value t286958 = G.outside2_2484; element(t286958, get(d_117499, NM(152), SITE(193379))); }); !truthy(t286960) ? t286960 : Value(!truthy(({ const Value t286959 = get(o_117504, NM(1135), SITE(193380)); !truthy(t286959) ? t286959 : Value(equal(get(d_117499, NM(152), SITE(193381)), TX(4699))); }))); }))) {
(void)({ const Value t286961 = p_117505; ({ const Value t286962[] = {dx_117502, Value(0.0), Value(function(w21671, "", 1, {d_117499, G22_117500, pitch_117501, j_117503, o_117504}, 2))}; invoke(t286961, NM(664), SITE(193382), t286962, uint32_t(3)); }); });
}
if (equal(get(d_117499, NM(152), SITE(193383)), TX(766))) {
(void)({ const Value t286963 = p_117505; ({ const Value t286964[] = {dx_117502, get(get(G22_117500, NM(158), SITE(193384)), NM(61), SITE(193385)), Value(function(w21672, "", 1, {G22_117500, j_117503}, 2)), pitch_117501}; invoke(t286963, NM(664), SITE(193386), t286964, uint32_t(4)); }); });
}
return undefined;
}
// wrecked 181084
Value w21692(const Call& c) { Globals& G = *now_; (void)c;     Value d_117570 = c[0]; Value G22_117571 = c[1]; 
return (equal(get(d_117570, NM(152), SITE(193447)), TX(4685)) ? made(SHAPE(1126), {Value(1.0)}) : ({ const Value t287088[] = {d_117570}; call(G.lying4_6218, undefined, t287088, uint32_t(1)); }));
}
// eased 181085
Value w21693(const Call& c) { (void)c;     Value d_117572 = c[0]; 
return Value((equal(get(d_117572, NM(152), SITE(193448)), TX(766)) || equal(get(d_117572, NM(152), SITE(193449)), TX(4699))));
}
// gearbox 181879
Value w21725(const Call& c) { (void)c;     Value c2_117674 = c[0]; 
return f6590(c2_117674, TX(3005));
}
// function 182347
Value w21781(const Call& c) { (void)c;     Value c2_117807 = c[0]; 
return get(get(c2_117807, NM(703), SITE(193782)), NM(1137), SITE(193783));
}
// still 183828
Value w22025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118485 = c[0]; Value w_118486 = c[1]; Value h4_118487 = c[2]; Value d_118488 = c[3]; Value z_118489 = c[4]; Value ox_118490 = c[5]; Value oy_118491 = c[6]; Value s2_118492 = c[7]; Value a2_118493 = c[8]; 
Value key7_118494 = ({ const Value t289823 = listed({get(self, NM(673), SITE(195928)), get(s2_118492, NM(2397), SITE(195929)), get(s2_118492, NM(2401), SITE(195930)), get(s2_118492, NM(476), SITE(195931)), get(s2_118492, NM(2400), SITE(195932)), get(s2_118492, NM(2408), SITE(195933)), get(s2_118492, NM(1982), SITE(195934)), get(s2_118492, NM(2395), SITE(195935)), get(s2_118492, NM(2398), SITE(195936)), ({ Value t289812; t289812 = ({ const Value t289813 = get(s2_118492, NM(2396), SITE(195937)); if (t289813.none()) goto L289811; get(t289813, NM(2479), SITE(195938)); }); L289811: t289812; }), ({ Value t289815; t289815 = ({ const Value t289816 = get(s2_118492, NM(2396), SITE(195939)); if (t289816.none()) goto L289814; get(t289816, NM(121), SITE(195940)); }); L289814: t289815; }), ({ Value t289818; t289818 = ({ const Value t289820 = ({ Value t289819 = G.PLACE5_6236; element(t289819, get(self, NM(673), SITE(195941))); }); if (t289820.none()) goto L289817; const Value t289821 = get(t289820, NM(221), SITE(195942)); if (t289821.none()) goto L289817; ({ const Value t289822[] = {s2_118492}; call(t289821, t289820, t289822, uint32_t(1)); }); }); L289817: t289818; })}); invoke(t289823, NM(17), SITE(195943), nullptr, uint32_t(0)); }); Value make6_118495 = Value(function(w22026, "make6", 3, {w_118486, d_118488, h4_118487, s2_118492, self}, 2));
if (!equal(get(get(self, NM(4258), SITE(195944)), NM(221), SITE(195945)), key7_118494)) {
(void)({ const Value t289824 = made(SHAPE(3027), {key7_118494}); set(self, NM(4258), t289824, SITE(195946)); t289824; });
}
if (!truthy(get(get(self, NM(4258), SITE(195947)), NM(424), SITE(195948)))) {
(void)({ Value t289827 = get(self, NM(4258), SITE(195949)); ({ const Value t289826 = ({ const Value t289825[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_118495, undefined, t289825, uint32_t(3)); }); set(t289827, NM(424), t289826, SITE(195950)); t289826; }); });
}
if (equal(z_118489, Value(1.0))) {
{
(void)({ const Value t289828 = x_118485; ({ const Value t289829[] = {get(get(self, NM(4258), SITE(195951)), NM(424), SITE(195952)), Value(0.0), Value(0.0), w_118486, h4_118487}; invoke(t289828, NM(47), SITE(195953), t289829, uint32_t(5)); }); });
return undefined;
}
}
Value at19_118496 = ({ const Value t289830 = listed({z_118489, ox_118490, oy_118491}); invoke(t289830, NM(17), SITE(195954), nullptr, uint32_t(0)); });
if (truthy(({ const Value t289831 = get(get(self, NM(1456), SITE(195955)), NM(780), SITE(195956)); !truthy(t289831) ? t289831 : Value(!equal(get(get(self, NM(4258), SITE(195957)), NM(81), SITE(195958)), at19_118496)); }))) {
{
(void)({ Value t289834 = get(self, NM(4258), SITE(195959)); ({ const Value t289833 = ({ const Value t289832[] = {z_118489, ox_118490, oy_118491}; call(make6_118495, undefined, t289832, uint32_t(3)); }); set(t289834, NM(450), t289833, SITE(195960)); t289833; }); });
(void)({ const Value t289835 = at19_118496; set(get(self, NM(4258), SITE(195961)), NM(81), t289835, SITE(195962)); t289835; });
}
}
if (truthy(({ const bool t289836 = equal(get(get(self, NM(4258), SITE(195963)), NM(81), SITE(195964)), at19_118496); !t289836 ? Value(t289836) : get(get(self, NM(1456), SITE(195965)), NM(780), SITE(195966)); }))) {
(void)({ const Value t289837 = x_118485; ({ const Value t289838[] = {get(get(self, NM(4258), SITE(195967)), NM(450), SITE(195968)), Value(0.0), Value(0.0), w_118486, h4_118487}; invoke(t289837, NM(47), SITE(195969), t289838, uint32_t(5)); }); });
} else {
(void)({ const Value t289839 = x_118485; ({ const Value t289840[] = {get(get(self, NM(4258), SITE(195970)), NM(424), SITE(195971)), ox_118490, oy_118491, Value((num(w_118486) * num(z_118489))), Value((num(h4_118487) * num(z_118489)))}; invoke(t289839, NM(47), SITE(195972), t289840, uint32_t(5)); }); });
}
return undefined;
}
// pushed2 184349
Value w22132(const Call& c) { (void)c;     Value G22_118774 = c[0]; 
return get(G22_118774, NM(461), SITE(196637));
}
// start 184646
Value w22172(const Call& c) { Globals& G = *now_; (void)c;     Value d_118876 = c[0]; 
return made(SHAPE(2964), {TX(17394), listed({({ const Value t290708[] = {d_118876, made(SHAPE(3043), {get(d_118876, NM(673), SITE(196757)), get(d_118876, NM(715), SITE(196758)), Value(17.0), Value(function(w22173, "play", 1, {d_118876}, 2))})}; call(G.at17_6379, undefined, t290708, uint32_t(2)); }), ({ const Value t290709[] = {d_118876, made(SHAPE(3044), {TX(3335), Value(17.4), Value(0.0), Value(function(w22174, "play", 1, {d_118876}, 2))})}; call(G.at17_6379, undefined, t290709, uint32_t(2)); })})});
}
// next 184799
Value w22199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_118925 = ({ const Value t290924 = get(self, NM(4387), SITE(196934)); invoke(t290924, NM(224), SITE(196935), nullptr, uint32_t(0)); });
if (!truthy(q2_118925)) {
return ({ const Value t290925 = self; invoke(t290925, NM(1049), SITE(196936), nullptr, uint32_t(0)); });
}
({ const Value t290926 = self; const Value t290928 = get(t290926, NM(2178), SITE(196937)); const double t290929 = (num(t290928) + 1.0); set(t290926, NM(2178), Value(t290929), SITE(196938)); t290929; });
(void)({ Value t290931; t290931 = ({ const Value t290932 = get(self, NM(3851), SITE(196939)); const Value t290933 = get(t290932, NM(1474), SITE(196940)); if (t290933.none()) goto L290930; ({ const Value t290934[] = {get(q2_118925, NM(673), SITE(196941))}; call(t290933, t290932, t290934, uint32_t(1)); }); }); L290930: t290931; });
(void)({ Value t290936; t290936 = ({ const Value t290937 = get(self, NM(1113), SITE(196942)); if (t290937.none()) goto L290935; ({ const Value t290938[] = {get(q2_118925, NM(673), SITE(196943)), ({ Value t290939 = get(self, NM(1320), SITE(196944)); element(t290939, get(self, NM(2178), SITE(196945))); })}; invoke(t290937, NM(137), SITE(196946), t290938, uint32_t(2)); }); }); L290935: t290936; });
if (truthy(lengthOf(get(self, NM(4387), SITE(196947)), SITE(196948)))) {
(void)({ Value t290941; t290941 = ({ const Value t290942 = get(self, NM(1113), SITE(196949)); if (t290942.none()) goto L290940; ({ const Value t290943[] = {get(element(get(self, NM(4387), SITE(196950)), 0.0), NM(673), SITE(196951)), ({ Value t290944 = get(self, NM(1320), SITE(196952)); element(t290944, add(get(self, NM(2178), SITE(196953)), Value(1.0))); })}; invoke(t290942, NM(137), SITE(196954), t290943, uint32_t(2)); }); }); L290940: t290941; });
}
if (truthy(get(self, NM(1113), SITE(196955)))) {
(void)({ Value t290946 = get(self, NM(1113), SITE(196957)); ({ const Value t290945 = get(q2_118925, NM(673), SITE(196956)); set(t290946, NM(673), t290945, SITE(196958)); t290945; }); });
}
(void)({ const Value t290948 = ({ const Value t290947[] = {q2_118925}; call(G.dateOf_6386, undefined, t290947, uint32_t(1)); }); set(self, NM(219), t290948, SITE(196959)); t290948; });
(void)({ const double t290949 = 0.0; set(get(self, NM(767), SITE(196960)), NM(1072), Value(t290949), SITE(196961)); t290949; });
(void)({ const Value t290950 = get(self, NM(767), SITE(196962)); ({ const Value t290951[] = {({ Obj* t290952 = object(2); t290952->put(NM(3741), ({ const Value t290953 = self; ({ const Value t290954[] = {q2_118925}; invoke(t290953, NM(1137), SITE(196963), t290954, uint32_t(1)); }); })); copyInto(t290952, q2_118925); Value{t290952}; }), made(SHAPE(3050), {Value(function(w22200, "done", 0, {self}, 2)), Value(function(w22201, "engine", 1, {q2_118925, self}, 2))})}; invoke(t290950, NM(233), SITE(196964), t290951, uint32_t(2)); }); });
return undefined;
}
// function 185076
Value w22239(const Call& c) { Globals& G = *now_; (void)c;   const Value col_119087 = c.fn->held_()[0];  Value p2_119101 = c[0]; 
return ({ const Value t291280 = p2_119101; ({ const Value t291281[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_6426, col_119087), 1.0), Value(0.0)}; invoke(t291280, NM(549), SITE(197129), t291281, uint32_t(6)); }); });
}
// sign 185531
Value w22295(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119367 = c[0]; Value n3_119368 = c[1]; 
return ({ const Value t292009[] = {get(c2_119367, NM(174), SITE(197532)), Value(({ double t292010 = G.GLOW3_6433; (t292010 + (num(n3_119368) * 0.16)); })), Value((({ double t292011 = G.GLOW3_6433; (t292011 + (num(n3_119368) * 0.16)); }) + 0.22))}; call(G.st3_6395, undefined, t292009, uint32_t(3)); });
}
// at19 186043
double f22359(double a2_119594, double y2_119595, double vx_119586, double hz_119587, double H7_119582) { 
return (vx_119586 + (((a2_119594 - vx_119586) * (y2_119595 - hz_119587)) / (H7_119582 - hz_119587)));
}
// block7 187448
Value w22550(const Call& c) { Globals& G = *now_; (void)c;     Value p_120449 = c[0]; Value a2_120450 = c[1]; Value w_120451 = c[2]; Value h4_120452 = c[3]; Value c2_120453 = c[4]; Value t294729 = c[5]; if (t294729.undef()) t294729 = TX(945); Value line10_120454 = t294729; Value t294730 = c[6]; if (t294730.undef()) t294730 = Value(0.2); Value bh_120455 = t294730; Value t294731 = c[7]; if (t294731.undef()) t294731 = Value(0.42); Value bw_120456 = t294731; 
(void)({ const Value t294732 = p_120449; ({ const Value t294733[] = {a2_120450, Value(0.0), w_120451, h4_120452, c2_120453, Value(0.0)}; invoke(t294732, NM(61), SITE(199676), t294733, uint32_t(6)); }); });
{ double r4_120457 = 0.0;
for (; less(Value((r4_120457 * num(bh_120455))), h4_120452, 0); (r4_120457 = (r4_120457 + 1.0))) {
{
(void)({ const Value t294735 = p_120449; ({ const Value t294736[] = {listed({listed({a2_120450, Value((r4_120457 * num(bh_120455)))}), listed({add(a2_120450, w_120451), Value((r4_120457 * num(bh_120455)))})}), line10_120454, Value(0.008)}; invoke(t294735, NM(117), SITE(199677), t294736, uint32_t(3)); }); });
{ double q2_120458 = 0.0;
for (; less(Value((q2_120458 * num(bw_120456))), w_120451, 0); (q2_120458 = (q2_120458 + 1.0))) {
{
Value x_120459 = ({ Value t294738 = add(a2_120450, Value((q2_120458 * num(bw_120456)))); add(t294738, Value((truthy(double(i32(r4_120457) & i32(1.0))) ? (num(bw_120456) / 2.0) : 0.0))); });
if (less(x_120459, add(a2_120450, w_120451), 0)) {
(void)({ const Value t294739 = p_120449; ({ const Value t294740[] = {listed({listed({x_120459, Value((r4_120457 * num(bh_120455)))}), listed({x_120459, Value(Jmin(num(h4_120452), num(add(Value((r4_120457 * num(bh_120455))), bh_120455))))})}), line10_120454, Value(0.008)}; invoke(t294739, NM(117), SITE(199678), t294740, uint32_t(3)); }); });
}
if (less(({ const Value t294741[] = {Value(r4_120457), Value(q2_120458), Value(7.0)}; call(G.hash_268, undefined, t294741, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t294742 = p_120449; ({ const Value t294743[] = {x_120459, Value((r4_120457 * num(bh_120455))), Value(Jmin(num(bw_120456), (num(add(a2_120450, w_120451)) - num(x_120459)))), Value(Jmin(num(bh_120455), (num(h4_120452) - (r4_120457 * num(bh_120455))))), (less(({ const Value t294744[] = {Value(r4_120457), Value(q2_120458), Value(8.0)}; call(G.hash_268, undefined, t294744, uint32_t(3)); }), Value(0.5), 0) ? TX(17819) : TX(4325)), Value(0.0)}; invoke(t294742, NM(61), SITE(199679), t294743, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// counter 187511
Value w22555(const Call& c) { Globals& G = *now_; (void)c;     Value p_120486 = c[0]; Value w_120487 = c[1]; Value y02_120488 = c[2]; Value y12_120489 = c[3]; 
(void)({ const Value t294838 = p_120486; ({ const Value t294839[] = {Value((-0.1)), y02_120488, add(w_120487, Value(0.2)), Value(((num(y12_120489) - num(y02_120488)) + 0.1)), TX(17848), Value(0.0)}; invoke(t294838, NM(61), SITE(199715), t294839, uint32_t(6)); }); });
for (Walk t294840(listed({Value(1.2), Value(1.56)})); t294840.next();) { Value y_120490 = t294840.now();
{
(void)({ const Value t294841 = p_120486; ({ const Value t294842[] = {Value(0.2), y_120490, Value(2.3), Value(0.03), TX(17849)}; invoke(t294841, NM(61), SITE(199716), t294842, uint32_t(5)); }); });
{ double i_120491 = 0.0;
for (; (i_120491 < 15.0); (i_120491 = (i_120491 + 1.0))) {
(void)({ const Value t294844 = p_120486; ({ const Value t294845[] = {Value((0.25 + (i_120491 * 0.15))), add(y_120490, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t294846[] = {Value(double(i32((num(y_120490) * 9.0)) | i32(0.0))), Value(i_120491), Value(2.0)}; call(G.hash_268, undefined, t294846, uint32_t(3)); }))))), ({ Value t294848 = listed({TX(17836), TX(17837), TX(17103), TX(17838), TX(4165), TX(17839)}); element(t294848, double(i32((num(({ const Value t294847[] = {Value(i_120491), Value(double(i32((num(y_120490) * 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t294847, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_6520, Value(0.01)}; invoke(t294844, NM(61), SITE(199717), t294845, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t294849 = p_120486; ({ const Value t294850[] = {Value(3.5), Value(0.99), Value(function(w22556, "", 1, {}, 2))}; invoke(t294849, NM(664), SITE(199718), t294850, uint32_t(3)); }); });
return undefined;
}
// cash 187901
Value w22613(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120662 = c[0]; 
return made(SHAPE(3092), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6547, listed({listed({Value(0.6), TX(4721), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4721), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(1139), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(1139), Value((-2.0)), Value(0.4)})}), Value(function(w22614, "back", 3, {}, 2)), Value(function(w22615, "live", 2, {q2_120662}, 2))});
}
// lend 188105
Value w22646(const Call& c) { (void)c;     Value q2_120757 = c[0]; 
return made(SHAPE(3083), {Value(10.2), Value(8.2), listed({TX(3335), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4704), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4682), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(4246), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4721), Value((-8.0)), Value(0.3)})}), Value(function(w22647, "live", 2, {q2_120757}, 2))});
}
// window_2 189218
Value w22803(const Call& c) { (void)c;     Value p_121254 = c[0]; Value a2_121255 = c[1]; Value b_121256 = c[2]; Value w_121257 = c[3]; Value h4_121258 = c[4]; Value top3_121259 = c[5]; Value bottom2_121260 = c[6]; 
(void)({ const Value t296777 = p_121254; ({ const Value t296778[] = {Value((num(a2_121255) - 0.07)), Value((num(b_121256) - 0.07)), add(w_121257, Value(0.14)), add(h4_121258, Value(0.14)), TX(1941)}; invoke(t296777, NM(61), SITE(200575), t296778, uint32_t(5)); }); });
(void)({ const Value t296779 = p_121254; ({ const Value t296780[] = {a2_121255, b_121256, w_121257, h4_121258, ({ const Value t296781 = p_121254; ({ const Value t296782[] = {Value(0.0), b_121256, Value(0.0), add(b_121256, h4_121258), listed({Value(0.0), bottom2_121260}), listed({Value(1.0), top3_121259})}; invoke(t296781, NM(127), SITE(200576), t296782, uint32_t(6)); }); })}; invoke(t296779, NM(61), SITE(200577), t296780, uint32_t(5)); }); });
(void)({ const Value t296783 = p_121254; ({ const Value t296784[] = {Value((num(add(a2_121255, Value((num(w_121257) / 2.0)))) - 0.025)), b_121256, Value(0.05), h4_121258, TX(1941), Value(0.0)}; invoke(t296783, NM(61), SITE(200578), t296784, uint32_t(6)); }); });
(void)({ const Value t296785 = p_121254; ({ const Value t296786[] = {a2_121255, add(b_121256, Value((num(h4_121258) * 0.55))), w_121257, Value(0.045), TX(1941), Value(0.0)}; invoke(t296785, NM(61), SITE(200579), t296786, uint32_t(6)); }); });
(void)({ const Value t296787 = p_121254; ({ const Value t296788[] = {Value((num(a2_121255) - 0.12)), Value((num(b_121256) - 0.12)), add(w_121257, Value(0.24)), Value(0.06), TX(18131)}; invoke(t296787, NM(61), SITE(200580), t296788, uint32_t(5)); }); });
return undefined;
}
// function 189847
Value w22912(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121525 = c[0]; 
(void)({ const Value t297701 = p3_121525; ({ const Value t297702[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4353)}; invoke(t297701, NM(124), SITE(201008), t297702, uint32_t(2)); }); });
for (Walk t297703(listed({Value((-0.07)), Value(0.07)})); t297703.next();) { Value a3_121526 = t297703.now();
(void)({ const Value t297704 = p3_121525; ({ const Value t297705[] = {a3_121526, Value(0.018), Value(0.008), TX(1840), Value(0.0)}; invoke(t297704, NM(171), SITE(201009), t297705, uint32_t(5)); }); });
}
(void)({ const Value t297706 = p3_121525; ({ const Value t297707[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17828), G.INK22_6575, Value(0.015)}; invoke(t297706, NM(61), SITE(201010), t297707, uint32_t(7)); }); });
(void)({ const Value t297708 = p3_121525; ({ const Value t297709[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1864)}; invoke(t297708, NM(61), SITE(201011), t297709, uint32_t(5)); }); });
return undefined;
}
// function 190198
Value w22971(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121670 = c[0]; 
(void)({ const Value t298148 = p2_121670; ({ const Value t298149[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t298148, NM(239), SITE(201195), t298149, uint32_t(4)); }); });
(void)({ const Value t298150 = p2_121670; ({ const Value t298151[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(18312), G.INK22_6575, Value(0.03)}; invoke(t298150, NM(61), SITE(201196), t298151, uint32_t(7)); }); });
(void)({ const Value t298152 = p2_121670; ({ const Value t298153[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(18115), G.INK22_6575, Value(0.02)}; invoke(t298152, NM(61), SITE(201197), t298153, uint32_t(7)); }); });
return undefined;
}
// function 190368
Value w22991(const Call& c) { Globals& G = *now_; (void)c;   const Value w_121722 = c.fn->held_()[0]; const Value k_121726 = c.fn->held_()[1]; const Value o_121724 = c.fn->held_()[2];  Value p2_121727 = c[0]; 
(void)({ Arr* t298308 = array(4); t298308->push(p2_121727); t298308->push(Value((num(w_121722) / num(k_121726)))); t298308->push(Value(0.12)); spread(t298308, ({ const Value t298309 = get(o_121724, NM(2516), SITE(201275)); truthy(t298309) ? t298309 : Value(array()); })); const Value t298308r = call(G.hills4_6584, undefined, t298308->a, uint32_t(t298308->n)); keep(t298308); t298308r; });
(void)({ const Value t298310[] = {p2_121727, Value((num(w_121722) / num(k_121726))), Value(0.08), get(o_121724, NM(552), SITE(201276))}; call(G.trees2_6585, undefined, t298310, uint32_t(4)); });
return undefined;
}
// link 190394
Value w22995(const Call& c) { (void)c;     Value p_121745 = c[0]; Value w_121746 = c[1]; Value h4_121747 = c[2]; Value t298341 = c[3]; if (t298341.undef()) t298341 = TX(18398); Value c2_121748 = t298341; 
(void)({ const Value t298342 = c2_121748; set(get(p_121745, NM(7), SITE(201284)), NM(289), t298342, SITE(201285)); t298342; });
(void)({ Value t298346 = get(p_121745, NM(7), SITE(201287)); ({ const Value t298345 = ({ const Value t298343 = p_121745; ({ const Value t298344[] = {Value(0.006)}; invoke(t298343, NM(4), SITE(201286), t298344, uint32_t(1)); }); }); set(t298346, NM(290), t298345, SITE(201288)); t298345; }); });
(void)({ const Value t298347 = get(p_121745, NM(7), SITE(201289)); invoke(t298347, NM(119), SITE(201290), nullptr, uint32_t(0)); });
{ double a2_121749 = (-num(h4_121747));
for (; ({ double t298349 = a2_121749; less(Value(t298349), add(w_121746, h4_121747), 0); }); (void)(a2_121749 = (a2_121749 + 0.135))) {
{
(void)({ const Value t298350 = get(p_121745, NM(7), SITE(201291)); ({ const Value t298351[] = {Value(a2_121749), Value(0.0)}; invoke(t298350, NM(326), SITE(201292), t298351, uint32_t(2)); }); });
(void)({ const Value t298352 = get(p_121745, NM(7), SITE(201293)); ({ const Value t298353[] = {add(Value(a2_121749), h4_121747), h4_121747}; invoke(t298352, NM(276), SITE(201294), t298353, uint32_t(2)); }); });
(void)({ const Value t298354 = get(p_121745, NM(7), SITE(201295)); ({ const Value t298355[] = {add(Value(a2_121749), h4_121747), Value(0.0)}; invoke(t298354, NM(326), SITE(201296), t298355, uint32_t(2)); }); });
(void)({ const Value t298356 = get(p_121745, NM(7), SITE(201297)); ({ const Value t298357[] = {Value(a2_121749), h4_121747}; invoke(t298356, NM(276), SITE(201298), t298357, uint32_t(2)); }); });
}
} }
(void)({ const Value t298358 = get(p_121745, NM(7), SITE(201299)); invoke(t298358, NM(291), SITE(201300), nullptr, uint32_t(0)); });
return undefined;
}
// function 190507
Value w23027(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121848 = c[0]; 
(void)({ const Value t298545 = p2_121848; ({ const Value t298546[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4381), G.INK22_6575, Value(0.02)}; invoke(t298545, NM(61), SITE(201383), t298546, uint32_t(7)); }); });
(void)({ const Value t298547 = p2_121848; ({ const Value t298548[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18445), G.INK22_6575, Value(0.01)}; invoke(t298547, NM(61), SITE(201384), t298548, uint32_t(7)); }); });
(void)({ const Value t298549 = p2_121848; ({ const Value t298550[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_6575, Value(0.012)}; invoke(t298549, NM(275), SITE(201385), t298550, uint32_t(7)); }); });
return undefined;
}
// function 190670
Value w23059(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121952 = c[0]; 
(void)({ const Value t298849 = p3_121952; ({ const Value t298850[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_6575, Value(0.026)}; invoke(t298849, NM(275), SITE(201523), t298850, uint32_t(7)); }); });
(void)({ const Value t298851 = p3_121952; ({ const Value t298852[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(18153), Value(0.018)}; invoke(t298851, NM(275), SITE(201524), t298852, uint32_t(7)); }); });
(void)({ const Value t298853 = p3_121952; ({ const Value t298854[] = {TX(18500), TX(18153), G.INK22_6575, Value(0.003)}; invoke(t298853, NM(550), SITE(201525), t298854, uint32_t(4)); }); });
(void)({ const Value t298855 = p3_121952; ({ const Value t298856[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(18153), Value(0.026)}; invoke(t298855, NM(570), SITE(201526), t298856, uint32_t(3)); }); });
(void)({ const Value t298857 = p3_121952; ({ const Value t298858[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18501), G.INK22_6575, Value(0.002)}; invoke(t298857, NM(549), SITE(201527), t298858, uint32_t(7)); }); });
(void)({ const Value t298859 = p3_121952; ({ const Value t298860[] = {Value(0.0), Value(0.17), Value(0.013), TX(18501)}; invoke(t298859, NM(171), SITE(201528), t298860, uint32_t(4)); }); });
return undefined;
}
// live 190762
Value w23080(const Call& c) { Globals& G = *now_; (void)c;     Value p_122019 = c[0]; Value t_122020 = c[1]; Value q3_122021 = c[2]; 
bool old3_122022 = equal(get(q3_122021, NM(91), SITE(201581)), TX(15319)); double b_122023 = (num(({ const Value t298987[] = {q3_122021, Value(1.12)}; call(G.pit2_6623, undefined, t298987, uint32_t(2)); })) - 0.1); double need3_122024 = (old3_122022 ? 0.0 : (num(t_122020) * 6.0)); bool look7_122025 = (equal(get(q3_122021, NM(1128), SITE(201582)), TX(14994)) && less(({ const Value t298988[] = {q3_122021, t_122020}; call(G.now3_6625, undefined, t298988, uint32_t(2)); }), Value(5.0), 0));
(void)f6771(p_122019, TX(14929), ((old3_122022 || look7_122025) ? 1.5 : 1.28), Value((b_122023 - 0.02)), 1.0, made(SHAPE(3194), {t_122020, TX(1375), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t298989[] = {Value(need3_122024)}; call(G.sin12_6578, undefined, t298989, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t298990[] = {Value(need3_122024)}; call(G.cos11_6579, undefined, t298990, uint32_t(1)); })))))}), TX(5016), TX(5016), Value(function(w23081, "what", 2, {}, 2)), ({ const Value t298991 = q3_122021; ({ const Value t298992[] = {TX(14929), t_122020}; invoke(t298991, NM(2503), SITE(201583), t298992, uint32_t(2)); }); }), ((old3_122022 && !truthy(({ const Value t298993 = q3_122021; ({ const Value t298994[] = {TX(14929), t_122020}; invoke(t298993, NM(2503), SITE(201584), t298994, uint32_t(2)); }); }))) ? TX(2) : TX(3002)), Value(((old3_122022 || look7_122025) ? (-1.0) : 1.0))}));
(void)f6771(p_122019, TX(2650), 0.52, Value(b_122023), 1.12, made(SHAPE(3195), {t_122020, TX(1375), listed({Value(0.2), Value((-0.34))}), Value(function(w23082, "what", 2, {}, 2)), ({ const Value t298995 = q3_122021; ({ const Value t298996[] = {TX(2650), t_122020}; invoke(t298995, NM(2503), SITE(201585), t298996, uint32_t(2)); }); }), ((old3_122022 && !truthy(get(q3_122021, NM(1128), SITE(201586)))) ? TX(3002) : TX(2)), (equal(get(q3_122021, NM(1128), SITE(201587)), TX(1320)) ? TX(4957) : (old3_122022 ? TX(4956) : TX(2))), Value((old3_122022 ? 1.0 : 0.0))}));
(void)({ const Value t298997[] = {p_122019, t_122020, Value((0.52 + 0.36)), Value((b_122023 - 0.28)), Value(3.0)}; call(G.steam3_6538, undefined, t298997, uint32_t(5)); });
(void)({ const Value t298998 = p_122019; ({ const Value t298999[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_122021, NM(542), SITE(201588))) * 0.13)), (truthy(get(q3_122021, NM(267), SITE(201589))) ? TX(18517) : TX(18517)), G.INK22_6575, Value(0.0), Value(0.004)}; invoke(t298998, NM(61), SITE(201590), t298999, uint32_t(8)); }); });
(void)({ const Value t299000 = p_122019; ({ const Value t299001[] = {Value((-0.1)), Value(((num(get(q3_122021, NM(542), SITE(201591))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4785), Value(0.0)}; invoke(t299000, NM(61), SITE(201592), t299001, uint32_t(6)); }); });
return undefined;
}
// function 190879
Value w23107(const Call& c) { Globals& G = *now_; (void)c;     Value p_122100 = c[0]; Value w_122101 = c[1]; Value h4_122102 = c[2]; 
(void)({ const Value t299180 = p_122100; ({ const Value t299181[] = {Value((-0.1)), Value((-0.1)), add(w_122101, Value(0.2)), add(h4_122102, Value(0.2)), TX(4922), Value(0.0)}; invoke(t299180, NM(61), SITE(201683), t299181, uint32_t(6)); }); });
{ double i_122103 = 0.0;
for (; (i_122103 < 7.0); (i_122103 = (i_122103 + 1.0))) {
(void)({ const Value t299183 = p_122100; ({ const Value t299184[] = {listed({listed({Value((0.12 * i_122103)), add(h4_122102, Value(0.1))}), listed({Value(({ double t299186 = ((0.12 * i_122103) - 0.1); (t299186 + (0.06 * num(({ const Value t299185[] = {Value(i_122103), Value(1.0)}; call(G.hash_268, undefined, t299185, uint32_t(2)); })))); })), Value((-0.1))})}), TX(18540), Value(0.006)}; invoke(t299183, NM(117), SITE(201684), t299184, uint32_t(3)); }); });
} }
return undefined;
}
// what 190904
Value w23113(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122119 = c[0]; 
return ({ const Value t299219 = p2_122119; ({ const Value t299220[] = {TX(18547), TX(18548), G.INK22_6575, Value(0.004)}; invoke(t299219, NM(550), SITE(201701), t299220, uint32_t(4)); }); });
}
// laughnear 191090
Value w23149(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122230 = c[0]; 
return ({ const Value t299494[] = {Value(1.7), Value(0.0), Value(function(w23150, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(5031), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w23151, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299494, uint32_t(4)); });
}
// talk 191293
Value w23191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122341 = c[0]; Value t_122342 = c[1]; 
return Value((equal(get(self, NM(425), SITE(202010)), who3_122341) && less(t_122342, get(self, NM(1081), SITE(202011)), 0)));
}
// grid 191720
Value w23265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122555 = c[0]; 
Value V5_122556 = get(self, NM(296), SITE(202751)); Value h4_122557 = get(self, NM(140), SITE(202752)); Value f3_122558 = ({ const Value t300494 = self; ({ const Value t300495[] = {get(V5_122556, NM(103), SITE(202753))}; invoke(t300494, NM(1558), SITE(202754), t300495, uint32_t(1)); }); }); Value home2_122559 = element(get(element(get(v_122555, NM(2171), SITE(202755)), 0.0), NM(2168), SITE(202756)), 0.0);
return made(SHAPE(3223), {get(v_122555, NM(107), SITE(202757)), get(v_122555, NM(1635), SITE(202758)), ({ const Value t300514 = listed({({ const Value t300496 = self; ({ const Value t300497[] = {v_122555, TX(2396), made(SHAPE(3224), {({ const Value t300498 = get(f3_122558, NM(2589), SITE(202759)); ({ const Value t300499[] = {Value(function(w23266, "", 2, {f3_122558}, 2))}; invoke(t300498, NM(16), SITE(202760), t300499, uint32_t(1)); }); })})}; invoke(t300496, NM(1961), SITE(202761), t300497, uint32_t(3)); }); }), glue({TX(18673), ({ const Value t300500[] = {get(v_122555, NM(39), SITE(202762))}; call(h4_122557, undefined, t300500, uint32_t(1)); }), TX(2803)}), ({ const Value t300501 = self; ({ const Value t300502[] = {get(v_122555, NM(2202), SITE(202763))}; invoke(t300501, NM(2236), SITE(202764), t300502, uint32_t(1)); }); }), glue({TX(18668), ({ const Value t300505 = ({ const Value t300503 = get(f3_122558, NM(2589), SITE(202765)); ({ const Value t300504[] = {Value(function(w23267, "", 2, {self}, 2))}; invoke(t300503, NM(16), SITE(202766), t300504, uint32_t(1)); }); }); ({ const Value t300506[] = {TX(2)}; invoke(t300505, NM(17), SITE(202767), t300506, uint32_t(1)); }); }), TX(2848)}), glue({TX(18668), ({ const Value t300507 = self; ({ const Value t300508[] = {v_122555, get(f3_122558, NM(502), SITE(202768))}; invoke(t300507, NM(16), SITE(202769), t300508, uint32_t(2)); }); }), ({ const Value t300509 = self; ({ const Value t300510[] = {get(v_122555, NM(2233), SITE(202770)), Value(less(lengthOf(get(v_122555, NM(2233), SITE(202771)), SITE(202772)), Value(3.0), 0))}; invoke(t300509, NM(2258), SITE(202773), t300510, uint32_t(2)); }); }), TX(2848)}), ({ const Value t300511 = self; invoke(t300511, NM(2596), SITE(202774), nullptr, uint32_t(0)); }), glue({TX(18668), ({ const Value t300512 = V5_122556; ({ const Value t300513[] = {home2_122559}; invoke(t300512, NM(1494), SITE(202775), t300513, uint32_t(1)); }); }), TX(2848)})}); ({ const Value t300515[] = {TX(2)}; invoke(t300514, NM(17), SITE(202776), t300515, uint32_t(1)); }); }), TX(18700)});
}
// houses2 191815
Value w23282(const Call& c) { Globals& G = *now_; (void)c;     Value p_122645 = c[0]; Value a2_122646 = c[1]; Value y_122647 = c[2]; Value s2_122648 = c[3]; Value n3_122649 = c[4]; Value o_122650 = c[5]; 
{ double i_122651 = 0.0;
for (; less(Value(i_122651), n3_122649, 0); (i_122651 = (i_122651 + 1.0))) {
{
Value x_122652 = add(a2_122646, Value(((i_122651 * 0.66) * num(s2_122648)))); double h4_122653 = ((0.42 + (0.16 * num(({ const Value t300678[] = {Value(61.0), Value(i_122651)}; call(G.hash_268, undefined, t300678, uint32_t(2)); })))) * num(s2_122648)); Value c2_122654 = ({ Value t300679 = listed({TX(18735), TX(18736), TX(18737)}); element(t300679, Jmod(i_122651, 3.0)); });
(void)({ const Value t300680 = p_122645; ({ const Value t300681[] = {x_122652, y_122647, Value((0.6 * num(s2_122648))), Value(h4_122653), c2_122654, TX(18738), Value(0.01)}; invoke(t300680, NM(61), SITE(202916), t300681, uint32_t(7)); }); });
(void)({ const Value t300682 = p_122645; ({ const Value t300683[] = {listed({listed({Value((num(x_122652) - (0.05 * num(s2_122648)))), add(y_122647, Value(h4_122653))}), listed({add(x_122652, Value((0.65 * num(s2_122648)))), add(y_122647, Value(h4_122653))}), listed({add(x_122652, Value((0.3 * num(s2_122648)))), ({ Value t300684 = add(y_122647, Value(h4_122653)); add(t300684, Value((0.34 * num(s2_122648)))); })})}), ({ const Value t300685 = get(o_122650, NM(565), SITE(202917)); truthy(t300685) ? t300685 : TX(18739); }), TX(18740), Value(0.01)}; invoke(t300682, NM(124), SITE(202918), t300683, uint32_t(4)); }); });
for (Walk t300686(listed({Value(0.1), Value(0.36)})); t300686.next();) { Value q2_122655 = t300686.now();
(void)({ const Value t300687 = p_122645; ({ const Value t300688[] = {add(x_122652, Value((num(q2_122655) * num(s2_122648)))), add(y_122647, Value((h4_122653 * 0.42))), Value((0.12 * num(s2_122648))), Value((0.15 * num(s2_122648))), (equal(get(o_122650, NM(488), SITE(202919)), Value(6.0)) ? TX(18741) : TX(18742)), Value(0.0)}; invoke(t300687, NM(61), SITE(202920), t300688, uint32_t(6)); }); });
}
if (truthy(get(o_122650, NM(4458), SITE(202921)))) {
{
(void)({ const Value t300689 = p_122645; ({ const Value t300690[] = {listed({listed({x_122652, add(y_122647, Value((h4_122653 * 0.78)))}), listed({add(x_122652, Value((0.6 * num(s2_122648)))), add(y_122647, Value((h4_122653 * 0.78)))})}), TX(18743), Value((0.022 * num(s2_122648)))}; invoke(t300689, NM(117), SITE(202922), t300690, uint32_t(3)); }); });
(void)({ const Value t300691 = p_122645; ({ const Value t300692[] = {listed({listed({add(x_122652, Value((0.3 * num(s2_122648)))), y_122647}), listed({add(x_122652, Value((0.3 * num(s2_122648)))), add(y_122647, Value(h4_122653))})}), TX(18743), Value((0.022 * num(s2_122648)))}; invoke(t300691, NM(117), SITE(202923), t300692, uint32_t(3)); }); });
(void)({ const Value t300693 = p_122645; ({ const Value t300694[] = {listed({listed({add(x_122652, Value(0.02)), add(y_122647, Value(0.02))}), listed({add(x_122652, Value((0.3 * num(s2_122648)))), add(y_122647, Value((h4_122653 * 0.78)))})}), TX(18743), Value((0.016 * num(s2_122648)))}; invoke(t300693, NM(117), SITE(202924), t300694, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// live 192390
Value w23384(const Call& c) { Globals& G = *now_; (void)c;     Value p_122981 = c[0]; Value t_122982 = c[1]; 
(void)({ const Value t301428 = p_122981; ({ const Value t301429[] = {listed({listed({Value(3.7), Value(5.0)}), listed({Value(3.7), Value(2.62)})}), TX(5932), Value(0.015)}; invoke(t301428, NM(117), SITE(203217), t301429, uint32_t(3)); }); });
(void)({ const Value t301430 = p_122981; ({ const Value t301431[] = {listed({listed({Value(3.45), Value(2.46)}), listed({Value(3.95), Value(2.46)}), listed({Value(3.82), Value(2.64)}), listed({Value(3.58), Value(2.64)})}), TX(18151), G.INK23_6658, Value(0.012)}; invoke(t301430, NM(124), SITE(203218), t301431, uint32_t(4)); }); });
(void)({ const Value t301432[] = {p_122981, Value(5.0), TX(3154), made(SHAPE(3091), {t_122982, Value((-1.0)), (less(t_122982, Value(2.4), 0) ? TX(1209) : (less(t_122982, Value(4.6), 0) ? TX(1442) : TX(4997)))})}; call(G.man2_6530, undefined, t301432, uint32_t(4)); });
(void)({ const Value t301433 = p_122981; ({ const Value t301434[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.85), Value(1.5)})}), TX(17915), Value(0.04)}; invoke(t301433, NM(570), SITE(203219), t301434, uint32_t(3)); }); });
(void)({ const Value t301435 = p_122981; ({ const Value t301436[] = {listed({listed({Value(6.4), Value(0.0)}), listed({Value(6.8), Value(0.0)}), listed({Value(6.68), Value(0.28)}), listed({Value(6.54), Value(0.28)})}), TX(4161)}; invoke(t301435, NM(124), SITE(203220), t301436, uint32_t(2)); }); });
return undefined;
}
// function 193149
Value w23571(const Call& c) { (void)c;     Value q2_123370 = c[0]; 
return element(q2_123370, 0.0);
}
// easy 194799
Value w23796(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S43_6763, NM(2537), SITE(206270)), NM(766), SITE(206271)), Value(2.0), 0));
}
// auto2 194816
Value w23799(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t304460; t304460 = ({ const Value t304461 = get(G.S43_6763, NM(1137), SITE(206278)); if (t304461.none()) goto L304459; get(t304461, NM(411), SITE(206279)); }); L304459: t304460; }))));
}
// at19 195314
Value f23885(Value v_123808, Value q2_123801) { 
return ({ const Value t304860 = get(q2_123801, NM(117), SITE(206627)); ({ const Value t304861[] = {Value(function(w23886, "", 1, {v_123808}, 2))}; invoke(t304860, NM(208), SITE(206628), t304861, uint32_t(1)); }); });
}
// rollOf 196533
Value w24134(const Call& c) { Globals& G = *now_; (void)c;     Value e_124100 = c[0]; 
{ Value p_124101 = ({ Value t306310; t306310 = ({ const Value t306311 = e_124100; if (t306311.none()) goto L306309; get(t306311, NM(4426), SITE(207884)); }); L306309: t306310; });
for (; truthy(({ const Value t306313 = p_124101; !truthy(t306313) ? t306313 : Value(({ Value t306312 = p_124101; !equal(t306312, G.body2_6737); })); })); (void)(p_124101 = get(p_124101, NM(4426), SITE(207883)))) {
if (truthy(({ const bool t306318 = ({ Value t306314 = get(p_124101, NM(4453), SITE(207885)); less(t306314, add(get(p_124101, NM(3882), SITE(207886)), Value(2.0)), 1); }); !t306318 ? Value(t306318) : ({ const Value t306315 = regex(TX(19774), ""); ({ const Value t306316[] = {get(({ const Value t306317[] = {p_124101}; call(global(NM(2643), SITE(207887)), undefined, t306317, uint32_t(1)); }), NM(4515), SITE(207888))}; invoke(t306315, NM(72), SITE(207889), t306316, uint32_t(1)); }); }); }))) {
return p_124101;
}
} }
return null;
}
// function 197925
Value w24278(const Call& c) { (void)c;     Value w_124260 = c[0]; 
Value f3_124261 = ({ const Value t307008[] = {TX(19820), glue({TX(19821), ({ const Value t307009[] = {add(add(TX(19822), w_124260), TX(19823)), TX(13947)}; construct(global(NM(3561), SITE(208489)), t307009, uint32_t(2)); }), TX(22)}), made(SHAPE(3300), {w_124260})}; construct(global(NM(4523), SITE(208490)), t307008, uint32_t(3)); });
(void)({ const Value t307010 = get(global(NM(4522), SITE(208491)), NM(4424), SITE(208492)); ({ const Value t307011[] = {f3_124261}; invoke(t307010, NM(307), SITE(208493), t307011, uint32_t(1)); }); });
return ({ const Value t307012 = f3_124261; invoke(t307012, NM(818), SITE(208494), nullptr, uint32_t(0)); });
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f15, "leafwork.js:27 stem2"},
{(const void*)w19, "leafwork.js:28 function"},
{(const void*)f25, "leafwork.js:35 on14"},
{(const void*)w104, "traffic.js:53 front"},
{(const void*)w214, "bones.js:90 function"},
{(const void*)w231, "carpipes.js:26 function"},
{(const void*)f343, "carart.js:1597 disc2"},
{(const void*)w359, "carart.js:1644 function"},
{(const void*)f656, "bends.js:13 off3"},
{(const void*)w881, "roaddrivers.js:69 function"},
{(const void*)w1042, "figure.js:214 pad"},
{(const void*)w1050, "figure.js:215 crate"},
{(const void*)w1084, "fauna.js:193 function"},
{(const void*)f1100, "fauna.js:273 fowl"},
{(const void*)f1150, "nature.js:8 natural"},
{(const void*)g1507, "stationlocal.js:162 function"}, {(const void*)w1507, "stationlocal.js:162 function"},
{(const void*)w1545, "stationwild.js:19 function"},
{(const void*)w1596, "stationwild.js:42 function"},
{(const void*)g1746, "stationrest.js:74 function"}, {(const void*)w1746, "stationrest.js:74 function"},
{(const void*)w1864, "stationmoon.js:30 function"},
{(const void*)w1880, "stationmoon.js:33 function"},
{(const void*)f1954, "roadposts.js:22 stone2"},
{(const void*)f2088, "roadcut.js:40 blob3"},
{(const void*)w2199, "roadpaint.js:87 function"},
{(const void*)f2223, "light.js:64 tab"},
{(const void*)f2277, "roadview.js:284 lane_"},
{(const void*)w2367, "roadview.js:505 function"},
{(const void*)w2435, "roadview.js:627 r"},
{(const void*)f2439, "roadview.js:634 at19"}, {(const void*)w2439, "roadview.js:634 at19"},
{(const void*)w2524, "roadview.js:809 function"},
{(const void*)w2659, "roadview.js:366 function"},
{(const void*)w2684, "roadview.js:840 function"},
{(const void*)w2779, "nevadaview.js:116 function"},
{(const void*)w2865, "nevadaland.js:118 function"},
{(const void*)w3036, "stalls.js:27 function"},
{(const void*)f3099, "asiaview.js:146 h4"},
{(const void*)w3205, "asiaplaces.js:137 function"},
{(const void*)f3257, "asiabazaar.js:43 shophouse"},
{(const void*)f3265, "floridaview.js:75 coastline"},
{(const void*)w3317, "floridaview.js:346 function"},
{(const void*)w3384, "moonlock.js:54 function"},
{(const void*)f3516, "mooncity.js:140 flood"}, {(const void*)w3516, "mooncity.js:140 flood"},
{(const void*)w3577, "mooncity.js:212 function"},
{(const void*)f3584, "mooncity.js:229 pond"},
{(const void*)f3622, "moonsky.js:39 earth"},
{(const void*)w3653, "moonlockview.js:89 function"},
{(const void*)w3655, "moonlockview.js:90 function"},
{(const void*)f3731, "dreamview.js:169 fronts13"}, {(const void*)w3731, "dreamview.js:169 fronts13"},
{(const void*)f3754, "japankit.js:140 paddies2"},
{(const void*)f3755, "japankit.js:141 hi"},
{(const void*)f3779, "japankit.js:174 X2"},
{(const void*)f3783, "japankit.js:179 put7"},
{(const void*)f4001, "japanroad.js:25 lampfall"},
{(const void*)f4078, "bridges.js:16 e"},
{(const void*)w4156, "earth.js:84 function"},
{(const void*)f4195, "earth.js:129 facet"},
{(const void*)f4211, "gorge.js:41 r4"}, {(const void*)w4211, "gorge.js:41 r4"},
{(const void*)f4262, "sown.js:11 r4"},
{(const void*)w4308, "craters.js:10 function"},
{(const void*)w4463, "sites.js:318 function"},
{(const void*)w4637, "form3.js:153 function"},
{(const void*)f4798, "storypeople.js:24 P15"},
{(const void*)w4818, "meet.js:10 heading"},
{(const void*)f4848, "meet.js:17 at19"},
{(const void*)w4998, "scene.js:31 function"},
{(const void*)f5020, "skin.js:18 sy"},
{(const void*)w5162, "solid.js:81 function"},
{(const void*)w5187, "solid.js:95 function"},
{(const void*)f5205, "solid.js:116 leaf4"},
{(const void*)f5313, "pools.js:19 splashes"},
{(const void*)f5353, "scene.js:105 foot6"}, {(const void*)w5353, "scene.js:105 foot6"},
{(const void*)w5425, "rival.js:14 function"},
{(const void*)f5534, "heat.js:27 coats2"},
{(const void*)w5537, "heat.js:28 function"},
{(const void*)w5571, "builder.js:104 function"},
{(const void*)f5687, "story.js:530 n3"}, {(const void*)w5687, "story.js:530 n3"},
{(const void*)f5714, "careerroad.js:21 wrecks"}, {(const void*)w5714, "careerroad.js:21 wrecks"},
{(const void*)w5729, "careerroad.js:33 function"},
{(const void*)w5730, "careerroad.js:33 function"},
{(const void*)w5870, "career.js:695 function"},
{(const void*)w5969, "career.js:929 function"},
{(const void*)w5985, "career.js:934 function"},
{(const void*)f6215, "shopollie.js:152 engine2"}, {(const void*)w6215, "shopollie.js:152 engine2"},
{(const void*)w6242, "shopdrive.js:38 function"},
{(const void*)f6433, "shopshed.js:222 smells"}, {(const void*)w6433, "shopshed.js:222 smells"},
{(const void*)w6452, "shopshed.js:240 function"},
{(const void*)w6468, "shopshed.js:259 view"},
{(const void*)f6535, "shoppaint.js:43 scene3"}, {(const void*)w6535, "shoppaint.js:43 scene3"},
{(const void*)w6580, "shopacts.js:56 function"},
{(const void*)w6609, "shopacts.js:96 at"},
{(const void*)w6672, "shopdeal.js:26 function"},
{(const void*)f6674, "shopdeal.js:27 at19"},
{(const void*)w6705, "shopdeal.js:113 function"},
{(const void*)w6759, "shopfilm.js:51 function"},
{(const void*)f6768, "lastweek.js:14 planOf3"},
{(const void*)f6894, "main.js:649 bare5"},
{(const void*)w6913, "main.js:806 function"},
{(const void*)w7066, "draw.js:253 setCar"},
{(const void*)w7081, "draw.js:261 few"},
{(const void*)w7136, "draw.js:356 function"},
{(const void*)f7160, "dials2.js:15 spot7"},
{(const void*)w7194, "dials2.js:94 back"},
{(const void*)f7273, "dials2.js:310 tape2"},
{(const void*)w7278, "dials2.js:323 function"},
{(const void*)w7460, "dials.js:196 back"},
{(const void*)w7478, "dials.js:256 back"},
{(const void*)w7501, "dials.js:308 back"},
{(const void*)w7525, "dials.js:366 function"},
{(const void*)w7620, "dials.js:496 bare"},
{(const void*)w7638, "dials.js:551 function"},
{(const void*)w7770, "clocks.js:275 function"},
{(const void*)w7838, "report.js:47 function"},
{(const void*)w7881, "leafwork.js:73 massOf"},
{(const void*)w7933, "motion.js:132 edges"},
{(const void*)w7936, "shelter.js:8 warm"},
{(const void*)w7939, "shelter.js:17 noon"},
{(const void*)w7943, "keysigns.js:3 letter"},
{(const void*)w7984, "loads.js:8 isLoaded"},
{(const void*)w8029, "threewheel.js:14 rod"},
{(const void*)w8053, "threewheel.js:48 function"},
{(const void*)w8064, "threewheel.js:65 function"},
{(const void*)w8099, "traffic.js:79 nose"},
{(const void*)w8103, "traffic.js:87 back"},
{(const void*)w8132, "traffic.js:141 face"},
{(const void*)w8168, "traffic.js:223 nose"},
{(const void*)w8178, "traffic.js:237 function"},
{(const void*)w8388, "traffic.js:609 lid"},
{(const void*)w8654, "carart.js:1481 archOf"},
{(const void*)w8655, "carart.js:1482 panes"},
{(const void*)w8721, "young.js:27 vent2"},
{(const void*)w8731, "young.js:118 draw"},
{(const void*)w8746, "young.js:301 front"},
{(const void*)w8805, "bikes.js:23 tyre2"},
{(const void*)w8850, "street.js:11 band3"},
{(const void*)f8885, "street.js:318 p"},
{(const void*)w8889, "street.js:356 bonnet"},
{(const void*)w8919, "icons.js:7 el"},
{(const void*)w8949, "icons.js:251 rear"},
{(const void*)w9015, "cars3.js:106 rear"},
{(const void*)w9063, "cars2.js:121 bonnet"},
{(const void*)f9215, "room.js:12 D11"},
{(const void*)w9258, "room.js:68 function"},
{(const void*)w9277, "street.js:5 opener"},
{(const void*)f9479, "townside.js:60 line10"},
{(const void*)w9612, "germanyview.js:86 function"},
{(const void*)f9623, "germanyview.js:91 hi"},
{(const void*)w9634, "germanyview.js:127 hives"},
{(const void*)f9708, "germanydom.js:66 poly2"},
{(const void*)w9733, "pumproofs.js:20 h"},
{(const void*)w9948, "alpsview.js:170 kites"},
{(const void*)w10007, "germanysights.js:110 sailboats"},
{(const void*)f10062, "germanyland.js:37 tr"},
{(const void*)f10079, "germanyland.js:57 mat5"}, {(const void*)w10079, "germanyland.js:57 mat5"},
{(const void*)w10239, "europe.js:62 species"},
{(const void*)w10244, "bends.js:9 rampOf"},
{(const void*)w10252, "road.js:230 snowAt"},
{(const void*)w10264, "groves.js:45 tarAt"},
{(const void*)w10268, "meadow.js:10 function"},
{(const void*)w10273, "meadow.js:29 mown"},
{(const void*)w10340, "roadcars.js:91 nameOf"},
{(const void*)f10361, "roadhorn.js:36 now4"},
{(const void*)w10472, "roadclose.js:91 constructor"},
{(const void*)w10508, "roadroom.js:22 lag"},
{(const void*)w10595, "roadhand.js:182 function"},
{(const void*)w10709, "traffic.js:156 stays"},
{(const void*)w10776, "roadage.js:76 function"},
{(const void*)w10867, "figure.js:14 pocket"},
{(const void*)w10930, "figure.js:78 punch"},
{(const void*)w10947, "figure.js:95 write"},
{(const void*)w10976, "figure.js:124 board"},
{(const void*)w11004, "fauna.js:108 reach_"},
{(const void*)w11114, "roadyard.js:24 yardLamps"},
{(const void*)w11347, "stationrest.js:29 function"},
{(const void*)w11355, "stationrest.js:34 wc"},
{(const void*)g11441, "stationplays.js:119 function"}, {(const void*)w11441, "stationplays.js:119 function"},
{(const void*)g11448, "stationplays.js:124 function"}, {(const void*)w11448, "stationplays.js:124 function"},
{(const void*)w11464, "pets.js:3 L4"},
{(const void*)w11531, "stationlife.js:108 snd"},
{(const void*)w11545, "stationlife.js:129 step"},
{(const void*)w11574, "stationlife.js:174 wide"},
{(const void*)w11736, "africabeasts.js:121 tint2"},
{(const void*)w11760, "roadherd.js:58 word"},
{(const void*)w11811, "shopthings.js:1 hoistHook"},
{(const void*)w11822, "shopthings.js:1 pan"},
{(const void*)w11853, "cloudpaint.js:64 function"},
{(const void*)w11862, "cloudpaint.js:106 med"},
{(const void*)w11904, "cloudpaint.js:201 function"},
{(const void*)w11935, "clouds.js:157 make6"},
{(const void*)w11944, "clouds.js:176 drop"},
{(const void*)w12006, "wild.js:10 when"},
{(const void*)w12047, "wild.js:80 draw"},
{(const void*)w12094, "weatherview.js:5 pass"},
{(const void*)f12153, "weatherview.js:161 pale2"},
{(const void*)w12161, "shopthings.js:16 P22"},
{(const void*)w12241, "shopthings.js:121 function"},
{(const void*)w12300, "shopwrecks.js:86 function"},
{(const void*)w12436, "light.js:196 halfOf2"},
{(const void*)w12523, "roadview.js:190 airOf"},
{(const void*)w12531, "alpssights.js:12 palm2"},
{(const void*)w12721, "alpsregions.js:41 function"},
{(const void*)w12753, "alpslittles.js:45 wrestling"},
{(const void*)w12801, "alps.js:65 dwarf"},
{(const void*)w12882, "nevadaview.js:194 crater"},
{(const void*)w12905, "nevadaview.js:235 function"},
{(const void*)w12946, "nevadaview.js:283 locals"},
{(const void*)w13029, "nevadaland.js:102 floors"},
{(const void*)w13144, "nevadasights.js:40 function"},
{(const void*)w13211, "nevadasights.js:117 shorehouses"},
{(const void*)w13534, "africaplants.js:35 thorn"},
{(const void*)w13554, "africaplants.js:35 karoobush"},
{(const void*)w13727, "africaview.js:52 mokoro"},
{(const void*)w13814, "africamarket.js:10 function"},
{(const void*)w13843, "africamarket.js:31 function"},
{(const void*)w13867, "africamarket.js:58 along"},
{(const void*)w14012, "asiaview.js:332 cranes"},
{(const void*)w14044, "asiaview.js:381 glow"},
{(const void*)w14137, "asiaplaces.js:191 function"},
{(const void*)w14143, "asiaplaces.js:197 function"},
{(const void*)w14158, "asiaplaces.js:212 monkeybridge"},
{(const void*)w14178, "asiaplaces.js:239 function"},
{(const void*)w14242, "africaplaces.js:146 boma"},
{(const void*)w14274, "africaplaces.js:182 function"},
{(const void*)w14290, "africaplaces.js:203 penguins"},
{(const void*)w14299, "africaplaces.js:213 function"},
{(const void*)w14407, "asiabazaar.js:25 bread"},
{(const void*)w14441, "asiabazaar.js:61 tree2"},
{(const void*)w14497, "asia.js:84 species"},
{(const void*)w14546, "floridaview.js:56 function"},
{(const void*)w14575, "floridaview.js:165 function"},
{(const void*)w14811, "floridaplaces.js:215 pirateship"},
{(const void*)w14836, "floridaplaces.js:240 tippedhouse"},
{(const void*)w14884, "floridaplaces.js:296 dockers"},
{(const void*)w14936, "florida.js:35 species"},
{(const void*)f15061, "moonstamp.js:62 r4"},
{(const void*)w15269, "moonlockview.js:18 hazard"},
{(const void*)w15309, "moonlockview.js:130 boardWord"},
{(const void*)w15382, "dreamview.js:23 who"},
{(const void*)w15470, "japankit.js:15 higan"},
{(const void*)w15509, "japankit.js:80 rope"},
{(const void*)w15525, "japankit.js:98 ajisai"},
{(const void*)w15545, "japankit.js:120 snowOn2"},
{(const void*)w15687, "japanplaces.js:66 trawlers"},
{(const void*)w15706, "japanplaces.js:81 function"},
{(const void*)w15717, "japanplaces.js:99 surf"},
{(const void*)w15802, "japanlittles.js:97 koi"},
{(const void*)w15823, "japanlittles.js:119 ama"},
{(const void*)w15950, "track.js:41 sum"},
{(const void*)w15991, "stamps.js:24 function"},
{(const void*)f16008, "stamps.js:49 see3"},
{(const void*)w16055, "earth.js:50 A_"},
{(const void*)w16183, "rails.js:49 bare"},
{(const void*)w16315, "sites.js:140 function"},
{(const void*)f16443, "close.js:19 see3"}, {(const void*)w16443, "close.js:19 see3"},
{(const void*)w16445, "close.js:19 function"},
{(const void*)w16447, "close.js:21 put"},
{(const void*)w16452, "close.js:23 function"},
{(const void*)w16471, "moon.js:23 function"},
{(const void*)w16479, "moon.js:30 plain"},
{(const void*)w16654, "moon.js:160 lanterns"},
{(const void*)w16677, "moon.js:167 function"},
{(const void*)w16862, "gate.js:12 lonely"},
{(const void*)w16950, "scene.js:116 function"},
{(const void*)w16979, "scene.js:175 lot"},
{(const void*)w17082, "scene.js:264 signSpot"},
{(const void*)w17125, "scene.js:297 function"},
{(const void*)w17213, "scene.js:424 pt"},
{(const void*)w17220, "scene.js:432 function"},
{(const void*)w17222, "scene.js:432 at19"},
{(const void*)w17261, "sky.js:29 reset"},
{(const void*)w17428, "mirror.js:5 function"},
{(const void*)w17574, "rubber.js:8 clear"},
{(const void*)w17636, "rear.js:5 hex10"},
{(const void*)w17643, "rear.js:34 glassOf"},
{(const void*)w17654, "hall.js:9 function"},
{(const void*)w17672, "view.js:18 snowy"},
{(const void*)w17840, "glass.js:16 drop"},
{(const void*)w17989, "scene.js:385 function"},
{(const void*)w18013, "scene.js:488 canopy"},
{(const void*)w18024, "scene.js:548 sail"},
{(const void*)w18119, "ride.js:11 wants"},
{(const void*)w18126, "ride.js:21 up"},
{(const void*)w18175, "strip.js:35 mood"},
{(const void*)w18190, "strip.js:89 function"},
{(const void*)f18200, "strip.js:104 dot4"},
{(const void*)w18221, "order.js:7 function"},
{(const void*)w18317, "rival.js:18 constructor"},
{(const void*)w18405, "rivals.js:63 constructor"},
{(const void*)w18427, "courses.js:41 function"},
{(const void*)w18474, "evening.js:48 guest"},
{(const void*)f18498, "evening.js:120 cell3"},
{(const void*)w18580, "crowd.js:260 function"},
{(const void*)w18591, "crowd.js:278 function"},
{(const void*)w18619, "surroundlife.js:17 function"},
{(const void*)w18681, "surroundlife.js:82 function"},
{(const void*)w18723, "surroundlife.js:126 function"},
{(const void*)w18804, "surroundlife.js:206 function"},
{(const void*)w18810, "surroundlife.js:208 function"},
{(const void*)w18994, "surround.js:190 home"},
{(const void*)w19007, "surround.js:221 join"},
{(const void*)w19017, "surround.js:229 function"},
{(const void*)w19062, "station.js:37 takes"},
{(const void*)w19064, "station.js:37 sounding"},
{(const void*)g19073, "station.js:42 load"}, {(const void*)w19073, "station.js:42 load"},
{(const void*)w19174, "radio.js:18 db3"},
{(const void*)w19330, "stage.js:63 floor"},
{(const void*)w19360, "stage.js:122 function"},
{(const void*)w19390, "venue.js:27 wander"},
{(const void*)w19440, "venue.js:107 function"},
{(const void*)w19449, "venue.js:119 function"},
{(const void*)w19693, "tour.js:45 depart"},
{(const void*)w19697, "tour.js:53 slope"},
{(const void*)w19746, "tour.js:163 function"},
{(const void*)w19922, "pad.js:36 function"},
{(const void*)w19931, "pad.js:50 function"},
{(const void*)w19954, "rumble.js:11 hit"},
{(const void*)w19968, "track.js:23 y"},
{(const void*)w20036, "yearday.js:4 monthOf"},
{(const void*)w20045, "story.js:22 sec4"},
{(const void*)w20066, "story.js:61 tease"},
{(const void*)w20149, "story.js:221 then"},
{(const void*)w20170, "story.js:253 lines"},
{(const void*)w20173, "story.js:259 act"},
{(const void*)w20201, "story.js:301 lines"},
{(const void*)w20204, "story.js:306 act"},
{(const void*)w20346, "career.js:14 function"},
{(const void*)w20463, "career.js:315 spare3"},
{(const void*)w20717, "career.js:652 net4"},
{(const void*)w20801, "career.js:974 function"},
{(const void*)w20831, "career.js:1012 function"},
{(const void*)w20863, "career.js:1024 function"},
{(const void*)w20892, "career.js:1044 function"},
{(const void*)w20929, "career.js:1072 par"},
{(const void*)w20990, "careerrun.js:94 tune"},
{(const void*)w21025, "shopyard.js:4 function"},
{(const void*)w21042, "shoprudy.js:65 function"},
{(const void*)w21083, "shopcar.js:19 page4"},
{(const void*)w21117, "shopmarta.js:40 function"},
{(const void*)w21198, "shopollie.js:13 rest3"},
{(const void*)w21371, "shophome.js:1 weeks"},
{(const void*)w21383, "shopdrive.js:1 plan"},
{(const void*)w21422, "shopdrive.js:67 function"},
{(const void*)w21603, "shopshed.js:58 function"},
{(const void*)w21670, "shopshed.js:154 function"},
{(const void*)w21692, "shopshed.js:244 wrecked"},
{(const void*)w21693, "shopshed.js:244 eased"},
{(const void*)w21725, "shopacts.js:170 gearbox"},
{(const void*)w21781, "shoplife.js:30 function"},
{(const void*)w22025, "shop.js:101 still"},
{(const void*)w22132, "shopdeal.js:81 pushed2"},
{(const void*)w22172, "shopbig.js:65 start"},
{(const void*)w22199, "shopfilm.js:44 next"},
{(const void*)w22239, "firstplaces.js:57 function"},
{(const void*)w22295, "firstplaces.js:155 sign"},
{(const void*)f22359, "firstevening.js:112 at19"},
{(const void*)w22550, "weekcard.js:35 block7"},
{(const void*)w22555, "weekcard.js:47 counter"},
{(const void*)w22613, "weekcard.js:110 cash"},
{(const void*)w22646, "weekcard.js:130 lend"},
{(const void*)w22803, "storyart.js:43 window_2"},
{(const void*)w22912, "storyart.js:120 function"},
{(const void*)w22971, "storyart.js:143 function"},
{(const void*)w22991, "storyart.js:160 function"},
{(const void*)w22995, "storyart.js:165 link"},
{(const void*)w23027, "storyart.js:181 function"},
{(const void*)w23059, "storyart.js:191 function"},
{(const void*)w23080, "storyart.js:199 live"},
{(const void*)w23107, "storyart.js:209 function"},
{(const void*)w23113, "storyart.js:210 what"},
{(const void*)w23149, "storyart.js:224 laughnear"},
{(const void*)w23191, "storyart.js:255 talk"},
{(const void*)w23265, "roadpages.js:46 grid"},
{(const void*)w23282, "roadcards.js:28 houses2"},
{(const void*)w23384, "roadcards.js:107 live"},
{(const void*)w23571, "careerview.js:250 function"},
{(const void*)w23796, "main.js:306 easy"},
{(const void*)w23799, "main.js:310 auto2"},
{(const void*)f23885, "main.js:398 at19"},
{(const void*)w24134, "main.js:607 rollOf"},
{(const void*)w24278, "makerwork.js:6 function"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
