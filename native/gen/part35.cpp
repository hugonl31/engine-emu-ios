#include "game.hpp"
// keep4 9149
Value f21(Value cx_8721, Value cy_8722, Value l_8723, Box* y02_8706, Value leafy_8702) { 
return ({ const Value t380 = l_8723; ({ const Value t381[] = {Value(function(w22, "", 1, {cx_8721, cy_8722, Value(reinterpret_cast<uint64_t>(y02_8706), 0), leafy_8702}, 2))}; invoke(t380, NM(16), SITE(203), t381, uint32_t(1)); }); });
}
// r4 10623
double f63(Box* s2_9130) { 
return (num((s2_9130->v = Value(Jmod((num(s2_9130->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w63(const Call& c) { (void)c; Box* s2_9130 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f63(s2_9130)); }
// n3 10793
Value f71(double x_9193, double z_9194, double c2_9187, double s2_9186) { 
return listed({Value(((x_9193 * c2_9187) + (z_9194 * s2_9186))), Value(0.0), Value(((z_9194 * c2_9187) - (x_9193 * s2_9186)))});
}
// front 11496
Value w104(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9380 = c.fn->held_()[0]; const Value low9_9384 = c.fn->held_()[1]; const Value s2_9381 = c.fn->held_()[2]; const Value open11_9385 = c.fn->held_()[3]; const double w_9383 = num(c.fn->held_()[4]); const Value near14_9387 = c.fn->held_()[5];  Value P15_9396 = c[0]; 
(void)({ const Value t1114 = P15_9396; ({ const Value t1115[] = {({ Value t1117 = element(get(q2_9380, NM(61), SITE(529)), 0.0); add(t1117, ({ const Value t1116 = get(q2_9380, NM(161), SITE(530)); truthy(t1116) ? t1116 : Value(0.0); })); }), element(get(q2_9380, NM(61), SITE(531)), 1.0), Value(({ Value t1119 = element(get(q2_9380, NM(61), SITE(532)), 2.0); (num(t1119) - num(({ const Value t1118 = get(q2_9380, NM(162), SITE(533)); truthy(t1118) ? t1118 : Value(0.0); }))); }))}; invoke(t1114, NM(150), SITE(534), t1115, uint32_t(3)); }); });
(void)({ const Value t1120[] = {P15_9396, Value(({ Value t1121 = element(get(q2_9380, NM(61), SITE(535)), 0.0); (num(t1121) - (num(element(get(q2_9380, NM(61), SITE(536)), 2.0)) * 0.3)); })), Value((num(low9_9384) - 5.0))}; call(G.below_459, undefined, t1120, uint32_t(3)); });
(void)({ const Value t1122 = P15_9396; ({ const Value t1123[] = {({ const Value t1124[] = {s2_9381}; call(G.shell_450, undefined, t1124, uint32_t(1)); })}; invoke(t1122, NM(116), SITE(537), t1123, uint32_t(1)); }); });
Value v_9397 = get(q2_9380, NM(163), SITE(538)); Value H7_9398 = get(q2_9380, NM(164), SITE(539));
if (truthy(H7_9398)) {
{
Value d2_9402 = ({ const Value t1125[] = {element(H7_9398, 0.0), element(H7_9398, 1.0), Value((num(element(v_9397, 0.0)) - 1.0)), element(H7_9398, 2.0), Value(6.0), ({ const Value t1126 = element(H7_9398, 3.0); truthy(t1126) ? t1126 : Value(0.0); }), Value(0.0)}; call(G.pan_447, undefined, t1125, uint32_t(7)); });
(void)({ const Value t1127 = P15_9396; ({ const Value t1128[] = {d2_9402, element(H7_9398, 0.0), element(v_9397, 0.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.25), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t1127, NM(127), SITE(540), t1128, uint32_t(4)); }); });
(void)({ const Value t1129 = P15_9396; ({ const Value t1130[] = {glue({TX(89), Value((num(element(H7_9398, 2.0)) - 1.0)), TX(1), Value((num(element(v_9397, 0.0)) - 2.0)), TX(124), add(element(H7_9398, 2.0), Value(1.0)), TX(1), ({ const Value t1131[] = {({ const Value t1132[] = {element(H7_9398, 0.0), element(v_9397, 0.0), Value(0.6)}; call(G.I_443, undefined, t1132, uint32_t(3)); })}; call(G.N2_442, undefined, t1131, uint32_t(1)); }), TX(67), add(element(H7_9398, 1.0), Value(2.0)), TX(1), ({ const Value t1133[] = {({ const Value t1134[] = {element(H7_9398, 0.0), element(v_9397, 0.0), Value(0.4)}; call(G.I_443, undefined, t1134, uint32_t(3)); })}; call(G.N2_442, undefined, t1133, uint32_t(1)); }), TX(67), element(H7_9398, 1.0), TX(1), add(element(H7_9398, 0.0), Value(2.0))}), Value(0.5), TX(123), Value(0.6)}; invoke(t1129, NM(128), SITE(541), t1130, uint32_t(4)); }); });
if (!equal(element(H7_9398, 4.0), Value(0.0))) {
(void)({ const Value t1135 = P15_9396; ({ const Value t1136[] = {glue({TX(89), Value((-num(element(H7_9398, 1.0)))), TX(1), element(H7_9398, 0.0), TX(125), ({ Value t1138 = element(H7_9398, 0.0); add(t1138, Value((2.0 * num(({ const Value t1137 = element(H7_9398, 3.0); truthy(t1137) ? t1137 : Value(0.0); }))))); }), TX(67), element(H7_9398, 1.0), TX(1), element(H7_9398, 0.0)}), Value(0.5), TX(123), Value(0.6)}; invoke(t1135, NM(117), SITE(542), t1136, uint32_t(4)); }); });
}
}
}
bool own9_9399 = equal(({ Value t1140; t1140 = ({ const Value t1141 = get(q2_9380, NM(165), SITE(543)); if (t1141.none()) goto L1139; element(t1141, 2.0); }); L1139: t1140; }), TX(120));
if (own9_9399) {
(void)({ Arr* t1142 = array(2); t1142->push(P15_9396); spread(t1142, get(q2_9380, NM(165), SITE(544))); const Value t1142r = call(G.bump_7286, undefined, t1142->a, uint32_t(t1142->n)); keep(t1142); t1142r; });
}
(void)({ const Value t1143[] = {P15_9396, ({ const Value t1144[] = {s2_9381}; call(G.shell_450, undefined, t1144, uint32_t(1)); }), Value(function(w105, "", 0, {q2_9380, P15_9396}, 2))}; call(G.inside3_452, undefined, t1143, uint32_t(3)); });
(void)f84(P15_9396, s2_9381, ({ const Value t1145 = get(q2_9380, NM(152), SITE(545)); !t1145.none() ? t1145 : Value(1.0); }));
if (truthy(({ const Value t1146 = get(q2_9380, NM(165), SITE(546)); !truthy(t1146) ? t1146 : Value(!own9_9399); }))) {
(void)({ Arr* t1147 = array(2); t1147->push(P15_9396); spread(t1147, get(q2_9380, NM(165), SITE(547))); const Value t1147r = call(G.bump_7286, undefined, t1147->a, uint32_t(t1147->n)); keep(t1147); t1147r; });
}
Value d_9400 = ({ Arr* t1148 = array(1); spread(t1148, v_9397); const Value t1148r = call(G.pan_447, undefined, t1148->a, uint32_t(t1148->n)); keep(t1148); t1148r; }); double at19_9401 = (({ double t1150 = (-num(({ const Value t1149[] = {P15_9396, q2_9380}; call(G.drv_457, undefined, t1149, uint32_t(2)); }))); (t1150 * num(element(v_9397, 1.0))); }) * 0.47);
if (truthy(open11_9385)) {
{
(void)({ const Value t1151[] = {P15_9396, ({ const Value t1152[] = {Value((-w_9383)), Value((num(element(v_9397, 0.0)) - 1.0)), Value(w_9383), Value(200.0)}; call(G.bx3_445, undefined, t1152, uint32_t(4)); }), Value(function(w106, "", 0, {P15_9396, v_9397, q2_9380, Value(at19_9401)}, 2))}; call(G.inside3_452, undefined, t1151, uint32_t(3)); });
(void)({ const Value t1153 = P15_9396; ({ const Value t1154[] = {d_9400, element(v_9397, 0.0), element(v_9397, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t1153, NM(127), SITE(548), t1154, uint32_t(4)); }); });
}
} else {
(void)({ Value t1157 = element(v_9397, 0.0); Value t1158 = ({ Value t1156 = element(v_9397, 2.0); add(t1156, ({ const Value t1155 = element(v_9397, 6.0); truthy(t1155) ? t1155 : Value(0.0); })); }); f86(P15_9396, d_9400, t1157, t1158, get(q2_9380, NM(155), SITE(549))); });
}
if (!truthy(open11_9385)) {
(void)({ const Value t1159 = P15_9396; ({ const Value t1160[] = {({ const Value t1161[] = {Value((-7.0)), Value((num(element(v_9397, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_9397, 2.0)) - 5.0)), Value(1.5)}; call(G.bx3_445, undefined, t1161, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1159, NM(116), SITE(550), t1160, uint32_t(3)); }); });
}
(void)({ const Value t1162[] = {P15_9396, add(element(v_9397, 0.0), Value(1.4)), element(v_9397, 1.0)}; call(G.wipe_462, undefined, t1162, uint32_t(3)); });
(void)({ const Value t1163 = q2_9380; ({ const Value t1164[] = {P15_9396}; invoke(t1163, NM(166), SITE(551), t1164, uint32_t(1)); }); });
if (!equal(get(q2_9380, NM(167), SITE(552)), Value(0.0))) {
(void)({ Arr* t1165 = array(2); t1165->push(P15_9396); spread(t1165, ({ const Value t1173 = get(q2_9380, NM(167), SITE(553)); truthy(t1173) ? t1173 : listed({add(({ const Value t1169 = ({ Value t1167; t1167 = ({ const Value t1168 = get(q2_9380, NM(165), SITE(554)); if (t1168.none()) goto L1166; element(t1168, 0.0); }); L1166: t1167; }); !t1169.none() ? t1169 : low9_9384; }), Value(8.0)), (equal(({ Value t1171; t1171 = ({ const Value t1172 = get(q2_9380, NM(136), SITE(555)); if (t1172.none()) goto L1170; element(t1172, 1.0); }); L1170: t1171; }), TX(126)) ? TX(126) : TX(121))}); })); const Value t1165r = call(G.plate_7287, undefined, t1165->a, uint32_t(t1165->n)); keep(t1165); t1165r; });
}
if (truthy(({ const bool t1174 = !equal(get(q2_9380, NM(167), SITE(556)), Value(0.0)); !t1174 ? Value(t1174) : get(q2_9380, NM(168), SITE(557)); }))) {
(void)({ Arr* t1175 = array(4); t1175->push(P15_9396); spread(t1175, ({ const Value t1176 = get(q2_9380, NM(167), SITE(558)); truthy(t1176) ? t1176 : Value(array()); })); t1175->push(Value(0.0)); t1175->push(get(q2_9380, NM(168), SITE(559))); const Value t1175r = call(G.plate_7287, undefined, t1175->a, uint32_t(t1175->n)); keep(t1175); t1175r; });
}
if (!equal(get(q2_9380, NM(144), SITE(560)), Value(0.0))) {
(void)({ Arr* t1177 = array(4); t1177->push(P15_9396); t1177->push(({ const Value t1181 = ({ Value t1179; t1179 = ({ const Value t1180 = get(q2_9380, NM(144), SITE(561)); if (t1180.none()) goto L1178; element(t1180, 1.0); }); L1178: t1179; }); !t1181.none() ? t1181 : Value((w_9383 - 5.0)); })); t1177->push(near14_9387); spread(t1177, (truthy(get(q2_9380, NM(144), SITE(565))) ? listed({add(element(get(q2_9380, NM(144), SITE(562)), 0.0), Value(4.0)), element(get(q2_9380, NM(144), SITE(563)), 2.0), ({ const Value t1182 = element(get(q2_9380, NM(144), SITE(564)), 3.0); truthy(t1182) ? t1182 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); const Value t1177r = call(G.ears_461, undefined, t1177->a, uint32_t(t1177->n)); keep(t1177); t1177r; });
}
(void)({ const Value t1183 = P15_9396; ({ const Value t1184[] = {({ const Value t1185[] = {s2_9381}; call(G.shell_450, undefined, t1185, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1183, NM(117), SITE(566), t1184, uint32_t(4)); }); });
(void)({ Value t1187; t1187 = ({ const Value t1188 = q2_9380; const Value t1189 = get(t1188, NM(159), SITE(567)); if (t1189.none()) goto L1186; ({ const Value t1190[] = {P15_9396, Value(0.0)}; call(t1189, t1188, t1190, uint32_t(2)); }); }); L1186: t1187; });
return undefined;
}
// rlf 11845
Value f107(Value P15_9403, double x_9404, double y_9405, double r4_9406) { Globals& G = *now_; 
(void)({ const Value t1202 = P15_9403; ({ const Value t1203[] = {({ const Value t1204[] = {Value(x_9404), Value(y_9405), Value(r4_9406)}; call(G.ov3_446, undefined, t1204, uint32_t(3)); }), TX(118), Value(0.75)}; invoke(t1202, NM(129), SITE(571), t1203, uint32_t(3)); }); });
(void)({ const Value t1205 = P15_9403; ({ const Value t1206[] = {({ const Value t1207[] = {Value(x_9404), Value(y_9405), Value(r4_9406)}; call(G.ov3_446, undefined, t1207, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1205, NM(128), SITE(572), t1206, uint32_t(4)); }); });
return undefined;
}
// function 18555
Value w159(const Call& c) { (void)c;   const Value x_9672 = c.fn->held_()[0];  Value p_9676 = c[0]; 
return Value(less(element(p_9676, 0.0), x_9672, 0));
}
// function 23860
Value w281(const Call& c) { (void)c;   const Value p_10696 = c.fn->held_()[0]; const double H7_10699 = num(c.fn->held_()[1]); const Value q2_10694 = c.fn->held_()[2];  const Value t3876 = listOf(c[0]); Value x_10712 = element(t3876, 0.0); Value y_10713 = element(t3876, 1.0); Value r4_10714 = element(t3876, 2.0); Value i_10715 = c[1]; 
return ({ const Value t3877 = p_10696; ({ const Value t3878[] = {add(x_10712, Value((num(r4_10714) * std::cos((f280(i_10715, q2_10694) + H7_10699))))), add(y_10713, Value((num(r4_10714) * std::sin((f280(i_10715, q2_10694) + H7_10699)))))}; invoke(t3877, NM(276), SITE(1979), t3878, uint32_t(2)); }); });
}
// kits 24350
Value f328(Value L5_10973, Value lv_10791, bool tiny_10802, Value o_10783, double fin2_10793, double fin_10792, bool bare6_10794, double W9_10803, Value ink2_10797, Value ctx_10778, Value P15_10795, Value fill_10798, Value base11_10806, Value d_10785, Value tone3_10796, Value p_10786, Value inked2_10835, double u_10804, Value grey2_10817, Value edge8_10811, Value sun_10800, Value lum2_10799, Value topL_10809, Value footL_10810, Value rgb12_10816, Value night11_10833) { Globals& G = *now_; 
if (!truthy(L5_10973)) {
return undefined;
}
for (Walk t4725(L5_10973); t4725.next();) { Value q2_10974 = t4725.now();
{
if (truthy(({ const Value t4731 = ({ const Value t4729 = ({ const bool t4727 = less(get(q2_10974, NM(429), SITE(2716)), lv_10791, 1); t4727 ? Value(t4727) : ({ const bool t4726 = tiny_10802; !t4726 ? Value(t4726) : get(q2_10974, NM(429), SITE(2717)); }); }); truthy(t4729) ? t4729 : ({ const Value t4728 = get(o_10783, NM(430), SITE(2718)); !truthy(t4728) ? t4728 : get(q2_10974, NM(366), SITE(2719)); }); }); truthy(t4731) ? t4731 : ({ const Value t4730 = get(o_10783, NM(431), SITE(2720)); !truthy(t4730) ? t4730 : get(q2_10974, NM(432), SITE(2721)); }); }))) {
continue;
}
double al_10975 = (equal(get(q2_10974, NM(429), SITE(2723)), Value(2.0)) ? fin2_10793 : (truthy(get(q2_10974, NM(429), SITE(2722))) ? fin_10792 : 1.0));
if ((al_10975 <= 0.0)) {
continue;
}
if (bare6_10794) {
{
(void)f303(Value((W9_10803 * 0.8)), Value(0.8), u_10804, ctx_10778, base11_10806);
(void)({ const Value t4732 = ink2_10797; set(ctx_10778, NM(289), t4732, SITE(2724)); t4732; });
(void)({ const Value t4733 = ctx_10778; ({ const Value t4734[] = {get(q2_10974, NM(124), SITE(2725))}; invoke(t4733, NM(291), SITE(2726), t4734, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_10974, NM(4), SITE(2727)))) {
{
if (!truthy(P15_10795)) {
{
if (!truthy(({ const Value t4735 = regex(TX(390), ""); ({ const Value t4736[] = {get(q2_10974, NM(364), SITE(2728))}; invoke(t4735, NM(72), SITE(2729), t4736, uint32_t(1)); }); }))) {
(void)f304(get(q2_10974, NM(124), SITE(2730)), fill_10798, Value((W9_10803 * 0.7)), Value((0.6 * al_10975)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804);
}
continue;
}
}
if (equal(get(q2_10974, NM(364), SITE(2731)), TX(304))) {
{
(void)f319(get(q2_10974, NM(124), SITE(2732)), (W9_10803 * 0.8), (0.9 * al_10975), undefined, P15_10795, fill_10798, base11_10806, ctx_10778, o_10783, lv_10791, d_10785, edge8_10811, grey2_10817, ink2_10797, u_10804, sun_10800, lum2_10799, topL_10809, footL_10810, rgb12_10816);
continue;
}
}
if (equal(get(q2_10974, NM(364), SITE(2733)), TX(198))) {
{
(void)({ const double t4737 = (num(base11_10806) * al_10975); set(ctx_10778, NM(30), Value(t4737), SITE(2734)); t4737; });
(void)({ const Value t4738 = TX(391); set(ctx_10778, NM(27), t4738, SITE(2735)); t4738; });
(void)({ const Value t4739 = ctx_10778; ({ const Value t4740[] = {get(q2_10974, NM(124), SITE(2736))}; invoke(t4739, NM(204), SITE(2737), t4740, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t4742 = ({ const bool t4741 = equal(element(get(q2_10974, NM(364), SITE(2738)), 0.0), TX(392)); !t4741 ? Value(t4741) : get(o_10783, NM(233), SITE(2739)); }); !truthy(t4742) ? t4742 : get(d_10785, NM(189), SITE(2740)); }))) {
{
(void)({ const Value t4743 = ctx_10778; invoke(t4743, NM(35), SITE(2741), nullptr, uint32_t(0)); });
(void)({ const Value t4744 = base11_10806; set(ctx_10778, NM(30), t4744, SITE(2742)); t4744; });
(void)({ const Value t4748 = ({ const Value t4745[] = {({ const Value t4746 = get(q2_10974, NM(364), SITE(2743)); ({ const Value t4747[] = {Value(1.0)}; invoke(t4746, NM(74), SITE(2744), t4747, uint32_t(1)); }); })}; call(tone3_10796, undefined, t4745, uint32_t(1)); }); set(ctx_10778, NM(27), t4748, SITE(2745)); t4748; });
(void)({ const Value t4749 = ctx_10778; ({ const Value t4750[] = {get(q2_10974, NM(124), SITE(2746))}; invoke(t4749, NM(204), SITE(2747), t4750, uint32_t(1)); }); });
(void)({ const Value t4751 = ctx_10778; ({ const Value t4752[] = {get(q2_10974, NM(124), SITE(2748))}; invoke(t4751, NM(121), SITE(2749), t4752, uint32_t(1)); }); });
Value m3_10980 = ({ Value t4753 = get(p_10786, NM(143), SITE(2750)); f183(t4753, d_10785, Jmin(3.0, (1500.0 / num(get(d_10785, NM(85), SITE(2751))))), undefined, MISSING); });
if (truthy(m3_10980)) {
(void)f315(m3_10980, 1.0, ctx_10778, base11_10806, o_10783, P15_10795, sun_10800, lum2_10799);
}
(void)({ const Value t4754 = ctx_10778; invoke(t4754, NM(40), SITE(2752), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_10974, NM(364), SITE(2753)), 0.0), TX(392))) {
{
(void)({ Value t4758 = get(q2_10974, NM(124), SITE(2754)); f319(t4758, (W9_10803 * 0.5), (0.35 * al_10975), ({ const Value t4755[] = {({ const Value t4756 = get(q2_10974, NM(364), SITE(2755)); ({ const Value t4757[] = {Value(1.0)}; invoke(t4756, NM(74), SITE(2756), t4757, uint32_t(1)); }); })}; call(tone3_10796, undefined, t4755, uint32_t(1)); }), P15_10795, fill_10798, base11_10806, ctx_10778, o_10783, lv_10791, d_10785, edge8_10811, grey2_10817, ink2_10797, u_10804, sun_10800, lum2_10799, topL_10809, footL_10810, rgb12_10816); });
continue;
}
}
if (equal(get(q2_10974, NM(364), SITE(2757)), TX(393))) {
{
if (truthy(get(P15_10795, NM(433), SITE(2758)))) {
(void)({ Value t4760 = get(q2_10974, NM(124), SITE(2759)); f319(t4760, (W9_10803 * 0.8), (0.9 * al_10975), ({ const Value t4759[] = {get(P15_10795, NM(433), SITE(2760))}; call(tone3_10796, undefined, t4759, uint32_t(1)); }), P15_10795, fill_10798, base11_10806, ctx_10778, o_10783, lv_10791, d_10785, edge8_10811, grey2_10817, ink2_10797, u_10804, sun_10800, lum2_10799, topL_10809, footL_10810, rgb12_10816); });
}
continue;
}
}
if (equal(get(q2_10974, NM(364), SITE(2761)), TX(394))) {
{
(void)({ Value t4763 = get(q2_10974, NM(124), SITE(2762)); f319(t4763, (W9_10803 * 0.8), (0.9 * al_10975), ({ const Value t4761[] = {({ const Value t4762 = get(P15_10795, NM(328), SITE(2763)); truthy(t4762) ? t4762 : TX(395); })}; call(tone3_10796, undefined, t4761, uint32_t(1)); }), P15_10795, fill_10798, base11_10806, ctx_10778, o_10783, lv_10791, d_10785, edge8_10811, grey2_10817, ink2_10797, u_10804, sun_10800, lum2_10799, topL_10809, footL_10810, rgb12_10816); });
continue;
}
}
(void)({ const double t4765 = ({ double t4764 = (num(base11_10806) * al_10975); (t4764 * (equal(get(q2_10974, NM(364), SITE(2765)), TX(396)) ? 0.62 : (equal(get(q2_10974, NM(364), SITE(2764)), TX(118)) ? 0.34 : 1.0))); }); set(ctx_10778, NM(30), Value(t4765), SITE(2766)); t4765; });
(void)({ const Value t4766 = f326(get(q2_10974, NM(364), SITE(2767)), q2_10974, night11_10833, ctx_10778, tone3_10796); set(ctx_10778, NM(27), t4766, SITE(2768)); t4766; });
(void)({ const Value t4767 = ctx_10778; ({ const Value t4768[] = {get(q2_10974, NM(124), SITE(2769))}; invoke(t4767, NM(204), SITE(2770), t4768, uint32_t(1)); }); });
(void)({ double t4769 = (W9_10803 * (equal(get(q2_10974, NM(429), SITE(2771)), Value(2.0)) ? 0.5 : 0.65)); f303(Value(t4769), Value(((equal(get(q2_10974, NM(429), SITE(2772)), Value(2.0)) ? 0.6 : 0.8) * al_10975)), u_10804, ctx_10778, base11_10806); });
(void)({ const Value t4772 = (truthy(({ const Value t4770 = regex(TX(398), ""); ({ const Value t4771[] = {get(q2_10974, NM(364), SITE(2773))}; invoke(t4770, NM(72), SITE(2774), t4771, uint32_t(1)); }); })) ? inked2_10835 : TX(397)); set(ctx_10778, NM(289), t4772, SITE(2775)); t4772; });
(void)({ const Value t4773 = ctx_10778; ({ const Value t4774[] = {get(q2_10974, NM(124), SITE(2776))}; invoke(t4773, NM(291), SITE(2777), t4774, uint32_t(1)); }); });
continue;
}
}
if (equal(get(q2_10974, NM(364), SITE(2778)), TX(198))) {
{
if (truthy(P15_10795)) {
{
(void)({ const double t4775 = (num(base11_10806) * al_10975); set(ctx_10778, NM(30), Value(t4775), SITE(2779)); t4775; });
(void)({ const Value t4776 = TX(241); set(ctx_10778, NM(325), t4776, SITE(2780)); t4776; });
(void)({ const Value t4777 = TX(399); set(ctx_10778, NM(289), t4777, SITE(2781)); t4777; });
(void)({ const Value t4778 = get(q2_10974, NM(4), SITE(2782)); set(ctx_10778, NM(290), t4778, SITE(2783)); t4778; });
(void)({ const Value t4779 = ctx_10778; ({ const Value t4780[] = {get(q2_10974, NM(124), SITE(2784))}; invoke(t4779, NM(291), SITE(2785), t4780, uint32_t(1)); }); });
(void)({ const Value t4781 = TX(225); set(ctx_10778, NM(325), t4781, SITE(2786)); t4781; });
}
}
continue;
}
}
double px4_10976 = (num(get(q2_10974, NM(4), SITE(2787))) * u_10804); Value dark5_10977 = ({ const Value t4782 = regex(TX(398), ""); ({ const Value t4783[] = {get(q2_10974, NM(364), SITE(2788))}; invoke(t4782, NM(72), SITE(2789), t4783, uint32_t(1)); }); }); Value T6_10978 = ({ const Value t4793 = ({ Value t4785; t4785 = ({ const Value t4787 = ({ Value t4786 = G.STUFF_691; element(t4786, get(q2_10974, NM(364), SITE(2790))); }); if (t4787.none()) goto L4784; element(t4787, 1.0); }); L4784: t4785; }); truthy(t4793) ? t4793 : (equal(get(q2_10974, NM(364), SITE(2797)), TX(304)) ? (truthy(P15_10795) ? listed({({ const Value t4788[] = {get(P15_10795, NM(186), SITE(2791)), TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4788, uint32_t(3)); }), ({ const Value t4789[] = {get(P15_10795, NM(186), SITE(2792)), TX(365), Value(0.12)}; call(G.mix4_712, undefined, t4789, uint32_t(3)); }), ({ const Value t4790[] = {get(P15_10795, NM(186), SITE(2793)), TX(309), Value(0.4)}; call(G.mix4_712, undefined, t4790, uint32_t(3)); })}) : null) : listed({({ const Value t4791[] = {get(q2_10974, NM(364), SITE(2794)), TX(365), Value(0.5)}; call(G.mix4_712, undefined, t4791, uint32_t(3)); }), get(q2_10974, NM(364), SITE(2795)), ({ const Value t4792[] = {get(q2_10974, NM(364), SITE(2796)), TX(309), Value(0.45)}; call(G.mix4_712, undefined, t4792, uint32_t(3)); })})); });
(void)({ const Value t4794 = (truthy(get(q2_10974, NM(15), SITE(2798))) ? TX(225) : TX(241)); set(ctx_10778, NM(325), t4794, SITE(2799)); t4794; });
(void)({ const double t4795 = (num(base11_10806) * al_10975); set(ctx_10778, NM(30), Value(t4795), SITE(2800)); t4795; });
if (!truthy(P15_10795)) {
{
if ((px4_10976 > 2.2)) {
{
(void)({ const Value t4796 = ink2_10797; set(ctx_10778, NM(289), t4796, SITE(2801)); t4796; });
(void)({ const Value t4797 = get(q2_10974, NM(4), SITE(2802)); set(ctx_10778, NM(290), t4797, SITE(2803)); t4797; });
(void)({ const Value t4798 = ctx_10778; ({ const Value t4799[] = {get(q2_10974, NM(124), SITE(2804))}; invoke(t4798, NM(291), SITE(2805), t4799, uint32_t(1)); }); });
(void)({ const Value t4800 = fill_10798; set(ctx_10778, NM(289), t4800, SITE(2806)); t4800; });
(void)({ const double t4801 = (num(get(q2_10974, NM(4), SITE(2807))) - (1.2 / u_10804)); set(ctx_10778, NM(290), Value(t4801), SITE(2808)); t4801; });
(void)({ const Value t4802 = ctx_10778; ({ const Value t4803[] = {get(q2_10974, NM(124), SITE(2809))}; invoke(t4802, NM(291), SITE(2810), t4803, uint32_t(1)); }); });
}
} else {
{
(void)f303(Value(0.8), Value((0.6 * al_10975)), u_10804, ctx_10778, base11_10806);
(void)({ const Value t4804 = ink2_10797; set(ctx_10778, NM(289), t4804, SITE(2811)); t4804; });
(void)({ const Value t4805 = ctx_10778; ({ const Value t4806[] = {get(q2_10974, NM(124), SITE(2812))}; invoke(t4805, NM(291), SITE(2813), t4806, uint32_t(1)); }); });
}
}
(void)({ const Value t4807 = TX(225); set(ctx_10778, NM(325), t4807, SITE(2814)); t4807; });
continue;
}
}
if ((px4_10976 < 1.7)) {
{
(void)({ const Value t4809 = ({ const Value t4808[] = {element(T6_10978, 1.0)}; call(tone3_10796, undefined, t4808, uint32_t(1)); }); set(ctx_10778, NM(289), t4809, SITE(2815)); t4809; });
(void)({ const double t4810 = Jmax(num(get(q2_10974, NM(4), SITE(2816))), (0.55 / u_10804)); set(ctx_10778, NM(290), Value(t4810), SITE(2817)); t4810; });
(void)({ const Value t4811 = ctx_10778; ({ const Value t4812[] = {get(q2_10974, NM(124), SITE(2818))}; invoke(t4811, NM(291), SITE(2819), t4812, uint32_t(1)); }); });
(void)({ const Value t4813 = TX(225); set(ctx_10778, NM(325), t4813, SITE(2820)); t4813; });
continue;
}
}
(void)({ const Value t4815 = (truthy(dark5_10977) ? inked2_10835 : ({ const Value t4814[] = {TX(362)}; call(tone3_10796, undefined, t4814, uint32_t(1)); })); set(ctx_10778, NM(289), t4815, SITE(2821)); t4815; });
(void)({ const Value t4816 = add(get(q2_10974, NM(4), SITE(2822)), Value(Jmin(0.5, (0.9 / u_10804)))); set(ctx_10778, NM(290), t4816, SITE(2823)); t4816; });
(void)({ const Value t4817 = ctx_10778; ({ const Value t4818[] = {get(q2_10974, NM(124), SITE(2824))}; invoke(t4817, NM(291), SITE(2825), t4818, uint32_t(1)); }); });
(void)({ const Value t4820 = ({ const Value t4819[] = {element(T6_10978, 0.0)}; call(tone3_10796, undefined, t4819, uint32_t(1)); }); set(ctx_10778, NM(289), t4820, SITE(2826)); t4820; });
(void)({ const Value t4821 = get(q2_10974, NM(4), SITE(2827)); set(ctx_10778, NM(290), t4821, SITE(2828)); t4821; });
(void)({ const Value t4822 = ctx_10778; ({ const Value t4823[] = {get(q2_10974, NM(124), SITE(2829))}; invoke(t4822, NM(291), SITE(2830), t4823, uint32_t(1)); }); });
double h4_10979 = (num(get(q2_10974, NM(4), SITE(2831))) * 0.13);
(void)({ const Value t4824 = ctx_10778; invoke(t4824, NM(35), SITE(2832), nullptr, uint32_t(0)); });
(void)({ const Value t4825 = ctx_10778; ({ const Value t4826[] = {Value((num(element(get(q2_10974, NM(126), SITE(2833)), 0.0)) * h4_10979)), Value((num(element(get(q2_10974, NM(126), SITE(2834)), 1.0)) * h4_10979))}; invoke(t4825, NM(187), SITE(2835), t4826, uint32_t(2)); }); });
(void)({ const Value t4828 = ({ const Value t4827[] = {element(T6_10978, 1.0)}; call(tone3_10796, undefined, t4827, uint32_t(1)); }); set(ctx_10778, NM(289), t4828, SITE(2836)); t4828; });
(void)({ const double t4829 = (num(get(q2_10974, NM(4), SITE(2837))) * 0.66); set(ctx_10778, NM(290), Value(t4829), SITE(2838)); t4829; });
(void)({ const Value t4830 = ctx_10778; ({ const Value t4831[] = {get(q2_10974, NM(124), SITE(2839))}; invoke(t4830, NM(291), SITE(2840), t4831, uint32_t(1)); }); });
if ((px4_10976 > 3.0)) {
{
(void)({ const Value t4832 = ctx_10778; ({ const Value t4833[] = {Value(((num(element(get(q2_10974, NM(126), SITE(2841)), 0.0)) * h4_10979) * 0.7)), Value(((num(element(get(q2_10974, NM(126), SITE(2842)), 1.0)) * h4_10979) * 0.7))}; invoke(t4832, NM(187), SITE(2843), t4833, uint32_t(2)); }); });
(void)({ const Value t4835 = ({ const Value t4834[] = {element(T6_10978, 2.0)}; call(tone3_10796, undefined, t4834, uint32_t(1)); }); set(ctx_10778, NM(289), t4835, SITE(2844)); t4835; });
(void)({ const double t4836 = (num(get(q2_10974, NM(4), SITE(2845))) * 0.24); set(ctx_10778, NM(290), Value(t4836), SITE(2846)); t4836; });
(void)({ const Value t4837 = ctx_10778; ({ const Value t4838[] = {get(q2_10974, NM(124), SITE(2847))}; invoke(t4837, NM(291), SITE(2848), t4838, uint32_t(1)); }); });
}
}
(void)({ const Value t4839 = ctx_10778; invoke(t4839, NM(40), SITE(2849), nullptr, uint32_t(0)); });
(void)({ const Value t4840 = TX(225); set(ctx_10778, NM(325), t4840, SITE(2850)); t4840; });
}
}
return undefined;
}
// disc2 24913
Value f347(double R6_11106, Value S44_11107, Value ctx_10778, double turn8_11101, Value tone3_10796) { Globals& G = *now_; 
(void)({ const Value t5386 = ctx_10778; invoke(t5386, NM(35), SITE(3218), nullptr, uint32_t(0)); });
(void)({ const Value t5387 = ctx_10778; ({ const Value t5388[] = {Value(turn8_11101)}; invoke(t5387, NM(279), SITE(3219), t5388, uint32_t(1)); }); });
Value g_11108 = ({ const Value t5389 = ctx_10778; ({ const Value t5390[] = {Value(0.0), Value(R6_11106), Value(0.0), Value((-R6_11106))}; invoke(t5389, NM(301), SITE(3220), t5390, uint32_t(4)); }); });
(void)({ const Value t5391 = S44_11107; ({ const Value t5392[] = {Value(function(w348, "", 2, {g_11108, S44_11107, tone3_10796}, 2))}; invoke(t5391, NM(21), SITE(3221), t5392, uint32_t(1)); }); });
(void)({ const Value t5393 = ctx_10778; invoke(t5393, NM(119), SITE(3222), nullptr, uint32_t(0)); });
(void)({ const Value t5394 = ctx_10778; ({ const Value t5395[] = {Value(0.0), Value(0.0), Value(R6_11106), Value(0.0), Value(G.TAU6_678)}; invoke(t5394, NM(275), SITE(3223), t5395, uint32_t(5)); }); });
(void)({ const Value t5396 = g_11108; set(ctx_10778, NM(27), t5396, SITE(3224)); t5396; });
(void)({ const Value t5397 = ctx_10778; invoke(t5397, NM(204), SITE(3225), nullptr, uint32_t(0)); });
(void)({ const Value t5398 = ctx_10778; invoke(t5398, NM(291), SITE(3226), nullptr, uint32_t(0)); });
(void)({ const Value t5399 = ctx_10778; invoke(t5399, NM(40), SITE(3227), nullptr, uint32_t(0)); });
return undefined;
}
// X 38079
Value f420(Value a2_11548, Value x_11536, Box* ox_11546, double m3_11534, Value dir_11535) { 
return add(x_11536, Value(((num(add(a2_11548, ox_11546->v)) * m3_11534) * num(dir_11535))));
}
Value w420(const Call& c) { (void)c; const Value x_11536 = c.fn->held_()[0]; Box* ox_11546 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_11534 = num(c.fn->held_()[2]); const Value dir_11535 = c.fn->held_()[3]; return Value(f420(c[0], x_11536, ox_11546, m3_11534, dir_11535)); }
// function 39753
Value w490(const Call& c) { (void)c;   const Value c2_12181 = c.fn->held_()[0];  const Value t7386 = listOf(c[0]); Value x_12206 = element(t7386, 0.0); Value y_12207 = element(t7386, 1.0); Value e_12208 = c[1]; 
return ({ const Value t7387 = c2_12181; const Value t7388 = element(t7387, (truthy(e_12208) ? TX(257) : TX(258))); ({ const Value t7389[] = {x_12206, y_12207}; call(t7388, t7387, t7389, uint32_t(2)); }); });
}
// function 47835
Value w644(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13222 = c.fn->held_()[0]; Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13408 = c[0]; Value q2_13409 = c[1]; 
return add(a2_13408, Value((({ Value t10094 = get(q2_13409, NM(532), SITE(6152)); less(t10094, get(c2_13222, NM(532), SITE(6153)), 0); }) ? (truthy(f693(q2_13409, TX(594), REG_13156)) ? 2.0 : (truthy(f693(q2_13409, TX(54), REG_13156)) ? Jmax(1.0, Jround((({ double t10093 = ({ Value t10092 = get(q2_13409, NM(207), SITE(6151)); (num(t10092) / G.KM_1410); }); (t10093 / num(f693(q2_13409, TX(54), REG_13156))); }) + 0.15))) : 0.0)) : 0.0)));
}
// function 47899
Value w664(const Call& c) { (void)c;   const Value was_13277 = c.fn->held_()[0];  Value q2_13468 = c[0]; 
return Value(!truthy(({ const Value t10170 = was_13277; ({ const Value t10171[] = {element(q2_13468, 0.0)}; invoke(t10170, NM(443), SITE(6209), t10171, uint32_t(1)); }); })));
}
// has10 47580
Value f693(Value c2_13573, Value k_13574, Box* REG_13156) { 
return element(element(REG_13156->v, get(c2_13573, NM(199), SITE(6312))), k_13574);
}
// function 47604
Value w701(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13593 = c.fn->held_()[1];  const Value t10319 = listOf(c[0]); Value km_13599 = element(t10319, 1.0); Value i_13600 = c[1]; 
return Value((num(km_13599) * num(({ const Value t10320[] = {Value(0.78), Value(1.28), ({ const Value t10321[] = {seed2_13153->v, Value(21.0), j_13593, i_13600}; call(G.hash_268, undefined, t10321, uint32_t(4)); })}; call(G.mix3_265, undefined, t10320, uint32_t(3)); }))));
}
// heavens 48252
Value f779(Value year_13823, Value day0_13824, Value t_13825, double lat2_13826, double lon_13827, double zone_13828) { Globals& G = *now_; if (missing(lon_13827)) lon_13827 = 10.0; if (missing(zone_13828)) zone_13828 = 1.0; 
Value day17_13829 = add(day0_13824, Value(std::floor((num(t_13825) / 24.0)))); double hr_13830 = (num(t_13825) - (std::floor((num(t_13825) / 24.0)) * 24.0)); double y_13831 = ({ double t10603 = ((2.0 * G.PI2_1408) / 365.0); (t10603 * ((num(day17_13829) - 1.0) + ((hr_13830 - 12.0) / 24.0))); });
double eq_13832 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_13831))) - (0.032077 * std::sin(y_13831))) - (0.014615 * std::cos((2.0 * y_13831)))) - (0.040849 * std::sin((2.0 * y_13831)))));
double dec_13833 = ((((((0.006918 - (0.399912 * std::cos(y_13831))) + (0.070257 * std::sin(y_13831))) - (0.006758 * std::cos((2.0 * y_13831)))) + (0.000907 * std::sin((2.0 * y_13831)))) - (0.002697 * std::cos((3.0 * y_13831)))) + (0.00148 * std::sin((3.0 * y_13831))));
double ha_13834 = (((((((hr_13830 * 60.0) + eq_13832) + (4.0 * lon_13827)) - (60.0 * zone_13828)) / 4.0) - 180.0) * G.RAD4_1409); Value sun_13835 = ({ const Value t10604[] = {Value(ha_13834), Value(dec_13833), Value(lat2_13826)}; call(G.altaz_1421, undefined, t10604, uint32_t(3)); });
double d_13836 = ((num(add(Value(((num(({ const Value t10605 = global(NM(745), SITE(6582)); ({ const Value t10606[] = {year_13823, Value(0.0), Value(1.0)}; invoke(t10605, NM(746), SITE(6583), t10606, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_13829)) - 1.0) + ((hr_13830 - zone_13828) / 24.0)); double L5_13838 = f780(Value((218.316 + (13.176396 * d_13836)))); double M7_13839 = f780(Value((134.963 + (13.064993 * d_13836)))); double F6_13840 = f780(Value((93.272 + (13.22935 * d_13836)))); double lam2_13841 = (L5_13838 + ((6.289 * G.RAD4_1409) * std::sin(M7_13839))); double bet_13842 = ((5.128 * G.RAD4_1409) * std::sin(F6_13840)); double e_13843 = (23.439 * G.RAD4_1409);
double ra_13844 = std::atan2(((std::sin(lam2_13841) * std::cos(e_13843)) - (std::tan(bet_13842) * std::sin(e_13843))), std::cos(lam2_13841)); double md_13845 = std::asin(((std::sin(bet_13842) * std::cos(e_13843)) + ((std::cos(bet_13842) * std::sin(e_13843)) * std::sin(lam2_13841)))); double lst_13846 = f780(Value(((280.46062 + (360.98564737 * d_13836)) + lon_13827)));
double g_13847 = f780(Value((357.528 + (0.9856003 * d_13836)))); double slon_13848 = ({ double t10608 = ({ double t10607 = f780(Value((280.46 + (0.9856474 * d_13836)))); (t10607 + ((1.915 * G.RAD4_1409) * std::sin(g_13847))); }); (t10608 + ((0.02 * G.RAD4_1409) * std::sin((2.0 * g_13847)))); }); double el2_13849 = std::acos(num(({ const Value t10609[] = {Value((std::cos(bet_13842) * std::cos((lam2_13841 - slon_13848)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t10609, uint32_t(3)); }))); bool wax_13850 = (std::sin((lam2_13841 - slon_13848)) > 0.0);
Value orbit_13851 = Value(function(w781, "orbit", 1, {Value(d_13836)}, 2)); Value E2_13852 = ({ const Value t10610[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_13851, undefined, t10610, uint32_t(1)); });
Value planets_13853 = ({ const Value t10611 = G.PLANETS_1419; ({ const Value t10612[] = {Value(function(w782, "", 1, {orbit_13851, E2_13852, Value(e_13843), Value(lst_13846), Value(lat2_13826)}, 2))}; invoke(t10611, NM(16), SITE(6584), t10612, uint32_t(1)); }); });
return made(SHAPE(114), {sun_13835, ({ Obj* t10613 = object(3); copyInto(t10613, ({ const Value t10614[] = {Value((lst_13846 - ra_13844)), Value(md_13845), Value(lat2_13826)}; call(G.altaz_1421, undefined, t10614, uint32_t(3)); })); t10613->put(NM(66), Value(((1.0 - std::cos(el2_13849)) / 2.0))); t10613->put(NM(749), Value(wax_13850)); Value{t10613}; }), planets_13853, Value(lst_13846), Value(lat2_13826)});
}
// h4 50135
Value f859(double u_14423, double t0_14415, Value H7_14402, Value memo2_14408) { 
double q2_14424 = Jmin(1.2, (u_14423 / t0_14415));
return ((q2_14424 < 0.5) ? add(H7_14402, Value((((num(get(memo2_14408, NM(60), SITE(7194))) - num(H7_14402)) * q2_14424) * 2.0))) : ({ Value t11413 = get(memo2_14408, NM(60), SITE(7195)); add(t11413, Value((({ Value t11412 = get(memo2_14408, NM(129), SITE(7196)); (num(t11412) - num(get(memo2_14408, NM(60), SITE(7197)))); }) * ((q2_14424 * 2.0) - 1.0)))); }));
}
// function 50831
Value w885(const Call& c) { (void)c;     Value e_14697 = c[0]; 
return get(e_14697, NM(227), SITE(7621));
}
// at19 50836
Value f887(Value x_14720, Value s2_14700, Value dir_14701, Value mid6_14704) { 
return add(s2_14700, Value((num(dir_14701) * (num(x_14720) - num(mid6_14704)))));
}
// carton 58211
Value w997(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value it_15596 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value area6_15589 = c.fn->held_()[4]; const Value S44_15591 = c.fn->held_()[5]; const Value c2_15583 = c.fn->held_()[6]; const Value w_15584 = c.fn->held_()[7]; const Value line10_15587 = c.fn->held_()[8];   
(void)({ double t14271 = (num(x_15594) - 0.035); f991(Value(t14271), Value((num(y_15595) - 0.05)), 0.085, 0.13, it_15596, undefined, area6_15589); });
(void)({ double t14273 = (num(x_15594) - 0.035); double t14274 = (num(y_15595) - 0.01); f991(Value(t14273), Value(t14274), 0.085, 0.04, ({ const Value t14272[] = {TX(802)}; call(tint4_15586, undefined, t14272, uint32_t(1)); }), Value(false), area6_15589); });
(void)({ Value t14275 = add(x_15594, Value(0.02)); f994(t14275, add(y_15595, Value(0.08)), S44_15591, tint4_15586, c2_15583, w_15584, line10_15587); });
return undefined;
}
// beast 61358
Value f1173(Value c2_16496, Value name_16497, Value x_16498, Value y_16499, Value m3_16500_p, Value o_16501) { Globals& G = *now_; Box* m3_16500 = box(m3_16500_p); if (missing(o_16501)) o_16501 = Value(object()); 
if (truthy(element(G.SITS3_2001, name_16497))) {
return ({ Value t17958 = ({ const Value t17956 = get(o_16501, NM(1072), SITE(11309)); truthy(t17956) ? t17956 : element(G.SITS3_2001, name_16497); }); Value t17959 = m3_16500->v; f1089(c2_16496, t17958, x_16498, y_16499, t17959, ({ Obj* t17957 = object(2); copyInto(t17957, o_16501); t17957->put(NM(244), Value(1.0)); Value{t17957}; })); });
}
if (truthy(element(G.KIN2_1985, name_16497))) {
return f1089(c2_16496, name_16497, x_16498, y_16499, m3_16500->v, o_16501);
}
if (truthy(element(G.FOWL_2003, name_16497))) {
return f1128(c2_16496, name_16497, x_16498, y_16499, m3_16500->v, o_16501);
}
if (truthy(({ const Value t17960 = element(G.WILD2_2034, name_16497); !truthy(t17960) ? t17960 : Value(!truthy(get(o_16501, NM(896), SITE(11310)))); }))) {
return ({ const Value t17961 = G.WILD2_2034; const Value t17962 = element(t17961, name_16497); ({ const Value t17963[] = {c2_16496, x_16498, y_16499, m3_16500->v, o_16501}; call(t17962, t17961, t17963, uint32_t(5)); }); });
}
Value q2_16502 = ({ const Value t17964[] = {element(G.BEASTS_2038, name_16497)}; call(G.ready2_2039, undefined, t17964, uint32_t(1)); });
if (!truthy(q2_16502)) {
return undefined;
}
(void)(m3_16500->v = Value(({ Value t17966 = m3_16500->v; (num(t17966) * num(({ const Value t17965 = get(o_16501, NM(152), SITE(11311)); truthy(t17965) ? t17965 : Value(1.0); }))); })));
double w_16503 = ({ Value t17968 = ({ const Value t17967 = get(o_16501, NM(4), SITE(11312)); truthy(t17967) ? t17967 : Value(0.8); }); (num(t17968) / num(m3_16500->v)); }); bool step5_16504 = ({ Value t17969 = get(o_16501, NM(784), SITE(11313)); !equal(t17969, ({ 0.0; undefined; })); }); bool big4_16505 = (less(m3_16500->v, Value(5.0), 1) && !truthy(get(o_16501, NM(424), SITE(11314))));
(void)({ const Value t17970 = c2_16496; invoke(t17970, NM(35), SITE(11315), nullptr, uint32_t(0)); });
(void)({ const Value t17971 = c2_16496; ({ const Value t17972[] = {x_16498, y_16499}; invoke(t17971, NM(187), SITE(11316), t17972, uint32_t(2)); }); });
if (truthy(get(o_16501, NM(380), SITE(11317)))) {
(void)({ const Value t17973 = c2_16496; ({ const Value t17974[] = {Value((-num(get(o_16501, NM(380), SITE(11318)))))}; invoke(t17973, NM(279), SITE(11319), t17974, uint32_t(1)); }); });
}
(void)({ const Value t17975 = c2_16496; ({ const Value t17976[] = {Value(({ Value t17978 = ({ const Value t17977 = get(o_16501, NM(370), SITE(11320)); truthy(t17977) ? t17977 : Value(1.0); }); (num(t17978) * num(m3_16500->v)); })), Value((-num(m3_16500->v)))}; invoke(t17975, NM(188), SITE(11321), t17976, uint32_t(2)); }); });
(void)({ const Value t17980 = ({ const Value t17979 = TX(225); set(c2_16496, NM(325), t17979, SITE(11322)); t17979; }); set(c2_16496, NM(303), t17980, SITE(11323)); t17980; });
Value al_16506 = get(c2_16496, NM(30), SITE(11324));
if (truthy(({ const Value t17981 = get(o_16501, NM(1009), SITE(11325)); !truthy(t17981) ? t17981 : get(q2_16502, NM(258), SITE(11326)); }))) {
(void)({ const Value t17982 = c2_16496; ({ const Value t17983[] = {Value(0.0), Value(((-num(({ const Value t17984 = global(NM(14), SITE(11327)); ({ Arr* t17985 = array(1); spread(t17985, ({ const Value t17986 = get(q2_16502, NM(258), SITE(11328)); ({ const Value t17987[] = {Value(function(w1174, "", 1, {}, 2))}; invoke(t17986, NM(16), SITE(11329), t17987, uint32_t(1)); }); })); const Value t17985r = invoke(t17984, NM(134), SITE(11330), t17985->a, uint32_t(t17985->n)); keep(t17985); t17985r; }); }))) * 0.82))}; invoke(t17982, NM(187), SITE(11331), t17983, uint32_t(2)); }); });
}

if (truthy(get(q2_16502, NM(258), SITE(11332)))) {
{ double i_16522 = 0.0;
for (; ({ double t17989 = i_16522; less(Value(t17989), lengthOf(get(q2_16502, NM(258), SITE(11333)), SITE(11334)), 0); }); (void)(i_16522 = (i_16522 + 2.0))) {
(void)f1175(i_16522, true, q2_16502, o_16501, c2_16496, m3_16500, step5_16504, big4_16505);
} }
}
if (truthy(get(o_16501, NM(1007), SITE(11335)))) {
{
(void)({ const Value t17990 = c2_16496; invoke(t17990, NM(35), SITE(11336), nullptr, uint32_t(0)); });
(void)({ const Value t17991 = c2_16496; ({ const Value t17992[] = {Value(0.2), Value((num(get(q2_16502, NM(227), SITE(11337))) * 0.55))}; invoke(t17991, NM(187), SITE(11338), t17992, uint32_t(2)); }); });
(void)({ const Value t17993 = c2_16496; ({ const Value t17994[] = {Value((0.36 * num(get(o_16501, NM(1007), SITE(11339)))))}; invoke(t17993, NM(279), SITE(11340), t17994, uint32_t(1)); }); });
(void)({ const Value t17995 = c2_16496; ({ const Value t17996[] = {Value((-0.2)), Value(((-num(get(q2_16502, NM(227), SITE(11341)))) * 0.55))}; invoke(t17995, NM(187), SITE(11342), t17996, uint32_t(2)); }); });
}
}
if (truthy(get(q2_16502, NM(174), SITE(11343)))) {
{
const Value t17997 = listOf(get(q2_16502, NM(174), SITE(11344))); Value X_16523 = element(t17997, 0.0); Value Y_16524 = element(t17997, 1.0); Value dx_16525 = element(t17997, 2.0); Value dy_16526 = element(t17997, 3.0); Value T6_16527 = element(t17997, 4.0); double s2_16528 = ({ double t17999 = ((std::sin((num(({ const Value t17998 = get(o_16501, NM(999), SITE(11345)); truthy(t17998) ? t17998 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_16526))); (t17999 + (truthy(get(o_16501, NM(999), SITE(11346))) ? 0.02 : 0.0)); });
(void)({ const Value t18000 = c2_16496; invoke(t18000, NM(119), SITE(11347), nullptr, uint32_t(0)); });
(void)({ const Value t18001 = c2_16496; ({ const Value t18002[] = {X_16523, Y_16524}; invoke(t18001, NM(326), SITE(11348), t18002, uint32_t(2)); }); });
(void)({ const Value t18003 = c2_16496; ({ const Value t18004[] = {add(X_16523, Value((num(dx_16525) * 1.2))), add(Y_16524, Value((num(dy_16526) * 0.4))), add(add(X_16523, dx_16525), Value(s2_16528)), add(Y_16524, dy_16526)}; invoke(t18003, NM(327), SITE(11349), t18004, uint32_t(4)); }); });
(void)({ const Value t18005 = get(o_16501, NM(204), SITE(11350)); set(c2_16496, NM(289), t18005, SITE(11351)); t18005; });
(void)({ const double t18006 = Jmax(num(T6_16527), (0.9 / num(m3_16500->v))); set(c2_16496, NM(290), Value(t18006), SITE(11352)); t18006; });
(void)({ const Value t18007 = c2_16496; invoke(t18007, NM(291), SITE(11353), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16501, NM(1007), SITE(11354)))) {
(void)({ const Value t18008 = c2_16496; invoke(t18008, NM(40), SITE(11355), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_16502, NM(258), SITE(11356)))) {
{ double i_16529 = 1.0;
for (; ({ double t18010 = i_16529; less(Value(t18010), lengthOf(get(q2_16502, NM(258), SITE(11357)), SITE(11358)), 0); }); (void)(i_16529 = (i_16529 + 2.0))) {
(void)f1175(i_16529, false, q2_16502, o_16501, c2_16496, m3_16500, step5_16504, big4_16505);
} }
}
if (truthy(get(o_16501, NM(1007), SITE(11359)))) {
{
(void)({ const Value t18011 = c2_16496; invoke(t18011, NM(35), SITE(11360), nullptr, uint32_t(0)); });
(void)({ const Value t18012 = c2_16496; ({ const Value t18013[] = {Value(0.2), Value((num(get(q2_16502, NM(227), SITE(11361))) * 0.55))}; invoke(t18012, NM(187), SITE(11362), t18013, uint32_t(2)); }); });
(void)({ const Value t18014 = c2_16496; ({ const Value t18015[] = {Value((0.36 * num(get(o_16501, NM(1007), SITE(11363)))))}; invoke(t18014, NM(279), SITE(11364), t18015, uint32_t(1)); }); });
(void)({ const Value t18016 = c2_16496; ({ const Value t18017[] = {Value((-0.2)), Value(((-num(get(q2_16502, NM(227), SITE(11365)))) * 0.55))}; invoke(t18016, NM(187), SITE(11366), t18017, uint32_t(2)); }); });
}
}
double dip2_16508 = ({ Value t18020 = ({ const Value t18018 = get(o_16501, NM(1006), SITE(11367)); truthy(t18018) ? t18018 : Value(0.0); }); (num(t18020) * num(({ const Value t18019 = get(q2_16502, NM(1073), SITE(11368)); truthy(t18019) ? t18019 : Value(0.0); }))); }); double long4_16509 = (1.0 + ({ Value t18023 = ({ const Value t18021 = get(o_16501, NM(1006), SITE(11369)); truthy(t18021) ? t18021 : Value(0.0); }); (num(t18023) * num(({ const Value t18022 = get(q2_16502, NM(282), SITE(11370)); truthy(t18022) ? t18022 : Value(0.0); }))); })); double turn8_16510 = ({ double t18027 = ({ double t18026 = (-num(({ const Value t18024 = get(o_16501, NM(1006), SITE(11371)); truthy(t18024) ? t18024 : Value(0.0); }))); (t18026 * num(({ const Value t18025 = get(q2_16502, NM(1006), SITE(11372)); truthy(t18025) ? t18025 : Value(0.0); }))); }); (t18027 + (step5_16504 ? (std::sin((num(get(o_16501, NM(784), SITE(11373))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t18028 = get(o_16501, NM(204), SITE(11374)); set(c2_16496, NM(27), t18028, SITE(11375)); t18028; });
(void)({ const Value t18029 = get(o_16501, NM(49), SITE(11376)); set(c2_16496, NM(289), t18029, SITE(11377)); t18029; });
(void)({ const double t18030 = (w_16503 * 2.0); set(c2_16496, NM(290), Value(t18030), SITE(11378)); t18030; });
if (big4_16505) {
{
(void)({ const double t18031 = (num(al_16506) * 0.7); set(c2_16496, NM(30), Value(t18031), SITE(11379)); t18031; });
(void)({ const Value t18032 = c2_16496; ({ const Value t18033[] = {get(q2_16502, NM(129), SITE(11380))}; invoke(t18032, NM(291), SITE(11381), t18033, uint32_t(1)); }); });
if (truthy(get(q2_16502, NM(140), SITE(11382)))) {
{
(void)({ const Value t18034 = c2_16496; invoke(t18034, NM(35), SITE(11383), nullptr, uint32_t(0)); });
(void)({ const Value t18035 = c2_16496; ({ const Value t18036[] = {element(get(q2_16502, NM(124), SITE(11384)), 0.0), Value((num(element(get(q2_16502, NM(124), SITE(11385)), 1.0)) - dip2_16508))}; invoke(t18035, NM(187), SITE(11386), t18036, uint32_t(2)); }); });
(void)({ const Value t18037 = c2_16496; ({ const Value t18038[] = {Value(1.0), Value(long4_16509)}; invoke(t18037, NM(188), SITE(11387), t18038, uint32_t(2)); }); });
(void)({ const Value t18039 = c2_16496; ({ const Value t18040[] = {Value(turn8_16510)}; invoke(t18039, NM(279), SITE(11388), t18040, uint32_t(1)); }); });
(void)({ const Value t18041 = c2_16496; ({ const Value t18042[] = {get(q2_16502, NM(140), SITE(11389))}; invoke(t18041, NM(291), SITE(11390), t18042, uint32_t(1)); }); });
(void)({ const Value t18043 = c2_16496; invoke(t18043, NM(40), SITE(11391), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t18044 = al_16506; set(c2_16496, NM(30), t18044, SITE(11392)); t18044; });
}
}
(void)({ const Value t18045 = c2_16496; ({ const Value t18046[] = {get(q2_16502, NM(129), SITE(11393))}; invoke(t18045, NM(204), SITE(11394), t18046, uint32_t(1)); }); });
if (less(m3_16500->v, Value(16.0), 1)) {
{
(void)({ const Value t18048 = ({ const Value t18047[] = {c2_16496, q2_16502}; call(G.veil_2047, undefined, t18047, uint32_t(2)); }); set(c2_16496, NM(27), t18048, SITE(11395)); t18048; });
(void)({ const Value t18049 = c2_16496; ({ const Value t18050[] = {get(q2_16502, NM(129), SITE(11396))}; invoke(t18049, NM(204), SITE(11397), t18050, uint32_t(1)); }); });
}
}
Value see3_16511 = ({ const bool t18052 = (({ Value t18051 = m3_16500->v; (num(t18051) * num(get(q2_16502, NM(227), SITE(11398)))); }) > 9.0); !t18052 ? Value(t18052) : element(G.EYES_2043, name_16497); });
if (truthy(({ const Value t18053 = see3_16511; !truthy(t18053) ? t18053 : Value(!truthy(get(q2_16502, NM(140), SITE(11399)))); }))) {
(void)({ const Value t18054[] = {c2_16496, see3_16511, m3_16500->v, o_16501}; call(G.eye3_2048, undefined, t18054, uint32_t(4)); });
}
if (truthy(get(o_16501, NM(896), SITE(11400)))) {
{
Value e_16530 = get(q2_16502, NM(227), SITE(11401)); bool sits2_16531 = !truthy(get(q2_16502, NM(258), SITE(11402))); Value Y_16532 = ({ const Value t18055 = get(q2_16502, NM(158), SITE(11403)); truthy(t18055) ? t18055 : Value((0.8 * num(e_16530))); });
(void)({ const Value t18056 = c2_16496; invoke(t18056, NM(119), SITE(11404), nullptr, uint32_t(0)); });
if (sits2_16531) {
{
(void)({ const Value t18057 = c2_16496; ({ const Value t18058[] = {Value(((-0.3) * num(e_16530))), Value((0.5 * num(e_16530)))}; invoke(t18057, NM(326), SITE(11405), t18058, uint32_t(2)); }); });
(void)({ const Value t18059 = c2_16496; ({ const Value t18060[] = {Value(((-0.12) * num(e_16530))), Value((0.74 * num(e_16530)))}; invoke(t18059, NM(276), SITE(11406), t18060, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t18061 = c2_16496; ({ const Value t18062[] = {Value(((-0.28) * num(e_16530))), add(Y_16532, Value(0.01))}; invoke(t18061, NM(326), SITE(11407), t18062, uint32_t(2)); }); });
(void)({ const Value t18063 = c2_16496; ({ const Value t18064[] = {Value((0.06 * num(e_16530))), add(Y_16532, Value(0.015))}; invoke(t18063, NM(276), SITE(11408), t18064, uint32_t(2)); }); });
}
}
(void)({ const Value t18065 = get(get(o_16501, NM(896), SITE(11409)), NM(790), SITE(11410)); set(c2_16496, NM(289), t18065, SITE(11411)); t18065; });
(void)({ const double t18067 = ({ double t18066 = ((0.075 * num(e_16530)) + 0.015); Jmax(t18066, (1.2 / num(m3_16500->v))); }); set(c2_16496, NM(290), Value(t18067), SITE(11412)); t18067; });
(void)({ const Value t18068 = c2_16496; invoke(t18068, NM(291), SITE(11413), nullptr, uint32_t(0)); });
if (truthy(({ const Value t18070 = ({ const Value t18069 = get(get(o_16501, NM(896), SITE(11414)), NM(348), SITE(11415)); !truthy(t18069) ? t18069 : Value(big4_16505); }); !truthy(t18070) ? t18070 : Value(!sits2_16531); }))) {
{
(void)({ const Value t18071 = c2_16496; invoke(t18071, NM(119), SITE(11416), nullptr, uint32_t(0)); });
(void)({ const Value t18072 = c2_16496; ({ const Value t18073[] = {Value(((-0.4) * num(e_16530))), Value((0.6 * num(e_16530)))}; invoke(t18072, NM(326), SITE(11417), t18073, uint32_t(2)); }); });
(void)({ const Value t18074 = c2_16496; ({ const Value t18075[] = {Value((0.36 * num(e_16530))), Value((0.57 * num(e_16530)))}; invoke(t18074, NM(276), SITE(11418), t18075, uint32_t(2)); }); });
(void)({ const Value t18076 = get(get(o_16501, NM(896), SITE(11419)), NM(348), SITE(11420)); set(c2_16496, NM(289), t18076, SITE(11421)); t18076; });
(void)({ const double t18078 = ({ double t18077 = (0.03 * num(e_16530)); Jmax(t18077, (0.8 / num(m3_16500->v))); }); set(c2_16496, NM(290), Value(t18078), SITE(11422)); t18078; });
(void)({ const Value t18079 = c2_16496; invoke(t18079, NM(291), SITE(11423), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t18080 = TX(225); set(c2_16496, NM(325), t18080, SITE(11424)); t18080; });
}
}
if (truthy(({ const Value t18082 = ({ const Value t18081 = get(q2_16502, NM(302), SITE(11425)); !truthy(t18081) ? t18081 : get(o_16501, NM(1002), SITE(11426)); }); !truthy(t18082) ? t18082 : Value(!truthy(get(o_16501, NM(896), SITE(11427)))); }))) {
{
(void)({ const Value t18083 = get(o_16501, NM(1002), SITE(11428)); set(c2_16496, NM(27), t18083, SITE(11429)); t18083; });
(void)({ const Value t18084 = c2_16496; ({ const Value t18085[] = {get(q2_16502, NM(302), SITE(11430))}; invoke(t18084, NM(204), SITE(11431), t18085, uint32_t(1)); }); });
}
}
(void)({ const double t18086 = w_16503; set(c2_16496, NM(290), Value(t18086), SITE(11432)); t18086; });
if (truthy(({ const Value t18087 = get(q2_16502, NM(1074), SITE(11433)); !truthy(t18087) ? t18087 : Value(big4_16505); }))) {
(void)({ const Value t18088 = c2_16496; ({ const Value t18089[] = {get(q2_16502, NM(1074), SITE(11434))}; invoke(t18088, NM(291), SITE(11435), t18089, uint32_t(1)); }); });
}
if (truthy(get(q2_16502, NM(1033), SITE(11436)))) {
for (Walk t18090(get(q2_16502, NM(1033), SITE(11437))); t18090.next();) { const Value t18091 = listOf(t18090.now()); Value X_16533 = element(t18091, 0.0); Value Y_16534 = element(t18091, 1.0); Value R6_16535 = element(t18091, 2.0);
{
if (truthy(({ const Value t18092 = get(o_16501, NM(1009), SITE(11438)); !truthy(t18092) ? t18092 : Value(less(Y_16534, Value((num(get(q2_16502, NM(227), SITE(11439))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t18093 = c2_16496; invoke(t18093, NM(119), SITE(11440), nullptr, uint32_t(0)); });
(void)({ const Value t18094 = c2_16496; ({ const Value t18095[] = {X_16533, Y_16534, R6_16535, Value(0.0), Value(G.TAU19_2035)}; invoke(t18094, NM(275), SITE(11441), t18095, uint32_t(5)); }); });
(void)({ const Value t18096 = get(o_16501, NM(204), SITE(11442)); set(c2_16496, NM(27), t18096, SITE(11443)); t18096; });
(void)({ const Value t18097 = c2_16496; invoke(t18097, NM(204), SITE(11444), nullptr, uint32_t(0)); });
if (big4_16505) {
(void)({ const Value t18098 = c2_16496; invoke(t18098, NM(291), SITE(11445), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_16502, NM(140), SITE(11446)))) {
{
(void)({ const Value t18099 = c2_16496; invoke(t18099, NM(35), SITE(11447), nullptr, uint32_t(0)); });
(void)({ const Value t18100 = c2_16496; ({ const Value t18101[] = {element(get(q2_16502, NM(124), SITE(11448)), 0.0), Value((num(element(get(q2_16502, NM(124), SITE(11449)), 1.0)) - dip2_16508))}; invoke(t18100, NM(187), SITE(11450), t18101, uint32_t(2)); }); });
(void)({ const Value t18102 = c2_16496; ({ const Value t18103[] = {Value(1.0), Value(long4_16509)}; invoke(t18102, NM(188), SITE(11451), t18103, uint32_t(2)); }); });
(void)({ const Value t18104 = c2_16496; ({ const Value t18105[] = {Value(turn8_16510)}; invoke(t18104, NM(279), SITE(11452), t18105, uint32_t(1)); }); });
(void)({ const Value t18108 = ({ const Value t18107 = get(o_16501, NM(255), SITE(11453)); truthy(t18107) ? t18107 : (truthy(get(q2_16502, NM(65), SITE(11457))) ? ({ const Value t18106 = get(o_16501, NM(1002), SITE(11454)); truthy(t18106) ? t18106 : get(o_16501, NM(204), SITE(11455)); }) : get(o_16501, NM(204), SITE(11456))); }); set(c2_16496, NM(27), t18108, SITE(11458)); t18108; });
(void)({ const Value t18109 = c2_16496; ({ const Value t18110[] = {get(q2_16502, NM(140), SITE(11459))}; invoke(t18109, NM(204), SITE(11460), t18110, uint32_t(1)); }); });
if (truthy(({ const bool t18111 = big4_16505; !t18111 ? Value(t18111) : element(G.FACE3_2046, name_16497); }))) {
{
const Value t18112 = listOf(element(G.FACE3_2046, name_16497)); Value f3_16536 = element(t18112, 0.0); Value X_16537 = element(t18112, 1.0); Value Y_16538 = element(t18112, 2.0); Value R6_16539 = element(t18112, 3.0);
(void)({ const Value t18113 = TX(1071); set(c2_16496, NM(27), t18113, SITE(11461)); t18113; });
(void)({ const Value t18114 = c2_16496; ({ const Value t18115[] = {({ const Value t18117 = f3_16536; Value t18116 = get(t18117, NM(124), SITE(11462)); if (!truthy(t18116)) { t18116 = ({ const Value t18118[] = {get(f3_16536, NM(473), SITE(11464))}; call(G.P7_2037, undefined, t18118, uint32_t(1)); }); set(t18117, NM(124), t18116, SITE(11463)); } t18116; })}; invoke(t18114, NM(204), SITE(11465), t18115, uint32_t(1)); }); });
(void)({ const Value t18119 = c2_16496; invoke(t18119, NM(119), SITE(11466), nullptr, uint32_t(0)); });
(void)({ const Value t18120 = c2_16496; ({ const Value t18121[] = {X_16537, Y_16538, R6_16539, Value(0.0), Value(G.TAU19_2035)}; invoke(t18120, NM(275), SITE(11467), t18121, uint32_t(5)); }); });
(void)({ const Value t18122 = TX(1072); set(c2_16496, NM(27), t18122, SITE(11468)); t18122; });
(void)({ const Value t18123 = c2_16496; invoke(t18123, NM(204), SITE(11469), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_16502, NM(1028), SITE(11470)))) {
{
(void)({ const double t18124 = Jmax(0.075, (1.5 / num(m3_16500->v))); set(c2_16496, NM(290), Value(t18124), SITE(11471)); t18124; });
(void)({ const Value t18126 = ({ const Value t18125 = get(o_16501, NM(1028), SITE(11472)); truthy(t18125) ? t18125 : get(o_16501, NM(49), SITE(11473)); }); set(c2_16496, NM(289), t18126, SITE(11474)); t18126; });
(void)({ const Value t18127 = c2_16496; ({ const Value t18128[] = {get(q2_16502, NM(1028), SITE(11475))}; invoke(t18127, NM(291), SITE(11476), t18128, uint32_t(1)); }); });
}
}
if (truthy(see3_16511)) {
(void)({ const Value t18129[] = {c2_16496, see3_16511, m3_16500->v, o_16501}; call(G.eye3_2048, undefined, t18129, uint32_t(4)); });
}
if (truthy(get(q2_16502, NM(1012), SITE(11477)))) {
{
(void)({ const double t18130 = Jmax(w_16503, 0.03); set(c2_16496, NM(290), Value(t18130), SITE(11478)); t18130; });
(void)({ const Value t18132 = ({ const Value t18131 = get(o_16501, NM(1028), SITE(11479)); truthy(t18131) ? t18131 : get(o_16501, NM(49), SITE(11480)); }); set(c2_16496, NM(289), t18132, SITE(11481)); t18132; });
(void)({ const Value t18133 = c2_16496; ({ const Value t18134[] = {get(q2_16502, NM(1012), SITE(11482))}; invoke(t18133, NM(291), SITE(11483), t18134, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t18135 = get(q2_16502, NM(1026), SITE(11484)); !truthy(t18135) ? t18135 : get(o_16501, NM(1026), SITE(11485)); }))) {
{
(void)({ const Value t18136 = get(o_16501, NM(1026), SITE(11486)); set(c2_16496, NM(27), t18136, SITE(11487)); t18136; });
(void)({ const Value t18137 = c2_16496; invoke(t18137, NM(119), SITE(11488), nullptr, uint32_t(0)); });
(void)({ const Value t18138 = c2_16496; ({ const Value t18139[] = {element(get(q2_16502, NM(1026), SITE(11489)), 0.0), element(get(q2_16502, NM(1026), SITE(11490)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_16500->v)))), Value(0.0), Value(G.TAU19_2035)}; invoke(t18138, NM(275), SITE(11491), t18139, uint32_t(5)); }); });
(void)({ const Value t18140 = c2_16496; invoke(t18140, NM(204), SITE(11492), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16501, NM(896), SITE(11493)))) {
{
const Value t18145 = listOf(({ const Value t18142 = q2_16502; Value t18141 = get(t18142, NM(1075), SITE(11494)); if (!truthy(t18141)) { t18141 = ({ const Value t18143[] = {({ const Value t18144 = get(q2_16502, NM(1076), SITE(11496)); truthy(t18144) ? t18144 : TX(2); })}; call(G.dome_2040, undefined, t18143, uint32_t(1)); }); set(t18142, NM(1075), t18141, SITE(11495)); } t18141; })); Value X_16540 = element(t18145, 0.0); Value Y_16541 = element(t18145, 1.0); Value R6_16542 = element(t18145, 2.0);
(void)({ const Value t18146 = c2_16496; invoke(t18146, NM(119), SITE(11497), nullptr, uint32_t(0)); });
(void)({ const Value t18147 = c2_16496; ({ const Value t18148[] = {X_16540, Y_16541, R6_16542, Value(0.0), Value(G.TAU19_2035)}; invoke(t18147, NM(275), SITE(11498), t18148, uint32_t(5)); }); });
(void)({ const Value t18149 = TX(977); set(c2_16496, NM(27), t18149, SITE(11499)); t18149; });
(void)({ const Value t18150 = c2_16496; invoke(t18150, NM(204), SITE(11500), nullptr, uint32_t(0)); });
(void)({ const Value t18151 = TX(786); set(c2_16496, NM(289), t18151, SITE(11501)); t18151; });
(void)({ const double t18152 = Jmax(0.011, (0.8 / num(m3_16500->v))); set(c2_16496, NM(290), Value(t18152), SITE(11502)); t18152; });
(void)({ const Value t18153 = c2_16496; invoke(t18153, NM(291), SITE(11503), nullptr, uint32_t(0)); });
if (big4_16505) {
{
(void)({ const Value t18154 = c2_16496; invoke(t18154, NM(119), SITE(11504), nullptr, uint32_t(0)); });
(void)({ const Value t18155 = c2_16496; ({ const Value t18156[] = {X_16540, Y_16541, Value((num(R6_16542) * 0.8)), Value(1.75), Value(2.65)}; invoke(t18155, NM(275), SITE(11505), t18156, uint32_t(5)); }); });
(void)({ const Value t18157 = TX(787); set(c2_16496, NM(289), t18157, SITE(11506)); t18157; });
(void)({ const double t18158 = Jmax(0.014, (0.9 / num(m3_16500->v))); set(c2_16496, NM(290), Value(t18158), SITE(11507)); t18158; });
(void)({ const Value t18159 = c2_16496; invoke(t18159, NM(291), SITE(11508), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t18160 = c2_16496; invoke(t18160, NM(40), SITE(11509), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16501, NM(1007), SITE(11510)))) {
(void)({ const Value t18161 = c2_16496; invoke(t18161, NM(40), SITE(11511), nullptr, uint32_t(0)); });
}
(void)({ const Value t18162 = c2_16496; invoke(t18162, NM(40), SITE(11512), nullptr, uint32_t(0)); });
return undefined;
}
Value w1173(const Call& c) { (void)c;  return Value(f1173(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 62021
Value w1200(const Call& c) { (void)c;   const Value c2_16669 = c.fn->held_()[0];  const Value t18847 = listOf(c[0]); Value V5_16727 = element(t18847, 0.0); Value x_16728 = element(t18847, 1.0); Value y_16729 = element(t18847, 2.0); Value e_16730 = c[1]; 
return ({ const Value t18848 = c2_16669; const Value t18849 = element(t18848, (truthy(e_16730) ? TX(257) : TX(258))); ({ const Value t18850[] = {({ const Value t18851 = V5_16727; ({ const Value t18852[] = {x_16728}; invoke(t18851, NM(481), SITE(11924), t18852, uint32_t(1)); }); }), ({ const Value t18853 = V5_16727; ({ const Value t18854[] = {y_16729, x_16728}; invoke(t18853, NM(485), SITE(11925), t18854, uint32_t(2)); }); })}; call(t18849, t18848, t18850, uint32_t(2)); }); });
}
// function 62031
Value w1204(const Call& c) { (void)c;   const Value a2_16708 = c.fn->held_()[0]; const Value H7_16707 = c.fn->held_()[1];  Value __16734 = c[0]; Value e_16735 = c[1]; 
return listed({listed({add(a2_16708, Value((num(add(e_16735, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_16708, Value((num(add(e_16735, Value(1.0))) * 1.4))), H7_16707})});
}
// function 63676
Value w1297(const Call& c) { (void)c;   const Value c2_17258 = c.fn->held_()[0]; const Value draw5_17280 = c.fn->held_()[1]; const Value B14_17281 = c.fn->held_()[2];   
(void)({ const Value t19854 = c2_17258; invoke(t19854, NM(35), SITE(12646), nullptr, uint32_t(0)); });
(void)({ const Value t19855[] = {B14_17281}; call(draw5_17280, undefined, t19855, uint32_t(1)); });
(void)({ const Value t19856 = c2_17258; invoke(t19856, NM(40), SITE(12647), nullptr, uint32_t(0)); });
return undefined;
}
// function 63685
Value w1301(const Call& c) { (void)c;   const Value i_17257 = c.fn->held_()[0]; const Value ink2_17265 = c.fn->held_()[1]; const Value z_17283 = c.fn->held_()[2];  Value K3_17294 = c[0]; 
return ({ const Value t19871 = f1251(K3_17294, i_17257, ink2_17265, undefined); ({ const Value t19872[] = {z_17283}; call(t19871, undefined, t19872, uint32_t(1)); }); });
}
// function 64234
static Sleeper g1351(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17499 = c.fn->held_()[0]; const Value i_17513 = c.fn->held_()[1]; const Value a2_17512 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20639 = S44_17499; ({ const Value t20640[] = {Value((num(i_17513) * 0.3))}; invoke(t20639, NM(859), SITE(13015), t20640, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20641 = a2_17512; ({ const Value t20642[] = {Value(1.0), made(SHAPE(271), {Value((1.0 - (0.05 * num(i_17513))))})}; invoke(t20641, NM(143), SITE(13016), t20642, uint32_t(2)); }); })});
co_return undefined;
}
Value w1351(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1351(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64478
Value w1402(const Call& c) { (void)c;     Value a2_17615 = c[0]; 
return ({ const Value t21187 = a2_17615; ({ const Value t21188[] = {Value((-1.0))}; invoke(t21187, NM(143), SITE(13380), t21188, uint32_t(1)); }); });
}
// function 64670
Value w1429(const Call& c) { (void)c;     Value S44_17669 = c[0]; 
return ({ Obj* t21587 = object(5); copyInto(t21587, ({ const Value t21588 = S44_17669; ({ const Value t21589[] = {TX(1169)}; invoke(t21588, NM(425), SITE(13652), t21589, uint32_t(1)); }); })); t21587->put(NM(590), Value(1.0)); t21587->put(NM(594), Value(1.0)); t21587->put(NM(282), Value((truthy(({ const Value t21590 = S44_17669; ({ const Value t21591[] = {Value(0.5)}; invoke(t21590, NM(124), SITE(13653), t21591, uint32_t(1)); }); })) ? 1.0 : 0.0))); t21587->put(NM(283), TX(1460)); Value{t21587}; });
}
// function 66193
static Sleeper g1633(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_18127 = c.fn->held_()[0]; const Value s2_18125 = c.fn->held_()[1]; const Value S44_18124 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24924 = h4_18127; ({ const Value t24925[] = {(less(s2_18125, Value(0.0), 1) ? Value((num(element(get(S44_18124, NM(545), SITE(15920)), 0.0)) - 4.0)) : add(element(get(S44_18124, NM(545), SITE(15921)), 1.0), Value(4.0))), get(S44_18124, NM(522), SITE(15922)), made(SHAPE(271), {Value(4.4)})}; invoke(t24924, NM(1136), SITE(15923), t24925, uint32_t(3)); }); })});
(void)({ const bool t24926 = true; set(h4_18127, NM(1144), Value(t24926), SITE(15924)); t24926; });
co_return undefined;
}
Value w1633(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1633(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66274
static Sleeper g1647(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_18149 = c.fn->held_()[0]; const Value S44_18147 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25086 = k_18149; ({ const Value t25087[] = {add(element(get(S44_18147, NM(545), SITE(16053)), 1.0), Value(8.0)), get(k_18149, NM(522), SITE(16054)), made(SHAPE(271), {Value(1.35)})}; invoke(t25086, NM(1136), SITE(16055), t25087, uint32_t(3)); }); })});
(void)({ const bool t25088 = true; set(k_18149, NM(1144), Value(t25088), SITE(16056)); t25088; });
co_return undefined;
}
Value w1647(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1647(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 66691
static Sleeper g1693(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18256 = c[0]; Value l_18257 = c[1]; 
Value a2_18258 = ({ const Value t25841 = S44_18256; ({ const Value t25842[] = {l_18257}; invoke(t25841, NM(1137), SITE(16539), t25842, uint32_t(1)); }); });
(void)({ const Value t25843 = S44_18256; ({ const Value t25844[] = {TX(1510), Value((-26.0)), a2_18258}; invoke(t25843, NM(1122), SITE(16540), t25844, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25845 = a2_18258; ({ const Value t25846[] = {TX(1468), Value(2.0)}; invoke(t25845, NM(1140), SITE(16541), t25846, uint32_t(2)); }); })});
co_return undefined;
}
Value w1693(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1693(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66700
static Sleeper g1697(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_18262 = c.fn->held_()[0]; const Value q2_18265 = c.fn->held_()[1]; const Value i_18266 = c.fn->held_()[2]; const Value S44_18259 = c.fn->held_()[3]; const Value T6_18261 = c.fn->held_()[4];  
bool flies_18267 = (equal(k_18262, TX(1455)) || equal(k_18262, TX(1019))); Value X_18268 = get(q2_18265, NM(7), SITE(16556));
if (flies_18267) {
{
(void)({ const Value t25861 = add(add(X_18268, Value(11.0)), i_18266); set(q2_18265, NM(7), t25861, SITE(16557)); t25861; });
(void)({ const double t25862 = 5.0; set(q2_18265, NM(145), Value(t25862), SITE(16558)); t25862; });
(void)({ const double t25863 = (-1.0); set(q2_18265, NM(370), Value(t25863), SITE(16559)); t25863; });
(void)(co_await Each{({ const Value t25864 = q2_18265; ({ const Value t25865[] = {X_18268, Value(0.0), made(SHAPE(343), {Value(true)})}; invoke(t25864, NM(1155), SITE(16560), t25865, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25867 = ({ Value t25866 = add(element(get(S44_18259, NM(545), SITE(16561)), 1.0), Value(1.0)); add(t25866, Value((num(i_18266) * 0.7))); }); set(q2_18265, NM(7), t25867, SITE(16562)); t25867; });
(void)(co_await Each{({ const Value t25868 = q2_18265; ({ const Value t25869[] = {X_18268, get(q2_18265, NM(522), SITE(16563)), made(SHAPE(271), {Value(1.0)})}; invoke(t25868, NM(1136), SITE(16564), t25869, uint32_t(3)); }); })});
}
}
{ double n3_18269 = 0.0;
for (; (n3_18269 < 5.0); (n3_18269 = (n3_18269 + 1.0))) {
{
(void)(co_await Each{({ const Value t25871 = q2_18265; ({ const Value t25872[] = {({ Value t25875 = add(get(T6_18261, NM(7), SITE(16565)), Value(1.4)); add(t25875, ({ const Value t25873 = S44_18259; ({ const Value t25874[] = {Value(0.0), Value(1.4)}; invoke(t25873, NM(126), SITE(16566), t25874, uint32_t(2)); }); })); }), Value(({ double t25876 = (G.TZ_2130 - 0.5); (t25876 + (num(i_18266) * 0.14)); })), made(SHAPE(271), {Value(0.6)})}; invoke(t25871, NM(1136), SITE(16567), t25872, uint32_t(3)); }); })});
(void)({ const double t25877 = 1.0; set(q2_18265, NM(1006), Value(t25877), SITE(16568)); t25877; });
(void)(co_await Each{({ const Value t25878 = S44_18259; ({ const Value t25879[] = {({ const Value t25880 = S44_18259; ({ const Value t25881[] = {Value(1.0), Value(2.5)}; invoke(t25880, NM(126), SITE(16569), t25881, uint32_t(2)); }); })}; invoke(t25878, NM(859), SITE(16570), t25879, uint32_t(1)); }); })});
(void)({ const double t25882 = 0.0; set(q2_18265, NM(1006), Value(t25882), SITE(16571)); t25882; });
}
} }
if (flies_18267) {
{
(void)(co_await Each{({ const Value t25883 = q2_18265; ({ const Value t25884[] = {add(get(q2_18265, NM(7), SITE(16572)), Value(13.0)), Value(7.0), made(SHAPE(344), {Value(false)})}; invoke(t25883, NM(1155), SITE(16573), t25884, uint32_t(3)); }); })});
(void)({ const bool t25885 = true; set(q2_18265, NM(1144), Value(t25885), SITE(16574)); t25885; });
}
} else {
(void)(co_await Each{({ const Value t25886 = q2_18265; ({ const Value t25887[] = {Value(1.0), made(SHAPE(271), {Value(1.6)})}; invoke(t25886, NM(143), SITE(16575), t25887, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1697(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1697(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67254
Value w1763(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18446 = c.fn->held_()[0]; const Value k_18447 = c.fn->held_()[1];  Value __18451 = c[0]; Value i_18452 = c[1]; 
return ({ const Value t27081 = S44_18446; ({ const Value t27082[] = {k_18447, null, made(SHAPE(288), {Value(Jmax((-60.0), ({ double t27083 = (num(element(get(S44_18446, NM(545), SITE(17358)), 0.0)) - 1.5); (t27083 - (num(i_18452) * 0.8)); }))), ({ Value t27084 = get(G.Z_2175, NM(158), SITE(17359)); add(t27084, Value(((Jmod(num(i_18452), 3.0) - 1.0) * 0.35))); })})}; invoke(t27081, NM(1139), SITE(17360), t27082, uint32_t(3)); }); });
}
// function 67499
Value w1786(const Call& c) { (void)c;     Value q2_18546 = c[0]; 
return Value(!truthy(get(q2_18546, NM(862), SITE(17674))));
}
// function 69188
Value w1850(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18768 = c.fn->held_()[0];  Value a2_18773 = c[0]; Value i_18774 = c[1]; 
return ({ const Value t28985 = a2_18773; ({ const Value t28986[] = {Value(({ double t28987 = (num(get(S44_18768, NM(7), SITE(18570))) - 2.4); (t28987 + (num(i_18774) * 0.6)); })), get(S44_18768, NM(522), SITE(18571)), G.slow3_2187}; invoke(t28985, NM(1136), SITE(18572), t28986, uint32_t(3)); }); });
}
// round8 69585
Value f1914(Value x02_18926, Value z0_18927, Value pts3_18928) { Globals& G = *now_; 
{
Value last4_18933 = ({ Value t29757 = pts3_18928; element(t29757, (num(lengthOf(pts3_18928, SITE(19099))) - 1.0)); }); Value t0_18935 = f1915(x02_18926, z0_18927); Value t1_18936 = ({ Value t29758 = element(last4_18933, 0.0); f1915(t29758, element(last4_18933, 1.0)); });
if (((!equal(t0_18935, ({ 0.0; undefined; })) || !equal(t1_18936, ({ 0.0; undefined; }))) && !(equal(t0_18935, t1_18936) && less(({ const Value t29759[] = {Value((num(element(last4_18933, 0.0)) - num(x02_18926))), Value((num(element(last4_18933, 1.0)) - num(z0_18927)))}; call(G.hypot4_2197, undefined, t29759, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_18928 = ({ const Value t29760 = pts3_18928; invoke(t29760, NM(74), SITE(19100), nullptr, uint32_t(0)); }));
if (!equal(t1_18936, ({ 0.0; undefined; }))) {
(void)({ const Value t29761 = pts3_18928; ({ Arr* t29762 = array(3); t29762->push(Value((-1.0))); t29762->push(Value(0.0)); spread(t29762, ({ Value t29763 = element(last4_18933, 0.0); f1917(t1_18936, t29763, element(last4_18933, 1.0)); })); const Value t29762r = invoke(t29761, NM(540), SITE(19101), t29762->a, uint32_t(t29762->n)); keep(t29762); t29762r; }); });
}
if (!equal(t0_18935, ({ 0.0; undefined; }))) {
(void)({ const Value t29764 = pts3_18928; ({ Arr* t29765 = array(1); spread(t29765, ({ const Value t29766 = f1917(t0_18935, x02_18926, z0_18927); invoke(t29766, NM(59), SITE(19102), nullptr, uint32_t(0)); })); const Value t29765r = invoke(t29764, NM(1190), SITE(19103), t29765->a, uint32_t(t29765->n)); keep(t29765); t29765r; }); });
}
}
}
}
{
Value l_18944 = Value(array());
Box* x2_18945 = box(x02_18926); Value z2_18946 = z0_18927;
for (Walk t29767(pts3_18928); t29767.next();) { const Value t29768 = listOf(t29767.now()); Value X_18947 = element(t29768, 0.0); Value Z7_18948 = element(t29768, 1.0); Value o_18949 = tail(t29768, 2);
{
if (((((less(({ const Value t29769[] = {z2_18946, Z7_18948}; call(G.min8_2195, undefined, t29769, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t29770[] = {z2_18946, Z7_18948}; call(G.max8_2196, undefined, t29770, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t29771[] = {Value((num(X_18947) - num(x2_18945->v)))}; call(G.abs7_2194, undefined, t29771, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t29772[] = {x2_18945->v, X_18947}; call(G.min8_2195, undefined, t29772, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t29773[] = {x2_18945->v, X_18947}; call(G.max8_2196, undefined, t29773, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_18950 = ({ const Value t29774 = G.GAPS_2203; ({ const Value t29775[] = {Value(function(w1918, "", 2, {Value(reinterpret_cast<uint64_t>(x2_18945), 0), X_18947}, 2))}; invoke(t29774, NM(132), SITE(19104), t29775, uint32_t(1)); }); });
(void)({ const Value t29776 = l_18944; ({ const Value t29777[] = {listed({g_18950, z2_18946}), listed({g_18950, Z7_18948})}; invoke(t29776, NM(2), SITE(19105), t29777, uint32_t(2)); }); });
}
}
(void)({ const Value t29778 = l_18944; ({ const Value t29779[] = {({ Arr* t29780 = array(3); t29780->push(X_18947); t29780->push(Z7_18948); spread(t29780, o_18949); Value{t29780}; })}; invoke(t29778, NM(2), SITE(19106), t29779, uint32_t(1)); }); });
(void)(x2_18945->v = X_18947);
(void)(z2_18946 = Z7_18948);
}
}
(void)(pts3_18928 = l_18944);
}
Value out10_18929 = Value(array());
Box* x_18931 = box(x02_18926); Box* z_18932 = box(z0_18927);
for (Walk t29781(pts3_18928); t29781.next();) { Value p_18954 = t29781.now();
{
const Value t29782 = listOf(p_18954); Value X_18955 = element(t29782, 0.0); Value Z7_18956 = element(t29782, 1.0); Value lo_18957 = ({ const Value t29783[] = {x_18931->v, X_18955}; call(G.min8_2195, undefined, t29783, uint32_t(2)); }); Value hi_18958 = ({ const Value t29784[] = {x_18931->v, X_18955}; call(G.max8_2196, undefined, t29784, uint32_t(2)); });
if ((((less(z_18932->v, Value(24.75), 1) || less(Z7_18956, Value(24.75), 1)) && less(hi_18958, add(get(G.H_2204, NM(60), SITE(19107)), Value(0.1)), 1)) && less(lo_18957, Value((num(get(G.H_2204, NM(129), SITE(19108))) - 0.1)), 0))) {
{

if (less(({ const Value t29785[] = {f1920(get(G.H_2204, NM(60), SITE(19109)), X_18955, x_18931, z_18932, Z7_18956), f1920(get(G.H_2204, NM(129), SITE(19110)), X_18955, x_18931, z_18932, Z7_18956), ((({ Value t29786 = x_18931->v; less(t29786, get(G.H_2204, NM(60), SITE(19111)), 1); }) && ({ Value t29787 = x_18931->v; less(t29787, get(G.H_2204, NM(129), SITE(19112)), 0); })) ? z_18932->v : Value(0.0)), ((less(X_18955, get(G.H_2204, NM(60), SITE(19113)), 1) && less(X_18955, get(G.H_2204, NM(129), SITE(19114)), 0)) ? Z7_18956 : Value(0.0))}; call(G.max8_2196, undefined, t29785, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_18961 = f1919(x_18931->v); Value q2_18962 = f1919(X_18955);
if ((less(z_18932->v, Value(24.75), 1) && (!equal(p2_18961, q2_18962) || (({ Value t29788 = x_18931->v; less(t29788, get(G.H_2204, NM(60), SITE(19115)), 1); }) && ({ Value t29789 = x_18931->v; less(t29789, get(G.H_2204, NM(129), SITE(19116)), 0); }))))) {
(void)({ const Value t29790 = out10_18929; ({ const Value t29791[] = {listed({p2_18961, get(G.H_2204, NM(522), SITE(19117))})}; invoke(t29790, NM(2), SITE(19118), t29791, uint32_t(1)); }); });
}
if ((less(Z7_18956, Value(24.75), 1) && (!equal(p2_18961, q2_18962) || (less(z_18932->v, Value(24.75), 2) && (({ Value t29792 = x_18931->v; less(t29792, get(G.H_2204, NM(60), SITE(19119)), 1); }) && ({ Value t29793 = x_18931->v; less(t29793, get(G.H_2204, NM(129), SITE(19120)), 0); })))))) {
(void)({ const Value t29794 = out10_18929; ({ const Value t29795[] = {listed({q2_18962, get(G.H_2204, NM(522), SITE(19121))})}; invoke(t29794, NM(2), SITE(19122), t29795, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t29796 = out10_18929; ({ const Value t29797[] = {p_18954}; invoke(t29796, NM(2), SITE(19123), t29797, uint32_t(1)); }); });
(void)(x_18931->v = X_18955);
(void)(z_18932->v = Z7_18956);
}
}
return out10_18929;
}
// ahead 69674
Value w1925(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18998 = c[0]; Value a2_18999 = c[1]; Value X_19000 = c[2]; Value Z7_19001 = c[3]; Value step5_19002 = c[4]; Value t29874 = c[5]; if (t29874.undef()) t29874 = Value(object()); const Value t29875 = t29874; needObject(t29875); Value t29876 = get(t29875, NM(162), SITE(19185)); if (t29876.undef()) t29876 = Value(1.0); Value thin4_19003 = t29876; Value t29877 = get(t29875, NM(1083), SITE(19186)); if (t29877.undef()) t29877 = Value(false); Value door5_19004 = t29877; Value t29878 = get(t29875, NM(1198), SITE(19187)); if (t29878.undef()) t29878 = Value(false); Value ghost2_19005 = t29878; 
double dx_19006 = (num(X_19000) - num(get(a2_18999, NM(7), SITE(19188)))); double dz_19007 = (num(Z7_19001) - num(get(a2_18999, NM(522), SITE(19189)))); Value D11_19008 = ({ const Value t29880 = ({ const Value t29879[] = {Value(dx_19006), Value(dz_19007)}; call(G.hypot4_2197, undefined, t29879, uint32_t(2)); }); truthy(t29880) ? t29880 : Value(0.000001); }); double ux_19009 = (dx_19006 / num(D11_19008)); double uz_19010 = (dz_19007 / num(D11_19008)); const Value t29882 = listOf(({ const Value t29881 = f1909(a2_18999); truthy(t29881) ? t29881 : listed({Value(0.2), Value(0.15)}); })); Value w_19011 = element(t29882, 0.0); Value d_19012 = element(t29882, 1.0); Value near14_19013 = Value(array()); bool rest5_19014 = equal(({ Value t29884; t29884 = ({ const Value t29885 = get(L5_18998, NM(1145), SITE(19190)); if (t29885.none()) goto L29883; get(t29885, NM(83), SITE(19191)); }); L29883: t29884; }), TX(55));
if (!truthy(ghost2_19005)) {
for (Walk t29886(f1921(L5_18998)); t29886.next();) { Value b_19024 = t29886.now();
{
Value o_19025 = get(b_19024, NM(60), SITE(19192));
if (truthy(({ const bool t29890 = equal(o_19025, a2_18999); t29890 ? Value(t29890) : ({ const Value t29889 = ({ const Value t29888 = get(o_19025, NM(1172), SITE(19193)); !truthy(t29888) ? t29888 : Value(({ Value t29887 = get(o_19025, NM(1172), SITE(19194)); equal(t29887, get(a2_18999, NM(1172), SITE(19195))); })); }); !truthy(t29889) ? t29889 : Value(!truthy(get(a2_18999, NM(1141), SITE(19196)))); }); }))) {
continue;
}
Value mine7_19026 = ({ const Value t29891[] = {a2_18999, o_19025}; call(G.own5_2206, undefined, t29891, uint32_t(2)); });
if (truthy(({ const Value t29903 = ({ const Value t29900 = ({ const Value t29898 = ({ const Value t29896 = ({ const Value t29892 = mine7_19026; !truthy(t29892) ? t29892 : get(o_19025, NM(1152), SITE(19197)); }); !truthy(t29896) ? t29896 : ({ const Value t29895 = ({ const Value t29893 = G.WHEELS2_2202; ({ const Value t29894[] = {get(o_19025, NM(1152), SITE(19198))}; invoke(t29893, NM(84), SITE(19199), t29894, uint32_t(1)); }); }); truthy(t29895) ? t29895 : get(o_19025, NM(1186), SITE(19200)); }); }); truthy(t29898) ? t29898 : Value((({ Value t29897 = get(o_19025, NM(7), SITE(19201)); (num(t29897) - num(get(a2_18999, NM(7), SITE(19202)))); }) > 3.0)); }); truthy(t29900) ? t29900 : Value((({ Value t29899 = get(a2_18999, NM(7), SITE(19203)); (num(t29899) - num(get(o_19025, NM(7), SITE(19204)))); }) > 3.0)); }); truthy(t29903) ? t29903 : Value(less(({ const Value t29901[] = {Value(({ Value t29902 = get(o_19025, NM(522), SITE(19205)); (num(t29902) - num(get(a2_18999, NM(522), SITE(19206)))); }))}; call(G.abs7_2194, undefined, t29901, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W9_19027 = (num(({ Value t29904 = add(w_19011, get(b_19024, NM(4), SITE(19207))); add(t29904, Value((truthy(mine7_19026) ? 0.02 : G.AIR5_2205))); })) * num(thin4_19003)); double G23_19028 = (num(({ Value t29905 = add(d_19012, get(b_19024, NM(473), SITE(19208))); add(t29905, Value((truthy(mine7_19026) ? 0.03 : G.AIR5_2205))); })) * num(thin4_19003));
if (truthy(({ const Value t29906 = mine7_19026; !truthy(t29906) ? t29906 : Value(!truthy(get(o_19025, NM(1152), SITE(19209)))); }))) {
{
(void)(W9_19027 = (W9_19027 * 0.86));
(void)(G23_19028 = (G23_19028 * 0.86));
}
}
Value goal_19029 = ({ const Value t29907[] = {X_19000, Z7_19001, b_19024, get(o_19025, NM(7), SITE(19210)), get(o_19025, NM(522), SITE(19211)), Value(W9_19027), Value(G23_19028)}; call(G.deep_2207, undefined, t29907, uint32_t(7)); });
if (less(goal_19029, Value(1.05), 0)) {
{
double k_19032 = std::sqrt((num(goal_19029) / 1.08));
if ((k_19032 < 0.25)) {
continue;
}
(void)(W9_19027 = (W9_19027 * k_19032));
(void)(G23_19028 = (G23_19028 * k_19032));
}
}
Value now5_19030 = ({ const Value t29908[] = {get(a2_18999, NM(7), SITE(19212)), get(a2_18999, NM(522), SITE(19213)), b_19024, get(o_19025, NM(7), SITE(19214)), get(o_19025, NM(522), SITE(19215)), Value(W9_19027), Value(G23_19028)}; call(G.deep_2207, undefined, t29908, uint32_t(7)); });
Value v2_19031 = (truthy(({ const bool t29910 = ({ Value t29909 = get(o_19025, NM(784), SITE(19217)); equal(t29909, ({ 0.0; undefined; })); }); t29910 ? Value(t29910) : get(o_19025, NM(1152), SITE(19218)); })) ? null : get(o_19025, NM(1199), SITE(19216)));
(void)({ const Value t29911 = near14_19013; ({ const Value t29912[] = {listed({get(o_19025, NM(7), SITE(19219)), get(o_19025, NM(522), SITE(19220)), Value(W9_19027), Value(G23_19028), now5_19030, v2_19031})}; invoke(t29911, NM(2), SITE(19221), t29912, uint32_t(1)); }); });
}
}
}
for (Walk t29913(({ const Value t29914 = L5_18998; invoke(t29914, NM(1196), SITE(19222), nullptr, uint32_t(0)); })); t29913.next();) { Value s2_19033 = t29913.now();
{
if ((({ Value t29917 = ({ const Value t29915[] = {Value(({ Value t29916 = get(s2_19033, NM(7), SITE(19223)); (num(t29916) - num(get(a2_18999, NM(7), SITE(19224)))); }))}; call(G.abs7_2194, undefined, t29915, uint32_t(1)); }); less(t29917, add(Value(3.0), get(s2_19033, NM(4), SITE(19225))), 1); }) || ({ Value t29920 = ({ const Value t29918[] = {Value(({ Value t29919 = get(s2_19033, NM(522), SITE(19226)); (num(t29919) - num(get(a2_18999, NM(522), SITE(19227)))); }))}; call(G.abs7_2194, undefined, t29918, uint32_t(1)); }); less(t29920, add(Value(2.5), get(s2_19033, NM(473), SITE(19228))), 1); }))) {
continue;
}
Value W9_19034 = ({ Value t29921 = get(s2_19033, NM(4), SITE(19229)); add(t29921, Value(((num(w_19011) * 0.85) * num(thin4_19003)))); }); Value G23_19035 = ({ Value t29922 = get(s2_19033, NM(473), SITE(19230)); add(t29922, Value(((num(d_19012) * 0.85) * num(thin4_19003)))); });
if (truthy(({ const bool t29923 = equal(get(s2_19033, NM(91), SITE(19231)), TX(1111)); t29923 ? Value(t29923) : door5_19004; }))) {
{
if (truthy(door5_19004)) {
continue;
}
}
}
if ((less(({ const Value t29924[] = {Value((num(X_19000) - num(get(s2_19033, NM(7), SITE(19232)))))}; call(G.abs7_2194, undefined, t29924, uint32_t(1)); }), W9_19034, 0) && less(({ const Value t29925[] = {Value((num(Z7_19001) - num(get(s2_19033, NM(522), SITE(19233)))))}; call(G.abs7_2194, undefined, t29925, uint32_t(1)); }), G23_19035, 0))) {
{
if (!equal(get(s2_19033, NM(91), SITE(19234)), TX(1111))) {
continue;
}
}
}
(void)({ const Value t29926 = near14_19013; ({ const Value t29927[] = {listed({get(s2_19033, NM(7), SITE(19235)), get(s2_19033, NM(522), SITE(19236)), W9_19034, G23_19035, Value(0.0), null, Value(((less(({ const Value t29928[] = {Value(({ Value t29929 = get(a2_18999, NM(7), SITE(19237)); (num(t29929) - num(get(s2_19033, NM(7), SITE(19238)))); }))}; call(G.abs7_2194, undefined, t29928, uint32_t(1)); }), W9_19034, 0) && less(({ const Value t29930[] = {Value(({ Value t29931 = get(a2_18999, NM(522), SITE(19239)); (num(t29931) - num(get(s2_19033, NM(522), SITE(19240)))); }))}; call(G.abs7_2194, undefined, t29930, uint32_t(1)); }), G23_19035, 0)) ? 2.0 : 1.0))})}; invoke(t29926, NM(2), SITE(19241), t29927, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near14_19013, SITE(19242)))) {
{
(void)({ const double t29932 = 0.0; set(a2_18999, NM(271), Value(t29932), SITE(19243)); t29932; });
return listed({Value(ux_19009), Value(uz_19010), Value(0.0)});
}
}

Value v_19016 = ({ const Value t29933 = get(step5_19002, NM(296), SITE(19244)); truthy(t29933) ? t29933 : Value(1.2); }); double lo_19017 = (rest5_19014 ? 9.6 : 9.7); Value hi_19018 = ({ const Value t29934[] = {Value((rest5_19014 ? 28.0 : 24.32)), get(a2_18999, NM(522), SITE(19245)), Z7_19001}; call(G.max8_2196, undefined, t29934, uint32_t(3)); }); Value last4_19019 = ({ const Value t29935 = get(a2_18999, NM(271), SITE(19246)); truthy(t29935) ? t29935 : Value(0.0); }); Value order3_19020 = (truthy(last4_19019) ? ({ Arr* t29936 = array(3); t29936->push(Value(0.0)); spread(t29936, ({ const Value t29937 = G.TRY_2210; ({ const Value t29938[] = {Value(function(w1927, "", 1, {last4_19019}, 2))}; invoke(t29937, NM(70), SITE(19247), t29938, uint32_t(1)); }); })); spread(t29936, ({ const Value t29939 = G.TRY_2210; ({ const Value t29940[] = {Value(function(w1928, "", 1, {last4_19019}, 2))}; invoke(t29939, NM(70), SITE(19248), t29940, uint32_t(1)); }); })); Value{t29936}; }) : G.TRY_2210);
Value R6_19022 = ({ const bool t29944 = (!rest5_19014 && !truthy(door5_19004)); !t29944 ? Value(t29944) : ({ Value t29942; t29942 = ({ const Value t29943 = get(L5_18998, NM(1145), SITE(19249)); if (t29943.none()) goto L29941; get(t29943, NM(647), SITE(19250)); }); L29941: t29942; }); });
for (Walk t29945(order3_19020); t29945.next();) { Value q2_19051 = t29945.now();
{
Value c2_19052 = ({ const Value t29946[] = {q2_19051}; call(G.cos7_2199, undefined, t29946, uint32_t(1)); }); double s2_19053 = (-num(({ const Value t29947[] = {q2_19051}; call(G.sin8_2198, undefined, t29947, uint32_t(1)); }))); double vx_19054 = ((ux_19009 * num(c2_19052)) - (uz_19010 * s2_19053)); double vz_19055 = ((ux_19009 * s2_19053) + (uz_19010 * num(c2_19052)));
bool ok2_19056 = true;
for (Walk t29948(G.FAR4_2211); t29948.next();) { Value f3_19057 = t29948.now();
{
Value r4_19058 = ({ const Value t29949[] = {f3_19057, D11_19008}; call(G.min8_2195, undefined, t29949, uint32_t(2)); });
if (truthy(({ const Value t29950 = q2_19051; !truthy(t29950) ? t29950 : Value(less(f3_19057, Value(0.8), 1)); }))) {
break;
}
Value px3_19059 = ({ Value t29951 = get(a2_18999, NM(7), SITE(19251)); add(t29951, Value((vx_19054 * num(r4_19058)))); }); Value pz_19060 = ({ Value t29952 = get(a2_18999, NM(522), SITE(19252)); add(t29952, Value((vz_19055 * num(r4_19058)))); });
if (truthy(({ const Value t29955 = ({ const Value t29954 = f1930(px3_19059, pz_19060, R6_19022, L5_18998); !truthy(t29954) ? t29954 : Value(!truthy(({ Value t29953 = get(a2_18999, NM(7), SITE(19253)); f1930(t29953, get(a2_18999, NM(522), SITE(19254)), R6_19022, L5_18998); }))); }); !truthy(t29955) ? t29955 : Value(!truthy(f1930(X_19000, Z7_19001, R6_19022, L5_18998))); }))) {
{
(void)(ok2_19056 = false);
break;
}
}
if ((((less(pz_19060, Value(lo_19017), 0) && less(pz_19060, get(a2_18999, NM(522), SITE(19255)), 0)) || (less(pz_19060, hi_19018, 1) && less(pz_19060, get(a2_18999, NM(522), SITE(19256)), 1))) || !f1926(px3_19059, pz_19060, (num(r4_19058) / num(v_19016)), near14_19013, a2_18999))) {
{
(void)(ok2_19056 = false);
break;
}
}
if (truthy(({ const Value t29959 = ({ const Value t29958 = ({ const bool t29956 = !truthy(q2_19051); !t29956 ? Value(t29956) : f1929(px3_19059, pz_19060, L5_18998, w_19011, d_19012); }); !truthy(t29958) ? t29958 : Value(!truthy(({ Value t29957 = get(a2_18999, NM(7), SITE(19257)); f1929(t29957, get(a2_18999, NM(522), SITE(19258)), L5_18998, w_19011, d_19012); }))); }); !truthy(t29959) ? t29959 : Value(!truthy(f1929(X_19000, Z7_19001, L5_18998, w_19011, d_19012))); }))) {
{
(void)(ok2_19056 = false);
break;
}
}
if (truthy(({ const Value t29969 = q2_19051; !truthy(t29969) ? t29969 : ({ const Value t29968 = ({ const Value t29964 = ({ const Value t29960 = L5_18998; ({ const Value t29961[] = {px3_19059, pz_19060, get(a2_18999, NM(7), SITE(19259)), get(a2_18999, NM(522), SITE(19260))}; invoke(t29960, NM(1156), SITE(19261), t29961, uint32_t(4)); }); }); truthy(t29964) ? t29964 : ({ const Value t29962 = L5_18998; ({ const Value t29963[] = {px3_19059, pz_19060}; invoke(t29962, NM(1197), SITE(19262), t29963, uint32_t(2)); }); }); }); truthy(t29968) ? t29968 : ({ const Value t29967 = ({ const Value t29965[] = {L5_18998, px3_19059, pz_19060}; call(G.ours_2209, undefined, t29965, uint32_t(3)); }); !truthy(t29967) ? t29967 : Value(!truthy(({ const Value t29966[] = {L5_18998, get(a2_18999, NM(7), SITE(19263)), get(a2_18999, NM(522), SITE(19264))}; call(G.ours_2209, undefined, t29966, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_19056 = false);
break;
}
}
if (equal(r4_19058, D11_19008)) {
break;
}
}
}
if (ok2_19056) {
{
(void)({ const Value t29973 = (truthy(q2_19051) ? Value(Jsign(num(q2_19051))) : (truthy(({ const Value t29972 = last4_19019; !truthy(t29972) ? t29972 : ({ const Value t29970 = near14_19013; ({ const Value t29971[] = {Value(function(w1931, "", 1, {a2_18999}, 2))}; invoke(t29970, NM(73), SITE(19265), t29971, uint32_t(1)); }); }); })) ? last4_19019 : Value(0.0))); set(a2_18999, NM(271), t29973, SITE(19266)); t29973; });
return listed({Value(vx_19054), Value(vz_19055), q2_19051});
}
}
}
}
return null;
}
// rays 73837
Value f1992(Value K2_19754, Value H7_19755) { Globals& G = *now_; 
const Value t31496 = K2_19754; needObject(t31496); Value c2_19756 = get(t31496, NM(186), SITE(20331)); Value L5_19757 = get(t31496, NM(207), SITE(20332)); Value box11_19758 = get(t31496, NM(488), SITE(20333)); Value right3_19759 = get(t31496, NM(526), SITE(20334)); Value yh_19760 = get(t31496, NM(872), SITE(20335)); Value f3_19761 = get(t31496, NM(116), SITE(20336)); Value here3_19762 = get(t31496, NM(504), SITE(20337)); Value world_19763 = get(t31496, NM(515), SITE(20338)); Value st6_19764 = get(t31496, NM(268), SITE(20339)); Value s2_19765 = get(t31496, NM(103), SITE(20340)); Value a2_19766 = ({ Value t31498; t31498 = ({ const Value t31499 = get(H7_19755, NM(329), SITE(20341)); if (t31499.none()) goto L31497; get(t31499, NM(60), SITE(20342)); }); L31497: t31498; });
(void)({ const Value t31500 = null; set(H7_19755, NM(911), t31500, SITE(20343)); t31500; });
if ((!truthy(a2_19766) || !truthy(call(G.DOM7_2325, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_19767 = ({ const Value t31501[] = {({ Value t31503 = ({ Value t31502 = get(a2_19766, NM(1253), SITE(20344)); add(t31502, get(a2_19766, NM(417), SITE(20345))); }); add(t31503, Value((0.6 * num(get(a2_19766, NM(1254), SITE(20346)))))); })}; call(G.clamp4_264, undefined, t31501, uint32_t(1)); }); Value cl_19768 = get(here3_19762, NM(551), SITE(20347)); Value el2_19769 = get(L5_19757, NM(547), SITE(20348));
double on14_19770 = ({ double t31524 = ({ double t31521 = ({ double t31518 = ({ double t31516 = ({ double t31515 = ({ double t31513 = ({ double t31511 = ({ double t31510 = ({ Value t31506 = ({ const Value t31504[] = {cl_19768, Value(0.28), Value(0.55)}; call(G.ease_267, undefined, t31504, uint32_t(3)); }); (num(t31506) * (1.0 - num(({ const Value t31505[] = {cl_19768, Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t31505, uint32_t(3)); })))); }); (t31510 * num(({ const Value t31507[] = {({ const Value t31508[] = {get(world_19763, NM(516), SITE(20349)), Value(881.0), Value(({ double t31509 = (num(get(st6_19764, NM(174), SITE(20350))) * 0.8); (t31509 + (num(s2_19765) / 40000.0)); }))}; call(G.noise_269, undefined, t31508, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t31507, uint32_t(3)); }))); }); Jmax(t31511, (num(lid6_19767) * 0.95)); }); (t31513 * num(({ const Value t31512[] = {el2_19769, Value((-0.6)), Value(3.0)}; call(G.ease_267, undefined, t31512, uint32_t(3)); }))); }); (t31515 * (1.0 - num(({ const Value t31514[] = {el2_19769, Value(34.0), Value(52.0)}; call(G.ease_267, undefined, t31514, uint32_t(3)); })))); }); (t31516 * (1.0 - num(get(L5_19757, NM(1255), SITE(20351))))); }); (t31518 * (1.0 - (0.75 * num(({ const Value t31517 = get(here3_19762, NM(542), SITE(20352)); truthy(t31517) ? t31517 : Value(0.0); }))))); }); (t31521 * (1.0 - num(({ const Value t31519[] = {({ const Value t31520 = get(here3_19762, NM(564), SITE(20353)); truthy(t31520) ? t31520 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t31519, uint32_t(3)); })))); }); (t31524 * (truthy(get(({ const Value t31523 = ({ Value t31522 = get(get(world_19763, NM(104), SITE(20354)), NM(649), SITE(20355)); element(t31522, get(here3_19762, NM(623), SITE(20356))); }); truthy(t31523) ? t31523 : Value(object()); }), NM(719), SITE(20357))) ? 0.6 : 1.0)); });
if (((on14_19770 < 0.02) || ((num(yh_19760) - num(get(box11_19758, NM(8), SITE(20358)))) < 20.0))) {
return undefined;
}
Value P15_19771 = ({ const Value t31525[] = {K2_19754}; call(G.place2_2324, undefined, t31525, uint32_t(1)); });
if (less(get(P15_19771, NM(450), SITE(20359)), Value(0.0), 2)) {
return undefined;
}
double w_19772 = (num(right3_19759) - num(get(box11_19758, NM(7), SITE(20360)))); double h4_19773 = (num(yh_19760) - num(get(box11_19758, NM(8), SITE(20361)))); double kx2_19774 = (G.GW_2316 / w_19772); double ky2_19775 = (G.GH_2317 / h4_19773); Value q2_19776 = ({ const Value t31527 = H7_19755; Value t31526 = get(t31527, NM(1256), SITE(20362)); if (!truthy(t31526)) { t31526 = made(SHAPE(379), {({ const Value t31528[] = {Value(({ double t31529 = G.GW_2316; (t31529 * G.GH_2317); }))}; construct(global(NM(205), SITE(20364)), t31528, uint32_t(1)); }), ({ const Value t31530[] = {Value(({ double t31531 = G.GW_2316; (t31531 * G.GH_2317); }))}; construct(global(NM(205), SITE(20365)), t31530, uint32_t(1)); }), ({ const Value t31532[] = {Value(({ double t31533 = G.GW_2316; (t31533 * G.GH_2317); }))}; construct(global(NM(205), SITE(20366)), t31532, uint32_t(1)); }), ({ const Value t31534[] = {Value(({ double t31535 = G.GW_2316; (t31535 * G.GH_2317); }))}; construct(global(NM(205), SITE(20367)), t31534, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t31527, NM(1256), t31526, SITE(20363)); } t31526; });
if (!truthy(get(q2_19776, NM(923), SITE(20368)))) {
{
(void)({ const Value t31536 = ({ double t31540 = G.GW_2316; f1990(Value(t31540), Value(G.GH_2317), undefined, undefined); }); const Value t31537 = t31536; needObject(t31537); ({ const Value t31538 = get(t31537, NM(923), SITE(20369)); set(q2_19776, NM(923), t31538, SITE(20370)); t31538; }); ({ const Value t31539 = get(t31537, NM(127), SITE(20371)); set(q2_19776, NM(127), t31539, SITE(20372)); t31539; }); t31536; });
(void)({ const Value t31546 = ({ Value t31542; t31542 = ({ const Value t31543 = get(q2_19776, NM(127), SITE(20373)); const Value t31544 = get(t31543, NM(887), SITE(20374)); if (t31544.none()) goto L31541; ({ const Value t31545[] = {Value(G.GW_2316), Value(G.GH_2317)}; call(t31544, t31543, t31545, uint32_t(2)); }); }); L31541: t31542; }); set(q2_19776, NM(1257), t31546, SITE(20375)); t31546; });
(void)({ const Value t31547 = ({ double t31551 = G.PW_2318; f1990(Value(t31551), Value(G.PH_2319), undefined, undefined); }); const Value t31548 = t31547; needObject(t31548); ({ const Value t31549 = get(t31548, NM(923), SITE(20376)); set(q2_19776, NM(699), t31549, SITE(20377)); t31549; }); ({ const Value t31550 = get(t31548, NM(127), SITE(20378)); set(q2_19776, NM(1258), t31550, SITE(20379)); t31550; }); t31547; });
(void)({ const Value t31557 = ({ Value t31553; t31553 = ({ const Value t31554 = get(q2_19776, NM(1258), SITE(20380)); const Value t31555 = get(t31554, NM(887), SITE(20381)); if (t31555.none()) goto L31552; ({ const Value t31556[] = {Value(G.PW_2318), Value(G.PH_2319)}; call(t31555, t31554, t31556, uint32_t(2)); }); }); L31552: t31553; }); set(q2_19776, NM(1259), t31557, SITE(20382)); t31557; });
}
}
if (!truthy(({ Value t31559; t31559 = ({ const Value t31560 = get(q2_19776, NM(1257), SITE(20383)); if (t31560.none()) goto L31558; get(t31560, NM(235), SITE(20384)); }); L31558: t31559; }))) {
return undefined;
}
if (truthy(({ const bool t31563 = ({ double t31562 = ({ Value t31561 = get(H7_19755, NM(126), SITE(20385)); (num(t31561) - num(get(q2_19776, NM(126), SITE(20386)))); }); (t31562 >= G.EVERY3_2321); }); t31563 ? Value(t31563) : get(get(H7_19755, NM(1260), SITE(20387)), NM(1164), SITE(20388)); }))) {
{
double dt_19778 = ({ Value t31564 = get(K2_19754, NM(507), SITE(20389)); (num(t31564) - num(get(q2_19776, NM(507), SITE(20390)))); }); Value whole3_19779 = ({ const bool t31565 = (!((dt_19778 >= 0.0) && (dt_19778 < 4.0)) || (std::fabs((num(s2_19765) - num(get(q2_19776, NM(103), SITE(20391))))) > ((60.0 * dt_19778) + 200.0))); t31565 ? Value(t31565) : get(get(H7_19755, NM(1260), SITE(20392)), NM(1164), SITE(20393)); }); double flow2_19780 = (truthy(whole3_19779) ? 1.0 : (1.0 - std::exp(((-dt_19778) / G.CALM3_2322))));
(void)({ const Value t31566 = get(K2_19754, NM(507), SITE(20394)); set(q2_19776, NM(507), t31566, SITE(20395)); t31566; });
(void)({ const Value t31567 = s2_19765; set(q2_19776, NM(103), t31567, SITE(20396)); t31567; });
(void)({ const Value t31568 = listed({get(P15_19771, NM(481), SITE(20397)), get(P15_19771, NM(485), SITE(20398)), Value(h4_19773)}); set(q2_19776, NM(501), t31568, SITE(20399)); t31568; });
(void)({ const Value t31569 = get(H7_19755, NM(126), SITE(20400)); set(q2_19776, NM(126), t31569, SITE(20401)); t31569; });
const Value t31570 = q2_19776; needObject(t31570); Value T6_19781 = get(t31570, NM(807), SITE(20402)); Value B14_19782 = get(t31570, NM(365), SITE(20403)); Value R6_19783 = get(t31570, NM(329), SITE(20404)); Value S44_19784 = get(t31570, NM(863), SITE(20405));
(void)({ const Value t31571 = T6_19781; ({ const Value t31572[] = {Value(1.0)}; invoke(t31571, NM(204), SITE(20406), t31572, uint32_t(1)); }); });
for (Walk t31573(get(H7_19755, NM(446), SITE(20407))); t31573.next();) { const Value t31574 = listOf(t31573.now()); Value e_19802 = element(t31574, 0.0); Value x_19803 = element(t31574, 1.0); Value y_19804 = element(t31574, 2.0); Value W9_19805 = element(t31574, 3.0); Value t_19806 = element(t31574, 4.0); Value al_19807 = element(t31574, 5.0);
{
Value m3_19808 = get(e_19802, NM(60), SITE(20408));
if (!truthy(m3_19808)) {
continue;
}
double i0_19809 = Jmax(0.0, std::ceil((((num(x_19803) - num(get(box11_19758, NM(7), SITE(20409)))) * kx2_19774) - 0.5))); double i1_19810 = ({ double t31576 = (G.GW_2316 - 1.0); Jmin(t31576, std::floor(((({ Value t31575 = add(x_19803, W9_19805); (num(t31575) - num(get(box11_19758, NM(7), SITE(20410)))); }) * kx2_19774) - 0.5))); }); double j0_19811 = Jmax(0.0, std::ceil((((num(y_19804) - num(get(box11_19758, NM(8), SITE(20411)))) * ky2_19775) - 0.5))); double j1_19812 = ({ double t31578 = (G.GH_2317 - 1.0); Jmin(t31578, std::floor(((({ Value t31577 = add(y_19804, t_19806); (num(t31577) - num(get(box11_19758, NM(8), SITE(20412)))); }) * ky2_19775) - 0.5))); }); double ax2_19813 = ((num(get(e_19802, NM(879), SITE(20413))) / num(W9_19805)) / kx2_19774); double ay2_19814 = ((num(get(e_19802, NM(1261), SITE(20414))) / num(t_19806)) / ky2_19775); double bx4_19815 = ((({ double t31579 = (num(add(get(box11_19758, NM(7), SITE(20415)), Value((0.5 / kx2_19774)))) - num(x_19803)); (t31579 * num(get(e_19802, NM(879), SITE(20416)))); }) / num(W9_19805)) - 0.5); double by3_19816 = ((({ double t31580 = (num(add(get(box11_19758, NM(8), SITE(20417)), Value((0.5 / ky2_19775)))) - num(y_19804)); (t31580 * num(get(e_19802, NM(1261), SITE(20418)))); }) / num(t_19806)) - 0.5); Value cw_19817 = get(e_19802, NM(879), SITE(20419)); double xe_19818 = (num(cw_19817) - 1.0); double ye_19819 = (num(get(e_19802, NM(1261), SITE(20420))) - 1.0);
{ double j_19820 = j0_19811;
for (; (j_19820 <= j1_19812); (j_19820 = (j_19820 + 1.0))) {
{
Value y__19821 = ({ const Value t31582[] = {Value((by3_19816 + (j_19820 * ay2_19814))), Value(0.0), Value(ye_19819)}; call(G.clamp4_264, undefined, t31582, uint32_t(3)); }); double v_19822 = double(i32(num(y__19821)) | i32(0.0)); double fy2_19823 = (num(y__19821) - v_19822); double o_19824 = (v_19822 * num(cw_19817)); double o2_19825 = (Jmin(ye_19819, (v_19822 + 1.0)) * num(cw_19817));
{ double i_19826 = i0_19809;
for (; (i_19826 <= i1_19810); (i_19826 = (i_19826 + 1.0))) {
{
Value x__19827 = ({ const Value t31584[] = {Value((bx4_19815 + (i_19826 * ax2_19813))), Value(0.0), Value(xe_19818)}; call(G.clamp4_264, undefined, t31584, uint32_t(3)); }); double u_19828 = double(i32(num(x__19827)) | i32(0.0)); double u2_19829 = Jmin(xe_19818, (u_19828 + 1.0)); double fx2_19830 = (num(x__19827) - u_19828); Value a3_19831 = element(m3_19808, ((o_19824 + u_19828) * 4.0)); Value b_19832 = element(m3_19808, ((o2_19825 + u_19828) * 4.0));
(void)({ const Value t31585 = T6_19781; const Value t31586 = Value(({ double t31590 = ({ double t31589 = j_19820; (t31589 * G.GW_2316); }); (t31590 + i_19826); })); const Value t31587 = element(t31585, t31586); const double t31588 = (num(t31587) * ({ double t31591 = (1.0 - (((num(add(a3_19831, Value(((num(element(m3_19808, ((o_19824 + u2_19829) * 4.0))) - num(a3_19831)) * fx2_19830)))) * (1.0 - fy2_19823)) / 255.0) * num(al_19807))); (t31591 - (((num(add(b_19832, Value(((num(element(m3_19808, ((o2_19825 + u2_19829) * 4.0))) - num(b_19832)) * fx2_19830)))) * fy2_19823) / 255.0) * num(al_19807))); })); put(t31585, t31586, Value(t31588)); t31588; });
}
} }
}
} }
}
}
Value Q6_19785 = ({ const Value t31593 = q2_19776; Value t31592 = get(t31593, NM(1262), SITE(20421)); if (!truthy(t31592)) { t31592 = ({ const Value t31594[] = {Value(({ double t31595 = (G.GW_2316 + 1.0); (t31595 * (G.GH_2317 + 1.0)); }))}; construct(global(NM(205), SITE(20423)), t31594, uint32_t(1)); }); set(t31593, NM(1262), t31592, SITE(20422)); } t31592; }); double r__19786 = 11.0;
{ double j_19840 = 0.0;
for (; ({ double t31597 = j_19840; (t31597 < G.GH_2317); }); (j_19840 = (j_19840 + 1.0))) {
{
Value sum5_19841 = Value(0.0);
{ double i_19842 = 0.0;
for (; ({ double t31599 = i_19842; (t31599 < G.GW_2316); }); (i_19842 = (i_19842 + 1.0))) {
{
(void)(sum5_19841 = ({ Value t31602 = sum5_19841; add(t31602, element(T6_19781, ({ double t31601 = ({ double t31600 = j_19840; (t31600 * G.GW_2316); }); (t31601 + i_19842); }))); }));
(void)({ double t31609 = (({ double t31607 = ({ double t31606 = (j_19840 + 1.0); (t31606 * (G.GW_2316 + 1.0)); }); (t31607 + i_19842); }) + 1.0); ({ const Value t31608 = ({ Value t31605 = element(Q6_19785, (({ double t31604 = ({ double t31603 = j_19840; (t31603 * (G.GW_2316 + 1.0)); }); (t31604 + i_19842); }) + 1.0)); add(t31605, sum5_19841); }); put(Q6_19785, Value(t31609), t31608); t31608; }); });
}
} }
}
} }
double sx_19788 = (({ Value t31610 = get(P15_19771, NM(481), SITE(20424)); (num(t31610) - num(get(box11_19758, NM(7), SITE(20425)))); }) * kx2_19774); double sy_19789 = (({ Value t31611 = get(P15_19771, NM(485), SITE(20426)); (num(t31611) - num(get(box11_19758, NM(8), SITE(20427)))); }) * ky2_19775); double edge8_19790 = ({ double t31612 = G.GH_2317; (t31612 * (1.0 - Jmin(0.6, ((num(f3_19761) * 0.085) / h4_19773)))); }); double wide4_19791 = (G.GW_2316 * 0.42);
{ double j_19843 = 0.0;
for (; ({ double t31614 = j_19843; (t31614 < G.GH_2317); }); (j_19843 = (j_19843 + 1.0))) {
{ double i_19844 = 0.0;
for (; ({ double t31616 = i_19844; (t31616 < G.GW_2316); }); (i_19844 = (i_19844 + 1.0))) {
{
double d_19845 = (({ double t31617 = (i_19844 - sx_19788); Jhypot(t31617, ((j_19843 - sy_19789) * 1.2)); }) / wide4_19791);
(void)({ double t31633 = ({ double t31631 = ({ double t31630 = j_19843; (t31630 * G.GW_2316); }); (t31631 + i_19844); }); ({ const double t31632 = ((j_19843 > edge8_19790) ? 0.0 : (({ double t31629 = ({ Value t31626 = ({ const Value t31618[] = {element(T6_19781, ({ double t31620 = ({ double t31619 = j_19843; (t31619 * G.GW_2316); }); (t31620 + i_19844); })), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t31618, uint32_t(3)); }); (num(t31626) * num(({ const Value t31621[] = {Value(({ Value t31625 = element(T6_19781, ({ double t31623 = ({ double t31622 = j_19843; (t31622 * G.GW_2316); }); (t31623 + i_19844); })); (num(t31625) - ({ double t31624 = i_19844; f1993(t31624, j_19843, r__19786, Q6_19785); })); })), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t31621, uint32_t(3)); }))); }); (t31629 * num(({ const Value t31627[] = {Value((1.0 - ({ double t31628 = i_19844; f1993(t31628, j_19843, r__19786, Q6_19785); }))), Value(0.22), Value(0.55)}; call(G.ease_267, undefined, t31627, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_19845) * d_19845) * 0.55)))))); put(B14_19782, Value(t31633), Value(t31632)); t31632; }); });
}
} }
} }
{ double n3_19846 = 0.0;
for (; (n3_19846 < 3.0); (n3_19846 = (n3_19846 + 1.0))) {
{
{ double j_19847 = 0.0;
for (; ({ double t31636 = j_19847; (t31636 < G.GH_2317); }); (j_19847 = (j_19847 + 1.0))) {
{
double o_19848 = ({ double t31637 = j_19847; (t31637 * G.GW_2316); });
Value a3_19849 = element(B14_19782, o_19848); Value b_19850 = a3_19849;
{ double i_19851 = 0.0;
for (; ({ double t31639 = i_19851; (t31639 < G.GW_2316); }); (i_19851 = (i_19851 + 1.0))) {
{
Value e_19852 = element(B14_19782, (o_19848 + (({ double t31640 = i_19851; (t31640 < (G.GW_2316 - 1.0)); }) ? (i_19851 + 1.0) : i_19851)));
(void)({ double t31643 = (o_19848 + i_19851); ({ const double t31642 = (num(add(({ Value t31641 = a3_19849; add(t31641, Value((2.0 * num(b_19850)))); }), e_19852)) / 4.0); put(B14_19782, Value(t31643), Value(t31642)); t31642; }); });
(void)(a3_19849 = b_19850);
(void)(b_19850 = e_19852);
}
} }
}
} }
{ double i_19853 = 0.0;
for (; ({ double t31645 = i_19853; (t31645 < G.GW_2316); }); (i_19853 = (i_19853 + 1.0))) {
{
Value a3_19854 = element(B14_19782, i_19853); Value b_19855 = a3_19854;
{ double j_19856 = 0.0;
for (; ({ double t31647 = j_19856; (t31647 < G.GH_2317); }); (j_19856 = (j_19856 + 1.0))) {
{
double o_19857 = ({ double t31649 = ({ double t31648 = j_19856; (t31648 * G.GW_2316); }); (t31649 + i_19853); }); Value e_19858 = element(B14_19782, (({ double t31650 = j_19856; (t31650 < (G.GH_2317 - 1.0)); }) ? (o_19857 + G.GW_2316) : o_19857));
(void)({ const double t31652 = (num(add(({ Value t31651 = a3_19854; add(t31651, Value((2.0 * num(b_19855)))); }), e_19858)) / 4.0); put(B14_19782, Value(o_19857), Value(t31652)); t31652; });
(void)(a3_19854 = b_19855);
(void)(b_19855 = e_19858);
}
} }
}
} }
}
} }
Value bent2_19792 = get(get(K2_19754, NM(268), SITE(20428)), NM(15), SITE(20429)); Value sunAz_19793 = get(P15_19771, NM(473), SITE(20430)); double mid6_19794 = (({ Value t31653 = add(get(box11_19758, NM(7), SITE(20431)), Value((w_19772 / 2.0))); (num(t31653) - num(get(box11_19758, NM(7), SITE(20432)))); }) * kx2_19774); double hor_19795 = ((num(yh_19760) - num(get(box11_19758, NM(8), SITE(20433)))) * ky2_19775); double su_19796 = std::tan(num(({ const Value t31654[] = {get(get(get(K2_19754, NM(544), SITE(20434)), NM(501), SITE(20435)), NM(547), SITE(20436)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t31654, uint32_t(3)); })));
Value most2_19797 = Value(0.0);
{ double j_19859 = 0.0;
for (; ({ double t31656 = j_19859; (t31656 < G.GH_2317); }); (j_19859 = (j_19859 + 1.0))) {
{
double sum5_19860 = 0.0;
Value high__19861 = ({ const Value t31657[] = {Value((j_19859 - sy_19789)), Value((-6.0)), Value(9.0)}; call(G.ease_267, undefined, t31657, uint32_t(3)); });
{ double i_19862 = 0.0;
for (; ({ double t31659 = i_19862; (t31659 < G.GW_2316); }); (i_19862 = (i_19862 + 1.0))) {
{
double dx_19863 = (sx_19788 - i_19862); double dy_19864 = (sy_19789 - j_19859);
double len3_19865 = ({ const double t31661 = ({ double t31660 = dx_19863; Jhypot(t31660, dy_19864); }); truthy(t31661) ? t31661 : 1.0; }); double clear__19866 = (num(({ const Value t31662[] = {Value(len3_19865), Value(7.0), Value(30.0)}; call(G.ease_267, undefined, t31662, uint32_t(3)); })) * num(high__19861)); double go4_19867 = Jmin(len3_19865, (G.GH_2317 * 0.95));
double v_19868 = 0.0;
if ((clear__19866 > 0.002)) {
{
(void)(dx_19863 = ({ double t31663 = dx_19863; (t31663 * ((go4_19867 / len3_19865) / G.STEPS3_2320)); }));
(void)(dy_19864 = ({ double t31664 = dy_19864; (t31664 * ((go4_19867 / len3_19865) / G.STEPS3_2320)); }));
double at19_19869 = ({ double t31667 = (Jmod(({ double t31665 = (i_19862 * 5.0); (t31665 + (j_19859 * 3.0)); }), 8.0) / 8.0); (t31667 * num(({ const Value t31666[] = {Value(len3_19865), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t31666, uint32_t(3)); }))); });
double g_19870 = 1.0; double n3_19871 = 0.0; double U2_19872 = 0.0; double V5_19873 = 0.0; double dU_19874 = 0.0; double dV_19875 = 0.0; bool curve9_19876 = false;
if (truthy(bent2_19792)) {
{
double az_19877 = ((((i_19862 - mid6_19794) / kx2_19774) / num(f3_19761)) - num(sunAz_19793));
if ((std::fabs(az_19877) < 1.3)) {
{
(void)(curve9_19876 = true);
(void)(U2_19872 = std::tan(az_19877));
(void)(V5_19873 = ((((hor_19795 - j_19859) / ky2_19775) / num(f3_19761)) / std::cos(az_19877)));
(void)(dU_19874 = ({ double t31668 = (((-U2_19872) * go4_19867) / len3_19865); (t31668 / G.STEPS3_2320); }));
(void)(dV_19875 = ({ double t31669 = (((su_19796 - V5_19873) * go4_19867) / len3_19865); (t31669 / G.STEPS3_2320); }));
}
}
}
}
{ double k_19878 = 1.0;
for (; ({ double t31671 = k_19878; (t31671 <= G.STEPS3_2320); }); (k_19878 = (k_19878 + 1.0))) {
{
Value X_19879 = undefined; Value Y_19880 = undefined;
if (curve9_19876) {
{
double e_19888 = ((k_19878 + at19_19869) - 1.0); double u_19889 = ({ double t31672 = U2_19872; (t31672 + (dU_19874 * e_19888)); }); double z_19890 = std::atan(u_19889);
(void)(X_19879 = Value((mid6_19794 + ((num(add(Value(z_19890), sunAz_19793)) * num(f3_19761)) * kx2_19774))));
(void)(Y_19880 = Value((hor_19795 - (((({ double t31673 = V5_19873; (t31673 + (dV_19875 * e_19888)); }) * std::cos(z_19890)) * num(f3_19761)) * ky2_19775))));
}
} else {
{
(void)(X_19879 = Value(({ double t31675 = i_19862; (t31675 + ({ double t31674 = dx_19863; (t31674 * (k_19878 + at19_19869)); })); })));
(void)(Y_19880 = Value(({ double t31677 = j_19859; (t31677 + ({ double t31676 = dy_19864; (t31676 * (k_19878 + at19_19869)); })); })));
}
}
(void)(X_19879 = (less(X_19879, Value(0.0), 0) ? Value(0.0) : (({ Value t31678 = X_19879; less(t31678, Value((G.GW_2316 - 1.0)), 1); }) ? Value((G.GW_2316 - 1.0)) : X_19879)));
(void)(Y_19880 = (less(Y_19880, Value(0.0), 0) ? Value(0.0) : (({ Value t31679 = Y_19880; less(t31679, Value((G.GH_2317 - 1.0)), 1); }) ? Value((G.GH_2317 - 1.0)) : Y_19880)));
double a3_19881 = double(i32(num(X_19879)) | i32(0.0)); double b_19882 = double(i32(num(Y_19880)) | i32(0.0)); double p_19883 = (num(X_19879) - a3_19881); double r4_19884 = (num(Y_19880) - b_19882); double o_19885 = ((b_19882 * G.GW_2316) + a3_19881); double a1_19886 = ((a3_19881 < (G.GW_2316 - 1.0)) ? 1.0 : 0.0); double b1_19887 = ((b_19882 < (G.GH_2317 - 1.0)) ? G.GW_2316 : 0.0);
(void)(v_19868 = ({ double t31684 = v_19868; (t31684 + ({ double t31683 = ({ double t31682 = (({ double t31680 = (num(element(B14_19782, o_19885)) * (1.0 - p_19883)); (t31680 + (num(element(B14_19782, (o_19885 + a1_19886))) * p_19883)); }) * (1.0 - r4_19884)); (t31682 + (({ double t31681 = (num(element(B14_19782, (o_19885 + b1_19887))) * (1.0 - p_19883)); (t31681 + (num(element(B14_19782, ((o_19885 + b1_19887) + a1_19886))) * p_19883)); }) * r4_19884)); }); (t31683 * g_19870); })); }));
(void)(n3_19871 = ({ double t31685 = n3_19871; (t31685 + g_19870); }));
(void)(g_19870 = (g_19870 * 0.965));
}
} }
(void)(v_19868 = ({ double t31686 = v_19868; (t31686 * (clear__19866 / n3_19871)); }));
}
}
(void)({ double t31690 = ({ double t31688 = ({ double t31687 = j_19859; (t31687 * G.GW_2316); }); (t31688 + i_19862); }); ({ const double t31689 = v_19868; put(R6_19783, Value(t31690), Value(t31689)); t31689; }); });
(void)(sum5_19860 = ({ double t31691 = sum5_19860; (t31691 + v_19868); }));
}
} }
(void)(sum5_19860 = ({ double t31692 = sum5_19860; (t31692 / G.GW_2316); }));
{ double i_19891 = 0.0;
for (; ({ double t31694 = i_19891; (t31694 < G.GW_2316); }); (i_19891 = (i_19891 + 1.0))) {
{
double v_19892 = ({ double t31701 = ({ double t31699 = ({ double t31698 = j_19859; (t31698 * G.GW_2316); }); (t31699 + i_19891); }); ({ const double t31700 = Jmax(0.0, ({ Value t31697 = element(R6_19783, ({ double t31696 = ({ double t31695 = j_19859; (t31695 * G.GW_2316); }); (t31696 + i_19891); })); (num(t31697) - (0.72 * sum5_19860)); })); put(R6_19783, Value(t31701), Value(t31700)); t31700; }); });
if (less(Value(v_19892), most2_19797, 1)) {
(void)(most2_19797 = Value(v_19892));
}
}
} }
}
} }
{ double j_19893 = 0.0;
for (; ({ double t31703 = j_19893; (t31703 < G.GH_2317); }); (j_19893 = (j_19893 + 1.0))) {
{
Value a3_19894 = element(R6_19783, ({ double t31704 = j_19893; (t31704 * G.GW_2316); })); Value b_19895 = a3_19894;
{ double i_19896 = 0.0;
for (; ({ double t31706 = i_19896; (t31706 < G.GW_2316); }); (i_19896 = (i_19896 + 1.0))) {
{
Value e_19897 = element(R6_19783, ({ double t31709 = ({ double t31707 = j_19893; (t31707 * G.GW_2316); }); (t31709 + ({ double t31708 = (G.GW_2316 - 1.0); Jmin(t31708, (i_19896 + 1.0)); })); })); double v_19898 = (num(add(({ Value t31710 = a3_19894; add(t31710, Value((2.0 * num(b_19895)))); }), e_19897)) / 4.0);
(void)(a3_19894 = b_19895);
(void)(b_19895 = e_19897);
(void)({ const double t31713 = v_19898; put(R6_19783, Value(({ double t31712 = ({ double t31711 = j_19893; (t31711 * G.GW_2316); }); (t31712 + i_19896); })), Value(t31713)); t31713; });
}
} }
}
} }
{ double j_19899 = 1.0;
for (; ({ double t31715 = j_19899; (t31715 < G.GH_2317); }); (j_19899 = (j_19899 + 1.0))) {
{ double i_19900 = 0.0;
for (; ({ double t31717 = i_19900; (t31717 < G.GW_2316); }); (i_19900 = (i_19900 + 1.0))) {
(void)({ double t31726 = ({ double t31724 = ({ double t31723 = j_19899; (t31723 * G.GW_2316); }); (t31724 + i_19900); }); ({ const double t31725 = ({ double t31722 = (0.6 * num(element(R6_19783, ({ double t31719 = ({ double t31718 = j_19899; (t31718 * G.GW_2316); }); (t31719 + i_19900); })))); (t31722 + (0.4 * num(element(R6_19783, ({ double t31721 = ({ double t31720 = (j_19899 - 1.0); (t31720 * G.GW_2316); }); (t31721 + i_19900); }))))); }); put(R6_19783, Value(t31726), Value(t31725)); t31725; }); });
} }
} }
{ double i_19901 = 0.0;
for (; ({ double t31728 = i_19901; less(Value(t31728), lengthOf(R6_19783, SITE(20437)), 0); }); (i_19901 = (i_19901 + 1.0))) {
(void)({ const Value t31729 = S44_19784; const Value t31730 = Value(i_19901); const Value t31731 = element(t31729, t31730); const Value t31732 = add(t31731, Value((({ Value t31733 = element(R6_19783, i_19901); (num(t31733) - num(element(S44_19784, i_19901))); }) * flow2_19780))); put(t31729, t31730, t31732); t31732; });
} }
(void)(most2_19797 = ({ const Value t31734 = q2_19776; const Value t31736 = get(t31734, NM(3), SITE(20438)); const Value t31737 = add(t31736, Value(({ double t31739 = ({ Value t31738 = most2_19797; (num(t31738) - num(get(q2_19776, NM(3), SITE(20439)))); }); (t31739 * (truthy(whole3_19779) ? 1.0 : (flow2_19780 * 0.5))); }))); set(t31734, NM(3), t31737, SITE(20440)); t31737; }));
double gain2_19798 = (1.0 / Jmax(0.1, num(most2_19797))); Value C7_19799 = ({ const Value t31740 = K2_19754; ({ const Value t31741[] = {get(L5_19757, NM(349), SITE(20441)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t31742[] = {el2_19769, Value(5.0), Value(22.0)}; call(G.ease_267, undefined, t31742, uint32_t(3)); })))))}; invoke(t31740, NM(480), SITE(20442), t31741, uint32_t(3)); }); }); Value D11_19800 = get(get(q2_19776, NM(1257), SITE(20443)), NM(235), SITE(20444));
{ double j_19902 = 0.0;
for (; ({ double t31744 = j_19902; (t31744 < G.GH_2317); }); (j_19902 = (j_19902 + 1.0))) {
{
double t_19903 = ({ double t31746 = ({ double t31745 = G.GH_2317; (t31745 - j_19902); }); (t31746 / G.GH_2317); }); double fall3_19904 = ({ Value t31750 = ({ const Value t31747[] = {Value(({ double t31748 = j_19902; (t31748 / G.GH_2317); })), Value(0.05), Value(0.42)}; call(G.ease_267, undefined, t31747, uint32_t(3)); }); (num(t31750) * (0.62 + (0.38 * num(({ const Value t31749[] = {Value(t_19903), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t31749, uint32_t(3)); }))))); });
{ double i_19905 = 0.0;
for (; ({ double t31752 = i_19905; (t31752 < G.GW_2316); }); (i_19905 = (i_19905 + 1.0))) {
{
double o_19906 = (({ double t31754 = ({ double t31753 = j_19902; (t31753 * G.GW_2316); }); (t31754 + i_19905); }) * 4.0); double an2_19907 = ({ double t31755 = ((i_19905 - sx_19788) / kx2_19774); std::atan2(t31755, (Jmax(0.001, (j_19902 - sy_19789)) / ky2_19775)); }); double r4_19908 = ({ double t31756 = (i_19905 - sx_19788); Jhypot(t31756, (j_19902 - sy_19789)); }); double th2_19909 = (0.55 + (0.9 * num(({ const Value t31757[] = {Value(({ double t31764 = ({ double t31760 = (0.6 * num(({ const Value t31758[] = {Value(r4_19908), Value(10.0), Value(26.0)}; call(G.ease_267, undefined, t31758, uint32_t(3)); }))); (t31760 * num(({ const Value t31759[] = {get(world_19763, NM(516), SITE(20445)), Value(882.0), Value(((an2_19907 * 7.0) + (num(get(K2_19754, NM(507), SITE(20446))) * 0.008)))}; call(G.noise_269, undefined, t31759, uint32_t(3)); }))); }); (t31764 + ({ double t31763 = (0.4 * num(({ const Value t31761[] = {Value(r4_19908), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t31761, uint32_t(3)); }))); (t31763 * num(({ const Value t31762[] = {get(world_19763, NM(516), SITE(20447)), Value(883.0), Value(((an2_19907 * 15.0) - (num(get(K2_19754, NM(507), SITE(20448))) * 0.006)))}; call(G.noise_269, undefined, t31762, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_267, undefined, t31757, uint32_t(3)); })))); Value v_19910 = ({ const Value t31765[] = {Value(((num(({ const Value t31766[] = {Value(Jpow((num(element(S44_19784, ({ double t31768 = ({ double t31767 = j_19902; (t31767 * G.GW_2316); }); (t31768 + i_19905); }))) * gain2_19798), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t31766, uint32_t(3)); })) * fall3_19904) * th2_19909))}; call(G.clamp4_264, undefined, t31765, uint32_t(1)); });
(void)({ const Value t31769 = element(C7_19799, 0.0); put(D11_19800, Value(o_19906), t31769); t31769; });
(void)({ const Value t31770 = element(C7_19799, 1.0); put(D11_19800, Value((o_19906 + 1.0)), t31770); t31770; });
(void)({ const Value t31771 = element(C7_19799, 2.0); put(D11_19800, Value((o_19906 + 2.0)), t31771); t31771; });
(void)({ const double t31772 = (255.0 * num(v_19910)); put(D11_19800, Value((o_19906 + 3.0)), Value(t31772)); t31772; });
}
} }
}
} }
(void)({ const Value t31773 = ({ double t31777 = G.GW_2316; double t31778 = G.GH_2317; Value t31779 = get(q2_19776, NM(923), SITE(20453)); f1990(Value(t31777), Value(t31778), t31779, get(q2_19776, NM(127), SITE(20454))); }); const Value t31774 = t31773; needObject(t31774); ({ const Value t31775 = get(t31774, NM(923), SITE(20449)); set(q2_19776, NM(923), t31775, SITE(20450)); t31775; }); ({ const Value t31776 = get(t31774, NM(127), SITE(20451)); set(q2_19776, NM(127), t31776, SITE(20452)); t31776; }); t31773; });
(void)({ const Value t31780 = get(q2_19776, NM(127), SITE(20455)); ({ const Value t31781[] = {get(q2_19776, NM(1257), SITE(20456)), Value(0.0), Value(0.0)}; invoke(t31780, NM(243), SITE(20457), t31781, uint32_t(3)); }); });
Value E2_19801 = get(get(q2_19776, NM(1259), SITE(20458)), NM(235), SITE(20459));
{ double j_19911 = 0.0;
for (; ({ double t31783 = j_19911; (t31783 < G.PH_2319); }); (j_19911 = (j_19911 + 1.0))) {
{
double y_19912 = ({ double t31784 = j_19911; (t31784 / G.PH_2319); }); double bell5_19913 = ({ Value t31787 = ({ const Value t31785[] = {Value(y_19912), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t31785, uint32_t(3)); }); (num(t31787) * (1.0 - num(({ const Value t31786[] = {Value(y_19912), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t31786, uint32_t(3)); })))); });
{ double i_19914 = 0.0;
for (; ({ double t31789 = i_19914; (t31789 < G.PW_2318); }); (i_19914 = (i_19914 + 1.0))) {
{
double v_19915 = 0.0;
{ double e_19918 = (-2.0);
for (; (e_19918 < 3.0); (e_19918 = (e_19918 + 1.0))) {
(void)(v_19915 = ({ double t31795 = v_19915; (t31795 + (num(element(S44_19784, ({ double t31794 = ({ double t31791 = (G.GH_2317 - 2.0); (t31791 * G.GW_2316); }); add(Value(t31794), ({ const Value t31792[] = {Value(({ double t31793 = i_19914; (t31793 + e_19918); })), Value(0.0), Value((G.GW_2316 - 1.0))}; call(G.clamp4_264, undefined, t31792, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_19916 = (({ double t31797 = ({ double t31796 = j_19911; (t31796 * G.PW_2318); }); (t31797 + i_19914); }) * 4.0); Value tear_19917 = ({ const Value t31798[] = {Value((0.62 + (1.5 * num(({ const Value t31799[] = {get(world_19763, NM(516), SITE(20460)), Value((890.0 + j_19911)), Value(({ double t31800 = (i_19914 / 9.0); (t31800 + (num(get(K2_19754, NM(507), SITE(20461))) * 0.12)); }))}; call(G.noise_269, undefined, t31799, uint32_t(3)); })))))}; call(G.clamp4_264, undefined, t31798, uint32_t(1)); });
(void)({ const Value t31802 = ({ const Value t31801[] = {element(C7_19799, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31801, uint32_t(3)); }); put(E2_19801, Value(o_19916), t31802); t31802; });
(void)({ const Value t31804 = ({ const Value t31803[] = {element(C7_19799, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31803, uint32_t(3)); }); put(E2_19801, Value((o_19916 + 1.0)), t31804); t31804; });
(void)({ const Value t31806 = ({ const Value t31805[] = {element(C7_19799, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31805, uint32_t(3)); }); put(E2_19801, Value((o_19916 + 2.0)), t31806); t31806; });
(void)({ const double t31808 = (((255.0 * num(({ const Value t31807[] = {Value((v_19915 * gain2_19798)), Value(0.06), Value(0.9)}; call(G.ease_267, undefined, t31807, uint32_t(3)); }))) * bell5_19913) * num(tear_19917)); put(E2_19801, Value((o_19916 + 3.0)), Value(t31808)); t31808; });
}
} }
}
} }
(void)({ const Value t31809 = ({ double t31813 = G.PW_2318; double t31814 = G.PH_2319; Value t31815 = get(q2_19776, NM(699), SITE(20466)); f1990(Value(t31813), Value(t31814), t31815, get(q2_19776, NM(1258), SITE(20467))); }); const Value t31810 = t31809; needObject(t31810); ({ const Value t31811 = get(t31810, NM(923), SITE(20462)); set(q2_19776, NM(699), t31811, SITE(20463)); t31811; }); ({ const Value t31812 = get(t31810, NM(127), SITE(20464)); set(q2_19776, NM(1258), t31812, SITE(20465)); t31812; }); t31809; });
(void)({ const Value t31816 = get(q2_19776, NM(1258), SITE(20468)); ({ const Value t31817[] = {get(q2_19776, NM(1259), SITE(20469)), Value(0.0), Value(0.0)}; invoke(t31816, NM(243), SITE(20470), t31817, uint32_t(3)); }); });
}
}
double A3_19777 = (on14_19770 * num(get(P15_19771, NM(450), SITE(20471))));
(void)({ const Value t31818 = c2_19756; invoke(t31818, NM(35), SITE(20472), nullptr, uint32_t(0)); });
(void)({ const Value t31819 = TX(396); set(c2_19756, NM(468), t31819, SITE(20473)); t31819; });
(void)({ const Value t31821 = ({ const Value t31820[] = {Value((0.62 * A3_19777))}; call(G.clamp4_264, undefined, t31820, uint32_t(1)); }); set(c2_19756, NM(30), t31821, SITE(20474)); t31821; });
(void)({ const bool t31822 = true; set(c2_19756, NM(1263), Value(t31822), SITE(20475)); t31822; });
(void)({ const Value t31823 = c2_19756; ({ const Value t31824[] = {get(q2_19776, NM(923), SITE(20476)), get(box11_19758, NM(7), SITE(20477)), get(box11_19758, NM(8), SITE(20478)), Value(w_19772), Value(h4_19773)}; invoke(t31823, NM(47), SITE(20479), t31824, uint32_t(5)); }); });
(void)({ const Value t31825 = c2_19756; invoke(t31825, NM(40), SITE(20480), nullptr, uint32_t(0)); });
(void)({ const Value t31826 = made(SHAPE(380), {get(q2_19776, NM(699), SITE(20481)), Value(A3_19777)}); set(H7_19755, NM(911), t31826, SITE(20482)); t31826; });
return undefined;
}
// spot7 74755
Value f2002(Value r4_20059, double gen_20060, Value stay_20035, Value STILL2_20038, Value da_20037, Value dz_20022, Value H7_20029) { Globals& G = *now_; if (missing(gen_20060)) gen_20060 = 0.0; 
if (truthy(({ const bool t32212 = !truthy(stay_20035); t32212 ? Value(t32212) : get(r4_20059, NM(775), SITE(20740)); }))) {
{
(void)({ const Value t32213 = get(r4_20059, NM(522), SITE(20741)); set(STILL2_20038, NM(883), t32213, SITE(20742)); t32213; });
(void)({ const double t32215 = (num(da_20037) * num(add(({ const Value t32214 = get(r4_20059, NM(522), SITE(20743)); truthy(t32214) ? t32214 : Value(0.0); }), dz_20022))); set(STILL2_20038, NM(171), Value(t32215), SITE(20744)); t32215; });
return STILL2_20038;
}
}
double span7_20061 = (num(get(r4_20059, NM(522), SITE(20745))) * 0.5); Value u_20062 = ({ Value t32222 = ({ double t32219 = ({ double t32217 = (num(({ Value t32216 = get(stay_20035, NM(762), SITE(20746)); add(t32216, element(get(H7_20029, NM(1308), SITE(20747)), 2.0)); })) / span7_20061); (t32217 + (num(get(r4_20059, NM(1291), SITE(20748))) * 0.618)); }); add(Value(t32219), ({ const Value t32218[] = {get(H7_20029, NM(516), SITE(20749)), Value(3150.0)}; call(G.hash_268, undefined, t32218, uint32_t(2)); })); }); add(t32222, ({ const Value t32221 = ({ Value t32220 = get(H7_20029, NM(1312), SITE(20750)); element(t32220, get(r4_20059, NM(1291), SITE(20751))); }); truthy(t32221) ? t32221 : Value(0.0); })); }); double n3_20063 = (std::floor(num(u_20062)) + gen_20060); double p_20064 = (num(u_20062) - n3_20063); double Z7_20065 = (num(get(r4_20059, NM(522), SITE(20752))) * (1.25 - (0.5 * p_20064))); double key7_20066 = ((num(get(r4_20059, NM(1291), SITE(20753))) * 4.0) + double(i32(n3_20063) & i32(3.0)));
Value q2_20067 = ({ const Value t32223 = get(stay_20035, NM(871), SITE(20754)); ({ const Value t32224[] = {Value(key7_20066)}; invoke(t32223, NM(75), SITE(20755), t32224, uint32_t(1)); }); });
if ((!truthy(q2_20067) || !equal(get(q2_20067, NM(126), SITE(20756)), Value(n3_20063)))) {
(void)({ const Value t32225 = get(stay_20035, NM(871), SITE(20757)); ({ const Value t32226[] = {Value(key7_20066), (q2_20067 = made(SHAPE(387), {Value(n3_20063), Value(Z7_20065), Value(0.0), Value(span7_20061)}))}; invoke(t32225, NM(76), SITE(20758), t32226, uint32_t(2)); }); });
}
if (!equal(get(q2_20067, NM(883), SITE(20759)), Value(Z7_20065))) {
{
(void)({ const Value t32227 = q2_20067; const Value t32229 = get(t32227, NM(1313), SITE(20760)); const Value t32230 = add(t32229, Value((num(da_20037) * (num(get(q2_20067, NM(883), SITE(20761))) - Z7_20065)))); set(t32227, NM(1313), t32230, SITE(20762)); t32230; });
(void)({ const double t32231 = Z7_20065; set(q2_20067, NM(883), Value(t32231), SITE(20763)); t32231; });
}
}
(void)({ Value t32234 = q2_20067; ({ const Value t32233 = ({ Value t32232 = get(q2_20067, NM(1313), SITE(20764)); add(t32232, Value((num(da_20037) * num(add(Value(Z7_20065), dz_20022))))); }); set(t32234, NM(171), t32233, SITE(20765)); t32233; }); });
(void)({ const double t32235 = p_20064; set(q2_20067, NM(124), Value(t32235), SITE(20766)); t32235; });
return q2_20067;
}
// blob3 79434
Value f2106(Value s2_20862, double dx_20863, double dy_20864, double k_20865, Value m3_20711, Value c2_20700, Value PX_20704, Value z_20710, Value PY_20705, Value world_20706) { Globals& G = *now_; 
const Value t33760 = listOf(s2_20862); Value X_20866 = element(t33760, 0.0); Value v_20867 = element(t33760, 1.0); Value r4_20868 = element(t33760, 2.0); Value i_20869 = element(t33760, 3.0); const Value t33761 = listOf(f2101(X_20866, v_20867, PX_20704, z_20710, m3_20711, PY_20705, world_20706)); Value x_20870 = element(t33761, 0.0); Value y_20871 = element(t33761, 1.0); double n3_20872 = 6.0; double R6_20873 = ((num(r4_20868) * num(m3_20711)) * k_20865);
{ double e_20874 = 0.0;
for (; (e_20874 <= n3_20872); (e_20874 = (e_20874 + 1.0))) {
{
Value w_20875 = ({ double t33765 = ({ double t33763 = (e_20874 / n3_20872); (t33763 * G.TAU32_2539); }); add(Value(t33765), ({ const Value t33764[] = {i_20869, Value(5.0)}; call(G.hash_268, undefined, t33764, uint32_t(2)); })); }); double l_20876 = (R6_20873 * (0.82 + (0.3 * num(({ const Value t33766[] = {i_20869, Value(Jmod(e_20874, n3_20872))}; call(G.hash_268, undefined, t33766, uint32_t(2)); }))))); Value px3_20877 = add(add(x_20870, Value((dx_20863 * num(m3_20711)))), Value(((std::cos(num(w_20875)) * l_20876) * 1.25))); Value py2_20878 = add(add(y_20871, Value((dy_20864 * num(m3_20711)))), Value(((std::sin(num(w_20875)) * l_20876) * 0.82)));
if (truthy(e_20874)) { (void)({ const Value t33767 = c2_20700; ({ const Value t33768[] = {px3_20877, py2_20878}; invoke(t33767, NM(276), SITE(21674), t33768, uint32_t(2)); }); });
 } else { (void)({ const Value t33769 = c2_20700; ({ const Value t33770[] = {px3_20877, py2_20878}; invoke(t33769, NM(326), SITE(21675), t33770, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// function 79459
Value w2107(const Call& c) { (void)c;   const Value c2_20700 = c.fn->held_()[0];  Value p_20885 = c[0]; Value i_20886 = c[1]; 
return ({ const Value t33771 = c2_20700; const Value t33772 = element(t33771, (truthy(i_20886) ? TX(257) : TX(258))); ({ const Value t33773[] = {element(p_20885, 0.0), Value((({ Value t33774 = element(p_20885, 1.0); (num(t33774) - num(element(p_20885, 2.0))); }) - 1.0))}; call(t33772, t33771, t33773, uint32_t(2)); }); });
}
// function 80052
Value w2143(const Call& c) { (void)c;   const Value q2_21145 = c.fn->held_()[0];  Value v_21148 = c[0]; Value i_21149 = c[1]; 
return Value((num(v_21148) * num(element(get(q2_21145, NM(116), SITE(22090)), i_21149))));
}
// to2 80291
Value f2175(Value X_21383, Value i_21384, Value M7_21327, Value bare6_21340, Value on14_21371, Value Q6_21326, Box* pen7_21379, Value z_21367, Value PX_21315, Value PY_21316, Value H7_21332, Value c2_21314, Box* any2_21376) { 
if (truthy(({ const Value t34581 = ({ const bool t34578 = (less(i_21384, Value(0.0), 0) || less(i_21384, M7_21327, 1)); t34578 ? Value(t34578) : element(bare6_21340, i_21384); }); truthy(t34581) ? t34581 : ({ const Value t34580 = on14_21371; !truthy(t34580) ? t34580 : Value(!truthy(({ const Value t34579[] = {element(Q6_21326, i_21384), i_21384}; call(on14_21371, undefined, t34579, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_21379->v = Value(false));
return undefined;
}
}
Value Z7_21385 = (equal(Value(kindOf(z_21367)), TX(1963)) ? z_21367 : ({ const Value t34582[] = {i_21384}; call(z_21367, undefined, t34582, uint32_t(1)); })); Value x_21386 = ({ const Value t34583[] = {X_21383, Z7_21385}; call(PX_21315, undefined, t34583, uint32_t(2)); }); Value y_21387 = ({ const Value t34584[] = {({ const Value t34585[] = {X_21383}; call(H7_21332, undefined, t34585, uint32_t(1)); }), Z7_21385}; call(PY_21316, undefined, t34584, uint32_t(2)); });
if (truthy(pen7_21379->v)) { (void)({ const Value t34586 = c2_21314; ({ const Value t34587[] = {x_21386, y_21387}; invoke(t34586, NM(276), SITE(22279), t34587, uint32_t(2)); }); });
 } else { (void)({ const Value t34588 = c2_21314; ({ const Value t34589[] = {x_21386, y_21387}; invoke(t34588, NM(326), SITE(22280), t34589, uint32_t(2)); }); });
 }
(void)(pen7_21379->v = (any2_21376->v = Value(true)));
return undefined;
}
// function 80407
Value w2213(const Call& c) { (void)c;   const Value Q6_21326 = c.fn->held_()[0];  Value i_21482 = c[0]; 
return Value(f2211(element(Q6_21326, i_21482)));
}
// function 80431
Value w2223(const Call& c) { (void)c;     Value q2_21502 = c[0]; 
return Value((f2212(q2_21502) - 0.5));
}
// crossings 80506
Value f2232(Value K2_21546, Value R6_21547, Value col_21548) { Globals& G = *now_; 
const Value t34750 = K2_21546; needObject(t34750); Value c2_21549 = get(t34750, NM(186), SITE(22390)); Value PX_21550 = get(t34750, NM(523), SITE(22391)); Value PY_21551 = get(t34750, NM(524), SITE(22392)); Value world_21552 = get(t34750, NM(515), SITE(22393)); Value css12_21553 = get(t34750, NM(479), SITE(22394)); Value near14_21554 = get(t34750, NM(450), SITE(22395)); Value smear_21555 = get(t34750, NM(618), SITE(22396)); Value H7_21556 = get(world_21552, NM(42), SITE(22397));
for (Walk t34751(near14_21554); t34751.next();) { Value i_21562 = t34751.now();
{
if (((!equal(get(i_21562, NM(83), SITE(22398)), TX(616)) || ({ Value t34752 = get(i_21562, NM(103), SITE(22399)); less(t34752, Value((num(get(R6_21547, NM(613), SITE(22400))) - 14.0)), 0); })) || ({ Value t34753 = get(i_21562, NM(103), SITE(22401)); less(t34753, add(get(R6_21547, NM(614), SITE(22402)), Value(14.0)), 1); }))) {
continue;
}
Value q2_21563 = ({ const Value t34754 = world_21552; ({ const Value t34755[] = {get(i_21562, NM(103), SITE(22403))}; invoke(t34754, NM(661), SITE(22404), t34755, uint32_t(1)); }); }); Value a2_21564 = ({ const Value t34756[] = {q2_21563}; call(G.nearOf_298, undefined, t34756, uint32_t(1)); }); Value b_21565 = ({ const Value t34757[] = {q2_21563}; call(G.farOf_299, undefined, t34757, uint32_t(1)); }); double m3_21566 = ({ double t34760 = ({ double t34759 = G.OURS_289; (t34759 + ({ double t34758 = G.LANE_288; (t34758 * (num(get(q2_21563, NM(126), SITE(22405))) - 0.5)); })); }); (t34760 + (num(get(q2_21563, NM(1430), SITE(22406))) / 2.0)); });
(void)({ const Value t34761 = c2_21549; invoke(t34761, NM(119), SITE(22407), nullptr, uint32_t(0)); });
(void)({ double t34762 = (num(get(i_21562, NM(103), SITE(22408))) - 3.4); Value t34763 = add(get(i_21562, NM(103), SITE(22409)), Value(3.4)); double t34764 = (num(b_21565) - 0.1); f2233(Value(t34762), t34763, Value(t34764), add(b_21565, Value(5.0)), c2_21549, PX_21550, PY_21551, H7_21556); });
(void)({ const Value t34766 = ({ const Value t34765[] = {get(R6_21547, NM(1428), SITE(22410))}; call(css12_21553, undefined, t34765, uint32_t(1)); }); set(c2_21549, NM(27), t34766, SITE(22411)); t34766; });
(void)({ const Value t34767 = c2_21549; invoke(t34767, NM(204), SITE(22412), nullptr, uint32_t(0)); });
(void)({ const Value t34768 = c2_21549; invoke(t34768, NM(119), SITE(22413), nullptr, uint32_t(0)); });
{ Value z_21567 = add(a2_21564, Value(0.5));
for (; ({ Value t34770 = z_21567; less(t34770, Value((num(b_21565) - 0.4)), 0); }); (void)(z_21567 = add(z_21567, Value(1.0)))) {
{
(void)({ double t34773 = ({ double t34771 = (num(get(i_21562, NM(103), SITE(22414))) - 7.0); (t34771 - (num(smear_21555) * 0.2)); }); double t34774 = ({ double t34772 = (num(get(i_21562, NM(103), SITE(22415))) - 4.2); (t34772 + (num(smear_21555) * 0.2)); }); Value t34775 = z_21567; f2233(Value(t34773), Value(t34774), t34775, add(z_21567, Value(0.5)), c2_21549, PX_21550, PY_21551, H7_21556); });
(void)({ double t34778 = ({ Value t34776 = add(get(i_21562, NM(103), SITE(22416)), Value(4.2)); (num(t34776) - (num(smear_21555) * 0.2)); }); Value t34779 = ({ Value t34777 = add(get(i_21562, NM(103), SITE(22417)), Value(7.0)); add(t34777, Value((num(smear_21555) * 0.2))); }); Value t34780 = z_21567; f2233(Value(t34778), t34779, t34780, add(z_21567, Value(0.5)), c2_21549, PX_21550, PY_21551, H7_21556); });
}
} }
(void)({ double t34781 = (num(get(i_21562, NM(103), SITE(22418))) - 8.6); double t34782 = (num(get(i_21562, NM(103), SITE(22419))) - 8.1); f2233(Value(t34781), Value(t34782), add(a2_21564, Value(0.3)), Value((m3_21566 - 0.2)), c2_21549, PX_21550, PY_21551, H7_21556); });
(void)({ Value t34783 = add(get(i_21562, NM(103), SITE(22420)), Value(8.1)); Value t34784 = add(get(i_21562, NM(103), SITE(22421)), Value(8.6)); f2233(t34783, t34784, Value((m3_21566 + 0.2)), Value((num(b_21565) - 0.3)), c2_21549, PX_21550, PY_21551, H7_21556); });
(void)({ const Value t34786 = ({ const Value t34785[] = {col_21548, Value((0.8 / (1.0 + (num(smear_21555) * 0.3))))}; call(css12_21553, undefined, t34785, uint32_t(2)); }); set(c2_21549, NM(27), t34786, SITE(22422)); t34786; });
(void)({ const Value t34787 = c2_21549; invoke(t34787, NM(204), SITE(22423), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at_z 83850
Value f2363(Value q2_23165, Value FRONT5_22337) { Globals& G = *now_; 
return ({ const Value t38846 = element(G.Z3_2648, q2_23165); !t38846.none() ? t38846 : ({ Value t38845 = listed({FRONT5_22337, Value((num(FRONT5_22337) * 0.6)), Value((num(FRONT5_22337) * 0.25))}); element(t38845, (num(q2_23165) - num(lengthOf(G.Z3_2648, SITE(24731))))); }); });
}
// in_ 83899
Value f2371(double u_23222, Value at__23188, Value n3_23166, Value E2_23175, Box* land3_22205, Value b_23171, double turn9_23179, Box* f3_22208, Box* dz_22200, Box* WX_22246, Value FRONT5_22337) { Globals& G = *now_; 
Value p__23223 = f2370(Value(u_23222), n3_23166, E2_23175, land3_22205, b_23171, turn9_23179, f3_22208, dz_22200, WX_22246, FRONT5_22337);
return ({ const Value t38973 = p__23223; !truthy(t38973) ? t38973 : ({ const Value t38971 = get(G.ROCK_2650, NM(117), SITE(24786)); ({ const Value t38972[] = {Value(function(w2372, "", 1, {p__23223}, 2))}; invoke(t38971, NM(73), SITE(24787), t38972, uint32_t(1)); }); }); });
}
// function 86855
Value w2713(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_25312 = c.fn->held_()[0]; const Value reach9_25305 = c.fn->held_()[1];  Value q2_25335 = c[0]; const Value t43871 = listOf(c[1]); Value p2_25336 = element(t43871, 0.0); Value r4_25337 = element(t43871, 1.0); Value e_25338 = element(t43871, 2.0); 
return add(q2_25335, Value((num(e_25338) * num(({ const Value t43872[] = {Value((1.15 - ({ double t43873 = std::fabs((num(p2_25336) - num(mid6_25312))); (t43873 / (0.45 * num(add(r4_25337, reach9_25305)))); })))}; call(G.clamp4_264, undefined, t43872, uint32_t(1)); })))));
}
// ok2 90486
bool f2808(double X_25889, Value K2_25849) { 
return less(({ const Value t45073 = get(K2_25849, NM(515), SITE(28623)); ({ const Value t45074[] = {Value(X_25889), Value(function(w2809, "", 1, {}, 2))}; invoke(t45073, NM(267), SITE(28624), t45074, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 91938
Value w2845(const Call& c) { Globals& G = *now_; (void)c;   const Value w_26122 = c.fn->held_()[0]; const double bare6_26119 = num(c.fn->held_()[1]);  Value v_26123 = c[0]; Value i_26124 = c[1]; 
return ({ const Value t45613[] = {v_26123, element(w_26122, i_26124), Value(bare6_26119)}; call(G.mix3_265, undefined, t45613, uint32_t(3)); });
}
// dumps 92153
Value f2872(Value K2_26361, Value n3_26362, Value z_26363, Value i0_26364, Value N8_26365, Value x02_26366, Value dx_26367) { Globals& G = *now_; 
const Value t45991 = K2_26361; needObject(t45991); Value c2_26368 = get(t45991, NM(186), SITE(29155)); Value css12_26369 = get(t45991, NM(479), SITE(29156)); Value L5_26370 = get(t45991, NM(207), SITE(29157)); Value mixc18_26371 = get(t45991, NM(480), SITE(29158)); Value sd_26372 = get(get(K2_26361, NM(515), SITE(29159)), NM(516), SITE(29160)); double G23_26373 = (num(z_26363) * 1.3); double m3_26374 = ({ Value t45992 = get(K2_26361, NM(116), SITE(29161)); (num(t45992) / num(add(z_26363, get(K2_26361, NM(517), SITE(29162))))); }); Value on14_26375 = ({ const Value t45993[] = {K2_26361, TX(2105)}; call(G.share3_2917, undefined, t45993, uint32_t(2)); });
{ Box* g_26376 = box(Value((std::floor(((num(i0_26364) * num(dx_26367)) / G23_26373)) - 1.0)));
for (bool t45994 = false;; t45994 = true) { if (t45994) { g_26376 = box(g_26376->v); (g_26376->v = Value((num(g_26376->v) + 1.0)));
 } if (!({ Value t45995 = g_26376->v; less(t45995, Value(std::ceil(((num(add(i0_26364, N8_26365)) * num(dx_26367)) / G23_26373))), 2); })) break;
{
double X_26378 = (num(({ Value t45996 = add(g_26376->v, Value(0.3)); add(t45996, Value((0.4 * num(f2873(1.0, sd_26372, g_26376, n3_26362))))); })) * G23_26373);
if ((less(f2873(0.0, sd_26372, g_26376, n3_26362), Value(0.62), 1) || less(({ const Value t45997[] = {Value(X_26378)}; call(on14_26375, undefined, t45997, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_26379 = (num(z_26363) * (0.24 + (0.2 * num(f2873(2.0, sd_26372, g_26376, n3_26362))))); Value x_26380 = ({ const Value t45998 = K2_26361; ({ const Value t45999[] = {Value(X_26378), z_26363}; invoke(t45998, NM(523), SITE(29163), t45999, uint32_t(2)); }); }); Value y_26381 = ({ const Value t46000 = K2_26361; ({ const Value t46001[] = {({ const Value t46002 = get(K2_26361, NM(104), SITE(29164)); ({ const Value t46003[] = {Value(X_26378), z_26363}; invoke(t46002, NM(81), SITE(29165), t46003, uint32_t(2)); }); }), z_26363}; invoke(t46000, NM(524), SITE(29166), t46001, uint32_t(2)); }); }); double h4_26382 = ({ double t46004 = (less(z_26363, Value(1000.0), 1) ? 66.0 : 34.0); (t46004 * (0.7 + (0.6 * num(f2873(3.0, sd_26372, g_26376, n3_26362))))); }); double k_26383 = 3.0; Value q2_26384 = ({ Value t46005 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t46005, double(i32((num(f2873(4.0, sd_26372, g_26376, n3_26362)) * 4.0)) | i32(0.0))); });
if ((({ Value t46006 = add(x_26380, Value((w_26379 * m3_26374))); less(t46006, get(get(K2_26361, NM(488), SITE(29167)), NM(7), SITE(29168)), 0); }) || ({ double t46007 = (num(x_26380) - (w_26379 * m3_26374)); less(Value(t46007), get(K2_26361, NM(526), SITE(29169)), 1); }))) {
continue;
}
{ Box* e_26386 = box(Value(0.0));
for (bool t46008 = false;; t46008 = true) { if (t46008) { e_26386 = box(e_26386->v); (e_26386->v = Value((num(e_26386->v) + 1.0)));
 } if (!less(e_26386->v, Value(k_26383), 0)) break;
{
double a2_26387 = (w_26379 * (1.0 - (0.16 * num(e_26386->v)))); double b0_26388 = ((h4_26382 * num(e_26386->v)) / k_26383); double b1_26389 = ((h4_26382 * num(add(e_26386->v, Value(1.0)))) / k_26383); double s2_26390 = ((b1_26389 - b0_26388) * 1.35);
(void)({ const Value t46009 = c2_26368; invoke(t46009, NM(119), SITE(29170), nullptr, uint32_t(0)); });
for (Walk t46010(listed({listed({Value(((-a2_26387) - (truthy(e_26386->v) ? 0.0 : 60.0))), Value((truthy(e_26386->v) ? b0_26388 : (-60.0)))}), listed({Value((-a2_26387)), Value(b0_26388)}), listed({Value(((-a2_26387) + s2_26390)), Value(b1_26389)}), listed({Value((a2_26387 - s2_26390)), Value(b1_26389)}), listed({Value(a2_26387), Value(b0_26388)}), listed({Value((a2_26387 + (truthy(e_26386->v) ? 0.0 : 60.0))), Value((truthy(e_26386->v) ? b0_26388 : (-60.0)))})})); t46010.next();) { const Value t46011 = listOf(t46010.now()); Value u_26392 = element(t46011, 0.0); Value v_26393 = element(t46011, 1.0);
(void)({ const Value t46012 = c2_26368; ({ const Value t46013[] = {add(x_26380, Value((num(u_26392) * m3_26374))), Value((num(y_26381) - (num(v_26393) * m3_26374)))}; invoke(t46012, NM(276), SITE(29171), t46013, uint32_t(2)); }); });
}
(void)({ const Value t46014 = c2_26368; invoke(t46014, NM(277), SITE(29172), nullptr, uint32_t(0)); });
Value col_26391 = ({ const Value t46015 = K2_26361; ({ const Value t46016[] = {z_26363, ({ const Value t46017 = K2_26361; ({ const Value t46018[] = {({ const Value t46019 = L5_26370; ({ const Value t46020[] = {({ const Value t46021 = q2_26384; ({ const Value t46022[] = {Value(function(w2874, "", 1, {Value(reinterpret_cast<uint64_t>(e_26386), 0)}, 2))}; invoke(t46021, NM(16), SITE(29173), t46022, uint32_t(1)); }); })}; invoke(t46019, NM(193), SITE(29174), t46020, uint32_t(1)); }); }), Value(0.7)}; invoke(t46017, NM(512), SITE(29175), t46018, uint32_t(2)); }); })}; invoke(t46015, NM(372), SITE(29176), t46016, uint32_t(2)); }); });
(void)({ const Value t46024 = ({ const Value t46023[] = {col_26391}; call(css12_26369, undefined, t46023, uint32_t(1)); }); set(c2_26368, NM(27), t46024, SITE(29177)); t46024; });
(void)({ const Value t46025 = c2_26368; invoke(t46025, NM(204), SITE(29178), nullptr, uint32_t(0)); });
(void)({ const Value t46026 = c2_26368; invoke(t46026, NM(119), SITE(29179), nullptr, uint32_t(0)); });
(void)({ const Value t46027 = c2_26368; ({ const Value t46028[] = {add(x_26380, Value((((-a2_26387) + s2_26390) * m3_26374))), Value((num(y_26381) - (b1_26389 * m3_26374)))}; invoke(t46027, NM(326), SITE(29180), t46028, uint32_t(2)); }); });
(void)({ const Value t46029 = c2_26368; ({ const Value t46030[] = {add(x_26380, Value(((a2_26387 - s2_26390) * m3_26374))), Value((num(y_26381) - (b1_26389 * m3_26374)))}; invoke(t46029, NM(276), SITE(29181), t46030, uint32_t(2)); }); });
(void)({ const Value t46033 = ({ const Value t46031[] = {({ const Value t46032[] = {col_26391, get(L5_26370, NM(104), SITE(29182)), Value(0.4)}; call(mixc18_26371, undefined, t46032, uint32_t(3)); }), Value(0.7)}; call(css12_26369, undefined, t46031, uint32_t(2)); }); set(c2_26368, NM(289), t46033, SITE(29183)); t46033; });
(void)({ const double t46034 = 0.8; set(c2_26368, NM(290), Value(t46034), SITE(29184)); t46034; });
(void)({ const Value t46035 = c2_26368; invoke(t46035, NM(291), SITE(29185), nullptr, uint32_t(0)); });
if (((h4_26382 * m3_26374) > 24.0)) {
{
(void)({ const Value t46036 = c2_26368; invoke(t46036, NM(119), SITE(29186), nullptr, uint32_t(0)); });
{ double j_26395 = 0.0;
for (; (j_26395 < 9.0); (j_26395 = (j_26395 + 1.0))) {
{
double u_26396 = (((-a2_26387) + s2_26390) + (((num(({ double t46039 = j_26395; add(Value(t46039), ({ const Value t46038[] = {sd_26372, g_26376->v, Value(j_26395)}; call(G.hash_268, undefined, t46038, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_26387 - s2_26390)));
(void)({ const Value t46040 = c2_26368; ({ const Value t46041[] = {add(x_26380, Value((u_26396 * m3_26374))), Value((num(y_26381) - (b1_26389 * m3_26374)))}; invoke(t46040, NM(326), SITE(29187), t46041, uint32_t(2)); }); });
(void)({ const Value t46042 = c2_26368; ({ const Value t46043[] = {add(x_26380, Value(((u_26396 + 4.0) * m3_26374))), Value((num(y_26381) - ((b0_26388 + 2.0) * m3_26374)))}; invoke(t46042, NM(276), SITE(29188), t46043, uint32_t(2)); }); });
}
} }
(void)({ const Value t46046 = ({ const Value t46044[] = {({ const Value t46045[] = {col_26391, get(L5_26370, NM(104), SITE(29189)), Value(0.45)}; call(mixc18_26371, undefined, t46045, uint32_t(3)); }), Value(0.3)}; call(css12_26369, undefined, t46044, uint32_t(2)); }); set(c2_26368, NM(289), t46046, SITE(29190)); t46046; });
(void)({ const Value t46047 = c2_26368; invoke(t46047, NM(291), SITE(29191), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// r4 92313
Value f2883(double n3_26444, double s2_26434) { Globals& G = *now_; 
return ({ const Value t46203[] = {Value(s2_26434), Value(n3_26444)}; call(G.hash_268, undefined, t46203, uint32_t(2)); });
}
// function 98335
Value w3008(const Call& c) { (void)c;   const Value cl_27286 = c.fn->held_()[0];  Value e_27293 = c[0]; 
return ({ const Value t48056[] = {({ const Value t48057 = cl_27286; ({ const Value t48058[] = {e_27293, add(e_27293, Value(2.0))}; invoke(t48057, NM(74), SITE(30364), t48058, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(30363)), undefined, t48056, uint32_t(2)); });
}
// eyes 98892
Value f3012(Value K2_27306, Value q2_27307, Value T6_27308, double r4_27309, double h4_27310) { Globals& G = *now_; 
Value see3_27311 = ({ const Value t48079 = get(K2_27306, NM(207), SITE(30379)); ({ const Value t48080[] = {({ const Value t48081 = T6_27308; ({ const Value t48082[] = {Value(89.0)}; invoke(t48081, NM(61), SITE(30380), t48082, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t48079, NM(220), SITE(30381), t48080, uint32_t(4)); }); });
if (less(see3_27311, Value(0.01), 0)) {
return undefined;
}
{ double j_27312 = 0.0;
for (; (j_27312 < 2.0); (j_27312 = (j_27312 + 1.0))) {
{
Value P15_27313 = ({ const Value t48084[] = {K2_27306, ({ Value t48087 = get(q2_27307, NM(103), SITE(30382)); add(t48087, Value(((r4_27309 * (num(({ const Value t48085 = T6_27308; ({ const Value t48086[] = {Value((90.0 + j_27312))}; invoke(t48085, NM(61), SITE(30383), t48086, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_27307, NM(522), SITE(30384))}; call(G.spot_3115, undefined, t48084, uint32_t(3)); });
if ((std::sin(({ double t48088 = (num(get(K2_27306, NM(507), SITE(30385))) * 0.7); (t48088 + (j_27312 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t48089(listed({Value(0.0), Value(0.14)})); t48089.next();) { Value a2_27314 = t48089.now();
{
(void)({ Value t48093 = get(K2_27306, NM(186), SITE(30387)); ({ const Value t48092 = ({ const Value t48090 = K2_27306; ({ const Value t48091[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_27311)))}; invoke(t48090, NM(479), SITE(30386), t48091, uint32_t(2)); }); }); set(t48093, NM(27), t48092, SITE(30388)); t48092; }); });
(void)({ const Value t48094 = get(K2_27306, NM(186), SITE(30389)); ({ const Value t48095[] = {({ const Value t48096 = P15_27313; ({ const Value t48097[] = {a2_27314}; invoke(t48096, NM(481), SITE(30390), t48097, uint32_t(1)); }); }), ({ const Value t48098 = P15_27313; ({ const Value t48099[] = {Value(h4_27310)}; invoke(t48098, NM(485), SITE(30391), t48099, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t48094, NM(46), SITE(30392), t48095, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// P15 99943
Value f3050(Value l_27575, Value c2_27546, Value x_27565, double m3_27566, Value PY_27558, Value base11_27567, double z_27561) { 
(void)({ const Value t48752 = l_27575; ({ const Value t48753[] = {Value(function(w3051, "", 2, {c2_27546, x_27565, Value(m3_27566), PY_27558, base11_27567, Value(z_27561)}, 2))}; invoke(t48752, NM(21), SITE(30783), t48753, uint32_t(1)); }); });
return undefined;
}
// sells 104008
Value f3204(double a2_28879, double b_28880, double h4_28881, Value P15_28864, bool open11_28874, Value K2_28863, Value L5_28870, Value wood5_28876, double i_28867, Value mat5_28866, bool big4_28871, Value r4_28865, double X_28869, double w_28872) { Globals& G = *now_; 
(void)({ const Value t51496 = P15_28864; ({ const Value t51497[] = {Value(a2_28879), Value(0.1), Value((b_28880 - a2_28879)), Value(h4_28881), (open11_28874 ? ({ const Value t51498 = K2_28863; ({ const Value t51499[] = {({ const Value t51500 = K2_28863; ({ const Value t51501[] = {({ const Value t51502 = L5_28870; ({ const Value t51503[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t51502, NM(193), SITE(32374), t51503, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L5_28870, NM(65), SITE(32375)))))}; invoke(t51500, NM(480), SITE(32376), t51501, uint32_t(3)); }); })}; invoke(t51498, NM(479), SITE(32377), t51499, uint32_t(1)); }); }) : wood5_28876)}; invoke(t51496, NM(488), SITE(32378), t51497, uint32_t(5)); }); });
if (open11_28874) {
{ double e_28882 = 0.0;
for (; (e_28882 < ((b_28880 - a2_28879) / 0.8)); (e_28882 = (e_28882 + 1.0))) {
{
double x_28883 = ((a2_28879 + 0.2) + (e_28882 * 0.78)); Value k_28884 = ({ const Value t51505[] = {Value(i_28867), Value(e_28882)}; call(G.hash_268, undefined, t51505, uint32_t(2)); });
if (less(k_28884, Value(0.55), 0)) {
(void)({ const Value t51506 = P15_28864; ({ const Value t51507[] = {Value(x_28883), Value((h4_28881 - 1.1)), Value(0.5), Value(1.0), ({ const Value t51508[] = {({ Value t51509 = G.FRUIT3_3260; element(t51509, Jmod(double(i32((i_28867 + e_28882)) & i32(255.0)), 5.0)); })}; call(mat5_28866, undefined, t51508, uint32_t(1)); }), Value(false)}; invoke(t51506, NM(488), SITE(32379), t51507, uint32_t(6)); }); });
} else {
(void)({ const Value t51510 = P15_28864; ({ const Value t51511[] = {Value(x_28883), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_28884)))), ({ const Value t51512[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_28866, undefined, t51512, uint32_t(1)); }), Value(false)}; invoke(t51510, NM(488), SITE(32380), t51511, uint32_t(6)); }); });
}
}
} }
} else {
if (big4_28871) {
(void)({ const Value t51513 = P15_28864; ({ const Value t51514[] = {({ const Value t51515 = global(NM(122), SITE(32381)); ({ const Value t51516[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3205, "", 2, {Value(a2_28879), Value(b_28880), Value(h4_28881)}, 2))}; invoke(t51515, NM(123), SITE(32382), t51516, uint32_t(2)); }); }), ({ const Value t51517[] = {K2_28863, Value(0.3)}; call(G.shade7_3279, undefined, t51517, uint32_t(2)); }), Value(0.6)}; invoke(t51513, NM(210), SITE(32383), t51514, uint32_t(3)); }); });
}
}
if ((open11_28874 && less(({ const Value t51518[] = {Value(11.0)}; call(r4_28865, undefined, t51518, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t51519 = K2_28863; ({ const Value t51520[] = {Value((X_28869 + (w_28872 * (0.25 + (0.5 * num(({ const Value t51521[] = {Value(12.0)}; call(r4_28865, undefined, t51521, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t51522 = object(3); copyInto(t51522, ({ const Value t51523 = K2_28863; ({ const Value t51524[] = {Value(i_28867)}; invoke(t51523, NM(578), SITE(32384), t51524, uint32_t(1)); }); })); t51522->put(NM(361), (less(({ const Value t51525[] = {Value(13.0)}; call(r4_28865, undefined, t51525, uint32_t(1)); }), Value(0.5), 0) ? TX(1324) : TX(509))); t51522->put(NM(370), Value((less(({ const Value t51526[] = {Value(14.0)}; call(r4_28865, undefined, t51526, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t51522}; })}; invoke(t51519, NM(579), SITE(32385), t51520, uint32_t(3)); }); });
}
return undefined;
}
// flyers 117057
Value f3433(Value K2_30956, Value Q6_30957, double z_30958) { Globals& G = *now_; 
const Value t56024 = K2_30956; needObject(t56024); Value c2_30959 = get(t56024, NM(186), SITE(34952)); Value time_30960 = get(t56024, NM(507), SITE(34953)); double m3_30961 = ({ Value t56025 = get(K2_30956, NM(116), SITE(34954)); (num(t56025) / num(add(Value(z_30958), get(K2_30956, NM(517), SITE(34955))))); });
{ double k_30962 = 0.0;
for (; (k_30962 < 2.0); (k_30962 = (k_30962 + 1.0))) {
{
double v_30963 = ((truthy(k_30962) ? (-1.0) : 1.0) * 6.5); double G_2_30964 = 240.0; double x02_30965 = ({ Value t56030 = get(K2_30956, NM(103), SITE(34956)); (num(t56030) - (({ Value t56029 = ({ const Value t56027 = K2_30956; ({ const Value t56028[] = {get(K2_30956, NM(103), SITE(34957)), Value(z_30958)}; invoke(t56027, NM(523), SITE(34958), t56028, uint32_t(2)); }); }); (num(t56029) - num(get(get(K2_30956, NM(488), SITE(34959)), NM(7), SITE(34960)))); }) / m3_30961)); }); double off3_30966 = ({ double t56031 = (v_30963 * num(time_30960)); (t56031 + (140.0 * k_30962)); }); double i_30967 = std::floor(((x02_30965 - off3_30966) / G_2_30964)); double X_30968 = (((i_30967 + 1.0) * G_2_30964) + off3_30966);
if (((less(Value(X_30968), add(({ const Value t56032 = Q6_30957; ({ const Value t56033[] = {Value(z_30958)}; invoke(t56032, NM(60), SITE(34961), t56033, uint32_t(1)); }); }), Value(40.0)), 0) || (X_30968 > (num(({ const Value t56034 = Q6_30957; ({ const Value t56035[] = {Value(z_30958)}; invoke(t56034, NM(129), SITE(34962), t56035, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t56036[] = {get(Q6_30957, NM(516), SITE(34963)), Value(7970.0), Value(i_30967), Value(k_30962)}; call(G.hash_268, undefined, t56036, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_30969 = ({ const Value t56037 = K2_30956; ({ const Value t56038[] = {Value(X_30968), Value(z_30958)}; invoke(t56037, NM(523), SITE(34964), t56038, uint32_t(2)); }); }); double H7_30970 = ({ double t56041 = (21.0 + (9.0 * num(({ const Value t56039[] = {Value(i_30967), Value(k_30962)}; call(G.hash_268, undefined, t56039, uint32_t(2)); })))); (t56041 + (3.0 * std::sin(({ double t56040 = (num(time_30960) * 0.4); (t56040 + k_30962); })))); }); Value y_30971 = ({ const Value t56042 = K2_30956; ({ const Value t56043[] = {add(({ const Value t56044 = Q6_30957; ({ const Value t56045[] = {Value(X_30968)}; invoke(t56044, NM(611), SITE(34965), t56045, uint32_t(1)); }); }), Value(H7_30970)), Value(z_30958)}; invoke(t56042, NM(524), SITE(34966), t56043, uint32_t(2)); }); }); double d_30972 = Jsign(v_30963); double f3_30973 = std::sin(({ double t56046 = (num(time_30960) * 3.1); (t56046 + k_30962); })); double glide2_30974 = ((std::sin(({ double t56047 = (num(time_30960) * 0.5); (t56047 + (k_30962 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_30975 = (3.1 * m3_30961); Value q2_30976 = ({ Value t56048 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t56048, k_30962); });
if (truthy(({ const Value t56051 = get(Q6_30957, NM(1314), SITE(34967)); !truthy(t56051) ? t56051 : Value(less(({ const Value t56049 = Q6_30957; ({ const Value t56050[] = {Value(X_30968), Value(z_30958)}; invoke(t56049, NM(1314), SITE(34968), t56050, uint32_t(2)); }); }), Value((H7_30970 + 8.0)), 0)); }))) {
continue;
}
Value day17_30977 = get(get(K2_30956, NM(207), SITE(34969)), NM(65), SITE(34970));
for (Walk t56052(listed({Value((-1.0)), Value(1.0)})); t56052.next();) { Value s2_30978 = t56052.now();
{
double tip2_30979 = (((-(0.25 + ((0.8 * f3_30973) * glide2_30974))) * w_30975) * 0.55);
(void)({ const Value t56053 = c2_30959; invoke(t56053, NM(119), SITE(34971), nullptr, uint32_t(0)); });
(void)({ const Value t56054 = c2_30959; ({ const Value t56055[] = {add(x_30969, Value(((0.5 * m3_30961) * d_30972))), y_30971}; invoke(t56054, NM(326), SITE(34972), t56055, uint32_t(2)); }); });
(void)({ const Value t56056 = c2_30959; ({ const Value t56057[] = {add(x_30969, Value(((0.2 * m3_30961) * d_30972))), Value((num(add(y_30971, Value((tip2_30979 * 0.6)))) - (0.3 * m3_30961))), Value((num(x_30969) - (((0.4 + (less(s2_30978, Value(0.0), 0) ? 0.5 : 0.0)) * m3_30961) * d_30972))), add(y_30971, Value((tip2_30979 * (less(s2_30978, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t56056, NM(327), SITE(34973), t56057, uint32_t(4)); }); });
(void)({ const Value t56058 = c2_30959; ({ const Value t56059[] = {Value((num(x_30969) - ((1.0 * m3_30961) * d_30972))), add(y_30971, Value((tip2_30979 * 0.35))), Value((num(x_30969) - ((0.9 * m3_30961) * d_30972))), add(y_30971, Value((0.1 * m3_30961)))}; invoke(t56058, NM(327), SITE(34974), t56059, uint32_t(4)); }); });
(void)({ const Value t56060 = c2_30959; invoke(t56060, NM(277), SITE(34975), nullptr, uint32_t(0)); });
(void)({ const Value t56071 = ({ const Value t56061 = K2_30956; ({ const Value t56062[] = {({ const Value t56063 = K2_30956; ({ const Value t56064[] = {({ const Value t56065 = get(K2_30956, NM(207), SITE(34976)); ({ const Value t56066[] = {(less(s2_30978, Value(0.0), 0) ? ({ const Value t56067 = q2_30976; ({ const Value t56068[] = {Value(function(w3434, "", 1, {}, 2))}; invoke(t56067, NM(16), SITE(34977), t56068, uint32_t(1)); }); }) : q2_30976)}; invoke(t56065, NM(193), SITE(34978), t56066, uint32_t(1)); }); }), ({ const Value t56069 = q2_30976; ({ const Value t56070[] = {Value(function(w3435, "", 1, {}, 2))}; invoke(t56069, NM(16), SITE(34979), t56070, uint32_t(1)); }); }), Value((0.5 * num(day17_30977)))}; invoke(t56063, NM(480), SITE(34980), t56064, uint32_t(3)); }); })}; invoke(t56061, NM(479), SITE(34981), t56062, uint32_t(1)); }); }); set(c2_30959, NM(27), t56071, SITE(34982)); t56071; });
(void)({ const Value t56072 = c2_30959; invoke(t56072, NM(204), SITE(34983), nullptr, uint32_t(0)); });
(void)({ const Value t56075 = ({ const Value t56073 = K2_30956; ({ const Value t56074[] = {G.INK6_3669, Value(0.5)}; invoke(t56073, NM(479), SITE(34984), t56074, uint32_t(2)); }); }); set(c2_30959, NM(289), t56075, SITE(34985)); t56075; });
(void)({ const double t56076 = 0.8; set(c2_30959, NM(290), Value(t56076), SITE(34986)); t56076; });
(void)({ const Value t56077 = c2_30959; invoke(t56077, NM(291), SITE(34987), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56084 = ({ const Value t56078 = K2_30956; ({ const Value t56079[] = {({ const Value t56080 = K2_30956; ({ const Value t56081[] = {({ const Value t56082 = get(K2_30956, NM(207), SITE(34988)); ({ const Value t56083[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t56082, NM(193), SITE(34989), t56083, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_30977)))}; invoke(t56080, NM(480), SITE(34990), t56081, uint32_t(3)); }); })}; invoke(t56078, NM(479), SITE(34991), t56079, uint32_t(1)); }); }); set(c2_30959, NM(289), t56084, SITE(34992)); t56084; });
(void)({ const double t56085 = Jmax(1.4, (0.3 * m3_30961)); set(c2_30959, NM(290), Value(t56085), SITE(34993)); t56085; });
(void)({ const Value t56086 = TX(225); set(c2_30959, NM(325), t56086, SITE(34994)); t56086; });
(void)({ const Value t56087 = c2_30959; invoke(t56087, NM(119), SITE(34995), nullptr, uint32_t(0)); });
(void)({ const Value t56088 = c2_30959; ({ const Value t56089[] = {add(x_30969, Value(((0.5 * m3_30961) * d_30972))), y_30971}; invoke(t56088, NM(326), SITE(34996), t56089, uint32_t(2)); }); });
(void)({ const Value t56090 = c2_30959; ({ const Value t56091[] = {Value((num(x_30969) - ((1.1 * m3_30961) * d_30972))), add(y_30971, Value((0.16 * m3_30961)))}; invoke(t56090, NM(276), SITE(34997), t56091, uint32_t(2)); }); });
(void)({ const Value t56092 = c2_30959; invoke(t56092, NM(291), SITE(34998), nullptr, uint32_t(0)); });
(void)({ const Value t56093 = TX(241); set(c2_30959, NM(325), t56093, SITE(34999)); t56093; });
(void)({ const Value t56098 = ({ const Value t56094 = K2_30956; ({ const Value t56095[] = {({ const Value t56096 = get(K2_30956, NM(207), SITE(35000)); ({ const Value t56097[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t56096, NM(193), SITE(35001), t56097, uint32_t(1)); }); })}; invoke(t56094, NM(479), SITE(35002), t56095, uint32_t(1)); }); }); set(c2_30959, NM(27), t56098, SITE(35003)); t56098; });
(void)({ const Value t56099 = c2_30959; invoke(t56099, NM(119), SITE(35004), nullptr, uint32_t(0)); });
(void)({ const Value t56100 = c2_30959; ({ const Value t56101[] = {add(x_30969, Value(((0.72 * m3_30961) * d_30972))), Value((num(y_30971) - (0.04 * m3_30961))), Value(Jmax(1.0, (0.15 * m3_30961))), Value(0.0), Value(G.TAU48_3666)}; invoke(t56100, NM(275), SITE(35005), t56101, uint32_t(5)); }); });
(void)({ const Value t56102 = c2_30959; invoke(t56102, NM(204), SITE(35006), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 117754
Value w3510(const Call& c) { (void)c;   const Value K2_31316 = c.fn->held_()[0]; const Value Q6_31317 = c.fn->held_()[1];   
return f3432(K2_31316, Q6_31317, 46.3);
}
// G23 118444
Value f3581(Value X_31918, Value world_31904) { 
return ({ const Value t58417 = world_31904; ({ const Value t58418[] = {X_31918}; invoke(t58417, NM(42), SITE(36397), t58418, uint32_t(1)); }); });
}
// folk2 119845
Value f3687(Value q2_32718, double i_32719) { 
(void)({ const Value t60097 = q2_32718; Value t60096 = get(t60097, NM(579), SITE(37437)); if (!truthy(t60096)) { t60096 = Value(array()); set(t60097, NM(579), t60096, SITE(37438)); } t60096; });
return ({ const Value t60099 = get(q2_32718, NM(579), SITE(37439)); const Value t60100 = Value(i_32719); Value t60098 = element(t60099, t60100); if (!truthy(t60098)) { t60098 = ({ const Value t60101 = Value(function(w3688, "", 0, {q2_32718, Value(i_32719)}, 2)); call(t60101, undefined, nullptr, uint32_t(0)); }); put(t60099, t60100, t60098); } t60098; });
}
// function 121043
Value w3733(const Call& c) { (void)c;     Value R7_33071 = c[0]; 
return Value((!truthy(get(R7_33071, NM(462), SITE(37919))) ? 1.0 : 0.0));
}
// el2 121049
Value f3734(double k_33073, double ox_33074, double oy_33075, Value c2_33047, Value l_33057) { Globals& G = *now_; 
(void)({ const Value t60847 = c2_33047; invoke(t60847, NM(119), SITE(37920), nullptr, uint32_t(0)); });
for (Walk t60848(l_33057); t60848.next();) { const Value t60849 = listOf(t60848.now()); Value x_33076 = element(t60849, 0.0); Value y_33077 = element(t60849, 1.0); Value rx_33078 = element(t60849, 2.0); Value ry_33079 = element(t60849, 3.0);
{
(void)({ const Value t60850 = c2_33047; ({ const Value t60851[] = {({ Value t60852 = add(x_33076, Value((ox_33074 * num(rx_33078)))); add(t60852, Value((num(rx_33078) * k_33073))); }), add(y_33077, Value((oy_33075 * num(ry_33079))))}; invoke(t60850, NM(326), SITE(37921), t60851, uint32_t(2)); }); });
(void)({ const Value t60853 = c2_33047; ({ const Value t60854[] = {add(x_33076, Value((ox_33074 * num(rx_33078)))), add(y_33077, Value((oy_33075 * num(ry_33079)))), Value((num(rx_33078) * k_33073)), Value((num(ry_33079) * k_33073)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t60853, NM(324), SITE(37922), t60854, uint32_t(7)); }); });
}
}
return undefined;
}
// function 123439
Value w3845(const Call& c) { (void)c;   const Value a2_33923 = c.fn->held_()[0]; const double h4_33925 = num(c.fn->held_()[1]);  Value __33949 = c[0]; Value e_33950 = c[1]; Value l_33951 = c[2]; 
return listed({({ Value t62792 = add(a2_33923, Value(0.2)); add(t62792, Value((num(e_33950) * 0.7))); }), Value((h4_33925 - 1.08))});
}
// centre 126180
Value w4019(const Call& c) { Globals& G = *now_; (void)c;     Value K2_35196 = c[0]; const Value t66226 = c[1]; needObject(t66226); Value P15_35197 = get(t66226, NM(892), SITE(40647)); Value M7_35198 = get(t66226, NM(1424), SITE(40648)); Value X0_35199 = get(t66226, NM(613), SITE(40649)); Value dX_35200 = get(t66226, NM(1422), SITE(40650)); 
const Value t66227 = K2_35196; needObject(t66227); Value c2_35201 = get(t66227, NM(186), SITE(40651)); Value L5_35202 = get(t66227, NM(207), SITE(40652)); Value css12_35203 = get(t66227, NM(479), SITE(40653)); Value mixc18_35204 = get(t66227, NM(480), SITE(40654)); Value PX_35205 = get(t66227, NM(523), SITE(40655)); Value PY_35206 = get(t66227, NM(524), SITE(40656)); double z_35207 = ({ double t66231 = ({ double t66228 = G.OURS_289; (t66228 + (G.LANE_288 / 2.0)); }); (t66231 + (num(get(({ const Value t66229 = get(K2_35196, NM(515), SITE(40657)); ({ const Value t66230[] = {get(K2_35196, NM(103), SITE(40658))}; invoke(t66229, NM(661), SITE(40659), t66230, uint32_t(1)); }); }), NM(1430), SITE(40660))) / 2.0)); }); Value col_35208 = ({ const Value t66232[] = {({ const Value t66233[] = {({ const Value t66234 = L5_35202; ({ const Value t66235[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t66234, NM(193), SITE(40661), t66235, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t66236[] = {K2_35196}; call(G.eve3_3928, undefined, t66236, uint32_t(1)); }))))}; call(mixc18_35204, undefined, t66233, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t66237[] = {Value(((num(get(K2_35196, NM(559), SITE(40662))) - 0.3) * 2.0))}; call(G.clamp4_264, undefined, t66237, uint32_t(1)); })))))}; call(css12_35203, undefined, t66232, uint32_t(2)); });
Value on14_35209 = Value(false); bool any2_35210 = false;
(void)({ const Value t66238 = c2_35201; invoke(t66238, NM(119), SITE(40663), nullptr, uint32_t(0)); });
{ double i_35211 = 0.0;
for (; less(Value(i_35211), M7_35198, 2); (i_35211 = (i_35211 + 1.0))) {
{
Value X_35212 = add(X0_35199, Value((i_35211 * num(dX_35200)))); Value q2_35213 = ({ const Value t66247 = ({ const Value t66244 = ({ const Value t66240[] = {K2_35196, X_35212}; call(G.solid2_4066, undefined, t66240, uint32_t(2)); }); !truthy(t66244) ? t66244 : ({ const Value t66241[] = {({ const Value t66242 = get(K2_35196, NM(515), SITE(40664)); ({ const Value t66243[] = {X_35212}; invoke(t66242, NM(661), SITE(40665), t66243, uint32_t(1)); }); })}; call(G.plain8_4064, undefined, t66241, uint32_t(1)); }); }); !truthy(t66247) ? t66247 : ({ const Value t66245 = K2_35196; ({ const Value t66246[] = {X_35212, Value(10.0)}; invoke(t66245, NM(530), SITE(40666), t66246, uint32_t(2)); }); }); });
if (truthy(q2_35213)) {
{
Value x_35214 = ({ const Value t66248[] = {X_35212, Value(z_35207)}; call(PX_35205, undefined, t66248, uint32_t(2)); }); Value y_35215 = ({ const Value t66249[] = {element(P15_35197, i_35211), Value(z_35207)}; call(PY_35206, undefined, t66249, uint32_t(2)); });
if (truthy(on14_35209)) { (void)({ const Value t66250 = c2_35201; ({ const Value t66251[] = {x_35214, y_35215}; invoke(t66250, NM(276), SITE(40667), t66251, uint32_t(2)); }); });
 } else { (void)({ const Value t66252 = c2_35201; ({ const Value t66253[] = {x_35214, y_35215}; invoke(t66252, NM(326), SITE(40668), t66253, uint32_t(2)); }); });
 }
(void)(any2_35210 = true);
}
}
(void)(on14_35209 = q2_35213);
}
} }
if (!any2_35210) {
return undefined;
}
(void)({ const Value t66258 = ({ const Value t66254[] = {(truthy(get(K2_35196, NM(611), SITE(40671))) ? ({ const Value t66255[] = {({ const Value t66256 = L5_35202; ({ const Value t66257[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t66256, NM(193), SITE(40669), t66257, uint32_t(1)); }); }), get(L5_35202, NM(104), SITE(40670)), Value(0.1)}; call(mixc18_35204, undefined, t66255, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_35203, undefined, t66254, uint32_t(1)); }); set(c2_35201, NM(289), t66258, SITE(40672)); t66258; });
(void)({ const double t66259 = 2.4; set(c2_35201, NM(290), Value(t66259), SITE(40673)); t66259; });
(void)({ const Value t66260 = c2_35201; invoke(t66260, NM(291), SITE(40674), nullptr, uint32_t(0)); });
(void)({ const Value t66261 = col_35208; set(c2_35201, NM(289), t66261, SITE(40675)); t66261; });
(void)({ const double t66262 = 2.0; set(c2_35201, NM(290), Value(t66262), SITE(40676)); t66262; });
(void)({ const Value t66263 = c2_35201; invoke(t66263, NM(291), SITE(40677), nullptr, uint32_t(0)); });
return undefined;
}
// function 130164
Value w4169(const Call& c) { (void)c;   const Value wall6_36321 = c.fn->held_()[0];  Value e_36325 = c[0]; 
return Value(Jmax(Jmax(0.004, num(wall6_36321)), num(get(get(e_36325, NM(1204), SITE(41996)), NM(61), SITE(41997)))));
}
// function 130211
Value w4188(const Call& c) { (void)c;     Value e_36367 = c[0]; 
return get(get(e_36367, NM(1204), SITE(42062)), NM(61), SITE(42063));
}
// strips 135146
Value w4499(const Call& c) { (void)c;      
return Value(array());
}
// canyon 135387
Value f4530(Value sc_39036, Value L5_39037, double S03_39038, Value len3_39039, Value line10_39040, Value at19_39041) { Globals& G = *now_; 
Value w_39042 = get(sc_39036, NM(4), SITE(44425));
if (truthy(({ const Value t72446 = ({ const Value t72438 = get(w_39042, NM(457), SITE(44426)); truthy(t72438) ? t72438 : Value(!equal(get(get(w_39042, NM(104), SITE(44427)), NM(80), SITE(44428)), TX(48))); }); truthy(t72446) ? t72446 : Value((({ Value t72443 = ({ const Value t72439[] = {w_39042, Value((S03_39038 - 1500.0))}; call(G.rimAt_4446, undefined, t72439, uint32_t(2)); }); Value t72444 = ({ const Value t72440[] = {w_39042, Value(S03_39038)}; call(G.rimAt_4446, undefined, t72440, uint32_t(2)); }); Value t72445 = ({ const Value t72441[] = {w_39042, Value((S03_39038 + (num(len3_39039) / 2.0)))}; call(G.rimAt_4446, undefined, t72441, uint32_t(2)); }); Jmax(Jmax(Jmax(num(t72443), num(t72444)), num(t72445)), num(({ const Value t72442[] = {w_39042, add(add(Value(S03_39038), len3_39039), Value(1500.0))}; call(G.rimAt_4446, undefined, t72442, uint32_t(2)); }))); }) < 0.04)); }))) {
return undefined;
}
Value sd_39043 = get(w_39042, NM(516), SITE(44429)); double N8_39044 = (less(len3_39039, Value(100.0), 1) ? Jround((num(len3_39039) / 80.0)) : 2.0); double STEP21_39045 = (num(len3_39039) / N8_39044); Value P15_39046 = Value(array());
{ double i_39047 = (-1.0);
for (; (i_39047 <= (N8_39044 + 1.0)); (i_39047 = (i_39047 + 1.0))) {
(void)({ const Value t72448 = P15_39046; ({ const Value t72449[] = {({ const Value t72450[] = {Value((S03_39038 + (i_39047 * STEP21_39045)))}; call(line10_39040, undefined, t72450, uint32_t(1)); })}; invoke(t72448, NM(2), SITE(44430), t72449, uint32_t(1)); }); });
} }
for (Walk t72451(listed({Value((-1.0)), Value(1.0)})); t72451.next();) { Value side8_39048 = t72451.now();
{

Value cols3_39050 = ({ const Value t72452 = P15_39046; ({ const Value t72453[] = {Value(function(w4532, "", 1, {side8_39048, sd_39043, sc_39036, w_39042, at19_39041}, 2))}; invoke(t72452, NM(16), SITE(44431), t72453, uint32_t(1)); }); });
{ double i_39085 = 1.0;
for (; (i_39085 <= N8_39044); (i_39085 = (i_39085 + 1.0))) {
{
Value a2_39086 = element(cols3_39050, i_39085); Value b_39087 = element(cols3_39050, (i_39085 + 1.0));
if ((less(get(a2_39086, NM(145), SITE(44432)), Value(0.02), 0) && less(get(b_39087, NM(145), SITE(44433)), Value(0.02), 0))) {
continue;
}
{ Box* j_39088 = box(Value(0.0));
for (bool t72455 = false;; t72455 = true) { if (t72455) { j_39088 = box(j_39088->v); (j_39088->v = Value((num(j_39088->v) + 1.0)));
 } if (!({ Value t72456 = add(j_39088->v, Value(1.0)); less(t72456, lengthOf(G.BEDS_4442, SITE(44434)), 0); })) break;
{
Value q2_39090 = listed({listed({get(a2_39086, NM(117), SITE(44435)), Value(0.0)}), listed({get(b_39087, NM(117), SITE(44436)), Value(0.0)}), listed({get(b_39087, NM(117), SITE(44437)), Value(1.0)}), listed({get(a2_39086, NM(117), SITE(44438)), Value(0.0)}), listed({get(b_39087, NM(117), SITE(44439)), Value(1.0)}), listed({get(a2_39086, NM(117), SITE(44440)), Value(1.0)})});
for (Walk t72457((less(side8_39048, Value(0.0), 0) ? listed({Value(2.0), Value(1.0), Value(0.0), Value(5.0), Value(4.0), Value(3.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}))); t72457.next();) { Value n3_39096 = t72457.now();
{
const Value t72458 = listOf(element(q2_39090, n3_39096)); Value l_39097 = element(t72458, 0.0); Value last4_39098 = element(t72458, 1.0); Value c2_39099 = f4535(l_39097, last4_39098, j_39088);
(void)({ const Value t72459 = L5_39037; ({ Arr* t72460 = array(6); t72460->push(get(element(l_39097, add(j_39088->v, last4_39098)), NM(124), SITE(44441))); t72460->push(c2_39099); t72460->push(Value(0.0)); spread(t72460, get(element(l_39097, add(j_39088->v, last4_39098)), NM(4), SITE(44442))); t72460->push(c2_39099); t72460->push(Value(1.0)); const Value t72460r = invoke(t72459, NM(691), SITE(44443), t72460->a, uint32_t(t72460->n)); keep(t72460); t72460r; }); });
}
}
}
} }
}
} }
}
}
(void)f4537(sc_39036, L5_39037, S03_39038, len3_39039, line10_39040, at19_39041);
return undefined;
}
// H7 135645
Value f4556(double u_39356, Value g_39341) { 
return add(add(g_39341, Value(2.36)), Value((0.34 * (1.0 - (u_39356 * u_39356)))));
}
// H7 135713
Value f4563(double q2_39420, Value up6_39324, Value m3_39327, double o_39416) { 
return ({ const Value t72961[] = {add(m3_39327, Value(f4562(q2_39420))), Value(o_39416)}; call(up6_39324, undefined, t72961, uint32_t(2)); });
}
// r5 138159
Value f4681(double k_40076, Value s2_39773, Value sx_40065) { Globals& G = *now_; 
return ({ const Value t74385[] = {add(get(s2_39773, NM(126), SITE(46018)), Value(k_40076)), Value(({ double t74386 = Jround((num(get(s2_39773, NM(4), SITE(46019))) * 9.0)); (t74386 + (less(sx_40065, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_268, undefined, t74385, uint32_t(2)); });
}
// L5 139726
Value f4819(Value pts3_40922, double w_40923, Value col_40924, Value tone3_40908, Value c2_40903, Value m3_40906, Value x_40904, double e_40919, Value y_40905) { 
(void)({ const Value t75896 = ({ const Value t75895[] = {col_40924}; call(tone3_40908, undefined, t75895, uint32_t(1)); }); set(c2_40903, NM(289), t75896, SITE(47270)); t75896; });
(void)({ const double t75897 = Jmax(0.9, (w_40923 * num(m3_40906))); set(c2_40903, NM(290), Value(t75897), SITE(47271)); t75897; });
(void)({ const Value t75898 = c2_40903; invoke(t75898, NM(119), SITE(47272), nullptr, uint32_t(0)); });
(void)({ const Value t75899 = pts3_40922; ({ const Value t75900[] = {Value(function(w4820, "", 2, {c2_40903, x_40904, Value(e_40919), y_40905, m3_40906}, 2))}; invoke(t75899, NM(21), SITE(47273), t75900, uint32_t(1)); }); });
(void)({ const Value t75901 = c2_40903; invoke(t75901, NM(291), SITE(47274), nullptr, uint32_t(0)); });
return undefined;
}
// quad2 140810
Value f4953(Value x_41837, Value ya_41838, Value y_41839, Value za_41840, Value col_41841, Value L5_41801, Value at19_41802, Value a2_41833, Value b_41834) { 
return ({ const Value t77414 = L5_41801; ({ const Value t77415[] = {({ const Value t77416[] = {a2_41833, ({ const Value t77417[] = {a2_41833}; call(x_41837, undefined, t77417, uint32_t(1)); }), ({ Value t77419 = get(a2_41833, NM(552), SITE(48169)); add(t77419, ({ const Value t77418[] = {get(a2_41833, NM(103), SITE(48170))}; call(ya_41838, undefined, t77418, uint32_t(1)); })); })}; call(at19_41802, undefined, t77416, uint32_t(3)); }), ({ const Value t77420[] = {b_41834, ({ const Value t77421[] = {b_41834}; call(x_41837, undefined, t77421, uint32_t(1)); }), ({ Value t77423 = get(b_41834, NM(552), SITE(48171)); add(t77423, ({ const Value t77422[] = {get(b_41834, NM(103), SITE(48172))}; call(ya_41838, undefined, t77422, uint32_t(1)); })); })}; call(at19_41802, undefined, t77420, uint32_t(3)); }), ({ const Value t77424[] = {b_41834, ({ const Value t77425[] = {b_41834}; call(za_41840, undefined, t77425, uint32_t(1)); }), ({ Value t77427 = get(b_41834, NM(552), SITE(48173)); add(t77427, ({ const Value t77426[] = {get(b_41834, NM(103), SITE(48174))}; call(y_41839, undefined, t77426, uint32_t(1)); })); })}; call(at19_41802, undefined, t77424, uint32_t(3)); }), ({ const Value t77428[] = {a2_41833, ({ const Value t77429[] = {a2_41833}; call(za_41840, undefined, t77429, uint32_t(1)); }), ({ Value t77431 = get(a2_41833, NM(552), SITE(48175)); add(t77431, ({ const Value t77430[] = {get(a2_41833, NM(103), SITE(48176))}; call(y_41839, undefined, t77430, uint32_t(1)); })); })}; call(at19_41802, undefined, t77428, uint32_t(3)); }), col_41841, Value(3.0)}; invoke(t77414, NM(767), SITE(48177), t77415, uint32_t(6)); }); });
}
// any2 140955
bool f4989(Value k_42042, Value S03_42002, Value S110_42003, Value w_42000) { 
return less(({ Value t77713 = ({ Value t77712 = f4987(S03_42002, k_42042, w_42000); add(t77712, f4987(Value((num(add(S03_42002, S110_42003)) / 2.0)), k_42042, w_42000)); }); add(t77713, f4987(S110_42003, k_42042, w_42000)); }), Value(0.4), 1);
}
// function 144247
Value w5041(const Call& c) { (void)c;     Value v_42318 = c[0]; 
return v_42318;
}
// function 144408
Value w5073(const Call& c) { (void)c;      
return Value(0.0);
}
// f3 144918
Value w5163(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 145044
Value w5196(const Call& c) { (void)c;   const Value a2_43131 = c.fn->held_()[0];  Value q2_43139 = c[0]; 
return Value(std::fabs(({ Value t79770 = element(q2_43139, 1.0); (num(t79770) - num(get(a2_43131, NM(61), SITE(49496)))); })));
}
// P15 145049
Value f5199(double t_43156, double x_43157, Value sx_43148, Value r4_43146, Value a2_43131) { 
return listed({Value((num(sx_43148) * x_43157)), add(r4_43146, Value((num(r4_43146) * std::sin(t_43156)))), ({ Value t79773 = get(a2_43131, NM(7), SITE(49498)); add(t79773, Value((num(r4_43146) * std::cos(t_43156)))); })});
}
// drops 148810
Value f5337(Value R6_44106, Value B14_44107) { Globals& G = *now_; 
Value sky3_44108 = (truthy(get(B14_44107, NM(638), SITE(50246))) ? listed({Value(190.0), Value(186.0), Value(172.0)}) : ({ const Value t80904 = get(B14_44107, NM(544), SITE(50244)); ({ const Value t80905[] = {Value(function(w5338, "", 1, {}, 2))}; invoke(t80904, NM(16), SITE(50245), t80905, uint32_t(1)); }); })); double at19_44109 = std::floor((num(get(R6_44106, NM(219), SITE(50247))) * 2.0)); double n3_44110 = Jround((80.0 * Jmin(1.0, (num(get(R6_44106, NM(729), SITE(50248))) * 1.2)))); Value key7_44111 = glue({Value(at19_44109), TX(67), Value(n3_44110), TX(67), ({ const Value t80908 = ({ const Value t80906 = sky3_44108; ({ const Value t80907[] = {Value(function(w5339, "", 1, {}, 2))}; invoke(t80906, NM(16), SITE(50249), t80907, uint32_t(1)); }); }); invoke(t80908, NM(17), SITE(50250), nullptr, uint32_t(0)); })});
if (equal(get(G.DROPS2_4960, NM(221), SITE(50251)), key7_44111)) {
return get(G.DROPS2_4960, NM(186), SITE(50252));
}
(void)({ const Value t80909 = key7_44111; set(G.DROPS2_4960, NM(221), t80909, SITE(50253)); t80909; });
if (!truthy(get(G.DROPS2_4960, NM(186), SITE(50254)))) {
{
Value c2_44116 = ({ Value t80913 = G.DROPS2_4960; ({ const Value t80912 = ({ const Value t80910 = global(NM(5), SITE(50255)); ({ const Value t80911[] = {TX(19)}; invoke(t80910, NM(41), SITE(50256), t80911, uint32_t(1)); }); }); set(t80913, NM(186), t80912, SITE(50257)); t80912; }); });
(void)({ const double t80914 = (G.DW_4961 * 32.0); set(c2_44116, NM(29), Value(t80914), SITE(50258)); t80914; });
(void)({ const double t80915 = (G.DH_4962 * 32.0); set(c2_44116, NM(42), Value(t80915), SITE(50259)); t80915; });
(void)({ Value t80919 = G.DROPS2_4960; ({ const Value t80918 = ({ const Value t80916 = c2_44116; ({ const Value t80917[] = {TX(20)}; invoke(t80916, NM(43), SITE(50260), t80917, uint32_t(1)); }); }); set(t80919, NM(7), t80918, SITE(50261)); t80918; }); });
(void)({ const Value t80920 = get(G.DROPS2_4960, NM(7), SITE(50262)); ({ const Value t80921[] = {Value(32.0), Value(32.0)}; invoke(t80920, NM(188), SITE(50263), t80921, uint32_t(2)); }); });
}
}
Value x_44112 = get(G.DROPS2_4960, NM(7), SITE(50264)); double t_44113 = (at19_44109 / 2.0);
(void)({ const Value t80922 = x_44112; ({ const Value t80923[] = {Value(0.0), Value(0.0), Value(G.DW_4961), Value(G.DH_4962)}; invoke(t80922, NM(1928), SITE(50265), t80923, uint32_t(4)); }); });
for (Walk t80924(listed({Value(0.0), Value(1.0)})); t80924.next();) { Value k_44117 = t80924.now();
{
(void)({ const Value t80926 = (truthy(k_44117) ? ({ const Value t80925[] = {sky3_44108, Value(0.6)}; call(G.css6_4957, undefined, t80925, uint32_t(2)); }) : TX(2768)); set(x_44112, NM(27), t80926, SITE(50266)); t80926; });
(void)({ const Value t80927 = x_44112; invoke(t80927, NM(119), SITE(50267), nullptr, uint32_t(0)); });
{ double i_44118 = 0.0;
for (; (i_44118 < n3_44110); (i_44118 = (i_44118 + 1.0))) {
{
Value e_44119 = ({ double t80931 = (t_44113 / (4.0 + (5.0 * num(({ const Value t80929[] = {Value(i_44118), Value(3.0), Value(1.0)}; call(G.hash_268, undefined, t80929, uint32_t(3)); }))))); add(Value(t80931), ({ const Value t80930[] = {Value(i_44118), Value(4.0), Value(1.0)}; call(G.hash_268, undefined, t80930, uint32_t(3)); })); }); double q2_44120 = std::floor(num(e_44119)); double u_44121 = (num(e_44119) - q2_44120); double r4_44122 = (0.07 + (0.17 * Jpow(num(({ const Value t80932[] = {Value(i_44118), Value(5.0), Value(q2_44120)}; call(G.hash_268, undefined, t80932, uint32_t(3)); })), 2.5))); double cx_44123 = ({ Value t80934 = ({ const Value t80933[] = {Value(i_44118), Value(6.0), Value(q2_44120)}; call(G.hash_268, undefined, t80933, uint32_t(3)); }); (num(t80934) * G.DW_4961); }); double cy_44124 = (({ Value t80936 = ({ const Value t80935[] = {Value(i_44118), Value(7.0), Value(q2_44120)}; call(G.hash_268, undefined, t80935, uint32_t(3)); }); (num(t80936) * G.DH_4962); }) + ((r4_44122 > 0.14) ? ((u_44121 * u_44121) * 0.9) : 0.0)); double d_44125 = (truthy(k_44117) ? (r4_44122 * 0.36) : 0.0);
(void)({ const Value t80937 = x_44112; ({ const Value t80938[] = {Value((cx_44123 + (r4_44122 * (truthy(k_44117) ? 0.5 : 1.0)))), Value((cy_44124 + d_44125))}; invoke(t80937, NM(326), SITE(50268), t80938, uint32_t(2)); }); });
(void)({ const Value t80939 = x_44112; ({ const Value t80940[] = {Value(cx_44123), Value((cy_44124 + d_44125)), Value((r4_44122 * (truthy(k_44117) ? 0.5 : 1.0))), Value(0.0), Value(7.0)}; invoke(t80939, NM(275), SITE(50269), t80940, uint32_t(5)); }); });
}
} }
(void)({ const Value t80941 = x_44112; invoke(t80941, NM(204), SITE(50270), nullptr, uint32_t(0)); });
}
}
return get(G.DROPS2_4960, NM(186), SITE(50271));
}
// pane9 154887
Value w5383(const Call& c) { Globals& G = *now_; (void)c;     Value x_44543 = c[0]; Value w_44544 = c[1]; const Value t81890 = c[2]; needObject(t81890); Value k_44545 = get(t81890, NM(152), SITE(50897)); Value cx_44546 = get(t81890, NM(331), SITE(50898)); Value cy_44547 = get(t81890, NM(330), SITE(50899)); Value dark5_44548 = get(t81890, NM(65), SITE(50900)); Value side8_44549 = get(t81890, NM(271), SITE(50901)); 
Value u_44550 = get(w_44544, NM(174), SITE(50902)); Value h4_44551 = get(w_44544, NM(203), SITE(50903));
if ((less(h4_44551, Value(0.28), 0) || !equal(get(w_44544, NM(83), SITE(50904)), TX(2788)))) {
return undefined;
}
Value s2_44552 = get(w_44544, NM(516), SITE(50905)); Value g_44553 = ({ const Value t81891[] = {Value(((num(u_44550) - 0.02) / 0.16))}; call(G.ease11_5112, undefined, t81891, uint32_t(1)); }); Value stars3_44554 = ({ Arr* t81892 = array(3); t81892->push(listed({Value(({ double t81893 = (num(side8_44549) * 26.0); (t81893 + (num(element(s2_44552, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_44552, 1.0)) * 5.0))), Value(1.0)})); spread(t81892, (less(h4_44551, Value(0.5), 1) ? listed({listed({Value(({ double t81894 = ((-num(side8_44549)) * 20.0); (t81894 + (num(element(s2_44552, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_44552, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t81892, (less(h4_44551, Value(0.8), 1) ? listed({listed({Value((num(element(s2_44552, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t81892}; }); Value pale2_44555 = ({ const Value t81895[] = {Value(225.0), Value(120.0), dark5_44548}; call(G.mix13_5111, undefined, t81895, uint32_t(3)); });
if (less(g_44553, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t81896 = TX(225); set(x_44543, NM(325), t81896, SITE(50906)); t81896; });
(void)({ const Value t81897 = stars3_44554; ({ const Value t81898[] = {Value(function(w5385, "", 2, {h4_44551, g_44553, s2_44552, pale2_44555, x_44543, k_44545, cx_44546, cy_44547}, 2))}; invoke(t81897, NM(21), SITE(50907), t81898, uint32_t(1)); }); });
if ((less(h4_44551, Value(0.45), 1) && less(u_44550, Value(1.6), 0))) {
{
(void)({ const Value t81899 = glue({TX(218), pale2_44555, TX(1), add(pale2_44555, Value(8.0)), TX(1), add(pale2_44555, Value(12.0)), TX(2789)}); set(x_44543, NM(27), t81899, SITE(50908)); t81899; });
{ double i_44584 = 0.0;
for (; (i_44584 < 34.0); (i_44584 = (i_44584 + 1.0))) {
{
double t_44585 = ({ double t81902 = (num(u_44550) - 0.05); (t81902 - (0.05 * num(({ const Value t81901[] = {Value((i_44584 + 60.0))}; call(G.rand_5116, undefined, t81901, uint32_t(1)); })))); }); const Value t81904 = listOf(element(stars3_44554, ({ double t81903 = i_44584; Jmod(t81903, num(lengthOf(stars3_44554, SITE(50909)))); }))); Value a2_44586 = element(t81904, 0.0); Value b_44587 = element(t81904, 1.0);
if ((t_44585 < 0.0)) {
continue;
}
Value X_44588 = ({ Value t81907 = add(a2_44586, Value(((num(({ const Value t81905[] = {Value(i_44584)}; call(G.rand_5116, undefined, t81905, uint32_t(1)); })) - 0.5) * 26.0))); add(t81907, Value((((num(({ const Value t81906[] = {Value((i_44584 + 9.0))}; call(G.rand_5116, undefined, t81906, uint32_t(1)); })) - 0.5) * 90.0) * t_44585))); }); double Y_44589 = (num(({ Value t81910 = add(b_44587, Value(((num(({ const Value t81908[] = {Value((i_44584 + 5.0))}; call(G.rand_5116, undefined, t81908, uint32_t(1)); })) - 0.3) * 14.0))); add(t81910, Value(((20.0 + (60.0 * num(({ const Value t81909[] = {Value((i_44584 + 12.0))}; call(G.rand_5116, undefined, t81909, uint32_t(1)); })))) * t_44585))); })) - ((320.0 * t_44585) * t_44585)); double r4_44590 = ((0.22 + (0.5 * num(({ const Value t81911[] = {Value((i_44584 + 20.0))}; call(G.rand_5116, undefined, t81911, uint32_t(1)); })))) * (1.0 + (1.6 * t_44585))); double q2_44591 = ({ double t81913 = i_44584; (t81913 + (t_44585 * (8.0 + (20.0 * num(({ const Value t81912[] = {Value((i_44584 + 30.0))}; call(G.rand_5116, undefined, t81912, uint32_t(1)); })))))); });
if ((Y_44589 < (-60.0))) {
continue;
}
const Value t81914 = listOf(f5384(X_44588, Value(Y_44589), cx_44546, k_44545, cy_44547)); Value c2_44592 = element(t81914, 0.0); Value d_44593 = element(t81914, 1.0);
(void)({ const Value t81915 = x_44543; invoke(t81915, NM(119), SITE(50910), nullptr, uint32_t(0)); });
{ double n3_44594 = 0.0;
for (; (n3_44594 < 3.0); (n3_44594 = (n3_44594 + 1.0))) {
(void)({ const Value t81917 = x_44543; const Value t81918 = element(t81917, (truthy(n3_44594) ? TX(257) : TX(258))); ({ const Value t81919[] = {add(c2_44592, Value(((std::cos((q2_44591 + (n3_44594 * 2.1))) * r4_44590) * num(k_44545)))), add(d_44593, Value(({ double t81920 = ((std::sin((q2_44591 + (n3_44594 * 2.1))) * r4_44590) * num(k_44545)); (t81920 * (truthy(n3_44594) ? 1.0 : 0.6)); })))}; call(t81918, t81917, t81919, uint32_t(2)); }); });
} }
(void)({ const Value t81921 = x_44543; invoke(t81921, NM(277), SITE(50911), nullptr, uint32_t(0)); });
(void)({ const Value t81922 = x_44543; invoke(t81922, NM(204), SITE(50912), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// lasts 157057
Value f5445(Value m3_44923, Value o_44924) { Globals& G = *now_; 
if (truthy(get(m3_44923, NM(2035), SITE(51368)))) {
{
{ double i_44925 = 0.0;
for (; (i_44925 < 3.0); (i_44925 = (i_44925 + 1.0))) {
if ((equal(({ Value t82611 = get(m3_44923, NM(2035), SITE(51369)); element(t82611, i_44925); }), o_44924) && ({ double t82614 = ({ Value t82613 = G.T4_5224; (num(t82613) - num(({ Value t82612 = get(m3_44923, NM(2036), SITE(51370)); element(t82612, i_44925); }))); }); (t82614 < G.ONCE2_5218); }))) {
(void)({ Value t82616 = get(m3_44923, NM(2036), SITE(51371)); double t82617 = i_44925; ({ const Value t82615 = G.T4_5224; put(t82616, Value(t82617), t82615); t82615; }); });
}
} }
}
}
return undefined;
}
// ok 172045
Value w5658(const Call& c) { (void)c;      
return Value(true);
}
// function 172136
Value w5666(const Call& c) { (void)c;   Box* GEAR2_45671 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_46065 = c[0]; 
return ({ const Value t85025 = get(element(GEAR2_45671->v, k_46065), NM(91), SITE(53604)); invoke(t85025, NM(2208), SITE(53605), nullptr, uint32_t(0)); });
}
// answer3 173231
Value f5681(Value s2_46126, Value id_46127, Value k_46128, Box* ctx_46088, Value D11_46086, Box* n3_46087) { Globals& G = *now_; 
Value c2_46129 = element(G.SCENES_5718, id_46127); Value x_46130 = f5697(s2_46126, n3_46087, D11_46086); bool was_46131 = !!truthy(get(get(s2_46126, NM(2212), SITE(53698)), NM(49), SITE(53699)));
if ((equal(id_46127, TX(3247)) || equal(id_46127, TX(773)))) {
(void)({ Value t85114 = get(x_46130, NM(116), SITE(53700)); ({ const double t85113 = (equal(id_46127, TX(3247)) ? 1.0 : 0.0); set(t85114, NM(154), Value(t85113), SITE(53701)); t85113; }); });
}
(void)({ const Value t85115 = k_46128; put(get(x_46130, NM(473), SITE(53702)), id_46127, t85115); t85115; });
(void)({ Value t85117; t85117 = ({ const Value t85118 = c2_46129; const Value t85119 = get(t85118, NM(2205), SITE(53703)); if (t85119.none()) goto L85116; ({ const Value t85120[] = {x_46130, k_46128, D11_46086}; call(t85119, t85118, t85120, uint32_t(3)); }); }); L85116: t85117; });
(void)({ const Value t85121 = D11_46086; ({ const Value t85122[] = {s2_46126, ({ const Value t85123 = c2_46129; ({ const Value t85124[] = {x_46130, k_46128, Value(was_46131)}; invoke(t85123, NM(2104), SITE(53704), t85124, uint32_t(3)); }); })}; invoke(t85121, NM(717), SITE(53705), t85122, uint32_t(2)); }); });
(void)({ const Value t85125 = TX(2); set(get(s2_46126, NM(2212), SITE(53706)), NM(2177), t85125, SITE(53707)); t85125; });
return undefined;
}
Value w5681(const Call& c) { (void)c; Box* ctx_46088 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46086 = c.fn->held_()[1]; Box* n3_46087 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5681(c[0], c[1], c[2], ctx_46088, D11_46086, n3_46087)); }
// annul 173478
Value w5742(const Call& c) { (void)c;   const Value need3_46232 = c.fn->held_()[0]; const Value pay3_46234 = c.fn->held_()[1];  Value s2_46331 = c[0]; 
Value e_46332 = get(s2_46331, NM(2255), SITE(54081)); Value q2_46333 = ({ Value t85484; t85484 = ({ const Value t85485 = get(s2_46331, NM(2090), SITE(54082)); if (t85485.none()) goto L85483; get(t85485, NM(219), SITE(54083)); }); L85483: t85484; });
(void)({ const Value t85486[] = {Value(equal(({ Value t85488; t85488 = ({ const Value t85489 = e_46332; if (t85489.none()) goto L85487; get(t85489, NM(83), SITE(54084)); }); L85487: t85488; }), TX(3298))), TX(3300)}; call(need3_46232, undefined, t85486, uint32_t(2)); });
(void)eraseName(e_46332, NM(176));
if (!equal(get(e_46332, NM(1913), SITE(54085)), TX(2398))) {
return Value(true);
}
(void)({ const Value t85490 = Value(array()); set(s2_46331, NM(2254), t85490, SITE(54086)); t85490; });
(void)({ const Value t85491[] = {s2_46331, get(e_46332, NM(2249), SITE(54087)), TX(3299)}; call(pay3_46234, undefined, t85491, uint32_t(3)); });
if (truthy(get(e_46332, NM(2217), SITE(54088)))) {
(void)eraseAt(get(get(s2_46331, NM(2090), SITE(54089)), NM(2251), SITE(54090)), get(get(e_46332, NM(2217), SITE(54091)), NM(152), SITE(54092)));
}
(void)({ const Value t85492 = null; set(s2_46331, NM(2255), t85492, SITE(54093)); t85492; });
({ const Value t85493 = s2_46331; const Value t85495 = get(t85493, NM(2188), SITE(54094)); const double t85496 = (num(t85495) + 1.0); set(t85493, NM(2188), Value(t85496), SITE(54095)); t85496; });
if (truthy(({ const bool t85497 = !truthy(q2_46333); t85497 ? Value(t85497) : get(q2_46333, NM(1763), SITE(54096)); }))) {
{
(void)({ const Value t85498 = null; set(get(s2_46331, NM(2090), SITE(54097)), NM(219), t85498, SITE(54098)); t85498; });
return Value(false);
}
}
(void)({ const double t85499 = 1.0; set(q2_46333, NM(1763), Value(t85499), SITE(54099)); t85499; });
return Value(true);
}
// function 173595
Value w5759(const Call& c) { (void)c;   const Value c2_46390 = c.fn->held_()[0];  Value x_46400 = c[0]; 
return Value(!equal(x_46400, c2_46390));
}
// grid 173598
Value w5761(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46244 = c.fn->held_()[0]; const Value D11_46228 = c.fn->held_()[1];  Value s2_46402 = c[0]; 
Value e_46403 = get(s2_46402, NM(2255), SITE(54322)); Value c2_46404 = ({ const Value t85749[] = {s2_46402, get(e_46403, NM(2252), SITE(54323))}; call(own9_46244, undefined, t85749, uint32_t(2)); }); Value C7_46405 = ({ Value t85750 = G.CIRCLES_5733; element(t85750, get(e_46403, NM(104), SITE(54324))); });
return made(SHAPE(901), {TX(3334), ({ const Value t85751[] = {get(e_46403, NM(80), SITE(54325))}; call(G.courseIn_5748, undefined, t85751, uint32_t(1)); }), C7_46405, get(e_46403, NM(104), SITE(54326)), get(c2_46404, NM(532), SITE(54327)), ({ const Value t85752 = D11_46228; ({ const Value t85753[] = {c2_46404}; invoke(t85752, NM(2187), SITE(54328), t85753, uint32_t(1)); }); }), c2_46404, get(e_46403, NM(91), SITE(54329)), glue({get(e_46403, NM(502), SITE(54330)), TX(2835), get(C7_46405, NM(91), SITE(54331))}), get(C7_46405, NM(1148), SITE(54332)), get(e_46403, NM(1914), SITE(54333)), (truthy(get(e_46403, NM(1914), SITE(54336))) ? get(({ Value t85754 = G.MEET_5734; element(t85754, get(e_46403, NM(1914), SITE(54334))); }), NM(1299), SITE(54335)) : TX(2)), ({ const Value t85755 = get(e_46403, NM(2217), SITE(54337)); truthy(t85755) ? t85755 : null; }), ({ const Value t85756 = get(e_46403, NM(2248), SITE(54338)); ({ const Value t85757[] = {Value(function(w5762, "", 1, {D11_46228, s2_46402}, 2))}; invoke(t85756, NM(16), SITE(54339), t85757, uint32_t(1)); }); }), get(e_46403, NM(459), SITE(54340)), listed({made(SHAPE(847), {TX(2), listed({({ const Value t85758 = D11_46228; ({ const Value t85759[] = {TX(3335), listed({TX(3336)}), made(SHAPE(852), {TX(3337)})}; invoke(t85758, NM(1261), SITE(54341), t85759, uint32_t(3)); }); })})})})});
}
// worth 173949
double f5780(Value car3_46469) { Globals& G = *now_; 
Value c2_46470 = ({ Value t85972 = G.CARS6_5767; element(t85972, get(car3_46469, NM(532), SITE(54531))); }); Value b_46471 = ({ const Value t85973[] = {get(car3_46469, NM(532), SITE(54532))}; call(G.baseOf2_5840, undefined, t85973, uint32_t(1)); });
Value v_46472 = ({ Value t85977 = get(c2_46470, NM(2262), SITE(54533)); add(t85977, Value(({ double t85976 = ({ Value t85974 = get(c2_46470, NM(2261), SITE(54534)); (num(t85974) - num(get(c2_46470, NM(2262), SITE(54535)))); }); (t85976 * num(({ const Value t85975[] = {Value(((num(get(car3_46469, NM(6), SITE(54536))) - 40.0) / 55.0))}; call(G.clamp43_5752, undefined, t85975, uint32_t(1)); }))); }))); });
if (truthy(get(car3_46469, NM(2164), SITE(54537)))) {
(void)(v_46472 = Value(({ Value t85981 = v_46472; (num(t85981) * ({ Value t85980 = ({ const Value t85978[] = {get(car3_46469, NM(532), SITE(54538)), get(car3_46469, NM(2164), SITE(54539))}; call(G.odoCurve_5842, undefined, t85978, uint32_t(2)); }); (num(t85980) / num(({ const Value t85979[] = {get(car3_46469, NM(532), SITE(54540)), get(car3_46469, NM(1313), SITE(54541))}; call(G.odoCurve_5842, undefined, t85979, uint32_t(2)); }))); })); })));
}
(void)(v_46472 = ({ Value t85989 = v_46472; add(t85989, Value(({ double t85988 = ({ double t85986 = ({ double t85984 = (({ double t85982 = ((num(get(car3_46469, NM(2001), SITE(54542))) - 72.0) / 100.0); (t85982 * num(get(c2_46470, NM(2149), SITE(54543)))); }) * 0.5); (t85984 + (({ double t85983 = ((num(get(car3_46469, NM(2008), SITE(54544))) - 72.0) / 100.0); (t85983 * num(get(c2_46470, NM(488), SITE(54545)))); }) * 0.5)); }); (t85986 + (({ double t85985 = ((num(get(car3_46469, NM(2152), SITE(54546))) - 60.0) / 100.0); (t85985 * num(get(c2_46470, NM(2279), SITE(54547)))); }) * 0.5)); }); (t85988 + (truthy(get(c2_46470, NM(2151), SITE(54550))) ? (({ double t85987 = ((num(get(car3_46469, NM(2154), SITE(54548))) - 60.0) / 100.0); (t85987 * num(get(c2_46470, NM(2151), SITE(54549)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_46469, NM(1028), SITE(54551)))) {
(void)(v_46472 = ({ Value t85995 = v_46472; add(t85995, Value((num(({ const Value t85994 = ({ Value t85991; t85991 = ({ const Value t85993 = ({ const Value t85992[] = {get(car3_46469, NM(1028), SITE(54552))}; call(G.hornAt_5883, undefined, t85992, uint32_t(1)); }); if (t85993.none()) goto L85990; get(t85993, NM(718), SITE(54553)); }); L85990: t85991; }); truthy(t85994) ? t85994 : Value(0.0); })) * 0.3))); }));
}
for (Walk t85996(get(car3_46469, NM(2147), SITE(54554))); t85996.next();) { Value x_46473 = t85996.now();
(void)(v_46472 = Value(({ Value t85998 = v_46472; (num(t85998) - (num(({ const Value t85997[] = {x_46473, b_46471}; call(G.faultCost_5793, undefined, t85997, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_46469, NM(6), SITE(54555)), Value(40.0), 0)) {
(void)(v_46472 = Value(({ Value t86000 = v_46472; (num(t86000) - (({ double t85999 = ((40.0 - num(get(car3_46469, NM(6), SITE(54556)))) / 40.0); (t85999 * num(get(c2_46470, NM(2262), SITE(54557)))); }) * 0.7)); })));
}
(void)(v_46472 = Value(({ double t86001 = (num(get(c2_46470, NM(2262), SITE(54558))) * 0.15); Jmax(t86001, num(v_46472)); })));
return ({ Value t86005 = ({ Value t86004 = ({ Value t86002 = v_46472; add(t86002, Value((truthy(get(get(car3_46469, NM(815), SITE(54559)), NM(2304), SITE(54560))) ? 200.0 : 0.0))); }); add(t86004, Value((truthy(({ const Value t86003 = get(get(car3_46469, NM(2074), SITE(54561)), NM(2303), SITE(54562)); !truthy(t86003) ? t86003 : Value(!equal(get(c2_46470, NM(83), SITE(54563)), TX(3356))); })) ? 800.0 : 0.0))); }); (num(t86005) - (truthy(get(car3_46469, NM(288), SITE(54564))) ? (0.55 * num(v_46472)) : 0.0)); });
}
Value w5780(const Call& c) { (void)c;  return Value(f5780(c[0])); }
// pcar 174228
Value w5814(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46577 = c.fn->held_()[0];   
return glue({({ const Value t86329[] = {({ const Value t86330[] = {get(get(get(q2_46577, NM(117), SITE(54809)), NM(1146), SITE(54810)), NM(532), SITE(54811))}; call(G.a_5785, undefined, t86330, uint32_t(1)); })}; call(G.cap3_5830, undefined, t86329, uint32_t(1)); }), TX(2835), get(({ Value t86331 = G.CARS6_5767; element(t86331, get(get(get(q2_46577, NM(117), SITE(54812)), NM(1146), SITE(54813)), NM(532), SITE(54814))); }), NM(652), SITE(54815)), TX(3417), ({ const Value t86332[] = {get(get(q2_46577, NM(117), SITE(54816)), NM(751), SITE(54817))}; call(G.money_5756, undefined, t86332, uint32_t(1)); }), TX(3418)});
}
// function 174287
Value w5823(const Call& c) { (void)c;   const Value did_46596 = c.fn->held_()[0];  Value w_46635 = c[0]; 
return ({ const Value t86574 = did_46596; ({ const Value t86575[] = {w_46635}; invoke(t86574, NM(443), SITE(55034), t86575, uint32_t(1)); }); });
}
// function 174393
Value w5834(const Call& c) { (void)c;   const Value here3_46663 = c.fn->held_()[0]; const Value had_46662 = c.fn->held_()[1];  Value t_46671 = c[0]; 
return Value((!truthy(({ const Value t86633 = here3_46663; ({ const Value t86634[] = {t_46671}; invoke(t86633, NM(443), SITE(55075), t86634, uint32_t(1)); }); })) && !truthy(({ const Value t86637 = ({ const Value t86635 = had_46662; ({ const Value t86636[] = {Value((-5.0))}; invoke(t86635, NM(74), SITE(55076), t86636, uint32_t(1)); }); }); ({ const Value t86638[] = {t_46671}; invoke(t86637, NM(443), SITE(55077), t86638, uint32_t(1)); }); }))));
}
// function 174626
Value w5864(const Call& c) { (void)c;   const Value what_46778 = c.fn->held_()[0];  Value x_46788 = c[0]; 
return Value(equal(get(x_46788, NM(116), SITE(55415)), what_46778));
}
// othersRun 175781
Value f5903(Value s2_46894, Value e_46895, Value mine7_46896) { Globals& G = *now_; 
Value l_46897 = get(e_46895, NM(2348), SITE(55861)); Value next3_46898 = Value(array());
{ double k_46899 = 0.0;
for (; ({ double t87472 = k_46899; less(Value(t87472), lengthOf(l_46897, SITE(55862)), 0); }); (void)(k_46899 = (k_46899 + 2.0))) {
{
Value x_46900 = element(l_46897, k_46899); Value y_46901 = element(l_46897, (k_46899 + 1.0));
if ((equal(x_46900, TX(3155)) || equal(y_46901, TX(3155)))) {
{
(void)({ const Value t87473 = next3_46898; ({ const Value t87474[] = {mine7_46896}; invoke(t87473, NM(2), SITE(55863), t87474, uint32_t(1)); }); });
continue;
}
}
Value w_46902 = (truthy(y_46901) ? f5907(s2_46894, e_46895, x_46900, y_46901) : x_46900);
if (equal(get(e_46895, NM(83), SITE(55864)), TX(985))) {
(void)({ const Value t87475[] = {s2_46894, e_46895, w_46902, Value(10.0)}; call(G.gain_5980, undefined, t87475, uint32_t(4)); });
}
(void)({ const Value t87476 = next3_46898; ({ const Value t87477[] = {w_46902}; invoke(t87476, NM(2), SITE(55865), t87477, uint32_t(1)); }); });
}
} }
return next3_46898;
}
// function 176257
Value w5934(const Call& c) { (void)c;     Value x_47062 = c[0]; 
return get(x_47062, NM(2105), SITE(56843));
}
// function 181073
Value w6338(const Call& c) { (void)c;   const Value p2_48394 = c.fn->held_()[0];  const Value t92077 = listOf(c[0]); Value a2_48395 = element(t92077, 0.0); Value b_48396 = element(t92077, 1.0); Value h4_48397 = element(t92077, 2.0); 
(void)({ const Value t92078 = p2_48394; ({ const Value t92079[] = {Value((num(b_48396) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_48395, Value(0.0)}; invoke(t92078, NM(61), SITE(59245), t92079, uint32_t(6)); }); });
(void)({ const Value t92080 = p2_48394; ({ const Value t92081[] = {b_48396, Value(0.15), Value(0.022), TX(4578), Value(0.0)}; invoke(t92080, NM(171), SITE(59246), t92081, uint32_t(5)); }); });
(void)({ const Value t92082 = p2_48394; ({ const Value t92083[] = {Value((num(b_48396) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_48397, Value(0.0)}; invoke(t92082, NM(61), SITE(59247), t92083, uint32_t(6)); }); });
return undefined;
}
// function 182144
Value w6438(const Call& c) { (void)c;   const Value G23_48683 = c.fn->held_()[0];  Value p_48701 = c[0]; 
return ({ const Value t92782 = p_48701; ({ const Value t92783[] = {add(get(G23_48683, NM(166), SITE(59633)), Value(0.1)), Value(1.36), Value(function(w6439, "", 1, {}, 2))}; invoke(t92782, NM(638), SITE(59634), t92783, uint32_t(3)); }); });
}
// function 182254
Value w6483(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48824 = c.fn->held_()[0]; const Value up6_48828 = c.fn->held_()[1]; const bool off3_48829 = truthy(c.fn->held_()[2]);  Value p2_48836 = c[0]; 
return ({ const Value t92998[] = {p2_48836, t_48824, up6_48828, Value(off3_48829), Value(function(w6484, "", 1, {}, 2))}; call(G.loader_6256, undefined, t92998, uint32_t(5)); });
}
// function 182281
Value w6496(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48847 = c.fn->held_()[0]; const Value t_48857 = c.fn->held_()[1]; const double dx_48858 = num(c.fn->held_()[2]); const Value G23_48848 = c.fn->held_()[3]; const double hit3_48849 = num(c.fn->held_()[4]); const double q2_48862 = num(c.fn->held_()[5]);  Value p_48866 = c[0]; 
(void)({ const Value t93051[] = {p_48866, get(P15_48847, NM(568), SITE(59843)), f6491(t_48857, hit3_48849), Value(1.0)}; call(G.mesh2_2514, undefined, t93051, uint32_t(4)); });
(void)({ const Value t93052 = p_48866; ({ const Value t93053[] = {add(add(Value(dx_48858), get(G23_48848, NM(394), SITE(59844))), Value(0.16)), Value(0.86), Value(function(w6497, "", 1, {}, 2))}; invoke(t93052, NM(638), SITE(59845), t93053, uint32_t(3)); }); });
if (less(t_48857, Value(hit3_48849), 1)) {
(void)({ const Value t93054 = p_48866; ({ const Value t93055[] = {add(add(get(P15_48847, NM(568), SITE(59846)), Value(0.55)), Value((1.1 * q2_48862))), Value(0.1), Value(function(w6498, "", 1, {}, 2)), Value(((-q2_48862) * 11.0))}; invoke(t93054, NM(638), SITE(59847), t93055, uint32_t(4)); }); });
}
return undefined;
}
// function 182750
Value w6590(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49229 = c.fn->held_()[0]; const Value t_49236 = c.fn->held_()[1];  Value p2_49245 = c[0]; 
return (equal(what_49229, TX(3007)) ? ({ const Value t93779[] = {p2_49245, made(SHAPE(1008), {Value(less(t_49236, Value(2.3), 1))})}; call(G.clutch_2451, undefined, t93779, uint32_t(2)); }) : (equal(what_49229, TX(2876)) ? ({ const Value t93780 = p2_49245; ({ const Value t93781[] = {Value(0.0), Value((-0.1)), Value(function(w6591, "", 1, {t_49236}, 2))}; invoke(t93780, NM(638), SITE(60281), t93781, uint32_t(3)); }); }) : ({ const Value t93782[] = {p2_49245, t_49236}; call(G.gears_2488, undefined, t93782, uint32_t(2)); })));
}
// function 182786
Value w6598(const Call& c) { (void)c;   const Value h4_49275 = c.fn->held_()[0]; const Value i_49271 = c.fn->held_()[1]; const double swing3_49276 = num(c.fn->held_()[2]); const Value c2_49266 = c.fn->held_()[3];  Value p_49278 = c[0]; 
return ({ const Value t93828 = h4_49275; ({ const Value t93829[] = {p_49278, i_49271, made(SHAPE(1032), {Value(swing3_49276), ({ const bool t93830 = equal(get(c2_49266, NM(425), SITE(60313)), TX(3159)); !t93830 ? Value(t93830) : Value(0.0); })})}; invoke(t93828, NM(451), SITE(60314), t93829, uint32_t(3)); }); });
}
// function 182832
Value w6613(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49334 = c[0]; 
return ({ const Value t93919[] = {p2_49334}; call(G.silencer_2453, undefined, t93919, uint32_t(1)); });
}
// at19 183762
Value f6667(double k_49558, Value v_49559, Value s2_49560) { 
return (truthy(Jmod(k_49558, 2.0)) ? Value((((k_49558 + 1.0) * num(s2_49560)) - num(v_49559))) : add(Value((k_49558 * num(s2_49560))), v_49559));
}
// function 185627
Value w6737(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49855 = c.fn->held_()[0];  Value a3_49872 = c[0]; 
return ({ const Value t94848[] = {t_49855, a3_49872, add(a3_49872, Value(0.16))}; call(G.on12_6413, undefined, t94848, uint32_t(3)); });
}
// head5 189948
Value f6779(Value p_50033, Value f3_50034, Value o_50035) { Globals& G = *now_; 
Value t_50036 = ({ const Value t95172 = get(o_50035, NM(174), SITE(61285)); truthy(t95172) ? t95172 : Value(0.0); }); Value L5_50037 = ({ const Value t95173 = get(f3_50034, NM(49), SITE(61286)); truthy(t95173) ? t95173 : TX(4937); }); Value q2_50038 = get(f3_50034, NM(1245), SITE(61287)); bool shut3_50039 = (equal(get(o_50035, NM(287), SITE(61288)), TX(4938)) || (!equal(get(o_50035, NM(287), SITE(61289)), TX(4836)) && (Jmod(num(add(t_50036, Value((num(get(f3_50034, NM(166), SITE(61290))) * 9.0)))), 4.7) < 0.13))); double talk3_50040 = (truthy(get(o_50035, NM(2515), SITE(61291))) ? (0.5 + ({ double t95176 = (0.5 * num(({ const Value t95174[] = {Value((num(t_50036) * 11.0))}; call(G.sin11_6607, undefined, t95174, uint32_t(1)); }))); (t95176 * num(({ const Value t95175[] = {Value(((num(t_50036) * 3.7) + 1.0))}; call(G.sin11_6607, undefined, t95175, uint32_t(1)); }))); })) : 0.0); double w_50041 = 0.013;
if (equal(get(f3_50034, NM(283), SITE(61292)), TX(4939))) {
{
double v_50048 = ({ double t95181 = (0.03 * num(({ const Value t95177[] = {Value((num(t_50036) * 1.3))}; call(G.sin11_6607, undefined, t95177, uint32_t(1)); }))); (t95181 + ({ double t95180 = (num(({ const Value t95178 = get(o_50035, NM(505), SITE(61293)); truthy(t95178) ? t95178 : Value(0.0); })) * 0.1); (t95180 * (1.0 + (0.4 * num(({ const Value t95179[] = {Value((num(t_50036) * 2.1))}; call(G.sin11_6607, undefined, t95179, uint32_t(1)); }))))); })); });
(void)({ const Value t95182 = p_50033; ({ const Value t95183[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_50048)), Value((-0.12))}), listed({Value(((-0.6) - (v_50048 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_50048 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_50048 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_50048)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_50034, NM(178), SITE(61294)), Value(1.0), Value(w_50041)}; invoke(t95182, NM(124), SITE(61295), t95183, uint32_t(4)); }); });
(void)({ const Value t95184 = p_50033; ({ const Value t95185[] = {listed({listed({Value(((-0.45) - (v_50048 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_50048 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_50048 * 2.2))), Value((-0.7))})}), get(f3_50034, NM(1276), SITE(61296)), Value(0.022)}; invoke(t95184, NM(117), SITE(61297), t95185, uint32_t(3)); }); });
}
}
if (equal(get(f3_50034, NM(283), SITE(61298)), TX(645))) {
{
(void)({ const Value t95186 = p_50033; ({ const Value t95187[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_50034, NM(178), SITE(61299)), Value(1.0), Value(w_50041)}; invoke(t95186, NM(171), SITE(61300), t95187, uint32_t(6)); }); });
(void)({ const Value t95188 = p_50033; ({ const Value t95189[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_50034, NM(1276), SITE(61301)), Value(0.02)}; invoke(t95188, NM(275), SITE(61302), t95189, uint32_t(7)); }); });
}
}
(void)({ const Value t95190 = p_50033; ({ const Value t95191[] = {(truthy(get(f3_50034, NM(211), SITE(61303))) ? G.SOFT10_6615 : ({ const Value t95192[] = {f3_50034}; call(G.FACE4_6614, undefined, t95192, uint32_t(1)); })), get(f3_50034, NM(284), SITE(61304)), Value(1.0), Value(w_50041)}; invoke(t95190, NM(473), SITE(61305), t95191, uint32_t(4)); }); });
(void)({ const Value t95193 = p_50033; ({ const Value t95194[] = {(truthy(get(f3_50034, NM(211), SITE(61306))) ? TX(4940) : TX(4941)), TX(4942), Value(0.0)}; invoke(t95193, NM(473), SITE(61307), t95194, uint32_t(3)); }); });
(void)({ const Value t95195 = p_50033; ({ const Value t95196[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4943), Value(0.0)}; invoke(t95195, NM(472), SITE(61308), t95196, uint32_t(6)); }); });
double wide4_50042 = (equal(get(o_50035, NM(287), SITE(61309)), TX(4836)) ? 0.012 : 0.0); bool down5_50043 = equal(get(o_50035, NM(287), SITE(61310)), TX(3003));
if (shut3_50039) {
(void)({ const Value t95197[] = {p_50033, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L5_50037, TX(4944)}), Value(0.016)}; call(G.curve7_6612, undefined, t95197, uint32_t(9)); });
} else {
{
(void)({ const Value t95198 = p_50033; ({ const Value t95199[] = {TX(4945), TX(4946), Value(0.0)}; invoke(t95198, NM(473), SITE(61311), t95199, uint32_t(3)); }); });
(void)({ const Value t95200 = p_50033; ({ const Value t95201[] = {Value((down5_50043 ? 0.292 : 0.3)), Value((down5_50043 ? 0.038 : 0.053)), Value(0.023), TX(4947), Value(0.0)}; invoke(t95200, NM(171), SITE(61312), t95201, uint32_t(5)); }); });
(void)({ const Value t95202[] = {p_50033, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_50042) - (0.02 * num(q2_50038))) - (down5_50043 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L5_50037, TX(4944)}), Value(0.017)}; call(G.curve7_6612, undefined, t95202, uint32_t(9)); });
(void)({ const Value t95203[] = {p_50033, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L5_50037, TX(4948)}), Value(0.008)}; call(G.curve7_6612, undefined, t95203, uint32_t(9)); });
}
}
if (truthy(get(f3_50034, NM(211), SITE(61313)))) {
{
(void)({ const Value t95204 = p_50033; ({ const Value t95205[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L5_50037, TX(4944)}), Value(0.012)}; invoke(t95204, NM(117), SITE(61314), t95205, uint32_t(3)); }); });
(void)({ const Value t95206 = p_50033; ({ const Value t95207[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L5_50037, TX(4944)}), Value(0.01)}; invoke(t95206, NM(117), SITE(61315), t95207, uint32_t(3)); }); });
(void)({ const Value t95208[] = {p_50033, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L5_50037, TX(4948)}), Value(0.007)}; call(G.curve7_6612, undefined, t95208, uint32_t(9)); });
}
}
double br_50044 = (num(({ const Value t95209 = get(o_50035, NM(1960), SITE(61316)); truthy(t95209) ? t95209 : Value(0.0); })) * 0.03);
(void)({ const Value t95210 = p_50033; ({ const Value t95211[] = {listed({listed({Value(0.185), Value((0.128 - (br_50044 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_50034, NM(211), SITE(61317))) ? 0.172 : 0.162) + br_50044))}), listed({Value(0.35), Value((0.135 + (br_50044 * 1.4)))})}), (truthy(({ const Value t95212 = get(f3_50034, NM(440), SITE(61321)); truthy(t95212) ? t95212 : Value(equal(get(f3_50034, NM(283), SITE(61322)), TX(4952))); })) ? get(f3_50034, NM(178), SITE(61318)) : (less(get(f3_50034, NM(1245), SITE(61320)), Value(0.6), 1) ? TX(4949) : (less(get(f3_50034, NM(1245), SITE(61319)), Value(0.4), 1) ? TX(4950) : TX(4951)))), Value((truthy(get(f3_50034, NM(116), SITE(61323))) ? 0.02 : 0.034))}; invoke(t95210, NM(117), SITE(61324), t95211, uint32_t(3)); }); });
if (truthy(get(f3_50034, NM(211), SITE(61325)))) {
{
(void)({ const Value t95213 = p_50033; ({ const Value t95214[] = {TX(4953), TX(4954), Value(0.0)}; invoke(t95213, NM(473), SITE(61326), t95214, uint32_t(3)); }); });
(void)({ const Value t95215 = p_50033; ({ const Value t95216[] = {TX(4955), TX(4956), Value(0.0)}; invoke(t95215, NM(473), SITE(61327), t95216, uint32_t(3)); }); });
}
}
double m3_50045 = (0.02 * talk3_50040); double sm_50046 = (equal(get(o_50035, NM(1043), SITE(61329)), TX(4958)) ? 0.03 : (equal(get(o_50035, NM(1043), SITE(61328)), TX(4957)) ? (-0.02) : 0.0)); double X_50047 = (truthy(get(f3_50034, NM(116), SITE(61330))) ? 0.37 : 0.39);
if ((talk3_50040 > 0.15)) {
(void)({ const Value t95217 = p_50033; ({ const Value t95218[] = {listed({listed({Value((X_50047 + 0.02)), Value((-0.25))}), listed({Value((X_50047 - 0.07)), Value(((-0.262) + sm_50046))}), listed({Value((X_50047 + 0.01)), Value(((-0.275) - (m3_50045 * 1.6)))})}), TX(4959), Value(0.0)}; invoke(t95217, NM(124), SITE(61331), t95218, uint32_t(3)); }); });
}
(void)({ const Value t95219[] = {p_50033, Value((X_50047 + 0.012)), Value((-0.262)), Value((X_50047 - 0.05)), Value(((-0.268) - (sm_50046 * 0.4))), Value((X_50047 - 0.1)), Value(((-0.262) + sm_50046)), glue({L5_50037, TX(4960)}), Value(0.013)}; call(G.curve7_6612, undefined, t95219, uint32_t(9)); });
(void)({ const Value t95220[] = {p_50033, Value((X_50047 + 0.035)), Value((-0.166)), Value((X_50047 + 0.0)), Value((-0.15)), Value((X_50047 + 0.012)), Value((-0.12)), glue({L5_50037, TX(4961)}), Value(0.01)}; call(G.curve7_6612, undefined, t95220, uint32_t(9)); });
if (less(q2_50038, Value(0.3), 1)) {
{
double a2_50049 = (Jmin(1.0, num(q2_50038)) * 0.62);
for (Walk t95221(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t95221.next();) { const Value t95222 = listOf(t95221.now()); Value u_50050 = element(t95222, 0.0); Value v_50051 = element(t95222, 1.0);
(void)({ const Value t95223[] = {p_50033, Value(0.19), Value((0.05 + (num(v_50051) * 0.2))), Value(0.15), add(u_50050, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_50038))))), add(u_50050, Value((num(v_50051) * 0.4))), glue({L5_50037, Value((a2_50049 * 0.8)), TX(22)}), Value(0.009)}; call(G.curve7_6612, undefined, t95223, uint32_t(9)); });
}
(void)({ const Value t95224[] = {p_50033, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L5_50037, Value((a2_50049 * 0.8)), TX(22)}), Value(0.01)}; call(G.curve7_6612, undefined, t95224, uint32_t(9)); });
(void)({ const Value t95225[] = {p_50033, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L5_50037, Value(a2_50049), TX(22)}), Value(0.012)}; call(G.curve7_6612, undefined, t95225, uint32_t(9)); });
if (!truthy(get(f3_50034, NM(440), SITE(61332)))) {
for (Walk t95226(listed({Value(0.24), Value(0.3)})); t95226.next();) { Value v_50052 = t95226.now();
(void)({ const Value t95227[] = {p_50033, Value(0.2), v_50052, Value(0.29), add(v_50052, Value(0.02)), Value(0.36), Value((num(v_50052) - 0.015)), glue({L5_50037, Value((a2_50049 * 0.6)), TX(22)}), Value(0.009)}; call(G.curve7_6612, undefined, t95227, uint32_t(9)); });
}
}
(void)({ const Value t95228[] = {p_50033, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L5_50037, Value((a2_50049 * 0.7)), TX(22)}), Value(0.01)}; call(G.curve7_6612, undefined, t95228, uint32_t(9)); });
}
}
if (less(q2_50038, Value(0.65), 1)) {
{
(void)({ const Value t95229[] = {p_50033, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L5_50037, TX(4948)}), Value(0.011)}; call(G.curve7_6612, undefined, t95229, uint32_t(9)); });
(void)({ const Value t95230[] = {p_50033, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L5_50037, TX(4948)}), Value(0.01)}; call(G.curve7_6612, undefined, t95230, uint32_t(9)); });
for (Walk t95231(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t95231.next();) { const Value t95232 = listOf(t95231.now()); Value u_50053 = element(t95232, 0.0); Value v_50054 = element(t95232, 1.0);
(void)({ const Value t95233 = p_50033; ({ const Value t95234[] = {u_50053, v_50054, Value(0.014), Value(0.01), TX(4962), Value(0.0)}; invoke(t95233, NM(472), SITE(61333), t95234, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_50034, NM(2516), SITE(61334)))) {
{ double i_50055 = 0.0;
for (; (i_50055 < 26.0); (i_50055 = (i_50055 + 1.0))) {
(void)({ const Value t95236 = p_50033; ({ const Value t95237[] = {Value((0.06 + ((Jmod((i_50055 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_50055 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4963), Value(0.0)}; invoke(t95236, NM(61), SITE(61335), t95237, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_50034, NM(786), SITE(61336)))) {
{
(void)({ const Value t95238 = p_50033; ({ const Value t95239[] = {TX(4964), get(f3_50034, NM(178), SITE(61337)), Value(0.0)}; invoke(t95238, NM(473), SITE(61338), t95239, uint32_t(3)); }); });
(void)({ const Value t95240 = p_50033; ({ const Value t95241[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4965), Value(0.012)}; invoke(t95240, NM(117), SITE(61339), t95241, uint32_t(3)); }); });
}
}
if (truthy(get(f3_50034, NM(917), SITE(61340)))) {
(void)({ const Value t95242 = p_50033; ({ const Value t95243[] = {TX(4966), get(f3_50034, NM(917), SITE(61341)), TX(4967), Value(0.008)}; invoke(t95242, NM(473), SITE(61342), t95243, uint32_t(4)); }); });
}
if (((!equal(get(f3_50034, NM(283), SITE(61343)), TX(644)) && !equal(get(f3_50034, NM(283), SITE(61344)), TX(4968))) && !equal(get(f3_50034, NM(283), SITE(61345)), TX(2596)))) {
{
(void)({ const Value t95244 = p_50033; ({ const Value t95245[] = {TX(4969), get(f3_50034, NM(284), SITE(61346)), glue({L5_50037, TX(4970)}), Value(0.011)}; invoke(t95244, NM(473), SITE(61347), t95245, uint32_t(4)); }); });
(void)({ const Value t95246[] = {p_50033, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L5_50037, TX(4971)}), Value(0.01)}; call(G.curve7_6612, undefined, t95246, uint32_t(9)); });
}
}
if (truthy(({ Value t95247 = G.HAIR5_6616; element(t95247, get(f3_50034, NM(283), SITE(61348))); }))) {
{
(void)({ const Value t95248 = p_50033; ({ const Value t95249[] = {({ Value t95250 = G.HAIR5_6616; element(t95250, get(f3_50034, NM(283), SITE(61349))); }), get(f3_50034, NM(178), SITE(61350)), Value(1.0), Value(w_50041)}; invoke(t95248, NM(473), SITE(61351), t95249, uint32_t(4)); }); });
Value g_50056 = get(f3_50034, NM(1276), SITE(61352));
if (truthy(g_50056)) {
for (Walk t95251(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t95251.next();) { const Value t95252 = listOf(t95251.now()); Value a2_50057 = element(t95252, 0.0); Value b_50058 = element(t95252, 1.0); Value c2_50059 = element(t95252, 2.0); Value d_50060 = element(t95252, 3.0); Value u_50061 = element(t95252, 4.0); Value v_50062 = element(t95252, 5.0);
(void)({ const Value t95253[] = {p_50033, a2_50057, b_50058, c2_50059, d_50060, u_50061, v_50062, g_50056, Value(0.02)}; call(G.curve7_6612, undefined, t95253, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_50034, NM(283), SITE(61353)), TX(4952))) {
(void)({ const Value t95254 = p_50033; ({ const Value t95255[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4972), Value(0.012)}; invoke(t95254, NM(117), SITE(61354), t95255, uint32_t(3)); }); });
}
if (truthy(get(f3_50034, NM(440), SITE(61355)))) {
{
(void)({ const Value t95256 = p_50033; ({ const Value t95257[] = {TX(4973), get(f3_50034, NM(440), SITE(61356)), Value(1.0), Value(w_50041)}; invoke(t95256, NM(473), SITE(61357), t95257, uint32_t(4)); }); });
(void)({ const Value t95258 = p_50033; ({ const Value t95259[] = {TX(4974), get(f3_50034, NM(440), SITE(61358)), Value(1.0), Value(w_50041)}; invoke(t95258, NM(473), SITE(61359), t95259, uint32_t(4)); }); });
(void)({ const Value t95260[] = {p_50033, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4975), Value(0.014)}; call(G.curve7_6612, undefined, t95260, uint32_t(9)); });
}
}
if (equal(get(f3_50034, NM(283), SITE(61360)), TX(4968))) {
{
(void)({ const Value t95261 = p_50033; ({ const Value t95262[] = {TX(4976), get(f3_50034, NM(1232), SITE(61361)), Value(1.0), Value(w_50041)}; invoke(t95261, NM(473), SITE(61362), t95262, uint32_t(4)); }); });
(void)({ const Value t95263 = p_50033; ({ const Value t95264[] = {TX(4977), get(f3_50034, NM(65), SITE(61363)), Value(0.0)}; invoke(t95263, NM(473), SITE(61364), t95264, uint32_t(3)); }); });
}
}
if (equal(get(f3_50034, NM(283), SITE(61365)), TX(2596))) {
{
(void)({ const Value t95265 = p_50033; ({ const Value t95266[] = {TX(4978), get(f3_50034, NM(1232), SITE(61366)), Value(1.0), Value(w_50041)}; invoke(t95265, NM(473), SITE(61367), t95266, uint32_t(4)); }); });
(void)({ const Value t95267[] = {p_50033, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4979), Value(0.024)}; call(G.curve7_6612, undefined, t95267, uint32_t(9)); });
(void)({ const Value t95268 = p_50033; ({ const Value t95269[] = {TX(4980), get(f3_50034, NM(178), SITE(61368)), Value(0.0)}; invoke(t95268, NM(473), SITE(61369), t95269, uint32_t(3)); }); });
}
}
if (truthy(get(f3_50034, NM(211), SITE(61370)))) {
{
(void)({ const Value t95270 = p_50033; ({ const Value t95271[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4981), Value(0.008)}; invoke(t95270, NM(117), SITE(61371), t95271, uint32_t(3)); }); });
(void)({ const Value t95272 = p_50033; ({ const Value t95273[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4542), Value(1.0), Value(0.006)}; invoke(t95272, NM(171), SITE(61372), t95273, uint32_t(6)); }); });
}
}
if (truthy(get(f3_50034, NM(1116), SITE(61373)))) {
(void)({ const Value t95274 = p_50033; ({ const Value t95275[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4979), Value(1.0), Value(0.008)}; invoke(t95274, NM(171), SITE(61374), t95275, uint32_t(6)); }); });
}
if (truthy(get(f3_50034, NM(2517), SITE(61375)))) {
{
(void)({ const Value t95276 = p_50033; ({ const Value t95277[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_6613, TX(4982), Value(0.016)}; invoke(t95276, NM(171), SITE(61376), t95277, uint32_t(6)); }); });
(void)({ const Value t95278 = p_50033; ({ const Value t95279[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4982), Value(0.014)}; invoke(t95278, NM(117), SITE(61377), t95279, uint32_t(3)); }); });
(void)({ const Value t95280 = p_50033; ({ const Value t95281[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4982), Value(0.014)}; invoke(t95280, NM(117), SITE(61378), t95281, uint32_t(3)); }); });
(void)({ const Value t95282 = p_50033; ({ const Value t95283[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4809), Value(0.014)}; invoke(t95282, NM(117), SITE(61379), t95283, uint32_t(3)); }); });
}
}
if (truthy(get(o_50035, NM(729), SITE(61380)))) {
{ double i_50063 = 0.0;
for (; (i_50063 < 4.0); (i_50063 = (i_50063 + 1.0))) {
{
double u_50064 = Jmod(({ double t95285 = (num(t_50036) * 0.5); (t95285 + (i_50063 * 0.27)); }), 1.0);
(void)({ const Value t95286 = p_50033; ({ const Value t95287[] = {Value((0.24 + (0.05 * i_50063))), Value((0.3 - (0.8 * u_50064))), Value(0.008), Value(0.018), TX(4983), Value(0.0)}; invoke(t95286, NM(472), SITE(61381), t95287, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_50035, NM(2518), SITE(61382)))) {
{
Value u_50065 = ({ const Value t95288[] = {Value(((num(t_50036) - 0.6) / 5.0))}; call(G.clamp9_2422, undefined, t95288, uint32_t(1)); });
(void)({ const Value t95289 = p_50033; ({ const Value t95290[] = {Value((0.27 - (0.01 * num(u_50065)))), Value((0.0 - (0.3 * num(u_50065)))), Value(0.011), Value(0.018), TX(4984), Value(0.0)}; invoke(t95289, NM(472), SITE(61383), t95290, uint32_t(6)); }); });
}
}
return undefined;
}
// function 194533
Value w6821(const Call& c) { (void)c;   const Value l_50195 = c.fn->held_()[0];  Value q2_50197 = c[0]; 
return Value(equal(get(q2_50197, NM(80), SITE(61589)), l_50195));
}
// function 194658
Value w6830(const Call& c) { Globals& G = *now_; (void)c;     Value v_50229 = c[0]; Value n3_50230 = c[1]; 
return ({ const Value t95714 = G.host4_6791; ({ const Value t95715[] = {TX(3010), made(SHAPE(1211), {add(Value(40.0), n3_50230), v_50229})}; invoke(t95714, NM(2539), SITE(61754), t95715, uint32_t(2)); }); });
}
// frame4 198638
Value f6917(Value now5_50561) { Globals& G = *now_; 
(void)({ const Value t97648[] = {G.frame4_8558}; call(global(NM(2648), SITE(63913)), undefined, t97648, uint32_t(1)); });
if ((((num(now5_50561) - num(G.drawnAt_7244)) < 11.5) && less(now5_50561, G.drawnAt_7244, 3))) {
return undefined;
}
(void)(G.drawnAt_7244 = now5_50561);
if (truthy(({ const Value t97650 = G.sheet9_7036; !truthy(t97650) ? t97650 : Value(({ Value t97649 = G.laid2_7037; !equal(t97649, call(G.flatWay_7051, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6871(G.sheet9_7036, Value(true));
}
(void)({ const Value t97651 = G.report_247; ({ const Value t97652[] = {now5_50561}; invoke(t97651, NM(1148), SITE(63914), t97652, uint32_t(1)); }); });
{ Finally fin_97653([&] {
(void)({ const Value t97654 = G.report_247; invoke(t97654, NM(1159), SITE(63915), nullptr, uint32_t(0)); });
});
{
(void)f6918(now5_50561);
(void)f6900(now5_50561);
}
}
return undefined;
}
Value w6917(const Call& c) { (void)c;  return Value(f6917(c[0])); }
// num 77
Value w6961(const Call& c) { (void)c; Value self = c.self;    Value kind3_50607 = c[0]; Value v_50608 = c[1]; Value t98025 = c[2]; if (t98025.undef()) t98025 = Value(0.0); Value d_50609 = t98025; 
return ({ const Value t98032 = ({ const Value t98028 = ({ const Value t98026 = self; ({ const Value t98027[] = {kind3_50607, v_50608}; invoke(t98026, NM(267), SITE(64315), t98027, uint32_t(2)); }); }); ({ const Value t98029[] = {({ const Value t98030 = self; ({ const Value t98031[] = {kind3_50607, d_50609}; invoke(t98030, NM(2680), SITE(64316), t98031, uint32_t(2)); }); })}; invoke(t98028, NM(437), SITE(64317), t98029, uint32_t(1)); }); }); ({ const Value t98033[] = {regex(TX(5371), ""), TX(2)}; invoke(t98032, NM(1662), SITE(64318), t98033, uint32_t(2)); }); });
}
// function 563
Value w7013(const Call& c) { (void)c;     Value a2_50769 = c[0]; Value i_50770 = c[1]; 
return add(a2_50769, Value((truthy(get(i_50770, NM(126), SITE(64836))) ? 0.72 : 1.0)));
}
// function 819
Value w7052(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50893 = c.fn->held_()[0]; const Value fz_50904 = c.fn->held_()[1];  const Value t98843 = listOf(c[0]); Value name_50911 = element(t98843, 0.0); Value text2_50912 = element(t98843, 1.0); Value unit5_50913 = element(t98843, 2.0); Value most2_50914 = element(t98843, 4.0); 
(void)({ const Value t98845 = ({ const Value t98844[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t98844, uint32_t(2)); }); set(x_50893, NM(26), t98845, SITE(65102)); t98845; });
Value a2_50915 = get(({ const Value t98846 = x_50893; ({ const Value t98847[] = {name_50911}; invoke(t98846, NM(28), SITE(65103), t98847, uint32_t(1)); }); }), NM(29), SITE(65104));
(void)({ const Value t98849 = ({ const Value t98848[] = {fz_50904, Value(600.0)}; call(G.F_31, undefined, t98848, uint32_t(2)); }); set(x_50893, NM(26), t98849, SITE(65105)); t98849; });
Value b_50916 = get(({ const Value t98850 = x_50893; ({ const Value t98851[] = {Value(toStr(({ const Value t98852 = most2_50914; !t98852.none() ? t98852 : text2_50912; })))}; invoke(t98850, NM(28), SITE(65106), t98851, uint32_t(1)); }); }), NM(29), SITE(65107));
(void)({ const Value t98854 = ({ const Value t98853[] = {Value(11.5), Value(500.0)}; call(G.F_31, undefined, t98853, uint32_t(2)); }); set(x_50893, NM(26), t98854, SITE(65108)); t98854; });
return Value(Jmax(num(a2_50915), num(add(b_50916, (truthy(unit5_50913) ? add(Value(4.0), get(({ const Value t98855 = x_50893; ({ const Value t98856[] = {unit5_50913}; invoke(t98855, NM(28), SITE(65109), t98856, uint32_t(1)); }); }), NM(29), SITE(65110))) : Value(0.0))))));
}
// speed 1006
Value f7098(Value l_51077, double y_51078, Value f3_51079, Value x_51066, double v_51051, Value S44_51048, Value race2_51047, Value G23_51046, Value grey2_51050) { Globals& G = *now_; 
(void)({ const Value t99238 = ({ const Value t99237[] = {f3_51079, Value(600.0)}; call(G.F_31, undefined, t99237, uint32_t(2)); }); set(x_51066, NM(26), t99238, SITE(65489)); t99238; });
Value n3_51080 = get(({ const Value t99239 = x_51066; ({ const Value t99240[] = {TX(5442)}; invoke(t99239, NM(28), SITE(65490), t99240, uint32_t(1)); }); }), NM(29), SITE(65491));
(void)({ Value t99243 = add(l_51077, n3_51080); Value t99244 = ({ const Value t99241[] = {f3_51079, Value(600.0)}; call(G.F_31, undefined, t99241, uint32_t(2)); }); f4(x_51066, Value(v_51051), t99243, Value(y_51078), t99244, (truthy(({ const Value t99242 = get(S44_51048, NM(159), SITE(65494)); !truthy(t99242) ? t99242 : Value(!truthy(race2_51047)); })) ? get(G.C_30, NM(32), SITE(65492)) : get(G.C_30, NM(39), SITE(65493))), undefined); });
(void)({ const Value t99245[] = {x_51066, get(G.U_21, NM(126), SITE(65495)), ({ Value t99246 = add(l_51077, n3_51080); add(t99246, Value((truthy(get(G23_51046, NM(145), SITE(65496))) ? 4.0 : 5.0))); }), Value(y_51078), Value(13.0), grey2_51050}; call(G.label_60, undefined, t99245, uint32_t(6)); });
return undefined;
}
// back 2611
Value w7256(const Call& c) { (void)c;   const Value clk2_51410 = c.fn->held_()[0]; const Value SANS3_51424 = c.fn->held_()[1]; const Value U2_51421 = c.fn->held_()[2];  Value p_52062 = c[0]; Value S44_52063 = c[1]; Value D11_52064 = c[2]; 
Value W9_52065 = TX(5885);
(void)({ const Value t101509 = p_52062; ({ const Value t101510[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t101511 = p_52062; ({ const Value t101512[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5886), TX(5725), TX(5575)}; invoke(t101511, NM(335), SITE(67001), t101512, uint32_t(7)); }); }), TX(5887), Value(1.4)}; invoke(t101509, NM(488), SITE(67002), t101510, uint32_t(8)); }); });
for (Walk t101513(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t101513.next();) { const Value t101514 = listOf(t101513.now()); Value a2_52066 = element(t101514, 0.0); Value b_52067 = element(t101514, 1.0);
{
(void)({ const Value t101515 = p_52062; ({ const Value t101516[] = {a2_52066, b_52067, Value(4.4), TX(5888)}; invoke(t101515, NM(349), SITE(67003), t101516, uint32_t(4)); }); });
(void)({ const Value t101517 = p_52062; ({ const Value t101518[] = {Value((num(a2_52066) - 0.6)), Value((num(b_52067) - 0.8)), Value(2.6), TX(5734)}; invoke(t101517, NM(349), SITE(67004), t101518, uint32_t(4)); }); });
}
}
(void)({ const Value t101519 = p_52062; ({ const Value t101520[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t101521 = p_52062; ({ const Value t101522[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4381), TX(5889)}; invoke(t101521, NM(335), SITE(67005), t101522, uint32_t(6)); }); })}; invoke(t101519, NM(349), SITE(67006), t101520, uint32_t(4)); }); });
(void)({ const Value t101523 = p_52062; ({ const Value t101524[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5517)}; invoke(t101523, NM(349), SITE(67007), t101524, uint32_t(4)); }); });
(void)({ const Value t101525 = p_52062; ({ const Value t101526[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(685), TX(5890)}; invoke(t101525, NM(930), SITE(67008), t101526, uint32_t(5)); }); });
(void)({ const Value t101527 = p_52062; ({ const Value t101528[] = {S44_52063, Value(85.0), made(SHAPE(1326), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_52065, W9_52065, TX(5891)}), Value(5.0), TX(5795)})}; invoke(t101527, NM(2748), SITE(67009), t101528, uint32_t(3)); }); });
(void)({ const Value t101529 = p_52062; ({ const Value t101530[] = {S44_52063, Value(60.0), Value(16.0), W9_52065, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.54), Value(0.13), Value(1.0)}), TX(5892)})}; invoke(t101529, NM(2749), SITE(67010), t101530, uint32_t(5)); }); });
(void)({ const Value t101531 = p_52062; ({ const Value t101532[] = {add(TX(5781), get(S44_52063, NM(2750), SITE(67011))), Value((-48.0)), Value(34.0), Value(7.4), TX(5893), made(SHAPE(1301), {Value(56.0)})}; invoke(t101531, NM(440), SITE(67012), t101532, uint32_t(6)); }); });
for (Walk t101533(listed({listed({Value((-49.0)), TX(4147), listed({TX(10), TX(5894), TX(4584)})}), listed({Value(47.0), TX(5495), listed({TX(4344), TX(5895), TX(5896)})})})); t101533.next();) { const Value t101534 = listOf(t101533.now()); Value y_52068 = element(t101534, 0.0); Value s2_52069 = element(t101534, 1.0); Value l_52070 = element(t101534, 2.0);
{
(void)({ const Value t101535 = p_52062; ({ const Value t101536[] = {Value(106.0), y_52068, Value(44.0), ({ const Value t101537 = p_52062; ({ const Value t101538[] = {Value(0.0), Value((num(y_52068) - 44.0)), Value(0.0), add(y_52068, Value(44.0)), TX(4381), TX(5889)}; invoke(t101537, NM(335), SITE(67013), t101538, uint32_t(6)); }); })}; invoke(t101535, NM(349), SITE(67014), t101536, uint32_t(4)); }); });
(void)({ const Value t101539 = p_52062; ({ const Value t101540[] = {Value(106.0), y_52068, Value(41.4), TX(5517)}; invoke(t101539, NM(349), SITE(67015), t101540, uint32_t(4)); }); });
(void)({ const Value t101541 = p_52062; ({ const Value t101542[] = {Value(106.0), y_52068, Value(40.0), TX(685), TX(5890)}; invoke(t101541, NM(930), SITE(67016), t101542, uint32_t(5)); }); });
{ double k_52071 = 0.0;
for (; (k_52071 <= 8.0); (k_52071 = (k_52071 + 1.0))) {
{
Value w_52072 = ({ const Value t101544[] = {Value(((-120.0) + (30.0 * k_52071)))}; call(clk2_51410, undefined, t101544, uint32_t(1)); }); double c2_52073 = std::cos(num(w_52072)); double q2_52074 = std::sin(num(w_52072)); bool b_52075 = (Jmod(k_52071, 4.0) == 0.0);
(void)({ const Value t101545 = p_52062; ({ const Value t101546[] = {W9_52065, Value((b_52075 ? 2.2 : 1.1)), Value((106.0 + (c2_52073 * 37.0))), add(y_52068, Value((q2_52074 * 37.0))), Value((106.0 + (c2_52073 * (b_52075 ? 30.0 : 33.0)))), add(y_52068, Value((q2_52074 * (b_52075 ? 30.0 : 33.0))))}; invoke(t101545, NM(49), SITE(67017), t101546, uint32_t(6)); }); });
if (b_52075) {
(void)({ const Value t101547 = p_52062; ({ const Value t101548[] = {Value(toStr(Value(Jround(num(element(l_52070, (k_52071 / 4.0))))))), Value((106.0 + (c2_52073 * 20.0))), ({ Value t101549 = add(y_52068, Value((q2_52074 * 20.0))); add(t101549, Value(((k_52071 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_52065, ({ Obj* t101550 = object(2); copyInto(t101550, SANS3_51424); t101550->put(NM(1961), Value(17.0)); Value{t101550}; })}; invoke(t101547, NM(2747), SITE(67018), t101548, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101551 = p_52062; ({ const Value t101552[] = {s2_52069, Value(106.0), add(y_52068, Value(25.0)), Value(6.4), TX(5893), made(SHAPE(1311), {Value(5.0), Value(30.0)})}; invoke(t101551, NM(440), SITE(67019), t101552, uint32_t(6)); }); });
}
}
(void)({ const Value t101553 = p_52062; ({ const Value t101554[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5897), TX(5898), Value(0.7)}; invoke(t101553, NM(154), SITE(67020), t101554, uint32_t(8)); }); });
if (!truthy(get(p_52062, NM(2349), SITE(67021)))) {
(void)({ const Value t101555 = p_52062; ({ const Value t101556[] = {TX(5898), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t101555, NM(49), SITE(67022), t101556, uint32_t(6)); }); });
}
if (!truthy(get(p_52062, NM(2349), SITE(67023)))) {
(void)({ const Value t101557 = p_52062; ({ const Value t101558[] = {get(U2_51421, NM(126), SITE(67024)), Value((-23.0)), Value(61.0), Value(5.4), TX(5899), made(SHAPE(1311), {Value(5.0), Value(13.0)})}; invoke(t101557, NM(440), SITE(67025), t101558, uint32_t(6)); }); });
}
return undefined;
}
// back 3313
Value w7316(const Call& c) { (void)c; Value self = c.self;  const Value figured_51440 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4];  Value p_52508 = c[0]; Value S44_52509 = c[1]; Value D11_52510 = c[2]; 
Value W9_52511 = TX(6064); Value st6_52512 = made(SHAPE(1271), {Value(0.72), Value(0.14), Value(0.9)}); Value x_52513 = get(p_52508, NM(7), SITE(67628));
(void)({ const Value t102612 = p_52508; ({ const Value t102613[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t102614 = p_52508; ({ const Value t102615[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5724), TX(408), TX(5541)}; invoke(t102614, NM(335), SITE(67629), t102615, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102612, NM(509), SITE(67630), t102613, uint32_t(5)); }); });
(void)({ const Value t102616 = p_52508; ({ const Value t102617[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5685), TX(5517), Value(1.2)}; invoke(t102616, NM(509), SITE(67631), t102617, uint32_t(5)); }); });
for (Walk t102618(listed({Value((-60.0)), Value(60.0)})); t102618.next();) { Value X_52514 = t102618.now();
{
(void)({ const Value t102619 = p_52508; ({ const Value t102620[] = {X_52514, Value(8.0), Value(60.0), TX(685), TX(5522)}; invoke(t102619, NM(930), SITE(67632), t102620, uint32_t(5)); }); });
(void)({ const Value t102621 = p_52508; ({ const Value t102622[] = {X_52514, Value(8.0), Value(61.0), Value(2.2), ({ const Value t102623 = p_52508; ({ const Value t102624[] = {X_52514, Value(8.0), Value(61.0)}; invoke(t102623, NM(312), SITE(67633), t102624, uint32_t(3)); }); })}; invoke(t102621, NM(48), SITE(67634), t102622, uint32_t(5)); }); });
(void)({ const Value t102625 = p_52508; ({ const Value t102626[] = {X_52514, Value(8.0), Value(59.6), Value(0.7), TX(5517)}; invoke(t102625, NM(48), SITE(67635), t102626, uint32_t(5)); }); });
}
}
(void)({ const Value t102627 = p_52508; ({ const Value t102628[] = {S44_52509, Value(57.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W9_52511, W9_52511, W9_52511}), TX(6065)})}; invoke(t102627, NM(2748), SITE(67636), t102628, uint32_t(3)); }); });
(void)({ const Value t102629 = p_52508; ({ const Value t102630[] = {S44_52509, get(S44_52509, NM(24), SITE(67637)), get(S44_52509, NM(130), SITE(67638)), Value(55.4), Value(3.2), TX(6066)}; invoke(t102629, NM(1121), SITE(67639), t102630, uint32_t(6)); }); });
(void)({ const Value t102631 = p_52508; ({ const Value t102632[] = {S44_52509, Value(41.0), Value(11.0), W9_52511, made(SHAPE(1313), {st6_52512})}; invoke(t102631, NM(2749), SITE(67640), t102632, uint32_t(5)); }); });
(void)({ const Value t102633 = p_52508; ({ const Value t102634[] = {add(add(TX(5534), get(S44_52509, NM(2750), SITE(67641))), TX(2829)), Value((-60.0)), Value(47.5), Value(6.4), TX(5533), made(SHAPE(1301), {Value(44.0)})}; invoke(t102633, NM(440), SITE(67642), t102634, uint32_t(6)); }); });
(void)({ const Value t102635 = p_52508; ({ const Value t102636[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5551), TX(5595)}; invoke(t102635, NM(154), SITE(67643), t102636, uint32_t(7)); }); });
(void)({ const Value t102637[] = {p_52508, Value(60.0), Value(8.0), Value(57.0), f7163(D11_52510, TOP17_51432, bodyOf3_51422), made(SHAPE(1324), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t102638 = object(2); copyInto(t102638, st6_52512); t102638->put(NM(4), Value(0.64)); Value{t102638}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_51440, undefined, t102637, uint32_t(6)); });
(void)({ const Value t102639 = p_52508; ({ const Value t102640[] = {get(U2_51421, NM(126), SITE(67644)), Value(60.0), Value(45.0), Value(6.8), TX(5533)}; invoke(t102639, NM(440), SITE(67645), t102640, uint32_t(5)); }); });
(void)({ const Value t102641 = get(self, NM(1262), SITE(67646)); ({ const Value t102642[] = {Value(function(w7317, "", 2, {clk2_51410, p_52508, W9_52511, st6_52512}, 2))}; invoke(t102641, NM(21), SITE(67647), t102642, uint32_t(1)); }); });
(void)({ const Value t102643 = p_52508; ({ const Value t102644[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5522), TX(5866), Value(0.8)}; invoke(t102643, NM(488), SITE(67648), t102644, uint32_t(8)); }); });
return undefined;
}
// bodyOf 3727
Value w7352(const Call& c) { Globals& G = *now_; (void)c;     Value i_52759 = c[0]; 
return (truthy(({ const bool t103244 = less(i_52759, Value((-10.0)), 0); !t103244 ? Value(t103244) : element(G.ROWS_126, i_52759); })) ? element(element(G.ROWS_126, i_52759), 0.0) : i_52759);
}
// z 4563
Value f7384(Value k_52966, double ax2_52967, double ay2_52968, double bx4_52969, double by3_52970, Value lit8_52953, Value x_52946, Value ch2_52956) { 
if (equal(Value(f7383(k_52966, ch2_52956)), lit8_52953)) {
{
(void)({ const Value t103555 = x_52946; ({ const Value t103556[] = {Value(ax2_52967), Value(ay2_52968)}; invoke(t103555, NM(326), SITE(68209), t103556, uint32_t(2)); }); });
(void)({ const Value t103557 = x_52946; ({ const Value t103558[] = {Value(bx4_52969), Value(by3_52970)}; invoke(t103557, NM(276), SITE(68210), t103558, uint32_t(2)); }); });
}
}
return undefined;
}
// volt 5009
Value w7451(const Call& c) { (void)c;     Value t_53307 = c[0]; 
return Value((truthy(get(t_53307, NM(2543), SITE(68622))) ? 0.72 : (truthy(get(t_53307, NM(449), SITE(68621))) ? 0.52 : 0.0)));
}
// back 5298
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value p_53419 = c[0]; Value S44_53420 = c[1]; 
(void)({ const Value t104585 = p_53419; ({ const Value t104586[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(685), TX(6261), Value(1.2)}; invoke(t104585, NM(509), SITE(68900), t104586, uint32_t(5)); }); });

(void)f7478((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_53419);
(void)f7478(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_53419);
(void)f7478((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_53419);
(void)f7478(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_53419);
(void)({ const Value t104587 = p_53419; ({ const Value t104588[] = {TX(6262), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_53419, NM(152), SITE(68901)))))), TX(6263)}; invoke(t104587, NM(626), SITE(68902), t104588, uint32_t(5)); }); });
(void)({ const Value t104589 = p_53419; ({ const Value t104590[] = {get(G.U_21, NM(126), SITE(68903)), Value(107.0), Value(43.0), Value(7.4), TX(6263), (less(get(p_53419, NM(152), SITE(68904)), Value(0.68), 0) ? made(SHAPE(1301), {Value(28.0)}) : made(SHAPE(1303), {Value(1.0), Value(20.0)}))}; invoke(t104589, NM(39), SITE(68905), t104590, uint32_t(6)); }); });
(void)({ const Value t104591 = p_53419; ({ const Value t104592[] = {Value(0.0), Value(0.0), Value(100.0), TX(5517)}; invoke(t104591, NM(349), SITE(68906), t104592, uint32_t(4)); }); });
(void)({ const Value t104593 = p_53419; ({ const Value t104594[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(6264)}; invoke(t104593, NM(48), SITE(68907), t104594, uint32_t(5)); }); });
(void)({ const Value t104595 = p_53419; ({ const Value t104596[] = {Value(0.0), Value(0.0), Value(94.0), TX(5544)}; invoke(t104595, NM(349), SITE(68908), t104596, uint32_t(4)); }); });
(void)({ const Value t104597 = p_53419; ({ const Value t104598[] = {Value(0.0), Value(0.0), Value(92.0), TX(1916), TX(5773)}; invoke(t104597, NM(930), SITE(68909), t104598, uint32_t(5)); }); });
(void)({ const Value t104599 = p_53419; ({ const Value t104600[] = {S44_53420, Value(90.0), made(SHAPE(1297), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(200), TX(200), TX(6265)}), TX(6266)})}; invoke(t104599, NM(2748), SITE(68910), t104600, uint32_t(3)); }); });
(void)({ const Value t104601 = p_53419; ({ const Value t104602[] = {S44_53420, get(S44_53420, NM(24), SITE(68911)), get(S44_53420, NM(130), SITE(68912)), Value(91.0), Value(2.6), TX(6266)}; invoke(t104601, NM(1121), SITE(68913), t104602, uint32_t(6)); }); });
(void)({ const Value t104603 = p_53419; ({ const Value t104604[] = {S44_53420, Value(65.0), Value(16.5), TX(309), made(SHAPE(1313), {G.DIN_167})}; invoke(t104603, NM(2749), SITE(68914), t104604, uint32_t(5)); }); });
(void)({ const Value t104605 = p_53419; ({ const Value t104606[] = {add(TX(5584), get(S44_53420, NM(2750), SITE(68915))), Value(0.0), Value(33.0), Value(8.0), TX(6263)}; invoke(t104605, NM(440), SITE(68916), t104606, uint32_t(5)); }); });
(void)({ const Value t104607 = p_53419; ({ const Value t104608[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4857), TX(6267)}; invoke(t104607, NM(154), SITE(68917), t104608, uint32_t(7)); }); });
return undefined;
}
// at19 8326
Value w7787(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_54874 = c.fn->held_()[0]; Box* h4_54896 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_54886 = num(c.fn->held_()[2]); const Value r4_54879 = c.fn->held_()[3]; const Value X_54877 = c.fn->held_()[4]; const Value Y_54878 = c.fn->held_()[5]; const Value far8_54899 = c.fn->held_()[6];  Value v_54921 = c[0]; 
Value s2_54922 = Value(toStr(Value(Jround((num(v_54921) / num(get(c2_54874, NM(2756), SITE(72170)))))))); Value a2_54923 = ({ const Value t108695 = self; ({ const Value t108696[] = {c2_54874, v_54921}; invoke(t108695, NM(2664), SITE(72171), t108696, uint32_t(2)); }); }); double C7_54924 = std::cos(num(a2_54923)); double q2_54925 = std::sin(num(a2_54923)); double wd_54926 = f7786(s2_54922, far8_54899, c2_54874, h4_54896); double ext_54927 = Jmin(((wd_54926 / 2.0) / Jmax(0.001, std::fabs(C7_54924))), ((num(h4_54896->v) / 2.0) / Jmax(0.001, std::fabs(q2_54925)))); double R6_54928 = ({ double t108698 = (ro_54886 - (num(r4_54879) * 0.165)); (t108698 - num(({ const Value t108697[] = {Value(ext_54927), Value((Jhypot(wd_54926, num(h4_54896->v)) / 2.0)), Value(0.35)}; call(G.mix2_189, undefined, t108697, uint32_t(3)); }))); });
return listed({s2_54922, add(X_54877, Value((C7_54924 * R6_54928))), add(Y_54878, Value((q2_54925 * R6_54928))), Value(wd_54926), v_54921});
}
// inside 9079
Value w7887(const Call& c) { (void)c;     Value l_55310 = c[0]; Value x_55311 = c[1]; Value y_55312 = c[2]; 
bool q2_55313 = false;
{ double i_55314 = 0.0; double j_55315 = (num(lengthOf(l_55310, SITE(73145))) - 1.0);
for (; ({ double t109769 = i_55314; less(Value(t109769), lengthOf(l_55310, SITE(73146)), 0); }); (void)(j_55315 = ({ const double t109767 = i_55314; i_55314 = (t109767 + 1.0); t109767; }))) {
if ((({ bool t109770 = less(element(element(l_55310, i_55314), 1.0), y_55312, 1); !(t109770 == less(element(element(l_55310, j_55315), 1.0), y_55312, 1)); }) && less(x_55311, ({ double t109775 = ({ double t109774 = ({ double t109772 = ({ Value t109771 = element(element(l_55310, j_55315), 0.0); (num(t109771) - num(element(element(l_55310, i_55314), 0.0))); }); (t109772 * (num(y_55312) - num(element(element(l_55310, i_55314), 1.0)))); }); (t109774 / ({ Value t109773 = element(element(l_55310, j_55315), 1.0); (num(t109773) - num(element(element(l_55310, i_55314), 1.0))); })); }); add(Value(t109775), element(element(l_55310, i_55314), 0.0)); }), 0))) {
(void)(q2_55313 = !q2_55313);
}
} }
return Value(q2_55313);
}
// draw 10529
Value w7979(const Call& c) { (void)c;     Value x_55926 = c[0]; Value w_55927 = c[1]; Value h4_55928 = c[2]; 
Value g_55929 = ({ const Value t110909 = x_55926; ({ const Value t110910[] = {Value(0.0), Value(0.0), Value(0.0), h4_55928}; invoke(t110909, NM(301), SITE(73998), t110910, uint32_t(4)); }); });
(void)({ const Value t110911 = g_55929; ({ const Value t110912[] = {Value(0.0), TX(6891)}; invoke(t110911, NM(45), SITE(73999), t110912, uint32_t(2)); }); });
(void)({ const Value t110913 = g_55929; ({ const Value t110914[] = {Value(1.0), TX(6892)}; invoke(t110913, NM(45), SITE(74000), t110914, uint32_t(2)); }); });
(void)({ const Value t110915 = g_55929; set(x_55926, NM(27), t110915, SITE(74001)); t110915; });
(void)({ const Value t110916 = x_55926; ({ const Value t110917[] = {Value(0.0), Value(0.0), w_55927, h4_55928}; invoke(t110916, NM(46), SITE(74002), t110917, uint32_t(4)); }); });
(void)({ const double t110918 = 1.6; set(x_55926, NM(290), Value(t110918), SITE(74003)); t110918; });
(void)({ const Value t110919 = TX(6893); set(x_55926, NM(289), t110919, SITE(74004)); t110919; });
(void)({ const Value t110920 = x_55926; invoke(t110920, NM(119), SITE(74005), nullptr, uint32_t(0)); });
{ double i_55930 = (-14.0);
for (; (i_55930 <= 28.0); (i_55930 = (i_55930 + 1.0))) {
{
(void)({ const Value t110922 = x_55926; ({ const Value t110923[] = {Value(({ double t110924 = (num(w_55927) * 0.5); (t110924 + (((i_55930 - 7.0) * num(w_55927)) * 0.03)); })), Value((num(h4_55928) * 0.5))}; invoke(t110922, NM(326), SITE(74006), t110923, uint32_t(2)); }); });
(void)({ const Value t110925 = x_55926; ({ const Value t110926[] = {Value(({ double t110927 = (num(w_55927) * 0.5); (t110927 + (((i_55930 - 7.0) * num(w_55927)) * 0.13)); })), h4_55928}; invoke(t110925, NM(276), SITE(74007), t110926, uint32_t(2)); }); });
}
} }
{ double i_55931 = 0.0;
for (; (i_55931 < 9.0); (i_55931 = (i_55931 + 1.0))) {
{
double y_55932 = (num(h4_55928) * (0.5 + (0.5 * Jpow((i_55931 / 8.0), 1.8))));
(void)({ const Value t110929 = x_55926; ({ const Value t110930[] = {Value(0.0), Value(y_55932)}; invoke(t110929, NM(326), SITE(74008), t110930, uint32_t(2)); }); });
(void)({ const Value t110931 = x_55926; ({ const Value t110932[] = {w_55927, Value(y_55932)}; invoke(t110931, NM(276), SITE(74009), t110932, uint32_t(2)); }); });
}
} }
(void)({ const Value t110933 = x_55926; invoke(t110933, NM(291), SITE(74010), nullptr, uint32_t(0)); });
(void)({ const Value t110934 = TX(6894); set(x_55926, NM(289), t110934, SITE(74011)); t110934; });
(void)({ const double t110935 = 2.4; set(x_55926, NM(290), Value(t110935), SITE(74012)); t110935; });
(void)({ const Value t110936 = x_55926; invoke(t110936, NM(119), SITE(74013), nullptr, uint32_t(0)); });
(void)({ const Value t110937 = x_55926; ({ const Value t110938[] = {Value(0.0), Value((num(h4_55928) * 0.5))}; invoke(t110937, NM(326), SITE(74014), t110938, uint32_t(2)); }); });
(void)({ const Value t110939 = x_55926; ({ const Value t110940[] = {w_55927, Value((num(h4_55928) * 0.5))}; invoke(t110939, NM(276), SITE(74015), t110940, uint32_t(2)); }); });
(void)({ const Value t110941 = x_55926; invoke(t110941, NM(291), SITE(74016), nullptr, uint32_t(0)); });
return undefined;
}
// roof 11060
Value w8043(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56199 = c[0]; Value x02_56200 = c[1]; Value x12_56201 = c[2]; Value y_56202 = c[3]; Value w_56203 = c[4]; Value up6_56204 = c[5]; Value k_56205 = c[6]; Value drop4_56206 = c[7]; Value k2_56207 = c[8]; 
double N8_56208 = 6.0; Value l_56210 = ({ const Value t111277 = global(NM(122), SITE(74129)); ({ const Value t111278[] = {made(SHAPE(6), {Value((N8_56208 + 1.0))}), Value(function(w8045, "", 2, {Value(N8_56208), w_56203, y_56202, up6_56204}, 2))}; invoke(t111277, NM(123), SITE(74130), t111278, uint32_t(2)); }); }); double mid6_56211 = (num(add(x02_56200, x12_56201)) / 2.0); double rise_56212 = 3.0;
(void)({ const Value t111279[] = {K2_56199, listed({listed({x02_56200, l_56210}), listed({Value(mid6_56211), ({ const Value t111280 = l_56210; ({ const Value t111281[] = {Value(function(w8046, "", 1, {Value(rise_56212)}, 2))}; invoke(t111280, NM(16), SITE(74131), t111281, uint32_t(1)); }); })}), listed({x12_56201, l_56210})}), k_56205, listed({Value(mid6_56211), Value((num(y_56202) - 60.0))})}; call(G.skin_436, undefined, t111279, uint32_t(4)); });
(void)({ const Value t111282[] = {Value(function(w8047, "", 1, {K2_56199, x02_56200, y_56202, drop4_56206, w_56203, x12_56201, Value(mid6_56211), Value(rise_56212), k2_56207}, 2))}; call(G.both_434, undefined, t111282, uint32_t(1)); });
for (Walk t111283(listed({listed({x02_56200, Value((-1.0))}), listed({x12_56201, Value(1.0)})})); t111283.next();) { const Value t111284 = listOf(t111283.now()); Value x_56219 = element(t111284, 0.0); Value n3_56220 = element(t111284, 1.0);
{ double i_56221 = 0.0;
for (; (i_56221 < N8_56208); (i_56221 = (i_56221 + 1.0))) {
(void)({ const Value t111286[] = {K2_56199, listed({listed({x_56219, Value((num(y_56202) - num(drop4_56206))), element(element(l_56210, i_56221), 0.0)}), listed({x_56219, Value((num(y_56202) - num(drop4_56206))), element(element(l_56210, (i_56221 + 1.0)), 0.0)}), listed({x_56219, element(element(l_56210, (i_56221 + 1.0)), 1.0), element(element(l_56210, (i_56221 + 1.0)), 0.0)}), listed({x_56219, element(element(l_56210, i_56221), 1.0), element(element(l_56210, i_56221), 0.0)})}), k2_56207, listed({n3_56220, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t111286, uint32_t(4)); });
} }
}
return undefined;
}
// function 11192
Value w8063(const Call& c) { (void)c;     const Value t111484 = listOf(c[0]); Value z_56268 = element(t111484, 0.0); Value y_56269 = element(t111484, 1.0); 
return listed({Value((-num(z_56268))), y_56269});
}
// pane 12072
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56487 = c[0]; Value d_56488 = c[1]; Value y02_56489 = c[2]; Value y12_56490 = c[3]; Value t112231 = c[4]; if (t112231.undef()) t112231 = Value(1.2); Value f3_56491 = t112231; 
(void)({ const Value t112232 = P15_56487; ({ const Value t112233[] = {d_56488, Value((2.0 * num(f3_56491))), TX(70), Value(1.0)}; invoke(t112232, NM(128), SITE(74413), t112233, uint32_t(4)); }); });
(void)({ const Value t112234 = P15_56487; ({ const Value t112235[] = {d_56488, y02_56489, y12_56490, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t112234, NM(135), SITE(74414), t112235, uint32_t(4)); }); });
return undefined;
}
// lid 12287
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56539 = c[0]; 
(void)({ const Value t112418 = P15_56539; ({ const Value t112419[] = {({ const Value t112420[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx3_445, undefined, t112420, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112418, NM(116), SITE(74464), t112419, uint32_t(3)); }); });
(void)({ const Value t112421 = P15_56539; ({ const Value t112422[] = {({ const Value t112423[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx3_445, undefined, t112423, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t112421, NM(116), SITE(74465), t112422, uint32_t(3)); }); });
return undefined;
}
// discs 12428
Value w8170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56562 = c[0]; Value x_56563 = c[1]; Value r4_56564 = c[2]; Value l_56565 = c[3]; Value t112598 = c[4]; if (t112598.undef()) t112598 = TX(119); Value rim4_56566 = t112598; 
for (Walk t112599(l_56565); t112599.next();) { const Value t112600 = listOf(t112599.now()); Value k_56567 = element(t112600, 0.0); Value y_56568 = element(t112600, 1.0);
{
(void)({ const Value t112601 = P15_56562; ({ const Value t112602[] = {({ const Value t112603[] = {x_56563, y_56568, add(r4_56564, Value(1.3))}; call(G.ov3_446, undefined, t112603, uint32_t(3)); }), rim4_56566}; invoke(t112601, NM(129), SITE(74510), t112602, uint32_t(2)); }); });
(void)({ const Value t112604 = P15_56562; ({ const Value t112605[] = {k_56567, ({ const Value t112606[] = {x_56563, y_56568, r4_56564}; call(G.ov3_446, undefined, t112606, uint32_t(3)); })}; invoke(t112604, NM(133), SITE(74511), t112605, uint32_t(2)); }); });
if (truthy(({ const Value t112607[] = {P15_56562}; call(G.dim_454, undefined, t112607, uint32_t(1)); }))) {
(void)({ const Value t112608 = P15_56562; ({ const Value t112609[] = {({ const Value t112610[] = {x_56563, y_56568, r4_56564}; call(G.ov3_446, undefined, t112610, uint32_t(3)); }), Value((num(y_56568) - num(r4_56564))), add(y_56568, r4_56564), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t112608, NM(135), SITE(74512), t112609, uint32_t(4)); }); });
}
}
}
return undefined;
}
// nose 12642
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56603 = c[0]; 
(void)({ const Value t112901 = P15_56603; ({ const Value t112902[] = {({ const Value t112903[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx3_445, undefined, t112903, uint32_t(5)); }), TX(70), Value(0.06)}; invoke(t112901, NM(116), SITE(74597), t112902, uint32_t(3)); }); });
(void)({ const Value t112904[] = {P15_56603, ({ const Value t112905[] = {G.BOXC_502}; call(G.shell_450, undefined, t112905, uint32_t(1)); }), Value(function(w8184, "", 0, {P15_56603}, 2))}; call(G.inside3_452, undefined, t112904, uint32_t(3)); });
Value c2_56604 = ({ const Value t112906[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_444, undefined, t112906, uint32_t(10)); });
(void)({ const Value t112907 = P15_56603; ({ const Value t112908[] = {c2_56604}; invoke(t112907, NM(116), SITE(74598), t112908, uint32_t(1)); }); });
(void)({ const Value t112909 = P15_56603; ({ const Value t112910[] = {c2_56604, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t112909, NM(127), SITE(74599), t112910, uint32_t(4)); }); });
(void)({ const Value t112911 = P15_56603; ({ const Value t112912[] = {c2_56604, Value(0.6), TX(123), Value(0.6)}; invoke(t112911, NM(117), SITE(74600), t112912, uint32_t(4)); }); });
(void)({ const Value t112913[] = {P15_56603, ({ const Value t112914[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx3_445, undefined, t112914, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one_488, undefined, t112913, uint32_t(5)); });
(void)f115(P15_56603, listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}), undefined);
(void)({ const Value t112915 = P15_56603; ({ const Value t112916[] = {({ const Value t112917[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112917, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112915, NM(127), SITE(74601), t112916, uint32_t(4)); }); });
(void)({ const Value t112918 = P15_56603; ({ const Value t112919[] = {({ const Value t112920[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112920, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t112918, NM(117), SITE(74602), t112919, uint32_t(4)); }); });
Value d_56605 = ({ const Value t112921[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t112921, uint32_t(5)); });
(void)({ const Value t112922[] = {P15_56603, d_56605, Value(98.0), Value(124.0)}; call(G.hole_470, undefined, t112922, uint32_t(4)); });
(void)({ const Value t112923[] = {P15_56603, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(129), Value(0.8), Value(1.8)}; call(G.slats_469, undefined, t112923, uint32_t(9)); });
(void)({ Value t112925 = ({ const Value t112924[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx3_445, undefined, t112924, uint32_t(5)); }); f97(P15_56603, t112925, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112926 = P15_56603; ({ const Value t112927[] = {TX(143), ({ const Value t112928[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx3_445, undefined, t112928, uint32_t(5)); })}; invoke(t112926, NM(133), SITE(74603), t112927, uint32_t(2)); }); });
(void)({ const Value t112929[] = {P15_56603, Value(66.0), Value(92.0), TX(119), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump_7286, undefined, t112929, uint32_t(7)); });
(void)({ const Value t112930 = P15_56603; ({ const Value t112931[] = {TX(7024), Value(3.6), TX(119), Value(1.0)}; invoke(t112930, NM(117), SITE(74604), t112931, uint32_t(4)); }); });
for (Walk t112932(listed({Value(24.0)})); t112932.next();) { Value x_56606 = t112932.now();
(void)({ const Value t112933 = P15_56603; ({ const Value t112934[] = {glue({TX(89), x_56606, TX(7025), x_56606, TX(7026)}), Value(2.4), TX(119), Value(1.0)}; invoke(t112933, NM(128), SITE(74605), t112934, uint32_t(4)); }); });
}
(void)({ const Value t112935[] = {P15_56603, Value(78.0), TX(121)}; call(G.plate_7287, undefined, t112935, uint32_t(3)); });
(void)({ const Value t112936 = P15_56603; ({ const Value t112937[] = {({ const Value t112938[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112938, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t112936, NM(129), SITE(74606), t112937, uint32_t(3)); }); });
return undefined;
}
// vannose 14540
Value w8331(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56936 = c[0]; 
(void)({ const Value t114812 = P15_56936; ({ const Value t114813[] = {({ const Value t114814[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114814, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114812, NM(116), SITE(75159), t114813, uint32_t(3)); }); });
(void)({ const Value t114815[] = {P15_56936, ({ const Value t114816[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t114816, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one_488, undefined, t114815, uint32_t(5)); });
(void)({ const Value t114817 = P15_56936; ({ const Value t114818[] = {TX(7132), Value(2.6), TX(70), Value(1.0)}; invoke(t114817, NM(128), SITE(75160), t114818, uint32_t(4)); }); });
Value d_56937 = ({ const Value t114819[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t114819, uint32_t(7)); });
(void)({ const Value t114820 = P15_56936; ({ const Value t114821[] = {d_56937, Value(0.7), TX(123), Value(0.7)}; invoke(t114820, NM(117), SITE(75161), t114821, uint32_t(4)); }); });
(void)({ const Value t114822 = P15_56936; ({ const Value t114823[] = {d_56937, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114822, NM(127), SITE(75162), t114823, uint32_t(4)); }); });
(void)({ const Value t114824 = P15_56936; ({ const Value t114825[] = {({ const Value t114826[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx3_445, undefined, t114826, uint32_t(5)); }), TX(119)}; invoke(t114824, NM(129), SITE(75163), t114825, uint32_t(2)); }); });
(void)({ const Value t114827 = P15_56936; ({ const Value t114828[] = {({ const Value t114829[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx3_445, undefined, t114829, uint32_t(5)); }), TX(118)}; invoke(t114827, NM(129), SITE(75164), t114828, uint32_t(2)); }); });
(void)({ const Value t114830 = P15_56936; ({ const Value t114831[] = {({ const Value t114832[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx3_445, undefined, t114832, uint32_t(5)); }), TX(118)}; invoke(t114830, NM(129), SITE(75165), t114831, uint32_t(2)); }); });
(void)({ const Value t114833[] = {P15_56936}; call(G.drawbar_541, undefined, t114833, uint32_t(1)); });
return undefined;
}
// face 14762
Value w8347(const Call& c) { (void)c;     Value P15_56977 = c[0]; 
(void)({ const Value t115075 = P15_56977; ({ const Value t115076[] = {TX(7148), TX(165), Value(0.92)}; invoke(t115075, NM(116), SITE(75242), t115076, uint32_t(3)); }); });
(void)({ const Value t115077 = P15_56977; ({ const Value t115078[] = {TX(7149), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t115077, NM(116), SITE(75243), t115078, uint32_t(3)); }); });
return undefined;
}
// front 15175
Value w8374(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57073 = c[0]; 
Value sk_57074 = listed({Value(168.0), Value(124.0), Value(96.0)});
if (!truthy(get(get(P15_57073, NM(171), SITE(75472)), NM(172), SITE(75473)))) {
{
(void)({ const Value t115662 = P15_57073; ({ const Value t115663[] = {TX(7189), Value(10.4), sk_57074, Value(1.0)}; invoke(t115662, NM(117), SITE(75474), t115663, uint32_t(4)); }); });
(void)({ const Value t115664 = P15_57073; ({ const Value t115665[] = {TX(7190), Value(10.4), sk_57074, Value(1.0)}; invoke(t115664, NM(117), SITE(75475), t115665, uint32_t(4)); }); });
(void)({ const Value t115666 = P15_57073; ({ const Value t115667[] = {({ const Value t115668[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx3_445, undefined, t115668, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115666, NM(116), SITE(75476), t115667, uint32_t(2)); }); });
(void)({ const Value t115669 = P15_57073; ({ const Value t115670[] = {({ const Value t115671[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115671, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115669, NM(116), SITE(75477), t115670, uint32_t(2)); }); });
(void)({ const Value t115672 = P15_57073; ({ const Value t115673[] = {TX(7191), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115672, NM(117), SITE(75478), t115673, uint32_t(4)); }); });
(void)({ const Value t115674 = P15_57073; ({ const Value t115675[] = {TX(7192), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115674, NM(117), SITE(75479), t115675, uint32_t(4)); }); });
(void)({ const Value t115676[] = {P15_57073, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115676, uint32_t(6)); });
(void)({ const Value t115677 = P15_57073; ({ const Value t115678[] = {TX(7193), Value(0.6), TX(70), Value(0.6)}; invoke(t115677, NM(117), SITE(75480), t115678, uint32_t(4)); }); });
}
}
(void)({ const Value t115679[] = {P15_57073, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115679, uint32_t(4)); });
(void)({ const Value t115680 = P15_57073; ({ const Value t115681[] = {TX(7194), Value(2.2), TX(165), Value(1.0)}; invoke(t115680, NM(128), SITE(75481), t115681, uint32_t(4)); }); });
(void)({ const Value t115682 = P15_57073; ({ const Value t115683[] = {TX(7195), Value(3.6), TX(165), Value(1.0)}; invoke(t115682, NM(117), SITE(75482), t115683, uint32_t(4)); }); });
(void)({ const Value t115684 = P15_57073; ({ const Value t115685[] = {TX(7180), Value(2.8), TX(119), Value(1.0)}; invoke(t115684, NM(117), SITE(75483), t115685, uint32_t(4)); }); });
(void)({ const Value t115686[] = {P15_57073, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(120), Value(7.6), sk_57074}; call(G.arm_550, undefined, t115686, uint32_t(7)); });
(void)({ const Value t115687 = P15_57073; ({ const Value t115688[] = {TX(7196), Value(2.4), TX(119), Value(1.0)}; invoke(t115687, NM(128), SITE(75484), t115688, uint32_t(4)); }); });
(void)({ const Value t115689 = P15_57073; ({ const Value t115690[] = {({ const Value t115691[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov3_446, undefined, t115691, uint32_t(3)); }), TX(70)}; invoke(t115689, NM(116), SITE(75485), t115690, uint32_t(2)); }); });
(void)({ const Value t115692 = P15_57073; ({ const Value t115693[] = {({ const Value t115694[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov3_446, undefined, t115694, uint32_t(3)); }), TX(118)}; invoke(t115692, NM(116), SITE(75486), t115693, uint32_t(2)); }); });
if (truthy(get(get(P15_57073, NM(171), SITE(75487)), NM(66), SITE(75488)))) {
(void)({ const Value t115695 = P15_57073; ({ const Value t115696[] = {({ const Value t115697[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov3_446, undefined, t115697, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t115695, NM(116), SITE(75489), t115696, uint32_t(2)); }); });
}
if (!truthy(get(get(P15_57073, NM(171), SITE(75490)), NM(172), SITE(75491)))) {
{
(void)({ const Value t115698 = P15_57073; ({ const Value t115699[] = {({ const Value t115700[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx3_445, undefined, t115700, uint32_t(5)); }), sk_57074}; invoke(t115698, NM(116), SITE(75492), t115699, uint32_t(2)); }); });
(void)({ const Value t115701 = P15_57073; ({ const Value t115702[] = {({ const Value t115703[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov3_446, undefined, t115703, uint32_t(4)); }), sk_57074}; invoke(t115701, NM(116), SITE(75493), t115702, uint32_t(2)); }); });
(void)({ const Value t115704 = P15_57073; ({ const Value t115705[] = {({ const Value t115706[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx3_445, undefined, t115706, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t115704, NM(116), SITE(75494), t115705, uint32_t(2)); }); });
}
}
(void)f141(P15_57073, 157.0, 1.0);
return undefined;
}
// function 16183
Value w8456(const Call& c) { (void)c;   const Value P15_57262 = c.fn->held_()[0];   
return f132(P15_57262, 124.0, 138.0, 112.0);
}
// bonnet 17599
Value w8512(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57603 = c[0]; 
(void)({ const Value t119636 = P15_57603; ({ const Value t119637[] = {({ const Value t119638[] = {TX(7873)}; call(G.s_576, undefined, t119638, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t119636, NM(116), SITE(76828), t119637, uint32_t(2)); }); });
(void)({ const Value t119639 = P15_57603; ({ const Value t119640[] = {({ const Value t119641[] = {TX(7873)}; call(G.s_576, undefined, t119641, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t119639, NM(127), SITE(76829), t119640, uint32_t(4)); }); });
{ double x_57606 = 6.0;
for (; (x_57606 < 31.0); (void)(x_57606 = (x_57606 + 3.2))) {
(void)({ const Value t119643 = P15_57603; ({ const Value t119644[] = {glue({TX(89), Value(x_57606), TX(7874)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t119643, NM(117), SITE(76830), t119644, uint32_t(4)); }); });
} }
Value Z7_57604 = ({ const Value t119645[] = {TX(7875)}; call(G.s_576, undefined, t119645, uint32_t(1)); });
(void)({ const Value t119646 = P15_57603; ({ const Value t119647[] = {Z7_57604}; invoke(t119646, NM(116), SITE(76831), t119647, uint32_t(1)); }); });
(void)({ const Value t119648 = P15_57603; ({ const Value t119649[] = {Z7_57604, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119648, NM(127), SITE(76832), t119649, uint32_t(4)); }); });
(void)({ const Value t119650 = P15_57603; ({ const Value t119651[] = {Z7_57604, Value(0.35), TX(123), Value(0.7)}; invoke(t119650, NM(117), SITE(76833), t119651, uint32_t(4)); }); });
(void)({ const Value t119652 = P15_57603; ({ const Value t119653[] = {TX(7876), Value(0.8), TX(152), Value(0.9)}; invoke(t119652, NM(117), SITE(76834), t119653, uint32_t(4)); }); });
Value d_57605 = ({ const Value t119654[] = {TX(7877)}; call(G.s_576, undefined, t119654, uint32_t(1)); });
(void)({ const Value t119655 = P15_57603; ({ const Value t119656[] = {d_57605}; invoke(t119655, NM(116), SITE(76835), t119656, uint32_t(1)); }); });
(void)({ const Value t119657 = P15_57603; ({ const Value t119658[] = {d_57605, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119657, NM(127), SITE(76836), t119658, uint32_t(4)); }); });
(void)({ const Value t119659 = P15_57603; ({ const Value t119660[] = {({ const Value t119661[] = {TX(7878)}; call(G.s_576, undefined, t119661, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t119659, NM(117), SITE(76837), t119660, uint32_t(4)); }); });
return undefined;
}
// bezierCurveTo 18515
Value w8543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57839 = c[0]; Value b_57840 = c[1]; Value c2_57841 = c[2]; Value d_57842 = c[3]; Value x_57843 = c[4]; Value y_57844 = c[5]; 
const Value t121268 = listOf(get(self, NM(81), SITE(77414))); Value X_57845 = element(t121268, 0.0); Value Y_57846 = element(t121268, 1.0);
{ double e_57847 = 1.0;
for (; (e_57847 <= 16.0); (e_57847 = (e_57847 + 1.0))) {
{
double t_57848 = (e_57847 / 16.0); double u_57849 = (1.0 - t_57848);
(void)({ const Value t121270 = get(self, NM(779), SITE(77415)); ({ const Value t121271[] = {listed({Value(({ double t121274 = ({ double t121273 = ({ double t121272 = (((u_57849 * u_57849) * u_57849) * num(X_57845)); (t121272 + ((((3.0 * u_57849) * u_57849) * t_57848) * num(a2_57839))); }); (t121273 + ((((3.0 * u_57849) * t_57848) * t_57848) * num(c2_57841))); }); (t121274 + (((t_57848 * t_57848) * t_57848) * num(x_57843))); })), Value(({ double t121277 = ({ double t121276 = ({ double t121275 = (((u_57849 * u_57849) * u_57849) * num(Y_57846)); (t121275 + ((((3.0 * u_57849) * u_57849) * t_57848) * num(b_57840))); }); (t121276 + ((((3.0 * u_57849) * t_57848) * t_57848) * num(d_57842))); }); (t121277 + (((t_57848 * t_57848) * t_57848) * num(y_57844))); }))})}; invoke(t121270, NM(2), SITE(77416), t121271, uint32_t(1)); }); });
}
} }
return undefined;
}
// run 19338
Value w8553(const Call& c) { (void)c;     Value P15_57882 = c[0]; 
return Value(function(w8554, "", 1, {P15_57882}, 2));
}
// rear 26338
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58600 = c[0]; 
(void)({ const Value t124178 = P15_58600; ({ const Value t124179[] = {({ const Value t124180[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t124180, uint32_t(4)); }), TX(70)}; invoke(t124178, NM(116), SITE(78596), t124179, uint32_t(2)); }); });
(void)({ const Value t124181 = P15_58600; ({ const Value t124182[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t124181, NM(150), SITE(78597), t124182, uint32_t(3)); }); });
(void)({ const Value t124183 = P15_58600; ({ const Value t124184[] = {({ const Value t124185[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t124185, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t124183, NM(127), SITE(78598), t124184, uint32_t(4)); }); });
(void)({ const Value t124186[] = {P15_58600, ({ const Value t124187[] = {G.E58r_765}; call(G.half_737, undefined, t124187, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint_744, undefined, t124186, uint32_t(6)); });
(void)({ const Value t124188 = P15_58600; ({ const Value t124189[] = {({ const Value t124190[] = {TX(8520)}; call(G.run2_740, undefined, t124190, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t124188, NM(128), SITE(78599), t124189, uint32_t(4)); }); });
(void)({ const Value t124191 = P15_58600; ({ const Value t124192[] = {({ const Value t124193[] = {TX(8521)}; call(G.shut_739, undefined, t124193, uint32_t(1)); }), TX(70), Value(0.5)}; invoke(t124191, NM(129), SITE(78600), t124192, uint32_t(3)); }); });
(void)({ const Value t124194[] = {P15_58600, ({ const Value t124195[] = {TX(8522)}; call(G.half_737, undefined, t124195, uint32_t(1)); }), ({ const Value t124196[] = {TX(8523)}; call(G.half_737, undefined, t124196, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane2_746, undefined, t124194, uint32_t(5)); });
(void)({ const Value t124197 = P15_58600; ({ const Value t124198[] = {({ const Value t124199[] = {TX(8524)}; call(G.half_737, undefined, t124199, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t124197, NM(116), SITE(78601), t124198, uint32_t(2)); }); });
(void)({ const Value t124200 = P15_58600; ({ const Value t124201[] = {({ const Value t124202[] = {TX(8525)}; call(G.arch_738, undefined, t124202, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t124200, NM(117), SITE(78602), t124201, uint32_t(4)); }); });
(void)({ const Value t124203 = P15_58600; ({ const Value t124204[] = {({ const Value t124205[] = {TX(8526)}; call(G.shut_739, undefined, t124205, uint32_t(1)); }), TX(70)}; invoke(t124203, NM(116), SITE(78603), t124204, uint32_t(2)); }); });
(void)({ const Value t124206 = P15_58600; ({ const Value t124207[] = {({ const Value t124208[] = {TX(8527)}; call(G.shut_739, undefined, t124208, uint32_t(1)); }), TX(70)}; invoke(t124206, NM(129), SITE(78604), t124207, uint32_t(2)); }); });
(void)({ const Value t124209 = P15_58600; ({ const Value t124210[] = {({ const Value t124211[] = {TX(8528)}; call(G.half_737, undefined, t124211, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t124209, NM(127), SITE(78605), t124210, uint32_t(4)); }); });
for (Walk t124212(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t124212.next();) { Value y_58601 = t124212.now();
(void)({ const Value t124213 = P15_58600; ({ const Value t124214[] = {glue({TX(8529), y_58601, TX(8530)}), Value(0.4), TX(70), Value(0.75)}; invoke(t124213, NM(117), SITE(78606), t124214, uint32_t(4)); }); });
}
(void)({ const Value t124215 = P15_58600; ({ const Value t124216[] = {({ const Value t124217[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t124217, uint32_t(3)); }), TX(70)}; invoke(t124215, NM(116), SITE(78607), t124216, uint32_t(2)); }); });
(void)({ const Value t124218 = P15_58600; ({ const Value t124219[] = {({ const Value t124220[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t124220, uint32_t(3)); }), Value(0.35), TX(129), Value(0.6)}; invoke(t124218, NM(117), SITE(78608), t124219, uint32_t(4)); }); });
(void)({ const Value t124221 = P15_58600; ({ const Value t124222[] = {TX(143), ({ const Value t124223[] = {TX(8531)}; call(G.shut_739, undefined, t124223, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t124221, NM(133), SITE(78609), t124222, uint32_t(3)); }); });
(void)({ const Value t124224 = P15_58600; ({ const Value t124225[] = {TX(60), ({ const Value t124226[] = {TX(8532)}; call(G.shut_739, undefined, t124226, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t124224, NM(133), SITE(78610), t124225, uint32_t(3)); }); });
(void)({ const Value t124227 = P15_58600; ({ const Value t124228[] = {TX(144), ({ const Value t124229[] = {TX(8533)}; call(G.shut_739, undefined, t124229, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t124227, NM(133), SITE(78611), t124228, uint32_t(3)); }); });
(void)({ const Value t124230 = P15_58600; ({ const Value t124231[] = {({ const Value t124232[] = {TX(8534)}; call(G.shut_739, undefined, t124232, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t124230, NM(129), SITE(78612), t124231, uint32_t(2)); }); });
for (Walk t124233(listed({Value(57.2), Value(62.6), Value(65.0)})); t124233.next();) { Value y_58602 = t124233.now();
(void)({ const Value t124234 = P15_58600; ({ const Value t124235[] = {glue({TX(8535), y_58602, TX(8536)}), Value(0.25), TX(70), Value(0.4)}; invoke(t124234, NM(128), SITE(78613), t124235, uint32_t(4)); }); });
}
(void)({ const Value t124236 = P15_58600; ({ const Value t124237[] = {({ const Value t124238[] = {TX(8537)}; call(G.shut_739, undefined, t124238, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t124236, NM(135), SITE(78614), t124237, uint32_t(4)); }); });
(void)({ const Value t124239 = P15_58600; ({ const Value t124240[] = {({ const Value t124241[] = {TX(8538)}; call(G.shut_739, undefined, t124241, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t124239, NM(129), SITE(78615), t124240, uint32_t(2)); }); });
(void)({ const Value t124242 = P15_58600; ({ const Value t124243[] = {({ const Value t124244[] = {TX(8539)}; call(G.half_737, undefined, t124244, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t124242, NM(127), SITE(78616), t124243, uint32_t(4)); }); });
(void)({ const Value t124245 = P15_58600; ({ const Value t124246[] = {({ const Value t124247[] = {TX(8540)}; call(G.arch_738, undefined, t124247, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124245, NM(117), SITE(78617), t124246, uint32_t(4)); }); });
(void)({ const Value t124248 = P15_58600; ({ const Value t124249[] = {({ const Value t124250[] = {TX(8541)}; call(G.arch_738, undefined, t124250, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t124248, NM(117), SITE(78618), t124249, uint32_t(4)); }); });
(void)({ const Value t124251 = P15_58600; ({ const Value t124252[] = {({ const Value t124253[] = {TX(8542)}; call(G.arch_738, undefined, t124253, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124251, NM(117), SITE(78619), t124252, uint32_t(4)); }); });
(void)({ const Value t124254 = P15_58600; ({ const Value t124255[] = {({ const Value t124256[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box4_742, undefined, t124256, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t124254, NM(129), SITE(78620), t124255, uint32_t(3)); }); });
(void)({ const Value t124257 = P15_58600; ({ const Value t124258[] = {({ const Value t124259[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t124259, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t124257, NM(129), SITE(78621), t124258, uint32_t(2)); }); });
(void)({ const Value t124260 = P15_58600; ({ const Value t124261[] = {({ const Value t124262[] = {TX(8543)}; call(G.half_737, undefined, t124262, uint32_t(1)); }), TX(70), Value(0.45)}; invoke(t124260, NM(116), SITE(78622), t124261, uint32_t(3)); }); });
(void)({ const Value t124263 = P15_58600; ({ const Value t124264[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t124263, NM(136), SITE(78623), t124264, uint32_t(4)); }); });
(void)({ const Value t124265 = P15_58600; ({ const Value t124266[] = {({ const Value t124267[] = {TX(8544)}; call(G.arch_738, undefined, t124267, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t124265, NM(117), SITE(78624), t124266, uint32_t(4)); }); });
(void)({ const Value t124268 = P15_58600; ({ const Value t124269[] = {({ const Value t124270[] = {TX(8545)}; call(G.shut_739, undefined, t124270, uint32_t(1)); }), TX(70)}; invoke(t124268, NM(116), SITE(78625), t124269, uint32_t(2)); }); });
(void)({ const Value t124271 = P15_58600; ({ const Value t124272[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t124271, NM(153), SITE(78626), t124272, uint32_t(5)); }); });
(void)({ const Value t124273 = P15_58600; ({ const Value t124274[] = {({ const Value t124275[] = {TX(8546)}; call(G.run2_740, undefined, t124275, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124273, NM(128), SITE(78627), t124274, uint32_t(4)); }); });
return undefined;
}
// rear 26903
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58679 = c[0]; 
Value st6_58680 = ({ const Value t125388[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box4_742, undefined, t125388, uint32_t(4)); });
(void)({ const Value t125389 = P15_58679; ({ const Value t125390[] = {st6_58680, TX(116)}; invoke(t125389, NM(129), SITE(78987), t125390, uint32_t(2)); }); });
(void)({ const Value t125391 = P15_58679; ({ const Value t125392[] = {({ const Value t125393[] = {TX(8775)}; call(G.shut_739, undefined, t125393, uint32_t(1)); }), TX(116)}; invoke(t125391, NM(129), SITE(78988), t125392, uint32_t(2)); }); });
(void)({ const Value t125394[] = {P15_58679, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME2_755, undefined, t125394, uint32_t(5)); });
(void)({ const Value t125395 = P15_58679; ({ const Value t125396[] = {({ const Value t125397[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov4_741, undefined, t125397, uint32_t(4)); }), TX(70)}; invoke(t125395, NM(129), SITE(78989), t125396, uint32_t(2)); }); });
(void)({ const Value t125398 = P15_58679; ({ const Value t125399[] = {({ const Value t125400[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov4_741, undefined, t125400, uint32_t(4)); }), Value(0.8), TX(128), Value(0.9)}; invoke(t125398, NM(128), SITE(78990), t125399, uint32_t(4)); }); });
(void)({ const Value t125401 = P15_58679; ({ const Value t125402[] = {TX(8776), Value(1.8), TX(116), Value(1.0)}; invoke(t125401, NM(128), SITE(78991), t125402, uint32_t(4)); }); });
(void)({ const Value t125403 = P15_58679; ({ const Value t125404[] = {TX(8777), Value(1.8), TX(116), Value(1.0)}; invoke(t125403, NM(128), SITE(78992), t125404, uint32_t(4)); }); });
(void)({ const Value t125405 = P15_58679; ({ const Value t125406[] = {({ const Value t125407[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125407, uint32_t(5)); }), TX(116)}; invoke(t125405, NM(129), SITE(78993), t125406, uint32_t(2)); }); });
(void)({ const Value t125408 = P15_58679; ({ const Value t125409[] = {({ const Value t125410[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box4_742, undefined, t125410, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t125408, NM(135), SITE(78994), t125409, uint32_t(4)); }); });
(void)({ const Value t125411 = P15_58679; ({ const Value t125412[] = {({ const Value t125413[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125413, uint32_t(5)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t125411, NM(128), SITE(78995), t125412, uint32_t(4)); }); });
(void)({ const Value t125414 = P15_58679; ({ const Value t125415[] = {({ const Value t125416[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box4_742, undefined, t125416, uint32_t(4)); }), TX(70)}; invoke(t125414, NM(116), SITE(78996), t125415, uint32_t(2)); }); });
(void)({ const Value t125417 = P15_58679; ({ const Value t125418[] = {({ const Value t125419[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box4_742, undefined, t125419, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125417, NM(116), SITE(78997), t125418, uint32_t(2)); }); });
(void)({ const Value t125420 = P15_58679; ({ const Value t125421[] = {({ const Value t125422[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_741, undefined, t125422, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t125420, NM(127), SITE(78998), t125421, uint32_t(4)); }); });
(void)({ const Value t125423 = P15_58679; ({ const Value t125424[] = {({ const Value t125425[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_741, undefined, t125425, uint32_t(3)); }), Value(0.6), TX(70), Value(0.8)}; invoke(t125423, NM(117), SITE(78999), t125424, uint32_t(4)); }); });
(void)({ const Value t125426 = P15_58679; ({ const Value t125427[] = {({ const Value t125428[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov4_741, undefined, t125428, uint32_t(3)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t125426, NM(117), SITE(79000), t125427, uint32_t(4)); }); });
(void)({ const Value t125429 = P15_58679; ({ const Value t125430[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t125429, NM(150), SITE(79001), t125430, uint32_t(3)); }); });
(void)({ const Value t125431 = P15_58679; ({ const Value t125432[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t125431, NM(150), SITE(79002), t125432, uint32_t(3)); }); });
Value b_58681 = ({ const Value t125433[] = {G.E15_775}; call(G.half_737, undefined, t125433, uint32_t(1)); });
(void)({ const Value t125434 = P15_58679; ({ const Value t125435[] = {b_58681}; invoke(t125434, NM(116), SITE(79003), t125435, uint32_t(1)); }); });
(void)({ const Value t125436 = P15_58679; ({ const Value t125437[] = {b_58681, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1974), Value(0.65)}), listed({Value(0.12), TX(1974), Value(0.2)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t125436, NM(127), SITE(79004), t125437, uint32_t(4)); }); });
(void)({ const Value t125438 = P15_58679; ({ const Value t125439[] = {b_58681, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1974), Value(0.72)}), listed({Value(0.05), TX(1974), Value(0.3)}), listed({Value(0.11), TX(1974), Value(0.0)}), listed({Value(0.89), TX(1974), Value(0.0)}), listed({Value(0.95), TX(1974), Value(0.3)}), listed({Value(1.0), TX(1974), Value(0.72)})})}; invoke(t125438, NM(131), SITE(79005), t125439, uint32_t(4)); }); });
(void)({ const Value t125440 = P15_58679; ({ const Value t125441[] = {b_58681, Value(0.9), TX(123), Value(0.75)}; invoke(t125440, NM(117), SITE(79006), t125441, uint32_t(4)); }); });
(void)({ const Value t125442 = P15_58679; ({ const Value t125443[] = {({ const Value t125444[] = {TX(8778)}; call(G.arch_738, undefined, t125444, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t125442, NM(117), SITE(79007), t125443, uint32_t(4)); }); });
(void)({ const Value t125445 = P15_58679; ({ const Value t125446[] = {({ const Value t125447[] = {TX(8779)}; call(G.run2_740, undefined, t125447, uint32_t(1)); }), Value(0.5), TX(123), Value(0.45)}; invoke(t125445, NM(128), SITE(79008), t125446, uint32_t(4)); }); });
{ double x_58684 = 6.0;
for (; (x_58684 < 102.0); (void)(x_58684 = (x_58684 + 9.6))) {
(void)({ const Value t125449 = P15_58679; ({ const Value t125450[] = {glue({TX(89), ({ const Value t125451[] = {Value(x_58684)}; call(G.R_733, undefined, t125451, uint32_t(1)); }), TX(8780)}), Value(1.0), TX(123), Value(0.4)}; invoke(t125449, NM(128), SITE(79009), t125450, uint32_t(4)); }); });
} }
Value d_58682 = ({ const Value t125452[] = {TX(8781)}; call(G.half_737, undefined, t125452, uint32_t(1)); });
(void)({ const Value t125453 = P15_58679; ({ const Value t125454[] = {d_58682, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125453, NM(116), SITE(79010), t125454, uint32_t(2)); }); });
(void)({ const Value t125455 = P15_58679; ({ const Value t125456[] = {d_58682, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125455, NM(127), SITE(79011), t125456, uint32_t(4)); }); });
(void)({ const Value t125457 = P15_58679; ({ const Value t125458[] = {({ const Value t125459[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125459, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125457, NM(116), SITE(79012), t125458, uint32_t(2)); }); });
(void)({ const Value t125460 = P15_58679; ({ const Value t125461[] = {({ const Value t125462[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125462, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125460, NM(127), SITE(79013), t125461, uint32_t(4)); }); });
(void)({ const Value t125463 = P15_58679; ({ const Value t125464[] = {({ const Value t125465[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125465, uint32_t(5)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t125463, NM(117), SITE(79014), t125464, uint32_t(4)); }); });
(void)({ const Value t125466 = P15_58679; ({ const Value t125467[] = {TX(8782), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t125466, NM(128), SITE(79015), t125467, uint32_t(4)); }); });
Value f3_58683 = ({ const Value t125468[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box4_742, undefined, t125468, uint32_t(5)); });
(void)({ const Value t125469 = P15_58679; ({ const Value t125470[] = {f3_58683, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t125469, NM(129), SITE(79016), t125470, uint32_t(2)); }); });
(void)({ const Value t125471 = P15_58679; ({ const Value t125472[] = {f3_58683, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125471, NM(135), SITE(79017), t125472, uint32_t(4)); }); });
(void)({ const Value t125473 = P15_58679; ({ const Value t125474[] = {f3_58683, Value(0.6), TX(70), Value(0.8)}; invoke(t125473, NM(128), SITE(79018), t125474, uint32_t(4)); }); });
(void)({ const Value t125475 = P15_58679; ({ const Value t125476[] = {({ const Value t125477[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box4_742, undefined, t125477, uint32_t(5)); }), TX(128)}; invoke(t125475, NM(129), SITE(79019), t125476, uint32_t(2)); }); });
(void)({ const Value t125478 = P15_58679; ({ const Value t125479[] = {({ const Value t125480[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box4_742, undefined, t125480, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125478, NM(135), SITE(79020), t125479, uint32_t(4)); }); });
(void)({ const Value t125481 = P15_58679; ({ const Value t125482[] = {({ const Value t125483[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box4_742, undefined, t125483, uint32_t(5)); }), TX(70)}; invoke(t125481, NM(129), SITE(79021), t125482, uint32_t(2)); }); });
(void)({ const Value t125484 = P15_58679; ({ const Value t125485[] = {TX(144), ({ const Value t125486[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125486, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t125484, NM(133), SITE(79022), t125485, uint32_t(3)); }); });
(void)({ const Value t125487 = P15_58679; ({ const Value t125488[] = {TX(143), ({ const Value t125489[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125489, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125487, NM(133), SITE(79023), t125488, uint32_t(3)); }); });
(void)({ const Value t125490[] = {P15_58679, ({ const Value t125491[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125491, uint32_t(3)); })}; call(G.redTurn_753, undefined, t125490, uint32_t(2)); });
(void)({ const Value t125492 = P15_58679; ({ const Value t125493[] = {TX(60), ({ const Value t125494[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125494, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125492, NM(133), SITE(79024), t125493, uint32_t(3)); }); });
(void)({ const Value t125495 = P15_58679; ({ const Value t125496[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t125495, NM(136), SITE(79025), t125496, uint32_t(4)); }); });
return undefined;
}
// function 27377
Value w8812(const Call& c) { (void)c;     Value v_58803 = c[0]; 
return element(v_58803, 0.0);
}
// front 27783
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58917 = c[0]; 
(void)({ const Value t126541[] = {P15_58917, glue({TX(8918)})}; call(G.draw_786, undefined, t126541, uint32_t(2)); });
{ double y_58918 = 72.0;
for (; (y_58918 < 90.0); (void)(y_58918 = (y_58918 + 2.0))) {
(void)({ const Value t126543 = P15_58917; ({ const Value t126544[] = {glue({TX(8919), Value(y_58918), TX(7341), ({ const Value t126545[] = {Value((12.6 + ((y_58918 - 72.0) * 0.15)))}; call(G.R2_778, undefined, t126545, uint32_t(1)); })}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t126543, NM(128), SITE(79434), t126544, uint32_t(4)); }); });
} }
(void)({ const Value t126546[] = {P15_58917, glue({TX(8920)})}; call(G.draw_786, undefined, t126546, uint32_t(2)); });
(void)({ const Value t126547[] = {P15_58917, Value(35.5), Value(8.4), Value(3.0)}; call(G.tyre2_788, undefined, t126547, uint32_t(4)); });
(void)({ const Value t126548[] = {P15_58917, Value(5.8), Value(35.5), Value(11.5)}; call(G.disc_791, undefined, t126548, uint32_t(4)); });
(void)({ const Value t126549[] = {P15_58917, glue({TX(8921)})}; call(G.draw_786, undefined, t126549, uint32_t(2)); });
{ double y_58919 = 59.0;
for (; (y_58919 < 90.0); (void)(y_58919 = (y_58919 + 2.3))) {
(void)({ const Value t126551 = P15_58917; ({ const Value t126552[] = {glue({TX(8922), ({ const Value t126553[] = {Value(y_58919)}; call(G.R2_778, undefined, t126553, uint32_t(1)); }), TX(8923)}), Value(0.6), TX(70), Value(0.5)}; invoke(t126551, NM(128), SITE(79435), t126552, uint32_t(4)); }); });
} }
(void)({ const Value t126554[] = {P15_58917, glue({TX(8924)})}; call(G.draw_786, undefined, t126554, uint32_t(2)); });
for (Walk t126555(listed({Value((-4.8)), Value((-2.4)), Value(0.0), Value(2.4), Value(4.8)})); t126555.next();) { Value x_58920 = t126555.now();
(void)({ const Value t126556 = P15_58917; ({ const Value t126557[] = {glue({TX(89), x_58920, TX(8925)}), Value(0.25), TX(119), Value(0.4)}; invoke(t126556, NM(117), SITE(79436), t126557, uint32_t(4)); }); });
}
(void)({ const Value t126558 = P15_58917; ({ const Value t126559[] = {({ const Value t126560[] = {TX(8926)}; call(G.half_737, undefined, t126560, uint32_t(1)); }), Value(105.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126558, NM(127), SITE(79437), t126559, uint32_t(4)); }); });
return undefined;
}
// bonnet 29208
Value w8899(const Call& c) { (void)c;     Value P15_59225 = c[0]; 
(void)({ const Value t128522 = P15_59225; ({ const Value t128523[] = {TX(9338), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128522, NM(127), SITE(80190), t128523, uint32_t(4)); }); });
(void)({ const Value t128524 = P15_59225; ({ const Value t128525[] = {TX(9339), Value(0.4), TX(123), Value(0.6)}; invoke(t128524, NM(117), SITE(80191), t128525, uint32_t(4)); }); });
return undefined;
}
// knob 29821
Value w8939(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59446 = c[0]; Value x_59447 = c[1]; Value y_59448 = c[2]; Value r4_59449 = c[3]; Value t129581 = c[4]; if (t129581.undef()) t129581 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_59450 = t129581; 
(void)({ const Value t129582 = P15_59446; ({ const Value t129583[] = {({ const Value t129584[] = {x_59447, y_59448, r4_59449}; call(G.el_838, undefined, t129584, uint32_t(3)); }), TX(70)}; invoke(t129582, NM(116), SITE(80617), t129583, uint32_t(2)); }); });
(void)({ const Value t129585 = P15_59446; ({ const Value t129586[] = {({ const Value t129587[] = {x_59447, y_59448, Value((num(r4_59449) * 0.8))}; call(G.el_838, undefined, t129587, uint32_t(3)); }), col_59450}; invoke(t129585, NM(116), SITE(80618), t129586, uint32_t(2)); }); });
(void)({ const Value t129588 = P15_59446; ({ const Value t129589[] = {glue({TX(89), x_59447, TX(1), add(y_59448, Value((num(r4_59449) * 0.2))), TX(69), x_59447, TX(1), add(y_59448, Value((num(r4_59449) * 0.75)))}), Value((num(r4_59449) * 0.18)), TX(152), Value(0.8)}; invoke(t129588, NM(117), SITE(80619), t129589, uint32_t(4)); }); });
return undefined;
}
// dash 29973
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59496 = c[0]; 
(void)({ const Value t129847[] = {P15_59496, TX(9593), Value((-27.0)), Value((-14.4))}; call(G.lid2_849, undefined, t129847, uint32_t(4)); });
(void)({ const Value t129848 = P15_59496; ({ const Value t129849[] = {TX(9594), TX(70)}; invoke(t129848, NM(116), SITE(80718), t129849, uint32_t(2)); }); });
(void)({ const Value t129850 = P15_59496; ({ const Value t129851[] = {TX(9595), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t129850, NM(127), SITE(80719), t129851, uint32_t(4)); }); });
(void)({ const Value t129852[] = {P15_59496, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_846, undefined, t129852, uint32_t(6)); });
(void)({ const Value t129853 = P15_59496; ({ const Value t129854[] = {TX(9596), Value(0.5), TX(70), Value(0.8)}; invoke(t129853, NM(117), SITE(80720), t129854, uint32_t(4)); }); });
(void)({ const Value t129855[] = {P15_59496, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_847, undefined, t129855, uint32_t(4)); });
(void)({ const Value t129856 = P15_59496; ({ const Value t129857[] = {TX(9597), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t129856, NM(116), SITE(80721), t129857, uint32_t(2)); }); });
(void)({ const Value t129858 = P15_59496; ({ const Value t129859[] = {TX(9598), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t129858, NM(117), SITE(80722), t129859, uint32_t(4)); }); });
(void)({ const Value t129860[] = {P15_59496, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129860, uint32_t(6)); });
(void)({ const Value t129861[] = {P15_59496, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129861, uint32_t(6)); });
(void)({ const Value t129862 = P15_59496; ({ const Value t129863[] = {({ const Value t129864[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129864, uint32_t(5)); }), TX(70)}; invoke(t129862, NM(116), SITE(80723), t129863, uint32_t(2)); }); });
(void)({ const Value t129865 = P15_59496; ({ const Value t129866[] = {({ const Value t129867[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t129867, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t129865, NM(116), SITE(80724), t129866, uint32_t(3)); }); });
(void)({ const Value t129868 = P15_59496; ({ const Value t129869[] = {({ const Value t129870[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129870, uint32_t(5)); }), TX(70)}; invoke(t129868, NM(116), SITE(80725), t129869, uint32_t(2)); }); });
for (Walk t129871(listed({Value(53.0), Value(55.6), Value(58.2)})); t129871.next();) { Value x_59497 = t129871.now();
for (Walk t129872(listed({Value((-37.8)), Value((-35.6))})); t129872.next();) { Value y_59498 = t129872.now();
(void)({ const Value t129873 = P15_59496; ({ const Value t129874[] = {({ const Value t129875[] = {x_59497, y_59498, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t129875, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t129873, NM(116), SITE(80726), t129874, uint32_t(2)); }); });
}
}
for (Walk t129876(listed({Value(33.6), Value(45.0), Value(56.4)})); t129876.next();) { Value x_59499 = t129876.now();
(void)({ const Value t129877[] = {P15_59496, x_59499, Value((-44.6)), Value(2.8)}; call(G.knob_847, undefined, t129877, uint32_t(4)); });
}
(void)({ const Value t129878 = P15_59496; ({ const Value t129879[] = {TX(9599), Value(0.5), TX(70), Value(0.8)}; invoke(t129878, NM(117), SITE(80727), t129879, uint32_t(4)); }); });
(void)({ const Value t129880[] = {P15_59496, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_846, undefined, t129880, uint32_t(6)); });
(void)({ const Value t129881[] = {P15_59496, Value(34.0), Value(17.6)}; call(G.mirror2_850, undefined, t129881, uint32_t(3)); });
return undefined;
}
// dash 34185
Value w9101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60515 = c[0]; 
(void)({ const Value t137332 = P15_60515; ({ const Value t137333[] = {({ const Value t137334[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box4_742, undefined, t137334, uint32_t(5)); }), TX(70)}; invoke(t137332, NM(116), SITE(83539), t137333, uint32_t(2)); }); });
(void)({ const Value t137335 = P15_60515; ({ const Value t137336[] = {({ const Value t137337[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box4_742, undefined, t137337, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t137335, NM(127), SITE(83540), t137336, uint32_t(4)); }); });
(void)({ const Value t137338 = P15_60515; ({ const Value t137339[] = {({ const Value t137340[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t137340, uint32_t(4)); }), TX(70)}; invoke(t137338, NM(116), SITE(83541), t137339, uint32_t(2)); }); });
Value T6_60516 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K2_60517 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_60518 = ({ const Value t137341[] = {TX(11046)}; call(G.shut_739, undefined, t137341, uint32_t(1)); });
(void)({ const Value t137342 = P15_60515; ({ const Value t137343[] = {d_60518, K2_60517}; invoke(t137342, NM(116), SITE(83542), t137343, uint32_t(2)); }); });
(void)({ const Value t137344 = P15_60515; ({ const Value t137345[] = {d_60518, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t137344, NM(127), SITE(83543), t137345, uint32_t(4)); }); });
for (Walk t137346(listed({Value(58.0), Value(78.0), Value(98.0)})); t137346.next();) { Value x_60522 = t137346.now();
{
(void)({ const Value t137347 = P15_60515; ({ const Value t137348[] = {({ const Value t137349[] = {x_60522, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box4_742, undefined, t137349, uint32_t(5)); }), TX(70)}; invoke(t137347, NM(116), SITE(83544), t137348, uint32_t(2)); }); });
(void)({ const Value t137350 = P15_60515; ({ const Value t137351[] = {glue({TX(89), x_60522, TX(11047), add(x_60522, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t137350, NM(117), SITE(83545), t137351, uint32_t(4)); }); });
}
}
Value L5_60519 = ({ const Value t137352[] = {TX(11048)}; call(G.shut_739, undefined, t137352, uint32_t(1)); });
(void)({ const Value t137353 = P15_60515; ({ const Value t137354[] = {L5_60519, T6_60516}; invoke(t137353, NM(116), SITE(83546), t137354, uint32_t(2)); }); });
(void)({ const Value t137355 = P15_60515; ({ const Value t137356[] = {L5_60519, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t137355, NM(127), SITE(83547), t137356, uint32_t(4)); }); });
(void)({ const Value t137357 = P15_60515; ({ const Value t137358[] = {({ const Value t137359[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box4_742, undefined, t137359, uint32_t(5)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137357, NM(117), SITE(83548), t137358, uint32_t(4)); }); });
(void)({ const Value t137360 = P15_60515; ({ const Value t137361[] = {TX(11049), Value(0.5), TX(70), Value(0.7)}; invoke(t137360, NM(117), SITE(83549), t137361, uint32_t(4)); }); });
(void)({ const Value t137362[] = {P15_60515, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t137362, uint32_t(7)); });
(void)({ const Value t137363 = P15_60515; ({ const Value t137364[] = {({ const Value t137365[] = {TX(11050)}; call(G.shut_739, undefined, t137365, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t137363, NM(116), SITE(83550), t137364, uint32_t(2)); }); });
(void)({ const Value t137366 = P15_60515; ({ const Value t137367[] = {({ const Value t137368[] = {TX(11051)}; call(G.shut_739, undefined, t137368, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t137366, NM(116), SITE(83551), t137367, uint32_t(2)); }); });
(void)({ const Value t137369 = P15_60515; ({ const Value t137370[] = {({ const Value t137371[] = {TX(11052)}; call(G.shut_739, undefined, t137371, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T6_60516})})}; invoke(t137369, NM(127), SITE(83552), t137370, uint32_t(4)); }); });
(void)({ const Value t137372[] = {P15_60515, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_750, undefined, t137372, uint32_t(7)); });
Value H7_60520 = ({ const Value t137373[] = {TX(11053)}; call(G.shut_739, undefined, t137373, uint32_t(1)); });
(void)({ const Value t137374 = P15_60515; ({ const Value t137375[] = {H7_60520, K2_60517}; invoke(t137374, NM(116), SITE(83553), t137375, uint32_t(2)); }); });
(void)({ const Value t137376 = P15_60515; ({ const Value t137377[] = {H7_60520, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t137376, NM(127), SITE(83554), t137377, uint32_t(4)); }); });
(void)({ const Value t137378 = P15_60515; ({ const Value t137379[] = {({ const Value t137380[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t137380, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t137378, NM(116), SITE(83555), t137379, uint32_t(2)); }); });
(void)({ const Value t137381 = P15_60515; ({ const Value t137382[] = {({ const Value t137383[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box4_742, undefined, t137383, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t137381, NM(117), SITE(83556), t137382, uint32_t(4)); }); });
(void)({ const Value t137384 = P15_60515; ({ const Value t137385[] = {({ const Value t137386[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t137386, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137384, NM(117), SITE(83557), t137385, uint32_t(4)); }); });
(void)({ const Value t137387 = P15_60515; ({ const Value t137388[] = {({ const Value t137389[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t137389, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t137387, NM(116), SITE(83558), t137388, uint32_t(2)); }); });
(void)({ const Value t137390 = P15_60515; ({ const Value t137391[] = {({ const Value t137392[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t137392, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t137390, NM(116), SITE(83559), t137391, uint32_t(2)); }); });
for (Walk t137393(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t137393.next();) { const Value t137394 = listOf(t137393.now()); Value x_60523 = element(t137394, 0.0); Value c2_60524 = element(t137394, 1.0);
(void)({ const Value t137395 = P15_60515; ({ const Value t137396[] = {({ const Value t137397[] = {x_60523, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t137397, uint32_t(5)); }), c2_60524, Value(0.75)}; invoke(t137395, NM(116), SITE(83560), t137396, uint32_t(3)); }); });
}
(void)({ const Value t137398 = P15_60515; ({ const Value t137399[] = {({ const Value t137400[] = {TX(11054)}; call(G.shut_739, undefined, t137400, uint32_t(1)); }), T6_60516}; invoke(t137398, NM(116), SITE(83561), t137399, uint32_t(2)); }); });
(void)({ const Value t137401 = P15_60515; ({ const Value t137402[] = {({ const Value t137403[] = {TX(11054)}; call(G.shut_739, undefined, t137403, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t137401, NM(127), SITE(83562), t137402, uint32_t(4)); }); });
for (Walk t137404(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t137404.next();) { const Value t137405 = listOf(t137404.now()); Value k_60525 = element(t137405, 0.0); Value c2_60526 = element(t137405, 1.0);
(void)({ const Value t137406 = P15_60515; ({ const Value t137407[] = {({ const Value t137408[] = {k_60525, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137408, uint32_t(5)); }), c2_60526}; invoke(t137406, NM(116), SITE(83563), t137407, uint32_t(2)); }); });
}
(void)({ const Value t137409 = P15_60515; ({ const Value t137410[] = {({ const Value t137411[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t137411, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137409, NM(116), SITE(83564), t137410, uint32_t(2)); }); });
(void)({ const Value t137412 = P15_60515; ({ const Value t137413[] = {({ const Value t137414[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t137414, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t137412, NM(116), SITE(83565), t137413, uint32_t(3)); }); });
for (Walk t137415(listed({Value(50.6), Value(65.4)})); t137415.next();) { Value x_60527 = t137415.now();
(void)({ const Value t137416 = P15_60515; ({ const Value t137417[] = {({ const Value t137418[] = {x_60527, Value((-41.4)), Value(1.3)}; call(G.ov4_741, undefined, t137418, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137416, NM(116), SITE(83566), t137417, uint32_t(2)); }); });
}
Value C7_60521 = ({ const Value t137419[] = {TX(11055)}; call(G.shut_739, undefined, t137419, uint32_t(1)); });
(void)({ const Value t137420 = P15_60515; ({ const Value t137421[] = {C7_60521, T6_60516}; invoke(t137420, NM(116), SITE(83567), t137421, uint32_t(2)); }); });
(void)({ const Value t137422 = P15_60515; ({ const Value t137423[] = {C7_60521, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137422, NM(127), SITE(83568), t137423, uint32_t(4)); }); });
(void)({ const Value t137424 = P15_60515; ({ const Value t137425[] = {({ const Value t137426[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box4_742, undefined, t137426, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137424, NM(116), SITE(83569), t137425, uint32_t(2)); }); });
{ double k_60528 = 0.0;
for (; (k_60528 < 5.0); (k_60528 = (k_60528 + 1.0))) {
(void)({ const Value t137428 = P15_60515; ({ const Value t137429[] = {({ const Value t137430[] = {Value((49.8 + (k_60528 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t137430, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t137428, NM(116), SITE(83570), t137429, uint32_t(2)); }); });
} }
(void)({ const Value t137431 = P15_60515; ({ const Value t137432[] = {({ const Value t137433[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t137433, uint32_t(4)); }), TX(128)}; invoke(t137431, NM(116), SITE(83571), t137432, uint32_t(2)); }); });
(void)({ const Value t137434 = P15_60515; ({ const Value t137435[] = {({ const Value t137436[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t137436, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137434, NM(117), SITE(83572), t137435, uint32_t(4)); }); });
for (Walk t137437(listed({Value(52.4), Value(56.0), Value(59.6)})); t137437.next();) { Value x_60529 = t137437.now();
(void)({ const Value t137438 = P15_60515; ({ const Value t137439[] = {glue({TX(89), x_60529, TX(11056)}), Value(1.1), TX(70), Value(1.0)}; invoke(t137438, NM(117), SITE(83573), t137439, uint32_t(4)); }); });
}
(void)({ const Value t137440 = P15_60515; ({ const Value t137441[] = {TX(11057), Value(0.9), TX(70), Value(1.0)}; invoke(t137440, NM(117), SITE(83574), t137441, uint32_t(4)); }); });
(void)({ const Value t137442 = P15_60515; ({ const Value t137443[] = {TX(11058), Value(1.1), TX(116), Value(1.0)}; invoke(t137442, NM(117), SITE(83575), t137443, uint32_t(4)); }); });
(void)({ const Value t137444 = P15_60515; ({ const Value t137445[] = {({ const Value t137446[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov4_741, undefined, t137446, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t137444, NM(127), SITE(83576), t137445, uint32_t(4)); }); });
return undefined;
}
// rear 34656
Value w9125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60637 = c[0]; 
(void)({ const Value t138205 = P15_60637; ({ const Value t138206[] = {({ const Value t138207[] = {TX(11201)}; call(G.half_737, undefined, t138207, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t138205, NM(116), SITE(83853), t138206, uint32_t(2)); }); });
(void)({ const Value t138208 = P15_60637; ({ const Value t138209[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t138208, NM(150), SITE(83854), t138209, uint32_t(3)); }); });
for (Walk t138210(listed({Value(1.0), Value((-1.0))})); t138210.next();) { Value s2_60642 = t138210.now();
{
Value d_60643 = ({ const Value t138211[] = {glue({Value((num(s2_60642) * 17.0)), TX(11202), Value((num(s2_60642) * 21.0)), TX(11203), Value((num(s2_60642) * 57.0)), TX(11126), Value((num(s2_60642) * 59.0)), TX(11204)})}; call(G.shut_739, undefined, t138211, uint32_t(1)); });
(void)({ const Value t138212 = P15_60637; ({ const Value t138213[] = {d_60643, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t138212, NM(127), SITE(83855), t138213, uint32_t(4)); }); });
}
}
(void)({ const Value t138214 = P15_60637; ({ const Value t138215[] = {TX(11205), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t138214, NM(128), SITE(83856), t138215, uint32_t(4)); }); });
Value G23_60638 = ({ const Value t138216[] = {TX(11206)}; call(G.half_737, undefined, t138216, uint32_t(1)); });
(void)({ const Value t138217 = P15_60637; ({ const Value t138218[] = {G23_60638, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t138217, NM(116), SITE(83857), t138218, uint32_t(2)); }); });
(void)({ const Value t138219 = P15_60637; ({ const Value t138220[] = {G23_60638, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t138219, NM(127), SITE(83858), t138220, uint32_t(4)); }); });
(void)({ const Value t138221 = P15_60637; ({ const Value t138222[] = {G23_60638, Value(0.5), TX(70), Value(0.8)}; invoke(t138221, NM(117), SITE(83859), t138222, uint32_t(4)); }); });
(void)({ const Value t138223 = P15_60637; ({ const Value t138224[] = {({ const Value t138225[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t138225, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t138223, NM(116), SITE(83860), t138224, uint32_t(2)); }); });
(void)({ const Value t138226 = P15_60637; ({ const Value t138227[] = {({ const Value t138228[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t138228, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t138226, NM(117), SITE(83861), t138227, uint32_t(4)); }); });
for (Walk t138229(listed({Value((-6.8)), Value(6.8)})); t138229.next();) { Value x_60644 = t138229.now();
for (Walk t138230(listed({Value(26.4), Value(34.6)})); t138230.next();) { Value y_60645 = t138230.now();
(void)({ const Value t138231 = P15_60637; ({ const Value t138232[] = {({ const Value t138233[] = {x_60644, y_60645, Value(0.8)}; call(G.ov4_741, undefined, t138233, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t138231, NM(116), SITE(83862), t138232, uint32_t(2)); }); });
}
}
(void)({ const Value t138234 = P15_60637; ({ const Value t138235[] = {TX(11207), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t138234, NM(128), SITE(83863), t138235, uint32_t(4)); }); });
(void)({ const Value t138236 = P15_60637; ({ const Value t138237[] = {TX(11208), Value(0.5), TX(92), Value(0.3)}; invoke(t138236, NM(128), SITE(83864), t138237, uint32_t(4)); }); });
(void)({ const Value t138238 = P15_60637; ({ const Value t138239[] = {TX(11209), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t138238, NM(128), SITE(83865), t138239, uint32_t(4)); }); });
Value C7_60639 = ({ const Value t138240[] = {TX(11210)}; call(G.shut_739, undefined, t138240, uint32_t(1)); });
(void)({ const Value t138241 = P15_60637; ({ const Value t138242[] = {C7_60639, TX(120)}; invoke(t138241, NM(129), SITE(83866), t138242, uint32_t(2)); }); });
(void)({ const Value t138243 = P15_60637; ({ const Value t138244[] = {C7_60639, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.08)})})}; invoke(t138243, NM(135), SITE(83867), t138244, uint32_t(4)); }); });
(void)({ const Value t138245 = P15_60637; ({ const Value t138246[] = {({ const Value t138247[] = {TX(11211)}; call(G.run2_740, undefined, t138247, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t138245, NM(128), SITE(83868), t138246, uint32_t(4)); }); });
Value D11_60640 = ({ const Value t138248[] = {TX(11212)}; call(G.half_737, undefined, t138248, uint32_t(1)); });
(void)({ const Value t138249 = P15_60637; ({ const Value t138250[] = {D11_60640, TX(120)}; invoke(t138249, NM(116), SITE(83869), t138250, uint32_t(2)); }); });
(void)({ const Value t138251 = P15_60637; ({ const Value t138252[] = {D11_60640, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.12), TX(281), Value(0.1)}), listed({Value(0.34), TX(113), Value(0.14)}), listed({Value(0.42), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t138251, NM(127), SITE(83870), t138252, uint32_t(4)); }); });
(void)({ const Value t138253 = P15_60637; ({ const Value t138254[] = {D11_60640, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.1), TX(92), Value(0.1)}), listed({Value(0.2), TX(70), Value(0.12)}), listed({Value(0.3), TX(70), Value(0.16)}), listed({Value(0.42), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.14)}), listed({Value(0.58), TX(92), Value(0.08)}), listed({Value(0.7), TX(70), Value(0.16)}), listed({Value(0.8), TX(70), Value(0.12)}), listed({Value(0.9), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t138253, NM(131), SITE(83871), t138254, uint32_t(4)); }); });
(void)({ const Value t138255 = P15_60637; ({ const Value t138256[] = {({ const Value t138257[] = {TX(11213)}; call(G.run2_740, undefined, t138257, uint32_t(1)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t138255, NM(117), SITE(83872), t138256, uint32_t(4)); }); });
(void)({ const Value t138258 = P15_60637; ({ const Value t138259[] = {({ const Value t138260[] = {TX(11214)}; call(G.run2_740, undefined, t138260, uint32_t(1)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t138258, NM(117), SITE(83873), t138259, uint32_t(4)); }); });
Value L5_60641 = ({ const Value t138261[] = {TX(11215)}; call(G.half_737, undefined, t138261, uint32_t(1)); });
(void)({ const Value t138262 = P15_60637; ({ const Value t138263[] = {L5_60641, TX(120)}; invoke(t138262, NM(116), SITE(83874), t138263, uint32_t(2)); }); });
(void)({ const Value t138264 = P15_60637; ({ const Value t138265[] = {L5_60641, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138264, NM(127), SITE(83875), t138265, uint32_t(4)); }); });
(void)({ const Value t138266 = P15_60637; ({ const Value t138267[] = {({ const Value t138268[] = {TX(11216)}; call(G.run2_740, undefined, t138268, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t138266, NM(117), SITE(83876), t138267, uint32_t(4)); }); });
(void)({ const Value t138269 = P15_60637; ({ const Value t138270[] = {({ const Value t138271[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov4_741, undefined, t138271, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t138269, NM(129), SITE(83877), t138270, uint32_t(2)); }); });
(void)({ const Value t138272 = P15_60637; ({ const Value t138273[] = {TX(60), ({ const Value t138274[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_741, undefined, t138274, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t138272, NM(133), SITE(83878), t138273, uint32_t(3)); }); });
(void)({ const Value t138275 = P15_60637; ({ const Value t138276[] = {TX(143), ({ const Value t138277[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov4_741, undefined, t138277, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t138275, NM(133), SITE(83879), t138276, uint32_t(3)); }); });
(void)({ const Value t138278 = P15_60637; ({ const Value t138279[] = {({ const Value t138280[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov4_741, undefined, t138280, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t138278, NM(128), SITE(83880), t138279, uint32_t(4)); }); });
(void)({ const Value t138281 = P15_60637; ({ const Value t138282[] = {({ const Value t138283[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_741, undefined, t138283, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t138281, NM(135), SITE(83881), t138282, uint32_t(4)); }); });
(void)({ const Value t138284 = P15_60637; ({ const Value t138285[] = {({ const Value t138286[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t138286, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t138284, NM(116), SITE(83882), t138285, uint32_t(2)); }); });
(void)({ const Value t138287 = P15_60637; ({ const Value t138288[] = {TX(1801), ({ const Value t138289[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box4_742, undefined, t138289, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t138287, NM(133), SITE(83883), t138288, uint32_t(3)); }); });
if (!truthy(get(get(P15_60637, NM(171), SITE(83884)), NM(1194), SITE(83885)))) {
{
(void)({ const Value t138290 = P15_60637; ({ const Value t138291[] = {TX(11217), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t138290, NM(116), SITE(83886), t138291, uint32_t(2)); }); });
Value W9_60646 = TX(11218);
(void)({ const Value t138292 = P15_60637; ({ const Value t138293[] = {W9_60646, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t138292, NM(116), SITE(83887), t138293, uint32_t(2)); }); });
(void)({ const Value t138294 = P15_60637; ({ const Value t138295[] = {W9_60646, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(0.9), TX(92), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t138294, NM(127), SITE(83888), t138295, uint32_t(4)); }); });
(void)({ const Value t138296 = P15_60637; ({ const Value t138297[] = {TX(11219), Value(0.5), TX(70), Value(0.8)}; invoke(t138296, NM(117), SITE(83889), t138297, uint32_t(4)); }); });
(void)({ const Value t138298 = P15_60637; ({ const Value t138299[] = {TX(11220), TX(120)}; invoke(t138298, NM(129), SITE(83890), t138299, uint32_t(2)); }); });
}
}
return undefined;
}
// function 35080
Value w9144(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60802 = c[0]; 
return glue({({ const Value t139028[] = {element(q2_60802, 0.0)}; call(G.N3_922, undefined, t139028, uint32_t(1)); }), TX(1), ({ const Value t139029[] = {element(q2_60802, 1.0)}; call(G.N3_922, undefined, t139029, uint32_t(1)); })});
}
// draw 35178
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60891 = c[0]; Value L5_60892 = c[1]; Value X_60893 = c[2]; 
const Value t139190 = listOf(({ const Value t139189[] = {P15_60891, L5_60892, X_60893, made(SHAPE(1479), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap_926, undefined, t139189, uint32_t(4)); })); Value x_60894 = element(t139190, 0.0); Value y_60895 = element(t139190, 1.0);
(void)({ const Value t139191[] = {P15_60891, ({ const Value t139192[] = {Value((num(x_60894) * 0.44)), Value(0.0), Value((num(x_60894) * 0.3)), Value((num(y_60895) - 4.0)), Value(4.0)}; call(G.between_937, undefined, t139192, uint32_t(5)); }), Value(0.0), y_60895, Value(0.1)}; call(G.raise_929, undefined, t139191, uint32_t(5)); });
(void)({ const Value t139193[] = {P15_60891, ({ const Value t139194[] = {Value((num(x_60894) * 0.44)), Value(0.0), Value((num(x_60894) * 0.3)), Value((num(y_60895) - 4.0)), Value(4.0)}; call(G.two3_935, undefined, t139194, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_928, undefined, t139193, uint32_t(4)); });
(void)({ const Value t139195[] = {P15_60891, Value((num(x_60894) * 0.6)), Value((num(x_60894) * 0.52)), Value((num(y_60895) * 0.26)), Value((num(y_60895) * 0.92)), Value((-2.4)), Value((num(x_60894) * 0.24)), made(SHAPE(1480), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_924, undefined, t139195, uint32_t(8)); });
(void)({ const Value t139196[] = {P15_60891, Value((num(x_60894) * 1.16)), Value((num(x_60894) * 1.2)), Value(0.0), add(L5_60892, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139196, uint32_t(8)); });
(void)({ const Value t139197[] = {P15_60891, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(1481), {Value(0.3)})}; call(G.hole3_930, undefined, t139197, uint32_t(3)); });
return undefined;
}
// draw 35573
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61172 = c[0]; Value L5_61173 = c[1]; Value X_61174 = c[2]; 
const Value t139846 = listOf(({ const Value t139845[] = {P15_61172, L5_61173, X_61174, made(SHAPE(1479), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap_926, undefined, t139845, uint32_t(4)); })); Value x_61175 = element(t139846, 0.0); Value y_61176 = element(t139846, 1.0);
(void)({ const Value t139847[] = {P15_61172, ({ const Value t139848[] = {Value((num(x_61175) * 0.56)), Value(0.0), Value((num(x_61175) * 0.5)), Value((num(y_61176) - 3.0))}; call(G.between_937, undefined, t139848, uint32_t(4)); }), Value(0.0), y_61176, Value(0.08)}; call(G.raise_929, undefined, t139847, uint32_t(5)); });
(void)({ const Value t139849[] = {P15_61172, ({ const Value t139850[] = {Value((num(x_61175) * 0.56)), Value(0.0), Value((num(x_61175) * 0.5)), Value((num(y_61176) - 3.0))}; call(G.two3_935, undefined, t139850, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139849, uint32_t(3)); });
(void)({ const Value t139851[] = {P15_61172, Value((num(x_61175) * 0.34)), Value(14.0)}; call(G.jets_934, undefined, t139851, uint32_t(3)); });
return undefined;
}
// function 36542
Value w9312(const Call& c) { (void)c;   const Value x_61584 = c.fn->held_()[0]; const double m3_61578 = num(c.fn->held_()[1]); const Value y_61585 = c.fn->held_()[2];  const Value t141225 = listOf(c[0]); Value a2_61586 = element(t141225, 0.0); Value b_61587 = element(t141225, 1.0); 
return listed({add(add(add(x_61584, Value(1.2)), Value(m3_61578)), a2_61586), add(y_61585, b_61587)});
}
// door 36727
Value w9327(const Call& c) { (void)c;     Value D11_61637 = c[0]; 
Value I2_61638 = TX(11491);
(void)({ const Value t141472 = D11_61637; ({ const Value t141473[] = {I2_61638, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t141472, NM(116), SITE(85070), t141473, uint32_t(2)); }); });
(void)({ const Value t141474 = D11_61637; ({ const Value t141475[] = {I2_61638, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t141474, NM(48), SITE(85071), t141475, uint32_t(4)); }); });
(void)({ const Value t141476 = D11_61637; ({ const Value t141477[] = {TX(11492), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t141476, NM(127), SITE(85072), t141477, uint32_t(2)); }); });
(void)({ const Value t141478 = D11_61637; ({ const Value t141479[] = {TX(11493), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t141478, NM(117), SITE(85073), t141479, uint32_t(4)); }); });
(void)({ const Value t141480 = D11_61637; ({ const Value t141481[] = {({ const Value t141482 = D11_61637; ({ const Value t141483[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141482, NM(15), SITE(85074), t141483, uint32_t(3)); }); }), TX(70), Value(1.0), Value(3.0)}; invoke(t141480, NM(116), SITE(85075), t141481, uint32_t(4)); }); });
(void)({ const Value t141484 = D11_61637; ({ const Value t141485[] = {({ const Value t141486 = D11_61637; ({ const Value t141487[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141486, NM(15), SITE(85076), t141487, uint32_t(3)); }); }), Value(0.4), TX(152), Value(0.7), Value(3.0)}; invoke(t141484, NM(48), SITE(85077), t141485, uint32_t(5)); }); });
(void)({ const Value t141488 = D11_61637; ({ const Value t141489[] = {({ const Value t141490 = D11_61637; ({ const Value t141491[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t141490, NM(488), SITE(85078), t141491, uint32_t(5)); }); }), TX(128), Value(0.9), Value(1.2)}; invoke(t141488, NM(116), SITE(85079), t141489, uint32_t(4)); }); });
return undefined;
}
// crank5 37047
Value w9344(const Call& c) { (void)c;     Value D11_61688 = c[0]; Value b_61689 = c[1]; Value h4_61690 = c[2]; Value x_61691 = c[3]; Value y_61692 = c[4]; Value t141857 = c[5]; if (t141857.undef()) t141857 = TX(152); Value col_61693 = t141857; 
(void)({ const Value t141858 = D11_61688; ({ const Value t141859[] = {({ const Value t141860 = D11_61688; ({ const Value t141861[] = {b_61689, h4_61690, Value(2.4)}; invoke(t141860, NM(15), SITE(85253), t141861, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141858, NM(116), SITE(85254), t141859, uint32_t(4)); }); });
(void)({ const Value t141862 = D11_61688; ({ const Value t141863[] = {({ const Value t141864 = D11_61688; ({ const Value t141865[] = {b_61689, h4_61690, Value(2.4)}; invoke(t141864, NM(15), SITE(85255), t141865, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141862, NM(48), SITE(85256), t141863, uint32_t(5)); }); });
(void)({ const Value t141866 = D11_61688; ({ const Value t141867[] = {listed({listed({b_61689, h4_61690}), listed({add(b_61689, x_61691), add(h4_61690, y_61692)})}), Value(1.7), col_61693, Value(1.0), Value(3.0)}; invoke(t141866, NM(117), SITE(85257), t141867, uint32_t(5)); }); });
(void)({ const Value t141868 = D11_61688; ({ const Value t141869[] = {({ const Value t141870 = D11_61688; ({ const Value t141871[] = {add(b_61689, x_61691), add(h4_61690, y_61692), Value(2.0)}; invoke(t141870, NM(15), SITE(85258), t141871, uint32_t(3)); }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t141868, NM(116), SITE(85259), t141869, uint32_t(4)); }); });
(void)({ const Value t141872 = D11_61688; ({ const Value t141873[] = {({ const Value t141874 = D11_61688; ({ const Value t141875[] = {add(b_61689, x_61691), add(h4_61690, y_61692), Value(2.0)}; invoke(t141874, NM(15), SITE(85260), t141875, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141872, NM(48), SITE(85261), t141873, uint32_t(5)); }); });
return undefined;
}
// lookOf 37617
Value w9382(const Call& c) { Globals& G = *now_; (void)c;     Value w_61853 = c[0]; Value X_61854 = c[1]; 
Value M7_61855 = ({ const Value t142375 = w_61853; Value t142374 = get(t142375, NM(771), SITE(85535)); if (!truthy(t142374)) { t142374 = construct(global(NM(653), SITE(85537)), nullptr, uint32_t(0)); set(t142375, NM(771), t142374, SITE(85536)); } t142374; }); Value q2_61856 = ({ const Value t142376 = w_61853; ({ const Value t142377[] = {X_61854}; invoke(t142376, NM(455), SITE(85538), t142377, uint32_t(1)); }); }); Value key7_61857 = get(q2_61856, NM(461), SITE(85539));
Value e_61858 = ({ const Value t142378 = M7_61855; ({ const Value t142379[] = {key7_61857}; invoke(t142378, NM(75), SITE(85540), t142379, uint32_t(1)); }); });
if (!truthy(e_61858)) {
{
Value a2_61859 = get(({ const Value t142380 = w_61853; ({ const Value t142381[] = {Value((num(get(q2_61856, NM(461), SITE(85541))) - 5.0))}; invoke(t142380, NM(455), SITE(85542), t142381, uint32_t(1)); }); }), NM(329), SITE(85543)); Value b_61860 = get(({ const Value t142382 = w_61853; ({ const Value t142383[] = {add(get(q2_61856, NM(101), SITE(85544)), Value(5.0))}; invoke(t142382, NM(455), SITE(85545), t142383, uint32_t(1)); }); }), NM(329), SITE(85546));
(void)({ const Value t142384 = M7_61855; ({ const Value t142385[] = {key7_61857, (e_61858 = made(SHAPE(1508), {get(get(q2_61856, NM(329), SITE(85547)), NM(256), SITE(85548)), ({ Value t142386 = get(q2_61856, NM(461), SITE(85549)); add(t142386, Value((truthy(get(a2_61859, NM(256), SITE(85550))) ? 0.0 : G.OPEN_991))); }), Value(({ Value t142387 = get(q2_61856, NM(101), SITE(85551)); (num(t142387) - (truthy(get(b_61860, NM(256), SITE(85552))) ? 0.0 : G.OPEN_991)); })), get(q2_61856, NM(461), SITE(85553)), get(q2_61856, NM(101), SITE(85554)), Value((num(({ Value t142388 = get(q2_61856, NM(461), SITE(85555)); add(t142388, get(q2_61856, NM(101), SITE(85556))); })) / 2.0)), get(q2_61856, NM(329), SITE(85557)), get(get(q2_61856, NM(329), SITE(85558)), NM(1253), SITE(85559)), Value(!!truthy(get(a2_61859, NM(256), SITE(85560)))), Value(!!truthy(get(b_61860, NM(256), SITE(85561))))}))}; invoke(t142384, NM(76), SITE(85562), t142385, uint32_t(2)); }); });
if (less(get(M7_61855, NM(111), SITE(85563)), Value(60.0), 1)) {
(void)({ const Value t142389 = M7_61855; ({ const Value t142390[] = {get(({ const Value t142392 = ({ const Value t142391 = M7_61855; invoke(t142391, NM(112), SITE(85564), nullptr, uint32_t(0)); }); invoke(t142392, NM(113), SITE(85565), nullptr, uint32_t(0)); }), NM(114), SITE(85566))}; invoke(t142389, NM(115), SITE(85567), t142390, uint32_t(1)); }); });
}
}
}
return ((less(X_61854, get(e_61858, NM(60), SITE(85568)), 1) && less(X_61854, get(e_61858, NM(129), SITE(85569)), 0)) ? e_61858 : null);
}
// river 39608
Value w9496(const Call& c) { (void)c;     Value K2_62423 = c[0]; 
return ({ const Value t143622 = get(({ Value t143620 = get(K2_62423, NM(619), SITE(86484)); element(t143620, get(K2_62423, NM(620), SITE(86485))); }), NM(676), SITE(86486)); truthy(t143622) ? t143622 : get(({ Value t143621 = get(K2_62423, NM(619), SITE(86487)); element(t143621, get(K2_62423, NM(622), SITE(86488))); }), NM(676), SITE(86489)); });
}
// wearAt 41039
Value w9646(const Call& c) { Globals& G = *now_; (void)c;     Value w_63163 = c[0]; Value X_63164 = c[1]; 
Value t_63165 = ({ const Value t145353[] = {w_63163, X_63164}; call(G.typeAt_1188, undefined, t145353, uint32_t(2)); }); Value k_63166 = ({ const Value t145354[] = {get(get(w_63163, NM(104), SITE(87564)), NM(80), SITE(87565)), t_63165}; call(G.peopleOf_1184, undefined, t145354, uint32_t(2)); }); Value c2_63167 = element(G.CITY2_1210, t_63165);
Value n3_63168 = (truthy(({ const Value t145357 = c2_63167; !truthy(t145357) ? t145357 : ({ const Value t145355 = c2_63167; ({ const Value t145356[] = {k_63166}; invoke(t145355, NM(201), SITE(87566), t145356, uint32_t(1)); }); }); })) ? c2_63167 : k_63166);
return (truthy(element(G.WEAR_1208, n3_63168)) ? n3_63168 : TX(2));
}
// cows 42611
Value w9833(const Call& c) { (void)c;     Value K2_63992 = c[0]; Value q2_63993 = c[1]; 
(void)({ const Value t147486 = K2_63992; ({ const Value t147487[] = {q2_63993, TX(11680), made(SHAPE(1537), {Value(true), listed({listed({TX(11681), null}), listed({TX(11682), null}), listed({TX(11683), null}), listed({TX(11684), TX(11685)}), listed({TX(11686), TX(11685)}), listed({TX(11687), null})})})}; invoke(t147486, NM(1579), SITE(88951), t147487, uint32_t(3)); }); });
return undefined;
}
// farmshop 46670
Value w10116(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65872 = c[0]; Value q2_65873 = c[1]; Value T6_65874 = c[2]; 
Value P15_65875 = f419(K2_65872, T6_65874, undefined);
(void)({ const Value t152813 = P15_65875; ({ const Value t152814[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_1035, Value(0.5)}; invoke(t152813, NM(494), SITE(92432), t152814, uint32_t(8)); }); });
(void)({ const Value t152815 = P15_65875; ({ const Value t152816[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t152815, NM(488), SITE(92433), t152816, uint32_t(5)); }); });
(void)({ const Value t152817 = P15_65875; ({ const Value t152818[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_65873, NM(532), SITE(92434))}; invoke(t152817, NM(495), SITE(92435), t152818, uint32_t(9)); }); });
(void)({ const Value t152819 = P15_65875; ({ const Value t152820[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_65873, NM(532), SITE(92436)), Value(1.0))}; invoke(t152819, NM(495), SITE(92437), t152820, uint32_t(9)); }); });
(void)({ const Value t152821 = P15_65875; ({ const Value t152822[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t152821, NM(488), SITE(92438), t152822, uint32_t(5)); }); });
(void)({ const Value t152823 = P15_65875; ({ const Value t152824[] = {TX(11764), Value(0.0), Value(3.17), Value(0.56)}; invoke(t152823, NM(39), SITE(92439), t152824, uint32_t(4)); }); });
bool fall3_65876 = (less(({ const Value t152825[] = {K2_65872}; call(G.doyOf_1039, undefined, t152825, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t152826[] = {K2_65872}; call(G.doyOf_1039, undefined, t152826, uint32_t(1)); }), Value(325.0), 0));
{ double e_65877 = 0.0;
for (; (e_65877 < 5.0); (e_65877 = (e_65877 + 1.0))) {
if (fall3_65876) {
(void)({ const Value t152828 = P15_65875; ({ const Value t152829[] = {Value((3.7 + (e_65877 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t152830 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t152830, double(i32(e_65877) & i32(1.0))); })}; invoke(t152828, NM(490), SITE(92440), t152829, uint32_t(5)); }); });
} else {
if ((e_65877 < 3.0)) {
{
(void)({ const Value t152831 = P15_65875; ({ const Value t152832[] = {Value((3.4 + (e_65877 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t152831, NM(488), SITE(92441), t152832, uint32_t(5)); }); });
(void)({ const Value t152833[] = {({ Obj* t152834 = object(2); copyInto(t152834, P15_65875); t152834->put(NM(349), Value(function(w10117, "disc", 5, {P15_65875}, 2))); Value{t152834}; }), Value((3.52 + (e_65877 * 1.15))), Value(0.78), Value(6.0), ({ Value t152835 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t152835, e_65877); }), Value(0.11)}; call(G.heap_1395, undefined, t152833, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t152836 = P15_65875; ({ const Value t152837[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t152836, NM(487), SITE(92442), t152837, uint32_t(2)); }); });
(void)({ const Value t152838 = P15_65875; ({ const Value t152839[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P15_65875, NM(190), SITE(92443)), Value(0.9)}; invoke(t152838, NM(210), SITE(92444), t152839, uint32_t(3)); }); });
if (truthy(({ const Value t152840[] = {K2_65872}; call(G.out_1386, undefined, t152840, uint32_t(1)); }))) {
{
(void)({ const Value t152841[] = {K2_65872, q2_65873, Value(2.2), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.one4_1388, undefined, t152841, uint32_t(4)); });
if (less(({ const Value t152842 = T6_65874; ({ const Value t152843[] = {Value(3.0)}; invoke(t152842, NM(61), SITE(92445), t152843, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152844[] = {K2_65872, q2_65873, Value((-4.8)), made(SHAPE(273), {Value(1.0)}), Value(2.0)}; call(G.one4_1388, undefined, t152844, uint32_t(5)); });
}
}
}
return undefined;
}
// postKind 48332
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value w_66202 = c[0]; Value X_66203 = c[1]; 
Value id_66204 = element(({ const Value t153670 = w_66202; ({ const Value t153671[] = {X_66203}; invoke(t153670, NM(658), SITE(92963), t153671, uint32_t(1)); }); }), 0.0); Value R6_66205 = element(get(get(w_66202, NM(104), SITE(92964)), NM(649), SITE(92965)), id_66204); Value k_66206 = ({ const Value t153673 = ({ const Value t153672 = get(R6_66205, NM(1098), SITE(92966)); !t153672.none() ? t153672 : get(get(w_66202, NM(104), SITE(92967)), NM(1098), SITE(92968)); }); !t153673.none() ? t153673 : TX(121); });
return (truthy(get(R6_66205, NM(462), SITE(92970))) ? TX(305) : (equal(k_66206, TX(121)) ? ({ const Value t153676 = ({ Value t153675 = G.NEAR2_1442; element(t153675, ({ const Value t153674[] = {get(w_66202, NM(104), SITE(92969)), id_66204}; call(G.kitOf3_1433, undefined, t153674, uint32_t(2)); })); }); truthy(t153676) ? t153676 : TX(1118); }) : k_66206));
}
// function 48985
Value w10257(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_66481 = c.fn->held_()[0]; const Value side8_66482 = c.fn->held_()[1];   
return ({ const Value t154202 = self; ({ const Value t154203[] = {Value(((std::floor((num(s2_66481) / 10.0)) * 10.0) + 5.0)), side8_66482}; invoke(t154202, NM(2942), SITE(93343), t154203, uint32_t(2)); }); });
}
// put7 49177
Value f10281(Value X_66628, Value half6_66629, Value d_66630, Value deep4_66631, Value alive2_66632, Value r4_66633, Value item_66634, Value a2_66623, Value b_66624, Value w_66626, Value out10_66625) { Globals& G = *now_; if (missing(alive2_66632)) alive2_66632 = Value(0.0); if (missing(r4_66633)) r4_66633 = Value(1.0); if (missing(item_66634)) item_66634 = null; 
if ((less(add(X_66628, half6_66629), a2_66623, 0) || less(Value((num(X_66628) - num(half6_66629))), b_66624, 1))) {
return undefined;
}
Value q2_66635 = ({ const Value t154529 = w_66626; ({ const Value t154530[] = {X_66628}; invoke(t154529, NM(661), SITE(93544), t154530, uint32_t(1)); }); }); double m3_66636 = (less(d_66630, Value(0.0), 1) ? ((-({ double t154532 = G.OURS2_1529; (t154532 - num(({ const Value t154531[] = {q2_66635}; call(G.nearOf_298, undefined, t154531, uint32_t(1)); }))); })) - num(d_66630)) : (({ Value t154534 = ({ const Value t154533[] = {q2_66635}; call(G.farOf_299, undefined, t154533, uint32_t(1)); }); (num(t154534) - G.OURS2_1529); }) - num(d_66630)));
double e_66637 = (equal(alive2_66632, Value(1.0)) ? 0.9 : 0.0);
(void)({ const Value t154535 = out10_66625; ({ const Value t154536[] = {listed({Value((num(X_66628) - num(half6_66629))), add(X_66628, half6_66629), Value(((m3_66636 - num(deep4_66631)) - e_66637)), add(add(Value(m3_66636), deep4_66631), Value(e_66637)), alive2_66632, X_66628, d_66630, r4_66633, item_66634})}; invoke(t154535, NM(2), SITE(93545), t154536, uint32_t(1)); }); });
return undefined;
}
// function 51958
Value w10496(const Call& c) { (void)c;   const Value art2_67471 = c.fn->held_()[0];  Value e_67473 = c[0]; 
return ({ const bool t156114 = less(element(e_67473, 1.0), Value(0.0), 1); !t156114 ? Value(t156114) : ({ const bool t156113 = (!equal(Value(kindOf(element(e_67473, 0.0))), TX(1963)) || !truthy(art2_67471)); t156113 ? Value(t156113) : element(art2_67471, element(e_67473, 0.0)); }); });
}
// function 52249
Value w10533(const Call& c) { (void)c;   const Value T6_67647 = c.fn->held_()[0];  Value a2_67658 = c[0]; Value b_67659 = c[1]; 
return Value(({ double t156656 = f10530(a2_67658, T6_67647); (t156656 - f10530(b_67659, T6_67647)); }));
}
// every 52530
Value w10572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_67771 = c[0]; Value t156893 = c[1]; if (t156893.undef()) t156893 = Value(1.0); Value k_67772 = t156893; 
Value share9_67773 = ({ const Value t156894[] = {({ const Value t156895 = get(st6_67771, NM(87), SITE(95494)); !t156895.none() ? t156895 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_264, undefined, t156894, uint32_t(3)); }); double m3_67774 = (((60.0 * num(({ Value t156898 = G.EVERY2_1778; element(t156898, ({ const Value t156896[] = {Value(Jround(num(({ const Value t156897 = get(st6_67771, NM(677), SITE(95495)); !t156897.none() ? t156897 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t156896, uint32_t(3)); })); }))) * num(k_67772)) / num(share9_67773));
return Value((m3_67774 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t156899 = self; invoke(t156899, NM(1391), SITE(95496), nullptr, uint32_t(0)); }))))))))));
}
// function 52695
Value w10588(const Call& c) { (void)c;   const double u_67868 = num(c.fn->held_()[0]);  Value o2_67876 = c[0]; 
(void)({ const double t157152 = Jmax(num(get(o2_67876, NM(440), SITE(95813))), u_67868); set(o2_67876, NM(440), Value(t157152), SITE(95814)); t157152; });
return undefined;
}
// function 53544
Value w10668(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_68313 = c[0]; 
return ({ const Value t158173 = self; ({ const Value t158174[] = {o_68313}; invoke(t158173, NM(417), SITE(96817), t158174, uint32_t(1)); }); });
}
// back 54970
Value w10768(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68987 = c[0]; Value A3_68988 = c[1]; Value gap3_68989 = c[2]; Value v_68990 = c[3]; 
if (truthy(({ const Value t160244 = ({ const Value t160241 = ({ const Value t160240 = ({ const Value t160239 = ({ const Value t160237 = self; ({ const Value t160238[] = {o_68987}; invoke(t160237, NM(159), SITE(98995), t160238, uint32_t(1)); }); }); truthy(t160239) ? t160239 : Value(less(gap3_68989, Value(1.6), 1)); }); truthy(t160240) ? t160240 : Value(less(gap3_68989, Value((-1.5)), 0)); }); truthy(t160241) ? t160241 : Value(!less(get(A3_68988, NM(158), SITE(98996)), Value(1.5), 1)); }); truthy(t160244) ? t160244 : Value(({ Value t160243 = ({ const Value t160242 = get(o_68987, NM(3085), SITE(98997)); truthy(t160242) ? t160242 : Value(0.0); }); less(t160243, Value(G.BACK2_1830), 3); })); }))) {
return Value(0.0);
}
if (!less(get(o_68987, NM(3085), SITE(98998)), Value(0.0), 1)) {
({ const Value t160245 = get(self, NM(1973), SITE(98999)); const Value t160247 = get(t160245, NM(3069), SITE(99000)); const double t160248 = (num(t160247) + 1.0); set(t160245, NM(3069), Value(t160248), SITE(99001)); t160248; });
}
return Value(({ double t160249 = ((num(v_68990) * 1.15) - 0.3); Jmax(t160249, ((num(gap3_68989) - 1.6) * 2.5)); }));
}
// stays 55734
Value w10841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_69306 = c[0]; 
if (truthy(({ const Value t161255 = get(self, NM(1149), SITE(100175)); truthy(t161255) ? t161255 : Value((equal(get(self, NM(1931), SITE(100176)), Value(2.0)) && less(v_69306, Value(1.3), 1))); }))) {
(void)({ const double t161256 = 0.0; set(self, NM(1931), Value(t161256), SITE(100177)); t161256; });
}
return Value(!!truthy(get(self, NM(1931), SITE(100178))));
}
// function 56324
Value w10854(const Call& c) { (void)c;   const Value o_69506 = c.fn->held_()[0];  Value x_69532 = c[0]; 
return Value(((((less(get(x_69532, NM(370), SITE(101448)), Value(0.0), 1) && !truthy(get(x_69532, NM(757), SITE(101449)))) && less(get(x_69532, NM(81), SITE(101450)), Value(0.4), 1)) && (({ Value t162242 = get(o_69506, NM(103), SITE(101451)); (num(t162242) - num(get(x_69532, NM(103), SITE(101452)))); }) > (-8.0))) && ({ double t162245 = ({ Value t162243 = get(o_69506, NM(103), SITE(101453)); (num(t162243) - num(get(x_69532, NM(103), SITE(101454)))); }); (t162245 < (60.0 + (num(({ Value t162244 = get(o_69506, NM(296), SITE(101455)); add(t162244, get(x_69532, NM(296), SITE(101456))); })) * 5.0))); })));
}
// free4 57074
Value w10917(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_69792 = c[0]; Value b_69793 = c[1]; 
Value p_69794 = ({ const Value t162828 = self; ({ const Value t162829[] = {a2_69792}; invoke(t162828, NM(256), SITE(101916), t162829, uint32_t(1)); }); }); Value q2_69795 = ({ const Value t162830 = self; ({ const Value t162831[] = {b_69793}; invoke(t162830, NM(256), SITE(101917), t162831, uint32_t(1)); }); });
return (({ Value t162832 = get(p_69794, NM(221), SITE(101918)); equal(t162832, get(q2_69795, NM(221), SITE(101919))); }) ? p_69794 : null);
}
// function 57210
Value w10945(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double S03_69752 = num(c.fn->held_()[0]); const Value on14_69778 = c.fn->held_()[1]; const Value free4_69760 = c.fn->held_()[2]; const Value N8_69753 = c.fn->held_()[3]; const Value near14_69761 = c.fn->held_()[4]; const Value far8_69762 = c.fn->held_()[5]; const Value pit3_69767 = c.fn->held_()[6];  Value h4_69940 = c[0]; 
double X_69941 = (S03_69752 + ({ Value t163081 = ({ const Value t163080[] = {Value(0.0)}; call(h4_69940, undefined, t163080, uint32_t(1)); }); (num(t163081) * G.CELL8_1903); })); double l_69942 = (2.5 + (9.0 * Jpow(num(({ const Value t163082[] = {Value(1.0)}; call(h4_69940, undefined, t163082, uint32_t(1)); })), 1.5))); double side8_69943 = (less(({ const Value t163083[] = {Value(2.0)}; call(h4_69940, undefined, t163083, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_69944 = (0.24 + (0.42 * num(({ const Value t163084[] = {Value(3.0)}; call(h4_69940, undefined, t163084, uint32_t(1)); }))));
if (truthy(({ const Value t163087 = f10932(Value(X_69941), Value((X_69941 + l_69942)), free4_69760, N8_69753); !truthy(t163087) ? t163087 : Value(!truthy(({ const Value t163085 = self; ({ const Value t163086[] = {Value(X_69941), Value((X_69941 + l_69942)), Value(side8_69943)}; invoke(t163085, NM(762), SITE(101967), t163086, uint32_t(3)); }); }))); }))) {
(void)f10930(0.0, X_69941, l_69942, d_69944, side8_69943, h4_69940, made(SHAPE(1700), {Value(0.07), Value(1.0)}), near14_69761, far8_69762, pit3_69767);
}
return undefined;
}
// smoke 57458
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value t_70208 = c[0]; 
Value u_70209 = ({ const Value t163509[] = {t_70208, Value(6.5), Value(0.9)}; call(G.tog_1943, undefined, t163509, uint32_t(3)); });
return made(SHAPE(714), {({ const Value t163510[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_70209}; call(G.mid2_1944, undefined, t163510, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// squat 57490
Value w11018(const Call& c) { Globals& G = *now_; (void)c;     Value t_70227 = c[0]; 
return made(SHAPE(1715), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t163540[] = {Value((num(t_70227) * 0.6))}; call(G.sin4_1932, undefined, t163540, uint32_t(1)); }))))});
}
// ready2 61279
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70573 = c[0]; 
if (!truthy(get(q2_70573, NM(1336), SITE(102269)))) {
{
for (Walk t164102(listed({TX(74), TX(979), TX(249), TX(11875), TX(11876), TX(778)})); t164102.next();) { Value k_70574 = t164102.now();
if (equal(Value(kindOf(element(q2_70573, k_70574))), TX(495))) {
{
if (equal(k_70574, TX(979))) {
{
(void)({ const Value t164103 = element(q2_70573, k_70574); set(q2_70573, NM(1076), t164103, SITE(102270)); t164103; });
if (truthy(({ const Value t164105 = ({ const Value t164104 = get(q2_70573, NM(1006), SITE(102271)); !truthy(t164104) ? t164104 : get(q2_70573, NM(124), SITE(102272)); }); !truthy(t164105) ? t164105 : get(q2_70573, NM(258), SITE(102273)); }))) {
(void)({ const Value t164107 = ({ const Value t164106[] = {q2_70573}; call(G.reach3_2041, undefined, t164106, uint32_t(1)); }); set(q2_70573, NM(1073), t164107, SITE(102274)); t164107; });
}
}
}
if (equal(k_70574, TX(74))) {
(void)({ const Value t164109 = ({ const Value t164108[] = {element(q2_70573, k_70574), get(q2_70573, NM(227), SITE(102275))}; call(G.ridge_2042, undefined, t164108, uint32_t(2)); }); set(q2_70573, NM(158), t164109, SITE(102276)); t164109; });
}
(void)({ const Value t164111 = ({ const Value t164110[] = {element(q2_70573, k_70574)}; call(G.P7_2037, undefined, t164110, uint32_t(1)); }); put(q2_70573, k_70574, t164111); t164111; });
}
}
}
(void)({ const bool t164112 = true; set(q2_70573, NM(1336), Value(t164112), SITE(102277)); t164112; });
}
}
return q2_70573;
}
// laneZ 62790
Value w11269(const Call& c) { Globals& G = *now_; (void)c;     Value d_71029 = c[0]; Value off3_71030 = c[1]; 
return Value((30.0 - num(({ const Value t165537[] = {d_71029, off3_71030}; call(G.lat_1751, undefined, t165537, uint32_t(2)); }))));
}
// shop 63155
Value w11287(const Call& c) { (void)c;     Value K2_71108 = c[0]; Value i_71109 = c[1]; Value B14_71110 = c[2]; Value T6_71111 = c[3]; 
(void)({ const Value t165794 = B14_71110; ({ const Value t165795[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t165796 = T6_71111; ({ const Value t165797[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t165796, NM(892), SITE(103271), t165797, uint32_t(1)); }); })}; invoke(t165794, NM(120), SITE(103272), t165795, uint32_t(5)); }); });
(void)({ const Value t165798 = B14_71110; ({ const Value t165799[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t165800 = T6_71111; ({ const Value t165801[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t165800, NM(892), SITE(103273), t165801, uint32_t(1)); }); })}; invoke(t165798, NM(120), SITE(103274), t165799, uint32_t(5)); }); });
(void)({ const Value t165802 = T6_71111; ({ const Value t165803[] = {B14_71110}; invoke(t165802, NM(647), SITE(103275), t165803, uint32_t(1)); }); });
(void)({ const Value t165804 = B14_71110; ({ const Value t165805[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t165806 = T6_71111; ({ const Value t165807[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t165806, NM(892), SITE(103276), t165807, uint32_t(1)); }); })}; invoke(t165804, NM(509), SITE(103277), t165805, uint32_t(2)); }); });
for (Walk t165808(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t165808.next();) { Value x_71112 = t165808.now();
(void)({ const Value t165809 = B14_71110; ({ const Value t165810[] = {Value((num(x_71112) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t165811 = T6_71111; ({ const Value t165812[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t165811, NM(892), SITE(103278), t165812, uint32_t(1)); }); })}; invoke(t165809, NM(120), SITE(103279), t165810, uint32_t(5)); }); });
}
(void)({ const Value t165813 = B14_71110; ({ const Value t165814[] = {TX(11911), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t165815 = K2_71108; ({ const Value t165816[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t165815, NM(479), SITE(103280), t165816, uint32_t(2)); }); }), Value(700.0)}; invoke(t165813, NM(39), SITE(103281), t165814, uint32_t(6)); }); });
(void)({ const Value t165817 = B14_71110; ({ const Value t165818[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t165819 = T6_71111; ({ const Value t165820[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t165819, NM(892), SITE(103282), t165820, uint32_t(1)); }); })}; invoke(t165817, NM(120), SITE(103283), t165818, uint32_t(5)); }); });
return undefined;
}
// function 68528
static Sleeper g11442(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_71635 = c.fn->held_()[0]; const Value S44_71631 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t168303 = d_71635; ({ const Value t168304[] = {add(element(get(S44_71631, NM(545), SITE(105398)), 1.0), Value(3.0)), get(S44_71631, NM(522), SITE(105399)), made(SHAPE(271), {Value(2.0)})}; invoke(t168303, NM(1136), SITE(105400), t168304, uint32_t(3)); }); })});
(void)({ const bool t168305 = true; set(d_71635, NM(1144), Value(t168305), SITE(105401)); t168305; });
co_return undefined;
}
Value w11442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68904
static Sleeper g11485(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71748 = c[0]; 
Value a2_71749 = ({ const Value t169063 = S44_71748; ({ const Value t169064[] = {TX(1445), ({ const Value t169065 = S44_71748; ({ const Value t169066[] = {TX(13), TX(9)}; invoke(t169065, NM(1137), SITE(105920), t169066, uint32_t(2)); }); })}; invoke(t169063, NM(1138), SITE(105921), t169064, uint32_t(2)); }); });
(void)({ const Value t169067 = TX(967); set(a2_71749, NM(84), t169067, SITE(105922)); t169067; });
(void)(co_await Each{({ const Value t169068 = a2_71749; ({ const Value t169069[] = {Value((num(get(S44_71748, NM(7), SITE(105923))) - 1.0)), get(S44_71748, NM(522), SITE(105924))}; invoke(t169068, NM(1136), SITE(105925), t169069, uint32_t(2)); }); })});
Value t_71750 = ({ const Value t169070 = S44_71748; ({ const Value t169071[] = {TX(11935), add(get(S44_71748, NM(7), SITE(105926)), Value(0.4)), get(S44_71748, NM(522), SITE(105927))}; invoke(t169070, NM(411), SITE(105928), t169071, uint32_t(3)); }); });
(void)({ const Value t169072 = ({ 0.0; undefined; }); set(a2_71749, NM(84), t169072, SITE(105929)); t169072; });
{ double i_71751 = 0.0;
for (; (i_71751 < 4.0); (i_71751 = (i_71751 + 1.0))) {
{
(void)(co_await Each{({ const Value t169074 = a2_71749; ({ const Value t169075[] = {TX(1572), ({ const Value t169076 = S44_71748; ({ const Value t169077[] = {Value(4.0), Value(7.0)}; invoke(t169076, NM(126), SITE(105930), t169077, uint32_t(2)); }); }), made(SHAPE(299), {TX(1583), Value(1.0)})}; invoke(t169074, NM(1140), SITE(105931), t169075, uint32_t(3)); }); })});
(void)({ const Value t169078 = S44_71748; ({ const Value t169079[] = {({ const Value t169080 = S44_71748; ({ const Value t169081[] = {TX(4248), TX(2291), TX(3140), TX(1666)}; invoke(t169080, NM(1137), SITE(105932), t169081, uint32_t(4)); }); }), Value((-20.0)), a2_71749}; invoke(t169078, NM(1122), SITE(105933), t169079, uint32_t(3)); }); });
if (truthy(({ const Value t169082 = S44_71748; ({ const Value t169083[] = {Value(0.3)}; invoke(t169082, NM(124), SITE(105934), t169083, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169084 = a2_71749; ({ const Value t169085[] = {TX(1133), Value(2.5)}; invoke(t169084, NM(1140), SITE(105935), t169085, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t169086 = a2_71749; ({ const Value t169087[] = {TX(1238), Value(1.4)}; invoke(t169086, NM(1140), SITE(105936), t169087, uint32_t(2)); }); })});
(void)({ const bool t169088 = true; set(t_71750, NM(1144), Value(t169088), SITE(105937)); t169088; });
(void)({ const Value t169089 = TX(11935); set(a2_71749, NM(84), t169089, SITE(105938)); t169089; });
(void)({ const Value t169090 = TX(1379); set(a2_71749, NM(698), t169090, SITE(105939)); t169090; });
(void)(co_await Each{({ const Value t169091 = a2_71749; invoke(t169091, NM(143), SITE(105940), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68934
Value w11487(const Call& c) { (void)c;     Value q2_71757 = c[0]; 
return Value(({ const bool t169143 = true; set(q2_71757, NM(1144), Value(t169143), SITE(105975)); t169143; }));
}
// constructor 70368
Value w11583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72077 = c[0]; Value guests2_72078 = c[1]; Value t170331 = c[2]; if (t170331.undef()) t170331 = Value(object()); const Value t170332 = t170331; needObject(t170332); Value t170333 = get(t170332, NM(1392), SITE(106936)); if (t170333.undef()) t170333 = get(global(NM(14), SITE(106937)), NM(1392), SITE(106938)); Value random_72079 = t170333; 
(void)({ const Value t170334 = w_72077; set(self, NM(4), t170334, SITE(106939)); t170334; });
(void)({ const Value t170335 = guests2_72078; set(self, NM(1524), t170335, SITE(106940)); t170335; });
(void)({ const Value t170336 = random_72079; set(self, NM(1391), t170336, SITE(106941)); t170336; });
(void)({ const Value t170337 = Value(array()); set(self, NM(3166), t170337, SITE(106942)); t170337; });
(void)({ const Value t170338 = Value(array()); set(self, NM(12), t170338, SITE(106943)); t170338; });
(void)({ const Value t170339 = Value(array()); set(self, NM(143), t170339, SITE(106944)); t170339; });
(void)({ const Value t170340 = construct(global(NM(306), SITE(106945)), nullptr, uint32_t(0)); set(self, NM(3163), t170340, SITE(106946)); t170340; });
(void)({ const double t170341 = 0.0; set(self, NM(3151), Value(t170341), SITE(106947)); t170341; });
(void)({ const double t170342 = 0.0; set(self, NM(174), Value(t170342), SITE(106948)); t170342; });
(void)({ const Value t170343 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(545), t170343, SITE(106949)); t170343; });
(void)({ const Value t170344 = made(SHAPE(1792), {Value(18.0), TX(49)}); set(self, NM(219), t170344, SITE(106950)); t170344; });
(void)({ const Value t170345 = Value(function(w11584, "", 0, {self}, 2)); set(guests2_72078, NM(579), t170345, SITE(106951)); t170345; });
(void)({ const Value t170346 = Value(function(w11587, "", 4, {guests2_72078, self}, 2)); set(guests2_72078, NM(2467), t170346, SITE(106952)); t170346; });
(void)({ const Value t170347 = Value(object()); set(self, NM(2131), t170347, SITE(106953)); t170347; });
(void)({ const Value t170348 = null; set(self, NM(113), t170348, SITE(106954)); t170348; });
(void)({ const Value t170349 = null; set(self, NM(2104), t170349, SITE(106955)); t170349; });
return self;
}
// function 70498
Value w11596(const Call& c) { (void)c;     Value t2_72123 = c[0]; 
return Value(!truthy(get(t2_72123, NM(1633), SITE(107195))));
}
// plant 72965
Value w11868(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_2482;
}
// within3 73209
Value w11897(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73326 = c[0]; Value x_73327 = c[1]; Value wa_73328 = c[2]; 
double m3_73329 = ({ double t173042 = (num(W9_73326) * 0.5); Jmin(t173042, (({ double t173041 = (num(wa_73328) * 1.12); (t173041 + (num(W9_73326) * 0.035)); }) + 0.05)); });
return ({ const Value t173043[] = {x_73327, Value(m3_73329), Value((num(W9_73326) - m3_73329))}; call(G.clamp4_264, undefined, t173043, uint32_t(3)); });
}
// constructor 75158
Value w11998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t174558 = c[0]; if (t174558.undef()) t174558 = Value(object()); const Value t174559 = t174558; needObject(t174559); Value world_74127 = get(t174559, NM(515), SITE(109888)); Value t174560 = get(t174559, NM(3192), SITE(109889)); if (t174560.undef()) t174560 = Value(0.0); Value choice2_74128 = t174560; Value t174561 = get(t174559, NM(1391), SITE(109890)); if (t174561.undef()) t174561 = get(global(NM(14), SITE(109891)), NM(1392), SITE(109892)); Value rnd5_74129 = t174561; Value t174562 = get(t174559, NM(780), SITE(109893)); if (t174562.undef()) t174562 = null; Value live3_74130 = t174562; Value t174563 = get(t174559, NM(3193), SITE(109894)); if (t174563.undef()) t174563 = Value(true); Value instant_74131 = t174563; Value t174564 = get(t174559, NM(459), SITE(109895)); if (t174564.undef()) t174564 = null; Value own9_74132 = t174564; 
(void)({ const Value t174566 = ({ Obj* t174565 = object(2); copyInto(t174565, G.OWN4_2365); copyInto(t174565, own9_74132); Value{t174565}; }); set(self, NM(459), t174566, SITE(109896)); t174566; });
(void)({ const Value t174568 = ({ Obj* t174567 = object(1); copyInto(t174567, get(self, NM(459), SITE(109897))); Value{t174567}; }); set(self, NM(3182), t174568, SITE(109898)); t174568; });
(void)({ const Value t174569 = listed({Value(0.0), Value(0.0)}); set(self, NM(3194), t174569, SITE(109899)); t174569; });
(void)({ const Value t174570 = world_74127; set(self, NM(515), t174570, SITE(109900)); t174570; });
(void)({ const Value t174571 = get(world_74127, NM(104), SITE(109901)); set(self, NM(104), t174571, SITE(109902)); t174571; });
(void)({ const Value t174572 = get(world_74127, NM(516), SITE(109903)); set(self, NM(516), t174572, SITE(109904)); t174572; });
(void)({ const Value t174573 = rnd5_74129; set(self, NM(1391), t174573, SITE(109905)); t174573; });
{
Value q2_74133 = get(get(self, NM(104), SITE(109906)), NM(1145), SITE(109907));
(void)({ const Value t174576 = (truthy(q2_74133) ? made(SHAPE(1851), {get(q2_74133, NM(91), SITE(109908)), get(q2_74133, NM(651), SITE(109909)), get(q2_74133, NM(1330), SITE(109910)), get(q2_74133, NM(1121), SITE(109911))}) : ({ const Value t174575 = ({ Value t174574 = G.PLACES3_2371; element(t174574, get(get(self, NM(104), SITE(109912)), NM(80), SITE(109913))); }); truthy(t174575) ? t174575 : get(G.PLACES3_2371, NM(816), SITE(109914)); })); set(self, NM(1145), t174576, SITE(109915)); t174576; });
}
(void)({ const Value t174577 = live3_74130; set(self, NM(780), t174577, SITE(109916)); t174577; });
(void)({ const bool t174578 = !!truthy(get(get(self, NM(104), SITE(109917)), NM(3196), SITE(109918))); set(self, NM(294), Value(t174578), SITE(109919)); t174578; });
(void)({ const Value t174579 = TX(3549); set(self, NM(219), t174579, SITE(109920)); t174579; });
(void)({ const Value t174580 = null; set(self, NM(1313), t174580, SITE(109921)); t174580; });
(void)({ const double t174581 = 0.0; set(self, NM(1316), Value(t174581), SITE(109922)); t174581; });
(void)({ const double t174582 = 1.0; set(self, NM(125), Value(t174582), SITE(109923)); t174582; });
(void)({ const double t174583 = 1.0; set(self, NM(604), Value(t174583), SITE(109924)); t174583; });
(void)({ const double t174584 = 0.0; set(self, NM(507), Value(t174584), SITE(109925)); t174584; });
(void)({ const double t174585 = 0.0; set(self, NM(113), Value(t174585), SITE(109926)); t174585; });
(void)({ const double t174586 = 0.0; set(self, NM(103), Value(t174586), SITE(109927)); t174586; });
(void)({ const double t174587 = 12.0; set(self, NM(174), Value(t174587), SITE(109928)); t174587; });
(void)({ const double t174588 = 0.0; set(self, NM(1245), Value(t174588), SITE(109929)); t174588; });
(void)({ const double t174589 = 0.0; set(self, NM(1164), Value(t174589), SITE(109930)); t174589; });
(void)({ const double t174590 = 0.0; set(self, NM(127), Value(t174590), SITE(109931)); t174590; });
(void)({ const Value t174591 = listed({Value(Jmod(num(get(self, NM(516), SITE(109932))), 6.0)), Value(Jmod(num(get(self, NM(516), SITE(109933))), 5.0))}); set(self, NM(96), t174591, SITE(109934)); t174591; });
(void)({ const Value t174592 = listed({Value(0.45), Value(0.35)}); set(self, NM(1543), t174592, SITE(109935)); t174592; });
(void)({ const double t174593 = 2.0; set(self, NM(1394), Value(t174593), SITE(109936)); t174593; });
(void)({ const double t174594 = 0.14; set(self, NM(1920), Value(t174594), SITE(109937)); t174594; });
(void)({ const double t174595 = 4.0; set(self, NM(563), Value(t174595), SITE(109938)); t174595; });
(void)({ const double t174596 = 0.0; set(self, NM(123), Value(t174596), SITE(109939)); t174596; });
(void)({ const double t174597 = 0.0; set(self, NM(3033), Value(t174597), SITE(109940)); t174597; });
(void)({ const double t174598 = 0.0; set(self, NM(3197), Value(t174598), SITE(109941)); t174598; });
(void)({ const bool t174599 = true; set(self, NM(3198), Value(t174599), SITE(109942)); t174599; });
(void)({ const double t174600 = 0.0; set(self, NM(3199), Value(t174600), SITE(109943)); t174600; });
(void)({ const double t174601 = 0.0; set(self, NM(3200), Value(t174601), SITE(109944)); t174601; });
(void)({ const Value t174602 = null; set(self, NM(3201), t174602, SITE(109945)); t174602; });
(void)({ const double t174603 = 4.0; set(self, NM(3202), Value(t174603), SITE(109946)); t174603; });
(void)({ const double t174604 = 0.0; set(self, NM(721), Value(t174604), SITE(109947)); t174604; });
(void)({ const double t174605 = 100000.0; set(self, NM(1100), Value(t174605), SITE(109948)); t174605; });
(void)({ const Value t174606 = Value(array()); set(self, NM(3203), t174606, SITE(109949)); t174606; });
(void)({ const Value t174607 = made(SHAPE(1852), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(611), t174607, SITE(109950)); t174607; });
(void)({ const Value t174608 = call(G.blank_2386, undefined, nullptr, uint32_t(0)); set(self, NM(1510), t174608, SITE(109951)); t174608; });
(void)({ const Value t174609 = call(G.blank_2386, undefined, nullptr, uint32_t(0)); set(self, NM(365), t174609, SITE(109952)); t174609; });
(void)({ const Value t174610 = construct(global(NM(653), SITE(109953)), nullptr, uint32_t(0)); set(self, NM(3204), t174610, SITE(109954)); t174610; });
(void)({ const Value t174611 = construct(global(NM(653), SITE(109955)), nullptr, uint32_t(0)); set(self, NM(3205), t174611, SITE(109956)); t174611; });
(void)({ const Value t174612 = construct(global(NM(653), SITE(109957)), nullptr, uint32_t(0)); set(self, NM(3206), t174612, SITE(109958)); t174612; });
(void)({ const bool t174613 = true; set(self, NM(3207), Value(t174613), SITE(109959)); t174613; });
(void)({ const Value t174614 = self; set(world_74127, NM(668), t174614, SITE(109960)); t174614; });
if (!truthy(get(self, NM(294), SITE(109961)))) {
(void)({ const Value t174615 = Value(function(w11999, "", 3, {self}, 2)); set(world_74127, NM(732), t174615, SITE(109962)); t174615; });
}
(void)({ const Value t174616 = instant_74131; set(self, NM(1398), t174616, SITE(109963)); t174616; });
(void)({ const Value t174617 = self; ({ const Value t174618[] = {choice2_74128, instant_74131}; invoke(t174617, NM(691), SITE(109964), t174618, uint32_t(2)); }); });
return self;
}
// low9 75451
Value w12024(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G23_74216 = num(c.fn->held_()[0]);  Value j_74220 = c[0]; 
Value v_74221 = ({ const Value t174983 = get(self, NM(3206), SITE(110272)); ({ const Value t174984[] = {j_74220}; invoke(t174983, NM(75), SITE(110273), t174984, uint32_t(1)); }); });
if (({ Value t174985 = v_74221; equal(t174985, ({ 0.0; undefined; })); })) {
{
(void)(v_74221 = Value(1000000000.0));
{ double q2_74222 = (-3000.0);
for (; (q2_74222 <= 3000.0); (void)(q2_74222 = (q2_74222 + 150.0))) {
(void)(v_74221 = Value(({ Value t174990 = v_74221; Jmin(num(t174990), num(({ const Value t174987 = get(self, NM(515), SITE(110274)); ({ const Value t174988[] = {Value(({ double t174989 = (num(j_74220) * G23_74216); (t174989 + q2_74222); }))}; invoke(t174987, NM(42), SITE(110275), t174988, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(3206), SITE(110276)), NM(111), SITE(110277)), Value(300.0), 1)) {
(void)({ const Value t174991 = get(self, NM(3206), SITE(110278)); invoke(t174991, NM(478), SITE(110279), nullptr, uint32_t(0)); });
}
(void)({ const Value t174992 = get(self, NM(3206), SITE(110280)); ({ const Value t174993[] = {j_74220, v_74221}; invoke(t174992, NM(76), SITE(110281), t174993, uint32_t(2)); }); });
}
}
return v_74221;
}
// paint 75969
Value w12064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74421 = c[0]; Value z_74422 = c[1]; Value col_74423 = c[2]; Value t175651 = c[3]; if (t175651.undef()) t175651 = Value(1.0); Value a2_74424 = t175651; 
return ({ const Value t175652 = K2_74421; ({ const Value t175653[] = {({ const Value t175654 = K2_74421; ({ const Value t175655[] = {({ const Value t175656 = K2_74421; ({ const Value t175657[] = {(less(z_74422, Value(52.0), 1) ? z_74422 : Value(0.0)), ({ const Value t175658 = get(K2_74421, NM(207), SITE(110874)); ({ const Value t175659[] = {col_74423}; invoke(t175658, NM(193), SITE(110875), t175659, uint32_t(1)); }); })}; invoke(t175656, NM(372), SITE(110876), t175657, uint32_t(2)); }); }), get(get(K2_74421, NM(207), SITE(110877)), NM(104), SITE(110878)), Value((0.3 * num(get(get(K2_74421, NM(207), SITE(110879)), NM(65), SITE(110880)))))}; invoke(t175654, NM(480), SITE(110881), t175655, uint32_t(3)); }); }), a2_74424}; invoke(t175652, NM(479), SITE(110882), t175653, uint32_t(2)); }); });
}
// between 77074
Value w12149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74943 = c[0]; Value was_74944 = c[1]; Value z_74945 = c[2]; 
if (less(get(get(K2_74943, NM(504), SITE(112190)), NM(730), SITE(112191)), Value(1800.0), 0)) {
{
for (Walk t177293(listed({Value(700.0), Value(150.0)})); t177293.next();) { Value q2_74947 = t177293.now();
if ((less(was_74944, q2_74947, 3) && less(z_74945, q2_74947, 0))) {
(void)({ const Value t177294 = self; ({ const Value t177295[] = {K2_74943, q2_74947}; invoke(t177294, NM(3244), SITE(112192), t177295, uint32_t(2)); }); });
}
}
}
}
Value t_74946 = get(get(self, NM(1013), SITE(112193)), NM(3201), SITE(112194));
if (truthy(({ const Value t177297 = ({ const Value t177296 = t_74946; !truthy(t177296) ? t177296 : Value(less(was_74944, get(t_74946, NM(522), SITE(112195)), 3)); }); !truthy(t177297) ? t177297 : Value(less(z_74945, get(t_74946, NM(522), SITE(112196)), 0)); }))) {
(void)({ const Value t177298 = get(self, NM(110), SITE(112197)); ({ const Value t177299[] = {K2_74943}; invoke(t177298, NM(3198), SITE(112198), t177299, uint32_t(1)); }); });
}
(void)f2021(K2_74943, was_74944, z_74945);
return undefined;
}
// wake 77489
Value w12184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75317 = c[0]; Value X_75318 = c[1]; Value Y_75319 = c[2]; Value m3_75320 = c[3]; Value len3_75321 = c[4]; 
const Value t177983 = K2_75317; needObject(t177983); Value c2_75322 = get(t177983, NM(186), SITE(112800)); Value css12_75323 = get(t177983, NM(479), SITE(112801)); Value mixc18_75324 = get(t177983, NM(480), SITE(112802)); Value L5_75325 = get(t177983, NM(207), SITE(112803)); Value here3_75326 = get(t177983, NM(504), SITE(112804)); Value v_75327 = get(t177983, NM(296), SITE(112805)); Value WHITE36_75328 = get(t177983, NM(1234), SITE(112806)); Value time_75329 = get(t177983, NM(507), SITE(112807)); Value LAMP11_75330 = get(t177983, NM(1451), SITE(112808)); Value W9_75331 = get(self, NM(1013), SITE(112809)); Value mm_75332 = ({ const Value t177984 = get(W9_75331, NM(3219), SITE(112810)); truthy(t177984) ? t177984 : Value(0.0); }); Value cloud3_75333 = ({ const Value t177985[] = {get(L5_75325, NM(506), SITE(112811)), WHITE36_75328, Value((0.3 + (0.2 * num(get(L5_75325, NM(502), SITE(112812))))))}; call(mixc18_75324, undefined, t177985, uint32_t(3)); }); Value fast_75334 = ({ const Value t177986[] = {Value((num(v_75327) / 32.0))}; call(G.clamp4_264, undefined, t177986, uint32_t(1)); });
if (truthy(get(here3_75326, NM(695), SITE(112813)))) {
return undefined;
}
(void)({ LAMP11_75330; undefined; });
if (((less(get(here3_75326, NM(729), SITE(112814)), Value(0.25), 1) && less(get(L5_75325, NM(65), SITE(112815)), Value(0.02), 1)) && less(get(K2_75317, NM(1436), SITE(112816)), Value(0.02), 1))) {
(void)({ const Value t177987 = self; ({ const Value t177988[] = {K2_75317, add(X_75318, Value(((num(len3_75321) * 0.46) * num(m3_75320)))), Value((num(X_75318) - ((num(len3_75321) * 0.46) * num(m3_75320)))), Y_75319, m3_75320}; invoke(t177987, NM(397), SITE(112817), t177988, uint32_t(5)); }); });
}
if (less(v_75327, Value(3.0), 0)) {
return undefined;
}
Value deep4_75335 = ({ const Value t177989[] = {Value(((num(mm_75332) - 1.2) / 5.0))}; call(G.clamp4_264, undefined, t177989, uint32_t(1)); });
(void)({ const double t177992 = Jmax(({ Value t177991 = ({ const Value t177990 = get(self, NM(860), SITE(112818)); truthy(t177990) ? t177990 : Value(0.0); }); (num(t177991) * std::exp(((-num(get(self, NM(2649), SITE(112819)))) * 5.0))); }), num(deep4_75335)); set(self, NM(860), Value(t177992), SITE(112820)); t177992; });
if ((less(get(here3_75326, NM(729), SITE(112821)), Value(0.3), 1) && less(get(here3_75326, NM(1393), SITE(112822)), Value(0.5), 0))) {
{ double j_75336 = 0.0;
for (; (j_75336 < 5.0); (j_75336 = (j_75336 + 1.0))) {
{
Value go4_75337 = ({ double t177997 = ({ double t177995 = (num(time_75329) * 2.3); (t177995 * (0.8 + (0.4 * num(({ const Value t177994[] = {Value(j_75336), Value(94.0)}; call(G.hash_268, undefined, t177994, uint32_t(2)); }))))); }); add(Value(t177997), ({ const Value t177996[] = {Value(j_75336), Value(95.0)}; call(G.hash_268, undefined, t177996, uint32_t(2)); })); }); Value u_75338 = ({ const Value t177998[] = {go4_75337}; call(G.frac2_2411, undefined, t177998, uint32_t(1)); }); Value w_75339 = ({ const Value t177999[] = {Value(j_75336), Value(96.0), Value(std::floor(num(go4_75337)))}; call(G.hash_268, undefined, t177999, uint32_t(3)); });
(void)({ double t178007 = (num(X_75318) - (({ double t178000 = (num(len3_75321) * 0.4); (t178000 + ((num(u_75338) * num(v_75327)) * 0.17)); }) * num(m3_75320))); double t178008 = (num(Y_75319) - (({ double t178001 = (0.12 + (0.16 * num(w_75339))); (t178001 + ((0.3 + (0.5 * num(w_75339))) * num(u_75338))); }) * num(m3_75320))); double t178009 = (num(({ double t178003 = ({ double t178002 = (0.5 + (0.4 * num(w_75339))); (t178002 + (num(add(Value(1.1), w_75339)) * num(u_75338))); }); add(Value(t178003), get(self, NM(860), SITE(112823))); })) * num(m3_75320)); double t178010 = (({ double t178004 = (0.35 + (0.75 * num(u_75338))); (t178004 + (0.5 * num(get(self, NM(860), SITE(112824))))); }) * num(m3_75320)); f2046(c2_75322, Value(t178007), Value(t178008), Value(t178009), Value(t178010), cloud3_75333, Value(({ double t178006 = (({ double t178005 = (0.3 + (0.3 * num(get(self, NM(860), SITE(112825))))); (t178005 * (1.0 - num(u_75338))); }) * num(fast_75334)); (t178006 * num(get(here3_75326, NM(729), SITE(112826)))); }))); });
}
} }
}
if ((less(get(here3_75326, NM(1393), SITE(112827)), Value(0.15), 1) || less(get(here3_75326, NM(915), SITE(112828)), Value(0.12), 1))) {
{
Value col_75340 = (less(get(here3_75326, NM(1393), SITE(112832)), Value(0.15), 1) ? ({ const Value t178011[] = {get(L5_75325, NM(104), SITE(112829)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L5_75325, NM(502), SITE(112830))))))}; call(mixc18_75324, undefined, t178011, uint32_t(3)); }) : ({ const Value t178012 = L5_75325; ({ const Value t178013[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t178012, NM(193), SITE(112831), t178013, uint32_t(1)); }); })); Value a2_75341 = (less(get(here3_75326, NM(1393), SITE(112835)), Value(0.15), 1) ? get(here3_75326, NM(1393), SITE(112833)) : get(here3_75326, NM(915), SITE(112834)));
{ double j_75342 = 0.0;
for (; (j_75342 < 6.0); (j_75342 = (j_75342 + 1.0))) {
{
Value go4_75343 = ({ double t178018 = ({ double t178016 = (num(time_75329) * 1.6); (t178016 * (0.8 + (0.4 * num(({ const Value t178015[] = {Value(j_75342), Value(97.0)}; call(G.hash_268, undefined, t178015, uint32_t(2)); }))))); }); add(Value(t178018), ({ const Value t178017[] = {Value(j_75342), Value(98.0)}; call(G.hash_268, undefined, t178017, uint32_t(2)); })); }); Value u_75344 = ({ const Value t178019[] = {go4_75343}; call(G.frac2_2411, undefined, t178019, uint32_t(1)); }); Value w_75345 = ({ const Value t178020[] = {Value(j_75342), Value(99.0), Value(std::floor(num(go4_75343)))}; call(G.hash_268, undefined, t178020, uint32_t(3)); });
(void)({ double t178025 = (num(X_75318) - (({ double t178021 = (num(len3_75321) * 0.42); (t178021 + ((num(u_75344) * num(v_75327)) * 0.24)); }) * num(m3_75320))); double t178026 = (num(Y_75319) - (({ double t178022 = (0.12 + (0.16 * num(w_75345))); (t178022 + ((0.4 + (0.8 * num(w_75345))) * num(u_75344))); }) * num(m3_75320))); double t178027 = (({ double t178023 = (0.4 + (0.4 * num(w_75345))); (t178023 + ((1.3 + (1.2 * num(w_75345))) * num(u_75344))); }) * num(m3_75320)); double t178028 = ((0.4 + (1.1 * num(u_75344))) * num(m3_75320)); f2046(c2_75322, Value(t178025), Value(t178026), Value(t178027), Value(t178028), col_75340, Value((({ double t178024 = (0.36 * num(a2_75341)); (t178024 * (1.0 - num(u_75344))); }) * num(fast_75334)))); });
}
} }
}
}
if (less(get(self, NM(860), SITE(112836)), Value(0.06), 1)) {
{
(void)({ const Value t178031 = ({ const Value t178029[] = {({ const Value t178030[] = {cloud3_75333, WHITE36_75328, Value(0.3)}; call(mixc18_75324, undefined, t178030, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(860), SITE(112837))) * 1.6))))}; call(css12_75323, undefined, t178029, uint32_t(2)); }); set(c2_75322, NM(289), t178031, SITE(112838)); t178031; });
(void)({ const double t178032 = 1.1; set(c2_75322, NM(290), Value(t178032), SITE(112839)); t178032; });
(void)({ const Value t178033 = c2_75322; invoke(t178033, NM(119), SITE(112840), nullptr, uint32_t(0)); });
for (Walk t178034(listed({listed({Value((num(len3_75321) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_75321)) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_75321)) * 0.3)), Value((-1.0))})})); t178034.next();) { const Value t178035 = listOf(t178034.now()); Value x02_75346 = element(t178035, 0.0); Value dir_75347 = element(t178035, 1.0);
{ double i_75348 = 0.0;
for (; (i_75348 < 9.0); (i_75348 = (i_75348 + 1.0))) {
{
Value go4_75349 = ({ double t178039 = (num(time_75329) * (2.5 + (1.3 * num(({ const Value t178037[] = {Value(i_75348), Value(4.0)}; call(G.hash_268, undefined, t178037, uint32_t(2)); }))))); add(Value(t178039), ({ const Value t178038[] = {Value(i_75348), Value(5.0)}; call(G.hash_268, undefined, t178038, uint32_t(2)); })); }); Value u_75350 = ({ const Value t178040[] = {go4_75349}; call(G.frac2_2411, undefined, t178040, uint32_t(1)); }); double a2_75351 = (0.25 + (1.05 * num(({ const Value t178041[] = {Value(i_75348), Value(3.0), Value((less(x02_75346, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_75349)))}; call(G.hash_268, undefined, t178041, uint32_t(4)); })))); double p_75352 = ({ double t178042 = ((0.5 + (1.5 * num(get(self, NM(860), SITE(112841))))) * num(fast_75334)); (t178042 * num(add(Value(0.4), u_75350))); }); Value x_75353 = add(X_75318, Value(((num(x02_75346) - (less(dir_75347, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_75320)))); double dx_75354 = ({ double t178044 = ({ double t178043 = ((std::cos(a2_75351) * p_75352) * num(m3_75320)); (t178043 * (less(dir_75347, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t178044 - (((num(u_75350) * num(v_75327)) * 0.012) * num(m3_75320))); }); double dy_75355 = ({ double t178045 = ((std::sin(a2_75351) * p_75352) * num(m3_75320)); (t178045 * (1.1 - (0.8 * num(u_75350)))); });
(void)({ const Value t178046 = c2_75322; ({ const Value t178047[] = {add(x_75353, Value((dx_75354 * 0.5))), Value((num(Y_75319) - (dy_75355 * 0.55)))}; invoke(t178046, NM(326), SITE(112842), t178047, uint32_t(2)); }); });
(void)({ const Value t178048 = c2_75322; ({ const Value t178049[] = {add(x_75353, Value(dx_75354)), Value((num(Y_75319) - dy_75355))}; invoke(t178048, NM(276), SITE(112843), t178049, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t178050 = c2_75322; invoke(t178050, NM(291), SITE(112844), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// box9 78542
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value p_76032 = c[0]; Value t_76033 = c[1]; Value t179424 = c[2]; if (t179424.undef()) t179424 = Value(object()); Value s2_76034 = t179424; 
(void)({ const Value t179425 = p_76032; ({ const Value t179426[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t179427 = p_76032; ({ const Value t179428[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(12180)}), listed({Value(1.0), G.CARD_2434})}; invoke(t179427, NM(127), SITE(113787), t179428, uint32_t(6)); }); })}; invoke(t179425, NM(61), SITE(113788), t179426, uint32_t(5)); }); });
(void)({ const Value t179429 = p_76032; ({ const Value t179430[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_2434, Value(0.018)}; invoke(t179429, NM(117), SITE(113789), t179430, uint32_t(3)); }); });
(void)({ const Value t179431 = p_76032; ({ const Value t179432[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_2434, Value(0.018)}; invoke(t179431, NM(117), SITE(113790), t179432, uint32_t(3)); }); });
(void)({ const Value t179433 = p_76032; ({ const Value t179434[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(12181), Value(0.0)}; invoke(t179433, NM(61), SITE(113791), t179434, uint32_t(6)); }); });
Value l_76035 = ({ const Value t179435 = t_76033; ({ const Value t179436[] = {TX(254)}; invoke(t179435, NM(20), SITE(113792), t179436, uint32_t(1)); }); });
(void)({ const Value t179437 = l_76035; ({ const Value t179438[] = {Value(function(w12278, "", 2, {p_76032, l_76035}, 2))}; invoke(t179437, NM(21), SITE(113793), t179438, uint32_t(1)); }); });
return undefined;
}
// gears 78677
Value w12302(const Call& c) { Globals& G = *now_; (void)c;     Value p_76109 = c[0]; 
(void)({ const Value t179655 = p_76109; ({ const Value t179656[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL4_2430, Value(0.02)}; invoke(t179655, NM(496), SITE(113920), t179656, uint32_t(3)); }); });
(void)({ const Value t179657 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t179658[] = {Value(function(w12303, "", 1, {p_76109}, 2))}; invoke(t179657, NM(21), SITE(113921), t179658, uint32_t(1)); }); });
return undefined;
}
// dice4 79675
Value w12393(const Call& c) { (void)c;     Box* seed2_76383 = box(c[0]); 
return Value(function(w12394, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_76383), 0)}, 2));
}
// function 82088
Value w12542(const Call& c) { (void)c;     Value q2_77320 = c[0]; 
return element(q2_77320, 3.0);
}
// function 87206
Value w12575(const Call& c) { (void)c;   const Value h4_77467 = c.fn->held_()[0]; const Value a2_77465 = c.fn->held_()[1]; const double lean6_77469 = num(c.fn->held_()[2]); const Value b_77466 = c.fn->held_()[3];  Value __77475 = c[0]; Value e_77476 = c[1]; 
double u_77477 = ({ Value t182338 = add(e_77476, Value(0.6)); (num(t182338) / (num(h4_77467) * 2.2)); }); Value x_77478 = add(a2_77465, Value((lean6_77469 * u_77477))); double w_77479 = (0.24 - (0.08 * u_77477));
return listed({listed({Value((num(x_77478) - w_77479)), add(add(b_77466, Value((num(h4_77467) * u_77477))), Value(0.05))}), listed({x_77478, Value((num(add(b_77466, Value((num(h4_77467) * u_77477)))) - 0.05))}), listed({add(x_77478, Value(w_77479)), add(add(b_77466, Value((num(h4_77467) * u_77477))), Value(0.05))})});
}
// paddle 88000
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77986 = c[0]; Value i_77987 = c[1]; Value T6_77988 = c[2]; 
for (Walk t183799(listed({Value(0.0), Value(1.0)})); t183799.next();) { Value e_77989 = t183799.now();
{
(void)({ const Value t183800 = get(K2_77986, NM(186), SITE(116434)); invoke(t183800, NM(35), SITE(116435), nullptr, uint32_t(0)); });
(void)({ const Value t183801 = G.sights3_1321; ({ const Value t183802[] = {K2_77986, i_77987, ({ Obj* t183803 = object(2); copyInto(t183803, T6_77988); t183803->put(NM(61), Value(function(w12634, "r", 1, {T6_77988, e_77989}, 2))); Value{t183803}; })}; invoke(t183801, NM(3286), SITE(116436), t183802, uint32_t(3)); }); });
(void)({ const Value t183804 = get(K2_77986, NM(186), SITE(116437)); invoke(t183804, NM(40), SITE(116438), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 88003
Value w12634(const Call& c) { (void)c;   const Value T6_77988 = c.fn->held_()[0]; const Value e_77989 = c.fn->held_()[1];  Value n3_77990 = c[0]; 
return (equal(n3_77990, Value(3.0)) ? ({ Value t183807 = ({ const Value t183805 = T6_77988; ({ const Value t183806[] = {Value(3.0)}; invoke(t183805, NM(61), SITE(116439), t183806, uint32_t(1)); }); }); add(t183807, Value((num(e_77989) * 0.5))); }) : ({ const Value t183808 = T6_77988; ({ const Value t183809[] = {n3_77990}; invoke(t183808, NM(61), SITE(116440), t183809, uint32_t(1)); }); }));
}
// H7 88277
Value f12675(double u_78158, Value K2_78146, Value i_78147, double d_78149) { 
return add(add(({ const Value t184305 = get(K2_78146, NM(104), SITE(116757)); ({ const Value t184306[] = {f12674(u_78158, i_78147, d_78149), Value(f12673(u_78158))}; invoke(t184305, NM(81), SITE(116758), t184306, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_78158 * 21.0))))));
}
// function 88668
Value w12732(const Call& c) { (void)c;     Value v_78435 = c[0]; 
return Value((num(v_78435) * 0.62));
}
// between3 88800
Value w12749(const Call& c) { (void)c;     Value a2_78479 = c[0]; Value b_78480 = c[1]; Value u_78481 = c[2]; 
return ({ const Value t184879 = a2_78479; ({ const Value t184880[] = {Value(function(w12750, "", 2, {b_78480, u_78481}, 2))}; invoke(t184879, NM(16), SITE(117113), t184880, uint32_t(1)); }); });
}
// function 89547
Value w12828(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_78817 = c.fn->held_()[0]; const Value down5_78818 = c.fn->held_()[1]; const Value flat12_78819 = c.fn->held_()[2]; const Value tall2_78820 = c.fn->held_()[3];  Value X_78821 = c[0]; Value z_78822 = c[1]; Value base11_78823 = c[2]; Value k_78824 = c[3]; Value sd_78825 = c[4]; 
double off3_78826 = Jmax(0.0, (num(z_78822) - 36.0)); double n3_78827 = ({ double t185574 = ({ double t185572 = (num(({ const Value t185570[] = {sd_78825, k_78824, Value((num(X_78821) / ((num(z_78822) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t185570, uint32_t(3)); })) * 0.6); (t185572 + (num(({ const Value t185571[] = {sd_78825, add(k_78824, Value(40.0)), Value((num(X_78821) / ((num(z_78822) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t185571, uint32_t(3)); })) * 0.28)); }); (t185574 + (num(({ const Value t185573[] = {sd_78825, add(k_78824, Value(80.0)), Value((num(X_78821) / ((num(z_78822) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t185573, uint32_t(3)); })) * 0.12)); }); Value side8_78828 = ({ const Value t185575[] = {Value(((num(({ const Value t185576[] = {sd_78825, Value(610.0), Value((num(X_78821) / 2600.0))}; call(G.noise_269, undefined, t185576, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t185575, uint32_t(3)); }); Value near14_78829 = add(add(base11_78823, Value(({ double t185578 = ((Jmin(off3_78826, 620.0) * num((less(side8_78828, Value(0.0), 1) ? up6_78817 : down5_78818))) * num(side8_78828)); (t185578 * num(({ const Value t185577[] = {Value(off3_78826), Value(0.0), flat12_78819}; call(G.ease_267, undefined, t185577, uint32_t(3)); }))); }))), Value(((off3_78826 * 0.035) * n3_78827)));
if (less(z_78822, Value(500.0), 0)) {
return near14_78829;
}
Value open11_78830 = ({ const Value t185579[] = {({ const Value t185580[] = {sd_78825, add(Value(614.0), k_78824), Value((num(X_78821) / (num(z_78822) * 1.5)))}; call(G.noise_269, undefined, t185580, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t185579, uint32_t(3)); }); double r4_78831 = (1.0 - std::fabs(num(({ const Value t185581[] = {sd_78825, k_78824, Value((num(X_78821) / ((num(z_78822) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t185581, uint32_t(3)); })))); double far8_78832 = ({ Value t185584 = add(base11_78823, Value((({ double t185582 = (num(z_78822) * num(tall2_78820)); (t185582 * (0.28 + (0.72 * num(open11_78830)))); }) * ((0.45 + ((0.55 * r4_78831) * r4_78831)) + (0.22 * n3_78827))))); (num(t185584) - (less(side8_78828, Value(0.0), 0) ? ({ double t185583 = (num(down5_78818) * 260.0); (t185583 * (-num(side8_78828))); }) : 0.0)); });
return ({ const Value t185585[] = {near14_78829, Value(far8_78832), ({ const Value t185586[] = {Value(std::log(num(z_78822))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_267, undefined, t185586, uint32_t(3)); })}; call(G.mix3_265, undefined, t185585, uint32_t(3)); });
}
// set4 90070
Value w12874(const Call& c) { (void)c;     Value n3_78991 = c[0]; Value f3_78992 = c[1]; 
return ({ const Value t185950 = global(NM(122), SITE(117786)); ({ const Value t185951[] = {made(SHAPE(6), {n3_78991}), Value(function(w12875, "", 2, {f3_78992}, 2))}; invoke(t185950, NM(123), SITE(117787), t185951, uint32_t(2)); }); });
}
// patrol 91444
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79706 = c[0]; Value q2_79707 = c[1]; Value T6_79708 = c[2]; 
Value fast_79709 = ({ const Value t188064 = ({ const Value t188062 = get(get(K2_79706, NM(504), SITE(119076)), NM(708), SITE(119077)); !truthy(t188062) ? t188062 : Value(({ double t188061 = (num(get(K2_79706, NM(296), SITE(119078))) * 3.6); (t188061 > (num(get(get(K2_79706, NM(504), SITE(119079)), NM(708), SITE(119080))) * 1.12)); })); }); !truthy(t188064) ? t188064 : Value((std::fabs(({ Value t188063 = get(K2_79706, NM(103), SITE(119081)); (num(t188063) - num(get(q2_79707, NM(103), SITE(119082)))); })) < 130.0)); });
(void)({ const Value t188065 = K2_79706; ({ const Value t188066[] = {made(SHAPE(1935), {(truthy(get(G.CARS_1682, NM(2888), SITE(119083))) ? TX(12593) : TX(764)), get(q2_79707, NM(103), SITE(119084)), Value(1.0), Value(0.0), Value(4.7), TX(726), TX(724), TX(750), Value(true), Value(0.0), fast_79709, Value(1.0)}), get(q2_79707, NM(522), SITE(119085)), get(get(K2_79706, NM(515), SITE(119086)), NM(42), SITE(119087))}; invoke(t188065, NM(1604), SITE(119088), t188066, uint32_t(3)); }); });
const Value t188067 = K2_79706; needObject(t188067); Value c2_79710 = get(t188067, NM(186), SITE(119089)); Value P15_79711 = ({ const Value t188068[] = {K2_79706, q2_79707, T6_79708}; call(G.straight2_2888, undefined, t188068, uint32_t(3)); });
if (!truthy(get(G.CARS_1682, NM(2888), SITE(119090)))) {
(void)({ const Value t188069 = P15_79711; ({ const Value t188070[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t188071 = T6_79708; ({ const Value t188072[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t188071, NM(204), SITE(119091), t188072, uint32_t(1)); }); }), Value(false)}; invoke(t188069, NM(488), SITE(119092), t188070, uint32_t(6)); }); });
}
if (truthy(fast_79709)) {
(void)({ const Value t188073[] = {K2_79706, ({ const Value t188074 = P15_79711; ({ const Value t188075[] = {Value((-0.4))}; invoke(t188074, NM(481), SITE(119093), t188075, uint32_t(1)); }); }), ({ const Value t188076 = P15_79711; ({ const Value t188077[] = {Value(1.5)}; invoke(t188076, NM(485), SITE(119094), t188077, uint32_t(1)); }); }), Value((5.0 * num(get(T6_79708, NM(302), SITE(119095))))), ((Jmod((num(get(K2_79706, NM(507), SITE(119096))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2850, undefined, t188073, uint32_t(6)); });
}
(void)({ c2_79710; undefined; });
(void)({ const Value t188078 = K2_79706; ({ const Value t188079[] = {Value((num(get(q2_79707, NM(103), SITE(119097))) - 3.4)), get(q2_79707, NM(522), SITE(119098)), made(SHAPE(1936), {TX(12594), TX(12595), TX(12596), Value(2.0), TX(758), TX(636), Value((-1.0))})}; invoke(t188078, NM(579), SITE(119099), t188079, uint32_t(3)); }); });
return undefined;
}
// palmtree 91929
Value w13061(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188664[] = {Value(6.0), Value(function(w13062, "", 1, {}, 2))}; call(G.set5_2918, undefined, t188664, uint32_t(2)); });
}
// species 93573
Value w13142(const Call& c) { (void)c;     Value r4_80252 = c[0]; 
return (less(r4_80252, Value(0.55), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_80252, Value(0.8), 0) ? listed({TX(12811), Value(7.0), Value(12.0)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// fountains 94215
Value w13206(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80630 = c[0]; Value i_80631 = c[1]; Value T6_80632 = c[2]; 
Value P15_80633 = ({ const Value t189928[] = {K2_80630, T6_80632}; call(G.kit3_3002, undefined, t189928, uint32_t(2)); }); Value c2_80634 = get(K2_80630, NM(186), SITE(120149)); Value d_80635 = get(get(K2_80630, NM(207), SITE(120150)), NM(65), SITE(120151)); Value t_80636 = get(K2_80630, NM(507), SITE(120152)); double on14_80637 = (0.35 + (0.65 * num(({ const Value t189929[] = {Value(std::sin(num(({ double t189930 = (num(t_80636) * 0.05); add(Value(t189930), get(i_80631, NM(516), SITE(120153))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t189929, uint32_t(3)); }))));
(void)({ const Value t189931 = P15_80633; ({ const Value t189932[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t189931, NM(488), SITE(120154), t189932, uint32_t(5)); }); });
(void)({ const Value t189933 = P15_80633; ({ const Value t189934[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t189935 = K2_80630; ({ const Value t189936[] = {({ const Value t189937 = K2_80630; ({ const Value t189938[] = {get(get(K2_80630, NM(207), SITE(120155)), NM(506), SITE(120156)), get(get(K2_80630, NM(207), SITE(120157)), NM(104), SITE(120158)), Value(0.5)}; invoke(t189937, NM(480), SITE(120159), t189938, uint32_t(3)); }); })}; invoke(t189935, NM(479), SITE(120160), t189936, uint32_t(1)); }); }), Value(false)}; invoke(t189933, NM(487), SITE(120161), t189934, uint32_t(3)); }); });
Value water5_80638 = ({ const Value t189939 = K2_80630; ({ const Value t189940[] = {get(get(K2_80630, NM(207), SITE(120162)), NM(104), SITE(120163)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K2_80630, NM(207), SITE(120164)), NM(502), SITE(120165))))))}; invoke(t189939, NM(480), SITE(120166), t189940, uint32_t(3)); }); }); Value l_80639 = Value(array()); Value g_80640 = Value(array());
{ double e_80645 = 0.0;
for (; (e_80645 < 26.0); (e_80645 = (e_80645 + 1.0))) {
{
double a2_80646 = ((-38.0) + (e_80645 * 3.04)); double h4_80647 = f13207(e_80645, on14_80637, t_80636); double lean6_80648 = (2.4 * std::sin(({ double t189942 = (num(t_80636) * 0.5); (t189942 + (e_80645 * 0.3)); })));
(void)({ const Value t189943 = l_80639; ({ const Value t189944[] = {listed({listed({Value(a2_80646), Value(0.9)}), listed({Value((a2_80646 + (lean6_80648 * 0.4))), Value((h4_80647 * 0.7))}), listed({Value((a2_80646 + lean6_80648)), Value(h4_80647)})})}; invoke(t189943, NM(2), SITE(120167), t189944, uint32_t(1)); }); });
(void)({ const Value t189945 = g_80640; ({ const Value t189946[] = {listed({Value((a2_80646 + lean6_80648)), Value(h4_80647), Value(e_80645)})}; invoke(t189945, NM(2), SITE(120168), t189946, uint32_t(1)); }); });
}
} }

{ Box* e_80651 = box(Value(0.0));
for (bool t189947 = false;; t189947 = true) { if (t189947) { e_80651 = box(e_80651->v); (e_80651->v = Value((num(e_80651->v) + 1.0)));
 } if (!less(e_80651->v, Value(6.0), 0)) break;
{
Value q2_80652 = (less(d_80635, Value(0.02), 1) ? ({ const Value t189948 = l_80639; ({ const Value t189949[] = {Value(function(w13210, "", 1, {Value(reinterpret_cast<uint64_t>(e_80651), 0)}, 2))}; invoke(t189948, NM(70), SITE(120169), t189949, uint32_t(1)); }); }) : (truthy(e_80651->v) ? Value(array()) : l_80639));
if (!truthy(lengthOf(q2_80652, SITE(120170)))) {
continue;
}
Value col_80653 = (less(d_80635, Value(0.02), 1) ? f13208(e_80651->v, K2_80630, water5_80638, d_80635) : water5_80638);
(void)({ const Value t189950 = P15_80633; ({ const Value t189951[] = {q2_80652, ({ const Value t189952 = K2_80630; ({ const Value t189953[] = {col_80653, Value((0.22 + (0.1 * num(d_80635))))}; invoke(t189952, NM(479), SITE(120171), t189953, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P15_80633, NM(302), SITE(120172))))))}; invoke(t189950, NM(210), SITE(120173), t189951, uint32_t(3)); }); });
(void)({ const Value t189954 = P15_80633; ({ const Value t189955[] = {q2_80652, ({ const Value t189956 = K2_80630; ({ const Value t189957[] = {col_80653, Value((0.5 + (0.2 * num(d_80635))))}; invoke(t189956, NM(479), SITE(120174), t189957, uint32_t(2)); }); }), Value(1.4)}; invoke(t189954, NM(210), SITE(120175), t189955, uint32_t(3)); }); });
}
} }
for (Walk t189958(g_80640); t189958.next();) { const Value t189959 = listOf(t189958.now()); Value a2_80655 = element(t189959, 0.0); Value h4_80656 = element(t189959, 1.0); Value e_80657 = element(t189959, 2.0);
(void)({ Value t189965 = ({ const Value t189960 = P15_80633; ({ const Value t189961[] = {a2_80655}; invoke(t189960, NM(481), SITE(120176), t189961, uint32_t(1)); }); }); Value t189966 = ({ const Value t189962 = P15_80633; ({ const Value t189963[] = {h4_80656}; invoke(t189962, NM(485), SITE(120177), t189963, uint32_t(1)); }); }); double t189967 = ({ double t189964 = (0.7 + (num(h4_80656) * 0.07)); (t189964 * num(get(P15_80633, NM(302), SITE(120178)))); }); f417(c2_80634, t189965, t189966, t189967, (less(d_80635, Value(0.02), 1) ? f13208(f13209(a2_80655), K2_80630, water5_80638, d_80635) : water5_80638), Value(0.3), e_80657); });
}
if (less(d_80635, Value(0.02), 1)) {
{ double e_80658 = 0.0;
for (; (e_80658 < 6.0); (e_80658 = (e_80658 + 1.0))) {
(void)({ const Value t189969 = P15_80633; ({ const Value t189970[] = {Value(((-32.0) + (e_80658 * 13.0))), Value(4.0), Value(11.0), ({ const Value t189971[] = {K2_80630, Value((e_80658 + 1.0)), Value(15.0)}; call(G.hue2_2936, undefined, t189971, uint32_t(3)); }), Value(0.3)}; invoke(t189969, NM(498), SITE(120179), t189970, uint32_t(5)); }); });
} }
}
(void)({ const Value t189972[] = {K2_80630, i_80631, Value((num(get(i_80631, NM(522), SITE(120180))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(277), {Value(1.0), TX(1079)})}), listed({Value((-12.0)), made(SHAPE(273), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(273), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(124), {TX(1417), Value(1.0)})}), listed({Value(16.0), made(SHAPE(273), {Value((-1.0))})})})}; call(G.people3_3008, undefined, t189972, uint32_t(4)); });
return undefined;
}
// farmhouse 95160
Value w13295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81199 = c[0]; Value i_81200 = c[1]; Value T6_81201 = c[2]; 
Value P15_81202 = ({ const Value t191600[] = {K2_81199, T6_81201, made(SHAPE(273), {Value((less(({ const Value t191601 = T6_81201; ({ const Value t191602[] = {Value(1.0)}; invoke(t191601, NM(61), SITE(121157), t191602, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191600, uint32_t(3)); }); Value W9_81203 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t191603 = P15_81202; ({ const Value t191604[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_81203, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t191603, NM(494), SITE(121158), t191604, uint32_t(8)); }); });
(void)({ const Value t191605 = P15_81202; ({ const Value t191606[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_81203, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t191605, NM(282), SITE(121159), t191606, uint32_t(8)); }); });
(void)({ const Value t191607 = P15_81202; ({ const Value t191608[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_81200, NM(516), SITE(121160))}; invoke(t191607, NM(495), SITE(121161), t191608, uint32_t(9)); }); });
(void)({ const Value t191609 = P15_81202; ({ const Value t191610[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_81200, NM(516), SITE(121162)), Value(1.0))}; invoke(t191609, NM(495), SITE(121163), t191610, uint32_t(9)); }); });
(void)({ const Value t191611 = P15_81202; ({ const Value t191612[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_81200, NM(516), SITE(121164)), Value(2.0))}; invoke(t191611, NM(495), SITE(121165), t191612, uint32_t(9)); }); });
(void)({ const Value t191613 = P15_81202; ({ const Value t191614[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t191613, NM(487), SITE(121166), t191614, uint32_t(2)); }); });
(void)({ const Value t191615 = P15_81202; ({ const Value t191616[] = {({ const Value t191617 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t191618[] = {Value(function(w13296, "", 1, {}, 2))}; invoke(t191617, NM(16), SITE(121167), t191618, uint32_t(1)); }); }), W9_81203, Value(1.4)}; invoke(t191615, NM(210), SITE(121168), t191616, uint32_t(3)); }); });
(void)({ const Value t191619 = P15_81202; ({ const Value t191620[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t191619, NM(494), SITE(121169), t191620, uint32_t(8)); }); });
(void)({ const Value t191621 = P15_81202; ({ const Value t191622[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t191621, NM(488), SITE(121170), t191622, uint32_t(5)); }); });
(void)({ const Value t191623 = P15_81202; ({ const Value t191624[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_81203, Value(1.2)}; invoke(t191623, NM(210), SITE(121171), t191624, uint32_t(3)); }); });
(void)({ const Value t191625 = P15_81202; ({ const Value t191626[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t191625, NM(488), SITE(121172), t191626, uint32_t(5)); }); });
Value l_81204 = Value(array());
(void)({ const Value t191627 = P15_81202; ({ const Value t191628[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t191627, NM(210), SITE(121173), t191628, uint32_t(3)); }); });
Value w_81205 = ({ const Value t191629 = K2_81199; ({ const Value t191630[] = {TX(12873), Value((0.6 + (num(({ const Value t191631 = get(get(K2_81199, NM(504), SITE(121174)), NM(541), SITE(121175)); truthy(t191631) ? t191631 : Value(3.0); })) * 0.3)))}; invoke(t191629, NM(610), SITE(121176), t191630, uint32_t(2)); }); });
{ double e_81207 = 0.0;
for (; (e_81207 < 10.0); (e_81207 = (e_81207 + 1.0))) {
(void)({ const Value t191633 = l_81204; ({ const Value t191634[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_81205, Value((({ double t191635 = e_81207; (t191635 * G.TAU7_1029); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_81205, Value((({ double t191636 = e_81207; (t191636 * G.TAU7_1029); }) / 10.0))))))))})})}; invoke(t191633, NM(2), SITE(121177), t191634, uint32_t(1)); }); });
} }
(void)({ const Value t191637 = P15_81202; ({ const Value t191638[] = {l_81204, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t191637, NM(210), SITE(121178), t191638, uint32_t(3)); }); });
(void)({ const Value t191639 = P15_81202; ({ const Value t191640[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t191639, NM(487), SITE(121179), t191640, uint32_t(2)); }); });
for (Walk t191641(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t191641.next();) { const Value t191642 = listOf(t191641.now()); Value a2_81208 = element(t191642, 0.0); Value h4_81209 = element(t191642, 1.0);
(void)({ const Value t191643 = P15_81202; ({ const Value t191644[] = {a2_81208, Value((-0.4)), h4_81209, TX(225), Value(double(i32(num(a2_81208)) & i32(7.0)))}; invoke(t191643, NM(500), SITE(121180), t191644, uint32_t(5)); }); });
}
(void)({ const Value t191645[] = {K2_81199, i_81200, Value((num(get(i_81200, NM(522), SITE(121181))) - 1.0)), listed({listed({Value(4.0), TX(1738), ({ Value t191646 = G.PAINT_3012; element(t191646, Jmod(num(get(i_81200, NM(516), SITE(121182))), 7.0)); })})})}; call(G.cars2_3009, undefined, t191645, uint32_t(4)); });
if (truthy(({ const Value t191647[] = {K2_81199}; call(G.day6_3003, undefined, t191647, uint32_t(1)); }))) {
{
(void)({ const Value t191648 = K2_81199; ({ const Value t191649[] = {TX(970), Value((num(get(i_81200, NM(103), SITE(121183))) - 3.0)), Value((num(get(i_81200, NM(522), SITE(121184))) - 1.0)), made(SHAPE(1957), {Value((-1.0)), TX(12874), Value((num(get(K2_81199, NM(507), SITE(121185))) * 7.0))})}; invoke(t191648, NM(1161), SITE(121186), t191649, uint32_t(4)); }); });
{ double e_81210 = 0.0;
for (; (e_81210 < 5.0); (e_81210 = (e_81210 + 1.0))) {
(void)({ const Value t191651 = P15_81202; ({ const Value t191652[] = {Value((12.6 + (e_81210 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t191653 = (num(get(K2_81199, NM(507), SITE(121187))) * 2.0); (t191653 + e_81210); }))))), Value(0.8), Value(0.9), ({ Value t191654 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t191654, Jmod(e_81210, 3.0)); }), Value(false)}; invoke(t191651, NM(488), SITE(121188), t191652, uint32_t(6)); }); });
} }
(void)({ const Value t191655 = P15_81202; ({ const Value t191656[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P15_81202, NM(190), SITE(121189)), Value(0.8)}; invoke(t191655, NM(210), SITE(121190), t191656, uint32_t(3)); }); });
}
}
return undefined;
}
// lemonade 95792
Value w13373(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81625 = c[0]; Value q2_81626 = c[1]; Value T6_81627 = c[2]; 
Value P15_81628 = f419(K2_81625, T6_81627, undefined);
if (truthy(({ const Value t192572[] = {K2_81625}; call(G.out5_3025, undefined, t192572, uint32_t(1)); }))) {
(void)({ const Value t192573 = K2_81625; ({ const Value t192574[] = {add(get(q2_81626, NM(103), SITE(121821)), Value(0.3)), add(get(q2_81626, NM(522), SITE(121822)), Value(0.5)), ({ const Value t192575[] = {K2_81625, get(q2_81626, NM(532), SITE(121823)), made(SHAPE(1951), {Value(1.0), Value(0.78)})}; call(G.kids_1040, undefined, t192575, uint32_t(3)); })}; invoke(t192573, NM(579), SITE(121824), t192574, uint32_t(3)); }); });
}
(void)({ const Value t192576 = P15_81628; ({ const Value t192577[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t192576, NM(488), SITE(121825), t192577, uint32_t(5)); }); });
(void)({ const Value t192578[] = {P15_81628, TX(12908), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_3034, undefined, t192578, uint32_t(7)); });
(void)({ const Value t192579 = P15_81628; ({ const Value t192580[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t192579, NM(496), SITE(121826), t192580, uint32_t(5)); }); });
if (!truthy(({ const Value t192581[] = {K2_81625}; call(G.out5_3025, undefined, t192581, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t192582 = K2_81625; ({ const Value t192583[] = {Value((num(get(q2_81626, NM(103), SITE(121827))) - 1.5)), get(q2_81626, NM(522), SITE(121828)), ({ const Value t192584[] = {K2_81625, add(get(q2_81626, NM(532), SITE(121829)), Value(1.0)), made(SHAPE(1574), {Value(1.0), TX(1417)})}; call(G.kids_1040, undefined, t192584, uint32_t(3)); })}; invoke(t192582, NM(579), SITE(121830), t192583, uint32_t(3)); }); });
(void)({ const Value t192585[] = {K2_81625, q2_81626, Value(1.9), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.one7_3028, undefined, t192585, uint32_t(4)); });
return undefined;
}
// snowshoes 95965
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81717 = c[0]; Value q2_81718 = c[1]; Value T6_81719 = c[2]; 
(void)({ const Value t192856[] = {K2_81717, q2_81718, Value(2.0), Value(6.0), made(SHAPE(1997), {TX(1074), Value(3.0)})}; call(G.walkers_3042, undefined, t192856, uint32_t(5)); });
return undefined;
}
// w 96742
Value f13477(double y_82237) { Globals& G = *now_; 
return ((y_82237 < 57.0) ? ({ const Value t194179[] = {Value(31.0), Value(17.0), Value(Jpow((y_82237 / 57.0), 0.8))}; call(G.mix3_265, undefined, t194179, uint32_t(3)); }) : ((y_82237 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t194180[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t194181[] = {Value(y_82237), Value(58.0), Value(150.0)}; call(G.ease_267, undefined, t194181, uint32_t(3)); })), 0.7))}; call(G.mix3_265, undefined, t194180, uint32_t(3)); })));
}
// mulecorral 97048
Value w13505(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82424 = c[0]; Value i_82425 = c[1]; Value T6_82426 = c[2]; 
Value P15_82427 = ({ const Value t194723[] = {K2_82424, ({ const Value t194724[] = {K2_82424, i_82425, T6_82426}; call(G.atRoad_3046, undefined, t194724, uint32_t(3)); })}; call(G.kit4_3044, undefined, t194723, uint32_t(2)); });
(void)({ const Value t194725 = P15_82427; ({ const Value t194726[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t194725, NM(488), SITE(123111), t194726, uint32_t(5)); }); });
(void)({ const Value t194727 = P15_82427; ({ const Value t194728[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t194729 = P15_82427; ({ const Value t194730[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t194729, NM(491), SITE(123112), t194730, uint32_t(1)); }); })}; invoke(t194727, NM(487), SITE(123113), t194728, uint32_t(2)); }); });
(void)({ const Value t194731 = P15_82427; ({ const Value t194732[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t194731, NM(488), SITE(123114), t194732, uint32_t(5)); }); });
Value l_82428 = Value(array());
for (Walk t194733(listed({Value(0.5), Value(1.0), Value(1.45)})); t194733.next();) { Value b_82429 = t194733.now();
(void)({ const Value t194734 = l_82428; ({ const Value t194735[] = {listed({listed({Value((-10.0)), b_82429}), listed({Value(16.0), b_82429})})}; invoke(t194734, NM(2), SITE(123115), t194735, uint32_t(1)); }); });
}
{ double e_82430 = 0.0;
for (; (e_82430 < 11.0); (e_82430 = (e_82430 + 1.0))) {
(void)({ const Value t194737 = l_82428; ({ const Value t194738[] = {listed({listed({Value(((-10.0) + (e_82430 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_82430 * 2.6))), Value(1.6)})})}; invoke(t194737, NM(2), SITE(123116), t194738, uint32_t(1)); }); });
} }
{ double e_82431 = 0.0;
for (; (e_82431 < 7.0); (e_82431 = (e_82431 + 1.0))) {
{
Value h4_82432 = ({ const Value t194740[] = {get(i_82425, NM(516), SITE(123117)), Value(e_82431)}; call(G.hash_268, undefined, t194740, uint32_t(2)); });
(void)({ const Value t194741 = K2_82424; ({ const Value t194742[] = {TX(1222), add(Value(({ double t194743 = (num(get(i_82425, NM(103), SITE(123118))) - 7.0); (t194743 + (e_82431 * 3.1)); })), h4_82432), Value((num(get(i_82425, NM(522), SITE(123119))) - 0.1)), made(SHAPE(2015), {Value((less(h4_82432, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t194744[] = {Value(std::sin(({ double t194745 = (num(get(K2_82424, NM(507), SITE(123120))) * 0.15); (t194745 + (e_82431 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t194744, uint32_t(3)); }), ({ Value t194746 = get(K2_82424, NM(507), SITE(123121)); add(t194746, Value(e_82431)); }), ({ Value t194747 = listed({TX(12874), TX(12991), TX(11629), TX(12542)}); element(t194747, double(i32((num(h4_82432) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t194741, NM(1161), SITE(123122), t194742, uint32_t(4)); }); });
}
} }
(void)({ const Value t194748 = P15_82427; ({ const Value t194749[] = {l_82428, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P15_82427, NM(302), SITE(123123))))))}; invoke(t194748, NM(210), SITE(123124), t194749, uint32_t(3)); }); });
{ double e_82433 = 0.0;
for (; (e_82433 < 4.0); (e_82433 = (e_82433 + 1.0))) {
(void)({ const Value t194751 = P15_82427; ({ const Value t194752[] = {listed({listed({Value(((-9.0) + (e_82433 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_82433 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_82433 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_82433 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_82433 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t194751, NM(487), SITE(123125), t194752, uint32_t(2)); }); });
} }
(void)({ const Value t194753 = P15_82427; ({ const Value t194754[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t194753, NM(488), SITE(123126), t194754, uint32_t(5)); }); });
(void)({ const Value t194755[] = {K2_82424, i_82425, Value((num(get(i_82425, NM(522), SITE(123127))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1907), {Value(1.0), Value(2.0), TX(12992), TX(1080)})}), listed({Value(8.0), made(SHAPE(1904), {Value((-1.0)), Value(2.0), TX(12891)})}), listed({Value(12.0), made(SHAPE(1951), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_3047, undefined, t194755, uint32_t(4)); });
(void)({ const Value t194756 = P15_82427; ({ const Value t194757[] = {Value(22.0), Value(0.0), Value(5.0), TX(503), Value(3.0)}; invoke(t194756, NM(500), SITE(123128), t194757, uint32_t(5)); }); });
return undefined;
}
// species 97607
Value w13531(const Call& c) { (void)c;     Value r4_82540 = c[0]; 
return (less(r4_82540, Value(0.3), 0) ? listed({TX(11895), Value(4.0), Value(11.0)}) : (less(r4_82540, Value(0.46), 0) ? listed({TX(12993), Value(2.4), Value(4.6)}) : (less(r4_82540, Value(0.66), 0) ? listed({TX(12812), Value(3.0), Value(6.5)}) : (less(r4_82540, Value(0.82), 0) ? listed({TX(12634), Value(0.7), Value(1.6)}) : listed({TX(12632), Value(1.0), Value(2.2)})))));
}
// papyrus 98037
Value w13596(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195275[] = {({ const Value t195276[] = {Value(5.0), G.reed_3096}; call(G.set6_3077, undefined, t195276, uint32_t(2)); })}; call(G.bare3_3101, undefined, t195275, uint32_t(1)); });
}
// tortoises 98515
Value w13667(const Call& c) { (void)c;     Value K2_83104 = c[0]; Value q2_83105 = c[1]; Value T6_83106 = c[2]; 
double u_83107 = ({ double t195708 = (num(get(K2_83104, NM(507), SITE(123589))) * 0.02); (t195708 + (num(({ const Value t195706 = T6_83106; ({ const Value t195707[] = {Value(1.0)}; invoke(t195706, NM(61), SITE(123590), t195707, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t195709 = K2_83104; ({ const Value t195710[] = {TX(1479), add(get(q2_83105, NM(103), SITE(123591)), Value((2.4 * std::sin(u_83107)))), get(q2_83105, NM(522), SITE(123592)), made(SHAPE(2032), {Value(((std::cos(u_83107) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_83104, NM(507), SITE(123593))) * 0.06)), Value(1.25)})}; invoke(t195709, NM(1161), SITE(123594), t195710, uint32_t(4)); }); });
return undefined;
}
// camping 99370
Value w13776(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83694 = c[0]; Value i_83695 = c[1]; Value T6_83696 = c[2]; 
if (truthy(({ const Value t197599[] = {K2_83694, i_83695, Value((-14.0)), Value(16.0)}; call(G.wide2_3142, undefined, t197599, uint32_t(4)); }))) {
(void)({ Value t197600 = get(i_83695, NM(103), SITE(124869)); Value t197601 = get(i_83695, NM(522), SITE(124870)); Value t197602 = get(i_83695, NM(516), SITE(124871)); f3015(K2_83694, t197600, t197601, t197602, made(SHAPE(2064), {get(T6_83696, NM(484), SITE(124872)), get(T6_83696, NM(49), SITE(124873))})); });
}
return undefined;
}
// q2 99702
Value f13804(double a2_83917, double h4_83918, double x_83911, double d_83913, double k_83915, double b_83912) { 
return listed({Value((x_83911 + ((a2_83917 * d_83913) * k_83915))), Value((b_83912 + (h4_83918 * k_83915)))});
}
// ohi 101240
Value w13970(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84611 = c[0]; 
double y02_84612 = (0.17 + (0.05 * num(({ const Value t199972[] = {s2_84611, Value(1.0)}; call(G.hash_268, undefined, t199972, uint32_t(2)); })))); Value C7_84613 = listed({listed({Value((-0.31)), Value(0.5)}), listed({Value(0.3), Value(0.54)}), listed({Value((-0.36)), Value(0.68)}), listed({Value(0.35), Value(0.72)}), listed({Value((-0.13)), Value(0.62)}), listed({Value(0.12), Value(0.66)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.19), Value(0.87)}), listed({Value(0.0), Value(0.95)})}); Value bark2_84614 = listed({({ const Value t199973[] = {Value(0.0), Value(0.0), Value(0.0), Value((y02_84612 + 0.02)), Value(0.026), Value(0.02)}; call(G.stick3_3208, undefined, t199973, uint32_t(6)); })}); Value m3_84615 = Value(array());
(void)({ const Value t199974 = C7_84613; ({ const Value t199975[] = {Value(function(w13971, "", 2, {s2_84611, Value(y02_84612), bark2_84614, m3_84615}, 2))}; invoke(t199974, NM(21), SITE(126238), t199975, uint32_t(1)); }); });
Value g_84616 = ({ const Value t199976[] = {({ Arr* t199977 = array(2); spread(t199977, bark2_84614); spread(t199977, m3_84615); Value{t199977}; })}; call(G.many3_3207, undefined, t199976, uint32_t(1)); });
(void)({ const Value t199978 = listed({listed({Value((-0.026)), Value(0.0)}), listed({Value((-0.02)), Value(y02_84612)}), listed({Value((-0.17)), Value(0.45)}), listed({Value((-0.155)), Value(0.455)}), listed({Value((-0.012)), Value((y02_84612 + 0.1))}), listed({Value((-0.09)), Value(0.56)}), listed({Value((-0.075)), Value(0.565)}), listed({Value(0.004), Value((y02_84612 + 0.12))}), listed({Value(0.08), Value(0.58)}), listed({Value(0.095), Value(0.575)}), listed({Value(0.014), Value((y02_84612 + 0.09))}), listed({Value(0.16), Value(0.47)}), listed({Value(0.175), Value(0.465)}), listed({Value(0.022), Value(y02_84612)}), listed({Value(0.026), Value(0.0)})}); set(g_84616, NM(52), t199978, SITE(126239)); t199978; });
(void)({ const double t199979 = 13.0; set(g_84616, NM(56), Value(t199979), SITE(126240)); t199979; });
(void)({ const Value t199980 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.36)), Value(0.44)}), listed({Value((-0.44)), Value(0.64)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.06)), Value(0.99)}), listed({Value(0.12), Value(0.99)}), listed({Value(0.33), Value(0.86)}), listed({Value(0.44), Value(0.68)}), listed({Value(0.34), Value(0.48)}), listed({Value(0.018), Value(0.3)}), listed({Value(0.022), Value(0.0)})}); set(g_84616, NM(57), t199980, SITE(126241)); t199980; });
return g_84616;
}
// ohi 101273
Value w13987(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200034[] = {Value(5.0), ({ const Value t200035[] = {G.ohi_3226}; call(G.mid3_3228, undefined, t200035, uint32_t(1)); })}; call(G.set7_3205, undefined, t200034, uint32_t(2)); });
}
// draw5 101962
Value f14007(Value l_84705, Value c2_84702, Value P15_84697, Value a2_84698, Value h4_84699) { 
(void)({ const Value t200170 = c2_84702; invoke(t200170, NM(119), SITE(126360), nullptr, uint32_t(0)); });
for (Walk t200171(l_84705); t200171.next();) { Value g_84706 = t200171.now();
{ double i_84707 = 0.0;
for (; ({ double t200173 = i_84707; less(Value(t200173), lengthOf(g_84706, SITE(126361)), 0); }); (i_84707 = (i_84707 + 1.0))) {
(void)({ const Value t200174 = c2_84702; const Value t200175 = element(t200174, (truthy(i_84707) ? TX(257) : TX(258))); ({ const Value t200176[] = {({ const Value t200177 = P15_84697; ({ const Value t200178[] = {add(a2_84698, Value((num(element(element(g_84706, i_84707), 0.0)) * num(h4_84699))))}; invoke(t200177, NM(481), SITE(126362), t200178, uint32_t(1)); }); }), ({ const Value t200179 = P15_84697; ({ const Value t200180[] = {Value((num(element(element(g_84706, i_84707), 1.0)) * num(h4_84699)))}; invoke(t200179, NM(485), SITE(126363), t200180, uint32_t(1)); }); })}; call(t200175, t200174, t200176, uint32_t(2)); }); });
} }
}
(void)({ const Value t200181 = c2_84702; invoke(t200181, NM(204), SITE(126364), nullptr, uint32_t(0)); });
return undefined;
}
// w 102076
double f14019(Value v_84805, double full_84765) { 
return (({ double t200393 = ({ double t200392 = (1.3 + (1.5 * num(v_84805))); (t200392 + (less(v_84805, Value(0.36), 1) ? 0.7 : 0.0)); }); (t200393 + (less(v_84805, Value(0.7), 1) ? 0.9 : 0.0)); }) * full_84765);
}
// underlorry 102892
Value w14075(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85379 = c[0]; Value q2_85380 = c[1]; Value T6_85381 = c[2]; 
const Value t202255 = T6_85381; needObject(t202255); Value r4_85382 = get(t202255, NM(61), SITE(127702)); Value m3_85383 = get(t202255, NM(302), SITE(127703)); Value P15_85384 = ({ const Value t202256[] = {K2_85379, get(T6_85381, NM(7), SITE(127704)), get(T6_85381, NM(8), SITE(127705)), m3_85383, get(T6_85381, NM(190), SITE(127706))}; call(G.pen5_3198, undefined, t202256, uint32_t(5)); }); Value f3_85385 = get(T6_85381, NM(204), SITE(127707)); Value H7_85386 = (less(get(q2_85380, NM(522), SITE(127710)), Value(52.0), 0) ? get(get(K2_85379, NM(515), SITE(127708)), NM(42), SITE(127709)) : Value(function(w14076, "", 1, {K2_85379, q2_85380}, 2)));
(void)({ const Value t202257 = K2_85379; ({ const Value t202258[] = {made(SHAPE(2080), {TX(2196), get(q2_85380, NM(532), SITE(127711)), get(q2_85380, NM(103), SITE(127712)), Value(1.0), Value(0.0), Value(8.3), ({ Value t202259 = listed({TX(13121), TX(13132), TX(13133), TX(13134)}); element(t202259, double(i32(num(get(q2_85380, NM(532), SITE(127713)))) & i32(3.0))); }), TX(13135), Value(0.0), Value(1.0), Value(true)}), get(q2_85380, NM(522), SITE(127714)), H7_85386}; invoke(t202257, NM(1604), SITE(127715), t202258, uint32_t(3)); }); });
double sw_85387 = (0.05 * std::sin((num(get(K2_85379, NM(507), SITE(127716))) * 0.8)));
(void)({ const Value t202260 = P15_85384; ({ const Value t202261[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_85387)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_85387)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t202262[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_85385, undefined, t202262, uint32_t(1)); })}; invoke(t202260, NM(722), SITE(127717), t202261, uint32_t(2)); }); });
(void)({ const Value t202263 = P15_85384; ({ const Value t202264[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_85387), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t202265[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_85385, undefined, t202265, uint32_t(1)); })}; invoke(t202263, NM(722), SITE(127718), t202264, uint32_t(3)); }); });
(void)({ const Value t202266 = P15_85384; ({ const Value t202267[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t202268[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85385, undefined, t202268, uint32_t(1)); })}; invoke(t202266, NM(349), SITE(127719), t202267, uint32_t(4)); }); });
(void)({ const Value t202269 = P15_85384; ({ const Value t202270[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t202271[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_85385, undefined, t202271, uint32_t(1)); })}; invoke(t202269, NM(487), SITE(127720), t202270, uint32_t(2)); }); });
if (less(({ const Value t202272[] = {Value(1.0)}; call(r4_85382, undefined, t202272, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202273 = K2_85379; ({ const Value t202274[] = {Value((num(get(q2_85380, NM(103), SITE(127721))) - 5.6)), get(q2_85380, NM(522), SITE(127722)), ({ Obj* t202275 = object(3); copyInto(t202275, ({ const Value t202276 = K2_85379; ({ const Value t202277[] = {get(q2_85380, NM(532), SITE(127723))}; invoke(t202276, NM(578), SITE(127724), t202277, uint32_t(1)); }); })); t202275->put(NM(361), TX(1324)); t202275->put(NM(818), TX(1501)); Value{t202275}; })}; invoke(t202273, NM(579), SITE(127725), t202274, uint32_t(3)); }); });
}
return undefined;
}
// shop 103536
Value w14113(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85703 = c[0]; Value i_85704 = c[1]; Value B14_85705 = c[2]; Value T6_85706 = c[3]; 
Value P15_85707 = ({ const Value t203135[] = {K2_85703, ({ const Value t203136 = B14_85705; ({ const Value t203137[] = {Value(0.0)}; invoke(t203136, NM(481), SITE(128368), t203137, uint32_t(1)); }); }), ({ const Value t203138 = B14_85705; ({ const Value t203139[] = {Value(0.0)}; invoke(t203138, NM(485), SITE(128369), t203139, uint32_t(1)); }); }), get(B14_85705, NM(302), SITE(128370)), get(T6_85706, NM(190), SITE(128371))}; call(G.pen5_3198, undefined, t203135, uint32_t(5)); }); Value r4_85708 = Value(function(w14114, "r4", 1, {i_85704}, 2)); Value mat5_85709 = Value(function(w14115, "mat5", 1, {K2_85703, T6_85706}, 2)); Value acc_85710 = ({ const Value t203140 = K2_85703; ({ const Value t203141[] = {({ const Value t203142 = T6_85706; ({ const Value t203143[] = {get(T6_85706, NM(1089), SITE(128372))}; invoke(t203142, NM(892), SITE(128373), t203143, uint32_t(1)); }); })}; invoke(t203140, NM(479), SITE(128374), t203141, uint32_t(1)); }); }); const Value t203144 = K2_85703; needObject(t203144); Value c2_85711 = get(t203144, NM(186), SITE(128375)); Value L5_85712 = get(t203144, NM(207), SITE(128376));
(void)({ const double t203145 = 1.0; set(c2_85711, NM(290), Value(t203145), SITE(128377)); t203145; });
(void)({ const Value t203146 = P15_85707; ({ const Value t203147[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f14115(listed({Value(222.0), Value(214.0), Value(190.0)}), K2_85703, T6_85706)}; invoke(t203146, NM(488), SITE(128378), t203147, uint32_t(5)); }); });
(void)({ const Value t203148 = P15_85707; ({ const Value t203149[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f14115(listed({Value(170.0), Value(172.0), Value(168.0)}), K2_85703, T6_85706)}; invoke(t203148, NM(487), SITE(128379), t203149, uint32_t(2)); }); });
(void)({ const Value t203150 = P15_85707; ({ const Value t203151[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_85710}; invoke(t203150, NM(488), SITE(128380), t203151, uint32_t(5)); }); });
(void)({ const Value t203152 = P15_85707; ({ const Value t203153[] = {({ const Value t203154 = get(i_85704, NM(91), SITE(128381)); truthy(t203154) ? t203154 : TX(13168); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t203155 = get(i_85704, NM(91), SITE(128382)); truthy(t203155) ? t203155 : TX(13168); }), SITE(128383)))))), ({ const Value t203156 = K2_85703; ({ const Value t203157[] = {G.WHITE14_3188, Value(0.95)}; invoke(t203156, NM(479), SITE(128384), t203157, uint32_t(2)); }); })}; invoke(t203152, NM(39), SITE(128385), t203153, uint32_t(5)); }); });
(void)({ const Value t203158 = T6_85706; ({ const Value t203159[] = {B14_85705}; invoke(t203158, NM(647), SITE(128386), t203159, uint32_t(1)); }); });
{ double e_85716 = 0.0;
for (; (e_85716 < 3.0); (e_85716 = (e_85716 + 1.0))) {
{ double q2_85717 = 0.0;
for (; ({ double t203162 = q2_85717; (t203162 < (4.0 - e_85716)); }); (q2_85717 = (q2_85717 + 1.0))) {
(void)({ const Value t203163 = P15_85707; ({ const Value t203164[] = {Value(({ double t203165 = ((-6.3) + (q2_85717 * 0.42)); (t203165 + (e_85716 * 0.21)); })), Value((e_85716 * 0.32)), Value(0.38), Value(0.3), f14115(({ Value t203167 = G.FRUIT3_3260; element(t203167, Jmod(({ double t203166 = q2_85717; (t203166 + e_85716); }), 5.0)); }), K2_85703, T6_85706), Value(true)}; invoke(t203163, NM(488), SITE(128387), t203164, uint32_t(6)); }); });
} }
} }
Value pot2_85713 = get(({ const Value t203168[] = {Value(3.0)}; call(G.areca_3214, undefined, t203168, uint32_t(1)); }), NM(51), SITE(128388));
for (Walk t203169(listed({Value((-8.6)), Value(9.2)})); t203169.next();) { Value a2_85718 = t203169.now();
{
(void)({ const Value t203170 = P15_85707; ({ const Value t203171[] = {Value((num(a2_85718) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f14115(listed({Value(176.0), Value(108.0), Value(76.0)}), K2_85703, T6_85706)}; invoke(t203170, NM(488), SITE(128389), t203171, uint32_t(5)); }); });
for (Walk t203172(pot2_85713); t203172.next();) { Value g_85719 = t203172.now();
(void)({ const Value t203173 = P15_85707; ({ const Value t203174[] = {({ const Value t203175 = g_85719; ({ const Value t203176[] = {Value(function(w14116, "", 1, {a2_85718}, 2))}; invoke(t203175, NM(16), SITE(128390), t203176, uint32_t(1)); }); }), f14115(listed({Value(99.0), Value(119.0), Value(74.0)}), K2_85703, T6_85706), Value(false)}; invoke(t203173, NM(487), SITE(128391), t203174, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t203177[] = {get(K2_85703, NM(515), SITE(128392)), get(i_85704, NM(103), SITE(128393))}; call(G.peopleAt_1189, undefined, t203177, uint32_t(2)); }), TX(1297))) {
(void)({ const Value t203178 = G.littles6_3266; ({ const Value t203179[] = {K2_85703, made(SHAPE(2091), {get(i_85704, NM(516), SITE(128394)), add(get(i_85704, NM(103), SITE(128395)), Value(11.4)), Value(45.0)}), made(SHAPE(2092), {({ const Value t203180 = P15_85707; ({ const Value t203181[] = {Value(11.4)}; invoke(t203180, NM(481), SITE(128396), t203181, uint32_t(1)); }); }), ({ const Value t203182 = P15_85707; ({ const Value t203183[] = {Value(0.0)}; invoke(t203182, NM(485), SITE(128397), t203183, uint32_t(1)); }); }), get(B14_85705, NM(302), SITE(128398)), get(T6_85706, NM(190), SITE(128399)), mat5_85709, Value(function(w14117, "shade", 0, {}, 0)), r4_85708})}; invoke(t203178, NM(3334), SITE(128400), t203179, uint32_t(3)); }); });
}
if (less(f14114(Value(4.0), i_85704), Value(0.8), 0)) {
{ double e_85722 = 0.0;
for (; (e_85722 < 3.0); (e_85722 = (e_85722 + 1.0))) {
(void)({ const Value t203185[] = {P15_85707, Value(((-3.0) + (e_85722 * 0.6))), f14115(listed({Value(190.0), Value(58.0), Value(48.0)}), K2_85703, T6_85706)}; call(G.stool_3263, undefined, t203185, uint32_t(3)); });
} }
}
if (less(get(L5_85712, NM(65), SITE(128401)), Value(0.01), 1)) {
(void)({ const Value t203186[] = {K2_85703, P15_85707, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t203188 = G.NEON3_3193; element(t203188, ({ Value t203187 = listed({TX(57), TX(59), TX(2256)}); element(t203187, Jmod(num(get(i_85704, NM(516), SITE(128402))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3200, undefined, t203186, uint32_t(5)); });
}
return undefined;
}
// dragonboat 105347
Value w14232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86615 = c[0]; Value q2_86616 = c[1]; Value T6_86617 = c[2]; 
Value river4_86618 = ({ const Value t205823 = ({ Value t205820; t205820 = ({ const Value t205822 = get(({ Value t205821 = get(K2_86615, NM(619), SITE(129982)); element(t205821, get(K2_86615, NM(620), SITE(129983))); }), NM(676), SITE(129984)); if (t205822.none()) goto L205819; get(t205822, NM(677), SITE(129985)); }); L205819: t205820; }); truthy(t205823) ? t205823 : Value(0.0); }); Value z_86619 = get(q2_86616, NM(522), SITE(129986)); double dir_86620 = (less(({ const Value t205824 = T6_86617; ({ const Value t205825[] = {Value(1.0)}; invoke(t205824, NM(61), SITE(129987), t205825, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86621 = (Jmod((Jmod(({ double t205828 = (num(get(K2_86615, NM(507), SITE(129988))) * 3.4); (t205828 + (num(({ const Value t205826 = T6_86617; ({ const Value t205827[] = {Value(2.0)}; invoke(t205826, NM(61), SITE(129989), t205827, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_86622 = ({ Value t205829 = get(K2_86615, NM(116), SITE(129990)); (num(t205829) / num(add(z_86619, get(K2_86615, NM(517), SITE(129991))))); }); Value P15_86623 = ({ const Value t205830[] = {K2_86615, ({ const Value t205831 = K2_86615; ({ const Value t205832[] = {add(get(q2_86616, NM(103), SITE(129992)), Value((dir_86620 * u_86621))), z_86619}; invoke(t205831, NM(523), SITE(129993), t205832, uint32_t(2)); }); }), ({ const Value t205833 = K2_86615; ({ const Value t205834[] = {river4_86618, z_86619}; invoke(t205833, NM(524), SITE(129994), t205834, uint32_t(2)); }); }), Value(m3_86622), get(T6_86617, NM(190), SITE(129995)), Value(dir_86620)}; call(G.pen5_3198, undefined, t205830, uint32_t(6)); }); Value f3_86624 = get(T6_86617, NM(204), SITE(129996)); double b_86625 = (num(get(K2_86615, NM(507), SITE(129997))) * 5.4); const Value t205835 = K2_86615; needObject(t205835); Value c2_86626 = get(t205835, NM(186), SITE(129998)); Value a2_86627 = get(c2_86626, NM(30), SITE(129999));
(void)({ const double t205837 = (num(a2_86627) * num(({ const Value t205836[] = {Value(std::fabs(u_86621)), Value(64.0), Value(54.0)}; call(G.ease_267, undefined, t205836, uint32_t(3)); }))); set(c2_86626, NM(30), Value(t205837), SITE(130000)); t205837; });
(void)({ const double t205838 = 0.9; set(c2_86626, NM(290), Value(t205838), SITE(130001)); t205838; });
(void)({ const Value t205839[] = {K2_86615, ({ const Value t205840 = P15_86623; ({ const Value t205841[] = {Value(0.0)}; invoke(t205840, NM(481), SITE(130002), t205841, uint32_t(1)); }); }), ({ const Value t205842 = P15_86623; ({ const Value t205843[] = {Value(0.0)}; invoke(t205842, NM(485), SITE(130003), t205843, uint32_t(1)); }); }), Value((19.0 * m3_86622)), Value((0.8 * m3_86622))}; call(G.mirrorOf_3255, undefined, t205839, uint32_t(5)); });
(void)({ const Value t205844 = P15_86623; ({ const Value t205845[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t205846[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_86624, undefined, t205846, uint32_t(1)); })}; invoke(t205844, NM(722), SITE(130004), t205845, uint32_t(2)); }); });
(void)({ const Value t205847 = P15_86623; ({ const Value t205848[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t205849[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86624, undefined, t205849, uint32_t(1)); }), Value(1.2)}; invoke(t205847, NM(210), SITE(130005), t205848, uint32_t(3)); }); });
(void)({ const Value t205850 = P15_86623; ({ const Value t205851[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t205852[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_86624, undefined, t205852, uint32_t(1)); })}; invoke(t205850, NM(722), SITE(130006), t205851, uint32_t(2)); }); });
(void)({ const Value t205853 = P15_86623; ({ const Value t205854[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t205855[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86624, undefined, t205855, uint32_t(1)); }), Value(1.4)}; invoke(t205853, NM(210), SITE(130007), t205854, uint32_t(3)); }); });
(void)({ const Value t205856 = P15_86623; ({ const Value t205857[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t205858[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_86624, undefined, t205858, uint32_t(1)); }), Value(false)}; invoke(t205856, NM(349), SITE(130008), t205857, uint32_t(5)); }); });
{ double e_86628 = 0.0;
for (; (e_86628 < 9.0); (e_86628 = (e_86628 + 1.0))) {
{
double x_86629 = ((-6.4) + (e_86628 * 1.45)); double s2_86630 = (std::sin(b_86625) * 0.3);
(void)({ const Value t205860 = P15_86623; ({ const Value t205861[] = {listed({listed({Value((x_86629 - 0.2)), Value(0.5)}), listed({Value(((x_86629 - 0.08) + (s2_86630 * 0.5))), Value(1.24)}), listed({Value(((x_86629 + 0.22) + (s2_86630 * 0.5))), Value(1.24)}), listed({Value((x_86629 + 0.22)), Value(0.5)})}), ({ const Value t205862[] = {(truthy(double(i32(e_86628) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_86624, undefined, t205862, uint32_t(1)); }), Value(false)}; invoke(t205860, NM(487), SITE(130009), t205861, uint32_t(3)); }); });
(void)({ const Value t205863 = P15_86623; ({ const Value t205864[] = {Value(((x_86629 + 0.1) + (s2_86630 * 0.6))), Value(1.42), Value(0.13), ({ const Value t205865[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86624, undefined, t205865, uint32_t(1)); }), Value(false)}; invoke(t205863, NM(349), SITE(130010), t205864, uint32_t(5)); }); });
(void)({ const Value t205866 = P15_86623; ({ const Value t205867[] = {listed({listed({listed({Value(((x_86629 + 0.2) + (s2_86630 * 0.5))), Value(1.1)}), listed({Value(((x_86629 + 0.5) + (s2_86630 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_86625))))))})})}), get(T6_86617, NM(190), SITE(130011)), Value(1.0)}; invoke(t205866, NM(210), SITE(130012), t205867, uint32_t(3)); }); });
}
} }
(void)({ const Value t205868 = a2_86627; set(c2_86626, NM(30), t205868, SITE(130013)); t205868; });
return undefined;
}
// function 106351
Value w14304(const Call& c) { (void)c;   const Value r4_87090 = c.fn->held_()[0]; Box* e_87093 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_87095 = c[0]; 
return ({ const Value t207097[] = {add(a2_87095, Value((num(e_87093->v) * 7.0)))}; call(r4_87090, undefined, t207097, uint32_t(1)); });
}
// sand2 106932
Value w14380(const Call& c) { Globals& G = *now_; (void)c;     Value X_87569 = c[0]; Value z_87570 = c[1]; Value base11_87571 = c[2]; Value k_87572 = c[3]; Value sd_87573 = c[4]; 
Value n3_87574 = ({ const Value t208332[] = {sd_87573, k_87572, X_87569, z_87570}; call(G.roll3_3357, undefined, t208332, uint32_t(4)); }); double off3_87575 = Jmax(0.0, (num(z_87570) - 45.0)); Value low9_87576 = add(add(base11_87571, Value(((num(({ const Value t208333[] = {Value(off3_87575), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t208333, uint32_t(3)); })) * 1.2) * num(n3_87574)))), Value((off3_87575 * 0.003)));
if (less(z_87570, Value(420.0), 0)) {
return low9_87576;
}
double w_87577 = ((num(z_87570) * 0.2) + 260.0); double a2_87578 = (1.0 - std::fabs(num(({ const Value t208334[] = {sd_87573, add(k_87572, Value(100.0)), Value((num(X_87569) / w_87577))}; call(G.noise_269, undefined, t208334, uint32_t(3)); })))); double b_87579 = (1.0 - std::fabs(num(({ const Value t208335[] = {sd_87573, add(k_87572, Value(120.0)), Value((num(X_87569) / (w_87577 * 0.42)))}; call(G.noise_269, undefined, t208335, uint32_t(3)); })))); Value on14_87580 = ({ const Value t208336[] = {({ const Value t208337[] = {sd_87573, add(k_87572, Value(160.0)), Value((num(X_87569) / 5200.0))}; call(G.noise_269, undefined, t208337, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_267, undefined, t208336, uint32_t(3)); }); double tall2_87581 = (less(z_87570, Value(700.0), 0) ? 26.0 : (less(z_87570, Value(1300.0), 0) ? 70.0 : (less(z_87570, Value(2600.0), 0) ? 130.0 : (less(z_87570, Value(5000.0), 0) ? 200.0 : (less(z_87570, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_87576, Value(({ double t208338 = ((tall2_87581 * num(on14_87580)) * ((0.1 + (0.66 * Jpow(a2_87578, 2.2))) + (((0.26 * b_87579) * b_87579) * a2_87578))); (t208338 * (less(z_87570, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// fish 108273
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87683 = c[0]; 
const Value t208519 = S44_87683; needObject(t208519); Value P15_87684 = get(t208519, NM(892), SITE(131522)); Value mat5_87685 = get(t208519, NM(484), SITE(131523)); Value K2_87686 = get(t208519, NM(1204), SITE(131524));
if (less(({ const Value t208520 = S44_87683; ({ const Value t208521[] = {Value(1.0)}; invoke(t208520, NM(61), SITE(131525), t208521, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t208522[] = {S44_87683, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7732, undefined, t208522, uint32_t(5)); });
}
(void)({ const Value t208523 = S44_87683; ({ const Value t208524[] = {Value(function(w14443, "", 0, {P15_87684, mat5_87685, S44_87683, K2_87686}, 2))}; invoke(t208523, NM(233), SITE(131526), t208524, uint32_t(1)); }); });
(void)({ const Value t208525[] = {S44_87683, Value(0.1)}; call(G.seller2_3382, undefined, t208525, uint32_t(2)); });
(void)({ const Value t208526[] = {S44_87683, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_3383, undefined, t208526, uint32_t(2)); });
(void)({ const Value t208527 = S44_87683; ({ const Value t208528[] = {Value(0.0), Value(1.85)}; invoke(t208527, NM(1672), SITE(131527), t208528, uint32_t(2)); }); });
return undefined;
}
// r4 108490
Value f14472(double n3_87779, Value K2_87767, Value i_87769) { Globals& G = *now_; 
return ({ const Value t208843[] = {get(get(K2_87767, NM(515), SITE(131724)), NM(516), SITE(131725)), Value((3400.0 + n3_87779)), i_87769}; call(G.hash_268, undefined, t208843, uint32_t(3)); });
}
// function 108553
Value w14487(const Call& c) { (void)c;   const double x_87830 = num(c.fn->held_()[0]);  Value __87831 = c[0]; Value k_87832 = c[1]; 
return listed({listed({Value((x_87830 + 0.1)), Value((4.0 + (num(k_87832) * 0.5)))}), listed({Value((x_87830 + 2.1)), Value((4.0 + (num(k_87832) * 0.5)))})});
}
// steep 108696
Value w14510(const Call& c) { Globals& G = *now_; (void)c;     Value X_87934 = c[0]; Value z_87935 = c[1]; Value base11_87936 = c[2]; Value k_87937 = c[3]; Value sd_87938 = c[4]; 
Value n3_87939 = ({ const Value t209192[] = {sd_87938, k_87937, X_87934, Value(((num(z_87935) * 0.42) + 230.0)), Value(((num(z_87935) * 0.15) + 70.0)), Value(((num(z_87935) * 0.05) + 22.0))}; call(G.N32_3413, undefined, t209192, uint32_t(6)); }); double off3_87940 = Jmax(0.0, (num(z_87935) - 38.0)); double s2_87941 = std::tanh(((num(({ const Value t209193[] = {sd_87938, Value(610.0), Value((num(X_87934) / 3000.0))}; call(G.noise_269, undefined, t209193, uint32_t(3)); })) * 1.9) + 0.35)); Value r4_87942 = ({ const Value t209194[] = {sd_87938, add(k_87937, Value(100.0)), X_87934, Value(((num(z_87935) * 0.3) + 700.0))}; call(G.ridge5_3414, undefined, t209194, uint32_t(4)); });
if (less(z_87935, Value(60.0), 0)) {
return add(base11_87936, Value(((off3_87940 * 0.1) * s2_87941)));
}
Value near14_87943 = ({ Value t209196 = add(base11_87936, Value(((s2_87941 > 0.0) ? (((Jmin(off3_87940, 1300.0) * 0.28) * s2_87941) * (0.75 + (0.6 * num(n3_87939)))) : ((Jmax(((-off3_87940) * 0.34), (-170.0)) * (-s2_87941)) + ((Jmax(0.0, (off3_87940 - 700.0)) * 0.2) * num(({ const Value t209195[] = {Value((-s2_87941)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t209195, uint32_t(3)); }))))))); add(t209196, Value(((off3_87940 * 0.03) * num(n3_87939)))); });
return ({ const Value t209197[] = {near14_87943, ({ Value t209200 = ({ Value t209199 = ({ Value t209198 = add(base11_87936, Value(260.0)); add(t209198, Value((less(z_87935, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t209199, Value(((700.0 * num(r4_87942)) * num(r4_87942)))); }); add(t209200, Value((260.0 * num(n3_87939)))); }), ({ const Value t209201[] = {Value(std::log(num(z_87935))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_267, undefined, t209201, uint32_t(3)); })}; call(G.mix3_265, undefined, t209197, uint32_t(3)); });
}
// blimp 110618
Value w14641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88572 = c[0]; Value i_88573 = c[1]; Value T6_88574 = c[2]; 
const Value t210840 = K2_88572; needObject(t210840); Value c2_88575 = get(t210840, NM(186), SITE(132825)); Value css12_88576 = get(t210840, NM(479), SITE(132826)); Value L5_88577 = get(t210840, NM(207), SITE(132827)); Value time_88578 = get(t210840, NM(507), SITE(132828)); Value z_88579 = get(i_88573, NM(522), SITE(132829)); const Value t210844 = listOf(({ const Value t210841[] = {add(time_88578, Value((num(({ const Value t210842 = T6_88574; ({ const Value t210843[] = {Value(2.0)}; invoke(t210842, NM(61), SITE(132830), t210843, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2996, undefined, t210841, uint32_t(4)); })); Value u_88580 = element(t210844, 0.0); Value off3_88581 = element(t210844, 1.0); Value h4_88582 = element(t210844, 2.0); double dir_88583 = (less(h4_88582, Value(0.0), 0) ? (-1.0) : 1.0); double m3_88584 = ({ Value t210846 = get(K2_88572, NM(116), SITE(132831)); (num(t210846) / num(({ Value t210845 = add(z_88579, off3_88581); add(t210845, get(K2_88572, NM(517), SITE(132832))); }))); }); Value x_88585 = ({ const Value t210847 = K2_88572; ({ const Value t210848[] = {add(get(i_88573, NM(103), SITE(132833)), u_88580), add(z_88579, off3_88581)}; invoke(t210847, NM(523), SITE(132834), t210848, uint32_t(2)); }); }); double calm2_88586 = (1.0 - num(({ const Value t210849[] = {get(get(K2_88572, NM(504), SITE(132835)), NM(541), SITE(132836)), Value(13.0), Value(15.0)}; call(G.ease_267, undefined, t210849, uint32_t(3)); }))); double y_88587 = ({ Value t210855 = add(get(get(K2_88572, NM(488), SITE(132837)), NM(8), SITE(132838)), Value(104.0)); Jmax(num(t210855), ({ Value t210854 = ({ const Value t210850 = K2_88572; ({ const Value t210851[] = {add(({ const Value t210852 = get(K2_88572, NM(515), SITE(132839)); ({ const Value t210853[] = {get(i_88573, NM(103), SITE(132840))}; invoke(t210852, NM(42), SITE(132841), t210853, uint32_t(1)); }); }), Value(10.0)), z_88579}; invoke(t210850, NM(524), SITE(132842), t210851, uint32_t(2)); }); }); (num(t210854) - ((0.062 * num(z_88579)) * m3_88584)); })); }); Value P15_88588 = ({ const Value t210856[] = {K2_88572, Value(0.0), Value(0.0), Value(Jmax((m3_88584 * 1.5), 1.0)), get(T6_88574, NM(49), SITE(132843)), Value(dir_88583)}; call(G.pen5_3198, undefined, t210856, uint32_t(6)); });
if (((less(x_88585, Value(({ Value t210857 = get(get(K2_88572, NM(488), SITE(132844)), NM(7), SITE(132845)); (num(t210857) - (40.0 * num(get(P15_88588, NM(302), SITE(132846))))); })), 0) || less(x_88585, ({ Value t210858 = get(K2_88572, NM(526), SITE(132847)); add(t210858, Value((40.0 * num(get(P15_88588, NM(302), SITE(132848)))))); }), 1)) || (calm2_88586 < 0.02))) {
return undefined;
}
(void)({ const Value t210859 = c2_88575; invoke(t210859, NM(35), SITE(132849), nullptr, uint32_t(0)); });
(void)({ const Value t210860 = c2_88575; ({ const Value t210861[] = {x_88585, Value((y_88587 + (2.0 * std::sin((num(time_88578) * 0.3)))))}; invoke(t210860, NM(187), SITE(132850), t210861, uint32_t(2)); }); });
(void)({ const Value t210862 = c2_88575; ({ const Value t210863[] = {Value(Jmax(0.3, std::fabs(num(h4_88582)))), Value(1.0)}; invoke(t210862, NM(188), SITE(132851), t210863, uint32_t(2)); }); });
(void)({ const double t210864 = calm2_88586; set(c2_88575, NM(30), Value(t210864), SITE(132852)); t210864; });
(void)({ const double t210865 = 0.9; set(c2_88575, NM(290), Value(t210865), SITE(132853)); t210865; });
for (Walk t210866(listed({Value((-1.0)), Value(1.0)})); t210866.next();) { Value d_88590 = t210866.now();
(void)({ const Value t210867 = P15_88588; ({ const Value t210868[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_88590)))}), listed({Value((-27.0)), Value((10.6 * num(d_88590)))}), listed({Value((-33.0)), Value((10.6 * num(d_88590)))}), listed({Value((-30.5)), Value((2.0 * num(d_88590)))}), listed({Value((-22.0)), Value((2.0 * num(d_88590)))})}), ({ const Value t210869 = T6_88574; ({ const Value t210870[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t210869, NM(484), SITE(132854), t210870, uint32_t(1)); }); })}; invoke(t210867, NM(487), SITE(132855), t210868, uint32_t(2)); }); });
}
(void)({ const Value t210871 = c2_88575; invoke(t210871, NM(119), SITE(132856), nullptr, uint32_t(0)); });
(void)({ const Value t210872 = c2_88575; ({ const Value t210873[] = {({ const Value t210874 = P15_88588; ({ const Value t210875[] = {Value(0.0)}; invoke(t210874, NM(481), SITE(132857), t210875, uint32_t(1)); }); }), ({ const Value t210876 = P15_88588; ({ const Value t210877[] = {Value(0.0)}; invoke(t210876, NM(485), SITE(132858), t210877, uint32_t(1)); }); }), Value((30.0 * num(get(P15_88588, NM(302), SITE(132859))))), Value((8.4 * num(get(P15_88588, NM(302), SITE(132860))))), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t210872, NM(324), SITE(132861), t210873, uint32_t(7)); }); });
Value g_88589 = ({ const Value t210878 = c2_88575; ({ const Value t210879[] = {Value(0.0), ({ const Value t210880 = P15_88588; ({ const Value t210881[] = {Value(8.0)}; invoke(t210880, NM(485), SITE(132862), t210881, uint32_t(1)); }); }), Value(0.0), ({ const Value t210882 = P15_88588; ({ const Value t210883[] = {Value((-8.0))}; invoke(t210882, NM(485), SITE(132863), t210883, uint32_t(1)); }); })}; invoke(t210878, NM(301), SITE(132864), t210879, uint32_t(4)); }); });
(void)({ const Value t210884 = g_88589; ({ const Value t210885[] = {Value(0.0), ({ const Value t210886 = T6_88574; ({ const Value t210887[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t210886, NM(484), SITE(132865), t210887, uint32_t(1)); }); })}; invoke(t210884, NM(45), SITE(132866), t210885, uint32_t(2)); }); });
(void)({ const Value t210888 = g_88589; ({ const Value t210889[] = {Value(1.0), ({ const Value t210890[] = {({ const Value t210891 = K2_88572; ({ const Value t210892[] = {({ const Value t210893 = L5_88577; ({ const Value t210894[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t210893, NM(193), SITE(132867), t210894, uint32_t(1)); }); }), get(L5_88577, NM(104), SITE(132868)), Value(0.25)}; invoke(t210891, NM(480), SITE(132869), t210892, uint32_t(3)); }); })}; call(css12_88576, undefined, t210890, uint32_t(1)); })}; invoke(t210888, NM(45), SITE(132870), t210889, uint32_t(2)); }); });
(void)({ const Value t210895 = g_88589; set(c2_88575, NM(27), t210895, SITE(132871)); t210895; });
(void)({ const Value t210896 = c2_88575; invoke(t210896, NM(204), SITE(132872), nullptr, uint32_t(0)); });
(void)({ const Value t210897 = get(P15_88588, NM(190), SITE(132873)); set(c2_88575, NM(289), t210897, SITE(132874)); t210897; });
(void)({ const Value t210898 = c2_88575; invoke(t210898, NM(291), SITE(132875), nullptr, uint32_t(0)); });
(void)({ const Value t210899 = P15_88588; ({ const Value t210900[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t210901 = T6_88574; ({ const Value t210902[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t210901, NM(484), SITE(132876), t210902, uint32_t(1)); }); })}; invoke(t210899, NM(488), SITE(132877), t210900, uint32_t(5)); }); });
(void)({ const Value t210903 = P15_88588; ({ const Value t210904[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t210905[] = {get(K2_88572, NM(49), SITE(132878)), Value(0.25)}; call(css12_88576, undefined, t210905, uint32_t(2)); }), Value(0.7)}; invoke(t210903, NM(210), SITE(132879), t210904, uint32_t(3)); }); });
if (less(get(L5_88577, NM(65), SITE(132880)), Value(0.1), 1)) {
(void)({ const Value t210906[] = {K2_88572, P15_88588, ({ Value t210908 = listed({TX(13362), TX(13363), TX(13364)}); element(t210908, Jmod(std::floor(num(({ double t210907 = (num(time_88578) / 6.0); add(Value(t210907), get(i_88573, NM(516), SITE(132881))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_3193, NM(1116), SITE(132882))}; call(G.neonText2_3201, undefined, t210906, uint32_t(7)); });
}
(void)({ const Value t210909[] = {K2_88572, P15_88588, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3258, undefined, t210909, uint32_t(4)); });
(void)({ const Value t210910 = c2_88575; invoke(t210910, NM(40), SITE(132883), nullptr, uint32_t(0)); });
return undefined;
}
// truckstop 110872
Value w14657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88743 = c[0]; Value i_88744 = c[1]; Value T6_88745 = c[2]; 
Value P15_88746 = ({ const Value t211485[] = {K2_88743, i_88744, T6_88745}; call(G.begin_3445, undefined, t211485, uint32_t(3)); }); Value q2_88747 = ({ const Value t211486 = T6_88745; ({ const Value t211487[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t211486, NM(484), SITE(133213), t211487, uint32_t(1)); }); }); const Value t211488 = K2_88743; needObject(t211488); Value L5_88748 = get(t211488, NM(207), SITE(133214));
(void)({ const Value t211489 = P15_88746; ({ const Value t211490[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_88747}; invoke(t211489, NM(488), SITE(133215), t211490, uint32_t(5)); }); });
(void)({ const Value t211491 = P15_88746; ({ const Value t211492[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t211493 = T6_88745; ({ const Value t211494[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t211493, NM(484), SITE(133216), t211494, uint32_t(1)); }); })}; invoke(t211491, NM(488), SITE(133217), t211492, uint32_t(5)); }); });
(void)({ const Value t211495 = P15_88746; ({ const Value t211496[] = {TX(13390), Value(2.0), Value(3.66), Value(0.8), ({ const Value t211497 = K2_88743; ({ const Value t211498[] = {G.WHITE17_3434, Value(0.95)}; invoke(t211497, NM(479), SITE(133218), t211498, uint32_t(2)); }); })}; invoke(t211495, NM(39), SITE(133219), t211496, uint32_t(5)); }); });
(void)({ const Value t211499 = P15_88746; ({ const Value t211500[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t211501 = K2_88743; ({ const Value t211502[] = {({ const Value t211503 = K2_88743; ({ const Value t211504[] = {({ const Value t211505 = L5_88748; ({ const Value t211506[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t211505, NM(193), SITE(133220), t211506, uint32_t(1)); }); }), G.WARM18_3435, Value((0.85 * num(get(L5_88748, NM(65), SITE(133221)))))}; invoke(t211503, NM(480), SITE(133222), t211504, uint32_t(3)); }); })}; invoke(t211501, NM(479), SITE(133223), t211502, uint32_t(1)); }); })}; invoke(t211499, NM(488), SITE(133224), t211500, uint32_t(5)); }); });
(void)({ const Value t211507 = P15_88746; ({ const Value t211508[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t211509 = T6_88745; ({ const Value t211510[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t211509, NM(484), SITE(133225), t211510, uint32_t(1)); }); }), Value(1.4)}; invoke(t211507, NM(210), SITE(133226), t211508, uint32_t(3)); }); });
(void)({ const Value t211511 = P15_88746; ({ const Value t211512[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t211513 = T6_88745; ({ const Value t211514[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t211513, NM(484), SITE(133227), t211514, uint32_t(1)); }); })}; invoke(t211511, NM(488), SITE(133228), t211512, uint32_t(5)); }); });
(void)({ const Value t211515[] = {K2_88743, P15_88746, TX(12525), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_3193, NM(1116), SITE(133229))}; call(G.neonText2_3201, undefined, t211515, uint32_t(7)); });
(void)({ const Value t211516[] = {K2_88743, P15_88746, TX(13391), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_3193, NM(559), SITE(133230))}; call(G.neonText2_3201, undefined, t211516, uint32_t(7)); });
(void)({ const Value t211517[] = {K2_88743, i_88744, Value((num(get(i_88744, NM(522), SITE(133231))) - 5.0)), listed({listed({Value((-32.0)), TX(12528), TX(13067), Value(1.0)}), listed({Value((-52.0)), TX(2245), TX(13392), Value(1.0)}), listed({Value(38.0), TX(12528), TX(11994), Value((-1.0))})})}; call(G.cars4_3448, undefined, t211517, uint32_t(4)); });
(void)({ const Value t211518[] = {K2_88743, P15_88746, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE17_3434}; call(G.lampRow_3258, undefined, t211518, uint32_t(4)); });
return undefined;
}
// roosters 111519
Value w14728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89245 = c[0]; Value q2_89246 = c[1]; Value T6_89247 = c[2]; 
Value f3_89248 = get(T6_89247, NM(204), SITE(134185));
{ double j_89249 = 0.0;
for (; (j_89249 < 5.0); (j_89249 = (j_89249 + 1.0))) {
{
Value X_89250 = ({ Value t212929 = ({ Value t212927 = get(q2_89246, NM(103), SITE(134186)); add(t212927, Value(((num(({ const Value t212925 = T6_89247; ({ const Value t212926[] = {Value(j_89249)}; invoke(t212925, NM(61), SITE(134187), t212926, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t212929, Value((0.4 * std::sin(({ double t212928 = (num(get(K2_89245, NM(507), SITE(134188))) * 0.7); (t212928 + (j_89249 * 2.0)); }))))); }); const Value t212931 = listOf(({ const Value t212930[] = {K2_89245, X_89250, get(q2_89246, NM(522), SITE(134189))}; call(G.foot4_3249, undefined, t212930, uint32_t(3)); })); Value x_89251 = element(t212931, 0.0); Value y_89252 = element(t212931, 1.0); Value m3_89253 = element(t212931, 2.0); Value P15_89254 = ({ const Value t212932[] = {K2_89245, x_89251, y_89252, m3_89253, get(T6_89247, NM(190), SITE(134190)), Value((less(({ const Value t212933 = T6_89247; ({ const Value t212934[] = {Value((10.0 + j_89249))}; invoke(t212933, NM(61), SITE(134191), t212934, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t212932, uint32_t(6)); }); double k_89255 = (truthy(j_89249) ? 0.8 : 1.15); double peck_89256 = (truthy(({ const double t212936 = j_89249; !truthy(t212936) ? Value(t212936) : Value((std::sin(({ double t212935 = (num(get(K2_89245, NM(507), SITE(134192))) * 2.2); (t212935 + j_89249); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t212937 = P15_89254; ({ const Value t212938[] = {listed({f14729(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_89255), f14729(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_89255)}), ({ const Value t212939[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_89248, undefined, t212939, uint32_t(1)); }), Value(1.0)}; invoke(t212937, NM(210), SITE(134193), t212938, uint32_t(3)); }); });
(void)({ const Value t212940 = P15_89254; ({ const Value t212941[] = {f14729(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_89256))}), listed({Value(0.26), Value((0.54 - peck_89256))}), listed({Value(0.36), Value((0.48 - peck_89256))}), listed({Value(0.28), Value((0.6 - peck_89256))}), listed({Value(0.14), Value((0.62 - peck_89256)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_89255), ({ const Value t212942[] = {(truthy(j_89249) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_89248, undefined, t212942, uint32_t(1)); }), Value(less(m3_89253, Value(5.0), 1))}; invoke(t212940, NM(722), SITE(134194), t212941, uint32_t(3)); }); });
if (!truthy(j_89249)) {
(void)({ const Value t212943 = P15_89254; ({ const Value t212944[] = {f14729(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_89255), ({ const Value t212945[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_89248, undefined, t212945, uint32_t(1)); })}; invoke(t212943, NM(722), SITE(134195), t212944, uint32_t(2)); }); });
}
(void)({ const Value t212946 = P15_89254; ({ const Value t212947[] = {listed({f14729(listed({listed({Value(0.2), Value((0.62 - peck_89256))}), listed({Value(0.28), Value((0.66 - peck_89256))})}), k_89255)}), ({ const Value t212948[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_89248, undefined, t212948, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_89253))))}; invoke(t212946, NM(210), SITE(134196), t212947, uint32_t(3)); }); });
}
} }
return undefined;
}
// season2 111944
Value w14752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89338 = c[0]; 
Value d_89339 = ({ const Value t213215[] = {K2_89338}; call(G.doyOf2_3511, undefined, t213215, uint32_t(1)); });
return Value(({ double t213218 = (1.0 - num(({ const Value t213216[] = {d_89339, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t213216, uint32_t(3)); }))); Jmax(t213218, num(({ const Value t213217[] = {d_89339, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t213217, uint32_t(3)); }))); }));
}
// dryport 113303
Value w14851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90000 = c[0]; Value i_90001 = c[1]; Value T6_90002 = c[2]; 
Value P15_90003 = ({ const Value t215100[] = {K2_90000, i_90001, T6_90002}; call(G.float_3447, undefined, t215100, uint32_t(3)); }); const Value t215101 = T6_90002; needObject(t215101); Value mat5_90004 = get(t215101, NM(484), SITE(135382)); Value m3_90005 = get(t215101, NM(302), SITE(135383)); Value con_90006 = ({ const Value t215102[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_90004, undefined, t215102, uint32_t(1)); });
(void)({ const Value t215103 = P15_90003; ({ const Value t215104[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t215105[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_90004, undefined, t215105, uint32_t(1)); })}; invoke(t215103, NM(488), SITE(135384), t215104, uint32_t(5)); }); });
for (Walk t215106(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t215106.next();) { const Value t215107 = listOf(t215106.now()); Value x_90009 = element(t215107, 0.0); Value w_90010 = element(t215107, 1.0);
{
(void)({ const Value t215108 = P15_90003; ({ const Value t215109[] = {listed({listed({Value((num(x_90009) - num(w_90010))), Value(3.2)}), listed({Value(((num(x_90009) - num(w_90010)) + 1.0)), Value(24.0), x_90009, Value(25.0)}), listed({Value((num(add(x_90009, w_90010)) - 1.0)), Value(24.0), add(x_90009, w_90010), Value(3.2)})}), con_90006}; invoke(t215108, NM(722), SITE(135385), t215109, uint32_t(2)); }); });
(void)({ const Value t215110 = P15_90003; ({ const Value t215111[] = {listed({listed({add(x_90009, Value((num(w_90010) * 0.3))), Value(3.2)}), listed({add(x_90009, Value((num(w_90010) * 0.55))), Value(23.0), x_90009, Value(25.0)}), listed({Value((num(add(x_90009, w_90010)) - 1.0)), Value(24.0), add(x_90009, w_90010), Value(3.2)})}), ({ const Value t215112[] = {K2_90000, Value(0.1)}; call(G.dark3_3510, undefined, t215112, uint32_t(2)); }), Value(false)}; invoke(t215110, NM(722), SITE(135386), t215111, uint32_t(3)); }); });
(void)({ const Value t215113 = P15_90003; ({ const Value t215114[] = {Value((num(x_90009) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_90006}; invoke(t215113, NM(488), SITE(135387), t215114, uint32_t(5)); }); });
}
}
Value st6_90007 = ({ const Value t215115[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_90004, undefined, t215115, uint32_t(1)); });
(void)({ const Value t215116 = P15_90003; ({ const Value t215117[] = {({ Arr* t215118 = array(6); t215118->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t215118->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t215118->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t215118, ({ const Value t215119 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t215120[] = {Value(function(w14852, "", 1, {}, 2))}; invoke(t215119, NM(16), SITE(135388), t215120, uint32_t(1)); }); })); t215118->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t215118->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t215118}; }), st6_90007, Value(Jmax(1.4, (1.8 * num(m3_90005))))}; invoke(t215116, NM(210), SITE(135389), t215117, uint32_t(3)); }); });
Value S44_90008 = ({ const Value t215121[] = {K2_90000, ({ const Value t215122 = K2_90000; ({ const Value t215123[] = {add(get(i_90001, NM(103), SITE(135390)), Value(118.0)), Value((num(get(i_90001, NM(522), SITE(135391))) - 16.0))}; invoke(t215122, NM(523), SITE(135392), t215123, uint32_t(2)); }); }), ({ const Value t215124 = K2_90000; ({ const Value t215125[] = {Value(0.0), Value((num(get(i_90001, NM(522), SITE(135393))) - 16.0))}; invoke(t215124, NM(524), SITE(135394), t215125, uint32_t(2)); }); }), Value(({ Value t215127 = get(K2_90000, NM(116), SITE(135395)); (num(t215127) / num(({ double t215126 = (num(get(i_90001, NM(522), SITE(135396))) - 16.0); add(Value(t215126), get(K2_90000, NM(517), SITE(135397))); }))); })), get(P15_90003, NM(190), SITE(135398))}; call(G.pen5_3198, undefined, t215121, uint32_t(5)); });
(void)({ const Value t215128 = S44_90008; ({ const Value t215129[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t215130[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_90004, undefined, t215130, uint32_t(1)); })}; invoke(t215128, NM(722), SITE(135399), t215129, uint32_t(2)); }); });
(void)({ const Value t215131 = S44_90008; ({ const Value t215132[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t215133[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_90004, undefined, t215133, uint32_t(1)); })}; invoke(t215131, NM(488), SITE(135400), t215132, uint32_t(5)); }); });
{ double e_90012 = 0.0;
for (; (e_90012 < 4.0); (e_90012 = (e_90012 + 1.0))) {
(void)({ const Value t215135 = S44_90008; ({ const Value t215136[] = {Value(((-40.0) + (e_90012 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t215137[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_90004, undefined, t215137, uint32_t(1)); })}; invoke(t215135, NM(488), SITE(135401), t215136, uint32_t(5)); }); });
} }
(void)({ const Value t215138[] = {K2_90000, P15_90003, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t215138, uint32_t(6)); });
if (truthy(({ const Value t215139[] = {K2_90000}; call(G.day13_3513, undefined, t215139, uint32_t(1)); }))) {
{ double e_90013 = 0.0;
for (; (e_90013 < 3.0); (e_90013 = (e_90013 + 1.0))) {
(void)({ Value t215147 = get(K2_90000, NM(186), SITE(135402)); Value t215148 = ({ const Value t215141 = P15_90003; ({ const Value t215142[] = {Value((112.0 + (e_90013 * 2.0)))}; invoke(t215141, NM(481), SITE(135403), t215142, uint32_t(1)); }); }); Value t215149 = ({ const Value t215143 = P15_90003; ({ const Value t215144[] = {Value((17.0 - (e_90013 * 4.0)))}; invoke(t215143, NM(485), SITE(135404), t215144, uint32_t(1)); }); }); double t215150 = ((3.0 + e_90013) * num(m3_90005)); Value t215151 = ({ const Value t215145 = K2_90000; ({ const Value t215146[] = {get(get(K2_90000, NM(207), SITE(135405)), NM(506), SITE(135406)), G.WHITE18_3500, Value((0.5 * num(get(get(K2_90000, NM(207), SITE(135407)), NM(502), SITE(135408)))))}; invoke(t215145, NM(480), SITE(135409), t215146, uint32_t(3)); }); }); f417(t215147, t215148, t215149, t215150, t215151, Value(0.22), Value(e_90013)); });
} }
}
return undefined;
}
// birdwatchers 113819
Value w14901(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90363 = c[0]; Value q2_90364 = c[1]; Value T6_90365 = c[2]; 
{ double e_90368 = 0.0;
for (; (e_90368 < 4.0); (e_90368 = (e_90368 + 1.0))) {
(void)({ const Value t216316 = K2_90363; ({ const Value t216317[] = {({ Value t216318 = get(q2_90364, NM(103), SITE(136014)); add(t216318, Value((e_90368 * 1.3))); }), ({ Value t216319 = get(q2_90364, NM(522), SITE(136015)); add(t216319, Value((double(i32(e_90368) & i32(1.0)) * 0.5))); }), ({ Obj* t216320 = object(6); copyInto(t216320, ({ const Value t216321 = K2_90363; ({ const Value t216322[] = {({ Value t216323 = get(q2_90364, NM(532), SITE(136016)); add(t216323, Value(e_90368)); })}; invoke(t216321, NM(578), SITE(136017), t216322, uint32_t(1)); }); })); t216320->put(NM(370), Value(1.0)); t216320->put(NM(297), Value(1.0)); t216320->put(NM(597), ({ Value t216324 = listed({TX(12600), TX(11718), TX(12602)}); element(t216324, Jmod(e_90368, 3.0)); })); t216320->put(NM(84), ((e_90368 < 3.0) ? TX(1079) : ({ 0.0; undefined; }))); t216320->put(NM(258), TX(1054)); Value{t216320}; })}; invoke(t216316, NM(579), SITE(136018), t216317, uint32_t(3)); }); });
} }
Value P15_90366 = ({ const Value t216325[] = {K2_90363, T6_90365}; call(G.S02_3550, undefined, t216325, uint32_t(2)); }); Value f3_90367 = get(T6_90365, NM(204), SITE(136019));
(void)({ const Value t216326 = P15_90366; ({ const Value t216327[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t216328[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_90367, undefined, t216328, uint32_t(1)); }), Value(1.3)}; invoke(t216326, NM(210), SITE(136020), t216327, uint32_t(3)); }); });
(void)({ const Value t216329 = P15_90366; ({ const Value t216330[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t216331[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_90367, undefined, t216331, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P15_90366, NM(302), SITE(136021))))))}; invoke(t216329, NM(210), SITE(136022), t216330, uint32_t(3)); }); });
return undefined;
}
// castnet 113868
Value w14905(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90400 = c[0]; Value q2_90401 = c[1]; Value T6_90402 = c[2]; 
Value f3_90403 = get(T6_90402, NM(204), SITE(136082)); double t_90404 = Jmod(num(({ double t216437 = (num(get(K2_90400, NM(507), SITE(136083))) * 0.16); add(Value(t216437), ({ const Value t216435 = T6_90402; ({ const Value t216436[] = {Value(1.0)}; invoke(t216435, NM(61), SITE(136084), t216436, uint32_t(1)); }); })); })), 1.0); Value P15_90405 = ({ const Value t216438[] = {K2_90400, T6_90402}; call(G.S02_3550, undefined, t216438, uint32_t(2)); }); double d_90406 = (less(({ const Value t216439 = T6_90402; ({ const Value t216440[] = {Value(2.0)}; invoke(t216439, NM(61), SITE(136085), t216440, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far8_90408 = (less(get(q2_90401, NM(522), SITE(136086)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_90409 = less(({ const Value t216441 = get(K2_90400, NM(104), SITE(136087)); ({ const Value t216442[] = {add(get(q2_90401, NM(103), SITE(136088)), Value((5.0 * d_90406))), Value(far8_90408)}; invoke(t216441, NM(81), SITE(136089), t216442, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t216443 = K2_90400; ({ const Value t216444[] = {get(q2_90401, NM(103), SITE(136090)), get(q2_90401, NM(522), SITE(136091)), ({ Obj* t216445 = object(4); copyInto(t216445, ({ const Value t216446 = K2_90400; ({ const Value t216447[] = {get(q2_90401, NM(532), SITE(136092))}; invoke(t216446, NM(578), SITE(136093), t216447, uint32_t(1)); }); })); t216445->put(NM(361), ((t_90404 < 0.2) ? TX(1080) : ((t_90404 < 0.34) ? TX(1417) : TX(509)))); t216445->put(NM(370), Value(d_90406)); t216445->put(NM(297), Value(1.0)); Value{t216445}; })}; invoke(t216443, NM(579), SITE(136094), t216444, uint32_t(3)); }); });
Value u_90410 = ({ const Value t216448[] = {Value(t_90404), Value(0.14), Value(0.34)}; call(G.ease_267, undefined, t216448, uint32_t(3)); });
if (((wet7_90409 && (t_90404 > 0.14)) && (t_90404 < 0.5))) {
{
Value zz_90412 = ({ const Value t216449[] = {get(q2_90401, NM(522), SITE(136095)), Value(far8_90408), u_90410}; call(G.mix3_265, undefined, t216449, uint32_t(3)); }); Value Q6_90413 = ({ const Value t216450[] = {K2_90400, ({ const Value t216451 = K2_90400; ({ const Value t216452[] = {get(q2_90401, NM(103), SITE(136096)), zz_90412}; invoke(t216451, NM(523), SITE(136097), t216452, uint32_t(2)); }); }), ({ const Value t216453[] = {get(T6_90402, NM(8), SITE(136098)), ({ const Value t216454 = K2_90400; ({ const Value t216455[] = {Value(0.0), Value(far8_90408)}; invoke(t216454, NM(524), SITE(136099), t216455, uint32_t(2)); }); }), u_90410}; call(G.mix3_265, undefined, t216453, uint32_t(3)); }), Value(({ Value t216456 = get(K2_90400, NM(116), SITE(136100)); (num(t216456) / num(add(zz_90412, get(K2_90400, NM(517), SITE(136101))))); })), get(T6_90402, NM(190), SITE(136102))}; call(G.pen5_3198, undefined, t216450, uint32_t(5)); }); double r4_90414 = (0.3 + (1.7 * num(u_90410))); double h4_90415 = (({ double t216457 = (1.6 * (1.0 - num(u_90410))); (t216457 + (2.4 * std::sin((M_PI * num(u_90410))))); }) + 0.1); double g_90416 = (1.0 - num(({ const Value t216458[] = {Value(t_90404), Value(0.4), Value(0.5)}; call(G.ease_267, undefined, t216458, uint32_t(3)); }))); double cx_90417 = (1.0 + (4.0 * num(u_90410))); Value l_90418 = ({ const Value t216459 = global(NM(122), SITE(136103)); ({ const Value t216460[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14907, "", 2, {Value(cx_90417), Value(r4_90414), Value(h4_90415), Value(d_90406)}, 2))}; invoke(t216459, NM(123), SITE(136104), t216460, uint32_t(2)); }); });
(void)({ const Value t216461 = Q6_90413; ({ const Value t216462[] = {({ Arr* t216463 = array(2); t216463->push(l_90418); spread(t216463, ({ const Value t216464 = global(NM(122), SITE(136105)); ({ const Value t216465[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14908, "", 2, {Value(cx_90417), Value(h4_90415), Value(r4_90414), Value(d_90406)}, 2))}; invoke(t216464, NM(123), SITE(136106), t216465, uint32_t(2)); }); })); Value{t216463}; }), ({ const Value t216466 = K2_90400; ({ const Value t216467[] = {({ const Value t216468 = K2_90400; ({ const Value t216469[] = {({ const Value t216470 = get(K2_90400, NM(207), SITE(136107)); ({ const Value t216471[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t216470, NM(193), SITE(136108), t216471, uint32_t(1)); }); }), get(get(K2_90400, NM(207), SITE(136109)), NM(104), SITE(136110)), Value((0.2 * num(get(get(K2_90400, NM(207), SITE(136111)), NM(65), SITE(136112)))))}; invoke(t216468, NM(480), SITE(136113), t216469, uint32_t(3)); }); }), Value((0.8 * g_90416))}; invoke(t216466, NM(479), SITE(136114), t216467, uint32_t(2)); }); }), Value(0.9)}; invoke(t216461, NM(210), SITE(136115), t216462, uint32_t(3)); }); });
}
}
(void)({ const Value t216472 = P15_90405; ({ const Value t216473[] = {listed({listed({Value(f14906((-1.3), d_90406)), Value(0.0)}), listed({Value(f14906((-1.38), d_90406)), Value(0.42)}), listed({Value(f14906((-0.9), d_90406)), Value(0.42)}), listed({Value(f14906((-0.98), d_90406)), Value(0.0)})}), ({ const Value t216474[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_90403, undefined, t216474, uint32_t(1)); })}; invoke(t216472, NM(487), SITE(136116), t216473, uint32_t(2)); }); });
return undefined;
}
// round 115863
Value w15083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90996 = c[0]; Value y_90997 = c[1]; Value w_90998 = c[2]; Value h4_90999 = c[3]; Value t217647 = c[4]; if (t217647.undef()) t217647 = Value(0.3); Value a2_91000 = t217647; 
const Value t217648 = self; needObject(t217648); Value c2_91001 = get(t217648, NM(186), SITE(136887)); Value g_91002 = ({ const Value t217649 = c2_91001; ({ const Value t217650[] = {x_90996, Value(0.0), add(x_90996, w_90998), Value(0.0)}; invoke(t217649, NM(301), SITE(136888), t217650, uint32_t(4)); }); });
(void)({ const Value t217651 = g_91002; ({ const Value t217652[] = {Value(0.0), ({ const Value t217653[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_91000}; call(G.css3_3646, undefined, t217653, uint32_t(2)); })}; invoke(t217651, NM(45), SITE(136889), t217652, uint32_t(2)); }); });
(void)({ const Value t217654 = g_91002; ({ const Value t217655[] = {Value(0.3), ({ const Value t217656[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(126), SITE(136890)))))))}; call(G.css3_3646, undefined, t217656, uint32_t(2)); })}; invoke(t217654, NM(45), SITE(136891), t217655, uint32_t(2)); }); });
(void)({ const Value t217657 = g_91002; ({ const Value t217658[] = {Value(0.62), ({ const Value t217659[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_91000) * 0.15))}; call(G.css3_3646, undefined, t217659, uint32_t(2)); })}; invoke(t217657, NM(45), SITE(136892), t217658, uint32_t(2)); }); });
(void)({ const Value t217660 = g_91002; ({ const Value t217661[] = {Value(1.0), ({ const Value t217662[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_91000) * 1.25))}; call(G.css3_3646, undefined, t217662, uint32_t(2)); })}; invoke(t217660, NM(45), SITE(136893), t217661, uint32_t(2)); }); });
(void)({ const Value t217663 = g_91002; set(c2_91001, NM(27), t217663, SITE(136894)); t217663; });
(void)({ const Value t217664 = c2_91001; ({ const Value t217665[] = {x_90996, y_90997, w_90998, h4_90999}; invoke(t217664, NM(46), SITE(136895), t217665, uint32_t(4)); }); });
return undefined;
}
// drum 116028
Value w15098(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91088 = c[0]; Value w_91089 = c[1]; Value h4_91090 = c[2]; Value sd_91091 = c[3]; 
Value st6_91093 = ({ Value t217786 = G.METAL2_3656; element(t217786, Jmod(num(sd_91091), 3.0)); });
(void)({ const Value t217787 = B14_91088; ({ const Value t217788[] = {listed({listed({Value(((-num(w_91089)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_91089)) / 2.0)), Value((num(h4_91090) - 6.0))}), listed({Value(((-num(w_91089)) * 0.4)), h4_91090, Value(0.0), h4_91090}), listed({Value((num(w_91089) * 0.4)), h4_91090, Value((num(w_91089) / 2.0)), Value((num(h4_91090) - 6.0))}), listed({Value((num(w_91089) / 2.0)), Value(0.0)})}), st6_91093}; invoke(t217787, NM(487), SITE(136952), t217788, uint32_t(2)); }); });
(void)({ const Value t217789 = B14_91088; ({ const Value t217790[] = {Value((((-num(w_91089)) / 2.0) + 0.8)), Value(((num(w_91089) / 2.0) - 0.8)), Value(6.0), Value((num(h4_91090) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_91091, Value(0.66), (less(f15099(4.0, sd_91091), Value(0.3), 0) ? G.TEAL_3651 : G.WARM21_3648)}; invoke(t217789, NM(1738), SITE(136953), t217790, uint32_t(11)); }); });
(void)({ const Value t217791 = B14_91088; ({ const Value t217792[] = {Value(((-num(w_91089)) / 2.0)), Value(0.0), w_91089, Value((num(h4_91090) - 3.0)), Value(0.42)}; invoke(t217791, NM(15), SITE(136954), t217792, uint32_t(5)); }); });
{ double y_91095 = (18.0 + (14.0 * num(f15099(1.0, sd_91091))));
for (; ({ double t217795 = y_91095; (t217795 < (num(h4_91090) - 10.0)); }); (void)(y_91095 = ({ double t217793 = y_91095; (t217793 + (22.0 + (22.0 * num(f15099(double(i32(y_91095) | i32(0.0)), sd_91091))))); }))) {
{
double W9_91096 = (num(w_91089) * (1.24 + (0.3 * num(f15099(double(i32((y_91095 + 3.0)) | i32(0.0)), sd_91091)))));
(void)({ const Value t217796 = B14_91088; ({ const Value t217797[] = {listed({listed({Value(((-W9_91096) / 2.0)), Value(y_91095)}), listed({Value(((-W9_91096) * 0.4)), Value((y_91095 + 3.2))}), listed({Value((W9_91096 * 0.4)), Value((y_91095 + 3.2))}), listed({Value((W9_91096 / 2.0)), Value(y_91095)}), listed({Value((W9_91096 * 0.44)), Value((y_91095 - 1.6))}), listed({Value(((-W9_91096) * 0.44)), Value((y_91095 - 1.6))})}), element(G.STONE3_3655, 2.0)}; invoke(t217796, NM(487), SITE(136955), t217797, uint32_t(2)); }); });
(void)({ const Value t217798 = B14_91088; ({ const Value t217799[] = {Value(((-W9_91096) * 0.42)), Value((y_91095 + 0.7)), Value((W9_91096 * 0.84)), Value(1.3), ({ const Value t217800 = B14_91088; ({ const Value t217801[] = {G.WARM21_3648, Value(0.95), Value(0.3)}; invoke(t217800, NM(220), SITE(136956), t217801, uint32_t(3)); }); }), Value(0.0)}; invoke(t217798, NM(488), SITE(136957), t217799, uint32_t(6)); }); });
if (less(f15099(double(i32(y_91095) | i32(0.0)), sd_91091), Value(0.6), 0)) {
(void)({ const Value t217802 = B14_91088; ({ const Value t217803[] = {Value(((-W9_91096) * 0.4)), Value((y_91095 + 3.1)), Value((W9_91096 * 0.8)), Value(1.7), add(sd_91091, Value(double(i32(y_91095) | i32(0.0))))}; invoke(t217802, NM(97), SITE(136958), t217803, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217804 = B14_91088; ({ const Value t217805[] = {listed({listed({Value(0.0), h4_91090}), listed({Value(0.0), add(h4_91090, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t217804, NM(49), SITE(136959), t217805, uint32_t(3)); }); });
return undefined;
}
// function 116270
Value w15125(const Call& c) { (void)c;     Value a2_91273 = c[0]; Value b_91274 = c[1]; 
return Value(({ Value t218143 = element(a2_91273, 0.0); (num(t218143) - num(element(b_91274, 0.0))); }));
}
// open 120432
Value w15386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92357 = c[0]; Value i_92358 = c[1]; Value B14_92359 = c[2]; Value T6_92360 = c[3]; Value P15_92361 = c[4]; Value mat5_92362 = c[5]; 
const Value t220727 = K2_92357; needObject(t220727); Value L5_92363 = get(t220727, NM(207), SITE(138599)); Value sd_92364 = ({ const Value t220728 = get(i_92358, NM(516), SITE(138600)); truthy(t220728) ? t220728 : Value(1.0); }); bool dome3_92365 = less(({ const Value t220729[] = {sd_92364, Value(8811.0)}; call(G.hash_268, undefined, t220729, uint32_t(2)); }), Value(0.5), 0); Value hull6_92366 = ({ const Value t220730[] = {i_92358, G.HULL3_3824, Value(1.0)}; call(G.pickOf2_3828, undefined, t220730, uint32_t(3)); });
(void)({ const Value t220731 = P15_92361; ({ const Value t220732[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t220733[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_92362, undefined, t220733, uint32_t(1)); })}; invoke(t220731, NM(722), SITE(138601), t220732, uint32_t(2)); }); });
(void)({ const Value t220734 = P15_92361; ({ const Value t220735[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t220734, NM(210), SITE(138602), t220735, uint32_t(3)); }); });
if (dome3_92365) {
{
(void)({ const Value t220736 = get(K2_92357, NM(186), SITE(138603)); invoke(t220736, NM(35), SITE(138604), nullptr, uint32_t(0)); });
(void)({ const Value t220737 = get(K2_92357, NM(186), SITE(138605)); invoke(t220737, NM(119), SITE(138606), nullptr, uint32_t(0)); });
(void)({ const Value t220738 = get(K2_92357, NM(186), SITE(138607)); ({ const Value t220739[] = {({ const Value t220740 = P15_92361; ({ const Value t220741[] = {Value((-30.0))}; invoke(t220740, NM(481), SITE(138608), t220741, uint32_t(1)); }); }), ({ const Value t220742 = P15_92361; ({ const Value t220743[] = {Value(30.0)}; invoke(t220742, NM(485), SITE(138609), t220743, uint32_t(1)); }); }), Value((60.0 * num(get(P15_92361, NM(302), SITE(138610))))), Value(({ Value t220748 = ({ const Value t220744 = P15_92361; ({ const Value t220745[] = {Value(6.5)}; invoke(t220744, NM(485), SITE(138611), t220745, uint32_t(1)); }); }); (num(t220748) - num(({ const Value t220746 = P15_92361; ({ const Value t220747[] = {Value(30.0)}; invoke(t220746, NM(485), SITE(138612), t220747, uint32_t(1)); }); }))); }))}; invoke(t220738, NM(120), SITE(138613), t220739, uint32_t(4)); }); });
(void)({ const Value t220749 = get(K2_92357, NM(186), SITE(138614)); invoke(t220749, NM(121), SITE(138615), nullptr, uint32_t(0)); });
(void)({ const Value t220750 = get(K2_92357, NM(186), SITE(138616)); ({ const Value t220751[] = {Value(0.0), Value(((-5.2) * num(get(P15_92361, NM(302), SITE(138617)))))}; invoke(t220750, NM(187), SITE(138618), t220751, uint32_t(2)); }); });
(void)f3741(K2_92357, P15_92361, Value((-2.4)), Value(4.6), made(SHAPE(603), {mat5_92362, sd_92364, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t220752 = get(K2_92357, NM(186), SITE(138619)); invoke(t220752, NM(40), SITE(138620), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t220753 = P15_92361; ({ const Value t220754[] = {f3747(P15_92361, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t220753, NM(210), SITE(138621), t220754, uint32_t(3)); }); });
(void)f3745(K2_92357, P15_92361, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t220755[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_92362, undefined, t220755, uint32_t(1)); }), undefined);
(void)({ const Value t220756 = P15_92361; ({ const Value t220757[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t220758[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_92362, undefined, t220758, uint32_t(1)); })}; invoke(t220756, NM(488), SITE(138622), t220757, uint32_t(5)); }); });
(void)({ const Value t220759 = P15_92361; ({ const Value t220760[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t220759, NM(210), SITE(138623), t220760, uint32_t(1)); }); });
}
}
(void)({ const Value t220761 = P15_92361; ({ const Value t220762[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t220763[] = {hull6_92366}; call(mat5_92362, undefined, t220763, uint32_t(1)); })}; invoke(t220761, NM(722), SITE(138624), t220762, uint32_t(2)); }); });
for (Walk t220764(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t220764.next();) { Value x_92367 = t220764.now();
(void)({ const Value t220765 = P15_92361; ({ const Value t220766[] = {x_92367, Value(0.0), Value(0.3), Value(((less(x_92367, Value((-9.0)), 1) && less(x_92367, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t220767[] = {({ const Value t220768 = hull6_92366; ({ const Value t220769[] = {Value(function(w15387, "", 1, {}, 2))}; invoke(t220768, NM(16), SITE(138625), t220769, uint32_t(1)); }); })}; call(mat5_92362, undefined, t220767, uint32_t(1)); })}; invoke(t220765, NM(488), SITE(138626), t220766, uint32_t(5)); }); });
}
(void)({ const Value t220770 = P15_92361; ({ const Value t220771[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t220770, NM(210), SITE(138627), t220771, uint32_t(3)); }); });
(void)({ const Value t220772 = P15_92361; ({ const Value t220773[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t220774[] = {get(T6_92360, NM(1089), SITE(138628))}; call(mat5_92362, undefined, t220774, uint32_t(1)); })}; invoke(t220772, NM(488), SITE(138629), t220773, uint32_t(5)); }); });
(void)({ const Value t220775 = P15_92361; ({ const Value t220776[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t220777[] = {get(T6_92360, NM(1089), SITE(138630))}; call(mat5_92362, undefined, t220777, uint32_t(1)); })}; invoke(t220775, NM(488), SITE(138631), t220776, uint32_t(5)); }); });
(void)({ const Value t220778 = T6_92360; ({ const Value t220779[] = {B14_92359}; invoke(t220778, NM(647), SITE(138632), t220779, uint32_t(1)); }); });
(void)({ const Value t220780 = P15_92361; ({ const Value t220781[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t220782[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92362, undefined, t220782, uint32_t(1)); })}; invoke(t220780, NM(488), SITE(138633), t220781, uint32_t(5)); }); });
(void)({ const Value t220783 = P15_92361; ({ const Value t220784[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t220785[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92362, undefined, t220785, uint32_t(1)); })}; invoke(t220783, NM(488), SITE(138634), t220784, uint32_t(5)); }); });
(void)({ const Value t220786 = P15_92361; ({ const Value t220787[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t220788[] = {get(T6_92360, NM(1089), SITE(138635))}; call(mat5_92362, undefined, t220788, uint32_t(1)); })}; invoke(t220786, NM(722), SITE(138636), t220787, uint32_t(2)); }); });
(void)({ const Value t220789 = P15_92361; ({ const Value t220790[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t220791[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_92362, undefined, t220791, uint32_t(1)); }), Value(2.0)}; invoke(t220789, NM(210), SITE(138637), t220790, uint32_t(3)); }); });
{
Value R6_92369 = ({ Value t220793; t220793 = ({ const Value t220794 = get(T6_92360, NM(780), SITE(138638)); if (t220794.none()) goto L220792; get(t220794, NM(647), SITE(138639)); }); L220792: t220793; }); Value busy3_92370 = ({ const Value t220799 = R6_92369; !truthy(t220799) ? t220799 : ({ const Value t220798 = ({ Value t220796; t220796 = ({ const Value t220797 = get(R6_92369, NM(1094), SITE(138640)); if (t220797.none()) goto L220795; lengthOf(t220797, SITE(138641)); }); L220795: t220796; }); truthy(t220798) ? t220798 : Value(less(get(R6_92369, NM(137), SITE(138642)), Value(0.02), 1)); }); }); Value q2_92371 = (truthy(busy3_92370) ? G.AMBER2_3821 : G.MINT_3822);
for (Walk t220800(listed({Value(0.55), Value(1.75)})); t220800.next();) { Value x_92372 = t220800.now();
{
(void)({ const Value t220801 = P15_92361; ({ const Value t220802[] = {x_92372, Value(3.1), Value(0.13), ({ const Value t220803 = K2_92357; ({ const Value t220804[] = {q2_92371}; invoke(t220803, NM(479), SITE(138643), t220804, uint32_t(1)); }); })}; invoke(t220801, NM(349), SITE(138644), t220802, uint32_t(4)); }); });
(void)({ const Value t220805[] = {K2_92357, ({ const Value t220806 = P15_92361; ({ const Value t220807[] = {x_92372}; invoke(t220806, NM(481), SITE(138645), t220807, uint32_t(1)); }); }), ({ const Value t220808 = P15_92361; ({ const Value t220809[] = {Value(3.1)}; invoke(t220808, NM(485), SITE(138646), t220809, uint32_t(1)); }); }), Value((0.9 * num(get(P15_92361, NM(302), SITE(138647))))), q2_92371, Value((0.2 + (0.4 * num(get(L5_92363, NM(65), SITE(138648))))))}; call(G.glow3_3199, undefined, t220805, uint32_t(6)); });
}
}
}
(void)({ const Value t220810 = P15_92361; ({ const Value t220811[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t220812[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_92362, undefined, t220812, uint32_t(1)); })}; invoke(t220810, NM(488), SITE(138649), t220811, uint32_t(5)); }); });
(void)({ const Value t220813 = P15_92361; ({ const Value t220814[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t220815[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_92362, undefined, t220815, uint32_t(1)); })}; invoke(t220813, NM(488), SITE(138650), t220814, uint32_t(5)); }); });
(void)({ const Value t220816[] = {({ Obj* t220817 = object(2); copyInto(t220817, K2_92357); t220817->put(NM(207), ({ const Value t220818[] = {L5_92363, Value(0.55)}; call(G.bright2_3826, undefined, t220818, uint32_t(2)); })); Value{t220817}; }), P15_92361, ({ const Value t220819[] = {i_92358, get(G.NAMES8_3829, NM(137), SITE(138651))}; call(G.pickOf2_3828, undefined, t220819, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t220820[] = {i_92358, listed({G.CYAN_3820, G.AMBER2_3821, G.MINT_3822}), Value(2.0)}; call(G.pickOf2_3828, undefined, t220820, uint32_t(3)); })}; call(G.neonText2_3201, undefined, t220816, uint32_t(7)); });
(void)({ const Value t220821 = P15_92361; ({ const Value t220822[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t220823[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_92362, undefined, t220823, uint32_t(1)); })}; invoke(t220821, NM(488), SITE(138652), t220822, uint32_t(5)); }); });
(void)({ const Value t220824 = P15_92361; ({ const Value t220825[] = {TX(13647), Value(6.1), Value(3.83), Value(0.38), ({ const Value t220826 = K2_92357; ({ const Value t220827[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t220826, NM(479), SITE(138653), t220827, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t220824, NM(39), SITE(138654), t220825, uint32_t(7)); }); });
(void)({ const Value t220828 = P15_92361; ({ const Value t220829[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t220830[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_92362, undefined, t220830, uint32_t(1)); })}; invoke(t220828, NM(488), SITE(138655), t220829, uint32_t(5)); }); });
for (Walk t220831(listed({Value((-17.5)), Value((-10.8))})); t220831.next();) { Value x_92373 = t220831.now();
(void)({ const Value t220832 = P15_92361; ({ const Value t220833[] = {x_92373, Value(0.0), Value(0.16), Value(5.6), ({ const Value t220834[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92362, undefined, t220834, uint32_t(1)); })}; invoke(t220832, NM(488), SITE(138656), t220833, uint32_t(5)); }); });
}
for (Walk t220835(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(13648)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(13649)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(13650)})})); t220835.next();) { const Value t220836 = listOf(t220835.now()); Value x_92374 = element(t220836, 0.0); Value q2_92375 = element(t220836, 1.0); Value t_92376 = element(t220836, 2.0);
{
(void)({ const Value t220837 = P15_92361; ({ const Value t220838[] = {listed({listed({Value((num(x_92374) - 0.9)), Value(0.3)}), listed({Value((num(x_92374) - 0.9)), Value(3.6)}), listed({Value((num(x_92374) - 0.9)), Value(4.5), x_92374, Value(4.5)}), listed({add(x_92374, Value(0.9)), Value(4.5), add(x_92374, Value(0.9)), Value(3.6)}), listed({add(x_92374, Value(0.9)), Value(0.3)})}), ({ const Value t220839[] = {q2_92375}; call(mat5_92362, undefined, t220839, uint32_t(1)); })}; invoke(t220837, NM(722), SITE(138657), t220838, uint32_t(2)); }); });
(void)({ const Value t220840 = P15_92361; ({ const Value t220841[] = {listed({listed({listed({Value((num(x_92374) - 0.9)), Value(1.2)}), listed({add(x_92374, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_92374) - 0.9)), Value(3.2)}), listed({add(x_92374, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t220840, NM(210), SITE(138658), t220841, uint32_t(3)); }); });
(void)({ const Value t220842 = P15_92361; ({ const Value t220843[] = {t_92376, x_92374, Value(1.9), Value(0.7), get(T6_92360, NM(190), SITE(138659))}; invoke(t220842, NM(39), SITE(138660), t220843, uint32_t(5)); }); });
}
}
(void)({ const Value t220844 = P15_92361; ({ const Value t220845[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t220846[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92362, undefined, t220846, uint32_t(1)); }), Value(3.0)}; invoke(t220844, NM(210), SITE(138661), t220845, uint32_t(3)); }); });
{ double e_92377 = 0.0;
for (; (e_92377 < 5.0); (e_92377 = (e_92377 + 1.0))) {
(void)({ const Value t220848 = P15_92361; ({ const Value t220849[] = {Value((11.2 + (e_92377 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t220850[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_92362, undefined, t220850, uint32_t(1)); })}; invoke(t220848, NM(488), SITE(138662), t220849, uint32_t(5)); }); });
} }
(void)({ const Value t220851 = P15_92361; ({ const Value t220852[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t220851, NM(210), SITE(138663), t220852, uint32_t(3)); }); });
for (Walk t220853(listed({Value(11.6), Value(16.6)})); t220853.next();) { Value x_92378 = t220853.now();
(void)({ const Value t220854 = P15_92361; ({ const Value t220855[] = {x_92378, Value(0.0), Value(0.16), Value(0.5), ({ const Value t220856[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_92362, undefined, t220856, uint32_t(1)); })}; invoke(t220854, NM(488), SITE(138664), t220855, uint32_t(5)); }); });
}
(void)({ const Value t220857[] = {K2_92357, P15_92361, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_3819, Value(1.0), Value(1.6)}; call(G.lampRow_3258, undefined, t220857, uint32_t(6)); });
return undefined;
}
// ginkgo 122142
Value w15518(const Call& c) { Globals& G = *now_; (void)c;     Value d_93068 = c[0]; 
return ({ const Value t222564[] = {d_93068, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3920, undefined, t222564, uint32_t(5)); });
}
// plate5 122237
Value w15540(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93137 = c[0]; Value P15_93138 = c[1]; Value a2_93139 = c[2]; Value b_93140 = c[3]; Value w_93141 = c[4]; Value h4_93142 = c[5]; Value t_93143 = c[6]; Value q2_93144 = c[7]; Value t222694 = c[8]; if (t222694.undef()) t222694 = Value(object()); Value o_93145 = t222694; 
Value ink2_93146 = ({ const Value t222697 = get(o_93145, NM(190), SITE(139742)); truthy(t222697) ? t222697 : (less(({ Value t222696 = ({ Value t222695 = element(q2_93144, 0.0); add(t222695, element(q2_93144, 1.0)); }); add(t222696, element(q2_93144, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on14_93147 = ({ const Value t222698 = get(o_93145, NM(220), SITE(139743)); !t222698.none() ? t222698 : Value(1.0); });
if (!equal(get(o_93145, NM(1289), SITE(139744)), Value(0.0))) {
(void)({ const Value t222699[] = {K2_93137, P15_93138, a2_93139, b_93140, w_93141, h4_93142, q2_93144, Value(((num(({ const Value t222700 = get(o_93145, NM(1289), SITE(139745)); !t222700.none() ? t222700 : Value(1.0); })) * 0.5) * num(on14_93147)))}; call(G.halo4_3933, undefined, t222699, uint32_t(8)); });
}
(void)({ const Value t222701[] = {Value(function(w15541, "", 0, {P15_93138, a2_93139, b_93140, w_93141, h4_93142, K2_93137, q2_93144, on14_93147, o_93145}, 2))}; call(G.plain2_1077, undefined, t222701, uint32_t(1)); });
if (!truthy(t_93143)) {
return undefined;
}
Value col_93148 = ({ const Value t222702 = K2_93137; ({ const Value t222703[] = {({ const Value t222704 = K2_93137; ({ const Value t222705[] = {({ const Value t222706 = get(K2_93137, NM(207), SITE(139746)); ({ const Value t222707[] = {ink2_93146}; invoke(t222706, NM(193), SITE(139747), t222707, uint32_t(1)); }); }), ink2_93146, Value((num(({ const Value t222708[] = {K2_93137}; call(G.eve3_3928, undefined, t222708, uint32_t(1)); })) * num(on14_93147)))}; invoke(t222704, NM(480), SITE(139748), t222705, uint32_t(3)); }); }), Value(0.97)}; invoke(t222702, NM(479), SITE(139749), t222703, uint32_t(2)); }); });
if (truthy(get(o_93145, NM(1009), SITE(139750)))) {
{
Value n3_93149 = lengthOf(({ Arr* t222709 = array(1); spread(t222709, t_93143); Value{t222709}; }), SITE(139751)); double e_93150 = ({ double t222710 = (num(w_93141) * 0.82); Jmin(t222710, ((num(h4_93142) / num(n3_93149)) / 1.1)); });
(void)({ const Value t222711[] = {K2_93137, P15_93138, t_93143, add(a2_93139, Value((num(w_93141) / 2.0))), Value(({ Value t222712 = add(b_93140, h4_93142); (num(t222712) - ((num(h4_93142) - ((num(n3_93149) * e_93150) * 1.08)) / 2.0)); })), Value(e_93150), col_93148, get(o_93145, NM(4), SITE(139752))}; call(G.down2_3927, undefined, t222711, uint32_t(8)); });
}
} else {
{
Value n3_93151 = ({ const Value t222714 = ({ Arr* t222713 = array(1); spread(t222713, t_93143); Value{t222713}; }); ({ const Value t222715[] = {Value(function(w15542, "", 2, {}, 2)), Value(0.0)}; invoke(t222714, NM(132), SITE(139753), t222715, uint32_t(2)); }); }); double e_93152 = ({ double t222716 = (num(h4_93142) * 0.74); Jmin(t222716, ((num(w_93141) * 0.92) / num(n3_93151))); });
(void)({ const Value t222717 = P15_93138; ({ const Value t222718[] = {t_93143, add(a2_93139, Value((num(w_93141) / 2.0))), Value((num(add(b_93140, Value((num(h4_93142) / 2.0)))) - (e_93152 * 0.36))), Value(e_93152), col_93148, TX(11), ({ const Value t222719 = get(o_93145, NM(4), SITE(139754)); truthy(t222719) ? t222719 : Value(700.0); })}; invoke(t222717, NM(39), SITE(139755), t222718, uint32_t(7)); }); });
}
}
return undefined;
}
// drivingrange 125399
Value w15690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94044 = c[0]; Value i_94045 = c[1]; Value T6_94046 = c[2]; 
Value P15_94047 = ({ const Value t224346[] = {K2_94044, T6_94046}; call(G.at10_4036, undefined, t224346, uint32_t(2)); }); Value q2_94048 = get(T6_94046, NM(484), SITE(140527)); Value l_94049 = Value(array()); Value net5_94050 = Value(array());
{ double e_94051 = (-5.0);
for (; (e_94051 <= 5.0); (e_94051 = (e_94051 + 1.0))) {
(void)({ const Value t224348 = l_94049; ({ const Value t224349[] = {listed({listed({Value((e_94051 * 13.0)), Value(0.0)}), listed({Value((e_94051 * 13.0)), Value((28.0 - (({ double t224350 = (0.3 * e_94051); (t224350 * e_94051); }) * 0.4)))})})}; invoke(t224348, NM(2), SITE(140528), t224349, uint32_t(1)); }); });
} }
{ double y_94052 = 4.0;
for (; (y_94052 < 28.0); (void)(y_94052 = (y_94052 + 4.0))) {
(void)({ const Value t224352 = net5_94050; ({ const Value t224353[] = {listed({listed({Value((-65.0)), Value(y_94052)}), listed({Value(65.0), Value(y_94052)})})}; invoke(t224352, NM(2), SITE(140529), t224353, uint32_t(1)); }); });
} }
{ double e_94053 = (-20.0);
for (; (e_94053 <= 20.0); (e_94053 = (e_94053 + 1.0))) {
(void)({ const Value t224355 = net5_94050; ({ const Value t224356[] = {listed({listed({Value((e_94053 * 3.25)), Value(0.0)}), listed({Value((e_94053 * 3.25)), Value(27.4)})})}; invoke(t224355, NM(2), SITE(140530), t224356, uint32_t(1)); }); });
} }
(void)({ const Value t224357 = P15_94047; ({ const Value t224358[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t224359 = K2_94044; ({ const Value t224360[] = {({ const Value t224361 = K2_94044; ({ const Value t224362[] = {get(i_94045, NM(522), SITE(140531)), ({ const Value t224363 = get(K2_94044, NM(207), SITE(140532)); ({ const Value t224364[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t224363, NM(193), SITE(140533), t224364, uint32_t(1)); }); })}; invoke(t224361, NM(372), SITE(140534), t224362, uint32_t(2)); }); }), Value(0.28)}; invoke(t224359, NM(479), SITE(140535), t224360, uint32_t(2)); }); }), Value(false)}; invoke(t224357, NM(488), SITE(140536), t224358, uint32_t(6)); }); });
(void)({ const Value t224365 = P15_94047; ({ const Value t224366[] = {net5_94050, ({ const Value t224367 = K2_94044; ({ const Value t224368[] = {({ const Value t224369 = K2_94044; ({ const Value t224370[] = {get(i_94045, NM(522), SITE(140537)), ({ const Value t224371 = get(K2_94044, NM(207), SITE(140538)); ({ const Value t224372[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t224371, NM(193), SITE(140539), t224372, uint32_t(1)); }); })}; invoke(t224369, NM(372), SITE(140540), t224370, uint32_t(2)); }); }), Value(0.35)}; invoke(t224367, NM(479), SITE(140541), t224368, uint32_t(2)); }); }), Value(0.6)}; invoke(t224365, NM(210), SITE(140542), t224366, uint32_t(3)); }); });
(void)({ const Value t224373 = P15_94047; ({ const Value t224374[] = {l_94049, ({ const Value t224375[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_94048, undefined, t224375, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P15_94047, NM(302), SITE(140543))))))}; invoke(t224373, NM(210), SITE(140544), t224374, uint32_t(3)); }); });
(void)({ const Value t224376 = P15_94047; ({ const Value t224377[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t224378[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_94048, undefined, t224378, uint32_t(1)); })}; invoke(t224376, NM(488), SITE(140545), t224377, uint32_t(5)); }); });
(void)({ const Value t224379 = P15_94047; ({ const Value t224380[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t224381[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_94048, undefined, t224381, uint32_t(1)); }), Value(false)}; invoke(t224379, NM(488), SITE(140546), t224380, uint32_t(6)); }); });
(void)({ const Value t224382 = P15_94047; ({ const Value t224383[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t224384[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_94048, undefined, t224384, uint32_t(1)); }), Value(false)}; invoke(t224382, NM(488), SITE(140547), t224383, uint32_t(6)); }); });
(void)({ const Value t224385 = P15_94047; ({ const Value t224386[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t224387[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_94048, undefined, t224387, uint32_t(1)); }), Value(false)}; invoke(t224385, NM(488), SITE(140548), t224386, uint32_t(6)); }); });
(void)({ const Value t224388 = P15_94047; ({ const Value t224389[] = {TX(13693), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t224390[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_94048, undefined, t224390, uint32_t(1)); })}; invoke(t224388, NM(39), SITE(140549), t224389, uint32_t(5)); }); });
if (((less(({ const Value t224391[] = {K2_94044}; call(G.eve3_3928, undefined, t224391, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t224392[] = {K2_94044}; call(G.hourOf_3917, undefined, t224392, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t224393[] = {K2_94044}; call(G.hourOf_3917, undefined, t224393, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t224394(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t224394.next();) { Value a2_94054 = t224394.now();
(void)({ const Value t224395 = T6_94046; ({ const Value t224396[] = {({ const Value t224397 = P15_94047; ({ const Value t224398[] = {a2_94054}; invoke(t224397, NM(481), SITE(140550), t224398, uint32_t(1)); }); }), ({ const Value t224399 = P15_94047; ({ const Value t224400[] = {Value(9.0)}; invoke(t224399, NM(485), SITE(140551), t224400, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t224395, NM(66), SITE(140552), t224396, uint32_t(4)); }); });
}
}
return undefined;
}
// step3 126436
Value w15780(const Call& c) { (void)c;     Value u_94697 = c[0]; 
return Value(((num(u_94697) / 0.72) * M_PI));
}
// uni 126437
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94698 = c[0]; Value i_94699 = c[1]; Value j_94700 = c[2]; 
bool summer3_94701 = (less(get(get(K2_94698, NM(504), SITE(141488)), NM(608), SITE(141489)), Value(19.0), 1) || (less(({ const Value t226207[] = {K2_94698}; call(G.dayOf2_3916, undefined, t226207, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t226208[] = {K2_94698}; call(G.dayOf2_3916, undefined, t226208, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t226209 = object(5); copyInto(t226209, ({ const Value t226210 = K2_94698; ({ const Value t226211[] = {add(Value((num(i_94699) * 5.0)), j_94700)}; invoke(t226210, NM(578), SITE(141490), t226211, uint32_t(1)); }); })); t226209->put(NM(588), (summer3_94701 ? TX(2523) : TX(13731))); t226209->put(NM(258), TX(13731)); t226209->put(NM(84), (truthy(Jmod(num(j_94700), 2.0)) ? TX(510) : ({ 0.0; undefined; }))); t226209->put(NM(790), TX(13732)); Value{t226209}; });
}
// vendrow 126880
Value w15831(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95030 = c[0]; Value q2_95031 = c[1]; Value T6_95032 = c[2]; 
Value P15_95033 = ({ const Value t227187[] = {K2_95030, T6_95032}; call(G.at11_4075, undefined, t227187, uint32_t(2)); }); double n3_95034 = (3.0 + double(i32((num(({ const Value t227188 = T6_95032; ({ const Value t227189[] = {Value(1.0)}; invoke(t227188, NM(61), SITE(142035), t227189, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t227190 = T6_95032; ({ const Value t227191[] = {get(T6_95032, NM(7), SITE(142036)), get(T6_95032, NM(8), SITE(142037)), Value((n3_95034 * 0.55))}; invoke(t227190, NM(239), SITE(142038), t227191, uint32_t(3)); }); });
{ double e_95035 = 0.0;
for (; (e_95035 < n3_95034); (e_95035 = (e_95035 + 1.0))) {
(void)({ double t227194 = ((e_95035 - (n3_95034 / 2.0)) * 1.08); f3848(K2_95030, P15_95033, Value(t227194), ({ Value t227193 = get(q2_95031, NM(532), SITE(142039)); add(t227193, Value((e_95035 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t227195 = T6_95032; ({ const Value t227196[] = {Value(2.0)}; invoke(t227195, NM(61), SITE(142040), t227196, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t227197 = K2_95030; ({ const Value t227198[] = {get(q2_95031, NM(103), SITE(142041)), Value((num(get(q2_95031, NM(522), SITE(142042))) - 0.3)), ({ Obj* t227199 = object(3); copyInto(t227199, ({ const Value t227200 = K2_95030; ({ const Value t227201[] = {get(q2_95031, NM(532), SITE(142043))}; invoke(t227200, NM(578), SITE(142044), t227201, uint32_t(1)); }); })); t227199->put(NM(361), TX(490)); t227199->put(NM(370), Value(1.0)); Value{t227199}; })}; invoke(t227197, NM(579), SITE(142045), t227198, uint32_t(3)); }); });
}
return undefined;
}
// luckycat 127064
Value w15852(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95160 = c[0]; Value q2_95161 = c[1]; Value T6_95162 = c[2]; 
Value P15_95163 = ({ const Value t227638[] = {K2_95160, T6_95162}; call(G.at11_4075, undefined, t227638, uint32_t(2)); }); Value f3_95164 = ({ const Value t227639[] = {K2_95160}; call(G.near6_3195, undefined, t227639, uint32_t(1)); }); Value w_95165 = ({ const Value t227640[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_95164, undefined, t227640, uint32_t(1)); }); Value r4_95166 = ({ const Value t227641[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_95164, undefined, t227641, uint32_t(1)); }); Value g_95167 = ({ const Value t227642[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_95164, undefined, t227642, uint32_t(1)); }); double up6_95168 = (0.14 * std::sin((num(get(K2_95160, NM(507), SITE(142295))) * 2.6)));
(void)({ const Value t227643 = T6_95162; ({ const Value t227644[] = {get(T6_95162, NM(7), SITE(142296)), get(T6_95162, NM(8), SITE(142297)), Value(0.7)}; invoke(t227643, NM(239), SITE(142298), t227644, uint32_t(3)); }); });
(void)({ const Value t227645 = P15_95163; ({ const Value t227646[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t227647[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_95164, undefined, t227647, uint32_t(1)); })}; invoke(t227645, NM(488), SITE(142299), t227646, uint32_t(5)); }); });
(void)({ const Value t227648 = P15_95163; ({ const Value t227649[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_95165}; invoke(t227648, NM(722), SITE(142300), t227649, uint32_t(2)); }); });
(void)({ const Value t227650 = P15_95163; ({ const Value t227651[] = {Value(0.0), Value(1.62), Value(0.44), w_95165}; invoke(t227650, NM(349), SITE(142301), t227651, uint32_t(4)); }); });
(void)({ const Value t227652 = P15_95163; ({ const Value t227653[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_95165}; invoke(t227652, NM(487), SITE(142302), t227653, uint32_t(2)); }); });
(void)({ const Value t227654 = P15_95163; ({ const Value t227655[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_95165}; invoke(t227654, NM(487), SITE(142303), t227655, uint32_t(2)); }); });
(void)({ const Value t227656 = P15_95163; ({ const Value t227657[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_95168))})})}), w_95165, Value(Jmax(2.4, (0.2 * num(get(P15_95163, NM(302), SITE(142304))))))}; invoke(t227656, NM(210), SITE(142305), t227657, uint32_t(3)); }); });
(void)({ const Value t227658 = P15_95163; ({ const Value t227659[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r4_95166, Value(Jmax(1.6, (0.1 * num(get(P15_95163, NM(302), SITE(142306))))))}; invoke(t227658, NM(210), SITE(142307), t227659, uint32_t(3)); }); });
(void)({ const Value t227660 = P15_95163; ({ const Value t227661[] = {Value(0.0), Value(1.18), Value(0.1), g_95167, Value(false)}; invoke(t227660, NM(349), SITE(142308), t227661, uint32_t(5)); }); });
(void)({ const Value t227662 = P15_95163; ({ const Value t227663[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_95167}; invoke(t227662, NM(488), SITE(142309), t227663, uint32_t(5)); }); });
(void)({ const Value t227664 = P15_95163; ({ const Value t227665[] = {TX(13785), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t227666[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_95164, undefined, t227666, uint32_t(1)); })}; invoke(t227664, NM(39), SITE(142310), t227665, uint32_t(5)); }); });
(void)({ const Value t227667 = P15_95163; ({ const Value t227668[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t227669[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_95164, undefined, t227669, uint32_t(1)); }), Value(1.1)}; invoke(t227667, NM(210), SITE(142311), t227668, uint32_t(3)); }); });
return undefined;
}
// function 127387
Value w15891(const Call& c) { (void)c;     Value __95413 = c[0]; Value e_95414 = c[1]; 
return listed({add(Value((-6.0)), e_95414), Value((3.3 - (0.5 * std::sin(((num(e_95414) / 12.0) * M_PI)))))});
}
// function 127674
Value w15918(const Call& c) { (void)c;   const Value P15_95557 = c.fn->held_()[0]; const Value K2_95552 = c.fn->held_()[1]; const Value T6_95555 = c.fn->held_()[2];  const Value t228746 = listOf(c[0]); Value t_95563 = element(t228746, 0.0); Value p_95564 = element(t228746, 1.0); Value q2_95565 = element(t228746, 2.0); Value lit8_95566 = element(t228746, 3.0); Value e_95567 = c[1]; 
double y_95568 = (4.9 - (num(e_95567) * 1.14));
(void)({ const Value t228747 = P15_95557; ({ const Value t228748[] = {Value((-1.7)), Value(y_95568), Value(3.4), Value(1.06), f15916(listed({Value(24.0), Value(26.0), Value(30.0)}), K2_95552, T6_95555)}; invoke(t228747, NM(488), SITE(142914), t228748, uint32_t(5)); }); });
(void)({ const Value t228749 = P15_95557; ({ const Value t228750[] = {t_95563, Value((-1.55)), Value((y_95568 + 0.34)), Value(0.32), ({ const Value t228751 = K2_95552; ({ const Value t228752[] = {q2_95565, Value(1.0)}; invoke(t228751, NM(479), SITE(142915), t228752, uint32_t(2)); }); }), TX(13)}; invoke(t228749, NM(39), SITE(142916), t228750, uint32_t(6)); }); });
(void)({ const Value t228753 = P15_95557; ({ const Value t228754[] = {f15917(p_95564), Value(1.55), Value((y_95568 + 0.18)), Value(0.78), ({ const Value t228755 = K2_95552; ({ const Value t228756[] = {lit8_95566, Value(0.98)}; invoke(t228755, NM(479), SITE(142917), t228756, uint32_t(2)); }); }), TX(9)}; invoke(t228753, NM(39), SITE(142918), t228754, uint32_t(6)); }); });
return undefined;
}
// species 128370
Value w15967(const Call& c) { (void)c;     Value r4_95727 = c[0]; 
return (less(r4_95727, Value(0.5), 0) ? listed({TX(2389), Value(12.0), Value(22.0)}) : (less(r4_95727, Value(0.7), 0) ? listed({TX(2479), Value(5.0), Value(8.0)}) : (less(r4_95727, Value(0.86), 0) ? listed({TX(1823), Value(5.0), Value(8.0)}) : listed({TX(2540), Value(3.0), Value(5.0)}))));
}
// near_ 128885
Value w16002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95877 = c[0]; Value z_95878 = c[1]; Value s2_95879 = c[2]; 
double l_95880 = 0.0;
{ double e_95881 = 0.0;
for (; (e_95881 < 16.0); (e_95881 = (e_95881 + 1.0))) {
{
Value p_95882 = ({ const Value t229323 = self; ({ const Value t229324[] = {s2_95879, G.P11_4168}; invoke(t229323, NM(81), SITE(143236), t229324, uint32_t(2)); }); }); Value px3_95883 = get(p_95882, NM(7), SITE(143237)); Value pz_95884 = get(p_95882, NM(522), SITE(143238)); Value pa2_95885 = get(p_95882, NM(60), SITE(143239));
(void)(l_95880 = ({ double t229325 = ((num(x_95877) - num(px3_95883)) * std::cos(num(pa2_95885))); (t229325 + ((num(z_95878) - num(pz_95884)) * std::sin(num(pa2_95885)))); }));
double c2_95886 = 0.0; double n3_95887 = 0.0;
{ double i_95890 = 0.0;
for (; (i_95890 < 3.0); (i_95890 = (i_95890 + 1.0))) {
{
double d2_95891 = std::fabs(l_95880); Value a2_95892 = ((d2_95891 > G.PLAIN4_4162) ? ({ const Value t229327 = self; ({ const Value t229328[] = {s2_95879, Value(d2_95891)}; invoke(t229327, NM(169), SITE(143240), t229328, uint32_t(2)); }); }) : pa2_95885); Value t_95893 = ((d2_95891 > G.PLAIN4_4162) ? ({ const Value t229329 = self; ({ const Value t229330[] = {s2_95879, Value(d2_95891), a2_95892}; invoke(t229329, NM(1184), SITE(143241), t229330, uint32_t(3)); }); }) : Value(0.0));
(void)(c2_95886 = std::cos(num(a2_95892)));
(void)(n3_95887 = std::sin(num(a2_95892)));
(void)(l_95880 = ({ double t229335 = ({ double t229332 = ({ double t229331 = (num(x_95877) - num(px3_95883)); (t229331 - (n3_95887 * num(t_95893))); }); (t229332 * c2_95886); }); (t229335 + ({ double t229334 = ({ double t229333 = (num(z_95878) - num(pz_95884)); (t229333 + (c2_95886 * num(t_95893))); }); (t229334 * n3_95887); })); }));
}
} }
Value v_95888 = (({ double t229338 = std::fabs(l_95880); (t229338 > G.PLAIN4_4162); }) ? ({ const Value t229336 = self; ({ const Value t229337[] = {s2_95879, Value(l_95880)}; invoke(t229336, NM(3392), SITE(143242), t229337, uint32_t(2)); }); }) : listed({Value((std::cos(num(pa2_95885)) * l_95880)), Value((std::sin(num(pa2_95885)) * l_95880))})); double d_95889 = ({ double t229343 = ({ double t229340 = ({ double t229339 = (num(x_95877) - num(px3_95883)); (t229339 - num(element(v_95888, 0.0))); }); (t229340 * n3_95887); }); (t229343 - ({ double t229342 = ({ double t229341 = (num(z_95878) - num(pz_95884)); (t229341 - num(element(v_95888, 1.0))); }); (t229342 * c2_95886); })); });
if ((std::fabs(d_95889) < 0.01)) {
break;
}
(void)(s2_95879 = ({ Value t229347 = s2_95879; add(t229347, ({ const Value t229344[] = {Value((d_95889 / Jmax(0.25, num(({ const Value t229345 = self; ({ const Value t229346[] = {s2_95879, Value(l_95880)}; invoke(t229345, NM(1858), SITE(143243), t229346, uint32_t(2)); }); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t229344, uint32_t(3)); })); }));
}
} }
return listed({s2_95879, Value(l_95880)});
}
// e 131200
Value f16146(Value v_96549, double r5_96550) { 
return listed({Value((num(element(v_96549, 0.0)) * (1.0 + (0.003 * r5_96550)))), element(v_96549, 1.0)});
}
// about2 131771
double f16199(Value i_96859, Value G23_96846) { 
Value a2_96860 = Value(0.0); double n4_96861 = 0.0;
{ double e_96862 = (-8.0);
for (; (e_96862 <= 8.0); (e_96862 = (e_96862 + 1.0))) {
if (({ Value t230780 = element(G23_96846, add(i_96859, Value(e_96862))); !equal(t230780, ({ 0.0; undefined; })); })) {
{
(void)(a2_96860 = ({ Value t230781 = a2_96860; add(t230781, element(G23_96846, add(i_96859, Value(e_96862)))); }));
(n4_96861 = (n4_96861 + 1.0));
}
}
} }
return ({ Value t230782 = a2_96860; (num(t230782) / n4_96861); });
}
// nose2 131980
Value f16242(double g_97125, double N8_97126, double y02_97127, double y12_97128, double w2_97129, Value c3_97130, double h4_97071, Value L5_97065, double near14_97073, double back6_97074, Value m3_97070, Value U2_97068, Value V5_97069) { 
double a2_97131 = (g_97125 * (h4_97071 - N8_97126)); double z_97132 = (g_97125 * h4_97071); double q2_97133 = (g_97125 * (h4_97071 - (N8_97126 * 0.42))); double y2_97134 = (y12_97128 - ((y12_97128 - y02_97127) * 0.34));
for (Walk t231137(listed({listed({Value(a2_97131), Value(q2_97133), Value(y12_97128), Value(y2_97134)}), listed({Value(q2_97133), Value(z_97132), Value(y2_97134), Value((y02_97127 + 0.5))})})); t231137.next();) { const Value t231138 = listOf(t231137.now()); Value u0_97135 = element(t231138, 0.0); Value u1_97136 = element(t231138, 1.0); Value a1_97137 = element(t231138, 2.0); Value b1_97138 = element(t231138, 3.0);
{
double lo_97139 = 1.0;
(void)({ const Value t231139 = L5_97065; ({ const Value t231140[] = {f16234(u0_97135, Value(lo_97139), Value((near14_97073 * w2_97129)), m3_97070, U2_97068, V5_97069), f16234(u1_97136, Value(lo_97139), Value((near14_97073 * w2_97129)), m3_97070, U2_97068, V5_97069), f16234(u1_97136, b1_97138, Value(((near14_97073 * w2_97129) * 0.96)), m3_97070, U2_97068, V5_97069), f16234(u0_97135, a1_97137, Value((near14_97073 * w2_97129)), m3_97070, U2_97068, V5_97069), c3_97130, Value(3.0)}; invoke(t231139, NM(767), SITE(144442), t231140, uint32_t(6)); }); });
(void)({ const Value t231141 = L5_97065; ({ const Value t231142[] = {f16234(u0_97135, a1_97137, Value((-w2_97129)), m3_97070, U2_97068, V5_97069), f16234(u0_97135, a1_97137, Value(w2_97129), m3_97070, U2_97068, V5_97069), f16234(u1_97136, b1_97138, Value((w2_97129 * 0.96)), m3_97070, U2_97068, V5_97069), f16234(u1_97136, b1_97138, Value(((-w2_97129) * 0.96)), m3_97070, U2_97068, V5_97069), f16235(c3_97130, 1.04), Value(3.0)}; invoke(t231141, NM(767), SITE(144443), t231142, uint32_t(6)); }); });
}
}
if ((back6_97074 == g_97125)) {
(void)({ const Value t231143 = L5_97065; ({ const Value t231144[] = {f16234(Value(z_97132), Value(1.0), Value((-w2_97129)), m3_97070, U2_97068, V5_97069), f16234(Value(z_97132), Value(1.0), Value(w2_97129), m3_97070, U2_97068, V5_97069), f16234(Value(z_97132), Value((y02_97127 + 0.5)), Value((w2_97129 * 0.96)), m3_97070, U2_97068, V5_97069), f16234(Value(z_97132), Value((y02_97127 + 0.5)), Value(((-w2_97129) * 0.96)), m3_97070, U2_97068, V5_97069), f16235(c3_97130, 0.82), Value(3.0)}; invoke(t231143, NM(767), SITE(144444), t231144, uint32_t(6)); }); });
}
return undefined;
}
// runs3 133652
Value w16336(const Call& c) { Globals& G = *now_; (void)c;     Value s2_97795 = c[0]; 
return ({ const Value t232313 = G.RUN4_4401; const Value t232314 = s2_97795; Value t232312 = element(t232313, t232314); if (!truthy(t232312)) { t232312 = ({ const Value t232315 = Value(function(w16337, "", 0, {s2_97795}, 2)); call(t232315, undefined, nullptr, uint32_t(0)); }); put(t232313, t232314, t232312); } t232312; });
}
// straw 133760
Value w16352(const Call& c) { (void)c;   const Value K2_97853 = c.fn->held_()[0]; const Value a2_97854 = c.fn->held_()[1]; const Value b_97855 = c.fn->held_()[2]; const Value g_97856 = c.fn->held_()[3]; const Value S44_97859 = c.fn->held_()[4];  Value A3_97894 = c[0]; Value B14_97895 = c[1]; 
return f16347(A3_97894, B14_97895, 1.12, Value(function(w16353, "", 3, {K2_97853}, 2)), a2_97854, b_97855, g_97856, S44_97859);
}
// up 133981
Value w16380(const Call& c) { (void)c;     Value X_98061 = c[0]; 
return (less(X_98061, Value(100.0), 0) ? TX(13860) : TX(2600));
}
// street 136777
Value w16642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99406 = c[0]; Value q2_99407 = c[1]; Value a2_99408 = c[2]; Value b_99409 = c[3]; Value U2_99410 = c[4]; Value stopNear_99411 = c[5]; 
const Value t235680 = k_99406; needObject(t235680); Value sc_99412 = get(t235680, NM(1254), SITE(146904)); Value L5_99413 = get(t235680, NM(207), SITE(146905)); Value F6_99414 = get(t235680, NM(514), SITE(146906)); Value pt_99415 = get(t235680, NM(3444), SITE(146907)); Value out10_99416 = get(t235680, NM(143), SITE(146908)); Value fine2_99417 = get(t235680, NM(285), SITE(146909));
if (!truthy(fine2_99417)) {
return undefined;
}
bool hall5_99418 = ({ Value t235681 = get(q2_99407, NM(60), SITE(146910)); !equal(t235681, ({ 0.0; undefined; })); }); Value kind3_99419 = (hall5_99418 ? get(q2_99407, NM(83), SITE(146911)) : TX(273)); Value col_99420 = ({ const Value t235682 = element(made(SHAPE(580), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_99419); truthy(t235682) ? t235682 : G.WARM21_3648; }); Value steel_99421 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at19_99422 = Value(function(w16643, "at19", 3, {pt_99415}, 2)); Value w_99423 = get(self, NM(4), SITE(146912)); Value st6_99424 = ({ const Value t235683[] = {made(SHAPE(1942), {w_99423}), ({ const Value t235684[] = {w_99423, q2_99407, Value((-1.0))}; call(G.place32_3747, undefined, t235684, uint32_t(3)); })}; call(G.lookAt_3749, undefined, t235683, uint32_t(2)); });
{ Box* s2_99430 = box(Value((std::ceil((num(a2_99408) / 32.0)) * 32.0)));
for (bool t235685 = false;; t235685 = true) { if (t235685) { s2_99430 = box(s2_99430->v); (void)(s2_99430->v = add(s2_99430->v, Value(32.0)));
 } if (!less(s2_99430->v, b_99409, 0)) break;
{
if (truthy(({ const bool t235693 = (({ Value t235687 = s2_99430->v; less(t235687, add(({ const Value t235686 = get(q2_99407, NM(60), SITE(146913)); !t235686.none() ? t235686 : get(q2_99407, NM(103), SITE(146914)); }), Value(14.0)), 0); }) || ({ Value t235689 = s2_99430->v; less(t235689, Value((num(({ const Value t235688 = get(q2_99407, NM(129), SITE(146915)); !t235688.none() ? t235688 : get(q2_99407, NM(101), SITE(146916)); })) - 14.0)), 1); })); t235693 ? Value(t235693) : ({ const Value t235691 = ({ const Value t235690[] = {w_99423, Value((num(s2_99430->v) - 4.0)), add(s2_99430->v, Value(4.0))}; call(G.locksNear_3614, undefined, t235690, uint32_t(3)); }); ({ const Value t235692[] = {Value(function(w16644, "", 1, {Value(reinterpret_cast<uint64_t>(s2_99430), 0)}, 2))}; invoke(t235691, NM(73), SITE(146917), t235692, uint32_t(1)); }); }); }))) {
continue;
}
Value p_99431 = ({ const Value t235694[] = {s2_99430->v}; call(F6_99414, undefined, t235694, uint32_t(1)); });
for (Walk t235695(listed({Value((-1.0)), Value(1.0)})); t235695.next();) { Value side8_99433 = t235695.now();
{
if (truthy(({ const bool t235697 = less(side8_99433, Value(0.0), 1); !t235697 ? Value(t235697) : ({ const Value t235696[] = {s2_99430->v}; call(stopNear_99411, undefined, t235696, uint32_t(1)); }); }))) {
continue;
}
Value o_99434 = ({ const Value t235698 = self; ({ const Value t235699[] = {side8_99433, p_99431, Value(37.3)}; invoke(t235698, NM(651), SITE(146918), t235699, uint32_t(3)); }); }); double e_99435 = (-num(side8_99433));
(void)({ const Value t235700 = sc_99412; ({ const Value t235701[] = {L5_99413, p_99431, at19_99422, o_99434, Value(0.15), Value(6.4), Value(0.15), steel_99421, Value(0.0), add(U2_99410, Value(3.0))}; invoke(t235700, NM(766), SITE(146919), t235701, uint32_t(10)); }); });
(void)({ const Value t235702 = sc_99412; ({ const Value t235703[] = {L5_99413, p_99431, at19_99422, add(o_99434, Value((e_99435 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_99421, Value(6.4), add(U2_99410, Value(3.0))}; invoke(t235702, NM(766), SITE(146920), t235703, uint32_t(10)); }); });
(void)({ const Value t235704 = sc_99412; ({ const Value t235705[] = {L5_99413, p_99431, at19_99422, add(o_99434, Value((e_99435 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_99410, Value(3.0))}; invoke(t235704, NM(766), SITE(146921), t235705, uint32_t(10)); }); });
(void)({ const Value t235706 = L5_99413; ({ const Value t235707[] = {({ const Value t235708[] = {p_99431, add(o_99434, Value((e_99435 * 0.9))), Value(6.29)}; call(pt_99415, undefined, t235708, uint32_t(3)); }), ({ const Value t235709[] = {p_99431, add(o_99434, Value((e_99435 * 2.2))), Value(6.29)}; call(pt_99415, undefined, t235709, uint32_t(3)); }), ({ const Value t235710[] = {({ const Value t235711[] = {add(s2_99430->v, Value(0.34))}; call(F6_99414, undefined, t235711, uint32_t(1)); }), add(o_99434, Value((e_99435 * 2.2))), Value(6.29)}; call(pt_99415, undefined, t235710, uint32_t(3)); }), ({ const Value t235712[] = {({ const Value t235713[] = {add(s2_99430->v, Value(0.34))}; call(F6_99414, undefined, t235713, uint32_t(1)); }), add(o_99434, Value((e_99435 * 0.9))), Value(6.29)}; call(pt_99415, undefined, t235712, uint32_t(3)); }), col_99420, Value(17.0)}; invoke(t235706, NM(767), SITE(146922), t235707, uint32_t(6)); }); });
(void)({ const Value t235714 = get(out10_99416, NM(197), SITE(146923)); ({ const Value t235715[] = {made(SHAPE(675), {({ const Value t235716[] = {p_99431, add(o_99434, Value((e_99435 * 1.5))), Value(6.2)}; call(pt_99415, undefined, t235716, uint32_t(3)); }), Value(3.2), ({ const Value t235717 = col_99420; ({ const Value t235718[] = {Value(function(w16645, "", 1, {}, 2))}; invoke(t235717, NM(16), SITE(146924), t235718, uint32_t(1)); }); }), Value(0.75), Value(({ double t235719 = (Jround((num(s2_99430->v) / 32.0)) * 2.0); (t235719 + (less(side8_99433, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t235720[] = {p_99431, add(o_99434, Value((e_99435 * 1.5))), Value(0.12)}; call(pt_99415, undefined, t235720, uint32_t(3)); })})}; invoke(t235714, NM(2), SITE(146925), t235715, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st6_99424, NM(1491), SITE(146926)))) {
return undefined;
}
Value A3_99425 = ({ const Value t235721 = get(q2_99407, NM(60), SITE(146927)); !t235721.none() ? t235721 : get(q2_99407, NM(103), SITE(146928)); }); Value B14_99426 = ({ const Value t235722 = get(q2_99407, NM(129), SITE(146929)); !t235722.none() ? t235722 : get(q2_99407, NM(101), SITE(146930)); });
{ double s2_99437 = (std::ceil((num(get(out10_99416, NM(103), SITE(146931))) / 50.0)) * 50.0);
for (; ({ double t235725 = s2_99437; less(Value(t235725), ({ Value t235724 = get(out10_99416, NM(103), SITE(146932)); add(t235724, get(out10_99416, NM(85), SITE(146933))); }), 0); }); (void)(s2_99437 = (s2_99437 + 50.0))) {
{
if ((({ double t235726 = (s2_99437 + 50.0); less(Value(t235726), add(A3_99425, Value(4.0)), 0); }) || ({ double t235727 = s2_99437; (t235727 > (num(B14_99426) - 4.0)); }))) {
continue;
}
for (Walk t235728(listed({Value((-1.0)), Value(1.0)})); t235728.next();) { Value side8_99438 = t235728.now();
if ((less(side8_99438, Value(0.0), 0) || !truthy(({ const Value t235729[] = {Value((s2_99437 + 25.0))}; call(stopNear_99411, undefined, t235729, uint32_t(1)); })))) {
(void)({ const Value t235730 = get(out10_99416, NM(637), SITE(146934)); ({ const Value t235731[] = {made(SHAPE(2289), {TX(132), q2_99407, Value(s2_99437), side8_99438, Value(1.0), Value(24.4), Value((hall5_99418 ? 11.0 : 3.0))})}; invoke(t235730, NM(2), SITE(146935), t235731, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 136826
Value w16655(const Call& c) { (void)c;   const Value o_99465 = c.fn->held_()[0]; const Value e_99474 = c.fn->held_()[1];  Value f3_99478 = c[0]; 
return add(({ const Value t235824[] = {f3_99478}; call(o_99465, undefined, t235824, uint32_t(1)); }), e_99474);
}
// o 136956
Value w16712(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99708 = c.fn->held_()[0]; const Value z_99710 = c.fn->held_()[1];  Value f3_99725 = c[0]; 
return ({ const Value t236093 = self; ({ const Value t236094[] = {get(Q6_99708, NM(271), SITE(147200)), f3_99725, z_99710}; invoke(t236093, NM(651), SITE(147201), t236094, uint32_t(3)); }); });
}
// at19 136956
Value f16713(Value p_99726, Value o2_99727, Value y_99728, Value pt_99715) { 
return ({ const Value t236095[] = {p_99726, o2_99727, Value((num(y_99728) - num(get(p_99726, NM(552), SITE(147202)))))}; call(pt_99715, undefined, t236095, uint32_t(3)); });
}
Value w16713(const Call& c) { (void)c; const Value pt_99715 = c.fn->held_()[0]; return Value(f16713(c[0], c[1], c[2], pt_99715)); }
// function 137104
Value w16736(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99814 = c.fn->held_()[0]; const Value D11_99808 = c.fn->held_()[1]; const Value side8_99813 = c.fn->held_()[2];  Value what_99815 = c[0]; Value e_99816 = c[1]; 
if (truthy(({ const Value t236268 = ({ const bool t236267 = !equal(what_99815, TX(2298)); t236267 ? Value(t236267) : get(e_99816, NM(1009), SITE(147418)); }); truthy(t236268) ? t236268 : Value(less(get(e_99816, NM(522), SITE(147419)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_99817 = ({ const Value t236269 = Q6_99814; ({ const Value t236270[] = {get(e_99816, NM(481), SITE(147420))}; invoke(t236269, NM(103), SITE(147421), t236270, uint32_t(1)); }); }); double k_99818 = std::floor((num(s2_99817) / G.CHUNK_4486));
Value d_99819 = ({ const Value t236271 = D11_99808; ({ const Value t236272[] = {get(e_99816, NM(221), SITE(147422))}; invoke(t236271, NM(75), SITE(147423), t236272, uint32_t(1)); }); });
if (!truthy(d_99819)) {
(void)({ const Value t236273 = D11_99808; ({ const Value t236274[] = {get(e_99816, NM(221), SITE(147424)), (d_99819 = made(SHAPE(2294), {get(e_99816, NM(221), SITE(147425)), get(e_99816, NM(4), SITE(147426)), get(e_99816, NM(319), SITE(147427)), get(e_99816, NM(320), SITE(147428)), get(e_99816, NM(522), SITE(147429)), get(e_99816, NM(193), SITE(147430)), element(({ const Value t236275 = get(e_99816, NM(221), SITE(147431)); ({ const Value t236276[] = {TX(254)}; invoke(t236275, NM(20), SITE(147432), t236276, uint32_t(1)); }); }), 0.0)}))}; invoke(t236273, NM(76), SITE(147433), t236274, uint32_t(2)); }); });
}
(void)({ Value t236279 = d_99819; ({ const double t236278 = ({ Value t236277 = get(d_99819, NM(522), SITE(147434)); Jmin(num(t236277), num(get(e_99816, NM(522), SITE(147435)))); }); set(t236279, NM(522), Value(t236278), SITE(147436)); t236278; }); });
Value l_99820 = ({ const Value t236280 = get(self, NM(425), SITE(147437)); ({ const Value t236281[] = {Value(k_99818)}; invoke(t236280, NM(75), SITE(147438), t236281, uint32_t(1)); }); });
if (!truthy(l_99820)) {
(void)({ const Value t236282 = get(self, NM(425), SITE(147439)); ({ const Value t236283[] = {Value(k_99818), (l_99820 = Value(array()))}; invoke(t236282, NM(76), SITE(147440), t236283, uint32_t(2)); }); });
}
(void)({ const Value t236284 = l_99820; ({ const Value t236285[] = {made(SHAPE(2295), {d_99819, s2_99817, get(e_99816, NM(522), SITE(147441)), get(e_99816, NM(140), SITE(147442)), side8_99813, get(e_99816, NM(1201), SITE(147443))})}; invoke(t236284, NM(2), SITE(147444), t236285, uint32_t(1)); }); });
return undefined;
}
// pack 137215
Value w16746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_99877 = get(self, NM(100), SITE(147509)); const Value t236364 = self; needObject(t236364); Value SW_99878 = get(t236364, NM(3453), SITE(147510)); Value SH3_99879 = get(t236364, NM(3454), SITE(147511));
double k_99880 = 1.0;
for (Walk t236365(l_99877); t236365.next();) { Value d_99881 = t236365.now();
(void)({ const Value t236367 = d_99881; Value t236366 = get(t236367, NM(2537), SITE(147512)); if (t236366.none()) { t236366 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_99881, NM(522), SITE(147514))) - 26.0))))); set(t236367, NM(2537), t236366, SITE(147513)); } t236366; });
}
{ double n3_99882 = 0.0;
for (; (n3_99882 < 40.0); (n3_99882 = (n3_99882 + 1.0))) {
{
for (Walk t236369(l_99877); t236369.next();) { Value d_99887 = t236369.now();
{
(void)({ const double t236375 = Jmax(0.35, ({ double t236374 = ({ Value t236370 = get(d_99887, NM(2537), SITE(147515)); (num(t236370) * k_99880); }); Jmin(t236374, (1000.0 / ({ double t236373 = ({ Value t236371 = element(get(d_99887, NM(488), SITE(147516)), 2.0); (num(t236371) - num(element(get(d_99887, NM(488), SITE(147517)), 0.0))); }); Jmax(t236373, ({ Value t236372 = element(get(d_99887, NM(488), SITE(147518)), 3.0); (num(t236372) - num(element(get(d_99887, NM(488), SITE(147519)), 1.0))); })); }))); })); set(d_99887, NM(779), Value(t236375), SITE(147520)); t236375; });
(void)({ const double t236378 = Jmax(4.0, std::ceil(({ double t236377 = ({ Value t236376 = element(get(d_99887, NM(488), SITE(147521)), 2.0); (num(t236376) - num(element(get(d_99887, NM(488), SITE(147522)), 0.0))); }); (t236377 * num(get(d_99887, NM(779), SITE(147523)))); }))); set(d_99887, NM(1013), Value(t236378), SITE(147524)); t236378; });
(void)({ const double t236381 = Jmax(4.0, std::ceil(({ double t236380 = ({ Value t236379 = element(get(d_99887, NM(488), SITE(147525)), 3.0); (num(t236379) - num(element(get(d_99887, NM(488), SITE(147526)), 1.0))); }); (t236380 * num(get(d_99887, NM(779), SITE(147527)))); }))); set(d_99887, NM(552), Value(t236381), SITE(147528)); t236381; });
}
}
(void)({ const Value t236382 = l_99877; ({ const Value t236383[] = {Value(function(w16747, "", 2, {}, 2))}; invoke(t236382, NM(78), SITE(147529), t236383, uint32_t(1)); }); });
Value x_99883 = Value(G.PAD3_4490); double y_99884 = G.PAD3_4490; double row9_99885 = 0.0; bool ok2_99886 = true;
for (Walk t236384(l_99877); t236384.next();) { Value d_99890 = t236384.now();
{
if (less(({ Value t236386 = ({ Value t236385 = x_99883; add(t236385, get(d_99890, NM(1013), SITE(147530))); }); add(t236386, Value(G.PAD3_4490)); }), SW_99878, 1)) {
{
(void)(x_99883 = Value(G.PAD3_4490));
(void)(y_99884 = ({ double t236388 = y_99884; (t236388 + ({ double t236387 = row9_99885; (t236387 + G.PAD3_4490); })); }));
(void)(row9_99885 = 0.0);
}
}
if (less(({ Value t236390 = ({ double t236389 = y_99884; add(Value(t236389), get(d_99890, NM(552), SITE(147531))); }); add(t236390, Value(G.PAD3_4490)); }), SH3_99879, 1)) {
{
(void)(ok2_99886 = false);
break;
}
}
(void)({ const Value t236391 = x_99883; set(d_99890, NM(7), t236391, SITE(147532)); t236391; });
(void)({ const double t236392 = y_99884; set(d_99890, NM(8), Value(t236392), SITE(147533)); t236392; });
(void)(x_99883 = ({ Value t236394 = x_99883; add(t236394, ({ Value t236393 = get(d_99890, NM(1013), SITE(147534)); add(t236393, Value(G.PAD3_4490)); })); }));
(void)(row9_99885 = ({ double t236395 = row9_99885; Jmax(t236395, num(get(d_99890, NM(552), SITE(147535)))); }));
}
}
if (ok2_99886) {
{
(void)({ const double t236398 = Jmin(num(SH3_99879), (std::ceil((({ double t236397 = ({ double t236396 = y_99884; (t236396 + row9_99885); }); (t236397 + G.PAD3_4490); }) / 64.0)) * 64.0)); set(self, NM(3454), Value(t236398), SITE(147536)); t236398; });
return undefined;
}
}
(void)(k_99880 = (k_99880 * 0.93));
}
} }
return undefined;
}
// gather 137320
Value w16760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_99963 = construct(global(NM(653), SITE(147654)), nullptr, uint32_t(0)); Value q2_99964 = get(self, NM(779), SITE(147655));
(void)({ const Value t236509 = f3694(q2_99964); set(self, NM(3459), t236509, SITE(147656)); t236509; });
(void)({ const Value t236511 = ({ const Value t236510[] = {q2_99964}; call(G.lockFolk_3804, undefined, t236510, uint32_t(1)); }); set(self, NM(2426), t236511, SITE(147657)); t236511; });
for (Walk t236512(get(self, NM(3459), SITE(147658))); t236512.next();) { Value e_99974 = t236512.now();
(void)({ Value t236513 = get(e_99974, NM(221), SITE(147659)); f16761(t236513, 12.0, 0.0, 6.2, 33.0, get(e_99974, NM(193), SITE(147660)), undefined, D11_99963); });
}
for (Walk t236514(get(self, NM(2426), SITE(147661))); t236514.next();) { Value e_99975 = t236514.now();
(void)({ Value t236515 = get(e_99975, NM(221), SITE(147662)); f16761(t236515, 2.4, 0.1, 2.5, 58.0, get(e_99975, NM(193), SITE(147663)), undefined, D11_99963); });
}
if (equal(get(q2_99964, NM(83), SITE(147664)), TX(273))) {
{ Box* i_99976 = box(Value(0.0));
for (bool t236516 = false;; t236516 = true) { if (t236516) { i_99976 = box(i_99976->v); (i_99976->v = Value((num(i_99976->v) + 1.0)));
 } if (!less(i_99976->v, Value(6.0), 0)) break;
(void)({ Value t236517 = add(TX(13890), i_99976->v); f16761(t236517, 12.0, 0.0, 3.2, 13.0, Value(function(w16762, "", 1, {Value(reinterpret_cast<uint64_t>(i_99976), 0)}, 2)), Value(true), D11_99963); });
} }
}

(void)f16761(TX(13891), 6.4, 0.0, 1.05, 44.0, f16763(6.4, 1.05, ({ const Value t236518 = get(q2_99964, NM(91), SITE(147665)); invoke(t236518, NM(1697), SITE(147666), nullptr, uint32_t(0)); }), undefined), undefined, D11_99963);
(void)f16761(TX(13892), 3.6, 0.0, 0.52, 60.0, f16763(3.6, 0.52, (truthy(get(q2_99964, NM(271), SITE(147667))) ? TX(13893) : TX(13894)), undefined), undefined, D11_99963);
(void)({ const Value t236519 = get(q2_99964, NM(1718), SITE(147668)); ({ const Value t236520[] = {Value(function(w16765, "", 2, {D11_99963}, 2))}; invoke(t236519, NM(21), SITE(147669), t236520, uint32_t(1)); }); });
return D11_99963;
}
// add11 137321
Value f16761(Value key7_99967, double w_99968, double lo_99969, double hi_99970, double want_99971, Value paint4_99972, Value sun_99973, Value D11_99963) { if (missing(sun_99973)) sun_99973 = Value(false); 
if (!truthy(({ const Value t236521 = D11_99963; ({ const Value t236522[] = {key7_99967}; invoke(t236521, NM(84), SITE(147670), t236522, uint32_t(1)); }); }))) {
(void)({ const Value t236523 = D11_99963; ({ const Value t236524[] = {key7_99967, made(SHAPE(2297), {key7_99967, Value(w_99968), Value(lo_99969), Value(hi_99970), Value(30.0), Value(want_99971), paint4_99972, TX(577), sun_99973})}; invoke(t236523, NM(76), SITE(147671), t236524, uint32_t(2)); }); });
}
return undefined;
}
// STRIP 138807
Value w16830(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP3_4616;
}
// function 142196
Value w17105(const Call& c) { (void)c;     Value i_101444 = c[0]; 
return Value(equal(get(i_101444, NM(83), SITE(150149)), TX(61)));
}
// up 142471
Value w17157(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101706 = c.fn->held_()[0];  Value X_101712 = c[0]; 
return ({ const Value t240215[] = {Value((16.0 - std::fabs((num(X_101712) - num(s2_101706))))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t240215, uint32_t(3)); });
}
// wall6 143287
Value f17266(Value a3_102508, Value b_102509, Value ha_102510, Value hb_102511, Value V5_102487, Value lean6_102482) { 
for (Walk t241752(listed({listed({a3_102508, Value(0.0)}), listed({b_102509, Value(0.0)}), listed({b_102509, hb_102511}), listed({a3_102508, Value(0.0)}), listed({b_102509, hb_102511}), listed({a3_102508, ha_102510})})); t241752.next();) { const Value t241753 = listOf(t241752.now()); Value q2_102512 = element(t241753, 0.0); Value y_102513 = element(t241753, 1.0);
(void)({ const Value t241754 = V5_102487; ({ Arr* t241755 = array(6); spread(t241755, q2_102512); t241755->push(Value((-1.0))); t241755->push(Value((-1.0))); t241755->push(Value(0.0)); t241755->push(y_102513); spread(t241755, lean6_102482); const Value t241755r = invoke(t241754, NM(2), SITE(152316), t241755->a, uint32_t(t241755->n)); keep(t241755); t241755r; }); });
}
return undefined;
}
// step 143826
Value w17312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_102792 = c[0]; Value a2_102793 = c[1]; Value dt_102794 = c[2]; 
(void)({ const Value t242555 = a2_102793; set(self, NM(256), t242555, SITE(153186)); t242555; });
(void)({ const bool t242556 = less(get(st6_102792, NM(1300), SITE(153187)), Value(0.0), 1); set(self, NM(1300), Value(t242556), SITE(153188)); t242556; });
(void)({ const Value t242557 = self; ({ const Value t242558[] = {get(st6_102792, NM(103), SITE(153189)), a2_102793, dt_102794}; invoke(t242557, NM(2009), SITE(153190), t242558, uint32_t(3)); }); });
Value p_102795 = element(get(self, NM(152), SITE(153191)), 0.0); double far8_102796 = (truthy(p_102795) ? std::fabs(num(({ const Value t242559[] = {Value((num(a2_102793) - num(get(p_102795, NM(60), SITE(153192)))))}; call(G.wrap_4736, undefined, t242559, uint32_t(1)); }))) : 9.0); double room9_102797 = (truthy(p_102795) ? Jmax(0.12, (({ double t242561 = ({ double t242560 = (num(get(p_102795, NM(1013), SITE(153193))) / 2.0); (t242560 / num(get(p_102795, NM(514), SITE(153194)))); }); (t242561 - num(get(self, NM(295), SITE(153195)))); }) * 0.7)) : 0.0);
(void)({ const Value t242562 = self; const Value t242564 = get(t242562, NM(1245), SITE(153196)); const Value t242565 = add(t242564, dt_102794); set(t242562, NM(1245), t242565, SITE(153197)); t242565; });
Value goal_102798 = get(st6_102792, NM(809), SITE(153198));
if ((!equal(goal_102798, ({ 0.0; undefined; })) && !equal(goal_102798, get(self, NM(809), SITE(153199))))) {
(void)({ const bool t242566 = true; set(self, NM(3540), Value(t242566), SITE(153200)); t242566; });
}
if ((equal(goal_102798, ({ 0.0; undefined; })) && ({ Value t242567 = get(self, NM(809), SITE(153201)); !equal(t242567, ({ 0.0; undefined; })); }))) {
(void)({ const Value t242568 = get(st6_102792, NM(174), SITE(153202)); set(self, NM(1247), t242568, SITE(153203)); t242568; });
}
(void)({ const Value t242569 = goal_102798; set(self, NM(809), t242569, SITE(153204)); t242569; });
if (({ Value t242570 = get(self, NM(610), SITE(153205)); !equal(t242570, get(st6_102792, NM(610), SITE(153206))); })) {
{
if ((({ Value t242571 = get(self, NM(610), SITE(153207)); !equal(t242571, ({ 0.0; undefined; })); }) && less(get(st6_102792, NM(610), SITE(153208)), Value(0.0), 1))) {
(void)({ const bool t242572 = true; set(self, NM(467), Value(t242572), SITE(153209)); t242572; });
}
(void)({ const Value t242573 = get(st6_102792, NM(610), SITE(153210)); set(self, NM(610), t242573, SITE(153211)); t242573; });
}
}
bool jump_102799 = (((equal(goal_102798, ({ 0.0; undefined; })) && ({ Value t242574 = get(self, NM(1247), SITE(153212)); !equal(t242574, ({ 0.0; undefined; })); })) && ({ Value t242575 = get(st6_102792, NM(174), SITE(153213)); !equal(t242575, ({ 0.0; undefined; })); })) && ({ double t242579 = std::fabs(({ double t242578 = ({ Value t242576 = get(st6_102792, NM(174), SITE(153214)); (num(t242576) - num(get(self, NM(1247), SITE(153215)))); }); (t242578 - (24.0 * Jround((({ Value t242577 = get(st6_102792, NM(174), SITE(153216)); (num(t242577) - num(get(self, NM(1247), SITE(153217)))); }) / 24.0)))); })); (t242579 > (0.15 + (num(dt_102794) * 0.2))); }));
(void)({ const Value t242580 = get(st6_102792, NM(174), SITE(153218)); set(self, NM(1247), t242580, SITE(153219)); t242580; });
if (jump_102799) {
(void)({ const bool t242581 = true; set(self, NM(3540), Value(t242581), SITE(153220)); t242581; });
}
if (truthy(({ const Value t242582 = get(self, NM(3540), SITE(153221)); !truthy(t242582) ? t242582 : Value(less(get(self, NM(174), SITE(153222)), Value(1.0), 0)); }))) {
(void)({ const double t242583 = Jmin(num(get(self, NM(159), SITE(153223))), 1.0); set(self, NM(159), Value(t242583), SITE(153224)); t242583; });
}
if (less(get(self, NM(174), SITE(153225)), Value(1.0), 0)) {
{
(void)({ const double t242585 = Jmin(1.0, num(({ Value t242584 = get(self, NM(174), SITE(153226)); add(t242584, Value((num(dt_102794) / num(get(self, NM(159), SITE(153227)))))); }))); set(self, NM(174), Value(t242585), SITE(153228)); t242585; });
if (less(get(self, NM(174), SITE(153229)), Value(1.0), 3)) {
{
(void)({ const Value t242586 = listed({element(get(self, NM(152), SITE(153230)), 1.0), null}); set(self, NM(152), t242586, SITE(153231)); t242586; });
}
}
return undefined;
}
}
Value call3_102800 = ({ const Value t242589 = ({ const Value t242587 = get(self, NM(467), SITE(153232)); !truthy(t242587) ? t242587 : p_102795; }); !truthy(t242589) ? t242589 : Value((truthy(get(st6_102792, NM(2200), SITE(153235))) ? ({ Value t242588 = get(st6_102792, NM(125), SITE(153233)); less(t242588, Value((truthy(get(st6_102792, NM(3555), SITE(153234))) ? 0.3 : 0.0)), 1); }) : true)); }); Value soon2_102801 = ({ const Value t242591 = p_102795; !truthy(t242591) ? t242591 : ({ const Value t242590 = get(self, NM(3540), SITE(153236)); truthy(t242590) ? t242590 : Value((far8_102796 > room9_102797)); }); }); Value late3_102802 = ({ const Value t242597 = ({ const Value t242595 = ({ const Value t242593 = p_102795; !truthy(t242593) ? t242593 : Value(({ Value t242592 = get(st6_102792, NM(174), SITE(153237)); !equal(t242592, ({ 0.0; undefined; })); })); }); !truthy(t242595) ? t242595 : Value(({ Value t242594 = get(self, NM(1246), SITE(153238)); !equal(t242594, ({ 0.0; undefined; })); })); }); !truthy(t242597) ? t242597 : Value((std::fabs((Jmod((({ Value t242596 = get(st6_102792, NM(174), SITE(153239)); (num(t242596) - num(get(self, NM(1246), SITE(153240)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_102803 = ({ const Value t242604 = ({ const Value t242601 = ({ const Value t242599 = ({ const Value t242598 = p_102795; !truthy(t242598) ? t242598 : Value(!truthy(get(st6_102792, NM(2200), SITE(153241)))); }); !truthy(t242599) ? t242599 : Value(less(get(self, NM(2055), SITE(153242)), Value(4.0), 1)); }); !truthy(t242601) ? t242601 : Value(({ Value t242600 = get(st6_102792, NM(551), SITE(153243)); !equal(t242600, ({ 0.0; undefined; })); })); }); !truthy(t242604) ? t242604 : Value((std::fabs(({ Value t242603 = get(st6_102792, NM(551), SITE(153244)); (num(t242603) - num(({ const Value t242602 = get(self, NM(551), SITE(153245)); !t242602.none() ? t242602 : get(st6_102792, NM(551), SITE(153246)); }))); })) > 0.2)); }); double way4_102804 = std::fabs(({ Value t242606 = get(st6_102792, NM(103), SITE(153247)); (num(t242606) - num(({ const Value t242605 = get(self, NM(103), SITE(153248)); !t242605.none() ? t242605 : get(st6_102792, NM(103), SITE(153249)); }))); })); bool on14_102805 = (({ Value t242607 = get(self, NM(1245), SITE(153250)); less(t242607, Value((less(get(st6_102792, NM(1300), SITE(153251)), Value(0.0), 1) ? G.SOON3_4739 : G.GO2_4737)), 1); }) || ((way4_102804 > G.WAY5_4738) && ({ Value t242608 = get(self, NM(2055), SITE(153252)); less(t242608, Value(G.SOON3_4739), 1); })));
(void)({ const Value t242610 = add(({ const Value t242609 = get(self, NM(2055), SITE(153253)); !t242609.none() ? t242609 : Value(0.0); }), dt_102794); set(self, NM(2055), t242610, SITE(153254)); t242610; });
if (truthy(({ const bool t242616 = !truthy(get(self, NM(2989), SITE(153255))); !t242616 ? Value(t242616) : ({ const Value t242615 = ({ const Value t242614 = ({ const Value t242613 = ({ const Value t242612 = ({ const bool t242611 = !truthy(p_102795); t242611 ? Value(t242611) : soon2_102801; }); truthy(t242612) ? t242612 : call3_102800; }); truthy(t242613) ? t242613 : swift_102803; }); truthy(t242614) ? t242614 : late3_102802; }); truthy(t242615) ? t242615 : Value(on14_102805); }); }))) {
{
(void)({ const Value t242617 = get(st6_102792, NM(551), SITE(153256)); set(self, NM(551), t242617, SITE(153257)); t242617; });
(void)({ const Value t242619 = ({ const Value t242618 = goal_102798; !t242618.none() ? t242618 : get(st6_102792, NM(174), SITE(153258)); }); set(self, NM(1246), t242619, SITE(153259)); t242619; });
(void)({ const Value t242620 = goal_102798; set(self, NM(167), t242620, SITE(153260)); t242620; });
if (truthy(call3_102800)) {
(void)({ const bool t242621 = false; set(self, NM(467), Value(t242621), SITE(153261)); t242621; });
}
double pace5_102806 = (way4_102804 / Jmax(0.1, num(get(self, NM(2055), SITE(153262)))));
(void)({ const double t242623 = (truthy(soon2_102801) ? 1.2 : (truthy(call3_102800) ? 4.5 : (truthy(late3_102802) ? 2.5 : (truthy(swift_102803) ? 4.0 : ({ double t242622 = (G.SOON3_4739 - 0.5); Jmax(t242622, Jmin(14.0, (G.WAY5_4738 / Jmax(1.0, pace5_102806)))); }))))); set(self, NM(159), Value(t242623), SITE(153263)); t242623; });
(void)({ const double t242624 = 0.0; set(self, NM(2055), Value(t242624), SITE(153264)); t242624; });
(void)({ const Value t242625 = get(st6_102792, NM(103), SITE(153265)); set(self, NM(103), t242625, SITE(153266)); t242625; });
(void)({ const double t242630 = ({ const Value t242626 = self; const Value t242628 = get(t242626, NM(126), SITE(153267)); const double t242629 = (num(t242628) + 1.0); set(t242626, NM(126), Value(t242629), SITE(153268)); t242629; }); set(self, NM(2989), Value(t242630), SITE(153269)); t242630; });
(void)({ const bool t242631 = false; set(self, NM(3540), Value(t242631), SITE(153270)); t242631; });
Value k_102807 = ({ const Value t242633 = ({ const bool t242632 = !truthy(p_102795); !t242632 ? Value(t242632) : get(self, NM(1445), SITE(153271)); }); set(self, NM(3550), t242633, SITE(153272)); t242633; });
(void)({ const Value t242634 = self; ({ const Value t242635[] = {made(SHAPE(2361), {get(self, NM(2989), SITE(153273)), a2_102793, (truthy(k_102807) ? Value(double(i32(num(get(self, NM(1013), SITE(153274)))) >> (u32(1.0) & 31))) : get(self, NM(1013), SITE(153275))), (truthy(k_102807) ? Value(double(i32(num(get(self, NM(552), SITE(153276)))) >> (u32(1.0) & 31))) : get(self, NM(552), SITE(153277))), (truthy(k_102807) ? Value(({ double t242637 = ({ Value t242636 = get(self, NM(514), SITE(153278)); (num(t242636) * double(i32(num(get(self, NM(1013), SITE(153279)))) >> (u32(1.0) & 31))); }); (t242637 / num(get(self, NM(1013), SITE(153280)))); })) : get(self, NM(514), SITE(153281))), get(self, NM(1398), SITE(153282)), ({ const Value t242643 = ({ Arr* t242638 = array(1); spread(t242638, ({ const Value t242642 = ({ Value t242640; t242640 = ({ const Value t242641 = get(self, NM(3539), SITE(153283)); if (t242641.none()) goto L242639; invoke(t242641, NM(1419), SITE(153284), nullptr, uint32_t(0)); }); L242639: t242640; }); truthy(t242642) ? t242642 : Value(array()); })); Value{t242638}; }); ({ const Value t242644[] = {Value(function(w17313, "", 1, {}, 2))}; invoke(t242643, NM(206), SITE(153285), t242644, uint32_t(1)); }); }), Value(!!truthy(get(st6_102792, NM(2200), SITE(153286)))), (equal(goal_102798, ({ 0.0; undefined; })) ? st6_102792 : ({ Obj* t242645 = object(2); copyInto(t242645, st6_102792); t242645->put(NM(174), goal_102798); Value{t242645}; }))})}; invoke(t242634, NM(751), SITE(153287), t242635, uint32_t(1)); }); });
(void)({ const bool t242646 = false; set(self, NM(1398), Value(t242646), SITE(153288)); t242646; });
}
}
return undefined;
}
// bolt 143913
Value w17321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102849 = c[0]; Value time_102850 = c[1]; Value dark5_102851 = c[2]; 
double on14_102852 = Jmax(0.0, Jmin(1.0, ((num(dark5_102851) - 0.25) / 0.55)));
if ((on14_102852 < 0.05)) {
return Value(0.0);
}
double P15_102853 = 5.5; double n3_102855 = std::floor(({ double t242742 = (num(time_102850) / P15_102853); (t242742 + f17322(1.0, e_102849)); })); double u_102856 = ({ double t242744 = ((({ double t242743 = (num(time_102850) / P15_102853); (t242743 + f17322(1.0, e_102849)); }) - n3_102855) * P15_102853); (t242744 - (4.0 * f17322((n3_102855 + 2.0), e_102849))); });
if ((((f17322((n3_102855 + 9.0), e_102849) > 0.62) || (u_102856 < 0.0)) || (u_102856 > 0.7))) {
return Value(0.0);
}
return Value((on14_102852 * ((Jmin(1.0, (u_102856 / 0.05)) * std::exp(((-u_102856) * 6.0))) + ((u_102856 > 0.32) ? (0.5 * std::exp(((-(u_102856 - 0.32)) * 9.0))) : 0.0))));
}
// sub2 145391
Value w17378(const Call& c) { (void)c;     Value a2_103064 = c[0]; Value b_103065 = c[1]; 
return ({ const Value t243104 = a2_103064; ({ const Value t243105[] = {Value(function(w17379, "", 2, {b_103065}, 2))}; invoke(t243104, NM(16), SITE(153637), t243105, uint32_t(1)); }); });
}
// constructor 145678
Value w17442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say6_103309 = c[0]; 
(void)({ const Value t243483 = say6_103309; set(self, NM(1182), t243483, SITE(153835)); t243483; });
(void)({ const Value t243484 = null; set(self, NM(127), t243484, SITE(153836)); t243484; });
(void)({ const Value t243485 = Value(array()); set(self, NM(3569), t243485, SITE(153837)); t243485; });
return self;
}
// function 146042
Value w17486(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t243903; t243903 = ({ const Value t243904 = G.spare2_4792; if (t243904.none()) goto L243902; invoke(t243904, NM(3578), SITE(154361), nullptr, uint32_t(0)); }); L243902: t243903; });
(void)({ Value t243906; t243906 = ({ const Value t243907 = G.spare22_4793; if (t243907.none()) goto L243905; invoke(t243907, NM(3578), SITE(154362), nullptr, uint32_t(0)); }); L243905: t243906; });
(void)(G.spare2_4792 = (G.spare22_4793 = null));
return undefined;
}
// size 146379
Value w17525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103555 = c[0]; 
double px3_103556 = (num(get(q2_103555, NM(185), SITE(154714))) * 1.1);
return Value(((((px3_103556 > 520.0) && !truthy(get(q2_103555, NM(757), SITE(154715)))) && !truthy(get(self, NM(765), SITE(154716)))) ? 1024.0 : ((px3_103556 > 220.0) ? 512.0 : ((px3_103556 > 90.0) ? 256.0 : 128.0))));
}
// ask 148190
Value w17647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104408 = c[0]; Value s2_104409 = c[1]; 
bool all6_104410 = true;
for (Walk t246413(({ const Value t246417 = ({ Value t246415; t246415 = ({ const Value t246416 = get(self, NM(807), SITE(156474)); if (t246416.none()) goto L246414; get(t246416, NM(117), SITE(156475)); }); L246414: t246415; }); truthy(t246417) ? t246417 : Value(array()); })); t246413.next();) { Value o_104411 = t246413.now();
{
double d_104412 = (num(get(o_104411, NM(103), SITE(156476))) - num(s2_104409));
if (((d_104412 < (-14.0)) || (d_104412 > 350.0))) {
continue;
}
const Value t246419 = listOf(({ const Value t246418[] = {o_104411, get(get(get(A3_104408, NM(4), SITE(156477)), NM(104), SITE(156478)), NM(80), SITE(156479))}; call(G.keyOf_4926, undefined, t246418, uint32_t(2)); })); Value key7_104413 = element(t246419, 0.0); Value spec2_104414 = element(t246419, 1.0);
if (!truthy(({ const Value t246420 = get(A3_104408, NM(173), SITE(156480)); ({ const Value t246421[] = {key7_104413, spec2_104414}; invoke(t246420, NM(1146), SITE(156481), t246421, uint32_t(2)); }); }))) {
(void)(all6_104410 = false);
}
}
}
return Value(all6_104410);
}
// function 148270
Value w17656(const Call& c) { (void)c;     Value a2_104466 = c[0]; Value b_104467 = c[1]; 
return Value(({ Value t246685 = get(b_104467, NM(473), SITE(156736)); (num(t246685) - num(get(a2_104466, NM(473), SITE(156737)))); }));
}
// P15 149118
Value f17728(Value o_104849, Value L5_104841, double k__104842, Value S44_104843) { 
return ({ const Value t247488 = ({ const Value t247486 = L5_104841; ({ const Value t247487[] = {o_104849}; invoke(t247486, NM(193), SITE(157438), t247487, uint32_t(1)); }); }); ({ const Value t247489[] = {Value(function(w17729, "", 2, {Value(k__104842), S44_104843, o_104849}, 2))}; invoke(t247488, NM(16), SITE(157439), t247489, uint32_t(1)); }); });
}
// function 149653
Value w17786(const Call& c) { Globals& G = *now_; (void)c;   const Value i_105146 = c.fn->held_()[0];  Value v_105147 = c[0]; Value k_105148 = c[1]; 
return ({ const Value t248662[] = {Value((num(v_105147) / Jmax(0.04, num(element(get(i_105146, NM(66), SITE(158495)), k_105148))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t248662, uint32_t(3)); });
}
// bars 149849
Value w17801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_105271 = c[0]; Value g_105272 = c[1]; Value s2_105273 = c[2]; Value me_105274 = c[3]; Value hd_105275 = c[4]; Value cock_105276 = c[5]; Value off3_105277 = c[6]; 
if ((!truthy(hd_105275) && !truthy(cock_105276))) {
return undefined;
}
double R6_105278 = (num(get(get(get(self, NM(4), SITE(158875)), NM(1903), SITE(158876)), NM(491), SITE(158877))) - 0.2); Value e_105279 = get(self, NM(287), SITE(158878)); double cx_105280 = std::cos(num(get(me_105274, NM(60), SITE(158879)))); double sx_105281 = std::sin(num(get(me_105274, NM(60), SITE(158880)))); Value m3_105282 = get(get(self, NM(4), SITE(158881)), NM(457), SITE(158882)); double X0_105283 = (num(s2_105273) - num(get(m3_105282, NM(103), SITE(158883)))); Value c2_105284 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t249027 = 0.0; set(self, NM(3645), Value(t249027), SITE(158884)); t249027; });
Value put7_105285 = Value(function(w17802, "put7", 5, {e_105279, Value(sx_105281), Value(cx_105280), c2_105284, self}, 2));
{ double q2_105291 = ((std::ceil(((X0_105283 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_105292 = 0.0;
for (; (n3_105292 < 6.0); (void)(q2_105291 = (q2_105291 + 4.0)), (n3_105292 = (n3_105292 + 1.0))) {
{
double D11_105293 = ({ double t249029 = (q2_105291 - X0_105283); (t249029 + (truthy(hd_105275) ? (-num(get(hd_105275, NM(522), SITE(158885)))) : 0.0)); });
if ((((D11_105293 <= 0.0) || ({ double t249030 = q2_105291; less(Value(t249030), add(get(m3_105282, NM(101), SITE(158886)), Value(12.0)), 1); })) || (q2_105291 < (-70.0)))) {
continue;
}
if (truthy(hd_105275)) {
{
double E2_105294 = 0.34; double u_105295 = (E2_105294 / ((E2_105294 + R6_105278) - (({ Value t249031 = element(e_105279, 1.0); (num(t249031) - num(get(me_105274, NM(8), SITE(158887)))); }) - E2_105294))); double z_105296 = (D11_105293 * u_105295); double a2_105297 = ({ Value t249034 = ({ const Value t249032[] = {Value(z_105296), Value(0.5), Value(0.56)}; call(G.ease_267, undefined, t249032, uint32_t(3)); }); (num(t249034) * (1.0 - num(({ const Value t249033[] = {Value(z_105296), Value(0.92), Value(1.05)}; call(G.ease_267, undefined, t249033, uint32_t(3)); })))); });
if ((a2_105297 > 0.01)) {
{ double i_105298 = (-4.0);
for (; (i_105298 <= 4.0); (i_105298 = (i_105298 + 1.0))) {
(void)({ const Value t249036[] = {Value(z_105296), Value(({ double t249037 = (((-num(off3_105277)) * u_105295) * 1.5); (t249037 + (i_105298 * 0.042)); })), Value(((num(element(e_105279, 1.0)) - E2_105294) + 0.02)), Value(0.09), Value((a2_105297 * 0.75))}; call(put7_105285, undefined, t249036, uint32_t(5)); });
} }
}
}
} else {
if ((D11_105293 < 7.0)) {
{
double p_105299 = (1.0 - (D11_105293 / 7.0)); double a2_105300 = ({ double t249040 = (0.12 * num(({ const Value t249038[] = {Value(p_105299), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t249038, uint32_t(3)); }))); (t249040 * (1.0 - num(({ const Value t249039[] = {Value(p_105299), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t249039, uint32_t(3)); })))); });
{ double i_105301 = (-5.0);
for (; (i_105301 <= 5.0); (i_105301 = (i_105301 + 1.0))) {
(void)({ const Value t249042 = self; ({ const Value t249043[] = {listed({({ Value t249044 = add(element(e_105279, 0.0), Value((sx_105281 * 0.8))); add(t249044, Value(((cx_105280 * i_105301) * 0.15))); }), Value(((num(element(e_105279, 1.0)) - 0.1) + (0.42 * p_105299))), Value(({ double t249045 = (num(element(e_105279, 2.0)) - (cx_105280 * 0.8)); (t249045 + ((sx_105281 * i_105301) * 0.15)); }))}), Value(0.24), c2_105284, Value((a2_105300 * 0.8))}; invoke(t249042, NM(1059), SITE(158888), t249043, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3645), SITE(158889)))) {
return undefined;
}
(void)({ const Value t249046 = g_105272; ({ const Value t249047[] = {get(g_105272, NM(3546), SITE(158890))}; invoke(t249046, NM(1984), SITE(158891), t249047, uint32_t(1)); }); });
(void)({ const Value t249048 = g_105272; ({ const Value t249049[] = {Value(false)}; invoke(t249048, NM(1828), SITE(158892), t249049, uint32_t(1)); }); });
(void)({ const Value t249050 = g_105272; ({ const Value t249051[] = {get(g_105272, NM(3558), SITE(158893)), get(g_105272, NM(3600), SITE(158894))}; invoke(t249050, NM(3601), SITE(158895), t249051, uint32_t(2)); }); });
(void)({ const Value t249052 = gl_105271; ({ const Value t249053[] = {TX(13958)}; invoke(t249052, NM(855), SITE(158896), t249053, uint32_t(1)); }); });
(void)({ const Value t249054 = g_105272; ({ const Value t249055[] = {element(get(get(get(get(gl_105271, NM(124), SITE(158897)), NM(470), SITE(158898)), NM(125), SITE(158899)), NM(81), SITE(158900)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t249054, NM(1829), SITE(158901), t249055, uint32_t(4)); }); });
(void)({ const Value t249056 = gl_105271; ({ const Value t249057[] = {TX(13958), get(self, NM(3641), SITE(158902)), get(self, NM(3645), SITE(158903))}; invoke(t249056, NM(780), SITE(158904), t249057, uint32_t(3)); }); });
(void)({ const Value t249058 = g_105272; ({ const Value t249059[] = {Value(true)}; invoke(t249058, NM(1828), SITE(158905), t249059, uint32_t(1)); }); });
(void)({ const Value t249060 = g_105272; ({ const Value t249061[] = {get(g_105272, NM(3546), SITE(158906))}; invoke(t249060, NM(1827), SITE(158907), t249061, uint32_t(1)); }); });
(void)({ const Value t249062 = g_105272; ({ const Value t249063[] = {get(g_105272, NM(3558), SITE(158908)), get(g_105272, NM(3559), SITE(158909))}; invoke(t249062, NM(3601), SITE(158910), t249063, uint32_t(2)); }); });
return undefined;
}
// under_ 149938
Value w17808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105361 = c[0]; Value K2_105362 = c[1]; Value x_105363 = c[2]; Value z_105364 = c[3]; 
Value d_105365 = ({ const Value t249157 = self; Value t249156 = get(t249157, NM(2436), SITE(158950)); if (!truthy(t249156)) { t249156 = ({ Arr* t249158 = array(2); spread(t249158, G.LAMPS_347); t249158->push(Value(0.0)); Value{t249158}; }); set(t249157, NM(2436), t249156, SITE(158951)); } t249156; }); Value t_105366 = ({ const Value t249161 = get(self, NM(548), SITE(158952)); !truthy(t249161) ? t249161 : get(({ const Value t249159 = get(self, NM(4), SITE(158953)); ({ const Value t249160[] = {s2_105361}; invoke(t249159, NM(455), SITE(158954), t249160, uint32_t(1)); }); }), NM(176), SITE(158955)); }); Value m3_105367 = ({ const Value t249163 = t_105366; !truthy(t249163) ? t249163 : ({ const Value t249162[] = {self}; call(G.gl2_4968, undefined, t249162, uint32_t(1)); }); });
if (truthy(m3_105367)) {
{
{ double i_105371 = 0.0;
for (; (i_105371 < 3.0); (i_105371 = (i_105371 + 1.0))) {
(void)({ double t249170 = i_105371; ({ const Value t249169 = ({ const Value t249165[] = {({ Value t249168 = ({ Value t249167 = ({ Value t249166 = element(m3_105367, i_105371); add(t249166, element(m3_105367, (4.0 + i_105371))); }); add(t249167, element(m3_105367, (8.0 + i_105371))); }); add(t249168, element(m3_105367, (12.0 + i_105371))); })}; call(G.clamp4_264, undefined, t249165, uint32_t(1)); }); put(d_105365, Value(t249170), t249169); t249169; }); });
} }
(void)({ const double t249174 = ({ Value t249173 = ({ const Value t249171[] = {Value((num(s2_105361) - num(get(t_105366, NM(103), SITE(158956))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t249171, uint32_t(3)); }); (num(t249173) * (1.0 - num(({ const Value t249172[] = {Value((num(s2_105361) - num(get(t_105366, NM(101), SITE(158957))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t249172, uint32_t(3)); })))); }); put(d_105365, Value(3.0), Value(t249174)); t249174; });
}
} else {
{
{ double i_105372 = 0.0;
for (; (i_105372 < 3.0); (i_105372 = (i_105372 + 1.0))) {
(void)({ double t249178 = i_105372; ({ const Value t249177 = ({ Value t249176 = G.LAMPS_347; element(t249176, i_105372); }); put(d_105365, Value(t249178), t249177); t249177; }); });
} }
(void)({ const double t249179 = f60(get(self, NM(4), SITE(158958)), s2_105361); put(d_105365, Value(3.0), Value(t249179)); t249179; });
}
}
if (truthy(({ Value t249181; t249181 = ({ const Value t249182 = get(get(self, NM(4), SITE(158959)), NM(1903), SITE(158960)); if (t249182.none()) goto L249180; get(t249182, NM(491), SITE(158961)); }); L249180: t249181; }))) {
{
{ double i_105373 = 0.0;
for (; (i_105373 < 3.0); (i_105373 = (i_105373 + 1.0))) {
(void)({ double t249186 = i_105373; ({ const Value t249185 = ({ Value t249184 = G.LEVEL8_4966; element(t249184, i_105373); }); put(d_105365, Value(t249186), t249185); t249185; }); });
} }
(void)({ const double t249187 = 1.0; put(d_105365, Value(3.0), Value(t249187)); t249187; });
}
}
Value u_105368 = ({ const Value t249189 = self; Value t249188 = get(t249189, NM(898), SITE(158962)); if (!truthy(t249188)) { t249188 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(t249189, NM(898), t249188, SITE(158963)); } t249188; }); double k_105369 = ((equal(x_105363, ({ 0.0; undefined; })) || less(element(d_105365, 3.0), Value(1.0), 3)) ? 0.0 : ({ Value t249193 = ({ const Value t249190[] = {({ const Value t249191 = self; ({ const Value t249192[] = {x_105363, z_105364}; invoke(t249191, NM(3691), SITE(158964), t249192, uint32_t(2)); }); }), Value((-5.0)), Value(0.5)}; call(G.ease_267, undefined, t249190, uint32_t(3)); }); (num(t249193) * (1.0 - num(element(d_105365, 3.0)))); })); Value q2_105370 = ((k_105369 > 0.01) ? ({ const Value t249194 = get(K2_105362, NM(207), SITE(158965)); ({ const Value t249195[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t249194, NM(193), SITE(158966), t249195, uint32_t(1)); }); }) : null);
{ double i_105374 = 0.0;
for (; (i_105374 < 3.0); (i_105374 = (i_105374 + 1.0))) {
(void)({ double t249200 = i_105374; ({ const double t249199 = (truthy(q2_105370) ? (k_105369 * ({ double t249198 = ((num(element(q2_105370, i_105374)) / 255.0) * 0.78); Jmax(t249198, num(({ Value t249197 = G.CEILING_4980; element(t249197, i_105374); }))); })) : 0.0); put(u_105368, Value(t249200), Value(t249199)); t249199; }); });
} }
return element(d_105365, 3.0);
}
// seatOf2 150305
Value w17858(const Call& c) { (void)c;     Value P15_105655 = c[0]; Value i_105656 = c[1]; 
Value h4_105657 = element(made(SHAPE(2440), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))}), listed({Value(30.0), Value((-96.0))}), listed({Value(24.0), Value((-104.0))})}), i_105656);
if (!truthy(h4_105657)) {
return undefined;
}
const Value t249724 = listOf(h4_105657); Value w_105658 = element(t249724, 0.0); Value y_105659 = element(t249724, 1.0);
(void)({ const Value t249725 = P15_105655; ({ const Value t249726[] = {glue({TX(89), Value((-num(w_105658))), TX(1), y_105659, TX(124), Value(((-num(w_105658)) * 0.6)), TX(1), add(y_105659, Value(1.6)), TX(67), Value((num(w_105658) * 0.6)), TX(1), add(y_105659, Value(1.6)), TX(67), w_105658, TX(1), y_105659, TX(69), add(w_105658, Value(3.0)), TX(14021), Value(((-num(w_105658)) - 3.0)), TX(14022)}), y_105659, Value((num(y_105659) - 14.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t249725, NM(127), SITE(159392), t249726, uint32_t(4)); }); });
return undefined;
}
// unlike 150314
Value w17859(const Call& c) { (void)c;     Value a2_105660 = c[0]; Value b_105661 = c[1]; 
if (({ Value t249727 = get(a2_105660, NM(638), SITE(159393)); !equal(t249727, get(b_105661, NM(638), SITE(159394))); })) {
return Value(true);
}
if (truthy(get(a2_105660, NM(638), SITE(159395)))) {
return Value(false);
}
double most2_105662 = 0.0;
for (Walk t249728(listed({TX(1721), TX(14024), TX(1971), TX(3063)})); t249728.next();) { Value k_105663 = t249728.now();
(void)(most2_105662 = ({ double t249734 = most2_105662; Jmax(t249734, ({ double t249733 = ({ double t249731 = std::fabs(({ Value t249729 = element(element(a2_105660, k_105663), 0.0); (num(t249729) - num(element(element(b_105661, k_105663), 0.0))); })); (t249731 + std::fabs(({ Value t249730 = element(element(a2_105660, k_105663), 1.0); (num(t249730) - num(element(element(b_105661, k_105663), 1.0))); }))); }); (t249733 + std::fabs(({ Value t249732 = element(element(a2_105660, k_105663), 2.0); (num(t249732) - num(element(element(b_105661, k_105663), 2.0))); }))); })); }));
}
return Value((most2_105662 > 24.0));
}
// function 150581
Value w17877(const Call& c) { (void)c;   const Value cx_105781 = c.fn->held_()[0]; Box* q2_105745 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_105782 = num(c.fn->held_()[2]);  Value X_105799 = c[0]; 
return listed({add(cx_105781, Value((num(X_105799) * num(get(q2_105745->v, NM(152), SITE(160022)))))), Value(cy_105782), Value((10.0 * num(get(q2_105745->v, NM(152), SITE(160023)))))});
}
// spraying 153183
Value w18065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106912 = c[0]; Value dt_106913 = c[1]; 
Value e_106914 = ({ Value t253293 = get(self, NM(321), SITE(162273)); add(t253293, get(get(self, NM(186), SITE(162274)), NM(2149), SITE(162275))); }); double d_106915 = ((std::cos(num(get(a2_106912, NM(169), SITE(162276)))) < 0.0) ? (-1.0) : 1.0); Value from4_106916 = add(get(a2_106912, NM(7), SITE(162277)), Value((d_106915 * 0.62)));
if ((less(get(a2_106912, NM(174), SITE(162278)), Value(0.4), 2) || less(get(a2_106912, NM(174), SITE(162279)), Value(7.0), 3))) {
return undefined;
}
double high4_106917 = (equal(get(self, NM(83), SITE(162283)), TX(529)) ? 1.5 : (0.8 - (truthy(get(self, NM(2210), SITE(162282))) ? (num(get(get(self, NM(2210), SITE(162280)), NM(2954), SITE(162281))) * 0.5) : 0.0))); double to2_106918 = ((d_106915 > 0.0) ? Jmax(num(add(from4_106916, Value(0.45))), num(e_106914)) : Jmin((num(from4_106916) - 0.45), num(e_106914)));
(void)({ const Value t253294 = listed({from4_106916, Value(1.12), Value(to2_106918), Value(high4_106917)}); set(self, NM(1531), t253294, SITE(162284)); t253294; });
{ Value n3_106919 = ({ const Value t253296 = self; ({ const Value t253297[] = {Value(4.0), Value(34.0), dt_106913}; invoke(t253296, NM(643), SITE(162285), t253297, uint32_t(3)); }); });
for (; truthy(({ const double t253298 = num(n3_106919); n3_106919 = Value((t253298 - 1.0)); t253298; })); ) {
{
Value f3_106920 = (less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_4576, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t253299 = self; ({ const Value t253300[] = {Value(6.0), ({ Value t253302 = ({ const Value t253301[] = {from4_106916, Value(to2_106918), f3_106920}; call(G.mix12_5038, undefined, t253301, uint32_t(3)); }); add(t253302, Value(((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_106920)))); }), ({ Value t253304 = ({ const Value t253303[] = {Value(1.12), Value(high4_106917), f3_106920}; call(G.mix12_5038, undefined, t253303, uint32_t(3)); }); add(t253304, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t253306 = (d_106915 * num(({ const Value t253305[] = {Value(0.2), Value(1.5)}; call(G.between4_4578, undefined, t253305, uint32_t(2)); }))); (t253306 * (1.3 - (num(f3_106920) * 0.5))); })), ({ const Value t253307[] = {Value((-0.4)), Value(0.7)}; call(G.between4_4578, undefined, t253307, uint32_t(2)); }), ({ const Value t253308[] = {Value(0.9), Value(2.2)}; call(G.between4_4578, undefined, t253308, uint32_t(2)); }), ({ const Value t253309[] = {Value(0.35), ({ const Value t253310[] = {Value(0.7), Value(1.3)}; call(G.between4_4578, undefined, t253310, uint32_t(2)); }), f3_106920}; call(G.mix12_5038, undefined, t253309, uint32_t(3)); })}; invoke(t253299, NM(1033), SITE(162286), t253300, uint32_t(7)); }); });
}
} }
(void)({ const double t253312 = Jmin(1.0, num(({ Value t253311 = get(self, NM(3776), SITE(162287)); add(t253311, Value((num(dt_106913) / 5.5))); }))); set(self, NM(3776), Value(t253312), SITE(162288)); t253312; });
(void)({ const double t253313 = 1.0; set(self, NM(1804), Value(t253313), SITE(162289)); t253313; });
return undefined;
}
// beam 153351
Value w18072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106980 = c[0]; Value v_106981 = c[1]; 
Value k_106982 = get(v_106981, NM(152), SITE(162491));
{ double i_106983 = 0.0;
for (; (i_106983 < 2.0); (i_106983 = (i_106983 + 1.0))) {
{
double m3_106984 = (truthy(i_106983) ? 0.0 : (-0.178)); bool on14_106985 = (less(get(self, NM(166), SITE(162492)), Value((m3_106984 - 0.02)), 3) && (({ Value t253507 = get(self, NM(166), SITE(162493)); (num(t253507) - ({ Value t253506 = get(get(self, NM(3464), SITE(162494)), NM(166), SITE(162495)); (num(t253506) - num(get(get(self, NM(3464), SITE(162496)), NM(394), SITE(162497)))); })); }) < m3_106984)); Value p_106986 = ({ const Value t253508 = v_106981; ({ const Value t253509[] = {Value(m3_106984)}; invoke(t253508, NM(481), SITE(162498), t253509, uint32_t(1)); }); }); double h4_106987 = Jmax(4.0, (0.1 * num(k_106982)));
(void)({ const Value t253510 = TX(2926); set(x_106980, NM(289), t253510, SITE(162499)); t253510; });
(void)({ const double t253511 = 1.0; set(x_106980, NM(290), Value(t253511), SITE(162500)); t253511; });
(void)({ const Value t253512 = x_106980; invoke(t253512, NM(119), SITE(162501), nullptr, uint32_t(0)); });
(void)({ const Value t253513 = x_106980; ({ const Value t253514[] = {p_106986, get(v_106981, NM(8), SITE(162502))}; invoke(t253513, NM(326), SITE(162503), t253514, uint32_t(2)); }); });
(void)({ const Value t253515 = x_106980; ({ const Value t253516[] = {p_106986, Value((num(get(v_106981, NM(8), SITE(162504))) - h4_106987))}; invoke(t253515, NM(276), SITE(162505), t253516, uint32_t(2)); }); });
(void)({ const Value t253517 = x_106980; invoke(t253517, NM(291), SITE(162506), nullptr, uint32_t(0)); });
(void)({ const Value t253518 = (on14_106985 ? TX(328) : TX(2621)); set(x_106980, NM(27), t253518, SITE(162507)); t253518; });
(void)({ const Value t253519 = x_106980; invoke(t253519, NM(119), SITE(162508), nullptr, uint32_t(0)); });
(void)({ const Value t253520 = x_106980; ({ const Value t253521[] = {p_106986, Value((num(get(v_106981, NM(8), SITE(162509))) - h4_106987)), Value(Jmax(1.1, (0.04 * num(k_106982)))), Value(0.0), Value(G.TAU63_5032)}; invoke(t253520, NM(275), SITE(162510), t253521, uint32_t(5)); }); });
(void)({ const Value t253522 = x_106980; invoke(t253522, NM(204), SITE(162511), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 153917
Value w18100(const Call& c) { (void)c;   const Value n3_107272 = c.fn->held_()[0]; const Value x_107256 = c.fn->held_()[1]; const Value ox_107257 = c.fn->held_()[2]; const Value k_107259 = c.fn->held_()[3]; const Value y_107258 = c.fn->held_()[4];  Value p_107286 = c[0]; Value i_107287 = c[1]; 
return ({ const Value t254280 = ({ const Value t254277 = i_107287; !truthy(t254277) ? t254277 : Value(less(i_107287, Value((num(n3_107272) - 1.0)), 0)); }); !truthy(t254280) ? t254280 : ({ const Value t254278 = x_107256; ({ const Value t254279[] = {add(ox_107257, Value((num(element(p_107286, 0.0)) * num(k_107259)))), Value((num(y_107258) - ((num(element(p_107286, 1.0)) - 0.012) * num(k_107259))))}; invoke(t254278, NM(276), SITE(163240), t254279, uint32_t(2)); }); }); });
}
// cheer 153930
Value w18103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107297 = get(self, NM(404), SITE(163252));
return (truthy(f3_107297) ? made(SHAPE(2480), {Value(({ Value t254293 = ({ const Value t254291[] = {Value((num(get(f3_107297, NM(174), SITE(163253))) * 3.0))}; call(G.ease10_5039, undefined, t254291, uint32_t(1)); }); (num(t254293) * (1.0 - num(({ const Value t254292[] = {Value(((num(get(f3_107297, NM(174), SITE(163254))) * 3.0) - 11.0))}; call(G.ease10_5039, undefined, t254292, uint32_t(1)); })))); })), Value((equal(get(f3_107297, NM(83), SITE(163256)), TX(1417)) ? std::sin((({ Value t254294 = get(f3_107297, NM(174), SITE(163255)); (num(t254294) * G.TAU63_5032); }) * 1.6)) : 0.0)), Value((equal(get(f3_107297, NM(83), SITE(163258)), TX(14036)) ? (std::sin((({ Value t254295 = get(f3_107297, NM(174), SITE(163257)); (num(t254295) * G.TAU63_5032); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_107297, NM(83), SITE(163259)), TX(14036)))}) : null);
}
// sparks 154172
Value w18115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107371 = c[0]; Value v_107372 = c[1]; 
Value K2_107373 = get(self, NM(1204), SITE(163535)); Value k_107374 = get(v_107372, NM(152), SITE(163536)); Value y_107375 = get(v_107372, NM(8), SITE(163537));
double n3_107376 = 0.0; double mx_107377 = 0.0; double my_107378 = 0.0;
{ double i_107383 = 0.0;
for (; ({ double t254627 = i_107383; less(Value(t254627), lengthOf(K2_107373, SITE(163538)), 0); }); (void)(i_107383 = (i_107383 + 6.0))) {
if (less(element(K2_107373, (i_107383 + 4.0)), Value(0.0), 1)) {
{
double h4_107384 = ({ Value t254628 = element(K2_107373, (i_107383 + 4.0)); (num(t254628) / num(element(K2_107373, (i_107383 + 5.0)))); });
(void)(n3_107376 = (n3_107376 + h4_107384));
(void)(mx_107377 = ({ double t254629 = mx_107377; (t254629 + (num(element(K2_107373, i_107383)) * h4_107384)); }));
(void)(my_107378 = ({ double t254630 = my_107378; (t254630 + (num(element(K2_107373, (i_107383 + 1.0))) * h4_107384)); }));
}
}
} }
if (!truthy(n3_107376)) {
return undefined;
}
Value was_107379 = get(x_107371, NM(468), SITE(163539));
(void)({ const Value t254631 = TX(751); set(x_107371, NM(468), t254631, SITE(163540)); t254631; });
(void)({ const Value t254632 = TX(225); set(x_107371, NM(325), t254632, SITE(163541)); t254632; });
double R6_107380 = (Jmin(2.6, (0.5 + (n3_107376 * 0.06))) * num(k_107374)); Value X_107381 = ({ const Value t254633 = v_107372; ({ const Value t254634[] = {Value(({ double t254635 = mx_107377; (t254635 / n3_107376); }))}; invoke(t254633, NM(481), SITE(163542), t254634, uint32_t(1)); }); }); double Y_107382 = (num(y_107375) - (({ double t254636 = my_107378; (t254636 / n3_107376); }) * num(k_107374)));
if ((R6_107380 > 4.0)) {
{
Value g_107385 = ({ const Value t254637 = x_107371; ({ const Value t254638[] = {X_107381, Value(Y_107382), Value(0.0), X_107381, Value(Y_107382), Value(R6_107380)}; invoke(t254637, NM(44), SITE(163543), t254638, uint32_t(6)); }); }); double a2_107386 = Jmin(0.24, (n3_107376 * 0.012));
(void)({ const Value t254639 = g_107385; ({ const Value t254640[] = {Value(0.0), glue({TX(14074), ({ const Value t254641 = Value(a2_107386); ({ const Value t254642[] = {Value(3.0)}; invoke(t254641, NM(437), SITE(163544), t254642, uint32_t(1)); }); }), TX(22)})}; invoke(t254639, NM(45), SITE(163545), t254640, uint32_t(2)); }); });
(void)({ const Value t254643 = g_107385; ({ const Value t254644[] = {Value(0.4), glue({TX(14075), ({ const Value t254645 = Value((a2_107386 * 0.35)); ({ const Value t254646[] = {Value(3.0)}; invoke(t254645, NM(437), SITE(163546), t254646, uint32_t(1)); }); }), TX(22)})}; invoke(t254643, NM(45), SITE(163547), t254644, uint32_t(2)); }); });
(void)({ const Value t254647 = g_107385; ({ const Value t254648[] = {Value(1.0), TX(14076)}; invoke(t254647, NM(45), SITE(163548), t254648, uint32_t(2)); }); });
(void)({ const Value t254649 = g_107385; set(x_107371, NM(27), t254649, SITE(163549)); t254649; });
(void)({ const Value t254650 = x_107371; ({ const Value t254651[] = {Value((num(X_107381) - R6_107380)), Value((Y_107382 - R6_107380)), Value((2.0 * R6_107380)), Value((2.0 * R6_107380))}; invoke(t254650, NM(46), SITE(163550), t254651, uint32_t(4)); }); });
}
}
{ double c2_107387 = 0.0;
for (; (c2_107387 < 4.0); (c2_107387 = (c2_107387 + 1.0))) {
for (Walk t254653(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t254653.next();) { const Value t254654 = listOf(t254653.now()); Value part3_107388 = element(t254654, 0.0); Value al_107389 = element(t254654, 1.0); Value w_107390 = element(t254654, 2.0);
{
(void)({ const Value t254656 = ({ Value t254655 = G.SPARK_5099; element(t254655, c2_107387); }); set(x_107371, NM(289), t254656, SITE(163551)); t254656; });
(void)({ const Value t254657 = al_107389; set(x_107371, NM(30), t254657, SITE(163552)); t254657; });
(void)({ const double t254659 = ({ double t254658 = (Jmax(0.5, (0.011 * num(k_107374))) * num(w_107390)); (t254658 * (1.0 - (0.1 * c2_107387))); }); set(x_107371, NM(290), Value(t254659), SITE(163553)); t254659; });
(void)({ const Value t254660 = x_107371; invoke(t254660, NM(119), SITE(163554), nullptr, uint32_t(0)); });
{ double i_107391 = 0.0;
for (; ({ double t254662 = i_107391; less(Value(t254662), lengthOf(K2_107373, SITE(163555)), 0); }); (void)(i_107391 = (i_107391 + 6.0))) {
{
if ((!less(element(K2_107373, (i_107391 + 4.0)), Value(0.0), 1) || ({ double t254664 = Jmin(3.0, double(i32(((1.0 - ({ Value t254663 = element(K2_107373, (i_107391 + 4.0)); (num(t254663) / num(element(K2_107373, (i_107391 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t254664 == c2_107387); }))) {
continue;
}
Value X2_107392 = ({ const Value t254665 = v_107372; ({ const Value t254666[] = {element(K2_107373, i_107391)}; invoke(t254665, NM(481), SITE(163556), t254666, uint32_t(1)); }); }); double Y2_107393 = (num(y_107375) - (num(element(K2_107373, (i_107391 + 1.0))) * num(k_107374))); double q2_107394 = (((0.007 + ((0.01 * Jmod(((i_107391 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_107374)) * num(part3_107388));
(void)({ const Value t254667 = x_107371; ({ const Value t254668[] = {X2_107392, Value(Y2_107393)}; invoke(t254667, NM(326), SITE(163557), t254668, uint32_t(2)); }); });
(void)({ const Value t254669 = x_107371; ({ const Value t254670[] = {Value((num(X2_107392) - (({ Value t254671 = element(K2_107373, (i_107391 + 2.0)); (num(t254671) - num(get(self, NM(296), SITE(163558)))); }) * q2_107394))), Value(Jmin(num(y_107375), (Y2_107393 + (num(element(K2_107373, (i_107391 + 3.0))) * q2_107394))))}; invoke(t254669, NM(276), SITE(163559), t254670, uint32_t(2)); }); });
}
} }
(void)({ const Value t254672 = x_107371; invoke(t254672, NM(291), SITE(163560), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t254673 = 1.0; set(x_107371, NM(30), Value(t254673), SITE(163561)); t254673; });
(void)({ const Value t254674 = was_107379; set(x_107371, NM(468), t254674, SITE(163562)); t254674; });
return undefined;
}
// tone3 155246
Value f18207(Value v_108025, Value r4_108010, double kin5_108013) { 
Value a2_108026 = ({ const Value t256325 = get(r4_108010, NM(189), SITE(165128)); ({ const Value t256326[] = {v_108025}; invoke(t256325, NM(193), SITE(165129), t256326, uint32_t(1)); }); });
return ((kin5_108013 > 0.0) ? ({ const Value t256327 = a2_108026; ({ const Value t256328[] = {Value(function(w18208, "", 2, {v_108025, Value(kin5_108013)}, 2))}; invoke(t256327, NM(16), SITE(165130), t256328, uint32_t(1)); }); }) : a2_108026);
}
Value w18207(const Call& c) { (void)c; const Value r4_108010 = c.fn->held_()[0]; const double kin5_108013 = num(c.fn->held_()[1]); return Value(f18207(c[0], r4_108010, kin5_108013)); }
// function 155808
Value w18245(const Call& c) { Globals& G = *now_; (void)c;   const Value x_108271 = c.fn->held_()[0]; const Value X_108280 = c.fn->held_()[1]; const Value h4_108274 = c.fn->held_()[2];  Value q3_108291 = c[0]; Value i_108292 = c[1]; 
return ({ const Value t257344[] = {x_108271, q3_108291, add(X_108280, Value((num(i_108292) * 62.0))), Value((num(h4_108274) - 9.0)), Value(17.5)}; call(G.figure_105, undefined, t257344, uint32_t(5)); });
}
// save 156624
Value w18358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3876), SITE(167117)), NM(3896), SITE(167118)), NM(2548), SITE(167119)), NM(2359), SITE(167120)))) {
(void)({ const Value t258291 = get(get(self, NM(3876), SITE(167121)), NM(1645), SITE(167122)); ({ const Value t258292[] = {add(TX(14257), get(self, NM(532), SITE(167123))), (truthy(get(get(get(get(self, NM(3876), SITE(167132)), NM(3896), SITE(167133)), NM(2548), SITE(167134)), NM(685), SITE(167135))) ? get(self, NM(174), SITE(167124)) : ({ Obj* t258293 = object(2); copyInto(t258293, get(self, NM(174), SITE(167125))); t258293->put(NM(685), ({ const Value t258296 = get(({ const Value t258294 = get(self, NM(3876), SITE(167126)); ({ const Value t258295[] = {get(self, NM(532), SITE(167127))}; invoke(t258294, NM(3918), SITE(167128), t258295, uint32_t(1)); }); }), NM(685), SITE(167129)); !t258296.none() ? t258296 : get(get(self, NM(174), SITE(167130)), NM(685), SITE(167131)); })); Value{t258293}; }))}; invoke(t258291, NM(76), SITE(167136), t258292, uint32_t(2)); }); });
} else {
(void)({ const Value t258297 = get(get(self, NM(3876), SITE(167137)), NM(1645), SITE(167138)); ({ const Value t258298[] = {add(TX(14257), get(self, NM(532), SITE(167139))), ({ Obj* t258299 = object(2); copyInto(t258299, ({ const Value t258300 = get(self, NM(3876), SITE(167140)); ({ const Value t258301[] = {get(self, NM(532), SITE(167141))}; invoke(t258300, NM(3918), SITE(167142), t258301, uint32_t(1)); }); })); t258299->put(NM(685), get(get(self, NM(174), SITE(167143)), NM(685), SITE(167144))); Value{t258299}; })}; invoke(t258297, NM(76), SITE(167145), t258298, uint32_t(2)); }); });
}
(void)({ const Value t258302 = get(self, NM(3876), SITE(167146)); invoke(t258302, NM(3898), SITE(167147), nullptr, uint32_t(0)); });
(void)({ const Value t258303 = self; invoke(t258303, NM(3897), SITE(167148), nullptr, uint32_t(0)); });
(void)({ const Value t258304[] = {get(self, NM(3919), SITE(167150))}; call(global(NM(1335), SITE(167149)), undefined, t258304, uint32_t(1)); });
(void)({ const Value t258306 = ({ const Value t258305[] = {Value(function(w18359, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(223), SITE(167151)), undefined, t258305, uint32_t(2)); }); set(self, NM(3919), t258306, SITE(167152)); t258306; });
return undefined;
}
// along2 156757
Value w18374(const Call& c) { (void)c;     Value a2_108637 = c[0]; Value k_108638 = c[1]; 
double n3_108639 = (num(lengthOf(a2_108637, SITE(167235))) - 1.0);
if (less(k_108638, Value(0.0), 2)) {
return element(a2_108637, 0.0);
}
if (less(k_108638, Value(n3_108639), 3)) {
return element(a2_108637, n3_108639);
}
double i_108640 = double(i32(num(k_108638)) | i32(0.0)); double f3_108641 = (num(k_108638) - i_108640); double d_108642 = ({ Value t258395 = element(a2_108637, (i_108640 + 1.0)); (num(t258395) - num(element(a2_108637, i_108640))); });
if ((d_108642 <= 0.0)) {
return add(element(a2_108637, i_108640), Value((d_108642 * f3_108641)));
}
double u_108644 = f18375(((i_108640 > 0.0) ? ({ Value t258396 = element(a2_108637, i_108640); (num(t258396) - num(element(a2_108637, (i_108640 - 1.0)))); }) : 0.0), d_108642); double v_108645 = f18375(d_108642, (((i_108640 + 2.0) <= n3_108639) ? ({ Value t258397 = element(a2_108637, (i_108640 + 2.0)); (num(t258397) - num(element(a2_108637, (i_108640 + 1.0)))); }) : d_108642));
return add(element(a2_108637, i_108640), Value((f3_108641 * (u_108644 + (f3_108641 * ((((3.0 * d_108642) - (2.0 * u_108644)) - v_108645) + (f3_108641 * ((u_108644 + v_108645) - (2.0 * d_108642)))))))));
}
// drop 157218
Value w18404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t258537 = ({ const Value t258534 = get(self, NM(2428), SITE(167347)); !truthy(t258534) ? t258534 : Value(!equal(get(self, NM(3922), SITE(167348)), null)); }); !truthy(t258537) ? t258537 : Value(({ double t258536 = ({ Value t258535 = get(self, NM(3922), SITE(167349)); (num(t258535) - num(get(get(self, NM(153), SITE(167350)), NM(2227), SITE(167351)))); }); (t258536 > G.LATE4_5236); })); }))) {
{
(void)({ const Value t258538 = null; set(self, NM(3922), t258538, SITE(167352)); t258538; });
(void)({ const Value t258539 = self; ({ const Value t258540[] = {get(G.SAY4_5229, NM(3928), SITE(167353))}; invoke(t258539, NM(1182), SITE(167354), t258540, uint32_t(1)); }); });
}
}
return undefined;
}
// fresh 159227
Value w18574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260840 = made(SHAPE(2565), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(174), SITE(169733)), get(self, NM(174), SITE(169734))}); set(self, NM(219), t260840, SITE(169735)); t260840; });
(void)({ const double t260841 = G.READY2_5343; set(self, NM(2875), Value(t260841), SITE(169736)); t260841; });
return undefined;
}
// stalled 159457
Value w18589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_109527 = get(self, NM(3036), SITE(169930)); Value W9_109528 = get(self, NM(110), SITE(169931)); Value n3_109529 = get(self, NM(219), SITE(169932));
({ const Value t261076 = p_109527; const Value t261078 = get(t261076, NM(1675), SITE(169933)); const double t261079 = (num(t261078) + 1.0); set(t261076, NM(1675), Value(t261079), SITE(169934)); t261079; });
(void)({ const double t261080 = 0.0; set(self, NM(4007), Value(t261080), SITE(169935)); t261080; });
Value c2_109530 = get(p_109527, NM(1675), SITE(169936));
if (less(c2_109530, Value(1.0), 1)) {
(void)({ const Value t261081 = self; ({ const Value t261082[] = {Value(0.15), Value(1.0), TX(14427), made(SHAPE(2568), {Value(1.2)})}; invoke(t261081, NM(4020), SITE(169937), t261082, uint32_t(4)); }); });
}
if (equal(c2_109530, Value(1.0))) {
(void)({ const Value t261083 = self; ({ const Value t261084[] = {Value(0.55), Value(1.0), listed({TX(14420), TX(14423), TX(14424)}), made(SHAPE(2566), {Value(0.15)})}; invoke(t261083, NM(4020), SITE(169938), t261084, uint32_t(4)); }); });
} else {
if (equal(c2_109530, Value(2.0))) {
(void)({ const Value t261085 = self; ({ const Value t261086[] = {Value(0.85), Value(1.0), TX(1183), made(SHAPE(2566), {Value(0.3)})}; invoke(t261085, NM(4020), SITE(169939), t261086, uint32_t(4)); }); });
} else {
if ((equal(c2_109530, Value(3.0)) || (Jmod(num(c2_109530), 4.0) == 3.0))) {
{
(void)({ const Value t261087 = self; ({ const Value t261088[] = {Value(2.0), TX(1183), made(SHAPE(2566), {Value(0.8)})}; invoke(t261087, NM(3055), SITE(169940), t261088, uint32_t(3)); }); });
(void)({ const Value t261089 = self; ({ const Value t261090[] = {W9_109528, Value(1.0), listed({TX(14419), TX(778), TX(1676)}), made(SHAPE(2568), {Value(1.8)})}; invoke(t261089, NM(4020), SITE(169941), t261090, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_109530), 4.0) == 0.0)) {
(void)({ const Value t261091 = self; ({ const Value t261092[] = {Value(0.8), Value(1.0), (less(W9_109528, Value(0.5), 1) ? listed({TX(14429), TX(1432)}) : TX(1432)), made(SHAPE(2571), {Value(0.4), Value(0.6)})}; invoke(t261091, NM(4020), SITE(169942), t261092, uint32_t(4)); }); });
} else {
(void)({ const Value t261093 = self; ({ const Value t261094[] = {Value(0.5), Value(1.0), (less(W9_109528, Value(0.6), 1) ? listed({TX(14425), TX(1183), TX(14423)}) : listed({TX(14423), TX(1183)})), made(SHAPE(2566), {Value(0.3)})}; invoke(t261093, NM(4020), SITE(169943), t261094, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t261095 = get(self, NM(174), SITE(169944)); set(n3_109529, NM(4015), t261095, SITE(169945)); t261095; });
return undefined;
}
// function 159881
Value w18637(const Call& c) { (void)c;   const Value young2_109682 = c.fn->held_()[0];  Value o_109694 = c[0]; 
return ({ const Value t261845[] = {element(o_109694, 0.0)}; call(young2_109682, undefined, t261845, uint32_t(1)); });
}
// function 159974
Value w18652(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t261982 = false; set(self, NM(4054), Value(t261982), SITE(170799)); t261982; });
return undefined;
}
// function 160376
Value w18821(const Call& c) { Globals& G = *now_; (void)c;     Value e_109972 = c[0]; 
return Value(({ Value t263394 = ({ const Value t263391 = e_109972; ({ const Value t263392[] = {TX(14488), Value(1600.0)}; invoke(t263391, NM(2429), SITE(171651), t263392, uint32_t(2)); }); }); (num(t263394) * num(({ const Value t263393[] = {e_109972}; call(G.work_5370, undefined, t263393, uint32_t(1)); }))); }));
}
// function 160426
Value w18870(const Call& c) { (void)c;     Value e_110021 = c[0]; 
return Value(((equal(get(e_110021, NM(647), SITE(171820)), TX(572)) || equal(get(e_110021, NM(647), SITE(171821)), TX(1995))) ? 1.0 : (equal(get(e_110021, NM(647), SITE(171819)), TX(273)) ? 0.5 : (equal(get(e_110021, NM(647), SITE(171818)), TX(1105)) ? 0.8 : (truthy(get(e_110021, NM(647), SITE(171817))) ? 0.3 : 0.0)))));
}
// function 160526
Value w18911(const Call& c) { (void)c;     Value e_110070 = c[0]; 
return Value((({ double t263855 = ({ Value t263852 = ({ const Value t263848 = e_110070; ({ const Value t263849[] = {TX(2057), TX(14445)}; invoke(t263848, NM(81), SITE(171867), t263849, uint32_t(2)); }); }); (num(t263852) * num(({ const Value t263850 = e_110070; ({ const Value t263851[] = {Value((-2.0)), Value(3.0)}; invoke(t263850, NM(624), SITE(171868), t263851, uint32_t(2)); }); }))); }); (t263855 * num(({ const Value t263853 = e_110070; ({ const Value t263854[] = {Value(78.0), Value(265.0)}; invoke(t263853, NM(652), SITE(171869), t263854, uint32_t(2)); }); }))); }) * 0.7));
}
// function 160609
Value w18990(const Call& c) { (void)c;     Value e_110149 = c[0]; 
return Value((({ Value t264391 = ({ Value t264389 = ({ const Value t264385 = e_110149; ({ const Value t264386[] = {TX(634)}; invoke(t264385, NM(81), SITE(172166), t264386, uint32_t(1)); }); }); add(t264389, Value((0.4 * num(({ const Value t264387 = e_110149; ({ const Value t264388[] = {TX(618)}; invoke(t264387, NM(81), SITE(172167), t264388, uint32_t(1)); }); }))))); }); (num(t264391) * num(({ Value t264390 = get(e_110149, NM(502), SITE(172168)); add(t264390, Value((0.5 * num(get(e_110149, NM(426), SITE(172169)))))); }))); }) * 0.8));
}
// function 160611
Value w18991(const Call& c) { (void)c;     Value e_110150 = c[0]; 
return Value((({ Value t264395 = ({ const Value t264392 = e_110150; ({ const Value t264393[] = {TX(486), TX(600)}; invoke(t264392, NM(81), SITE(172170), t264393, uint32_t(2)); }); }); (num(t264395) * num(({ Value t264394 = get(e_110150, NM(502), SITE(172171)); add(t264394, get(e_110150, NM(426), SITE(172172))); }))); }) * 0.4));
}
// function 161894
Value w19194(const Call& c) { (void)c;     Value r4_110760 = c[0]; 
return (truthy(get(r4_110760, NM(1336), SITE(174397))) ? ({ const Value t266927 = r4_110760; invoke(t266927, NM(4053), SITE(174396), nullptr, uint32_t(0)); }) : null);
}
// load 162513
static Sleeper g19250(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2193), SITE(175266)))) {
co_return undefined;
}
(void)({ const bool t267816 = true; set(self, NM(2193), Value(t267816), SITE(175267)); t267816; });
{ bool t267819 = false; Value t267818; try {
const Value t267823 = (co_await Wait{({ const Value t267822 = (co_await Wait{({ const Value t267820[] = {({ const Value t267821[] = {TX(14534), TX(13947)}; construct(global(NM(3575), SITE(175269)), t267821, uint32_t(2)); })}; call(global(NM(1329), SITE(175268)), undefined, t267820, uint32_t(1)); })}); invoke(t267822, NM(1337), SITE(175270), nullptr, uint32_t(0)); })}); needObject(t267823); Value m3_111034 = get(t267823, NM(2552), SITE(175271)); Value t267824 = get(t267823, NM(2553), SITE(175272)); if (t267824.undef()) t267824 = Value(object()); Value r4_111035 = t267824; Value songs_111036 = ({ const Value t267827 = ({ const Value t267825 = global(NM(50), SITE(175273)); ({ const Value t267826[] = {G.SONGS_5414}; invoke(t267825, NM(71), SITE(175274), t267826, uint32_t(1)); }); }); ({ const Value t267828[] = {Value(function(w19251, "", 1, {m3_111034}, 2))}; invoke(t267827, NM(206), SITE(175275), t267828, uint32_t(1)); }); });
Box* at19_111037 = box(Value(0.0));
(void)({ const Value t267835 = ({ const Value t267833 = f5463(songs_111036, ({ const Value t267831 = ({ const Value t267829 = global(NM(50), SITE(175276)); ({ const Value t267830[] = {G.LINES6_5415}; invoke(t267829, NM(112), SITE(175277), t267830, uint32_t(1)); }); }); ({ const Value t267832[] = {Value(function(w19254, "", 1, {r4_111035}, 2))}; invoke(t267831, NM(70), SITE(175278), t267832, uint32_t(1)); }); }), undefined); ({ const Value t267834[] = {Value(function(w19255, "", 1, {Value(reinterpret_cast<uint64_t>(at19_111037), 0), r4_111035, m3_111034}, 2))}; invoke(t267833, NM(16), SITE(175279), t267834, uint32_t(1)); }); }); set(self, NM(100), t267835, SITE(175280)); t267835; });
(void)({ const Value t267836 = at19_111037->v; set(self, NM(292), t267836, SITE(175281)); t267836; });
}
 catch (Thrown& t267817) { t267819 = true; t267818 = t267817.v; } if (t267819) { 
(void)({ const bool t267837 = false; set(self, NM(2193), Value(t267837), SITE(175282)); t267837; });
(void)({ const Value t267839 = add(({ const Value t267838 = self; invoke(t267838, NM(2227), SITE(175283), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1691), t267839, SITE(175284)); t267839; });
} }
co_return undefined;
}
Value w19250(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19250(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162984
Value w19354(const Call& c) { (void)c;     Value c2_111327 = c[0]; 
return ({ const Value t268680 = get(c2_111327, NM(2551), SITE(175957)); !t268680.none() ? t268680 : Value(1.0); });
}
// function 163059
Value w19377(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_111387 = c.fn->held_()[0];  Value x_111391 = c[0]; 
return (equal(Value(kindOf(x_111391)), TX(1963)) ? x_111391 : ({ Value t268841; t268841 = ({ const Value t268843 = ({ const Value t268842 = element(get(self, NM(219), SITE(176074)), who3_111387); if (t268842.none()) goto L268840; element(t268842, x_111391); }); if (t268843.none()) goto L268840; element(t268843, 0.0); }); L268840: t268841; }));
}
// function 163737
Value w19424(const Call& c) { (void)c;     Value q2_111664 = c[0]; 
return Value((({ Value t269705 = element(q2_111664, 1.0); !equal(t269705, ({ 0.0; undefined; })); }) && less(element(q2_111664, 0.0), Value(300.0), 1)));
}
// tube8 163903
Value f19434(Value way4_111747, double r5_111748, Value x_111731, Value k_111733) { Globals& G = *now_; 
(void)({ const Value t269934 = TX(225); set(x_111731, NM(325), t269934, SITE(177035)); t269934; });
(void)({ const Value t269935 = TX(225); set(x_111731, NM(303), t269935, SITE(177036)); t269935; });
for (Walk t269936(listed({listed({G.INK8_5445, Value(r5_111748)}), listed({TX(14611), Value((r5_111748 - 1.8))}), listed({TX(14612), Value((r5_111748 * 0.3))})})); t269936.next();) { const Value t269937 = listOf(t269936.now()); Value c2_111749 = element(t269937, 0.0); Value l_111750 = element(t269937, 1.0);
{
(void)({ const Value t269938 = c2_111749; set(x_111731, NM(289), t269938, SITE(177037)); t269938; });
(void)({ const Value t269939 = l_111750; set(x_111731, NM(290), t269939, SITE(177038)); t269939; });
(void)call(way4_111747, undefined, nullptr, uint32_t(0));
(void)({ const Value t269940 = x_111731; invoke(t269940, NM(291), SITE(177039), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269941 = TX(241); set(x_111731, NM(325), t269941, SITE(177040)); t269941; });
(void)({ const Value t269942 = TX(14613); set(x_111731, NM(289), t269942, SITE(177041)); t269942; });
(void)({ const double t269943 = (r5_111748 - 2.0); set(x_111731, NM(290), Value(t269943), SITE(177042)); t269943; });
(void)({ const Value t269944 = x_111731; ({ const Value t269945[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_111733))))})}; invoke(t269944, NM(445), SITE(177043), t269945, uint32_t(1)); }); });
(void)call(way4_111747, undefined, nullptr, uint32_t(0));
(void)({ const Value t269946 = x_111731; invoke(t269946, NM(291), SITE(177044), nullptr, uint32_t(0)); });
(void)({ const Value t269947 = x_111731; ({ const Value t269948[] = {Value(array())}; invoke(t269947, NM(445), SITE(177045), t269948, uint32_t(1)); }); });
return undefined;
}
// function 164758
Value w19518(const Call& c) { (void)c;     Value f3_112190 = c[0]; 
return Value(less(get(f3_112190, NM(473), SITE(178133)), Value((-0.2)), 2));
}
// seen4 165021
bool f19561(Value a2_112469, Value b_112470, Value box11_112447, Value right3_112448, Value K2_112445, Value s2_112449, Value k_112444) { 
return (({ Value t271807 = f19558(b_112470, box11_112447, K2_112445, s2_112449, k_112444); less(t271807, get(box11_112447, NM(7), SITE(178612)), 1); }) && less(f19558(a2_112469, box11_112447, K2_112445, s2_112449, k_112444), right3_112448, 0));
}
// start 167781
Value w19773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t275044[] = {get(self, NM(515), SITE(181718)), get(get(self, NM(76), SITE(181719)), NM(633), SITE(181720)), made(SHAPE(2737), {(({ Value t275045 = get(get(self, NM(76), SITE(181724)), NM(668), SITE(181725)); equal(t275045, Value(G.LIVE2_2362)); }) ? f2034(get(get(get(self, NM(2475), SITE(181721)), NM(1145), SITE(181722)), NM(3195), SITE(181723)), undefined) : null)})}; call(G.startAt_7616, undefined, t275044, uint32_t(3)); });
}
// afoot 168112
Value w19811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_113606 = ({ Value t275460; t275460 = ({ const Value t275461 = get(self, NM(143), SITE(182263)); if (t275461.none()) goto L275459; get(t275461, NM(60), SITE(182264)); }); L275459: t275460; }); Value f3_113607 = get(self, NM(685), SITE(182265));
return Value(((!!truthy(a2_113606) && !truthy(get(a2_113606, NM(1144), SITE(182266)))) || ((!!truthy(f3_113607) && (std::fabs(num(({ const Value t275462 = get(self, NM(1119), SITE(182267)); truthy(t275462) ? t275462 : Value(0.0); }))) < 0.3)) && (equal(get(f3_113607, NM(754), SITE(182268)), TX(490)) || (equal(get(f3_113607, NM(754), SITE(182269)), TX(1108)) && !!truthy(get(f3_113607, NM(450), SITE(182270))))))));
}
// word 168478
Value w19837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113753 = c[0]; 
(void)({ const Value t276155 = get(t_113753, NM(1992), SITE(183062)); set(self, NM(4261), t276155, SITE(183063)); t276155; });
if (truthy(({ const Value t276158 = get(self, NM(2540), SITE(183064)); !truthy(t276158) ? t276158 : ({ const Value t276156 = self; ({ const Value t276157[] = {t_113753}; invoke(t276156, NM(4262), SITE(183065), t276157, uint32_t(1)); }); }); }))) {
return listed({TX(14724), TX(2)});
}
if (truthy(get(self, NM(2540), SITE(183066)))) {
return (truthy(({ Value t276162; t276162 = get(({ const Value t276163 = get(self, NM(2653), SITE(183069)); if (t276163.none()) goto L276161; get(t276163, NM(150), SITE(183070)); }), NM(610), SITE(183071)); L276161: t276162; })) ? ({ const Value t276159 = get(self, NM(2653), SITE(183067)); ({ const Value t276160[] = {G.U_21}; invoke(t276159, NM(1642), SITE(183068), t276160, uint32_t(1)); }); }) : null);
}
Value g_113754 = ({ const Value t276164 = self; ({ const Value t276165[] = {Value(function(w19838, "", 1, {}, 2))}; invoke(t276164, NM(1584), SITE(183072), t276165, uint32_t(1)); }); });
return (truthy(({ Value t276170; t276170 = ({ const Value t276171 = g_113754; if (t276171.none()) goto L276169; get(t276171, NM(177), SITE(183074)); }); L276169: t276170; })) ? g_113754 : ({ const Value t276168 = ({ const Value t276166 = self; ({ const Value t276167[] = {t_113753}; invoke(t276166, NM(4263), SITE(183073), t276167, uint32_t(1)); }); }); truthy(t276168) ? t276168 : g_113754; }));
}
// on14 169666
Value w19975(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_114377 = c.fn->held_()[0];  Value i_114379 = c[0]; 
return Value(((std::fabs((num(i_114379) - num(a2_114377))) < 0.999) || (equal(i_114379, get(self, NM(2140), SITE(185144))) && (std::fabs((num(i_114379) - num(a2_114377))) < 1.001))));
}
// function 170204
Value w20026(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value used_114617 = c.fn->held_()[0]; const Value now5_114618 = c.fn->held_()[1];  Value b_114619 = c[0]; Value n3_114620 = c[1]; 
(void)({ const bool t278630 = false; put(get(self, NM(4302), SITE(185708)), n3_114620, Value(t278630)); t278630; });
if (truthy(({ const Value t278632 = get(b_114619, NM(3047), SITE(185709)); truthy(t278632) ? t278632 : Value(({ Value t278631 = get(b_114619, NM(114), SITE(185710)); less(t278631, Value(G.ON2_5641), 1); })); }))) {
{
Value t_114621 = element(get(self, NM(1009), SITE(185711)), n3_114620);
(void)({ Value t278636 = get(self, NM(1009), SITE(185712)); ({ const Value t278635 = (truthy(({ const Value t278634 = used_114617; truthy(t278634) ? t278634 : Value(equal(t_114621, Value((-1.0)))); })) ? Value((-1.0)) : ({ const Value t278633 = t_114621; !t278633.none() ? t278633 : now5_114618; })); put(t278636, n3_114620, t278635); t278635; }); });
(void)({ Value t278639 = get(self, NM(282), SITE(185715)); ({ const bool t278638 = (less(element(get(self, NM(1009), SITE(185713)), n3_114620), Value(0.0), 3) && ({ double t278637 = (num(now5_114618) - num(element(get(self, NM(1009), SITE(185714)), n3_114620))); (t278637 >= (G.HELD2_5631 * 1000.0)); })); put(t278639, n3_114620, Value(t278638)); t278638; }); });
}
} else {
if (({ Value t278640 = element(get(self, NM(1009), SITE(185716)), n3_114620); !equal(t278640, ({ 0.0; undefined; })); })) {
{
(void)({ Value t278642 = get(self, NM(4302), SITE(185719)); ({ const bool t278641 = ((!truthy(used_114617) && less(element(get(self, NM(1009), SITE(185717)), n3_114620), Value(0.0), 3)) && !truthy(element(get(self, NM(282), SITE(185718)), n3_114620))); put(t278642, n3_114620, Value(t278641)); t278641; }); });
(void)({ const bool t278643 = false; put(get(self, NM(282), SITE(185720)), n3_114620, Value(t278643)); t278643; });
(void)eraseAt(get(self, NM(1009), SITE(185721)), n3_114620);
}
}
}
return undefined;
}
// key 171573
Value w20124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_115070 = c[0]; 
return Value((!equal(get(b_115070, NM(507), SITE(187454)), null) ? (1000000000.0 - num(get(b_115070, NM(507), SITE(187446)))) : (truthy(get(b_115070, NM(143), SITE(187453))) ? ({ Value t280270 = add(Value((-1000000000.0)), get(b_115070, NM(103), SITE(187447))); (num(t280270) - num(get(get(self, NM(1565), SITE(187448)), NM(461), SITE(187449)))); }) : ({ Value t280271 = get(b_115070, NM(103), SITE(187450)); (num(t280271) - num(get(get(self, NM(1565), SITE(187451)), NM(461), SITE(187452)))); }))));
}
// function 171708
Value w20138(const Call& c) { (void)c;   const Value v_115120 = c.fn->held_()[0];  Value __115121 = c[0]; Value n3_115122 = c[1]; 
return glue({TX(3004), Value((num(add(Value(2.0), v_115120)) - num(n3_115122))), TX(2884)});
}
// tunedNow 171710
Value w20139(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280385 = global(NM(50), SITE(187624)); ({ const Value t280386[] = {({ const Value t280389 = ({ const Value t280387 = global(NM(50), SITE(187625)); ({ const Value t280388[] = {G.RETUNED_5701}; invoke(t280387, NM(71), SITE(187626), t280388, uint32_t(1)); }); }); ({ const Value t280390[] = {Value(function(w20140, "", 1, {}, 2))}; invoke(t280389, NM(16), SITE(187627), t280390, uint32_t(1)); }); })}; invoke(t280385, NM(1388), SITE(187628), t280386, uint32_t(1)); }); });
}
// partsOf2 171749
Value w20141(const Call& c) { Globals& G = *now_; (void)c;     Value k_115125 = c[0]; 
return ({ const Value t280392 = get(element(G.KITS_130, k_115125), NM(885), SITE(187629)); ({ const Value t280393[] = {Value(function(w20142, "", 2, {}, 2)), Value(0.0)}; invoke(t280392, NM(132), SITE(187630), t280393, uint32_t(2)); }); });
}
// none 172316
Value w20171(const Call& c) { (void)c;      
return TX(15032);
}
// ask 172431
Value w20205(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14015), TX(15154), TX(15155)}), listed({TX(13072), TX(15156), TX(15157)})})});
}
// log 172564
Value w20244(const Call& c) { Globals& G = *now_; (void)c;     Value x_115225 = c[0]; 
return glue({TX(15357), (truthy(get(get(x_115225, NM(116), SITE(187735)), NM(4339), SITE(187736))) ? TX(15358) : glue({TX(15359), G.FOOT4_5710, TX(15360)})), TX(15361)});
}
// ask 172598
Value w20255(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2651), TX(15392), TX(15393)}), listed({TX(15394), TX(15395), TX(15396)})})});
}
// lines 172817
Value w20326(const Call& c) { (void)c;     Value x_115295 = c[0]; 
return listed({listed({TX(2650), TX(15623), TX(15624)}), listed({TX(2650), TX(15625), TX(15626)}), listed({TX(2), TX(15627)}), listed({TX(2), TX(15628)}), listed({TX(14976), TX(15629), TX(15630)}), listed({TX(15631), TX(15632), TX(15630)}), listed({TX(3643), TX(15633), TX(15634)}), listed({TX(248), TX(15635)}), listed({TX(2), TX(15636)}), listed({TX(15144), TX(15637), TX(15638)}), listed({TX(15140), TX(15639), TX(4392)}), listed({TX(248), TX(15640), TX(3250)}), listed({TX(2), TX(15641), TX(15642)}), listed({TX(248), TX(15643)}), listed({TX(2651), TX(15644), TX(15645)}), listed({TX(2652), TX(15646), TX(3249)}), listed({TX(2652), TX(15647), TX(3249)}), listed({TX(2), TX(15648)}), listed({TX(248), TX(15640), TX(15649)}), listed({TX(14976), TX(15650), TX(15651)})});
}
// lines 173045
Value w20388(const Call& c) { (void)c;      
return listed({listed({TX(3882), TX(15894), TX(14978)}), listed({TX(15895), TX(15896), TX(15897)}), listed({TX(2), TX(15898)}), listed({TX(15895), TX(15899), TX(15900)})});
}
// function 173129
Value w20419(const Call& c) { Globals& G = *now_; (void)c;     Value x_115390 = c[0]; 
return ({ const Value t280584 = ({ const Value t280582[] = {x_115390}; call(G.told3_5713, undefined, t280582, uint32_t(1)); }); truthy(t280584) ? t280584 : ({ const Value t280583[] = {x_115390}; call(G.open8_5727, undefined, t280583, uint32_t(1)); }); });
}
// clamp43 173613
Value w20442(const Call& c) { (void)c;     Value x_115417 = c[0]; Value t280608 = c[1]; if (t280608.undef()) t280608 = Value(0.0); Value a2_115418 = t280608; Value t280609 = c[2]; if (t280609.undef()) t280609 = Value(1.0); Value b_115419 = t280609; 
return (less(x_115417, a2_115418, 0) ? a2_115418 : (less(x_115417, b_115419, 1) ? b_115419 : x_115417));
}
// forNew 173948
Value w20509(const Call& c) { Globals& G = *now_; (void)c;     Value i_115551 = c[0]; 
return ({ const Value t280799 = ({ const Value t280798 = element(G.CARS6_5767, i_115551); !truthy(t280798) ? t280798 : Value(!truthy(({ const Value t280796 = listed({TX(3356), TX(1617)}); ({ const Value t280797[] = {get(element(G.CARS6_5767, i_115551), NM(83), SITE(188141))}; invoke(t280796, NM(443), SITE(188142), t280797, uint32_t(1)); }); }))); }); !truthy(t280799) ? t280799 : Value(less(get(element(G.CARS6_5767, i_115551), NM(2178), SITE(188143)), Value(3.0), 2)); });
}
// function 174384
Value w20595(const Call& c) { (void)c;     Value q2_115702 = c[0]; 
return Value(equal(get(q2_115702, NM(152), SITE(188356)), TX(776)));
}
// function 174561
Value w20644(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115762 = c.fn->held_()[0];  Value c3_115764 = c[0]; 
return ({ const Value t281204 = ({ const Value t281203[] = {s2_115762, c3_115764}; call(G.fit2_5935, undefined, t281203, uint32_t(2)); }); !truthy(t281204) ? t281204 : Value((f5780(c3_115764) > 1200.0)); });
}
// function 174731
Value w20718(const Call& c) { (void)c;   const Value id_115828 = c.fn->held_()[0];  Value x_115834 = c[0]; 
return Value(({ Value t281363 = get(x_115834, NM(80), SITE(188570)); equal(t281363, Value(num(id_115828))); }));
}
// function 174834
Value w20736(const Call& c) { (void)c;   const Value c2_115879 = c.fn->held_()[0];  Value g_115882 = c[0]; 
return Value(({ Value t281544 = get(g_115882, NM(1146), SITE(188705)); !equal(t281544, get(c2_115879, NM(80), SITE(188706))); }));
}
// way 175465
Value w20795(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116080 = c[0]; Value id_116081 = c[1]; 
(void)({ const Value t282453 = G.WAY6_6023; ({ const Value t282454[] = {s2_116080, id_116081}; invoke(t282453, NM(1138), SITE(189391), t282454, uint32_t(2)); }); });
return undefined;
}
// u 175554
Value f20824(double k_116129, Value s2_116124, Value day17_116127, Value id_116125) { Globals& G = *now_; 
return ({ const Value t282533[] = {({ const Value t282534 = get(s2_116124, NM(516), SITE(189467)); truthy(t282534) ? t282534 : Value(1.0); }), add(day17_116127, Value((400.0 * num(get(s2_116124, NM(652), SITE(189468)))))), Value(double(i32(num(id_116125)) | i32(0.0))), Value(k_116129)}; call(G.hash_268, undefined, t282533, uint32_t(4)); });
}
// isThere 175660
Value w20836(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116150 = c[0]; Value q2_116151 = c[1]; Value car3_116152 = c[2]; 
return Value((((!!truthy(get(q2_116151, NM(1580), SITE(189503))) && ({ Value t282593 = ({ Value t282590; t282590 = ({ const Value t282591 = get(get(s2_116150, NM(2158), SITE(189504)), NM(2325), SITE(189505)); if (t282591.none()) goto L282589; get(t282591, NM(4), SITE(189506)); }); L282589: t282590; }); equal(t282593, ({ const Value t282592[] = {s2_116150}; call(G.stamp2_5870, undefined, t282592, uint32_t(1)); })); })) && ({ Value t282594 = get(get(get(s2_116150, NM(2158), SITE(189507)), NM(2325), SITE(189508)), NM(104), SITE(189509)); equal(t282594, get(q2_116151, NM(1580), SITE(189510))); })) && ({ Value t282595 = get(get(get(s2_116150, NM(2158), SITE(189511)), NM(2325), SITE(189512)), NM(1146), SITE(189513)); equal(t282595, get(car3_116152, NM(80), SITE(189514))); })));
}
// function 176672
Value w20897(const Call& c) { (void)c;     Value m3_116283 = c[0]; 
return ({ const bool t282947 = !truthy(get(m3_116283, NM(442), SITE(189899))); t282947 ? Value(t282947) : ({ const Value t282945 = regex(TX(16332), ""); ({ const Value t282946[] = {get(m3_116283, NM(442), SITE(189900))}; invoke(t282945, NM(72), SITE(189901), t282946, uint32_t(1)); }); }); });
}
// line 176735
Value w20916(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116337 = c[0]; 
Value r4_116338 = f5918(s2_116337);
return made(SHAPE(2875), {TX(969), (truthy(get(r4_116338, NM(2211), SITE(190260))) ? glue({get(get(r4_116338, NM(2211), SITE(190258)), NM(91), SITE(190259))}) : TX(16469)), (truthy(get(r4_116338, NM(2306), SITE(190274))) ? glue({TX(16470), ({ const Value t283282[] = {get(r4_116338, NM(2306), SITE(190261))}; call(G.sec5_5758, undefined, t283282, uint32_t(1)); }), TX(16471), ({ const Value t283283[] = {get(get(r4_116338, NM(2211), SITE(190262)), NM(2306), SITE(190263))}; call(G.sec5_5758, undefined, t283283, uint32_t(1)); }), TX(3039), (({ Value t283286 = get(get(r4_116338, NM(859), SITE(190270)), NM(2311), SITE(190271)); less(t283286, get(get(r4_116338, NM(859), SITE(190272)), NM(2211), SITE(190273)), 1); }) ? glue({TX(16472), ({ const Value t283284[] = {get(get(r4_116338, NM(859), SITE(190264)), NM(2311), SITE(190265))}; call(G.sec5_5758, undefined, t283284, uint32_t(1)); }), TX(16473)}) : (truthy(get(get(r4_116338, NM(859), SITE(190268)), NM(2211), SITE(190269))) ? glue({TX(16474), ({ const Value t283285[] = {get(get(r4_116338, NM(859), SITE(190266)), NM(2211), SITE(190267))}; call(G.sec5_5758, undefined, t283285, uint32_t(1)); }), TX(16441)}) : TX(16475)))}) : TX(2)), Value(array()), Value(array()), r4_116338});
}
// function 176792
Value w20975(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116397 = c.fn->held_()[0];  Value p_116441 = c[0]; 
return ({ const Value t283835[] = {get(element(G.PARTS2_5948, p_116441), NM(91), SITE(190774)), listed({TX(2688), get(c2_116397, NM(80), SITE(190775)), p_116441}), made(SHAPE(2893), {({ const Value t283836 = element(G.PARTS2_5948, p_116441); ({ const Value t283837[] = {get(c2_116397, NM(532), SITE(190776))}; invoke(t283836, NM(718), SITE(190777), t283837, uint32_t(1)); }); }), get(element(G.PARTS2_5948, p_116441), NM(717), SITE(190778))})}; call(G.ch_6013, undefined, t283835, uint32_t(3)); });
}
// place 177001
Value w21068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116612 = c[0]; 
Value t_116613 = ({ const Value t284327 = get(self, NM(3876), SITE(191351)); invoke(t284327, NM(3870), SITE(191352), nullptr, uint32_t(0)); }); Value v_116614 = ({ Value t284329; t284329 = ({ const Value t284330 = get(self, NM(3876), SITE(191353)); const Value t284331 = get(t284330, NM(3869), SITE(191354)); if (t284331.none()) goto L284328; call(t284331, t284330, nullptr, uint32_t(0)); }); L284328: t284329; }); Value k_116615 = get(self, NM(1316), SITE(191355));
if (!truthy(v_116614)) {
return undefined;
}
(void)({ const Value t284332 = t_116613; invoke(t284332, NM(137), SITE(191356), nullptr, uint32_t(0)); });
(void)({ const bool t284333 = true; set(k_116615, NM(544), Value(t284333), SITE(191357)); t284333; });
(void)({ const Value t284334 = v_116614; ({ const Value t284335[] = {({ const Value t284339 = ({ Value t284337; t284337 = ({ const Value t284338 = get(run9_116612, NM(1145), SITE(191358)); if (t284338.none()) goto L284336; get(t284338, NM(1903), SITE(191359)); }); L284336: t284337; }); truthy(t284339) ? t284339 : null; })}; invoke(t284334, NM(1903), SITE(191360), t284335, uint32_t(1)); }); });
(void)({ const bool t284340 = !!truthy(get(run9_116612, NM(2369), SITE(191361))); set(v_116614, NM(2369), Value(t284340), SITE(191362)); t284340; });
(void)({ const Value t284342 = ({ const Value t284341 = get(run9_116612, NM(425), SITE(191363)); truthy(t284341) ? t284341 : TX(2); }); set(v_116614, NM(425), t284342, SITE(191364)); t284342; });
(void)({ const Value t284343 = t_116613; ({ const Value t284344[] = {({ Obj* t284345 = object(3); copyInto(t284345, get(run9_116612, NM(544), SITE(191365))); t284345->put(NM(4), Value(3.0)); t284345->put(NM(104), ({ const Value t284346 = self; ({ const Value t284347[] = {({ Value t284349; t284349 = ({ const Value t284350 = get(run9_116612, NM(1145), SITE(191366)); if (t284350.none()) goto L284348; get(t284350, NM(104), SITE(191367)); }); L284348: t284349; })}; invoke(t284346, NM(428), SITE(191368), t284347, uint32_t(1)); }); })); Value{t284345}; })}; invoke(t284343, NM(2599), SITE(191369), t284344, uint32_t(1)); }); });
if (!truthy(({ Value t284352; t284352 = ({ const Value t284353 = get(run9_116612, NM(544), SITE(191370)); if (t284353.none()) goto L284351; get(t284353, NM(4), SITE(191371)); }); L284351: t284352; }))) {
return undefined;
}
Value warm16_116616 = get(({ const Value t284354 = get(t_116613, NM(515), SITE(191372)); ({ const Value t284355[] = {get(t_116613, NM(1912), SITE(191373)), Value(14.0)}; invoke(t284354, NM(81), SITE(191374), t284355, uint32_t(2)); }); }), NM(608), SITE(191375)); Value w_116617 = ((equal(get(get(run9_116612, NM(544), SITE(191378)), NM(4), SITE(191379)), TX(3551)) && !less(warm16_116616, Value(16.0), 1)) ? TX(3547) : get(get(run9_116612, NM(544), SITE(191376)), NM(4), SITE(191377))); Value n3_116618 = ({ const Value t284356 = G.WEATHERS_2361; ({ const Value t284357[] = {w_116617}; invoke(t284356, NM(229), SITE(191380), t284357, uint32_t(1)); }); });
if (less(n3_116618, Value(0.0), 3)) {
{
(void)({ const Value t284358 = t_116613; ({ const Value t284359[] = {TX(14686), n3_116618}; invoke(t284358, NM(691), SITE(191381), t284359, uint32_t(2)); }); });
(void)({ const Value t284360 = get(t_116613, NM(2475), SITE(191382)); ({ const Value t284361[] = {n3_116618, Value(true)}; invoke(t284360, NM(691), SITE(191383), t284361, uint32_t(2)); }); });
}
}
return undefined;
}
// function 177851
Value w21137(const Call& c) { (void)c;   const Value c2_116779 = c.fn->held_()[0];  Value p_116780 = c[0]; 
return ({ Value t284869 = get(c2_116779, NM(103), SITE(192047)); f6025(p_116780, Value(1.3), Value(0.95), t284869, get(c2_116779, NM(174), SITE(192048)), TX(3123)); });
}
// function 178016
Value w21180(const Call& c) { (void)c;   const Value q2_116866 = c.fn->held_()[0]; const Value x_116858 = c.fn->held_()[1]; const Value v_116862 = c.fn->held_()[2]; const Value sc_116861 = c.fn->held_()[3]; const Value k_116863 = c.fn->held_()[4];  Value p_116867 = c[0]; Value n3_116868 = c[1]; 
return ({ const Value t285122 = ({ const Value t285115 = n3_116868; !truthy(t285115) ? t285115 : Value(less(n3_116868, Value((num(lengthOf(q2_116866, SITE(192343))) - 1.0)), 0)); }); !truthy(t285122) ? t285122 : ({ const Value t285116 = x_116858; ({ const Value t285117[] = {({ const Value t285118 = v_116862; ({ const Value t285119[] = {({ Value t285120 = element(p_116867, 0.0); add(t285120, get(sc_116861, NM(321), SITE(192344))); })}; invoke(t285118, NM(481), SITE(192345), t285119, uint32_t(1)); }); }), Value(({ Value t285121 = get(v_116862, NM(8), SITE(192346)); (num(t285121) - ((num(element(p_116867, 1.0)) - 0.035) * num(k_116863))); }))}; invoke(t285116, NM(276), SITE(192347), t285117, uint32_t(2)); }); }); });
}
// css10 179243
Value w21335(const Call& c) { (void)c;     Value c2_117256 = c[0]; Value t286084 = c[1]; if (t286084.undef()) t286084 = Value(1.0); Value a2_117257 = t286084; 
return glue({TX(218), element(c2_117256, 0.0), TX(1), element(c2_117256, 1.0), TX(1), element(c2_117256, 2.0), TX(1), a2_117257, TX(22)});
}
// function 179294
Value w21336(const Call& c) { (void)c;     Value c2_117258 = c[0]; 
return ({ const Value t286085 = c2_117258; ({ const Value t286086[] = {TX(4252), Value(function(w21337, "", 1, {c2_117258}, 2))}; invoke(t286085, NM(2445), SITE(193048), t286086, uint32_t(2)); }); });
}
// function 180180
Value w21501(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117553 = c.fn->held_()[0]; const Value P15_117555 = c.fn->held_()[1]; const double L5_117558 = num(c.fn->held_()[2]); const double u_117554 = num(c.fn->held_()[3]);  Value p_117561 = c[0]; 
return ({ const Value t286836 = p_117561; ({ const Value t286837[] = {({ Value t286838 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t286838, Jmod(std::floor((num(get(c2_117553, NM(174), SITE(193662))) / 27.0)), 5.0)); }), ({ const Value t286839[] = {Value((num(get(P15_117555, NM(12), SITE(193663))) - 2.6)), add(add(get(P15_117555, NM(12), SITE(193664)), Value(L5_117558)), Value(1.0)), Value(u_117554)}; call(G.mix22_6170, undefined, t286839, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1873), {Value(0.0), Value(1.0), Value((u_117554 * 60.0))})}; invoke(t286836, NM(1146), SITE(193665), t286837, uint32_t(5)); }); });
}
// function 180233
Value w21510(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117577 = c.fn->held_()[0];  Value p_117592 = c[0]; 
(void)({ const Value t286923 = p_117592; ({ const Value t286924[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(315), G.INK12_6171, Value(0.01)}; invoke(t286923, NM(61), SITE(193738), t286924, uint32_t(7)); }); });
(void)({ const Value t286925 = p_117592; ({ const Value t286926[] = {Value(toStr(get(get(c2_117577, NM(103), SITE(193739)), NM(1868), SITE(193740)))), Value(0.35), Value(0.1), Value(0.2), TX(16992), TX(11), Value(600.0)}; invoke(t286925, NM(174), SITE(193741), t286926, uint32_t(7)); }); });
return undefined;
}
// function 180247
Value w21513(const Call& c) { (void)c;     Value c2_117600 = c[0]; 
const Value t286939 = c2_117600; needObject(t286939); Value P15_117601 = get(t286939, NM(892), SITE(193760)); double u_117602 = Jmod(num(get(c2_117600, NM(174), SITE(193761))), 31.0);
if (((u_117602 > 14.0) || equal(get(P15_117601, NM(1145), SITE(193762)), TX(3638)))) {
return undefined;
}
Value a2_117603 = add(get(P15_117601, NM(2343), SITE(193763)), Value(0.3)); double y_117604 = (truthy(({ const bool t286940 = equal(get(P15_117601, NM(1145), SITE(193764)), TX(3336)); t286940 ? Value(t286940) : get(get(get(c2_117600, NM(892), SITE(193765)), NM(81), SITE(193766)), NM(2469), SITE(193767)); })) ? 2.42 : 2.78); double fly3_117605 = ((u_117602 > 11.0) ? ((u_117602 - 11.0) / 3.0) : 0.0); double hop2_117606 = (std::floor((u_117602 / 2.4)) * 0.09);
(void)({ const Value t286941 = get(c2_117600, NM(124), SITE(193768)); ({ const Value t286942[] = {({ const Value t286943 = c2_117600; ({ const Value t286944[] = {add(add((truthy(get(get(get(c2_117600, NM(892), SITE(193770)), NM(81), SITE(193771)), NM(2469), SITE(193772))) ? a2_117603 : add(get(P15_117601, NM(186), SITE(193769)), Value(0.4))), Value(hop2_117606)), Value((fly3_117605 * 1.6)))}; invoke(t286943, NM(481), SITE(193773), t286944, uint32_t(1)); }); }), Value(({ Value t286945 = get(get(c2_117600, NM(806), SITE(193774)), NM(456), SITE(193775)); (num(t286945) - ((y_117604 + (fly3_117605 * 1.6)) * num(get(get(c2_117600, NM(806), SITE(193776)), NM(152), SITE(193777))))); })), Value(function(w21514, "", 1, {Value(fly3_117605), c2_117600}, 2))}; invoke(t286941, NM(81), SITE(193778), t286942, uint32_t(3)); }); });
return undefined;
}
// overall 180540
Value w21561(const Call& c) { (void)c;     Value p_117723 = c[0]; Value s2_117724 = c[1]; 
(void)({ const Value t287365 = p_117723; ({ const Value t287366[] = {Value(0.28), Value(1.06), Value(0.02), TX(1903)}; invoke(t287365, NM(171), SITE(194039), t287366, uint32_t(4)); }); });
Value c2_117725 = (equal(get(s2_117724, NM(896), SITE(194041)), Value(2.0)) ? TX(4219) : (truthy(get(s2_117724, NM(896), SITE(194040))) ? TX(17072) : TX(4143))); Value e_117726 = (equal(get(s2_117724, NM(896), SITE(194043)), Value(2.0)) ? TX(4485) : (truthy(get(s2_117724, NM(896), SITE(194042))) ? TX(1867) : TX(2720)));
(void)({ const Value t287367 = p_117723; ({ const Value t287368[] = {TX(17073), ({ const Value t287369 = p_117723; ({ const Value t287370[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(17074)}), listed({Value(0.4), c2_117725}), listed({Value(1.0), TX(17075)})}; invoke(t287369, NM(127), SITE(194044), t287370, uint32_t(7)); }); })}; invoke(t287367, NM(473), SITE(194045), t287368, uint32_t(2)); }); });
(void)({ const Value t287371 = p_117723; ({ const Value t287372[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_117726, Value(0.01)}; invoke(t287371, NM(117), SITE(194046), t287372, uint32_t(3)); }); });
for (Walk t287373(listed({Value(0.12), Value(0.44)})); t287373.next();) { Value a2_117727 = t287373.now();
(void)({ const Value t287374 = p_117723; ({ const Value t287375[] = {listed({listed({a2_117727, Value(0.94)}), listed({Value((num(a2_117727) - (less(a2_117727, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_117726, Value(0.018)}; invoke(t287374, NM(117), SITE(194047), t287375, uint32_t(3)); }); });
}
if (equal(get(s2_117724, NM(896), SITE(194048)), Value(2.0))) {
(void)({ const Value t287376 = p_117723; ({ const Value t287377[] = {TX(17076), Value(0.19), Value(0.82), Value(0.045), e_117726}; invoke(t287376, NM(174), SITE(194049), t287377, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_117724, NM(896), SITE(194050)))) {
{
(void)({ const Value t287378 = p_117723; ({ const Value t287379[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2644), Value(0.0)}; invoke(t287378, NM(61), SITE(194051), t287379, uint32_t(6)); }); });
(void)({ const Value t287380 = p_117723; ({ const Value t287381[] = {TX(4751), Value(0.365), Value(0.762), Value(0.03), TX(4135)}; invoke(t287380, NM(174), SITE(194052), t287381, uint32_t(5)); }); });
}
}
}
return undefined;
}
// rest4 181128
Value w21610(const Call& c) { (void)c;      
return Value(0.0);
}
// function 181209
Value w21634(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117910 = c[0]; 
const Value t287868 = c2_117910; needObject(t287868); Value P15_117911 = get(t287868, NM(892), SITE(194433)); Value G23_117912 = get(t287868, NM(678), SITE(194434)); Value x_117913 = add(get(P15_117911, NM(117), SITE(194435)), Value(0.16)); Value w_117914 = ({ const Value t287869[] = {TX(3155), get(P15_117911, NM(690), SITE(194436))}; construct(G.Way2_6083, t287869, uint32_t(2)); });
(void)({ const Value t287872 = ({ const Value t287870 = w_117914; ({ const Value t287871[] = {Value((num(x_117913) - 0.4)), Value(1.0)}; invoke(t287870, NM(1136), SITE(194437), t287871, uint32_t(2)); }); }); ({ const Value t287873[] = {Value(1.0)}; invoke(t287872, NM(169), SITE(194438), t287873, uint32_t(1)); }); });
Value t0_117915 = get(w_117914, NM(174), SITE(194439));
(void)({ const Value t287880 = ({ const Value t287878 = ({ const Value t287876 = ({ const Value t287874 = w_117914; ({ const Value t287875[] = {TX(1324), Value(9.6), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.04)})})}; invoke(t287874, NM(1140), SITE(194440), t287875, uint32_t(3)); }); }); ({ const Value t287877[] = {TX(1182), Value(2.0)}; invoke(t287876, NM(1140), SITE(194441), t287877, uint32_t(2)); }); }); ({ const Value t287879[] = {get(P15_117911, NM(690), SITE(194442)), Value(1.0)}; invoke(t287878, NM(1136), SITE(194443), t287879, uint32_t(2)); }); }); invoke(t287880, NM(101), SITE(194444), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117914, NM(174), SITE(194445)), Value(array()), Value(array()), Value(function(w21635, "at", 1, {w_117914, t0_117915, x_117913}, 2))});
}
// function 183967
Value w21989(const Call& c) { (void)c;   const Value b_118851 = c.fn->held_()[0];  Value v_118853 = c[0]; Value i_118854 = c[1]; 
return ({ const Value t290184 = ({ const Value t290182 = b_118851; ({ const Value t290183[] = {i_118854}; invoke(t290182, NM(4164), SITE(196070), t290183, uint32_t(1)); }); }); ({ const Value t290185[] = {v_118853}; invoke(t290184, NM(76), SITE(196071), t290185, uint32_t(1)); }); });
}
// lim8 184025
Value w21995(const Call& c) { (void)c;     Value v_118860 = c[0]; Value t290204 = c[1]; if (t290204.undef()) t290204 = Value(0.0); Value a2_118861 = t290204; Value t290205 = c[2]; if (t290205.undef()) t290205 = Value(1.0); Value b_118862 = t290205; 
return (less(v_118860, a2_118861, 0) ? a2_118861 : (less(v_118860, b_118862, 1) ? b_118862 : v_118860));
}
// label 185198
Value w22189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_119415 = !!truthy(get(get(self, NM(606), SITE(198061)), NM(563), SITE(198062)));
(void)({ const Value t292209 = get(get(self, NM(488), SITE(198063)), NM(18), SITE(198064)); ({ const Value t292210[] = {TX(17358), Value(!!run9_119415)}; invoke(t292209, NM(19), SITE(198065), t292210, uint32_t(2)); }); });
(void)({ const Value t292211 = get(self, NM(4458), SITE(198066)); ({ const Value t292212[] = {TX(64), (run9_119415 ? TX(17359) : glue({({ const Value t292214 = ({ Value t292213 = G.ROOM17_6371; element(t292213, get(get(self, NM(606), SITE(198067)), NM(647), SITE(198068))); }); truthy(t292214) ? t292214 : TX(17360); }), TX(17361)}))}; invoke(t292211, NM(106), SITE(198069), t292212, uint32_t(2)); }); });
return undefined;
}
// st3 185991
Value w22309(const Call& c) { Globals& G = *now_; (void)c;     Value t_119698 = c[0]; Value a2_119699 = c[1]; Value b_119700 = c[2]; 
return ({ const Value t292913[] = {Value(({ double t292914 = (num(t_119698) - num(a2_119699)); (t292914 / (num(b_119700) - num(a2_119699))); }))}; call(G.ease28_6441, undefined, t292913, uint32_t(1)); });
}
// function 186758
Value w22420(const Call& c) { (void)c;   const Value a2_120187 = c.fn->held_()[0]; const Value n3_120193 = c.fn->held_()[1]; const Value z_120189 = c.fn->held_()[2]; const Value b_120188 = c.fn->held_()[3];  Value q2_120194 = c[0]; 
return ({ const Value t294034 = q2_120194; !truthy(t294034) ? t294034 : listed({({ Value t294032 = add(a2_120187, Value((({ double t294031 = ({ Value t294030 = ({ double t294029 = (num(n3_120193) * 0.74); add(Value(t294029), element(q2_120194, 0.0)); }); (num(t294030) - (less(n3_120193, Value(1.0), 1) ? 0.22 : 0.0)); }); (t294031 - (less(n3_120193, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_120189)))); add(t294032, Value(((num(element(q2_120194, 1.0)) * num(z_120189)) * 0.18))); }), add(b_120188, Value((num(({ Value t294033 = element(q2_120194, 1.0); add(t294033, Value((0.05 * std::sin((num(n3_120193) * 3.0))))); })) * num(z_120189))))}); });
}
// function 187508
Value w22490(const Call& c) { Globals& G = *now_; (void)c;     Value p_120577 = c[0]; 
(void)({ const Value t295192 = p_120577; ({ const Value t295193[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6493, G.INK18_6494, Value(0.0052)}; invoke(t295192, NM(275), SITE(200373), t295193, uint32_t(7)); }); });
(void)({ const Value t295194 = p_120577; ({ const Value t295195[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6493, TX(2780), Value(0.003)}; invoke(t295194, NM(275), SITE(200374), t295195, uint32_t(7)); }); });
(void)({ const Value t295196 = p_120577; ({ const Value t295197[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(12100), Value(0.005)}; invoke(t295196, NM(117), SITE(200375), t295197, uint32_t(3)); }); });
return undefined;
}
// count 187928
Value w22560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_120799 = c[0]; 
Value v_120800 = (truthy(get(self, NM(1141), SITE(200708))) ? element(({ const Value t295682[] = {get(get(self, NM(892), SITE(200703)), NM(2350), SITE(200704)), get(self, NM(174), SITE(200705))}; call(G.last2_6540, undefined, t295682, uint32_t(2)); }), 1.0) : get(get(self, NM(473), SITE(200706)), NM(219), SITE(200707)));
if (truthy(({ const Value t295684 = ({ const Value t295683 = fresh5_120799; truthy(t295683) ? t295683 : Value(!equal(v_120800, get(self, NM(2251), SITE(200709)))); }); truthy(t295684) ? t295684 : Value(!truthy(get(self, NM(1141), SITE(200710)))); }))) {
(void)({ Value t295686; t295686 = ({ const Value t295687 = get(self, NM(3876), SITE(200711)); const Value t295688 = get(t295687, NM(1973), SITE(200712)); if (t295688.none()) goto L295685; ({ const Value t295689[] = {({ const Value t295690 = v_120800; set(self, NM(2251), t295690, SITE(200713)); t295690; })}; call(t295688, t295687, t295689, uint32_t(1)); }); }); L295685: t295686; });
}
return undefined;
}
// splash 188542
Value w22642(const Call& c) { (void)c;     Value p_121161 = c[0]; Value t_121162 = c[1]; Value w_121163 = c[2]; Value n3_121164 = c[3]; Value t296579 = c[4]; if (t296579.undef()) t296579 = Value(5.0); Value seed2_121165 = t296579; 
{ double i_121166 = 0.0;
for (; less(Value(i_121166), n3_121164, 0); (i_121166 = (i_121166 + 1.0))) {
{
const Value t296581 = listOf(f380(t_121162, Value(2.1), Value(i_121166), seed2_121165)); Value u_121167 = element(t296581, 0.0); Value r4_121168 = element(t296581, 1.0);
(void)({ const Value t296582 = p_121161; ({ const Value t296583[] = {Value((num(({ const Value t296584[] = {Value(1.0)}; call(r4_121168, undefined, t296584, uint32_t(1)); })) * num(w_121163))), Value(((-0.02) - (0.24 * num(({ const Value t296585[] = {Value(2.0)}; call(r4_121168, undefined, t296585, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_121167)))), Value((0.004 + (0.012 * num(u_121167)))), Value(0.0), glue({TX(17838), Value((0.42 * (1.0 - num(u_121167)))), TX(22)}), Value(0.006)}; invoke(t296582, NM(472), SITE(201302), t296583, uint32_t(7)); }); });
}
} }
return undefined;
}
// torch 189315
Value w22763(const Call& c) { Globals& G = *now_; (void)c;     Value t_121548 = c[0]; 
Value w_121549 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_121550 = 0.0;
while ((({ double t297546 = i_121550; (t297546 < (num(lengthOf(w_121549, SITE(201692))) - 2.0)); }) && less(element(element(w_121549, (i_121550 + 1.0)), 0.0), t_121548, 2))) {
(i_121550 = (i_121550 + 1.0));
}
Value u_121551 = ({ const Value t297547[] = {t_121548, element(element(w_121549, i_121550), 0.0), element(element(w_121549, (i_121550 + 1.0)), 0.0)}; call(G.st5_6524, undefined, t297547, uint32_t(3)); }); Value x_121552 = ({ const Value t297548[] = {element(element(w_121549, i_121550), 1.0), element(element(w_121549, (i_121550 + 1.0)), 1.0), u_121551}; call(G.mix37_6569, undefined, t297548, uint32_t(3)); }); Value y_121553 = ({ const Value t297549[] = {element(element(w_121549, i_121550), 2.0), element(element(w_121549, (i_121550 + 1.0)), 2.0), u_121551}; call(G.mix37_6569, undefined, t297549, uint32_t(3)); }); double k_121554 = (less(t_121548, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t297550[] = {t_121548, Value(7.4), Value(8.3)}; call(G.st5_6524, undefined, t297550, uint32_t(3)); })))) : 1.0);
return listed({listed({x_121552, y_121553, Value((0.95 * k_121554)), Value((0.62 * k_121554)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_121552, y_121553, Value((0.5 * k_121554)), Value((0.34 * k_121554)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// school 189508
Value w22796(const Call& c) { (void)c;     Value q2_121630 = c[0]; 
return made(SHAPE(3120), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(18019), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14506), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(1392), Value((-13.0)), Value(0.6)})}), Value(function(w22797, "back", 3, {}, 2)), Value(function(w22799, "live", 2, {}, 2))});
}
// pick5 189829
Value w22848(const Call& c) { (void)c;     Value d_121768 = c[0]; 
return (equal(get(d_121768, NM(152), SITE(201944)), TX(3040)) ? add(TX(3040), ({ const Value t298262 = get(d_121768, NM(762), SITE(201942)); truthy(t298262) ? t298262 : TX(622); })) : get(d_121768, NM(152), SITE(201943)));
}
// now 189848
Value w22855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_121781 = get(get(self, NM(679), SITE(201968)), NM(101), SITE(201969)); Value u_121782 = ({ const Value t298293[] = {Value(((num(get(self, NM(174), SITE(201970))) - num(e_121781)) + 0.5))}; call(G.clamp64_6568, undefined, t298293, uint32_t(1)); });
return (({ Value t298295 = get(self, NM(174), SITE(201972)); less(t298295, Value((num(e_121781) - 0.5)), 0); }) ? get(self, NM(174), SITE(201971)) : Value(({ Value t298294 = add(Value((num(e_121781) - 0.5)), u_121782); (num(t298294) - ((num(u_121782) * num(u_121782)) / 2.0)); })));
}
// mickrain 190826
Value w22991(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299384[] = {Value(true)}; call(G.SHED_6654, undefined, t299384, uint32_t(1)); });
}
// function 190896
Value w23003(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122256 = c[0]; 
(void)({ const Value t299518 = p2_122256; ({ const Value t299519[] = {TX(18318), TX(18319)}; invoke(t299518, NM(473), SITE(202608), t299519, uint32_t(2)); }); });
(void)({ const Value t299520 = p2_122256; ({ const Value t299521[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(18319), Value(0.03)}; invoke(t299520, NM(117), SITE(202609), t299521, uint32_t(3)); }); });
(void)({ const Value t299522 = p2_122256; ({ const Value t299523[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_6622, Value(0.014)}; invoke(t299522, NM(275), SITE(202610), t299523, uint32_t(7)); }); });
return undefined;
}
// function 190962
Value w23012(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122282 = c[0]; 
(void)({ const Value t299593 = p3_122282; ({ const Value t299594[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4354)}; invoke(t299593, NM(124), SITE(202641), t299594, uint32_t(2)); }); });
for (Walk t299595(listed({Value((-0.07)), Value(0.07)})); t299595.next();) { Value a3_122283 = t299595.now();
(void)({ const Value t299596 = p3_122282; ({ const Value t299597[] = {a3_122283, Value(0.018), Value(0.008), TX(1843), Value(0.0)}; invoke(t299596, NM(171), SITE(202642), t299597, uint32_t(5)); }); });
}
(void)({ const Value t299598 = p3_122282; ({ const Value t299599[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17852), G.INK22_6622, Value(0.015)}; invoke(t299598, NM(61), SITE(202643), t299599, uint32_t(7)); }); });
(void)({ const Value t299600 = p3_122282; ({ const Value t299601[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1867)}; invoke(t299600, NM(61), SITE(202644), t299601, uint32_t(5)); }); });
return undefined;
}
// back 191108
Value w23039(const Call& c) { Globals& G = *now_; (void)c;     Value p_122344 = c[0]; Value w_122345 = c[1]; Value h4_122346 = c[2]; Value q2_122347 = c[3]; 
(void)({ const Value t299769[] = {p_122344, Value((-0.1)), add(w_122345, Value(0.2)), add(h4_122346, Value(0.2)), TX(17583)}; call(G.block7_6589, undefined, t299769, uint32_t(5)); });
(void)({ const Value t299770 = p_122344; ({ const Value t299771[] = {Value((-0.1)), Value((-2.0)), add(w_122345, Value(0.2)), Value(2.0), ({ const Value t299772 = p_122344; ({ const Value t299773[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18366)}), listed({Value(1.0), TX(18367)})}; invoke(t299772, NM(127), SITE(202706), t299773, uint32_t(6)); }); }), Value(0.0)}; invoke(t299770, NM(61), SITE(202707), t299771, uint32_t(6)); }); });
(void)({ const Value t299774 = p_122344; ({ const Value t299775[] = {Value(2.35), Value(1.35), Value(function(w23040, "", 1, {}, 2))}; invoke(t299774, NM(638), SITE(202708), t299775, uint32_t(3)); }); });
(void)({ const Value t299776 = p_122344; ({ const Value t299777[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t299778 = p_122344; ({ const Value t299779[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(18338)}), listed({Value(1.0), TX(18337)})}; invoke(t299778, NM(127), SITE(202709), t299779, uint32_t(6)); }); }), TX(18155), Value(0.0), Value(0.06)}; invoke(t299776, NM(61), SITE(202710), t299777, uint32_t(8)); }); });
(void)({ const Value t299780 = p_122344; ({ const Value t299781[] = {Value(0.22), Value(0.0), Value(function(w23041, "", 1, {}, 2))}; invoke(t299780, NM(638), SITE(202711), t299781, uint32_t(3)); }); });
if (truthy(get(q2_122347, NM(1077), SITE(202712)))) {
(void)({ const Value t299782[] = {p_122344, get(q2_122347, NM(1077), SITE(202713)), Value(4.4), Value(1.0)}; call(G.auto_6581, undefined, t299782, uint32_t(4)); });
}
return undefined;
}
// function 191280
Value w23066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122412 = c[0]; 
return ({ const Value t300008[] = {p2_122412, Value(2.0)}; call(G.lying_2438, undefined, t300008, uint32_t(2)); });
}
// helmet2 191526
Value w23099(const Call& c) { (void)c;     Value p_122516 = c[0]; Value a2_122517 = c[1]; Value b_122518 = c[2]; Value s2_122519 = c[3]; Value t_122520 = c[4]; Value wet7_122521 = c[5]; 
return ({ const Value t300272 = p_122516; ({ const Value t300273[] = {a2_122517, b_122518, Value(function(w23100, "", 1, {wet7_122521, t_122520}, 2)), Value(0.0), s2_122519}; invoke(t300272, NM(638), SITE(202941), t300273, uint32_t(5)); }); });
}
// live 192254
Value w23258(const Call& c) { Globals& G = *now_; (void)c;     Value p_123017 = c[0]; Value t_123018 = c[1]; Value q3_123019 = c[2]; 
double y_123020 = (num(get(q3_123019, NM(552), SITE(203492))) * 0.47); double r4_123021 = Jmin(0.42, (num(get(q3_123019, NM(552), SITE(203493))) * 0.4));
(void)({ const Value t301455 = p_123017; ({ const Value t301456[] = {Value(0.82), Value((y_123020 - 0.02)), Value((r4_123021 * 1.02)), TX(18629), Value(0.0)}; invoke(t301455, NM(171), SITE(203494), t301456, uint32_t(5)); }); });
(void)({ const Value t301457[] = {p_123017, Value(0.8), Value(y_123020), Value(r4_123021), Value(10.0), Value(0.0), made(SHAPE(2927), {(truthy(get(q3_123019, NM(757), SITE(203495))) ? Value(5.0) : t_123018)})}; call(G.clockface_6641, undefined, t301457, uint32_t(7)); });
(void)({ const Value t301458 = p_123017; ({ const Value t301459[] = {TX(13865), Value(0.8), Value((y_123020 - (r4_123021 * 0.42))), Value((r4_123021 * 0.16)), TX(18151), TX(11), Value(500.0)}; invoke(t301458, NM(174), SITE(203496), t301459, uint32_t(7)); }); });
(void)({ const Value t301460[] = {p_123017, t_123018, Value(1.24), Value((y_123020 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_6619, undefined, t301460, uint32_t(6)); });
(void)({ const Value t301461[] = {p_123017, Value(((num(t_123018) * 0.8) + 5.0)), Value(0.42), Value((y_123020 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_6619, undefined, t301461, uint32_t(6)); });
return undefined;
}
// live 192280
Value w23268(const Call& c) { Globals& G = *now_; (void)c;     Value p_123046 = c[0]; Value t_123047 = c[1]; Value q3_123048 = c[2]; 
double y_123049 = (num(get(q3_123048, NM(552), SITE(203517))) / 2.0);
(void)({ const Value t301501 = p_123046; ({ const Value t301502[] = {Value(0.28), Value(y_123049), Value(function(w23269, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t301503[] = {Value((num(t_123047) * 0.8))}; call(G.sin12_6625, undefined, t301503, uint32_t(1)); })))))}; invoke(t301501, NM(638), SITE(203518), t301502, uint32_t(4)); }); });
(void)f6788(p_123046, TX(5017), Value(0.06), Value((y_123049 - 0.1)), Value(0.35), 0.85, get(G.CUFF_6675, NM(2230), SITE(203519)));
(void)f6788(p_123046, TX(5017), Value(0.5), Value((y_123049 - 0.08)), Value(0.3), 0.85, ({ Obj* t301504 = object(2); copyInto(t301504, get(G.CUFF_6675, NM(2230), SITE(203520))); t301504->put(NM(370), Value((-1.0))); Value{t301504}; }));
return undefined;
}
// draw 192457
Value w23296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(203732)))) {
(void)({ const Value t301763 = self; invoke(t301763, NM(4472), SITE(203733), nullptr, uint32_t(0)); });
}
Value E2_123139 = get(self, NM(679), SITE(203734)); Value x_123140 = get(self, NM(7), SITE(203735)); Value t_123141 = get(self, NM(174), SITE(203736)); Value p_123142 = ({ const Value t301764[] = {x_123140, get(self, NM(1424), SITE(203737))}; construct(G.Pen9_6620, t301764, uint32_t(2)); }); Value at19_123143 = Value(function(w23297, "at19", 1, {p_123142, self}, 2));
(void)({ const Value t301765 = x_123140; ({ const Value t301766[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t301765, NM(118), SITE(203738), t301766, uint32_t(6)); }); });
(void)({ const Value t301767 = TX(493); set(x_123140, NM(468), t301767, SITE(203739)); t301767; });
(void)({ const double t301768 = 1.0; set(x_123140, NM(30), Value(t301768), SITE(203740)); t301768; });
(void)({ const Value t301769 = x_123140; ({ const Value t301770[] = {get(self, NM(456), SITE(203741)), Value(0.0), Value(0.0)}; invoke(t301769, NM(47), SITE(203742), t301770, uint32_t(3)); }); });
(void)({ const Value t301771[] = {Value(function(w23298, "", 1, {E2_123139, t_123141, self}, 2))}; call(at19_123143, undefined, t301771, uint32_t(1)); });
(void)({ const Value t301772 = TX(2070); set(x_123140, NM(468), t301772, SITE(203743)); t301772; });
(void)({ const Value t301773 = x_123140; ({ const Value t301774[] = {get(self, NM(189), SITE(203744)), Value(0.0), Value(0.0)}; invoke(t301773, NM(47), SITE(203745), t301774, uint32_t(3)); }); });
(void)({ const Value t301775 = TX(493); set(x_123140, NM(468), t301775, SITE(203746)); t301775; });
if (truthy(get(E2_123139, NM(159), SITE(203747)))) {
(void)({ const Value t301776[] = {Value(function(w23299, "", 1, {E2_123139, t_123141, self}, 2))}; call(at19_123143, undefined, t301776, uint32_t(1)); });
}
return undefined;
}
// houses2 192930
Value w23382(const Call& c) { Globals& G = *now_; (void)c;     Value p_123402 = c[0]; Value a2_123403 = c[1]; Value y_123404 = c[2]; Value s2_123405 = c[3]; Value n3_123406 = c[4]; Value o_123407 = c[5]; 
{ double i_123408 = 0.0;
for (; less(Value(i_123408), n3_123406, 0); (i_123408 = (i_123408 + 1.0))) {
{
Value x_123409 = add(a2_123403, Value(((i_123408 * 0.66) * num(s2_123405)))); double h4_123410 = ((0.42 + (0.16 * num(({ const Value t302570[] = {Value(61.0), Value(i_123408)}; call(G.hash_268, undefined, t302570, uint32_t(2)); })))) * num(s2_123405)); Value c2_123411 = ({ Value t302571 = listed({TX(18759), TX(18760), TX(18761)}); element(t302571, Jmod(i_123408, 3.0)); });
(void)({ const Value t302572 = p_123402; ({ const Value t302573[] = {x_123409, y_123404, Value((0.6 * num(s2_123405))), Value(h4_123410), c2_123411, TX(18762), Value(0.01)}; invoke(t302572, NM(61), SITE(204549), t302573, uint32_t(7)); }); });
(void)({ const Value t302574 = p_123402; ({ const Value t302575[] = {listed({listed({Value((num(x_123409) - (0.05 * num(s2_123405)))), add(y_123404, Value(h4_123410))}), listed({add(x_123409, Value((0.65 * num(s2_123405)))), add(y_123404, Value(h4_123410))}), listed({add(x_123409, Value((0.3 * num(s2_123405)))), ({ Value t302576 = add(y_123404, Value(h4_123410)); add(t302576, Value((0.34 * num(s2_123405)))); })})}), ({ const Value t302577 = get(o_123407, NM(491), SITE(204550)); truthy(t302577) ? t302577 : TX(18763); }), TX(18764), Value(0.01)}; invoke(t302574, NM(124), SITE(204551), t302575, uint32_t(4)); }); });
for (Walk t302578(listed({Value(0.1), Value(0.36)})); t302578.next();) { Value q2_123412 = t302578.now();
(void)({ const Value t302579 = p_123402; ({ const Value t302580[] = {add(x_123409, Value((num(q2_123412) * num(s2_123405)))), add(y_123404, Value((h4_123410 * 0.42))), Value((0.12 * num(s2_123405))), Value((0.15 * num(s2_123405))), (equal(get(o_123407, NM(633), SITE(204552)), Value(6.0)) ? TX(18765) : TX(18766)), Value(0.0)}; invoke(t302579, NM(61), SITE(204553), t302580, uint32_t(6)); }); });
}
if (truthy(get(o_123407, NM(4492), SITE(204554)))) {
{
(void)({ const Value t302581 = p_123402; ({ const Value t302582[] = {listed({listed({x_123409, add(y_123404, Value((h4_123410 * 0.78)))}), listed({add(x_123409, Value((0.6 * num(s2_123405)))), add(y_123404, Value((h4_123410 * 0.78)))})}), TX(18767), Value((0.022 * num(s2_123405)))}; invoke(t302581, NM(117), SITE(204555), t302582, uint32_t(3)); }); });
(void)({ const Value t302583 = p_123402; ({ const Value t302584[] = {listed({listed({add(x_123409, Value((0.3 * num(s2_123405)))), y_123404}), listed({add(x_123409, Value((0.3 * num(s2_123405)))), add(y_123404, Value(h4_123410))})}), TX(18767), Value((0.022 * num(s2_123405)))}; invoke(t302583, NM(117), SITE(204556), t302584, uint32_t(3)); }); });
(void)({ const Value t302585 = p_123402; ({ const Value t302586[] = {listed({listed({add(x_123409, Value(0.02)), add(y_123404, Value(0.02))}), listed({add(x_123409, Value((0.3 * num(s2_123405)))), add(y_123404, Value((h4_123410 * 0.78)))})}), TX(18767), Value((0.016 * num(s2_123405)))}; invoke(t302585, NM(117), SITE(204557), t302586, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// florida 193090
Value w23400(const Call& c) { Globals& G = *now_; (void)c;     Value p_123494 = c[0]; 
for (Walk t302801(listed({Value((-1.0)), Value(1.0)})); t302801.next();) { Value s2_123495 = t302801.now();
(void)({ const Value t302802 = p_123494; ({ const Value t302803[] = {listed({listed({Value(((-0.2) * num(s2_123495))), Value(0.0)}), listed({Value((0.17 * num(s2_123495))), Value(0.42)})}), TX(1903), Value(0.03)}; invoke(t302802, NM(117), SITE(204638), t302803, uint32_t(3)); }); });
}
(void)({ const Value t302804 = p_123494; ({ const Value t302805[] = {Value((-0.2)), Value(0.2), Value(0.4), Value(0.04), TX(18840), G.INK23_6705, Value(0.006)}; invoke(t302804, NM(61), SITE(204639), t302805, uint32_t(7)); }); });
(void)({ const Value t302806 = p_123494; ({ const Value t302807[] = {Value((-0.22)), Value(0.42), Value(0.1), Value(0.32), TX(18840), G.INK23_6705, Value(0.006)}; invoke(t302806, NM(61), SITE(204640), t302807, uint32_t(7)); }); });
return undefined;
}
// function 193145
Value w23414(const Call& c) { Globals& G = *now_; (void)c;   Box* i_123545 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_123542 = c.fn->held_()[1]; const Value clap_123544 = c.fn->held_()[2];  Value p2_123547 = c[0]; 
(void)({ const Value t302896[] = {p2_123547, Value(0.0), Value(1.0), TX(18840)}; call(G.chair3_6720, undefined, t302896, uint32_t(4)); });
(void)({ const Value t302897[] = {p2_123547, Value(0.0), i_123545->v, ({ Obj* t302898 = object(6); t302898->put(NM(174), t_123542); t302898->put(NM(361), (truthy(clap_123544) ? TX(1432) : TX(1324))); copyInto(t302898, (truthy(clap_123544) ? made(SHAPE(1041), {made(SHAPE(1092), {Value(0.47), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.04), listed({Value(0.3), Value(((-0.12) + (0.04 * num(({ const Value t302899[] = {({ double t302900 = (num(t_123542) * 9.0); add(Value(t302900), i_123545->v); })}; call(G.sin13_6708, undefined, t302899, uint32_t(1)); })))))}), listed({Value(0.27), Value(((-0.14) - (0.04 * num(({ const Value t302901[] = {({ double t302902 = (num(t_123542) * 9.0); add(Value(t302902), i_123545->v); })}; call(G.sin13_6708, undefined, t302901, uint32_t(1)); })))))})})}) : Value(0.0))); t302898->put(NM(584), Value(0.7)); t302898->put(NM(283), TX(18853)); t302898->put(NM(152), Value(0.9)); Value{t302898}; }), Value(0.001)}; call(G.folk3_6731, undefined, t302897, uint32_t(5)); });
return undefined;
}
// held 193957
Value w23561(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123865 = c[0]; 
(void)({ const Value t303935 = ({ const Value t303933 = G.way2_6024; ({ const Value t303934[] = {get(self, NM(103), SITE(205475)), r4_123865}; invoke(t303933, NM(737), SITE(205476), t303934, uint32_t(2)); }); }); set(self, NM(103), t303935, SITE(205477)); t303935; });
(void)({ const Value t303936 = self; invoke(t303936, NM(35), SITE(205478), nullptr, uint32_t(0)); });
return undefined;
}
// function 194174
Value w23633(const Call& c) { (void)c;     Value g_124030 = c[0]; 
return get(g_124030, NM(2183), SITE(206178));
}
// function 194264
Value w23671(const Call& c) { (void)c;     Value q2_124127 = c[0]; 
return element(q2_124127, 0.0);
}
// function 194307
Value w23706(const Call& c) { (void)c;     Value a2_124194 = c[0]; Value b_124195 = c[1]; 
return Value(({ const double t305035 = ({ bool t305033 = !!truthy(get(a2_124194, NM(442), SITE(206652))); (double(t305033) - double(!!truthy(get(b_124195, NM(442), SITE(206653))))); }); truthy(t305035) ? t305035 : ({ bool t305034 = equal(element(get(b_124195, NM(1140), SITE(206654)), 0.0), TX(3140)); (double(t305034) - double(equal(element(get(a2_124194, NM(1140), SITE(206655)), 0.0), TX(3140)))); }); }));
}
// warmth 195114
Value w23792(const Call& c) { (void)c;     Value t_124331 = c[0]; 
return Value((({ Value t305696 = get(t_124331, NM(2635), SITE(207261)); less(t305696, ({ const Value t305695 = get(t_124331, NM(2636), SITE(207262)); !t305695.none() ? t305695 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t305694 = get(t_124331, NM(2635), SITE(207259)); less(t305694, ({ const Value t305693 = get(t_124331, NM(3821), SITE(207260)); !t305693.none() ? t305693 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// noBack 195912
Value w23895(const Call& c) { Globals& G = *now_; (void)c;     Value t_124452 = c[0]; 
return Value(((((!!truthy(get(G.S43_6810, NM(1905), SITE(207883))) && equal(get(G.S43_6810, NM(1230), SITE(207884)), TX(52))) && equal(get(t_124452, NM(38), SITE(207885)), Value(0.0))) && !truthy(G.back5_6972)) && !truthy(({ const bool t306333 = equal(get(t_124452, NM(1913), SITE(207886)), Value(0.0)); !t306333 ? Value(t306333) : get(({ const Value t306332[] = {get(t_124452, NM(2634), SITE(207887))}; call(G.beams2_4561, undefined, t306332, uint32_t(1)); }), NM(159), SITE(207888)); }))));
}
// function 195949
Value w23905(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6982;
}
// fixed2 196406
Value w23963(const Call& c) { Globals& G = *now_; (void)c;     Value k_124510 = c[0]; 
return ({ const Value t306675 = ({ Value t306661; t306661 = ({ const Value t306662 = G.evening2_7047; if (t306662.none()) goto L306660; ({ const Value t306663[] = {k_124510}; invoke(t306662, NM(1001), SITE(208217), t306663, uint32_t(1)); }); }); L306660: t306661; }); truthy(t306675) ? t306675 : ({ const bool t306674 = !!truthy(get(G.S43_6810, NM(654), SITE(208218))); !t306674 ? Value(t306674) : ({ const Value t306673 = ({ const Value t306664 = listed({TX(3249), TX(2639), TX(3077), TX(19315), TX(3655)}); ({ const Value t306665[] = {k_124510}; invoke(t306664, NM(443), SITE(208219), t306665, uint32_t(1)); }); }); truthy(t306673) ? t306673 : ({ const Value t306672 = ({ const Value t306666 = k_124510; ({ const Value t306667[] = {TX(19316)}; invoke(t306666, NM(201), SITE(208220), t306667, uint32_t(1)); }); }); !truthy(t306672) ? t306672 : Value(!truthy(({ const Value t306668 = G.OURS4_7023; ({ const Value t306669[] = {({ const Value t306670 = k_124510; ({ const Value t306671[] = {Value(5.0)}; invoke(t306670, NM(74), SITE(208221), t306671, uint32_t(1)); }); })}; invoke(t306668, NM(443), SITE(208222), t306669, uint32_t(1)); }); }))); }); }); }); });
}
// function 196437
Value w23985(const Call& c) { (void)c;   const Value on14_124556 = c.fn->held_()[0];  Value q2_124557 = c[0]; 
return ({ const Value t306748 = ({ const Value t306744 = global(NM(122), SITE(208253)); ({ const Value t306745[] = {q2_124557}; invoke(t306744, NM(773), SITE(208254), t306745, uint32_t(1)); }); }); !truthy(t306748) ? t306748 : ({ const Value t306746 = element(q2_124557, 1.0); ({ const Value t306747[] = {Value(function(w23986, "", 1, {on14_124556}, 2))}; invoke(t306746, NM(73), SITE(208255), t306747, uint32_t(1)); }); }); });
}
// main 196485
Value w24006(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(14359), ((equal(get(G.S43_6810, NM(545), SITE(208355)), TX(2387)) && !truthy(get(G.S43_6810, NM(654), SITE(208356)))) ? ({ const Value t306864[] = {TX(19380), ({ const Value t306865[] = {TX(19381), TX(19382), G.TABS_7123, get(G.S43_6810, NM(2589), SITE(208354))}; call(G.ask_7059, undefined, t306865, uint32_t(4)); }), TX(19383)}; call(G.group7_7062, undefined, t306864, uint32_t(3)); }) : TX(2)), (truthy(get(G.S43_6810, NM(654), SITE(208373))) ? TX(2) : ({ const Value t306866[] = {TX(19384), ({ const Value t306867[] = {TX(19385), TX(19386), G.LANDS6_5590, get(get(G.tour_7129, NM(76), SITE(208357)), NM(104), SITE(208358)), ({ Value t306868 = G.LINES7_5591; element(t306868, get(get(G.tour_7129, NM(76), SITE(208359)), NM(104), SITE(208360))); })}; call(G.ask_7059, undefined, t306867, uint32_t(5)); }), ({ const Value t306869[] = {TX(19350), TX(19387), ({ const Value t306871 = ({ Value t306870 = G.GO3_5592; element(t306870, get(get(G.tour_7129, NM(76), SITE(208361)), NM(104), SITE(208362))); }); ({ const Value t306872[] = {Value(function(w24007, "", 1, {}, 2))}; invoke(t306871, NM(16), SITE(208363), t306872, uint32_t(1)); }); }), null}; call(G.ask_7059, undefined, t306869, uint32_t(4)); }), ({ const Value t306873[] = {TX(19351), TX(19388), G.SKIES2_5595, get(get(G.tour_7129, NM(76), SITE(208364)), NM(668), SITE(208365)), glue({(truthy(({ Value t306875; t306875 = get(({ const Value t306876 = get(G.tour_7129, NM(515), SITE(208366)); if (t306876.none()) goto L306874; get(t306876, NM(104), SITE(208367)); }), NM(1079), SITE(208368)); L306874: t306875; })) ? TX(19389) : TX(19390)), TX(19391)})}; call(G.ask_7059, undefined, t306873, uint32_t(5)); }), ({ const Value t306877[] = {TX(19352), TX(19392), G.HOURS2_5593, get(get(G.tour_7129, NM(76), SITE(208369)), NM(633), SITE(208370))}; call(G.ask_7059, undefined, t306877, uint32_t(4)); }), ({ const Value t306878[] = {TX(19393), TX(19394), G.DENSITY_7104, get(get(G.tour_7129, NM(76), SITE(208371)), NM(843), SITE(208372))}; call(G.ask_7059, undefined, t306878, uint32_t(4)); })}; call(G.group7_7062, undefined, t306866, uint32_t(6)); })), ({ const Value t306879[] = {TX(19395), ({ const Value t306880[] = {TX(3249), TX(16718), ({ const Value t306881 = G.LEVELS3_4808; ({ const Value t306882[] = {Value(function(w24008, "", 1, {}, 2))}; invoke(t306881, NM(16), SITE(208374), t306882, uint32_t(1)); }); }), get(G.S43_6810, NM(677), SITE(208375))}; call(G.ask_7059, undefined, t306880, uint32_t(4)); }), ({ const Value t306883[] = {TX(19396), TX(19397), (equal(get(G.S43_6810, NM(1230), SITE(208376)), TX(52)) ? listed({listed({Value(1.0), TX(5160)}), listed({Value(2.0), TX(5161)})}) : listed({TX(5163), TX(5160), TX(5161)})), call(G.boxNow_6893, undefined, nullptr, uint32_t(0))}; call(G.ask_7059, undefined, t306883, uint32_t(4)); }), ({ const Value t306884[] = {TX(19398), TX(19399), listed({TX(19400), TX(19401)}), get(get(G.S43_6810, NM(2577), SITE(208377)), NM(2625), SITE(208378)), TX(19402)}; call(G.ask_7059, undefined, t306884, uint32_t(5)); }), ({ const Value t306885[] = {({ const Value t306886[] = {TX(19312), TX(19403), ({ Arr* t306887 = array(2); t306887->push(TX(19332)); spread(t306887, G.FEELS_7033); Value{t306887}; }), (truthy(get(get(G.S43_6810, NM(2577), SITE(208381)), NM(1237), SITE(208382))) ? add(Value(1.0), ({ const Value t306888 = get(get(G.S43_6810, NM(2577), SITE(208379)), NM(2201), SITE(208380)); truthy(t306888) ? t306888 : Value(0.0); })) : Value(0.0)), ({ const Value t306890 = ({ Value t306889 = G.TILTED_7030; element(t306889, get(G.tilt_7032, NM(754), SITE(208383))); }); truthy(t306890) ? t306890 : glue({(truthy(get(get(G.S43_6810, NM(2577), SITE(208384)), NM(2625), SITE(208385))) ? TX(19404) : TX(19405)), TX(19406)}); }), TX(19407)}; call(G.ask_7059, undefined, t306886, uint32_t(6)); })}; call(G.calLine_7057, undefined, t306885, uint32_t(1)); })}; call(G.group7_7062, undefined, t306879, uint32_t(5)); }), TX(19408), ({ const Value t306891[] = {TX(19154), ({ const Value t306892[] = {TX(19300), TX(19409), ({ Value t306893 = G.MUCH_7007; element(t306893, (equal(get(G.S43_6810, NM(1230), SITE(208390)), TX(52)) ? get(get(G.S43_6810, NM(233), SITE(208386)), NM(4530), SITE(208387)) : get(get(G.S43_6810, NM(233), SITE(208388)), NM(4531), SITE(208389)))); })}; call(G.to_7060, undefined, t306892, uint32_t(3)); }), ({ const Value t306894[] = {TX(19410), TX(19411), (truthy(get(G.pad2_7200, NM(220), SITE(208391))) ? TX(19412) : TX(2))}; call(G.to_7060, undefined, t306894, uint32_t(3)); }), ({ const Value t306895[] = {TX(4931), TX(19413), (truthy(get(G.S43_6810, NM(2551), SITE(208393))) ? add(Value(Jround((num(get(G.S43_6810, NM(2551), SITE(208392))) * 100.0))), TX(5114)) : TX(19332))}; call(G.to_7060, undefined, t306895, uint32_t(3)); }), ({ const Value t306896[] = {TX(5128), TX(19414), (truthy(({ const Value t306898 = lengthOf(({ const Value t306897[] = {get(G.S43_6810, NM(677), SITE(208394)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t306897, uint32_t(2)); }), SITE(208395)); !truthy(t306898) ? t306898 : Value(!truthy(get(G.S43_6810, NM(654), SITE(208396)))); })) ? TX(19415) : TX(2))}; call(G.to_7060, undefined, t306896, uint32_t(3)); }), ({ const Value t306899[] = {TX(4720), TX(19416), ({ const Value t306900[] = {get(get(G.drivers_5173, NM(219), SITE(208397)), NM(91), SITE(208398))}; call(G.esc3_7071, undefined, t306900, uint32_t(1)); })}; call(G.to_7060, undefined, t306899, uint32_t(3)); })}; call(G.group7_7062, undefined, t306891, uint32_t(6)); }), TX(2849)});
}
// away2 197108
Value w24141(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6810, NM(545), SITE(209229)), TX(609)) || equal(get(G.S43_6810, NM(545), SITE(209230)), TX(5101))));
}
// levelName 197309
Value w24162(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307916[] = {get(G.S43_6810, NM(677), SITE(209262)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.levelName_4810, undefined, t307916, uint32_t(2)); });
}
// wheelKey 197595
Value w24227(const Call& c) { Globals& G = *now_; (void)c;     Value k_124854 = c[0]; 
return ({ const Value t308143 = ({ const Value t308138 = ({ const Value t308137 = ({ const Value t308136 = get(G.tour_7129, NM(2540), SITE(209493)); truthy(t308136) ? t308136 : ({ const Value t308135 = ({ const Value t308134 = get(G.tour_7129, NM(2652), SITE(209494)); !truthy(t308134) ? t308134 : Value(!equal(k_124854, TX(19784))); }); !truthy(t308135) ? t308135 : Value(!equal(k_124854, TX(19785))); }); }); !truthy(t308137) ? t308137 : element(G.HANDS2_7165, k_124854); }); !truthy(t308138) ? t308138 : Value(equal(get(G.S43_6810, NM(545), SITE(209495)), TX(3063))); }); !truthy(t308143) ? t308143 : ({ const Value t308139 = G.tour_7129; ({ const Value t308140[] = {k_124854, (truthy(({ const Value t308141 = G.held5_7167; ({ const Value t308142[] = {k_124854}; invoke(t308141, NM(84), SITE(209496), t308142, uint32_t(1)); }); })) ? element(G.HANDS2_7165, k_124854) : Value(0.0))}; invoke(t308139, NM(737), SITE(209497), t308140, uint32_t(2)); }); }); });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f21, "leafwork.js:28 keep4"},
{(const void*)f63, "paint.js:109 r4"}, {(const void*)w63, "paint.js:109 r4"},
{(const void*)f71, "loads.js:42 n3"},
{(const void*)w104, "traffic.js:53 front"},
{(const void*)f107, "traffic.js:109 rlf"},
{(const void*)w159, "carlines.js:79 function"},
{(const void*)w281, "carart.js:1451 function"},
{(const void*)f328, "carart.js:1562 kits"},
{(const void*)f347, "carart.js:1605 disc2"},
{(const void*)f420, "germanykit.js:7 X"}, {(const void*)w420, "germanykit.js:7 X"},
{(const void*)w490, "germanyview.js:107 function"},
{(const void*)w644, "road.js:127 function"},
{(const void*)w664, "road.js:143 function"},
{(const void*)f693, "road.js:19 has10"},
{(const void*)w701, "road.js:27 function"},
{(const void*)f779, "road.js:231 heavens"},
{(const void*)f859, "shadows.js:28 h4"},
{(const void*)w885, "roadcars.js:72 function"},
{(const void*)f887, "roadcars.js:75 at19"},
{(const void*)w997, "figure.js:205 carton"},
{(const void*)f1173, "roadbeasts.js:42 beast"}, {(const void*)w1173, "roadbeasts.js:42 beast"},
{(const void*)w1200, "stationroom.js:78 function"},
{(const void*)w1204, "stationroom.js:81 function"},
{(const void*)w1297, "restplace.js:39 function"},
{(const void*)w1301, "restplace.js:41 function"},
{(const void*)g1351, "stationlocal.js:55 function"}, {(const void*)w1351, "stationlocal.js:55 function"},
{(const void*)w1402, "stationlocal.js:81 function"},
{(const void*)w1429, "stationlocal.js:108 function"},
{(const void*)g1633, "stationwild.js:54 function"}, {(const void*)w1633, "stationwild.js:54 function"},
{(const void*)g1647, "stationwild.js:56 function"}, {(const void*)w1647, "stationwild.js:56 function"},
{(const void*)g1693, "stationrest.js:44 each"}, {(const void*)w1693, "stationrest.js:44 each"},
{(const void*)g1697, "stationrest.js:45 function"}, {(const void*)w1697, "stationrest.js:45 function"},
{(const void*)w1763, "stationrest.js:74 function"},
{(const void*)w1786, "stationmoonrest.js:30 function"},
{(const void*)w1850, "stationmoon.js:17 function"},
{(const void*)f1914, "stationway.js:27 round8"},
{(const void*)w1925, "stationway.js:51 ahead"},
{(const void*)f1992, "skylight.js:15 rays"},
{(const void*)f2002, "clouds.js:219 spot7"},
{(const void*)f2106, "roadcut.js:40 blob3"},
{(const void*)w2107, "roadcut.js:43 function"},
{(const void*)w2143, "roadpaint.js:22 function"},
{(const void*)f2175, "roadpaint.js:63 to2"},
{(const void*)w2213, "roadpaint.js:86 function"},
{(const void*)w2223, "roadpaint.js:88 function"},
{(const void*)f2232, "roadpaint.js:101 crossings"},
{(const void*)f2363, "roadview.js:474 at_z"},
{(const void*)f2371, "roadview.js:487 in_"},
{(const void*)w2713, "roadview.js:909 function"},
{(const void*)f2808, "nevadaview.js:121 ok2"},
{(const void*)w2845, "nevadaland.js:34 function"},
{(const void*)f2872, "nevadaland.js:70 dumps"},
{(const void*)f2883, "nevadaland.js:107 r4"},
{(const void*)w3008, "africalittles.js:16 function"},
{(const void*)f3012, "africalittles.js:102 eyes"},
{(const void*)f3050, "africaview.js:134 P15"},
{(const void*)f3204, "asiaplaces.js:87 sells"},
{(const void*)f3433, "moontown.js:149 flyers"},
{(const void*)w3510, "mooncity.js:112 function"},
{(const void*)f3581, "mooncity.js:192 G23"},
{(const void*)f3687, "moonlockview.js:107 folk2"},
{(const void*)w3733, "dreamview.js:51 function"},
{(const void*)f3734, "dreamview.js:52 el2"},
{(const void*)w3845, "japantokyo.js:101 function"},
{(const void*)w4019, "japanroad.js:7 centre"},
{(const void*)w4169, "earth.js:77 function"},
{(const void*)w4188, "earth.js:86 function"},
{(const void*)w4499, "mend.js:12 strips"},
{(const void*)f4530, "canyon.js:18 canyon"},
{(const void*)f4556, "stop.js:41 H7"},
{(const void*)f4563, "stop.js:55 H7"},
{(const void*)f4681, "form3.js:136 r5"},
{(const void*)f4819, "cast.js:51 L5"},
{(const void*)f4953, "tokyo.js:35 quad2"},
{(const void*)f4989, "wetland.js:10 any2"},
{(const void*)w5041, "skin.js:26 function"},
{(const void*)w5073, "solid.js:13 function"},
{(const void*)w5163, "solid.js:80 f3"},
{(const void*)w5196, "solid.js:98 function"},
{(const void*)f5199, "solid.js:98 P15"},
{(const void*)f5337, "rear.js:61 drops"},
{(const void*)w5383, "crash.js:135 pane9"},
{(const void*)f5445, "body.js:43 lasts"},
{(const void*)w5658, "builder.js:69 ok"},
{(const void*)w5666, "builder.js:99 function"},
{(const void*)f5681, "story.js:553 answer3"}, {(const void*)w5681, "story.js:553 answer3"},
{(const void*)w5742, "careerroad.js:43 annul"},
{(const void*)w5759, "careerroad.js:68 function"},
{(const void*)w5761, "careerroad.js:70 grid"},
{(const void*)f5780, "career.js:217 worth"}, {(const void*)w5780, "career.js:217 worth"},
{(const void*)w5814, "career.js:365 pcar"},
{(const void*)w5823, "career.js:384 function"},
{(const void*)w5834, "career.js:415 function"},
{(const void*)w5864, "career.js:535 function"},
{(const void*)f5903, "career.js:739 othersRun"},
{(const void*)w5934, "career.js:843 function"},
{(const void*)w6338, "shophome.js:109 function"},
{(const void*)w6438, "shopshed.js:219 function"},
{(const void*)w6483, "shopshed.js:263 function"},
{(const void*)w6496, "shopshed.js:272 function"},
{(const void*)w6590, "shopacts.js:56 function"},
{(const void*)w6598, "shopacts.js:67 function"},
{(const void*)w6613, "shopacts.js:91 function"},
{(const void*)f6667, "shopvoice.js:21 at19"},
{(const void*)w6737, "shopbig.js:33 function"},
{(const void*)f6779, "storynear.js:37 head5"},
{(const void*)w6821, "main.js:38 function"},
{(const void*)w6830, "main.js:77 function"},
{(const void*)f6917, "main.js:783 frame4"}, {(const void*)w6917, "main.js:783 frame4"},
{(const void*)w6961, "units.js:22 num"},
{(const void*)w7013, "draw.js:125 function"},
{(const void*)w7052, "draw.js:220 function"},
{(const void*)f7098, "draw.js:269 speed"},
{(const void*)w7256, "dials2.js:235 back"},
{(const void*)w7316, "dials2.js:381 back"},
{(const void*)w7352, "swaps.js:8 bodyOf"},
{(const void*)f7384, "dials.js:68 z"},
{(const void*)w7451, "dials.js:151 volt"},
{(const void*)w7477, "dials.js:216 back"},
{(const void*)w7787, "clocks.js:290 at19"},
{(const void*)w7887, "leafwork.js:11 inside"},
{(const void*)w7979, "paint.js:87 draw"},
{(const void*)w8043, "threewheel.js:21 roof"},
{(const void*)w8063, "threewheel.js:48 function"},
{(const void*)w8147, "traffic.js:148 pane"},
{(const void*)w8161, "traffic.js:185 lid"},
{(const void*)w8170, "traffic.js:208 discs"},
{(const void*)w8183, "traffic.js:232 nose"},
{(const void*)w8331, "traffic.js:487 vannose"},
{(const void*)w8347, "traffic.js:510 face"},
{(const void*)w8374, "traffic.js:560 front"},
{(const void*)w8456, "traffic.js:672 function"},
{(const void*)w8512, "eight.js:490 bonnet"},
{(const void*)w8543, "carlines.js:70 bezierCurveTo"},
{(const void*)w8553, "bodylight.js:6 run"},
{(const void*)w8760, "young.js:338 rear"},
{(const void*)w8783, "young.js:549 rear"},
{(const void*)w8812, "bikes.js:13 function"},
{(const void*)w8837, "bikes.js:283 front"},
{(const void*)w8899, "street.js:356 bonnet"},
{(const void*)w8939, "icons.js:26 knob"},
{(const void*)w8949, "icons.js:103 dash"},
{(const void*)w9101, "cars2.js:373 dash"},
{(const void*)w9125, "groupc.js:83 rear"},
{(const void*)w9144, "hoods.js:16 function"},
{(const void*)w9160, "hoods.js:41 draw"},
{(const void*)w9212, "hoods.js:108 draw"},
{(const void*)w9312, "eight.js:75 function"},
{(const void*)w9327, "icons.js:34 door"},
{(const void*)w9344, "cars2.js:3 crank5"},
{(const void*)w9382, "built.js:11 lookOf"},
{(const void*)w9496, "germanyview.js:81 river"},
{(const void*)w9646, "peoples.js:70 wearAt"},
{(const void*)w9833, "alpsview.js:130 cows"},
{(const void*)w10116, "germanylittles.js:71 farmshop"},
{(const void*)w10189, "roadkit.js:36 postKind"},
{(const void*)w10257, "roadside.js:102 function"},
{(const void*)f10281, "openland.js:31 put7"},
{(const void*)w10496, "roadfast.js:24 function"},
{(const void*)w10533, "roadfast.js:82 function"},
{(const void*)w10572, "roadclose.js:12 every"},
{(const void*)w10588, "roadclose.js:52 function"},
{(const void*)w10668, "roadhand.js:13 function"},
{(const void*)w10768, "roadpast.js:83 back"},
{(const void*)w10841, "traffic.js:156 stays"},
{(const void*)w10854, "traffic.js:252 function"},
{(const void*)w10917, "roadage.js:90 free4"},
{(const void*)w10945, "roadage.js:127 function"},
{(const void*)w11007, "figure.js:27 smoke"},
{(const void*)w11018, "figure.js:38 squat"},
{(const void*)w11166, "roadbeasts.js:28 ready2"},
{(const void*)w11269, "roadstop.js:11 laneZ"},
{(const void*)w11287, "roadstop.js:99 shop"},
{(const void*)g11442, "stationplays.js:96 function"}, {(const void*)w11442, "stationplays.js:96 function"},
{(const void*)g11485, "stationplays.js:120 function"}, {(const void*)w11485, "stationplays.js:120 function"},
{(const void*)w11487, "stationplays.js:121 function"},
{(const void*)w11583, "stationlife.js:125 constructor"},
{(const void*)w11596, "stationlife.js:145 function"},
{(const void*)w11868, "shopthings.js:1 plant"},
{(const void*)w11897, "cloudpaint.js:73 within3"},
{(const void*)w11998, "weather.js:58 constructor"},
{(const void*)w12024, "weather.js:132 low9"},
{(const void*)w12064, "wild.js:30 paint"},
{(const void*)w12149, "weatherview.js:60 between"},
{(const void*)w12184, "weatherview.js:126 wake"},
{(const void*)w12277, "shopthings.js:118 box9"},
{(const void*)w12302, "shopthings.js:138 gears"},
{(const void*)w12393, "roaddust.js:6 dice4"},
{(const void*)w12542, "roadview.js:151 function"},
{(const void*)w12575, "alpssights.js:13 function"},
{(const void*)w12633, "alpssights.js:105 paddle"},
{(const void*)w12634, "alpssights.js:105 r"},
{(const void*)f12675, "alpsvillage.js:67 H7"},
{(const void*)w12732, "alpsland.js:70 function"},
{(const void*)w12749, "alpsregions.js:7 between3"},
{(const void*)w12828, "alps.js:9 function"},
{(const void*)w12874, "nevadaview.js:25 set4"},
{(const void*)w12999, "nevadaview.js:294 patrol"},
{(const void*)w13061, "nevadaland.js:30 palmtree"},
{(const void*)w13142, "nevadathird.js:10 species"},
{(const void*)w13206, "nevadasights.js:62 fountains"},
{(const void*)w13295, "nevadasights.js:161 farmhouse"},
{(const void*)w13373, "nevadalittles.js:97 lemonade"},
{(const void*)w13391, "nevadalittles.js:117 snowshoes"},
{(const void*)f13477, "nevadacity.js:48 w"},
{(const void*)w13505, "nevadacity.js:105 mulecorral"},
{(const void*)w13531, "nevada.js:42 species"},
{(const void*)w13596, "africaplants.js:35 papyrus"},
{(const void*)w13667, "africalittles.js:53 tortoises"},
{(const void*)w13776, "africaview.js:56 camping"},
{(const void*)f13804, "africaview.js:81 q2"},
{(const void*)w13970, "asiaview.js:61 ohi"},
{(const void*)w13987, "asiaview.js:65 ohi"},
{(const void*)f14007, "asiaview.js:220 draw5"},
{(const void*)f14019, "asiaview.js:249 w"},
{(const void*)w14075, "asiaview.js:362 underlorry"},
{(const void*)w14113, "asiaview.js:461 shop"},
{(const void*)w14232, "asiaplaces.js:252 dragonboat"},
{(const void*)w14304, "africaplaces.js:166 function"},
{(const void*)w14380, "africa.js:29 sand2"},
{(const void*)w14442, "asiabazaar.js:19 fish"},
{(const void*)f14472, "asiabazaar.js:52 r4"},
{(const void*)w14487, "asiabazaar.js:66 function"},
{(const void*)w14510, "asia.js:13 steep"},
{(const void*)w14641, "floridaview.js:190 blimp"},
{(const void*)w14657, "floridaview.js:211 truckstop"},
{(const void*)w14728, "floridaview.js:292 roosters"},
{(const void*)w14752, "floridaplaces.js:9 season2"},
{(const void*)w14851, "floridaplaces.js:211 dryport"},
{(const void*)w14901, "floridaplaces.js:264 birdwatchers"},
{(const void*)w14905, "floridaplaces.js:272 castnet"},
{(const void*)w15083, "moonstamp.js:21 round"},
{(const void*)w15098, "moonstamp.js:58 drum"},
{(const void*)w15125, "moontown.js:9 function"},
{(const void*)w15386, "moonstation.js:18 open"},
{(const void*)w15518, "japankit.js:16 ginkgo"},
{(const void*)w15540, "japankit.js:50 plate5"},
{(const void*)w15690, "japanplaces.js:31 drivingrange"},
{(const void*)w15780, "japanlittles.js:26 step3"},
{(const void*)w15781, "japanlittles.js:26 uni"},
{(const void*)w15831, "japanlittles.js:85 vendrow"},
{(const void*)w15852, "japanlittles.js:105 luckycat"},
{(const void*)w15891, "japanlittles.js:144 function"},
{(const void*)w15918, "japancars.js:44 function"},
{(const void*)w15967, "japan.js:80 species"},
{(const void*)w16002, "track.js:56 near_"},
{(const void*)f16146, "roofs.js:45 e"},
{(const void*)f16199, "rails.js:14 about2"},
{(const void*)f16242, "rails.js:80 nose2"},
{(const void*)w16336, "sites.js:122 runs3"},
{(const void*)w16352, "sites.js:140 straw"},
{(const void*)w16380, "sites.js:178 up"},
{(const void*)w16642, "moon.js:144 street"},
{(const void*)w16655, "moon.js:152 function"},
{(const void*)w16712, "moon.js:167 o"},
{(const void*)f16713, "moon.js:167 at19"}, {(const void*)w16713, "moon.js:167 at19"},
{(const void*)w16736, "moon.js:194 function"},
{(const void*)w16746, "moon.js:213 pack"},
{(const void*)w16760, "moon.js:233 gather"},
{(const void*)f16761, "moon.js:234 add11"},
{(const void*)w16830, "meet.js:1 STRIP"},
{(const void*)w17105, "scene.js:242 function"},
{(const void*)w17157, "scene.js:294 up"},
{(const void*)f17266, "scene.js:443 wall6"},
{(const void*)w17312, "sky.js:59 step"},
{(const void*)w17321, "sky.js:77 bolt"},
{(const void*)w17378, "out.js:6 sub2"},
{(const void*)w17442, "maker.js:5 constructor"},
{(const void*)w17486, "mirror.js:24 function"},
{(const void*)w17525, "herd.js:15 size"},
{(const void*)w17647, "others.js:38 ask"},
{(const void*)w17656, "others.js:50 function"},
{(const void*)f17728, "view.js:21 P15"},
{(const void*)w17786, "view.js:97 function"},
{(const void*)w17801, "view.js:133 bars"},
{(const void*)w17808, "view.js:153 under_"},
{(const void*)w17858, "cab.js:35 seatOf2"},
{(const void*)w17859, "cab.js:38 unlike"},
{(const void*)w17877, "cab.js:77 function"},
{(const void*)w18065, "scene.js:483 spraying"},
{(const void*)w18072, "scene.js:530 beam"},
{(const void*)w18100, "scene.js:612 function"},
{(const void*)w18103, "scene.js:617 cheer"},
{(const void*)w18115, "scene.js:658 sparks"},
{(const void*)f18207, "ride.js:80 tone3"}, {(const void*)w18207, "ride.js:80 tone3"},
{(const void*)w18245, "strip.js:89 function"},
{(const void*)w18358, "garage.js:82 save"},
{(const void*)w18374, "rival.js:5 along2"},
{(const void*)w18404, "link.js:21 drop"},
{(const void*)w18574, "crowd.js:39 fresh"},
{(const void*)w18589, "crowd.js:104 stalled"},
{(const void*)w18637, "crowd.js:245 function"},
{(const void*)w18652, "crowd.js:264 function"},
{(const void*)w18821, "surroundlife.js:158 function"},
{(const void*)w18870, "surroundlife.js:203 function"},
{(const void*)w18911, "surround.js:42 function"},
{(const void*)w18990, "surround.js:124 function"},
{(const void*)w18991, "surround.js:125 function"},
{(const void*)w19194, "station.js:153 function"},
{(const void*)g19250, "radio.js:32 load"}, {(const void*)w19250, "radio.js:32 load"},
{(const void*)w19354, "announcer.js:104 function"},
{(const void*)w19377, "announcer.js:128 function"},
{(const void*)w19424, "stage.js:119 function"},
{(const void*)f19434, "stage.js:143 tube8"},
{(const void*)w19518, "venue.js:119 function"},
{(const void*)f19561, "venue.js:164 seen4"},
{(const void*)w19773, "tour.js:32 start"},
{(const void*)w19811, "tour.js:96 afoot"},
{(const void*)w19837, "tour.js:170 word"},
{(const void*)w19975, "hello.js:44 on14"},
{(const void*)w20026, "pad.js:49 function"},
{(const void*)w20124, "heat.js:84 key"},
{(const void*)w20138, "retuned.js:35 function"},
{(const void*)w20139, "retuned.js:37 tunedNow"},
{(const void*)w20141, "builder.js:10 partsOf2"},
{(const void*)w20171, "story.js:70 none"},
{(const void*)w20205, "story.js:132 ask"},
{(const void*)w20244, "story.js:211 log"},
{(const void*)w20255, "story.js:233 ask"},
{(const void*)w20326, "story.js:340 lines"},
{(const void*)w20388, "story.js:441 lines"},
{(const void*)w20419, "story.js:509 function"},
{(const void*)w20442, "career.js:14 clamp43"},
{(const void*)w20509, "career.js:215 forNew"},
{(const void*)w20595, "career.js:409 function"},
{(const void*)w20644, "career.js:492 function"},
{(const void*)w20718, "career.js:556 function"},
{(const void*)w20736, "career.js:564 function"},
{(const void*)w20795, "career.js:636 way"},
{(const void*)f20824, "career.js:670 u"},
{(const void*)w20836, "career.js:707 isThere"},
{(const void*)w20897, "career.js:973 function"},
{(const void*)w20916, "career.js:1004 line"},
{(const void*)w20975, "career.js:1028 function"},
{(const void*)w21068, "careerrun.js:43 place"},
{(const void*)w21137, "shoprudy.js:62 function"},
{(const void*)w21180, "shopcar.js:11 function"},
{(const void*)w21335, "shopollie.js:87 css10"},
{(const void*)w21336, "shopollie.js:100 function"},
{(const void*)w21501, "shopdrive.js:59 function"},
{(const void*)w21510, "shopdrive.js:62 function"},
{(const void*)w21513, "shopdrive.js:64 function"},
{(const void*)w21561, "shophome.js:38 overall"},
{(const void*)w21610, "shophome.js:119 rest4"},
{(const void*)w21634, "shophome.js:135 function"},
{(const void*)w21989, "shopvoice.js:68 function"},
{(const void*)w21995, "shopsound.js:5 lim8"},
{(const void*)w22189, "shopview.js:50 label"},
{(const void*)w22309, "firstplaces.js:7 st3"},
{(const void*)w22420, "firstevening.js:32 function"},
{(const void*)w22490, "firstevening.js:169 function"},
{(const void*)w22560, "tin.js:73 count"},
{(const void*)w22642, "weekcard.js:29 splash"},
{(const void*)w22763, "weekcard.js:141 torch"},
{(const void*)w22796, "weekcard.js:163 school"},
{(const void*)w22848, "weekcard.js:196 pick5"},
{(const void*)w22855, "weekcard.js:203 now"},
{(const void*)w22991, "storyart.js:106 mickrain"},
{(const void*)w23003, "storyart.js:115 function"},
{(const void*)w23012, "storyart.js:120 function"},
{(const void*)w23039, "storyart.js:132 back"},
{(const void*)w23066, "storyart.js:142 function"},
{(const void*)w23099, "storyart.js:167 helmet2"},
{(const void*)w23258, "storyart.js:228 live"},
{(const void*)w23268, "storyart.js:230 live"},
{(const void*)w23296, "storyart.js:267 draw"},
{(const void*)w23382, "roadcards.js:28 houses2"},
{(const void*)w23400, "roadcards.js:46 florida"},
{(const void*)w23414, "roadcards.js:57 function"},
{(const void*)w23561, "careerview.js:126 held"},
{(const void*)w23633, "careerview.js:205 function"},
{(const void*)w23671, "careerview.js:250 function"},
{(const void*)w23706, "careerview.js:270 function"},
{(const void*)w23792, "main.js:168 warmth"},
{(const void*)w23895, "main.js:305 noBack"},
{(const void*)w23905, "main.js:311 function"},
{(const void*)w23963, "main.js:381 fixed2"},
{(const void*)w23985, "main.js:398 function"},
{(const void*)w24006, "main.js:415 main"},
{(const void*)w24141, "main.js:524 away2"},
{(const void*)w24162, "main.js:548 levelName"},
{(const void*)w24227, "main.js:593 wheelKey"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
