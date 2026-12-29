#include "game.hpp"
// h4 7317
Value f26(double e_6375, Value w_6343, Value side7_6347, double f3_6345, double j_6346) { Globals& G = *now_; 
return ({ const Value t258[] = {get(w_6343, NM(72), SITE(193)), Value(((5210.0 + e_6375) + (less(side7_6347, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_6345), Value(j_6346)}; call(G.hash_29, undefined, t258, uint32_t(4)); });
}
// at11 7325
double f27(double X2_6377, Value m4_6378, Value w_6343, Value side7_6347, bool front5_6360, Value q2_6351) { Globals& G = *now_; 
Value S37_6379 = ({ const Value t259 = w_6343; ({ const Value t260[] = {Value(X2_6377)}; invoke(t259, NM(87), SITE(194), t260, uint32_t(1)); }); }); double k2_6380 = (less(side7_6347, Value(0.0), 0) ? (num(({ const Value t261[] = {S37_6379}; call(G.farOf_43, undefined, t261, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t262[] = {S37_6379}; call(G.nearOf_42, undefined, t262, uint32_t(1)); }))));
return (front5_6360 ? (truthy(get(q2_6351, NM(71), SITE(195))) ? ((k2_6380 + 7.2) + (2.9 * num(m4_6378))) : Jmax((k2_6380 + 2.0), (27.4 - (3.2 * num(m4_6378))))) : ((k2_6380 + 1.5) + (4.2 * num(m4_6378))));
}
// leg3 7418
Value f41(double d_6460, double s2_6432, double co_6433, bool back4_6428, Value o_6426, double sway_6440, double hip_6434, Value L2_6436) { 
double swing3_6461 = ((d_6460 > 0.0) ? s2_6432 : (-s2_6432)); double lift6_6462 = (Jmax(0.0, ((d_6460 > 0.0) ? co_6433 : (-co_6433))) * 0.12); double X_6463 = (d_6460 * 0.09); double y_6464 = ((0.05 + lift6_6462) + (((back4_6428 ? 0.045 : (-0.02)) * swing3_6461) * 0.6)); double kx2_6465 = (X_6463 * 1.12); double ky2_6466 = (0.46 + (lift6_6462 * 0.55)); Value bare6_6467 = ({ const Value t392 = get(o_6426, NM(113), SITE(322)); truthy(t392) ? t392 : get(o_6426, NM(110), SITE(323)); });
(void)({ Value t393 = listed({listed({Value(((d_6460 * 0.085) + sway_6440)), Value((hip_6434 - 0.03))}), listed({Value(kx2_6465), Value(ky2_6466)}), listed({Value(X_6463), Value(y_6464)})}); f38(t393, 0.125, (truthy(bare6_6467) ? get(o_6426, NM(105), SITE(324)) : get(o_6426, NM(103), SITE(325))), L2_6436); });
if (truthy(get(o_6426, NM(113), SITE(326)))) {
(void)({ Value t394 = listed({listed({Value(((d_6460 * 0.085) + sway_6440)), Value((hip_6434 - 0.03))}), listed({Value(kx2_6465), Value((ky2_6466 + 0.05))})}); f38(t394, 0.15, get(o_6426, NM(103), SITE(327)), L2_6436); });
}
(void)({ Value t396 = listed({listed({Value(X_6463), Value((y_6464 - 0.005))}), listed({Value((X_6463 + (d_6460 * 0.02))), Value(((y_6464 - 0.02) - (back4_6428 ? 0.0 : 0.015)))})}); f38(t396, 0.085, ({ const Value t395 = get(o_6426, NM(106), SITE(328)); truthy(t395) ? t395 : TX(51); }), L2_6436); });
return undefined;
}
// icon 7708
Value f54(Value c2_6539, Value name_6540, Value x_6541, double y_6542, Value col_6543, Value back4_6544) { Globals& G = *now_; 
(void)({ const Value t462 = c2_6539; invoke(t462, NM(54), SITE(369), nullptr, uint32_t(0)); });
(void)({ const Value t463 = c2_6539; ({ const Value t464[] = {x_6541, Value(y_6542)}; invoke(t463, NM(153), SITE(370), t464, uint32_t(2)); }); });
if (equal(name_6540, TX(75))) {
{
(void)({ const Value t465 = col_6543; set(c2_6539, NM(49), t465, SITE(371)); t465; });
(void)({ const Value t466 = TX(34); set(c2_6539, NM(52), t466, SITE(372)); t466; });
(void)({ const Value t467 = c2_6539; ({ const Value t468[] = {TX(76), Value(0.0), Value((-1.0))}; invoke(t467, NM(53), SITE(373), t468, uint32_t(3)); }); });
(void)({ const Value t469 = c2_6539; invoke(t469, NM(61), SITE(374), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_6545 = element(G.ICON_236, name_6540);
(void)({ const Value t471 = ({ const Value t470 = col_6543; set(c2_6539, NM(131), t470, SITE(375)); t470; }); set(c2_6539, NM(49), t471, SITE(376)); t471; });
(void)({ const double t472 = 1.2; set(c2_6539, NM(135), Value(t472), SITE(377)); t472; });
(void)({ const Value t474 = ({ const Value t473 = TX(70); set(c2_6539, NM(130), t473, SITE(378)); t473; }); set(c2_6539, NM(129), t474, SITE(379)); t474; });
if (truthy(get(I2_6545, NM(154), SITE(380)))) {
{
(void)({ const Value t476 = ({ const Value t475[] = {get(I2_6545, NM(154), SITE(381))}; call(G.say_234, undefined, t475, uint32_t(1)); }); ({ const Value t477[] = {c2_6539}; call(t476, undefined, t477, uint32_t(1)); }); });
(void)({ const Value t478 = c2_6539; invoke(t478, NM(134), SITE(382), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_6545, NM(80), SITE(383)))) {
for (Walk t479(get(I2_6545, NM(80), SITE(384))); t479.next();) { const Value t480 = listOf(t479.now()); Value a2_6546 = element(t480, 0.0); Value b_6547 = element(t480, 1.0); Value r_6548 = element(t480, 2.0);
{
(void)({ const Value t481 = c2_6539; invoke(t481, NM(132), SITE(385), nullptr, uint32_t(0)); });
(void)({ const Value t482 = c2_6539; ({ const Value t483[] = {a2_6546, b_6547, r_6548, Value(0.0), Value(7.0)}; invoke(t482, NM(146), SITE(386), t483, uint32_t(5)); }); });
(void)({ const Value t484 = c2_6539; invoke(t484, NM(134), SITE(387), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_6545, NM(97), SITE(388)))) {
for (Walk t485(get(I2_6545, NM(97), SITE(389))); t485.next();) { const Value t486 = listOf(t485.now()); Value a2_6549 = element(t486, 0.0); Value b_6550 = element(t486, 1.0); Value r_6551 = element(t486, 2.0);
{
(void)({ const Value t487 = c2_6539; invoke(t487, NM(132), SITE(390), nullptr, uint32_t(0)); });
(void)({ const Value t488 = c2_6539; ({ const Value t489[] = {a2_6549, b_6550, r_6551, Value(0.0), Value(7.0)}; invoke(t488, NM(146), SITE(391), t489, uint32_t(5)); }); });
(void)({ const Value t490 = c2_6539; invoke(t490, NM(136), SITE(392), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_6545, NM(155), SITE(393)))) {
{
(void)({ const Value t491 = back4_6544; set(c2_6539, NM(49), t491, SITE(394)); t491; });
(void)({ const Value t493 = ({ const Value t492[] = {get(I2_6545, NM(155), SITE(395))}; call(G.say_234, undefined, t492, uint32_t(1)); }); ({ const Value t494[] = {c2_6539}; call(t493, undefined, t494, uint32_t(1)); }); });
(void)({ const Value t495 = c2_6539; invoke(t495, NM(134), SITE(396), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_6545, NM(156), SITE(397)))) {
{
(void)({ const Value t497 = ({ const Value t496[] = {get(I2_6545, NM(156), SITE(398))}; call(G.say_234, undefined, t496, uint32_t(1)); }); ({ const Value t498[] = {c2_6539}; call(t497, undefined, t498, uint32_t(1)); }); });
(void)({ const Value t499 = c2_6539; invoke(t499, NM(136), SITE(399), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t500 = c2_6539; invoke(t500, NM(61), SITE(400), nullptr, uint32_t(0)); });
return undefined;
}
// tree 8354
Value w117(const Call& c) { Globals& G = *now_; (void)c;   const double m3_6869 = num(c.fn->held_()[0]); const Value K_6861 = c.fn->held_()[1]; const Value c2_6864 = c.fn->held_()[2]; const Value X_6875 = c.fn->held_()[3]; const Value Y_6876 = c.fn->held_()[4]; const Value mat5_6874 = c.fn->held_()[5]; const Value col_6880 = c.fn->held_()[6]; const Value mixc12_6866 = c.fn->held_()[7]; const Value ink_6873 = c.fn->held_()[8]; const Value L2_6867 = c.fn->held_()[9]; const Value css11_6865 = c.fn->held_()[10]; const Value x_6871 = c.fn->held_()[11]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_6870 = c.fn->held_()[13]; const double y_6872 = num(c.fn->held_()[14]);  Value a2_7048 = c[0]; Value b_7049 = c[1]; Value h4_7050 = c[2]; Value t1146 = c[3]; if (t1146.undef()) t1146 = TX(70); Value kind3_7051 = t1146; Value t1147 = c[4]; if (t1147.undef()) t1147 = Value(1.0); Value n3_7052 = t1147; 
Value s2_7053 = ({ const Value t1150 = ({ const bool t1149 = ((num(h4_7050) * m3_6869) > 40.0); !t1149 ? Value(t1149) : ({ Value t1148 = get(K_6861, NM(239), SITE(724)); element(t1148, add(kind3_7051, TX(89))); }); }); truthy(t1150) ? t1150 : element(get(K_6861, NM(239), SITE(725)), kind3_7051); }); bool leafless_7054 = (less(get(K_6861, NM(240), SITE(726)), Value(0.5), 1) && !truthy(({ const Value t1151 = listed({TX(90), TX(91), TX(92), TX(77), TX(93), TX(94), TX(95)}); ({ const Value t1152[] = {kind3_7051}; invoke(t1151, NM(241), SITE(727), t1152, uint32_t(1)); }); })));
if (leafless_7054) {
{
Value l_7057 = ({ Value t1153 = get(get(K_6861, NM(239), SITE(728)), NM(240), SITE(729)); element(t1153, Jmod(num(n3_7052), 6.0)); });
(void)({ const Value t1154 = c2_6864; invoke(t1154, NM(132), SITE(730), nullptr, uint32_t(0)); });
for (Walk t1155(l_7057); t1155.next();) { const Value t1156 = listOf(t1155.now()); Value p_7058 = element(t1156, 0.0); Value q2_7059 = element(t1156, 1.0); Value e_7060 = element(t1156, 2.0); Value g_7061 = element(t1156, 3.0); Value deep4_7062 = element(t1156, 4.0);
if ((((num(h4_7050) * m3_6869) > 26.0) || less(deep4_7062, Value(1.0), 1))) {
{
(void)({ const Value t1157 = c2_6864; ({ const Value t1158[] = {f90(add(a2_7048, Value((num(p_7058) * num(h4_7050)))), x_6871, ox_6881, m3_6869, dir_6870), Value(f91(add(b_7049, Value((num(q2_7059) * num(h4_7050)))), y_6872, m3_6869))}; invoke(t1157, NM(139), SITE(731), t1158, uint32_t(2)); }); });
(void)({ const Value t1159 = c2_6864; ({ const Value t1160[] = {f90(add(a2_7048, Value((num(e_7060) * num(h4_7050)))), x_6871, ox_6881, m3_6869, dir_6870), Value(f91(add(b_7049, Value((num(g_7061) * num(h4_7050)))), y_6872, m3_6869))}; invoke(t1159, NM(138), SITE(732), t1160, uint32_t(2)); }); });
}
}
}
(void)({ const Value t1162 = ({ const Value t1161[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_6874, undefined, t1161, uint32_t(1)); }); set(c2_6864, NM(131), t1162, SITE(733)); t1162; });
(void)({ const Value t1164 = ({ const Value t1163[] = {Value(((num(h4_7050) * m3_6869) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp_25, undefined, t1163, uint32_t(3)); }); set(c2_6864, NM(135), t1164, SITE(734)); t1164; });
(void)({ const Value t1165 = c2_6864; invoke(t1165, NM(136), SITE(735), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t1166 = c2_6864; invoke(t1166, NM(132), SITE(736), nullptr, uint32_t(0)); });
(void)({ const Value t1167 = K_6861; ({ const Value t1168[] = {c2_6864, element(s2_7053, Jmod(num(n3_7052), num(lengthOf(s2_7053, SITE(737))))), f90(a2_7048, x_6871, ox_6881, m3_6869, dir_6870), Value(f91(b_7049, y_6872, m3_6869)), Value((num(h4_7050) * m3_6869))}; invoke(t1167, NM(242), SITE(738), t1168, uint32_t(5)); }); });
(void)({ const Value t1175 = f92(({ const Value t1169 = K_6861; ({ const Value t1170[] = {({ const Value t1171[] = {((equal(kind3_7051, TX(90)) || equal(kind3_7051, TX(92))) ? listed({Value(54.0), Value(78.0), Value(56.0)}) : ({ const Value t1172 = element(made(SHAPE(16), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_7051); truthy(t1172) ? t1172 : listed({Value(82.0), Value(108.0), Value(58.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t1174 = ({ double t1173 = (equal(kind3_7051, TX(94)) ? 0.0 : 1.0); (t1173 * num(get(K_6861, NM(244), SITE(739)))); }); (t1174 * ((equal(kind3_7051, TX(90)) || equal(kind3_7051, TX(92))) ? 0.0 : 0.7)); }))}; call(mixc12_6866, undefined, t1171, uint32_t(3)); }), Value(0.45)}; invoke(t1169, NM(245), SITE(740), t1170, uint32_t(2)); }); }), mat5_6874); set(c2_6864, NM(49), t1175, SITE(741)); t1175; });
(void)({ const Value t1176 = c2_6864; invoke(t1176, NM(134), SITE(742), nullptr, uint32_t(0)); });
(void)({ const Value t1177 = ink_6873; set(c2_6864, NM(131), t1177, SITE(743)); t1177; });
(void)({ const double t1178 = 0.7; set(c2_6864, NM(135), Value(t1178), SITE(744)); t1178; });
(void)({ const Value t1179 = c2_6864; invoke(t1179, NM(54), SITE(745), nullptr, uint32_t(0)); });
(void)({ const Value t1180 = c2_6864; const Value t1182 = get(t1180, NM(151), SITE(746)); const double t1183 = (num(t1182) * 0.5); set(t1180, NM(151), Value(t1183), SITE(747)); t1183; });
(void)({ const Value t1184 = c2_6864; invoke(t1184, NM(136), SITE(748), nullptr, uint32_t(0)); });
(void)({ const Value t1185 = c2_6864; invoke(t1185, NM(61), SITE(749), nullptr, uint32_t(0)); });
double T5_7055 = (num(h4_7050) * m3_6869); Value w_7056 = ({ const bool t1187 = (T5_7055 > 28.0); !t1187 ? Value(t1187) : ({ const Value t1186[] = {kind3_7051, element(s2_7053, Jmod(num(n3_7052), num(lengthOf(s2_7053, SITE(750)))))}; call(G.workOf_259, undefined, t1186, uint32_t(2)); }); });
if (truthy(w_7056)) {
{
double k_7063 = (less(get(L2_6867, NM(77), SITE(751)), Value(0.0), 1) ? 1.0 : 0.0); double A3_7064 = ({ Value t1189 = ({ const Value t1188[] = {Value(((T5_7055 - 28.0) / 22.0))}; call(G.clamp_25, undefined, t1188, uint32_t(1)); }); (num(t1189) * (0.28 + (0.72 * num(get(L2_6867, NM(223), SITE(752)))))); }); Value sun_7065 = ({ const Value t1190[] = {Value((0.45 + (0.55 * ({ Value t1192 = get(L2_6867, NM(222), SITE(753)); Jmax(num(t1192), ({ const double t1191 = (0.7 * num(get(L2_6867, NM(246), SITE(754)))); truthy(t1191) ? t1191 : 0.0; })); }))))}; call(G.clamp_25, undefined, t1190, uint32_t(1)); });
(void)({ Value t1193 = get(w_7056, NM(179), SITE(755)); f118(t1193, G.BLACK2_263, (0.2 * A3_7064), c2_6864, X_6875, a2_7048, T5_7055, Y_6876, b_7049, css11_6865, x_6871, ox_6881, m3_6869, dir_6870, y_6872); });
(void)({ Value t1194 = element(get(w_7056, NM(180), SITE(756)), k_7063); Value t1195 = listed({Value(224.0), Value(226.0), Value(150.0)}); f118(t1194, t1195, ((0.13 * A3_7064) * num(sun_7065)), c2_6864, X_6875, a2_7048, T5_7055, Y_6876, b_7049, css11_6865, x_6871, ox_6881, m3_6869, dir_6870, y_6872); });
if ((T5_7055 > 72.0)) {
(void)({ Value t1196 = element(get(w_7056, NM(181), SITE(757)), k_7063); Value t1197 = listed({Value(224.0), Value(226.0), Value(150.0)}); f118(t1196, t1197, ((0.15 * A3_7064) * num(sun_7065)), c2_6864, X_6875, a2_7048, T5_7055, Y_6876, b_7049, css11_6865, x_6871, ox_6881, m3_6869, dir_6870, y_6872); });
}
if ((T5_7055 > 62.0)) {
(void)({ Value t1198 = get(w_7056, NM(183), SITE(758)); f118(t1198, G.BLACK2_263, (0.4 * A3_7064), c2_6864, X_6875, a2_7048, T5_7055, Y_6876, b_7049, css11_6865, x_6871, ox_6881, m3_6869, dir_6870, y_6872); });
}
}
}
if ((equal(kind3_7051, TX(70)) && (T5_7055 > 34.0))) {
{
(void)({ const Value t1200 = ({ const Value t1199[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_6874, undefined, t1199, uint32_t(1)); }); set(c2_6864, NM(49), t1200, SITE(759)); t1200; });
(void)({ const Value t1201 = c2_6864; ({ const Value t1202[] = {Value((num(f90(a2_7048, x_6871, ox_6881, m3_6869, dir_6870)) - (0.016 * T5_7055))), Value((f91(b_7049, y_6872, m3_6869) - (0.24 * T5_7055))), Value((0.032 * T5_7055)), Value((0.24 * T5_7055))}; invoke(t1201, NM(235), SITE(760), t1202, uint32_t(4)); }); });
}
}
return undefined;
}
// function 17173
Value w384(const Call& c) { (void)c;   const Value b_8841 = c.fn->held_()[0]; const Value a2_8840 = c.fn->held_()[1]; const Value kind4_8842 = c.fn->held_()[2]; const Value out7_8843 = c.fn->held_()[3];  Value c2_8844 = c[0]; 
for (Walk t4762(get(c2_8844, NM(413), SITE(3126))); t4762.next();) { Value i_8845 = t4762.now();
if (((less(get(i_8845, NM(81), SITE(3127)), b_8841, 0) && less(({ const Value t4763 = get(i_8845, NM(82), SITE(3128)); !t4763.none() ? t4763 : get(i_8845, NM(81), SITE(3129)); }), a2_8840, 3)) && (!truthy(kind4_8842) || equal(get(i_8845, NM(9), SITE(3130)), kind4_8842)))) {
(void)({ const Value t4764 = out7_8843; ({ const Value t4765[] = {i_8845}; invoke(t4764, NM(5), SITE(3131), t4765, uint32_t(1)); }); });
}
}
return undefined;
}
// ahead2 17178
Value f386(Value s2_8848, Value kind4_8849, Value max13_8850, Value list4_8313, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; if (missing(max13_8850)) max13_8850 = Value((200.0 * G.KM_515)); 
{ Value a2_8851 = s2_8848;
for (; ({ Value t4769 = a2_8851; less(t4769, add(s2_8848, max13_8850), 0); }); (void)(a2_8851 = ({ Value t4767 = a2_8851; add(t4767, Value((40.0 * G.KM_515))); }))) {
{
Value l_8852 = ({ const Value t4772 = ({ Value t4771 = a2_8851; f383(t4771, ({ Value t4770 = a2_8851; add(t4770, Value((40.0 * G.KM_515))); }), kind4_8849, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); }); ({ const Value t4773[] = {Value(function(w387, "", 1, {s2_8848}, 2))}; invoke(t4772, NM(326), SITE(3134), t4773, uint32_t(1)); }); });
if (truthy(l_8852)) {
return l_8852;
}
}
} }
return null;
}
Value w386(const Call& c) { (void)c; const Value list4_8313 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f386(c[0], c[1], c[2], list4_8313, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// t 21363
Value f456(Value q2_9437, Value mixc12_9402, Value L2_9403, Value air_9411) { 
return ({ const Value t6247[] = {({ const Value t6248 = L2_9403; ({ const Value t6249[] = {q2_9437}; invoke(t6248, NM(229), SITE(4321), t6249, uint32_t(1)); }); }), get(L2_9403, NM(305), SITE(4322)), air_9411}; call(mixc12_9402, undefined, t6247, uint32_t(3)); });
}
// belt2 21380
Value f459(Value h4_9444, double rag_9445, double id_9446, Value col_9447, double holes2_9448, Value bot_9399, Value K_9390, Value c2_9400, double N8_9395, double i0_9394, Value sd_9408, double n3_9391, Value Y_9398, double SP_9397, Value css11_9401, double g_9407, Value x02_9396) { Globals& G = *now_; if (missing(holes2_9448)) holes2_9448 = 0.0; 
double top2_9449 = f454(add(h4_9444, Value(rag_9445)), K_9390, g_9407);
if (less(Value(top2_9449), bot_9399, 3)) {
return undefined;
}
double big3_9450 = Jmax(1.0, (num(get(K_9390, NM(154), SITE(4332))) / 900.0));
Value was_9451 = null;
(void)({ const Value t6269 = c2_9400; invoke(t6269, NM(132), SITE(4333), nullptr, uint32_t(0)); });
(void)({ const Value t6270 = c2_9400; ({ const Value t6271[] = {f455(0.0, x02_9396, SP_9397), bot_9399}; invoke(t6270, NM(139), SITE(4334), t6271, uint32_t(2)); }); });
{ double i_9452 = 0.0;
for (; (i_9452 < N8_9395); (i_9452 = (i_9452 + 1.0))) {
{
double j_9453 = (i0_9394 + i_9452); double l_9454 = f454(Value(({ Value t6279 = ({ Value t6275 = add(h4_9444, Value((rag_9445 * num(({ const Value t6273[] = {sd_9408, Value((id_9446 + n3_9391)), Value((j_9453 / 6.3))}; call(G.noise_30, undefined, t6273, uint32_t(3)); }))))); add(t6275, Value(((rag_9445 * 0.45) * (num(({ const Value t6274[] = {sd_9408, Value(((id_9446 + n3_9391) + 20.0)), Value(j_9453)}; call(G.hash_29, undefined, t6274, uint32_t(3)); })) - 0.5)))); }); (num(t6279) - (truthy(holes2_9448) ? ({ double t6278 = ((1.9 * rag_9445) * (0.6 - num(({ const Value t6276[] = {sd_9408, Value(((id_9446 + n3_9391) + 110.0)), Value((j_9453 / 11.0))}; call(G.noise_30, undefined, t6276, uint32_t(3)); })))); (t6278 + ((0.5 * rag_9445) * num(({ const Value t6277[] = {sd_9408, Value(((id_9446 + n3_9391) + 120.0)), Value(std::floor((j_9453 / 1.7)))}; call(G.hash_29, undefined, t6277, uint32_t(3)); })))); }) : 0.0)); })), K_9390, g_9407); Value gap3_9455 = (truthy(holes2_9448) ? ({ const Value t6280[] = {({ Value t6285 = ({ Value t6283 = ({ const Value t6281[] = {sd_9408, Value(((id_9446 + n3_9391) + 40.0)), Value((j_9453 / 14.0))}; call(G.noise_30, undefined, t6281, uint32_t(3)); }); add(t6283, Value((0.26 * num(({ const Value t6282[] = {sd_9408, Value(((id_9446 + n3_9391) + 60.0)), Value((j_9453 / 2.1))}; call(G.noise_30, undefined, t6282, uint32_t(3)); }))))); }); add(t6285, Value((0.22 * (num(({ const Value t6284[] = {sd_9408, Value(((id_9446 + n3_9391) + 80.0)), Value(j_9453)}; call(G.hash_29, undefined, t6284, uint32_t(3)); })) - 0.5)))); }), Value((holes2_9448 - 0.55)), Value((holes2_9448 + 0.75))}; call(G.ease_28, undefined, t6280, uint32_t(3)); }) : Value(0.0));
double yy_9456 = ({ double t6288 = ({ double t6286 = Jmax(num(element(Y_9398, i_9452)), l_9454); (t6286 + (((num(gap3_9455) * num(gap3_9455)) * 46.0) * big3_9450)); }); (t6288 + ((less(gap3_9455, Value(0.03), 1) && less(gap3_9455, Value(0.8), 0)) ? (5.0 * num(({ const Value t6287[] = {sd_9408, Value(((id_9446 + n3_9391) + 90.0)), Value(j_9453)}; call(G.hash_29, undefined, t6287, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t6290 = ({ const double t6289 = holes2_9448; !truthy(t6289) ? Value(t6289) : Value(!equal(was_9451, null)); }); !truthy(t6290) ? t6290 : Value(less(Value(yy_9456), bot_9399, 0)); }))) {
{
double T4_9457 = Jmax(2.0, Jmin(9.0, Jround((SP_9397 / 2.6))));
{ double k_9458 = 1.0;
for (; (k_9458 < T4_9457); (k_9458 = (k_9458 + 1.0))) {
(void)({ const Value t6292 = c2_9400; ({ const Value t6293[] = {({ Value t6294 = f455((i_9452 - 1.0), x02_9396, SP_9397); add(t6294, Value(((SP_9397 * k_9458) / T4_9457))); }), ({ Value t6298 = ({ const Value t6295[] = {was_9451, Value(yy_9456), Value((k_9458 / T4_9457))}; call(G.mix_26, undefined, t6295, uint32_t(3)); }); add(t6298, Value(({ double t6297 = ((truthy(double(i32(k_9458) & i32(1.0))) ? (-1.0) : 0.7) * big3_9450); (t6297 * (0.5 + (1.5 * num(({ const Value t6296[] = {sd_9408, Value(((id_9446 + n3_9391) + 130.0)), Value(j_9453), Value(k_9458)}; call(G.hash_29, undefined, t6296, uint32_t(4)); }))))); }))); })}; invoke(t6292, NM(138), SITE(4335), t6293, uint32_t(2)); }); });
} }
}
}
(void)(was_9451 = Value(yy_9456));
(void)({ const Value t6299 = c2_9400; ({ const Value t6300[] = {f455(i_9452, x02_9396, SP_9397), Value(yy_9456)}; invoke(t6299, NM(138), SITE(4336), t6300, uint32_t(2)); }); });
}
} }
(void)({ const Value t6301 = c2_9400; ({ const Value t6302[] = {f455((N8_9395 - 1.0), x02_9396, SP_9397), bot_9399}; invoke(t6301, NM(138), SITE(4337), t6302, uint32_t(2)); }); });
(void)({ const Value t6304 = ({ const Value t6303[] = {col_9447}; call(css11_9401, undefined, t6303, uint32_t(1)); }); set(c2_9400, NM(49), t6304, SITE(4338)); t6304; });
(void)({ const Value t6305 = c2_9400; invoke(t6305, NM(134), SITE(4339), nullptr, uint32_t(0)); });
return undefined;
}
// function 21944
Value w477(const Call& c) { (void)c;   const Value c2_9590 = c.fn->held_()[0];  Value q2_9674 = c[0]; Value i_9675 = c[1]; 
return ({ const Value t6656 = c2_9590; const Value t6657 = element(t6656, (truthy(i_9675) ? TX(87) : TX(88))); ({ const Value t6658[] = {element(q2_9674, 0.0), element(q2_9674, 1.0)}; call(t6657, t6656, t6658, uint32_t(2)); }); });
}
// horn3 23053
Value f597(bool far6_9979, Value q2_9830, bool young_9835, Value o_9829, bool near11_9840, double m3_9833, Box* c2_9824, bool close3_9841, Value face4_9898, Value id_9836) { Globals& G = *now_; 
if ((!truthy(get(q2_9830, NM(753), SITE(5140))) || (young_9835 && !equal(get(q2_9830, NM(753), SITE(5141)), TX(433))))) {
return undefined;
}
Value col_9980 = ({ const Value t7938 = get(o_9829, NM(753), SITE(5142)); truthy(t7938) ? t7938 : TX(455); }); Value H5_9981 = ({ const Value t7939[] = {col_9980, TX(453), Value(((truthy(get(q2_9830, NM(724), SITE(5147))) ? 0.5 : (truthy(get(o_9829, NM(753), SITE(5146))) ? 0.0 : (equal(get(q2_9830, NM(753), SITE(5145)), TX(456)) ? 0.62 : (truthy(({ const Value t7940 = get(q2_9830, NM(111), SITE(5143)); !truthy(t7940) ? t7940 : get(q2_9830, NM(754), SITE(5144)); })) ? 0.5 : 0.0)))) + (far6_9979 ? 0.3 : 0.0)))}; call(G.blend2_702, undefined, t7939, uint32_t(3)); }); Value rings3_9983 = Value(array()); double e_9984 = (far6_9979 ? 0.035 : 0.0);
Value F6_9985 = face4_9898; double sg_9986 = (far6_9979 ? (-1.0) : 1.0);
(void)({ const Value t7941 = c2_9824->v; invoke(t7941, NM(132), SITE(5148), nullptr, uint32_t(0)); });
if (equal(get(q2_9830, NM(753), SITE(5149)), TX(457))) {
{
if (less(({ const Value t7942[] = {id_9836, Value(47.0)}; call(G.hash_29, undefined, t7942, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_10001 = (0.7 + (0.6 * num(({ const Value t7943[] = {id_9836, Value(48.0)}; call(G.hash_29, undefined, t7943, uint32_t(2)); }))));
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.035)), Value(0.1)}), listed({Value((sg_9986 * 0.06)), Value((0.1 + (0.14 * l_10001)))}), listed({Value((sg_9986 * 0.15)), Value((0.1 + (0.2 * l_10001)))})}), 0.034, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value((0.035 + e_9984)), Value(0.095)}), listed({Value((0.02 + e_9984)), Value((0.1 + (0.17 * l_10001)))}), listed({Value((((-0.13) * l_10001) + e_9984)), Value((0.1 + (0.2 * l_10001)))})}), 0.038, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
}
if (equal(get(q2_9830, NM(753), SITE(5150)), TX(433))) {
{
if (young_9835) {
return undefined;
}
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.085)), Value(0.09)}), listed({Value((sg_9986 * 0.19)), Value(0.1)}), listed({Value((sg_9986 * 0.2)), Value(0.22)})}), 0.036, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value(((-0.01) + e_9984)), Value(0.1)}), listed({Value((0.05 + e_9984)), Value(0.19)}), listed({Value((0.12 + e_9984)), Value(0.2)})}), 0.038, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
}
if (equal(get(q2_9830, NM(753), SITE(5151)), TX(458))) {
(void)f598(listed({listed({Value((0.0 + e_9984)), Value(0.065)}), listed({Value(((-0.085) + e_9984)), Value(0.035)}), listed({Value(((-0.175) + e_9984)), Value((0.125 + e_9984))})}), 0.05, 0.014, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
}
if (equal(get(q2_9830, NM(753), SITE(5152)), TX(456))) {
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.08)), Value(0.09)}), listed({Value((sg_9986 * 0.42)), Value(0.08)}), listed({Value((sg_9986 * 0.34)), Value(0.34)})}), 0.055, 0.014, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value((0.0 + e_9984)), Value(0.07)}), listed({Value(((-0.34) + e_9984)), Value(0.02)}), listed({Value(((-0.52) + e_9984)), Value(0.2)})}), 0.07, 0.016, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
if (equal(get(q2_9830, NM(753), SITE(5153)), TX(459))) {
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.07)), Value(0.1)}), listed({Value((sg_9986 * 0.2)), Value(0.2)}), listed({Value((sg_9986 * 0.1)), Value(0.36)})}), 0.038, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value(((-0.01) + e_9984)), Value(0.1)}), listed({Value(((-0.02) + e_9984)), Value(0.25)}), listed({Value((0.06 + e_9984)), Value(0.34)})}), 0.04, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
if (equal(get(q2_9830, NM(753), SITE(5154)), TX(54))) {
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.09)), Value(0.09)}), listed({Value((sg_9986 * 0.5)), Value(0.04)}), listed({Value((sg_9986 * 0.62)), Value(0.22)})}), 0.05, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { if (far6_9979) { (void)f598(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
 }
}
if (equal(get(q2_9830, NM(753), SITE(5155)), TX(460))) {
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.025)), Value(0.09)}), listed({Value((sg_9986 * 0.03)), Value(0.2)}), listed({Value((sg_9986 * 0.035)), Value(0.26)})}), 0.02, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value((0.03 + e_9984)), Value(0.085)}), listed({Value((0.09 + e_9984)), Value(0.24)}), listed({Value((0.06 + e_9984)), Value(0.34)}), listed({Value((0.0 + e_9984)), Value(0.25)})}), 0.022, 0.01, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
if (equal(get(q2_9830, NM(753), SITE(5156)), TX(461))) {
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.035)), Value(0.1)}), listed({Value((sg_9986 * 0.1)), Value(0.34)}), listed({Value((sg_9986 * 0.2)), Value(0.52)})}), 0.06, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value((0.05 + e_9984)), Value(0.1)}), listed({Value((0.02 + e_9984)), Value(0.5)}), listed({Value(((-0.34) + e_9984)), Value(0.62)}), listed({Value(((-0.42) + e_9984)), Value(0.34)})}), 0.07, 0.02, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
if (equal(get(q2_9830, NM(753), SITE(5157)), TX(462))) {
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.04)), Value(0.1)}), listed({Value((sg_9986 * 0.22)), Value(0.2)}), listed({Value((sg_9986 * 0.26)), Value((-0.08))}), listed({Value((sg_9986 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value((0.04 + e_9984)), Value(0.1)}), listed({Value(((-0.16) + e_9984)), Value(0.3)}), listed({Value(((-0.26) + e_9984)), Value((-0.12))}), listed({Value((0.08 + e_9984)), Value((-0.08))})}), 0.085, 0.02, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
if (equal(get(q2_9830, NM(753), SITE(5158)), TX(463))) {
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.035)), Value(0.09)}), listed({Value((sg_9986 * 0.06)), Value(0.22)}), listed({Value((sg_9986 * 0.03)), Value(0.3)})}), 0.026, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value((0.05 + e_9984)), Value(0.09)}), listed({Value((0.07 + e_9984)), Value(0.2)}), listed({Value((0.02 + e_9984)), Value(0.3)})}), 0.03, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
(void)f598(listed({listed({Value((0.06 + e_9984)), Value(0.17)}), listed({Value((0.1 + e_9984)), Value(0.19)}), listed({Value((0.12 + e_9984)), Value(0.22)})}), 0.02, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
if (equal(get(q2_9830, NM(753), SITE(5159)), TX(464))) {
{
Value A3_10002 = (truthy(F6_9985) ? listed({listed({Value((sg_9986 * 0.03)), Value(0.09)}), listed({Value((sg_9986 * 0.22)), Value(0.26)}), listed({Value((sg_9986 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_9984)), Value(0.09)}), listed({Value(((-0.2) + e_9984)), Value(0.34)}), listed({Value(((-0.04) + e_9984)), Value(0.66)})}));
(void)f598(A3_10002, 0.03, 0.014, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
for (Walk t7944(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t7944.next();) { const Value t7945 = listOf(t7944.now()); Value t_10003 = element(t7945, 0.0); Value dx_10004 = element(t7945, 1.0); Value dy_10005 = element(t7945, 2.0);
{
double u_10006 = (1.0 - num(t_10003)); double X_10007 = ({ double t7949 = ({ double t7947 = ((u_10006 * u_10006) * num(element(element(A3_10002, 0.0), 0.0))); (t7947 + ({ double t7946 = ((2.0 * u_10006) * num(t_10003)); (t7946 * num(element(element(A3_10002, 1.0), 0.0))); })); }); (t7949 + ({ double t7948 = (num(t_10003) * num(t_10003)); (t7948 * num(element(element(A3_10002, 2.0), 0.0))); })); }); double Y_10008 = ({ double t7953 = ({ double t7951 = ((u_10006 * u_10006) * num(element(element(A3_10002, 0.0), 1.0))); (t7951 + ({ double t7950 = ((2.0 * u_10006) * num(t_10003)); (t7950 * num(element(element(A3_10002, 1.0), 1.0))); })); }); (t7953 + ({ double t7952 = (num(t_10003) * num(t_10003)); (t7952 * num(element(element(A3_10002, 2.0), 1.0))); })); }); double d_10009 = (truthy(F6_9985) ? ((-sg_9986) * 0.6) : 1.0);
(void)f598(listed({listed({Value(X_10007), Value(Y_10008)}), listed({Value((X_10007 + ((num(dx_10004) * d_10009) * 0.7))), Value((Y_10008 + (num(dy_10005) * 0.2)))}), listed({Value((X_10007 + (num(dx_10004) * d_10009))), add(Value(Y_10008), dy_10005)})}), 0.02, 0.009, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
}
}
}
}
(void)({ const Value t7954 = H5_9981; set(c2_9824->v, NM(49), t7954, SITE(5160)); t7954; });
(void)({ const Value t7955 = c2_9824->v; invoke(t7955, NM(134), SITE(5161), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings3_9983, SITE(5162)))) {
{
(void)({ const Value t7956 = c2_9824->v; invoke(t7956, NM(132), SITE(5163), nullptr, uint32_t(0)); });
for (Walk t7957(rings3_9983); t7957.next();) { Value v_10010 = t7957.now();
{
(void)({ const Value t7958 = c2_9824->v; ({ const Value t7959[] = {element(v_10010, 0.0), element(v_10010, 1.0)}; invoke(t7958, NM(139), SITE(5164), t7959, uint32_t(2)); }); });
(void)({ const Value t7960 = c2_9824->v; ({ const Value t7961[] = {element(v_10010, 2.0), element(v_10010, 3.0)}; invoke(t7960, NM(138), SITE(5165), t7961, uint32_t(2)); }); });
}
}
(void)({ Value t7964 = c2_9824->v; ({ const Value t7963 = ({ const Value t7962[] = {col_9980, TX(465), Value(0.45)}; call(G.blend2_702, undefined, t7962, uint32_t(3)); }); set(t7964, NM(131), t7963, SITE(5166)); t7963; }); });
(void)({ const double t7965 = 0.008; set(c2_9824->v, NM(135), Value(t7965), SITE(5167)); t7965; });
(void)({ const Value t7966 = c2_9824->v; invoke(t7966, NM(136), SITE(5168), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 23353
Value w612(const Call& c) { (void)c;   const Value face4_9898 = c.fn->held_()[0]; const Value q2_9830 = c.fn->held_()[1]; const Value hcol_9850 = c.fn->held_()[2]; const double flick22_9860 = num(c.fn->held_()[3]); const double flick3_9859 = num(c.fn->held_()[4]); const Value ha_9892 = c.fn->held_()[5]; const bool step3_9838 = truthy(c.fn->held_()[6]); const double ph_9864 = num(c.fn->held_()[7]); const Value eat_9863 = c.fn->held_()[8]; Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near11_9840 = truthy(c.fn->held_()[10]); const Value al_9862 = c.fn->held_()[11]; const Value line8_9843 = c.fn->held_()[12]; const double lw_9842 = num(c.fn->held_()[13]); const double hs_9889 = num(c.fn->held_()[14]); const bool young_9835 = truthy(c.fn->held_()[15]); const Value o_9829 = c.fn->held_()[16]; const double m3_9833 = num(c.fn->held_()[17]); const bool close3_9841 = truthy(c.fn->held_()[18]); const Value id_9836 = c.fn->held_()[19];   
if (truthy(face4_9898)) {
return undefined;
}
if (truthy(get(q2_9830, NM(764), SITE(5386)))) {
(void)f596(get(q2_9830, NM(764), SITE(5387)), true, undefined, undefined, hcol_9850, flick22_9860, flick3_9859, face4_9898, ha_9892, step3_9838, ph_9864, eat_9863, c2_9824, near11_9840, al_9862, line8_9843, lw_9842, hs_9889);
}
(void)f597(true, q2_9830, young_9835, o_9829, near11_9840, m3_9833, c2_9824, close3_9841, face4_9898, id_9836);
return undefined;
}
// function 27731
Value w814(const Call& c) { (void)c;     Value v_11503 = c[0]; 
return Value((num(v_11503) * 0.8));
}
// function 28552
Value w915(const Call& c) { (void)c;   const Value S37_11740 = c.fn->held_()[0];  Value a2_11747 = c[0]; 
const Value t14225 = listOf(f914(S37_11740)); Value p_11748 = element(t14225, 0.0); Value q2_11749 = element(t14225, 1.0);
return ({ const Value t14226 = a2_11747; ({ const Value t14227[] = {p_11748, ({ const Value t14228 = S37_11740; ({ const Value t14229[] = {Value(5.0), Value(10.0)}; invoke(t14228, NM(86), SITE(9077), t14229, uint32_t(2)); }); }), made(SHAPE(92), {q2_11749})}; invoke(t14226, NM(890), SITE(9078), t14227, uint32_t(3)); }); });
}
// when 29304
Value w1045(const Call& c) { (void)c;     Value N8_12010 = c[0]; 
return Value(less(get(N8_12010, NM(237), SITE(10199)), Value(9.0), 0));
}
// function 31423
static Sleeper g1278(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12626 = c[0]; 
Value a2_12627 = ({ const Value t20378 = S37_12626; ({ const Value t20379[] = {({ const Value t20380 = S37_12626; ({ const Value t20381[] = {TX(653), TX(670), TX(699), TX(867)}; invoke(t20380, NM(887), SITE(13169), t20381, uint32_t(4)); }); }), ({ const Value t20382 = S37_12626; ({ const Value t20383[] = {TX(35), TX(32)}; invoke(t20382, NM(887), SITE(13170), t20383, uint32_t(2)); }); })}; invoke(t20378, NM(888), SITE(13171), t20379, uint32_t(2)); }); });
(void)({ const Value t20384 = ({ 0.0; undefined; }); set(a2_12627, NM(10), t20384, SITE(13172)); t20384; });
(void)(co_await Each{({ const Value t20385 = a2_12627; ({ const Value t20386[] = {get(S37_12626, NM(0), SITE(13173)), get(S37_12626, NM(74), SITE(13174)), G.slow_932}; invoke(t20385, NM(886), SITE(13175), t20386, uint32_t(3)); }); })});
Value b_12628 = ({ const Value t20387 = S37_12626; ({ const Value t20388[] = {TX(920), get(S37_12626, NM(0), SITE(13176)), add(get(S37_12626, NM(74), SITE(13177)), Value(0.1)), made(SHAPE(177), {({ const Value t20389 = S37_12626; ({ const Value t20390[] = {TX(1262), TX(332), TX(1263)}; invoke(t20389, NM(887), SITE(13178), t20390, uint32_t(3)); }); })})}; invoke(t20387, NM(895), SITE(13179), t20388, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20391 = a2_12627; ({ const Value t20392[] = {TX(166), Value(1.8)}; invoke(t20391, NM(890), SITE(13180), t20392, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20393 = a2_12627; ({ const Value t20394[] = {TX(1130), Value(5.0)}; invoke(t20393, NM(890), SITE(13181), t20394, uint32_t(2)); }); })});
Value t0_12629 = get(S37_12626, NM(93), SITE(13182)); Value T4_12630 = ({ const Value t20395 = S37_12626; ({ const Value t20396[] = {Value(30.0), Value(60.0)}; invoke(t20395, NM(86), SITE(13183), t20396, uint32_t(2)); }); });
while (less(Value((num(get(S37_12626, NM(93), SITE(13184))) - num(t0_12629))), T4_12630, 0)) {
(void)(co_await Each{({ const Value t20397 = a2_12627; ({ const Value t20398[] = {TX(1199), Value(8.0)}; invoke(t20397, NM(890), SITE(13185), t20398, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20399 = a2_12627; ({ const Value t20400[] = {TX(1130), Value(3.0)}; invoke(t20399, NM(890), SITE(13186), t20400, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20401 = a2_12627; ({ const Value t20402[] = {TX(711), Value(3.3)}; invoke(t20401, NM(890), SITE(13187), t20402, uint32_t(2)); }); })});
(void)({ const bool t20403 = true; set(b_12628, NM(896), Value(t20403), SITE(13188)); t20403; });
(void)(co_await Each{({ const Value t20404 = a2_12627; ({ const Value t20405[] = {Value(0.0), G.slow_932}; invoke(t20404, NM(892), SITE(13189), t20405, uint32_t(2)); }); })});
co_return undefined;
}
Value w1278(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1278(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31719
Value w1307(const Call& c) { (void)c;     Value q2_12724 = c[0]; 
return get(q2_12724, NM(825), SITE(13545));
}
// function 33566
Value w1409(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13047 = c.fn->held_()[0];  Value n3_13109 = c[0]; 
return Value((less(({ const Value t22549[] = {Value(({ Value t22550 = element(n3_13109, 0.0); (num(t22550) - num(get(a2_13047, NM(0), SITE(14610)))); }))}; call(G.abs6_955, undefined, t22549, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t22551[] = {Value(({ Value t22552 = element(n3_13109, 1.0); (num(t22552) - num(get(a2_13047, NM(74), SITE(14611)))); }))}; call(G.abs6_955, undefined, t22551, uint32_t(1)); }), Value(0.9), 0)));
}
// X 35206
Value f1420(double i_13165, Value g_13148, Value q2_13158) { Globals& G = *now_; 
return ({ Value t22820 = get(g_13148, NM(76), SITE(14898)); add(t22820, Value((truthy(get(q2_13158, NM(430), SITE(14901))) ? (({ double t22819 = (num(({ const Value t22818[] = {get(g_13148, NM(1), SITE(14899)), Value(i_13165)}; call(G.hash_29, undefined, t22818, uint32_t(2)); })) - 0.5); (t22819 * num(get(q2_13158, NM(430), SITE(14900)))); }) * 2.0) : 0.0))); });
}
// function 36645
Value w1445(const Call& c) { (void)c;     Value f3_13353 = c[0]; 
return ({ const Value t23376 = get(f3_13353, NM(205), SITE(15445)); ({ const Value t23377[] = {Value(function(w1446, "", 1, {f3_13353}, 2))}; invoke(t23376, NM(41), SITE(15446), t23377, uint32_t(1)); }); });
}
// function 37339
Value w1453(const Call& c) { (void)c;   const double x02_13398 = num(c.fn->held_()[0]); const double s2_13397 = num(c.fn->held_()[1]); const Value high4_13399 = c.fn->held_()[2];  Value l_13413 = c[0]; 
return ({ const Value t23462 = l_13413; ({ const Value t23463[] = {Value(function(w1454, "", 1, {Value(x02_13398), Value(s2_13397), high4_13399}, 2))}; invoke(t23462, NM(41), SITE(15490), t23463, uint32_t(1)); }); });
}
// by2 40805
Value f1505(Value q2_13954, Value x_13955) { 
return ({ const Value t24444 = ({ const Value t24443 = q2_13954; !truthy(t24443) ? t24443 : Value(!truthy(get(q2_13954, NM(994), SITE(16088)))); }); !truthy(t24444) ? t24444 : Value((std::fabs((num(get(q2_13954, NM(0), SITE(16089))) - num(x_13955))) < 5.0)); });
}
// function 41087
Value w1532(const Call& c) { (void)c;     Value t_14160 = c[0]; 
return ({ const Value t24822 = t_14160; invoke(t24822, NM(1025), SITE(16264), nullptr, uint32_t(0)); });
}
// rim4 41342
Value f1570(Value q2_14349, Value P14_14272, Value lv_14268, double W6_14280, Value edge5_14288, Value ctx_14255, Value lit6_14290, double fin2_14270, double u_14281, Value base9_14283, Value topL_14286, Value footL_14287, Value lum2_14276, Value fill_14275, Value d_14262) { 
(void)f1566(q2_14349, lit6_14290, ctx_14255, W6_14280, lv_14268, fin2_14270, u_14281, base9_14283, P14_14272, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262);
(void)f1560(Value((truthy(({ const Value t25306 = P14_14272; !truthy(t25306) ? t25306 : Value(less(lv_14268, Value(2.0), 0)); })) ? (W6_14280 * 0.9) : W6_14280)), Value(0.95), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25307 = edge5_14288; set(ctx_14255, NM(131), t25307, SITE(16689)); t25307; });
(void)({ const Value t25308 = ctx_14255; ({ const Value t25309[] = {q2_14349}; invoke(t25308, NM(136), SITE(16690), t25309, uint32_t(1)); }); });
return undefined;
}
// metal_ 42127
Value f1606(Value P14_14272) { 
return get(P14_14272, NM(182), SITE(17414));
}
// function 42594
Value w1625(const Call& c) { Globals& G = *now_; (void)c;   const double v_14710 = num(c.fn->held_()[0]); const Value sd_14685 = c.fn->held_()[1]; const Value m3_14675 = c.fn->held_()[2];  Value p_14713 = c[0]; 
return Value(({ Value t26855 = element(p_14713, 1.0); (num(t26855) - (((v_14710 + 1.7) + (0.5 * num(({ const Value t26854[] = {sd_14685, Value(1012.0), Value((num(element(p_14713, 3.0)) / 15.0))}; call(G.noise_30, undefined, t26854, uint32_t(3)); })))) * num(m3_14675))); }));
}
// pace 46510
Value f1823(Value world_16538, Value kind3_16539, Value t_16540) { Globals& G = *now_; 
if (!equal(kind3_16539, Value(4.0))) {
return ({ const Value t29607 = element(G.RATES_1285, kind3_16539); !t29607.none() ? t29607 : Value(1.0); });
}
double day17_16541 = std::floor((num(t_16540) / 24.0)); double h4_16542 = (num(t_16540) - (day17_16541 * 24.0)); Value m3_16543 = ({ const Value t29608 = G.SUNS_1286; ({ const Value t29609[] = {world_16538}; invoke(t29608, NM(147), SITE(19378), t29609, uint32_t(1)); }); }); const Value t29615 = listOf((equal(({ Value t29613; t29613 = ({ const Value t29614 = m3_16543; if (t29614.none()) goto L29612; get(t29614, NM(223), SITE(19380)); }); L29612: t29613; }), Value(day17_16541)) ? get(m3_16543, NM(156), SITE(19379)) : ({ const Value t29610 = Value(function(w1824, "", 1, {world_16538, Value(day17_16541)}, 2)); ({ const Value t29611[] = {f1818(world_16538, day17_16541, 2.0)}; call(t29610, undefined, t29611, uint32_t(1)); }); }))); Value a2_16544 = element(t29615, 0.0); Value b_16545 = element(t29615, 1.0);
if ((equal(a2_16544, null) || equal(b_16545, null))) {
return Value(72.0);
}
Value night10_16546 = add(Value((24.0 - num(b_16545))), a2_16544);
return Value(((less(Value(h4_16542), b_16545, 1) || less(Value(h4_16542), a2_16544, 0)) ? (num(night10_16546) * 6.0) : 30.0));
}
// R3 50154
Value f1876(double n3_17379, Value world_17095, Box* i_17357) { Globals& G = *now_; 
return ({ const Value t32063[] = {get(world_17095, NM(72), SITE(20858)), Value((912.0 + n3_17379)), i_17357->v}; call(G.hash_29, undefined, t32063, uint32_t(3)); });
}
// littles13 51962
Value f1979(Box* s2_17116, Value world_17095, Box* RG_17107, Box* land_17111, Box* motor_17217, Box* PX_17125, Value box10_17094, Box* f3_17114, Box* dz_17106, Box* right_17124, Box* clearOf_17236, Box* L2_17146, Box* white2_17140, Box* here3_17117, Box* bare6_17137, Box* autumn2_17136, Box* sunEl_17129, Box* doy_17135, Value rested_17281, Box* carX_17120, Box* near11_17229, Value cuts_17237, Value rill_17167, Box* seaNow_17211) { Globals& G = *now_; 
double G14_18224 = 210.0; Value out8_18225 = Value(array());
{ Box* i_18226 = box(Value(std::floor(((num(s2_17116->v) - 640.0) / G14_18224))));
for (bool t34405 = false;; t34405 = true) { if (t34405) { i_18226 = box(i_18226->v); (i_18226->v = Value((num(i_18226->v) + 1.0)));
 } if (!({ Value t34406 = i_18226->v; less(t34406, Value(std::floor((num(add(s2_17116->v, Value(960.0))) / G14_18224))), 2); })) break;
{
if ((({ Value t34409 = ({ const Value t34407[] = {get(world_17095, NM(72), SITE(22184)), Value(960.0), i_18226->v}; call(G.hash_29, undefined, t34407, uint32_t(3)); }); less(t34409, ({ const Value t34408 = get(get(world_17095, NM(62), SITE(22185)), NM(891), SITE(22186)); truthy(t34408) ? t34408 : Value(0.74); }), 1); }) && ({ double t34411 = Jmod(num(i_18226->v), 37.0); !(t34411 == double(i32((num(({ const Value t34410[] = {get(world_17095, NM(72), SITE(22187)), Value(965.0), Value(std::floor((num(i_18226->v) / 37.0)))}; call(G.hash_29, undefined, t34410, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_18227 = (num(({ Value t34413 = add(i_18226->v, Value(0.15)); add(t34413, Value((0.7 * num(({ const Value t34412[] = {get(world_17095, NM(72), SITE(22188)), Value(961.0), i_18226->v}; call(G.hash_29, undefined, t34412, uint32_t(3)); }))))); })) * G14_18224); Value RR_18228 = element(RG_17107->v, get(({ const Value t34414 = world_17095; ({ const Value t34415[] = {Value(X_18227), Value(12.0)}; invoke(t34414, NM(6), SITE(22189), t34415, uint32_t(2)); }); }), NM(348), SITE(22190))); Value l_18229 = get(RR_18228, NM(1140), SITE(22191)); Value rare4_18230 = ({ const Value t34418 = get(RR_18228, NM(1403), SITE(22192)); !truthy(t34418) ? t34418 : Value(({ double t34417 = Jmod(num(i_18226->v), 37.0); (t34417 == double(i32((num(({ const Value t34416[] = {get(world_17095, NM(72), SITE(22193)), Value(965.0), Value(std::floor((num(i_18226->v) / 37.0)))}; call(G.hash_29, undefined, t34416, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_18231 = (truthy(rare4_18230) ? get(RR_18228, NM(1403), SITE(22194)) : l_18229);
if (!truthy(lengthOf(li_18231, SITE(22195)))) {
continue;
}
double a2_18232 = ({ Value t34422 = ({ const Value t34419[] = {get(world_17095, NM(72), SITE(22196)), (truthy(rare4_18230) ? Value(std::floor((num(i_18226->v) / 37.0))) : i_18226->v), Value((truthy(rare4_18230) ? 3.0 : 2.0))}; call(G.spread_1429, undefined, t34419, uint32_t(3)); }); (num(t34422) * num(({ const Value t34420 = li_18231; ({ const Value t34421[] = {Value(function(w1980, "", 2, {}, 2)), Value(0.0)}; invoke(t34420, NM(473), SITE(22197), t34421, uint32_t(2)); }); }))); }); Value p_18233 = element(li_18231, 0.0);
for (Walk t34423(li_18231); t34423.next();) { Value r_18239 = t34423.now();
if (((a2_18232 = ({ double t34424 = a2_18232; (t34424 - num(element(r_18239, 1.0))); })) <= 0.0)) {
{
(void)(p_18233 = r_18239);
break;
}
}
}
if (truthy((truthy(({ const Value t34428 = get(land_17111->v, NM(77), SITE(22201)); ({ const Value t34429[] = {element(p_18233, 0.0)}; invoke(t34428, NM(1357), SITE(22202), t34429, uint32_t(1)); }); })) ? Value(!truthy(element(p_18233, 2.0))) : ({ const bool t34427 = !truthy(element(p_18233, 2.0)); !t34427 ? Value(t34427) : ({ const Value t34425 = get(get(land_17111->v, NM(77), SITE(22198)), NM(1404), SITE(22199)); ({ const Value t34426[] = {element(p_18233, 0.0)}; invoke(t34425, NM(10), SITE(22200), t34426, uint32_t(1)); }); }); })))) {
continue;
}
Value z_18234 = (truthy(element(p_18233, 2.0)) ? ({ const Value t34430[] = {element(p_18233, 2.0), element(p_18233, 3.0), ({ const Value t34431[] = {get(world_17095, NM(72), SITE(22203)), Value(963.0), i_18226->v}; call(G.hash_29, undefined, t34431, uint32_t(3)); })}; call(G.mix_26, undefined, t34430, uint32_t(3)); }) : ({ Value t34434 = f2137(Value(X_18227), world_17095); add(t34434, Value((truthy(({ const Value t34432 = get(land_17111->v, NM(77), SITE(22204)); ({ const Value t34433[] = {Value(X_18227), Value((-1.0))}; invoke(t34432, NM(480), SITE(22205), t34433, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t34437 = ({ const Value t34436 = ({ const Value t34435 = motor_17217->v; !truthy(t34435) ? t34435 : Value(less(z_18234, Value(45.0), 1)); }); !truthy(t34436) ? t34436 : Value(less(z_18234, Value(56.0), 0)); }); !truthy(t34437) ? t34437 : element(p_18233, 2.0); }))) {
continue;
}
double wander_18235 = ((equal(element(p_18233, 0.0), TX(948)) || equal(element(p_18233, 0.0), TX(1649))) ? 700.0 : (equal(element(p_18233, 0.0), TX(1648)) ? 230.0 : (equal(element(p_18233, 0.0), TX(1647)) ? 340.0 : (equal(element(p_18233, 0.0), TX(1646)) ? 200.0 : 120.0))));
Value x_18236 = f2094(Value(X_18227), z_18234, carX_17120, s2_17116, f3_17114, dz_17106);
if (truthy(({ const bool t34446 = (((less(x_18236, Value(({ double t34439 = (num(get(box10_17094, NM(0), SITE(22206))) - 60.0); (t34439 - ({ double t34438 = (wander_18235 * num(f3_17114->v)); (t34438 / num(add(z_18234, dz_17106->v))); })); })), 0) || less(x_18236, ({ Value t34441 = add(right_17124->v, Value(60.0)); add(t34441, Value(({ double t34440 = (wander_18235 * num(f3_17114->v)); (t34440 / num(add(z_18234, dz_17106->v))); }))); }), 1)) || !f2146(Value(X_18227), Value((less(z_18234, Value(45.0), 1) ? 60.0 : 16.0)), near11_17229)) || ((!truthy(element(p_18233, 2.0)) || less(z_18234, Value(80.0), 0)) && f2147(X_18227, cuts_17237))); t34446 ? Value(t34446) : ({ const bool t34445 = (!truthy(element(p_18233, 2.0)) && less(f2137(Value(X_18227), world_17095), Value(41.0), 1)); !t34445 ? Value(t34445) : ({ const Value t34444 = ({ const Value t34442 = G.ONFOOT_1428; ({ const Value t34443[] = {element(p_18233, 0.0)}; invoke(t34442, NM(10), SITE(22207), t34443, uint32_t(1)); }); }); truthy(t34444) ? t34444 : element(p_18233, 4.0); }); }); }))) {
continue;
}
if (!({ Value t34447 = z_18234; Value t34448 = element(p_18233, 0.0); f1977(X_18227, t34447, t34448, !!truthy(element(p_18233, 2.0)), RR_18228, world_17095, land_17111, rill_17167, seaNow_17211); })) {
{
Value z2_18240 = Value(0.0);
if (truthy(({ const Value t34453 = element(p_18233, 2.0); !truthy(t34453) ? t34453 : Value(!truthy(({ Value t34450; t34450 = ({ const Value t34451 = get(get(world_17095, NM(62), SITE(22208)), NM(1401), SITE(22209)); if (t34451.none()) goto L34449; ({ const Value t34452[] = {element(p_18233, 0.0)}; invoke(t34451, NM(10), SITE(22210), t34452, uint32_t(1)); }); }); L34449: t34450; }))); }))) {
{
for (Walk t34454(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t34454.next();) { Value u_18241 = t34454.now();
if (({ Value t34458 = ({ Value t34457 = element(p_18233, 2.0); add(t34457, Value((({ double t34456 = ({ Value t34455 = element(p_18233, 3.0); Jmax(num(t34455), num(add(element(p_18233, 2.0), Value(8.0)))); }); (t34456 - num(element(p_18233, 2.0))); }) * num(u_18241)))); }); f1977(X_18227, t34458, element(p_18233, 0.0), true, RR_18228, world_17095, land_17111, rill_17167, seaNow_17211); })) {
{
(void)(z2_18240 = ({ Value t34461 = element(p_18233, 2.0); add(t34461, Value((({ double t34460 = ({ Value t34459 = element(p_18233, 3.0); Jmax(num(t34459), num(add(element(p_18233, 2.0), Value(8.0)))); }); (t34460 - num(element(p_18233, 2.0))); }) * num(u_18241)))); }));
break;
}
}
}
}
}
if (!truthy(z2_18240)) {
continue;
}
(void)(z_18234 = z2_18240);
}
}
if (truthy(({ const Value t34473 = ({ const Value t34466 = ({ const Value t34462 = get(land_17111->v, NM(77), SITE(22211)); ({ const Value t34463[] = {element(p_18233, 0.0)}; invoke(t34462, NM(1357), SITE(22212), t34463, uint32_t(1)); }); }); !truthy(t34466) ? t34466 : Value(!truthy(({ const Value t34464 = get(land_17111->v, NM(77), SITE(22213)); ({ const Value t34465[] = {Value(X_18227), z_18234, Value((-1.0))}; invoke(t34464, NM(1405), SITE(22214), t34465, uint32_t(3)); }); }))); }); truthy(t34473) ? t34473 : ({ const Value t34472 = ({ const Value t34469 = ({ const Value t34467 = G.ASTRIDE_802; ({ const Value t34468[] = {element(p_18233, 0.0)}; invoke(t34467, NM(10), SITE(22215), t34468, uint32_t(1)); }); }); !truthy(t34469) ? t34469 : Value(!truthy(element(p_18233, 2.0))); }); !truthy(t34472) ? t34472 : Value(!truthy(({ const Value t34470 = get(land_17111->v, NM(77), SITE(22216)); ({ const Value t34471[] = {Value(X_18227), Value((-1.0))}; invoke(t34470, NM(425), SITE(22217), t34471, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t34477 = element(p_18233, 5.0); !truthy(t34477) ? t34477 : Value(!truthy(({ const Value t34474 = p_18233; const Value t34475 = element(t34474, Value(5.0)); ({ const Value t34476[] = {made(SHAPE(374), {get(L2_17146->v, NM(179), SITE(22218)), white2_17140->v, here3_17117->v, Value((1.0 - num(bare6_17137->v))), autumn2_17136->v, sunEl_17129->v, doy_17135->v})}; call(t34475, t34474, t34476, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t34478 = out8_18225; ({ const Value t34479[] = {made(SHAPE(375), {Value(X_18227), z_18234, element(p_18233, 0.0), (less(i_18226->v, Value(0.0), 0) ? Value((1000000.0 - num(i_18226->v))) : i_18226->v), Value(function(w1981, "r", 1, {world_17095, Value(reinterpret_cast<uint64_t>(i_18226), 0)}, 2))})}; invoke(t34478, NM(5), SITE(22219), t34479, uint32_t(1)); }); });
}
} }
for (Walk t34480(({ double t34481 = (num(s2_17116->v) - 330.0); f1978(Value(t34481), add(s2_17116->v, Value(720.0)), Value((-1.0)), land_17111, L2_17146, white2_17140, here3_17117, bare6_17137, autumn2_17136, sunEl_17129, doy_17135); })); t34480.next();) { Value q2_18243 = t34480.now();
{
Value x_18244 = ({ Value t34482 = get(q2_18243, NM(81), SITE(22220)); f2094(t34482, get(q2_18243, NM(74), SITE(22221)), carX_17120, s2_17116, f3_17114, dz_17106); }); double m3_18245 = ({ double t34483 = (40.0 * num(f3_17114->v)); (t34483 / num(add(get(q2_18243, NM(74), SITE(22222)), dz_17106->v))); });
if ((less(x_18244, Value((num(get(box10_17094, NM(0), SITE(22223))) - m3_18245)), 1) && less(x_18244, add(right_17124->v, Value(m3_18245)), 0))) {
(void)({ const Value t34484 = out8_18225; ({ const Value t34485[] = {q2_18243}; invoke(t34484, NM(5), SITE(22224), t34485, uint32_t(1)); }); });
}
}
}
return out8_18225;
}
// lives 52000
Value f1982(Value q2_18246, Box* note2_17191, Box* rests_17097, Box* f3_17114, Box* dz_17106, Box* PX_17125, Box* PY_17126, Value world_17095, Box* land_17111, Box* line8_17182, Box* airy2_17184, Box* tone3_17186, Box* L2_17146, Box* c2_17093, Box* SOFT7_17149, Box* herd_17291, Box* time_17108, Box* here3_17117, Box* dust2_17292, Box* veh_17331, Box* turn4_17110, Box* white2_17140, Box* blinkOn_17293, Box* folk3_17287, Box* looks_17286, Box* RG_17107, Box* v_17103, Box* s2_17116, Box* frost_17176, Box* LEAFS2_17171, Box* stroll2_17288, Value st4_17096, Box* keep4_17197, Box* big3_17190, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Box* vel_17102, Box* k_17113, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* lives_17283, Box* animal_17289, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193, Box* WX_17147, Box* gone__17109, Box* snowy7_17175, Box* carX_17120, Box* mo_17100, Box* need3_17154, Box* facing_17133, Box* w_17098) { 
Value l_18247 = (note2_17191->v = Value(array()));
{ Finally fin_34487([&] {
(void)(note2_17191->v = null);
});
{
(void)f1983(q2_18246, rests_17097, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, line8_17182, airy2_17184, tone3_17186, L2_17146, c2_17093, SOFT7_17149, herd_17291, time_17108, here3_17117, dust2_17292, veh_17331, turn4_17110, white2_17140, blinkOn_17293, folk3_17287, looks_17286, RG_17107, v_17103, s2_17116, frost_17176, LEAFS2_17171, stroll2_17288, st4_17096, keep4_17197, big3_17190, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, lives_17283, animal_17289, headlamp_17333, near11_17229, clearOf_17236, kit__17193, WX_17147, note2_17191, gone__17109, snowy7_17175, carX_17120, mo_17100, need3_17154, facing_17133, w_17098);
}
}
return l_18247;
}
Value w1982(const Call& c) { (void)c; Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_17095 = c.fn->held_()[6]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_17171 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_17096 = c.fn->held_()[30]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[36].b); const Value box10_17094 = c.fn->held_()[37]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* gone__17109 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f1982(c[0], note2_17191, rests_17097, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, line8_17182, airy2_17184, tone3_17186, L2_17146, c2_17093, SOFT7_17149, herd_17291, time_17108, here3_17117, dust2_17292, veh_17331, turn4_17110, white2_17140, blinkOn_17293, folk3_17287, looks_17286, RG_17107, v_17103, s2_17116, frost_17176, LEAFS2_17171, stroll2_17288, st4_17096, keep4_17197, big3_17190, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, lives_17283, animal_17289, headlamp_17333, near11_17229, clearOf_17236, kit__17193, WX_17147, gone__17109, snowy7_17175, carX_17120, mo_17100, need3_17154, facing_17133, w_17098)); }
// laneTxt 52908
Value f2051(Value t_18703, Value x_18704, Value y_18705, Value col_18706, Value size2_18707, Value w2_18708, Box* c2_17093) { Globals& G = *now_; 
(void)({ Value t35734 = c2_17093->v; ({ const Value t35733 = ({ const Value t35732[] = {size2_18707, w2_18708}; call(G.F_114, undefined, t35732, uint32_t(2)); }); set(t35734, NM(48), t35733, SITE(22920)); t35733; }); });
(void)({ const Value t35735 = TX(34); set(c2_17093->v, NM(52), t35735, SITE(22921)); t35735; });
(void)({ const Value t35736 = col_18706; set(c2_17093->v, NM(49), t35736, SITE(22922)); t35736; });
(void)({ const Value t35737 = c2_17093->v; ({ const Value t35738[] = {t_18703, x_18704, y_18705}; invoke(t35737, NM(53), SITE(22923), t35738, uint32_t(3)); }); });
(void)({ const Value t35739 = TX(35); set(c2_17093->v, NM(52), t35739, SITE(22924)); t35739; });
return undefined;
}
Value w2051(const Call& c) { (void)c; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2051(c[0], c[1], c[2], c[3], c[4], c[5], c2_17093)); }
// txt 52920
Value f2055(Value t_18722, Value x_18723, Value y_18724, Value col_18725, double size2_18726, double w2_18727, Box* c2_17093) { Globals& G = *now_; if (missing(size2_18726)) size2_18726 = 11.0; if (missing(w2_18727)) w2_18727 = 600.0; 
(void)({ Value t35892 = c2_17093->v; ({ const Value t35891 = ({ const Value t35890[] = {Value(size2_18726), Value(w2_18727)}; call(G.F_114, undefined, t35890, uint32_t(2)); }); set(t35892, NM(48), t35891, SITE(23048)); t35891; }); });
(void)({ const Value t35893 = TX(34); set(c2_17093->v, NM(52), t35893, SITE(23049)); t35893; });
(void)({ const Value t35894 = col_18725; set(c2_17093->v, NM(49), t35894, SITE(23050)); t35894; });
(void)({ const Value t35895 = c2_17093->v; ({ const Value t35896[] = {t_18722, x_18723, y_18724}; invoke(t35895, NM(53), SITE(23051), t35896, uint32_t(3)); }); });
(void)({ const Value t35897 = TX(35); set(c2_17093->v, NM(52), t35897, SITE(23052)); t35897; });
return undefined;
}
// function 52929
Value w2056(const Call& c) { (void)c;   Box* X_18729 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18734 = c[0]; 
return Value((equal(get(q2_18734, NM(9), SITE(23053)), TX(97)) && (std::fabs(({ Value t35898 = get(q2_18734, NM(81), SITE(23054)); (num(t35898) - num(X_18729->v)); })) < 14.0)));
}
// H5 53483
double f2091(Value X_19031, Value world_17095) { 
return (num(({ const Value t36666 = world_17095; ({ const Value t36667[] = {X_19031}; invoke(t36666, NM(338), SITE(23506), t36667, uint32_t(1)); }); })) - 0.12);
}
// dim6 55202
Value f2226(Value q2_19709, Value css11_19691, Value mixc12_19692, Value K_19685, Value o_19689, Value L2_19693) { 
return ({ const Value t37674[] = {({ const Value t37675[] = {({ const Value t37676 = K_19685; ({ const Value t37677[] = {get(o_19689, NM(74), SITE(24214)), ({ const Value t37678 = L2_19693; ({ const Value t37679[] = {q2_19709}; invoke(t37678, NM(229), SITE(24215), t37679, uint32_t(1)); }); })}; invoke(t37676, NM(248), SITE(24216), t37677, uint32_t(2)); }); }), get(L2_19693, NM(62), SITE(24217)), Value((0.2 + (0.5 * (1.0 - num(get(L2_19693, NM(223), SITE(24218)))))))}; call(mixc12_19692, undefined, t37675, uint32_t(3)); })}; call(css11_19691, undefined, t37674, uint32_t(1)); });
}
Value w2226(const Call& c) { (void)c; const Value css11_19691 = c.fn->held_()[0]; const Value mixc12_19692 = c.fn->held_()[1]; const Value K_19685 = c.fn->held_()[2]; const Value o_19689 = c.fn->held_()[3]; const Value L2_19693 = c.fn->held_()[4]; return Value(f2226(c[0], css11_19691, mixc12_19692, K_19685, o_19689, L2_19693)); }
// buttes 56915
Value f2262(Value K_19878, Value n3_19879, Value z_19880, Value i0_19881, Value N8_19882, Value x02_19883, Value dx_19884, Value SP_19885, Value Y_19886) { Globals& G = *now_; 
const Value t38062 = listOf(element(G.ROW3_1596, z_19880)); Value G14_19887 = element(t38062, 0.0); Value p_19888 = element(t38062, 1.0); Value lo_19889 = element(t38062, 2.0); Value hi_19890 = element(t38062, 3.0); Value wide3_19891 = element(t38062, 4.0); Value sd_19892 = get(get(K_19878, NM(90), SITE(24483)), NM(72), SITE(24484)); double m3_19893 = ({ Value t38063 = get(K_19878, NM(154), SITE(24485)); (num(t38063) / num(add(z_19880, get(K_19878, NM(249), SITE(24486))))); }); double a2_19894 = (std::floor(((num(i0_19881) * num(dx_19884)) / num(G14_19887))) - 1.0); double b_19895 = (std::ceil(((num(add(i0_19881, N8_19882)) * num(dx_19884)) / num(G14_19887))) + 1.0); Value sun_19896 = ({ const Value t38064[] = {K_19878}; call(G.sunSide_1594, undefined, t38064, uint32_t(1)); }); Value g_19897 = ({ const Value t38065[] = {K_19878}; call(G.dusk_1595, undefined, t38065, uint32_t(1)); }); bool snow2_19898 = ({ Value t38066 = get(K_19878, NM(201), SITE(24487)); less(t38066, get(get(K_19878, NM(91), SITE(24488)), NM(338), SITE(24489)), 0); });
{ Box* i_19899 = box(Value(a2_19894));
for (bool t38067 = false;; t38067 = true) { if (t38067) { i_19899 = box(i_19899->v); (i_19899->v = Value((num(i_19899->v) + 1.0)));
 } if (!less(i_19899->v, Value(b_19895), 2)) break;
{
double X_19901 = (num(({ Value t38068 = add(i_19899->v, Value(0.15)); add(t38068, Value((0.7 * num(f2263(1.0, sd_19892, n3_19879, i_19899))))); })) * num(G14_19887)); Value on13_19902 = ({ const Value t38069 = get(K_19878, NM(90), SITE(24490)); ({ const Value t38070[] = {Value(X_19901), Value(function(w2264, "", 1, {}, 2))}; invoke(t38069, NM(266), SITE(24491), t38070, uint32_t(2)); }); });
if ((less(on13_19902, Value(0.5), 0) || less(f2263(0.0, sd_19892, n3_19879, i_19899), p_19888, 1))) {
continue;
}
Value kind3_19903 = (less(f2263(2.0, sd_19892, n3_19879, i_19899), Value(0.34), 0) ? TX(1642) : (less(f2263(2.0, sd_19892, n3_19879, i_19899), Value(0.6), 0) ? TX(1740) : (less(f2263(2.0, sd_19892, n3_19879, i_19899), Value(0.82), 0) ? TX(1741) : TX(1742)))); double h4_19904 = ({ double t38072 = (num(({ const Value t38071[] = {lo_19889, hi_19890, f2263(3.0, sd_19892, n3_19879, i_19899)}; call(G.mix_26, undefined, t38071, uint32_t(3)); })) * m3_19893); (t38072 * (equal(kind3_19903, TX(1740)) ? 0.82 : 1.0)); }); double w_19905 = ({ double t38074 = ((num(wide3_19891) * num(({ const Value t38073[] = {Value(0.7), Value(1.25), f2263(4.0, sd_19892, n3_19879, i_19899)}; call(G.mix_26, undefined, t38073, uint32_t(3)); }))) * m3_19893); (t38074 * (equal(kind3_19903, TX(1740)) ? 2.1 : (equal(kind3_19903, TX(1742)) ? 0.9 : 0.8))); }); Value px3_19906 = ({ const Value t38075 = K_19878; ({ const Value t38076[] = {Value(X_19901), z_19880}; invoke(t38075, NM(260), SITE(24492), t38076, uint32_t(2)); }); }); double j_19907 = Jround(((num(px3_19906) - num(x02_19883)) / num(SP_19885)));
if ((less(px3_19906, Value((num(get(get(K_19878, NM(204), SITE(24493)), NM(0), SITE(24494))) - w_19905)), 0) || less(px3_19906, add(get(K_19878, NM(264), SITE(24495)), Value(w_19905)), 1))) {
continue;
}
Value y_19908 = add(element(Y_19886, ({ const Value t38077[] = {Value(j_19907), Value(0.0), Value((num(N8_19882) - 1.0))}; call(G.clamp_25, undefined, t38077, uint32_t(3)); })), Value(2.5));
(void)f2254(K_19878, px3_19906, y_19908, w_19905, h4_19904, made(SHAPE(403), {add(Value((num(i_19899->v) * 31.0)), n3_19879), kind3_19903, z_19880, sun_19896, g_19897, Value(snow2_19898), ({ Value t38078 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t38078, double(i32((num(f2263(5.0, sd_19892, n3_19879, i_19899)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// function 58217
Value w2308(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20162 = c.fn->held_()[0]; const Value P14_20163 = c.fn->held_()[1]; const double a2_20214 = num(c.fn->held_()[2]); const double H5_20210 = num(c.fn->held_()[3]); const double i_20166 = num(c.fn->held_()[4]); const Value on13_20215 = c.fn->held_()[5];  Value q2_20217 = c[0]; Value e_20218 = c[1]; 
return ({ const Value t38805[] = {K_20162, P14_20163, q2_20217, Value((a2_20214 + 0.57)), Value(((H5_20210 - 0.75) - (num(e_20218) * 0.9))), Value(0.86), ({ Value t38806 = G.NEON2_1566; element(t38806, element(G.COLS2_1598, (truthy(double(i32(i_20166) & i32(3.0))) ? double(i32((Jmod(i_20166, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_20215}; call(G.neonText_1572, undefined, t38805, uint32_t(8)); });
}
// function 58966
Value w2364(const Call& c) { (void)c;   const double a2_20629 = num(c.fn->held_()[0]); const double w_20630 = num(c.fn->held_()[1]);  Value K2_20649 = c[0]; Value P15_20650 = c[1]; 
(void)({ const Value t39507 = P15_20650; ({ const Value t39508[] = {Value(14.0), Value(function(w2365, "", 1, {Value(a2_20629), Value(w_20630), K2_20649}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t39507, NM(218), SITE(25360), t39508, uint32_t(4)); }); });
(void)({ const Value t39509 = P15_20650; ({ const Value t39510[] = {Value((a2_20629 + (w_20630 / 2.0))), Value(3.0), Value((w_20630 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t39509, NM(219), SITE(25361), t39510, uint32_t(5)); }); });
return undefined;
}
// stucco 59114
Value f2378(Value P14_20708, double w_20709, double s2_20710, bool big3_20711) { Globals& G = *now_; 
Value q2_20713 = ({ Value t39729 = G.STUCCO_1672; element(t39729, double(i32((num(f2379(1.0, s2_20710)) * 5.0)) | i32(0.0))); }); Value t_20714 = ({ Value t39730 = G.ROOFS3_1673; element(t39730, double(i32((num(f2379(2.0, s2_20710)) * 4.0)) | i32(0.0))); }); bool two6_20715 = (big3_20711 || less(f2379(3.0, s2_20710), Value(0.5), 0)); double H5_20716 = (two6_20715 ? 6.0 : 3.1); double g_20717 = 5.6;
(void)({ const Value t39731 = P14_20708; ({ const Value t39732[] = {Value(0.0), Value((-0.3)), Value((w_20709 - g_20717)), Value((H5_20716 + 0.3)), q2_20713}; invoke(t39731, NM(204), SITE(25466), t39732, uint32_t(5)); }); });
(void)f2380(0.0, H5_20716, (w_20709 - g_20717), 1.5, 2.0, P14_20708, t_20714);
(void)({ const Value t39733 = P14_20708; ({ const Value t39734[] = {Value((w_20709 - g_20717)), Value((-0.3)), Value(g_20717), Value(3.2), q2_20713}; invoke(t39733, NM(204), SITE(25467), t39734, uint32_t(5)); }); });
(void)f2380(((w_20709 - g_20717) - 0.2), 2.9, (g_20717 + 0.2), 1.2, 1.5, P14_20708, t_20714);
(void)({ const Value t39735 = P14_20708; ({ const Value t39736[] = {Value(((w_20709 - g_20717) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t39735, NM(204), SITE(25468), t39736, uint32_t(5)); }); });
(void)({ const Value t39737 = P14_20708; ({ const Value t39738[] = {({ const Value t39739 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t39740[] = {Value(function(w2383, "", 1, {Value(w_20709), Value(g_20717)}, 2))}; invoke(t39739, NM(41), SITE(25469), t39740, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t39737, NM(205), SITE(25470), t39738, uint32_t(3)); }); });
(void)({ const Value t39741 = P14_20708; ({ const Value t39742[] = {Value((w_20709 - 0.4)), Value(2.4), Value(2.0)}; invoke(t39741, NM(217), SITE(25471), t39742, uint32_t(3)); }); });
double n3_20719 = Jmax(1.0, double(i32((((w_20709 - g_20717) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_20730 = 0.0;
for (; (f3_20730 < (two6_20715 ? 2.0 : 1.0)); (f3_20730 = (f3_20730 + 1.0))) {
(void)({ const Value t39744 = P14_20708; ({ const Value t39745[] = {Value((0.9 + (truthy(f3_20730) ? 0.0 : 2.2))), Value((0.9 + (f3_20730 * 2.9))), Value((truthy(f3_20730) ? (n3_20719 + 1.0) : n3_20719)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_20710 * 3.0) + f3_20730)), made(SHAPE(25), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t39744, NM(214), SITE(25472), t39745, uint32_t(10)); }); });
} }
(void)({ const Value t39746 = P14_20708; ({ const Value t39747[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t39748 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t39748, double(i32((num(f2379(5.0, s2_20710)) * 2.0)) | i32(0.0))); })}; invoke(t39746, NM(203), SITE(25473), t39747, uint32_t(2)); }); });
if (less(f2379(6.0, s2_20710), Value(0.4), 0)) {
(void)({ const Value t39749 = P14_20708; ({ const Value t39750[] = {listed({listed({listed({Value(((w_20709 - g_20717) - 1.2)), Value((H5_20716 + 1.4))}), listed({Value(((w_20709 - g_20717) - 1.2)), Value((H5_20716 + 2.0))})})}), get(P14_20708, NM(196), SITE(25474)), Value(1.0)}; invoke(t39749, NM(205), SITE(25475), t39750, uint32_t(3)); }); });
}
return undefined;
}
// function 67742
Value w2573(const Call& c) { (void)c;     Value q2_22116 = c[0]; 
return ({ const Value t42670 = get(q2_22116, NM(1517), SITE(27318)); truthy(t42670) ? t42670 : Value(0.0); });
}
// function 67883
Value w2586(const Call& c) { (void)c;     Value q2_22228 = c[0]; 
return ({ const Value t42971 = get(q2_22228, NM(861), SITE(27506)); truthy(t42971) ? t42971 : Value(0.0); });
}
// function 70295
Value w2666(const Call& c) { (void)c;   const double X_22936 = num(c.fn->held_()[0]); const Value wide3_22930 = c.fn->held_()[1];  Value q2_22940 = c[0]; 
return Value(((equal(get(q2_22940, NM(9), SITE(28351)), TX(159)) && less(get(q2_22940, NM(74), SITE(28352)), Value(90.0), 0)) && ({ double t44489 = std::fabs(((X_22936 + 3.2) - num(get(q2_22940, NM(81), SITE(28353))))); less(Value(t44489), ({ const Value t44488 = element(wide3_22930, get(q2_22940, NM(140), SITE(28354))); truthy(t44488) ? t44488 : Value(11.0); }), 0); })));
}
// grid2 71962
Value f2715(double a2_23402, double y_23403, double ww_23404, double h4_23405, double n3_23406, double fl_23407, Value dark4_23408, double k0_23409, Value i_23389, Value c2_23393, Value P14_23386, Value K_23385, Value L2_23392) { Globals& G = *now_; 
Value g_23410 = Value(object());
{ double e_23411 = 0.0;
for (; (e_23411 < fl_23407); (e_23411 = (e_23411 + 1.0))) {
{ double k_23412 = 0.0;
for (; (k_23412 < n3_23406); (k_23412 = (k_23412 + 1.0))) {
(void)({ const Value t45521 = ({ const Value t45518 = g_23410; const Value t45519 = Value(std::floor((num(({ const Value t45520[] = {i_23389, Value(((e_23411 * 19.0) + k0_23409)), Value(k_23412)}; call(G.hash_29, undefined, t45520, uint32_t(3)); })) * 6.0))); Value t45517 = element(t45518, t45519); if (!truthy(t45517)) { t45517 = Value(array()); put(t45518, t45519, t45517); } t45517; }); ({ const Value t45522[] = {listed({Value((a2_23402 + (((k_23412 + 0.16) * ww_23404) / n3_23406))), Value((y_23403 + (((e_23411 + 0.22) * h4_23405) / fl_23407)))})}; invoke(t45521, NM(5), SITE(28898), t45522, uint32_t(1)); }); });
} }
} }
for (Keys t45523(g_23410); t45523.next();) { Value key7_23413 = t45523.now();
{
(void)({ const Value t45524 = c2_23393; invoke(t45524, NM(132), SITE(28899), nullptr, uint32_t(0)); });
for (Walk t45525(element(g_23410, key7_23413)); t45525.next();) { const Value t45526 = listOf(t45525.now()); Value x_23414 = element(t45526, 0.0); Value b_23415 = element(t45526, 1.0);
(void)({ const Value t45527 = c2_23393; ({ const Value t45528[] = {({ const Value t45529 = P14_23386; ({ const Value t45530[] = {x_23414}; invoke(t45529, NM(76), SITE(28900), t45530, uint32_t(1)); }); }), ({ const Value t45531 = P14_23386; ({ const Value t45532[] = {add(b_23415, Value(((h4_23405 / fl_23407) * 0.58)))}; invoke(t45531, NM(198), SITE(28901), t45532, uint32_t(1)); }); }), Value((((ww_23404 / n3_23406) * 0.68) * num(get(P14_23386, NM(191), SITE(28902))))), Value((((h4_23405 / fl_23407) * 0.58) * num(get(P14_23386, NM(191), SITE(28903)))))}; invoke(t45527, NM(227), SITE(28904), t45528, uint32_t(4)); }); });
}
(void)({ const Value t45543 = ({ const Value t45533 = K_23385; ({ const Value t45534[] = {({ const Value t45535 = K_23385; ({ const Value t45536[] = {({ const Value t45537 = K_23385; ({ const Value t45538[] = {({ const Value t45539 = L2_23392; ({ const Value t45540[] = {dark4_23408}; invoke(t45539, NM(229), SITE(28905), t45540, uint32_t(1)); }); }), get(L2_23392, NM(238), SITE(28906)), Value((0.16 + (0.05 * num(key7_23413))))}; invoke(t45537, NM(189), SITE(28907), t45538, uint32_t(3)); }); }), ((Jmod(num(key7_23413), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM13_2020), Value((0.9 * num(({ const Value t45541 = L2_23392; ({ const Value t45542[] = {Value(((num(key7_23413) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_23413))))}; invoke(t45541, NM(231), SITE(28908), t45542, uint32_t(2)); }); }))))}; invoke(t45535, NM(189), SITE(28909), t45536, uint32_t(3)); }); })}; invoke(t45533, NM(188), SITE(28910), t45534, uint32_t(1)); }); }); set(c2_23393, NM(49), t45543, SITE(28911)); t45543; });
(void)({ const Value t45544 = c2_23393; invoke(t45544, NM(134), SITE(28912), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lockWord 81802
Value f2871(Value w_24819, Value s2_24820) { Globals& G = *now_; 
Value q2_24821 = ({ const Value t48647[] = {w_24819, s2_24820}; call(G.lockAt_2322, undefined, t48647, uint32_t(2)); });
if (!truthy(q2_24821)) {
return TX(26);
}
Value S37_24822 = ({ const Value t48648[] = {w_24819, q2_24821}; call(G.lockState_2330, undefined, t48648, uint32_t(2)); }); Value i_24823 = ({ const Value t48649[] = {q2_24821, s2_24820}; call(G.roomAt_2326, undefined, t48649, uint32_t(2)); });
if (!truthy(get(q2_24821, NM(77), SITE(30723)))) {
return TX(1959);
}
double h4_24824 = Jround((1013.0 * num(f2850(w_24819, s2_24820, undefined))));
return ((less(i_24823, Value(0.0), 0) || less(i_24823, get(q2_24821, NM(1548), SITE(30726)), 3)) ? TX(26) : ({ Value t48650 = glue({TX(1960), Value(h4_24824), TX(1961)}); add(t48650, (less(element(get(S37_24822, NM(755), SITE(30725)), i_24823), Value(0.02), 1) ? TX(1962) : (less(element(get(S37_24822, NM(755), SITE(30724)), i_24823), Value((-0.02)), 0) ? TX(1963) : TX(26)))); }));
}
Value w2871(const Call& c) { (void)c;  return Value(f2871(c[0], c[1])); }
// function 83923
Value w2968(const Call& c) { (void)c;   const Value Q_25412 = c.fn->held_()[0];  Value q2_25427 = c[0]; 
return add(({ const Value t49964 = Q_25412; ({ const Value t49965[] = {q2_25427}; invoke(t49964, NM(336), SITE(31586), t49965, uint32_t(1)); }); }), Value(0.3));
}
// robots 83957
Value f2974(Value K_25449, Value Q_25450, double z_25451, Value share6_25452) { Globals& G = *now_; 
if (truthy(get(K_25449, NM(1557), SITE(31625)))) {
return undefined;
}
const Value t50026 = K_25449; needObject(t50026); Value time_25453 = get(t50026, NM(94), SITE(31626)); double v_25454 = 1.9; double G14_25455 = 36.0; const Value t50028 = listOf(({ const Value t50027[] = {K_25449, Value(z_25451), Value(3.0)}; call(G.span3_2414, undefined, t50027, uint32_t(3)); })); Value x02_25456 = element(t50028, 0.0); Value x12_25457 = element(t50028, 1.0); double off3_25458 = (v_25454 * num(time_25453));
{ double i_25459 = (std::floor(((num(x02_25456) - off3_25458) / G14_25455)) - 1.0);
for (; ({ double t50030 = i_25459; (t50030 <= std::ceil(((num(x12_25457) - off3_25458) / G14_25455))); }); (i_25459 = (i_25459 + 1.0))) {
{
if (less(({ const Value t50031[] = {get(Q_25450, NM(72), SITE(31627)), Value(7390.0), Value(i_25459)}; call(G.hash_29, undefined, t50031, uint32_t(3)); }), share6_25452, 1)) {
continue;
}
double X_25460 = ((i_25459 * G14_25455) + off3_25458);
if ((less(Value(X_25460), add(({ const Value t50032 = Q_25450; ({ const Value t50033[] = {Value(z_25451)}; invoke(t50032, NM(100), SITE(31628), t50033, uint32_t(1)); }); }), Value(10.0)), 0) || (X_25460 > (num(({ const Value t50034 = Q_25450; ({ const Value t50035[] = {Value(z_25451)}; invoke(t50034, NM(169), SITE(31629), t50035, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t50036 = K_25449; ({ const Value t50037[] = {made(SHAPE(458), {TX(1993), Value(double(i32(i_25459) & i32(7.0))), Value(X_25460), Value(1.0), Value(v_25454), Value(1.24), ({ Value t50038 = listed({TX(1994), TX(1306), TX(1312)}); element(t50038, Jmod(std::fabs(i_25459), 3.0)); }), Value(X_25460), Value(0.0)}), Value(z_25451), Value(function(w2975, "", 1, {K_25449}, 2))}; invoke(t50036, NM(1442), SITE(31630), t50037, uint32_t(3)); }); });
}
} }
return undefined;
}
// pond 84865
Value f3061(Value K_26079, Value Q_26080, Value z_26081) { Globals& G = *now_; 
double X_26082 = ({ Value t51635 = get(get(Q_26080, NM(755), SITE(32573)), NM(1027), SITE(32574)); (num(t51635) - (num(get(get(Q_26080, NM(755), SITE(32575)), NM(65), SITE(32576))) * 0.3)); });
if (truthy(get(K_26079, NM(1557), SITE(32577)))) {
{
(void)({ const Value t51636 = K_26079; ({ const Value t51637[] = {TX(2014), made(SHAPE(472), {Value(X_26082), z_26081, Value(150.0)})}; invoke(t51636, NM(1557), SITE(32578), t51637, uint32_t(2)); }); });
return undefined;
}
}
double m3_26083 = ({ Value t51638 = get(K_26079, NM(154), SITE(32579)); (num(t51638) / num(add(z_26081, get(K_26079, NM(249), SITE(32580))))); }); double w_26084 = 150.0; Value x_26085 = ({ const Value t51639 = K_26079; ({ const Value t51640[] = {Value(X_26082), z_26081}; invoke(t51639, NM(260), SITE(32581), t51640, uint32_t(2)); }); }); Value y_26086 = ({ const Value t51641 = K_26079; ({ const Value t51642[] = {({ const Value t51643 = Q_26080; ({ const Value t51644[] = {Value(X_26082)}; invoke(t51643, NM(336), SITE(32582), t51644, uint32_t(1)); }); }), z_26081}; invoke(t51641, NM(261), SITE(32583), t51642, uint32_t(2)); }); });
if ((less(x_26085, Value((num(get(get(K_26079, NM(204), SITE(32584)), NM(0), SITE(32585))) - (w_26084 * m3_26083))), 0) || less(x_26085, add(get(K_26079, NM(264), SITE(32586)), Value((w_26084 * m3_26083))), 1))) {
return undefined;
}
(void)({ const Value t51645 = get(K_26079, NM(99), SITE(32587)); invoke(t51645, NM(132), SITE(32588), nullptr, uint32_t(0)); });
(void)({ const Value t51646 = get(K_26079, NM(99), SITE(32589)); ({ const Value t51647[] = {x_26085, add(y_26086, Value((3.0 * m3_26083))), Value((w_26084 * m3_26083)), Value(Jmax(2.0, (9.0 * m3_26083))), Value(0.0), Value(0.0), Value(G.TAU44_2410)}; invoke(t51646, NM(133), SITE(32590), t51647, uint32_t(7)); }); });
(void)({ Value t51655 = get(K_26079, NM(99), SITE(32595)); ({ const Value t51654 = ({ const Value t51648 = K_26079; ({ const Value t51649[] = {({ const Value t51650 = K_26079; ({ const Value t51651[] = {({ const Value t51652 = get(K_26079, NM(190), SITE(32591)); ({ const Value t51653[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t51652, NM(229), SITE(32592), t51653, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t51650, NM(189), SITE(32593), t51651, uint32_t(3)); }); })}; invoke(t51648, NM(188), SITE(32594), t51649, uint32_t(1)); }); }); set(t51655, NM(49), t51654, SITE(32596)); t51654; }); });
(void)({ const Value t51656 = get(K_26079, NM(99), SITE(32597)); invoke(t51656, NM(134), SITE(32598), nullptr, uint32_t(0)); });
return undefined;
}
// planned 89291
Value f3270(Value K_27639, Value key7_27640) { Globals& G = *now_; 
if (!equal(get(G.PLAN_2698, NM(956), SITE(34599)), K_27639)) {
{
(void)(G.PLAN_2698 = Value(object()));
Value near11_27641 = f3271(K_27639, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1638), null);
(void)(G.PLAN_2698 = made(SHAPE(505), {K_27639, get(near11_27641, NM(892), SITE(34600)), get(({ Value t54872 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); f3271(K_27639, t54872, TX(2063), get(near11_27641, NM(1417), SITE(34601))); }), NM(892), SITE(34602))}));
}
}
return element(G.PLAN_2698, key7_27640);
}
// parking 89913
Value f3336(Value K_28125, Value P14_28126, double a2_28127, double w_28128, double s2_28129, Value X_28130) { Globals& G = *now_; 
Value f3_28131 = ({ const Value t56142[] = {K_28125}; call(G.near6_1913, undefined, t56142, uint32_t(1)); });
(void)({ const Value t56143 = P14_28126; ({ const Value t56144[] = {Value(a2_28127), Value(0.0), Value(w_28128), Value(0.06), ({ const Value t56145[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_28131, undefined, t56145, uint32_t(1)); }), Value(false)}; invoke(t56143, NM(204), SITE(35207), t56144, uint32_t(6)); }); });
(void)({ const Value t56146 = P14_28126; ({ const Value t56147[] = {listed({listed({listed({Value(a2_28127), Value(0.0)}), listed({Value(a2_28127), Value(1.6)}), listed({Value((a2_28127 + w_28128)), Value(1.6)}), listed({Value((a2_28127 + w_28128)), Value(0.0)})}), listed({listed({Value(a2_28127), Value(0.8)}), listed({Value((a2_28127 + w_28128)), Value(0.8)})})}), ({ const Value t56148[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_28131, undefined, t56148, uint32_t(1)); }), Value(1.0)}; invoke(t56146, NM(205), SITE(35208), t56147, uint32_t(3)); }); });
double n3_28132 = Jmax(1.0, double(i32((w_28128 / 4.6)) | i32(0.0)));
{ double e_28133 = 0.0;
for (; (e_28133 < n3_28132); (e_28133 = (e_28133 + 1.0))) {
if (less(({ const Value t56150[] = {Value(s2_28129), Value(e_28133), Value(5.0)}; call(G.hash_29, undefined, t56150, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t56151 = K_28125; ({ const Value t56152[] = {made(SHAPE(457), {({ Value t56154 = listed({TX(2109), TX(2110), TX(2112), TX(1816), TX(2113)}); element(t56154, double(i32((num(({ const Value t56153[] = {Value(s2_28129), Value(e_28133)}; call(G.hash_29, undefined, t56153, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_28129 + e_28133)), ({ Value t56155 = add(X_28130, Value(a2_28127)); add(t56155, Value((((e_28133 + 0.5) * w_28128) / n3_28132))); }), Value((less(({ const Value t56156[] = {Value(s2_28129), Value(e_28133), Value(2.0)}; call(G.hash_29, undefined, t56156, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t56158 = get(get(get(get(K_28125, NM(90), SITE(35209)), NM(62), SITE(35210)), NM(555), SITE(35211)), NM(229), SITE(35212)); element(t56158, double(i32((num(({ const Value t56157[] = {Value(s2_28129), Value(e_28133), Value(3.0)}; call(G.hash_29, undefined, t56157, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_2692 - 0.3)), Value(function(w3337, "", 1, {K_28125}, 2))}; invoke(t56151, NM(1442), SITE(35213), t56152, uint32_t(3)); }); });
}
} }
(void)({ const Value t56159 = P14_28126; ({ const Value t56160[] = {listed({listed({listed({Value((a2_28127 + 0.6)), Value(0.0)}), listed({Value((a2_28127 + 0.6)), Value(5.4)})})}), ({ const Value t56161[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_28131, undefined, t56161, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P14_28126, NM(191), SITE(35214))))))}; invoke(t56159, NM(205), SITE(35215), t56160, uint32_t(3)); }); });
(void)({ const Value t56162[] = {K_28125, P14_28126, Value((a2_28127 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1424), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(509), {Value(1.0)})}; call(G.plate2_2645, undefined, t56162, uint32_t(9)); });
(void)({ const Value t56163[] = {K_28125, P14_28126, Value((a2_28127 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2114), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(510), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate2_2645, undefined, t56163, uint32_t(9)); });
(void)f3298(K_28125, P14_28126, Value(((a2_28127 + w_28128) - 1.6)), Value(s2_28129), MISSING);
return undefined;
}
// function 89946
Value w3343(const Call& c) { (void)c;     Value e_28185 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_28185) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_28185) * 0.7))), Value(1.6)})});
}
// rails2 90028
Value f3352(Value K_28229) { Globals& G = *now_; 
const Value t56379 = K_28229; needObject(t56379); Value c2_28230 = get(t56379, NM(99), SITE(35304)); Value L2_28231 = get(t56379, NM(190), SITE(35305)); Value css11_28232 = get(t56379, NM(188), SITE(35306)); Value world_28233 = get(t56379, NM(90), SITE(35307)); Value PX_28234 = get(t56379, NM(260), SITE(35308)); Value PY_28235 = get(t56379, NM(261), SITE(35309)); Value f3_28236 = get(t56379, NM(154), SITE(35310)); Value dz_28237 = get(t56379, NM(249), SITE(35311)); Value time_28238 = get(t56379, NM(94), SITE(35312)); double z_28239 = G.FZ_2692; double m3_28240 = (num(f3_28236) / num(add(Value(z_28239), dz_28237))); double G14_28241 = 9.0; double H5_28242 = 6.2; double a2_28243 = (std::floor(((num(get(K_28229, NM(88), SITE(35313))) - 14.0) / G14_28241)) - 1.0); double b_28244 = std::ceil((num(add(get(K_28229, NM(89), SITE(35314)), Value(14.0))) / G14_28241)); Value brick2_28246 = ({ const Value t56380[] = {K_28229}; call(G.near6_1913, undefined, t56380, uint32_t(1)); }); Value ink_28247 = ({ const Value t56381[] = {get(K_28229, NM(195), SITE(35315)), Value(0.5)}; call(css11_28232, undefined, t56381, uint32_t(2)); });
(void)({ const double t56382 = 0.8; set(c2_28230, NM(135), Value(t56382), SITE(35316)); t56382; });
{ double i_28252 = a2_28243;
for (; (i_28252 <= b_28244); (i_28252 = (i_28252 + 1.0))) {
{
double X_28253 = (i_28252 * G14_28241);
if (!f3353(Value((X_28253 + (G14_28241 / 2.0))), K_28229)) {
continue;
}
double s2_28254 = std::fabs(i_28252); Value P14_28255 = ({ const Value t56384[] = {K_28229, ({ const Value t56385[] = {Value(X_28253), Value(z_28239)}; call(PX_28234, undefined, t56385, uint32_t(2)); }), add(({ const Value t56386[] = {({ const Value t56387 = world_28233; ({ const Value t56388[] = {Value((X_28253 + (G14_28241 / 2.0)))}; invoke(t56387, NM(338), SITE(35317), t56388, uint32_t(1)); }); }), Value(z_28239)}; call(PY_28235, undefined, t56386, uint32_t(2)); }), Value(1.0)), Value(m3_28240), ink_28247}; call(G.pen5_2630, undefined, t56384, uint32_t(5)); }); Value wall4_28256 = ({ const Value t56389[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_28246, undefined, t56389, uint32_t(1)); });
if (!truthy(({ const Value t56390 = K_28229; ({ const Value t56391[] = {Value((X_28253 + (G14_28241 / 2.0))), Value(13.0)}; invoke(t56390, NM(269), SITE(35318), t56391, uint32_t(2)); }); }))) {
{
(void)({ const Value t56392 = P14_28255; ({ const Value t56393[] = {Value(0.0), Value((H5_28242 - 1.4)), Value(G14_28241), Value(2.4), ({ const Value t56394[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_28246, undefined, t56394, uint32_t(1)); })}; invoke(t56392, NM(204), SITE(35319), t56393, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t56395 = P14_28255; ({ const Value t56396[] = {Value(0.0), Value(0.0), Value(G14_28241), Value(H5_28242), wall4_28256}; invoke(t56395, NM(204), SITE(35320), t56396, uint32_t(5)); }); });
(void)({ const Value t56397 = P14_28255; ({ const Value t56398[] = {({ const Value t56399 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t56400[] = {Value(function(w3355, "", 1, {Value(G14_28241)}, 2))}; invoke(t56399, NM(41), SITE(35321), t56400, uint32_t(1)); }); }), ({ const Value t56401[] = {K_28229, Value(0.1)}; call(G.shade7_2647, undefined, t56401, uint32_t(2)); }), Value(0.6)}; invoke(t56397, NM(205), SITE(35322), t56398, uint32_t(3)); }); });
Value u_28258 = f3354(1.0, s2_28254); Value arch3_28259 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G14_28241 / 2.0)), Value(4.7)}), listed({Value((G14_28241 - 1.2)), Value(4.6), Value((G14_28241 - 1.1)), Value(2.9)}), listed({Value((G14_28241 - 1.1)), Value(0.0)})});
(void)({ const Value t56402 = P14_28255; ({ const Value t56403[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G14_28241 / 2.0)), Value(5.1)}), listed({Value((G14_28241 - 0.9)), Value(5.0), Value((G14_28241 - 0.75)), Value(2.9)}), listed({Value((G14_28241 - 0.75)), Value(0.0)})}), ({ const Value t56404[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_28246, undefined, t56404, uint32_t(1)); })}; invoke(t56402, NM(456), SITE(35323), t56403, uint32_t(2)); }); });
(void)({ const Value t56405 = P14_28255; ({ const Value t56406[] = {arch3_28259, ({ const Value t56407[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_28246, undefined, t56407, uint32_t(1)); })}; invoke(t56405, NM(456), SITE(35324), t56406, uint32_t(2)); }); });
if (less(u_28258, Value(0.8), 0)) {
{
(void)({ const Value t56408 = P14_28255; ({ const Value t56409[] = {Value(1.2), Value(0.0), Value((G14_28241 - 2.4)), Value(2.7), ({ const Value t56410[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_28246, undefined, t56410, uint32_t(1)); })}; invoke(t56408, NM(204), SITE(35325), t56409, uint32_t(5)); }); });
(void)({ const Value t56411 = P14_28255; ({ const Value t56412[] = {Value(1.5), Value(0.8), Value(((G14_28241 - 3.0) * 0.55)), Value(1.5), ({ const Value t56413[] = {({ const Value t56414 = K_28229; ({ const Value t56415[] = {({ const Value t56416 = L2_28231; ({ const Value t56417[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t56416, NM(229), SITE(35326), t56417, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t56418[] = {K_28229}; call(G.eve3_2639, undefined, t56418, uint32_t(1)); }))) + 0.1))}; invoke(t56414, NM(189), SITE(35327), t56415, uint32_t(3)); }); })}; call(css11_28232, undefined, t56413, uint32_t(1)); })}; invoke(t56411, NM(204), SITE(35328), t56412, uint32_t(5)); }); });
(void)({ const Value t56419 = P14_28255; ({ const Value t56420[] = {Value((1.6 + ((G14_28241 - 3.0) * 0.6))), Value(0.0), Value(((G14_28241 - 3.0) * 0.34)), Value(2.1), ({ const Value t56421[] = {({ const Value t56422 = K_28229; ({ const Value t56423[] = {({ const Value t56424 = L2_28231; ({ const Value t56425[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t56424, NM(229), SITE(35329), t56425, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t56426[] = {K_28229}; call(G.eve3_2639, undefined, t56426, uint32_t(1)); }))) + 0.1))}; invoke(t56422, NM(189), SITE(35330), t56423, uint32_t(3)); }); })}; call(css11_28232, undefined, t56421, uint32_t(1)); })}; invoke(t56419, NM(204), SITE(35331), t56420, uint32_t(5)); }); });
(void)({ const Value t56427[] = {K_28229, P14_28255, Value((1.5 + ((G14_28241 - 3.0) * 0.58))), Value(2.3), Value(((G14_28241 - 3.0) * 0.4)), Value(0.8), ({ const Value t56428[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3354(2.0, s2_28254)}; call(G.pickOf2_2694, undefined, t56428, uint32_t(2)); }), ({ const Value t56429[] = {listed({TX(2076), TX(2077), TX(2077), TX(2115), TX(2077), TX(2077)}), Value(s2_28254)}; call(G.turnOf_2691, undefined, t56429, uint32_t(2)); })}; call(G.noren_2653, undefined, t56427, uint32_t(8)); });
(void)({ const Value t56430[] = {K_28229, P14_28255, Value(1.4), Value(2.75), Value((G14_28241 - 2.8)), Value(0.85), ({ const Value t56431[] = {listed({TX(2095), TX(2096), TX(2097), TX(2115), TX(2116), TX(2072)}), Value(s2_28254)}; call(G.turnOf_2691, undefined, t56431, uint32_t(2)); }), ({ const Value t56432[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3354(5.0, s2_28254)}; call(G.pickOf2_2694, undefined, t56432, uint32_t(2)); }), made(SHAPE(509), {Value(1.0)})}; call(G.plate2_2645, undefined, t56430, uint32_t(9)); });
{ double e_28262 = 0.0;
for (; (e_28262 < 4.0); (e_28262 = (e_28262 + 1.0))) {
(void)({ const Value t56434[] = {K_28229, P14_28255, Value((1.7 + (e_28262 * 1.85))), Value((2.4 - (0.1 * double(i32(e_28262) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_28262) & i32(1.0))) ? TX(26) : TX(2098)), ((e_28262 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_28262 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_2652, undefined, t56434, uint32_t(9)); });
} }
if ((less(({ const Value t56435[] = {K_28229}; call(G.hourOf_2628, undefined, t56435, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t56436[] = {K_28229}; call(G.hourOf_2628, undefined, t56436, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_28263 = 0.0;
for (; (e_28263 < 3.0); (e_28263 = (e_28263 + 1.0))) {
if (less(f3354((10.0 + e_28263), s2_28254), Value(0.7), 0)) {
{
(void)({ const Value t56438 = P14_28255; ({ const Value t56439[] = {Value(((2.0 + (e_28263 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t56440[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_28246, undefined, t56440, uint32_t(1)); })}; invoke(t56438, NM(204), SITE(35332), t56439, uint32_t(5)); }); });
(void)({ const Value t56441 = K_28229; ({ const Value t56442[] = {Value(((X_28253 + 2.0) + (e_28263 * 2.0))), Value((z_28239 - 1.0)), ({ Obj* t56443 = object(3); copyInto(t56443, ({ const Value t56444 = K_28229; ({ const Value t56445[] = {Value(((s2_28254 * 7.0) + e_28263))}; invoke(t56444, NM(323), SITE(35333), t56445, uint32_t(1)); }); })); t56443->put(NM(84), (less(f3354((14.0 + e_28263), s2_28254), Value(0.5), 0) ? TX(847) : TX(48))); t56443->put(NM(85), Value((truthy(double(i32(e_28263) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t56443}; })}; invoke(t56441, NM(96), SITE(35334), t56442, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t56446[] = {K_28229}; call(G.eve3_2639, undefined, t56446, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t56447[] = {K_28229, P14_28255, Value(1.2), Value(0.0), Value((G14_28241 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_2644, undefined, t56447, uint32_t(8)); });
}
}
} else {
if (less(u_28258, Value(0.9), 0)) {
{
{ double e_28264 = 0.0;
for (; (e_28264 < 3.0); (e_28264 = (e_28264 + 1.0))) {
if (truthy(get(K_28229, NM(1442), SITE(35335)))) { (void)({ const Value t56449 = P14_28255; ({ const Value t56450[] = {listed({listed({listed({Value((2.0 + (e_28264 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_28264 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_28264 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_28264 * 1.8))), Value(0.0)})})}), ({ const Value t56451[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_28246, undefined, t56451, uint32_t(1)); }), Value(1.2)}; invoke(t56449, NM(205), SITE(35336), t56450, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t56452 = P14_28255; ({ const Value t56453[] = {Value(1.3), Value(0.0), Value((G14_28241 - 2.6)), Value(2.6), ({ const Value t56454[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_28246, undefined, t56454, uint32_t(1)); })}; invoke(t56452, NM(204), SITE(35337), t56453, uint32_t(5)); }); });
(void)f3298(K_28229, P14_28255, Value(2.0), Value(s2_28254), MISSING);
(void)f3298(K_28229, P14_28255, Value(3.1), Value((s2_28254 + 1.0)), MISSING);
}
}
}
(void)({ const Value t56455 = P14_28255; ({ const Value t56456[] = {Value((-0.05)), Value((H5_28242 - 0.5)), Value((G14_28241 + 0.1)), Value(0.5), ({ const Value t56457[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_28246, undefined, t56457, uint32_t(1)); })}; invoke(t56455, NM(204), SITE(35338), t56456, uint32_t(5)); }); });
}
} }
Value run9_28248 = ({ Arr* t56458 = array(1); spread(t56458, ({ const Value t56459[] = {({ const Value t56462 = ({ const Value t56460 = listed({Value((num(get(K_28229, NM(88), SITE(35339))) - 60.0)), get(K_28229, NM(81), SITE(35340)), add(get(K_28229, NM(89), SITE(35341)), Value(60.0))}); ({ const Value t56461[] = {Value(function(w3356, "", 1, {K_28229}, 2))}; invoke(t56460, NM(41), SITE(35342), t56461, uint32_t(1)); }); }); ({ const Value t56463[] = {Value(function(w3357, "", 1, {}, 2))}; invoke(t56462, NM(4), SITE(35343), t56463, uint32_t(1)); }); })}; construct(global(NM(428), SITE(35344)), t56459, uint32_t(1)); })); Value{t56458}; });
for (Walk t56464(run9_28248); t56464.next();) { Value t_28267 = t56464.now();
for (Walk t56465(listed({Value(0.0), Value(1.0)})); t56465.next();) { Value k_28268 = t56465.now();
{
Value A3_28269 = get(t_28267, NM(100), SITE(35345)); double len_28270 = (num(get(t_28267, NM(169), SITE(35346))) - num(A3_28269)); double T4_28271 = 118.0; Value u_28272 = ({ const Value t56466[] = {add(time_28238, Value((num(k_28268) * 53.0))), Value(T4_28271)}; call(G.mod2_2693, undefined, t56466, uint32_t(2)); }); double dir_28273 = (truthy(k_28268) ? (-1.0) : 1.0); double full_28274 = ({ Value t56467 = get(G.TR_2726, NM(190), SITE(35347)); (num(t56467) * num(get(G.TR_2726, NM(296), SITE(35348)))); }); double p2_28275 = ({ double t56470 = (num(({ const Value t56468[] = {u_28272, Value(0.0), Value(40.0)}; call(G.ease_28, undefined, t56468, uint32_t(3)); })) * 0.5); (t56470 + (num(({ const Value t56469[] = {u_28272, Value(62.0), Value(104.0)}; call(G.ease_28, undefined, t56469, uint32_t(3)); })) * 0.5)); }); double X_28276 = ((dir_28273 > 0.0) ? (num(add(add(A3_28269, Value(20.0)), Value((p2_28275 * (len_28270 + full_28274))))) - full_28274) : ((num(get(t_28267, NM(169), SITE(35349))) - 20.0) - (p2_28275 * (len_28270 + full_28274))));
if (less(u_28272, Value(106.0), 1)) {
continue;
}
Value q2_28277 = (truthy(k_28268) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}));
{ double e_28278 = 0.0;
for (; ({ double t56472 = e_28278; less(Value(t56472), get(G.TR_2726, NM(296), SITE(35350)), 0); }); (e_28278 = (e_28278 + 1.0))) {
{
double Xc_28279 = (X_28276 + ({ double t56473 = (e_28278 + 0.5); (t56473 * num(get(G.TR_2726, NM(190), SITE(35351)))); })); Value x_28280 = ({ const Value t56474[] = {Value(Xc_28279), Value(((z_28239 + 1.0) + (num(k_28268) * 4.0)))}; call(PX_28234, undefined, t56474, uint32_t(2)); }); double mm_28281 = (num(f3_28236) / num(add(Value(((z_28239 + 1.0) + (num(k_28268) * 4.0))), dz_28237)));
if ((((less(x_28280, Value((num(get(get(K_28229, NM(204), SITE(35352)), NM(0), SITE(35353))) - (12.0 * mm_28281))), 0) || less(x_28280, add(get(K_28229, NM(264), SITE(35354)), Value((12.0 * mm_28281))), 1)) || less(Value(Xc_28279), A3_28269, 0)) || less(Value(Xc_28279), get(t_28267, NM(169), SITE(35355)), 1))) {
continue;
}
(void)({ Value t56480 = ({ const Value t56475[] = {add(add(({ const Value t56476 = world_28233; ({ const Value t56477[] = {Value(Xc_28279)}; invoke(t56476, NM(338), SITE(35356), t56477, uint32_t(1)); }); }), Value(H5_28242)), Value(0.5)), Value(((z_28239 + 1.0) + (num(k_28268) * 4.0)))}; call(PY_28235, undefined, t56475, uint32_t(2)); }); double t56481 = (((dir_28273 > 0.0) ? ({ double t56479 = e_28278; (t56479 == (num(get(G.TR_2726, NM(296), SITE(35358))) - 1.0)); }) : (e_28278 == 0.0)) ? 1.0 : (((dir_28273 > 0.0) ? (e_28278 == 0.0) : ({ double t56478 = e_28278; (t56478 == (num(get(G.TR_2726, NM(296), SITE(35357))) - 1.0)); })) ? (-1.0) : 0.0)); f3358(K_28229, x_28280, t56480, mm_28281, q2_28277, dir_28273, t56481, e_28278, undefined); });
}
} }
}
}
}
(void)({ const Value t56482 = c2_28230; invoke(t56482, NM(132), SITE(35359), nullptr, uint32_t(0)); });
bool p_28249 = false;
Value l_28250 = Value(array());
{ double X_28282 = (num(get(K_28229, NM(88), SITE(35360))) - 20.0);
for (; ({ double t56484 = X_28282; less(Value(t56484), add(get(K_28229, NM(89), SITE(35361)), Value(20.0)), 2); }); (void)(X_28282 = (X_28282 + 6.0))) {
(void)({ const Value t56485 = l_28250; ({ const Value t56486[] = {Value(X_28282)}; invoke(t56485, NM(5), SITE(35362), t56486, uint32_t(1)); }); });
} }
for (Walk t56487(listed({Value(1.2), Value(0.0)})); t56487.next();) { Value h4_28283 = t56487.now();
{
(void)(p_28249 = false);
(void)({ const Value t56488 = c2_28230; invoke(t56488, NM(132), SITE(35363), nullptr, uint32_t(0)); });
for (Walk t56489(l_28250); t56489.next();) { Value X_28284 = t56489.now();
{
if (!f3353(X_28284, K_28229)) {
{
(void)(p_28249 = false);
continue;
}
}
(void)({ const Value t56490 = c2_28230; const Value t56491 = element(t56490, (p_28249 ? TX(87) : TX(88))); ({ const Value t56492[] = {({ const Value t56493[] = {X_28284, Value(z_28239)}; call(PX_28234, undefined, t56493, uint32_t(2)); }), ({ const Value t56494[] = {add(add(({ const Value t56495 = world_28233; ({ const Value t56496[] = {X_28284}; invoke(t56495, NM(338), SITE(35364), t56496, uint32_t(1)); }); }), Value(H5_28242)), h4_28283), Value(z_28239)}; call(PY_28235, undefined, t56494, uint32_t(2)); })}; call(t56491, t56490, t56492, uint32_t(2)); }); });
(void)(p_28249 = true);
}
}
(void)({ const Value t56500 = ({ const Value t56498 = ({ const Value t56497[] = {K_28229}; call(G.near6_1913, undefined, t56497, uint32_t(1)); }); ({ const Value t56499[] = {(truthy(h4_28283) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t56498, undefined, t56499, uint32_t(1)); }); }); set(c2_28230, NM(131), t56500, SITE(35365)); t56500; });
(void)({ const double t56501 = (truthy(h4_28283) ? 1.4 : Jmax(2.0, (0.9 * m3_28240))); set(c2_28230, NM(135), Value(t56501), SITE(35366)); t56501; });
(void)({ const Value t56502 = c2_28230; invoke(t56502, NM(136), SITE(35367), nullptr, uint32_t(0)); });
}
}
{ double X_28285 = (std::ceil(((num(get(K_28229, NM(88), SITE(35368))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t56504 = X_28285; less(Value(t56504), add(get(K_28229, NM(89), SITE(35369)), Value(20.0)), 0); }); (void)(X_28285 = (X_28285 + 2.2))) {
if (f3353(Value(X_28285), K_28229)) {
{
(void)({ const Value t56505 = c2_28230; ({ const Value t56506[] = {({ const Value t56507[] = {Value(X_28285), Value(z_28239)}; call(PX_28234, undefined, t56507, uint32_t(2)); }), ({ const Value t56508[] = {add(({ const Value t56509 = world_28233; ({ const Value t56510[] = {Value(X_28285)}; invoke(t56509, NM(338), SITE(35370), t56510, uint32_t(1)); }); }), Value(H5_28242)), Value(z_28239)}; call(PY_28235, undefined, t56508, uint32_t(2)); })}; invoke(t56505, NM(139), SITE(35371), t56506, uint32_t(2)); }); });
(void)({ const Value t56511 = c2_28230; ({ const Value t56512[] = {({ const Value t56513[] = {Value(X_28285), Value(z_28239)}; call(PX_28234, undefined, t56513, uint32_t(2)); }), ({ const Value t56514[] = {add(add(({ const Value t56515 = world_28233; ({ const Value t56516[] = {Value(X_28285)}; invoke(t56515, NM(338), SITE(35372), t56516, uint32_t(1)); }); }), Value(H5_28242)), Value(1.2)), Value(z_28239)}; call(PY_28235, undefined, t56514, uint32_t(2)); })}; invoke(t56511, NM(138), SITE(35373), t56512, uint32_t(2)); }); });
}
}
} }
(void)({ const double t56517 = 0.8; set(c2_28230, NM(135), Value(t56517), SITE(35374)); t56517; });
(void)({ const Value t56521 = ({ const Value t56519 = ({ const Value t56518[] = {K_28229}; call(G.near6_1913, undefined, t56518, uint32_t(1)); }); ({ const Value t56520[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t56519, undefined, t56520, uint32_t(1)); }); }); set(c2_28230, NM(131), t56521, SITE(35375)); t56521; });
(void)({ const Value t56522 = c2_28230; invoke(t56522, NM(136), SITE(35376), nullptr, uint32_t(0)); });
{ double X_28286 = (std::ceil(((num(get(K_28229, NM(88), SITE(35377))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t56524 = X_28286; less(Value(t56524), add(get(K_28229, NM(89), SITE(35378)), Value(30.0)), 0); }); (void)(X_28286 = (X_28286 + 36.0))) {
if (f3353(Value(X_28286), K_28229)) {
{
Value P14_28287 = ({ const Value t56525[] = {K_28229, ({ const Value t56526[] = {Value(X_28286), Value(z_28239)}; call(PX_28234, undefined, t56526, uint32_t(2)); }), ({ const Value t56527[] = {add(({ const Value t56528 = world_28233; ({ const Value t56529[] = {Value(X_28286)}; invoke(t56528, NM(338), SITE(35379), t56529, uint32_t(1)); }); }), Value(H5_28242)), Value(z_28239)}; call(PY_28235, undefined, t56527, uint32_t(2)); }), Value(m3_28240), ink_28247}; call(G.pen5_2630, undefined, t56525, uint32_t(5)); });
(void)({ const Value t56530 = P14_28287; ({ const Value t56531[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t56533 = ({ const Value t56532[] = {K_28229}; call(G.near6_1913, undefined, t56532, uint32_t(1)); }); ({ const Value t56534[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t56533, undefined, t56534, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_28240)))}; invoke(t56530, NM(205), SITE(35380), t56531, uint32_t(3)); }); });
if (f3353(Value((X_28286 + 36.0)), K_28229)) {
(void)({ const Value t56535 = P14_28287; ({ const Value t56536[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t56537[] = {get(K_28229, NM(195), SITE(35381)), Value(0.5)}; call(css11_28232, undefined, t56537, uint32_t(2)); }), Value(0.7)}; invoke(t56535, NM(205), SITE(35382), t56536, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// wetlight 90285
Value f3370(Value K_28416) { Globals& G = *now_; 
Value l_28417 = get(K_28416, NM(1608), SITE(35588)); const Value t56878 = K_28416; needObject(t56878); Value c2_28418 = get(t56878, NM(99), SITE(35589)); Value L2_28419 = get(t56878, NM(190), SITE(35590)); Value PX_28420 = get(t56878, NM(260), SITE(35591)); Value PY_28421 = get(t56878, NM(261), SITE(35592)); Value world_28422 = get(t56878, NM(90), SITE(35593)); Value f3_28423 = get(t56878, NM(154), SITE(35594)); Value dz_28424 = get(t56878, NM(249), SITE(35595));
if ((!truthy(l_28417) || less(({ const Value t56879[] = {K_28416}; call(G.eve3_2639, undefined, t56879, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet6_28425 = ({ const Value t56880[] = {Value((num(get(get(K_28416, NM(91), SITE(35596)), NM(463), SITE(35597))) * 1.3))}; call(G.clamp_25, undefined, t56880, uint32_t(1)); }); Value sm_28426 = ({ const Value t56881[] = {get(K_28416, NM(343), SITE(35598)), Value(0.0), Value(3.0)}; call(G.clamp_25, undefined, t56881, uint32_t(3)); });
(void)({ const Value t56882 = c2_28418; invoke(t56882, NM(54), SITE(35599), nullptr, uint32_t(0)); });
(void)({ const Value t56883 = TX(283); set(c2_28418, NM(273), t56883, SITE(35600)); t56883; });
Value seen2_28428 = ({ const Value t56886 = ({ const Value t56884 = l_28417; ({ const Value t56885[] = {Value(function(w3372, "", 1, {PX_28420, K_28416}, 2))}; invoke(t56884, NM(4), SITE(35601), t56885, uint32_t(1)); }); }); ({ const Value t56887[] = {Value(0.0), Value(26.0)}; invoke(t56886, NM(187), SITE(35602), t56887, uint32_t(2)); }); });
for (Walk t56888(seen2_28428); t56888.next();) { const Value t56889 = listOf(t56888.now()); Value X_28432 = element(t56889, 0.0); Value q2_28433 = element(t56889, 1.0); Value k_28434 = element(t56889, 2.0);
{
double z_28435 = 40.5; double m3_28436 = (num(f3_28423) / num(add(Value(z_28435), dz_28424))); Value x_28437 = ({ const Value t56890[] = {X_28432, Value(z_28435)}; call(PX_28420, undefined, t56890, uint32_t(2)); }); Value y_28438 = ({ const Value t56891[] = {f3371(X_28432, world_28422), Value(z_28435)}; call(PY_28421, undefined, t56891, uint32_t(2)); }); double R3_28439 = (5.4 * m3_28436);
(void)({ const Value t56892 = c2_28418; invoke(t56892, NM(54), SITE(35603), nullptr, uint32_t(0)); });
(void)({ const Value t56893 = c2_28418; ({ const Value t56894[] = {x_28437, y_28438}; invoke(t56893, NM(153), SITE(35604), t56894, uint32_t(2)); }); });
(void)({ const Value t56895 = c2_28418; ({ const Value t56896[] = {Value((1.0 + (0.5 * num(sm_28426)))), Value(0.2)}; invoke(t56895, NM(128), SITE(35605), t56896, uint32_t(2)); }); });
(void)({ const Value t56897[] = {K_28416, Value(0.0), Value(0.0), Value(R3_28439), q2_28433, Value(({ double t56899 = (0.3 * num(k_28434)); (t56899 * num(({ const Value t56898[] = {K_28416}; call(G.eve3_2639, undefined, t56898, uint32_t(1)); }))); }))}; call(G.glow2_1917, undefined, t56897, uint32_t(6)); });
(void)({ const Value t56900 = c2_28418; invoke(t56900, NM(61), SITE(35606), nullptr, uint32_t(0)); });
if (less(wet6_28425, Value(0.08), 1)) {
{
Value y02_28440 = ({ const Value t56901[] = {f3371(X_28432, world_28422), Value(45.0)}; call(PY_28421, undefined, t56901, uint32_t(2)); }); Value y12_28441 = ({ const Value t56902[] = {f3371(X_28432, world_28422), Value(27.6)}; call(PY_28421, undefined, t56902, uint32_t(2)); }); double w_28442 = ({ double t56903 = ((1.5 * m3_28436) * (1.0 + (0.4 * num(sm_28426)))); (t56903 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_28416, NM(94), SITE(35607))) * 1.3)), X_28432)))))); }); Value xx_28443 = ({ const Value t56904[] = {X_28432, Value(34.0)}; call(PX_28420, undefined, t56904, uint32_t(2)); }); Value g_28444 = ({ const Value t56905 = c2_28418; ({ const Value t56906[] = {Value(0.0), y02_28440, Value(0.0), y12_28441}; invoke(t56905, NM(225), SITE(35608), t56906, uint32_t(4)); }); }); double a2_28445 = ({ double t56908 = ((0.5 * num(k_28434)) * num(wet6_28425)); (t56908 * num(({ const Value t56907[] = {K_28416}; call(G.eve3_2639, undefined, t56907, uint32_t(1)); }))); });
(void)({ const Value t56909 = g_28444; ({ const Value t56910[] = {Value(0.0), ({ const Value t56911 = K_28416; ({ const Value t56912[] = {q2_28433, Value(a2_28445)}; invoke(t56911, NM(188), SITE(35609), t56912, uint32_t(2)); }); })}; invoke(t56909, NM(226), SITE(35610), t56910, uint32_t(2)); }); });
(void)({ const Value t56913 = g_28444; ({ const Value t56914[] = {Value(0.5), ({ const Value t56915 = K_28416; ({ const Value t56916[] = {q2_28433, Value((a2_28445 * 0.55))}; invoke(t56915, NM(188), SITE(35611), t56916, uint32_t(2)); }); })}; invoke(t56913, NM(226), SITE(35612), t56914, uint32_t(2)); }); });
(void)({ const Value t56917 = g_28444; ({ const Value t56918[] = {Value(1.0), ({ const Value t56919 = K_28416; ({ const Value t56920[] = {q2_28433, Value(0.0)}; invoke(t56919, NM(188), SITE(35613), t56920, uint32_t(2)); }); })}; invoke(t56917, NM(226), SITE(35614), t56918, uint32_t(2)); }); });
(void)({ const Value t56921 = g_28444; set(c2_28418, NM(49), t56921, SITE(35615)); t56921; });
(void)({ const Value t56922 = c2_28418; invoke(t56922, NM(132), SITE(35616), nullptr, uint32_t(0)); });
(void)({ const Value t56923 = c2_28418; ({ const Value t56924[] = {Value((num(xx_28443) - (w_28442 * 0.5))), y02_28440}; invoke(t56923, NM(139), SITE(35617), t56924, uint32_t(2)); }); });
double n3_28446 = 7.0;
{ double e_28447 = 1.0;
for (; (e_28447 <= n3_28446); (e_28447 = (e_28447 + 1.0))) {
(void)({ const Value t56926 = c2_28418; ({ const Value t56927[] = {add(xx_28443, Value((w_28442 * (0.5 + (0.22 * std::sin(num(({ Value t56928 = add(Value((e_28447 * 2.3)), X_28432); add(t56928, Value((num(get(K_28416, NM(94), SITE(35618))) * 0.9))); })))))))), ({ const Value t56929[] = {y02_28440, y12_28441, Value((e_28447 / n3_28446))}; call(G.mix_26, undefined, t56929, uint32_t(3)); })}; invoke(t56926, NM(138), SITE(35619), t56927, uint32_t(2)); }); });
} }
{ double e_28448 = n3_28446;
for (; (e_28448 >= 0.0); (e_28448 = (e_28448 - 1.0))) {
(void)({ const Value t56931 = c2_28418; ({ const Value t56932[] = {Value((num(xx_28443) - (w_28442 * (0.5 + (0.22 * std::sin(({ double t56934 = ({ double t56933 = (e_28448 * 1.9); (t56933 + (num(X_28432) * 2.0)); }); (t56934 + (num(get(K_28416, NM(94), SITE(35620))) * 0.8)); }))))))), ({ const Value t56935[] = {y02_28440, y12_28441, Value((e_28448 / n3_28446))}; call(G.mix_26, undefined, t56935, uint32_t(3)); })}; invoke(t56931, NM(138), SITE(35621), t56932, uint32_t(2)); }); });
} }
(void)({ const Value t56936 = c2_28418; invoke(t56936, NM(137), SITE(35622), nullptr, uint32_t(0)); });
(void)({ const Value t56937 = c2_28418; invoke(t56937, NM(134), SITE(35623), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t56938 = c2_28418; invoke(t56938, NM(61), SITE(35624), nullptr, uint32_t(0)); });
return undefined;
}
// function 90500
Value w3393(const Call& c) { (void)c;   const double x_28523 = num(c.fn->held_()[0]); const double w_28524 = num(c.fn->held_()[1]); const double y_28532 = num(c.fn->held_()[2]);  Value __28537 = c[0]; Value e_28538 = c[1]; 
return listed({listed({Value(((x_28523 - (w_28524 * 0.43)) + ((num(e_28538) * w_28524) * 0.172))), Value(y_28532)}), listed({Value(((x_28523 - (w_28524 * 0.43)) + ((num(e_28538) * w_28524) * 0.172))), Value((y_28532 + (w_28524 * 0.13)))})});
}
// ellipse 94910
Value w3500(const Call& c) { (void)c; Value self = c.self;  Box* NEW_29351 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1];  Value x_29409 = c[0]; Value y_29410 = c[1]; Value r_29411 = c[2]; Value s2_29412 = c[3]; Value t_29413 = c[4]; Value a2_29414 = c[5]; Value b_29415 = c[6]; Value q2_29416 = c[7]; 
(void)({ const Value t59637 = get(get(NEW_29351->v, NM(133), SITE(36942)), NM(171), SITE(36943)); ({ const Value t59638[] = {self, x_29409, y_29410, r_29411, s2_29412, t_29413, a2_29414, b_29415, q2_29416}; invoke(t59637, NM(272), SITE(36944), t59638, uint32_t(9)); }); });
(void)({ const Value t59639 = get(own8_29342, NM(133), SITE(36945)); ({ const Value t59640[] = {self, x_29409, y_29410, r_29411, s2_29412, t_29413, a2_29414, b_29415, q2_29416}; invoke(t59639, NM(272), SITE(36946), t59640, uint32_t(9)); }); });
return undefined;
}
// parkedAt 96233
Value f3558(Value w_29897, Value i_29898) { Globals& G = *now_; 
Value l_29899 = ({ const Value t60391 = G.kept7_2940; ({ const Value t60392[] = {i_29898}; invoke(t60391, NM(147), SITE(37251), t60392, uint32_t(1)); }); });
if (truthy(l_29899)) {
return l_29899;
}
(void)({ const Value t60393 = G.kept7_2940; ({ const Value t60394[] = {i_29898, (l_29899 = Value(array()))}; invoke(t60393, NM(150), SITE(37252), t60394, uint32_t(2)); }); });
if (!equal(get(i_29898, NM(9), SITE(37253)), TX(17))) {
return l_29899;
}
Value land_29900 = get(get(w_29897, NM(62), SITE(37254)), NM(555), SITE(37255)); Value kinds3_29901 = ({ const Value t60403 = ({ const Value t60402 = ({ const Value t60401 = ({ const Value t60400 = ({ Value t60396; t60396 = ({ const Value t60397 = get(w_29897, NM(62), SITE(37256)); const Value t60398 = get(t60397, NM(853), SITE(37257)); if (t60398.none()) goto L60395; ({ const Value t60399[] = {w_29897, get(i_29898, NM(81), SITE(37258))}; call(t60398, t60397, t60399, uint32_t(2)); }); }); L60395: t60396; }); !truthy(t60400) ? t60400 : get(land_29900, NM(1632), SITE(37259)); }); truthy(t60401) ? t60401 : get(land_29900, NM(1370), SITE(37260)); }); truthy(t60402) ? t60402 : listed({listed({TX(1914), Value(2.0)}), listed({TX(2112), Value(2.0)}), listed({TX(1915), Value(2.0)}), listed({TX(1816), Value(1.4)}), listed({TX(1913), Value(1.6)})}); }); ({ const Value t60404[] = {Value(function(w3559, "", 1, {}, 2))}; invoke(t60403, NM(4), SITE(37261), t60404, uint32_t(1)); }); });
double n3_29903 = 0.0; Value last3_29904 = TX(26);
for (Walk t60405(G.BAYS_2931); t60405.next();) { const Value t60406 = listOf(t60405.now()); Value b0_29907 = element(t60406, 0.0); Value b1_29908 = element(t60406, 1.0);
{ Value q2_29909 = b0_29907; double e_29910 = 0.0;
for (; ({ Value t60410 = ({ Value t60409 = q2_29909; add(t60409, Value(G.BAY3_2928)); }); less(t60410, add(b1_29908, Value(0.1)), 2); }); (void)(q2_29909 = ({ Value t60407 = q2_29909; add(t60407, Value(G.BAY3_2928)); })), (e_29910 = (e_29910 + 1.0))) {
{
if ((less(f3560(({ double t60411 = e_29910; (t60411 + (less(b0_29907, Value(0.0), 1) ? 40.0 : 0.0)); }), w_29897, i_29898), Value(0.3), 1) || (n3_29903 > 5.0))) {
continue;
}
Value k_29911 = element(({ const Value t60412[] = {kinds3_29901, f3560(({ double t60413 = (100.0 + e_29910); (t60413 + (n3_29903 * 7.0)); }), w_29897, i_29898)}; call(G.pick2_588, undefined, t60412, uint32_t(2)); }), 0.0); Value paint4_29912 = ({ Value t60416 = get(land_29900, NM(229), SITE(37262)); element(t60416, double(i32(({ Value t60415 = f3560(({ double t60414 = (200.0 + e_29910); (t60414 + (n3_29903 * 5.0)); }), w_29897, i_29898); (num(t60415) * num(lengthOf(get(land_29900, NM(229), SITE(37263)), SITE(37264)))); })) | i32(0.0))); });
if (({ Value t60417 = add(k_29911, paint4_29912); equal(t60417, last3_29904); })) {
continue;
}
(void)(last3_29904 = add(k_29911, paint4_29912));
(n3_29903 = (n3_29903 + 1.0));
(void)({ const Value t60418 = l_29899; ({ const Value t60419[] = {made(SHAPE(555), {k_29911, TX(26), Value(1.0), ({ Value t60421 = ({ Value t60420 = get(i_29898, NM(81), SITE(37265)); add(t60420, q2_29909); }); add(t60421, Value((G.BAY3_2928 / 2.0))); }), Value(21.7), Value((less(f3560((300.0 + n3_29903), w_29897, i_29898), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_29912, TX(2239), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_29903))})}; invoke(t60418, NM(5), SITE(37266), t60419, uint32_t(1)); }); });
}
} }
}
return l_29899;
}
// function 97732
Value w3566(const Call& c) { (void)c;   const Value r_29941 = c.fn->held_()[0];  const Value t60692 = listOf(c[0]); Value x_29949 = element(t60692, 0.0); Value y_29950 = element(t60692, 1.0); 
return Value((((less(x_29949, get(r_29941, NM(297), SITE(37598)), 1) && less(x_29949, get(r_29941, NM(597), SITE(37599)), 0)) && less(y_29950, Value((num(get(r_29941, NM(598), SITE(37600))) - 0.1)), 1)) && less(y_29950, get(r_29941, NM(599), SITE(37601)), 0)));
}
// function 98207
Value w3608(const Call& c) { (void)c;     Value y_30161 = c[0]; Value i_30162 = c[1]; Value l_30163 = c[2]; 
return Value((!truthy(i_30162) || ((num(y_30161) - num(element(l_30163, (num(i_30162) - 1.0)))) > 0.12)));
}
// function 98257
Value w3622(const Call& c) { (void)c;     Value v_30249 = c[0]; 
return Value((Jround((num(v_30249) * 20.0)) / 20.0));
}
// function 98432
Value w3669(const Call& c) { (void)c;     Value m3_30451 = c[0]; 
return made(SHAPE(558), {m3_30451, f3666(get(m3_30451, NM(156), SITE(38450))), get(m3_30451, NM(423), SITE(38451))});
}
// deep4 98444
double f3676(Value p_30467, Value q2_30468) { 
return ({ double t61635 = f3675(p_30467, q2_30468); (t61635 + ({ double t61633 = (-f3675(p_30467, q2_30468)); double t61634 = ({ Value t61630 = f3674(p_30467, (num(({ Value t61629 = element(get(q2_30468, NM(0), SITE(38515)), 1.0); add(t61629, element(get(q2_30468, NM(0), SITE(38516)), 3.0)); })) / 2.0), q2_30468); (num(t61630) - num(f3672(q2_30468))); }); Jmax(Jmax(t61633, t61634), ({ Value t61632 = f3674(q2_30468, (num(({ Value t61631 = element(get(p_30467, NM(0), SITE(38517)), 1.0); add(t61631, element(get(p_30467, NM(0), SITE(38518)), 3.0)); })) / 2.0), p_30467); (num(t61632) - num(f3672(p_30467))); })); })); });
}
// street7 98760
Value f3713(Value sc_30727, Value i_30728, Value out7_30729, Value W6_30730, Value off3_30731, Value ground4_30732, Value drawn_30733) { 
Value f3_30734 = get(i_30728, NM(355), SITE(38778)); Value sg_30735 = get(i_30728, NM(77), SITE(38779)); Value M6_30736 = ({ Value t61959 = get(i_30728, NM(76), SITE(38780)); add(t61959, Value((num(W6_30730) / 2.0))); }); Value cols_30737 = construct(global(NM(369), SITE(38781)), nullptr, uint32_t(0)); Value at11_30739 = Value(function(w3715, "at11", 2, {off3_30731, sg_30735, cols_30737, sc_30727, M6_30736, out7_30729}, 2));
(void)f3694(f3_30734);
Value lots_30741 = construct(global(NM(369), SITE(38782)), nullptr, uint32_t(0)); Value mid6_30743 = construct(global(NM(369), SITE(38783)), nullptr, uint32_t(0));
for (Walk t61960(get(f3_30734, NM(156), SITE(38784))); t61960.next();) { Value s2_30760 = t61960.now();
if (!truthy(get(s2_30760, NM(1108), SITE(38785)))) {
{
Value e_30761 = ({ const Value t61961 = mid6_30743; ({ const Value t61962[] = {get(s2_30760, NM(1654), SITE(38786))}; invoke(t61961, NM(147), SITE(38787), t61962, uint32_t(1)); }); });
if (!truthy(e_30761)) {
(void)({ const Value t61963 = mid6_30743; ({ const Value t61964[] = {get(s2_30760, NM(1654), SITE(38788)), listed({get(s2_30760, NM(297), SITE(38789)), get(s2_30760, NM(597), SITE(38790))})}; invoke(t61963, NM(150), SITE(38791), t61964, uint32_t(2)); }); });
} else {
{
(void)({ const double t61966 = ({ Value t61965 = element(e_30761, 0.0); Jmin(num(t61965), num(get(s2_30760, NM(297), SITE(38792)))); }); put(e_30761, Value(0.0), Value(t61966)); t61966; });
(void)({ const double t61968 = ({ Value t61967 = element(e_30761, 1.0); Jmax(num(t61967), num(get(s2_30760, NM(597), SITE(38793)))); }); put(e_30761, Value(1.0), Value(t61968)); t61968; });
}
}
}
}
}
Value p0_30745 = f3714(Value(0.0), cols_30737, sc_30727, M6_30736, sg_30735, out7_30729); Value side7_30746 = listed({get(p0_30745, NM(99), SITE(38794)), get(p0_30745, NM(86), SITE(38795))});
return made(SHAPE(563), {Value(std::fabs(num(({ const Value t61969[] = {p0_30745}; call(off3_30731, undefined, t61969, uint32_t(1)); })))), listed({Value(((-num(W6_30730)) / 2.0)), Value((num(W6_30730) / 2.0))}), side7_30746, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t61970 = (-num(sg_30735)); (t61970 * num(get(p0_30745, NM(86), SITE(38796)))); })), Value((num(sg_30735) * num(get(p0_30745, NM(99), SITE(38797)))))}), listed({Value((num(sg_30735) * num(get(p0_30745, NM(99), SITE(38798))))), Value((num(sg_30735) * num(get(p0_30745, NM(86), SITE(38799)))))}), Value(function(w3719, "body", 1, {at11_30739, out7_30729, sg_30735, lots_30741, drawn_30733, ground4_30732, off3_30731, M6_30736, cols_30737, sc_30727}, 2)), at11_30739, Value(function(w3721, "sheet", 2, {at11_30739, out7_30729, off3_30731, sg_30735, cols_30737, sc_30727, M6_30736, lots_30741, drawn_30733, ground4_30732}, 2))});
}
// col 99637
Value f3780(Value X_31127, Value cache2_31091, Value sc_31084, Value S03_31088, Value out7_31086) { 
Value p_31128 = ({ const Value t62705 = cache2_31091; ({ const Value t62706[] = {X_31127}; invoke(t62705, NM(147), SITE(39174), t62706, uint32_t(1)); }); });
if (!truthy(p_31128)) {
(void)({ const Value t62707 = cache2_31091; ({ const Value t62708[] = {X_31127, (p_31128 = ({ const Value t62709 = sc_31084; ({ const Value t62710[] = {add(S03_31088, X_31127), out7_31086}; invoke(t62709, NM(199), SITE(39175), t62710, uint32_t(2)); }); }))}; invoke(t62707, NM(150), SITE(39176), t62708, uint32_t(2)); }); });
}
return p_31128;
}
// e 102632
double f4004(double v_32437) { 
return (Jsign(v_32437) * Jpow(std::fabs(v_32437), 0.62));
}
// function 131693
Value w4208(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_33627 = c.fn->held_()[0]; const Value o_33629 = c.fn->held_()[1]; const Value i_33628 = c.fn->held_()[2];  Value m3_33644 = c[0]; 
(void)(G.WRECKS2_3942 = m3_33644);
if (truthy(get(el2_33627, NM(1746), SITE(41715)))) {
(void)({ const Value t67460 = ({ const Value t67459 = get(o_33629, NM(1599), SITE(41716)); truthy(t67459) ? t67459 : Value(function(w4209, "", 0, {el2_33627, i_33628, o_33629}, 2)); }); call(t67460, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 135499
Value w4231(const Call& c) { (void)c;   const double far6_33729 = num(c.fn->held_()[0]); const Value near11_33748 = c.fn->held_()[1];  Value k_33753 = c[0]; 
return Value((!truthy(far6_33729) || !truthy(({ const Value t67634 = near11_33748; ({ const Value t67635[] = {k_33753}; invoke(t67634, NM(241), SITE(41800), t67635, uint32_t(1)); }); }))));
}
// function 139093
Value w4247(const Call& c) { (void)c;   Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33919 = c[0]; 
return Value(!equal(get(element(FAULTS2_33826->v, get(x_33919, NM(154), SITE(41990))), NM(1693), SITE(41991)), TX(235)));
}
// function 139617
Value w4370(const Call& c) { (void)c;     Value d_34237 = c[0]; 
return get(d_34237, NM(1774), SITE(43003));
}
// function 142038
Value w4535(const Call& c) { (void)c;     Value x_34870 = c[0]; 
return ({ const Value t71138 = regex(TX(3228), ""); ({ const Value t71139[] = {x_34870}; invoke(t71138, NM(186), SITE(45275), t71139, uint32_t(1)); }); });
}
// function 142256
Value w4569(const Call& c) { (void)c;     Value x_34956 = c[0]; 
return ({ const Value t71581 = ({ Value t71577; t71577 = ({ const Value t71578 = get(x_34956, NM(1775), SITE(45675)); if (t71578.none()) goto L71576; lengthOf(t71578, SITE(45676)); }); L71576: t71577; }); !truthy(t71581) ? t71581 : ({ const Value t71579 = regex(TX(3367), ""); ({ const Value t71580[] = {get(x_34956, NM(820), SITE(45677))}; invoke(t71579, NM(186), SITE(45678), t71580, uint32_t(1)); }); }); });
}
// function 143805
Value w4690(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35379 = c[0]; 
return ({ const Value t72522[] = {p3_35379, Value(0.14), TX(3624)}; call(G.spanner_3742, undefined, t72522, uint32_t(3)); });
}
// man 143948
Value f4697(Value t_35398, Value who4_35399, Value keys3_35400, Value base9_35401) { Globals& G = *now_; if (missing(base9_35401)) base9_35401 = Value(object()); 
double n3_35402 = 0.0;
while ((({ double t72581 = (n3_35402 + 1.0); less(Value(t72581), lengthOf(keys3_35400, SITE(46349)), 0); }) && less(element(element(keys3_35400, (n3_35402 + 1.0)), 0.0), t_35398, 2))) {
(n3_35402 = (n3_35402 + 1.0));
}
const Value t72582 = listOf(element(keys3_35400, n3_35402)); Value t0_35403 = element(t72582, 0.0); Value x02_35404 = element(t72582, 1.0); Value pose3_35405 = element(t72582, 2.0); Value t72583 = element(t72582, 3.0); if (t72583.undef()) t72583 = Value(object()); Value o_35406 = t72583; Value nx_35407 = element(keys3_35400, (n3_35402 + 1.0)); Value m3_35408 = ({ Obj* t72584 = object(7); t72584->put(NM(877), who4_35399); t72584->put(NM(0), x02_35404); t72584->put(NM(84), pose3_35405); t72584->put(NM(93), Value((num(t_35398) - num(t0_35403)))); t72584->put(NM(85), Value(1.0)); copyInto(t72584, base9_35401); copyInto(t72584, o_35406); Value{t72584}; });
if (truthy(({ const Value t72585 = nx_35407; !truthy(t72585) ? t72585 : Value((std::fabs((num(element(nx_35407, 1.0)) - num(x02_35404))) > 0.02)); }))) {
{
Value u_35409 = (truthy(get(o_35406, NM(937), SITE(46350))) ? ({ const Value t72586[] = {t_35398, t0_35403, element(nx_35407, 0.0)}; call(G.S15_4397, undefined, t72586, uint32_t(3)); }) : ({ const Value t72587[] = {Value(({ double t72588 = (num(t_35398) - num(t0_35403)); (t72588 / (num(element(nx_35407, 0.0)) - num(t0_35403))); }))}; call(G.clamp32_4395, undefined, t72587, uint32_t(1)); }));
(void)({ const Value t72590 = ({ const Value t72589[] = {x02_35404, element(nx_35407, 1.0), u_35409}; call(G.mix19_4394, undefined, t72589, uint32_t(3)); }); set(m3_35408, NM(0), t72590, SITE(46351)); t72590; });
if (!truthy(get(o_35406, NM(937), SITE(46352)))) {
{
(void)({ const double t72592 = ({ double t72591 = ((num(get(m3_35408, NM(0), SITE(46353))) - num(x02_35404)) / 0.42); (t72591 * Jsign((num(element(nx_35407, 1.0)) - num(x02_35404)))); }); set(m3_35408, NM(79), Value(t72592), SITE(46354)); t72592; });
(void)({ const double t72593 = Jsign((num(element(nx_35407, 1.0)) - num(x02_35404))); set(m3_35408, NM(85), Value(t72593), SITE(46355)); t72593; });
if (truthy(get(o_35406, NM(508), SITE(46356)))) {
{
(void)({ const double t72594 = (-num(get(m3_35408, NM(85), SITE(46357)))); set(m3_35408, NM(85), Value(t72594), SITE(46358)); t72594; });
(void)({ const double t72595 = (-num(get(m3_35408, NM(79), SITE(46359)))); set(m3_35408, NM(79), Value(t72595), SITE(46360)); t72595; });
}
}
}
}
}
}
return m3_35408;
}
Value w4697(const Call& c) { (void)c;  return Value(f4697(c[0], c[1], c[2], c[3])); }
// aim 143966
Value f4698(Value m3_35410, Value X_35411, Value Y_35412, Value o_35413) { Globals& G = *now_; if (missing(o_35413)) o_35413 = Value(object()); 
Value P14_35414 = ({ const Value t72598 = ({ const Value t72597 = ({ Value t72596 = G.POSES_683; element(t72596, get(m3_35410, NM(84), SITE(46361))); }); truthy(t72597) ? t72597 : get(G.POSES_683, NM(600), SITE(46362)); }); ({ const Value t72599[] = {({ const Value t72600 = get(m3_35410, NM(93), SITE(46363)); truthy(t72600) ? t72600 : Value(0.0); }), m3_35410}; call(t72598, undefined, t72599, uint32_t(2)); }); }); Value h4_35415 = ({ const Value t72601 = get(P14_35414, NM(155), SITE(46364)); !t72601.none() ? t72601 : Value(0.9); }); Value a2_35416 = ({ const Value t72602 = get(P14_35414, NM(607), SITE(46365)); truthy(t72602) ? t72602 : Value(0.0); }); double k_35417 = (equal(get(m3_35410, NM(877), SITE(46366)), TX(2707)) ? 0.98 : 1.0); Value sx_35418 = add(({ const Value t72603 = get(P14_35414, NM(0), SITE(46367)); truthy(t72603) ? t72603 : Value(0.0); }), Value((std::sin(num(a2_35416)) * 0.52))); Value sy_35419 = add(h4_35415, Value((std::cos(num(a2_35416)) * 0.52))); Value R3_35420 = listed({Value(((({ double t72605 = (num(X_35411) - num(get(m3_35410, NM(0), SITE(46368)))); (t72605 * num(({ const Value t72604 = get(m3_35410, NM(85), SITE(46369)); truthy(t72604) ? t72604 : Value(1.0); }))); }) / k_35417) - num(sx_35418))), Value((((num(Y_35412) - num(({ const Value t72606 = get(m3_35410, NM(33), SITE(46370)); truthy(t72606) ? t72606 : Value(0.0); }))) / k_35417) - num(sy_35419)))});
(void)({ const Value t72610 = ({ Obj* t72607 = object(3); copyInto(t72607, get(m3_35410, NM(601), SITE(46371))); t72607->put(NM(65), R3_35420); copyInto(t72607, (truthy(get(o_35413, NM(27), SITE(46373))) ? made(SHAPE(757), {listed({Value((num(element(R3_35420, 0.0)) - 0.05)), ({ Value t72609 = element(R3_35420, 1.0); add(t72609, ({ const Value t72608 = get(o_35413, NM(2048), SITE(46372)); !t72608.none() ? t72608 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t72607}; }); set(m3_35410, NM(601), t72610, SITE(46374)); t72610; });
return m3_35410;
}
// function 144635
Value w4767(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35558 = c.fn->held_()[0];  Value p2_35659 = c[0]; 
return ({ const Value t73153[] = {p2_35659, made(SHAPE(772), {get(s2_35558, NM(1717), SITE(46655))})}; call(G.under7_4452, undefined, t73153, uint32_t(2)); });
}
// still8 145355
Value f4814(Value x_35831, Value V3_35832, Value P14_35833, Value s2_35834) { Globals& G = *now_; 
const Value t73486 = V3_35832; needObject(t73486); Value k_35835 = get(t73486, NM(107), SITE(46835)); Value X_35836 = get(t73486, NM(76), SITE(46836)); Value g_35837 = get(t73486, NM(33), SITE(46837)); Value w_35838 = get(t73486, NM(32), SITE(46838)); Value h4_35839 = get(t73486, NM(155), SITE(46839)); Value B8_35840 = get(V3_35832, NM(799), SITE(46840)); Value p_35841 = ({ const Value t73487[] = {x_35831, k_35835}; construct(G.Pen4_3708, t73487, uint32_t(2)); }); Value R3_35842 = ({ const Value t73488[] = {Value(17.0)}; call(G.rng4_4494, undefined, t73488, uint32_t(1)); }); Value D9_35843 = ({ Value t73489 = G.PLACES6_4502; element(t73489, get(P14_35833, NM(897), SITE(46841))); }); const Value t73491 = ({ const Value t73490[] = {s2_35834}; call(G.light3_4504, undefined, t73490, uint32_t(1)); }); needObject(t73491); Value d_35844 = get(t73491, NM(755), SITE(46842)); Value dim6_35845 = get(t73491, NM(210), SITE(46843)); Value up6_35846 = get(t73491, NM(603), SITE(46844)); Value lo_35847 = get(t73491, NM(1023), SITE(46845)); double L2_35848 = (num(w_35838) / num(k_35835)); bool sn_35849 = equal(get(s2_35834, NM(463), SITE(46846)), Value(2.0)); Value hz_35850 = get(s2_35834, NM(1309), SITE(46847));
Value G14_35851 = undefined;
(void)(G14_35851 = ({ const Value t73492 = x_35831; ({ const Value t73493[] = {Value(0.0), Value(0.0), Value(0.0), B8_35840}; invoke(t73492, NM(225), SITE(46848), t73493, uint32_t(4)); }); }));
(void)({ const Value t73494 = G14_35851; ({ const Value t73495[] = {Value(0.0), ({ const Value t73496[] = {up6_35846}; call(G.css10_4500, undefined, t73496, uint32_t(1)); })}; invoke(t73494, NM(226), SITE(46849), t73495, uint32_t(2)); }); });
(void)({ const Value t73497 = G14_35851; ({ const Value t73498[] = {Value(1.0), ({ const Value t73499[] = {lo_35847}; call(G.css10_4500, undefined, t73499, uint32_t(1)); })}; invoke(t73497, NM(226), SITE(46850), t73498, uint32_t(2)); }); });
(void)({ const Value t73500 = G14_35851; set(x_35831, NM(49), t73500, SITE(46851)); t73500; });
(void)({ const Value t73501 = x_35831; ({ const Value t73502[] = {Value(0.0), Value(0.0), w_35838, B8_35840}; invoke(t73501, NM(235), SITE(46852), t73502, uint32_t(4)); }); });
if ((less(d_35844, Value(0.35), 0) && !truthy(get(s2_35834, NM(463), SITE(46853))))) {
{ double n3_35858 = 0.0;
for (; (n3_35858 < 40.0); (n3_35858 = (n3_35858 + 1.0))) {
{
(void)({ const Value t73505 = glue({TX(3481), Value(({ double t73504 = ((0.35 - num(d_35844)) * 2.0); (t73504 * num(call(R3_35842, undefined, nullptr, uint32_t(0)))); })), TX(74)}); set(x_35831, NM(49), t73505, SITE(46854)); t73505; });
(void)({ const Value t73506 = x_35831; ({ const Value t73507[] = {Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * num(w_35838))), Value(((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * num(B8_35840)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t73506, NM(235), SITE(46855), t73507, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_35834, NM(463), SITE(46856))) && less(d_35844, Value(0.3), 0))) {
(void)({ const Value t73508 = p_35841; ({ const Value t73509[] = {({ const Value t73510[] = {Value((num(get(P14_35833, NM(156), SITE(46857))) - 0.9))}; call(X_35836, undefined, t73510, uint32_t(1)); }), Value(Jmax(18.0, (num(B8_35840) - (3.5 * num(k_35835))))), Value(function(w4815, "", 1, {up6_35846}, 2))}; invoke(t73508, NM(6), SITE(46858), t73509, uint32_t(3)); }); });
}
if (!equal(get(D9_35843, NM(9), SITE(46859)), TX(3061))) {
(void)({ const Value t73511 = p_35841; ({ const Value t73512[] = {Value(0.0), B8_35840, Value(function(w4816, "", 1, {Value(L2_35848), dim6_35845, Value(sn_35849), d_35844, R3_35842, hz_35850}, 2))}; invoke(t73511, NM(6), SITE(46860), t73512, uint32_t(3)); }); });
}
const Value t73513 = listOf(get(P14_35833, NM(417), SITE(46861))); Value a0_35854 = element(t73513, 0.0); Value a1_35855 = element(t73513, 1.0); double W6_35857 = (num(a1_35855) - num(a0_35854));
if (equal(get(D9_35843, NM(9), SITE(46862)), TX(641))) {
{
(void)f4822(Value(function(w4823, "", 1, {Value(W6_35857), dim6_35845, D9_35843, R3_35842, Value(sn_35849), d_35844}, 2)), p_35841, X_35836, a0_35854, B8_35840);
(void)f4821(TX(3797), Value(function(w4827, "", 1, {dim6_35845, D9_35843}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3798), Value(function(w4828, "", 1, {dim6_35845, D9_35843, d_35844}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3799), Value(function(w4829, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(1581), Value(function(w4830, "", 1, {dim6_35845, D9_35843}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3800), Value(function(w4831, "", 1, {d_35844, dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
}
} else {
if (equal(get(D9_35843, NM(9), SITE(46863)), TX(3802))) {
{
(void)f4822(Value(function(w4832, "", 1, {Value(W6_35857), R3_35842, dim6_35845, D9_35843}, 2)), p_35841, X_35836, a0_35854, B8_35840);
(void)f4821(TX(3803), Value(function(w4833, "", 1, {dim6_35845, D9_35843}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3804), Value(function(w4834, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3805), Value(function(w4835, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(1668), Value(function(w4836, "", 1, {dim6_35845, R3_35842}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
}
} else {
if (equal(get(D9_35843, NM(9), SITE(46864)), TX(1823))) {
{
(void)f4822(Value(function(w4837, "", 1, {Value(W6_35857), dim6_35845, D9_35843}, 2)), p_35841, X_35836, a0_35854, B8_35840);
(void)f4821(TX(1581), Value(function(w4838, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(2016), Value(function(w4839, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3806), Value(function(w4841, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
}
}
}
}
if (equal(get(D9_35843, NM(9), SITE(46865)), TX(3061))) {
(void)({ const Value t73514 = p_35841; ({ const Value t73515[] = {Value(0.0), B8_35840, Value(function(w4843, "", 1, {Value(L2_35848), dim6_35845, R3_35842, d_35844}, 2))}; invoke(t73514, NM(6), SITE(46866), t73515, uint32_t(3)); }); });
}
(void)f4821(TX(642), Value(function(w4844, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3807), Value(function(w4845, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3808), Value(function(w4849, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
if (equal(get(D9_35843, NM(9), SITE(46867)), TX(641))) {
{
(void)f4821(TX(911), Value(function(w4850, "", 1, {dim6_35845, D9_35843, s2_35834}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3801), Value(function(w4851, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
}
}
if (equal(get(D9_35843, NM(9), SITE(46868)), TX(641))) {
(void)({ const Value t73516 = p_35841; ({ const Value t73517[] = {({ const Value t73518[] = {get(P14_35833, NM(2079), SITE(46869))}; call(X_35836, undefined, t73518, uint32_t(1)); }), B8_35840, Value(function(w4853, "", 1, {Value(L2_35848), X_35836, P14_35833, k_35835, dim6_35845, D9_35843, Value(sn_35849), d_35844}, 2))}; invoke(t73516, NM(6), SITE(46870), t73517, uint32_t(3)); }); });
}
(void)(G14_35851 = ({ const Value t73519 = x_35831; ({ const Value t73520[] = {Value(0.0), B8_35840, Value(0.0), g_35837}; invoke(t73519, NM(225), SITE(46871), t73520, uint32_t(4)); }); }));
(void)({ const Value t73521 = G14_35851; ({ const Value t73522[] = {Value(0.0), ({ const Value t73523[] = {({ const Value t73524[] = {({ const Value t73525[] = {get(D9_35843, NM(336), SITE(46872))}; call(G.hex11_4501, undefined, t73525, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc11_4499, undefined, t73524, uint32_t(3)); })}; call(dim6_35845, undefined, t73523, uint32_t(1)); })}; invoke(t73521, NM(226), SITE(46873), t73522, uint32_t(2)); }); });
(void)({ const Value t73526 = G14_35851; ({ const Value t73527[] = {Value(1.0), ({ const Value t73528[] = {get(D9_35843, NM(336), SITE(46874))}; call(dim6_35845, undefined, t73528, uint32_t(1)); })}; invoke(t73526, NM(226), SITE(46875), t73527, uint32_t(2)); }); });
(void)({ const Value t73529 = G14_35851; set(x_35831, NM(49), t73529, SITE(46876)); t73529; });
(void)({ const Value t73530 = x_35831; ({ const Value t73531[] = {Value(0.0), B8_35840, w_35838, Value((num(g_35837) - num(B8_35840)))}; invoke(t73530, NM(235), SITE(46877), t73531, uint32_t(4)); }); });
{ double n3_35960 = 0.0;
for (; (n3_35960 < (L2_35848 * 26.0)); (n3_35960 = (n3_35960 + 1.0))) {
{
(void)({ const Value t73536 = ({ const Value t73533[] = {({ const Value t73534[] = {({ const Value t73535[] = {get(D9_35843, NM(336), SITE(46878))}; call(G.hex11_4501, undefined, t73535, uint32_t(1)); }), (less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc11_4499, undefined, t73534, uint32_t(3)); }), Value(0.7)}; call(dim6_35845, undefined, t73533, uint32_t(2)); }); set(x_35831, NM(49), t73536, SITE(46879)); t73536; });
(void)({ const Value t73537 = x_35831; ({ const Value t73538[] = {Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * num(w_35838))), add(B8_35840, Value(({ Value t73539 = call(R3_35842, undefined, nullptr, uint32_t(0)); (num(t73539) * (num(g_35837) - num(B8_35840))); }))), Value(1.6), Value(1.1)}; invoke(t73537, NM(235), SITE(46880), t73538, uint32_t(4)); }); });
}
} }
(void)({ const Value t73540 = TX(3809); set(x_35831, NM(49), t73540, SITE(46881)); t73540; });
(void)({ const Value t73541 = x_35831; invoke(t73541, NM(132), SITE(46882), nullptr, uint32_t(0)); });
(void)({ const Value t73542 = x_35831; ({ const Value t73543[] = {({ const Value t73544[] = {add(get(P14_35833, NM(99), SITE(46883)), Value(0.8))}; call(X_35836, undefined, t73544, uint32_t(1)); }), Value((num(g_35837) - (0.17 * num(k_35835)))), Value((0.3 * num(k_35835))), Value((0.05 * num(k_35835))), Value(0.0), Value(0.0), G.TAU69_4490}; invoke(t73542, NM(133), SITE(46884), t73543, uint32_t(7)); }); });
(void)({ const Value t73545 = x_35831; ({ const Value t73546[] = {({ const Value t73547[] = {add(get(P14_35833, NM(99), SITE(46885)), Value(1.1))}; call(X_35836, undefined, t73547, uint32_t(1)); }), Value((num(g_35837) - (0.13 * num(k_35835)))), Value((0.12 * num(k_35835))), Value((0.03 * num(k_35835))), Value(0.0), Value(0.0), G.TAU69_4490}; invoke(t73545, NM(133), SITE(46886), t73546, uint32_t(7)); }); });
(void)({ const Value t73548 = x_35831; invoke(t73548, NM(134), SITE(46887), nullptr, uint32_t(0)); });
(void)({ const Value t73549 = p_35841; ({ const Value t73550[] = {Value(0.0), B8_35840, Value(function(w4854, "", 1, {Value(L2_35848), R3_35842, dim6_35845, Value(sn_35849)}, 2))}; invoke(t73549, NM(6), SITE(46888), t73550, uint32_t(3)); }); });
if (equal(get(s2_35834, NM(463), SITE(46889)), Value(1.0))) {
for (Walk t73551(listed({listed({Value((num(get(P14_35833, NM(99), SITE(46890))) - 0.7)), Value(0.5)}), listed({Value((num(get(P14_35833, NM(156), SITE(46891))) - 0.8)), Value(0.3)}), listed({add(get(P14_35833, NM(97), SITE(46892)), Value(0.7)), Value(0.35)})})); t73551.next();) { const Value t73552 = listOf(t73551.now()); Value a2_35963 = element(t73552, 0.0); Value r_35964 = element(t73552, 1.0);
{
(void)({ const Value t73555 = ({ const Value t73553[] = {({ const Value t73554[] = {lo_35847, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc11_4499, undefined, t73554, uint32_t(3)); }), Value(0.5)}; call(G.css10_4500, undefined, t73553, uint32_t(2)); }); set(x_35831, NM(49), t73555, SITE(46893)); t73555; });
(void)({ const Value t73556 = x_35831; invoke(t73556, NM(132), SITE(46894), nullptr, uint32_t(0)); });
(void)({ const Value t73557 = x_35831; ({ const Value t73558[] = {({ const Value t73559[] = {a2_35963}; call(X_35836, undefined, t73559, uint32_t(1)); }), Value((num(g_35837) - (0.12 * num(k_35835)))), Value((num(r_35964) * num(k_35835))), Value((0.05 * num(k_35835))), Value(0.0), Value(0.0), G.TAU69_4490}; invoke(t73557, NM(133), SITE(46895), t73558, uint32_t(7)); }); });
(void)({ const Value t73560 = x_35831; invoke(t73560, NM(134), SITE(46896), nullptr, uint32_t(0)); });
}
}
}
if (sn_35849) {
{
(void)({ const Value t73562 = ({ const Value t73561[] = {TX(3810), Value(0.82)}; call(dim6_35845, undefined, t73561, uint32_t(2)); }); set(x_35831, NM(49), t73562, SITE(46897)); t73562; });
(void)({ const Value t73563 = x_35831; ({ const Value t73564[] = {Value(0.0), B8_35840, w_35838, Value(((num(g_35837) - num(B8_35840)) * 0.42))}; invoke(t73563, NM(235), SITE(46898), t73564, uint32_t(4)); }); });
}
}
(void)(G14_35851 = ({ const Value t73565 = x_35831; ({ const Value t73566[] = {Value(0.0), g_35837, Value(0.0), h4_35839}; invoke(t73565, NM(225), SITE(46899), t73566, uint32_t(4)); }); }));
(void)({ const Value t73567 = G14_35851; ({ const Value t73568[] = {Value(0.0), ({ const Value t73569[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim6_35845, undefined, t73569, uint32_t(1)); })}; invoke(t73567, NM(226), SITE(46900), t73568, uint32_t(2)); }); });
(void)({ const Value t73570 = G14_35851; ({ const Value t73571[] = {Value(1.0), ({ const Value t73572[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim6_35845, undefined, t73572, uint32_t(1)); })}; invoke(t73570, NM(226), SITE(46901), t73571, uint32_t(2)); }); });
(void)({ const Value t73573 = G14_35851; set(x_35831, NM(49), t73573, SITE(46902)); t73573; });
(void)({ const Value t73574 = x_35831; ({ const Value t73575[] = {Value(0.0), g_35837, w_35838, Value((num(h4_35839) - num(g_35837)))}; invoke(t73574, NM(235), SITE(46903), t73575, uint32_t(4)); }); });
(void)({ const Value t73577 = ({ const Value t73576[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim6_35845, undefined, t73576, uint32_t(1)); }); set(x_35831, NM(49), t73577, SITE(46904)); t73577; });
(void)({ const Value t73578 = x_35831; ({ const Value t73579[] = {Value(0.0), g_35837, w_35838, Value((0.08 * num(k_35835)))}; invoke(t73578, NM(235), SITE(46905), t73579, uint32_t(4)); }); });
{ double n3_35965 = 0.0;
for (; (n3_35965 < (L2_35848 * 9.0)); (n3_35965 = (n3_35965 + 1.0))) {
{
(void)({ const Value t73582 = ({ const Value t73581[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim6_35845, undefined, t73581, uint32_t(2)); }); set(x_35831, NM(49), t73582, SITE(46906)); t73582; });
(void)({ const Value t73583 = x_35831; invoke(t73583, NM(132), SITE(46907), nullptr, uint32_t(0)); });
(void)({ const Value t73584 = x_35831; ({ const Value t73585[] = {Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * num(w_35838))), add(g_35837, Value(((0.12 + (num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_35835)))), Value(((0.02 + (num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_35835))), Value((0.02 * num(k_35835))), Value(0.0), Value(0.0), G.TAU69_4490}; invoke(t73584, NM(133), SITE(46908), t73585, uint32_t(7)); }); });
(void)({ const Value t73586 = x_35831; invoke(t73586, NM(134), SITE(46909), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t73588 = ({ const Value t73587[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim6_35845, undefined, t73587, uint32_t(2)); }); set(x_35831, NM(49), t73588, SITE(46910)); t73588; });
(void)({ const Value t73589 = x_35831; ({ const Value t73590[] = {Value(0.0), g_35837, w_35838, Value(1.0)}; invoke(t73589, NM(235), SITE(46911), t73590, uint32_t(4)); }); });
return undefined;
}
Value w4814(const Call& c) { (void)c;  return Value(f4814(c[0], c[1], c[2], c[3])); }
// hang 145388
Value f4821(Value id_35876, Value f3_35877, Value p_35841, Value X_35836, Value B8_35840, Value k_35835, Value P14_35833) { 
Value q2_35878 = f4820(id_35876, P14_35833);
if (truthy(q2_35878)) {
(void)({ const Value t73634 = p_35841; ({ const Value t73635[] = {({ const Value t73636[] = {get(q2_35878, NM(0), SITE(46926))}; call(X_35836, undefined, t73636, uint32_t(1)); }), Value((num(B8_35840) - (num(get(q2_35878, NM(33), SITE(46927))) * num(k_35835)))), f3_35877}; invoke(t73634, NM(6), SITE(46928), t73635, uint32_t(3)); }); });
}
return undefined;
}
// shedBlown 147403
Value w4966(const Call& c) { Globals& G = *now_; (void)c;     const Value t75053 = c[0]; needObject(t75053); Value P14_36267 = get(t75053, NM(601), SITE(47628)); 
Value X_36268 = add(get(P14_36267, NM(99), SITE(47629)), Value(0.05)); Value r_36269 = ({ const Value t75054[] = {TX(2596), add(X_36268, Value(1.15))}; construct(G.Way2_4405, t75054, uint32_t(2)); }); Value y_36270 = ({ const Value t75055[] = {TX(2701), Value((num(X_36268) - 2.3))}; construct(G.Way2_4405, t75055, uint32_t(2)); });
(void)({ const Value t75066 = ({ const Value t75064 = ({ const Value t75062 = ({ const Value t75060 = ({ const Value t75058 = ({ const Value t75056 = r_36269; ({ const Value t75057[] = {Value((-1.0))}; invoke(t75056, NM(613), SITE(47630), t75057, uint32_t(1)); }); }); ({ const Value t75059[] = {TX(743), Value(3.0)}; invoke(t75058, NM(890), SITE(47631), t75059, uint32_t(2)); }); }); ({ const Value t75061[] = {TX(3644), Value(1.3), made(SHAPE(793), {made(SHAPE(794), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t75060, NM(890), SITE(47632), t75061, uint32_t(3)); }); }); ({ const Value t75063[] = {TX(900), Value(9.0)}; invoke(t75062, NM(890), SITE(47633), t75063, uint32_t(2)); }); }); ({ const Value t75065[] = {TX(773), Value(40.0)}; invoke(t75064, NM(890), SITE(47634), t75065, uint32_t(2)); }); }); invoke(t75066, NM(82), SITE(47635), nullptr, uint32_t(0)); });
(void)({ const Value t75077 = ({ const Value t75075 = ({ const Value t75073 = ({ const Value t75071 = ({ const Value t75069 = ({ const Value t75067 = y_36270; ({ const Value t75068[] = {Value((num(X_36268) - 1.2)), Value(0.9)}; invoke(t75067, NM(886), SITE(47636), t75068, uint32_t(2)); }); }); ({ const Value t75070[] = {Value(1.0)}; invoke(t75069, NM(613), SITE(47637), t75070, uint32_t(1)); }); }); ({ const Value t75072[] = {TX(48), Value(4.0)}; invoke(t75071, NM(890), SITE(47638), t75072, uint32_t(2)); }); }); ({ const Value t75074[] = {TX(769), Value(1.4)}; invoke(t75073, NM(890), SITE(47639), t75074, uint32_t(2)); }); }); ({ const Value t75076[] = {TX(4075), Value(40.0)}; invoke(t75075, NM(890), SITE(47640), t75076, uint32_t(2)); }); }); invoke(t75077, NM(82), SITE(47641), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w4967, "view", 1, {X_36268}, 2)), listed({listed({Value(0.3), TX(2596), TX(4081)}), listed({Value(7.7), TX(2596), TX(4078)})}), listed({listed({Value(3.02), TX(609), Value(5.0)}), listed({Value(10.9), TX(967)})}), Value(function(w4968, "at", 1, {r_36269, y_36270, X_36268}, 0))});
}
// view 147455
Value w4977(const Call& c) { Globals& G = *now_; (void)c;   const double t1_36285 = num(c.fn->held_()[0]); const Value P14_36283 = c.fn->held_()[1];  Value t_36297 = c[0]; 
return (less(t_36297, Value(t1_36285), 0) ? listed({({ const Value t75147[] = {Value((num(get(P14_36283, NM(99), SITE(47680))) - 1.4)), Value((num(get(P14_36283, NM(99), SITE(47681))) - 0.3)), ({ const Value t75148[] = {t_36297, Value(2.0), Value(t1_36285)}; call(G.S19_4564, undefined, t75148, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75147, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P14_36283, NM(99), SITE(47682))) - 0.2)), Value(1.15), Value(1.35)}));
}
// function 147690
Value w5041(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36503 = c.fn->held_()[0];  Value p2_36509 = c[0]; 
return ({ const Value t75439[] = {p2_36509, made(SHAPE(823), {Value(1.0), t_36503, Value(1.0)})}; call(G.hung2_3784, undefined, t75439, uint32_t(2)); });
}
// function 148329
Value w5192(const Call& c) { (void)c;   const Value t_37066 = c.fn->held_()[0]; const double X_37062 = num(c.fn->held_()[1]); const Value y_37070 = c.fn->held_()[2]; const Value down5_37067 = c.fn->held_()[3]; const Value HITS_37065 = c.fn->held_()[4]; const double F6_37061 = num(c.fn->held_()[5]);  Value p_37071 = c[0]; 
if (less(t_37066, Value(1.7), 0)) {
(void)({ const Value t76479 = p_37071; ({ const Value t76480[] = {Value((X_37062 + 0.1)), y_37070, Value(function(w5193, "", 1, {}, 2)), Value((less(t_37066, Value(0.75), 1) ? ((-0.12) * num(down5_37067)) : ({ double t76485 = (0.035 * std::sin(((num(t_37066) - 0.16) * 60.0))); (t76485 * num(({ const Value t76481 = global(NM(39), SITE(48561)); ({ Arr* t76482 = array(1); spread(t76482, ({ const Value t76483 = HITS_37065; ({ const Value t76484[] = {Value(function(w5194, "", 1, {t_37066}, 2))}; invoke(t76483, NM(41), SITE(48562), t76484, uint32_t(1)); }); })); const Value t76482r = invoke(t76481, NM(252), SITE(48563), t76482->a, uint32_t(t76482->n)); keep(t76482); t76482r; }); }))); })))}; invoke(t76479, NM(404), SITE(48564), t76480, uint32_t(4)); }); });
} else {
{
(void)({ const Value t76486 = p_37071; ({ const Value t76487[] = {Value((X_37062 + 0.1)), Value((F6_37061 + 0.02)), Value(function(w5195, "", 1, {}, 2)), Value((-0.12))}; invoke(t76486, NM(404), SITE(48565), t76487, uint32_t(4)); }); });
(void)({ const Value t76488 = p_37071; ({ const Value t76489[] = {Value((X_37062 + 0.1)), y_37070, Value(function(w5196, "", 1, {}, 2))}; invoke(t76488, NM(404), SITE(48566), t76489, uint32_t(3)); }); });
}
}
return undefined;
}
// at 148470
Value w5225(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37181 = c.fn->held_()[0]; const Value d_37185 = c.fn->held_()[1]; const Value G14_37184 = c.fn->held_()[2]; const Value far6_37193 = c.fn->held_()[3]; const double y02_37189 = num(c.fn->held_()[4]); const double y12_37190 = num(c.fn->held_()[5]); const double s2_37191 = num(c.fn->held_()[6]); const double away3_37194 = num(c.fn->held_()[7]); const Value mx_37192 = c.fn->held_()[8]; const double F6_37187 = num(c.fn->held_()[9]); const Value X_37188 = c.fn->held_()[10]; const double up6_37186 = num(c.fn->held_()[11]); const Value i1_37182 = c.fn->held_()[12]; const Value i2_37183 = c.fn->held_()[13];  Value t_37196 = c[0]; 
bool old2_37197 = less(t_37196, Value(3.75), 0); Value o_37198 = ({ const Value t76676[] = {t_37196, c2_37181, d_37185, Value(({ Value t76677 = (less(d_37185, Value(0.0), 1) ? get(G14_37184, NM(509), SITE(48687)) : get(G14_37184, NM(507), SITE(48688))); (num(t76677) - (num(d_37185) * 0.5)); }))}; call(G.onlooker_4636, undefined, t76676, uint32_t(4)); }); bool run9_37199 = less(t_37196, Value(10.6), 1); Value turn4_37200 = ({ const Value t76678[] = {t_37196, Value(9.7), Value(10.6)}; call(G.on8_4623, undefined, t76678, uint32_t(3)); });
if (less(t_37196, Value(8.7), 3)) {
return made(SHAPE(899), {made(SHAPE(900), {Value((truthy(turn4_37200) ? (std::sin((num(t_37196) * 24.0)) * 0.018) : (run9_37199 ? ({ double t76679 = (std::sin((num(t_37196) * 61.0)) * 0.012); (t76679 * (1.0 + (2.0 * std::exp(((-(num(t_37196) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_37199)}), listed({({ const Value t76680[] = {t_37196, c2_37181, far6_37193, d_37185}; call(G.standBack_4635, undefined, t76680, uint32_t(4)); }), o_37198}), (run9_37199 ? made(SHAPE(687), {Value((num(t_37196) - 10.6))}) : null)});
}
Value y_37201 = (old2_37197 ? ({ const Value t76681[] = {Value(y02_37189), Value(y12_37190), ({ const Value t76682[] = {t_37196, Value(0.9), Value(2.1)}; call(G.S21_4622, undefined, t76682, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76681, uint32_t(3)); }) : ({ const Value t76683[] = {Value(y12_37190), Value(y02_37189), Value((num(({ Value t76688 = ({ Value t76686 = ({ const Value t76684[] = {t_37196, Value(5.14), Value(5.5)}; call(G.S21_4622, undefined, t76684, uint32_t(3)); }); add(t76686, ({ const Value t76685[] = {t_37196, Value(5.6), Value(5.96)}; call(G.S21_4622, undefined, t76685, uint32_t(3)); })); }); add(t76688, ({ const Value t76687[] = {t_37196, Value(6.06), Value(6.42)}; call(G.S21_4622, undefined, t76687, uint32_t(3)); })); })) / 3.0))}; call(G.mix26_4618, undefined, t76683, uint32_t(3)); })); double u_37202 = ((s2_37191 * away3_37194) * num((old2_37197 ? ({ const Value t76689[] = {t_37196, Value(2.3), Value(3.6)}; call(G.S21_4622, undefined, t76689, uint32_t(3)); }) : Value((1.0 - num(({ const Value t76690[] = {t_37196, Value(3.8), Value(5.0)}; call(G.S21_4622, undefined, t76690, uint32_t(3)); }))))))); double jack2_37203 = ((old2_37197 || less(t_37196, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t76691[] = {t_37196, Value(7.9), Value(8.5)}; call(G.S21_4622, undefined, t76691, uint32_t(3)); })) * s2_37191) * 0.5)); bool bolts2_37204 = (old2_37197 ? less(t_37196, Value(0.85), 0) : less(t_37196, Value(6.7), 1)); Value m3_37205 = made(SHAPE(901), {get(c2_37181, NM(877), SITE(48689)), add(add(mx_37192, Value(u_37202)), Value(jack2_37203)), Value((-s2_37191)), t_37196, Value(F6_37187), (bolts2_37204 ? TX(1402) : TX(3792)), (bolts2_37204 ? TX(3642) : ({ 0.0; undefined; }))});
if (bolts2_37204) {
(void)({ Value t76693 = add(X_37188, Value((s2_37191 * 0.24))); f4698(m3_37205, t76693, Value((Jmin((y02_37189 + 0.06), (F6_37187 + 1.9)) + (0.035 * num(({ const Value t76692[] = {t_37196, Value((old2_37197 ? 0.02 : 6.72))}; call(G.swing2_4399, undefined, t76692, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t76694 = add(add(X_37188, Value(u_37202)), Value((s2_37191 * 0.42))); Value t76695 = add(y_37201, Value(0.14)); f4698(m3_37205, t76694, t76695, made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t76698 = ({ const Value t76696[] = {t_37196, Value(2.3), Value(3.6)}; call(G.on8_4623, undefined, t76696, uint32_t(3)); }); truthy(t76698) ? t76698 : ({ const Value t76697[] = {t_37196, Value(3.8), Value(5.0)}; call(G.on8_4623, undefined, t76697, uint32_t(3)); }); }))) {
(void)({ const double t76699 = ((-u_37202) * 4.2); set(m3_37205, NM(79), Value(t76699), SITE(48690)); t76699; });
}
return made(SHAPE(878), {made(SHAPE(235), {Value(up6_37186)}), Value(up6_37186), Value(!truthy(up6_37186)), listed({m3_37205, o_37198}), listed({Value(function(w5226, "", 1, {X_37188, Value(u_37202), Value(jack2_37203), Value(F6_37187), Value(y02_37189), Value(y12_37190), t_37196, y_37201, Value(old2_37197), i1_37182, i2_37183, c2_37181, G14_37184}, 2))})});
}
// function 150951
Value w5274(const Call& c) { (void)c;   const double w_37442 = num(c.fn->held_()[0]);  Value p2_37444 = c[0]; 
(void)({ const Value t77141 = p2_37444; ({ const Value t77142[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_37442)), TX(1549), Value(0.0)}; invoke(t77141, NM(97), SITE(49025), t77142, uint32_t(6)); }); });
if ((w_37442 > 0.3)) {
{
(void)({ const Value t77143 = p2_37444; ({ const Value t77144[] = {Value(0.2), Value((0.9 * w_37442)), Value(1.2), Value(0.05), TX(2404), Value(0.0)}; invoke(t77143, NM(97), SITE(49026), t77144, uint32_t(6)); }); });
{ double n3_37445 = 0.0;
for (; (n3_37445 < 5.0); (n3_37445 = (n3_37445 + 1.0))) {
(void)({ const Value t77146 = p2_37444; ({ const Value t77147[] = {Value((0.26 + (n3_37445 * 0.22))), Value(((0.9 * w_37442) + 0.05)), Value(0.1), Value((0.16 * w_37442)), ({ Value t77148 = listed({TX(3851), TX(3561), TX(3852), TX(2398), TX(3579)}); element(t77148, n3_37445); }), Value(0.0)}; invoke(t77146, NM(97), SITE(49027), t77147, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t77149 = p2_37444; ({ const Value t77150[] = {Value(0.0), Value((2.03 * w_37442)), Value(1.66), Value(0.05), TX(3858), Value(0.0)}; invoke(t77149, NM(97), SITE(49028), t77150, uint32_t(6)); }); });
return undefined;
}
// function 151047
Value w5296(const Call& c) { (void)c;   const Value q2_37525 = c.fn->held_()[0];  Value o2_37529 = c[0]; 
return Value(({ Value t77332 = get(o2_37529, NM(1), SITE(49172)); equal(t77332, get(q2_37525, NM(1), SITE(49173))); }));
}
// openSheet 157354
Value f5406(Value k_37915_p, Value again3_37916) { Globals& G = *now_; Box* k_37915 = box(k_37915_p); 
if (truthy(({ const Value t78341 = ({ const Value t78340 = ({ const bool t78339 = !truthy(get(G.S36_4966, NM(2213), SITE(50218))); !t78339 ? Value(t78339) : k_37915->v; }); !truthy(t78340) ? t78340 : Value(!equal(k_37915->v, TX(4126))); }); !truthy(t78341) ? t78341 : Value(!equal(k_37915->v, TX(4440))); }))) {
(void)(k_37915->v = TX(4437));
} else {
if (truthy(({ const Value t78342 = get(G.S36_4966, NM(2213), SITE(50219)); !truthy(t78342) ? t78342 : Value(equal(k_37915->v, TX(4437))); }))) {
(void)(k_37915->v = TX(4432));
}
}
(void)(G.sheet8_5089 = ((!truthy(again3_37916) && ({ Value t78343 = G.sheet8_5089; equal(t78343, k_37915->v); })) ? TX(26) : k_37915->v));
(void)({ Value t78345 = G.shEl_5091; ({ const bool t78344 = !truthy(G.sheet8_5089); set(t78345, NM(919), Value(t78344), SITE(50220)); t78344; }); });
if (!truthy(G.sheet8_5089)) {
return undefined;
}
if ((!equal(k_37915->v, TX(4433)) && !equal(k_37915->v, TX(4126)))) {
(void)(G.last5_5090 = k_37915->v);
}
Value y_37917 = (truthy(again3_37916) ? ({ Value t78347; t78347 = ({ const Value t78350 = ({ const Value t78348 = G.shEl_5091; ({ const Value t78349[] = {TX(4441)}; invoke(t78348, NM(2232), SITE(50221), t78349, uint32_t(1)); }); }); if (t78350.none()) goto L78346; get(t78350, NM(2233), SITE(50222)); }); L78346: t78347; }) : Value(0.0));
(void)({ const Value t78351 = get(G.shEl_5091, NM(43), SITE(50223)); ({ const Value t78352[] = {TX(1251), Value(((equal(k_37915->v, TX(1251)) && equal(get(G.S36_4966, NM(988), SITE(50224)), TX(2607))) && !truthy(get(G.S36_4966, NM(2158), SITE(50225)))))}; invoke(t78351, NM(44), SITE(50226), t78352, uint32_t(2)); }); });
(void)({ Value t78364 = G.shEl_5091; ({ const Value t78363 = (equal(k_37915->v, TX(4433)) ? glue({TX(4442), ({ const Value t78353 = G.PAGE_5102; invoke(t78353, NM(395), SITE(50227), nullptr, uint32_t(0)); }), TX(4392)}) : glue({TX(4443), ({ const Value t78356 = ({ const Value t78354 = call(G.pages_5125, undefined, nullptr, uint32_t(0)); ({ const Value t78355[] = {Value(function(w5407, "", 1, {Value(reinterpret_cast<uint64_t>(k_37915), 0)}, 2))}; invoke(t78354, NM(41), SITE(50228), t78355, uint32_t(1)); }); }); ({ const Value t78357[] = {TX(26)}; invoke(t78356, NM(42), SITE(50229), t78357, uint32_t(1)); }); }), TX(4444), (truthy(({ const Value t78359 = get(G.S36_4966, NM(2158), SITE(50230)); !truthy(t78359) ? t78359 : ({ Value t78358 = G.INRACE_5095; element(t78358, k_37915->v); }); })) ? glue({TX(4445), call(G.raceLine_5096, undefined, nullptr, uint32_t(0)), TX(4446)}) : TX(26)), ({ const Value t78360 = G.PAGE_5102; const Value t78361 = element(t78360, k_37915->v); call(t78361, t78360, nullptr, uint32_t(0)); }), TX(4392), ({ const Value t78362[] = {k_37915->v}; call(G.footer_5124, undefined, t78362, uint32_t(1)); })})); set(t78364, NM(2214), t78363, SITE(50231)); t78363; }); });
(void)({ Value t78369 = ({ const Value t78366 = G.shEl_5091; ({ const Value t78367[] = {TX(4441)}; invoke(t78366, NM(2232), SITE(50232), t78367, uint32_t(1)); }); }); ({ const Value t78368 = ({ const Value t78365 = y_37917; truthy(t78365) ? t78365 : Value(0.0); }); set(t78369, NM(2233), t78368, SITE(50233)); t78368; }); });
(void)call(G.labels_5127, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5406(const Call& c) { (void)c;  return Value(f5406(c[0], c[1])); }
// function 157605
Value w5410(const Call& c) { Globals& G = *now_; (void)c;     Value b_37921 = c[0]; 
bool on13_37922 = ({ double t78383 = num(get(get(b_37921, NM(2224), SITE(50244)), NM(2213), SITE(50245))); equal(Value(t78383), get(G.S36_4966, NM(2213), SITE(50246))); });
(void)({ const Value t78384 = get(b_37921, NM(43), SITE(50247)); ({ const Value t78385[] = {TX(2241), Value(on13_37922)}; invoke(t78384, NM(44), SITE(50248), t78385, uint32_t(2)); }); });
(void)({ const Value t78386 = b_37921; ({ const Value t78387[] = {TX(4452), Value(on13_37922)}; invoke(t78386, NM(2217), SITE(50249), t78387, uint32_t(2)); }); });
return undefined;
}
// padSet 158060
Value f5424() { Globals& G = *now_; 
Value c2_37943 = ({ const Value t78576 = G.store4_3934; ({ const Value t78577[] = {TX(82), Value(object())}; invoke(t78576, NM(147), SITE(50422), t78577, uint32_t(2)); }); });
if (truthy(({ const Value t78578 = get(c2_37943, NM(41), SITE(50423)); !truthy(t78578) ? t78578 : Value(isIn(TX(2570), get(c2_37943, NM(41), SITE(50424)))); }))) {
{
(void)eraseName(c2_37943, NM(41));
(void)({ const Value t78579 = G.store4_3934; ({ const Value t78580[] = {TX(82), c2_37943}; invoke(t78579, NM(150), SITE(50425), t78580, uint32_t(2)); }); });
}
}
if ((equal(({ Value t78582; t78582 = ({ const Value t78583 = get(c2_37943, NM(41), SITE(50426)); if (t78583.none()) goto L78581; get(t78583, NM(167), SITE(50427)); }); L78581: t78582; }), TX(4513)) && equal(get(get(c2_37943, NM(41), SITE(50428)), NM(2246), SITE(50429)), TX(4514)))) {
{
(void)({ const Value t78584 = TX(4514); set(get(c2_37943, NM(41), SITE(50430)), NM(167), t78584, SITE(50431)); t78584; });
(void)({ const Value t78585 = TX(4513); set(get(c2_37943, NM(41), SITE(50432)), NM(2246), t78585, SITE(50433)); t78585; });
(void)({ const Value t78586 = G.store4_3934; ({ const Value t78587[] = {TX(82), c2_37943}; invoke(t78586, NM(150), SITE(50434), t78587, uint32_t(2)); }); });
}
}
if ((equal(({ Value t78589; t78589 = ({ const Value t78590 = get(c2_37943, NM(41), SITE(50435)); if (t78590.none()) goto L78588; get(t78590, NM(753), SITE(50436)); }); L78588: t78589; }), TX(4515)) && equal(get(get(c2_37943, NM(41), SITE(50437)), NM(692), SITE(50438)), TX(4516)))) {
{
(void)({ const Value t78591 = TX(4516); set(get(c2_37943, NM(41), SITE(50439)), NM(753), t78591, SITE(50440)); t78591; });
(void)({ const Value t78592 = TX(4515); set(get(c2_37943, NM(41), SITE(50441)), NM(692), t78592, SITE(50442)); t78592; });
(void)({ const Value t78593 = G.store4_3934; ({ const Value t78594[] = {TX(82), c2_37943}; invoke(t78593, NM(150), SITE(50443), t78594, uint32_t(2)); }); });
}
}
if ((equal(({ Value t78596; t78596 = ({ const Value t78597 = get(c2_37943, NM(41), SITE(50444)); if (t78597.none()) goto L78595; get(t78597, NM(692), SITE(50445)); }); L78595: t78596; }), TX(4515)) && equal(get(get(c2_37943, NM(41), SITE(50446)), NM(2236), SITE(50447)), TX(4517)))) {
{
(void)({ const Value t78598 = TX(4517); set(get(c2_37943, NM(41), SITE(50448)), NM(692), t78598, SITE(50449)); t78598; });
(void)({ const Value t78599 = TX(4515); set(get(c2_37943, NM(41), SITE(50450)), NM(2236), t78599, SITE(50451)); t78599; });
(void)({ const Value t78600 = G.store4_3934; ({ const Value t78601[] = {TX(82), c2_37943}; invoke(t78600, NM(150), SITE(50452), t78601, uint32_t(2)); }); });
}
}
Value own8_37944 = ({ const Value t78602 = get(c2_37943, NM(41), SITE(50453)); truthy(t78602) ? t78602 : Value(object()); }); Value used_37945 = ({ const Value t78605 = ({ const Value t78603 = global(NM(2), SITE(50454)); ({ const Value t78604[] = {own8_37944}; invoke(t78603, NM(1114), SITE(50455), t78604, uint32_t(1)); }); }); ({ const Value t78606[] = {G.codes_4108}; invoke(t78605, NM(447), SITE(50456), t78606, uint32_t(1)); }); });
(void)({ Value t78615 = G.pad_5152; ({ const Value t78614 = ({ Obj* t78607 = object(1); copyInto(t78607, ({ const Value t78608 = global(NM(2), SITE(50457)); ({ const Value t78609[] = {({ const Value t78612 = ({ const Value t78610 = global(NM(2), SITE(50458)); ({ const Value t78611[] = {G.STD_4110}; invoke(t78610, NM(3), SITE(50459), t78611, uint32_t(1)); }); }); ({ const Value t78613[] = {Value(function(w5425, "", 1, {own8_37944, used_37945}, 2))}; invoke(t78612, NM(41), SITE(50460), t78613, uint32_t(1)); }); })}; invoke(t78608, NM(1053), SITE(50461), t78609, uint32_t(1)); }); })); Value{t78607}; }); set(t78615, NM(41), t78614, SITE(50462)); t78614; }); });
(void)({ Value t78618 = G.pad_5152; ({ const Value t78617 = ({ const Value t78616 = get(c2_37943, NM(361), SITE(50463)); truthy(t78616) ? t78616 : TX(1426); }); set(t78618, NM(361), t78617, SITE(50464)); t78617; }); });
(void)({ Value t78621 = G.pad_5152; ({ const Value t78620 = ({ const Value t78619 = get(c2_37943, NM(456), SITE(50465)); !t78619.none() ? t78619 : Value(1.0); }); set(t78621, NM(456), t78620, SITE(50466)); t78620; }); });
(void)f5423();
return undefined;
}
// function 265
Value w5490(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_38123 = c[0]; 
if (!truthy(get(r_38123, NM(1220), SITE(51644)))) {
throw Thrown{get(r_38123, NM(2351), SITE(51645))};
}
(void)({ const double t79663 = 0.0; set(self, NM(2289), Value(t79663), SITE(51646)); t79663; });
return undefined;
}
// lines 1753
Value w5650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_38906 = c[0]; Value t_38907 = c[1]; 
const Value t81362 = get(self, NM(81), SITE(53125)); needObject(t81362); Value w_38908 = get(t81362, NM(32), SITE(53126)); Value h4_38909 = get(t81362, NM(155), SITE(53127)); Value B8_38910 = get(self, NM(537), SITE(53128)); double cols_38911 = (truthy(({ const Value t81363 = B8_38910; !truthy(t81363) ? t81363 : Value(less(w_38908, Value(290.0), 0)); })) ? 3.0 : 4.0); Value desk_38912 = ({ const Value t81364 = B8_38910; truthy(t81364) ? t81364 : Value(!truthy(call(G.there_141, undefined, nullptr, uint32_t(0)))); }); const Value t81366 = listOf((truthy(desk_38912) ? listed({Value(((num(w_38908) - (14.0 * (cols_38911 - 1.0))) / cols_38911)), Value(1.0)}) : ({ const Value t81365[] = {w_38908}; call(G.flanks_144, undefined, t81365, uint32_t(1)); }))); Value fw_38913 = element(t81366, 0.0); Value second2_38914 = element(t81366, 1.0); Value cw_38915 = fw_38913;
if (!truthy(cw_38915)) {
return undefined;
}
double rows2_38916 = (truthy(desk_38912) ? 2.0 : Jmax(1.0, Jmin(4.0, std::floor((num(h4_38909) / 36.0))))); double n3_38917 = ({ double t81367 = (truthy(desk_38912) ? (cols_38911 * 2.0) : (truthy(second2_38914) ? (rows2_38916 * 2.0) : rows2_38916)); Jmin(t81367, num(lengthOf(get(self, NM(99), SITE(53129)), SITE(53130)))); }); double L2_38918 = (truthy(second2_38914) ? std::ceil((n3_38917 / 2.0)) : n3_38917); Value side7_38919 = (truthy(({ const Value t81369 = ({ const Value t81368 = second2_38914; !truthy(t81368) ? t81368 : get(G.EYE_145, NM(2158), SITE(53131)); }); !truthy(t81369) ? t81369 : Value(!truthy(desk_38912)); })) ? add(cw_38915, Value(14.0)) : Value((num(w_38908) - num(cw_38915)))); double ch2_38920 = ({ double t81370 = (truthy(B8_38910) ? 54.0 : (truthy(desk_38912) ? 47.0 : 39.0)); Jmin(t81370, ((num(h4_38909) - (truthy(B8_38910) ? (truthy(get(G.low_139, NM(2223), SITE(53132))) ? 42.0 : 26.0) : 2.0)) / rows2_38916)); }); Value fz_38921 = (truthy(desk_38912) ? ({ const Value t81371[] = {Value((num(cw_38915) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp2_117, undefined, t81371, uint32_t(3)); }) : Value(15.5)); double y02_38922 = (truthy(B8_38910) ? (truthy(get(G.HUD_142, NM(1545), SITE(53133))) ? (num(h4_38909) - 2.0) : (num(h4_38909) - (ch2_38920 * 2.0))) : ((num(h4_38909) - (ch2_38920 * (truthy(desk_38912) ? 2.0 : L2_38918))) / 2.0)); Value at11_38923 = (truthy(desk_38912) ? Value(function(w5651, "", 1, {Value(cols_38911), cw_38915, Value(y02_38922), Value(ch2_38920)}, 2)) : Value(function(w5652, "", 1, {Value(L2_38918), side7_38919, Value(y02_38922), Value(ch2_38920)}, 2)));
(void)({ const Value t81372 = TX(1726); set(x_38906, NM(55), t81372, SITE(53134)); t81372; });
(void)({ const double t81373 = (4.0 * num(get(get(self, NM(81), SITE(53135)), NM(755), SITE(53136)))); set(x_38906, NM(56), Value(t81373), SITE(53137)); t81373; });
if (truthy(({ Value t81375; t81375 = ({ const Value t81376 = B8_38910; if (t81376.none()) goto L81374; get(t81376, NM(898), SITE(53138)); }); L81374: t81375; }))) {
{
double top2_38926 = (y02_38922 - 21.0);
(void)({ const bool t81377 = false; set(B8_38910, NM(2410), Value(t81377), SITE(53139)); t81377; });
bool full_38927 = ((less(get(G.EYE_145, NM(171), SITE(53140)), Value(0.5), 0) && !truthy(get(G.low_139, NM(2223), SITE(53141)))) && !truthy(get(G.HUD_142, NM(1545), SITE(53142))));
if ((full_38927 || less(get(t_38907, NM(1780), SITE(53143)), Value(99.5), 0))) {
(void)({ const Value t81378 = B8_38910; ({ const Value t81379[] = {x_38906, Value(0.0), Value(top2_38926), TX(4716), ({ const Value t81380 = get(t_38907, NM(1780), SITE(53144)); !t81380.none() ? t81380 : Value(100.0); }), Value(0.0)}; invoke(t81378, NM(2411), SITE(53145), t81379, uint32_t(6)); }); });
}
if ((full_38927 || less(get(t_38907, NM(1800), SITE(53146)), Value(99.5), 0))) {
(void)({ const Value t81381 = B8_38910; ({ const Value t81382[] = {x_38906, w_38908, Value(top2_38926), TX(4717), ({ const Value t81383 = get(t_38907, NM(1800), SITE(53147)); !t81383.none() ? t81383 : Value(100.0); }), Value(1.0)}; invoke(t81381, NM(2411), SITE(53148), t81382, uint32_t(6)); }); });
}
bool worn4_38928 = ((full_38927 || less(get(t_38907, NM(1780), SITE(53149)), Value(99.5), 0)) || less(get(t_38907, NM(1800), SITE(53150)), Value(99.5), 0)); Value L3_38929 = made(SHAPE(994), {Value((num(w_38908) / 2.0)), Value((worn4_38928 ? ((num(w_38908) / 2.0) - 54.0) : (num(w_38908) / 2.0))), Value((top2_38926 + (worn4_38928 ? 17.0 : 22.0))), Value(1.0)});
(void)({ const Value t81384 = B8_38910; ({ const Value t81385[] = {x_38906, t_38907, L3_38929, Value(less(get(B8_38910, NM(2412), SITE(53151)), Value(0.0), 1))}; invoke(t81384, NM(218), SITE(53152), t81385, uint32_t(4)); }); });
if (truthy(get(G.low_139, NM(2223), SITE(53153)))) {
{
(void)({ const double t81386 = 0.0; set(B8_38910, NM(2413), Value(t81386), SITE(53154)); t81386; });
(void)({ const Value t81387 = w_38908; set(B8_38910, NM(2414), t81387, SITE(53155)); t81387; });
(void)({ const Value t81388 = B8_38910; ({ const Value t81389[] = {x_38906, t_38907, ({ Obj* t81390 = object(2); copyInto(t81390, L3_38929); t81390->put(NM(1756), Value((top2_38926 + (worn4_38928 ? (-2.0) : 8.0)))); Value{t81390}; })}; invoke(t81388, NM(494), SITE(53156), t81389, uint32_t(3)); }); });
}
} else {
{
double v_38930 = std::fabs(Jround(num(({ const Value t81391 = get(self, NM(726), SITE(53157)); ({ const Value t81392[] = {TX(1604), Value(({ Value t81394 = ({ const Value t81393 = get(t_38907, NM(1739), SITE(53158)); truthy(t81393) ? t81393 : Value(0.0); }); (num(t81394) * num(get(G.U_107, NM(107), SITE(53159)))); })), Value(300.0), Value(0.0)}; invoke(t81391, NM(6), SITE(53160), t81392, uint32_t(4)); }); })))); double y_38931 = (top2_38926 + 15.0);
if (less(get(t_38907, NM(1366), SITE(53161)), Value(0.0), 1)) {
{
(void)({ const Value t81396 = ({ const Value t81395[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t81395, uint32_t(2)); }); set(x_38906, NM(48), t81396, SITE(53162)); t81396; });
Value u_38932 = get(({ const Value t81397 = x_38906; ({ const Value t81398[] = {get(G.U_107, NM(86), SITE(53163))}; invoke(t81397, NM(50), SITE(53164), t81398, uint32_t(1)); }); }), NM(51), SITE(53165));
(void)({ const Value t81400 = ({ const Value t81399[] = {Value(21.0), Value(600.0)}; call(G.F_114, undefined, t81399, uint32_t(2)); }); set(x_38906, NM(48), t81400, SITE(53166)); t81400; });
Value n4_38933 = get(({ const Value t81401 = x_38906; ({ const Value t81402[] = {TX(4718)}; invoke(t81401, NM(50), SITE(53167), t81402, uint32_t(1)); }); }), NM(51), SITE(53168)); double l_38934 = ({ double t81403 = (num(w_38908) / 2.0); (t81403 - (num(add(add(n4_38933, u_38932), Value(26.0))) / 2.0)); });
(void)({ Value t81405 = (equal(get(t_38907, NM(57), SITE(53171)), Value((-1.0))) ? TX(38) : (!truthy(get(t_38907, NM(57), SITE(53170))) ? TX(39) : get(t_38907, NM(57), SITE(53169)))); Value t81406 = ({ const Value t81404[] = {Value(17.0), Value(600.0)}; call(G.F_114, undefined, t81404, uint32_t(2)); }); f19(x_38906, t81405, Value((l_38934 + 6.0)), Value(y_38931), t81406, get(G.C_113, NM(210), SITE(53172)), TX(34)); });
(void)({ Value t81408 = add(Value((l_38934 + 22.0)), n4_38933); Value t81409 = ({ const Value t81407[] = {Value(21.0), Value(600.0)}; call(G.F_114, undefined, t81407, uint32_t(2)); }); f19(x_38906, Value(v_38930), t81408, Value(y_38931), t81409, get(G.C_113, NM(60), SITE(53173)), undefined); });
(void)({ const Value t81410[] = {x_38906, get(G.U_107, NM(86), SITE(53174)), add(Value((l_38934 + 26.0)), n4_38933), Value(y_38931), Value(12.0), get(G.C_113, NM(210), SITE(53175))}; call(G.label_132, undefined, t81410, uint32_t(6)); });
}
}
(void)({ const double t81411 = ((num(w_38908) / 2.0) - 90.0); set(B8_38910, NM(2413), Value(t81411), SITE(53176)); t81411; });
(void)({ const double t81412 = ((num(w_38908) / 2.0) + 90.0); set(B8_38910, NM(2414), Value(t81412), SITE(53177)); t81412; });
(void)({ const Value t81413 = B8_38910; ({ const Value t81414[] = {x_38906, t_38907, ({ Obj* t81415 = object(2); copyInto(t81415, L3_38929); t81415->put(NM(1756), Value((top2_38926 - 3.0))); Value{t81415}; })}; invoke(t81413, NM(494), SITE(53178), t81414, uint32_t(3)); }); });
}
}
}
}
if (!truthy(get(G.HUD_142, NM(1545), SITE(53179)))) {
(void)({ const Value t81418 = ({ const Value t81416 = get(self, NM(99), SITE(53180)); ({ const Value t81417[] = {Value(0.0), Value(n3_38917)}; invoke(t81416, NM(187), SITE(53181), t81417, uint32_t(2)); }); }); ({ const Value t81419[] = {Value(function(w5653, "", 2, {at11_38923, Value(ch2_38920), t_38907, cw_38915, x_38906, fz_38921, B8_38910, desk_38912, self}, 2))}; invoke(t81418, NM(12), SITE(53182), t81419, uint32_t(1)); }); });
}
(void)({ const double t81420 = 1.0; set(x_38906, NM(151), Value(t81420), SITE(53183)); t81420; });
(void)({ const Value t81421 = TX(2236); set(x_38906, NM(55), t81421, SITE(53184)); t81421; });
(void)({ const double t81422 = 0.0; set(x_38906, NM(56), Value(t81422), SITE(53185)); t81422; });
return undefined;
}
// live 2588
Value w5738(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value water5_39115 = c.fn->held_()[3]; const Value oilP2_39113 = c.fn->held_()[4]; const Value volt2_39118 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6]; const Value num22_39119 = c.fn->held_()[7]; const Value SANS3_39123 = c.fn->held_()[8];  Value p_39414 = c[0]; Value S37_39415 = c[1]; Value D9_39416 = c[2]; Value v_39417 = c[3]; 
Value t_39418 = get(v_39417, NM(93), SITE(53959)); Value R3_39419 = TX(5010); Value I2_39420 = TX(5011);
(void)({ const Value t82592 = p_39414; ({ const Value t82593[] = {Value((-105.0)), Value((-36.0)), ({ const Value t82594[] = {Value((320.0 - (100.0 * num(({ const Value t82595[] = {Value((1.0 - num(({ const Value t82596[] = {t_39418, D9_39416}; call(fuel2_39116, undefined, t82596, uint32_t(2)); }))))}; call(clamp50_39112, undefined, t82595, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82594, uint32_t(1)); }), TX(915), Value(35.0), Value(2.0), R3_39419, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82592, NM(522), SITE(53960), t82593, uint32_t(9)); }); });
(void)({ const Value t82597 = p_39414; ({ const Value t82598[] = {Value((-105.0)), Value((-36.0)), ({ const Value t82599[] = {Value((140.0 - (100.0 * num(({ const Value t82600[] = {({ const Value t82601[] = {t_39418}; call(water5_39115, undefined, t82601, uint32_t(1)); })}; call(clamp50_39112, undefined, t82600, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82599, uint32_t(1)); }), TX(915), Value(35.0), Value(2.0), R3_39419, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82597, NM(522), SITE(53961), t82598, uint32_t(9)); }); });
(void)({ const Value t82602 = p_39414; ({ const Value t82603[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(2477)}; invoke(t82602, NM(207), SITE(53962), t82603, uint32_t(4)); }); });
(void)({ const Value t82604 = p_39414; ({ const Value t82605[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4243)}; invoke(t82604, NM(306), SITE(53963), t82605, uint32_t(5)); }); });
(void)({ const Value t82606 = p_39414; ({ const Value t82607[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t82608[] = {t_39418}; call(oilP2_39113, undefined, t82608, uint32_t(1)); }), R3_39419}; invoke(t82606, NM(2436), SITE(53964), t82607, uint32_t(7)); }); });
(void)({ const Value t82609 = p_39414; ({ const Value t82610[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t82611[] = {t_39418}; call(volt2_39118, undefined, t82611, uint32_t(1)); }), R3_39419}; invoke(t82609, NM(2436), SITE(53965), t82610, uint32_t(7)); }); });
if (truthy(get(v_39417, NM(171), SITE(53966)))) {
(void)({ const Value t82612 = p_39414; ({ const Value t82613[] = {Value(toStr(Value(Jround(num(({ const Value t82614 = U2_39121; ({ const Value t82615[] = {TX(4561), ({ const Value t82616 = get(t_39418, NM(2179), SITE(53967)); !t82616.none() ? t82616 : Value(20.0); })}; invoke(t82614, NM(266), SITE(53968), t82615, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(4750), TX(5012), made(SHAPE(1025), {Value(3.0), Value(32.0)})}; invoke(t82612, NM(2438), SITE(53969), t82613, uint32_t(7)); }); });
}
(void)({ const Value t82617[] = {p_39414, get(v_39417, NM(867), SITE(53970)), Value(105.0), Value((-7.0)), Value(13.5), I2_39420, Value(34.0)}; call(num22_39119, undefined, t82617, uint32_t(7)); });
(void)({ const Value t82618 = p_39414; ({ const Value t82619[] = {get(v_39417, NM(57), SITE(53971)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t82620 = v_39417; ({ const Value t82621[] = {I2_39420, TX(5013)}; invoke(t82620, NM(196), SITE(53972), t82621, uint32_t(2)); }); }), ({ Obj* t82622 = object(2); copyInto(t82622, SANS3_39123); t82622->put(NM(2400), Value(20.0)); Value{t82622}; })}; invoke(t82618, NM(2430), SITE(53973), t82619, uint32_t(6)); }); });
for (Walk t82623(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t82625[] = {Value(((-128.0) + (256.0 * num(f5698(v_39417, f5694(D9_39416), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82625, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t82626 = p_39414; ({ const Value t82627[] = {S37_39415, get(v_39417, NM(28), SITE(53974))}; invoke(t82626, NM(1353), SITE(53975), t82627, uint32_t(2)); }); }), Value(54.0)})})); t82623.next();) { const Value t82624 = listOf(t82623.now()); Value x_39421 = element(t82624, 0.0); Value y_39422 = element(t82624, 1.0); Value w_39423 = element(t82624, 2.0); Value L2_39424 = element(t82624, 3.0);
{
(void)({ const Value t82628 = p_39414; ({ const Value t82629[] = {x_39421, y_39422, w_39423, TX(4797), L2_39424, Value(4.0), R3_39419, Value(0.0)}; invoke(t82628, NM(522), SITE(53976), t82629, uint32_t(8)); }); });
(void)({ const Value t82630 = p_39414; ({ const Value t82631[] = {x_39421, y_39422, Value((truthy(x_39421) ? 7.4 : 10.0)), TX(2477)}; invoke(t82630, NM(207), SITE(53977), t82631, uint32_t(4)); }); });
(void)({ const Value t82632 = p_39414; ({ const Value t82633[] = {x_39421, y_39422, Value((truthy(x_39421) ? 7.4 : 10.0)), Value(1.0), TX(4243)}; invoke(t82632, NM(306), SITE(53978), t82633, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3668
Value w5827(const Call& c) { (void)c; Value self = c.self;  const Value clamp50_39112 = c.fn->held_()[0]; const Value volt2_39118 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value water5_39115 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value SANS3_39123 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_40077 = c[0]; Value S37_40078 = c[1]; Value D9_40079 = c[2]; Value v_40080 = c[3]; 
Value t_40081 = get(v_40080, NM(93), SITE(54896)); Value N8_40082 = TX(5294); Value H5_40083 = TX(358);
(void)({ const Value t84226 = listed({({ const Value t84217[] = {Value((num(({ const Value t84218 = get(t_40081, NM(1803), SITE(54897)); truthy(t84218) ? t84218 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp50_39112, undefined, t84217, uint32_t(3)); }), ({ const Value t84219[] = {t_40081}; call(volt2_39118, undefined, t84219, uint32_t(1)); }), ({ const Value t84220[] = {t_40081, D9_40079}; call(fuel2_39116, undefined, t84220, uint32_t(2)); }), ({ const Value t84221[] = {t_40081}; call(water5_39115, undefined, t84221, uint32_t(1)); }), ({ const Value t84222[] = {Value((num(({ const Value t84223 = get(t_40081, NM(2419), SITE(54898)); truthy(t84223) ? t84223 : Value(0.0); })) / 8.0))}; call(clamp50_39112, undefined, t84222, uint32_t(1)); }), ({ const Value t84224[] = {Value(((num(({ const Value t84225 = get(t_40081, NM(2179), SITE(54899)); !t84225.none() ? t84225 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp50_39112, undefined, t84224, uint32_t(1)); })}); ({ const Value t84227[] = {Value(function(w5828, "", 2, {p_40077, clk2_39110, clamp50_39112, N8_40082, H5_40083, self}, 2))}; invoke(t84226, NM(12), SITE(54900), t84227, uint32_t(1)); }); });
(void)({ const Value t84228 = p_40077; ({ const Value t84229[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(4880), TX(5295), Value(0.6)}; invoke(t84228, NM(204), SITE(54901), t84229, uint32_t(8)); }); });
(void)({ const Value t84230 = p_40077; ({ const Value t84231[] = {get(v_40080, NM(867), SITE(54902)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t84232 = v_40080; ({ const Value t84233[] = {TX(5296), TX(5297)}; invoke(t84232, NM(196), SITE(54903), t84233, uint32_t(2)); }); }), ({ Obj* t84234 = object(2); copyInto(t84234, SANS3_39123); t84234->put(NM(2400), Value(24.0)); Value{t84234}; })}; invoke(t84230, NM(2430), SITE(54904), t84231, uint32_t(6)); }); });
(void)({ const Value t84235 = p_40077; ({ const Value t84236[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(4880), TX(5295), Value(0.6)}; invoke(t84235, NM(204), SITE(54905), t84236, uint32_t(8)); }); });
(void)({ const Value t84237 = p_40077; ({ const Value t84238[] = {get(v_40080, NM(57), SITE(54906)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t84239 = v_40080; ({ const Value t84240[] = {TX(5296), TX(5297)}; invoke(t84239, NM(196), SITE(54907), t84240, uint32_t(2)); }); }), ({ Obj* t84241 = object(2); copyInto(t84241, SANS3_39123); t84241->put(NM(2400), Value(12.0)); Value{t84241}; })}; invoke(t84237, NM(2430), SITE(54908), t84238, uint32_t(6)); }); });
for (Walk t84242(listed({listed({Value((-74.0)), ({ const Value t84244[] = {Value(((-90.0) + (270.0 * num(f5698(v_40080, 240.0, clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84244, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t84245 = p_40077; ({ const Value t84246[] = {S37_40078, get(v_40080, NM(28), SITE(54909))}; invoke(t84245, NM(1353), SITE(54910), t84246, uint32_t(2)); }); })})})); t84242.next();) { const Value t84243 = listOf(t84242.now()); Value X_40089 = element(t84243, 0.0); Value w_40090 = element(t84243, 1.0);
{
(void)({ const Value t84247 = p_40077; ({ const Value t84248[] = {X_40089, Value(8.0), w_40090, TX(4826), Value(44.0), Value(3.0), N8_40082, Value(9.0)}; invoke(t84247, NM(522), SITE(54911), t84248, uint32_t(8)); }); });
(void)({ const Value t84249 = p_40077; ({ const Value t84250[] = {X_40089, Value(8.0), Value(6.4), H5_40083}; invoke(t84249, NM(207), SITE(54912), t84250, uint32_t(4)); }); });
(void)({ const Value t84251 = p_40077; ({ const Value t84252[] = {X_40089, Value(8.0), Value(6.4), Value(0.7), TX(5298)}; invoke(t84251, NM(306), SITE(54913), t84252, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3739
Value w5834(const Call& c) { (void)c;     Value r_40125 = c[0]; 
return Value((std::ceil(((num(r_40125) * 1.1) / 1000.0)) * 1000.0));
}
// max 3956
Value w5857(const Call& c) { (void)c;     Value r_40263 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_40263) * 1.1) / 1000.0)) * 1000.0)));
}
// seg 4744
Value w5888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40399 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40460 = c[0]; Value px3_40461 = c[1]; Value py2_40462 = c[2]; Value h4_40463 = c[3]; Value on13_40464 = c[4]; Value ghost2_40465 = c[5]; Value t85052 = c[6]; if (t85052.undef()) t85052 = Value(object()); Value o_40466 = t85052; 
Value x_40467 = get(self, NM(0), SITE(55386)); Value n3_40468 = ({ const Value t85053 = get(o_40466, NM(1573), SITE(55387)); truthy(t85053) ? t85053 : Value(0.0); }); Value sl_40469 = ({ const Value t85054 = get(o_40466, NM(2423), SITE(55388)); !t85054.none() ? t85054 : Value(0.1); });
(void)(s2_40460 = Value(toStr(s2_40460)));
if (truthy(n3_40468)) {
(void)(s2_40460 = ({ const Value t85055 = s2_40460; ({ const Value t85056[] = {n3_40468, TX(183)}; invoke(t85055, NM(955), SITE(55389), t85056, uint32_t(2)); }); }));
}
double w_40470 = (num(h4_40463) * num(({ const Value t85057 = get(o_40466, NM(32), SITE(55390)); truthy(t85057) ? t85057 : Value(0.54); }))); double g_40471 = (num(h4_40463) * 0.2); double th_40472 = (num(h4_40463) * num(({ const Value t85058 = get(o_40466, NM(93), SITE(55391)); truthy(t85058) ? t85058 : Value(0.13); }))); double W6_40473 = ((num(lengthOf(s2_40460, SITE(55392))) * (w_40470 + g_40471)) - g_40471); double sx_40474 = (truthy(get(o_40466, NM(2400), SITE(55394))) ? Jmin(1.0, ({ Value t85059 = get(o_40466, NM(2400), SITE(55393)); (num(t85059) / (W6_40473 + (num(h4_40463) * num(sl_40469)))); })) : 1.0); Value al_40475 = ({ const Value t85060 = get(o_40466, NM(234), SITE(55395)); truthy(t85060) ? t85060 : Value(0.0); });
(void)({ const Value t85061 = x_40467; invoke(t85061, NM(54), SITE(55396), nullptr, uint32_t(0)); });
(void)({ const Value t85062 = x_40467; ({ const Value t85063[] = {px3_40461, py2_40462}; invoke(t85062, NM(153), SITE(55397), t85063, uint32_t(2)); }); });
(void)({ const Value t85064 = x_40467; ({ const Value t85065[] = {Value(sx_40474), Value(1.0)}; invoke(t85064, NM(128), SITE(55398), t85065, uint32_t(2)); }); });
(void)({ const Value t85066 = x_40467; ({ const Value t85067[] = {Value(1.0), Value(0.0), Value((-num(sl_40469))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t85066, NM(1462), SITE(55399), t85067, uint32_t(6)); }); });
double p0_40476 = (truthy(al_40475) ? (less(al_40475, Value(0.0), 1) ? (-W6_40473) : 0.0) : ((-W6_40473) / 2.0));
(void)({ const Value t85068 = TX(647); set(x_40467, NM(130), t85068, SITE(55400)); t85068; });
(void)({ const double t85069 = th_40472; set(x_40467, NM(135), Value(t85069), SITE(55401)); t85069; });
for (Walk t85070(listed({Value(0.0), Value(1.0)})); t85070.next();) { Value lit6_40477 = t85070.now();
{
Value col_40478 = (truthy(lit6_40477) ? on13_40464 : ghost2_40465);
if (!truthy(col_40478)) {
continue;
}
(void)({ const Value t85071 = col_40478; set(x_40467, NM(131), t85071, SITE(55402)); t85071; });
(void)({ const Value t85072 = x_40467; invoke(t85072, NM(132), SITE(55403), nullptr, uint32_t(0)); });
double p_40479 = p0_40476;
for (Walk t85073(s2_40460); t85073.next();) { Value ch2_40480 = t85073.now();
{
Value m3_40481 = ({ const Value t85074 = element(G.SEG_173, ch2_40480); !t85074.none() ? t85074 : Value(0.0); }); double t_40482 = (((-num(h4_40463)) / 2.0) + (th_40472 / 2.0)); double b_40483 = ((num(h4_40463) / 2.0) - (th_40472 / 2.0)); double l_40484 = (p_40479 + (th_40472 / 2.0)); double r_40485 = ((p_40479 + w_40470) - (th_40472 / 2.0)); double e_40486 = (th_40472 * 0.58); Value z_40487 = listed({listed({Value(l_40484), Value(t_40482), Value(r_40485), Value(t_40482)}), listed({Value(r_40485), Value(t_40482), Value(r_40485), Value(0.0)}), listed({Value(r_40485), Value(0.0), Value(r_40485), Value(b_40483)}), listed({Value(l_40484), Value(b_40483), Value(r_40485), Value(b_40483)}), listed({Value(l_40484), Value(0.0), Value(l_40484), Value(b_40483)}), listed({Value(l_40484), Value(t_40482), Value(l_40484), Value(0.0)}), listed({Value(l_40484), Value(0.0), Value(r_40485), Value(0.0)})});
{ double i_40488 = 0.0;
for (; (i_40488 < 7.0); (i_40488 = (i_40488 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_40481)) >> (u32(i_40488) & 31))) & i32(1.0))), lit6_40477)) {
{
const Value t85076 = listOf(element(z_40487, i_40488)); Value ax2_40489 = element(t85076, 0.0); Value ay2_40490 = element(t85076, 1.0); Value bx2_40491 = element(t85076, 2.0); Value by2_40492 = element(t85076, 3.0); double dx_40493 = (equal(ax2_40489, bx2_40491) ? 0.0 : e_40486); double dy_40494 = (equal(ay2_40490, by2_40492) ? 0.0 : e_40486);
(void)({ const Value t85077 = x_40467; ({ const Value t85078[] = {add(ax2_40489, Value(dx_40493)), add(ay2_40490, Value(dy_40494))}; invoke(t85077, NM(139), SITE(55404), t85078, uint32_t(2)); }); });
(void)({ const Value t85079 = x_40467; ({ const Value t85080[] = {Value((num(bx2_40491) - dx_40493)), Value((num(by2_40492) - dy_40494))}; invoke(t85079, NM(138), SITE(55405), t85080, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t85081 = lit6_40477; !truthy(t85081) ? t85081 : Value(equal(ch2_40480, TX(38))); }))) {
{
(void)({ const Value t85082 = x_40467; ({ const Value t85083[] = {Value(((l_40484 + r_40485) / 2.0)), Value((e_40486 * 0.6))}; invoke(t85082, NM(139), SITE(55406), t85083, uint32_t(2)); }); });
(void)({ const Value t85084 = x_40467; ({ const Value t85085[] = {Value((r_40485 - (th_40472 * 0.1))), Value((b_40483 + (th_40472 / 2.0)))}; invoke(t85084, NM(138), SITE(55407), t85085, uint32_t(2)); }); });
}
}
(void)(p_40479 = (p_40479 + (w_40470 + g_40471)));
}
}
(void)({ const Value t85086 = x_40467; invoke(t85086, NM(136), SITE(55408), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_40466, NM(2450), SITE(55409)))) {
(void)({ Value t85088; t85088 = ({ const Value t85089 = _Pen_40399->v; const Value t85090 = get(t85089, NM(451), SITE(55410)); if (t85090.none()) goto L85087; ({ const Value t85091[] = {x_40467, ({ const Value t85092 = s2_40460; invoke(t85092, NM(1025), SITE(55411), nullptr, uint32_t(0)); }), Value((p0_40476 + (({ Value t85094 = lengthOf(s2_40460, SITE(55412)); (num(t85094) - num(lengthOf(({ const Value t85093 = s2_40460; invoke(t85093, NM(2451), SITE(55413), nullptr, uint32_t(0)); }), SITE(55414)))); }) * (w_40470 + g_40471)))), Value(((-num(h4_40463)) / 2.0)), Value(((num(lengthOf(({ const Value t85095 = s2_40460; invoke(t85095, NM(1025), SITE(55415), nullptr, uint32_t(0)); }), SITE(55416))) * (w_40470 + g_40471)) - g_40471)), h4_40463}; call(t85090, t85089, t85091, uint32_t(6)); }); }); L85087: t85088; });
}
(void)({ const Value t85096 = x_40467; invoke(t85096, NM(61), SITE(55417), nullptr, uint32_t(0)); });
return undefined;
}
// two 5129
Value w5930(const Call& c) { (void)c;     Value D9_40767 = c[0]; 
return (equal(get(get(D9_40767, NM(898), SITE(55735)), NM(1884), SITE(55736)), TX(2798)) ? TX(5397) : TX(4765));
}
// back 5255
Value w5940(const Call& c) { Globals& G = *now_; (void)c;     Value p_40811 = c[0]; Value S37_40812 = c[1]; 
(void)({ const Value t85720 = p_40811; ({ const Value t85721[] = {Value(0.0), Value(0.0), Value(100.0), TX(5436)}; invoke(t85720, NM(207), SITE(55840), t85721, uint32_t(4)); }); });
(void)({ const Value t85722 = p_40811; ({ const Value t85723[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t85724 = p_40811; ({ const Value t85725[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4804), TX(4905), TX(5215)}; invoke(t85724, NM(1031), SITE(55841), t85725, uint32_t(7)); }); })}; invoke(t85722, NM(207), SITE(55842), t85723, uint32_t(4)); }); });
{ double i_40813 = 0.0;
for (; (i_40813 < 4.0); (i_40813 = (i_40813 + 1.0))) {
(void)({ const Value t85727 = p_40811; ({ const Value t85728[] = {Value(0.0), Value((i_40813 * 0.4)), Value((96.0 - (i_40813 * 2.7))), Value(1.0), glue({TX(1506), Value((0.04 + (i_40813 * 0.02))), TX(74)})}; invoke(t85727, NM(306), SITE(55843), t85728, uint32_t(5)); }); });
} }
(void)({ const Value t85729 = p_40811; ({ const Value t85730[] = {Value(0.0), Value(1.0), Value(87.5), TX(4787)}; invoke(t85729, NM(207), SITE(55844), t85730, uint32_t(4)); }); });
(void)({ const Value t85731 = p_40811; ({ const Value t85732[] = {Value(0.0), Value(1.0), Value(85.5), TX(5437), TX(5438)}; invoke(t85731, NM(650), SITE(55845), t85732, uint32_t(5)); }); });
(void)({ const Value t85733 = p_40811; ({ const Value t85734[] = {S37_40812, get(S37_40812, NM(1067), SITE(55846)), get(S37_40812, NM(252), SITE(55847)), Value(81.5), Value(8.0), TX(5439)}; invoke(t85733, NM(869), SITE(55848), t85734, uint32_t(6)); }); });
(void)({ const Value t85735 = p_40811; ({ const Value t85736[] = {S37_40812, Value(84.0), made(SHAPE(1023), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5440), TX(5440), TX(5441)})})}; invoke(t85735, NM(2431), SITE(55849), t85736, uint32_t(3)); }); });
(void)({ const Value t85737 = p_40811; ({ const Value t85738[] = {S37_40812, Value(61.0), Value(12.5), TX(5440), made(SHAPE(1021), {({ Obj* t85739 = object(2); copyInto(t85739, G.WIDE2_191); t85739->put(NM(93), Value(0.17)); Value{t85739}; }), TX(5442)})}; invoke(t85737, NM(2432), SITE(55850), t85738, uint32_t(5)); }); });
(void)({ const Value t85740 = p_40811; ({ const Value t85741[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5440), ({ const Value t85742[] = {Value(188.0)}; call(G.clk_168, undefined, t85742, uint32_t(1)); }), ({ const Value t85743[] = {Value(442.0)}; call(G.clk_168, undefined, t85743, uint32_t(1)); })}; invoke(t85740, NM(306), SITE(55851), t85741, uint32_t(7)); }); });
(void)({ const Value t85744 = p_40811; ({ const Value t85745[] = {TX(4792), Value(26.0), Value((-13.0)), Value(8.0), TX(5440), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t85744, NM(565), SITE(55852), t85745, uint32_t(6)); }); });
(void)({ const Value t85746 = p_40811; ({ const Value t85747[] = {add(TX(4794), get(S37_40812, NM(2433), SITE(55853))), Value(26.0), Value((-3.0)), Value(7.0), TX(5440), made(SHAPE(1062), {TX(5235), Value(700.0), Value(26.0)})}; invoke(t85746, NM(565), SITE(55854), t85747, uint32_t(6)); }); });
(void)({ const Value t85748 = p_40811; ({ const Value t85749[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5443), TX(5440), Value(1.6)}; invoke(t85748, NM(242), SITE(55855), t85749, uint32_t(5)); }); });
(void)({ const Value t85750 = p_40811; ({ const Value t85751[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5440), TX(5444)}; invoke(t85750, NM(204), SITE(55856), t85751, uint32_t(7)); }); });
return undefined;
}
// function 5290
Value w5944(const Call& c) { (void)c;   const Value S37_40819 = c.fn->held_()[0];  Value i_40823 = c[0]; Value f3_40824 = c[1]; 
return (less(f3_40824, get(S37_40819, NM(1067), SITE(55879)), 3) ? TX(5457) : TX(1527));
}
// back 5411
Value w5955(const Call& c) { Globals& G = *now_; (void)c;     Value p_40878 = c[0]; Value S37_40879 = c[1]; 
(void)({ const Value t85965 = p_40878; ({ const Value t85966[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(231), TX(5497), Value(1.2)}; invoke(t85965, NM(242), SITE(55993), t85966, uint32_t(5)); }); });

(void)f5956((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_40878);
(void)f5956(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_40878);
(void)f5956((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_40878);
(void)f5956(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_40878);
(void)({ const Value t85967 = p_40878; ({ const Value t85968[] = {TX(4754), Value((-121.0)), Value(40.0), Value(7.4), TX(5498), made(SHAPE(96), {Value(5.6)})}; invoke(t85967, NM(565), SITE(55994), t85968, uint32_t(6)); }); });
(void)({ const Value t85969 = p_40878; ({ const Value t85970[] = {get(G.U_107, NM(86), SITE(55995)), Value(121.0), Value(40.0), Value(7.4), TX(5498), made(SHAPE(1026), {Value(1.0), Value(20.0)})}; invoke(t85969, NM(60), SITE(55996), t85970, uint32_t(6)); }); });
(void)({ const Value t85971 = p_40878; ({ const Value t85972[] = {Value(0.0), Value(0.0), Value(100.0), TX(4778)}; invoke(t85971, NM(207), SITE(55997), t85972, uint32_t(4)); }); });
(void)({ const Value t85973 = p_40878; ({ const Value t85974[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5499)}; invoke(t85973, NM(306), SITE(55998), t85974, uint32_t(5)); }); });
(void)({ const Value t85975 = p_40878; ({ const Value t85976[] = {Value(0.0), Value(0.0), Value(94.0), TX(4804)}; invoke(t85975, NM(207), SITE(55999), t85976, uint32_t(4)); }); });
(void)({ const Value t85977 = p_40878; ({ const Value t85978[] = {Value(0.0), Value(0.0), Value(92.0), TX(2477), TX(5033)}; invoke(t85977, NM(650), SITE(56000), t85978, uint32_t(5)); }); });
(void)({ const Value t85979 = p_40878; ({ const Value t85980[] = {S37_40879, Value(90.0), made(SHAPE(1020), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1341), TX(1341), TX(5500)}), TX(5501)})}; invoke(t85979, NM(2431), SITE(56001), t85980, uint32_t(3)); }); });
(void)({ const Value t85981 = p_40878; ({ const Value t85982[] = {S37_40879, get(S37_40879, NM(1067), SITE(56002)), get(S37_40879, NM(252), SITE(56003)), Value(91.0), Value(2.6), TX(5501)}; invoke(t85981, NM(869), SITE(56004), t85982, uint32_t(6)); }); });
(void)({ const Value t85983 = p_40878; ({ const Value t85984[] = {S37_40879, Value(65.0), Value(16.5), TX(252), made(SHAPE(1034), {G.DIN_190})}; invoke(t85983, NM(2432), SITE(56005), t85984, uint32_t(5)); }); });
(void)({ const Value t85985 = p_40878; ({ const Value t85986[] = {add(TX(4843), get(S37_40879, NM(2433), SITE(56006))), Value(0.0), Value(33.0), Value(8.0), TX(5498)}; invoke(t85985, NM(565), SITE(56007), t85986, uint32_t(5)); }); });
(void)({ const Value t85987 = p_40878; ({ const Value t85988[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4266), TX(5502)}; invoke(t85987, NM(204), SITE(56008), t85988, uint32_t(7)); }); });
return undefined;
}
// live 6221
Value w6008(const Call& c) { Globals& G = *now_; (void)c;     Value p_41213 = c[0]; Value S37_41214 = c[1]; Value D9_41215 = c[2]; Value v_41216 = c[3]; 
Value s2_41217 = ({ const Value t87183 = Value(toStr(get(v_41216, NM(867), SITE(56734)))); ({ const Value t87184[] = {Value(3.0), TX(33)}; invoke(t87183, NM(955), SITE(56735), t87184, uint32_t(2)); }); });
(void)({ const Value t87185 = p_41213; ({ const Value t87186[] = {get(v_41216, NM(57), SITE(56736)), Value((-27.5)), Value(23.5), Value(13.0), ({ const Value t87187 = v_41216; ({ const Value t87188[] = {TX(5741), TX(5742)}; invoke(t87187, NM(196), SITE(56737), t87188, uint32_t(2)); }); }), ({ Obj* t87189 = object(2); copyInto(t87189, G.SANS_189); t87189->put(NM(2400), Value(14.0)); Value{t87189}; })}; invoke(t87185, NM(2430), SITE(56738), t87186, uint32_t(6)); }); });
(void)({ const Value t87190 = p_41213; ({ const Value t87191[] = {s2_41217, Value(11.5), Value(23.5), Value(13.0), TX(5732), ({ Obj* t87192 = object(3); copyInto(t87192, G.SANS_189); t87192->put(NM(267), Value(0.42)); t87192->put(NM(2400), Value(39.0)); Value{t87192}; })}; invoke(t87190, NM(2430), SITE(56739), t87191, uint32_t(6)); }); });
(void)({ const Value t87193 = p_41213; ({ const Value t87194[] = {get(v_41216, NM(2439), SITE(56740)), Value(9.0), Value(39.0), Value(6.4), TX(5737), made(SHAPE(1026), {Value(1.0), Value(40.0)})}; invoke(t87193, NM(60), SITE(56741), t87194, uint32_t(6)); }); });
(void)({ const Value t87195 = p_41213; ({ const Value t87196[] = {Value(0.0), Value(0.0), ({ const Value t87197 = p_41213; ({ const Value t87198[] = {S37_41214, get(v_41216, NM(28), SITE(56742))}; invoke(t87197, NM(1353), SITE(56743), t87198, uint32_t(2)); }); }), TX(915), Value(78.0), Value(3.8), TX(5743), Value(12.0)}; invoke(t87195, NM(522), SITE(56744), t87196, uint32_t(8)); }); });
(void)({ const Value t87199 = p_41213; ({ const Value t87200[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t87201 = p_41213; ({ const Value t87202[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t87201, NM(1016), SITE(56745), t87202, uint32_t(3)); }); })}; invoke(t87199, NM(207), SITE(56746), t87200, uint32_t(4)); }); });
return undefined;
}
// function 7054
Value w6108(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value L2_41623 = c.fn->held_()[0]; const Value D9_41615 = c.fn->held_()[1]; const Value S37_41616 = c.fn->held_()[2];  Value b_41637 = c[0]; 
(void)({ const Value t88520 = b_41637; ({ const Value t88521[] = {get(L2_41623, NM(1027), SITE(57699)), get(L2_41623, NM(1026), SITE(57700))}; invoke(t88520, NM(153), SITE(57701), t88521, uint32_t(2)); }); });
(void)({ const Value t88522 = b_41637; ({ const Value t88523[] = {get(L2_41623, NM(107), SITE(57702)), get(L2_41623, NM(107), SITE(57703))}; invoke(t88522, NM(128), SITE(57704), t88523, uint32_t(2)); }); });
(void)({ const Value t88524 = get(D9_41615, NM(508), SITE(57705)); ({ const Value t88525[] = {D9_41615, ({ const Value t88526[] = {b_41637, get(L2_41623, NM(107), SITE(57706))}; construct(G.Pen_176, t88526, uint32_t(2)); }), S37_41616, self}; invoke(t88524, NM(272), SITE(57707), t88525, uint32_t(4)); }); });
return undefined;
}
// less 8644
Value w6167(const Call& c) { Globals& G = *now_; (void)c;     Value W6_41907 = c[0]; 
return Value((G.up_303 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t88932 = (2.0 * num(W6_41907)); (t88932 / num(get(G.S3_281, NM(263), SITE(58024)))); }))))));
}
// tri 9989
Value w6277(const Call& c) { (void)c;     Value P14_42497 = c[0]; Value a2_42498 = c[1]; Value b_42499 = c[2]; Value w_42500 = c[3]; Value h4_42501 = c[4]; Value q2_42502 = c[5]; Value t90242 = c[6]; if (t90242.undef()) t90242 = Value(0.5); Value ov3_42503 = t90242; 
return ({ const Value t90243 = P14_42497; ({ const Value t90244[] = {listed({listed({Value((num(a2_42498) - num(ov3_42503))), Value((num(b_42499) - 0.3))}), listed({add(a2_42498, Value((num(w_42500) / 2.0))), add(b_42499, h4_42501)}), listed({add(add(a2_42498, w_42500), ov3_42503), Value((num(b_42499) - 0.3))})}), ({ const Value t90245 = P14_42497; ({ const Value t90246[] = {q2_42502}; invoke(t90245, NM(209), SITE(59002), t90246, uint32_t(1)); }); })}; invoke(t90243, NM(203), SITE(59003), t90244, uint32_t(2)); }); });
}
// clock 9992
Value w6280(const Call& c) { (void)c;     Value P14_42517 = c[0]; Value a2_42518 = c[1]; Value b_42519 = c[2]; Value r_42520 = c[3]; 
(void)({ const Value t90253 = P14_42517; ({ const Value t90254[] = {a2_42518, b_42519, r_42520, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t90253, NM(207), SITE(59007), t90254, uint32_t(4)); }); });
(void)({ const Value t90255 = P14_42517; ({ const Value t90256[] = {listed({listed({listed({a2_42518, b_42519}), listed({a2_42518, add(b_42519, Value((num(r_42520) * 0.7)))})}), listed({listed({a2_42518, b_42519}), listed({add(a2_42518, Value((num(r_42520) * 0.5))), add(b_42519, Value((num(r_42520) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t90255, NM(205), SITE(59008), t90256, uint32_t(3)); }); });
return undefined;
}
// function 10003
Value w6284(const Call& c) { (void)c;   const Value u_42533 = c.fn->held_()[0]; const Value w_42531 = c.fn->held_()[1]; const Value b_42530 = c.fn->held_()[2]; const double k_42535 = num(c.fn->held_()[3]);  const Value t90276 = listOf(c[0]); Value x_42538 = element(t90276, 0.0); Value y_42539 = element(t90276, 1.0); 
return listed({add(u_42533, Value((num(x_42538) * num(w_42531)))), add(b_42530, Value(((num(y_42539) * k_42535) * 1.5)))});
}
// q2 11200
Value f6372(Value l_43041, Value f3_43042, Value c2_43034, Value x_43028, Value m3_43030, Value y_43029) { 
(void)({ const Value t91637 = c2_43034; invoke(t91637, NM(132), SITE(59825), nullptr, uint32_t(0)); });
(void)({ const Value t91638 = l_43041; ({ const Value t91639[] = {Value(function(w6373, "", 2, {c2_43034, x_43028, m3_43030, y_43029}, 2))}; invoke(t91638, NM(12), SITE(59826), t91639, uint32_t(1)); }); });
(void)({ const Value t91640 = c2_43034; invoke(t91640, NM(137), SITE(59827), nullptr, uint32_t(0)); });
(void)({ const Value t91641 = f3_43042; set(c2_43034, NM(49), t91641, SITE(59828)); t91641; });
(void)({ const Value t91642 = c2_43034; invoke(t91642, NM(134), SITE(59829), nullptr, uint32_t(0)); });
(void)({ const Value t91643 = c2_43034; invoke(t91643, NM(136), SITE(59830), nullptr, uint32_t(0)); });
return undefined;
}
// sag 11430
Value f6397(Value p_43205, Value q2_43206, double u2_43207, double d_43208) { Globals& G = *now_; 
return listed({({ const Value t92108[] = {element(p_43205, 0.0), element(q2_43206, 0.0), Value(u2_43207)}; call(G.mix_26, undefined, t92108, uint32_t(3)); }), Value((num(({ const Value t92109[] = {element(p_43205, 1.0), element(q2_43206, 1.0), Value(u2_43207)}; call(G.mix_26, undefined, t92109, uint32_t(3)); })) - (((d_43208 * 4.0) * u2_43207) * (1.0 - u2_43207))))});
}
// haydry 12000
Value w6438(const Call& c) { (void)c;     Value K_43458 = c[0]; Value q2_43459 = c[1]; Value T4_43460 = c[2]; 
const Value t92763 = K_43458; needObject(t92763); Value c2_43461 = get(t92763, NM(99), SITE(60656)); const Value t92764 = T4_43460; needObject(t92764); Value m3_43462 = get(t92764, NM(191), SITE(60657)); Value fill_43463 = get(t92764, NM(134), SITE(60658)); Value ink_43464 = get(t92764, NM(196), SITE(60659));
{ double j_43465 = 0.0;
for (; (j_43465 < 8.0); (j_43465 = (j_43465 + 1.0))) {
{
const Value t92772 = listOf(({ const Value t92766 = T4_43460; ({ const Value t92767[] = {({ Value t92771 = ({ Value t92768 = get(q2_43459, NM(81), SITE(60660)); add(t92768, Value(((j_43465 - 4.0) * 3.1))); }); add(t92771, Value((num(({ const Value t92769 = T4_43460; ({ const Value t92770[] = {Value(j_43465)}; invoke(t92769, NM(97), SITE(60661), t92770, uint32_t(1)); }); })) * 1.2))); })}; invoke(t92766, NM(6), SITE(60662), t92767, uint32_t(1)); }); })); Value x_43466 = element(t92772, 0.0); Value y_43467 = element(t92772, 1.0); double h4_43468 = ((1.5 + (0.3 * num(({ const Value t92773 = T4_43460; ({ const Value t92774[] = {Value((j_43465 + 9.0))}; invoke(t92773, NM(97), SITE(60663), t92774, uint32_t(1)); }); })))) * num(m3_43462));
(void)({ const Value t92775 = T4_43460; ({ const Value t92776[] = {x_43466, y_43467, Value(0.6)}; invoke(t92775, NM(281), SITE(60664), t92776, uint32_t(3)); }); });
(void)({ const Value t92778 = ({ const Value t92777[] = {listed({Value(150.0), Value(146.0), Value(84.0)})}; call(fill_43463, undefined, t92777, uint32_t(1)); }); set(c2_43461, NM(49), t92778, SITE(60665)); t92778; });
(void)({ const Value t92779 = ink_43464; set(c2_43461, NM(131), t92779, SITE(60666)); t92779; });
(void)({ const double t92780 = 0.7; set(c2_43461, NM(135), Value(t92780), SITE(60667)); t92780; });
(void)({ const Value t92781 = c2_43461; invoke(t92781, NM(132), SITE(60668), nullptr, uint32_t(0)); });
(void)({ const Value t92782 = c2_43461; ({ const Value t92783[] = {Value((num(x_43466) - (0.6 * num(m3_43462)))), y_43467}; invoke(t92782, NM(139), SITE(60669), t92783, uint32_t(2)); }); });
(void)({ const Value t92784 = c2_43461; ({ const Value t92785[] = {Value((num(x_43466) - (0.75 * num(m3_43462)))), Value((num(y_43467) - (h4_43468 * 0.6))), Value((num(x_43466) - (0.1 * num(m3_43462)))), Value((num(y_43467) - h4_43468))}; invoke(t92784, NM(322), SITE(60670), t92785, uint32_t(4)); }); });
(void)({ const Value t92786 = c2_43461; ({ const Value t92787[] = {add(x_43466, Value((0.1 * num(m3_43462)))), Value((num(y_43467) - h4_43468))}; invoke(t92786, NM(138), SITE(60671), t92787, uint32_t(2)); }); });
(void)({ const Value t92788 = c2_43461; ({ const Value t92789[] = {add(x_43466, Value((0.75 * num(m3_43462)))), Value((num(y_43467) - (h4_43468 * 0.6))), add(x_43466, Value((0.6 * num(m3_43462)))), y_43467}; invoke(t92788, NM(322), SITE(60672), t92789, uint32_t(4)); }); });
(void)({ const Value t92790 = c2_43461; invoke(t92790, NM(137), SITE(60673), nullptr, uint32_t(0)); });
(void)({ const Value t92791 = c2_43461; invoke(t92791, NM(134), SITE(60674), nullptr, uint32_t(0)); });
(void)({ const Value t92792 = c2_43461; invoke(t92792, NM(54), SITE(60675), nullptr, uint32_t(0)); });
(void)({ const Value t92793 = c2_43461; const Value t92795 = get(t92793, NM(151), SITE(60676)); const double t92796 = (num(t92795) * 0.6); set(t92793, NM(151), Value(t92796), SITE(60677)); t92796; });
(void)({ const Value t92797 = c2_43461; invoke(t92797, NM(136), SITE(60678), nullptr, uint32_t(0)); });
(void)({ const Value t92798 = c2_43461; invoke(t92798, NM(61), SITE(60679), nullptr, uint32_t(0)); });
(void)({ const Value t92799 = c2_43461; invoke(t92799, NM(132), SITE(60680), nullptr, uint32_t(0)); });
(void)({ const Value t92800 = c2_43461; ({ const Value t92801[] = {x_43466, Value((num(y_43467) - h4_43468))}; invoke(t92800, NM(139), SITE(60681), t92801, uint32_t(2)); }); });
(void)({ const Value t92802 = c2_43461; ({ const Value t92803[] = {x_43466, Value(({ double t92804 = (num(y_43467) - h4_43468); (t92804 - (0.35 * num(m3_43462))); }))}; invoke(t92802, NM(138), SITE(60682), t92803, uint32_t(2)); }); });
(void)({ const Value t92805 = c2_43461; invoke(t92805, NM(136), SITE(60683), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_43458, NM(190), SITE(60684)), NM(321), SITE(60685)), Value((-2.5)), 1)) {
(void)({ const Value t92806 = K_43458; ({ const Value t92807[] = {add(get(q2_43459, NM(81), SITE(60686)), Value(14.0)), get(q2_43459, NM(74), SITE(60687)), ({ Obj* t92808 = object(6); copyInto(t92808, ({ const Value t92809 = K_43458; ({ const Value t92810[] = {get(q2_43459, NM(78), SITE(60688))}; invoke(t92809, NM(323), SITE(60689), t92810, uint32_t(1)); }); })); t92808->put(NM(84), TX(608)); t92808->put(NM(10), TX(609)); t92808->put(NM(115), Value(2.0)); t92808->put(NM(116), TX(6031)); t92808->put(NM(85), Value((-1.0))); Value{t92808}; })}; invoke(t92806, NM(96), SITE(60690), t92807, uint32_t(3)); }); });
}
return undefined;
}
// h4 13771
double f6538(Value x_44379, double D9_44375, double W6_44376) { 
return ((D9_44375 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_44379)) - W6_44376)) / 130.0) * (D9_44375 + 0.6)));
}
// function 14108
Value w6573(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44610 = c.fn->held_()[0];  Value _2_44611 = c[0]; Value e_44612 = c[1]; 
double a2_44613 = ({ double t96439 = (num(e_44612) / 30.0); (t96439 * G.TAU6_260); }); double r_44614 = ({ double t96444 = ({ double t96442 = (0.86 + ({ double t96441 = (0.14 * std::sin(((a2_44613 * 3.0) + (num(s2_44610) * 1.9)))); (t96441 * num(({ const Value t96440[] = {s2_44610, Value(41.0)}; call(G.hash_29, undefined, t96440, uint32_t(2)); }))); })); (t96442 + (0.1 * std::fabs(std::sin(num(add(Value((a2_44613 * 5.5)), s2_44610)))))); }); (t96444 + (0.05 * num(({ const Value t96443[] = {s2_44610, e_44612}; call(G.hash_29, undefined, t96443, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_44613) * 0.95) * r_44614)), Value((1.85 + ((std::sin(a2_44613) * ((std::sin(a2_44613) < 0.0) ? 0.95 : 1.2)) * r_44614)))});
}
// slew 14328
Value w6588(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44755 = c[0]; Value r_44756 = c[1]; Value s2_44757 = c[2]; 
for (Walk t96798(listed({Value((-30.0)), Value(6.0)})); t96798.next();) { Value a2_44758 = t96798.now();
{
double d_44759 = (less(({ const Value t96799[] = {s2_44757, a2_44758}; call(G.hash_29, undefined, t96799, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_44760 = ({ Value t96801 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t96801, double(i32((num(({ const Value t96800[] = {Value(2.0)}; call(r_44756, undefined, t96800, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_44761 = (0.9 + (0.25 * num(({ const Value t96802[] = {s2_44757, a2_44758, Value(1.0)}; call(G.hash_29, undefined, t96802, uint32_t(3)); }))));
(void)({ const Value t96803 = P14_44755; ({ const Value t96804[] = {listed({listed({listed({Value((num(a2_44758) - 4.0)), Value(0.0)}), listed({Value((num(a2_44758) - 2.0)), Value(14.0)})}), listed({listed({add(a2_44758, Value(4.0)), Value(0.0)}), listed({add(a2_44758, Value(2.0)), Value(14.0)})})}), q2_44760, Value(Jmax(1.2, (1.2 * num(get(P14_44755, NM(191), SITE(63261))))))}; invoke(t96803, NM(205), SITE(63262), t96804, uint32_t(3)); }); });
(void)({ const Value t96805 = P14_44755; ({ const Value t96806[] = {Value((num(a2_44758) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_44760}; invoke(t96805, NM(204), SITE(63263), t96806, uint32_t(5)); }); });
(void)({ const Value t96807 = P14_44755; ({ const Value t96808[] = {listed({listed({add(a2_44758, Value((d_44759 * 3.0))), Value(19.0)}), listed({add(a2_44758, Value((d_44759 * (3.0 + (30.0 * std::cos(u_44761)))))), Value((19.0 + (34.0 * std::sin(u_44761))))})}), listed({listed({add(a2_44758, Value((d_44759 * 5.0))), Value(17.0)}), listed({add(a2_44758, Value((d_44759 * (3.6 + (30.0 * std::cos(u_44761)))))), Value((18.0 + (34.0 * std::sin(u_44761))))})}), Value(7.0), q2_44760, Value(0.8)}; invoke(t96807, NM(216), SITE(63264), t96808, uint32_t(5)); }); });
(void)({ const Value t96809 = P14_44755; ({ const Value t96810[] = {listed({listed({listed({add(a2_44758, Value((d_44759 * (3.0 + (30.0 * std::cos(u_44761)))))), Value((19.0 + (34.0 * std::sin(u_44761))))}), listed({add(a2_44758, Value((d_44759 * (3.0 + (30.0 * std::cos(u_44761)))))), Value(11.0)})})}), get(P14_44755, NM(196), SITE(63265)), Value(0.8)}; invoke(t96809, NM(205), SITE(63266), t96810, uint32_t(3)); }); });
}
}
(void)({ const Value t96811 = P14_44755; ({ const Value t96812[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t96811, NM(123), SITE(63267), t96812, uint32_t(8)); }); });
(void)({ const Value t96813 = P14_44755; ({ const Value t96814[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_44757, made(SHAPE(413), {Value(0.5)})}; invoke(t96813, NM(214), SITE(63268), t96814, uint32_t(10)); }); });
return undefined;
}
// has 14412
Value w6605(const Call& c) { (void)c;     Value R3_44835 = c[0]; 
return get(R3_44835, NM(2481), SITE(63394));
}
// one2 15347
Value w6664(const Call& c) { (void)c;     Value K_45003 = c[0]; Value q2_45004 = c[1]; Value d_45005 = c[2]; Value o_45006 = c[3]; Value t97248 = c[4]; if (t97248.undef()) t97248 = Value(0.0); Value i_45007 = t97248; 
return ({ const Value t97249 = K_45003; ({ const Value t97250[] = {add(get(q2_45004, NM(81), SITE(63585)), d_45005), get(q2_45004, NM(74), SITE(63586)), ({ Obj* t97251 = object(2); copyInto(t97251, ({ const Value t97252 = K_45003; ({ const Value t97253[] = {add(Value((num(get(q2_45004, NM(78), SITE(63587))) * 3.0)), i_45007)}; invoke(t97252, NM(323), SITE(63588), t97253, uint32_t(1)); }); })); copyInto(t97251, o_45006); Value{t97251}; })}; invoke(t97249, NM(96), SITE(63589), t97250, uint32_t(3)); }); });
}
// function 16545
Value w6760(const Call& c) { (void)c;   const Value r_45549 = c.fn->held_()[0]; const Value a2_45545 = c.fn->held_()[1]; const Value b_45546 = c.fn->held_()[2]; const Value c2_45547 = c.fn->held_()[3]; Box* n3_45548 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_45553 = c[0]; 
return Value(less(f6757(a2_45545, b_45546, c2_45547, n3_45548), p_45553, 0));
}
// function 17506
Value w6773(const Call& c) { (void)c;   const Value a2_45580 = c.fn->held_()[0]; const Value b_45581 = c.fn->held_()[1]; const Value n3_45582 = c.fn->held_()[2]; const Value y_45583 = c.fn->held_()[3];  Value __45584 = c[0]; Value i_45585 = c[1]; 
return listed({add(a2_45580, Value(({ double t98703 = ((num(b_45581) - num(a2_45580)) * num(i_45585)); (t98703 / (num(n3_45582) - 1.0)); }))), y_45583});
}
// tree 17794
Value w6796(const Call& c) { (void)c;     Value c2_45644 = c[0]; Value a2_45645 = c[1]; Value b_45646 = c[2]; Value y_45647 = c[3]; 
double A3_45648 = (num(a2_45645) - 0.5); Value B8_45649 = add(b_45646, Value(0.45)); double n3_45650 = 7.0; double w_45651 = (num(B8_45649) - A3_45648);
(void)({ const Value t98838 = c2_45644; ({ const Value t98839[] = {B8_45649, add(y_45647, Value(0.1))}; invoke(t98838, NM(139), SITE(64525), t98839, uint32_t(2)); }); });
(void)({ const Value t98840 = c2_45644; ({ const Value t98841[] = {B8_45649, add(y_45647, Value(0.24))}; invoke(t98840, NM(138), SITE(64526), t98841, uint32_t(2)); }); });
{ double i_45652 = 0.0;
for (; (i_45652 < n3_45650); (i_45652 = (i_45652 + 1.0))) {
{
double x_45653 = ({ double t98843 = (num(B8_45649) - 0.12); (t98843 - ((i_45652 * w_45651) / n3_45650)); }); double t_45654 = (0.3 * (1.0 - (i_45652 / n3_45650)));
(void)({ const Value t98844 = c2_45644; ({ const Value t98845[] = {Value(x_45653), add(add(y_45647, Value(0.22)), Value(t_45654))}; invoke(t98844, NM(138), SITE(64527), t98845, uint32_t(2)); }); });
(void)({ const Value t98846 = c2_45644; ({ const Value t98847[] = {Value((x_45653 - ((w_45651 / n3_45650) * 0.5))), add(add(y_45647, Value(0.2)), Value((t_45654 * 0.62)))}; invoke(t98846, NM(138), SITE(64528), t98847, uint32_t(2)); }); });
}
} }
(void)({ const Value t98848 = c2_45644; ({ const Value t98849[] = {Value((A3_45648 - 0.1)), add(y_45647, Value(0.16))}; invoke(t98848, NM(138), SITE(64529), t98849, uint32_t(2)); }); });
(void)({ const Value t98850 = c2_45644; ({ const Value t98851[] = {Value((num(B8_45649) - 0.1)), add(y_45647, Value(0.04))}; invoke(t98850, NM(138), SITE(64530), t98851, uint32_t(2)); }); });
(void)({ const Value t98852 = c2_45644; invoke(t98852, NM(137), SITE(64531), nullptr, uint32_t(0)); });
return Value(true);
}
// keep 19562
Value w6925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46216 = c[0]; 
if (truthy(({ const Value t100389 = ({ const Value t100386 = ({ const Value t100384 = ({ const Value t100383 = ({ const Value t100382 = ({ const Value t100381 = ({ const bool t100380 = (!truthy(get(o_46216, NM(1949), SITE(66175))) || less(get(o_46216, NM(85), SITE(66176)), Value(0.0), 0)); t100380 ? Value(t100380) : get(o_46216, NM(497), SITE(66177)); }); truthy(t100381) ? t100381 : get(o_46216, NM(547), SITE(66178)); }); truthy(t100382) ? t100382 : get(o_46216, NM(2512), SITE(66179)); }); truthy(t100383) ? t100383 : get(o_46216, NM(896), SITE(66180)); }); truthy(t100384) ? t100384 : get(o_46216, NM(119), SITE(66181)); }); truthy(t100386) ? t100386 : Value(({ Value t100385 = get(o_46216, NM(2406), SITE(66182)); !equal(t100385, ({ 0.0; undefined; })); })); }); truthy(t100389) ? t100389 : ({ const Value t100387 = get(self, NM(156), SITE(66183)); ({ const Value t100388[] = {o_46216}; invoke(t100387, NM(241), SITE(66184), t100388, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t100390 = get(self, NM(156), SITE(66185)); ({ const Value t100391[] = {o_46216}; invoke(t100390, NM(5), SITE(66186), t100391, uint32_t(1)); }); });
if (({ Value t100392 = lengthOf(get(self, NM(156), SITE(66187)), SITE(66188)); less(t100392, Value(G.MOST3_632), 1); })) {
{
Value s2_46217 = get(get(self, NM(798), SITE(66189)), NM(81), SITE(66190));
Box* far6_46218 = box(Value(0.0));
(void)({ const Value t100393 = get(self, NM(156), SITE(66191)); ({ const Value t100394[] = {Value(function(w6926, "", 2, {s2_46217, Value(reinterpret_cast<uint64_t>(far6_46218), 0), self}, 2))}; invoke(t100393, NM(12), SITE(66192), t100394, uint32_t(1)); }); });
(void)({ const Value t100395 = get(self, NM(156), SITE(66193)); ({ const Value t100396[] = {far6_46218->v, Value(1.0)}; invoke(t100395, NM(284), SITE(66194), t100396, uint32_t(2)); }); });
}
}
return undefined;
}
// room 20498
Value w7011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46691 = c[0]; 
Value E2_46692 = get(self, NM(253), SITE(67537));
if (!truthy(E2_46692)) {
return Value((-9.0));
}
bool me_46693 = equal(o_46691, self); Value X_46694 = (me_46693 ? get(self, NM(81), SITE(67538)) : get(o_46691, NM(81), SITE(67539))); Value dir_46695 = (me_46693 ? Value(1.0) : get(o_46691, NM(85), SITE(67540))); double v_46696 = ((num(({ const Value t101737 = get(o_46691, NM(141), SITE(67541)); truthy(t101737) ? t101737 : Value(0.0); })) * num(dir_46695)) * 0.6);
double free4_46697 = 9.0;
{ double k_46699 = 0.0;
for (; (k_46699 < 4.0); (k_46699 = (k_46699 + 1.0))) {
(void)(free4_46697 = ({ double t101741 = free4_46697; Jmin(t101741, num(({ const Value t101739 = E2_46692; ({ const Value t101740[] = {add(X_46694, Value((k_46699 * v_46696))), dir_46695}; invoke(t101739, NM(1109), SITE(67542), t101740, uint32_t(2)); }); }))); }));
} }
Value q2_46698 = ({ const Value t101742 = get(self, NM(32), SITE(67543)); ({ const Value t101743[] = {X_46694}; invoke(t101742, NM(87), SITE(67544), t101743, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t101745 = ({ Value t101744 = add(Value(1.9), (less(dir_46695, Value(0.0), 1) ? get(q2_46698, NM(1127), SITE(67545)) : get(q2_46698, NM(305), SITE(67546)))); add(t101744, Value(free4_46697)); }); (num(t101745) - (equal(get(o_46691, NM(107), SITE(67548)), TX(1826)) ? 0.3 : (truthy(get(o_46691, NM(562), SITE(67547))) ? 1.27 : 0.95))); }))) / (me_46693 ? 2.4 : 3.7)));
}
// catch 21794
Value w7137(const Call& c) { Globals& G = *now_; (void)c;     Value t_47172 = c[0]; 
return made(SHAPE(1260), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t103123[] = {Value((num(t_47172) * 3.0))}; call(G.sin2_668, undefined, t103123, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// golf 21795
Value w7138(const Call& c) { Globals& G = *now_; (void)c;     Value t_47173 = c[0]; 
double u_47174 = Jmod(num(t_47173), 5.0); double a2_47175 = ({ Value t103126 = ({ const Value t103124[] = {Value(u_47174), Value(0.8), Value(1.8)}; call(G.ease2_678, undefined, t103124, uint32_t(3)); }); (num(t103126) * (1.0 - num(({ const Value t103125[] = {Value(u_47174), Value(2.1), Value(2.3)}; call(G.ease2_678, undefined, t103125, uint32_t(3)); })))); }); double b_47176 = ({ Value t103129 = ({ const Value t103127[] = {Value(u_47174), Value(2.1), Value(2.5)}; call(G.ease2_678, undefined, t103127, uint32_t(3)); }); (num(t103129) * (1.0 - num(({ const Value t103128[] = {Value(u_47174), Value(3.6), Value(4.4)}; call(G.ease2_678, undefined, t103128, uint32_t(3)); })))); });
return made(SHAPE(1238), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_47175)) + (0.25 * b_47176))), Value((((-0.4) + (0.55 * a2_47175)) + (0.6 * b_47176)))}), listed({Value(((0.28 - (0.5 * a2_47175)) + (0.25 * b_47176))), Value((((-0.38) + (0.5 * a2_47175)) + (0.58 * b_47176)))}), Value((0.25 - (0.4 * b_47176)))});
}
// clamp4 26150
Value w7306(const Call& c) { (void)c;     Value x_47778 = c[0]; Value t104249 = c[1]; if (t104249.undef()) t104249 = Value(0.0); Value a2_47779 = t104249; Value t104250 = c[2]; if (t104250.undef()) t104250 = Value(1.0); Value b_47780 = t104250; 
return (less(x_47778, a2_47779, 0) ? a2_47779 : (less(x_47778, b_47780, 1) ? b_47780 : x_47778));
}
// function 27150
Value w7387(const Call& c) { (void)c;     Value q2_48034 = c[0]; 
return Value(equal(Value(kindOf(element(q2_48034, 0.0))), TX(86)));
}
// function 30465
Value w7460(const Call& c) { (void)c;   const Value S37_48302 = c.fn->held_()[0]; const Value o_48301 = c.fn->held_()[1]; const Value from3_48305 = c.fn->held_()[2];  Value __48311 = c[0]; Value i_48312 = c[1]; 
Value a2_48313 = ({ const Value t106421 = S37_48302; ({ const Value t106422[] = {({ const Value t106423 = S37_48302; ({ const Value t106424[] = {({ const Value t106425 = get(o_48301, NM(877), SITE(71638)); truthy(t106425) ? t106425 : listed({TX(653), TX(867), TX(925), TX(702), TX(16), TX(652), TX(699)}); })}; invoke(t106423, NM(887), SITE(71639), t106424, uint32_t(1)); }); }), from3_48305}; invoke(t106421, NM(888), SITE(71640), t106422, uint32_t(2)); }); });
(void)({ const Value t106426 = a2_48313; const Value t106428 = get(t106426, NM(0), SITE(71641)); const double t106429 = (num(t106428) - ((num(get(a2_48313, NM(85), SITE(71642))) * num(i_48312)) * 0.9)); set(t106426, NM(0), Value(t106429), SITE(71643)); t106429; });
return a2_48313;
}
// function 32732
static Sleeper g7554(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48575 = c[0]; 
Value c2_48576 = listed({({ const Value t108171 = S37_48575; ({ const Value t108172[] = {TX(529), Value((num(get(S37_48575, NM(0), SITE(72887))) - 2.0)), get(S37_48575, NM(74), SITE(72888))}; invoke(t108171, NM(895), SITE(72889), t108172, uint32_t(3)); }); }), ({ const Value t108173 = S37_48575; ({ const Value t108174[] = {TX(529), add(get(S37_48575, NM(0), SITE(72890)), Value(2.0)), get(S37_48575, NM(74), SITE(72891))}; invoke(t108173, NM(895), SITE(72892), t108174, uint32_t(3)); }); })}); Value a2_48577 = ({ const Value t108175 = S37_48575; ({ const Value t108176[] = {TX(660), TX(35)}; invoke(t108175, NM(888), SITE(72893), t108176, uint32_t(2)); }); }); Value b_48578 = ({ const Value t108177 = S37_48575; ({ const Value t108178[] = {TX(660), TX(35)}; invoke(t108177, NM(888), SITE(72894), t108178, uint32_t(2)); }); });
(void)({ const Value t108179 = b_48578; const Value t108181 = get(t108179, NM(0), SITE(72895)); const double t108182 = (num(t108181) - 1.0); set(t108179, NM(0), Value(t108182), SITE(72896)); t108182; });
(void)({ const Value t108183 = TX(6239); set(a2_48577, NM(10), t108183, SITE(72897)); t108183; });
(void)(co_await Each{({ const Value t108184 = S37_48575; ({ const Value t108185[] = {({ const Value t108186 = a2_48577; ({ const Value t108187[] = {Value((num(get(S37_48575, NM(0), SITE(72898))) - 0.6)), get(S37_48575, NM(74), SITE(72899))}; invoke(t108186, NM(886), SITE(72900), t108187, uint32_t(2)); }); }), ({ const Value t108188 = b_48578; ({ const Value t108189[] = {add(get(S37_48575, NM(0), SITE(72901)), Value(0.9)), get(S37_48575, NM(74), SITE(72902))}; invoke(t108188, NM(886), SITE(72903), t108189, uint32_t(2)); }); })}; invoke(t108184, NM(232), SITE(72904), t108185, uint32_t(2)); }); })});
(void)({ const double t108190 = (-1.0); set(b_48578, NM(85), Value(t108190), SITE(72905)); t108190; });
{ double i_48579 = 0.0;
for (; (i_48579 < 4.0); (i_48579 = (i_48579 + 1.0))) {
{
(void)(co_await Each{({ const Value t108192 = S37_48575; ({ const Value t108193[] = {({ const Value t108194 = a2_48577; ({ const Value t108195[] = {TX(6239), ({ const Value t108196 = S37_48575; ({ const Value t108197[] = {Value(4.0), Value(7.0)}; invoke(t108196, NM(86), SITE(72906), t108197, uint32_t(2)); }); })}; invoke(t108194, NM(890), SITE(72907), t108195, uint32_t(2)); }); }), ({ const Value t108198 = b_48578; ({ const Value t108199[] = {({ const Value t108200 = S37_48575; ({ const Value t108201[] = {TX(743), TX(922), TX(46), TX(452), TX(655)}; invoke(t108200, NM(887), SITE(72908), t108201, uint32_t(5)); }); }), ({ const Value t108202 = S37_48575; ({ const Value t108203[] = {Value(4.0), Value(7.0)}; invoke(t108202, NM(86), SITE(72909), t108203, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t108198, NM(890), SITE(72910), t108199, uint32_t(3)); }); })}; invoke(t108192, NM(232), SITE(72911), t108193, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t108204 = S37_48575; ({ const Value t108205[] = {Value(0.4)}; invoke(t108204, NM(571), SITE(72912), t108205, uint32_t(1)); }); }))) {
{
(void)({ const Value t108206 = S37_48575; ({ const Value t108207[] = {TX(713), Value((-20.0)), b_48578}; invoke(t108206, NM(870), SITE(72913), t108207, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108208 = S37_48575; ({ const Value t108209[] = {({ const Value t108210 = a2_48577; ({ const Value t108211[] = {TX(712), Value(2.5)}; invoke(t108210, NM(890), SITE(72914), t108211, uint32_t(2)); }); }), ({ const Value t108212 = b_48578; ({ const Value t108213[] = {TX(712), Value(2.5)}; invoke(t108212, NM(890), SITE(72915), t108213, uint32_t(2)); }); })}; invoke(t108208, NM(232), SITE(72916), t108209, uint32_t(2)); }); })});
}
}
(void)({ const Value t108214 = c2_48576; ({ const Value t108215[] = {Value(function(w7555, "", 1, {}, 2))}; invoke(t108214, NM(12), SITE(72917), t108215, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108216 = S37_48575; ({ const Value t108217[] = {({ const Value t108218 = a2_48577; ({ const Value t108219[] = {Value(1.0)}; invoke(t108218, NM(892), SITE(72918), t108219, uint32_t(1)); }); }), ({ const Value t108220 = b_48578; ({ const Value t108221[] = {Value(1.0)}; invoke(t108220, NM(892), SITE(72919), t108221, uint32_t(1)); }); })}; invoke(t108216, NM(232), SITE(72920), t108217, uint32_t(2)); }); })});
co_return undefined;
}
Value w7554(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7554(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 33886
Value w7608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48769 = c[0]; 
return Value(less(({ const Value t108934 = self; invoke(t108934, NM(97), SITE(73503), nullptr, uint32_t(0)); }), q2_48769, 0));
}
// x 34035
Value w7631(const Call& c) { (void)c;   const Value g_48836 = c.fn->held_()[0]; const Value L2_48837 = c.fn->held_()[1];   
return Value(({ Value t109180 = get(g_48836, NM(81), SITE(73694)); (num(t109180) - num(get(get(L2_48837, NM(897), SITE(73695)), NM(81), SITE(73696)))); }));
}
// function 34570
Value w7730(const Call& c) { (void)c;   const Value P14_49153 = c.fn->held_()[0]; const Value a2_49152 = c.fn->held_()[1];  Value K_49154 = c[0]; 
Value X_49155 = ({ Value t110098 = get(P14_49153, NM(81), SITE(74562)); add(t110098, get(a2_49152, NM(0), SITE(74563))); }); double m3_49156 = ({ Value t110100 = get(K_49154, NM(154), SITE(74564)); (num(t110100) / num(({ Value t110099 = get(a2_49152, NM(74), SITE(74565)); add(t110099, get(K_49154, NM(249), SITE(74566))); }))); });
return listed({get(a2_49152, NM(74), SITE(74567)), Value(function(w7731, "", 0, {K_49154, a2_49152, X_49155, Value(m3_49156)}, 2))});
}
// mower 35067
Value w7810(const Call& c) { Globals& G = *now_; (void)c;     Value K_49691 = c[0]; Value a2_49692 = c[1]; Value x_49693 = c[2]; Value y_49694 = c[3]; Value m3_49695 = c[4]; Value t_49696 = c[5]; Value line8_49697 = c[6]; 
Value P14_49698 = ({ const Value t110894[] = {K_49691, a2_49692, x_49693, y_49694, m3_49695, line8_49697}; call(G.pen2_997, undefined, t110894, uint32_t(6)); });
(void)({ const Value t110895 = P14_49698; ({ const Value t110896[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t110897[] = {TX(810)}; call(t_49696, undefined, t110897, uint32_t(1)); })}; invoke(t110895, NM(204), SITE(75007), t110896, uint32_t(5)); }); });
(void)({ const Value t110898[] = {P14_49698, t_49696, Value((-0.26)), Value(0.11)}; call(G.wheel2_998, undefined, t110898, uint32_t(4)); });
(void)({ const Value t110899[] = {P14_49698, t_49696, Value(0.26), Value(0.11)}; call(G.wheel2_998, undefined, t110899, uint32_t(4)); });
(void)({ const Value t110900 = P14_49698; ({ const Value t110901[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t110902[] = {TX(69)}; call(t_49696, undefined, t110902, uint32_t(1)); }), Value(0.035)}; invoke(t110900, NM(195), SITE(75008), t110901, uint32_t(3)); }); });
return undefined;
}
// propeller 35332
Value w7831(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49808 = c[0]; Value x_49809 = c[1]; Value y_49810 = c[2]; Value m3_49811 = c[3]; Value d_49812 = c[4]; Value o_49813 = c[5]; 
double k_49814 = Jmax(num(m3_49811), 0.8);
(void)({ const Value t111244 = c2_49808; invoke(t111244, NM(54), SITE(75306), nullptr, uint32_t(0)); });
(void)({ const Value t111245 = c2_49808; ({ const Value t111246[] = {x_49809, y_49810}; invoke(t111245, NM(153), SITE(75307), t111246, uint32_t(2)); }); });
(void)({ const Value t111247 = c2_49808; ({ const Value t111248[] = {Value((num(d_49812) * k_49814)), Value(k_49814)}; invoke(t111247, NM(128), SITE(75308), t111248, uint32_t(2)); }); });
(void)({ const Value t111249 = get(o_49813, NM(196), SITE(75309)); set(c2_49808, NM(131), t111249, SITE(75310)); t111249; });
(void)({ const double t111250 = (0.7 / k_49814); set(c2_49808, NM(135), Value(t111250), SITE(75311)); t111250; });
(void)({ const Value t111251 = get(o_49813, NM(196), SITE(75312)); set(c2_49808, NM(49), t111251, SITE(75313)); t111251; });
(void)({ const Value t111252 = c2_49808; invoke(t111252, NM(132), SITE(75314), nullptr, uint32_t(0)); });
for (Walk t111253(listed({Value(2.5), Value(0.4)})); t111253.next();) { Value e_49815 = t111253.now();
{
(void)({ const Value t111254 = c2_49808; ({ const Value t111255[] = {add(e_49815, Value(0.28)), Value(1.25)}; invoke(t111254, NM(139), SITE(75315), t111255, uint32_t(2)); }); });
(void)({ const Value t111256 = c2_49808; ({ const Value t111257[] = {e_49815, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU19_1003)}; invoke(t111256, NM(146), SITE(75316), t111257, uint32_t(5)); }); });
}
}
(void)({ const Value t111258 = c2_49808; invoke(t111258, NM(134), SITE(75317), nullptr, uint32_t(0)); });
(void)({ const Value t111259 = c2_49808; invoke(t111259, NM(132), SITE(75318), nullptr, uint32_t(0)); });
(void)({ const Value t111260 = c2_49808; ({ const Value t111261[] = {Value(2.5), Value(0.5)}; invoke(t111260, NM(139), SITE(75319), t111261, uint32_t(2)); }); });
(void)({ const Value t111262 = c2_49808; ({ const Value t111263[] = {Value(2.5), Value(1.2)}; invoke(t111262, NM(138), SITE(75320), t111263, uint32_t(2)); }); });
(void)({ const Value t111264 = c2_49808; ({ const Value t111265[] = {Value(0.8), Value(0.5)}; invoke(t111264, NM(139), SITE(75321), t111265, uint32_t(2)); }); });
(void)({ const Value t111266 = c2_49808; ({ const Value t111267[] = {Value(0.4), Value(1.2)}; invoke(t111266, NM(138), SITE(75322), t111267, uint32_t(2)); }); });
(void)({ const Value t111268 = c2_49808; invoke(t111268, NM(136), SITE(75323), nullptr, uint32_t(0)); });
(void)({ const Value t111271 = ({ const Value t111269 = o_49813; ({ const Value t111270[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t111269, NM(199), SITE(75324), t111270, uint32_t(1)); }); }); set(c2_49808, NM(49), t111271, SITE(75325)); t111271; });
(void)({ const Value t111272 = c2_49808; invoke(t111272, NM(132), SITE(75326), nullptr, uint32_t(0)); });
(void)({ const Value t111273 = c2_49808; ({ const Value t111274[] = {Value(3.3), Value(0.3)}; invoke(t111273, NM(139), SITE(75327), t111274, uint32_t(2)); }); });
(void)({ const Value t111275 = c2_49808; ({ const Value t111276[] = {Value(3.4), Value((-0.35))}; invoke(t111275, NM(138), SITE(75328), t111276, uint32_t(2)); }); });
(void)({ const Value t111277 = c2_49808; ({ const Value t111278[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t111277, NM(322), SITE(75329), t111278, uint32_t(4)); }); });
(void)({ const Value t111279 = c2_49808; ({ const Value t111280[] = {Value(1.3), Value((-1.2))}; invoke(t111279, NM(138), SITE(75330), t111280, uint32_t(2)); }); });
(void)({ const Value t111281 = c2_49808; ({ const Value t111282[] = {Value((-0.6)), Value((-1.2))}; invoke(t111281, NM(138), SITE(75331), t111282, uint32_t(2)); }); });
(void)({ const Value t111283 = c2_49808; ({ const Value t111284[] = {Value((-3.4)), Value((-0.45))}; invoke(t111283, NM(138), SITE(75332), t111284, uint32_t(2)); }); });
(void)({ const Value t111285 = c2_49808; ({ const Value t111286[] = {Value((-4.3)), Value((-1.75))}; invoke(t111285, NM(138), SITE(75333), t111286, uint32_t(2)); }); });
(void)({ const Value t111287 = c2_49808; ({ const Value t111288[] = {Value((-4.75)), Value((-1.75))}; invoke(t111287, NM(138), SITE(75334), t111288, uint32_t(2)); }); });
(void)({ const Value t111289 = c2_49808; ({ const Value t111290[] = {Value((-4.4)), Value((-0.05))}; invoke(t111289, NM(138), SITE(75335), t111290, uint32_t(2)); }); });
(void)({ const Value t111291 = c2_49808; ({ const Value t111292[] = {Value((-1.0)), Value(0.6)}; invoke(t111291, NM(138), SITE(75336), t111292, uint32_t(2)); }); });
(void)({ const Value t111293 = c2_49808; ({ const Value t111294[] = {Value(2.4), Value(0.6)}; invoke(t111293, NM(138), SITE(75337), t111294, uint32_t(2)); }); });
(void)({ const Value t111295 = c2_49808; invoke(t111295, NM(137), SITE(75338), nullptr, uint32_t(0)); });
(void)({ const Value t111296 = c2_49808; invoke(t111296, NM(134), SITE(75339), nullptr, uint32_t(0)); });
(void)({ const Value t111297 = c2_49808; invoke(t111297, NM(136), SITE(75340), nullptr, uint32_t(0)); });
(void)({ const Value t111300 = ({ const Value t111298 = o_49813; ({ const Value t111299[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t111298, NM(199), SITE(75341), t111299, uint32_t(1)); }); }); set(c2_49808, NM(49), t111300, SITE(75342)); t111300; });
(void)({ const Value t111301 = c2_49808; invoke(t111301, NM(132), SITE(75343), nullptr, uint32_t(0)); });
(void)({ const Value t111302 = c2_49808; ({ const Value t111303[] = {Value(1.7), Value((-0.5))}; invoke(t111302, NM(139), SITE(75344), t111303, uint32_t(2)); }); });
(void)({ const Value t111304 = c2_49808; ({ const Value t111305[] = {Value(1.2), Value((-1.05))}; invoke(t111304, NM(138), SITE(75345), t111305, uint32_t(2)); }); });
(void)({ const Value t111306 = c2_49808; ({ const Value t111307[] = {Value((-0.7)), Value((-1.05))}; invoke(t111306, NM(138), SITE(75346), t111307, uint32_t(2)); }); });
(void)({ const Value t111308 = c2_49808; ({ const Value t111309[] = {Value((-1.0)), Value((-0.5))}; invoke(t111308, NM(138), SITE(75347), t111309, uint32_t(2)); }); });
(void)({ const Value t111310 = c2_49808; invoke(t111310, NM(137), SITE(75348), nullptr, uint32_t(0)); });
(void)({ const Value t111311 = c2_49808; invoke(t111311, NM(134), SITE(75349), nullptr, uint32_t(0)); });
(void)({ const Value t111314 = ({ const Value t111312 = o_49813; ({ const Value t111313[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t111312, NM(199), SITE(75350), t111313, uint32_t(1)); }); }); set(c2_49808, NM(49), t111314, SITE(75351)); t111314; });
(void)({ const Value t111315 = c2_49808; ({ const Value t111316[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t111315, NM(235), SITE(75352), t111316, uint32_t(4)); }); });
(void)({ const Value t111317 = c2_49808; ({ const Value t111318[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t111317, NM(235), SITE(75353), t111318, uint32_t(4)); }); });
(void)({ const double t111319 = 0.5; set(c2_49808, NM(151), Value(t111319), SITE(75354)); t111319; });
(void)({ const Value t111320 = c2_49808; invoke(t111320, NM(132), SITE(75355), nullptr, uint32_t(0)); });
(void)({ const Value t111321 = c2_49808; ({ const Value t111322[] = {Value(3.5), Value((-1.0))}; invoke(t111321, NM(139), SITE(75356), t111322, uint32_t(2)); }); });
(void)({ const Value t111323 = c2_49808; ({ const Value t111324[] = {Value(3.5), Value(1.0)}; invoke(t111323, NM(138), SITE(75357), t111324, uint32_t(2)); }); });
(void)({ const Value t111325 = c2_49808; invoke(t111325, NM(136), SITE(75358), nullptr, uint32_t(0)); });
(void)({ const double t111326 = 1.0; set(c2_49808, NM(151), Value(t111326), SITE(75359)); t111326; });
(void)({ const Value t111327 = c2_49808; invoke(t111327, NM(61), SITE(75360), nullptr, uint32_t(0)); });
if (less(get(o_49813, NM(179), SITE(75361)), Value(0.1), 1)) {
(void)({ const Value t111328[] = {c2_49808, x_49809, y_49810, o_49813}; call(G.blink_1006, undefined, t111328, uint32_t(4)); });
}
return undefined;
}
// function 36298
Value w7851(const Call& c) { Globals& G = *now_; (void)c;   const double s2_49914 = num(c.fn->held_()[0]);  Value q3_49919 = c[0]; 
return Value((((!equal(get(q3_49919, NM(9), SITE(75600)), TX(159)) && !equal(get(q3_49919, NM(9), SITE(75601)), TX(181))) && !equal(get(q3_49919, NM(9), SITE(75602)), TX(163))) || (equal(get(q3_49919, NM(9), SITE(75603)), TX(181)) && (std::fabs(({ double t111676 = (num(get(q3_49919, NM(81), SITE(75604))) - s2_49914); (t111676 + G.SIGN_1025); })) < 40.0))));
}
// run3 37432
Value w7890(const Call& c) { (void)c;     Value P14_50096 = c[0]; 
return Value(function(w7891, "", 1, {P14_50096}, 2));
}
// mix4 41257
Value w7967(const Call& c) { (void)c;     Value a2_50430 = c[0]; Value b_50431 = c[1]; Value t_50432 = c[2]; 
Value x_50434 = f7968(a2_50430); Value y_50435 = f7968(b_50431);
return add(TX(1325), ({ const Value t112676 = ({ const Value t112674 = x_50434; ({ const Value t112675[] = {Value(function(w7970, "", 2, {y_50435, t_50432}, 2))}; invoke(t112674, NM(41), SITE(76274), t112675, uint32_t(1)); }); }); ({ const Value t112677[] = {TX(26)}; invoke(t112676, NM(42), SITE(76275), t112677, uint32_t(1)); }); }));
}
// road 47765
Value w8347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52689 = c[0]; Value R3_52690 = c[1]; 
const Value t117798 = K_52689; needObject(t117798); Value c2_52691 = get(t117798, NM(99), SITE(79759)); Value box10_52692 = get(t117798, NM(204), SITE(79760)); Value right_52693 = get(t117798, NM(264), SITE(79761)); Value css11_52694 = get(t117798, NM(188), SITE(79762)); Value mixc12_52695 = get(t117798, NM(189), SITE(79763)); Value L2_52696 = get(t117798, NM(190), SITE(79764)); Value here3_52697 = get(t117798, NM(91), SITE(79765)); Value PX_52698 = get(t117798, NM(260), SITE(79766)); Value PY_52699 = get(t117798, NM(261), SITE(79767)); Value world_52700 = get(t117798, NM(90), SITE(79768)); Value WHITE30_52701 = get(t117798, NM(992), SITE(79769)); Value smear_52702 = get(t117798, NM(343), SITE(79770)); Value W6_52703 = get(self, NM(736), SITE(79771)); Value g_52704 = get(W6_52703, NM(336), SITE(79772));
if (truthy(get(here3_52697, NM(427), SITE(79773)))) {
return undefined;
}
Value wet6_52705 = get(here3_52697, NM(463), SITE(79774)); Value sky2_52706 = ({ const Value t117799[] = {get(L2_52696, NM(238), SITE(79775)), WHITE30_52701, Value((0.18 * num(get(L2_52696, NM(223), SITE(79776)))))}; call(mixc12_52695, undefined, t117799, uint32_t(3)); }); Value hh_52707 = ({ const Value t117800[] = {get(here3_52697, NM(338), SITE(79777)), get(R3_52690, NM(1359), SITE(79778))}; call(PY_52699, undefined, t117800, uint32_t(2)); }); Value hn_52708 = ({ const Value t117801[] = {get(here3_52697, NM(338), SITE(79779)), Value(28.1)}; call(PY_52699, undefined, t117801, uint32_t(2)); });
(void)({ const Value t117802 = TX(647); set(c2_52691, NM(130), t117802, SITE(79780)); t117802; });

if (less(wet6_52705, Value(0.05), 1)) {
{
Value d_52717 = ({ const Value t117803 = c2_52691; ({ const Value t117804[] = {Value(0.0), Value((num(hh_52707) - 3.0)), Value(0.0), add(hn_52708, Value(3.0))}; invoke(t117803, NM(225), SITE(79781), t117804, uint32_t(4)); }); });
double mud_52718 = (1.0 - ({ double t117807 = (0.85 * num(({ const Value t117805 = get(R3_52690, NM(13), SITE(79782)); ({ const Value t117806[] = {Value(function(w8352, "", 2, {}, 2)), Value(0.0)}; invoke(t117805, NM(473), SITE(79783), t117806, uint32_t(2)); }); }))); (t117807 / num(lengthOf(get(R3_52690, NM(13), SITE(79784)), SITE(79785)))); }));
(void)({ const Value t117808 = d_52717; ({ const Value t117809[] = {Value(0.0), ({ const Value t117810[] = {sky2_52706, Value(((0.34 * num(wet6_52705)) * mud_52718))}; call(css11_52694, undefined, t117810, uint32_t(2)); })}; invoke(t117808, NM(226), SITE(79786), t117809, uint32_t(2)); }); });
(void)({ const Value t117811 = d_52717; ({ const Value t117812[] = {Value(1.0), ({ const Value t117813[] = {({ const Value t117814[] = {get(L2_52696, NM(38), SITE(79787)), get(L2_52696, NM(62), SITE(79788)), Value(0.5)}; call(mixc12_52695, undefined, t117814, uint32_t(3)); }), Value(((0.34 * num(wet6_52705)) * mud_52718))}; call(css11_52694, undefined, t117813, uint32_t(2)); })}; invoke(t117811, NM(226), SITE(79789), t117812, uint32_t(2)); }); });
(void)({ Value t117815 = get(R3_52690, NM(1353), SITE(79790)); f8351(t117815, get(R3_52690, NM(1354), SITE(79791)), c2_52691, R3_52690); });
(void)({ const Value t117816 = d_52717; set(c2_52691, NM(49), t117816, SITE(79792)); t117816; });
(void)({ const Value t117817 = c2_52691; invoke(t117817, NM(134), SITE(79793), nullptr, uint32_t(0)); });
double line8_52719 = ((less(get(here3_52697, NM(69), SITE(79796)), Value(0.04), 0) && less(get(here3_52697, NM(2699), SITE(79797)), Value(0.1), 0)) ? ({ Value t117820 = ({ const Value t117818[] = {Value((0.24 - num(get(g_52704, NM(484), SITE(79794))))), Value(0.0), Value(0.2)}; call(G.ease_28, undefined, t117818, uint32_t(3)); }); (num(t117820) * num(({ const Value t117819[] = {get(g_52704, NM(484), SITE(79795)), Value(0.002), Value(0.05)}; call(G.ease_28, undefined, t117819, uint32_t(3)); }))); }) : 0.0);
if (((line8_52719 > 0.03) && less(smear_52702, Value(9.0), 0))) {
{
(void)({ const Value t117823 = ({ const Value t117821[] = {({ const Value t117822[] = {get(R3_52690, NM(1125), SITE(79798)), WHITE30_52701, Value(0.08)}; call(mixc12_52695, undefined, t117822, uint32_t(3)); }), Value((0.7 * line8_52719))}; call(css11_52694, undefined, t117821, uint32_t(2)); }); set(c2_52691, NM(49), t117823, SITE(79799)); t117823; });
for (Walk t117824(({ const Value t117825 = R3_52690; invoke(t117825, NM(1358), SITE(79800), nullptr, uint32_t(0)); })); t117824.next();) { Value z_52722 = t117824.now();
{
(void)f8348(z_52722, 0.3, c2_52691, R3_52690);
(void)({ const Value t117826 = c2_52691; invoke(t117826, NM(134), SITE(79801), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_52704, NM(2682), SITE(79802)), Value(0.05), 1) || less(get(here3_52697, NM(2679), SITE(79803)), Value(0.03), 1))) {
{
(void)({ Value t117827 = get(R3_52690, NM(1353), SITE(79804)); f8351(t117827, get(R3_52690, NM(1354), SITE(79805)), c2_52691, R3_52690); });
(void)({ const Value t117831 = ({ const Value t117828[] = {({ const Value t117829[] = {get(L2_52696, NM(238), SITE(79806)), WHITE30_52701, Value(0.5)}; call(mixc12_52695, undefined, t117829, uint32_t(3)); }), Value(({ double t117830 = (0.16 * num(get(g_52704, NM(2682), SITE(79807)))); (t117830 + (0.22 * num(get(here3_52697, NM(2679), SITE(79808))))); }))}; call(css11_52694, undefined, t117828, uint32_t(2)); }); set(c2_52691, NM(49), t117831, SITE(79809)); t117831; });
(void)({ const Value t117832 = c2_52691; invoke(t117832, NM(134), SITE(79810), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_52697, NM(2699), SITE(79811)), Value(0.02), 1)) {
{
Value q2_52723 = ({ const Value t117833[] = {get(here3_52697, NM(2699), SITE(79812)), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t117833, uint32_t(3)); }); Value snow2_52724 = ({ const Value t117834[] = {get(L2_52696, NM(62), SITE(79813)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t117835 = (0.22 + (0.16 * num(get(L2_52696, NM(291), SITE(79814))))); (t117835 + (0.62 * num(get(L2_52696, NM(223), SITE(79815))))); }))}; call(mixc12_52695, undefined, t117834, uint32_t(3)); });
(void)({ Value t117836 = get(R3_52690, NM(1353), SITE(79816)); f8351(t117836, get(R3_52690, NM(1354), SITE(79817)), c2_52691, R3_52690); });
(void)({ const Value t117838 = ({ const Value t117837[] = {snow2_52724, Value((0.9 * num(q2_52723)))}; call(css11_52694, undefined, t117837, uint32_t(2)); }); set(c2_52691, NM(49), t117838, SITE(79818)); t117838; });
(void)({ const Value t117839 = c2_52691; invoke(t117839, NM(134), SITE(79819), nullptr, uint32_t(0)); });
Value slush_52725 = ({ const Value t117840[] = {snow2_52724, get(R3_52690, NM(1125), SITE(79820)), Value((0.95 - (0.25 * num(({ const Value t117841[] = {get(here3_52697, NM(2699), SITE(79821)), Value(0.6), Value(1.0)}; call(G.ease_28, undefined, t117841, uint32_t(3)); })))))}; call(mixc12_52695, undefined, t117840, uint32_t(3)); });
(void)({ const Value t117844 = ({ const Value t117842[] = {slush_52725, Value((0.9 * (1.0 - (0.35 * num(({ const Value t117843[] = {get(here3_52697, NM(2699), SITE(79822)), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t117843, uint32_t(3)); }))))))}; call(css11_52694, undefined, t117842, uint32_t(2)); }); set(c2_52691, NM(49), t117844, SITE(79823)); t117844; });
for (Walk t117845(({ const Value t117846 = R3_52690; invoke(t117846, NM(1358), SITE(79824), nullptr, uint32_t(0)); })); t117845.next();) { Value z_52726 = t117845.now();
{
(void)f8348(z_52726, 0.24, c2_52691, R3_52690);
(void)({ const Value t117847 = c2_52691; invoke(t117847, NM(134), SITE(79825), nullptr, uint32_t(0)); });
}
}
{
Value grit_52727 = ({ const Value t117848[] = {snow2_52724, ({ const Value t117849 = L2_52696; ({ const Value t117850[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t117849, NM(229), SITE(79826), t117850, uint32_t(1)); }); }), Value(0.5)}; call(mixc12_52695, undefined, t117848, uint32_t(3)); }); Value n3_52728 = get(R3_52690, NM(1122), SITE(79827)); Value dX_52729 = get(R3_52690, NM(1118), SITE(79828));
(void)({ const Value t117852 = ({ const Value t117851[] = {grit_52727, Value((0.34 * num(q2_52723)))}; call(css11_52694, undefined, t117851, uint32_t(2)); }); set(c2_52691, NM(49), t117852, SITE(79829)); t117852; });
(void)({ Value t117853 = Value(function(w8354, "", 1, {R3_52690}, 2)); Value t117854 = Value(function(w8355, "", 1, {R3_52690}, 2)); f8353(t117853, t117854, G.sanded_1167, c2_52691, K_52689, dX_52729, n3_52728, PX_52698, PY_52699, world_52700); });
(void)({ const Value t117856 = ({ const Value t117855[] = {grit_52727, Value((0.42 * num(q2_52723)))}; call(css11_52694, undefined, t117855, uint32_t(2)); }); set(c2_52691, NM(49), t117856, SITE(79830)); t117856; });
Value some2_52731 = Value(function(w8356, "some2", 1, {world_52700}, 2));
(void)({ Value t117857 = Value(function(w8357, "", 1, {R3_52690}, 2)); f8353(t117857, Value(function(w8358, "", 1, {R3_52690}, 2)), some2_52731, c2_52691, K_52689, dX_52729, n3_52728, PX_52698, PY_52699, world_52700); });
(void)({ Value t117858 = Value(function(w8359, "", 1, {R3_52690}, 2)); f8353(t117858, Value(function(w8360, "", 1, {R3_52690}, 2)), some2_52731, c2_52691, K_52689, dX_52729, n3_52728, PX_52698, PY_52699, world_52700); });
}
(void)({ const Value t117861 = ({ const Value t117859[] = {({ const Value t117860[] = {snow2_52724, get(L2_52696, NM(38), SITE(79831)), Value(0.25)}; call(mixc12_52695, undefined, t117860, uint32_t(3)); }), Value((0.5 * num(q2_52723)))}; call(css11_52694, undefined, t117859, uint32_t(2)); }); set(c2_52691, NM(49), t117861, SITE(79832)); t117861; });
(void)({ const Value t117862 = c2_52691; invoke(t117862, NM(132), SITE(79833), nullptr, uint32_t(0)); });
for (Walk t117863(({ Arr* t117865 = array(2); spread(t117865, (truthy(get(K_52689, NM(387), SITE(79834))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t117865->push(listed({Value(28.4), Value(0.16)})); Value{t117865}; })); t117863.next();) { const Value t117864 = listOf(t117863.now()); Value z_52749 = element(t117864, 0.0); Value up6_52750 = element(t117864, 1.0);
{
double m3_52751 = ({ Value t117866 = get(K_52689, NM(154), SITE(79835)); (num(t117866) / num(add(z_52749, get(K_52689, NM(249), SITE(79836))))); });
{ double X_52752 = (std::floor((num(get(K_52689, NM(88), SITE(79837))) / 2.6)) * 2.6);
for (; ({ double t117868 = X_52752; less(Value(t117868), get(K_52689, NM(89), SITE(79838)), 0); }); (void)(X_52752 = (X_52752 + 2.6))) {
{
Value h4_52753 = ({ const Value t117869[] = {get(world_52700, NM(72), SITE(79839)), Value((2110.0 + double(i32(num(z_52749)) | i32(0.0)))), Value(Jround((X_52752 / 2.6)))}; call(G.hash_29, undefined, t117869, uint32_t(3)); });
(void)({ const Value t117870 = c2_52691; ({ const Value t117871[] = {({ const Value t117872[] = {Value(({ double t117874 = X_52752; (t117874 + (2.6 * num(({ const Value t117873[] = {get(world_52700, NM(72), SITE(79840)), Value((2112.0 + double(i32(num(z_52749)) | i32(0.0)))), Value(Jround((X_52752 / 2.6)))}; call(G.hash_29, undefined, t117873, uint32_t(3)); })))); })), z_52749}; call(PX_52698, undefined, t117872, uint32_t(2)); }), ({ const Value t117875[] = {({ Value t117878 = ({ const Value t117876 = world_52700; ({ const Value t117877[] = {Value(X_52752)}; invoke(t117876, NM(338), SITE(79841), t117877, uint32_t(1)); }); }); add(t117878, Value((num(up6_52750) * num(h4_52753)))); }), z_52749}; call(PY_52699, undefined, t117875, uint32_t(2)); }), Value(({ double t117879 = ((0.7 + (1.6 * num(h4_52753))) * m3_52751); (t117879 + ((num(smear_52702) * m3_52751) * 0.3)); })), Value(Jmax(0.8, ((num(up6_52750) * num(h4_52753)) * m3_52751)))}; invoke(t117870, NM(227), SITE(79842), t117871, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t117880 = c2_52691; invoke(t117880, NM(134), SITE(79843), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_52697, NM(634), SITE(79844)), Value(0.03), 1)) {
{
Value sand3_52754 = ({ const Value t117881 = L2_52696; ({ const Value t117882[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t117881, NM(229), SITE(79845), t117882, uint32_t(1)); }); }); Value z0_52755 = element(get(R3_52690, NM(1354), SITE(79846)), 0.0); double dz__52756 = (num(get(R3_52690, NM(1359), SITE(79847))) - 28.0); double cell3_52757 = 9.0;
(void)({ const Value t117883 = c2_52691; invoke(t117883, NM(132), SITE(79848), nullptr, uint32_t(0)); });
{ double e_52758 = 0.0;
for (; (e_52758 < 7.0); (e_52758 = (e_52758 + 1.0))) {
{
Value z_52759 = add(z0_52755, Value(((dz__52756 * (e_52758 + 0.5)) / 7.0))); double m3_52760 = ({ Value t117885 = get(K_52689, NM(154), SITE(79849)); (num(t117885) / num(add(z_52759, get(K_52689, NM(249), SITE(79850))))); }); double run9_52761 = ({ double t117887 = (num(get(self, NM(1197), SITE(79851))) * 0.22); (t117887 * (0.8 + (0.4 * num(({ const Value t117886[] = {Value(2.0), Value(e_52758)}; call(G.hash_29, undefined, t117886, uint32_t(2)); }))))); });
{ double i_52762 = std::floor((num(add(get(K_52689, NM(88), SITE(79852)), Value(run9_52761))) / cell3_52757));
for (; ({ double t117889 = i_52762; (t117889 <= (num(add(get(K_52689, NM(89), SITE(79853)), Value(run9_52761))) / cell3_52757)); }); (i_52762 = (i_52762 + 1.0))) {
{
double q2_52763 = ({ double t117891 = (num(({ const Value t117890[] = {get(world_52700, NM(72), SITE(79854)), Value((2120.0 + e_52758)), Value(i_52762)}; call(G.hash_29, undefined, t117890, uint32_t(3)); })) - 1.0); (t117891 + (0.85 * num(get(here3_52697, NM(634), SITE(79855))))); });
if ((q2_52763 < 0.0)) {
continue;
}
double X_52764 = ({ double t117893 = ((i_52762 * cell3_52757) - run9_52761); (t117893 + (cell3_52757 * num(({ const Value t117892[] = {get(world_52700, NM(72), SITE(79856)), Value((2131.0 + (7.0 * e_52758))), Value(i_52762)}; call(G.hash_29, undefined, t117892, uint32_t(3)); })))); }); double l_52765 = ((2.0 + (9.0 * q2_52763)) * (1.0 + (num(smear_52702) * 0.3))); Value x_52766 = ({ const Value t117894[] = {Value(X_52764), z_52759}; call(PX_52698, undefined, t117894, uint32_t(2)); }); Value y_52767 = ({ const Value t117895[] = {({ const Value t117896 = world_52700; ({ const Value t117897[] = {Value(X_52764)}; invoke(t117896, NM(338), SITE(79857), t117897, uint32_t(1)); }); }), z_52759}; call(PY_52699, undefined, t117895, uint32_t(2)); }); double t_52768 = Jmax(0.7, (((0.1 + (0.22 * q2_52763)) * m3_52760) * 0.5));
(void)({ const Value t117898 = c2_52691; ({ const Value t117899[] = {Value((num(x_52766) - (l_52765 * m3_52760))), y_52767}; invoke(t117898, NM(139), SITE(79858), t117899, uint32_t(2)); }); });
(void)({ const Value t117900 = c2_52691; ({ const Value t117901[] = {x_52766, Value((num(y_52767) - t_52768)), add(x_52766, Value(((l_52765 * m3_52760) * 0.6))), y_52767}; invoke(t117900, NM(322), SITE(79859), t117901, uint32_t(4)); }); });
(void)({ const Value t117902 = c2_52691; ({ const Value t117903[] = {x_52766, add(y_52767, Value((t_52768 * 0.8))), Value((num(x_52766) - (l_52765 * m3_52760))), y_52767}; invoke(t117902, NM(322), SITE(79860), t117903, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t117905 = ({ const Value t117904[] = {sand3_52754, Value((0.34 + (0.3 * num(get(here3_52697, NM(634), SITE(79861))))))}; call(css11_52694, undefined, t117904, uint32_t(2)); }); set(c2_52691, NM(49), t117905, SITE(79862)); t117905; });
(void)({ const Value t117906 = c2_52691; invoke(t117906, NM(134), SITE(79863), nullptr, uint32_t(0)); });
{ double i_52769 = 0.0;
for (; (i_52769 < 5.0); (i_52769 = (i_52769 + 1.0))) {
{
double G14_52770 = (50.0 + (35.0 * num(({ const Value t117908[] = {Value(43.0), Value(i_52769)}; call(G.hash_29, undefined, t117908, uint32_t(2)); })))); const Value t117912 = listOf(({ const Value t117909[] = {({ const Value t117910[] = {Value(42.0), Value(i_52769)}; call(G.hash_29, undefined, t117910, uint32_t(2)); }), Value(G14_52770), ({ Value t117911 = get(self, NM(81), SITE(79864)); add(t117911, get(self, NM(1197), SITE(79865))); })}; call(G.pass_1293, undefined, t117909, uint32_t(3)); })); Value d_52771 = element(t117912, 0.0); Value j_52772 = element(t117912, 1.0); double X_52773 = (num(d_52771) - (G14_52770 * 0.35)); Value z_52774 = add(z0_52755, Value((dz__52756 * num(({ const Value t117913[] = {Value(41.0), Value(i_52769), j_52772}; call(G.hash_29, undefined, t117913, uint32_t(3)); }))))); double m3_52775 = ({ Value t117914 = get(K_52689, NM(154), SITE(79866)); (num(t117914) / num(add(z_52774, get(K_52689, NM(249), SITE(79867))))); }); Value q2_52776 = ({ const Value t117915[] = {Value(44.0), Value(i_52769), j_52772}; call(G.hash_29, undefined, t117915, uint32_t(3)); });
(void)({ Value t117920 = ({ const Value t117916[] = {add(get(self, NM(81), SITE(79868)), Value(X_52773)), z_52774}; call(PX_52698, undefined, t117916, uint32_t(2)); }); Value t117921 = ({ const Value t117917[] = {({ Value t117918 = add(get(here3_52697, NM(338), SITE(79869)), Value(0.15)); add(t117918, Value((0.2 * num(q2_52776)))); }), z_52774}; call(PY_52699, undefined, t117917, uint32_t(2)); }); double t117922 = ((5.0 + (10.0 * num(q2_52776))) * m3_52775); double t117923 = ((0.3 + (0.4 * num(({ const Value t117919[] = {Value(45.0), Value(i_52769), j_52772}; call(G.hash_29, undefined, t117919, uint32_t(3)); })))) * m3_52775); f1825(c2_52691, t117920, t117921, Value(t117922), Value(t117923), sand3_52754, Value((0.42 * num(get(here3_52697, NM(634), SITE(79870)))))); });
}
} }
}
}
(void)({ const Value t117924 = self; ({ const Value t117925[] = {K_52689, R3_52690}; invoke(t117924, NM(2731), SITE(79871), t117925, uint32_t(2)); }); });
(void)({ const Value t117926 = self; ({ const Value t117927[] = {K_52689, R3_52690}; invoke(t117926, NM(212), SITE(79872), t117927, uint32_t(2)); }); });
return undefined;
}
// look 48103
Value w8374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53013 = c[0]; 
double m3_53014 = ({ Value t118416 = get(K_53013, NM(154), SITE(80270)); (num(t118416) / num(add(Value(30.0), get(K_53013, NM(249), SITE(80271))))); }); Value X_53015 = ({ Value t118421 = get(K_53013, NM(81), SITE(80272)); add(t118421, Value((({ Value t118420 = ({ Value t118417 = get(get(K_53013, NM(204), SITE(80273)), NM(0), SITE(80274)); add(t118417, Value((num(get(get(K_53013, NM(204), SITE(80275)), NM(32), SITE(80276))) / 2.0))); }); (num(t118420) - num(({ const Value t118418 = K_53013; ({ const Value t118419[] = {get(K_53013, NM(81), SITE(80277)), Value(30.0)}; invoke(t118418, NM(260), SITE(80278), t118419, uint32_t(2)); }); }))); }) / m3_53014))); }); Value own8_53016 = ({ const Value t118422 = get(get(K_53013, NM(92), SITE(80279)), NM(141), SITE(80280)); truthy(t118422) ? t118422 : Value(0.0); }); double d_53017 = ((({ Value t118424 = get(self, NM(2733), SITE(80283)); equal(t118424, ({ 0.0; undefined; })); }) || !less(get(self, NM(2273), SITE(80284)), Value(0.002), 1)) ? 0.0 : (({ double t118423 = (num(X_53015) - num(get(self, NM(2733), SITE(80281)))); (t118423 / num(get(self, NM(2273), SITE(80282)))); }) - num(own8_53016)));
(void)({ const Value t118425 = X_53015; set(self, NM(2733), t118425, SITE(80285)); t118425; });
(void)({ const Value t118430 = ((std::fabs(d_53017) > 25.0) ? Value(0.0) : ({ Value t118429 = ({ const Value t118426 = get(self, NM(894), SITE(80286)); truthy(t118426) ? t118426 : Value(0.0); }); add(t118429, Value(({ double t118428 = (d_53017 - num(({ const Value t118427 = get(self, NM(894), SITE(80287)); truthy(t118427) ? t118427 : Value(0.0); }))); (t118428 * Jmin(1.0, (num(get(self, NM(2273), SITE(80288))) * 10.0))); }))); })); set(self, NM(894), t118430, SITE(80289)); t118430; });
return undefined;
}
// function 49727
Value w8488(const Call& c) { (void)c;   const Value f3_53880 = c.fn->held_()[0];  Value __53881 = c[0]; Value i_53882 = c[1]; 
return ({ const Value t119932[] = {add(i_53882, Value(1.0))}; call(f3_53880, undefined, t119932, uint32_t(1)); });
}
// p 54912
Value f8613(double u_54679, Value K_54666, Value i_54667, double d_54669) { 
return listed({({ const Value t122183 = K_54666; ({ const Value t122184[] = {f8611(u_54679, i_54667, d_54669), Value(f8610(u_54679))}; invoke(t122183, NM(260), SITE(82667), t122184, uint32_t(2)); }); }), ({ const Value t122185 = K_54666; ({ const Value t122186[] = {f8612(u_54679, K_54666, i_54667, d_54669), Value(f8610(u_54679))}; invoke(t122185, NM(261), SITE(82668), t122186, uint32_t(2)); }); })});
}
// lago 55047
Value w8626(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54741 = c[0]; Value X_54742 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t122315[] = {sd_54741, Value(1421.0), Value((num(X_54742) / 3400.0))}; call(G.noise_30, undefined, t122315, uint32_t(3)); })))));
}
// jags 55048
Value w8629(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54747 = c[0]; Value k_54748 = c[1]; Value X_54749 = c[2]; Value z_54750 = c[3]; 
return Value(({ double t122320 = (Jmax(0.0, num(({ const Value t122318[] = {sd_54747, add(Value(1664.0), k_54748), Value((num(X_54749) / (num(z_54750) * 0.055)))}; call(G.noise_30, undefined, t122318, uint32_t(3)); }))) * 1.5); (t122320 + (0.5 * num(({ const Value t122319[] = {sd_54747, add(Value(1666.0), k_54748), Value((num(X_54749) / (num(z_54750) * 0.02)))}; call(G.noise_30, undefined, t122319, uint32_t(3)); })))); }));
}
// function 55975
Value w8736(const Call& c) { (void)c;   const Value l_55200 = c.fn->held_()[0]; const Value c2_55201 = c.fn->held_()[1]; const Value T4_55197 = c.fn->held_()[2];  const Value t123167 = listOf(c[0]); Value x_55206 = element(t123167, 0.0); Value y_55207 = element(t123167, 1.0); Value e_55208 = c[1]; 
if (truthy(e_55208)) {
{
const Value t123168 = listOf(element(l_55200, (num(e_55208) - 1.0))); Value a2_55209 = element(t123168, 0.0); Value b_55210 = element(t123168, 1.0);
(void)({ const Value t123169 = c2_55201; ({ const Value t123170[] = {Value((num(add(a2_55209, x_55206)) / 2.0)), Value(({ double t123171 = (num(add(b_55210, y_55207)) / 2.0); (t123171 + (0.3 * num(get(T4_55197, NM(191), SITE(83288))))); })), x_55206, y_55207}; invoke(t123169, NM(322), SITE(83289), t123170, uint32_t(4)); }); });
}
} else {
(void)({ const Value t123172 = c2_55201; ({ const Value t123173[] = {x_55206, y_55207}; invoke(t123172, NM(139), SITE(83290), t123173, uint32_t(2)); }); });
}
return undefined;
}
// skirack 56124
Value w8751(const Call& c) { Globals& G = *now_; (void)c;     Value K_55293 = c[0]; Value q2_55294 = c[1]; Value T4_55295 = c[2]; 
if (!truthy(({ const Value t123380[] = {K_55293}; call(G.snowy3_1535, undefined, t123380, uint32_t(1)); }))) {
return undefined;
}
Value P14_55296 = f89(K_55293, T4_55295, undefined);
(void)({ const Value t123381 = P14_55296; ({ const Value t123382[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t123381, NM(205), SITE(83432), t123382, uint32_t(3)); }); });
{ double e_55297 = 0.0;
for (; (e_55297 < 11.0); (e_55297 = (e_55297 + 1.0))) {
(void)({ const Value t123384 = P14_55296; ({ const Value t123385[] = {listed({listed({listed({Value(((-2.7) + (e_55297 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_55297 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_55297 * 0.5))), Value(1.85)})})}), ({ Value t123386 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t123386, double(i32(e_55297) & i32(3.0))); }), Value(1.6)}; invoke(t123384, NM(205), SITE(83433), t123385, uint32_t(3)); }); });
} }
if (truthy(({ const Value t123387[] = {K_55293}; call(G.out3_1533, undefined, t123387, uint32_t(1)); }))) {
(void)({ const Value t123388[] = {K_55293, q2_55294, Value(4.0), made(SHAPE(1177), {Value((-1.0)), TX(611), Value(3.0), TX(6077)})}; call(G.one3_1536, undefined, t123388, uint32_t(4)); });
}
return undefined;
}
// function 57489
Value w8855(const Call& c) { (void)c;   const Value K_55773 = c.fn->held_()[0]; const Value i_55774 = c.fn->held_()[1]; Box* e_55790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_55776 = c.fn->held_()[3];   
return ({ const Value t124621 = K_55773; ({ const Value t124622[] = {TX(958), ({ Value t124625 = ({ Value t124623 = add(get(i_55774, NM(81), SITE(84126)), Value(24.0)); add(t124623, Value((num(e_55790->v) * 6.0))); }); add(t124625, Value((2.0 * std::sin(num(({ double t124624 = (num(get(K_55773, NM(94), SITE(84127))) * 0.05); add(Value(t124624), e_55790->v); })))))); }), Value((num(get(i_55774, NM(74), SITE(84128))) - 1.0)), made(SHAPE(1470), {Value((less(({ const Value t124626[] = {add(Value(70.0), e_55790->v)}; call(r_55776, undefined, t124626, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t124627 = (num(get(K_55773, NM(94), SITE(84129))) * 0.2); (t124627 + (num(e_55790->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t124628 = listed({TX(6640), TX(6641), TX(6642)}); element(t124628, e_55790->v); }), TX(553), ({ double t124629 = (num(get(K_55773, NM(94), SITE(84130))) * 1.3); add(Value(t124629), e_55790->v); })})}; invoke(t124621, NM(914), SITE(84131), t124622, uint32_t(4)); }); });
}
// coyote 57842
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value K_56022 = c[0]; Value q2_56023 = c[1]; Value T4_56024 = c[2]; 
Value howls_56025 = ({ const Value t125461[] = {K_56022, ({ const Value t125462 = T4_56024; ({ const Value t125463[] = {Value(5.0)}; invoke(t125462, NM(97), SITE(84703), t125463, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__1600, undefined, t125461, uint32_t(4)); });
(void)({ const Value t125464[] = {K_56022, howls_56025, Value(function(w8897, "", 0, {K_56022, q2_56023, T4_56024}, 2))}; call(G.shown_1601, undefined, t125464, uint32_t(3)); });
double span6_56026 = 70.0; double t_56027 = Jmod(num(({ double t125467 = (num(get(K_56022, NM(94), SITE(84704))) * 0.055); add(Value(t125467), ({ const Value t125465 = T4_56024; ({ const Value t125466[] = {Value(1.0)}; invoke(t125465, NM(97), SITE(84705), t125466, uint32_t(1)); }); })); })), 1.0); double go4_56028 = ((t_56027 < 0.4) ? ((t_56027 / 0.4) * 0.5) : ((t_56027 < 0.55) ? 0.5 : (0.5 + (((t_56027 - 0.55) / 0.45) * 0.5)))); bool on13_56029 = ((t_56027 < 0.4) || (t_56027 > 0.55)); double dir_56030 = (less(({ const Value t125468 = T4_56024; ({ const Value t125469[] = {Value(2.0)}; invoke(t125468, NM(97), SITE(84706), t125469, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_56031 = add(get(q2_56023, NM(81), SITE(84707)), Value(((dir_56030 * (go4_56028 - 0.5)) * span6_56026)));
(void)({ const Value t125470[] = {K_56022, Value((1.0 - num(howls_56025))), Value(function(w8898, "", 0, {K_56022, X_56031, q2_56023, Value(dir_56030), Value(on13_56029), Value(go4_56028), Value(span6_56026)}, 2))}; call(G.shown_1601, undefined, t125470, uint32_t(3)); });
return undefined;
}
// function 60459
Value w9111(const Call& c) { (void)c;   const Value c2_56958 = c.fn->held_()[0]; const Value P14_56957 = c.fn->held_()[1];  Value p_56964 = c[0]; 
return ({ const Value t127369 = c2_56958; ({ const Value t127370[] = {({ const Value t127371 = P14_56957; ({ const Value t127372[] = {element(p_56964, 0.0)}; invoke(t127371, NM(76), SITE(85842), t127372, uint32_t(1)); }); }), ({ const Value t127373 = P14_56957; ({ const Value t127374[] = {element(p_56964, 1.0)}; invoke(t127373, NM(198), SITE(85843), t127374, uint32_t(1)); }); })}; invoke(t127369, NM(138), SITE(85844), t127370, uint32_t(2)); }); });
}
// slotgate 60495
Value w9115(const Call& c) { Globals& G = *now_; (void)c;     Value K_56989 = c[0]; Value i_56990 = c[1]; Value T4_56991 = c[2]; 
Value P14_56992 = ({ const Value t127407[] = {K_56989, T4_56991, made(SHAPE(171), {Value((less(({ const Value t127408 = T4_56991; ({ const Value t127409[] = {Value(1.0)}; invoke(t127408, NM(97), SITE(85857), t127409, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127407, uint32_t(3)); }); Value s2_56993 = get(i_56990, NM(72), SITE(85858)); Value top2_56994 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_56995 = 0.0;
for (; (e_56995 <= 26.0); (e_56995 = (e_56995 + 1.0))) {
{
double u_56996 = (e_56995 / 26.0);
(void)({ const Value t127411 = top2_56994; ({ const Value t127412[] = {listed({Value(((-62.0) + (124.0 * u_56996))), Value(({ double t127419 = ({ double t127417 = ({ double t127415 = ({ double t127413 = (11.0 + (3.0 * std::sin(num(add(Value((u_56996 * 7.0)), s2_56993))))); (t127413 + (2.4 * std::sin(((u_56996 * 17.0) + (num(s2_56993) * 2.0))))); }); (t127415 * num(({ const Value t127414[] = {Value(u_56996), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t127414, uint32_t(3)); }))); }); (t127417 * (1.0 - num(({ const Value t127416[] = {Value(u_56996), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t127416, uint32_t(3)); })))); }); (t127419 + (1.1 * num(({ const Value t127418[] = {s2_56993, Value(e_56995)}; call(G.hash_29, undefined, t127418, uint32_t(2)); })))); }))})}; invoke(t127411, NM(5), SITE(85859), t127412, uint32_t(1)); }); });
}
} }
(void)({ const Value t127420 = top2_56994; ({ const Value t127421[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t127420, NM(5), SITE(85860), t127421, uint32_t(1)); }); });
(void)({ const Value t127422[] = {K_56989, P14_56992, top2_56994, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_1729, undefined, t127422, uint32_t(6)); });
(void)({ const Value t127423 = get(K_56989, NM(99), SITE(85861)); invoke(t127423, NM(54), SITE(85862), nullptr, uint32_t(0)); });
(void)({ const Value t127424 = P14_56992; ({ const Value t127425[] = {({ const Value t127426 = top2_56994; ({ const Value t127427[] = {Value(function(w9116, "", 1, {}, 2))}; invoke(t127426, NM(41), SITE(85863), t127427, uint32_t(1)); }); })}; invoke(t127424, NM(202), SITE(85864), t127425, uint32_t(1)); }); });
(void)({ const Value t127428 = get(K_56989, NM(99), SITE(85865)); invoke(t127428, NM(254), SITE(85866), nullptr, uint32_t(0)); });
(void)({ const Value t127429 = P14_56992; ({ const Value t127430[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t127429, NM(203), SITE(85867), t127430, uint32_t(3)); }); });
(void)({ const Value t127431 = P14_56992; ({ const Value t127432[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t127433 = K_56989; ({ const Value t127434[] = {({ const Value t127435 = get(K_56989, NM(190), SITE(85868)); ({ const Value t127436[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t127435, NM(229), SITE(85869), t127436, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_56989, NM(190), SITE(85870)), NM(223), SITE(85871))))))}; invoke(t127433, NM(188), SITE(85872), t127434, uint32_t(2)); }); }), Value(false)}; invoke(t127431, NM(203), SITE(85873), t127432, uint32_t(3)); }); });
(void)({ const Value t127437 = get(K_56989, NM(99), SITE(85874)); invoke(t127437, NM(61), SITE(85875), nullptr, uint32_t(0)); });
(void)({ const Value t127438[] = {K_56989, i_56990, Value((num(get(i_56990, NM(74), SITE(85876))) - 1.0)), listed({listed({Value((-17.0)), TX(1267), TX(6730)}), listed({Value((-24.0)), TX(1267), TX(6730)}), listed({Value(16.0), TX(6048), TX(6972)})})}; call(G.cars2_1724, undefined, t127438, uint32_t(4)); });
(void)({ const Value t127439[] = {K_56989, i_56990, Value((num(get(i_56990, NM(74), SITE(85877))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(198), {TX(607), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1491), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(175), {Value(1.0), TX(60)})}), listed({Value(2.6), made(SHAPE(1490), {TX(940), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(171), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1492), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_1723, undefined, t127439, uint32_t(4)); });
(void)({ const Value t127440 = P14_56992; ({ const Value t127441[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t127440, NM(204), SITE(85878), t127441, uint32_t(5)); }); });
(void)({ const Value t127442 = P14_56992; ({ const Value t127443[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t127442, NM(204), SITE(85879), t127443, uint32_t(5)); }); });
(void)({ const Value t127444 = P14_56992; ({ const Value t127445[] = {TX(6973), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t127444, NM(60), SITE(85880), t127445, uint32_t(4)); }); });
return undefined;
}
// function 61026
Value w9159(const Call& c) { (void)c;   const Value a2_57278 = c.fn->held_()[0];  Value e_57279 = c[0]; 
return listed({listed({Value((num(a2_57278) - (0.6 * std::cos((num(e_57279) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_57279) * 1.047)))))}), listed({add(a2_57278, Value((0.6 * std::cos((num(e_57279) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_57279) * 1.047)))))})});
}
// bale 61493
Value f9202(double a2_57577, double b_57578, double w_57579, double H5_57580, Value P14_57574) { 
(void)({ const Value t129174 = P14_57574; ({ const Value t129175[] = {Value(a2_57577), Value(b_57578), Value(w_57579), Value(H5_57580), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t129174, NM(204), SITE(86931), t129175, uint32_t(5)); }); });
Value l_57581 = Value(array());
{ double y_57582 = (b_57578 + 1.2);
for (; (y_57582 < (b_57578 + H5_57580)); (void)(y_57582 = (y_57582 + 1.2))) {
(void)({ const Value t129177 = l_57581; ({ const Value t129178[] = {listed({listed({Value(a2_57577), Value(y_57582)}), listed({Value((a2_57577 + w_57579)), Value(y_57582)})})}; invoke(t129177, NM(5), SITE(86932), t129178, uint32_t(1)); }); });
} }
{ double x_57583 = (a2_57577 + 2.4);
for (; (x_57583 < (a2_57577 + w_57579)); (void)(x_57583 = (x_57583 + 2.4))) {
(void)({ const Value t129180 = l_57581; ({ const Value t129181[] = {listed({listed({Value(x_57583), Value(b_57578)}), listed({Value(x_57583), Value((b_57578 + H5_57580))})})}; invoke(t129180, NM(5), SITE(86933), t129181, uint32_t(1)); }); });
} }
(void)({ const Value t129182 = P14_57574; ({ const Value t129183[] = {l_57581, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t129182, NM(205), SITE(86934), t129183, uint32_t(3)); }); });
return undefined;
}
// function 61506
Value w9204(const Call& c) { (void)c;   const Value K_57571 = c.fn->held_()[0]; const Value i_57572 = c.fn->held_()[1];  Value X_57586 = c[0]; 
return ({ const Value t129184 = get(K_57571, NM(62), SITE(86935)); ({ const Value t129185[] = {X_57586, Value((num(get(i_57572, NM(74), SITE(86936))) - 1.0))}; invoke(t129184, NM(6), SITE(86937), t129185, uint32_t(2)); }); });
}
// grainbins 61532
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value K_57597 = c[0]; Value i_57598 = c[1]; Value T4_57599 = c[2]; 
Value P14_57600 = ({ const Value t129236[] = {K_57597, T4_57599, made(SHAPE(171), {Value((less(({ const Value t129237 = T4_57599; ({ const Value t129238[] = {Value(1.0)}; invoke(t129237, NM(97), SITE(86966), t129238, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129236, uint32_t(3)); }); Value q2_57601 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_57602 = 0.0;
for (; (e_57602 < 4.0); (e_57602 = (e_57602 + 1.0))) {
{
double a2_57603 = ((-20.0) + (e_57602 * 8.6)); double w_57604 = 7.6; Value h4_57605 = ({ Value t129240 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t129240, e_57602); });
(void)({ const Value t129241 = P14_57600; ({ const Value t129242[] = {Value(a2_57603), Value((-0.5)), Value(w_57604), h4_57605, q2_57601}; invoke(t129241, NM(215), SITE(86967), t129242, uint32_t(5)); }); });
(void)({ const Value t129243 = P14_57600; ({ const Value t129244[] = {({ const Value t129245 = global(NM(126), SITE(86968)); ({ const Value t129246[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w9208, "", 2, {Value(a2_57603), h4_57605, Value(w_57604)}, 2))}; invoke(t129245, NM(127), SITE(86969), t129246, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t129243, NM(205), SITE(86970), t129244, uint32_t(3)); }); });
(void)({ const Value t129247 = P14_57600; ({ const Value t129248[] = {listed({listed({Value((a2_57603 - 0.2)), Value((num(h4_57605) - 0.5))}), listed({Value((a2_57603 + (w_57604 * 0.42))), add(h4_57605, Value(2.6))}), listed({Value((a2_57603 + (w_57604 * 0.58))), add(h4_57605, Value(2.6))}), listed({Value(((a2_57603 + w_57604) + 0.2)), Value((num(h4_57605) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t129247, NM(203), SITE(86971), t129248, uint32_t(2)); }); });
}
} }
(void)({ const Value t129249 = P14_57600; ({ const Value t129250[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t129249, NM(204), SITE(86972), t129250, uint32_t(5)); }); });
(void)({ const Value t129251 = P14_57600; ({ const Value t129252[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t129251, NM(205), SITE(86973), t129252, uint32_t(3)); }); });
(void)({ const Value t129253 = P14_57600; ({ const Value t129254[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t129253, NM(217), SITE(86974), t129254, uint32_t(4)); }); });
(void)({ const Value t129255 = P14_57600; ({ const Value t129256[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t129255, NM(204), SITE(86975), t129256, uint32_t(5)); }); });
(void)({ const Value t129257 = P14_57600; ({ const Value t129258[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t129259 = P14_57600; ({ const Value t129260[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t129259, NM(209), SITE(86976), t129260, uint32_t(1)); }); })}; invoke(t129257, NM(203), SITE(86977), t129258, uint32_t(2)); }); });
(void)({ const Value t129261 = K_57597; ({ const Value t129262[] = {made(SHAPE(1135), {TX(6656), Value((num(get(i_57598, NM(81), SITE(86978))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1739), Value(0.0), Value(1.0)}), Value((num(get(i_57598, NM(74), SITE(86979))) - 1.0)), Value(function(w9209, "", 1, {K_57597, i_57598}, 2))}; invoke(t129261, NM(1442), SITE(86980), t129262, uint32_t(3)); }); });
return undefined;
}
// stargazers 61817
Value w9249(const Call& c) { Globals& G = *now_; (void)c;     Value K_57812 = c[0]; Value q2_57813 = c[1]; Value T4_57814 = c[2]; 
Value P14_57815 = f89(K_57812, T4_57814, undefined);
if ((less(get(get(K_57812, NM(91), SITE(87331)), NM(69), SITE(87332)), Value(0.1), 1) || less(get(get(K_57812, NM(190), SITE(87333)), NM(321), SITE(87334)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t129731(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t129731.next();) { const Value t129732 = listOf(t129731.now()); Value a2_57816 = element(t129732, 0.0); Value d_57817 = element(t129732, 1.0);
{
(void)({ const Value t129733 = P14_57815; ({ const Value t129734[] = {listed({listed({listed({Value((num(a2_57816) - 0.5)), Value(0.0)}), listed({a2_57816, Value(1.1)}), listed({add(a2_57816, Value(0.5)), Value(0.0)})}), listed({listed({a2_57816, Value(1.1)}), listed({a2_57816, Value(0.1)})})}), get(P14_57815, NM(196), SITE(87335)), Value(1.0)}; invoke(t129733, NM(205), SITE(87336), t129734, uint32_t(3)); }); });
(void)({ const Value t129735 = P14_57815; ({ const Value t129736[] = {Value((num(a2_57816) - (0.5 * num(d_57817)))), Value(0.95), add(a2_57816, Value((0.7 * num(d_57817)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t129735, NM(206), SITE(87337), t129736, uint32_t(6)); }); });
(void)({ const Value t129737[] = {K_57812, q2_57813, Value((num(a2_57816) - (1.1 * num(d_57817)))), made(SHAPE(1505), {d_57817, TX(608), Value(3.0)}), Value((less(a2_57816, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_1743, undefined, t129737, uint32_t(5)); });
}
}
(void)({ const Value t129738 = P14_57815; ({ const Value t129739[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t129738, NM(217), SITE(87338), t129739, uint32_t(5)); }); });
(void)({ const Value t129740[] = {K_57812, q2_57813, Value(0.4), made(SHAPE(1490), {TX(847), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_1743, undefined, t129740, uint32_t(5)); });
(void)({ const Value t129741[] = {K_57812, q2_57813, Value(7.6), TX(1915), Value(4.8), ({ Value t129742 = G.PAINT2_1747; element(t129742, Jmod(std::fabs(num(get(q2_57813, NM(78), SITE(87339)))), 7.0)); }), Value((-1.0))}; call(G.lying_1748, undefined, t129741, uint32_t(7)); });
return undefined;
}
// bouldering 61855
Value w9252(const Call& c) { Globals& G = *now_; (void)c;     Value K_57838 = c[0]; Value q2_57839 = c[1]; Value T4_57840 = c[2]; 
Value P14_57841 = f89(K_57838, T4_57840, undefined);
(void)({ const Value t129810[] = {P14_57841, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_57839, NM(78), SITE(87384))}; call(G.rockOf_1754, undefined, t129810, uint32_t(6)); });
(void)({ const Value t129811 = P14_57841; ({ const Value t129812[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t129811, NM(204), SITE(87385), t129812, uint32_t(5)); }); });
double u_57842 = (0.5 - (0.5 * std::cos(num(({ double t129813 = (num(get(K_57838, NM(94), SITE(87386))) * 0.25); add(Value(t129813), get(q2_57839, NM(78), SITE(87387))); }))))); double b_57843 = (0.4 + (2.0 * u_57842));
(void)({ const Value t129814[] = {K_57838, get(q2_57839, NM(74), SITE(87388)), ({ const Value t129815 = P14_57841; ({ const Value t129816[] = {Value(((-2.9) + (0.1 * std::fabs((b_57843 - 1.2)))))}; invoke(t129815, NM(76), SITE(87389), t129816, uint32_t(1)); }); }), ({ const Value t129817 = P14_57841; ({ const Value t129818[] = {Value((b_57843 - 0.2))}; invoke(t129817, NM(198), SITE(87390), t129818, uint32_t(1)); }); }), Value(((num(get(q2_57839, NM(78), SITE(87391))) * 3.0) + 7.0)), made(SHAPE(1506), {Value(1.0), TX(7016), TX(7017), made(SHAPE(1240), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_57838, NM(94), SITE(87392))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_1744, undefined, t129814, uint32_t(6)); });
(void)({ const Value t129819[] = {K_57838, q2_57839, Value((-4.6)), made(SHAPE(2), {TX(940), Value(1.0)})}; call(G.one4_1743, undefined, t129819, uint32_t(4)); });
(void)({ const Value t129820[] = {K_57838, q2_57839, Value(3.8), made(SHAPE(2), {TX(847), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t129820, uint32_t(5)); });
return undefined;
}
// function 63394
Value w9415(const Call& c) { (void)c;     Value __58808 = c[0]; Value j_58809 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_58809) * 0.52))}), listed({Value(5.0), Value((num(j_58809) * 0.52))})});
}
// window2 64433
Value w9516(const Call& c) { Globals& G = *now_; (void)c;     Value K_59210 = c[0]; Value P14_59211 = c[1]; Value x_59212 = c[2]; Value y_59213 = c[3]; Value w_59214 = c[4]; Value h4_59215 = c[5]; Value col_59216 = c[6]; Value s2_59217 = c[7]; Value lit6_59218 = c[8]; Value line8_59219 = c[9]; 
(void)({ const Value t132942 = P14_59211; ({ const Value t132943[] = {x_59212, y_59213, w_59214, h4_59215, col_59216, line8_59219}; invoke(t132942, NM(204), SITE(89179), t132943, uint32_t(6)); }); });
double a2_59220 = (less(lit6_59218, Value(0.0), 1) ? (num(lit6_59218) * num(({ const Value t132944 = get(K_59210, NM(190), SITE(89180)); ({ const Value t132945[] = {({ const Value t132946[] = {s2_59217, Value(773.0)}; call(G.hash_29, undefined, t132946, uint32_t(2)); }), ({ const Value t132947[] = {s2_59217, Value(774.0)}; call(G.hash_29, undefined, t132947, uint32_t(2)); })}; invoke(t132944, NM(231), SITE(89181), t132945, uint32_t(2)); }); }))) : 0.0);
if ((a2_59220 > 0.01)) {
(void)({ const Value t132948 = P14_59211; ({ const Value t132949[] = {x_59212, y_59213, w_59214, h4_59215, ({ const Value t132950 = K_59210; ({ const Value t132951[] = {G.WARM9_1825, Value((0.92 * a2_59220))}; invoke(t132950, NM(188), SITE(89182), t132951, uint32_t(2)); }); }), Value(false)}; invoke(t132948, NM(204), SITE(89183), t132949, uint32_t(6)); }); });
}
return undefined;
}
// panes3 64594
Value w9523(const Call& c) { (void)c;     Value a2_59245 = c[0]; Value b_59246 = c[1]; Value n3_59247 = c[2]; Value y02_59248 = c[3]; Value y12_59249 = c[4]; Value t132994 = c[5]; if (t132994.undef()) t132994 = Value(0.08); Value gap3_59250 = t132994; 
Value t_59251 = TX(26);
double w_59252 = (({ double t132995 = (num(b_59246) - num(a2_59245)); (t132995 - (num(gap3_59250) * (num(n3_59247) - 1.0))); }) / num(n3_59247));
{ double i_59253 = 0.0;
for (; less(Value(i_59253), n3_59247, 0); (i_59253 = (i_59253 + 1.0))) {
{
Value x_59254 = add(a2_59245, Value(({ double t132997 = i_59253; (t132997 * num(add(Value(w_59252), gap3_59250))); })));
(void)(t_59251 = ({ Value t133002 = t_59251; add(t133002, glue({TX(2295), ({ const Value t132998 = x_59254; ({ const Value t132999[] = {Value(2.0)}; invoke(t132998, NM(145), SITE(89206), t132999, uint32_t(1)); }); }), TX(183), y02_59248, TX(2390), y12_59249, TX(1748), ({ const Value t133000 = add(x_59254, Value(w_59252)); ({ const Value t133001[] = {Value(2.0)}; invoke(t133000, NM(145), SITE(89207), t133001, uint32_t(1)); }); }), TX(2390), y02_59248, TX(3404)})); }));
}
} }
return t_59251;
}
// donkeycart 64982
Value w9596(const Call& c) { Globals& G = *now_; (void)c;     Value K_59575 = c[0]; Value q2_59576 = c[1]; Value T4_59577 = c[2]; 
double v_59578 = 1.5; double far6_59579 = 110.0; double u_59580 = Jmod(num(({ double t133612 = ((num(get(K_59575, NM(94), SITE(89569))) * v_59578) / far6_59579); add(Value(t133612), ({ const Value t133610 = T4_59577; ({ const Value t133611[] = {Value(1.0)}; invoke(t133610, NM(97), SITE(89570), t133611, uint32_t(1)); }); })); })), 2.0); double dir_59581 = ((u_59580 < 1.0) ? 1.0 : (-1.0)); double a2_59582 = (((u_59580 < 1.0) ? u_59580 : (2.0 - u_59580)) * far6_59579); double X_59583 = (num(add(get(q2_59576, NM(81), SITE(89571)), Value(a2_59582))) - (far6_59579 / 2.0)); Value P14_59584 = ({ const Value t133613[] = {K_59575, Value(X_59583), get(q2_59576, NM(74), SITE(89572)), get(T4_59577, NM(196), SITE(89573)), Value(dir_59581)}; call(G.spot_1830, undefined, t133613, uint32_t(5)); }); Value wood4_59585 = ({ const Value t133614 = T4_59577; ({ const Value t133615[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t133614, NM(134), SITE(89574), t133615, uint32_t(1)); }); });
(void)({ const Value t133616 = T4_59577; ({ const Value t133617[] = {({ const Value t133618 = P14_59584; ({ const Value t133619[] = {Value(0.0)}; invoke(t133618, NM(76), SITE(89575), t133619, uint32_t(1)); }); }), ({ const Value t133620 = P14_59584; ({ const Value t133621[] = {Value(0.0)}; invoke(t133620, NM(198), SITE(89576), t133621, uint32_t(1)); }); }), Value(1.6)}; invoke(t133616, NM(281), SITE(89577), t133617, uint32_t(3)); }); });
(void)({ const Value t133622 = K_59575; ({ const Value t133623[] = {TX(7193), Value((X_59583 + (dir_59581 * 2.7))), add(get(q2_59576, NM(74), SITE(89578)), Value(0.5)), made(SHAPE(1589), {Value(dir_59581), Value((a2_59582 + 0.6)), Value((num(get(K_59575, NM(94), SITE(89579))) * 2.0))})}; invoke(t133622, NM(914), SITE(89580), t133623, uint32_t(4)); }); });
(void)({ const Value t133624 = P14_59584; ({ const Value t133625[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_59585, Value(Jmax(1.4, (0.08 * num(get(P14_59584, NM(191), SITE(89581))))))}; invoke(t133624, NM(205), SITE(89582), t133625, uint32_t(3)); }); });
(void)({ const Value t133626 = P14_59584; ({ const Value t133627[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_59585}; invoke(t133626, NM(203), SITE(89583), t133627, uint32_t(2)); }); });
(void)({ const Value t133628 = P14_59584; ({ const Value t133629[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t133630 = K_59575; ({ const Value t133631[] = {G.BLACK8_1826, Value(0.25)}; invoke(t133630, NM(188), SITE(89584), t133631, uint32_t(2)); }); }), Value(0.7)}; invoke(t133628, NM(205), SITE(89585), t133629, uint32_t(3)); }); });
if (less(({ const Value t133632 = T4_59577; ({ const Value t133633[] = {Value(2.0)}; invoke(t133632, NM(97), SITE(89586), t133633, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_59587 = 0.0;
for (; (e_59587 < 3.0); (e_59587 = (e_59587 + 1.0))) {
(void)({ const Value t133635 = P14_59584; ({ const Value t133636[] = {listed({listed({Value(((-1.4) + (e_59587 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_59587 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_59587 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_59587 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_59587 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_59587 * 0.5))), Value(1.12)})}), ({ const Value t133637 = T4_59577; ({ const Value t133638[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t133637, NM(134), SITE(89587), t133638, uint32_t(1)); }); })}; invoke(t133635, NM(203), SITE(89588), t133636, uint32_t(2)); }); });
} }
} else {
{ double e_59588 = 0.0;
for (; (e_59588 < 5.0); (e_59588 = (e_59588 + 1.0))) {
(void)({ const Value t133640 = P14_59584; ({ const Value t133641[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_59588 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_59588 * 0.08)))})})}), ({ const Value t133642 = T4_59577; ({ const Value t133643[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t133642, NM(134), SITE(89589), t133643, uint32_t(1)); }); }), Value(1.6)}; invoke(t133640, NM(205), SITE(89590), t133641, uint32_t(3)); }); });
} }
}
Value S37_59586 = ({ const Value t133644[] = {K_59575, Value((X_59583 + (dir_59581 * 0.7))), get(q2_59576, NM(74), SITE(89591)), get(T4_59577, NM(196), SITE(89592)), Value(dir_59581), ({ const Value t133645 = P14_59584; ({ const Value t133646[] = {Value(0.72)}; invoke(t133645, NM(198), SITE(89593), t133646, uint32_t(1)); }); })}; call(G.spot_1830, undefined, t133644, uint32_t(6)); });
(void)({ const Value t133647 = K_59575; ({ const Value t133648[] = {get(K_59575, NM(99), SITE(89594)), ({ const Value t133649 = S37_59586; ({ const Value t133650[] = {Value(0.0)}; invoke(t133649, NM(76), SITE(89595), t133650, uint32_t(1)); }); }), ({ const Value t133651 = S37_59586; ({ const Value t133652[] = {Value(0.0)}; invoke(t133651, NM(198), SITE(89596), t133652, uint32_t(1)); }); }), get(S37_59586, NM(191), SITE(89597)), ({ Obj* t133653 = object(5); copyInto(t133653, ({ const Value t133654 = K_59575; ({ const Value t133655[] = {get(q2_59576, NM(78), SITE(89598))}; invoke(t133654, NM(323), SITE(89599), t133655, uint32_t(1)); }); })); t133653->put(NM(85), Value(dir_59581)); t133653->put(NM(195), get(T4_59577, NM(196), SITE(89600))); t133653->put(NM(94), get(K_59575, NM(94), SITE(89601))); t133653->put(NM(84), TX(847)); Value{t133653}; })}; invoke(t133647, NM(1452), SITE(89602), t133648, uint32_t(5)); }); });
(void)({ const Value t133656 = P14_59584; ({ const Value t133657[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t133658 = T4_59577; ({ const Value t133659[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t133658, NM(134), SITE(89603), t133659, uint32_t(1)); }); }), Value(true)}; invoke(t133656, NM(207), SITE(89604), t133657, uint32_t(5)); }); });
(void)({ const Value t133660 = P14_59584; ({ const Value t133661[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t133662 = T4_59577; ({ const Value t133663[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t133662, NM(134), SITE(89605), t133663, uint32_t(1)); }); })}; invoke(t133660, NM(207), SITE(89606), t133661, uint32_t(4)); }); });
(void)({ const Value t133664 = K_59575; ({ const Value t133665[] = {TX(7193), Value((X_59583 + (dir_59581 * 2.6))), Value((num(get(q2_59576, NM(74), SITE(89607))) - 0.5)), made(SHAPE(1590), {Value(dir_59581), Value(a2_59582), Value((num(get(K_59575, NM(94), SITE(89608))) * 2.2)), made(SHAPE(1091), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t133664, NM(914), SITE(89609), t133665, uint32_t(4)); }); });
if (less(({ const Value t133666 = T4_59577; ({ const Value t133667[] = {Value(3.0)}; invoke(t133666, NM(97), SITE(89610), t133667, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133668 = K_59575; ({ const Value t133669[] = {TX(495), Value((X_59583 - (dir_59581 * 3.0))), get(q2_59576, NM(74), SITE(89611)), made(SHAPE(383), {Value(dir_59581), Value((a2_59582 / 0.3)), TX(7194), Value((num(get(K_59575, NM(94), SITE(89612))) * 5.0))})}; invoke(t133668, NM(914), SITE(89613), t133669, uint32_t(4)); }); });
}
return undefined;
}
// church 65643
Value w9679(const Call& c) { Globals& G = *now_; (void)c;     Value K_60017 = c[0]; Value i_60018 = c[1]; Value T4_60019 = c[2]; 
if (!truthy(({ const Value t135029[] = {K_60017, i_60018, Value((-18.0)), Value(18.0)}; call(G.wide2_1857, undefined, t135029, uint32_t(4)); }))) {
return undefined;
}
Value w_60020 = ({ const Value t135030 = T4_60019; ({ const Value t135031[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t135030, NM(197), SITE(90509), t135031, uint32_t(1)); }); }); Value roof4_60021 = ({ const Value t135032 = T4_60019; ({ const Value t135033[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t135032, NM(197), SITE(90510), t135033, uint32_t(1)); }); }); Value P14_60022 = ({ const Value t135034[] = {K_60017, i_60018, T4_60019}; call(G.at5_1856, undefined, t135034, uint32_t(3)); }); Value lit6_60023 = ({ const Value t135035[] = {K_60017, get(i_60018, NM(72), SITE(90511))}; call(G.inside4_1855, undefined, t135035, uint32_t(2)); });
(void)({ const Value t135036 = P14_60022; ({ const Value t135037[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_60020}; invoke(t135036, NM(204), SITE(90512), t135037, uint32_t(5)); }); });
(void)({ const Value t135038 = P14_60022; ({ const Value t135039[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof4_60021}; invoke(t135038, NM(203), SITE(90513), t135039, uint32_t(2)); }); });
for (Walk t135040(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t135040.next();) { Value x_60024 = t135040.now();
(void)({ const Value t135041 = P14_60022; ({ const Value t135042[] = {listed({listed({x_60024, Value(1.3)}), listed({x_60024, Value(3.0)}), listed({add(x_60024, Value(0.5)), Value(3.7)}), listed({add(x_60024, Value(1.0)), Value(3.0)}), listed({add(x_60024, Value(1.0)), Value(1.3)})}), ({ const Value t135043 = T4_60019; ({ const Value t135044[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t135043, NM(197), SITE(90514), t135044, uint32_t(1)); }); })}; invoke(t135041, NM(203), SITE(90515), t135042, uint32_t(2)); }); });
if (less(lit6_60023, Value(0.02), 1)) { (void)({ const Value t135045 = P14_60022; ({ const Value t135046[] = {listed({listed({x_60024, Value(1.3)}), listed({x_60024, Value(3.0)}), listed({add(x_60024, Value(0.5)), Value(3.7)}), listed({add(x_60024, Value(1.0)), Value(3.0)}), listed({add(x_60024, Value(1.0)), Value(1.3)})}), ({ const Value t135047 = K_60017; ({ const Value t135048[] = {G.WARM9_1825, Value((0.8 * num(lit6_60023)))}; invoke(t135047, NM(188), SITE(90516), t135048, uint32_t(2)); }); }), Value(false)}; invoke(t135045, NM(203), SITE(90517), t135046, uint32_t(3)); }); });
 }
}
(void)({ const Value t135049 = P14_60022; ({ const Value t135050[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_60020}; invoke(t135049, NM(204), SITE(90518), t135050, uint32_t(5)); }); });
(void)({ const Value t135051 = P14_60022; ({ const Value t135052[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof4_60021}; invoke(t135051, NM(203), SITE(90519), t135052, uint32_t(2)); }); });
(void)({ const Value t135053 = P14_60022; ({ const Value t135054[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T4_60019, NM(195), SITE(90520)), Value(1.0)}; invoke(t135053, NM(205), SITE(90521), t135054, uint32_t(3)); }); });
(void)({ const Value t135055 = P14_60022; ({ const Value t135056[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t135057 = T4_60019; ({ const Value t135058[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t135057, NM(197), SITE(90522), t135058, uint32_t(1)); }); })}; invoke(t135055, NM(204), SITE(90523), t135056, uint32_t(5)); }); });
(void)({ const Value t135059 = P14_60022; ({ const Value t135060[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t135061 = T4_60019; ({ const Value t135062[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t135061, NM(197), SITE(90524), t135062, uint32_t(1)); }); })}; invoke(t135059, NM(203), SITE(90525), t135060, uint32_t(2)); }); });
(void)({ double t135063 = (num(get(i_60018, NM(81), SITE(90526))) - 12.0); Value t135064 = add(get(i_60018, NM(74), SITE(90527)), Value(2.0)); Value t135065 = get(i_60018, NM(72), SITE(90528)); f2458(K_60017, TX(7224), Value(t135063), t135064, Value(14.0), t135065, get(T4_60019, NM(197), SITE(90529)), undefined, undefined); });
(void)({ const Value t135066[] = {K_60017, ({ const Value t135067[] = {K_60017, get(i_60018, NM(72), SITE(90530)), Value(0.8)}; call(G.day10_1819, undefined, t135067, uint32_t(3)); }), Value(function(w9680, "", 0, {K_60017, i_60018}, 2))}; call(G.show_1821, undefined, t135066, uint32_t(3)); });
return undefined;
}
// look2 66436
Value w9719(const Call& c) { Globals& G = *now_; (void)c;     Value i_60304 = c[0]; 
return ({ Value t135960 = G.LOOKS_1870; element(t135960, Jmod(num(({ const Value t135959 = get(i_60304, NM(72), SITE(91155)); truthy(t135959) ? t135959 : Value(0.0); })), 3.0)); });
}
// buddha 68428
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K_61132 = c[0]; Value i_61133 = c[1]; Value T4_61134 = c[2]; 
const Value t138067 = T4_61134; needObject(t138067); Value r_61135 = get(t138067, NM(97), SITE(92417)); double m3_61136 = (num(get(T4_61134, NM(191), SITE(92418))) * 1.5); Value P14_61137 = ({ const Value t138068[] = {K_61132, get(T4_61134, NM(76), SITE(92419)), add(get(T4_61134, NM(33), SITE(92420)), Value(2.0)), Value(m3_61136), get(T4_61134, NM(195), SITE(92421))}; call(G.pen4_1916, undefined, t138068, uint32_t(5)); }); Value q2_61138 = ({ const Value t138069 = T4_61134; ({ const Value t138070[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t138069, NM(197), SITE(92422), t138070, uint32_t(1)); }); }); const Value t138071 = K_61132; needObject(t138071); Value c2_61139 = get(t138071, NM(99), SITE(92423));
(void)({ const double t138072 = 0.9; set(c2_61139, NM(135), Value(t138072), SITE(92424)); t138072; });
(void)({ const Value t138073 = P14_61137; ({ const Value t138074[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t138075 = T4_61134; ({ const Value t138076[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t138075, NM(197), SITE(92425), t138076, uint32_t(1)); }); })}; invoke(t138073, NM(204), SITE(92426), t138074, uint32_t(5)); }); });
(void)({ const Value t138077 = P14_61137; ({ const Value t138078[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_61138}; invoke(t138077, NM(456), SITE(92427), t138078, uint32_t(2)); }); });
{
Value curls_61140 = ({ const Value t138079 = T4_61134; ({ const Value t138080[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t138079, NM(197), SITE(92428), t138080, uint32_t(1)); }); }); Value dk_61141 = ({ const Value t138081 = K_61132; ({ const Value t138082[] = {G.BLACK10_1908, Value(0.34)}; invoke(t138081, NM(188), SITE(92429), t138082, uint32_t(2)); }); });
(void)({ const Value t138083 = P14_61137; ({ const Value t138084[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_61140}; invoke(t138083, NM(456), SITE(92430), t138084, uint32_t(2)); }); });
for (Walk t138085(listed({Value((-1.0)), Value(1.0)})); t138085.next();) { Value d_61142 = t138085.now();
{
(void)({ const Value t138086 = P14_61137; ({ const Value t138087[] = {listed({listed({Value((num(d_61142) * 2.6)), Value(23.9)}), listed({Value((num(d_61142) * 3.2)), Value(23.4), Value((num(d_61142) * 2.95)), Value(21.2)}), listed({Value((num(d_61142) * 2.6)), Value(20.6), Value((num(d_61142) * 2.45)), Value(21.6)})}), q2_61138}; invoke(t138086, NM(456), SITE(92431), t138087, uint32_t(2)); }); });
if ((m3_61136 > 1.2)) {
(void)({ const Value t138088 = P14_61137; ({ const Value t138089[] = {listed({listed({Value((num(d_61142) * 0.55)), Value(23.1)}), listed({Value((num(d_61142) * 1.15)), Value(22.7), Value((num(d_61142) * 1.8)), Value(23.2)})}), null, dk_61141}; invoke(t138088, NM(456), SITE(92432), t138089, uint32_t(3)); }); });
}
if ((m3_61136 > 1.2)) {
(void)({ const Value t138090 = P14_61137; ({ const Value t138091[] = {listed({listed({Value((num(d_61142) * 0.4)), Value(23.8)}), listed({Value((num(d_61142) * 1.1)), Value(24.4), Value((num(d_61142) * 1.95)), Value(23.8)})}), null, dk_61141}; invoke(t138090, NM(456), SITE(92433), t138091, uint32_t(3)); }); });
}
}
}
if ((m3_61136 > 1.2)) {
{
(void)({ const Value t138092 = P14_61137; ({ const Value t138093[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_61141}; invoke(t138092, NM(456), SITE(92434), t138093, uint32_t(3)); }); });
(void)({ const Value t138094 = P14_61137; ({ const Value t138095[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_61141, Value(0.8)}; invoke(t138094, NM(205), SITE(92435), t138095, uint32_t(3)); }); });
}
}
}
if ((m3_61136 > 0.7)) {
(void)({ const Value t138096 = P14_61137; ({ const Value t138097[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t138098 = K_61132; ({ const Value t138099[] = {G.BLACK10_1908, Value(0.28)}; invoke(t138098, NM(188), SITE(92436), t138099, uint32_t(2)); }); }), Value(0.8)}; invoke(t138096, NM(205), SITE(92437), t138097, uint32_t(3)); }); });
}
if (less(get(get(K_61132, NM(190), SITE(92438)), NM(179), SITE(92439)), Value(0.01), 1)) {
{
(void)({ const Value t138100[] = {K_61132, ({ const Value t138101 = P14_61137; ({ const Value t138102[] = {Value(0.0)}; invoke(t138101, NM(76), SITE(92440), t138102, uint32_t(1)); }); }), ({ const Value t138103 = P14_61137; ({ const Value t138104[] = {Value(15.0)}; invoke(t138103, NM(198), SITE(92441), t138104, uint32_t(1)); }); }), Value((20.0 * m3_61136)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_61132, NM(190), SITE(92442)), NM(179), SITE(92443)))))}; call(G.glow2_1917, undefined, t138100, uint32_t(6)); });
(void)({ const Value t138107 = ({ const Value t138105 = K_61132; ({ const Value t138106[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_61132, NM(190), SITE(92444)), NM(179), SITE(92445)))))}; invoke(t138105, NM(188), SITE(92446), t138106, uint32_t(2)); }); }); set(c2_61139, NM(49), t138107, SITE(92447)); t138107; });
(void)({ const Value t138108 = c2_61139; ({ const Value t138109[] = {({ const Value t138110 = P14_61137; ({ const Value t138111[] = {Value((-6.0))}; invoke(t138110, NM(76), SITE(92448), t138111, uint32_t(1)); }); }), ({ const Value t138112 = P14_61137; ({ const Value t138113[] = {Value(26.0)}; invoke(t138112, NM(198), SITE(92449), t138113, uint32_t(1)); }); }), Value((12.0 * m3_61136)), Value((22.0 * m3_61136))}; invoke(t138108, NM(235), SITE(92450), t138109, uint32_t(4)); }); });
}
}
(void)({ r_61135; undefined; });
return undefined;
}
// cyclos 71221
Value w10089(const Call& c) { Globals& G = *now_; (void)c;     Value K_62613 = c[0]; Value q2_62614 = c[1]; Value T4_62615 = c[2]; 
Value f3_62616 = get(T4_62615, NM(134), SITE(95248)); bool ride4_62617 = less(({ const Value t142518 = T4_62615; ({ const Value t142519[] = {Value(1.0)}; invoke(t142518, NM(97), SITE(95249), t142519, uint32_t(1)); }); }), Value(0.5), 0); double n3_62618 = (ride4_62617 ? 2.0 : 3.0);
{ double j_62619 = 0.0;
for (; (j_62619 < n3_62618); (j_62619 = (j_62619 + 1.0))) {
{
double dir_62620 = (less(({ const Value t142521 = T4_62615; ({ const Value t142522[] = {Value(2.0)}; invoke(t142521, NM(97), SITE(95250), t142522, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62621 = (ride4_62617 ? (Jmod((Jmod(({ double t142526 = ({ double t142523 = (num(get(K_62613, NM(94), SITE(95251))) * 1.9); (t142523 + (j_62619 * 5.0)); }); (t142526 + (num(({ const Value t142524 = T4_62615; ({ const Value t142525[] = {Value(3.0)}; invoke(t142524, NM(97), SITE(95252), t142525, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_62619 * 2.7) - 3.0)); Value X_62622 = add(get(q2_62614, NM(81), SITE(95253)), Value((dir_62620 * u_62621))); const Value t142528 = listOf(({ const Value t142527[] = {K_62613, X_62622, get(q2_62614, NM(74), SITE(95254))}; call(G.foot4_1958, undefined, t142527, uint32_t(3)); })); Value x_62623 = element(t142528, 0.0); Value y_62624 = element(t142528, 1.0); Value m3_62625 = element(t142528, 2.0); Value P14_62626 = ({ const Value t142529[] = {K_62613, x_62623, y_62624, m3_62625, get(T4_62615, NM(196), SITE(95255)), Value(dir_62620)}; call(G.pen4_1916, undefined, t142529, uint32_t(6)); }); Value a2_62627 = get(get(K_62613, NM(99), SITE(95256)), NM(151), SITE(95257));
if (ride4_62617) {
(void)({ Value t142532 = get(K_62613, NM(99), SITE(95258)); ({ const double t142531 = (num(a2_62627) * num(({ const Value t142530[] = {Value(std::fabs(u_62621)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t142530, uint32_t(3)); }))); set(t142532, NM(151), Value(t142531), SITE(95259)); t142531; }); });
}
(void)({ const double t142533 = 0.9; set(get(K_62613, NM(99), SITE(95260)), NM(135), Value(t142533), SITE(95261)); t142533; });
for (Walk t142534(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t142534.next();) { const Value t142535 = listOf(t142534.now()); Value b_62629 = element(t142535, 0.0); Value R3_62630 = element(t142535, 1.0);
{
(void)({ const Value t142536 = P14_62626; ({ const Value t142537[] = {b_62629, R3_62630, R3_62630, null, Value(true)}; invoke(t142536, NM(207), SITE(95262), t142537, uint32_t(5)); }); });
if (less(m3_62625, Value(7.0), 1)) {
{ double e_62631 = 0.0;
for (; (e_62631 < 3.0); (e_62631 = (e_62631 + 1.0))) {
{
double g_62632 = ({ double t142540 = (({ double t142539 = e_62631; (t142539 * G.TAU37_1981); }) / 6.0); (t142540 + (ride4_62617 ? (u_62621 / num(R3_62630)) : 0.0)); });
(void)({ const Value t142541 = P14_62626; ({ const Value t142542[] = {listed({listed({listed({Value((num(b_62629) - (std::cos(g_62632) * num(R3_62630)))), Value((num(R3_62630) - (std::sin(g_62632) * num(R3_62630))))}), listed({add(b_62629, Value((std::cos(g_62632) * num(R3_62630)))), add(R3_62630, Value((std::sin(g_62632) * num(R3_62630))))})})}), ({ const Value t142543 = K_62613; ({ const Value t142544[] = {get(K_62613, NM(195), SITE(95263)), Value(0.4)}; invoke(t142543, NM(188), SITE(95264), t142544, uint32_t(2)); }); }), Value(0.5)}; invoke(t142541, NM(205), SITE(95265), t142542, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t142545 = P14_62626; ({ const Value t142546[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t142547[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_62616, undefined, t142547, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_62625))))}; invoke(t142545, NM(205), SITE(95266), t142546, uint32_t(3)); }); });
(void)({ const Value t142548 = P14_62626; ({ const Value t142549[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t142550[] = {({ Value t142552 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t142552, Jmod(double(i32(num(({ Value t142551 = get(q2_62614, NM(78), SITE(95267)); add(t142551, Value(j_62619)); }))) & i32(255.0)), 3.0)); })}; call(f3_62616, undefined, t142550, uint32_t(1)); })}; invoke(t142548, NM(456), SITE(95268), t142549, uint32_t(2)); }); });
(void)({ const Value t142553 = P14_62626; ({ const Value t142554[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t142555[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_62616, undefined, t142555, uint32_t(1)); })}; invoke(t142553, NM(456), SITE(95269), t142554, uint32_t(2)); }); });
if ((ride4_62617 || (j_62619 == 0.0))) {
{
(void)({ const Value t142556 = P14_62626; ({ const Value t142557[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t142558[] = {({ Value t142559 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t142559, double(i32(num(get(q2_62614, NM(78), SITE(95270)))) & i32(1.0))); })}; call(f3_62616, undefined, t142558, uint32_t(1)); })}; invoke(t142556, NM(203), SITE(95271), t142557, uint32_t(2)); }); });
(void)({ const Value t142560 = P14_62626; ({ const Value t142561[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t142562[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_62616, undefined, t142562, uint32_t(1)); })}; invoke(t142560, NM(207), SITE(95272), t142561, uint32_t(4)); }); });
}
}
double s2_62628 = (ride4_62617 ? (std::sin((u_62621 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t142563 = P14_62626; ({ const Value t142564[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_62628))}), listed({Value((-0.62)), Value((0.26 + s2_62628))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_62628))}), listed({Value((-0.54)), Value((0.26 - s2_62628))})})}), ({ const Value t142565[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_62616, undefined, t142565, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_62625))))}; invoke(t142563, NM(205), SITE(95273), t142564, uint32_t(3)); }); });
(void)({ const Value t142566 = P14_62626; ({ const Value t142567[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t142568[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_62616, undefined, t142568, uint32_t(1)); })}; invoke(t142566, NM(203), SITE(95274), t142567, uint32_t(2)); }); });
(void)({ const Value t142569 = P14_62626; ({ const Value t142570[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t142571[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_62616, undefined, t142571, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_62625))))}; invoke(t142569, NM(205), SITE(95275), t142570, uint32_t(3)); }); });
if (less(m3_62625, Value(3.0), 1)) {
(void)({ const Value t142572[] = {K_62613, ({ const Value t142573 = P14_62626; ({ const Value t142574[] = {Value((-0.6))}; invoke(t142573, NM(76), SITE(95276), t142574, uint32_t(1)); }); }), y_62624, m3_62625, Value(1.84), Value(0.24)}; call(G.cone4_1957, undefined, t142572, uint32_t(6)); });
}
(void)({ const Value t142575 = P14_62626; ({ const Value t142576[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t142577[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_62616, undefined, t142577, uint32_t(1)); }), Value(false)}; invoke(t142575, NM(207), SITE(95277), t142576, uint32_t(5)); }); });
(void)({ const Value t142578 = a2_62627; set(get(K_62613, NM(99), SITE(95278)), NM(151), t142578, SITE(95279)); t142578; });
}
} }
return undefined;
}
// berghouse 72713
Value w10201(const Call& c) { Globals& G = *now_; (void)c;     Value K_63461 = c[0]; Value i_63462 = c[1]; Value T4_63463 = c[2]; 
Value P14_63464 = ({ const Value t144965[] = {K_63461, T4_63463, ({ const Value t144966[] = {T4_63463}; call(G.flip_2027, undefined, t144966, uint32_t(1)); })}; call(G.P02_2024, undefined, t144965, uint32_t(3)); }); const Value t144967 = T4_63463; needObject(t144967); Value r_63465 = get(t144967, NM(97), SITE(96690)); Value st4_63466 = ({ const Value t144968 = T4_63463; ({ const Value t144969[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t144968, NM(197), SITE(96691), t144969, uint32_t(1)); }); }); Value roof4_63467 = ({ const Value t144970 = T4_63463; ({ const Value t144971[] = {({ Value t144973 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t144973, double(i32((num(({ const Value t144972[] = {Value(2.0)}; call(r_63465, undefined, t144972, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t144970, NM(197), SITE(96692), t144971, uint32_t(1)); }); });
(void)({ const Value t144974 = P14_63464; ({ const Value t144975[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_63466}; invoke(t144974, NM(204), SITE(96693), t144975, uint32_t(5)); }); });
(void)({ const Value t144976 = P14_63464; ({ const Value t144977[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof4_63467}; invoke(t144976, NM(203), SITE(96694), t144977, uint32_t(2)); }); });
for (Walk t144978(listed({Value((-7.5)), Value(7.5)})); t144978.next();) { Value a2_63468 = t144978.now();
{
(void)({ const Value t144979 = P14_63464; ({ const Value t144980[] = {listed({listed({Value((num(a2_63468) - 3.0)), Value(0.0)}), listed({Value((num(a2_63468) - 3.0)), Value(3.6)}), listed({a2_63468, Value(6.6)}), listed({add(a2_63468, Value(3.0)), Value(3.6)}), listed({add(a2_63468, Value(3.0)), Value(0.0)})}), st4_63466}; invoke(t144979, NM(203), SITE(96695), t144980, uint32_t(2)); }); });
(void)({ const Value t144981 = P14_63464; ({ const Value t144982[] = {listed({listed({listed({Value((num(a2_63468) - 3.5)), Value(3.2)}), listed({a2_63468, Value(6.9)}), listed({add(a2_63468, Value(3.5)), Value(3.2)})})}), roof4_63467, Value(Jmax(1.4, (0.4 * num(get(T4_63463, NM(191), SITE(96696))))))}; invoke(t144981, NM(205), SITE(96697), t144982, uint32_t(3)); }); });
(void)({ const Value t144983 = P14_63464; ({ const Value t144984[] = {Value((num(a2_63468) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t144985[] = {K_63461, ({ const Value t144986[] = {add(a2_63468, Value(20.0))}; call(r_63465, undefined, t144986, uint32_t(1)); })}; call(G.pane3_1915, undefined, t144985, uint32_t(2)); })}; invoke(t144983, NM(204), SITE(96698), t144984, uint32_t(5)); }); });
}
}
(void)({ const Value t144987 = P14_63464; ({ const Value t144988[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof4_63467}; invoke(t144987, NM(203), SITE(96699), t144988, uint32_t(2)); }); });
(void)({ const Value t144989 = P14_63464; ({ const Value t144990[] = {({ const Value t144991 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t144992[] = {Value(function(w10202, "", 1, {}, 2))}; invoke(t144991, NM(41), SITE(96700), t144992, uint32_t(1)); }); }), ({ const Value t144993 = T4_63463; ({ const Value t144994[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t144993, NM(197), SITE(96701), t144994, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_63463, NM(191), SITE(96702))))))}; invoke(t144989, NM(205), SITE(96703), t144990, uint32_t(3)); }); });
(void)({ const Value t144995 = P14_63464; ({ const Value t144996[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t144997 = T4_63463; ({ const Value t144998[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t144997, NM(197), SITE(96704), t144998, uint32_t(1)); }); })}; invoke(t144995, NM(204), SITE(96705), t144996, uint32_t(5)); }); });
(void)({ const Value t144999 = P14_63464; ({ const Value t145000[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t145001[] = {K_63461, ({ const Value t145002[] = {Value(5.0)}; call(r_63465, undefined, t145002, uint32_t(1)); })}; call(G.pane3_1915, undefined, t145001, uint32_t(2)); })}; invoke(t144999, NM(204), SITE(96706), t145000, uint32_t(5)); }); });
(void)({ const Value t145003 = P14_63464; ({ const Value t145004[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_63466}; invoke(t145003, NM(204), SITE(96707), t145004, uint32_t(5)); }); });
(void)({ const Value t145005[] = {K_63461, P14_63464, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_1832, undefined, t145005, uint32_t(6)); });
for (Walk t145006(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t145006.next();) { Value a2_63470 = t145006.now();
(void)({ Value t145009 = ({ Value t145007 = get(i_63462, NM(81), SITE(96708)); add(t145007, Value((num(get(P14_63464, NM(85), SITE(96709))) * num(a2_63470)))); }); Value t145010 = add(get(i_63462, NM(74), SITE(96710)), Value(1.0)); double t145011 = (12.0 + (3.0 * num(({ const Value t145008[] = {add(a2_63470, Value(60.0))}; call(r_63465, undefined, t145008, uint32_t(1)); })))); double t145012 = double(i32(num(a2_63470)) & i32(7.0)); f2458(K_63461, TX(7224), t145009, t145010, Value(t145011), Value(t145012), get(T4_63463, NM(197), SITE(96711)), undefined, undefined); });
}
if (less(get(get(K_63461, NM(190), SITE(96712)), NM(179), SITE(96713)), Value(0.01), 1)) {
(void)({ const Value t145013[] = {K_63461, P14_63464, listed({listed({Value(0.0), Value(2.7)})}), G.WARM13_2020, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t145013, uint32_t(6)); });
}
return undefined;
}
// function 72813
Value w10212(const Call& c) { (void)c;   const Value q2_63523 = c.fn->held_()[0]; const Value K_63522 = c.fn->held_()[1];  Value X_63529 = c[0]; 
return (less(get(q2_63523, NM(74), SITE(96816)), Value(52.0), 0) ? ({ const Value t145148 = get(K_63522, NM(90), SITE(96811)); ({ const Value t145149[] = {X_63529}; invoke(t145148, NM(338), SITE(96812), t145149, uint32_t(1)); }); }) : ({ const Value t145150 = get(K_63522, NM(62), SITE(96813)); ({ const Value t145151[] = {X_63529, get(q2_63523, NM(74), SITE(96814))}; invoke(t145150, NM(6), SITE(96815), t145151, uint32_t(2)); }); }));
}
// species 73692
Value w10283(const Call& c) { (void)c;     Value r_63838 = c[0]; 
return (less(r_63838, Value(0.8), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : listed({TX(95), Value(0.5), Value(1.6)}));
}
// strollers 77226
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value K_65093 = c[0]; Value q2_65094 = c[1]; Value T4_65095 = c[2]; 
const Value t149222 = T4_65095; needObject(t149222); Value r_65096 = get(t149222, NM(97), SITE(99149)); const Value t149226 = listOf(({ const Value t149223[] = {({ Value t149225 = get(K_65093, NM(94), SITE(99150)); add(t149225, Value((num(({ const Value t149224[] = {Value(2.0)}; call(r_65096, undefined, t149224, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2186, undefined, t149223, uint32_t(3)); })); Value at11_65097 = element(t149226, 0.0); Value dir_65098 = element(t149226, 1.0); double u_65099 = (num(at11_65097) * num(dir_65098)); double k_65100 = double(i32(num(get(q2_65094, NM(78), SITE(99151)))) & i32(63.0)); bool onsand_65101 = less(get(q2_65094, NM(74), SITE(99152)), Value(60.0), 1);
if (onsand_65101) {
{
(void)({ const Value t149227[] = {K_65093, ({ Value t149228 = get(q2_65094, NM(81), SITE(99153)); add(t149228, Value((num(dir_65098) * u_65099))); }), get(q2_65094, NM(74), SITE(99154)), Value(k_65100), made(SHAPE(1114), {dir_65098, Value((((num(get(K_65093, NM(94), SITE(99155))) * 1.15) + k_65100) * 4.6))})}; call(G.swim_2160, undefined, t149227, uint32_t(5)); });
(void)({ const Value t149229[] = {K_65093, ({ Value t149230 = add(get(q2_65094, NM(81), SITE(99156)), Value(0.8)); add(t149230, Value((num(dir_65098) * u_65099))); }), Value((num(get(q2_65094, NM(74), SITE(99157))) - 0.2)), Value((k_65100 + 5.0)), made(SHAPE(1662), {dir_65098, Value(0.97), Value(((((num(get(K_65093, NM(94), SITE(99158))) * 1.15) + k_65100) + 5.0) * 4.6))})}; call(G.swim_2160, undefined, t149229, uint32_t(5)); });
}
} else {
{
(void)({ const Value t149231[] = {K_65093, get(q2_65094, NM(81), SITE(99159)), get(q2_65094, NM(74), SITE(99160)), Value(k_65100), dir_65098, Value(u_65099)}; call(G.walk_2159, undefined, t149231, uint32_t(6)); });
(void)({ const Value t149232[] = {K_65093, add(get(q2_65094, NM(81), SITE(99161)), Value(0.8)), Value((num(get(q2_65094, NM(74), SITE(99162))) - 0.2)), Value((k_65100 + 5.0)), dir_65098, Value(u_65099), made(SHAPE(1663), {Value(2.0), TX(7343)})}; call(G.walk_2159, undefined, t149232, uint32_t(7)); });
}
}
if (less(({ const Value t149233[] = {Value(3.0)}; call(r_65096, undefined, t149233, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t149234 = K_65093; ({ const Value t149235[] = {TX(495), ({ Value t149236 = get(q2_65094, NM(81), SITE(99163)); add(t149236, Value((num(dir_65098) * (u_65099 + 1.8)))); }), Value((num(get(q2_65094, NM(74), SITE(99164))) - 0.3)), made(SHAPE(1457), {dir_65098, Value((num(get(K_65093, NM(94), SITE(99165))) * 8.0)), element(listed({TX(1834), TX(7507), TX(6972)}), Jmod(k_65100, 3.0))})}; invoke(t149234, NM(914), SITE(99166), t149235, uint32_t(4)); }); });
}
return undefined;
}
// body 78147
Value w10632(const Call& c) { (void)c;     Value K_65617 = c[0]; Value P14_65618 = c[1]; Value a2_65619 = c[2]; Value b_65620 = c[3]; Value c1_65621 = c[4]; Value c2_65622 = c[5]; Value t150697 = c[6]; if (t150697.undef()) t150697 = Value(1.0); Value seated_65623 = t150697; 
(void)({ const Value t150698 = P14_65618; ({ const Value t150699[] = {Value((num(a2_65619) - 0.2)), b_65620, Value(0.4), Value((truthy(seated_65623) ? 0.58 : 0.8)), c1_65621, Value(false)}; invoke(t150698, NM(204), SITE(100192), t150699, uint32_t(6)); }); });
(void)({ const Value t150700 = P14_65618; ({ const Value t150701[] = {a2_65619, add(b_65620, Value((truthy(seated_65623) ? 0.74 : 0.98))), Value(0.15), c2_65622, Value(false)}; invoke(t150700, NM(207), SITE(100193), t150701, uint32_t(5)); }); });
return undefined;
}
// flat5 78225
Value w10646(const Call& c) { Globals& G = *now_; (void)c;     Value X_65700 = c[0]; Value z_65701 = c[1]; Value base9_65702 = c[2]; Value k_65703 = c[3]; Value sd_65704 = c[4]; 
Value n3_65705 = ({ const Value t150810[] = {sd_65704, k_65703, X_65700, z_65701}; call(G.roll3_2228, undefined, t150810, uint32_t(4)); });
return Value(({ double t150813 = ({ double t150811 = (num(base9_65702) - 0.8); (t150811 + ((Jmin(num(z_65701), 1400.0) * 0.0008) * num(n3_65705))); }); (t150813 + (less(z_65701, Value(1500.0), 1) ? (3.0 + ({ double t150812 = (0.0009 * num(z_65701)); (t150812 * num(add(Value(1.0), n3_65705))); })) : 0.0)); }));
}
// blackbear 80180
Value w10795(const Call& c) { Globals& G = *now_; (void)c;     Value K_66747 = c[0]; Value q2_66748 = c[1]; Value T4_66749 = c[2]; 
double dir_66750 = (less(({ const Value t154174 = T4_66749; ({ const Value t154175[] = {Value(1.0)}; invoke(t154174, NM(97), SITE(102028), t154175, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t154177 = listOf(({ const Value t154176[] = {K_66747, T4_66749, Value(0.7), Value(26.0)}; call(G.pace3_2260, undefined, t154176, uint32_t(4)); })); Value u_66751 = element(t154177, 0.0); Value a2_66752 = element(t154177, 1.0); Value f3_66753 = get(T4_66749, NM(134), SITE(102029));
(void)({ const Value t154178[] = {K_66747, a2_66752, Value(function(w10796, "", 0, {K_66747, q2_66748, Value(dir_66750), u_66751, T4_66749, f3_66753}, 2))}; call(G.faded2_2261, undefined, t154178, uint32_t(3)); });
return undefined;
}
// function 80483
Value w10825(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66867 = c.fn->held_()[0]; const Value sd_66868 = c.fn->held_()[1];  Value b_66870 = c[0]; Value X02_66871 = c[1]; 
if (truthy(({ const Value t154447 = ({ const Value t154445 = ({ const Value t154443 = ({ const Value t154441[] = {K_66867, add(X02_66871, Value(72.0))}; call(G.isCity_2276, undefined, t154441, uint32_t(2)); }); !truthy(t154443) ? t154443 : ({ const Value t154442[] = {K_66867, add(X02_66871, Value(72.0)), Value(150.0)}; call(G.inTown_2275, undefined, t154442, uint32_t(3)); }); }); !truthy(t154445) ? t154445 : Value(equal(({ const Value t154444[] = {sd_66868, b_66870}; call(G.kindOf3_2274, undefined, t154444, uint32_t(2)); }), TX(7604))); }); !truthy(t154447) ? t154447 : ({ const Value t154446[] = {K_66867, add(X02_66871, Value(72.0)), Value(40.0)}; call(G.free_2278, undefined, t154446, uint32_t(3)); }); }))) {
(void)f2841(K_66867, b_66870);
}
return undefined;
}
// dpr 82083
Value w10960(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155129[] = {({ const Value t155130 = get(global(NM(1080), SITE(102677)), NM(1081), SITE(102678)); truthy(t155130) ? t155130 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp_25, undefined, t155129, uint32_t(3)); });
}
// sun 83084
Value w11080(const Call& c) { (void)c;     Value E2_67899 = c[0]; 
(void)({ const Value t156500 = E2_67899; ({ const Value t156501[] = {TX(1027), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_67899, NM(78), SITE(103354)))), 3.0))}; invoke(t156500, NM(421), SITE(103355), t156501, uint32_t(6)); }); });
if ((!truthy(get(E2_67899, NM(223), SITE(103356))) || less(get(E2_67899, NM(891), SITE(103357)), Value(0.3), 0))) {
return undefined;
}
for (Walk t156502(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t156502.next();) { const Value t156503 = listOf(t156502.now()); Value k_67900 = element(t156503, 0.0); Value x_67901 = element(t156503, 1.0);
{
(void)({ const Value t156504 = get(E2_67899, NM(601), SITE(103358)); ({ const Value t156505[] = {Value((num(x_67901) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t156506 = E2_67899; ({ const Value t156507[] = {({ Value t156508 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t156508, ((Jmod(num(add(k_67900, get(E2_67899, NM(78), SITE(103360)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_67900, get(E2_67899, NM(78), SITE(103359)))), 3.0))); })}; invoke(t156506, NM(199), SITE(103361), t156507, uint32_t(1)); }); }), Value(false)}; invoke(t156504, NM(204), SITE(103362), t156505, uint32_t(6)); }); });
(void)({ const Value t156509 = E2_67899; ({ const Value t156510[] = {k_67900, x_67901, made(SHAPE(1713), {(truthy(double(i32(num(k_67900)) & i32(1.0))) ? TX(923) : TX(906)), Value(1.0), Value(1.0), Value(1.0), ({ Value t156511 = listed({TX(1988), TX(7729), TX(6283)}); element(t156511, Jmod(std::fabs(num(get(E2_67899, NM(78), SITE(103363)))), 3.0)); }), ({ Value t156512 = listed({TX(1988), TX(7729), TX(6283)}); element(t156512, Jmod(std::fabs(num(add(get(E2_67899, NM(78), SITE(103364)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_67900)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t156509, NM(877), SITE(103365), t156510, uint32_t(3)); }); });
}
}
return undefined;
}
// sunmast 86233
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K_68424 = c[0]; Value i_68425 = c[1]; Value T4_68426 = c[2]; 
Value P14_68427 = ({ const Value t157587[] = {K_68424, i_68425, T4_68426}; call(G.begin2_2574, undefined, t157587, uint32_t(3)); }); Value mat5_68428 = ({ const Value t157588[] = {K_68424, T4_68426}; call(G.matOf_2591, undefined, t157588, uint32_t(2)); }); double n3_68429 = (3.0 + Jmod(num(get(i_68425, NM(72), SITE(104014))), 3.0));
{ double e_68430 = 0.0;
for (; (e_68430 < n3_68429); (e_68430 = (e_68430 + 1.0))) {
{
double x_68431 = ((e_68430 - ((n3_68429 - 1.0) / 2.0)) * 27.0); double h4_68432 = (24.0 + (5.0 * num(({ const Value t157590[] = {get(i_68425, NM(72), SITE(104015)), Value(e_68430)}; call(G.hash_29, undefined, t157590, uint32_t(2)); })))); double a2_68433 = (0.35 + (0.65 * std::fabs(std::cos(({ double t157594 = ({ Value t157593 = get(get(get(K_68424, NM(287), SITE(104016)), NM(222), SITE(104017)), NM(293), SITE(104018)); (num(t157593) - num(({ const Value t157591 = get(K_68424, NM(90), SITE(104019)); ({ const Value t157592[] = {get(i_68425, NM(81), SITE(104020))}; invoke(t157591, NM(384), SITE(104021), t157592, uint32_t(1)); }); }))); }); (t157594 + (e_68430 * 0.04)); }))))); double w_68434 = (4.4 * a2_68433);
(void)({ const Value t157595 = P14_68427; ({ const Value t157596[] = {listed({listed({listed({Value((x_68431 - 3.4)), Value(0.0)}), listed({Value(x_68431), Value(4.0)})}), listed({listed({Value((x_68431 + 3.4)), Value(0.0)}), listed({Value(x_68431), Value(4.0)})}), listed({listed({Value(x_68431), Value(0.0)}), listed({Value(x_68431), Value((h4_68432 + 1.4))})})}), ({ const Value t157597[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_68428, undefined, t157597, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_68427, NM(191), SITE(104022))))))}; invoke(t157595, NM(205), SITE(104023), t157596, uint32_t(3)); }); });
(void)({ const Value t157598 = P14_68427; ({ const Value t157599[] = {Value((x_68431 - w_68434)), Value(5.4), Value((2.0 * w_68434)), Value((h4_68432 - 5.4)), ({ const Value t157600[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_68428, undefined, t157600, uint32_t(1)); })}; invoke(t157598, NM(204), SITE(104024), t157599, uint32_t(5)); }); });
Value l_68435 = listed({listed({listed({Value(x_68431), Value(5.4)}), listed({Value(x_68431), Value(h4_68432)})})});
{ double y_68436 = 8.0;
for (; (y_68436 < h4_68432); (void)(y_68436 = (y_68436 + 3.0))) {
(void)({ const Value t157602 = l_68435; ({ const Value t157603[] = {listed({listed({Value((x_68431 - w_68434)), Value(y_68436)}), listed({Value((x_68431 + w_68434)), Value(y_68436)})})}; invoke(t157602, NM(5), SITE(104025), t157603, uint32_t(1)); }); });
} }
(void)({ const Value t157604 = P14_68427; ({ const Value t157605[] = {l_68435, ({ const Value t157606[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_68428, undefined, t157606, uint32_t(1)); }), Value(0.7)}; invoke(t157604, NM(205), SITE(104026), t157605, uint32_t(3)); }); });
if (less(get(get(K_68424, NM(190), SITE(104027)), NM(246), SITE(104028)), Value(0.1), 1)) {
{
(void)({ const Value t157607 = get(K_68424, NM(99), SITE(104029)); const Value t157609 = get(t157607, NM(151), SITE(104030)); const double t157610 = (num(t157609) * (0.3 * num(get(get(K_68424, NM(190), SITE(104031)), NM(246), SITE(104032))))); set(t157607, NM(151), Value(t157610), SITE(104033)); t157610; });
(void)({ const Value t157611 = P14_68427; ({ const Value t157612[] = {listed({listed({Value((x_68431 - w_68434)), Value(9.0)}), listed({Value((x_68431 + w_68434)), Value(14.0)}), listed({Value((x_68431 + w_68434)), Value(19.0)}), listed({Value((x_68431 - w_68434)), Value(14.0)})}), ({ const Value t157613[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_68428, undefined, t157613, uint32_t(1)); }), Value(false)}; invoke(t157611, NM(203), SITE(104034), t157612, uint32_t(3)); }); });
(void)({ const Value t157614 = get(K_68424, NM(99), SITE(104035)); const Value t157616 = get(t157614, NM(151), SITE(104036)); const double t157617 = (num(t157616) / (0.3 * num(get(get(K_68424, NM(190), SITE(104037)), NM(246), SITE(104038))))); set(t157614, NM(151), Value(t157617), SITE(104039)); t157617; });
}
}
(void)({ const Value t157618[] = {K_68424, P14_68427, Value(x_68431), Value((h4_68432 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_68430 * 0.7))}; call(G.blinker_2592, undefined, t157618, uint32_t(7)); });
}
} }
return undefined;
}
// pickOf 86593
Value w11254(const Call& c) { Globals& G = *now_; (void)c;     Value i_68564 = c[0]; Value l_68565 = c[1]; Value t158068 = c[2]; if (t158068.undef()) t158068 = Value(0.0); Value n3_68566 = t158068; 
return element(l_68565, std::floor(({ Value t158071 = ({ const Value t158069[] = {({ const Value t158070 = get(i_68564, NM(72), SITE(104321)); truthy(t158070) ? t158070 : Value(1.0); }), add(Value(8800.0), n3_68566)}; call(G.hash_29, undefined, t158069, uint32_t(2)); }); (num(t158071) * num(lengthOf(l_68565, SITE(104322)))); })));
}
// glass 86721
Value w11262(const Call& c) { Globals& G = *now_; (void)c;     Value K_68638 = c[0]; Value i_68639 = c[1]; Value B8_68640 = c[2]; Value T4_68641 = c[3]; Value P14_68642 = c[4]; Value mat5_68643 = c[5]; 
const Value t158361 = K_68638; needObject(t158361); Value L2_68644 = get(t158361, NM(190), SITE(104468)); Value c2_68645 = get(t158361, NM(99), SITE(104469)); Value sd_68646 = ({ const Value t158362 = get(i_68639, NM(72), SITE(104470)); truthy(t158362) ? t158362 : Value(1.0); }); Value WOOD5_68647 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t158363(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t158365[] = {sd_68646, Value(1.0)}; call(G.hash_29, undefined, t158365, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t158366[] = {sd_68646, Value(2.0)}; call(G.hash_29, undefined, t158366, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t158363.next();) { const Value t158364 = listOf(t158363.now()); Value x_68648 = element(t158364, 0.0); Value h4_68649 = element(t158364, 1.0); Value r_68650 = element(t158364, 2.0);
{
(void)({ const Value t158367 = P14_68642; ({ const Value t158368[] = {listed({listed({listed({x_68648, Value(4.8)}), listed({add(x_68648, Value(0.1)), Value((num(h4_68649) - num(r_68650)))})}), listed({listed({x_68648, Value(6.0)}), listed({Value((num(x_68648) - (num(r_68650) * 0.5))), Value((num(h4_68649) - (num(r_68650) * 0.7)))})}), listed({listed({x_68648, Value(6.3)}), listed({add(x_68648, Value((num(r_68650) * 0.5))), Value((num(h4_68649) - (num(r_68650) * 0.5)))})})}), ({ const Value t158369[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_68643, undefined, t158369, uint32_t(1)); }), Value((0.16 * num(get(P14_68642, NM(191), SITE(104471)))))}; invoke(t158367, NM(205), SITE(104472), t158368, uint32_t(3)); }); });
{ double e_68651 = 0.0;
for (; (e_68651 < 3.0); (e_68651 = (e_68651 + 1.0))) {
{
(void)({ const Value t158371 = c2_68645; invoke(t158371, NM(132), SITE(104473), nullptr, uint32_t(0)); });
{ double q2_68652 = 0.0;
for (; (q2_68652 < 6.0); (q2_68652 = (q2_68652 + 1.0))) {
{
double a2_68653 = ({ double t158373 = (q2_68652 * 1.05); (t158373 + e_68651); }); double R3_68654 = (num(r_68650) * (0.42 + (0.16 * num(({ const Value t158374[] = {sd_68646, Value(q2_68652), Value(e_68651)}; call(G.hash_29, undefined, t158374, uint32_t(3)); }))))); Value u_68655 = add(x_68648, Value(((std::cos(a2_68653) * num(r_68650)) * 0.72))); double v_68656 = ({ double t158375 = (num(h4_68649) - 0.3); (t158375 + ((std::sin(a2_68653) * num(r_68650)) * 0.5)); });
(void)({ const Value t158376 = c2_68645; ({ const Value t158377[] = {({ Value t158380 = ({ const Value t158378 = P14_68642; ({ const Value t158379[] = {u_68655}; invoke(t158378, NM(76), SITE(104474), t158379, uint32_t(1)); }); }); add(t158380, Value((R3_68654 * num(get(P14_68642, NM(191), SITE(104475)))))); }), ({ const Value t158381 = P14_68642; ({ const Value t158382[] = {Value(v_68656)}; invoke(t158381, NM(198), SITE(104476), t158382, uint32_t(1)); }); })}; invoke(t158376, NM(139), SITE(104477), t158377, uint32_t(2)); }); });
(void)({ const Value t158383 = c2_68645; ({ const Value t158384[] = {({ const Value t158385 = P14_68642; ({ const Value t158386[] = {u_68655}; invoke(t158385, NM(76), SITE(104478), t158386, uint32_t(1)); }); }), ({ const Value t158387 = P14_68642; ({ const Value t158388[] = {Value(v_68656)}; invoke(t158387, NM(198), SITE(104479), t158388, uint32_t(1)); }); }), Value((R3_68654 * num(get(P14_68642, NM(191), SITE(104480))))), Value(0.0), Value(G.TAU48_2529)}; invoke(t158383, NM(146), SITE(104481), t158384, uint32_t(5)); }); });
}
} }
(void)({ const Value t158391 = ({ const Value t158389[] = {({ Value t158390 = G.LEAF4_2537; element(t158390, e_68651); })}; call(mat5_68643, undefined, t158389, uint32_t(1)); }); set(c2_68645, NM(49), t158391, SITE(104482)); t158391; });
(void)({ const Value t158392 = c2_68645; invoke(t158392, NM(134), SITE(104483), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t158393[] = {K_68638, P14_68642, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_68646, mat5_68643, Value(34.0)}; call(G.leaves_2544, undefined, t158393, uint32_t(9)); });
(void)({ const Value t158394 = P14_68642; ({ const Value t158395[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t158396[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_68643, undefined, t158396, uint32_t(1)); })}; invoke(t158394, NM(204), SITE(104484), t158395, uint32_t(5)); }); });
(void)({ const Value t158397 = T4_68641; ({ const Value t158398[] = {B8_68640}; invoke(t158397, NM(392), SITE(104485), t158398, uint32_t(1)); }); });
(void)({ const Value t158399 = P14_68642; ({ const Value t158400[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t158401[] = {WOOD5_68647}; call(mat5_68643, undefined, t158401, uint32_t(1)); })}; invoke(t158399, NM(204), SITE(104486), t158400, uint32_t(5)); }); });
(void)({ const Value t158402 = P14_68642; ({ const Value t158403[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t158402, NM(205), SITE(104487), t158403, uint32_t(3)); }); });
for (Walk t158404(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t158404.next();) { Value x_68657 = t158404.now();
(void)({ const Value t158405 = P14_68642; ({ const Value t158406[] = {Value((num(x_68657) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t158407[] = {({ const Value t158408 = WOOD5_68647; ({ const Value t158409[] = {Value(function(w11263, "", 1, {}, 2))}; invoke(t158408, NM(41), SITE(104488), t158409, uint32_t(1)); }); })}; call(mat5_68643, undefined, t158407, uint32_t(1)); })}; invoke(t158405, NM(204), SITE(104489), t158406, uint32_t(5)); }); });
}
{ double e_68659 = 0.0;
for (; (e_68659 < 7.0); (e_68659 = (e_68659 + 1.0))) {
(void)({ const Value t158411[] = {K_68638, P14_68642, ({ double t158413 = ((-10.2) + (e_68659 * 3.4)); add(Value(t158413), ({ const Value t158412[] = {sd_68646, Value(e_68659), Value(6.0)}; call(G.hash_29, undefined, t158412, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t158414[] = {sd_68646, Value(e_68659), Value(7.0)}; call(G.hash_29, undefined, t158414, uint32_t(3)); }))))), add(sd_68646, Value(e_68659)), mat5_68643}; call(G.vine_2545, undefined, t158411, uint32_t(7)); });
} }
(void)({ const Value t158415 = P14_68642; ({ const Value t158416[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t158417[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_68643, undefined, t158417, uint32_t(1)); })}; invoke(t158415, NM(204), SITE(104490), t158416, uint32_t(5)); }); });
(void)({ const Value t158418[] = {K_68638, P14_68642, ({ const Value t158419[] = {i_68639, get(G.NAMES6_2541, NM(228), SITE(104491))}; call(G.pickOf_2540, undefined, t158419, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t158420[] = {i_68639, listed({G.MINT_2534, G.AMBER2_2533, G.CYAN_2532}), Value(2.0)}; call(G.pickOf_2540, undefined, t158420, uint32_t(3)); })}; call(G.neonText2_1919, undefined, t158418, uint32_t(7)); });
(void)({ const Value t158421 = P14_68642; ({ const Value t158422[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t158423[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_68643, undefined, t158423, uint32_t(1)); })}; invoke(t158421, NM(204), SITE(104492), t158422, uint32_t(5)); }); });
(void)({ const Value t158424[] = {K_68638, P14_68642, TX(7768), Value(5.9), Value(3.6), Value(0.42), G.WARM18_2530}; call(G.neonText2_1919, undefined, t158424, uint32_t(7)); });
{ double e_68660 = 0.0;
for (; (e_68660 < 8.0); (e_68660 = (e_68660 + 1.0))) {
(void)({ const Value t158426 = P14_68642; ({ const Value t158427[] = {listed({listed({Value((10.4 + (e_68660 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_68660 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_68660 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_68660 * 0.8))), Value(2.7)})}), ({ const Value t158428[] = {(truthy(double(i32(e_68660) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T4_68641, NM(833), SITE(104493)))}; call(mat5_68643, undefined, t158428, uint32_t(1)); })}; invoke(t158426, NM(203), SITE(104494), t158427, uint32_t(2)); }); });
} }
for (Walk t158429(listed({Value(10.5), Value(16.3)})); t158429.next();) { Value x_68661 = t158429.now();
(void)({ const Value t158430 = P14_68642; ({ const Value t158431[] = {x_68661, Value(0.0), Value(0.12), Value(3.5), ({ const Value t158432[] = {WOOD5_68647}; call(mat5_68643, undefined, t158432, uint32_t(1)); })}; invoke(t158430, NM(204), SITE(104495), t158431, uint32_t(5)); }); });
}
(void)({ const Value t158433 = P14_68642; ({ const Value t158434[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t158435[] = {WOOD5_68647}; call(mat5_68643, undefined, t158435, uint32_t(1)); })}; invoke(t158433, NM(204), SITE(104496), t158434, uint32_t(5)); }); });
(void)({ const Value t158436 = P14_68642; ({ const Value t158437[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t158438[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_68643, undefined, t158438, uint32_t(1)); })}; invoke(t158436, NM(204), SITE(104497), t158437, uint32_t(5)); }); });
(void)({ const Value t158439 = P14_68642; ({ const Value t158440[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t158441[] = {WOOD5_68647}; call(mat5_68643, undefined, t158441, uint32_t(1)); })}; invoke(t158439, NM(204), SITE(104498), t158440, uint32_t(5)); }); });
(void)({ const Value t158442 = P14_68642; ({ const Value t158443[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t158444[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_68643, undefined, t158444, uint32_t(1)); })}; invoke(t158442, NM(204), SITE(104499), t158443, uint32_t(5)); }); });
(void)({ const Value t158445[] = {K_68638, P14_68642, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_68646, Value(3.0)), mat5_68643, Value(14.0)}; call(G.leaves_2544, undefined, t158445, uint32_t(9)); });
{
double x_68662 = (-13.6);
(void)({ const Value t158446 = P14_68642; ({ const Value t158447[] = {Value((x_68662 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t158448[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_68643, undefined, t158448, uint32_t(1)); })}; invoke(t158446, NM(204), SITE(104500), t158447, uint32_t(5)); }); });
(void)({ const Value t158451 = ({ const Value t158449 = K_68638; ({ const Value t158450[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t158449, NM(188), SITE(104501), t158450, uint32_t(2)); }); }); set(c2_68645, NM(131), t158451, SITE(104502)); t158451; });
(void)({ const double t158452 = Jmax(1.0, (0.05 * num(get(P14_68642, NM(191), SITE(104503))))); set(c2_68645, NM(135), Value(t158452), SITE(104504)); t158452; });
(void)({ const Value t158453 = c2_68645; invoke(t158453, NM(132), SITE(104505), nullptr, uint32_t(0)); });
for (Walk t158454(listed({Value((-1.0)), Value(1.0)})); t158454.next();) { Value s2_68663 = t158454.now();
for (Walk t158455(listed({Value(0.5), Value(1.1)})); t158455.next();) { Value w_68664 = t158455.now();
{
(void)({ const Value t158456 = c2_68645; ({ const Value t158457[] = {({ const Value t158458 = P14_68642; ({ const Value t158459[] = {Value(x_68662)}; invoke(t158458, NM(76), SITE(104506), t158459, uint32_t(1)); }); }), ({ const Value t158460 = P14_68642; ({ const Value t158461[] = {Value(1.9)}; invoke(t158460, NM(198), SITE(104507), t158461, uint32_t(1)); }); })}; invoke(t158456, NM(139), SITE(104508), t158457, uint32_t(2)); }); });
(void)({ const Value t158462 = c2_68645; ({ const Value t158463[] = {({ const Value t158464 = P14_68642; ({ const Value t158465[] = {Value((x_68662 + ((num(s2_68663) * num(w_68664)) * 0.6)))}; invoke(t158464, NM(76), SITE(104509), t158465, uint32_t(1)); }); }), ({ const Value t158466 = P14_68642; ({ const Value t158467[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_68638, NM(94), SITE(104510))) * 5.0)), w_68664))))))}; invoke(t158466, NM(198), SITE(104511), t158467, uint32_t(1)); }); }), ({ const Value t158468 = P14_68642; ({ const Value t158469[] = {Value((x_68662 + (num(s2_68663) * num(w_68664))))}; invoke(t158468, NM(76), SITE(104512), t158469, uint32_t(1)); }); }), ({ const Value t158470 = P14_68642; ({ const Value t158471[] = {Value(0.6)}; invoke(t158470, NM(198), SITE(104513), t158471, uint32_t(1)); }); })}; invoke(t158462, NM(322), SITE(104514), t158463, uint32_t(4)); }); });
}
}
}
(void)({ const Value t158472 = c2_68645; invoke(t158472, NM(136), SITE(104515), nullptr, uint32_t(0)); });
}
(void)({ const Value t158473[] = {K_68638, P14_68642, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM18_2530, Value(1.0), Value(1.5)}; call(G.lampRow_1966, undefined, t158473, uint32_t(6)); });
return undefined;
}
// bigflag 87772
Value w11339(const Call& c) { Globals& G = *now_; (void)c;     Value K_69103 = c[0]; Value q2_69104 = c[1]; Value T4_69105 = c[2]; 
Value P14_69106 = ({ const Value t159544[] = {K_69103, T4_69105}; call(G.small7_2575, undefined, t159544, uint32_t(2)); }); Value c2_69107 = ({ Value t159545 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t159545, Jmod(num(get(q2_69104, NM(78), SITE(105161))), 3.0)); });
(void)({ const Value t159546 = P14_69106; ({ const Value t159547[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t159546, NM(205), SITE(105162), t159547, uint32_t(3)); }); });
(void)({ const Value t159548 = P14_69106; ({ const Value t159549[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t159551 = ({ const Value t159550 = get(T4_69105, NM(134), SITE(105163)); truthy(t159550) ? t159550 : Value(function(w11340, "", 1, {K_69103}, 2)); }); ({ const Value t159552[] = {c2_69107}; call(t159551, undefined, t159552, uint32_t(1)); }); })}; invoke(t159548, NM(456), SITE(105164), t159549, uint32_t(2)); }); });
(void)({ const Value t159553 = P14_69106; ({ const Value t159554[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t159555 = K_69103; ({ const Value t159556[] = {G.WHITE22_2564, Value(0.9)}; invoke(t159555, NM(188), SITE(105165), t159556, uint32_t(2)); }); }), Value(false)}; invoke(t159553, NM(207), SITE(105166), t159554, uint32_t(5)); }); });
return undefined;
}
// function 88056
Value w11369(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_69250 = c.fn->held_()[0];  Value X_69251 = c[0]; Value z_69252 = c[1]; Value base9_69253 = c[2]; Value k_69254 = c[3]; Value sd_69255 = c[4]; Value w_69256 = c[5]; 
Value h4_69257 = ({ const Value t159904[] = {X_69251, z_69252, base9_69253, k_69254, sd_69255}; call(f3_69250, undefined, t159904, uint32_t(5)); });
if (!truthy(w_69256)) {
return h4_69257;
}
Value q2_69258 = (less(z_69252, Value(2400.0), 0) ? ({ const Value t159905[] = {w_69256, X_69251, ((equal(k_69254, Value(706.0)) || equal(k_69254, Value(711.0))) ? Value((63.7 - num(z_69252))) : z_69252)}; call(G.levelled_2351, undefined, t159905, uint32_t(3)); }) : Value(0.0));
if (less(q2_69258, Value(0.0), 1)) {
(void)(h4_69257 = ({ const Value t159906[] = {h4_69257, Value((num(base9_69253) - 0.35)), q2_69258}; call(G.mix_26, undefined, t159906, uint32_t(3)); }));
}
Value m3_69259 = ({ const Value t159907[] = {w_69256, X_69251}; call(G.massifAt_2352, undefined, t159907, uint32_t(2)); });
if (less(m3_69259, Value(0.0), 1)) {
{
Value t_69260 = ({ const Value t159908[] = {w_69256, X_69251}; call(G.underAt_2339, undefined, t159908, uint32_t(2)); }); double d_69261 = (truthy(t_69260) ? ({ double t159909 = (num(X_69251) - num(get(t_69260, NM(81), SITE(105384)))); Jmin(t159909, (num(get(t_69260, NM(82), SITE(105385))) - num(X_69251))); }) : ((-1400.0) * (1.0 - num(m3_69259)))); double u_69262 = ((d_69261 + ({ double t159911 = (num(z_69252) - 34.0); (t159911 * (0.7 + (0.5 * num(({ const Value t159910[] = {sd_69255, Value(1810.0), add(Value((num(X_69251) / 700.0)), z_69252)}; call(G.noise_30, undefined, t159910, uint32_t(3)); }))))); })) - 14.0);
if ((u_69262 > 0.0)) {
(void)(h4_69257 = Value(({ Value t159917 = h4_69257; Jmax(num(t159917), num(add(base9_69253, Value(({ double t159916 = (num(({ const Value t159912[] = {m3_69259, Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t159912, uint32_t(3)); })) * Jmin((u_69262 * 0.82), (240.0 + (Jmin(num(z_69252), 1800.0) * 0.42)))); (t159916 * ({ double t159915 = (0.8 + (0.3 * num(({ const Value t159913[] = {sd_69255, add(k_69254, Value(1820.0)), Value((num(X_69251) / ((num(z_69252) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t159913, uint32_t(3)); })))); (t159915 + (0.08 * num(({ const Value t159914[] = {sd_69255, add(k_69254, Value(1821.0)), Value((num(X_69251) / ((num(z_69252) * 0.05) + 14.0)))}; call(G.noise_30, undefined, t159914, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_69257;
}
// function 88297
Value w11378(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_69275 = c.fn->held_()[0]; const Value K_69272 = c.fn->held_()[1]; const Value P14_69278 = c.fn->held_()[2];  Value t_69279 = c[0]; Value a2_69280 = c[1]; Value b_69281 = c[2]; Value h4_69282 = c[3]; Value col_69283 = c[4]; Value t159932 = c[5]; if (t159932.undef()) t159932 = TX(34); Value al_69284 = t159932; Value t159933 = c[6]; if (t159933.undef()) t159933 = Value(700.0); Value w_69285 = t159933; 
if (((num(h4_69282) * num(m3_69275)) < 3.2)) {
return undefined;
}
const Value t159934 = K_69272; needObject(t159934); Value c2_69286 = get(t159934, NM(99), SITE(105400));
(void)({ const Value t159936 = ({ const Value t159935[] = {Value((num(h4_69282) * num(m3_69275))), w_69285}; call(G.JF_2629, undefined, t159935, uint32_t(2)); }); set(c2_69286, NM(48), t159936, SITE(105401)); t159936; });
(void)({ const Value t159937 = al_69284; set(c2_69286, NM(52), t159937, SITE(105402)); t159937; });
(void)({ const Value t159938 = col_69283; set(c2_69286, NM(49), t159938, SITE(105403)); t159938; });
(void)({ const Value t159939 = c2_69286; ({ const Value t159940[] = {t_69279, ({ const Value t159941 = P14_69278; ({ const Value t159942[] = {a2_69280}; invoke(t159941, NM(76), SITE(105404), t159942, uint32_t(1)); }); }), ({ const Value t159943 = P14_69278; ({ const Value t159944[] = {b_69281}; invoke(t159943, NM(198), SITE(105405), t159944, uint32_t(1)); }); })}; invoke(t159939, NM(53), SITE(105406), t159940, uint32_t(3)); }); });
(void)({ const Value t159945 = TX(35); set(c2_69286, NM(52), t159945, SITE(105407)); t159945; });
return undefined;
}
// chigi 88480
Value w11418(const Call& c) { (void)c;     Value K_69450 = c[0]; Value P14_69451 = c[1]; Value x_69452 = c[2]; Value R3_69453 = c[3]; Value y_69454 = c[4]; Value col_69455 = c[5]; Value t160238 = c[6]; if (t160238.undef()) t160238 = Value(1.0); Value k_69456 = t160238; 
(void)({ const Value t160239 = P14_69451; ({ const Value t160240[] = {({ const Value t160241 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t160242[] = {Value(function(w11419, "", 1, {x_69452, R3_69453, k_69456, y_69454}, 2))}; invoke(t160241, NM(447), SITE(105556), t160242, uint32_t(1)); }); }), col_69455, Value(Jmax(1.0, ({ double t160243 = (0.16 * num(k_69456)); (t160243 * num(get(P14_69451, NM(191), SITE(105557)))); })))}; invoke(t160239, NM(205), SITE(105558), t160240, uint32_t(3)); }); });
double n3_69457 = 5.0;
{ double i_69459 = 0.0;
for (; (i_69459 < n3_69457); (i_69459 = (i_69459 + 1.0))) {
(void)({ const Value t160245 = P14_69451; ({ const Value t160246[] = {Value(({ Value t160247 = add(x_69452, Value((((i_69459 - ((n3_69457 - 1.0) / 2.0)) * num(R3_69453)) * 0.34))); (num(t160247) - (0.3 * num(k_69456))); })), add(y_69454, Value(0.22)), Value((0.6 * num(k_69456))), Value((0.28 * num(k_69456))), col_69455, Value(less(get(P14_69451, NM(191), SITE(105559)), Value(8.0), 1))}; invoke(t160245, NM(204), SITE(105560), t160246, uint32_t(6)); }); });
} }
return undefined;
}
// treeOf 88668
Value w11448(const Call& c) { Globals& G = *now_; (void)c;     Value k_69637 = c[0]; Value s2_69638 = c[1]; 
return ({ const Value t160534 = ({ Value t160532 = ({ const Value t160531 = ({ const Value t160529 = ({ Value t160524; t160524 = ({ const Value t160525 = G.POOL3_2673; if (t160525.none()) goto L160523; element(t160525, k_69637); }); L160523: t160524; }); truthy(t160529) ? t160529 : ({ Value t160527; t160527 = ({ const Value t160528 = element(G.HELD_2672, k_69637); if (t160528.none()) goto L160526; element(t160528, 0.0); }); L160526: t160527; }); }); truthy(t160531) ? t160531 : ({ const Value t160530[] = {Value(1.0), G.sugi_2655}; call(G.set6_1924, undefined, t160530, uint32_t(2)); }); }); element(t160532, Jmod(num(s2_69638), 6.0)); }); truthy(t160534) ? t160534 : element(({ const Value t160533[] = {Value(1.0), G.sugi_2655}; call(G.set6_1924, undefined, t160533, uint32_t(2)); }), 0.0); });
}
// to 88676
Value f11450(Value n3_69646, Value q2_69647, Value u_69648, Value l2_69643) { Globals& G = *now_; 
if (truthy(element(l2_69643, n3_69646))) {
(void)({ const Value t160589 = ({ const Value t160587[] = {element(l2_69643, n3_69646), q2_69647, ({ const Value t160588[] = {u_69648}; call(G.clamp_25, undefined, t160588, uint32_t(1)); })}; call(G.rgb4_2634, undefined, t160587, uint32_t(3)); }); put(l2_69643, n3_69646, t160589); t160589; });
}
return undefined;
}
// tex 89203
Value w11477(const Call& c) { Globals& G = *now_; (void)c;     Value K_69796 = c[0]; Value kind3_69797 = c[1]; Value px3_69798 = c[2]; 
Value key7_69799 = ({ Value t160817 = add(kind3_69797, px3_69798); add(t160817, Value(equal(get(get(K_69796, NM(99), SITE(105829)), NM(278), SITE(105830)), Value(true)))); });
if (isIn(key7_69799, G.TEX_2702)) {
return element(G.TEX_2702, key7_69799);
}
Value o_69800 = ({ const Value t160818[] = {Value((16.0 * num(px3_69798))), Value((32.0 * num(px3_69798)))}; call(G.can2_2703, undefined, t160818, uint32_t(2)); }); Value g_69801 = ({ Value t160820; t160820 = ({ const Value t160821 = o_69800; if (t160821.none()) goto L160819; const Value t160822 = get(t160821, NM(592), SITE(105831)); if (t160822.none()) goto L160819; ({ const Value t160823[] = {TX(304)}; call(t160822, t160821, t160823, uint32_t(1)); }); }); L160819: t160820; });
if ((!truthy(g_69801) || !truthy(get(get(K_69796, NM(99), SITE(105832)), NM(2741), SITE(105833))))) {
return ({ const Value t160824 = null; put(G.TEX_2702, key7_69799, t160824); t160824; });
}

{ double e_69806 = 0.0;
for (; (e_69806 < 32.0); (e_69806 = (e_69806 + 1.0))) {
{ double k_69807 = 0.0;
for (; (k_69807 < 16.0); (k_69807 = (k_69807 + 1.0))) {
{
Value v_69808 = ({ double t160827 = e_69806; f11478(t160827, k_69807, 1.0); }); double x_69809 = (k_69807 * num(px3_69798)); double y_69810 = (e_69806 * num(px3_69798));
if (equal(kind3_69797, TX(2068))) {
{
(void)({ const Value t160828 = glue({TX(73), Value(double(i32((30.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((56.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(2526)}); set(g_69801, NM(49), t160828, SITE(105834)); t160828; });
(void)({ const Value t160829 = g_69801; ({ const Value t160830[] = {Value((x_69809 + (num(px3_69798) * 0.2))), Value((y_69810 + (num(px3_69798) * 0.24))), Value((num(px3_69798) * 0.6)), Value((num(px3_69798) * 0.54))}; invoke(t160829, NM(235), SITE(105835), t160830, uint32_t(4)); }); });
}
} else {
if (equal(kind3_69797, TX(2069))) {
{
(void)({ const Value t160831 = glue({TX(73), Value(double(i32((34.0 + (34.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (34.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((62.0 + (34.0 * num(v_69808)))) | i32(0.0))), TX(7781)}); set(g_69801, NM(49), t160831, SITE(105836)); t160831; });
(void)({ const Value t160832 = g_69801; ({ const Value t160833[] = {Value(x_69809), Value((y_69810 + (num(px3_69798) * 0.3))), px3_69798, Value((num(px3_69798) * 0.5))}; invoke(t160832, NM(235), SITE(105837), t160833, uint32_t(4)); }); });
if (less(px3_69798, Value(7.0), 1)) {
{
(void)({ const Value t160834 = TX(7782); set(g_69801, NM(49), t160834, SITE(105838)); t160834; });
(void)({ const Value t160835 = g_69801; ({ const Value t160836[] = {Value(x_69809), Value((y_69810 + (num(px3_69798) * 0.3))), Value((num(px3_69798) * 0.06)), Value((num(px3_69798) * 0.5))}; invoke(t160835, NM(235), SITE(105839), t160836, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_69797, TX(2067))) {
{
(void)({ const Value t160837 = (less(v_69808, Value(0.5), 0) ? glue({TX(7783), Value((0.05 + (0.2 * num(v_69808)))), TX(74)}) : glue({TX(7784), Value((0.12 * (num(v_69808) - 0.5))), TX(74)})); set(g_69801, NM(49), t160837, SITE(105840)); t160837; });
(void)({ const Value t160838 = g_69801; ({ const Value t160839[] = {Value(x_69809), Value(y_69810), px3_69798, px3_69798}; invoke(t160838, NM(235), SITE(105841), t160839, uint32_t(4)); }); });
(void)({ const Value t160840 = TX(7785); set(g_69801, NM(49), t160840, SITE(105842)); t160840; });
(void)({ const Value t160841 = g_69801; ({ const Value t160842[] = {Value(x_69809), Value(y_69810), Value(Jmax(0.6, (num(px3_69798) * 0.07))), px3_69798}; invoke(t160841, NM(235), SITE(105843), t160842, uint32_t(4)); }); });
(void)({ const Value t160843 = g_69801; ({ const Value t160844[] = {Value(x_69809), Value((y_69810 + (num(px3_69798) * 0.82))), px3_69798, Value((num(px3_69798) * 0.18))}; invoke(t160843, NM(235), SITE(105844), t160844, uint32_t(4)); }); });
}
} else {
if (equal(kind3_69797, TX(2070))) {
{
(void)({ const Value t160845 = TX(7786); set(g_69801, NM(49), t160845, SITE(105845)); t160845; });
(void)({ const Value t160846 = g_69801; ({ const Value t160847[] = {Value((x_69809 + (num(px3_69798) * 0.05))), Value((y_69810 + (num(px3_69798) * 0.1))), Value((num(px3_69798) * 0.9)), Value((num(px3_69798) * 0.5))}; invoke(t160846, NM(235), SITE(105846), t160847, uint32_t(4)); }); });
(void)({ const Value t160848 = glue({TX(73), Value(double(i32((200.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((196.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((186.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(7787)}); set(g_69801, NM(49), t160848, SITE(105847)); t160848; });
(void)({ const Value t160849 = g_69801; ({ const Value t160850[] = {Value((x_69809 + (num(px3_69798) * 0.02))), Value((y_69810 + (num(px3_69798) * 0.56))), Value((num(px3_69798) * 0.96)), Value((num(px3_69798) * 0.3))}; invoke(t160849, NM(235), SITE(105848), t160850, uint32_t(4)); }); });
if (less(v_69808, Value(0.16), 0)) {
{
(void)({ const Value t160852 = ({ Value t160851 = listed({TX(7788), TX(7789), TX(7790)}); element(t160851, Jmod(k_69807, 3.0)); }); set(g_69801, NM(49), t160852, SITE(105849)); t160852; });
(void)({ const Value t160853 = g_69801; ({ const Value t160854[] = {Value((x_69809 + (num(px3_69798) * 0.2))), Value((y_69810 + (num(px3_69798) * 0.5))), Value((num(px3_69798) * 0.5)), Value((num(px3_69798) * 0.24))}; invoke(t160853, NM(235), SITE(105850), t160854, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t160858 = G.TEX_2702; ({ const Value t160857 = ({ const Value t160855 = get(K_69796, NM(99), SITE(105851)); ({ const Value t160856[] = {o_69800, TX(6451)}; invoke(t160855, NM(2741), SITE(105852), t160856, uint32_t(2)); }); }); put(t160858, key7_69799, t160857); t160857; }); });
}
// bath2 91034
Value w11538(const Call& c) { Globals& G = *now_; (void)c;     Value K_70139 = c[0]; Value i_70140 = c[1]; Value T4_70141 = c[2]; 
return ({ Value t161369 = ({ const Value t161368[] = {K_70139, T4_70141}; call(G.at6_2743, undefined, t161368, uint32_t(2)); }); f3408(K_70139, t161369, 0.0, 12.0, get(i_70140, NM(72), SITE(106069))); });
}
// X 91580
double f11558(double x_70301, double k_70299) { 
return (x_70301 * k_70299);
}
// function 91691
Value w11570(const Call& c) { (void)c;   const double a2_70382 = num(c.fn->held_()[0]);  Value __70383 = c[0]; Value k_70384 = c[1]; 
return listed({listed({Value(a2_70382), Value((0.4 + (num(k_70384) * 0.42)))}), listed({Value((a2_70382 + 2.8)), Value((0.4 + (num(k_70384) * 0.42)))})});
}
// function 92068
Value w11603(const Call& c) { (void)c;     Value __70652 = c[0]; Value e_70653 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_70653) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_70653) * 4.0))), Value(14.8)})});
}
// band2 92345
Value w11628(const Call& c) { (void)c;     Value K_70841 = c[0]; Value a2_70842 = c[1]; Value b_70843 = c[2]; Value z_70844 = c[3]; Value h0_70845 = c[4]; Value h1_70846 = c[5]; Value col_70847 = c[6]; 
const Value t163455 = K_70841; needObject(t163455); Value c2_70848 = get(t163455, NM(99), SITE(107157)); Value PX_70849 = get(t163455, NM(260), SITE(107158)); Value PY_70850 = get(t163455, NM(261), SITE(107159)); Value world_70851 = get(t163455, NM(90), SITE(107160));
(void)({ const Value t163456 = c2_70848; invoke(t163456, NM(132), SITE(107161), nullptr, uint32_t(0)); });
{ Value X_70852 = a2_70842;
for (; less(X_70852, b_70843, 2); (void)(X_70852 = add(X_70852, Value(10.0)))) {
(void)({ const Value t163458 = c2_70848; ({ const Value t163459[] = {({ const Value t163460[] = {X_70852, z_70844}; call(PX_70849, undefined, t163460, uint32_t(2)); }), ({ const Value t163461[] = {add(({ const Value t163462 = world_70851; ({ const Value t163463[] = {X_70852}; invoke(t163462, NM(338), SITE(107162), t163463, uint32_t(1)); }); }), h1_70846), z_70844}; call(PY_70850, undefined, t163461, uint32_t(2)); })}; invoke(t163458, NM(138), SITE(107163), t163459, uint32_t(2)); }); });
} }
(void)({ const Value t163464 = c2_70848; ({ const Value t163465[] = {({ const Value t163466[] = {b_70843, z_70844}; call(PX_70849, undefined, t163466, uint32_t(2)); }), ({ const Value t163467[] = {add(({ const Value t163468 = world_70851; ({ const Value t163469[] = {b_70843}; invoke(t163468, NM(338), SITE(107164), t163469, uint32_t(1)); }); }), h1_70846), z_70844}; call(PY_70850, undefined, t163467, uint32_t(2)); })}; invoke(t163464, NM(138), SITE(107165), t163465, uint32_t(2)); }); });
{ Value X_70853 = b_70843;
for (; less(X_70853, a2_70842, 3); (void)(X_70853 = Value((num(X_70853) - 10.0)))) {
(void)({ const Value t163471 = c2_70848; ({ const Value t163472[] = {({ const Value t163473[] = {X_70853, z_70844}; call(PX_70849, undefined, t163473, uint32_t(2)); }), ({ const Value t163474[] = {add(({ const Value t163475 = world_70851; ({ const Value t163476[] = {X_70853}; invoke(t163475, NM(338), SITE(107166), t163476, uint32_t(1)); }); }), h0_70845), z_70844}; call(PY_70850, undefined, t163474, uint32_t(2)); })}; invoke(t163471, NM(138), SITE(107167), t163472, uint32_t(2)); }); });
} }
(void)({ const Value t163477 = c2_70848; ({ const Value t163478[] = {({ const Value t163479[] = {a2_70842, z_70844}; call(PX_70849, undefined, t163479, uint32_t(2)); }), ({ const Value t163480[] = {add(({ const Value t163481 = world_70851; ({ const Value t163482[] = {a2_70842}; invoke(t163481, NM(338), SITE(107168), t163482, uint32_t(1)); }); }), h0_70845), z_70844}; call(PY_70850, undefined, t163480, uint32_t(2)); })}; invoke(t163477, NM(138), SITE(107169), t163478, uint32_t(2)); }); });
(void)({ const Value t163483 = c2_70848; invoke(t163483, NM(137), SITE(107170), nullptr, uint32_t(0)); });
(void)({ const Value t163484 = col_70847; set(c2_70848, NM(49), t163484, SITE(107171)); t163484; });
(void)({ const Value t163485 = c2_70848; invoke(t163485, NM(134), SITE(107172), nullptr, uint32_t(0)); });
return undefined;
}
// function 93016
Value w11699(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71278 = c.fn->held_()[0]; const Value q2_71279 = c.fn->held_()[1]; const Value T4_71280 = c.fn->held_()[2];  Value X_71282 = c[0]; Value j_71283 = c[1]; Value dir_71284 = c[2]; Value u_71285 = c[3]; 
(void)({ Value t164650 = get(q2_71279, NM(74), SITE(107841)); Value t164651 = add(Value((num(get(q2_71279, NM(78), SITE(107842))) * 3.0)), j_71283); f3476(K_71278, X_71282, t164650, t164651, made(SHAPE(1772), {Value(1.0), Value(double(i32(num(j_71283)) & i32(1.0))), dir_71284, add(Value((num(({ const Value t164649[] = {u_71285}; call(G.step2_2787, undefined, t164649, uint32_t(1)); })) * 1.2)), j_71283)})); });
Value P14_71286 = ({ const Value t164652[] = {K_71278, ({ const Value t164653 = K_71278; ({ const Value t164654[] = {X_71282, get(q2_71279, NM(74), SITE(107843))}; invoke(t164653, NM(260), SITE(107844), t164654, uint32_t(2)); }); }), ({ const Value t164655 = K_71278; ({ const Value t164656[] = {({ const Value t164657 = get(K_71278, NM(90), SITE(107845)); ({ const Value t164658[] = {X_71282}; invoke(t164657, NM(338), SITE(107846), t164658, uint32_t(1)); }); }), get(q2_71279, NM(74), SITE(107847))}; invoke(t164655, NM(261), SITE(107848), t164656, uint32_t(2)); }); }), get(T4_71280, NM(191), SITE(107849)), get(T4_71280, NM(196), SITE(107850)), dir_71284}; call(G.pen5_2630, undefined, t164652, uint32_t(6)); });
if (less(get(get(K_71278, NM(91), SITE(107851)), NM(70), SITE(107852)), Value(12.0), 0)) {
(void)({ const Value t164659 = P14_71286; ({ const Value t164660[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t164662 = ({ const Value t164661[] = {K_71278}; call(G.near6_1913, undefined, t164661, uint32_t(1)); }); ({ const Value t164663[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t164662, undefined, t164663, uint32_t(1)); }); }), Value(false)}; invoke(t164659, NM(203), SITE(107853), t164660, uint32_t(3)); }); });
}
if (!truthy(j_71283)) {
{
(void)({ const Value t164664 = P14_71286; ({ const Value t164665[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t164667 = ({ const Value t164666[] = {K_71278}; call(G.near6_1913, undefined, t164666, uint32_t(1)); }); ({ const Value t164668[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t164667, undefined, t164668, uint32_t(1)); }); })}; invoke(t164664, NM(204), SITE(107854), t164665, uint32_t(5)); }); });
}
}
return undefined;
}
// function 93473
Value w11752(const Call& c) { (void)c;     Value __71620 = c[0]; Value e_71621 = c[1]; 
return listed({add(Value((-6.0)), e_71621), Value((3.3 - (0.5 * std::sin(((num(e_71621) / 12.0) * M_PI)))))});
}
// behind 93952
Value w11784(const Call& c) { (void)c;     Value K_71783 = c[0]; 
(void)f3403(K_71783);
(void)f3373(K_71783, undefined);
(void)f3466(K_71783);
(void)f3478(K_71783);
return undefined;
}
// get 94762
Value w11840(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_71959 = c[0]; 
Value q2_71960 = ({ const Value t166334 = get(self, NM(2428), SITE(108766)); ({ const Value t166335[] = {j_71959}; invoke(t166334, NM(147), SITE(108767), t166335, uint32_t(1)); }); });
if (!truthy(q2_71960)) {
{
(void)(q2_71960 = listed({Value(0.0), Value(0.0)}));
double m3_71961 = (num(j_71959) * 10.0);
if (less(Value((m3_71961 + 260.0)), get(self, NM(86), SITE(108768)), 1)) {
(void)({ const Value t166336 = self; ({ const Value t166337[] = {Value((m3_71961 + 300.0))}; invoke(t166336, NM(1389), SITE(108769), t166337, uint32_t(1)); }); });
}
{ double e_71962 = (-240.0);
for (; (e_71962 <= 240.0); (void)(e_71962 = (e_71962 + 2.0))) {
{
if (((m3_71961 + e_71962) < 0.0)) {
continue;
}
double k_71963 = ({ Value t166340 = ({ Value t166339 = get(self, NM(956), SITE(108770)); element(t166339, (m3_71961 + e_71962)); }); (num(t166340) * (1.0 - (std::fabs(e_71962) / 270.0))); });
(void)({ Value t166342 = q2_71960; ({ const double t166341 = Jmax(num(element(q2_71960, 0.0)), (-k_71963)); put(t166342, Value(0.0), Value(t166341)); t166341; }); });
(void)({ Value t166344 = q2_71960; ({ const double t166343 = Jmax(num(element(q2_71960, 1.0)), k_71963); put(t166344, Value(1.0), Value(t166343)); t166343; }); });
}
} }
if (less(get(get(self, NM(2428), SITE(108771)), NM(148), SITE(108772)), Value(4000.0), 1)) {
(void)({ const Value t166345 = get(self, NM(2428), SITE(108773)); invoke(t166345, NM(149), SITE(108774), nullptr, uint32_t(0)); });
}
(void)({ const Value t166346 = get(self, NM(2428), SITE(108775)); ({ const Value t166347[] = {j_71959, q2_71960}; invoke(t166346, NM(150), SITE(108776), t166347, uint32_t(2)); }); });
}
}
return q2_71960;
}
// parse 94821
Value w11845(const Call& c) { Globals& G = *now_; (void)c;     Value f3_71977 = c[0]; 
if (!equal(Value(kindOf(f3_71977)), TX(86))) {
return listed({null, Value((truthy(({ const Value t166365 = G.SOFT3_2869; ({ const Value t166366[] = {f3_71977}; invoke(t166365, NM(10), SITE(108796), t166366, uint32_t(1)); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_71977, 0.0), TX(1325))) {
return listed({({ const Value t166367 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t166368[] = {Value(function(w11846, "", 1, {f3_71977}, 2))}; invoke(t166367, NM(41), SITE(108797), t166368, uint32_t(1)); }); }), Value((less(lengthOf(f3_71977, SITE(108800)), Value(7.0), 1) ? (num(({ const Value t166369[] = {({ const Value t166370 = f3_71977; ({ const Value t166371[] = {Value(7.0), Value(9.0)}; invoke(t166370, NM(187), SITE(108799), t166371, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(108798)), undefined, t166369, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_71978 = ({ const Value t166378 = ({ const Value t166376 = ({ const Value t166372 = f3_71977; ({ const Value t166373[] = {add(({ const Value t166374 = f3_71977; ({ const Value t166375[] = {TX(1378)}; invoke(t166374, NM(328), SITE(108801), t166375, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t166372, NM(187), SITE(108802), t166373, uint32_t(2)); }); }); ({ const Value t166377[] = {TX(25)}; invoke(t166376, NM(45), SITE(108803), t166377, uint32_t(1)); }); }); ({ const Value t166379[] = {global(NM(1012), SITE(108804))}; invoke(t166378, NM(41), SITE(108805), t166379, uint32_t(1)); }); });
return listed({({ const Value t166380 = q2_71978; ({ const Value t166381[] = {Value(0.0), Value(3.0)}; invoke(t166380, NM(187), SITE(108806), t166381, uint32_t(2)); }); }), ({ const Value t166382 = element(q2_71978, 3.0); !t166382.none() ? t166382 : Value(1.0); })});
}
// function 96771
Value w12067(const Call& c) { (void)c;     Value v_73013 = c[0]; 
return Value((num(v_73013) / 255.0));
}
// at11 96879
Value f12091(Value p_73197, Value o_73198, Value y_73199, Value pt_73180) { 
return ({ const Value t168363[] = {p_73197, o_73198, Value((num(y_73199) - num(get(p_73197, NM(176), SITE(110182)))))}; call(pt_73180, undefined, t168363, uint32_t(3)); });
}
Value w12091(const Call& c) { (void)c; const Value pt_73180 = c.fn->held_()[0]; return Value(f12091(c[0], c[1], c[2], pt_73180)); }
// function 96980
Value w12113(const Call& c) { (void)c;     Value z_73327 = c[0]; Value i_73328 = c[1]; 
return listed({add(z_73327, Value(24.0)), ((Jmod(num(i_73328), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_73328), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// function 97246
Value w12210(const Call& c) { (void)c;   const Value o_73759 = c.fn->held_()[0]; const Value e_73768 = c.fn->held_()[1];  Value f3_73770 = c[0]; 
return add(({ const Value t169023[] = {f3_73770}; call(o_73759, undefined, t169023, uint32_t(1)); }), e_73768);
}
// constructor 97348
Value w12224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_73837 = c[0]; Value id_73838 = c[1]; Value q2_73839 = c[2]; 
(void)({ const Value t169123 = M6_73837; set(self, NM(1122), t169123, SITE(110701)); t169123; });
(void)({ const Value t169124 = id_73838; set(self, NM(1), t169124, SITE(110702)); t169124; });
(void)({ const Value t169125 = q2_73839; set(self, NM(524), t169125, SITE(110703)); t169125; });
(void)({ const double t169126 = 0.0; set(self, NM(2902), Value(t169126), SITE(110704)); t169126; });
(void)({ const double t169127 = 0.0; set(self, NM(86), Value(t169127), SITE(110705)); t169127; });
(void)({ const bool t169128 = false; set(self, NM(1765), Value(t169128), SITE(110706)); t169128; });
(void)({ const Value t169129 = null; set(self, NM(93), t169129, SITE(110707)); t169129; });
(void)({ const Value t169130 = null; set(self, NM(827), t169130, SITE(110708)); t169130; });
(void)({ const double t169131 = G.SHEET_2956; set(self, NM(2914), Value(t169131), SITE(110709)); t169131; });
(void)({ const double t169132 = G.SHEET_2956; set(self, NM(2915), Value(t169132), SITE(110710)); t169132; });
return self;
}
// function 97577
Value w12246(const Call& c) { (void)c;   const double o0_73952 = num(c.fn->held_()[0]);  Value e_73955 = c[0]; 
return listed({Value(({ double t169417 = ({ double t169416 = (num(get(e_73955, NM(81), SITE(111029))) - o0_73952); Jhypot(t169416, num(get(e_73955, NM(74), SITE(111030)))); }); (t169417 + (equal(get(get(e_73955, NM(755), SITE(111031)), NM(9), SITE(111032)), TX(1059)) ? 400.0 : 0.0)); })), e_73955});
}
// quad 97589
Value f12252(Value p_73990, Value q2_73991, Value r_73992, Value w_73993, Value F6_73975) { 
for (Walk t169431(listed({p_73990, q2_73991, r_73992, p_73990, r_73992, w_73993})); t169431.next();) { Value e2_73994 = t169431.now();
(void)({ Arr* t169432 = array(1); spread(t169432, e2_73994); const Value t169432r = call(F6_73975, undefined, t169432->a, uint32_t(t169432->n)); keep(t169432); t169432r; });
}
return undefined;
}
// pieces2 98125
Value w12292(const Call& c) { Globals& G = *now_; (void)c;     Value p_74188 = c[0]; 
(void)(p_74188 = ({ const Value t169675[] = {p_74188}; call(G.ccw_2993, undefined, t169675, uint32_t(1)); }));
return (truthy(({ const Value t169676[] = {p_74188}; call(G.convex_2994, undefined, t169676, uint32_t(1)); })) ? listed({p_74188}) : f3593(p_74188));
}
// function 98183
Value w12302(const Call& c) { (void)c;   const Value k_74218 = c.fn->held_()[0];  Value v_74219 = c[0]; 
return Value((num(v_74219) * num(k_74218)));
}
// function 98642
Value w12310(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_74246 = c.fn->held_()[0];  Value c2_74247 = c[0]; 
Value f3_74248 = f3562(get(c2_74247, NM(1948), SITE(111319)), H5_74246);
if ((!truthy(lengthOf(get(f3_74248, NM(156), SITE(111320)), SITE(111321))) || !truthy(({ const Value t169800 = get(f3_74248, NM(156), SITE(111322)); ({ const Value t169801[] = {Value(function(w12311, "", 1, {}, 2))}; invoke(t169800, NM(8), SITE(111323), t169801, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t169803 = ({ Value t169802 = get(c2_74247, NM(1172), SITE(111324)); f3684(t169802, c2_74247, f3_74248, G.sheet3_3011, H5_74246); }); set(f3_74248, NM(1379), t169803, SITE(111325)); t169803; });
for (Walk t169804(get(f3_74248, NM(156), SITE(111326))); t169804.next();) { Value s2_74250 = t169804.now();
for (Walk t169805(listed({s2_74250, get(s2_74250, NM(209), SITE(111327)), get(s2_74250, NM(1175), SITE(111328))})); t169805.next();) { Value q2_74251 = t169805.now();
if (truthy(q2_74251)) {
(void)({ const Value t169806 = get(q2_74251, NM(99), SITE(111329)); set(q2_74251, NM(2879), t169806, SITE(111330)); t169806; });
}
}
}
return f3_74248;
}
// BACK 98864
Value w12313(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3076);
}
// constructor 99138
Value w12335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169822 = self; invoke(t169822, NM(886), SITE(111338), nullptr, uint32_t(0)); });
return self;
}
// k 99158
double f12339(double q2_74286, Value dt_74274) { 
return (1.0 - std::exp(((-num(dt_74274)) * q2_74286)));
}
// function 100408
Value w12443(const Call& c) { (void)c;     Value i_74775 = c[0]; 
return Value(equal(get(i_74775, NM(9), SITE(112274)), TX(42)));
}
// C3 100573
Value w12478(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols_74933 = c.fn->held_()[0]; const Value out7_74927 = c.fn->held_()[1];  Value X_74939 = c[0]; 
Value p_74940 = ({ const Value t171419 = cols_74933; ({ const Value t171420[] = {X_74939}; invoke(t171419, NM(147), SITE(112585), t171420, uint32_t(1)); }); });
if (!truthy(p_74940)) {
(void)({ const Value t171421 = cols_74933; ({ const Value t171422[] = {X_74939, (p_74940 = ({ const Value t171423 = self; ({ const Value t171424[] = {X_74939, out7_74927}; invoke(t171423, NM(199), SITE(112586), t171424, uint32_t(2)); }); }))}; invoke(t171421, NM(150), SITE(112587), t171422, uint32_t(2)); }); });
}
return p_74940;
}
// function 100811
Value w12517(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];  Value K_75209 = c[0]; 
return (truthy(get(i_75174, NM(493), SITE(113335))) ? ({ const Value t172056 = K_75209; ({ const Value t172057[] = {get(i_75174, NM(78), SITE(113331))}; invoke(t172056, NM(1331), SITE(113332), t172057, uint32_t(1)); }); }) : ({ const Value t172058 = K_75209; ({ const Value t172059[] = {get(i_75174, NM(78), SITE(113333)), Value(function(w12518, "", 0, {}, 2))}; invoke(t172058, NM(353), SITE(113334), t172059, uint32_t(2)); }); }));
}
// function 100867
Value w12530(const Call& c) { (void)c;   const Value st4_75182 = c.fn->held_()[0];  Value K_75248 = c[0]; 
return ({ const Value t172088 = get(get(st4_75182, NM(32), SITE(113368)), NM(62), SITE(113369)); ({ const Value t172089[] = {K_75248}; invoke(t172088, NM(1351), SITE(113370), t172089, uint32_t(1)); }); });
}
// function 101673
Value w12628(const Call& c) { (void)c;     Value __75853 = c[0]; Value i_75854 = c[1]; 
return Value(double(i32(num(i_75854)) & i32(1.0)));
}
// first 103858
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76226 = c[0]; 
(void)({ const Value t174481 = P14_76226; ({ const Value t174482[] = {({ const Value t174483[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_3164, undefined, t174483, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t174481, NM(154), SITE(114958), t174482, uint32_t(2)); }); });
(void)({ const Value t174484 = P14_76226; ({ const Value t174485[] = {({ const Value t174486[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_3164, undefined, t174486, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t174484, NM(192), SITE(114959), t174485, uint32_t(4)); }); });
(void)({ const Value t174487 = P14_76226; ({ const Value t174488[] = {({ const Value t174489[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_3164, undefined, t174489, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t174487, NM(156), SITE(114960), t174488, uint32_t(4)); }); });
return undefined;
}
// function 104102
Value w12761(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76258 = c.fn->held_()[0];   
(void)({ const Value t174864 = P14_76258; ({ const Value t174865[] = {({ const Value t174866[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx_3162, undefined, t174866, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t174864, NM(154), SITE(115064), t174865, uint32_t(2)); }); });
for (Walk t174867(listed({Value(22.0), Value(70.0)})); t174867.next();) { Value x_76260 = t174867.now();
for (Walk t174868(listed({Value((-1.0)), Value(1.0)})); t174868.next();) { Value k_76261 = t174868.now();
(void)({ const Value t174869 = P14_76258; ({ const Value t174870[] = {({ const Value t174871[] = {Value(((num(k_76261) * num(x_76260)) - 13.0)), Value(232.0), Value(((num(k_76261) * num(x_76260)) + 13.0)), Value(262.0), Value(6.0)}; call(G.bx_3162, undefined, t174871, uint32_t(5)); }), listed({Value(20.0), Value(25.0), Value(29.0)}), Value(0.5)}; invoke(t174869, NM(154), SITE(115065), t174870, uint32_t(3)); }); });
}
}
(void)({ const Value t174872 = P14_76258; ({ const Value t174873[] = {({ const Value t174874[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx_3162, undefined, t174874, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t174872, NM(154), SITE(115066), t174873, uint32_t(3)); }); });
return undefined;
}
// face 104241
Value w12772(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76275 = c[0]; 
(void)({ const Value t174956 = P14_76275; ({ const Value t174957[] = {({ const Value t174958[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3162, undefined, t174958, uint32_t(4)); }), TX(2349)}; invoke(t174956, NM(154), SITE(115087), t174957, uint32_t(2)); }); });
return undefined;
}
// lid 104994
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76408 = c[0]; 
(void)({ const Value t175784 = P14_76408; ({ const Value t175785[] = {({ const Value t175786[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3162, undefined, t175786, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t175784, NM(154), SITE(115313), t175785, uint32_t(2)); }); });
return undefined;
}
// lid 105535
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76495 = c[0]; 
(void)({ const Value t176263 = P14_76495; ({ const Value t176264[] = {({ const Value t176265[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx_3162, undefined, t176265, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176263, NM(154), SITE(115464), t176264, uint32_t(3)); }); });
return undefined;
}
// first 105886
Value w12900(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76569 = c[0]; 
(void)({ const Value t176600[] = {P14_76569, Value(118.0), Value(118.0), TX(2318)}; call(G.deck2_3246, undefined, t176600, uint32_t(4)); });
Value O2_76570 = TX(8203);
(void)({ const Value t176601 = P14_76569; ({ const Value t176602[] = {O2_76570, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t176601, NM(154), SITE(115573), t176602, uint32_t(2)); }); });
(void)({ const Value t176603[] = {P14_76569, O2_76570, Value(function(w12901, "", 0, {P14_76569, O2_76570}, 2))}; call(G.inside7_3169, undefined, t176603, uint32_t(3)); });
return undefined;
}
// vanback 105952
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76588 = c[0]; 
(void)({ const Value t176677 = P14_76588; ({ const Value t176678[] = {({ const Value t176679[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3162, undefined, t176679, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176677, NM(154), SITE(115595), t176678, uint32_t(3)); }); });
(void)({ const Value t176680 = P14_76588; ({ const Value t176681[] = {({ const Value t176682[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3162, undefined, t176682, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t176680, NM(154), SITE(115596), t176681, uint32_t(3)); }); });
(void)({ const Value t176683[] = {P14_76588, ({ const Value t176684[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t176684, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one5_3205, undefined, t176683, uint32_t(5)); });
(void)({ const Value t176685[] = {P14_76588, ({ const Value t176686[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan_3164, undefined, t176686, uint32_t(5)); }), Value(function(w12909, "", 0, {P14_76588}, 2))}; call(G.inside7_3169, undefined, t176685, uint32_t(3)); });
(void)({ const Value t176687 = P14_76588; ({ const Value t176688[] = {({ const Value t176689[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3162, undefined, t176689, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t176687, NM(156), SITE(115597), t176688, uint32_t(4)); }); });
Value d_76589 = ({ const Value t176690[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan_3164, undefined, t176690, uint32_t(5)); });
(void)({ const Value t176691 = P14_76588; ({ const Value t176692[] = {d_76589, TX(1400), Value(0.5)}; invoke(t176691, NM(154), SITE(115598), t176692, uint32_t(3)); }); });
(void)({ const Value t176693 = P14_76588; ({ const Value t176694[] = {d_76589, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176693, NM(192), SITE(115599), t176694, uint32_t(4)); }); });
(void)({ const Value t176695 = P14_76588; ({ const Value t176696[] = {d_76589, Value(0.5), TX(2299), Value(0.6)}; invoke(t176695, NM(156), SITE(115600), t176696, uint32_t(4)); }); });
(void)({ const Value t176697[] = {P14_76588, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(8146), Value(false), Value(2.4)}; call(G.lam_5878, undefined, t176697, uint32_t(5)); });
(void)({ const Value t176698 = P14_76588; ({ const Value t176699[] = {({ const Value t176700[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3161, undefined, t176700, uint32_t(3)); }), TX(22)}; invoke(t176698, NM(169), SITE(115601), t176699, uint32_t(2)); }); });
(void)({ const Value t176701[] = {P14_76588, Value(67.0)}; call(G.plate3_5882, undefined, t176701, uint32_t(2)); });
(void)({ const Value t176702 = P14_76588; ({ const Value t176703[] = {TX(1405), ({ const Value t176704[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3162, undefined, t176704, uint32_t(5)); })}; invoke(t176702, NM(217), SITE(115602), t176703, uint32_t(2)); }); });
(void)({ const Value t176705[] = {P14_76588, Value(98.0), Value(238.0)}; call(G.tops_3241, undefined, t176705, uint32_t(3)); });
(void)({ const Value t176706 = P14_76588; ({ const Value t176707[] = {TX(8207), Value(3.0), TX(1551), Value(1.0)}; invoke(t176706, NM(1709), SITE(115603), t176707, uint32_t(4)); }); });
(void)({ const Value t176708 = P14_76588; ({ const Value t176709[] = {TX(8208), Value(0.7), TX(1408), Value(0.5)}; invoke(t176708, NM(1709), SITE(115604), t176709, uint32_t(4)); }); });
return undefined;
}
// rear 107770
Value w13056(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76963 = c[0]; 
Value B8_76964 = ({ const Value t178842[] = {G.S02_3298, TX(8339)}; call(G.hull4_3293, undefined, t178842, uint32_t(2)); });
(void)({ const Value t178843 = P14_76963; ({ const Value t178844[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t178843, NM(513), SITE(116296), t178844, uint32_t(3)); }); });
(void)({ const Value t178845 = P14_76963; ({ const Value t178846[] = {({ const Value t178847[] = {TX(8340)}; call(G.m_3292, undefined, t178847, uint32_t(1)); }), TX(1408)}; invoke(t178845, NM(154), SITE(116297), t178846, uint32_t(2)); }); });
(void)({ const Value t178848 = P14_76963; ({ const Value t178849[] = {B8_76964}; invoke(t178848, NM(154), SITE(116298), t178849, uint32_t(1)); }); });
(void)({ const Value t178850[] = {P14_76963, B8_76964, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round10_3296, undefined, t178850, uint32_t(6)); });
(void)({ const Value t178851 = P14_76963; ({ const Value t178852[] = {({ const Value t178853[] = {TX(8341)}; call(G.m_3292, undefined, t178853, uint32_t(1)); }), TX(1408)}; invoke(t178851, NM(154), SITE(116299), t178852, uint32_t(2)); }); });
(void)({ const Value t178854 = P14_76963; ({ const Value t178855[] = {({ const Value t178856[] = {TX(8342)}; call(G.m_3292, undefined, t178856, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t178854, NM(192), SITE(116300), t178855, uint32_t(4)); }); });
(void)({ const Value t178857 = P14_76963; ({ const Value t178858[] = {({ const Value t178859[] = {TX(8343)}; call(G.s_3291, undefined, t178859, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1339), Value(0.06)}), listed({Value(0.7), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t178857, NM(1710), SITE(116301), t178858, uint32_t(4)); }); });
(void)({ const Value t178860 = P14_76963; ({ const Value t178861[] = {({ const Value t178862[] = {TX(8344)}; call(G.s_3291, undefined, t178862, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t178860, NM(1709), SITE(116302), t178861, uint32_t(4)); }); });
(void)({ const Value t178863 = P14_76963; ({ const Value t178864[] = {({ const Value t178865[] = {TX(8345)}; call(G.s_3291, undefined, t178865, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.18)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t178863, NM(1710), SITE(116303), t178864, uint32_t(4)); }); });
(void)({ const Value t178866 = P14_76963; ({ const Value t178867[] = {({ const Value t178868[] = {TX(8346)}; call(G.m_3292, undefined, t178868, uint32_t(1)); }), TX(1430)}; invoke(t178866, NM(154), SITE(116304), t178867, uint32_t(2)); }); });
(void)({ const Value t178869 = P14_76963; ({ const Value t178870[] = {({ const Value t178871[] = {TX(8346)}; call(G.m_3292, undefined, t178871, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.45), TX(1400), Value(0.15)}), listed({Value(0.7), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t178869, NM(192), SITE(116305), t178870, uint32_t(4)); }); });
(void)({ const Value t178872 = P14_76963; ({ const Value t178873[] = {({ const Value t178874[] = {TX(8347)}; call(G.m_3292, undefined, t178874, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t178872, NM(192), SITE(116306), t178873, uint32_t(4)); }); });
(void)({ const Value t178875 = P14_76963; ({ const Value t178876[] = {({ const Value t178877[] = {TX(8348)}; call(G.s_3291, undefined, t178877, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.75)}; invoke(t178875, NM(156), SITE(116307), t178876, uint32_t(4)); }); });
Value H5_76965 = ({ const Value t178878[] = {TX(8349)}; call(G.m_3292, undefined, t178878, uint32_t(1)); });
(void)({ const Value t178879 = P14_76963; ({ const Value t178880[] = {H5_76965, TX(1400), Value(0.5)}; invoke(t178879, NM(154), SITE(116308), t178880, uint32_t(3)); }); });
(void)({ const Value t178881 = P14_76963; ({ const Value t178882[] = {H5_76965, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1621), Value(0.15)}), listed({Value(0.3), TX(1400), Value(0.0)}), listed({Value(0.75), TX(1621), Value(0.25)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t178881, NM(192), SITE(116309), t178882, uint32_t(4)); }); });
(void)({ const Value t178883[] = {P14_76963, B8_76964, Value(74.0), Value(81.0), TX(1339), Value(0.22)}; call(G.band3_3297, undefined, t178883, uint32_t(6)); });
(void)({ const Value t178884 = P14_76963; ({ const Value t178885[] = {({ const Value t178886[] = {TX(8350)}; call(G.s_3291, undefined, t178886, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.55)}; invoke(t178884, NM(1709), SITE(116310), t178885, uint32_t(4)); }); });
(void)({ const Value t178887 = P14_76963; ({ const Value t178888[] = {TX(8351), Value(0.5), TX(2299), Value(0.8)}; invoke(t178887, NM(156), SITE(116311), t178888, uint32_t(4)); }); });
(void)({ const Value t178889 = P14_76963; ({ const Value t178890[] = {TX(8352), Value(0.4), TX(2299), Value(0.7)}; invoke(t178889, NM(1709), SITE(116312), t178890, uint32_t(4)); }); });
(void)({ const Value t178891 = P14_76963; ({ const Value t178892[] = {({ const Value t178893[] = {TX(8353)}; call(G.s_3291, undefined, t178893, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t178891, NM(1709), SITE(116313), t178892, uint32_t(4)); }); });
for (Walk t178894(listed({TX(8354), TX(8355)})); t178894.next();) { Value L2_76967 = t178894.now();
{
(void)({ const Value t178895 = P14_76963; ({ const Value t178896[] = {({ const Value t178897[] = {L2_76967}; call(G.s_3291, undefined, t178897, uint32_t(1)); }), TX(2336)}; invoke(t178895, NM(169), SITE(116314), t178896, uint32_t(2)); }); });
(void)({ const Value t178898 = P14_76963; ({ const Value t178899[] = {({ const Value t178900[] = {L2_76967}; call(G.s_3291, undefined, t178900, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t178898, NM(1709), SITE(116315), t178899, uint32_t(4)); }); });
}
}
for (Walk t178901(listed({TX(8356), TX(8357)})); t178901.next();) { Value L2_76968 = t178901.now();
{
(void)({ const Value t178902 = P14_76963; ({ const Value t178903[] = {TX(23), ({ const Value t178904[] = {L2_76968}; call(G.s_3291, undefined, t178904, uint32_t(1)); })}; invoke(t178902, NM(217), SITE(116316), t178903, uint32_t(2)); }); });
(void)({ const Value t178905 = P14_76963; ({ const Value t178906[] = {({ const Value t178907[] = {L2_76968}; call(G.s_3291, undefined, t178907, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8024), Value(0.85)}), listed({Value(0.35), TX(8024), Value(0.2)}), listed({Value(0.8), TX(8024), Value(0.0)}), listed({Value(1.0), TX(8024), Value(0.6)})})}; invoke(t178905, NM(1710), SITE(116317), t178906, uint32_t(4)); }); });
}
}
for (Walk t178908(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t178908.next();) { const Value t178909 = listOf(t178908.now()); Value a2_76969 = element(t178909, 0.0); Value b_76970 = element(t178909, 1.0);
(void)({ const Value t178910 = P14_76963; ({ const Value t178911[] = {glue({TX(2295), a2_76969, TX(8358), add(a2_76969, Value(1.2)), TX(8359), add(a2_76969, Value(3.4)), TX(8360), Value((num(add(a2_76969, b_76970)) / 2.0)), TX(8361), Value((num(b_76970) - 3.4)), TX(8360), Value((num(b_76970) - 1.2)), TX(8359), b_76970, TX(8362)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t178910, NM(1709), SITE(116318), t178911, uint32_t(4)); }); });
}
(void)({ const Value t178912 = P14_76963; ({ const Value t178913[] = {TX(1405), ({ const Value t178914[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box4_3295, undefined, t178914, uint32_t(5)); }), TX(8024)}; invoke(t178912, NM(217), SITE(116319), t178913, uint32_t(3)); }); });
(void)({ const Value t178915 = P14_76963; ({ const Value t178916[] = {({ const Value t178917[] = {TX(8363)}; call(G.m_3292, undefined, t178917, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.7), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t178915, NM(192), SITE(116320), t178916, uint32_t(4)); }); });
(void)({ const Value t178918 = P14_76963; ({ const Value t178919[] = {TX(8364), Value(0.4), TX(2299), Value(0.7)}; invoke(t178918, NM(156), SITE(116321), t178919, uint32_t(4)); }); });
(void)({ const Value t178920 = P14_76963; ({ const Value t178921[] = {TX(8365), Value(0.35), TX(2299), Value(0.4)}; invoke(t178920, NM(1709), SITE(116322), t178921, uint32_t(4)); }); });
(void)({ const Value t178922 = P14_76963; ({ const Value t178923[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t178922, NM(542), SITE(116323), t178923, uint32_t(4)); }); });
(void)({ const Value t178924 = P14_76963; ({ const Value t178925[] = {({ const Value t178926[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box4_3295, undefined, t178926, uint32_t(5)); }), TX(1408)}; invoke(t178924, NM(169), SITE(116324), t178925, uint32_t(2)); }); });
(void)({ const Value t178927 = P14_76963; ({ const Value t178928[] = {TX(2329), ({ const Value t178929[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box4_3295, undefined, t178929, uint32_t(5)); })}; invoke(t178927, NM(217), SITE(116325), t178928, uint32_t(2)); }); });
(void)({ const Value t178930 = P14_76963; ({ const Value t178931[] = {({ const Value t178932[] = {TX(8366)}; call(G.s_3291, undefined, t178932, uint32_t(1)); }), TX(8024)}; invoke(t178930, NM(169), SITE(116326), t178931, uint32_t(2)); }); });
(void)({ const Value t178933 = P14_76963; ({ const Value t178934[] = {({ const Value t178935[] = {TX(8366)}; call(G.s_3291, undefined, t178935, uint32_t(1)); }), Value(0.25), TX(2299), Value(0.6)}; invoke(t178933, NM(1709), SITE(116327), t178934, uint32_t(4)); }); });
(void)({ const Value t178936[] = {P14_76963, B8_76964, Value(50.0), Value(58.0), TX(1339), Value(0.22)}; call(G.band3_3297, undefined, t178936, uint32_t(6)); });
(void)({ const Value t178937 = P14_76963; ({ const Value t178938[] = {({ const Value t178939[] = {TX(8367)}; call(G.s_3291, undefined, t178939, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t178937, NM(156), SITE(116328), t178938, uint32_t(4)); }); });
Value D9_76966 = ({ const Value t178940[] = {TX(8368)}; call(G.m_3292, undefined, t178940, uint32_t(1)); });
(void)({ const Value t178941 = P14_76963; ({ const Value t178942[] = {D9_76966, TX(2304)}; invoke(t178941, NM(154), SITE(116329), t178942, uint32_t(2)); }); });
(void)({ const Value t178943 = P14_76963; ({ const Value t178944[] = {D9_76966, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t178943, NM(192), SITE(116330), t178944, uint32_t(4)); }); });
(void)({ const Value t178945 = P14_76963; ({ const Value t178946[] = {({ const Value t178947[] = {TX(8369)}; call(G.m_3292, undefined, t178947, uint32_t(1)); }), TX(1408)}; invoke(t178945, NM(154), SITE(116331), t178946, uint32_t(2)); }); });
{ double x_76971 = 1.5;
for (; (x_76971 < 77.0); (void)(x_76971 = (x_76971 + 2.6))) {
(void)({ const Value t178949 = P14_76963; ({ const Value t178950[] = {glue({TX(2295), Value(x_76971), TX(25), Value((43.8 - (x_76971 * 0.012))), TX(2296), Value(x_76971), TX(25), Value((46.6 - (x_76971 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t178949, NM(1709), SITE(116332), t178950, uint32_t(4)); }); });
} }
(void)({ const Value t178951 = P14_76963; ({ const Value t178952[] = {({ const Value t178953[] = {TX(8370)}; call(G.s_3291, undefined, t178953, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t178951, NM(156), SITE(116333), t178952, uint32_t(4)); }); });
for (Walk t178954(listed({Value(15.0), Value(44.0)})); t178954.next();) { Value x_76972 = t178954.now();
{
(void)({ const Value t178955 = P14_76963; ({ const Value t178956[] = {({ const Value t178957[] = {glue({Value((num(x_76972) - 1.1)), TX(8371), add(x_76972, Value(1.1)), TX(8371), add(x_76972, Value(0.4)), TX(8372), Value((num(x_76972) - 1.6)), TX(8373)})}; call(G.s_3291, undefined, t178957, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t178955, NM(169), SITE(116334), t178956, uint32_t(2)); }); });
(void)({ const Value t178958 = P14_76963; ({ const Value t178959[] = {glue({TX(2295), add(x_76972, Value(1.1)), TX(8296), add(x_76972, Value(0.4)), TX(8374)}), Value(0.5), TX(1408), Value(0.8)}; invoke(t178958, NM(1709), SITE(116335), t178959, uint32_t(4)); }); });
}
}
(void)({ const Value t178960 = P14_76963; ({ const Value t178961[] = {({ const Value t178962[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring3_3294, undefined, t178962, uint32_t(4)); }), TX(1408)}; invoke(t178960, NM(169), SITE(116336), t178961, uint32_t(2)); }); });
(void)({ const Value t178963 = P14_76963; ({ const Value t178964[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t178963, NM(709), SITE(116337), t178964, uint32_t(3)); }); });
(void)({ const Value t178965 = P14_76963; ({ const Value t178966[] = {({ const Value t178967[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring3_3294, undefined, t178967, uint32_t(3)); }), Value(0.9), TX(1407), Value(0.95)}; invoke(t178965, NM(1709), SITE(116338), t178966, uint32_t(4)); }); });
(void)({ const Value t178968 = P14_76963; ({ const Value t178969[] = {({ const Value t178970[] = {TX(8375)}; call(G.s_3291, undefined, t178970, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t178968, NM(1709), SITE(116339), t178969, uint32_t(4)); }); });
return undefined;
}
// dash 109312
Value w13101(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77320 = c[0]; 
Value R3_77321 = ({ const Value t182122[] = {TX(9034)}; call(G.m_3292, undefined, t182122, uint32_t(1)); });
(void)({ const Value t182123 = P14_77320; ({ const Value t182124[] = {({ const Value t182125[] = {TX(9035)}; call(G.s_3291, undefined, t182125, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t182123, NM(154), SITE(117432), t182124, uint32_t(3)); }); });
(void)({ const Value t182126 = P14_77320; ({ const Value t182127[] = {({ const Value t182128[] = {TX(9036)}; call(G.s_3291, undefined, t182128, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t182126, NM(156), SITE(117433), t182127, uint32_t(4)); }); });
(void)({ const Value t182129 = P14_77320; ({ const Value t182130[] = {R3_77321}; invoke(t182129, NM(154), SITE(117434), t182130, uint32_t(1)); }); });
(void)({ const Value t182131 = P14_77320; ({ const Value t182132[] = {R3_77321, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(0.85), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t182131, NM(192), SITE(117435), t182132, uint32_t(4)); }); });
for (Walk t182133(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t182133.next();) { const Value t182134 = listOf(t182133.now()); Value x_77323 = element(t182134, 0.0); Value y_77324 = element(t182134, 1.0);
(void)({ const Value t182135 = P14_77320; ({ const Value t182136[] = {({ const Value t182137[] = {x_77323, y_77324, Value(0.6)}; call(G.ring3_3294, undefined, t182137, uint32_t(3)); }), TX(2336)}; invoke(t182135, NM(154), SITE(117436), t182136, uint32_t(2)); }); });
}
Value I2_77322 = ({ const Value t182138[] = {TX(9037)}; call(G.m_3292, undefined, t182138, uint32_t(1)); });
(void)({ const Value t182139 = P14_77320; ({ const Value t182140[] = {I2_77322, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t182139, NM(154), SITE(117437), t182140, uint32_t(2)); }); });
(void)({ const Value t182141 = P14_77320; ({ const Value t182142[] = {I2_77322, Value(1.2), TX(1408), Value(0.8)}; invoke(t182141, NM(156), SITE(117438), t182142, uint32_t(4)); }); });
(void)({ const Value t182143 = P14_77320; ({ const Value t182144[] = {I2_77322, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t182143, NM(192), SITE(117439), t182144, uint32_t(4)); }); });
(void)({ const Value t182145 = P14_77320; ({ const Value t182146[] = {({ const Value t182147[] = {TX(9038)}; call(G.m_3292, undefined, t182147, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t182145, NM(154), SITE(117440), t182146, uint32_t(2)); }); });
(void)({ const Value t182148 = P14_77320; ({ const Value t182149[] = {({ const Value t182150[] = {TX(9038)}; call(G.m_3292, undefined, t182150, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t182148, NM(156), SITE(117441), t182149, uint32_t(4)); }); });
return undefined;
}
// bonnet 109795
Value w13113(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77449 = c[0]; 
Value d_77450 = ({ const Value t183065[] = {TX(9213)}; call(G.s_3291, undefined, t183065, uint32_t(1)); });
(void)({ const Value t183066 = P14_77449; ({ const Value t183067[] = {d_77450}; invoke(t183066, NM(154), SITE(117760), t183067, uint32_t(1)); }); });
(void)({ const Value t183068 = P14_77449; ({ const Value t183069[] = {d_77450, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t183068, NM(192), SITE(117761), t183069, uint32_t(4)); }); });
(void)({ const Value t183070 = P14_77449; ({ const Value t183071[] = {({ const Value t183072[] = {TX(9214)}; call(G.s_3291, undefined, t183072, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t183070, NM(156), SITE(117762), t183071, uint32_t(4)); }); });
(void)({ const Value t183073 = P14_77449; ({ const Value t183074[] = {({ const Value t183075[] = {TX(9215)}; call(G.s_3291, undefined, t183075, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t183073, NM(156), SITE(117763), t183074, uint32_t(4)); }); });
(void)({ const Value t183076 = P14_77449; ({ const Value t183077[] = {({ const Value t183078[] = {TX(9216)}; call(G.s_3291, undefined, t183078, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t183076, NM(156), SITE(117764), t183077, uint32_t(4)); }); });
(void)({ const Value t183079 = P14_77449; ({ const Value t183080[] = {({ const Value t183081[] = {TX(9217)}; call(G.s_3291, undefined, t183081, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t183079, NM(156), SITE(117765), t183080, uint32_t(4)); }); });
return undefined;
}
// rim2 109992
Value w13143(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77580 = c[0]; Value r_77581 = c[1]; Value w_77582 = c[2]; Value col_77583 = c[3]; Value t183438 = c[4]; if (t183438.undef()) t183438 = Value(1.0); Value a2_77584 = t183438; 
Value e_77585 = ({ const Value t183439[] = {Value(0.0), Value(0.0), r_77581}; call(G.ov2_3320, undefined, t183439, uint32_t(3)); });
(void)({ const Value t183440 = P14_77580; ({ const Value t183441[] = {e_77585, w_77582, col_77583, Value(1.0)}; invoke(t183440, NM(156), SITE(117874), t183441, uint32_t(4)); }); });
(void)({ const Value t183442 = P14_77580; ({ const Value t183443[] = {e_77585, Value((num(w_77582) * 0.5)), TX(1551), Value((0.035 * num(a2_77584)))}; invoke(t183442, NM(156), SITE(117875), t183443, uint32_t(4)); }); });
(void)({ const Value t183444 = P14_77580; ({ const Value t183445[] = {glue({TX(2295), ({ const Value t183446[] = {Value(((-num(r_77581)) * 0.94))}; call(G.R_3312, undefined, t183446, uint32_t(1)); }), TX(25), ({ const Value t183447[] = {Value((num(r_77581) * 0.42))}; call(G.R_3312, undefined, t183447, uint32_t(1)); }), TX(9255), Value((num(r_77581) * 1.03)), TX(25), Value((num(r_77581) * 1.03)), TX(6189), ({ const Value t183448[] = {Value((num(r_77581) * 0.94))}; call(G.R_3312, undefined, t183448, uint32_t(1)); }), TX(25), ({ const Value t183449[] = {Value((num(r_77581) * 0.42))}; call(G.R_3312, undefined, t183449, uint32_t(1)); })}), Value((num(w_77582) * 0.22)), TX(1551), Value((0.2 * num(a2_77584)))}; invoke(t183444, NM(156), SITE(117876), t183445, uint32_t(4)); }); });
(void)({ const Value t183450 = P14_77580; ({ const Value t183451[] = {({ const Value t183452[] = {Value(0.0), Value(0.0), Value((num(r_77581) - (num(w_77582) / 2.0)))}; call(G.ov2_3320, undefined, t183452, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.55)}; invoke(t183450, NM(156), SITE(117877), t183451, uint32_t(4)); }); });
(void)({ const Value t183453 = P14_77580; ({ const Value t183454[] = {({ const Value t183455[] = {Value(0.0), Value(0.0), add(r_77581, Value((num(w_77582) / 2.0)))}; call(G.ov2_3320, undefined, t183455, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.55)}; invoke(t183453, NM(156), SITE(117878), t183454, uint32_t(4)); }); });
return undefined;
}
// front 111921
Value w13220(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77977 = c[0]; 
Value c2_77978 = ({ const Value t187458[] = {P14_77977}; call(G.under4_3345, undefined, t187458, uint32_t(1)); });
(void)({ const Value t187459 = P14_77977; ({ const Value t187460[] = {({ const Value t187461[] = {TX(10008)}; call(G.shut_3318, undefined, t187461, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t187459, NM(154), SITE(119209), t187460, uint32_t(2)); }); });
(void)({ const Value t187462[] = {P14_77977, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_3335, undefined, t187462, uint32_t(2)); });
(void)({ const Value t187463[] = {P14_77977, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187463, uint32_t(3)); });
(void)({ const Value t187464[] = {P14_77977, ({ const Value t187465[] = {TX(10009)}; call(G.half2_3316, undefined, t187465, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_3336, undefined, t187464, uint32_t(4)); });
(void)({ const Value t187466[] = {P14_77977, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187466, uint32_t(2)); });
Value t_77979 = ({ const Value t187467[] = {TX(10010)}; call(G.half2_3316, undefined, t187467, uint32_t(1)); });
(void)({ const Value t187468 = P14_77977; ({ const Value t187469[] = {t_77979}; invoke(t187468, NM(154), SITE(119210), t187469, uint32_t(1)); }); });
(void)({ const Value t187470 = P14_77977; ({ const Value t187471[] = {t_77979, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t187470, NM(192), SITE(119211), t187471, uint32_t(4)); }); });
(void)({ const Value t187472[] = {P14_77977, Value(121.6), Value(1.0)}; call(G.hat2_3338, undefined, t187472, uint32_t(3)); });
(void)({ const Value t187473[] = {P14_77977, TX(10011), Value(3.2), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187473, uint32_t(5)); });
(void)({ const Value t187474[] = {P14_77977, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187474, uint32_t(3)); });
Value l_77980 = ({ const Value t187475[] = {TX(10012)}; call(G.half2_3316, undefined, t187475, uint32_t(1)); });
(void)({ const Value t187476 = P14_77977; ({ const Value t187477[] = {l_77980, c2_77978}; invoke(t187476, NM(154), SITE(119212), t187477, uint32_t(2)); }); });
(void)({ const Value t187478 = P14_77977; ({ const Value t187479[] = {l_77980, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.08)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t187478, NM(192), SITE(119213), t187479, uint32_t(4)); }); });
(void)({ const Value t187480 = P14_77977; ({ const Value t187481[] = {l_77980, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.16), TX(1408), Value(0.05)}), listed({Value(0.84), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t187480, NM(1708), SITE(119214), t187481, uint32_t(4)); }); });
(void)({ const Value t187482 = P14_77977; ({ const Value t187483[] = {l_77980, Value(0.45), TX(1408), Value(0.55)}; invoke(t187482, NM(156), SITE(119215), t187483, uint32_t(4)); }); });
(void)({ const Value t187484 = P14_77977; ({ const Value t187485[] = {({ const Value t187486[] = {TX(10013)}; call(G.shut_3318, undefined, t187486, uint32_t(1)); }), TX(1430)}; invoke(t187484, NM(169), SITE(119216), t187485, uint32_t(2)); }); });
(void)({ const Value t187487 = P14_77977; ({ const Value t187488[] = {({ const Value t187489[] = {TX(10014)}; call(G.shut_3318, undefined, t187489, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t187487, NM(169), SITE(119217), t187488, uint32_t(3)); }); });
(void)({ const Value t187490 = P14_77977; ({ const Value t187491[] = {({ const Value t187492[] = {TX(10015)}; call(G.half2_3316, undefined, t187492, uint32_t(1)); }), TX(1408)}; invoke(t187490, NM(154), SITE(119218), t187491, uint32_t(2)); }); });
{ double y_77985 = 36.0;
for (; (y_77985 < 66.0); (void)(y_77985 = (y_77985 + 2.6))) {
(void)({ const Value t187494 = P14_77977; ({ const Value t187495[] = {glue({TX(10016), ({ const Value t187496[] = {Value(y_77985)}; call(G.R_3312, undefined, t187496, uint32_t(1)); }), TX(10017)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t187494, NM(156), SITE(119219), t187495, uint32_t(4)); }); });
} }
for (Walk t187497(listed({listed({TX(10018), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10019), Value(4.4), TX(2317)})})); t187497.next();) { const Value t187498 = listOf(t187497.now()); Value d_77986 = element(t187498, 0.0); Value w_77987 = element(t187498, 1.0); Value q2_77988 = element(t187498, 2.0);
{
(void)({ const Value t187499 = P14_77977; ({ const Value t187500[] = {d_77986, add(w_77987, Value(0.5)), TX(1408), Value(0.7)}; invoke(t187499, NM(1709), SITE(119220), t187500, uint32_t(4)); }); });
(void)({ const Value t187501 = P14_77977; ({ const Value t187502[] = {d_77986, w_77987, q2_77988, Value(1.0)}; invoke(t187501, NM(1709), SITE(119221), t187502, uint32_t(4)); }); });
(void)({ const Value t187503 = P14_77977; ({ const Value t187504[] = {d_77986, Value((num(w_77987) * 0.25)), TX(1551), Value(0.45)}; invoke(t187503, NM(1709), SITE(119222), t187504, uint32_t(4)); }); });
}
}
(void)({ const Value t187505[] = {P14_77977, Value(30.0), Value(12.0)}; call(G.tread_3342, undefined, t187505, uint32_t(3)); });
(void)({ const Value t187506 = P14_77977; ({ const Value t187507[] = {TX(10020), Value(0.9), TX(2317), Value(0.9)}; invoke(t187506, NM(1709), SITE(119223), t187507, uint32_t(4)); }); });
(void)({ const Value t187508 = P14_77977; ({ const Value t187509[] = {({ const Value t187510[] = {TX(10021)}; call(G.shut_3318, undefined, t187510, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t187508, NM(169), SITE(119224), t187509, uint32_t(2)); }); });
(void)({ const Value t187511 = P14_77977; ({ const Value t187512[] = {({ const Value t187513[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov2_3320, undefined, t187513, uint32_t(3)); }), TX(2317)}; invoke(t187511, NM(169), SITE(119225), t187512, uint32_t(2)); }); });
Value g_77981 = ({ const Value t187514[] = {TX(10022)}; call(G.half2_3316, undefined, t187514, uint32_t(1)); });
(void)({ const Value t187515 = P14_77977; ({ const Value t187516[] = {g_77981}; invoke(t187515, NM(154), SITE(119226), t187516, uint32_t(1)); }); });
(void)({ const Value t187517 = P14_77977; ({ const Value t187518[] = {g_77981, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t187517, NM(192), SITE(119227), t187518, uint32_t(4)); }); });
(void)({ const Value t187519 = P14_77977; ({ const Value t187520[] = {g_77981, Value(0.4), TX(2299), Value(0.8)}; invoke(t187519, NM(156), SITE(119228), t187520, uint32_t(4)); }); });
(void)({ const Value t187521 = P14_77977; ({ const Value t187522[] = {({ const Value t187523[] = {TX(10023)}; call(G.run4_3319, undefined, t187523, uint32_t(1)); }), Value(1.4), TX(1430), Value(1.0)}; invoke(t187521, NM(1709), SITE(119229), t187522, uint32_t(4)); }); });
Value n3_77982 = ({ const Value t187524[] = {TX(10024)}; call(G.half2_3316, undefined, t187524, uint32_t(1)); });
(void)({ const Value t187525 = P14_77977; ({ const Value t187526[] = {n3_77982}; invoke(t187525, NM(154), SITE(119230), t187526, uint32_t(1)); }); });
(void)({ const Value t187527 = P14_77977; ({ const Value t187528[] = {n3_77982, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.5), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t187527, NM(192), SITE(119231), t187528, uint32_t(4)); }); });
(void)({ const Value t187529 = P14_77977; ({ const Value t187530[] = {n3_77982, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t187529, NM(1708), SITE(119232), t187530, uint32_t(4)); }); });
(void)({ const Value t187531 = P14_77977; ({ const Value t187532[] = {n3_77982, Value(0.45), TX(2299), Value(0.8)}; invoke(t187531, NM(156), SITE(119233), t187532, uint32_t(4)); }); });
Value m3_77983 = ({ const Value t187533[] = {TX(10025)}; call(G.half2_3316, undefined, t187533, uint32_t(1)); });
(void)({ const Value t187534 = P14_77977; ({ const Value t187535[] = {m3_77983, TX(1408)}; invoke(t187534, NM(154), SITE(119234), t187535, uint32_t(2)); }); });
(void)({ const Value t187536 = P14_77977; ({ const Value t187537[] = {({ const Value t187538[] = {TX(10026)}; call(G.half2_3316, undefined, t187538, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t187536, NM(154), SITE(119235), t187537, uint32_t(2)); }); });
(void)({ const Value t187539 = P14_77977; ({ const Value t187540[] = {TX(10027), Value(0.5), TX(1408), Value(0.9)}; invoke(t187539, NM(156), SITE(119236), t187540, uint32_t(4)); }); });
(void)({ const Value t187541 = P14_77977; ({ const Value t187542[] = {({ const Value t187543[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov2_3320, undefined, t187543, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t187541, NM(169), SITE(119237), t187542, uint32_t(2)); }); });
(void)({ const Value t187544 = P14_77977; ({ const Value t187545[] = {TX(166), ({ const Value t187546[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov2_3320, undefined, t187546, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t187544, NM(217), SITE(119238), t187545, uint32_t(3)); }); });
(void)({ const Value t187547 = P14_77977; ({ const Value t187548[] = {TX(8000), ({ const Value t187549[] = {TX(10028)}; call(G.shut_3318, undefined, t187549, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t187547, NM(217), SITE(119239), t187548, uint32_t(3)); }); });
Value s2_77984 = ({ const Value t187550[] = {TX(10029)}; call(G.half2_3316, undefined, t187550, uint32_t(1)); });
(void)({ const Value t187551 = P14_77977; ({ const Value t187552[] = {s2_77984, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t187551, NM(154), SITE(119240), t187552, uint32_t(3)); }); });
(void)({ const Value t187553 = P14_77977; ({ const Value t187554[] = {s2_77984, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187553, NM(192), SITE(119241), t187554, uint32_t(4)); }); });
(void)({ const Value t187555 = P14_77977; ({ const Value t187556[] = {s2_77984, Value(0.4), TX(1408), Value(0.6)}; invoke(t187555, NM(156), SITE(119242), t187556, uint32_t(4)); }); });
(void)({ const Value t187557 = P14_77977; ({ const Value t187558[] = {TX(10030), Value(1.8), TX(1408), Value(1.0)}; invoke(t187557, NM(1709), SITE(119243), t187558, uint32_t(4)); }); });
(void)({ const Value t187559 = P14_77977; ({ const Value t187560[] = {({ const Value t187561[] = {TX(10031)}; call(G.shut_3318, undefined, t187561, uint32_t(1)); }), TX(1408)}; invoke(t187559, NM(169), SITE(119244), t187560, uint32_t(2)); }); });
(void)({ const Value t187562 = P14_77977; ({ const Value t187563[] = {({ const Value t187564[] = {TX(10031)}; call(G.shut_3318, undefined, t187564, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187562, NM(1710), SITE(119245), t187563, uint32_t(4)); }); });
(void)({ const Value t187565 = P14_77977; ({ const Value t187566[] = {TX(1711), ({ const Value t187567[] = {TX(10032)}; call(G.shut_3318, undefined, t187567, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t187565, NM(217), SITE(119246), t187566, uint32_t(3)); }); });
return undefined;
}
// function 113921
Value w13309(const Call& c) { (void)c;     const Value t190839 = listOf(c[0]); Value x_78479 = element(t190839, 0.0); Value y_78480 = element(t190839, 1.0); 
return listed({x_78479, y_78480});
}
// bonnet 117818
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79487 = c[0]; 
(void)({ const Value t197744[] = {P14_79487, get(get(P14_79487, NM(80), SITE(123159)), NM(1025), SITE(123160)), Value(function(w13461, "", 0, {P14_79487}, 2))}; call(G.dress5_3326, undefined, t197744, uint32_t(3)); });
return undefined;
}
// slits 119291
Value w13515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79887 = c[0]; Value x_79888 = c[1]; Value y02_79889 = c[2]; Value y12_79890 = c[3]; Value w_79891 = c[4]; Value n3_79892 = c[5]; Value t200569 = c[6]; if (t200569.undef()) t200569 = Value(true); Value both_79893 = t200569; Value t200570 = c[7]; if (t200570.undef()) t200570 = Value(0.0); Value slant_79894 = t200570; 
{ double i_79895 = 0.0;
for (; less(Value(i_79895), n3_79892, 0); (i_79895 = (i_79895 + 1.0))) {
{
Value y_79896 = add(y02_79889, Value(({ double t200573 = ({ double t200572 = (num(y12_79890) - num(y02_79889)); (t200572 * i_79895); }); (t200573 / Jmax(1.0, (num(n3_79892) - 1.0))); }))); Value d_79897 = glue({TX(2295), ({ const Value t200574[] = {Value((num(x_79888) - num(w_79891)))}; call(G.N5_3479, undefined, t200574, uint32_t(1)); }), TX(25), ({ const Value t200575[] = {y_79896}; call(G.N5_3479, undefined, t200575, uint32_t(1)); }), TX(2296), ({ const Value t200576[] = {add(x_79888, w_79891)}; call(G.N5_3479, undefined, t200576, uint32_t(1)); }), TX(25), ({ const Value t200577[] = {add(y_79896, slant_79894)}; call(G.N5_3479, undefined, t200577, uint32_t(1)); }), TX(2296), ({ const Value t200578[] = {Value((num(add(x_79888, w_79891)) - 0.8))}; call(G.N5_3479, undefined, t200578, uint32_t(1)); }), TX(25), ({ const Value t200579[] = {({ Value t200580 = add(y_79896, slant_79894); add(t200580, Value((((num(y12_79890) - num(y02_79889)) / num(n3_79892)) * 0.52))); })}; call(G.N5_3479, undefined, t200579, uint32_t(1)); }), TX(2296), ({ const Value t200581[] = {Value(((num(x_79888) - num(w_79891)) + 0.8))}; call(G.N5_3479, undefined, t200581, uint32_t(1)); }), TX(25), ({ const Value t200582[] = {add(y_79896, Value((((num(y12_79890) - num(y02_79889)) / num(n3_79892)) * 0.52)))}; call(G.N5_3479, undefined, t200582, uint32_t(1)); }), TX(2297)});
if (truthy(both_79893)) { (void)({ const Value t200583 = P14_79887; ({ const Value t200584[] = {d_79897, TX(1408), Value(0.92)}; invoke(t200583, NM(169), SITE(124144), t200584, uint32_t(3)); }); });
 } else { (void)({ const Value t200585 = P14_79887; ({ const Value t200586[] = {d_79897, TX(1408), Value(0.92)}; invoke(t200585, NM(154), SITE(124145), t200586, uint32_t(3)); }); });
 }
}
} }
return undefined;
}
// draw 119562
Value w13553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80093 = c[0]; Value L2_80094 = c[1]; Value X_80095 = c[2]; 
const Value t201065 = listOf(({ const Value t201064[] = {P14_80093, L2_80094, X_80095, made(SHAPE(1895), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201064, uint32_t(4)); })); Value x_80096 = element(t201065, 0.0); Value y_80097 = element(t201065, 1.0);
(void)({ const Value t201066[] = {P14_80093, ({ const Value t201067[] = {Value((num(x_80096) * 0.84)), Value(0.0), Value((num(x_80096) * 0.36)), Value((num(y_80097) - 2.0))}; call(G.between4_3493, undefined, t201067, uint32_t(4)); }), Value(0.0), y_80097, Value(0.08)}; call(G.raise_3486, undefined, t201066, uint32_t(5)); });
(void)({ const Value t201068[] = {P14_80093, ({ const Value t201069[] = {Value((num(x_80096) * 0.84)), Value(0.0), Value((num(x_80096) * 0.36)), Value((num(y_80097) - 2.0))}; call(G.two5_3491, undefined, t201069, uint32_t(4)); }), Value(0.34)}; call(G.fold_3485, undefined, t201068, uint32_t(3)); });
for (Walk t201070(listed({Value((-1.0)), Value(1.0)})); t201070.next();) { Value s2_80098 = t201070.now();
{
Value V3_80099 = glue({TX(2295), ({ const Value t201071[] = {Value(((num(s2_80098) * num(x_80096)) * 0.05))}; call(G.N5_3479, undefined, t201071, uint32_t(1)); }), TX(25), ({ const Value t201072[] = {Value((num(L2_80094) * 0.42))}; call(G.N5_3479, undefined, t201072, uint32_t(1)); }), TX(2296), ({ const Value t201073[] = {Value(((num(s2_80098) * num(x_80096)) * 0.46))}; call(G.N5_3479, undefined, t201073, uint32_t(1)); }), TX(25), ({ const Value t201074[] = {Value((num(L2_80094) * 0.36))}; call(G.N5_3479, undefined, t201074, uint32_t(1)); }), TX(2296), ({ const Value t201075[] = {Value(((num(s2_80098) * num(x_80096)) * 0.4))}; call(G.N5_3479, undefined, t201075, uint32_t(1)); }), TX(25), ({ const Value t201076[] = {Value((num(L2_80094) * 0.56))}; call(G.N5_3479, undefined, t201076, uint32_t(1)); }), TX(2296), ({ const Value t201077[] = {Value(((num(s2_80098) * num(x_80096)) * 0.05))}; call(G.N5_3479, undefined, t201077, uint32_t(1)); }), TX(25), ({ const Value t201078[] = {Value((num(L2_80094) * 0.6))}; call(G.N5_3479, undefined, t201078, uint32_t(1)); }), TX(2297)});
(void)({ const Value t201079 = P14_80093; ({ const Value t201080[] = {V3_80099, TX(1408), Value(0.94)}; invoke(t201079, NM(154), SITE(124213), t201080, uint32_t(3)); }); });
{ double i_80100 = 1.0;
for (; (i_80100 < 8.0); (i_80100 = (i_80100 + 1.0))) {
{
double u_80101 = (num(x_80096) * (0.05 + ((0.39 * i_80100) / 8.0)));
(void)({ const Value t201082 = P14_80093; ({ const Value t201083[] = {glue({TX(2295), ({ const Value t201084[] = {Value((num(s2_80098) * u_80101))}; call(G.N5_3479, undefined, t201084, uint32_t(1)); }), TX(25), ({ const Value t201085[] = {Value((num(L2_80094) * 0.41))}; call(G.N5_3479, undefined, t201085, uint32_t(1)); }), TX(2296), ({ const Value t201086[] = {Value(((num(s2_80098) * u_80101) * 0.96))}; call(G.N5_3479, undefined, t201086, uint32_t(1)); }), TX(25), ({ const Value t201087[] = {Value((num(L2_80094) * 0.57))}; call(G.N5_3479, undefined, t201087, uint32_t(1)); })}), Value(0.4), TX(1551), Value(0.16)}; invoke(t201082, NM(156), SITE(124214), t201083, uint32_t(4)); }); });
}
} }
(void)({ const Value t201088 = P14_80093; ({ const Value t201089[] = {V3_80099, Value(0.7), TX(2299), Value(0.7)}; invoke(t201088, NM(156), SITE(124215), t201089, uint32_t(4)); }); });
}
}
(void)({ const Value t201090 = P14_80093; ({ const Value t201091[] = {glue({TX(2295), ({ const Value t201092[] = {Value((num(x_80096) * 0.6))}; call(G.N5_3479, undefined, t201092, uint32_t(1)); }), TX(25), ({ const Value t201093[] = {Value((num(L2_80094) * 0.5))}; call(G.N5_3479, undefined, t201093, uint32_t(1)); }), TX(2296), ({ const Value t201094[] = {Value((num(x_80096) * 0.8))}; call(G.N5_3479, undefined, t201094, uint32_t(1)); }), TX(25), ({ const Value t201095[] = {Value((num(L2_80094) * 0.42))}; call(G.N5_3479, undefined, t201095, uint32_t(1)); }), TX(2296), ({ const Value t201096[] = {Value((num(x_80096) * 0.76))}; call(G.N5_3479, undefined, t201096, uint32_t(1)); }), TX(25), ({ const Value t201097[] = {Value((num(L2_80094) * 0.56))}; call(G.N5_3479, undefined, t201097, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.9)}; invoke(t201090, NM(154), SITE(124216), t201091, uint32_t(3)); }); });
return undefined;
}
// draw 119678
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80170 = c[0]; Value L2_80171 = c[1]; Value X_80172 = c[2]; 
Value q2_80173 = ({ const Value t201291[] = {Value((num(L2_80171) * 0.5))}; call(X_80172, undefined, t201291, uint32_t(1)); }); Value T4_80174 = get(get(P14_80170, NM(80), SITE(124236)), NM(1025), SITE(124237));
(void)({ const Value t201292 = P14_80170; ({ const Value t201293[] = {({ const Value t201294[] = {Value((num(q2_80173) * 0.2)), Value((num(L2_80171) * 0.08)), Value((num(q2_80173) * 0.4)), Value((num(L2_80171) * 0.15)), Value(1.4)}; call(G.box7_3488, undefined, t201294, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t201292, NM(169), SITE(124238), t201293, uint32_t(3)); }); });
(void)({ const Value t201295 = P14_80170; ({ const Value t201296[] = {glue({TX(2295), ({ const Value t201297[] = {Value(((-num(q2_80173)) * 0.62))}; call(G.N5_3479, undefined, t201297, uint32_t(1)); }), TX(25), ({ const Value t201298[] = {Value((num(L2_80171) * 0.1))}; call(G.N5_3479, undefined, t201298, uint32_t(1)); }), TX(8002), ({ const Value t201299[] = {Value(((-num(q2_80173)) * 0.58))}; call(G.N5_3479, undefined, t201299, uint32_t(1)); }), TX(25), ({ const Value t201300[] = {Value((num(L2_80171) * 0.62))}; call(G.N5_3479, undefined, t201300, uint32_t(1)); }), TX(183), ({ const Value t201301[] = {Value(((-num(q2_80173)) * 0.52))}; call(G.N5_3479, undefined, t201301, uint32_t(1)); }), TX(25), ({ const Value t201302[] = {Value((num(L2_80171) * 0.9))}; call(G.N5_3479, undefined, t201302, uint32_t(1)); }), TX(2372), ({ const Value t201303[] = {Value((num(q2_80173) * 0.62))}; call(G.N5_3479, undefined, t201303, uint32_t(1)); }), TX(25), ({ const Value t201304[] = {Value((num(L2_80171) * 0.1))}; call(G.N5_3479, undefined, t201304, uint32_t(1)); }), TX(8002), ({ const Value t201305[] = {Value((num(q2_80173) * 0.58))}; call(G.N5_3479, undefined, t201305, uint32_t(1)); }), TX(25), ({ const Value t201306[] = {Value((num(L2_80171) * 0.62))}; call(G.N5_3479, undefined, t201306, uint32_t(1)); }), TX(183), ({ const Value t201307[] = {Value((num(q2_80173) * 0.52))}; call(G.N5_3479, undefined, t201307, uint32_t(1)); }), TX(25), ({ const Value t201308[] = {Value((num(L2_80171) * 0.9))}; call(G.N5_3479, undefined, t201308, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.5)}; invoke(t201295, NM(156), SITE(124239), t201296, uint32_t(4)); }); });
for (Walk t201309(listed({Value((-1.0)), Value(1.0)})); t201309.next();) { Value s2_80175 = t201309.now();
(void)({ const Value t201310 = P14_80170; ({ const Value t201311[] = {({ const Value t201312[] = {Value((less(s2_80175, Value(0.0), 1) ? (num(q2_80173) * 0.62) : ((-num(q2_80173)) * 0.98))), Value(0.0), Value((less(s2_80175, Value(0.0), 1) ? (num(q2_80173) * 0.98) : ((-num(q2_80173)) * 0.62))), Value((num(L2_80171) * 0.84)), Value(8.0)}; call(G.box7_3488, undefined, t201312, uint32_t(5)); }), Value(0.0), Value((num(L2_80171) * 0.84)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(0.5), TX(1551), Value(0.22)}), listed({Value(1.0), TX(1551), Value(0.04)})})}; invoke(t201310, NM(192), SITE(124240), t201311, uint32_t(4)); }); });
}
if (truthy(T4_80174)) {
for (Walk t201313(listed({listed({Value(0.99), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(1.02), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t201313.next();) { const Value t201314 = listOf(t201313.now()); Value a2_80176 = element(t201314, 0.0); Value c2_80177 = element(t201314, 1.0);
(void)({ const Value t201315 = P14_80170; ({ const Value t201316[] = {glue({TX(2295), ({ const Value t201317[] = {Value((num(q2_80173) * num(a2_80176)))}; call(G.N5_3479, undefined, t201317, uint32_t(1)); }), TX(8003), ({ const Value t201318[] = {Value(((num(q2_80173) * num(a2_80176)) * 0.97))}; call(G.N5_3479, undefined, t201318, uint32_t(1)); }), TX(25), ({ const Value t201319[] = {Value((num(L2_80171) * 0.7))}; call(G.N5_3479, undefined, t201319, uint32_t(1)); })}), Value(1.4), c2_80177, Value(1.0)}; invoke(t201315, NM(1709), SITE(124241), t201316, uint32_t(4)); }); });
}
}
(void)({ const Value t201320 = P14_80170; ({ const Value t201321[] = {glue({TX(2295), ({ const Value t201322[] = {Value((num(q2_80173) * 0.66))}; call(G.N5_3479, undefined, t201322, uint32_t(1)); }), TX(25), ({ const Value t201323[] = {Value((num(L2_80171) * 0.86))}; call(G.N5_3479, undefined, t201323, uint32_t(1)); }), TX(2296), ({ const Value t201324[] = {Value((num(q2_80173) * 0.94))}; call(G.N5_3479, undefined, t201324, uint32_t(1)); }), TX(25), ({ const Value t201325[] = {Value((num(L2_80171) * 0.84))}; call(G.N5_3479, undefined, t201325, uint32_t(1)); })}), Value(0.8), TX(1408), Value(0.8)}; invoke(t201320, NM(1709), SITE(124242), t201321, uint32_t(4)); }); });
for (Walk t201326(listed({Value(0.26), Value(0.56)})); t201326.next();) { Value x_80178 = t201326.now();
(void)({ const Value t201327 = P14_80170; ({ const Value t201328[] = {({ const Value t201329[] = {Value(((num(q2_80173) * num(x_80178)) - 1.4)), Value(((num(L2_80171) * 0.8) - 1.4)), Value(((num(q2_80173) * num(x_80178)) + 1.4)), Value(((num(L2_80171) * 0.8) + 1.4)), Value(1.3)}; call(G.box7_3488, undefined, t201329, uint32_t(5)); }), TX(1407)}; invoke(t201327, NM(169), SITE(124243), t201328, uint32_t(2)); }); });
}
return undefined;
}
// function 120398
Value w13638(const Call& c) { (void)c;     Value q2_80419 = c[0]; 
return element(q2_80419, 0.0);
}
// paint 120539
Value w13662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_80506 = c[0]; Value q2_80507 = c[1]; 
Value c2_80508 = get(self, NM(99), SITE(125143)); double px3_80509 = (num(get(q2_80507, NM(1723), SITE(125144))) * 1.1); double size2_80510 = ((px3_80509 > 220.0) ? 512.0 : ((px3_80509 > 90.0) ? 256.0 : 128.0)); Value old2_80511 = get(get(K_80506, NM(99), SITE(125145)), NM(1461), SITE(125146));
if (((!truthy(get(q2_80507, NM(93), SITE(125147))) || less(get(get(q2_80507, NM(93), SITE(125148)), NM(32), SITE(125149)), Value(size2_80510), 0)) || less(get(get(q2_80507, NM(93), SITE(125150)), NM(32), SITE(125151)), Value((size2_80510 * 2.0)), 1))) {
{
if (truthy(get(q2_80507, NM(93), SITE(125152)))) {
(void)({ const Value t202309 = get(self, NM(445), SITE(125153)); ({ const Value t202310[] = {get(q2_80507, NM(93), SITE(125154))}; invoke(t202309, NM(5), SITE(125155), t202310, uint32_t(1)); }); });
}
(void)({ const Value t202313 = ({ const Value t202311 = self; ({ const Value t202312[] = {Value(size2_80510)}; invoke(t202311, NM(1172), SITE(125156), t202312, uint32_t(1)); }); }); set(q2_80507, NM(93), t202313, SITE(125157)); t202313; });
}
}
Value S37_80512 = get(get(q2_80507, NM(93), SITE(125158)), NM(32), SITE(125159)); double M6_80513 = (num(S37_80512) / ({ Value t202315 = get(q2_80507, NM(263), SITE(125160)); Jmax(num(t202315), num(({ Value t202314 = get(q2_80507, NM(603), SITE(125161)); add(t202314, get(q2_80507, NM(730), SITE(125162))); }))); })); Value z_80514 = ({ const Value t202316 = get(q2_80507, NM(2890), SITE(125163)); !t202316.none() ? t202316 : get(q2_80507, NM(74), SITE(125164)); }); Value X_80515 = ({ const Value t202317 = get(q2_80507, NM(2889), SITE(125165)); !t202317.none() ? t202317 : get(q2_80507, NM(76), SITE(125166)); }); double m3_80516 = ({ Value t202319 = get(K_80506, NM(154), SITE(125167)); (num(t202319) / num(add(z_80514, ({ const Value t202318 = get(K_80506, NM(249), SITE(125168)); truthy(t202318) ? t202318 : Value(0.0); })))); }); double k_80517 = (M6_80513 / m3_80516); Value C3_80518 = get(K_80506, NM(99), SITE(125169));
if (!equal(get(old2_80511, NM(51), SITE(125170)), Value(512.0))) {
(void)({ const double t202321 = ({ const double t202320 = 512.0; set(old2_80511, NM(338), Value(t202320), SITE(125171)); t202320; }); set(old2_80511, NM(51), Value(t202321), SITE(125172)); t202321; });
}
(void)({ const Value t202322 = C3_80518; invoke(t202322, NM(54), SITE(125173), nullptr, uint32_t(0)); });
(void)({ const Value t202323 = C3_80518; ({ const Value t202324[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t202323, NM(1008), SITE(125174), t202324, uint32_t(6)); }); });
(void)({ const Value t202325 = C3_80518; ({ const Value t202326[] = {Value(0.0), Value(0.0), S37_80512, S37_80512}; invoke(t202325, NM(1687), SITE(125175), t202326, uint32_t(4)); }); });
Value x_80519 = ({ const Value t202327 = K_80506; ({ const Value t202328[] = {X_80515, z_80514}; invoke(t202327, NM(260), SITE(125176), t202328, uint32_t(2)); }); }); Value y_80520 = ({ const Value t202329 = K_80506; ({ const Value t202330[] = {({ const Value t202331[] = {K_80506, X_80515}; call(G.A__3528, undefined, t202331, uint32_t(2)); }), z_80514}; invoke(t202329, NM(261), SITE(125177), t202330, uint32_t(2)); }); });
(void)({ const Value t202332 = C3_80518; ({ const Value t202333[] = {Value(k_80517), Value(0.0), Value(0.0), Value(k_80517), Value(({ double t202334 = (num(S37_80512) / 2.0); (t202334 - (num(x_80519) * k_80517)); })), Value(({ double t202335 = (num(S37_80512) - (num(get(q2_80507, NM(730), SITE(125178))) * M6_80513)); (t202335 - (num(y_80520) * k_80517)); }))}; invoke(t202332, NM(1008), SITE(125179), t202333, uint32_t(6)); }); });
{ Finally fin_202336([&] {
(void)({ const Value t202337 = C3_80518; invoke(t202337, NM(61), SITE(125180), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t202338 = q2_80507; invoke(t202338, NM(229), SITE(125181), nullptr, uint32_t(0)); });
}
}
(void)({ c2_80508; undefined; });
(void)({ const double t202339 = M6_80513; set(q2_80507, NM(1122), Value(t202339), SITE(125182)); t202339; });
(void)({ const Value t202340 = get(q2_80507, NM(730), SITE(125183)); set(q2_80507, NM(3019), t202340, SITE(125184)); t202340; });
(void)({ const double t202341 = 0.0; set(q2_80507, NM(1143), Value(t202341), SITE(125185)); t202341; });
if (equal(S37_80512, Value(512.0))) {
(void)({ const Value t202342 = get(self, NM(278), SITE(125186)); ({ const Value t202343[] = {get(q2_80507, NM(93), SITE(125187)), old2_80511}; invoke(t202342, NM(134), SITE(125188), t202343, uint32_t(2)); }); });
} else {
{
Value o_80521 = get(get(self, NM(99), SITE(125189)), NM(1461), SITE(125190));
if (!equal(get(o_80521, NM(51), SITE(125191)), S37_80512)) {
(void)({ const Value t202345 = ({ const Value t202344 = S37_80512; set(o_80521, NM(338), t202344, SITE(125192)); t202344; }); set(o_80521, NM(51), t202345, SITE(125193)); t202345; });
} else {
(void)({ const Value t202346 = get(self, NM(99), SITE(125194)); ({ const Value t202347[] = {Value(0.0), Value(0.0), S37_80512, S37_80512}; invoke(t202346, NM(1687), SITE(125195), t202347, uint32_t(4)); }); });
}
(void)({ const Value t202348 = get(self, NM(99), SITE(125196)); ({ const Value t202349[] = {old2_80511, Value(0.0), Value(0.0)}; invoke(t202348, NM(152), SITE(125197), t202349, uint32_t(3)); }); });
(void)({ const Value t202350 = get(self, NM(278), SITE(125198)); ({ const Value t202351[] = {get(q2_80507, NM(93), SITE(125199)), o_80521}; invoke(t202350, NM(134), SITE(125200), t202351, uint32_t(2)); }); });
}
}
return undefined;
}
// constructor 121175
Value w13723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t203295 = construct(global(NM(369), SITE(125879)), nullptr, uint32_t(0)); set(self, NM(156), t203295, SITE(125880)); t203295; });
(void)({ const Value t203296 = null; set(self, NM(6), t203296, SITE(125881)); t203296; });
(void)({ const double t203297 = 0.0; set(self, NM(94), Value(t203297), SITE(125882)); t203297; });
return self;
}
// function 122393
Value w13827(const Call& c) { (void)c;   const double gust2_81569 = num(c.fn->held_()[0]); const Value here3_81539 = c.fn->held_()[1]; const Value fwd_81567 = c.fn->held_()[2]; const Value rgt_81568 = c.fn->held_()[3];  Value i_81628 = c[0]; 
return Value(((-gust2_81569) * ({ double t205383 = ({ Value t205380 = ({ const Value t205379 = get(here3_81539, NM(237), SITE(127806)); truthy(t205379) ? t205379 : Value(0.0); }); (num(t205380) * num(element(fwd_81567, i_81628))); }); (t205383 + ({ Value t205382 = ({ const Value t205381 = get(here3_81539, NM(77), SITE(127807)); truthy(t205381) ? t205381 : Value(0.0); }); (num(t205382) * num(element(rgt_81568, i_81628))); })); })));
}
// function 122674
Value w13853(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_81776 = c.fn->held_()[0]; const double go4_81791 = num(c.fn->held_()[1]);  const Value t205812 = listOf(c[0]); Value q2_81804 = element(t205812, 1.0); Value lit6_81805 = element(t205812, 2.0); Value i_81806 = c[1]; 
(void)({ Value t205820 = get(q2_81804, NM(80), SITE(128248)); ({ const Value t205819 = ({ Value t205818 = ({ const Value t205813 = get(get(q2_81804, NM(80), SITE(128241)), NM(3119), SITE(128242)); !t205813.none() ? t205813 : (truthy(get(st4_81776, NM(497), SITE(128243))) ? lit6_81805 : Value(0.0)); }); add(t205818, Value(({ double t205817 = ({ double t205816 = (less(i_81806, Value(3.0), 0) ? (num(lit6_81805) * (1.0 - num(({ const Value t205814[] = {get(q2_81804, NM(755), SITE(128244)), Value(150.0), Value(250.0)}; call(G.ease_28, undefined, t205814, uint32_t(3)); })))) : 0.0); (t205816 - num(({ const Value t205815 = get(get(q2_81804, NM(80), SITE(128245)), NM(3119), SITE(128246)); !t205815.none() ? t205815 : Value(0.0); }))); }); (t205817 * (truthy(get(st4_81776, NM(497), SITE(128247))) ? 1.0 : go4_81791)); }))); }); set(t205820, NM(3119), t205819, SITE(128249)); t205819; }); });
return undefined;
}
// M5 122775
Value w13873(const Call& c) { (void)c;     Value x_81865 = c[0]; Value y_81866 = c[1]; Value r_81867 = c[2]; Value o_81868 = c[3]; 
return ({ Obj* t205927 = object(5); t205927->put(NM(107), TX(4721)); t205927->put(NM(0), x_81865); t205927->put(NM(33), y_81866); t205927->put(NM(97), r_81867); copyInto(t205927, o_81868); Value{t205927}; });
}
// mixed 123368
Value f13938(Value day17_82169, Value night10_82170, Value tone3_82160, Value glow3_82161) { Globals& G = *now_; 
Value q2_82171 = ({ const Value t206525[] = {({ const Value t206526[] = {day17_82169}; call(G.rgb5_3601, undefined, t206526, uint32_t(1)); })}; call(tone3_82160, undefined, t206525, uint32_t(1)); });
if ((!truthy(night10_82170) || less(glow3_82161, Value(0.02), 0))) {
return q2_82171;
}
Value n3_82172 = ({ const Value t206527[] = {night10_82170}; call(G.rgb5_3601, undefined, t206527, uint32_t(1)); });
return ({ const Value t206528 = q2_82171; ({ const Value t206529[] = {Value(function(w13939, "", 2, {n3_82172, glow3_82161}, 2))}; invoke(t206528, NM(41), SITE(128880), t206529, uint32_t(1)); }); });
}
// ink 123373
Value f13940(Value day17_82175, Value night10_82176, Value a2_82177, Value tone3_82160, Value glow3_82161) { Globals& G = *now_; 
return ({ const Value t206530[] = {f13938(day17_82175, night10_82176, tone3_82160, glow3_82161), a2_82177}; call(G.css5_3602, undefined, t206530, uint32_t(2)); });
}
Value w13940(const Call& c) { (void)c; const Value tone3_82160 = c.fn->held_()[0]; const Value glow3_82161 = c.fn->held_()[1]; return Value(f13940(c[0], c[1], c[2], tone3_82160, glow3_82161)); }
// size2 123510
double f13948(Value s2_82260, Value far6_82239, Value c2_82214, Box* h4_82236) { 
return ({ double t206691 = (({ double t206690 = (num(lengthOf(s2_82260, SITE(129011))) * num(far6_82239)); (t206690 - num(({ const Value t206689 = get(get(c2_82214, NM(92), SITE(129012)), NM(267), SITE(129013)); !t206689.none() ? t206689 : Value(0.24); }))); }) + 0.1); (t206691 * num(h4_82236->v)); });
}
// glowOf2 123755
Value w13967(const Call& c) { (void)c;     Value hot3_82422 = c[0]; Value c2_82423 = c[1]; 
return (truthy(({ const Value t207058 = get(c2_82423, NM(86), SITE(129394)); truthy(t207058) ? t207058 : get(c2_82423, NM(3123), SITE(129395)); })) ? (truthy(({ const Value t207057 = get(c2_82423, NM(3123), SITE(129392)); !truthy(t207057) ? t207057 : Value(!truthy(get(c2_82423, NM(86), SITE(129393)))); })) ? null : TX(12740)) : null);
}
// door 124507
Value w14053(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82771 = c[0]; 
(void)({ const Value t208146 = D9_82771; ({ const Value t208147[] = {TX(12835), Value(0.3), G.STITCH_3652, Value(0.75)}; invoke(t208146, NM(156), SITE(129932), t208147, uint32_t(4)); }); });
(void)({ const Value t208148 = D9_82771; ({ const Value t208149[] = {TX(12836), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t208148, NM(154), SITE(129933), t208149, uint32_t(2)); }); });
(void)({ const Value t208150 = D9_82771; ({ const Value t208151[] = {TX(12836), Value(0.4), TX(1408), Value(0.7)}; invoke(t208150, NM(306), SITE(129934), t208151, uint32_t(4)); }); });
(void)({ const Value t208152 = D9_82771; ({ const Value t208153[] = {TX(12837), Value(0.3), G.STITCH_3652, Value(0.6)}; invoke(t208152, NM(156), SITE(129935), t208153, uint32_t(4)); }); });
(void)({ const Value t208154 = D9_82771; ({ const Value t208155[] = {({ const Value t208156 = D9_82771; ({ const Value t208157[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t208156, NM(204), SITE(129936), t208157, uint32_t(5)); }); }), TX(1408)}; invoke(t208154, NM(154), SITE(129937), t208155, uint32_t(2)); }); });
(void)({ const Value t208158 = D9_82771; ({ const Value t208159[] = {TX(12838), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t208158, NM(192), SITE(129938), t208159, uint32_t(3)); }); });
(void)({ const Value t208160 = D9_82771; ({ const Value t208161[] = {TX(12839), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t208160, NM(154), SITE(129939), t208161, uint32_t(4)); }); });
(void)({ const Value t208162 = D9_82771; ({ const Value t208163[] = {TX(12840), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t208162, NM(156), SITE(129940), t208163, uint32_t(5)); }); });
return undefined;
}
// t 126252
Value w14261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_83187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_83270 = c[0]; Value a2_83271 = c[1]; Value b_83272 = c[2]; Value size2_83273 = c[3]; Value col_83274 = c[4]; Value t209964 = c[5]; if (t209964.undef()) t209964 = TX(34); Value al_83275 = t209964; Value t209965 = c[6]; if (t209965.undef()) t209965 = Value(700.0); Value w_83276 = t209965; 
Value x_83277 = get(self, NM(0), SITE(131075)); double z_83278 = ({ double t209966 = (num(get(self, NM(107), SITE(131076))) * num(size2_83273)); (t209966 * num(get(_Pen_83187->v, NM(74), SITE(131077)))); });
if ((z_83278 < 2.2)) {
{
if ((z_83278 > 1.1)) {
{
double l_83279 = ((num(lengthOf(text2_83270, SITE(131078))) * num(size2_83273)) * 0.4);
(void)({ const Value t209967 = self; ({ const Value t209968[] = {(equal(al_83275, TX(35)) ? a2_83271 : Value((equal(al_83275, TX(32)) ? (num(a2_83271) - l_83279) : (num(a2_83271) - (l_83279 / 2.0))))), add(b_83272, Value((num(size2_83273) * 0.18))), Value(l_83279), Value((num(size2_83273) * 0.3)), col_83274, Value(0.0)}; invoke(t209967, NM(97), SITE(131079), t209968, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t209969 = x_83277; invoke(t209969, NM(54), SITE(131080), nullptr, uint32_t(0)); });
(void)({ const Value t209970 = x_83277; ({ const Value t209971[] = {a2_83271, b_83272}; invoke(t209970, NM(153), SITE(131081), t209971, uint32_t(2)); }); });
(void)({ const Value t209972 = x_83277; ({ const Value t209973[] = {Value((num(size2_83273) / 20.0)), Value(((-num(size2_83273)) / 20.0))}; invoke(t209972, NM(128), SITE(131082), t209973, uint32_t(2)); }); });
(void)({ const Value t209974 = glue({w_83276, TX(12998)}); set(x_83277, NM(48), t209974, SITE(131083)); t209974; });
(void)({ const Value t209975 = al_83275; set(x_83277, NM(52), t209975, SITE(131084)); t209975; });
(void)({ const Value t209976 = col_83274; set(x_83277, NM(49), t209976, SITE(131085)); t209976; });
(void)({ const Value t209977 = x_83277; ({ const Value t209978[] = {text2_83270, Value(0.0), Value(0.0)}; invoke(t209977, NM(53), SITE(131086), t209978, uint32_t(3)); }); });
(void)({ const Value t209979 = x_83277; invoke(t209979, NM(61), SITE(131087), nullptr, uint32_t(0)); });
return undefined;
}
// shrug 127698
Value w14424(const Call& c) { Globals& G = *now_; (void)c;     Value o_83864 = c[0]; Value u_83865 = c[1]; 
double s2_83866 = ({ Value t211431 = ({ const Value t211429[] = {Value((num(u_83865) * 4.0))}; call(G.ease9_3812, undefined, t211429, uint32_t(1)); }); (num(t211431) * (1.0 - num(({ const Value t211430[] = {Value(((num(u_83865) * 4.0) - 4.4))}; call(G.ease9_3812, undefined, t211430, uint32_t(1)); })))); });
(void)({ const Value t211432[] = {o_83864, Value(G.STAND2_3829), Value((-2.0)), Value((6.0 - (10.0 * s2_83866))), TX(1968), TX(1968)}; call(G.pose2_3845, undefined, t211432, uint32_t(6)); });
{ double h4_83867 = 9.0;
for (; (h4_83867 < 13.0); (void)(h4_83867 = (h4_83867 + 2.0))) {
{
(void)({ double t211436 = h4_83867; ({ const Value t211435 = ({ const Value t211434[] = {element(o_83864, h4_83867), element(get(G.SPOTS_3843, NM(892), SITE(131921)), 0.0), Value(s2_83866)}; call(G.mix13_3811, undefined, t211434, uint32_t(3)); }); put(o_83864, Value(t211436), t211435); t211435; }); });
(void)({ double t211439 = (h4_83867 + 1.0); ({ const Value t211438 = ({ const Value t211437[] = {element(o_83864, (h4_83867 + 1.0)), Value((num(element(get(G.SPOTS_3843, NM(892), SITE(131922)), 1.0)) - 0.06)), Value(s2_83866)}; call(G.mix13_3811, undefined, t211437, uint32_t(3)); }); put(o_83864, Value(t211439), t211438); t211438; }); });
}
} }
(void)({ const double t211440 = (1.0 + s2_83866); put(o_83864, Value(13.0), Value(t211440)); t211440; });
return undefined;
}
// has5 128335
Value w14469(const Call& c) { Globals& G = *now_; (void)c;     Value w_84019 = c[0]; 
return ({ const Value t211844[] = {Value(function(w14470, "", 1, {w_84019}, 2))}; call(G.call2_3868, undefined, t211844, uint32_t(1)); });
}
// busy 128465
Value w14481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(101), SITE(132302)), SITE(132303)), Value(0.0), 1) || !!truthy(get(self, NM(1961), SITE(132304)))) || (!!truthy(get(self, NM(2003), SITE(132305))) && less(get(get(self, NM(2003), SITE(132306)), NM(93), SITE(132307)), Value(3.0), 0))));
}
// function 128784
Value w14512(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_84245 = c[0]; 
return ({ const Value t212704 = self; ({ const Value t212705[] = {s2_84245}; invoke(t212704, NM(3224), SITE(132768), t212705, uint32_t(1)); }); });
}
// function 129468
Value w14543(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value n3_84533 = c.fn->held_()[0]; const Value g_84538 = c.fn->held_()[1]; const Value o_84537 = c.fn->held_()[2];  Value p_84540 = c[0]; 
return ({ const Value t213837 = get(G.WRECKS_3886, NM(1747), SITE(133824)); const Value t213838 = element(t213837, n3_84533); ({ const Value t213839[] = {p_84540, made(SHAPE(610), {get(g_84538, NM(507), SITE(133825)), get(g_84538, NM(509), SITE(133826)), get(g_84538, NM(97), SITE(133827))}), ({ const Value t213840 = get(o_84537, NM(143), SITE(133828)); truthy(t213840) ? t213840 : Value(0.0); }), Value(0.0), made(SHAPE(611), {Value(less(({ const Value t213841 = get(get(self, NM(907), SITE(133829)), NM(28), SITE(133830)); truthy(t213841) ? t213841 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t213842 = global(NM(997), SITE(133831)); invoke(t213842, NM(907), SITE(133832), nullptr, uint32_t(0)); })) / 1000.0)), Value(1.0)})}; call(t213838, t213837, t213839, uint32_t(5)); }); });
}
// function 131515
Value w14694(const Call& c) { (void)c;     Value c2_85644 = c[0]; 
return Value(equal(get(get(c2_85644, NM(1175), SITE(136703)), NM(3288), SITE(136704)), Value(4.0)));
}
// function 132973
Value w14870(const Call& c) { (void)c;     Value r_86106 = c[0]; 
return (truthy(get(r_86106, NM(1220), SITE(138521))) ? ({ const Value t218667 = r_86106; invoke(t218667, NM(3381), SITE(138520), nullptr, uint32_t(0)); }) : null);
}
// function 132973
Value w14871(const Call& c) { (void)c;      
return null;
}
// function 133273
Value w14932(const Call& c) { Globals& G = *now_; (void)c;     Value e_86239 = c[0]; 
return Value(({ double t219309 = (({ double t219308 = ({ Value t219305 = ({ Value t219303 = ({ const Value t219300 = e_86239; ({ const Value t219301[] = {TX(1617)}; invoke(t219300, NM(6), SITE(139031), t219301, uint32_t(1)); }); }); add(t219303, Value((0.5 * num(({ const Value t219302[] = {e_86239, TX(6068), TX(13491), TX(13487)}; call(G.at9_3975, undefined, t219302, uint32_t(4)); }))))); }); (num(t219305) * num(({ Value t219304 = get(e_86239, NM(292), SITE(139032)); add(t219304, Value((0.7 * num(get(e_86239, NM(3415), SITE(139033)))))); }))); }); (t219308 * num(add(Value(0.15), ({ const Value t219306 = e_86239; ({ const Value t219307[] = {Value(335.0), Value(100.0)}; invoke(t219306, NM(368), SITE(139034), t219307, uint32_t(2)); }); })))); }) * 0.8); (t219309 * double(less(get(e_86239, NM(155), SITE(139035)), Value(1700.0), 0))); }));
}
// function 133328
Value w14983(const Call& c) { Globals& G = *now_; (void)c;     Value e_86290 = c[0]; 
return Value((({ double t219665 = ({ Value t219662 = ({ Value t219659 = ({ const Value t219657[] = {e_86290, TX(1760), TX(13508), TX(7215), TX(13511)}; call(G.at9_3975, undefined, t219657, uint32_t(5)); }); add(t219659, Value((0.5 * num(({ const Value t219658[] = {e_86290, TX(13509), TX(97)}; call(G.at9_3975, undefined, t219658, uint32_t(3)); }))))); }); (num(t219662) * num(({ const Value t219660 = e_86290; ({ const Value t219661[] = {Value((-1.0)), Value(4.0)}; invoke(t219660, NM(350), SITE(139204), t219661, uint32_t(2)); }); }))); }); (t219665 * num(({ const Value t219663 = e_86290; ({ const Value t219664[] = {Value(235.0), Value(95.0)}; invoke(t219663, NM(368), SITE(139205), t219664, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133395
Value w15044(const Call& c) { Globals& G = *now_; (void)c;     Value e_86351 = c[0]; 
return Value(({ Value t220119 = ({ const Value t220116 = e_86351; ({ const Value t220117[] = {TX(13539), Value(1600.0)}; invoke(t220116, NM(2053), SITE(139410), t220117, uint32_t(2)); }); }); (num(t220119) * num(({ const Value t220118[] = {e_86351}; call(G.work_3978, undefined, t220118, uint32_t(1)); }))); }));
}
// function 133402
Value w15051(const Call& c) { Globals& G = *now_; (void)c;     Value e_86358 = c[0]; 
return Value((({ double t220194 = ({ double t220191 = ({ Value t220187 = ({ Value t220185 = ({ Value t220182 = ({ const Value t220178 = e_86358; ({ const Value t220179[] = {Value(1500.0)}; invoke(t220178, NM(173), SITE(139439), t220179, uint32_t(1)); }); }); add(t220182, Value((0.5 * num(({ const Value t220180 = e_86358; ({ const Value t220181[] = {TX(97)}; invoke(t220180, NM(6), SITE(139440), t220181, uint32_t(1)); }); }))))); }); add(t220185, ({ const Value t220183 = e_86358; ({ const Value t220184[] = {TX(6814), Value(1000.0)}; invoke(t220183, NM(2053), SITE(139441), t220184, uint32_t(2)); }); })); }); (num(t220187) * num(({ const Value t220186[] = {e_86358}; call(G.week_3977, undefined, t220186, uint32_t(1)); }))); }); (t220191 * num(({ Value t220190 = ({ const Value t220188[] = {e_86358, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_3976, undefined, t220188, uint32_t(4)); }); add(t220190, ({ const Value t220189[] = {e_86358, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_3976, undefined, t220189, uint32_t(4)); })); }))); }); (t220194 * ((equal(get(e_86358, NM(62), SITE(139443)), TX(12)) || equal(get(e_86358, NM(62), SITE(139444)), TX(19))) ? (1.0 - num(({ const Value t220192 = e_86358; ({ const Value t220193[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t220192, NM(368), SITE(139442), t220193, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 133666
Value w15252(const Call& c) { Globals& G = *now_; (void)c;     Value e_86567 = c[0]; 
return Value(({ double t221419 = ({ double t221416 = ({ Value t221414 = ({ const Value t221411 = e_86567; ({ const Value t221412[] = {Value(140.0), Value(300.0)}; invoke(t221411, NM(368), SITE(140085), t221412, uint32_t(2)); }); }); (num(t221414) * num(({ Value t221413 = get(e_86567, NM(292), SITE(140086)); add(t221413, Value((0.7 * num(get(e_86567, NM(3415), SITE(140087)))))); }))); }); (t221416 * num(({ const Value t221415[] = {get(e_86567, NM(70), SITE(140088)), Value(12.0), Value(18.0)}; call(G.up4_3995, undefined, t221415, uint32_t(3)); }))); }); (t221419 * num(({ const Value t221417 = e_86567; ({ const Value t221418[] = {TX(13493), TX(97), TX(177), TX(1684)}; invoke(t221417, NM(6), SITE(140089), t221418, uint32_t(4)); }); }))); }));
}
// rnd5 135330
double f15455(Box* r_87323) { 
return (num((r_87323->v = Value(double(i32((Jimul(num(r_87323->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// function 135762
Value w15506(const Call& c) { (void)c;     Value a2_87527 = c[0]; const Value t224841 = listOf(c[1]); Value c2_87528 = element(t224841, 1.0); 
return add(a2_87527, element(c2_87528, 1.0));
}
// side7 138363
Value f15741(Value n3_88691) { 
return ({ Value t228382; t228382 = ({ const Value t228385 = ({ const Value t228383 = global(NM(30), SITE(146778)); ({ const Value t228384[] = {n3_88691}; invoke(t228383, NM(2232), SITE(146779), t228384, uint32_t(1)); }); }); if (t228385.none()) goto L228381; invoke(t228385, NM(36), SITE(146780), nullptr, uint32_t(0)); }); L228381: t228382; });
}
// raw 138668
Value w15786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88826 = c[0]; Value code_88827 = c[1]; 
if (!truthy(code_88827)) {
return Value(0.0);
}
if (truthy(({ const Value t228811 = code_88827; ({ const Value t228812[] = {TX(25)}; invoke(t228811, NM(241), SITE(147277), t228812, uint32_t(1)); }); }))) {
return ({ const Value t228813 = global(NM(39), SITE(147278)); ({ Arr* t228814 = array(1); spread(t228814, ({ const Value t228816 = ({ const Value t228815[] = {code_88827}; call(G.codes_4108, undefined, t228815, uint32_t(1)); }); ({ const Value t228817[] = {Value(function(w15787, "", 1, {p_88826, self}, 2))}; invoke(t228816, NM(41), SITE(147279), t228817, uint32_t(1)); }); })); const Value t228814r = invoke(t228813, NM(252), SITE(147280), t228814->a, uint32_t(t228814->n)); keep(t228814); t228814r; }); });
}
if (equal(element(code_88827, 0.0), TX(555))) {
{
Value b_88832 = ({ Value t228820 = get(p_88826, NM(2393), SITE(147281)); element(t228820, num(({ const Value t228818 = code_88827; ({ const Value t228819[] = {Value(1.0)}; invoke(t228818, NM(187), SITE(147282), t228819, uint32_t(1)); }); }))); });
return (truthy(b_88832) ? ({ const Value t228821 = get(b_88832, NM(470), SITE(147283)); truthy(t228821) ? t228821 : Value((truthy(get(b_88832, NM(3546), SITE(147284))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_88828 = num(({ const Value t228822 = code_88827; ({ const Value t228823[] = {Value(1.0), Value((-1.0))}; invoke(t228822, NM(187), SITE(147285), t228823, uint32_t(2)); }); })); Value v_88829 = ({ const Value t228824 = element(get(p_88826, NM(3577), SITE(147286)), i_88828); !t228824.none() ? t228824 : Value(0.0); }); Value r_88830 = ({ const Value t228825 = element(get(self, NM(433), SITE(147287)), i_88828); !t228825.none() ? t228825 : Value(0.0); });
return (truthy(({ const Value t228830 = code_88827; ({ const Value t228831[] = {TX(4405)}; invoke(t228830, NM(1028), SITE(147288), t228831, uint32_t(1)); }); })) ? ({ const Value t228826[] = {Value(({ double t228827 = (num(v_88829) - num(r_88830)); (t228827 / (1.0 - num(r_88830))); }))}; call(G.clamp26_4113, undefined, t228826, uint32_t(1)); }) : ({ const Value t228828[] = {Value(({ double t228829 = (num(r_88830) - num(v_88829)); (t228829 / num(add(Value(1.0), r_88830))); }))}; call(G.clamp26_4113, undefined, t228828, uint32_t(1)); }));
}
// function 139766
Value w15864(const Call& c) { (void)c;     Value o_89009 = c[0]; const Value t229261 = listOf(c[1]); Value k_89010 = element(t229261, 0.0); Value v_89011 = element(t229261, 1.0); 
return ({ ({ const Value t229263 = add(({ const Value t229262 = element(o_89009, k_89010); truthy(t229262) ? t229262 : Value(0.0); }), v_89011); put(o_89009, k_89010, t229263); t229263; }); (o_89009); });
}
// function 139997
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value x_89134 = c[0]; 
return made(SHAPE(2230), {get(({ Value t229474 = G.FAULTS_4159; element(t229474, get(x_89134, NM(154), SITE(147804))); }), NM(875), SITE(147805)), get(({ Value t229475 = G.FAULTS_4159; element(t229475, get(x_89134, NM(154), SITE(147806))); }), NM(99), SITE(147807))});
}
// title 140380
Value w15977(const Call& c) { (void)c;     Value r_89201 = c[0]; 
return glue({get(r_89201, NM(86), SITE(147915)), TX(13834)});
}
// ok 140392
Value w16009(const Call& c) { (void)c;     Value s2_89219 = c[0]; 
return Value((less(get(s2_89219, NM(1789), SITE(147938)), Value(3.0), 1) && looseEqual(get(get(s2_89219, NM(1815), SITE(147939)), NM(1945), SITE(147940)), null)));
}
// function 142445
Value w16276(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value p_89806 = c[0]; 
return ({ const bool t231931 = !truthy(element(get(c2_89767, NM(506), SITE(150001)), p_89806)); !t231931 ? Value(t231931) : ({ const Value t231929 = element(G.PARTS2_4294, p_89806); ({ const Value t231930[] = {get(c2_89767, NM(78), SITE(150002))}; invoke(t231929, NM(2567), SITE(150003), t231930, uint32_t(1)); }); }); });
}
// function 142451
Value w16280(const Call& c) { (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value x_89811 = c[0]; 
return Value(!truthy(element(get(c2_89767, NM(1915), SITE(150023)), x_89811)));
}
// trap 142498
Value w16320(const Call& c) { Globals& G = *now_; (void)c;     Value i_89879 = c[0]; 
return element(get(element(G.T3_4148, i_89879), NM(1871), SITE(150300)), 2.0);
}
// function 143352
Value w16400(const Call& c) { (void)c;     Value c2_90058 = c[0]; 
return ({ const Value t232700 = c2_90058; ({ const Value t232701[] = {TX(3495), Value(function(w16401, "", 1, {c2_90058}, 2))}; invoke(t232700, NM(2073), SITE(150981), t232701, uint32_t(2)); }); });
}
// function 143936
Value w16491(const Call& c) { (void)c;     Value p2_90318 = c[0]; 
return ({ const Value t233366 = p2_90318; ({ const Value t233367[] = {Value((-0.21)), Value((-0.3)), Value(function(w16492, "", 1, {}, 2))}; invoke(t233366, NM(404), SITE(151668), t233367, uint32_t(3)); }); });
}
// still 144065
Value w16539(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_6045;
}
// dim6 146372
Value f16830(Value c2_91023, Value d_91019) { Globals& G = *now_; 
return ({ const Value t235246[] = {({ const Value t235247 = c2_91023; ({ const Value t235248[] = {Value(function(w16831, "", 1, {d_91019}, 2))}; invoke(t235247, NM(41), SITE(153003), t235248, uint32_t(1)); }); })}; call(G.css10_4500, undefined, t235246, uint32_t(1)); });
}
// function 146428
Value w16843(const Call& c) { (void)c;   const double o_91058 = num(c.fn->held_()[0]);  Value p_91060 = c[0]; 
(void)({ const Value t235328 = p_91060; ({ const Value t235329[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(5589)}; invoke(t235328, NM(97), SITE(153055), t235329, uint32_t(5)); }); });
(void)({ const Value t235330 = p_91060; ({ const Value t235331[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_91058 > 0.5) ? TX(14855) : TX(3941)), Value(0.0)}; invoke(t235330, NM(97), SITE(153056), t235331, uint32_t(6)); }); });
if ((o_91058 > 0.3)) {
{
(void)({ const Value t235332 = p_91060; ({ const Value t235333[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_91058)), Value(0.5)}; invoke(t235332, NM(280), SITE(153057), t235333, uint32_t(6)); }); });
(void)({ const Value t235334 = p_91060; ({ const Value t235335[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_91058)), Value(1.2)}; invoke(t235334, NM(280), SITE(153058), t235335, uint32_t(6)); }); });
}
}
return undefined;
}
// function 146727
Value w16906(const Call& c) { Globals& G = *now_; (void)c;     Value __91208 = c[0]; Value n3_91209 = c[1]; 
return listed({Value((std::cos(((num(n3_91209) * num(G.TAU70_4510)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_91209) * num(G.TAU70_4510)) / 6.0)) * 0.026))});
}
// function 146971
Value w16948(const Call& c) { (void)c;   Box* n3_91308 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_91309 = c[0]; 
(void)({ const Value t236071 = p3_91309; ({ const Value t236072[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4051)}; invoke(t236071, NM(97), SITE(153580), t236072, uint32_t(5)); }); });
(void)({ const Value t236073 = p3_91309; ({ const Value t236074[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(14920), Value(0.0)}; invoke(t236073, NM(97), SITE(153581), t236074, uint32_t(6)); }); });
(void)({ const Value t236075 = p3_91309; ({ const Value t236076[] = {Value(0.016), Value(0.027), Value(0.01), TX(2464), Value(0.0)}; invoke(t236075, NM(80), SITE(153582), t236076, uint32_t(5)); }); });
(void)({ const Value t236077 = p3_91309; ({ const Value t236078[] = {glue({TX(14921)}), Value(0.0), ({ Value t236079 = listed({TX(2443), TX(2501), TX(2502)}); element(t236079, Jmod(num(n3_91308->v), 3.0)); }), Value(0.008)}; invoke(t236077, NM(755), SITE(153583), t236078, uint32_t(4)); }); });
return undefined;
}
// ghost 147427
Value w17033(const Call& c) { (void)c;     Value d_91534 = c[0]; Value G14_91535 = c[1]; Value t236674 = c[2]; if (t236674.undef()) t236674 = Value(0.0); Value pitch_91536 = t236674; Value t236675 = c[3]; if (t236675.undef()) t236675 = Value(0.0); Value dx_91537 = t236675; Value t236676 = c[4]; if (t236676.undef()) t236676 = Value(0.0); Value j_91538 = t236676; Value t236677 = c[5]; if (t236677.undef()) t236677 = Value(object()); Value o_91539 = t236677; 
return Value(function(w17034, "", 1, {d_91534, o_91539, dx_91537, G14_91535, pitch_91536, j_91538}, 2));
}
// at 148958
Value w17144(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91839 = c.fn->held_()[0]; const Value t0_91840 = c.fn->held_()[1];  Value t_91841 = c[0]; 
return made(SHAPE(2395), {({ const Value t237215 = w_91839; ({ const Value t237216[] = {t_91841}; invoke(t237215, NM(6), SITE(154339), t237216, uint32_t(1)); }); }), made(SHAPE(880), {Value(({ double t237220 = ({ Value t237219 = ({ const Value t237217[] = {t_91841, Value(0.0), Value(0.6)}; call(G.S23_4649, undefined, t237217, uint32_t(3)); }); (num(t237219) * (1.0 - num(({ const Value t237218[] = {t_91841, Value((num(get(w_91839, NM(93), SITE(154340))) - 1.2)), Value((num(get(w_91839, NM(93), SITE(154341))) - 0.5))}; call(G.S23_4649, undefined, t237218, uint32_t(3)); })))); }); (t237220 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_91841) - num(t0_91840)) - 2.7)) * 6.0))))); }))})});
}
// story2 149239
Value w17233(const Call& c) { Globals& G = *now_; (void)c;     Value id_92054 = c[0]; Value c2_92055 = c[1]; 
return ({ Obj* t237727 = object(2); t237727->put(NM(1), id_92054); copyInto(t237727, ({ const Value t237728 = element(G.STORIES3_4653, id_92054); const Value t237729 = element(t237728, Value(1.0)); ({ const Value t237730[] = {c2_92055}; call(t237729, t237728, t237730, uint32_t(1)); }); })); Value{t237727}; });
}
// layer 150312
Value f17369(Value n3_92462, Value a2_92441, Value live3_92451, Value run9_92430, bool marta_92440, Value c2_92452) { 
if (!truthy(get(a2_92441, NM(2108), SITE(156437)))) {
{
for (Keys t239479(live3_92451); t239479.next();) { Value id_92463 = t239479.now();
if ((equal(element(element(live3_92451, id_92463), 0.0), n3_92462) && !truthy(({ const Value t239481 = ({ const Value t239480 = run9_92430; !truthy(t239480) ? t239480 : Value(marta_92440); }); !truthy(t239481) ? t239481 : Value(equal(id_92463, TX(15100))); })))) {
(void)({ const Value t239482 = element(live3_92451, id_92463); const Value t239483 = element(t239482, Value(1.0)); ({ const Value t239484[] = {c2_92452}; call(t239483, t239482, t239484, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 150367
Value w17378(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92489 = c[0]; 
for (Walk t239499(get(G14_92437, NM(2039), SITE(156447))); t239499.next();) { Value m3_92490 = t239499.now();
(void)({ const Value t239500 = p2_92489; ({ const Value t239501[] = {m3_92490, Value(0.0), Value(function(w17379, "", 1, {Value(up6_92445), G14_92437}, 2))}; invoke(t239500, NM(404), SITE(156448), t239501, uint32_t(3)); }); });
}
return undefined;
}
// idler 150469
Value w17392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92539 = c[0]; 
Value m3_92540 = ({ Value t239579 = get(self, NM(392), SITE(156551)); double t239580 = Jmax(0.0, ({ Value t239578 = get(self, NM(93), SITE(156552)); (num(t239578) - num(get(self, NM(3339), SITE(156553)))); })); f5244(t239579, t239580, get(self, NM(418), SITE(156554)), s2_92539); }); double j_92541 = (({ Value t239582 = get(s2_92539, NM(2571), SITE(156557)); equal(t239582, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t239581 = get(self, NM(93), SITE(156555)); (num(t239581) - num(get(s2_92539, NM(2571), SITE(156556)))); }));
return (((j_92541 < 0.9) && equal(get(self, NM(392), SITE(156558)), TX(2705))) ? ({ Obj* t239583 = object(4); copyInto(t239583, m3_92540); t239583->put(NM(10), null); t239583->put(NM(84), TX(907)); t239583->put(NM(601), made(SHAPE(235), {Value((0.16 * std::sin((num(({ const Value t239584[] = {Value((j_92541 / 0.45))}; call(G.clamp41_4687, undefined, t239584, uint32_t(1)); })) * M_PI))))})); Value{t239583}; }) : m3_92540);
}
// save 150583
Value w17417(const Call& c) { (void)c;   const Value app_92610 = c.fn->held_()[0];  Value m3_92613 = c[0]; 
return ({ const Value t239770 = get(app_92610, NM(1479), SITE(156736)); ({ const Value t239771[] = {TX(1117), m3_92613}; invoke(t239770, NM(150), SITE(156737), t239771, uint32_t(2)); }); });
}
// function 150848
Value w17472(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_92745 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_92746 = c[0]; 
(void)({ const Value t240148 = p2_92746; ({ const Value t240149[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t240150 = listed({TX(3851), TX(2398), TX(3852), TX(3561)}); element(t240150, n3_92745->v); }), G.INK15_4707, Value(0.01)}; invoke(t240148, NM(97), SITE(157107), t240149, uint32_t(7)); }); });
(void)({ const Value t240151 = p2_92746; ({ const Value t240152[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(3828), Value(0.0)}; invoke(t240151, NM(97), SITE(157108), t240152, uint32_t(6)); }); });
return undefined;
}
// leads 150963
Value w17498(const Call& c) { (void)c;     Value who4_92808 = c[0]; Value G14_92809 = c[1]; Value t_92810 = c[2]; Value dx_92811 = c[3]; 
return made(SHAPE(2449), {who4_92808, add(Value((num(get(get(G14_92809, NM(330), SITE(157185)), NM(0), SITE(157186))) - 0.25)), dx_92811), Value(1.0), TX(48), t_92810, Value(1.0), Value(1.0), Value((num(dx_92811) / 0.42)), made(SHAPE(566), {listed({Value(0.4), Value(((-0.12) + (equal(get(G14_92809, NM(9), SITE(157187)), TX(1209)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G14_92809, NM(9), SITE(157188)), TX(1209)) ? 0.0 : (-0.3))))}), Value((equal(get(G14_92809, NM(9), SITE(157189)), TX(1209)) ? 0.12 : 0.6))})});
}
// box 152058
Value w17652(const Call& c) { (void)c;     Value v_93350 = c[0]; 
return listed({Value((((-num(v_93350)) / 2.0) - 0.5)), Value(((num(v_93350) / 2.0) + 1.8))});
}
// function 152244
Value w17678(const Call& c) { (void)c;     Value u_93446 = c[0]; 
return listed({Value(({ double t241819 = ((-0.046) + (num(u_93446) * 0.078)); (t241819 + (0.007 * std::sin((num(u_93446) * 31.0)))); })), Value(({ double t241822 = (0.0025 + ({ double t241821 = ({ double t241820 = (0.011 * (1.0 - (0.55 * num(u_93446)))); (t241820 + (less(u_93446, Value(0.16), 0) ? 0.008 : 0.0)); }); (t241821 * std::sin(((num(u_93446) * 31.0) + 1.2))); })); (t241822 + (0.004 * std::sin((num(u_93446) * 9.0)))); }))});
}
// function 153537
Value w17844(const Call& c) { (void)c;   const Value tip2_94144 = c.fn->held_()[0];  Value p2_94149 = c[0]; 
return ({ const Value t243736 = p2_94149; ({ const Value t243737[] = {Value((num(tip2_94144) * 0.1)), Value((0.11 + (0.03 * num(tip2_94144)))), Value(0.5), Value(0.009)}; invoke(t243736, NM(281), SITE(159755), t243737, uint32_t(4)); }); });
}
// cross 153740
Value w17864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94207 = c[0]; Value n3_94208 = c[1]; Value u_94209 = c[2]; 
const Value t243953 = listOf(({ const Value t243952[] = {n3_94208}; call(G.cell2_4880, undefined, t243952, uint32_t(1)); })); Value x_94210 = element(t243953, 0.0); Value y_94211 = element(t243953, 1.0); Value W6_94212 = element(t243953, 2.0); Value h4_94213 = element(t243953, 3.0); double a2_94214 = (num(W6_94212) * 0.3); double b_94215 = (num(h4_94213) * 0.28);
for (Walk t243954(listed({listed({({ const Value t243956[] = {Value((num(u_94209) / 0.4))}; call(G.clamp48_4865, undefined, t243956, uint32_t(1)); }), listed({Value(({ double t243957 = (num(x_94210) - a2_94214); (t243957 + f17865(1.0, n3_94208, W6_94212)); })), ({ Value t243958 = add(y_94211, Value(b_94215)); add(t243958, Value(f17865(2.0, n3_94208, W6_94212))); })}), listed({({ Value t243959 = add(x_94210, Value(a2_94214)); add(t243959, Value(f17865(3.0, n3_94208, W6_94212))); }), Value(({ double t243960 = (num(y_94211) - b_94215); (t243960 + f17865(4.0, n3_94208, W6_94212)); }))})}), listed({({ const Value t243961[] = {Value(((num(u_94209) - 0.6) / 0.4))}; call(G.clamp48_4865, undefined, t243961, uint32_t(1)); }), listed({({ Value t243962 = add(x_94210, Value(a2_94214)); add(t243962, Value(f17865(5.0, n3_94208, W6_94212))); }), ({ Value t243963 = add(y_94211, Value(b_94215)); add(t243963, Value(f17865(6.0, n3_94208, W6_94212))); })}), listed({Value(({ double t243964 = (num(x_94210) - a2_94214); (t243964 + f17865(7.0, n3_94208, W6_94212)); })), Value(({ double t243965 = (num(y_94211) - b_94215); (t243965 + f17865(8.0, n3_94208, W6_94212)); }))})})})); t243954.next();) { const Value t243955 = listOf(t243954.now()); Value q2_94218 = element(t243955, 0.0); Value s2_94219 = element(t243955, 1.0); Value e_94220 = element(t243955, 2.0);
if (less(q2_94218, Value(0.0), 1)) {
(void)({ const Value t243966 = p_94207; ({ const Value t243967[] = {listed({s2_94219, listed({({ const Value t243968[] = {element(s2_94219, 0.0), element(e_94220, 0.0), q2_94218}; call(G.mix36_4866, undefined, t243968, uint32_t(3)); }), ({ const Value t243969[] = {element(s2_94219, 1.0), element(e_94220, 1.0), q2_94218}; call(G.mix36_4866, undefined, t243969, uint32_t(3)); })})}), TX(15601), Value(0.0042)}; invoke(t243966, NM(156), SITE(159916), t243967, uint32_t(3)); }); });
}
}
return undefined;
}
// live 154194
Value w17929(const Call& c) { Globals& G = *now_; (void)c;   const double T4_94560 = num(c.fn->held_()[0]); const double C3_94562 = num(c.fn->held_()[1]); const Value q2_94558 = c.fn->held_()[2]; const bool big3_94559 = truthy(c.fn->held_()[3]); const double V3_94561 = num(c.fn->held_()[4]);  Value p_94569 = c[0]; Value t_94570 = c[1]; 
for (Walk t244687(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t244687.next();) { const Value t244688 = listOf(t244687.now()); Value a2_94572 = element(t244688, 0.0); Value b_94573 = element(t244688, 1.0); Value i_94574 = element(t244688, 2.0); Value y_94575 = element(t244688, 3.0);
{
double u_94576 = ((num(t_94570) - num(a2_94572)) / 1.5);
if (((u_94576 > 0.0) && (u_94576 < 1.0))) {
(void)({ const Value t244689 = p_94569; ({ const Value t244690[] = {i_94574, (less(b_94573, Value(0.0), 1) ? ({ const Value t244691[] = {Value((-3.0)), Value(14.0), Value(u_94576)}; call(G.mix37_4888, undefined, t244691, uint32_t(3)); }) : ({ const Value t244692[] = {Value(14.0), Value((-3.0)), Value(u_94576)}; call(G.mix37_4888, undefined, t244692, uint32_t(3)); })), y_94575, Value(0.9), made(SHAPE(2485), {Value(1.0), b_94573, Value(1.0), Value((num(t_94570) * 40.0)), Value(1.0)})}; invoke(t244689, NM(898), SITE(160289), t244690, uint32_t(5)); }); });
}
}
}
(void)({ const Value t244693 = p_94569; ({ const Value t244694[] = {Value(T4_94560), Value(2.4), Value(0.5), Value(0.07)}; invoke(t244693, NM(281), SITE(160290), t244694, uint32_t(4)); }); });
double lean5_94571 = 0.03;
(void)({ const Value t244695 = p_94569; ({ const Value t244696[] = {Value((T4_94560 + 0.3)), Value(0.3), Value(function(w17930, "", 1, {Value(C3_94562), q2_94558}, 2)), Value((-lean5_94571))}; invoke(t244695, NM(404), SITE(160291), t244696, uint32_t(4)); }); });
(void)({ const Value t244697 = p_94569; ({ const Value t244698[] = {Value((T4_94560 + 0.1)), Value(0.0), Value(function(w17931, "", 1, {}, 2))}; invoke(t244697, NM(404), SITE(160292), t244698, uint32_t(3)); }); });
if (big3_94559) {
(void)({ const Value t244699[] = {p_94569, get(q2_94558, NM(3004), SITE(160293)), Value((V3_94561 + (num(({ const Value t244700[] = {get(q2_94558, NM(3004), SITE(160294))}; call(G.long2_4898, undefined, t244700, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_4900, undefined, t244699, uint32_t(4)); });
} else {
{
(void)({ const Value t244701 = p_94569; ({ const Value t244702[] = {Value((V3_94561 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t244701, NM(281), SITE(160295), t244702, uint32_t(4)); }); });
(void)({ const Value t244703 = p_94569; ({ const Value t244704[] = {glue({TX(2295), Value(V3_94561), TX(15681), Value((V3_94561 + 5.0)), TX(15682), Value((V3_94561 + 0.12)), TX(1501), Value(V3_94561), TX(15683), Value(V3_94561), TX(15684)}), ({ const Value t244705 = p_94569; ({ const Value t244706[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(15685)}), listed({Value(0.6), TX(14929)}), listed({Value(1.0), TX(15643)})}; invoke(t244705, NM(192), SITE(160296), t244706, uint32_t(7)); }); })}; invoke(t244703, NM(755), SITE(160297), t244704, uint32_t(2)); }); });
(void)({ const Value t244707 = p_94569; ({ const Value t244708[] = {Value(V3_94561), Value(0.34), Value(5.0), Value(0.14), TX(5191)}; invoke(t244707, NM(97), SITE(160298), t244708, uint32_t(5)); }); });
(void)({ const Value t244709 = p_94569; ({ const Value t244710[] = {Value((V3_94561 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(15686), G.INK21_4886, Value(0.04)}; invoke(t244709, NM(97), SITE(160299), t244710, uint32_t(7)); }); });
(void)({ const Value t244711 = p_94569; ({ const Value t244712[] = {listed({listed({Value((V3_94561 + 1.7)), Value(0.5)}), listed({Value((V3_94561 + 1.7)), Value(2.1)})}), TX(3822), Value(0.015)}; invoke(t244711, NM(156), SITE(160300), t244712, uint32_t(3)); }); });
(void)({ const Value t244713 = p_94569; ({ const Value t244714[] = {Value((V3_94561 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3532)}; invoke(t244713, NM(97), SITE(160301), t244714, uint32_t(5)); }); });
(void)({ const Value t244715 = p_94569; ({ const Value t244716[] = {Value((V3_94561 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(15687)}; invoke(t244715, NM(97), SITE(160302), t244716, uint32_t(5)); }); });
(void)({ const Value t244717 = p_94569; ({ const Value t244718[] = {Value((V3_94561 + 1.25)), Value(0.33), Value(0.33), TX(4844)}; invoke(t244717, NM(80), SITE(160303), t244718, uint32_t(4)); }); });
(void)({ const Value t244719 = p_94569; ({ const Value t244720[] = {Value((V3_94561 + 1.25)), Value(0.33), Value(0.18), TX(2464)}; invoke(t244719, NM(80), SITE(160304), t244720, uint32_t(4)); }); });
}
}
(void)({ const Value t244721[] = {p_94569, Value((big3_94559 ? 2.75 : 6.35)), get(q2_94558, NM(1), SITE(160305)), ({ Obj* t244722 = object(5); t244722->put(NM(93), t_94570); t244722->put(NM(84), ((less(t_94570, Value(4.1), 1) && less(t_94570, Value(6.2), 0)) ? TX(690) : TX(716))); t244722->put(NM(10), TX(46)); t244722->put(NM(85), Value((-1.0))); copyInto(t244722, ((less(t_94570, Value(4.1), 1) && less(t_94570, Value(6.2), 0)) ? made(SHAPE(2486), {TX(716), made(SHAPE(2487), {Value(({ double t244725 = (0.3 * num(({ const Value t244723[] = {t_94570, Value(4.1), Value(4.6)}; call(G.st3_4843, undefined, t244723, uint32_t(3)); }))); (t244725 * (1.0 - num(({ const Value t244724[] = {t_94570, Value(5.7), Value(6.2)}; call(G.st3_4843, undefined, t244724, uint32_t(3)); })))); })), Value(({ double t244728 = (0.12 * num(({ const Value t244726[] = {t_94570, Value(4.1), Value(4.6)}; call(G.st3_4843, undefined, t244726, uint32_t(3)); }))); (t244728 * (1.0 - num(({ const Value t244727[] = {t_94570, Value(5.7), Value(6.2)}; call(G.st3_4843, undefined, t244727, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t244722}; })}; call(G.man2_4896, undefined, t244721, uint32_t(4)); });
(void)({ const Value t244729[] = {p_94569, t_94570, Value(11.0), Value(26.0)}; call(G.splash_4902, undefined, t244729, uint32_t(4)); });
(void)({ const Value t244730[] = {p_94569, t_94570, Value(11.0), Value(2.8), Value(90.0), get(q2_94558, NM(72), SITE(160306))}; call(G.rain_4901, undefined, t244730, uint32_t(6)); });
return undefined;
}
// live 154509
Value w17983(const Call& c) { Globals& G = *now_; (void)c;     Value p_94698 = c[0]; Value t_94699 = c[1]; 
Value u_94700 = ({ const Value t245010[] = {t_94699, Value(2.6), Value(3.6)}; call(G.st3_4843, undefined, t245010, uint32_t(3)); }); Value v_94701 = ({ const Value t245011[] = {t_94699, Value(4.0), Value(4.8)}; call(G.st3_4843, undefined, t245011, uint32_t(3)); }); Value x_94702 = ({ const Value t245012[] = {Value(3.05), Value(2.35), u_94700}; call(G.mix37_4888, undefined, t245012, uint32_t(3)); });
(void)({ const Value t245013[] = {p_94698, x_94702, TX(15727), made(SHAPE(2510), {t_94699, Value((less(t_94699, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_94699, Value(2.5), 0) ? made(SHAPE(1233), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_94699, Value(5.0), 0) ? made(SHAPE(1233), {listed({({ const Value t245014[] = {Value(0.3), Value(0.46), v_94701}; call(G.mix37_4888, undefined, t245014, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1244), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t245015[] = {Value((num(t_94699) * 5.0))}; call(G.sin9_4891, undefined, t245015, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t245016[] = {Value((num(t_94699) * 2.0))}; call(G.sin9_4891, undefined, t245016, uint32_t(1)); }))))})))})}; call(G.man2_4896, undefined, t245013, uint32_t(4)); });
(void)({ const Value t245017[] = {p_94698, Value(5.0), Value(0.6)}; call(G.bar2_4913, undefined, t245017, uint32_t(3)); });
(void)({ const Value t245018[] = {p_94698, Value(0.75)}; call(G.till_4914, undefined, t245018, uint32_t(2)); });
if (less(t_94699, Value(2.5), 0)) {
(void)({ const Value t245019[] = {p_94698, Value(3.5), Value(1.09), TX(2505)}; call(G.cup3_4906, undefined, t245019, uint32_t(4)); });
} else {
if (less(t_94699, Value(4.8), 0)) {
(void)({ const Value t245020[] = {p_94698, Value((num(x_94702) - num(({ const Value t245021[] = {Value(0.32), Value(0.48), v_94701}; call(G.mix37_4888, undefined, t245021, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_94701))))), TX(2505)}; call(G.cup3_4906, undefined, t245020, uint32_t(4)); });
}
}
Value c2_94703 = (less(t_94699, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t245022(({ Arr* t245023 = array(2); spread(t245023, c2_94703); t245023->push(Value(1.66)); Value{t245023}; })); t245022.next();) { Value a2_94704 = t245022.now();
(void)({ const Value t245024[] = {p_94698, a2_94704, Value(0.99), TX(2505)}; call(G.cup3_4906, undefined, t245024, uint32_t(4)); });
}
for (Walk t245025(({ Arr* t245026 = array(2); spread(t245026, c2_94703); t245026->push(Value(1.66)); Value{t245026}; })); t245025.next();) { Value a2_94705 = t245025.now();
(void)({ const Value t245027[] = {p_94698, t_94699, a2_94705, Value(1.12)}; call(G.steam2_4904, undefined, t245027, uint32_t(4)); });
}
return undefined;
}
// box 154792
Value w18025(const Call& c) { (void)c;     Value q2_94813 = c[0]; 
return made(SHAPE(2501), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4128), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(450), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3647), Value((-10.0)), Value(0.2)})}), Value(function(w18026, "back", 3, {}, 2)), Value(function(w18030, "live", 2, {}, 2))});
}
// function 154820
Value w18029(const Call& c) { (void)c;     Value p2_94827 = c[0]; 
(void)({ const Value t245389 = p2_94827; ({ const Value t245390[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(739), {Value(1.0), Value(1.0)})}; invoke(t245389, NM(898), SITE(160574), t245390, uint32_t(5)); }); });
(void)({ const Value t245391 = p2_94827; ({ const Value t245392[] = {TX(15771), Value(0.0), Value(0.36), Value(0.1), TX(2404)}; invoke(t245391, NM(93), SITE(160575), t245392, uint32_t(5)); }); });
return undefined;
}
// function 154859
Value w18040(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94845 = c[0]; 
(void)({ const Value t245457 = p2_94845; ({ const Value t245458[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t245457, NM(281), SITE(160593), t245458, uint32_t(3)); }); });
(void)({ const Value t245459 = p2_94845; ({ const Value t245460[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(2429)}; invoke(t245459, NM(571), SITE(160594), t245460, uint32_t(2)); }); });
(void)({ const Value t245461 = p2_94845; ({ const Value t245462[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(3754), G.INK21_4886, Value(0.02)}; invoke(t245461, NM(97), SITE(160595), t245462, uint32_t(7)); }); });
(void)({ const Value t245463 = p2_94845; ({ const Value t245464[] = {Value(0.12), Value(0.1), Value(0.05), TX(3561)}; invoke(t245463, NM(80), SITE(160596), t245464, uint32_t(4)); }); });
(void)({ const Value t245465 = p2_94845; ({ const Value t245466[] = {Value(0.26), Value(0.08), Value(0.03), TX(2404)}; invoke(t245465, NM(80), SITE(160597), t245466, uint32_t(4)); }); });
(void)({ const Value t245467 = p2_94845; ({ const Value t245468[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(2428), Value(0.025)}; invoke(t245467, NM(156), SITE(160598), t245468, uint32_t(3)); }); });
(void)({ const Value t245469 = p2_94845; ({ const Value t245470[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3561)}; invoke(t245469, NM(97), SITE(160599), t245470, uint32_t(5)); }); });
return undefined;
}
// function 155197
Value w18098(const Call& c) { Globals& G = *now_; (void)c;   const double H5_94984 = num(c.fn->held_()[0]);  Value p3_94996 = c[0]; 
(void)({ const Value t245931 = p3_94996; ({ const Value t245932[] = {TX(15848), Value(0.078), Value((H5_94984 - 0.05)), Value(0.019), TX(15847)}; invoke(t245931, NM(93), SITE(160755), t245932, uint32_t(5)); }); });
(void)({ const Value t245933 = p3_94996; ({ const Value t245934[] = {Value(0.078), Value(0.245), Value(function(w18099, "", 1, {}, 2)), Value(0.12)}; invoke(t245933, NM(404), SITE(160756), t245934, uint32_t(4)); }); });
(void)({ const Value t245935[] = {p3_94996, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines_4918, undefined, t245935, uint32_t(5)); });
(void)({ const Value t245936 = p3_94996; ({ const Value t245937[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(15849), TX(15850), Value(0.0), Value(0.0025)}; invoke(t245936, NM(97), SITE(160757), t245937, uint32_t(8)); }); });
(void)({ const Value t245938 = p3_94996; ({ const Value t245939[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(15851), Value(0.002)}; invoke(t245938, NM(571), SITE(160758), t245939, uint32_t(4)); }); });
(void)({ const Value t245940 = p3_94996; ({ const Value t245941[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(15852), Value(0.002)}; invoke(t245940, NM(156), SITE(160759), t245941, uint32_t(3)); }); });
(void)({ const Value t245942 = p3_94996; ({ const Value t245943[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(15852), Value(0.002)}; invoke(t245942, NM(156), SITE(160760), t245943, uint32_t(3)); }); });
(void)({ const Value t245944 = p3_94996; ({ const Value t245945[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(15849), Value(0.0)}; invoke(t245944, NM(97), SITE(160761), t245945, uint32_t(6)); }); });
(void)({ const Value t245946 = p3_94996; ({ const Value t245947[] = {TX(15853), Value(0.285), Value(0.192), Value(0.026), TX(15854), TX(34), Value(500.0)}; invoke(t245946, NM(93), SITE(160762), t245947, uint32_t(7)); }); });
(void)({ const Value t245948[] = {p3_94996, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines_4918, undefined, t245948, uint32_t(5)); });
(void)({ const Value t245949 = p3_94996; ({ const Value t245950[] = {TX(15855), Value(0.285), Value((H5_94984 - 0.05)), Value(0.024), TX(15847)}; invoke(t245949, NM(93), SITE(160763), t245950, uint32_t(5)); }); });
(void)({ const Value t245951 = p3_94996; ({ const Value t245952[] = {TX(15856), Value(0.463), Value((H5_94984 - 0.05)), Value(0.019), TX(15847)}; invoke(t245951, NM(93), SITE(160764), t245952, uint32_t(5)); }); });
(void)({ const Value t245953 = p3_94996; ({ const Value t245954[] = {TX(15857), Value(0.0), TX(15858), Value(0.004)}; invoke(t245953, NM(755), SITE(160765), t245954, uint32_t(4)); }); });
{ double i_94999 = 0.0;
for (; (i_94999 < 19.0); (i_94999 = (i_94999 + 1.0))) {
{
(void)({ const Value t245956 = p3_94996; ({ const Value t245957[] = {Value(0.42), Value((0.28 - (i_94999 * 0.0125))), Value(0.03), Value(0.0045), TX(15859), Value(0.0)}; invoke(t245956, NM(97), SITE(160766), t245957, uint32_t(6)); }); });
(void)({ const Value t245958 = p3_94996; ({ const Value t245959[] = {Value(0.462), Value((0.28 - (i_94999 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_94999, 2.0)) ? TX(15860) : TX(15861)), Value(0.0)}; invoke(t245958, NM(97), SITE(160767), t245959, uint32_t(6)); }); });
}
} }
return undefined;
}
// slip 155931
Value w18274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95366 = c[0]; 
if (truthy(get(get(get(self, NM(81), SITE(162137)), NM(1900), SITE(162138)), NM(385), SITE(162139)))) {
return ({ const Value t247261 = self; ({ const Value t247262[] = {v_95366}; invoke(t247261, NM(3771), SITE(162140), t247262, uint32_t(1)); }); });
}
Value p_95367 = get(get(self, NM(81), SITE(162141)), NM(1900), SITE(162142)); Value sum5_95368 = element(get(v_95366, NM(1847), SITE(162143)), 0.0); const Value t247265 = listOf(({ const Value t247263 = self; ({ const Value t247264[] = {v_95366}; invoke(t247263, NM(3770), SITE(162144), t247264, uint32_t(1)); }); })); Value tin_95369 = element(t247265, 0.0); Value facts_95370 = element(t247265, 1.0);
return made(SHAPE(2546), {get(p_95367, NM(18), SITE(162145)), (truthy(get(p_95367, NM(1989), SITE(162146))) ? TX(14298) : TX(26)), glue({TX(16082), (truthy(get(p_95367, NM(1989), SITE(162147))) ? TX(2606) : TX(26)), TX(4409), (truthy(get(p_95367, NM(515), SITE(162155))) ? get(p_95367, NM(515), SITE(162148)) : (truthy(get(p_95367, NM(1989), SITE(162154))) ? TX(16083) : (truthy(get(p_95367, NM(1905), SITE(162153))) ? glue({get(p_95367, NM(1905), SITE(162149)), TX(16084), (less(get(p_95367, NM(1905), SITE(162150)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14526)}) : (truthy(({ const Value t247266 = get(p_95367, NM(1802), SITE(162151)); ({ const Value t247267[] = {Value(function(w18275, "", 1, {}, 2))}; invoke(t247266, NM(8), SITE(162152), t247267, uint32_t(1)); }); })) ? TX(16085) : TX(2695))))), TX(4392), tin_95369, (truthy(lengthOf(facts_95370, SITE(162157))) ? ({ const Value t247268 = self; ({ const Value t247269[] = {facts_95370}; invoke(t247268, NM(1846), SITE(162156), t247269, uint32_t(1)); }); }) : TX(26)), TX(15989), ({ const Value t247270[] = {get(v_95366, NM(60), SITE(162158))}; call(G.h3_4931, undefined, t247270, uint32_t(1)); }), TX(4446), (truthy(lengthOf(get(p_95367, NM(1802), SITE(162162)), SITE(162163))) ? glue({TX(16086), ({ const Value t247273 = ({ const Value t247271 = get(p_95367, NM(1802), SITE(162159)); ({ const Value t247272[] = {Value(function(w18276, "", 2, {}, 2))}; invoke(t247271, NM(41), SITE(162160), t247272, uint32_t(1)); }); }); ({ const Value t247274[] = {TX(26)}; invoke(t247273, NM(42), SITE(162161), t247274, uint32_t(1)); }); }), TX(16087)}) : TX(26)), TX(16088), ({ const Value t247275[] = {get(sum5_95368, NM(60), SITE(162164))}; call(G.h3_4931, undefined, t247275, uint32_t(1)); }), TX(4446)}), ({ const Value t247276 = self; ({ const Value t247277[] = {element(get(sum5_95368, NM(1843), SITE(162165)), 0.0)}; invoke(t247276, NM(1852), SITE(162166), t247277, uint32_t(1)); }); })});
}
// function 156351
Value w18340(const Call& c) { Globals& G = *now_; (void)c;     Value e_95462 = c[0]; Value a2_95463 = c[1]; Value b_95464 = c[2]; 
if (equal(get(G.S36_4966, NM(988), SITE(162542)), TX(2607))) {
(void)({ const Value t247629 = G.tour_5129; ({ const Value t247630[] = {e_95462, a2_95463, b_95464}; invoke(t247629, NM(1899), SITE(162543), t247630, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_4966, NM(988), SITE(162544)), TX(2058))) {
(void)({ const Value t247631 = G.stage_4959; ({ const Value t247632[] = {e_95462, a2_95463, b_95464}; invoke(t247631, NM(1899), SITE(162545), t247632, uint32_t(3)); }); });
} else {
(void)({ const Value t247633 = G.strip3_4958; ({ const Value t247634[] = {e_95462, a2_95463, b_95464}; invoke(t247633, NM(1899), SITE(162546), t247634, uint32_t(3)); }); });
}
}
(void)({ const Value t247635 = G.stand6_4949; ({ const Value t247636[] = {e_95462, made(SHAPE(1214), {a2_95463, b_95464})}; invoke(t247635, NM(171), SITE(162547), t247636, uint32_t(2)); }); });
Value r_95465 = get(G.S36_4966, NM(304), SITE(162548));
{ const Value t247637 = e_95462; int t247638 = -1; if (t247638 < 0 && equal(t247637, Value(1.0))) t247638 = 0; if (t247638 < 0 && equal(t247637, Value(2.0))) t247638 = 1; if (t247638 < 0 && equal(t247637, Value(3.0))) t247638 = 2; if (t247638 < 0 && equal(t247637, Value(4.0))) t247638 = 3; if (t247638 < 0 && equal(t247637, Value(5.0))) t247638 = 4; if (t247638 < 0 && equal(t247637, Value(6.0))) t247638 = 5; if (t247638 < 0 && equal(t247637, Value(7.0))) t247638 = 6; if (t247638 < 0 && equal(t247637, Value(9.0))) t247638 = 7; if (t247638 < 0 && equal(t247637, Value(10.0))) t247638 = 8; if (t247638 < 0 && equal(t247637, Value(11.0))) t247638 = 9; if (t247638 < 0 && equal(t247637, Value(12.0))) t247638 = 10; if (t247638 < 0 && equal(t247637, Value(13.0))) t247638 = 11; if (t247638 < 0 && equal(t247637, Value(14.0))) t247638 = 12; if (t247638 < 0 && equal(t247637, Value(15.0))) t247638 = 13; if (t247638 < 0 && equal(t247637, Value(16.0))) t247638 = 14; if (t247638 < 0 && equal(t247637, Value(17.0))) t247638 = 15; if (t247638 < 0 && equal(t247637, Value(18.0))) t247638 = 16; if (t247638 < 0 && equal(t247637, Value(19.0))) t247638 = 17; if (t247638 < 0 && equal(t247637, Value(21.0))) t247638 = 18; if (t247638 < 0 && equal(t247637, Value(22.0))) t247638 = 19; if (t247638 < 0 && equal(t247637, Value(23.0))) t247638 = 20; if (t247638 < 0 && equal(t247637, Value(24.0))) t247638 = 21; if (t247638 < 0 && equal(t247637, Value(25.0))) t247638 = 22; if (t247638 < 0 && equal(t247637, Value(26.0))) t247638 = 23; if (t247638 < 0 && equal(t247637, Value(28.0))) t247638 = 24; if (t247638 < 0 && equal(t247637, Value(29.0))) t247638 = 25; if (t247638 < 0 && equal(t247637, Value(30.0))) t247638 = 26; if (t247638 < 0 && equal(t247637, Value(31.0))) t247638 = 27; if (t247638 < 0 && equal(t247637, Value(20.0))) t247638 = 28; switch (t247638) {
case 0: {
(void)({ const Value t247639 = get(r_95465, NM(1887), SITE(162549)); ({ const Value t247640[] = {listed({a2_95463, b_95464})}; invoke(t247639, NM(5), SITE(162550), t247640, uint32_t(1)); }); });
if (truthy(({ const bool t247645 = less(lengthOf(get(r_95465, NM(1887), SITE(162551)), SITE(162552)), Value(2.0), 1); !t247645 ? Value(t247645) : ({ const Value t247643 = ({ const Value t247641 = get(r_95465, NM(1887), SITE(162553)); ({ const Value t247642[] = {Value((-3.0))}; invoke(t247641, NM(187), SITE(162554), t247642, uint32_t(1)); }); }); ({ const Value t247644[] = {Value(function(w18341, "", 1, {}, 2))}; invoke(t247643, NM(268), SITE(162555), t247644, uint32_t(1)); }); }); }))) {
(void)({ const Value t247646 = G.pa_4948; ({ const Value t247647[] = {Value(0.0), TX(3076)}; invoke(t247646, NM(935), SITE(162556), t247647, uint32_t(2)); }); });
}
if (truthy(({ const Value t247648 = get(get(G.S36_4966, NM(2184), SITE(162557)), NM(233), SITE(162558)); truthy(t247648) ? t247648 : get(get(G.S36_4966, NM(2184), SITE(162559)), NM(1017), SITE(162560)); }))) {
(void)({ const Value t247649[] = {element(listed({glue({TX(16145), Value(double(i32(num(b_95464)) | i32(0.0)))}), glue({TX(16146), Value(double(i32(num(b_95464)) | i32(0.0)))}), glue({TX(16147), Value(double(i32(num(b_95464)) | i32(0.0)))}), glue({TX(16148), Value(double(i32(num(b_95464)) | i32(0.0)))})}), a2_95463), (equal(a2_95463, Value(3.0)) ? TX(2606) : (equal(a2_95463, Value(2.0)) ? TX(26) : TX(4563))), Value(900.0)}; call(G.say3_6156, undefined, t247649, uint32_t(3)); });
}
(void)({ const Value t247650[] = {Value((equal(a2_95463, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_4994, undefined, t247650, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_4966, NM(2158), SITE(162561)))) {
({ const Value t247651 = get(G.S36_4966, NM(2158), SITE(162562)); const Value t247653 = get(t247651, NM(3633), SITE(162563)); const double t247654 = (num(t247653) + 1.0); set(t247651, NM(3633), Value(t247654), SITE(162564)); t247654; });
}
(void)({ const Value t247655 = get(r_95465, NM(1948), SITE(162565)); ({ const Value t247656[] = {TX(16149)}; invoke(t247655, NM(5), SITE(162566), t247656, uint32_t(1)); }); });
(void)({ const Value t247657 = G.pa_4948; ({ const Value t247658[] = {Value(1.0), TX(16150)}; invoke(t247657, NM(935), SITE(162567), t247658, uint32_t(2)); }); });
(void)({ const Value t247659[] = {TX(16151), TX(2574), Value(1400.0)}; call(G.say3_6156, undefined, t247659, uint32_t(3)); });
(void)({ const Value t247660[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_4994, undefined, t247660, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t247661 = get(r_95465, NM(1948), SITE(162568)); ({ const Value t247662[] = {TX(16152)}; invoke(t247661, NM(5), SITE(162569), t247662, uint32_t(1)); }); });
(void)({ const Value t247663 = G.pa_4948; ({ const Value t247664[] = {Value(0.0), TX(4238)}; invoke(t247663, NM(935), SITE(162570), t247664, uint32_t(2)); }); });
(void)({ const Value t247665[] = {TX(16153), TX(2574), Value(1400.0)}; call(G.say3_6156, undefined, t247665, uint32_t(3)); });
(void)({ const Value t247666[] = {Value(80.0)}; call(G.buzz_4994, undefined, t247666, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t247668 = add(({ const Value t247667 = get(r_95465, NM(2121), SITE(162571)); truthy(t247667) ? t247667 : Value(0.0); }), Value(1.0)); set(r_95465, NM(2121), t247668, SITE(162572)); t247668; });
if (equal(get(r_95465, NM(2121), SITE(162573)), Value(3.0))) {
(void)({ const Value t247669 = G.pa_4948; ({ const Value t247670[] = {Value(0.0), TX(2796)}; invoke(t247669, NM(935), SITE(162574), t247670, uint32_t(2)); }); });
}
(void)({ const Value t247671[] = {TX(16154), TX(4563), Value(700.0)}; call(G.say3_6156, undefined, t247671, uint32_t(3)); });
break;
}
case 4: {
{
Value w_95467 = ({ const Value t247672 = element(listed({TX(26), TX(16155), TX(16156), TX(16157), TX(26), TX(16158)}), b_95464); truthy(t247672) ? t247672 : TX(16159); });
(void)({ const Value t247673 = get(r_95465, NM(1948), SITE(162575)); ({ const Value t247674[] = {glue({TX(16160), w_95467, TX(3110), Value(double(i32(num(a2_95463)) | i32(0.0))), TX(4808)})}; invoke(t247673, NM(5), SITE(162576), t247674, uint32_t(1)); }); });
(void)({ const Value t247675[] = {glue({TX(16160), w_95467}), TX(2574), Value(4000.0)}; call(G.say3_6156, undefined, t247675, uint32_t(3)); });
(void)({ const Value t247676[] = {Value(24.0), Value(1.0)}; call(G.crowd3_4997, undefined, t247676, uint32_t(2)); });
(void)({ const Value t247677 = G.pa_4948; ({ const Value t247678[] = {Value(2.0), Value(0.5), (equal(b_95464, Value(2.0)) ? TX(1125) : (equal(b_95464, Value(3.0)) ? TX(4225) : TX(806)))}; invoke(t247677, NM(935), SITE(162577), t247678, uint32_t(3)); }); });
(void)({ const Value t247679[] = {Value(400.0)}; call(G.buzz_4994, undefined, t247679, uint32_t(1)); });
(void)({ const double t247680 = 1.0; set(G.strip3_4958, NM(2078), Value(t247680), SITE(162578)); t247680; });
if (equal(get(G.S36_4966, NM(988), SITE(162579)), TX(15))) {
(void)({ const Value t247681[] = {Value(function(w18342, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(999), SITE(162580)), undefined, t247681, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_95468 = ({ const Value t247682 = element(listed({TX(26), TX(16161), TX(16162), TX(16163)}), b_95464); truthy(t247682) ? t247682 : TX(16164); });
(void)({ const Value t247683 = get(r_95465, NM(1948), SITE(162581)); ({ const Value t247684[] = {w_95468}; invoke(t247683, NM(5), SITE(162582), t247684, uint32_t(1)); }); });
(void)({ const Value t247685[] = {w_95468, TX(2574), Value(4000.0)}; call(G.say3_6156, undefined, t247685, uint32_t(3)); });
(void)({ const Value t247686[] = {Value(24.0), Value(0.7)}; call(G.crowd3_4997, undefined, t247686, uint32_t(2)); });
(void)({ const Value t247687 = G.pa_4948; ({ const Value t247688[] = {Value(2.0), Value(0.4), (equal(b_95464, Value(2.0)) ? TX(13275) : (equal(b_95464, Value(3.0)) ? TX(2548) : TX(235)))}; invoke(t247687, NM(935), SITE(162583), t247688, uint32_t(3)); }); });
(void)({ const Value t247689[] = {Value(300.0)}; call(G.buzz_4994, undefined, t247689, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t247690 = G.pa_4948; ({ const Value t247691[] = {Value(2.0), (truthy(get(G.S36_4966, NM(2204), SITE(162584))) ? TX(13450) : TX(16165))}; invoke(t247690, NM(935), SITE(162585), t247691, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t247692[] = {TX(14234), TX(2606), Value(700.0)}; call(G.say3_6156, undefined, t247692, uint32_t(3)); });
(void)({ const Value t247693[] = {Value(23.0), Value(0.55)}; call(G.crowd3_4997, undefined, t247693, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t247694[] = {TX(16166), TX(2574), Value(2500.0)}; call(G.say3_6156, undefined, t247694, uint32_t(3)); });
(void)({ const Value t247695[] = {Value(24.0), Value(0.6)}; call(G.crowd3_4997, undefined, t247695, uint32_t(2)); });
(void)({ const Value t247696 = G.pa_4948; ({ const Value t247697[] = {Value(2.0), TX(2940)}; invoke(t247696, NM(935), SITE(162586), t247697, uint32_t(2)); }); });
(void)({ const Value t247698[] = {Value(200.0)}; call(G.buzz_4994, undefined, t247698, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t247700 = get(r_95465, NM(2200), SITE(162587)); double t247701 = std::floor((num(a2_95463) / 1000.0)); ({ const Value t247699 = listed({b_95464, Value(Jmod(num(a2_95463), 1000.0))}); put(t247700, Value(t247701), t247699); t247699; }); });
{
double k_95469 = std::floor((num(a2_95463) / 1000.0)); Value o_95470 = ({ Value t247703; t247703 = ({ const Value t247706 = ({ const Value t247705 = ({ const Value t247704[] = {get(G.S36_4966, NM(78), SITE(162588))}; call(G.best_4988, undefined, t247704, uint32_t(1)); }); if (t247705.none()) goto L247702; get(t247705, NM(2200), SITE(162589)); }); if (t247706.none()) goto L247702; element(t247706, k_95469); }); L247702: t247703; });
if (truthy(({ const bool t247707 = (k_95469 == 1.0); !t247707 ? Value(t247707) : o_95470; }))) {
(void)({ const Value t247708 = G.pa_4948; ({ const Value t247709[] = {Value(0.0), Value(0.1), (less(b_95464, element(o_95470, 0.0), 0) ? TX(16167) : (less(b_95464, add(element(o_95470, 0.0), Value(0.12)), 1) ? TX(16168) : TX(4585)))}; invoke(t247708, NM(935), SITE(162590), t247709, uint32_t(3)); }); });
}
}
if (({ Value t247711 = element(({ Value t247710 = G.SPLITS_111; element(t247710, std::floor((num(a2_95463) / 1000.0))); }), 1.0); less(t247711, Value((num(get(get(get(G.S36_4966, NM(898), SITE(162591)), NM(1405), SITE(162592)), NM(1668), SITE(162593))) - 1.0)), 0); })) {
(void)({ const Value t247712[] = {glue({element(({ Value t247713 = G.SPLITS_111; element(t247713, std::floor((num(a2_95463) / 1000.0))); }), 0.0), TX(16169), ({ const Value t247714[] = {b_95464}; call(G.f2_4995, undefined, t247714, uint32_t(1)); })}), TX(26), Value(900.0)}; call(G.say3_6156, undefined, t247712, uint32_t(3)); });
}
if ((less(a2_95463, Value(1000.0), 0) && !truthy(get(get(G.host3_4947, NM(907), SITE(162594)), NM(1679), SITE(162595))))) {
{
Value rt_95471 = get(get(G.host3_4947, NM(907), SITE(162596)), NM(1438), SITE(162597));
(void)({ const Value t247715 = G.pa_4948; ({ const Value t247716[] = {Value(1.0), (less(rt_95471, Value(0.12), 0) ? TX(16170) : (less(rt_95471, Value(0.6), 1) ? TX(4411) : TX(13463)))}; invoke(t247715, NM(935), SITE(162598), t247716, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t247717 = a2_95463; set(r_95465, NM(1919), t247717, SITE(162599)); t247717; });
(void)({ const Value t247718 = b_95464; set(r_95465, NM(1871), t247718, SITE(162600)); t247718; });
(void)({ const Value t247719[] = {glue({({ const Value t247720[] = {a2_95463}; call(G.f2_4995, undefined, t247720, uint32_t(1)); }), TX(13385), ({ const Value t247721 = G.U_107; ({ const Value t247722[] = {b_95464, Value(1.0)}; invoke(t247721, NM(141), SITE(162601), t247722, uint32_t(2)); }); }), TX(183), get(G.U_107, NM(86), SITE(162602)), (truthy(get(get(G.S36_4966, NM(2184), SITE(162603)), NM(1017), SITE(162604))) ? TX(16171) : TX(26))}), TX(2606), Value(1800.0)}; call(G.say3_6156, undefined, t247719, uint32_t(3)); });
(void)f5385(a2_95463, b_95464);
break;
}
case 11: {
(void)({ const Value t247723[] = {TX(16172), TX(2606), Value(1400.0)}; call(G.say3_6156, undefined, t247723, uint32_t(3)); });
(void)({ const Value t247724 = G.pa_4948; ({ const Value t247725[] = {Value(0.0), TX(2806)}; invoke(t247724, NM(935), SITE(162605), t247725, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t247726 = get(r_95465, NM(1948), SITE(162606)); ({ const Value t247727[] = {glue({TX(16173), ({ const Value t247728 = G.U_107; ({ const Value t247729[] = {a2_95463}; invoke(t247728, NM(141), SITE(162607), t247729, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(162608))})}; invoke(t247726, NM(5), SITE(162609), t247727, uint32_t(1)); }); });
(void)({ const Value t247730[] = {TX(16174), TX(2574), Value(2500.0)}; call(G.say3_6156, undefined, t247730, uint32_t(3)); });
(void)({ const Value t247731 = G.pa_4948; ({ const Value t247732[] = {Value(2.0), TX(13455)}; invoke(t247731, NM(935), SITE(162610), t247732, uint32_t(2)); }); });
(void)({ const Value t247733[] = {Value(200.0)}; call(G.buzz_4994, undefined, t247733, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t247734 = a2_95463; set(r_95465, NM(2003), t247734, SITE(162611)); t247734; });
(void)({ Value t247736 = G.strip3_4958; ({ const double t247735 = Jmin(1.6, (num(a2_95463) / 60.0)); set(t247736, NM(2078), Value(t247735), SITE(162612)); t247735; }); });
(void)({ const Value t247737[] = {Value(500.0)}; call(G.buzz_4994, undefined, t247737, uint32_t(1)); });
(void)({ const Value t247738[] = {glue({TX(3121), ({ const Value t247739 = G.U_107; ({ const Value t247740[] = {a2_95463}; invoke(t247739, NM(141), SITE(162613), t247740, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(162614))}), TX(2574), Value(4000.0)}; call(G.say3_6156, undefined, t247738, uint32_t(3)); });
(void)({ const Value t247741[] = {Value(24.0), Value(1.0)}; call(G.crowd3_4997, undefined, t247741, uint32_t(2)); });
if (less(a2_95463, Value(25.0), 1)) {
(void)({ const Value t247742 = G.pa_4948; ({ const Value t247743[] = {Value(2.0), Value(0.7), TX(7680)}; invoke(t247742, NM(935), SITE(162615), t247743, uint32_t(3)); }); });
} else {
(void)({ const Value t247744 = G.pa_4948; ({ const Value t247745[] = {Value(1.0), Value(0.4), TX(6338)}; invoke(t247744, NM(935), SITE(162616), t247745, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t247746 = b_95464; set(r_95465, NM(37), t247746, SITE(162617)); t247746; });
if (!looseEqual(get(r_95465, NM(1919), SITE(162618)), null)) {
{
if (less(b_95464, Value(8.0), 0)) {
(void)({ const Value t247747 = G.pa_4948; ({ const Value t247748[] = {Value(1.0), TX(659)}; invoke(t247747, NM(935), SITE(162619), t247748, uint32_t(2)); }); });
} else {
(void)({ const Value t247749 = G.pa_4948; ({ const Value t247750[] = {Value(0.0), TX(3086)}; invoke(t247749, NM(935), SITE(162620), t247750, uint32_t(2)); }); });
}
(void)({ const Value t247751[] = {Value(23.0), Value(0.3)}; call(G.crowd3_4997, undefined, t247751, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t247752 = G.pa_4948; ({ const Value t247753[] = {Value(0.0), TX(13452)}; invoke(t247752, NM(935), SITE(162621), t247753, uint32_t(2)); }); });
(void)({ const Value t247754[] = {glue({TX(16175), Value(double(i32(num(a2_95463)) | i32(0.0)))}), TX(2574), Value(2000.0)}; call(G.say3_6156, undefined, t247754, uint32_t(3)); });
(void)({ const Value t247755[] = {Value(150.0)}; call(G.buzz_4994, undefined, t247755, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t247756[] = {({ const Value t247758 = ({ Value t247757 = listed({TX(16176), (equal(get(G.S36_4966, NM(78), SITE(162622)), Value(0.0)) ? TX(16177) : TX(16178)), TX(16179), TX(16180)}); element(t247757, double(i32(num(a2_95463)) | i32(0.0))); }); truthy(t247758) ? t247758 : TX(16176); }), TX(4563), Value((less(a2_95463, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say3_6156, undefined, t247756, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t247759 = G.pa_4948; ({ const Value t247760[] = {Value(0.0), TX(4230)}; invoke(t247759, NM(935), SITE(162623), t247760, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t247761[] = {Value(30.0)}; call(G.buzz_4994, undefined, t247761, uint32_t(1)); });
if (equal(get(G.S36_4966, NM(988), SITE(162624)), TX(15))) {
(void)({ const Value t247762 = G.pa_4948; ({ const Value t247763[] = {Value(0.0), Value(0.6), (truthy(({ Value t247765; t247765 = ({ const Value t247766 = get(G.S36_4966, NM(2201), SITE(162625)); if (t247766.none()) goto L247764; get(t247766, NM(3778), SITE(162626)); }); L247764: t247765; })) ? TX(16181) : TX(2570))}; invoke(t247762, NM(935), SITE(162627), t247763, uint32_t(3)); }); });
}
break;
}
case 19: {
{
Value g_95472 = get(get(G.host3_4947, NM(907), SITE(162628)), NM(57), SITE(162629));
(void)({ const Value t247767[] = {(less(g_95472, Value(0.0), 0) ? TX(16182) : (less(g_95472, Value(1.0), 1) ? glue({TX(16183), g_95472, ({ const Value t247768 = element(listed({TX(26), TX(1594), TX(14077), TX(14078)}), g_95472); truthy(t247768) ? t247768 : TX(14076); }), TX(16184)}) : TX(16185))), TX(2574), Value(3200.0)}; call(G.say3_6156, undefined, t247767, uint32_t(3)); });
(void)({ const Value t247769[] = {Value(60.0)}; call(G.buzz_4994, undefined, t247769, uint32_t(1)); });
}
(void)({ const double t247772 = 1.0; set(({ const Value t247771 = G.S36_4966; Value t247770 = get(t247771, NM(2201), SITE(162630)); if (!truthy(t247770)) { t247770 = Value(object()); set(t247771, NM(2201), t247770, SITE(162631)); } t247770; }), NM(3778), Value(t247772), SITE(162632)); t247772; });
if (equal(get(G.S36_4966, NM(988), SITE(162633)), TX(15))) {
(void)({ const Value t247773 = G.pa_4948; ({ const Value t247774[] = {Value(1.0), TX(6795)}; invoke(t247773, NM(935), SITE(162634), t247774, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t247775 = get(r_95465, NM(1948), SITE(162635)); ({ const Value t247776[] = {TX(4558)}; invoke(t247775, NM(5), SITE(162636), t247776, uint32_t(1)); }); });
(void)({ const Value t247777[] = {TX(4558), TX(2574), Value(3500.0)}; call(G.say3_6156, undefined, t247777, uint32_t(3)); });
if (equal(get(G.S36_4966, NM(988), SITE(162637)), TX(15))) {
(void)({ const Value t247778 = G.pa_4948; ({ const Value t247779[] = {Value(1.0), TX(13457)}; invoke(t247778, NM(935), SITE(162638), t247779, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t247780 = get(r_95465, NM(1948), SITE(162639)); ({ const Value t247781[] = {glue({TX(16186), ({ const Value t247782 = G.U_107; ({ const Value t247783[] = {a2_95463}; invoke(t247782, NM(141), SITE(162640), t247783, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(162641))})}; invoke(t247780, NM(5), SITE(162642), t247781, uint32_t(1)); }); });
(void)({ const Value t247784[] = {(truthy(get(get(G.S36_4966, NM(2184), SITE(162643)), NM(1017), SITE(162644))) ? TX(16187) : TX(16188)), TX(2574), Value(3500.0)}; call(G.say3_6156, undefined, t247784, uint32_t(3)); });
(void)({ const Value t247785[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_4994, undefined, t247785, uint32_t(1)); });
(void)({ const double t247786 = 0.8; set(G.strip3_4958, NM(2078), Value(t247786), SITE(162645)); t247786; });
(void)({ const Value t247787[] = {Value(24.0), Value(0.8)}; call(G.crowd3_4997, undefined, t247787, uint32_t(2)); });
(void)({ const Value t247788 = G.pa_4948; ({ const Value t247789[] = {Value(2.0), Value(0.4), TX(13456)}; invoke(t247788, NM(935), SITE(162646), t247789, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t247790 = get(r_95465, NM(1948), SITE(162647)); ({ const Value t247791[] = {TX(16189)}; invoke(t247790, NM(5), SITE(162648), t247791, uint32_t(1)); }); });
(void)({ const Value t247792[] = {TX(16190), TX(2574), Value(3500.0)}; call(G.say3_6156, undefined, t247792, uint32_t(3)); });
(void)({ const Value t247793[] = {Value(250.0)}; call(G.buzz_4994, undefined, t247793, uint32_t(1)); });
(void)({ const Value t247794[] = {Value(24.0), Value(0.6)}; call(G.crowd3_4997, undefined, t247794, uint32_t(2)); });
(void)({ const Value t247795 = G.pa_4948; ({ const Value t247796[] = {Value(2.0), Value(0.5), TX(2546)}; invoke(t247795, NM(935), SITE(162649), t247796, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t247797 = get(r_95465, NM(1948), SITE(162650)); ({ const Value t247798[] = {TX(16191)}; invoke(t247797, NM(5), SITE(162651), t247798, uint32_t(1)); }); });
(void)({ const Value t247799[] = {TX(16192), TX(2574), Value(3000.0)}; call(G.say3_6156, undefined, t247799, uint32_t(3)); });
(void)({ const Value t247800[] = {Value(24.0), Value(0.6)}; call(G.crowd3_4997, undefined, t247800, uint32_t(2)); });
(void)({ const Value t247801 = G.pa_4948; ({ const Value t247802[] = {Value(1.0), Value(0.4), TX(4735)}; invoke(t247801, NM(935), SITE(162652), t247802, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_4966, NM(988), SITE(162653)), TX(2607)) && less(get(get(G.host3_4947, NM(907), SITE(162654)), NM(2249), SITE(162655)), Value(35.0), 1))) {
break;
}
(void)({ const Value t247803[] = {glue({TX(16193), ({ const Value t247804 = G.U_107; ({ const Value t247805[] = {TX(4683), get(get(G.host3_4947, NM(907), SITE(162656)), NM(2243), SITE(162657)), Value(1.0)}; invoke(t247804, NM(81), SITE(162658), t247805, uint32_t(3)); }); })}), TX(4563), Value(3000.0)}; call(G.say3_6156, undefined, t247803, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t247806[] = {(truthy(({ const Value t247807 = G.BIKE_5014; ({ const Value t247808[] = {get(G.S36_4966, NM(78), SITE(162659))}; invoke(t247807, NM(241), SITE(162660), t247808, uint32_t(1)); }); })) ? TX(16194) : (less(b_95464, Value(1.0), 1) ? TX(16195) : (less(b_95464, Value(0.0), 1) ? TX(16196) : TX(16197)))), TX(4563), Value(1500.0)}; call(G.say3_6156, undefined, t247806, uint32_t(3)); });
(void)({ const Value t247809[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_4994, undefined, t247809, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t247810[] = {TX(16198), TX(4563), Value(1800.0)}; call(G.say3_6156, undefined, t247810, uint32_t(3)); });
(void)({ const Value t247811[] = {Value(60.0)}; call(G.buzz_4994, undefined, t247811, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t247812[] = {TX(16199), TX(2606), Value(1200.0)}; call(G.say3_6156, undefined, t247812, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t247813 = get(r_95465, NM(1948), SITE(162661)); ({ const Value t247814[] = {TX(16200)}; invoke(t247813, NM(5), SITE(162662), t247814, uint32_t(1)); }); });
(void)({ const Value t247815[] = {TX(16201), TX(2574), Value(1800.0)}; call(G.say3_6156, undefined, t247815, uint32_t(3)); });
(void)({ const double t247816 = 0.4; set(G.strip3_4958, NM(2078), Value(t247816), SITE(162663)); t247816; });
(void)({ const Value t247817 = G.pa_4948; ({ const Value t247818[] = {Value(1.0), TX(13454)}; invoke(t247817, NM(935), SITE(162664), t247818, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// function 156950
Value w18409(const Call& c) { Globals& G = *now_; (void)c;      
return f5406((truthy(G.sheet8_5089) ? G.sheet8_5089 : (truthy(get(G.S36_4966, NM(2213), SITE(162916))) ? TX(4338) : TX(4437))), undefined);
}
// function 157172
Value w18442(const Call& c) { Globals& G = *now_; (void)c;     Value k_95551 = c[0]; 
return ({ const Value t248218 = ({ const Value t248215 = ({ const bool t248212 = !equal(get(G.S36_4966, NM(288), SITE(163065)), TX(2058)); t248212 ? Value(t248212) : get(G.flat8_5081, NM(2223), SITE(163066)); }); truthy(t248215) ? t248215 : ({ const Value t248213 = get(G.body2_4940, NM(43), SITE(163067)); ({ const Value t248214[] = {TX(4360)}; invoke(t248213, NM(2207), SITE(163068), t248214, uint32_t(1)); }); }); }); truthy(t248218) ? t248218 : Value(!truthy(({ const Value t248216 = listed({TX(4662), TX(2568), TX(4686), TX(795)}); ({ const Value t248217[] = {k_95551}; invoke(t248216, NM(241), SITE(163069), t248217, uint32_t(1)); }); }))); });
}
// function 157205
Value w18445(const Call& c) { Globals& G = *now_; (void)c;     Value side7_95552 = c[0]; 
return ({ const Value t248225 = G.tour_5129; ({ const Value t248226[] = {side7_95552}; invoke(t248225, NM(2606), SITE(163076), t248226, uint32_t(1)); }); });
}
// function 157264
Value w18482(const Call& c) { Globals& G = *now_; (void)c;     Value k_95607 = c[0]; 
return ({ const Value t248460[] = {add(TX(16429), k_95607), (equal(k_95607, TX(1092)) ? TX(16430) : TX(16431)), listed({listed({Value(0.0), TX(16277)}), listed({Value((truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(16278)})}), Value((truthy(({ const Value t248461[] = {k_95607}; call(G.lively_74, undefined, t248461, uint32_t(1)); })) ? (truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_95607, TX(1092)) ? TX(16432) : TX(16433))}; call(G.ask_5098, undefined, t248460, uint32_t(5)); });
}
// padPage 157288
Value w18497(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_95631 = ({ const Value t248520 = G.store4_3934; ({ const Value t248521[] = {TX(82), Value(object())}; invoke(t248520, NM(147), SITE(163401), t248521, uint32_t(2)); }); }); bool sticks_95632 = ({ Value t248522 = get(get(G.pad_5152, NM(41), SITE(163402)), NM(1751), SITE(163403)); equal(t248522, get(G.STICKS_4111, NM(1751), SITE(163404))); }); Value w_95633 = ({ const Value t248524 = G.chosen_5104; !truthy(t248524) ? t248524 : ({ const Value t248523[] = {G.chosen_5104}; call(G.doing_5106, undefined, t248523, uint32_t(1)); }); });
return glue({TX(16490), (truthy(get(G.pad_5152, NM(171), SITE(163406))) ? (truthy(get(G.pad_5152, NM(2383), SITE(163405))) ? TX(16491) : TX(16492)) : TX(16493)), TX(16494), ({ const Value t248525[] = {TX(35)}; call(G.padRow_5108, undefined, t248525, uint32_t(1)); }), TX(16495), G.PADPIC_5109, ({ const Value t248528 = ({ const Value t248526 = get(G.PLACES5_4109, NM(37), SITE(163407)); ({ const Value t248527[] = {Value(function(w18498, "", 2, {}, 2))}; invoke(t248526, NM(41), SITE(163408), t248527, uint32_t(1)); }); }); ({ const Value t248529[] = {TX(26)}; invoke(t248528, NM(42), SITE(163409), t248529, uint32_t(1)); }); }), ({ const Value t248532 = ({ const Value t248530 = get(G.PLACES5_4109, NM(264), SITE(163410)); ({ const Value t248531[] = {Value(function(w18499, "", 2, {}, 2))}; invoke(t248530, NM(41), SITE(163411), t248531, uint32_t(1)); }); }); ({ const Value t248533[] = {TX(26)}; invoke(t248532, NM(42), SITE(163412), t248533, uint32_t(1)); }); }), TX(16496), ({ const Value t248534[] = {TX(32)}; call(G.padRow_5108, undefined, t248534, uint32_t(1)); }), TX(16497), (truthy(G.chosen_5104) ? glue({TX(16498), ({ const Value t248535 = G.pad_5152; ({ const Value t248536[] = {G.chosen_5104}; invoke(t248535, NM(18), SITE(163413), t248536, uint32_t(1)); }); }), TX(2585), ({ const Value t248539 = ({ const Value t248537 = w_95633; ({ const Value t248538[] = {TX(2677)}; invoke(t248537, NM(42), SITE(163414), t248538, uint32_t(1)); }); }); truthy(t248539) ? t248539 : TX(3336); }), TX(16499), ({ const Value t248542 = ({ const Value t248540 = G.ACTIONS_4107; ({ const Value t248541[] = {Value(function(w18500, "", 1, {}, 2))}; invoke(t248540, NM(41), SITE(163415), t248541, uint32_t(1)); }); }); ({ const Value t248543[] = {TX(26)}; invoke(t248542, NM(42), SITE(163416), t248543, uint32_t(1)); }); }), TX(16500), (truthy(lengthOf(w_95633, SITE(163417))) ? TX(26) : TX(2241)), TX(16501)}) : TX(26)), TX(16323), (truthy(get(G.pad_5152, NM(171), SITE(163418))) ? call(G.rumbleAsk_5112, undefined, nullptr, uint32_t(0)) : TX(26)), ({ const Value t248544[] = {TX(16502), TX(16503), listed({listed({TX(1426), TX(16504)}), listed({TX(16505), TX(16506)}), listed({TX(16507), TX(16508)})}), (equal(get(G.pad_5152, NM(361), SITE(163420)), TX(16509)) ? TX(1426) : get(G.pad_5152, NM(361), SITE(163419)))}; call(G.ask_5098, undefined, t248544, uint32_t(4)); }), ({ const Value t248545[] = {TX(16510), TX(16511), listed({TX(16512), TX(13782)}), Value((sticks_95632 ? 1.0 : 0.0))}; call(G.ask_5098, undefined, t248545, uint32_t(4)); }), ({ const Value t248546[] = {TX(16513), TX(16514), listed({TX(16515), TX(16516), TX(16517)}), get(G.pad_5152, NM(456), SITE(163421)), TX(16518)}; call(G.ask_5098, undefined, t248546, uint32_t(5)); }), TX(16519), ({ const Value t248549 = ({ const Value t248547 = G.ACTIONS_4107; ({ const Value t248548[] = {Value(function(w18501, "", 1, {}, 2))}; invoke(t248547, NM(41), SITE(163422), t248548, uint32_t(1)); }); }); ({ const Value t248550[] = {TX(26)}; invoke(t248549, NM(42), SITE(163423), t248550, uint32_t(1)); }); }), TX(4392), (truthy(lengthOf(({ const Value t248551 = global(NM(2), SITE(163424)); ({ const Value t248552[] = {c2_95631}; invoke(t248551, NM(415), SITE(163425), t248552, uint32_t(1)); }); }), SITE(163426))) ? TX(16520) : TX(26)), TX(16521), ({ const Value t248553 = G.pad_5152; ({ const Value t248554[] = {add(TX(555), ({ const Value t248555 = G.pad_5152; invoke(t248555, NM(1836), SITE(163427), nullptr, uint32_t(0)); }))}; invoke(t248553, NM(18), SITE(163428), t248554, uint32_t(1)); }); }), TX(16522), ({ const Value t248556 = G.pad_5152; ({ const Value t248557[] = {add(TX(555), ({ const Value t248558 = G.pad_5152; invoke(t248558, NM(1192), SITE(163429), nullptr, uint32_t(0)); }))}; invoke(t248556, NM(18), SITE(163430), t248557, uint32_t(1)); }); }), TX(16523), ({ const Value t248559 = G.pad_5152; ({ const Value t248560[] = {TX(16524)}; invoke(t248559, NM(18), SITE(163431), t248560, uint32_t(1)); }); }), TX(3231), ({ const Value t248561 = G.pad_5152; ({ const Value t248562[] = {TX(16525)}; invoke(t248561, NM(18), SITE(163432), t248562, uint32_t(1)); }); }), TX(16526), (truthy(get(({ const Value t248568[] = {TX(16554)}; call(global(NM(3741), SITE(163436)), undefined, t248568, uint32_t(1)); }), NM(2223), SITE(163437))) ? glue({TX(16527), ({ const Value t248566 = ({ const Value t248564 = ({ Arr* t248563 = array(21); t248563->push(listed({TX(16528), TX(4550)})); t248563->push(listed({TX(16529), TX(16530)})); t248563->push(listed({TX(16531), TX(16532)})); t248563->push(listed({TX(16533), TX(16534)})); t248563->push(listed({TX(913), TX(4458)})); t248563->push(listed({TX(2390), TX(16207)})); t248563->push(listed({TX(1748), TX(14341)})); t248563->push(listed({TX(1751), TX(16535)})); t248563->push(listed({TX(7943), TX(16536)})); t248563->push(listed({TX(16537), TX(16538)})); t248563->push(listed({TX(1750), TX(4537)})); t248563->push(listed({TX(1501), TX(16539)})); t248563->push(listed({TX(1424), TX(4543)})); t248563->push(listed({TX(38), TX(16540)})); t248563->push(listed({TX(2295), TX(16541)})); t248563->push(listed({TX(16542), TX(16543)})); t248563->push(listed({TX(16544), TX(16545)})); t248563->push(listed({TX(6188), TX(16546)})); t248563->push(listed({TX(16547), TX(16548)})); spread(t248563, (truthy(get(G.tour_5129, NM(2236), SITE(163433))) ? listed({listed({TX(16549), TX(16550)})}) : listed({listed({TX(16551), TX(16552)})}))); t248563->push(listed({TX(7004), TX(16553)})); Value{t248563}; }); ({ const Value t248565[] = {Value(function(w18502, "", 1, {}, 2))}; invoke(t248564, NM(41), SITE(163434), t248565, uint32_t(1)); }); }); ({ const Value t248567[] = {TX(26)}; invoke(t248566, NM(42), SITE(163435), t248567, uint32_t(1)); }); }), TX(16110)}) : TX(26))});
}
// function 157611
Value w18550(const Call& c) { (void)c;     Value e_95692 = c[0]; 
if (truthy(get(get(get(e_95692, NM(3299), SITE(163720)), NM(2224), SITE(163721)), NM(2213), SITE(163722)))) {
(void)f5408(num(get(get(get(e_95692, NM(3299), SITE(163723)), NM(2224), SITE(163724)), NM(2213), SITE(163725))));
}
return undefined;
}
// gauges 157706
Value w18565(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_4966;
}
// anim 157762
Value w18570(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_4966, NM(1003), SITE(163763)), NM(2230), SITE(163764));
}
// keep3 157896
Value w18612(const Call& c) { Globals& G = *now_; (void)c;     Value f3_95735 = c[0]; 
Value o_95736 = G.focusOn_5142; Value d_95737 = ({ const Value t249107 = o_95736; !truthy(t249107) ? t249107 : ({ Obj* t249106 = object(1); copyInto(t249106, get(o_95736, NM(2224), SITE(163881))); Value{t249106}; }); }); Value n3_95738 = ({ const Value t249108 = call(G.things19_5141, undefined, nullptr, uint32_t(0)); ({ const Value t249109[] = {o_95736}; invoke(t249108, NM(328), SITE(163882), t249109, uint32_t(1)); }); });
(void)call(f3_95735, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_5139, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t249110[] = {null}; call(G.point_5143, undefined, t249110, uint32_t(1)); });
}
Value l_95739 = call(G.things19_5141, undefined, nullptr, uint32_t(0));
(void)({ const Value t249111[] = {(truthy(({ const Value t249116 = l_95739; ({ const Value t249117[] = {o_95736}; invoke(t249116, NM(241), SITE(163885), t249117, uint32_t(1)); }); })) ? o_95736 : ({ const Value t249115 = ({ const Value t249114 = ({ const Value t249112 = l_95739; ({ const Value t249113[] = {Value(function(w18613, "", 1, {d_95737}, 2))}; invoke(t249112, NM(326), SITE(163883), t249113, uint32_t(1)); }); }); truthy(t249114) ? t249114 : element(l_95739, Jmin(Jmax(0.0, num(n3_95738)), (num(lengthOf(l_95739, SITE(163884))) - 1.0))); }); truthy(t249115) ? t249115 : call(G.first2_5145, undefined, nullptr, uint32_t(0)); }))}; call(G.point_5143, undefined, t249111, uint32_t(1)); });
return undefined;
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f26, "townfolk.js:29 h4"},
{(const void*)f27, "townfolk.js:33 at11"},
{(const void*)f41, "townfolk.js:63 leg3"},
{(const void*)f54, "sightnames.js:81 icon"},
{(const void*)w117, "germanykit.js:34 tree"},
{(const void*)w384, "road.js:208 function"},
{(const void*)f386, "road.js:209 ahead2"}, {(const void*)w386, "road.js:209 ahead2"},
{(const void*)f456, "massif.js:22 t"},
{(const void*)f459, "massif.js:26 belt2"},
{(const void*)w477, "figure.js:152 function"},
{(const void*)f597, "fauna.js:159 horn3"},
{(const void*)w612, "fauna.js:193 function"},
{(const void*)w814, "restplace.js:76 function"},
{(const void*)w915, "stationlocal.js:109 function"},
{(const void*)w1045, "stationwild.js:20 when"},
{(const void*)g1278, "stationmoonrest.js:37 function"}, {(const void*)w1278, "stationmoonrest.js:37 function"},
{(const void*)w1307, "stationplays.js:36 function"},
{(const void*)w1409, "stationway.js:58 function"},
{(const void*)f1420, "roadsky.js:54 X"},
{(const void*)w1445, "carlines.js:78 function"},
{(const void*)w1453, "carforms.js:384 function"},
{(const void*)f1505, "carart.js:1207 by2"},
{(const void*)w1532, "carart.js:1275 function"},
{(const void*)f1570, "carart.js:1346 rim4"},
{(const void*)f1606, "carart.js:1423 metal_"},
{(const void*)w1625, "roadcut.js:18 function"},
{(const void*)f1823, "weather.js:189 pace"},
{(const void*)f1876, "roadview.js:208 R3"},
{(const void*)f1979, "roadview.js:457 littles13"},
{(const void*)f1982, "roadview.js:462 lives"}, {(const void*)w1982, "roadview.js:462 lives"},
{(const void*)f2051, "roadview.js:603 laneTxt"}, {(const void*)w2051, "roadview.js:603 laneTxt"},
{(const void*)f2055, "roadview.js:606 txt"},
{(const void*)w2056, "roadview.js:607 function"},
{(const void*)f2091, "roadview.js:690 H5"},
{(const void*)f2226, "alpsland.js:41 dim6"}, {(const void*)w2226, "alpsland.js:41 dim6"},
{(const void*)f2262, "nevadaview.js:90 buttes"},
{(const void*)w2308, "nevadaview.js:323 function"},
{(const void*)w2364, "nevadaland.js:136 function"},
{(const void*)f2378, "nevadaland.js:164 stucco"},
{(const void*)w2573, "asiaview.js:116 function"},
{(const void*)w2586, "asiaview.js:135 function"},
{(const void*)w2666, "asiaplaces.js:104 function"},
{(const void*)f2715, "africaplaces.js:93 grid2"},
{(const void*)f2871, "moonlock.js:79 lockWord"}, {(const void*)w2871, "moonlock.js:79 lockWord"},
{(const void*)w2968, "mooncity.js:115 function"},
{(const void*)f2974, "mooncity.js:118 robots"},
{(const void*)f3061, "mooncity.js:229 pond"},
{(const void*)f3270, "japantokyo.js:44 planned"},
{(const void*)f3336, "japantokyo.js:166 parking"},
{(const void*)w3343, "japantokyo.js:174 function"},
{(const void*)f3352, "japantokyo.js:188 rails2"},
{(const void*)f3370, "japantokyo.js:217 wetlight"},
{(const void*)w3393, "japantowns.js:24 function"},
{(const void*)w3500, "mould.js:17 ellipse"},
{(const void*)f3558, "stop.js:54 parkedAt"},
{(const void*)w3566, "form3.js:19 function"},
{(const void*)w3608, "form3.js:125 function"},
{(const void*)w3622, "form3.js:137 function"},
{(const void*)w3669, "form3.js:152 function"},
{(const void*)f3676, "form3.js:156 deep4"},
{(const void*)f3713, "houses.js:31 street7"},
{(const void*)f3780, "meet.js:16 col"},
{(const void*)f4004, "solid.js:114 e"},
{(const void*)w4208, "garage.js:14 function"},
{(const void*)w4231, "radio.js:24 function"},
{(const void*)w4247, "builder.js:25 function"},
{(const void*)w4370, "career.js:71 function"},
{(const void*)w4535, "career.js:787 function"},
{(const void*)w4569, "career.js:842 function"},
{(const void*)w4690, "shopmarta.js:21 function"},
{(const void*)f4697, "shopway.js:5 man"}, {(const void*)w4697, "shopway.js:5 man"},
{(const void*)f4698, "shopway.js:9 aim"},
{(const void*)w4767, "shopollie.js:72 function"},
{(const void*)f4814, "shopdrive.js:27 still8"}, {(const void*)w4814, "shopdrive.js:27 still8"},
{(const void*)f4821, "shopdrive.js:33 hang"},
{(const void*)w4966, "shopshed.js:141 shedBlown"},
{(const void*)w4977, "shopshed.js:164 view"},
{(const void*)w5041, "shopshed.js:240 function"},
{(const void*)w5192, "shopacts.js:91 function"},
{(const void*)w5225, "shopacts.js:158 at"},
{(const void*)w5274, "shopdeal.js:77 function"},
{(const void*)w5296, "shopdeal.js:113 function"},
{(const void*)f5406, "main.js:341 openSheet"}, {(const void*)w5406, "main.js:341 openSheet"},
{(const void*)w5410, "main.js:372 function"},
{(const void*)f5424, "main.js:444 padSet"},
{(const void*)w5490, "report.js:47 function"},
{(const void*)w5650, "draw.js:172 lines"},
{(const void*)w5738, "dials2.js:115 live"},
{(const void*)w5827, "dials2.js:344 live"},
{(const void*)w5834, "dials2.js:359 max"},
{(const void*)w5857, "dials2.js:408 max"},
{(const void*)w5888, "dials.js:41 seg"},
{(const void*)w5930, "dials.js:112 two"},
{(const void*)w5940, "dials.js:142 back"},
{(const void*)w5944, "dials.js:151 function"},
{(const void*)w5955, "dials.js:176 back"},
{(const void*)w6008, "dials.js:313 live"},
{(const void*)w6108, "dials.js:446 function"},
{(const void*)w6167, "form.js:21 less"},
{(const void*)w6277, "germanchurches.js:6 tri"},
{(const void*)w6280, "germanchurches.js:7 clock"},
{(const void*)w6284, "germanchurches.js:11 function"},
{(const void*)f6372, "alpsview.js:33 q2"},
{(const void*)f6397, "alpsview.js:63 sag"},
{(const void*)w6438, "alpsview.js:131 haydry"},
{(const void*)f6538, "germanysights.js:131 h4"},
{(const void*)w6573, "germanyland.js:20 function"},
{(const void*)w6588, "germanyland.js:42 slew"},
{(const void*)w6605, "germanyland.js:61 has"},
{(const void*)w6664, "germanylittles.js:4 one2"},
{(const void*)w6760, "road.js:7 function"},
{(const void*)w6773, "roadfine.js:44 function"},
{(const void*)w6796, "roadcars.js:83 tree"},
{(const void*)w6925, "roadknown.js:9 keep"},
{(const void*)w7011, "traffic.js:26 room"},
{(const void*)w7137, "figure.js:101 catch"},
{(const void*)w7138, "figure.js:102 golf"},
{(const void*)w7306, "stationroom.js:5 clamp4"},
{(const void*)w7387, "roadstop.js:135 function"},
{(const void*)w7460, "stationrest.js:29 function"},
{(const void*)g7554, "stationplays.js:115 function"}, {(const void*)w7554, "stationplays.js:115 function"},
{(const void*)w7608, "stationlife.js:73 p"},
{(const void*)w7631, "stationlife.js:105 x"},
{(const void*)w7730, "stationlife.js:213 function"},
{(const void*)w7810, "stationlife.js:260 mower"},
{(const void*)w7831, "roadsky.js:73 propeller"},
{(const void*)w7851, "roadherd.js:17 function"},
{(const void*)w7890, "bodylight.js:6 run3"},
{(const void*)w7967, "carart.js:1321 mix4"},
{(const void*)w8347, "weatherview.js:75 road"},
{(const void*)w8374, "weatherview.js:127 look"},
{(const void*)w8488, "roadview.js:117 function"},
{(const void*)f8613, "alpsvillage.js:67 p"},
{(const void*)w8626, "alpsland.js:5 lago"},
{(const void*)w8629, "alpsland.js:8 jags"},
{(const void*)w8736, "alpslittles.js:58 function"},
{(const void*)w8751, "alpslittles.js:85 skirack"},
{(const void*)w8855, "nevadaview.js:204 function"},
{(const void*)w8896, "nevadaview.js:266 coyote"},
{(const void*)w9111, "nevadasights.js:47 function"},
{(const void*)w9115, "nevadasights.js:51 slotgate"},
{(const void*)w9159, "nevadasights.js:104 function"},
{(const void*)f9202, "nevadasights.js:155 bale"},
{(const void*)w9204, "nevadasights.js:155 function"},
{(const void*)w9207, "nevadasights.js:159 grainbins"},
{(const void*)w9249, "nevadalittles.js:42 stargazers"},
{(const void*)w9252, "nevadalittles.js:48 bouldering"},
{(const void*)w9415, "nevadacity.js:95 function"},
{(const void*)w9516, "africahouses.js:7 window2"},
{(const void*)w9523, "africahouses.js:40 panes3"},
{(const void*)w9596, "africalittles.js:67 donkeycart"},
{(const void*)w9679, "africaview.js:47 church"},
{(const void*)w9719, "africaview.js:151 look2"},
{(const void*)w9909, "asiaview.js:233 buddha"},
{(const void*)w10089, "asiaplaces.js:221 cyclos"},
{(const void*)w10201, "africaplaces.js:184 berghouse"},
{(const void*)w10212, "africaplaces.js:201 function"},
{(const void*)w10283, "africa.js:107 species"},
{(const void*)w10546, "floridaview.js:228 strollers"},
{(const void*)w10632, "floridaplaces.js:17 body"},
{(const void*)w10646, "floridaplaces.js:41 flat5"},
{(const void*)w10795, "floridaplaces.js:290 blackbear"},
{(const void*)w10825, "floridacity.js:43 function"},
{(const void*)w10960, "moonstamp.js:34 dpr"},
{(const void*)w11080, "moontown.js:112 sun"},
{(const void*)w11235, "moonsights.js:20 sunmast"},
{(const void*)w11254, "moonstation.js:6 pickOf"},
{(const void*)w11262, "moonstation.js:48 glass"},
{(const void*)w11339, "dreamview.js:143 bigflag"},
{(const void*)w11369, "dream.js:17 function"},
{(const void*)w11378, "japankit.js:10 function"},
{(const void*)w11418, "japankit.js:71 chigi"},
{(const void*)w11448, "japankit.js:106 treeOf"},
{(const void*)f11450, "japankit.js:110 to"},
{(const void*)w11477, "japantokyo.js:26 tex"},
{(const void*)w11538, "japansights.js:62 bath2"},
{(const void*)f11558, "japanplaces.js:34 X"},
{(const void*)w11570, "japanplaces.js:41 function"},
{(const void*)w11603, "japanplaces.js:75 function"},
{(const void*)w11628, "japanroad.js:12 band2"},
{(const void*)w11699, "japanlittles.js:90 function"},
{(const void*)w11752, "japanlittles.js:144 function"},
{(const void*)w11784, "japanview.js:37 behind"},
{(const void*)w11840, "track.js:20 get"},
{(const void*)w11845, "mould.js:8 parse"},
{(const void*)w12067, "moon.js:71 function"},
{(const void*)f12091, "moon.js:99 at11"}, {(const void*)w12091, "moon.js:99 at11"},
{(const void*)w12113, "moon.js:115 function"},
{(const void*)w12210, "moon.js:155 function"},
{(const void*)w12224, "moon.js:174 constructor"},
{(const void*)w12246, "moon.js:209 function"},
{(const void*)f12252, "moon.js:212 quad"},
{(const void*)w12292, "form3.js:87 pieces2"},
{(const void*)w12302, "form3.js:95 function"},
{(const void*)w12310, "houses.js:8 function"},
{(const void*)w12313, "meet.js:1 BACK"},
{(const void*)w12335, "lineup.js:27 constructor"},
{(const void*)f12339, "lineup.js:35 k"},
{(const void*)w12443, "scene.js:95 function"},
{(const void*)w12478, "scene.js:125 C3"},
{(const void*)w12517, "scene.js:174 function"},
{(const void*)w12530, "scene.js:179 function"},
{(const void*)w12628, "pen.js:28 function"},
{(const void*)w12744, "traffic.js:215 first"},
{(const void*)w12761, "traffic.js:237 function"},
{(const void*)w12772, "traffic.js:258 face"},
{(const void*)w12834, "traffic.js:355 lid"},
{(const void*)w12870, "traffic.js:424 lid"},
{(const void*)w12900, "traffic.js:470 first"},
{(const void*)w12908, "traffic.js:483 vanback"},
{(const void*)w13056, "eight.js:34 rear"},
{(const void*)w13101, "eight.js:565 dash"},
{(const void*)w13113, "v12.js:68 bonnet"},
{(const void*)w13143, "young.js:24 rim2"},
{(const void*)w13220, "young.js:666 front"},
{(const void*)w13309, "icons.js:5 function"},
{(const void*)w13460, "cars2.js:190 bonnet"},
{(const void*)w13515, "hoods.js:15 slits"},
{(const void*)w13553, "hoods.js:74 draw"},
{(const void*)w13567, "hoods.js:91 draw"},
{(const void*)w13638, "rules.js:37 function"},
{(const void*)w13662, "herd.js:32 paint"},
{(const void*)w13723, "yard.js:6 constructor"},
{(const void*)w13827, "view.js:68 function"},
{(const void*)w13853, "view.js:115 function"},
{(const void*)w13873, "clocks.js:26 M5"},
{(const void*)f13938, "clocks.js:236 mixed"},
{(const void*)f13940, "clocks.js:236 ink"}, {(const void*)w13940, "clocks.js:236 ink"},
{(const void*)f13948, "clocks.js:267 size2"},
{(const void*)w13967, "clocks.js:325 glowOf2"},
{(const void*)w14053, "eight.js:20 door"},
{(const void*)w14261, "shopthings.js:34 t"},
{(const void*)w14424, "scene.js:130 shrug"},
{(const void*)w14469, "scene.js:250 has5"},
{(const void*)w14481, "scene.js:285 busy"},
{(const void*)w14512, "scene.js:394 function"},
{(const void*)w14543, "scene.js:551 function"},
{(const void*)w14694, "order.js:4 function"},
{(const void*)w14870, "crowd.js:260 function"},
{(const void*)w14871, "crowd.js:260 function"},
{(const void*)w14932, "surroundlife.js:39 function"},
{(const void*)w14983, "surroundlife.js:93 function"},
{(const void*)w15044, "surroundlife.js:158 function"},
{(const void*)w15051, "surroundlife.js:165 function"},
{(const void*)w15252, "surround.js:162 function"},
{(const void*)f15455, "station.js:225 rnd5"},
{(const void*)w15506, "announcer.js:39 function"},
{(const void*)f15741, "tour.js:146 side7"},
{(const void*)w15786, "pad.js:24 raw"},
{(const void*)w15864, "career.js:179 function"},
{(const void*)w15931, "career.js:299 function"},
{(const void*)w15977, "career.js:450 title"},
{(const void*)w16009, "career.js:459 ok"},
{(const void*)w16276, "career.js:929 function"},
{(const void*)w16280, "career.js:932 function"},
{(const void*)w16320, "career.js:955 trap"},
{(const void*)w16400, "shoprudy.js:62 function"},
{(const void*)w16491, "shopmarta.js:50 function"},
{(const void*)w16539, "shopollie.js:1 still"},
{(const void*)f16830, "shophome.js:77 dim6"},
{(const void*)w16843, "shophome.js:89 function"},
{(const void*)w16906, "shophome.js:136 function"},
{(const void*)w16948, "shopshed.js:49 function"},
{(const void*)w17033, "shopshed.js:154 ghost"},
{(const void*)w17144, "shoplife.js:30 at"},
{(const void*)w17233, "shoplife.js:81 story2"},
{(const void*)f17369, "shop.js:83 layer"},
{(const void*)w17378, "shop.js:92 function"},
{(const void*)w17392, "shop.js:105 idler"},
{(const void*)w17417, "shopview.js:18 save"},
{(const void*)w17472, "shopdeal.js:42 function"},
{(const void*)w17498, "shopdeal.js:81 leads"},
{(const void*)w17652, "firstplaces.js:142 box"},
{(const void*)w17678, "firstevening.js:29 function"},
{(const void*)w17844, "tin.js:108 function"},
{(const void*)w17864, "lastweek.js:48 cross"},
{(const void*)w17929, "weekcard.js:63 live"},
{(const void*)w17983, "weekcard.js:109 live"},
{(const void*)w18025, "weekcard.js:138 box"},
{(const void*)w18029, "weekcard.js:139 function"},
{(const void*)w18040, "weekcard.js:144 function"},
{(const void*)w18098, "weekcard.js:184 function"},
{(const void*)w18274, "careerview.js:230 slip"},
{(const void*)w18340, "main.js:118 function"},
{(const void*)w18409, "main.js:237 function"},
{(const void*)w18442, "main.js:271 function"},
{(const void*)w18445, "main.js:279 function"},
{(const void*)w18482, "main.js:306 function"},
{(const void*)w18497, "main.js:319 padPage"},
{(const void*)w18550, "main.js:373 function"},
{(const void*)w18565, "main.js:393 gauges"},
{(const void*)w18570, "main.js:402 anim"},
{(const void*)w18612, "main.js:424 keep3"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
