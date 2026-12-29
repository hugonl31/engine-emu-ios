#include "game.hpp"
// townPieces 7347
Value f29(Value K_6388) { 
const Value t266 = K_6388; needObject(t266); Value X02_6389 = get(t266, NM(88), SITE(197)); Value X12_6390 = get(t266, NM(89), SITE(198)); Value w_6391 = get(t266, NM(90), SITE(199)); Value here3_6392 = get(t266, NM(91), SITE(200)); Value q2_6393 = made(SHAPE(6), {get(get(K_6388, NM(92), SITE(201)), NM(93), SITE(202)), ({ const Value t267 = get(here3_6392, NM(69), SITE(203)); truthy(t267) ? t267 : Value(0.0); }), get(here3_6392, NM(70), SITE(204))});
return (truthy(get(K_6388, NM(95), SITE(208))) ? Value(array()) : ({ const Value t270 = ({ double t268 = (num(X02_6389) - 2.0); Value t269 = add(X12_6390, Value(2.0)); f22(w_6391, Value(t268), t269, get(get(K_6388, NM(92), SITE(205)), NM(94), SITE(206)), q2_6393); }); ({ const Value t271[] = {Value(function(w30, "", 1, {K_6388, w_6391, q2_6393}, 2))}; invoke(t270, NM(41), SITE(207), t271, uint32_t(1)); }); }));
}
// art 8149
Value f89(Value K_6861, Value T4_6862, Value o_6863) { Globals& G = *now_; if (missing(o_6863)) o_6863 = Value(object()); 
Box* ox_6881 = box();
Box* P14_6882 = box();
const Value t868 = K_6861; needObject(t868); Value c2_6864 = get(t868, NM(99), SITE(588)); Value css11_6865 = get(t868, NM(188), SITE(589)); Value mixc12_6866 = get(t868, NM(189), SITE(590)); Value L2_6867 = get(t868, NM(190), SITE(591)); bool small9_6868 = !!truthy(get(T4_6862, NM(6), SITE(592))); double m3_6869 = ({ Value t870 = get(T4_6862, NM(191), SITE(593)); (num(t870) * num(({ const Value t869 = get(o_6863, NM(192), SITE(594)); truthy(t869) ? t869 : Value(1.0); }))); }); Value dir_6870 = ({ const Value t871 = get(o_6863, NM(85), SITE(595)); truthy(t871) ? t871 : Value(1.0); }); Value x_6871 = ({ Value t873 = (small9_6868 ? get(T4_6862, NM(0), SITE(596)) : get(T4_6862, NM(76), SITE(597))); add(t873, Value(((num(({ const Value t872 = get(o_6863, NM(193), SITE(598)); truthy(t872) ? t872 : Value(0.0); })) * m3_6869) * num(dir_6870)))); }); double y_6872 = ({ Value t875 = get(T4_6862, NM(33), SITE(599)); (num(t875) - (num(({ const Value t874 = get(o_6863, NM(194), SITE(600)); truthy(t874) ? t874 : Value(0.0); })) * m3_6869)); }); Value ink_6873 = ({ const Value t876 = get(T4_6862, NM(195), SITE(601)); truthy(t876) ? t876 : get(T4_6862, NM(196), SITE(602)); }); Value mat5_6874 = (small9_6868 ? get(T4_6862, NM(134), SITE(603)) : get(T4_6862, NM(197), SITE(604))); Value X_6875 = Value(function(w90, "X", 1, {x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), Value(m3_6869), dir_6870}, 2)); Value Y_6876 = Value(function(w91, "Y", 1, {Value(y_6872), Value(m3_6869)}, 2)); double w0_6877 = ((m3_6869 > 2.5) ? 1.0 : 0.7); bool edge5_6878 = (m3_6869 > 0.5); Value snow2_6879 = ({ const Value t877[] = {K_6861}; call(G.snowOn_267, undefined, t877, uint32_t(1)); }); Value col_6880 = Value(function(w92, "col", 1, {mat5_6874}, 2));
ox_6881->v = Value(0.0);
P14_6882->v = made(SHAPE(15), {Value(m3_6869), X_6875, Y_6876, dir_6870, col_6880, Value(function(w93, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_6881), 0)}, 0)), ({ const Value t878[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_6874, undefined, t878, uint32_t(1)); }), snow2_6879, get(T4_6862, NM(97), SITE(605)), c2_6864, Value(function(w94, "path", 1, {c2_6864, X_6875, Y_6876, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), Value(m3_6869), dir_6870, Value(y_6872)}, 0)), Value(function(w95, "area", 2, {Value(reinterpret_cast<uint64_t>(P14_6882), 0), col_6880, c2_6864, Value(edge5_6878), ink_6873, Value(w0_6877), mat5_6874}, 0)), Value(function(w96, "box", 5, {Value(reinterpret_cast<uint64_t>(P14_6882), 0)}, 0)), Value(function(w97, "lines", 1, {ink_6873, Value(w0_6877), c2_6864, X_6875, Y_6876, col_6880, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), Value(m3_6869), dir_6870, Value(y_6872), mat5_6874}, 0)), Value(function(w98, "beam", 6, {Value(reinterpret_cast<uint64_t>(P14_6882), 0), Value(m3_6869)}, 0)), Value(function(w99, "disc", 4, {c2_6864, X_6875, Y_6876, Value(m3_6869), col_6880, Value(edge5_6878), ink_6873, Value(w0_6877), x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), dir_6870, Value(y_6872), mat5_6874}, 0)), Value(function(w100, "oval", 5, {c2_6864, X_6875, Y_6876, Value(m3_6869), col_6880, Value(edge5_6878), ink_6873, Value(w0_6877), x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), dir_6870, Value(y_6872), mat5_6874}, 0)), Value(function(w101, "roof", 1, {snow2_6879, mat5_6874}, 2)), Value(function(w102, "dim", 1, {Value(reinterpret_cast<uint64_t>(P14_6882), 0), css11_6865, L2_6867, c2_6864}, 0)), Value(function(w103, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P14_6882), 0)}, 0)), Value(function(w104, "flood", 1, {L2_6867, Value(reinterpret_cast<uint64_t>(P14_6882), 0), c2_6864, Y_6876, css11_6865, Value(y_6872), Value(m3_6869)}, 0)), Value(function(w105, "gable", 7, {Value(reinterpret_cast<uint64_t>(P14_6882), 0), Value(m3_6869)}, 0)), Value(function(w106, "long", 7, {Value(reinterpret_cast<uint64_t>(P14_6882), 0)}, 0)), Value(function(w107, "panes", 8, {Value(m3_6869), X_6875, dir_6870, Y_6876, c2_6864, css11_6865, mixc12_6866, L2_6867, col_6880, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), Value(y_6872), mat5_6874}, 0)), Value(function(w108, "tube", 5, {Value(reinterpret_cast<uint64_t>(P14_6882), 0), Value(m3_6869), css11_6865, L2_6867, c2_6864}, 0)), Value(function(w110, "truss", 4, {Value(reinterpret_cast<uint64_t>(P14_6882), 0)}, 0)), Value(function(w112, "lamp", 2, {L2_6867, css11_6865, c2_6864, X_6875, Y_6876, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), Value(m3_6869), dir_6870, Value(y_6872)}, 0)), Value(function(w113, "lamps", 2, {L2_6867, X_6875, Y_6876, c2_6864, css11_6865, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), Value(m3_6869), dir_6870, Value(y_6872)}, 0)), Value(function(w115, "shine", 3, {L2_6867, c2_6864, X_6875, Y_6876, Value(m3_6869), css11_6865, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), dir_6870, Value(y_6872)}, 0)), Value(function(w116, "smoke", 5, {K_6861, mixc12_6866, L2_6867, c2_6864, X_6875, Value(m3_6869), Y_6876, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), dir_6870, Value(y_6872)}, 0)), Value(function(w117, "tree", 3, {Value(m3_6869), K_6861, c2_6864, X_6875, Y_6876, mat5_6874, col_6880, mixc12_6866, ink_6873, L2_6867, css11_6865, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), dir_6870, Value(y_6872)}, 0)), Value(function(w119, "text", 4, {Value(m3_6869), c2_6864, K_6861, css11_6865, mixc12_6866, L2_6867, X_6875, Y_6876, x_6871, Value(reinterpret_cast<uint64_t>(ox_6881), 0), dir_6870, Value(y_6872)}, 0))});
return P14_6882->v;
}
Value w89(const Call& c) { (void)c;  return Value(f89(c[0], c[1], c[2])); }
// Y 8150
double f91(Value b_6884, double y_6872, double m3_6869) { 
return (y_6872 - (num(b_6884) * m3_6869));
}
Value w91(const Call& c) { (void)c; const double y_6872 = num(c.fn->held_()[0]); const double m3_6869 = num(c.fn->held_()[1]); return Value(f91(c[0], y_6872, m3_6869)); }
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
// function 16947
Value w298(const Call& c) { (void)c;     Value i_8577 = c[0]; 
return Value(equal(get(i_8577, NM(9), SITE(2809)), TX(42)));
}
// stick 22430
Value w536(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
return ({ Value t7135 = listed({listed({Value((num(x_9750) - 0.02)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.1)), Value(0.02)})}); f495(t7135, 0.028, ({ const Value t7134[] = {TX(364)}; call(tint4_9742, undefined, t7134, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// hammer 22466
Value w546(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7170 = listed({listed({Value((num(x_9750) - 0.02)), Value((num(y_9751) - 0.04))}), listed({add(x_9750, Value(0.16)), add(y_9751, Value(0.2))})}); f495(t7170, 0.03, ({ const Value t7169[] = {TX(375)}; call(tint4_9742, undefined, t7169, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7172 = listed({listed({add(x_9750, Value(0.1)), add(y_9751, Value(0.23))}), listed({add(x_9750, Value(0.22)), add(y_9751, Value(0.14))})}); f495(t7172, 0.07, ({ const Value t7171[] = {TX(69)}; call(tint4_9742, undefined, t7171, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// accordion 22518
Value w560(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value L2_9738 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
Value a2_9797 = listed({add(element(S37_9747, 0.0), Value(0.06)), Value((num(element(S37_9747, 1.0)) - 0.44))}); Value W6_9798 = ({ const Value t7236[] = {Value(0.18), Value(({ Value t7237 = element(L2_9738, 0.0); (num(t7237) - num(element(a2_9797, 0.0))); }))}; call(G.max2_671, undefined, t7236, uint32_t(2)); });
{ double i_9799 = 0.0;
for (; (i_9799 < 5.0); (i_9799 = (i_9799 + 1.0))) {
(void)({ Value t7242 = ({ Value t7240 = add(element(a2_9797, 0.0), Value(0.06)); add(t7240, Value((({ double t7239 = i_9799; (t7239 * (num(W6_9798) - 0.06)); }) / 5.0))); }); Value t7243 = add(element(a2_9797, 1.0), Value(0.02)); double t7244 = ((num(W6_9798) - 0.06) / 5.0); f494(t7242, t7243, t7244, 0.3, ({ const Value t7241[] = {(truthy(double(i32(i_9799) & i32(1.0))) ? TX(394) : TX(395))}; call(tint4_9742, undefined, t7241, uint32_t(1)); }), Value(false), area5_9745); });
} }
(void)({ Value t7246 = element(a2_9797, 0.0); Value t7247 = element(a2_9797, 1.0); f494(t7246, t7247, 0.08, 0.34, ({ const Value t7245[] = {TX(63)}; call(tint4_9742, undefined, t7245, uint32_t(1)); }), undefined, area5_9745); });
(void)({ Value t7249 = add(element(a2_9797, 0.0), W6_9798); Value t7250 = element(a2_9797, 1.0); f494(t7249, t7250, 0.08, 0.34, ({ const Value t7248[] = {TX(63)}; call(tint4_9742, undefined, t7248, uint32_t(1)); }), undefined, area5_9745); });
return undefined;
}
// neck 22981
Value f593(Value N8_9891, Value W6_9885, Value C3_9886, Value q2_9830, bool young_9835, Value eat_9863, Value R3_9879, Value crest2_9893, Box* c2_9824) { Globals& G = *now_; 
double dx_9952 = ({ Value t7826 = element(N8_9891, 0.0); (num(t7826) - (num(({ Value t7825 = element(W6_9885, 0.0); add(t7825, element(C3_9886, 0.0)); })) / 2.0)); }); double dy_9953 = ({ Value t7828 = element(N8_9891, 1.0); (num(t7828) - (num(({ Value t7827 = element(W6_9885, 1.0); add(t7827, element(C3_9886, 1.0)); })) / 2.0)); }); Value d_9954 = ({ const Value t7830 = ({ const Value t7829[] = {Value(dx_9952), Value(dy_9953)}; call(G.hypot3_695, undefined, t7829, uint32_t(2)); }); truthy(t7830) ? t7830 : Value(1.0); }); double ux_9955 = ((-dy_9953) / num(d_9954)); double uy_9956 = (dx_9952 / num(d_9954)); double w_9957 = (num(get(q2_9830, NM(745), SITE(5093))) * (young_9835 ? 1.05 : 1.0)); Value a2_9958 = listed({add(element(N8_9891, 0.0), Value((ux_9955 * w_9957))), add(element(N8_9891, 1.0), Value((uy_9956 * w_9957)))}); Value b_9959 = listed({Value((num(element(N8_9891, 0.0)) - (ux_9955 * w_9957))), Value((num(element(N8_9891, 1.0)) - (uy_9956 * w_9957)))}); double ar_9960 = (truthy(get(q2_9830, NM(535), SITE(5094))) ? ((-0.5) * (1.0 - num(eat_9863))) : (less(eat_9863, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_9961 = ({ const Value t7831[] = {Value((num(element(get(q2_9830, NM(736), SITE(5095)), 0.0)) - 0.2)), Value((num(element(get(q2_9830, NM(736), SITE(5096)), 1.0)) - 0.075))}; call(R3_9879, undefined, t7831, uint32_t(2)); }); Value I2_9962 = ({ const Value t7832[] = {Value((num(element(get(q2_9830, NM(736), SITE(5097)), 0.0)) - 0.1)), element(get(q2_9830, NM(737), SITE(5098)), 1.0)}; call(R3_9879, undefined, t7832, uint32_t(2)); });
(void)({ const Value t7833 = element(W22_9961, 0.0); put(crest2_9893, Value(0.0), t7833); t7833; });
(void)({ const Value t7834 = element(W22_9961, 1.0); put(crest2_9893, Value(1.0), t7834); t7834; });
(void)({ const Value t7837 = ({ Value t7836 = ({ const Value t7835[] = {element(W6_9885, 0.0), element(a2_9958, 0.0), Value(0.42)}; call(G.mix_26, undefined, t7835, uint32_t(3)); }); add(t7836, Value((((ux_9955 * ar_9960) * num(d_9954)) * 0.5))); }); put(crest2_9893, Value(2.0), t7837); t7837; });
(void)({ const Value t7841 = ({ Value t7840 = ({ Value t7839 = ({ const Value t7838[] = {element(W6_9885, 1.0), element(a2_9958, 1.0), Value(0.42)}; call(G.mix_26, undefined, t7838, uint32_t(3)); }); add(t7839, Value((((uy_9956 * ar_9960) * num(d_9954)) * 0.5))); }); add(t7840, Value((truthy(get(q2_9830, NM(535), SITE(5099))) ? ((-0.28) * (1.0 - num(eat_9863))) : 0.0))); }); put(crest2_9893, Value(3.0), t7841); t7841; });
(void)({ const Value t7842 = element(a2_9958, 0.0); put(crest2_9893, Value(4.0), t7842); t7842; });
(void)({ const Value t7843 = element(a2_9958, 1.0); put(crest2_9893, Value(5.0), t7843); t7843; });
(void)({ const Value t7844 = c2_9824->v; ({ const Value t7845[] = {element(W22_9961, 0.0), element(W22_9961, 1.0)}; invoke(t7844, NM(139), SITE(5100), t7845, uint32_t(2)); }); });
(void)({ const Value t7846 = c2_9824->v; ({ const Value t7847[] = {element(crest2_9893, 2.0), element(crest2_9893, 3.0), element(a2_9958, 0.0), element(a2_9958, 1.0)}; invoke(t7846, NM(322), SITE(5101), t7847, uint32_t(4)); }); });
(void)({ const Value t7848 = c2_9824->v; ({ const Value t7849[] = {element(b_9959, 0.0), element(b_9959, 1.0)}; invoke(t7848, NM(138), SITE(5102), t7849, uint32_t(2)); }); });
(void)({ const Value t7850 = c2_9824->v; ({ const Value t7851[] = {Value((num(({ const Value t7852[] = {element(C3_9886, 0.0), element(b_9959, 0.0), Value(0.45)}; call(G.mix_26, undefined, t7852, uint32_t(3)); })) - (ux_9955 * 0.03))), ({ Value t7854 = ({ const Value t7853[] = {element(C3_9886, 1.0), element(b_9959, 1.0), Value(0.45)}; call(G.mix_26, undefined, t7853, uint32_t(3)); }); add(t7854, Value((truthy(get(q2_9830, NM(535), SITE(5103))) ? ((-0.3) * (1.0 - num(eat_9863))) : 0.03))); }), element(C3_9886, 0.0), element(C3_9886, 1.0)}; invoke(t7850, NM(322), SITE(5104), t7851, uint32_t(4)); }); });
(void)({ const Value t7855 = c2_9824->v; ({ const Value t7856[] = {Value((num(element(C3_9886, 0.0)) - 0.02)), Value((num(element(C3_9886, 1.0)) - 0.12)), Value((num(element(C3_9886, 0.0)) - 0.16)), Value((num(element(C3_9886, 1.0)) - 0.15))}; invoke(t7855, NM(322), SITE(5105), t7856, uint32_t(4)); }); });
(void)({ const Value t7857 = c2_9824->v; ({ const Value t7858[] = {element(I2_9962, 0.0), element(I2_9962, 1.0)}; invoke(t7857, NM(138), SITE(5106), t7858, uint32_t(2)); }); });
(void)({ const Value t7859 = c2_9824->v; invoke(t7859, NM(137), SITE(5107), nullptr, uint32_t(0)); });
return undefined;
}
// ear 23020
Value f596(Value e_9965, bool far6_9966, Value sg_9967, Value base10_9968, Value hcol_9850, double flick22_9860, double flick3_9859, Value face4_9898, Value ha_9892, bool step3_9838, double ph_9864, Value eat_9863, Box* c2_9824, bool near11_9840, Value al_9862, Value line8_9843, double lw_9842, double hs_9889) { Globals& G = *now_; if (missing(sg_9967)) sg_9967 = Value(1.0); if (missing(base10_9968)) base10_9968 = hcol_9850; 
const Value t7882 = listOf(e_9965); Value X_9969 = element(t7882, 0.0); Value Y_9970 = element(t7882, 1.0); Value l_9971 = element(t7882, 2.0); Value w_9972 = element(t7882, 3.0); Value a2_9973 = element(t7882, 4.0); Value t_9974 = element(t7882, 5.0);
(void)(a2_9973 = ({ Value t7887 = a2_9973; add(t7887, Value(({ double t7886 = ({ double t7885 = (((far6_9966 ? (-0.22) : 0.0) + ((far6_9966 ? flick22_9860 : flick3_9859) * 0.5)) - (((!equal(t_9974, TX(450)) && !equal(t_9974, TX(451))) && !truthy(face4_9898)) ? (num(ha_9892) * 0.8) : 0.0)); (t7885 + ((equal(t_9974, TX(450)) && !truthy(face4_9898)) ? ({ double t7884 = (-num(ha_9892)); (t7884 + (step3_9838 ? (0.22 * num(({ const Value t7883[] = {Value(((ph_9864 * G.TAU15_687) * 2.0))}; call(G.sin3_688, undefined, t7883, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t7886 + (truthy(eat_9863) ? 0.0 : 0.0)); }))); }));
double dx_9975 = (num(({ const Value t7888[] = {a2_9973}; call(G.cos3_689, undefined, t7888, uint32_t(1)); })) * num(sg_9967)); Value dy_9976 = ({ const Value t7889[] = {a2_9973}; call(G.sin3_688, undefined, t7889, uint32_t(1)); }); double nx_9977 = ((-num(dy_9976)) * num(w_9972)); double ny_9978 = (dx_9975 * num(w_9972));
(void)(X_9969 = ({ Value t7890 = X_9969; add(t7890, Value(((far6_9966 && !truthy(face4_9898)) ? 0.035 : 0.0))); }));
(void)({ const Value t7891 = c2_9824->v; invoke(t7891, NM(132), SITE(5120), nullptr, uint32_t(0)); });
if (equal(t_9974, TX(451))) {
{
(void)({ const Value t7892 = c2_9824->v; ({ const Value t7893[] = {({ Value t7894 = X_9969; add(t7894, Value(((dx_9975 * num(l_9971)) * 0.5))); }), add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.5))), w_9972, Value((num(l_9971) * 0.62)), Value((std::atan2(num(dy_9976), dx_9975) - (num(G.PI4_697) / 2.0))), Value(0.0), Value(G.TAU15_687)}; invoke(t7892, NM(133), SITE(5121), t7893, uint32_t(7)); }); });
}
} else {
if (equal(t_9974, TX(70))) {
(void)({ const Value t7895 = c2_9824->v; ({ const Value t7896[] = {({ Value t7897 = X_9969; add(t7897, Value(((dx_9975 * num(l_9971)) * 0.35))); }), add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.35))), Value((num(l_9971) * 0.62)), Value(0.0), Value(G.TAU15_687)}; invoke(t7895, NM(146), SITE(5122), t7896, uint32_t(5)); }); });
} else {
{
(void)({ const Value t7898 = c2_9824->v; ({ const Value t7899[] = {Value((num(X_9969) - (nx_9977 * 0.7))), Value((num(Y_9970) - (ny_9978 * 0.7)))}; invoke(t7898, NM(139), SITE(5123), t7899, uint32_t(2)); }); });
(void)({ const Value t7900 = c2_9824->v; ({ const Value t7901[] = {Value(({ Value t7903 = ({ Value t7902 = X_9969; add(t7902, Value(((dx_9975 * num(l_9971)) * 0.5))); }); (num(t7903) - (nx_9977 * (equal(t_9974, TX(452)) ? 0.9 : 1.25))); })), Value(({ Value t7904 = add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.5))); (num(t7904) - (ny_9978 * (equal(t_9974, TX(452)) ? 0.9 : 1.25))); })), ({ Value t7905 = X_9969; add(t7905, Value((dx_9975 * num(l_9971)))); }), add(Y_9970, Value((num(dy_9976) * num(l_9971))))}; invoke(t7900, NM(322), SITE(5124), t7901, uint32_t(4)); }); });
(void)({ const Value t7906 = c2_9824->v; ({ const Value t7907[] = {({ Value t7909 = ({ Value t7908 = X_9969; add(t7908, Value(((dx_9975 * num(l_9971)) * 0.5))); }); add(t7909, Value((nx_9977 * (equal(t_9974, TX(452)) ? 0.9 : 1.25)))); }), ({ Value t7910 = add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.5))); add(t7910, Value((ny_9978 * (equal(t_9974, TX(452)) ? 0.9 : 1.25)))); }), add(X_9969, Value((nx_9977 * 0.7))), add(Y_9970, Value((ny_9978 * 0.7)))}; invoke(t7906, NM(322), SITE(5125), t7907, uint32_t(4)); }); });
(void)({ const Value t7911 = c2_9824->v; invoke(t7911, NM(137), SITE(5126), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t7914 = c2_9824->v; ({ const Value t7913 = (far6_9966 ? ({ const Value t7912[] = {base10_9968, TX(453), Value(0.28)}; call(G.blend2_702, undefined, t7912, uint32_t(3)); }) : base10_9968); set(t7914, NM(49), t7913, SITE(5127)); t7913; }); });
(void)({ const Value t7915 = c2_9824->v; invoke(t7915, NM(134), SITE(5128), nullptr, uint32_t(0)); });
if (near11_9840) {
{
(void)({ Value t7917 = c2_9824->v; ({ const double t7916 = (num(al_9862) * 0.5); set(t7917, NM(151), Value(t7916), SITE(5129)); t7916; }); });
(void)({ const Value t7918 = line8_9843; set(c2_9824->v, NM(131), t7918, SITE(5130)); t7918; });
(void)({ const double t7919 = (lw_9842 / hs_9889); set(c2_9824->v, NM(135), Value(t7919), SITE(5131)); t7919; });
(void)({ const Value t7920 = c2_9824->v; invoke(t7920, NM(136), SITE(5132), nullptr, uint32_t(0)); });
(void)({ const Value t7921 = al_9862; set(c2_9824->v, NM(151), t7921, SITE(5133)); t7921; });
}
}
if (((near11_9840 && !far6_9966) && (equal(t_9974, TX(79)) || equal(t_9974, TX(452))))) {
{
(void)({ const Value t7922 = c2_9824->v; invoke(t7922, NM(132), SITE(5134), nullptr, uint32_t(0)); });
(void)({ const Value t7923 = c2_9824->v; ({ const Value t7924[] = {({ Value t7925 = X_9969; add(t7925, Value(((dx_9975 * num(l_9971)) * 0.18))); }), add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.18)))}; invoke(t7923, NM(139), SITE(5135), t7924, uint32_t(2)); }); });
(void)({ const Value t7926 = c2_9824->v; ({ const Value t7927[] = {add(({ Value t7928 = X_9969; add(t7928, Value(((dx_9975 * num(l_9971)) * 0.5))); }), Value((nx_9977 * 0.55))), add(add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.5))), Value((ny_9978 * 0.55))), ({ Value t7929 = X_9969; add(t7929, Value(((dx_9975 * num(l_9971)) * 0.84))); }), add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.84)))}; invoke(t7926, NM(322), SITE(5136), t7927, uint32_t(4)); }); });
(void)({ const Value t7930 = c2_9824->v; ({ const Value t7931[] = {Value((num(({ Value t7932 = X_9969; add(t7932, Value(((dx_9975 * num(l_9971)) * 0.5))); })) - (nx_9977 * 0.4))), Value((num(add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.5)))) - (ny_9978 * 0.4))), ({ Value t7933 = X_9969; add(t7933, Value(((dx_9975 * num(l_9971)) * 0.18))); }), add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.18)))}; invoke(t7930, NM(322), SITE(5137), t7931, uint32_t(4)); }); });
(void)({ Value t7936 = c2_9824->v; ({ const Value t7935 = ({ const Value t7934[] = {base10_9968, TX(454), Value(0.45)}; call(G.blend2_702, undefined, t7934, uint32_t(3)); }); set(t7936, NM(49), t7935, SITE(5138)); t7935; }); });
(void)({ const Value t7937 = c2_9824->v; invoke(t7937, NM(134), SITE(5139), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// limbs2 23399
Value f617(Box* c2_9824, Value nearLegs_9907, Value leg3_9883, Value lc_9914) { 
(void)({ const Value t8328 = c2_9824->v; invoke(t8328, NM(132), SITE(5409), nullptr, uint32_t(0)); });
(void)({ const Value t8329 = nearLegs_9907; ({ const Value t8330[] = {leg3_9883}; invoke(t8329, NM(12), SITE(5410), t8330, uint32_t(1)); }); });
(void)({ const Value t8331 = lc_9914; set(c2_9824->v, NM(49), t8331, SITE(5411)); t8331; });
(void)({ const Value t8332 = c2_9824->v; invoke(t8332, NM(134), SITE(5412), nullptr, uint32_t(0)); });
return undefined;
}
// function 23412
Value w620(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_9825 = c.fn->held_()[1]; const Value base9_9847 = c.fn->held_()[2]; const Value other2_9849 = c.fn->held_()[3]; const Value pat_9848 = c.fn->held_()[4]; const bool fine_9839 = truthy(c.fn->held_()[5]); const bool close3_9841 = truthy(c.fn->held_()[6]); const Value id_9836 = c.fn->held_()[7]; const Value given2_9846 = c.fn->held_()[8]; const Value suit2_9844 = c.fn->held_()[9]; const double drop2_9871 = num(c.fn->held_()[10]); const Value q2_9830 = c.fn->held_()[11]; const Value o_9829 = c.fn->held_()[12]; const double m3_9833 = num(c.fn->held_()[13]);   
return ({ const Value t8333[] = {c2_9824->v, glue({name_9825, TX(470), base9_9847, TX(470), other2_9849, TX(470), pat_9848, TX(470), Value(fine_9839), Value(close3_9841), TX(470), Value(Jmod(num(id_9836), 997.0)), TX(470), Value((truthy(given2_9846) ? 1.0 : 0.0)), (truthy(suit2_9844) ? TX(476) : TX(26)), TX(470), ({ const Value t8334 = Value(drop2_9871); ({ const Value t8335[] = {Value(2.0)}; invoke(t8334, NM(145), SITE(5413), t8335, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f618(Value(function(w621, "", 0, {base9_9847, Value(reinterpret_cast<uint64_t>(c2_9824), 0), q2_9830, Value(fine_9839), suit2_9844, pat_9848, other2_9849, id_9836, o_9829, Value(drop2_9871), Value(close3_9841), Value(m3_9833)}, 2)), c2_9824)}; call(G.still3_708, undefined, t8333, uint32_t(4)); });
}
// ear 25247
Value f670(double a2_10628, double d_10629, Value K_10571, Value o_10570, Value c2_10566, Value base9_10574, Value fine_10576, Value tip2_10586, Value near11_10575) { Globals& G = *now_; 
double L2_10630 = (truthy(({ const Value t10611 = get(K_10571, NM(803), SITE(6739)); truthy(t10611) ? t10611 : get(o_10570, NM(809), SITE(6740)); })) ? 0.13 : 0.185); Value dx_10631 = ({ const Value t10612[] = {Value(a2_10628)}; call(G.cos4_741, undefined, t10612, uint32_t(1)); }); Value dy_10632 = ({ const Value t10613[] = {Value(a2_10628)}; call(G.sin4_740, undefined, t10613, uint32_t(1)); }); double nx_10633 = (-num(dy_10632)); Value ny_10634 = dx_10631; double X_10635 = ((-0.012) + d_10629); double Y_10636 = 0.058; double w_10637 = 0.0265; Value g_10639 = Value(function(w672, "g", 1, {c2_10566}, 2));
(void)({ const Value t10614 = c2_10566; invoke(t10614, NM(132), SITE(6741), nullptr, uint32_t(0)); });
(void)({ const Value t10615[] = {TX(88), f671(0.0, (-0.45), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10615, uint32_t(2)); });
(void)({ const Value t10616[] = {TX(596), f671(0.3, (-1.15), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(0.75, (-1.1), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(1.0, (-0.05), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10616, uint32_t(4)); });
(void)({ const Value t10617[] = {TX(596), f671(0.8, 0.95, X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(0.35, 1.1, X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(0.0, 0.5, X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10617, uint32_t(4)); });
(void)({ const Value t10618 = c2_10566; invoke(t10618, NM(137), SITE(6742), nullptr, uint32_t(0)); });
(void)({ const Value t10619 = K_10571; invoke(t10619, NM(306), SITE(6743), nullptr, uint32_t(0)); });
(void)({ const Value t10620 = K_10571; ({ const Value t10621[] = {(truthy(d_10629) ? ({ const Value t10622[] = {base9_10574, TX(438), Value(0.26)}; call(G.blend2_702, undefined, t10622, uint32_t(3)); }) : base9_10574)}; invoke(t10620, NM(134), SITE(6744), t10621, uint32_t(1)); }); });
if (truthy(fine_10576)) {
{
if (!truthy(get(o_10570, NM(809), SITE(6745)))) {
{
(void)({ const Value t10623 = c2_10566; invoke(t10623, NM(132), SITE(6746), nullptr, uint32_t(0)); });
(void)({ const Value t10624[] = {TX(88), f671(0.74, (-0.98), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10624, uint32_t(2)); });
(void)({ const Value t10625[] = {TX(597), f671(0.92, (-0.62), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(1.0, (-0.05), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10625, uint32_t(3)); });
(void)({ const Value t10626[] = {TX(597), f671(0.9, 0.5, X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(0.74, 0.8, X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10626, uint32_t(3)); });
(void)({ const Value t10627[] = {TX(597), f671(0.82, 0.0, X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(0.74, (-0.98), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10627, uint32_t(3)); });
(void)({ const Value t10628 = K_10571; ({ const Value t10629[] = {tip2_10586}; invoke(t10628, NM(134), SITE(6747), t10629, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t10630 = near11_10575; !truthy(t10630) ? t10630 : Value(!truthy(d_10629)); }))) {
{
(void)({ const Value t10631 = c2_10566; invoke(t10631, NM(132), SITE(6748), nullptr, uint32_t(0)); });
(void)({ const Value t10632[] = {TX(88), f671(0.08, (-0.1), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10632, uint32_t(2)); });
(void)({ const Value t10633[] = {TX(597), f671(0.45, (-0.85), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(0.8, (-0.1), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10633, uint32_t(3)); });
(void)({ const Value t10634[] = {TX(597), f671(0.45, 0.35, X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(0.08, (-0.1), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10634, uint32_t(3)); });
(void)({ const Value t10635 = K_10571; ({ const Value t10636[] = {({ const Value t10637[] = {base9_10574, TX(598), Value(0.45)}; call(G.blend2_702, undefined, t10637, uint32_t(3)); })}; invoke(t10635, NM(134), SITE(6749), t10636, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 27503
Value w775(const Call& c) { (void)c;   const Value near11_11292 = c.fn->held_()[0]; const Value i_11277 = c.fn->held_()[1];  Value X_11323 = c[0]; 
return add(f767(X_11323, i_11277), Value(0.25));
}
// function 28956
Value w988(const Call& c) { (void)c;     Value a2_11891 = c[0]; 
return ({ const Value t15112 = a2_11891; ({ const Value t15113[] = {Value(1.0)}; invoke(t15112, NM(892), SITE(9706), t15113, uint32_t(1)); }); });
}
// function 29069
Value w1004(const Call& c) { (void)c;   const Value S37_11923 = c.fn->held_()[0];  Value a2_11932 = c[0]; 
return ({ const Value t15383 = a2_11932; ({ const Value t15384[] = {({ const Value t15385 = S37_11923; ({ const Value t15386[] = {Value((-1.0)), Value(1.0)}; invoke(t15385, NM(887), SITE(9873), t15386, uint32_t(2)); }); })}; invoke(t15383, NM(892), SITE(9874), t15384, uint32_t(1)); }); });
}
// function 29200
Value w1023(const Call& c) { (void)c;   const Value S37_11971 = c.fn->held_()[0]; const Value v_11974 = c.fn->held_()[1];  Value r_11975 = c[0]; Value i_11976 = c[1]; 
return ({ const Value t15635 = Value(function(w1024, "", 0, {S37_11971, i_11976, r_11975, v_11974}, 0)); call(t15635, undefined, nullptr, uint32_t(0)); });
}
// function 29716
Value w1096(const Call& c) { (void)c;     Value a2_12134 = c[0]; 
(void)({ const double t16861 = 1.0; set(a2_12134, NM(85), Value(t16861), SITE(10858)); t16861; });
(void)({ const Value t16863 = ({ const Value t16862 = TX(771); set(a2_12134, NM(433), t16862, SITE(10859)); t16862; }); set(a2_12134, NM(84), t16863, SITE(10860)); t16863; });
(void)({ const Value t16864 = ({ 0.0; undefined; }); set(a2_12134, NM(10), t16864, SITE(10861)); t16864; });
return undefined;
}
// function 30146
static Sleeper g1132(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12216 = c.fn->held_()[0]; const Value D9_12214 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17753 = a2_12216; ({ const Value t17754[] = {add(D9_12214, Value(0.4)), Value(25.6), made(SHAPE(227), {Value(true), Value(true)})}; invoke(t17753, NM(886), SITE(11487), t17754, uint32_t(3)); }); })});
(void)({ const double t17755 = (-1.0); set(a2_12216, NM(85), Value(t17755), SITE(11488)); t17755; });
(void)({ const Value t17757 = ({ const Value t17756 = TX(907); set(a2_12216, NM(433), t17756, SITE(11489)); t17756; }); set(a2_12216, NM(84), t17757, SITE(11490)); t17757; });
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30387
static Sleeper g1162(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12277 = c[0]; 
Value l_12278 = ({ const Value t18201[] = {S37_12277, TX(653), Value(3.0)}; call(G.group2_923, undefined, t18201, uint32_t(3)); }); Value f3_12279 = ({ const Value t18202 = S37_12277; ({ const Value t18203[] = {TX(235), get(S37_12277, NM(0), SITE(11809)), get(S37_12277, NM(74), SITE(11810))}; invoke(t18202, NM(895), SITE(11811), t18203, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18204 = S37_12277; ({ Arr* t18205 = array(1); spread(t18205, ({ const Value t18206 = l_12278; ({ const Value t18207[] = {Value(function(w1163, "", 2, {S37_12277}, 2))}; invoke(t18206, NM(41), SITE(11812), t18207, uint32_t(1)); }); })); const Value t18205r = invoke(t18204, NM(232), SITE(11813), t18205->a, uint32_t(t18205->n)); keep(t18205); t18205r; }); })});
(void)(co_await Each{({ const Value t18208 = S37_12277; ({ Arr* t18209 = array(1); spread(t18209, ({ const Value t18210 = l_12278; ({ const Value t18211[] = {Value(function(w1164, "", 1, {}, 2))}; invoke(t18210, NM(41), SITE(11814), t18211, uint32_t(1)); }); })); const Value t18209r = invoke(t18208, NM(232), SITE(11815), t18209->a, uint32_t(t18209->n)); keep(t18209); t18209r; }); })});
double t_12280 = 0.0;
(void)({ const Value t18212 = S37_12277; ({ const Value t18213[] = {TX(1111), Value((-12.0)), f3_12279}; invoke(t18212, NM(870), SITE(11816), t18213, uint32_t(3)); }); });
while ((t_12280 < 1.0)) {
{
(void)(t_12280 = ({ double t18214 = t_12280; (t18214 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t18216 = ({ double t18215 = (11.0 * t_12280); (t18215 * t_12280); }); set(f3_12279, NM(603), Value(t18216), SITE(11817)); t18216; });
(void)({ const Value t18217 = l_12278; ({ const Value t18218[] = {Value(function(w1165, "", 1, {}, 2))}; invoke(t18217, NM(12), SITE(11818), t18218, uint32_t(1)); }); });
}
}
(void)({ const bool t18219 = true; set(f3_12279, NM(896), Value(t18219), SITE(11819)); t18219; });
(void)(co_await Each{({ const Value t18220 = S37_12277; ({ const Value t18221[] = {({ const Value t18222 = element(l_12278, 0.0); ({ const Value t18223[] = {TX(907), Value(2.0)}; invoke(t18222, NM(890), SITE(11820), t18223, uint32_t(2)); }); }), ({ const Value t18224 = element(l_12278, 1.0); ({ const Value t18225[] = {TX(773), Value(2.0)}; invoke(t18224, NM(890), SITE(11821), t18225, uint32_t(2)); }); }), ({ const Value t18226 = element(l_12278, 2.0); ({ const Value t18227[] = {TX(712), Value(2.0)}; invoke(t18226, NM(890), SITE(11822), t18227, uint32_t(2)); }); })}; invoke(t18220, NM(232), SITE(11823), t18221, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18228 = S37_12277; ({ Arr* t18229 = array(1); spread(t18229, ({ const Value t18230 = l_12278; ({ const Value t18231[] = {Value(function(w1166, "", 1, {}, 2))}; invoke(t18230, NM(41), SITE(11824), t18231, uint32_t(1)); }); })); const Value t18229r = invoke(t18228, NM(232), SITE(11825), t18229->a, uint32_t(t18229->n)); keep(t18229); t18229r; }); })});
co_return undefined;
}
Value w1162(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1162(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32948
static Sleeper g1319(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12796 = c[0]; 
Value a2_12797 = ({ const Value t21362 = S37_12796; ({ const Value t21363[] = {TX(660), TX(35)}; invoke(t21362, NM(888), SITE(13799), t21363, uint32_t(2)); }); }); Value t_12798 = ({ const Value t21364 = S37_12796; ({ const Value t21365[] = {TX(1305), add(get(S37_12796, NM(0), SITE(13800)), Value(0.9)), get(S37_12796, NM(74), SITE(13801))}; invoke(t21364, NM(895), SITE(13802), t21365, uint32_t(3)); }); }); Value u_12799 = ({ const Value t21366 = S37_12796; ({ const Value t21367[] = {TX(1305), add(get(S37_12796, NM(0), SITE(13803)), Value(1.25)), add(get(S37_12796, NM(74), SITE(13804)), Value(0.02)), made(SHAPE(177), {TX(1306)})}; invoke(t21366, NM(895), SITE(13805), t21367, uint32_t(4)); }); });
(void)({ const bool t21369 = ({ const bool t21368 = true; set(u_12799, NM(919), Value(t21368), SITE(13806)); t21368; }); set(t_12798, NM(919), Value(t21369), SITE(13807)); t21369; });
(void)({ const Value t21370 = TX(235); set(a2_12797, NM(10), t21370, SITE(13808)); t21370; });
(void)({ const Value t21371 = TX(910); set(a2_12797, NM(433), t21371, SITE(13809)); t21371; });
(void)(co_await Each{({ const Value t21372 = a2_12797; ({ const Value t21373[] = {add(get(S37_12796, NM(0), SITE(13810)), Value(0.4)), get(S37_12796, NM(74), SITE(13811)), ({ Obj* t21374 = object(2); copyInto(t21374, G.slow2_948); t21374->put(NM(606), Value(true)); Value{t21374}; })}; invoke(t21372, NM(886), SITE(13812), t21373, uint32_t(3)); }); })});
(void)({ const double t21375 = 0.0; set(a2_12797, NM(433), Value(t21375), SITE(13813)); t21375; });
(void)({ const Value t21376 = ({ 0.0; undefined; }); set(a2_12797, NM(10), t21376, SITE(13814)); t21376; });
(void)(co_await Each{({ const Value t21377 = a2_12797; ({ const Value t21378[] = {TX(769), Value(1.6)}; invoke(t21377, NM(890), SITE(13815), t21378, uint32_t(2)); }); })});
(void)({ const bool t21380 = ({ const bool t21379 = false; set(u_12799, NM(919), Value(t21379), SITE(13816)); t21379; }); set(t_12798, NM(919), Value(t21380), SITE(13817)); t21380; });
Value b_12800 = ({ const Value t21381 = S37_12796; ({ const Value t21382[] = {TX(653), TX(32)}; invoke(t21381, NM(888), SITE(13818), t21382, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21383 = b_12800; ({ const Value t21384[] = {add(get(S37_12796, NM(0), SITE(13819)), Value(1.9)), get(S37_12796, NM(74), SITE(13820)), G.slow2_948}; invoke(t21383, NM(886), SITE(13821), t21384, uint32_t(3)); }); })});
(void)({ const double t21385 = (-1.0); set(b_12800, NM(85), Value(t21385), SITE(13822)); t21385; });
(void)(co_await Each{({ const Value t21386 = S37_12796; ({ const Value t21387[] = {({ const Value t21388 = a2_12797; ({ const Value t21389[] = {TX(166), Value(4.0)}; invoke(t21388, NM(890), SITE(13823), t21389, uint32_t(2)); }); }), ({ const Value t21390 = b_12800; ({ const Value t21391[] = {TX(770), Value(5.0)}; invoke(t21390, NM(890), SITE(13824), t21391, uint32_t(2)); }); })}; invoke(t21386, NM(232), SITE(13825), t21387, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21392 = S37_12796; ({ const Value t21393[] = {({ const Value t21394 = a2_12797; ({ const Value t21395[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(674)})}; invoke(t21394, NM(890), SITE(13826), t21395, uint32_t(3)); }); }), ({ const Value t21396 = b_12800; ({ const Value t21397[] = {TX(797), Value(2.0)}; invoke(t21396, NM(890), SITE(13827), t21397, uint32_t(2)); }); })}; invoke(t21392, NM(232), SITE(13828), t21393, uint32_t(2)); }); })});
(void)({ const bool t21399 = ({ const bool t21398 = true; set(u_12799, NM(896), Value(t21398), SITE(13829)); t21398; }); set(t_12798, NM(896), Value(t21399), SITE(13830)); t21399; });
(void)({ const Value t21400 = TX(235); set(b_12800, NM(10), t21400, SITE(13831)); t21400; });
(void)({ const Value t21401 = TX(910); set(b_12800, NM(433), t21401, SITE(13832)); t21401; });
(void)(co_await Each{({ const Value t21402 = S37_12796; ({ const Value t21403[] = {({ const Value t21404 = b_12800; ({ const Value t21405[] = {Value(1.0), ({ Obj* t21406 = object(2); copyInto(t21406, G.slow2_948); t21406->put(NM(606), Value(true)); Value{t21406}; })}; invoke(t21404, NM(892), SITE(13833), t21405, uint32_t(2)); }); }), ({ const Value t21407 = a2_12797; ({ const Value t21408[] = {Value((-1.0)), G.slow2_948}; invoke(t21407, NM(892), SITE(13834), t21408, uint32_t(2)); }); })}; invoke(t21402, NM(232), SITE(13835), t21403, uint32_t(2)); }); })});
co_return undefined;
}
Value w1319(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1319(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32999
Value w1328(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12816 = c.fn->held_()[0];  Value a2_12821 = c[0]; Value i_12822 = c[1]; 
return ({ const Value t21535 = a2_12821; ({ const Value t21536[] = {Value(({ double t21537 = (num(get(S37_12816, NM(0), SITE(13910))) - 2.4); (t21537 + (num(i_12822) * 0.6)); })), get(S37_12816, NM(74), SITE(13911)), G.slow2_948}; invoke(t21535, NM(886), SITE(13912), t21536, uint32_t(3)); }); });
}
// function 33123
Value w1351(const Call& c) { (void)c;     Value a2_12863 = c[0]; Value i_12864 = c[1]; 
return ({ const Value t21807 = a2_12863; ({ const Value t21808[] = {Value((truthy(double(i32(num(i_12864)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t21807, NM(892), SITE(14094), t21808, uint32_t(1)); }); });
}
// function 33271
Value w1375(const Call& c) { (void)c;   const Value S37_12922 = c.fn->held_()[0];  Value a2_12930 = c[0]; 
return ({ const Value t22177 = a2_12930; ({ const Value t22178[] = {({ const Value t22179 = S37_12922; ({ const Value t22180[] = {TX(667), TX(712), TX(711)}; invoke(t22179, NM(887), SITE(14346), t22180, uint32_t(3)); }); }), Value(2.6)}; invoke(t22177, NM(890), SITE(14347), t22178, uint32_t(2)); }); });
}
// put5 33359
Value f1389(Value name_12956, Value x_12957, Value z_12958, double w_12959, double d_12960, Value o_12961, Value l_12954) { 
return ({ const Value t22301 = l_12954; ({ const Value t22302[] = {({ Obj* t22303 = object(6); t22303->put(NM(18), name_12956); t22303->put(NM(0), x_12957); t22303->put(NM(74), z_12958); t22303->put(NM(32), Value(w_12959)); t22303->put(NM(755), Value(d_12960)); copyInto(t22303, o_12961); Value{t22303}; })}; invoke(t22301, NM(5), SITE(14437), t22302, uint32_t(1)); }); });
}
// tone 34625
Value w1415(const Call& c) { (void)c;   const Value tint4_13121 = c.fn->held_()[0];  Value v_13128 = c[0]; 
return ({ const Value t22668[] = {add(TX(1325), ({ const Value t22671 = ({ const Value t22669 = v_13128; ({ const Value t22670[] = {Value(function(w1416, "", 1, {}, 2))}; invoke(t22669, NM(41), SITE(14734), t22670, uint32_t(1)); }); }); ({ const Value t22672[] = {TX(26)}; invoke(t22671, NM(42), SITE(14735), t22672, uint32_t(1)); }); }))}; call(tint4_13121, undefined, t22668, uint32_t(1)); });
}
// function 38247
Value w1483(const Call& c) { (void)c;     Value q2_13783 = c[0]; 
return element(q2_13783, 1.0);
}
// function 41179
Value w1546(const Call& c) { (void)c;     Value e_14223 = c[0]; 
return element(e_14223, 1.0);
}
// function 42378
Value w1612(const Call& c) { (void)c;   const Value ctx_14255 = c.fn->held_()[0]; const Value rgb8_14293 = c.fn->held_()[1]; const Value base9_14283 = c.fn->held_()[2]; const double fin2_14270 = num(c.fn->held_()[3]); const double u_14281 = num(c.fn->held_()[4]);  Value q2_14612 = c[0]; 
return f1580(q2_14612, 1.0, ctx_14255, rgb8_14293, base9_14283, fin2_14270, u_14281);
}
// function 42642
Value w1636(const Call& c) { (void)c;   const double w_14760 = num(c.fn->held_()[0]); const Value c2_14664 = c.fn->held_()[1]; const Value PX_14668 = c.fn->held_()[2]; const Value z_14674 = c.fn->held_()[3]; const Value m3_14675 = c.fn->held_()[4]; const Value PY_14669 = c.fn->held_()[5]; const Value world_14670 = c.fn->held_()[6];  const Value t26887 = listOf(c[0]); Value x_14764 = element(t26887, 0.0); Value v_14765 = element(t26887, 1.0); Value e_14766 = c[1]; 
Value g_14767 = f1629(Value((num(x_14764) - ((w_14760 * num(e_14766)) / 4.0))), v_14765, PX_14668, z_14674, m3_14675, PY_14669, world_14670);
(void)({ const Value t26888 = c2_14664; const Value t26889 = element(t26888, (truthy(e_14766) ? TX(87) : TX(88))); ({ const Value t26890[] = {element(g_14767, 0.0), element(g_14767, 1.0)}; call(t26889, t26888, t26890, uint32_t(2)); }); });
return undefined;
}
// halo2 49166
Value f1862(Value K_17009, Value x_17010, double y_17011, double r_17012, Value col_17013, double a2_17014) { 
(void)(a2_17014 = ({ double t30494 = a2_17014; (t30494 * num(get(K_17009, NM(968), SITE(19700)))); }));
if (((a2_17014 < 0.012) || (r_17012 < 2.0))) {
return undefined;
}
const Value t30495 = K_17009; needObject(t30495); Value c2_17015 = get(t30495, NM(99), SITE(19701)); Value css11_17016 = get(t30495, NM(188), SITE(19702)); Value g_17017 = ({ const Value t30496 = c2_17015; ({ const Value t30497[] = {x_17010, Value(y_17011), Value(0.0), x_17010, Value(y_17011), Value(r_17012)}; invoke(t30496, NM(236), SITE(19703), t30497, uint32_t(6)); }); });
(void)({ const Value t30498 = g_17017; ({ const Value t30499[] = {Value(0.0), ({ const Value t30500[] = {col_17013, Value(a2_17014)}; call(css11_17016, undefined, t30500, uint32_t(2)); })}; invoke(t30498, NM(226), SITE(19704), t30499, uint32_t(2)); }); });
(void)({ const Value t30501 = g_17017; ({ const Value t30502[] = {Value(0.16), ({ const Value t30503[] = {col_17013, Value((a2_17014 * 0.52))}; call(css11_17016, undefined, t30503, uint32_t(2)); })}; invoke(t30501, NM(226), SITE(19705), t30502, uint32_t(2)); }); });
(void)({ const Value t30504 = g_17017; ({ const Value t30505[] = {Value(0.45), ({ const Value t30506[] = {col_17013, Value((a2_17014 * 0.16))}; call(css11_17016, undefined, t30506, uint32_t(2)); })}; invoke(t30504, NM(226), SITE(19706), t30505, uint32_t(2)); }); });
(void)({ const Value t30507 = g_17017; ({ const Value t30508[] = {Value(1.0), ({ const Value t30509[] = {col_17013, Value(0.0)}; call(css11_17016, undefined, t30509, uint32_t(2)); })}; invoke(t30507, NM(226), SITE(19707), t30508, uint32_t(2)); }); });
(void)({ const Value t30510 = g_17017; set(c2_17015, NM(49), t30510, SITE(19708)); t30510; });
(void)({ const Value t30511 = c2_17015; ({ const Value t30512[] = {Value((num(x_17010) - r_17012)), Value((y_17011 - r_17012)), Value((r_17012 * 2.0)), Value((r_17012 * 2.0))}; invoke(t30511, NM(235), SITE(19709), t30512, uint32_t(4)); }); });
return undefined;
}
// function 50883
Value w1912(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t32751 = c2_17093->v; invoke(t32751, NM(134), SITE(21225), nullptr, uint32_t(0)); });
}
// animal 52202
Value f1996(Value k2_18358, Value X_18359, Value z_18360, Value o_18361, Box* note2_17191, Box* c2_17093, Box* PX_17125, Value box10_17094, Box* right_17124, Box* f3_17114, Box* dz_17106, Box* PY_17126, Value world_17095, Box* land_17111, Box* tone3_17186, Box* L2_17146, Box* airy2_17184, Box* time_17108, Box* line8_17182, Box* WX_17147, Box* here3_17117, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Value st4_17096, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* white2_17140, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
if (truthy(note2_17191->v)) {
return ({ ({ const Value t34802 = note2_17191->v; ({ const Value t34803[] = {listed({k2_18358, X_18359, z_18360, o_18361, get(c2_17093->v, NM(151), SITE(22429))})}; invoke(t34802, NM(5), SITE(22430), t34803, uint32_t(1)); }); }); undefined; });
}
Value x_18362 = f2094(X_18359, z_18360, carX_17120, s2_17116, f3_17114, dz_17106);
if ((less(x_18362, Value((num(get(box10_17094, NM(0), SITE(22431))) - 40.0)), 0) || less(x_18362, add(right_17124->v, Value(40.0)), 1))) {
return undefined;
}
double m3_18363 = (num(f3_17114->v) / num(add(z_18360, dz_17106->v))); Value y_18364 = ({ const Value t34809 = get(o_18361, NM(33), SITE(22432)); !t34809.none() ? t34809 : Value(({ double t34808 = f2095((less(z_18360, Value(52.0), 0) ? ({ const Value t34804 = world_17095; ({ const Value t34805[] = {X_18359}; invoke(t34804, NM(338), SITE(22433), t34805, uint32_t(1)); }); }) : ({ const Value t34806 = land_17111->v; ({ const Value t34807[] = {X_18359, z_18360}; invoke(t34806, NM(6), SITE(22434), t34807, uint32_t(2)); }); })), z_18360, yh_17122, H0_17119, f3_17114, dz_17106); (t34808 + (less(z_18360, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim6_18365 = Value(function(w1997, "dim6", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18360, Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)); double far6_18366 = f2112(z_18360, st4_17096, here3_17117); Value B12_18367 = ({ const Value t34813 = ({ Value t34811; t34811 = ({ const Value t34812 = get(get(world_17095, NM(62), SITE(22435)), NM(985), SITE(22436)); if (t34812.none()) goto L34810; element(t34812, k2_18358); }); L34810: t34811; }); truthy(t34813) ? t34813 : element(G.BEASTS_772, k2_18358); });
if (less(get(L2_17146->v, NM(222), SITE(22437)), Value(0.05), 1)) {
{
(void)({ Value t34816 = c2_17093->v; ({ const Value t34815 = ({ const Value t34814[] = {G.BLACK6_1389, Value((0.28 * num(get(L2_17146->v, NM(222), SITE(22438)))))}; call(G.css_1312, undefined, t34814, uint32_t(2)); }); set(t34816, NM(49), t34815, SITE(22439)); t34815; }); });
(void)({ const Value t34817 = c2_17093->v; invoke(t34817, NM(132), SITE(22440), nullptr, uint32_t(0)); });
(void)({ const Value t34818 = c2_17093->v; ({ const Value t34819[] = {x_18362, y_18364, Value((({ Value t34822 = ({ const Value t34820 = get(B12_18367, NM(263), SITE(22441)); truthy(t34820) ? t34820 : Value((less(get(B12_18367, NM(401), SITE(22442)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t34822) * num(({ const Value t34821 = get(o_18361, NM(107), SITE(22443)); truthy(t34821) ? t34821 : Value(1.0); }))); }) * m3_18363)), Value(Jmax(0.9, (0.09 * m3_18363))), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t34818, NM(133), SITE(22444), t34819, uint32_t(7)); }); });
(void)({ const Value t34823 = c2_17093->v; invoke(t34823, NM(134), SITE(22445), nullptr, uint32_t(0)); });
}
}
Value g_18368 = (less(z_18360, Value(52.0), 0) ? Value(0.0) : ({ const Value t34824[] = {Value((({ Value t34829 = ({ const Value t34825 = land_17111->v; ({ const Value t34826[] = {add(X_18359, Value(1.5)), z_18360}; invoke(t34825, NM(6), SITE(22446), t34826, uint32_t(2)); }); }); (num(t34829) - num(({ const Value t34827 = land_17111->v; ({ const Value t34828[] = {Value((num(X_18359) - 1.5)), z_18360}; invoke(t34827, NM(6), SITE(22447), t34828, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp_25, undefined, t34824, uint32_t(3)); }));
if (truthy(get(B12_18367, NM(271), SITE(22448)))) {
return ({ const Value t34830 = B12_18367; ({ const Value t34831[] = {c2_17093->v, x_18362, y_18364, Value(m3_18363), ({ Obj* t34832 = object(6); copyInto(t34832, o_18361); t34832->put(NM(94), time_17108->v); t34832->put(NM(143), Value((std::atan(num(g_18368)) * 0.5))); t34832->put(NM(248), Value(function(w1998, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18360, Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2))); t34832->put(NM(195), ({ const Value t34833[] = {line8_17182->v, Value(((0.6 - (0.1 * num(get(L2_17146->v, NM(223), SITE(22449))))) * (1.0 - far6_18366)))}; call(G.css_1312, undefined, t34833, uint32_t(2)); })); t34832->put(NM(32), Value(0.75)); Value{t34832}; })}; invoke(t34830, NM(271), SITE(22450), t34831, uint32_t(5)); }); });
}
(void)({ Value t34842 = c2_17093->v; f673(t34842, k2_18358, x_18362, y_18364, Value(m3_18363), ({ Obj* t34834 = object(13); copyInto(t34834, o_18361); t34834->put(NM(94), time_17108->v); t34834->put(NM(255), (({ Value t34835 = get(o_18361, NM(1), SITE(22451)); !equal(t34835, ({ 0.0; undefined; })); }) ? dim6_18365 : ({ 0.0; undefined; }))); t34834->put(NM(229), dim6_18365); t34834->put(NM(143), Value((std::atan(num(g_18368)) * 0.8))); t34834->put(NM(134), f1997(get(o_18361, NM(199), SITE(22452)), undefined, tone3_17186, z_18360, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34834->put(NM(281), f1997(get(o_18361, NM(199), SITE(22453)), Value(0.35), tone3_17186, z_18360, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34834->put(NM(723), ({ const Value t34836 = get(o_18361, NM(723), SITE(22454)); !truthy(t34836) ? t34836 : f1997(get(o_18361, NM(723), SITE(22455)), undefined, tone3_17186, z_18360, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); })); t34834->put(NM(515), ({ const Value t34837 = get(o_18361, NM(515), SITE(22456)); !truthy(t34837) ? t34837 : f1997(get(o_18361, NM(515), SITE(22457)), undefined, tone3_17186, z_18360, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); })); t34834->put(NM(751), ({ const Value t34838 = get(o_18361, NM(751), SITE(22458)); !truthy(t34838) ? t34838 : f1997(TX(1324), undefined, tone3_17186, z_18360, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); })); t34834->put(NM(753), f1997(({ const Value t34839 = get(o_18361, NM(753), SITE(22459)); truthy(t34839) ? t34839 : TX(455); }), undefined, tone3_17186, z_18360, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34834->put(NM(195), ({ const Value t34840[] = {({ const Value t34841[] = {line8_17182->v, f1999(get(o_18361, NM(199), SITE(22460)), L2_17146), Value(0.35)}; call(G.mixc_1313, undefined, t34841, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L2_17146->v, NM(223), SITE(22461))))) * (1.0 - far6_18366)))}; call(G.css_1312, undefined, t34840, uint32_t(2)); })); t34834->put(NM(32), Value(0.75)); Value{t34834}; })); });
if (truthy(({ const Value t34843 = WX_17147->v; !truthy(t34843) ? t34843 : Value(less(get(here3_17117->v, NM(70), SITE(22462)), Value(3.0), 0)); }))) {
(void)({ const Value t34844 = WX_17147->v; ({ const Value t34845[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), x_18362, y_18364, Value(m3_18363), ({ const Value t34846 = get(o_18361, NM(85), SITE(22463)); truthy(t34846) ? t34846 : Value(1.0); }), X_18359, B12_18367}; invoke(t34844, NM(762), SITE(22464), t34845, uint32_t(7)); }); });
}
return undefined;
}
Value w1996(const Call& c) { (void)c; Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_17094 = c.fn->held_()[3]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_17095 = c.fn->held_()[8]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_17096 = c.fn->held_()[21]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f1996(c[0], c[1], c[2], c[3], note2_17191, c2_17093, PX_17125, box10_17094, right_17124, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, airy2_17184, time_17108, line8_17182, WX_17147, here3_17117, carX_17120, s2_17116, yh_17122, H0_17119, st4_17096, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)); }
// function 49939
Value w2130(const Call& c) { (void)c;   const Value mk_19138 = c.fn->held_()[0]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17094 = c.fn->held_()[9]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17095 = c.fn->held_()[11]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17096 = c.fn->held_()[13]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value l_19142 = c[0]; 
Value K_19143 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value P15_19144 = ({ Value t36774; t36774 = ({ const Value t36775 = mk_19138; if (t36775.none()) goto L36773; ({ const Value t36776[] = {K_19143}; call(t36775, undefined, t36776, uint32_t(1)); }); }); L36773: t36774; });
for (Walk t36777(l_19142); t36777.next();) { Value f4_19145 = t36777.now();
(void)({ const Value t36778[] = {K_19143, P15_19144}; call(f4_19145, undefined, t36778, uint32_t(2)); });
}
return undefined;
}
// function 55312
Value w2236(const Call& c) { (void)c;     Value l_19746 = c[0]; 
return Value(equal(l_19746, TX(1733)));
}
// function 58628
Value w2328(const Call& c) { (void)c;   const Value d_20420 = c.fn->held_()[0];  Value i_20424 = c[0]; 
return Value(less(element(d_20420, i_20424), Value(0.03), 1));
}
// function 59039
Value w2372(const Call& c) { (void)c;   const double w_20678 = num(c.fn->held_()[0]); const double h4_20677 = num(c.fn->held_()[1]); const Value K3_20681 = c.fn->held_()[2];  Value e_20683 = c[0]; 
return listed({Value((((10.0 - (w_20678 / 2.0)) + 0.5) + (num(e_20683) * 1.07))), Value((h4_20677 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_20681, NM(94), SITE(25447))) * 2.0) - num(e_20683))))))});
}
// tiles3 59115
Value f2380(double a2_20721, double b_20722, double W6_20723, double h4_20724, double e_20725, Value P14_20708, Value t_20714) { 
(void)({ const Value t39752 = P14_20708; ({ const Value t39753[] = {listed({listed({Value((a2_20721 - 0.5)), Value(b_20722)}), listed({Value((a2_20721 + e_20725)), Value((b_20722 + h4_20724))}), listed({Value(((a2_20721 + W6_20723) - e_20725)), Value((b_20722 + h4_20724))}), listed({Value(((a2_20721 + W6_20723) + 0.5)), Value(b_20722)})}), ({ const Value t39754 = P14_20708; ({ const Value t39755[] = {t_20714}; invoke(t39754, NM(209), SITE(25476), t39755, uint32_t(1)); }); })}; invoke(t39752, NM(203), SITE(25477), t39753, uint32_t(2)); }); });
if ((less(get(P14_20708, NM(191), SITE(25478)), Value(5.0), 1) && !truthy(get(P14_20708, NM(201), SITE(25479))))) {
(void)({ const Value t39756 = P14_20708; ({ const Value t39757[] = {({ const Value t39758 = global(NM(126), SITE(25480)); ({ const Value t39759[] = {made(SHAPE(9), {Value(4.0)}), Value(function(w2381, "", 2, {Value(a2_20721), Value(e_20725), Value(b_20722), Value(h4_20724), Value(W6_20723)}, 2))}; invoke(t39758, NM(127), SITE(25481), t39759, uint32_t(2)); }); }), ({ const Value t39760 = t_20714; ({ const Value t39761[] = {Value(function(w2382, "", 1, {}, 2))}; invoke(t39760, NM(41), SITE(25482), t39761, uint32_t(1)); }); }), Value(0.7)}; invoke(t39756, NM(205), SITE(25483), t39757, uint32_t(3)); }); });
}
return undefined;
}
// function 66132
Value w2489(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21400 = c.fn->held_()[0]; const Value P14_21422 = c.fn->held_()[1]; const double X_21419 = num(c.fn->held_()[2]); const double z_21411 = num(c.fn->held_()[3]); Box* i_21418 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t41339 = get(K_21400, NM(99), SITE(26452)); invoke(t41339, NM(54), SITE(26453), nullptr, uint32_t(0)); });
(void)({ const Value t41340 = get(K_21400, NM(99), SITE(26454)); ({ const Value t41341[] = {Value(0.0), Value(({ Value t41345 = ({ const Value t41342 = P14_21422; ({ const Value t41343[] = {Value(0.0)}; invoke(t41342, NM(198), SITE(26455), t41343, uint32_t(1)); }); }); (num(t41345) - num(({ const Value t41344[] = {K_21400, Value((X_21419 + 6.0)), Value((z_21411 - 1.0))}; call(G.floor5_1829, undefined, t41344, uint32_t(3)); }))); }))}; invoke(t41340, NM(153), SITE(26456), t41341, uint32_t(2)); }); });
{ double j_21426 = 0.0;
for (; (j_21426 < 3.0); (j_21426 = (j_21426 + 1.0))) {
(void)({ const Value t41347 = K_21400; ({ const Value t41348[] = {Value(((X_21419 + 4.0) + (j_21426 * 1.7))), Value((z_21411 - 1.0)), ({ Obj* t41349 = object(4); copyInto(t41349, ({ const Value t41350 = K_21400; ({ const Value t41351[] = {({ Value t41352 = i_21418->v; add(t41352, Value(j_21426)); })}; invoke(t41350, NM(323), SITE(26457), t41351, uint32_t(1)); }); })); t41349->put(NM(84), TX(847)); t41349->put(NM(512), TX(909)); t41349->put(NM(85), Value((truthy(j_21426) ? (-1.0) : 1.0))); Value{t41349}; })}; invoke(t41347, NM(96), SITE(26458), t41348, uint32_t(3)); }); });
} }
(void)({ const Value t41353 = get(K_21400, NM(99), SITE(26459)); invoke(t41353, NM(61), SITE(26460), nullptr, uint32_t(0)); });
return undefined;
}
// function 66189
Value w2497(const Call& c) { (void)c;   const Value c2_21441 = c.fn->held_()[0];  const Value t41479 = listOf(c[0]); Value x_21477 = element(t41479, 0.0); Value y_21478 = element(t41479, 1.0); Value e_21479 = c[1]; 
return ({ const Value t41480 = c2_21441; const Value t41481 = element(t41480, (truthy(e_21479) ? TX(87) : TX(88))); ({ const Value t41482[] = {x_21477, y_21478}; call(t41481, t41480, t41482, uint32_t(2)); }); });
}
// stand2 66601
Value f2511(Value K_21686, Value X_21687, Value z_21688, double i_21689, Value o_21690) { Globals& G = *now_; if (missing(o_21690)) o_21690 = Value(object()); 
double m3_21691 = ({ Value t41845 = get(K_21686, NM(154), SITE(26815)); (num(t41845) / num(add(z_21688, get(K_21686, NM(249), SITE(26816))))); }); Value y_21692 = ({ const Value t41852 = get(o_21690, NM(33), SITE(26817)); !t41852.none() ? t41852 : add(({ const Value t41846 = K_21686; ({ const Value t41847[] = {(less(z_21688, Value(52.0), 0) ? ({ const Value t41848 = get(K_21686, NM(90), SITE(26818)); ({ const Value t41849[] = {X_21687}; invoke(t41848, NM(338), SITE(26819), t41849, uint32_t(1)); }); }) : ({ const Value t41850 = get(K_21686, NM(62), SITE(26820)); ({ const Value t41851[] = {X_21687, z_21688}; invoke(t41850, NM(6), SITE(26821), t41851, uint32_t(2)); }); })), z_21688}; invoke(t41846, NM(261), SITE(26822), t41847, uint32_t(2)); }); }), Value(1.0)); }); Value ink_21693 = ({ const Value t41853 = K_21686; ({ const Value t41854[] = {get(K_21686, NM(195), SITE(26823)), Value((0.72 * (1.0 - num(({ const Value t41855 = K_21686; ({ const Value t41856[] = {z_21688}; invoke(t41855, NM(256), SITE(26824), t41856, uint32_t(1)); }); })))))}; invoke(t41853, NM(188), SITE(26825), t41854, uint32_t(2)); }); }); Value P14_21694 = ({ const Value t41857[] = {K_21686, ({ const Value t41858 = K_21686; ({ const Value t41859[] = {X_21687, z_21688}; invoke(t41858, NM(260), SITE(26826), t41859, uint32_t(2)); }); }), y_21692, Value(m3_21691), ink_21693, ({ const Value t41860 = get(o_21690, NM(85), SITE(26827)); truthy(t41860) ? t41860 : Value(1.0); })}; call(G.pen3_1569, undefined, t41857, uint32_t(6)); }); Value mat5_21695 = (less(z_21688, Value(100.0), 0) ? ({ const Value t41861[] = {K_21686}; call(G.near5_1567, undefined, t41861, uint32_t(1)); }) : Value(function(w2512, "", 1, {K_21686, z_21688}, 2))); Value r_21696 = Value(function(w2513, "r", 1, {Value(i_21689)}, 2)); Value L2_21697 = get(K_21686, NM(190), SITE(26828)); Value area5_21698 = get(P14_21694, NM(203), SITE(26829));
(void)({ const Value t41862 = Value(function(w2514, "", 2, {area5_21698, P14_21694, Value(m3_21691)}, 2)); set(P14_21694, NM(203), t41862, SITE(26830)); t41862; });
double out7_21699 = (1.0 - num(({ const Value t41863 = L2_21697; ({ const Value t41864[] = {f2513(Value(90.0), i_21689), ({ const Value t41865 = get(o_21690, NM(356), SITE(26831)); !t41865.none() ? t41865 : Value((-3.0)); }), Value((num(({ const Value t41866 = get(o_21690, NM(356), SITE(26832)); !t41866.none() ? t41866 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t41863, NM(171), SITE(26833), t41864, uint32_t(4)); }); }))); Value S37_21700 = made(SHAPE(420), {K_21686, P14_21694, mat5_21695, r_21696, X_21687, z_21688, Value(i_21689), Value(m3_21691), Value(out7_21699), get(L2_21697, NM(179), SITE(26834)), ink_21693, ({ const Value t41867[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_21695, undefined, t41867, uint32_t(1)); }), Value((m3_21691 > 4.5)), Value(function(w2515, "pick", 2, {r_21696, Value(i_21689)}, 2))});
(void)({ const Value t41868 = Value(function(w2516, "", 1, {Value(out7_21699), K_21686}, 2)); set(S37_21700, NM(1003), t41868, SITE(26835)); t41868; });
(void)({ const Value t41869 = Value(function(w2517, "", 1, {K_21686, Value(i_21689), o_21690, S37_21700, X_21687, z_21688}, 2)); set(S37_21700, NM(96), t41869, SITE(26836)); t41869; });
(void)({ const Value t41870 = Value(function(w2518, "", 2, {L2_21697, Value(out7_21699), P14_21694, K_21686, Value(m3_21691)}, 2)); set(S37_21700, NM(1509), t41870, SITE(26837)); t41870; });
(void)({ const double t41871 = Jmax(1.0, (0.07 * m3_21691)); set(S37_21700, NM(781), Value(t41871), SITE(26838)); t41871; });
return S37_21700;
}
// put5 67751
Value f2574(Value key7_22118, Value p_22119, Value G14_22098) { 
Value l_22120 = ({ const Value t42671 = G14_22098; ({ const Value t42672[] = {key7_22118}; invoke(t42671, NM(147), SITE(27319), t42672, uint32_t(1)); }); });
if (!truthy(l_22120)) {
(void)({ const Value t42673 = G14_22098; ({ const Value t42674[] = {key7_22118, (l_22120 = Value(array()))}; invoke(t42673, NM(150), SITE(27320), t42674, uint32_t(2)); }); });
}
(void)({ const Value t42675 = l_22120; ({ const Value t42676[] = {p_22119}; invoke(t42675, NM(5), SITE(27321), t42676, uint32_t(1)); }); });
return undefined;
}
// barerows 71799
Value f2699(Value c2_23250, Value rows2_23251, double m3_23252, double mb_23253, Value col_23254) { 
(void)({ const Value t45091 = col_23254; set(c2_23250, NM(131), t45091, SITE(28719)); t45091; });
(void)({ const Value t45092 = c2_23250; invoke(t45092, NM(132), SITE(28720), nullptr, uint32_t(0)); });
for (Walk t45093(rows2_23251); t45093.next();) { const Value t45094 = listOf(t45093.now()); Value x_23255 = element(t45094, 0.0); Value y_23256 = element(t45094, 1.0); Value xb_23257 = element(t45094, 2.0); Value yb_23258 = element(t45094, 3.0);
{
(void)({ const Value t45095 = c2_23250; ({ const Value t45096[] = {x_23255, y_23256}; invoke(t45095, NM(139), SITE(28721), t45096, uint32_t(2)); }); });
(void)({ const Value t45097 = c2_23250; ({ const Value t45098[] = {x_23255, Value((num(y_23256) - (1.5 * m3_23252)))}; invoke(t45097, NM(138), SITE(28722), t45098, uint32_t(2)); }); });
(void)({ const Value t45099 = c2_23250; ({ const Value t45100[] = {xb_23257, yb_23258}; invoke(t45099, NM(139), SITE(28723), t45100, uint32_t(2)); }); });
(void)({ const Value t45101 = c2_23250; ({ const Value t45102[] = {xb_23257, Value((num(yb_23258) - (1.5 * mb_23253)))}; invoke(t45101, NM(138), SITE(28724), t45102, uint32_t(2)); }); });
}
}
(void)({ const double t45103 = Jmax(0.7, (0.11 * m3_23252)); set(c2_23250, NM(135), Value(t45103), SITE(28725)); t45103; });
(void)({ const Value t45104 = c2_23250; invoke(t45104, NM(136), SITE(28726), nullptr, uint32_t(0)); });
(void)({ const Value t45105 = c2_23250; invoke(t45105, NM(132), SITE(28727), nullptr, uint32_t(0)); });
for (Walk t45106(rows2_23251); t45106.next();) { const Value t45107 = listOf(t45106.now()); Value x_23259 = element(t45107, 0.0); Value y_23260 = element(t45107, 1.0); Value xb_23261 = element(t45107, 2.0); Value yb_23262 = element(t45107, 3.0);
for (Walk t45108(((m3_23252 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t45108.next();) { Value h4_23263 = t45108.now();
{
(void)({ const Value t45109 = c2_23250; ({ const Value t45110[] = {x_23259, Value((num(y_23260) - (num(h4_23263) * m3_23252)))}; invoke(t45109, NM(139), SITE(28728), t45110, uint32_t(2)); }); });
(void)({ const Value t45111 = c2_23250; ({ const Value t45112[] = {xb_23261, Value((num(yb_23262) - (num(h4_23263) * mb_23253)))}; invoke(t45111, NM(138), SITE(28729), t45112, uint32_t(2)); }); });
}
}
}
(void)({ const double t45113 = Jmax(0.4, (0.025 * m3_23252)); set(c2_23250, NM(135), Value(t45113), SITE(28730)); t45113; });
(void)({ const Value t45114 = c2_23250; invoke(t45114, NM(136), SITE(28731), nullptr, uint32_t(0)); });
(void)({ const Value t45115 = c2_23250; invoke(t45115, NM(132), SITE(28732), nullptr, uint32_t(0)); });
for (Walk t45116(rows2_23251); t45116.next();) { const Value t45117 = listOf(t45116.now()); Value x_23264 = element(t45117, 0.0); Value y_23265 = element(t45117, 1.0); Value xb_23266 = element(t45117, 2.0); Value yb_23267 = element(t45117, 3.0);
{ double e_23268 = 1.0;
for (; (e_23268 < 9.0); (e_23268 = (e_23268 + 1.0))) {
{
double u_23269 = (e_23268 / 9.0); double w_23270 = ((u_23269 * mb_23253) / ((m3_23252 * (1.0 - u_23269)) + (u_23269 * mb_23253))); double s2_23271 = ((m3_23252 * (1.0 - w_23270)) + (mb_23253 * w_23270)); Value X_23272 = add(x_23264, Value(((num(xb_23266) - num(x_23264)) * w_23270))); Value Y_23273 = add(y_23265, Value(((num(yb_23267) - num(y_23265)) * w_23270))); double d_23274 = ((truthy(double(i32(e_23268) & i32(1.0))) ? 0.16 : (-0.16)) * s2_23271);
(void)({ const Value t45119 = c2_23250; ({ const Value t45120[] = {X_23272, Y_23273}; invoke(t45119, NM(139), SITE(28733), t45120, uint32_t(2)); }); });
(void)({ const Value t45121 = c2_23250; ({ const Value t45122[] = {Value((num(X_23272) - (d_23274 * 0.4))), Value((num(Y_23273) - (0.45 * s2_23271)))}; invoke(t45121, NM(138), SITE(28734), t45122, uint32_t(2)); }); });
(void)({ const Value t45123 = c2_23250; ({ const Value t45124[] = {add(X_23272, Value(d_23274)), Value((num(Y_23273) - (0.8 * s2_23271)))}; invoke(t45123, NM(138), SITE(28735), t45124, uint32_t(2)); }); });
}
} }
}
(void)({ const double t45125 = Jmax(0.5, (0.08 * m3_23252)); set(c2_23250, NM(135), Value(t45125), SITE(28736)); t45125; });
(void)({ const Value t45126 = c2_23250; invoke(t45126, NM(136), SITE(28737), nullptr, uint32_t(0)); });
return undefined;
}
// r 74586
Value f2736(double n3_23546, Value sd_23527, Value i_23524) { Globals& G = *now_; 
return ({ const Value t45843[] = {sd_23527, Value((3320.0 + n3_23546)), i_23524}; call(G.hash_29, undefined, t45843, uint32_t(3)); });
}
// r 76115
Value f2754(double e_23775, Value world_23761, Value n3_23748, Box* i_23768) { Globals& G = *now_; 
return ({ const Value t46229[] = {get(world_23761, NM(72), SITE(29346)), Value(((1700.0 + e_23775) + (num(n3_23748) * 11.0))), i_23768->v}; call(G.hash_29, undefined, t46229, uint32_t(3)); });
}
// grass 76166
Value f2757(Value K_23814, Value n3_23815, Value z_23816, Value i0_23817, Value N8_23818, Value x02_23819, Value dx_23820, Value SP_23821, Value Y_23822) { Globals& G = *now_; 
const Value t46269 = K_23814; needObject(t46269); Value c2_23823 = get(t46269, NM(99), SITE(29379)); Value css11_23824 = get(t46269, NM(188), SITE(29380)); Value L2_23825 = get(t46269, NM(190), SITE(29381)); Value world_23826 = get(t46269, NM(90), SITE(29382)); Value PX_23827 = get(t46269, NM(260), SITE(29383)); Value PY_23828 = get(t46269, NM(261), SITE(29384)); Value land_23829 = get(t46269, NM(62), SITE(29385)); Value G14_23830 = element(G.BLADES_2181, z_23816); double m3_23831 = ({ Value t46270 = get(K_23814, NM(154), SITE(29386)); (num(t46270) / num(add(z_23816, get(K_23814, NM(249), SITE(29387))))); }); double a2_23832 = std::floor(((num(i0_23817) * num(dx_23820)) / num(G14_23830))); double b_23833 = std::ceil(((num(add(i0_23817, N8_23818)) * num(dx_23820)) / num(G14_23830))); double deep4_23834 = ({ Value t46273 = ({ const Value t46271[] = {Value(0.0), Value((num(z_23816) * 0.7))}; call(PY_23828, undefined, t46271, uint32_t(2)); }); (num(t46273) - num(({ const Value t46272[] = {Value(0.0), z_23816}; call(PY_23828, undefined, t46272, uint32_t(2)); }))); }); double wind_23835 = ({ double t46274 = (std::sin((num(get(K_23814, NM(94), SITE(29388))) * 0.9)) * 0.06); (t46274 + ((0.05 * num(get(get(K_23814, NM(91), SITE(29389)), NM(237), SITE(29390)))) / 10.0)); });
for (Walk t46275(listed({Value(0.0), Value(1.0)})); t46275.next();) { Value two6_23836 = t46275.now();
{
(void)({ const Value t46276 = c2_23823; invoke(t46276, NM(132), SITE(29391), nullptr, uint32_t(0)); });
{ double i_23837 = a2_23832;
for (; (i_23837 <= b_23833); (i_23837 = (i_23837 + 1.0))) {
{
if (!equal(Value(double(i32(i_23837) & i32(1.0))), two6_23836)) {
continue;
}
Value r_23838 = ({ const Value t46278[] = {get(world_23826, NM(72), SITE(29392)), add(Value(1720.0), n3_23815), Value(i_23837)}; call(G.hash_29, undefined, t46278, uint32_t(3)); }); double X_23839 = (num(add(Value(i_23837), r_23838)) * num(G14_23830));
if ((({ Value t46280 = ({ const Value t46279[] = {get(world_23826, NM(72), SITE(29393)), add(Value(1724.0), n3_23815), Value((X_23839 / (num(G14_23830) * 9.0)))}; call(G.noise_30, undefined, t46279, uint32_t(3)); }); less(t46280, Value(((num(r_23838) * 1.1) - 0.5)), 0); }) || less(({ const Value t46281[] = {K_23814, Value(X_23839), TX(1903)}; call(G.share3_2178, undefined, t46281, uint32_t(3)); }), r_23838, 0))) {
continue;
}
Value h0_23840 = ({ Value t46284 = get(element(get(land_23829, NM(573), SITE(29394)), n3_23815), NM(155), SITE(29395)); element(t46284, ({ const Value t46282 = land_23829; ({ const Value t46283[] = {n3_23815, get(K_23814, NM(154), SITE(29396)), Value(Jround((X_23839 / num(dx_23820))))}; invoke(t46282, NM(1345), SITE(29397), t46283, uint32_t(3)); }); })); }); Value lev_23841 = ({ const Value t46289 = ({ Value t46286; t46286 = ({ const Value t46288 = get(({ Value t46287 = get(K_23814, NM(344), SITE(29398)); element(t46287, get(K_23814, NM(345), SITE(29399))); }), NM(394), SITE(29400)); if (t46288.none()) goto L46285; get(t46288, NM(395), SITE(29401)); }); L46285: t46286; }); truthy(t46289) ? t46289 : Value(0.0); });
if (less(h0_23840, add(lev_23841, Value(0.1)), 0)) {
continue;
}
Value x_23842 = ({ const Value t46290[] = {Value(X_23839), z_23816}; call(PX_23827, undefined, t46290, uint32_t(2)); }); Value y_23843 = ({ Value t46293 = ({ const Value t46291[] = {h0_23840, z_23816}; call(PY_23828, undefined, t46291, uint32_t(2)); }); add(t46293, Value(((deep4_23834 * Jpow(num(({ const Value t46292[] = {Value(i_23837), Value(5.0), n3_23815}; call(G.hash_29, undefined, t46292, uint32_t(3)); })), 1.3)) * 0.8))); }); double T4_23844 = ({ double t46295 = ((0.55 + (1.1 * num(({ const Value t46294[] = {Value(i_23837), Value(3.0), n3_23815}; call(G.hash_29, undefined, t46294, uint32_t(3)); })))) * m3_23831); (t46295 * (less(z_23816, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t46296 = c2_23823; ({ const Value t46297[] = {x_23842, y_23843}; invoke(t46296, NM(139), SITE(29402), t46297, uint32_t(2)); }); });
(void)({ const Value t46298 = c2_23823; ({ const Value t46299[] = {add(x_23842, Value((T4_23844 * ((wind_23835 * 3.0) + (0.5 * (num(({ const Value t46300[] = {Value(i_23837), Value(7.0), n3_23815}; call(G.hash_29, undefined, t46300, uint32_t(3)); })) - 0.5)))))), Value((num(y_23843) - T4_23844))}; invoke(t46298, NM(138), SITE(29403), t46299, uint32_t(2)); }); });
if (less(z_23816, Value(200.0), 0)) {
{
(void)({ const Value t46301 = c2_23823; ({ const Value t46302[] = {add(x_23842, Value(1.5)), y_23843}; invoke(t46301, NM(139), SITE(29404), t46302, uint32_t(2)); }); });
(void)({ const Value t46303 = c2_23823; ({ const Value t46304[] = {({ Value t46306 = add(x_23842, Value(1.5)); add(t46306, Value((T4_23844 * ((wind_23835 * 3.0) + (0.7 * (num(({ const Value t46305[] = {Value(i_23837), Value(8.0), n3_23815}; call(G.hash_29, undefined, t46305, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_23843) - (T4_23844 * 0.7)))}; invoke(t46303, NM(138), SITE(29405), t46304, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t46316 = ({ const Value t46307[] = {(truthy(two6_23836) ? ({ const Value t46308 = K_23814; ({ const Value t46309[] = {z_23816, ({ const Value t46310 = L2_23825; ({ const Value t46311[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t46310, NM(229), SITE(29406), t46311, uint32_t(1)); }); })}; invoke(t46308, NM(248), SITE(29407), t46309, uint32_t(2)); }); }) : ({ const Value t46312 = K_23814; ({ const Value t46313[] = {z_23816, ({ const Value t46314 = L2_23825; ({ const Value t46315[] = {listed({Value(106.0), Value(104.0), Value(58.0)})}; invoke(t46314, NM(229), SITE(29408), t46315, uint32_t(1)); }); })}; invoke(t46312, NM(248), SITE(29409), t46313, uint32_t(2)); }); })), Value(0.8)}; call(css11_23824, undefined, t46307, uint32_t(2)); }); set(c2_23823, NM(131), t46316, SITE(29410)); t46316; });
(void)({ const double t46317 = 0.9; set(c2_23823, NM(135), Value(t46317), SITE(29411)); t46317; });
(void)({ const Value t46318 = c2_23823; invoke(t46318, NM(136), SITE(29412), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run9 77803
Value f2775(double G14_23979, bool kind3_23980, Value draw4_23981, Value s2_23967, Value PX_23963, double z_23971, Value box10_23962, double m3_23972, Value right_23961, Value world_23960, Value around_23968, Value c2_23970, Value ink_23974, Value clearOf_23969, Value wide3_23976, Value K_23959, Value PY_23964, Value mat5_23973) { Globals& G = *now_; 
double a2_23982 = (std::floor(((num(s2_23967) - ((({ Value t46573 = ({ const Value t46572[] = {s2_23967, Value(z_23971)}; call(PX_23963, undefined, t46572, uint32_t(2)); }); (num(t46573) - num(get(box10_23962, NM(0), SITE(29598)))); }) + 60.0) / m3_23972)) / G14_23979)) - 1.0); double b_23983 = std::ceil((num(add(s2_23967, Value((((num(right_23961) - num(({ const Value t46574[] = {s2_23967, Value(z_23971)}; call(PX_23963, undefined, t46574, uint32_t(2)); }))) + 40.0) / m3_23972)))) / G14_23979));
{ Box* i_23984 = box(Value(a2_23982));
for (bool t46575 = false;; t46575 = true) { if (t46575) { i_23984 = box(i_23984->v); (i_23984->v = Value((num(i_23984->v) + 1.0)));
 } if (!less(i_23984->v, Value(b_23983), 2)) break;
{
double X_23985 = (num(i_23984->v) * G14_23979); Value r_23986 = Value(function(w2776, "r", 1, {world_23960, Value(reinterpret_cast<uint64_t>(i_23984), 0)}, 2)); Value t_23987 = ({ const Value t46576 = around_23968; ({ const Value t46577[] = {Value(function(w2777, "", 1, {Value(X_23985), Value(G14_23979)}, 2))}; invoke(t46576, NM(326), SITE(29599), t46577, uint32_t(1)); }); });
(void)({ const double t46578 = 0.9; set(c2_23970, NM(135), Value(t46578), SITE(29600)); t46578; });
(void)({ const Value t46579 = ink_23974; set(c2_23970, NM(131), t46579, SITE(29601)); t46579; });
if (truthy(({ const bool t46583 = (((!truthy(t_23987) || !(f2774((X_23985 + (G14_23979 / 2.0)), world_23960) == kind3_23980)) || less(f2776(Value(0.0), world_23960, i_23984), Value(0.93), 1)) || !truthy(({ const Value t46580[] = {Value((X_23985 + (G14_23979 / 2.0))), Value(26.0)}; call(clearOf_23969, undefined, t46580, uint32_t(2)); }))); t46583 ? Value(t46583) : ({ const Value t46581 = around_23968; ({ const Value t46582[] = {Value(function(w2778, "", 1, {Value(X_23985), Value(G14_23979), wide3_23976}, 2))}; invoke(t46581, NM(8), SITE(29602), t46582, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t46584[] = {K_23959, ({ const Value t46585[] = {K_23959, ({ const Value t46586[] = {Value(X_23985), Value(z_23971)}; call(PX_23963, undefined, t46586, uint32_t(2)); }), add(({ const Value t46587[] = {({ const Value t46588 = world_23960; ({ const Value t46589[] = {Value((X_23985 + (G14_23979 / 2.0)))}; invoke(t46588, NM(338), SITE(29603), t46589, uint32_t(1)); }); }), Value(z_23971)}; call(PY_23964, undefined, t46587, uint32_t(2)); }), Value(2.0)), Value(m3_23972), ink_23974}; call(G.pen4_1916, undefined, t46585, uint32_t(5)); }), r_23986, mat5_23973, i_23984->v, Value(G14_23979), Value(X_23985)}; call(draw4_23981, undefined, t46584, uint32_t(7)); });
}
} }
return undefined;
}
// function 77926
Value w2795(const Call& c) { (void)c;   const double y_24101 = num(c.fn->held_()[0]); const double w_24082 = num(c.fn->held_()[1]);  Value x_24105 = c[0]; 
return listed({listed({listed({x_24105, Value((y_24101 + 2.3))}), listed({add(x_24105, Value(0.5)), Value((y_24101 + 2.8))})}), listed({listed({add(x_24105, Value(((w_24082 + 1.0) / 4.0))), Value((y_24101 + 2.3))}), listed({Value((num(add(x_24105, Value(((w_24082 + 1.0) / 4.0)))) - 0.5)), Value((y_24101 + 2.8))})})});
}
// done2 78316
Value f2804(Box* l_24210, Value c2_24191, Value PX_24195, double z1_24203, Value PY_24196, Value K_24190, double z0_24204, Value css11_24192, Value mixc12_24193, Value L2_24194, Value sky2_24209) { Globals& G = *now_; 
if (less(lengthOf(l_24210->v, SITE(29843)), Value(2.0), 0)) {
{
(void)(l_24210->v = Value(array()));
return undefined;
}
}
(void)({ const Value t47041 = c2_24191; invoke(t47041, NM(132), SITE(29844), nullptr, uint32_t(0)); });
(void)({ const Value t47042 = l_24210->v; ({ const Value t47043[] = {Value(function(w2805, "", 2, {c2_24191, PX_24195, Value(z1_24203), PY_24196, K_24190}, 2))}; invoke(t47042, NM(12), SITE(29845), t47043, uint32_t(1)); }); });
for (Walk t47044(({ const Value t47046 = ({ const Value t47045 = l_24210->v; invoke(t47045, NM(187), SITE(29846), nullptr, uint32_t(0)); }); invoke(t47046, NM(177), SITE(29847), nullptr, uint32_t(0)); })); t47044.next();) { Value X_24216 = t47044.now();
(void)({ const Value t47047 = c2_24191; ({ const Value t47048[] = {({ const Value t47049[] = {X_24216, Value(z0_24204)}; call(PX_24195, undefined, t47049, uint32_t(2)); }), add(({ const Value t47050[] = {({ const Value t47051[] = {K_24190, X_24216}; call(G.levOf_2246, undefined, t47051, uint32_t(2)); }), Value(z0_24204)}; call(PY_24196, undefined, t47050, uint32_t(2)); }), Value(1.0))}; invoke(t47047, NM(138), SITE(29848), t47048, uint32_t(2)); }); });
}
(void)({ const Value t47052 = c2_24191; invoke(t47052, NM(137), SITE(29849), nullptr, uint32_t(0)); });
Value g_24213 = ({ const Value t47053 = c2_24191; ({ const Value t47054[] = {Value(0.0), ({ const Value t47055[] = {({ const Value t47056[] = {K_24190, element(l_24210->v, 0.0)}; call(G.levOf_2246, undefined, t47056, uint32_t(2)); }), Value(z1_24203)}; call(PY_24196, undefined, t47055, uint32_t(2)); }), Value(0.0), ({ const Value t47057[] = {({ const Value t47058[] = {K_24190, element(l_24210->v, 0.0)}; call(G.levOf_2246, undefined, t47058, uint32_t(2)); }), Value(z0_24204)}; call(PY_24196, undefined, t47057, uint32_t(2)); })}; invoke(t47053, NM(225), SITE(29850), t47054, uint32_t(4)); }); });
(void)({ const Value t47059 = g_24213; ({ const Value t47060[] = {Value(0.0), ({ const Value t47061[] = {({ const Value t47062[] = {({ const Value t47063[] = {({ const Value t47064 = L2_24194; ({ const Value t47065[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t47064, NM(229), SITE(29851), t47065, uint32_t(1)); }); }), sky2_24209, Value(0.24)}; call(mixc12_24193, undefined, t47063, uint32_t(3)); }), get(L2_24194, NM(62), SITE(29852)), Value(0.25)}; call(mixc12_24193, undefined, t47062, uint32_t(3)); })}; call(css11_24192, undefined, t47061, uint32_t(1)); })}; invoke(t47059, NM(226), SITE(29853), t47060, uint32_t(2)); }); });
(void)({ const Value t47066 = g_24213; ({ const Value t47067[] = {Value(0.3), ({ const Value t47068[] = {({ const Value t47069[] = {({ const Value t47070 = L2_24194; ({ const Value t47071[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t47070, NM(229), SITE(29854), t47071, uint32_t(1)); }); }), sky2_24209, Value(0.16)}; call(mixc12_24193, undefined, t47069, uint32_t(3)); })}; call(css11_24192, undefined, t47068, uint32_t(1)); })}; invoke(t47066, NM(226), SITE(29855), t47067, uint32_t(2)); }); });
(void)({ const Value t47072 = g_24213; ({ const Value t47073[] = {Value(1.0), ({ const Value t47074[] = {({ const Value t47075[] = {({ const Value t47076 = L2_24194; ({ const Value t47077[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t47076, NM(229), SITE(29856), t47077, uint32_t(1)); }); }), sky2_24209, Value(0.12)}; call(mixc12_24193, undefined, t47075, uint32_t(3)); })}; call(css11_24192, undefined, t47074, uint32_t(1)); })}; invoke(t47072, NM(226), SITE(29857), t47073, uint32_t(2)); }); });
(void)({ const Value t47078 = g_24213; set(c2_24191, NM(49), t47078, SITE(29858)); t47078; });
(void)({ const Value t47079 = c2_24191; invoke(t47079, NM(134), SITE(29859), nullptr, uint32_t(0)); });
(void)(l_24210->v = Value(array()));
return undefined;
}
// function 83757
Value w2936(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_25296 = c.fn->held_()[0]; const Value z_25317 = c.fn->held_()[1]; Box* i_25322 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_25323 = c[0]; 
return ({ const Value t49749[] = {get(Q_25296, NM(72), SITE(31480)), ({ Value t49750 = add(Value(7400.0), n3_25323); add(t49750, Value((double(i32(num(z_25317)) | i32(0.0)) * 3.0))); }), i_25322->v}; call(G.hash_29, undefined, t49749, uint32_t(3)); });
}
// function 83764
Value w2939(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_25305 = c.fn->held_()[0]; const double z_25332 = num(c.fn->held_()[1]); const Value thing2_25307 = c.fn->held_()[2]; const bool rock2_25304 = truthy(c.fn->held_()[3]); const Value Q_25296 = c.fn->held_()[4]; const Value K_25295 = c.fn->held_()[5]; const Value busy3_25302 = c.fn->held_()[6]; const Value time_25300 = c.fn->held_()[7];  Value i_25333 = c[0]; Value r_25334 = c[1]; 
double X_25335 = (num(add(i_25333, Value(0.5))) * 15.0);
if (!f2934(Value(X_25335), Value(z_25332), Value(10.0), K_25295, Q_25296)) {
return undefined;
}
if (less(({ const Value t49760[] = {Value(0.0)}; call(r_25334, undefined, t49760, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t49761(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t49761.next();) { Value e_25339 = t49761.now();
(void)({ Value t49765 = add(Value(X_25335), e_25339); Value t49766 = add(Value((z_25332 - 1.0)), ({ const Value t49762[] = {Value(double(i32(num(add(e_25339, Value(9.0)))) | i32(0.0)))}; call(r_25334, undefined, t49762, uint32_t(1)); })); double t49767 = double(i32((5.0 + (2.0 * num(({ const Value t49763[] = {Value(2.0)}; call(r_25334, undefined, t49763, uint32_t(1)); }))))) | i32(0.0)); double t49768 = double(i32((7.0 + (3.0 * num(({ const Value t49764[] = {Value(3.0)}; call(r_25334, undefined, t49764, uint32_t(1)); }))))) | i32(0.0)); double t49769 = double(i32(double(i32(num(add(Value((num(i_25333) * 7.0)), e_25339))) | i32(0.0))) & i32(15.0)); f2937(TX(243), t49765, t49766, Value(t49767), Value(t49768), Value(t49769), get(G.TOWER2_2374, NM(221), SITE(31486)), seen2_25305, K_25295, Q_25296); });
}
return undefined;
}
}
double h4_25336 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t49770[] = {Value(1.0)}; call(r_25334, undefined, t49770, uint32_t(1)); })), 1.4) * (rock2_25304 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_25337 = std::floor((100000.0 * num(({ const Value t49771[] = {Value(4.0)}; call(r_25334, undefined, t49771, uint32_t(1)); }))));
Value own8_25338 = ({ const bool t49775 = less(({ const Value t49772[] = {Value(5.0)}; call(r_25334, undefined, t49772, uint32_t(1)); }), Value(0.74), 0); !t49775 ? Value(t49775) : ({ const Value t49773[] = {get(Q_25296, NM(1160), SITE(31487)), ({ const Value t49774[] = {Value(6.0)}; call(r_25334, undefined, t49774, uint32_t(1)); })}; call(G.frontOf_2396, undefined, t49773, uint32_t(2)); }); });
if (truthy(own8_25338)) {
{
if (({ Value t49778 = ({ const Value t49776 = Q_25296; ({ const Value t49777[] = {Value(X_25335), Value(z_25332)}; invoke(t49776, NM(1560), SITE(31488), t49777, uint32_t(2)); }); }); less(t49778, add(get(own8_25338, NM(155), SITE(31489)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t49779[] = {K_25295, glue({TX(1982), get(Q_25296, NM(1), SITE(31490)), get(Q_25296, NM(1160), SITE(31491)), TX(470), i_25333}), Value(15.6), Value((-0.3)), Value(({ Value t49782 = ({ Value t49780 = get(own8_25338, NM(155), SITE(31492)); add(t49780, get(own8_25338, NM(38), SITE(31493))); }); Jmin(num(t49782), num(({ const Value t49781[] = {K_25295, Value(z_25332)}; call(G.up2_2427, undefined, t49781, uint32_t(2)); }))); })), ({ const Value t49783 = K_25295; ({ const Value t49784[] = {Value(X_25335), Value(z_25332)}; invoke(t49783, NM(260), SITE(31494), t49784, uint32_t(2)); }); }), ({ const Value t49785 = K_25295; ({ const Value t49786[] = {add(({ const Value t49787 = Q_25296; ({ const Value t49788[] = {Value(X_25335)}; invoke(t49787, NM(336), SITE(31495), t49788, uint32_t(1)); }); }), Value(0.3)), Value(z_25332)}; invoke(t49785, NM(261), SITE(31496), t49786, uint32_t(2)); }); }), Value(({ Value t49789 = get(K_25295, NM(154), SITE(31497)); (num(t49789) / num(add(Value(z_25332), get(K_25295, NM(249), SITE(31498))))); })), Value(function(w2940, "", 1, {Q_25296, own8_25338, Value(sd_25337), i_25333}, 2))}; call(G.lay_5622, undefined, t49779, uint32_t(9)); });
}
} else {
if (less(({ const Value t49790 = Q_25296; ({ const Value t49791[] = {Value(X_25335), Value(z_25332)}; invoke(t49790, NM(1560), SITE(31499), t49791, uint32_t(2)); }); }), Value(h4_25336), 0)) {
return undefined;
} else {
(void)({ const Value t49792[] = {K_25295, glue({TX(1982), get(Q_25296, NM(1), SITE(31500)), get(Q_25296, NM(1160), SITE(31501)), TX(470), i_25333}), Value(15.6), Value((-0.3)), Value(Jmin((h4_25336 + 5.0), num(({ const Value t49793[] = {K_25295, Value(z_25332)}; call(G.up2_2427, undefined, t49793, uint32_t(2)); })))), ({ const Value t49794 = K_25295; ({ const Value t49795[] = {Value(X_25335), Value(z_25332)}; invoke(t49794, NM(260), SITE(31502), t49795, uint32_t(2)); }); }), ({ const Value t49796 = K_25295; ({ const Value t49797[] = {add(({ const Value t49798 = Q_25296; ({ const Value t49799[] = {Value(X_25335)}; invoke(t49798, NM(336), SITE(31503), t49799, uint32_t(1)); }); }), Value(0.3)), Value(z_25332)}; invoke(t49796, NM(261), SITE(31504), t49797, uint32_t(2)); }); }), Value(({ Value t49800 = get(K_25295, NM(154), SITE(31505)); (num(t49800) / num(add(Value(z_25332), get(K_25295, NM(249), SITE(31506))))); })), Value(function(w2941, "", 1, {Value(h4_25336), Value(sd_25337), Value(rock2_25304), i_25333, Q_25296}, 2))}; call(G.lay_5622, undefined, t49792, uint32_t(9)); });
}
}
if (!truthy(get(K_25295, NM(1569), SITE(31507)))) {
{
{ double e_25342 = 0.0;
for (; (e_25342 < 2.0); (e_25342 = (e_25342 + 1.0))) {
if (({ Value t49803 = ({ const Value t49802[] = {Value((10.0 + e_25342))}; call(r_25334, undefined, t49802, uint32_t(1)); }); less(t49803, Value(((0.55 * num(busy3_25302)) + 0.1)), 0); })) {
{
double T4_25343 = (14.0 + (16.0 * num(({ const Value t49804[] = {Value((12.0 + e_25342))}; call(r_25334, undefined, t49804, uint32_t(1)); })))); double u_25344 = Jmod((num(add(time_25300, Value((90.0 * num(({ const Value t49805[] = {Value((14.0 + e_25342))}; call(r_25334, undefined, t49805, uint32_t(1)); })))))) / T4_25343), 2.0); double q2_25345 = ((u_25344 < 1.0) ? u_25344 : (2.0 - u_25344)); double a2_25346 = ({ double t49808 = (num(({ const Value t49806[] = {Value(q2_25345), Value(0.1), Value(0.42)}; call(G.ease_28, undefined, t49806, uint32_t(3)); })) * 0.5); (t49808 + (num(({ const Value t49807[] = {Value(q2_25345), Value(0.6), Value(0.9)}; call(G.ease_28, undefined, t49807, uint32_t(3)); })) * 0.5)); }); double dir_25347 = ((u_25344 < 1.0) ? 1.0 : (-1.0)); bool go4_25348 = (((q2_25345 > 0.1) && (q2_25345 < 0.42)) || ((q2_25345 > 0.6) && (q2_25345 < 0.9)));
(void)({ double t49814 = (truthy(own8_25338) ? (z_25332 - 0.8) : (z_25332 + 0.4)); Value t49815 = ({ Obj* t49809 = object(5); copyInto(t49809, f2916(Value(std::floor((num(({ const Value t49810[] = {Value((16.0 + e_25342))}; call(r_25334, undefined, t49810, uint32_t(1)); })) * 1000000.0))))); t49809->put(NM(84), (go4_25348 ? ({ 0.0; undefined; }) : ({ Value t49812 = listed({TX(48), TX(45), TX(743), TX(47)}); element(t49812, double(i32((num(({ const Value t49811[] = {Value((18.0 + e_25342))}; call(r_25334, undefined, t49811, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t49809->put(NM(79), (go4_25348 ? Value((((a2_25346 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t49809->put(NM(85), Value(dir_25347)); t49809->put(NM(1), Value(({ double t49813 = (num(i_25333) * 3.0); (t49813 + e_25342); }))); Value{t49809}; }); f2919(K_25295, Value(((X_25335 - 5.0) + (7.6 * a2_25346))), Value(t49814), t49815, (truthy(own8_25338) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own8_25338) && (h4_25336 > 9.0)) && less(({ const Value t49816[] = {Value(20.0)}; call(r_25334, undefined, t49816, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_25349 = ({ const Value t49817[] = {Value(sd_25337), Value(14.4), Value(h4_25336)}; call(G.balconies_2436, undefined, t49817, uint32_t(3)); }); Value q2_25350 = element(l_25349, double(i32(({ Value t49819 = ({ const Value t49818[] = {Value(21.0)}; call(r_25334, undefined, t49818, uint32_t(1)); }); (num(t49819) * num(lengthOf(l_25349, SITE(31508)))); })) | i32(0.0)));
if (truthy(q2_25350)) {
{
Value x_25351 = ({ Value t49822 = add(Value(X_25335), element(q2_25350, 0.0)); add(t49822, Value(({ Value t49821 = element(q2_25350, 1.0); (num(t49821) * (0.68 + (0.24 * num(({ const Value t49820[] = {Value(22.0)}; call(r_25334, undefined, t49820, uint32_t(1)); }))))); }))); }); double m3_25352 = ({ Value t49823 = get(K_25295, NM(154), SITE(31509)); (num(t49823) / num(add(Value(z_25332), get(K_25295, NM(249), SITE(31510))))); }); Value P15_25353 = ({ const Value t49824[] = {K_25295, ({ const Value t49825 = K_25295; ({ const Value t49826[] = {x_25351, Value(z_25332)}; invoke(t49825, NM(260), SITE(31511), t49826, uint32_t(2)); }); }), ({ const Value t49827 = K_25295; ({ const Value t49828[] = {({ const Value t49829 = get(K_25295, NM(90), SITE(31512)); ({ const Value t49830[] = {x_25351}; invoke(t49829, NM(338), SITE(31513), t49830, uint32_t(1)); }); }), Value(z_25332)}; invoke(t49827, NM(261), SITE(31514), t49828, uint32_t(2)); }); }), Value(m3_25352), ({ const Value t49831 = K_25295; ({ const Value t49832[] = {get(K_25295, NM(195), SITE(31515)), Value(0.5)}; invoke(t49831, NM(188), SITE(31516), t49832, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t49824, uint32_t(5)); }); Value t_25354 = ({ const Value t49833 = K_25295; ({ const Value t49834[] = {({ const Value t49835 = K_25295; ({ const Value t49836[] = {({ const Value t49837 = get(K_25295, NM(190), SITE(31517)); ({ const Value t49838[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t49837, NM(229), SITE(31518), t49838, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_25295, NM(190), SITE(31519)), NM(179), SITE(31520))}; invoke(t49835, NM(189), SITE(31521), t49836, uint32_t(3)); }); })}; invoke(t49833, NM(188), SITE(31522), t49834, uint32_t(1)); }); });
(void)({ Value t49844 = ({ Obj* t49839 = object(4); copyInto(t49839, f2916(Value(std::floor((num(({ const Value t49840[] = {Value(23.0)}; call(r_25334, undefined, t49840, uint32_t(1)); })) * 1000000.0))))); t49839->put(NM(84), ({ Value t49842 = listed({TX(48), TX(655), TX(46), TX(45)}); element(t49842, double(i32((num(({ const Value t49841[] = {Value(24.0)}; call(r_25334, undefined, t49841, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t49839->put(NM(85), Value((less(({ const Value t49843[] = {Value(25.0)}; call(r_25334, undefined, t49843, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t49839->put(NM(1), i_25333); Value{t49839}; }); f2919(K_25295, x_25351, Value(z_25332), t49844, (num(element(q2_25350, 2.0)) - 0.13)); });
(void)({ const Value t49845 = P15_25353; ({ const Value t49846[] = {listed({listed({listed({Value((-0.5)), add(element(q2_25350, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_25350, 2.0), Value(0.65))})})}), t_25354, Value(Jmax(1.0, (0.07 * m3_25352)))}; invoke(t49845, NM(205), SITE(31523), t49846, uint32_t(3)); }); });
(void)({ const Value t49847 = P15_25353; ({ const Value t49848[] = {({ const Value t49849 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t49850[] = {Value(function(w2942, "", 1, {q2_25350}, 2))}; invoke(t49849, NM(41), SITE(31524), t49850, uint32_t(1)); }); }), t_25354, Value(Jmax(0.7, (0.03 * m3_25352)))}; invoke(t49847, NM(205), SITE(31525), t49848, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 83835
Value w2944(const Call& c) { Globals& G = *now_; (void)c;   const Value X_25374 = c.fn->held_()[0]; const Value d_25375 = c.fn->held_()[1]; const Value a2_25366 = c.fn->held_()[2]; const Value Q_25296 = c.fn->held_()[3]; const double z_25365 = num(c.fn->held_()[4]); const Value K_25295 = c.fn->held_()[5]; const Value j_25376 = c.fn->held_()[6]; const double zz_25377 = num(c.fn->held_()[7]); const Value L2_25299 = c.fn->held_()[8]; const double m3_25367 = num(c.fn->held_()[9]);   
{ Box* e_25378 = box(Value(0.0));
for (bool t49857 = false;; t49857 = true) { if (t49857) { e_25378 = box(e_25378->v); (e_25378->v = Value((num(e_25378->v) + 1.0)));
 } if (!less(e_25378->v, Value(3.0), 0)) break;
{
double C3_25379 = (num(X_25374) - ((num(d_25375) * num(e_25378->v)) * 9.7));
if (((C3_25379 < (num(a2_25366) - 2.0)) || less(Value(C3_25379), add(({ const Value t49858 = Q_25296; ({ const Value t49859[] = {Value(z_25365)}; invoke(t49858, NM(169), SITE(31530), t49859, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t49860[] = {K_25295, glue({TX(1983), Value((equal(e_25378->v, Value(0.0)) ? 1.0 : (equal(e_25378->v, Value(2.0)) ? 2.0 : 0.0))), TX(470), j_25376}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t49861 = K_25295; ({ const Value t49862[] = {Value(C3_25379), Value(zz_25377)}; invoke(t49861, NM(260), SITE(31531), t49862, uint32_t(2)); }); }), ({ const Value t49863 = K_25295; ({ const Value t49864[] = {add(({ const Value t49865 = Q_25296; ({ const Value t49866[] = {Value(C3_25379)}; invoke(t49865, NM(336), SITE(31532), t49866, uint32_t(1)); }); }), Value(0.3)), Value(zz_25377)}; invoke(t49863, NM(261), SITE(31533), t49864, uint32_t(2)); }); }), Value(({ Value t49867 = get(K_25295, NM(154), SITE(31534)); (num(t49867) / num(add(Value(zz_25377), get(K_25295, NM(249), SITE(31535))))); })), Value(function(w2945, "", 1, {Value(reinterpret_cast<uint64_t>(e_25378), 0), j_25376}, 2)), get(L2_25299, NM(179), SITE(31536)), made(SHAPE(445), {Value(less(d_25375, Value(0.0), 0))})}; call(G.lay_5622, undefined, t49860, uint32_t(11)); });
}
} }
(void)({ m3_25367; undefined; });
return undefined;
}
// rockAt 84205
Value f3001(double u_25636, Value mixc12_25619, Value day17_25626) { 
return ({ const Value t50608[] = {({ const Value t50609[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_25636)}; call(mixc12_25619, undefined, t50609, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_25626))))}; call(mixc12_25619, undefined, t50608, uint32_t(3)); });
}
// y 84556
Value f3030(Value X_25857, Value K_25843, Value Q_25844, double z_25845) { 
return ({ const Value t51174 = K_25843; ({ const Value t51175[] = {add(({ const Value t51176 = Q_25844; ({ const Value t51177[] = {X_25857}; invoke(t51176, NM(336), SITE(32257), t51177, uint32_t(1)); }); }), Value(0.4)), Value(z_25845)}; invoke(t51174, NM(261), SITE(32258), t51175, uint32_t(2)); }); });
}
// shell 84759
Value f3048(Value K_25977, Value Q_25978, Value pass2_25979) { Globals& G = *now_; 
const Value t51463 = Q_25978; needObject(t51463); Value d_25980 = get(t51463, NM(755), SITE(32462)); const Value t51464 = K_25977; needObject(t51464); Value c2_25981 = get(t51464, NM(99), SITE(32463)); Value css11_25982 = get(t51464, NM(188), SITE(32464)); Value mixc12_25983 = get(t51464, NM(189), SITE(32465)); Value L2_25984 = get(t51464, NM(190), SITE(32466)); Value f3_25985 = get(t51464, NM(154), SITE(32467)); Value dz_25986 = get(t51464, NM(249), SITE(32468)); Value G14_25987 = ({ const Value t51465 = Q_25978; ({ const Value t51466[] = {get(d_25980, NM(1027), SITE(32469))}; invoke(t51465, NM(336), SITE(32470), t51466, uint32_t(1)); }); }); double Zc_25988 = (-num(dz_25986)); Value day17_25989 = get(L2_25984, NM(223), SITE(32471)); Value lines2_25990 = listed({construct(global(NM(369), SITE(32472)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(32473)), nullptr, uint32_t(0))}); Value P14_25991 = ({ const Value t51467[] = {({ const Value t51469 = ({ Obj* t51468 = object(1); copyInto(t51468, Value(object())); Value{t51468}; }); !truthy(t51469) ? t51469 : get(K_25977, NM(90), SITE(32474)); }), add(TX(476), Value(Jround(num(get(d_25980, NM(81), SITE(32475)))))), Value(function(w3049, "", 0, {d_25980}, 2))}; call(G.remember_2420, undefined, t51467, uint32_t(3)); });
double out7_25992 = Jmax(0.0, ({ double t51472 = ({ double t51471 = ({ Value t51470 = get(K_25977, NM(81), SITE(32476)); (num(t51470) - num(get(d_25980, NM(1027), SITE(32477)))); }); Jhypot(t51471, (Zc_25988 - num(get(d_25980, NM(1584), SITE(32478))))); }); (t51472 - num(get(d_25980, NM(65), SITE(32479)))); })); double near11_25996 = (6.0 - num(dz_25986));
if ((equal(pass2_25979, TX(643)) && less(get(L2_25984, NM(179), SITE(32480)), Value(0.02), 1))) {
{
Value x_26015 = ({ const Value t51473 = K_25977; ({ const Value t51474[] = {get(d_25980, NM(1027), SITE(32481)), get(d_25980, NM(1584), SITE(32482))}; invoke(t51473, NM(260), SITE(32483), t51474, uint32_t(2)); }); }); Value y_26016 = ({ const Value t51475 = K_25977; ({ const Value t51476[] = {G14_25987, get(d_25980, NM(1584), SITE(32484))}; invoke(t51475, NM(261), SITE(32485), t51476, uint32_t(2)); }); }); double R3_26017 = ({ double t51478 = (num(get(d_25980, NM(65), SITE(32486))) * num(f3_25985)); (t51478 / num(({ Value t51477 = add(get(d_25980, NM(1584), SITE(32487)), dz_25986); add(t51477, Value((num(get(d_25980, NM(65), SITE(32488))) * 0.4))); }))); });
(void)({ const Value t51479[] = {K_25977, x_26015, y_26016, Value((R3_26017 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t51481 = (0.3 * num(get(L2_25984, NM(179), SITE(32489)))); (t51481 * num(({ const Value t51480[] = {Value(out7_25992), Value(0.0), Value(260.0)}; call(G.ease_28, undefined, t51480, uint32_t(3)); }))); }))}; call(G.glow2_1917, undefined, t51479, uint32_t(6)); });
}
}

{ double i_26019 = 0.0;
for (; ({ double t51483 = i_26019; (t51483 < G.NU_2454); }); (i_26019 = (i_26019 + 1.0))) {
{ double j_26020 = 0.0;
for (; ({ double t51485 = j_26020; (t51485 < G.NV2_2455); }); (j_26020 = (j_26020 + 1.0))) {
{
Value a2_26021 = ({ Value t51486 = element(P14_25991, i_26019); element(t51486, j_26020); }); Value b_26022 = ({ Value t51487 = element(P14_25991, (i_26019 + 1.0)); element(t51487, j_26020); }); Value e_26023 = ({ Value t51488 = element(P14_25991, (i_26019 + 1.0)); element(t51488, (j_26020 + 1.0)); }); Value g_26024 = ({ Value t51489 = element(P14_25991, i_26019); element(t51489, (j_26020 + 1.0)); }); Value mid6_26025 = listed({Value((num(({ Value t51490 = element(a2_26021, 0.0); add(t51490, element(e_26023, 0.0)); })) / 2.0)), Value((num(({ Value t51491 = element(a2_26021, 1.0); add(t51491, element(e_26023, 1.0)); })) / 2.0)), Value((num(({ Value t51492 = element(a2_26021, 2.0); add(t51492, element(e_26023, 2.0)); })) / 2.0)), Value((num(({ Value t51493 = element(a2_26021, 3.0); add(t51493, element(e_26023, 3.0)); })) / 2.0)), Value((num(({ Value t51494 = element(a2_26021, 4.0); add(t51494, element(e_26023, 4.0)); })) / 2.0)), Value((num(({ Value t51495 = element(a2_26021, 5.0); add(t51495, element(e_26023, 5.0)); })) / 2.0))});
if ((f3055(mid6_26025, pass2_25979, K_25977, Zc_25988, G14_25987) && ({ double t51499 = ({ Value t51496 = element(a2_26021, 1.0); Value t51497 = element(b_26022, 1.0); Value t51498 = element(e_26023, 1.0); Jmin(Jmin(Jmin(num(t51496), num(t51497)), num(t51498)), num(element(g_26024, 1.0))); }); (t51499 > (12.0 - num(dz_25986))); }))) {
{
Value r_26026 = ({ const Value t51500[] = {get(d_25980, NM(72), SITE(32490)), Value(i_26019), Value(j_26020)}; call(G.hash_29, undefined, t51500, uint32_t(3)); }); Value far6_26027 = ({ const Value t51501[] = {Value(({ Value t51502 = element(a2_26021, 1.0); Jmin(num(t51502), num(element(b_26022, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_28, undefined, t51501, uint32_t(3)); }); double al_26028 = (equal(pass2_25979, TX(643)) ? ({ double t51506 = ({ double t51505 = ({ double t51504 = (0.05 + (0.07 * num(r_26026))); (t51504 * Jpow((1.0 - ({ double t51503 = j_26020; (t51503 / G.NV2_2455); })), 1.2)); }); (t51505 * (0.35 + (0.65 * num(day17_25989)))); }); (t51506 + ((0.03 * num(get(L2_25984, NM(179), SITE(32491)))) * num(r_26026))); }) : ({ double t51508 = ({ double t51507 = (0.045 + (0.1 * Jpow(num(r_26026), 2.0))); (t51507 * (0.5 + (0.5 * num(day17_25989)))); }); (t51508 + ((0.05 * num(get(L2_25984, NM(179), SITE(32492)))) * num(r_26026))); }));
double x02_26029 = ({ Value t51509 = f3051(a2_26021, K_25977); Value t51510 = f3051(b_26022, K_25977); Value t51511 = f3051(e_26023, K_25977); Jmin(Jmin(Jmin(num(t51509), num(t51510)), num(t51511)), num(f3051(g_26024, K_25977))); }); double x12_26030 = ({ Value t51512 = f3051(a2_26021, K_25977); Value t51513 = f3051(b_26022, K_25977); Value t51514 = f3051(e_26023, K_25977); Jmax(Jmax(Jmax(num(t51512), num(t51513)), num(t51514)), num(f3051(g_26024, K_25977))); });
if ((less(Value(x12_26030), get(get(K_25977, NM(204), SITE(32493)), NM(0), SITE(32494)), 1) && less(Value(x02_26029), get(K_25977, NM(264), SITE(32495)), 0))) {
{
(void)({ const Value t51515 = c2_25981; invoke(t51515, NM(132), SITE(32496), nullptr, uint32_t(0)); });
(void)({ const Value t51516 = c2_25981; ({ const Value t51517[] = {f3051(a2_26021, K_25977), f3052(a2_26021, K_25977, G14_25987)}; invoke(t51516, NM(139), SITE(32497), t51517, uint32_t(2)); }); });
(void)({ const Value t51518 = c2_25981; ({ const Value t51519[] = {f3051(b_26022, K_25977), f3052(b_26022, K_25977, G14_25987)}; invoke(t51518, NM(138), SITE(32498), t51519, uint32_t(2)); }); });
(void)({ const Value t51520 = c2_25981; ({ const Value t51521[] = {f3051(e_26023, K_25977), f3052(e_26023, K_25977, G14_25987)}; invoke(t51520, NM(138), SITE(32499), t51521, uint32_t(2)); }); });
(void)({ const Value t51522 = c2_25981; ({ const Value t51523[] = {f3051(g_26024, K_25977), f3052(g_26024, K_25977, G14_25987)}; invoke(t51522, NM(138), SITE(32500), t51523, uint32_t(2)); }); });
(void)({ const Value t51524 = c2_25981; invoke(t51524, NM(137), SITE(32501), nullptr, uint32_t(0)); });
double sun_26031 = ((equal(pass2_25979, TX(645)) && less(get(L2_25984, NM(246), SITE(32506)), Value(0.1), 1)) ? ({ Value t51531 = ({ const Value t51525[] = {Value(((({ double t51530 = ({ double t51529 = ({ double t51527 = ({ Value t51526 = get(L2_25984, NM(77), SITE(32502)); (num(t51526) * num(element(mid6_26025, 3.0))); }); (t51527 * num(get(d_25980, NM(65), SITE(32503)))); }); (t51529 + ({ double t51528 = (0.3 * num(element(mid6_26025, 5.0))); (t51528 * num(get(d_25980, NM(401), SITE(32504)))); })); }); (t51530 + (0.35 * std::sin((i_26019 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp_25, undefined, t51525, uint32_t(1)); }); (num(t51531) * num(get(L2_25984, NM(246), SITE(32505)))); }) : 0.0);
(void)({ const Value t51535 = ({ const Value t51532[] = {((sun_26031 > 0.02) ? ({ const Value t51533[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE18_2411, Value(sun_26031)}; call(mixc12_25983, undefined, t51533, uint32_t(3)); }) : (equal(pass2_25979, TX(643)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t51534[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L2_25984, NM(179), SITE(32507)))))}; call(mixc12_25983, undefined, t51534, uint32_t(3)); }))), Value(((al_26028 + (0.4 * sun_26031)) * num(far6_26027)))}; call(css11_25982, undefined, t51532, uint32_t(2)); }); set(c2_25981, NM(49), t51535, SITE(32508)); t51535; });
(void)({ const Value t51536 = c2_25981; invoke(t51536, NM(134), SITE(32509), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t51537(listed({listed({a2_26021, g_26024, Value(1.0)}), listed({a2_26021, b_26022, Value(0.0)})})); t51537.next();) { const Value t51538 = listOf(t51537.now()); Value p_26032 = element(t51538, 0.0); Value q2_26033 = element(t51538, 1.0); Value up__26034 = element(t51538, 2.0);
{
Value m3_26035 = ({ const Value t51539 = p_26032; ({ const Value t51540[] = {Value(function(w3056, "", 2, {q2_26033}, 2))}; invoke(t51539, NM(41), SITE(32510), t51540, uint32_t(1)); }); });
if (!f3055(m3_26035, pass2_25979, K_25977, Zc_25988, G14_25987)) {
continue;
}
Value l_26036 = f3053(p_26032, q2_26033, near11_25996);
if (!truthy(l_26036)) {
continue;
}
Value z_26037 = add(Value(Jmax(near11_25996, (num(({ Value t51541 = element(element(l_26036, 0.0), 1.0); add(t51541, element(element(l_26036, 1.0), 1.0)); })) / 2.0))), dz_25986); Value x02_26038 = f3051(element(l_26036, 0.0), K_25977); Value x12_26039 = f3051(element(l_26036, 1.0), K_25977);
if (((Jmax(num(x02_26038), num(x12_26039)) < (num(get(get(K_25977, NM(204), SITE(32511)), NM(0), SITE(32512))) - 20.0)) || less(Value(Jmin(num(x02_26038), num(x12_26039))), add(get(K_25977, NM(264), SITE(32513)), Value(20.0)), 1))) {
continue;
}
Value w_26040 = ({ const Value t51542[] = {Value((((truthy(({ const Value t51543 = up__26034; !truthy(t51543) ? t51543 : Value(!truthy(Jmod(i_26019, 4.0))); })) ? 2.4 : ((j_26020 == 0.0) ? 3.0 : 1.1)) * num(f3_25985)) / num(z_26037))), Value(0.7), Value(9.0)}; call(G.clamp_25, undefined, t51542, uint32_t(3)); }); double k_26041 = Jround((num(w_26040) * 2.0)); Value S37_26042 = element(lines2_25990, (truthy(({ const Value t51544 = up__26034; !truthy(t51544) ? t51544 : Value(!truthy(Jmod(i_26019, 4.0))); })) ? 1.0 : 0.0));
Value t_26043 = ({ const Value t51545 = S37_26042; ({ const Value t51546[] = {Value(k_26041)}; invoke(t51545, NM(147), SITE(32514), t51546, uint32_t(1)); }); });
if (!truthy(t_26043)) {
(void)({ const Value t51547 = S37_26042; ({ const Value t51548[] = {Value(k_26041), (t_26043 = Value(array()))}; invoke(t51547, NM(150), SITE(32515), t51548, uint32_t(2)); }); });
}
(void)({ const Value t51549 = t_26043; ({ const Value t51550[] = {x02_26038, f3052(element(l_26036, 0.0), K_25977, G14_25987), x12_26039, f3052(element(l_26036, 1.0), K_25977, G14_25987)}; invoke(t51549, NM(5), SITE(32516), t51550, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t51551(({ const Value t51553 = lines2_25990; invoke(t51553, NM(3), SITE(32517), nullptr, uint32_t(0)); })); t51551.next();) { const Value t51552 = listOf(t51551.now()); Value n3_26046 = element(t51552, 0.0); Value S37_26047 = element(t51552, 1.0);
for (Walk t51554(S37_26047); t51554.next();) { const Value t51555 = listOf(t51554.now()); Value k_26048 = element(t51555, 0.0); Value l_26049 = element(t51555, 1.0);
{
(void)({ const Value t51556 = c2_25981; invoke(t51556, NM(132), SITE(32518), nullptr, uint32_t(0)); });
{ double i_26051 = 0.0;
for (; ({ double t51558 = i_26051; less(Value(t51558), lengthOf(l_26049, SITE(32519)), 0); }); (void)(i_26051 = (i_26051 + 4.0))) {
{
(void)({ const Value t51559 = c2_25981; ({ const Value t51560[] = {element(l_26049, i_26051), element(l_26049, (i_26051 + 1.0))}; invoke(t51559, NM(139), SITE(32520), t51560, uint32_t(2)); }); });
(void)({ const Value t51561 = c2_25981; ({ const Value t51562[] = {element(l_26049, (i_26051 + 2.0)), element(l_26049, (i_26051 + 3.0))}; invoke(t51561, NM(138), SITE(32521), t51562, uint32_t(2)); }); });
}
} }
Value col_26050 = ({ const Value t51563[] = {({ const Value t51564 = L2_25984; ({ const Value t51565[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t51564, NM(229), SITE(32522), t51565, uint32_t(1)); }); }), get(L2_25984, NM(62), SITE(32523)), Value((equal(pass2_25979, TX(643)) ? 0.3 : 0.12))}; call(mixc12_25983, undefined, t51563, uint32_t(3)); });
(void)({ const Value t51566 = TX(70); set(c2_25981, NM(130), t51566, SITE(32524)); t51566; });
(void)({ const Value t51569 = ({ const Value t51567[] = {col_26050, Value(({ double t51568 = (equal(pass2_25979, TX(643)) ? 0.5 : 0.85); (t51568 * (truthy(n3_26046) ? 1.0 : 0.8)); }))}; call(css11_25982, undefined, t51567, uint32_t(2)); }); set(c2_25981, NM(131), t51569, SITE(32525)); t51569; });
(void)({ const double t51570 = (num(k_26048) / 2.0); set(c2_25981, NM(135), Value(t51570), SITE(32526)); t51570; });
(void)({ const Value t51571 = c2_25981; invoke(t51571, NM(136), SITE(32527), nullptr, uint32_t(0)); });
if (truthy(({ const Value t51573 = ({ const Value t51572 = n3_26046; !truthy(t51572) ? t51572 : Value(less(get(L2_25984, NM(179), SITE(32528)), Value(0.05), 1)); }); !truthy(t51573) ? t51573 : Value(!equal(pass2_25979, TX(659))); }))) {
{
(void)({ const Value t51575 = ({ const Value t51574[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L2_25984, NM(179), SITE(32529)))))}; call(css11_25982, undefined, t51574, uint32_t(2)); }); set(c2_25981, NM(131), t51575, SITE(32530)); t51575; });
(void)({ const double t51576 = Jmax(0.7, (num(k_26048) / 6.0)); set(c2_25981, NM(135), Value(t51576), SITE(32531)); t51576; });
(void)({ const Value t51577 = c2_25981; invoke(t51577, NM(136), SITE(32532), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51578 = TX(647); set(c2_25981, NM(130), t51578, SITE(32533)); t51578; });
}
}
}
return undefined;
}
// bent 84954
Value f3084(double v_26157, double d_26158, double g_26159) { Globals& G = *now_; if (missing(g_26159)) g_26159 = 0.0; 
Value sun_26160 = ({ const Value t51759[] = {Value((-5.2)), ({ const Value t51760[] = {Value(2.4), Value(17.0), Value(g_26159)}; call(G.mix_26, undefined, t51760, uint32_t(3)); }), Value(d_26158)}; call(G.mix_26, undefined, t51759, uint32_t(3)); });
return made(SHAPE(477), {Value(function(w3085, "before", 1, {sun_26160, Value(v_26157)}, 2)), Value(function(w3086, "after", 2, {Value(v_26157), Value(d_26158)}, 0))});
}
// hi 87112
Value f3178(double X_26951, Value Y_26925, Value N8_26921, Value dx_26923, Value i0_26920) { Globals& G = *now_; 
Value j_26952 = f3177(X_26951, dx_26923, i0_26920, N8_26921); double a2_26953 = double(i32(num(j_26952)) | i32(0.0));
return ({ const Value t53625[] = {element(Y_26925, a2_26953), element(Y_26925, Jmin((num(N8_26921) - 1.0), (a2_26953 + 1.0))), Value((num(j_26952) - a2_26953))}; call(G.mix_26, undefined, t53625, uint32_t(3)); });
}
// r 87221
Value f3186(double n3_27041, Value world_27025, Box* e_27031, Box* i_27037) { Globals& G = *now_; 
return ({ const Value t53697[] = {get(world_27025, NM(72), SITE(33858)), add(add(Value(3400.0), e_27031->v), Value((n3_27041 * 9.0))), i_27037->v}; call(G.hash_29, undefined, t53697, uint32_t(3)); });
}
// fuji 88754
Value f3225(Value K_27267) { Globals& G = *now_; 
const Value t54146 = K_27267; needObject(t54146); Value c2_27268 = get(t54146, NM(99), SITE(34138)); Value L2_27269 = get(t54146, NM(190), SITE(34139)); Value css11_27270 = get(t54146, NM(188), SITE(34140)); Value mixc12_27271 = get(t54146, NM(189), SITE(34141)); Value world_27272 = get(t54146, NM(90), SITE(34142)); Value here3_27273 = get(t54146, NM(91), SITE(34143)); Value here__27274 = ({ const Value t54147 = world_27272; ({ const Value t54148[] = {get(K_27267, NM(81), SITE(34144))}; invoke(t54147, NM(64), SITE(34145), t54148, uint32_t(1)); }); }); Value far6_27275 = get(get(here__27274, NM(65), SITE(34146)), NM(1595), SITE(34147)); double on13_27276 = std::fabs(((2.0 * num(({ const Value t54149 = world_27272; ({ const Value t54150[] = {get(K_27267, NM(81), SITE(34148)), Value(function(w3226, "", 1, {}, 2))}; invoke(t54149, NM(266), SITE(34149), t54150, uint32_t(2)); }); }))) - 1.0));
Value X_27277 = null;
if ((on13_27276 < 0.02)) {
return undefined;
}
if (truthy(far6_27275)) {
{
Value a2_27297 = get(here__27274, NM(324), SITE(34150)); Value b_27298 = get(here__27274, NM(82), SITE(34151));
{ Value q2_27299 = undefined;
for (; truthy(({ const Value t54155 = get(get((q2_27299 = ({ const Value t54152 = world_27272; ({ const Value t54153[] = {Value((num(a2_27297) - 1.0))}; invoke(t54152, NM(64), SITE(34152), t54153, uint32_t(1)); }); })), NM(65), SITE(34153)), NM(1595), SITE(34154)); !truthy(t54155) ? t54155 : Value((({ Value t54154 = get(here__27274, NM(324), SITE(34155)); (num(t54154) - num(a2_27297)); }) < 60000.0)); })); ) {
(void)(a2_27297 = get(q2_27299, NM(324), SITE(34156)));
} }
{ Value q2_27300 = undefined;
for (; truthy(({ const Value t54160 = get(get((q2_27300 = ({ const Value t54157 = world_27272; ({ const Value t54158[] = {add(b_27298, Value(1.0))}; invoke(t54157, NM(64), SITE(34157), t54158, uint32_t(1)); }); })), NM(65), SITE(34158)), NM(1595), SITE(34159)); !truthy(t54160) ? t54160 : Value((({ Value t54159 = b_27298; (num(t54159) - num(get(here__27274, NM(82), SITE(34160)))); }) < 60000.0)); })); ) {
(void)(b_27298 = get(q2_27300, NM(82), SITE(34161)));
} }
(void)(X_27277 = Value((num(({ Value t54161 = a2_27297; add(t54161, b_27298); })) / 2.0)));
}
} else {
(void)(X_27277 = ({ const Value t54162[] = {world_27272, get(K_27267, NM(81), SITE(34162))}; call(G.placeOf_2684, undefined, t54162, uint32_t(2)); }));
}
if (looseEqual(X_27277, null)) {
return undefined;
}
double D9_27278 = (truthy(far6_27275) ? 98000.0 : 14500.0); Value x_27279 = ({ const Value t54163 = K_27267; ({ const Value t54164[] = {X_27277, Value(D9_27278)}; invoke(t54163, NM(260), SITE(34163), t54164, uint32_t(2)); }); }); double u_27280 = ((num(get(K_27267, NM(154), SITE(34164))) / D9_27278) * 1000.0);
if ((less(x_27279, Value((num(get(get(K_27267, NM(204), SITE(34165)), NM(0), SITE(34166))) - (26.0 * u_27280))), 0) || less(x_27279, add(get(K_27267, NM(264), SITE(34167)), Value((26.0 * u_27280))), 1))) {
return undefined;
}
double clear_27281 = ({ double t54170 = ({ double t54167 = (1.0 - num(({ const Value t54165[] = {get(here3_27273, NM(159), SITE(34168)), Value(0.62), Value(0.93)}; call(G.ease_28, undefined, t54165, uint32_t(3)); }))); (t54167 * (1.0 - num(({ const Value t54166[] = {get(here3_27273, NM(69), SITE(34169)), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t54166, uint32_t(3)); })))); }); (t54170 * (1.0 - num(({ const Value t54168[] = {({ const Value t54169 = get(here3_27273, NM(1154), SITE(34170)); truthy(t54169) ? t54169 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t54168, uint32_t(3)); })))); });
if ((clear_27281 < 0.02)) {
return undefined;
}
Value d_27282 = ({ const Value t54171[] = {K_27267}; call(G.dayOf2_2627, undefined, t54171, uint32_t(1)); }); Value base9_27283 = ({ const Value t54172 = K_27267; ({ const Value t54173[] = {Value((truthy(far6_27275) ? 100.0 : 380.0)), Value(D9_27278)}; invoke(t54172, NM(261), SITE(34171), t54173, uint32_t(2)); }); }); double sun_27285 = ((std::sin(({ Value t54176 = get(get(get(K_27267, NM(287), SITE(34172)), NM(222), SITE(34173)), NM(293), SITE(34174)); (num(t54176) - (num(({ const Value t54174 = world_27272; ({ const Value t54175[] = {get(K_27267, NM(81), SITE(34175))}; invoke(t54174, NM(384), SITE(34176), t54175, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_27286 = ({ const Value t54177[] = {d_27282, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_2631, undefined, t54177, uint32_t(5)); }); double al_27287 = ((clear_27281 * on13_27276) * (truthy(far6_27275) ? 0.75 : 1.0));
Value air_27288 = (truthy(far6_27275) ? Value(0.74) : ({ const Value t54178[] = {Value(0.56), Value(0.42), ({ const Value t54179[] = {get(get(get(K_27267, NM(287), SITE(34177)), NM(222), SITE(34178)), NM(290), SITE(34179)), Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t54179, uint32_t(3)); })}; call(G.mix_26, undefined, t54178, uint32_t(3)); })); Value rock2_27289 = ({ const Value t54180[] = {({ const Value t54181[] = {({ const Value t54182 = L2_27269; ({ const Value t54183[] = {({ const Value t54184[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_27286}; call(G.rgb4_2634, undefined, t54184, uint32_t(3)); })}; invoke(t54182, NM(180), SITE(34180), t54183, uint32_t(1)); }); }), get(L2_27269, NM(238), SITE(34181)), air_27288}; call(mixc12_27271, undefined, t54181, uint32_t(3)); }), get(L2_27269, NM(62), SITE(34182)), Value((0.25 * (1.0 - num(get(L2_27269, NM(223), SITE(34183))))))}; call(mixc12_27271, undefined, t54180, uint32_t(3)); }); Value snow2_27290 = ({ const Value t54185[] = {({ const Value t54186[] = {({ const Value t54187 = L2_27269; ({ const Value t54188[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t54187, NM(180), SITE(34184), t54188, uint32_t(1)); }); }), get(L2_27269, NM(238), SITE(34185)), Value((num(air_27288) * 0.42))}; call(mixc12_27271, undefined, t54186, uint32_t(3)); }), get(L2_27269, NM(62), SITE(34186)), Value((0.5 * (1.0 - num(get(L2_27269, NM(223), SITE(34187))))))}; call(mixc12_27271, undefined, t54185, uint32_t(3)); });
Value flat9_27292 = ({ const Value t54189 = K_27267; ({ const Value t54190[] = {Value(0.0), Value(D9_27278)}; invoke(t54189, NM(261), SITE(34188), t54190, uint32_t(2)); }); });
if (!truthy(get(K_27267, NM(1439), SITE(34189)))) {
return f3229(c2_27268, al_27287, x_27279, u_27280, base9_27283, css11_27270, rock2_27289, mixc12_27271, L2_27269, d_27282, snow2_27290, far6_27275, sun_27285);
}
double w_27294 = ({ Value t54191 = get(K_27267, NM(264), SITE(34190)); (num(t54191) - num(get(get(K_27267, NM(204), SITE(34191)), NM(0), SITE(34192)))); });
(void)({ const Value t54192 = c2_27268; invoke(t54192, NM(54), SITE(34193), nullptr, uint32_t(0)); });
(void)({ const Value t54193 = c2_27268; invoke(t54193, NM(132), SITE(34194), nullptr, uint32_t(0)); });
(void)({ const Value t54194 = c2_27268; ({ const Value t54195[] = {get(get(K_27267, NM(204), SITE(34195)), NM(0), SITE(34196)), get(get(K_27267, NM(204), SITE(34197)), NM(33), SITE(34198)), Value(w_27294), Value((({ Value t54196 = get(K_27267, NM(574), SITE(34199)); (num(t54196) - num(get(get(K_27267, NM(204), SITE(34200)), NM(33), SITE(34201)))); }) + 0.5))}; invoke(t54194, NM(227), SITE(34202), t54195, uint32_t(4)); }); });
(void)({ const Value t54197 = c2_27268; invoke(t54197, NM(254), SITE(34203), nullptr, uint32_t(0)); });
(void)f3229(c2_27268, al_27287, x_27279, u_27280, base9_27283, css11_27270, rock2_27289, mixc12_27271, L2_27269, d_27282, snow2_27290, far6_27275, sun_27285);
(void)({ const Value t54198 = c2_27268; invoke(t54198, NM(61), SITE(34204), nullptr, uint32_t(0)); });
double calm2_27295 = (0.5 * (1.0 - (1.15 * num(({ const Value t54199[] = {K_27267}; call(G.roughOf_323, undefined, t54199, uint32_t(1)); })))));
if (truthy(({ const bool t54203 = ((calm2_27295 > 0.04) && !truthy(far6_27275)); !t54203 ? Value(t54203) : ({ const Value t54202 = get(({ Value t54200 = get(K_27267, NM(344), SITE(34205)); element(t54200, get(K_27267, NM(345), SITE(34206))); }), NM(394), SITE(34207)); truthy(t54202) ? t54202 : get(({ Value t54201 = get(K_27267, NM(344), SITE(34208)); element(t54201, get(K_27267, NM(347), SITE(34209))); }), NM(394), SITE(34210)); }); }))) {
{
(void)({ const Value t54204 = c2_27268; invoke(t54204, NM(54), SITE(34211), nullptr, uint32_t(0)); });
(void)({ const Value t54205 = c2_27268; invoke(t54205, NM(132), SITE(34212), nullptr, uint32_t(0)); });
(void)({ const Value t54206 = c2_27268; ({ const Value t54207[] = {get(get(K_27267, NM(204), SITE(34213)), NM(0), SITE(34214)), get(K_27267, NM(574), SITE(34215)), Value(w_27294), Value(({ Value t54208 = get(K_27267, NM(258), SITE(34216)); (num(t54208) - num(get(K_27267, NM(574), SITE(34217)))); }))}; invoke(t54206, NM(227), SITE(34218), t54207, uint32_t(4)); }); });
(void)({ const Value t54209 = c2_27268; invoke(t54209, NM(254), SITE(34219), nullptr, uint32_t(0)); });
(void)({ const Value t54210 = c2_27268; ({ const Value t54211[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat9_27292)))}; invoke(t54210, NM(1462), SITE(34220), t54211, uint32_t(6)); }); });
(void)({ const Value t54212 = c2_27268; const Value t54214 = get(t54212, NM(151), SITE(34221)); const double t54215 = (num(t54214) * calm2_27295); set(t54212, NM(151), Value(t54215), SITE(34222)); t54215; });
(void)f3229(c2_27268, al_27287, x_27279, u_27280, base9_27283, css11_27270, rock2_27289, mixc12_27271, L2_27269, d_27282, snow2_27290, far6_27275, sun_27285);
(void)({ const Value t54216 = c2_27268; invoke(t54216, NM(61), SITE(34223), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 88952
Value w3245(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_27424 = c.fn->held_()[0]; const Value o_27440 = c.fn->held_()[1]; const Value Y_27404 = c.fn->held_()[2]; const Value H22_27417 = c.fn->held_()[3]; const Value c2_27405 = c.fn->held_()[4]; const Value x02_27401 = c.fn->held_()[5]; const Value SP_27403 = c.fn->held_()[6]; const Value sd_27414 = c.fn->held_()[7]; const Value n3_27397 = c.fn->held_()[8]; const Value i0_27399 = c.fn->held_()[9]; const Value dx_27402 = c.fn->held_()[10]; const Value z_27398 = c.fn->held_()[11];  Value l_27443 = c[0]; 
{ double r_27444 = 1.0;
for (; less(Value(r_27444), G14_27424, 0); (r_27444 = (r_27444 + 1.0))) {
{
bool pen__27445 = false;
for (Walk t54534(l_27443); t54534.next();) { Value i_27446 = t54534.now();
{
double v_27447 = (num(({ Value t54535 = add(Value(r_27444), o_27440); add(t54535, Value(f3244(i_27446, sd_27414, n3_27397, i0_27399, dx_27402, z_27398))); })) / num(G14_27424)); Value y_27448 = ({ const Value t54536[] = {element(Y_27404, i_27446), element(H22_27417, i_27446), Value((((v_27447 * v_27447) * 0.45) + (v_27447 * 0.55)))}; call(G.mix_26, undefined, t54536, uint32_t(3)); }); double g_27449 = (({ Value t54537 = element(H22_27417, i_27446); (num(t54537) - num(element(Y_27404, i_27446))); }) / num(G14_27424));
if ((((v_27447 < 0.0) || (v_27447 > 1.0)) || (g_27449 < 1.3))) {
{
(void)(pen__27445 = false);
continue;
}
}
(void)({ const Value t54538 = c2_27405; const Value t54539 = element(t54538, (pen__27445 ? TX(87) : TX(88))); ({ const Value t54540[] = {add(x02_27401, Value((num(i_27446) * num(SP_27403)))), y_27448}; call(t54539, t54538, t54540, uint32_t(2)); }); });
(void)(pen__27445 = true);
}
}
}
} }
return undefined;
}
// shopfront2 89536
Value f3290(Value K_27864, Value P14_27865, Value a2_27866, double w_27867, double h4_27868, Value s2_27869, Value X_27870, Value o_27871) { Globals& G = *now_; if (missing(o_27871)) o_27871 = Value(object()); 
const Value t55362 = K_27864; needObject(t55362); Value L2_27872 = get(t55362, NM(190), SITE(34931)); Value k_27873 = ({ const Value t55364 = get(o_27871, NM(107), SITE(34932)); !t55364.none() ? t55364 : ({ const Value t55363[] = {s2_27869, Value(1.0)}; call(G.hash_29, undefined, t55363, uint32_t(2)); }); }); Value f3_27874 = ({ const Value t55365[] = {K_27864}; call(G.near6_1913, undefined, t55365, uint32_t(1)); }); bool big3_27875 = less(get(P14_27865, NM(191), SITE(34933)), Value(5.0), 1); Value t_27876 = ({ const Value t55366[] = {K_27864}; call(G.hourOf_2628, undefined, t55366, uint32_t(1)); }); bool open10_27877 = ((less(t_27876, Value((7.0 + (3.0 * num(({ const Value t55367[] = {s2_27869, Value(2.0)}; call(G.hash_29, undefined, t55367, uint32_t(2)); }))))), 1) && less(t_27876, Value((22.5 + (2.0 * num(({ const Value t55368[] = {s2_27869, Value(3.0)}; call(G.hash_29, undefined, t55368, uint32_t(2)); }))))), 0)) || less(t_27876, Value((1.4 * num(({ const Value t55369[] = {s2_27869, Value(4.0)}; call(G.hash_29, undefined, t55369, uint32_t(2)); })))), 0)); Value warm14_27878 = ({ const Value t55370 = K_27864; ({ const Value t55371[] = {({ const Value t55372 = K_27864; ({ const Value t55373[] = {({ const Value t55374 = L2_27872; ({ const Value t55375[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t55374, NM(229), SITE(34934), t55375, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open10_27877 ? ((0.86 * num(({ const Value t55376[] = {K_27864}; call(G.eve3_2639, undefined, t55376, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t55372, NM(189), SITE(34935), t55373, uint32_t(3)); }); })}; invoke(t55370, NM(188), SITE(34936), t55371, uint32_t(1)); }); }); Value cool_27879 = ({ const Value t55377 = K_27864; ({ const Value t55378[] = {({ const Value t55379 = K_27864; ({ const Value t55380[] = {({ const Value t55381 = L2_27872; ({ const Value t55382[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t55381, NM(229), SITE(34937), t55382, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open10_27877 ? ((0.9 * num(({ const Value t55383[] = {K_27864}; call(G.eve3_2639, undefined, t55383, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t55379, NM(189), SITE(34938), t55380, uint32_t(3)); }); })}; invoke(t55377, NM(188), SITE(34939), t55378, uint32_t(1)); }); }); Value q2_27880 = ({ Value t55385 = G.BAND_2626; element(t55385, double(i32((num(({ const Value t55384[] = {s2_27869, Value(5.0)}; call(G.hash_29, undefined, t55384, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open10_27877 && less(({ const Value t55386[] = {K_27864}; call(G.eve3_2639, undefined, t55386, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t55387[] = {K_27864, add(add(X_27870, a2_27866), Value((w_27867 / 2.0))), ({ Value t55388 = G.SHOPLIGHT_2714; element(t55388, (less(k_27873, Value(0.26), 0) ? 0.0 : (less(k_27873, Value(0.46), 0) ? 1.0 : (less(k_27873, Value(0.6), 0) ? 2.0 : (less(k_27873, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine2_2728, undefined, t55387, uint32_t(4)); });
}
if (!open10_27877) {
{
(void)({ const Value t55389 = P14_27865; ({ const Value t55390[] = {a2_27866, Value(0.0), Value(w_27867), Value((h4_27868 - 0.7)), ({ const Value t55391[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_27874, undefined, t55391, uint32_t(1)); })}; invoke(t55389, NM(204), SITE(34940), t55390, uint32_t(5)); }); });
if (big3_27875) {
(void)({ const Value t55392 = P14_27865; ({ const Value t55393[] = {({ const Value t55394 = global(NM(126), SITE(34941)); ({ const Value t55395[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w3291, "", 2, {a2_27866, Value(w_27867)}, 2))}; invoke(t55394, NM(127), SITE(34942), t55395, uint32_t(2)); }); }), ({ const Value t55396[] = {K_27864, Value(0.18)}; call(G.shade7_2647, undefined, t55396, uint32_t(2)); }), Value(0.6)}; invoke(t55392, NM(205), SITE(34943), t55393, uint32_t(3)); }); });
}
(void)({ const Value t55397[] = {K_27864, P14_27865, a2_27866, Value((h4_27868 - 0.75)), Value(w_27867), Value(0.75), ({ const Value t55398[] = {get(G.WORD_2636, NM(826), SITE(34944)), s2_27869}; call(G.turnOf_2691, undefined, t55398, uint32_t(2)); }), q2_27880, made(SHAPE(509), {Value(0.1)})}; call(G.plate2_2645, undefined, t55397, uint32_t(9)); });
return undefined;
}
}
if (less(k_27873, Value(0.3), 0)) {
{
(void)({ const Value t55399 = P14_27865; ({ const Value t55400[] = {a2_27866, Value(0.0), Value(w_27867), Value(h4_27868), ({ const Value t55401[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_27874, undefined, t55401, uint32_t(1)); })}; invoke(t55399, NM(204), SITE(34945), t55400, uint32_t(5)); }); });
(void)({ const Value t55402 = P14_27865; ({ const Value t55403[] = {add(a2_27866, Value(0.3)), Value(0.9), Value((w_27867 * 0.5)), Value(1.35), warm14_27878}; invoke(t55402, NM(204), SITE(34946), t55403, uint32_t(5)); }); });
(void)({ const Value t55404 = P14_27865; ({ const Value t55405[] = {add(a2_27866, Value((w_27867 * 0.6))), Value(0.0), Value((w_27867 * 0.32)), Value(2.15), warm14_27878}; invoke(t55404, NM(204), SITE(34947), t55405, uint32_t(5)); }); });
if (big3_27875) {
(void)({ const Value t55406 = P14_27865; ({ const Value t55407[] = {({ Arr* t55408 = array(1); spread(t55408, ({ const Value t55409 = global(NM(126), SITE(34948)); ({ const Value t55410[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w3292, "", 2, {a2_27866, Value(w_27867)}, 2))}; invoke(t55409, NM(127), SITE(34949), t55410, uint32_t(2)); }); })); Value{t55408}; }), ({ const Value t55411[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_27874, undefined, t55411, uint32_t(1)); }), Value(0.8)}; invoke(t55406, NM(205), SITE(34950), t55407, uint32_t(3)); }); });
}
(void)({ const Value t55412[] = {K_27864, P14_27865, add(a2_27866, Value((w_27867 * 0.55))), Value(2.35), Value((w_27867 * 0.42)), Value(0.78), ({ Value t55413 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t55413, (truthy(double(i32(num(s2_27869)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t55414[] = {listed({TX(2074), TX(2075), TX(2076), TX(2077), TX(2078), TX(2077)}), s2_27869}; call(G.turnOf_2691, undefined, t55414, uint32_t(2)); })}; call(G.noren_2653, undefined, t55412, uint32_t(8)); });
(void)({ const Value t55415[] = {K_27864, P14_27865, Value(function(w3293, "", 2, {a2_27866, Value(h4_27868), Value(w_27867), s2_27869}, 2))}; call(G.alive_1366, undefined, t55415, uint32_t(3)); });
(void)({ const Value t55416[] = {K_27864, P14_27865, Value(function(w3294, "", 2, {a2_27866, Value(w_27867), s2_27869}, 2))}; call(G.alive_1366, undefined, t55416, uint32_t(3)); });
if (less(({ const Value t55417[] = {s2_27869, Value(10.0)}; call(G.hash_29, undefined, t55417, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t55418 = P14_27865; ({ const Value t55419[] = {add(a2_27866, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t55420[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_27874, undefined, t55420, uint32_t(1)); })}; invoke(t55418, NM(204), SITE(34951), t55419, uint32_t(5)); }); });
}
}
} else {
if (less(k_27873, Value(0.46), 0)) {
{
(void)({ const Value t55421 = P14_27865; ({ const Value t55422[] = {a2_27866, Value(0.0), Value(w_27867), Value(h4_27868), cool_27879}; invoke(t55421, NM(204), SITE(34952), t55422, uint32_t(5)); }); });
{ double e_27889 = 0.0;
for (; (e_27889 < (w_27867 / 0.62)); (e_27889 = (e_27889 + 1.0))) {
{ double j_27890 = 0.0;
for (; (j_27890 < 3.0); (j_27890 = (j_27890 + 1.0))) {
(void)({ const Value t55425 = P14_27865; ({ const Value t55426[] = {({ Value t55427 = add(a2_27866, Value(0.1)); add(t55427, Value((e_27889 * 0.62))); }), Value((0.1 + (j_27890 * 0.58))), Value(0.5), Value(0.46), ({ const Value t55428[] = {({ Value t55430 = G.BAND_2626; element(t55430, double(i32((num(({ const Value t55429[] = {s2_27869, Value(e_27889), Value((j_27890 + 20.0))}; call(G.hash_29, undefined, t55429, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_27874, undefined, t55428, uint32_t(1)); }), Value(false)}; invoke(t55425, NM(204), SITE(34953), t55426, uint32_t(6)); }); });
} }
} }
(void)({ const Value t55431[] = {K_27864, P14_27865, a2_27866, Value((h4_27868 - 0.95)), Value(w_27867), Value(0.95), ({ const Value t55432[] = {listed({TX(2079), TX(2080), TX(2081), TX(2082), TX(2073), TX(2083)}), s2_27869}; call(G.turnOf_2691, undefined, t55432, uint32_t(2)); }), (less(({ const Value t55433[] = {s2_27869, Value(8.0)}; call(G.hash_29, undefined, t55433, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_27880), made(SHAPE(510), {Value(1.0), (less(({ const Value t55434[] = {s2_27869, Value(8.0)}; call(G.hash_29, undefined, t55434, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate2_2645, undefined, t55431, uint32_t(9)); });
}
} else {
if (less(k_27873, Value(0.53), 0)) {
{
(void)({ const Value t55435 = P14_27865; ({ const Value t55436[] = {a2_27866, Value(0.0), Value(w_27867), Value(h4_27868), ({ const Value t55437 = K_27864; ({ const Value t55438[] = {({ const Value t55439 = K_27864; ({ const Value t55440[] = {({ const Value t55441 = L2_27872; ({ const Value t55442[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t55441, NM(229), SITE(34954), t55442, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t55443[] = {K_27864}; call(G.eve3_2639, undefined, t55443, uint32_t(1)); }))))}; invoke(t55439, NM(189), SITE(34955), t55440, uint32_t(3)); }); })}; invoke(t55437, NM(188), SITE(34956), t55438, uint32_t(1)); }); })}; invoke(t55435, NM(204), SITE(34957), t55436, uint32_t(5)); }); });
{ double e_27891 = 0.0;
for (; (e_27891 < 4.0); (e_27891 = (e_27891 + 1.0))) {
{
(void)({ const Value t55445 = P14_27865; ({ const Value t55446[] = {({ Value t55447 = add(a2_27866, Value(0.3)); add(t55447, Value(((e_27891 * (w_27867 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_27867 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t55448 = K_27864; ({ const Value t55449[] = {({ const Value t55450 = K_27864; ({ const Value t55451[] = {({ const Value t55452 = L2_27872; ({ const Value t55453[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t55452, NM(229), SITE(34958), t55453, uint32_t(1)); }); }), ({ const Value t55454[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t55455[] = {s2_27869, Value(e_27891), Value(3.0)}; call(G.hash_29, undefined, t55455, uint32_t(3)); })}; call(G.pickOf2_2694, undefined, t55454, uint32_t(2)); }), Value(((0.85 * num(({ const Value t55456[] = {K_27864}; call(G.eve3_2639, undefined, t55456, uint32_t(1)); }))) + 0.1))}; invoke(t55450, NM(189), SITE(34959), t55451, uint32_t(3)); }); })}; invoke(t55448, NM(188), SITE(34960), t55449, uint32_t(1)); }); })}; invoke(t55445, NM(204), SITE(34961), t55446, uint32_t(5)); }); });
}
} }
(void)({ const Value t55457[] = {K_27864, P14_27865, a2_27866, Value((h4_27868 - 1.0)), Value(w_27867), Value(1.0), ({ const Value t55458[] = {listed({TX(2084), TX(2085), TX(2086), TX(2087)}), ({ const Value t55459[] = {s2_27869, Value(7.0)}; call(G.hash_29, undefined, t55459, uint32_t(2)); })}; call(G.pickOf2_2694, undefined, t55458, uint32_t(2)); }), ({ const Value t55460[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t55461[] = {s2_27869, Value(8.0)}; call(G.hash_29, undefined, t55461, uint32_t(2)); })}; call(G.pickOf2_2694, undefined, t55460, uint32_t(2)); }), made(SHAPE(510), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate2_2645, undefined, t55457, uint32_t(9)); });
(void)({ const Value t55462[] = {K_27864, P14_27865, ({ const Value t55465 = ({ const Value t55463 = global(NM(126), SITE(34962)); ({ const Value t55464[] = {made(SHAPE(9), {Value(Jmax(3.0, double(i32((w_27867 * 1.4)) | i32(0.0))))}), Value(function(w3295, "", 3, {a2_27866, Value(h4_27868)}, 2))}; invoke(t55463, NM(127), SITE(34963), t55464, uint32_t(2)); }); }); ({ const Value t55466[] = {Value(function(w3296, "", 2, {K_27864}, 2))}; invoke(t55465, NM(4), SITE(34964), t55466, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_1966, undefined, t55462, uint32_t(6)); });
}
} else {
if (less(k_27873, Value(0.8), 0)) {
{
(void)({ const Value t55467 = P14_27865; ({ const Value t55468[] = {a2_27866, Value(0.0), Value(w_27867), Value(h4_27868), ({ const Value t55469[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_27874, undefined, t55469, uint32_t(1)); })}; invoke(t55467, NM(204), SITE(34965), t55468, uint32_t(5)); }); });
(void)({ const Value t55470 = P14_27865; ({ const Value t55471[] = {add(a2_27866, Value(0.3)), Value(0.25), Value((w_27867 - 0.6)), Value((h4_27868 - 1.3)), warm14_27878}; invoke(t55470, NM(204), SITE(34966), t55471, uint32_t(5)); }); });
if (big3_27875) {
{
(void)({ const Value t55472 = P14_27865; ({ const Value t55473[] = {listed({listed({listed({add(a2_27866, Value((w_27867 * 0.5))), Value(0.25)}), listed({add(a2_27866, Value((w_27867 * 0.5))), Value((h4_27868 - 1.05))})})}), ({ const Value t55474[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_27874, undefined, t55474, uint32_t(1)); }), Value(1.0)}; invoke(t55472, NM(205), SITE(34967), t55473, uint32_t(3)); }); });
Value what_27897 = ({ const Value t55475[] = {listed({TX(2088), TX(2089), TX(2090), TX(2091), TX(2092), TX(2093)}), s2_27869}; call(G.turnOf_2691, undefined, t55475, uint32_t(2)); }); Value wood4_27898 = ({ const Value t55476[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_27874, undefined, t55476, uint32_t(1)); });
if (equal(what_27897, TX(2089))) {
{ double e_27899 = 0.0;
for (; (e_27899 < 3.0); (e_27899 = (e_27899 + 1.0))) {
{
Value x_27900 = add(a2_27866, Value((w_27867 * (0.2 + (0.24 * e_27899)))));
(void)({ const Value t55478 = P14_27865; ({ const Value t55479[] = {x_27900, Value(1.62), Value(0.13), ({ const Value t55480[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_27874, undefined, t55480, uint32_t(1)); }), Value(false)}; invoke(t55478, NM(207), SITE(34968), t55479, uint32_t(5)); }); });
(void)({ const Value t55481 = P14_27865; ({ const Value t55482[] = {listed({listed({Value((num(x_27900) - 0.24)), Value(1.44)}), listed({add(x_27900, Value(0.24)), Value(1.44)}), listed({add(x_27900, Value(0.17)), Value(0.6)}), listed({Value((num(x_27900) - 0.17)), Value(0.6)})}), ({ const Value t55483[] = {({ Value t55485 = G.BAND_2626; element(t55485, double(i32((num(({ const Value t55484[] = {s2_27869, Value(e_27899), Value(9.0)}; call(G.hash_29, undefined, t55484, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_27874, undefined, t55483, uint32_t(1)); }), Value(false)}; invoke(t55481, NM(203), SITE(34969), t55482, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_27897, TX(2090)) || equal(what_27897, TX(2092)))) {
{ double e_27901 = 0.0;
for (; (e_27901 < 3.0); (e_27901 = (e_27901 + 1.0))) {
{
Value x_27902 = add(a2_27866, Value((w_27867 * (0.2 + (0.27 * e_27901)))));
(void)({ const Value t55487 = P14_27865; ({ const Value t55488[] = {Value((num(x_27902) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_27898, Value(false)}; invoke(t55487, NM(204), SITE(34970), t55488, uint32_t(6)); }); });
(void)({ const Value t55489 = P14_27865; ({ const Value t55490[] = {Value((num(x_27902) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_27898, Value(false)}; invoke(t55489, NM(204), SITE(34971), t55490, uint32_t(6)); }); });
for (Walk t55491(listed({Value((-1.0)), Value(1.0)})); t55491.next();) { Value d_27903 = t55491.now();
if (less(({ const Value t55492[] = {s2_27869, Value(e_27901), add(Value(20.0), d_27903)}; call(G.hash_29, undefined, t55492, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t55493 = P14_27865; ({ const Value t55494[] = {add(x_27902, Value((num(d_27903) * 0.66))), Value(1.5), Value(0.12), ({ const Value t55495[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_27874, undefined, t55495, uint32_t(1)); }), Value(false)}; invoke(t55493, NM(207), SITE(34972), t55494, uint32_t(5)); }); });
(void)({ const Value t55496 = P14_27865; ({ const Value t55497[] = {listed({listed({add(x_27902, Value((num(d_27903) * 0.5))), Value(1.36)}), listed({add(x_27902, Value((num(d_27903) * 0.84))), Value(1.36)}), listed({add(x_27902, Value((num(d_27903) * 0.88))), Value(0.7)}), listed({add(x_27902, Value((num(d_27903) * 0.46))), Value(0.7)})}), ({ const Value t55498[] = {({ const Value t55501 = ({ Value t55500 = G.BAND_2626; element(t55500, double(i32((num(({ const Value t55499[] = {s2_27869, Value(e_27901), add(Value(30.0), d_27903)}; call(G.hash_29, undefined, t55499, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t55502[] = {Value(function(w3297, "", 1, {}, 2))}; invoke(t55501, NM(41), SITE(34973), t55502, uint32_t(1)); }); })}; call(f3_27874, undefined, t55498, uint32_t(1)); }), Value(false)}; invoke(t55496, NM(203), SITE(34974), t55497, uint32_t(3)); }); });
}
}
}
(void)({ const Value t55503 = P14_27865; ({ const Value t55504[] = {Value((num(x_27902) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t55505[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_27874, undefined, t55505, uint32_t(1)); }), Value(false)}; invoke(t55503, NM(204), SITE(34975), t55504, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_27897, TX(2093))) {
{ double j_27905 = 0.0;
for (; (j_27905 < 3.0); (j_27905 = (j_27905 + 1.0))) {
{
(void)({ const Value t55507 = P14_27865; ({ const Value t55508[] = {add(a2_27866, Value(0.5)), Value((0.5 + (j_27905 * 0.55))), Value((w_27867 - 1.0)), Value(0.06), wood4_27898, Value(false)}; invoke(t55507, NM(204), SITE(34976), t55508, uint32_t(6)); }); });
{ double e_27906 = 0.0;
for (; (e_27906 < ((w_27867 - 1.2) / 0.3)); (e_27906 = (e_27906 + 1.0))) {
(void)({ const Value t55510 = P14_27865; ({ const Value t55511[] = {({ Value t55512 = add(a2_27866, Value(0.6)); add(t55512, Value((e_27906 * 0.3))); }), Value((0.56 + (j_27905 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t55513[] = {s2_27869, Value(e_27906), Value(j_27905)}; call(G.hash_29, undefined, t55513, uint32_t(3)); }))))), ({ const Value t55514[] = {({ Value t55516 = G.BAND_2626; element(t55516, double(i32((num(({ const Value t55515[] = {s2_27869, Value(e_27906), Value((j_27905 + 40.0))}; call(G.hash_29, undefined, t55515, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_27874, undefined, t55514, uint32_t(1)); }), Value(false)}; invoke(t55510, NM(204), SITE(34977), t55511, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_27897, TX(2091))) {
{ double e_27907 = 0.0;
for (; (e_27907 < 7.0); (e_27907 = (e_27907 + 1.0))) {
{
Value x_27908 = ({ Value t55518 = add(a2_27866, Value(0.8)); add(t55518, Value(((e_27907 * (w_27867 - 1.6)) / 6.0))); }); Value q3_27909 = ({ Value t55520 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t55520, double(i32((num(({ const Value t55519[] = {s2_27869, Value(e_27907), Value(44.0)}; call(G.hash_29, undefined, t55519, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t55521 = P14_27865; ({ const Value t55522[] = {Value((num(x_27908) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t55523[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_27874, undefined, t55523, uint32_t(1)); }), Value(false)}; invoke(t55521, NM(204), SITE(34978), t55522, uint32_t(6)); }); });
(void)({ const Value t55524 = P14_27865; ({ const Value t55525[] = {listed({listed({Value((num(x_27908) - 0.15)), Value(0.7)}), listed({add(x_27908, Value(0.15)), Value(0.7)}), listed({add(x_27908, Value(0.28)), Value(1.15)}), listed({Value((num(x_27908) - 0.28)), Value(1.15)})}), ({ const Value t55526[] = {listed({Value(84.0), Value(122.0), Value(66.0)})}; call(f3_27874, undefined, t55526, uint32_t(1)); }), Value(false)}; invoke(t55524, NM(203), SITE(34979), t55525, uint32_t(3)); }); });
for (Walk t55527(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t55527.next();) { Value d_27910 = t55527.now();
(void)({ const Value t55528 = P14_27865; ({ const Value t55529[] = {add(x_27908, d_27910), Value((1.2 + (0.08 * num(({ const Value t55530[] = {s2_27869, Value(e_27907), Value(((num(d_27910) * 9.0) + 5.0))}; call(G.hash_29, undefined, t55530, uint32_t(3)); }))))), Value(0.1), ({ const Value t55531[] = {q3_27909}; call(f3_27874, undefined, t55531, uint32_t(1)); }), Value(false)}; invoke(t55528, NM(207), SITE(34980), t55529, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_27911 = 0.0;
for (; (j_27911 < 2.0); (j_27911 = (j_27911 + 1.0))) {
{
(void)({ const Value t55533 = P14_27865; ({ const Value t55534[] = {add(a2_27866, Value(0.5)), Value((0.8 + (j_27911 * 0.6))), Value((w_27867 - 1.0)), Value(0.05), ({ const Value t55535[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_27874, undefined, t55535, uint32_t(1)); }), Value(false)}; invoke(t55533, NM(204), SITE(34981), t55534, uint32_t(6)); }); });
{ double e_27912 = 0.0;
for (; (e_27912 < ((w_27867 - 1.4) / 0.62)); (e_27912 = (e_27912 + 1.0))) {
{
(void)({ const Value t55537 = P14_27865; ({ const Value t55538[] = {({ Value t55539 = add(a2_27866, Value(0.7)); add(t55539, Value((e_27912 * 0.62))); }), Value((0.9 + (j_27911 * 0.6))), Value(0.15), Value(0.1), ({ const Value t55540[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_27874, undefined, t55540, uint32_t(1)); }), Value(false)}; invoke(t55537, NM(204), SITE(34982), t55538, uint32_t(6)); }); });
(void)({ const Value t55541 = P14_27865; ({ const Value t55542[] = {({ Value t55543 = add(a2_27866, Value(0.9)); add(t55543, Value((e_27912 * 0.62))); }), Value((0.9 + (j_27911 * 0.6))), Value(0.15), Value(0.1), ({ const Value t55544[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_27874, undefined, t55544, uint32_t(1)); }), Value(false)}; invoke(t55541, NM(204), SITE(34983), t55542, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t55545[] = {K_27864, P14_27865, add(a2_27866, Value(0.2)), Value((h4_27868 - 0.92)), Value((w_27867 - 0.4)), Value(0.74), ({ const Value t55546[] = {listed({TX(2088), TX(2089), TX(2090), TX(2091), TX(2092), TX(2093)}), s2_27869}; call(G.turnOf_2691, undefined, t55546, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(511), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate2_2645, undefined, t55545, uint32_t(9)); });
}
} else {
{
(void)({ const Value t55547 = P14_27865; ({ const Value t55548[] = {a2_27866, Value(0.0), Value(w_27867), Value(h4_27868), ({ const Value t55549[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_27874, undefined, t55549, uint32_t(1)); })}; invoke(t55547, NM(204), SITE(34984), t55548, uint32_t(5)); }); });
(void)({ const Value t55550 = P14_27865; ({ const Value t55551[] = {add(a2_27866, Value((w_27867 * 0.56))), Value(0.0), Value((w_27867 * 0.36)), Value(2.4), cool_27879}; invoke(t55550, NM(204), SITE(34985), t55551, uint32_t(5)); }); });
(void)({ const Value t55552 = P14_27865; ({ const Value t55553[] = {add(a2_27866, Value(0.2)), Value(0.7), Value((w_27867 * 0.3)), Value(1.9), ({ const Value t55554[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_27874, undefined, t55554, uint32_t(1)); })}; invoke(t55552, NM(204), SITE(34986), t55553, uint32_t(5)); }); });
if (big3_27875) {
{ double e_27913 = 0.0;
for (; (e_27913 < 5.0); (e_27913 = (e_27913 + 1.0))) {
(void)({ const Value t55556 = P14_27865; ({ const Value t55557[] = {add(a2_27866, Value(0.28)), Value((0.84 + (e_27913 * 0.34))), Value(((w_27867 * 0.3) - 0.16)), Value(0.26), ({ const Value t55558[] = {K_27864, ({ Value t55560 = G.BAND_2626; element(t55560, double(i32((num(({ const Value t55559[] = {s2_27869, Value(e_27913)}; call(G.hash_29, undefined, t55559, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit4_2641, undefined, t55558, uint32_t(3)); }), Value(false)}; invoke(t55556, NM(204), SITE(34987), t55557, uint32_t(6)); }); });
} }
}
(void)f3298(K_27864, P14_27865, add(a2_27866, Value((w_27867 * 0.36))), s2_27869, MISSING);
(void)({ const Value t55561[] = {K_27864, P14_27865, a2_27866, Value((h4_27868 - 0.7)), Value(w_27867), Value(0.7), ({ const Value t55562[] = {get(G.WORD_2636, NM(1605), SITE(34988)), s2_27869}; call(G.turnOf_2691, undefined, t55562, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(511), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate2_2645, undefined, t55561, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// function 90067
Value w3356(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28229 = c.fn->held_()[0];  Value X_28265 = c[0]; 
return ({ const Value t56543[] = {K_28229, X_28265}; call(G.lookAt2_2696, undefined, t56543, uint32_t(2)); });
}
// ledwall 91305
Value f3447(Value K_29048, Value i_29049, Value T4_29050) { Globals& G = *now_; 
Value P14_29051 = ({ const Value t58796[] = {K_29048, T4_29050}; call(G.at6_2743, undefined, t58796, uint32_t(2)); }); Value f3_29052 = ({ const Value t58797[] = {K_29048}; call(G.near6_1913, undefined, t58797, uint32_t(1)); }); Value s2_29053 = get(i_29049, NM(72), SITE(36480));
(void)({ const Value t58798 = P14_29051; ({ const Value t58799[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t58800[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_29052, undefined, t58800, uint32_t(1)); })}; invoke(t58798, NM(204), SITE(36481), t58799, uint32_t(5)); }); });
(void)({ const Value t58801[] = {K_29048, P14_29051, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_29053, made(SHAPE(512), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_2646, undefined, t58801, uint32_t(10)); });
(void)({ const Value t58802[] = {K_29048, P14_29051, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_29053}; call(G.face2_2752, undefined, t58802, uint32_t(8)); });
(void)({ const Value t58803[] = {K_29048, P14_29051, Value((-12.0)), Value(40.6), Value(24.0), Value(4.6), ({ const Value t58804[] = {get(G.WORD_2636, NM(1605), SITE(36482)), ({ const Value t58805 = T4_29050; ({ const Value t58806[] = {Value(1.0)}; invoke(t58805, NM(97), SITE(36483), t58806, uint32_t(1)); }); })}; call(G.pickOf2_2694, undefined, t58804, uint32_t(2)); }), ({ Value t58808 = G.BAND_2626; element(t58808, ({ const Value t58807[] = {s2_29053, Value(8.0)}; call(G.mod2_2693, undefined, t58807, uint32_t(2)); })); }), Value(object())}; call(G.plate2_2645, undefined, t58803, uint32_t(9)); });
return undefined;
}
Value w3447(const Call& c) { (void)c;  return Value(f3447(c[0], c[1], c[2])); }
// bounds 95251
Value f3509(Value c2_29457, double W6_29458, double H5_29459) { 
Value d_29460 = ({ const Value t59677[] = {get(get(({ const Value t59678 = c2_29457; ({ const Value t59679[] = {Value(0.0), Value(0.0), Value(W6_29458), Value(H5_29459)}; invoke(t59678, NM(1009), SITE(36964), t59679, uint32_t(4)); }); }), NM(594), SITE(36965)), NM(1626), SITE(36966))}; construct(global(NM(1627), SITE(36967)), t59677, uint32_t(1)); });
double x02_29461 = W6_29458; double x12_29462 = (-1.0); double y02_29463 = H5_29459; double y12_29464 = (-1.0);
{ double y_29465 = 0.0;
for (; (y_29465 < H5_29459); (y_29465 = (y_29465 + 1.0))) {
{ double x_29466 = 0.0; double i_29467 = (y_29465 * W6_29458);
for (; (x_29466 < W6_29458); (x_29466 = (x_29466 + 1.0)), (i_29467 = (i_29467 + 1.0))) {
if ((double(u32(num(element(d_29460, i_29467))) >> (u32(24.0) & 31)) > 24.0)) {
{
if (({ double t59682 = x_29466; (t59682 < x02_29461); })) {
(void)(x02_29461 = x_29466);
}
if (({ double t59683 = x_29466; (t59683 > x12_29462); })) {
(void)(x12_29462 = x_29466);
}
if (({ double t59684 = y_29465; (t59684 < y02_29463); })) {
(void)(y02_29463 = y_29465);
}
if (({ double t59685 = y_29465; (t59685 > y12_29464); })) {
(void)(y12_29464 = y_29465);
}
}
}
} }
} }
return ((x12_29462 < 0.0) ? null : listed({Value(x02_29461), Value(y02_29463), Value(x12_29462), Value(y12_29464)}));
}
// bb 98199
double f3603(Value y_30153, Box* B8_30124, Box* D9_30125, Value o_30139, Value r4_30133, Value rise_30140, Value rear2_30142) { Globals& G = *now_; 
return ({ Value t61289 = add(add(B8_30124->v, D9_30125->v), o_30139); (num(t61289) - (num(({ const Value t61288[] = {Value(((num(y_30153) - num(get(r4_30133, NM(598), SITE(38231)))) / num(rise_30140)))}; call(G.clamp_25, undefined, t61288, uint32_t(1)); })) * num(rear2_30142))); });
}
Value w3603(const Call& c) { (void)c; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_30139 = c.fn->held_()[2]; const Value r4_30133 = c.fn->held_()[3]; const Value rise_30140 = c.fn->held_()[4]; const Value rear2_30142 = c.fn->held_()[5]; return Value(f3603(c[0], B8_30124, D9_30125, o_30139, r4_30133, rise_30140, rear2_30142)); }
// hull32 98225
Value w3611(const Call& c) { Globals& G = *now_; (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_30112 = c.fn->held_()[2]; Box* col_30123 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_30102 = c.fn->held_()[4]; Box* ex_30119 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_30120 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V3_30094 = c.fn->held_()[7]; Box* at11_30118 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_30185 = 12.0; Value z_30186 = add(B8_30124->v, Value((num(D9_30125->v) / 2.0))); Value xs_30188 = ({ const Value t61292 = global(NM(126), SITE(38240)); ({ const Value t61293[] = {made(SHAPE(9), {Value((N8_30185 + 1.0))}), Value(function(w3613, "", 2, {s2_30112, Value(N8_30185)}, 2))}; invoke(t61292, NM(127), SITE(38241), t61293, uint32_t(2)); }); });
{ double i_30194 = 0.0;
for (; (i_30194 < N8_30185); (i_30194 = (i_30194 + 1.0))) {
{
Value a2_30195 = element(xs_30188, i_30194); Value b_30196 = element(xs_30188, (i_30194 + 1.0)); double ha_30197 = f3612(a2_30195, s2_30112, D9_30125); double hb_30198 = f3612(b_30196, s2_30112, D9_30125); double g_30199 = Jhypot((num(b_30196) - num(a2_30195)), (hb_30198 - ha_30197)); double nx_30200 = ((ha_30197 - hb_30198) / g_30199); double nz_30201 = ((num(b_30196) - num(a2_30195)) / g_30199);
for (Walk t61295(({ const Value t61296[] = {get(s2_30112, NM(571), SITE(38242))}; call(G.pieces2_2997, undefined, t61296, uint32_t(1)); })); t61295.next();) { Value p2_30204 = t61295.now();
{
Value q2_30205 = ({ const Value t61297[] = {p2_30204, listed({a2_30195, Value(0.0)}), listed({a2_30195, Value(1.0)}), Value((-1.0))}; call(G.half_2995, undefined, t61297, uint32_t(4)); });
(void)(q2_30205 = ({ const Value t61299 = q2_30205; !truthy(t61299) ? t61299 : ({ const Value t61298[] = {q2_30205, listed({b_30196, Value(0.0)}), listed({b_30196, Value(1.0)}), Value(1.0)}; call(G.half_2995, undefined, t61298, uint32_t(4)); }); }));
if (!truthy(q2_30205)) {
continue;
}

(void)({ Value t61302 = ({ const Value t61300 = q2_30205; ({ const Value t61301[] = {Value(function(w3615, "", 1, {z_30186, Value(ha_30197), Value(hb_30198), a2_30195, b_30196}, 2))}; invoke(t61300, NM(41), SITE(38243), t61301, uint32_t(1)); }); }); double t61303 = G.SKIN5_3001; f3633(t61302, t61303, col_30123->v, f3630(Value(nx_30200), 0.0, (-nz_30201), ex_30119, eb_30120), U2_30102, undefined, V3_30094, at11_30118); });
(void)({ Value t61306 = ({ const Value t61304 = q2_30205; ({ const Value t61305[] = {Value(function(w3616, "", 1, {z_30186, Value(ha_30197), Value(hb_30198), a2_30195, b_30196}, 2))}; invoke(t61304, NM(41), SITE(38244), t61305, uint32_t(1)); }); }); double t61307 = G.SKIN5_3001; f3633(t61306, t61307, col_30123->v, f3630(Value(nx_30200), 0.0, nz_30201, ex_30119, eb_30120), U2_30102, undefined, V3_30094, at11_30118); });
}
}
Value ya_30202 = element(({ const Value t61309 = ({ const Value t61308[] = {get(s2_30112, NM(571), SITE(38245)), add(a2_30195, Value(0.01))}; call(G.span22_2981, undefined, t61308, uint32_t(2)); }); truthy(t61309) ? t61309 : listed({Value(0.0), get(s2_30112, NM(599), SITE(38246))}); }), 1.0); Value yb_30203 = element(({ const Value t61311 = ({ const Value t61310[] = {get(s2_30112, NM(571), SITE(38247)), Value((num(b_30196) - 0.01))}; call(G.span22_2981, undefined, t61310, uint32_t(2)); }); truthy(t61311) ? t61311 : listed({Value(0.0), get(s2_30112, NM(599), SITE(38248))}); }), 1.0);
(void)({ Value t61313 = listed({listed({a2_30195, ya_30202, Value((num(z_30186) - ha_30197))}), listed({b_30196, yb_30203, Value((num(z_30186) - hb_30198))}), listed({b_30196, yb_30203, add(z_30186, Value(hb_30198))}), listed({a2_30195, ya_30202, add(z_30186, Value(ha_30197))})}); double t61314 = G.PLAIN4_3004; Value t61315 = ({ const Value t61312[] = {col_30123->v, Value(0.8)}; call(G.dark3_3007, undefined, t61312, uint32_t(2)); }); f3633(t61313, t61314, t61315, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_30094, at11_30118); });
}
} }
Value p_30189 = ({ const Value t61316[] = {get(s2_30112, NM(571), SITE(38249))}; call(G.ccw_2993, undefined, t61316, uint32_t(1)); });
{ double i_30210 = 0.0;
for (; ({ double t61318 = i_30210; less(Value(t61318), lengthOf(p_30189, SITE(38250)), 0); }); (i_30210 = (i_30210 + 1.0))) {
{
Value a2_30211 = element(p_30189, i_30210); Value b_30212 = element(p_30189, ({ double t61319 = (i_30210 + 1.0); Jmod(t61319, num(lengthOf(p_30189, SITE(38251)))); })); double g_30213 = ({ double t61322 = ({ Value t61320 = element(b_30212, 0.0); (num(t61320) - num(element(a2_30211, 0.0))); }); Jhypot(t61322, ({ Value t61321 = element(b_30212, 1.0); (num(t61321) - num(element(a2_30211, 1.0))); })); }); double nx_30214 = ({ double t61325 = ({ Value t61323 = element(b_30212, 1.0); (num(t61323) - num(element(a2_30211, 1.0))); }); (t61325 / ({ const double t61324 = g_30213; truthy(t61324) ? t61324 : 1.0; })); });
if (((g_30213 < 0.1) || less(({ const Value t61326[] = {Value(nx_30214)}; call(G.abs10_2978, undefined, t61326, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_30215 = f3612(element(a2_30211, 0.0), s2_30112, D9_30125); double v_30216 = f3612(element(b_30212, 0.0), s2_30112, D9_30125);
(void)({ Value t61329 = listed({listed({element(a2_30211, 0.0), element(a2_30211, 1.0), Value((num(z_30186) - w_30215))}), listed({element(a2_30211, 0.0), element(a2_30211, 1.0), add(z_30186, Value(w_30215))}), listed({element(b_30212, 0.0), element(b_30212, 1.0), add(z_30186, Value(v_30216))}), listed({element(b_30212, 0.0), element(b_30212, 1.0), Value((num(z_30186) - v_30216))})}); double t61330 = G.PLAIN4_3004; Value t61331 = ({ const Value t61327[] = {col_30123->v, Value(0.9)}; call(G.dark3_3007, undefined, t61327, uint32_t(2)); }); f3633(t61329, t61330, t61331, f3630(Value(nx_30214), (({ Value t61328 = element(a2_30211, 0.0); (num(t61328) - num(element(b_30212, 0.0))); }) / g_30213), 0.0, ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
}
} }
return undefined;
}
// dim6 99644
Value f3782(Value c2_31133, double f3_31134) { 
return listed({Value((num(element(c2_31133, 0.0)) * f3_31134)), Value((num(element(c2_31133, 1.0)) * f3_31134)), Value((num(element(c2_31133, 2.0)) * f3_31134))});
}
// front 101767
Value w3819(const Call& c) { (void)c;   const Value front5_31394 = c.fn->held_()[0]; const Value base9_31383 = c.fn->held_()[1]; const double N8_31387 = num(c.fn->held_()[2]);  Value y_31416 = c[0]; 
return f3812(front5_31394, y_31416, base9_31383, N8_31387);
}
// function 101940
Value w3855(const Call& c) { (void)c;   const Value q2_31640 = c.fn->held_()[0];  Value x_31643 = c[0]; 
return Value((Jround((num(x_31643) - num(element(get(q2_31640, NM(0), SITE(39567)), 0.0)))) * 4.0));
}
// X 102372
Value f3942(Value a2_32089, Value b_32090, Value W6_31971, Value E2_31755, Value len_31766) { Globals& G = *now_; 
return f3923(({ Value t64379 = f3920(a2_32089, E2_31755); (num(t64379) * num(({ const Value t64377[] = {get(E2_31755, NM(418), SITE(40138)), ({ const Value t64378[] = {Value((num(b_32090) / num(len_31766)))}; call(G.clamp_25, undefined, t64378, uint32_t(1)); })}; call(G.line4_3155, undefined, t64377, uint32_t(2)); }))); }), a2_32089, b_32090, E2_31755);
}
// function 102444
Value w3961(const Call& c) { (void)c;   const Value base9_31972 = c.fn->held_()[0];  Value __32158 = c[0]; Value i_32159 = c[1]; 
return add(base9_31972, i_32159);
}
// function 131522
Value w4197(const Call& c) { (void)c;   const Value k_33585 = c.fn->held_()[0];  Value a2_33586 = c[0]; Value b_33587 = c[1]; 
return Value(({ const double t67337 = ({ Value t67335 = element(a2_33586, k_33585); (num(t67335) - num(element(b_33587, k_33585))); }); truthy(t67337) ? t67337 : ({ Value t67336 = get(a2_33586, NM(1741), SITE(41613)); (num(t67336) - num(get(b_33587, NM(1741), SITE(41614)))); }); }));
}
// function 131523
Value w4198(const Call& c) { (void)c;     Value g_33588 = c[0]; 
return lengthOf(get(g_33588, NM(1363), SITE(41615)), SITE(41616));
}
// door4 139453
Value f4270(Value s2_33992, Value c2_33993, Box* cap3_33854, Box* stamp3_33836, Box* die2_33842) { Globals& G = *now_; 
if (truthy(({ const Value t68048 = get(c2_33993, NM(1842), SITE(42275)); truthy(t68048) ? t68048 : Value((less(get(c2_33993, NM(78), SITE(42276)), Value((-10.0)), 1) && !truthy(({ const Value t68046 = ({ Arr* t68041 = array(2); spread(t68041, ({ const Value t68042 = global(NM(2), SITE(42277)); ({ const Value t68043[] = {G.KITS_161}; invoke(t68042, NM(1114), SITE(42278), t68043, uint32_t(1)); }); })); spread(t68041, ({ const Value t68044 = global(NM(2), SITE(42279)); ({ const Value t68045[] = {G.DOOMED_162}; invoke(t68044, NM(1114), SITE(42280), t68045, uint32_t(1)); }); })); Value{t68041}; }); ({ const Value t68047[] = {Value(function(w4271, "", 1, {c2_33993}, 2))}; invoke(t68046, NM(8), SITE(42281), t68047, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_33994 = ({ const Value t68049[] = {get(c2_33993, NM(78), SITE(42282))}; call(G.kitOf_163, undefined, t68049, uint32_t(1)); }); Value off3_33995 = (!truthy(f4296(s2_33992, c2_33993, stamp3_33836)) ? TX(2631) : TX(26));
if (truthy(k_33994)) {
return listed({made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(2632), listed({TX(1091), Value(toStr(get(c2_33993, NM(1), SITE(42283))))}), glue({({ const Value t68050[] = {get(element(G.KITS_161, k_33994), NM(1205), SITE(42284))}; call(cap3_33854->v, undefined, t68050, uint32_t(1)); }), TX(2633)}), off3_33995})})})});
}
Value l_33996 = ({ const Value t68053 = ({ const Value t68051 = global(NM(2), SITE(42285)); ({ const Value t68052[] = {G.KITS_161}; invoke(t68051, NM(415), SITE(42286), t68052, uint32_t(1)); }); }); ({ const Value t68054[] = {Value(function(w4272, "", 1, {c2_33993, s2_33992}, 2))}; invoke(t68053, NM(4), SITE(42287), t68054, uint32_t(1)); }); }); Value d_33997 = f4307(s2_33992, c2_33993, die2_33842); Value more7_33998 = ({ const Value t68057 = ({ const Value t68055 = global(NM(2), SITE(42288)); ({ const Value t68056[] = {G.KITS_161}; invoke(t68055, NM(415), SITE(42289), t68056, uint32_t(1)); }); }); ({ const Value t68058[] = {Value(function(w4273, "", 1, {c2_33993, s2_33992}, 2))}; invoke(t68057, NM(8), SITE(42290), t68058, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_33996, SITE(42291))) && !truthy(d_33997)) && !truthy(more7_33998))) {
return Value(array());
}
return listed({made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(2632), listed({TX(1091), Value(toStr(get(c2_33993, NM(1), SITE(42292))))}), ({ const Value t68064 = ({ const Value t68062 = ({ Arr* t68059 = array(2); spread(t68059, ({ const Value t68060 = l_33996; ({ const Value t68061[] = {Value(function(w4274, "", 1, {}, 2))}; invoke(t68060, NM(41), SITE(42293), t68061, uint32_t(1)); }); })); spread(t68059, (truthy(d_33997) ? listed({get(element(G.DOOMED_162, d_33997), NM(18), SITE(42294))}) : Value(array()))); Value{t68059}; }); ({ const Value t68063[] = {TX(2582)}; invoke(t68062, NM(42), SITE(42295), t68063, uint32_t(1)); }); }); truthy(t68064) ? t68064 : TX(2634); }), off3_33995})})})});
}
Value w4270(const Call& c) { (void)c; Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_33842 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4270(c[0], c[1], cap3_33854, stamp3_33836, die2_33842)); }
// function 139448
Value w4356(const Call& c) { (void)c;   const Value keep4_34215 = c.fn->held_()[0]; Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_34213 = c.fn->held_()[2]; const Value at11_34214 = c.fn->held_()[3];  Value x_34216 = c[0]; 
return made(SHAPE(658), {(truthy(({ const bool t68673 = equal(get(x_34216, NM(1), SITE(42880)), TX(235)); !t68673 ? Value(t68673) : keep4_34215; })) ? get(get(x_34216, NM(606), SITE(42877)), NM(18), SITE(42878)) : get(x_34216, NM(18), SITE(42879))), get(x_34216, NM(60), SITE(42881)), (truthy(({ const Value t68683 = ({ const bool t68682 = equal(get(x_34216, NM(1), SITE(42894)), TX(235)); !t68682 ? Value(t68682) : keep4_34215; }); !truthy(t68683) ? t68683 : Value(!truthy(get(get(x_34216, NM(606), SITE(42895)), NM(1849), SITE(42896)))); })) ? TX(26) : ({ const Value t68680 = ({ const Value t68678 = listed({(truthy(get((truthy(({ const bool t68676 = equal(get(x_34216, NM(1), SITE(42886)), TX(235)); !t68676 ? Value(t68676) : keep4_34215; })) ? get(x_34216, NM(606), SITE(42885)) : x_34216), NM(452), SITE(42887))) ? ({ const Value t68674[] = {get((truthy(({ const bool t68675 = equal(get(x_34216, NM(1), SITE(42883)), TX(235)); !t68675 ? Value(t68675) : keep4_34215; })) ? get(x_34216, NM(606), SITE(42882)) : x_34216), NM(452), SITE(42884))}; call(money2_33856->v, undefined, t68674, uint32_t(1)); }) : TX(26)), f4354(get((truthy(({ const bool t68677 = equal(get(x_34216, NM(1), SITE(42889)), TX(235)); !t68677 ? Value(t68677) : keep4_34215; })) ? get(x_34216, NM(606), SITE(42888)) : x_34216), NM(1849), SITE(42890)))}); ({ const Value t68679[] = {global(NM(476), SITE(42891))}; invoke(t68678, NM(4), SITE(42892), t68679, uint32_t(1)); }); }); ({ const Value t68681[] = {TX(2677)}; invoke(t68680, NM(42), SITE(42893), t68681, uint32_t(1)); }); })), ({ const Value t68684 = done2_34213; ({ const Value t68685[] = {get(x_34216, NM(1), SITE(42897))}; invoke(t68684, NM(241), SITE(42898), t68685, uint32_t(1)); }); }), Value(equal(get(x_34216, NM(1), SITE(42899)), at11_34214))});
}
// function 140092
Value w4421(const Call& c) { (void)c;   const Value trip3_34411 = c.fn->held_()[0];  Value x_34442 = c[0]; 
return Value(({ Value t69498 = get(x_34442, NM(1), SITE(43578)); equal(t69498, Value(num(get(trip3_34411, NM(1804), SITE(43579))))); }));
}
// function 140223
Value w4430(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34464 = c.fn->held_()[0]; const Value i_34465 = c.fn->held_()[1];  Value m3_34473 = c[0]; Value x_34474 = c[1]; 
return add(m3_34473, Value((truthy(({ const bool t69529 = less(get(({ Value t69527 = G.FAULTS_4159; element(t69527, get(x_34474, NM(154), SITE(43592))); }), NM(500), SITE(43593)), Value(0.05), 1); !t69529 ? Value(t69529) : ({ const Value t69528[] = {s2_34464, Value(0.6)}; call(G.hit_4139, undefined, t69528, uint32_t(2)); }); })) ? (({ Value t69526 = get(({ Value t69521 = G.FAULTS_4159; element(t69521, get(x_34474, NM(154), SITE(43588))); }), NM(500), SITE(43589)); (num(t69526) * num(({ const Value t69525 = ({ Value t69524 = ({ const Value t69522[] = {i_34465}; call(G.baseOf2_4206, undefined, t69522, uint32_t(1)); }); element(t69524, get(({ Value t69523 = G.FAULTS_4159; element(t69523, get(x_34474, NM(154), SITE(43590))); }), NM(1693), SITE(43591))); }); truthy(t69525) ? t69525 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// enter 141407
Value f4479(Value s2_34636, Value key7_34637, Value ref_34638, double cover3_34639) { Globals& G = *now_; 
(void)({ const Value t70062[] = {s2_34636}; call(G.free2_4290, undefined, t70062, uint32_t(1)); });
Value m3_34640 = f4474(s2_34636, key7_34637, ref_34638);
(void)({ const Value t70063[] = {Value(!truthy(get(m3_34640, NM(820), SITE(44080)))), get(m3_34640, NM(820), SITE(44081))}; call(G.need2_4289, undefined, t70063, uint32_t(2)); });
Value q2_34641 = get(m3_34640, NM(524), SITE(44082));
(void)({ const Value t70064[] = {({ const bool t70065 = !truthy(get(m3_34640, NM(1964), SITE(44083))); t70065 ? Value(t70065) : Value(cover3_34639); }), TX(3056)}; call(G.need2_4289, undefined, t70064, uint32_t(2)); });
if (truthy(({ const double t70069 = cover3_34639; !truthy(t70069) ? Value(t70069) : ({ Value t70067; t70067 = ({ const Value t70068 = get(m3_34640, NM(898), SITE(44084)); if (t70068.none()) goto L70066; get(t70068, NM(1818), SITE(44085)); }); L70066: t70067; }); }))) {
(void)({ const Value t70070[] = {TX(3057)}; call(G.stop_4288, undefined, t70070, uint32_t(1)); });
}
if (truthy(({ const Value t70072 = ({ const double t70071 = cover3_34639; !truthy(t70071) ? Value(t70071) : get(m3_34640, NM(898), SITE(44086)); }); !truthy(t70072) ? t70072 : Value(!truthy(get(get(m3_34640, NM(898), SITE(44087)), NM(1842), SITE(44088)))); }))) {
{
(void)({ const Value t70073[] = {Value(({ Value t70075 = get(s2_34636, NM(1894), SITE(44089)); less(t70075, ({ const Value t70074[] = {s2_34636}; call(G.stamp2_4225, undefined, t70074, uint32_t(1)); }), 2); })), TX(3058)}; call(G.need2_4289, undefined, t70073, uint32_t(2)); });
(void)({ const Value t70076[] = {s2_34636, ({ Value t70078 = get(m3_34640, NM(1963), SITE(44090)); add(t70078, ({ const Value t70077[] = {s2_34636, get(m3_34640, NM(898), SITE(44091))}; call(G.premiumOf_4304, undefined, t70077, uint32_t(2)); })); })}; call(G.cash_4292, undefined, t70076, uint32_t(2)); });
}
}
if (truthy(get(q2_34641, NM(878), SITE(44092)))) {
(void)({ const Value t70079[] = {Value(less(get(s2_34636, NM(18), SITE(44093)), Value(50.0), 3)), TX(3059)}; call(G.need2_4289, undefined, t70079, uint32_t(2)); });
}
if (equal(get(q2_34641, NM(223), SITE(44094)), TX(2985))) {
{
(void)({ const Value t70080[] = {s2_34636}; call(G.evening_4291, undefined, t70080, uint32_t(1)); });
(void)({ const bool t70081 = true; set(s2_34636, NM(1888), Value(t70081), SITE(44095)); t70081; });
}
} else {
(void)({ const bool t70082 = true; set(s2_34636, NM(1889), Value(t70082), SITE(44096)); t70082; });
}
Value e_34642 = ({ const Value t70099 = made(SHAPE(703), {key7_34637, get(q2_34641, NM(9), SITE(44097)), get(q2_34641, NM(18), SITE(44098)), get(q2_34641, NM(1925), SITE(44099)), get(q2_34641, NM(1960), SITE(44100)), (truthy(get(m3_34640, NM(1962), SITE(44101))) ? TX(3060) : ref_34638), get(q2_34641, NM(1300), SITE(44102)), Value(!!truthy(get(q2_34641, NM(1920), SITE(44103)))), Value(!!truthy(get(q2_34641, NM(59), SITE(44104)))), Value(!!truthy(get(q2_34641, NM(1664), SITE(44105)))), Value(!!truthy(get(q2_34641, NM(1286), SITE(44106)))), get(q2_34641, NM(930), SITE(44107)), Value(0.0), get(q2_34641, NM(1958), SITE(44108)), ({ const Value t70083 = get(q2_34641, NM(1423), SITE(44109)); truthy(t70083) ? t70083 : Value(0.0); }), ({ const Value t70084 = get(q2_34641, NM(1882), SITE(44110)); truthy(t70084) ? t70084 : Value(array()); }), ({ const Value t70085 = get(q2_34641, NM(1959), SITE(44111)); truthy(t70085) ? t70085 : Value(0.0); }), ({ const Value t70086 = get(q2_34641, NM(603), SITE(44112)); truthy(t70086) ? t70086 : Value(0.0); }), ({ const Value t70087 = get(q2_34641, NM(1407), SITE(44113)); truthy(t70087) ? t70087 : Value(1.0); }), ({ const Value t70091 = ({ Value t70089; t70089 = ({ const Value t70090 = get(m3_34640, NM(898), SITE(44114)); if (t70090.none()) goto L70088; get(t70090, NM(78), SITE(44115)); }); L70088: t70089; }); !t70091.none() ? t70091 : get(q2_34641, NM(878), SITE(44116)); }), ({ const Value t70092 = get(q2_34641, NM(1420), SITE(44117)); truthy(t70092) ? t70092 : TX(26); }), (truthy(get(m3_34640, NM(898), SITE(44122))) ? ({ const Value t70094 = ({ Value t70093 = get(get(s2_34636, NM(1802), SITE(44118)), NM(1908), SITE(44119)); element(t70093, get(get(m3_34640, NM(898), SITE(44120)), NM(78), SITE(44121))); }); !t70094.none() ? t70094 : Value(99.0); }) : Value(99.0)), TX(3061), TX(26), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_34637, TX(3025)) || equal(get(q2_34641, NM(9), SITE(44123)), TX(3020)))), ({ const Value t70098 = ({ Value t70096; t70096 = ({ const Value t70097 = get(m3_34640, NM(1962), SITE(44124)); if (t70097.none()) goto L70095; get(t70097, NM(14), SITE(44125)); }); L70095: t70096; }); truthy(t70098) ? t70098 : Value(0.0); }), Value(0.0)}); set(s2_34636, NM(1899), t70099, SITE(44126)); t70099; });
if (truthy(get(m3_34640, NM(1962), SITE(44127)))) {
{
(void)({ const Value t70100 = get(m3_34640, NM(898), SITE(44128)); set(e_34642, NM(878), t70100, SITE(44129)); t70100; });
(void)({ const Value t70101 = get(get(m3_34640, NM(1962), SITE(44130)), NM(1682), SITE(44131)); set(e_34642, NM(924), t70101, SITE(44132)); t70101; });
(void)({ const Value t70102 = Value(array()); set(s2_34636, NM(1897), t70102, SITE(44133)); t70102; });
}
}
if (truthy(get(q2_34641, NM(878), SITE(44134)))) {
{
(void)({ const Value t70105 = ({ Obj* t70103 = object(3); copyInto(t70103, ({ const Value t70104[] = {s2_34636, made(SHAPE(679), {Value(0.0), Value(0.0)})}; call(G.lent_4313, undefined, t70104, uint32_t(2)); })); t70103->put(NM(78), get(q2_34641, NM(878), SITE(44135))); t70103->put(NM(1824), made(SHAPE(669), {TX(2797), Value(95.0)})); Value{t70103}; }); set(e_34642, NM(878), t70105, SITE(44136)); t70105; });
(void)({ const Value t70106 = TX(3060); set(e_34642, NM(1965), t70106, SITE(44137)); t70106; });
(void)({ const bool t70107 = true; set(e_34642, NM(1003), Value(t70107), SITE(44138)); t70107; });
}
}
Value car3_34643 = ({ const Value t70108[] = {s2_34636}; call(G.carOf_4303, undefined, t70108, uint32_t(1)); });
if (truthy(({ const bool t70109 = !truthy(get(e_34642, NM(14), SITE(44139))); !t70109 ? Value(t70109) : get(q2_34641, NM(1881), SITE(44140)); }))) {
(void)f4379(s2_34636, Value((-num(get(q2_34641, NM(1881), SITE(44141))))), TX(3062));
}
if (truthy(({ const Value t70111 = ({ const double t70110 = cover3_34639; !truthy(t70110) ? Value(t70110) : Value(!truthy(get(car3_34643, NM(1842), SITE(44142)))); }); !truthy(t70111) ? t70111 : Value(!truthy(get(e_34642, NM(878), SITE(44143)))); }))) {
{
Value p_34644 = ({ const Value t70112[] = {s2_34636, car3_34643}; call(G.premiumOf_4304, undefined, t70112, uint32_t(2)); });
(void)f4379(s2_34636, Value((-num(p_34644))), TX(3063));
(void)({ const Value t70113 = p_34644; set(e_34642, NM(816), t70113, SITE(44144)); t70113; });
(void)({ const Value t70115 = ({ const Value t70114[] = {s2_34636, car3_34643}; call(G.riskOf_4305, undefined, t70114, uint32_t(2)); }); set(e_34642, NM(1115), t70115, SITE(44145)); t70115; });
(void)({ const Value t70117 = ({ const Value t70116[] = {Value((f4383(car3_34643) * 0.84))}; call(G.round52_4133, undefined, t70116, uint32_t(1)); }); set(e_34642, NM(1972), t70117, SITE(44146)); t70117; });
}
}
if (!truthy(get(e_34642, NM(878), SITE(44147)))) {
{
Value went_34645 = ({ const Value t70118[] = {s2_34636, q2_34641, car3_34643}; call(G.isThere_4310, undefined, t70118, uint32_t(3)); });
if (truthy(({ const Value t70119 = get(q2_34641, NM(1961), SITE(44148)); !truthy(t70119) ? t70119 : Value(!truthy(went_34645)); }))) {
(void)f4379(s2_34636, Value((-num(get(q2_34641, NM(1961), SITE(44149))))), TX(3051));
}
if (!truthy(went_34645)) {
(void)f4379(s2_34636, Value((-num(({ const Value t70120[] = {q2_34641, car3_34643}; call(G.tripFuel_4311, undefined, t70120, uint32_t(2)); })))), TX(17));
}
}
}
if (truthy(get(q2_34641, NM(1920), SITE(44150)))) {
{
(void)({ const Value t70125 = ({ const Value t70121[] = {({ Value t70124 = ({ const Value t70122[] = {car3_34643, get(q2_34641, NM(1300), SITE(44151))}; call(G.expected_4222, undefined, t70122, uint32_t(2)); }); add(t70124, Value((less(lengthOf(({ const Value t70123[] = {car3_34643, get(q2_34641, NM(1300), SITE(44152))}; call(G.lastRuns_4221, undefined, t70123, uint32_t(2)); }), SITE(44153)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_4129, undefined, t70121, uint32_t(1)); }); set(e_34642, NM(1921), t70125, SITE(44154)); t70125; });
if (truthy(get(q2_34641, NM(1023), SITE(44155)))) {
(void)({ const Value t70127 = ({ const Value t70126[] = {get(e_34642, NM(1921), SITE(44156)), get(q2_34641, NM(1023), SITE(44157)), get(q2_34641, NM(587), SITE(44158))}; call(G.clamp28_4128, undefined, t70126, uint32_t(3)); }); set(e_34642, NM(1921), t70127, SITE(44159)); t70127; });
}
}
}
if (equal(get(q2_34641, NM(9), SITE(44160)), TX(511))) {
{
(void)({ const Value t70132 = ({ const Value t70128[] = {s2_34636, ({ Arr* t70129 = array(2); t70129->push(TX(2701)); spread(t70129, ({ const Value t70130 = f4392(s2_34636, get(q2_34641, NM(1925), SITE(44161))); ({ const Value t70131[] = {Value(0.0), Value(15.0)}; invoke(t70130, NM(187), SITE(44162), t70131, uint32_t(2)); }); })); Value{t70129}; })}; call(G.shuffle_4140, undefined, t70128, uint32_t(2)); }); set(e_34642, NM(1969), t70132, SITE(44163)); t70132; });
for (Walk t70133(({ const Value t70134 = global(NM(2), SITE(44164)); ({ const Value t70135[] = {G.CLASSES_4169}; invoke(t70134, NM(415), SITE(44165), t70135, uint32_t(1)); }); })); t70133.next();) { Value c2_34646 = t70133.now();
if (!equal(c2_34646, get(q2_34641, NM(1925), SITE(44166)))) {
(void)({ Value t70137 = add(TX(3064), c2_34646); ({ const Value t70136 = f4398(s2_34636, c2_34646); put(e_34642, t70137, t70136); t70136; }); });
}
}
for (Walk t70138(get(e_34642, NM(1969), SITE(44167))); t70138.next();) { Value id_34647 = t70138.now();
(void)({ const Value t70139[] = {s2_34636, get(q2_34641, NM(1925), SITE(44168)), id_34647, Value(16.0)}; call(G.score_4233, undefined, t70139, uint32_t(4)); });
}
}
}
if (equal(get(q2_34641, NM(9), SITE(44169)), TX(3002))) {
{
Value l_34648 = ({ const Value t70152 = ({ const Value t70140[] = {s2_34636, ({ const Value t70150 = ({ Arr* t70141 = array(1); spread(t70141, ({ const Value t70142[] = {({ Arr* t70143 = array(3); spread(t70143, ({ const Value t70144 = global(NM(2), SITE(44170)); ({ const Value t70145[] = {G.RIVALS_4186}; invoke(t70144, NM(415), SITE(44171), t70145, uint32_t(1)); }); })); spread(t70143, ({ const Value t70146 = get(get(s2_34636, NM(1835), SITE(44172)), NM(1973), SITE(44173)); ({ const Value t70147[] = {Value(function(w4480, "", 1, {}, 2))}; invoke(t70146, NM(41), SITE(44174), t70147, uint32_t(1)); }); })); spread(t70143, ({ const Value t70148 = get(get(s2_34636, NM(1835), SITE(44175)), NM(1664), SITE(44176)); ({ const Value t70149[] = {Value(function(w4481, "", 1, {}, 2))}; invoke(t70148, NM(41), SITE(44177), t70149, uint32_t(1)); }); })); Value{t70143}; })}; construct(global(NM(428), SITE(44178)), t70142, uint32_t(1)); })); Value{t70141}; }); ({ const Value t70151[] = {Value(function(w4482, "", 1, {s2_34636}, 2))}; invoke(t70150, NM(4), SITE(44179), t70151, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t70140, uint32_t(2)); }); ({ const Value t70153[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_34641, NM(930), SITE(44180)))) - 1.0))}; invoke(t70152, NM(187), SITE(44181), t70153, uint32_t(2)); }); });
while (({ Value t70154 = lengthOf(l_34648, SITE(44182)); less(t70154, Value((Jpow(2.0, num(get(q2_34641, NM(930), SITE(44183)))) - 1.0)), 0); })) {
{
Value n3_34652 = glue({({ const Value t70155[] = {s2_34636, G.FIRST4_4189}; call(G.pick4_4137, undefined, t70155, uint32_t(2)); }), TX(183), ({ const Value t70156[] = {s2_34636, G.LAST_4190}; call(G.pick4_4137, undefined, t70156, uint32_t(2)); })});
if (truthy(({ const Value t70157 = l_34648; ({ const Value t70158[] = {n3_34652}; invoke(t70157, NM(241), SITE(44184), t70158, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t70159 = l_34648; ({ const Value t70160[] = {n3_34652}; invoke(t70159, NM(5), SITE(44185), t70160, uint32_t(1)); }); });
(void)({ Value t70171 = ({ const Value t70169 = e_34642; Value t70168 = get(t70169, NM(1370), SITE(44189)); if (!truthy(t70168)) { t70168 = Value(object()); set(t70169, NM(1370), t70168, SITE(44190)); } t70168; }); ({ const Value t70170 = made(SHAPE(704), {n3_34652, ({ const Value t70161[] = {s2_34636, ({ const Value t70162 = get(G.LOCALCARS_4191, NM(1973), SITE(44186)); ({ const Value t70163[] = {get(G.LOCALCARS_4191, NM(1664), SITE(44187))}; invoke(t70162, NM(360), SITE(44188), t70163, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t70161, uint32_t(2)); }), ({ const Value t70164[] = {({ const Value t70165[] = {s2_34636, Value(0.05), Value(0.1)}; call(G.between5_4138, undefined, t70165, uint32_t(3)); })}; call(G.r3_4130, undefined, t70164, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t70166[] = {({ const Value t70167[] = {s2_34636, Value(0.99), Value(1.03)}; call(G.between5_4138, undefined, t70167, uint32_t(3)); })}; call(G.r3_4130, undefined, t70166, uint32_t(1)); }), Value(0.01)}); put(t70171, n3_34652, t70170); t70170; }); });
}
}
(void)({ const Value t70174 = ({ const Value t70172[] = {s2_34636, ({ Arr* t70173 = array(2); t70173->push(TX(2701)); spread(t70173, l_34648); Value{t70173}; })}; call(G.shuffle_4140, undefined, t70172, uint32_t(2)); }); set(e_34642, NM(1969), t70174, SITE(44191)); t70174; });
}
}
if (equal(get(q2_34641, NM(167), SITE(44192)), TX(2997))) {
(void)({ const Value t70181 = ({ Arr* t70175 = array(2); t70175->push(TX(2701)); spread(t70175, ({ const Value t70179 = ({ const Value t70177 = ({ const Value t70176[] = {s2_34636, get(get(s2_34636, NM(1835), SITE(44193)), NM(1974), SITE(44194))}; call(G.shuffle_4140, undefined, t70176, uint32_t(2)); }); ({ const Value t70178[] = {Value(0.0), Value(3.0)}; invoke(t70177, NM(187), SITE(44195), t70178, uint32_t(2)); }); }); ({ const Value t70180[] = {Value(function(w4483, "", 1, {}, 2))}; invoke(t70179, NM(41), SITE(44196), t70180, uint32_t(1)); }); })); Value{t70175}; }); set(e_34642, NM(1969), t70181, SITE(44197)); t70181; });
} else {
if (equal(get(q2_34641, NM(9), SITE(44198)), TX(2796))) {
{
Value c2_34654 = ({ const Value t70182[] = {s2_34636}; call(G.classFor_4278, undefined, t70182, uint32_t(1)); }); Value l_34655 = ({ const Value t70188 = ({ const Value t70183[] = {s2_34636, ({ const Value t70186 = ({ const Value t70184 = global(NM(2), SITE(44199)); ({ const Value t70185[] = {G.RIVALS_4186}; invoke(t70184, NM(415), SITE(44200), t70185, uint32_t(1)); }); }); ({ const Value t70187[] = {Value(function(w4484, "", 1, {s2_34636}, 2))}; invoke(t70186, NM(4), SITE(44201), t70187, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t70183, uint32_t(2)); }); ({ const Value t70189[] = {Value(0.0), Value(4.0)}; invoke(t70188, NM(187), SITE(44202), t70189, uint32_t(2)); }); });
(void)({ const Value t70197 = ({ const Value t70190[] = {s2_34636, ({ const Value t70195 = ({ Arr* t70191 = array(3); t70191->push(TX(2701)); spread(t70191, l_34655); spread(t70191, ({ const Value t70193 = ({ const Value t70192[] = {s2_34636, element(get(s2_34636, NM(1835), SITE(44203)), c2_34654)}; call(G.shuffle_4140, undefined, t70192, uint32_t(2)); }); ({ const Value t70194[] = {Value(function(w4485, "", 1, {}, 2))}; invoke(t70193, NM(41), SITE(44204), t70194, uint32_t(1)); }); })); Value{t70191}; }); ({ const Value t70196[] = {Value(0.0), Value(8.0)}; invoke(t70195, NM(187), SITE(44205), t70196, uint32_t(2)); }); })}; call(G.shuffle_4140, undefined, t70190, uint32_t(2)); }); set(e_34642, NM(1969), t70197, SITE(44206)); t70197; });
}
}
}
if (equal(get(q2_34641, NM(9), SITE(44207)), TX(2925))) {
{
Value l_34658 = ({ const Value t70203 = ({ const Value t70198[] = {s2_34636, ({ const Value t70201 = ({ const Value t70199 = global(NM(2), SITE(44208)); ({ const Value t70200[] = {G.RIVALS_4186}; invoke(t70199, NM(415), SITE(44209), t70200, uint32_t(1)); }); }); ({ const Value t70202[] = {Value(function(w4486, "", 1, {q2_34641, s2_34636}, 2))}; invoke(t70201, NM(4), SITE(44210), t70202, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t70198, uint32_t(2)); }); ({ const Value t70204[] = {Value(0.0), Value(4.0)}; invoke(t70203, NM(187), SITE(44211), t70204, uint32_t(2)); }); }); Value names6_34659 = ({ const Value t70206 = ({ const Value t70205[] = {s2_34636, get(get(s2_34636, NM(1835), SITE(44212)), NM(1664), SITE(44213))}; call(G.shuffle_4140, undefined, t70205, uint32_t(2)); }); ({ const Value t70207[] = {Value(function(w4487, "", 1, {}, 2))}; invoke(t70206, NM(41), SITE(44214), t70207, uint32_t(1)); }); });
(void)({ const Value t70209 = ({ Arr* t70208 = array(2); t70208->push(TX(2701)); spread(t70208, l_34658); Value{t70208}; }); set(e_34642, NM(1969), t70209, SITE(44215)); t70209; });
while (less(lengthOf(get(e_34642, NM(1969), SITE(44216)), SITE(44217)), Value(8.0), 0)) {
{
Value n3_34662 = element(names6_34659, lengthOf(get(e_34642, NM(1969), SITE(44218)), SITE(44219)));
(void)({ const Value t70210 = get(e_34642, NM(1969), SITE(44220)); ({ const Value t70211[] = {n3_34662}; invoke(t70210, NM(5), SITE(44221), t70211, uint32_t(1)); }); });
(void)({ Value t70221 = ({ const Value t70219 = e_34642; Value t70218 = get(t70219, NM(1975), SITE(44225)); if (!truthy(t70218)) { t70218 = Value(object()); set(t70219, NM(1975), t70218, SITE(44226)); } t70218; }); ({ const Value t70220 = (equal(get(q2_34641, NM(1960), SITE(44224)), TX(2996)) ? ({ const Value t70212[] = {s2_34636, car3_34643}; call(G.otherBuilder_4314, undefined, t70212, uint32_t(2)); }) : made(SHAPE(705), {({ const Value t70213[] = {s2_34636, ({ const Value t70214 = get(q2_34641, NM(1363), SITE(44222)); ({ const Value t70215[] = {Value(function(w4488, "", 1, {q2_34641}, 2))}; invoke(t70214, NM(4), SITE(44223), t70215, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t70213, uint32_t(2)); }), ({ const Value t70216[] = {({ const Value t70217[] = {s2_34636, Value(0.97), Value(1.03)}; call(G.between5_4138, undefined, t70217, uint32_t(3)); })}; call(G.r3_4130, undefined, t70216, uint32_t(1)); })})); put(t70221, n3_34662, t70220); t70220; }); });
}
}
(void)({ const Value t70223 = ({ const Value t70222[] = {s2_34636, get(e_34642, NM(1969), SITE(44227))}; call(G.shuffle_4140, undefined, t70222, uint32_t(2)); }); set(e_34642, NM(1969), t70223, SITE(44228)); t70223; });
}
}
if (equal(get(q2_34641, NM(9), SITE(44229)), TX(3020))) {
{
(void)({ const Value t70225 = ({ Obj* t70224 = object(1); copyInto(t70224, get(q2_34641, NM(192), SITE(44230))); Value{t70224}; }); set(e_34642, NM(192), t70225, SITE(44231)); t70225; });
(void)({ const Value t70226 = get(get(q2_34641, NM(192), SITE(44232)), NM(1682), SITE(44233)); set(e_34642, NM(1967), t70226, SITE(44234)); t70226; });
(void)({ const Value t70227 = get(get(q2_34641, NM(192), SITE(44235)), NM(900), SITE(44236)); set(e_34642, NM(894), t70227, SITE(44237)); t70227; });
(void)({ const Value t70230 = ({ const Value t70228 = get(s2_34636, NM(1825), SITE(44238)); ({ const Value t70229[] = {Value(function(w4489, "", 1, {q2_34641}, 2))}; invoke(t70228, NM(4), SITE(44239), t70229, uint32_t(1)); }); }); set(s2_34636, NM(1825), t70230, SITE(44240)); t70230; });
(void)({ const Value t70231 = listed({TX(2701), get(e_34642, NM(1967), SITE(44241))}); set(e_34642, NM(1969), t70231, SITE(44242)); t70231; });
}
}
if (equal(get(q2_34641, NM(9), SITE(44243)), TX(2934))) {
{
(void)({ const Value t70234 = listed({TX(2701), add(TX(3065), ({ const Value t70232[] = {({ const Value t70233[] = {get(q2_34641, NM(878), SITE(44244))}; call(G.foeOf_4308, undefined, t70233, uint32_t(1)); })}; call(G.carName_4149, undefined, t70232, uint32_t(1)); }))}); set(e_34642, NM(1969), t70234, SITE(44245)); t70234; });
(void)({ const Value t70236 = ({ const Value t70235[] = {get(q2_34641, NM(878), SITE(44246))}; call(G.foeOf_4308, undefined, t70235, uint32_t(1)); }); set(e_34642, NM(1976), t70236, SITE(44247)); t70236; });
}
}
if (equal(get(q2_34641, NM(9), SITE(44248)), TX(3009))) {
{
(void)({ const Value t70245 = ({ const Value t70244 = ({ Value t70238; t70238 = ({ const Value t70240 = ({ Value t70239 = get(s2_34636, NM(980), SITE(44249)); element(t70239, glue({get(car3_34643, NM(78), SITE(44250)), TX(2621), get(q2_34641, NM(1300), SITE(44251))})); }); if (t70240.none()) goto L70237; get(t70240, NM(1919), SITE(44252)); }); L70237: t70238; }); !t70244.none() ? t70244 : ({ const Value t70241[] = {Value((num(({ Value t70243 = get(({ Value t70242 = G.T3_4148; element(t70242, get(car3_34643, NM(78), SITE(44253))); }), NM(1774), SITE(44254)); element(t70243, get(q2_34641, NM(1300), SITE(44255))); })) * 0.99))}; call(G.r3_4130, undefined, t70241, uint32_t(1)); }); }); set(e_34642, NM(723), t70245, SITE(44256)); t70245; });
}
}
if (truthy(({ const Value t70246 = listed({TX(511), TX(2925), TX(3002), TX(2796)}); ({ const Value t70247[] = {get(q2_34641, NM(9), SITE(44257))}; invoke(t70246, NM(241), SITE(44258), t70247, uint32_t(1)); }); }))) {
(void)({ const Value t70248[] = {s2_34636, Value((less(get(s2_34636, NM(18), SITE(44259)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known2_4203, undefined, t70248, uint32_t(2)); });
}
if (truthy(get(q2_34641, NM(930), SITE(44260)))) {
(void)f4490(s2_34636);
}
return undefined;
}
// winter2 142124
Value f4543(Value s2_34895, Value k_34896) { Globals& G = *now_; 
Value w_34897 = element(made(SHAPE(732), {Value(function(w4544, "work", 0, {s2_34895}, 2)), Value(function(w4545, "build", 0, {s2_34895}, 2)), Value(function(w4548, "south", 0, {s2_34895}, 2))}), k_34896);
(void)({ const Value t71274[] = {w_34897, TX(3312)}; call(G.need2_4289, undefined, t71274, uint32_t(2)); });
(void)call(w_34897, undefined, nullptr, uint32_t(0));
(void)({ const Value t71275 = null; set(s2_34895, NM(454), t71275, SITE(45417)); t71275; });
({ const Value t71276 = s2_34895; const Value t71278 = get(t71276, NM(368), SITE(45418)); const double t71279 = (num(t71278) + 1.0); set(t71276, NM(368), Value(t71279), SITE(45419)); t71279; });
(void)({ const double t71280 = 1.0; set(s2_34895, NM(1789), Value(t71280), SITE(45420)); t71280; });
(void)({ const Value t71281 = Value(object()); set(s2_34895, NM(1839), t71281, SITE(45421)); t71281; });
(void)({ const Value t71284 = ({ const Value t71282 = global(NM(2), SITE(45422)); ({ const Value t71283[] = {G.CLASSES_4169}; invoke(t71282, NM(415), SITE(45423), t71283, uint32_t(1)); }); }); ({ const Value t71285[] = {Value(function(w4550, "", 1, {s2_34895}, 2))}; invoke(t71284, NM(12), SITE(45424), t71285, uint32_t(1)); }); });
for (Keys t71286(get(s2_34895, NM(1841), SITE(45425))); t71286.next();) { Value id_34911 = t71286.now();
{
Value m3_34912 = element(get(s2_34895, NM(1841), SITE(45426)), id_34911);
(void)({ const Value t71287 = get(element(G.RIVALS_4186, id_34911), NM(1882), SITE(45427)); set(m3_34912, NM(1882), t71287, SITE(45428)); t71287; });
(void)({ const double t71288 = 0.0; set(m3_34912, NM(892), Value(t71288), SITE(45429)); t71288; });
(void)({ const double t71289 = 0.0; set(m3_34912, NM(1911), Value(t71289), SITE(45430)); t71289; });
(void)({ const double t71290 = 0.0; set(m3_34912, NM(2008), Value(t71290), SITE(45431)); t71290; });
(void)({ const double t71291 = Jmax(0.0, (num(get(m3_34912, NM(1909), SITE(45432))) - 1.0)); set(m3_34912, NM(1909), Value(t71291), SITE(45433)); t71291; });
}
}
(void)({ const double t71292 = Jmax(0.0, (num(get(s2_34895, NM(1891), SITE(45434))) - 1.0)); set(s2_34895, NM(1891), Value(t71292), SITE(45435)); t71292; });
(void)({ const double t71293 = 0.0; set(s2_34895, NM(1892), Value(t71293), SITE(45436)); t71293; });
(void)({ const Value t71294 = Value(array()); set(s2_34895, NM(1817), t71294, SITE(45437)); t71294; });
(void)({ const Value t71295 = Value(array()); set(s2_34895, NM(1816), t71295, SITE(45438)); t71295; });
(void)({ const double t71296 = 0.0; set(s2_34895, NM(1898), Value(t71296), SITE(45439)); t71296; });
for (Walk t71297(get(s2_34895, NM(1363), SITE(45440))); t71297.next();) { Value c2_34913 = t71297.now();
{
(void)({ const double t71298 = 0.0; set(c2_34913, NM(892), Value(t71298), SITE(45441)); t71298; });
(void)({ const Value t71299 = null; set(c2_34913, NM(1765), t71299, SITE(45442)); t71299; });
if (truthy(({ const Value t71300 = get(c2_34913, NM(1804), SITE(45443)); !truthy(t71300) ? t71300 : Value(!equal(get(get(c2_34913, NM(1804), SITE(45444)), NM(140), SITE(45445)), TX(2562))); }))) {
(void)({ Value t71302 = get(c2_34913, NM(1804), SITE(45448)); ({ const double t71301 = Jmax(1.0, num(get(get(c2_34913, NM(1804), SITE(45446)), NM(37), SITE(45447)))); set(t71302, NM(37), Value(t71301), SITE(45449)); t71301; }); });
}
}
}
for (Walk t71303(({ const Value t71304 = global(NM(2), SITE(45450)); ({ const Value t71305[] = {get(s2_34895, NM(1815), SITE(45451))}; invoke(t71304, NM(415), SITE(45452), t71305, uint32_t(1)); }); })); t71303.next();) { Value x_34914 = t71303.now();
if (truthy(({ const Value t71308 = ({ const Value t71306 = x_34914; ({ const Value t71307[] = {TX(2603)}; invoke(t71306, NM(325), SITE(45453), t71307, uint32_t(1)); }); }); !truthy(t71308) ? t71308 : Value(!equal(x_34914, TX(3313))); }))) {
(void)eraseAt(get(s2_34895, NM(1815), SITE(45454)), x_34914);
}
}
(void)f4431(s2_34895);
(void)({ const Value t71309[] = {s2_34895, glue({TX(3314), get(s2_34895, NM(368), SITE(45455)), TX(2582), ({ const Value t71310[] = {s2_34895, TX(2530), listed({TX(3315), TX(3316), TX(3317)})}; call(G.say2_4141, undefined, t71310, uint32_t(3)); })})}; call(G.note_4199, undefined, t71309, uint32_t(2)); });
return undefined;
}
// at11 145388
Value f4820(Value id_35875, Value P14_35833) { 
return element(get(P14_35833, NM(6), SITE(46925)), id_35875);
}
// function 146293
Value w4897(const Call& c) { (void)c;     Value p3_36085 = c[0]; 
(void)({ const Value t74513 = p3_36085; ({ const Value t74514[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(3782), Value(1.0), Value(0.012)}; invoke(t74513, NM(97), SITE(47361), t74514, uint32_t(7)); }); });
(void)({ const Value t74515 = p3_36085; ({ const Value t74516[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(2464), Value(0.012)}; invoke(t74515, NM(156), SITE(47362), t74516, uint32_t(3)); }); });
return undefined;
}
// function 146356
Value w4912(const Call& c) { (void)c;     Value p2_36111 = c[0]; 
return ({ const Value t74598 = p2_36111; ({ const Value t74599[] = {Value(0.0), Value(0.0), Value(function(w4913, "", 1, {}, 2))}; invoke(t74598, NM(404), SITE(47403), t74599, uint32_t(3)); }); });
}
// at 147407
Value w4968(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36269 = c.fn->held_()[0]; const Value y_36270 = c.fn->held_()[1]; const Value X_36268 = c.fn->held_()[2];  Value t_36272 = c[0]; 
Value u_36273 = ({ const Value t75086[] = {t_36272, Value(3.0), Value(4.2)}; call(G.S19_4564, undefined, t75086, uint32_t(3)); }); Value M6_36274 = listed({({ const Value t75087 = r_36269; ({ const Value t75088[] = {t_36272}; invoke(t75087, NM(6), SITE(47642), t75088, uint32_t(1)); }); }), ({ const Value t75089 = y_36270; ({ const Value t75090[] = {t_36272}; invoke(t75089, NM(6), SITE(47643), t75090, uint32_t(1)); }); })});
if (truthy(({ const Value t75091[] = {t_36272, Value(3.0), Value(4.2)}; call(G.on6_4565, undefined, t75091, uint32_t(3)); }))) {
(void)({ Value t75094 = element(M6_36274, 0.0); Value t75095 = ({ const Value t75092[] = {add(X_36268, Value(0.55)), add(X_36268, Value(0.82)), u_36273}; call(G.mix24_4559, undefined, t75092, uint32_t(3)); }); Value t75096 = ({ const Value t75093[] = {Value(0.95), Value(0.92), u_36273}; call(G.mix24_4559, undefined, t75093, uint32_t(3)); }); f4698(t75094, t75095, t75096, made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t75097[] = {t_36272, Value(4.2), Value(12.2)}; call(G.on6_4565, undefined, t75097, uint32_t(3)); }))) {
(void)({ Value t75098 = element(M6_36274, 0.0); Value t75099 = add(X_36268, Value(0.84)); f4698(t75098, t75099, Value(0.95), made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_36272, Value(12.3), 1)) {
(void)({ const Value t75100 = TX(969); set(element(M6_36274, 1.0), NM(84), t75100, SITE(47644)); t75100; });
}
return made(SHAPE(796), {Value(1.0), M6_36274, listed({Value(function(w4969, "", 1, {X_36268}, 2))}), listed({Value(function(w4971, "", 1, {t_36272, X_36268, u_36273}, 2))})});
}
// function 147642
Value w5018(const Call& c) { (void)c;   const Value G14_36421 = c.fn->held_()[0];  Value p_36439 = c[0]; 
return ({ const Value t75353 = p_36439; ({ const Value t75354[] = {add(get(G14_36421, NM(507), SITE(47842)), Value(0.1)), Value(1.36), Value(function(w5019, "", 1, {}, 2))}; invoke(t75353, NM(404), SITE(47843), t75354, uint32_t(3)); }); });
}
// view 147742
Value w5057(const Call& c) { Globals& G = *now_; (void)c;   const double half__36557 = num(c.fn->held_()[0]); const Value P14_36553 = c.fn->held_()[1];  Value t_36561 = c[0]; 
return (less(t_36561, Value(half__36557), 0) ? listed({({ const Value t75544[] = {Value((num(get(P14_36553, NM(99), SITE(47992))) - 0.5)), Value((num(get(P14_36553, NM(99), SITE(47993))) - 0.3)), ({ const Value t75545[] = {t_36561, Value(1.0), Value(4.0)}; call(G.S19_4564, undefined, t75545, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75544, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P14_36553, NM(99), SITE(47994)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 147872
Value w5100(const Call& c) { (void)c;   const Value d_36664 = c.fn->held_()[0]; const Value G14_36666 = c.fn->held_()[1]; const Value v_36667 = c.fn->held_()[2]; const Value m3_36669 = c.fn->held_()[3]; const Value t_36677 = c.fn->held_()[4]; const Value run9_36678 = c.fn->held_()[5]; const double c22_36672 = num(c.fn->held_()[6]); const Value X_36670 = c.fn->held_()[7];  Value p_36681 = c[0]; 
if (equal(get(d_36664, NM(107), SITE(48138)), TX(4092))) {
(void)({ const Value t75768 = p_36681; ({ const Value t75769[] = {Value((num(get(G14_36666, NM(509), SITE(48139))) - 0.32)), Value(0.0), Value(function(w5101, "", 1, {}, 2))}; invoke(t75768, NM(404), SITE(48140), t75769, uint32_t(3)); }); });
}
if (truthy(v_36667)) {
{
(void)({ const Value t75770 = p_36681; ({ const Value t75771[] = {element(m3_36669, 0.0), element(m3_36669, 1.0), Value(function(w5102, "", 1, {}, 2)), Value(({ double t75772 = (0.05 * std::sin((num(t_36677) * 1.7))); (t75772 + (truthy(run9_36678) ? (0.04 * std::sin((num(t_36677) * 41.0))) : 0.0)); }))}; invoke(t75770, NM(404), SITE(48141), t75771, uint32_t(4)); }); });
}
} else {
if (equal(get(d_36664, NM(107), SITE(48142)), TX(4106))) {
(void)({ const Value t75773 = p_36681; ({ const Value t75774[] = {Value((num(get(G14_36666, NM(99), SITE(48143))) - 0.02)), Value(0.92), Value(function(w5103, "", 1, {}, 2))}; invoke(t75773, NM(404), SITE(48144), t75774, uint32_t(3)); }); });
} else {
{
(void)({ const Value t75775 = p_36681; ({ const Value t75776[] = {Value((num(get(G14_36666, NM(99), SITE(48145))) - 0.02)), Value(0.9), Value(function(w5104, "", 1, {}, 2))}; invoke(t75775, NM(404), SITE(48146), t75776, uint32_t(3)); }); });
if (less(t_36677, Value(c22_36672), 1)) {
(void)({ const Value t75777 = p_36681; ({ const Value t75778[] = {Value((num(add(X_36670, Value(0.7))) - 0.3)), Value(1.24), Value(function(w5105, "", 1, {}, 2))}; invoke(t75777, NM(404), SITE(48147), t75778, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t75779 = p_36681; ({ const Value t75780[] = {listed({listed({Value((num(get(G14_36666, NM(507), SITE(48148))) - 0.02)), Value(0.52)}), listed({Value((num(get(G14_36666, NM(507), SITE(48149))) - 0.1)), Value(0.6)}), listed({Value((num(get(G14_36666, NM(507), SITE(48150))) - 0.16)), Value(0.56)})}), TX(4163), Value(0.0)}; invoke(t75779, NM(571), SITE(48151), t75780, uint32_t(3)); }); });
return undefined;
}
// make5 148498
Value f5232(Value id_37216, Value c2_37217) { Globals& G = *now_; 
Value G14_37218 = get(c2_37217, NM(398), SITE(48706)); Value own8_37219 = ({ Value t76721; t76721 = ({ const Value t76723 = ({ Value t76722 = G.OWN9_4603; element(t76722, get(c2_37217, NM(392), SITE(48707))); }); if (t76723.none()) goto L76720; const Value t76724 = get(t76723, NM(1868), SITE(48708)); if (t76724.none()) goto L76720; ({ const Value t76725[] = {id_37216, c2_37217, G.ACTS_4639}; call(t76724, t76723, t76725, uint32_t(3)); }); }); L76720: t76721; });
if (truthy(own8_37219)) {
return own8_37219;
}
if (truthy(get(G14_37218, NM(1140), SITE(48709)))) {
{
if (truthy(({ const Value t76726 = listed({TX(1091), TX(2547), TX(2548), TX(3640), TX(2546)}); ({ const Value t76727[] = {id_37216}; invoke(t76726, NM(241), SITE(48710), t76727, uint32_t(1)); }); }))) {
return f5164(c2_37217, id_37216);
}
if (truthy(({ const Value t76728 = listed({TX(4227), TX(2249), TX(2232), TX(3641), TX(4232)}); ({ const Value t76729[] = {id_37216}; invoke(t76728, NM(241), SITE(48711), t76729, uint32_t(1)); }); }))) {
return ({ Obj* t76730 = object(2); copyInto(t76730, f5164(c2_37217, TX(3640))); t76730->put(NM(205), listed({listed({Value(1.0), get(c2_37217, NM(877), SITE(48712)), ({ const Value t76731 = element(made(SHAPE(902), {TX(2232), TX(2249), TX(3641), TX(4227)}), id_37216); truthy(t76731) ? t76731 : TX(4227); })})})); Value{t76730}; });
}
if (equal(id_37216, TX(2562))) {
{
Value a2_37220 = f5164(c2_37217, TX(1091));
return ({ Obj* t76732 = object(9); copyInto(t76732, a2_37220); t76732->put(NM(1), TX(2562)); t76732->put(NM(349), Value(1.0)); t76732->put(NM(11), Value(8.6)); t76732->put(NM(1657), listed({Value(0.0), Value(8.6)})); t76732->put(NM(205), listed({listed({Value(0.8), get(c2_37217, NM(877), SITE(48713)), TX(2562)}), listed({Value(6.6), get(c2_37217, NM(877), SITE(48714)), TX(3794)})})); t76732->put(NM(900), listed({Value(5.6), Value(6.2)})); t76732->put(NM(2049), ({ Arr* t76733 = array(1); spread(t76733, ({ const Value t76736 = ({ const Value t76734 = get(a2_37220, NM(2049), SITE(48715)); ({ const Value t76735[] = {Value(function(w5233, "", 1, {}, 2))}; invoke(t76734, NM(4), SITE(48716), t76735, uint32_t(1)); }); }); ({ const Value t76737[] = {Value(function(w5234, "", 1, {}, 2))}; invoke(t76736, NM(41), SITE(48717), t76737, uint32_t(1)); }); })); Value{t76733}; })); t76732->put(NM(6), Value(function(w5235, "at", 1, {a2_37220, c2_37217}, 2))); Value{t76732}; });
}
}
}
}
return ({ const Value t76739 = ({ const Value t76738 = element(G.ACTS_4639, id_37216); truthy(t76738) ? t76738 : get(G.ACTS_4639, NM(2055), SITE(48718)); }); ({ const Value t76740[] = {c2_37217}; call(t76739, undefined, t76740, uint32_t(1)); }); });
}
// keepWear 156157
Value f5371() { Globals& G = *now_; 
Value t_37810 = get(G.host3_4947, NM(907), SITE(49640));
if (truthy(({ const Value t77863 = ({ const Value t77860 = ({ const Value t77858 = ({ const Value t77856 = get(G.S36_4966, NM(2158), SITE(49641)); truthy(t77856) ? t77856 : Value(!equal(get(get(G.S36_4966, NM(2184), SITE(49642)), NM(2185), SITE(49643)), Value(2.0))); }); truthy(t77858) ? t77858 : Value(({ Value t77857 = get(G.S36_4966, NM(2177), SITE(49644)); equal(t77857, ({ 0.0; undefined; })); })); }); truthy(t77860) ? t77860 : Value(({ Value t77859 = get(t_37810, NM(1780), SITE(49645)); equal(t77859, ({ 0.0; undefined; })); })); }); truthy(t77863) ? t77863 : Value((({ Value t77862 = ({ const Value t77861 = global(NM(997), SITE(49646)); invoke(t77861, NM(907), SITE(49647), nullptr, uint32_t(0)); }); (num(t77862) - num(get(G.S36_4966, NM(2182), SITE(49648)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t77865 = get(G.S36_4966, NM(1880), SITE(49653)); Value t77866 = get(G.S36_4966, NM(2177), SITE(49654)); ({ const Value t77864 = listed({Value(Jmax(0.0, num(get(t_37810, NM(1780), SITE(49649))))), Value(Jmax(0.0, num(get(t_37810, NM(1800), SITE(49650))))), get(t_37810, NM(1824), SITE(49651)), Value((less(get(t_37810, NM(1810), SITE(49652)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t77865, t77866, t77864); t77864; }); });
(void)({ const Value t77867 = G.store4_3934; ({ const Value t77868[] = {TX(4352), get(G.S36_4966, NM(1880), SITE(49655))}; invoke(t77867, NM(150), SITE(49656), t77868, uint32_t(2)); }); });
return undefined;
}
Value w5371(const Call& c) { (void)c;  return Value(f5371()); }
// function 156660
Value w5396(const Call& c) { (void)c;   Box* id_37888 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_37886 = c.fn->held_()[1]; const Value key7_37887 = c.fn->held_()[2]; const Value set7_37889 = c.fn->held_()[3];  Value e_37895 = c[0]; 
if (({ Value t78200 = get(e_37895, NM(2220), SITE(50045)); equal(t78200, id_37888->v); })) {
(void)f5394(e_37895, el2_37886, key7_37887, set7_37889);
}
return undefined;
}
// spray 156675
Value f5398(Value v_37898) { Globals& G = *now_; 
(void)(v_37898 = ({ const Value t78202 = v_37898; !truthy(t78202) ? t78202 : call(G.nosOn_5003, undefined, nullptr, uint32_t(0)); }));
if (({ Value t78203 = v_37898; equal(t78203, G.spraying_5005); })) {
return undefined;
}
(void)(G.spraying_5005 = v_37898);
(void)({ const Value t78204 = G.host3_4947; ({ const Value t78205[] = {TX(2552), made(SHAPE(946), {Value(11.0), Value(num(v_37898))})}; invoke(t78204, NM(2174), SITE(50047), t78205, uint32_t(2)); }); });
if (truthy(v_37898)) {
(void)({ const Value t78206[] = {Value(15.0)}; call(G.buzz_4994, undefined, t78206, uint32_t(1)); });
}
return undefined;
}
// constructor 283
Value w5495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79679 = null; set(self, NM(93), t79679, SITE(51661)); t79679; });
(void)({ const double t79680 = 0.0; set(self, NM(2273), Value(t79680), SITE(51662)); t79680; });
(void)({ const double t79681 = 0.0; set(self, NM(1276), Value(t79681), SITE(51663)); t79681; });
(void)({ const double t79682 = 0.0; set(self, NM(601), Value(t79682), SITE(51664)); t79682; });
(void)({ const Value t79683 = Value(array()); set(self, NM(431), t79683, SITE(51665)); t79683; });
(void)({ const double t79684 = 0.0; set(self, NM(863), Value(t79684), SITE(51666)); t79684; });
return self;
}
// function 1388
Value w5595(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t80913 = self; invoke(t80913, NM(2400), SITE(52696), nullptr, uint32_t(0)); });
}
// back 2504
Value w5734(const Call& c) { (void)c;   const Value TAU83_39120 = c.fn->held_()[0];  Value p_39375 = c[0]; Value S37_39376 = c[1]; Value D9_39377 = c[2]; 
Value x_39378 = get(p_39375, NM(0), SITE(53887)); Value W6_39379 = TX(2516);
(void)({ const Value t82464 = p_39375; ({ const Value t82465[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t82466 = p_39375; ({ const Value t82467[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(4970), TX(4971), TX(4972)}; invoke(t82466, NM(1031), SITE(53888), t82467, uint32_t(7)); }); }), TX(4973), Value(1.4)}; invoke(t82464, NM(242), SITE(53889), t82465, uint32_t(5)); }); });
(void)({ const Value t82468 = p_39375; ({ const Value t82469[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4974), TX(4975), Value(1.0)}; invoke(t82468, NM(242), SITE(53890), t82469, uint32_t(5)); }); });
for (Walk t82470(listed({Value((-1.0)), Value(1.0)})); t82470.next();) { Value m3_39380 = t82470.now();
{
(void)({ const Value t82471 = p_39375; ({ const Value t82472[] = {Value(((num(m3_39380) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(4976), TX(4977), Value(1.0)}; invoke(t82471, NM(204), SITE(53891), t82472, uint32_t(8)); }); });
{ double i_39381 = 0.0;
for (; (i_39381 < 3.0); (i_39381 = (i_39381 + 1.0))) {
{
double Y_39382 = ((-30.0) + (i_39381 * 37.0));
(void)({ const Value t82474 = p_39375; ({ const Value t82475[] = {Value(((num(m3_39380) * 141.0) - 6.0)), Value((Y_39382 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t82476 = p_39375; ({ const Value t82477[] = {Value(((num(m3_39380) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_39380) * 141.0) + 6.0)), Value(0.0), TX(4978), TX(4979), TX(3941)}; invoke(t82476, NM(1031), SITE(53892), t82477, uint32_t(7)); }); }), TX(4980), Value(0.8)}; invoke(t82474, NM(204), SITE(53893), t82475, uint32_t(8)); }); });
(void)({ const Value t82478 = p_39375; ({ const Value t82479[] = {Value((num(m3_39380) * 141.0)), Value(Y_39382), Value(5.4), TX(231)}; invoke(t82478, NM(207), SITE(53894), t82479, uint32_t(4)); }); });
(void)({ const Value t82480 = p_39375; ({ const Value t82481[] = {Value((num(m3_39380) * 141.0)), Value(Y_39382), Value(4.6), Value(1.0), TX(4981)}; invoke(t82480, NM(306), SITE(53895), t82481, uint32_t(5)); }); });
(void)({ const Value t82482 = p_39375; ({ const Value t82483[] = {TX(4979), Value(1.1), Value((num(m3_39380) * 141.0)), Value(Y_39382), Value(((num(m3_39380) * 141.0) + 2.0)), Value((Y_39382 - 3.6))}; invoke(t82482, NM(195), SITE(53896), t82483, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t82484 = p_39375; ({ const Value t82485[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(231)}; invoke(t82484, NM(207), SITE(53897), t82485, uint32_t(4)); }); });
{ double i_39383 = 0.0;
for (; (i_39383 < 150.0); (i_39383 = (i_39383 + 1.0))) {
{
double a2_39384 = ((i_39383 * num(TAU83_39120)) / 150.0); double c2_39385 = std::cos(a2_39384); double s2_39386 = std::sin(a2_39384);
(void)({ const Value t82487 = p_39375; ({ const Value t82488[] = {(truthy(Jmod(i_39383, 2.0)) ? TX(4982) : TX(4945)), Value(1.6), Value((c2_39385 * 92.0)), Value(((-2.0) + (s2_39386 * 92.0))), Value((c2_39385 * 96.4)), Value(((-2.0) + (s2_39386 * 96.4)))}; invoke(t82487, NM(195), SITE(53898), t82488, uint32_t(6)); }); });
}
} }
(void)({ const Value t82489 = p_39375; ({ const Value t82490[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(4983)}; invoke(t82489, NM(306), SITE(53899), t82490, uint32_t(5)); }); });
(void)({ const Value t82491 = p_39375; ({ const Value t82492[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_39378, NM(236), SITE(53901))) ? ({ const Value t82493 = p_39375; ({ const Value t82494[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(4787), TX(4984)}; invoke(t82493, NM(1031), SITE(53900), t82494, uint32_t(6)); }); }) : TX(4985))}; invoke(t82491, NM(207), SITE(53902), t82492, uint32_t(4)); }); });
(void)({ const Value t82495 = p_39375; ({ const Value t82496[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(358), TX(4986)}; invoke(t82495, NM(650), SITE(53903), t82496, uint32_t(5)); }); });
(void)({ const Value t82497 = p_39375; ({ const Value t82498[] = {S37_39376, get(S37_39376, NM(1067), SITE(53904)), get(S37_39376, NM(252), SITE(53905)), Value(78.0), Value(3.4), TX(4987)}; invoke(t82497, NM(869), SITE(53906), t82498, uint32_t(6)); }); });
(void)({ const Value t82499 = p_39375; ({ const Value t82500[] = {S37_39376, Value(79.0), made(SHAPE(1020), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W6_39379, TX(4988), W6_39379}), TX(4989)})}; invoke(t82499, NM(2431), SITE(53907), t82500, uint32_t(3)); }); });
(void)({ const Value t82501 = p_39375; ({ const Value t82502[] = {S37_39376, Value(60.0), Value(10.6), W6_39379, made(SHAPE(1036), {made(SHAPE(995), {Value(0.8), Value(0.17), Value(0.35)}), TX(4909), Value(1000.0)})}; invoke(t82501, NM(2432), SITE(53908), t82502, uint32_t(5)); }); });
(void)({ const Value t82503 = p_39375; ({ const Value t82504[] = {TX(4792), Value(0.0), Value(21.0), Value(8.0), TX(4990), made(SHAPE(1037), {Value(700.0)})}; invoke(t82503, NM(565), SITE(53909), t82504, uint32_t(6)); }); });
(void)({ const Value t82505 = p_39375; ({ const Value t82506[] = {add(TX(4794), get(S37_39376, NM(2433), SITE(53910))), Value(0.0), Value(30.0), Value(6.6), TX(4988), made(SHAPE(96), {Value(5.4)})}; invoke(t82505, NM(565), SITE(53911), t82506, uint32_t(6)); }); });
return undefined;
}
// max 2848
Value w5756(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 3239
Value w5791(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39793 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_39798 = c.fn->held_()[3]; const Value hub2_39799 = c.fn->held_()[4];  Value f3_39800 = c[0]; Value i_39801 = c[1]; 
const Value t83568 = listOf(element(get(self, NM(1121), SITE(54530)), i_39801)); Value x_39802 = element(t83568, 0.0); Value y_39803 = element(t83568, 1.0); double r_39804 = (less(i_39801, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t83569 = p_39793; ({ const Value t83570[] = {x_39802, add(y_39803, Value(6.0)), ({ const Value t83571[] = {Value(((-60.0) + (120.0 * num(({ const Value t83572[] = {f3_39800, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83572, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83571, uint32_t(1)); }), TX(4826), Value(r_39804), Value(2.0), N8_39798, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t83569, NM(522), SITE(54531), t83570, uint32_t(9)); }); });
(void)({ const Value t83573 = p_39793; ({ const Value t83574[] = {x_39802, add(y_39803, Value(6.0)), Value(3.0), hub2_39799}; invoke(t83573, NM(207), SITE(54532), t83574, uint32_t(4)); }); });
return undefined;
}
// tape2 3381
Value f5803(Value s2_39899, Value x_39900, Value y_39901, double w_39902, Value p_39892) { if (missing(w_39902)) w_39902 = 40.0; 
(void)({ const Value t83814 = p_39892; ({ const Value t83815[] = {Value((num(x_39900) - (w_39902 / 2.0))), Value((num(y_39901) - 4.6)), Value(w_39902), Value(9.2), Value(1.0), TX(4945), TX(4984), Value(0.5)}; invoke(t83814, NM(204), SITE(54666), t83815, uint32_t(8)); }); });
(void)({ const Value t83816 = p_39892; ({ const Value t83817[] = {s2_39899, x_39900, y_39901, Value(6.0), TX(5234), made(SHAPE(1052), {TX(5235), Value(700.0), Value((w_39902 - 5.0)), Value(5.0)})}; invoke(t83816, NM(565), SITE(54667), t83817, uint32_t(6)); }); });
return undefined;
}
// live 3597
Value w5820(const Call& c) { (void)c; Value self = c.self;  const Value volt2_39118 = c.fn->held_()[0]; const Value oilT2_39114 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value water5_39115 = c.fn->held_()[3]; const Value fuel2_39116 = c.fn->held_()[4]; const Value clk2_39110 = c.fn->held_()[5]; const Value clamp50_39112 = c.fn->held_()[6]; const Value SANS3_39123 = c.fn->held_()[7]; const Value SOFT7_39127 = c.fn->held_()[8]; const Value U2_39121 = c.fn->held_()[9];  Value p_40024 = c[0]; Value S37_40025 = c[1]; Value D9_40026 = c[2]; Value v_40027 = c[3]; 
Value t_40028 = get(v_40027, NM(93), SITE(54844)); Value N8_40029 = TX(5283); Value hub2_40030 = TX(231);
(void)({ const Value t84114 = listed({({ const Value t84109[] = {t_40028}; call(volt2_39118, undefined, t84109, uint32_t(1)); }), ({ const Value t84110[] = {t_40028}; call(oilT2_39114, undefined, t84110, uint32_t(1)); }), ({ const Value t84111[] = {t_40028}; call(oilP2_39113, undefined, t84111, uint32_t(1)); }), ({ const Value t84112[] = {t_40028}; call(water5_39115, undefined, t84112, uint32_t(1)); }), ({ const Value t84113[] = {t_40028, D9_40026}; call(fuel2_39116, undefined, t84113, uint32_t(2)); })}); ({ const Value t84115[] = {Value(function(w5821, "", 2, {p_40024, clk2_39110, clamp50_39112, N8_40029, hub2_40030, self}, 2))}; invoke(t84114, NM(12), SITE(54845), t84115, uint32_t(1)); }); });
(void)({ const Value t84121 = listed({listed({TX(5092), ({ const Value t84116 = get(v_40027, NM(171), SITE(54846)); !truthy(t84116) ? t84116 : Value(!truthy(get(t_40028, NM(2178), SITE(54847)))); })}), listed({TX(5092), ({ const Value t84119 = ({ const Value t84117 = get(v_40027, NM(171), SITE(54848)); !truthy(t84117) ? t84117 : get(t_40028, NM(2178), SITE(54849)); }); !truthy(t84119) ? t84119 : Value(less(({ const Value t84118 = get(t_40028, NM(2419), SITE(54850)); truthy(t84118) ? t84118 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84120 = get(v_40027, NM(171), SITE(54851)); !truthy(t84120) ? t84120 : Value(!!truthy(get(t_40028, NM(2445), SITE(54852)))); })}), listed({TX(5092), Value(!!truthy(get(t_40028, NM(522), SITE(54853))))})}); ({ const Value t84122[] = {Value(function(w5822, "", 2, {p_40024}, 2))}; invoke(t84121, NM(12), SITE(54854), t84122, uint32_t(1)); }); });
(void)f5693(p_40024, get(v_40027, NM(867), SITE(54855)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84123 = p_40024; ({ const Value t84124[] = {get(v_40027, NM(57), SITE(54856)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t84125 = v_40027; ({ const Value t84126[] = {TX(5276), TX(5216)}; invoke(t84125, NM(196), SITE(54857), t84126, uint32_t(2)); }); }), ({ Obj* t84127 = object(2); copyInto(t84127, SANS3_39123); t84127->put(NM(2400), Value(14.0)); Value{t84127}; })}; invoke(t84123, NM(2430), SITE(54858), t84124, uint32_t(6)); }); });
for (Walk t84128(listed({listed({Value((-57.0)), ({ const Value t84130[] = {Value(((-125.0) + (250.0 * num(f5698(v_40027, f5694(D9_40026), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84130, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t84131 = p_40024; ({ const Value t84132[] = {S37_40025, get(v_40027, NM(28), SITE(54859))}; invoke(t84131, NM(1353), SITE(54860), t84132, uint32_t(2)); }); })})})); t84128.next();) { const Value t84129 = listOf(t84128.now()); Value X_40040 = element(t84129, 0.0); Value w_40041 = element(t84129, 1.0);
{
(void)({ const Value t84133 = p_40024; ({ const Value t84134[] = {X_40040, Value(14.0), w_40041, TX(4826), Value(48.0), Value(3.0), N8_40029, Value(0.0)}; invoke(t84133, NM(522), SITE(54861), t84134, uint32_t(8)); }); });
(void)({ const Value t84135 = p_40024; ({ const Value t84136[] = {X_40040, Value(14.0), Value(9.4), hub2_40030}; invoke(t84135, NM(207), SITE(54862), t84136, uint32_t(4)); }); });
(void)({ const Value t84137 = p_40024; ({ const Value t84138[] = {X_40040, Value(14.0), Value(9.4), Value(0.9), TX(5274)}; invoke(t84137, NM(306), SITE(54863), t84138, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3599
Value w5821(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40024 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40029 = c.fn->held_()[3]; const Value hub2_40030 = c.fn->held_()[4];  Value f3_40031 = c[0]; Value i_40032 = c[1]; 
const Value t84139 = listOf(element(get(self, NM(1121), SITE(54864)), i_40032)); Value X_40033 = element(t84139, 0.0); Value y_40034 = element(t84139, 1.0); Value r_40035 = element(t84139, 5.0); double q2_40036 = (num(r_40035) / 26.0);
(void)({ const Value t84140 = p_40024; ({ const Value t84141[] = {X_40033, y_40034, ({ const Value t84142[] = {Value(((-120.0) + (240.0 * num(({ const Value t84143[] = {f3_40031, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84143, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84142, uint32_t(1)); }), TX(4826), Value((21.0 * q2_40036)), Value(2.2), N8_40029, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84140, NM(522), SITE(54865), t84141, uint32_t(9)); }); });
(void)({ const Value t84144 = p_40024; ({ const Value t84145[] = {X_40033, y_40034, Value((5.0 * q2_40036)), hub2_40030}; invoke(t84144, NM(207), SITE(54866), t84145, uint32_t(4)); }); });
(void)({ const Value t84146 = p_40024; ({ const Value t84147[] = {X_40033, y_40034, Value((5.0 * q2_40036)), Value(0.7), TX(5274)}; invoke(t84146, NM(306), SITE(54867), t84147, uint32_t(5)); }); });
return undefined;
}
// dots 4825
Value w5892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40399 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40527 = c[0]; Value px3_40528 = c[1]; Value py2_40529 = c[2]; Value h4_40530 = c[3]; Value on13_40531 = c[4]; Value ghost2_40532 = c[5]; Value t85133 = c[6]; if (t85133.undef()) t85133 = Value(object()); Value o_40533 = t85133; 
Value x_40534 = get(self, NM(0), SITE(55443)); double d_40535 = (num(h4_40530) / 7.0); Value n3_40536 = ({ const Value t85134 = get(o_40533, NM(1573), SITE(55444)); truthy(t85134) ? t85134 : Value(0.0); });
(void)(s2_40527 = Value(toStr(s2_40527)));
if (truthy(n3_40536)) {
(void)(s2_40527 = ({ const Value t85135 = s2_40527; ({ const Value t85136[] = {n3_40536, TX(183)}; invoke(t85135, NM(955), SITE(55445), t85136, uint32_t(2)); }); }));
}
double W6_40537 = (((num(lengthOf(s2_40527, SITE(55446))) * 6.0) * d_40535) - d_40535); double sx_40538 = (truthy(get(o_40533, NM(2400), SITE(55448))) ? Jmin(1.0, (num(get(o_40533, NM(2400), SITE(55447))) / W6_40537)) : 1.0);
(void)({ const Value t85137 = x_40534; invoke(t85137, NM(54), SITE(55449), nullptr, uint32_t(0)); });
(void)({ const Value t85138 = x_40534; ({ const Value t85139[] = {px3_40528, py2_40529}; invoke(t85138, NM(153), SITE(55450), t85139, uint32_t(2)); }); });
(void)({ const Value t85140 = x_40534; ({ const Value t85141[] = {Value(sx_40538), Value(1.0)}; invoke(t85140, NM(128), SITE(55451), t85141, uint32_t(2)); }); });
for (Walk t85142(listed({Value(0.0), Value(1.0)})); t85142.next();) { Value lit6_40540 = t85142.now();
{
Value col_40541 = (truthy(lit6_40540) ? on13_40531 : ghost2_40532);
if (!truthy(col_40541)) {
continue;
}
(void)({ const Value t85143 = col_40541; set(x_40534, NM(49), t85143, SITE(55452)); t85143; });
{ double c2_40542 = 0.0;
for (; ({ double t85145 = c2_40542; less(Value(t85145), lengthOf(s2_40527, SITE(55453)), 0); }); (c2_40542 = (c2_40542 + 1.0))) {
{ double i_40543 = 0.0;
for (; (i_40543 < 7.0); (i_40543 = (i_40543 + 1.0))) {
{
Value m3_40544 = ({ const Value t85147[] = {({ Value t85151 = ({ const Value t85150 = ({ Value t85149 = G.DOT_175; element(t85149, ({ Value t85148 = s2_40527; element(t85148, c2_40542); })); }); truthy(t85150) ? t85150 : element(G.DOT_175, TX(183)); }); element(t85151, i_40543); }), Value(36.0)}; call(global(NM(1075), SITE(55454)), undefined, t85147, uint32_t(2)); });
{ double j_40545 = 0.0;
for (; (j_40545 < 5.0); (j_40545 = (j_40545 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_40544)) >> (u32((4.0 - j_40545)) & 31))) & i32(1.0))), lit6_40540)) {
(void)({ const Value t85153 = x_40534; ({ const Value t85154[] = {Value(((((-W6_40537) / 2.0) + (({ double t85155 = (c2_40542 * 6.0); (t85155 + j_40545); }) * d_40535)) + (d_40535 * 0.07))), Value((({ double t85156 = ((-num(h4_40530)) / 2.0); (t85156 + (i_40543 * d_40535)); }) + (d_40535 * 0.07))), Value((d_40535 * 0.86)), Value((d_40535 * 0.86))}; invoke(t85153, NM(235), SITE(55455), t85154, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_40539 = ({ const Value t85157 = s2_40527; invoke(t85157, NM(1025), SITE(55456), nullptr, uint32_t(0)); });
(void)({ Value t85159; t85159 = ({ const Value t85160 = _Pen_40399->v; const Value t85161 = get(t85160, NM(451), SITE(55457)); if (t85161.none()) goto L85158; ({ const Value t85162[] = {x_40534, q2_40539, Value((((W6_40537 / 2.0) - ((num(lengthOf(q2_40539, SITE(55458))) * 6.0) * d_40535)) + d_40535)), Value(((-num(h4_40530)) / 2.0)), Value((((num(lengthOf(q2_40539, SITE(55459))) * 6.0) * d_40535) - d_40535)), h4_40530}; call(t85161, t85160, t85162, uint32_t(6)); }); }); L85158: t85159; });
(void)({ const Value t85163 = x_40534; invoke(t85163, NM(61), SITE(55460), nullptr, uint32_t(0)); });
return undefined;
}
// live 5196
Value w5936(const Call& c) { Globals& G = *now_; (void)c;     Value p_40795 = c[0]; Value S37_40796 = c[1]; Value D9_40797 = c[2]; Value v_40798 = c[3]; 
Value t_40799 = get(v_40798, NM(93), SITE(55783));
(void)({ const Value t85629 = listed({({ const Value t85625[] = {t_40799}; call(G.oilP_177, undefined, t85625, uint32_t(1)); }), ({ const Value t85626[] = {t_40799}; call(G.oilT_178, undefined, t85626, uint32_t(1)); }), ({ const Value t85627[] = {t_40799}; call(G.water_179, undefined, t85627, uint32_t(1)); }), ({ const Value t85628[] = {t_40799, D9_40797}; call(G.fuel_180, undefined, t85628, uint32_t(2)); })}); ({ const Value t85630[] = {Value(function(w5937, "", 2, {p_40795}, 2))}; invoke(t85629, NM(12), SITE(55784), t85630, uint32_t(1)); }); });
(void)({ const Value t85631 = p_40795; ({ const Value t85632[] = {Value((-40.0)), Value(1.0), ({ const Value t85633 = p_40795; ({ const Value t85634[] = {S37_40796, get(v_40798, NM(28), SITE(55785))}; invoke(t85633, NM(1353), SITE(55786), t85634, uint32_t(2)); }); }), TX(4826), Value(78.0), Value(4.2), TX(5418), Value(0.0)}; invoke(t85631, NM(522), SITE(55787), t85632, uint32_t(8)); }); });
(void)({ const Value t85635 = p_40795; ({ const Value t85636[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4060)}; invoke(t85635, NM(207), SITE(55788), t85636, uint32_t(4)); }); });
(void)({ const Value t85637 = p_40795; ({ const Value t85638[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5419)}; invoke(t85637, NM(306), SITE(55789), t85638, uint32_t(5)); }); });
(void)({ const Value t85639 = p_40795; ({ const Value t85640[] = {get(v_40798, NM(57), SITE(55790)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t85641 = v_40798; ({ const Value t85642[] = {TX(5420), TX(5421)}; invoke(t85641, NM(196), SITE(55791), t85642, uint32_t(2)); }); }), ({ Obj* t85643 = object(2); copyInto(t85643, G.DIN_190); t85643->put(NM(2400), Value(21.0)); Value{t85643}; })}; invoke(t85639, NM(2430), SITE(55792), t85640, uint32_t(6)); }); });
(void)({ const Value t85644 = p_40795; ({ const Value t85645[] = {get(v_40798, NM(867), SITE(55793)), Value((-28.0)), Value(53.5), Value(15.5), TX(5420), ({ Obj* t85646 = object(2); copyInto(t85646, G.DIN_190); t85646->put(NM(2400), Value(46.0)); Value{t85646}; })}; invoke(t85644, NM(2430), SITE(55794), t85645, uint32_t(6)); }); });
(void)({ const Value t85647 = p_40795; ({ const Value t85648[] = {get(v_40798, NM(2439), SITE(55795)), Value((-28.0)), Value(68.5), Value(7.5), TX(5422), made(SHAPE(1059), {Value(1.0)})}; invoke(t85647, NM(60), SITE(55796), t85648, uint32_t(6)); }); });
return undefined;
}
// pos 6122
Value w6002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41161 = c[0]; Value r_41162 = c[1]; 
Value f3_41163 = ({ const Value t87034[] = {Value((num(r_41162) / num(get(S37_41161, NM(252), SITE(56648)))))}; call(G.clamp3_167, undefined, t87034, uint32_t(1)); }); const Value t87037 = listOf(({ const Value t87035 = self; ({ const Value t87036[] = {f3_41163, Value(1.0)}; invoke(t87035, NM(6), SITE(56649), t87036, uint32_t(2)); }); })); Value a2_41164 = element(t87037, 0.0); Value b_41165 = element(t87037, 1.0);
return (less(f3_41163, Value(0.34), 0) ? listed({add(a2_41164, Value(6.0)), add(b_41165, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_41164, Value(3.0)), ({ Value t87038 = add(b_41165, Value(8.0)); add(t87038, Value((num(f3_41163) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// T 6516
Value w6040(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41339 = c[0]; 
return Value(({ double t87601 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t87600 = Jmin(1.0, (num(f3_41339) * 1.12)); (t87600 * G.PI_165); }) / 2.0)), 1.6))); (t87601 + ((10.0 * Jmax(0.0, (num(f3_41339) - 0.86))) * 7.0)); }));
}
// at11 7132
Value f6112(Value r_41661, Value D9_41652, Value S37_41653, Value rpm_41656, Value p_41651) { 
if (truthy(get(D9_41652, NM(1680), SITE(57746)))) {
return ({ const Value t88564 = D9_41652; ({ const Value t88565[] = {S37_41653, r_41661, rpm_41656}; invoke(t88564, NM(1680), SITE(57747), t88565, uint32_t(3)); }); });
}
Value a2_41662 = ({ const Value t88566 = p_41651; ({ const Value t88567[] = {S37_41653, r_41661}; invoke(t88566, NM(1353), SITE(57748), t88567, uint32_t(2)); }); }); double c2_41663 = std::cos(num(a2_41662)); double s2_41664 = std::sin(num(a2_41662)); Value R3_41665 = ({ const Value t88568 = get(D9_41652, NM(723), SITE(57749)); truthy(t88568) ? t88568 : add(get(S37_41653, NM(97), SITE(57750)), Value(3.0)); });
return listed({({ Value t88569 = get(S37_41653, NM(0), SITE(57751)); add(t88569, Value((c2_41663 * num(R3_41665)))); }), ({ Value t88570 = get(S37_41653, NM(33), SITE(57752)); add(t88570, Value((s2_41664 * num(R3_41665)))); }), Value(c2_41663), Value(s2_41664)});
}
// resetTransform 8786
Value w6187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88991 = get(G.P_274, NM(2464), SITE(58069)); ({ const Value t88992[] = {self}; invoke(t88991, NM(272), SITE(58070), t88992, uint32_t(1)); }); });
return undefined;
}
// wAt 9646
Value f6244(double b_42310, double H5_42307) { Globals& G = *now_; 
return ({ const Value t89920[] = {Value(4.2), Value(2.5), Value((b_42310 / H5_42307))}; call(G.mix_26, undefined, t89920, uint32_t(3)); });
}
// domview 10590
Value w6343(const Call& c) { (void)c;     Value K_42796 = c[0]; Value i_42797 = c[1]; Value T4_42798 = c[2]; 
Value P14_42799 = f89(K_42796, T4_42798, made(SHAPE(837), {Value((-72.0))}));
(void)({ const Value t91030 = P14_42799; ({ const Value t91031[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t91030, NM(204), SITE(59445), t91031, uint32_t(5)); }); });
(void)({ Value t91035 = ({ Obj* t91032 = object(3); copyInto(t91032, T4_42798); t91032->put(NM(76), Value(({ Value t91033 = get(T4_42798, NM(76), SITE(59446)); (num(t91033) - (72.0 * num(get(T4_42798, NM(191), SITE(59447))))); }))); t91032->put(NM(33), Value(({ Value t91034 = get(T4_42798, NM(33), SITE(59448)); (num(t91034) - (6.0 * num(get(T4_42798, NM(191), SITE(59449))))); }))); Value{t91032}; }); f183(K_42796, t91035, get(i_42797, NM(72), SITE(59450))); });
return undefined;
}
// cows 11855
Value w6428(const Call& c) { (void)c;     Value K_43398 = c[0]; Value q2_43399 = c[1]; 
(void)({ const Value t92568 = K_43398; ({ const Value t92569[] = {q2_43399, TX(6020), made(SHAPE(1124), {Value(true), listed({listed({TX(6021), null}), listed({TX(6022), null}), listed({TX(6023), null}), listed({TX(6024), TX(6025)}), listed({TX(6026), TX(6025)}), listed({TX(6027), null})})})}; invoke(t92568, NM(1419), SITE(60493), t92569, uint32_t(3)); }); });
return undefined;
}
// sleigh 12173
Value w6445(const Call& c) { Globals& G = *now_; (void)c;     Value K_43540 = c[0]; Value q2_43541 = c[1]; Value T4_43542 = c[2]; 
Value a2_43543 = ({ const Value t93085[] = {K_43540, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t93086 = T4_43542; ({ const Value t93087[] = {Value(1.0)}; invoke(t93086, NM(97), SITE(60904), t93087, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93085, uint32_t(5)); }); Value X_43544 = ({ Value t93088 = get(q2_43541, NM(81), SITE(60905)); add(t93088, get(a2_43543, NM(0), SITE(60906))); }); Value d_43545 = get(a2_43543, NM(85), SITE(60907)); const Value t93089 = K_43540; needObject(t93089); Value c2_43546 = get(t93089, NM(99), SITE(60908)); const Value t93090 = T4_43542; needObject(t93090); Value m3_43547 = get(t93090, NM(191), SITE(60909)); const Value t93093 = listOf(({ const Value t93091 = T4_43542; ({ const Value t93092[] = {Value((num(X_43544) - (num(d_43545) * 3.2)))}; invoke(t93091, NM(6), SITE(60910), t93092, uint32_t(1)); }); })); Value x_43548 = element(t93093, 0.0); Value y_43549 = element(t93093, 1.0);
(void)({ const Value t93094 = K_43540; ({ const Value t93095[] = {TX(958), X_43544, get(q2_43541, NM(74), SITE(60911)), made(SHAPE(383), {d_43545, Value((num(get(a2_43543, NM(1204), SITE(60912))) * 1.6)), TX(6036), get(K_43540, NM(94), SITE(60913))})}; invoke(t93094, NM(914), SITE(60914), t93095, uint32_t(4)); }); });
(void)({ const Value t93096 = c2_43546; invoke(t93096, NM(54), SITE(60915), nullptr, uint32_t(0)); });
(void)({ const Value t93097 = c2_43546; invoke(t93097, NM(132), SITE(60916), nullptr, uint32_t(0)); });
(void)({ const Value t93098 = c2_43546; ({ const Value t93099[] = {Value((num(x_43548) - (4.0 * num(m3_43547)))), Value((num(y_43549) - (4.0 * num(m3_43547)))), Value((8.0 * num(m3_43547))), Value((3.5 * num(m3_43547)))}; invoke(t93098, NM(227), SITE(60917), t93099, uint32_t(4)); }); });
(void)({ const Value t93100 = c2_43546; invoke(t93100, NM(254), SITE(60918), nullptr, uint32_t(0)); });
for (Walk t93101(listed({Value((-0.7)), Value(0.5)})); t93101.next();) { Value e_43550 = t93101.now();
(void)({ const Value t93102 = K_43540; ({ const Value t93103[] = {Value((num(X_43544) - (num(d_43545) * (3.2 - num(e_43550))))), get(q2_43541, NM(74), SITE(60919)), ({ Obj* t93104 = object(6); copyInto(t93104, ({ const Value t93105 = K_43540; ({ const Value t93106[] = {({ Value t93107 = get(q2_43541, NM(78), SITE(60920)); add(t93107, Value((less(e_43550, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t93105, NM(323), SITE(60921), t93106, uint32_t(1)); }); })); t93104->put(NM(84), TX(847)); t93104->put(NM(85), d_43545); t93104->put(NM(115), Value(3.0)); t93104->put(NM(116), ({ Value t93108 = G.HATS_424; element(t93108, (less(e_43550, Value(0.0), 1) ? 1.0 : 3.0)); })); t93104->put(NM(107), Value(0.95)); Value{t93104}; })}; invoke(t93102, NM(96), SITE(60922), t93103, uint32_t(3)); }); });
}
(void)({ const Value t93109 = c2_43546; invoke(t93109, NM(61), SITE(60923), nullptr, uint32_t(0)); });
(void)({ const Value t93110 = get(T4_43542, NM(196), SITE(60924)); set(c2_43546, NM(131), t93110, SITE(60925)); t93110; });
(void)({ const double t93111 = 1.0; set(c2_43546, NM(135), Value(t93111), SITE(60926)); t93111; });
(void)({ const Value t93114 = ({ const Value t93112 = T4_43542; ({ const Value t93113[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t93112, NM(134), SITE(60927), t93113, uint32_t(1)); }); }); set(c2_43546, NM(49), t93114, SITE(60928)); t93114; });
(void)({ const Value t93115 = c2_43546; invoke(t93115, NM(132), SITE(60929), nullptr, uint32_t(0)); });
(void)({ const Value t93116 = c2_43546; ({ const Value t93117[] = {Value((num(x_43548) - ((num(d_43545) * 1.5) * num(m3_43547)))), Value((num(y_43549) - (1.3 * num(m3_43547))))}; invoke(t93116, NM(139), SITE(60930), t93117, uint32_t(2)); }); });
(void)({ const Value t93118 = c2_43546; ({ const Value t93119[] = {Value((num(x_43548) - ((num(d_43545) * 1.4) * num(m3_43547)))), Value((num(y_43549) - (0.35 * num(m3_43547)))), x_43548, Value((num(y_43549) - (0.4 * num(m3_43547))))}; invoke(t93118, NM(322), SITE(60931), t93119, uint32_t(4)); }); });
(void)({ const Value t93120 = c2_43546; ({ const Value t93121[] = {add(x_43548, Value(((num(d_43545) * 1.1) * num(m3_43547)))), Value((num(y_43549) - (0.45 * num(m3_43547))))}; invoke(t93120, NM(138), SITE(60932), t93121, uint32_t(2)); }); });
(void)({ const Value t93122 = c2_43546; ({ const Value t93123[] = {add(x_43548, Value(((num(d_43545) * 1.3) * num(m3_43547)))), Value((num(y_43549) - (1.05 * num(m3_43547))))}; invoke(t93122, NM(138), SITE(60933), t93123, uint32_t(2)); }); });
(void)({ const Value t93124 = c2_43546; ({ const Value t93125[] = {add(x_43548, Value(((num(d_43545) * 0.4) * num(m3_43547)))), Value((num(y_43549) - (0.8 * num(m3_43547))))}; invoke(t93124, NM(138), SITE(60934), t93125, uint32_t(2)); }); });
(void)({ const Value t93126 = c2_43546; ({ const Value t93127[] = {Value((num(x_43548) - ((num(d_43545) * 0.6) * num(m3_43547)))), Value((num(y_43549) - (0.8 * num(m3_43547))))}; invoke(t93126, NM(138), SITE(60935), t93127, uint32_t(2)); }); });
(void)({ const Value t93128 = c2_43546; invoke(t93128, NM(137), SITE(60936), nullptr, uint32_t(0)); });
(void)({ const Value t93129 = c2_43546; invoke(t93129, NM(134), SITE(60937), nullptr, uint32_t(0)); });
(void)({ const Value t93130 = c2_43546; invoke(t93130, NM(136), SITE(60938), nullptr, uint32_t(0)); });
(void)({ const Value t93131 = c2_43546; invoke(t93131, NM(132), SITE(60939), nullptr, uint32_t(0)); });
(void)({ const Value t93132 = c2_43546; ({ const Value t93133[] = {Value((num(x_43548) - ((num(d_43545) * 1.5) * num(m3_43547)))), y_43549}; invoke(t93132, NM(139), SITE(60940), t93133, uint32_t(2)); }); });
(void)({ const Value t93134 = c2_43546; ({ const Value t93135[] = {add(x_43548, Value(((num(d_43545) * 1.3) * num(m3_43547)))), y_43549}; invoke(t93134, NM(138), SITE(60941), t93135, uint32_t(2)); }); });
(void)({ const Value t93136 = c2_43546; ({ const Value t93137[] = {add(x_43548, Value(((num(d_43545) * 1.8) * num(m3_43547)))), Value((num(y_43549) - (0.1 * num(m3_43547)))), add(x_43548, Value(((num(d_43545) * 1.7) * num(m3_43547)))), Value((num(y_43549) - (0.6 * num(m3_43547))))}; invoke(t93136, NM(322), SITE(60942), t93137, uint32_t(4)); }); });
for (Walk t93138(listed({Value((-0.9)), Value(0.7)})); t93138.next();) { Value e_43551 = t93138.now();
{
(void)({ const Value t93139 = c2_43546; ({ const Value t93140[] = {add(x_43548, Value(((num(d_43545) * num(e_43551)) * num(m3_43547)))), y_43549}; invoke(t93139, NM(139), SITE(60943), t93140, uint32_t(2)); }); });
(void)({ const Value t93141 = c2_43546; ({ const Value t93142[] = {add(x_43548, Value(((num(d_43545) * num(e_43551)) * num(m3_43547)))), Value((num(y_43549) - (0.45 * num(m3_43547))))}; invoke(t93141, NM(138), SITE(60944), t93142, uint32_t(2)); }); });
}
}
(void)({ const Value t93143 = c2_43546; ({ const Value t93144[] = {add(x_43548, Value(((num(d_43545) * 1.2) * num(m3_43547)))), Value((num(y_43549) - (0.6 * num(m3_43547))))}; invoke(t93143, NM(139), SITE(60945), t93144, uint32_t(2)); }); });
(void)({ const Value t93145 = c2_43546; ({ const Value t93146[] = {add(x_43548, Value(((num(d_43545) * 3.6) * num(m3_43547)))), Value((num(y_43549) - (1.05 * num(m3_43547))))}; invoke(t93145, NM(138), SITE(60946), t93146, uint32_t(2)); }); });
(void)({ const Value t93147 = c2_43546; invoke(t93147, NM(136), SITE(60947), nullptr, uint32_t(0)); });
return undefined;
}
// function 13471
Value w6519(const Call& c) { (void)c;   const double W6_44208 = num(c.fn->held_()[0]);  Value __44210 = c[0]; Value q2_44211 = c[1]; 
return listed({listed({Value(((-W6_44208) + ((num(q2_44211) * W6_44208) / 11.0))), Value(0.0)}), listed({Value(((-W6_44208) + ((num(q2_44211) * W6_44208) / 11.0))), Value(1.5)})});
}
// pickWay 18340
Value w6809(const Call& c) { Globals& G = *now_; (void)c;     Value w_45683 = c[0]; Value r_45684 = c[1]; 
{ double i_45685 = 0.0;
for (; (i_45685 < 4.0); (i_45685 = (i_45685 + 1.0))) {
if (less((r_45684 = Value(({ Value t98902 = r_45684; (num(t98902) - num(element(w_45683, i_45685))); }))), Value(0.0), 0)) {
return Value(i_45685);
}
} }
return Value(G.SHORT_599);
}
// others 19662
Value w6937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46257 = c[0]; Value W6_46258 = c[1]; Value but_46259 = c[2]; 
Value T4_46260 = get(self, NM(798), SITE(66294)); Value out7_46261 = Value(array());
for (Walk t100506(get(T4_46260, NM(156), SITE(66295))); t100506.next();) { Value q2_46262 = t100506.now();
{
if ((equal(q2_46262, o_46257) || equal(q2_46262, but_46259))) {
continue;
}
double d_46263 = ({ Value t100507 = get(q2_46262, NM(81), SITE(66296)); (num(t100507) - num(get(o_46257, NM(81), SITE(66297)))); });
if ((std::fabs(d_46263) > (40.0 + (num(({ Value t100508 = get(q2_46262, NM(141), SITE(66298)); add(t100508, get(o_46257, NM(141), SITE(66299))); })) * num(W6_46258))))) {
continue;
}
Value m3_46264 = ({ const Value t100509 = self; ({ const Value t100510[] = {o_46257, q2_46262, W6_46258}; invoke(t100509, NM(63), SITE(66300), t100510, uint32_t(3)); }); });
if (!truthy(m3_46264)) {
continue;
}
if (((({ Value t100511 = get(q2_46262, NM(85), SITE(66301)); equal(t100511, get(o_46257, NM(85), SITE(66302))); }) && !truthy(get(q2_46262, NM(497), SITE(66303)))) && less(element(m3_46264, 0.0), Value(0.0), 1))) {
{
double u_46268 = std::fabs(({ Value t100512 = get(q2_46262, NM(141), SITE(66304)); (num(t100512) - num(get(o_46257, NM(141), SITE(66305)))); }));
if (less(element(m3_46264, 0.0), Value((0.7 + (u_46268 / 9.0))), 1)) {
continue;
}
}
}
Value h4_46265 = ({ const Value t100513[] = {q2_46262}; call(G.halfOf_635, undefined, t100513, uint32_t(1)); }); Value z0_46266 = ({ const Value t100516 = get(q2_46262, NM(200), SITE(66306)); !t100516.none() ? t100516 : ({ const Value t100514 = get(T4_46260, NM(32), SITE(66307)); ({ const Value t100515[] = {get(q2_46262, NM(81), SITE(66308)), get(q2_46262, NM(6), SITE(66309)), get(q2_46262, NM(85), SITE(66310))}; invoke(t100514, NM(74), SITE(66311), t100515, uint32_t(3)); }); }); }); Value z1_46267 = ({ const Value t100521 = get(q2_46262, NM(200), SITE(66312)); !t100521.none() ? t100521 : (truthy(({ const Value t100520 = get(q2_46262, NM(497), SITE(66318)); truthy(t100520) ? t100520 : Value(({ Value t100519 = get(q2_46262, NM(479), SITE(66319)); equal(t100519, ({ 0.0; undefined; })); })); })) ? z0_46266 : ({ const Value t100517 = get(T4_46260, NM(32), SITE(66313)); ({ const Value t100518[] = {get(q2_46262, NM(81), SITE(66314)), get(q2_46262, NM(479), SITE(66315)), get(q2_46262, NM(85), SITE(66316))}; invoke(t100517, NM(74), SITE(66317), t100518, uint32_t(3)); }); })); });
(void)({ const Value t100522 = out7_46261; ({ const Value t100523[] = {made(SHAPE(1209), {q2_46262, Value((Jmin(num(z0_46266), num(z1_46267)) - num(h4_46265))), add(Value(Jmax(num(z0_46266), num(z1_46267))), h4_46265), element(m3_46264, 0.0), element(m3_46264, 1.0)})}; invoke(t100522, NM(5), SITE(66320), t100523, uint32_t(1)); }); });
}
}
return out7_46261;
}
// lean 19783
Value w6947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46352 = c[0]; Value t_46353 = c[1]; Value me_46354 = c[2]; Value W6_46355 = c[3]; Value wild3_46356 = c[4]; 
Value T4_46357 = get(self, NM(798), SITE(66419)); Value near11_46358 = ({ const Value t100656 = ({ const Value t100654 = get(T4_46357, NM(156), SITE(66420)); ({ const Value t100655[] = {Value(function(w6948, "", 1, {o_46352}, 2))}; invoke(t100654, NM(4), SITE(66421), t100655, uint32_t(1)); }); }); ({ const Value t100657[] = {Value(function(w6949, "", 2, {o_46352}, 2))}; invoke(t100656, NM(21), SITE(66422), t100657, uint32_t(1)); }); });
for (Walk t100658(near11_46358); t100658.next();) { Value q2_46362 = t100658.now();
{
Value E2_46363 = ({ const Value t100659 = self; ({ const Value t100660[] = {q2_46362, Value(2.0)}; invoke(t100659, NM(1125), SITE(66423), t100660, uint32_t(2)); }); }); Value h4_46364 = ({ const Value t100661[] = {q2_46362}; call(G.halfOf_635, undefined, t100661, uint32_t(1)); }); Value z0_46365 = ({ const Value t100662 = self; ({ const Value t100663[] = {q2_46362}; invoke(t100662, NM(74), SITE(66424), t100663, uint32_t(1)); }); }); double side7_46366 = (less(z0_46365, ({ const Value t100664 = self; ({ const Value t100665[] = {o_46352}; invoke(t100664, NM(74), SITE(66425), t100665, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out7_46367 = equal(Value(side7_46366), get(o_46352, NM(85), SITE(66426)));
if (truthy(({ const Value t100666 = wild3_46356; !truthy(t100666) ? t100666 : Value(!out7_46367); }))) {
continue;
}
for (Walk t100667((truthy(wild3_46356) ? listed({({ const Value t100668 = self; ({ const Value t100669[] = {q2_46362, Value(side7_46366)}; invoke(t100668, NM(160), SITE(66427), t100669, uint32_t(2)); }); })}) : (out7_46367 ? listed({((side7_46366 > 0.0) ? add(add(get(E2_46363, NM(1023), SITE(66428)), h4_46364), Value(0.05)) : Value(((num(get(E2_46363, NM(587), SITE(66429))) - num(h4_46364)) - 0.05)))}) : (truthy(get(E2_46363, NM(480), SITE(66433))) ? listed({({ Value t100670 = get(E2_46363, NM(523), SITE(66430)); add(t100670, Value((side7_46366 * num(h4_46364)))); })}) : listed({({ Value t100671 = get(E2_46363, NM(523), SITE(66431)); add(t100671, Value((side7_46366 * num(h4_46364)))); }), Value(({ Value t100672 = get(E2_46363, NM(523), SITE(66432)); (num(t100672) - (side7_46366 * num(add(h4_46364, Value(0.2))))); }))}))))); t100667.next();) { Value to_46368 = t100667.now();
{
if (((side7_46366 > 0.0) ? ((num(z0_46365) - num(to_46368)) < 0.3) : ((num(to_46368) - num(z0_46365)) < 0.3))) {
continue;
}
if (truthy(({ const Value t100675 = ({ const Value t100673 = self; ({ const Value t100674[] = {q2_46362, Value(2.4), o_46352}; invoke(t100673, NM(947), SITE(66434), t100674, uint32_t(3)); }); }); ({ const Value t100676[] = {Value(function(w6950, "", 1, {z0_46365, to_46368, h4_46364}, 2))}; invoke(t100675, NM(8), SITE(66435), t100676, uint32_t(1)); }); }))) {
continue;
}
Value u_46369 = ({ Value t100678; t100678 = ({ const Value t100679 = self; const Value t100680 = get(t100679, NM(2381), SITE(66436)); if (t100680.none()) goto L100677; ({ const Value t100681[] = {q2_46362}; call(t100680, t100679, t100681, uint32_t(1)); }); }); L100677: t100678; });
if (truthy(({ const Value t100685 = ({ const Value t100683 = u_46369; !truthy(t100683) ? t100683 : Value(({ Value t100682 = get(u_46369, NM(169), SITE(66437)); less(t100682, Value((Jmin(num(z0_46365), num(to_46368)) - num(h4_46364))), 1); })); }); !truthy(t100685) ? t100685 : Value(({ Value t100684 = get(u_46369, NM(100), SITE(66438)); less(t100684, add(Value(Jmax(num(z0_46365), num(to_46368))), h4_46364), 0); })); }))) {
continue;
}
(void)({ const Value t100686 = to_46368; set(q2_46362, NM(200), t100686, SITE(66439)); t100686; });
Value r_46370 = ({ const Value t100687 = self; ({ const Value t100688[] = {o_46352, t_46353, me_46354, W6_46355}; invoke(t100687, NM(326), SITE(66440), t100688, uint32_t(4)); }); });
(void)({ const Value t100689 = ({ 0.0; undefined; }); set(q2_46362, NM(200), t100689, SITE(66441)); t100689; });
if (truthy(({ const Value t100690 = r_46370; !truthy(t100690) ? t100690 : Value(!less(get(r_46370, NM(822), SITE(66442)), Value(0.0), 1)); }))) {
return ({ Obj* t100691 = object(3); copyInto(t100691, r_46370); t100691->put(NM(283), q2_46362); t100691->put(NM(479), to_46368); Value{t100691}; });
}
}
}
}
}
return null;
}
// m3 19809
Value w6954(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_46382 = c.fn->held_()[0]; const Value o_46372 = c.fn->held_()[1]; const Value h4_46384 = c.fn->held_()[2];  Value k_46391 = c[0]; 
return made(SHAPE(1214), {Value(({ double t100746 = (num(get(r_46382, NM(74), SITE(66489))) - num(k_46391)); Jmin(t100746, (num(({ const Value t100744 = self; ({ const Value t100745[] = {o_46372}; invoke(t100744, NM(74), SITE(66490), t100745, uint32_t(1)); }); })) - num(h4_46384))); })), Value(({ Value t100749 = add(get(r_46382, NM(74), SITE(66491)), k_46391); Jmax(num(t100749), num(add(({ const Value t100747 = self; ({ const Value t100748[] = {o_46372}; invoke(t100747, NM(74), SITE(66492), t100748, uint32_t(1)); }); }), h4_46384))); }))});
}
// at 21330
Value w7040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_47024 = c[0]; 
double q2_47025 = double(i32(num(i_47024)) & i32(1023.0));
if (equal(element(get(self, NM(78), SITE(69070)), q2_47025), i_47024)) {
return element(get(self, NM(155), SITE(69071)), q2_47025);
}
const Value t102906 = self; needObject(t102906); Value R3_47026 = get(t102906, NM(65), SITE(69072)); Value dx_47027 = get(t102906, NM(193), SITE(69073)); Value sd_47028 = get(t102906, NM(1561), SITE(69074)); Value n3_47029 = get(t102906, NM(86), SITE(69075)); double X_47030 = (num(i_47024) * num(dx_47027)); double c2_47031 = std::floor((X_47030 / num(get(R3_47026, NM(267), SITE(69076)))));
double h4_47032 = (-1000000000.0);
{ double e_47037 = (c2_47031 - 2.0);
for (; (e_47037 <= (c2_47031 + 2.0)); (e_47037 = (e_47037 + 1.0))) {
{
Value p_47038 = ({ const Value t102908 = self; ({ const Value t102909[] = {Value(e_47037)}; invoke(t102908, NM(393), SITE(69077), t102909, uint32_t(1)); }); }); double d_47039 = (X_47030 - num(get(p_47038, NM(76), SITE(69078)))); Value w_47040 = ((d_47039 < 0.0) ? get(p_47038, NM(156), SITE(69079)) : get(p_47038, NM(97), SITE(69080)));
double u_47041 = (std::fabs(d_47039) / num(w_47040)); double y_47042 = ({ Value t102912 = get(p_47038, NM(155), SITE(69081)); (num(t102912) - ({ double t102911 = ({ Value t102910 = get(p_47038, NM(155), SITE(69082)); (num(t102910) - num(get(R3_47026, NM(161), SITE(69083)))); }); (t102911 * Jpow(Jmin(1.6, u_47041), num(get(p_47038, NM(571), SITE(69084))))); })); });
if ((equal(get(p_47038, NM(9), SITE(69085)), TX(301)) && (std::fabs(d_47039) < (num(get(R3_47026, NM(267), SITE(69086))) * 0.3)))) {
{
double t_47043 = std::floor((((d_47039 / num(get(R3_47026, NM(267), SITE(69087)))) + 0.3) / 0.12)); double f3_47044 = Jmod((((d_47039 / num(get(R3_47026, NM(267), SITE(69088)))) + 0.3) / 0.12), 1.0);
(void)(y_47042 = ({ double t102915 = y_47042; Jmax(t102915, (({ double t102914 = (num(get(p_47038, NM(155), SITE(69089))) - 90.0); (t102914 - (260.0 * num(({ const Value t102913[] = {sd_47028, add(Value(1290.0), get(p_47038, NM(78), SITE(69090))), Value(t_47043)}; call(G.hash_29, undefined, t102913, uint32_t(3)); })))); }) - ((f3_47044 > 0.74) ? 420.0 : ((f3_47044 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_47044 - 0.4))))))); }));
}
}
(void)(h4_47032 = ({ double t102916 = h4_47032; Jmax(t102916, y_47042); }));
}
} }
double s2_47033 = (num(get(R3_47026, NM(267), SITE(69091))) / 9.0); double r12_47034 = (1.0 - std::fabs(num(({ const Value t102917[] = {sd_47028, add(Value(1240.0), n3_47029), Value((X_47030 / s2_47033))}; call(G.noise_30, undefined, t102917, uint32_t(3)); })))); double r22_47035 = (1.0 - std::fabs(num(({ const Value t102918[] = {sd_47028, add(Value(1260.0), n3_47029), Value((X_47030 / (s2_47033 * 0.36)))}; call(G.noise_30, undefined, t102918, uint32_t(3)); })))); double k_47036 = ({ double t102920 = ({ Value t102919 = get(R3_47026, NM(401), SITE(69092)); (num(t102919) - num(get(R3_47026, NM(161), SITE(69093)))); }); (t102920 * (truthy(get(R3_47026, NM(40), SITE(69094))) ? 0.05 : 0.1)); });
(void)(h4_47032 = (h4_47032 + ((k_47036 * ((r12_47034 * r12_47034) - 0.5)) + ((k_47036 * 0.55) * (r22_47035 - 0.6)))));
(void)({ const Value t102921 = i_47024; put(get(self, NM(78), SITE(69095)), Value(q2_47025), t102921); t102921; });
(void)({ Value t102923 = get(self, NM(155), SITE(69096)); ({ const double t102922 = h4_47032; put(t102923, Value(q2_47025), Value(t102922)); t102922; }); });
return Value(h4_47032);
}
// phone 21638
Value w7051(const Call& c) { Globals& G = *now_; (void)c;     Value t_47068 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t102944[] = {Value((num(t_47068) * 7.0))}; call(G.sin2_668, undefined, t102944, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// sitsip 21702
Value w7078(const Call& c) { Globals& G = *now_; (void)c;     Value t_47108 = c[0]; 
Value u_47109 = ({ const Value t103012[] = {t_47108, Value(5.0), Value(2.4)}; call(G.tog_679, undefined, t103012, uint32_t(3)); });
return made(SHAPE(1240), {Value(0.47), Value(0.03), ({ const Value t103013[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_47109}; call(G.mid2_680, undefined, t103013, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_47109)))});
}
// function 22842
Value w7194(const Call& c) { Globals& G = *now_; (void)c;     Value __47323 = c[0]; Value i_47324 = c[1]; 
double x_47325 = ({ double t103376 = ((-0.56) + ((0.94 * ({ double t103374 = Jmod(num(i_47324), 10.0); (t103374 + (0.5 * double(i32(num(({ const Value t103373[] = {Value((num(i_47324) / 10.0))}; call(G.floor_696, undefined, t103373, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t103376 + (0.02 * num(({ const Value t103375[] = {Value(3.0), i_47324}; call(G.hash_29, undefined, t103375, uint32_t(2)); })))); }); double y_47326 = ({ double t103379 = (0.92 - (0.085 * num(({ const Value t103377[] = {Value((num(i_47324) / 10.0))}; call(G.floor_696, undefined, t103377, uint32_t(1)); })))); (t103379 + (0.02 * num(({ const Value t103378[] = {Value(4.0), i_47324}; call(G.hash_29, undefined, t103378, uint32_t(2)); })))); }); double r_47327 = (0.013 + (0.006 * num(({ const Value t103380[] = {Value(8.0), i_47324}; call(G.hash_29, undefined, t103380, uint32_t(2)); }))));
return glue({TX(2295), Value((x_47325 - r_47327)), TX(183), Value(y_47326), TX(1417), Value(r_47327), TX(183), Value(r_47327), TX(6182), Value((2.0 * r_47327)), TX(6183), Value(r_47327), TX(183), Value(r_47327), TX(6182), Value(((-2.0) * r_47327)), TX(6184)});
}
// function 24645
Value w7205(const Call& c) { (void)c;   const Value x_47396 = c.fn->held_()[0]; const Value k_47395 = c.fn->held_()[1]; const Value y_47397 = c.fn->held_()[2];  Value p_47398 = c[0]; 
return listed({add(x_47396, Value(((num(element(p_47398, 0.0)) - num(x_47396)) * num(k_47395)))), (less(element(p_47398, 1.0), Value(0.01), 0) ? element(p_47398, 1.0) : add(y_47397, Value(((num(element(p_47398, 1.0)) - num(y_47397)) * num(k_47395)))))});
}
// function 25771
Value w7246(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_47552 = c.fn->held_()[0]; const Value n3_47551 = c.fn->held_()[1]; const double m3_47553 = num(c.fn->held_()[2]);  Value __47560 = c[0]; Value i_47561 = c[1]; 
return ({ const Value t103780 = self; ({ const Value t103781[] = {Value(f7245(i_47561, n3_47551, m3_47553)), side7_47552}; invoke(t103780, NM(2169), SITE(69440), t103781, uint32_t(2)); }); });
}
// function 26227
Value w7322(const Call& c) { (void)c;     Value u_47815 = c[0]; 
return Value((!equal(get(u_47815, NM(107), SITE(69856)), TX(618)) && !equal(get(u_47815, NM(107), SITE(69857)), TX(623))));
}
// come 27112
Value w7369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_47974 = ((equal(get(get(self, NM(78), SITE(70408)), NM(9), SITE(70409)), TX(18)) || less(({ const Value t105062 = self; invoke(t105062, NM(97), SITE(70410), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1089) : TX(6188)); Value land_47975 = get(get(get(self, NM(32), SITE(70411)), NM(62), SITE(70412)), NM(555), SITE(70413)); Value g_47976 = ({ const Value t105063 = self; ({ const Value t105064[] = {made(SHAPE(233), {lane3_47974, element(({ const Value t105065[] = {({ const Value t105074 = ({ const Value t105073 = ({ const Value t105072 = ({ const Value t105071 = ({ Value t105067; t105067 = ({ const Value t105068 = get(get(self, NM(32), SITE(70414)), NM(62), SITE(70415)); const Value t105069 = get(t105068, NM(853), SITE(70416)); if (t105069.none()) goto L105066; ({ const Value t105070[] = {get(self, NM(32), SITE(70417)), get(get(self, NM(78), SITE(70418)), NM(81), SITE(70419))}; call(t105069, t105068, t105070, uint32_t(2)); }); }); L105066: t105067; }); !truthy(t105071) ? t105071 : get(land_47975, NM(1632), SITE(70420)); }); truthy(t105072) ? t105072 : get(land_47975, NM(1370), SITE(70421)); }); truthy(t105073) ? t105073 : G.KINDS4_888; }); ({ const Value t105075[] = {Value(function(w7370, "", 1, {}, 2))}; invoke(t105074, NM(4), SITE(70422), t105075, uint32_t(1)); }); }), ({ const Value t105076 = self; invoke(t105076, NM(97), SITE(70423), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t105065, uint32_t(2)); }), 0.0)})}; invoke(t105063, NM(2621), SITE(70424), t105064, uint32_t(1)); }); });
if (truthy(g_47976)) {
(void)({ const bool t105078 = ({ const bool t105077 = true; set(g_47976, NM(474), Value(t105077), SITE(70425)); t105077; }); set(g_47976, NM(1313), Value(t105078), SITE(70426)); t105078; });
}
return g_47976;
}
// bring 27146
Value w7384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t105185 = c[0]; if (t105185.undef()) t105185 = Value(object()); Value o_48021 = t105185; 
Value i_48022 = get(self, NM(78), SITE(70520)); bool rest5_48023 = equal(({ Value t105187; t105187 = ({ const Value t105188 = i_48022; if (t105188.none()) goto L105186; get(t105188, NM(9), SITE(70521)); }); L105186: t105187; }), TX(18)); Value lane3_48024 = (rest5_48023 ? TX(1089) : ({ const Value t105189 = get(o_48021, NM(493), SITE(70522)); truthy(t105189) ? t105189 : TX(1089); })); Value land_48025 = get(get(get(self, NM(32), SITE(70523)), NM(62), SITE(70524)), NM(555), SITE(70525));
if ((!truthy(i_48022) || less(lengthOf(get(self, NM(156), SITE(70526)), SITE(70527)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t105195 = equal(lane3_48024, TX(913)); !t105195 ? Value(t105195) : ({ const Value t105194 = ({ const Value t105190 = get(self, NM(156), SITE(70528)); ({ const Value t105191[] = {Value(function(w7385, "", 1, {}, 2))}; invoke(t105190, NM(8), SITE(70529), t105191, uint32_t(1)); }); }); truthy(t105194) ? t105194 : Value(less(lengthOf(({ const Value t105192 = get(self, NM(156), SITE(70530)); ({ const Value t105193[] = {Value(function(w7386, "", 1, {i_48022}, 2))}; invoke(t105192, NM(4), SITE(70531), t105193, uint32_t(1)); }); }), SITE(70532)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_48026 = ({ const Value t105208 = get(o_48021, NM(107), SITE(70533)); truthy(t105208) ? t105208 : element(({ const Value t105196[] = {({ const Value t105205 = ({ const Value t105204 = ({ const Value t105203 = ({ const Value t105202 = ({ Value t105198; t105198 = ({ const Value t105199 = get(get(self, NM(32), SITE(70534)), NM(62), SITE(70535)); const Value t105200 = get(t105199, NM(853), SITE(70536)); if (t105200.none()) goto L105197; ({ const Value t105201[] = {get(self, NM(32), SITE(70537)), get(i_48022, NM(81), SITE(70538))}; call(t105200, t105199, t105201, uint32_t(2)); }); }); L105197: t105198; }); !truthy(t105202) ? t105202 : get(land_48025, NM(1632), SITE(70539)); }); truthy(t105203) ? t105203 : get(land_48025, NM(1370), SITE(70540)); }); truthy(t105204) ? t105204 : G.KINDS4_888; }); ({ const Value t105206[] = {Value(function(w7387, "", 1, {}, 2))}; invoke(t105205, NM(4), SITE(70541), t105206, uint32_t(1)); }); }), ({ const Value t105207 = self; invoke(t105207, NM(97), SITE(70542), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t105196, uint32_t(2)); }), 0.0); }); Value len_48027 = get(f418(k_48026, undefined), NM(11), SITE(70543)); Value p_48028 = (equal(lane3_48024, TX(913)) ? made(SHAPE(1292), {Value((-1.0)), ({ Value t105210 = get(i_48022, NM(81), SITE(70544)); add(t105210, ({ const Value t105209 = get(o_48021, NM(0), SITE(70545)); !t105209.none() ? t105209 : Value((-3.0)); })); })}) : (truthy(get(o_48021, NM(474), SITE(70549))) ? ({ const Value t105215 = ({ const Value t105211 = self; ({ const Value t105212[] = {lane3_48024, len_48027, Value(false)}; invoke(t105211, NM(2622), SITE(70546), t105212, uint32_t(3)); }); }); truthy(t105215) ? t105215 : ({ const Value t105213 = self; ({ const Value t105214[] = {lane3_48024, len_48027, Value(true)}; invoke(t105213, NM(2622), SITE(70547), t105214, uint32_t(3)); }); }); }) : ({ const Value t105216 = self; ({ const Value t105217[] = {lane3_48024, len_48027}; invoke(t105216, NM(2622), SITE(70548), t105217, uint32_t(2)); }); })));
if (!truthy(p_48028)) {
return null;
}
Value c2_48029 = get(land_48025, NM(229), SITE(70550)); Value g_48030 = made(SHAPE(1293), {lane3_48024, (rest5_48023 ? TX(38) : element(G.HOME_891, lane3_48024)), element(G.YARD_816, (rest5_48023 ? TX(38) : lane3_48024)), Value(0.0), get(p_48028, NM(850), SITE(70551)), k_48026, TX(26), Value(1.0), len_48027, get(p_48028, NM(882), SITE(70552)), Value(({ double t105219 = ({ Value t105218 = get(i_48022, NM(81), SITE(70553)); (num(t105218) - num(get(G.STOP_527, NM(127), SITE(70554)))); }); (t105219 - (truthy(get(o_48021, NM(916), SITE(70555))) ? 20.0 : 60.0)); })), Value((truthy(get(o_48021, NM(916), SITE(70556))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t105222 = get(o_48021, NM(229), SITE(70557)); truthy(t105222) ? t105222 : element(c2_48029, double(i32(({ Value t105221 = ({ const Value t105220 = self; invoke(t105220, NM(97), SITE(70558), nullptr, uint32_t(0)); }); (num(t105221) * num(lengthOf(c2_48029, SITE(70559)))); })) | i32(0.0))); }), ({ const Value t105223 = get(o_48021, NM(902), SITE(70560)); truthy(t105223) ? t105223 : TX(2239); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t105224 = self; invoke(t105224, NM(97), SITE(70561), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_48021, NM(474), SITE(70562)))), Value(1000000000.0), Value(!!truthy(get(o_48021, NM(916), SITE(70563))))});
(void)({ const Value t105225 = get(g_48030, NM(420), SITE(70564)); set(g_48030, NM(479), t105225, SITE(70565)); t105225; });
Value L2_48031 = (equal(Value(kindOf(get(land_48025, NM(1409), SITE(70569)))), TX(96)) ? ({ const Value t105226 = land_48025; ({ const Value t105227[] = {k_48026, ({ const Value t105228 = get(self, NM(907), SITE(70566)); truthy(t105228) ? t105228 : made(SHAPE(380), {Value(0.0)}); })}; invoke(t105226, NM(1409), SITE(70567), t105227, uint32_t(2)); }); }) : ({ Value t105230; t105230 = ({ const Value t105231 = get(land_48025, NM(1409), SITE(70568)); if (t105231.none()) goto L105229; element(t105231, k_48026); }); L105229: t105230; }));
if (truthy(({ const Value t105234 = L2_48031; !truthy(t105234) ? t105234 : Value(({ Value t105233 = ({ const Value t105232 = self; invoke(t105232, NM(97), SITE(70570), nullptr, uint32_t(0)); }); less(t105233, element(L2_48031, 1.0), 0); })); }))) {
(void)({ const Value t105237 = element(({ const Value t105235[] = {element(L2_48031, 0.0), ({ const Value t105236 = self; invoke(t105236, NM(97), SITE(70571), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t105235, uint32_t(2)); }), 0.0); set(g_48030, NM(539), t105237, SITE(70572)); t105237; });
}
for (Walk t105238(get(self, NM(156), SITE(70573))); t105238.next();) { Value q2_48035 = t105238.now();
if (({ double t105241 = std::fabs(({ Value t105239 = get(q2_48035, NM(81), SITE(70574)); (num(t105239) - num(get(g_48030, NM(81), SITE(70575)))); })); (t105241 < ((num(({ Value t105240 = get(q2_48035, NM(11), SITE(70576)); add(t105240, get(g_48030, NM(11), SITE(70577))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t105242 = get(self, NM(156), SITE(70578)); ({ const Value t105243[] = {g_48030}; invoke(t105242, NM(5), SITE(70579), t105243, uint32_t(1)); }); });
return g_48030;
}
// roofBird 27826
Value w7426(const Call& c) { (void)c;     Value kind3_48213 = c[0]; Value t105888 = c[1]; if (t105888.undef()) t105888 = Value(object()); Value o_48214 = t105888; 
return Value(function(w7427, "", 1, {kind3_48213, o_48214}, 0));
}
// function 32385
Value w7515(const Call& c) { (void)c;     Value a2_48468 = c[0]; 
return ({ const Value t107459 = a2_48468; ({ const Value t107460[] = {Value(1.0)}; invoke(t107459, NM(892), SITE(72394), t107460, uint32_t(1)); }); });
}
// stop 32468
Value w7522(const Call& c) { (void)c;      
return Value(false);
}
// function 32579
static Sleeper g7534(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48519 = c[0]; 
Value a2_48520 = ({ const Value t107852 = S37_48519; ({ const Value t107853[] = {({ const Value t107854 = S37_48519; ({ const Value t107855[] = {TX(699), TX(653), TX(867)}; invoke(t107854, NM(887), SITE(72664), t107855, uint32_t(3)); }); }), TX(35)}; invoke(t107852, NM(888), SITE(72665), t107853, uint32_t(2)); }); });
(void)({ const Value t107856 = TX(6231); set(a2_48520, NM(119), t107856, SITE(72666)); t107856; });
Value c2_48521 = ({ const Value t107857 = S37_48519; ({ const Value t107858[] = {TX(1212), add(get(S37_48519, NM(0), SITE(72667)), Value(0.9)), get(S37_48519, NM(74), SITE(72668))}; invoke(t107857, NM(895), SITE(72669), t107858, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107859 = a2_48520; ({ const Value t107860[] = {get(S37_48519, NM(0), SITE(72670)), get(S37_48519, NM(74), SITE(72671))}; invoke(t107859, NM(886), SITE(72672), t107860, uint32_t(2)); }); })});
(void)({ const double t107861 = 1.0; set(a2_48520, NM(85), Value(t107861), SITE(72673)); t107861; });
{ double i_48522 = 0.0;
for (; (i_48522 < 6.0); (i_48522 = (i_48522 + 1.0))) {
{
(void)(co_await Each{({ const Value t107863 = a2_48520; ({ const Value t107864[] = {TX(797), ({ const Value t107865 = S37_48519; ({ const Value t107866[] = {Value(3.0), Value(7.0)}; invoke(t107865, NM(86), SITE(72674), t107866, uint32_t(2)); }); })}; invoke(t107863, NM(890), SITE(72675), t107864, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107867 = a2_48520; ({ const Value t107868[] = {({ const Value t107869 = S37_48519; ({ const Value t107870[] = {TX(47), TX(46), TX(743), TX(655)}; invoke(t107869, NM(887), SITE(72676), t107870, uint32_t(4)); }); }), ({ const Value t107871 = S37_48519; ({ const Value t107872[] = {Value(2.0), Value(5.0)}; invoke(t107871, NM(86), SITE(72677), t107872, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t107867, NM(890), SITE(72678), t107868, uint32_t(3)); }); })});
}
} }
(void)({ const bool t107873 = true; set(c2_48521, NM(896), Value(t107873), SITE(72679)); t107873; });
(void)(co_await Each{({ const Value t107874 = a2_48520; ({ const Value t107875[] = {TX(773), Value(2.0)}; invoke(t107874, NM(890), SITE(72680), t107875, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107876 = a2_48520; ({ const Value t107877[] = {Value(1.0)}; invoke(t107876, NM(892), SITE(72681), t107877, uint32_t(1)); }); })});
co_return undefined;
}
Value w7534(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7534(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// look 33745
Value w7594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_48715 = c[0]; 
Value X_48716 = (equal(Value(kindOf(at11_48715)), TX(1581)) ? at11_48715 : ({ Value t108777; t108777 = ({ const Value t108778 = at11_48715; if (t108778.none()) goto L108776; get(t108778, NM(0), SITE(73357)); }); L108776: t108777; }));
if ((!equal(X_48716, ({ 0.0; undefined; })) && less(({ const Value t108779[] = {Value((num(X_48716) - num(get(self, NM(0), SITE(73358)))))}; call(G.abs7_975, undefined, t108779, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t108780 = (less(X_48716, get(self, NM(0), SITE(73359)), 0) ? (-1.0) : 1.0); set(self, NM(85), Value(t108780), SITE(73360)); t108780; });
}
return self;
}
// function 34409
Value w7697(const Call& c) { (void)c;   const Value late_48998 = c.fn->held_()[0];  Value q2_49013 = c[0]; 
return Value(!truthy(({ const Value t109815 = late_48998; ({ const Value t109816[] = {q2_49013}; invoke(t109815, NM(10), SITE(74315), t109816, uint32_t(1)); }); })));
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
// function 41259
Value w7970(const Call& c) { (void)c;   const Value y_50435 = c.fn->held_()[0]; const Value t_50432 = c.fn->held_()[1];  Value v_50438 = c[0]; Value n3_50439 = c[1]; 
return ({ const Value t112691 = ({ const Value t112689 = Value(Jround(num(add(v_50438, Value(((num(element(y_50435, n3_50439)) - num(v_50438)) * num(t_50432))))))); ({ const Value t112690[] = {Value(16.0)}; invoke(t112689, NM(954), SITE(76283), t112690, uint32_t(1)); }); }); ({ const Value t112692[] = {Value(2.0), TX(33)}; invoke(t112691, NM(955), SITE(76284), t112692, uint32_t(2)); }); });
}
// function 43092
Value w7998(const Call& c) { (void)c;   const Value l_50575 = c.fn->held_()[0]; const Value f3_50562 = c.fn->held_()[1]; const Value dz_50563 = c.fn->held_()[2]; const Value PX_50559 = c.fn->held_()[3]; const Value PY_50560 = c.fn->held_()[4]; const Value H5_50570 = c.fn->held_()[5]; const Value box10_50557 = c.fn->held_()[6]; const Value right_50558 = c.fn->held_()[7]; const Value c2_50567 = c.fn->held_()[8]; const Value css11_50564 = c.fn->held_()[9]; const Value mixc12_50565 = c.fn->held_()[10]; const Value K_50556 = c.fn->held_()[11]; const Value L2_50566 = c.fn->held_()[12]; const Value WHITE30_50568 = c.fn->held_()[13]; const Value BLACK22_50569 = c.fn->held_()[14];   
for (Walk t112985(l_50575); t112985.next();) { Value p_50576 = t112985.now();
{
double m3_50577 = (num(f3_50562) / num(add(get(p_50576, NM(74), SITE(76517)), dz_50563))); Value x_50578 = ({ const Value t112986[] = {get(p_50576, NM(76), SITE(76518)), get(p_50576, NM(74), SITE(76519))}; call(PX_50559, undefined, t112986, uint32_t(2)); }); Value y_50579 = ({ const Value t112987[] = {({ Value t112989 = ({ const Value t112988[] = {get(p_50576, NM(76), SITE(76520))}; call(H5_50570, undefined, t112988, uint32_t(1)); }); add(t112989, get(p_50576, NM(155), SITE(76521))); }), get(p_50576, NM(74), SITE(76522))}; call(PY_50560, undefined, t112987, uint32_t(2)); });
if ((less(x_50578, Value((num(get(box10_50557, NM(0), SITE(76523))) - 40.0)), 0) || less(x_50578, add(right_50558, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_50576, NM(1127), SITE(76524)))) {
{
double u_50580 = ({ Value t112990 = get(p_50576, NM(93), SITE(76525)); (num(t112990) / num(get(p_50576, NM(82), SITE(76526)))); });
(void)({ double t112992 = (num(y_50579) - ((num(get(p_50576, NM(97), SITE(76527))) * m3_50577) * 0.3)); double t112993 = (num(get(p_50576, NM(97), SITE(76528))) * m3_50577); Value t112994 = get(p_50576, NM(199), SITE(76529)); double t112995 = (({ Value t112991 = get(p_50576, NM(107), SITE(76530)); (num(t112991) * Jmin(1.0, (num(get(p_50576, NM(93), SITE(76531))) * 14.0))); }) * Jpow((1.0 - u_50580), 1.3)); f52(c2_50567, x_50578, Value(t112992), t112993, t112994, Value(t112995), get(p_50576, NM(86), SITE(76532))); });
}
} else {
{
bool blade_50581 = (equal(get(p_50576, NM(9), SITE(76533)), TX(650)) && less(get(p_50576, NM(192), SITE(76534)), Value(0.4), 0)); double r_50582 = (equal(get(p_50576, NM(9), SITE(76537)), TX(1553)) ? Jmax(0.6, ((num(get(p_50576, NM(97), SITE(76535))) * 0.45) * m3_50577)) : Jmax(0.55, (num(get(p_50576, NM(97), SITE(76536))) * m3_50577)));
(void)({ const Value t113002 = ({ const Value t112996[] = {(blade_50581 ? ({ const Value t112997[] = {({ const Value t112998 = get(K_50556, NM(190), SITE(76538)); ({ const Value t112999[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t112998, NM(229), SITE(76539), t112999, uint32_t(1)); }); }), get(L2_50566, NM(62), SITE(76540)), Value(0.1)}; call(mixc12_50565, undefined, t112997, uint32_t(3)); }) : (less(get(p_50576, NM(192), SITE(76545)), Value(0.75), 1) ? ({ const Value t113000[] = {get(p_50576, NM(199), SITE(76541)), WHITE30_50568, Value(0.2)}; call(mixc12_50565, undefined, t113000, uint32_t(3)); }) : ({ const Value t113001[] = {get(p_50576, NM(199), SITE(76542)), BLACK22_50569, Value((equal(get(p_50576, NM(9), SITE(76544)), TX(1553)) ? 0.05 : (0.3 + (0.25 * num(get(p_50576, NM(192), SITE(76543)))))))}; call(mixc12_50565, undefined, t113001, uint32_t(3)); }))), Value(0.92)}; call(css11_50564, undefined, t112996, uint32_t(2)); }); set(c2_50567, NM(49), t113002, SITE(76546)); t113002; });
if (blade_50581) {
{
double a2_50583 = ({ double t113004 = (num(get(p_50576, NM(192), SITE(76547))) * 40.0); (t113004 + ({ double t113003 = (num(get(p_50576, NM(93), SITE(76548))) * 13.0); (t113003 * num(get(p_50576, NM(81), SITE(76549)))); })); }); double q2_50584 = (0.1 * m3_50577);
(void)({ const Value t113005 = c2_50567; invoke(t113005, NM(132), SITE(76550), nullptr, uint32_t(0)); });
(void)({ const Value t113006 = c2_50567; ({ const Value t113007[] = {Value((num(x_50578) - (q2_50584 * std::cos(a2_50583)))), Value((num(y_50579) - (q2_50584 * std::sin(a2_50583))))}; invoke(t113006, NM(139), SITE(76551), t113007, uint32_t(2)); }); });
(void)({ const Value t113008 = c2_50567; ({ const Value t113009[] = {add(x_50578, Value((q2_50584 * std::cos(a2_50583)))), add(y_50579, Value((q2_50584 * std::sin(a2_50583))))}; invoke(t113008, NM(138), SITE(76552), t113009, uint32_t(2)); }); });
(void)({ const double t113010 = 1.0; set(c2_50567, NM(135), Value(t113010), SITE(76553)); t113010; });
(void)({ const Value t113011 = get(c2_50567, NM(49), SITE(76554)); set(c2_50567, NM(131), t113011, SITE(76555)); t113011; });
(void)({ const Value t113012 = c2_50567; invoke(t113012, NM(136), SITE(76556), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t113013 = c2_50567; ({ const Value t113014[] = {Value((num(x_50578) - r_50582)), Value((num(y_50579) - (r_50582 * 0.8))), Value((2.0 * r_50582)), Value((1.6 * r_50582))}; invoke(t113013, NM(235), SITE(76557), t113014, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// keep 43189
Value w8009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_50614 = c[0]; Value k_50615 = c[1]; Value f3_50616 = c[2]; Value most_50617 = c[3]; 
Value v_50618 = ({ const Value t113068 = m3_50614; ({ const Value t113069[] = {k_50615}; invoke(t113068, NM(147), SITE(76597), t113069, uint32_t(1)); }); });
if (({ Value t113070 = v_50618; equal(t113070, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_50614, NM(148), SITE(76598)), most_50617, 1)) {
(void)({ const Value t113071 = m3_50614; invoke(t113071, NM(149), SITE(76599), nullptr, uint32_t(0)); });
}
(void)({ const Value t113072 = m3_50614; ({ const Value t113073[] = {k_50615, (v_50618 = call(f3_50616, undefined, nullptr, uint32_t(0)))}; invoke(t113072, NM(150), SITE(76600), t113073, uint32_t(2)); }); });
}
}
return v_50618;
}
// function 43577
Value w8095(const Call& c) { (void)c;     Value m3_51035 = c[0]; 
return get(m3_51035, NM(1863), SITE(76914));
}
// openOf 44950
Value w8174(const Call& c) { (void)c;     Value a2_51721 = c[0]; 
if (!truthy(a2_51721)) {
return Value(0.0);
}
Value heaps2_51722 = ({ Value t114728 = ({ Value t114727 = ({ Value t114726 = ({ Value t114725 = ({ Value t114724 = ({ double t114723 = (0.55 * num(get(a2_51721, NM(1183), SITE(77010)))); add(Value(t114723), get(a2_51721, NM(1184), SITE(77011))); }); add(t114724, Value((0.8 * num(get(a2_51721, NM(1961), SITE(77012)))))); }); add(t114725, Value((0.6 * num(get(a2_51721, NM(1181), SITE(77013)))))); }); add(t114726, Value((0.4 * num(get(a2_51721, NM(2665), SITE(77014)))))); }); add(t114727, Value((0.3 * num(get(a2_51721, NM(2666), SITE(77015)))))); }); add(t114728, Value((0.25 * num(get(a2_51721, NM(2667), SITE(77016)))))); }); Value shut3_51723 = ({ Value t114734 = ({ Value t114733 = ({ Value t114732 = ({ Value t114731 = ({ Value t114730 = ({ Value t114729 = get(a2_51721, NM(92), SITE(77017)); add(t114729, get(a2_51721, NM(2026), SITE(77018))); }); add(t114730, get(a2_51721, NM(1152), SITE(77019))); }); add(t114731, Value((0.8 * num(get(a2_51721, NM(537), SITE(77020)))))); }); add(t114732, Value((0.7 * num(get(a2_51721, NM(1153), SITE(77021)))))); }); add(t114733, Value((0.5 * num(get(a2_51721, NM(1189), SITE(77022)))))); }); add(t114734, get(a2_51721, NM(2668), SITE(77023))); });
return Value((num(heaps2_51722) / num(add(add(heaps2_51722, Value((1.2 * num(shut3_51723)))), Value(0.12)))));
}
// track3 47770
Value f8348(Value z_52711, double w_52712, Value c2_52691, Value R3_52690) { 
(void)({ const Value t117928 = c2_52691; invoke(t117928, NM(132), SITE(79873), nullptr, uint32_t(0)); });
(void)({ const Value t117929 = R3_52690; ({ const Value t117930[] = {({ const Value t117931 = z_52711; ({ const Value t117932[] = {Value(function(w8349, "", 1, {Value(w_52712)}, 2))}; invoke(t117931, NM(41), SITE(79874), t117932, uint32_t(1)); }); })}; invoke(t117929, NM(160), SITE(79875), t117930, uint32_t(1)); }); });
(void)({ const Value t117933 = R3_52690; ({ const Value t117934[] = {({ const Value t117935 = z_52711; ({ const Value t117936[] = {Value(function(w8350, "", 1, {Value(w_52712)}, 2))}; invoke(t117935, NM(41), SITE(79876), t117936, uint32_t(1)); }); })}; invoke(t117933, NM(508), SITE(79877), t117934, uint32_t(1)); }); });
(void)({ const Value t117937 = c2_52691; invoke(t117937, NM(137), SITE(79878), nullptr, uint32_t(0)); });
return undefined;
}
// function 47835
Value w8359(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52747 = c[0]; 
return Value((num(element(get(R3_52690, NM(1353), SITE(79904)), i_52747)) - 0.7));
}
// pale2 48190
double f8385(double size2_53135, double len_53136) { 
return Jmax(0.3, Jpow(((size2_53135 * 5.0) / ((size2_53135 * 5.0) + len_53136)), 0.6));
}
// old 49030
Value w8438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_53550 = c[0]; 
Value a2_53551 = get(e_53550, NM(2743), SITE(80866)); Value b_53552 = get(self, NM(2743), SITE(80867));
{ double i_53553 = 0.0;
for (; ({ double t119303 = i_53553; less(Value(t119303), lengthOf(b_53552, SITE(80868)), 0); }); (i_53553 = (i_53553 + 1.0))) {
if (((({ Value t119304 = element(a2_53551, i_53553); (num(t119304) - num(element(b_53552, i_53553))); }) > 1.2) || (({ Value t119305 = element(b_53552, i_53553); (num(t119305) - num(element(a2_53551, i_53553))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t119306 = get(e_53550, NM(191), SITE(80869)); (num(t119306) / num(get(e_53550, NM(2744), SITE(80870)))); }) - 1.0)) > 0.012));
}
// function 55108
Value w8644(const Call& c) { (void)c;   const Value c2_54829 = c.fn->held_()[0]; const double h4_54830 = num(c.fn->held_()[1]); const double full_54831 = num(c.fn->held_()[2]);  Value p_54832 = c[0]; Value e_54833 = c[1]; 
return ({ const Value t122434 = c2_54829; const Value t122435 = element(t122434, (truthy(e_54833) ? TX(87) : TX(88))); ({ const Value t122436[] = {get(p_54832, NM(0), SITE(82830)), Value(({ Value t122437 = get(p_54832, NM(33), SITE(82831)); (num(t122437) - ((h4_54830 * (0.8 + (0.4 * num(get(p_54832, NM(155), SITE(82832)))))) * (0.4 + (0.6 * full_54831)))); }))}; call(t122435, t122434, t122436, uint32_t(2)); }); });
}
// function 55136
Value w8652(const Call& c) { (void)c;     Value R3_54869 = c[0]; 
return Value((truthy(get(R3_54869, NM(2679), SITE(82888))) ? 1.0 : 0.0));
}
// dwarf 56417
Value w8773(const Call& c) { (void)c;     Value set7_55347 = c[0]; Value h4_55348 = c[1]; Value S37_55349 = c[2]; 
return get(S37_55349, NM(855), SITE(83451));
}
// yucca 56757
Value w8823(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123868[] = {Value(5.0), G.yucca_1583}; call(G.set3_1574, undefined, t123868, uint32_t(2)); });
}
// function 57634
Value w8866(const Call& c) { (void)c;   const Value c2_55858 = c.fn->held_()[0]; const Value P14_55861 = c.fn->held_()[1];  Value p_55867 = c[0]; Value e_55868 = c[1]; 
return ({ const Value t124976 = c2_55858; const Value t124977 = element(t124976, (truthy(e_55868) ? TX(87) : TX(88))); ({ const Value t124978[] = {({ const Value t124979 = P14_55861; ({ const Value t124980[] = {element(p_55867, 0.0)}; invoke(t124979, NM(76), SITE(84344), t124980, uint32_t(1)); }); }), ({ const Value t124981 = P14_55861; ({ const Value t124982[] = {element(p_55867, 1.0)}; invoke(t124981, NM(198), SITE(84345), t124982, uint32_t(1)); }); })}; call(t124977, t124976, t124978, uint32_t(2)); }); });
}
// fall 59199
Value w9026(const Call& c) { Globals& G = *now_; (void)c;     Value e_56594 = c[0]; 
return ({ const bool t126631 = (less(get(e_56594, NM(301), SITE(85436)), Value(255.0), 1) && less(get(e_56594, NM(301), SITE(85437)), Value(300.0), 0)); !t126631 ? Value(t126631) : ({ const Value t126630[] = {e_56594}; call(G.day4_1676, undefined, t126630, uint32_t(1)); }); });
}
// strat 59708
Value w9047(const Call& c) { Globals& G = *now_; (void)c;     Value u_56626 = c[0]; 
if (less(u_56626, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_56627 = 1.0;
for (; ({ double t126666 = i_56627; less(Value(t126666), lengthOf(G.WAY2_1692, SITE(85475)), 0); }); (i_56627 = (i_56627 + 1.0))) {
if (less(u_56626, element(({ Value t126667 = G.WAY2_1692; element(t126667, i_56627); }), 0.0), 3)) {
{
const Value t126669 = listOf(({ Value t126668 = G.WAY2_1692; element(t126668, (i_56627 - 1.0)); })); Value a2_56628 = element(t126669, 0.0); Value h4_56629 = element(t126669, 1.0); const Value t126671 = listOf(({ Value t126670 = G.WAY2_1692; element(t126670, i_56627); })); Value b_56630 = element(t126671, 0.0); Value g_56631 = element(t126671, 1.0);
return ({ const Value t126672[] = {g_56631, h4_56629, Value(({ double t126673 = (num(u_56626) - num(b_56630)); (t126673 / (num(a2_56628) - num(b_56630))); }))}; call(G.mix_26, undefined, t126672, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// liner 60235
Value w9086(const Call& c) { (void)c;     Value P14_56800 = c[0]; Value a2_56801 = c[1]; Value b_56802 = c[2]; Value len_56803 = c[3]; Value q2_56804 = c[4]; Value s2_56805 = c[5]; Value t126919 = c[6]; if (t126919.undef()) t126919 = Value(object()); Value o_56806 = t126919; 
double h4_56807 = (num(len_56803) * 0.094); Value W6_56808 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_56809 = add(b_56802, Value((num(len_56803) * 0.075)));
(void)({ const Value t126920 = P14_56800; ({ const Value t126921[] = {listed({listed({a2_56801, add(y_56809, Value((h4_56807 * 0.5)))}), listed({add(a2_56801, Value((num(len_56803) * 0.035))), add(y_56809, Value((h4_56807 * 0.12)))}), listed({add(a2_56801, Value((num(len_56803) * 0.11))), y_56809}), listed({add(a2_56801, Value((num(len_56803) * 0.7))), y_56809}), listed({add(a2_56801, len_56803), add(y_56809, Value((h4_56807 * 0.72)))}), listed({add(a2_56801, len_56803), add(y_56809, Value((h4_56807 * 0.86)))}), listed({add(a2_56801, Value((num(len_56803) * 0.8))), add(y_56809, Value(h4_56807))}), listed({add(a2_56801, Value((num(len_56803) * 0.1))), add(y_56809, Value(h4_56807))}), listed({add(a2_56801, Value((num(len_56803) * 0.035))), add(y_56809, Value((h4_56807 * 0.8)))})}), W6_56808}; invoke(t126920, NM(203), SITE(85605), t126921, uint32_t(2)); }); });
(void)({ const Value t126922 = P14_56800; ({ const Value t126923[] = {listed({listed({add(a2_56801, Value((num(len_56803) * 0.11))), y_56809}), listed({add(a2_56801, Value((num(len_56803) * 0.7))), y_56809}), listed({add(a2_56801, len_56803), add(y_56809, Value((h4_56807 * 0.72)))}), listed({add(a2_56801, Value((num(len_56803) * 0.7))), add(y_56809, Value((h4_56807 * 0.36)))}), listed({add(a2_56801, Value((num(len_56803) * 0.035))), add(y_56809, Value((h4_56807 * 0.36)))}), listed({add(a2_56801, Value((num(len_56803) * 0.035))), add(y_56809, Value((h4_56807 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t126922, NM(203), SITE(85606), t126923, uint32_t(3)); }); });
(void)({ const Value t126924 = P14_56800; ({ const Value t126925[] = {listed({listed({add(a2_56801, Value((num(len_56803) * 0.83))), add(y_56809, Value((h4_56807 * 0.9)))}), listed({add(a2_56801, Value((num(len_56803) * 0.93))), add(y_56809, Value((h4_56807 * 2.75)))}), listed({add(a2_56801, Value((num(len_56803) * 0.99))), add(y_56809, Value((h4_56807 * 2.75)))}), listed({add(a2_56801, Value((num(len_56803) * 0.975))), add(y_56809, Value((h4_56807 * 0.85)))})}), q2_56804}; invoke(t126924, NM(203), SITE(85607), t126925, uint32_t(2)); }); });
(void)({ const Value t126926 = P14_56800; ({ const Value t126927[] = {listed({listed({add(a2_56801, Value((num(len_56803) * 0.87))), add(y_56809, Value((h4_56807 * 0.8)))}), listed({add(a2_56801, Value((num(len_56803) * 1.0))), add(y_56809, Value((h4_56807 * 1.05)))}), listed({add(a2_56801, Value((num(len_56803) * 1.03))), add(y_56809, Value((h4_56807 * 1.0)))}), listed({add(a2_56801, Value((num(len_56803) * 0.95))), add(y_56809, Value((h4_56807 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t126926, NM(203), SITE(85608), t126927, uint32_t(2)); }); });
(void)({ const Value t126928 = P14_56800; ({ const Value t126929[] = {listed({listed({add(a2_56801, Value((num(len_56803) * 0.36))), add(y_56809, Value((h4_56807 * 0.3)))}), listed({add(a2_56801, Value((num(len_56803) * 0.5))), Value((num(y_56809) - (h4_56807 * 0.1)))}), listed({add(a2_56801, Value((num(len_56803) * 0.62))), add(y_56809, Value((h4_56807 * 0.06)))}), listed({add(a2_56801, Value((num(len_56803) * 0.56))), add(y_56809, Value((h4_56807 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t126928, NM(203), SITE(85609), t126929, uint32_t(2)); }); });
(void)({ const Value t126930 = P14_56800; ({ const Value t126931[] = {add(a2_56801, Value((num(len_56803) * 0.33))), Value((num(y_56809) - (h4_56807 * 0.52))), Value((num(len_56803) * 0.085)), Value((h4_56807 * 0.46)), (truthy(get(o_56806, NM(2799), SITE(85610))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t126930, NM(204), SITE(85611), t126931, uint32_t(5)); }); });
(void)({ const Value t126932 = P14_56800; ({ const Value t126933[] = {add(a2_56801, Value((num(len_56803) * 0.06))), add(y_56809, Value((h4_56807 * 0.55))), Value((num(len_56803) * 0.78)), Value((h4_56807 * 0.16)), (truthy(get(o_56806, NM(2799), SITE(85612))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_56804), Value(false)}; invoke(t126932, NM(204), SITE(85613), t126933, uint32_t(6)); }); });
for (Walk t126934(listed({Value(0.1), Value(0.5)})); t126934.next();) { Value u_56810 = t126934.now();
{
(void)({ const Value t126935 = P14_56800; ({ const Value t126936[] = {listed({listed({listed({add(a2_56801, Value((num(len_56803) * num(u_56810)))), y_56809}), listed({add(a2_56801, Value((num(len_56803) * num(u_56810)))), add(b_56802, Value((num(len_56803) * 0.02)))})})}), get(P14_56800, NM(196), SITE(85614)), Value(1.0)}; invoke(t126935, NM(205), SITE(85615), t126936, uint32_t(3)); }); });
(void)({ const Value t126937 = P14_56800; ({ const Value t126938[] = {add(a2_56801, Value((num(len_56803) * num(u_56810)))), add(b_56802, Value((num(len_56803) * 0.016))), Value((num(len_56803) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t126937, NM(207), SITE(85616), t126938, uint32_t(5)); }); });
}
}
(void)({ s2_56805; undefined; });
return undefined;
}
// speedrun 60286
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value K_56843 = c[0]; Value i_56844 = c[1]; Value T4_56845 = c[2]; 
Value P14_56846 = ({ const Value t127016[] = {K_56843, T4_56845}; call(G.kit3_1717, undefined, t127016, uint32_t(2)); }); Value r_56847 = get(T4_56845, NM(97), SITE(85648));
if (!truthy(({ const Value t127017[] = {K_56843}; call(G.day6_1718, undefined, t127017, uint32_t(1)); }))) {
{
(void)({ const Value t127018 = P14_56846; ({ const Value t127019[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t127018, NM(204), SITE(85649), t127019, uint32_t(5)); }); });
(void)({ const Value t127020 = P14_56846; ({ const Value t127021[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_56844, NM(72), SITE(85650))}; invoke(t127020, NM(214), SITE(85651), t127021, uint32_t(9)); }); });
return undefined;
}
}
double w_56848 = 360.0; double u_56849 = Jmod(num(({ double t127023 = (num(get(K_56843, NM(94), SITE(85652))) * 0.055); add(Value(t127023), ({ const Value t127022[] = {Value(1.0)}; call(r_56847, undefined, t127022, uint32_t(1)); })); })), 1.0); double d_56850 = (less(({ const Value t127024[] = {Value(2.0)}; call(r_56847, undefined, t127024, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_56851 = ((d_56850 * ((u_56849 * 2.0) - 1.0)) * w_56848); double al_56852 = ({ Value t127027 = ({ const Value t127025[] = {Value(u_56849), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t127025, uint32_t(3)); }); (num(t127027) * (1.0 - num(({ const Value t127026[] = {Value(u_56849), Value(0.94), Value(1.0)}; call(G.ease_28, undefined, t127026, uint32_t(3)); })))); });
(void)({ const Value t127028 = P14_56846; ({ const Value t127029[] = {listed({listed({listed({Value((-w_56848)), Value((-1.2))}), listed({Value(w_56848), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t127028, NM(205), SITE(85653), t127029, uint32_t(3)); }); });
{ double e_56853 = (-5.0);
for (; (e_56853 < 6.0); (e_56853 = (e_56853 + 1.0))) {
{
(void)({ const Value t127031 = P14_56846; ({ const Value t127032[] = {listed({listed({listed({Value((e_56853 * 60.0)), Value((-1.2))}), listed({Value((e_56853 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t127031, NM(205), SITE(85654), t127032, uint32_t(3)); }); });
(void)({ const Value t127033 = P14_56846; ({ const Value t127034[] = {Value((e_56853 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t127033, NM(204), SITE(85655), t127034, uint32_t(6)); }); });
}
} }
{ double e_56854 = 0.0;
for (; (e_56854 < 3.0); (e_56854 = (e_56854 + 1.0))) {
{
double a2_56855 = ((-26.0) + (e_56854 * 9.0));
(void)({ const Value t127036 = P14_56846; ({ const Value t127037[] = {listed({listed({Value(a2_56855), Value(0.0)}), listed({Value(a2_56855), Value(2.4)}), listed({Value((a2_56855 + 3.0)), Value(4.0)}), listed({Value((a2_56855 + 6.0)), Value(2.4)}), listed({Value((a2_56855 + 6.0)), Value(0.0)})}), ({ Value t127038 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t127038, e_56854); })}; invoke(t127036, NM(203), SITE(85656), t127037, uint32_t(2)); }); });
}
} }
(void)({ const Value t127039 = get(K_56843, NM(99), SITE(85657)); const Value t127041 = get(t127039, NM(151), SITE(85658)); const double t127042 = (num(t127041) * al_56852); set(t127039, NM(151), Value(t127042), SITE(85659)); t127042; });
{ double e_56856 = 11.0;
for (; (e_56856 > 0.0); (e_56856 = (e_56856 - 1.0))) {
(void)({ Value t127051 = get(K_56843, NM(99), SITE(85660)); Value t127052 = ({ const Value t127044 = P14_56846; ({ const Value t127045[] = {Value((x_56851 - ((d_56850 * e_56856) * 6.5)))}; invoke(t127044, NM(76), SITE(85661), t127045, uint32_t(1)); }); }); Value t127053 = ({ const Value t127046 = P14_56846; ({ const Value t127047[] = {Value((0.4 + (e_56856 * 0.22)))}; invoke(t127046, NM(198), SITE(85662), t127047, uint32_t(1)); }); }); double t127054 = ({ double t127048 = (0.8 + (e_56856 * 0.34)); (t127048 * num(get(P14_56846, NM(191), SITE(85663)))); }); Value t127055 = ({ const Value t127049 = K_56843; ({ const Value t127050[] = {get(get(K_56843, NM(190), SITE(85664)), NM(62), SITE(85665)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_56843, NM(190), SITE(85666)), NM(223), SITE(85667))))))}; invoke(t127049, NM(189), SITE(85668), t127050, uint32_t(3)); }); }); double t127056 = (0.4 * (1.0 - (e_56856 / 12.0))); f52(t127051, t127052, t127053, t127054, t127055, Value(t127056), Value(e_56856)); });
} }
(void)({ const Value t127057 = P14_56846; ({ const Value t127058[] = {({ const Value t127059 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t127060[] = {Value(function(w9096, "", 1, {Value(x_56851), Value(d_56850)}, 2))}; invoke(t127059, NM(41), SITE(85669), t127060, uint32_t(1)); }); }), ({ Value t127062 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t127062, double(i32((num(({ const Value t127061[] = {Value(3.0)}; call(r_56847, undefined, t127061, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t127057, NM(203), SITE(85670), t127058, uint32_t(2)); }); });
(void)({ const Value t127063 = P14_56846; ({ const Value t127064[] = {({ const Value t127065 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t127066[] = {Value(function(w9097, "", 1, {Value(x_56851), Value(d_56850)}, 2))}; invoke(t127065, NM(41), SITE(85671), t127066, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t127063, NM(203), SITE(85672), t127064, uint32_t(2)); }); });
(void)({ const Value t127067 = get(K_56843, NM(99), SITE(85673)); const Value t127069 = get(t127067, NM(151), SITE(85674)); const double t127070 = (num(t127069) / ({ const double t127071 = al_56852; truthy(t127071) ? t127071 : 1.0; })); set(t127067, NM(151), Value(t127070), SITE(85675)); t127070; });
(void)({ const Value t127072[] = {K_56843, i_56844, Value((num(get(i_56844, NM(74), SITE(85676))) - 1.0)), listed({listed({Value((-40.0)), TX(1267), element(G.PAINT_1727, 2.0)}), listed({Value(14.0), TX(1913), element(G.PAINT_1727, 3.0), Value((-1.0))}), listed({Value(22.0), TX(299), TX(6969), Value(1.0), Value(7.0)})})}; call(G.cars2_1724, undefined, t127072, uint32_t(4)); });
(void)({ const Value t127073[] = {K_56843, i_56844, Value((num(get(i_56844, NM(74), SITE(85677))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(2), {TX(46), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(2), {TX(940), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1490), {TX(48), Value(1.0), Value(2.0)})})})}; call(G.people3_1723, undefined, t127073, uint32_t(4)); });
return undefined;
}
// localcasino 60769
Value w9135(const Call& c) { Globals& G = *now_; (void)c;     Value K_57144 = c[0]; Value i_57145 = c[1]; Value T4_57146 = c[2]; 
(void)({ const Value t127879[] = {K_57144, i_57145, Value(function(w9136, "", 0, {K_57144, T4_57146, i_57145}, 2))}; call(G.rooted_1726, undefined, t127879, uint32_t(3)); });
(void)({ const Value t127880[] = {K_57144, i_57145, Value(Jmax(53.0, (num(get(i_57145, NM(74), SITE(86160))) - 5.0))), ({ const Value t127881 = global(NM(126), SITE(86161)); ({ const Value t127882[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w9137, "", 2, {i_57145}, 2))}; invoke(t127881, NM(127), SITE(86162), t127882, uint32_t(2)); }); })}; call(G.cars2_1724, undefined, t127880, uint32_t(4)); });
return undefined;
}
// logcabins 60953
Value w9151(const Call& c) { Globals& G = *now_; (void)c;     Value K_57236 = c[0]; Value i_57237 = c[1]; Value T4_57238 = c[2]; 
Value P14_57239 = ({ const Value t128191[] = {K_57236, T4_57238, made(SHAPE(171), {Value((less(({ const Value t128192 = T4_57238; ({ const Value t128193[] = {Value(1.0)}; invoke(t128192, NM(97), SITE(86363), t128193, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128191, uint32_t(3)); }); Value log_57240 = ({ Value t128194 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t128194, double(i32(num(get(i_57237, NM(72), SITE(86364)))) & i32(1.0))); });
for (Walk t128195(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t128195.next();) { const Value t128196 = listOf(t128195.now()); Value a2_57241 = element(t128196, 0.0); Value b_57242 = element(t128196, 1.0); Value w_57243 = element(t128196, 2.0);
{
(void)({ const Value t128197 = P14_57239; ({ const Value t128198[] = {a2_57241, b_57242, w_57243, Value(3.0), Value((num(w_57243) * 0.42)), log_57240, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t128197, NM(213), SITE(86365), t128198, uint32_t(8)); }); });
if (less(get(P14_57239, NM(191), SITE(86366)), Value(1.8), 1)) {
(void)({ const Value t128199 = P14_57239; ({ const Value t128200[] = {({ const Value t128201 = global(NM(126), SITE(86367)); ({ const Value t128202[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w9152, "", 2, {a2_57241, b_57242, w_57243}, 2))}; invoke(t128201, NM(127), SITE(86368), t128202, uint32_t(2)); }); }), ({ const Value t128203 = log_57240; ({ const Value t128204[] = {Value(function(w9153, "", 1, {}, 2))}; invoke(t128203, NM(41), SITE(86369), t128204, uint32_t(1)); }); }), Value(0.8)}; invoke(t128199, NM(205), SITE(86370), t128200, uint32_t(3)); }); });
}
(void)({ const Value t128205 = P14_57239; ({ const Value t128206[] = {add(a2_57241, Value(1.2)), add(b_57242, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_57243) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_57237, NM(72), SITE(86371)), a2_57241), made(SHAPE(25), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t128205, NM(214), SITE(86372), t128206, uint32_t(10)); }); });
(void)({ const Value t128207 = P14_57239; ({ const Value t128208[] = {Value((num(add(a2_57241, Value((num(w_57243) / 2.0)))) - 0.6)), b_57242, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t128207, NM(204), SITE(86373), t128208, uint32_t(5)); }); });
(void)({ const Value t128209 = P14_57239; ({ const Value t128210[] = {add(a2_57241, Value((num(w_57243) * 0.74))), ({ Value t128211 = add(b_57242, Value(3.0)); add(t128211, Value((num(w_57243) * 0.14))); }), Value(1.1), Value((num(w_57243) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t128209, NM(204), SITE(86374), t128210, uint32_t(5)); }); });
if (less(get(get(K_57236, NM(91), SITE(86375)), NM(70), SITE(86376)), Value(10.0), 0)) {
(void)({ const Value t128212 = P14_57239; ({ const Value t128213[] = {add(add(a2_57241, Value((num(w_57243) * 0.74))), Value(0.5)), ({ Value t128214 = add(b_57242, Value(3.4)); add(t128214, Value((num(w_57243) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t128212, NM(220), SITE(86377), t128213, uint32_t(7)); }); });
}
}
}
(void)({ const Value t128215 = P14_57239; ({ const Value t128216[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t128215, NM(204), SITE(86378), t128216, uint32_t(5)); }); });
for (Walk t128217(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t128217.next();) { const Value t128218 = listOf(t128217.now()); Value a2_57247 = element(t128218, 0.0); Value h4_57248 = element(t128218, 1.0);
(void)({ const Value t128219 = P14_57239; ({ const Value t128220[] = {a2_57247, Value(0.0), h4_57248, TX(90), Value(double(i32(num(a2_57247)) & i32(7.0)))}; invoke(t128219, NM(221), SITE(86379), t128220, uint32_t(5)); }); });
}
(void)({ const Value t128221[] = {K_57236, i_57237, Value((num(get(i_57237, NM(74), SITE(86380))) - 1.0)), listed({listed({Value((-9.0)), TX(1267), ({ Value t128222 = G.PAINT_1727; element(t128222, Jmod(num(get(i_57237, NM(72), SITE(86381))), 7.0)); })})})}; call(G.cars2_1724, undefined, t128221, uint32_t(4)); });
(void)({ const Value t128223[] = {K_57236, i_57237, Value((num(get(i_57237, NM(74), SITE(86382))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(2), {TX(608), Value(1.0)})})})}; call(G.people3_1723, undefined, t128223, uint32_t(4)); });
return undefined;
}
// byWater 61649
Value w9219(const Call& c) { Globals& G = *now_; (void)c;     Value K_57658 = c[0]; Value q2_57659 = c[1]; 
return ({ const Value t129431[] = {K_57658, made(SHAPE(1502), {get(q2_57659, NM(81), SITE(87088)), Value(118.0)})}; call(G.wet3_1513, undefined, t129431, uint32_t(2)); });
}
// campfire 61876
Value w9254(const Call& c) { Globals& G = *now_; (void)c;     Value K_57849 = c[0]; Value q2_57850 = c[1]; Value T4_57851 = c[2]; 
Value P14_57852 = f89(K_57849, T4_57851, undefined); double n3_57853 = (3.0 + double(i32((num(({ const Value t129837 = T4_57851; ({ const Value t129838[] = {Value(1.0)}; invoke(t129837, NM(97), SITE(87404), t129838, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_57854 = 0.0;
for (; (e_57854 < 7.0); (e_57854 = (e_57854 + 1.0))) {
(void)({ const Value t129840 = P14_57852; ({ const Value t129841[] = {Value(((-0.75) + (e_57854 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t129840, NM(207), SITE(87405), t129841, uint32_t(5)); }); });
} }
(void)({ const Value t129842[] = {K_57849, P14_57852, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_1755, undefined, t129842, uint32_t(5)); });
{ double e_57855 = 0.0;
for (; (e_57855 < n3_57853); (e_57855 = (e_57855 + 1.0))) {
{
Value d_57856 = ({ Value t129844 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t129844, e_57855); });
(void)({ const Value t129845[] = {K_57849, q2_57850, d_57856, made(SHAPE(1490), {TX(847), Value((less(d_57856, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_57855) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_57855)}; call(G.one4_1743, undefined, t129845, uint32_t(5)); });
}
} }
(void)({ const Value t129846[] = {P14_57852, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t129847 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t129847, Jmod(std::fabs(num(get(q2_57850, NM(78), SITE(87406)))), 3.0)); })}; call(G.tent_1752, undefined, t129846, uint32_t(5)); });
if (less(({ const Value t129848 = T4_57851; ({ const Value t129849[] = {Value(5.0)}; invoke(t129848, NM(97), SITE(87407), t129849, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t129850[] = {K_57849, q2_57850, Value(9.0), TX(1267), Value(5.4), ({ Value t129851 = G.PAINT2_1747; element(t129851, Jmod(std::fabs(num(get(q2_57850, NM(78), SITE(87408)))), 7.0)); }), Value((-1.0))}; call(G.lying_1748, undefined, t129850, uint32_t(7)); });
}
return undefined;
}
// beachchairs 62399
Value w9312(const Call& c) { Globals& G = *now_; (void)c;     Value K_58164 = c[0]; Value q2_58165 = c[1]; Value T4_58166 = c[2]; 
if (!truthy(({ const Value t130603[] = {K_58164, q2_58165}; call(G.byWater_1738, undefined, t130603, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t130604[] = {K_58164}; call(G.day7_1742, undefined, t130604, uint32_t(1)); })) || less(get(get(K_58164, NM(91), SITE(87863)), NM(69), SITE(87864)), Value(0.3), 1))) {
return undefined;
}
Value P14_58167 = f89(K_58164, T4_58166, undefined);
{ double e_58168 = 0.0;
for (; (e_58168 < 4.0); (e_58168 = (e_58168 + 1.0))) {
{
double a2_58169 = ((-4.0) + (e_58168 * 2.2));
(void)({ const Value t130606 = P14_58167; ({ const Value t130607[] = {listed({listed({listed({Value((a2_58169 - 0.44)), Value(0.42)}), listed({Value((a2_58169 + 0.26)), Value(0.34)}), listed({Value((a2_58169 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_58169 - 0.4)), Value(0.0)}), listed({Value((a2_58169 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_58169 + 0.3)), Value(0.0)}), listed({Value((a2_58169 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_58169 - 0.44)), Value(0.66)}), listed({Value((a2_58169 + 0.38)), Value(0.62)})})}), ({ Value t130608 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t130608, double(i32(e_58168) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T4_58166, NM(191), SITE(87865))))))}; invoke(t130606, NM(205), SITE(87866), t130607, uint32_t(3)); }); });
if (!(e_58168 == 2.0)) {
(void)({ const Value t130609[] = {K_58164, q2_58165, Value((a2_58169 + 0.06)), made(SHAPE(1540), {({ Value t130610 = listed({TX(992), TX(847), TX(847), TX(990)}); element(t130610, e_58168); }), ((e_58168 == 3.0) ? TX(795) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_58168) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_58168)}; call(G.doer_1745, undefined, t130609, uint32_t(5)); });
}
}
} }
return undefined;
}
// bison 62665
Value w9343(const Call& c) { Globals& G = *now_; (void)c;     Value K_58327 = c[0]; Value q2_58328 = c[1]; Value T4_58329 = c[2]; 
(void)({ const Value t130986[] = {K_58327, q2_58328, TX(458), Value((5.0 + double(i32((num(({ const Value t130987 = T4_58329; ({ const Value t130988[] = {Value(1.0)}; invoke(t130987, NM(97), SITE(88094), t130988, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1551), {listed({TX(7097), TX(7098)}), TX(7099)})}; call(G.flock_1753, undefined, t130986, uint32_t(6)); });
return undefined;
}
// leg3 63137
Value f9392(double s2_58646, Value P14_58636, Value K_58633, Value i_58634, Value q2_58638) { Globals& G = *now_; 
Value o_58647 = ({ const Value t131846[] = {Value(8.0), Value(function(w9393, "", 1, {Value(s2_58646)}, 2))}; call(G.ring_1768, undefined, t131846, uint32_t(2)); }); Value n3_58648 = ({ const Value t131847[] = {Value(8.0), Value(function(w9394, "", 1, {Value(s2_58646)}, 2))}; call(G.ring_1768, undefined, t131847, uint32_t(2)); });
(void)({ const Value t131848 = P14_58636; ({ const Value t131849[] = {({ Arr* t131850 = array(2); spread(t131850, o_58647); spread(t131850, ({ const Value t131852 = ({ const Value t131851 = n3_58648; invoke(t131851, NM(187), SITE(88629), nullptr, uint32_t(0)); }); invoke(t131852, NM(177), SITE(88630), nullptr, uint32_t(0)); })); Value{t131850}; }), ({ const Value t131853 = K_58633; ({ const Value t131854[] = {({ const Value t131855 = K_58633; ({ const Value t131856[] = {({ const Value t131857 = K_58633; ({ const Value t131858[] = {get(i_58634, NM(74), SITE(88631)), ({ const Value t131859 = get(K_58633, NM(190), SITE(88632)); ({ const Value t131860[] = {q2_58638}; invoke(t131859, NM(229), SITE(88633), t131860, uint32_t(1)); }); })}; invoke(t131857, NM(248), SITE(88634), t131858, uint32_t(2)); }); }), get(get(K_58633, NM(190), SITE(88635)), NM(62), SITE(88636)), Value(0.3)}; invoke(t131855, NM(189), SITE(88637), t131856, uint32_t(3)); }); }), Value(0.34)}; invoke(t131853, NM(188), SITE(88638), t131854, uint32_t(2)); }); }), Value(false)}; invoke(t131848, NM(203), SITE(88639), t131849, uint32_t(3)); }); });
(void)({ const Value t131861 = P14_58636; ({ const Value t131862[] = {o_58647, n3_58648, Value(9.0), q2_58638, Value(1.0)}; invoke(t131861, NM(216), SITE(88640), t131862, uint32_t(5)); }); });
return undefined;
}
// h4 64366
Value f9482(double n4_59162, Value s2_59156) { Globals& G = *now_; 
return ({ const Value t132882[] = {s2_59156, Value(n4_59162)}; call(G.hash_29, undefined, t132882, uint32_t(2)); });
}
// floor5 64444
Value w9517(const Call& c) { (void)c;     Value K_59221 = c[0]; Value X_59222 = c[1]; Value z_59223 = c[2]; 
return ({ Value t132958 = ({ const Value t132952 = K_59221; ({ const Value t132953[] = {(less(z_59223, Value(52.0), 0) ? ({ const Value t132954 = get(K_59221, NM(90), SITE(89184)); ({ const Value t132955[] = {X_59222}; invoke(t132954, NM(338), SITE(89185), t132955, uint32_t(1)); }); }) : ({ const Value t132956 = get(K_59221, NM(62), SITE(89186)); ({ const Value t132957[] = {X_59222, z_59223}; invoke(t132956, NM(6), SITE(89187), t132957, uint32_t(2)); }); })), z_59223}; invoke(t132952, NM(261), SITE(89188), t132953, uint32_t(2)); }); }); add(t132958, Value((less(z_59223, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// add2 64590
Value w9522(const Call& c) { Globals& G = *now_; (void)c;     Value name_59242 = c[0]; Value q2_59243 = c[1]; 
for (Walk t132988(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t132988.next();) { Value k_59244 = t132988.now();
if (equal(Value(kindOf(element(q2_59243, k_59244))), TX(86))) {
(void)({ const Value t132990 = ({ const Value t132989[] = {element(q2_59243, k_59244)}; call(G.P24_1833, undefined, t132989, uint32_t(1)); }); put(q2_59243, k_59244, t132990); t132990; });
}
}
(void)({ const Value t132992 = G.CARS_574; const Value t132993 = name_59242; Value t132991 = element(t132992, t132993); if (!truthy(t132991)) { t132991 = q2_59243; put(t132992, t132993, t132991); } t132991; });
return undefined;
}
// r 64788
Value f9558(double e_59401, Value T4_59393, Box* j_59396) { 
return ({ const Value t133204 = T4_59393; ({ const Value t133205[] = {Value(((80.0 + (num(j_59396->v) * 5.0)) + e_59401))}; invoke(t133204, NM(97), SITE(89319), t133205, uint32_t(1)); }); });
}
// function 64858
Value w9575(const Call& c) { (void)c;   const Value T4_59462 = c.fn->held_()[0];  Value o_59465 = c[0]; 
return ({ const Value t133324 = T4_59462; ({ const Value t133325[] = {o_59465}; invoke(t133324, NM(134), SITE(89396), t133325, uint32_t(1)); }); });
}
// crocs 64884
Value w9580(const Call& c) { Globals& G = *now_; (void)c;     Value K_59488 = c[0]; Value q2_59489 = c[1]; Value T4_59490 = c[2]; 
Value lv_59491 = ({ const Value t133369 = ({ Value t133362; t133362 = ({ const Value t133364 = get(({ Value t133363 = get(K_59488, NM(344), SITE(89419)); element(t133363, get(K_59488, NM(345), SITE(89420))); }), NM(394), SITE(89421)); if (t133364.none()) goto L133361; get(t133364, NM(395), SITE(89422)); }); L133361: t133362; }); !t133369.none() ? t133369 : ({ Value t133366; t133366 = ({ const Value t133368 = get(({ Value t133367 = get(K_59488, NM(344), SITE(89423)); element(t133367, get(K_59488, NM(347), SITE(89424))); }), NM(394), SITE(89425)); if (t133368.none()) goto L133365; get(t133368, NM(395), SITE(89426)); }); L133365: t133366; }); });
if (equal(lv_59491, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_59492 = ({ const Value t133370[] = {T4_59490, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133370, uint32_t(4)); }); Value y_59493 = ({ const Value t133371 = K_59488; ({ const Value t133372[] = {lv_59491, get(q2_59489, NM(74), SITE(89427))}; invoke(t133371, NM(261), SITE(89428), t133372, uint32_t(2)); }); }); double m3_59494 = ({ Value t133374 = get(K_59488, NM(154), SITE(89429)); (num(t133374) / num(({ Value t133373 = get(q2_59489, NM(74), SITE(89430)); add(t133373, get(K_59488, NM(249), SITE(89431))); }))); }); Value P14_59495 = ({ const Value t133375[] = {K_59488, ({ const Value t133376 = K_59488; ({ const Value t133377[] = {get(q2_59489, NM(81), SITE(89432)), get(q2_59489, NM(74), SITE(89433))}; invoke(t133376, NM(260), SITE(89434), t133377, uint32_t(2)); }); }), y_59493, Value(m3_59494), get(T4_59490, NM(196), SITE(89435))}; call(G.pen3_1569, undefined, t133375, uint32_t(5)); }); double L2_59496 = (5.0 + (5.5 * num(n3_59492)));
(void)({ const Value t133378 = P14_59495; ({ const Value t133379[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L2_59496 * 0.4)), Value(0.34)}), listed({Value((L2_59496 * 0.8)), Value(0.16)}), listed({Value(L2_59496), Value((-0.1))})}), ({ const Value t133380 = T4_59490; ({ const Value t133381[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t133380, NM(134), SITE(89436), t133381, uint32_t(1)); }); })}; invoke(t133378, NM(203), SITE(89437), t133379, uint32_t(2)); }); });
{ double j_59497 = 0.0;
for (; less(Value(j_59497), n3_59492, 0); (j_59497 = (j_59497 + 1.0))) {
(void)({ const Value t133383 = K_59488; ({ const Value t133384[] = {TX(7183), ({ Value t133385 = add(get(q2_59489, NM(81), SITE(89438)), Value(0.4)); add(t133385, Value((j_59497 * 5.5))); }), get(q2_59489, NM(74), SITE(89439)), made(SHAPE(1586), {Value((less(({ const Value t133386 = T4_59490; ({ const Value t133387[] = {Value((8.0 + j_59497))}; invoke(t133386, NM(97), SITE(89440), t133387, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_59493) - (0.28 * m3_59494)))})}; invoke(t133383, NM(914), SITE(89441), t133384, uint32_t(4)); }); });
} }
return undefined;
}
// boat 68228
Value w9893(const Call& c) { (void)c;     Value K_60971 = c[0]; Value P14_60972 = c[1]; Value a2_60973 = c[2]; Value len_60974 = c[3]; Value q2_60975 = c[4]; Value t137617 = c[5]; if (t137617.undef()) t137617 = Value(object()); Value o_60976 = t137617; 
Value h4_60977 = ({ const Value t137618 = get(o_60976, NM(401), SITE(92117)); truthy(t137618) ? t137618 : Value(0.5); });
(void)({ const Value t137619 = P14_60972; ({ const Value t137620[] = {listed({listed({Value((num(a2_60973) - (num(len_60974) / 2.0))), Value((num(h4_60977) * 1.5))}), listed({Value((num(a2_60973) - (num(len_60974) * 0.38))), Value((-0.05)), a2_60973, Value((-0.1))}), listed({add(a2_60973, Value((num(len_60974) * 0.38))), Value((-0.05)), add(a2_60973, Value((num(len_60974) / 2.0))), Value((num(h4_60977) * 1.7))}), listed({add(a2_60973, Value((num(len_60974) * 0.36))), Value((num(h4_60977) * 0.75)), a2_60973, Value((num(h4_60977) * 0.7))}), listed({Value((num(a2_60973) - (num(len_60974) * 0.36))), Value((num(h4_60977) * 0.7)), Value((num(a2_60973) - (num(len_60974) / 2.0))), Value((num(h4_60977) * 1.5))})}), q2_60975}; invoke(t137619, NM(456), SITE(92118), t137620, uint32_t(2)); }); });
return undefined;
}
// elephant 69253
Value w9968(const Call& c) { Globals& G = *now_; (void)c;     Value K_61733 = c[0]; Value q2_61734 = c[1]; Value T4_61735 = c[2]; 
double dir_61736 = (less(({ const Value t139979 = T4_61735; ({ const Value t139980[] = {Value(1.0)}; invoke(t139979, NM(97), SITE(93673), t139980, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61737 = (Jmod(({ double t139983 = (num(get(K_61733, NM(94), SITE(93674))) * 0.9); (t139983 + (num(({ const Value t139981 = T4_61735; ({ const Value t139982[] = {Value(2.0)}; invoke(t139981, NM(97), SITE(93675), t139982, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_61738 = add(get(q2_61734, NM(81), SITE(93676)), Value((dir_61736 * u_61737))); const Value t139985 = listOf(({ const Value t139984[] = {K_61733, X_61738, get(q2_61734, NM(74), SITE(93677))}; call(G.foot4_1958, undefined, t139984, uint32_t(3)); })); Value x_61739 = element(t139985, 0.0); Value y_61740 = element(t139985, 1.0); Value m3_61741 = element(t139985, 2.0); Value P14_61742 = ({ const Value t139986[] = {K_61733, x_61739, y_61740, m3_61741, get(T4_61735, NM(196), SITE(93678)), Value(dir_61736)}; call(G.pen4_1916, undefined, t139986, uint32_t(6)); }); Value f3_61743 = get(T4_61735, NM(134), SITE(93679));
(void)({ const Value t139987 = K_61733; ({ const Value t139988[] = {TX(1022), X_61738, get(q2_61734, NM(74), SITE(93680)), made(SHAPE(1629), {Value(dir_61736), Value((u_61737 * 1.1)), Value((0.1 * std::sin((num(get(K_61733, NM(94), SITE(93681))) * 0.4)))), TX(7293), TX(7294), Value((num(get(K_61733, NM(94), SITE(93682))) * 0.9)), TX(7295)})}; invoke(t139987, NM(914), SITE(93683), t139988, uint32_t(4)); }); });
(void)({ const Value t139989 = P14_61742; ({ const Value t139990[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t139991[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_61743, undefined, t139991, uint32_t(1)); })}; invoke(t139989, NM(204), SITE(93684), t139990, uint32_t(5)); }); });
{ double e_61744 = 0.0;
for (; (e_61744 < 5.0); (e_61744 = (e_61744 + 1.0))) {
(void)({ const Value t139993 = P14_61742; ({ const Value t139994[] = {listed({listed({Value(((-1.1) + (e_61744 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_61744 * 0.26))), Value(3.5), Value(((-0.8) + (e_61744 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_61744 * 0.26))), Value(3.1)})}), ({ const Value t139995[] = {listed({Value(188.0), Value(186.0), Value(84.0)})}; call(f3_61743, undefined, t139995, uint32_t(1)); })}; invoke(t139993, NM(456), SITE(93685), t139994, uint32_t(2)); }); });
} }
(void)({ const Value t139996 = P14_61742; ({ const Value t139997[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t139998[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_61743, undefined, t139998, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_61741))))}; invoke(t139996, NM(205), SITE(93686), t139997, uint32_t(3)); }); });
(void)({ const Value t139999 = P14_61742; ({ const Value t140000[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t140001[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_61743, undefined, t140001, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_61741))))}; invoke(t139999, NM(205), SITE(93687), t140000, uint32_t(3)); }); });
(void)({ const Value t140002 = P14_61742; ({ const Value t140003[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t140004[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_61743, undefined, t140004, uint32_t(1)); })}; invoke(t140002, NM(203), SITE(93688), t140003, uint32_t(2)); }); });
(void)({ const Value t140005 = P14_61742; ({ const Value t140006[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t140007[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_61743, undefined, t140007, uint32_t(1)); })}; invoke(t140005, NM(207), SITE(93689), t140006, uint32_t(4)); }); });
(void)({ const Value t140008[] = {K_61733, ({ const Value t140009 = P14_61742; ({ const Value t140010[] = {Value(0.86)}; invoke(t140009, NM(76), SITE(93690), t140010, uint32_t(1)); }); }), y_61740, m3_61741, Value(3.44), Value(0.26)}; call(G.cone4_1957, undefined, t140008, uint32_t(6)); });
return undefined;
}
// louvre 70189
Value w10022(const Call& c) { Globals& G = *now_; (void)c;     Value K_62072 = c[0]; Value P14_62073 = c[1]; Value a2_62074 = c[2]; Value b_62075 = c[3]; Value w_62076 = c[4]; Value h4_62077 = c[5]; Value col_62078 = c[6]; Value k_62079 = c[7]; Value big3_62080 = c[8]; 
(void)({ const Value t140799 = P14_62073; ({ const Value t140800[] = {a2_62074, b_62075, w_62076, h4_62077, (less(k_62079, Value(0.5), 0) ? ({ const Value t140801[] = {K_62072, Value((num(k_62079) * 2.0))}; call(G.pane3_1915, undefined, t140801, uint32_t(2)); }) : col_62078)}; invoke(t140799, NM(204), SITE(94248), t140800, uint32_t(5)); }); });
if (less(k_62079, Value(0.5), 0)) {
{
(void)({ const Value t140802 = P14_62073; ({ const Value t140803[] = {Value((num(a2_62074) - (num(w_62076) * 0.42))), b_62075, Value((num(w_62076) * 0.42)), h4_62077, col_62078}; invoke(t140802, NM(204), SITE(94249), t140803, uint32_t(5)); }); });
(void)({ const Value t140804 = P14_62073; ({ const Value t140805[] = {add(a2_62074, w_62076), b_62075, Value((num(w_62076) * 0.42)), h4_62077, col_62078}; invoke(t140804, NM(204), SITE(94250), t140805, uint32_t(5)); }); });
}
}
if (truthy(big3_62080)) {
{
Value l_62081 = Value(array());
{ double e_62082 = 1.0;
for (; (e_62082 < 6.0); (e_62082 = (e_62082 + 1.0))) {
(void)({ const Value t140807 = l_62081; ({ const Value t140808[] = {listed({listed({add(a2_62074, Value((less(k_62079, Value(0.5), 0) ? ((-num(w_62076)) * 0.42) : 0.0))), add(b_62075, Value(((num(h4_62077) * e_62082) / 6.0)))}), listed({add(a2_62074, (less(k_62079, Value(0.5), 0) ? Value(0.0) : w_62076)), add(b_62075, Value(((num(h4_62077) * e_62082) / 6.0)))})})}; invoke(t140807, NM(5), SITE(94251), t140808, uint32_t(1)); }); });
} }
if (less(k_62079, Value(0.5), 0)) {
{ double e_62083 = 1.0;
for (; (e_62083 < 6.0); (e_62083 = (e_62083 + 1.0))) {
(void)({ const Value t140810 = l_62081; ({ const Value t140811[] = {listed({listed({add(a2_62074, w_62076), add(b_62075, Value(((num(h4_62077) * e_62083) / 6.0)))}), listed({add(a2_62074, Value((num(w_62076) * 1.42))), add(b_62075, Value(((num(h4_62077) * e_62083) / 6.0)))})})}; invoke(t140810, NM(5), SITE(94252), t140811, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t140812 = l_62081; ({ const Value t140813[] = {listed({listed({add(a2_62074, Value((num(w_62076) / 2.0))), b_62075}), listed({add(a2_62074, Value((num(w_62076) / 2.0))), add(b_62075, h4_62077)})})}; invoke(t140812, NM(5), SITE(94253), t140813, uint32_t(1)); }); });
}
(void)({ const Value t140814 = P14_62073; ({ const Value t140815[] = {l_62081, ({ const Value t140816[] = {K_62072, Value(0.26)}; call(G.shade5_1987, undefined, t140816, uint32_t(2)); }), Value(0.6)}; invoke(t140814, NM(205), SITE(94254), t140815, uint32_t(3)); }); });
}
}
return undefined;
}
// caverock 70592
Value w10028(const Call& c) { Globals& G = *now_; (void)c;     Value K_62128 = c[0]; Value i_62129 = c[1]; Value T4_62130 = c[2]; 
const Value t141011 = T4_62130; needObject(t141011); Value r_62131 = get(t141011, NM(97), SITE(94380)); Value P14_62132 = ({ const Value t141012[] = {K_62128, T4_62130, Value((less(({ const Value t141013[] = {Value(1.0)}; call(r_62131, undefined, t141013, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_1986, undefined, t141012, uint32_t(4)); }); const Value t141014 = K_62128; needObject(t141014); Value c2_62133 = get(t141014, NM(99), SITE(94381)); double W6_62134 = (17.0 + (5.0 * num(({ const Value t141015[] = {Value(2.0)}; call(r_62131, undefined, t141015, uint32_t(1)); })))); double H5_62135 = (20.0 + (9.0 * num(({ const Value t141016[] = {Value(3.0)}; call(r_62131, undefined, t141016, uint32_t(1)); })))); Value st4_62136 = ({ const Value t141017 = T4_62130; ({ const Value t141018[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t141017, NM(197), SITE(94382), t141018, uint32_t(1)); }); }); Value dk_62137 = ({ const Value t141019 = T4_62130; ({ const Value t141020[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t141019, NM(197), SITE(94383), t141020, uint32_t(1)); }); }); Value leaf4_62138 = ({ const Value t141021 = T4_62130; ({ const Value t141022[] = {listed({Value(72.0), Value(104.0), Value(56.0)})}; invoke(t141021, NM(197), SITE(94384), t141022, uint32_t(1)); }); }); Value leaf22_62139 = ({ const Value t141023 = T4_62130; ({ const Value t141024[] = {listed({Value(90.0), Value(122.0), Value(62.0)})}; invoke(t141023, NM(197), SITE(94385), t141024, uint32_t(1)); }); }); Value l_62140 = listed({listed({Value(((-W6_62134) - 2.0)), Value((-1.0))})});
{ double e_62144 = 0.0;
for (; (e_62144 <= 14.0); (e_62144 = (e_62144 + 1.0))) {
{
double u_62145 = (((e_62144 / 14.0) * 2.0) - 1.0); double h4_62146 = ((H5_62135 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_62145), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t141026[] = {Value((20.0 + e_62144))}; call(r_62131, undefined, t141026, uint32_t(1)); })) - 0.5))));
(void)({ const Value t141027 = l_62140; ({ const Value t141028[] = {listed({Value((u_62145 * W6_62134)), Value(Jmax(0.4, h4_62146))})}; invoke(t141027, NM(5), SITE(94386), t141028, uint32_t(1)); }); });
}
} }
(void)({ const Value t141029 = l_62140; ({ const Value t141030[] = {listed({Value((W6_62134 + 2.0)), Value((-1.0))})}; invoke(t141029, NM(5), SITE(94387), t141030, uint32_t(1)); }); });
(void)({ const Value t141031 = P14_62132; ({ const Value t141032[] = {l_62140, st4_62136}; invoke(t141031, NM(203), SITE(94388), t141032, uint32_t(2)); }); });
{ double e_62147 = 0.0;
for (; (e_62147 < 7.0); (e_62147 = (e_62147 + 1.0))) {
{
double a2_62148 = (((num(({ const Value t141034[] = {Value((40.0 + e_62147))}; call(r_62131, undefined, t141034, uint32_t(1)); })) - 0.5) * 1.6) * W6_62134); double b_62149 = (H5_62135 * (0.35 + (0.5 * num(({ const Value t141035[] = {Value((50.0 + e_62147))}; call(r_62131, undefined, t141035, uint32_t(1)); })))));
(void)({ const Value t141036 = P14_62132; ({ const Value t141037[] = {listed({listed({Value(a2_62148), Value(b_62149)}), listed({Value((a2_62148 + 1.4)), Value((b_62149 + 1.0))}), listed({Value((a2_62148 + 2.0)), Value((b_62149 - 3.0))}), listed({Value((a2_62148 + 1.2)), Value((b_62149 - 6.4))}), listed({Value((a2_62148 + 0.3)), Value((b_62149 - 4.0))})}), dk_62137, Value(false)}; invoke(t141036, NM(203), SITE(94389), t141037, uint32_t(3)); }); });
}
} }
(void)({ const Value t141038 = P14_62132; ({ const Value t141039[] = {({ const Value t141040 = global(NM(126), SITE(94390)); ({ const Value t141041[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w10029, "", 2, {r_62131, Value(W6_62134), Value(H5_62135)}, 2))}; invoke(t141040, NM(127), SITE(94391), t141041, uint32_t(2)); }); }), ({ const Value t141042[] = {K_62128, Value(0.32)}; call(G.shade5_1987, undefined, t141042, uint32_t(2)); }), Value(0.9)}; invoke(t141038, NM(205), SITE(94392), t141039, uint32_t(3)); }); });
{ double e_62154 = 0.0;
for (; (e_62154 < 11.0); (e_62154 = (e_62154 + 1.0))) {
{
double u_62155 = (((e_62154 / 10.0) * 2.0) - 1.0); double h4_62156 = (H5_62135 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_62155), 3.4))), 0.6));
(void)({ const Value t141044 = P14_62132; ({ const Value t141045[] = {({ const Value t141046[] = {({ Value t141047 = get(i_62129, NM(72), SITE(94393)); add(t141047, Value(e_62154)); }), Value((u_62155 * W6_62134)), Value(Jmax(1.4, (h4_62156 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t141048[] = {Value((100.0 + e_62154))}; call(r_62131, undefined, t141048, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t141049[] = {Value((112.0 + e_62154))}; call(r_62131, undefined, t141049, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t141046, uint32_t(7)); }), (truthy(double(i32(e_62154) & i32(1.0))) ? leaf4_62138 : leaf22_62139)}; invoke(t141044, NM(203), SITE(94394), t141045, uint32_t(2)); }); });
}
} }
double cy_62141 = 5.4;
(void)({ const Value t141050 = P14_62132; ({ const Value t141051[] = {listed({listed({Value((-4.4)), Value(cy_62141)}), listed({Value((-5.0)), Value((cy_62141 + 4.6)), Value((-1.6)), Value((cy_62141 + 6.0))}), listed({Value(1.4), Value((cy_62141 + 6.8)), Value(3.6), Value((cy_62141 + 4.0))}), listed({Value(4.6), Value((cy_62141 + 2.0)), Value(3.8), Value(cy_62141)})}), ({ const Value t141052 = K_62128; ({ const Value t141053[] = {({ const Value t141054 = K_62128; ({ const Value t141055[] = {G.BLACK11_1984, get(get(K_62128, NM(190), SITE(94395)), NM(62), SITE(94396)), Value(0.4)}; invoke(t141054, NM(189), SITE(94397), t141055, uint32_t(3)); }); }), Value(0.92)}; invoke(t141052, NM(188), SITE(94398), t141053, uint32_t(2)); }); })}; invoke(t141050, NM(456), SITE(94399), t141051, uint32_t(2)); }); });
{ double e_62157 = 0.0;
for (; (e_62157 < 5.0); (e_62157 = (e_62157 + 1.0))) {
(void)({ const Value t141057 = P14_62132; ({ const Value t141058[] = {listed({listed({Value(((-3.0) + (e_62157 * 1.4))), Value(((cy_62141 + 5.6) - (0.3 * std::fabs((e_62157 - 2.0)))))}), listed({Value(((-2.7) + (e_62157 * 1.4))), add(Value((cy_62141 + 3.8)), ({ const Value t141059[] = {Value((130.0 + e_62157))}; call(r_62131, undefined, t141059, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_62157 * 1.4))), Value(((cy_62141 + 5.6) - (0.3 * std::fabs((e_62157 - 2.0)))))})}), st4_62136, Value(false)}; invoke(t141057, NM(203), SITE(94400), t141058, uint32_t(3)); }); });
} }
Value gold_62142 = ({ const Value t141060 = T4_62130; ({ const Value t141061[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t141060, NM(197), SITE(94401), t141061, uint32_t(1)); }); });
(void)({ const Value t141062 = P14_62132; ({ const Value t141063[] = {listed({listed({Value((-1.4)), Value(cy_62141)}), listed({Value((-1.5)), Value((cy_62141 + 0.6)), Value((-0.6)), Value((cy_62141 + 0.7))}), listed({Value((-0.8)), Value((cy_62141 + 1.7)), Value((-0.3)), Value((cy_62141 + 1.9))}), listed({Value((-0.4)), Value((cy_62141 + 2.5)), Value(0.0), Value((cy_62141 + 2.8))}), listed({Value(0.4), Value((cy_62141 + 2.5)), Value(0.3), Value((cy_62141 + 1.9))}), listed({Value(0.8), Value((cy_62141 + 1.7)), Value(0.6), Value((cy_62141 + 0.7))}), listed({Value(1.5), Value((cy_62141 + 0.6)), Value(1.4), Value(cy_62141)})}), gold_62142}; invoke(t141062, NM(456), SITE(94402), t141063, uint32_t(2)); }); });
if (less(get(get(K_62128, NM(190), SITE(94403)), NM(179), SITE(94404)), Value(0.01), 1)) {
{
(void)({ const Value t141064[] = {K_62128, ({ const Value t141065 = P14_62132; ({ const Value t141066[] = {Value(0.0)}; invoke(t141065, NM(76), SITE(94405), t141066, uint32_t(1)); }); }), ({ const Value t141067 = P14_62132; ({ const Value t141068[] = {Value((cy_62141 + 1.6))}; invoke(t141067, NM(198), SITE(94406), t141068, uint32_t(1)); }); }), Value((5.0 * num(get(T4_62130, NM(191), SITE(94407))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_62128, NM(190), SITE(94408)), NM(179), SITE(94409)))))}; call(G.glow2_1917, undefined, t141064, uint32_t(6)); });
(void)({ const Value t141069[] = {K_62128, P14_62132, listed({listed({Value((-3.0)), Value((cy_62141 + 0.5))}), listed({Value(3.0), Value((cy_62141 + 0.5))})}), G.WARM12_1983, Value(1.0), Value(1.2)}; call(G.lampRow_1966, undefined, t141069, uint32_t(6)); });
}
}
(void)({ const Value t141070 = P14_62132; ({ const Value t141071[] = {listed({listed({Value(3.6), Value((cy_62141 + 0.1))}), listed({Value((-4.6)), Value((cy_62141 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t141072 = T4_62130; ({ const Value t141073[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t141072, NM(197), SITE(94410), t141073, uint32_t(1)); }); })}; invoke(t141070, NM(203), SITE(94411), t141071, uint32_t(2)); }); });
(void)({ const Value t141074 = P14_62132; ({ const Value t141075[] = {({ Arr* t141076 = array(2); t141076->push(listed({listed({Value((-4.6)), Value((cy_62141 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t141076, ({ const Value t141077 = global(NM(126), SITE(94412)); ({ const Value t141078[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10030, "", 2, {Value(cy_62141)}, 2))}; invoke(t141077, NM(127), SITE(94413), t141078, uint32_t(2)); }); })); Value{t141076}; }), ({ const Value t141079 = T4_62130; ({ const Value t141080[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t141079, NM(197), SITE(94414), t141080, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_62130, NM(191), SITE(94415))))))}; invoke(t141074, NM(205), SITE(94416), t141075, uint32_t(3)); }); });
Value f3_62143 = Value(array());
{ double e_62160 = 0.0;
for (; (e_62160 <= 8.0); (e_62160 = (e_62160 + 1.0))) {
(void)({ const Value t141082 = f3_62143; ({ const Value t141083[] = {listed({Value((4.0 + (e_62160 * 1.1))), Value(({ double t141084 = ((cy_62141 + 4.0) - (e_62160 * 0.55)); (t141084 - (0.7 * std::sin(((e_62160 / 8.0) * M_PI)))); }))})}; invoke(t141082, NM(5), SITE(94417), t141083, uint32_t(1)); }); });
} }
(void)({ const Value t141085 = P14_62132; ({ const Value t141086[] = {listed({f3_62143}), get(T4_62130, NM(195), SITE(94418)), Value(0.7)}; invoke(t141085, NM(205), SITE(94419), t141086, uint32_t(3)); }); });
(void)({ const Value t141087 = f3_62143; ({ const Value t141088[] = {Value(function(w10031, "", 2, {P14_62132, K_62128, T4_62130}, 2))}; invoke(t141087, NM(12), SITE(94420), t141088, uint32_t(1)); }); });
if ((less(get(T4_62130, NM(191), SITE(94421)), Value(3.0), 1) && less(get(get(K_62128, NM(190), SITE(94422)), NM(179), SITE(94423)), Value(0.7), 0))) {
{
(void)({ const Value t141089 = K_62128; ({ const Value t141090[] = {Value(({ Value t141091 = get(i_62129, NM(81), SITE(94424)); (num(t141091) - (num(get(P14_62132, NM(85), SITE(94425))) * 13.5)); })), Value((num(get(i_62129, NM(74), SITE(94426))) - 1.6)), ({ Obj* t141092 = object(3); copyInto(t141092, ({ const Value t141093 = K_62128; ({ const Value t141094[] = {get(i_62129, NM(72), SITE(94427))}; invoke(t141093, NM(323), SITE(94428), t141094, uint32_t(1)); }); })); t141092->put(NM(85), get(P14_62132, NM(85), SITE(94429))); t141092->put(NM(10), TX(607)); Value{t141092}; })}; invoke(t141089, NM(96), SITE(94430), t141090, uint32_t(3)); }); });
(void)({ const Value t141095 = K_62128; ({ const Value t141096[] = {Value(({ Value t141097 = get(i_62129, NM(81), SITE(94431)); (num(t141097) - (num(get(P14_62132, NM(85), SITE(94432))) * 14.6)); })), Value((num(get(i_62129, NM(74), SITE(94433))) - 1.6)), ({ Obj* t141098 = object(3); copyInto(t141098, ({ const Value t141099 = K_62128; ({ const Value t141100[] = {add(get(i_62129, NM(72), SITE(94434)), Value(3.0))}; invoke(t141099, NM(323), SITE(94435), t141100, uint32_t(1)); }); })); t141098->put(NM(85), get(P14_62132, NM(85), SITE(94436))); t141098->put(NM(107), Value(0.64)); Value{t141098}; })}; invoke(t141095, NM(96), SITE(94437), t141096, uint32_t(3)); }); });
}
}
(void)({ c2_62133; undefined; });
return undefined;
}
// kampung 71103
Value w10077(const Call& c) { Globals& G = *now_; (void)c;     Value K_62527 = c[0]; Value i_62528 = c[1]; Value T4_62529 = c[2]; 
const Value t142245 = T4_62529; needObject(t142245); Value r_62530 = get(t142245, NM(97), SITE(95093)); Value P14_62531 = ({ const Value t142246[] = {K_62527, T4_62529, Value((less(({ const Value t142247[] = {Value(1.0)}; call(r_62530, undefined, t142247, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_1986, undefined, t142246, uint32_t(4)); }); double n3_62532 = (2.0 + double(i32((num(({ const Value t142248[] = {Value(2.0)}; call(r_62530, undefined, t142248, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_62533 = box(Value(((-n3_62532) * 8.6)));
(void)({ const Value t142249[] = {K_62527, P14_62531, Value((num(a2_62533->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t142250 = T4_62529; ({ const Value t142251[] = {listed({Value(80.0), Value(114.0), Value(58.0)})}; invoke(t142250, NM(197), SITE(95094), t142251, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t142249, uint32_t(6)); });
{ double j_62534 = 0.0;
for (; (j_62534 < n3_62532); (j_62534 = (j_62534 + 1.0))) {
{
double w_62535 = (9.0 + (2.6 * num(({ const Value t142253[] = {Value((10.0 + j_62534))}; call(r_62530, undefined, t142253, uint32_t(1)); })))); double up6_62536 = 1.4; Value wall4_62537 = ({ const Value t142254 = T4_62529; ({ const Value t142255[] = {({ Value t142257 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t142257, double(i32((num(({ const Value t142256[] = {Value((20.0 + j_62534))}; call(r_62530, undefined, t142256, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t142254, NM(197), SITE(95095), t142255, uint32_t(1)); }); }); Value trim_62538 = ({ const Value t142258 = T4_62529; ({ const Value t142259[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t142258, NM(197), SITE(95096), t142259, uint32_t(1)); }); }); Value roof4_62539 = ({ const Value t142260 = T4_62529; ({ const Value t142261[] = {({ Value t142263 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t142263, double(i32((num(({ const Value t142262[] = {Value((30.0 + j_62534))}; call(r_62530, undefined, t142262, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t142260, NM(197), SITE(95097), t142261, uint32_t(1)); }); });
(void)({ const Value t142264 = P14_62531; ({ const Value t142265[] = {({ const Value t142266 = global(NM(126), SITE(95098)); ({ const Value t142267[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10078, "", 2, {Value(reinterpret_cast<uint64_t>(a2_62533), 0), Value(w_62535), Value(up6_62536)}, 2))}; invoke(t142266, NM(127), SITE(95099), t142267, uint32_t(2)); }); }), ({ const Value t142268 = T4_62529; ({ const Value t142269[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t142268, NM(197), SITE(95100), t142269, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T4_62529, NM(191), SITE(95101))))))}; invoke(t142264, NM(205), SITE(95102), t142265, uint32_t(3)); }); });
(void)({ const Value t142270 = P14_62531; ({ const Value t142271[] = {a2_62533->v, Value(up6_62536), Value(w_62535), Value(2.8), wall4_62537}; invoke(t142270, NM(204), SITE(95103), t142271, uint32_t(5)); }); });
{ double e_62542 = 0.0;
for (; (e_62542 < 4.0); (e_62542 = (e_62542 + 1.0))) {
{
double x_62543 = num(({ Value t142273 = add(a2_62533->v, Value(0.7)); add(t142273, Value(((e_62542 * (w_62535 - 1.2)) / 4.0))); }));
(void)({ const Value t142274 = P14_62531; ({ const Value t142275[] = {Value(x_62543), Value((up6_62536 + 0.25)), Value(1.1), Value(2.1), ({ const Value t142276[] = {K_62527, ({ const Value t142277[] = {Value(({ double t142278 = (40.0 + (j_62534 * 4.0)); (t142278 + e_62542); }))}; call(r_62530, undefined, t142277, uint32_t(1)); })}; call(G.pane3_1915, undefined, t142276, uint32_t(2)); })}; invoke(t142274, NM(204), SITE(95104), t142275, uint32_t(5)); }); });
(void)({ const Value t142279 = P14_62531; ({ const Value t142280[] = {listed({listed({listed({Value((x_62543 + 0.55)), Value((up6_62536 + 0.25))}), listed({Value((x_62543 + 0.55)), Value((up6_62536 + 2.35))})}), listed({listed({Value(x_62543), Value((up6_62536 + 0.9))}), listed({Value((x_62543 + 1.1)), Value((up6_62536 + 0.9))})})}), trim_62538, Value(0.8)}; invoke(t142279, NM(205), SITE(95105), t142280, uint32_t(3)); }); });
}
} }
(void)({ const Value t142281 = P14_62531; ({ const Value t142282[] = {listed({listed({Value((num(a2_62533->v) - 1.0)), Value((up6_62536 + 2.6))}), listed({add(a2_62533->v, Value(1.6)), Value((up6_62536 + 5.4))}), listed({Value((num(add(a2_62533->v, Value(w_62535))) - 1.6)), Value((up6_62536 + 5.4))}), listed({add(add(a2_62533->v, Value(w_62535)), Value(1.0)), Value((up6_62536 + 2.6))})}), roof4_62539}; invoke(t142281, NM(203), SITE(95106), t142282, uint32_t(2)); }); });
(void)({ const Value t142283 = P14_62531; ({ const Value t142284[] = {listed({listed({add(a2_62533->v, Value((w_62535 * 0.3))), Value((up6_62536 + 2.6))}), listed({add(a2_62533->v, Value((w_62535 * 0.5))), Value((up6_62536 + 4.8))}), listed({add(a2_62533->v, Value((w_62535 * 0.7))), Value((up6_62536 + 2.6))})}), wall4_62537}; invoke(t142283, NM(203), SITE(95107), t142284, uint32_t(2)); }); });
(void)({ const Value t142285 = P14_62531; ({ const Value t142286[] = {listed({listed({listed({add(a2_62533->v, Value((w_62535 * 0.27))), Value((up6_62536 + 2.5))}), listed({add(a2_62533->v, Value((w_62535 * 0.5))), Value((up6_62536 + 5.0))}), listed({add(a2_62533->v, Value((w_62535 * 0.73))), Value((up6_62536 + 2.5))})})}), trim_62538, Value(Jmax(1.0, (0.16 * num(get(T4_62529, NM(191), SITE(95108))))))}; invoke(t142285, NM(205), SITE(95109), t142286, uint32_t(3)); }); });
(void)({ const Value t142287 = P14_62531; ({ const Value t142288[] = {listed({listed({Value((num(a2_62533->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_62533->v) - 2.2)), Value(0.9), Value((num(a2_62533->v) - 0.4)), Value((up6_62536 + 0.5))}), listed({a2_62533->v, Value((up6_62536 + 0.5))}), listed({a2_62533->v, Value(0.0)})}), ({ const Value t142289 = T4_62529; ({ const Value t142290[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t142289, NM(197), SITE(95110), t142290, uint32_t(1)); }); })}; invoke(t142287, NM(456), SITE(95111), t142288, uint32_t(2)); }); });
(void)({ const Value t142291 = P14_62531; ({ const Value t142292[] = {listed({listed({listed({Value((num(a2_62533->v) - 2.0)), Value(0.4)}), listed({a2_62533->v, Value(0.4)})}), listed({listed({Value((num(a2_62533->v) - 1.4)), Value(0.8)}), listed({a2_62533->v, Value(0.8)})})}), ({ const Value t142293 = T4_62529; ({ const Value t142294[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t142293, NM(197), SITE(95112), t142294, uint32_t(1)); }); }), Value(1.0)}; invoke(t142291, NM(205), SITE(95113), t142292, uint32_t(3)); }); });
if (less(({ const Value t142295[] = {Value((50.0 + j_62534))}; call(r_62530, undefined, t142295, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t142296[] = {K_62527, ({ Value t142298 = get(i_62528, NM(81), SITE(95114)); add(t142298, Value(({ Value t142297 = get(P14_62531, NM(85), SITE(95115)); (num(t142297) * num(add(a2_62533->v, Value((w_62535 * 0.5))))); }))); }), Value((num(get(i_62528, NM(74), SITE(95116))) - 1.6)), Value(double(i32(num(({ double t142299 = j_62534; add(Value(t142299), get(i_62528, NM(72), SITE(95117))); }))) & i32(7.0)))}; call(G.scoot_1973, undefined, t142296, uint32_t(4)); });
}
(void)({ const Value t142300[] = {K_62527, P14_62531, add(add(a2_62533->v, Value(w_62535)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t142301[] = {Value((60.0 + j_62534))}; call(r_62530, undefined, t142301, uint32_t(1)); }))))), Value((2.0 + j_62534)), ({ const Value t142302 = T4_62529; ({ const Value t142303[] = {listed({Value(84.0), Value(118.0), Value(60.0)})}; invoke(t142302, NM(197), SITE(95118), t142303, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t142300, uint32_t(6)); });
(void)(a2_62533->v = ({ Value t142305 = a2_62533->v; add(t142305, Value(((w_62535 + 5.0) + (2.0 * num(({ const Value t142304[] = {Value((70.0 + j_62534))}; call(r_62530, undefined, t142304, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_62527, NM(190), SITE(95119)), NM(179), SITE(95120)), Value(0.01), 1)) {
(void)({ const Value t142306[] = {K_62527, P14_62531, listed({listed({Value((((-n3_62532) * 8.6) - 0.4)), Value(3.4)})}), G.WARM12_1983, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t142306, uint32_t(6)); });
}
return undefined;
}
// function 72476
Value w10178(const Call& c) { (void)c;     Value __63296 = c[0]; Value e_63297 = c[1]; 
return listed({Value(((-20.5) + (num(e_63297) * 6.6))), Value(2.2)});
}
// grapepickers 72805
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value K_63522 = c[0]; Value q2_63523 = c[1]; Value T4_63524 = c[2]; 
Value f3_63525 = get(T4_63524, NM(134), SITE(96795));
{ double j_63527 = 0.0;
for (; (j_63527 < 4.0); (j_63527 = (j_63527 + 1.0))) {
(void)({ const Value t145127 = K_63522; ({ const Value t145128[] = {Value(({ double t145129 = (num(get(q2_63523, NM(81), SITE(96796))) - 6.0); (t145129 + (j_63527 * 3.2)); })), ({ Value t145130 = get(q2_63523, NM(74), SITE(96797)); add(t145130, Value(double(i32(j_63527) & i32(1.0)))); }), ({ Obj* t145131 = object(5); copyInto(t145131, ({ const Value t145132 = K_63522; ({ const Value t145133[] = {({ Value t145134 = get(q2_63523, NM(78), SITE(96798)); add(t145134, Value(j_63527)); })}; invoke(t145132, NM(323), SITE(96799), t145133, uint32_t(1)); }); })); t145131->put(NM(84), TX(608)); t145131->put(NM(85), Value((truthy(double(i32(j_63527) & i32(1.0))) ? (-1.0) : 1.0))); t145131->put(NM(115), Value(1.0)); t145131->put(NM(116), ({ Value t145135 = listed({TX(7226), TX(7196), TX(7338)}); element(t145135, Jmod(j_63527, 3.0)); })); Value{t145131}; })}; invoke(t145127, NM(96), SITE(96800), t145128, uint32_t(3)); }); });
} }
Value P14_63526 = ({ const Value t145136[] = {K_63522, get(T4_63524, NM(0), SITE(96801)), get(T4_63524, NM(33), SITE(96802)), get(T4_63524, NM(191), SITE(96803)), get(T4_63524, NM(196), SITE(96804))}; call(G.pen4_1916, undefined, t145136, uint32_t(5)); });
{ double e_63528 = 0.0;
for (; (e_63528 < 5.0); (e_63528 = (e_63528 + 1.0))) {
{
(void)({ const Value t145138 = P14_63526; ({ const Value t145139[] = {Value((4.6 + (Jmod(e_63528, 3.0) * 0.72))), Value((double(i32((e_63528 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t145140[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_63525, undefined, t145140, uint32_t(1)); })}; invoke(t145138, NM(204), SITE(96805), t145139, uint32_t(5)); }); });
(void)({ const Value t145141 = P14_63526; ({ const Value t145142[] = {({ const Value t145143[] = {Value(double(i32(num(({ Value t145144 = get(q2_63523, NM(78), SITE(96806)); add(t145144, Value(e_63528)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_63528, 3.0) * 0.72))), Value(((double(i32((e_63528 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t145143, uint32_t(7)); }), ({ const Value t145145[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_63525, undefined, t145145, uint32_t(1)); }), Value(false)}; invoke(t145141, NM(203), SITE(96807), t145142, uint32_t(3)); }); });
}
} }
(void)({ const Value t145146 = K_63522; ({ const Value t145147[] = {made(SHAPE(415), {TX(1653), add(get(q2_63523, NM(81), SITE(96808)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(7339), Value(0.0), Value(1.0), Value(true)}), get(q2_63523, NM(74), SITE(96809)), Value(function(w10212, "", 1, {q2_63523, K_63522}, 2))}; invoke(t145146, NM(1442), SITE(96810), t145147, uint32_t(3)); }); });
return undefined;
}
// longhorns 72927
Value w10226(const Call& c) { Globals& G = *now_; (void)c;     Value K_63609 = c[0]; Value q2_63610 = c[1]; Value T4_63611 = c[2]; 
double dir_63612 = (less(({ const Value t145371 = T4_63611; ({ const Value t145372[] = {Value(1.0)}; invoke(t145371, NM(97), SITE(96976), t145372, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145374 = listOf(({ const Value t145373[] = {K_63609, T4_63611, Value(0.7), Value(36.0)}; call(G.pace2_2052, undefined, t145373, uint32_t(4)); })); Value u_63613 = element(t145374, 0.0); Value a2_63614 = element(t145374, 1.0); double n3_63615 = (4.0 + double(i32((num(({ const Value t145375 = T4_63611; ({ const Value t145376[] = {Value(2.0)}; invoke(t145375, NM(97), SITE(96977), t145376, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t145377[] = {K_63609, a2_63614, Value(function(w10227, "", 0, {Value(n3_63615), K_63609, q2_63610, Value(dir_63612), u_63613, T4_63611}, 2))}; call(G.faded_2053, undefined, t145377, uint32_t(3)); });
return undefined;
}
// clovemats 72947
Value w10229(const Call& c) { Globals& G = *now_; (void)c;     Value K_63628 = c[0]; Value q2_63629 = c[1]; Value T4_63630 = c[2]; 
Value P14_63631 = ({ const Value t145426[] = {K_63628, get(T4_63630, NM(0), SITE(97014)), get(T4_63630, NM(33), SITE(97015)), get(T4_63630, NM(191), SITE(97016)), get(T4_63630, NM(196), SITE(97017))}; call(G.pen4_1916, undefined, t145426, uint32_t(5)); }); Value f3_63632 = get(T4_63630, NM(134), SITE(97018));
{ double e_63633 = 0.0;
for (; (e_63633 < 4.0); (e_63633 = (e_63633 + 1.0))) {
{
double a2_63634 = ((-5.0) + (e_63633 * 2.7));
(void)({ const Value t145428 = P14_63631; ({ const Value t145429[] = {listed({listed({Value(a2_63634), Value(0.0)}), listed({Value((a2_63634 + 0.5)), Value(0.34)}), listed({Value((a2_63634 + 2.7)), Value(0.34)}), listed({Value((a2_63634 + 2.3)), Value(0.0)})}), ({ const Value t145430[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_63632, undefined, t145430, uint32_t(1)); })}; invoke(t145428, NM(203), SITE(97019), t145429, uint32_t(2)); }); });
(void)({ const Value t145431 = P14_63631; ({ const Value t145432[] = {listed({listed({Value((a2_63634 + 0.3)), Value(0.06)}), listed({Value((a2_63634 + 0.62)), Value(0.28)}), listed({Value((a2_63634 + 2.4)), Value(0.28)}), listed({Value((a2_63634 + 2.1)), Value(0.06)})}), ({ const Value t145433[] = {({ Value t145435 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t145435, Jmod(double(i32(num(({ double t145434 = e_63633; add(Value(t145434), get(q2_63629, NM(78), SITE(97020))); }))) & i32(255.0)), 4.0)); })}; call(f3_63632, undefined, t145433, uint32_t(1)); }), Value(false)}; invoke(t145431, NM(203), SITE(97021), t145432, uint32_t(3)); }); });
}
} }
(void)({ const Value t145436 = K_63628; ({ const Value t145437[] = {Value((num(get(q2_63629, NM(81), SITE(97022))) - 2.4)), Value((num(get(q2_63629, NM(74), SITE(97023))) - 0.3)), ({ Obj* t145438 = object(3); copyInto(t145438, ({ const Value t145439 = K_63628; ({ const Value t145440[] = {get(q2_63629, NM(78), SITE(97024))}; invoke(t145439, NM(323), SITE(97025), t145440, uint32_t(1)); }); })); t145438->put(NM(84), TX(608)); t145438->put(NM(85), Value(1.0)); Value{t145438}; })}; invoke(t145436, NM(96), SITE(97026), t145437, uint32_t(3)); }); });
{ double e_63635 = 0.0;
for (; (e_63635 < 7.0); (e_63635 = (e_63635 + 1.0))) {
(void)({ const Value t145442 = P14_63631; ({ const Value t145443[] = {Value((6.6 + (Jmod(e_63635, 4.0) * 0.34))), Value((0.17 + (double(i32(e_63635) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t145444[] = {listed({Value(124.0), Value(132.0), Value(74.0)})}; call(f3_63632, undefined, t145444, uint32_t(1)); })}; invoke(t145442, NM(207), SITE(97027), t145443, uint32_t(4)); }); });
} }
(void)({ const Value t145445 = K_63628; ({ const Value t145446[] = {add(get(q2_63629, NM(81), SITE(97028)), Value(8.6)), get(q2_63629, NM(74), SITE(97029)), ({ Obj* t145447 = object(4); copyInto(t145447, ({ const Value t145448 = K_63628; ({ const Value t145449[] = {add(get(q2_63629, NM(78), SITE(97030)), Value(1.0))}; invoke(t145448, NM(323), SITE(97031), t145449, uint32_t(1)); }); })); t145447->put(NM(84), TX(847)); t145447->put(NM(512), TX(909)); t145447->put(NM(85), Value((-1.0))); Value{t145447}; })}; invoke(t145445, NM(96), SITE(97032), t145446, uint32_t(3)); }); });
return undefined;
}
// dryDay2 73039
Value w10244(const Call& c) { Globals& G = *now_; (void)c;     Value e_63711 = c[0]; 
return ({ const Value t145613 = ({ const Value t145612[] = {e_63711}; call(G.day11_2061, undefined, t145612, uint32_t(1)); }); !truthy(t145613) ? t145613 : Value(less(get(get(e_63711, NM(91), SITE(97138)), NM(69), SITE(97139)), Value(0.1), 0)); });
}
// species 73365
Value w10273(const Call& c) { (void)c;     Value r_63828 = c[0]; 
return (less(r_63828, Value(0.2), 0) ? listed({TX(7233), Value(7.0), Value(14.0)}) : (less(r_63828, Value(0.36), 0) ? listed({TX(7352), Value(7.0), Value(13.0)}) : (less(r_63828, Value(0.58), 0) ? listed({TX(7348), Value(7.0), Value(13.0)}) : (less(r_63828, Value(0.72), 0) ? listed({TX(7213), Value(8.0), Value(15.0)}) : (less(r_63828, Value(0.9), 0) ? listed({TX(7353), Value(1.8), Value(3.6)}) : listed({TX(7349), Value(2.0), Value(4.0)}))))));
}
// fruit 74399
Value w10316(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63898 = c[0]; 
const Value t145856 = S37_63898; needObject(t145856); Value P14_63899 = get(t145856, NM(601), SITE(97229)); Value mat5_63900 = get(t145856, NM(197), SITE(97230)); Value r_63901 = get(t145856, NM(97), SITE(97231));
if (less(({ const Value t145857[] = {Value(1.0)}; call(r_63901, undefined, t145857, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t145858[] = {S37_63898, Value(0.0), ({ const Value t145859 = S37_63898; ({ const Value t145860[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t145859, NM(887), SITE(97232), t145860, uint32_t(2)); }); }), made(SHAPE(1613), {(less(({ const Value t145861[] = {Value(3.0)}; call(r_63901, undefined, t145861, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE11_1876 : ({ 0.0; undefined; }))})}; call(G.sunshade_5525, undefined, t145858, uint32_t(4)); });
} else {
(void)({ const Value t145862[] = {S37_63898, Value(0.0), Value(3.8), Value(2.1), ({ const Value t145863 = S37_63898; ({ const Value t145864[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t145863, NM(887), SITE(97233), t145864, uint32_t(2)); }); })}; call(G.tarp_5524, undefined, t145862, uint32_t(5)); });
}
(void)({ const Value t145865[] = {S37_63898, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_1884, undefined, t145865, uint32_t(4)); });
(void)({ const Value t145866 = S37_63898; ({ const Value t145867[] = {Value(function(w10317, "", 0, {S37_63898, r_63901}, 2))}; invoke(t145866, NM(1003), SITE(97234), t145867, uint32_t(1)); }); });
(void)({ const Value t145868[] = {S37_63898, Value(0.4)}; call(G.seller2_2092, undefined, t145868, uint32_t(2)); });
(void)({ const Value t145869[] = {S37_63898, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2093, undefined, t145869, uint32_t(2)); });
(void)({ const Value t145870 = S37_63898; ({ const Value t145871[] = {Value(0.0), Value(1.95)}; invoke(t145870, NM(1509), SITE(97235), t145871, uint32_t(2)); }); });
return undefined;
}
// function 74888
Value w10396(const Call& c) { Globals& G = *now_; (void)c;     Value e_64207 = c[0]; 
return ({ const Value t146627 = ({ const Value t146626[] = {e_64207}; call(G.day12_2117, undefined, t146626, uint32_t(1)); }); !truthy(t146627) ? t146627 : Value(less(get(get(e_64207, NM(91), SITE(97629)), NM(463), SITE(97630)), Value(0.1), 0)); });
}
// royal 75744
Value w10437(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64302 = c[0]; 
Value m3_64303 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_64305 = 0.0;
for (; (i_64305 < 10.0); (i_64305 = (i_64305 + 1.0))) {
{
Value a2_64306 = ({ Value t146747 = ({ const Value t146745[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_64305 / 9.0))}; call(G.mix_26, undefined, t146745, uint32_t(3)); }); add(t146747, Value((0.1 * (num(({ const Value t146746[] = {s2_64302, Value(i_64305)}; call(G.hash_29, undefined, t146746, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t146748 = m3_64303; ({ const Value t146749[] = {({ const Value t146750[] = {Value(0.0), Value(0.84), a2_64306, Value((0.19 + (0.03 * num(({ const Value t146751[] = {s2_64302, Value(i_64305), Value(2.0)}; call(G.hash_29, undefined, t146751, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_64306)))))), Value(0.03)}; call(G.frond_1931, undefined, t146750, uint32_t(6)); })}; invoke(t146748, NM(5), SITE(97754), t146749, uint32_t(1)); }); });
}
} }
Value g_64304 = ({ const Value t146752[] = {m3_64303}; call(G.many3_1926, undefined, t146752, uint32_t(1)); });
(void)({ const Value t146753 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_64304, NM(185), t146753, SITE(97755)); t146753; });
(void)({ const double t146754 = 13.0; set(g_64304, NM(1392), Value(t146754), SITE(97756)); t146754; });
(void)({ const Value t146755 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_64304, NM(305), t146755, SITE(97757)); t146755; });
return g_64304;
}
// shower 77328
Value w10555(const Call& c) { Globals& G = *now_; (void)c;     Value K_65184 = c[0]; Value q2_65185 = c[1]; Value T4_65186 = c[2]; 
Value P14_65187 = ({ const Value t149432[] = {K_65184, T4_65186}; call(G.small5_2154, undefined, t149432, uint32_t(2)); });
(void)({ const Value t149433 = P14_65187; ({ const Value t149434[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t149435 = T4_65186; ({ const Value t149436[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t149435, NM(134), SITE(99302), t149436, uint32_t(1)); }); }), Value(1.6)}; invoke(t149433, NM(205), SITE(99303), t149434, uint32_t(3)); }); });
(void)({ const Value t149437 = P14_65187; ({ const Value t149438[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t149439 = T4_65186; ({ const Value t149440[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t149439, NM(134), SITE(99304), t149440, uint32_t(1)); }); })}; invoke(t149437, NM(204), SITE(99305), t149438, uint32_t(5)); }); });
if ((less(get(get(K_65184, NM(190), SITE(99306)), NM(179), SITE(99307)), Value(0.5), 0) && less(get(get(K_65184, NM(91), SITE(99308)), NM(70), SITE(99309)), Value(20.0), 1))) {
{
(void)({ const Value t149441[] = {K_65184, add(get(q2_65185, NM(81), SITE(99310)), Value(0.3)), get(q2_65185, NM(74), SITE(99311)), get(q2_65185, NM(78), SITE(99312)), made(SHAPE(1665), {TX(48), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_65184, NM(94), SITE(99313))) * 6.0)))))})})}; call(G.swim_2160, undefined, t149441, uint32_t(5)); });
(void)({ const Value t149442 = P14_65187; ({ const Value t149443[] = {({ const Value t149444 = global(NM(126), SITE(99314)); ({ const Value t149445[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10556, "", 2, {K_65184, q2_65185}, 2))}; invoke(t149444, NM(127), SITE(99315), t149445, uint32_t(2)); }); }), ({ const Value t149446 = K_65184; ({ const Value t149447[] = {G.WHITE15_2142, Value(0.5)}; invoke(t149446, NM(188), SITE(99316), t149447, uint32_t(2)); }); }), Value(0.8)}; invoke(t149442, NM(205), SITE(99317), t149443, uint32_t(3)); }); });
}
}
return undefined;
}
// function 77541
Value w10582(const Call& c) { (void)c;   const Value T4_65349 = c.fn->held_()[0];  Value q22_65357 = c[0]; 
return ({ const Value t149949 = T4_65349; ({ const Value t149950[] = {q22_65357}; invoke(t149949, NM(134), SITE(99666), t149950, uint32_t(1)); }); });
}
// deerherd 77582
Value w10587(const Call& c) { (void)c;     Value K_65388 = c[0]; Value q2_65389 = c[1]; Value T4_65390 = c[2]; 
{ double j_65391 = 0.0;
for (; (j_65391 < 3.0); (j_65391 = (j_65391 + 1.0))) {
(void)({ const Value t150031 = K_65388; ({ const Value t150032[] = {TX(1682), ({ Value t150033 = get(q2_65389, NM(81), SITE(99722)); add(t150033, Value((j_65391 * 4.0))); }), ({ Value t150034 = get(q2_65389, NM(74), SITE(99723)); add(t150034, Value((j_65391 * 2.0))); }), made(SHAPE(1671), {Value((less(({ const Value t150035 = T4_65390; ({ const Value t150036[] = {Value((4.0 + j_65391))}; invoke(t150035, NM(97), SITE(99724), t150036, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t150037 = (num(get(K_65388, NM(94), SITE(99725))) * 0.3); (t150037 + (j_65391 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(7541)})}; invoke(t150031, NM(914), SITE(99726), t150032, uint32_t(4)); }); });
} }
return undefined;
}
// fireflies 77680
Value w10600(const Call& c) { Globals& G = *now_; (void)c;     Value K_65471 = c[0]; Value q2_65472 = c[1]; Value T4_65473 = c[2]; 
const Value t150303 = K_65471; needObject(t150303); Value c2_65474 = get(t150303, NM(99), SITE(99916)); Value css11_65475 = get(t150303, NM(188), SITE(99917)); Value L2_65476 = get(t150303, NM(190), SITE(99918)); Value time_65477 = get(t150303, NM(94), SITE(99919));
if (less(get(get(K_65471, NM(91), SITE(99920)), NM(69), SITE(99921)), Value(0.3), 1)) {
return undefined;
}
{ double j_65478 = 0.0;
for (; (j_65478 < 20.0); (j_65478 = (j_65478 + 1.0))) {
{
double p_65479 = ({ double t150309 = Jpow(Jmax(0.0, std::sin(({ double t150307 = (num(time_65477) * (0.7 + (0.5 * num(({ const Value t150305 = T4_65473; ({ const Value t150306[] = {Value(j_65478)}; invoke(t150305, NM(97), SITE(99922), t150306, uint32_t(1)); }); }))))); (t150307 + (j_65478 * 2.4)); }))), 6.0); (t150309 * num(({ const Value t150308[] = {get(L2_65476, NM(179), SITE(99923)), Value(0.6), Value(0.95)}; call(G.ease_28, undefined, t150308, uint32_t(3)); }))); });
if ((p_65479 < 0.03)) {
continue;
}
Value X_65480 = ({ Value t150314 = ({ Value t150312 = get(q2_65472, NM(81), SITE(99924)); add(t150312, Value(((num(({ const Value t150310 = T4_65473; ({ const Value t150311[] = {Value((20.0 + j_65478))}; invoke(t150310, NM(97), SITE(99925), t150311, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t150314, Value((0.8 * std::sin(({ double t150313 = (num(time_65477) * 0.5); (t150313 + j_65478); }))))); }); double z_65481 = ({ Value t150317 = get(q2_65472, NM(74), SITE(99926)); (num(t150317) - (5.0 * num(({ const Value t150315 = T4_65473; ({ const Value t150316[] = {Value((40.0 + j_65478))}; invoke(t150315, NM(97), SITE(99927), t150316, uint32_t(1)); }); })))); }); double m3_65482 = ({ Value t150318 = get(K_65471, NM(154), SITE(99928)); (num(t150318) / num(add(Value(z_65481), get(K_65471, NM(249), SITE(99929))))); }); Value x_65483 = ({ const Value t150319 = K_65471; ({ const Value t150320[] = {X_65480, Value(z_65481)}; invoke(t150319, NM(260), SITE(99930), t150320, uint32_t(2)); }); }); Value y_65484 = ({ const Value t150321 = K_65471; ({ const Value t150322[] = {({ Value t150327 = add(({ const Value t150323 = get(K_65471, NM(62), SITE(99931)); ({ const Value t150324[] = {X_65480, Value(z_65481)}; invoke(t150323, NM(6), SITE(99932), t150324, uint32_t(2)); }); }), Value(0.5)); add(t150327, Value((2.0 * num(({ const Value t150325 = T4_65473; ({ const Value t150326[] = {Value((60.0 + j_65478))}; invoke(t150325, NM(97), SITE(99933), t150326, uint32_t(1)); }); }))))); }), Value(z_65481)}; invoke(t150321, NM(261), SITE(99934), t150322, uint32_t(2)); }); });
(void)({ const Value t150328[] = {K_65471, x_65483, y_65484, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_65479))}; call(G.glow2_1917, undefined, t150328, uint32_t(6)); });
(void)({ const Value t150330 = ({ const Value t150329[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_65479)}; call(css11_65475, undefined, t150329, uint32_t(2)); }); set(c2_65474, NM(49), t150330, SITE(99935)); t150330; });
(void)({ const Value t150331 = c2_65474; ({ const Value t150332[] = {Value((num(x_65483) - 0.8)), Value((num(y_65484) - 0.8)), Value(1.6), Value(1.6)}; invoke(t150331, NM(235), SITE(99936), t150332, uint32_t(4)); }); });
(void)({ m3_65482; undefined; });
}
} }
return undefined;
}
// f3 79175
Value f10690(Value q2_66012, Value mat5_66005) { 
return ({ const Value t151824[] = {q2_66012}; call(mat5_66005, undefined, t151824, uint32_t(1)); });
}
// shellpickers 80029
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value K_66634 = c[0]; Value q2_66635 = c[1]; Value T4_66636 = c[2]; 
(void)({ const Value t153818 = K_66634; ({ const Value t153819[] = {get(q2_66635, NM(81), SITE(101815)), get(q2_66635, NM(74), SITE(101816)), ({ Obj* t153820 = object(5); copyInto(t153820, ({ const Value t153821 = K_66634; ({ const Value t153822[] = {get(q2_66635, NM(78), SITE(101817))}; invoke(t153821, NM(323), SITE(101818), t153822, uint32_t(1)); }); })); t153820->put(NM(84), TX(608)); t153820->put(NM(85), Value(1.0)); t153820->put(NM(115), Value(1.0)); t153820->put(NM(116), TX(7343)); Value{t153820}; })}; invoke(t153818, NM(96), SITE(101819), t153819, uint32_t(3)); }); });
(void)({ const Value t153823 = K_66634; ({ const Value t153824[] = {add(get(q2_66635, NM(81), SITE(101820)), Value(2.4)), add(get(q2_66635, NM(74), SITE(101821)), Value(1.0)), ({ Obj* t153825 = object(3); copyInto(t153825, ({ const Value t153826 = K_66634; ({ const Value t153827[] = {add(get(q2_66635, NM(78), SITE(101822)), Value(1.0))}; invoke(t153826, NM(323), SITE(101823), t153827, uint32_t(1)); }); })); t153825->put(NM(85), Value((-1.0))); t153825->put(NM(84), TX(940)); Value{t153825}; })}; invoke(t153823, NM(96), SITE(101824), t153824, uint32_t(3)); }); });
(void)({ const Value t153828 = K_66634; ({ const Value t153829[] = {add(get(q2_66635, NM(81), SITE(101825)), Value(4.0)), get(q2_66635, NM(74), SITE(101826)), ({ Obj* t153830 = object(4); copyInto(t153830, ({ const Value t153831 = K_66634; ({ const Value t153832[] = {add(get(q2_66635, NM(78), SITE(101827)), Value(2.0))}; invoke(t153831, NM(323), SITE(101828), t153832, uint32_t(1)); }); })); t153830->put(NM(107), Value(0.6)); t153830->put(NM(84), TX(608)); t153830->put(NM(85), Value((-1.0))); Value{t153830}; })}; invoke(t153828, NM(96), SITE(101829), t153829, uint32_t(3)); }); });
Value P14_66637 = ({ const Value t153833[] = {K_66634, T4_66636}; call(G.S0_2259, undefined, t153833, uint32_t(2)); }); Value f3_66638 = get(T4_66636, NM(134), SITE(101830));
(void)({ const Value t153834 = P14_66637; ({ const Value t153835[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t153836[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_66638, undefined, t153836, uint32_t(1)); })}; invoke(t153834, NM(203), SITE(101831), t153835, uint32_t(2)); }); });
{ double e_66639 = 0.0;
for (; (e_66639 < 8.0); (e_66639 = (e_66639 + 1.0))) {
(void)({ const Value t153838 = P14_66637; ({ const Value t153839[] = {Value(({ double t153842 = ((-3.0) + (e_66639 * 0.5)); (t153842 + (num(({ const Value t153840 = T4_66636; ({ const Value t153841[] = {Value(e_66639)}; invoke(t153840, NM(97), SITE(101832), t153841, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t153843[] = {(truthy(double(i32(e_66639) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_66638, undefined, t153843, uint32_t(1)); }), Value(false)}; invoke(t153838, NM(207), SITE(101833), t153839, uint32_t(5)); }); });
} }
return undefined;
}
// day14 80552
Value w10832(const Call& c) { (void)c;     Value e_66913 = c[0]; 
return Value(less(get(e_66913, NM(179), SITE(102273)), Value(0.6), 0));
}
// fair3 80603
Value w10838(const Call& c) { Globals& G = *now_; (void)c;     Value e_66920 = c[0]; 
return ({ const Value t154608 = ({ const Value t154607 = ({ const Value t154606[] = {e_66920}; call(G.day15_2292, undefined, t154606, uint32_t(1)); }); !truthy(t154607) ? t154607 : Value(less(get(get(e_66920, NM(91), SITE(102281)), NM(69), SITE(102282)), Value(0.15), 0)); }); !truthy(t154608) ? t154608 : Value(less(get(get(e_66920, NM(91), SITE(102283)), NM(159), SITE(102284)), Value(0.85), 0)); });
}
// N32 80606
Value w10840(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66922 = c[0]; Value k_66923 = c[1]; Value X_66924 = c[2]; Value a2_66925 = c[3]; Value b_66926 = c[4]; Value c2_66927 = c[5]; 
return Value(({ double t154615 = ({ double t154613 = (num(({ const Value t154611[] = {sd_66922, k_66923, Value((num(X_66924) / num(a2_66925)))}; call(G.noise_30, undefined, t154611, uint32_t(3)); })) * 0.6); (t154613 + (num(({ const Value t154612[] = {sd_66922, add(k_66923, Value(40.0)), Value((num(X_66924) / num(b_66926)))}; call(G.noise_30, undefined, t154612, uint32_t(3)); })) * 0.27)); }); (t154615 + (num(({ const Value t154614[] = {sd_66922, add(k_66923, Value(80.0)), Value((num(X_66924) / num(c2_66927)))}; call(G.noise_30, undefined, t154614, uint32_t(3)); })) * 0.13)); }));
}
// function 81481
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value K_67027 = c[0]; Value n3_67028 = c[1]; Value z_67029 = c[2]; Value l_67030 = restArgs(c, 3); 
(void)({ const Value t154702 = G.more6_2264; ({ Arr* t154703 = array(4); t154703->push(K_67027); t154703->push(n3_67028); t154703->push(z_67029); spread(t154703, l_67030); const Value t154703r = invoke(t154702, NM(454), SITE(102365), t154703->a, uint32_t(t154703->n)); keep(t154703); t154703r; }); });
if (truthy(({ const Value t154706 = get(({ Value t154704 = get(K_67027, NM(344), SITE(102366)); element(t154704, get(K_67027, NM(345), SITE(102367))); }), NM(2825), SITE(102368)); truthy(t154706) ? t154706 : get(({ Value t154705 = get(K_67027, NM(344), SITE(102369)); element(t154705, get(K_67027, NM(347), SITE(102370))); }), NM(2825), SITE(102371)); }))) {
(void)({ const Value t154707[] = {K_67027, z_67029}; call(G.back2_2280, undefined, t154707, uint32_t(2)); });
}
return undefined;
}
// hx5 83255
Value w11092(const Call& c) { (void)c;     Value s2_67933 = c[0]; 
return ({ const Value t156581 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t156582[] = {Value(function(w11093, "", 1, {s2_67933}, 2))}; invoke(t156581, NM(41), SITE(103406), t156582, uint32_t(1)); }); });
}
// bystander 86079
Value w11221(const Call& c) { Globals& G = *now_; (void)c;     Value i_68331 = c[0]; Value B8_68332 = c[1]; 
return ({ const Value t157345[] = {B8_68332, Value(function(w11222, "", 1, {i_68331, B8_68332}, 2))}; call(G.onto3_2511, undefined, t157345, uint32_t(2)); });
}
// function 86145
Value w11229(const Call& c) { Globals& G = *now_; (void)c;   const Value k_68371 = c.fn->held_()[0]; const double wm_68373 = num(c.fn->held_()[1]); const double hm_68372 = num(c.fn->held_()[2]); Box* e_68366 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B8_68374 = c[0]; 
return ({ const Value t157452 = G.TOWER2_2374; const Value t157453 = element(t157452, k_68371); ({ const Value t157454[] = {B8_68374, Value(wm_68373), Value(hm_68372), Value((11.0 + Jmod(num(e_68366->v), 5.0)))}; call(t157453, t157452, t157454, uint32_t(4)); }); });
}
// H5 86815
double f11269(Value u_68707) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_68707) * M_PI) / 2.0)), 0.8)));
}
Value w11269(const Call& c) { (void)c;  return Value(f11269(c[0])); }
// function 86892
Value w11281(const Call& c) { (void)c;   const Value up6_68757 = c.fn->held_()[0]; const Value u_68762 = c.fn->held_()[1];  const Value t158736 = listOf(c[0]); Value x_68763 = element(t158736, 0.0); Value y_68764 = element(t158736, 1.0); Value i_68765 = c[1]; 
return listed({x_68763, add(y_68764, Value(((num(element(element(up6_68757, i_68765), 1.0)) - num(y_68764)) * num(u_68762))))});
}
// function 86901
Value w11283(const Call& c) { Globals& G = *now_; (void)c;   const Value l_68777 = c.fn->held_()[0];  Value x_68778 = c[0]; 
double o_68779 = 0.0; bool busy3_68780 = false;
for (Walk t158743(l_68777); t158743.next();) { Value a2_68781 = t158743.now();
{
if (truthy(({ const Value t158746 = ({ const Value t158745 = ({ const Value t158744 = get(a2_68781, NM(904), SITE(104666)); truthy(t158744) ? t158744 : get(a2_68781, NM(914), SITE(104667)); }); truthy(t158745) ? t158745 : get(a2_68781, NM(896), SITE(104668)); }); truthy(t158746) ? t158746 : Value(less(get(a2_68781, NM(74), SITE(104669)), Value(22.0), 0)); }))) {
continue;
}
double d_68782 = std::fabs((num(get(a2_68781, NM(0), SITE(104670))) - num(x_68778)));
if (truthy(({ const Value t158747 = get(a2_68781, NM(919), SITE(104671)); !truthy(t158747) ? t158747 : Value((d_68782 < 1.2)); }))) {
(void)(busy3_68780 = true);
} else {
if (!truthy(get(a2_68781, NM(919), SITE(104672)))) {
(void)(o_68779 = ({ double t158749 = o_68779; Jmax(t158749, num(({ const Value t158748[] = {Value(((1.7 - d_68782) - (Jmax(0.0, (24.6 - num(get(a2_68781, NM(74), SITE(104673))))) * 0.8)))}; call(G.clamp_25, undefined, t158748, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t158750[] = {Value(o_68779), Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t158750, uint32_t(3)); }), Value(busy3_68780)});
}
// function 87993
Value w11358(const Call& c) { (void)c;     const Value t159835 = listOf(c[0]); Value k_69203 = element(t159835, 0.0); Value g_69204 = element(t159835, 1.0); 
return listed({k_69203, Value(function(w11359, "", 1, {g_69204}, 2))});
}
// function 92771
Value w11673(const Call& c) { (void)c;     Value p_71086 = c[0]; 
return (equal(lengthOf(p_71086, SITE(107521)), Value(4.0)) ? p_71086 : p_71086);
}
// egrets 92804
Value w11675(const Call& c) { (void)c;     Value K_71099 = c[0]; Value q2_71100 = c[1]; Value T4_71101 = c[2]; 
double n3_71102 = (2.0 + double(i32((num(({ const Value t164183 = T4_71101; ({ const Value t164184[] = {Value(1.0)}; invoke(t164183, NM(97), SITE(107571), t164184, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_71103 = 0.0;
for (; (j_71103 < n3_71102); (j_71103 = (j_71103 + 1.0))) {
(void)({ const Value t164186 = K_71099; ({ const Value t164187[] = {TX(7284), ({ Value t164190 = get(q2_71100, NM(81), SITE(107572)); add(t164190, Value(((num(({ const Value t164188 = T4_71101; ({ const Value t164189[] = {Value((3.0 + j_71103))}; invoke(t164188, NM(97), SITE(107573), t164189, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t164193 = get(q2_71100, NM(74), SITE(107574)); (num(t164193) - (2.0 * num(({ const Value t164191 = T4_71101; ({ const Value t164192[] = {Value((14.0 + j_71103))}; invoke(t164191, NM(97), SITE(107575), t164192, uint32_t(1)); }); })))); })), made(SHAPE(1127), {Value((less(({ const Value t164194 = T4_71101; ({ const Value t164195[] = {Value((20.0 + j_71103))}; invoke(t164194, NM(97), SITE(107576), t164195, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7871), ((std::sin(({ double t164196 = (num(get(K_71099, NM(94), SITE(107578))) * 0.23); (t164196 + (j_71103 * 2.1)); })) > 0.7) ? Value((num(get(K_71099, NM(94), SITE(107577))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t164186, NM(914), SITE(107579), t164187, uint32_t(4)); }); });
} }
return undefined;
}
// monkwalk 92915
Value w11684(const Call& c) { Globals& G = *now_; (void)c;     Value K_71188 = c[0]; Value q2_71189 = c[1]; Value T4_71190 = c[2]; 
bool still11_71191 = less(({ const Value t164417 = T4_71190; ({ const Value t164418[] = {Value(4.0)}; invoke(t164417, NM(97), SITE(107702), t164418, uint32_t(1)); }); }), Value(0.4), 0); Value one7_71192 = Value(function(w11685, "one7", 3, {K_71188, q2_71189, Value(still11_71191), T4_71190}, 2));
if (still11_71191) { (void)({ Value t164421 = get(q2_71189, NM(81), SITE(107703)); f11685(t164421, Value((less(({ const Value t164419 = T4_71190; ({ const Value t164420[] = {Value(1.0)}; invoke(t164419, NM(97), SITE(107704), t164420, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_71188, q2_71189, still11_71191, T4_71190); });
 } else { (void)({ const Value t164422[] = {K_71188, get(q2_71189, NM(81), SITE(107705)), get(q2_71189, NM(74), SITE(107706)), get(q2_71189, NM(78), SITE(107707)), Value(44.0), Value(0.9), Value(object()), one7_71192}; call(G.goes_2747, undefined, t164422, uint32_t(8)); });
 }
return undefined;
}
// kiosk 92997
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K_71259 = c[0]; Value q2_71260 = c[1]; Value T4_71261 = c[2]; 
(void)({ const Value t164607[] = {K_71259, ({ const Value t164608[] = {K_71259, T4_71261}; call(G.at7_2782, undefined, t164608, uint32_t(2)); }), Value(3.0), TX(7884), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_71260, NM(78), SITE(107816))}; call(G.stand3_2789, undefined, t164607, uint32_t(7)); });
return undefined;
}
// jogger 93169
Value w11715(const Call& c) { Globals& G = *now_; (void)c;     Value K_71382 = c[0]; Value q2_71383 = c[1]; Value T4_71384 = c[2]; 
(void)({ const Value t165026[] = {K_71382, get(q2_71383, NM(81), SITE(108064)), get(q2_71383, NM(74), SITE(108065)), get(q2_71383, NM(78), SITE(108066)), Value(80.0), Value(2.9), Value(object()), Value(function(w11716, "", 3, {K_71382, q2_71383}, 2))}; call(G.goes_2747, undefined, t165026, uint32_t(8)); });
return undefined;
}
// deckbox 93353
Value w11735(const Call& c) { Globals& G = *now_; (void)c;     Value K_71521 = c[0]; Value q2_71522 = c[1]; Value T4_71523 = c[2]; 
Value P14_71524 = ({ const Value t165417[] = {K_71521, T4_71523}; call(G.at7_2782, undefined, t165417, uint32_t(2)); }); Value f3_71525 = ({ const Value t165418[] = {K_71521}; call(G.near6_1913, undefined, t165418, uint32_t(1)); }); Value k_71526 = ({ const Value t165419[] = {get(q2_71522, NM(78), SITE(108296)), Value(3.0)}; call(G.mod2_2693, undefined, t165419, uint32_t(2)); });
if (equal(k_71526, Value(0.0))) {
{
(void)({ const Value t165420 = P14_71524; ({ const Value t165421[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t165422[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_71525, undefined, t165422, uint32_t(1)); })}; invoke(t165420, NM(204), SITE(108297), t165421, uint32_t(5)); }); });
(void)({ const Value t165423 = P14_71524; ({ const Value t165424[] = {TX(7917), Value(0.0), Value(0.36), Value(0.5), ({ const Value t165425[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_71525, undefined, t165425, uint32_t(1)); })}; invoke(t165423, NM(60), SITE(108298), t165424, uint32_t(5)); }); });
(void)({ const Value t165426 = P14_71524; ({ const Value t165427[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t165428 = K_71521; ({ const Value t165429[] = {({ const Value t165430 = K_71521; ({ const Value t165431[] = {({ const Value t165432 = get(K_71521, NM(190), SITE(108299)); ({ const Value t165433[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t165432, NM(229), SITE(108300), t165433, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t165434[] = {K_71521}; call(G.eve3_2639, undefined, t165434, uint32_t(1)); })}; invoke(t165430, NM(189), SITE(108301), t165431, uint32_t(3)); }); })}; invoke(t165428, NM(188), SITE(108302), t165429, uint32_t(1)); }); })}; invoke(t165426, NM(204), SITE(108303), t165427, uint32_t(5)); }); });
(void)({ const Value t165435 = P14_71524; ({ const Value t165436[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t165437[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71525, undefined, t165437, uint32_t(1)); }), Value(false)}; invoke(t165435, NM(203), SITE(108304), t165436, uint32_t(3)); }); });
}
} else {
if (equal(k_71526, Value(1.0))) {
{
(void)({ const Value t165438 = P14_71524; ({ const Value t165439[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t165440[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_71525, undefined, t165440, uint32_t(1)); })}; invoke(t165438, NM(204), SITE(108305), t165439, uint32_t(5)); }); });
(void)({ const Value t165441 = P14_71524; ({ const Value t165442[] = {TX(7918), Value(0.0), Value(1.3), Value(0.34), ({ const Value t165443[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_71525, undefined, t165443, uint32_t(1)); })}; invoke(t165441, NM(60), SITE(108306), t165442, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t165444[] = {K_71521, P14_71524, Value(0.0), Value(3.2)}; call(G.mast3_2791, undefined, t165444, uint32_t(4)); });
(void)({ const Value t165445[] = {K_71521, P14_71524, Value(0.0), Value(3.0), ({ const Value t165446[] = {K_71521, get(q2_71522, NM(81), SITE(108307))}; call(G.limitOf_2794, undefined, t165446, uint32_t(2)); }), Value(0.46)}; call(G.ring2_2790, undefined, t165445, uint32_t(6)); });
}
}
}
return undefined;
}
// reset 94707
Value w11835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71931 = c[0]; 
(void)({ const Value t166238 = construct(global(NM(369), SITE(108686)), nullptr, uint32_t(0)); set(self, NM(2428), t166238, SITE(108687)); t166238; });
(void)({ const double t166240 = ({ double t166239 = std::floor((num(s2_71931) / G.STEP9_2859)); (t166239 * G.STEP9_2859); }); set(self, NM(324), Value(t166240), SITE(108688)); t166240; });
Value a2_71932 = ({ const Value t166241 = self; ({ const Value t166242[] = {get(self, NM(324), SITE(108689))}; invoke(t166241, NM(2870), SITE(108690), t166242, uint32_t(1)); }); });
(void)({ const double t166243 = 1.0; set(self, NM(86), Value(t166243), SITE(108691)); t166243; });
(void)({ const Value t166245 = ({ const Value t166244[] = {Value(G.BLOCK2_2860)}; construct(global(NM(397), SITE(108692)), t166244, uint32_t(1)); }); set(self, NM(76), t166245, SITE(108693)); t166245; });
(void)({ const Value t166247 = ({ const Value t166246[] = {Value(G.BLOCK2_2860)}; construct(global(NM(397), SITE(108694)), t166246, uint32_t(1)); }); set(self, NM(585), t166247, SITE(108695)); t166247; });
(void)({ const Value t166249 = ({ const Value t166248[] = {Value(G.BLOCK2_2860)}; construct(global(NM(397), SITE(108696)), t166248, uint32_t(1)); }); set(self, NM(1353), t166249, SITE(108697)); t166249; });
(void)({ const Value t166251 = ({ const Value t166250[] = {Value(G.BLOCK2_2860)}; construct(global(NM(397), SITE(108698)), t166250, uint32_t(1)); }); set(self, NM(956), t166251, SITE(108699)); t166251; });
(void)({ const Value t166252 = a2_71932; put(get(self, NM(1353), SITE(108700)), Value(0.0), t166252); t166252; });
(void)({ const double t166253 = 0.0; put(get(self, NM(956), SITE(108701)), Value(0.0), Value(t166253)); t166253; });
return undefined;
}
// constructor 95705
Value w11922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_72334 = c[0]; 
(void)({ const Value t166996 = ({ const Value t166995[] = {Value(9000.0)}; construct(Heap2_72334, t166995, uint32_t(1)); }); set(self, NM(190), t166996, SITE(109299)); t166996; });
return self;
}
// g 96670
Value f12027(Value v_72894, Value f3_72895) { 
return (equal(Value(kindOf(v_72894)), TX(96)) ? ({ const Value t167854[] = {f3_72895}; call(v_72894, undefined, t167854, uint32_t(1)); }) : v_72894);
}
// function 96788
Value w12072(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73044 = c.fn->held_()[0];  Value i_73045 = c[0]; 
return Value(({ double t168235 = std::fabs((num(get(i_73045, NM(81), SITE(110125))) - num(s2_73044))); less(Value(t168235), add(get(G.STOP_527, NM(127), SITE(110126)), Value(30.0)), 0); }));
}
// function 96894
Value w12098(const Call& c) { (void)c;   Box* s2_73211 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_73212 = c[0]; 
return Value((std::fabs((num(g_73212) - num(s2_73211->v))) < 1.1));
}
// function 97247
Value w12212(const Call& c) { (void)c;   const Value o_73759 = c.fn->held_()[0];  Value f3_73772 = c[0]; 
return add(({ const Value t169025[] = {f3_73772}; call(o_73759, undefined, t169025, uint32_t(1)); }), Value(3.4));
}
// cross2 97708
Value w12281(const Call& c) { (void)c;     Value a0_74134 = c[0]; Value a1_74135 = c[1]; Value b0_74136 = c[2]; Value b1_74137 = c[3]; 
return Value((Jmin(num(a1_74135), num(b1_74137)) - Jmax(num(a0_74134), num(b0_74136))));
}
// pts3 100577
Value f12479(double x02_74941, double x12_74942, double d_74943) { 
Value l_74944 = listed({Value(x02_74941)});
{ double X_74945 = ((std::floor(((x02_74941 / d_74943) + 0.000001)) * d_74943) + d_74943);
for (; (X_74945 < (x12_74942 - 0.01)); (void)(X_74945 = (X_74945 + d_74943))) {
(void)({ const Value t171426 = l_74944; ({ const Value t171427[] = {Value(X_74945)}; invoke(t171426, NM(5), SITE(112588), t171427, uint32_t(1)); }); });
} }
(void)({ const Value t171428 = l_74944; ({ const Value t171429[] = {Value(x12_74942)}; invoke(t171428, NM(5), SITE(112589), t171429, uint32_t(1)); }); });
return l_74944;
}
// X_ 100648
double f12489(double i_75030, Value slot_75031) { 
return ((i_75030 + 0.3) * num(slot_75031));
}
// W6 100996
Value w12543(const Call& c) { (void)c;     Value X_75372 = c[0]; Value o_75373 = c[1]; 
return listed({Value(Jmod(num(X_75372), 4000.0)), o_75373});
}
// back 105386
Value w12861(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76461 = c[0]; 
Value g_76462 = ({ const Value t176079[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_3161, undefined, t176079, uint32_t(4)); });
(void)({ const Value t176080 = P14_76461; ({ const Value t176081[] = {g_76462, Value(1.4), TX(2299), Value(0.85)}; invoke(t176080, NM(156), SITE(115404), t176081, uint32_t(4)); }); });
(void)({ const Value t176082 = P14_76461; ({ const Value t176083[] = {g_76462, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t176082, NM(192), SITE(115405), t176083, uint32_t(4)); }); });
for (Walk t176084(listed({Value(0.0), Value(58.0)})); t176084.next();) { Value x_76463 = t176084.now();
{
(void)({ const Value t176085 = P14_76461; ({ const Value t176086[] = {({ const Value t176087[] = {Value((num(x_76463) - (truthy(x_76463) ? 4.0 : 0.0))), Value(120.0), add(x_76463, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx_3162, undefined, t176087, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t176085, NM(169), SITE(115406), t176086, uint32_t(3)); }); });
(void)({ const Value t176088 = P14_76461; ({ const Value t176089[] = {glue({TX(2295), add(x_76463, Value(4.0)), TX(8172), add(x_76463, Value(4.0)), TX(8173)}), Value(0.7), TX(1408), Value(0.5)}; invoke(t176088, NM(1709), SITE(115407), t176089, uint32_t(4)); }); });
}
}
for (Walk t176090(listed({Value(158.0), Value(214.0)})); t176090.next();) { Value y_76464 = t176090.now();
{
(void)({ const Value t176091 = P14_76461; ({ const Value t176092[] = {({ const Value t176093[] = {Value((-114.0)), y_76464, Value(114.0), add(y_76464, Value(7.0)), Value(1.0)}; call(G.bx_3162, undefined, t176093, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t176091, NM(154), SITE(115408), t176092, uint32_t(3)); }); });
(void)({ const Value t176094 = P14_76461; ({ const Value t176095[] = {glue({TX(8174), y_76464, TX(8175), y_76464}), Value(0.8), TX(1408), Value(0.45)}; invoke(t176094, NM(156), SITE(115409), t176095, uint32_t(4)); }); });
(void)({ const Value t176096 = P14_76461; ({ const Value t176097[] = {glue({TX(8174), add(y_76464, Value(7.0)), TX(8175), add(y_76464, Value(7.0))}), Value(0.6), TX(1339), Value(0.6)}; invoke(t176096, NM(156), SITE(115410), t176097, uint32_t(4)); }); });
}
}
(void)({ const Value t176098 = P14_76461; ({ const Value t176099[] = {({ const Value t176100[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov_3163, undefined, t176100, uint32_t(3)); }), TX(2317)}; invoke(t176098, NM(169), SITE(115411), t176099, uint32_t(2)); }); });
(void)({ const Value t176101 = P14_76461; ({ const Value t176102[] = {({ const Value t176103[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov_3163, undefined, t176103, uint32_t(3)); }), TX(1408)}; invoke(t176101, NM(169), SITE(115412), t176102, uint32_t(2)); }); });
(void)({ const Value t176104 = P14_76461; ({ const Value t176105[] = {({ const Value t176106[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx_3162, undefined, t176106, uint32_t(5)); }), TX(2317)}; invoke(t176104, NM(169), SITE(115413), t176105, uint32_t(2)); }); });
(void)({ const Value t176107 = P14_76461; ({ const Value t176108[] = {({ const Value t176109[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx_3162, undefined, t176109, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t176107, NM(192), SITE(115414), t176108, uint32_t(4)); }); });
(void)f4073(P14_76461, 104.0, undefined);
return undefined;
}
// nose 106039
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76609 = c[0]; 
(void)({ Value t176800 = ({ const Value t176799[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3161, undefined, t176799, uint32_t(4)); }); f4036(P14_76609, t176800, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t176801 = P14_76609; ({ const Value t176802[] = {TX(1711), ({ const Value t176803[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3161, undefined, t176803, uint32_t(4)); })}; invoke(t176801, NM(217), SITE(115632), t176802, uint32_t(2)); }); });
Value d_76610 = ({ const Value t176804[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan_3164, undefined, t176804, uint32_t(7)); });
(void)({ const Value t176805[] = {P14_76609, d_76610, Value(58.0), Value(67.0)}; call(G.hole2_3187, undefined, t176805, uint32_t(4)); });
(void)({ const Value t176806[] = {P14_76609, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3186, undefined, t176806, uint32_t(6)); });
(void)({ const Value t176807[] = {P14_76609, ({ const Value t176808[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan_3164, undefined, t176808, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3187, undefined, t176807, uint32_t(4)); });
(void)({ const Value t176809 = P14_76609; ({ const Value t176810[] = {({ const Value t176811[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3162, undefined, t176811, uint32_t(5)); }), TX(2304)}; invoke(t176809, NM(169), SITE(115633), t176810, uint32_t(2)); }); });
(void)({ const Value t176812 = P14_76609; ({ const Value t176813[] = {TX(8213), Value(3.4), TX(2318), Value(1.0)}; invoke(t176812, NM(1709), SITE(115634), t176813, uint32_t(4)); }); });
(void)({ const Value t176814 = P14_76609; ({ const Value t176815[] = {({ const Value t176816[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3162, undefined, t176816, uint32_t(5)); }), TX(2304)}; invoke(t176814, NM(154), SITE(115635), t176815, uint32_t(2)); }); });
(void)({ const Value t176817 = P14_76609; ({ const Value t176818[] = {({ const Value t176819[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3162, undefined, t176819, uint32_t(5)); }), TX(2304)}; invoke(t176817, NM(154), SITE(115636), t176818, uint32_t(2)); }); });
return undefined;
}
// face 107031
Value w12975(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76795 = c[0]; 
(void)({ const Value t178117 = P14_76795; ({ const Value t178118[] = {({ const Value t178119[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3162, undefined, t178119, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178117, NM(154), SITE(116086), t178118, uint32_t(3)); }); });
return undefined;
}
// first 107660
Value w13036(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76916 = c[0]; 
(void)({ const Value t178756[] = {P14_76916, Value(108.0), Value(108.0)}; call(G.deck2_3246, undefined, t178756, uint32_t(3)); });
(void)({ const Value t178757[] = {P14_76916, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_3285, undefined, t178757, uint32_t(4)); });
return undefined;
}
// bonnet 108049
Value w13063(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77018 = c[0]; 
Value d_77019 = ({ const Value t179447[] = {TX(8495)}; call(G.s_3291, undefined, t179447, uint32_t(1)); });
(void)({ const Value t179448 = P14_77018; ({ const Value t179449[] = {d_77019}; invoke(t179448, NM(154), SITE(116501), t179449, uint32_t(1)); }); });
(void)({ const Value t179450 = P14_77018; ({ const Value t179451[] = {d_77019, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.52)})})}; invoke(t179450, NM(192), SITE(116502), t179451, uint32_t(4)); }); });
(void)({ const Value t179452 = P14_77018; ({ const Value t179453[] = {({ const Value t179454[] = {TX(8496)}; call(G.s_3291, undefined, t179454, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179452, NM(156), SITE(116503), t179453, uint32_t(4)); }); });
(void)({ const Value t179455 = P14_77018; ({ const Value t179456[] = {({ const Value t179457[] = {TX(8497)}; call(G.s_3291, undefined, t179457, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179455, NM(156), SITE(116504), t179456, uint32_t(4)); }); });
return undefined;
}
// q2 108730
Value f13085(Value t_77189, Value k_77187) { Globals& G = *now_; 
return ({ const Value t180957[] = {({ const Value t180962 = ({ const Value t180960 = ({ const Value t180958 = t_77189; ({ const Value t180959[] = {TX(183)}; invoke(t180958, NM(45), SITE(117011), t180959, uint32_t(1)); }); }); ({ const Value t180961[] = {Value(function(w13086, "", 1, {k_77187}, 2))}; invoke(t180960, NM(41), SITE(117012), t180961, uint32_t(1)); }); }); ({ const Value t180963[] = {TX(183)}; invoke(t180962, NM(42), SITE(117013), t180963, uint32_t(1)); }); })}; call(G.s_3291, undefined, t180957, uint32_t(1)); });
}
// dash 110280
Value w13166(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77708 = c[0]; 
(void)({ const Value t183994[] = {P14_77708, Value(1.0), Value((-46.0)), Value((-70.0)), Value(110.0), Value(124.0)}; call(G.pillars_3332, undefined, t183994, uint32_t(6)); });
(void)({ const Value t183995 = P14_77708; ({ const Value t183996[] = {({ const Value t183997[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box5_3321, undefined, t183997, uint32_t(5)); }), TX(1408)}; invoke(t183995, NM(154), SITE(118073), t183996, uint32_t(2)); }); });
(void)({ const Value t183998 = P14_77708; ({ const Value t183999[] = {({ const Value t184000[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box5_3321, undefined, t184000, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t183998, NM(192), SITE(118074), t183999, uint32_t(4)); }); });
(void)({ const Value t184001 = P14_77708; ({ const Value t184002[] = {({ const Value t184003[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box5_3321, undefined, t184003, uint32_t(4)); }), TX(1408)}; invoke(t184001, NM(154), SITE(118075), t184002, uint32_t(2)); }); });
Value C3_77709 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_77710 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_77711 = ({ const Value t184004[] = {TX(9353)}; call(G.shut_3318, undefined, t184004, uint32_t(1)); });
(void)({ const Value t184005 = P14_77708; ({ const Value t184006[] = {d_77711, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t184005, NM(154), SITE(118076), t184006, uint32_t(2)); }); });
(void)({ const Value t184007 = P14_77708; ({ const Value t184008[] = {d_77711, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t184007, NM(192), SITE(118077), t184008, uint32_t(4)); }); });
for (Walk t184009(listed({Value(18.0), Value(48.0)})); t184009.next();) { Value x_77717 = t184009.now();
{
(void)({ const Value t184010 = P14_77708; ({ const Value t184011[] = {({ const Value t184012[] = {x_77717, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box5_3321, undefined, t184012, uint32_t(5)); }), TX(1408)}; invoke(t184010, NM(154), SITE(118078), t184011, uint32_t(2)); }); });
(void)({ const Value t184013 = P14_77708; ({ const Value t184014[] = {glue({TX(2295), add(x_77717, Value(1.0)), TX(9354)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t184013, NM(156), SITE(118079), t184014, uint32_t(4)); }); });
}
}
Value F6_77712 = ({ const Value t184015[] = {TX(9355)}; call(G.shut_3318, undefined, t184015, uint32_t(1)); });
(void)({ const Value t184016 = P14_77708; ({ const Value t184017[] = {F6_77712, C3_77709}; invoke(t184016, NM(154), SITE(118080), t184017, uint32_t(2)); }); });
(void)({ const Value t184018 = P14_77708; ({ const Value t184019[] = {F6_77712, Value((-46.0)), Value((-28.0)), K_77710}; invoke(t184018, NM(192), SITE(118081), t184019, uint32_t(4)); }); });
Value G14_77713 = ({ const Value t184020[] = {TX(9356)}; call(G.shut_3318, undefined, t184020, uint32_t(1)); });
(void)({ const Value t184021 = P14_77708; ({ const Value t184022[] = {G14_77713, C3_77709}; invoke(t184021, NM(154), SITE(118082), t184022, uint32_t(2)); }); });
(void)({ const Value t184023 = P14_77708; ({ const Value t184024[] = {G14_77713, Value((-46.0)), Value((-27.0)), K_77710}; invoke(t184023, NM(192), SITE(118083), t184024, uint32_t(4)); }); });
(void)({ const Value t184025 = P14_77708; ({ const Value t184026[] = {({ const Value t184027[] = {TX(9357)}; call(G.run4_3319, undefined, t184027, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t184025, NM(156), SITE(118084), t184026, uint32_t(4)); }); });
(void)({ const Value t184028 = P14_77708; ({ const Value t184029[] = {({ const Value t184030[] = {TX(9358)}; call(G.run4_3319, undefined, t184030, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t184028, NM(156), SITE(118085), t184029, uint32_t(4)); }); });
{ double x_77718 = 66.0;
for (; (x_77718 < 150.0); (void)(x_77718 = (x_77718 + 3.2))) {
(void)({ const Value t184032 = P14_77708; ({ const Value t184033[] = {glue({TX(2295), Value(x_77718), TX(9359)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t184032, NM(156), SITE(118086), t184033, uint32_t(4)); }); });
} }
(void)({ const Value t184034 = P14_77708; ({ const Value t184035[] = {({ const Value t184036[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov2_3320, undefined, t184036, uint32_t(3)); }), TX(1408)}; invoke(t184034, NM(154), SITE(118087), t184035, uint32_t(2)); }); });
(void)({ const Value t184037 = P14_77708; ({ const Value t184038[] = {({ const Value t184039[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov2_3320, undefined, t184039, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t184037, NM(156), SITE(118088), t184038, uint32_t(4)); }); });
for (Walk t184040(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t184040.next();) { Value y_77719 = t184040.now();
(void)({ const Value t184041 = P14_77708; ({ const Value t184042[] = {glue({TX(8515), y_77719, TX(9360)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t184041, NM(156), SITE(118089), t184042, uint32_t(4)); }); });
}
(void)({ const Value t184043 = P14_77708; ({ const Value t184044[] = {({ const Value t184045[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3320, undefined, t184045, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t184043, NM(192), SITE(118090), t184044, uint32_t(4)); }); });
(void)({ const Value t184046 = P14_77708; ({ const Value t184047[] = {({ const Value t184048[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3320, undefined, t184048, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t184046, NM(156), SITE(118091), t184047, uint32_t(4)); }); });
(void)({ const Value t184049 = P14_77708; ({ const Value t184050[] = {({ const Value t184051[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box5_3321, undefined, t184051, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t184049, NM(154), SITE(118092), t184050, uint32_t(2)); }); });
(void)({ const Value t184052 = P14_77708; ({ const Value t184053[] = {({ const Value t184054[] = {TX(9361)}; call(G.shut_3318, undefined, t184054, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t184052, NM(192), SITE(118093), t184053, uint32_t(4)); }); });
(void)({ const Value t184055 = P14_77708; ({ const Value t184056[] = {({ const Value t184057[] = {TX(9362)}; call(G.run4_3319, undefined, t184057, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t184055, NM(156), SITE(118094), t184056, uint32_t(4)); }); });
(void)({ const Value t184058 = P14_77708; ({ const Value t184059[] = {({ const Value t184060[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov2_3320, undefined, t184060, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t184058, NM(154), SITE(118095), t184059, uint32_t(2)); }); });
(void)({ const Value t184061 = P14_77708; ({ const Value t184062[] = {({ const Value t184063[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov2_3320, undefined, t184063, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t184061, NM(156), SITE(118096), t184062, uint32_t(4)); }); });
Value N8_77714 = ({ const Value t184064[] = {TX(9363)}; call(G.shut_3318, undefined, t184064, uint32_t(1)); });
(void)({ const Value t184065 = P14_77708; ({ const Value t184066[] = {N8_77714, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t184065, NM(154), SITE(118097), t184066, uint32_t(2)); }); });
(void)({ const Value t184067 = P14_77708; ({ const Value t184068[] = {N8_77714, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t184067, NM(156), SITE(118098), t184068, uint32_t(4)); }); });
(void)({ const Value t184069 = P14_77708; ({ const Value t184070[] = {({ const Value t184071[] = {TX(9364)}; call(G.shut_3318, undefined, t184071, uint32_t(1)); }), TX(1408)}; invoke(t184069, NM(154), SITE(118099), t184070, uint32_t(2)); }); });
for (Walk t184072(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t184072.next();) { const Value t184073 = listOf(t184072.now()); Value a2_77720 = element(t184073, 0.0); Value b_77721 = element(t184073, 1.0);
{ double y_77722 = (-26.9);
for (; (y_77722 > (-30.4)); (void)(y_77722 = (y_77722 - 1.1))) {
{ Value x_77723 = a2_77720;
for (; less(x_77723, b_77721, 0); (void)(x_77723 = add(x_77723, Value(1.3)))) {
(void)({ const Value t184076 = P14_77708; ({ const Value t184077[] = {({ const Value t184078[] = {({ Value t184079 = x_77723; add(t184079, Value((truthy(Jmod(Jround((y_77722 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_77722), Value(0.5)}; call(G.ov2_3320, undefined, t184078, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t184076, NM(156), SITE(118100), t184077, uint32_t(4)); }); });
} }
} }
}
Value L2_77715 = ({ const Value t184080[] = {TX(9365)}; call(G.shut_3318, undefined, t184080, uint32_t(1)); });
(void)({ const Value t184081 = P14_77708; ({ const Value t184082[] = {L2_77715, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t184081, NM(154), SITE(118101), t184082, uint32_t(2)); }); });
(void)({ const Value t184083 = P14_77708; ({ const Value t184084[] = {L2_77715, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t184083, NM(156), SITE(118102), t184084, uint32_t(4)); }); });
{ double i_77724 = 0.0;
for (; (i_77724 < 9.0); (i_77724 = (i_77724 + 1.0))) {
{
double a2_77725 = (M_PI * (0.12 + (0.095 * i_77724)));
(void)({ const Value t184086 = P14_77708; ({ const Value t184087[] = {({ const Value t184088[] = {({ const Value t184089[] = {Value((37.7 - (std::cos(a2_77725) * 9.0)))}; call(G.R_3312, undefined, t184089, uint32_t(1)); }), ({ const Value t184090[] = {Value(((-33.0) + (std::sin(a2_77725) * 7.6)))}; call(G.R_3312, undefined, t184090, uint32_t(1)); }), Value(0.42)}; call(G.ov2_3320, undefined, t184088, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t184086, NM(154), SITE(118103), t184087, uint32_t(2)); }); });
}
} }
(void)({ const Value t184091 = P14_77708; ({ const Value t184092[] = {({ const Value t184093[] = {TX(9366)}; call(G.shut_3318, undefined, t184093, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t184091, NM(154), SITE(118104), t184092, uint32_t(2)); }); });
(void)({ const Value t184094 = P14_77708; ({ const Value t184095[] = {({ const Value t184096[] = {TX(9366)}; call(G.shut_3318, undefined, t184096, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t184094, NM(192), SITE(118105), t184095, uint32_t(4)); }); });
for (Walk t184097(({ const Value t184099 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t184099, NM(3), SITE(118106), nullptr, uint32_t(0)); })); t184097.next();) { const Value t184098 = listOf(t184097.now()); Value i_77726 = element(t184098, 0.0); Value x_77727 = element(t184098, 1.0);
{
(void)({ const Value t184100 = P14_77708; ({ const Value t184101[] = {({ const Value t184102[] = {x_77727, Value((-41.0)), Value(2.1)}; call(G.ov2_3320, undefined, t184102, uint32_t(3)); }), TX(1408)}; invoke(t184100, NM(154), SITE(118107), t184101, uint32_t(2)); }); });
(void)({ const Value t184103 = P14_77708; ({ const Value t184104[] = {({ const Value t184105[] = {x_77727, Value((-41.0)), Value(1.9)}; call(G.ov2_3320, undefined, t184105, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.95)}; invoke(t184103, NM(156), SITE(118108), t184104, uint32_t(4)); }); });
if (equal(i_77726, Value(1.0))) {
(void)({ const Value t184106 = P14_77708; ({ const Value t184107[] = {({ const Value t184108[] = {x_77727, Value((-41.0)), Value(1.1)}; call(G.ov2_3320, undefined, t184108, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t184106, NM(154), SITE(118109), t184107, uint32_t(2)); }); });
} else {
(void)({ const Value t184109 = P14_77708; ({ const Value t184110[] = {glue({TX(2295), Value((num(x_77727) - 0.9)), TX(9367)}), Value(0.4), TX(2336), Value(0.8)}; invoke(t184109, NM(156), SITE(118110), t184110, uint32_t(4)); }); });
}
}
}
Value B8_77716 = ({ const Value t184111[] = {TX(9368)}; call(G.shut_3318, undefined, t184111, uint32_t(1)); });
(void)({ const Value t184112 = P14_77708; ({ const Value t184113[] = {B8_77716, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t184112, NM(154), SITE(118111), t184113, uint32_t(2)); }); });
(void)({ const Value t184114 = P14_77708; ({ const Value t184115[] = {B8_77716, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t184114, NM(156), SITE(118112), t184115, uint32_t(4)); }); });
for (Walk t184116(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t184116.next();) { const Value t184117 = listOf(t184116.now()); Value x_77728 = element(t184117, 0.0); Value y_77729 = element(t184117, 1.0); Value r_77730 = element(t184117, 2.0);
{
(void)({ const Value t184118 = P14_77708; ({ const Value t184119[] = {({ const Value t184120[] = {x_77728, y_77729, r_77730}; call(G.ov2_3320, undefined, t184120, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t184118, NM(154), SITE(118113), t184119, uint32_t(2)); }); });
(void)({ const Value t184121 = P14_77708; ({ const Value t184122[] = {({ const Value t184123[] = {x_77728, y_77729, r_77730}; call(G.ov2_3320, undefined, t184123, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t184121, NM(156), SITE(118114), t184122, uint32_t(4)); }); });
(void)({ const Value t184124 = P14_77708; ({ const Value t184125[] = {glue({TX(2295), x_77728, TX(25), Value((num(y_77729) - (num(r_77730) * 0.7))), TX(2301), Value((num(r_77730) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t184124, NM(156), SITE(118115), t184125, uint32_t(4)); }); });
}
}
(void)({ const Value t184126 = P14_77708; ({ const Value t184127[] = {({ const Value t184128[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box5_3321, undefined, t184128, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t184126, NM(154), SITE(118116), t184127, uint32_t(2)); }); });
(void)({ const Value t184129 = P14_77708; ({ const Value t184130[] = {({ const Value t184131[] = {TX(9369)}; call(G.shut_3318, undefined, t184131, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t184129, NM(192), SITE(118117), t184130, uint32_t(4)); }); });
(void)({ const Value t184132 = P14_77708; ({ const Value t184133[] = {({ const Value t184134[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box5_3321, undefined, t184134, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t184132, NM(154), SITE(118118), t184133, uint32_t(2)); }); });
(void)({ const Value t184135 = P14_77708; ({ const Value t184136[] = {({ const Value t184137[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box5_3321, undefined, t184137, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t184135, NM(154), SITE(118119), t184136, uint32_t(2)); }); });
(void)({ const Value t184138 = P14_77708; ({ const Value t184139[] = {({ const Value t184140[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box5_3321, undefined, t184140, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_3340}; invoke(t184138, NM(1708), SITE(118120), t184139, uint32_t(4)); }); });
(void)({ const Value t184141 = P14_77708; ({ const Value t184142[] = {({ const Value t184143[] = {TX(9370)}; call(G.shut_3318, undefined, t184143, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_3340}; invoke(t184141, NM(1708), SITE(118121), t184142, uint32_t(4)); }); });
return undefined;
}
// rear 110906
Value w13183(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77819 = c[0]; 
(void)({ const Value t185346 = P14_77819; ({ const Value t185347[] = {({ const Value t185348[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box5_3321, undefined, t185348, uint32_t(4)); }), TX(1408)}; invoke(t185346, NM(154), SITE(118519), t185347, uint32_t(2)); }); });
(void)({ const Value t185349 = P14_77819; ({ const Value t185350[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t185349, NM(513), SITE(118520), t185350, uint32_t(3)); }); });
(void)({ const Value t185351 = P14_77819; ({ const Value t185352[] = {({ const Value t185353[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box5_3321, undefined, t185353, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t185351, NM(192), SITE(118521), t185352, uint32_t(4)); }); });
(void)({ const Value t185354[] = {P14_77819, ({ const Value t185355[] = {G.E58r_3354}; call(G.half2_3316, undefined, t185355, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_3323, undefined, t185354, uint32_t(6)); });
(void)({ const Value t185356 = P14_77819; ({ const Value t185357[] = {({ const Value t185358[] = {TX(9609)}; call(G.run4_3319, undefined, t185358, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.65)}; invoke(t185356, NM(1709), SITE(118522), t185357, uint32_t(4)); }); });
(void)({ const Value t185359 = P14_77819; ({ const Value t185360[] = {({ const Value t185361[] = {TX(9610)}; call(G.shut_3318, undefined, t185361, uint32_t(1)); }), TX(1408), Value(0.5)}; invoke(t185359, NM(169), SITE(118523), t185360, uint32_t(3)); }); });
(void)({ const Value t185362[] = {P14_77819, ({ const Value t185363[] = {TX(9611)}; call(G.half2_3316, undefined, t185363, uint32_t(1)); }), ({ const Value t185364[] = {TX(9612)}; call(G.half2_3316, undefined, t185364, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_3325, undefined, t185362, uint32_t(5)); });
(void)({ const Value t185365 = P14_77819; ({ const Value t185366[] = {({ const Value t185367[] = {TX(9613)}; call(G.half2_3316, undefined, t185367, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t185365, NM(154), SITE(118524), t185366, uint32_t(2)); }); });
(void)({ const Value t185368 = P14_77819; ({ const Value t185369[] = {({ const Value t185370[] = {TX(9614)}; call(G.arch_3317, undefined, t185370, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t185368, NM(156), SITE(118525), t185369, uint32_t(4)); }); });
(void)({ const Value t185371 = P14_77819; ({ const Value t185372[] = {({ const Value t185373[] = {TX(9615)}; call(G.shut_3318, undefined, t185373, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t185371, NM(169), SITE(118526), t185372, uint32_t(3)); }); });
(void)({ const Value t185374 = P14_77819; ({ const Value t185375[] = {({ const Value t185376[] = {TX(9616)}; call(G.shut_3318, undefined, t185376, uint32_t(1)); }), TX(1408)}; invoke(t185374, NM(154), SITE(118527), t185375, uint32_t(2)); }); });
(void)({ const Value t185377 = P14_77819; ({ const Value t185378[] = {({ const Value t185379[] = {TX(9617)}; call(G.shut_3318, undefined, t185379, uint32_t(1)); }), TX(1408)}; invoke(t185377, NM(169), SITE(118528), t185378, uint32_t(2)); }); });
(void)({ const Value t185380 = P14_77819; ({ const Value t185381[] = {({ const Value t185382[] = {TX(9618)}; call(G.half2_3316, undefined, t185382, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t185380, NM(192), SITE(118529), t185381, uint32_t(4)); }); });
for (Walk t185383(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t185383.next();) { Value y_77820 = t185383.now();
(void)({ const Value t185384 = P14_77819; ({ const Value t185385[] = {glue({TX(9619), y_77820, TX(9620)}), Value(0.4), TX(1408), Value(0.75)}; invoke(t185384, NM(156), SITE(118530), t185385, uint32_t(4)); }); });
}
(void)({ const Value t185386 = P14_77819; ({ const Value t185387[] = {({ const Value t185388[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3320, undefined, t185388, uint32_t(3)); }), TX(1408)}; invoke(t185386, NM(154), SITE(118531), t185387, uint32_t(2)); }); });
(void)({ const Value t185389 = P14_77819; ({ const Value t185390[] = {({ const Value t185391[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3320, undefined, t185391, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.6)}; invoke(t185389, NM(156), SITE(118532), t185390, uint32_t(4)); }); });
(void)({ const Value t185392 = P14_77819; ({ const Value t185393[] = {TX(1711), ({ const Value t185394[] = {TX(9621)}; call(G.shut_3318, undefined, t185394, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t185392, NM(217), SITE(118533), t185393, uint32_t(3)); }); });
(void)({ const Value t185395 = P14_77819; ({ const Value t185396[] = {TX(23), ({ const Value t185397[] = {TX(9622)}; call(G.shut_3318, undefined, t185397, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t185395, NM(217), SITE(118534), t185396, uint32_t(3)); }); });
(void)({ const Value t185398 = P14_77819; ({ const Value t185399[] = {TX(2329), ({ const Value t185400[] = {TX(9623)}; call(G.shut_3318, undefined, t185400, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t185398, NM(217), SITE(118535), t185399, uint32_t(3)); }); });
(void)({ const Value t185401 = P14_77819; ({ const Value t185402[] = {({ const Value t185403[] = {TX(9624)}; call(G.shut_3318, undefined, t185403, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t185401, NM(169), SITE(118536), t185402, uint32_t(2)); }); });
for (Walk t185404(listed({Value(57.2), Value(62.6), Value(65.0)})); t185404.next();) { Value y_77821 = t185404.now();
(void)({ const Value t185405 = P14_77819; ({ const Value t185406[] = {glue({TX(9625), y_77821, TX(9626)}), Value(0.25), TX(1408), Value(0.4)}; invoke(t185405, NM(1709), SITE(118537), t185406, uint32_t(4)); }); });
}
(void)({ const Value t185407 = P14_77819; ({ const Value t185408[] = {({ const Value t185409[] = {TX(9627)}; call(G.shut_3318, undefined, t185409, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t185407, NM(1710), SITE(118538), t185408, uint32_t(4)); }); });
(void)({ const Value t185410 = P14_77819; ({ const Value t185411[] = {({ const Value t185412[] = {TX(9628)}; call(G.shut_3318, undefined, t185412, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t185410, NM(169), SITE(118539), t185411, uint32_t(2)); }); });
(void)({ const Value t185413 = P14_77819; ({ const Value t185414[] = {({ const Value t185415[] = {TX(9629)}; call(G.half2_3316, undefined, t185415, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t185413, NM(192), SITE(118540), t185414, uint32_t(4)); }); });
(void)({ const Value t185416 = P14_77819; ({ const Value t185417[] = {({ const Value t185418[] = {TX(9630)}; call(G.arch_3317, undefined, t185418, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t185416, NM(156), SITE(118541), t185417, uint32_t(4)); }); });
(void)({ const Value t185419 = P14_77819; ({ const Value t185420[] = {({ const Value t185421[] = {TX(9631)}; call(G.arch_3317, undefined, t185421, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t185419, NM(156), SITE(118542), t185420, uint32_t(4)); }); });
(void)({ const Value t185422 = P14_77819; ({ const Value t185423[] = {({ const Value t185424[] = {TX(9632)}; call(G.arch_3317, undefined, t185424, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t185422, NM(156), SITE(118543), t185423, uint32_t(4)); }); });
(void)({ const Value t185425 = P14_77819; ({ const Value t185426[] = {({ const Value t185427[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box5_3321, undefined, t185427, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t185425, NM(169), SITE(118544), t185426, uint32_t(3)); }); });
(void)({ const Value t185428 = P14_77819; ({ const Value t185429[] = {({ const Value t185430[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box5_3321, undefined, t185430, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t185428, NM(169), SITE(118545), t185429, uint32_t(2)); }); });
(void)({ const Value t185431 = P14_77819; ({ const Value t185432[] = {({ const Value t185433[] = {TX(9633)}; call(G.half2_3316, undefined, t185433, uint32_t(1)); }), TX(1408), Value(0.45)}; invoke(t185431, NM(154), SITE(118546), t185432, uint32_t(3)); }); });
(void)({ const Value t185434 = P14_77819; ({ const Value t185435[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t185434, NM(542), SITE(118547), t185435, uint32_t(4)); }); });
(void)({ const Value t185436 = P14_77819; ({ const Value t185437[] = {({ const Value t185438[] = {TX(9634)}; call(G.arch_3317, undefined, t185438, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.35)}; invoke(t185436, NM(156), SITE(118548), t185437, uint32_t(4)); }); });
(void)({ const Value t185439 = P14_77819; ({ const Value t185440[] = {({ const Value t185441[] = {TX(9635)}; call(G.shut_3318, undefined, t185441, uint32_t(1)); }), TX(1408)}; invoke(t185439, NM(154), SITE(118549), t185440, uint32_t(2)); }); });
(void)({ const Value t185442 = P14_77819; ({ const Value t185443[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t185442, NM(709), SITE(118550), t185443, uint32_t(5)); }); });
(void)({ const Value t185444 = P14_77819; ({ const Value t185445[] = {({ const Value t185446[] = {TX(9636)}; call(G.run4_3319, undefined, t185446, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185444, NM(1709), SITE(118551), t185445, uint32_t(4)); }); });
return undefined;
}
// front 111236
Value w13195(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77865 = c[0]; 
(void)({ const Value t186070 = P14_77865; ({ const Value t186071[] = {({ const Value t186072[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t186072, uint32_t(4)); }), TX(1408)}; invoke(t186070, NM(154), SITE(118752), t186071, uint32_t(2)); }); });
(void)({ const Value t186073 = P14_77865; ({ const Value t186074[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t186073, NM(513), SITE(118753), t186074, uint32_t(3)); }); });
(void)({ const Value t186075 = P14_77865; ({ const Value t186076[] = {({ const Value t186077[] = {G.E60f_3361}; call(G.half2_3316, undefined, t186077, uint32_t(1)); })}; invoke(t186075, NM(154), SITE(118754), t186076, uint32_t(1)); }); });
(void)({ const Value t186078 = P14_77865; ({ const Value t186079[] = {({ const Value t186080[] = {G.E60f_3361}; call(G.half2_3316, undefined, t186080, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(1.0), TX(1621), Value(0.08)})})}; invoke(t186078, NM(192), SITE(118755), t186079, uint32_t(4)); }); });
(void)({ const Value t186081[] = {P14_77865, get(get(P14_77865, NM(80), SITE(118756)), NM(1025), SITE(118757)), Value(function(w13196, "", 0, {P14_77865}, 2))}; call(G.dress5_3326, undefined, t186081, uint32_t(3)); });
(void)({ const Value t186082 = P14_77865; ({ const Value t186083[] = {({ const Value t186084[] = {TX(9771)}; call(G.half2_3316, undefined, t186084, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t186082, NM(192), SITE(118758), t186083, uint32_t(4)); }); });
(void)({ const Value t186085 = P14_77865; ({ const Value t186086[] = {({ const Value t186087[] = {TX(9772)}; call(G.shut_3318, undefined, t186087, uint32_t(1)); }), TX(1408)}; invoke(t186085, NM(169), SITE(118759), t186086, uint32_t(2)); }); });
(void)({ const Value t186088 = P14_77865; ({ const Value t186089[] = {TX(1711), ({ const Value t186090[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box5_3321, undefined, t186090, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t186088, NM(217), SITE(118760), t186089, uint32_t(3)); }); });
(void)({ const Value t186091 = P14_77865; ({ const Value t186092[] = {({ const Value t186093[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box5_3321, undefined, t186093, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t186091, NM(1710), SITE(118761), t186092, uint32_t(4)); }); });
for (Walk t186094(listed({Value(45.0), Value(46.8), Value(48.6)})); t186094.next();) { Value y_77869 = t186094.now();
(void)({ const Value t186095 = P14_77865; ({ const Value t186096[] = {glue({TX(9773), y_77869, TX(9774)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t186095, NM(1709), SITE(118762), t186096, uint32_t(4)); }); });
}
(void)({ const Value t186097 = P14_77865; ({ const Value t186098[] = {({ const Value t186099[] = {TX(9775)}; call(G.half2_3316, undefined, t186099, uint32_t(1)); }), TX(1408), Value(0.8)}; invoke(t186097, NM(154), SITE(118763), t186098, uint32_t(3)); }); });
for (Walk t186100(listed({Value(33.2), Value(36.0), Value(38.8)})); t186100.next();) { Value y_77870 = t186100.now();
(void)({ const Value t186101 = P14_77865; ({ const Value t186102[] = {glue({TX(2295), Value(((-34.0) - ((num(y_77870) - 31.0) * 0.4))), TX(25), y_77870, TX(8427), Value((34.0 + ((num(y_77870) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t186101, NM(156), SITE(118764), t186102, uint32_t(4)); }); });
}
(void)({ const Value t186103 = P14_77865; ({ const Value t186104[] = {({ const Value t186105[] = {TX(9776)}; call(G.arch_3317, undefined, t186105, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t186103, NM(156), SITE(118765), t186104, uint32_t(4)); }); });
(void)({ const Value t186106 = P14_77865; ({ const Value t186107[] = {({ const Value t186108[] = {TX(9777)}; call(G.half2_3316, undefined, t186108, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.26)})})}; invoke(t186106, NM(192), SITE(118766), t186107, uint32_t(4)); }); });
(void)({ const Value t186109 = P14_77865; ({ const Value t186110[] = {({ const Value t186111[] = {TX(9778)}; call(G.arch_3317, undefined, t186111, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t186109, NM(156), SITE(118767), t186110, uint32_t(4)); }); });
(void)({ const Value t186112 = P14_77865; ({ const Value t186113[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t186112, NM(542), SITE(118768), t186113, uint32_t(4)); }); });
(void)({ const Value t186114 = P14_77865; ({ const Value t186115[] = {({ const Value t186116[] = {TX(9779)}; call(G.run4_3319, undefined, t186116, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t186114, NM(1709), SITE(118769), t186115, uint32_t(4)); }); });
return undefined;
}
// bonnet 112127
Value w13226(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78017 = c[0]; 
Value g_78018 = ({ const Value t187839[] = {TX(10085)}; call(G.half2_3316, undefined, t187839, uint32_t(1)); });
(void)({ const Value t187840 = P14_78017; ({ const Value t187841[] = {g_78018}; invoke(t187840, NM(154), SITE(119336), t187841, uint32_t(1)); }); });
(void)({ const Value t187842 = P14_78017; ({ const Value t187843[] = {g_78018, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t187842, NM(192), SITE(119337), t187843, uint32_t(4)); }); });
(void)({ const Value t187844 = P14_78017; ({ const Value t187845[] = {g_78018, Value(0.45), TX(2299), Value(0.7)}; invoke(t187844, NM(156), SITE(119338), t187845, uint32_t(4)); }); });
(void)({ const Value t187846 = P14_78017; ({ const Value t187847[] = {TX(10086), Value(0.35), TX(2299), Value(0.4)}; invoke(t187846, NM(1709), SITE(119339), t187847, uint32_t(4)); }); });
return undefined;
}
// function 117014
Value w13431(const Call& c) { (void)c;   const Value s2_79311 = c.fn->held_()[0];  const Value t196342 = listOf(c[0]); Value x_79315 = element(t196342, 0.0); Value y_79316 = element(t196342, 1.0); 
return glue({Value((num(s2_79311) * num(x_79315))), TX(25), y_79316});
}
// function 117794
Value w13459(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79481 = c.fn->held_()[0];   
Value c2_79484 = ({ const Value t197739[] = {TX(12073)}; call(G.shut_3318, undefined, t197739, uint32_t(1)); });
(void)({ const Value t197740 = P14_79481; ({ const Value t197741[] = {c2_79484}; invoke(t197740, NM(169), SITE(123157), t197741, uint32_t(1)); }); });
(void)({ const Value t197742 = P14_79481; ({ const Value t197743[] = {c2_79484, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t197742, NM(1710), SITE(123158), t197743, uint32_t(4)); }); });
return undefined;
}
// two5 119300
Value w13519(const Call& c) { Globals& G = *now_; (void)c;     Value x02_79911 = c[0]; Value y02_79912 = c[1]; Value x12_79913 = c[2]; Value y12_79914 = c[3]; Value t200620 = c[4]; if (t200620.undef()) t200620 = Value(0.0); Value b_79915 = t200620; 
return glue({TX(2295), ({ const Value t200621[] = {x02_79911}; call(G.N5_3479, undefined, t200621, uint32_t(1)); }), TX(25), ({ const Value t200622[] = {y02_79912}; call(G.N5_3479, undefined, t200622, uint32_t(1)); }), TX(8002), ({ const Value t200623[] = {add(Value((num(add(x02_79911, x12_79913)) / 2.0)), b_79915)}; call(G.N5_3479, undefined, t200623, uint32_t(1)); }), TX(25), ({ const Value t200624[] = {Value((num(add(y02_79912, y12_79914)) / 2.0))}; call(G.N5_3479, undefined, t200624, uint32_t(1)); }), TX(183), ({ const Value t200625[] = {x12_79913}; call(G.N5_3479, undefined, t200625, uint32_t(1)); }), TX(25), ({ const Value t200626[] = {y12_79914}; call(G.N5_3479, undefined, t200626, uint32_t(1)); })});
}
// function 120401
Value w13643(const Call& c) { Globals& G = *now_; (void)c;   const Value r_80423 = c.fn->held_()[0];  const Value t202091 = listOf(c[0]); Value k_80425 = element(t202091, 0.0); Value n3_80426 = element(t202091, 3.0); 
return listed({n3_80426, (truthy(({ const Value t202093 = listed({TX(1091), TX(12607), TX(2863)}); ({ const Value t202094[] = {k_80425}; invoke(t202093, NM(241), SITE(124951), t202094, uint32_t(1)); }); })) ? ({ Value t202092 = G.DAMAGE_3515; element(t202092, element(r_80423, k_80425)); }) : (equal(k_80425, TX(17)) ? Value((1.0 - num(element(r_80423, k_80425)))) : element(r_80423, k_80425)))});
}
// constructor 120677
Value w13680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80637 = c[0]; 
(void)({ const Value t202492 = A3_80637; set(self, NM(1353), t202492, SITE(125288)); t202492; });
(void)({ const Value t202493 = get(A3_80637, NM(278), SITE(125289)); set(self, NM(278), t202493, SITE(125290)); t202493; });
(void)({ const Value t202494 = get(A3_80637, NM(32), SITE(125291)); set(self, NM(32), t202494, SITE(125292)); t202494; });
(void)({ const Value t202495 = TX(26); set(self, NM(167), t202495, SITE(125293)); t202495; });
(void)({ const Value t202496 = null; set(self, NM(1122), t202496, SITE(125294)); t202496; });
(void)({ const Value t202498 = ({ const Value t202497[] = {Value(24000.0)}; construct(global(NM(485), SITE(125295)), t202497, uint32_t(1)); }); set(self, NM(951), t202498, SITE(125296)); t202498; });
(void)({ const Value t202499 = construct(global(NM(369), SITE(125297)), nullptr, uint32_t(0)); set(self, NM(1625), t202499, SITE(125298)); t202499; });
(void)({ const Value t202500 = Value(array()); set(self, NM(83), t202500, SITE(125299)); t202500; });
return self;
}
// constructor 121985
Value w13786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_81402 = c[0]; Value opt_81403 = c[1]; 
(void)({ const Value t204436 = ({ const Value t204435[] = {world_81402}; call(G.leftHand_2876, undefined, t204435, uint32_t(1)); }); set(self, NM(37), t204436, SITE(126957)); t204436; });
(void)({ const Value t204443 = ({ const Value t204437 = G.GL2_3561; ({ const Value t204438[] = {Value(!truthy(({ const bool t204442 = equal(get(get(world_81402, NM(62), SITE(126958)), NM(1), SITE(126959)), TX(40)); t204442 ? Value(t204442) : ({ Value t204440; t204440 = ({ const Value t204441 = opt_81403; if (t204441.none()) goto L204439; get(t204441, NM(1127), SITE(126960)); }); L204439: t204440; }); })))}; invoke(t204437, NM(1011), SITE(126961), t204438, uint32_t(1)); }); }); set(self, NM(278), t204443, SITE(126962)); t204443; });
(void)({ const Value t204444 = get(get(self, NM(278), SITE(126963)), NM(596), SITE(126964)); set(self, NM(596), t204444, SITE(126965)); t204444; });
(void)({ const Value t204445 = world_81402; set(self, NM(32), t204445, SITE(126966)); t204445; });
(void)({ const Value t204447 = ({ const Value t204446[] = {world_81402}; construct(G.Track_2862, t204446, uint32_t(1)); }); set(self, NM(1405), t204447, SITE(126967)); t204447; });
(void)({ const Value t204449 = ({ const Value t204448[] = {get(self, NM(278), SITE(126968)), world_81402, opt_81403}; construct(G.Mirror_3514, t204448, uint32_t(3)); }); set(self, NM(1698), t204449, SITE(126969)); t204449; });
(void)({ const Value t204453 = ({ Value t204452 = get(self, NM(1698), SITE(126970)); ({ const Value t204451 = ({ const Value t204450[] = {Value(function(w13787, "", 1, {self}, 2))}; construct(G.Sky_3137, t204450, uint32_t(1)); }); set(t204452, NM(287), t204451, SITE(126971)); t204451; }); }); set(self, NM(287), t204453, SITE(126972)); t204453; });
(void)({ Value t204455 = get(self, NM(287), SITE(126975)); ({ const bool t204454 = !!truthy(get(get(self, NM(1698), SITE(126973)), NM(107), SITE(126974))); set(t204455, NM(1286), Value(t204454), SITE(126976)); t204454; }); });
(void)({ const double t204456 = 0.0; set(self, NM(86), Value(t204456), SITE(126977)); t204456; });
(void)({ const double t204457 = 0.0; set(self, NM(1276), Value(t204457), SITE(126978)); t204457; });
(void)({ const Value t204458 = construct(G.Others_3578, nullptr, uint32_t(0)); set(self, NM(947), t204458, SITE(126979)); t204458; });
(void)({ const Value t204460 = ({ const Value t204459[] = {get(self, NM(278), SITE(126980))}; construct(G.Fall_3584, t204459, uint32_t(1)); }); set(self, NM(1819), t204460, SITE(126981)); t204460; });
(void)({ const Value t204461 = construct(G.Clouds_3585, nullptr, uint32_t(0)); set(self, NM(2674), t204461, SITE(126982)); t204461; });
(void)({ const Value t204463 = ({ const Value t204462[] = {get(self, NM(278), SITE(126983))}; construct(G.Herd_3527, t204462, uint32_t(1)); }); set(self, NM(1419), t204463, SITE(126984)); t204463; });
(void)({ const Value t204465 = ({ const Value t204464[] = {get(self, NM(278), SITE(126985))}; construct(G.Folk_3543, t204464, uint32_t(1)); }); set(self, NM(96), t204465, SITE(126986)); t204465; });
(void)({ const Value t204467 = ((equal(get(get(world_81402, NM(62), SITE(126987)), NM(1), SITE(126988)), TX(40)) && !truthy(get(world_81402, NM(63), SITE(126989)))) ? ({ const Value t204466[] = {self}; construct(G.MoonView_3534, t204466, uint32_t(1)); }) : null); set(self, NM(291), t204467, SITE(126990)); t204467; });
(void)({ const Value t204468 = construct(G.Yard_3550, nullptr, uint32_t(0)); set(self, NM(1387), t204468, SITE(126991)); t204468; });
(void)({ const Value t204469 = construct(G.Alive_2923, nullptr, uint32_t(0)); set(self, NM(1969), t204469, SITE(126992)); t204469; });
(void)({ const Value t204471 = ({ const Value t204470[] = {G.Heap_3123}; construct(G.Trains_2908, t204470, uint32_t(1)); }); set(self, NM(3056), t204471, SITE(126993)); t204471; });
(void)({ const Value t204473 = ({ const Value t204472[] = {get(self, NM(278), SITE(126994))}; construct(G.SunMap_3566, t204472, uint32_t(1)); }); set(self, NM(222), t204473, SITE(126995)); t204473; });
(void)({ const Value t204475 = ({ const Value t204474[] = {Value(48000.0)}; construct(global(NM(485), SITE(126996)), t204474, uint32_t(1)); }); set(self, NM(3067), t204475, SITE(126997)); t204475; });
(void)({ const Value t204477 = ({ const Value t204476[] = {Value(16384.0)}; construct(global(NM(485), SITE(126998)), t204476, uint32_t(1)); }); set(self, NM(3068), t204477, SITE(126999)); t204477; });
(void)({ const Value t204478 = null; set(self, NM(819), t204478, SITE(127000)); t204478; });
(void)({ const Value t204483 = ({ const Value t204481 = ({ const Value t204479 = global(NM(30), SITE(127001)); ({ const Value t204480[] = {TX(303)}; invoke(t204479, NM(591), SITE(127002), t204480, uint32_t(1)); }); }); ({ const Value t204482[] = {TX(304)}; invoke(t204481, NM(592), SITE(127003), t204482, uint32_t(1)); }); }); set(self, NM(3020), t204483, SITE(127004)); t204483; });
(void)({ const double t204484 = 64.0; set(get(get(self, NM(3020), SITE(127005)), NM(1461), SITE(127006)), NM(51), Value(t204484), SITE(127007)); t204484; });
(void)({ const double t204485 = 64.0; set(get(get(self, NM(3020), SITE(127008)), NM(1461), SITE(127009)), NM(338), Value(t204485), SITE(127010)); t204485; });
return self;
}
// S14 122777
Value w13875(const Call& c) { (void)c;     Value k_81873 = c[0]; Value x_81874 = c[1]; Value y_81875 = c[2]; Value r_81876 = c[3]; Value o_81877 = c[4]; 
return ({ Obj* t205929 = object(5); t205929->put(NM(107), k_81873); t205929->put(NM(0), x_81874); t205929->put(NM(33), y_81875); t205929->put(NM(97), r_81876); copyInto(t205929, o_81877); Value{t205929}; });
}
// step 123593
Value w13959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82350 = c[0]; Value dt_82351 = c[1]; 
Value on13_82352 = ({ const Value t206810[] = {t_82350}; call(G.lit5_3635, undefined, t206810, uint32_t(1)); });
if (truthy(get(self, NM(1313), SITE(129112)))) {
{
(void)({ const Value t206811 = on13_82352; set(self, NM(171), t206811, SITE(129113)); t206811; });
}
} else {
if (truthy(({ const Value t206812 = on13_82352; !truthy(t206812) ? t206812 : Value(!truthy(get(self, NM(171), SITE(129114)))); }))) {
(void)({ const double t206813 = 1.5; set(self, NM(2412), Value(t206813), SITE(129115)); t206813; });
}
}
(void)({ const Value t206814 = on13_82352; set(self, NM(171), t206814, SITE(129116)); t206814; });
if (less(get(self, NM(2412), SITE(129117)), Value(0.0), 1)) {
(void)({ const Value t206815 = self; const Value t206817 = get(t206815, NM(2412), SITE(129118)); const double t206818 = (num(t206817) - num(dt_82351)); set(t206815, NM(2412), Value(t206818), SITE(129119)); t206818; });
}
double sw_82353 = (less(get(self, NM(2412), SITE(129121)), Value(0.3), 1) ? std::sin((num(({ const Value t206819[] = {Value(((1.5 - num(get(self, NM(2412), SITE(129120)))) / 1.2))}; call(G.clamp11_3597, undefined, t206819, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_82354 = ({ const Value t206820 = get(self, NM(1313), SITE(129122)); truthy(t206820) ? t206820 : Value(less(dt_82351, Value(0.3), 1)); });
(void)({ const double t206821 = 0.0; set(self, NM(1313), Value(t206821), SITE(129123)); t206821; });
(void)({ const Value t206822 = self; const Value t206824 = get(t206822, NM(1204), SITE(129124)); const Value t206825 = add(t206824, Value(((std::fabs(num(({ const Value t206826 = get(t_82350, NM(1739), SITE(129125)); truthy(t206826) ? t206826 : Value(0.0); }))) * num(dt_82351)) / 3600.0))); set(t206822, NM(1204), t206825, SITE(129126)); t206825; });
Value v_82355 = get(self, NM(141), SITE(129127));
for (Walk t206827(get(self, NM(190), SITE(129128))); t206827.next();) { Value c2_82358 = t206827.now();
{
if (!truthy(get(c2_82358, NM(141), SITE(129129)))) {
continue;
}
if (truthy(get(c2_82358, NM(1852), SITE(129130)))) {
{
bool wheel5_82359 = (equal(get(c2_82358, NM(107), SITE(129131)), TX(4722)) && equal(get(c2_82358, NM(2425), SITE(129132)), TX(4742)));
Value aim2_82360 = (truthy(({ const Value t206830 = on13_82352; truthy(t206830) ? t206830 : Value(wheel5_82359); })) ? ({ const Value t206828 = c2_82358; ({ const Value t206829[] = {t_82350}; invoke(t206828, NM(141), SITE(129133), t206829, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t206831 = get(c2_82358, NM(2412), SITE(129134)); !truthy(t206831) ? t206831 : Value(sw_82353); }))) {
(void)(aim2_82360 = Value(({ Value t206832 = aim2_82360; Jmax(num(t206832), (sw_82353 * num(get(c2_82358, NM(587), SITE(129135))))); })));
}
(void)(aim2_82360 = Value(({ Value t206833 = aim2_82360; Jmin(num(t206833), (num(get(c2_82358, NM(587), SITE(129136))) * 1.02)); })));
if (truthy(quick2_82354)) {
{
(void)({ const Value t206834 = aim2_82360; set(c2_82358, NM(3121), t206834, SITE(129137)); t206834; });
(void)({ const double t206835 = 0.0; set(c2_82358, NM(951), Value(t206835), SITE(129138)); t206835; });
}
} else {
{
const Value t206838 = listOf(({ const Value t206837 = ({ Value t206836 = G.MOVE2_3612; element(t206836, get(c2_82358, NM(2425), SITE(129139))); }); truthy(t206837) ? t206837 : get(G.MOVE2_3612, NM(387), SITE(129140)); })); Value q2_82361 = element(t206838, 0.0); Value z_82362 = element(t206838, 1.0); double m3_82363 = std::ceil((Jmin(num(dt_82351), 0.1) / 0.008)); double e_82364 = (Jmin(num(dt_82351), 0.1) / m3_82363);
{ double i_82365 = 0.0;
for (; (i_82365 < m3_82363); (i_82365 = (i_82365 + 1.0))) {
{
(void)({ const Value t206840 = c2_82358; const Value t206842 = get(t206840, NM(951), SITE(129141)); const Value t206843 = add(t206842, Value((({ double t206847 = ({ double t206845 = (num(q2_82361) * num(q2_82361)); (t206845 * ({ Value t206844 = aim2_82360; (num(t206844) - num(get(c2_82358, NM(3121), SITE(129142)))); })); }); (t206847 - ({ double t206846 = ((2.0 * num(z_82362)) * num(q2_82361)); (t206846 * num(get(c2_82358, NM(951), SITE(129143)))); })); }) * e_82364))); set(t206840, NM(951), t206843, SITE(129144)); t206843; });
(void)({ const Value t206848 = c2_82358; const Value t206850 = get(t206848, NM(3121), SITE(129145)); const Value t206851 = add(t206850, Value((num(get(c2_82358, NM(951), SITE(129146))) * e_82364))); set(t206848, NM(3121), t206851, SITE(129147)); t206851; });
}
} }
if (!(std::fabs(num(get(c2_82358, NM(3121), SITE(129148)))) < 1000000.0)) {
{
(void)({ const Value t206852 = aim2_82360; set(c2_82358, NM(3121), t206852, SITE(129149)); t206852; });
(void)({ const double t206853 = 0.0; set(c2_82358, NM(951), Value(t206853), SITE(129150)); t206853; });
}
}
}
}
}
} else {
{
Value aim2_82366 = (truthy(on13_82352) ? ({ const Value t206854[] = {({ const Value t206855 = c2_82358; ({ const Value t206856[] = {t_82350, get(self, NM(2072), SITE(129151))}; invoke(t206855, NM(141), SITE(129152), t206856, uint32_t(2)); }); }), element(get(c2_82358, NM(81), SITE(129153)), 0.0), element(get(c2_82358, NM(81), SITE(129154)), 1.0)}; call(G.clamp11_3597, undefined, t206854, uint32_t(3)); }) : ({ const Value t206857 = get(c2_82358, NM(433), SITE(129155)); !t206857.none() ? t206857 : element(get(c2_82358, NM(81), SITE(129156)), 0.0); }));
if (truthy(({ const Value t206858 = get(c2_82358, NM(2412), SITE(129157)); !truthy(t206858) ? t206858 : Value(sw_82353); }))) {
(void)(aim2_82366 = Value(({ Value t206860 = aim2_82366; Jmax(num(t206860), num(({ const Value t206859[] = {element(get(c2_82358, NM(81), SITE(129158)), 0.0), element(get(c2_82358, NM(81), SITE(129159)), 1.0), Value(sw_82353)}; call(G.mix8_3598, undefined, t206859, uint32_t(3)); }))); })));
}
(void)({ const Value t206864 = (truthy(quick2_82354) ? aim2_82366 : ({ Value t206863 = get(c2_82358, NM(3121), SITE(129160)); add(t206863, Value(({ double t206862 = ({ Value t206861 = aim2_82366; (num(t206861) - num(get(c2_82358, NM(3121), SITE(129161)))); }); (t206862 * Jmin(1.0, (num(dt_82351) * num(get(c2_82358, NM(524), SITE(129162)))))); }))); })); set(c2_82358, NM(3121), t206864, SITE(129163)); t206864; });
}
}
}
}
double f3_82356 = (truthy(quick2_82354) ? 1.0 : Jmin(1.0, (num(dt_82351) * 14.0)));
(void)({ const Value t206865 = v_82355; const Value t206867 = get(t206865, NM(28), SITE(129164)); const Value t206868 = add(t206867, Value((({ Value t206870 = ({ const Value t206869 = get(t_82350, NM(28), SITE(129165)); truthy(t206869) ? t206869 : Value(0.0); }); (num(t206870) - num(get(v_82355, NM(28), SITE(129166)))); }) * f3_82356))); set(t206865, NM(28), t206868, SITE(129167)); t206868; });
double s2_82357 = ({ double t206872 = std::fabs(num(({ const Value t206871 = get(t_82350, NM(1739), SITE(129168)); truthy(t206871) ? t206871 : Value(0.0); }))); (t206872 * num(get(G.U_107, NM(107), SITE(129169)))); });
if ((std::fabs((s2_82357 - num(get(v_82355, NM(867), SITE(129170))))) > 0.62)) {
(void)({ const double t206873 = Jround(s2_82357); set(v_82355, NM(867), Value(t206873), SITE(129171)); t206873; });
}
(void)({ const Value t206874 = (equal(get(t_82350, NM(57), SITE(129174)), Value((-1.0))) ? TX(38) : (!truthy(get(t_82350, NM(57), SITE(129173))) ? TX(39) : Value(toStr(get(t_82350, NM(57), SITE(129172)))))); set(v_82355, NM(57), t206874, SITE(129175)); t206874; });
(void)({ const Value t206876 = ({ const Value t206875 = get(t_82350, NM(2437), SITE(129176)); !t206875.none() ? t206875 : Value(20.0); }); set(v_82355, NM(1439), t206876, SITE(129177)); t206876; });
(void)({ const Value t206878 = ({ const Value t206877 = get(t_82350, NM(2179), SITE(129178)); !t206877.none() ? t206877 : Value(20.0); }); set(v_82355, NM(2179), t206878, SITE(129179)); t206878; });
(void)({ const Value t206880 = ({ const Value t206879 = get(t_82350, NM(1803), SITE(129180)); truthy(t206879) ? t206879 : Value(0.0); }); set(v_82355, NM(1803), t206880, SITE(129181)); t206880; });
(void)({ const Value t206884 = ({ const Value t206881[] = {({ const Value t206882 = get(G.KIND10_3611, NM(414), SITE(129182)); ({ const Value t206883[] = {t_82350, get(self, NM(2072), SITE(129183))}; invoke(t206882, NM(141), SITE(129184), t206883, uint32_t(2)); }); })}; call(G.clamp11_3597, undefined, t206881, uint32_t(1)); }); set(v_82355, NM(414), t206884, SITE(129185)); t206884; });
(void)({ const Value t206885 = get(self, NM(1067), SITE(129186)); set(v_82355, NM(1067), t206885, SITE(129187)); t206885; });
(void)({ const Value t206886 = get(self, NM(38), SITE(129188)); set(v_82355, NM(252), t206886, SITE(129189)); t206886; });
(void)({ const double t206887 = (less(get(G.U_107, NM(107), SITE(129190)), Value(1.0), 0) ? 220.0 : 350.0); set(v_82355, NM(2924), Value(t206887), SITE(129191)); t206887; });
(void)({ const Value t206888 = (less(get(t_82350, NM(2254), SITE(129194)), Value(0.0), 1) ? get(t_82350, NM(2254), SITE(129192)) : Value((num(get(self, NM(1067), SITE(129193))) * 0.985))); set(v_82355, NM(1908), t206888, SITE(129195)); t206888; });
return undefined;
}
// lit5 123754
Value w13966(const Call& c) { (void)c;     Value t_82421 = c[0]; 
return Value((({ Value t207056 = get(t_82421, NM(1366), SITE(129390)); equal(t207056, ({ 0.0; undefined; })); }) || less(get(t_82421, NM(1366), SITE(129391)), Value(0.0), 1)));
}
// crank 123969
Value w14021(const Call& c) { (void)c;     Value D9_82672 = c[0]; Value b_82673 = c[1]; Value h4_82674 = c[2]; Value x_82675 = c[3]; Value y_82676 = c[4]; Value t207495 = c[5]; if (t207495.undef()) t207495 = TX(2336); Value col_82677 = t207495; 
(void)({ const Value t207496 = D9_82672; ({ const Value t207497[] = {({ const Value t207498 = D9_82672; ({ const Value t207499[] = {b_82673, h4_82674, Value(2.4)}; invoke(t207498, NM(40), SITE(129629), t207499, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t207496, NM(154), SITE(129630), t207497, uint32_t(4)); }); });
(void)({ const Value t207500 = D9_82672; ({ const Value t207501[] = {({ const Value t207502 = D9_82672; ({ const Value t207503[] = {b_82673, h4_82674, Value(2.4)}; invoke(t207502, NM(40), SITE(129631), t207503, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t207500, NM(306), SITE(129632), t207501, uint32_t(5)); }); });
(void)({ const Value t207504 = D9_82672; ({ const Value t207505[] = {listed({listed({b_82673, h4_82674}), listed({add(b_82673, x_82675), add(h4_82674, y_82676)})}), Value(1.7), col_82677, Value(1.0), Value(3.0)}; invoke(t207504, NM(156), SITE(129633), t207505, uint32_t(5)); }); });
(void)({ const Value t207506 = D9_82672; ({ const Value t207507[] = {listed({listed({Value((num(b_82673) - 0.3)), h4_82674}), listed({Value((num(add(b_82673, x_82675)) - 0.3)), add(h4_82674, y_82676)})}), Value(0.3), TX(1551), Value(0.3), Value(3.0)}; invoke(t207506, NM(156), SITE(129634), t207507, uint32_t(5)); }); });
(void)({ const Value t207508 = D9_82672; ({ const Value t207509[] = {({ const Value t207510 = D9_82672; ({ const Value t207511[] = {add(b_82673, x_82675), add(h4_82674, y_82676), Value(2.0)}; invoke(t207510, NM(40), SITE(129635), t207511, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(6.0)}; invoke(t207508, NM(154), SITE(129636), t207509, uint32_t(4)); }); });
(void)({ const Value t207512 = D9_82672; ({ const Value t207513[] = {({ const Value t207514 = D9_82672; ({ const Value t207515[] = {add(b_82673, x_82675), add(h4_82674, y_82676), Value(2.0)}; invoke(t207514, NM(40), SITE(129637), t207515, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t207512, NM(306), SITE(129638), t207513, uint32_t(5)); }); });
return undefined;
}
// door 124313
Value w14041(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82732 = c[0]; 
Value L2_82733 = TX(12799);
(void)({ const Value t207906 = D9_82732; ({ const Value t207907[] = {L2_82733, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t207906, NM(154), SITE(129823), t207907, uint32_t(2)); }); });
(void)({ const Value t207908 = D9_82732; ({ const Value t207909[] = {L2_82733, listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t207908, NM(192), SITE(129824), t207909, uint32_t(2)); }); });
(void)({ const Value t207910 = D9_82732; ({ const Value t207911[] = {TX(12800), Value(0.5), TX(1408), Value(0.8)}; invoke(t207910, NM(156), SITE(129825), t207911, uint32_t(4)); }); });
(void)({ const Value t207912 = D9_82732; ({ const Value t207913[] = {TX(12801), Value(0.45), TX(1408), Value(0.7)}; invoke(t207912, NM(156), SITE(129826), t207913, uint32_t(4)); }); });
Value I2_82734 = TX(12802);
(void)({ const Value t207914 = D9_82732; ({ const Value t207915[] = {I2_82734, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t207914, NM(154), SITE(129827), t207915, uint32_t(2)); }); });
(void)({ const Value t207916 = D9_82732; ({ const Value t207917[] = {I2_82734, listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t207916, NM(192), SITE(129828), t207917, uint32_t(2)); }); });
(void)({ const Value t207918 = D9_82732; ({ const Value t207919[] = {I2_82734, Value(0.4), TX(1408), Value(0.7)}; invoke(t207918, NM(306), SITE(129829), t207919, uint32_t(4)); }); });
(void)({ const Value t207920[] = {D9_82732, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_3650, undefined, t207920, uint32_t(4)); });
(void)({ const Value t207921 = D9_82732; ({ const Value t207922[] = {({ const Value t207923 = D9_82732; ({ const Value t207924[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t207923, NM(40), SITE(129830), t207924, uint32_t(3)); }); }), TX(1408)}; invoke(t207921, NM(154), SITE(129831), t207922, uint32_t(2)); }); });
(void)({ const Value t207925 = D9_82732; ({ const Value t207926[] = {({ const Value t207927 = D9_82732; ({ const Value t207928[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t207927, NM(40), SITE(129832), t207928, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8)}; invoke(t207925, NM(306), SITE(129833), t207926, uint32_t(4)); }); });
(void)({ const Value t207929 = D9_82732; ({ const Value t207930[] = {TX(12803), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t207929, NM(154), SITE(129834), t207930, uint32_t(4)); }); });
(void)({ const Value t207931 = D9_82732; ({ const Value t207932[] = {TX(12804), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t207931, NM(156), SITE(129835), t207932, uint32_t(5)); }); });
(void)({ const Value t207933[] = {D9_82732, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_3649, undefined, t207933, uint32_t(5)); });
return undefined;
}
// function 124683
Value w14066(const Call& c) { (void)c;   const Value u_82806 = c.fn->held_()[0]; const Value v_82807 = c.fn->held_()[1];  const Value t208405 = listOf(c[0]); Value a2_82808 = element(t208405, 0.0); Value b_82809 = element(t208405, 1.0); 
return listed({add(u_82806, a2_82808), add(v_82807, b_82809)});
}
// brick 126032
Value w14192(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_3769;
}
// tube 126193
Value w14252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83223 = c[0]; Value s2_83224 = c[1]; Value w_83225 = c[2]; 
(void)({ const Value t209908 = self; ({ const Value t209909[] = {q2_83223, G.INK5_3704, add(w_83225, Value((1.6 / num(get(self, NM(107), SITE(131036))))))}; invoke(t209908, NM(156), SITE(131037), t209909, uint32_t(3)); }); });
(void)({ const Value t209910 = self; ({ const Value t209911[] = {q2_83223, s2_83224, w_83225}; invoke(t209910, NM(156), SITE(131038), t209911, uint32_t(3)); }); });
return undefined;
}
// kicked 128793
Value w14513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84249 = c[0]; 
Value g_84250 = get(self, NM(2927), SITE(132769)); Value x_84251 = get(self, NM(297), SITE(132770));
if (((!equal(get(self, NM(9), SITE(132771)), TX(2311)) && !equal(get(self, NM(9), SITE(132772)), TX(3598))) || less(get(self, NM(395), SITE(132773)), Value(2.0), 0))) {
return undefined;
}
bool old2_84252 = less(get(self, NM(368), SITE(132774)), Value(1994.0), 0); Value w_84253 = (({ double t212708 = std::fabs(({ Value t212706 = get(a2_84249, NM(0), SITE(132777)); (num(t212706) - num(add(x_84251, get(g_84250, NM(525), SITE(132778))))); })); (t212708 < std::fabs(({ Value t212707 = get(a2_84249, NM(0), SITE(132779)); (num(t212707) - num(add(x_84251, get(g_84250, NM(330), SITE(132780))))); }))); }) ? get(g_84250, NM(525), SITE(132775)) : get(g_84250, NM(330), SITE(132776)));
if ((old2_84252 && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t212709 = self; ({ const Value t212710[] = {get(G.BIT_3059, NM(3225), SITE(132781)), add(add(x_84251, get(g_84250, NM(509), SITE(132782))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t212709, NM(2928), SITE(132783), t212710, uint32_t(8)); }); });
{ double n3_84254 = 0.0;
for (; (n3_84254 < 5.0); (n3_84254 = (n3_84254 + 1.0))) {
(void)({ const Value t212712 = self; ({ const Value t212713[] = {Value(5.0), ({ Value t212714 = add(add(x_84251, get(g_84250, NM(509), SITE(132784))), Value(0.5)); add(t212714, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3052, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t212712, NM(762), SITE(132785), t212713, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old2_84252)) {
(void)({ const Value t212715 = self; ({ const Value t212716[] = {get(G.BIT_3059, NM(565), SITE(132786)), add(x_84251, w_84253), get(g_84250, NM(97), SITE(132787)), Value((-num(({ const Value t212717[] = {Value(1.2), Value(2.0)}; call(G.between3_3053, undefined, t212717, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t212715, NM(2928), SITE(132788), t212716, uint32_t(8)); }); });
}
}
return undefined;
}
// db 132207
Value w14792(const Call& c) { (void)c;     Value x_85872 = c[0]; 
return Value(Jpow(10.0, (num(x_85872) / 20.0)));
}
// roar 132208
Value w14795(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85875 = c[0]; 
return ({ const bool t217527 = ({ Value t217524 = get(c2_85875, NM(2361), SITE(137449)); equal(t217524, Value(G.RUN2_3953)); }); t217527 ? Value(t217527) : ({ const bool t217526 = ({ Value t217525 = get(c2_85875, NM(2361), SITE(137450)); less(t217525, Value(G.RUN2_3953), 0); }); !t217526 ? Value(t217526) : get(get(get(c2_85875, NM(907), SITE(137451)), NM(2201), SITE(137452)), NM(3326), SITE(137453)); }); });
}
// function 133444
Value w15091(const Call& c) { Globals& G = *now_; (void)c;     Value e_86398 = c[0]; 
return Value(({ double t220455 = ({ double t220452 = ({ double t220450 = ({ double t220449 = ({ Value t220446 = ({ const Value t220443 = e_86398; ({ const Value t220444[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t220443, NM(368), SITE(139568), t220444, uint32_t(3)); }); }); (num(t220446) * num(({ const Value t220445[] = {get(e_86398, NM(70), SITE(139569)), Value(24.0), Value(28.0)}; call(G.up3_3973, undefined, t220445, uint32_t(3)); }))); }); (t220449 * num(({ const Value t220447 = e_86398; ({ const Value t220448[] = {Value(8.0), Value(20.0)}; invoke(t220447, NM(350), SITE(139570), t220448, uint32_t(2)); }); }))); }); (t220450 * double(less(get(e_86398, NM(68), SITE(139571)), Value(11.5), 0))); }); (t220452 * num(({ const Value t220451[] = {e_86398, TX(137), TX(1842), TX(13529), TX(13530), TX(1763)}; call(G.at9_3975, undefined, t220451, uint32_t(6)); }))); }); (t220455 * num(({ const Value t220453 = e_86398; ({ const Value t220454[] = {Value(45.0)}; invoke(t220453, NM(24), SITE(139572), t220454, uint32_t(1)); }); }))); }));
}
// function 133549
Value w15138(const Call& c) { (void)c;     Value e_86453 = c[0]; 
return Value(({ double t220616 = ({ double t220615 = ({ double t220612 = (num(({ const Value t220608 = e_86453; ({ const Value t220609[] = {TX(191), TX(1654), TX(13490), TX(97), TX(1708)}; invoke(t220608, NM(6), SITE(139641), t220609, uint32_t(5)); }); })) * 0.35); (t220612 + (0.9 * num(({ const Value t220610 = e_86453; ({ const Value t220611[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t220610, NM(368), SITE(139642), t220611, uint32_t(3)); }); })))); }); (t220615 * num(({ const Value t220613 = e_86453; ({ const Value t220614[] = {Value((-4.0)), Value(1.0)}; invoke(t220613, NM(350), SITE(139643), t220614, uint32_t(2)); }); }))); }); (t220616 * double(less(get(e_86453, NM(155), SITE(139644)), Value(1700.0), 0))); }));
}
// function 133602
Value w15188(const Call& c) { (void)c;     Value e_86503 = c[0]; 
return Value((({ double t220977 = ({ Value t220974 = ({ const Value t220970 = e_86503; ({ const Value t220971[] = {TX(77), TX(168), TX(1760), TX(1708)}; invoke(t220970, NM(6), SITE(139835), t220971, uint32_t(4)); }); }); (num(t220974) * num(add(({ const Value t220972 = e_86503; ({ const Value t220973[] = {Value((-6.0)), Value(0.0)}; invoke(t220972, NM(350), SITE(139836), t220973, uint32_t(2)); }); }), Value(0.3)))); }); (t220977 * num(({ const Value t220975 = e_86503; ({ const Value t220976[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t220975, NM(368), SITE(139837), t220976, uint32_t(3)); }); }))); }) * 1.2));
}
// function 133671
Value w15270(const Call& c) { (void)c;     Value e_86585 = c[0]; 
return Value((equal(get(e_86585, NM(392), SITE(140157)), TX(1394)) ? 0.8 : (equal(get(e_86585, NM(392), SITE(140156)), TX(1964)) ? 0.6 : (equal(get(e_86585, NM(392), SITE(140155)), TX(138)) ? 0.5 : 0.0))));
}
// home 133781
Value w15285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_86627 = c[0]; 
return ({ const Value t221719 = get(self, NM(1386), SITE(140300)); ({ const Value t221720[] = {Value(function(w15286, "", 1, {r_86627, self}, 2))}; invoke(t221719, NM(326), SITE(140301), t221720, uint32_t(1)); }); });
}
// function 133921
Value w15302(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_86701 = c[0]; 
return Value(!truthy(({ const Value t222035 = get(self, NM(757), SITE(140601)); ({ const Value t222036[] = {Value(function(w15303, "", 1, {g_86701}, 2))}; invoke(t222035, NM(8), SITE(140602), t222036, uint32_t(1)); }); })));
}
// one7 134128
Value w15333(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_86812 = c.fn->held_()[0]; const double L2_86814 = num(c.fn->held_()[1]);  Value x_86823 = c[0]; Value z2_86824 = c[1]; Value wait_86825 = c[2]; 
return ({ const Value t222413 = get(self, NM(1837), SITE(140973)); ({ const Value t222414[] = {made(SHAPE(2092), {add(get(self, NM(93), SITE(140974)), wait_86825), Value(function(w15334, "do", 0, {k_86812, x_86823, z2_86824, Value(L2_86814), self}, 2))})}; invoke(t222413, NM(5), SITE(140975), t222414, uint32_t(1)); }); });
}
// gain2 135353
Value f15458(Value c2_87322) { 
Value g2_87356 = ({ const Value t224336 = c2_87322; invoke(t224336, NM(3394), SITE(142811), nullptr, uint32_t(0)); });
(void)({ const double t224337 = 0.0; set(get(g2_87356, NM(590), SITE(142812)), NM(470), Value(t224337), SITE(142813)); t224337; });
return g2_87356;
}
// turn 135525
Value w15472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t224531 = c[0]; if (t224531.undef()) t224531 = Value(0.25); Value s2_87412 = t224531; 
if (truthy(({ const Value t224533 = get(self, NM(892), SITE(143009)); !truthy(t224533) ? t224533 : Value(({ Value t224532 = get(self, NM(3375), SITE(143010)); equal(t224532, get(get(self, NM(155), SITE(143011)), NM(3375), SITE(143012))); })); }))) {
{ try {
(void)({ const Value t224535 = get(get(self, NM(892), SITE(143013)), NM(590), SITE(143014)); ({ const Value t224536[] = {({ const Value t224537 = self; invoke(t224537, NM(590), SITE(143015), nullptr, uint32_t(0)); }), get(get(self, NM(3375), SITE(143016)), NM(3376), SITE(143017)), s2_87412}; invoke(t224535, NM(3378), SITE(143018), t224536, uint32_t(3)); }); });
(void)({ const Value t224538 = get(get(self, NM(310), SITE(143019)), NM(3396), SITE(143020)); ({ const Value t224539[] = {element(({ Value t224540 = G.PLACE2_4026; element(t224540, get(self, NM(692), SITE(143021))); }), 1.0), get(get(self, NM(3375), SITE(143022)), NM(3376), SITE(143023)), Value((num(s2_87412) / 3.0))}; invoke(t224538, NM(3378), SITE(143024), t224539, uint32_t(3)); }); });
}
 catch (Thrown& t224534) { (void)t224534; 
} }
}
return undefined;
}
// G14 135616
Value f15486(Value v_87456, Value c2_87448) { 
Value g_87457 = ({ const Value t224700 = c2_87448; invoke(t224700, NM(3394), SITE(143180), nullptr, uint32_t(0)); });
(void)({ const Value t224701 = v_87456; set(get(g_87457, NM(590), SITE(143181)), NM(470), t224701, SITE(143182)); t224701; });
return g_87457;
}
// function 135856
Value w15537(const Call& c) { (void)c;     Value c2_87607 = c[0]; 
return listed({TX(1621), c2_87607});
}
// way 135886
Value w15547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_87635 = c[0]; Value f3_87636 = c[1]; 
if (truthy(({ const Value t225110 = get(f3_87636, NM(726), SITE(143515)); !truthy(t225110) ? t225110 : Value(!equal(who4_87635, TX(1621))); }))) {
return Value(array());
}
for (Walk t225111(get(f3_87636, NM(2499), SITE(143516))); t225111.next();) { Value l_87637 = t225111.now();
{
Value c2_87638 = ({ const Value t225112 = l_87637; ({ const Value t225113[] = {Value(function(w15548, "", 1, {who4_87635, self}, 2))}; invoke(t225112, NM(41), SITE(143517), t225113, uint32_t(1)); }); });
if (truthy(({ const Value t225114 = c2_87638; ({ const Value t225115[] = {Value(function(w15549, "", 1, {}, 2))}; invoke(t225114, NM(268), SITE(143518), t225115, uint32_t(1)); }); }))) {
return (truthy(get(f3_87636, NM(726), SITE(143520))) ? ({ const Value t225116 = c2_87638; ({ const Value t225117[] = {Value(function(w15550, "", 1, {}, 2))}; invoke(t225116, NM(41), SITE(143519), t225117, uint32_t(1)); }); }) : c2_87638);
}
}
}
return Value(array());
}
// function 137161
Value w15632(const Call& c) { (void)c;     Value p2_88157 = c[0]; 
return Value(less(p2_88157, Value(0.3), 1));
}
// clear 137557
Value w15669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t227296 = ({ const bool t227295 = ({ const bool t227294 = ({ const bool t227293 = false; set(self, NM(2620), Value(t227293), SITE(145467)); t227293; }); set(self, NM(1416), Value(t227294), SITE(145468)); t227294; }); set(self, NM(1661), Value(t227295), SITE(145469)); t227295; }); set(self, NM(171), Value(t227296), SITE(145470)); t227296; });
(void)({ const double t227297 = 0.0; set(self, NM(169), Value(t227297), SITE(145471)); t227297; });
(void)({ const double t227298 = 0.0; set(self, NM(192), Value(t227298), SITE(145472)); t227298; });
(void)({ const Value t227299 = null; set(self, NM(1205), t227299, SITE(145473)); t227299; });
(void)({ const double t227300 = 0.0; set(self, NM(2379), Value(t227300), SITE(145474)); t227300; });
(void)({ const double t227301 = 0.05; set(self, NM(107), Value(t227301), SITE(145475)); t227301; });
(void)({ const double t227302 = 0.5; set(self, NM(3527), Value(t227302), SITE(145476)); t227302; });
(void)({ const double t227303 = 0.0; set(self, NM(822), Value(t227303), SITE(145477)); t227303; });
(void)({ const double t227304 = 0.0; set(self, NM(93), Value(t227304), SITE(145478)); t227304; });
(void)({ const Value t227305 = null; set(self, NM(3528), t227305, SITE(145479)); t227305; });
(void)({ const bool t227307 = ({ const bool t227306 = false; set(self, NM(3529), Value(t227306), SITE(145480)); t227306; }); set(self, NM(1344), Value(t227307), SITE(145481)); t227307; });
(void)({ const double t227308 = 0.0; set(self, NM(1604), Value(t227308), SITE(145482)); t227308; });
return undefined;
}
// three 138008
Value w15700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(150), SITE(146033)), NM(2236), SITE(146034))) && !truthy(get(self, NM(3276), SITE(146035)))));
}
// bodyBill 139843
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value i_89051 = c[0]; Value points_89052 = c[1]; 
return Value(Jmax(120.0, (((num(points_89052) * ({ Value t229319 = get(element(G.CARS3_4143, i_89051), NM(1878), SITE(147688)); (num(t229319) - num(get(element(G.CARS3_4143, i_89051), NM(1874), SITE(147689)))); })) / 55.0) * 1.9)));
}
// mid6 139865
Value f15892(Value l2_89068) { 
return ({ Value t229359 = ({ const Value t229357 = ({ Arr* t229356 = array(1); spread(t229356, l2_89068); Value{t229356}; }); ({ const Value t229358[] = {Value(function(w15893, "", 2, {}, 2))}; invoke(t229357, NM(21), SITE(147730), t229358, uint32_t(1)); }); }); element(t229359, std::floor(((num(lengthOf(l2_89068, SITE(147731))) - 1.0) / 2.0))); });
}
// finance 140632
Value w16068(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89310 = c[0]; Value id_89311 = c[1]; 
(void)({ const Value t229900[] = {s2_89310}; call(G.free2_4290, undefined, t229900, uint32_t(1)); });
Value l_89312 = ({ const Value t229901 = get(s2_89310, NM(1654), SITE(148143)); ({ const Value t229902[] = {Value(function(w16069, "", 1, {id_89311}, 2))}; invoke(t229901, NM(326), SITE(148144), t229902, uint32_t(1)); }); });
(void)({ const Value t229903[] = {l_89312, TX(13871)}; call(G.need2_4289, undefined, t229903, uint32_t(2)); });
(void)({ const Value t229904[] = {Value((((less(get(l_89312, NM(492), SITE(148145)), Value(12000.0), 3) && less(get(s2_89310, NM(18), SITE(148146)), Value(40.0), 3)) && !truthy(get(s2_89310, NM(1851), SITE(148147)))) && !({ Value t229906 = get(get(s2_89310, NM(1815), SITE(148148)), NM(3624), SITE(148149)); less(t229906, ({ const Value t229905[] = {s2_89310}; call(G.stamp2_4225, undefined, t229905, uint32_t(1)); }), 1); }))), TX(13902)}; call(G.need2_4289, undefined, t229904, uint32_t(2)); });
(void)({ const Value t229907[] = {Value(less(lengthOf(get(s2_89310, NM(1363), SITE(148150)), SITE(148151)), Value(4.0), 0)), TX(13879)}; call(G.need2_4289, undefined, t229907, uint32_t(2)); });
Value down5_89313 = ({ const Value t229908[] = {Value((num(get(l_89312, NM(492), SITE(148152))) * 0.35))}; call(G.round52_4133, undefined, t229908, uint32_t(1)); }); double rest5_89314 = (num(get(l_89312, NM(492), SITE(148153))) - num(down5_89313));
(void)({ const Value t229909[] = {s2_89310, down5_89313}; call(G.cash_4292, undefined, t229909, uint32_t(2)); });
(void)({ const Value t229910 = made(SHAPE(2240), {Value(Jround((rest5_89314 * 1.12))), Value(rest5_89314), Value(Jround((rest5_89314 * 0.006))), get(get(l_89312, NM(898), SITE(148154)), NM(1), SITE(148155))}); set(s2_89310, NM(1851), t229910, SITE(148156)); t229910; });
(void)f4379(s2_89310, Value(rest5_89314), TX(2793));
(void)({ const Value t229911 = G.A2_4293; ({ const Value t229912[] = {s2_89310, id_89311}; invoke(t229911, NM(1959), SITE(148157), t229912, uint32_t(2)); }); });
(void)({ const Value t229913[] = {s2_89310, glue({({ const Value t229914[] = {Value(rest5_89314)}; call(G.money_4132, undefined, t229914, uint32_t(1)); }), TX(13903), ({ const Value t229915[] = {get(get(s2_89310, NM(1851), SITE(148158)), NM(1789), SITE(148159))}; call(G.money_4132, undefined, t229915, uint32_t(1)); }), TX(13904)})}; call(G.note_4199, undefined, t229913, uint32_t(2)); });
return undefined;
}
// function 141107
Value w16111(const Call& c) { (void)c;     Value x_89460 = c[0]; 
return Value(!truthy(get(x_89460, NM(1763), SITE(148685))));
}
// pays 142251
Value w16178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89607 = c[0]; Value v_89608 = c[1]; 
return Value(Jround((num(v_89608) * num(({ Value t230977 = G.LEVELPAY_4172; element(t230977, get(s2_89607, NM(395), SITE(148992))); })))));
}
// function 142381
Value w16217(const Call& c) { Globals& G = *now_; (void)c;   const Value l_89691 = c.fn->held_()[0];  Value q2_89702 = c[0]; 
return Value(Jpow((num(q2_89702) - ({ Value t231417 = ({ const Value t231416[] = {l_89691}; call(G.sum3_4131, undefined, t231416, uint32_t(1)); }); (num(t231417) / num(lengthOf(l_89691, SITE(149533)))); })), 2.0));
}
// function 142401
Value w16228(const Call& c) { (void)c;     Value x_89728 = c[0]; 
return ({ const bool t231522 = !truthy(get(x_89728, NM(1763), SITE(149613))); !t231522 ? Value(t231522) : ({ const Value t231521 = get(x_89728, NM(1784), SITE(149614)); truthy(t231521) ? t231521 : get(x_89728, NM(1941), SITE(149615)); }); });
}
// covered 144051
Value w16525(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_4451;
}
// function 145161
Value w16677(const Call& c) { Globals& G = *now_; (void)c;   const double u_90745 = num(c.fn->held_()[0]);  Value p2_90747 = c[0]; 
(void)({ const Value t234391 = p2_90747; ({ const Value t234392[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_90745))}), listed({Value(0.02), Value((0.42 * u_90745))})}), TX(14705), Value(0.0)}; invoke(t234391, NM(571), SITE(152384), t234392, uint32_t(3)); }); });
(void)({ const Value t234393 = p2_90747; ({ const Value t234394[] = {Value(0.1), Value((0.12 * u_90745)), Value(function(w16678, "", 1, {Value(u_90745)}, 2))}; invoke(t234393, NM(404), SITE(152385), t234394, uint32_t(3)); }); });
(void)({ const Value t234395 = p2_90747; ({ const Value t234396[] = {glue({TX(14724), Value((0.3 * u_90745)), TX(14725), Value((0.44 * u_90745)), TX(3399), Value((0.42 * u_90745)), TX(14726), Value((0.2 * u_90745)), TX(14727)}), G.SHEET2_4440}; invoke(t234395, NM(755), SITE(152386), t234396, uint32_t(2)); }); });
return undefined;
}
// DIM 145260
Value w16713(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_4522;
}
// function 145784
Value w16787(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90909 = c[0]; 
const Value t234842 = c2_90909; needObject(t234842); Value x_90910 = get(t234842, NM(0), SITE(152767)); Value V3_90911 = get(t234842, NM(2067), SITE(152768)); Value s2_90912 = get(t234842, NM(81), SITE(152769)); Value t_90913 = get(t234842, NM(93), SITE(152770)); const Value t234843 = V3_90911; needObject(t234843); Value w_90914 = get(t234843, NM(32), SITE(152771)); Value y_90915 = get(t234843, NM(33), SITE(152772));
if (equal(get(s2_90912, NM(463), SITE(152773)), Value(1.0))) {
{
(void)({ const Value t234844 = TX(14768); set(x_90910, NM(131), t234844, SITE(152774)); t234844; });
(void)({ const double t234845 = 1.0; set(x_90910, NM(135), Value(t234845), SITE(152775)); t234845; });
(void)({ const Value t234846 = x_90910; invoke(t234846, NM(132), SITE(152776), nullptr, uint32_t(0)); });
{ double n3_90917 = 0.0;
for (; (n3_90917 < 60.0); (n3_90917 = (n3_90917 + 1.0))) {
{
double a2_90918 = ({ double t234848 = ((Jmod((n3_90917 * 61.0), 100.0) / 100.0) * num(w_90914)); (t234848 + (Jmod(n3_90917, 7.0) * 3.0)); }); double b_90919 = Jmod(({ double t234850 = ((Jmod((n3_90917 * 37.0), 100.0) / 100.0) * num(y_90915)); (t234850 + ({ double t234849 = (num(t_90913) * 6.0); (t234849 * num(get(V3_90911, NM(107), SITE(152777)))); })); }), num(y_90915));
(void)({ const Value t234851 = x_90910; ({ const Value t234852[] = {Value(a2_90918), Value(b_90919)}; invoke(t234851, NM(139), SITE(152778), t234852, uint32_t(2)); }); });
(void)({ const Value t234853 = x_90910; ({ const Value t234854[] = {Value((a2_90918 - 2.0)), Value((b_90919 + (0.16 * num(get(V3_90911, NM(107), SITE(152779))))))}; invoke(t234853, NM(138), SITE(152780), t234854, uint32_t(2)); }); });
}
} }
(void)({ const Value t234855 = x_90910; invoke(t234855, NM(136), SITE(152781), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_90912, NM(463), SITE(152782)), Value(2.0))) {
{
(void)({ const Value t234856 = TX(3484); set(x_90910, NM(49), t234856, SITE(152783)); t234856; });
{ double n3_90920 = 0.0;
for (; (n3_90920 < 50.0); (n3_90920 = (n3_90920 + 1.0))) {
{
double a2_90921 = Jmod(num(add(Value(({ double t234859 = ((Jmod((n3_90920 * 61.0), 100.0) / 100.0) * num(w_90914)); (t234859 + (9.0 * std::sin(({ double t234858 = (num(t_90913) * 0.8); (t234858 + n3_90920); })))); })), w_90914)), num(w_90914)); double b_90922 = Jmod(({ double t234862 = ((Jmod((n3_90920 * 37.0), 100.0) / 100.0) * num(y_90915)); (t234862 + ({ double t234861 = ({ double t234860 = (num(t_90913) * 0.7); (t234860 * num(get(V3_90911, NM(107), SITE(152784)))); }); (t234861 * (1.0 + (Jmod(n3_90920, 3.0) * 0.25))); })); }), num(y_90915));
(void)({ const Value t234863 = x_90910; ({ const Value t234864[] = {Value(a2_90921), Value(b_90922), Value(2.0), Value(2.0)}; invoke(t234863, NM(235), SITE(152785), t234864, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_90912, NM(463), SITE(152786)), Value(3.0))) {
{
(void)({ const Value t234865 = TX(14769); set(x_90910, NM(49), t234865, SITE(152787)); t234865; });
(void)({ const Value t234866 = x_90910; ({ const Value t234867[] = {Value(0.0), Value(0.0), w_90914, get(V3_90911, NM(155), SITE(152788))}; invoke(t234866, NM(235), SITE(152789), t234867, uint32_t(4)); }); });
}
}
Value d_90916 = ({ const Value t234868[] = {({ const Value t234869 = get(s2_90912, NM(68), SITE(152790)); !t234869.none() ? t234869 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t234868, uint32_t(1)); });
if (less(d_90916, Value(0.5), 0)) {
{
(void)({ const Value t234870 = glue({TX(14770), Value((0.34 * (1.0 - (num(d_90916) * 2.0)))), TX(74)}); set(x_90910, NM(49), t234870, SITE(152791)); t234870; });
(void)({ const Value t234871 = x_90910; ({ const Value t234872[] = {Value(0.0), Value(0.0), w_90914, y_90915}; invoke(t234871, NM(235), SITE(152792), t234872, uint32_t(4)); }); });
}
}
return undefined;
}
// function 146462
Value w16853(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91078 = c.fn->held_()[0];  Value p_91079 = c[0]; 
return ({ const Value t235376[] = {p_91079, get(c2_91078, NM(93), SITE(153091)), made(SHAPE(917), {get(get(c2_91078, NM(81), SITE(153092)), NM(3680), SITE(153093))})}; call(G.cold2_4531, undefined, t235376, uint32_t(3)); });
}
// cheese 146899
Value w16941(const Call& c) { (void)c;     Value p_91262 = c[0]; Value t235909 = c[1]; if (t235909.undef()) t235909 = Value(0.3); Value r_91263 = t235909; Value cut3_91264 = c[2]; 
(void)({ const Value t235910 = p_91262; ({ const Value t235911[] = {Value(0.0), Value(0.0), r_91263, TX(14892)}; invoke(t235910, NM(80), SITE(153503), t235911, uint32_t(4)); }); });
(void)({ const Value t235912 = p_91262; ({ const Value t235913[] = {Value(0.0), Value(0.0), Value((num(r_91263) * 0.9)), TX(4167), Value(0.0)}; invoke(t235912, NM(80), SITE(153504), t235913, uint32_t(5)); }); });
(void)({ const Value t235914 = p_91262; ({ const Value t235915[] = {TX(14893), Value(0.0), Value(((-num(r_91263)) * 0.16)), Value((num(r_91263) * 0.34)), TX(14894), TX(34), Value(600.0)}; invoke(t235914, NM(93), SITE(153505), t235915, uint32_t(7)); }); });
(void)({ const Value t235916 = p_91262; ({ const Value t235917[] = {Value(0.0), Value(0.0), Value((num(r_91263) * 0.72)), Value(0.2), Value(5.9), TX(14895), Value(0.008)}; invoke(t235916, NM(146), SITE(153506), t235917, uint32_t(7)); }); });
if (truthy(cut3_91264)) {
(void)({ const Value t235918 = p_91262; ({ const Value t235919[] = {Value((-num(r_91263))), Value((-num(r_91263))), Value((num(r_91263) * 2.0)), r_91263, TX(2247), Value(0.0)}; invoke(t235918, NM(97), SITE(153507), t235919, uint32_t(6)); }); });
}
return undefined;
}
// tyres 147172
Value w16980(const Call& c) { Globals& G = *now_; (void)c;     Value p_91389 = c[0]; Value x02_91390 = c[1]; Value n3_91391 = c[2]; Value hit2_91392 = c[3]; Value near11_91393 = c[4]; 
{ double q2_91394 = 0.0;
for (; less(Value(q2_91394), n3_91391, 0); (q2_91394 = (q2_91394 + 1.0))) {
{
double x_91395 = ({ double t236343 = (num(x02_91390) - (0.58 * q2_91394)); (t236343 - (num((truthy(q2_91394) ? Value(0.0) : hit2_91392)) * 0.8)); });
{ double e_91396 = 0.0;
for (; (e_91396 < 4.0); (e_91396 = (e_91396 + 1.0))) {
{
double y_91397 = (e_91396 * 0.215); double j_91398 = ((q2_91394 == 0.0) ? ({ double t236345 = (num(hit2_91392) * 0.12); (t236345 * std::sin((e_91396 * 2.4))); }) : 0.0);
(void)({ const Value t236346 = p_91389; ({ const Value t236347[] = {Value(((x_91395 - 0.57) + j_91398)), Value(y_91397), Value(0.56), Value(0.21), TX(2477), G.INK14_4563, Value(0.08)}; invoke(t236346, NM(97), SITE(153758), t236347, uint32_t(7)); }); });
(void)({ const Value t236348 = p_91389; ({ const Value t236349[] = {Value(((x_91395 - 0.57) + j_91398)), Value((y_91397 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t236350 = q2_91394; (t236350 + e_91396); })) & i32(1.0))) ? TX(5076) : TX(4155)), Value(0.0)}; invoke(t236348, NM(97), SITE(153759), t236349, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t236351 = p_91389; ({ const Value t236352[] = {Value((num(x02_91390) - (0.58 * num(n3_91391)))), Value(0.24), Value(({ double t236353 = ((0.58 * num(n3_91391)) - 0.02); (t236353 - (num(hit2_91392) * 0.5)); })), Value(0.05), TX(3832), Value(0.0)}; invoke(t236351, NM(97), SITE(153760), t236352, uint32_t(6)); }); });
return undefined;
}
// function 147308
Value w17000(const Call& c) { (void)c;     Value q2_91483 = c[0]; 
return ({ const Value t236584 = ({ const Value t236582 = ({ Arr* t236579 = array(1); spread(t236579, ({ const Value t236580 = Value(toStr(q2_91483)); ({ const Value t236581[] = {regex(TX(4270), "g")}; invoke(t236580, NM(2138), SITE(153885), t236581, uint32_t(1)); }); })); Value{t236579}; }); ({ const Value t236583[] = {Value(function(w17001, "", 1, {}, 2))}; invoke(t236582, NM(41), SITE(153886), t236583, uint32_t(1)); }); }); ({ const Value t236585[] = {Value(function(w17002, "", 1, {}, 2))}; invoke(t236584, NM(4), SITE(153887), t236585, uint32_t(1)); }); });
}
// arch2 148252
Value w17075(const Call& c) { Globals& G = *now_; (void)c;     Value G14_91667 = c[0]; 
Value d_91668 = ({ const Value t236888[] = {G14_91667}; call(G.side6_4629, undefined, t236888, uint32_t(1)); }); double post2_91669 = (truthy(get(G14_91667, NM(525), SITE(154078))) ? ({ double t236889 = (num(get(G14_91667, NM(1805), SITE(154074))) - 1.32); Jmin(t236889, (num(get(G14_91667, NM(509), SITE(154075))) - 0.14)); }) : ({ Value t236890 = add(get(G14_91667, NM(1805), SITE(154076)), Value(1.32)); Jmax(num(t236890), num(add(get(G14_91667, NM(507), SITE(154077)), Value(0.14)))); })); double out7_91670 = std::fabs((post2_91669 - num(get(G14_91667, NM(1805), SITE(154079)))));
return made(SHAPE(2378), {d_91668, Value(post2_91669), Value(out7_91670)});
}
// function 148864
Value w17112(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91752 = c[0]; 
return ({ const Value t237017[] = {p2_91752, Value(0.14), TX(3787)}; call(G.spanner_3742, undefined, t237017, uint32_t(3)); });
}
// function 149188
Value w17220(const Call& c) { (void)c;      
return Value(1.0);
}
// function 149668
Value w17277(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92177 = c[0]; 
return ({ const bool t238156 = !truthy(({ const Value t238152 = get(self, NM(1970), SITE(155124)); ({ const Value t238153[] = {k_92177}; invoke(t238152, NM(10), SITE(155125), t238153, uint32_t(1)); }); })); !t238156 ? Value(t238156) : ({ const Value t238154 = get(self, NM(1970), SITE(155126)); ({ const Value t238155[] = {k_92177}; invoke(t238154, NM(432), SITE(155127), t238155, uint32_t(1)); }); }); });
}
// about 149714
Value w17287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_92205 = c[0]; 
Value q2_92206 = ({ Value t238204; t238204 = ({ const Value t238205 = get(self, NM(3699), SITE(155159)); if (t238205.none()) goto L238203; element(t238205, n3_92205); }); L238203: t238204; }); Value s2_92207 = ({ Value t238207; t238207 = ({ const Value t238208 = get(get(self, NM(92), SITE(155160)), NM(3327), SITE(155161)); if (t238208.none()) goto L238206; element(t238208, n3_92205); }); L238206: t238207; });
Value o_92208 = ({ const Value t238218 = q2_92206; truthy(t238218) ? t238218 : ({ const Value t238217 = s2_92207; !truthy(t238217) ? t238217 : made(SHAPE(2413), {get(s2_92207, NM(81), SITE(155162)), ({ const Value t238212 = ({ Value t238210; t238210 = ({ const Value t238211 = element(G.KNOWN2_4683, n3_92205); if (t238211.none()) goto L238209; element(t238211, 0.0); }); L238209: t238210; }); !t238212.none() ? t238212 : Value((-20.0)); }), ({ const Value t238216 = ({ Value t238214; t238214 = ({ const Value t238215 = element(G.KNOWN2_4683, n3_92205); if (t238215.none()) goto L238213; element(t238215, 1.0); }); L238213: t238214; }); !t238216.none() ? t238216 : Value(0.0); })}); }); });
return (truthy(({ const Value t238225 = o_92208; !truthy(t238225) ? t238225 : get(self, NM(894), SITE(155167)); })) ? ({ Obj* t238219 = object(3); copyInto(t238219, o_92208); t238219->put(NM(155), ({ Value t238220 = get(o_92208, NM(155), SITE(155163)); add(t238220, get(self, NM(894), SITE(155164))); })); t238219->put(NM(905), ({ Value t238222; t238222 = ({ const Value t238223 = get(o_92208, NM(905), SITE(155165)); if (t238223.none()) goto L238221; ({ const Value t238224[] = {Value(function(w17288, "", 1, {self}, 2))}; invoke(t238223, NM(41), SITE(155166), t238224, uint32_t(1)); }); }); L238221: t238222; })); Value{t238219}; }) : o_92208);
}
// hold 149885
Value w17300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92261 = c[0]; Value on13_92262 = c[1]; Value t238444 = c[2]; if (t238444.undef()) t238444 = Value(0.5); Value at11_92263 = t238444; 
Value h4_92264 = element(get(self, NM(1416), SITE(155412)), k_92261);
if (truthy(({ const Value t238449 = on13_92262; !truthy(t238449) ? t238449 : Value(!truthy(({ const Value t238448 = ({ const Value t238445 = h4_92264; !truthy(t238445) ? t238445 : Value(!truthy(get(h4_92264, NM(896), SITE(155413)))); }); !truthy(t238448) ? t238448 : ({ const Value t238446 = get(self, NM(1323), SITE(155414)); ({ const Value t238447[] = {h4_92264}; invoke(t238446, NM(10), SITE(155415), t238447, uint32_t(1)); }); }); }))); }))) {
{
Value v_92265 = ({ const Value t238450 = self; ({ const Value t238451[] = {k_92261, Value(0.0), at11_92263}; invoke(t238450, NM(857), SITE(155416), t238451, uint32_t(3)); }); });
if (truthy(v_92265)) {
{
(void)({ const double t238452 = 1.0; set(get(v_92265, NM(80), SITE(155417)), NM(1344), Value(t238452), SITE(155418)); t238452; });
(void)({ const Value t238453 = v_92265; put(get(self, NM(1416), SITE(155419)), k_92261, t238453); t238453; });
}
}
}
} else {
if (truthy(({ const bool t238454 = !truthy(on13_92262); !t238454 ? Value(t238454) : h4_92264; }))) {
{
(void)eraseAt(get(self, NM(1416), SITE(155420)), k_92261);
if (truthy(({ const Value t238455 = get(self, NM(1323), SITE(155421)); ({ const Value t238456[] = {h4_92264}; invoke(t238455, NM(10), SITE(155422), t238456, uint32_t(1)); }); }))) {
{
(void)({ const Value t238457 = self; ({ const Value t238458[] = {h4_92264, Value(0.05)}; invoke(t238457, NM(881), SITE(155423), t238458, uint32_t(2)); }); });
if (equal(on13_92262, null)) {
return undefined;
}
(void)({ const Value t238459 = self; ({ const Value t238460[] = {add(k_92261, TX(2984)), Value(0.0), at11_92263}; invoke(t238459, NM(857), SITE(155424), t238460, uint32_t(3)); }); });
(void)({ const Value t238461 = self; ({ const Value t238462[] = {TX(1113), Value((-2.0)), at11_92263, Value(function(w17301, "", 0, {}, 2))}; invoke(t238461, NM(857), SITE(155425), t238462, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// h 150170
Value w17342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t238933 = ({ const Value t238932 = ({ Value t238927; t238927 = ({ const Value t238928 = get(self, NM(81), SITE(155897)); if (t238928.none()) goto L238926; get(t238928, NM(155), SITE(155898)); }); L238926: t238927; }); truthy(t238932) ? t238932 : ({ Value t238930; t238930 = ({ const Value t238931 = get(self, NM(148), SITE(155899)); if (t238931.none()) goto L238929; element(t238931, 1.0); }); L238929: t238930; }); }); truthy(t238933) ? t238933 : Value(0.0); });
}
// answer 150225
Value w17355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92386 = c[0]; 
Value t_92387 = get(self, NM(1288), SITE(156030)); Value S37_92388 = Value(function(w17356, "S37", 1, {self}, 2));
(void)({ const Value t239052 = made(SHAPE(2427), {get(self, NM(93), SITE(156031)), add(({ const Value t239051 = ({ Value t239049; t239049 = ({ const Value t239050 = element(t_92387, id_92386); if (t239050.none()) goto L239048; get(t239050, NM(86), SITE(156032)); }); L239048: t239049; }); truthy(t239051) ? t239051 : Value(0.0); }), Value(1.0))}); put(t_92387, id_92386, t239052); t239052; });
if (truthy(({ Value t239054; t239054 = ({ const Value t239056 = ({ Value t239055 = G.PLACE3_4605; element(t239055, get(self, NM(392), SITE(156033))); }); if (t239056.none()) goto L239053; const Value t239057 = get(t239056, NM(1790), SITE(156034)); if (t239057.none()) goto L239053; ({ const Value t239058[] = {self, id_92386, get(element(t_92387, id_92386), NM(86), SITE(156035)), S37_92388}; call(t239057, t239056, t239058, uint32_t(4)); }); }); L239053: t239054; }))) {
return undefined;
}
if ((equal(id_92386, TX(3506)) || equal(id_92386, TX(495)))) {
{
(void)({ const Value t239059[] = {TX(6221)}; call(S37_92388, undefined, t239059, uint32_t(1)); });
if ((equal(get(element(t_92387, id_92386), NM(86), SITE(156036)), Value(3.0)) && !truthy(get(self, NM(1904), SITE(156037))))) {
(void)({ const Value t239060 = self; ({ const Value t239061[] = {TX(2705), TX(15080), Value(0.6)}; invoke(t239060, NM(3673), SITE(156038), t239061, uint32_t(3)); }); });
}
}
}
if (equal(id_92386, TX(891))) {
(void)({ const Value t239062[] = {TX(6235)}; call(S37_92388, undefined, t239062, uint32_t(1)); });
}
if (equal(id_92386, TX(3491))) {
(void)({ const Value t239063[] = {TX(1048)}; call(S37_92388, undefined, t239063, uint32_t(1)); });
}
if (equal(id_92386, TX(3502))) {
{
(void)({ const Value t239064[] = {TX(3647), Value((-6.0))}; call(S37_92388, undefined, t239064, uint32_t(2)); });
(void)({ const Value t239065[] = {TX(15029), Value(0.0), Value(function(w17358, "", 0, {}, 2))}; call(S37_92388, undefined, t239065, uint32_t(3)); });
}
}
if (truthy(({ const Value t239068 = ({ const Value t239066 = id_92386; ({ const Value t239067[] = {TX(1971)}; invoke(t239066, NM(325), SITE(156039), t239067, uint32_t(1)); }); }); truthy(t239068) ? t239068 : Value(equal(id_92386, TX(15078))); }))) {
(void)({ const Value t239069[] = {TX(283)}; call(S37_92388, undefined, t239069, uint32_t(1)); });
}
return undefined;
}
// function 150592
Value w17424(const Call& c) { (void)c;   const Value app_92610 = c.fn->held_()[0];   
return ({ Value t239789; t239789 = ({ const Value t239790 = app_92610; const Value t239791 = get(t239790, NM(1971), SITE(156748)); if (t239791.none()) goto L239788; call(t239791, t239790, nullptr, uint32_t(0)); }); L239788: t239789; });
}
// function 150642
Value w17438(const Call& c) { (void)c;   const Value next3_92642 = c.fn->held_()[0];  Value c3_92653 = c[0]; 
return Value((!truthy(get(c3_92653, NM(1842), SITE(156895))) && !truthy(({ const Value t239926 = get(next3_92642, NM(1363), SITE(156896)); ({ const Value t239927[] = {Value(function(w17439, "", 1, {c3_92653}, 2))}; invoke(t239926, NM(8), SITE(156897), t239927, uint32_t(1)); }); }))));
}
// function 150762
Value w17460(const Call& c) { (void)c;   const Value f3_92704 = c.fn->held_()[0];  Value x_92705 = c[0]; 
return Value(equal(get(x_92705, NM(154), SITE(157049)), f3_92704));
}
// function 150909
Value w17489(const Call& c) { (void)c;   const Value t_92766 = c.fn->held_()[0]; const Value kick_92767 = c.fn->held_()[1];  Value p3_92788 = c[0]; 
(void)({ const Value t240228 = p3_92788; ({ const Value t240229[] = {TX(15155), TX(3884)}; invoke(t240228, NM(755), SITE(157167), t240229, uint32_t(2)); }); });
(void)({ const Value t240230 = p3_92788; ({ const Value t240231[] = {TX(15156), TX(2398)}; invoke(t240230, NM(755), SITE(157168), t240231, uint32_t(2)); }); });
(void)({ const Value t240232 = p3_92788; ({ const Value t240233[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(197), Value(0.02)}; invoke(t240232, NM(156), SITE(157169), t240233, uint32_t(3)); }); });
if ((less(t_92766, kick_92767, 1) && less(t_92766, add(kick_92767, Value(3.4)), 0))) {
{ double n3_92789 = 0.0;
for (; (n3_92789 < 3.0); (n3_92789 = (n3_92789 + 1.0))) {
(void)({ const Value t240235 = p3_92788; ({ const Value t240236[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_92789 * 0.07))), Value(0.2), Value(1.5), glue({TX(15157), Value((0.8 - (n3_92789 * 0.2))), TX(74)}), Value(0.018)}; invoke(t240235, NM(146), SITE(157170), t240236, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 151991
Value w17649(const Call& c) { Globals& G = *now_; (void)c;   const double g_93336 = num(c.fn->held_()[0]); const Value q2_93333 = c.fn->held_()[1];  Value p2_93337 = c[0]; 
(void)({ const Value t241482 = p2_93337; ({ const Value t241483[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2251), Value(double(i32((236.0 * g_93336)) | i32(0.0))), TX(25), Value(double(i32((206.0 * g_93336)) | i32(0.0))), TX(25), Value(double(i32((96.0 * g_93336)) | i32(0.0))), TX(74)}), G.INK17_4758, Value(0.012)}; invoke(t241482, NM(571), SITE(157931), t241483, uint32_t(4)); }); });
(void)({ const Value t241484 = p2_93337; ({ const Value t241485[] = {get(q2_93333, NM(452), SITE(157932)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2251), Value(double(i32((90.0 * g_93336)) | i32(0.0))), TX(25), Value(double(i32((26.0 * g_93336)) | i32(0.0))), TX(25), Value(double(i32((18.0 * g_93336)) | i32(0.0))), TX(74)})}; invoke(t241484, NM(93), SITE(157933), t241485, uint32_t(5)); }); });
return undefined;
}
// sleep 152357
Value w17693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(171), SITE(158294)))) {
return Value(false);
}
(void)({ const Value t241976 = self; invoke(t241976, NM(1971), SITE(158295), nullptr, uint32_t(0)); });
(void)({ const Value t241977 = null; set(self, NM(171), t241977, SITE(158296)); t241977; });
(void)({ const Value t241978 = self; ({ const Value t241979[] = {TX(15384)}; invoke(t241978, NM(1003), SITE(158297), t241979, uint32_t(1)); }); });
(void)({ const bool t241980 = true; set(self, NM(1313), Value(t241980), SITE(158298)); t241980; });
(void)({ const Value t241981 = self; invoke(t241981, NM(1844), SITE(158299), nullptr, uint32_t(0)); });
return Value(true);
}
// outside 152734
Value w17722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93635 = c[0]; Value V3_93636 = c[1]; Value t_93637 = c[2]; 
const Value t242537 = self; needObject(t242537); Value x_93638 = get(t242537, NM(0), SITE(158880)); Value L2_93639 = get(t242537, NM(190), SITE(158881)); Value d_93640 = get(t242537, NM(755), SITE(158882)); Value q2_93641 = element(G.PLACES7_4809, id_93635); Value b_93642 = ({ const Value t242538 = self; ({ const Value t242539[] = {id_93635}; invoke(t242538, NM(3750), SITE(158883), t242539, uint32_t(1)); }); }); Value ran2_93643 = (equal(id_93635, TX(2783)) ? get(self, NM(1997), SITE(158884)) : Value(0.0)); Value c2_93644 = made(SHAPE(2477), {t_93637, get(self, NM(798), SITE(158885)), get(L2_93639, NM(141), SITE(158886)), get(self, NM(423), SITE(158887)), d_93640, ({ const bool t242540 = equal(id_93635, get(self, NM(171), SITE(158888))); !t242540 ? Value(t242540) : get(self, NM(3738), SITE(158889)); }), ({ const bool t242541 = (equal(id_93635, TX(2783)) && less(t_93637, Value(G.START3_4786), 1)); !t242541 ? Value(t242541) : get(self, NM(304), SITE(158890)); }), ran2_93643, ((equal(id_93635, TX(2783)) && less(t_93637, Value(G.START3_4786), 1)) ? get(self, NM(3739), SITE(158891)) : null)});
(void)({ const Value t242543 = ({ const Value t242542 = get(c2_93644, NM(304), SITE(158892)); !truthy(t242542) ? t242542 : Value(less(ran2_93643, Value(0.8), 1)); }); set(c2_93644, NM(171), t242543, SITE(158893)); t242543; });
if (equal(id_93635, TX(2783))) {
{
(void)({ const Value t242544 = get(self, NM(898), SITE(158894)); set(c2_93644, NM(898), t242544, SITE(158895)); t242544; });
}
}
if (equal(id_93635, get(self, NM(171), SITE(158896)))) {
(void)({ const Value t242545 = t_93637; set(self, NM(3742), t242545, SITE(158897)); t242545; });
}
Value cam_93645 = ({ const Value t242546 = q2_93641; ({ const Value t242547[] = {c2_93644}; invoke(t242546, NM(1305), SITE(158898), t242547, uint32_t(1)); }); }); double k_93646 = ({ double t242550 = ({ Value t242548 = get(L2_93639, NM(3748), SITE(158899)); (num(t242548) * num(get(cam_93645, NM(74), SITE(158900)))); }); (t242550 * num(({ const Value t242549[] = {get(L2_93639, NM(305), SITE(158901)), Value(1.0), get(get(self, NM(1305), SITE(158902)), NM(818), SITE(158903))}; call(G.mix34_4816, undefined, t242549, uint32_t(3)); }))); }); double X02_93647 = ({ Value t242552 = ({ Value t242551 = get(V3_93636, NM(0), SITE(158904)); add(t242551, Value((num(get(V3_93636, NM(32), SITE(158905))) / 2.0))); }); (num(t242552) - (num(get(cam_93645, NM(0), SITE(158906))) * k_93646)); }); double Y02_93648 = ({ Value t242556 = ({ Value t242553 = get(V3_93636, NM(33), SITE(158907)); add(t242553, get(V3_93636, NM(155), SITE(158908))); }); (num(t242556) - ({ Value t242555 = (truthy(get(self, NM(423), SITE(158913))) ? get(L2_93639, NM(3077), SITE(158909)) : ({ const Value t242554[] = {Value(1.0), get(L2_93639, NM(3077), SITE(158910)), get(get(self, NM(1305), SITE(158911)), NM(818), SITE(158912))}; call(G.mix34_4816, undefined, t242554, uint32_t(3)); })); (num(t242555) * num(get(L2_93639, NM(3748), SITE(158914)))); })); }); double vis_93649 = (num(get(V3_93636, NM(32), SITE(158915))) / k_93646);
(void)({ const Value t242557 = add(get(cam_93645, NM(0), SITE(158916)), Value((vis_93649 / 2.0))); set(c2_93644, NM(160), t242557, SITE(158917)); t242557; });
Value p_93650 = ({ const Value t242558[] = {x_93638, Value(k_93646)}; construct(G.Pen5_4812, t242558, uint32_t(2)); });
(void)({ const Value t242559 = TX(15202); set(x_93638, NM(49), t242559, SITE(158918)); t242559; });
(void)({ const Value t242560 = x_93638; ({ const Value t242561[] = {get(V3_93636, NM(0), SITE(158919)), get(V3_93636, NM(33), SITE(158920)), get(V3_93636, NM(32), SITE(158921)), get(V3_93636, NM(155), SITE(158922))}; invoke(t242560, NM(235), SITE(158923), t242561, uint32_t(4)); }); });
(void)({ const Value t242562 = x_93638; ({ const Value t242563[] = {get(b_93642, NM(99), SITE(158924)), Value((X02_93647 + (num(element(get(b_93642, NM(169), SITE(158925)), 0.0)) * k_93646))), Value((Y02_93648 - (num(get(b_93642, NM(587), SITE(158926))) * k_93646))), Value((({ Value t242564 = element(get(b_93642, NM(169), SITE(158927)), 1.0); (num(t242564) - num(element(get(b_93642, NM(169), SITE(158928)), 0.0))); }) * k_93646)), Value((({ Value t242565 = get(b_93642, NM(587), SITE(158929)); (num(t242565) - num(get(b_93642, NM(1023), SITE(158930)))); }) * k_93646))}; invoke(t242562, NM(152), SITE(158931), t242563, uint32_t(5)); }); });
(void)({ const Value t242566 = p_93650; ({ const Value t242567[] = {Value(X02_93647), Value(Y02_93648), Value(function(w17723, "", 1, {q2_93641, c2_93644}, 2))}; invoke(t242566, NM(6), SITE(158932), t242567, uint32_t(3)); }); });
if (truthy(get(c2_93644, NM(898), SITE(158933)))) {
(void)({ const Value t242568 = get(c2_93644, NM(898), SITE(158934)); set(self, NM(898), t242568, SITE(158935)); t242568; });
}
double n3_93651 = 6.0; double W6_93652 = (std::ceil((num(get(V3_93636, NM(32), SITE(158936))) / n3_93651)) + 3.0); double H5_93653 = (std::ceil((num(get(V3_93636, NM(155), SITE(158937))) / n3_93651)) + 3.0); Value m3_93654 = ({ const Value t242570 = self; Value t242569 = get(t242570, NM(179), SITE(158938)); if (!truthy(t242569)) { t242569 = ({ const Value t242571 = self; ({ const Value t242572[] = {Value(8.0), Value(8.0)}; invoke(t242571, NM(1461), SITE(158940), t242572, uint32_t(2)); }); }); set(t242570, NM(179), t242569, SITE(158939)); } t242569; });
if ((less(get(m3_93654, NM(51), SITE(158941)), Value(W6_93652), 0) || less(get(m3_93654, NM(338), SITE(158942)), Value(H5_93653), 0))) {
{
(void)({ const double t242573 = (W6_93652 + 8.0); set(m3_93654, NM(51), Value(t242573), SITE(158943)); t242573; });
(void)({ const double t242574 = (H5_93653 + 8.0); set(m3_93654, NM(338), Value(t242574), SITE(158944)); t242574; });
}
}
Value y_93655 = ({ const Value t242575 = m3_93654; ({ const Value t242576[] = {TX(304)}; invoke(t242575, NM(592), SITE(158945), t242576, uint32_t(1)); }); });
(void)({ const Value t242577 = TX(98); set(y_93655, NM(273), t242577, SITE(158946)); t242577; });
(void)({ const double t242578 = 1.0; set(y_93655, NM(151), Value(t242578), SITE(158947)); t242578; });
(void)({ const Value t242579 = glue({TX(2251), G.NIGHT2_4764, TX(74)}); set(y_93655, NM(49), t242579, SITE(158948)); t242579; });
(void)({ const Value t242580 = y_93655; ({ const Value t242581[] = {Value(0.0), Value(0.0), Value(W6_93652), Value(H5_93653)}; invoke(t242580, NM(235), SITE(158949), t242581, uint32_t(4)); }); });
(void)({ const Value t242582 = TX(283); set(y_93655, NM(273), t242582, SITE(158950)); t242582; });
for (Walk t242583(({ const Value t242585 = q2_93641; ({ const Value t242586[] = {c2_93644}; invoke(t242585, NM(218), SITE(158951), t242586, uint32_t(1)); }); })); t242583.next();) { const Value t242584 = listOf(t242583.now()); Value a2_93659 = element(t242584, 0.0); Value e_93660 = element(t242584, 1.0); Value rx_93661 = element(t242584, 2.0); Value ry_93662 = element(t242584, 3.0); Value col_93663 = element(t242584, 4.0); Value al_93664 = element(t242584, 5.0);
{ Value i_93665 = al_93664;
for (; less(i_93665, Value(0.005), 1); (void)(i_93665 = Value((num(i_93665) - 1.0)))) {
(void)({ double t242590 = ((({ double t242588 = (X02_93647 + (num(a2_93659) * k_93646)); (t242588 - num(get(V3_93636, NM(0), SITE(158952)))); }) / n3_93651) + 1.0); double t242591 = ((({ double t242589 = (Y02_93648 - (num(e_93660) * k_93646)); (t242589 - num(get(V3_93636, NM(33), SITE(158953)))); }) / n3_93651) + 1.0); double t242592 = ((num(rx_93661) * k_93646) / n3_93651); double t242593 = ((num(ry_93662) * k_93646) / n3_93651); f1825(y_93655, Value(t242590), Value(t242591), Value(t242592), Value(t242593), col_93663, Value(Jmin(1.0, num(i_93665)))); });
} }
}
(void)({ const Value t242594 = TX(1722); set(x_93638, NM(273), t242594, SITE(158954)); t242594; });
(void)({ const Value t242595 = x_93638; ({ const Value t242596[] = {m3_93654, Value(0.0), Value(0.0), Value(W6_93652), Value(H5_93653), Value((num(get(V3_93636, NM(0), SITE(158955))) - n3_93651)), Value((num(get(V3_93636, NM(33), SITE(158956))) - n3_93651)), Value((W6_93652 * n3_93651)), Value((H5_93653 * n3_93651))}; invoke(t242595, NM(152), SITE(158957), t242596, uint32_t(9)); }); });
(void)({ const Value t242597 = TX(98); set(x_93638, NM(273), t242597, SITE(158958)); t242597; });
(void)({ const Value t242598 = p_93650; ({ const Value t242599[] = {Value(X02_93647), Value(Y02_93648), Value(function(w17724, "", 1, {q2_93641, c2_93644}, 2))}; invoke(t242598, NM(6), SITE(158959), t242599, uint32_t(3)); }); });
Value T4_93656 = get(self, NM(798), SITE(158960)); double many4_93657 = Jmin(150.0, (({ Value t242600 = get(V3_93636, NM(32), SITE(158961)); (num(t242600) * num(get(V3_93636, NM(155), SITE(158962)))); }) / 1500.0));
(void)({ const Value t242601 = TX(647); set(x_93638, NM(130), t242601, SITE(158963)); t242601; });
for (Walk t242602(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t242602.next();) { const Value t242603 = listOf(t242602.now()); Value near11_93667 = element(t242603, 0.0); Value a2_93668 = element(t242603, 1.0);
{
(void)({ const Value t242604 = glue({TX(15429), a2_93668, TX(74)}); set(x_93638, NM(131), t242604, SITE(158964)); t242604; });
(void)({ const double t242605 = (truthy(near11_93667) ? 1.1 : 0.8); set(x_93638, NM(135), Value(t242605), SITE(158965)); t242605; });
(void)({ const Value t242606 = x_93638; invoke(t242606, NM(132), SITE(158966), nullptr, uint32_t(0)); });
{ double j_93669 = 0.0;
for (; (j_93669 < (many4_93657 / 2.0)); (j_93669 = (j_93669 + 1.0))) {
{
const Value t242610 = listOf(({ double t242608 = (truthy(near11_93667) ? 1.15 : 0.8); double t242609 = j_93669; f46(T4_93656, Value(t242608), Value(t242609), add(Value(21.0), near11_93667)); })); Value u_93670 = element(t242610, 0.0); Value r_93671 = element(t242610, 1.0); double g_93672 = ({ double t242612 = (truthy(near11_93667) ? 26.0 : 15.0); (t242612 * (0.7 + (0.6 * num(({ const Value t242611[] = {Value(2.0)}; call(r_93671, undefined, t242611, uint32_t(1)); }))))); }); double X_93673 = ({ Value t242616 = ({ Value t242615 = get(V3_93636, NM(0), SITE(158967)); add(t242615, Value(({ double t242614 = ((num(({ const Value t242613[] = {Value(1.0)}; call(r_93671, undefined, t242613, uint32_t(1)); })) * 1.1) - 0.02); (t242614 * num(get(V3_93636, NM(32), SITE(158968)))); }))); }); (num(t242616) - (num(u_93670) * 9.0)); }); double Y_93674 = (num(({ Value t242617 = get(V3_93636, NM(33), SITE(158969)); add(t242617, Value((num(u_93670) * num(add(get(V3_93636, NM(155), SITE(158970)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t242618 = x_93638; ({ const Value t242619[] = {Value(X_93673), Value(Y_93674)}; invoke(t242618, NM(139), SITE(158971), t242619, uint32_t(2)); }); });
(void)({ const Value t242620 = x_93638; ({ const Value t242621[] = {Value((X_93673 + (g_93672 * 0.09))), Value((Y_93674 - g_93672))}; invoke(t242620, NM(138), SITE(158972), t242621, uint32_t(2)); }); });
}
} }
(void)({ const Value t242622 = x_93638; invoke(t242622, NM(136), SITE(158973), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t242623 = TX(15430); set(x_93638, NM(131), t242623, SITE(158974)); t242623; });
(void)({ const double t242624 = 0.8; set(x_93638, NM(135), Value(t242624), SITE(158975)); t242624; });
{ double j_93675 = 0.0;
for (; ({ double t242626 = j_93675; (t242626 < (truthy(get(self, NM(423), SITE(158976))) ? 26.0 : 16.0)); }); (j_93675 = (j_93675 + 1.0))) {
{
const Value t242627 = listOf(f46(T4_93656, Value(1.5), Value(j_93675), Value(60.0))); Value u_93676 = element(t242627, 0.0); Value r_93677 = element(t242627, 1.0);
(void)({ const double t242628 = (0.8 * (1.0 - num(u_93676))); set(x_93638, NM(151), Value(t242628), SITE(158977)); t242628; });
(void)({ const Value t242629 = x_93638; invoke(t242629, NM(132), SITE(158978), nullptr, uint32_t(0)); });
double Y_93678 = (Y02_93648 + ({ double t242632 = (0.25 + ({ Value t242631 = ({ const Value t242630[] = {Value(2.0)}; call(r_93677, undefined, t242630, uint32_t(1)); }); (num(t242631) * (num(get(L2_93639, NM(3077), SITE(158979))) - 0.3)); })); (t242632 * num(get(L2_93639, NM(3748), SITE(158980)))); })); double z_93679 = (0.5 + (((Y_93678 - Y02_93648) / num(get(L2_93639, NM(3748), SITE(158981)))) * 0.5));
(void)({ const Value t242633 = x_93638; ({ const Value t242634[] = {({ Value t242637 = get(V3_93636, NM(0), SITE(158982)); add(t242637, Value(({ Value t242636 = ({ const Value t242635[] = {Value(1.0)}; call(r_93677, undefined, t242635, uint32_t(1)); }); (num(t242636) * num(get(V3_93636, NM(32), SITE(158983)))); }))); }), Value(Y_93678), Value(((1.0 + (7.0 * num(u_93676))) * z_93679)), Value(((0.4 + (2.0 * num(u_93676))) * z_93679)), Value(0.0), Value(0.0), G.TAU79_4813}; invoke(t242633, NM(133), SITE(158984), t242634, uint32_t(7)); }); });
(void)({ const Value t242638 = x_93638; invoke(t242638, NM(136), SITE(158985), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t242639 = 1.0; set(x_93638, NM(151), Value(t242639), SITE(158986)); t242639; });
return undefined;
}
// function 153143
Value w17793(const Call& c) { (void)c;     Value q2_93979 = c[0]; 
return Value(!equal(element(q2_93979, 0.0), TX(2595)));
}
// trailer 154170
Value w17927(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94558 = c[0]; 
bool big3_94559 = less(({ const Value t244648[] = {get(q2_94558, NM(3004), SITE(160275))}; call(G.long2_4898, undefined, t244648, uint32_t(1)); }), Value(7.0), 1); double T4_94560 = (big3_94559 ? 1.1 : 3.3); double V3_94561 = (big3_94559 ? 3.5 : 6.95); double C3_94562 = (big3_94559 ? 0.0 : 1.0);
return made(SHAPE(2483), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_94559 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(6438), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(6266), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1616), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(6266), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w17928, "back", 3, {}, 2)), Value(function(w17929, "live", 2, {Value(T4_94560), Value(C3_94562), q2_94558, Value(big3_94559), Value(V3_94561)}, 2)), Value(function(w17932, "over", 2, {Value(V3_94561)}, 2))});
}
// function 154299
Value w17941(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_94602 = truthy(c.fn->held_()[0]); const Value on13_94603 = c.fn->held_()[1];  Value p4_94608 = c[0]; 
(void)({ const Value t244830 = p4_94608; ({ const Value t244831[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t244832 = p4_94608; ({ const Value t244833[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(15704)}), listed({Value(1.0), TX(15705)})}; invoke(t244832, NM(192), SITE(160341), t244833, uint32_t(6)); }); }), G.INK21_4886, Value(0.03)}; invoke(t244830, NM(97), SITE(160342), t244831, uint32_t(7)); }); });
(void)({ const Value t244834 = p4_94608; ({ const Value t244835[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_94602 ? TX(15706) : TX(15707)), G.INK21_4886, Value(0.03)}; invoke(t244834, NM(97), SITE(160343), t244835, uint32_t(7)); }); });
if (!dead2_94602) {
{
(void)({ const Value t244836 = p4_94608; ({ const Value t244837[] = {TX(15708), Value(0.28), Value(0.3), Value(0.11), TX(15709), TX(34), Value(600.0)}; invoke(t244836, NM(93), SITE(160344), t244837, uint32_t(7)); }); });
(void)({ const Value t244838 = p4_94608; ({ const Value t244839[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(15710), Value(0.0)}; invoke(t244838, NM(97), SITE(160345), t244839, uint32_t(6)); }); });
}
} else {
if (less(on13_94603, Value(0.0), 1)) {
(void)({ const Value t244840 = p4_94608; ({ const Value t244841[] = {Value((0.28 - (0.18 * num(on13_94603)))), Value(0.33), Value((0.36 * num(on13_94603))), Value(0.008), TX(15711), Value(0.0)}; invoke(t244840, NM(97), SITE(160346), t244841, uint32_t(6)); }); });
}
}
(void)({ const Value t244842 = p4_94608; ({ const Value t244843[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5024), Value(0.02)}; invoke(t244842, NM(156), SITE(160347), t244843, uint32_t(3)); }); });
return undefined;
}
// live 154427
Value w17963(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94642 = c.fn->held_()[0];  Value p_94650 = c[0]; Value t_94651 = c[1]; 
(void)({ const Value t244948 = p_94650; ({ const Value t244949[] = {Value(0.5), Value(0.02), Value(function(w17964, "", 1, {q2_94642}, 2))}; invoke(t244948, NM(404), SITE(160393), t244949, uint32_t(3)); }); });
(void)({ const Value t244950[] = {p_94650, Value(2.55), TX(2707), made(SHAPE(2501), {t_94651, (less(t_94651, Value(3.4), 0) ? TX(608) : TX(45)), Value((less(t_94651, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_4896, undefined, t244950, uint32_t(4)); });
(void)({ const Value t244951[] = {p_94650, Value(3.75), TX(2701), made(SHAPE(2502), {add(t_94651, Value(1.0)), Value((-1.0)), TX(47)})}; call(G.man2_4896, undefined, t244951, uint32_t(4)); });
return undefined;
}
// function 155134
Value w18084(const Call& c) { (void)c;   const Value bw_94947 = c.fn->held_()[0]; const Value bh_94948 = c.fn->held_()[1]; const Value u_94964 = c.fn->held_()[2]; const Value big3_94946 = c.fn->held_()[3]; const Value t_94960 = c.fn->held_()[4];  Value p3_94966 = c[0]; 
return ({ double t245858 = (1.05 / num(big3_94946)); f4939(p3_94966, bw_94947, bh_94948, u_94964, t245858, (0.97 / num(big3_94946)), t_94960); });
}
// doomtruth 155151
Value w18087(const Call& c) { (void)c;     Value q2_94969 = c[0]; 
return made(SHAPE(2493), {Value(8.4), Value(8.0), listed({TX(3796), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(13560), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4128), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4120), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4120), Value((-4.0)), Value(0.4)})}), Value(function(w18088, "live", 2, {}, 2))});
}
// function 155194
Value w18096(const Call& c) { Globals& G = *now_; (void)c;   const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]);  Value p3_94993 = c[0]; 
(void)({ const Value t245924 = p3_94993; ({ const Value t245925[] = {TX(15846), Value((W6_94983 / 2.0)), Value((H5_94984 - 0.052)), Value(0.026), TX(15847)}; invoke(t245924, NM(93), SITE(160754), t245925, uint32_t(5)); }); });
for (Walk t245926(listed({Value(0.02), Value(0.19), Value(0.36)})); t245926.next();) { Value a2_94994 = t245926.now();
(void)({ const Value t245927[] = {p3_94993, a2_94994, Value((H5_94984 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines_4918, undefined, t245927, uint32_t(5)); });
}
return undefined;
}
// function 155856
Value w18242(const Call& c) { (void)c;   const Value m3_95283 = c.fn->held_()[0];  Value c2_95286 = c[0]; 
return Value(!equal(c2_95286, m3_95283));
}
// tuneOf 156074
Value w18314(const Call& c) { Globals& G = *now_; (void)c;     Value i_95432 = c[0]; 
Value f3_95433 = ({ const Value t247516[] = {element(G.cars5_4944, i_95432)}; call(G.freshTune_4969, undefined, t247516, uint32_t(1)); });
if (truthy(get(G.S36_4966, NM(2158), SITE(162419)))) {
return (equal(i_95432, get(G.S36_4966, NM(78), SITE(162421))) ? ({ const Value t247517 = G.runs3_5135; ({ const Value t247518[] = {f3_95433}; invoke(t247517, NM(1983), SITE(162420), t247518, uint32_t(1)); }); }) : f3_95433);
}
Value t_95434 = ({ Obj* t247519 = object(2); copyInto(t247519, f3_95433); copyInto(t247519, (truthy(get(get(G.S36_4966, NM(2184), SITE(162426)), NM(1983), SITE(162427))) ? ({ const Value t247520 = G.store4_3934; ({ const Value t247521[] = {add(TX(13431), i_95432), Value(object())}; invoke(t247520, NM(147), SITE(162422), t247521, uint32_t(2)); }); }) : made(SHAPE(2199), {({ const Value t247527 = ({ Value t247523; t247523 = ({ const Value t247526 = ({ const Value t247524 = G.store4_3934; ({ const Value t247525[] = {add(TX(13431), i_95432), Value(object())}; invoke(t247524, NM(147), SITE(162423), t247525, uint32_t(2)); }); }); if (t247526.none()) goto L247522; get(t247526, NM(414), SITE(162424)); }); L247522: t247523; }); !t247527.none() ? t247527 : get(f3_95433, NM(414), SITE(162425)); })}))); Value{t247519}; });
if (!truthy(get(get(G.S36_4966, NM(2184), SITE(162428)), NM(414), SITE(162429)))) {
(void)({ const Value t247528 = get(f3_95433, NM(414), SITE(162430)); set(t_95434, NM(414), t247528, SITE(162431)); t247528; });
}
return t_95434;
}
// tiltNow 157206
static Sleeper g18447(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_95553 = get(G.tilt_5087, NM(494), SITE(163081)); Value now3_95554 = (co_await Wait{({ const Value t248227 = G.tilt_5087; ({ const Value t248228[] = {Value(!!truthy(get(get(G.S36_4966, NM(2222), SITE(163082)), NM(2798), SITE(163083))))}; invoke(t248227, NM(150), SITE(163084), t248228, uint32_t(1)); }); })});
if (truthy(({ const bool t248229 = !equal(now3_95554, was_95553); !t248229 ? Value(t248229) : element(G.TILTED_5086, now3_95554); }))) {
{
(void)({ const Value t248230 = G.shown2_5093; ({ const Value t248231[] = {TX(16229)}; invoke(t248230, NM(432), SITE(163085), t248231, uint32_t(1)); }); });
(void)({ const Value t248232[] = {(equal(now3_95554, TX(2603)) ? TX(16230) : TX(16231)), TX(4563), Value(4000.0)}; call(G.say3_6156, undefined, t248232, uint32_t(3)); });
}
}
if (equal(G.sheet8_5089, TX(4440))) {
(void)f5406(G.sheet8_5089, Value(true));
}
co_return undefined;
}
Value w18447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// voices 157801
Value w18597(const Call& c) { Globals& G = *now_; (void)c;     Value room7_95724 = c[0]; 
return ({ const Value t249017 = get(G.S36_4966, NM(2198), SITE(163824)); !truthy(t249017) ? t249017 : ({ const Value t249015 = G.voice2_4670; ({ const Value t249016[] = {get(G.host3_4947, NM(3375), SITE(163825)), room7_95724}; invoke(t249015, NM(539), SITE(163826), t249016, uint32_t(2)); }); }); });
}
// function 158455
Value w18674(const Call& c) { Globals& G = *now_; (void)c;   const Value k_95786 = c.fn->held_()[0];   
(void)({ const Value t249297 = k_95786; set(G.WARM_120, NM(107), t249297, SITE(164053)); t249297; });
return undefined;
}
// function 158638
Value w18685(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_4966, NM(2198), SITE(164139)))) {
return undefined;
}
Value h4_95801 = get(global(NM(30), SITE(164140)), NM(919), SITE(164141));
if (truthy(h4_95801)) {
{
(void)({ const Value t249355[] = {Value(0.0)}; call(G.setGas_5006, undefined, t249355, uint32_t(1)); });
(void)({ const Value t249356[] = {Value(0.0)}; call(G.setBrake_5007, undefined, t249356, uint32_t(1)); });
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5057, undefined, nullptr, uint32_t(0));
(void)({ const Value t249357[] = {G.keyT_5038}; call(global(NM(1219), SITE(164142)), undefined, t249357, uint32_t(1)); });
(void)(G.keyT_5038 = Value(0.0));
if (truthy(({ const Value t249358 = G.cranking_5050; !truthy(t249358) ? t249358 : Value(!truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t249359[] = {Value(false)}; call(G.crank6_5051, undefined, t249359, uint32_t(1)); });
}
(void)({ const Value t249360[] = {Value(false)}; call(G.horn2_5028, undefined, t249360, uint32_t(1)); });
(void)call(G.lampUp_5032, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_95801)) {
(void)({ const Value t249361 = G.rum_5151; invoke(t249361, NM(497), SITE(164143), nullptr, uint32_t(0)); });
}
(void)({ const Value t249362 = G.host3_4947; ({ const Value t249363[] = {h4_95801}; invoke(t249362, NM(1417), SITE(164144), t249363, uint32_t(1)); }); });
return undefined;
}
// function 158714
Value w18694(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95809 = c.fn->held_()[0];   
return ({ const Value t249392[] = {get(e_95809, NM(594), SITE(164168))}; call(G.take2_5189, undefined, t249392, uint32_t(1)); });
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f29, "townfolk.js:43 townPieces"},
{(const void*)f89, "germanykit.js:6 art"}, {(const void*)w89, "germanykit.js:6 art"},
{(const void*)f91, "germanykit.js:7 Y"}, {(const void*)w91, "germanykit.js:7 Y"},
{(const void*)w117, "germanykit.js:34 tree"},
{(const void*)w298, "road.js:151 function"},
{(const void*)w536, "figure.js:196 stick"},
{(const void*)w546, "figure.js:197 hammer"},
{(const void*)w560, "figure.js:198 accordion"},
{(const void*)f593, "fauna.js:154 neck"},
{(const void*)f596, "fauna.js:157 ear"},
{(const void*)f617, "fauna.js:196 limbs2"},
{(const void*)w620, "fauna.js:199 function"},
{(const void*)f670, "wildkin.js:132 ear"},
{(const void*)w775, "restplace.js:23 function"},
{(const void*)w988, "stationlocal.js:147 function"},
{(const void*)w1004, "stationlocal.js:159 function"},
{(const void*)w1023, "stationwild.js:12 function"},
{(const void*)w1096, "stationwild.js:43 function"},
{(const void*)g1132, "stationwild.js:57 function"}, {(const void*)w1132, "stationwild.js:57 function"},
{(const void*)g1162, "stationwild.js:65 function"}, {(const void*)w1162, "stationwild.js:65 function"},
{(const void*)g1319, "stationmoon.js:14 function"}, {(const void*)w1319, "stationmoon.js:14 function"},
{(const void*)w1328, "stationmoon.js:17 function"},
{(const void*)w1351, "stationmoon.js:25 function"},
{(const void*)w1375, "stationmoon.js:33 function"},
{(const void*)f1389, "stationway.js:19 put5"},
{(const void*)w1415, "stationlife.js:231 tone"},
{(const void*)w1483, "carpipes.js:24 function"},
{(const void*)w1546, "carart.js:1296 function"},
{(const void*)w1612, "carart.js:1453 function"},
{(const void*)w1636, "roadcut.js:30 function"},
{(const void*)f1862, "lightview.js:26 halo2"},
{(const void*)w1912, "roadview.js:335 function"},
{(const void*)f1996, "roadview.js:488 animal"}, {(const void*)w1996, "roadview.js:488 animal"},
{(const void*)w2130, "roadview.js:174 function"},
{(const void*)w2236, "alpsland.js:65 function"},
{(const void*)w2328, "nevadaland.js:62 function"},
{(const void*)w2372, "nevadaland.js:155 function"},
{(const void*)f2380, "nevadaland.js:165 tiles3"},
{(const void*)w2489, "africaview.js:97 function"},
{(const void*)w2497, "africaview.js:110 function"},
{(const void*)f2511, "stalls.js:26 stand2"},
{(const void*)f2574, "asiaview.js:117 put5"},
{(const void*)f2699, "africaplaces.js:52 barerows"},
{(const void*)f2736, "asiabazaar.js:44 r"},
{(const void*)f2754, "floridaview.js:100 r"},
{(const void*)f2757, "floridaview.js:109 grass"},
{(const void*)f2775, "floridaview.js:314 run9"},
{(const void*)w2795, "floridaview.js:343 function"},
{(const void*)f2804, "floridaplaces.js:63 done2"},
{(const void*)w2936, "mooncity.js:95 function"},
{(const void*)w2939, "mooncity.js:97 function"},
{(const void*)w2944, "mooncity.js:106 function"},
{(const void*)f3001, "mooncity.js:147 rockAt"},
{(const void*)f3030, "mooncity.js:186 y"},
{(const void*)f3048, "mooncity.js:211 shell"},
{(const void*)f3084, "moonsky.js:10 bent"},
{(const void*)f3178, "dreamview.js:30 hi"},
{(const void*)f3186, "dreamview.js:49 r"},
{(const void*)f3225, "japankit.js:123 fuji"},
{(const void*)w3245, "japankit.js:156 function"},
{(const void*)f3290, "japantokyo.js:91 shopfront2"},
{(const void*)w3356, "japantokyo.js:194 function"},
{(const void*)f3447, "japansights.js:89 ledwall"}, {(const void*)w3447, "japansights.js:89 ledwall"},
{(const void*)f3509, "stamps.js:55 bounds"},
{(const void*)f3603, "form3.js:123 bb"}, {(const void*)w3603, "form3.js:123 bb"},
{(const void*)w3611, "form3.js:130 hull32"},
{(const void*)f3782, "meet.js:16 dim6"},
{(const void*)w3819, "skin.js:13 front"},
{(const void*)w3855, "skin.js:37 function"},
{(const void*)f3942, "solid.js:65 X"},
{(const void*)w3961, "solid.js:72 function"},
{(const void*)w4197, "order.js:10 function"},
{(const void*)w4198, "order.js:11 function"},
{(const void*)f4270, "builder.js:101 door4"}, {(const void*)w4270, "builder.js:101 door4"},
{(const void*)w4356, "builder.js:98 function"},
{(const void*)w4421, "career.js:344 function"},
{(const void*)w4430, "career.js:373 function"},
{(const void*)f4479, "career.js:643 enter"},
{(const void*)f4543, "career.js:815 winter2"},
{(const void*)f4820, "shopdrive.js:33 at11"},
{(const void*)w4897, "shophome.js:64 function"},
{(const void*)w4912, "shophome.js:71 function"},
{(const void*)w4968, "shopshed.js:143 at"},
{(const void*)w5018, "shopshed.js:219 function"},
{(const void*)w5057, "shopshed.js:259 view"},
{(const void*)w5100, "shopshed.js:296 function"},
{(const void*)f5232, "shopacts.js:175 make5"},
{(const void*)f5371, "main.js:71 keepWear"}, {(const void*)w5371, "main.js:71 keepWear"},
{(const void*)w5396, "main.js:190 function"},
{(const void*)f5398, "main.js:195 spray"},
{(const void*)w5495, "beat.js:9 constructor"},
{(const void*)w5595, "draw.js:43 function"},
{(const void*)w5734, "dials2.js:98 back"},
{(const void*)w5756, "dials2.js:168 max"},
{(const void*)w5791, "dials2.js:255 function"},
{(const void*)f5803, "dials2.js:286 tape2"},
{(const void*)w5820, "dials2.js:330 live"},
{(const void*)w5821, "dials2.js:331 function"},
{(const void*)w5892, "dials.js:56 dots"},
{(const void*)w5936, "dials.js:132 live"},
{(const void*)w6002, "dials.js:297 pos"},
{(const void*)w6040, "dials.js:360 T"},
{(const void*)f6112, "dials.js:464 at11"},
{(const void*)w6187, "form.js:44 resetTransform"},
{(const void*)f6244, "germanyview.js:77 wAt"},
{(const void*)w6343, "germanydom.js:61 domview"},
{(const void*)w6428, "alpsview.js:123 cows"},
{(const void*)w6445, "alpsview.js:139 sleigh"},
{(const void*)w6519, "germanysights.js:99 function"},
{(const void*)w6809, "roadhorn.js:13 pickWay"},
{(const void*)w6937, "roadroom.js:20 others"},
{(const void*)w6947, "roadroom.js:50 lean"},
{(const void*)w6954, "roadroom.js:56 m3"},
{(const void*)w7040, "massif.js:11 at"},
{(const void*)w7051, "figure.js:14 phone"},
{(const void*)w7078, "figure.js:42 sitsip"},
{(const void*)w7194, "fauna.js:118 function"},
{(const void*)w7205, "wildkin.js:25 function"},
{(const void*)w7246, "roadside.js:48 function"},
{(const void*)w7322, "stationroom.js:26 function"},
{(const void*)w7369, "roadstop.js:121 come"},
{(const void*)w7384, "roadstop.js:133 bring"},
{(const void*)w7426, "stationlocal.js:15 roofBird"},
{(const void*)w7515, "stationplays.js:92 function"},
{(const void*)w7522, "stationplays.js:98 stop"},
{(const void*)g7534, "stationplays.js:104 function"}, {(const void*)w7534, "stationplays.js:104 function"},
{(const void*)w7594, "stationlife.js:50 look"},
{(const void*)w7697, "stationlife.js:175 function"},
{(const void*)w7831, "roadsky.js:73 propeller"},
{(const void*)w7970, "carart.js:1321 function"},
{(const void*)w7998, "roaddust.js:42 function"},
{(const void*)w8009, "roadage.js:50 keep"},
{(const void*)w8095, "roadage.js:156 function"},
{(const void*)w8174, "skylight.js:6 openOf"},
{(const void*)f8348, "weatherview.js:77 track3"},
{(const void*)w8359, "weatherview.js:83 function"},
{(const void*)f8385, "weatherview.js:153 pale2"},
{(const void*)w8438, "stills.js:23 old"},
{(const void*)w8644, "alpsland.js:20 function"},
{(const void*)w8652, "alpsland.js:27 function"},
{(const void*)w8773, "alps.js:65 dwarf"},
{(const void*)w8823, "nevadaview.js:39 yucca"},
{(const void*)w8866, "nevadaview.js:225 function"},
{(const void*)w9026, "nevadaregions.js:6 fall"},
{(const void*)w9047, "nevadacanyon.js:9 strat"},
{(const void*)w9086, "nevadasights.js:21 liner"},
{(const void*)w9095, "nevadasights.js:29 speedrun"},
{(const void*)w9135, "nevadasights.js:79 localcasino"},
{(const void*)w9151, "nevadasights.js:96 logcabins"},
{(const void*)w9219, "nevadalittles.js:10 byWater"},
{(const void*)w9254, "nevadalittles.js:51 campfire"},
{(const void*)w9312, "nevadalittles.js:125 beachchairs"},
{(const void*)w9343, "nevadalittles.js:159 bison"},
{(const void*)f9392, "nevadacity.js:51 leg3"},
{(const void*)f9482, "africaplants.js:28 h4"},
{(const void*)w9517, "africahouses.js:10 floor5"},
{(const void*)w9522, "africahouses.js:39 add2"},
{(const void*)f9558, "africalittles.js:39 r"},
{(const void*)w9575, "africalittles.js:48 function"},
{(const void*)w9580, "africalittles.js:54 crocs"},
{(const void*)w9893, "asiaview.js:196 boat"},
{(const void*)w9968, "asiaview.js:340 elephant"},
{(const void*)w10022, "asiaplaces.js:85 louvre"},
{(const void*)w10028, "asiaplaces.js:157 caverock"},
{(const void*)w10077, "asiaplaces.js:208 kampung"},
{(const void*)w10178, "africaplaces.js:158 function"},
{(const void*)w10211, "africaplaces.js:201 grapepickers"},
{(const void*)w10226, "africaplaces.js:219 longhorns"},
{(const void*)w10229, "africaplaces.js:223 clovemats"},
{(const void*)w10244, "africa.js:9 dryDay2"},
{(const void*)w10273, "africa.js:70 species"},
{(const void*)w10316, "asiabazaar.js:15 fruit"},
{(const void*)w10396, "asia.js:25 function"},
{(const void*)w10437, "floridaview.js:20 royal"},
{(const void*)w10555, "floridaview.js:239 shower"},
{(const void*)w10582, "floridaview.js:265 function"},
{(const void*)w10587, "floridaview.js:271 deerherd"},
{(const void*)w10600, "floridaview.js:289 fireflies"},
{(const void*)f10690, "floridaplaces.js:181 f3"},
{(const void*)w10777, "floridaplaces.js:270 shellpickers"},
{(const void*)w10832, "floridacity.js:57 day14"},
{(const void*)w10838, "florida.js:5 fair3"},
{(const void*)w10840, "florida.js:7 N32"},
{(const void*)w10897, "florida.js:154 function"},
{(const void*)w11092, "mooncity.js:5 hx5"},
{(const void*)w11221, "moonlockview.js:125 bystander"},
{(const void*)w11229, "moonsights.js:11 function"},
{(const void*)f11269, "moonstation.js:66 H5"}, {(const void*)w11269, "moonstation.js:66 H5"},
{(const void*)w11281, "moonrest.js:9 function"},
{(const void*)w11283, "moonrest.js:11 function"},
{(const void*)w11358, "dreamview.js:190 function"},
{(const void*)w11673, "japanlittles.js:65 function"},
{(const void*)w11675, "japanlittles.js:68 egrets"},
{(const void*)w11684, "japanlittles.js:79 monkwalk"},
{(const void*)w11695, "japanlittles.js:88 kiosk"},
{(const void*)w11715, "japanlittles.js:107 jogger"},
{(const void*)w11735, "japanlittles.js:127 deckbox"},
{(const void*)w11835, "track.js:7 reset"},
{(const void*)w11922, "rails.js:55 constructor"},
{(const void*)f12027, "moon.js:46 g"},
{(const void*)w12072, "moon.js:77 function"},
{(const void*)w12098, "moon.js:101 function"},
{(const void*)w12212, "moon.js:155 function"},
{(const void*)w12281, "form3.js:12 cross2"},
{(const void*)f12479, "scene.js:125 pts3"},
{(const void*)f12489, "scene.js:142 X_"},
{(const void*)w12543, "scene.js:205 W6"},
{(const void*)w12861, "traffic.js:410 back"},
{(const void*)w12916, "traffic.js:497 nose"},
{(const void*)w12975, "traffic.js:609 face"},
{(const void*)w13036, "traffic.js:675 first"},
{(const void*)w13063, "eight.js:142 bonnet"},
{(const void*)f13085, "eight.js:378 q2"},
{(const void*)w13166, "young.js:118 dash"},
{(const void*)w13183, "young.js:336 rear"},
{(const void*)w13195, "young.js:461 front"},
{(const void*)w13226, "young.js:718 bonnet"},
{(const void*)w13431, "cars3.js:381 function"},
{(const void*)w13459, "cars2.js:183 function"},
{(const void*)w13519, "hoods.js:21 two5"},
{(const void*)w13643, "rules.js:40 function"},
{(const void*)w13680, "moonview.js:44 constructor"},
{(const void*)w13786, "view.js:6 constructor"},
{(const void*)w13875, "clocks.js:26 S14"},
{(const void*)w13959, "clocks.js:292 step"},
{(const void*)w13966, "clocks.js:324 lit5"},
{(const void*)w14021, "young.js:3 crank"},
{(const void*)w14041, "street.js:30 door"},
{(const void*)w14066, "eight.js:85 function"},
{(const void*)w14192, "shopthings.js:1 brick"},
{(const void*)w14252, "shopthings.js:27 tube"},
{(const void*)w14513, "scene.js:399 kicked"},
{(const void*)w14792, "crowd.js:24 db"},
{(const void*)w14795, "crowd.js:28 roar"},
{(const void*)w15091, "surroundlife.js:202 function"},
{(const void*)w15138, "surround.js:46 function"},
{(const void*)w15188, "surround.js:98 function"},
{(const void*)w15270, "surround.js:166 function"},
{(const void*)w15285, "surround.js:190 home"},
{(const void*)w15302, "surround.js:222 function"},
{(const void*)w15333, "surround.js:263 one7"},
{(const void*)f15458, "station.js:226 gain2"},
{(const void*)w15472, "radio.js:31 turn"},
{(const void*)f15486, "radio.js:53 G14"},
{(const void*)w15537, "announcer.js:72 function"},
{(const void*)w15547, "announcer.js:87 way"},
{(const void*)w15632, "venue.js:32 function"},
{(const void*)w15669, "roadaid.js:11 clear"},
{(const void*)w15700, "tour.js:48 three"},
{(const void*)w15883, "career.js:211 bodyBill"},
{(const void*)f15892, "career.js:225 mid6"},
{(const void*)w16068, "career.js:522 finance"},
{(const void*)w16111, "career.js:571 function"},
{(const void*)w16178, "career.js:838 pays"},
{(const void*)w16217, "career.js:902 function"},
{(const void*)w16228, "career.js:910 function"},
{(const void*)w16525, "shopollie.js:1 covered"},
{(const void*)w16677, "shopollie.js:181 function"},
{(const void*)w16713, "shophome.js:1 DIM"},
{(const void*)w16787, "shopdrive.js:67 function"},
{(const void*)w16853, "shophome.js:93 function"},
{(const void*)w16941, "shopshed.js:34 cheese"},
{(const void*)w16980, "shopshed.js:75 tyres"},
{(const void*)w17000, "shopshed.js:101 function"},
{(const void*)w17075, "shopacts.js:60 arch2"},
{(const void*)w17112, "shoplife.js:21 function"},
{(const void*)w17220, "shoplife.js:57 function"},
{(const void*)w17277, "shopsound.js:30 function"},
{(const void*)w17287, "shopsound.js:37 about"},
{(const void*)w17300, "shopsound.js:66 hold"},
{(const void*)w17342, "shop.js:56 h"},
{(const void*)w17355, "shop.js:63 answer"},
{(const void*)w17424, "shopview.js:18 function"},
{(const void*)w17438, "shopview.js:34 function"},
{(const void*)w17460, "shopdeal.js:16 function"},
{(const void*)w17489, "shopdeal.js:55 function"},
{(const void*)w17649, "firstplaces.js:126 function"},
{(const void*)w17693, "firstevening.js:52 sleep"},
{(const void*)w17722, "firstevening.js:124 outside"},
{(const void*)w17793, "tin.js:16 function"},
{(const void*)w17927, "weekcard.js:60 trailer"},
{(const void*)w17941, "weekcard.js:81 function"},
{(const void*)w17963, "weekcard.js:99 live"},
{(const void*)w18084, "weekcard.js:175 function"},
{(const void*)w18087, "weekcard.js:178 doomtruth"},
{(const void*)w18096, "weekcard.js:184 function"},
{(const void*)w18242, "careerview.js:188 function"},
{(const void*)w18314, "main.js:38 tuneOf"},
{(const void*)g18447, "main.js:280 tiltNow"}, {(const void*)w18447, "main.js:280 tiltNow"},
{(const void*)w18597, "main.js:407 voices"},
{(const void*)w18674, "main.js:540 function"},
{(const void*)w18685, "main.js:570 function"},
{(const void*)w18694, "makerwork.js:5 function"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
