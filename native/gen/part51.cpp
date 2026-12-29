#include "game.hpp"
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
// crest2 11735
double f207(double u_7904, double H5_7892, Value i_7879) { Globals& G = *now_; 
return ((u_7904 < 1.0) ? (((H5_7892 * Jpow(Jmax(0.0, u_7904), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3069[] = {get(i_7879, NM(72), SITE(1967)), Value(21.0), Value((u_7904 * 5.0))}; call(G.noise_30, undefined, t3069, uint32_t(3)); }))) * Jmin(1.0, (u_7904 * 4.0)))) : (((H5_7892 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_7904 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3070[] = {get(i_7879, NM(72), SITE(1968)), Value(21.0), Value((u_7904 * 5.0))}; call(G.noise_30, undefined, t3070, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_7904 - 1.0) / 1.5))))));
}
// foot7 11814
double f211(double q2_7939, Value a2_7933, Value y_7887, double W6_7891, Value m3_7885, double H5_7892, Value i_7879) { 
return ((({ Value t3078 = element(a2_7933, 1.0); (num(t3078) - (num(y_7887) - (f207((1.0 + (q2_7939 / W6_7891)), H5_7892, i_7879) * num(m3_7885)))); }) / num(m3_7885)) - 2.0);
}
// function 17195
Value w393(const Call& c) { (void)c;   const double x_8870 = num(c.fn->held_()[0]);  Value w_8871 = c[0]; 
return Value((less(Value(x_8870), get(w_8871, NM(0), SITE(3143)), 3) && less(Value(x_8870), get(w_8871, NM(82), SITE(3144)), 0)));
}
// mirror3 17434
Value f407(Value c2_9011, Value k_9012, Value T4_9013, Value body3_9014, double w_9015, bool cab3_9016) { Globals& G = *now_; 
Value q2_9017 = (cab3_9016 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_553, k_9012));
if (!truthy(q2_9017)) {
return undefined;
}
const Value t5010 = listOf(q2_9017); Value x_9018 = element(t5010, 0.0); Value y_9019 = element(t5010, 1.0); Value t5011 = element(t5010, 2.0); if (t5011.undef()) t5011 = Value(0.0); Value big3_9020 = t5011;
(void)({ const Value t5013 = (truthy(big3_9020) ? ({ const Value t5012[] = {TX(219)}; call(T4_9013, undefined, t5012, uint32_t(1)); }) : body3_9014); set(c2_9011, NM(49), t5013, SITE(3282)); t5013; });
(void)({ const Value t5015 = ({ const Value t5014[] = {TX(220)}; call(T4_9013, undefined, t5014, uint32_t(1)); }); set(c2_9011, NM(131), t5015, SITE(3283)); t5015; });
(void)({ const double t5016 = (w_9015 * 0.8); set(c2_9011, NM(135), Value(t5016), SITE(3284)); t5016; });
(void)({ const Value t5017 = c2_9011; invoke(t5017, NM(132), SITE(3285), nullptr, uint32_t(0)); });
if (less(big3_9020, Value(1.0), 1)) {
{
(void)({ const Value t5018 = c2_9011; ({ const Value t5019[] = {Value((num(x_9018) - 0.04)), y_9019, Value(0.16), Value(0.5)}; invoke(t5018, NM(227), SITE(3286), t5019, uint32_t(4)); }); });
(void)({ const Value t5020 = c2_9011; ({ const Value t5021[] = {x_9018, add(y_9019, Value(0.56))}; invoke(t5020, NM(139), SITE(3287), t5021, uint32_t(2)); }); });
(void)({ const Value t5022 = c2_9011; ({ const Value t5023[] = {Value((num(x_9018) - 0.22)), add(y_9019, Value(0.6))}; invoke(t5022, NM(138), SITE(3288), t5023, uint32_t(2)); }); });
}
} else {
if (truthy(big3_9020)) {
(void)({ const Value t5024 = c2_9011; ({ const Value t5025[] = {Value((num(x_9018) - 0.1)), y_9019, Value(0.17), Value(0.3)}; invoke(t5024, NM(227), SITE(3289), t5025, uint32_t(4)); }); });
} else {
(void)({ const Value t5026 = c2_9011; ({ const Value t5027[] = {Value((num(x_9018) - 0.02)), add(y_9019, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU11_534)}; invoke(t5026, NM(133), SITE(3290), t5027, uint32_t(7)); }); });
}
}
(void)({ const Value t5028 = c2_9011; invoke(t5028, NM(134), SITE(3291), nullptr, uint32_t(0)); });
(void)({ const Value t5029 = c2_9011; invoke(t5029, NM(136), SITE(3292), nullptr, uint32_t(0)); });
return undefined;
}
// function 17865
Value w429(const Call& c) { (void)c;     Value x_9176 = c[0]; 
return x_9176;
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
// function 26442
Value w699(const Call& c) { (void)c;   const Value o2_10900 = c.fn->held_()[0]; const double k_10901 = num(c.fn->held_()[1]); const Value v_10899 = c.fn->held_()[2]; const Value n3_10883 = c.fn->held_()[3];  Value e_10902 = c[0]; 
return Value(({ double t11697 = ((num(element(o2_10900, e_10902)) * 0.62) * (1.0 - k_10901)); (t11697 + ({ double t11696 = (({ Value t11695 = element(v_10899, e_10902); (num(t11695) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_10902))); }) * k_10901); (t11696 * (0.86 + (0.1 * num(n3_10883)))); })); }));
}
// function 26553
Value w714(const Call& c) { (void)c;     Value v_10990 = c[0]; 
return Value((num(v_10990) * 0.8));
}
// far6 26711
Value f726(Value X_11073, Value i_11049) { Globals& G = *now_; 
double d_11074 = std::fabs((num(X_11073) - num(get(i_11049, NM(81), SITE(7602)))));
return ({ const Value t11838[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t11841 = ({ const Value t11839[] = {Value(d_11074), get(G.STOP_527, NM(820), SITE(7603))}; call(G.laneZ_871, undefined, t11839, uint32_t(2)); }); add(t11841, ({ const Value t11840[] = {Value(d_11074)}; call(G.inner_820, undefined, t11840, uint32_t(1)); })); })))), ({ const Value t11842[] = {Value(d_11074), Value(54.0), Value(74.0)}; call(G.ease_28, undefined, t11842, uint32_t(3)); })}; call(G.mix_26, undefined, t11838, uint32_t(3)); });
}
Value w726(const Call& c) { (void)c; const Value i_11049 = c.fn->held_()[0]; return Value(f726(c[0], i_11049)); }
// function 27594
Value w802(const Call& c) { (void)c;   const Value name_11406 = c.fn->held_()[0]; const Value X_11410 = c.fn->held_()[1]; const Value h4_11409 = c.fn->held_()[2]; const Value q2_11405 = c.fn->held_()[3]; const Value i_11333 = c.fn->held_()[4];  Value K2_11412 = c[0]; Value B8_11413 = c[1]; 
return f803(K2_11412, B8_11413, name_11406, X_11410, h4_11409, add(q2_11405, ({ const Value t12537 = get(i_11333, NM(72), SITE(8060)); truthy(t12537) ? t12537 : Value(0.0); })));
}
// function 28314
static Sleeper g882(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11675 = c[0]; 
Value o_11676 = ({ const Value t13724 = S37_11675; ({ const Value t13725[] = {TX(740), TX(35)}; invoke(t13724, NM(888), SITE(8728), t13725, uint32_t(2)); }); }); Value h4_11677 = ({ const Value t13726 = S37_11675; ({ const Value t13727[] = {TX(958), o_11676, made(SHAPE(183), {({ const Value t13728 = S37_11675; ({ const Value t13729[] = {TX(959), TX(960), TX(961)}; invoke(t13728, NM(887), SITE(8729), t13729, uint32_t(3)); }); }), TX(962)})}; invoke(t13726, NM(889), SITE(8730), t13727, uint32_t(3)); }); });
(void)({ const double t13730 = (-1.6); set(h4_11677, NM(906), Value(t13730), SITE(8731)); t13730; });
(void)(co_await Each{({ const Value t13731 = o_11676; ({ const Value t13732[] = {add(get(S37_11675, NM(0), SITE(8732)), Value(1.8)), get(S37_11675, NM(74), SITE(8733)), made(SHAPE(169), {Value(1.0)})}; invoke(t13731, NM(886), SITE(8734), t13732, uint32_t(3)); }); })});
(void)({ const double t13733 = (-1.0); set(o_11676, NM(85), Value(t13733), SITE(8735)); t13733; });
Value b_11678 = ({ const Value t13734 = S37_11675; ({ const Value t13735[] = {TX(963), add(get(S37_11675, NM(0), SITE(8736)), Value(0.9)), Value((num(get(S37_11675, NM(74), SITE(8737))) - 0.05))}; invoke(t13734, NM(895), SITE(8738), t13735, uint32_t(3)); }); });
(void)({ const Value t13736 = S37_11675; ({ const Value t13737[] = {TX(964), Value((-22.0)), b_11678}; invoke(t13736, NM(870), SITE(8739), t13737, uint32_t(3)); }); });
(void)({ const bool t13738 = true; set(h4_11677, NM(891), Value(t13738), SITE(8740)); t13738; });
(void)(co_await Each{({ const Value t13739 = h4_11677; ({ const Value t13740[] = {Value((num(get(S37_11675, NM(0), SITE(8741))) - 0.35)), Value((num(get(S37_11675, NM(74), SITE(8742))) - 0.08)), made(SHAPE(169), {Value(0.7)})}; invoke(t13739, NM(886), SITE(8743), t13740, uint32_t(3)); }); })});
(void)({ const double t13741 = 1.0; set(h4_11677, NM(85), Value(t13741), SITE(8744)); t13741; });
(void)({ const double t13742 = 1.0; set(h4_11677, NM(727), Value(t13742), SITE(8745)); t13742; });
(void)(co_await Each{({ const Value t13743 = o_11676; ({ const Value t13744[] = {TX(743), ({ const Value t13745 = S37_11675; ({ const Value t13746[] = {Value(8.0), Value(14.0)}; invoke(t13745, NM(86), SITE(8746), t13746, uint32_t(2)); }); })}; invoke(t13743, NM(890), SITE(8747), t13744, uint32_t(2)); }); })});
if (truthy(({ const Value t13747 = S37_11675; ({ const Value t13748[] = {Value(0.6)}; invoke(t13747, NM(571), SITE(8748), t13748, uint32_t(1)); }); }))) {
(void)({ const Value t13749 = S37_11675; ({ const Value t13750[] = {TX(958), Value((-14.0)), h4_11677}; invoke(t13749, NM(870), SITE(8749), t13750, uint32_t(3)); }); });
}
(void)({ const double t13751 = 0.0; set(h4_11677, NM(727), Value(t13751), SITE(8750)); t13751; });
if (truthy(({ const Value t13752 = S37_11675; ({ const Value t13753[] = {Value(0.5)}; invoke(t13752, NM(571), SITE(8751), t13753, uint32_t(1)); }); }))) {
{
Value p_11679 = ({ const Value t13754 = S37_11675; ({ const Value t13755[] = {TX(5), Value((num(get(h4_11677, NM(0), SITE(8752))) - 1.0)), get(S37_11675, NM(74), SITE(8753)), Value(160.0), made(SHAPE(184), {Value(2.2)})}; invoke(t13754, NM(901), SITE(8754), t13755, uint32_t(5)); }); });
(void)({ p_11679; undefined; });
(void)({ const Value t13756 = S37_11675; ({ const Value t13757[] = {TX(965), Value((-26.0)), h4_11677}; invoke(t13756, NM(870), SITE(8755), t13757, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13758 = o_11676; ({ const Value t13759[] = {TX(773), Value(2.0)}; invoke(t13758, NM(890), SITE(8756), t13759, uint32_t(2)); }); })});
}
}
(void)({ const bool t13760 = true; set(b_11678, NM(896), Value(t13760), SITE(8757)); t13760; });
(void)({ const bool t13761 = false; set(h4_11677, NM(891), Value(t13761), SITE(8758)); t13761; });
(void)(co_await Each{({ const Value t13762 = o_11676; ({ const Value t13763[] = {Value(1.0), made(SHAPE(169), {Value(1.0)})}; invoke(t13762, NM(892), SITE(8759), t13763, uint32_t(2)); }); })});
co_return undefined;
}
Value w882(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g882(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 28551
Value f914(Value S37_11740) { 
return ({ const Value t14223 = S37_11740; ({ const Value t14224[] = {listed({TX(847)}), listed({TX(990), TX(606)}), listed({TX(991)}), listed({TX(992)}), listed({TX(847), TX(993)})}; invoke(t14223, NM(887), SITE(9076), t14224, uint32_t(5)); }); });
}
// function 28822
Value w964(const Call& c) { (void)c;   const Value S37_11839 = c.fn->held_()[0];  Value d_11846 = c[0]; 
return ({ const Value t14805 = Value(function(w965, "", 0, {d_11846, S37_11839}, 0)); call(t14805, undefined, nullptr, uint32_t(0)); });
}
// function 28967
static Sleeper g990(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_11896 = c.fn->held_()[0]; const Value v_11893 = c.fn->held_()[1]; Box* i_11895 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_11892 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t15146 = a2_11896; ({ const Value t15147[] = {Value(({ double t15148 = (num(get(v_11893, NM(0), SITE(9724))) - 2.6); (t15148 + (num(i_11895->v) * 1.05)); })), Value((num(get(v_11893, NM(77), SITE(9725))) - 0.1))}; invoke(t15146, NM(886), SITE(9726), t15147, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15149 = a2_11896; ({ const Value t15150[] = {({ const Value t15151 = S37_11892; ({ const Value t15152[] = {TX(711), TX(1035), TX(46), TX(45)}; invoke(t15151, NM(887), SITE(9727), t15152, uint32_t(4)); }); }), ({ const Value t15153 = S37_11892; ({ const Value t15154[] = {Value(6.0), Value(10.0)}; invoke(t15153, NM(86), SITE(9728), t15154, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t15149, NM(890), SITE(9729), t15150, uint32_t(3)); }); })});
if ((Jmod(num(i_11895->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t15155 = a2_11896; ({ const Value t15156[] = {({ const Value t15157 = S37_11892; ({ const Value t15158[] = {Value(6.0), Value(10.0)}; invoke(t15157, NM(86), SITE(9730), t15158, uint32_t(2)); }); })}; invoke(t15155, NM(331), SITE(9731), t15156, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t15159[] = {S37_11892, a2_11896, ({ const Value t15160 = S37_11892; ({ const Value t15161[] = {Value(4.0), Value(9.0)}; invoke(t15160, NM(86), SITE(9732), t15161, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t15159, uint32_t(3)); })});
co_return undefined;
}
Value w990(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g990(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29404
Value w1052(const Call& c) { (void)c;   const Value p_12037 = c.fn->held_()[0];  Value b_12038 = c[0]; 
return ({ const Value t16173 = b_12038; ({ const Value t16174[] = {p_12037, Value(3.0)}; invoke(t16173, NM(890), SITE(10362), t16174, uint32_t(2)); }); });
}
// function 30396
Value w1165(const Call& c) { (void)c;     Value a2_12284 = c[0]; 
return ({ const Value t18237 = TX(771); set(a2_12284, NM(84), t18237, SITE(11830)); t18237; });
}
// function 30869
Value w1223(const Call& c) { (void)c;     Value q2_12440 = c[0]; 
return Value(({ const bool t19139 = true; set(q2_12440, NM(896), Value(t19139), SITE(12375)); t19139; }));
}
// wc2 31172
Value f1253(Value S37_12551) { Globals& G = *now_; 
return made(SHAPE(185), {get(G.WC_898, NM(826), SITE(12783)), Value(24.2)});
}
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
// function 32992
Value w1323(const Call& c) { (void)c;     Value a2_12811 = c[0]; 
return Value(({ const double t21491 = (-1.0); set(a2_12811, NM(85), Value(t21491), SITE(13887)); t21491; }));
}
// function 37339
Value w1452(const Call& c) { (void)c;     Value l_13412 = c[0]; 
return Value(less(lengthOf(l_13412, SITE(15489)), Value(2.0), 1));
}
// shape3 37473
Value f1461(Value i_13508, Value d_13509, Value p_13510, Value foot7_13511, double s2_13512, Value now3_13513, Value gloss_13514) { Globals& G = *now_; 
Value key7_13515 = ({ Value t23531 = add(add(i_13508, TX(183)), Value(s2_13512)); add(t23531, (truthy(gloss_13514) ? TX(1340) : TX(26))); });
Value m3_13516 = ({ const Value t23532 = G.kept3_1052; ({ const Value t23533[] = {key7_13515}; invoke(t23532, NM(147), SITE(15536), t23533, uint32_t(1)); }); });
if (truthy(m3_13516)) {
{
(void)({ const Value t23534 = G.kept3_1052; ({ const Value t23535[] = {key7_13515}; invoke(t23534, NM(471), SITE(15537), t23535, uint32_t(1)); }); });
(void)({ const Value t23536 = G.kept3_1052; ({ const Value t23537[] = {key7_13515, m3_13516}; invoke(t23536, NM(150), SITE(15538), t23537, uint32_t(2)); }); });
(void)({ const double t23540 = (truthy(get(m3_13516, NM(6), SITE(15542))) ? Jmin(1.0, (({ Value t23539 = ({ const Value t23538 = global(NM(997), SITE(15539)); invoke(t23538, NM(907), SITE(15540), nullptr, uint32_t(0)); }); (num(t23539) - num(get(m3_13516, NM(6), SITE(15541)))); }) / 450.0)) : 1.0); set(m3_13516, NM(171), Value(t23540), SITE(15543)); t23540; });
return m3_13516;
}
}
if ((equal(m3_13516, null) || equal(Value(kindOf(globalOr(NM(30)))), TX(24)))) {
return null;
}
Value make6_13517 = Value(function(w1462, "make6", 1, {d_13509, p_13510, foot7_13511, Value(s2_13512), gloss_13514, key7_13515}, 2));
if (truthy(now3_13513)) {
return f1462(Value(false), d_13509, p_13510, foot7_13511, s2_13512, gloss_13514, key7_13515);
}
if (!truthy(({ const Value t23541 = G.queue_1053; ({ const Value t23542[] = {Value(function(w1463, "", 1, {key7_13515}, 2))}; invoke(t23541, NM(8), SITE(15544), t23542, uint32_t(1)); }); }))) {
(void)({ const Value t23543 = G.queue_1053; ({ const Value t23544[] = {made(SHAPE(277), {key7_13515, make6_13517})}; invoke(t23543, NM(5), SITE(15545), t23544, uint32_t(1)); }); });
}
if (!G.busy2_1057) {
{
(void)(G.busy2_1057 = true);
(void)({ const Value t23545[] = {G.next_5375, Value(40.0)}; call(global(NM(999), SITE(15546)), undefined, t23545, uint32_t(2)); });
}
}
return null;
}
// function 38250
Value w1486(const Call& c) { (void)c;     Value a2_13788 = c[0]; Value b_13789 = c[1]; 
return add(a2_13788, b_13789);
}
// function 40722
Value w1497(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_13856 = c.fn->held_()[0];  Value t_13892 = c[0]; 
if (equal(element(t_13892, 0.0), TX(1376))) {
{
const Value t24345 = listOf(({ const Value t24343 = ({ const Value t24341 = t_13892; ({ const Value t24342[] = {Value(1.0)}; invoke(t24341, NM(187), SITE(15996), t24342, uint32_t(1)); }); }); ({ const Value t24344[] = {TX(25)}; invoke(t24343, NM(45), SITE(15997), t24344, uint32_t(1)); }); })); Value n3_13899 = element(t24345, 0.0); Value R3_13900 = element(t24345, 1.0); Value a2_13901 = element(t24345, 2.0); Value b_13902 = element(t24345, 3.0); Value t24346 = element(t24345, 4.0); if (t24346.undef()) t24346 = Value(0.0); Value dx_13903 = t24346; Value t24347 = element(t24345, 5.0); if (t24347.undef()) t24347 = Value(0.0); Value dy_13904 = t24347; Value c3_13905 = element(ax2_13856, (equal(n3_13899, TX(1330)) ? (num(lengthOf(ax2_13856, SITE(15998))) - 1.0) : (equal(n3_13899, TX(1377)) ? 1.0 : 0.0)));
return made(SHAPE(285), {Value(1.0), Value(({ double t24348 = (num(get(c3_13905, NM(0), SITE(15999))) * 100.0); (t24348 + num(dx_13903)); })), Value(({ double t24349 = (num(get(c3_13905, NM(97), SITE(16000))) * 100.0); (t24349 + num(dy_13904)); })), Value(num(R3_13900)), Value(num(a2_13901)), Value(num(b_13902))});
}
}
Value e_13893 = ({ const Value t24350 = t_13892; ({ const Value t24351[] = {TX(1378)}; invoke(t24350, NM(328), SITE(16001), t24351, uint32_t(1)); }); }); Value on13_13894 = ({ const Value t24352 = t_13892; ({ const Value t24353[] = {TX(1379)}; invoke(t24352, NM(1028), SITE(16002), t24353, uint32_t(1)); }); }); Value c2_13895 = ({ const Value t24357 = ({ const Value t24356 = ({ const Value t24354 = t_13892; ({ const Value t24355[] = {TX(1380)}; invoke(t24354, NM(1028), SITE(16003), t24355, uint32_t(1)); }); }); truthy(t24356) ? t24356 : Value(less(e_13893, Value(0.0), 1)); }); truthy(t24357) ? t24357 : on13_13894; }); const Value t24363 = listOf(({ const Value t24358[] = {(less(e_13893, Value(0.0), 1) ? ({ const Value t24359 = t_13892; ({ const Value t24360[] = {Value(0.0), e_13893}; invoke(t24359, NM(187), SITE(16004), t24360, uint32_t(2)); }); }) : (truthy(c2_13895) ? ({ const Value t24361 = t_13892; ({ const Value t24362[] = {Value(0.0), Value((-1.0))}; invoke(t24361, NM(187), SITE(16005), t24362, uint32_t(2)); }); }) : t_13892))}; call(G.num3_1100, undefined, t24358, uint32_t(1)); })); Value x_13896 = element(t24363, 0.0); Value y_13897 = element(t24363, 1.0); Value r_13898 = element(t24363, 2.0);
return made(SHAPE(286), {x_13896, y_13897, r_13898, on13_13894, Value((less(e_13893, Value(0.0), 1) ? num(({ const Value t24364 = t_13892; ({ const Value t24365[] = {add(e_13893, Value(1.0)), Value((-1.0))}; invoke(t24364, NM(187), SITE(16006), t24365, uint32_t(2)); }); })) : 0.0)), ({ const Value t24366 = c2_13895; truthy(t24366) ? t24366 : Value(less(r_13898, Value(0.0), 1)); })});
}
// function 40826
Value w1507(const Call& c) { (void)c;     Value t_13975 = c[0]; 
return ({ const Value t24494 = t_13975; invoke(t24494, NM(1025), SITE(16111), nullptr, uint32_t(0)); });
}
// meet2 40835
double f1512(Value P14_13996, Value Q_13997, Value U2_13998, Value V3_13999) { 
double ux_14000 = ({ Value t24511 = element(Q_13997, 0.0); (num(t24511) - num(element(P14_13996, 0.0))); }); double uy_14001 = ({ Value t24512 = element(Q_13997, 1.0); (num(t24512) - num(element(P14_13996, 1.0))); }); double vx_14002 = ({ Value t24513 = element(V3_13999, 0.0); (num(t24513) - num(element(U2_13998, 0.0))); }); double vy_14003 = ({ Value t24514 = element(V3_13999, 1.0); (num(t24514) - num(element(U2_13998, 1.0))); });
return (({ double t24517 = (({ Value t24515 = element(U2_13998, 0.0); (num(t24515) - num(element(P14_13996, 0.0))); }) * vy_14003); (t24517 - (({ Value t24516 = element(U2_13998, 1.0); (num(t24516) - num(element(P14_13996, 1.0))); }) * vx_14002)); }) / ((ux_14000 * vy_14003) - (uy_14001 * vx_14002)));
}
// rim4 41342
Value f1570(Value q2_14349, Value P14_14272, Value lv_14268, double W6_14280, Value edge5_14288, Value ctx_14255, Value lit6_14290, double fin2_14270, double u_14281, Value base9_14283, Value topL_14286, Value footL_14287, Value lum2_14276, Value fill_14275, Value d_14262) { 
(void)f1566(q2_14349, lit6_14290, ctx_14255, W6_14280, lv_14268, fin2_14270, u_14281, base9_14283, P14_14272, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262);
(void)f1560(Value((truthy(({ const Value t25306 = P14_14272; !truthy(t25306) ? t25306 : Value(less(lv_14268, Value(2.0), 0)); })) ? (W6_14280 * 0.9) : W6_14280)), Value(0.95), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25307 = edge5_14288; set(ctx_14255, NM(131), t25307, SITE(16689)); t25307; });
(void)({ const Value t25308 = ctx_14255; ({ const Value t25309[] = {q2_14349}; invoke(t25308, NM(136), SITE(16690), t25309, uint32_t(1)); }); });
return undefined;
}
// disc 42084
Value f1603(double R3_14553, Value S37_14554, Value ctx_14255, double turn4_14548, Value tone3_14273) { Globals& G = *now_; 
(void)({ const Value t26217 = ctx_14255; invoke(t26217, NM(54), SITE(17395), nullptr, uint32_t(0)); });
(void)({ const Value t26218 = ctx_14255; ({ const Value t26219[] = {Value(turn4_14548)}; invoke(t26218, NM(526), SITE(17396), t26219, uint32_t(1)); }); });
Value g_14555 = ({ const Value t26220 = ctx_14255; ({ const Value t26221[] = {Value(0.0), Value(R3_14553), Value(0.0), Value((-R3_14553))}; invoke(t26220, NM(225), SITE(17397), t26221, uint32_t(4)); }); });
(void)({ const Value t26222 = S37_14554; ({ const Value t26223[] = {Value(function(w1604, "", 2, {g_14555, S37_14554, tone3_14273}, 2))}; invoke(t26222, NM(12), SITE(17398), t26223, uint32_t(1)); }); });
(void)({ const Value t26224 = ctx_14255; invoke(t26224, NM(132), SITE(17399), nullptr, uint32_t(0)); });
(void)({ const Value t26225 = ctx_14255; ({ const Value t26226[] = {Value(0.0), Value(0.0), Value(R3_14553), Value(0.0), Value(G.TAU21_1091)}; invoke(t26225, NM(146), SITE(17400), t26226, uint32_t(5)); }); });
(void)({ const Value t26227 = g_14555; set(ctx_14255, NM(49), t26227, SITE(17401)); t26227; });
(void)({ const Value t26228 = ctx_14255; invoke(t26228, NM(134), SITE(17402), nullptr, uint32_t(0)); });
(void)({ const Value t26229 = ctx_14255; invoke(t26229, NM(136), SITE(17403), nullptr, uint32_t(0)); });
(void)({ const Value t26230 = ctx_14255; invoke(t26230, NM(61), SITE(17404), nullptr, uint32_t(0)); });
return undefined;
}
// function 42886
Value w1657(const Call& c) { (void)c;   const Value c2_14895 = c.fn->held_()[0];  Value p_14987 = c[0]; Value x_14988 = c[1]; Value y_14989 = c[2]; Value k_14990 = c[3]; 
if (equal(get(p_14987, NM(107), SITE(17898)), TX(1569))) {
(void)f1656(p_14987, x_14988, y_14989, k_14990, ((-0.08) * num(k_14990)), 1.06, c2_14895);
}
return undefined;
}
// h4 43822
Value f1699(double e_15247, Value hash3_15198, Value sd_15203, Box* i_15241) { 
return ({ const Value t27553[] = {sd_15203, Value((1762.0 + e_15247)), i_15241->v}; call(hash3_15198, undefined, t27553, uint32_t(3)); });
}
// solid3 43845
Value f1706(Value z_15301, Value k_15302, double a2_15303, double W6_15304, Value on13_15305, double w_15306, Value parts3_15278, Value c2_15250, Value M6_15263, Value bare6_15276, Value Q_15262, Value PX_15251, Value PY_15252, Value H5_15268, Value X02_15264, Value dX_15266, Value css11_15254, Value smear_15259, Value A_2_15277, Value mixc12_15255, Value WHITE30_15257, Value L2_15256, Value white2_15273) { Globals& G = *now_; if (missing(w_15306)) w_15306 = 1.0; 
for (Walk t27664(parts3_15278); t27664.next();) { Value q2_15307 = t27664.now();
{
if (equal(get(get(q2_15307, NM(107), SITE(18310)), NM(9), SITE(18311)), TX(5))) {
continue;
}
Value l_15308 = ({ Value t27665 = get(q2_15307, NM(100), SITE(18312)); f1705(w_15306, t27665, get(q2_15307, NM(169), SITE(18313)), smear_15259, A_2_15277); });
Value from3_15309 = get(q2_15307, NM(100), SITE(18314)); Box* any2_15310 = box(Value(false));
(void)({ const Value t27666 = c2_15250; invoke(t27666, NM(132), SITE(18315), nullptr, uint32_t(0)); });
for (Walk t27667(({ Arr* t27669 = array(2); spread(t27669, l_15308); t27669->push(listed({get(q2_15307, NM(169), SITE(18316)), get(q2_15307, NM(169), SITE(18317))})); Value{t27669}; })); t27667.next();) { const Value t27668 = listOf(t27667.now()); Value g0_15311 = element(t27668, 0.0); Value g1_15312 = element(t27668, 1.0);
{
if (less(g0_15311, add(from3_15309, Value(0.05)), 1)) {
{
Box* pen7_15313 = box(Value(false));
double i0_15315 = (std::floor(((num(from3_15309) - num(X02_15264)) / num(dX_15266))) + 1.0); double i1_15316 = (std::ceil(((num(g0_15311) - num(X02_15264)) / num(dX_15266))) - 1.0);
(void)({ Value t27671 = from3_15309; f1707(t27671, ({ const Value t27670[] = {Value((i0_15315 - 1.0)), Value(0.0), M6_15263}; call(G.clamp8_1173, undefined, t27670, uint32_t(3)); }), M6_15263, bare6_15276, on13_15305, Q_15262, pen7_15313, z_15301, PX_15251, PY_15252, H5_15268, c2_15250, any2_15310); });
{ double i_15322 = i0_15315;
for (; (i_15322 <= i1_15316); (i_15322 = (i_15322 + 1.0))) {
(void)({ Value t27673 = add(X02_15264, Value((i_15322 * num(dX_15266)))); f1707(t27673, Value(i_15322), M6_15263, bare6_15276, on13_15305, Q_15262, pen7_15313, z_15301, PX_15251, PY_15252, H5_15268, c2_15250, any2_15310); });
} }
(void)f1707(g0_15311, ({ const Value t27674[] = {Value((i1_15316 + 1.0)), Value(0.0), M6_15263}; call(G.clamp8_1173, undefined, t27674, uint32_t(3)); }), M6_15263, bare6_15276, on13_15305, Q_15262, pen7_15313, z_15301, PX_15251, PY_15252, H5_15268, c2_15250, any2_15310);
}
}
(void)(from3_15309 = Value(Jmax(num(from3_15309), num(g1_15312))));
}
}
if (!truthy(any2_15310->v)) {
continue;
}
(void)({ const Value t27676 = ({ const Value t27675[] = {f1702(k_15302, mixc12_15255, WHITE30_15257, L2_15256, white2_15273), Value((a2_15303 * f1704(get(get(q2_15307, NM(107), SITE(18318)), NM(229), SITE(18319)))))}; call(css11_15254, undefined, t27675, uint32_t(2)); }); set(c2_15250, NM(131), t27676, SITE(18320)); t27676; });
(void)({ const double t27677 = W6_15304; set(c2_15250, NM(135), Value(t27677), SITE(18321)); t27677; });
(void)({ const Value t27678 = c2_15250; invoke(t27678, NM(136), SITE(18322), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 43914
Value w1722(const Call& c) { Globals& G = *now_; (void)c;   Box* l_15362 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_15363 = c[0]; 
return ({ Value t27741 = ({ const Value t27739[] = {q2_15363}; call(G.base_39, undefined, t27739, uint32_t(1)); }); add(t27741, Value(({ double t27740 = G.LANE_32; (t27740 * (num(l_15362->v) - 0.5)); }))); });
}
// fromReport 46471
Value f1814(Value d_16498) { Globals& G = *now_; 
Value c2_16499 = ({ Value t29553; t29553 = ({ const Value t29554 = d_16498; if (t29554.none()) goto L29552; get(t29554, NM(1225), SITE(19328)); }); L29552: t29553; });
if (((!truthy(c2_16499) || !truthy(({ const Value t29555 = global(NM(1012), SITE(19329)); ({ const Value t29556[] = {get(c2_16499, NM(1226), SITE(19330))}; invoke(t29555, NM(1227), SITE(19331), t29556, uint32_t(1)); }); }))) || !truthy(({ const Value t29557 = global(NM(1012), SITE(19332)); ({ const Value t29558[] = {get(c2_16499, NM(1228), SITE(19333))}; invoke(t29557, NM(1227), SITE(19334), t29558, uint32_t(1)); }); })))) {
return null;
}
Value k_16500 = get(c2_16499, NM(1228), SITE(19335)); double i_16502 = (num(f1815(get(c2_16499, NM(1229), SITE(19336)))) * 4.0);
Value least_16503 = ({ const Value t29559 = element(made(SHAPE(321), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_16500); truthy(t29559) ? t29559 : Value(0.0); }); Value rain2_16504 = ({ const Value t29560[] = {Value(Jmax(num(least_16503), ((i_16502 > 0.1) ? Jpow((i_16502 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp_25, undefined, t29560, uint32_t(1)); }); Value w_16505 = f1815(get(c2_16499, NM(1252), SITE(19337))); Value see3_16506 = (truthy(({ const Value t29561 = global(NM(1012), SITE(19339)); ({ const Value t29562[] = {get(c2_16499, NM(1253), SITE(19340))}; invoke(t29561, NM(1227), SITE(19341), t29562, uint32_t(1)); }); })) ? get(c2_16499, NM(1253), SITE(19338)) : Value(20000.0));
Value fog_16507 = (((equal(k_16500, Value(45.0)) || equal(k_16500, Value(48.0))) || less(see3_16506, Value(1000.0), 0)) ? ({ const Value t29563[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_16506)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp_25, undefined, t29563, uint32_t(1)); }) : Value(((less(see3_16506, Value(5000.0), 0) && less(rain2_16504, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_16508 = (num(f1815(get(c2_16499, NM(1254), SITE(19342)))) / 100.0); double lo_16509 = (truthy(({ const Value t29564 = global(NM(1012), SITE(19344)); ({ const Value t29565[] = {get(c2_16499, NM(1255), SITE(19345))}; invoke(t29564, NM(1227), SITE(19346), t29565, uint32_t(1)); }); })) ? (num(get(c2_16499, NM(1255), SITE(19343))) / 100.0) : cc_16508); double mi_16510 = (num(f1815(get(c2_16499, NM(1256), SITE(19347)))) / 100.0); double hi_16511 = (num(f1815(get(c2_16499, NM(1257), SITE(19348)))) / 100.0); double open10_16512 = (1.0 - Jmax(lo_16509, (0.8 * mi_16510)));
return made(SHAPE(322), {Value(lo_16509), Value(mi_16510), Value(hi_16511), ({ const Value t29566[] = {Value(((1.1 * open10_16512) + 0.1))}; call(G.clamp_25, undefined, t29566, uint32_t(1)); }), ({ const Value t29567[] = {Value(((1.15 * open10_16512) + 0.08))}; call(G.clamp_25, undefined, t29567, uint32_t(1)); }), Value(cc_16508), rain2_16504, Value(((equal(k_16500, Value(96.0)) || equal(k_16500, Value(99.0))) ? 0.6 : 0.0)), fog_16507, w_16505, ({ const Value t29568[] = {Value(((num(f1815(get(c2_16499, NM(1264), SITE(19349)))) - num(w_16505)) / 10.0))}; call(G.clamp_25, undefined, t29568, uint32_t(1)); }), Value(({ Value t29569 = f1815(get(c2_16499, NM(1265), SITE(19350))); (num(t29569) * G.RAD5_1259); })), Value((less(k_16500, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_16499, NM(1226), SITE(19351)), f1815(get(d_16498, NM(1262), SITE(19352))), (less(see3_16506, Value(1000.0), 0) ? Value(0.1) : ({ const Value t29570[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_16506)))) / 2.6))}; call(G.clamp_25, undefined, t29570, uint32_t(1)); })), k_16500});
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
// tarOf 50742
Value f1896(Box* frost_17176, Box* L2_17146, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; 
return ({ const Value t32481[] = {f2110(({ const Value t32482 = L2_17146->v; ({ const Value t32483[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t32482, NM(229), SITE(21112), t32483, uint32_t(1)); }); }), Value(0.3), snowy7_17175, white2_17140), get(L2_17146->v, NM(195), SITE(21113)), Value((0.1 + (0.06 * (1.0 - num(get(L2_17146->v, NM(292), SITE(21114)))))))}; call(G.mixc_1313, undefined, t32481, uint32_t(3)); });
}
// little 52010
Value f1983(Value q2_18248, Box* rests_17097, Box* f3_17114, Box* dz_17106, Box* PX_17125, Box* PY_17126, Value world_17095, Box* land_17111, Box* line8_17182, Box* airy2_17184, Box* tone3_17186, Box* L2_17146, Box* c2_17093, Box* SOFT7_17149, Box* herd_17291, Box* time_17108, Box* here3_17117, Box* dust2_17292, Box* veh_17331, Box* turn4_17110, Box* white2_17140, Box* blinkOn_17293, Box* folk3_17287, Box* looks_17286, Box* RG_17107, Box* v_17103, Box* s2_17116, Box* frost_17176, Box* LEAFS2_17171, Box* stroll2_17288, Value st4_17096, Box* keep4_17197, Box* big3_17190, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Box* vel_17102, Box* k_17113, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* lives_17283, Box* animal_17289, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193, Box* WX_17147, Box* note2_17191, Box* gone__17109, Box* snowy7_17175, Box* carX_17120, Box* mo_17100, Box* need3_17154, Box* facing_17133, Box* w_17098) { 
(void)(rests_17097->v = ({ const Value t34488 = get(q2_18248, NM(1352), SITE(22226)); truthy(t34488) ? t34488 : Value(0.0); }));
{ Finally fin_34489([&] {
(void)(rests_17097->v = Value(0.0));
});
{
(void)f1984(q2_18248, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, line8_17182, airy2_17184, tone3_17186, L2_17146, c2_17093, SOFT7_17149, herd_17291, time_17108, here3_17117, dust2_17292, veh_17331, turn4_17110, white2_17140, blinkOn_17293, folk3_17287, looks_17286, RG_17107, v_17103, s2_17116, frost_17176, LEAFS2_17171, stroll2_17288, st4_17096, keep4_17197, big3_17190, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, lives_17283, animal_17289, headlamp_17333, near11_17229, clearOf_17236, kit__17193, WX_17147, note2_17191, rests_17097, gone__17109, snowy7_17175, carX_17120, mo_17100, need3_17154, facing_17133, w_17098);
}
}
return undefined;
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
// function 49939
Value w2130(const Call& c) { (void)c;   const Value mk_19138 = c.fn->held_()[0]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17094 = c.fn->held_()[9]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17095 = c.fn->held_()[11]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17096 = c.fn->held_()[13]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value l_19142 = c[0]; 
Value K_19143 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value P15_19144 = ({ Value t36774; t36774 = ({ const Value t36775 = mk_19138; if (t36775.none()) goto L36773; ({ const Value t36776[] = {K_19143}; call(t36775, undefined, t36776, uint32_t(1)); }); }); L36773: t36774; });
for (Walk t36777(l_19142); t36777.next();) { Value f4_19145 = t36777.now();
(void)({ const Value t36778[] = {K_19143, P15_19144}; call(f4_19145, undefined, t36778, uint32_t(2)); });
}
return undefined;
}
// dim6 55202
Value f2226(Value q2_19709, Value css11_19691, Value mixc12_19692, Value K_19685, Value o_19689, Value L2_19693) { 
return ({ const Value t37674[] = {({ const Value t37675[] = {({ const Value t37676 = K_19685; ({ const Value t37677[] = {get(o_19689, NM(74), SITE(24214)), ({ const Value t37678 = L2_19693; ({ const Value t37679[] = {q2_19709}; invoke(t37678, NM(229), SITE(24215), t37679, uint32_t(1)); }); })}; invoke(t37676, NM(248), SITE(24216), t37677, uint32_t(2)); }); }), get(L2_19693, NM(62), SITE(24217)), Value((0.2 + (0.5 * (1.0 - num(get(L2_19693, NM(223), SITE(24218)))))))}; call(mixc12_19692, undefined, t37675, uint32_t(3)); })}; call(css11_19691, undefined, t37674, uint32_t(1)); });
}
Value w2226(const Call& c) { (void)c; const Value css11_19691 = c.fn->held_()[0]; const Value mixc12_19692 = c.fn->held_()[1]; const Value K_19685 = c.fn->held_()[2]; const Value o_19689 = c.fn->held_()[3]; const Value L2_19693 = c.fn->held_()[4]; return Value(f2226(c[0], css11_19691, mixc12_19692, K_19685, o_19689, L2_19693)); }
// function 56918
Value w2264(const Call& c) { (void)c;     Value q2_19910 = c[0]; 
return ({ const Value t38080 = get(q2_19910, NM(1475), SITE(24496)); truthy(t38080) ? t38080 : Value(0.0); });
}
// free4 57100
Value f2285(double X_20077, Value busy3_20067) { 
return ({ const Value t38355 = busy3_20067; ({ const Value t38356[] = {Value(function(w2286, "", 2, {Value(X_20077)}, 2)), Value(1.0)}; invoke(t38355, NM(473), SITE(24680), t38356, uint32_t(2)); }); });
}
// suburbWall 59172
Value f2387(Value K_20748) { Globals& G = *now_; 
double z_20749 = 92.0; double m3_20750 = ({ Value t39828 = get(K_20748, NM(154), SITE(25513)); (num(t39828) / num(add(Value(z_20749), get(K_20748, NM(249), SITE(25514))))); }); Value sd_20751 = get(get(K_20748, NM(90), SITE(25515)), NM(72), SITE(25516)); double G14_20752 = 23.0; Value xl_20753 = ({ const Value t39829 = K_20748; ({ const Value t39830[] = {get(K_20748, NM(81), SITE(25517)), Value(z_20749)}; invoke(t39829, NM(260), SITE(25518), t39830, uint32_t(2)); }); }); double a2_20754 = (std::floor((({ Value t39831 = get(K_20748, NM(81), SITE(25519)); (num(t39831) - ((num(xl_20753) - num(get(get(K_20748, NM(204), SITE(25520)), NM(0), SITE(25521)))) / m3_20750)); }) / G14_20752)) - 1.0); double b_20755 = std::ceil((num(({ Value t39832 = get(K_20748, NM(81), SITE(25522)); add(t39832, Value(((num(get(K_20748, NM(264), SITE(25523))) - num(xl_20753)) / m3_20750))); })) / G14_20752)); Value on13_20756 = ({ const Value t39833[] = {K_20748, TX(1796)}; call(G.share_1632, undefined, t39833, uint32_t(2)); });
{ Box* i_20757 = box(Value(a2_20754));
for (bool t39834 = false;; t39834 = true) { if (t39834) { i_20757 = box(i_20757->v); (i_20757->v = Value((num(i_20757->v) + 1.0)));
 } if (!less(i_20757->v, Value(b_20755), 2)) break;
{
double X_20758 = (num(i_20757->v) * G14_20752);
if (truthy(({ const bool t39842 = ((less(({ const Value t39835[] = {Value(X_20758)}; call(on13_20756, undefined, t39835, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t39836 = get(K_20748, NM(173), SITE(25524)); ({ const Value t39837[] = {Value(function(w2388, "", 1, {Value(X_20758), Value(G14_20752)}, 2))}; invoke(t39836, NM(8), SITE(25525), t39837, uint32_t(1)); }); }))) || !truthy(({ const Value t39838 = K_20748; ({ const Value t39839[] = {Value(X_20758), Value(40.0)}; invoke(t39838, NM(269), SITE(25526), t39839, uint32_t(2)); }); }))); t39842 ? Value(t39842) : ({ const Value t39840 = get(K_20748, NM(173), SITE(25527)); ({ const Value t39841[] = {Value(function(w2389, "", 1, {Value(X_20758), Value(G14_20752)}, 2))}; invoke(t39840, NM(8), SITE(25528), t39841, uint32_t(1)); }); }); }))) {
continue;
}
Value r_20759 = Value(function(w2390, "r", 1, {sd_20751, Value(reinterpret_cast<uint64_t>(i_20757), 0)}, 2)); Value P14_20760 = ({ const Value t39843 = global(NM(2), SITE(25529)); ({ const Value t39844[] = {f89(K_20748, made(SHAPE(29), {({ const Value t39845 = K_20748; ({ const Value t39846[] = {Value(X_20758), Value(z_20749)}; invoke(t39845, NM(260), SITE(25530), t39846, uint32_t(2)); }); }), add(({ const Value t39847 = K_20748; ({ const Value t39848[] = {({ const Value t39849 = get(K_20748, NM(62), SITE(25531)); ({ const Value t39850[] = {Value((X_20758 + (G14_20752 / 2.0))), Value(z_20749)}; invoke(t39849, NM(6), SITE(25532), t39850, uint32_t(2)); }); }), Value(z_20749)}; invoke(t39847, NM(261), SITE(25533), t39848, uint32_t(2)); }); }), Value(2.0)), Value(m3_20750), ({ const Value t39851[] = {K_20748, Value(z_20749)}; call(G.near23_1502, undefined, t39851, uint32_t(2)); }), ({ const Value t39852 = K_20748; ({ const Value t39853[] = {get(K_20748, NM(195), SITE(25534)), Value(0.5)}; invoke(t39852, NM(188), SITE(25535), t39853, uint32_t(2)); }); }), r_20759}), undefined), made(SHAPE(399), {K_20748})}; invoke(t39843, NM(400), SITE(25536), t39844, uint32_t(2)); }); });
if (less(f2390(Value(0.0), sd_20751, i_20757), Value(0.84), 0)) {
(void)({ double t39854 = double(i32(num(i_20757->v)) & i32(1023.0)); f2378(P14_20760, 19.0, t39854, less(f2390(Value(2.0), sd_20751, i_20757), Value(0.5), 0)); });
} else {
(void)({ const Value t39855[] = {P14_20760, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_20757->v)) & i32(15.0)))}; call(G.palm_1452, undefined, t39855, uint32_t(5)); });
}
(void)({ const Value t39856 = P14_20760; ({ const Value t39857[] = {Value((-0.5)), Value((-0.6)), Value((G14_20752 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t39856, NM(204), SITE(25537), t39857, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 66704
Value w2529(const Call& c) { (void)c;   const double X_21826 = num(c.fn->held_()[0]); const Value o_21812 = c.fn->held_()[1]; const Value G14_21820 = c.fn->held_()[2];  Value q2_21838 = c[0]; 
return Value(((equal(get(q2_21838, NM(9), SITE(26972)), TX(159)) && less(get(q2_21838, NM(74), SITE(26973)), Value(70.0), 0)) && ({ double t42070 = std::fabs((X_21826 - num(get(q2_21838, NM(81), SITE(26974))))); less(Value(t42070), ({ Value t42069 = ({ const Value t42068 = get(o_21812, NM(267), SITE(26975)); !t42068.none() ? t42068 : Value(9.0); }); add(t42069, Value((num(G14_21820) / 2.0))); }), 0); })));
}
// r 67717
Value f2567(Value e_22066, Value sd_22055, Value n3_22041, Box* i_22059) { Globals& G = *now_; 
return ({ const Value t42565[] = {sd_22055, add(Value((1920.0 + (num(n3_22041) * 20.0))), e_22066), i_22059->v}; call(G.hash_29, undefined, t42565, uint32_t(3)); });
}
Value w2567(const Call& c) { (void)c; const Value sd_22055 = c.fn->held_()[0]; const Value n3_22041 = c.fn->held_()[1]; Box* i_22059 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2567(c[0], sd_22055, n3_22041, i_22059)); }
// H5 68073
Value f2612(Value X_22399, Value world_22377) { 
return ({ const Value t43307 = world_22377; ({ const Value t43308[] = {X_22399}; invoke(t43307, NM(338), SITE(27721), t43308, uint32_t(1)); }); });
}
// at11 71694
Value f2690(Value X_23148, Value z_23149, Value PX_23141, Value PY_23142, Value H5_23145) { 
return listed({({ const Value t44968[] = {X_23148, z_23149}; call(PX_23141, undefined, t44968, uint32_t(2)); }), ({ const Value t44969[] = {H5_23145, z_23149}; call(PY_23142, undefined, t44969, uint32_t(2)); })});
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
// function 84332
Value w3011(const Call& c) { Globals& G = *now_; (void)c;   const double w_25676 = num(c.fn->held_()[0]); const double h4_25677 = num(c.fn->held_()[1]); const double sd_25675 = num(c.fn->held_()[2]);  Value B8_25679 = c[0]; 
return ({ const Value t50638 = G.TOWER2_2374; ({ const Value t50639[] = {B8_25679, Value(w_25676), Value(h4_25677), Value(sd_25675)}; invoke(t50638, NM(221), SITE(31938), t50639, uint32_t(4)); }); });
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
// function 87949
Value w3222(const Call& c) { (void)c;   const Value u_27249 = c.fn->held_()[0];  Value __27250 = c[0]; Value e_27251 = c[1]; 
double a2_27252 = ((M_PI * num(e_27251)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_27252) * 9.0) * num(u_27249)))), Value(((std::sin(a2_27252) * 9.2) * num(u_27249)))});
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
// function 88861
Value w3236(const Call& c) { (void)c;     Value q2_27383 = c[0]; 
return Value((truthy(get(q2_27383, NM(1513), SITE(34330))) ? 1.0 : 0.0));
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
// function 90622
Value w3405(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28624 = c[0]; Value P14_28625 = c[1]; Value r_28626 = c[2]; Value i_28627 = c[3]; Value G14_28628 = c[4]; Value X_28629 = c[5]; 
double n3_28630 = std::fabs(num(i_28627));
if (less(({ const Value t57421[] = {Value(1.0)}; call(r_28626, undefined, t57421, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t57422[] = {K2_28624, P14_28625, Value((num(G14_28628) * 0.4)), Value(7.0), TX(2150), ({ const Value t57423[] = {Value(n3_28630), Value(6.0)}; call(G.mod2_2693, undefined, t57423, uint32_t(2)); })}; call(G.grow2_2680, undefined, t57422, uint32_t(6)); });
(void)({ const Value t57424[] = {K2_28624, P14_28625, Value((num(G14_28628) * 0.78)), Value(2.0)}; call(G.lantern_2737, undefined, t57424, uint32_t(4)); });
(void)({ const Value t57425 = P14_28625; ({ const Value t57426[] = {({ Arr* t57427 = array(3); t57427->push(listed({listed({Value(0.0), Value(0.5)}), listed({G14_28628, Value(0.5)})})); t57427->push(listed({listed({Value(0.0), Value(1.0)}), listed({G14_28628, Value(1.0)})})); spread(t57427, ({ const Value t57428 = global(NM(126), SITE(35851)); ({ const Value t57429[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3406, "", 2, {G14_28628}, 2))}; invoke(t57428, NM(127), SITE(35852), t57429, uint32_t(2)); }); })); Value{t57427}; }), ({ const Value t57431 = ({ const Value t57430[] = {K2_28624}; call(G.near6_1913, undefined, t57430, uint32_t(1)); }); ({ const Value t57432[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t57431, undefined, t57432, uint32_t(1)); }); }), Value(1.3)}; invoke(t57425, NM(205), SITE(35853), t57426, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t57433[] = {Value(1.0)}; call(r_28626, undefined, t57433, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t57434[] = {K2_28624, P14_28625, Value(0.6), Value((num(G14_28628) - 1.4)), Value(n3_28630)}; call(G.storehouse_2742, undefined, t57434, uint32_t(5)); });
} else {
(void)f3399(K2_28624, P14_28625, 0.2, (num(G14_28628) - 0.5), n3_28630, X_28629);
}
}
return undefined;
}
// ellipse 94910
Value w3500(const Call& c) { (void)c; Value self = c.self;  Box* NEW_29351 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1];  Value x_29409 = c[0]; Value y_29410 = c[1]; Value r_29411 = c[2]; Value s2_29412 = c[3]; Value t_29413 = c[4]; Value a2_29414 = c[5]; Value b_29415 = c[6]; Value q2_29416 = c[7]; 
(void)({ const Value t59637 = get(get(NEW_29351->v, NM(133), SITE(36942)), NM(171), SITE(36943)); ({ const Value t59638[] = {self, x_29409, y_29410, r_29411, s2_29412, t_29413, a2_29414, b_29415, q2_29416}; invoke(t59637, NM(272), SITE(36944), t59638, uint32_t(9)); }); });
(void)({ const Value t59639 = get(own8_29342, NM(133), SITE(36945)); ({ const Value t59640[] = {self, x_29409, y_29410, r_29411, s2_29412, t_29413, a2_29414, b_29415, q2_29416}; invoke(t59639, NM(272), SITE(36946), t59640, uint32_t(9)); }); });
return undefined;
}
// function 95910
Value w3537(const Call& c) { (void)c;     Value x_29644 = c[0]; Value y_29645 = c[1]; 
return Value((num(x_29644) - num(y_29645)));
}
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
// function 98238
Value w3616(const Call& c) { (void)c;   const Value z_30186 = c.fn->held_()[0]; const double ha_30197 = num(c.fn->held_()[1]); const double hb_30198 = num(c.fn->held_()[2]); const Value a2_30195 = c.fn->held_()[3]; const Value b_30196 = c.fn->held_()[4];  Value v_30209 = c[0]; 
return listed({element(v_30209, 0.0), element(v_30209, 1.0), add(z_30186, f3614(element(v_30209, 0.0), ha_30197, hb_30198, a2_30195, b_30196))});
}
// at_ 98257
double f3625(Value y2_30255, Value p_30231, Value q2_30232) { Globals& G = *now_; 
Value g_30256 = ({ const Value t61385[] = {p_30231, ({ const Value t61386[] = {y2_30255, add(get(q2_30232, NM(598), SITE(38287)), Value(0.02)), Value((num(get(q2_30232, NM(599), SITE(38288))) - 0.02))}; call(G.clamp_25, undefined, t61386, uint32_t(3)); })}; call(G.span5_2980, undefined, t61385, uint32_t(2)); });
return (truthy(g_30256) ? (({ Value t61387 = element(g_30256, 1.0); (num(t61387) - num(element(g_30256, 0.0))); }) / 2.0) : 0.0);
}
// U2 98823
double f3727(Value x_30815, Value c2_30808) { 
return ({ double t62063 = (num(x_30815) - num(get(c2_30808, NM(297), SITE(38882)))); (t62063 / ({ Value t62062 = get(c2_30808, NM(597), SITE(38883)); (num(t62062) - num(get(c2_30808, NM(297), SITE(38884)))); })); });
}
// brush 107690
Value f4090(Value P14_32831) { Globals& G = *now_; 
double x_32832 = 82.0;
{ double i_32833 = 0.0;
for (; (i_32833 < 15.0); (i_32833 = (i_32833 + 1.0))) {
{
double a2_32834 = (((i_32833 / 14.0) - 0.5) * 2.0);
(void)({ const Value t65724 = P14_32831; ({ const Value t65725[] = {glue({TX(2295), ({ const Value t65726[] = {Value((x_32832 + (a2_32834 * 9.0)))}; call(G.N4_3159, undefined, t65726, uint32_t(1)); }), TX(2358), ({ const Value t65727[] = {Value((x_32832 + (a2_32834 * 22.0)))}; call(G.N4_3159, undefined, t65727, uint32_t(1)); }), TX(25), ({ const Value t65728[] = {Value((2.0 + ((2.0 * a2_32834) * a2_32834)))}; call(G.N4_3159, undefined, t65728, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_32833) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t65724, NM(1709), SITE(40704), t65725, uint32_t(4)); }); });
}
} }
(void)({ const Value t65729 = P14_32831; ({ const Value t65730[] = {({ const Value t65731[] = {Value(x_32832), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3163, undefined, t65731, uint32_t(4)); }), TX(2318)}; invoke(t65729, NM(169), SITE(40705), t65730, uint32_t(2)); }); });
(void)({ const Value t65732 = P14_32831; ({ const Value t65733[] = {({ const Value t65734[] = {Value(x_32832), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3163, undefined, t65734, uint32_t(4)); }), Value(0.6), TX(1408), Value(0.7)}; invoke(t65732, NM(1709), SITE(40706), t65733, uint32_t(4)); }); });
return undefined;
}
// function 130746
Value w4180(const Call& c) { (void)c;   const Value x_33444 = c.fn->held_()[0]; const Value P14_33459 = c.fn->held_()[1];  Value p_33480 = c[0]; Value n3_33481 = c[1]; 
return ({ const Value t67136 = x_33444; const Value t67137 = element(t67136, (truthy(n3_33481) ? TX(87) : TX(88))); ({ Arr* t67138 = array(1); spread(t67138, ({ Arr* t67139 = array(1); spread(t67139, p_33480); const Value t67139r = call(P14_33459, undefined, t67139->a, uint32_t(t67139->n)); keep(t67139); t67139r; })); const Value t67138r = call(t67137, t67136, t67138->a, uint32_t(t67138->n)); keep(t67138); t67138r; }); });
}
// function 132118
Value w4218(const Call& c) { (void)c;   const Value finish2_33678 = c.fn->held_()[0];  Value p2_33685 = c[0]; 
return Value(less(p2_33685, finish2_33678, 3));
}
// function 139492
Value w4287(const Call& c) { (void)c;   const Value b_34040 = c.fn->held_()[0];  Value x2_34047 = c[0]; 
return Value(!truthy(({ const Value t68234 = get(b_34040, NM(825), SITE(42483)); ({ const Value t68235[] = {get(x2_34047, NM(1), SITE(42484))}; invoke(t68234, NM(241), SITE(42485), t68235, uint32_t(1)); }); })));
}
// function 139174
Value w4323(const Call& c) { (void)c;   const Value mine4_34134 = c.fn->held_()[0]; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_34136 = c[0]; 
return Value(!truthy(f4322(x_34136, FAULTS2_33826)));
}
// q2 139788
Value f4382(Value wear3_34283, Value s2_34281) { Globals& G = *now_; 
return ({ const Value t68918[] = {Value(({ double t68920 = (100.0 - (num(wear3_34283) * num(({ const Value t68919[] = {s2_34281, Value(35.0), Value(85.0)}; call(G.between5_4138, undefined, t68919, uint32_t(3)); })))); (t68920 - (5.0 * f4367(s2_34281))); })), Value(12.0), Value(97.0)}; call(G.clamp28_4128, undefined, t68918, uint32_t(3)); });
}
// function 140062
Value w4412(const Call& c) { (void)c;   const Value s2_34392 = c.fn->held_()[0];  Value id2_34404 = c[0]; 
return Value(!truthy(get(element(get(s2_34392, NM(1841), SITE(43346)), id2_34404), NM(1094), SITE(43347))));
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
// function 141982
Value w4526(const Call& c) { (void)c;     Value x_34836 = c[0]; 
return ({ const Value t71049 = regex(TX(3229), ""); ({ const Value t71050[] = {x_34836}; invoke(t71049, NM(186), SITE(45172), t71050, uint32_t(1)); }); });
}
// function 142271
Value w4587(const Call& c) { (void)c;   const Value s2_34929 = c.fn->held_()[0];  Value g_34980 = c[0]; 
return ({ Obj* t71605 = object(2); copyInto(t71605, g_34980); t71605->put(NM(1843), ({ const Value t71606 = get(g_34980, NM(1843), SITE(45709)); ({ const Value t71607[] = {Value(function(w4588, "", 1, {s2_34929}, 2))}; invoke(t71606, NM(41), SITE(45710), t71607, uint32_t(1)); }); })); Value{t71605}; });
}
// function 144518
Value w4747(const Call& c) { (void)c;     Value p2_35612 = c[0]; 
(void)({ const Value t72979 = p2_35612; ({ const Value t72980[] = {TX(3696), TX(3579), TX(3697), Value(0.006)}; invoke(t72979, NM(755), SITE(46571), t72980, uint32_t(4)); }); });
return undefined;
}
// function 145004
Value w4792(const Call& c) { (void)c;     Value p3_35733 = c[0]; 
for (Walk t73318(listed({Value((-0.03)), Value(0.03)})); t73318.next();) { Value a2_35734 = t73318.now();
(void)({ const Value t73319 = p3_35733; ({ const Value t73320[] = {a2_35734, Value(0.018), Value(0.024), TX(3788), TX(3720), Value(0.006)}; invoke(t73319, NM(80), SITE(46751), t73320, uint32_t(6)); }); });
}
(void)({ const Value t73321 = p3_35733; ({ const Value t73322[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(3720), Value(0.006)}; invoke(t73321, NM(156), SITE(46752), t73322, uint32_t(3)); }); });
return undefined;
}
// at 145030
Value w4799(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35745 = num(c.fn->held_()[0]); const double y12_35746 = num(c.fn->held_()[1]); const Value mx_35747 = c.fn->held_()[2]; const double dir_35748 = num(c.fn->held_()[3]); const Value X_35744 = c.fn->held_()[4]; const double up6_35743 = num(c.fn->held_()[5]); const Value G14_35742 = c.fn->held_()[6]; const bool clu_35749 = truthy(c.fn->held_()[7]);  Value t_35750 = c[0]; 
double down5_35751 = ({ Value t73343 = ({ const Value t73339[] = {t_35750, Value(0.8), Value(1.8)}; call(G.S17_4427, undefined, t73339, uint32_t(3)); }); (num(t73343) * ({ double t73342 = (1.0 - (0.5 * num(({ const Value t73340[] = {t_35750, Value(3.48), Value(3.8)}; call(G.S17_4427, undefined, t73340, uint32_t(3)); })))); (t73342 - (0.5 * num(({ const Value t73341[] = {t_35750, Value(3.9), Value(4.22)}; call(G.S17_4427, undefined, t73341, uint32_t(3)); })))); })); }); Value y_35752 = ({ const Value t73344[] = {Value(y02_35745), Value(y12_35746), Value(down5_35751)}; call(G.mix21_4423, undefined, t73344, uint32_t(3)); }); Value show3_35753 = ({ const Value t73345[] = {t_35750, Value(1.85), Value(3.4)}; call(G.on4_4428, undefined, t73345, uint32_t(3)); }); double nose_35754 = ({ Value t73348 = ({ const Value t73346[] = {t_35750, Value(2.2), Value(2.5)}; call(G.S17_4427, undefined, t73346, uint32_t(3)); }); (num(t73348) * (1.0 - num(({ const Value t73347[] = {t_35750, Value(2.85), Value(3.1)}; call(G.S17_4427, undefined, t73347, uint32_t(3)); })))); }); bool fresh4_35755 = less(t_35750, Value(2.95), 1); Value m3_35756 = ({ Value t73349 = listed({listed({Value(0.0), mx_35747, TX(1402), made(SHAPE(92), {TX(3642)})}), listed({Value(0.85), mx_35747, TX(3792)}), listed({Value(1.85), mx_35747, TX(48)}), listed({Value(3.4), mx_35747, TX(3792)}), listed({Value(4.25), mx_35747, TX(1402), made(SHAPE(92), {TX(3642)})})}); f4697(t_35750, TX(2706), t73349, made(SHAPE(171), {Value(dir_35748)})); }); Value hx7_35757 = add(mx_35747, Value((dir_35748 * num(({ const Value t73350[] = {Value(0.38), Value(0.2), Value(nose_35754)}; call(G.mix21_4423, undefined, t73350, uint32_t(3)); }))))); Value hy2_35758 = ({ const Value t73351[] = {Value(1.36), Value(1.6), Value(nose_35754)}; call(G.mix21_4423, undefined, t73351, uint32_t(3)); });
if ((less(t_35750, Value(0.85), 0) || less(t_35750, Value(4.25), 1))) {
(void)({ double t73353 = (num(X_35744) - (dir_35748 * 0.22)); f4698(m3_35756, Value(t73353), Value((Jmin((y02_35745 + 0.06), 1.9) + (0.035 * num(({ const Value t73352[] = {t_35750, Value((less(t_35750, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_4399, undefined, t73352, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show3_35753)) {
{
(void)({ double t73354 = (num(hy2_35758) - 0.03); f4698(m3_35756, hx7_35757, Value(t73354), made(SHAPE(766), {Value(1.0)})); });
(void)({ const double t73355 = (0.1 + (0.25 * nose_35754)); set(get(m3_35756, NM(601), SITE(46766)), NM(608), Value(t73355), SITE(46767)); t73355; });
(void)({ const double t73356 = (0.06 * nose_35754); set(get(m3_35756, NM(601), SITE(46768)), NM(607), Value(t73356), SITE(46769)); t73356; });
}
} else {
(void)({ double t73357 = (num(X_35744) - (dir_35748 * 0.34)); Value t73358 = add(y_35752, Value(0.14)); f4698(m3_35756, Value(t73357), t73358, made(SHAPE(766), {Value(1.0)})); });
}
}
return made(SHAPE(776), {made(SHAPE(235), {Value(up6_35743)}), Value(up6_35743), listed({m3_35756}), listed({Value(function(w4800, "", 1, {X_35744, y_35752, G14_35742, Value(down5_35751), show3_35753, hx7_35757, Value(dir_35748), hy2_35758, Value(clu_35749), Value(fresh4_35755), Value(nose_35754), t_35750}, 2))})});
}
// function 145495
Value w4837(const Call& c) { (void)c;   const double W6_35857 = num(c.fn->held_()[0]); const Value dim6_35845 = c.fn->held_()[1]; const Value D9_35843 = c.fn->held_()[2];  Value p2_35924 = c[0]; 
(void)({ const Value t73828 = p2_35924; ({ const Value t73829[] = {Value((-0.7)), Value(0.0), Value((W6_35857 + 1.4)), Value(2.62), ({ const Value t73830[] = {get(D9_35843, NM(310), SITE(47021))}; call(dim6_35845, undefined, t73830, uint32_t(1)); })}; invoke(t73828, NM(97), SITE(47022), t73829, uint32_t(5)); }); });
(void)({ const Value t73831 = p2_35924; ({ const Value t73832[] = {Value((-0.8)), Value(2.62), Value((W6_35857 + 1.6)), Value(0.14), ({ const Value t73833[] = {TX(3838)}; call(dim6_35845, undefined, t73833, uint32_t(1)); })}; invoke(t73831, NM(97), SITE(47023), t73832, uint32_t(5)); }); });
for (Walk t73834(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t73834.next();) { const Value t73835 = listOf(t73834.now()); Value n3_35925 = element(t73835, 0.0); Value a2_35926 = element(t73835, 1.0);
{
(void)({ const Value t73836 = p2_35924; ({ const Value t73837[] = {Value((num(a2_35926) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t73838[] = {TX(3839)}; call(dim6_35845, undefined, t73838, uint32_t(1)); })}; invoke(t73836, NM(97), SITE(47024), t73837, uint32_t(5)); }); });
(void)({ const Value t73839 = p2_35924; ({ const Value t73840[] = {a2_35926, Value(0.02), Value(1.66), Value(2.03), ({ const Value t73841[] = {element(listed({TX(3840), get(D9_35843, NM(826), SITE(47025)), TX(3841)}), n3_35925)}; call(dim6_35845, undefined, t73841, uint32_t(1)); })}; invoke(t73839, NM(97), SITE(47026), t73840, uint32_t(5)); }); });
{ double y_35927 = 0.16;
for (; (y_35927 < 2.0); (void)(y_35927 = (y_35927 + 0.16))) {
(void)({ const Value t73843 = p2_35924; ({ const Value t73844[] = {listed({listed({a2_35926, Value(y_35927)}), listed({add(a2_35926, Value(1.66)), Value(y_35927)})}), TX(3842), Value(0.012)}; invoke(t73843, NM(156), SITE(47027), t73844, uint32_t(3)); }); });
} }
(void)({ const Value t73845 = p2_35924; ({ const Value t73846[] = {add(a2_35926, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t73847[] = {TX(2428)}; call(dim6_35845, undefined, t73847, uint32_t(1)); })}; invoke(t73845, NM(97), SITE(47028), t73846, uint32_t(5)); }); });
if (!equal(n3_35925, Value(1.0))) {
(void)({ const Value t73848 = p2_35924; ({ const Value t73849[] = {Value(toStr(add(Value(16.0), n3_35925))), add(a2_35926, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t73850[] = {TX(3843)}; call(dim6_35845, undefined, t73850, uint32_t(1)); })}; invoke(t73848, NM(93), SITE(47029), t73849, uint32_t(5)); }); });
}
}
}
(void)({ const Value t73851 = p2_35924; ({ const Value t73852[] = {TX(3844), Value(2.4), Value(1.62), Value(0.1), ({ const Value t73853[] = {TX(3843)}; call(dim6_35845, undefined, t73853, uint32_t(1)); })}; invoke(t73851, NM(93), SITE(47030), t73852, uint32_t(5)); }); });
(void)({ const Value t73854 = p2_35924; ({ const Value t73855[] = {TX(3845), Value(2.4), Value(1.5), Value(0.1), ({ const Value t73856[] = {TX(3846)}; call(dim6_35845, undefined, t73856, uint32_t(1)); })}; invoke(t73854, NM(93), SITE(47031), t73855, uint32_t(5)); }); });
return undefined;
}
// function 145518
Value w4841(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35931 = c[0]; 
(void)({ const Value t73870 = p2_35931; ({ const Value t73871[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t73870, NM(281), SITE(47037), t73871, uint32_t(3)); }); });
for (Walk t73872(listed({Value(0.12), Value(0.66)})); t73872.next();) { Value a2_35932 = t73872.now();
(void)({ const Value t73873 = p2_35931; ({ const Value t73874[] = {a2_35932, Value(0.06), Value(0.055), TX(197)}; invoke(t73873, NM(80), SITE(47038), t73874, uint32_t(4)); }); });
}
(void)({ const Value t73875 = p2_35931; ({ const Value t73876[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t73877[] = {TX(2464)}; call(dim6_35845, undefined, t73877, uint32_t(1)); }), Value(0.02)}; invoke(t73875, NM(156), SITE(47039), t73876, uint32_t(3)); }); });
(void)({ const Value t73878 = p2_35931; ({ const Value t73879[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t73880[] = {TX(2464)}; call(dim6_35845, undefined, t73880, uint32_t(1)); }), Value(0.02)}; invoke(t73878, NM(156), SITE(47040), t73879, uint32_t(3)); }); });
(void)({ const Value t73881 = p2_35931; ({ const Value t73882[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t73883[] = {TX(2464)}; call(dim6_35845, undefined, t73883, uint32_t(1)); }), Value(0.016)}; invoke(t73881, NM(571), SITE(47041), t73882, uint32_t(4)); }); });
{ double n3_35933 = 1.0;
for (; (n3_35933 < 7.0); (n3_35933 = (n3_35933 + 1.0))) {
(void)({ const Value t73885 = p2_35931; ({ const Value t73886[] = {listed({listed({Value((0.04 + (n3_35933 * 0.1))), Value((0.91 - (n3_35933 * 0.017)))}), listed({Value((0.12 + (n3_35933 * 0.075))), Value(0.48)})}), ({ const Value t73887[] = {TX(2464)}; call(dim6_35845, undefined, t73887, uint32_t(1)); }), Value(0.007)}; invoke(t73885, NM(156), SITE(47042), t73886, uint32_t(3)); }); });
} }
(void)({ const Value t73888 = p2_35931; ({ const Value t73889[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t73890[] = {TX(3778)}; call(dim6_35845, undefined, t73890, uint32_t(1)); }), Value(0.026)}; invoke(t73888, NM(156), SITE(47043), t73889, uint32_t(3)); }); });
(void)({ const Value t73891 = p2_35931; ({ const Value t73892[] = {Value(0.3), Value(0.5), Value(function(w4842, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t73891, NM(404), SITE(47044), t73892, uint32_t(5)); }); });
return undefined;
}
// function 146219
Value w4879(const Call& c) { (void)c;     Value p2_36058 = c[0]; 
(void)({ const Value t74391 = p2_36058; ({ const Value t74392[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(3958)}; invoke(t74391, NM(97), SITE(47303), t74392, uint32_t(5)); }); });
(void)({ const Value t74393 = p2_36058; ({ const Value t74394[] = {TX(3959), Value(0.15), Value(0.11), Value(0.07), TX(3928)}; invoke(t74393, NM(93), SITE(47304), t74394, uint32_t(5)); }); });
(void)({ const Value t74395 = p2_36058; ({ const Value t74396[] = {TX(3960), Value(0.15), Value(0.05), Value(0.05), TX(3928)}; invoke(t74395, NM(93), SITE(47305), t74396, uint32_t(5)); }); });
return undefined;
}
// function 146884
Value w4940(const Call& c) { Globals& G = *now_; (void)c;   const Value u_36205 = c.fn->held_()[0]; const Value n3_36210 = c.fn->held_()[1]; const double x_36206 = num(c.fn->held_()[2]); const Value t_36208 = c.fn->held_()[3]; const double y_36207 = num(c.fn->held_()[4]);  const Value t74849 = listOf(c[0]); Value a2_36212 = element(t74849, 0.0); Value b_36213 = element(t74849, 1.0); Value i_36214 = c[1]; 
Value e_36215 = ({ const Value t74850[] = {Value(({ double t74851 = (num(u_36205) * 1.6); (t74851 - ((1.0 - (less(i_36214, Value(9.0), 0) ? (num(i_36214) / 8.0) : ((num(n3_36210) - num(i_36214)) / 5.0))) * 0.6)); }))}; call(G.clamp37_4560, undefined, t74850, uint32_t(1)); }); double g_36216 = ((num(i_36214) * num(G.TAU71_4562)) / num(n3_36210)); Value f3_36217 = ({ const Value t74852[] = {e_36215}; call(G.ease16_4561, undefined, t74852, uint32_t(1)); });
return listed({({ Value t74855 = ({ const Value t74853[] = {a2_36212, Value((x_36206 + (0.17 * std::cos(g_36216)))), f3_36217}; call(G.mix24_4559, undefined, t74853, uint32_t(3)); }); add(t74855, Value((({ double t74854 = ((0.02 * std::sin(num(add(Value((num(t_36208) * 7.0)), i_36214)))) * num(u_36205)); (t74854 * (1.0 - num(u_36205))); }) * 4.0))); }), ({ Value t74857 = ({ const Value t74856[] = {b_36213, Value(((y_36207 - 0.16) + ((0.3 * std::sin(g_36216)) * 0.8))), f3_36217}; call(G.mix24_4559, undefined, t74856, uint32_t(3)); }); add(t74857, Value((0.34 * std::sin((M_PI * num(f3_36217)))))); })});
}
// hot3 147634
double f5013(Value t_36428, double dies_36423) { Globals& G = *now_; 
return ({ double t75327 = (0.9 * num(({ const Value t75325[] = {t_36428, Value(2.6), Value(dies_36423)}; call(G.S19_4564, undefined, t75325, uint32_t(3)); }))); (t75327 * (1.0 - (0.75 * num(({ const Value t75326[] = {t_36428, Value(dies_36423), Value((dies_36423 + 5.0))}; call(G.S19_4564, undefined, t75326, uint32_t(3)); }))))); });
}
// sheet9 147977
Value f5118(Value p_36756, Value G14_36737, Value t_36749, double D9_36742, double A3_36739) { 
double a2_36757 = (num(get(G14_36737, NM(509), SITE(48264))) - 0.5); Value b_36758 = add(get(G14_36737, NM(507), SITE(48265)), Value(0.55)); double h4_36759 = Jmax(2.6, num(add(get(G14_36737, NM(401), SITE(48266)), Value(0.4))));
(void)({ const Value t75922 = p_36756; ({ const Value t75923[] = {Value(a2_36757), Value(0.01), Value((num(b_36758) - a2_36757)), Value(h4_36759), TX(4180), TX(4181), Value(0.0), Value(0.01)}; invoke(t75922, NM(97), SITE(48267), t75923, uint32_t(8)); }); });
{ double x_36760 = (a2_36757 + 0.22); double n3_36761 = 0.0;
for (; less(Value(x_36760), b_36758, 0); (void)(x_36760 = (x_36760 + 0.31)), (n3_36761 = (n3_36761 + 1.0))) {
(void)({ const Value t75925 = p_36756; ({ const Value t75926[] = {listed({listed({Value(x_36760), Value(h4_36759)}), listed({Value(({ double t75929 = ({ double t75927 = x_36760; (t75927 + (0.05 * std::sin((n3_36761 * 2.3)))); }); (t75929 + ((less(t_36749, Value(D9_36742), 0) && less(t_36749, Value(A3_36739), 1)) ? (0.012 * std::sin(({ double t75928 = (num(t_36749) * 5.0); (t75928 + n3_36761); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_36761) & i32(1.0))) ? TX(4182) : TX(4183)), Value(0.016)}; invoke(t75925, NM(156), SITE(48268), t75926, uint32_t(3)); }); });
} }
{ double x_36762 = (a2_36757 + 0.1);
for (; less(Value(x_36762), b_36758, 0); (void)(x_36762 = (x_36762 + 0.72))) {
(void)({ const Value t75931 = p_36756; ({ const Value t75932[] = {Value(x_36762), Value((h4_36759 - 0.02)), Value(function(w5119, "", 1, {}, 2)), Value((0.06 * std::sin((x_36762 * 5.0))))}; invoke(t75931, NM(404), SITE(48269), t75932, uint32_t(4)); }); });
} }
return undefined;
}
Value w5118(const Call& c) { (void)c; const Value G14_36737 = c.fn->held_()[0]; const Value t_36749 = c.fn->held_()[1]; const double D9_36742 = num(c.fn->held_()[2]); const double A3_36739 = num(c.fn->held_()[3]); return Value(f5118(c[0], G14_36737, t_36749, D9_36742, A3_36739)); }
// function 148021
Value w5128(const Call& c) { (void)c;   const Value X_36803 = c.fn->held_()[0]; const double py2_36804 = num(c.fn->held_()[1]); const Value hot3_36802 = c.fn->held_()[2];  Value x_36810 = c[0]; Value V3_36811 = c[1]; Value X__36812 = c[2]; 
(void)({ const Value t75975 = x_36810; invoke(t75975, NM(54), SITE(48300), nullptr, uint32_t(0)); });
(void)({ const Value t75976 = TX(283); set(x_36810, NM(273), t75976, SITE(48301)); t75976; });
Value cx_36813 = ({ const Value t75977[] = {Value((num(X_36803) - 1.05))}; call(X__36812, undefined, t75977, uint32_t(1)); }); double y_36814 = ({ Value t75978 = get(V3_36811, NM(33), SITE(48302)); (num(t75978) - ((py2_36804 - 0.3) * num(get(V3_36811, NM(107), SITE(48303))))); });
(void)({ double t75979 = (0.85 * num(get(V3_36811, NM(107), SITE(48304)))); double t75980 = (0.5 * num(get(V3_36811, NM(107), SITE(48305)))); Value t75981 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1825(x_36810, cx_36813, Value(y_36814), Value(t75979), Value(t75980), t75981, Value((0.4 * num(hot3_36802)))); });
(void)({ double t75983 = ({ Value t75982 = get(V3_36811, NM(33), SITE(48306)); (num(t75982) - ((py2_36804 - 0.06) * num(get(V3_36811, NM(107), SITE(48307))))); }); double t75984 = (0.55 * num(get(V3_36811, NM(107), SITE(48308)))); double t75985 = (0.12 * num(get(V3_36811, NM(107), SITE(48309)))); Value t75986 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1825(x_36810, cx_36813, Value(t75983), Value(t75984), Value(t75985), t75986, Value((0.55 * num(hot3_36802)))); });
(void)({ const Value t75987 = x_36810; invoke(t75987, NM(61), SITE(48310), nullptr, uint32_t(0)); });
return undefined;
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
// function 156143
Value w5368(const Call& c) { Globals& G = *now_; (void)c;     const Value t77848 = listOf(c[0]); Value k_37804 = element(t77848, 0.0); Value v_37805 = element(t77848, 1.0); 
return ({ const Value t77849 = G.host3_4947; ({ const Value t77850[] = {TX(2552), made(SHAPE(946), {k_37804, v_37805})}; invoke(t77849, NM(2174), SITE(49637), t77850, uint32_t(2)); }); });
}
// function 156570
Value w5387(const Call& c) { (void)c;     Value n3_37874 = c[0]; 
return add(n3_37874, TX(2621));
}
// tick 300
Value w5498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_38130 = c[0]; 
if (((equal(get(self, NM(93), SITE(51674)), null) || ((num(ts_38130) - num(get(self, NM(1276), SITE(51675)))) > 250.0)) || less(ts_38130, get(self, NM(1276), SITE(51676)), 0))) {
{
(void)({ const double t79692 = ((equal(get(self, NM(93), SITE(51678)), null) || less(ts_38130, get(self, NM(1276), SITE(51679)), 0)) ? 0.0 : (num(ts_38130) - num(get(self, NM(1276), SITE(51677))))); set(self, NM(2273), Value(t79692), SITE(51680)); t79692; });
(void)({ const Value t79694 = ({ const Value t79693 = ts_38130; set(self, NM(1276), t79693, SITE(51681)); t79693; }); set(self, NM(93), t79694, SITE(51682)); t79694; });
return get(self, NM(93), SITE(51683));
}
}
double d_38131 = (num(ts_38130) - num(get(self, NM(1276), SITE(51684))));
(void)({ const Value t79695 = ts_38130; set(self, NM(1276), t79695, SITE(51685)); t79695; });
Value P14_38132 = get(self, NM(601), SITE(51686));
if (!truthy(P14_38132)) {
{
(void)(P14_38132 = ({ const Value t79698 = ({ const Value t79696 = self; ({ const Value t79697[] = {Value(d_38131)}; invoke(t79696, NM(1764), SITE(51687), t79697, uint32_t(1)); }); }); set(self, NM(601), t79698, SITE(51688)); t79698; }));
if (!truthy(P14_38132)) {
{
(void)({ const double t79699 = (num(ts_38130) - num(get(self, NM(93), SITE(51689)))); set(self, NM(2273), Value(t79699), SITE(51690)); t79699; });
return ({ const Value t79700 = ts_38130; set(self, NM(93), t79700, SITE(51691)); t79700; });
}
}
}
}
double n3_38133 = Jround((d_38131 / num(P14_38132)));
if (((n3_38133 < 1.0) || ({ double t79702 = std::fabs((d_38131 - ({ double t79701 = n3_38133; (t79701 * num(P14_38132)); }))); (t79702 > ((0.22 * num(P14_38132)) + 0.6)); }))) {
{
({ const Value t79703 = self; const Value t79705 = get(t79703, NM(863), SITE(51692)); const double t79706 = (num(t79705) + 1.0); set(t79703, NM(863), Value(t79706), SITE(51693)); t79706; });
if (less(get(self, NM(863), SITE(51694)), Value(6.0), 1)) {
{
(void)({ const double t79707 = 0.0; set(self, NM(601), Value(t79707), SITE(51695)); t79707; });
(void)({ const Value t79708 = Value(array()); set(self, NM(431), t79708, SITE(51696)); t79708; });
(void)({ const double t79709 = 0.0; set(self, NM(863), Value(t79709), SITE(51697)); t79709; });
}
}
(void)(n3_38133 = Jmax(1.0, n3_38133));
}
} else {
{
(void)({ const double t79710 = Jmax(0.0, (num(get(self, NM(863), SITE(51698))) - 0.5)); set(self, NM(863), Value(t79710), SITE(51699)); t79710; });
(void)({ const Value t79711 = self; const Value t79713 = get(t79711, NM(601), SITE(51700)); const Value t79714 = add(t79713, Value(({ double t79716 = (({ double t79715 = (d_38131 / n3_38133); (t79715 - num(P14_38132)); }) * 0.03); (t79716 / n3_38133); }))); set(t79711, NM(601), t79714, SITE(51701)); t79714; });
}
}
Value to_38134 = ({ Value t79718 = get(self, NM(93), SITE(51702)); add(t79718, Value(({ double t79717 = n3_38133; (t79717 * num(P14_38132)); }))); }); double e_38135 = (num(ts_38130) - num(to_38134));
if ((std::fabs(e_38135) > Jmax(6.0, (0.8 * num(P14_38132))))) {
(void)(to_38134 = ts_38130);
} else {
(void)(to_38134 = add(to_38134, Value((e_38135 * 0.06))));
}
(void)({ const double t79720 = Jmax(0.0, ({ Value t79719 = to_38134; (num(t79719) - num(get(self, NM(93), SITE(51703)))); })); set(self, NM(2273), Value(t79720), SITE(51704)); t79720; });
return ({ const Value t79721 = to_38134; set(self, NM(93), t79721, SITE(51705)); t79721; });
}
// tracksOf 603
Value w5533(const Call& c) { (void)c;     Value q2_38244 = c[0]; 
return Value((2.0 * ({ double t79903 = Jround(num(add(get(q2_38244, NM(86), SITE(51822)), Value(0.3)))); (t79903 + Jround(num(add(get(q2_38244, NM(191), SITE(51823)), Value(0.3))))); })));
}
// function 1195
Value w5582(const Call& c) { (void)c;   const double a2_38667 = num(c.fn->held_()[0]); const double b_38668 = num(c.fn->held_()[1]); const Value n3_38666 = c.fn->held_()[2];  Value __38669 = c[0]; Value i_38670 = c[1]; 
return Value((a2_38667 + ({ double t80714 = ((b_38668 - a2_38667) * num(i_38670)); (t80714 / (num(n3_38666) - 1.0)); })));
}
// passOn 1371
Value w5591(const Call& c) { (void)c;     Value F6_38693 = c[0]; 
for (Walk t80885(listed({TX(4418), TX(4419), TX(4420), TX(4421), TX(4120), TX(4652)})); t80885.next();) { Value k_38694 = t80885.now();
(void)({ const Value t80886 = get(F6_38693, NM(596), SITE(52666)); ({ const Value t80887[] = {k_38694, Value(function(w5592, "", 1, {F6_38693, k_38694}, 2))}; invoke(t80886, NM(2215), SITE(52667), t80887, uint32_t(2)); }); });
}
return undefined;
}
// function 1756
Value w5651(const Call& c) { (void)c;   const double cols_38911 = num(c.fn->held_()[0]); const Value cw_38915 = c.fn->held_()[1]; const double y02_38922 = num(c.fn->held_()[2]); const double ch2_38920 = num(c.fn->held_()[3]);  Value i_38924 = c[0]; 
return listed({Value(({ double t81423 = Jmod(num(i_38924), cols_38911); (t81423 * num(add(cw_38915, Value(14.0)))); })), Value((y02_38922 + (double(i32((num(i_38924) / cols_38911)) | i32(0.0)) * ch2_38920)))});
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
// max 3377
Value w5801(const Call& c) { (void)c;     Value r_39891 = c[0]; 
return Value((std::ceil(((num(r_39891) * 1.1) / 1000.0)) * 1000.0));
}
// function 3477
Value w5810(const Call& c) { (void)c;   const Value p_39946 = c.fn->held_()[0]; const Value v_39949 = c.fn->held_()[1]; const Value on13_39953 = c.fn->held_()[2];  const Value t83953 = listOf(c[0]); Value x_39954 = element(t83953, 0.0); Value y_39955 = element(t83953, 1.0); Value c2_39956 = element(t83953, 2.0); Value i_39957 = c[1]; 
(void)({ const Value t83954 = p_39946; ({ const Value t83955[] = {x_39954, y_39955, Value(7.4), TX(4241)}; invoke(t83954, NM(207), SITE(54753), t83955, uint32_t(4)); }); });
(void)({ const Value t83956 = p_39946; ({ const Value t83957[] = {x_39954, y_39955, Value(6.0), c2_39956, ({ const Value t83958 = get(v_39949, NM(186), SITE(54754)); truthy(t83958) ? t83958 : element(on13_39953, i_39957); }), TX(5242)}; invoke(t83956, NM(217), SITE(54755), t83957, uint32_t(6)); }); });
return undefined;
}
// function 3938
Value w5856(const Call& c) { (void)c;   const Value p_40247 = c.fn->held_()[0];  const Value t84665 = listOf(c[0]); Value c2_40258 = element(t84665, 0.0); Value on13_40259 = element(t84665, 1.0); Value i_40260 = c[1]; 
(void)({ const Value t84666 = p_40247; ({ const Value t84667[] = {Value((-6.0)), Value(((-64.0) + (num(i_40260) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_40259) ? c2_40258 : TX(234))}; invoke(t84666, NM(204), SITE(55157), t84667, uint32_t(6)); }); });
return undefined;
}
// disc 4846
Value w5893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40546 = c[0]; Value py2_40547 = c[1]; Value r_40548 = c[2]; Value c2_40549 = c[3]; 
Value x_40550 = get(self, NM(0), SITE(55461));
(void)({ const Value t85164 = c2_40549; set(x_40550, NM(49), t85164, SITE(55462)); t85164; });
(void)({ const Value t85165 = x_40550; invoke(t85165, NM(132), SITE(55463), nullptr, uint32_t(0)); });
(void)({ const Value t85166 = x_40550; ({ const Value t85167[] = {px3_40546, py2_40547, r_40548, Value(0.0), Value(G.TAU3_166)}; invoke(t85166, NM(146), SITE(55464), t85167, uint32_t(5)); }); });
(void)({ const Value t85168 = x_40550; invoke(t85168, NM(134), SITE(55465), nullptr, uint32_t(0)); });
return undefined;
}
// function 7054
Value w6108(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value L2_41623 = c.fn->held_()[0]; const Value D9_41615 = c.fn->held_()[1]; const Value S37_41616 = c.fn->held_()[2];  Value b_41637 = c[0]; 
(void)({ const Value t88520 = b_41637; ({ const Value t88521[] = {get(L2_41623, NM(1027), SITE(57699)), get(L2_41623, NM(1026), SITE(57700))}; invoke(t88520, NM(153), SITE(57701), t88521, uint32_t(2)); }); });
(void)({ const Value t88522 = b_41637; ({ const Value t88523[] = {get(L2_41623, NM(107), SITE(57702)), get(L2_41623, NM(107), SITE(57703))}; invoke(t88522, NM(128), SITE(57704), t88523, uint32_t(2)); }); });
(void)({ const Value t88524 = get(D9_41615, NM(508), SITE(57705)); ({ const Value t88525[] = {D9_41615, ({ const Value t88526[] = {b_41637, get(L2_41623, NM(107), SITE(57706))}; construct(G.Pen_176, t88526, uint32_t(2)); }), S37_41616, self}; invoke(t88524, NM(272), SITE(57707), t88525, uint32_t(4)); }); });
return undefined;
}
// ink 7111
Value w6109(const Call& c) { (void)c;   const Value t_41611 = c.fn->held_()[0];  Value a2_41648 = c[0]; Value b_41649 = c[1]; 
return (truthy(get(t_41611, NM(2248), SITE(57708))) ? b_41649 : a2_41648);
}
// transform 8774
Value w6185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41951 = c[0]; Value b_41952 = c[1]; Value d_41953 = c[2]; Value e_41954 = c[3]; Value x_41955 = c[4]; Value y_41956 = c[5]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)(G.kx_284 = Value((num(G.kx_284) * Jhypot(num(a2_41951), num(b_41952)))));
(void)(G.ky_285 = Value((num(G.ky_285) * Jhypot(num(d_41953), num(e_41954)))));
(void)({ const Value t88987 = get(G.P_274, NM(1462), SITE(58065)); ({ const Value t88988[] = {self, a2_41951, b_41952, d_41953, e_41954, x_41955, y_41956}; invoke(t88987, NM(272), SITE(58066), t88988, uint32_t(7)); }); });
return undefined;
}
// has 10536
Value w6331(const Call& c) { (void)c;     Value R3_42756 = c[0]; 
return get(R3_42756, NM(2474), SITE(59371));
}
// foot7 11520
double f6412(Value a2_43297, Value i_43271, Value K_43270, double w_43281) { Globals& G = *now_; 
return (({ double t92378 = f6411(a2_43297, K_43270, i_43271, w_43281); (t92378 + (1.5 * num(({ const Value t92377[] = {get(i_43271, NM(72), SITE(60363)), Value(7.0), Value((num(a2_43297) * 6.0))}; call(G.noise_30, undefined, t92377, uint32_t(3)); })))); }) - 1.0);
}
Value w6412(const Call& c) { (void)c; const Value i_43271 = c.fn->held_()[0]; const Value K_43270 = c.fn->held_()[1]; const double w_43281 = num(c.fn->held_()[2]); return Value(f6412(c[0], i_43271, K_43270, w_43281)); }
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
// function 13454
Value w6517(const Call& c) { (void)c;     const Value t95200 = listOf(c[0]); Value a2_44194 = element(t95200, 0.0); Value b_44195 = element(t95200, 1.0); 
return listed({a2_44194, Value((num(b_44195) - 7.0))});
}
// function 13901
Value w6547(const Call& c) { (void)c;     Value p_44449 = c[0]; Value q2_44450 = c[1]; 
return Value(({ Value t96016 = element(q2_44450, 1.0); (num(t96016) - num(element(p_44449, 1.0))); }));
}
// function 14108
Value w6573(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44610 = c.fn->held_()[0];  Value _2_44611 = c[0]; Value e_44612 = c[1]; 
double a2_44613 = ({ double t96439 = (num(e_44612) / 30.0); (t96439 * G.TAU6_260); }); double r_44614 = ({ double t96444 = ({ double t96442 = (0.86 + ({ double t96441 = (0.14 * std::sin(((a2_44613 * 3.0) + (num(s2_44610) * 1.9)))); (t96441 * num(({ const Value t96440[] = {s2_44610, Value(41.0)}; call(G.hash_29, undefined, t96440, uint32_t(2)); }))); })); (t96442 + (0.1 * std::fabs(std::sin(num(add(Value((a2_44613 * 5.5)), s2_44610)))))); }); (t96444 + (0.05 * num(({ const Value t96443[] = {s2_44610, e_44612}; call(G.hash_29, undefined, t96443, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_44613) * 0.95) * r_44614)), Value((1.85 + ((std::sin(a2_44613) * ((std::sin(a2_44613) < 0.0) ? 0.95 : 1.2)) * r_44614)))});
}
// storknest 15698
Value w6699(const Call& c) { Globals& G = *now_; (void)c;     Value K_45233 = c[0]; Value q2_45234 = c[1]; Value T4_45235 = c[2]; 
Value P14_45236 = f89(K_45233, T4_45235, undefined); Value doy_45237 = ({ const Value t97811[] = {K_45233}; call(G.doyOf_270, undefined, t97811, uint32_t(1)); }); bool here3_45238 = (less(doy_45237, Value(84.0), 1) && less(doy_45237, Value(238.0), 0));
(void)({ const Value t97812 = P14_45236; ({ const Value t97813[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T4_45235, NM(191), SITE(63920))))))}; invoke(t97812, NM(205), SITE(63921), t97813, uint32_t(3)); }); });
(void)({ const Value t97814 = P14_45236; ({ const Value t97815[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t97814, NM(203), SITE(63922), t97815, uint32_t(2)); }); });
(void)({ const Value t97816 = P14_45236; ({ const Value t97817[] = {({ const Value t97818 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t97819[] = {Value(function(w6700, "", 1, {}, 2))}; invoke(t97818, NM(41), SITE(63923), t97819, uint32_t(1)); }); }), get(P14_45236, NM(196), SITE(63924)), Value(0.7)}; invoke(t97816, NM(205), SITE(63925), t97817, uint32_t(3)); }); });
if (!here3_45238) {
return undefined;
}
for (Walk t97820(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t97820.next();) { const Value t97821 = listOf(t97820.now()); Value a2_45240 = element(t97821, 0.0); Value d_45241 = element(t97821, 1.0);
{
(void)({ const Value t97822 = P14_45236; ({ const Value t97823[] = {listed({listed({listed({a2_45240, Value(9.4)}), listed({a2_45240, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t97822, NM(205), SITE(63926), t97823, uint32_t(3)); }); });
(void)({ const Value t97824 = P14_45236; ({ const Value t97825[] = {a2_45240, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t97824, NM(208), SITE(63927), t97825, uint32_t(5)); }); });
(void)({ const Value t97826 = P14_45236; ({ const Value t97827[] = {listed({listed({Value((num(a2_45240) - (0.42 * num(d_45241)))), Value(10.2)}), listed({Value((num(a2_45240) - (0.72 * num(d_45241)))), Value(10.0)}), listed({Value((num(a2_45240) - (0.2 * num(d_45241)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t97826, NM(203), SITE(63928), t97827, uint32_t(3)); }); });
(void)({ const Value t97828 = P14_45236; ({ const Value t97829[] = {listed({listed({listed({add(a2_45240, Value((0.3 * num(d_45241)))), Value(10.3)}), listed({add(a2_45240, Value((0.36 * num(d_45241)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t97828, NM(205), SITE(63929), t97829, uint32_t(3)); }); });
(void)({ const Value t97830 = P14_45236; ({ const Value t97831[] = {listed({listed({listed({add(a2_45240, Value((0.38 * num(d_45241)))), Value(10.78)}), listed({add(a2_45240, Value((0.85 * num(d_45241)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t97830, NM(205), SITE(63930), t97831, uint32_t(3)); }); });
}
}
return undefined;
}
// borderstone 16109
Value w6733(const Call& c) { Globals& G = *now_; (void)c;     Value K_45467 = c[0]; Value q2_45468 = c[1]; Value T4_45469 = c[2]; 
Value P14_45470 = f89(K_45467, T4_45469, undefined);
(void)({ const Value t98553 = T4_45469; ({ const Value t98554[] = {get(T4_45469, NM(0), SITE(64409)), get(T4_45469, NM(33), SITE(64410)), Value(0.8)}; invoke(t98553, NM(281), SITE(64411), t98554, uint32_t(3)); }); });
(void)({ const Value t98555 = P14_45470; ({ const Value t98556[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t98555, NM(204), SITE(64412), t98556, uint32_t(5)); }); });
(void)({ const Value t98557 = P14_45470; ({ const Value t98558[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t98557, NM(203), SITE(64413), t98558, uint32_t(2)); }); });
(void)({ const Value t98559 = P14_45470; ({ const Value t98560[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1152), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t98559, NM(214), SITE(64414), t98560, uint32_t(10)); }); });
if (truthy(({ const bool t98564 = less(({ const Value t98561 = T4_45469; ({ const Value t98562[] = {Value(1.0)}; invoke(t98561, NM(97), SITE(64415), t98562, uint32_t(1)); }); }), Value(0.5), 0); !t98564 ? Value(t98564) : ({ const Value t98563[] = {K_45467}; call(G.out_496, undefined, t98563, uint32_t(1)); }); }))) {
(void)({ const Value t98565[] = {K_45467, q2_45468, Value(1.8), made(SHAPE(1177), {Value((-1.0)), TX(915), Value(2.0), TX(6132)})}; call(G.one2_498, undefined, t98565, uint32_t(4)); });
}
return undefined;
}
// juniper 16170
Value w6740(const Call& c) { (void)c;     Value set7_45501 = c[0]; Value h4_45502 = c[1]; 
return ({ const Value t98621[] = {Value(5.0), Value(function(w6741, "", 1, {h4_45502}, 2))}; call(set7_45501, undefined, t98621, uint32_t(2)); });
}
// function 19306
Value w6900(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46064 = c.fn->held_()[0]; const Value v_46065 = c.fn->held_()[1];  Value o_46090 = c[0]; 
return Value((((!truthy(get(o_46090, NM(497), SITE(65840))) && ({ Value t100077 = get(o_46090, NM(81), SITE(65841)); less(t100077, Value((num(s2_46064) - 30.0)), 1); })) && ({ double t100079 = (num(get(o_46090, NM(81), SITE(65842))) - num(s2_46064)); (t100079 < ({ double t100078 = G.FAR_625; (t100078 + (num(v_46065) * 9.0)); })); })) && (less(get(o_46090, NM(85), SITE(65845)), Value(0.0), 1) ? ({ double t100080 = (num(get(o_46090, NM(81), SITE(65843))) - num(s2_46064)); (t100080 < (num(v_46065) * 9.0)); }) : ((num(get(o_46090, NM(81), SITE(65844))) - num(s2_46064)) > 0.0))));
}
// constructor 19507
Value w6920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46197 = c[0]; 
(void)({ const Value t100340 = T4_46197; set(self, NM(798), t100340, SITE(66128)); t100340; });
(void)({ const Value t100341 = construct(global(NM(369), SITE(66129)), nullptr, uint32_t(0)); set(self, NM(445), t100341, SITE(66130)); t100341; });
(void)({ const Value t100342 = Value(array()); set(self, NM(156), t100342, SITE(66131)); t100342; });
Value w_46198 = get(T4_46197, NM(32), SITE(66132));
(void)({ const Value t100343 = Value(function(w6921, "", 1, {w_46198, T4_46197}, 2)); set(w_46198, NM(1617), t100343, SITE(66133)); t100343; });
return self;
}
// rate 19639
Value w6932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46242 = c[0]; 
return Value(({ double t100487 = ({ double t100486 = (1.25 * num(get(self, NM(611), SITE(66272)))); (t100486 * (truthy(get(o_46242, NM(562), SITE(66273))) ? 0.78 : 1.0)); }); Jmin(t100487, (0.1 + (num(get(o_46242, NM(141), SITE(66274))) * 0.14))); }));
}
// at11 19722
Value w6942(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_46305 = c.fn->held_()[0]; const double hi_46306 = num(c.fn->held_()[1]); const Value o_46297 = c.fn->held_()[2]; const Value z0_46304 = c.fn->held_()[3]; const Value h4_46303 = c.fn->held_()[4]; const Value list4_46301 = c.fn->held_()[5]; const Value gap3_46307 = c.fn->held_()[6]; const Value E2_46302 = c.fn->held_()[7]; const Value me_46299 = c.fn->held_()[8]; Box* best2_46308 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_46310 = c[0]; Value k_46311 = c[1]; 
if ((less(z_46310, Value((num(lo_46305) - 0.000001)), 0) || less(z_46310, Value((hi_46306 + 0.000001)), 1))) {
return undefined;
}
Value slack_46312 = ({ const Value t100595 = self; ({ const Value t100596[] = {o_46297, z0_46304, z_46310, h4_46303, list4_46301, gap3_46307}; invoke(t100595, NM(186), SITE(66367), t100596, uint32_t(6)); }); });
if (equal(slack_46312, null)) {
return undefined;
}
bool wrong_46313 = (less(get(o_46297, NM(85), SITE(66370)), Value(0.0), 1) ? less(z_46310, get(E2_46302, NM(523), SITE(66368)), 1) : less(z_46310, get(E2_46302, NM(523), SITE(66369)), 0)); Value u_46314 = ({ Value t100605 = ({ Value t100602 = add(add(({ const Value t100597 = self; ({ const Value t100598[] = {o_46297, Value((num(z_46310) - num(z0_46304)))}; invoke(t100597, NM(2444), SITE(66371), t100598, uint32_t(2)); }); }), Value((wrong_46313 ? 0.9 : 0.0))), k_46311); add(t100602, Value(((({ double t100601 = (num(z_46310) - (num(({ Value t100599 = get(me_46299, NM(100), SITE(66372)); add(t100599, get(me_46299, NM(169), SITE(66373))); })) / 2.0)); (t100601 * (num(z0_46304) - (num(({ Value t100600 = get(me_46299, NM(100), SITE(66374)); add(t100600, get(me_46299, NM(169), SITE(66375))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t100605, Value((0.4 * Jmax(0.0, (1.0 - ({ double t100604 = ({ double t100603 = (num(z_46310) - num(h4_46303)); (t100603 - num(get(me_46299, NM(169), SITE(66376)))); }); Jmax(t100604, ((num(get(me_46299, NM(100), SITE(66377))) - num(z_46310)) - num(h4_46303))); })))))); });
if ((!truthy(best2_46308->v) || less(u_46314, get(best2_46308->v, NM(818), SITE(66378)), 0))) {
(void)(best2_46308->v = made(SHAPE(1211), {z_46310, slack_46312, u_46314, Value(wrong_46313), Value(false), get(self, NM(431), SITE(66379))}));
}
return undefined;
}
// hug 21784
Value w7130(const Call& c) { Globals& G = *now_; (void)c;     Value t_47165 = c[0]; 
return made(SHAPE(566), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t103114[] = {Value((num(t_47165) * 5.0))}; call(G.sin2_668, undefined, t103114, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// golf 21795
Value w7138(const Call& c) { Globals& G = *now_; (void)c;     Value t_47173 = c[0]; 
double u_47174 = Jmod(num(t_47173), 5.0); double a2_47175 = ({ Value t103126 = ({ const Value t103124[] = {Value(u_47174), Value(0.8), Value(1.8)}; call(G.ease2_678, undefined, t103124, uint32_t(3)); }); (num(t103126) * (1.0 - num(({ const Value t103125[] = {Value(u_47174), Value(2.1), Value(2.3)}; call(G.ease2_678, undefined, t103125, uint32_t(3)); })))); }); double b_47176 = ({ Value t103129 = ({ const Value t103127[] = {Value(u_47174), Value(2.1), Value(2.5)}; call(G.ease2_678, undefined, t103127, uint32_t(3)); }); (num(t103129) * (1.0 - num(({ const Value t103128[] = {Value(u_47174), Value(3.6), Value(4.4)}; call(G.ease2_678, undefined, t103128, uint32_t(3)); })))); });
return made(SHAPE(1238), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_47175)) + (0.25 * b_47176))), Value((((-0.4) + (0.55 * a2_47175)) + (0.6 * b_47176)))}), listed({Value(((0.28 - (0.5 * a2_47175)) + (0.25 * b_47176))), Value((((-0.38) + (0.5 * a2_47175)) + (0.58 * b_47176)))}), Value((0.25 - (0.4 * b_47176)))});
}
// juggle 21811
Value w7145(const Call& c) { Globals& G = *now_; (void)c;     Value t_47184 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t103144[] = {Value((num(t_47184) * 9.0))}; call(G.sin2_668, undefined, t103144, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t103145[] = {Value((num(t_47184) * 9.0))}; call(G.sin2_668, undefined, t103145, uint32_t(1)); })))))}), Value((-0.3))});
}
// monkeyWalk 25315
Value w7213(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47429 = c[0]; Value x_47430 = c[1]; Value y_47431 = c[2]; Value m3_47432 = c[3]; Value o_47433 = c[4]; 
return f649(c2_47429, x_47430, y_47431, m3_47432, o_47433, get(G.KINDS3_758, NM(2608), SITE(69260)), 1.0);
}
// spot 25871
Value w7264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_47652 = c[0]; Value side7_47653 = c[1]; Value town2_47654 = c[2]; 
return ({ const Value t103981[] = {({ Value t103983 = get(self, NM(766), SITE(69574)); element(t103983, ({ double t103982 = (less(side7_47653, Value(0.0), 1) ? 1.0 : 0.0); (t103982 + (truthy(town2_47654) ? 2.0 : 0.0)); })); }), n3_47652, Value(function(w7265, "", 0, {town2_47654, side7_47653, n3_47652, self}, 2))}; call(G.keep_806, undefined, t103981, uint32_t(3)); });
}
// function 26086
Value w7293(const Call& c) { (void)c;   const double mid6_47743 = num(c.fn->held_()[0]);  Value t_47759 = c[0]; 
return ({ Obj* t104210 = object(2); copyInto(t104210, t_47759); t104210->put(NM(204), ({ Obj* t104211 = object(3); copyInto(t104211, get(t_47759, NM(204), SITE(69742))); t104211->put(NM(0), Value(((2.0 * mid6_47743) - num(get(get(t_47759, NM(204), SITE(69743)), NM(0), SITE(69744)))))); t104211->put(NM(81), Value((-num(get(get(t_47759, NM(204), SITE(69745)), NM(81), SITE(69746)))))); Value{t104211}; })); Value{t104210}; });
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
// function 30465
Value w7460(const Call& c) { (void)c;   const Value S37_48302 = c.fn->held_()[0]; const Value o_48301 = c.fn->held_()[1]; const Value from3_48305 = c.fn->held_()[2];  Value __48311 = c[0]; Value i_48312 = c[1]; 
Value a2_48313 = ({ const Value t106421 = S37_48302; ({ const Value t106422[] = {({ const Value t106423 = S37_48302; ({ const Value t106424[] = {({ const Value t106425 = get(o_48301, NM(877), SITE(71638)); truthy(t106425) ? t106425 : listed({TX(653), TX(867), TX(925), TX(702), TX(16), TX(652), TX(699)}); })}; invoke(t106423, NM(887), SITE(71639), t106424, uint32_t(1)); }); }), from3_48305}; invoke(t106421, NM(888), SITE(71640), t106422, uint32_t(2)); }); });
(void)({ const Value t106426 = a2_48313; const Value t106428 = get(t106426, NM(0), SITE(71641)); const double t106429 = (num(t106428) - ((num(get(a2_48313, NM(85), SITE(71642))) * num(i_48312)) * 0.9)); set(t106426, NM(0), Value(t106429), SITE(71643)); t106429; });
return a2_48313;
}
// function 31985
static Sleeper g7488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48373 = c.fn->held_()[0]; const Value c2_48374 = c.fn->held_()[1];  
while ((!truthy(get(a2_48373, NM(896), SITE(71824))) && !truthy(get(a2_48373, NM(919), SITE(71825))))) {
{
(void)({ const Value t106671 = ({ Value t106670 = get(a2_48373, NM(0), SITE(71826)); add(t106670, Value((num(get(a2_48373, NM(85), SITE(71827))) * 0.5))); }); set(c2_48374, NM(0), t106671, SITE(71828)); t106671; });
(void)({ const Value t106672 = get(a2_48373, NM(85), SITE(71829)); set(c2_48374, NM(85), t106672, SITE(71830)); t106672; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w7488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32466
static Sleeper g7521(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48483 = c[0]; 
Value a2_48484 = ({ const Value t107621 = S37_48483; ({ const Value t107622[] = {TX(665), TX(35)}; invoke(t107621, NM(888), SITE(72496), t107622, uint32_t(2)); }); }); Value b_48485 = ({ const Value t107623 = S37_48483; ({ const Value t107624[] = {TX(665), TX(32)}; invoke(t107623, NM(888), SITE(72497), t107624, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107625 = S37_48483; ({ const Value t107626[] = {({ const Value t107627 = a2_48484; ({ const Value t107628[] = {Value((num(get(S37_48483, NM(0), SITE(72498))) - 0.5)), get(S37_48483, NM(74), SITE(72499)), made(SHAPE(234), {Value(function(w7522, "stop", 0, {}, 2))})}; invoke(t107627, NM(886), SITE(72500), t107628, uint32_t(3)); }); }), ({ const Value t107629 = b_48485; ({ const Value t107630[] = {add(get(S37_48483, NM(0), SITE(72501)), Value(0.5)), get(S37_48483, NM(74), SITE(72502))}; invoke(t107629, NM(886), SITE(72503), t107630, uint32_t(2)); }); })}; invoke(t107625, NM(232), SITE(72504), t107626, uint32_t(2)); }); })});
Value j_48486 = get(get(S37_48483, NM(907), SITE(72505)), NM(62), SITE(72506));
(void)(co_await Each{({ const Value t107631 = S37_48483; ({ const Value t107632[] = {({ const Value t107633 = a2_48484; ({ const Value t107634[] = {(equal(j_48486, TX(58)) ? TX(1006) : ({ const Value t107635 = S37_48483; ({ const Value t107636[] = {TX(1092), TX(1097), TX(940)}; invoke(t107635, NM(887), SITE(72507), t107636, uint32_t(3)); }); })), Value(2.0)}; invoke(t107633, NM(890), SITE(72508), t107634, uint32_t(2)); }); }), ({ const Value t107637 = b_48485; ({ const Value t107638[] = {(equal(j_48486, TX(58)) ? TX(1006) : TX(1092)), Value(2.0)}; invoke(t107637, NM(890), SITE(72509), t107638, uint32_t(2)); }); })}; invoke(t107631, NM(232), SITE(72510), t107632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107639[] = {S37_48483, a2_48484, b_48485, ({ const Value t107640 = S37_48483; ({ const Value t107641[] = {Value(10.0), Value(26.0)}; invoke(t107640, NM(86), SITE(72511), t107641, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t107639, uint32_t(4)); })});
(void)(co_await Each{({ const Value t107642 = S37_48483; ({ const Value t107643[] = {({ const Value t107644 = a2_48484; ({ const Value t107645[] = {TX(940), Value(1.4)}; invoke(t107644, NM(890), SITE(72512), t107645, uint32_t(2)); }); }), ({ const Value t107646 = b_48485; ({ const Value t107647[] = {TX(940), Value(1.4)}; invoke(t107646, NM(890), SITE(72513), t107647, uint32_t(2)); }); })}; invoke(t107642, NM(232), SITE(72514), t107643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107648 = S37_48483; ({ const Value t107649[] = {({ const Value t107650 = a2_48484; ({ const Value t107651[] = {Value(1.0)}; invoke(t107650, NM(892), SITE(72515), t107651, uint32_t(1)); }); }), ({ const Value t107652 = b_48485; ({ const Value t107653[] = {Value((-1.0))}; invoke(t107652, NM(892), SITE(72516), t107653, uint32_t(1)); }); })}; invoke(t107648, NM(232), SITE(72517), t107649, uint32_t(2)); }); })});
co_return undefined;
}
Value w7521(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7521(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 33751
static Sleeper g7595(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t108781 = c[0]; if (t108781.undef()) t108781 = Value(0.0); Value side7_48717 = t108781; Value t108782 = c[1]; if (t108782.undef()) t108782 = Value(object()); Value o_48718 = t108782; 
{ double n3_48719 = 0.0;
for (; (n3_48719 < 3.0); (n3_48719 = (n3_48719 + 1.0))) {
{
const Value t108784 = listOf(get(get(self, NM(839), SITE(73361)), NM(288), SITE(73362))); Value a2_48720 = element(t108784, 0.0); Value b_48721 = element(t108784, 1.0); Value sd_48722 = ({ const Value t108786 = side7_48717; truthy(t108786) ? t108786 : Value((({ double t108785 = (num(get(self, NM(0), SITE(73363))) - num(a2_48720)); (t108785 < (num(b_48721) - num(get(self, NM(0), SITE(73364))))); }) ? (-1.0) : 1.0)); }); Value X02_48723 = (less(sd_48722, Value(0.0), 0) ? ({ const Value t108787[] = {Value((-75.0)), Value((num(a2_48720) - 2.5))}; call(G.max8_974, undefined, t108787, uint32_t(2)); }) : ({ const Value t108788[] = {Value(75.0), add(b_48721, Value(2.5))}; call(G.min8_973, undefined, t108788, uint32_t(2)); })); Value z0_48724 = ({ const Value t108789 = get(o_48718, NM(74), SITE(73365)); !t108789.none() ? t108789 : get(self, NM(74), SITE(73366)); });
Value X_48725 = X02_48723;
if (!truthy(get(self, NM(404), SITE(73367)))) {
{ double i_48726 = 0.0;
for (; truthy(({ const bool t108792 = (i_48726 < 6.0); !t108792 ? Value(t108792) : ({ const Value t108791[] = {get(self, NM(839), SITE(73368)), self, X_48725, z0_48724, made(SHAPE(1305), {Value(false)})}; call(G.touch_5361, undefined, t108791, uint32_t(5)); }); })); (i_48726 = (i_48726 + 1.0))) {
(void)(X_48725 = ({ Value t108793 = X_48725; add(t108793, Value((num(sd_48722) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t108794 = self; ({ const Value t108795[] = {X_48725, ({ const Value t108796 = get(o_48718, NM(74), SITE(73369)); !t108796.none() ? t108796 : (truthy(get(self, NM(404), SITE(73372))) ? get(G.Z2_981, NM(79), SITE(73370)) : get(self, NM(74), SITE(73371))); }), o_48718}; invoke(t108794, NM(886), SITE(73373), t108795, uint32_t(3)); }); })});
if ((({ Value t108797 = get(self, NM(0), SITE(73374)); less(t108797, Value((num(element(get(get(self, NM(839), SITE(73375)), NM(288), SITE(73376)), 0.0)) - 1.0)), 0); }) || ({ Value t108798 = get(self, NM(0), SITE(73377)); less(t108798, add(element(get(get(self, NM(839), SITE(73378)), NM(288), SITE(73379)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t108799 = true; set(self, NM(896), Value(t108799), SITE(73380)); t108799; });
co_return undefined;
}
Value w7595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// quadraticCurveTo 36616
Value w7881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50064 = c[0]; Value b_50065 = c[1]; Value x_50066 = c[2]; Value y_50067 = c[3]; 
const Value t111975 = listOf(get(self, NM(6), SITE(75919))); Value X_50068 = element(t111975, 0.0); Value Y_50069 = element(t111975, 1.0);
(void)({ const Value t111976 = self; ({ const Value t111977[] = {add(X_50068, Value((((num(a2_50064) - num(X_50068)) * 2.0) / 3.0))), add(Y_50069, Value((((num(b_50065) - num(Y_50069)) * 2.0) / 3.0))), add(x_50066, Value((((num(a2_50064) - num(x_50066)) * 2.0) / 3.0))), add(y_50067, Value((((num(b_50065) - num(y_50067)) * 2.0) / 3.0))), x_50066, y_50067}; invoke(t111976, NM(334), SITE(75920), t111977, uint32_t(6)); }); });
return undefined;
}
// first 38033
Value w7919(const Call& c) { Globals& G = *now_; (void)c;     Value i_50267 = c[0]; 
return ({ const Value t112331 = element(G.FIRST_1074, i_50267); !t112331.none() ? t112331 : Value(0.0); });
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
// h 43197
Value w8010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_50619 = c[0]; Value i_50620 = c[1]; Value t113074 = c[2]; if (t113074.undef()) t113074 = Value(0.0); Value j_50621 = t113074; 
return ({ const Value t113075[] = {get(self, NM(72), SITE(76601)), add(Value(G.SALT_1147), e_50619), i_50620, j_50621}; call(G.hash_29, undefined, t113075, uint32_t(4)); });
}
// h4 43220
Value w8023(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_50636 = c.fn->held_()[0]; const Value i_50642 = c.fn->held_()[1];  Value e_50656 = c[0]; 
return ({ const Value t113153 = self; ({ const Value t113154[] = {add(e_50656, Value((less(side7_50636, Value(0.0), 0) ? 20.0 : 0.0))), i_50642}; invoke(t113153, NM(155), SITE(76650), t113154, uint32_t(2)); }); });
}
// dirt2 43510
Value w8080(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_50970 = c[0]; 
return Value(equal(get(({ const Value t113720 = self; ({ const Value t113721[] = {X_50970}; invoke(t113720, NM(351), SITE(76865), t113721, uint32_t(1)); }); }), NM(9), SITE(76866)), TX(5)));
}
// day_ 45218
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value h4_51731 = c[0]; 
return Value(({ Value t114752 = ({ const Value t114750[] = {h4_51731, Value(8.4), Value(12.2)}; call(G.ease_28, undefined, t114750, uint32_t(3)); }); (num(t114752) * (1.0 - num(({ const Value t114751[] = {h4_51731, Value(17.6), Value(20.4)}; call(G.ease_28, undefined, t114751, uint32_t(3)); })))); }));
}
// ask 45463
Value w8195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51807 = c[0]; Value seen2_51808 = c[1]; Value light4_51809 = c[2]; Value order3_51810 = c[3]; 
(void)({ const Value t114939 = get(self, NM(86), SITE(77215)); set(q2_51807, NM(2676), t114939, SITE(77216)); t114939; });
(void)({ const Value t114940 = light4_51809; set(q2_51807, NM(233), t114940, SITE(77217)); t114940; });
(void)({ const Value t114941 = seen2_51808; set(q2_51807, NM(1336), t114941, SITE(77218)); t114941; });
if (!truthy(get(q2_51807, NM(100), SITE(77219)))) {
{
double v_51813 = ((num(seen2_51808) * num(({ const Value t114942 = order3_51810; !t114942.none() ? t114942 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1804), SITE(77220))) && less(Value(v_51813), get(self, NM(2169), SITE(77221)), 1))) {
{
(void)({ const double t114943 = v_51813; set(self, NM(2169), Value(t114943), SITE(77222)); t114943; });
(void)({ const Value t114944 = q2_51807; set(self, NM(2670), t114944, SITE(77223)); t114944; });
}
}
return null;
}
}
double wait_51811 = ({ Value t114945 = get(self, NM(86), SITE(77224)); (num(t114945) - num(get(q2_51807, NM(6), SITE(77225)))); }); Value due2_51812 = (truthy(get(q2_51807, NM(642), SITE(77232))) ? Value(({ double t114949 = (({ Value t114946 = get(q2_51807, NM(86), SITE(77226)); !equal(t114946, get(get(light4_51809, NM(190), SITE(77227)), NM(86), SITE(77228))); }) ? (wait_51811 / 14.0) : 0.0); (t114949 + ({ double t114948 = (({ Value t114947 = get(self, NM(94), SITE(77229)); (num(t114947) - num(get(q2_51807, NM(2677), SITE(77230)))); }) / 2.2); (t114948 * (truthy(get(q2_51807, NM(169), SITE(77231))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_51808));
if (((less(due2_51812, Value(1.0), 1) && less(due2_51812, get(self, NM(1143), SITE(77233)), 1)) && !equal(({ Value t114951; t114951 = ({ const Value t114952 = get(self, NM(2669), SITE(77234)); if (t114952.none()) goto L114950; get(t114952, NM(524), SITE(77235)); }); L114950: t114951; }), q2_51807))) {
{
(void)({ const Value t114953 = due2_51812; set(self, NM(1143), t114953, SITE(77236)); t114953; });
(void)({ const Value t114954 = q2_51807; set(self, NM(359), t114954, SITE(77237)); t114954; });
}
}
return (truthy(({ const Value t114955 = get(q2_51807, NM(642), SITE(77238)); !truthy(t114955) ? t114955 : Value(!truthy(get(q2_51807, NM(1313), SITE(77239)))); })) ? q2_51807 : null);
}
// mmh 45998
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value r_51892 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t115229[] = {r_51892}; call(G.clamp_25, undefined, t115229, uint32_t(1)); })), 2.6)));
}
// kept4 48996
Value w8433(const Call& c) { (void)c;     Value K_53534 = c[0]; Value key7_53535 = c[1]; Value x_53536 = c[2]; Value y_53537 = c[3]; Value m3_53538 = c[4]; Value box10_53539 = c[5]; Value paint4_53540 = c[6]; Value mk_53541 = c[7]; 
return (truthy(get(K_53534, NM(606), SITE(80824))) ? ({ const Value t119258 = K_53534; ({ const Value t119259[] = {key7_53535, x_53536, y_53537, m3_53538, box10_53539, paint4_53540, mk_53541}; invoke(t119258, NM(606), SITE(80823), t119259, uint32_t(7)); }); }) : ({ const Value t119260[] = {K_53534, ({ const Value t119261[] = {K_53534}; call(mk_53541, undefined, t119261, uint32_t(1)); })}; call(paint4_53540, undefined, t119260, uint32_t(2)); }));
}
// river3 53795
Value w8505(const Call& c) { (void)c;     Value K_53941 = c[0]; 
return ({ const Value t120116 = get(({ Value t120114 = get(K_53941, NM(344), SITE(81404)); element(t120114, get(K_53941, NM(345), SITE(81405))); }), NM(394), SITE(81406)); truthy(t120116) ? t120116 : get(({ Value t120115 = get(K_53941, NM(344), SITE(81407)); element(t120115, get(K_53941, NM(347), SITE(81408))); }), NM(394), SITE(81409)); });
}
// function 54608
Value w8567(const Call& c) { (void)c;   const double a2_54492 = num(c.fn->held_()[0]); const double W6_54493 = num(c.fn->held_()[1]); Box* e_54491 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_54494 = c[0]; 
return listed({listed({Value((a2_54492 + ((W6_54493 * num(add(q2_54494, Value(0.5)))) / 4.0))), Value(((num(e_54491->v) * 13.0) - 3.0))}), listed({Value((a2_54492 + ((W6_54493 * num(add(q2_54494, Value(0.5)))) / 4.0))), Value(((num(e_54491->v) * 13.0) + 9.0))})});
}
// function 54887
Value w8607(const Call& c) { (void)c;   const Value a2_54654 = c.fn->held_()[0];  Value __54657 = c[0]; Value e_54658 = c[1]; 
return listed({listed({({ Value t122099 = add(a2_54654, Value(0.44)); add(t122099, Value((num(e_54658) * 0.62))); }), Value(0.0)}), listed({({ Value t122100 = add(a2_54654, Value(0.4)); add(t122100, Value((num(e_54658) * 0.62))); }), Value(1.66)})});
}
// autumn 55389
Value w8676(const Call& c) { Globals& G = *now_; (void)c;     Value e_54964 = c[0]; 
return ({ const bool t122701 = (less(get(e_54964, NM(301), SITE(82990)), Value(250.0), 1) && less(get(e_54964, NM(301), SITE(82991)), Value(310.0), 0)); !t122701 ? Value(t122701) : ({ const Value t122700[] = {e_54964}; call(G.day2_1518, undefined, t122700, uint32_t(1)); }); });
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
// summitcross 56001
Value w8738(const Call& c) { Globals& G = *now_; (void)c;     Value K_55218 = c[0]; Value q2_55219 = c[1]; Value T4_55220 = c[2]; 
Value P14_55221 = f89(K_55218, T4_55220, undefined);
(void)({ const Value t123183 = P14_55221; ({ const Value t123184[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t123183, NM(203), SITE(83293), t123184, uint32_t(2)); }); });
(void)({ const Value t123185 = P14_55221; ({ const Value t123186[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t123185, NM(204), SITE(83294), t123186, uint32_t(5)); }); });
(void)({ const Value t123187 = P14_55221; ({ const Value t123188[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t123187, NM(204), SITE(83295), t123188, uint32_t(5)); }); });
(void)({ const Value t123189 = P14_55221; ({ const Value t123190[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t123189, NM(204), SITE(83296), t123190, uint32_t(5)); }); });
if (truthy(({ const Value t123191[] = {K_55218}; call(G.out3_1533, undefined, t123191, uint32_t(1)); }))) {
{
(void)({ const Value t123192[] = {K_55218, q2_55219, Value((-2.3)), made(SHAPE(1116), {TX(847), TX(1833), Value(1.0), TX(60)})}; call(G.one3_1536, undefined, t123192, uint32_t(4)); });
(void)({ const Value t123193[] = {K_55218, q2_55219, Value(2.6), made(SHAPE(1455), {Value((-1.0)), TX(940), TX(60)}), Value(1.0)}; call(G.one3_1536, undefined, t123193, uint32_t(5)); });
}
}
return undefined;
}
// low3 56659
Value w8805(const Call& c) { (void)c;     Value g_55475 = c[0]; Value w_55476 = c[1]; 
(void)({ const Value t123760 = listed({listed({Value(((-0.1) * num(w_55476))), Value(0.0)}), listed({Value(((-0.7) * num(w_55476))), Value(0.34)}), listed({Value(((-0.62) * num(w_55476))), Value(0.68)}), listed({Value(((-0.2) * num(w_55476))), Value(0.95)}), listed({Value((0.24 * num(w_55476))), Value(1.0)}), listed({Value((0.66 * num(w_55476))), Value(0.7)}), listed({Value((0.72 * num(w_55476))), Value(0.36)}), listed({Value((0.1 * num(w_55476))), Value(0.0)})}); set(g_55475, NM(305), t123760, SITE(83660)); t123760; });
return g_55475;
}
// function 57489
Value w8855(const Call& c) { (void)c;   const Value K_55773 = c.fn->held_()[0]; const Value i_55774 = c.fn->held_()[1]; Box* e_55790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_55776 = c.fn->held_()[3];   
return ({ const Value t124621 = K_55773; ({ const Value t124622[] = {TX(958), ({ Value t124625 = ({ Value t124623 = add(get(i_55774, NM(81), SITE(84126)), Value(24.0)); add(t124623, Value((num(e_55790->v) * 6.0))); }); add(t124625, Value((2.0 * std::sin(num(({ double t124624 = (num(get(K_55773, NM(94), SITE(84127))) * 0.05); add(Value(t124624), e_55790->v); })))))); }), Value((num(get(i_55774, NM(74), SITE(84128))) - 1.0)), made(SHAPE(1470), {Value((less(({ const Value t124626[] = {add(Value(70.0), e_55790->v)}; call(r_55776, undefined, t124626, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t124627 = (num(get(K_55773, NM(94), SITE(84129))) * 0.2); (t124627 + (num(e_55790->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t124628 = listed({TX(6640), TX(6641), TX(6642)}); element(t124628, e_55790->v); }), TX(553), ({ double t124629 = (num(get(K_55773, NM(94), SITE(84130))) * 1.3); add(Value(t124629), e_55790->v); })})}; invoke(t124621, NM(914), SITE(84131), t124622, uint32_t(4)); }); });
}
// function 57715
Value w8875(const Call& c) { (void)c;   const Value K_55903 = c.fn->held_()[0]; const Value i_55904 = c.fn->held_()[1];  Value X_55912 = c[0]; 
return ({ const Value t125173 = get(K_55903, NM(62), SITE(84479)); ({ const Value t125174[] = {X_55912, Value((num(get(i_55904, NM(74), SITE(84480))) - 2.0))}; invoke(t125173, NM(6), SITE(84481), t125174, uint32_t(2)); }); });
}
// cross 57945
Value w8914(const Call& c) { Globals& G = *now_; (void)c;     Value K_56112 = c[0]; Value q2_56113 = c[1]; Value T4_56114 = c[2]; 
Value P14_56115 = ({ const Value t125705[] = {K_56112, q2_56113, T4_56114}; call(G.straight_1605, undefined, t125705, uint32_t(3)); }); Value w_56116 = ({ const Value t125706 = T4_56114; ({ const Value t125707[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t125706, NM(134), SITE(84876), t125707, uint32_t(1)); }); });
(void)({ const Value t125708 = P14_56115; ({ const Value t125709[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_56116}; invoke(t125708, NM(204), SITE(84877), t125709, uint32_t(5)); }); });
(void)({ const Value t125710 = P14_56115; ({ const Value t125711[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_56116}; invoke(t125710, NM(204), SITE(84878), t125711, uint32_t(5)); }); });
for (Walk t125712(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t125712.next();) { const Value t125713 = listOf(t125712.now()); Value a2_56117 = element(t125713, 0.0); Value b_56118 = element(t125713, 1.0); Value col_56119 = element(t125713, 2.0);
(void)({ const Value t125714 = P14_56115; ({ const Value t125715[] = {a2_56117, b_56118, Value(0.07), ({ const Value t125716 = T4_56114; ({ const Value t125717[] = {col_56119}; invoke(t125716, NM(134), SITE(84879), t125717, uint32_t(1)); }); })}; invoke(t125714, NM(207), SITE(84880), t125715, uint32_t(4)); }); });
}
return undefined;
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
// hillletter 61375
Value w9191(const Call& c) { Globals& G = *now_; (void)c;     Value K_57491 = c[0]; Value i_57492 = c[1]; Value T4_57493 = c[2]; 
Value P14_57494 = ({ const Value t128935[] = {K_57491, T4_57493, made(SHAPE(1143), {({ const Value t128936 = K_57491; ({ const Value t128937[] = {Value(0.5), get(T4_57493, NM(191), SITE(86794))}; invoke(t128936, NM(349), SITE(86795), t128937, uint32_t(2)); }); })})}; call(G.kit3_1717, undefined, t128935, uint32_t(3)); }); Value l_57495 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_57499 = 0.0;
for (; (e_57499 <= 24.0); (e_57499 = (e_57499 + 1.0))) {
{
double a2_57500 = ((-264.0) + (e_57499 * 22.0));
(void)({ const Value t128939 = l_57495; ({ const Value t128940[] = {listed({Value(a2_57500), Value(((((100.0 * std::exp((-Jpow(((a2_57500 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_57500 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t128941[] = {get(i_57492, NM(72), SITE(86796)), Value(e_57499)}; call(G.hash_29, undefined, t128941, uint32_t(2)); })))))})}; invoke(t128939, NM(5), SITE(86797), t128940, uint32_t(1)); }); });
}
} }
(void)({ const Value t128942 = l_57495; ({ const Value t128943[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t128942, NM(5), SITE(86798), t128943, uint32_t(1)); }); });
(void)({ const Value t128944 = P14_57494; ({ const Value t128945[] = {l_57495, ({ const Value t128946 = K_57491; ({ const Value t128947[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t128946, NM(245), SITE(86799), t128947, uint32_t(2)); }); })}; invoke(t128944, NM(203), SITE(86800), t128945, uint32_t(2)); }); });
(void)({ const Value t128948[] = {K_57491, P14_57494, l_57495, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_1730, undefined, t128948, uint32_t(5)); });
Value q2_57496 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_57497 = Jmod(num(get(i_57492, NM(72), SITE(86801))), 4.0); Value S37_57498 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_57497);
for (Walk t128949(S37_57498); t128949.next();) { Value p_57501 = t128949.now();
(void)({ const Value t128950 = P14_57494; ({ const Value t128951[] = {p_57501, q2_57496, Value(false)}; invoke(t128950, NM(203), SITE(86802), t128951, uint32_t(3)); }); });
}
return undefined;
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
// ring 62927
Value w9381(const Call& c) { (void)c;     Value n3_58533 = c[0]; Value f3_58534 = c[1]; 
return ({ const Value t131443 = global(NM(126), SITE(88396)); ({ const Value t131444[] = {made(SHAPE(9), {add(n3_58533, Value(1.0))}), Value(function(w9382, "", 2, {f3_58534, n3_58533}, 2))}; invoke(t131443, NM(127), SITE(88397), t131444, uint32_t(2)); }); });
}
// many2 64192
Value w9454(const Call& c) { (void)c;     Value l_58961 = c[0]; Value wood4_58962 = c[1]; 
return ({ const Value t132629 = global(NM(2), SITE(89114)); ({ const Value t132630[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1558), {l_58961, wood4_58962})}; invoke(t132629, NM(400), SITE(89115), t132630, uint32_t(2)); }); });
}
// thorn 64264
Value w9464(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59053 = c[0]; 
Value L2_59055 = Value(array()); Value W6_59056 = Value(array()); double n3_59057 = (3.0 + double(i32((num(f9465(1.0, s2_59053)) * 2.0)) | i32(0.0)));
{ double i_59059 = 0.0;
for (; (i_59059 < n3_59057); (i_59059 = (i_59059 + 1.0))) {
{
double a2_59060 = ({ double t132734 = ((i_59059 - ((n3_59057 - 1.0) / 2.0)) * 0.5); (t132734 + (0.3 * (num(f9465((2.0 + i_59059), s2_59053)) - 0.5))); }); double l_59061 = (0.62 + (0.22 * num(f9465((8.0 + i_59059), s2_59053)))); double x_59062 = ((std::sin(a2_59060) * l_59061) * 0.8); double y_59063 = (std::cos(a2_59060) * l_59061);
(void)({ const Value t132735 = W6_59056; ({ const Value t132736[] = {({ const Value t132737[] = {Value(0.0), Value(0.0), Value((x_59062 * 0.5)), Value((y_59063 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_1794, undefined, t132737, uint32_t(6)); }), ({ const Value t132738[] = {Value((x_59062 * 0.5)), Value((y_59063 * 0.62)), Value(x_59062), Value(y_59063), Value(0.015), Value(0.006)}; call(G.stick2_1794, undefined, t132738, uint32_t(6)); })}; invoke(t132735, NM(5), SITE(89141), t132736, uint32_t(2)); }); });
{ double e_59064 = 0.0;
for (; (e_59064 < 2.0); (e_59064 = (e_59064 + 1.0))) {
(void)({ const Value t132740 = L2_59055; ({ const Value t132741[] = {({ const Value t132742[] = {Value(({ double t132744 = ({ double t132743 = (num(s2_59053) * 5.0); (t132743 + (i_59059 * 3.0)); }); (t132744 + e_59064); })), Value((x_59062 + (0.16 * (num(f9465(({ double t132745 = (20.0 + (i_59059 * 2.0)); (t132745 + e_59064); }), s2_59053)) - 0.5)))), Value(((y_59063 + 0.06) + (0.12 * (num(f9465(({ double t132746 = (40.0 + (i_59059 * 2.0)); (t132746 + e_59064); }), s2_59053)) - 0.3)))), Value((0.2 + (0.07 * num(f9465((60.0 + i_59059), s2_59053))))), Value((0.1 + (0.05 * num(f9465((70.0 + i_59059), s2_59053))))), Value(11.0), Value(0.22)}; call(G.lobe_1795, undefined, t132742, uint32_t(7)); })}; invoke(t132740, NM(5), SITE(89142), t132741, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t132747[] = {({ const Value t132748[] = {L2_59055, W6_59056}; call(G.many2_1793, undefined, t132748, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132747, uint32_t(2)); });
}
// mopane 64404
Value w9506(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132922[] = {Value(6.0), G.mopane_1809}; call(G.set5_1792, undefined, t132922, uint32_t(2)); });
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
// ripple 65371
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value K_59840 = c[0]; Value x_59841 = c[1]; Value y_59842 = c[2]; Value w_59843 = c[3]; Value t134423 = c[4]; if (t134423.undef()) t134423 = Value(3.0); Value n3_59844 = t134423; 
const Value t134424 = K_59840; needObject(t134424); Value c2_59845 = get(t134424, NM(99), SITE(90092));
(void)({ const Value t134427 = ({ const Value t134425 = K_59840; ({ const Value t134426[] = {G.WHITE10_1824, Value((0.35 * (0.3 + (0.7 * num(get(get(K_59840, NM(190), SITE(90093)), NM(223), SITE(90094)))))))}; invoke(t134425, NM(188), SITE(90095), t134426, uint32_t(2)); }); }); set(c2_59845, NM(131), t134427, SITE(90096)); t134427; });
(void)({ const double t134428 = 0.8; set(c2_59845, NM(135), Value(t134428), SITE(90097)); t134428; });
(void)({ const Value t134429 = c2_59845; invoke(t134429, NM(132), SITE(90098), nullptr, uint32_t(0)); });
{ double e_59846 = 0.0;
for (; less(Value(e_59846), n3_59844, 0); (e_59846 = (e_59846 + 1.0))) {
{
Value u_59847 = ({ Value t134431 = get(K_59840, NM(94), SITE(90099)); f45(t134431, 0.3, e_59846, n3_59844, undefined); });
(void)({ const Value t134432 = c2_59845; ({ const Value t134433[] = {Value((num(x_59841) - (num(w_59843) * num(add(Value(0.6), u_59847))))), add(y_59842, Value((num(u_59847) * 3.0)))}; invoke(t134432, NM(139), SITE(90100), t134433, uint32_t(2)); }); });
(void)({ const Value t134434 = c2_59845; ({ const Value t134435[] = {add(x_59841, Value((num(w_59843) * num(add(Value(0.6), u_59847))))), add(y_59842, Value((num(u_59847) * 3.0)))}; invoke(t134434, NM(138), SITE(90101), t134435, uint32_t(2)); }); });
}
} }
(void)({ const Value t134436 = c2_59845; invoke(t134436, NM(136), SITE(90102), nullptr, uint32_t(0)); });
return undefined;
}
// quivers 65995
Value w9710(const Call& c) { Globals& G = *now_; (void)c;     Value K_60233 = c[0]; Value i_60234 = c[1]; Value T4_60235 = c[2]; 
if (!truthy(({ const Value t135771[] = {K_60233, i_60234, Value((-40.0)), Value(40.0)}; call(G.wide2_1857, undefined, t135771, uint32_t(4)); }))) {
return undefined;
}
Value P14_60236 = ({ const Value t135772[] = {K_60233, i_60234, T4_60235}; call(G.at5_1856, undefined, t135772, uint32_t(3)); }); Value l_60237 = Value(array());
{ double e_60238 = 0.0;
for (; (e_60238 < 11.0); (e_60238 = (e_60238 + 1.0))) {
{
bool big3_60239 = less(({ const Value t135774 = T4_60235; ({ const Value t135775[] = {Value((e_60238 + 50.0))}; invoke(t135774, NM(97), SITE(91037), t135775, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t135776 = l_60237; ({ const Value t135777[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t135780 = (e_60238 * 0.618); add(Value(t135780), ({ const Value t135778 = T4_60235; ({ const Value t135779[] = {Value(70.0)}; invoke(t135778, NM(97), SITE(91038), t135779, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_60239 ? (3.0 + (2.4 * num(({ const Value t135781 = T4_60235; ({ const Value t135782[] = {Value(e_60238)}; invoke(t135781, NM(97), SITE(91039), t135782, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t135783 = T4_60235; ({ const Value t135784[] = {Value(e_60238)}; invoke(t135783, NM(97), SITE(91040), t135784, uint32_t(1)); }); }))))))})}; invoke(t135776, NM(5), SITE(91041), t135777, uint32_t(1)); }); });
}
} }
(void)({ const Value t135785[] = {K_60233, P14_60236, get(T4_60235, NM(197), SITE(91042)), l_60237, get(i_60234, NM(72), SITE(91043)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_1861, undefined, t135785, uint32_t(6)); });
{ double e_60240 = 0.0;
for (; (e_60240 < 8.0); (e_60240 = (e_60240 + 1.0))) {
(void)({ double t135794 = ({ double t135790 = ({ double t135787 = (num(get(i_60234, NM(81), SITE(91044))) - 30.0); (t135787 + (e_60240 * 8.4)); }); (t135790 + (3.0 * num(({ const Value t135788 = T4_60235; ({ const Value t135789[] = {Value((e_60240 + 20.0))}; invoke(t135788, NM(97), SITE(91045), t135789, uint32_t(1)); }); })))); }); double t135795 = (num(get(i_60234, NM(74), SITE(91046))) - 1.0); double t135796 = (4.5 + (3.0 * num(({ const Value t135791 = T4_60235; ({ const Value t135792[] = {Value((e_60240 + 30.0))}; invoke(t135791, NM(97), SITE(91047), t135792, uint32_t(1)); }); })))); Value t135797 = ({ Value t135793 = get(i_60234, NM(72), SITE(91048)); add(t135793, Value(e_60240)); }); f2458(K_60233, TX(7239), Value(t135794), Value(t135795), Value(t135796), t135797, get(T4_60235, NM(197), SITE(91049)), undefined, undefined); });
} }
return undefined;
}
// function 66768
Value w9773(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60481 = c.fn->held_()[0];   
{ double e_60484 = 0.0;
for (; (e_60484 < 5.0); (e_60484 = (e_60484 + 1.0))) {
(void)({ double t136444 = ((-1.5) + (e_60484 * 0.74)); double t136445 = (0.34 + (0.16 * num(({ const Value t136440 = S37_60481; ({ const Value t136441[] = {Value((20.0 + e_60484))}; invoke(t136440, NM(97), SITE(91451), t136441, uint32_t(1)); }); })))); Value t136446 = ({ Value t136443 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_1887, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t136443, Jmod(double(i32(num(({ double t136442 = e_60484; add(Value(t136442), get(S37_60481, NM(78), SITE(91452))); }))) & i32(7.0)), 5.0)); }); f2521(S37_60481, t136444, 0.08, 0.68, t136445, t136446, 4.0, (e_60484 * 7.0)); });
} }
(void)({ const Value t136447 = get(S37_60481, NM(956), SITE(91453)); ({ const Value t136448[] = {add(get(S37_60481, NM(76), SITE(91454)), Value(0.2)), add(get(S37_60481, NM(74), SITE(91455)), Value(0.3)), ({ Obj* t136449 = object(6); copyInto(t136449, ({ const Value t136450 = get(S37_60481, NM(956), SITE(91456)); ({ const Value t136451[] = {Value(double(i32(num(get(S37_60481, NM(78), SITE(91457)))) & i32(1023.0)))}; invoke(t136450, NM(323), SITE(91458), t136451, uint32_t(1)); }); })); t136449->put(NM(84), TX(847)); t136449->put(NM(512), TX(909)); t136449->put(NM(85), Value(1.0)); t136449->put(NM(115), Value(2.0)); t136449->put(NM(116), TX(731)); Value{t136449}; })}; invoke(t136447, NM(96), SITE(91459), t136448, uint32_t(3)); }); });
return undefined;
}
// curve 67270
Value w9841(const Call& c) { (void)c;   const Value c2_60684 = c.fn->held_()[0]; const Value X_60685 = c.fn->held_()[1]; const Value Y_60686 = c.fn->held_()[2]; const Value ink_60682 = c.fn->held_()[3]; const Value x_60679 = c.fn->held_()[4]; const Value m3_60681 = c.fn->held_()[5]; const Value dir_60683 = c.fn->held_()[6]; const Value y_60680 = c.fn->held_()[7];  Value l_60699 = c[0]; Value f3_60700 = c[1]; Value t137129 = c[2]; if (t137129.undef()) t137129 = Value(true); Value s2_60701 = t137129; 
(void)({ const Value t137130 = c2_60684; invoke(t137130, NM(132), SITE(91871), nullptr, uint32_t(0)); });
(void)({ const Value t137131 = c2_60684; ({ const Value t137132[] = {f9837(element(element(l_60699, 0.0), 0.0), x_60679, m3_60681, dir_60683), Value(f9838(element(element(l_60699, 0.0), 1.0), y_60680, m3_60681))}; invoke(t137131, NM(139), SITE(91872), t137132, uint32_t(2)); }); });
{ double i_60702 = 1.0;
for (; ({ double t137134 = i_60702; less(Value(t137134), lengthOf(l_60699, SITE(91873)), 0); }); (i_60702 = (i_60702 + 1.0))) {
{
Value q2_60703 = element(l_60699, i_60702);
if (less(lengthOf(q2_60703, SITE(91874)), Value(2.0), 1)) { (void)({ const Value t137135 = c2_60684; ({ const Value t137136[] = {f9837(element(q2_60703, 0.0), x_60679, m3_60681, dir_60683), Value(f9838(element(q2_60703, 1.0), y_60680, m3_60681)), f9837(element(q2_60703, 2.0), x_60679, m3_60681, dir_60683), Value(f9838(element(q2_60703, 3.0), y_60680, m3_60681))}; invoke(t137135, NM(322), SITE(91875), t137136, uint32_t(4)); }); });
 } else { (void)({ const Value t137137 = c2_60684; ({ const Value t137138[] = {f9837(element(q2_60703, 0.0), x_60679, m3_60681, dir_60683), Value(f9838(element(q2_60703, 1.0), y_60680, m3_60681))}; invoke(t137137, NM(138), SITE(91876), t137138, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_60700)) {
{
(void)({ const Value t137139 = c2_60684; invoke(t137139, NM(137), SITE(91877), nullptr, uint32_t(0)); });
(void)({ const Value t137140 = f3_60700; set(c2_60684, NM(49), t137140, SITE(91878)); t137140; });
(void)({ const Value t137141 = c2_60684; invoke(t137141, NM(134), SITE(91879), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_60701)) {
{
(void)({ const Value t137142 = (equal(s2_60701, Value(true)) ? ink_60682 : s2_60701); set(c2_60684, NM(131), t137142, SITE(91880)); t137142; });
(void)({ const Value t137143 = c2_60684; invoke(t137143, NM(136), SITE(91881), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stool 68933
Value w9941(const Call& c) { (void)c;     Value P14_61491 = c[0]; Value a2_61492 = c[1]; Value q2_61493 = c[2]; 
(void)({ const Value t139273 = P14_61491; ({ const Value t139274[] = {listed({listed({Value((num(a2_61492) - 0.16)), Value(0.0)}), listed({Value((num(a2_61492) - 0.12)), Value(0.34)}), listed({add(a2_61492, Value(0.12)), Value(0.34)}), listed({add(a2_61492, Value(0.16)), Value(0.0)})}), q2_61493, Value(false)}; invoke(t139273, NM(203), SITE(93181), t139274, uint32_t(3)); }); });
(void)({ const Value t139275 = P14_61491; ({ const Value t139276[] = {Value((num(a2_61492) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_61493, Value(false)}; invoke(t139275, NM(204), SITE(93182), t139276, uint32_t(6)); }); });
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
// waterlights 69288
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value K_61767 = c[0]; Value q2_61768 = c[1]; Value T4_61769 = c[2]; 
const Value t140062 = K_61767; needObject(t140062); Value c2_61770 = get(t140062, NM(99), SITE(93740)); Value css11_61771 = get(t140062, NM(188), SITE(93741)); Value L2_61772 = get(t140062, NM(190), SITE(93742)); Value lev_61773 = ({ const Value t140063[] = {K_61767}; call(G.level_1965, undefined, t140063, uint32_t(1)); }); double full_61774 = (less(get(get(get(K_61767, NM(287), SITE(93743)), NM(291), SITE(93744)), NM(180), SITE(93745)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_61775 = 0.0;
for (; (j_61775 < 44.0); (j_61775 = (j_61775 + 1.0))) {
{
double z_61776 = (82.0 + (90.0 * num(({ const Value t140065[] = {get(q2_61768, NM(78), SITE(93746)), Value(j_61775)}; call(G.hash_29, undefined, t140065, uint32_t(2)); })))); double X_61777 = (num(({ Value t140068 = get(q2_61768, NM(81), SITE(93747)); add(t140068, Value(Jmod(({ double t140067 = (num(({ const Value t140066[] = {get(q2_61768, NM(78), SITE(93748)), Value(j_61775), Value(1.0)}; call(G.hash_29, undefined, t140066, uint32_t(3)); })) * 150.0); (t140067 + (num(get(K_61767, NM(94), SITE(93749))) * 0.5)); }), 150.0))); })) - 75.0); Value x_61778 = ({ const Value t140069 = K_61767; ({ const Value t140070[] = {Value(X_61777), Value(z_61776)}; invoke(t140069, NM(260), SITE(93750), t140070, uint32_t(2)); }); }); Value y_61779 = ({ const Value t140071 = K_61767; ({ const Value t140072[] = {lev_61773, Value(z_61776)}; invoke(t140071, NM(261), SITE(93751), t140072, uint32_t(2)); }); }); double w_61780 = (1.4 + (100.0 / z_61776));
if (((less(x_61778, get(get(K_61767, NM(204), SITE(93752)), NM(0), SITE(93753)), 0) || less(x_61778, get(K_61767, NM(264), SITE(93754)), 1)) || less(({ const Value t140073[] = {get(q2_61768, NM(78), SITE(93755)), Value(j_61775), Value(2.0)}; call(G.hash_29, undefined, t140073, uint32_t(3)); }), Value(full_61774), 1))) {
continue;
}
double p_61781 = (0.75 + (0.25 * std::sin(({ double t140074 = (num(get(K_61767, NM(94), SITE(93756))) * 5.0); (t140074 + (j_61775 * 3.0)); })))); Value col_61782 = ({ Value t140075 = listed({G.WARM11_1907, get(G.NEON3_1911, NM(775), SITE(93757)), get(G.NEON3_1911, NM(864), SITE(93758)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t140075, double(i32(j_61775) & i32(3.0))); });
(void)({ const Value t140077 = ({ const Value t140076[] = {col_61782, Value(((0.16 * num(get(L2_61772, NM(179), SITE(93759)))) * p_61781))}; call(css11_61771, undefined, t140076, uint32_t(2)); }); set(c2_61770, NM(49), t140077, SITE(93760)); t140077; });
(void)({ const Value t140078 = c2_61770; ({ const Value t140079[] = {Value((num(x_61778) - (w_61780 * 1.7))), Value((num(y_61779) - (w_61780 * 1.6))), Value((w_61780 * 3.4)), Value((w_61780 * 2.6))}; invoke(t140078, NM(235), SITE(93761), t140079, uint32_t(4)); }); });
(void)({ const Value t140083 = ({ const Value t140080[] = {({ const Value t140081 = K_61767; ({ const Value t140082[] = {col_61782, G.WHITE12_1906, Value(0.3)}; invoke(t140081, NM(189), SITE(93762), t140082, uint32_t(3)); }); }), Value(((0.95 * num(get(L2_61772, NM(179), SITE(93763)))) * p_61781))}; call(css11_61771, undefined, t140080, uint32_t(2)); }); set(c2_61770, NM(49), t140083, SITE(93764)); t140083; });
(void)({ const Value t140084 = c2_61770; ({ const Value t140085[] = {Value((num(x_61778) - (w_61780 / 2.0))), Value((num(y_61779) - w_61780)), Value(w_61780), Value(w_61780)}; invoke(t140084, NM(235), SITE(93765), t140085, uint32_t(4)); }); });
(void)({ const Value t140087 = ({ const Value t140086[] = {col_61782, Value((0.3 * num(get(L2_61772, NM(179), SITE(93766)))))}; call(css11_61771, undefined, t140086, uint32_t(2)); }); set(c2_61770, NM(49), t140087, SITE(93767)); t140087; });
(void)({ const Value t140088 = c2_61770; ({ const Value t140089[] = {Value((num(x_61778) - (w_61780 * 0.3))), add(y_61779, Value(0.8)), Value((w_61780 * 0.6)), Value((w_61780 * 2.4))}; invoke(t140088, NM(235), SITE(93768), t140089, uint32_t(4)); }); });
}
} }
(void)({ T4_61769; undefined; });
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
// function 71000
Value w10066(const Call& c) { (void)c;     Value __62449 = c[0]; Value e_62450 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_62450) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_62450) * 2.92))), Value(2.6)})});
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
// r 77955
Value f10615(Value n3_65543, Value i_65533) { Globals& G = *now_; 
return ({ const Value t150529[] = {get(i_65533, NM(72), SITE(100076)), n3_65543}; call(G.hash_29, undefined, t150529, uint32_t(2)); });
}
Value w10615(const Call& c) { (void)c; const Value i_65533 = c.fn->held_()[0]; return Value(f10615(c[0], i_65533)); }
// function 78759
Value w10653(const Call& c) { (void)c;   const Value a2_65728 = c.fn->held_()[0]; const Value b_65729 = c.fn->held_()[1]; const Value n3_65730 = c.fn->held_()[2]; const Value y02_65731 = c.fn->held_()[3]; const Value y12_65732 = c.fn->held_()[4];  Value __65733 = c[0]; Value e_65734 = c[1]; 
return listed({listed({add(a2_65728, Value((((num(b_65729) - num(a2_65728)) * num(e_65734)) / num(n3_65730)))), y02_65731}), listed({add(a2_65728, Value((((num(b_65729) - num(a2_65728)) * num(e_65734)) / num(n3_65730)))), y12_65732})});
}
// function 78963
Value w10672(const Call& c) { (void)c;     Value x_65878 = c[0]; 
return listed({x_65878, Value(3.6)});
}
// function 79029
Value w10679(const Call& c) { (void)c;     Value __65923 = c[0]; Value e_65924 = c[1]; 
return listed({listed({Value((19.0 - (num(e_65924) * 0.09))), Value((0.5 + (num(e_65924) * 0.5)))}), listed({Value((19.7 - (num(e_65924) * 0.09))), Value((0.5 + (num(e_65924) * 0.5)))})});
}
// function 79861
Value w10760(const Call& c) { (void)c;     Value x_66513 = c[0]; 
return listed({listed({x_66513, Value((-0.5))}), listed({x_66513, Value(2.2)})});
}
// manateesign 79968
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value K_66583 = c[0]; Value q2_66584 = c[1]; Value T4_66585 = c[2]; 
Value P14_66586 = ({ const Value t153684[] = {K_66583, T4_66585}; call(G.S0_2259, undefined, t153684, uint32_t(2)); }); Value f3_66587 = get(T4_66585, NM(134), SITE(101741));
(void)({ const Value t153685 = P14_66586; ({ const Value t153686[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t153687[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_66587, undefined, t153687, uint32_t(1)); }), Value(1.7)}; invoke(t153685, NM(205), SITE(101742), t153686, uint32_t(3)); }); });
(void)({ const Value t153688 = P14_66586; ({ const Value t153689[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t153690[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_66587, undefined, t153690, uint32_t(1)); })}; invoke(t153688, NM(204), SITE(101743), t153689, uint32_t(5)); }); });
(void)({ const Value t153691 = P14_66586; ({ const Value t153692[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t153693[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_66587, undefined, t153693, uint32_t(1)); }), Value(false)}; invoke(t153691, NM(204), SITE(101744), t153692, uint32_t(6)); }); });
(void)({ const Value t153694 = P14_66586; ({ const Value t153695[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t153696[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_66587, undefined, t153696, uint32_t(1)); })}; invoke(t153694, NM(456), SITE(101745), t153695, uint32_t(2)); }); });
(void)({ const Value t153697 = P14_66586; ({ const Value t153698[] = {TX(7595), Value(0.0), Value(1.66), Value(0.46), ({ const Value t153699 = K_66583; ({ const Value t153700[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t153699, NM(188), SITE(101746), t153700, uint32_t(1)); }); })}; invoke(t153697, NM(60), SITE(101747), t153698, uint32_t(5)); }); });
if (truthy(({ const Value t153701[] = {K_66583}; call(G.day13_2222, undefined, t153701, uint32_t(1)); }))) {
(void)({ const Value t153702 = K_66583; ({ const Value t153703[] = {add(get(q2_66584, NM(81), SITE(101748)), Value(2.0)), get(q2_66584, NM(74), SITE(101749)), ({ Obj* t153704 = object(3); copyInto(t153704, ({ const Value t153705 = K_66583; ({ const Value t153706[] = {get(q2_66584, NM(78), SITE(101750))}; invoke(t153705, NM(323), SITE(101751), t153706, uint32_t(1)); }); })); t153704->put(NM(85), Value(1.0)); t153704->put(NM(10), TX(607)); Value{t153704}; })}; invoke(t153702, NM(96), SITE(101752), t153703, uint32_t(3)); }); });
}
return undefined;
}
// function 80483
Value w10825(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66867 = c.fn->held_()[0]; const Value sd_66868 = c.fn->held_()[1];  Value b_66870 = c[0]; Value X02_66871 = c[1]; 
if (truthy(({ const Value t154447 = ({ const Value t154445 = ({ const Value t154443 = ({ const Value t154441[] = {K_66867, add(X02_66871, Value(72.0))}; call(G.isCity_2276, undefined, t154441, uint32_t(2)); }); !truthy(t154443) ? t154443 : ({ const Value t154442[] = {K_66867, add(X02_66871, Value(72.0)), Value(150.0)}; call(G.inTown_2275, undefined, t154442, uint32_t(3)); }); }); !truthy(t154445) ? t154445 : Value(equal(({ const Value t154444[] = {sd_66868, b_66870}; call(G.kindOf3_2274, undefined, t154444, uint32_t(2)); }), TX(7604))); }); !truthy(t154447) ? t154447 : ({ const Value t154446[] = {K_66867, add(X02_66871, Value(72.0)), Value(40.0)}; call(G.free_2278, undefined, t154446, uint32_t(3)); }); }))) {
(void)f2841(K_66867, b_66870);
}
return undefined;
}
// function 80537
Value w10831(const Call& c) { (void)c;   const double a2_66903 = num(c.fn->held_()[0]);  Value __66909 = c[0]; Value e_66910 = c[1]; 
return listed({listed({Value(((a2_66903 + 6.5) + (num(e_66910) * 6.5))), Value(4.0)}), listed({Value(((a2_66903 + 6.5) + (num(e_66910) * 6.5))), Value(31.0)})});
}
// function 80857
Value w10860(const Call& c) { Globals& G = *now_; (void)c;     Value e_66977 = c[0]; 
return ({ const Value t154655 = ({ const Value t154654[] = {e_66977}; call(G.fair3_2294, undefined, t154654, uint32_t(1)); }); !truthy(t154655) ? t154655 : Value((less(get(e_66977, NM(301), SITE(102302)), Value(290.0), 1) || less(get(e_66977, NM(301), SITE(102303)), Value(150.0), 0))); });
}
// species 80974
Value w10865(const Call& c) { (void)c;     Value r_66982 = c[0]; 
return (less(r_66982, Value(0.5), 0) ? listed({TX(1906), Value(11.0), Value(17.0)}) : (less(r_66982, Value(0.82), 0) ? listed({TX(1905), Value(7.0), Value(12.0)}) : listed({TX(1952), Value(1.6), Value(3.0)})));
}
// crates 82356
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67448 = c[0]; Value w_67449 = c[1]; Value h4_67450 = c[2]; Value sd_67451 = c[3]; 
double W6_67452 = 6.1; double H5_67453 = 2.6;
{ double x_67454 = ((-num(w_67449)) / 2.0); double i_67455 = 0.0;
for (; ({ double t155431 = x_67454; (t155431 < ((num(w_67449) / 2.0) - W6_67452)); }); (void)(x_67454 = (x_67454 + (W6_67452 + 0.3))), (i_67455 = (i_67455 + 1.0))) {
{
double n3_67456 = (1.0 + std::floor(((num(({ const Value t155432[] = {sd_67451, Value(i_67455)}; call(G.hash_29, undefined, t155432, uint32_t(2)); })) * num(h4_67450)) / H5_67453)));
{ double j_67457 = 0.0;
for (; (j_67457 < n3_67456); (j_67457 = (j_67457 + 1.0))) {
{
Value q2_67458 = ({ Value t155435 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t155435, double(i32((num(({ const Value t155434[] = {sd_67451, Value(i_67455), Value(j_67457)}; call(G.hash_29, undefined, t155434, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t155436 = B8_67448; ({ const Value t155437[] = {Value(x_67454), Value((j_67457 * H5_67453)), Value(W6_67452), Value((H5_67453 - 0.1)), q2_67458}; invoke(t155436, NM(204), SITE(102800), t155437, uint32_t(5)); }); });
{ double e_67459 = 1.0;
for (; (e_67459 < 5.0); (e_67459 = (e_67459 + 1.0))) {
(void)({ const Value t155439 = B8_67448; ({ const Value t155440[] = {listed({listed({Value(({ double t155441 = x_67454; (t155441 + ((e_67459 * W6_67452) / 5.0)); })), Value(((j_67457 * H5_67453) + 0.3))}), listed({Value(({ double t155442 = x_67454; (t155442 + ((e_67459 * W6_67452) / 5.0)); })), Value((((j_67457 * H5_67453) + H5_67453) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t155439, NM(195), SITE(102801), t155440, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// a 84004
Value w11143(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// hazard 85431
Value w11184(const Call& c) { (void)c;     Value B8_68173 = c[0]; Value x_68174 = c[1]; Value y_68175 = c[2]; Value w_68176 = c[3]; Value h4_68177 = c[4]; 
const Value t156965 = B8_68173; needObject(t156965); Value c2_68178 = get(t156965, NM(99), SITE(103697));
(void)({ const Value t156966 = c2_68178; invoke(t156966, NM(54), SITE(103698), nullptr, uint32_t(0)); });
(void)({ const Value t156967 = c2_68178; invoke(t156967, NM(132), SITE(103699), nullptr, uint32_t(0)); });
(void)({ const Value t156968 = c2_68178; ({ const Value t156969[] = {x_68174, y_68175, w_68176, h4_68177}; invoke(t156968, NM(227), SITE(103700), t156969, uint32_t(4)); }); });
(void)({ const Value t156970 = c2_68178; invoke(t156970, NM(254), SITE(103701), nullptr, uint32_t(0)); });
(void)({ const Value t156971 = B8_68173; ({ const Value t156972[] = {x_68174, y_68175, w_68176, h4_68177, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t156971, NM(204), SITE(103702), t156972, uint32_t(6)); }); });
{ double e_68179 = (num(x_68174) - num(h4_68177));
for (; ({ double t156975 = e_68179; less(Value(t156975), add(x_68174, w_68176), 0); }); (void)(e_68179 = ({ double t156973 = e_68179; (t156973 + (num(h4_68177) * 1.4)); }))) {
(void)({ const Value t156976 = B8_68173; ({ const Value t156977[] = {listed({listed({Value(e_68179), y_68175}), listed({Value(({ double t156978 = e_68179; (t156978 + (num(h4_68177) * 0.7)); })), y_68175}), listed({Value(({ double t156979 = e_68179; (t156979 + (num(h4_68177) * 1.7)); })), add(y_68175, h4_68177)}), listed({add(Value(e_68179), h4_68177), add(y_68175, h4_68177)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t156976, NM(203), SITE(103703), t156977, uint32_t(3)); }); });
} }
(void)({ const Value t156980 = c2_68178; invoke(t156980, NM(61), SITE(103704), nullptr, uint32_t(0)); });
return undefined;
}
// lonesuit 86457
Value w11248(const Call& c) { Globals& G = *now_; (void)c;     Value K_68544 = c[0]; Value q2_68545 = c[1]; 
(void)({ const Value t158011[] = {K_68544, get(q2_68545, NM(81), SITE(104290)), get(q2_68545, NM(74), SITE(104291)), made(SHAPE(1732), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE_2583, 1.0)})}; call(G.who_2584, undefined, t158011, uint32_t(4)); });
return undefined;
}
// soft6 88376
Value w11407(const Call& c) { Globals& G = *now_; (void)c;     Value K_69344 = c[0]; Value r_69345 = c[1]; Value q2_69346 = c[2]; Value a2_69347 = c[3]; 
Value key7_69348 = ({ const Value t160033 = ({ const Value t160031 = q2_69346; ({ const Value t160032[] = {Value(function(w11408, "", 1, {}, 2))}; invoke(t160031, NM(41), SITE(105446), t160032, uint32_t(1)); }); }); invoke(t160033, NM(42), SITE(105447), nullptr, uint32_t(0)); });
Value t_69349 = ({ const Value t160034 = G.SOFT2_2642; ({ const Value t160035[] = {key7_69348}; invoke(t160034, NM(147), SITE(105448), t160035, uint32_t(1)); }); });
if (({ Value t160036 = t_69349; equal(t160036, ({ 0.0; undefined; })); })) {
{
(void)(t_69349 = null);
Value o_69353 = (equal(Value(kindOf(globalOr(NM(30)))), TX(24)) ? null : ({ const Value t160037 = global(NM(30), SITE(105449)); ({ const Value t160038[] = {TX(303)}; invoke(t160037, NM(591), SITE(105450), t160038, uint32_t(1)); }); }));
if (truthy(o_69353)) {
{
(void)({ const double t160040 = ({ const double t160039 = 48.0; set(o_69353, NM(338), Value(t160039), SITE(105451)); t160039; }); set(o_69353, NM(51), Value(t160040), SITE(105452)); t160040; });
Value g2_69354 = ({ Value t160042; t160042 = ({ const Value t160043 = o_69353; const Value t160044 = get(t160043, NM(592), SITE(105453)); if (t160044.none()) goto L160041; ({ const Value t160045[] = {TX(304)}; call(t160044, t160043, t160045, uint32_t(1)); }); }); L160041: t160042; }); Value l_69355 = ({ Value t160047; t160047 = ({ const Value t160048 = g2_69354; if (t160048.none()) goto L160046; const Value t160049 = get(t160048, NM(236), SITE(105454)); if (t160049.none()) goto L160046; ({ const Value t160050[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t160049, t160048, t160050, uint32_t(6)); }); }); L160046: t160047; });
if (truthy(({ const Value t160054 = ({ Value t160052; t160052 = ({ const Value t160053 = l_69355; if (t160053.none()) goto L160051; get(t160053, NM(226), SITE(105455)); }); L160051: t160052; }); !truthy(t160054) ? t160054 : get(get(K_69344, NM(99), SITE(105456)), NM(2741), SITE(105457)); }))) {
{
for (Walk t160055(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t160055.next();) { const Value t160056 = listOf(t160055.now()); Value u_69356 = element(t160056, 0.0); Value v_69357 = element(t160056, 1.0);
(void)({ const Value t160057 = l_69355; ({ const Value t160058[] = {u_69356, ({ const Value t160059 = K_69344; ({ const Value t160060[] = {q2_69346, v_69357}; invoke(t160059, NM(188), SITE(105458), t160060, uint32_t(2)); }); })}; invoke(t160057, NM(226), SITE(105459), t160058, uint32_t(2)); }); });
}
(void)({ const Value t160061 = l_69355; set(g2_69354, NM(49), t160061, SITE(105460)); t160061; });
(void)({ const Value t160062 = g2_69354; ({ const Value t160063[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t160062, NM(235), SITE(105461), t160063, uint32_t(4)); }); });
(void)(t_69349 = o_69353);
}
}
}
}
if (less(get(G.SOFT2_2642, NM(148), SITE(105462)), Value(60.0), 1)) {
(void)({ const Value t160064 = G.SOFT2_2642; invoke(t160064, NM(149), SITE(105463), nullptr, uint32_t(0)); });
}
(void)({ const Value t160065 = G.SOFT2_2642; ({ const Value t160066[] = {key7_69348, t_69349}; invoke(t160065, NM(150), SITE(105464), t160066, uint32_t(2)); }); });
}
}
if (!truthy(t_69349)) {
return ({ const Value t160067[] = {K_69344, Value(0.0), Value(0.0), r_69345, q2_69346, a2_69347}; call(G.glow2_1917, undefined, t160067, uint32_t(6)); });
}
const Value t160068 = K_69344; needObject(t160068); Value c2_69350 = get(t160068, NM(99), SITE(105465)); Value g_69351 = get(c2_69350, NM(151), SITE(105466));
(void)({ const double t160069 = (num(g_69351) * Jmin(1.0, num(a2_69347))); set(c2_69350, NM(151), Value(t160069), SITE(105467)); t160069; });
(void)({ const Value t160070 = c2_69350; ({ const Value t160071[] = {t_69349, Value((-num(r_69345))), Value((-num(r_69345))), Value((2.0 * num(r_69345))), Value((2.0 * num(r_69345)))}; invoke(t160070, NM(152), SITE(105468), t160071, uint32_t(5)); }); });
(void)({ const Value t160072 = g_69351; set(c2_69350, NM(151), t160072, SITE(105469)); t160072; });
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
// function 88563
Value w11433(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_69548 = c.fn->held_()[0]; const Value n3_69546 = c.fn->held_()[1]; const Value wide3_69547 = c.fn->held_()[2]; const Value lay2_69552 = c.fn->held_()[3]; const Value high4_69549 = c.fn->held_()[4]; const Value rx_69550 = c.fn->held_()[5]; const Value ry_69551 = c.fn->held_()[6];  Value s2_69553 = c[0]; 
Value fork2_69554 = add(low9_69548, Value(0.06)); Value m3_69555 = listed({({ const Value t160410[] = {Value(0.0), Value(0.0), Value(0.0), fork2_69554, Value(0.03), Value(0.022)}; call(G.stick3_1927, undefined, t160410, uint32_t(6)); })}); Value bark2_69556 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_69554}), listed({Value((-0.008)), add(fork2_69554, Value(0.1))}), listed({Value(0.008), add(fork2_69554, Value(0.1))}), listed({Value(0.022), fork2_69554}), listed({Value(0.034), Value(0.0)})});
{ double i_69559 = 0.0;
for (; less(Value(i_69559), n3_69546, 0); (i_69559 = (i_69559 + 1.0))) {
{
Value a2_69560 = add(Value((i_69559 * 2.4)), s2_69553); double q2_69561 = std::sqrt(((i_69559 + 0.5) / num(n3_69546))); double x_69562 = ({ double t160412 = ((std::cos(num(a2_69560)) * num(wide3_69547)) * q2_69561); (t160412 * (truthy(lay2_69552) ? 1.0 : 0.92)); }); Value y_69563 = ({ const Value t160413[] = {add(low9_69548, Value(0.1)), high4_69549, Value((0.5 + ((0.5 * std::sin(num(a2_69560))) * q2_69561)))}; call(G.mix_26, undefined, t160413, uint32_t(3)); });
(void)({ const Value t160414 = m3_69555; ({ const Value t160415[] = {({ const Value t160416[] = {Value(({ double t160417 = (num(s2_69553) * 13.0); (t160417 + i_69559); })), Value(x_69562), y_69563, Value((num(rx_69550) * (0.8 + (0.5 * num(({ const Value t160418[] = {s2_69553, Value(i_69559)}; call(G.hash_29, undefined, t160418, uint32_t(2)); })))))), Value((num(ry_69551) * (0.8 + (0.5 * num(({ const Value t160419[] = {s2_69553, Value(i_69559), Value(2.0)}; call(G.hash_29, undefined, t160419, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_1930, undefined, t160416, uint32_t(7)); })}; invoke(t160414, NM(5), SITE(105629), t160415, uint32_t(1)); }); });
}
} }
{ double i_69564 = 0.0;
for (; (i_69564 < 5.0); (i_69564 = (i_69564 + 1.0))) {
{
double x_69565 = (((((i_69564 / 4.0) * 2.0) - 1.0) * num(wide3_69547)) * 0.62);
(void)({ const Value t160421 = m3_69555; ({ const Value t160422[] = {({ const Value t160423[] = {Value(0.0), Value((num(low9_69548) * 0.8)), Value(x_69565), ({ const Value t160424[] = {low9_69548, high4_69549, Value(0.5)}; call(G.mix_26, undefined, t160424, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_1927, undefined, t160423, uint32_t(6)); })}; invoke(t160421, NM(5), SITE(105630), t160422, uint32_t(1)); }); });
}
} }
Value g_69557 = ({ const Value t160425[] = {m3_69555}; call(G.many3_1926, undefined, t160425, uint32_t(1)); }); Value f3_69558 = Value(array());
{ double i_69566 = 0.0;
for (; (i_69566 <= 14.0); (i_69566 = (i_69566 + 1.0))) {
{
double a2_69567 = ((-0.25) + (((M_PI + 0.5) * i_69566) / 14.0));
(void)({ const Value t160427 = f3_69558; ({ const Value t160428[] = {listed({Value(({ double t160430 = (std::cos(a2_69567) * num(add(wide3_69547, Value((num(rx_69550) * 0.6))))); (t160430 * (1.0 - (0.1 * num(({ const Value t160429[] = {s2_69553, Value(i_69566), Value(5.0)}; call(G.hash_29, undefined, t160429, uint32_t(3)); }))))); })), Value(({ double t160433 = (num(add(low9_69548, high4_69549)) / 2.0); (t160433 + ({ double t160432 = (std::sin(a2_69567) * num(add(Value(((num(high4_69549) - num(low9_69548)) / 2.0)), ry_69551))); (t160432 * (1.0 - (0.08 * num(({ const Value t160431[] = {s2_69553, Value(i_69566), Value(6.0)}; call(G.hash_29, undefined, t160431, uint32_t(3)); }))))); })); }))})}; invoke(t160427, NM(5), SITE(105631), t160428, uint32_t(1)); }); });
}
} }
(void)({ const Value t160434 = bark2_69556; set(g_69557, NM(185), t160434, SITE(105632)); t160434; });
(void)({ const double t160435 = 22.0; set(g_69557, NM(1392), Value(t160435), SITE(105633)); t160435; });
(void)({ const Value t160437 = ({ Arr* t160436 = array(5); t160436->push(listed({Value(0.025), Value(0.0)})); t160436->push(listed({Value(0.02), low9_69548})); spread(t160436, f3_69558); t160436->push(listed({Value((-0.02)), low9_69548})); t160436->push(listed({Value((-0.025)), Value(0.0)})); Value{t160436}; }); set(g_69557, NM(305), t160437, SITE(105634)); t160437; });
return g_69557;
}
// treeOf 88668
Value w11448(const Call& c) { Globals& G = *now_; (void)c;     Value k_69637 = c[0]; Value s2_69638 = c[1]; 
return ({ const Value t160534 = ({ Value t160532 = ({ const Value t160531 = ({ const Value t160529 = ({ Value t160524; t160524 = ({ const Value t160525 = G.POOL3_2673; if (t160525.none()) goto L160523; element(t160525, k_69637); }); L160523: t160524; }); truthy(t160529) ? t160529 : ({ Value t160527; t160527 = ({ const Value t160528 = element(G.HELD_2672, k_69637); if (t160528.none()) goto L160526; element(t160528, 0.0); }); L160526: t160527; }); }); truthy(t160531) ? t160531 : ({ const Value t160530[] = {Value(1.0), G.sugi_2655}; call(G.set6_1924, undefined, t160530, uint32_t(2)); }); }); element(t160532, Jmod(num(s2_69638), 6.0)); }); truthy(t160534) ? t160534 : element(({ const Value t160533[] = {Value(1.0), G.sugi_2655}; call(G.set6_1924, undefined, t160533, uint32_t(2)); }), 0.0); });
}
// villa 89888
Value w11508(const Call& c) { Globals& G = *now_; (void)c;     Value l_69942 = restArgs(c, 0); 
return ({ Arr* t161005 = array(3); t161005->push(TX(6481)); t161005->push(G.villa__5758); spread(t161005, l_69942); const Value t161005r = call(G.whole_2697, undefined, t161005->a, uint32_t(t161005->n)); keep(t161005); t161005r; });
}
// function 91617
Value w11562(const Call& c) { (void)c;     Value __70319 = c[0]; Value e_70320 = c[1]; 
return listed({Value(((-46.0) + (num(e_70320) * 11.4))), Value(5.0), TX(2118)});
}
// function 92696
Value w11664(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71019 = c.fn->held_()[0]; const Value q2_71020 = c.fn->held_()[1]; const Value C3_71023 = c.fn->held_()[2]; Box* e_71025 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_71027 = c[0]; Value d_71028 = c[1]; Value u_71029 = c[2]; 
return ({ const Value t163919 = K_71019; ({ const Value t163920[] = {TX(891), X_71027, get(q2_71020, NM(74), SITE(107401)), made(SHAPE(1457), {d_71028, Value((num(u_71029) * 9.0)), element(C3_71023, ({ const Value t163921[] = {({ Value t163922 = get(q2_71020, NM(78), SITE(107402)); add(t163922, e_71025->v); }), Value(5.0)}; call(G.mod2_2693, undefined, t163921, uint32_t(2)); }))})}; invoke(t163919, NM(914), SITE(107403), t163920, uint32_t(4)); }); });
}
// function 93686
Value w11767(const Call& c) { Globals& G = *now_; (void)c;   const Value at11_71705 = c.fn->held_()[0]; const double low9_71709 = num(c.fn->held_()[1]); const Value P14_71706 = c.fn->held_()[2]; const double y_71707 = num(c.fn->held_()[3]); const double sw_71708 = num(c.fn->held_()[4]); const Value K_71699 = c.fn->held_()[5]; const Value T4_71702 = c.fn->held_()[6];  Value q2_71710 = c[0]; Value e_71711 = c[1]; 
double a2_71712 = ((-0.4) + (num(e_71711) * 0.4)); double d_71713 = (truthy(({ const bool t165898 = equal(e_71711, Value(1.0)); !t165898 ? Value(t165898) : at11_71705; })) ? low9_71709 : (2.0 + (0.12 * num(e_71711))));
(void)({ const Value t165899 = P14_71706; ({ const Value t165900[] = {listed({listed({Value(a2_71712), Value((y_71707 - 0.42))}), listed({Value((a2_71712 + (sw_71708 * 2.0))), ({ const Value t165901[] = {Value(y_71707), Value(d_71713), Value(0.5)}; call(G.mix_26, undefined, t165901, uint32_t(3)); }), Value((a2_71712 + sw_71708)), Value((d_71713 + 0.3))})}), null, ({ const Value t165902 = K_71699; ({ const Value t165903[] = {({ const Value t165904 = T4_71702; ({ const Value t165905[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t165904, NM(601), SITE(108543), t165905, uint32_t(1)); }); })}; invoke(t165902, NM(188), SITE(108544), t165903, uint32_t(1)); }); })}; invoke(t165899, NM(456), SITE(108545), t165900, uint32_t(3)); }); });
(void)({ const Value t165906 = P14_71706; ({ const Value t165907[] = {Value(((a2_71712 - 0.06) + sw_71708)), Value(d_71713), Value(0.12), Value(0.32), ({ const Value t165908 = K_71699; ({ const Value t165909[] = {({ const Value t165910 = T4_71702; ({ const Value t165911[] = {q2_71710}; invoke(t165910, NM(601), SITE(108546), t165911, uint32_t(1)); }); })}; invoke(t165908, NM(188), SITE(108547), t165909, uint32_t(1)); }); })}; invoke(t165906, NM(204), SITE(108548), t165907, uint32_t(5)); }); });
(void)({ const Value t165912 = P14_71706; ({ const Value t165913[] = {listed({listed({listed({Value((a2_71712 + sw_71708)), Value(d_71713)}), listed({Value(((a2_71712 + 0.13) + sw_71708)), Value((d_71713 - 0.16))})})}), ({ const Value t165914 = K_71699; ({ const Value t165915[] = {({ const Value t165916 = T4_71702; ({ const Value t165917[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t165916, NM(601), SITE(108549), t165917, uint32_t(1)); }); })}; invoke(t165914, NM(188), SITE(108550), t165915, uint32_t(1)); }); }), Value(1.4)}; invoke(t165912, NM(205), SITE(108551), t165913, uint32_t(3)); }); });
return undefined;
}
// function 95457
Value w11890(const Call& c) { (void)c;   const Value k_72158 = c.fn->held_()[0];  Value v_72159 = c[0]; 
return Value((num(v_72159) * num(k_72158)));
}
// function 95603
Value w11902(const Call& c) { (void)c;   const Value g_72207 = c.fn->held_()[0];  Value i_72216 = c[0]; 
return Value(({ Value t166823 = get(i_72216, NM(81), SITE(109188)); !equal(t166823, get(g_72207, NM(81), SITE(109189))); }));
}
// function 95700
Value w11921(const Call& c) { Globals& G = *now_; (void)c;   const Value b_72330 = c.fn->held_()[0]; const Value t_72331 = c.fn->held_()[1];  Value v_72332 = c[0]; Value i_72333 = c[1]; 
return ({ const Value t166994[] = {v_72332, element(b_72330, i_72333), t_72331}; call(G.mix_26, undefined, t166994, uint32_t(3)); });
}
// seamOn 95884
Value w11941(const Call& c) { (void)c;     Value f3_72482 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_72482)))));
}
// lp 97020
Value f12125(Value a3_73385, Value b2_73386, Value t_73387) { Globals& G = *now_; 
return listed({({ const Value t168579[] = {element(a3_73385, 0.0), element(b2_73386, 0.0), t_73387}; call(G.mix_26, undefined, t168579, uint32_t(3)); }), ({ const Value t168580[] = {element(a3_73385, 1.0), element(b2_73386, 1.0), t_73387}; call(G.mix_26, undefined, t168580, uint32_t(3)); }), ({ const Value t168581[] = {element(a3_73385, 2.0), element(b2_73386, 2.0), t_73387}; call(G.mix_26, undefined, t168581, uint32_t(3)); })});
}
// function 97161
Value w12180(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0]; const Value e_73612 = c.fn->held_()[1];  Value f3_73614 = c[0]; 
return add(({ const Value t168860[] = {f3_73614}; call(o_73604, undefined, t168860, uint32_t(1)); }), e_73612);
}
// tram 97182
Value w12187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73645 = c[0]; Value h4_73646 = c[1]; Value Q_73647 = c[2]; Value l_73648 = c[3]; const Value t168878 = c[4]; needObject(t168878); Value z_73649 = get(t168878, NM(74), SITE(110497)); 
if (less(get(Q_73647, NM(77), SITE(110498)), Value(0.0), 1)) {
return undefined;
}
const Value t168879 = k_73645; needObject(t168879); Value band5_73650 = get(t168879, NM(537), SITE(110499)); Value fine_73651 = get(t168879, NM(801), SITE(110500)); Value m3_73652 = ({ const Value t168880 = l_73648; ({ const Value t168881[] = {Value(function(w12188, "", 1, {h4_73646}, 2))}; invoke(t168880, NM(4), SITE(110501), t168881, uint32_t(1)); }); });
if (less(lengthOf(m3_73652, SITE(110502)), Value(2.0), 0)) {
return undefined;
}
for (Walk t168882(listed({Value((-G.TRACK2_2973)), Value(G.TRACK2_2973)})); t168882.next();) { Value e_73654 = t168882.now();
{
Value o_73655 = Value(function(w12189, "o", 1, {Q_73647, z_73649, e_73654, self}, 2));
if (!truthy(fine_73651)) {
{
(void)({ const Value t168883[] = {m3_73652, Value(function(w12190, "", 1, {o_73655}, 2)), Value(0.14), Value(function(w12191, "", 1, {o_73655}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(2911), SITE(110503))}; call(band5_73650, undefined, t168883, uint32_t(7)); });
continue;
}
}
(void)({ const Value t168884[] = {m3_73652, Value(function(w12192, "", 1, {o_73655}, 2)), Value(0.13), Value(function(w12193, "", 1, {o_73655}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(2911), SITE(110504))}; call(band5_73650, undefined, t168884, uint32_t(7)); });
for (Walk t168885(listed({Value((-0.72)), Value(0.72)})); t168885.next();) { Value x_73661 = t168885.now();
(void)({ const Value t168886[] = {m3_73652, Value(function(w12194, "", 1, {o_73655, x_73661}, 2)), Value(0.15), Value(function(w12195, "", 1, {o_73655, x_73661}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(2911), SITE(110505))}; call(band5_73650, undefined, t168886, uint32_t(7)); });
}
}
}
return undefined;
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
// blow 99322
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_74302 = c[0]; Value kind3_74303 = c[1]; 
double v_74304 = (num(kmh_74302) / 3.6); Value hard_74305 = ({ const Value t169879[] = {Value((num(kmh_74302) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp10_3048, undefined, t169879, uint32_t(3)); }); Value fold2_74306 = ({ const Value t169880[] = {Value((((num(kmh_74302) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t169881 = element(G.MOST11_3064, kind3_74303); !t169881.none() ? t169881 : Value(1.0); })}; call(G.clamp10_3048, undefined, t169880, uint32_t(3)); }); double mean_74307 = ({ double t169883 = G.G9_3047; (t169883 * num(({ const Value t169882[] = {Value((16.0 + ((num(kmh_74302) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp10_3048, undefined, t169882, uint32_t(3)); }))); }); double all6_74308 = Jmax(num(add(fold2_74306, Value(0.06))), ((v_74304 * v_74304) / (2.0 * mean_74307))); double give_74309 = (all6_74308 - num(fold2_74306)); Value e_74310 = ({ const Value t169884[] = {Value((0.33 - (num(fold2_74306) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp10_3048, undefined, t169884, uint32_t(3)); });
return made(SHAPE(1819), {Value(0.0), Value(v_74304), kmh_74302, hard_74305, fold2_74306, Value(give_74309), Value(all6_74308), Value(((M_PI * all6_74308) / (2.0 * v_74304))), Value(Jmin(1.6, ({ double t169885 = Jpow((v_74304 * num(e_74310)), 2.0); (t169885 / ((2.0 * 0.55) * G.G9_3047)); }))), e_74310, Value(0.0), Value(0.0), Value(0.0), Value((give_74309 * ((give_74309 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_74302, Value(25.0), 0) ? 0.0 : (less(kmh_74302, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_74305))))});
}
// gx 101665
Value w12625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75839 = c[0]; Value x02_75840 = c[1]; Value x12_75841 = c[2]; Value stops2_75842 = c[3]; 
(void)({ const Value t173270 = self; ({ const Value t173271[] = {element(({ const Value t173272[] = {d_75839}; call(G.path3_3142, undefined, t173272, uint32_t(1)); }), 0.0), ({ const Value t173273 = get(self, NM(99), SITE(114579)); ({ const Value t173274[] = {x02_75840, Value(0.0), x12_75841, Value(0.0)}; invoke(t173273, NM(225), SITE(114580), t173274, uint32_t(4)); }); }), stops2_75842}; invoke(t173270, NM(2995), SITE(114581), t173271, uint32_t(3)); }); });
return undefined;
}
// function 102699
Value w12651(const Call& c) { (void)c;   const double cr_75935 = num(c.fn->held_()[0]); const Value x02_75938 = c.fn->held_()[1]; const double sr_75936 = num(c.fn->held_()[2]);  Value v_75944 = c[0]; Value i_75945 = c[1]; 
return Value(({ double t173435 = (num(v_75944) * cr_75935); (t173435 - (num(element(x02_75938, i_75945)) * sr_75936)); }));
}
// drv 102778
Value w12670(const Call& c) { (void)c;     Value P14_76020 = c[0]; Value q2_76021 = c[1]; 
return Value((equal(({ const Value t173566 = ({ const Value t173565 = get(get(P14_76020, NM(80), SITE(114698)), NM(77), SITE(114699)); truthy(t173565) ? t173565 : get(q2_76021, NM(77), SITE(114700)); }); truthy(t173566) ? t173566 : TX(35); }), TX(35)) ? (-1.0) : 1.0));
}
// nose 103450
Value w12717(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76131 = c[0]; 
(void)({ Value t174064 = ({ const Value t174063[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3161, undefined, t174063, uint32_t(4)); }); f4036(P14_76131, t174064, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t174065 = P14_76131; ({ const Value t174066[] = {({ const Value t174067[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3163, undefined, t174067, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.8)}; invoke(t174065, NM(1709), SITE(114849), t174066, uint32_t(4)); }); });
(void)({ const Value t174068 = P14_76131; ({ const Value t174069[] = {TX(1711), ({ const Value t174070[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3161, undefined, t174070, uint32_t(4)); })}; invoke(t174068, NM(217), SITE(114850), t174069, uint32_t(2)); }); });
Value d_76132 = ({ const Value t174071[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174071, uint32_t(7)); });
(void)({ const Value t174072[] = {P14_76131, d_76132, Value(58.0), Value(72.0)}; call(G.hole2_3187, undefined, t174072, uint32_t(4)); });
(void)({ const Value t174073[] = {P14_76131, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2336), Value(0.6)}; call(G.slats_3186, undefined, t174073, uint32_t(8)); });
(void)({ const Value t174074 = P14_76131; ({ const Value t174075[] = {d_76132, Value(1.2), TX(1407), Value(0.8)}; invoke(t174074, NM(156), SITE(114851), t174075, uint32_t(4)); }); });
(void)({ const Value t174076[] = {P14_76131, ({ const Value t174077[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t174077, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3187, undefined, t174076, uint32_t(4)); });
(void)({ const Value t174078 = P14_76131; ({ const Value t174079[] = {({ const Value t174080[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3163, undefined, t174080, uint32_t(3)); }), G.RDD_3198}; invoke(t174078, NM(169), SITE(114852), t174079, uint32_t(2)); }); });
(void)({ const Value t174081 = P14_76131; ({ const Value t174082[] = {({ const Value t174083[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3163, undefined, t174083, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t174081, NM(1709), SITE(114853), t174082, uint32_t(4)); }); });
return undefined;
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
// function 104159
Value w12765(const Call& c) { (void)c;   const Value P14_76264 = c.fn->held_()[0];   
for (Walk t174894(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t174894.next();) { Value x_76265 = t174894.now();
(void)f4025(P14_76264, x_76265, Value((152.0 + Jmod(num(x_76265), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// nose 104748
Value w12816(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76361 = c[0]; 
(void)({ Value t175594 = ({ const Value t175593[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3161, undefined, t175593, uint32_t(4)); }); f4036(P14_76361, t175594, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t175595 = P14_76361; ({ const Value t175596[] = {TX(1711), ({ const Value t175597[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3162, undefined, t175597, uint32_t(5)); })}; invoke(t175595, NM(217), SITE(115268), t175596, uint32_t(2)); }); });
(void)({ const Value t175598 = P14_76361; ({ const Value t175599[] = {({ const Value t175600[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3162, undefined, t175600, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t175598, NM(156), SITE(115269), t175599, uint32_t(4)); }); });
(void)({ const Value t175601[] = {P14_76361, ({ const Value t175602[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3162, undefined, t175602, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3187, undefined, t175601, uint32_t(4)); });
(void)({ const Value t175603[] = {P14_76361, Value(38.0)}; call(G.keip_3233, undefined, t175603, uint32_t(2)); });
return undefined;
}
// nose 106298
Value w12934(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76649 = c[0]; 
(void)({ const Value t177141 = P14_76649; ({ const Value t177142[] = {({ const Value t177143[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3162, undefined, t177143, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t177141, NM(154), SITE(115743), t177142, uint32_t(2)); }); });
(void)({ const Value t177144 = P14_76649; ({ const Value t177145[] = {({ const Value t177146[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3161, undefined, t177146, uint32_t(4)); }), TX(1339), Value(0.9)}; invoke(t177144, NM(154), SITE(115744), t177145, uint32_t(3)); }); });
(void)({ const Value t177147 = P14_76649; ({ const Value t177148[] = {({ const Value t177149[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3161, undefined, t177149, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177147, NM(1710), SITE(115745), t177148, uint32_t(4)); }); });
(void)({ const Value t177150 = P14_76649; ({ const Value t177151[] = {({ const Value t177152[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3162, undefined, t177152, uint32_t(5)); }), TX(2336)}; invoke(t177150, NM(154), SITE(115746), t177151, uint32_t(2)); }); });
(void)({ const Value t177153 = P14_76649; ({ const Value t177154[] = {({ const Value t177155[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3162, undefined, t177155, uint32_t(5)); }), TX(2304)}; invoke(t177153, NM(154), SITE(115747), t177154, uint32_t(2)); }); });
(void)({ const Value t177156 = P14_76649; ({ const Value t177157[] = {TX(8235), Value(2.2), TX(2336), Value(1.0)}; invoke(t177156, NM(156), SITE(115748), t177157, uint32_t(4)); }); });
(void)({ const Value t177158 = P14_76649; ({ const Value t177159[] = {({ const Value t177160[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3162, undefined, t177160, uint32_t(5)); }), TX(1410)}; invoke(t177158, NM(169), SITE(115749), t177159, uint32_t(2)); }); });
(void)({ const Value t177161[] = {P14_76649, Value(46.0), Value(40.0)}; call(G.drawbar_3258, undefined, t177161, uint32_t(3)); });
return undefined;
}
// bonnet 109536
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77383 = c[0]; 
Value d_77384 = ({ const Value t182530[] = {TX(9112)}; call(G.s_3291, undefined, t182530, uint32_t(1)); });
(void)({ const Value t182531 = P14_77383; ({ const Value t182532[] = {d_77384}; invoke(t182531, NM(154), SITE(117579), t182532, uint32_t(1)); }); });
(void)({ const Value t182533 = P14_77383; ({ const Value t182534[] = {d_77384, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t182533, NM(192), SITE(117580), t182534, uint32_t(4)); }); });
(void)({ const Value t182535 = P14_77383; ({ const Value t182536[] = {({ const Value t182537[] = {TX(9113)}; call(G.s_3291, undefined, t182537, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182535, NM(156), SITE(117581), t182536, uint32_t(4)); }); });
(void)({ const Value t182538 = P14_77383; ({ const Value t182539[] = {({ const Value t182540[] = {TX(9114)}; call(G.s_3291, undefined, t182540, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182538, NM(156), SITE(117582), t182539, uint32_t(4)); }); });
(void)({ const Value t182541 = P14_77383; ({ const Value t182542[] = {({ const Value t182543[] = {TX(9115)}; call(G.s_3291, undefined, t182543, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t182541, NM(154), SITE(117583), t182542, uint32_t(3)); }); });
(void)({ const Value t182544 = P14_77383; ({ const Value t182545[] = {({ const Value t182546[] = {TX(9116)}; call(G.s_3291, undefined, t182546, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t182544, NM(154), SITE(117584), t182545, uint32_t(3)); }); });
return undefined;
}
// function 109927
Value w13121(const Call& c) { (void)c;     Value t_77487 = c[0]; 
Value c2_77488 = ({ const Value t183324 = t_77487; ({ const Value t183325[] = {TX(1380)}; invoke(t183324, NM(1028), SITE(117850), t183325, uint32_t(1)); }); }); const Value t183332 = listOf(({ const Value t183330 = ({ const Value t183328 = ({ const Value t183326 = t_77487; ({ const Value t183327[] = {TX(1380), TX(26)}; invoke(t183326, NM(1497), SITE(117851), t183327, uint32_t(2)); }); }); ({ const Value t183329[] = {TX(25)}; invoke(t183328, NM(45), SITE(117852), t183329, uint32_t(1)); }); }); ({ const Value t183331[] = {global(NM(1012), SITE(117853))}; invoke(t183330, NM(41), SITE(117854), t183331, uint32_t(1)); }); })); Value x_77489 = element(t183332, 0.0); Value y_77490 = element(t183332, 1.0);
return listed({x_77489, y_77490, c2_77488});
}
// t 109967
Value f13136(Value m3_77551, Value n3_77552, Value o_77553, Value c2_77554, Value q2_77541, Value p_77540, double l_77545) { 
return (truthy(c2_77554) ? listed({Value(({ Value t183408 = element(q2_77541, 0.0); (num(t183408) - num(element(p_77540, 0.0))); })), Value(({ Value t183409 = element(q2_77541, 1.0); (num(t183409) - num(element(p_77540, 1.0))); }))}) : listed({Value((({ double t183412 = ({ Value t183410 = element(o_77553, 0.0); (num(t183410) - num(element(m3_77551, 0.0))); }); (t183412 / ({ double t183411 = f13135(m3_77551, n3_77552); (t183411 + f13135(n3_77552, o_77553)); })); }) * l_77545)), Value((({ double t183415 = ({ Value t183413 = element(o_77553, 1.0); (num(t183413) - num(element(m3_77551, 1.0))); }); (t183415 / ({ double t183414 = f13135(m3_77551, n3_77552); (t183414 + f13135(n3_77552, o_77553)); })); }) * l_77545))}));
}
// stalks 110011
Value w13146(const Call& c) { (void)c;     Value P14_77607 = c[0]; Value y_77608 = c[1]; Value t183490 = c[2]; if (t183490.undef()) t183490 = Value(24.0); Value l_77609 = t183490; Value t183491 = c[3]; if (t183491.undef()) t183491 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_77610 = t183491; 
(void)({ const Value t183492 = P14_77607; ({ const Value t183493[] = {glue({TX(9256), y_77608, TX(2296), Value((-num(l_77609))), TX(25), add(y_77608, Value(2.6))}), Value(1.7), col_77610, Value(1.0)}; invoke(t183492, NM(156), SITE(117885), t183493, uint32_t(4)); }); });
(void)({ const Value t183494 = P14_77607; ({ const Value t183495[] = {glue({TX(9257), y_77608, TX(2296), l_77609, TX(25), add(y_77608, Value(2.6))}), Value(1.7), col_77610, Value(1.0)}; invoke(t183494, NM(156), SITE(117886), t183495, uint32_t(4)); }); });
return undefined;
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
// draw 115129
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78793 = c[0]; 
Value d_78794 = TX(11121);
(void)({ const Value t192965 = P14_78793; ({ const Value t192966[] = {d_78794, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t192965, NM(154), SITE(121332), t192966, uint32_t(2)); }); });
(void)({ const Value t192967 = P14_78793; ({ const Value t192968[] = {d_78794, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t192967, NM(192), SITE(121333), t192968, uint32_t(4)); }); });
(void)({ const Value t192969 = P14_78793; ({ const Value t192970[] = {d_78794, Value(0.45), TX(1408), Value(0.8)}; invoke(t192969, NM(156), SITE(121334), t192970, uint32_t(4)); }); });
(void)({ const Value t192971[] = {P14_78793, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_3413, undefined, t192971, uint32_t(5)); });
Value p_78795 = TX(11122);
(void)({ const Value t192972 = P14_78793; ({ const Value t192973[] = {p_78795, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t192972, NM(154), SITE(121335), t192973, uint32_t(2)); }); });
(void)({ const Value t192974 = P14_78793; ({ const Value t192975[] = {p_78795, Value(0.35), TX(1408), Value(0.8)}; invoke(t192974, NM(156), SITE(121336), t192975, uint32_t(4)); }); });
{ double i_78796 = (-3.0);
for (; (i_78796 < 4.0); (i_78796 = (i_78796 + 1.0))) {
(void)({ const Value t192977 = P14_78793; ({ const Value t192978[] = {glue({TX(2295), Value(((-2.6) + (i_78796 * 0.3))), TX(25), Value((i_78796 * 0.9)), TX(2296), Value((4.0 - (std::fabs(i_78796) * 0.4))), TX(25), Value(((i_78796 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t192977, NM(156), SITE(121337), t192978, uint32_t(4)); }); });
} }
return undefined;
}
// get 120133
Value w13617(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_80351 = c[0]; 
return ({ const Value t201794 = get(self, NM(80), SITE(124669)); ({ const Value t201795[] = {id_80351}; invoke(t201794, NM(147), SITE(124670), t201795, uint32_t(1)); }); });
}
// VS 121297
Value w13728(const Call& c) { (void)c;     Value attr_81029 = c[0]; Value out7_81030 = c[1]; Value body3_81031 = c[2]; 
return glue({TX(12615), attr_81029, TX(12616), ({ const Value t203462 = out7_81030; ({ const Value t203463[] = {regex(TX(12617), "g"), TX(2563)}; invoke(t203462, NM(1497), SITE(126065), t203463, uint32_t(2)); }); }), TX(12618), body3_81031, TX(12619)});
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
// function 122241
Value w13808(const Call& c) { (void)c;     Value a2_81581 = c[0]; Value b_81582 = c[1]; 
return Value(({ Value t205293 = get(b_81582, NM(81), SITE(127732)); (num(t205293) - num(get(a2_81581, NM(81), SITE(127733)))); }));
}
// twice 122329
Value f13817(Value f4_81612, bool glowing_81565, Value g_81508) { 
if (!glowing_81565) {
{
(void)({ const Value t205315[] = {Value(0.0)}; call(f4_81612, undefined, t205315, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t205316[] = {Value(1.0)}; call(f4_81612, undefined, t205316, uint32_t(1)); });
(void)({ const Value t205317 = g_81508; ({ const Value t205318[] = {Value(false)}; invoke(t205317, NM(1677), SITE(127754), t205318, uint32_t(1)); }); });
(void)({ const Value t205319[] = {Value(2.0)}; call(f4_81612, undefined, t205319, uint32_t(1)); });
(void)({ const Value t205320 = g_81508; ({ const Value t205321[] = {Value(true)}; invoke(t205320, NM(1677), SITE(127755), t205321, uint32_t(1)); }); });
return undefined;
}
// function 122674
Value w13853(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_81776 = c.fn->held_()[0]; const double go4_81791 = num(c.fn->held_()[1]);  const Value t205812 = listOf(c[0]); Value q2_81804 = element(t205812, 1.0); Value lit6_81805 = element(t205812, 2.0); Value i_81806 = c[1]; 
(void)({ Value t205820 = get(q2_81804, NM(80), SITE(128248)); ({ const Value t205819 = ({ Value t205818 = ({ const Value t205813 = get(get(q2_81804, NM(80), SITE(128241)), NM(3119), SITE(128242)); !t205813.none() ? t205813 : (truthy(get(st4_81776, NM(497), SITE(128243))) ? lit6_81805 : Value(0.0)); }); add(t205818, Value(({ double t205817 = ({ double t205816 = (less(i_81806, Value(3.0), 0) ? (num(lit6_81805) * (1.0 - num(({ const Value t205814[] = {get(q2_81804, NM(755), SITE(128244)), Value(150.0), Value(250.0)}; call(G.ease_28, undefined, t205814, uint32_t(3)); })))) : 0.0); (t205816 - num(({ const Value t205815 = get(get(q2_81804, NM(80), SITE(128245)), NM(3119), SITE(128246)); !t205815.none() ? t205815 : Value(0.0); }))); }); (t205817 * (truthy(get(st4_81776, NM(497), SITE(128247))) ? 1.0 : go4_81791)); }))); }); set(t205820, NM(3119), t205819, SITE(128249)); t205819; }); });
return undefined;
}
// function 122747
Value w13861(const Call& c) { (void)c;   const Value c2_81849 = c.fn->held_()[0];  Value i_81851 = c[0]; 
return ({ const Value t205905[] = {({ const Value t205906 = c2_81849; ({ const Value t205907[] = {i_81851, add(i_81851, Value(2.0))}; invoke(t205906, NM(187), SITE(128321), t205907, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(128320)), undefined, t205905, uint32_t(2)); });
}
// v 122766
Value w13870(const Call& c) { Globals& G = *now_; (void)c;     Value t_81862 = c[0]; 
return Value((truthy(get(t_81862, NM(2178), SITE(128332))) ? 13.9 : (truthy(({ const Value t205923[] = {t_81862}; call(G.lit5_3635, undefined, t205923, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// a2 122907
Value f13890(double f3_81971) { Globals& G = *now_; 
return ({ const Value t206061[] = {({ const Value t206062[] = {Value((-140.0)), Value(140.0), ({ const Value t206063[] = {Value(f3_81971)}; call(G.clamp11_3597, undefined, t206063, uint32_t(1)); })}; call(G.mix8_3598, undefined, t206062, uint32_t(3)); })}; call(G.rad_3599, undefined, t206061, uint32_t(1)); });
}
// function 123247
Value w13915(const Call& c) { (void)c;     Value c2_82082 = c[0]; 
return ({ Arr* t206261 = array(4); t206261->push(get(c2_82082, NM(0), SITE(128595))); t206261->push(get(c2_82082, NM(33), SITE(128596))); t206261->push((truthy(get(c2_82082, NM(843), SITE(128598))) ? Value(1.4) : get(c2_82082, NM(97), SITE(128597)))); spread(t206261, (truthy(get(c2_82082, NM(843), SITE(128600))) ? listed({Value(0.0), Value(360.0)}) : get(c2_82082, NM(100), SITE(128599)))); Value{t206261}; });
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
// caliper 126033
Value w14193(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_3718;
}
// mix11 126082
Value w14240(const Call& c) { (void)c;     Value a2_83181 = c[0]; Value b_83182 = c[1]; Value u_83183 = c[2]; 
return add(a2_83181, Value(((num(b_83182) - num(a2_83181)) * num(u_83183))));
}
// brigade 128817
Value w14518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84265 = c[0]; Value spare4_84266 = c[1]; 
if (truthy(get(self, NM(838), SITE(132812)))) {
return undefined;
}
double near11_84267 = ({ Value t212750 = add(X_84265, get(get(self, NM(99), SITE(132813)), NM(1805), SITE(132814))); (num(t212750) - (truthy(get(self, NM(2003), SITE(132815))) ? 1.55 : 1.9)); }); Value a2_84268 = ({ const Value t212751 = self; ({ const Value t212752[] = {Value((near11_84267 - (truthy(spare4_84266) ? 15.0 : 13.0)))}; invoke(t212751, NM(3226), SITE(132816), t212752, uint32_t(1)); }); });
(void)({ const Value t212753 = TX(2521); set(a2_84268, NM(10), t212753, SITE(132817)); t212753; });
(void)({ const Value t212754 = a2_84268; ({ const Value t212755[] = {(truthy(spare4_84266) ? listed({({ const Value t212756[] = {TX(48), Value(1.6)}; call(G.act_3867, undefined, t212756, uint32_t(2)); }), ({ const Value t212757[] = {Value((near11_84267 - 0.8)), made(SHAPE(2012), {Value(1.35)})}; call(G.walk2_3863, undefined, t212757, uint32_t(2)); }), ({ const Value t212758[] = {TX(48), Value(2.5)}; call(G.act_3867, undefined, t212758, uint32_t(2)); }), ({ const Value t212759[] = {TX(1278), Value(3.0)}; call(G.act_3867, undefined, t212759, uint32_t(2)); }), ({ const Value t212760[] = {Value(180.0), Value(0.4)}; call(G.turn3_3866, undefined, t212760, uint32_t(2)); }), ({ const Value t212761[] = {Value((near11_84267 - 40.0))}; call(G.walk2_3863, undefined, t212761, uint32_t(1)); })}) : listed({({ const Value t212762[] = {TX(48), Value(0.8)}; call(G.act_3867, undefined, t212762, uint32_t(2)); }), ({ const Value t212763[] = {Value(near11_84267), Value(4.2)}; call(G.run5_3865, undefined, t212763, uint32_t(2)); }), ({ const Value t212764[] = {TX(747), Value(9.0)}; call(G.act_3867, undefined, t212764, uint32_t(2)); }), ({ const Value t212765[] = {TX(48), Value(1.5)}; call(G.act_3867, undefined, t212765, uint32_t(2)); }), ({ const Value t212766[] = {TX(1278), Value(3.0)}; call(G.act_3867, undefined, t212766, uint32_t(2)); }), ({ const Value t212767[] = {Value(180.0), Value(0.4)}; call(G.turn3_3866, undefined, t212767, uint32_t(2)); }), ({ const Value t212768[] = {Value((near11_84267 - 40.0))}; call(G.walk2_3863, undefined, t212768, uint32_t(1)); })}))}; invoke(t212754, NM(3214), SITE(132818), t212755, uint32_t(1)); }); });
if (!truthy(spare4_84266)) {
(void)({ const Value t212769 = a2_84268; set(self, NM(664), t212769, SITE(132819)); t212769; });
}
return undefined;
}
// function 129468
Value w14543(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value n3_84533 = c.fn->held_()[0]; const Value g_84538 = c.fn->held_()[1]; const Value o_84537 = c.fn->held_()[2];  Value p_84540 = c[0]; 
return ({ const Value t213837 = get(G.WRECKS_3886, NM(1747), SITE(133824)); const Value t213838 = element(t213837, n3_84533); ({ const Value t213839[] = {p_84540, made(SHAPE(610), {get(g_84538, NM(507), SITE(133825)), get(g_84538, NM(509), SITE(133826)), get(g_84538, NM(97), SITE(133827))}), ({ const Value t213840 = get(o_84537, NM(143), SITE(133828)); truthy(t213840) ? t213840 : Value(0.0); }), Value(0.0), made(SHAPE(611), {Value(less(({ const Value t213841 = get(get(self, NM(907), SITE(133829)), NM(28), SITE(133830)); truthy(t213841) ? t213841 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t213842 = global(NM(997), SITE(133831)); invoke(t213842, NM(907), SITE(133832), nullptr, uint32_t(0)); })) / 1000.0)), Value(1.0)})}; call(t213838, t213837, t213839, uint32_t(5)); }); });
}
// function 129759
Value w14561(const Call& c) { (void)c;   const Value x_84704 = c.fn->held_()[0]; const Value P14_84712 = c.fn->held_()[1]; const Value k_84707 = c.fn->held_()[2]; const Value hx7_84717 = c.fn->held_()[3]; const double C1_84715 = num(c.fn->held_()[4]); const double S110_84716 = num(c.fn->held_()[5]); const double hy2_84718 = num(c.fn->held_()[6]);  Value p_84730 = c[0]; Value i_84731 = c[1]; 
return ({ const Value t214265 = x_84704; ({ Arr* t214266 = array(1); spread(t214266, f14559(p_84730, 0.0, P14_84712, k_84707, hx7_84717, C1_84715, S110_84716, hy2_84718)); const Value t214266r = invoke(t214265, NM(138), SITE(134226), t214266->a, uint32_t(t214266->n)); keep(t214266); t214266r; }); });
}
// tick 132672
Value w14827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85947 = c[0]; Value dt_85948 = c[1]; Value t218067 = c[2]; if (t218067.undef()) t218067 = null; Value gap3_85949 = t218067; 
Value wall4_85950 = (truthy(get(self, NM(310), SITE(137949))) ? ({ const Value t218068 = self; invoke(t218068, NM(310), SITE(137946), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(997)))), TX(24)) ? ({ const Value t218069 = global(NM(997), SITE(137947)); invoke(t218069, NM(907), SITE(137948), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t218071 = ({ const Value t218070 = get(self, NM(1094), SITE(137950)); !truthy(t218070) ? t218070 : Value(((num(wall4_85950) - num(get(self, NM(1094), SITE(137951)))) > 1500.0)); }); !truthy(t218071) ? t218071 : Value(!truthy(get(self, NM(1802), SITE(137952)))); }))) {
(void)({ const Value t218072 = self; invoke(t218072, NM(2242), SITE(137953), nullptr, uint32_t(0)); });
}
(void)({ const Value t218073 = wall4_85950; set(self, NM(1094), t218073, SITE(137954)); t218073; });
(void)({ const Value t218074 = self; const Value t218076 = get(t218074, NM(93), SITE(137955)); const Value t218077 = add(t218076, dt_85948); set(t218074, NM(93), t218077, SITE(137956)); t218077; });
if (!truthy(({ const Value t218078 = self; invoke(t218078, NM(3342), SITE(137957), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_85951 = get(self, NM(907), SITE(137958)); Value here3_85952 = ({ const Value t218079 = self; invoke(t218079, NM(91), SITE(137959), nullptr, uint32_t(0)); }); double ph_85953 = Jround(num(({ const Value t218080 = get(t_85947, NM(1681), SITE(137960)); truthy(t218080) ? t218080 : Value(0.0); })));
{ Value i_85954 = lengthOf(get(self, NM(1323), SITE(137961)), SITE(137962));
for (; truthy(({ const double t218082 = num(i_85954); i_85954 = Value((t218082 - 1.0)); t218082; })); ) {
if (({ Value t218084 = get(({ Value t218083 = get(self, NM(1323), SITE(137963)); element(t218083, i_85954); }), NM(479), SITE(137964)); less(t218084, get(self, NM(93), SITE(137965)), 2); })) {
(void)({ const Value t218085 = get(self, NM(1323), SITE(137966)); ({ const Value t218086[] = {i_85954, Value(1.0)}; invoke(t218085, NM(284), SITE(137967), t218086, uint32_t(2)); }); });
}
} }
if (truthy(here3_85952)) {
(void)({ const Value t218087 = self; ({ const Value t218088[] = {t_85947, dt_85948, gap3_85949, Value(ph_85953), n3_85951}; invoke(t218087, NM(3218), SITE(137968), t218088, uint32_t(5)); }); });
}
(void)({ const double t218089 = ph_85953; set(self, NM(2361), Value(t218089), SITE(137969)); t218089; });
(void)({ const Value t218090 = self; ({ const Value t218091[] = {t_85947, dt_85948, Value(ph_85953)}; invoke(t218090, NM(3366), SITE(137970), t218091, uint32_t(3)); }); });
{ Value i_85955 = lengthOf(get(self, NM(418), SITE(137971)), SITE(137972));
for (; truthy(({ const double t218093 = num(i_85955); i_85955 = Value((t218093 - 1.0)); t218093; })); ) {
if (({ Value t218095 = get(({ Value t218094 = get(self, NM(418), SITE(137973)); element(t218094, i_85955); }), NM(6), SITE(137974)); less(t218095, get(self, NM(93), SITE(137975)), 2); })) {
(void)({ const Value t218096 = self; ({ const Value t218097[] = {element(({ const Value t218098 = get(self, NM(418), SITE(137976)); ({ const Value t218099[] = {i_85955, Value(1.0)}; invoke(t218098, NM(284), SITE(137977), t218099, uint32_t(2)); }); }), 0.0)}; invoke(t218096, NM(900), SITE(137978), t218097, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(155), SITE(137979)))) {
(void)({ const Value t218100 = self; ({ const Value t218101[] = {t_85947, dt_85948}; invoke(t218100, NM(557), SITE(137980), t218101, uint32_t(2)); }); });
}
(void)({ const Value t218102 = self; ({ const Value t218103[] = {dt_85948}; invoke(t218102, NM(3367), SITE(137981), t218103, uint32_t(1)); }); });
return undefined;
}
// function 133273
Value w14932(const Call& c) { Globals& G = *now_; (void)c;     Value e_86239 = c[0]; 
return Value(({ double t219309 = (({ double t219308 = ({ Value t219305 = ({ Value t219303 = ({ const Value t219300 = e_86239; ({ const Value t219301[] = {TX(1617)}; invoke(t219300, NM(6), SITE(139031), t219301, uint32_t(1)); }); }); add(t219303, Value((0.5 * num(({ const Value t219302[] = {e_86239, TX(6068), TX(13491), TX(13487)}; call(G.at9_3975, undefined, t219302, uint32_t(4)); }))))); }); (num(t219305) * num(({ Value t219304 = get(e_86239, NM(292), SITE(139032)); add(t219304, Value((0.7 * num(get(e_86239, NM(3415), SITE(139033)))))); }))); }); (t219308 * num(add(Value(0.15), ({ const Value t219306 = e_86239; ({ const Value t219307[] = {Value(335.0), Value(100.0)}; invoke(t219306, NM(368), SITE(139034), t219307, uint32_t(2)); }); })))); }) * 0.8); (t219309 * double(less(get(e_86239, NM(155), SITE(139035)), Value(1700.0), 0))); }));
}
// function 133294
Value w14952(const Call& c) { Globals& G = *now_; (void)c;     Value e_86259 = c[0]; 
return Value((({ double t219461 = ({ Value t219458 = ({ const Value t219455[] = {e_86259, TX(1766)}; call(G.at9_3975, undefined, t219455, uint32_t(2)); }); (num(t219458) * num(({ const Value t219456 = e_86259; ({ const Value t219457[] = {Value((-1.0)), Value(4.0)}; invoke(t219456, NM(350), SITE(139109), t219457, uint32_t(2)); }); }))); }); (t219461 * num(({ const Value t219459 = e_86259; ({ const Value t219460[] = {Value(100.0), Value(200.0)}; invoke(t219459, NM(368), SITE(139110), t219460, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133339
Value w14993(const Call& c) { Globals& G = *now_; (void)c;     Value e_86300 = c[0]; 
return Value((({ Value t219720 = ({ const Value t219717[] = {e_86300, TX(7215), TX(13511), TX(97), TX(1760), TX(13513), TX(13509), TX(13515), TX(13516)}; call(G.at9_3975, undefined, t219717, uint32_t(9)); }); (num(t219720) * num(({ const Value t219718 = e_86300; ({ const Value t219719[] = {Value((-3.0)), Value(2.0)}; invoke(t219718, NM(350), SITE(139237), t219719, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133583
Value w15171(const Call& c) { (void)c;     Value e_86486 = c[0]; 
return Value((({ Value t220869 = ({ Value t220866 = ({ const Value t220862 = e_86486; ({ const Value t220863[] = {TX(1684), TX(177), TX(1617), TX(13493)}; invoke(t220862, NM(6), SITE(139776), t220863, uint32_t(4)); }); }); add(t220866, Value((0.3 * num(({ const Value t220864 = e_86486; ({ const Value t220865[] = {TX(1904)}; invoke(t220864, NM(6), SITE(139777), t220865, uint32_t(1)); }); }))))); }); (num(t220869) * num(({ const Value t220867 = e_86486; ({ const Value t220868[] = {Value(12.0), Value(22.0)}; invoke(t220867, NM(350), SITE(139778), t220868, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133650
Value w15232(const Call& c) { (void)c;     Value e_86547 = c[0]; 
return Value((({ Value t221258 = ({ const Value t221254 = e_86547; ({ const Value t221255[] = {TX(185), TX(13503)}; invoke(t221254, NM(6), SITE(140004), t221255, uint32_t(2)); }); }); (num(t221258) * num(({ const Value t221256 = e_86547; ({ const Value t221257[] = {Value(1.0), Value(6.0)}; invoke(t221256, NM(350), SITE(140005), t221257, uint32_t(2)); }); }))); }) * 0.8));
}
// gem 134134
Value w15335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86826 = c[0]; 
Value t_86827 = get(self, NM(93), SITE(140980)); Value e_86828 = get(self, NM(586), SITE(140981));
if (truthy(({ const Value t222422 = ({ const bool t222421 = less(get(self, NM(497), SITE(140982)), Value(1.0), 0); t222421 ? Value(t222421) : get(o_86826, NM(2178), SITE(140983)); }); truthy(t222422) ? t222422 : get(e_86828, NM(427), SITE(140984)); }))) {
{
(void)({ const Value t222423 = null; set(self, NM(3424), t222423, SITE(140985)); t222423; });
return undefined;
}
}
if (equal(get(self, NM(3424), SITE(140986)), null)) {
(void)({ const Value t222427 = ({ Value t222426 = add(add(t_86827, Value(Jmax(0.0, (num(add(({ const Value t222424 = get(self, NM(3447), SITE(140987)); !t222424.none() ? t222424 : Value((-1000000000.0)); }), Value(420.0))) - num(t_86827))))), Value(280.0)); add(t222426, Value((300.0 * num(({ const Value t222425 = self; invoke(t222425, NM(1274), SITE(140988), nullptr, uint32_t(0)); }))))); }); set(self, NM(3424), t222427, SITE(140989)); t222427; });
}
if (less(t_86827, get(self, NM(3424), SITE(140990)), 0)) {
return undefined;
}
Value W6_86829 = Value(array());
Value sum5_86830 = Value(0.0);
for (Keys t222428(G.VOX_4001); t222428.next();) { Value v_86832 = t222428.now();
if (truthy(({ const Value t222432 = get(element(element(G.VOX_4001, v_86832), 7.0), NM(3436), SITE(140991)); !truthy(t222432) ? t222432 : Value(((num(t_86827) - num(({ const Value t222431 = ({ const Value t222429 = get(self, NM(37), SITE(140992)); ({ const Value t222430[] = {v_86832}; invoke(t222429, NM(147), SITE(140993), t222430, uint32_t(1)); }); }); !t222431.none() ? t222431 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_86833 = ({ const Value t222433 = self; ({ const Value t222434[] = {v_86832}; invoke(t222433, NM(1776), SITE(140994), t222434, uint32_t(1)); }); });
if (less(w_86833, Value(0.1), 1)) {
{
(void)({ const Value t222435 = W6_86829; ({ const Value t222436[] = {listed({v_86832, w_86833})}; invoke(t222435, NM(5), SITE(140995), t222436, uint32_t(1)); }); });
(void)(sum5_86830 = add(sum5_86830, w_86833));
}
}
}
}
}
(void)({ const Value t222438 = add(t_86827, Value((truthy(lengthOf(W6_86829, SITE(140997))) ? (420.0 + (480.0 * num(({ const Value t222437 = self; invoke(t222437, NM(1274), SITE(140996), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3424), t222438, SITE(140998)); t222438; });
if (!truthy(lengthOf(W6_86829, SITE(140999)))) {
return undefined;
}
double q2_86831 = ({ Value t222440 = ({ const Value t222439 = self; invoke(t222439, NM(1274), SITE(141000), nullptr, uint32_t(0)); }); (num(t222440) * num(sum5_86830)); });
for (Walk t222441(W6_86829); t222441.next();) { const Value t222442 = listOf(t222441.now()); Value v_86834 = element(t222442, 0.0); Value w_86835 = element(t222442, 1.0);
if (((q2_86831 = (q2_86831 - num(w_86835))) <= 0.0)) {
{
(void)({ const Value t222443 = get(self, NM(37), SITE(141001)); ({ const Value t222444[] = {v_86834, t_86827}; invoke(t222443, NM(150), SITE(141002), t222444, uint32_t(2)); }); });
(void)({ const Value t222445 = t_86827; set(self, NM(3447), t222445, SITE(141003)); t222445; });
(void)({ const Value t222446 = self; ({ const Value t222447[] = {v_86834, Value(1.0)}; invoke(t222446, NM(42), SITE(141004), t222447, uint32_t(2)); }); });
(void)({ Value t222449; t222449 = ({ const Value t222450 = self; const Value t222451 = get(t222450, NM(1802), SITE(141005)); if (t222451.none()) goto L222448; ({ const Value t222452[] = {made(SHAPE(2099), {t_86827, v_86834})}; call(t222451, t222450, t222452, uint32_t(1)); }); }); L222448: t222449; });
break;
}
}
}
return undefined;
}
// function 134255
Value w15341(const Call& c) { (void)c;     Value a2_86869 = c[0]; Value b_86870 = c[1]; 
return Value(({ Value t222649 = get(b_86870, NM(3443), SITE(141194)); (num(t222649) - num(get(a2_86869, NM(3443), SITE(141195)))); }));
}
// function 134766
Value w15393(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_87079 = c[0]; 
return Value(({ Value t223450 = get(element(get(self, NM(3459), SITE(141937)), k2_87079), NM(62), SITE(141938)); equal(t223450, get(self, NM(62), SITE(141939))); }));
}
// live 134932
Value w15425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t223676 = ({ const Value t223675 = self; invoke(t223675, NM(3380), SITE(142172), nullptr, uint32_t(0)); }); !truthy(t223676) ? t223676 : Value((equal(get(get(get(self, NM(155), SITE(142173)), NM(3375), SITE(142174)), NM(494), SITE(142175)), TX(13484)) || !!truthy(get(get(self, NM(155), SITE(142176)), NM(3478), SITE(142177))))); });
}
// side7 135627
Value f15488(Value n4_87463, Value p_87464, Value c2_87448) { 
if (!truthy(get(c2_87448, NM(3404), SITE(143191)))) {
return n4_87463;
}
Value s2_87465 = ({ const Value t224707 = c2_87448; invoke(t224707, NM(3404), SITE(143192), nullptr, uint32_t(0)); });
(void)({ const Value t224708 = p_87464; set(get(s2_87465, NM(707), SITE(143193)), NM(470), t224708, SITE(143194)); t224708; });
(void)({ const Value t224709 = n4_87463; ({ const Value t224710[] = {s2_87465}; invoke(t224709, NM(3386), SITE(143195), t224710, uint32_t(1)); }); });
return s2_87465;
}
// box10 136239
Value f15581(Value a2_87785, Value b_87786, Value c2_87787, Value d_87788, Value f3_87789, Value s3_87790, Value lw_87791, Value r_87792, Value x_87763) { Globals& G = *now_; if (missing(s3_87790)) s3_87790 = G.INK8_4047; if (missing(lw_87791)) lw_87791 = Value(1.0); if (missing(r_87792)) r_87792 = Value(1.5); 
(void)({ const Value t225816 = x_87763; invoke(t225816, NM(132), SITE(144154), nullptr, uint32_t(0)); });
if (truthy(get(x_87763, NM(1468), SITE(144155)))) { (void)({ const Value t225817 = x_87763; ({ const Value t225818[] = {a2_87785, b_87786, c2_87787, d_87788, r_87792}; invoke(t225817, NM(1468), SITE(144156), t225818, uint32_t(5)); }); });
 } else { (void)({ const Value t225819 = x_87763; ({ const Value t225820[] = {a2_87785, b_87786, c2_87787, d_87788}; invoke(t225819, NM(227), SITE(144157), t225820, uint32_t(4)); }); });
 }
if (truthy(f3_87789)) {
{
(void)({ const Value t225821 = f3_87789; set(x_87763, NM(49), t225821, SITE(144158)); t225821; });
(void)({ const Value t225822 = x_87763; invoke(t225822, NM(134), SITE(144159), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_87790)) {
{
(void)({ const Value t225823 = s3_87790; set(x_87763, NM(131), t225823, SITE(144160)); t225823; });
(void)({ const Value t225824 = lw_87791; set(x_87763, NM(135), t225824, SITE(144161)); t225824; });
(void)({ const Value t225825 = x_87763; invoke(t225825, NM(136), SITE(144162), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w15581(const Call& c) { (void)c; const Value x_87763 = c.fn->held_()[0]; return Value(f15581(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_87763)); }
// d 138407
double f15749(Value m4_88744, bool mph_88699) { 
return (num(m4_88744) / (mph_88699 ? 1609.34 : 1000.0));
}
// trapOf 139862
Value w15887(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89056 = c[0]; Value et_89057 = c[1]; Value t229328 = c[2]; if (t229328.undef()) t229328 = Value(2.0); Value dist_89058 = t229328; 
return Value((({ Value t229331 = element(get(({ Value t229329 = G.T3_4148; element(t229329, get(car3_89056, NM(78), SITE(147706))); }), NM(1871), SITE(147707)), dist_89058); (num(t229331) * num(element(get(({ Value t229330 = G.T3_4148; element(t229330, get(car3_89056, NM(78), SITE(147708))); }), NM(1774), SITE(147709)), dist_89058))); }) / num(et_89057)));
}
// ok 140385
Value w15985(const Call& c) { (void)c;     Value s2_89209 = c[0]; 
return ({ const bool t229626 = less(get(s2_89209, NM(852), SITE(147921)), Value(300.0), 1); !t229626 ? Value(t229626) : lengthOf(get(s2_89209, NM(1363), SITE(147922)), SITE(147923)); });
}
// text 140386
Value w15990(const Call& c) { (void)c;      
return TX(13846);
}
// spray 140604
Value w16065(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89298 = c[0]; Value id_89299 = c[1]; Value v_89300 = c[2]; 
(void)({ const Value t229840[] = {s2_89298}; call(G.free2_4290, undefined, t229840, uint32_t(1)); });
Value c2_89301 = ({ const Value t229841[] = {s2_89298, id_89299}; call(G.own7_4226, undefined, t229841, uint32_t(2)); });
(void)({ const Value t229842[] = {({ const Value t229846 = ({ const Value t229843 = c2_89301; !truthy(t229843) ? t229843 : Value(!truthy(get(c2_89301, NM(1804), SITE(148111)))); }); !truthy(t229846) ? t229846 : Value(({ Value t229845 = get(c2_89301, NM(892), SITE(148112)); less(t229845, ({ const Value t229844[] = {s2_89298}; call(G.stamp2_4225, undefined, t229844, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4289, undefined, t229842, uint32_t(2)); });
(void)({ const Value t229847[] = {(equal(Value(kindOf(v_89300)), TX(1581)) ? element(({ Value t229848 = G.PAINTS_1068; element(t229848, get(c2_89301, NM(78), SITE(148113))); }), v_89300) : (truthy(({ const Value t229854 = v_89300; ({ const Value t229855[] = {TX(4174)}; invoke(t229854, NM(325), SITE(148116), t229855, uint32_t(1)); }); })) ? ({ Value t229851 = G.WILD3_1071; element(t229851, ({ const Value t229849 = v_89300; ({ const Value t229850[] = {Value(2.0)}; invoke(t229849, NM(187), SITE(148114), t229850, uint32_t(1)); }); })); }) : ({ const Value t229852 = G.PLAIN3_1072; ({ const Value t229853[] = {Value(function(w16066, "", 1, {v_89300}, 2))}; invoke(t229852, NM(8), SITE(148115), t229853, uint32_t(1)); }); }))), TX(13888)}; call(G.need2_4289, undefined, t229847, uint32_t(2)); });
(void)({ const Value t229856[] = {Value(!equal(v_89300, ({ const Value t229857[] = {c2_89301}; call(G.coatOf_4212, undefined, t229857, uint32_t(1)); }))), TX(13889)}; call(G.need2_4289, undefined, t229856, uint32_t(2)); });
Value p_89302 = ({ const Value t229858[] = {get(c2_89301, NM(78), SITE(148117)), v_89300}; call(G.sprayPrice_4213, undefined, t229858, uint32_t(2)); }); Value n3_89303 = get(({ const Value t229859[] = {get(c2_89301, NM(78), SITE(148118)), v_89300}; call(G.paintOf2_1073, undefined, t229859, uint32_t(2)); }), NM(86), SITE(148119));
(void)({ const Value t229860[] = {s2_89298, p_89302}; call(G.cash_4292, undefined, t229860, uint32_t(2)); });
(void)f4379(s2_89298, Value((-num(p_89302))), TX(3894));
(void)({ const Value t229861 = v_89300; set(c2_89301, NM(990), t229861, SITE(148120)); t229861; });
(void)({ const Value t229862[] = {s2_89298, TX(13890), get(c2_89301, NM(78), SITE(148121)), n3_89303, listed({TX(3894), TX(4176)}), Value(6.0), Value(false)}; call(G.show2_4286, undefined, t229862, uint32_t(7)); });
(void)({ const Value t229863[] = {s2_89298, (truthy(({ const bool t229870 = equal(Value(kindOf(v_89300)), TX(86)); !t229870 ? Value(t229870) : ({ const Value t229868 = v_89300; ({ const Value t229869[] = {TX(4174)}; invoke(t229868, NM(325), SITE(148125), t229869, uint32_t(1)); }); }); })) ? glue({({ const Value t229864[] = {get(c2_89301, NM(78), SITE(148122))}; call(G.The_4154, undefined, t229864, uint32_t(1)); }), TX(13891), n3_89303, TX(13892)}) : glue({({ const Value t229865[] = {get(c2_89301, NM(78), SITE(148123))}; call(G.The_4154, undefined, t229865, uint32_t(1)); }), TX(13893), ({ const Value t229866 = n3_89303; invoke(t229866, NM(1872), SITE(148124), nullptr, uint32_t(0)); }), TX(13894), ({ const Value t229867[] = {p_89302}; call(G.money_4132, undefined, t229867, uint32_t(1)); }), TX(13895)}))}; call(G.note_4199, undefined, t229863, uint32_t(2)); });
return undefined;
}
// function 142420
Value w16257(const Call& c) { Globals& G = *now_; (void)c;     Value k2_89778 = c[0]; 
return ({ const Value t231882[] = {get(element(G.GEAR_4227, k2_89778), NM(18), SITE(149922)), listed({TX(2520), k2_89778}), made(SHAPE(2263), {get(element(G.GEAR_4227, k2_89778), NM(452), SITE(149923)), ({ const Value t231883 = get(element(G.GEAR_4227, k2_89778), NM(1849), SITE(149924)); truthy(t231883) ? t231883 : Value(0.0); }), glue({TX(14181), get(element(G.GEAR_4227, k2_89778), NM(1922), SITE(149925)), TX(2621)})})}; call(G.ch_4341, undefined, t231882, uint32_t(3)); });
}
// function 142434
Value w16266(const Call& c) { (void)c;     Value x_89789 = c[0]; 
return get(get(x_89789, NM(524), SITE(149949)), NM(500), SITE(149950));
}
// function 142475
Value w16301(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89851 = c[0]; 
return get(element(G.FAULTS_4159, f3_89851), NM(99), SITE(150211));
}
// still 142834
Value w16387(const Call& c) { Globals& G = *now_; (void)c;      
return G.still5_6026;
}
// covered 144358
Value w16571(const Call& c) { Globals& G = *now_; (void)c;     Value p_90445 = c[0]; Value t233659 = c[1]; if (t233659.undef()) t233659 = Value(object()); Value s2_90446 = t233659; 
(void)({ const Value t233660 = p_90445; ({ const Value t233661[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t233660, NM(281), SITE(151843), t233661, uint32_t(3)); }); });
for (Walk t233662(listed({Value(0.24), Value(0.92)})); t233662.next();) { Value a2_90447 = t233662.now();
{
(void)({ const Value t233663 = p_90445; ({ const Value t233664[] = {listed({listed({a2_90447, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(3778), Value(0.05)}; invoke(t233663, NM(215), SITE(151844), t233664, uint32_t(3)); }); });
(void)({ const Value t233665 = p_90445; ({ const Value t233666[] = {a2_90447, Value(0.04), Value(0.04), G.IRON_4441}; invoke(t233665, NM(80), SITE(151845), t233666, uint32_t(4)); }); });
}
}
if (truthy(get(s2_90446, NM(240), SITE(151846)))) {
{
(void)({ const Value t233667 = p_90445; ({ const Value t233668[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(3778), Value(0.07)}; invoke(t233667, NM(215), SITE(151847), t233668, uint32_t(3)); }); });
(void)({ const Value t233669 = p_90445; ({ const Value t233670[] = {Value(0.58), Value(0.92), Value(function(w16572, "", 1, {}, 2))}; invoke(t233669, NM(404), SITE(151848), t233670, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t233671 = p_90445; ({ const Value t233672[] = {TX(14628), ({ const Value t233673 = p_90445; ({ const Value t233674[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(14629)}), listed({Value(0.5), G.SHEET2_4440}), listed({Value(1.0), TX(5737)})}; invoke(t233673, NM(192), SITE(151849), t233674, uint32_t(7)); }); })}; invoke(t233671, NM(755), SITE(151850), t233672, uint32_t(2)); }); });
(void)({ const Value t233675[] = {p_90445, listed({TX(14630), TX(14631), TX(14632), TX(14633), TX(14634)})}; call(G.folds_4450, undefined, t233675, uint32_t(2)); });
(void)({ const Value t233676 = p_90445; ({ const Value t233677[] = {Value(0.58), Value(0.9), Value(function(w16573, "", 1, {}, 2)), Value(0.03)}; invoke(t233676, NM(404), SITE(151851), t233677, uint32_t(4)); }); });
return undefined;
}
// function 144824
Value w16607(const Call& c) { (void)c;     Value c2_90561 = c[0]; 
return ({ const Value t233981 = get(get(c2_90561, NM(601), SITE(152040)), NM(218), SITE(152041)); ({ const Value t233982[] = {Value(function(w16608, "", 2, {c2_90561}, 2))}; invoke(t233981, NM(12), SITE(152042), t233982, uint32_t(1)); }); });
}
// plan 145299
Value w16747(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_6053;
}
// function 145774
Value w16783(const Call& c) { (void)c;   const Value u_90896 = c.fn->held_()[0]; const Value c2_90894 = c.fn->held_()[1]; Box* n3_90895 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_90897 = c[0]; 
return ({ const Value t234815 = p_90897; ({ const Value t234816[] = {Value(({ double t234818 = (num(u_90896) * 0.5); (t234818 + (0.05 * std::sin(num(({ Value t234817 = get(c2_90894, NM(93), SITE(152749)); add(t234817, Value((num(n3_90895->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_90896) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_90896))))}; invoke(t234815, NM(280), SITE(152750), t234816, uint32_t(5)); }); });
}
// function 145834
Value w16798(const Call& c) { (void)c;     Value e_90934 = c[0]; 
return get(e_90934, NM(107), SITE(152815));
}
// function 146428
Value w16843(const Call& c) { (void)c;   const double o_91058 = num(c.fn->held_()[0]);  Value p_91060 = c[0]; 
(void)({ const Value t235326 = p_91060; ({ const Value t235327[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(5589)}; invoke(t235326, NM(97), SITE(153055), t235327, uint32_t(5)); }); });
(void)({ const Value t235328 = p_91060; ({ const Value t235329[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_91058 > 0.5) ? TX(14855) : TX(3941)), Value(0.0)}; invoke(t235328, NM(97), SITE(153056), t235329, uint32_t(6)); }); });
if ((o_91058 > 0.3)) {
{
(void)({ const Value t235330 = p_91060; ({ const Value t235331[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_91058)), Value(0.5)}; invoke(t235330, NM(280), SITE(153057), t235331, uint32_t(6)); }); });
(void)({ const Value t235332 = p_91060; ({ const Value t235333[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_91058)), Value(1.2)}; invoke(t235332, NM(280), SITE(153058), t235333, uint32_t(6)); }); });
}
}
return undefined;
}
// function 146627
Value w16877(const Call& c) { (void)c;     const Value t235529 = listOf(c[0]); Value t_91132 = element(t235529, 0.0); Value q2_91133 = element(t235529, 2.0); 
return listed({t_91132, TX(4050), q2_91133});
}
// rest 146798
Value w16936(const Call& c) { (void)c;      
return Value(0.0);
}
// function 146971
Value w16948(const Call& c) { (void)c;   Box* n3_91308 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_91309 = c[0]; 
(void)({ const Value t236069 = p3_91309; ({ const Value t236070[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4051)}; invoke(t236069, NM(97), SITE(153580), t236070, uint32_t(5)); }); });
(void)({ const Value t236071 = p3_91309; ({ const Value t236072[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(14920), Value(0.0)}; invoke(t236071, NM(97), SITE(153581), t236072, uint32_t(6)); }); });
(void)({ const Value t236073 = p3_91309; ({ const Value t236074[] = {Value(0.016), Value(0.027), Value(0.01), TX(2464), Value(0.0)}; invoke(t236073, NM(80), SITE(153582), t236074, uint32_t(5)); }); });
(void)({ const Value t236075 = p3_91309; ({ const Value t236076[] = {glue({TX(14921)}), Value(0.0), ({ Value t236077 = listed({TX(2443), TX(2501), TX(2502)}); element(t236077, Jmod(num(n3_91308->v), 3.0)); }), Value(0.008)}; invoke(t236075, NM(755), SITE(153583), t236076, uint32_t(4)); }); });
return undefined;
}
// function 148983
Value w17154(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91863 = c[0]; 
const Value t237263 = c2_91863; needObject(t237263); Value P14_91864 = get(t237263, NM(601), SITE(154374)); Value G14_91865 = get(t237263, NM(398), SITE(154375)); Value x_91866 = add(get(P14_91864, NM(99), SITE(154376)), Value(0.7)); Value w_91867 = ({ const Value t237264[] = {TX(2707), get(P14_91864, NM(420), SITE(154377))}; construct(G.Way2_4405, t237264, uint32_t(2)); });
(void)({ const Value t237267 = ({ const Value t237265 = w_91867; ({ const Value t237266[] = {x_91866}; invoke(t237265, NM(886), SITE(154378), t237266, uint32_t(1)); }); }); ({ const Value t237268[] = {Value((-1.0))}; invoke(t237267, NM(613), SITE(154379), t237268, uint32_t(1)); }); });
Value t0_91868 = get(w_91867, NM(93), SITE(154380));
(void)({ const Value t237275 = ({ const Value t237273 = ({ const Value t237271 = ({ const Value t237269 = w_91867; ({ const Value t237270[] = {TX(673), Value(3.4), made(SHAPE(95), {TX(762), TX(319)})}; invoke(t237269, NM(890), SITE(154381), t237270, uint32_t(3)); }); }); ({ const Value t237272[] = {TX(743), Value(1.8)}; invoke(t237271, NM(890), SITE(154382), t237272, uint32_t(2)); }); }); ({ const Value t237274[] = {get(P14_91864, NM(420), SITE(154383))}; invoke(t237273, NM(886), SITE(154384), t237274, uint32_t(1)); }); }); invoke(t237275, NM(82), SITE(154385), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91867, NM(93), SITE(154386)), listed({listed({add(t0_91868, Value(3.5)), TX(2707), TX(15040)})}), Value(array()), Value(function(w17155, "at", 1, {w_91867, x_91866, G14_91865, t0_91868}, 2))});
}
// function 149928
Value w17307(const Call& c) { (void)c;   const Value x_92275 = c.fn->held_()[0]; const Value f3_92276 = c.fn->held_()[1];  Value text2_92277 = c[0]; Value X_92278 = c[1]; Value Y_92279 = c[2]; Value max13_92280 = c[3]; 
Value w_92281 = ({ const Value t238494 = get(({ const Value t238492 = x_92275; ({ const Value t238493[] = {text2_92277}; invoke(t238492, NM(50), SITE(155447), t238493, uint32_t(1)); }); }), NM(51), SITE(155448)); truthy(t238494) ? t238494 : Value(0.0); }); Value a2_92282 = get(x_92275, NM(52), SITE(155449)); Value c2_92283 = add(X_92278, Value((equal(a2_92282, TX(34)) ? 0.0 : ((equal(a2_92282, TX(32)) || equal(a2_92282, TX(7946))) ? ((-num(w_92281)) / 2.0) : (num(w_92281) / 2.0)))));
(void)({ const Value t238495 = x_92275; invoke(t238495, NM(54), SITE(155450), nullptr, uint32_t(0)); });
(void)({ const Value t238496 = x_92275; ({ const Value t238497[] = {Value((2.0 * num(c2_92283))), Value(0.0)}; invoke(t238496, NM(153), SITE(155451), t238497, uint32_t(2)); }); });
(void)({ const Value t238498 = x_92275; ({ const Value t238499[] = {Value((-1.0)), Value(1.0)}; invoke(t238498, NM(128), SITE(155452), t238499, uint32_t(2)); }); });
(void)({ const Value t238500 = f3_92276; ({ const Value t238501[] = {x_92275, text2_92277, X_92278, Y_92279}; invoke(t238500, NM(272), SITE(155453), t238501, uint32_t(4)); }); });
(void)({ const Value t238502 = x_92275; invoke(t238502, NM(61), SITE(155454), nullptr, uint32_t(0)); });
return undefined;
}
// where 150120
Value w17328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92336 = c[0]; 
return (truthy(({ Value t238830; t238830 = ({ const Value t238831 = get(self, NM(141), SITE(155803)); if (t238831.none()) goto L238829; get(t238831, NM(2031), SITE(155804)); }); L238829: t238830; })) ? Value((1.0 - num(({ const Value t238827 = q2_92336; !t238827.none() ? t238827 : Value(0.5); })))) : ({ const Value t238828 = q2_92336; !t238828.none() ? t238828 : Value(0.5); }));
}
// function 150199
Value w17351(const Call& c) { (void)c;     Value a2_92376 = c[0]; Value b_92377 = c[1]; 
return Value(({ Value t239013 = element(a2_92376, 0.0); (num(t239013) - num(element(b_92377, 0.0))); }));
}
// idler 150469
Value w17392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92539 = c[0]; 
Value m3_92540 = ({ Value t239577 = get(self, NM(392), SITE(156551)); double t239578 = Jmax(0.0, ({ Value t239576 = get(self, NM(93), SITE(156552)); (num(t239576) - num(get(self, NM(3339), SITE(156553)))); })); f5244(t239577, t239578, get(self, NM(418), SITE(156554)), s2_92539); }); double j_92541 = (({ Value t239580 = get(s2_92539, NM(2571), SITE(156557)); equal(t239580, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t239579 = get(self, NM(93), SITE(156555)); (num(t239579) - num(get(s2_92539, NM(2571), SITE(156556)))); }));
return (((j_92541 < 0.9) && equal(get(self, NM(392), SITE(156558)), TX(2705))) ? ({ Obj* t239581 = object(4); copyInto(t239581, m3_92540); t239581->put(NM(10), null); t239581->put(NM(84), TX(907)); t239581->put(NM(601), made(SHAPE(235), {Value((0.16 * std::sin((num(({ const Value t239582[] = {Value((j_92541 / 0.45))}; call(G.clamp41_4687, undefined, t239582, uint32_t(1)); })) * M_PI))))})); Value{t239581}; }) : m3_92540);
}
// function 150543
Value w17410(const Call& c) { (void)c;     Value p2_92602 = c[0]; 
for (Walk t239719(listed({Value(0.03), Value(0.022), Value(0.014)})); t239719.next();) { Value r_92603 = t239719.now();
(void)({ const Value t239720 = p2_92602; ({ const Value t239721[] = {Value(0.0), Value(0.0), Value((num(r_92603) * 0.72)), r_92603, Value(0.0), TX(15109), Value(0.006)}; invoke(t239720, NM(586), SITE(156699), t239721, uint32_t(7)); }); });
}
return undefined;
}
// trophy 151075
Value w17516(const Call& c) { Globals& G = *now_; (void)c;     Value p_92847 = c[0]; Value h4_92848 = c[1]; Value t240291 = c[2]; if (t240291.undef()) t240291 = Value(object()); Value o_92849 = t240291; 
(void)({ const Value t240292 = p_92847; ({ const Value t240293[] = {Value(((-0.2) * num(h4_92848))), Value(0.0), Value((0.4 * num(h4_92848))), Value((0.16 * num(h4_92848))), TX(3973), G.INK16_4733, Value(0.006)}; invoke(t240292, NM(97), SITE(157222), t240293, uint32_t(7)); }); });
(void)({ const Value t240294 = p_92847; ({ const Value t240295[] = {Value(((-0.13) * num(h4_92848))), Value((0.05 * num(h4_92848))), Value((0.26 * num(h4_92848))), Value((0.07 * num(h4_92848))), TX(3561), Value(0.0)}; invoke(t240294, NM(97), SITE(157223), t240295, uint32_t(6)); }); });
(void)({ const Value t240296 = p_92847; ({ const Value t240297[] = {Value(((-0.045) * num(h4_92848))), Value((0.16 * num(h4_92848))), Value((0.09 * num(h4_92848))), Value((0.16 * num(h4_92848))), TX(14817), G.INK16_4733, Value(0.005)}; invoke(t240296, NM(97), SITE(157224), t240297, uint32_t(7)); }); });
for (Walk t240298(listed({Value((-1.0)), Value(1.0)})); t240298.next();) { Value d_92850 = t240298.now();
(void)({ const Value t240299 = p_92847; ({ const Value t240300[] = {Value(((num(d_92850) * 0.25) * num(h4_92848))), Value((0.62 * num(h4_92848))), Value((0.11 * num(h4_92848))), Value(0.0), G.TAU77_4729, TX(3561), Value((0.035 * num(h4_92848)))}; invoke(t240299, NM(146), SITE(157225), t240300, uint32_t(7)); }); });
}
(void)({ const Value t240301 = p_92847; ({ const Value t240302[] = {glue({TX(2295), Value(((-0.27) * num(h4_92848))), TX(183), Value((0.86 * num(h4_92848))), TX(1501), Value(((-0.26) * num(h4_92848))), TX(183), Value((0.34 * num(h4_92848))), TX(14896), Value((0.31 * num(h4_92848))), TX(1501), Value((0.26 * num(h4_92848))), TX(183), Value((0.34 * num(h4_92848))), TX(183), Value((0.27 * num(h4_92848))), TX(183), Value((0.86 * num(h4_92848))), TX(3404)}), ({ const Value t240303 = p_92847; ({ const Value t240304[] = {Value(((-0.27) * num(h4_92848))), Value(0.0), Value((0.27 * num(h4_92848))), Value(0.0), listed({Value(0.0), TX(14815)}), listed({Value(0.35), TX(15169)}), listed({Value(0.6), TX(15168)}), listed({Value(1.0), TX(14815)})}; invoke(t240303, NM(192), SITE(157226), t240304, uint32_t(8)); }); })}; invoke(t240301, NM(755), SITE(157227), t240302, uint32_t(2)); }); });
(void)({ const Value t240305 = p_92847; ({ const Value t240306[] = {({ const Value t240307 = get(o_92849, NM(60), SITE(157228)); truthy(t240307) ? t240307 : TX(4313); }), Value(0.0), Value((0.52 * num(h4_92848))), Value((0.17 * num(h4_92848))), TX(14818), TX(34), Value(600.0)}; invoke(t240305, NM(93), SITE(157229), t240306, uint32_t(7)); }); });
if (!truthy(get(o_92849, NM(425), SITE(157230)))) {
(void)({ const Value t240308 = p_92847; ({ const Value t240309[] = {Value(0.0), Value((0.86 * num(h4_92848))), Value(function(w17517, "", 1, {h4_92848}, 2))}; invoke(t240308, NM(404), SITE(157231), t240309, uint32_t(3)); }); });
}
return undefined;
}
// function 151490
Value w17576(const Call& c) { (void)c;   const Value o_92973 = c.fn->held_()[0];  Value x_92974 = c[0]; Value k_92975 = c[1]; 
return f628(x_92974, TX(1009), Value(0.0), Value(0.0), k_92975, ({ Obj* t240715 = object(2); t240715->put(NM(32), Value(1.0)); copyInto(t240715, o_92973); Value{t240715}; }));
}
// outside 152734
Value w17722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93635 = c[0]; Value V3_93636 = c[1]; Value t_93637 = c[2]; 
const Value t242537 = self; needObject(t242537); Value x_93638 = get(t242537, NM(0), SITE(158880)); Value L2_93639 = get(t242537, NM(190), SITE(158881)); Value d_93640 = get(t242537, NM(755), SITE(158882)); Value q2_93641 = element(G.PLACES7_4809, id_93635); Value b_93642 = ({ const Value t242538 = self; ({ const Value t242539[] = {id_93635}; invoke(t242538, NM(3750), SITE(158883), t242539, uint32_t(1)); }); }); Value ran2_93643 = (equal(id_93635, TX(2783)) ? get(self, NM(1997), SITE(158884)) : Value(0.0)); Value c2_93644 = made(SHAPE(2478), {t_93637, get(self, NM(798), SITE(158885)), get(L2_93639, NM(141), SITE(158886)), get(self, NM(423), SITE(158887)), d_93640, ({ const bool t242540 = equal(id_93635, get(self, NM(171), SITE(158888))); !t242540 ? Value(t242540) : get(self, NM(3738), SITE(158889)); }), ({ const bool t242541 = (equal(id_93635, TX(2783)) && less(t_93637, Value(G.START3_4786), 1)); !t242541 ? Value(t242541) : get(self, NM(304), SITE(158890)); }), ran2_93643, ((equal(id_93635, TX(2783)) && less(t_93637, Value(G.START3_4786), 1)) ? get(self, NM(3739), SITE(158891)) : null)});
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
// function 153026
Value w17760(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_93876 = c.fn->held_()[0]; const Value v_93877 = c.fn->held_()[1]; Box* i_93874 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_93871 = c.fn->held_()[3]; const Value r_93875 = c.fn->held_()[4];  Value p_93878 = c[0]; 
return ({ const Value t243079 = p_93878; ({ const Value t243080[] = {u_93876, v_93877, Value(function(w17761, "", 1, {Value(reinterpret_cast<uint64_t>(i_93874), 0), m3_93871, self}, 2)), r_93875}; invoke(t243079, NM(404), SITE(159285), t243080, uint32_t(4)); }); });
}
// cell2 153624
Value w17855(const Call& c) { Globals& G = *now_; (void)c;     Value n3_94173 = c[0]; 
const Value t243826 = listOf(G.CAL_4872); Value x_94174 = element(t243826, 0.0); Value w_94175 = element(t243826, 2.0); double W6_94176 = ((0.92 / 4.0) * num(w_94175)); double H5_94177 = ((1.06 / 5.0) * num(w_94175));
return listed({({ Value t243827 = add(x_94174, Value((0.04 * num(w_94175)))); add(t243827, Value(((Jmod(num(n3_94173), 4.0) + 0.5) * W6_94176))); }), Value(({ double t243830 = ({ Value t243829 = ({ Value t243828 = element(G.CAL_4872, 1.0); add(t243828, Value((1.42 * num(w_94175)))); }); (num(t243829) - (0.32 * num(w_94175))); }); (t243830 - ((double(i32((num(n3_94173) / 4.0)) | i32(0.0)) + 0.5) * H5_94177)); })), Value(W6_94176), Value(H5_94177)});
}
// count 153678
Value w17858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t243845 = get(self, NM(204), SITE(159852)); ({ const bool t243844 = !truthy(get(self, NM(891), SITE(159851))); set(t243845, NM(2250), Value(t243844), SITE(159853)); t243844; }); });
return undefined;
}
// at11 153751
Value f17868(Value c2_94231, Value f3_94232, double g_94223, double w_94221, double h4_94222) { Globals& G = *now_; 
return ({ const Value t244015 = ({ const Value t244012[] = {({ const Value t244013 = c2_94231; ({ const Value t244014[] = {TX(304)}; invoke(t244013, NM(592), SITE(159940), t244014, uint32_t(1)); }); }), Value(g_94223)}; construct(G.Pen7_4862, t244012, uint32_t(2)); }); ({ const Value t244016[] = {Value((w_94221 / 2.0)), Value((h4_94222 - (G.DOWN3_4871 * g_94223))), f3_94232}; invoke(t244015, NM(6), SITE(159941), t244016, uint32_t(3)); }); });
}
// back 154569
Value w17991(const Call& c) { Globals& G = *now_; (void)c;     Value p_94719 = c[0]; Value w_94720 = c[1]; Value h4_94721 = c[2]; 
(void)({ const Value t245087[] = {p_94719, Value((-0.1)), add(w_94720, Value(0.2)), h4_94721, TX(15734)}; call(G.block5_4908, undefined, t245087, uint32_t(5)); });
(void)({ const Value t245088 = p_94719; ({ const Value t245089[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(15735), G.INK21_4886}; invoke(t245088, NM(97), SITE(160452), t245089, uint32_t(6)); }); });
(void)({ const Value t245090 = p_94719; ({ const Value t245091[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(3820), G.INK21_4886}; invoke(t245090, NM(97), SITE(160453), t245091, uint32_t(6)); }); });
(void)({ const Value t245092 = p_94719; ({ const Value t245093[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(2428)}; invoke(t245092, NM(97), SITE(160454), t245093, uint32_t(5)); }); });
(void)({ const Value t245094 = p_94719; ({ const Value t245095[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(15736), G.INK21_4886, Value(0.02)}; invoke(t245094, NM(97), SITE(160455), t245095, uint32_t(7)); }); });
for (Walk t245096(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t245096.next();) { const Value t245097 = listOf(t245096.now()); Value a2_94722 = element(t245097, 0.0); Value y_94723 = element(t245097, 1.0);
{
(void)({ const Value t245098 = p_94719; ({ const Value t245099[] = {a2_94722, y_94723, Value(0.38), Value(0.27), TX(15737), G.INK21_4886, Value(0.01)}; invoke(t245098, NM(97), SITE(160456), t245099, uint32_t(7)); }); });
(void)({ const Value t245100 = p_94719; ({ const Value t245101[] = {add(a2_94722, Value(0.04)), add(y_94723, Value(0.05)), Value(0.3), Value(0.05), TX(3864), Value(0.0)}; invoke(t245100, NM(97), SITE(160457), t245101, uint32_t(6)); }); });
(void)({ const Value t245102 = p_94719; ({ const Value t245103[] = {add(a2_94722, Value(0.04)), add(y_94723, Value(0.15)), Value(0.3), Value(0.05), TX(3864), Value(0.0)}; invoke(t245102, NM(97), SITE(160458), t245103, uint32_t(6)); }); });
}
}
(void)({ const Value t245104[] = {p_94719, w_94720, TX(15738)}; call(G.tarmac2_4907, undefined, t245104, uint32_t(3)); });
{ double i_94724 = 0.0;
for (; (i_94724 < 26.0); (i_94724 = (i_94724 + 1.0))) {
{
double a2_94725 = (num(({ const Value t245106[] = {Value(9.0), Value(i_94724)}; call(G.hash_29, undefined, t245106, uint32_t(2)); })) * num(w_94720));
(void)({ const Value t245107 = p_94719; ({ const Value t245108[] = {listed({listed({Value(a2_94725), Value(G.BACK5_4890)}), listed({Value((a2_94725 + (0.04 * (num(({ const Value t245109[] = {Value(8.0), Value(i_94724)}; call(G.hash_29, undefined, t245109, uint32_t(2)); })) - 0.5)))), Value(({ double t245111 = (G.BACK5_4890 + 0.08); (t245111 + (0.1 * num(({ const Value t245110[] = {Value(7.0), Value(i_94724)}; call(G.hash_29, undefined, t245110, uint32_t(2)); })))); }))})}), TX(15739), Value(0.014)}; invoke(t245107, NM(156), SITE(160459), t245108, uint32_t(3)); }); });
}
} }
return undefined;
}
// van 154979
Value w18057(const Call& c) { (void)c;     Value q2_94897 = c[0]; 
return made(SHAPE(2494), {Value(9.4), Value(8.6), listed({TX(1654), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(958), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1012), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4128), Value((-11.0)), Value(0.3)})}), Value(function(w18058, "live", 2, {}, 2))});
}
// function 155266
Value w18108(const Call& c) { (void)c;     const Value t246017 = listOf(c[0]); Value t_95015 = element(t246017, 0.0); Value n3_95016 = element(t246017, 1.0); Value v_95017 = element(t246017, 2.0); Value s2_95018 = element(t246017, 3.0); Value b_95019 = element(t246017, 4.0); Value till2_95020 = element(t246017, 5.0); 
return listed({t_95015, n3_95016, Value((num(v_95017) - 3.0)), s2_95018, b_95019, till2_95020});
}
// function 156101
Value w18319(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95442 = c[0]; 
return Value(({ Value t247557 = get(c2_95442, NM(78), SITE(162459)); equal(t247557, get(G.S36_4966, NM(78), SITE(162460))); }));
}
// function 156213
Value w18328(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_4983, undefined, nullptr, uint32_t(0))));
}
// function 156584
Value w18346(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t247842 = G.strip3_4958; invoke(t247842, NM(891), SITE(162694), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t247843 = G.strip3_4958; invoke(t247843, NM(1600), SITE(162695), nullptr, uint32_t(0)); });
if (truthy(get(G.S36_4966, NM(304), SITE(162696)))) {
(void)({ const Value t247845 = get(G.S36_4966, NM(304), SITE(162699)); Value t247844 = get(t247845, NM(822), SITE(162697)); if (truthy(t247844)) { t247844 = Value(1.0); set(t247845, NM(822), t247844, SITE(162698)); } t247844; });
}
}
}
return undefined;
}
// function 156705
Value w18355(const Call& c) { (void)c;     Value e_95492 = c[0]; 
if (truthy(({ const Value t247890 = get(e_95492, NM(3299), SITE(162735)); ({ const Value t247891[] = {TX(16202)}; invoke(t247890, NM(3300), SITE(162736), t247891, uint32_t(1)); }); }))) {
return undefined;
}
Value to_95493 = null; double d_95494 = 26.0;
for (Walk t247892(({ const Value t247893 = global(NM(30), SITE(162737)); ({ const Value t247894[] = {TX(16203)}; invoke(t247893, NM(2234), SITE(162738), t247894, uint32_t(1)); }); })); t247892.next();) { Value c2_95495 = t247892.now();
{
if (truthy(({ const Value t247895 = get(c2_95495, NM(919), SITE(162739)); truthy(t247895) ? t247895 : get(c2_95495, NM(2250), SITE(162740)); }))) {
continue;
}
Value r_95496 = ({ const Value t247896 = c2_95495; invoke(t247896, NM(36), SITE(162741), nullptr, uint32_t(0)); }); double q2_95497 = ({ double t247903 = ({ double t247899 = ({ Value t247897 = get(r_95496, NM(37), SITE(162742)); (num(t247897) - num(get(e_95492, NM(2391), SITE(162743)))); }); Jmax(Jmax(t247899, 0.0), ({ Value t247898 = get(e_95492, NM(2391), SITE(162744)); (num(t247898) - num(get(r_95496, NM(264), SITE(162745)))); })); }); Jhypot(t247903, ({ double t247902 = ({ Value t247900 = get(r_95496, NM(38), SITE(162746)); (num(t247900) - num(get(e_95492, NM(2218), SITE(162747)))); }); Jmax(Jmax(t247902, 0.0), ({ Value t247901 = get(e_95492, NM(2218), SITE(162748)); (num(t247901) - num(get(r_95496, NM(1756), SITE(162749)))); })); })); });
if ((q2_95497 < d_95494)) {
{
(void)(d_95494 = q2_95497);
(void)(to_95493 = c2_95495);
}
}
}
}
if (truthy(to_95493)) {
{
(void)({ const Value t247904 = e_95492; invoke(t247904, NM(2219), SITE(162750), nullptr, uint32_t(0)); });
(void)({ const Value t247905 = to_95493; ({ const Value t247906[] = {({ const Value t247907[] = {TX(4418), made(SHAPE(2557), {get(e_95492, NM(2220), SITE(162751)), get(e_95492, NM(2391), SITE(162752)), get(e_95492, NM(2218), SITE(162753)), get(e_95492, NM(2389), SITE(162754)), Value(true)})}; construct(global(NM(2394), SITE(162755)), t247907, uint32_t(2)); })}; invoke(t247905, NM(2396), SITE(162756), t247906, uint32_t(1)); }); });
}
}
return undefined;
}
// esc 157228
Value w18456(const Call& c) { (void)c;     Value s2_95569 = c[0]; 
return ({ const Value t248270 = Value(toStr(s2_95569)); ({ const Value t248271[] = {regex(TX(13321), "g"), Value(function(w18457, "", 1, {}, 2))}; invoke(t248270, NM(1497), SITE(163117), t248271, uint32_t(2)); }); });
}
// function 157346
Value w18516(const Call& c) { Globals& G = *now_; (void)c;     Value k_95654 = c[0]; 
return ({ const Value t248631 = ({ const Value t248628 = G.SKYSET_5117; ({ const Value t248629[] = {k_95654}; invoke(t248628, NM(241), SITE(163466), t248629, uint32_t(1)); }); }); truthy(t248631) ? t248631 : Value(({ Value t248630 = element(get(G.tour_5129, NM(150), SITE(163467)), k_95654); equal(t248630, element(G.TOUR_4089, k_95654)); })); });
}
// function 157426
Value w18543(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95684 = c[0]; 
return Value(!equal(q2_95684, G.chosen_5104));
}
// function 157464
Value w18545(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_5123 = Value(0.0));
if (equal(G.sheet8_5089, TX(4126))) {
(void)f5406(G.sheet8_5089, Value(true));
}
return undefined;
}
// spec 157706
Value w18562(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4966, NM(898), SITE(163749));
}
// onmessage 158708
Value w18693(const Call& c) { Globals& G = *now_; (void)c;     Value e_95809 = c[0]; 
if (truthy(get(get(e_95809, NM(594), SITE(164163)), NM(1970), SITE(164164)))) {
{
(void)(G.open9_5179 = Value(({ Value t249389 = G.open9_5179; (num(t249389) - num(get(get(e_95809, NM(594), SITE(164165)), NM(1970), SITE(164166)))); })));
(void)call(G.wake5_5187, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_5188 = ({ const Value t249390 = G.row6_5188; ({ const Value t249391[] = {Value(function(w18694, "", 0, {e_95809}, 2))}; invoke(t249390, NM(1224), SITE(164167), t249391, uint32_t(1)); }); }));
return undefined;
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f89, "germanykit.js:6 art"}, {(const void*)w89, "germanykit.js:6 art"},
{(const void*)w117, "germanykit.js:34 tree"},
{(const void*)f207, "alpsview.js:108 crest2"},
{(const void*)f211, "alpsview.js:114 foot7"},
{(const void*)w393, "road.js:211 function"},
{(const void*)f407, "roadfine.js:35 mirror3"},
{(const void*)w429, "roadcars.js:96 function"},
{(const void*)f593, "fauna.js:154 neck"},
{(const void*)f596, "fauna.js:157 ear"},
{(const void*)w612, "fauna.js:193 function"},
{(const void*)f670, "wildkin.js:132 ear"},
{(const void*)w699, "stationroom.js:73 function"},
{(const void*)w714, "stationroom.js:89 function"},
{(const void*)f726, "roadstop.js:16 far6"}, {(const void*)w726, "roadstop.js:16 far6"},
{(const void*)w802, "restplace.js:50 function"},
{(const void*)g882, "stationlocal.js:83 function"}, {(const void*)w882, "stationlocal.js:83 function"},
{(const void*)f914, "stationlocal.js:109 h4"},
{(const void*)w964, "stationlocal.js:131 function"},
{(const void*)g990, "stationlocal.js:149 function"}, {(const void*)w990, "stationlocal.js:149 function"},
{(const void*)w1052, "stationwild.js:24 function"},
{(const void*)w1165, "stationwild.js:65 function"},
{(const void*)w1223, "stationrest.js:63 function"},
{(const void*)f1253, "stationmoonrest.js:13 wc2"},
{(const void*)g1319, "stationmoon.js:14 function"}, {(const void*)w1319, "stationmoon.js:14 function"},
{(const void*)w1323, "stationmoon.js:16 function"},
{(const void*)w1452, "carforms.js:384 function"},
{(const void*)f1461, "bodylight.js:16 shape3"},
{(const void*)w1486, "carpipes.js:25 function"},
{(const void*)w1497, "carart.js:1183 function"},
{(const void*)w1507, "carart.js:1217 function"},
{(const void*)f1512, "carart.js:1220 meet2"},
{(const void*)f1570, "carart.js:1346 rim4"},
{(const void*)f1603, "carart.js:1419 disc"},
{(const void*)w1657, "groundwork.js:19 function"},
{(const void*)f1699, "roadpaint.js:50 h4"},
{(const void*)f1706, "roadpaint.js:61 solid3"},
{(const void*)w1722, "roadpaint.js:69 function"},
{(const void*)f1814, "weather.js:168 fromReport"},
{(const void*)f1823, "weather.js:189 pace"},
{(const void*)f1896, "roadview.js:314 tarOf"},
{(const void*)f1983, "roadview.js:464 little"},
{(const void*)f1996, "roadview.js:488 animal"}, {(const void*)w1996, "roadview.js:488 animal"},
{(const void*)f2051, "roadview.js:603 laneTxt"}, {(const void*)w2051, "roadview.js:603 laneTxt"},
{(const void*)f2055, "roadview.js:606 txt"},
{(const void*)w2130, "roadview.js:174 function"},
{(const void*)f2226, "alpsland.js:41 dim6"}, {(const void*)w2226, "alpsland.js:41 dim6"},
{(const void*)w2264, "nevadaview.js:92 function"},
{(const void*)f2285, "nevadaview.js:128 free4"},
{(const void*)f2387, "nevadaland.js:177 suburbWall"},
{(const void*)w2529, "stalls.js:53 function"},
{(const void*)f2567, "asiaview.js:109 r"}, {(const void*)w2567, "asiaview.js:109 r"},
{(const void*)f2612, "asiaview.js:167 H5"},
{(const void*)f2690, "africaplaces.js:35 at11"},
{(const void*)f2757, "floridaview.js:109 grass"},
{(const void*)f2871, "moonlock.js:79 lockWord"}, {(const void*)w2871, "moonlock.js:79 lockWord"},
{(const void*)w2939, "mooncity.js:97 function"},
{(const void*)w3011, "mooncity.js:172 function"},
{(const void*)f3048, "mooncity.js:211 shell"},
{(const void*)w3222, "dreamview.js:179 function"},
{(const void*)f3225, "japankit.js:123 fuji"},
{(const void*)w3236, "japankit.js:143 function"},
{(const void*)f3290, "japantokyo.js:91 shopfront2"},
{(const void*)w3405, "japantowns.js:40 function"},
{(const void*)w3500, "mould.js:17 ellipse"},
{(const void*)w3537, "mend.js:16 function"},
{(const void*)w3611, "form3.js:130 hull32"},
{(const void*)w3616, "form3.js:132 function"},
{(const void*)f3625, "form3.js:137 at_"},
{(const void*)f3727, "houses.js:43 U2"},
{(const void*)f4090, "traffic.js:678 brush"},
{(const void*)w4180, "crash.js:132 function"},
{(const void*)w4218, "rival.js:23 function"},
{(const void*)w4287, "builder.js:123 function"},
{(const void*)w4323, "builder.js:41 function"},
{(const void*)f4382, "career.js:186 q2"},
{(const void*)w4412, "career.js:336 function"},
{(const void*)f4479, "career.js:643 enter"},
{(const void*)w4526, "career.js:771 function"},
{(const void*)w4587, "career.js:848 function"},
{(const void*)w4747, "shopollie.js:62 function"},
{(const void*)w4792, "shopollie.js:132 function"},
{(const void*)w4799, "shopollie.js:141 at"},
{(const void*)w4837, "shopdrive.js:41 function"},
{(const void*)w4841, "shopdrive.js:41 function"},
{(const void*)w4879, "shophome.js:56 function"},
{(const void*)w4940, "shopshed.js:30 function"},
{(const void*)f5013, "shopshed.js:215 hot3"},
{(const void*)f5118, "shoppaint.js:32 sheet9"}, {(const void*)w5118, "shoppaint.js:32 sheet9"},
{(const void*)w5128, "shoppaint.js:47 function"},
{(const void*)w5274, "shopdeal.js:77 function"},
{(const void*)w5368, "main.js:64 function"},
{(const void*)w5387, "main.js:168 function"},
{(const void*)w5498, "beat.js:12 tick"},
{(const void*)w5533, "roadshape.js:84 tracksOf"},
{(const void*)w5582, "tune.js:20 function"},
{(const void*)w5591, "draw.js:38 passOn"},
{(const void*)w5651, "draw.js:173 function"},
{(const void*)w5734, "dials2.js:98 back"},
{(const void*)w5801, "dials2.js:284 max"},
{(const void*)w5810, "dials2.js:307 function"},
{(const void*)w5856, "dials2.js:405 function"},
{(const void*)w5893, "dials.js:61 disc"},
{(const void*)w6108, "dials.js:446 function"},
{(const void*)w6109, "dials.js:457 ink"},
{(const void*)w6185, "form.js:44 transform"},
{(const void*)w6331, "germanydom.js:45 has"},
{(const void*)f6412, "alpsview.js:78 foot7"}, {(const void*)w6412, "alpsview.js:78 foot7"},
{(const void*)w6445, "alpsview.js:139 sleigh"},
{(const void*)w6517, "germanysights.js:97 function"},
{(const void*)w6547, "germanysights.js:150 function"},
{(const void*)w6573, "germanyland.js:20 function"},
{(const void*)w6699, "germanylittles.js:67 storknest"},
{(const void*)w6733, "germanylittles.js:120 borderstone"},
{(const void*)w6740, "europe.js:23 juniper"},
{(const void*)w6900, "roadclose.js:41 function"},
{(const void*)w6920, "roadclose.js:87 constructor"},
{(const void*)w6932, "roadroom.js:13 rate"},
{(const void*)w6942, "roadroom.js:35 at11"},
{(const void*)w7130, "figure.js:94 hug"},
{(const void*)w7138, "figure.js:102 golf"},
{(const void*)w7145, "figure.js:109 juggle"},
{(const void*)w7213, "wildkin.js:137 monkeyWalk"},
{(const void*)w7264, "roadside.js:83 spot"},
{(const void*)w7293, "roadyard.js:64 function"},
{(const void*)w7384, "roadstop.js:133 bring"},
{(const void*)w7460, "stationrest.js:29 function"},
{(const void*)g7488, "stationplays.js:75 function"}, {(const void*)w7488, "stationplays.js:75 function"},
{(const void*)g7521, "stationplays.js:98 function"}, {(const void*)w7521, "stationplays.js:98 function"},
{(const void*)g7595, "stationlife.js:52 out"}, {(const void*)w7595, "stationlife.js:52 out"},
{(const void*)w7810, "stationlife.js:260 mower"},
{(const void*)w7831, "roadsky.js:73 propeller"},
{(const void*)w7881, "carlines.js:70 quadraticCurveTo"},
{(const void*)w7919, "paint.js:93 first"},
{(const void*)w7998, "roaddust.js:42 function"},
{(const void*)w8010, "roadage.js:51 h"},
{(const void*)w8023, "roadage.js:59 h4"},
{(const void*)w8080, "roadage.js:139 dirt2"},
{(const void*)w8178, "clouds.js:50 day_"},
{(const void*)w8195, "clouds.js:136 ask"},
{(const void*)w8206, "weather.js:32 mmh"},
{(const void*)w8433, "stills.js:12 kept4"},
{(const void*)w8505, "alpssights.js:4 river3"},
{(const void*)w8567, "alpssights.js:102 function"},
{(const void*)w8607, "alpsvillage.js:57 function"},
{(const void*)w8676, "alpsregions.js:5 autumn"},
{(const void*)w8736, "alpslittles.js:58 function"},
{(const void*)w8738, "alpslittles.js:62 summitcross"},
{(const void*)w8805, "nevadaview.js:26 low3"},
{(const void*)w8855, "nevadaview.js:204 function"},
{(const void*)w8875, "nevadaview.js:233 function"},
{(const void*)w8914, "nevadaview.js:279 cross"},
{(const void*)w9086, "nevadasights.js:21 liner"},
{(const void*)w9095, "nevadasights.js:29 speedrun"},
{(const void*)w9151, "nevadasights.js:96 logcabins"},
{(const void*)w9191, "nevadasights.js:141 hillletter"},
{(const void*)f9202, "nevadasights.js:155 bale"},
{(const void*)w9381, "nevadacity.js:14 ring"},
{(const void*)w9454, "africaplants.js:3 many2"},
{(const void*)w9464, "africaplants.js:16 thorn"},
{(const void*)w9506, "africaplants.js:32 mopane"},
{(const void*)w9516, "africahouses.js:7 window2"},
{(const void*)w9523, "africahouses.js:40 panes3"},
{(const void*)w9642, "africaview.js:13 ripple"},
{(const void*)w9710, "africaview.js:73 quivers"},
{(const void*)w9773, "africamarket.js:13 function"},
{(const void*)w9841, "asiaview.js:14 curve"},
{(const void*)w9941, "asiaview.js:298 stool"},
{(const void*)w9968, "asiaview.js:340 elephant"},
{(const void*)w9972, "asiaview.js:346 waterlights"},
{(const void*)w10028, "asiaplaces.js:157 caverock"},
{(const void*)w10066, "asiaplaces.js:199 function"},
{(const void*)w10077, "asiaplaces.js:208 kampung"},
{(const void*)f10615, "floridaview.js:350 r"}, {(const void*)w10615, "floridaview.js:350 r"},
{(const void*)w10653, "floridaplaces.js:142 function"},
{(const void*)w10672, "floridaplaces.js:161 function"},
{(const void*)w10679, "floridaplaces.js:167 function"},
{(const void*)w10760, "floridaplaces.js:245 function"},
{(const void*)w10771, "floridaplaces.js:260 manateesign"},
{(const void*)w10825, "floridacity.js:43 function"},
{(const void*)w10831, "floridacity.js:52 function"},
{(const void*)w10860, "florida.js:51 function"},
{(const void*)w10865, "florida.js:64 species"},
{(const void*)w10989, "moonstamp.js:76 crates"},
{(const void*)w11143, "mooncity.js:127 a"},
{(const void*)w11184, "moonlockview.js:18 hazard"},
{(const void*)w11248, "moonsights.js:58 lonesuit"},
{(const void*)w11407, "japankit.js:47 soft6"},
{(const void*)w11418, "japankit.js:71 chigi"},
{(const void*)w11433, "japankit.js:93 function"},
{(const void*)w11448, "japankit.js:106 treeOf"},
{(const void*)w11508, "japantokyo.js:162 villa"},
{(const void*)w11562, "japanplaces.js:36 function"},
{(const void*)w11664, "japanlittles.js:59 function"},
{(const void*)w11767, "japancars.js:34 function"},
{(const void*)w11890, "gallery.js:4 function"},
{(const void*)w11902, "rails.js:19 function"},
{(const void*)w11921, "rails.js:51 function"},
{(const void*)w11941, "mend.js:7 seamOn"},
{(const void*)f12125, "moon.js:121 lp"},
{(const void*)w12180, "moon.js:146 function"},
{(const void*)w12187, "moon.js:149 tram"},
{(const void*)w12224, "moon.js:174 constructor"},
{(const void*)w12310, "houses.js:8 function"},
{(const void*)w12349, "loose.js:26 blow"},
{(const void*)w12625, "pen.js:25 gx"},
{(const void*)w12651, "solid.js:129 function"},
{(const void*)w12670, "traffic.js:24 drv"},
{(const void*)w12717, "traffic.js:143 nose"},
{(const void*)w12744, "traffic.js:215 first"},
{(const void*)w12761, "traffic.js:237 function"},
{(const void*)w12765, "traffic.js:249 function"},
{(const void*)w12816, "traffic.js:313 nose"},
{(const void*)w12934, "traffic.js:517 nose"},
{(const void*)w13107, "eight.js:629 bonnet"},
{(const void*)w13121, "young.js:6 function"},
{(const void*)f13136, "young.js:16 t"},
{(const void*)w13146, "young.js:28 stalks"},
{(const void*)w13166, "young.js:118 dash"},
{(const void*)w13183, "young.js:336 rear"},
{(const void*)w13195, "young.js:461 front"},
{(const void*)w13366, "icons.js:512 draw"},
{(const void*)w13617, "mirror.js:11 get"},
{(const void*)w13728, "gl.js:50 VS"},
{(const void*)w13786, "view.js:6 constructor"},
{(const void*)w13808, "view.js:47 function"},
{(const void*)f13817, "view.js:62 twice"},
{(const void*)w13853, "view.js:115 function"},
{(const void*)w13861, "clocks.js:7 function"},
{(const void*)w13870, "clocks.js:21 v"},
{(const void*)f13890, "clocks.js:65 a2"},
{(const void*)w13915, "clocks.js:207 function"},
{(const void*)w13959, "clocks.js:292 step"},
{(const void*)w14193, "shopthings.js:1 caliper"},
{(const void*)w14240, "shopthings.js:5 mix11"},
{(const void*)w14518, "scene.js:403 brigade"},
{(const void*)w14543, "scene.js:551 function"},
{(const void*)w14561, "scene.js:597 function"},
{(const void*)w14827, "crowd.js:164 tick"},
{(const void*)w14932, "surroundlife.js:39 function"},
{(const void*)w14952, "surroundlife.js:60 function"},
{(const void*)w14993, "surroundlife.js:103 function"},
{(const void*)w15171, "surround.js:80 function"},
{(const void*)w15232, "surround.js:145 function"},
{(const void*)w15335, "surround.js:266 gem"},
{(const void*)w15341, "surround.js:286 function"},
{(const void*)w15393, "station.js:126 function"},
{(const void*)w15425, "station.js:159 live"},
{(const void*)f15488, "radio.js:53 side7"},
{(const void*)f15581, "stage.js:81 box10"}, {(const void*)w15581, "stage.js:81 box10"},
{(const void*)f15749, "tour.js:162 d"},
{(const void*)w15887, "career.js:222 trapOf"},
{(const void*)w15985, "career.js:452 ok"},
{(const void*)w15990, "career.js:453 text"},
{(const void*)w16065, "career.js:520 spray"},
{(const void*)w16257, "career.js:918 function"},
{(const void*)w16266, "career.js:925 function"},
{(const void*)w16301, "career.js:947 function"},
{(const void*)w16387, "shoprudy.js:1 still"},
{(const void*)w16571, "shopollie.js:35 covered"},
{(const void*)w16607, "shopollie.js:103 function"},
{(const void*)w16747, "shopdrive.js:1 plan"},
{(const void*)w16783, "shopdrive.js:65 function"},
{(const void*)w16798, "shophome.js:8 function"},
{(const void*)w16843, "shophome.js:89 function"},
{(const void*)w16877, "shophome.js:122 function"},
{(const void*)w16936, "shopshed.js:5 rest"},
{(const void*)w16948, "shopshed.js:49 function"},
{(const void*)w17154, "shoplife.js:34 function"},
{(const void*)w17307, "shop.js:14 function"},
{(const void*)w17328, "shop.js:45 where"},
{(const void*)w17351, "shop.js:59 function"},
{(const void*)w17392, "shop.js:105 idler"},
{(const void*)w17410, "shop.js:116 function"},
{(const void*)w17516, "shopbig.js:8 trophy"},
{(const void*)w17576, "firstplaces.js:12 function"},
{(const void*)w17722, "firstevening.js:124 outside"},
{(const void*)w17760, "firstevening.js:174 function"},
{(const void*)w17855, "lastweek.js:10 cell2"},
{(const void*)w17858, "lastweek.js:26 count"},
{(const void*)f17868, "lastweek.js:51 at11"},
{(const void*)w17991, "weekcard.js:115 back"},
{(const void*)w18057, "weekcard.js:162 van"},
{(const void*)w18108, "weekcard.js:193 function"},
{(const void*)w18319, "main.js:51 function"},
{(const void*)w18328, "main.js:83 function"},
{(const void*)w18346, "main.js:175 function"},
{(const void*)w18355, "main.js:199 function"},
{(const void*)w18456, "main.js:288 esc"},
{(const void*)w18516, "main.js:337 function"},
{(const void*)w18543, "main.js:352 function"},
{(const void*)w18545, "main.js:358 function"},
{(const void*)w18562, "main.js:393 spec"},
{(const void*)w18693, "makerwork.js:5 onmessage"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
