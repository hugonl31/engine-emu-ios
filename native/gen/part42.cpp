#include "game.hpp"
// function 581
Value w11(const Call& c) { Globals& G = *now_; (void)c;   const double b_6252 = num(c.fn->held_()[0]); const double a2_6251 = num(c.fn->held_()[1]);  Value i_6257 = c[0]; 
return ({ const Value t104 = ({ const Value t101 = ({ const Value t100 = ({ const Value t99 = ({ const Value t97 = G.HARD_55; ({ const Value t98[] = {get(i_6257, NM(9), SITE(53))}; invoke(t97, NM(10), SITE(54), t98, uint32_t(1)); }); }); truthy(t99) ? t99 : Value(equal(get(i_6257, NM(9), SITE(55)), TX(17))); }); truthy(t100) ? t100 : Value(equal(get(i_6257, NM(9), SITE(56)), TX(18))); }); !truthy(t101) ? t101 : Value(less(get(i_6257, NM(0), SITE(57)), Value((b_6252 + 320.0)), 0)); }); !truthy(t104) ? t104 : Value(less(({ Value t103 = get(i_6257, NM(0), SITE(58)); add(t103, ({ const Value t102 = get(i_6257, NM(11), SITE(59)); truthy(t102) ? t102 : Value(0.0); })); }), Value((a2_6251 - 320.0)), 1)); });
}
// X 8150
Value f90(Value a2_6883, Value x_6871, Box* ox_6881, double m3_6869, Value dir_6870) { 
return add(x_6871, Value(((num(add(a2_6883, ox_6881->v)) * m3_6869) * num(dir_6870))));
}
Value w90(const Call& c) { (void)c; const Value x_6871 = c.fn->held_()[0]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_6869 = num(c.fn->held_()[2]); const Value dir_6870 = c.fn->held_()[3]; return Value(f90(c[0], x_6871, ox_6881, m3_6869, dir_6870)); }
// faces 8417
Value f120(Value K_7080, Value n3_7081, Value z_7082, Value i0_7083, Value N8_7084, Value x02_7085, Value dx_7086, Value SP_7087, Value Y_7088, Value o_7089) { Globals& G = *now_; 
const Value t1232 = K_7080; needObject(t1232); Value c2_7090 = get(t1232, NM(99), SITE(775)); Value css11_7091 = get(t1232, NM(188), SITE(776)); Value mixc12_7092 = get(t1232, NM(189), SITE(777)); Value L2_7093 = get(t1232, NM(190), SITE(778)); Value world_7094 = get(t1232, NM(90), SITE(779)); Value tone3_7095 = get(t1232, NM(248), SITE(780)); Value sd_7096 = ({ Value t1234 = get(world_7094, NM(72), SITE(781)); add(t1234, ({ const Value t1233 = get(o_7089, NM(167), SITE(782)); truthy(t1233) ? t1233 : Value(0.0); })); }); double m3_7097 = ({ Value t1235 = get(K_7080, NM(154), SITE(783)); (num(t1235) / num(add(z_7082, get(K_7080, NM(249), SITE(784))))); }); Value l_7098 = Value(array());
bool any2_7099 = false;
{ double i_7104 = 0.0;
for (; less(Value(i_7104), N8_7084, 0); (i_7104 = (i_7104 + 1.0))) {
{
double X_7105 = (num(add(i0_7083, Value(i_7104))) * num(dx_7086)); Value q2_7106 = ({ const Value t1237 = o_7089; ({ const Value t1238[] = {Value(X_7105), z_7082}; invoke(t1237, NM(14), SITE(785), t1238, uint32_t(2)); }); }); double d_7107 = (less(q2_7106, Value(0.01), 2) ? 0.0 : ({ double t1242 = ((num(q2_7106) * num(get(o_7089, NM(98), SITE(786)))) * m3_7097); (t1242 * ({ double t1241 = (0.72 + (0.5 * num(({ const Value t1239[] = {sd_7096, add(Value(1610.0), n3_7081), Value((X_7105 / ((num(z_7082) * 0.09) + 20.0)))}; call(G.noise_30, undefined, t1239, uint32_t(3)); })))); (t1241 + (0.3 * (num(({ const Value t1240[] = {sd_7096, Value(1611.0), add(i0_7083, Value(i_7104))}; call(G.hash_29, undefined, t1240, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t1243 = l_7098; ({ const Value t1244[] = {Value(Jmax(0.0, d_7107))}; invoke(t1243, NM(5), SITE(787), t1244, uint32_t(1)); }); });
if ((d_7107 > 2.0)) {
(void)(any2_7099 = true);
}
}
} }
if (!any2_7099) {
return undefined;
}
Value base9_7100 = ({ const Value t1245 = L2_7093; ({ const Value t1246[] = {(equal(Value(kindOf(get(o_7089, NM(199), SITE(790)))), TX(96)) ? ({ const Value t1247 = o_7089; ({ const Value t1248[] = {z_7082}; invoke(t1247, NM(199), SITE(788), t1248, uint32_t(1)); }); }) : get(o_7089, NM(199), SITE(789)))}; invoke(t1245, NM(229), SITE(791), t1246, uint32_t(1)); }); }); Value rock2_7101 = ({ const Value t1249[] = {z_7082, ({ const Value t1250 = K_7080; ({ const Value t1251[] = {base9_7100, Value(0.3)}; invoke(t1250, NM(245), SITE(792), t1251, uint32_t(2)); }); })}; call(tone3_7095, undefined, t1249, uint32_t(2)); }); Value sideY_7102 = listed({({ const Value t1252 = global(NM(39), SITE(793)); ({ Arr* t1253 = array(1); spread(t1253, ({ const Value t1254 = Y_7088; ({ const Value t1255[] = {Value(0.0), N8_7084}; invoke(t1254, NM(250), SITE(794), t1255, uint32_t(2)); }); })); const Value t1253r = invoke(t1252, NM(251), SITE(795), t1253->a, uint32_t(t1253->n)); keep(t1253); t1253r; }); }), ({ const Value t1256 = global(NM(39), SITE(796)); ({ Arr* t1257 = array(1); spread(t1257, ({ const Value t1258 = global(NM(126), SITE(797)); ({ const Value t1259[] = {l_7098, Value(function(w121, "", 2, {Y_7088}, 2))}; invoke(t1258, NM(127), SITE(798), t1259, uint32_t(2)); }); })); const Value t1257r = invoke(t1256, NM(252), SITE(799), t1257->a, uint32_t(t1257->n)); keep(t1257); t1257r; }); })});
double a2_7103 = (-1.0);
{ double i_7110 = 0.0;
for (; less(Value(i_7110), N8_7084, 2); (i_7110 = (i_7110 + 1.0))) {
{
bool on13_7111 = (less(Value(i_7110), N8_7084, 0) && less(element(l_7098, i_7110), Value(1.2), 1));
if ((on13_7111 && (a2_7103 < 0.0))) {
(void)(a2_7103 = i_7110);
}
if ((on13_7111 || (a2_7103 < 0.0))) {
continue;
}
double b_7112 = (i_7110 - 1.0);
if (((b_7112 - a2_7103) > 1.0)) {
{
(void)({ const Value t1261 = c2_7090; invoke(t1261, NM(132), SITE(800), nullptr, uint32_t(0)); });
{ double e_7115 = a2_7103;
for (; (e_7115 <= b_7112); (e_7115 = (e_7115 + 1.0))) {
(void)({ const Value t1263 = c2_7090; ({ const Value t1264[] = {add(x02_7085, Value((e_7115 * num(SP_7087)))), element(Y_7088, e_7115)}; invoke(t1263, NM(138), SITE(801), t1264, uint32_t(2)); }); });
} }
{ double e_7116 = b_7112;
for (; ({ double t1266 = e_7116; (t1266 >= a2_7103); }); (e_7116 = (e_7116 - 1.0))) {
(void)({ const Value t1267 = c2_7090; ({ const Value t1268[] = {add(x02_7085, Value((e_7116 * num(SP_7087)))), ({ Value t1269 = element(Y_7088, e_7116); add(t1269, element(l_7098, e_7116)); })}; invoke(t1267, NM(138), SITE(802), t1268, uint32_t(2)); }); });
} }
(void)({ const Value t1270 = c2_7090; invoke(t1270, NM(137), SITE(803), nullptr, uint32_t(0)); });
Value g_7113 = ({ const Value t1271 = c2_7090; ({ const Value t1272[] = {Value(0.0), element(sideY_7102, 0.0), Value(0.0), element(sideY_7102, 1.0)}; invoke(t1271, NM(225), SITE(804), t1272, uint32_t(4)); }); });
(void)({ const Value t1273 = g_7113; ({ const Value t1274[] = {Value(0.0), ({ const Value t1275[] = {({ const Value t1276[] = {rock2_7101, (less(get(L2_7093, NM(223), SITE(806)), Value(0.3), 1) ? ({ const Value t1277 = L2_7093; ({ const Value t1278[] = {base9_7100}; invoke(t1277, NM(180), SITE(805), t1278, uint32_t(1)); }); }) : rock2_7101), Value((0.35 * num(get(L2_7093, NM(246), SITE(807)))))}; call(mixc12_7092, undefined, t1276, uint32_t(3)); })}; call(css11_7091, undefined, t1275, uint32_t(1)); })}; invoke(t1273, NM(226), SITE(808), t1274, uint32_t(2)); }); });
(void)({ const Value t1279 = g_7113; ({ const Value t1280[] = {Value(1.0), ({ const Value t1281[] = {({ const Value t1282[] = {rock2_7101, get(L2_7093, NM(62), SITE(809)), Value(0.22)}; call(mixc12_7092, undefined, t1282, uint32_t(3)); })}; call(css11_7091, undefined, t1281, uint32_t(1)); })}; invoke(t1279, NM(226), SITE(810), t1280, uint32_t(2)); }); });
(void)({ const Value t1283 = g_7113; set(c2_7090, NM(49), t1283, SITE(811)); t1283; });
(void)({ const Value t1284 = c2_7090; invoke(t1284, NM(134), SITE(812), nullptr, uint32_t(0)); });
if (truthy(get(o_7089, NM(253), SITE(813)))) {
{
(void)({ const Value t1285 = c2_7090; invoke(t1285, NM(54), SITE(814), nullptr, uint32_t(0)); });
(void)({ const Value t1286 = c2_7090; invoke(t1286, NM(254), SITE(815), nullptr, uint32_t(0)); });
{ double q2_7117 = 1.0;
for (; ({ double t1288 = q2_7117; less(Value(t1288), get(o_7089, NM(253), SITE(816)), 0); }); (q2_7117 = (q2_7117 + 1.0))) {
{
double up6_7118 = (({ double t1290 = ({ double t1289 = q2_7117; (t1289 / num(get(o_7089, NM(253), SITE(817)))); }); (t1290 * num(get(o_7089, NM(98), SITE(818)))); }) * m3_7097); Value tint4_7119 = ({ const Value t1294 = ({ const Value t1293 = get(o_7089, NM(255), SITE(819)); !truthy(t1293) ? t1293 : ({ Value t1292 = get(o_7089, NM(255), SITE(820)); element(t1292, ({ double t1291 = q2_7117; Jmod(t1291, num(lengthOf(get(o_7089, NM(255), SITE(821)), SITE(822)))); })); }); }); truthy(t1294) ? t1294 : null; });
(void)({ const Value t1295 = c2_7090; invoke(t1295, NM(132), SITE(823), nullptr, uint32_t(0)); });
{ double e_7120 = a2_7103;
for (; (e_7120 <= b_7112); (e_7120 = (e_7120 + 1.0))) {
(void)({ const Value t1297 = c2_7090; ({ const Value t1298[] = {add(x02_7085, Value((e_7120 * num(SP_7087)))), ({ Value t1300 = add(element(Y_7088, e_7120), Value(up6_7118)); add(t1300, Value((1.6 * num(({ const Value t1299[] = {sd_7096, Value((1612.0 + q2_7117)), Value((num(add(i0_7083, Value(e_7120))) / 5.0))}; call(G.noise_30, undefined, t1299, uint32_t(3)); }))))); })}; invoke(t1297, NM(138), SITE(824), t1298, uint32_t(2)); }); });
} }
if (truthy(tint4_7119)) {
{
double th_7121 = (({ double t1301 = (num(get(o_7089, NM(98), SITE(825))) * m3_7097); (t1301 / num(get(o_7089, NM(253), SITE(826)))); }) * 0.8);
{ double e_7122 = b_7112;
for (; ({ double t1303 = e_7122; (t1303 >= a2_7103); }); (e_7122 = (e_7122 - 1.0))) {
(void)({ const Value t1304 = c2_7090; ({ const Value t1305[] = {add(x02_7085, Value((e_7122 * num(SP_7087)))), add(add(element(Y_7088, e_7122), Value(up6_7118)), Value(th_7121))}; invoke(t1304, NM(138), SITE(827), t1305, uint32_t(2)); }); });
} }
(void)({ const Value t1312 = ({ const Value t1306[] = {({ const Value t1307[] = {z_7082, ({ const Value t1308 = K_7080; ({ const Value t1309[] = {({ const Value t1310 = L2_7093; ({ const Value t1311[] = {tint4_7119}; invoke(t1310, NM(229), SITE(828), t1311, uint32_t(1)); }); }), Value(0.3)}; invoke(t1308, NM(245), SITE(829), t1309, uint32_t(2)); }); })}; call(tone3_7095, undefined, t1307, uint32_t(2)); }), Value(0.8)}; call(css11_7091, undefined, t1306, uint32_t(2)); }); set(c2_7090, NM(49), t1312, SITE(830)); t1312; });
(void)({ const Value t1313 = c2_7090; invoke(t1313, NM(134), SITE(831), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1318 = ({ const Value t1314[] = {({ const Value t1315[] = {rock2_7101, G.BLACK2_263, Value(0.5)}; call(mixc12_7092, undefined, t1315, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t1316 = K_7080; ({ const Value t1317[] = {z_7082}; invoke(t1316, NM(256), SITE(832), t1317, uint32_t(1)); }); })))))}; call(css11_7091, undefined, t1314, uint32_t(2)); }); set(c2_7090, NM(131), t1318, SITE(833)); t1318; });
(void)({ const double t1319 = 0.8; set(c2_7090, NM(135), Value(t1319), SITE(834)); t1319; });
(void)({ const Value t1320 = c2_7090; invoke(t1320, NM(136), SITE(835), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t1321 = c2_7090; invoke(t1321, NM(61), SITE(836), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1322 = c2_7090; invoke(t1322, NM(132), SITE(837), nullptr, uint32_t(0)); });
double G14_7114 = Jmax(1.0, Jround((num(({ const Value t1323 = get(o_7089, NM(257), SITE(838)); truthy(t1323) ? t1323 : Value(14.0); })) / num(dx_7086))));
{ double e_7123 = (a2_7103 + 1.0);
for (; (e_7123 < b_7112); (e_7123 = (e_7123 + 1.0))) {
if (((Jmod(num(add(i0_7083, Value(e_7123))), G14_7114) == 0.0) || less(({ const Value t1325[] = {sd_7096, Value(1613.0), add(i0_7083, Value(e_7123))}; call(G.hash_29, undefined, t1325, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_7124 = ({ const Value t1326[] = {sd_7096, Value(1614.0), add(i0_7083, Value(e_7123))}; call(G.hash_29, undefined, t1326, uint32_t(3)); }); Value x_7125 = ({ Value t1327 = add(x02_7085, Value((e_7123 * num(SP_7087)))); add(t1327, Value(((num(h4_7124) - 0.5) * num(SP_7087)))); });
(void)({ const Value t1328 = c2_7090; ({ const Value t1329[] = {x_7125, ({ Value t1330 = element(Y_7088, e_7123); add(t1330, Value((num(element(l_7098, e_7123)) * 0.06))); })}; invoke(t1328, NM(139), SITE(839), t1329, uint32_t(2)); }); });
(void)({ const Value t1331 = c2_7090; ({ const Value t1332[] = {add(x_7125, Value(((num(({ const Value t1333[] = {sd_7096, Value(1615.0), add(i0_7083, Value(e_7123))}; call(G.hash_29, undefined, t1333, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t1335 = element(Y_7088, e_7123); add(t1335, Value(({ Value t1334 = element(l_7098, e_7123); (num(t1334) * (0.45 + (0.5 * num(h4_7124)))); }))); })}; invoke(t1331, NM(138), SITE(840), t1332, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1341 = ({ const Value t1336[] = {({ const Value t1337[] = {rock2_7101, G.BLACK2_263, Value(0.6)}; call(mixc12_7092, undefined, t1337, uint32_t(3)); }), Value(({ double t1340 = (0.42 * (1.0 - num(({ const Value t1338 = K_7080; ({ const Value t1339[] = {z_7082}; invoke(t1338, NM(256), SITE(841), t1339, uint32_t(1)); }); })))); (t1340 * (0.4 + (0.6 * num(get(L2_7093, NM(223), SITE(842)))))); }))}; call(css11_7091, undefined, t1336, uint32_t(2)); }); set(c2_7090, NM(131), t1341, SITE(843)); t1341; });
(void)({ const double t1342 = (less(z_7082, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_7090, NM(135), Value(t1342), SITE(844)); t1342; });
(void)({ const Value t1343 = c2_7090; invoke(t1343, NM(136), SITE(845), nullptr, uint32_t(0)); });
(void)({ const Value t1344 = c2_7090; invoke(t1344, NM(132), SITE(846), nullptr, uint32_t(0)); });
{ double e_7126 = (a2_7103 + 1.0);
for (; (e_7126 < b_7112); (e_7126 = (e_7126 + 1.0))) {
if ((less(({ const Value t1346[] = {sd_7096, Value(1616.0), add(i0_7083, Value(e_7126))}; call(G.hash_29, undefined, t1346, uint32_t(3)); }), Value(0.3), 0) && less(element(l_7098, e_7126), Value(5.0), 1))) {
{
Value x_7127 = add(x02_7085, Value((e_7126 * num(SP_7087)))); double w_7128 = (num(SP_7087) * (1.0 + (2.0 * num(({ const Value t1347[] = {sd_7096, Value(1617.0), add(i0_7083, Value(e_7126))}; call(G.hash_29, undefined, t1347, uint32_t(3)); })))));
(void)({ const Value t1348 = c2_7090; ({ const Value t1349[] = {x_7127, add(element(Y_7088, e_7126), Value(1.0))}; invoke(t1348, NM(139), SITE(847), t1349, uint32_t(2)); }); });
(void)({ const Value t1350 = c2_7090; ({ const Value t1351[] = {add(x_7127, Value((w_7128 * 0.8))), add(element(Y_7088, Jmin(b_7112, (e_7126 + 1.0))), Value(1.0))}; invoke(t1350, NM(138), SITE(848), t1351, uint32_t(2)); }); });
(void)({ const Value t1352 = c2_7090; ({ const Value t1353[] = {add(x_7127, Value((w_7128 * 0.6))), ({ Value t1354 = element(Y_7088, e_7126); add(t1354, Value((num(element(l_7098, e_7126)) * 0.8))); })}; invoke(t1352, NM(138), SITE(849), t1353, uint32_t(2)); }); });
(void)({ const Value t1355 = c2_7090; ({ const Value t1356[] = {add(x_7127, Value((w_7128 * 0.1))), ({ Value t1357 = element(Y_7088, e_7126); add(t1357, Value((num(element(l_7098, e_7126)) * 0.9))); })}; invoke(t1355, NM(138), SITE(850), t1356, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1362 = ({ const Value t1358[] = {G.BLACK2_263, Value(({ double t1361 = (0.14 * (1.0 - num(({ const Value t1359 = K_7080; ({ const Value t1360[] = {z_7082}; invoke(t1359, NM(256), SITE(851), t1360, uint32_t(1)); }); })))); (t1361 * (0.3 + (0.7 * num(get(L2_7093, NM(223), SITE(852)))))); }))}; call(css11_7091, undefined, t1358, uint32_t(2)); }); set(c2_7090, NM(49), t1362, SITE(853)); t1362; });
(void)({ const Value t1363 = c2_7090; invoke(t1363, NM(134), SITE(854), nullptr, uint32_t(0)); });
}
}
(void)(a2_7103 = (-1.0));
}
} }
return undefined;
}
// function 16907
Value w293(const Call& c) { (void)c;     Value q2_8559 = c[0]; 
return element(q2_8559, 0.0);
}
// function 17102
Value w371(const Call& c) { (void)c;     Value R3_8805 = c[0]; 
return ({ const Value t4734 = get(R3_8805, NM(481), SITE(3103)); truthy(t4734) ? t4734 : Value(0.0); });
}
// function 18706
Value w446(const Call& c) { (void)c;     Value e_9347 = c[0]; 
return Value((!equal(element(e_9347, 0.0), TX(299)) && !equal(element(e_9347, 0.0), TX(300))));
}
// flute 22535
Value w563(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value tint4_9742 = c.fn->held_()[1]; const Value line8_9743 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value w_9740 = c.fn->held_()[4];   
return ({ Value t7264 = listed({listed({add(element(S37_9747, 0.0), Value(0.13)), add(element(S37_9747, 1.0), Value(0.17))}), listed({add(element(S37_9747, 0.0), Value(0.55)), add(element(S37_9747, 1.0), Value(0.02))})}); f495(t7264, 0.025, ({ const Value t7263[] = {TX(399)}; call(tint4_9742, undefined, t7263, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// headAt 23007
Value f595(Value f3_9964, Box* c2_9824, Value N8_9891, Value face4_9898, double squeeze2_9897, double hs_9889, Value ha_9892) { 
(void)({ const Value t7870 = c2_9824->v; invoke(t7870, NM(54), SITE(5113), nullptr, uint32_t(0)); });
(void)({ const Value t7871 = c2_9824->v; ({ const Value t7872[] = {element(N8_9891, 0.0), element(N8_9891, 1.0)}; invoke(t7871, NM(153), SITE(5114), t7872, uint32_t(2)); }); });
if (truthy(face4_9898)) {
{
(void)({ const Value t7873 = c2_9824->v; ({ const Value t7874[] = {Value(0.03), Value(0.02)}; invoke(t7873, NM(153), SITE(5115), t7874, uint32_t(2)); }); });
(void)({ const Value t7875 = c2_9824->v; ({ const Value t7876[] = {Value((squeeze2_9897 * hs_9889)), Value(hs_9889)}; invoke(t7875, NM(128), SITE(5116), t7876, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t7877 = c2_9824->v; ({ const Value t7878[] = {ha_9892}; invoke(t7877, NM(526), SITE(5117), t7878, uint32_t(1)); }); });
(void)({ const Value t7879 = c2_9824->v; ({ const Value t7880[] = {Value((hs_9889 * squeeze2_9897)), Value(hs_9889)}; invoke(t7879, NM(128), SITE(5118), t7880, uint32_t(2)); }); });
}
}
(void)call(f3_9964, undefined, nullptr, uint32_t(0));
(void)({ const Value t7881 = c2_9824->v; invoke(t7881, NM(61), SITE(5119), nullptr, uint32_t(0)); });
return undefined;
}
// at11 23518
Value f622(double t_10118, Value crest2_9893) { 
double u_10119 = (1.0 - t_10118);
return listed({Value(({ double t8421 = ({ double t8420 = ((u_10119 * u_10119) * num(element(crest2_9893, 0.0))); (t8420 + (((2.0 * u_10119) * t_10118) * num(element(crest2_9893, 2.0)))); }); (t8421 + ((t_10118 * t_10118) * num(element(crest2_9893, 4.0)))); })), Value(({ double t8423 = ({ double t8422 = ((u_10119 * u_10119) * num(element(crest2_9893, 1.0))); (t8422 + (((2.0 * u_10119) * t_10118) * num(element(crest2_9893, 3.0)))); }); (t8423 + ((t_10118 * t_10118) * num(element(crest2_9893, 5.0)))); }))});
}
// function 28745
static Sleeper g950(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_11815 = c.fn->held_()[0]; const Value S37_11813 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14635 = m3_11815; ({ const Value t14636[] = {add(element(get(S37_11813, NM(288), SITE(9367)), 1.0), Value(1.0)), get(m3_11815, NM(74), SITE(9368)), made(SHAPE(169), {Value(3.0)})}; invoke(t14635, NM(886), SITE(9369), t14636, uint32_t(3)); }); })});
(void)({ const bool t14637 = true; set(m3_11815, NM(896), Value(t14637), SITE(9370)); t14637; });
co_return undefined;
}
Value w950(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g950(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29122
static Sleeper g1016(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11952 = c[0]; 
Value a2_11953 = ({ const Value t15520 = S37_11952; ({ const Value t15521[] = {TX(653), TX(35)}; invoke(t15520, NM(888), SITE(9956), t15521, uint32_t(2)); }); });
(void)({ const Value t15522 = TX(994); set(a2_11953, NM(10), t15522, SITE(9957)); t15522; });
(void)(co_await Each{({ const Value t15523 = a2_11953; ({ const Value t15524[] = {get(S37_11952, NM(0), SITE(9958)), get(S37_11952, NM(74), SITE(9959)), made(SHAPE(169), {Value(0.8)})}; invoke(t15523, NM(886), SITE(9960), t15524, uint32_t(3)); }); })});
(void)({ const double t15525 = 1.0; set(a2_11953, NM(85), Value(t15525), SITE(9961)); t15525; });
Value b_11954 = ({ const Value t15526 = S37_11952; ({ const Value t15527[] = {TX(926), add(get(S37_11952, NM(0), SITE(9962)), Value(0.6)), get(S37_11952, NM(74), SITE(9963))}; invoke(t15526, NM(895), SITE(9964), t15527, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15528 = a2_11953; ({ const Value t15529[] = {TX(995), Value(2.4)}; invoke(t15528, NM(890), SITE(9965), t15529, uint32_t(2)); }); })});
double t_11955 = 0.0;
while ((t_11955 < 1.0)) {
{
(void)(t_11955 = ({ double t15530 = t_11955; (t15530 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t15531 = b_11954; const Value t15533 = get(t15531, NM(0), SITE(9966)); const Value t15534 = add(t15533, Value(0.06)); set(t15531, NM(0), t15534, SITE(9967)); t15534; });
(void)({ const double t15535 = (9.0 * t_11955); set(b_11954, NM(603), Value(t15535), SITE(9968)); t15535; });
}
}
(void)({ const bool t15536 = true; set(b_11954, NM(896), Value(t15536), SITE(9969)); t15536; });
(void)(co_await Each{({ const Value t15537 = a2_11953; ({ const Value t15538[] = {TX(663), Value(4.0)}; invoke(t15537, NM(890), SITE(9970), t15538, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15539 = a2_11953; ({ const Value t15540[] = {TX(772), Value(2.0)}; invoke(t15539, NM(890), SITE(9971), t15540, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15541 = a2_11953; ({ const Value t15542[] = {Value((-1.0)), made(SHAPE(169), {Value(0.8)})}; invoke(t15541, NM(892), SITE(9972), t15542, uint32_t(2)); }); })});
co_return undefined;
}
Value w1016(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1016(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30203
static Sleeper g1136(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12223 = c[0]; 
Value b_12224 = ({ const Value t17816 = S37_12223; ({ const Value t17817[] = {TX(911), add(get(S37_12223, NM(0), SITE(11534)), Value(0.8)), get(S37_12223, NM(74), SITE(11535))}; invoke(t17816, NM(895), SITE(11536), t17817, uint32_t(3)); }); }); Value k_12225 = ({ const Value t17818 = S37_12223; ({ const Value t17819[] = {TX(1137), null, made(SHAPE(230), {Value((num(element(get(S37_12223, NM(288), SITE(11537)), 0.0)) - 2.0)), Value((num(get(S37_12223, NM(74), SITE(11538))) - 0.05)), Value(2.0)})}; invoke(t17818, NM(889), SITE(11539), t17819, uint32_t(3)); }); }); Value l_12226 = ({ const Value t17820[] = {S37_12223, TX(665), Value(2.0), TX(32)}; call(G.group2_923, undefined, t17820, uint32_t(4)); });
(void)({ const Value t17821 = S37_12223; ({ const Value t17822[] = {({ const Value t17823 = S37_12223; ({ Arr* t17824 = array(1); spread(t17824, ({ const Value t17825 = l_12226; ({ const Value t17826[] = {Value(function(w1137, "", 2, {S37_12223}, 2))}; invoke(t17825, NM(41), SITE(11540), t17826, uint32_t(1)); }); })); const Value t17824r = invoke(t17823, NM(232), SITE(11541), t17824->a, uint32_t(t17824->n)); keep(t17824); t17824r; }); })}; invoke(t17821, NM(283), SITE(11542), t17822, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17827 = k_12225; ({ const Value t17828[] = {Value((num(get(S37_12223, NM(0), SITE(11543))) - 0.5)), get(S37_12223, NM(74), SITE(11544)), made(SHAPE(169), {Value(1.2)})}; invoke(t17827, NM(886), SITE(11545), t17828, uint32_t(3)); }); })});
(void)({ const Value t17829 = S37_12223; ({ const Value t17830[] = {TX(967), Value((-10.0)), element(l_12226, 0.0)}; invoke(t17829, NM(870), SITE(11546), t17830, uint32_t(3)); }); });
(void)({ const Value t17831 = S37_12223; ({ const Value t17832[] = {({ const Value t17833 = element(l_12226, 0.0); ({ const Value t17834[] = {TX(603), Value(8.0), made(SHAPE(198), {TX(46), Value((-1.0))})}; invoke(t17833, NM(890), SITE(11547), t17834, uint32_t(3)); }); })}; invoke(t17831, NM(283), SITE(11548), t17832, uint32_t(1)); }); });
(void)({ const Value t17835 = S37_12223; ({ const Value t17836[] = {({ const Value t17837 = element(l_12226, 1.0); ({ const Value t17838[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17837, NM(892), SITE(11549), t17838, uint32_t(2)); }); })}; invoke(t17835, NM(283), SITE(11550), t17836, uint32_t(1)); }); });
(void)({ const Value t17839 = S37_12223; ({ const Value t17840[] = {TX(1126), Value((-8.0)), k_12225}; invoke(t17839, NM(870), SITE(11551), t17840, uint32_t(3)); }); });
(void)({ const Value t17841 = S37_12223; ({ const Value t17842[] = {TX(948), Value((-10.0)), b_12224, Value(0.6)}; invoke(t17841, NM(870), SITE(11552), t17842, uint32_t(4)); }); });
(void)({ const double t17843 = 1.0; set(b_12224, NM(913), Value(t17843), SITE(11553)); t17843; });
(void)({ const double t17844 = 1.0; set(k_12225, NM(727), Value(t17844), SITE(11554)); t17844; });
(void)(co_await Each{({ const Value t17845 = S37_12223; ({ const Value t17846[] = {({ const Value t17847 = S37_12223; ({ const Value t17848[] = {Value(9.0), Value(15.0)}; invoke(t17847, NM(86), SITE(11555), t17848, uint32_t(2)); }); })}; invoke(t17845, NM(822), SITE(11556), t17846, uint32_t(1)); }); })});
(void)({ const double t17849 = 0.0; set(k_12225, NM(727), Value(t17849), SITE(11557)); t17849; });
(void)(co_await Each{({ const Value t17850 = S37_12223; ({ const Value t17851[] = {Value(function(w1138, "", 0, {S37_12223}, 2)), Value(5.0)}; invoke(t17850, NM(903), SITE(11558), t17851, uint32_t(2)); }); })});
(void)({ const Value t17852 = S37_12223; ({ const Value t17853[] = {TX(1126), Value((-8.0)), k_12225}; invoke(t17852, NM(870), SITE(11559), t17853, uint32_t(3)); }); });
(void)({ const Value t17854 = S37_12223; ({ const Value t17855[] = {({ const Value t17856 = element(l_12226, 0.0); ({ const Value t17857[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17856, NM(892), SITE(11560), t17857, uint32_t(2)); }); })}; invoke(t17854, NM(283), SITE(11561), t17855, uint32_t(1)); }); });
(void)({ const double t17858 = (-1.0); set(k_12225, NM(85), Value(t17858), SITE(11562)); t17858; });
(void)(co_await Each{({ const Value t17859 = k_12225; ({ const Value t17860[] = {Value((num(element(get(S37_12223, NM(288), SITE(11563)), 0.0)) - 3.0)), get(S37_12223, NM(74), SITE(11564)), made(SHAPE(169), {Value(3.0)})}; invoke(t17859, NM(886), SITE(11565), t17860, uint32_t(3)); }); })});
(void)({ const bool t17861 = true; set(k_12225, NM(896), Value(t17861), SITE(11566)); t17861; });
Value m3_12227 = ({ const Value t17862 = S37_12223; ({ const Value t17863[] = {TX(888), TX(32)}; invoke(t17862, NM(888), SITE(11567), t17863, uint32_t(2)); }); });
(void)({ const Value t17864 = TX(609); set(m3_12227, NM(10), t17864, SITE(11568)); t17864; });
(void)(co_await Each{({ const Value t17865 = m3_12227; ({ const Value t17866[] = {add(get(S37_12223, NM(0), SITE(11569)), Value(1.5)), get(S37_12223, NM(74), SITE(11570))}; invoke(t17865, NM(886), SITE(11571), t17866, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17867 = m3_12227; ({ const Value t17868[] = {TX(907), Value(2.0)}; invoke(t17867, NM(890), SITE(11572), t17868, uint32_t(2)); }); })});
(void)({ const double t17869 = 0.0; set(b_12224, NM(913), Value(t17869), SITE(11573)); t17869; });
(void)(co_await Each{({ const Value t17870 = m3_12227; ({ const Value t17871[] = {TX(610), Value(5.0)}; invoke(t17870, NM(890), SITE(11574), t17871, uint32_t(2)); }); })});
(void)({ const bool t17872 = true; set(b_12224, NM(896), Value(t17872), SITE(11575)); t17872; });
(void)(co_await Each{({ const Value t17873 = m3_12227; ({ const Value t17874[] = {Value(1.0)}; invoke(t17873, NM(892), SITE(11576), t17874, uint32_t(1)); }); })});
co_return undefined;
}
Value w1136(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1136(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30292
Value w1146(const Call& c) { (void)c;   const Value S37_12239 = c.fn->held_()[0];  Value m3_12250 = c[0]; Value i_12251 = c[1]; 
return ({ const Value t18004 = Value(function(w1147, "", 0, {S37_12239, i_12251, m3_12250}, 0)); call(t18004, undefined, nullptr, uint32_t(0)); });
}
// when 30588
Value w1179(const Call& c) { (void)c;     Value N8_12331 = c[0]; Value P15_12332 = c[1]; 
return Value(true);
}
// function 30750
static Sleeper g1207(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12398 = c[0]; 
Value l_12399 = listed({({ const Value t18886 = S37_12398; ({ const Value t18887[] = {TX(925), TX(35)}; invoke(t18886, NM(888), SITE(12209), t18887, uint32_t(2)); }); }), ({ const Value t18888 = S37_12398; ({ const Value t18889[] = {TX(702), TX(35)}; invoke(t18888, NM(888), SITE(12210), t18889, uint32_t(2)); }); }), ({ const Value t18890 = S37_12398; ({ const Value t18891[] = {TX(925), TX(35)}; invoke(t18890, NM(888), SITE(12211), t18891, uint32_t(2)); }); })});
(void)({ const Value t18892 = S37_12398; ({ const Value t18893[] = {TX(1201), Value((-24.0)), element(l_12399, 0.0)}; invoke(t18892, NM(870), SITE(12212), t18893, uint32_t(3)); }); });
{ double r_12401 = 0.0;
for (; (r_12401 < 5.0); (r_12401 = (r_12401 + 1.0))) {
{
Value at11_12402 = ({ Value t18897 = get(S37_12398, NM(0), SITE(12213)); add(t18897, ({ const Value t18895 = S37_12398; ({ const Value t18896[] = {Value((-2.5)), Value(2.5)}; invoke(t18895, NM(86), SITE(12214), t18896, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t18898 = S37_12398; ({ Arr* t18899 = array(1); spread(t18899, ({ const Value t18900 = l_12399; ({ const Value t18901[] = {Value(function(w1208, "", 2, {at11_12402, S37_12398}, 2))}; invoke(t18900, NM(41), SITE(12215), t18901, uint32_t(1)); }); })); const Value t18899r = invoke(t18898, NM(232), SITE(12216), t18899->a, uint32_t(t18899->n)); keep(t18899); t18899r; }); })});
if (truthy(({ const Value t18902 = S37_12398; ({ const Value t18903[] = {Value(0.5)}; invoke(t18902, NM(571), SITE(12217), t18903, uint32_t(1)); }); }))) {
(void)({ const Value t18904 = S37_12398; ({ const Value t18905[] = {TX(939), Value((-21.0)), element(l_12399, Jmod(r_12401, 3.0))}; invoke(t18904, NM(870), SITE(12218), t18905, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t18906 = S37_12398; ({ const Value t18907[] = {({ const Value t18908 = element(l_12399, Jmod(r_12401, 3.0)); ({ const Value t18909[] = {TX(931), Value(1.4)}; invoke(t18908, NM(890), SITE(12219), t18909, uint32_t(2)); }); }), ({ const Value t18910 = element(l_12399, Jmod((r_12401 + 1.0), 3.0)); ({ const Value t18911[] = {TX(712), Value(1.4)}; invoke(t18910, NM(890), SITE(12220), t18911, uint32_t(2)); }); })}; invoke(t18906, NM(232), SITE(12221), t18907, uint32_t(2)); }); })});
}
} }
Value m3_12400 = ({ const Value t18912 = S37_12398; ({ const Value t18913[] = {TX(867), TX(35)}; invoke(t18912, NM(888), SITE(12222), t18913, uint32_t(2)); }); });
(void)({ const Value t18914 = TX(940); set(m3_12400, NM(84), t18914, SITE(12223)); t18914; });
(void)({ const Value t18915 = m3_12400; ({ const Value t18916[] = {TX(1034), Value((-24.0))}; invoke(t18915, NM(935), SITE(12224), t18916, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18917 = m3_12400; ({ const Value t18918[] = {Value((num(get(S37_12398, NM(0), SITE(12225))) - 4.0)), get(S37_12398, NM(74), SITE(12226))}; invoke(t18917, NM(886), SITE(12227), t18918, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18919 = m3_12400; ({ const Value t18920[] = {TX(940), Value(1.6)}; invoke(t18919, NM(890), SITE(12228), t18920, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18921 = S37_12398; ({ Arr* t18922 = array(2); t18922->push(({ const Value t18923 = m3_12400; ({ const Value t18924[] = {Value((-1.0))}; invoke(t18923, NM(892), SITE(12229), t18924, uint32_t(1)); }); })); spread(t18922, ({ const Value t18925 = l_12399; ({ const Value t18926[] = {Value(function(w1209, "", 1, {}, 2))}; invoke(t18925, NM(41), SITE(12230), t18926, uint32_t(1)); }); })); const Value t18922r = invoke(t18921, NM(232), SITE(12231), t18922->a, uint32_t(t18922->n)); keep(t18922); t18922r; }); })});
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33117
Value w1347(const Call& c) { (void)c;   const Value S37_12854 = c.fn->held_()[0];  Value a2_12857 = c[0]; Value i_12858 = c[1]; 
return ({ const Value t21798 = a2_12857; ({ const Value t21799[] = {Value(({ double t21800 = (num(get(S37_12854, NM(0), SITE(14088))) - 1.8); (t21800 + (num(i_12858) * 1.2)); })), get(S37_12854, NM(74), SITE(14089))}; invoke(t21798, NM(886), SITE(14090), t21799, uint32_t(2)); }); });
}
// function 33231
Value w1365(const Call& c) { (void)c;   const Value S37_12900 = c.fn->held_()[0];  Value a2_12904 = c[0]; Value i_12905 = c[1]; 
return ({ const Value t22077 = a2_12904; ({ const Value t22078[] = {add(Value((num(get(S37_12900, NM(0), SITE(14281))) - 1.9)), i_12905), get(S37_12900, NM(74), SITE(14282))}; invoke(t22077, NM(886), SITE(14283), t22078, uint32_t(2)); }); });
}
// function 41168
Value w1540(const Call& c) { (void)c;   const Value ax2_14198 = c.fn->held_()[0];  Value q2_14208 = c[0]; 
return ({ Obj* t24932 = object(2); copyInto(t24932, q2_14208); t24932->put(NM(571), f1539(get(q2_14208, NM(202), SITE(16337)), ax2_14198)); Value{t24932}; });
}
// function 42597
Value w1628(const Call& c) { Globals& G = *now_; (void)c;   const Value t_14717 = c.fn->held_()[0]; const Value sd_14685 = c.fn->held_()[1]; Box* e_14715 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_14719 = c[0]; 
return Value(({ double t26862 = (0.5 + (0.5 * num(t_14717))); (t26862 + (0.18 * num(({ const Value t26861[] = {sd_14685, Value((1014.0 + double(i32(num(e_14715->v)) & i32(7.0)))), Value((num(X_14719) / 6.0))}; call(G.noise_30, undefined, t26861, uint32_t(3)); })))); }));
}
// function 42865
Value w1654(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_14965 = c.fn->held_()[0]; const Value PY_14900 = c.fn->held_()[1]; const Value z_14892 = c.fn->held_()[2]; const Value z2_14893 = c.fn->held_()[3]; const Value box10_14907 = c.fn->held_()[4]; const Value right_14908 = c.fn->held_()[5]; const Value c2_14895 = c.fn->held_()[6];  Value p_14966 = c[0]; Value x_14967 = c[1]; Value y_14968 = c[2]; Value k_14969 = c[3]; 
if ((!equal(get(p_14966, NM(77), SITE(17872)), side7_14965) || less(get(p_14966, NM(327), SITE(17873)), Value(0.62), 1))) {
return undefined;
}
Value y2_14970 = ({ const Value t27090[] = {({ const Value t27091[] = {element(get(p_14966, NM(399), SITE(17874)), 0.0), z_14892}; call(PY_14900, undefined, t27091, uint32_t(2)); }), ({ const Value t27092[] = {element(get(p_14966, NM(399), SITE(17875)), 1.0), z2_14893}; call(PY_14900, undefined, t27092, uint32_t(2)); }), get(p_14966, NM(818), SITE(17876))}; call(G.mix_26, undefined, t27090, uint32_t(3)); }); double w_14971 = (num(get(p_14966, NM(736), SITE(17877))) * num(k_14969)); double h4_14972 = ({ double t27096 = ((({ double t27093 = (0.9 + (2.2 * num(get(p_14966, NM(327), SITE(17878))))); Jmin(t27093, (num(get(p_14966, NM(736), SITE(17879))) * 0.16)); }) * num(k_14969)) * 0.62); double t27097 = ((num(y_14968) - num(({ const Value t27094[] = {element(get(p_14966, NM(176), SITE(17880)), 0.0), z_14892}; call(PY_14900, undefined, t27094, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t27096, t27097), ((num(y2_14970) - num(({ const Value t27095[] = {element(get(p_14966, NM(399), SITE(17881)), 0.0), z_14892}; call(PY_14900, undefined, t27095, uint32_t(2)); }))) / 1.35)); });
if (((((h4_14972 < 0.35) || ({ Value t27098 = add(x_14967, Value(w_14971)); less(t27098, get(box10_14907, NM(0), SITE(17882)), 0); })) || less(x_14967, right_14908, 1)) || (std::fabs((num(y2_14970) - num(y_14968))) > (w_14971 * 0.6)))) {
return undefined;
}

(void)({ const Value t27099 = c2_14895; ({ const Value t27100[] = {x_14967, y_14968}; invoke(t27099, NM(139), SITE(17883), t27100, uint32_t(2)); }); });
for (Walk t27101(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_14966, NM(327), SITE(17884))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t27101.next();) { const Value t27102 = listOf(t27101.now()); Value u_14975 = element(t27102, 0.0); Value v_14976 = element(t27102, 1.0);
(void)({ const Value t27103 = c2_14895; ({ const Value t27104[] = {add(x_14967, Value((num(u_14975) * w_14971))), Value(({ Value t27105 = f1655(u_14975, y_14968, y2_14970); (num(t27105) - (num(v_14976) * h4_14972)); }))}; invoke(t27103, NM(138), SITE(17885), t27104, uint32_t(2)); }); });
}
(void)({ const Value t27106 = c2_14895; ({ const Value t27107[] = {add(x_14967, Value(w_14971)), y2_14970}; invoke(t27106, NM(138), SITE(17886), t27107, uint32_t(2)); }); });
for (Walk t27108(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_14966, NM(327), SITE(17887))))))}), listed({Value(0.24), Value(0.5)})})); t27108.next();) { const Value t27109 = listOf(t27108.now()); Value u_14977 = element(t27109, 0.0); Value v_14978 = element(t27109, 1.0);
(void)({ const Value t27110 = c2_14895; ({ const Value t27111[] = {add(x_14967, Value((num(u_14977) * w_14971))), ({ Value t27112 = f1655(u_14977, y_14968, y2_14970); add(t27112, Value((num(v_14978) * h4_14972))); })}; invoke(t27110, NM(138), SITE(17888), t27111, uint32_t(2)); }); });
}
(void)({ const Value t27113 = c2_14895; invoke(t27113, NM(137), SITE(17889), nullptr, uint32_t(0)); });
return undefined;
}
// dashes 43876
Value f1710(Value z_15325, Value k_15326, double a2_15327, Value on13_15328, double w_15329, Value kinds3_15283, Value parts3_15278, Value S37_15269, Value smear_15259, Value v_15261, Value c2_15250, Value at11_15275, Value X02_15264, Value dX_15266, Value M6_15263, Value bare6_15276, Value kindOf5_15282, Value PX_15251, Value PY_15252, Value H5_15268, Value css11_15254, Value A_2_15277, Value Q_15262, Value mixc12_15255, Value WHITE30_15257, Value L2_15256, Value white2_15273) { Globals& G = *now_; if (missing(w_15329)) w_15329 = 1.0; 
for (Walk t27696(kinds3_15283); t27696.next();) { Value kind3_15330 = t27696.now();
for (Walk t27697(parts3_15278); t27697.next();) { Value u_15331 = t27697.now();
{
if (equal(get(get(u_15331, NM(107), SITE(18333)), NM(9), SITE(18334)), TX(5))) {
continue;
}
const Value t27698 = listOf(element(S37_15269, kind3_15330)); Value on__15332 = element(t27698, 0.0); Value off__15333 = element(t27698, 1.0); Value per_15334 = add(on__15332, off__15333); double soft9_15335 = (num(smear_15259) * 0.8); double thin2_15336 = ({ double t27700 = (num(on__15332) / num(add(on__15332, Value((soft9_15335 * 1.4))))); (t27700 * (1.0 - (0.45 * num(({ const Value t27699[] = {Value((num(v_15261) / 95.0))}; call(G.clamp8_1173, undefined, t27699, uint32_t(1)); }))))); }); Value l_15337 = ({ double t27701 = (num(get(u_15331, NM(100), SITE(18335))) - num(on__15332)); f1705(w_15329, Value(t27701), add(get(u_15331, NM(169), SITE(18336)), on__15332), smear_15259, A_2_15277); });
bool any2_15338 = false;
(void)({ const Value t27702 = c2_15250; invoke(t27702, NM(132), SITE(18337), nullptr, uint32_t(0)); });
{ double j_15339 = std::floor((num(get(u_15331, NM(100), SITE(18338))) / num(per_15334)));
for (; ({ double t27704 = (j_15339 * num(per_15334)); less(Value(t27704), get(u_15331, NM(169), SITE(18339)), 0); }); (j_15339 = (j_15339 + 1.0))) {
{
double X_15340 = (j_15339 * num(per_15334)); double mid__15341 = (X_15340 + (num(on__15332) / 2.0));
if ((less(Value(mid__15341), get(u_15331, NM(100), SITE(18340)), 0) || less(Value(mid__15341), get(u_15331, NM(169), SITE(18341)), 3))) {
continue;
}
Value A3_15342 = f1703(Value(mid__15341), Q_15262, X02_15264, dX_15266, M6_15263); Value i_15343 = ({ const Value t27705[] = {Value(Jround(((mid__15341 - num(X02_15264)) / num(dX_15266)))), Value(0.0), M6_15263}; call(G.clamp8_1173, undefined, t27705, uint32_t(3)); });
if (truthy(({ const Value t27708 = ({ const Value t27706 = element(bare6_15276, i_15343); truthy(t27706) ? t27706 : Value((less(lengthOf(kinds3_15283, SITE(18342)), Value(1.0), 1) && !equal(f1708(A3_15342), kind3_15330))); }); truthy(t27708) ? t27708 : Value(!truthy(({ const Value t27707[] = {A3_15342, i_15343}; call(on13_15328, undefined, t27707, uint32_t(2)); }))); }))) {
continue;
}
Value Z5_15344 = ({ const Value t27709[] = {A3_15342}; call(z_15325, undefined, t27709, uint32_t(1)); });
double from3_15345 = (X_15340 - soft9_15335);
for (Walk t27710(({ Arr* t27712 = array(2); spread(t27712, l_15337); t27712->push(listed({add(add(Value(X_15340), on__15332), Value(soft9_15335)), Value(1000000000000.0)})); Value{t27712}; })); t27710.next();) { const Value t27711 = listOf(t27710.now()); Value g0_15346 = element(t27711, 0.0); Value g1_15347 = element(t27711, 1.0);
{
if ((less(g1_15347, Value(from3_15345), 2) || less(g0_15346, add(add(Value(X_15340), on__15332), Value(soft9_15335)), 1))) {
continue;
}
if (less(g0_15346, Value((from3_15345 + 0.1)), 1)) {
{
(void)({ const Value t27713 = c2_15250; ({ const Value t27714[] = {({ const Value t27715[] = {Value(from3_15345), Z5_15344}; call(PX_15251, undefined, t27715, uint32_t(2)); }), ({ const Value t27716[] = {({ const Value t27717[] = {Value(from3_15345)}; call(H5_15268, undefined, t27717, uint32_t(1)); }), Z5_15344}; call(PY_15252, undefined, t27716, uint32_t(2)); })}; invoke(t27713, NM(139), SITE(18343), t27714, uint32_t(2)); }); });
(void)({ const Value t27718 = c2_15250; ({ const Value t27719[] = {({ const Value t27720[] = {g0_15346, Z5_15344}; call(PX_15251, undefined, t27720, uint32_t(2)); }), ({ const Value t27721[] = {({ const Value t27722[] = {g0_15346}; call(H5_15268, undefined, t27722, uint32_t(1)); }), Z5_15344}; call(PY_15252, undefined, t27721, uint32_t(2)); })}; invoke(t27718, NM(138), SITE(18344), t27719, uint32_t(2)); }); });
(void)(any2_15338 = true);
}
}
(void)(from3_15345 = Jmax(from3_15345, num(g1_15347)));
}
}
}
} }
if (!any2_15338) {
continue;
}
(void)({ const Value t27724 = ({ const Value t27723[] = {f1702(k_15326, mixc12_15255, WHITE30_15257, L2_15256, white2_15273), Value(((a2_15327 * thin2_15336) * f1704(get(get(u_15331, NM(107), SITE(18345)), NM(229), SITE(18346)))))}; call(css11_15254, undefined, t27723, uint32_t(2)); }); set(c2_15250, NM(131), t27724, SITE(18347)); t27724; });
(void)({ const double t27725 = 1.5; set(c2_15250, NM(135), Value(t27725), SITE(18348)); t27725; });
(void)({ const Value t27726 = c2_15250; invoke(t27726, NM(136), SITE(18349), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 43913
Value w1720(const Call& c) { Globals& G = *now_; (void)c;   Box* l_15360 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t27737 = G.OURS_33; (t27737 + ({ double t27736 = G.LANE_32; (t27736 * (num(l_15360->v) - 0.5)); })); }));
}
// function 43916
Value w1726(const Call& c) { (void)c;     Value q2_15367 = c[0]; 
return Value((less(get(q2_15367, NM(523), SITE(18363)), Value(0.4), 1) && less(get(q2_15367, NM(480), SITE(18364)), Value(0.4), 0)));
}
// f3 44828
Value w1775(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15824 = c.fn->held_()[0]; const double W6_15814 = num(c.fn->held_()[1]); const double e_15825 = num(c.fn->held_()[2]);  Value x_15826 = c[0]; Value y_15827 = c[1]; Value o_15828 = c[2]; 
(void)({ const Value t28414[] = {x_15826, y_15827, o_15828}; call(q2_15824, undefined, t28414, uint32_t(3)); });
(void)(G.A_1198 = Value(({ Value t28418 = G.A_1198; (num(t28418) * ({ Value t28417 = ({ const Value t28415[] = {Value(Jmin(num(x_15826), (W6_15814 - num(x_15826)))), Value(0.0), Value(e_15825)}; call(G.ease_28, undefined, t28415, uint32_t(3)); }); (num(t28417) * (1.0 - num(({ const Value t28416[] = {y_15827, Value(0.95), Value(0.998)}; call(G.ease_28, undefined, t28416, uint32_t(3)); })))); })); })));
return undefined;
}
// f3 44834
Value w1776(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_15830 = c.fn->held_()[0]; const Value t1_15831 = c.fn->held_()[1]; const double W6_15814 = num(c.fn->held_()[2]); const Value size2_15833 = c.fn->held_()[3]; const Value q2_15829 = c.fn->held_()[4]; const Value wide3_15832 = c.fn->held_()[5]; const Value seed2_15810 = c.fn->held_()[6]; const Value ends4_15834 = c.fn->held_()[7]; const Value p_15812 = c.fn->held_()[8];  Value x_15835 = c[0]; Value y_15836 = c[1]; 
double t_15837 = Jmax(0.02, num(({ const Value t28419[] = {t0_15830, t1_15831, y_15836}; call(G.mix_26, undefined, t28419, uint32_t(3)); }))); double Z5_15838 = (1.0 / t_15837); double u_15839 = (((num(x_15835) / W6_15814) * 2.0) - 1.0); Value lod_15840 = ({ const Value t28420[] = {Value((t_15837 * num(size2_15833))), Value(0.05), Value(0.2)}; call(G.ease_28, undefined, t28420, uint32_t(3)); });
(void)({ const Value t28421[] = {Value((((u_15839 * num(wide3_15832)) * Z5_15838) * num(size2_15833))), Value((Z5_15838 * num(size2_15833))), lod_15840}; call(q2_15829, undefined, t28421, uint32_t(3)); });
double e_15841 = ({ double t28430 = ({ double t28427 = (1.0 - num(({ const Value t28422[] = {Value((std::fabs(u_15839) + (0.22 * num(({ const Value t28423[] = {Value(({ double t28424 = (num(x_15835) * 0.16); (t28424 + (num(seed2_15810) * 0.137)); })), Value(((num(y_15836) * 0.22) + 0.5))}; call(G.fb_1196, undefined, t28423, uint32_t(2)); }))))), Value((1.0 - (num(ends4_15834) * 3.0))), Value(0.97)}; call(G.ease_28, undefined, t28422, uint32_t(3)); }))); (t28427 * num(({ const Value t28425[] = {y_15836, Value((-0.02)), ({ const Value t28426 = get(p_15812, NM(423), SITE(18627)); !t28426.none() ? t28426 : Value(0.22); })}; call(G.ease_28, undefined, t28425, uint32_t(3)); }))); }); (t28430 * (1.0 - num(({ const Value t28428[] = {y_15836, ({ const Value t28429 = get(p_15812, NM(401), SITE(18628)); !t28429.none() ? t28429 : Value(0.86); }), Value(1.02)}; call(G.ease_28, undefined, t28428, uint32_t(3)); })))); });
(void)(G.A_1198 = Value((num(({ const Value t28431[] = {Value(({ double t28432 = (num(G.A_1198) * ((1.25 * e_15841) - (0.25 * (1.0 - e_15841)))); (t28432 - ((0.35 * (1.0 - e_15841)) * (1.0 - num(G.A_1198)))); }))}; call(G.clamp_25, undefined, t28431, uint32_t(1)); })) * Jmin(1.0, (e_15841 * 4.0)))));
return undefined;
}
// function 46482
Value w1817(const Call& c) { (void)c;     Value q2_16517 = c[0]; 
return listed({get(q2_16517, NM(67), SITE(19366)), get(q2_16517, NM(470), SITE(19367))});
}
// step3 51315
double f1944(double i_17938, Value l_17919) { 
return Jmin(5.0, std::ceil(((num(element(l_17919, (i_17938 + 3.0))) - 28.0) / 4.4)));
}
// function 51379
Value w1951(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33549 = c2_17093->v; invoke(t33549, NM(134), SITE(21702), nullptr, uint32_t(0)); });
}
// sunk 51950
bool f1976(double X_18211, Value z_18212, Value world_17095, Box* land_17111) { Globals& G = *now_; 
Value e_18213 = get(G.CAM_1377, NM(772), SITE(22154));
return ({ double t34351 = ({ Value t34348 = add(({ const Value t34346 = world_17095; ({ const Value t34347[] = {Value(X_18211)}; invoke(t34346, NM(338), SITE(22155), t34347, uint32_t(1)); }); }), e_18213); (num(t34348) - ((num(e_18213) * num(add(z_18212, Value(1.0)))) / 52.0)); }); less(Value(t34351), add(({ const Value t34349 = land_17111->v; ({ const Value t34350[] = {Value(X_18211), z_18212}; invoke(t34349, NM(6), SITE(22156), t34350, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// function 52307
Value w2010(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18462 = c[0]; Value i_18463 = c[1]; 
return ({ const Value t35119 = c2_17093->v; const Value t35120 = element(t35119, (truthy(i_18463) ? TX(87) : TX(88))); ({ const Value t35121[] = {element(p_18462, 0.0), Value(({ Value t35122 = element(p_18462, 1.0); (num(t35122) - num(element(p_18462, 2.0))); }))}; call(t35120, t35119, t35121, uint32_t(2)); }); });
}
// function 52557
Value w2015(const Call& c) { (void)c;   const double X_18495 = num(c.fn->held_()[0]);  Value i_18496 = c[0]; 
return Value(((equal(get(i_18496, NM(9), SITE(22632)), TX(97)) && less(Value(X_18495), get(i_18496, NM(81), SITE(22633)), 1)) && less(Value(X_18495), get(i_18496, NM(82), SITE(22634)), 0)));
}
// more7 53154
Value f2072(Value art2_18853, Box* c2_17093, Value o_18831, Box* PX_17125, Value z_18832, Box* PY_17126, Value H5_18833, double m3_18835, Box* L2_17146, Box* time_17108, Value ink_18839, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* tone3_17186, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { 
return ({ Value t36216 = c2_17093->v; Value t36217 = f2094(get(o_18831, NM(81), SITE(23276)), z_18832, carX_17120, s2_17116, f3_17114, dz_17106); double t36218 = f2095(({ const Value t36212[] = {get(o_18831, NM(81), SITE(23277))}; call(H5_18833, undefined, t36212, uint32_t(1)); }), z_18832, yh_17122, H0_17119, f3_17114, dz_17106); double t36219 = std::atan((({ Value t36215 = ({ const Value t36213[] = {add(get(o_18831, NM(81), SITE(23278)), Value(1.0))}; call(H5_18833, undefined, t36213, uint32_t(1)); }); (num(t36215) - num(({ const Value t36214[] = {Value((num(get(o_18831, NM(81), SITE(23279))) - 1.0))}; call(H5_18833, undefined, t36214, uint32_t(1)); }))); }) / 2.0)); Value t36220 = get(L2_17146->v, NM(179), SITE(23280)); f440(t36216, o_18831, t36217, t36218, m3_18835, t36219, t36220, time_17108->v, art2_18853, ink_18839, Value(function(w2073, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18832, Value(reinterpret_cast<uint64_t>(L2_17146), 0), o_18831, Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2))); });
}
// function 53207
Value w2190(const Call& c) { (void)c;   Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_19446 = c.fn->held_()[1]; const Value laneZ3_17326 = c.fn->held_()[2]; const Value world_17095 = c.fn->held_()[3]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_17094 = c.fn->held_()[7]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore_17153 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_17152 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value st4_17096 = c.fn->held_()[36]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye3_17118 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[90].b);   
return f2065(o_19446, f2188(o_19446, world_17095), undefined, world_17095, f3_17114, dz_17106, PX_17125, box10_17094, right_17124, PY_17126, vel_17102, headlamp_17333, glare_17161, thick_17163, c2_17093, L2_17146, time_17108, own8_17101, mo_17100, veh_17331, carX_17120, s2_17116, yh_17122, H0_17119, need3_17154, bore_17153, SOFT7_17149, onGround_17152, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, land_17111, st4_17096, v_17103, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, near11_17229, clearOf_17236, kit__17193, eye3_17118, note2_17191, rests_17097, facing_17133, w_17098);
}
// function 53590
Value w2198(const Call& c) { (void)c;   const Value T5_19493 = c.fn->held_()[0]; const Value x_19485 = c.fn->held_()[1]; const Value dir_19478 = c.fn->held_()[2]; const double lean5_19496 = num(c.fn->held_()[3]);  Value a2_19515 = c[0]; 
return ({ const Value t37199 = listed({get(T5_19493, NM(598), SITE(23869)), get(T5_19493, NM(599), SITE(23870))}); ({ const Value t37200[] = {Value(function(w2199, "", 1, {x_19485, dir_19478, a2_19515, Value(lean5_19496)}, 2))}; invoke(t37199, NM(41), SITE(23871), t37200, uint32_t(1)); }); });
}
// at11 53653
Value f2204(double i_19580, Value H5_19557, double i0_19554, double R3_19553) { 
return element(H5_19557, ((i_19580 - i0_19554) + R3_19553));
}
// X 53665
Value f2206(Value s2_19586, Value x_19545, double a2_19550, Value b_19551, Value w_19547) { 
return add(x_19545, Value((({ double t37388 = (num(s2_19586) - a2_19550); (t37388 / (num(b_19551) - a2_19550)); }) * num(w_19547))));
}
// sun 55202
Value f2227(Value q2_19710, Value K_19685, Value dim6_19697, Value css11_19691, Value mixc12_19692, Value o_19689, Value L2_19693) { 
return (less(get(K_19685, NM(300), SITE(24224)), Value(0.3), 1) ? f2226(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_19691, mixc12_19692, K_19685, o_19689, L2_19693) : ({ const Value t37680[] = {({ const Value t37681[] = {({ const Value t37682 = K_19685; ({ const Value t37683[] = {get(o_19689, NM(74), SITE(24219)), ({ const Value t37684 = L2_19693; ({ const Value t37685[] = {q2_19710}; invoke(t37684, NM(350), SITE(24220), t37685, uint32_t(1)); }); })}; invoke(t37682, NM(248), SITE(24221), t37683, uint32_t(2)); }); }), get(L2_19693, NM(62), SITE(24222)), Value((0.2 + (0.5 * (1.0 - num(get(L2_19693, NM(223), SITE(24223)))))))}; call(mixc12_19692, undefined, t37681, uint32_t(3)); })}; call(css11_19691, undefined, t37680, uint32_t(1)); }));
}
// haul 61612
Value f2404(Value P14_20914, Value x_20915, double y_20916, double d_20917, bool full_20918) { 
Value q2_20919 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_20918) {
(void)({ const Value t40149 = P14_20914; ({ const Value t40150[] = {f2405(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_20915, d_20917, y_20916), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t40149, NM(203), SITE(25726), t40150, uint32_t(2)); }); });
}
(void)({ const Value t40151 = P14_20914; ({ const Value t40152[] = {f2405(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_20915, d_20917, y_20916), q2_20919}; invoke(t40151, NM(203), SITE(25727), t40152, uint32_t(2)); }); });
(void)({ const Value t40153 = P14_20914; ({ const Value t40154[] = {f2405(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_20915, d_20917, y_20916), q2_20919}; invoke(t40153, NM(203), SITE(25728), t40154, uint32_t(2)); }); });
(void)({ const Value t40155 = P14_20914; ({ const Value t40156[] = {f2405(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_20915, d_20917, y_20916), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t40155, NM(203), SITE(25729), t40156, uint32_t(2)); }); });
(void)({ const Value t40157 = P14_20914; ({ const Value t40158[] = {f2405(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_20915, d_20917, y_20916), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t40157, NM(203), SITE(25730), t40158, uint32_t(3)); }); });
for (Walk t40159(listed({Value((-3.6)), Value(3.8)})); t40159.next();) { Value a2_20924 = t40159.now();
{
(void)({ const Value t40160 = P14_20914; ({ const Value t40161[] = {add(x_20915, Value((num(a2_20924) * d_20917))), Value((y_20916 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t40160, NM(207), SITE(25731), t40161, uint32_t(4)); }); });
(void)({ const Value t40162 = P14_20914; ({ const Value t40163[] = {add(x_20915, Value((num(a2_20924) * d_20917))), Value((y_20916 + 1.75)), Value(0.8), q2_20919}; invoke(t40162, NM(207), SITE(25732), t40163, uint32_t(4)); }); });
}
}
(void)({ const Value t40164 = P14_20914; ({ const Value t40165[] = {add(x_20915, Value((6.4 * d_20917))), Value((y_20916 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t40164, NM(217), SITE(25733), t40165, uint32_t(4)); }); });
(void)({ const Value t40166 = P14_20914; ({ const Value t40167[] = {add(x_20915, Value((7.4 * d_20917))), Value((y_20916 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t40166, NM(219), SITE(25734), t40167, uint32_t(5)); }); });
return undefined;
}
// road2 66336
Value w2505(const Call& c) { Globals& G = *now_; (void)c;     Value K_21587 = c[0]; const Value t41702 = c[1]; needObject(t41702); Value A3_21588 = get(t41702, NM(1353), SITE(26697)); Value N8_21589 = get(t41702, NM(296), SITE(26698)); Value M6_21590 = get(t41702, NM(1122), SITE(26699)); Value X02_21591 = get(t41702, NM(88), SITE(26700)); Value dX_21592 = get(t41702, NM(1118), SITE(26701)); Value P14_21593 = get(t41702, NM(601), SITE(26702)); 
const Value t41703 = K_21587; needObject(t41703); Value c2_21594 = get(t41703, NM(99), SITE(26703)); Value css11_21595 = get(t41703, NM(188), SITE(26704)); Value mixc12_21596 = get(t41703, NM(189), SITE(26705)); Value L2_21597 = get(t41703, NM(190), SITE(26706)); Value PX_21598 = get(t41703, NM(260), SITE(26707)); Value PY_21599 = get(t41703, NM(261), SITE(26708)); Value world_21600 = get(t41703, NM(90), SITE(26709)); Value sandy2_21601 = get(K_21587, NM(336), SITE(26710)); Value wet6_21602 = get(get(K_21587, NM(91), SITE(26711)), NM(463), SITE(26712)); Value base9_21603 = ({ const Value t41704[] = {sandy2_21601, get(L2_21597, NM(62), SITE(26713)), Value((0.25 * num(get(L2_21597, NM(179), SITE(26714)))))}; call(mixc12_21596, undefined, t41704, uint32_t(3)); }); Value X12_21604 = add(X02_21591, Value((num(M6_21590) * num(dX_21592)))); Value sd_21605 = get(world_21600, NM(72), SITE(26715));
(void)({ N8_21589; undefined; });
Value has8_21607 = ({ const Value t41707 = get(({ Value t41705 = get(K_21587, NM(344), SITE(26716)); element(t41705, get(K_21587, NM(345), SITE(26717))); }), NM(441), SITE(26718)); truthy(t41707) ? t41707 : get(({ Value t41706 = get(K_21587, NM(344), SITE(26719)); element(t41706, get(K_21587, NM(347), SITE(26720))); }), NM(441), SITE(26721)); });
if (truthy(has8_21607)) {
{
Value a2_21614 = null;

{ double i_21630 = 0.0;
for (; less(Value(i_21630), M6_21590, 2); (void)(i_21630 = (i_21630 + 2.0))) {
{
Value X_21631 = add(X02_21591, Value((i_21630 * num(dX_21592)))); bool g_21632 = f2506(X_21631, world_21600, K_21587);
if ((g_21632 && equal(a2_21614, null))) {
(void)(a2_21614 = X_21631);
}
if ((!g_21632 && !equal(a2_21614, null))) {
{
(void)f2508(a2_21614, X_21631, dX_21592, c2_21594, X02_21591, M6_21590, PX_21598, A3_21588, K_21587, css11_21595, mixc12_21596, base9_21603, L2_21597, sd_21605, PY_21599, world_21600);
(void)(a2_21614 = null);
}
}
}
} }
if (!equal(a2_21614, null)) {
(void)f2508(a2_21614, X12_21604, dX_21592, c2_21594, X02_21591, M6_21590, PX_21598, A3_21588, K_21587, css11_21595, mixc12_21596, base9_21603, L2_21597, sd_21605, PY_21599, world_21600);
}
}
}
double dryness_21609 = ({ double t41712 = (truthy(({ const Value t41711 = get(({ Value t41709 = get(K_21587, NM(344), SITE(26722)); element(t41709, get(K_21587, NM(345), SITE(26723))); }), NM(453), SITE(26724)); truthy(t41711) ? t41711 : get(({ Value t41710 = get(K_21587, NM(344), SITE(26725)); element(t41710, get(K_21587, NM(347), SITE(26726))); }), NM(453), SITE(26727)); })) ? 1.0 : 0.55); (t41712 * (1.0 - (0.7 * num(wet6_21602)))); });
for (Walk t41713(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t41713.next();) { const Value t41714 = listOf(t41713.now()); Value side7_21633 = element(t41714, 0.0); Value off3_21634 = element(t41714, 1.0); Value w0_21635 = element(t41714, 2.0);
{
(void)({ const Value t41715 = c2_21594; invoke(t41715, NM(132), SITE(26728), nullptr, uint32_t(0)); });
Value l_21636 = Value(array());
{ double X_21637 = (std::floor((num(X02_21591) / 3.0)) * 3.0);
for (; ({ double t41717 = X_21637; less(Value(t41717), add(X12_21604, Value(3.0)), 2); }); (void)(X_21637 = (X_21637 + 3.0))) {
{
double k_21638 = double(i32(num(({ const Value t41718[] = {Value(((X_21637 - num(X02_21591)) / num(dX_21592))), Value(0.0), M6_21590}; call(G.clamp_25, undefined, t41718, uint32_t(3)); }))) | i32(0.0)); double q2_21639 = (Jmax(0.0, ({ double t41721 = (0.35 + (0.9 * num(({ const Value t41719[] = {sd_21605, Value((less(side7_21633, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_21637 / 26.0))}; call(G.noise_30, undefined, t41719, uint32_t(3)); })))); (t41721 + (0.8 * Jmax(0.0, num(({ const Value t41720[] = {sd_21605, Value(1835.0), Value((X_21637 / 210.0))}; call(G.noise_30, undefined, t41720, uint32_t(3)); }))))); })) * dryness_21609); Value z_21640 = (less(side7_21633, Value(0.0), 1) ? add(element(A3_21588, k_21638), w0_21635) : off3_21634);
(void)({ const Value t41722 = l_21636; ({ const Value t41723[] = {listed({Value(X_21637), z_21640, Value(q2_21639)})}; invoke(t41722, NM(5), SITE(26729), t41723, uint32_t(1)); }); });
}
} }
(void)({ const Value t41724 = l_21636; ({ const Value t41725[] = {Value(function(w2509, "", 2, {c2_21594, PX_21598, PY_21599, world_21600}, 2))}; invoke(t41724, NM(12), SITE(26730), t41725, uint32_t(1)); }); });
{ double i_21644 = (num(lengthOf(l_21636, SITE(26731))) - 1.0);
for (; (i_21644 >= 0.0); (i_21644 = (i_21644 - 1.0))) {
{
const Value t41727 = listOf(element(l_21636, i_21644)); Value X_21645 = element(t41727, 0.0); Value z_21646 = element(t41727, 1.0); Value q2_21647 = element(t41727, 2.0);
(void)({ const Value t41728 = c2_21594; ({ const Value t41729[] = {({ const Value t41730[] = {X_21645, Value((num(z_21646) - (num(side7_21633) * num(add(Value((num(q2_21647) * 1.3)), w0_21635)))))}; call(PX_21598, undefined, t41730, uint32_t(2)); }), f2507(X_21645, Value((num(z_21646) - (num(side7_21633) * num(add(Value((num(q2_21647) * 1.3)), w0_21635))))), PY_21599, world_21600)}; invoke(t41728, NM(138), SITE(26732), t41729, uint32_t(2)); }); });
}
} }
(void)({ const Value t41731 = c2_21594; invoke(t41731, NM(137), SITE(26733), nullptr, uint32_t(0)); });
(void)({ const Value t41733 = ({ const Value t41732[] = {base9_21603, Value(0.82)}; call(css11_21595, undefined, t41732, uint32_t(2)); }); set(c2_21594, NM(49), t41733, SITE(26734)); t41733; });
(void)({ const Value t41734 = c2_21594; invoke(t41734, NM(134), SITE(26735), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t41737 = ({ const Value t41736 = get(({ Value t41735 = get(K_21587, NM(344), SITE(26736)); element(t41735, get(K_21587, NM(345), SITE(26737))); }), NM(453), SITE(26738)); !truthy(t41736) ? t41736 : Value(less(get(get(K_21587, NM(91), SITE(26739)), NM(285), SITE(26740)), Value(4.4), 1)); }); !truthy(t41737) ? t41737 : Value(less(wet6_21602, Value(0.2), 0)); }))) {
{
(void)({ const Value t41741 = ({ const Value t41738[] = {({ const Value t41739[] = {base9_21603, G.WHITE10_1824, Value(0.2)}; call(mixc12_21596, undefined, t41739, uint32_t(3)); }), Value((0.16 * num(({ const Value t41740[] = {Value(((num(get(get(K_21587, NM(91), SITE(26741)), NM(285), SITE(26742))) - 4.0) / 4.0))}; call(G.clamp_25, undefined, t41740, uint32_t(1)); }))))}; call(css11_21595, undefined, t41738, uint32_t(2)); }); set(c2_21594, NM(131), t41741, SITE(26743)); t41741; });
(void)({ const double t41742 = 1.6; set(c2_21594, NM(135), Value(t41742), SITE(26744)); t41742; });
(void)({ const Value t41743 = c2_21594; invoke(t41743, NM(132), SITE(26745), nullptr, uint32_t(0)); });
{ double e_21648 = 0.0;
for (; (e_21648 < 14.0); (e_21648 = (e_21648 + 1.0))) {
{
double v_21649 = (({ double t41746 = Jsign(({ const double t41745 = (-num(get(get(K_21587, NM(91), SITE(26746)), NM(237), SITE(26747)))); truthy(t41745) ? t41745 : (-1.0); })); (t41746 * num(get(get(K_21587, NM(91), SITE(26748)), NM(285), SITE(26749)))); }) * 1.6); double L__21650 = (num(X12_21604) - num(X02_21591)); Value X_21651 = add(X02_21591, Value(Jmod((Jmod(({ double t41747 = ((e_21648 * 7.77) * 13.0); (t41747 + (num(get(K_21587, NM(94), SITE(26750))) * v_21649)); }), L__21650) + L__21650), L__21650))); double z_21652 = (25.5 + (9.0 * num(({ const Value t41748[] = {Value(e_21648), Value(5.0)}; call(G.hash_29, undefined, t41748, uint32_t(2)); }))));
{ double q2_21653 = 0.0;
for (; (q2_21653 <= 6.0); (q2_21653 = (q2_21653 + 1.0))) {
(void)({ const Value t41750 = c2_21594; const Value t41751 = element(t41750, (truthy(q2_21653) ? TX(87) : TX(88))); ({ const Value t41752[] = {({ const Value t41753[] = {add(X_21651, Value((q2_21653 * 1.2))), Value((z_21652 + (0.5 * std::sin(({ double t41755 = ({ double t41754 = q2_21653; (t41754 + e_21648); }); (t41755 + (num(get(K_21587, NM(94), SITE(26751))) * 2.0)); })))))}; call(PX_21598, undefined, t41753, uint32_t(2)); }), Value((num(f2507(X_21651, Value(z_21652), PY_21599, world_21600)) - 1.0))}; call(t41751, t41750, t41752, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t41756 = c2_21594; invoke(t41756, NM(136), SITE(26752), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 72037
Value w2722(const Call& c) { (void)c;   const double X_23466 = num(c.fn->held_()[0]); const double G14_23444 = num(c.fn->held_()[1]); const Value rooms2_23447 = c.fn->held_()[2];  Value q2_23473 = c[0]; 
return Value(((equal(get(q2_23473, NM(9), SITE(28947)), TX(159)) && less(get(q2_23473, NM(74), SITE(28948)), Value(90.0), 0)) && ({ double t45594 = std::fabs(((X_23466 + (G14_23444 / 2.0)) - num(get(q2_23473, NM(81), SITE(28949))))); less(Value(t45594), add(({ const Value t45593 = element(rooms2_23447, get(q2_23473, NM(140), SITE(28950))); truthy(t45593) ? t45593 : Value(11.0); }), Value((G14_23444 / 2.0))), 0); })));
}
// bayblock 78470
Value f2816(Value K_24336, Value P14_24337, Value r_24338, Value mat5_24339, Value i_24340, Value W6_24341, Value X_24342) { Globals& G = *now_; 
const Value t47256 = K_24336; needObject(t47256); Value L2_24343 = get(t47256, NM(190), SITE(29958)); Value walls2_24344 = ({ const Value t47260 = ({ const Value t47257[] = {get(K_24336, NM(90), SITE(29959)), ({ const Value t47259 = ({ const Value t47258[] = {K_24336, X_24342}; call(G.townAt_250, undefined, t47258, uint32_t(2)); }); truthy(t47259) ? t47259 : made(SHAPE(433), {Value(0.0), Value(100000.0)}); }), W6_24341, Value(2.0), Value(5.0)}; call(G.once_249, undefined, t47257, uint32_t(5)); }); ({ const Value t47261[] = {i_24340}; invoke(t47260, NM(328), SITE(29960), t47261, uint32_t(1)); }); }); Value u_24345 = (less(walls2_24344, Value(0.0), 3) ? Value(0.8) : ({ const Value t47262[] = {Value(1.0)}; call(r_24338, undefined, t47262, uint32_t(1)); })); double w_24346 = (num(W6_24341) - 2.6); bool big3_24347 = less(get(P14_24337, NM(191), SITE(29961)), Value(3.0), 1);
if (less(u_24345, Value(0.34), 0)) {
{
double fl_24352 = (15.0 + double(i32((num(({ const Value t47263[] = {Value(2.0)}; call(r_24338, undefined, t47263, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_24353 = 10.0; double h4_24354 = (fl_24352 * 3.2); Value wall4_24355 = ({ const Value t47264[] = {({ Value t47267 = G.PASTEL_2146; element(t47267, ({ Value t47266 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t47266, double(i32((num(({ const Value t47265[] = {Value(3.0)}; call(r_24338, undefined, t47265, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_24339, undefined, t47264, uint32_t(1)); }); Value pale2_24356 = ({ const Value t47268[] = {G.CREAM3_2216}; call(mat5_24339, undefined, t47268, uint32_t(1)); }); double a2_24357 = 1.6; double ww_24358 = (w_24346 - 3.2); double n3_24359 = (3.0 + double(i32((num(({ const Value t47269[] = {Value(4.0)}; call(r_24338, undefined, t47269, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f2817(y02_24353, listed({Value(220.0), Value(212.0), Value(196.0)}), P14_24337, w_24346, mat5_24339, K_24336, L2_24343);
(void)({ const Value t47270 = P14_24337; ({ const Value t47271[] = {Value(a2_24357), Value(y02_24353), Value(ww_24358), Value(h4_24354), wall4_24355}; invoke(t47270, NM(204), SITE(29962), t47271, uint32_t(5)); }); });
(void)({ const Value t47272 = P14_24337; ({ const Value t47273[] = {listed({listed({Value((a2_24357 + (ww_24358 * 0.86))), Value(y02_24353)}), listed({Value((a2_24357 + (ww_24358 * 0.86))), Value((y02_24353 + h4_24354))}), listed({Value((a2_24357 + ww_24358)), Value((y02_24353 + h4_24354))}), listed({Value((a2_24357 + ww_24358)), Value(y02_24353)})}), ({ const Value t47274[] = {K_24336, Value(0.1)}; call(G.dark2_2219, undefined, t47274, uint32_t(2)); }), Value(false)}; invoke(t47272, NM(203), SITE(29963), t47273, uint32_t(3)); }); });
(void)({ const Value t47275[] = {K_24336, P14_24337, Value((a2_24357 + 0.5)), Value(y02_24353), Value((ww_24358 - 1.0)), Value(h4_24354), Value((n3_24359 * 2.0)), Value(fl_24352), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_24340)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2226, undefined, t47275, uint32_t(12)); });
if ((big3_24347 || (h4_24354 > 0.0))) {
{
Value l_24360 = Value(array());
{ double e_24361 = 1.0;
for (; (e_24361 <= fl_24352); (e_24361 = (e_24361 + 1.0))) {
for (Walk t47277((less(({ const Value t47278[] = {Value(5.0)}; call(r_24338, undefined, t47278, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t47277.next();) { Value k_24362 = t47277.now();
{
double len_24363 = (less(({ const Value t47279[] = {Value(5.0)}; call(r_24338, undefined, t47279, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t47280 = l_24360; ({ const Value t47281[] = {listed({listed({Value((a2_24357 + (ww_24358 * num(k_24362)))), Value(((y02_24353 + (e_24361 * 3.2)) - 2.9))}), listed({Value((a2_24357 + (ww_24358 * num(add(k_24362, Value(len_24363)))))), Value(((y02_24353 + (e_24361 * 3.2)) - 2.9))})})}; invoke(t47280, NM(5), SITE(29964), t47281, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t47282 = P14_24337; ({ const Value t47283[] = {l_24360, pale2_24356, Value(Jmax(1.1, (0.55 * num(get(P14_24337, NM(191), SITE(29965))))))}; invoke(t47282, NM(205), SITE(29966), t47283, uint32_t(3)); }); });
}
}
(void)({ const Value t47284 = P14_24337; ({ const Value t47285[] = {Value((a2_24357 - 0.4)), Value((y02_24353 + h4_24354)), Value((ww_24358 + 0.8)), Value(0.9), pale2_24356}; invoke(t47284, NM(204), SITE(29967), t47285, uint32_t(5)); }); });
if (less(({ const Value t47286[] = {Value(6.0)}; call(r_24338, undefined, t47286, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47287 = P14_24337; ({ const Value t47288[] = {listed({listed({Value((a2_24357 + (ww_24358 * 0.3))), Value(((y02_24353 + h4_24354) + 0.9))}), listed({Value((a2_24357 + (ww_24358 * 0.3))), Value(((y02_24353 + h4_24354) + 6.0))}), listed({Value((a2_24357 + (ww_24358 * 0.62))), Value(((y02_24353 + h4_24354) + 8.0))}), listed({Value((a2_24357 + (ww_24358 * 0.7))), Value(((y02_24353 + h4_24354) + 0.9))})}), wall4_24355}; invoke(t47287, NM(203), SITE(29968), t47288, uint32_t(2)); }); });
} else {
(void)({ const Value t47289 = P14_24337; ({ const Value t47290[] = {listed({listed({Value(a2_24357), Value(((y02_24353 + h4_24354) + 0.9))}), listed({Value((a2_24357 + (ww_24358 * 0.5))), Value(((y02_24353 + h4_24354) + 8.0)), Value((a2_24357 + ww_24358)), Value(((y02_24353 + h4_24354) + 0.9))})}), pale2_24356}; invoke(t47289, NM(456), SITE(29969), t47290, uint32_t(2)); }); });
}
for (Walk t47291(listed({Value(0.12), Value(0.5), Value(0.88)})); t47291.next();) { Value e_24364 = t47291.now();
(void)({ Value t47298 = ({ const Value t47292[] = {K_24336, ({ const Value t47293 = P14_24337; ({ const Value t47294[] = {Value(0.0)}; invoke(t47293, NM(76), SITE(29970), t47294, uint32_t(1)); }); }), ({ const Value t47295 = P14_24337; ({ const Value t47296[] = {Value(y02_24353)}; invoke(t47295, NM(198), SITE(29971), t47296, uint32_t(1)); }); }), get(P14_24337, NM(191), SITE(29972)), get(P14_24337, NM(196), SITE(29973))}; call(G.pen4_1916, undefined, t47292, uint32_t(5)); }); double t47299 = (w_24346 * num(e_24364)); double t47300 = double(i32(num(add(i_24340, Value((num(e_24364) * 9.0))))) | i32(0.0)); f2761(K_24336, t47298, Value(t47299), Value(5.0), Value(t47300), ({ const Value t47297[] = {G.LEAF2_2213}; call(mat5_24339, undefined, t47297, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_24345, Value(0.56), 0)) {
{
double h4_24365 = (62.0 + (34.0 * num(({ const Value t47301[] = {Value(2.0)}; call(r_24338, undefined, t47301, uint32_t(1)); })))); Value col_24366 = ({ Value t47303 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t47303, double(i32((num(({ const Value t47302[] = {Value(3.0)}; call(r_24338, undefined, t47302, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_24367 = ({ Value t47306 = G.NEON3_1911; element(t47306, ({ Value t47305 = listed({TX(1922), TX(1923), TX(1924), TX(1925)}); element(t47305, double(i32((num(({ const Value t47304[] = {Value(4.0)}; call(r_24338, undefined, t47304, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form_24368 = less(({ const Value t47307[] = {Value(5.0)}; call(r_24338, undefined, t47307, uint32_t(1)); }), Value(0.5), 0); double a2_24369 = 1.4; double b_24370 = (w_24346 - 1.4);
(void)({ const Value t47308 = P14_24337; ({ const Value t47309[] = {Value(0.0), Value(0.0), Value(w_24346), Value(6.0), ({ const Value t47310[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_24339, undefined, t47310, uint32_t(1)); })}; invoke(t47308, NM(204), SITE(29974), t47309, uint32_t(5)); }); });
(void)({ const Value t47311 = P14_24337; ({ const Value t47312[] = {Value(1.0), Value(0.1), Value((w_24346 - 2.0)), Value(4.6), ({ const Value t47313[] = {K_24336, Value(0.2)}; call(G.glass_2225, undefined, t47313, uint32_t(2)); })}; invoke(t47311, NM(204), SITE(29975), t47312, uint32_t(5)); }); });
Value l_24371 = (form_24368 ? listed({listed({Value(a2_24369), Value(6.0)}), listed({Value(a2_24369), Value(h4_24365)}), listed({Value(b_24370), Value((h4_24365 + 9.0))}), listed({Value(b_24370), Value(6.0)})}) : listed({listed({Value(a2_24369), Value(6.0)}), listed({Value((a2_24369 + 1.0)), Value((h4_24365 * 0.6))}), listed({Value((a2_24369 + 2.6)), Value(h4_24365)}), listed({Value((b_24370 - 2.6)), Value(h4_24365)}), listed({Value((b_24370 - 1.0)), Value((h4_24365 * 0.6))}), listed({Value(b_24370), Value(6.0)})}));
(void)({ const Value t47314 = P14_24337; ({ const Value t47315[] = {l_24371, ({ const Value t47316[] = {col_24366}; call(mat5_24339, undefined, t47316, uint32_t(1)); })}; invoke(t47314, NM(203), SITE(29976), t47315, uint32_t(2)); }); });
(void)({ const Value t47317[] = {K_24336, P14_24337, Value((a2_24369 + 2.8)), Value(7.0), Value(((b_24370 - a2_24369) - 5.6)), Value((h4_24365 - 9.0)), Value(7.0), Value(double(i32((h4_24365 / 3.8)) | i32(0.0))), ({ const Value t47318 = K_24336; ({ const Value t47319[] = {col_24366, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t47318, NM(189), SITE(29977), t47319, uint32_t(3)); }); }), Value(double(i32(num(i_24340)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2226, undefined, t47317, uint32_t(12)); });
(void)({ const Value t47320 = P14_24337; ({ const Value t47321[] = {listed({listed({Value((b_24370 - (form_24368 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_24370 - (form_24368 ? 3.0 : 4.4))), Value((h4_24365 * 0.6))}), listed({Value((b_24370 - (form_24368 ? 3.0 : 5.6))), Value((h4_24365 + (form_24368 ? 7.4 : 0.0)))}), (form_24368 ? listed({Value(b_24370), Value((h4_24365 + 9.0))}) : listed({Value((b_24370 - 2.6)), Value(h4_24365)})), (form_24368 ? listed({Value(b_24370), Value((h4_24365 * 0.5))}) : listed({Value((b_24370 - 1.0)), Value((h4_24365 * 0.6))})), listed({Value(b_24370), Value(6.0)})}), ({ const Value t47322[] = {K_24336, Value(0.14)}; call(G.dark2_2219, undefined, t47322, uint32_t(2)); }), Value(false)}; invoke(t47320, NM(203), SITE(29978), t47321, uint32_t(3)); }); });
(void)({ const Value t47323[] = {K_24336, P14_24337, listed({(form_24368 ? listed({listed({Value(a2_24369), Value((h4_24365 + 0.4))}), listed({Value(b_24370), Value((h4_24365 + 9.4))})}) : listed({listed({Value((a2_24369 + 2.6)), Value((h4_24365 + 0.4))}), listed({Value((b_24370 - 2.6)), Value((h4_24365 + 0.4))})})), listed({listed({Value(a2_24369), Value(6.2)}), (form_24368 ? listed({Value(a2_24369), Value(h4_24365)}) : listed({Value((a2_24369 + 1.0)), Value((h4_24365 * 0.6))}))})}), q2_24367, Value(1.4), ({ const Value t47324 = L2_24343; ({ const Value t47325[] = {({ const Value t47326[] = {Value(6.0)}; call(r_24338, undefined, t47326, uint32_t(1)); }), Value(0.7)}; invoke(t47324, NM(231), SITE(29979), t47325, uint32_t(2)); }); })}; call(G.tube4_1918, undefined, t47323, uint32_t(6)); });
}
} else {
if (less(u_24345, Value(0.72), 0)) {
{
double fl_24372 = (5.0 + double(i32((num(({ const Value t47327[] = {Value(2.0)}; call(r_24338, undefined, t47327, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall4_24373 = ({ const Value t47328[] = {({ Value t47330 = G.PASTEL_2146; element(t47330, double(i32((num(({ const Value t47329[] = {Value(3.0)}; call(r_24338, undefined, t47329, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24339, undefined, t47328, uint32_t(1)); }); Value t2_24374 = ({ const Value t47331[] = {({ Value t47333 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t47333, double(i32((num(({ const Value t47332[] = {Value(4.0)}; call(r_24338, undefined, t47332, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24339, undefined, t47331, uint32_t(1)); }); double h4_24375 = (4.0 + (fl_24372 * 3.1));
(void)({ const Value t47334 = P14_24337; ({ const Value t47335[] = {Value(0.0), Value(0.0), Value(w_24346), Value(h4_24375), wall4_24373}; invoke(t47334, NM(204), SITE(29980), t47335, uint32_t(5)); }); });
(void)({ const Value t47336 = P14_24337; ({ const Value t47337[] = {Value((w_24346 * 0.08)), Value(0.0), Value((w_24346 * 0.84)), Value(3.3), ({ const Value t47338[] = {K_24336, Value(0.25)}; call(G.glass_2225, undefined, t47338, uint32_t(2)); })}; invoke(t47336, NM(204), SITE(29981), t47337, uint32_t(5)); }); });
{ double e_24376 = 0.0;
for (; (e_24376 < fl_24372); (e_24376 = (e_24376 + 1.0))) {
{
(void)({ const Value t47340 = P14_24337; ({ const Value t47341[] = {Value((w_24346 * 0.3)), Value((4.6 + (e_24376 * 3.1))), Value((w_24346 * 0.66)), Value(1.5), ({ const Value t47342[] = {K_24336, ({ const Value t47343[] = {i_24340, Value(e_24376), Value(1.0)}; call(G.hash_29, undefined, t47343, uint32_t(3)); })}; call(G.pane3_1915, undefined, t47342, uint32_t(2)); })}; invoke(t47340, NM(204), SITE(29982), t47341, uint32_t(5)); }); });
(void)({ const Value t47344 = P14_24337; ({ const Value t47345[] = {Value((w_24346 * 0.3)), Value((6.2 + (e_24376 * 3.1))), Value((w_24346 * 0.68)), Value(0.3), ({ const Value t47346[] = {G.CREAM3_2216}; call(mat5_24339, undefined, t47346, uint32_t(1)); }), Value(false)}; invoke(t47344, NM(204), SITE(29983), t47345, uint32_t(6)); }); });
}
} }
(void)({ const Value t47347 = P14_24337; ({ const Value t47348[] = {Value((w_24346 * 0.08)), Value(3.6), Value((w_24346 * 0.16)), Value((h4_24375 - 0.8)), t2_24374}; invoke(t47347, NM(204), SITE(29984), t47348, uint32_t(5)); }); });
if (big3_24347) {
{ double e_24377 = 0.0;
for (; (e_24377 < (fl_24372 * 3.0)); (e_24377 = (e_24377 + 1.0))) {
(void)({ const Value t47350 = P14_24337; ({ const Value t47351[] = {Value(((w_24346 * 0.12) + (Jmod(e_24377, 3.0) * 0.9))), Value((4.6 + (double(i32((e_24377 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t47352[] = {G.CREAM3_2216}; call(mat5_24339, undefined, t47352, uint32_t(1)); }), Value(false)}; invoke(t47350, NM(204), SITE(29985), t47351, uint32_t(6)); }); });
} }
}
(void)({ const Value t47353 = P14_24337; ({ const Value t47354[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_24346 * 0.2)), Value(4.5)}), listed({Value((w_24346 * 0.4)), Value(3.6)}), listed({Value((w_24346 * 0.6)), Value(4.5)}), listed({Value((w_24346 * 0.8)), Value(3.6)}), listed({Value((w_24346 + 0.4)), Value(4.3)})})}), ({ const Value t47355[] = {G.CREAM3_2216}; call(mat5_24339, undefined, t47355, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_24337, NM(191), SITE(29986))))))}; invoke(t47353, NM(205), SITE(29987), t47354, uint32_t(3)); }); });
(void)({ const Value t47356[] = {K_24336, P14_24337, ({ Value t47358 = listed({TX(1926), TX(1927), TX(1928), TX(1929)}); element(t47358, double(i32((num(({ const Value t47357[] = {Value(5.0)}; call(r_24338, undefined, t47357, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_24346 * 0.6)), Value((h4_24375 + 0.5)), Value(1.8), get(G.NEON3_1911, NM(1498), SITE(29988)), Value(1.0)}; call(G.neonText2_1919, undefined, t47356, uint32_t(8)); });
}
} else {
if (less(u_24345, Value(0.86), 0)) {
{
double h4_24378 = 17.0;
(void)f2817(h4_24378, listed({Value(198.0), Value(196.0), Value(188.0)}), P14_24337, w_24346, mat5_24339, K_24336, L2_24343);
double a2_24379 = 1.2; double b_24380 = (w_24346 - 2.4);
(void)({ const Value t47359 = P14_24337; ({ const Value t47360[] = {Value(a2_24379), Value(4.0), Value(b_24380), Value(12.0), ({ const Value t47361[] = {({ Value t47363 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t47363, double(i32((num(({ const Value t47362[] = {Value(2.0)}; call(r_24338, undefined, t47362, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24339, undefined, t47361, uint32_t(1)); })}; invoke(t47359, NM(204), SITE(29989), t47360, uint32_t(5)); }); });
if (less(walls2_24344, Value(0.0), 0)) {
{
Value q1_24381 = ({ const Value t47364[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_24339, undefined, t47364, uint32_t(1)); }); Value q2_24382 = ({ const Value t47365[] = {({ Value t47367 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t47367, double(i32((num(({ const Value t47366[] = {Value(4.0)}; call(r_24338, undefined, t47366, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24339, undefined, t47365, uint32_t(1)); }); double o_24383 = Jmod((Jmod(num(i_24340), 4.0) + 4.0), 4.0);
if ((o_24383 == 0.0)) {
{ double e_24384 = 0.0;
for (; (e_24384 < 5.0); (e_24384 = (e_24384 + 1.0))) {
(void)({ const Value t47369 = P14_24337; ({ const Value t47370[] = {({ const Value t47371 = listed({listed({Value((a2_24379 + (b_24380 * (0.02 + (e_24384 * 0.19))))), Value(4.0)}), listed({Value((a2_24379 + (b_24380 * (0.1 + (e_24384 * 0.19))))), Value(4.0)}), listed({Value((a2_24379 + (b_24380 * (0.24 + (e_24384 * 0.19))))), Value(16.0)}), listed({Value((a2_24379 + (b_24380 * (0.16 + (e_24384 * 0.19))))), Value(16.0)})}); ({ const Value t47372[] = {Value(function(w2818, "", 1, {Value(a2_24379), Value(b_24380)}, 2))}; invoke(t47371, NM(41), SITE(29990), t47372, uint32_t(1)); }); }), (truthy(double(i32(e_24384) & i32(1.0))) ? q1_24381 : q2_24382), Value(false)}; invoke(t47369, NM(203), SITE(29991), t47370, uint32_t(3)); }); });
} }
} else {
if ((o_24383 == 1.0)) {
{ double e_24387 = 0.0;
for (; (e_24387 < 12.0); (e_24387 = (e_24387 + 1.0))) {
(void)({ const Value t47374 = P14_24337; ({ const Value t47375[] = {Value((a2_24379 + (b_24380 * (0.1 + (0.16 * Jmod(e_24387, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_24387 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t47376 = e_24387; (t47376 + double(i32((e_24387 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_24381 : q2_24382), Value(false)}; invoke(t47374, NM(207), SITE(29992), t47375, uint32_t(5)); }); });
} }
} else {
if ((o_24383 == 2.0)) {
{ Box* v_24388 = box(Value(0.0));
for (bool t47377 = false;; t47377 = true) { if (t47377) { v_24388 = box(v_24388->v); (v_24388->v = Value((num(v_24388->v) + 1.0)));
 } if (!less(v_24388->v, Value(3.0), 0)) break;
(void)({ const Value t47378 = P14_24337; ({ const Value t47379[] = {listed({({ const Value t47380 = global(NM(126), SITE(29993)); ({ const Value t47381[] = {made(SHAPE(9), {Value(25.0)}), Value(function(w2819, "", 2, {Value(a2_24379), Value(b_24380), Value(reinterpret_cast<uint64_t>(v_24388), 0)}, 2))}; invoke(t47380, NM(127), SITE(29994), t47381, uint32_t(2)); }); })}), (truthy(double(i32(num(v_24388->v)) & i32(1.0))) ? q1_24381 : q2_24382), Value(Jmax(1.6, (0.9 * num(get(P14_24337, NM(191), SITE(29995))))))}; invoke(t47378, NM(205), SITE(29996), t47379, uint32_t(3)); }); });
} }
} else {
{ double e_24391 = 0.0;
for (; (e_24391 < 7.0); (e_24391 = (e_24391 + 1.0))) {
(void)({ const Value t47383 = P14_24337; ({ const Value t47384[] = {listed({listed({Value((a2_24379 + ((b_24380 * e_24391) / 7.0))), Value(4.0)}), listed({Value((a2_24379 + ((b_24380 * (e_24391 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t47385[] = {Value((30.0 + e_24391))}; call(r_24338, undefined, t47385, uint32_t(1)); })))))}), listed({Value((a2_24379 + ((b_24380 * (e_24391 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_24391) & i32(1.0))) ? q1_24381 : q2_24382), Value(false)}; invoke(t47383, NM(203), SITE(29997), t47384, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_24344)) {
{
(void)({ const Value t47386 = P14_24337; ({ const Value t47387[] = {Value((a2_24379 + (b_24380 * 0.7))), Value(11.8), Value(2.6), ({ const Value t47388[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_24339, undefined, t47388, uint32_t(1)); }), Value(false)}; invoke(t47386, NM(207), SITE(29998), t47387, uint32_t(5)); }); });
{ double e_24392 = 0.0;
for (; (e_24392 < 5.0); (e_24392 = (e_24392 + 1.0))) {
(void)({ const Value t47390 = P14_24337; ({ const Value t47391[] = {listed({listed({Value((a2_24379 + (b_24380 * (0.06 + (0.17 * e_24392))))), Value(4.2)}), listed({Value((a2_24379 + (b_24380 * (0.1 + (0.17 * e_24392))))), Value((7.0 + (Jmod(e_24392, 2.0) * 2.0))), Value((a2_24379 + (b_24380 * (0.2 + (0.17 * e_24392))))), Value(4.2)})}), ({ const Value t47392[] = {({ Value t47393 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t47393, double(i32(e_24392) & i32(1.0))); })}; call(mat5_24339, undefined, t47392, uint32_t(1)); }), Value(false)}; invoke(t47390, NM(456), SITE(29999), t47391, uint32_t(3)); }); });
} }
(void)f2761(K_24336, P14_24337, Value((a2_24379 + 3.6)), Value(9.4), i_24340, ({ const Value t47394[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_24339, undefined, t47394, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t47395 = P14_24337; ({ const Value t47396[] = {listed({listed({Value((a2_24379 + 2.0)), Value(6.0)}), listed({Value((a2_24379 + 5.0)), Value(14.0), Value((a2_24379 + 9.0)), Value(10.0)}), listed({Value((a2_24379 + 13.0)), Value(6.0), Value((a2_24379 + 16.0)), Value(13.0)}), listed({Value((a2_24379 + 12.0)), Value(8.0), Value((a2_24379 + 9.0)), Value(8.0)}), listed({Value((a2_24379 + 5.0)), Value(9.0), Value((a2_24379 + 2.0)), Value(6.0)})}), ({ const Value t47397[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_24339, undefined, t47397, uint32_t(1)); }), Value(false)}; invoke(t47395, NM(456), SITE(30000), t47396, uint32_t(3)); }); });
(void)({ const Value t47398 = P14_24337; ({ const Value t47399[] = {Value((a2_24379 + 16.0)), Value(13.0), Value(1.2), ({ const Value t47400[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_24339, undefined, t47400, uint32_t(1)); }), Value(false)}; invoke(t47398, NM(207), SITE(30001), t47399, uint32_t(5)); }); });
(void)({ const Value t47401 = P14_24337; ({ const Value t47402[] = {listed({listed({Value((a2_24379 + 16.8)), Value(13.4)}), listed({Value((a2_24379 + 18.6)), Value(12.6)}), listed({Value((a2_24379 + 16.9)), Value(12.2)})}), ({ const Value t47403[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_24339, undefined, t47403, uint32_t(1)); }), Value(false)}; invoke(t47401, NM(203), SITE(30002), t47402, uint32_t(3)); }); });
(void)({ const Value t47404 = P14_24337; ({ const Value t47405[] = {listed({listed({listed({Value((a2_24379 + 8.0)), Value(7.8)}), listed({Value((a2_24379 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_24379 + 9.6)), Value(7.8)}), listed({Value((a2_24379 + 9.6)), Value(4.2)})})}), ({ const Value t47406[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_24339, undefined, t47406, uint32_t(1)); }), Value(2.0)}; invoke(t47404, NM(205), SITE(30003), t47405, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t47407(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t47407.next();) { const Value t47408 = listOf(t47407.now()); Value e_24393 = element(t47408, 0.0); Value k_24394 = element(t47408, 1.0);
(void)({ double t47411 = (9.0 + (3.0 * num(({ const Value t47409[] = {add(Value(20.0), k_24394)}; call(r_24338, undefined, t47409, uint32_t(1)); })))); Value t47412 = add(Value((num(i_24340) * 3.0)), k_24394); Value t47413 = ({ const Value t47410[] = {G.LEAF2_2213}; call(mat5_24339, undefined, t47410, uint32_t(1)); }); f2761(K_24336, P14_24337, e_24393, Value(t47411), t47412, t47413, (equal(k_24394, Value(1.0)) ? TX(1906) : TX(1905))); });
}
for (Walk t47414(listed({Value(4.0), Value(12.6)})); t47414.next();) { Value a2_24395 = t47414.now();
{
Value q2_24396 = ({ const Value t47416 = ({ Value t47415 = G.SHADE_2149; element(t47415, double(i32(Jmod(double(i32(num(add(Value((num(i_24340) * 5.0)), a2_24395))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t47416) ? t47416 : element(G.SHADE_2149, 0.0); });
(void)({ const Value t47417 = P14_24337; ({ const Value t47418[] = {a2_24395, Value(0.5), Value(6.0), Value(2.5), ({ const Value t47419[] = {q2_24396}; call(mat5_24339, undefined, t47419, uint32_t(1)); })}; invoke(t47417, NM(204), SITE(30004), t47418, uint32_t(5)); }); });
(void)({ const Value t47420 = P14_24337; ({ const Value t47421[] = {add(a2_24395, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t47422 = K_24336; ({ const Value t47423[] = {({ const Value t47424 = K_24336; ({ const Value t47425[] = {({ const Value t47426 = L2_24343; ({ const Value t47427[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t47426, NM(229), SITE(30005), t47427, uint32_t(1)); }); }), G.WARM15_2210, Value((0.8 * num(get(L2_24343, NM(179), SITE(30006)))))}; invoke(t47424, NM(189), SITE(30007), t47425, uint32_t(3)); }); })}; invoke(t47422, NM(188), SITE(30008), t47423, uint32_t(1)); }); })}; invoke(t47420, NM(204), SITE(30009), t47421, uint32_t(5)); }); });
(void)({ const Value t47428 = P14_24337; ({ const Value t47429[] = {listed({listed({add(a2_24395, Value(0.8)), Value(2.4)}), listed({add(a2_24395, Value(0.5)), Value(3.0)}), listed({add(a2_24395, Value(4.6)), Value(3.0)}), listed({add(a2_24395, Value(4.4)), Value(2.4)})}), ({ const Value t47430[] = {G.CREAM3_2216}; call(mat5_24339, undefined, t47430, uint32_t(1)); })}; invoke(t47428, NM(203), SITE(30010), t47429, uint32_t(2)); }); });
for (Walk t47431(listed({Value(1.2), Value(4.8)})); t47431.next();) { Value x_24397 = t47431.now();
(void)({ const Value t47432 = P14_24337; ({ const Value t47433[] = {add(a2_24395, x_24397), Value(0.45), Value(0.45), ({ const Value t47434[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_24339, undefined, t47434, uint32_t(1)); })}; invoke(t47432, NM(207), SITE(30011), t47433, uint32_t(4)); }); });
}
(void)({ const Value t47435 = P14_24337; ({ const Value t47436[] = {({ Value t47437 = listed({TX(1930), TX(1931), TX(1932), TX(1933)}); element(t47437, double(i32(double(i32(num(add(i_24340, a2_24395))) | i32(0.0))) & i32(3.0))); }), add(a2_24395, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t47438[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_24339, undefined, t47438, uint32_t(1)); })}; invoke(t47435, NM(60), SITE(30012), t47436, uint32_t(5)); }); });
if (less(get(get(K_24336, NM(92), SITE(30013)), NM(93), SITE(30014)), Value(9.0), 1)) {
(void)({ const Value t47439[] = {K_24336, add(add(X_24342, a2_24395), Value(2.6)), Value(double(i32(num(add(i_24340, a2_24395))) | i32(0.0))), made(SHAPE(171), {Value(1.0)})}; call(G.person2_2250, undefined, t47439, uint32_t(4)); });
}
}
}
(void)({ const Value t47440[] = {K_24336, P14_24337, ({ const Value t47441 = global(NM(126), SITE(30015)); ({ const Value t47442[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w2820, "", 2, {}, 2))}; invoke(t47441, NM(127), SITE(30016), t47442, uint32_t(2)); }); }), G.WARM15_2210, Value(1.0), Value(1.0)}; call(G.lampRow_1966, undefined, t47440, uint32_t(6)); });
}
}
}
}
}
if ((less(u_24345, Value(0.86), 0) && less(({ const Value t47443[] = {Value(9.0)}; call(r_24338, undefined, t47443, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t47446 = (8.0 + (3.0 * num(({ const Value t47444[] = {Value(10.0)}; call(r_24338, undefined, t47444, uint32_t(1)); })))); double t47447 = ((num(i_24340) * 5.0) + 1.0); f2761(K_24336, P14_24337, Value((w_24346 + 1.2)), Value(t47446), Value(t47447), ({ const Value t47445[] = {G.LEAF2_2213}; call(mat5_24339, undefined, t47445, uint32_t(1)); }), TX(1906)); });
}
return undefined;
}
Value w2816(const Call& c) { (void)c;  return Value(f2816(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// roofAt 81925
double f2872(Value h4_24825, Value X_24826, Value z_24827, Value sd_24828) { Globals& G = *now_; 
double rag_24829 = ({ double t48654 = (6.0 + (num(z_24827) * 0.035)); (t48654 * num(({ const Value t48651[] = {sd_24828, Value(7010.0), Value(({ double t48653 = ({ double t48652 = Jmod(num(get(h4_24825, NM(72), SITE(30727))), 97.0); (t48652 + (num(z_24827) / 60.0)); }); (t48653 + (num(X_24826) / (30.0 + (num(z_24827) * 0.12)))); }))}; call(G.noise_30, undefined, t48651, uint32_t(3)); }))); }); double d_24830 = ({ double t48659 = ((({ double t48655 = (num(X_24826) - num(get(h4_24825, NM(100), SITE(30728)))); Jmin(t48655, (num(get(h4_24825, NM(169), SITE(30729))) - num(X_24826))); }) + rag_24829) - 4.0); (t48659 - (less(z_24827, Value(40.0), 1) ? ({ double t48658 = (num(z_24827) * 0.05); (t48658 * (0.5 + (0.5 * num(({ const Value t48656[] = {sd_24828, Value(7011.0), Value(({ double t48657 = Jmod(num(get(h4_24825, NM(72), SITE(30730))), 89.0); (t48657 + (num(z_24827) / 90.0)); }))}; call(G.noise_30, undefined, t48656, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_24830 <= 0.0)) {
return (-9.0);
}
double side7_24831 = (1.0 - std::exp(((-d_24830) / (equal(get(h4_24825, NM(9), SITE(30731)), TX(1964)) ? 46.0 : 62.0)))); double u_24832 = (num(z_24827) / num(get(h4_24825, NM(98), SITE(30732)))); double arch3_24833 = (equal(get(h4_24825, NM(9), SITE(30733)), TX(1964)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_24832) * u_24832)))) : (1.0 - ((0.28 * u_24832) * u_24832))); double rough_24834 = ({ double t48664 = (1.0 + ({ double t48661 = (equal(get(h4_24825, NM(9), SITE(30734)), TX(1964)) ? 0.1 : 0.055); (t48661 * num(({ const Value t48660[] = {sd_24828, Value(7012.0), add(Value((num(X_24826) / (24.0 + (num(z_24827) * 0.1)))), z_24827)}; call(G.noise_30, undefined, t48660, uint32_t(3)); }))); })); (t48664 + (0.05 * num(({ const Value t48662[] = {sd_24828, Value(7013.0), Value(({ double t48663 = (num(X_24826) / (7.0 + (num(z_24827) * 0.03))); (t48663 + (num(z_24827) * 3.0)); }))}; call(G.noise_30, undefined, t48662, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_24825, NM(401), SITE(30735))) * arch3_24833) * side7_24831) - 4.0) * rough_24834)));
}
// pools2 84495
Value f3025(Value K_25802, Value Q_25803, double z_25804) { Globals& G = *now_; 
if (truthy(get(K_25802, NM(1557), SITE(32145)))) {
{
(void)({ const Value t50995 = K_25802; ({ const Value t50996[] = {TX(2011), made(SHAPE(455), {Value(z_25804)})}; invoke(t50995, NM(1557), SITE(32146), t50996, uint32_t(2)); }); });
return undefined;
}
}
double G14_25805 = 90.0; const Value t50998 = listOf(({ const Value t50997[] = {K_25802, Value(z_25804), Value(30.0)}; call(G.span3_2414, undefined, t50997, uint32_t(3)); })); Value x02_25806 = element(t50998, 0.0); Value x12_25807 = element(t50998, 1.0);
{ double i_25808 = std::floor((num(x02_25806) / G14_25805));
for (; ({ double t51000 = i_25808; (t51000 <= std::ceil((num(x12_25807) / G14_25805))); }); (i_25808 = (i_25808 + 1.0))) {
{
if (less(({ const Value t51001[] = {get(Q_25803, NM(72), SITE(32147)), Value(7660.0), Value(i_25808)}; call(G.hash_29, undefined, t51001, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_25809 = ((i_25808 + 0.5) * G14_25805); double m3_25810 = ({ Value t51002 = get(K_25802, NM(154), SITE(32148)); (num(t51002) / num(add(Value(z_25804), get(K_25802, NM(249), SITE(32149))))); }); Value x_25811 = ({ const Value t51003 = K_25802; ({ const Value t51004[] = {Value(X_25809), Value(z_25804)}; invoke(t51003, NM(260), SITE(32150), t51004, uint32_t(2)); }); }); Value y_25812 = ({ const Value t51005 = K_25802; ({ const Value t51006[] = {({ const Value t51007 = Q_25803; ({ const Value t51008[] = {Value(X_25809)}; invoke(t51007, NM(336), SITE(32151), t51008, uint32_t(1)); }); }), Value(z_25804)}; invoke(t51005, NM(261), SITE(32152), t51006, uint32_t(2)); }); }); double w_25813 = (16.0 + (12.0 * num(({ const Value t51009[] = {get(Q_25803, NM(72), SITE(32153)), Value(7661.0), Value(i_25808)}; call(G.hash_29, undefined, t51009, uint32_t(3)); }))));
if ((less(Value((X_25809 - w_25813)), ({ const Value t51010 = Q_25803; ({ const Value t51011[] = {Value(z_25804)}; invoke(t51010, NM(100), SITE(32154), t51011, uint32_t(1)); }); }), 0) || less(Value((X_25809 + w_25813)), ({ const Value t51012 = Q_25803; ({ const Value t51013[] = {Value(z_25804)}; invoke(t51012, NM(169), SITE(32155), t51013, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_25814 = ({ const Value t51015 = ({ Value t51014 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t51014, double(i32(Jmod(i_25808, 3.0)) & i32(3.0))); }); truthy(t51015) ? t51015 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_25815 = (0.5 + (0.12 * std::sin(({ double t51016 = (num(get(K_25802, NM(94), SITE(32156))) * 0.4); (t51016 + i_25808); }))));
(void)({ Value t51022 = get(K_25802, NM(99), SITE(32159)); ({ const Value t51021 = ({ const Value t51017 = K_25802; ({ const Value t51018[] = {({ const Value t51019 = K_25802; ({ const Value t51020[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_25814, Value((a2_25815 * 0.6))}; invoke(t51019, NM(189), SITE(32157), t51020, uint32_t(3)); }); })}; invoke(t51017, NM(188), SITE(32158), t51018, uint32_t(1)); }); }); set(t51022, NM(49), t51021, SITE(32160)); t51021; }); });
(void)({ const Value t51023 = get(K_25802, NM(99), SITE(32161)); invoke(t51023, NM(132), SITE(32162), nullptr, uint32_t(0)); });
(void)({ const Value t51024 = get(K_25802, NM(99), SITE(32163)); ({ const Value t51025[] = {x_25811, y_25812, Value((w_25813 * m3_25810)), Value(Jmax(1.5, (2.2 * m3_25810))), Value(0.0), Value(0.0), Value(G.TAU44_2410)}; invoke(t51024, NM(133), SITE(32164), t51025, uint32_t(7)); }); });
(void)({ const Value t51026 = get(K_25802, NM(99), SITE(32165)); invoke(t51026, NM(134), SITE(32166), nullptr, uint32_t(0)); });
(void)({ Value t51032 = get(K_25802, NM(99), SITE(32169)); ({ const Value t51031 = ({ const Value t51027 = K_25802; ({ const Value t51028[] = {({ const Value t51029 = K_25802; ({ const Value t51030[] = {col_25814, G.WHITE18_2411, Value(0.4)}; invoke(t51029, NM(189), SITE(32167), t51030, uint32_t(3)); }); }), Value(0.7)}; invoke(t51027, NM(188), SITE(32168), t51028, uint32_t(2)); }); }); set(t51032, NM(131), t51031, SITE(32170)); t51031; }); });
(void)({ const double t51033 = 0.8; set(get(K_25802, NM(99), SITE(32171)), NM(135), Value(t51033), SITE(32172)); t51033; });
(void)({ const Value t51034 = get(K_25802, NM(99), SITE(32173)); invoke(t51034, NM(136), SITE(32174), nullptr, uint32_t(0)); });
(void)({ const Value t51035[] = {K_25802, x_25811, y_25812, Value(((w_25813 * m3_25810) * 1.6)), col_25814, Value((0.3 * a2_25815))}; call(G.glow2_1917, undefined, t51035, uint32_t(6)); });
}
} }
return undefined;
}
// due 85000
Value f3092(Value seed2_26178, Value kind3_26179, Value time_26180) { Globals& G = *now_; 
Value q2_26181 = element(G.SKY2_2465, kind3_26179); Value k_26182 = element(G.NO_2466, kind3_26179); double n3_26183 = std::floor((num(time_26180) / num(get(q2_26181, NM(1586), SITE(32724))))); Value r_26184 = Value(function(w3093, "r", 1, {seed2_26178, k_26182, Value(n3_26183)}, 2));
if (({ Value t51826 = f3093(Value(0.0), seed2_26178, k_26182, n3_26183); less(t51826, get(q2_26181, NM(14), SITE(32725)), 1); })) {
return null;
}
Value last3_26185 = ({ Arr* t51827 = array(2); spread(t51827, get(q2_26181, NM(1276), SITE(32726))); t51827->push(f3093(Value(1.0), seed2_26178, k_26182, n3_26183)); const Value t51827r = call(G.mix_26, undefined, t51827->a, uint32_t(t51827->n)); keep(t51827); t51827r; }); double t_26186 = ({ double t51829 = ((num(time_26180) - (n3_26183 * num(get(q2_26181, NM(1586), SITE(32727))))) - 4.0); (t51829 - ({ Value t51828 = f3093(Value(2.0), seed2_26178, k_26182, n3_26183); (num(t51828) * ((num(get(q2_26181, NM(1586), SITE(32728))) - num(last3_26185)) - 8.0)); })); });
return (((t_26186 < 0.0) || less(Value(t_26186), last3_26185, 1)) ? null : made(SHAPE(478), {Value(n3_26183), Value(t_26186), last3_26185, Value((t_26186 / num(last3_26185))), r_26184}));
}
// lockhouse 86912
Value f3162(Value K_26807, Value B8_26808, Value look7_26809, Value P14_26810, Value warm14_26811, Value i_26812, Value WC2_26813) { Globals& G = *now_; 
const Value t53157 = K_26807; needObject(t53157); Value c2_26814 = get(t53157, NM(99), SITE(33522)); Value L2_26815 = get(t53157, NM(190), SITE(33523)); const Value t53158 = WC2_26813; needObject(t53158); Value a2_26816 = get(t53158, NM(100), SITE(33524)); Value b_26817 = get(t53158, NM(169), SITE(33525)); Value m3_26818 = get(B8_26808, NM(191), SITE(33526)); Value n3_26819 = get(L2_26815, NM(179), SITE(33527)); Value state4_26820 = ({ const Value t53159[] = {K_26807, i_26812}; call(G.doors_2556, undefined, t53159, uint32_t(2)); }); double H5_26821 = 2.75;
for (Walk t53160(listed({add(a2_26816, Value(0.5)), Value((num(b_26817) - 0.5))})); t53160.next();) { Value x_26823 = t53160.now();
(void)({ const Value t53161 = B8_26808; ({ const Value t53162[] = {Value((num(x_26823) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t53163[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P14_26810, undefined, t53163, uint32_t(1)); })}; invoke(t53161, NM(227), SITE(33528), t53162, uint32_t(5)); }); });
}
(void)({ const Value t53164 = B8_26808; ({ const Value t53165[] = {listed({listed({add(a2_26816, Value(0.2)), Value(0.24)}), listed({a2_26816, Value(0.6)}), listed({a2_26816, Value(2.2)}), listed({add(a2_26816, Value(0.3)), Value((H5_26821 - 0.1))}), listed({Value((num(b_26817) - 0.3)), Value((H5_26821 - 0.1))}), listed({b_26817, Value(2.2)}), listed({b_26817, Value(0.6)}), listed({Value((num(b_26817) - 0.2)), Value(0.24)})}), ({ const Value t53166[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_26810, undefined, t53166, uint32_t(1)); })}; invoke(t53164, NM(242), SITE(33529), t53165, uint32_t(2)); }); });
(void)({ const Value t53167 = B8_26808; ({ const Value t53168[] = {a2_26816, Value(0.24), Value((num(b_26817) - num(a2_26816))), Value(0.4), ({ const Value t53169[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P14_26810, undefined, t53169, uint32_t(1)); }), Value(false)}; invoke(t53167, NM(227), SITE(33530), t53168, uint32_t(6)); }); });
(void)({ const Value t53170 = B8_26808; ({ const Value t53171[] = {add(a2_26816, Value(0.02)), Value(1.98), Value(((num(b_26817) - num(a2_26816)) - 0.04)), Value(0.13), ({ const Value t53172[] = {get(look7_26809, NM(537), SITE(33531))}; call(P14_26810, undefined, t53172, uint32_t(1)); }), Value(false)}; invoke(t53170, NM(227), SITE(33532), t53171, uint32_t(6)); }); });
(void)({ const Value t53173 = B8_26808; ({ const Value t53174[] = {({ const Value t53175 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t53176[] = {Value(function(w3163, "", 1, {a2_26816, b_26817, Value(H5_26821)}, 2))}; invoke(t53175, NM(41), SITE(33533), t53176, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t53173, NM(205), SITE(33534), t53174, uint32_t(3)); }); });
double N8_26822 = 11.0;
(void)({ const Value t53177[] = {B8_26808, P14_26810, ({ const Value t53178 = global(NM(126), SITE(33535)); ({ const Value t53179[] = {made(SHAPE(9), {Value(N8_26822)}), Value(function(w3164, "", 2, {Value(N8_26822), a2_26816, b_26817, Value(H5_26821)}, 2))}; invoke(t53178, NM(127), SITE(33536), t53179, uint32_t(2)); }); }), Value(0.62), ({ const Value t53180 = get(i_26812, NM(72), SITE(33537)); truthy(t53180) ? t53180 : Value(1.0); })}; call(G.sacks_2555, undefined, t53177, uint32_t(5)); });
for (Walk t53181(listed({listed({Value((num(get(WC2_26813, NM(826), SITE(33538))) - 0.5)), Value(0.0)}), listed({add(get(WC2_26813, NM(826), SITE(33539)), Value(1.6)), Value(1.0)})})); t53181.next();) { const Value t53182 = listOf(t53181.now()); Value x_26828 = element(t53182, 0.0); Value who4_26829 = element(t53182, 1.0);
{
const Value t53184 = listOf(({ const Value t53183[] = {add(x_26828, Value(0.5))}; call(state4_26820, undefined, t53183, uint32_t(1)); })); Value open10_26830 = element(t53184, 0.0); Value busy3_26831 = element(t53184, 1.0); double r_26832 = 0.16;
(void)({ const Value t53185 = B8_26808; ({ const Value t53186[] = {f3165(0.1, 0.02, 2.24, x_26828, r_26832), ({ const Value t53187[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P14_26810, undefined, t53187, uint32_t(1)); })}; invoke(t53185, NM(242), SITE(33540), t53186, uint32_t(2)); }); });
(void)({ const Value t53188 = B8_26808; ({ const Value t53189[] = {f3165(0.0, 0.06, 2.14, x_26828, r_26832), (less(open10_26830, Value(0.02), 1) ? ({ const Value t53190 = K_26807; ({ const Value t53191[] = {({ const Value t53192[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P14_26810, undefined, t53192, uint32_t(1)); }), G.WARM19_2550, Value(0.5)}; invoke(t53190, NM(189), SITE(33541), t53191, uint32_t(3)); }); }) : ({ const Value t53193[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P14_26810, undefined, t53193, uint32_t(1)); }))}; invoke(t53188, NM(242), SITE(33542), t53189, uint32_t(2)); }); });
if (less(open10_26830, Value(0.02), 1)) {
{
(void)({ const Value t53194 = B8_26808; ({ const Value t53195[] = {listed({listed({listed({add(x_26828, Value(0.16)), Value(0.5)}), listed({add(x_26828, Value(0.16)), Value(1.7)})}), listed({listed({add(x_26828, Value(0.84)), Value(0.5)}), listed({add(x_26828, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t53194, NM(205), SITE(33543), t53195, uint32_t(3)); }); });
(void)({ const Value t53196 = B8_26808; ({ const Value t53197[] = {add(x_26828, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t53198[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P14_26810, undefined, t53198, uint32_t(1)); }), Value(false)}; invoke(t53196, NM(227), SITE(33544), t53197, uint32_t(6)); }); });
}
}
double w_26834 = (1.0 - num(open10_26830));
if ((w_26834 > 0.03)) {
{
(void)({ const Value t53199 = B8_26808; ({ const Value t53200[] = {listed({listed({add(x_26828, open10_26830), Value(0.06)}), listed({add(x_26828, open10_26830), Value((2.14 - (less(open10_26830, Value(0.1), 0) ? r_26832 : 0.0)))}), listed({add(add(x_26828, open10_26830), Value(Jmin(r_26832, (w_26834 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_26828, Value(1.0))) - Jmin(r_26832, (w_26834 * 0.4)))), Value(2.14)}), listed({add(x_26828, Value(1.0)), Value((2.14 - r_26832))}), listed({add(x_26828, Value(1.0)), Value(0.06)})}), ({ const Value t53201[] = {(truthy(who4_26829) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P14_26810, undefined, t53201, uint32_t(1)); })}; invoke(t53199, NM(242), SITE(33545), t53200, uint32_t(2)); }); });
if ((w_26834 > 0.6)) {
{
Value X2_26841 = add(add(x_26828, open10_26830), Value((w_26834 / 2.0)));
(void)({ const Value t53202 = B8_26808; ({ const Value t53203[] = {X2_26841, Value(1.56), Value(0.15), ({ const Value t53204 = K_26807; ({ const Value t53205[] = {({ const Value t53206 = K_26807; ({ const Value t53207[] = {({ const Value t53208[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P14_26810, undefined, t53208, uint32_t(1)); }), G.WARM19_2550, Value((0.35 + (0.6 * num(n3_26819))))}; invoke(t53206, NM(189), SITE(33546), t53207, uint32_t(3)); }); })}; invoke(t53204, NM(188), SITE(33547), t53205, uint32_t(1)); }); })}; invoke(t53202, NM(207), SITE(33548), t53203, uint32_t(4)); }); });
(void)({ const Value t53209 = B8_26808; ({ const Value t53210[] = {X2_26841, Value(0.98), Value(0.075), ({ const Value t53211 = K_26807; ({ const Value t53212[] = {G.WHITE21_2552, Value(0.9)}; invoke(t53211, NM(188), SITE(33549), t53212, uint32_t(2)); }); })}; invoke(t53209, NM(207), SITE(33550), t53210, uint32_t(4)); }); });
(void)({ const Value t53213 = B8_26808; ({ const Value t53214[] = {(truthy(who4_26829) ? listed({listed({X2_26841, Value(0.9)}), listed({Value((num(X2_26841) - 0.15)), Value(0.52)}), listed({add(X2_26841, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_26841) - 0.12)), Value(0.88)}), listed({add(X2_26841, Value(0.12)), Value(0.88)}), listed({add(X2_26841, Value(0.07)), Value(0.52)}), listed({Value((num(X2_26841) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t53213, NM(242), SITE(33551), t53214, uint32_t(3)); }); });
}
}
}
}
Value X_26835 = ({ const Value t53215 = B8_26808; ({ const Value t53216[] = {add(x_26828, Value(0.5))}; invoke(t53215, NM(76), SITE(33552), t53216, uint32_t(1)); }); }); Value Y_26836 = ({ const Value t53217 = B8_26808; ({ const Value t53218[] = {Value(2.34), x_26828}; invoke(t53217, NM(198), SITE(33553), t53218, uint32_t(2)); }); }); Value q2_26837 = (truthy(busy3_26831) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t53221 = ({ const Value t53219 = K_26807; ({ const Value t53220[] = {q2_26837}; invoke(t53219, NM(188), SITE(33554), t53220, uint32_t(1)); }); }); set(c2_26814, NM(49), t53221, SITE(33555)); t53221; });
(void)({ const Value t53222 = c2_26814; ({ const Value t53223[] = {Value((num(X_26835) - (0.16 * num(m3_26818)))), Value((num(Y_26836) - (0.04 * num(m3_26818)))), Value((0.32 * num(m3_26818))), Value(Jmax(1.6, (0.07 * num(m3_26818))))}; invoke(t53222, NM(235), SITE(33556), t53223, uint32_t(4)); }); });
if (less(n3_26819, Value(0.02), 1)) {
(void)({ const Value t53224[] = {K_26807, X_26835, Y_26836, Value((0.8 * num(m3_26818))), q2_26837, Value((0.32 * num(n3_26819)))}; call(G.glowAt_2554, undefined, t53224, uint32_t(6)); });
}
}
}
for (Walk t53225(listed({add(a2_26816, Value(0.34)), Value((num(b_26817) - 0.98))})); t53225.next();) { Value x_26842 = t53225.now();
{
(void)({ const Value t53226 = B8_26808; ({ const Value t53227[] = {x_26842, Value(1.14), Value(0.62), Value(0.62), ({ const Value t53228 = K_26807; ({ const Value t53229[] = {({ const Value t53230 = K_26807; ({ const Value t53231[] = {({ const Value t53232[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P14_26810, undefined, t53232, uint32_t(1)); }), G.WARM19_2550, Value((0.16 + (0.7 * num(n3_26819))))}; invoke(t53230, NM(189), SITE(33557), t53231, uint32_t(3)); }); })}; invoke(t53228, NM(188), SITE(33558), t53229, uint32_t(1)); }); })}; invoke(t53226, NM(227), SITE(33559), t53227, uint32_t(5)); }); });
(void)({ const Value t53233 = B8_26808; ({ const Value t53234[] = {listed({listed({listed({add(x_26842, Value(0.31)), Value(1.14)}), listed({add(x_26842, Value(0.31)), Value(1.76)})})})}; invoke(t53233, NM(205), SITE(33560), t53234, uint32_t(1)); }); });
if (less(n3_26819, Value(0.02), 1)) {
(void)({ const Value t53235[] = {K_26807, ({ const Value t53236 = B8_26808; ({ const Value t53237[] = {add(x_26842, Value(0.31))}; invoke(t53236, NM(76), SITE(33561), t53237, uint32_t(1)); }); }), ({ const Value t53238 = B8_26808; ({ const Value t53239[] = {Value(1.45), x_26842}; invoke(t53238, NM(198), SITE(33562), t53239, uint32_t(2)); }); }), Value((1.5 * num(m3_26818))), G.WARM19_2550, Value((0.2 * num(n3_26819)))}; call(G.glowAt_2554, undefined, t53235, uint32_t(6)); });
}
}
}
(void)({ const Value t53240 = B8_26808; ({ const Value t53241[] = {Value((num(add(a2_26816, Value(((num(b_26817) - num(a2_26816)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t53242 = K_26807; ({ const Value t53243[] = {({ const Value t53244[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P14_26810, undefined, t53244, uint32_t(1)); })}; invoke(t53242, NM(188), SITE(33563), t53243, uint32_t(1)); }); })}; invoke(t53240, NM(227), SITE(33564), t53241, uint32_t(5)); }); });
(void)({ const Value t53245 = B8_26808; ({ const Value t53246[] = {TX(2055), add(a2_26816, Value(((num(b_26817) - num(a2_26816)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t53247 = K_26807; ({ const Value t53248[] = {({ const Value t53249 = K_26807; ({ const Value t53250[] = {({ const Value t53251[] = {G.WHITE21_2552}; call(P14_26810, undefined, t53251, uint32_t(1)); }), G.COOL3_2551, Value(0.6)}; invoke(t53249, NM(189), SITE(33565), t53250, uint32_t(3)); }); }), Value(0.95)}; invoke(t53247, NM(188), SITE(33566), t53248, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t53245, NM(60), SITE(33567), t53246, uint32_t(7)); }); });
for (Walk t53252(listed({listed({add(b_26817, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_26817, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t53252.next();) { const Value t53253 = listOf(t53252.now()); Value x_26843 = element(t53253, 0.0); Value q2_26844 = element(t53253, 1.0);
(void)({ const Value t53254 = B8_26808; ({ const Value t53255[] = {listed({listed({Value((num(x_26843) - 0.11)), Value(0.0)}), listed({Value((num(x_26843) - 0.11)), Value(1.05)}), listed({Value((num(x_26843) - 0.05)), Value(1.18)}), listed({add(x_26843, Value(0.05)), Value(1.18)}), listed({add(x_26843, Value(0.11)), Value(1.05)}), listed({add(x_26843, Value(0.11)), Value(0.0)})}), ({ const Value t53256[] = {q2_26844}; call(P14_26810, undefined, t53256, uint32_t(1)); })}; invoke(t53254, NM(242), SITE(33568), t53255, uint32_t(2)); }); });
}
(void)({ const Value t53257 = B8_26808; ({ const Value t53258[] = {add(b_26817, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t53259[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P14_26810, undefined, t53259, uint32_t(1)); })}; invoke(t53257, NM(227), SITE(33569), t53258, uint32_t(5)); }); });
(void)({ const Value t53260 = B8_26808; ({ const Value t53261[] = {listed({listed({listed({add(b_26817, Value(0.87)), Value(1.0)}), listed({add(b_26817, Value(1.16)), Value(0.8)}), listed({add(b_26817, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_26818)))), Value(1.0), ({ const Value t53262[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P14_26810, undefined, t53262, uint32_t(1)); })}; invoke(t53260, NM(205), SITE(33570), t53261, uint32_t(4)); }); });
(void)({ const Value t53263 = B8_26808; ({ const Value t53264[] = {TX(2056), add(b_26817, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t53265 = K_26807; ({ const Value t53266[] = {({ const Value t53267[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P14_26810, undefined, t53267, uint32_t(1)); })}; invoke(t53265, NM(188), SITE(33571), t53266, uint32_t(1)); }); }), Value(700.0), TX(34)}; invoke(t53263, NM(60), SITE(33572), t53264, uint32_t(7)); }); });
if (less(n3_26819, Value(0.01), 1)) {
(void)({ const Value t53268[] = {K_26807, ({ const Value t53269 = B8_26808; ({ const Value t53270[] = {add(get(WC2_26813, NM(826), SITE(33573)), Value(0.8))}; invoke(t53269, NM(76), SITE(33574), t53270, uint32_t(1)); }); }), ({ const Value t53271 = B8_26808; ({ const Value t53272[] = {Value(2.3), get(WC2_26813, NM(826), SITE(33575))}; invoke(t53271, NM(198), SITE(33576), t53272, uint32_t(2)); }); }), Value((3.4 * num(m3_26818))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_26819)))}; call(G.glowAt_2554, undefined, t53268, uint32_t(6)); });
}
return undefined;
}
Value w3162(const Call& c) { (void)c;  return Value(f3162(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 89918
Value w3337(const Call& c) { (void)c;   const Value K_28125 = c.fn->held_()[0];  Value q2_28134 = c[0]; 
return ({ const Value t56164 = get(K_28125, NM(90), SITE(35216)); ({ const Value t56165[] = {q2_28134}; invoke(t56164, NM(338), SITE(35217), t56165, uint32_t(1)); }); });
}
// function 89950
Value w3345(const Call& c) { (void)c;   const Value c2_28140 = c.fn->held_()[0]; const Value PX_28145 = c.fn->held_()[1]; const Value za_28186 = c.fn->held_()[2]; const Value ha_28187 = c.fn->held_()[3]; const Value PY_28146 = c.fn->held_()[4]; const Value world_28144 = c.fn->held_()[5];  Value X_28191 = c[0]; Value i_28192 = c[1]; 
return ({ const Value t56337 = c2_28140; const Value t56338 = element(t56337, (truthy(i_28192) ? TX(87) : TX(88))); ({ const Value t56339[] = {({ const Value t56340[] = {X_28191, ({ const Value t56341[] = {X_28191}; call(za_28186, undefined, t56341, uint32_t(1)); })}; call(PX_28145, undefined, t56340, uint32_t(2)); }), ({ Value t56344 = ({ const Value t56342[] = {X_28191}; call(za_28186, undefined, t56342, uint32_t(1)); }); f3341(X_28191, t56344, ({ const Value t56343[] = {X_28191}; call(ha_28187, undefined, t56343, uint32_t(1)); }), PY_28146, world_28144); })}; call(t56338, t56337, t56339, uint32_t(2)); }); });
}
// behindCity 90319
Value f3373(Value K_28449, Value flat9_28450) { Globals& G = *now_; if (missing(flat9_28450)) flat9_28450 = Value(false); 
Value l_28451 = ({ const Value t56943 = listed({Value((num(get(K_28449, NM(88), SITE(35629))) - 40.0)), get(K_28449, NM(81), SITE(35630)), add(get(K_28449, NM(89), SITE(35631)), Value(40.0))}); ({ const Value t56944[] = {Value(function(w3374, "", 1, {K_28449}, 2))}; invoke(t56943, NM(41), SITE(35632), t56944, uint32_t(1)); }); }); Value has8_28452 = Value(function(w3375, "has8", 0, {l_28451}, 2));
if (truthy(({ const Value t56945[] = {TX(1768)}; call(has8_28452, undefined, t56945, uint32_t(1)); }))) {
(void)({ double t56946 = G.FZ_2692; Value t56947 = listed({TX(1768)}); f3264(K_28449, t56946, 15.0, t56947, get(G.cellOf_2721, NM(546), SITE(35633)), undefined); });
}
if (truthy(({ const Value t56948[] = {TX(301)}; call(has8_28452, undefined, t56948, uint32_t(1)); }))) {
{
(void)({ double t56949 = G.FZ_2692; Value t56950 = listed({TX(301)}); f3264(K_28449, t56949, 38.0, t56950, G.plazaCell_5764, made(SHAPE(522), {Value(function(w3377, "skip", 2, {}, 2))})); });
if (truthy(flat9_28450)) {
return undefined;
}
(void)f3381(K_28449);
(void)f3338(K_28449, Value(function(w3378, "", 1, {K_28449}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t56951[] = {TX(2065)}; call(has8_28452, undefined, t56951, uint32_t(1)); }))) {
(void)({ double t56952 = G.FZ_2692; Value t56953 = listed({TX(2065)}); f3264(K_28449, t56952, 14.0, t56953, get(G.cellOf_2721, NM(1609), SITE(35634)), undefined); });
}
if (truthy(({ const Value t56954[] = {TX(2066)}; call(has8_28452, undefined, t56954, uint32_t(1)); }))) {
(void)({ double t56955 = G.FZ_2692; Value t56956 = listed({TX(2066)}); f3264(K_28449, t56955, 12.0, t56956, get(G.cellOf_2721, NM(1610), SITE(35635)), undefined); });
}
if (truthy(({ const Value t56957[] = {TX(1763)}; call(has8_28452, undefined, t56957, uint32_t(1)); }))) {
(void)({ double t56958 = G.FZ_2692; Value t56959 = listed({TX(1763)}); f3264(K_28449, t56958, 15.0, t56959, get(G.cellOf_2721, NM(1611), SITE(35636)), undefined); });
}
if (truthy(flat9_28450)) {
return undefined;
}
if (truthy(({ const Value t56960[] = {TX(2064)}; call(has8_28452, undefined, t56960, uint32_t(1)); }))) {
(void)f3352(K_28449);
}
if (truthy(({ const Value t56961[] = {TX(2066), TX(1763), TX(2065)}; call(has8_28452, undefined, t56961, uint32_t(3)); }))) {
(void)f3362(K_28449);
}
return undefined;
}
// posthouse 90554
Value f3399(Value K_28576, Value P14_28577, double a2_28578, double w_28579, double s2_28580, Value X_28581) { Globals& G = *now_; 
Value f3_28582 = ({ const Value t57268[] = {K_28576}; call(G.near6_1913, undefined, t57268, uint32_t(1)); }); Value wood4_28584 = ({ const Value t57269[] = {({ Value t57270 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t57270, double(i32((num(f3400(1.0, s2_28580)) * 3.0)) | i32(0.0))); })}; call(f3_28582, undefined, t57269, uint32_t(1)); }); Value t_28585 = ({ const Value t57271[] = {K_28576}; call(G.hourOf_2628, undefined, t57271, uint32_t(1)); }); bool open10_28586 = (less(t_28585, Value(7.5), 1) && less(t_28585, Value(20.0), 0)); double y12_28587 = 2.75; double y2_28588 = 5.3;
(void)({ const Value t57272 = P14_28577; ({ const Value t57273[] = {Value((a2_28578 + 0.3)), Value(0.0), Value((w_28579 - 0.6)), Value(y12_28587), ({ const Value t57274[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_28582, undefined, t57274, uint32_t(1)); })}; invoke(t57272, NM(204), SITE(35812), t57273, uint32_t(5)); }); });
(void)({ const Value t57275[] = {K_28576, P14_28577, Value((a2_28578 + 0.5)), Value(0.3), Value((w_28579 * 0.4)), Value(2.05), wood4_28584, Value(s2_28580)}; call(G.lattice2_2736, undefined, t57275, uint32_t(8)); });
if ((open10_28586 && less(f3400(2.0, s2_28580), Value(0.7), 0))) {
{
(void)({ const Value t57276 = P14_28577; ({ const Value t57277[] = {Value((a2_28578 + (w_28579 * 0.5))), Value(0.1), Value((w_28579 * 0.4)), Value(2.2), ({ const Value t57278 = K_28576; ({ const Value t57279[] = {({ const Value t57280 = K_28576; ({ const Value t57281[] = {({ const Value t57282 = get(K_28576, NM(190), SITE(35813)); ({ const Value t57283[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t57282, NM(229), SITE(35814), t57283, uint32_t(1)); }); }), G.WARM21_2620, Value(((0.8 * num(({ const Value t57284[] = {K_28576}; call(G.eve3_2639, undefined, t57284, uint32_t(1)); }))) + 0.1))}; invoke(t57280, NM(189), SITE(35815), t57281, uint32_t(3)); }); })}; invoke(t57278, NM(188), SITE(35816), t57279, uint32_t(1)); }); })}; invoke(t57276, NM(204), SITE(35817), t57277, uint32_t(5)); }); });
{ double e_28591 = 0.0;
for (; (e_28591 < 4.0); (e_28591 = (e_28591 + 1.0))) {
(void)({ const Value t57286 = P14_28577; ({ const Value t57287[] = {Value(((a2_28578 + (w_28579 * 0.52)) + ((e_28591 * w_28579) * 0.09))), Value(0.1), Value((w_28579 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t57288[] = {Value(s2_28580), Value(e_28591)}; call(G.hash_29, undefined, t57288, uint32_t(2)); }))))), ({ const Value t57289[] = {({ Value t57290 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t57290, e_28591); })}; call(f3_28582, undefined, t57289, uint32_t(1)); }), Value(false)}; invoke(t57286, NM(204), SITE(35818), t57287, uint32_t(6)); }); });
} }
(void)({ const Value t57291[] = {K_28576, P14_28577, Value((a2_28578 + (w_28579 * 0.5))), Value(2.4), Value((w_28579 * 0.4)), Value(0.7), ({ Value t57292 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t57292, double(i32((num(f3400(3.0, s2_28580)) * 3.0)) | i32(0.0))); }), ({ const Value t57293[] = {listed({TX(2075), TX(2134), TX(2133), TX(2135), TX(2136), TX(2137)}), Value(s2_28580)}; call(G.turnOf_2691, undefined, t57293, uint32_t(2)); })}; call(G.noren_2653, undefined, t57291, uint32_t(8)); });
}
} else {
(void)({ const Value t57294[] = {K_28576, P14_28577, Value((a2_28578 + (w_28579 * 0.5))), Value(0.3), Value((w_28579 * 0.4)), Value(2.05), Value(5.0), Value(s2_28580), wood4_28584}; call(G.shoji_2735, undefined, t57294, uint32_t(9)); });
}
(void)({ const Value t57295 = P14_28577; ({ const Value t57296[] = {Value((a2_28578 - 0.1)), Value(y12_28587), Value((w_28579 + 0.2)), Value((y2_28588 - y12_28587)), ({ const Value t57297[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_28582, undefined, t57297, uint32_t(1)); })}; invoke(t57295, NM(204), SITE(35819), t57296, uint32_t(5)); }); });
(void)({ const Value t57298 = P14_28577; ({ const Value t57299[] = {Value((a2_28578 - 0.2)), Value((y12_28587 - 0.1)), Value((w_28579 + 0.4)), Value(0.24), wood4_28584}; invoke(t57298, NM(204), SITE(35820), t57299, uint32_t(5)); }); });
(void)({ const Value t57300[] = {K_28576, P14_28577, Value((a2_28578 + 0.2)), Value((y12_28587 + 0.5)), Value((w_28579 - 0.4)), Value(1.35), wood4_28584, Value((s2_28580 + 3.0)), Value(0.22)}; call(G.lattice2_2736, undefined, t57300, uint32_t(9)); });
(void)({ const Value t57301 = P14_28577; ({ const Value t57302[] = {listed({listed({listed({Value((a2_28578 - 0.15)), Value((y12_28587 + 0.55))}), listed({Value(((a2_28578 + w_28579) + 0.15)), Value((y12_28587 + 0.55))})})}), wood4_28584, Value(1.6)}; invoke(t57301, NM(205), SITE(35821), t57302, uint32_t(3)); }); });
Value top2_28589 = ({ const Value t57303[] = {({ const Value t57304 = K_28576; ({ const Value t57305[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3400(5.0, s2_28580), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t57304, NM(189), SITE(35822), t57305, uint32_t(3)); }); })}; call(f3_28582, undefined, t57303, uint32_t(1)); });
(void)({ const Value t57306[] = {K_28576, P14_28577, Value((a2_28578 + (w_28579 / 2.0))), Value(w_28579), Value(y2_28588), Value(1.8), top2_28589, made(SHAPE(530), {TX(140), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_2648, undefined, t57306, uint32_t(8)); });
if ((less(f3400(5.0, s2_28580), Value(0.5), 0) && less(get(P14_28577, NM(191), SITE(35823)), Value(4.0), 1))) {
{ double e_28592 = 0.0;
for (; (e_28592 < 10.0); (e_28592 = (e_28592 + 1.0))) {
(void)({ const Value t57308 = P14_28577; ({ const Value t57309[] = {({ const Value t57310[] = {Value((s2_28580 + e_28592)), Value((a2_28578 + (w_28579 * (0.06 + (0.098 * e_28592))))), Value(((y2_28588 + 0.45) + (0.62 * double(i32(e_28592) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_1930, undefined, t57310, uint32_t(7)); }), ({ const Value t57311[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_28582, undefined, t57311, uint32_t(1)); }), Value(false)}; invoke(t57308, NM(203), SITE(35824), t57309, uint32_t(3)); }); });
} }
}
if (less(f3400(6.0, s2_28580), Value(0.8), 0)) {
{
(void)({ const Value t57312 = P14_28577; ({ const Value t57313[] = {Value((a2_28578 + (w_28579 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t57314 = K_28576; ({ const Value t57315[] = {({ const Value t57316 = K_28576; ({ const Value t57317[] = {({ const Value t57318 = get(K_28576, NM(190), SITE(35825)); ({ const Value t57319[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t57318, NM(229), SITE(35826), t57319, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t57320[] = {K_28576}; call(G.eve3_2639, undefined, t57320, uint32_t(1)); })}; invoke(t57316, NM(189), SITE(35827), t57317, uint32_t(3)); }); })}; invoke(t57314, NM(188), SITE(35828), t57315, uint32_t(1)); }); })}; invoke(t57312, NM(204), SITE(35829), t57313, uint32_t(5)); }); });
(void)({ const Value t57321[] = {K_28576, P14_28577, ({ const Value t57322[] = {listed({TX(2138), TX(2134), TX(2139)}), f3400(7.0, s2_28580)}; call(G.pickOf2_2694, undefined, t57322, uint32_t(2)); }), Value(((a2_28578 + (w_28579 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t57323 = K_28576; ({ const Value t57324[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t57323, NM(188), SITE(35830), t57324, uint32_t(1)); }); })}; call(G.down2_2638, undefined, t57321, uint32_t(7)); });
if (less(({ const Value t57325[] = {K_28576}; call(G.eve3_2639, undefined, t57325, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t57326[] = {K_28576, ({ const Value t57327 = P14_28577; ({ const Value t57328[] = {Value((a2_28578 + (w_28579 * 0.48)))}; invoke(t57327, NM(76), SITE(35831), t57328, uint32_t(1)); }); }), ({ const Value t57329 = P14_28577; ({ const Value t57330[] = {Value(1.9)}; invoke(t57329, NM(198), SITE(35832), t57330, uint32_t(1)); }); }), Value((2.4 * num(get(P14_28577, NM(191), SITE(35833))))), G.WARM21_2620, Value((0.45 * num(({ const Value t57331[] = {K_28576}; call(G.eve3_2639, undefined, t57331, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t57326, uint32_t(6)); });
}
}
}
if (less(f3400(8.0, s2_28580), Value(0.3), 0)) {
{
(void)({ const Value t57332 = P14_28577; ({ const Value t57333[] = {Value((a2_28578 + (w_28579 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t57334[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_28582, undefined, t57334, uint32_t(1)); })}; invoke(t57332, NM(204), SITE(35834), t57333, uint32_t(5)); }); });
{ double e_28593 = 0.0;
for (; (e_28593 < 4.0); (e_28593 = (e_28593 + 1.0))) {
(void)({ const Value t57336 = P14_28577; ({ const Value t57337[] = {({ const Value t57338[] = {Value(((s2_28580 * 3.0) + e_28593)), Value((((a2_28578 + (w_28579 * 0.1)) + 0.2) + (e_28593 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_1930, undefined, t57338, uint32_t(7)); }), ({ const Value t57339[] = {(truthy(double(i32(e_28593) & i32(1.0))) ? listed({Value(96.0), Value(126.0), Value(70.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_28582, undefined, t57339, uint32_t(1)); }), Value(false)}; invoke(t57336, NM(203), SITE(35835), t57337, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// nearwall 92401
Value f3469(Value K_29182) { Globals& G = *now_; 
if ((!truthy(get(({ Value t59150 = get(K_29182, NM(344), SITE(36661)); element(t59150, get(K_29182, NM(345), SITE(36662))); }), NM(1152), SITE(36663))) && !truthy(get(({ Value t59151 = get(K_29182, NM(344), SITE(36664)); element(t59151, get(K_29182, NM(347), SITE(36665))); }), NM(1152), SITE(36666))))) {
return undefined;
}
Value F6_29183 = ({ const Value t59152[] = {K_29182}; call(G.near6_1913, undefined, t59152, uint32_t(1)); }); double z_29184 = 23.4; const Value t59153 = K_29182; needObject(t59153); Value c2_29185 = get(t59153, NM(99), SITE(36667)); Value PX_29186 = get(t59153, NM(260), SITE(36668)); Value PY_29187 = get(t59153, NM(261), SITE(36669)); Value world_29188 = get(t59153, NM(90), SITE(36670));
for (Walk t59154(({ const Value t59156[] = {K_29182, Value(10.0), Value(function(w3470, "", 1, {K_29182}, 2))}; call(G.runs2_2775, undefined, t59156, uint32_t(3)); })); t59154.next();) { const Value t59155 = listOf(t59154.now()); Value a2_29190 = element(t59155, 0.0); Value b_29191 = element(t59155, 1.0);
{
(void)({ const Value t59157 = c2_29185; invoke(t59157, NM(132), SITE(36671), nullptr, uint32_t(0)); });
{ Value X_29192 = a2_29190;
for (; less(X_29192, b_29191, 2); (void)(X_29192 = add(X_29192, Value(10.0)))) {
(void)({ const Value t59159 = c2_29185; ({ const Value t59160[] = {({ const Value t59161[] = {X_29192, Value(z_29184)}; call(PX_29186, undefined, t59161, uint32_t(2)); }), ({ const Value t59162[] = {add(({ const Value t59163 = world_29188; ({ const Value t59164[] = {X_29192}; invoke(t59163, NM(338), SITE(36672), t59164, uint32_t(1)); }); }), Value(0.62)), Value(z_29184)}; call(PY_29187, undefined, t59162, uint32_t(2)); })}; invoke(t59159, NM(138), SITE(36673), t59160, uint32_t(2)); }); });
} }
(void)({ const Value t59165 = c2_29185; ({ const Value t59166[] = {({ const Value t59167[] = {b_29191, Value(z_29184)}; call(PX_29186, undefined, t59167, uint32_t(2)); }), add(get(K_29182, NM(258), SITE(36674)), Value(6.0))}; invoke(t59165, NM(138), SITE(36675), t59166, uint32_t(2)); }); });
(void)({ const Value t59168 = c2_29185; ({ const Value t59169[] = {({ const Value t59170[] = {a2_29190, Value(z_29184)}; call(PX_29186, undefined, t59170, uint32_t(2)); }), add(get(K_29182, NM(258), SITE(36676)), Value(6.0))}; invoke(t59168, NM(138), SITE(36677), t59169, uint32_t(2)); }); });
(void)({ const Value t59171 = c2_29185; invoke(t59171, NM(137), SITE(36678), nullptr, uint32_t(0)); });
(void)({ const Value t59173 = ({ const Value t59172[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_29183, undefined, t59172, uint32_t(1)); }); set(c2_29185, NM(49), t59173, SITE(36679)); t59173; });
(void)({ const Value t59174 = c2_29185; invoke(t59174, NM(134), SITE(36680), nullptr, uint32_t(0)); });
for (Walk t59175(listed({listed({a2_29190, Value((-1.0))}), listed({b_29191, Value(1.0)})})); t59175.next();) { const Value t59176 = listOf(t59175.now()); Value q2_29193 = element(t59176, 0.0); Value d_29194 = element(t59176, 1.0);
if ((less(({ const Value t59177[] = {K_29182, add(q2_29193, Value((6.0 * num(d_29194))))}; call(G.deckAt_2774, undefined, t59177, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t59178[] = {K_29182, add(q2_29193, Value((6.0 * num(d_29194))))}; call(G.deckAt_2774, undefined, t59178, uint32_t(2)); })))) {
{
Value h4_29195 = ({ const Value t59179 = world_29188; ({ const Value t59180[] = {q2_29193}; invoke(t59179, NM(338), SITE(36681), t59180, uint32_t(1)); }); });
(void)({ const Value t59181 = c2_29185; invoke(t59181, NM(132), SITE(36682), nullptr, uint32_t(0)); });
(void)({ const Value t59182 = c2_29185; ({ const Value t59183[] = {({ const Value t59184[] = {q2_29193, Value(z_29184)}; call(PX_29186, undefined, t59184, uint32_t(2)); }), ({ const Value t59185[] = {add(h4_29195, Value(0.62)), Value(z_29184)}; call(PY_29187, undefined, t59185, uint32_t(2)); })}; invoke(t59182, NM(139), SITE(36683), t59183, uint32_t(2)); }); });
(void)({ const Value t59186 = c2_29185; ({ const Value t59187[] = {({ const Value t59188[] = {add(q2_29193, Value((1.6 * num(d_29194)))), Value(z_29184)}; call(PX_29186, undefined, t59188, uint32_t(2)); }), ({ const Value t59189[] = {add(h4_29195, Value(0.62)), Value(z_29184)}; call(PY_29187, undefined, t59189, uint32_t(2)); })}; invoke(t59186, NM(138), SITE(36684), t59187, uint32_t(2)); }); });
(void)({ const Value t59190 = c2_29185; ({ const Value t59191[] = {({ const Value t59192[] = {add(q2_29193, Value((13.0 * num(d_29194)))), Value(z_29184)}; call(PX_29186, undefined, t59192, uint32_t(2)); }), ({ const Value t59193[] = {Value((num(h4_29195) - 4.4)), Value(z_29184)}; call(PY_29187, undefined, t59193, uint32_t(2)); })}; invoke(t59190, NM(138), SITE(36685), t59191, uint32_t(2)); }); });
(void)({ const Value t59194 = c2_29185; ({ const Value t59195[] = {({ const Value t59196[] = {q2_29193, Value(z_29184)}; call(PX_29186, undefined, t59196, uint32_t(2)); }), ({ const Value t59197[] = {Value((num(h4_29195) - 4.4)), Value(z_29184)}; call(PY_29187, undefined, t59197, uint32_t(2)); })}; invoke(t59194, NM(138), SITE(36686), t59195, uint32_t(2)); }); });
(void)({ const Value t59198 = c2_29185; invoke(t59198, NM(137), SITE(36687), nullptr, uint32_t(0)); });
(void)({ const Value t59199 = c2_29185; invoke(t59199, NM(134), SITE(36688), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t59200[] = {K_29182, a2_29190, b_29191, Value(z_29184), Value(0.5), Value(0.62), ({ const Value t59201[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_29183, undefined, t59201, uint32_t(1)); })}; call(G.band2_2776, undefined, t59200, uint32_t(7)); });
(void)({ const Value t59202[] = {K_29182, a2_29190, b_29191, Value(z_29184), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t59203 = K_29182; ({ const Value t59204[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t59205[] = {get(K_29182, NM(343), SITE(36689))}; call(G.clamp_25, undefined, t59205, uint32_t(1)); }))))))}; invoke(t59203, NM(188), SITE(36690), t59204, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_2777, undefined, t59202, uint32_t(9)); });
}
}
return undefined;
}
// watch2 94827
Value f3487(Value f3_29337, Value X_29338, Value Y_29339, Value only2_29340) { Globals& G = *now_; 
Box* NEW_29351 = box();
if (!truthy(G.P11_2865)) {
{
(void)call(f3_29337, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out7_29341 = Value(array()); Value own8_29342 = Value(object());
Box* M6_29343 = box(null); Box* subs_29344 = box(Value(array())); Box* cur_29345 = box(null); Box* told4_29346 = box(Value(false)); Box* n3_29347 = box(Value(0.0));


NEW_29351->v = made(SHAPE(546), {Value(function(w3491, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_29344), 0), Value(reinterpret_cast<uint64_t>(cur_29345), 0), Value(reinterpret_cast<uint64_t>(told4_29346), 0), own8_29342}, 0)), Value(function(w3492, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_29345), 0), own8_29342, Value(reinterpret_cast<uint64_t>(subs_29344), 0), Value(reinterpret_cast<uint64_t>(M6_29343), 0)}, 0)), Value(function(w3493, "lineTo", 2, {own8_29342, Value(reinterpret_cast<uint64_t>(cur_29345), 0), Value(reinterpret_cast<uint64_t>(subs_29344), 0), Value(reinterpret_cast<uint64_t>(M6_29343), 0)}, 0)), Value(function(w3494, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_29345), 0), own8_29342}, 0)), Value(function(w3495, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_29345), 0), own8_29342, Value(reinterpret_cast<uint64_t>(M6_29343), 0), Value(reinterpret_cast<uint64_t>(subs_29344), 0)}, 0)), Value(function(w3497, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_29345), 0), own8_29342, Value(reinterpret_cast<uint64_t>(M6_29343), 0), Value(reinterpret_cast<uint64_t>(subs_29344), 0)}, 0)), Value(function(w3499, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_29351), 0), own8_29342}, 0)), Value(function(w3500, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_29351), 0), own8_29342}, 0)), Value(function(w3501, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_29345), 0), own8_29342, Value(reinterpret_cast<uint64_t>(subs_29344), 0), Value(reinterpret_cast<uint64_t>(M6_29343), 0)}, 0)), Value(function(w3502, "fill", 2, {own8_29342, Value(reinterpret_cast<uint64_t>(told4_29346), 0), Value(reinterpret_cast<uint64_t>(subs_29344), 0), X_29338, Y_29339, out7_29341, Value(reinterpret_cast<uint64_t>(n3_29347), 0)}, 0)), Value(function(w3503, "fillText", 3, {out7_29341, X_29338, Y_29339, own8_29342, Value(reinterpret_cast<uint64_t>(M6_29343), 0)}, 0)), Value(function(w3504, "fillRect", 4, {own8_29342, Value(reinterpret_cast<uint64_t>(M6_29343), 0), X_29338, Y_29339, out7_29341, Value(reinterpret_cast<uint64_t>(n3_29347), 0)}, 0))});
(void)({ Value t59533 = get(NEW_29351->v, NM(133), SITE(36885)); ({ const Value t59532 = Value(function(w3505, "", 8, {Value(reinterpret_cast<uint64_t>(cur_29345), 0), Value(reinterpret_cast<uint64_t>(subs_29344), 0), Value(reinterpret_cast<uint64_t>(M6_29343), 0)}, 0)); set(t59533, NM(171), t59532, SITE(36886)); t59532; }); });
for (Walk t59534(G.MOVES_2866); t59534.next();) { Value k_29450 = t59534.now();
(void)({ const Value t59535 = Value(function(w3506, "", 0, {Value(reinterpret_cast<uint64_t>(M6_29343), 0), own8_29342, k_29450}, 0)); put(NEW_29351->v, k_29450, t59535); t59535; });
}
for (Keys t59536(NEW_29351->v); t59536.next();) { Value k_29451 = t59536.now();
{
Value was_29452 = ({ const Value t59537 = element(G.P11_2865, k_29451); put(own8_29342, k_29451, t59537); t59537; }); Value own__29453 = element(NEW_29351->v, k_29451);
(void)({ Value t59539 = G.P11_2865; ({ const Value t59538 = Value(function(w3507, "", 0, {only2_29340, was_29452, own__29453}, 0)); put(t59539, k_29451, t59538); t59538; }); });
}
}
Value stop2_29352 = ({ Value t59541; t59541 = ({ const Value t59542 = G.G8_2868; if (t59542.none()) goto L59540; get(t59542, NM(226), SITE(36887)); }); L59540: t59541; });
if (truthy(G.G8_2868)) {
(void)({ Value t59544 = G.G8_2868; ({ const Value t59543 = Value(function(w3508, "", 2, {stop2_29352}, 0)); set(t59544, NM(226), t59543, SITE(36888)); t59543; }); });
}
{ Finally fin_59545([&] {
if (truthy(G.G8_2868)) {
(void)({ const Value t59546 = stop2_29352; set(G.G8_2868, NM(226), t59546, SITE(36889)); t59546; });
}
for (Keys t59547(NEW_29351->v); t59547.next();) { Value k_29456 = t59547.now();
(void)({ Value t59549 = G.P11_2865; ({ const Value t59548 = element(own8_29342, k_29456); put(t59549, k_29456, t59548); t59548; }); });
}
});
{
(void)call(f3_29337, undefined, nullptr, uint32_t(0));
}
}
return out7_29341;
}
// leaf4 95314
Value f3513(Value q2_29524) { 
return ({ const Value t59776 = ({ const Value t59773 = ({ const Value t59771 = q2_29524; !truthy(t59771) ? t59771 : Value(({ Value t59770 = element(q2_29524, 1.0); less(t59770, Value((num(element(q2_29524, 0.0)) * 1.12)), 1); })); }); !truthy(t59773) ? t59773 : Value(({ Value t59772 = element(q2_29524, 1.0); less(t59772, Value((num(element(q2_29524, 2.0)) * 1.3)), 1); })); }); !truthy(t59776) ? t59776 : Value(less(({ Value t59775 = ({ Value t59774 = element(q2_29524, 0.0); add(t59774, element(q2_29524, 1.0)); }); add(t59775, element(q2_29524, 2.0)); }), Value(330.0), 0)); });
}
// on13 95893
Value f3532(Value s2_29620, Value o_29621, Value P14_29607, double S03_29609, double step3_29613, Value at11_29608) { Globals& G = *now_; 
Value i_29622 = ({ const Value t59942[] = {Value(0.0), ({ const Value t59943[] = {Value((num(lengthOf(P14_29607, SITE(37088))) - 2.0)), ({ const Value t59944[] = {Value(((num(s2_29620) - S03_29609) / step3_29613))}; call(G.floor7_2911, undefined, t59944, uint32_t(1)); })}; call(G.min10_2909, undefined, t59943, uint32_t(2)); })}; call(G.max10_2910, undefined, t59942, uint32_t(2)); }); double u_29623 = ((num(s2_29620) - num(get(element(P14_29607, i_29622), NM(81), SITE(37089)))) / step3_29613); Value a2_29624 = ({ const Value t59945[] = {element(P14_29607, i_29622), Value((-num(o_29621))), get(element(P14_29607, i_29622), NM(176), SITE(37090))}; call(at11_29608, undefined, t59945, uint32_t(3)); }); Value b_29625 = ({ const Value t59946[] = {element(P14_29607, add(i_29622, Value(1.0))), Value((-num(o_29621))), get(element(P14_29607, add(i_29622, Value(1.0))), NM(176), SITE(37091))}; call(at11_29608, undefined, t59946, uint32_t(3)); });
return listed({({ Value t59948 = element(a2_29624, 0.0); add(t59948, Value((({ Value t59947 = element(b_29625, 0.0); (num(t59947) - num(element(a2_29624, 0.0))); }) * u_29623))); }), ({ Value t59950 = element(a2_29624, 1.0); add(t59950, Value((({ Value t59949 = element(b_29625, 1.0); (num(t59949) - num(element(a2_29624, 1.0))); }) * u_29623))); }), ({ Value t59952 = element(a2_29624, 2.0); add(t59952, Value((({ Value t59951 = element(b_29625, 2.0); (num(t59951) - num(element(a2_29624, 2.0))); }) * u_29623))); })});
}
// function 97950
Value w3583(const Call& c) { (void)c;   const Value l_30027 = c.fn->held_()[0];  Value i_30042 = c[0]; 
return Value(equal(get(element(l_30027, i_30042), NM(9), SITE(37836)), TX(2242)));
}
// col 98761
Value f3714(Value x_30747, Value cols_30737, Value sc_30727, Value M6_30736, Value sg_30735, Value out7_30729) { 
double k_30748 = Jround((num(x_30747) * 50.0));
Value p_30749 = ({ const Value t61971 = cols_30737; ({ const Value t61972[] = {Value(k_30748)}; invoke(t61971, NM(147), SITE(38800), t61972, uint32_t(1)); }); });
if (!truthy(p_30749)) {
(void)({ const Value t61973 = cols_30737; ({ const Value t61974[] = {Value(k_30748), (p_30749 = ({ const Value t61975 = sc_30727; ({ const Value t61976[] = {Value((num(M6_30736) - (num(sg_30735) * num(x_30747)))), out7_30729}; invoke(t61975, NM(199), SITE(38801), t61976, uint32_t(2)); }); }))}; invoke(t61973, NM(150), SITE(38802), t61974, uint32_t(2)); }); });
}
return p_30749;
}
// arm3 98901
Value f3741(double s2_30889, double ex_30890, double ey_30891, double hx8_30892, double hy2_30893, double sh2_30865, Value top2_30853, Value skin2_30850, Value hand5_30869, double lean5_30867, double hip_30864, Value L2_30858, double n3_30844) { 
(void)f3737(listed({listed({Value(((s2_30889 * 0.19) + f3740(sh2_30865, lean5_30867, hip_30864))), Value((sh2_30865 - 0.05))}), listed({Value(ex_30890), Value(ey_30891)})}), 0.1, top2_30853, L2_30858);
(void)({ Value t62142 = listed({listed({Value(ex_30890), Value(ey_30891)}), listed({Value(hx8_30892), Value(hy2_30893)})}); f3737(t62142, 0.085, (less(f3736(6.0, n3_30844), Value(0.5), 0) ? skin2_30850 : top2_30853), L2_30858); });
(void)f3738(hx8_30892, hy2_30893, 0.055, 0.055, skin2_30850, L2_30858);
(void)({ const Value t62143 = hand5_30869; ({ const Value t62144[] = {listed({Value(hx8_30892), Value(hy2_30893)})}; invoke(t62143, NM(5), SITE(38917), t62144, uint32_t(1)); }); });
return undefined;
}
// fr 99644
Value f3784(Value q2_31136, Value sc_31084) { 
return ({ const Value t62714 = sc_31084; ({ const Value t62715[] = {q2_31136, Value(0.8)}; invoke(t62714, NM(245), SITE(39183), t62715, uint32_t(2)); }); });
}
// bare6 101791
double f3833(Value i_31476, Value p_31477, Value least_31478, Value D9_31455) { if (missing(least_31478)) least_31478 = Value(0.16); 
if (less(element(D9_31455, add(i_31476, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_31479 = element(D9_31455, i_31476); Value v_31480 = element(D9_31455, add(i_31476, Value(1.0))); Value w_31481 = element(D9_31455, add(i_31476, Value(2.0))); double k_31482 = ({ double t63291 = ({ double t63290 = ({ double t63289 = (num(u_31479) * num(element(p_31477, 0.0))); (t63289 + (num(v_31480) * num(element(p_31477, 1.0)))); }); (t63290 + (num(w_31481) * num(element(p_31477, 2.0)))); }); (t63291 / num(element(p_31477, 3.0))); });
if (less(Value(k_31482), least_31478, 2)) {
return 0.0;
}
double a2_31483 = (num(u_31479) - (k_31482 * num(element(p_31477, 0.0)))); double b_31484 = (num(v_31480) - (k_31482 * num(element(p_31477, 1.0)))); double g_31485 = (num(w_31481) - (k_31482 * num(element(p_31477, 2.0)))); double r_31486 = (((a2_31483 * a2_31483) + (b_31484 * b_31484)) + (g_31485 * g_31485)); double far6_31487 = (less(least_31478, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_31477, 4.0)) * 0.2))); double near11_31488 = (far6_31487 * 0.52);
return ((r_31486 >= (far6_31487 * far6_31487)) ? 0.0 : ((less(Value(k_31482), add(least_31478, Value(0.16)), 3) ? 1.0 : ((k_31482 - num(least_31478)) / 0.16)) * ((r_31486 <= (near11_31488 * near11_31488)) ? 1.0 : ((far6_31487 - std::sqrt(r_31486)) / (far6_31487 - near11_31488)))));
}
// function 101879
Value w3846(const Call& c) { (void)c;   const Value b_31579 = c.fn->held_()[0];  Value v_31581 = c[0]; Value e_31582 = c[1]; 
return Value((num(element(b_31579, e_31582)) - num(v_31581)));
}
// sideOf 101973
Value f3858(Value o_31659) { Globals& G = *now_; 
if (({ Value t63348 = get(o_31659, NM(1365), SITE(39568)); !equal(t63348, ({ 0.0; undefined; })); })) {
{
Value A3_31666 = ({ Value t63349 = G.ART_1119; element(t63349, get(o_31659, NM(1365), SITE(39569))); });
return made(SHAPE(573), {Value(true), Value((({ Value t63350 = get(A3_31666, NM(507), SITE(39570)); (num(t63350) - num(get(A3_31666, NM(509), SITE(39571)))); }) * 100.0)), ({ const Value t63351 = get(A3_31666, NM(552), SITE(39572)); ({ const Value t63352[] = {Value(function(w3859, "", 1, {A3_31666}, 2))}; invoke(t63351, NM(41), SITE(39573), t63352, uint32_t(1)); }); }), get(A3_31666, NM(425), SITE(39574)), Value(function(w3860, "wing", 1, {A3_31666}, 2)), Value(function(w3861, "draw", 2, {o_31659, A3_31666}, 2))});
}
}
if (({ Value t63353 = get(o_31659, NM(1693), SITE(39575)); !equal(t63353, ({ 0.0; undefined; })); })) {
{
Value K2_31672 = ({ Value t63354 = get(o_31659, NM(9), SITE(39576)); f418(t63354, get(o_31659, NM(525), SITE(39577))); }); Value p2_31673 = ({ Value t63355 = get(K2_31672, NM(506), SITE(39578)); element(t63355, get(o_31659, NM(1693), SITE(39579))); }); double tail3_31674 = (truthy(get(o_31659, NM(1693), SITE(39583))) ? 0.0 : ({ Value t63357 = get(p2_31673, NM(508), SITE(39580)); (num(t63357) - ({ Value t63356 = get(K2_31672, NM(523), SITE(39581)); (num(t63356) - (num(get(K2_31672, NM(11), SITE(39582))) / 2.0)); })); })); Value all6_31675 = f3858(({ Obj* t63358 = object(3); copyInto(t63358, o_31659); t63358->put(NM(1693), ({ 0.0; undefined; })); t63358->put(NM(80), ({ Obj* t63359 = object(2); copyInto(t63359, get(o_31659, NM(80), SITE(39584))); t63359->put(NM(259), get(o_31659, NM(1693), SITE(39585))); Value{t63359}; })); Value{t63358}; }));
return made(SHAPE(574), {Value((({ Value t63360 = get(p2_31673, NM(507), SITE(39586)); (num(t63360) - num(get(p2_31673, NM(508), SITE(39587)))); }) * 100.0)), Value((num(get(p2_31673, NM(401), SITE(39588))) * 100.0)), Value(true), ({ const Value t63361 = get(p2_31673, NM(32), SITE(39589)); ({ const Value t63362[] = {Value(function(w3863, "", 1, {p2_31673}, 2))}; invoke(t63361, NM(41), SITE(39590), t63362, uint32_t(1)); }); }), Value(function(w3864, "draw", 2, {Value(tail3_31674), all6_31675}, 2))});
}
}
Value K_31660 = ({ Value t63363 = get(o_31659, NM(9), SITE(39591)); f418(t63363, get(o_31659, NM(525), SITE(39592))); }); double len_31661 = (num(get(K_31660, NM(11), SITE(39593))) * 100.0); double back4_31662 = ((num(get(K_31660, NM(523), SITE(39594))) * 100.0) - (len_31661 / 2.0)); Value axles_31663 = ({ const Value t63364 = get(K_31660, NM(506), SITE(39595)); ({ const Value t63365[] = {Value(function(w3865, "", 2, {K_31660, Value(back4_31662)}, 2))}; invoke(t63364, NM(447), SITE(39596), t63365, uint32_t(1)); }); });
Value p_31665 = ({ const Value t63366 = get(o_31659, NM(1057), SITE(39597)); truthy(t63366) ? t63366 : TX(1702); });
return made(SHAPE(575), {Value(len_31661), axles_31663, Value((num(get(K_31660, NM(401), SITE(39598))) * 100.0)), get(element(get(K_31660, NM(506), SITE(39599)), 0.0), NM(313), SITE(39600)), Value(function(w3869, "draw", 2, {o_31659, p_31665, K_31660}, 2))});
}
// X 102118
double f3894(Value v_31822, double x_31814, double tw_31770, double kE_31772) { 
return ((x_31814 + (tw_31770 / 2.0)) + (num(v_31822) * kE_31772));
}
// function 102624
Value w4000(const Call& c) { (void)c;     Value v_32421 = c[0]; 
return Value((num(v_32421) * 0.001));
}
// lamps3 102675
Value f4016(Value l_32498, double z_32499) { 
return ({ const Value t64586 = l_32498; ({ const Value t64587[] = {Value(function(w4017, "", 1, {Value(z_32499)}, 2))}; invoke(t64586, NM(41), SITE(40219), t64587, uint32_t(1)); }); });
}
// col 125857
Value f4130(Value c2_33075, double a2_33076, Value q2_33056) { if (missing(a2_33076)) a2_33076 = 1.0; 
return glue({TX(73), ({ const Value t66215 = ({ const Value t66213 = q2_33056; ({ const Value t66214[] = {c2_33075}; invoke(t66213, NM(248), SITE(41043), t66214, uint32_t(1)); }); }); ({ const Value t66216[] = {Value(function(w4131, "", 1, {}, 2))}; invoke(t66215, NM(41), SITE(41044), t66216, uint32_t(1)); }); }), TX(25), Value(a2_33076), TX(74)});
}
// function 135499
Value w4230(const Call& c) { (void)c;   const Value k_33751 = c.fn->held_()[0];  Value q2_33752 = c[0]; 
return Value(equal(q2_33752, k_33751));
}
// function 139076
Value w4305(const Call& c) { (void)c;   const Value l_34087 = c.fn->held_()[0]; const double n3_34089 = num(c.fn->held_()[1]);  Value __34091 = c[0]; Value k_34092 = c[1]; 
return element(l_34087, ({ Value t68308 = add(Value(n3_34089), k_34092); Jmod(num(t68308), num(lengthOf(l_34087, SITE(42570)))); }));
}
// rest 139262
Value w4333(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_33887 = c.fn->held_()[6]; const Value hit2_33839 = c.fn->held_()[7]; Box* HANDS2_33825 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show3_33865 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_33846 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_33848 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_33864 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_33834 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_33866 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_33883 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_34165 = c[0]; Value id_34166 = c[1]; 
(void)({ const Value t68531[] = {s2_34165}; call(free4_33862, undefined, t68531, uint32_t(1)); });
Value c2_34167 = ({ const Value t68532[] = {s2_34165, id_34166}; call(own8_33837->v, undefined, t68532, uint32_t(2)); }); Value x_34168 = ({ const Value t68536 = ({ Value t68534; t68534 = ({ const Value t68535 = c2_34167; if (t68535.none()) goto L68533; get(t68535, NM(422), SITE(42763)); }); L68533: t68534; }); !truthy(t68536) ? t68536 : f4297(c2_34167); });
(void)({ const Value t68537[] = {({ const Value t68544 = ({ const Value t68540 = x_34168; !truthy(t68540) ? t68540 : Value(({ Value t68539 = get(c2_34167, NM(892), SITE(42764)); less(t68539, ({ const Value t68538[] = {s2_34165}; call(stamp3_33836->v, undefined, t68538, uint32_t(1)); }), 2); })); }); !truthy(t68544) ? t68544 : Value(!truthy(({ Value t68542; t68542 = ({ const Value t68543 = get(c2_34167, NM(1804), SITE(42765)); if (t68543.none()) goto L68541; get(t68543, NM(37), SITE(42766)); }); L68541: t68542; }))); }), TX(2631)}; call(need3_33833, undefined, t68537, uint32_t(2)); });
Value l_34169 = ({ const Value t68546 = get(({ Value t68545 = G.KITS_161; element(t68545, get(get(c2_34167, NM(422), SITE(42767)), NM(107), SITE(42768))); }), NM(589), SITE(42769)); ({ const Value t68547[] = {Value(function(w4334, "", 1, {c2_34167}, 2))}; invoke(t68546, NM(4), SITE(42770), t68547, uint32_t(1)); }); }); Value p_34170 = f4343(c2_34167, round53_33857, HANDS2_33825);
(void)({ const Value t68548[] = {s2_34165, get(p_34170, NM(452), SITE(42771))}; call(cash3_33831->v, undefined, t68548, uint32_t(2)); });
(void)({ const Value t68549[] = {s2_34165, Value((-num(get(p_34170, NM(452), SITE(42772))))), TX(2755)}; call(pay2_33830->v, undefined, t68549, uint32_t(3)); });
Value t_34171 = TX(26);
for (Walk t68550(l_34169); t68550.next();) { Value x2_34173 = t68550.now();
(void)(t_34171 = ({ Value t68552 = get(x2_34173, NM(1), SITE(42773)); f4248(s2_34165, c2_34167, t68552, ({ const Value t68551[] = {s2_34165, get(get(HANDS2_33825->v, NM(1870), SITE(42774)), NM(1864), SITE(42775))}; call(hit2_33839, undefined, t68551, uint32_t(2)); }), TX(2707), FAULTS2_33826, cap3_33854, the2_33848, canHave2_33864, bodily_33884, known4_33834, stamp3_33836, sponsorOffers2_33866, OWNED2_33883); }));
}
(void)({ const Value t68555 = ({ Value t68554 = ({ const Value t68553[] = {s2_34165}; call(stamp3_33836->v, undefined, t68553, uint32_t(1)); }); add(t68554, get(p_34170, NM(1853), SITE(42776))); }); set(c2_34167, NM(892), t68555, SITE(42777)); t68555; });
(void)({ const Value t68556 = listed({TX(2707), get(c2_34167, NM(892), SITE(42778))}); set(c2_34167, NM(6), t68556, SITE(42779)); t68556; });
(void)({ const Value t68557 = glue({TX(2757), t_34171}); set(c2_34167, NM(1765), t68557, SITE(42780)); t68557; });
(void)({ const Value t68558[] = {s2_34165, TX(2707), get(({ Value t68559 = G.KITS_161; element(t68559, get(get(c2_34167, NM(422), SITE(42781)), NM(107), SITE(42782))); }), NM(31), SITE(42783)), TX(2758), ({ const Value t68562 = ({ const Value t68560 = l_34169; ({ const Value t68561[] = {Value(function(w4335, "", 1, {}, 2))}; invoke(t68560, NM(447), SITE(42784), t68561, uint32_t(1)); }); }); ({ const Value t68563[] = {Value(0.0), Value(8.0)}; invoke(t68562, NM(187), SITE(42785), t68563, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show3_33865->v, undefined, t68558, uint32_t(7)); });
(void)({ const Value t68564[] = {s2_34165, glue({TX(2759), ({ const Value t68565[] = {get(({ Value t68566 = G.KITS_161; element(t68566, get(get(c2_34167, NM(422), SITE(42786)), NM(107), SITE(42787))); }), NM(31), SITE(42788))}; call(carName2_33846->v, undefined, t68565, uint32_t(1)); }), TX(2760), ({ const Value t68567[] = {get(p_34170, NM(452), SITE(42789))}; call(money2_33856->v, undefined, t68567, uint32_t(1)); }), TX(2582), get(p_34170, NM(1853), SITE(42790)), TX(2761)})}; call(note2_33829->v, undefined, t68564, uint32_t(2)); });
return undefined;
}
// dnf 139905
Value f4389(Value x_34331) { 
return ({ const bool t69035 = looseEqual(get(x_34331, NM(1919), SITE(43202)), null); t69035 ? Value(t69035) : get(x_34331, NM(892), SITE(43203)); });
}
// phood 140086
Value w4418(const Call& c) { (void)c;      
return TX(2859);
}
// function 140145
Value w4426(const Call& c) { (void)c;   const Value did_34416 = c.fn->held_()[0];  Value w_34455 = c[0]; 
return ({ const Value t69504 = did_34416; ({ const Value t69505[] = {w_34455}; invoke(t69504, NM(241), SITE(43582), t69505, uint32_t(1)); }); });
}
// function 140257
Value w4437(const Call& c) { Globals& G = *now_; (void)c;   const Value t_34477 = c.fn->held_()[0]; const Value s2_34475 = c.fn->held_()[1];  Value i_34488 = c[0]; 
return Value(((!equal(i_34488, Value(15.0)) && ({ Value t69613 = get(element(G.CARS3_4143, i_34488), NM(1838), SITE(43676)); less(t69613, add(t_34477, Value(1.0)), 2); })) && (less(get(element(G.CARS3_4143, i_34488), NM(1878), SITE(43677)), Value(60000.0), 0) || less(get(s2_34475, NM(18), SITE(43678)), Value(35.0), 3))));
}
// function 142104
Value w4541(const Call& c) { (void)c;     Value p_34890 = c[0]; 
return Value((less(get(p_34890, NM(2013), SITE(45404)), Value(2.0), 1) || less(get(p_34890, NM(897), SITE(45405)), Value(4.0), 0)));
}
// work 142125
Value w4544(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34895 = c.fn->held_()[0];   
(void)f4379(s2_34895, Value(G.WINTERPAY_4183), TX(3318));
(void)({ const Value t71311[] = {s2_34895, ({ const Value t71312[] = {s2_34895, TX(3319), listed({TX(3320), TX(3321), TX(3322)})}; call(G.say2_4141, undefined, t71312, uint32_t(3)); })}; call(G.note_4199, undefined, t71311, uint32_t(2)); });
return undefined;
}
// aim 143966
Value f4698(Value m3_35410, Value X_35411, Value Y_35412, Value o_35413) { Globals& G = *now_; if (missing(o_35413)) o_35413 = Value(object()); 
Value P14_35414 = ({ const Value t72598 = ({ const Value t72597 = ({ Value t72596 = G.POSES_683; element(t72596, get(m3_35410, NM(84), SITE(46361))); }); truthy(t72597) ? t72597 : get(G.POSES_683, NM(600), SITE(46362)); }); ({ const Value t72599[] = {({ const Value t72600 = get(m3_35410, NM(93), SITE(46363)); truthy(t72600) ? t72600 : Value(0.0); }), m3_35410}; call(t72598, undefined, t72599, uint32_t(2)); }); }); Value h4_35415 = ({ const Value t72601 = get(P14_35414, NM(155), SITE(46364)); !t72601.none() ? t72601 : Value(0.9); }); Value a2_35416 = ({ const Value t72602 = get(P14_35414, NM(607), SITE(46365)); truthy(t72602) ? t72602 : Value(0.0); }); double k_35417 = (equal(get(m3_35410, NM(877), SITE(46366)), TX(2707)) ? 0.98 : 1.0); Value sx_35418 = add(({ const Value t72603 = get(P14_35414, NM(0), SITE(46367)); truthy(t72603) ? t72603 : Value(0.0); }), Value((std::sin(num(a2_35416)) * 0.52))); Value sy_35419 = add(h4_35415, Value((std::cos(num(a2_35416)) * 0.52))); Value R3_35420 = listed({Value(((({ double t72605 = (num(X_35411) - num(get(m3_35410, NM(0), SITE(46368)))); (t72605 * num(({ const Value t72604 = get(m3_35410, NM(85), SITE(46369)); truthy(t72604) ? t72604 : Value(1.0); }))); }) / k_35417) - num(sx_35418))), Value((((num(Y_35412) - num(({ const Value t72606 = get(m3_35410, NM(33), SITE(46370)); truthy(t72606) ? t72606 : Value(0.0); }))) / k_35417) - num(sy_35419)))});
(void)({ const Value t72610 = ({ Obj* t72607 = object(3); copyInto(t72607, get(m3_35410, NM(601), SITE(46371))); t72607->put(NM(65), R3_35420); copyInto(t72607, (truthy(get(o_35413, NM(27), SITE(46373))) ? made(SHAPE(757), {listed({Value((num(element(R3_35420, 0.0)) - 0.05)), ({ Value t72609 = element(R3_35420, 1.0); add(t72609, ({ const Value t72608 = get(o_35413, NM(2048), SITE(46372)); !t72608.none() ? t72608 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t72607}; }); set(m3_35410, NM(601), t72610, SITE(46374)); t72610; });
return m3_35410;
}
// still9 146063
Value f4859(Value x_35991, Value V3_35992, Value P14_35993, Value s2_35994, Value shop2_35995) { Globals& G = *now_; 
if (truthy(get(P14_35993, NM(892), SITE(47139)))) {
return f4814(x_35991, V3_35992, P14_35993, s2_35994);
}
const Value t74120 = V3_35992; needObject(t74120); Value k_35996 = get(t74120, NM(107), SITE(47140)); Value X_35997 = get(t74120, NM(76), SITE(47141)); Value g_35998 = get(t74120, NM(33), SITE(47142)); Value w_35999 = get(t74120, NM(32), SITE(47143)); Value h4_36000 = get(t74120, NM(155), SITE(47144)); Value B8_36001 = get(V3_35992, NM(799), SITE(47145)); Value p_36002 = ({ const Value t74121[] = {x_35991, k_35996}; construct(G.Pen4_3708, t74121, uint32_t(2)); }); Value R3_36003 = ({ const Value t74122[] = {Value(41.0)}; call(G.rng5_4518, undefined, t74122, uint32_t(1)); }); Value H5_36004 = get(P14_35993, NM(176), SITE(47146)); double top2_36005 = (num(B8_36001) - (G.HIGH7_4520 * num(k_35996))); double y02_36006 = Jmax(0.0, top2_36005);
Value G14_36007 = undefined;
(void)({ const Value t74123 = TX(3904); set(x_35991, NM(49), t74123, SITE(47147)); t74123; });
(void)({ const Value t74124 = x_35991; ({ const Value t74125[] = {Value(0.0), Value(y02_36006), w_35999, Value((num(B8_36001) - y02_36006))}; invoke(t74124, NM(235), SITE(47148), t74125, uint32_t(4)); }); });
double bh_36008 = (0.2 * num(k_35996)); double bw_36009 = (0.4 * num(k_35996));
{ double r_36013 = 0.0;
for (; ({ double t74127 = (r_36013 * bh_36008); (t74127 < (num(B8_36001) - y02_36006)); }); (r_36013 = (r_36013 + 1.0))) {
{ double q2_36014 = (-1.0);
for (; ({ double t74129 = (q2_36014 * bw_36009); less(Value(t74129), add(w_35999, Value(bw_36009)), 0); }); (q2_36014 = (q2_36014 + 1.0))) {
{
double a2_36015 = ({ double t74130 = (q2_36014 * bw_36009); (t74130 + (truthy(double(i32(r_36013) & i32(1.0))) ? (bw_36009 / 2.0) : 0.0)); }); double b_36016 = (num(B8_36001) - ((r_36013 + 1.0) * bh_36008)); Value u_36017 = call(R3_36003, undefined, nullptr, uint32_t(0)); bool hi_36018 = ((((r_36013 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t74131 = (r_36013 * 7.0); (t74131 + (q2_36014 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t74132 = (hi_36018 ? glue({TX(2251), Value(double(i32((128.0 + (num(u_36017) * 16.0))) | i32(0.0))), TX(25), Value(double(i32((125.0 + (num(u_36017) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((118.0 + (num(u_36017) * 14.0))) | i32(0.0))), TX(74)}) : glue({TX(2251), Value(double(i32((184.0 + (num(u_36017) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((182.0 + (num(u_36017) * 13.0))) | i32(0.0))), TX(25), Value(double(i32((170.0 + (num(u_36017) * 14.0))) | i32(0.0))), TX(74)})); set(x_35991, NM(49), t74132, SITE(47149)); t74132; });
(void)({ const Value t74133 = x_35991; ({ const Value t74134[] = {Value((a2_36015 + 0.6)), Value((b_36016 + 0.6)), Value((bw_36009 - 1.2)), Value((bh_36008 - 1.2))}; invoke(t74133, NM(235), SITE(47150), t74134, uint32_t(4)); }); });
}
} }
} }
(void)(G14_36007 = ({ const Value t74135 = x_35991; ({ const Value t74136[] = {Value(0.0), Value(y02_36006), Value(0.0), B8_36001}; invoke(t74135, NM(225), SITE(47151), t74136, uint32_t(4)); }); }));
(void)({ const Value t74137 = G14_36007; ({ const Value t74138[] = {Value(0.0), TX(3905)}; invoke(t74137, NM(226), SITE(47152), t74138, uint32_t(2)); }); });
(void)({ const Value t74139 = G14_36007; ({ const Value t74140[] = {Value(0.35), TX(3906)}; invoke(t74139, NM(226), SITE(47153), t74140, uint32_t(2)); }); });
(void)({ const Value t74141 = G14_36007; ({ const Value t74142[] = {Value(0.8), TX(3907)}; invoke(t74141, NM(226), SITE(47154), t74142, uint32_t(2)); }); });
(void)({ const Value t74143 = G14_36007; ({ const Value t74144[] = {Value(1.0), TX(1323)}; invoke(t74143, NM(226), SITE(47155), t74144, uint32_t(2)); }); });
(void)({ const Value t74145 = G14_36007; set(x_35991, NM(49), t74145, SITE(47156)); t74145; });
(void)({ const Value t74146 = x_35991; ({ const Value t74147[] = {Value(0.0), Value(y02_36006), w_35999, Value((num(B8_36001) - y02_36006))}; invoke(t74146, NM(235), SITE(47157), t74147, uint32_t(4)); }); });
if (!truthy(({ const Value t74148[] = {H5_36004, TX(3908)}; call(G.has7_4528, undefined, t74148, uint32_t(2)); }))) {
{
(void)(G14_36007 = ({ const Value t74149 = x_35991; ({ const Value t74150[] = {({ const Value t74151[] = {get(P14_35993, NM(217), SITE(47158))}; call(X_35997, undefined, t74151, uint32_t(1)); }), Value((num(B8_36001) - (2.1 * num(k_35996)))), Value((0.1 * num(k_35996))), ({ const Value t74152[] = {get(P14_35993, NM(217), SITE(47159))}; call(X_35997, undefined, t74152, uint32_t(1)); }), Value((num(B8_36001) - (1.6 * num(k_35996)))), Value((4.2 * num(k_35996)))}; invoke(t74149, NM(236), SITE(47160), t74150, uint32_t(6)); }); }));
(void)({ const Value t74153 = G14_36007; ({ const Value t74154[] = {Value(0.0), TX(3909)}; invoke(t74153, NM(226), SITE(47161), t74154, uint32_t(2)); }); });
(void)({ const Value t74155 = G14_36007; ({ const Value t74156[] = {Value(1.0), TX(3910)}; invoke(t74155, NM(226), SITE(47162), t74156, uint32_t(2)); }); });
(void)({ const Value t74157 = G14_36007; set(x_35991, NM(49), t74157, SITE(47163)); t74157; });
(void)({ const Value t74158 = x_35991; ({ const Value t74159[] = {Value(0.0), Value(y02_36006), w_35999, Value((num(B8_36001) - y02_36006))}; invoke(t74158, NM(235), SITE(47164), t74159, uint32_t(4)); }); });
}
}
if ((top2_36005 > 0.0)) {
{
(void)({ const Value t74160 = TX(3911); set(x_35991, NM(49), t74160, SITE(47165)); t74160; });
(void)({ const Value t74161 = x_35991; ({ const Value t74162[] = {Value(0.0), Value(0.0), w_35999, Value(top2_36005)}; invoke(t74161, NM(235), SITE(47166), t74162, uint32_t(4)); }); });
(void)({ const Value t74163 = p_36002; ({ const Value t74164[] = {Value(0.0), Value(top2_36005), Value(function(w4860, "", 1, {w_35999, k_35996, Value(top2_36005), X_35997, P14_35993}, 2))}; invoke(t74163, NM(6), SITE(47167), t74164, uint32_t(3)); }); });
(void)({ const Value t74165 = p_36002; ({ const Value t74166[] = {({ const Value t74167[] = {get(P14_35993, NM(99), SITE(47168))}; call(X_35997, undefined, t74167, uint32_t(1)); }), Value((top2_36005 + (0.02 * num(k_35996)))), Value(function(w4861, "", 1, {Value(top2_36005), k_35996, s2_35994}, 2))}; invoke(t74165, NM(6), SITE(47169), t74166, uint32_t(3)); }); });
}
}
(void)({ const Value t74168 = p_36002; ({ const Value t74169[] = {Value(0.0), Value(top2_36005), Value(function(w4865, "", 1, {w_35999, k_35996, X_35997, P14_35993}, 2))}; invoke(t74168, NM(6), SITE(47170), t74169, uint32_t(3)); }); });
(void)(G14_36007 = ({ const Value t74170 = x_35991; ({ const Value t74171[] = {Value(0.0), B8_36001, Value(0.0), g_35998}; invoke(t74170, NM(225), SITE(47171), t74171, uint32_t(4)); }); }));
(void)({ const Value t74172 = G14_36007; ({ const Value t74173[] = {Value(0.0), TX(3912)}; invoke(t74172, NM(226), SITE(47172), t74173, uint32_t(2)); }); });
(void)({ const Value t74174 = G14_36007; ({ const Value t74175[] = {Value(1.0), TX(3913)}; invoke(t74174, NM(226), SITE(47173), t74175, uint32_t(2)); }); });
(void)({ const Value t74176 = G14_36007; set(x_35991, NM(49), t74176, SITE(47174)); t74176; });
(void)({ const Value t74177 = x_35991; ({ const Value t74178[] = {Value(0.0), B8_36001, w_35999, Value((num(g_35998) - num(B8_36001)))}; invoke(t74177, NM(235), SITE(47175), t74178, uint32_t(4)); }); });
(void)({ const Value t74179 = TX(3914); set(x_35991, NM(131), t74179, SITE(47176)); t74179; });
(void)({ const double t74180 = Jmax(1.0, (0.008 * num(k_35996))); set(x_35991, NM(135), Value(t74180), SITE(47177)); t74180; });
(void)({ const Value t74181 = x_35991; invoke(t74181, NM(132), SITE(47178), nullptr, uint32_t(0)); });
(void)({ const Value t74182 = x_35991; ({ const Value t74183[] = {({ const Value t74184[] = {Value((num(get(P14_35993, NM(99), SITE(47179))) - 0.5))}; call(X_35997, undefined, t74184, uint32_t(1)); }), B8_36001}; invoke(t74182, NM(139), SITE(47180), t74183, uint32_t(2)); }); });
(void)({ const Value t74185 = x_35991; ({ const Value t74186[] = {({ const Value t74187[] = {Value((num(get(P14_35993, NM(99), SITE(47181))) - 0.42))}; call(X_35997, undefined, t74187, uint32_t(1)); }), add(B8_36001, Value((0.12 * num(k_35996))))}; invoke(t74185, NM(138), SITE(47182), t74186, uint32_t(2)); }); });
(void)({ const Value t74188 = x_35991; ({ const Value t74189[] = {({ const Value t74190[] = {Value((num(get(P14_35993, NM(99), SITE(47183))) - 0.6))}; call(X_35997, undefined, t74190, uint32_t(1)); }), add(B8_36001, Value((0.24 * num(k_35996))))}; invoke(t74188, NM(138), SITE(47184), t74189, uint32_t(2)); }); });
(void)({ const Value t74191 = x_35991; ({ const Value t74192[] = {({ const Value t74193[] = {Value((num(get(P14_35993, NM(99), SITE(47185))) - 0.5))}; call(X_35997, undefined, t74193, uint32_t(1)); }), g_35998}; invoke(t74191, NM(138), SITE(47186), t74192, uint32_t(2)); }); });
(void)({ const Value t74194 = x_35991; ({ const Value t74195[] = {({ const Value t74196[] = {Value((num(get(P14_35993, NM(99), SITE(47187))) - 0.6))}; call(X_35997, undefined, t74196, uint32_t(1)); }), add(B8_36001, Value((0.24 * num(k_35996))))}; invoke(t74194, NM(139), SITE(47188), t74195, uint32_t(2)); }); });
(void)({ const Value t74197 = x_35991; ({ const Value t74198[] = {({ const Value t74199[] = {Value((num(get(P14_35993, NM(99), SITE(47189))) - 0.95))}; call(X_35997, undefined, t74199, uint32_t(1)); }), add(B8_36001, Value((0.33 * num(k_35996))))}; invoke(t74197, NM(138), SITE(47190), t74198, uint32_t(2)); }); });
(void)({ const Value t74200 = x_35991; invoke(t74200, NM(136), SITE(47191), nullptr, uint32_t(0)); });
(void)({ const Value t74201 = p_36002; ({ const Value t74202[] = {({ const Value t74203[] = {Value((num(get(P14_35993, NM(99), SITE(47192))) - 0.72))}; call(X_35997, undefined, t74203, uint32_t(1)); }), Value((num(g_35998) - (0.12 * num(k_35996)))), Value(function(w4866, "", 1, {}, 2))}; invoke(t74201, NM(6), SITE(47193), t74202, uint32_t(3)); }); });
(void)({ const Value t74204 = TX(3915); set(x_35991, NM(49), t74204, SITE(47194)); t74204; });
for (Walk t74205(listed({listed({add(get(P14_35993, NM(99), SITE(47195)), Value(0.8)), Value(0.2)}), listed({add(get(P14_35993, NM(99), SITE(47196)), Value(1.05)), Value(0.1)}), listed({add(get(P14_35993, NM(156), SITE(47197)), Value(0.2)), Value(0.12)})})); t74205.next();) { const Value t74206 = listOf(t74205.now()); Value a2_36038 = element(t74206, 0.0); Value r_36039 = element(t74206, 1.0);
{
(void)({ const Value t74207 = x_35991; invoke(t74207, NM(132), SITE(47198), nullptr, uint32_t(0)); });
(void)({ const Value t74208 = x_35991; ({ const Value t74209[] = {({ const Value t74210[] = {a2_36038}; call(X_35997, undefined, t74210, uint32_t(1)); }), Value((num(g_35998) - (0.15 * num(k_35996)))), Value((num(r_36039) * num(k_35996))), Value((0.035 * num(k_35996))), Value(0.0), Value(0.0), G.TAU70_4510}; invoke(t74208, NM(133), SITE(47199), t74209, uint32_t(7)); }); });
(void)({ const Value t74211 = x_35991; invoke(t74211, NM(134), SITE(47200), nullptr, uint32_t(0)); });
}
}
if (less(get(H5_36004, NM(1862), SITE(47201)), Value(40.0), 1)) {
{
(void)({ const Value t74212 = TX(3916); set(x_35991, NM(49), t74212, SITE(47202)); t74212; });
(void)({ const Value t74213 = x_35991; invoke(t74213, NM(132), SITE(47203), nullptr, uint32_t(0)); });
(void)({ const Value t74214 = x_35991; ({ const Value t74215[] = {({ const Value t74216[] = {add(get(P14_35993, NM(99), SITE(47204)), Value(0.9))}; call(X_35997, undefined, t74216, uint32_t(1)); }), Value((num(g_35998) - (0.16 * num(k_35996)))), Value((0.16 * num(k_35996))), Value((0.04 * num(k_35996))), Value(0.1), Value(0.0), G.TAU70_4510}; invoke(t74214, NM(133), SITE(47205), t74215, uint32_t(7)); }); });
(void)({ const Value t74217 = x_35991; invoke(t74217, NM(134), SITE(47206), nullptr, uint32_t(0)); });
}
}
(void)(G14_36007 = ({ const Value t74218 = x_35991; ({ const Value t74219[] = {Value(0.0), g_35998, Value(0.0), h4_36000}; invoke(t74218, NM(225), SITE(47207), t74219, uint32_t(4)); }); }));
(void)({ const Value t74220 = G14_36007; ({ const Value t74221[] = {Value(0.0), TX(3917)}; invoke(t74220, NM(226), SITE(47208), t74221, uint32_t(2)); }); });
(void)({ const Value t74222 = G14_36007; ({ const Value t74223[] = {Value(1.0), TX(3918)}; invoke(t74222, NM(226), SITE(47209), t74223, uint32_t(2)); }); });
(void)({ const Value t74224 = G14_36007; set(x_35991, NM(49), t74224, SITE(47210)); t74224; });
(void)({ const Value t74225 = x_35991; ({ const Value t74226[] = {Value(0.0), g_35998, w_35999, Value((0.12 * num(k_35996)))}; invoke(t74225, NM(235), SITE(47211), t74226, uint32_t(4)); }); });
(void)(G14_36007 = ({ const Value t74227 = x_35991; ({ const Value t74228[] = {Value(0.0), g_35998, Value(0.0), h4_36000}; invoke(t74227, NM(225), SITE(47212), t74228, uint32_t(4)); }); }));
(void)({ const Value t74229 = G14_36007; ({ const Value t74230[] = {Value(0.0), TX(3919)}; invoke(t74229, NM(226), SITE(47213), t74230, uint32_t(2)); }); });
(void)({ const Value t74231 = G14_36007; ({ const Value t74232[] = {Value(1.0), TX(3920)}; invoke(t74231, NM(226), SITE(47214), t74232, uint32_t(2)); }); });
(void)({ const Value t74233 = G14_36007; set(x_35991, NM(49), t74233, SITE(47215)); t74233; });
(void)({ const Value t74234 = x_35991; ({ const Value t74235[] = {Value(0.0), add(g_35998, Value((0.12 * num(k_35996)))), w_35999, h4_36000}; invoke(t74234, NM(235), SITE(47216), t74235, uint32_t(4)); }); });
{ double n3_36040 = double(i32(((num(w_35999) * (num(h4_36000) - num(g_35998))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t74237 = n3_36040; n3_36040 = (t74237 - 1.0); t74237; })); ) {
{
(void)({ const Value t74239 = ({ Value t74238 = listed({TX(3921), TX(3571)}); element(t74238, double(i32(n3_36040) & i32(1.0))); }); set(x_35991, NM(49), t74239, SITE(47217)); t74239; });
(void)({ const Value t74240 = x_35991; ({ const Value t74241[] = {Value((num(call(R3_36003, undefined, nullptr, uint32_t(0))) * num(w_35999))), ({ Value t74243 = add(g_35998, Value((0.13 * num(k_35996)))); add(t74243, Value(({ Value t74242 = call(R3_36003, undefined, nullptr, uint32_t(0)); (num(t74242) * (num(h4_36000) - num(g_35998))); }))); }), Value((1.0 + (num(call(R3_36003, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R3_36003, undefined, nullptr, uint32_t(0)))}; invoke(t74240, NM(235), SITE(47218), t74241, uint32_t(4)); }); });
}
} }
(void)({ const Value t74244 = TX(3922); set(x_35991, NM(49), t74244, SITE(47219)); t74244; });
(void)({ const Value t74245 = x_35991; ({ const Value t74246[] = {Value(0.0), g_35998, w_35999, Value(1.0)}; invoke(t74245, NM(235), SITE(47220), t74246, uint32_t(4)); }); });
(void)({ const Value t74247 = p_36002; ({ const Value t74248[] = {({ const Value t74249[] = {Value((num(get(P14_35993, NM(99), SITE(47221))) - 1.5))}; call(X_35997, undefined, t74249, uint32_t(1)); }), add(g_35998, Value((0.3 * num(k_35996)))), Value(function(w4867, "", 1, {}, 2))}; invoke(t74247, NM(6), SITE(47222), t74248, uint32_t(3)); }); });
(void)({ const Value t74250 = p_36002; ({ const Value t74251[] = {({ const Value t74252[] = {add(get(P14_35993, NM(97), SITE(47223)), Value(0.6))}; call(X_35997, undefined, t74252, uint32_t(1)); }), add(g_35998, Value((0.32 * num(k_35996)))), Value(function(w4868, "", 1, {}, 2))}; invoke(t74250, NM(6), SITE(47224), t74251, uint32_t(3)); }); });
Value sh2_36012 = Value(function(w4871, "sh2", 1, {}, 2));
(void)f4870(TX(3495), Value(function(w4872, "", 1, {}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(3496), Value(function(w4873, "", 1, {s2_35994}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(622), sh2_36012, p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)({ const Value t74255 = ({ const Value t74253 = get(H5_36004, NM(1326), SITE(47225)); ({ const Value t74254[] = {Value((-2.0))}; invoke(t74253, NM(187), SITE(47226), t74254, uint32_t(1)); }); }); ({ const Value t74256[] = {Value(function(w4875, "", 2, {p_36002, X_35997, B8_36001, k_35996, P14_35993}, 2))}; invoke(t74255, NM(12), SITE(47227), t74256, uint32_t(1)); }); });
{ Box* n3_36054 = box(Value(0.0));
for (bool t74257 = false;; t74257 = true) { if (t74257) { n3_36054 = box(n3_36054->v); (n3_36054->v = Value((num(n3_36054->v) + 1.0)));
 } if (!less(n3_36054->v, Value(5.0), 0)) break;
(void)({ Value t74258 = add(TX(606), n3_36054->v); f4870(t74258, Value(function(w4876, "", 1, {H5_36004, Value(reinterpret_cast<uint64_t>(n3_36054), 0)}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993); });
} }
if (!truthy(get(H5_36004, NM(1902), SITE(47228)))) {
(void)({ const Value t74259 = p_36002; ({ const Value t74260[] = {({ const Value t74261[] = {add(get(get(get(P14_35993, NM(6), SITE(47229)), NM(836), SITE(47230)), NM(0), SITE(47231)), Value(1.18))}; call(X_35997, undefined, t74261, uint32_t(1)); }), Value((num(B8_36001) - (1.93 * num(k_35996)))), Value(function(w4878, "", 1, {}, 2))}; invoke(t74259, NM(6), SITE(47232), t74260, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H5_36004, NM(1326), SITE(47233)), SITE(47234)))) {
(void)({ const Value t74262 = p_36002; ({ const Value t74263[] = {({ const Value t74264[] = {add(get(get(get(P14_35993, NM(6), SITE(47235)), NM(836), SITE(47236)), NM(0), SITE(47237)), Value(0.16))}; call(X_35997, undefined, t74264, uint32_t(1)); }), Value((num(B8_36001) - (1.93 * num(k_35996)))), Value(function(w4879, "", 1, {}, 2))}; invoke(t74262, NM(6), SITE(47238), t74263, uint32_t(3)); }); });
}
(void)f4870(TX(3504), sh2_36012, p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(3894), Value(function(w4880, "", 1, {}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(2510), Value(function(w4881, "", 1, {}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(3655), Value(function(w4882, "", 1, {}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(3895), Value(function(w4884, "", 1, {H5_36004}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(2568), Value(function(w4885, "", 1, {H5_36004}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(2800), Value(function(w4886, "", 1, {}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(893), Value(function(w4887, "", 1, {H5_36004}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(1669), Value(function(w4888, "", 1, {H5_36004}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(3892), Value(function(w4889, "", 1, {}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(3490), G.vice_3738, p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(3893), Value(function(w4890, "", 1, {H5_36004}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(3897), Value(function(w4902, "", 1, {}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(16), Value(function(w4903, "", 1, {s2_35994, H5_36004}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(3901), Value(function(w4906, "", 1, {s2_35994}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(1106), Value(function(w4909, "", 1, {}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
(void)f4870(TX(3610), G.chest2_4534, p_36002, X_35997, B8_36001, k_35996, P14_35993);
if (truthy(f4869(TX(3489), P14_35993))) {
(void)f4870(TX(3489), Value(function(w4911, "", 1, {}, 2)), p_36002, X_35997, B8_36001, k_35996, P14_35993);
}
if (truthy(({ const Value t74265[] = {H5_36004, TX(2012)}; call(G.has7_4528, undefined, t74265, uint32_t(2)); }))) {
(void)({ const Value t74266 = p_36002; ({ const Value t74267[] = {({ const Value t74268[] = {Value((num(get(P14_35993, NM(156), SITE(47239))) - 0.02))}; call(X_35997, undefined, t74268, uint32_t(1)); }), B8_36001, Value(function(w4912, "", 1, {}, 2))}; invoke(t74266, NM(6), SITE(47240), t74267, uint32_t(3)); }); });
} else {
(void)({ const Value t74269 = p_36002; ({ const Value t74270[] = {({ const Value t74271[] = {add(get(P14_35993, NM(156), SITE(47241)), Value(0.02))}; call(X_35997, undefined, t74271, uint32_t(1)); }), Value((num(B8_36001) - (1.18 * num(k_35996)))), Value(function(w4914, "", 1, {}, 2))}; invoke(t74269, NM(6), SITE(47242), t74270, uint32_t(3)); }); });
}
return undefined;
}
Value w4859(const Call& c) { (void)c;  return Value(f4859(c[0], c[1], c[2], c[3], c[4])); }
// function 146356
Value w4913(const Call& c) { (void)c;     Value p3_36112 = c[0]; 
(void)({ const Value t74600 = p3_36112; ({ const Value t74601[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(3782), Value(0.07)}; invoke(t74600, NM(215), SITE(47404), t74601, uint32_t(3)); }); });
(void)({ const Value t74602 = p3_36112; ({ const Value t74603[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(3782), Value(0.055)}; invoke(t74602, NM(215), SITE(47405), t74603, uint32_t(3)); }); });
(void)({ const Value t74604 = p3_36112; ({ const Value t74605[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4020)}; invoke(t74604, NM(97), SITE(47406), t74605, uint32_t(5)); }); });
(void)({ const Value t74606 = p3_36112; ({ const Value t74607[] = {Value(0.15), Value(0.035), Value(0.035), TX(197)}; invoke(t74606, NM(80), SITE(47407), t74607, uint32_t(4)); }); });
(void)({ const Value t74608 = p3_36112; ({ const Value t74609[] = {TX(4021), Value(0.045), Value(0.7), Value(0.05), TX(4022)}; invoke(t74608, NM(93), SITE(47408), t74609, uint32_t(5)); }); });
return undefined;
}
// x 147685
double f5036(Value t_36500) { Globals& G = *now_; 
return ((-9.0) * ({ double t75424 = (1.0 - (num(({ const Value t75422[] = {Value(Jmin(1.0, (num(t_36500) / 4.4)))}; call(G.ease16_4561, undefined, t75422, uint32_t(1)); })) * 0.2)); (t75424 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t75423[] = {Value((num(t_36500) / 4.4))}; call(G.clamp37_4560, undefined, t75423, uint32_t(1)); }))), 2.0)))); }));
}
// function 147818
Value w5088(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36624 = c.fn->held_()[0]; const Value up6_36630 = c.fn->held_()[1]; const double s2_36626 = num(c.fn->held_()[2]);  Value p2_36641 = c[0]; 
return ({ const Value t75684[] = {p2_36641, t_36624, up6_36630, Value((s2_36626 > 3.7))}; call(G.loader_4578, undefined, t75684, uint32_t(4)); });
}
// at 148232
Value w5165(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_36972 = truthy(c.fn->held_()[0]); const Value c2_36966 = c.fn->held_()[1]; const Value mx_36971 = c.fn->held_()[2]; const Value ex_36969 = c.fn->held_()[3]; const double y_36970 = num(c.fn->held_()[4]); const Value what_36967 = c.fn->held_()[5]; const Value G14_36968 = c.fn->held_()[6];  Value t_36974 = c[0]; 
double out7_36975 = ({ Value t76325 = ({ const Value t76323[] = {t_36974, Value(0.9), Value(1.5)}; call(G.S21_4622, undefined, t76323, uint32_t(3)); }); (num(t76325) * (big3_36972 ? 1.0 : (1.0 - num(({ const Value t76324[] = {t_36974, Value(3.0), Value(3.6)}; call(G.S21_4622, undefined, t76324, uint32_t(3)); }))))); }); Value m3_36976 = ({ Value t76326 = get(c2_36966, NM(877), SITE(48482)); Value t76327 = listed({listed({Value(0.0), mx_36971, TX(4210), made(SHAPE(92), {TX(3642)})}), listed({Value(0.9), mx_36971, TX(3644)}), listed({Value((big3_36972 ? 9.0 : 3.6)), mx_36971, TX(4210), made(SHAPE(92), {TX(3642)})})}); f4697(t_36974, t76326, t76327, made(SHAPE(171), {Value((-1.0))})); }); Value hx7_36977 = ({ const Value t76328[] = {add(ex_36969, Value(0.06)), Value((num(mx_36971) - 0.36)), Value(out7_36975)}; call(G.mix26_4618, undefined, t76328, uint32_t(3)); }); Value hy2_36978 = ({ const Value t76329[] = {Value(y_36970), Value((big3_36972 ? 0.3 : 0.74)), Value(out7_36975)}; call(G.mix26_4618, undefined, t76329, uint32_t(3)); });
if (truthy(({ const Value t76330[] = {t_36974, Value(0.9), Value((big3_36972 ? 9.0 : 3.6))}; call(G.on8_4623, undefined, t76330, uint32_t(3)); }))) {
(void)({ Value t76331 = add(hx7_36977, Value(0.08)); f4698(m3_36976, t76331, hy2_36978, made(SHAPE(766), {Value(1.0)})); });
} else {
(void)({ Value t76333 = add(ex_36969, Value(0.14)); f4698(m3_36976, t76333, Value(((y_36970 + 0.04) + (0.035 * num(({ const Value t76332[] = {t_36974, Value((less(t_36974, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_4399, undefined, t76332, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(879), {made(SHAPE(882), {Value((big3_36972 && (out7_36975 > 0.02)))}), listed({m3_36976}), listed({Value(function(w5166, "", 1, {what_36967, ex_36969, t_36974, Value(out7_36975), Value(big3_36972), hx7_36977, G14_36968, hy2_36978}, 2))})});
}
// at 148454
Value w5221(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37158 = num(c.fn->held_()[0]); const Value clear_37159 = c.fn->held_()[1]; const Value c2_37153 = c.fn->held_()[2]; const Value G14_37154 = c.fn->held_()[3]; const Value H1_37157 = c.fn->held_()[4]; const Value H22_37161 = c.fn->held_()[5]; const Value d_37160 = c.fn->held_()[6]; const Value far6_37162 = c.fn->held_()[7]; const Value i1_37155 = c.fn->held_()[8]; const Value i2_37156 = c.fn->held_()[9];  Value t_37169 = c[0]; 
bool a2_37170 = less(t_37169, Value(3.75), 0); Value y_37171 = (a2_37170 ? ({ const Value t76638[] = {Value(y02_37158), clear_37159, ({ const Value t76639[] = {t_37169, Value(0.3), Value(2.1)}; call(G.S21_4622, undefined, t76639, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76638, uint32_t(3)); }) : ({ const Value t76640[] = {clear_37159, Value(y02_37158), ({ const Value t76641[] = {t_37169, Value(5.4), Value(7.0)}; call(G.S21_4622, undefined, t76641, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76640, uint32_t(3)); })); double dx_37172 = (a2_37170 ? (1.9 * num(({ const Value t76642[] = {t_37169, Value(2.3), Value(4.0)}; call(G.S21_4622, undefined, t76642, uint32_t(3)); }))) : (less(t_37169, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t76643[] = {t_37169, Value(3.6), Value(5.3)}; call(G.S21_4622, undefined, t76643, uint32_t(3)); })))) : (1.9 * num(({ const Value t76644[] = {t_37169, Value(7.4), Value(9.0)}; call(G.S21_4622, undefined, t76644, uint32_t(3)); }))))); Value h4_37173 = ({ Value t76649 = ({ Obj* t76645 = object(2); copyInto(t76645, G14_37154); t76645->put(NM(176), (a2_37170 ? H1_37157 : H22_37161)); Value{t76645}; }); f5172(c2_37153, t76649, y_37171, dx_37172, (truthy(({ const Value t76648 = ({ const Value t76646[] = {t_37169, Value(0.2), Value(2.1)}; call(G.on8_4623, undefined, t76646, uint32_t(3)); }); truthy(t76648) ? t76648 : ({ const Value t76647[] = {t_37169, Value(5.4), Value(7.0)}; call(G.on8_4623, undefined, t76647, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_37169) * 9.0)))) : 0.0)); }); Value stay_37174 = ({ Value t76650 = get(h4_37173, NM(76), SITE(48669)); add(t76650, Value((num(d_37160) * 0.66))); }); bool run9_37175 = less(t_37169, Value(10.6), 1); Value turn4_37176 = ({ const Value t76651[] = {t_37169, Value(9.7), Value(10.6)}; call(G.on8_4623, undefined, t76651, uint32_t(3)); });
Value m3_37177 = undefined;
if (less(t_37169, Value(8.7), 0)) {
{
(void)(m3_37177 = made(SHAPE(765), {get(c2_37153, NM(877), SITE(48670)), stay_37174, Value((-num(d_37160))), t_37169, (truthy(({ const Value t76654 = ({ const Value t76652[] = {t_37169, Value(0.2), Value(2.1)}; call(G.on8_4623, undefined, t76652, uint32_t(3)); }); truthy(t76654) ? t76654 : ({ const Value t76653[] = {t_37169, Value(5.4), Value(7.0)}; call(G.on8_4623, undefined, t76653, uint32_t(3)); }); })) ? TX(190) : TX(908))}));
if (equal(get(m3_37177, NM(84), SITE(48671)), TX(190))) {
(void)({ Value t76656 = m3_37177; Value t76657 = ({ Value t76655 = get(h4_37173, NM(76), SITE(48672)); add(t76655, Value((num(d_37160) * 0.42))); }); f4698(t76656, t76657, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_37169) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t76659 = ({ const Value t76658[] = {t_37169, Value(2.3), Value(5.3)}; call(G.on8_4623, undefined, t76658, uint32_t(3)); }); truthy(t76659) ? t76659 : Value(less(t_37169, Value(7.4), 1)); }))) {
(void)({ Value t76661 = m3_37177; ({ const double t76660 = (((-num(d_37160)) * dx_37172) * 4.0); set(t76661, NM(79), Value(t76660), SITE(48673)); t76660; }); });
}
}
}
}
if (less(t_37169, Value(8.7), 3)) {
(void)(m3_37177 = ({ const Value t76662[] = {t_37169, c2_37153, far6_37162, d_37160}; call(G.standBack_4635, undefined, t76662, uint32_t(4)); }));
}
Value o_37178 = ({ const Value t76663[] = {t_37169, c2_37153, d_37160}; call(G.onlooker_4636, undefined, t76663, uint32_t(3)); });
double pulse_37179 = (truthy(turn4_37176) ? (std::sin((num(t_37169) * 24.0)) * 0.018) : (run9_37175 ? ({ double t76664 = (std::sin((num(t_37169) * 61.0)) * 0.012); (t76664 * (1.0 + (2.0 * std::exp(((-(num(t_37169) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t76665 = object(7); t76665->put(NM(898), made(SHAPE(783), {Value(less(t_37169, Value(8.7), 0)), Value(pulse_37179), Value(run9_37175)})); t76665->put(NM(2076), Value(less(t_37169, Value(8.7), 0))); t76665->put(NM(1417), listed({TX(778)})); t76665->put(NM(2050), listed({m3_37177, o_37178})); { const Name k_ = nameOf(((std::fabs(dx_37172) > 1.25) ? TX(645) : TX(1405))); t76665->put(k_, (less(t_37169, Value(8.7), 0) ? listed({Value(function(w5222, "", 1, {h4_37173, Value(a2_37170), i1_37155, t_37169, i2_37156, H1_37157, H22_37161, c2_37153, G14_37154}, 2))}) : Value(array()))); } t76665->put(NM(2110), Value(true)); t76665->put(NM(220), (run9_37175 ? made(SHAPE(687), {Value((num(t_37169) - 10.6))}) : null)); Value{t76665}; });
}
// function 151031
Value w5286(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37510 = c[0]; 
(void)({ const Value t77267 = p2_37510; ({ const Value t77268[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4296), G.INK15_4707, Value(0.02)}; invoke(t77267, NM(97), SITE(49127), t77268, uint32_t(7)); }); });
(void)({ const Value t77269 = p2_37510; ({ const Value t77270[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4297), G.INK15_4707, Value(0.01)}; invoke(t77269, NM(97), SITE(49128), t77270, uint32_t(7)); }); });
return undefined;
}
// home 151109
Value f5309(Value c2_37560, Value d_37561) { Globals& G = *now_; 
const Value t77372 = c2_37560; needObject(t77372); Value P14_37562 = get(t77372, NM(601), SITE(49213)); Value G14_37563 = get(t77372, NM(398), SITE(49214)); bool first3_37564 = equal(get(d_37561, NM(9), SITE(49215)), TX(4306)); Value a2_37565 = ({ const Value t77373[] = {P14_37562, Value(1.7)}; call(G.spot5_4740, undefined, t77373, uint32_t(2)); }); double stop2_37566 = 3.2; double len_37567 = 6.6; Value small9_37569 = ({ const Value t77374 = get(G14_37563, NM(1140), SITE(49216)); truthy(t77374) ? t77374 : Value(equal(get(G14_37563, NM(9), SITE(49217)), TX(1209))); }); Value who4_37570 = (first3_37564 ? listed({listed({TX(2705), Value(0.0)})}) : G.crew2_4739);
return made(SHAPE(826), {Value(len_37567), listed({Value(0.62)}), Value(4.1), Value(function(w5311, "view", 1, {G14_37563, a2_37565}, 2)), Value(array()), (first3_37564 ? listed({listed({Value(1.0), TX(946), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4307), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4307), Value((-1.0)), Value(0.3)})})), Value(function(w5312, "at", 1, {G14_37563, small9_37569, who4_37570, a2_37565, d_37561, Value(first3_37564), Value(stop2_37566)}, 0))});
}
// view 151118
Value w5315(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37582 = c.fn->held_()[0]; const Value a2_37584 = c.fn->held_()[1];  Value t_37593 = c[0]; 
return listed({({ const Value t77388[] = {Value((num(add(add(get(G14_37582, NM(509), SITE(49229)), a2_37584), Value(1.4))) / 2.0)), add(a2_37584, Value(0.25)), ({ const Value t77389[] = {t_37593, Value(1.5), Value(3.0)}; call(G.S35_4734, undefined, t77389, uint32_t(3)); })}; call(G.mix30_4731, undefined, t77388, uint32_t(3)); }), Value(1.25), ({ const Value t77390[] = {Value(1.2), Value(1.6), ({ const Value t77391[] = {t_37593, Value(1.5), Value(3.0)}; call(G.S35_4734, undefined, t77391, uint32_t(3)); })}; call(G.mix30_4731, undefined, t77390, uint32_t(3)); })});
}
// callCareer 157780
Value f5421(Value g_37934, Value i_37935, Value j_37936) { Globals& G = *now_; 
if (truthy(g_37934)) {
return ({ const Value t78533 = G.pa_4948; ({ const Value t78534[] = {({ const Value t78535 = element(G.CRANK_5134, g_37934); !t78535.none() ? t78535 : Value(1.0); }), Value(0.3), g_37934}; invoke(t78533, NM(935), SITE(50383), t78534, uint32_t(3)); }); });
}
if (looseEqual(i_37935, null)) {
return undefined;
}
(void)({ const Value t78536 = G.pa_4948; ({ const Value t78537[] = {Value(1.0), Value(0.4), TX(3), add(TX(2311), ({ const Value t78538[] = {i_37935}; call(G.engineOf_159, undefined, t78538, uint32_t(1)); }))}; invoke(t78536, NM(935), SITE(50384), t78537, uint32_t(4)); }); });
if (!looseEqual(j_37936, null)) {
(void)({ const Value t78539 = G.pa_4948; ({ const Value t78540[] = {Value(1.0), Value(0.3), TX(4416), add(TX(2311), ({ const Value t78541[] = {j_37936}; call(G.engineOf_159, undefined, t78541, uint32_t(1)); }))}; invoke(t78539, NM(935), SITE(50385), t78540, uint32_t(4)); }); });
}
return undefined;
}
Value w5421(const Call& c) { (void)c;  return Value(f5421(c[0], c[1], c[2])); }
// clock5 158101
Value f5427(Value t_37949) { Globals& G = *now_; 
(void)({ Value t78633 = G.ck_5163; ({ const Value t78632 = (equal(get(t_37949, NM(1681), SITE(50476)), Value(1.0)) ? TX(4518) : ({ const Value t78630 = ({ const Value t78629 = get(get(G.S36_4966, NM(304), SITE(50470)), NM(1919), SITE(50471)); !t78629.none() ? t78629 : get(t_37949, NM(2247), SITE(50472)); }); ({ const Value t78631[] = {Value((truthy(get(get(G.S36_4966, NM(304), SITE(50473)), NM(1919), SITE(50474))) ? 3.0 : 2.0))}; invoke(t78630, NM(145), SITE(50475), t78631, uint32_t(1)); }); })); set(t78633, NM(2172), t78632, SITE(50477)); t78632; }); });
Value r_37950 = call(G.rivalData_4990, undefined, nullptr, uint32_t(0));
Value s2_37951 = TX(26);
if (truthy(({ const Value t78635 = ({ const Value t78634 = r_37950; !truthy(t78634) ? t78634 : Value(less(get(t_37949, NM(1681), SITE(50478)), Value(2.0), 3)); }); !truthy(t78635) ? t78635 : Value(less(get(t_37949, NM(1680), SITE(50479)), Value(1.0), 1)); }))) {
{
Value g_37952 = get(r_37950, NM(1680), SITE(50480)); Value FIN_37953 = get(get(get(G.S36_4966, NM(898), SITE(50481)), NM(1405), SITE(50482)), NM(1668), SITE(50483)); double p_37954 = Jmin(num(get(t_37949, NM(1680), SITE(50484))), num(FIN_37953));
if ((looseEqual(get(get(G.S36_4966, NM(304), SITE(50485)), NM(267), SITE(50486)), null) || less(get(t_37949, NM(1680), SITE(50487)), FIN_37953, 0))) {
{
double k_37956 = 1.0;
while ((({ double t78636 = k_37956; (t78636 < (num(lengthOf(g_37952, SITE(50488))) - 1.0)); }) && less(element(g_37952, k_37956), Value(p_37954), 0))) {
(k_37956 = (k_37956 + 1.0));
}
(void)({ Value t78644 = get(G.S36_4966, NM(304), SITE(50491)); ({ const double t78643 = ({ double t78642 = ({ Value t78638 = get(t_37949, NM(25), SITE(50489)); (num(t78638) - num(({ const Value t78637 = get(r_37950, NM(822), SITE(50490)); truthy(t78637) ? t78637 : Value(0.0); }))); }); (t78642 - (({ double t78641 = (k_37956 - 1.0); (t78641 + ({ double t78640 = (p_37954 - num(element(g_37952, (k_37956 - 1.0)))); (t78640 / Jmax(0.01, ({ Value t78639 = element(g_37952, k_37956); (num(t78639) - num(element(g_37952, (k_37956 - 1.0)))); }))); })); }) / 10.0)); }); set(t78644, NM(267), Value(t78643), SITE(50492)); t78643; }); });
}
}
Value d_37955 = get(get(G.S36_4966, NM(304), SITE(50493)), NM(267), SITE(50494));
(void)(s2_37951 = glue({({ const Value t78645 = Value(std::fabs(num(d_37955))); ({ const Value t78646[] = {Value(2.0)}; invoke(t78645, NM(145), SITE(50495), t78646, uint32_t(1)); }); }), TX(4519), (less(d_37955, Value(0.0), 0) ? TX(4520) : TX(4521)), TX(183), (equal(get(r_37950, NM(18), SITE(50498)), TX(4357)) ? TX(4522) : (truthy(get(G.S36_4966, NM(2158), SITE(50497))) ? get(r_37950, NM(18), SITE(50496)) : TX(4376)))}));
}
}
(void)({ Value t78648 = G.cs_5164; ({ const Value t78647 = s2_37951; set(t78648, NM(2172), t78647, SITE(50499)); t78647; }); });
return undefined;
}
// clamp 411
Value w5511(const Call& c) { (void)c;     Value x_38174 = c[0]; Value t79809 = c[1]; if (t79809.undef()) t79809 = Value(0.0); Value a2_38175 = t79809; Value t79810 = c[2]; if (t79810.undef()) t79810 = Value(1.0); Value b_38176 = t79810; 
return (less(x_38174, a2_38175, 0) ? a2_38175 : (less(x_38174, b_38176, 1) ? b_38176 : x_38174));
}
// hit 696
Value w5546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_38278 = c[0]; 
if ((less(get(self, NM(1143), SITE(51878)), Value(0.12), 0) && less(px3_38278, get(self, NM(2360), SITE(51879)), 2))) {
return undefined;
}
(void)({ const Value t79988 = px3_38278; set(self, NM(2360), t79988, SITE(51880)); t79988; });
(void)({ const double t79989 = 0.0; set(self, NM(1143), Value(t79989), SITE(51881)); t79989; });
return undefined;
}
// clamp2 1228
Value w5586(const Call& c) { (void)c;     Value x_38678 = c[0]; Value t80724 = c[1]; if (t80724.undef()) t80724 = Value(0.0); Value a2_38679 = t80724; Value t80725 = c[2]; if (t80725.undef()) t80725 = Value(1.0); Value b_38680 = t80725; 
return (less(x_38678, a2_38679, 0) ? a2_38679 : (less(x_38678, b_38680, 1) ? b_38680 : x_38678));
}
// function 3997
Value w5861(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value p_40300 = c.fn->held_()[2]; const Value N8_40305 = c.fn->held_()[3];  Value f3_40308 = c[0]; Value i_40309 = c[1]; 
const Value t84754 = listOf(element(get(self, NM(1121), SITE(55208)), i_40309)); Value X_40310 = element(t84754, 0.0); Value y_40311 = element(t84754, 1.0); Value d_40312 = element(t84754, 2.0); Value w_40313 = ({ const Value t84755[] = {Value((num(d_40312) * (134.0 - (88.0 * num(({ const Value t84756[] = {f3_40308, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84756, uint32_t(3)); }))))))}; call(clk2_39110, undefined, t84755, uint32_t(1)); }); double c2_40314 = std::cos(num(w_40313)); double s2_40315 = std::sin(num(w_40313));
(void)({ const Value t84757 = p_40300; ({ const Value t84758[] = {N8_40305, Value(1.9), add(X_40310, Value((c2_40314 * 17.0))), add(y_40311, Value((s2_40315 * 17.0))), add(X_40310, Value((c2_40314 * 31.5))), add(y_40311, Value((s2_40315 * 31.5)))}; invoke(t84757, NM(195), SITE(55209), t84758, uint32_t(6)); }); });
return undefined;
}
// function 5174
Value w5935(const Call& c) { (void)c;     Value q2_40785 = c[0]; Value i_40786 = c[1]; 
return Value((truthy(double(i32(num(i_40786)) & i32(1.0))) ? (num(q2_40785) * 0.945) : ((-40.0) + (num(add(q2_40785, Value(40.0))) * 0.945))));
}
// live 5897
Value w5985(const Call& c) { Globals& G = *now_; (void)c;     Value p_41070 = c[0]; Value S37_41071 = c[1]; Value D9_41072 = c[2]; Value v_41073 = c[3]; 
(void)({ const Value t86739 = p_41070; ({ const Value t86740[] = {get(v_41073, NM(57), SITE(56463)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t86741 = v_41073; ({ const Value t86742[] = {TX(5641), TX(5651)}; invoke(t86741, NM(196), SITE(56464), t86742, uint32_t(2)); }); }), ({ Obj* t86743 = object(2); copyInto(t86743, G.AIR2_194); t86743->put(NM(2400), Value(15.0)); Value{t86743}; })}; invoke(t86739, NM(2430), SITE(56465), t86740, uint32_t(6)); }); });
(void)({ const Value t86744 = p_41070; ({ const Value t86745[] = {get(v_41073, NM(867), SITE(56466)), Value(10.0), Value(58.6), Value(11.0), TX(5641), ({ Obj* t86746 = object(2); copyInto(t86746, G.AIR2_194); t86746->put(NM(2400), Value(34.0)); Value{t86746}; })}; invoke(t86744, NM(2430), SITE(56467), t86745, uint32_t(6)); }); });
(void)({ const Value t86747 = p_41070; ({ const Value t86748[] = {get(v_41073, NM(2439), SITE(56468)), Value(10.0), Value(69.4), Value(5.6), TX(5642), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t86747, NM(60), SITE(56469), t86748, uint32_t(6)); }); });
(void)({ const Value t86749 = p_41070; ({ const Value t86750[] = {Value(0.0), Value(0.0), ({ const Value t86751 = p_41070; ({ const Value t86752[] = {S37_41071, get(v_41073, NM(28), SITE(56470))}; invoke(t86751, NM(1353), SITE(56471), t86752, uint32_t(2)); }); }), TX(4873), Value(72.0), Value(7.0), TX(5652), Value(15.0)}; invoke(t86749, NM(522), SITE(56472), t86750, uint32_t(8)); }); });
(void)({ const Value t86753 = p_41070; ({ const Value t86754[] = {Value(0.0), Value(0.0), Value(7.0), TX(5653)}; invoke(t86753, NM(207), SITE(56473), t86754, uint32_t(4)); }); });
(void)({ const Value t86755 = p_41070; ({ const Value t86756[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(5654)}; invoke(t86755, NM(306), SITE(56474), t86756, uint32_t(5)); }); });
return undefined;
}
// X 6626
Value w6057(const Call& c) { (void)c;     Value f3_41406 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_41406))));
}
// plain 8864
Value w6193(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41976 = c[0]; 
(G.off_282 = (G.off_282 + 1.0));
(void)({ const Value t89018 = global(NM(282), SITE(58096)); ({ const Value t89019[] = {Value(1.0)}; invoke(t89018, NM(820), SITE(58097), t89019, uint32_t(1)); }); });
{ Finally fin_89020([&] {
(G.off_282 = (G.off_282 - 1.0));
(void)({ const Value t89021 = global(NM(282), SITE(58098)); ({ const Value t89022[] = {Value((-1.0))}; invoke(t89021, NM(820), SITE(58099), t89022, uint32_t(1)); }); });
});
{
return call(f3_41976, undefined, nullptr, uint32_t(0));
}
}
}
// function 9704
Value w6258(const Call& c) { (void)c;     Value q2_42398 = c[0]; 
return Value((truthy(get(q2_42398, NM(2472), SITE(58910))) ? 1.0 : 0.0));
}
// foot7 11356
double f6390(double X_43159, Value K_43129, Value z_43137) { 
return (num(({ const Value t91993 = get(K_43129, NM(62), SITE(60102)); ({ const Value t91994[] = {Value(X_43159), z_43137}; invoke(t91993, NM(6), SITE(60103), t91994, uint32_t(2)); }); })) - 1.0);
}
// sledge 12113
Value w6443(const Call& c) { Globals& G = *now_; (void)c;     Value K_43512 = c[0]; Value q2_43513 = c[1]; Value T4_43514 = c[2]; 
const Value t92983 = K_43512; needObject(t92983); Value c2_43515 = get(t92983, NM(99), SITE(60829)); const Value t92984 = T4_43514; needObject(t92984); Value m3_43516 = get(t92984, NM(191), SITE(60830));
{ double j_43517 = 0.0;
for (; (j_43517 < 4.0); (j_43517 = (j_43517 + 1.0))) {
{
double u_43518 = Jmod(num(({ double t92988 = (num(get(K_43512, NM(94), SITE(60831))) / 17.0); add(Value(t92988), ({ const Value t92986 = T4_43514; ({ const Value t92987[] = {Value(j_43517)}; invoke(t92986, NM(97), SITE(60832), t92987, uint32_t(1)); }); })); })), 1.0); double d_43519 = (less(({ const Value t92989 = T4_43514; ({ const Value t92990[] = {Value(9.0)}; invoke(t92989, NM(97), SITE(60833), t92990, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_43518 < 0.3)) {
{
double g_43520 = (u_43518 / 0.3); Value X_43521 = ({ Value t92992 = get(q2_43513, NM(81), SITE(60834)); add(t92992, Value((d_43519 * num(({ const Value t92991[] = {Value((-13.0)), Value(13.0), Value((g_43520 * g_43520))}; call(G.mix_26, undefined, t92991, uint32_t(3)); }))))); }); const Value t92995 = listOf(({ const Value t92993 = T4_43514; ({ const Value t92994[] = {X_43521}; invoke(t92993, NM(6), SITE(60835), t92994, uint32_t(1)); }); })); Value x_43522 = element(t92995, 0.0); Value y_43523 = element(t92995, 1.0);
(void)({ const Value t92998 = ({ const Value t92996 = T4_43514; ({ const Value t92997[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t92996, NM(134), SITE(60836), t92997, uint32_t(1)); }); }); set(c2_43515, NM(131), t92998, SITE(60837)); t92998; });
(void)({ const double t92999 = Jmax(1.0, (0.1 * num(m3_43516))); set(c2_43515, NM(135), Value(t92999), SITE(60838)); t92999; });
(void)({ const Value t93000 = c2_43515; invoke(t93000, NM(132), SITE(60839), nullptr, uint32_t(0)); });
(void)({ const Value t93001 = c2_43515; ({ const Value t93002[] = {Value((num(x_43522) - (0.6 * num(m3_43516)))), Value((num(y_43523) - (0.3 * num(m3_43516))))}; invoke(t93001, NM(139), SITE(60840), t93002, uint32_t(2)); }); });
(void)({ const Value t93003 = c2_43515; ({ const Value t93004[] = {add(x_43522, Value((0.6 * num(m3_43516)))), Value((num(y_43523) - (0.3 * num(m3_43516))))}; invoke(t93003, NM(138), SITE(60841), t93004, uint32_t(2)); }); });
(void)({ const Value t93005 = c2_43515; ({ const Value t93006[] = {Value((num(x_43522) - (0.6 * num(m3_43516)))), y_43523}; invoke(t93005, NM(139), SITE(60842), t93006, uint32_t(2)); }); });
(void)({ const Value t93007 = c2_43515; ({ const Value t93008[] = {add(x_43522, Value(((d_43519 * 0.6) * num(m3_43516)))), y_43523}; invoke(t93007, NM(138), SITE(60843), t93008, uint32_t(2)); }); });
(void)({ const Value t93009 = c2_43515; ({ const Value t93010[] = {add(x_43522, Value(((d_43519 * 0.8) * num(m3_43516)))), Value((num(y_43523) - (0.3 * num(m3_43516))))}; invoke(t93009, NM(138), SITE(60844), t93010, uint32_t(2)); }); });
(void)({ const Value t93011 = c2_43515; invoke(t93011, NM(136), SITE(60845), nullptr, uint32_t(0)); });
(void)({ const Value t93012 = K_43512; ({ const Value t93013[] = {X_43521, get(q2_43513, NM(74), SITE(60846)), ({ const Value t93014[] = {K_43512, ({ Value t93015 = get(q2_43513, NM(78), SITE(60847)); add(t93015, Value(j_43517)); }), made(SHAPE(2), {TX(847), Value(d_43519)})}; call(G.kid_425, undefined, t93014, uint32_t(3)); })}; invoke(t93012, NM(96), SITE(60848), t93013, uint32_t(3)); }); });
}
} else {
{
double g_43524 = ((u_43518 - 0.3) / 0.7); Value X_43525 = ({ Value t93017 = get(q2_43513, NM(81), SITE(60849)); add(t93017, Value((d_43519 * num(({ const Value t93016[] = {Value(13.0), Value((-13.0)), Value(g_43524)}; call(G.mix_26, undefined, t93016, uint32_t(3)); }))))); });
(void)({ const Value t93018 = K_43512; ({ const Value t93019[] = {X_43525, get(q2_43513, NM(74), SITE(60850)), ({ const Value t93020[] = {K_43512, ({ Value t93021 = get(q2_43513, NM(78), SITE(60851)); add(t93021, Value(j_43517)); }), made(SHAPE(1130), {Value((((g_43524 * 26.0) / 0.46) * M_PI)), Value((-d_43519))})}; call(G.kid_425, undefined, t93020, uint32_t(3)); })}; invoke(t93018, NM(96), SITE(60852), t93019, uint32_t(3)); }); });
const Value t93024 = listOf(({ const Value t93022 = T4_43514; ({ const Value t93023[] = {add(X_43525, Value((d_43519 * 1.3)))}; invoke(t93022, NM(6), SITE(60853), t93023, uint32_t(1)); }); })); Value x_43526 = element(t93024, 0.0); Value y_43527 = element(t93024, 1.0);
(void)({ const Value t93027 = ({ const Value t93025 = T4_43514; ({ const Value t93026[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t93025, NM(134), SITE(60854), t93026, uint32_t(1)); }); }); set(c2_43515, NM(131), t93027, SITE(60855)); t93027; });
(void)({ const double t93028 = 1.0; set(c2_43515, NM(135), Value(t93028), SITE(60856)); t93028; });
(void)({ const Value t93029 = c2_43515; invoke(t93029, NM(132), SITE(60857), nullptr, uint32_t(0)); });
(void)({ const Value t93030 = c2_43515; ({ const Value t93031[] = {Value((num(x_43526) - (0.6 * num(m3_43516)))), Value((num(y_43527) - (0.3 * num(m3_43516))))}; invoke(t93030, NM(139), SITE(60858), t93031, uint32_t(2)); }); });
(void)({ const Value t93032 = c2_43515; ({ const Value t93033[] = {add(x_43526, Value((0.6 * num(m3_43516)))), Value((num(y_43527) - (0.3 * num(m3_43516))))}; invoke(t93032, NM(138), SITE(60859), t93033, uint32_t(2)); }); });
(void)({ const Value t93034 = c2_43515; ({ const Value t93035[] = {Value((num(x_43526) - (0.6 * num(m3_43516)))), Value((num(y_43527) - 1.0))}; invoke(t93034, NM(139), SITE(60860), t93035, uint32_t(2)); }); });
(void)({ const Value t93036 = c2_43515; ({ const Value t93037[] = {add(x_43526, Value((0.6 * num(m3_43516)))), Value((num(y_43527) - 1.0))}; invoke(t93036, NM(138), SITE(60861), t93037, uint32_t(2)); }); });
(void)({ const Value t93038 = c2_43515; ({ const Value t93039[] = {Value((num(x_43526) - ((d_43519 * 0.6) * num(m3_43516)))), Value((num(y_43527) - (0.3 * num(m3_43516))))}; invoke(t93038, NM(139), SITE(60862), t93039, uint32_t(2)); }); });
(void)({ const Value t93040 = c2_43515; ({ const Value t93041[] = {Value((num(x_43526) - ((d_43519 * 1.2) * num(m3_43516)))), Value((num(y_43527) - (0.6 * num(m3_43516))))}; invoke(t93040, NM(138), SITE(60863), t93041, uint32_t(2)); }); });
(void)({ const Value t93042 = c2_43515; invoke(t93042, NM(136), SITE(60864), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// tourers 12543
Value w6466(const Call& c) { Globals& G = *now_; (void)c;     Value K_43709 = c[0]; Value q2_43710 = c[1]; Value T4_43711 = c[2]; 
const Value t93759 = K_43709; needObject(t93759); Value c2_43712 = get(t93759, NM(99), SITE(61422));
{ double j_43713 = 0.0;
for (; (j_43713 < 4.0); (j_43713 = (j_43713 + 1.0))) {
{
Value a2_43714 = ({ const Value t93761[] = {K_43709, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t93762 = T4_43711; ({ const Value t93763[] = {Value(1.0)}; invoke(t93762, NM(97), SITE(61423), t93763, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93761, uint32_t(5)); }); double X_43715 = ({ Value t93766 = ({ Value t93764 = get(q2_43710, NM(81), SITE(61424)); add(t93764, get(a2_43714, NM(0), SITE(61425))); }); (num(t93766) - (({ Value t93765 = get(a2_43714, NM(85), SITE(61426)); (num(t93765) * j_43713); }) * 3.4)); }); const Value t93769 = listOf(({ const Value t93767 = T4_43711; ({ const Value t93768[] = {Value(X_43715)}; invoke(t93767, NM(6), SITE(61427), t93768, uint32_t(1)); }); })); Value x_43716 = element(t93769, 0.0); Value y_43717 = element(t93769, 1.0);
(void)({ const Value t93770 = K_43709; ({ const Value t93771[] = {Value(X_43715), get(q2_43710, NM(74), SITE(61428)), ({ Obj* t93772 = object(7); copyInto(t93772, ({ const Value t93773 = K_43709; ({ const Value t93774[] = {({ Value t93775 = get(q2_43710, NM(78), SITE(61429)); add(t93775, Value(j_43713)); })}; invoke(t93773, NM(323), SITE(61430), t93774, uint32_t(1)); }); })); t93772->put(NM(79), Value(({ double t93776 = (num(get(a2_43714, NM(1204), SITE(61431))) * 4.0); (t93776 + j_43713); }))); t93772->put(NM(85), get(a2_43714, NM(85), SITE(61432))); t93772->put(NM(10), TX(602)); t93772->put(NM(115), Value(3.0)); t93772->put(NM(116), ({ Value t93777 = G.HATS_424; element(t93777, j_43713); })); t93772->put(NM(119), TX(363)); Value{t93772}; })}; invoke(t93770, NM(96), SITE(61433), t93771, uint32_t(3)); }); });
(void)({ const Value t93780 = ({ const Value t93778 = T4_43711; ({ const Value t93779[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t93778, NM(134), SITE(61434), t93779, uint32_t(1)); }); }); set(c2_43712, NM(131), t93780, SITE(61435)); t93780; });
(void)({ const double t93781 = 1.0; set(c2_43712, NM(135), Value(t93781), SITE(61436)); t93781; });
(void)({ const Value t93782 = c2_43712; invoke(t93782, NM(132), SITE(61437), nullptr, uint32_t(0)); });
(void)({ const Value t93783 = c2_43712; ({ const Value t93784[] = {Value((num(x_43716) - (0.85 * num(get(T4_43711, NM(191), SITE(61438)))))), add(y_43717, Value(0.4))}; invoke(t93783, NM(139), SITE(61439), t93784, uint32_t(2)); }); });
(void)({ const Value t93785 = c2_43712; ({ const Value t93786[] = {add(x_43716, Value((0.85 * num(get(T4_43711, NM(191), SITE(61440)))))), add(y_43717, Value(0.4))}; invoke(t93785, NM(138), SITE(61441), t93786, uint32_t(2)); }); });
(void)({ const Value t93787 = c2_43712; invoke(t93787, NM(136), SITE(61442), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 13842
Value w6543(const Call& c) { Globals& G = *now_; (void)c;     Value K_44412 = c[0]; Value i_44413 = c[1]; Value T4_44414 = c[2]; 
if (less(({ const Value t95888 = get(K_44412, NM(62), SITE(62735)); ({ const Value t95889[] = {get(i_44413, NM(81), SITE(62736)), get(i_44413, NM(74), SITE(62737))}; invoke(t95888, NM(6), SITE(62738), t95889, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P14_44415 = f89(K_44412, T4_44414, made(SHAPE(1143), {({ const Value t95890 = K_44412; ({ const Value t95891[] = {Value(0.8), get(T4_44414, NM(191), SITE(62739))}; invoke(t95890, NM(349), SITE(62740), t95891, uint32_t(2)); }); })})); Value w_44416 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_44417 = ({ const Value t95892 = get(K_44412, NM(190), SITE(62741)); ({ const Value t95893[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t95892, NM(171), SITE(62742), t95893, uint32_t(4)); }); });
(void)({ const Value t95894 = P14_44415; ({ const Value t95895[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t95894, NM(204), SITE(62743), t95895, uint32_t(5)); }); });
(void)({ const Value t95896 = P14_44415; ({ const Value t95897[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t95896, NM(204), SITE(62744), t95897, uint32_t(5)); }); });
(void)({ const Value t95898 = P14_44415; ({ const Value t95899[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t95898, NM(204), SITE(62745), t95899, uint32_t(5)); }); });
(void)({ const Value t95900 = P14_44415; ({ const Value t95901[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_44416, Value(5.4)}; invoke(t95900, NM(215), SITE(62746), t95901, uint32_t(6)); }); });
(void)({ const Value t95902 = P14_44415; ({ const Value t95903[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t95902, NM(204), SITE(62747), t95903, uint32_t(5)); }); });
(void)({ const Value t95904 = P14_44415; ({ const Value t95905[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t95906 = K_44412; ({ const Value t95907[] = {({ const Value t95908 = K_44412; ({ const Value t95909[] = {({ const Value t95910 = get(K_44412, NM(190), SITE(62748)); ({ const Value t95911[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t95910, NM(229), SITE(62749), t95911, uint32_t(1)); }); }), G.WARM3_262, on13_44417}; invoke(t95908, NM(189), SITE(62750), t95909, uint32_t(3)); }); })}; invoke(t95906, NM(188), SITE(62751), t95907, uint32_t(1)); }); })}; invoke(t95904, NM(204), SITE(62752), t95905, uint32_t(5)); }); });
(void)({ const Value t95912 = P14_44415; ({ const Value t95913[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t95912, NM(203), SITE(62753), t95913, uint32_t(2)); }); });
(void)({ const Value t95914 = P14_44415; ({ const Value t95915[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_266, Value(1.0)}; invoke(t95914, NM(123), SITE(62754), t95915, uint32_t(8)); }); });
(void)({ const Value t95916 = P14_44415; ({ const Value t95917[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_44413, NM(72), SITE(62755))}; invoke(t95916, NM(214), SITE(62756), t95917, uint32_t(9)); }); });
if (less(on13_44417, Value(0.02), 1)) {
{
Value a2_44418 = ({ double t95919 = (({ Value t95918 = get(K_44412, NM(94), SITE(62757)); (num(t95918) * G.TAU6_260); }) / 12.0); add(Value(t95919), get(i_44413, NM(72), SITE(62758))); });
for (Walk t95920(listed({Value(0.0), Value(M_PI)})); t95920.next();) { Value q2_44419 = t95920.now();
{
double u_44420 = std::cos(num(add(a2_44418, q2_44419))); double len_44421 = ((150.0 * std::fabs(u_44420)) + 6.0); Value x_44422 = ({ const Value t95921 = P14_44415; ({ const Value t95922[] = {Value(7.7)}; invoke(t95921, NM(76), SITE(62759), t95922, uint32_t(1)); }); }); Value y_44423 = ({ const Value t95923 = P14_44415; ({ const Value t95924[] = {Value(29.4)}; invoke(t95923, NM(198), SITE(62760), t95924, uint32_t(1)); }); }); Value g_44424 = ({ const Value t95925 = get(K_44412, NM(99), SITE(62761)); ({ const Value t95926[] = {x_44422, Value(0.0), add(x_44422, Value((Jsign(u_44420) * len_44421))), Value(0.0)}; invoke(t95925, NM(225), SITE(62762), t95926, uint32_t(4)); }); });
(void)({ const Value t95927 = g_44424; ({ const Value t95928[] = {Value(0.0), ({ const Value t95929 = K_44412; ({ const Value t95930[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_44417)))}; invoke(t95929, NM(188), SITE(62763), t95930, uint32_t(2)); }); })}; invoke(t95927, NM(226), SITE(62764), t95928, uint32_t(2)); }); });
(void)({ const Value t95931 = g_44424; ({ const Value t95932[] = {Value(1.0), ({ const Value t95933 = K_44412; ({ const Value t95934[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t95933, NM(188), SITE(62765), t95934, uint32_t(2)); }); })}; invoke(t95931, NM(226), SITE(62766), t95932, uint32_t(2)); }); });
(void)({ const Value t95935 = g_44424; set(get(K_44412, NM(99), SITE(62767)), NM(49), t95935, SITE(62768)); t95935; });
(void)({ const Value t95936 = get(K_44412, NM(99), SITE(62769)); invoke(t95936, NM(132), SITE(62770), nullptr, uint32_t(0)); });
(void)({ const Value t95937 = get(K_44412, NM(99), SITE(62771)); ({ const Value t95938[] = {x_44422, y_44423}; invoke(t95937, NM(139), SITE(62772), t95938, uint32_t(2)); }); });
(void)({ const Value t95939 = get(K_44412, NM(99), SITE(62773)); ({ const Value t95940[] = {add(x_44422, Value((Jsign(u_44420) * len_44421))), Value((num(y_44423) - 5.0))}; invoke(t95939, NM(138), SITE(62774), t95940, uint32_t(2)); }); });
(void)({ const Value t95941 = get(K_44412, NM(99), SITE(62775)); ({ const Value t95942[] = {add(x_44422, Value((Jsign(u_44420) * len_44421))), add(y_44423, Value(5.0))}; invoke(t95941, NM(138), SITE(62776), t95942, uint32_t(2)); }); });
(void)({ const Value t95943 = get(K_44412, NM(99), SITE(62777)); invoke(t95943, NM(134), SITE(62778), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95944 = P14_44415; ({ const Value t95945[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t95944, NM(219), SITE(62779), t95945, uint32_t(6)); }); });
}
}
return undefined;
}
// function 13931
Value w6552(const Call& c) { (void)c;     Value v_44480 = c[0]; 
return Value((num(v_44480) * 0.9));
}
// W6 14255
double f6581(double b_44709, double w_44696) { 
return (w_44696 * (1.12 - (0.1 * b_44709)));
}
// a2 14573
double f6622(Value q2_44913, Value sd_44908, Value n3_44910) { Globals& G = *now_; 
return double(i32((num(({ const Value t97061[] = {sd_44908, Value(1752.0), q2_44913}; call(G.hash_29, undefined, t97061, uint32_t(3)); })) * num(n3_44910))) | i32(0.0));
}
// winter 14886
Value w6642(const Call& c) { (void)c;     Value e_44981 = c[0]; 
return Value(less(get(e_44981, NM(300), SITE(63563)), Value(0.4), 1));
}
// umbrella 15352
Value w6668(const Call& c) { (void)c;     Value P14_45026 = c[0]; Value a2_45027 = c[1]; Value h4_45028 = c[2]; Value w_45029 = c[3]; Value q2_45030 = c[4]; 
(void)({ const Value t97268 = P14_45026; ({ const Value t97269[] = {listed({listed({listed({a2_45027, Value(0.0)}), listed({a2_45027, h4_45028})})}), get(P14_45026, NM(196), SITE(63598)), Value(1.0)}; invoke(t97268, NM(205), SITE(63599), t97269, uint32_t(3)); }); });
(void)({ const Value t97270 = P14_45026; ({ const Value t97271[] = {listed({listed({Value((num(a2_45027) - num(w_45029))), Value((num(h4_45028) - 0.5))}), listed({Value((num(a2_45027) - (num(w_45029) * 0.5))), Value((num(h4_45028) - 0.05))}), listed({a2_45027, add(h4_45028, Value(0.15))}), listed({add(a2_45027, Value((num(w_45029) * 0.5))), Value((num(h4_45028) - 0.05))}), listed({add(a2_45027, w_45029), Value((num(h4_45028) - 0.5))})}), q2_45030}; invoke(t97270, NM(203), SITE(63600), t97271, uint32_t(2)); }); });
return undefined;
}
// skis 17755
Value w6793(const Call& c) { (void)c;     Value c2_45627 = c[0]; Value a2_45628 = c[1]; Value b_45629 = c[2]; Value y_45630 = c[3]; 
for (Walk t98783(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t98783.next();) { const Value t98784 = listOf(t98783.now()); Value u_45631 = element(t98784, 0.0); Value d_45632 = element(t98784, 1.0);
{
(void)({ const Value t98785 = c2_45627; ({ const Value t98786[] = {add(Value((num(a2_45628) - 0.1)), d_45632), add(add(y_45630, Value(0.1)), u_45631)}; invoke(t98785, NM(139), SITE(64498), t98786, uint32_t(2)); }); });
(void)({ const Value t98787 = c2_45627; ({ const Value t98788[] = {Value((num(add(b_45629, Value(0.25))) - num(d_45632))), add(add(y_45630, Value(0.1)), u_45631)}; invoke(t98787, NM(138), SITE(64499), t98788, uint32_t(2)); }); });
(void)({ const Value t98789 = c2_45627; ({ const Value t98790[] = {Value((num(add(b_45629, Value(0.4))) - num(d_45632))), add(add(y_45630, Value(0.1)), u_45631), Value((num(add(b_45629, Value(0.46))) - num(d_45632))), add(add(y_45630, Value(0.2)), u_45631)}; invoke(t98789, NM(322), SITE(64500), t98790, uint32_t(4)); }); });
}
}
(void)({ const Value t98791 = c2_45627; ({ const Value t98792[] = {add(a2_45628, Value(0.3)), y_45630}; invoke(t98791, NM(139), SITE(64501), t98792, uint32_t(2)); }); });
(void)({ const Value t98793 = c2_45627; ({ const Value t98794[] = {add(a2_45628, Value(0.3)), add(y_45630, Value(0.26))}; invoke(t98793, NM(138), SITE(64502), t98794, uint32_t(2)); }); });
(void)({ const Value t98795 = c2_45627; ({ const Value t98796[] = {Value((num(b_45629) - 0.2)), y_45630}; invoke(t98795, NM(139), SITE(64503), t98796, uint32_t(2)); }); });
(void)({ const Value t98797 = c2_45627; ({ const Value t98798[] = {Value((num(b_45629) - 0.2)), add(y_45630, Value(0.26))}; invoke(t98797, NM(138), SITE(64504), t98798, uint32_t(2)); }); });
return undefined;
}
// classOf 18332
Value w6807(const Call& c) { Globals& G = *now_; (void)c;     Value o_45681 = c[0]; 
return ({ const Value t98898 = ({ Value t98897 = G.CLASS_593; element(t98897, get(o_45681, NM(107), SITE(64554))); }); truthy(t98898) ? t98898 : (less(get(o_45681, NM(11), SITE(64556)), Value(9.0), 1) ? TX(1268) : (less(get(o_45681, NM(11), SITE(64555)), Value(2.6), 0) ? TX(1209) : TX(2311))); });
}
// function 19329
Value w6906(const Call& c) { (void)c;   const double u_46109 = num(c.fn->held_()[0]);  Value o2_46117 = c[0]; 
(void)({ const double t100139 = Jmax(num(get(o2_46117, NM(565), SITE(65902))), u_46109); set(o2_46117, NM(565), Value(t100139), SITE(65903)); t100139; });
return undefined;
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
// halfOf 19626
Value w6929(const Call& c) { (void)c;     Value o_46237 = c[0]; 
return Value((equal(get(o_46237, NM(107), SITE(66265)), TX(1826)) ? 0.3 : (truthy(({ const Value t100475 = ({ const Value t100473 = regex(TX(6160), ""); ({ const Value t100474[] = {get(o_46237, NM(107), SITE(66262))}; invoke(t100473, NM(186), SITE(66263), t100474, uint32_t(1)); }); }); truthy(t100475) ? t100475 : Value(less(get(o_46237, NM(11), SITE(66264)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_46237, NM(562), SITE(66261))) ? 1.27 : 0.95))));
}
// list 19742
Value w6943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46318 = c[0]; Value t_46319 = c[1]; Value me_46320 = c[2]; Value W6_46321 = c[3]; 
Value l_46322 = ({ const Value t100606 = self; ({ const Value t100607[] = {o_46318, W6_46321}; invoke(t100606, NM(947), SITE(66380), t100607, uint32_t(2)); }); }); Value us_46323 = made(SHAPE(1212), {get(self, NM(798), SITE(66381)), get(me_46320, NM(100), SITE(66382)), get(me_46320, NM(169), SITE(66383)), Value(Jmax(0.0, num(t_46319))), W6_46321, get(me_46320, NM(82), SITE(66384))});
(void)({ const Value t100608 = l_46322; ({ const Value t100609[] = {us_46323}; invoke(t100608, NM(5), SITE(66385), t100609, uint32_t(1)); }); });
return l_46322;
}
// peak 21322
Value w7039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_47022 = c[0]; 
Value p_47023 = ({ const Value t102898 = get(self, NM(2407), SITE(69058)); ({ const Value t102899[] = {i_47022}; invoke(t102898, NM(147), SITE(69059), t102899, uint32_t(1)); }); });
if (!truthy(p_47023)) {
{
if (less(get(get(self, NM(2407), SITE(69060)), NM(148), SITE(69061)), Value(80.0), 1)) {
(void)({ const Value t102900 = get(self, NM(2407), SITE(69062)); invoke(t102900, NM(149), SITE(69063), nullptr, uint32_t(0)); });
}
(void)({ const Value t102901 = get(self, NM(2407), SITE(69064)); ({ const Value t102902[] = {i_47022, (p_47023 = ({ Value t102903 = get(self, NM(1561), SITE(69065)); Value t102904 = get(self, NM(86), SITE(69066)); Value t102905 = get(self, NM(65), SITE(69067)); f450(t102903, t102904, i_47022, t102905, get(self, NM(193), SITE(69068))); }))}; invoke(t102901, NM(150), SITE(69069), t102902, uint32_t(2)); }); });
}
}
return p_47023;
}
// ease2 21625
Value w7044(const Call& c) { Globals& G = *now_; (void)c;     Value x_47053 = c[0]; Value a2_47054 = c[1]; Value b_47055 = c[2]; 
Value u_47056 = ({ const Value t102929[] = {Value(({ double t102930 = (num(x_47053) - num(a2_47054)); (t102930 / (num(b_47055) - num(a2_47054))); }))}; call(G.lim_676, undefined, t102929, uint32_t(1)); });
return Value(({ double t102931 = (num(u_47056) * num(u_47056)); (t102931 * (3.0 - (2.0 * num(u_47056)))); }));
}
// much 25697
Value w7235(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47501 = c[0]; 
return Value(({ Value t103671 = element(q2_47501, 1.0); (num(t103671) * (truthy(({ const Value t103669 = G.LAW_804; ({ const Value t103670[] = {element(q2_47501, 0.0)}; invoke(t103669, NM(10), SITE(69340), t103670, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// room7 27137
Value f7376(Value x_48006, Value l_47997, Value len_47991, Value lane3_47990, bool rest5_47995) { 
return ({ const Value t105161 = l_47997; ({ const Value t105162[] = {Value(function(w7377, "", 1, {x_48006, len_47991, lane3_47990, Value(rest5_47995)}, 2))}; invoke(t105161, NM(268), SITE(70512), t105162, uint32_t(1)); }); });
}
// function 27393
Value w7404(const Call& c) { Globals& G = *now_; (void)c;   const Value i_48143 = c.fn->held_()[0]; const Value K_48142 = c.fn->held_()[1];  Value g_48144 = c[0]; 
Value z_48145 = ({ const Value t105673[] = {Value(({ Value t105674 = get(g_48144, NM(81), SITE(71086)); (num(t105674) - num(get(i_48143, NM(81), SITE(71087)))); })), get(g_48144, NM(820), SITE(71088))}; call(G.laneZ_871, undefined, t105673, uint32_t(2)); }); double k_48146 = std::cos(num(({ const Value t105675 = get(g_48144, NM(819), SITE(71089)); truthy(t105675) ? t105675 : Value(0.0); })));
(void)({ const double t105680 = ({ Value t105679 = ({ const Value t105676[] = {Value(((20.0 - std::fabs(({ Value t105677 = get(g_48144, NM(81), SITE(71090)); (num(t105677) - num(get(i_48143, NM(81), SITE(71091)))); }))) / 6.0))}; call(G.clamp_25, undefined, t105676, uint32_t(1)); }); (num(t105679) * num(({ const Value t105678[] = {Value(((num(get(g_48144, NM(820), SITE(71092))) - 3.0) / 5.0))}; call(G.clamp_25, undefined, t105678, uint32_t(1)); }))); }); set(g_48144, NM(280), Value(t105680), SITE(71093)); t105680; });
Value ride4_48147 = ((k_48146 > 0.998) ? Value(function(w7405, "", 0, {K_48142, g_48144, z_48145}, 2)) : Value(function(w7406, "", 0, {K_48142, g_48144, z_48145, Value(k_48146)}, 2)));
return listed({z_48145, (truthy(get(g_48144, NM(2620), SITE(71094))) ? Value(function(w7407, "", 0, {K_48142, g_48144, z_48145}, 2)) : ride4_48147)});
}
// group2 29152
Value w7453(const Call& c) { (void)c;     Value S37_48287 = c[0]; Value who4_48288 = c[1]; Value n3_48289 = c[2]; Value t106294 = c[3]; if (t106294.undef()) t106294 = TX(35); Value from3_48290 = t106294; Value t106295 = c[4]; if (t106295.undef()) t106295 = Value(0.9); Value gap3_48291 = t106295; 
return ({ const Value t106296 = global(NM(126), SITE(71546)); ({ const Value t106297[] = {made(SHAPE(9), {n3_48289}), Value(function(w7454, "", 2, {S37_48287, who4_48288, from3_48290, gap3_48291}, 2))}; invoke(t106296, NM(127), SITE(71547), t106297, uint32_t(2)); }); });
}
// function 30489
Value w7464(const Call& c) { (void)c;   const Value S37_48302 = c.fn->held_()[0]; const Value eat_48309 = c.fn->held_()[1];  Value a2_48318 = c[0]; 
const Value t106444 = listOf((truthy(({ const Value t106442 = S37_48302; ({ const Value t106443[] = {Value(0.32)}; invoke(t106442, NM(571), SITE(71652), t106443, uint32_t(1)); }); })) ? listed({TX(991)}) : (truthy(({ const Value t106440 = S37_48302; ({ const Value t106441[] = {Value(0.15)}; invoke(t106440, NM(571), SITE(71651), t106441, uint32_t(1)); }); })) ? listed({TX(847)}) : ({ const Value t106438 = S37_48302; ({ const Value t106439[] = {eat_48309}; invoke(t106438, NM(887), SITE(71650), t106439, uint32_t(1)); }); })))); Value p_48319 = element(t106444, 0.0); Value h4_48320 = element(t106444, 1.0); Value c2_48321 = element(t106444, 2.0);
return ({ const Value t106445 = a2_48318; ({ const Value t106446[] = {p_48319, ({ const Value t106447 = S37_48302; ({ const Value t106448[] = {Value(4.0), Value(9.0)}; invoke(t106447, NM(86), SITE(71653), t106448, uint32_t(2)); }); }), made(SHAPE(95), {h4_48320, c2_48321})}; invoke(t106445, NM(890), SITE(71654), t106446, uint32_t(3)); }); });
}
// function 32000
static Sleeper g7489(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48378 = c[0]; 
Value a2_48379 = ({ const Value t106673 = S37_48378; ({ const Value t106674[] = {({ const Value t106675 = S37_48378; ({ const Value t106676[] = {TX(16), TX(653), TX(893), TX(652)}; invoke(t106675, NM(887), SITE(71831), t106676, uint32_t(4)); }); })}; invoke(t106673, NM(888), SITE(71832), t106674, uint32_t(1)); }); }); Value b_48380 = ({ const Value t106677 = S37_48378; ({ const Value t106678[] = {TX(1669), get(S37_48378, NM(0), SITE(71833)), add(get(S37_48378, NM(74), SITE(71834)), Value(0.1))}; invoke(t106677, NM(895), SITE(71835), t106678, uint32_t(3)); }); });
(void)({ const Value t106679 = TX(674); set(a2_48379, NM(10), t106679, SITE(71836)); t106679; });
(void)(co_await Each{({ const Value t106680 = a2_48379; ({ const Value t106681[] = {Value((num(get(S37_48378, NM(0), SITE(71837))) - 0.1)), get(S37_48378, NM(74), SITE(71838))}; invoke(t106680, NM(886), SITE(71839), t106681, uint32_t(2)); }); })});
(void)({ const double t106682 = 1.0; set(a2_48379, NM(85), Value(t106682), SITE(71840)); t106682; });
Value t_48381 = ({ const Value t106683 = S37_48378; ({ const Value t106684[] = {Value(25.0), Value(60.0)}; invoke(t106683, NM(86), SITE(71841), t106684, uint32_t(2)); }); });
(void)({ const Value t106685 = TX(847); set(a2_48379, NM(433), t106685, SITE(71842)); t106685; });
{ double u_48382 = 0.0;
for (; less(Value(u_48382), t_48381, 0); (void)(u_48382 = (u_48382 + 8.0))) {
{
(void)(co_await Each{({ const Value t106687 = a2_48379; ({ const Value t106688[] = {TX(991), Value(0.8), made(SHAPE(92), {TX(674)})}; invoke(t106687, NM(890), SITE(71843), t106688, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t106689 = a2_48379; ({ const Value t106690[] = {TX(847), Value(7.0), made(SHAPE(92), {TX(674)})}; invoke(t106689, NM(890), SITE(71844), t106690, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t106691 = S37_48378; ({ const Value t106692[] = {Value(0.4)}; invoke(t106691, NM(571), SITE(71845), t106692, uint32_t(1)); }); }))) {
{
(void)({ const Value t106693 = a2_48379; ({ const Value t106694[] = {TX(988), Value((-26.0))}; invoke(t106693, NM(935), SITE(71846), t106694, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106695 = a2_48379; ({ const Value t106696[] = {TX(992), ({ const Value t106697 = S37_48378; ({ const Value t106698[] = {Value(8.0), Value(20.0)}; invoke(t106697, NM(86), SITE(71847), t106698, uint32_t(2)); }); })}; invoke(t106695, NM(890), SITE(71848), t106696, uint32_t(2)); }); })});
(void)({ const Value t106699 = S37_48378; ({ const Value t106700[] = {TX(967), Value((-28.0)), a2_48379}; invoke(t106699, NM(870), SITE(71849), t106700, uint32_t(3)); }); });
}
}
(void)({ const double t106701 = 0.0; set(a2_48379, NM(433), Value(t106701), SITE(71850)); t106701; });
(void)({ const Value t106702 = TX(48); set(a2_48379, NM(84), t106702, SITE(71851)); t106702; });
(void)(co_await Each{({ const Value t106703 = a2_48379; ({ const Value t106704[] = {TX(711), Value(3.0)}; invoke(t106703, NM(890), SITE(71852), t106704, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106705 = a2_48379; invoke(t106705, NM(892), SITE(71853), nullptr, uint32_t(0)); })});
(void)({ const bool t106706 = true; set(b_48380, NM(896), Value(t106706), SITE(71854)); t106706; });
co_return undefined;
}
Value w7489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32132
static Sleeper g7497(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48414 = c[0]; 
Value o_48415 = ({ const Value t106956 = S37_48414; ({ const Value t106957[] = {TX(665)}; invoke(t106956, NM(888), SITE(72037), t106957, uint32_t(1)); }); }); Value d_48416 = ({ const Value t106958 = S37_48414; ({ const Value t106959[] = {({ const Value t106960[] = {S37_48414}; call(G.breed_941, undefined, t106960, uint32_t(1)); }), o_48415}; invoke(t106958, NM(889), SITE(72038), t106959, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106961 = o_48415; ({ const Value t106962[] = {get(S37_48414, NM(0), SITE(72039)), get(S37_48414, NM(74), SITE(72040))}; invoke(t106961, NM(886), SITE(72041), t106962, uint32_t(2)); }); })});
Value b_48417 = ({ const Value t106963 = S37_48414; ({ const Value t106964[] = {TX(813), add(get(S37_48414, NM(0), SITE(72042)), Value(0.8)), Value((num(get(S37_48414, NM(74), SITE(72043))) - 0.05))}; invoke(t106963, NM(895), SITE(72044), t106964, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106965 = o_48415; ({ const Value t106966[] = {TX(770), Value(1.6), made(SHAPE(198), {TX(795), Value(1.0)})}; invoke(t106965, NM(890), SITE(72045), t106966, uint32_t(3)); }); })});
(void)({ const bool t106967 = true; set(d_48416, NM(891), Value(t106967), SITE(72046)); t106967; });
(void)(co_await Each{({ const Value t106968 = d_48416; ({ const Value t106969[] = {add(get(S37_48414, NM(0), SITE(72047)), Value(0.35)), Value((num(get(S37_48414, NM(74), SITE(72048))) - 0.06))}; invoke(t106968, NM(886), SITE(72049), t106969, uint32_t(2)); }); })});
(void)({ const double t106970 = 1.0; set(d_48416, NM(85), Value(t106970), SITE(72050)); t106970; });
(void)({ const double t106971 = 0.9; set(d_48416, NM(727), Value(t106971), SITE(72051)); t106971; });
(void)({ const Value t106972 = S37_48414; ({ const Value t106973[] = {TX(894), Value((-24.0)), d_48416}; invoke(t106972, NM(870), SITE(72052), t106973, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106974 = o_48415; ({ const Value t106975[] = {TX(743), ({ const Value t106976 = S37_48414; ({ const Value t106977[] = {Value(5.0), Value(9.0)}; invoke(t106976, NM(86), SITE(72053), t106977, uint32_t(2)); }); })}; invoke(t106974, NM(890), SITE(72054), t106975, uint32_t(2)); }); })});
(void)({ const double t106978 = 0.0; set(d_48416, NM(727), Value(t106978), SITE(72055)); t106978; });
(void)(co_await Each{({ const Value t106979 = o_48415; ({ const Value t106980[] = {TX(769), Value(1.4)}; invoke(t106979, NM(890), SITE(72056), t106980, uint32_t(2)); }); })});
(void)({ const bool t106981 = true; set(b_48417, NM(896), Value(t106981), SITE(72057)); t106981; });
(void)({ const bool t106982 = false; set(d_48416, NM(891), Value(t106982), SITE(72058)); t106982; });
(void)(co_await Each{({ const Value t106983 = o_48415; invoke(t106983, NM(892), SITE(72059), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32531
static Sleeper g7532(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48511 = c[0]; 
(void)({ const Value t107786 = S37_48511; ({ const Value t107787[] = {TX(911), add(get(S37_48511, NM(0), SITE(72611)), Value(1.6)), get(S37_48511, NM(74), SITE(72612))}; invoke(t107786, NM(895), SITE(72613), t107787, uint32_t(3)); }); });
Value a2_48512 = ({ const Value t107788 = S37_48511; ({ const Value t107789[] = {TX(665)}; invoke(t107788, NM(888), SITE(72614), t107789, uint32_t(1)); }); });
(void)({ const Value t107790 = TX(675); set(a2_48512, NM(10), t107790, SITE(72615)); t107790; });
(void)(co_await Each{({ const Value t107791 = a2_48512; ({ const Value t107792[] = {Value((num(get(S37_48511, NM(0), SITE(72616))) - 0.4)), get(S37_48511, NM(74), SITE(72617))}; invoke(t107791, NM(886), SITE(72618), t107792, uint32_t(2)); }); })});
(void)({ const double t107793 = 1.0; set(a2_48512, NM(85), Value(t107793), SITE(72619)); t107793; });
Value hit2_48513 = ({ const Value t107794 = S37_48511; ({ const Value t107795[] = {Value(0.35)}; invoke(t107794, NM(571), SITE(72620), t107795, uint32_t(1)); }); }); Value c2_48514 = ({ const Value t107796 = S37_48511; ({ const Value t107797[] = {TX(675), get(a2_48512, NM(0), SITE(72621)), get(S37_48511, NM(74), SITE(72622)), made(SHAPE(1301), {Value(true)})}; invoke(t107796, NM(895), SITE(72623), t107797, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107798 = a2_48512; ({ const Value t107799[] = {TX(916), Value(1.1)}; invoke(t107798, NM(890), SITE(72624), t107799, uint32_t(2)); }); })});
(void)({ const Value t107800 = ({ 0.0; undefined; }); set(a2_48512, NM(10), t107800, SITE(72625)); t107800; });
(void)({ const bool t107801 = false; set(c2_48514, NM(919), Value(t107801), SITE(72626)); t107801; });
double t_48515 = 0.0;
while ((t_48515 < 1.0)) {
{
(void)(t_48515 = ({ double t107802 = t_48515; (t107802 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t107805 = ({ Value t107804 = add(get(a2_48512, NM(0), SITE(72627)), Value(0.3)); add(t107804, Value(({ double t107803 = t_48515; (t107803 * (truthy(hit2_48513) ? 1.7 : 1.15)); }))); }); set(c2_48514, NM(0), t107805, SITE(72628)); t107805; });
(void)({ const double t107808 = Jmax(0.0, ({ double t107807 = (1.4 + (1.6 * t_48515)); (t107807 - ({ double t107806 = (3.0 * t_48515); (t107806 * t_48515); })); })); set(c2_48514, NM(603), Value(t107808), SITE(72629)); t107808; });
}
}
(void)({ const Value t107809 = S37_48511; ({ const Value t107810[] = {(truthy(hit2_48513) ? TX(912) : TX(948)), Value((-22.0)), c2_48514}; invoke(t107809, NM(870), SITE(72630), t107810, uint32_t(3)); }); });
if (truthy(hit2_48513)) {
{
(void)({ const bool t107811 = true; set(c2_48514, NM(896), Value(t107811), SITE(72631)); t107811; });
(void)(co_await Each{({ const Value t107812 = a2_48512; ({ const Value t107813[] = {TX(772), Value(1.8)}; invoke(t107812, NM(890), SITE(72632), t107813, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t107814 = 0.0; set(c2_48514, NM(603), Value(t107814), SITE(72633)); t107814; });
(void)(co_await Each{({ const Value t107815 = a2_48512; ({ const Value t107816[] = {TX(907), Value(1.4)}; invoke(t107815, NM(890), SITE(72634), t107816, uint32_t(2)); }); })});
if (truthy(({ const Value t107817 = S37_48511; ({ const Value t107818[] = {Value(0.7)}; invoke(t107817, NM(571), SITE(72635), t107818, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107819 = a2_48512; ({ const Value t107820[] = {Value((num(get(c2_48514, NM(0), SITE(72636))) - 0.3)), get(S37_48511, NM(74), SITE(72637))}; invoke(t107819, NM(886), SITE(72638), t107820, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107821 = a2_48512; ({ const Value t107822[] = {TX(769), Value(1.2)}; invoke(t107821, NM(890), SITE(72639), t107822, uint32_t(2)); }); })});
(void)({ const bool t107823 = true; set(c2_48514, NM(896), Value(t107823), SITE(72640)); t107823; });
(void)(co_await Each{({ const Value t107824 = a2_48512; ({ const Value t107825[] = {add(get(S37_48511, NM(0), SITE(72641)), Value(1.1)), get(S37_48511, NM(74), SITE(72642))}; invoke(t107824, NM(886), SITE(72643), t107825, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107826 = a2_48512; ({ const Value t107827[] = {TX(166), Value(1.0)}; invoke(t107826, NM(890), SITE(72644), t107827, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t107828 = true; set(c2_48514, NM(896), Value(t107828), SITE(72645)); t107828; });
(void)({ const Value t107829 = S37_48511; ({ const Value t107830[] = {TX(675), get(c2_48514, NM(0), SITE(72646)), get(S37_48511, NM(74), SITE(72647)), Value(90.0)}; invoke(t107829, NM(901), SITE(72648), t107830, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t107831 = a2_48512; invoke(t107831, NM(892), SITE(72649), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 36275
Value w7847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_49905 = c[0]; 
(void)({ const Value t111630 = w_49905; set(self, NM(32), t111630, SITE(75558)); t111630; });
(void)({ const Value t111631 = null; set(self, NM(93), t111631, SITE(75559)); t111631; });
(void)({ const double t111632 = 0.0; set(self, NM(81), Value(t111632), SITE(75560)); t111632; });
(void)({ const double t111633 = 0.0; set(self, NM(141), Value(t111633), SITE(75561)); t111633; });
(void)({ const Value t111634 = construct(global(NM(369), SITE(75562)), nullptr, uint32_t(0)); set(self, NM(757), t111634, SITE(75563)); t111634; });
(void)({ const Value t111635 = construct(global(NM(369), SITE(75564)), nullptr, uint32_t(0)); set(self, NM(825), t111635, SITE(75565)); t111635; });
(void)({ const Value t111636 = construct(global(NM(369), SITE(75566)), nullptr, uint32_t(0)); set(self, NM(768), t111636, SITE(75567)); t111636; });
(void)({ const double t111637 = 0.0; set(self, NM(1420), Value(t111637), SITE(75568)); t111637; });
(void)({ const double t111638 = 0.0; set(self, NM(179), Value(t111638), SITE(75569)); t111638; });
return self;
}
// function 36295
Value w7850(const Call& c) { (void)c;   const Value w_49908 = c.fn->held_()[0]; const double s2_49914 = num(c.fn->held_()[1]);  Value d_49917 = c[0]; 
Value q3_49918 = ({ const Value t111674 = w_49908; ({ const Value t111675[] = {add(Value(s2_49914), d_49917)}; invoke(t111674, NM(87), SITE(75596), t111675, uint32_t(1)); }); });
return Value(((equal(get(q3_49918, NM(86), SITE(75597)), Value(1.0)) && equal(get(q3_49918, NM(191), SITE(75598)), Value(1.0))) && less(get(q3_49918, NM(1128), SITE(75599)), Value(0.1), 0)));
}
// function 40656
Value w7938(const Call& c) { (void)c;   const Value q2_50318 = c.fn->held_()[0];  Value b_50325 = c[0]; Value i_50326 = c[1]; 
return Value(({ const double t112515 = Jpow(({ double t112514 = ({ Value t112512 = get(b_50325, NM(0), SITE(76163)); (num(t112512) - num(get(element(q2_50318, i_50326), NM(0), SITE(76164)))); }); Jhypot(t112514, ({ Value t112513 = get(b_50325, NM(33), SITE(76165)); (num(t112513) - num(get(element(q2_50318, i_50326), NM(33), SITE(76166)))); })); }), 0.7); truthy(t112515) ? t112515 : 0.000001; }));
}
// at11 41043
Value f7943(Value x_50372, Value y_50373, Value B8_50355, Value P14_50356) { 
(void)({ const double t112552 = Jmin(num(element(B8_50355, 0.0)), num(x_50372)); put(B8_50355, Value(0.0), Value(t112552)); t112552; });
(void)({ const double t112553 = Jmin(num(element(B8_50355, 1.0)), num(y_50373)); put(B8_50355, Value(1.0), Value(t112553)); t112553; });
(void)({ const double t112554 = Jmax(num(element(B8_50355, 2.0)), num(x_50372)); put(B8_50355, Value(2.0), Value(t112554)); t112554; });
(void)({ const double t112555 = Jmax(num(element(B8_50355, 3.0)), num(y_50373)); put(B8_50355, Value(3.0), Value(t112555)); t112555; });
if (less(lengthOf(P14_50356, SITE(76183)), Value(400.0), 0)) {
(void)({ const Value t112556 = P14_50356; ({ const Value t112557[] = {listed({x_50372, y_50373})}; invoke(t112556, NM(5), SITE(76184), t112557, uint32_t(1)); }); });
}
return undefined;
}
// function 43267
Value w8033(const Call& c) { (void)c;      
return Value(1.8);
}
// function 44811
Value w8170(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51704 = c.fn->held_()[0]; const Value s1_51705 = c.fn->held_()[1]; const Value ph_51703 = c.fn->held_()[2];  Value U2_51706 = c[0]; Value Z5_51707 = c[1]; Value lod_51708 = c[2]; 
Value m3_51709 = ({ const Value t114694[] = {add(Value((num(U2_51706) * 0.035)), s0_51704), ({ Value t114695 = add(Value((num(Z5_51707) * 0.06)), s1_51705); add(t114695, Value((num(ph_51703) * 0.006))); })}; call(G.fb_1196, undefined, t114694, uint32_t(2)); }); Value n3_51710 = ({ const Value t114696[] = {add(Value((num(U2_51706) * 0.16)), s1_51705), Value(({ double t114697 = (num(Z5_51707) * 0.3); (t114697 + (0.2 * num(m3_51709))); }))}; call(G.fb_1196, undefined, t114696, uint32_t(2)); }); Value f3_51711 = ({ const Value t114698[] = {Value(({ double t114699 = (num(U2_51706) * 0.1); (t114699 + (0.3 * num(m3_51709))); })), add(Value((num(Z5_51707) * 1.5)), s0_51704)}; call(G.fb_1196, undefined, t114698, uint32_t(2)); }); Value band5_51712 = ({ const Value t114700[] = {({ const Value t114701[] = {add(Value((num(U2_51706) * 0.045)), s1_51705), add(Value(({ double t114702 = (num(Z5_51707) * 0.1); (t114702 + (0.25 * num(m3_51709))); })), s0_51704)}; call(G.fb_1196, undefined, t114701, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_28, undefined, t114700, uint32_t(3)); }); double y_51713 = ({ double t114704 = ({ double t114703 = (num(Z5_51707) * 1.0); (t114703 + (2.2 * num(m3_51709))); }); (t114704 + (0.22 * num(U2_51706))); }); double w_51714 = (0.5 + (0.5 * std::sin(((y_51713 * 13.0) + (3.5 * num(n3_51710)))))); double w2_51715 = (0.5 + (0.5 * std::sin(({ double t114706 = (({ double t114705 = (num(Z5_51707) * 0.8); (t114705 - (num(U2_51706) * 0.8)); }) * 15.0); (t114706 + (9.0 * num(m3_51709))); })))); Value side7_51716 = ({ const Value t114707[] = {({ const Value t114708[] = {Value(((num(U2_51706) * 0.08) - num(s0_51704))), Value((num(Z5_51707) * 0.08))}; call(G.fb_1196, undefined, t114708, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_28, undefined, t114707, uint32_t(3)); });
(void)(G.A_1198 = ({ const Value t114709[] = {Value(({ double t114715 = ((({ double t114713 = ({ double t114712 = ({ double t114711 = (0.16 + ({ double t114710 = ((0.42 * Jpow(w_51714, 1.6)) * num(lod_51708)); (t114710 * (1.0 - (0.6 * num(side7_51716)))); })); (t114711 + (((0.3 * Jpow(w2_51715, 2.0)) * num(lod_51708)) * num(side7_51716))); }); (t114712 + (0.55 * num(f3_51711))); }); (t114713 + (0.3 * num(n3_51710))); }) * num(band5_51712)) * 1.35); (t114715 * num(({ const Value t114714[] = {Z5_51707, Value(2.7), Value(5.5)}; call(G.ease_28, undefined, t114714, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t114709, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.45 * (1.0 - num(G.A_1198)))));
return undefined;
}
// puddle 46371
Value w8229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_52022 = c[0]; 
Value r_52023 = ({ const Value t115887[] = {get(self, NM(72), SITE(78189)), Value(2101.0), i_52022}; call(G.hash_29, undefined, t115887, uint32_t(3)); }); double a2_52024 = ({ double t115889 = (num(i_52022) * 26.0); (t115889 + (20.0 * num(({ const Value t115888[] = {get(self, NM(72), SITE(78190)), Value(2102.0), i_52022}; call(G.hash_29, undefined, t115888, uint32_t(3)); })))); }); double len_52025 = (2.2 + (7.0 * Jpow(num(({ const Value t115890[] = {get(self, NM(72), SITE(78191)), Value(2103.0), i_52022}; call(G.hash_29, undefined, t115890, uint32_t(3)); })), 2.0)));
return listed({Value(a2_52024), Value((a2_52024 + len_52025)), Value((0.6 + (9.0 * num(r_52023))))});
}
// height 49421
Value w8454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53648 = c[0]; Value z_53649 = c[1]; Value k_53650 = c[2]; 
Value w_53651 = get(self, NM(32), SITE(81063)); Value B0_53652 = ({ const Value t119516 = w_53651; ({ const Value t119517[] = {X_53648}; invoke(t119516, NM(373), SITE(81064), t119517, uint32_t(1)); }); }); Value dp_53653 = ({ const Value t119522 = ({ const Value t119518 = get(get(w_53651, NM(62), SITE(81065)), NM(98), SITE(81066)); !truthy(t119518) ? t119518 : Value(less(element(B0_53652, 2.0), Value(0.0), 1)); }); !truthy(t119522) ? t119522 : Value(({ bool t119521 = !!truthy(get(({ Value t119519 = get(self, NM(344), SITE(81067)); element(t119519, element(B0_53652, 0.0)); }), NM(98), SITE(81068))); !(t119521 == !!truthy(get(({ Value t119520 = get(self, NM(344), SITE(81069)); element(t119520, element(B0_53652, 1.0)); }), NM(98), SITE(81070)))); })); }); const Value t119531 = listOf((truthy(({ const Value t119530 = ({ const Value t119526 = get(get(w_53651, NM(62), SITE(81074)), NM(98), SITE(81075)); !truthy(t119526) ? t119526 : Value(less(z_53649, Value(1500.0), 1)); }); !truthy(t119530) ? t119530 : get(({ Value t119529 = get(self, NM(344), SITE(81076)); element(t119529, get(({ const Value t119527 = w_53651; ({ const Value t119528[] = {X_53648}; invoke(t119527, NM(64), SITE(81077), t119528, uint32_t(1)); }); }), NM(67), SITE(81078))); }), NM(98), SITE(81079)); })) ? ({ const Value t119523 = self; ({ const Value t119524[] = {X_53648}; invoke(t119523, NM(946), SITE(81071), t119524, uint32_t(1)); }); }) : (truthy(dp_53653) ? (truthy(get(({ Value t119525 = get(self, NM(344), SITE(81072)); element(t119525, element(B0_53652, 0.0)); }), NM(98), SITE(81073))) ? listed({element(B0_53652, 1.0), element(B0_53652, 1.0), Value(0.0)}) : listed({element(B0_53652, 0.0), element(B0_53652, 0.0), Value(0.0)})) : B0_53652))); Value a2_53654 = element(t119531, 0.0); Value b_53655 = element(t119531, 1.0); Value t_53656 = element(t119531, 2.0); double r_53657 = Jmin((num(z_53649) * 0.5), 2600.0); Value base9_53658 = (less(z_53649, Value(100.0), 0) ? ({ const Value t119532 = w_53651; ({ const Value t119533[] = {X_53648}; invoke(t119532, NM(338), SITE(81080), t119533, uint32_t(1)); }); }) : Value((num(({ Value t119541 = ({ Value t119538 = ({ const Value t119534 = w_53651; ({ const Value t119535[] = {Value((num(X_53648) - r_53657))}; invoke(t119534, NM(338), SITE(81081), t119535, uint32_t(1)); }); }); add(t119538, ({ const Value t119536 = w_53651; ({ const Value t119537[] = {add(X_53648, Value(r_53657))}; invoke(t119536, NM(338), SITE(81082), t119537, uint32_t(1)); }); })); }); add(t119541, Value((2.0 * num(({ const Value t119539 = w_53651; ({ const Value t119540[] = {X_53648}; invoke(t119539, NM(338), SITE(81083), t119540, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_53659 = ({ const Value t119542 = self; ({ const Value t119543[] = {a2_53654, X_53648, z_53649, base9_53658, k_53650}; invoke(t119542, NM(817), SITE(81084), t119543, uint32_t(5)); }); });
if (less(t_53656, Value(0.002), 1)) {
(void)(h4_53659 = ({ const Value t119544[] = {h4_53659, ({ const Value t119545 = self; ({ const Value t119546[] = {b_53655, X_53648, z_53649, base9_53658, k_53650}; invoke(t119545, NM(817), SITE(81085), t119546, uint32_t(5)); }); }), t_53656}; call(G.mix_26, undefined, t119544, uint32_t(3)); }));
}
Value A3_53660 = element(get(self, NM(344), SITE(81086)), a2_53654); Value B8_53661 = element(get(self, NM(344), SITE(81087)), b_53655); Value sea_53662 = ({ double t119547 = (truthy(get(A3_53660, NM(434), SITE(81088))) ? (1.0 - num(t_53656)) : 0.0); add(Value(t119547), (truthy(get(B8_53661, NM(434), SITE(81089))) ? t_53656 : Value(0.0))); });
double water5_53663 = 0.0;
Value rv_53664 = ({ const Value t119548 = get(A3_53660, NM(394), SITE(81090)); truthy(t119548) ? t119548 : get(B8_53661, NM(394), SITE(81091)); });
if (truthy(rv_53664)) {
{
Value u_53665 = (truthy(get(A3_53660, NM(394), SITE(81093))) ? Value((truthy(get(B8_53661, NM(394), SITE(81092))) ? 1.0 : (1.0 - num(t_53656)))) : t_53656);
if (less(u_53665, Value(0.5), 0)) {
(void)(h4_53659 = ({ const Value t119549[] = {h4_53659, Value(({ Value t119552 = h4_53659; Jmax(num(t119552), ({ Value t119551 = add(get(rv_53664, NM(395), SITE(81094)), Value(3.0)); (num(t119551) - (9.0 * num(({ const Value t119550[] = {u_53665, Value(0.36), Value(0.5)}; call(G.ease_28, undefined, t119550, uint32_t(3)); })))); })); })), ({ const Value t119553[] = {u_53665, Value(0.1), Value(0.34)}; call(G.ease_28, undefined, t119553, uint32_t(3)); })}; call(G.mix_26, undefined, t119549, uint32_t(3)); }));
}
double up6_53666 = ({ Value t119556 = add(get(rv_53664, NM(395), SITE(81095)), Value(0.5)); (num(t119556) - num(({ const Value t119554 = w_53651; ({ const Value t119555[] = {X_53648}; invoke(t119554, NM(338), SITE(81096), t119555, uint32_t(1)); }); }))); });
if ((up6_53666 > 0.0)) {
(void)(h4_53659 = ({ const Value t119557[] = {h4_53659, Value(({ Value t119561 = h4_53659; Jmin(num(t119561), num(({ Value t119560 = add(({ const Value t119558 = w_53651; ({ const Value t119559[] = {X_53648}; invoke(t119558, NM(338), SITE(81097), t119559, uint32_t(1)); }); }), Value(2.0)); add(t119560, Value((num(z_53649) * 0.025))); }))); })), ({ const Value t119562[] = {Value(up6_53666), Value(0.0), Value(5.0)}; call(G.ease_28, undefined, t119562, uint32_t(3)); })}; call(G.mix_26, undefined, t119557, uint32_t(3)); }));
}
if (truthy(({ const Value t119563 = get(rv_53664, NM(395), SITE(81098)); !truthy(t119563) ? t119563 : Value((up6_53666 > (-7.0))); }))) {
(void)(h4_53659 = Value(({ Value t119570 = h4_53659; Jmax(num(t119570), num(({ const Value t119564[] = {h4_53659, Value(({ Value t119568 = add(get(rv_53664, NM(395), SITE(81099)), Value(0.8)); (num(t119568) - (1.6 * Jmax(0.0, ({ double t119567 = (((-up6_53666) - 0.5) - (num(z_53649) * 0.008)); (t119567 - (0.7 * num(({ const Value t119565[] = {get(w_53651, NM(72), SITE(81100)), Value(1710.0), Value(({ double t119566 = (num(X_53648) / 90.0); (t119566 + (num(z_53649) * 0.01)); }))}; call(G.noise_30, undefined, t119565, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t119569[] = {Value(up6_53666), Value(1.0), Value(6.0)}; call(G.ease_28, undefined, t119569, uint32_t(3)); }))))}; call(G.mix_26, undefined, t119564, uint32_t(3)); }))); })));
}
return listed({h4_53659, Value((((({ Value t119571 = h4_53659; less(t119571, get(rv_53664, NM(395), SITE(81101)), 0); }) && less(u_53665, Value(0.36), 1)) && (up6_53666 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_53662, Value(0.02), 1)) {
{
Value cliff_53667 = ({ double t119572 = (truthy(get(A3_53660, NM(2748), SITE(81102))) ? (1.0 - num(t_53656)) : 0.0); add(Value(t119572), (truthy(get(B8_53661, NM(2748), SITE(81103))) ? t_53656 : Value(0.0))); }); Value shore5_53668 = (truthy(({ const Value t119576 = get(A3_53660, NM(17), SITE(81105)); truthy(t119576) ? t119576 : get(B8_53661, NM(17), SITE(81106)); })) ? Value(120.0) : ({ const Value t119573[] = {Value((110.0 + (90.0 * num(({ const Value t119574[] = {get(w_53651, NM(72), SITE(81104)), Value(620.0), Value((num(X_53648) / 900.0))}; call(G.noise_30, undefined, t119574, uint32_t(3)); }))))), Value(46.0), ({ const Value t119575[] = {cliff_53667, Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t119575, uint32_t(3)); })}; call(G.mix_26, undefined, t119573, uint32_t(3)); }));
if (less(sea_53662, Value(0.5), 1)) {
(void)(water5_53663 = 1.0);
}
if (less(z_53649, Value((num(shore5_53668) - 20.0)), 1)) {
{
double cape2_53669 = ({ double t119579 = (num(({ const Value t119577[] = {get(w_53651, NM(72), SITE(81107)), add(k_53650, Value(200.0)), Value((num(X_53648) / ((num(z_53649) * 0.55) + 500.0)))}; call(G.noise_30, undefined, t119577, uint32_t(3)); })) - 0.28); (t119579 + (0.1 * num(({ const Value t119578[] = {get(w_53651, NM(72), SITE(81108)), add(k_53650, Value(240.0)), Value((num(X_53648) / ((num(z_53649) * 0.1) + 60.0)))}; call(G.noise_30, undefined, t119578, uint32_t(3)); })))); }); double H5_53670 = ((cape2_53669 > 0.0) ? ({ double t119584 = ({ double t119583 = ((1.0 - std::exp(((-cape2_53669) * 2.6))) * num(({ const Value t119580[] = {Value((truthy(({ const Value t119581 = get(A3_53660, NM(17), SITE(81109)); truthy(t119581) ? t119581 : get(B8_53661, NM(17), SITE(81110)); })) ? (3.0 + (num(z_53649) * 0.0022)) : (22.0 + (num(z_53649) * 0.035)))), Value((60.0 + (num(z_53649) * 0.085))), ({ const Value t119582[] = {cliff_53667, Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t119582, uint32_t(3)); })}; call(G.mix_26, undefined, t119580, uint32_t(3)); }))); (t119583 * (less(z_53649, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t119584 * (less(z_53649, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_53659 = ({ const Value t119585[] = {h4_53659, Value(H5_53670), Value(({ Value t119588 = ({ const Value t119586[] = {sea_53662, Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t119586, uint32_t(3)); }); (num(t119588) * num(({ const Value t119587[] = {Value((num(z_53649) - num(shore5_53668))), Value((-20.0)), Value(6.0)}; call(G.ease_28, undefined, t119587, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t119585, uint32_t(3)); }));
}
}
if (truthy(({ const bool t119590 = less(z_53649, Value(200.0), 0); !t119590 ? Value(t119590) : ({ const Value t119589 = get(A3_53660, NM(17), SITE(81111)); truthy(t119589) ? t119589 : get(B8_53661, NM(17), SITE(81112)); }); }))) {
{
double D9_53671 = ({ Value t119594 = ({ const Value t119591 = self; ({ const Value t119592[] = {X_53648}; invoke(t119591, NM(17), SITE(81113), t119592, uint32_t(1)); }); }); (num(t119594) * num(({ const Value t119593[] = {sea_53662, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t119593, uint32_t(3)); }))); });
if (less(z_53649, Value(120.0), 1)) {
{
(void)(h4_53659 = ({ const Value t119595[] = {h4_53659, ({ Value t119598 = ({ const Value t119596 = get(A3_53660, NM(17), SITE(81114)); truthy(t119596) ? t119596 : get(B8_53661, NM(17), SITE(81115)); }); add(t119598, Value((0.25 * num(({ const Value t119597[] = {get(w_53651, NM(72), SITE(81116)), Value(626.0), Value((num(X_53648) / 160.0))}; call(G.noise_30, undefined, t119597, uint32_t(3)); }))))); }), Value(D9_53671)}; call(G.mix_26, undefined, t119595, uint32_t(3)); }));
if ((D9_53671 > 0.3)) {
(void)(water5_53663 = 0.0);
}
}
} else {
(void)(h4_53659 = ({ const Value t119599[] = {h4_53659, Value(({ Value t119603 = h4_53659; Jmin(num(t119603), num(({ Value t119602 = ({ const Value t119600[] = {Value(Jmax(2.4, (num(base9_53658) - 3.3))), Value(2.6), Value(D9_53671)}; call(G.mix_26, undefined, t119600, uint32_t(3)); }); add(t119602, Value((0.5 * num(({ const Value t119601[] = {get(w_53651, NM(72), SITE(81117)), Value(627.0), add(Value((num(X_53648) / 60.0)), k_53650)}; call(G.noise_30, undefined, t119601, uint32_t(3)); }))))); }))); })), Value(({ Value t119606 = ({ const Value t119604[] = {sea_53662, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t119604, uint32_t(3)); }); (num(t119606) * num(({ const Value t119605[] = {z_53649, Value(56.0), Value(90.0)}; call(G.ease_28, undefined, t119605, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t119599, uint32_t(3)); }));
}
}
}
if ((less(h4_53659, Value(0.0), 0) && less(z_53649, Value((num(shore5_53668) - 20.0)), 1))) {
(void)(water5_53663 = 1.0);
}
}
} else {
(void)(h4_53659 = ({ const Value t119607 = get(self, NM(302), SITE(81118)); ({ const Value t119608[] = {X_53648, z_53649, Value(Jmax(num(h4_53659), 1.0))}; invoke(t119607, NM(336), SITE(81119), t119608, uint32_t(3)); }); }));
}
return listed({Value(({ Value t119613 = ({ const Value t119609 = self; ({ const Value t119610[] = {X_53648, z_53649, h4_53659}; invoke(t119609, NM(311), SITE(81120), t119610, uint32_t(3)); }); }); (num(t119613) - num(({ const Value t119611 = self; ({ const Value t119612[] = {X_53648, z_53649}; invoke(t119611, NM(270), SITE(81121), t119612, uint32_t(2)); }); }))); })), Value(water5_53663)});
}
// crown 49545
Value w8464(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53727 = c[0]; Value w_53728 = c[1]; Value lo_53729 = c[2]; 
Value l_53730 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_53729, Value(0.08))})}); Value cy_53731 = add(lo_53729, Value(((1.0 - num(lo_53729)) * 0.46))); double ry_53732 = ((1.0 - num(lo_53729)) * 0.54); double nb_53733 = (6.0 + Jmod(num(s2_53727), 3.0)); Value B8_53734 = Value(array());
{ double i_53735 = 0.0;
for (; (i_53735 < nb_53733); (i_53735 = (i_53735 + 1.0))) {
{
double a2_53736 = (({ double t119734 = G.TAU30_1375; (t119734 * ({ double t119733 = i_53735; (t119733 + (0.6 * num(({ const Value t119732[] = {s2_53727, Value(i_53735)}; call(G.hash_29, undefined, t119732, uint32_t(2)); })))); })); }) / nb_53733); double d_53737 = (0.42 + (0.16 * num(({ const Value t119735[] = {s2_53727, Value(i_53735), Value(2.0)}; call(G.hash_29, undefined, t119735, uint32_t(3)); }))));
(void)({ const Value t119736 = B8_53734; ({ const Value t119737[] = {listed({Value((std::cos(a2_53736) * d_53737)), Value(((std::sin(a2_53736) * d_53737) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t119738[] = {s2_53727, Value(i_53735), Value(3.0)}; call(G.hash_29, undefined, t119738, uint32_t(3)); })))))})}; invoke(t119736, NM(5), SITE(81233), t119737, uint32_t(1)); }); });
}
} }
{ double i_53738 = 0.0;
for (; (i_53738 <= 30.0); (i_53738 = (i_53738 + 1.0))) {
{
double a2_53739 = ((((-M_PI) / 2.0) - 0.16) - (({ double t119740 = (G.TAU30_1375 - 0.32); (t119740 * i_53738); }) / 30.0)); double u_53740 = std::cos(a2_53739); double v_53741 = std::sin(a2_53739);
double r_53742 = 0.5;
for (Walk t119741(B8_53734); t119741.next();) { const Value t119742 = listOf(t119741.now()); Value x_53743 = element(t119742, 0.0); Value y_53744 = element(t119742, 1.0); Value q2_53745 = element(t119742, 2.0);
{
double p_53746 = ({ double t119743 = (num(x_53743) * u_53740); (t119743 + (num(y_53744) * v_53741)); }); double e_53747 = ({ double t119745 = (num(q2_53745) * num(q2_53745)); (t119745 - (({ double t119744 = (num(x_53743) * num(x_53743)); (t119744 + (num(y_53744) * num(y_53744))); }) - (p_53746 * p_53746))); });
if ((e_53747 > 0.0)) {
(void)(r_53742 = Jmax(r_53742, (p_53746 + std::sqrt(e_53747))));
}
}
}
(void)({ const Value t119746 = l_53730; ({ const Value t119747[] = {listed({Value((({ double t119748 = (u_53740 * num(w_53728)); (t119748 * r_53742); }) * 1.05)), add(cy_53731, Value((((v_53741 * ry_53732) * r_53742) * ((v_53741 < 0.0) ? 0.86 : 1.0))))})}; invoke(t119746, NM(5), SITE(81234), t119747, uint32_t(1)); }); });
}
} }
(void)({ const Value t119749 = l_53730; ({ const Value t119750[] = {listed({Value(0.02), add(lo_53729, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t119749, NM(5), SITE(81235), t119750, uint32_t(3)); }); });
(void)({ const Value t119751 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_53729, Value(0.05))}), listed({Value(0.02), add(lo_53729, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_53730, NM(185), t119751, SITE(81236)); t119751; });
return l_53730;
}
// function 53841
Value w8512(const Call& c) { (void)c;   const Value h4_53987 = c.fn->held_()[0]; const Value a2_53985 = c.fn->held_()[1]; const double lean5_53989 = num(c.fn->held_()[2]); const Value b_53986 = c.fn->held_()[3];  Value __53995 = c[0]; Value e_53996 = c[1]; 
double u_53997 = ({ Value t120213 = add(e_53996, Value(0.6)); (num(t120213) / (num(h4_53987) * 2.2)); }); Value x_53998 = add(a2_53985, Value((lean5_53989 * u_53997))); double w_53999 = (0.24 - (0.08 * u_53997));
return listed({listed({Value((num(x_53998) - w_53999)), add(add(b_53986, Value((num(h4_53987) * u_53997))), Value(0.05))}), listed({x_53998, Value((num(add(b_53986, Value((num(h4_53987) * u_53997)))) - 0.05))}), listed({add(x_53998, Value(w_53999)), add(add(b_53986, Value((num(h4_53987) * u_53997))), Value(0.05))})});
}
// palewall 54195
Value w8538(const Call& c) { Globals& G = *now_; (void)c;     Value K_54222 = c[0]; Value i_54223 = c[1]; Value T4_54224 = c[2]; 
Value g_54225 = ({ const Value t120824 = K_54222; ({ const Value t120825[] = {Value(0.3), get(T4_54224, NM(191), SITE(81817)), Value(3.2)}; invoke(t120824, NM(349), SITE(81818), t120825, uint32_t(3)); }); }); Value P14_54226 = f89(K_54222, T4_54224, made(SHAPE(1148), {g_54225, Value((less(({ const Value t120826 = T4_54224; ({ const Value t120827[] = {Value(1.0)}; invoke(t120826, NM(97), SITE(81819), t120827, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_54227 = get(i_54223, NM(72), SITE(81820)); Value l_54228 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_54231 = 0.0;
for (; (e_54231 <= 34.0); (e_54231 = (e_54231 + 1.0))) {
{
double u_54232 = (e_54231 / 34.0);
(void)({ const Value t120829 = l_54228; ({ const Value t120830[] = {listed({Value(((-440.0) + (880.0 * u_54232))), Value(({ double t120833 = ((66.0 + (78.0 * Jpow(std::sin((u_54232 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t120831[] = {h4_54227, Value((60.0 + double(i32(e_54231) >> (u32(1.0) & 31))))}; call(G.hash_29, undefined, t120831, uint32_t(2)); }))))); (t120833 + (16.0 * num(({ const Value t120832[] = {h4_54227, Value((90.0 + e_54231))}; call(G.hash_29, undefined, t120832, uint32_t(2)); })))); }))})}; invoke(t120829, NM(5), SITE(81821), t120830, uint32_t(1)); }); });
}
} }
(void)({ const Value t120834 = l_54228; ({ const Value t120835[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t120834, NM(5), SITE(81822), t120835, uint32_t(2)); }); });
(void)({ const Value t120836 = P14_54226; ({ const Value t120837[] = {l_54228, ({ const Value t120838 = K_54222; ({ const Value t120839[] = {({ const Value t120840 = G.PALE2_1446; ({ const Value t120841[] = {Value(function(w8539, "", 1, {}, 2))}; invoke(t120840, NM(41), SITE(81823), t120841, uint32_t(1)); }); }), Value(0.22)}; invoke(t120838, NM(245), SITE(81824), t120839, uint32_t(2)); }); })}; invoke(t120836, NM(203), SITE(81825), t120837, uint32_t(2)); }); });
Value v_54229 = Value(array());
{ double e_54234 = 0.0;
for (; (e_54234 < 24.0); (e_54234 = (e_54234 + 1.0))) {
{
double a3_54235 = ({ double t120844 = ((-410.0) + (e_54234 * 35.0)); (t120844 + (16.0 * num(({ const Value t120843[] = {h4_54227, Value((130.0 + e_54234))}; call(G.hash_29, undefined, t120843, uint32_t(2)); })))); }); double y_54236 = (30.0 + (60.0 * num(({ const Value t120845[] = {h4_54227, Value((160.0 + e_54234))}; call(G.hash_29, undefined, t120845, uint32_t(2)); }))));
(void)({ const Value t120846 = v_54229; ({ const Value t120847[] = {listed({listed({Value(a3_54235), Value(y_54236)}), listed({Value((a3_54235 + 3.0)), Value(((y_54236 + 26.0) + (26.0 * num(({ const Value t120848[] = {h4_54227, Value((190.0 + e_54234))}; call(G.hash_29, undefined, t120848, uint32_t(2)); })))))})})}; invoke(t120846, NM(5), SITE(81826), t120847, uint32_t(1)); }); });
}
} }
(void)({ const Value t120849 = P14_54226; ({ const Value t120850[] = {v_54229, ({ const Value t120851 = K_54222; ({ const Value t120852[] = {G.BLACK2_263, Value(0.2)}; invoke(t120851, NM(188), SITE(81827), t120852, uint32_t(2)); }); }), Value(0.8)}; invoke(t120849, NM(205), SITE(81828), t120850, uint32_t(3)); }); });
double a2_54230 = (-400.0);
{ double e_54237 = 0.0;
for (; ((a2_54230 < 380.0) && (e_54237 < 9.0)); (e_54237 = (e_54237 + 1.0))) {
{
double u_54238 = ((a2_54230 + 420.0) / 840.0); double w_54239 = (70.0 + (130.0 * Jpow(num(({ const Value t120854 = T4_54224; ({ const Value t120855[] = {Value(7.0), Value(e_54237)}; invoke(t120854, NM(97), SITE(81829), t120855, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t120856[] = {K_54222, P14_54226, Value((a2_54230 + (w_54239 / 2.0))), Value(w_54239), Value(((96.0 + (104.0 * std::sin((u_54238 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t120857 = T4_54224; ({ const Value t120858[] = {Value(8.0), Value(e_54237)}; invoke(t120857, NM(97), SITE(81830), t120858, uint32_t(2)); }); })))))), add(h4_54227, Value((e_54237 * 3.0)))}; call(G.tower2_1456, undefined, t120856, uint32_t(6)); });
(void)(a2_54230 = ({ double t120861 = a2_54230; (t120861 + (((w_54239 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t120859 = T4_54224; ({ const Value t120860[] = {Value(6.0), Value(e_54237)}; invoke(t120859, NM(97), SITE(81831), t120860, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t120862[] = {K_54222, P14_54226, Value(500.0), Value(40.0), add(h4_54227, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1457, undefined, t120862, uint32_t(6)); });
return undefined;
}
// function 54253
Value w8544(const Call& c) { Globals& G = *now_; (void)c;   const Value at11_54270 = c.fn->held_()[0]; const Value l_54271 = c.fn->held_()[1]; const Value d_54269 = c.fn->held_()[2]; const Value i_54254 = c.fn->held_()[3];  const Value t121045 = listOf(c[0]); Value a2_54277 = element(t121045, 0.0); Value b_54278 = element(t121045, 1.0); Value e_54279 = c[1]; 
const Value t121047 = listOf(element(at11_54270, ({ double t121046 = (num(lengthOf(at11_54270, SITE(81938))) - 1.0); Jmin(t121046, num(add(e_54279, Value(1.0)))); }))); Value a22_54280 = element(t121047, 0.0); Value b2_54281 = element(t121047, 1.0);
{ double q2_54282 = 0.0;
for (; (q2_54282 < 4.0); (q2_54282 = (q2_54282 + 1.0))) {
{
double u_54283 = (q2_54282 / 4.0);
(void)({ const Value t121049 = l_54271; ({ const Value t121050[] = {listed({Value((num(d_54269) * num(({ Value t121054 = ({ const Value t121051[] = {a2_54277, a22_54280, Value(u_54283)}; call(G.mix_26, undefined, t121051, uint32_t(3)); }); add(t121054, Value((9.0 * (num(({ const Value t121052[] = {get(i_54254, NM(72), SITE(81939)), Value(({ double t121053 = (num(e_54279) * 4.0); (t121053 + q2_54282); })), d_54269}; call(G.hash_29, undefined, t121052, uint32_t(3)); })) - 0.5)))); })))), ({ Value t121058 = ({ const Value t121055[] = {b_54278, b2_54281, Value(u_54283)}; call(G.mix_26, undefined, t121055, uint32_t(3)); }); add(t121058, Value((less(b_54278, Value(0.0), 1) ? (26.0 * (num(({ const Value t121056[] = {get(i_54254, NM(72), SITE(81940)), Value(({ double t121057 = (num(e_54279) * 4.0); (t121057 + q2_54282); })), add(d_54269, Value(7.0))}; call(G.hash_29, undefined, t121056, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t121049, NM(5), SITE(81941), t121050, uint32_t(1)); }); });
}
} }
return undefined;
}
// X 54692
Value f8590(Value z_54573, Value i_54569, double dir_54570) { 
return ({ Value t121760 = get(i_54569, NM(81), SITE(82421)); add(t121760, Value(((dir_54570 * (num(z_54573) - 50.0)) * 0.22))); });
}
Value w8590(const Call& c) { (void)c; const Value i_54569 = c.fn->held_()[0]; const double dir_54570 = num(c.fn->held_()[1]); return Value(f8590(c[0], i_54569, dir_54570)); }
// over6 55122
Value w8645(const Call& c) { (void)c;     Value first3_54836 = c[0]; 
return Value(function(w8646, "", 9, {first3_54836}, 2));
}
// function 56320
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value e_55330 = c[0]; 
return ({ const Value t123417 = ({ const Value t123416[] = {e_55330}; call(G.day3_1546, undefined, t123416, uint32_t(1)); }); !truthy(t123417) ? t123417 : Value(less(get(get(e_55330, NM(91), SITE(83441)), NM(338), SITE(83442)), Value(1300.0), 1)); });
}
// function 58997
Value w9013(const Call& c) { Globals& G = *now_; (void)c;   const Value x_56565 = c.fn->held_()[0]; const Value y_56566 = c.fn->held_()[1]; const double m3_56555 = num(c.fn->held_()[2]); const Value ink_56560 = c.fn->held_()[3]; const Value r_56564 = c.fn->held_()[4];  Value K2_56573 = c[0]; 
return ({ const Value t126586 = global(NM(2), SITE(85405)); ({ const Value t126587[] = {f89(K2_56573, made(SHAPE(29), {x_56565, y_56566, Value(m3_56555), ({ const Value t126588[] = {K2_56573}; call(G.near5_1567, undefined, t126588, uint32_t(1)); }), ink_56560, r_56564}), undefined), made(SHAPE(1484), {K2_56573, ({ const Value t126589[] = {K2_56573, x_56565, y_56566, Value(m3_56555), ink_56560}; call(G.pen3_1569, undefined, t126589, uint32_t(5)); })})}; invoke(t126586, NM(400), SITE(85406), t126587, uint32_t(2)); }); });
}
// species 59339
Value w9035(const Call& c) { (void)c;     Value r_56612 = c[0]; 
return (less(r_56612, Value(0.8), 0) ? listed({TX(6943), Value(9.0), Value(16.0)}) : listed({TX(6944), Value(3.0), Value(6.0)}));
}
// species 59511
Value w9040(const Call& c) { (void)c;     Value r_56619 = c[0]; 
return (less(r_56619, Value(0.74), 0) ? listed({TX(6946), Value(17.0), Value(34.0)}) : (less(r_56619, Value(0.86), 0) ? listed({TX(90), Value(12.0), Value(24.0)}) : listed({TX(95), Value(0.8), Value(3.6)})));
}
// function 60770
Value w9136(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57144 = c.fn->held_()[0]; const Value T4_57146 = c.fn->held_()[1]; const Value i_57145 = c.fn->held_()[2];   
Value P14_57147 = ({ const Value t127883[] = {K_57144, T4_57146}; call(G.kit3_1717, undefined, t127883, uint32_t(2)); }); Value Q_57148 = ({ const Value t127884[] = {K_57144, get(T4_57146, NM(76), SITE(86163)), get(T4_57146, NM(33), SITE(86164)), get(T4_57146, NM(191), SITE(86165)), get(T4_57146, NM(195), SITE(86166))}; call(G.pen3_1569, undefined, t127884, uint32_t(5)); }); Value C3_57149 = ({ Value t127886 = G.NEON2_1566; element(t127886, ({ Value t127885 = listed({TX(1924), TX(1840), TX(1922)}); element(t127885, Jmod(num(get(i_57145, NM(72), SITE(86167))), 3.0)); })); }); Value q2_57150 = ({ Value t127887 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t127887, Jmod(num(get(i_57145, NM(72), SITE(86168))), 3.0)); });
(void)({ const Value t127888 = P14_57147; ({ const Value t127889[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_57150}; invoke(t127888, NM(204), SITE(86169), t127889, uint32_t(5)); }); });
(void)({ const Value t127890 = P14_57147; ({ const Value t127891[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t127890, NM(204), SITE(86170), t127891, uint32_t(5)); }); });
(void)({ const Value t127892 = P14_57147; ({ const Value t127893[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_57150}; invoke(t127892, NM(204), SITE(86171), t127893, uint32_t(5)); }); });
(void)({ const Value t127894 = P14_57147; ({ const Value t127895[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t127894, NM(211), SITE(86172), t127895, uint32_t(5)); }); });
(void)({ const Value t127896 = P14_57147; ({ const Value t127897[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_57145, NM(72), SITE(86173))}; invoke(t127896, NM(214), SITE(86174), t127897, uint32_t(9)); }); });
(void)({ const Value t127898 = P14_57147; ({ const Value t127899[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t127898, NM(204), SITE(86175), t127899, uint32_t(5)); }); });
(void)({ const Value t127900 = P14_57147; ({ const Value t127901[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t127900, NM(204), SITE(86176), t127901, uint32_t(5)); }); });
(void)({ const Value t127902[] = {K_57144, Q_57148, ({ Value t127903 = listed({TX(6996), TX(6997), TX(6998)}); element(t127903, Jmod(num(get(i_57145, NM(72), SITE(86177))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C3_57149, Value(1.0)}; call(G.neonText_1572, undefined, t127902, uint32_t(8)); });
(void)({ const Value t127904 = P14_57147; ({ const Value t127905[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t127906 = K_57144; ({ const Value t127907[] = {({ const Value t127908 = K_57144; ({ const Value t127909[] = {({ const Value t127910 = get(K_57144, NM(190), SITE(86178)); ({ const Value t127911[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t127910, NM(229), SITE(86179), t127911, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t127912 = get(K_57144, NM(190), SITE(86180)); ({ const Value t127913[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t127912, NM(171), SITE(86181), t127913, uint32_t(4)); }); }))))}; invoke(t127908, NM(189), SITE(86182), t127909, uint32_t(3)); }); })}; invoke(t127906, NM(188), SITE(86183), t127907, uint32_t(1)); }); })}; invoke(t127904, NM(204), SITE(86184), t127905, uint32_t(5)); }); });
{ double e_57151 = 0.0;
for (; (e_57151 < 12.0); (e_57151 = (e_57151 + 1.0))) {
(void)({ const Value t127915 = P14_57147; ({ const Value t127916[] = {Value(((-9.4) + (e_57151 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t127917 = (num(get(K_57144, NM(94), SITE(86185))) * 2.0); (t127917 - e_57151); })))))}; invoke(t127915, NM(217), SITE(86186), t127916, uint32_t(5)); }); });
} }
for (Walk t127918(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t127918.next();) { Value a2_57152 = t127918.now();
(void)({ const Value t127919[] = {P14_57147, a2_57152, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_57152)) & i32(15.0)))}; call(G.palm_1452, undefined, t127919, uint32_t(5)); });
}
(void)({ const Value t127920 = P14_57147; ({ const Value t127921[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P14_57147, NM(196), SITE(86187))}; invoke(t127920, NM(204), SITE(86188), t127921, uint32_t(5)); }); });
(void)({ const Value t127922 = P14_57147; ({ const Value t127923[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P14_57147, NM(196), SITE(86189))}; invoke(t127922, NM(204), SITE(86190), t127923, uint32_t(5)); }); });
(void)({ const Value t127924 = P14_57147; ({ const Value t127925[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t127924, NM(204), SITE(86191), t127925, uint32_t(5)); }); });
(void)({ const Value t127926[] = {K_57144, Q_57148, TX(6999), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_1566, NM(864), SITE(86192))}; call(G.neonText_1572, undefined, t127926, uint32_t(7)); });
(void)({ const Value t127927[] = {K_57144, Q_57148, TX(7000), Value(47.2), Value(14.6), Value(2.4), C3_57149, ({ const Value t127928[] = {K_57144, get(i_57145, NM(72), SITE(86193))}; call(G.flick_1573, undefined, t127928, uint32_t(2)); })}; call(G.neonText_1572, undefined, t127927, uint32_t(8)); });
return undefined;
}
// fireview 60987
Value w9155(const Call& c) { Globals& G = *now_; (void)c;     Value K_57260 = c[0]; Value i_57261 = c[1]; Value T4_57262 = c[2]; 
Value P14_57263 = ({ const Value t128261[] = {K_57260, T4_57262, made(SHAPE(1143), {({ const Value t128262 = K_57260; ({ const Value t128263[] = {Value(0.75), get(T4_57262, NM(191), SITE(86412))}; invoke(t128262, NM(349), SITE(86413), t128263, uint32_t(2)); }); })})}; call(G.kit3_1717, undefined, t128261, uint32_t(3)); });
(void)({ const Value t128264 = P14_57263; ({ const Value t128265[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t128266 = K_57260; ({ const Value t128267[] = {({ const Value t128268 = K_57260; ({ const Value t128269[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_57260, NM(244), SITE(86414)))))}; invoke(t128268, NM(189), SITE(86415), t128269, uint32_t(3)); }); }), Value(0.8)}; invoke(t128266, NM(245), SITE(86416), t128267, uint32_t(2)); }); }), Value(false)}; invoke(t128264, NM(203), SITE(86417), t128265, uint32_t(3)); }); });
{ double e_57264 = 0.0;
for (; (e_57264 < 12.0); (e_57264 = (e_57264 + 1.0))) {
{
double a2_57265 = ((-52.0) + (e_57264 * 9.4)); double b_57266 = (6.0 - (std::fabs(a2_57265) * 0.26));
if ((std::fabs(a2_57265) > 11.0)) {
(void)({ const Value t128271 = P14_57263; ({ const Value t128272[] = {Value(a2_57265), Value((b_57266 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t128273[] = {get(i_57261, NM(72), SITE(86418)), Value(e_57264)}; call(G.hash_29, undefined, t128273, uint32_t(2)); }))))), TX(90), Value(e_57264)}; invoke(t128271, NM(221), SITE(86419), t128272, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t128274 = P14_57263; ({ const Value t128275[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t128274, NM(216), SITE(86420), t128275, uint32_t(5)); }); });
(void)({ const Value t128276 = P14_57263; ({ const Value t128277[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t128276, NM(204), SITE(86421), t128277, uint32_t(5)); }); });
(void)({ const Value t128278 = P14_57263; ({ const Value t128279[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t128278, NM(204), SITE(86422), t128279, uint32_t(5)); }); });
(void)({ const Value t128280 = P14_57263; ({ const Value t128281[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_57261, NM(72), SITE(86423)), made(SHAPE(408), {Value(1.0)})}; invoke(t128280, NM(214), SITE(86424), t128281, uint32_t(10)); }); });
(void)({ const Value t128282 = P14_57263; ({ const Value t128283[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t128284 = P14_57263; ({ const Value t128285[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t128284, NM(209), SITE(86425), t128285, uint32_t(1)); }); })}; invoke(t128282, NM(203), SITE(86426), t128283, uint32_t(2)); }); });
(void)({ const Value t128286 = P14_57263; ({ const Value t128287[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P14_57263, NM(196), SITE(86427)), Value(0.9)}; invoke(t128286, NM(205), SITE(86428), t128287, uint32_t(3)); }); });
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
// schoolkids 62227
Value w9293(const Call& c) { Globals& G = *now_; (void)c;     Value K_58062 = c[0]; Value q2_58063 = c[1]; Value T4_58064 = c[2]; 
if (less(get(get(K_58062, NM(91), SITE(87699)), NM(69), SITE(87700)), Value(0.4), 1)) {
return undefined;
}
Value P14_58065 = f89(K_58062, T4_58064, undefined);
(void)({ const Value t130335 = P14_58065; ({ const Value t130336[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P14_58065, NM(196), SITE(87701)), Value(1.1)}; invoke(t130335, NM(205), SITE(87702), t130336, uint32_t(3)); }); });
(void)({ const Value t130337 = P14_58065; ({ const Value t130338[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t130337, NM(203), SITE(87703), t130338, uint32_t(2)); }); });
for (Walk t130339(listed({Value((-0.15)), Value(0.14)})); t130339.next();) { Value a2_58066 = t130339.now();
{
(void)({ const Value t130340 = P14_58065; ({ const Value t130341[] = {a2_58066, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t130340, NM(207), SITE(87704), t130341, uint32_t(5)); }); });
(void)({ const Value t130342 = P14_58065; ({ const Value t130343[] = {listed({listed({listed({a2_58066, Value(2.1)}), listed({a2_58066, Value(1.96)}), listed({Value((num(a2_58066) - 0.07)), Value(1.8)})}), listed({listed({a2_58066, Value(1.96)}), listed({add(a2_58066, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t130342, NM(205), SITE(87705), t130343, uint32_t(3)); }); });
}
}
{ double e_58067 = 0.0;
for (; (e_58067 < 5.0); (e_58067 = (e_58067 + 1.0))) {
(void)({ const Value t130345 = K_58062; ({ const Value t130346[] = {({ Value t130347 = add(get(q2_58063, NM(81), SITE(87706)), Value(1.2)); add(t130347, Value((e_58067 * 0.8))); }), get(q2_58063, NM(74), SITE(87707)), ({ const Value t130348[] = {K_58062, ({ Value t130349 = get(q2_58063, NM(78), SITE(87708)); add(t130349, Value(e_58067)); }), made(SHAPE(1532), {Value((truthy(Jmod(e_58067, 2.0)) ? 1.0 : (-1.0))), TX(60), ({ Value t130350 = listed({TX(7047), TX(942), TX(970)}); element(t130350, Jmod(e_58067, 3.0)); })})}; call(G.kids_271, undefined, t130348, uint32_t(3)); })}; invoke(t130345, NM(96), SITE(87709), t130346, uint32_t(3)); }); });
} }
(void)({ const Value t130351[] = {K_58062, q2_58063, Value((-1.4)), made(SHAPE(175), {Value(1.0), TX(606)})}; call(G.one4_1743, undefined, t130351, uint32_t(4)); });
return undefined;
}
// sleddogs 62357
Value w9307(const Call& c) { Globals& G = *now_; (void)c;     Value K_58130 = c[0]; Value q2_58131 = c[1]; Value T4_58132 = c[2]; 
Value g_58133 = ({ const Value t130522[] = {K_58130, Value(160.0), Value(4.6), Value((num(({ const Value t130523 = T4_58132; ({ const Value t130524[] = {Value(1.0)}; invoke(t130523, NM(97), SITE(87823), t130524, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130522, uint32_t(4)); }); Value d_58134 = ({ const Value t130525 = get(g_58133, NM(85), SITE(87824)); truthy(t130525) ? t130525 : Value(1.0); }); Value X_58135 = ({ Value t130526 = get(q2_58131, NM(81), SITE(87825)); add(t130526, get(g_58133, NM(0), SITE(87826))); }); const Value t130529 = listOf(({ const Value t130527 = T4_58132; ({ const Value t130528[] = {X_58135}; invoke(t130527, NM(6), SITE(87827), t130528, uint32_t(1)); }); })); Value x_58136 = element(t130529, 0.0); Value y_58137 = element(t130529, 1.0); Value P14_58138 = ({ Value t130531 = ({ Obj* t130530 = object(3); copyInto(t130530, T4_58132); t130530->put(NM(0), x_58136); t130530->put(NM(33), y_58137); Value{t130530}; }); f89(K_58130, t130531, made(SHAPE(171), {d_58134})); });
{ double e_58139 = 0.0;
for (; (e_58139 < 8.0); (e_58139 = (e_58139 + 1.0))) {
(void)({ const Value t130533 = K_58130; ({ const Value t130534[] = {TX(495), add(X_58135, Value((num(d_58134) * ({ double t130535 = (3.4 + (double(i32(e_58139) >> (u32(1.0) & 31)) * 1.6)); (t130535 + (double(i32(e_58139) & i32(1.0)) * 0.3)); })))), ({ Value t130536 = get(q2_58131, NM(74), SITE(87828)); add(t130536, Value((double(i32(e_58139) & i32(1.0)) * 0.5))); }), made(SHAPE(409), {d_58134, Value(({ double t130537 = (num(get(K_58130, NM(94), SITE(87829))) * 9.0); (t130537 + e_58139); })), ({ Value t130538 = listed({TX(7055), TX(7056), TX(7057), TX(754)}); element(t130538, Jmod(e_58139, 4.0)); }), TX(7058)})}; invoke(t130533, NM(914), SITE(87830), t130534, uint32_t(4)); }); });
} }
(void)({ const Value t130539 = P14_58138; ({ const Value t130540[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P14_58138, NM(196), SITE(87831)), Value(0.8)}; invoke(t130539, NM(205), SITE(87832), t130540, uint32_t(3)); }); });
(void)({ const Value t130541 = P14_58138; ({ const Value t130542[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t130541, NM(205), SITE(87833), t130542, uint32_t(3)); }); });
(void)({ const Value t130543 = P14_58138; ({ const Value t130544[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t130543, NM(204), SITE(87834), t130544, uint32_t(5)); }); });
(void)({ const Value t130545 = K_58130; ({ const Value t130546[] = {Value((num(X_58135) - (1.5 * num(d_58134)))), get(q2_58131, NM(74), SITE(87835)), ({ Obj* t130547 = object(4); copyInto(t130547, ({ const Value t130548 = K_58130; ({ const Value t130549[] = {get(q2_58131, NM(78), SITE(87836))}; invoke(t130548, NM(323), SITE(87837), t130549, uint32_t(1)); }); })); t130547->put(NM(85), d_58134); t130547->put(NM(115), Value(3.0)); t130547->put(NM(102), TX(7059)); Value{t130547}; })}; invoke(t130545, NM(96), SITE(87838), t130546, uint32_t(3)); }); });
return undefined;
}
// ranger 62643
Value w9340(const Call& c) { Globals& G = *now_; (void)c;     Value K_58309 = c[0]; Value q2_58310 = c[1]; Value T4_58311 = c[2]; 
(void)({ const Value t130949[] = {K_58309, q2_58310, Value((-4.6)), TX(1913), Value(4.9), TX(1954)}; call(G.lying_1748, undefined, t130949, uint32_t(6)); });
(void)({ const Value t130950[] = {K_58309, q2_58310, Value(0.2), made(SHAPE(1549), {Value(1.0), Value(2.0), TX(7092), TX(7093), TX(7094), TX(608)})}; call(G.one4_1743, undefined, t130950, uint32_t(4)); });
{ double e_58312 = 0.0;
for (; (e_58312 < 4.0); (e_58312 = (e_58312 + 1.0))) {
(void)({ const Value t130952[] = {K_58309, q2_58310, Value((2.0 + (e_58312 * 0.9))), made(SHAPE(1522), {Value((-1.0)), Value((((e_58312 == 1.0) || (e_58312 == 3.0)) ? 0.7 : 1.0)), ((e_58312 == 2.0) ? TX(607) : ({ 0.0; undefined; }))}), Value((e_58312 + 1.0))}; call(G.one4_1743, undefined, t130952, uint32_t(5)); });
} }
return undefined;
}
// function 62918
Value w9378(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_58508 = c.fn->held_()[0]; const Value a2_58504 = c.fn->held_()[1]; const Value d_58506 = c.fn->held_()[2]; const Value b_58505 = c.fn->held_()[3]; const Value e_58507 = c.fn->held_()[4]; const Value K2_58512 = c.fn->held_()[5]; const Value v_58511 = c.fn->held_()[6];  Value k_58514 = c[0]; 
double u_58515 = (num(add(k_58514, Value(0.5))) / num(n3_58508));
return listed({({ const Value t131434[] = {a2_58504, d_58506, Value(u_58515)}; call(G.mix_26, undefined, t131434, uint32_t(3)); }), ({ const Value t131435[] = {b_58505, e_58507, Value(u_58515)}; call(G.mix_26, undefined, t131435, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t131436 = (num(get(K2_58512, NM(94), SITE(88394))) * num(v_58511)); (t131436 - (num(k_58514) * 0.85)); })))))});
}
// function 63147
Value w9395(const Call& c) { (void)c;     Value u_58653 = c[0]; 
return listed({Value((-num(f9391((58.0 + (num(u_58653) * 92.0)))))), Value((58.0 + (num(u_58653) * 92.0)))});
}
// lala 64404
Value w9503(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132919[] = {Value(6.0), G.palm2_1806}; call(G.set5_1792, undefined, t132919, uint32_t(2)); });
}
// table6 64723
Value w9536(const Call& c) { (void)c;     Value K_59317 = c[0]; Value P14_59318 = c[1]; Value T4_59319 = c[2]; Value x_59320 = c[3]; Value w_59321 = c[4]; Value wood4_59322 = c[5]; 
(void)({ const Value t133094 = P14_59318; ({ const Value t133095[] = {Value((num(x_59320) - (num(w_59321) / 2.0))), Value(0.62), w_59321, Value(0.1), wood4_59322}; invoke(t133094, NM(204), SITE(89252), t133095, uint32_t(5)); }); });
(void)({ const Value t133096 = P14_59318; ({ const Value t133097[] = {listed({listed({listed({Value(((num(x_59320) - (num(w_59321) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_59320) - (num(w_59321) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_59320, Value((num(w_59321) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_59320, Value((num(w_59321) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_59322, Value(Jmax(1.2, (0.08 * num(get(P14_59318, NM(191), SITE(89253))))))}; invoke(t133096, NM(205), SITE(89254), t133097, uint32_t(3)); }); });
return undefined;
}
// ostriches 64778
Value w9555(const Call& c) { Globals& G = *now_; (void)c;     Value K_59385 = c[0]; Value q2_59386 = c[1]; Value T4_59387 = c[2]; 
if ((less(({ const Value t133171 = T4_59387; ({ const Value t133172[] = {Value(2.0)}; invoke(t133171, NM(97), SITE(89297), t133172, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_59385, NM(190), SITE(89298)), NM(223), SITE(89299)), Value(0.3), 1))) {
{
const Value t133176 = listOf(({ Value t133174 = listed({TX(856), TX(7172), TX(7172)}); Value t133175 = ({ const Value t133173[] = {T4_59387, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133173, uint32_t(4)); }); f2461(K_59385, q2_59386, T4_59387, t133174, t133175, 4.0, 9.0, 190.0, made(SHAPE(179), {Value(1.0)})); })); Value X_59388 = element(t133176, 0.0); Value dir_59389 = element(t133176, 1.0);
if (less(get(get(K_59385, NM(91), SITE(89300)), NM(463), SITE(89301)), Value(0.2), 0)) {
(void)({ const Value t133177 = K_59385; ({ const Value t133178[] = {Value((num(X_59388) - (num(dir_59389) * 1.0))), Value(function(w9556, "", 1, {q2_59386, K_59385}, 2)), get(q2_59386, NM(74), SITE(89302)), dir_59389, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t133177, NM(634), SITE(89303), t133178, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t133180 = listed({TX(856), TX(7172)}); f2459(K_59385, q2_59386, T4_59387, t133180, ({ const Value t133179[] = {T4_59387, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1837, undefined, t133179, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// fruitstall 64954
Value w9592(const Call& c) { Globals& G = *now_; (void)c;     Value K_59559 = c[0]; Value q2_59560 = c[1]; Value T4_59561 = c[2]; 
Value P14_59562 = ({ const Value t133554[] = {K_59559, q2_59560, T4_59561}; call(G.straight2_1836, undefined, t133554, uint32_t(3)); }); Value wood4_59563 = ({ const Value t133555 = T4_59561; ({ const Value t133556[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t133555, NM(134), SITE(89534), t133556, uint32_t(1)); }); }); Value cl_59564 = ({ const Value t133557 = T4_59561; ({ const Value t133558[] = {({ Value t133561 = G.STRONG_1827; element(t133561, double(i32((num(({ const Value t133559 = T4_59561; ({ const Value t133560[] = {Value(2.0)}; invoke(t133559, NM(97), SITE(89535), t133560, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t133557, NM(134), SITE(89536), t133558, uint32_t(1)); }); });
if (less(({ const Value t133562 = T4_59561; ({ const Value t133563[] = {Value(3.0)}; invoke(t133562, NM(97), SITE(89537), t133563, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133564[] = {K_59559, P14_59562, Value(0.0), Value(3.6), Value(2.15), cl_59564}; call(G.shade4_1846, undefined, t133564, uint32_t(6)); });
} else {
(void)({ const Value t133565[] = {K_59559, P14_59562, Value(0.2), cl_59564}; call(G.parasol_1847, undefined, t133565, uint32_t(4)); });
}
(void)({ const Value t133566[] = {K_59559, P14_59562, T4_59561, Value(0.0), Value(3.0), wood4_59563}; call(G.table6_1845, undefined, t133566, uint32_t(6)); });
(void)({ const Value t133567[] = {T4_59561, P14_59562, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_1849, undefined, t133567, uint32_t(6)); });
{ double e_59565 = 0.0;
for (; (e_59565 < 3.0); (e_59565 = (e_59565 + 1.0))) {
{
(void)({ const Value t133569 = P14_59562; ({ const Value t133570[] = {Value(((-1.4) + (e_59565 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t133571 = T4_59561; ({ const Value t133572[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t133571, NM(134), SITE(89538), t133572, uint32_t(1)); }); })}; invoke(t133569, NM(204), SITE(89539), t133570, uint32_t(5)); }); });
(void)({ const Value t133573[] = {T4_59561, P14_59562, Value(((-1.38) + (e_59565 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_1849, undefined, t133573, uint32_t(7)); });
}
} }
(void)({ Value t133574 = add(get(q2_59560, NM(81), SITE(89540)), Value(0.5)); Value t133575 = add(get(q2_59560, NM(74), SITE(89541)), Value(0.6)); Value t133576 = get(q2_59560, NM(78), SITE(89542)); f2462(K_59559, t133574, t133575, t133576, made(SHAPE(532), {((Jmod(num(get(K_59559, NM(94), SITE(89543))), 9.0) < 2.0) ? TX(940) : TX(48))})); });
if (less(({ const Value t133577 = T4_59561; ({ const Value t133578[] = {Value(5.0)}; invoke(t133577, NM(97), SITE(89544), t133578, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t133579 = K_59559; ({ const Value t133580[] = {Value((num(get(q2_59560, NM(81), SITE(89545))) - 2.6)), get(q2_59560, NM(74), SITE(89546)), ({ Obj* t133581 = object(2); copyInto(t133581, ({ const Value t133582 = K_59559; ({ const Value t133583[] = {add(get(q2_59560, NM(78), SITE(89547)), Value(4.0))}; invoke(t133582, NM(323), SITE(89548), t133583, uint32_t(1)); }); })); t133581->put(NM(85), Value(1.0)); Value{t133581}; })}; invoke(t133579, NM(96), SITE(89549), t133580, uint32_t(3)); }); });
}
}
if (less(({ const Value t133584 = T4_59561; ({ const Value t133585[] = {Value(6.0)}; invoke(t133584, NM(97), SITE(89550), t133585, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t133586[] = {K_59559, q2_59560, made(SHAPE(1588), {TX(1270), add(get(q2_59560, NM(81), SITE(89551)), Value(6.4)), Value(5.0), TX(7191)})}; call(G.van_1850, undefined, t133586, uint32_t(3)); });
}
return undefined;
}
// dam 65339
Value w9639(const Call& c) { Globals& G = *now_; (void)c;     Value K_59804 = c[0]; Value P14_59805 = c[1]; Value mat5_59806 = c[2]; Value x_59807 = c[3]; Value w_59808 = c[4]; 
(void)({ const Value t134349 = P14_59805; ({ const Value t134350[] = {x_59807, Value(0.0), w_59808, Value(1.3), ({ const Value t134351[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_59806, undefined, t134351, uint32_t(1)); })}; invoke(t134349, NM(204), SITE(90043), t134350, uint32_t(5)); }); });
if (less(get(P14_59805, NM(191), SITE(90044)), Value(3.0), 1)) {
(void)({ const Value t134352 = P14_59805; ({ const Value t134353[] = {listed({listed({listed({x_59807, Value(0.65)}), listed({add(x_59807, w_59808), Value(0.65)})})}), ({ const Value t134354 = K_59804; ({ const Value t134355[] = {G.BLACK8_1826, Value(0.2)}; invoke(t134354, NM(188), SITE(90045), t134355, uint32_t(2)); }); }), Value(0.7)}; invoke(t134352, NM(205), SITE(90046), t134353, uint32_t(3)); }); });
}
(void)({ const Value t134356 = get(K_59804, NM(99), SITE(90047)); invoke(t134356, NM(132), SITE(90048), nullptr, uint32_t(0)); });
(void)({ const Value t134357 = get(K_59804, NM(99), SITE(90049)); ({ const Value t134358[] = {({ const Value t134359 = P14_59805; ({ const Value t134360[] = {add(x_59807, Value((num(w_59808) / 2.0)))}; invoke(t134359, NM(76), SITE(90050), t134360, uint32_t(1)); }); }), ({ const Value t134361 = P14_59805; ({ const Value t134362[] = {Value(1.3)}; invoke(t134361, NM(198), SITE(90051), t134362, uint32_t(1)); }); }), Value(({ double t134363 = (num(w_59808) / 2.0); (t134363 * num(get(P14_59805, NM(191), SITE(90052)))); })), Value(Jmax(1.0, (0.16 * num(get(P14_59805, NM(191), SITE(90053)))))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134357, NM(133), SITE(90054), t134358, uint32_t(7)); }); });
(void)({ Value t134369 = get(K_59804, NM(99), SITE(90061)); ({ const Value t134368 = ({ const Value t134364 = K_59804; ({ const Value t134365[] = {({ const Value t134366 = K_59804; ({ const Value t134367[] = {get(get(K_59804, NM(190), SITE(90055)), NM(238), SITE(90056)), get(get(K_59804, NM(190), SITE(90057)), NM(38), SITE(90058)), Value(0.4)}; invoke(t134366, NM(189), SITE(90059), t134367, uint32_t(3)); }); })}; invoke(t134364, NM(188), SITE(90060), t134365, uint32_t(1)); }); }); set(t134369, NM(49), t134368, SITE(90062)); t134368; }); });
(void)({ const Value t134370 = get(K_59804, NM(99), SITE(90063)); invoke(t134370, NM(134), SITE(90064), nullptr, uint32_t(0)); });
(void)({ const Value t134371 = get(K_59804, NM(99), SITE(90065)); invoke(t134371, NM(136), SITE(90066), nullptr, uint32_t(0)); });
return undefined;
}
// seller 66719
Value w9761(const Call& c) { (void)c;     Value S37_60451 = c[0]; Value t136349 = c[1]; if (t136349.undef()) t136349 = Value(0.0); Value x_60452 = t136349; Value t136350 = c[2]; if (t136350.undef()) t136350 = Value(0.0); Value e_60453 = t136350; 
return ({ const Value t136351 = S37_60451; ({ const Value t136352[] = {Value(function(w9762, "", 0, {S37_60451, x_60452, e_60453}, 2))}; invoke(t136351, NM(1003), SITE(91408), t136352, uint32_t(1)); }); });
}
// P25 67232
Value w9831(const Call& c) { (void)c;     Value t_60671 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_60671 : ({ const Value t137083[] = {t_60671}; construct(global(NM(342), SITE(91836)), t137083, uint32_t(1)); }));
}
// area 67247
Value w9839(const Call& c) { (void)c;   const Value c2_60684 = c.fn->held_()[0]; const Value X_60685 = c.fn->held_()[1]; const Value Y_60686 = c.fn->held_()[2]; const Value ink_60682 = c.fn->held_()[3]; const Value x_60679 = c.fn->held_()[4]; const Value m3_60681 = c.fn->held_()[5]; const Value dir_60683 = c.fn->held_()[6]; const Value y_60680 = c.fn->held_()[7];  Value l_60689 = c[0]; Value f3_60690 = c[1]; Value t137104 = c[2]; if (t137104.undef()) t137104 = Value(true); Value s2_60691 = t137104; 
(void)({ const Value t137105 = c2_60684; invoke(t137105, NM(132), SITE(91857), nullptr, uint32_t(0)); });
{ double i_60692 = 0.0;
for (; ({ double t137107 = i_60692; less(Value(t137107), lengthOf(l_60689, SITE(91858)), 0); }); (i_60692 = (i_60692 + 1.0))) {
(void)({ const Value t137108 = c2_60684; const Value t137109 = element(t137108, (truthy(i_60692) ? TX(87) : TX(88))); ({ const Value t137110[] = {f9837(element(element(l_60689, i_60692), 0.0), x_60679, m3_60681, dir_60683), Value(f9838(element(element(l_60689, i_60692), 1.0), y_60680, m3_60681))}; call(t137109, t137108, t137110, uint32_t(2)); }); });
} }
(void)({ const Value t137111 = c2_60684; invoke(t137111, NM(137), SITE(91859), nullptr, uint32_t(0)); });
if (truthy(f3_60690)) {
{
(void)({ const Value t137112 = f3_60690; set(c2_60684, NM(49), t137112, SITE(91860)); t137112; });
(void)({ const Value t137113 = c2_60684; invoke(t137113, NM(134), SITE(91861), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_60691)) {
{
(void)({ const Value t137114 = ink_60682; set(c2_60684, NM(131), t137114, SITE(91862)); t137114; });
(void)({ const Value t137115 = c2_60684; invoke(t137115, NM(136), SITE(91863), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rear 68937
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61494 = c[0]; Value k_61495 = c[1]; Value f3_61496 = c[2]; 
Value h4_61497 = ({ Value t139277 = G.BIKES_1969; element(t139277, Jmod(num(k_61495), 7.0)); }); Value q2_61498 = ({ const Value t139278 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t139279[] = {Value(function(w9943, "", 1, {h4_61497}, 2))}; invoke(t139278, NM(41), SITE(93183), t139279, uint32_t(1)); }); }); double g_61499 = ((Jmod((num(k_61495) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t139280 = P14_61494; ({ const Value t139281[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t139282[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_61496, undefined, t139282, uint32_t(1)); })}; invoke(t139280, NM(204), SITE(93184), t139281, uint32_t(5)); }); });
(void)({ const Value t139283 = P14_61494; ({ const Value t139284[] = {listed({listed({listed({Value(((-0.3) + g_61499)), Value(1.03)}), listed({Value((0.32 + g_61499)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t139285[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_61496, undefined, t139285, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P14_61494, NM(191), SITE(93185))))))}; invoke(t139283, NM(205), SITE(93186), t139284, uint32_t(3)); }); });
for (Walk t139286(listed({Value((-1.0)), Value(1.0)})); t139286.next();) { Value d_61501 = t139286.now();
(void)({ const Value t139287 = P14_61494; ({ const Value t139288[] = {Value(((num(d_61501) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t139289[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_61496, undefined, t139289, uint32_t(1)); })}; invoke(t139287, NM(204), SITE(93187), t139288, uint32_t(5)); }); });
}
(void)({ const Value t139290 = P14_61494; ({ const Value t139291[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t139292[] = {q2_61498}; call(f3_61496, undefined, t139292, uint32_t(1)); })}; invoke(t139290, NM(203), SITE(93188), t139291, uint32_t(2)); }); });
(void)({ const Value t139293 = P14_61494; ({ const Value t139294[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t139295[] = {q2_61498}; call(f3_61496, undefined, t139295, uint32_t(1)); })}; invoke(t139293, NM(203), SITE(93189), t139294, uint32_t(2)); }); });
(void)({ const Value t139296 = P14_61494; ({ const Value t139297[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t139298[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_61496, undefined, t139298, uint32_t(1)); })}; invoke(t139296, NM(203), SITE(93190), t139297, uint32_t(2)); }); });
(void)({ const Value t139299 = P14_61494; ({ const Value t139300[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t139301[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_61496, undefined, t139301, uint32_t(1)); }), Value(false)}; invoke(t139299, NM(204), SITE(93191), t139300, uint32_t(6)); }); });
(void)({ const Value t139302 = P14_61494; ({ const Value t139303[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t139304[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_61496, undefined, t139304, uint32_t(1)); })}; invoke(t139302, NM(204), SITE(93192), t139303, uint32_t(5)); }); });
(void)({ const Value t139305 = P14_61494; ({ const Value t139306[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t139307[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_61496, undefined, t139307, uint32_t(1)); })}; invoke(t139305, NM(204), SITE(93193), t139306, uint32_t(5)); }); });
return undefined;
}
// posthall 70733
Value w10041(const Call& c) { Globals& G = *now_; (void)c;     Value K_62235 = c[0]; Value i_62236 = c[1]; Value T4_62237 = c[2]; 
Value P14_62238 = ({ const Value t141378[] = {K_62235, i_62236, T4_62237}; call(G.PT_1988, undefined, t141378, uint32_t(3)); }); const Value t141379 = T4_62237; needObject(t141379); Value r_62239 = get(t141379, NM(97), SITE(94592)); Value wall4_62240 = ({ const Value t141380 = T4_62237; ({ const Value t141381[] = {({ Value t141383 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t141383, double(i32((num(({ const Value t141382[] = {Value(1.0)}; call(r_62239, undefined, t141382, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t141380, NM(197), SITE(94593), t141381, uint32_t(1)); }); }); Value pale2_62241 = ({ const Value t141384 = T4_62237; ({ const Value t141385[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t141384, NM(197), SITE(94594), t141385, uint32_t(1)); }); }); Value roof4_62242 = ({ const Value t141386 = T4_62237; ({ const Value t141387[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t141386, NM(197), SITE(94595), t141387, uint32_t(1)); }); }); Value sh2_62243 = ({ const Value t141388 = T4_62237; ({ const Value t141389[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t141388, NM(197), SITE(94596), t141389, uint32_t(1)); }); });
(void)({ const Value t141390 = P14_62238; ({ const Value t141391[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t141392 = T4_62237; ({ const Value t141393[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t141392, NM(197), SITE(94597), t141393, uint32_t(1)); }); })}; invoke(t141390, NM(204), SITE(94598), t141391, uint32_t(5)); }); });
(void)({ const Value t141394 = P14_62238; ({ const Value t141395[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall4_62240}; invoke(t141394, NM(204), SITE(94599), t141395, uint32_t(5)); }); });
(void)({ const Value t141396 = P14_62238; ({ const Value t141397[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall4_62240}; invoke(t141396, NM(204), SITE(94600), t141397, uint32_t(5)); }); });
(void)({ const Value t141398 = P14_62238; ({ const Value t141399[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof4_62242}; invoke(t141398, NM(203), SITE(94601), t141399, uint32_t(2)); }); });
(void)({ const Value t141400 = P14_62238; ({ const Value t141401[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof4_62242}; invoke(t141400, NM(203), SITE(94602), t141401, uint32_t(2)); }); });
(void)({ const Value t141402 = P14_62238; ({ const Value t141403[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall4_62240}; invoke(t141402, NM(456), SITE(94603), t141403, uint32_t(2)); }); });
(void)({ const Value t141404 = P14_62238; ({ const Value t141405[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_62241}; invoke(t141404, NM(204), SITE(94604), t141405, uint32_t(5)); }); });
(void)({ const Value t141406 = P14_62238; ({ const Value t141407[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_62241, Value(false)}; invoke(t141406, NM(204), SITE(94605), t141407, uint32_t(6)); }); });

for (Walk t141408(listed({Value((-1.0)), Value(1.0)})); t141408.next();) { Value d_62251 = t141408.now();
{ double e_62252 = 0.0;
for (; (e_62252 < 5.0); (e_62252 = (e_62252 + 1.0))) {
{
(void)({ double t141412 = (num(d_62251) * (8.0 + (e_62252 * 3.0))); f10042(t141412, 1.6, 0.85, 2.6, ({ const Value t141410[] = {Value(({ double t141411 = (10.0 + e_62252); (t141411 + (less(d_62251, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_62239, undefined, t141410, uint32_t(1)); }), P14_62238, K_62235, sh2_62243, pale2_62241); });
(void)({ double t141415 = (num(d_62251) * (8.0 + (e_62252 * 3.0))); f10042(t141415, 5.5, 0.85, 2.7, ({ const Value t141413[] = {Value(({ double t141414 = (20.0 + e_62252); (t141414 + (less(d_62251, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_62239, undefined, t141413, uint32_t(1)); }), P14_62238, K_62235, sh2_62243, pale2_62241); });
}
} }
}
(void)({ const Value t141416 = P14_62238; ({ const Value t141417[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t141418 = K_62235; ({ const Value t141419[] = {({ const Value t141420 = K_62235; ({ const Value t141421[] = {({ const Value t141422 = get(K_62235, NM(190), SITE(94606)); ({ const Value t141423[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t141422, NM(229), SITE(94607), t141423, uint32_t(1)); }); }), G.WARM12_1983, Value((0.7 * num(get(get(K_62235, NM(190), SITE(94608)), NM(179), SITE(94609)))))}; invoke(t141420, NM(189), SITE(94610), t141421, uint32_t(3)); }); })}; invoke(t141418, NM(188), SITE(94611), t141419, uint32_t(1)); }); })}; invoke(t141416, NM(456), SITE(94612), t141417, uint32_t(2)); }); });
(void)f10042((-3.8), 6.0, 0.8, 2.8, ({ const Value t141424[] = {Value(31.0)}; call(r_62239, undefined, t141424, uint32_t(1)); }), P14_62238, K_62235, sh2_62243, pale2_62241);
(void)f10042(3.8, 6.0, 0.8, 2.8, ({ const Value t141425[] = {Value(32.0)}; call(r_62239, undefined, t141425, uint32_t(1)); }), P14_62238, K_62235, sh2_62243, pale2_62241);
(void)({ const Value t141426 = P14_62238; ({ const Value t141427[] = {Value(0.0), Value(9.3), Value(1.25), pale2_62241}; invoke(t141426, NM(207), SITE(94613), t141427, uint32_t(4)); }); });
double h4_62245 = Jmod(num(get(get(K_62235, NM(92), SITE(94614)), NM(93), SITE(94615))), 12.0);
(void)({ const Value t141428 = P14_62238; ({ const Value t141429[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_62245 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_62245 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_62245, 1.0) * G.TAU37_1981)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_62245, 1.0) * G.TAU37_1981)) * 0.95)))})})}), get(T4_62237, NM(195), SITE(94616)), Value(1.1)}; invoke(t141428, NM(205), SITE(94617), t141429, uint32_t(3)); }); });
(void)({ const Value t141430[] = {K_62235, P14_62238, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t141431 = T4_62237; ({ const Value t141432[] = {listed({Value(80.0), Value(114.0), Value(58.0)})}; invoke(t141431, NM(197), SITE(94618), t141432, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t141430, uint32_t(6)); });
(void)({ const Value t141433[] = {K_62235, P14_62238, Value(26.0), Value(11.0), Value(5.0), ({ const Value t141434 = T4_62237; ({ const Value t141435[] = {listed({Value(84.0), Value(118.0), Value(60.0)})}; invoke(t141434, NM(197), SITE(94619), t141435, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t141433, uint32_t(6)); });
if (less(get(get(K_62235, NM(190), SITE(94620)), NM(179), SITE(94621)), Value(0.01), 1)) {
(void)({ const Value t141436[] = {K_62235, P14_62238, ({ const Value t141437 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t141438[] = {Value(function(w10043, "", 1, {}, 2))}; invoke(t141437, NM(41), SITE(94622), t141438, uint32_t(1)); }); }), G.WARM12_1983, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t141436, uint32_t(6)); });
}
return undefined;
}
// seaglow 71538
Value w10110(const Call& c) { Globals& G = *now_; (void)c;     Value K_62834 = c[0]; Value q2_62835 = c[1]; Value T4_62836 = c[2]; 
const Value t143197 = K_62834; needObject(t143197); Value c2_62837 = get(t143197, NM(99), SITE(95697)); Value css11_62838 = get(t143197, NM(188), SITE(95698)); Value L2_62839 = get(t143197, NM(190), SITE(95699)); Value time_62840 = get(t143197, NM(94), SITE(95700));
{ double j_62841 = 0.0;
for (; (j_62841 < 60.0); (j_62841 = (j_62841 + 1.0))) {
{
double z_62842 = (104.0 + (60.0 * Jpow(num(({ const Value t143199[] = {get(q2_62835, NM(78), SITE(95701)), Value(j_62841)}; call(G.hash_29, undefined, t143199, uint32_t(2)); })), 2.0))); Value X_62843 = ({ Value t143201 = get(q2_62835, NM(81), SITE(95702)); add(t143201, Value(((num(({ const Value t143200[] = {get(q2_62835, NM(78), SITE(95703)), Value(j_62841), Value(1.0)}; call(G.hash_29, undefined, t143200, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_62844 = Jpow(Jmax(0.0, std::sin(({ double t143203 = ((num(time_62840) * 1.1) + (z_62842 * 0.3)); (t143203 + (2.0 * num(({ const Value t143202[] = {get(q2_62835, NM(78), SITE(95704)), Value(j_62841), Value(2.0)}; call(G.hash_29, undefined, t143202, uint32_t(3)); })))); }))), 3.0); Value x_62845 = ({ const Value t143204 = K_62834; ({ const Value t143205[] = {X_62843, Value(z_62842)}; invoke(t143204, NM(260), SITE(95705), t143205, uint32_t(2)); }); }); Value y_62846 = ({ const Value t143206 = K_62834; ({ const Value t143207[] = {Value(0.0), Value(z_62842)}; invoke(t143206, NM(261), SITE(95706), t143207, uint32_t(2)); }); });
if (((((p_62844 < 0.05) || less(x_62845, get(get(K_62834, NM(204), SITE(95707)), NM(0), SITE(95708)), 0)) || less(x_62845, get(K_62834, NM(264), SITE(95709)), 1)) || less(({ const Value t143208 = get(K_62834, NM(62), SITE(95710)); ({ const Value t143209[] = {X_62843, Value(104.0)}; invoke(t143208, NM(6), SITE(95711), t143209, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t143211 = ({ const Value t143210[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_62844) * num(get(L2_62839, NM(179), SITE(95712)))))}; call(css11_62838, undefined, t143210, uint32_t(2)); }); set(c2_62837, NM(49), t143211, SITE(95713)); t143211; });
(void)({ const Value t143212 = c2_62837; ({ const Value t143213[] = {Value(((num(x_62845) - 2.0) - (3.0 * p_62844))), y_62846, Value((4.0 + (7.0 * p_62844))), Value(1.1)}; invoke(t143212, NM(235), SITE(95714), t143213, uint32_t(4)); }); });
}
} }
(void)({ T4_62836; undefined; });
return undefined;
}
// viewstalls 72298
Value w10161(const Call& c) { Globals& G = *now_; (void)c;     Value K_63156 = c[0]; Value i_63157 = c[1]; Value T4_63158 = c[2]; 
const Value t143924 = T4_63158; needObject(t143924); Value r_63159 = get(t143924, NM(97), SITE(96090)); Value P14_63160 = ({ const Value t143925[] = {K_63156, T4_63158, ({ const Value t143926[] = {T4_63158}; call(G.flip_2027, undefined, t143926, uint32_t(1)); })}; call(G.P02_2024, undefined, t143925, uint32_t(3)); }); Value wood4_63161 = ({ const Value t143927 = T4_63158; ({ const Value t143928[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t143927, NM(197), SITE(96091), t143928, uint32_t(1)); }); });
{ double e_63162 = 0.0;
for (; (e_63162 < 4.0); (e_63162 = (e_63162 + 1.0))) {
{
double a2_63163 = ((-20.0) + (e_63162 * 7.0)); Value q2_63164 = ({ const Value t143930 = T4_63158; ({ const Value t143931[] = {({ Value t143933 = G.STRONG_1827; element(t143933, Jmod(num(({ double t143932 = (e_63162 * 2.0); add(Value(t143932), get(i_63157, NM(72), SITE(96092))); })), 9.0)); })}; invoke(t143930, NM(197), SITE(96093), t143931, uint32_t(1)); }); });
(void)({ const Value t143934 = P14_63160; ({ const Value t143935[] = {listed({listed({listed({Value(a2_63163), Value(0.0)}), listed({Value(a2_63163), Value(2.7)})}), listed({listed({Value((a2_63163 + 5.4)), Value(0.0)}), listed({Value((a2_63163 + 5.4)), Value(2.5)})})}), wood4_63161, Value(Jmax(1.1, (0.14 * num(get(T4_63158, NM(191), SITE(96094))))))}; invoke(t143934, NM(205), SITE(96095), t143935, uint32_t(3)); }); });
(void)({ const Value t143936 = P14_63160; ({ const Value t143937[] = {listed({listed({Value((a2_63163 - 0.5)), Value(2.6)}), listed({Value((a2_63163 - 0.1)), Value(3.1)}), listed({Value((a2_63163 + 5.6)), Value(2.9)}), listed({Value((a2_63163 + 6.0)), Value(2.4)})}), ({ const Value t143938 = T4_63158; ({ const Value t143939[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t143938, NM(197), SITE(96096), t143939, uint32_t(1)); }); })}; invoke(t143936, NM(203), SITE(96097), t143937, uint32_t(2)); }); });
{ double k_63165 = 0.0;
for (; (k_63165 < 5.0); (k_63165 = (k_63165 + 1.0))) {
(void)({ const Value t143941 = P14_63160; ({ const Value t143942[] = {Value(((a2_63163 + 0.3) + k_63165)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t143943 = T4_63158; ({ const Value t143944[] = {({ Value t143947 = G.STRONG_1827; element(t143947, Jmod(num(({ double t143946 = ({ double t143945 = e_63162; (t143945 + k_63165); }); add(Value(t143946), get(i_63157, NM(72), SITE(96098))); })), 9.0)); })}; invoke(t143943, NM(197), SITE(96099), t143944, uint32_t(1)); }); }), Value(less(get(T4_63158, NM(191), SITE(96100)), Value(4.0), 1))}; invoke(t143941, NM(204), SITE(96101), t143942, uint32_t(6)); }); });
} }
(void)({ const Value t143948 = P14_63160; ({ const Value t143949[] = {Value((a2_63163 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_63161}; invoke(t143948, NM(204), SITE(96102), t143949, uint32_t(5)); }); });
{ double k_63166 = 0.0;
for (; (k_63166 < 6.0); (k_63166 = (k_63166 + 1.0))) {
(void)({ const Value t143951 = P14_63160; ({ const Value t143952[] = {listed({listed({Value(((a2_63163 + 0.4) + (k_63166 * 0.8))), Value(0.9)}), listed({Value(((a2_63163 + 0.5) + (k_63166 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t143953[] = {Value(({ double t143954 = k_63166; (t143954 + (e_63162 * 7.0)); }))}; call(r_63159, undefined, t143953, uint32_t(1)); })))))}), listed({Value(((a2_63163 + 0.8) + (k_63166 * 0.8))), Value(0.9)})}), ({ const Value t143955 = T4_63158; ({ const Value t143956[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t143955, NM(197), SITE(96103), t143956, uint32_t(1)); }); }), Value(false)}; invoke(t143951, NM(203), SITE(96104), t143952, uint32_t(3)); }); });
} }
if (less(({ const Value t143957[] = {K_63156, ({ Value t143958 = get(i_63157, NM(72), SITE(96105)); add(t143958, Value(e_63162)); })}; call(G.day10_1819, undefined, t143957, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t143959 = K_63156; ({ const Value t143960[] = {({ Value t143961 = get(i_63157, NM(81), SITE(96106)); add(t143961, Value((num(get(P14_63160, NM(85), SITE(96107))) * (a2_63163 + 2.6)))); }), Value((num(get(i_63157, NM(74), SITE(96108))) - 0.8)), ({ Obj* t143962 = object(3); copyInto(t143962, ({ const Value t143963 = K_63156; ({ const Value t143964[] = {({ Value t143965 = get(i_63157, NM(72), SITE(96109)); add(t143965, Value(e_63162)); })}; invoke(t143963, NM(323), SITE(96110), t143964, uint32_t(1)); }); })); t143962->put(NM(84), (truthy(double(i32(e_63162) & i32(1.0))) ? TX(940) : TX(48))); t143962->put(NM(85), Value((truthy(double(i32(e_63162) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t143962}; })}; invoke(t143959, NM(96), SITE(96111), t143960, uint32_t(3)); }); });
}
(void)({ q2_63164; undefined; });
}
} }
(void)({ const Value t143966 = P14_63160; ({ const Value t143967[] = {({ Arr* t143968 = array(3); t143968->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t143968->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t143968, ({ const Value t143969 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t143970[] = {Value(function(w10162, "", 1, {}, 2))}; invoke(t143969, NM(41), SITE(96112), t143970, uint32_t(1)); }); })); Value{t143968}; }), ({ const Value t143971 = T4_63158; ({ const Value t143972[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t143971, NM(197), SITE(96113), t143972, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_63158, NM(191), SITE(96114))))))}; invoke(t143966, NM(205), SITE(96115), t143967, uint32_t(3)); }); });
(void)({ const Value t143973 = P14_63160; ({ const Value t143974[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t143975 = T4_63158; ({ const Value t143976[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t143975, NM(197), SITE(96116), t143976, uint32_t(1)); }); })}; invoke(t143973, NM(204), SITE(96117), t143974, uint32_t(5)); }); });
(void)({ const Value t143977 = P14_63160; ({ const Value t143978[] = {TX(7328), Value(21.5), Value(2.3), Value(0.9), ({ const Value t143979 = K_63156; ({ const Value t143980[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t143979, NM(188), SITE(96118), t143980, uint32_t(2)); }); })}; invoke(t143977, NM(60), SITE(96119), t143978, uint32_t(5)); }); });
(void)({ const Value t143981 = P14_63160; ({ const Value t143982[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_63161, Value(1.4)}; invoke(t143981, NM(205), SITE(96120), t143982, uint32_t(3)); }); });
if (less(({ const Value t143983[] = {K_63156, get(i_63157, NM(72), SITE(96121))}; call(G.day10_1819, undefined, t143983, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t143984 = K_63156; ({ const Value t143985[] = {({ Value t143986 = get(i_63157, NM(81), SITE(96122)); add(t143986, Value((num(get(P14_63160, NM(85), SITE(96123))) * 12.0))); }), Value((num(get(i_63157, NM(74), SITE(96124))) - 0.6)), ({ Obj* t143987 = object(3); copyInto(t143987, ({ const Value t143988 = K_63156; ({ const Value t143989[] = {add(get(i_63157, NM(72), SITE(96125)), Value(11.0))}; invoke(t143988, NM(323), SITE(96126), t143989, uint32_t(1)); }); })); t143987->put(NM(10), TX(607)); t143987->put(NM(85), get(P14_63160, NM(85), SITE(96127))); Value{t143987}; })}; invoke(t143984, NM(96), SITE(96128), t143985, uint32_t(3)); }); });
(void)({ const Value t143990 = K_63156; ({ const Value t143991[] = {({ Value t143992 = get(i_63157, NM(81), SITE(96129)); add(t143992, Value((num(get(P14_63160, NM(85), SITE(96130))) * 13.4))); }), Value((num(get(i_63157, NM(74), SITE(96131))) - 0.6)), ({ Obj* t143993 = object(2); copyInto(t143993, ({ const Value t143994 = K_63156; ({ const Value t143995[] = {add(get(i_63157, NM(72), SITE(96132)), Value(12.0))}; invoke(t143994, NM(323), SITE(96133), t143995, uint32_t(1)); }); })); t143993->put(NM(85), get(P14_63160, NM(85), SITE(96134))); Value{t143993}; })}; invoke(t143990, NM(96), SITE(96135), t143991, uint32_t(3)); }); });
}
}
return undefined;
}
// bikes 74568
Value w10341(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63971 = c[0]; 
const Value t146138 = S37_63971; needObject(t146138); Value K_63972 = get(t146138, NM(956), SITE(97390)); Value r_63973 = get(t146138, NM(97), SITE(97391)); double n3_63974 = (3.0 + double(i32((num(({ const Value t146139[] = {Value(1.0)}; call(r_63973, undefined, t146139, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_63975 = 0.0;
for (; (e_63975 < (n3_63974 + 1.0)); (e_63975 = (e_63975 + 1.0))) {
(void)({ const Value t146141[] = {({ const Value t146142[] = {K_63972, ({ const Value t146143 = K_63972; ({ const Value t146144[] = {({ Value t146145 = get(S37_63971, NM(76), SITE(97392)); add(t146145, Value(((e_63975 - (n3_63974 / 2.0)) * 0.86))); }), get(S37_63971, NM(74), SITE(97393))}; invoke(t146143, NM(260), SITE(97394), t146144, uint32_t(2)); }); }), ({ const Value t146146 = K_63972; ({ const Value t146147[] = {({ const Value t146148 = get(K_63972, NM(90), SITE(97395)); ({ const Value t146149[] = {get(S37_63971, NM(76), SITE(97396))}; invoke(t146148, NM(338), SITE(97397), t146149, uint32_t(1)); }); }), get(S37_63971, NM(74), SITE(97398))}; invoke(t146146, NM(261), SITE(97399), t146147, uint32_t(2)); }); }), Value(({ Value t146151 = get(K_63972, NM(154), SITE(97400)); (num(t146151) / num(({ Value t146150 = get(S37_63971, NM(74), SITE(97401)); add(t146150, get(K_63972, NM(249), SITE(97402))); }))); })), get(S37_63971, NM(196), SITE(97403))}; call(G.pen4_1916, undefined, t146142, uint32_t(5)); }), Value(double(i32(({ double t146152 = (num(get(S37_63971, NM(78), SITE(97404))) * 3.0); (t146152 + e_63975); })) & i32(1023.0))), get(S37_63971, NM(197), SITE(97405))}; call(G.rear_1972, undefined, t146141, uint32_t(3)); });
} }
(void)({ const Value t146153 = S37_63971; ({ const Value t146154[] = {Value(function(w10342, "", 0, {S37_63971}, 2))}; invoke(t146153, NM(1003), SITE(97406), t146154, uint32_t(1)); }); });
return undefined;
}
// function 74710
Value w10365(const Call& c) { (void)c;   const double x_64057 = num(c.fn->held_()[0]);  Value __64058 = c[0]; Value k_64059 = c[1]; 
return listed({listed({Value((x_64057 + 0.1)), Value((4.0 + (num(k_64059) * 0.5)))}), listed({Value((x_64057 + 2.1)), Value((4.0 + (num(k_64059) * 0.5)))})});
}
// mangrove 75879
Value w10454(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146903[] = {Value(5.0), ({ const Value t146904[] = {G.mangrove_2166}; call(G.mid3_1941, undefined, t146904, uint32_t(1)); })}; call(G.set6_1924, undefined, t146903, uint32_t(2)); });
}
// function 76358
Value w10476(const Call& c) { (void)c;     Value y_64493 = c[0]; 
return listed({listed({Value((-138.0)), y_64493}), listed({Value((88.0 - ((num(y_64493) - 18.0) * 0.6))), y_64493})});
}
// launch 76494
Value w10485(const Call& c) { Globals& G = *now_; (void)c;     Value K_64603 = c[0]; Value i_64604 = c[1]; Value T4_64605 = c[2]; 
const Value t147457 = K_64603; needObject(t147457); Value c2_64606 = get(t147457, NM(99), SITE(98136)); Value css11_64607 = get(t147457, NM(188), SITE(98137)); Value L2_64608 = get(t147457, NM(190), SITE(98138)); Value time_64609 = get(t147457, NM(94), SITE(98139)); Value z_64610 = get(i_64604, NM(74), SITE(98140)); double m3_64611 = (({ Value t147458 = get(K_64603, NM(154), SITE(98141)); (num(t147458) / num(add(z_64610, get(K_64603, NM(249), SITE(98142))))); }) * 1.9); Value P14_64612 = ({ const Value t147459[] = {K_64603, get(T4_64605, NM(76), SITE(98143)), ({ const Value t147460 = K_64603; ({ const Value t147461[] = {Value(3.0), z_64610}; invoke(t147460, NM(261), SITE(98144), t147461, uint32_t(2)); }); }), Value(m3_64611), get(T4_64605, NM(195), SITE(98145))}; call(G.pen4_1916, undefined, t147459, uint32_t(5)); }); double cyc2_64613 = Jmod(num(add(time_64609, Value(Jmod(num(get(i_64604, NM(72), SITE(98146))), 240.0)))), 240.0); double t_64614 = (cyc2_64613 - 96.0); Value grey_64615 = ({ const Value t147462 = T4_64605; ({ const Value t147463[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t147462, NM(197), SITE(98147), t147463, uint32_t(1)); }); });
if ((({ Value t147464 = get(T4_64605, NM(76), SITE(98148)); less(t147464, Value((num(get(get(K_64603, NM(204), SITE(98149)), NM(0), SITE(98150))) - 300.0)), 0); }) || ({ Value t147465 = get(T4_64605, NM(76), SITE(98151)); less(t147465, add(get(K_64603, NM(264), SITE(98152)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t147466 = 0.8; set(c2_64606, NM(135), Value(t147466), SITE(98153)); t147466; });
(void)({ const Value t147467 = P14_64612; ({ const Value t147468[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t147469 = T4_64605; ({ const Value t147470[] = {listed({Value(92.0), Value(116.0), Value(76.0)})}; invoke(t147469, NM(197), SITE(98154), t147470, uint32_t(1)); }); })}; invoke(t147467, NM(203), SITE(98155), t147468, uint32_t(2)); }); });
(void)({ const Value t147471 = P14_64612; ({ const Value t147472[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey_64615}; invoke(t147471, NM(204), SITE(98156), t147472, uint32_t(5)); }); });
(void)({ const Value t147473 = P14_64612; ({ const Value t147474[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t147475 = T4_64605; ({ const Value t147476[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t147475, NM(197), SITE(98157), t147476, uint32_t(1)); }); })}; invoke(t147473, NM(204), SITE(98158), t147474, uint32_t(5)); }); });
(void)({ const Value t147477 = P14_64612; ({ const Value t147478[] = {({ Arr* t147479 = array(4); t147479->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t147479->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t147479, ({ const Value t147480 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t147481[] = {Value(function(w10486, "", 1, {}, 2))}; invoke(t147480, NM(41), SITE(98159), t147481, uint32_t(1)); }); })); t147479->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t147479}; }), ({ const Value t147482[] = {get(K_64603, NM(195), SITE(98160)), Value(0.7)}; call(css11_64607, undefined, t147482, uint32_t(2)); })}; invoke(t147477, NM(205), SITE(98161), t147478, uint32_t(2)); }); });

if ((t_64614 < 0.0)) {
{
(void)f10487(1.0, ({ const Value t147483[] = {Value(cyc2_64613), Value(0.0), Value(6.0)}; call(G.ease_28, undefined, t147483, uint32_t(3)); }), c2_64606, P14_64612, T4_64605);
if ((t_64614 > (-40.0))) {
{ double e_64628 = 0.0;
for (; (e_64628 < 4.0); (e_64628 = (e_64628 + 1.0))) {
{
Value u_64629 = f45(time_64609, 0.16, e_64628, Value(4.0), undefined);
(void)({ const Value t147485 = P14_64612; ({ const Value t147486[] = {Value(((-3.0) - (num(u_64629) * 14.0))), Value((7.0 + (num(u_64629) * 4.0))), Value((1.5 + (4.0 * num(u_64629)))), ({ const Value t147487[] = {({ const Value t147488 = K_64603; ({ const Value t147489[] = {get(L2_64608, NM(238), SITE(98162)), G.WHITE15_2142, Value((0.4 * num(get(L2_64608, NM(223), SITE(98163)))))}; invoke(t147488, NM(189), SITE(98164), t147489, uint32_t(3)); }); }), Value(({ double t147491 = (0.3 * (1.0 - num(u_64629))); (t147491 * num(({ const Value t147490[] = {Value(t_64614), Value((-40.0)), Value((-20.0))}; call(G.ease_28, undefined, t147490, uint32_t(3)); }))); }))}; call(css11_64607, undefined, t147487, uint32_t(2)); }), Value(false)}; invoke(t147485, NM(207), SITE(98165), t147486, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t147492[] = {K_64603, P14_64612, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE15_2142}; call(G.lampRow_1966, undefined, t147492, uint32_t(4)); });
return undefined;
}
}
double h4_64617 = ((2.2 * t_64614) * t_64614); double X_64618 = (((-t_64614) * t_64614) * 0.16); double live3_64619 = (1.0 - num(({ const Value t147493[] = {Value(t_64614), Value(16.0), Value(26.0)}; call(G.ease_28, undefined, t147493, uint32_t(3)); }))); double thin2_64620 = (1.0 - num(({ const Value t147494[] = {Value(t_64614), Value(40.0), Value(120.0)}; call(G.ease_28, undefined, t147494, uint32_t(3)); }))); double glow__64621 = Jmax(num(get(L2_64608, NM(179), SITE(98166))), 0.25); Value l_64622 = Value(array()); double n3_64623 = 16.0; double end_64624 = Jmin(h4_64617, 620.0);
{ double e_64630 = 0.0;
for (; (e_64630 <= n3_64623); (e_64630 = (e_64630 + 1.0))) {
{
double u_64631 = (e_64630 / n3_64623); double y_64632 = (end_64624 * u_64631); double q2_64633 = std::sqrt((Jmax(0.0, y_64632) / 2.2)); double wide3_64634 = (3.0 + ((1.6 * std::sqrt(Jmax(0.0, (t_64614 - q2_64633)))) * (1.0 + (0.4 * num(({ const Value t147496[] = {get(i_64604, NM(72), SITE(98167)), Value(5.0), Value((e_64630 * 1.7))}; call(G.noise_30, undefined, t147496, uint32_t(3)); })))))); double drift_64635 = (((t_64614 - q2_64633) * 0.5) * (0.4 + u_64631));
(void)({ const Value t147497 = l_64622; ({ const Value t147498[] = {listed({Value((((((-q2_64633) * q2_64633) * 0.16) + (drift_64635 * 1.6)) + (3.0 * num(({ const Value t147499[] = {get(i_64604, NM(72), SITE(98168)), Value(6.0), Value(((e_64630 * 0.8) + (t_64614 * 0.02)))}; call(G.noise_30, undefined, t147499, uint32_t(3)); }))))), Value(y_64632), Value(wide3_64634)})}; invoke(t147497, NM(5), SITE(98169), t147498, uint32_t(1)); }); });
}
} }
if ((thin2_64620 > 0.01)) {
{
(void)({ const Value t147500 = c2_64606; invoke(t147500, NM(132), SITE(98170), nullptr, uint32_t(0)); });
(void)({ const Value t147501 = l_64622; ({ const Value t147502[] = {Value(function(w10488, "", 2, {c2_64606, P14_64612}, 2))}; invoke(t147501, NM(12), SITE(98171), t147502, uint32_t(1)); }); });
for (Walk t147503(({ const Value t147505 = ({ const Value t147504 = l_64622; invoke(t147504, NM(187), SITE(98172), nullptr, uint32_t(0)); }); invoke(t147505, NM(177), SITE(98173), nullptr, uint32_t(0)); })); t147503.next();) { Value p_64639 = t147503.now();
(void)({ const Value t147506 = c2_64606; ({ const Value t147507[] = {({ const Value t147508 = P14_64612; ({ const Value t147509[] = {({ Value t147510 = element(p_64639, 0.0); add(t147510, element(p_64639, 2.0)); })}; invoke(t147508, NM(76), SITE(98174), t147509, uint32_t(1)); }); }), ({ const Value t147511 = P14_64612; ({ const Value t147512[] = {element(p_64639, 1.0)}; invoke(t147511, NM(198), SITE(98175), t147512, uint32_t(1)); }); })}; invoke(t147506, NM(138), SITE(98176), t147507, uint32_t(2)); }); });
}
(void)({ const Value t147513 = c2_64606; invoke(t147513, NM(137), SITE(98177), nullptr, uint32_t(0)); });
Value g_64636 = ({ const Value t147514 = c2_64606; ({ const Value t147515[] = {Value(0.0), ({ const Value t147516 = P14_64612; ({ const Value t147517[] = {Value(end_64624)}; invoke(t147516, NM(198), SITE(98178), t147517, uint32_t(1)); }); }), Value(0.0), ({ const Value t147518 = P14_64612; ({ const Value t147519[] = {Value(0.0)}; invoke(t147518, NM(198), SITE(98179), t147519, uint32_t(1)); }); })}; invoke(t147514, NM(225), SITE(98180), t147515, uint32_t(4)); }); });
(void)({ const Value t147520 = g_64636; ({ const Value t147521[] = {Value(0.0), ({ const Value t147522[] = {({ const Value t147523 = K_64603; ({ const Value t147524[] = {({ const Value t147525 = K_64603; ({ const Value t147526[] = {get(L2_64608, NM(238), SITE(98181)), G.WHITE15_2142, Value((0.45 * num(get(L2_64608, NM(223), SITE(98182)))))}; invoke(t147525, NM(189), SITE(98183), t147526, uint32_t(3)); }); }), listed({Value(255.0), Value(196.0), Value(130.0)}), Value((0.7 * live3_64619))}; invoke(t147523, NM(189), SITE(98184), t147524, uint32_t(3)); }); }), Value((0.75 * thin2_64620))}; call(css11_64607, undefined, t147522, uint32_t(2)); })}; invoke(t147520, NM(226), SITE(98185), t147521, uint32_t(2)); }); });
(void)({ const Value t147527 = g_64636; ({ const Value t147528[] = {Value(1.0), ({ const Value t147529[] = {({ const Value t147530 = K_64603; ({ const Value t147531[] = {get(L2_64608, NM(238), SITE(98186)), G.WHITE15_2142, Value((0.3 * num(get(L2_64608, NM(223), SITE(98187)))))}; invoke(t147530, NM(189), SITE(98188), t147531, uint32_t(3)); }); }), Value((0.4 * thin2_64620))}; call(css11_64607, undefined, t147529, uint32_t(2)); })}; invoke(t147527, NM(226), SITE(98189), t147528, uint32_t(2)); }); });
(void)({ const Value t147532 = g_64636; set(c2_64606, NM(49), t147532, SITE(98190)); t147532; });
(void)({ const Value t147533 = c2_64606; invoke(t147533, NM(134), SITE(98191), nullptr, uint32_t(0)); });
{ double e_64640 = 0.0;
for (; (e_64640 < 7.0); (e_64640 = (e_64640 + 1.0))) {
(void)({ const Value t147535 = P14_64612; ({ const Value t147536[] = {Value(({ double t147538 = (e_64640 - 3.0); (t147538 * (5.0 + (6.0 * num(({ const Value t147537[] = {Value(t_64614), Value(0.0), Value(12.0)}; call(G.ease_28, undefined, t147537, uint32_t(3)); }))))); })), Value((2.0 + (3.0 * num(({ const Value t147539[] = {Value(e_64640), Value(3.0)}; call(G.hash_29, undefined, t147539, uint32_t(2)); }))))), Value(({ double t147542 = (4.0 + (9.0 * num(({ const Value t147540[] = {Value(t_64614), Value(0.0), Value(14.0)}; call(G.ease_28, undefined, t147540, uint32_t(3)); })))); (t147542 * (0.7 + (0.5 * num(({ const Value t147541[] = {Value(e_64640), Value(4.0)}; call(G.hash_29, undefined, t147541, uint32_t(2)); }))))); })), ({ const Value t147543[] = {({ const Value t147544 = K_64603; ({ const Value t147545[] = {get(L2_64608, NM(238), SITE(98192)), G.WHITE15_2142, Value((0.35 * num(get(L2_64608, NM(223), SITE(98193)))))}; invoke(t147544, NM(189), SITE(98194), t147545, uint32_t(3)); }); }), Value((0.3 * thin2_64620))}; call(css11_64607, undefined, t147543, uint32_t(2)); }), Value(false)}; invoke(t147535, NM(207), SITE(98195), t147536, uint32_t(5)); }); });
} }
}
}
if ((live3_64619 > 0.01)) {
{
(void)f10487(h4_64617, Value(live3_64619), c2_64606, P14_64612, T4_64605);
(void)({ const Value t147546 = c2_64606; invoke(t147546, NM(54), SITE(98196), nullptr, uint32_t(0)); });
(void)({ const double t147547 = live3_64619; set(c2_64606, NM(151), Value(t147547), SITE(98197)); t147547; });
(void)({ const Value t147548 = P14_64612; ({ const Value t147549[] = {listed({listed({Value((X_64618 - 2.0)), Value(h4_64617)}), listed({Value((X_64618 - 1.4)), Value(((h4_64617 - 16.0) - (6.0 * num(({ const Value t147550[] = {Value(double(i32((num(time_64609) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_29, undefined, t147550, uint32_t(2)); })))))}), listed({Value(X_64618), Value(((h4_64617 - 26.0) - (8.0 * num(({ const Value t147551[] = {Value(double(i32((num(time_64609) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_29, undefined, t147551, uint32_t(2)); })))))}), listed({Value((X_64618 + 1.4)), Value((h4_64617 - 16.0))}), listed({Value((X_64618 + 2.0)), Value(h4_64617)})}), ({ const Value t147552[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css11_64607, undefined, t147552, uint32_t(1)); }), Value(false)}; invoke(t147548, NM(203), SITE(98198), t147549, uint32_t(3)); }); });
(void)({ const Value t147553 = c2_64606; invoke(t147553, NM(61), SITE(98199), nullptr, uint32_t(0)); });
(void)({ const Value t147554[] = {K_64603, ({ const Value t147555 = P14_64612; ({ const Value t147556[] = {Value(X_64618)}; invoke(t147555, NM(76), SITE(98200), t147556, uint32_t(1)); }); }), ({ const Value t147557 = P14_64612; ({ const Value t147558[] = {Value((h4_64617 - 6.0))}; invoke(t147557, NM(198), SITE(98201), t147558, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__64621))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_64619) * glow__64621))}; call(G.glow2_1917, undefined, t147554, uint32_t(6)); });
}
}
return undefined;
}
// function 76671
Value w10503(const Call& c) { (void)c;   const double w_64740 = num(c.fn->held_()[0]);  Value __64743 = c[0]; Value e_64744 = c[1]; 
return listed({listed({Value(((((-w_64740) / 2.0) - 2.0) + ((num(e_64744) * (w_64740 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_64740) / 2.0) - 2.0) + ((num(e_64744) * (w_64740 + 4.0)) / 6.0))), Value(3.4)})});
}
// whitechapel 76860
Value w10517(const Call& c) { Globals& G = *now_; (void)c;     Value K_64847 = c[0]; Value i_64848 = c[1]; Value T4_64849 = c[2]; 
const Value t148445 = T4_64849; needObject(t148445); Value r_64850 = get(t148445, NM(97), SITE(98708)); Value P14_64851 = ({ const Value t148446[] = {K_64847, i_64848, T4_64849}; call(G.begin_2153, undefined, t148446, uint32_t(3)); }); Value q2_64852 = ({ const Value t148447 = T4_64849; ({ const Value t148448[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t148447, NM(197), SITE(98709), t148448, uint32_t(1)); }); }); Value roof4_64853 = ({ const Value t148449 = T4_64849; ({ const Value t148450[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t148449, NM(197), SITE(98710), t148450, uint32_t(1)); }); });
(void)({ const Value t148451 = P14_64851; ({ const Value t148452[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_64852}; invoke(t148451, NM(204), SITE(98711), t148452, uint32_t(5)); }); });
(void)({ const Value t148453 = P14_64851; ({ const Value t148454[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof4_64853}; invoke(t148453, NM(203), SITE(98712), t148454, uint32_t(2)); }); });
(void)({ const Value t148455 = P14_64851; ({ const Value t148456[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_64852}; invoke(t148455, NM(204), SITE(98713), t148456, uint32_t(5)); }); });
(void)({ const Value t148457 = P14_64851; ({ const Value t148458[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof4_64853}; invoke(t148457, NM(203), SITE(98714), t148458, uint32_t(2)); }); });
(void)({ const Value t148459 = P14_64851; ({ const Value t148460[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_64852}; invoke(t148459, NM(204), SITE(98715), t148460, uint32_t(5)); }); });
(void)({ const Value t148461 = P14_64851; ({ const Value t148462[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof4_64853}; invoke(t148461, NM(203), SITE(98716), t148462, uint32_t(2)); }); });
(void)({ const Value t148463 = P14_64851; ({ const Value t148464[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t148463, NM(205), SITE(98717), t148464, uint32_t(1)); }); });
{ double e_64854 = 0.0;
for (; (e_64854 < 4.0); (e_64854 = (e_64854 + 1.0))) {
(void)({ const Value t148466 = P14_64851; ({ const Value t148467[] = {listed({listed({Value(((-1.6) + (e_64854 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_64854 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_64854 * 3.2))), Value(3.5), Value(((-0.4) + (e_64854 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_64854 * 3.2))), Value(1.2)})}), ({ const Value t148468[] = {K_64847, ({ const Value t148469[] = {Value(e_64854)}; call(r_64850, undefined, t148469, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_1915, undefined, t148468, uint32_t(3)); })}; invoke(t148466, NM(456), SITE(98718), t148467, uint32_t(2)); }); });
} }
(void)({ const Value t148470 = P14_64851; ({ const Value t148471[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t148472 = T4_64849; ({ const Value t148473[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t148472, NM(197), SITE(98719), t148473, uint32_t(1)); }); })}; invoke(t148470, NM(204), SITE(98720), t148471, uint32_t(5)); }); });
(void)({ Value t148476 = get(i_64848, NM(72), SITE(98721)); f2761(K_64847, P14_64851, Value(17.0), Value(11.0), t148476, ({ const Value t148474 = T4_64849; ({ const Value t148475[] = {listed({Value(82.0), Value(100.0), Value(64.0)})}; invoke(t148474, NM(197), SITE(98722), t148475, uint32_t(1)); }); }), TX(1907)); });
return undefined;
}
// tarpon 77408
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value K_65252 = c[0]; Value q2_65253 = c[1]; Value T4_65254 = c[2]; 
double t_65255 = Jmod(num(({ double t149620 = (num(get(K_65252, NM(94), SITE(99443))) * 0.16); add(Value(t149620), ({ const Value t149618 = T4_65254; ({ const Value t149619[] = {Value(1.0)}; invoke(t149618, NM(97), SITE(99444), t149619, uint32_t(1)); }); })); })), 1.0); double u_65256 = (t_65255 / 0.13);
if ((u_65256 > 1.0)) {
return undefined;
}
Value z_65257 = get(q2_65253, NM(74), SITE(99445)); double m3_65258 = ({ Value t149621 = get(K_65252, NM(154), SITE(99446)); (num(t149621) / num(add(z_65257, get(K_65252, NM(249), SITE(99447))))); }); const Value t149622 = K_65252; needObject(t149622); Value c2_65259 = get(t149622, NM(99), SITE(99448)); Value x_65260 = ({ const Value t149623 = K_65252; ({ const Value t149624[] = {add(get(q2_65253, NM(81), SITE(99449)), Value((u_65256 * 2.0))), z_65257}; invoke(t149623, NM(260), SITE(99450), t149624, uint32_t(2)); }); }); Value y_65261 = ({ const Value t149625 = K_65252; ({ const Value t149626[] = {Value(0.0), z_65257}; invoke(t149625, NM(261), SITE(99451), t149626, uint32_t(2)); }); });
(void)({ const Value t149627 = c2_65259; invoke(t149627, NM(54), SITE(99452), nullptr, uint32_t(0)); });
(void)({ const Value t149628 = c2_65259; invoke(t149628, NM(132), SITE(99453), nullptr, uint32_t(0)); });
(void)({ const Value t149629 = c2_65259; ({ const Value t149630[] = {Value((num(x_65260) - 60.0)), Value((num(y_65261) - 90.0)), Value(120.0), Value(90.0)}; invoke(t149629, NM(227), SITE(99454), t149630, uint32_t(4)); }); });
(void)({ const Value t149631 = c2_65259; invoke(t149631, NM(254), SITE(99455), nullptr, uint32_t(0)); });
(void)({ const Value t149632 = c2_65259; ({ const Value t149633[] = {x_65260, Value((num(y_65261) - (((std::sin((M_PI * u_65256)) * 1.7) - 0.3) * m3_65258)))}; invoke(t149632, NM(153), SITE(99456), t149633, uint32_t(2)); }); });
(void)({ const Value t149634 = c2_65259; ({ const Value t149635[] = {Value(((-1.1) * std::cos((M_PI * u_65256))))}; invoke(t149634, NM(526), SITE(99457), t149635, uint32_t(1)); }); });
Value P14_65262 = ({ const Value t149636[] = {K_65252, Value(0.0), Value(0.0), Value(m3_65258), get(T4_65254, NM(196), SITE(99458))}; call(G.pen4_1916, undefined, t149636, uint32_t(5)); });
(void)({ const Value t149637 = P14_65262; ({ const Value t149638[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t149639 = T4_65254; ({ const Value t149640[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t149639, NM(134), SITE(99459), t149640, uint32_t(1)); }); })}; invoke(t149637, NM(456), SITE(99460), t149638, uint32_t(2)); }); });
(void)({ const Value t149641 = c2_65259; invoke(t149641, NM(61), SITE(99461), nullptr, uint32_t(0)); });
(void)({ Value t149645 = get(K_65252, NM(99), SITE(99465)); ({ const Value t149644 = ({ const Value t149642 = K_65252; ({ const Value t149643[] = {G.WHITE15_2142, Value((0.5 * num(get(get(K_65252, NM(190), SITE(99462)), NM(223), SITE(99463)))))}; invoke(t149642, NM(188), SITE(99464), t149643, uint32_t(2)); }); }); set(t149645, NM(49), t149644, SITE(99466)); t149644; }); });
(void)({ const Value t149646 = get(K_65252, NM(99), SITE(99467)); ({ const Value t149647[] = {Value((num(x_65260) - m3_65258)), Value((num(y_65261) - 1.0)), Value((2.0 * m3_65258)), Value(1.4)}; invoke(t149646, NM(235), SITE(99468), t149647, uint32_t(4)); }); });
return undefined;
}
// glass 78136
Value w10630(const Call& c) { Globals& G = *now_; (void)c;     Value K_65595 = c[0]; Value h4_65596 = c[1]; 
return ({ const Value t150654 = K_65595; ({ const Value t150655[] = {({ const Value t150656 = K_65595; ({ const Value t150657[] = {({ const Value t150658 = get(K_65595, NM(190), SITE(100169)); ({ const Value t150659[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t150658, NM(229), SITE(100170), t150659, uint32_t(1)); }); }), G.WARM15_2210, Value(({ double t150660 = (0.75 * num(get(get(K_65595, NM(190), SITE(100171)), NM(179), SITE(100172)))); (t150660 * (less(h4_65596, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t150656, NM(189), SITE(100173), t150657, uint32_t(3)); }); })}; invoke(t150654, NM(188), SITE(100174), t150655, uint32_t(1)); }); });
}
// sugarmill 79548
Value w10728(const Call& c) { Globals& G = *now_; (void)c;     Value K_66294 = c[0]; Value i_66295 = c[1]; Value T4_66296 = c[2]; 
Value P14_66297 = ({ const Value t152704[] = {K_66294, T4_66296}; call(G.P04_2217, undefined, t152704, uint32_t(2)); }); const Value t152705 = T4_66296; needObject(t152705); Value mat5_66298 = get(t152705, NM(197), SITE(101232)); Value r_66299 = get(t152705, NM(97), SITE(101233)); Value m3_66300 = get(t152705, NM(191), SITE(101234)); Value w_66301 = ({ const Value t152706[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_66298, undefined, t152706, uint32_t(1)); }); Value dk_66302 = ({ const Value t152707[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_66298, undefined, t152707, uint32_t(1)); }); Value on13_66303 = ({ const Value t152708[] = {K_66294}; call(G.season2_2221, undefined, t152708, uint32_t(1)); });
(void)({ const Value t152709 = P14_66297; ({ const Value t152710[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_66301}; invoke(t152709, NM(204), SITE(101235), t152710, uint32_t(5)); }); });
(void)({ const Value t152711 = P14_66297; ({ const Value t152712[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_66302}; invoke(t152711, NM(203), SITE(101236), t152712, uint32_t(2)); }); });
(void)({ const Value t152713 = P14_66297; ({ const Value t152714[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_66301}; invoke(t152713, NM(204), SITE(101237), t152714, uint32_t(5)); }); });
(void)({ const Value t152715 = P14_66297; ({ const Value t152716[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_66302}; invoke(t152715, NM(204), SITE(101238), t152716, uint32_t(5)); }); });
(void)({ const Value t152717 = P14_66297; ({ const Value t152718[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t152719[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_66298, undefined, t152719, uint32_t(1)); })}; invoke(t152717, NM(204), SITE(101239), t152718, uint32_t(5)); }); });
(void)({ const Value t152720 = P14_66297; ({ const Value t152721[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_66302}; invoke(t152720, NM(203), SITE(101240), t152721, uint32_t(2)); }); });
{ double e_66304 = 0.0;
for (; (e_66304 < 14.0); (e_66304 = (e_66304 + 1.0))) {
(void)({ const Value t152723 = P14_66297; ({ const Value t152724[] = {Value(((-66.0) + (e_66304 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t152725[] = {K_66294, ({ const Value t152726[] = {Value(e_66304)}; call(r_66299, undefined, t152726, uint32_t(1)); })}; call(G.pane3_1915, undefined, t152725, uint32_t(2)); }), Value(less(m3_66300, Value(1.0), 1))}; invoke(t152723, NM(204), SITE(101241), t152724, uint32_t(6)); }); });
} }
(void)({ const Value t152727[] = {K_66294, P14_66297, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_66295, NM(72), SITE(101242)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2226, undefined, t152727, uint32_t(12)); });
for (Walk t152728(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t152728.next();) { const Value t152729 = listOf(t152728.now()); Value x_66305 = element(t152729, 0.0); Value H5_66306 = element(t152729, 1.0);
{
(void)({ const Value t152730 = P14_66297; ({ const Value t152731[] = {listed({listed({Value((num(x_66305) - 1.8)), Value(16.0)}), listed({Value((num(x_66305) - 1.4)), H5_66306}), listed({add(x_66305, Value(1.4)), H5_66306}), listed({add(x_66305, Value(1.8)), Value(16.0)})}), ({ const Value t152732[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_66298, undefined, t152732, uint32_t(1)); })}; invoke(t152730, NM(203), SITE(101243), t152731, uint32_t(2)); }); });
(void)({ const Value t152733 = P14_66297; ({ const Value t152734[] = {Value((num(x_66305) - 1.6)), Value((num(H5_66306) - 4.0)), Value(3.2), Value(2.0), ({ const Value t152735[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_66298, undefined, t152735, uint32_t(1)); }), Value(false)}; invoke(t152733, NM(204), SITE(101244), t152734, uint32_t(6)); }); });
if (less(on13_66303, Value(0.1), 1)) {
{ double e_66307 = 0.0;
for (; (e_66307 < 6.0); (e_66307 = (e_66307 + 1.0))) {
{
Value u_66308 = ({ Value t152737 = get(K_66294, NM(94), SITE(101245)); double t152738 = e_66307; f45(t152737, 0.05, t152738, Value(6.0), Value((num(x_66305) * 0.01))); });
(void)({ Value t152749 = get(K_66294, NM(99), SITE(101246)); Value t152750 = ({ Value t152741 = ({ const Value t152739 = P14_66297; ({ const Value t152740[] = {x_66305}; invoke(t152739, NM(76), SITE(101247), t152740, uint32_t(1)); }); }); add(t152741, Value((((num(u_66308) * 34.0) + 2.0) * num(m3_66300)))); }); Value t152751 = ({ const Value t152742 = P14_66297; ({ const Value t152743[] = {({ Value t152744 = add(H5_66306, Value(3.0)); add(t152744, Value((num(u_66308) * 20.0))); })}; invoke(t152742, NM(198), SITE(101248), t152743, uint32_t(1)); }); }); double t152752 = ((2.4 + (8.0 * num(u_66308))) * num(m3_66300)); Value t152753 = ({ const Value t152745 = K_66294; ({ const Value t152746[] = {get(get(K_66294, NM(190), SITE(101249)), NM(238), SITE(101250)), G.WHITE16_2209, Value((0.5 * num(get(get(K_66294, NM(190), SITE(101251)), NM(223), SITE(101252)))))}; invoke(t152745, NM(189), SITE(101253), t152746, uint32_t(3)); }); }); double t152754 = ({ double t152748 = ({ double t152747 = (0.46 * num(on13_66303)); (t152747 * (1.0 - num(u_66308))); }); (t152748 * Jmin(1.0, (num(u_66308) * 8.0))); }); f52(t152749, t152750, t152751, t152752, t152753, Value(t152754), Value(e_66307)); });
}
} }
}
}
}
(void)({ const Value t152755 = P14_66297; ({ const Value t152756[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_66302, Value(Jmax(1.4, (1.4 * num(m3_66300))))}; invoke(t152755, NM(205), SITE(101254), t152756, uint32_t(3)); }); });
(void)({ const Value t152757 = P14_66297; ({ const Value t152758[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t152759[] = {listed({Value(88.0), Value(134.0), Value(104.0)})}; call(mat5_66298, undefined, t152759, uint32_t(1)); })}; invoke(t152757, NM(204), SITE(101255), t152758, uint32_t(5)); }); });
(void)({ const Value t152760 = P14_66297; ({ const Value t152761[] = {TX(7587), Value(58.0), Value(5.7), Value(1.7), ({ const Value t152762 = K_66294; ({ const Value t152763[] = {G.WHITE16_2209, Value(0.95)}; invoke(t152762, NM(188), SITE(101256), t152763, uint32_t(2)); }); })}; invoke(t152760, NM(60), SITE(101257), t152761, uint32_t(5)); }); });
if (less(on13_66303, Value(0.3), 1)) {
{ double e_66309 = 0.0;
for (; (e_66309 < 3.0); (e_66309 = (e_66309 + 1.0))) {
{
double x_66310 = (84.0 + (e_66309 * 17.0));
(void)({ const Value t152765 = P14_66297; ({ const Value t152766[] = {Value((x_66310 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t152767[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_66298, undefined, t152767, uint32_t(1)); })}; invoke(t152765, NM(204), SITE(101258), t152766, uint32_t(5)); }); });
(void)({ const Value t152768 = P14_66297; ({ const Value t152769[] = {listed({listed({Value((x_66310 - 6.0)), Value(4.2)}), listed({Value((x_66310 - 3.0)), Value(5.2)}), listed({Value((x_66310 + 3.0)), Value(5.4)}), listed({Value((x_66310 + 6.0)), Value(4.2)})}), ({ const Value t152770[] = {listed({Value(146.0), Value(146.0), Value(84.0)})}; call(mat5_66298, undefined, t152770, uint32_t(1)); })}; invoke(t152768, NM(203), SITE(101259), t152769, uint32_t(2)); }); });
(void)({ const Value t152771 = P14_66297; ({ const Value t152772[] = {Value((x_66310 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t152773[] = {({ Value t152774 = G.SHADE_2149; element(t152774, e_66309); })}; call(mat5_66298, undefined, t152773, uint32_t(1)); })}; invoke(t152771, NM(204), SITE(101260), t152772, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t152775[] = {K_66294, P14_66297, ({ const Value t152776 = global(NM(126), SITE(101261)); ({ const Value t152777[] = {made(SHAPE(9), {Value(10.0)}), Value(function(w10729, "", 2, {}, 2))}; invoke(t152776, NM(127), SITE(101262), t152777, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t152775, uint32_t(6)); });
if (less(get(get(K_66294, NM(190), SITE(101263)), NM(179), SITE(101264)), Value(0.01), 1)) {
(void)({ const Value t152778[] = {K_66294, ({ const Value t152779 = P14_66297; ({ const Value t152780[] = {Value(8.0)}; invoke(t152779, NM(76), SITE(101265), t152780, uint32_t(1)); }); }), ({ const Value t152781 = P14_66297; ({ const Value t152782[] = {Value(16.0)}; invoke(t152781, NM(198), SITE(101266), t152782, uint32_t(1)); }); }), Value((40.0 * num(m3_66300))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_66294, NM(190), SITE(101267)), NM(179), SITE(101268)))))}; call(G.glow2_1917, undefined, t152778, uint32_t(6)); });
}
return undefined;
}
// function 79629
Value w10734(const Call& c) { (void)c;     Value __66359 = c[0]; Value e_66360 = c[1]; 
return listed({add(Value(20.0), e_66360), Value((3.3 + (truthy(double(i32(num(e_66360)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// castnet 80038
Value w10778(const Call& c) { Globals& G = *now_; (void)c;     Value K_66640 = c[0]; Value q2_66641 = c[1]; Value T4_66642 = c[2]; 
Value f3_66643 = get(T4_66642, NM(134), SITE(101834)); double t_66644 = Jmod(num(({ double t153846 = (num(get(K_66640, NM(94), SITE(101835))) * 0.16); add(Value(t153846), ({ const Value t153844 = T4_66642; ({ const Value t153845[] = {Value(1.0)}; invoke(t153844, NM(97), SITE(101836), t153845, uint32_t(1)); }); })); })), 1.0); Value P14_66645 = ({ const Value t153847[] = {K_66640, T4_66642}; call(G.S0_2259, undefined, t153847, uint32_t(2)); }); double d_66646 = (less(({ const Value t153848 = T4_66642; ({ const Value t153849[] = {Value(2.0)}; invoke(t153848, NM(97), SITE(101837), t153849, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far6_66648 = (less(get(q2_66641, NM(74), SITE(101838)), Value(50.0), 1) ? 122.0 : 92.0); bool wet6_66649 = less(({ const Value t153850 = get(K_66640, NM(62), SITE(101839)); ({ const Value t153851[] = {add(get(q2_66641, NM(81), SITE(101840)), Value((5.0 * d_66646))), Value(far6_66648)}; invoke(t153850, NM(6), SITE(101841), t153851, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t153852 = K_66640; ({ const Value t153853[] = {get(q2_66641, NM(81), SITE(101842)), get(q2_66641, NM(74), SITE(101843)), ({ Obj* t153854 = object(4); copyInto(t153854, ({ const Value t153855 = K_66640; ({ const Value t153856[] = {get(q2_66641, NM(78), SITE(101844))}; invoke(t153855, NM(323), SITE(101845), t153856, uint32_t(1)); }); })); t153854->put(NM(84), ((t_66644 < 0.2) ? TX(608) : ((t_66644 < 0.34) ? TX(940) : TX(48)))); t153854->put(NM(85), Value(d_66646)); t153854->put(NM(115), Value(1.0)); Value{t153854}; })}; invoke(t153852, NM(96), SITE(101846), t153853, uint32_t(3)); }); });
Value u_66650 = ({ const Value t153857[] = {Value(t_66644), Value(0.14), Value(0.34)}; call(G.ease_28, undefined, t153857, uint32_t(3)); });
if (((wet6_66649 && (t_66644 > 0.14)) && (t_66644 < 0.5))) {
{
Value zz_66652 = ({ const Value t153858[] = {get(q2_66641, NM(74), SITE(101847)), Value(far6_66648), u_66650}; call(G.mix_26, undefined, t153858, uint32_t(3)); }); Value Q_66653 = ({ const Value t153859[] = {K_66640, ({ const Value t153860 = K_66640; ({ const Value t153861[] = {get(q2_66641, NM(81), SITE(101848)), zz_66652}; invoke(t153860, NM(260), SITE(101849), t153861, uint32_t(2)); }); }), ({ const Value t153862[] = {get(T4_66642, NM(33), SITE(101850)), ({ const Value t153863 = K_66640; ({ const Value t153864[] = {Value(0.0), Value(far6_66648)}; invoke(t153863, NM(261), SITE(101851), t153864, uint32_t(2)); }); }), u_66650}; call(G.mix_26, undefined, t153862, uint32_t(3)); }), Value(({ Value t153865 = get(K_66640, NM(154), SITE(101852)); (num(t153865) / num(add(zz_66652, get(K_66640, NM(249), SITE(101853))))); })), get(T4_66642, NM(196), SITE(101854))}; call(G.pen4_1916, undefined, t153859, uint32_t(5)); }); double r_66654 = (0.3 + (1.7 * num(u_66650))); double h4_66655 = (({ double t153866 = (1.6 * (1.0 - num(u_66650))); (t153866 + (2.4 * std::sin((M_PI * num(u_66650))))); }) + 0.1); double g_66656 = (1.0 - num(({ const Value t153867[] = {Value(t_66644), Value(0.4), Value(0.5)}; call(G.ease_28, undefined, t153867, uint32_t(3)); }))); double cx_66657 = (1.0 + (4.0 * num(u_66650))); Value l_66658 = ({ const Value t153868 = global(NM(126), SITE(101855)); ({ const Value t153869[] = {made(SHAPE(9), {Value(19.0)}), Value(function(w10780, "", 2, {Value(cx_66657), Value(r_66654), Value(h4_66655), Value(d_66646)}, 2))}; invoke(t153868, NM(127), SITE(101856), t153869, uint32_t(2)); }); });
(void)({ const Value t153870 = Q_66653; ({ const Value t153871[] = {({ Arr* t153872 = array(2); t153872->push(l_66658); spread(t153872, ({ const Value t153873 = global(NM(126), SITE(101857)); ({ const Value t153874[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10781, "", 2, {Value(cx_66657), Value(h4_66655), Value(r_66654), Value(d_66646)}, 2))}; invoke(t153873, NM(127), SITE(101858), t153874, uint32_t(2)); }); })); Value{t153872}; }), ({ const Value t153875 = K_66640; ({ const Value t153876[] = {({ const Value t153877 = K_66640; ({ const Value t153878[] = {({ const Value t153879 = get(K_66640, NM(190), SITE(101859)); ({ const Value t153880[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t153879, NM(229), SITE(101860), t153880, uint32_t(1)); }); }), get(get(K_66640, NM(190), SITE(101861)), NM(62), SITE(101862)), Value((0.2 * num(get(get(K_66640, NM(190), SITE(101863)), NM(179), SITE(101864)))))}; invoke(t153877, NM(189), SITE(101865), t153878, uint32_t(3)); }); }), Value((0.8 * g_66656))}; invoke(t153875, NM(188), SITE(101866), t153876, uint32_t(2)); }); }), Value(0.9)}; invoke(t153870, NM(205), SITE(101867), t153871, uint32_t(3)); }); });
}
}
(void)({ const Value t153881 = P14_66645; ({ const Value t153882[] = {listed({listed({Value(f10779((-1.3), d_66646)), Value(0.0)}), listed({Value(f10779((-1.38), d_66646)), Value(0.42)}), listed({Value(f10779((-0.9), d_66646)), Value(0.42)}), listed({Value(f10779((-0.98), d_66646)), Value(0.0)})}), ({ const Value t153883[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_66643, undefined, t153883, uint32_t(1)); })}; invoke(t153881, NM(203), SITE(101868), t153882, uint32_t(2)); }); });
return undefined;
}
// garden 82469
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67555 = c[0]; Value w_67556 = c[1]; Value h4_67557 = c[2]; Value sd_67558 = c[3]; 
double W6_67560 = (7.6 + (num(f11009(Value(1.0), sd_67558)) * 1.6)); double x_67561 = ((-6.6) + (num(f11009(Value(2.0), sd_67558)) * 1.2)); double H5_67562 = (less(h4_67557, Value(7.0), 1) ? 5.4 : 2.9); Value wall4_67563 = ({ Value t155603 = G.PLASTER2_2387; element(t155603, std::floor((6.0 * num(f11009(Value(3.0), sd_67558))))); }); Value roof4_67564 = (less(f11009(Value(4.0), sd_67558), Value(0.4), 0) ? null : ({ Value t155604 = G.ROOFS4_2388; element(t155604, std::floor((4.0 * num(f11009(Value(5.0), sd_67558))))); }));
(void)({ const Value t155605 = B8_67555; ({ const Value t155606[] = {Value(x_67561), Value(0.0), Value(W6_67560), Value(H5_67562), wall4_67563}; invoke(t155605, NM(204), SITE(102874), t155606, uint32_t(5)); }); });
(void)({ const Value t155607[] = {B8_67555, Value((x_67561 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM17_2357, Value(less(f11009(Value(6.0), sd_67558), Value(0.8), 0))}; call(G.win2_2384, undefined, t155607, uint32_t(7)); });
(void)({ const Value t155608[] = {B8_67555, Value((x_67561 + 3.0)), Value(1.0), Value(2.1), ({ Value t155609 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t155609, std::floor((3.0 * num(f11009(Value(7.0), sd_67558))))); })}; call(G.door2_2385, undefined, t155608, uint32_t(5)); });
(void)({ const Value t155610[] = {B8_67555, Value((x_67561 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM17_2357, Value(less(f11009(Value(8.0), sd_67558), Value(0.7), 0))}; call(G.win2_2384, undefined, t155610, uint32_t(7)); });
if ((H5_67562 > 4.0)) {
for (Walk t155611(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t155611.next();) { const Value t155612 = listOf(t155611.now()); Value e_67568 = element(t155612, 0.0); Value k_67569 = element(t155612, 1.0);
(void)({ const Value t155613[] = {B8_67555, add(Value(x_67561), e_67568), Value(3.5), Value(1.3), Value(1.3), G.WARM17_2357, Value(less(f11009(k_67569, sd_67558), Value(0.6), 0))}; call(G.win2_2384, undefined, t155613, uint32_t(7)); });
}
}
if (truthy(roof4_67564)) {
{
(void)({ const Value t155614[] = {B8_67555, listed({listed({Value((x_67561 - 0.5)), Value(H5_67562)}), listed({Value((x_67561 + (W6_67560 * 0.2))), Value((H5_67562 + 2.4))}), listed({Value((x_67561 + (W6_67560 * 0.8))), Value((H5_67562 + 2.4))}), listed({Value(((x_67561 + W6_67560) + 0.5)), Value(H5_67562)})}), roof4_67564}; call(G.tiles2_2386, undefined, t155614, uint32_t(3)); });
(void)({ const Value t155615[] = {B8_67555, Value((x_67561 + (W6_67560 * 0.42))), Value((H5_67562 + 0.5)), Value(1.2), Value(1.1), G.WARM17_2357, Value(less(f11009(Value(12.0), sd_67558), Value(0.5), 0))}; call(G.win2_2384, undefined, t155615, uint32_t(7)); });
}
} else {
{
(void)({ const Value t155616 = B8_67555; ({ const Value t155617[] = {Value((x_67561 - 0.3)), Value(H5_67562), Value((W6_67560 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t155616, NM(204), SITE(102875), t155617, uint32_t(5)); }); });
(void)({ const Value t155618 = B8_67555; ({ const Value t155619[] = {Value((x_67561 - 0.2)), Value((H5_67562 + 0.3)), Value((W6_67560 + 0.4)), Value(1.0), sd_67558, Value(1.0)}; invoke(t155618, NM(25), SITE(102876), t155619, uint32_t(6)); }); });
}
}
double gx_67565 = ((x_67561 + W6_67560) + 0.7); double gw_67566 = (6.9 - gx_67565);
if ((gw_67566 > 3.0)) {
{
if (less(f11009(Value(13.0), sd_67558), Value(0.5), 0)) {
{
(void)({ const Value t155620 = B8_67555; ({ const Value t155621[] = {listed({listed({Value(gx_67565), Value(0.0)}), listed({Value(gx_67565), Value(1.7)}), listed({Value((gx_67565 + (gw_67566 / 2.0))), Value(2.6)}), listed({Value((gx_67565 + gw_67566)), Value(1.7)}), listed({Value((gx_67565 + gw_67566)), Value(0.0)})}), ({ const Value t155622 = B8_67555; ({ const Value t155623[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t155622, NM(171), SITE(102877), t155623, uint32_t(3)); }); }), Value(0.7)}; invoke(t155620, NM(203), SITE(102878), t155621, uint32_t(3)); }); });
(void)({ const Value t155624 = B8_67555; ({ const Value t155625[] = {Value((gx_67565 + 0.2)), Value(0.1), Value((gw_67566 - 0.4)), Value(0.9), add(sd_67558, Value(2.0)), Value(1.0)}; invoke(t155624, NM(25), SITE(102879), t155625, uint32_t(6)); }); });
{ double e_67570 = (gx_67565 + 0.9);
for (; (e_67570 < (gx_67565 + gw_67566)); (void)(e_67570 = (e_67570 + 0.9))) {
(void)({ const Value t155627 = B8_67555; ({ const Value t155628[] = {listed({listed({Value(e_67570), Value(0.0)}), listed({Value(e_67570), Value(2.1)})}), G.WHITE17_2377, Value(0.05), Value(0.8)}; invoke(t155627, NM(195), SITE(102880), t155628, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t155629 = B8_67555; ({ const Value t155630[] = {listed({listed({Value((gx_67565 + (gw_67566 / 2.0))), Value(0.0)}), listed({Value((gx_67565 + (gw_67566 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t155629, NM(195), SITE(102881), t155630, uint32_t(3)); }); });
for (Walk t155631(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t155631.next();) { const Value t155632 = listOf(t155631.now()); Value a2_67571 = element(t155632, 0.0); Value b_67572 = element(t155632, 1.0); Value q2_67573 = element(t155632, 2.0);
(void)({ const Value t155633 = B8_67555; ({ const Value t155634[] = {add(Value((gx_67565 + (gw_67566 / 2.0))), a2_67571), b_67572, q2_67573, ({ Value t155635 = G.LEAFS_2363; element(t155635, double(i32(num(add(sd_67558, Value(less(a2_67571, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t155633, NM(207), SITE(102882), t155634, uint32_t(4)); }); });
}
{ double i_67574 = 0.0;
for (; (i_67574 < 12.0); (i_67574 = (i_67574 + 1.0))) {
(void)({ const Value t155637 = B8_67555; ({ const Value t155638[] = {Value(((gx_67565 + (gw_67566 / 2.0)) + (1.5 * ((num(f11009(Value((20.0 + i_67574)), sd_67558)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f11009(Value((40.0 + i_67574)), sd_67558))))), Value(0.13), (less(f11009(Value(14.0), sd_67558), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t155637, NM(207), SITE(102883), t155638, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t155639 = B8_67555; ({ const Value t155640[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_67558, Value(5.0)), Value(1.3)}; invoke(t155639, NM(25), SITE(102884), t155640, uint32_t(6)); }); });
{ double e_67575 = (x_67561 + 2.6);
for (; (e_67575 < (x_67561 + 4.4)); (void)(e_67575 = (e_67575 + 0.26))) {
(void)({ const Value t155642 = B8_67555; ({ const Value t155643[] = {Value(e_67575), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t155642, NM(204), SITE(102885), t155643, uint32_t(6)); }); });
} }
return undefined;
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
// P14 84001
Value f11136(Value q2_68067, Value B8_68063) { 
return (truthy(get(B8_68063, NM(86), SITE(103578))) ? listed({Value(((num(element(q2_68067, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_68067, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_68067, 2.0)) * 0.34) + 14.0))}) : q2_68067);
}
Value w11136(const Call& c) { (void)c; const Value B8_68063 = c.fn->held_()[0]; return Value(f11136(c[0], B8_68063)); }
// b 84004
Value w11144(const Call& c) { (void)c;      
return Value(100000000.0);
}
// roof 86869
Value w11275(const Call& c) { Globals& G = *now_; (void)c;     Value K_68734 = c[0]; Value i_68735 = c[1]; Value B8_68736 = c[2]; Value T4_68737 = c[3]; Value box10_68738 = c[4]; 
Value P14_68739 = ({ const Value t158672[] = {K_68734, ({ const Value t158673 = B8_68736; ({ const Value t158674[] = {Value(0.0)}; invoke(t158673, NM(76), SITE(104629), t158674, uint32_t(1)); }); }), ({ const Value t158675 = B8_68736; ({ const Value t158676[] = {Value(0.0)}; invoke(t158675, NM(198), SITE(104630), t158676, uint32_t(1)); }); }), get(B8_68736, NM(191), SITE(104631)), get(T4_68737, NM(196), SITE(104632))}; call(G.pen4_1916, undefined, t158672, uint32_t(5)); }); Value mat5_68740 = Value(function(w11276, "mat5", 1, {K_68734, T4_68737}, 2));
(void)({ const Value t158677 = Value(function(w11277, "", 1, {T4_68737}, 2)); set(mat5_68740, NM(1593), t158677, SITE(104633)); t158677; });
(void)({ const Value t158678 = G.ROOF3_2547; const Value t158679 = element(t158678, ({ const Value t158680[] = {i_68735}; call(G.kindOf4_2539, undefined, t158680, uint32_t(1)); })); ({ const Value t158681[] = {K_68734, i_68735, B8_68736, T4_68737, P14_68739, mat5_68740, ({ const Value t158682[] = {Value(22.0)}; call(box10_68738, undefined, t158682, uint32_t(1)); })}; call(t158679, t158678, t158681, uint32_t(7)); }); });
return undefined;
}
// mare 88032
Value w11363(const Call& c) { Globals& G = *now_; (void)c;     Value X_69217 = c[0]; Value z_69218 = c[1]; Value base9_69219 = c[2]; Value k_69220 = c[3]; Value sd_69221 = c[4]; 
Value n3_69222 = ({ const Value t159843[] = {sd_69221, k_69220, X_69217, Value(((num(z_69218) * 0.42) + 230.0)), Value(((num(z_69218) * 0.15) + 70.0)), Value(((num(z_69218) * 0.05) + 22.0))}; call(G.N33_2603, undefined, t159843, uint32_t(6)); }); double low9_69223 = (9.5 * num(({ const Value t159844[] = {z_69218, Value(64.0), Value(190.0)}; call(G.ease_28, undefined, t159844, uint32_t(3)); })));
return Value(({ double t159852 = ({ double t159846 = ({ double t159845 = ((num(base9_69219) - 0.4) - low9_69223); (t159845 + (Jmin(3.5, (num(z_69218) * 0.012)) * num(n3_69222))); }); (t159846 + (less(z_69218, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_69222, Value(0.1)))) * num(z_69218)) * 0.012) : 0.0)); }); (t159852 + (less(z_69218, Value(5000.0), 1) ? ({ double t159851 = (620.0 * num(({ const Value t159847[] = {({ const Value t159848[] = {({ Value t159850 = ({ const Value t159849[] = {sd_69221, add(k_69220, Value(300.0)), Value((num(X_69217) / (num(z_69218) * 0.3)))}; call(G.noise_30, undefined, t159849, uint32_t(3)); }); add(t159850, Value((0.4 * num(n3_69222)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_28, undefined, t159848, uint32_t(3)); })}; call(G.S11_2604, undefined, t159847, uint32_t(1)); }))); (t159851 * (less(z_69218, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// flat6 88052
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value X_69244 = c[0]; Value z_69245 = c[1]; Value base9_69246 = c[2]; Value k_69247 = c[3]; Value sd_69248 = c[4]; 
Value n3_69249 = ({ const Value t159896[] = {sd_69248, k_69247, X_69244, Value(((num(z_69245) * 0.42) + 230.0)), Value(((num(z_69245) * 0.15) + 70.0)), Value(((num(z_69245) * 0.05) + 22.0))}; call(G.N33_2603, undefined, t159896, uint32_t(6)); });
return Value(({ double t159903 = ({ double t159899 = ({ double t159898 = (num(base9_69246) - 0.3); (t159898 - (2.5 * num(({ const Value t159897[] = {z_69245, Value(70.0), Value(200.0)}; call(G.ease_28, undefined, t159897, uint32_t(3)); })))); }); (t159899 + ((Jmin(num(z_69245), 1600.0) * 0.006) * num(n3_69249))); }); (t159903 + (less(z_69245, Value(3000.0), 1) ? ({ double t159902 = (num(z_69245) * 0.05); (t159902 * num(({ const Value t159900[] = {({ const Value t159901[] = {n3_69249, Value((-0.3)), Value(0.7)}; call(G.ease_28, undefined, t159901, uint32_t(3)); })}; call(G.S11_2604, undefined, t159900, uint32_t(1)); }))); }) : 0.0)); }));
}
// eve3 88369
Value w11404(const Call& c) { Globals& G = *now_; (void)c;     Value K_69334 = c[0]; 
return ({ const Value t160005 = K_69334; Value t160004 = get(t160005, NM(2844), SITE(105426)); if (t160004.none()) { t160004 = Value(({ Value t160007 = get(get(K_69334, NM(190), SITE(105428)), NM(179), SITE(105429)); Jmax(num(t160007), (0.9 * num(({ const Value t160006[] = {Value((-num(get(get(get(K_69334, NM(287), SITE(105430)), NM(222), SITE(105431)), NM(290), SITE(105432))))), Value((-0.13)), Value(0.03)}; call(G.ease_28, undefined, t160006, uint32_t(3)); })))); })); set(t160005, NM(2844), t160004, SITE(105427)); } t160004; });
}
// windows2 88370
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value K_69335 = c[0]; Value u_69336 = c[1]; Value p_69337 = c[2]; 
return Value(({ Value t160015 = ({ const Value t160008 = get(K_69335, NM(190), SITE(105433)); ({ const Value t160009[] = {u_69336, p_69337}; invoke(t160008, NM(231), SITE(105434), t160009, uint32_t(2)); }); }); Jmax(num(t160015), ((Jmod(num(get(get(K_69335, NM(92), SITE(105437)), NM(93), SITE(105438))), 24.0) > 12.0) ? ({ double t160014 = ({ Value t160013 = ({ const Value t160010[] = {({ const Value t160011[] = {K_69335}; call(G.eve3_2639, undefined, t160011, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_69336)))), Value((0.4 + (0.6 * num(u_69336))))}; call(G.ease_28, undefined, t160010, uint32_t(3)); }); (num(t160013) * num(({ const Value t160012[] = {get(get(K_69335, NM(190), SITE(105435)), NM(179), SITE(105436)), Value(0.75), Value(0.35)}; call(G.ease_28, undefined, t160012, uint32_t(3)); }))); }); (t160014 * (less(u_69336, add(p_69337, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// function 88481
Value w11419(const Call& c) { (void)c;   const Value x_69452 = c.fn->held_()[0]; const Value R3_69453 = c.fn->held_()[1]; const Value k_69456 = c.fn->held_()[2]; const Value y_69454 = c.fn->held_()[3];  Value d_69458 = c[0]; 
return listed({listed({listed({Value(({ Value t160248 = add(x_69452, Value((num(d_69458) * num(R3_69453)))); (num(t160248) - (0.5 * num(k_69456))); })), Value((num(y_69454) - 0.1))}), listed({({ Value t160249 = add(x_69452, Value((num(d_69458) * num(R3_69453)))); add(t160249, Value((0.5 * num(k_69456)))); }), add(y_69454, Value((1.3 * num(k_69456))))})}), listed({listed({({ Value t160250 = add(x_69452, Value((num(d_69458) * num(R3_69453)))); add(t160250, Value((0.5 * num(k_69456)))); }), Value((num(y_69454) - 0.1))}), listed({Value(({ Value t160251 = add(x_69452, Value((num(d_69458) * num(R3_69453)))); (num(t160251) - (0.5 * num(k_69456))); })), add(y_69454, Value((1.3 * num(k_69456))))})})});
}
// X 88548
double f11431(double u_69538, double b_69532, Value s2_69531) { 
return ((b_69532 * std::sin((u_69538 * 2.6))) + (0.08 * std::sin(num(add(Value((u_69538 * 7.0)), s2_69531)))));
}
// farmhouse 91437
Value w11542(const Call& c) { Globals& G = *now_; (void)c;     Value K_70184 = c[0]; Value i_70185 = c[1]; Value T4_70186 = c[2]; 
(void)({ Value t161488 = ({ const Value t161487[] = {K_70184, T4_70186}; call(G.at6_2743, undefined, t161487, uint32_t(2)); }); f3455(K_70184, t161488, 0.0, get(i_70185, NM(72), SITE(106132)), undefined); });
if (less(({ const Value t161489 = T4_70186; ({ const Value t161490[] = {Value(1.0)}; invoke(t161489, NM(97), SITE(106133), t161490, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t161491[] = {K_70184, Value((num(get(i_70185, NM(81), SITE(106134))) - 9.0)), Value((num(get(i_70185, NM(74), SITE(106135))) - 3.0)), (less(({ const Value t161492 = T4_70186; ({ const Value t161493[] = {Value(2.0)}; invoke(t161492, NM(97), SITE(106136), t161493, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2203) : TX(2109)), Value(1.0), get(i_70185, NM(72), SITE(106137))}; call(G.park3_2746, undefined, t161491, uint32_t(6)); });
}
return undefined;
}
// towers 92565
Value w11652(const Call& c) { Globals& G = *now_; (void)c;     Value t_70958 = c[0]; 
return Value(Jmin(1.0, ({ double t163663 = ({ double t163661 = ({ double t163659 = (0.05 + (0.8 * num(({ const Value t163657[] = {t_70958, Value(8.4), Value(0.9)}; call(G.bump_2799, undefined, t163657, uint32_t(3)); })))); (t163659 + (0.8 * num(({ const Value t163658[] = {t_70958, Value(12.4), Value(0.8)}; call(G.bump_2799, undefined, t163658, uint32_t(3)); })))); }); (t163661 + (0.9 * num(({ const Value t163660[] = {t_70958, Value(18.4), Value(1.3)}; call(G.bump_2799, undefined, t163660, uint32_t(3)); })))); }); (t163663 + (0.3 * num(({ const Value t163662[] = {t_70958, Value(15.0), Value(3.0)}; call(G.bump_2799, undefined, t163662, uint32_t(3)); })))); })));
}
// function 96982
Value w12114(const Call& c) { Globals& G = *now_; (void)c;   const Value d_73286 = c.fn->held_()[0];  Value side7_73329 = c[0]; Value s2_73330 = c[1]; Value z_73331 = c[2]; 
double h4_73332 = f12112(s2_73330, d_73286); Value c2_73333 = (less(side7_73329, Value(0.0), 0) ? get(d_73286, NM(1584), SITE(110272)) : Value((63.7 - num(get(d_73286, NM(1584), SITE(110273))))));
return ({ const Value t168538[] = {z_73331, Value((num(c2_73333) - h4_73332)), add(c2_73333, Value(h4_73332))}; call(G.clamp_25, undefined, t168538, uint32_t(3)); });
}
// function 96997
Value w12119(const Call& c) { (void)c;   const double l_73348 = num(c.fn->held_()[0]);  Value v_73349 = c[0]; 
return Value((num(v_73349) / l_73348));
}
// function 97050
Value w12134(const Call& c) { (void)c;   const Value f3_73436 = c.fn->held_()[0];  Value q2_73439 = c[0]; 
return Value((({ Value t168616 = get(f3_73436, NM(81), SITE(110308)); less(t168616, Value((num(get(q2_73439, NM(100), SITE(110309))) - 0.05)), 1); }) && ({ Value t168617 = get(f3_73436, NM(81), SITE(110310)); less(t168617, add(get(q2_73439, NM(169), SITE(110311)), Value(0.05)), 0); })));
}
// function 97147
Value w12166(const Call& c) { (void)c;   const Value o_73579 = c.fn->held_()[0]; const Value e_73583 = c.fn->held_()[1];  Value f3_73584 = c[0]; 
return add(({ const Value t168824[] = {f3_73584}; call(o_73579, undefined, t168824, uint32_t(1)); }), e_73583);
}
// one7 97538
Value f12243(Value c3_73935, double n4_73936, Value d_73929) { Globals& G = *now_; 
(void)({ Value t169363 = get(c3_73935, NM(1461), SITE(110979)); ({ const Value t169362 = get(d_73929, NM(736), SITE(110978)); set(t169363, NM(51), t169362, SITE(110980)); t169362; }); });
(void)({ Value t169365 = get(c3_73935, NM(1461), SITE(110982)); ({ const Value t169364 = get(d_73929, NM(176), SITE(110981)); set(t169365, NM(338), t169364, SITE(110983)); t169364; }); });
(void)({ const Value t169366 = c3_73935; ({ const Value t169367[] = {get(d_73929, NM(524), SITE(110984)), Value(0.0), Value(0.0), Value((-num(get(d_73929, NM(524), SITE(110985))))), Value(({ double t169368 = (-num(element(get(d_73929, NM(204), SITE(110986)), 0.0))); (t169368 * num(get(d_73929, NM(524), SITE(110987)))); })), Value(({ Value t169369 = element(get(d_73929, NM(204), SITE(110988)), 3.0); (num(t169369) * num(get(d_73929, NM(524), SITE(110989)))); }))}; invoke(t169366, NM(1008), SITE(110990), t169367, uint32_t(6)); }); });
{ try {
(void)({ const Value t169371 = d_73929; ({ const Value t169372[] = {({ const Value t169373[] = {c3_73935, Value(n4_73936), Value((1.0 / num(get(d_73929, NM(524), SITE(110991)))))}; construct(G.Brush_2367, t169373, uint32_t(3)); })}; invoke(t169371, NM(229), SITE(110992), t169372, uint32_t(1)); }); });
}
 catch (Thrown& t169370) { (void)t169370; 
} }
return undefined;
}
// constructor 97604
Value w12253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M6_73998 = c[0]; Value id_73999 = c[1]; Value q2_74000 = c[2]; 
(void)({ const Value t169433[] = {M6_73998, id_73999, q2_74000}; superCall(self, c.fn, t169433, uint32_t(3), fresh); });
(void)({ const double t169434 = (G.SHEET_2956 / 2.0); set(self, NM(2915), Value(t169434), SITE(111049)); t169434; });
return self;
}
// middle 97988
Value w12285(const Call& c) { Globals& G = *now_; (void)c;     Value p_74153 = c[0]; 
double a2_74154 = 0.0; double x_74155 = 0.0;
{ double i_74156 = 0.0; double j_74157 = (num(lengthOf(p_74153, SITE(111187))) - 1.0);
for (; ({ double t169612 = i_74156; less(Value(t169612), lengthOf(p_74153, SITE(111188)), 0); }); (void)(j_74157 = ({ const double t169610 = i_74156; i_74156 = (t169610 + 1.0); t169610; }))) {
{
double k_74158 = ({ double t169615 = ({ Value t169613 = element(element(p_74153, j_74157), 0.0); (num(t169613) * num(element(element(p_74153, i_74156), 1.0))); }); (t169615 - ({ Value t169614 = element(element(p_74153, i_74156), 0.0); (num(t169614) * num(element(element(p_74153, j_74157), 1.0))); })); });
(void)(a2_74154 = (a2_74154 + k_74158));
(void)(x_74155 = ({ double t169617 = x_74155; (t169617 + (num(({ Value t169616 = element(element(p_74153, j_74157), 0.0); add(t169616, element(element(p_74153, i_74156), 0.0)); })) * k_74158)); }));
}
} }
return (less(({ const Value t169619[] = {Value(a2_74154)}; call(G.abs10_2978, undefined, t169619, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_74153, 0.0), 0.0) : Value(({ double t169618 = (x_74155 / 3.0); (t169618 / a2_74154); })));
}
// left_ 100116
Value w12383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74477 = c[0]; Value z_74478 = c[1]; 
Value h4_74479 = ({ const Value t170422 = self; ({ const Value t170423[] = {X_74477, z_74478}; invoke(t170422, NM(2937), SITE(111730), t170423, uint32_t(2)); }); });
return ((less(z_74478, Value(30.0), 1) && less(z_74478, Value(230.0), 0)) ? f3515(get(self, NM(32), SITE(111731)), X_74477, z_74478, h4_74479) : h4_74479);
}
// right 100132
Value w12387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74489 = c[0]; Value z_74490 = c[1]; 
Value h4_74491 = ({ const Value t170443 = self; ({ const Value t170444[] = {X_74489, z_74490}; invoke(t170443, NM(2938), SITE(111744), t170444, uint32_t(2)); }); });
return (truthy(get(get(self, NM(32), SITE(111746)), NM(63), SITE(111747))) ? ({ const Value t170445 = self; ({ const Value t170446[] = {X_74489, Value((num(z_74490) - 45.0)), h4_74491}; invoke(t170445, NM(2936), SITE(111745), t170446, uint32_t(3)); }); }) : h4_74491);
}
// function 100344
Value w12429(const Call& c) { (void)c;   const double s0_74694 = num(c.fn->held_()[0]); const double S03_74604 = num(c.fn->held_()[1]); const Value side7_74657 = c.fn->held_()[2];  Value e_74724 = c[0]; 
return listed({Value((num(add(Value(s0_74694), get(e_74724, NM(81), SITE(112183)))) - S03_74604)), Value((num(side7_74657) * num(get(e_74724, NM(74), SITE(112184)))))});
}
// function 100443
Value w12456(const Call& c) { (void)c;   const Value s2_74833 = c.fn->held_()[0]; const Value step3_74819 = c.fn->held_()[1];  Value q2_74836 = c[0]; 
return Value((({ Value t171269 = add(s2_74833, Value((num(step3_74819) / 2.0))); less(t171269, get(q2_74836, NM(81), SITE(112449)), 1); }) && ({ Value t171270 = add(s2_74833, Value((num(step3_74819) / 2.0))); less(t171270, get(q2_74836, NM(82), SITE(112450)), 0); })));
}
// function 100526
Value w12468(const Call& c) { (void)c;   Box* X_74897 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_74901 = c[0]; 
return Value((({ Value t171295 = X_74897->v; less(t171295, get(q2_74901, NM(81), SITE(112479)), 1); }) && ({ Value t171296 = X_74897->v; less(t171296, get(q2_74901, NM(82), SITE(112480)), 0); })));
}
// hi 101543
double f12601(Value e_75755) { 
return ({ Value t173164 = get(e_75755, NM(574), SITE(114513)); (num(t173164) / num(get(e_75755, NM(176), SITE(114514)))); });
}
// sheet5 101960
Value w12639(const Call& c) { (void)c;     Value w_75903 = c[0]; Value h4_75904 = c[1]; 
Value k_75905 = ({ const Value t173385 = global(NM(30), SITE(114635)); ({ const Value t173386[] = {TX(303)}; invoke(t173385, NM(591), SITE(114636), t173386, uint32_t(1)); }); });
(void)({ const Value t173387 = w_75903; set(k_75905, NM(51), t173387, SITE(114637)); t173387; });
(void)({ const Value t173388 = h4_75904; set(k_75905, NM(338), t173388, SITE(114638)); t173388; });
return ({ const Value t173389 = k_75905; ({ const Value t173390[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t173389, NM(592), SITE(114639), t173390, uint32_t(2)); }); });
}
// bx 102718
Value w12657(const Call& c) { Globals& G = *now_; (void)c;     Value x02_75961 = c[0]; Value y02_75962 = c[1]; Value x12_75963 = c[2]; Value y12_75964 = c[3]; Value t173457 = c[4]; if (t173457.undef()) t173457 = Value(0.0); Value r_75965 = t173457; 
return ({ const Value t173458[] = {listed({x02_75961, y02_75962, r_75965}), listed({x12_75963, y02_75962, r_75965}), listed({x12_75963, y12_75964, r_75965}), listed({x02_75961, y12_75964, r_75965})}; call(G.pp_3161, undefined, t173458, uint32_t(4)); });
}
// rungs 103519
Value w12721(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76144 = c[0]; Value x02_76145 = c[1]; Value x12_76146 = c[2]; Value y02_76147 = c[3]; Value y12_76148 = c[4]; Value t174094 = c[5]; if (t174094.undef()) t174094 = Value(6.0); Value n3_76149 = t174094; Value t174095 = c[6]; if (t174095.undef()) t174095 = TX(2336); Value col_76150 = t174095; 
for (Walk t174096(listed({x02_76145, x12_76146})); t174096.next();) { Value x_76151 = t174096.now();
(void)({ const Value t174097 = P14_76144; ({ const Value t174098[] = {glue({TX(2295), x_76151, TX(25), y02_76147, TX(2296), x_76151, TX(25), y12_76148}), Value(2.4), col_76150, Value(1.0)}; invoke(t174097, NM(156), SITE(114858), t174098, uint32_t(4)); }); });
}
{ double i_76152 = 0.0;
for (; less(Value(i_76152), n3_76149, 0); (i_76152 = (i_76152 + 1.0))) {
{
Value y_76153 = ({ const Value t174100[] = {({ const Value t174101[] = {y02_76147, y12_76148, Value(((i_76152 + 0.5) / num(n3_76149)))}; call(G.I_3160, undefined, t174101, uint32_t(3)); })}; call(G.N4_3159, undefined, t174100, uint32_t(1)); });
(void)({ const Value t174102 = P14_76144; ({ const Value t174103[] = {glue({TX(2295), x02_76145, TX(25), y_76153, TX(2296), x12_76146, TX(25), y_76153}), Value(1.9), col_76150, Value(1.0)}; invoke(t174102, NM(156), SITE(114859), t174103, uint32_t(4)); }); });
(void)({ const Value t174104 = P14_76144; ({ const Value t174105[] = {glue({TX(2295), x02_76145, TX(25), Value((num(y_76153) - 1.0)), TX(2296), x12_76146, TX(25), Value((num(y_76153) - 1.0))}), Value(0.5), TX(1408), Value(0.5)}; invoke(t174104, NM(156), SITE(114860), t174105, uint32_t(4)); }); });
}
} }
return undefined;
}
// face 106195
Value w12926(const Call& c) { (void)c;     Value P14_76630 = c[0]; 
(void)({ const Value t176981 = P14_76630; ({ const Value t176982[] = {TX(8225), TX(2349), Value(0.92)}; invoke(t176981, NM(154), SITE(115691), t176982, uint32_t(3)); }); });
(void)({ const Value t176983 = P14_76630; ({ const Value t176984[] = {TX(8226), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t176983, NM(154), SITE(115692), t176984, uint32_t(3)); }); });
return undefined;
}
// rear 106617
Value w12951(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76723 = c[0]; 
(void)({ const Value t177589[] = {P14_76723, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3272, undefined, t177589, uint32_t(4)); });
(void)({ const Value t177590[] = {P14_76723, Value(31.4), Value(113.0)}; call(G.mirrorglass_3273, undefined, t177590, uint32_t(3)); });
(void)({ const Value t177591[] = {P14_76723, Value(22.0), Value(12.0)}; call(G.tyre_3263, undefined, t177591, uint32_t(3)); });
Value sk_76724 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t177592[] = {P14_76723, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_76724, Value(7.4), sk_76724}; call(G.arm_3267, undefined, t177592, uint32_t(7)); });
(void)({ const Value t177593[] = {P14_76723, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), G.JEANS_3265, Value(13.0)}; call(G.leg_3266, undefined, t177593, uint32_t(6)); });
(void)({ const Value t177594[] = {P14_76723, Value(74.0), Value(132.0), Value(17.0), Value(21.0), TX(2349)}; call(G.trunk2_3268, undefined, t177594, uint32_t(6)); });
(void)({ const Value t177595 = P14_76723; ({ const Value t177596[] = {TX(8273), Value(10.4), TX(2349), Value(1.0)}; invoke(t177595, NM(1709), SITE(115905), t177596, uint32_t(4)); }); });
(void)({ const Value t177597 = P14_76723; ({ const Value t177598[] = {({ const Value t177599[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov_3163, undefined, t177599, uint32_t(3)); }), TX(2317)}; invoke(t177597, NM(154), SITE(115906), t177598, uint32_t(2)); }); });
(void)({ const Value t177600 = P14_76723; ({ const Value t177601[] = {({ const Value t177602[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov_3163, undefined, t177602, uint32_t(3)); }), TX(1408)}; invoke(t177600, NM(154), SITE(115907), t177601, uint32_t(2)); }); });
Value b_76725 = ({ const Value t177603[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_3161, undefined, t177603, uint32_t(6)); });
(void)({ const Value t177604 = P14_76723; ({ const Value t177605[] = {b_76725, TX(1430)}; invoke(t177604, NM(154), SITE(115908), t177605, uint32_t(2)); }); });
(void)({ const Value t177606 = P14_76723; ({ const Value t177607[] = {b_76725, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.5), G.SH_3170, Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177606, NM(192), SITE(115909), t177607, uint32_t(4)); }); });
(void)({ const Value t177608 = P14_76723; ({ const Value t177609[] = {b_76725, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_3170, Value(0.3)}), listed({Value(0.25), G.SH_3170, Value(0.0)}), listed({Value(0.75), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.3)})})}; invoke(t177608, NM(1708), SITE(115910), t177609, uint32_t(4)); }); });
(void)({ const Value t177610 = P14_76723; ({ const Value t177611[] = {b_76725, Value(0.6), TX(2299), Value(0.7)}; invoke(t177610, NM(156), SITE(115911), t177611, uint32_t(4)); }); });
(void)({ const Value t177612 = P14_76723; ({ const Value t177613[] = {({ const Value t177614[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_3161, undefined, t177614, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t177612, NM(154), SITE(115912), t177613, uint32_t(2)); }); });
(void)({ const Value t177615 = P14_76723; ({ const Value t177616[] = {TX(8274), Value(1.8), TX(1407), Value(1.0)}; invoke(t177615, NM(1709), SITE(115913), t177616, uint32_t(4)); }); });
(void)({ const Value t177617 = P14_76723; ({ const Value t177618[] = {TX(1405), ({ const Value t177619[] = {listed({Value((-7.0)), Value(59.0), Value(2.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value((-8.0)), Value(67.0), Value(3.0)})}; call(G.pp_3161, undefined, t177619, uint32_t(4)); })}; invoke(t177617, NM(217), SITE(115914), t177618, uint32_t(2)); }); });
(void)({ const Value t177620 = P14_76723; ({ const Value t177621[] = {TX(1711), ({ const Value t177622[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov_3163, undefined, t177622, uint32_t(4)); })}; invoke(t177620, NM(217), SITE(115915), t177621, uint32_t(2)); }); });
(void)({ const Value t177623 = P14_76723; ({ const Value t177624[] = {({ const Value t177625[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_3161, undefined, t177625, uint32_t(4)); }), TX(2304)}; invoke(t177623, NM(154), SITE(115916), t177624, uint32_t(2)); }); });
(void)({ const Value t177626 = P14_76723; ({ const Value t177627[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t177626, NM(542), SITE(115917), t177627, uint32_t(4)); }); });
(void)({ const Value t177628[] = {P14_76723, Value(145.0), Value(0.0), sk_76724, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head3_3270, undefined, t177628, uint32_t(5)); });
return undefined;
}
// nose 107011
Value w12973(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76793 = c[0]; 
(void)({ const Value t178104 = P14_76793; ({ const Value t178105[] = {({ const Value t178106[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3162, undefined, t178106, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t178104, NM(154), SITE(116082), t178105, uint32_t(3)); }); });
(void)f4035(P14_76793, TX(166), Value(54.0), 74.0, 11.0, TX(2336), undefined);
(void)f4035(P14_76793, TX(1711), Value(54.0), 54.0, 4.6, TX(2304), undefined);
(void)({ const Value t178107 = P14_76793; ({ const Value t178108[] = {({ const Value t178109[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan_3164, undefined, t178109, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t178107, NM(156), SITE(116083), t178108, uint32_t(4)); }); });
(void)({ const Value t178110 = P14_76793; ({ const Value t178111[] = {({ const Value t178112[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3162, undefined, t178112, uint32_t(5)); }), TX(2304)}; invoke(t178110, NM(154), SITE(116084), t178111, uint32_t(2)); }); });
(void)({ const Value t178113[] = {P14_76793, Value(29.0), Value(42.0), TX(2318), Value(73.0), Value(66.0)}; call(G.bump2_5881, undefined, t178113, uint32_t(6)); });
return undefined;
}
// draw 109137
Value w13096(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77268 = c[0]; 
(void)({ const Value t181780 = P14_77268; ({ const Value t181781[] = {({ const Value t181782[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring3_3294, undefined, t181782, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t181780, NM(156), SITE(117307), t181781, uint32_t(4)); }); });
(void)({ const Value t181783 = P14_77268; ({ const Value t181784[] = {({ const Value t181785[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring3_3294, undefined, t181785, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t181783, NM(156), SITE(117308), t181784, uint32_t(4)); }); });
(void)({ const Value t181786 = P14_77268; ({ const Value t181787[] = {({ const Value t181788[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring3_3294, undefined, t181788, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t181786, NM(156), SITE(117309), t181787, uint32_t(4)); }); });
for (Walk t181789(listed({Value(30.0), Value(150.0), Value(270.0)})); t181789.next();) { Value a2_77269 = t181789.now();
{
double v_77270 = ((num(a2_77269) * M_PI) / 180.0); double c2_77271 = std::cos(v_77270); double t_77272 = std::sin(v_77270);
Value d_77274 = ({ const Value t181790[] = {glue({f13097(4.0, 2.9, c2_77271, t_77272), TX(183), f13097(18.6, 2.0, c2_77271, t_77272), TX(183), f13097(18.6, (-2.0), c2_77271, t_77272), TX(183), f13097(4.0, (-2.9), c2_77271, t_77272), TX(8696)})}; call(G.s_3291, undefined, t181790, uint32_t(1)); });
(void)({ const Value t181791 = P14_77268; ({ const Value t181792[] = {d_77274, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t181791, NM(154), SITE(117310), t181792, uint32_t(2)); }); });
(void)({ const Value t181793 = P14_77268; ({ const Value t181794[] = {d_77274, Value(0.3), TX(1408), Value(0.6)}; invoke(t181793, NM(156), SITE(117311), t181794, uint32_t(4)); }); });
for (Walk t181795(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t181795.next();) { const Value t181796 = listOf(t181795.now()); Value r_77277 = element(t181796, 0.0); Value o_77278 = element(t181796, 1.0);
(void)({ const Value t181797 = P14_77268; ({ const Value t181798[] = {({ const Value t181799[] = {Value((c2_77271 * num(r_77277))), Value((t_77272 * num(r_77277))), o_77278}; call(G.ring3_3294, undefined, t181799, uint32_t(3)); }), TX(1408)}; invoke(t181797, NM(154), SITE(117312), t181798, uint32_t(2)); }); });
}
}
}
(void)({ const Value t181800 = P14_77268; ({ const Value t181801[] = {({ const Value t181802[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3294, undefined, t181802, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t181800, NM(154), SITE(117313), t181801, uint32_t(2)); }); });
(void)({ const Value t181803 = P14_77268; ({ const Value t181804[] = {({ const Value t181805[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3294, undefined, t181805, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t181803, NM(156), SITE(117314), t181804, uint32_t(4)); }); });
{ double i_77279 = 0.0;
for (; (i_77279 < 6.0); (i_77279 = (i_77279 + 1.0))) {
(void)({ const Value t181807 = P14_77268; ({ const Value t181808[] = {({ const Value t181809[] = {Value((std::cos((i_77279 * 1.047)) * 4.4)), Value((std::sin((i_77279 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring3_3294, undefined, t181809, uint32_t(3)); }), TX(1408)}; invoke(t181807, NM(154), SITE(117315), t181808, uint32_t(2)); }); });
} }
(void)({ const Value t181810 = P14_77268; ({ const Value t181811[] = {({ const Value t181812[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring3_3294, undefined, t181812, uint32_t(3)); }), TX(1408)}; invoke(t181810, NM(154), SITE(117316), t181811, uint32_t(2)); }); });
(void)({ const Value t181813 = P14_77268; ({ const Value t181814[] = {({ const Value t181815[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring3_3294, undefined, t181815, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t181813, NM(156), SITE(117317), t181814, uint32_t(4)); }); });
return undefined;
}
// lid3 113984
Value w13323(const Call& c) { (void)c;     Value P14_78552 = c[0]; Value d_78553 = c[1]; Value y02_78554 = c[2]; Value y12_78555 = c[3]; Value t190960 = c[4]; if (t190960.undef()) t190960 = TX(2304); Value col_78556 = t190960; Value t190961 = c[5]; if (t190961.undef()) t190961 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit6_78557 = t190961; 
(void)({ const Value t190962 = P14_78552; ({ const Value t190963[] = {d_78553, col_78556}; invoke(t190962, NM(154), SITE(120570), t190963, uint32_t(2)); }); });
(void)({ const Value t190964 = P14_78552; ({ const Value t190965[] = {d_78553, y02_78554, y12_78555, listed({listed({Value(0.0), lit6_78557, Value(0.0)}), listed({Value(1.0), lit6_78557, Value(0.75)})})}; invoke(t190964, NM(192), SITE(120571), t190965, uint32_t(4)); }); });
return undefined;
}
// dash 115891
Value w13398(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79006 = c[0]; 
Value T4_79007 = TX(11381);
(void)({ const Value t194223 = P14_79006; ({ const Value t194224[] = {T4_79007, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t194223, NM(154), SITE(121828), t194224, uint32_t(2)); }); });
(void)({ const Value t194225 = P14_79006; ({ const Value t194226[] = {TX(11382), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t194225, NM(192), SITE(121829), t194226, uint32_t(4)); }); });
Value A3_79008 = TX(11383);
(void)({ const Value t194227[] = {P14_79006, A3_79008, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_3432, undefined, t194227, uint32_t(6)); });
(void)({ const Value t194228 = P14_79006; ({ const Value t194229[] = {A3_79008, Value(0.5), TX(2336), Value(0.85)}; invoke(t194228, NM(156), SITE(121830), t194229, uint32_t(4)); }); });
for (Walk t194230(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t194230.next();) { const Value t194231 = listOf(t194230.now()); Value x_79011 = element(t194231, 0.0); Value y_79012 = element(t194231, 1.0);
{
(void)({ const Value t194232 = P14_79006; ({ const Value t194233[] = {({ const Value t194234[] = {x_79011, y_79012, Value(0.5)}; call(G.ell_3370, undefined, t194234, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t194232, NM(154), SITE(121831), t194233, uint32_t(2)); }); });
(void)({ const Value t194235 = P14_79006; ({ const Value t194236[] = {({ const Value t194237[] = {x_79011, y_79012, Value(0.5)}; call(G.ell_3370, undefined, t194237, uint32_t(3)); }), Value(0.15), TX(2336), Value(0.7)}; invoke(t194235, NM(156), SITE(121832), t194236, uint32_t(4)); }); });
}
}
for (Walk t194238(listed({Value((-42.0)), Value((-37.2))})); t194238.next();) { Value x_79013 = t194238.now();
{
(void)({ const Value t194239[] = {P14_79006, x_79013, Value((-26.0))}; call(G.rocker_3433, undefined, t194239, uint32_t(3)); });
}
}
(void)({ const Value t194240 = P14_79006; ({ const Value t194241[] = {({ const Value t194242[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box6_3371, undefined, t194242, uint32_t(5)); }), TX(1408)}; invoke(t194240, NM(154), SITE(121833), t194241, uint32_t(2)); }); });
(void)({ const Value t194243 = P14_79006; ({ const Value t194244[] = {({ const Value t194245[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box6_3371, undefined, t194245, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t194243, NM(154), SITE(121834), t194244, uint32_t(2)); }); });
(void)({ const Value t194246 = P14_79006; ({ const Value t194247[] = {({ const Value t194248[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box6_3371, undefined, t194248, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.85)}; invoke(t194246, NM(156), SITE(121835), t194247, uint32_t(4)); }); });
(void)({ const Value t194249[] = {P14_79006, Value((-37.2)), Value((-32.6))}; call(G.rocker_3433, undefined, t194249, uint32_t(3)); });
(void)({ const Value t194250[] = {P14_79006, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_3433, undefined, t194250, uint32_t(5)); });
(void)({ const Value t194251[] = {P14_79006, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_3433, undefined, t194251, uint32_t(5)); });
Value B8_79009 = TX(11384); Value G14_79010 = TX(11385);
(void)({ const Value t194252[] = {P14_79006, B8_79009, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_3432, undefined, t194252, uint32_t(6)); });
(void)({ const Value t194253[] = {P14_79006, G14_79010, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_3432, undefined, t194253, uint32_t(6)); });
(void)({ const Value t194254 = P14_79006; ({ const Value t194255[] = {G14_79010, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t194254, NM(192), SITE(121836), t194255, uint32_t(4)); }); });
(void)({ const Value t194256 = P14_79006; ({ const Value t194257[] = {TX(11386), Value(0.5), TX(2336), Value(0.8)}; invoke(t194256, NM(156), SITE(121837), t194257, uint32_t(4)); }); });
(void)({ const Value t194258 = P14_79006; ({ const Value t194259[] = {({ const Value t194260[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box6_3371, undefined, t194260, uint32_t(5)); }), TX(1408)}; invoke(t194258, NM(154), SITE(121838), t194259, uint32_t(2)); }); });
(void)({ const Value t194261 = P14_79006; ({ const Value t194262[] = {({ const Value t194263[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box6_3371, undefined, t194263, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.8)}; invoke(t194261, NM(156), SITE(121839), t194262, uint32_t(4)); }); });
(void)({ const Value t194264 = P14_79006; ({ const Value t194265[] = {({ const Value t194266[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box6_3371, undefined, t194266, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t194264, NM(154), SITE(121840), t194265, uint32_t(2)); }); });
(void)({ const Value t194267 = P14_79006; ({ const Value t194268[] = {TX(11387), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t194267, NM(156), SITE(121841), t194268, uint32_t(4)); }); });
{ double i_79014 = 0.0;
for (; (i_79014 < 5.0); (i_79014 = (i_79014 + 1.0))) {
(void)({ const Value t194270 = P14_79006; ({ const Value t194271[] = {({ const Value t194272[] = {Value((30.8 + (i_79014 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box6_3371, undefined, t194272, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t194270, NM(154), SITE(121842), t194271, uint32_t(2)); }); });
} }
for (Walk t194273(listed({Value(27.8), Value(41.4)})); t194273.next();) { Value x_79015 = t194273.now();
{
(void)({ const Value t194274 = P14_79006; ({ const Value t194275[] = {({ const Value t194276[] = {x_79015, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t194276, uint32_t(5)); }), TX(2336)}; invoke(t194274, NM(154), SITE(121843), t194275, uint32_t(2)); }); });
(void)({ const Value t194277 = P14_79006; ({ const Value t194278[] = {glue({TX(2295), x_79015, TX(11388)}), Value(0.3), TX(1408), Value(0.7)}; invoke(t194277, NM(156), SITE(121844), t194278, uint32_t(4)); }); });
}
}
(void)({ const Value t194279 = P14_79006; ({ const Value t194280[] = {TX(11389), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t194279, NM(154), SITE(121845), t194280, uint32_t(2)); }); });
(void)({ const Value t194281 = P14_79006; ({ const Value t194282[] = {TX(11390), Value(0.4), TX(1408), Value(0.8)}; invoke(t194281, NM(156), SITE(121846), t194282, uint32_t(4)); }); });
(void)({ const Value t194283[] = {P14_79006, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2336)}; call(G.slats2_3397, undefined, t194283, uint32_t(7)); });
(void)({ const Value t194284[] = {P14_79006, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2336)}; call(G.slats2_3397, undefined, t194284, uint32_t(7)); });
(void)({ const Value t194285 = P14_79006; ({ const Value t194286[] = {TX(11391), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t194285, NM(154), SITE(121847), t194286, uint32_t(2)); }); });
(void)({ const Value t194287 = P14_79006; ({ const Value t194288[] = {TX(11392), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t194287, NM(192), SITE(121848), t194288, uint32_t(4)); }); });
(void)({ const Value t194289 = P14_79006; ({ const Value t194290[] = {TX(11393), Value(0.4), TX(1408), Value(0.8)}; invoke(t194289, NM(156), SITE(121849), t194290, uint32_t(4)); }); });
(void)({ const Value t194291 = P14_79006; ({ const Value t194292[] = {({ const Value t194293[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_3370, undefined, t194293, uint32_t(3)); }), TX(2336)}; invoke(t194291, NM(154), SITE(121850), t194292, uint32_t(2)); }); });
(void)({ const Value t194294 = P14_79006; ({ const Value t194295[] = {({ const Value t194296[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_3370, undefined, t194296, uint32_t(3)); }), TX(1408)}; invoke(t194294, NM(154), SITE(121851), t194295, uint32_t(2)); }); });
(void)({ const Value t194297 = P14_79006; ({ const Value t194298[] = {TX(11394), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t194297, NM(192), SITE(121852), t194298, uint32_t(4)); }); });
(void)({ const Value t194299 = P14_79006; ({ const Value t194300[] = {({ const Value t194301[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_3370, undefined, t194301, uint32_t(3)); }), TX(1408)}; invoke(t194299, NM(154), SITE(121853), t194300, uint32_t(2)); }); });
(void)({ const Value t194302 = P14_79006; ({ const Value t194303[] = {({ const Value t194304[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_3370, undefined, t194304, uint32_t(3)); }), TX(2336)}; invoke(t194302, NM(154), SITE(121854), t194303, uint32_t(2)); }); });
(void)({ const Value t194305 = P14_79006; ({ const Value t194306[] = {TX(11395), Value(0.3), TX(1408), Value(0.9)}; invoke(t194305, NM(156), SITE(121855), t194306, uint32_t(4)); }); });
(void)({ const Value t194307[] = {P14_79006, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_3376, undefined, t194307, uint32_t(5)); });
return undefined;
}
// bonnet 117999
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79521 = c[0]; 
Value d_79522 = ({ const Value t198125[] = {TX(12156)}; call(G.shut_3318, undefined, t198125, uint32_t(1)); });
(void)({ const Value t198126 = P14_79521; ({ const Value t198127[] = {d_79522}; invoke(t198126, NM(154), SITE(123285), t198127, uint32_t(1)); }); });
(void)({ const Value t198128 = P14_79521; ({ const Value t198129[] = {d_79522, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t198128, NM(192), SITE(123286), t198129, uint32_t(4)); }); });
(void)({ const Value t198130 = P14_79521; ({ const Value t198131[] = {({ const Value t198132[] = {TX(12157)}; call(G.run4_3319, undefined, t198132, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t198130, NM(156), SITE(123287), t198131, uint32_t(4)); }); });
(void)({ const Value t198133 = P14_79521; ({ const Value t198134[] = {({ const Value t198135[] = {TX(12158)}; call(G.run4_3319, undefined, t198135, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t198133, NM(156), SITE(123288), t198134, uint32_t(4)); }); });
return undefined;
}
// r 121744
Value w13756(const Call& c) { Globals& G = *now_; (void)c;   const Value w_81200 = c.fn->held_()[0]; const Value v_81204 = c.fn->held_()[1];  Value n3_81206 = c[0]; 
return ({ const Value t204100[] = {get(w_81200, NM(72), SITE(126662)), add(Value(964.0), n3_81206), get(v_81204, NM(78), SITE(126663))}; call(G.hash_29, undefined, t204100, uint32_t(3)); });
}
// sc0 121973
Value w13783(const Call& c) { (void)c;     Value A3_81399 = c[0]; 
return ({ const Value t204433 = get(get(A3_81399, NM(1698), SITE(126952)), NM(263), SITE(126953)); invoke(t204433, NM(1114), SITE(126954), nullptr, uint32_t(0)); });
}
// unit 121974
Value w13784(const Call& c) { (void)c;     Value c2_81400 = c[0]; 
return listed({Value((num(element(c2_81400, 0.0)) / 255.0)), Value((num(element(c2_81400, 1.0)) / 255.0)), Value((num(element(c2_81400, 2.0)) / 255.0))});
}
// U2 123894
Value f14003(Value t_82593, double k_82594, Value uf_82577, Value ut_82579, Value wf_82581, Value wt_82582, Value bow4_82584, Value vf_82578, double H5_82585) { Globals& G = *now_; 
return listed({({ Value t207360 = ({ Value t207359 = ({ const Value t207357[] = {uf_82577, ut_82579, t_82593}; call(G.mix9_3640, undefined, t207357, uint32_t(3)); }); add(t207359, Value((num(({ const Value t207358[] = {wf_82581, wt_82582, t_82593}; call(G.mix9_3640, undefined, t207358, uint32_t(3)); })) * (0.3 + (0.7 * k_82594))))); }); add(t207360, Value(((num(bow4_82584) * std::sin((M_PI * Jmin(1.0, num(t_82593))))) * (-1.0)))); }), add(vf_82578, Value((H5_82585 * num(t_82593))))});
}
// door 124145
Value w14029(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82697 = c[0]; 
(void)({ const Value t207695 = D9_82697; ({ const Value t207696[] = {TX(12771), TX(1430)}; invoke(t207695, NM(154), SITE(129724), t207696, uint32_t(2)); }); });
(void)({ const Value t207697 = D9_82697; ({ const Value t207698[] = {({ const Value t207699 = D9_82697; ({ const Value t207700[] = {Value(0.0), Value(7.0)}; invoke(t207699, NM(1175), SITE(129725), t207700, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t207697, NM(192), SITE(129726), t207698, uint32_t(2)); }); });
(void)({ const Value t207701 = D9_82697; ({ const Value t207702[] = {TX(12772), Value(0.55), TX(1408), Value(0.9)}; invoke(t207701, NM(156), SITE(129727), t207702, uint32_t(4)); }); });
(void)({ const Value t207703 = D9_82697; ({ const Value t207704[] = {TX(12773), Value(0.4), TX(1408), Value(0.7)}; invoke(t207703, NM(306), SITE(129728), t207704, uint32_t(4)); }); });
(void)({ const Value t207705 = D9_82697; ({ const Value t207706[] = {({ const Value t207707 = D9_82697; ({ const Value t207708[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t207707, NM(40), SITE(129729), t207708, uint32_t(3)); }); }), TX(1407), Value(1.0), Value(1.0)}; invoke(t207705, NM(154), SITE(129730), t207706, uint32_t(4)); }); });
(void)({ const Value t207709 = D9_82697; ({ const Value t207710[] = {TX(12774), Value(1.6), TX(1407), Value(1.0), Value(3.0)}; invoke(t207709, NM(156), SITE(129731), t207710, uint32_t(5)); }); });
(void)({ const Value t207711[] = {D9_82697, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1407)}; call(G.crank_3646, undefined, t207711, uint32_t(6)); });
(void)({ const Value t207712 = D9_82697; ({ const Value t207713[] = {TX(12775), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t207712, NM(154), SITE(129732), t207713, uint32_t(4)); }); });
(void)({ const Value t207714 = D9_82697; ({ const Value t207715[] = {TX(12776), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t207714, NM(156), SITE(129733), t207715, uint32_t(5)); }); });
return undefined;
}
// speaker2 124214
Value w14033(const Call& c) { (void)c;     Value D9_82707 = c[0]; Value b_82708 = c[1]; Value h4_82709 = c[2]; Value r_82710 = c[3]; Value t207794 = c[4]; if (t207794.undef()) t207794 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82711 = t207794; 
(void)({ const Value t207795 = D9_82707; ({ const Value t207796[] = {({ const Value t207797 = D9_82707; ({ const Value t207798[] = {b_82708, h4_82709, r_82710}; invoke(t207797, NM(40), SITE(129772), t207798, uint32_t(3)); }); }), col_82711}; invoke(t207795, NM(154), SITE(129773), t207796, uint32_t(2)); }); });
(void)({ const Value t207799 = D9_82707; ({ const Value t207800[] = {({ const Value t207801 = D9_82707; ({ const Value t207802[] = {b_82708, h4_82709, r_82710}; invoke(t207801, NM(40), SITE(129774), t207802, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t207799, NM(306), SITE(129775), t207800, uint32_t(4)); }); });
(void)({ const Value t207803 = D9_82707; ({ const Value t207804[] = {({ const Value t207805 = D9_82707; ({ const Value t207806[] = {b_82708, h4_82709, Value((num(r_82710) * 0.72))}; invoke(t207805, NM(40), SITE(129776), t207806, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t207803, NM(306), SITE(129777), t207804, uint32_t(4)); }); });
return undefined;
}
// function 124249
Value w14038(const Call& c) { (void)c;     const Value t207847 = listOf(c[0]); Value a2_82724 = element(t207847, 0.0); Value b_82725 = element(t207847, 1.0); 
return listed({add(Value(33.4), a2_82724), add(Value((-13.6)), b_82725)});
}
// function 124656
Value w14062(const Call& c) { (void)c;   const Value x_82793 = c.fn->held_()[0]; const double m3_82787 = num(c.fn->held_()[1]); const Value y_82794 = c.fn->held_()[2];  const Value t208344 = listOf(c[0]); Value a2_82795 = element(t208344, 0.0); Value b_82796 = element(t208344, 1.0); 
return listed({add(add(add(x_82793, Value(1.2)), Value(m3_82787)), a2_82795), add(y_82794, b_82796)});
}
// css6 125702
Value w14146(const Call& c) { (void)c;     Value q2_83096 = c[0]; Value a2_83097 = c[1]; 
return glue({TX(73), ({ const Value t209637 = q2_83096; ({ const Value t209638[] = {Value(function(w14147, "", 1, {}, 2))}; invoke(t209637, NM(41), SITE(130855), t209638, uint32_t(1)); }); }), TX(25), a2_83097, TX(74)});
}
// mouse 126060
Value w14220(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_3760;
}
// function 126786
Value w14314(const Call& c) { (void)c;   const Value p_83469 = c.fn->held_()[0]; const Value w_83472 = c.fn->held_()[1];  const Value t210632 = listOf(c[0]); Value t_83475 = element(t210632, 0.0); Value y_83476 = element(t210632, 1.0); Value z_83477 = element(t210632, 2.0); Value c2_83478 = element(t210632, 3.0); 
return ({ const Value t210633 = p_83469; ({ const Value t210634[] = {t_83475, Value((num(w_83472) / 2.0)), y_83476, z_83477, ({ const Value t210635 = c2_83478; truthy(t210635) ? t210635 : TX(13105); })}; invoke(t210633, NM(93), SITE(131445), t210634, uint32_t(5)); }); });
}
// leafOf 127576
Value w14408(const Call& c) { Globals& G = *now_; (void)c;     Value i_83820 = c[0]; 
if (({ Value t211343 = element(G.LEAF6_3815, i_83820); !equal(t211343, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_3815, i_83820);
}
Value d_83821 = element(G.DOORS_3793, i_83820);
if (!truthy(d_83821)) {
return ({ const Value t211344 = null; put(G.LEAF6_3815, i_83820, t211344); t211344; });
}
Value l_83823 = f14409(get(d_83821, NM(156), SITE(131897))); Value r_83824 = f14409(get(d_83821, NM(97), SITE(131898))); double belt2_83825 = (num(get(d_83821, NM(625), SITE(131899))) / 100.0); Value low9_83826 = ({ const Value t211345 = r_83824; ({ const Value t211346[] = {Value(function(w14412, "", 1, {Value(belt2_83825)}, 2))}; invoke(t211345, NM(4), SITE(131900), t211346, uint32_t(1)); }); });
return ({ Value t211365 = G.LEAF6_3815; ({ const Value t211364 = made(SHAPE(1987), {l_83823, r_83824, Value(belt2_83825), get(d_83821, NM(603), SITE(131901)), get(d_83821, NM(507), SITE(131902)), get(d_83821, NM(509), SITE(131903)), f14409(get(d_83821, NM(1696), SITE(131904))), f14409(get(d_83821, NM(742), SITE(131905))), Value(({ Value t211347 = element(element(l_83823, 0.0), 1.0); Jmin(num(t211347), num(element(element(r_83824, 0.0), 1.0))); })), Value(({ Value t211352 = element(({ const Value t211348 = l_83823; ({ const Value t211349[] = {Value((-1.0))}; invoke(t211348, NM(6), SITE(131906), t211349, uint32_t(1)); }); }), 1.0); Jmax(num(t211352), num(element(({ const Value t211350 = r_83824; ({ const Value t211351[] = {Value((-1.0))}; invoke(t211350, NM(6), SITE(131907), t211351, uint32_t(1)); }); }), 1.0))); })), ({ const Value t211353 = global(NM(39), SITE(131908)); ({ Arr* t211354 = array(1); spread(t211354, ({ const Value t211355 = l_83823; ({ const Value t211356[] = {Value(function(w14413, "", 1, {}, 2))}; invoke(t211355, NM(41), SITE(131909), t211356, uint32_t(1)); }); })); const Value t211354r = invoke(t211353, NM(251), SITE(131910), t211354->a, uint32_t(t211354->n)); keep(t211354); t211354r; }); }), ({ const Value t211357 = global(NM(39), SITE(131911)); ({ Arr* t211358 = array(1); spread(t211358, ({ const Value t211359 = r_83824; ({ const Value t211360[] = {Value(function(w14414, "", 1, {}, 2))}; invoke(t211359, NM(41), SITE(131912), t211360, uint32_t(1)); }); })); const Value t211358r = invoke(t211357, NM(252), SITE(131913), t211358->a, uint32_t(t211358->n)); keep(t211358); t211358r; }); }), Value(({ Value t211363 = ({ const Value t211361 = low9_83826; ({ const Value t211362[] = {Value(function(w14415, "", 2, {}, 2)), Value(0.0)}; invoke(t211361, NM(473), SITE(131914), t211362, uint32_t(2)); }); }); (num(t211363) / num(lengthOf(low9_83826, SITE(131915)))); }))}); put(t211365, i_83820, t211364); t211364; }); });
}
// look 127679
Value w14420(const Call& c) { Globals& G = *now_; (void)c;     Value o_83855 = c[0]; Value u_83856 = c[1]; 
return ({ const Value t211395[] = {o_83855, Value(G.STAND2_3829), Value((4.0 + std::sin((num(u_83856) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t211396[] = {Value((num(u_83856) - 0.5))}; call(G.ease9_3812, undefined, t211396, uint32_t(1)); }))))), TX(743), TX(743)}; call(G.pose2_3845, undefined, t211395, uint32_t(6)); });
}
// sit 127842
Value w14447(const Call& c) { Globals& G = *now_; (void)c;     Value o_83932 = c[0]; Value u_83933 = c[1]; 
(void)({ const Value t211609[] = {o_83932, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t211610 = (9.0 * std::sin((num(u_83933) * 3.4))); (t211610 * ((less(u_83933, Value(0.5), 1) && less(u_83933, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13229), TX(13229)}; call(G.pose2_3845, undefined, t211609, uint32_t(6)); });
(void)({ const double t211611 = 0.62; put(o_83932, Value(3.0), Value(t211611)); t211611; });
(void)({ const double t211612 = G.AN_3825; put(o_83932, Value(4.0), Value(t211612)); t211612; });
(void)({ const double t211613 = (34.0 * G.D5_3805); put(o_83932, Value(5.0), Value(t211613)); t211613; });
(void)({ const double t211614 = 0.44; put(o_83932, Value(6.0), Value(t211614)); t211614; });
(void)({ const double t211615 = G.AN_3825; put(o_83932, Value(7.0), Value(t211615)); t211615; });
(void)({ const double t211616 = (6.0 * G.D5_3805); put(o_83932, Value(8.0), Value(t211616)); t211616; });
return undefined;
}
// run5 128330
Value w14464(const Call& c) { (void)c;     Value x_84009 = c[0]; Value t211842 = c[1]; if (t211842.undef()) t211842 = Value(3.6); Value v_84010 = t211842; 
return made(SHAPE(1991), {TX(49), x_84009, Value(true), v_84010});
}
// step 128825
Value w14519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84269 = c[0]; Value dt_84270 = c[1]; Value t212770 = c[2]; if (t212770.undef()) t212770 = ({ const Value t212771 = get(t_84269, NM(1680), SITE(132820)); truthy(t212771) ? t212771 : Value(0.0); }); Value nose_84271 = t212770; 
(void)({ const Value t212772 = t_84269; set(self, NM(907), t212772, SITE(132821)); t212772; });
if (!truthy(get(self, NM(2927), SITE(132822)))) {
return undefined;
}
(void)(dt_84270 = Value(Jmin(num(dt_84270), 0.05)));
if (!less(dt_84270, Value(0.0), 1)) {
return undefined;
}
Value g_84272 = get(self, NM(2927), SITE(132823)); Value ps_84273 = get(self, NM(2268), SITE(132824)); double v_84274 = (num(({ const Value t212773 = get(t_84269, NM(1739), SITE(132825)); truthy(t212773) ? t212773 : Value(0.0); })) / 3.6);
if (truthy(get(g_84272, NM(735), SITE(132826)))) {
(void)({ const Value t212774 = self; const Value t212776 = get(t212774, NM(971), SITE(132827)); const Value t212777 = add(t212776, Value(({ double t212780 = ({ Value t212779 = ({ const Value t212778[] = {Value(((v_84274 - 14.0) / 12.0))}; call(G.ease9_3812, undefined, t212778, uint32_t(1)); }); (num(t212779) - num(get(self, NM(971), SITE(132828)))); }); (t212780 * Jmin(1.0, (num(dt_84270) * 3.0))); }))); set(t212774, NM(971), t212777, SITE(132829)); t212777; });
}
double w_84275 = (num(({ const Value t212781 = get(t_84269, NM(2364), SITE(132830)); truthy(t212781) ? t212781 : Value(0.0); })) / 3.6); Value ph_84276 = ({ const Value t212782 = get(t_84269, NM(1681), SITE(132831)); truthy(t212782) ? t212782 : Value(0.0); });
(void)({ const double t212783 = v_84274; set(self, NM(141), Value(t212783), SITE(132832)); t212783; });
if ((!equal(get(self, NM(3176), SITE(132833)), null) && (less(nose_84271, Value((num(get(self, NM(3176), SITE(132834))) - 4.0)), 0) || (less(ph_84276, get(self, NM(3177), SITE(132835)), 0) && less(ph_84276, Value(2.0), 0))))) {
{
(void)({ const Value t212784 = nose_84271; set(self, NM(507), t212784, SITE(132836)); t212784; });
(void)({ const Value t212785 = self; invoke(t212785, NM(1600), SITE(132837), nullptr, uint32_t(0)); });
}
}
bool hurt_84277 = (((less(get(t_84269, NM(1780), SITE(132838)), Value(0.0), 2) || less(get(t_84269, NM(1800), SITE(132839)), Value(0.0), 2)) || less(get(t_84269, NM(1939), SITE(132840)), Value(0.0), 1)) || less(get(t_84269, NM(2243), SITE(132841)), Value(0.0), 2));
if (truthy(({ const Value t212788 = ({ const Value t212787 = ({ const Value t212786 = get(self, NM(3227), SITE(132842)); !truthy(t212786) ? t212786 : Value(!hurt_84277); }); !truthy(t212787) ? t212787 : Value((v_84274 < 1.0)); }); !truthy(t212788) ? t212788 : Value(!truthy(get(self, NM(2003), SITE(132843)))); }))) {
{
(void)({ const Value t212789 = nose_84271; set(self, NM(507), t212789, SITE(132844)); t212789; });
(void)({ const Value t212790 = self; invoke(t212790, NM(1600), SITE(132845), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t212791 = hurt_84277; set(self, NM(3227), Value(t212791), SITE(132846)); t212791; });
if (truthy(({ const Value t212793 = ({ const Value t212792 = get(self, NM(1939), SITE(132847)); !truthy(t212792) ? t212792 : Value(!less(get(t_84269, NM(1939), SITE(132848)), Value(0.0), 1)); }); !truthy(t212793) ? t212793 : Value(less(get(get(self, NM(1939), SITE(132849)), NM(93), SITE(132850)), Value(0.4), 1)); }))) {
{
(void)({ const Value t212794 = null; set(self, NM(1939), t212794, SITE(132851)); t212794; });
(void)({ const Value t212795 = get(self, NM(956), SITE(132852)); ({ const Value t212796[] = {Value(0.0)}; invoke(t212795, NM(134), SITE(132853), t212796, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t212798 = ({ const Value t212797 = get(self, NM(204), SITE(132854)); !truthy(t212797) ? t212797 : Value(less(get(t_84269, NM(1800), SITE(132855)), Value(0.0), 1)); }); !truthy(t212798) ? t212798 : Value(less(get(get(self, NM(204), SITE(132856)), NM(93), SITE(132857)), Value(0.4), 1)); }))) {
{
(void)({ const Value t212799 = null; set(self, NM(204), t212799, SITE(132858)); t212799; });
(void)({ const Value t212800 = get(self, NM(956), SITE(132859)); ({ const Value t212801[] = {Value(0.0)}; invoke(t212800, NM(134), SITE(132860), t212801, uint32_t(1)); }); });
}
}
(void)({ const Value t212802 = nose_84271; set(self, NM(3176), t212802, SITE(132861)); t212802; });
(void)({ const Value t212803 = ph_84276; set(self, NM(3177), t212803, SITE(132862)); t212803; });
(void)({ const Value t212804 = nose_84271; set(self, NM(507), t212804, SITE(132863)); t212804; });
(void)({ const Value t212805 = self; const Value t212807 = get(t212805, NM(94), SITE(132864)); const Value t212808 = add(t212807, dt_84270); set(t212805, NM(94), t212808, SITE(132865)); t212808; });
Value R3_84278 = ({ const Value t212809 = get(self, NM(3206), SITE(132866)); truthy(t212809) ? t212809 : Value(0.0); });
(void)({ const Value t212810 = ps_84273; const Value t212812 = get(t212810, NM(516), SITE(132867)); const Value t212813 = add(t212812, Value(({ double t212815 = ({ Value t212814 = (equal(get(self, NM(1962), SITE(132868)), Value(1.0)) ? Value(v_84274) : add(Value(w_84275), R3_84278)); (num(t212814) * num(dt_84270)); }); (t212815 / num(get(g_84272, NM(97), SITE(132869)))); }))); set(t212810, NM(516), t212813, SITE(132870)); t212813; });
(void)({ const Value t212816 = ps_84273; const Value t212818 = get(t212816, NM(445), SITE(132871)); const Value t212819 = add(t212818, Value(({ double t212821 = ({ Value t212820 = (truthy(get(self, NM(1962), SITE(132872))) ? add(Value(w_84275), R3_84278) : Value(v_84274)); (num(t212820) * num(dt_84270)); }); (t212821 / num(get(g_84272, NM(2931), SITE(132873)))); }))); set(t212816, NM(445), t212819, SITE(132874)); t212819; });
if ((equal(get(self, NM(9), SITE(132875)), TX(7982)) && !truthy(get(self, NM(2003), SITE(132876))))) {
(void)({ const Value t212822 = ps_84273; const Value t212824 = get(t212822, NM(895), SITE(132877)); const Value t212825 = add(t212824, Value(({ double t212828 = (({ double t212827 = (num(({ const Value t212826 = get(t_84269, NM(28), SITE(132878)); truthy(t212826) ? t212826 : Value(0.0); })) * 0.45); (t212827 * G.TAU60_3804); }) / 60.0); (t212828 * num(dt_84270)); }))); set(t212822, NM(895), t212825, SITE(132879)); t212825; });
}
if (!truthy(get(self, NM(395), SITE(132880)))) {
{
Value c2_84279 = get(self, NM(1305), SITE(132881));
(void)({ const double t212829 = 1.0; set(c2_84279, NM(1303), Value(t212829), SITE(132882)); t212829; });
(void)({ const Value t212830 = nose_84271; set(c2_84279, NM(3173), t212830, SITE(132883)); t212830; });
(void)({ const double t212831 = 0.36; set(c2_84279, NM(6), Value(t212831), SITE(132884)); t212831; });
(void)({ const double t212832 = 0.0; set(c2_84279, NM(969), Value(t212832), SITE(132885)); t212832; });
return undefined;
}
}
(void)({ const double t212834 = ({ double t212833 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(94), SITE(132886))) * 0.31)))); (t212833 + (0.2 * std::sin((num(get(self, NM(94), SITE(132887))) * 0.83)))); }); set(self, NM(237), Value(t212834), SITE(132888)); t212834; });
if (truthy(get(self, NM(2003), SITE(132889)))) {
(void)({ const Value t212835 = self; ({ const Value t212836[] = {dt_84270, t_84269}; invoke(t212835, NM(3228), SITE(132890), t212836, uint32_t(2)); }); });
} else {
(void)({ const double t212837 = 0.0; set(self, NM(193), Value(t212837), SITE(132891)); t212837; });
}
if (less(get(self, NM(395), SITE(132892)), Value(1.0), 1)) {
(void)({ const Value t212838 = get(self, NM(2175), SITE(132893)); ({ const Value t212839[] = {t_84269, dt_84270, add(Value(std::fabs(v_84274)), ({ const Value t212840 = get(self, NM(3229), SITE(132894)); truthy(t212840) ? t212840 : Value(0.0); }))}; invoke(t212838, NM(370), SITE(132895), t212839, uint32_t(3)); }); });
}
(void)({ const Value t212841 = self; ({ const Value t212842[] = {t_84269, dt_84270, Value(v_84274), Value(w_84275)}; invoke(t212841, NM(31), SITE(132896), t212842, uint32_t(4)); }); });
(void)({ const Value t212843 = self; ({ const Value t212844[] = {t_84269, dt_84270, Value(v_84274), Value(w_84275)}; invoke(t212843, NM(1824), SITE(132897), t212844, uint32_t(4)); }); });
(void)({ const Value t212845 = self; ({ const Value t212846[] = {t_84269, dt_84270, Value(v_84274)}; invoke(t212845, NM(2720), SITE(132898), t212846, uint32_t(3)); }); });
(void)({ const Value t212847 = self; ({ const Value t212848[] = {t_84269, dt_84270, Value(v_84274)}; invoke(t212847, NM(440), SITE(132899), t212848, uint32_t(3)); }); });
(void)({ const Value t212849 = self; ({ const Value t212850[] = {dt_84270}; invoke(t212849, NM(2425), SITE(132900), t212850, uint32_t(1)); }); });
(void)({ const Value t212851 = self; ({ const Value t212852[] = {t_84269, dt_84270, Value(v_84274)}; invoke(t212851, NM(861), SITE(132901), t212852, uint32_t(3)); }); });
(void)({ const Value t212853 = self; const Value t212855 = get(t212853, NM(3187), SITE(132902)); const Value t212856 = add(t212855, Value(({ double t212858 = ({ Value t212857 = get(self, NM(3186), SITE(132903)); (num(t212857) - num(get(self, NM(3187), SITE(132904)))); }); (t212858 * Jmin(1.0, (num(dt_84270) * 5.0))); }))); set(t212853, NM(3187), t212856, SITE(132905)); t212856; });
if (truthy(({ const Value t212859 = get(self, NM(1379), SITE(132906)); !truthy(t212859) ? t212859 : Value(less(get(self, NM(3187), SITE(132907)), Value(0.985), 1)); }))) {
{
Value was_84280 = get(self, NM(913), SITE(132908));
(void)({ const Value t212860 = self; const Value t212862 = get(t212860, NM(913), SITE(132909)); const Value t212863 = add(t212862, dt_84270); set(t212860, NM(913), t212863, SITE(132910)); t212863; });
if ((less(was_84280, Value(0.5), 0) && less(get(self, NM(913), SITE(132911)), Value(0.5), 3))) {
{
{ double n3_84281 = 0.0;
for (; (n3_84281 < 7.0); (n3_84281 = (n3_84281 + 1.0))) {
(void)({ const Value t212865 = self; ({ const Value t212866[] = {Value(5.0), Value(({ Value t212868 = ({ Value t212867 = get(self, NM(297), SITE(132912)); add(t212867, get(get(self, NM(841), SITE(132913)), NM(1736), SITE(132914))); }); (num(t212868) - (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t212865, NM(762), SITE(132915), t212866, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t212869 = self; const Value t212871 = get(t212869, NM(1696), SITE(132916)); const Value t212872 = add(t212871, Value(({ double t212874 = ({ Value t212873 = get(self, NM(3185), SITE(132917)); (num(t212873) - num(get(self, NM(1696), SITE(132918)))); }); (t212874 * Jmin(1.0, (num(dt_84270) * 4.0))); }))); set(t212869, NM(1696), t212872, SITE(132919)); t212872; });
(void)({ const double t212875 = 0.0; set(self, NM(2106), Value(t212875), SITE(132920)); t212875; });
{ Value i_84282 = lengthOf(get(self, NM(101), SITE(132921)), SITE(132922));
for (; truthy(({ const double t212877 = num(i_84282); i_84282 = Value((t212877 - 1.0)); t212877; })); ) {
{
Value a2_84283 = ({ Value t212878 = get(self, NM(101), SITE(132923)); element(t212878, i_84282); }); Value u_84284 = get(a2_84283, NM(93), SITE(132924));
(void)({ const Value t212879 = a2_84283; const Value t212881 = get(t212879, NM(1143), SITE(132925)); const Value t212882 = add(t212881, dt_84270); set(t212879, NM(1143), t212882, SITE(132926)); t212882; });
(void)({ const Value t212883 = a2_84283; ({ const Value t212884[] = {dt_84270}; invoke(t212883, NM(370), SITE(132927), t212884, uint32_t(1)); }); });
Value n3_84285 = ({ const Value t212885 = get(a2_84283, NM(571), SITE(132928)); !truthy(t212885) ? t212885 : get(get(a2_84283, NM(571), SITE(132929)), NM(86), SITE(132930)); });
if (equal(n3_84285, TX(747))) {
(void)({ const Value t212886 = self; ({ const Value t212887[] = {a2_84283, dt_84270}; invoke(t212886, NM(3230), SITE(132931), t212887, uint32_t(2)); }); });
}
if (((equal(n3_84285, TX(746)) && less(u_84284, Value(0.5), 2)) && less(get(a2_84283, NM(93), SITE(132932)), Value(0.5), 1))) {
{
(void)({ const Value t212888 = ps_84273; const Value t212890 = get(t212888, NM(3201), SITE(132933)); const Value t212891 = add(t212890, Value(0.22)); set(t212888, NM(3201), t212891, SITE(132934)); t212891; });
(void)({ const Value t212892 = ps_84273; const Value t212894 = get(t212892, NM(3200), SITE(132935)); const double t212895 = (num(t212894) - 0.15); set(t212892, NM(3200), Value(t212895), SITE(132936)); t212895; });
(void)({ const Value t212896 = self; ({ const Value t212897[] = {a2_84283}; invoke(t212896, NM(2140), SITE(132937), t212897, uint32_t(1)); }); });
}
}
if (truthy(get(a2_84283, NM(825), SITE(132938)))) {
(void)({ const Value t212898 = get(self, NM(101), SITE(132939)); ({ const Value t212899[] = {i_84282, Value(1.0)}; invoke(t212898, NM(284), SITE(132940), t212899, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_84276, Value(4.0), 3) || (((less(ph_84276, Value(2.0), 3) || !truthy(get(self, NM(82), SITE(132941)))) && (v_84274 < 0.3)) && (((less(get(t_84269, NM(1780), SITE(132942)), Value(0.0), 2) || less(get(t_84269, NM(1800), SITE(132943)), Value(0.0), 2)) || less(get(t_84269, NM(2243), SITE(132944)), Value(0.0), 2)) || ((less(get(t_84269, NM(1939), SITE(132945)), Value(0.0), 1) && !truthy(get(self, NM(82), SITE(132946)))) && !less(({ const Value t212901 = ({ const Value t212900 = get(t_84269, NM(517), SITE(132947)); !t212900.none() ? t212900 : get(t_84269, NM(2362), SITE(132948)); }); !t212901.none() ? t212901 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2003), SITE(132949)))) && !truthy(get(self, NM(2201), SITE(132950)))) && !truthy(get(self, NM(1416), SITE(132951)))) && less(({ const Value t212902 = self; const Value t212904 = get(t212902, NM(3184), SITE(132952)); const Value t212905 = add(t212904, dt_84270); set(t212902, NM(3184), t212905, SITE(132953)); t212905; }), Value(0.7), 1))) {
{
(void)({ const bool t212906 = true; set(self, NM(2201), Value(t212906), SITE(132954)); t212906; });
(void)({ const Value t212907 = self; ({ const Value t212908[] = {t_84269}; invoke(t212907, NM(433), SITE(132955), t212908, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t212913 = get(self, NM(3180), SITE(132956)); !truthy(t212913) ? t212913 : Value(less(({ const Value t212909 = get(self, NM(3180), SITE(132957)); const Value t212911 = get(t212909, NM(93), SITE(132958)); const Value t212912 = add(t212911, dt_84270); set(t212909, NM(93), t212912, SITE(132959)); t212912; }), Value(4.2), 1)); }))) {
(void)({ const Value t212914 = null; set(self, NM(3180), t212914, SITE(132960)); t212914; });
}
if (truthy(({ const Value t212923 = ({ const Value t212920 = ({ const Value t212919 = ({ const Value t212918 = ({ const Value t212917 = ({ const Value t212916 = ({ const Value t212915 = get(self, NM(1621), SITE(132961)); !truthy(t212915) ? t212915 : Value(!truthy(get(self, NM(2003), SITE(132962)))); }); !truthy(t212916) ? t212916 : Value(!truthy(get(self, NM(82), SITE(132963)))); }); !truthy(t212917) ? t212917 : Value(less(get(t_84269, NM(1939), SITE(132964)), Value(0.0), 1)); }); !truthy(t212918) ? t212918 : Value(less(get(t_84269, NM(1780), SITE(132965)), Value(0.0), 1)); }); !truthy(t212919) ? t212919 : Value(less(get(t_84269, NM(1800), SITE(132966)), Value(0.0), 1)); }); !truthy(t212920) ? t212920 : Value(less(get(t_84269, NM(2243), SITE(132967)), Value(0.0), 1)); }); !truthy(t212923) ? t212923 : Value(less(({ const Value t212922 = ({ const Value t212921 = get(t_84269, NM(517), SITE(132968)); !t212921.none() ? t212921 : get(t_84269, NM(2362), SITE(132969)); }); !t212922.none() ? t212922 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t212924 = 0.0; set(get(self, NM(101), SITE(132970)), NM(7), Value(t212924), SITE(132971)); t212924; });
(void)({ const Value t212925 = null; set(self, NM(1621), t212925, SITE(132972)); t212925; });
(void)({ const bool t212926 = true; set(ps_84273, NM(1072), Value(t212926), SITE(132973)); t212926; });
(void)({ const double t212928 = ({ const double t212927 = 0.0; set(self, NM(3187), Value(t212927), SITE(132974)); t212927; }); set(self, NM(3186), Value(t212928), SITE(132975)); t212928; });
(void)({ const bool t212929 = false; set(self, NM(2201), Value(t212929), SITE(132976)); t212929; });
(void)({ const double t212930 = 0.0; set(self, NM(3184), Value(t212930), SITE(132977)); t212930; });
}
}
if (truthy(({ const Value t212936 = ({ const Value t212932 = ({ const bool t212931 = less(get(self, NM(395), SITE(132978)), Value(1.0), 1); !t212931 ? Value(t212931) : get(self, NM(1621), SITE(132979)); }); !truthy(t212932) ? t212932 : Value(!truthy(get(self, NM(838), SITE(132980)))); }); !truthy(t212936) ? t212936 : ({ const Value t212935 = get(self, NM(1961), SITE(132981)); truthy(t212935) ? t212935 : ({ const Value t212933 = self; ({ const Value t212934[] = {t_84269}; invoke(t212933, NM(1646), SITE(132982), t212934, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t212937 = self; ({ const Value t212938[] = {dt_84270}; invoke(t212937, NM(3231), SITE(132983), t212938, uint32_t(1)); }); });
}
(void)({ const Value t212939 = self; ({ const Value t212940[] = {t_84269, dt_84270}; invoke(t212939, NM(654), SITE(132984), t212940, uint32_t(2)); }); });
return undefined;
}
// end 130879
Value w14637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t215799 = self; invoke(t215799, NM(730), SITE(135564), nullptr, uint32_t(0)); });
(void)({ Value t215801; t215801 = ({ const Value t215802 = get(self, NM(1353), SITE(135565)); if (t215802.none()) goto L215800; invoke(t215802, NM(82), SITE(135566), nullptr, uint32_t(0)); }); L215800: t215801; });
(void)({ const Value t215803 = null; set(self, NM(1353), t215803, SITE(135567)); t215803; });
(void)({ const double t215804 = 0.0; set(self, NM(107), Value(t215804), SITE(135568)); t215804; });
return undefined;
}
// function 131556
Value w14712(const Call& c) { Globals& G = *now_; (void)c;   const Value id_85665 = c.fn->held_()[0];  Value k_85666 = c[0]; 
return ({ const Value t216876[] = {id_85665, k_85666}; call(G.mine2_3930, undefined, t216876, uint32_t(2)); });
}
// set 131559
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value k_85669 = c[0]; Value v_85670 = c[1]; 
return ({ const Value t216879[] = {add(({ const Value t216880[] = {get(G.D7_3933, NM(907), SITE(136739))}; call(G.pre_3929, undefined, t216880, uint32_t(1)); }), k_85669), v_85670}; call(G.write_3927, undefined, t216879, uint32_t(2)); });
}
// own6 131632
Value w14731(const Call& c) { Globals& G = *now_; (void)c;     Value i_85693 = c[0]; 
Value v_85694 = element(call(G.all5_3937, undefined, nullptr, uint32_t(0)), i_85693);
return (equal(Value(kindOf(v_85694)), TX(86)) ? ({ const Value t216993[] = {v_85694}; call(G.clean2_3938, undefined, t216993, uint32_t(1)); }) : TX(26));
}
// function 131841
Value w14751(const Call& c) { (void)c;   Box* id_85711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last3_85716 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_85715 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_85728 = c.fn->held_()[3];  Value e_85750 = c[0]; 
if (({ Value t217118 = get(e_85750, NM(2220), SITE(136981)); !equal(t217118, id_85711->v); })) {
return undefined;
}
if ((({ Value t217119 = get(e_85750, NM(3306), SITE(136982)); (num(t217119) - num(last3_85716->v)); }) > 90.0)) {
(void)(vx_85715->v = Value(0.0));
}
(void)({ const Value t217120[] = {Value(true)}; call(end_85728, undefined, t217120, uint32_t(1)); });
return undefined;
}
// set7 131865
Value f14759(Value k_85770, Value name_85771, double lo_85772, Value hi_85773, double st4_85774, Value note2_85775, Value open10_85761) { 
return glue({TX(13407), name_85771, TX(13408), k_85770, TX(13409), k_85770, TX(13410), Value(lo_85772), TX(13411), hi_85773, TX(13412), Value(st4_85774), TX(13413), (equal(k_85770, TX(17)) ? TX(26) : (truthy(open10_85761) ? TX(26) : TX(13414))), TX(13415), note2_85775, TX(13416)});
}
// function 132866
Value w14848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top2_86033 = num(c.fn->held_()[0]); const Value many4_86031 = c.fn->held_()[1]; const Value most_86032 = c.fn->held_()[2]; const Value want_86030 = c.fn->held_()[3]; const Value S37_86034 = c.fn->held_()[4];  Value c3_86041 = c[0]; 
return Value(((((less(get(c3_86041, NM(1010), SITE(138260)), Value(top2_86033), 2) && ({ double t218441 = ({ Value t218440 = get(self, NM(304), SITE(138261)); (num(t218440) - num(({ const Value t218439 = ({ Value t218438 = get(self, NM(2676), SITE(138262)); element(t218438, get(c3_86041, NM(1), SITE(138263))); }); !t218439.none() ? t218439 : Value((-99.0)); }))); }); (t218441 > G.AGAIN_3966); })) && (({ Value t218444 = get(self, NM(93), SITE(138264)); (num(t218444) - num(({ const Value t218443 = ({ Value t218442 = get(self, NM(3330), SITE(138265)); element(t218442, get(c3_86041, NM(1), SITE(138266))); }); !t218443.none() ? t218443 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t218448 = get(c3_86041, NM(935), SITE(138267)); !truthy(t218448) ? t218448 : Value((({ Value t218447 = get(self, NM(93), SITE(138268)); (num(t218447) - num(({ const Value t218446 = ({ Value t218445 = get(self, NM(1904), SITE(138269)); element(t218445, get(c3_86041, NM(935), SITE(138270))); }); !t218446.none() ? t218446 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_86031) || ((less(get(c3_86041, NM(148), SITE(138271)), most_86032, 2) && less(get(c3_86041, NM(148), SITE(138272)), Value((Jmin(num(want_86030), num(S37_86034)) - 2.0)), 3)) && ({ Value t218449 = get(c3_86041, NM(148), SITE(138273)); less(t218449, Value((less(want_86030, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 132873
Value w14851(const Call& c) { (void)c;   const Value c2_86040 = c.fn->held_()[0];  Value x_86045 = c[0]; 
return Value(!equal(x_86045, get(c2_86040, NM(1), SITE(138279))));
}
// function 133249
Value w14908(const Call& c) { (void)c;     Value e_86215 = c[0]; 
return Value(({ double t219092 = (({ double t219091 = ({ Value t219088 = ({ const Value t219084 = e_86215; ({ const Value t219085[] = {TX(1708), TX(1654), TX(13486), TX(97)}; invoke(t219084, NM(6), SITE(138926), t219085, uint32_t(4)); }); }); (num(t219088) * num(({ const Value t219086 = e_86215; ({ const Value t219087[] = {Value((-3.0)), Value(3.0)}; invoke(t219086, NM(350), SITE(138927), t219087, uint32_t(2)); }); }))); }); (t219091 * num(({ const Value t219089 = e_86215; ({ const Value t219090[] = {Value(94.0), Value(202.0)}; invoke(t219089, NM(368), SITE(138928), t219090, uint32_t(2)); }); }))); }) * 0.8); (t219092 * double(less(get(e_86215, NM(155), SITE(138929)), Value(1500.0), 0))); }));
}
// function 133326
Value w14981(const Call& c) { Globals& G = *now_; (void)c;     Value e_86288 = c[0]; 
return Value((({ double t219650 = ({ Value t219647 = ({ const Value t219644[] = {e_86288, TX(13508), TX(13509)}; call(G.at9_3975, undefined, t219644, uint32_t(3)); }); (num(t219647) * num(({ const Value t219645 = e_86288; ({ const Value t219646[] = {Value((-1.0)), Value(4.0)}; invoke(t219645, NM(350), SITE(139200), t219646, uint32_t(2)); }); }))); }); (t219650 * num((equal(get(e_86288, NM(348), SITE(139202)), TX(13509)) ? Value(0.7) : ({ const Value t219648 = e_86288; ({ const Value t219649[] = {Value(270.0), Value(110.0)}; invoke(t219648, NM(368), SITE(139201), t219649, uint32_t(2)); }); })))); }) * 0.9));
}
// function 133336
Value w14990(const Call& c) { Globals& G = *now_; (void)c;     Value e_86297 = c[0]; 
return Value(({ double t219701 = ({ double t219699 = ({ double t219698 = ({ Value t219695 = ({ const Value t219693[] = {e_86297, TX(97), TX(7215), TX(13515), TX(1760), TX(13508)}; call(G.at9_3975, undefined, t219693, uint32_t(6)); }); (num(t219695) * num(({ Value t219694 = get(e_86297, NM(292), SITE(139221)); add(t219694, Value((0.6 * num(get(e_86297, NM(3415), SITE(139222)))))); }))); }); (t219698 * num(({ const Value t219696 = e_86297; ({ const Value t219697[] = {Value(235.0), Value(110.0)}; invoke(t219696, NM(368), SITE(139223), t219697, uint32_t(2)); }); }))); }); (t219699 * (truthy(get(e_86297, NM(1290), SITE(139224))) ? 1.5 : 0.5)); }); (t219701 * num(({ const Value t219700[] = {get(e_86297, NM(70), SITE(139225)), Value(12.0), Value(17.0)}; call(G.up3_3973, undefined, t219700, uint32_t(3)); }))); }));
}
// eve5 133450
Value w15098(const Call& c) { (void)c;     Value e_86407 = c[0]; 
return Value(({ Value t220470 = ({ Value t220469 = get(e_86407, NM(3415), SITE(139585)); add(t220469, get(e_86407, NM(292), SITE(139586))); }); (num(t220470) * double((less(get(e_86407, NM(68), SITE(139587)), Value(4.0), 1) || less(get(e_86407, NM(68), SITE(139588)), Value(1.0), 0)))); }));
}
// function 133541
Value w15130(const Call& c) { (void)c;     Value e_86445 = c[0]; 
return Value((({ double t220545 = ({ Value t220542 = ({ const Value t220538 = e_86445; ({ const Value t220539[] = {TX(1708), TX(1654), TX(97), TX(13486)}; invoke(t220538, NM(6), SITE(139609), t220539, uint32_t(4)); }); }); (num(t220542) * num(({ const Value t220540 = e_86445; ({ const Value t220541[] = {Value((-3.0)), Value(2.0)}; invoke(t220540, NM(350), SITE(139610), t220541, uint32_t(2)); }); }))); }); (t220545 * num(({ const Value t220543 = e_86445; ({ const Value t220544[] = {Value(55.0), Value(250.0)}; invoke(t220543, NM(368), SITE(139611), t220544, uint32_t(2)); }); }))); }) * 0.8));
}
// function 134855
Value w15409(const Call& c) { (void)c;   const Value s2_87119 = c.fn->held_()[0]; const Value f3_87120 = c.fn->held_()[1]; const Value g_87121 = c.fn->held_()[2];   
for (Walk t223571(listed({s2_87119, f3_87120, g_87121})); t223571.next();) { Value q2_87124 = t223571.now();
{ try {
(void)({ const Value t223573 = q2_87124; invoke(t223573, NM(3313), SITE(142070), nullptr, uint32_t(0)); });
}
 catch (Thrown& t223572) { (void)t223572; 
} }
}
return undefined;
}
// function 135784
Value w15512(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_87550 = c[0]; 
return Value((1.0 + (({ Value t224883 = get(get(self, NM(150), SITE(143332)), NM(1010), SITE(143333)); (num(t224883) * num(get(c2_87550, NM(1010), SITE(143334)))); }) * 2.5)));
}
// function 136010
Value w15559(const Call& c) { (void)c;   const Value d_87658 = c.fn->held_()[0]; const Value ax2_87657 = c.fn->held_()[1];  Value __87659 = c[0]; Value n3_87660 = c[1]; 
return Value((equal(d_87658, Value(2.0)) || (equal(d_87658, Value(1.0)) ? equal(n3_87660, Value((num(lengthOf(ax2_87657, SITE(143584))) - 1.0))) : less(n3_87660, Value(Jmax(1.0, (num(lengthOf(ax2_87657, SITE(143585))) - 1.0))), 0))));
}
// one7 136679
Value w15602(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_87951 = c.fn->held_()[0]; const Value X_87942 = c.fn->held_()[1]; const Value o_87950 = c.fn->held_()[2]; const Value g_87943 = c.fn->held_()[3]; const Value k_87941 = c.fn->held_()[4]; const Value x_87940 = c.fn->held_()[5];  Value a2_87953 = c[0]; Value ya_87954 = c[1]; Value b_87955 = c[2]; Value far6_87956 = c[3]; 
double way2_87957 = (Jsign((num(a2_87953) - num(b_87955))) * num(u_87951)); double L2_87958 = Jhypot((num(a2_87953) - num(b_87955)), num(ya_87954)); double sag_87959 = ((way2_87957 < 0.0) ? std::sqrt(((0.375 * L2_87958) * (0.0015 - way2_87957))) : (0.024 * std::exp(((-way2_87957) * 90.0)))); Value tight2_87960 = ({ const Value t226090[] = {Value((way2_87957 / 0.05))}; call(G.clamp22_4044, undefined, t226090, uint32_t(1)); }); double hum2_87961 = ({ double t226092 = (num(tight2_87960) * 0.8); (t226092 * std::sin(({ double t226091 = (num(get(self, NM(94), SITE(144385))) * 173.0); (t226091 + (num(b_87955) * 9.0)); }))); }); Value xa_87962 = ({ const Value t226093[] = {add(a2_87953, o_87950)}; call(X_87942, undefined, t226093, uint32_t(1)); }); double y02_87963 = (num(g_87943) - (num(ya_87954) * num(k_87941))); Value xb_87964 = ({ const Value t226094[] = {b_87955}; call(X_87942, undefined, t226094, uint32_t(1)); }); double mx_87965 = (num(add(xa_87962, xb_87964)) / 2.0); double my_87966 = ({ Value t226096 = add(g_87943, Value(1.2)); Jmin(num(t226096), (({ double t226095 = (num(add(Value(y02_87963), g_87943)) / 2.0); (t226095 + ((2.0 * sag_87959) * num(k_87941))); }) + hum2_87961)); }); double q2_87967 = (((way2_87957 < 0.0) && less(Value(my_87966), g_87943, 1)) ? 1.1 : 1.0);
for (Walk t226097(listed({listed({TX(13659), Value((truthy(far6_87956) ? 2.4 : 3.2))}), listed({(truthy(far6_87956) ? TX(13660) : (less(tight2_87960, Value(0.5), 1) ? TX(13661) : TX(13662))), Value(((truthy(far6_87956) ? 1.2 : 1.8) * q2_87967))})})); t226097.next();) { const Value t226098 = listOf(t226097.now()); Value c2_87972 = element(t226098, 0.0); Value l_87973 = element(t226098, 1.0);
{
(void)({ const Value t226099 = c2_87972; set(x_87940, NM(131), t226099, SITE(144386)); t226099; });
(void)({ const Value t226100 = l_87973; set(x_87940, NM(135), t226100, SITE(144387)); t226100; });
(void)({ const Value t226101 = x_87940; invoke(t226101, NM(132), SITE(144388), nullptr, uint32_t(0)); });
(void)({ const Value t226102 = x_87940; ({ const Value t226103[] = {xa_87962, Value(y02_87963)}; invoke(t226102, NM(139), SITE(144389), t226103, uint32_t(2)); }); });
(void)({ const Value t226104 = x_87940; ({ const Value t226105[] = {Value(mx_87965), Value(my_87966), xb_87964, Value((num(g_87943) - 1.5))}; invoke(t226104, NM(322), SITE(144390), t226105, uint32_t(4)); }); });
(void)({ const Value t226106 = x_87940; invoke(t226106, NM(136), SITE(144391), nullptr, uint32_t(0)); });
}
}
if (truthy(far6_87956)) {
return undefined;
}
double f3_87968 = 0.7; double h4_87969 = (1.0 - f3_87968); double rx_87970 = ({ double t226107 = (((h4_87969 * h4_87969) * num(xa_87962)) + (((2.0 * h4_87969) * f3_87968) * mx_87965)); (t226107 + ((f3_87968 * f3_87968) * num(xb_87964))); }); double ry_87971 = ((((h4_87969 * h4_87969) * y02_87963) + (((2.0 * h4_87969) * f3_87968) * my_87966)) + ((f3_87968 * f3_87968) * (num(g_87943) - 1.5)));
(void)({ const Value t226108 = x_87940; invoke(t226108, NM(54), SITE(144392), nullptr, uint32_t(0)); });
(void)({ const Value t226109 = x_87940; ({ const Value t226110[] = {Value(rx_87970), Value(ry_87971)}; invoke(t226109, NM(153), SITE(144393), t226110, uint32_t(2)); }); });
(void)({ const Value t226111 = x_87940; ({ const Value t226112[] = {Value(({ double t226114 = ((h4_87969 * (my_87966 - y02_87963)) + (f3_87968 * ((num(g_87943) - 1.5) - my_87966))); std::atan2(t226114, ({ double t226113 = (h4_87969 * (mx_87965 - num(xa_87962))); (t226113 + (f3_87968 * (num(xb_87964) - mx_87965))); })); }))}; invoke(t226111, NM(526), SITE(144394), t226112, uint32_t(1)); }); });
(void)({ const Value t226115 = TX(13259); set(x_87940, NM(49), t226115, SITE(144395)); t226115; });
(void)({ const Value t226116 = G.INK8_4047; set(x_87940, NM(131), t226116, SITE(144396)); t226116; });
(void)({ const double t226117 = 0.7; set(x_87940, NM(135), Value(t226117), SITE(144397)); t226117; });
(void)({ const Value t226118 = x_87940; invoke(t226118, NM(132), SITE(144398), nullptr, uint32_t(0)); });
(void)({ const Value t226119 = x_87940; ({ const Value t226120[] = {Value(((-0.08) * num(k_87941))), Value(((-0.055) * num(k_87941))), Value((0.16 * num(k_87941))), Value((0.1 * num(k_87941)))}; invoke(t226119, NM(227), SITE(144399), t226120, uint32_t(4)); }); });
(void)({ const Value t226121 = x_87940; invoke(t226121, NM(134), SITE(144400), nullptr, uint32_t(0)); });
(void)({ const Value t226122 = x_87940; invoke(t226122, NM(136), SITE(144401), nullptr, uint32_t(0)); });
(void)({ const Value t226123 = x_87940; invoke(t226123, NM(61), SITE(144402), nullptr, uint32_t(0)); });
(void)({ const Value t226124 = TX(13646); set(x_87940, NM(131), t226124, SITE(144403)); t226124; });
(void)({ const double t226125 = 1.4; set(x_87940, NM(135), Value(t226125), SITE(144404)); t226125; });
(void)({ const Value t226126 = x_87940; invoke(t226126, NM(132), SITE(144405), nullptr, uint32_t(0)); });
(void)({ const Value t226127 = x_87940; ({ const Value t226128[] = {xb_87964, Value((num(g_87943) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_87941)))), Value(M_PI), Value(G.TAU63_4045)}; invoke(t226127, NM(146), SITE(144406), t226128, uint32_t(5)); }); });
(void)({ const Value t226129 = x_87940; invoke(t226129, NM(136), SITE(144407), nullptr, uint32_t(0)); });
return undefined;
}
// function 138737
Value w15798(const Call& c) { (void)c;     Value i_88859 = c[0]; 
return Value(less(i_88859, Value(0.0), 3));
}
// clamp28 139523
Value w15824(const Call& c) { (void)c;     Value x_88931 = c[0]; Value t229151 = c[1]; if (t229151.undef()) t229151 = Value(0.0); Value a2_88932 = t229151; Value t229152 = c[2]; if (t229152.undef()) t229152 = Value(1.0); Value b_88933 = t229152; 
return (less(x_88931, a2_88932, 0) ? a2_88932 : (less(x_88931, b_88933, 1) ? b_88933 : x_88931));
}
// lastRuns 139863
Value w15888(const Call& c) { (void)c;     Value car3_89059 = c[0]; Value t229332 = c[1]; if (t229332.undef()) t229332 = Value(2.0); Value dist_89060 = t229332; 
return ({ const Value t229337 = ({ const Value t229335 = ({ const Value t229333 = get(car3_89059, NM(1802), SITE(147710)); ({ const Value t229334[] = {Value(function(w15889, "", 1, {dist_89060, car3_89059}, 2))}; invoke(t229333, NM(4), SITE(147711), t229334, uint32_t(1)); }); }); ({ const Value t229336[] = {Value((-5.0))}; invoke(t229335, NM(187), SITE(147712), t229336, uint32_t(1)); }); }); ({ const Value t229338[] = {Value(function(w15890, "", 1, {}, 2))}; invoke(t229337, NM(41), SITE(147713), t229338, uint32_t(1)); }); });
}
// hornsFor 139975
Value w15916(const Call& c) { Globals& G = *now_; (void)c;     Value i_89116 = c[0]; 
return (truthy(({ const Value t229425[] = {i_89116}; call(G.roadable_4209, undefined, t229425, uint32_t(1)); })) ? ({ const Value t229423 = G.HORNS2_4235; ({ const Value t229424[] = {Value(function(w15917, "", 1, {i_89116}, 2))}; invoke(t229423, NM(4), SITE(147775), t229424, uint32_t(1)); }); }) : Value(array()));
}
// tier 140228
Value w15944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89158 = c[0]; 
return Value((truthy(({ const Value t229556 = ({ const Value t229555 = ({ const Value t229554 = get(get(s2_89158, NM(1903), SITE(147863)), NM(1973), SITE(147864)); truthy(t229554) ? t229554 : get(get(s2_89158, NM(1903), SITE(147865)), NM(2526), SITE(147866)); }); truthy(t229555) ? t229555 : get(get(s2_89158, NM(1903), SITE(147867)), NM(425), SITE(147868)); }); truthy(t229556) ? t229556 : Value(less(get(s2_89158, NM(18), SITE(147869)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t229553 = ({ const Value t229552 = ({ const Value t229551 = ({ const Value t229550 = get(get(s2_89158, NM(1903), SITE(147854)), NM(1664), SITE(147855)); truthy(t229550) ? t229550 : get(get(s2_89158, NM(1903), SITE(147856)), NM(2910), SITE(147857)); }); truthy(t229551) ? t229551 : get(get(s2_89158, NM(1903), SITE(147858)), NM(1578), SITE(147859)); }); truthy(t229552) ? t229552 : get(get(s2_89158, NM(1903), SITE(147860)), NM(349), SITE(147861)); }); truthy(t229553) ? t229553 : Value(less(get(s2_89158, NM(18), SITE(147862)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t229549 = ({ const Value t229546[] = {({ const Value t229547 = global(NM(2), SITE(147850)); ({ const Value t229548[] = {get(s2_89158, NM(1903), SITE(147851))}; invoke(t229547, NM(1114), SITE(147852), t229548, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t229546, uint32_t(1)); }); truthy(t229549) ? t229549 : Value(less(get(s2_89158, NM(18), SITE(147853)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// mixture 140855
Value w16089(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89398 = c[0]; Value id_89399 = c[1]; Value k_89400 = c[2]; Value who4_89401 = c[3]; 
(void)({ const Value t230259[] = {s2_89398}; call(G.free2_4290, undefined, t230259, uint32_t(1)); });
Value c2_89402 = ({ const Value t230260[] = {s2_89398, id_89399}; call(G.own7_4226, undefined, t230260, uint32_t(2)); }); Value q2_89403 = ({ const Value t230261[] = {s2_89398, c2_89402, who4_89401}; call(G.mixJob_4297, undefined, t230261, uint32_t(3)); });
(void)({ const Value t230262[] = {Value(!truthy(({ Value t230264; t230264 = ({ const Value t230265 = c2_89402; if (t230265.none()) goto L230263; get(t230265, NM(1818), SITE(148384)); }); L230263: t230264; }))), TX(13953)}; call(G.need2_4289, undefined, t230262, uint32_t(2)); });
(void)({ const Value t230266[] = {({ const Value t230277 = ({ const Value t230271 = ({ const Value t230268 = c2_89402; !truthy(t230268) ? t230268 : ({ const Value t230267[] = {s2_89398, c2_89402}; call(G.ready5_4223, undefined, t230267, uint32_t(2)); }); }); !truthy(t230271) ? t230271 : ({ const Value t230269 = listed({TX(13798), TX(13474)}); ({ const Value t230270[] = {k_89400}; invoke(t230269, NM(241), SITE(148385), t230270, uint32_t(1)); }); }); }); !truthy(t230277) ? t230277 : Value(!truthy(({ const Value t230276 = ({ const bool t230275 = equal(({ Value t230273; t230273 = ({ const Value t230274 = get(c2_89402, NM(557), SITE(148386)); if (t230274.none()) goto L230272; get(t230274, NM(107), SITE(148387)); }); L230272: t230273; }), k_89400); !t230275 ? Value(t230275) : get(get(c2_89402, NM(557), SITE(148388)), NM(1220), SITE(148389)); }); !truthy(t230276) ? t230276 : get(get(c2_89402, NM(557), SITE(148390)), NM(2201), SITE(148391)); }))); }), TX(13954)}; call(G.need2_4289, undefined, t230266, uint32_t(2)); });
(void)({ const Value t230278[] = {s2_89398, get(q2_89403, NM(500), SITE(148392))}; call(G.cash_4292, undefined, t230278, uint32_t(2)); });
if (equal(who4_89401, TX(2701))) {
{
(void)({ const Value t230279[] = {s2_89398}; call(G.evening_4291, undefined, t230279, uint32_t(1)); });
(void)({ const Value t230282 = ({ const Value t230280[] = {({ Value t230281 = get(s2_89398, NM(1862), SITE(148393)); add(t230281, Value(((100.0 - num(get(s2_89398, NM(1862), SITE(148394)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp28_4128, undefined, t230280, uint32_t(3)); }); set(s2_89398, NM(1862), t230282, SITE(148395)); t230282; });
}
}
if (truthy(get(q2_89403, NM(500), SITE(148396)))) {
(void)f4379(s2_89398, Value((-num(get(q2_89403, NM(500), SITE(148397))))), TX(2755));
}
(void)({ const Value t230284 = made(SHAPE(2241), {k_89400, Value(!truthy(({ const Value t230283[] = {s2_89398, get(q2_89403, NM(884), SITE(148398))}; call(G.hit_4139, undefined, t230283, uint32_t(2)); }))), Value((equal(who4_89401, TX(2707)) || !!truthy(get(c2_89402, NM(1812), SITE(148399)))))}); set(c2_89402, NM(557), t230284, SITE(148400)); t230284; });
return undefined;
}
// enter 141173
Value w16116(const Call& c) { (void)c;     Value s2_89473 = c[0]; Value key7_89474 = c[1]; Value ref_89475 = c[2]; Value t230696 = c[3]; if (t230696.undef()) t230696 = Value(0.0); Value cover3_89476 = t230696; 
(void)f4479(s2_89473, key7_89474, ref_89475, num(cover3_89476));
return undefined;
}
// ask 141176
Value w16117(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89477 = c[0]; Value k_89478 = c[1]; Value what_89479 = c[2]; 
(void)({ const Value t230697[] = {s2_89477}; call(G.free2_4290, undefined, t230697, uint32_t(1)); });
Value g_89480 = ({ Value t230698 = get(s2_89477, NM(1825), SITE(148719)); element(t230698, num(k_89478)); });
(void)({ const Value t230699[] = {g_89480, TX(14039)}; call(G.need2_4289, undefined, t230699, uint32_t(2)); });
Value r_89481 = ({ Value t230700 = G.RIVALS_4186; element(t230700, get(g_89480, NM(1682), SITE(148720))); }); Value m3_89482 = ({ Value t230701 = get(s2_89477, NM(1841), SITE(148721)); element(t230701, get(g_89480, NM(1682), SITE(148722))); });
(void)({ const Value t230702[] = {Value(less(get(g_89480, NM(1854), SITE(148723)), Value(2.0), 0)), TX(14040)}; call(G.need2_4289, undefined, t230702, uint32_t(2)); });
({ const Value t230703 = g_89480; const Value t230705 = get(t230703, NM(1854), SITE(148724)); const double t230706 = (num(t230705) + 1.0); set(t230703, NM(1854), Value(t230706), SITE(148725)); t230706; });
if (equal(what_89479, TX(2570))) {
{
if (truthy(({ const Value t230707[] = {s2_89477, Value((less(get(m3_89482, NM(1909), SITE(148726)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_4139, undefined, t230707, uint32_t(2)); }))) {
(void)({ const Value t230709 = ({ const Value t230708[] = {add(get(g_89480, NM(900), SITE(148727)), Value(0.1))}; call(G.r2_4129, undefined, t230708, uint32_t(1)); }); set(g_89480, NM(900), t230709, SITE(148728)); t230709; });
} else {
if (truthy(({ const Value t230710[] = {s2_89477, Value(0.4)}; call(G.hit_4139, undefined, t230710, uint32_t(2)); }))) {
{
(void)({ const Value t230711 = get(s2_89477, NM(1825), SITE(148729)); ({ const Value t230712[] = {Value(num(k_89478)), Value(1.0)}; invoke(t230711, NM(284), SITE(148730), t230712, uint32_t(2)); }); });
(void)({ const Value t230713[] = {s2_89477, ({ const Value t230714[] = {s2_89477, TX(14041), listed({glue({TX(14042), get(r_89481, NM(86), SITE(148731)), TX(14043), ({ const Value t230715[] = {({ const Value t230716[] = {r_89481}; call(G.he_4194, undefined, t230716, uint32_t(1)); })}; call(G.cap2_4196, undefined, t230715, uint32_t(1)); }), TX(14044), ({ const Value t230717[] = {r_89481}; call(G.he_4194, undefined, t230717, uint32_t(1)); }), TX(14045)}), glue({TX(14042), get(r_89481, NM(86), SITE(148732)), TX(14043), ({ const Value t230718[] = {({ const Value t230719[] = {r_89481}; call(G.he_4194, undefined, t230719, uint32_t(1)); })}; call(G.cap2_4196, undefined, t230718, uint32_t(1)); }), TX(14046), ({ const Value t230720[] = {r_89481}; call(G.he_4194, undefined, t230720, uint32_t(1)); }), TX(14047)}), glue({get(r_89481, NM(86), SITE(148733)), TX(14048)}), glue({TX(14049), get(r_89481, NM(86), SITE(148734)), TX(14050)}), glue({get(r_89481, NM(86), SITE(148735)), TX(14051)}), glue({TX(14052), get(r_89481, NM(86), SITE(148736)), TX(14053), ({ const Value t230721[] = {r_89481}; call(G.he_4194, undefined, t230721, uint32_t(1)); }), TX(14054)}), glue({get(r_89481, NM(86), SITE(148737)), TX(14055)})})}; call(G.say2_4141, undefined, t230714, uint32_t(3)); })}; call(G.note_4199, undefined, t230713, uint32_t(2)); });
}
} else {
(void)({ const Value t230722 = TX(14056); set(g_89480, NM(1192), t230722, SITE(148738)); t230722; });
}
}
}
} else {
{
(void)({ const Value t230723[] = {Value(({ double t230724 = (num(get(g_89480, NM(1934), SITE(148739))) * 2.0); less(Value(t230724), get(m3_89482, NM(1882), SITE(148740)), 2); })), TX(14057)}; call(G.need2_4289, undefined, t230723, uint32_t(2)); });
if (truthy(({ const Value t230725[] = {s2_89477, Value((less(get(m3_89482, NM(1909), SITE(148741)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_4139, undefined, t230725, uint32_t(2)); }))) {
{
(void)({ const Value t230726 = g_89480; const Value t230728 = get(t230726, NM(1934), SITE(148742)); const double t230729 = (num(t230728) * 2.0); set(t230726, NM(1934), Value(t230729), SITE(148743)); t230729; });
}
} else {
(void)({ const Value t230730 = TX(14058); set(g_89480, NM(1192), t230730, SITE(148744)); t230730; });
}
}
}
return undefined;
}
// trial 141203
Value w16119(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89486 = c[0]; 
Value e_89487 = get(s2_89486, NM(1899), SITE(148755));
(void)({ const Value t230742[] = {({ const Value t230744 = ({ const Value t230743 = e_89487; !truthy(t230743) ? t230743 : Value(equal(get(e_89487, NM(1681), SITE(148756)), TX(3061))); }); !truthy(t230744) ? t230744 : Value(less(get(e_89487, NM(1958), SITE(148757)), Value(0.0), 1)); }), TX(14059)}; call(G.need2_4289, undefined, t230742, uint32_t(2)); });
(void)({ const Value t230745 = TX(3081); set(e_89487, NM(988), t230745, SITE(148758)); t230745; });
(void)({ const Value t230746 = TX(494); set(e_89487, NM(1681), t230746, SITE(148759)); t230746; });
return undefined;
}
// fits 141284
Value w16130(const Call& c) { (void)c;     Value i_89513 = c[0]; 
return Value(!truthy(({ const Value t230817 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t230818[] = {i_89513}; invoke(t230817, NM(241), SITE(148830), t230818, uint32_t(1)); }); })));
}
// loanSizes 141295
Value w16143(const Call& c) { (void)c;     Value s2_89531 = c[0]; 
return ({ const Value t230848 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t230849[] = {Value(function(w16144, "", 1, {s2_89531}, 2))}; invoke(t230848, NM(4), SITE(148861), t230849, uint32_t(1)); }); });
}
// place4 142241
Value w16172(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89598 = c[0]; 
for (Walk t230962(listed({TX(3296), TX(3079), TX(13824)})); t230962.next();) { Value c2_89599 = t230962.now();
{
Value l_89600 = f4395(s2_89598, c2_89599); Value k_89601 = ({ const Value t230963 = l_89600; ({ const Value t230964[] = {Value(function(w16173, "", 1, {}, 2))}; invoke(t230963, NM(475), SITE(148967), t230964, uint32_t(1)); }); });
if (less(k_89601, Value(0.0), 3)) {
return glue({({ const Value t230965[] = {add(k_89601, Value(1.0))}; call(G.nth_4322, undefined, t230965, uint32_t(1)); }), TX(3203), get(element(G.CLASSES_4169, c2_89599), NM(18), SITE(148968))});
}
}
}
return TX(26);
}
// function 142401
Value w16229(const Call& c) { Globals& G = *now_; (void)c;     Value x_89729 = c[0]; 
return get(({ Value t231523 = G.FAULTS_4159; element(t231523, get(x_89729, NM(154), SITE(149616))); }), NM(875), SITE(149617));
}
// function 142413
Value w16243(const Call& c) { (void)c;     Value x_89751 = c[0]; 
return element(x_89751, 1.0);
}
// function 142485
Value w16308(const Call& c) { (void)c;     Value x_89860 = c[0]; Value k_89861 = c[1]; 
return listed({add(k_89861, Value(1.0)), get(x_89860, NM(18), SITE(150246)), get(x_89860, NM(1895), SITE(150247)), get(x_89860, NM(1926), SITE(150248))});
}
// travel 142558
Value w16338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_89910 = c[0]; 
(void)({ const Value t232274 = ({ const Value t232273 = get(self, NM(3283), SITE(150390)); invoke(t232273, NM(3275), SITE(150391), nullptr, uint32_t(0)); }); ({ const Value t232275[] = {TX(2289), v_89910}; invoke(t232274, NM(421), SITE(150392), t232275, uint32_t(2)); }); });
return undefined;
}
// tick 142607
Value w16344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232344 = get(self, NM(3283), SITE(150501)); needObject(t232344); Value S37_89932 = get(t232344, NM(616), SITE(150502)); Value host4_89933 = get(t232344, NM(2052), SITE(150503)); Value r_89934 = get(S37_89932, NM(2158), SITE(150504)); Value t_89935 = get(host4_89933, NM(907), SITE(150505));
if ((!truthy(r_89934) || ({ Value t232345 = get(t_89935, NM(2243), SITE(150506)); equal(t232345, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t232346 = self; ({ const Value t232347[] = {r_89934, t_89935}; invoke(t232346, NM(2147), SITE(150507), t232347, uint32_t(2)); }); });
if ((less(get(t_89935, NM(2178), SITE(150508)), Value(0.0), 1) && less(get(t_89935, NM(1739), SITE(150509)), Value(5.0), 1))) {
{
({ const Value t232348 = r_89934; const Value t232350 = get(t232348, NM(86), SITE(150510)); const double t232351 = (num(t232350) + 1.0); set(t232348, NM(86), Value(t232351), SITE(150511)); t232351; });
if (({ Value t232352 = get(t_89935, NM(28), SITE(150512)); less(t232352, Value((num(get(t_89935, NM(1749), SITE(150513))) * 0.82)), 1); })) {
({ const Value t232353 = r_89934; const Value t232355 = get(t232353, NM(1127), SITE(150514)); const double t232356 = (num(t232355) + 1.0); set(t232353, NM(1127), Value(t232356), SITE(150515)); t232356; });
}
}
}
if (truthy(({ const bool t232359 = ((!truthy(get(r_89934, NM(3639), SITE(150516))) && !truthy(get(r_89934, NM(2201), SITE(150517)))) && less(get(t_89935, NM(1681), SITE(150518)), Value(1.0), 0)); !t232359 ? Value(t232359) : ({ const Value t232357 = self; ({ const Value t232358[] = {r_89934, t_89935}; invoke(t232357, NM(454), SITE(150519), t232358, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t232360 = true; set(r_89934, NM(3639), Value(t232360), SITE(150520)); t232360; });
(void)({ const Value t232361 = get(self, NM(3283), SITE(150521)); ({ const Value t232362[] = {TX(14508), TX(4563), Value(9000.0)}; invoke(t232361, NM(935), SITE(150522), t232362, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_89934, NM(385), SITE(150523))) && !truthy(get(r_89934, NM(3640), SITE(150524)))) && !truthy(get(r_89934, NM(2201), SITE(150525)))) && less(get(t_89935, NM(1681), SITE(150526)), Value(1.0), 3)) && (({ Value t232364 = ({ const Value t232363 = global(NM(997), SITE(150527)); invoke(t232363, NM(907), SITE(150528), nullptr, uint32_t(0)); }); (num(t232364) - num(get(S37_89932, NM(2182), SITE(150529)))); }) > 600.0))) {
{
(void)({ const bool t232365 = true; set(r_89934, NM(3640), Value(t232365), SITE(150530)); t232365; });
(void)({ Value t232367; t232367 = ({ const Value t232368 = r_89934; const Value t232369 = get(t232368, NM(3634), SITE(150531)); if (t232369.none()) goto L232366; call(t232369, t232368, nullptr, uint32_t(0)); }); L232366: t232367; });
}
}
if (truthy(({ const Value t232372 = get(r_89934, NM(1791), SITE(150532)); !truthy(t232372) ? t232372 : Value((({ Value t232371 = ({ const Value t232370 = global(NM(997), SITE(150533)); invoke(t232370, NM(907), SITE(150534), nullptr, uint32_t(0)); }); (num(t232371) - num(get(S37_89932, NM(2182), SITE(150535)))); }) > 1500.0)); }))) {
(void)({ const Value t232373 = self; ({ const Value t232374[] = {r_89934, t_89935}; invoke(t232373, NM(1863), SITE(150536), t232374, uint32_t(2)); }); });
}
return undefined;
}
// result 142757
Value w16367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90009 = c[0]; 
const Value t232552 = get(self, NM(3283), SITE(150806)); needObject(t232552); Value S37_90010 = get(t232552, NM(616), SITE(150807)); Value r_90011 = get(S37_90010, NM(304), SITE(150808)); bool left_90012 = ((!looseEqual(get(r_90011, NM(1919), SITE(150809)), null) || less(lengthOf(get(r_90011, NM(2200), SITE(150810)), SITE(150811)), Value(0.0), 1)) || less(get(t_90009, NM(1680), SITE(150812)), Value(0.4), 1));
return made(SHAPE(2322), {({ const Value t232553 = get(r_90011, NM(1919), SITE(150813)); !t232553.none() ? t232553 : null; }), ({ const Value t232554 = get(r_90011, NM(1871), SITE(150814)); !t232554.none() ? t232554 : null; }), ((left_90012 || less(get(t_90009, NM(1679), SITE(150816)), Value(0.0), 1)) ? get(t_90009, NM(1438), SITE(150815)) : Value(0.0)), get(t_90009, NM(1780), SITE(150817)), get(t_90009, NM(1800), SITE(150818)), get(t_90009, NM(1824), SITE(150819)), Value((less(get(t_90009, NM(1810), SITE(150820)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_90009, NM(1939), SITE(150821)), Value(0.0), 1)), ({ const Value t232555 = get(r_90011, NM(2003), SITE(150822)); truthy(t232555) ? t232555 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_90009, NM(643), SITE(150823))) / 100.0)))), get(get(S37_90010, NM(2158), SITE(150824)), NM(1937), SITE(150825)), get(get(S37_90010, NM(2158), SITE(150826)), NM(3633), SITE(150827)), ({ const Value t232556 = get(self, NM(3283), SITE(150828)); invoke(t232556, NM(3645), SITE(150829), nullptr, uint32_t(0)); })});
}
// draw 143489
Value w16443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90137 = c[0]; Value V3_90138 = c[1]; Value t232875 = c[2]; if (t232875.undef()) t232875 = Value(object()); Value s2_90139 = t232875; 
if (truthy(get(s2_90139, NM(2106), SITE(151194)))) {
return ({ const Value t232876 = self; ({ const Value t232877[] = {x_90137, V3_90138, s2_90139}; invoke(t232876, NM(3655), SITE(151195), t232877, uint32_t(3)); }); });
}
Value sc_90140 = get(self, NM(1153), SITE(151196)); Value v_90141 = ({ Obj* t232878 = object(2); copyInto(t232878, V3_90138); t232878->put(NM(33), Value(({ Value t232881 = get(V3_90138, NM(33), SITE(151197)); (num(t232881) - ({ Value t232880 = ({ const Value t232879 = get(s2_90139, NM(603), SITE(151198)); truthy(t232879) ? t232879 : Value(0.0); }); (num(t232880) * num(get(V3_90138, NM(107), SITE(151199)))); })); }))); Value{t232878}; }); Value k_90142 = get(V3_90138, NM(107), SITE(151200)); Value i_90143 = get(self, NM(78), SITE(151201)); Value L2_90144 = get(sc_90140, NM(841), SITE(151202));
(void)({ const Value t232882 = get(get(sc_90140, NM(2927), SITE(151203)), NM(507), SITE(151204)); set(sc_90140, NM(507), t232882, SITE(151205)); t232882; });
(void)({ const Value t232884 = ({ const Value t232883 = get(s2_90139, NM(193), SITE(151206)); truthy(t232883) ? t232883 : Value(0.0); }); set(sc_90140, NM(193), t232884, SITE(151207)); t232884; });
(void)({ const Value t232885 = null; set(sc_90140, NM(1961), t232885, SITE(151208)); t232885; });
(void)({ const Value t232887 = (truthy(get(s2_90139, NM(240), SITE(151210))) ? Value(0.0) : ({ const Value t232886 = get(s2_90139, NM(1696), SITE(151209)); truthy(t232886) ? t232886 : Value(0.0); })); set(sc_90140, NM(1696), t232887, SITE(151211)); t232887; });
(void)({ const Value t232889 = ({ const Value t232888 = get(s2_90139, NM(826), SITE(151212)); truthy(t232888) ? t232888 : Value(0.0); }); set(sc_90140, NM(3187), t232889, SITE(151213)); t232889; });
(void)({ Value t232891 = get(sc_90140, NM(2268), SITE(151215)); ({ const bool t232890 = !!truthy(get(s2_90139, NM(1072), SITE(151214))); set(t232891, NM(1072), Value(t232890), SITE(151216)); t232890; }); });
(void)({ Value t232894 = get(sc_90140, NM(2268), SITE(151218)); ({ const Value t232893 = ({ const Value t232892 = get(s2_90139, NM(143), SITE(151217)); truthy(t232892) ? t232892 : Value(0.0); }); set(t232894, NM(143), t232893, SITE(151219)); t232893; }); });
(void)({ Value t232897 = get(sc_90140, NM(2268), SITE(151221)); ({ const Value t232896 = ({ const Value t232895 = get(s2_90139, NM(3174), SITE(151220)); truthy(t232895) ? t232895 : Value(0.0); }); set(t232897, NM(3174), t232896, SITE(151222)); t232896; }); });
(void)({ Value t232900 = get(sc_90140, NM(2268), SITE(151224)); ({ const Value t232899 = ({ const Value t232898 = get(s2_90139, NM(445), SITE(151223)); truthy(t232898) ? t232898 : Value(0.0); }); set(t232900, NM(445), t232899, SITE(151225)); t232899; }); });
(void)({ Value t232903 = get(sc_90140, NM(2268), SITE(151227)); ({ const Value t232902 = ({ const Value t232901 = get(s2_90139, NM(2078), SITE(151226)); truthy(t232901) ? t232901 : Value(0.0); }); set(t232903, NM(2078), t232902, SITE(151228)); t232902; }); });
(void)({ Value t232906 = get(sc_90140, NM(2268), SITE(151230)); ({ const Value t232905 = ({ const Value t232904 = get(s2_90139, NM(516), SITE(151229)); truthy(t232904) ? t232904 : Value(0.0); }); set(t232906, NM(516), t232905, SITE(151231)); t232905; }); });
(void)({ const double t232907 = 1.0; set(sc_90140, NM(395), Value(t232907), SITE(151232)); t232907; });
(void)({ const Value t232908 = sc_90140; ({ const Value t232909[] = {x_90137, v_90141, made(SHAPE(2329), {({ const Value t232910[] = {i_90143, get(self, NM(990), SITE(151233))}; call(G.paintOf2_1073, undefined, t232910, uint32_t(2)); }), get(s2_90139, NM(820), SITE(151234)), get(s2_90139, NM(1085), SITE(151235)), Value(!!truthy(get(s2_90139, NM(26), SITE(151236)))), ({ const Value t232911 = get(s2_90139, NM(1096), SITE(151237)); truthy(t232911) ? t232911 : Value(0.0); }), ({ const Value t232913 = ({ const Value t232912 = get(s2_90139, NM(433), SITE(151238)); !t232912.none() ? t232912 : get(s2_90139, NM(516), SITE(151239)); }); !t232913.none() ? t232913 : Value(0.0); })})}; invoke(t232908, NM(898), SITE(151240), t232909, uint32_t(3)); }); });
(void)({ Value t232917 = get(sc_90140, NM(2159), SITE(151243)); ({ const Value t232916 = ({ Value t232915 = get(sc_90140, NM(2159), SITE(151241)); ({ const Value t232914 = ({ 0.0; undefined; }); set(t232915, NM(1085), t232914, SITE(151242)); t232914; }); }); set(t232917, NM(820), t232916, SITE(151244)); t232916; }); });
if (truthy(({ const Value t232918 = get(s2_90139, NM(240), SITE(151245)); !truthy(t232918) ? t232918 : L2_90144; }))) {
{
Value q2_90145 = (truthy(get(get(self, NM(192), SITE(151248)), NM(525), SITE(151249))) ? get(L2_90144, NM(742), SITE(151246)) : get(L2_90144, NM(1696), SITE(151247)));
if (less(({ Value t232920; t232920 = ({ const Value t232921 = q2_90145; if (t232921.none()) goto L232919; lengthOf(t232921, SITE(151250)); }); L232919: t232920; }), Value(2.0), 1)) {
{
(void)({ const Value t232922 = x_90137; invoke(t232922, NM(54), SITE(151251), nullptr, uint32_t(0)); });
(void)({ const Value t232924 = ({ const Value t232923 = TX(70); set(x_90137, NM(130), t232923, SITE(151252)); t232923; }); set(x_90137, NM(129), t232924, SITE(151253)); t232924; });
(void)({ const Value t232925 = TX(1510); set(x_90137, NM(131), t232925, SITE(151254)); t232925; });
(void)({ const double t232926 = Jmax(2.0, (0.06 * num(k_90142))); set(x_90137, NM(135), Value(t232926), SITE(151255)); t232926; });
(void)({ const Value t232927 = x_90137; invoke(t232927, NM(132), SITE(151256), nullptr, uint32_t(0)); });
(void)({ const Value t232928 = q2_90145; ({ const Value t232929[] = {Value(function(w16444, "", 2, {q2_90145, x_90137, v_90141, sc_90140, k_90142}, 2))}; invoke(t232928, NM(12), SITE(151257), t232929, uint32_t(1)); }); });
(void)({ const Value t232930 = x_90137; invoke(t232930, NM(136), SITE(151258), nullptr, uint32_t(0)); });
(void)({ const Value t232931 = x_90137; invoke(t232931, NM(61), SITE(151259), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t232932 = less(get(s2_90139, NM(280), SITE(151260)), Value(0.01), 1); t232932 ? Value(t232932) : get(s2_90139, NM(545), SITE(151261)); }))) {
(void)({ const Value t232933 = self; ({ const Value t232934[] = {x_90137, v_90141, k_90142, s2_90139}; invoke(t232933, NM(949), SITE(151262), t232934, uint32_t(4)); }); });
}
if (truthy(get(s2_90139, NM(820), SITE(151263)))) {
{
Value p_90148 = ({ const Value t232935[] = {x_90137, k_90142}; construct(G.Pen4_3708, t232935, uint32_t(2)); });
for (Walk t232936(get(s2_90139, NM(820), SITE(151264))); t232936.next();) { Value n3_90149 = t232936.now();
{
Value w_90150 = element(get(element(G.ART_1119, i_90143), NM(552), SITE(151265)), n3_90149);
(void)({ const Value t232937 = p_90148; ({ const Value t232938[] = {({ const Value t232939 = v_90141; ({ const Value t232940[] = {({ Value t232941 = get(w_90150, NM(0), SITE(151266)); add(t232941, get(sc_90140, NM(297), SITE(151267))); })}; invoke(t232939, NM(76), SITE(151268), t232940, uint32_t(1)); }); }), Value(({ Value t232942 = get(v_90141, NM(33), SITE(151269)); (num(t232942) - (num(get(w_90150, NM(33), SITE(151270))) * num(k_90142))); })), Value(function(w16445, "", 1, {w_90150, i_90143, s2_90139, n3_90149, self}, 2))}; invoke(t232937, NM(6), SITE(151271), t232938, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// tugs 143983
Value w16497(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90333 = c[0]; Value b_90334 = c[1]; 
Value l_90335 = Value(array());
{ double q2_90336 = (M_PI / 14.0);
for (; ({ double t233391 = q2_90336; (t233391 < (num(b_90334) - 0.3)); }); (void)(q2_90336 = ({ double t233389 = q2_90336; (t233389 + (G.TAU58_3700 / 7.0)); }))) {
if (less(Value(q2_90336), a2_90333, 3)) {
(void)({ const Value t233392 = l_90335; ({ const Value t233393[] = {Value(q2_90336)}; invoke(t233392, NM(5), SITE(151677), t233393, uint32_t(1)); }); });
}
} }
return l_90335;
}
// on4 144207
Value w16558(const Call& c) { (void)c;     Value t_90401 = c[0]; Value a2_90402 = c[1]; Value b_90403 = c[2]; 
return Value((less(t_90401, a2_90402, 3) && less(t_90401, b_90403, 0)));
}
// face3 144405
Value w16579(const Call& c) { Globals& G = *now_; (void)c;     Value p_90466 = c[0]; Value t_90467 = c[1]; Value f3_90468 = c[2]; Value d_90469 = c[3]; Value up6_90470 = c[4]; Value ear_90471 = c[5]; 
(void)({ const Value t233730 = p_90466; ({ const Value t233731[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_90471)}), listed({Value((-0.015)), Value(0.06)})}), f3_90468}; invoke(t233730, NM(571), SITE(151880), t233731, uint32_t(2)); }); });
(void)({ const Value t233732 = p_90466; ({ const Value t233733[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_90468}; invoke(t233732, NM(571), SITE(151881), t233733, uint32_t(2)); }); });
(void)({ const Value t233734 = p_90466; ({ const Value t233735[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_90468}; invoke(t233734, NM(586), SITE(151882), t233735, uint32_t(5)); }); });
(void)({ const Value t233736 = p_90466; ({ const Value t233737[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(14647), Value(0.0)}; invoke(t233736, NM(586), SITE(151883), t233737, uint32_t(6)); }); });
(void)({ const Value t233738 = p_90466; ({ const Value t233739[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(14653), Value(0.0)}; invoke(t233738, NM(571), SITE(151884), t233739, uint32_t(3)); }); });
for (Walk t233740(listed({Value((-0.03)), Value(0.03)})); t233740.next();) { Value a2_90472 = t233740.now();
if (truthy(({ const Value t233741 = up6_90470; !truthy(t233741) ? t233741 : Value((Jmod(num(t_90467), 4.7) > 0.14)); }))) { (void)({ const Value t233742 = p_90466; ({ const Value t233743[] = {a2_90472, Value(0.018), Value(0.011), Value(0.012), TX(14654), G.INK11_4425, Value(0.004)}; invoke(t233742, NM(586), SITE(151885), t233743, uint32_t(7)); }); });
 } else { (void)({ const Value t233744 = p_90466; ({ const Value t233745[] = {listed({listed({Value((num(a2_90472) - 0.012)), Value(0.017)}), listed({a2_90472, Value(0.013)}), listed({add(a2_90472, Value(0.012)), Value(0.017)})}), d_90469, Value(0.006)}; invoke(t233744, NM(156), SITE(151886), t233745, uint32_t(3)); }); });
 }
}
(void)({ const Value t233746 = p_90466; ({ const Value t233747[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_90469, Value(0.008)}; invoke(t233746, NM(156), SITE(151887), t233747, uint32_t(3)); }); });
return undefined;
}
// bl 144857
Value f16622(Value q2_90587, double a2_90581, double R3_90582, Value p_90584) { Globals& G = *now_; 
double u_90588 = std::cos(num(add(Value(a2_90581), q2_90587))); double v_90589 = std::sin(num(add(Value(a2_90581), q2_90587))); double y_90590 = (v_90589 * 0.05); double e_90591 = (u_90588 * R3_90582); double th_90592 = (0.035 + (0.03 * std::fabs(v_90589)));
(void)({ const Value t234045 = p_90584; ({ const Value t234046[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_90591 * 0.3)), Value(((y_90590 * 0.3) + (th_90592 * 1.25)))}), listed({Value((e_90591 * 0.8)), Value(((y_90590 * 0.8) + th_90592))}), listed({Value(e_90591), Value((y_90590 + (th_90592 * 0.4)))}), listed({Value(e_90591), Value((y_90590 - (th_90592 * 0.4)))}), listed({Value((e_90591 * 0.8)), Value(((y_90590 * 0.8) - th_90592))}), listed({Value((e_90591 * 0.3)), Value(((y_90590 * 0.3) - (th_90592 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_90589 > 0.0) ? TX(14698) : TX(14699))}; invoke(t234045, NM(571), SITE(152106), t234046, uint32_t(2)); }); });
(void)({ const Value t234047 = p_90584; ({ const Value t234048[] = {listed({listed({Value((e_90591 * 0.12)), Value((y_90590 * 0.1))}), listed({Value((e_90591 * 0.78)), Value((y_90590 * 0.78))})}), TX(14700), Value(0.008)}; invoke(t234047, NM(156), SITE(152107), t234048, uint32_t(3)); }); });
(void)({ const Value t234049 = p_90584; ({ const Value t234050[] = {listed({listed({Value((e_90591 * 0.86)), Value(((y_90590 * 0.86) + (th_90592 * 0.8)))}), listed({Value(e_90591), Value((y_90590 + (th_90592 * 0.4)))}), listed({Value(e_90591), Value((y_90590 - (th_90592 * 0.4)))}), listed({Value((e_90591 * 0.86)), Value(((y_90590 * 0.86) - (th_90592 * 0.8)))})}), G.BRASS_4438}; invoke(t234049, NM(571), SITE(152108), t234050, uint32_t(2)); }); });
return undefined;
}
// hauled 145054
Value w16654(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90701 = c[0]; Value b_90702 = c[1]; 
return ({ const Value t234252 = ({ const Value t234251[] = {a2_90701, b_90702}; call(G.tugs_4402, undefined, t234251, uint32_t(2)); }); ({ const Value t234253[] = {Value(function(w16655, "", 1, {}, 2))}; invoke(t234252, NM(41), SITE(152288), t234253, uint32_t(1)); }); });
}
// function 145201
Value w16689(const Call& c) { (void)c;     Value q2_90775 = c[0]; 
return listed({q2_90775, TX(2520), Value(0.0), Value(0.2)});
}
// function 145201
Value w16692(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90776 = c.fn->held_()[0];  Value p2_90778 = c[0]; 
double f3_90779 = (less(t_90776, element(G.RING_4483, 0.0), 0) ? 9.0 : (less(t_90776, element(G.RING_4483, 1.0), 0) ? (num(t_90776) - num(element(G.RING_4483, 0.0))) : (num(t_90776) - num(element(G.RING_4483, 1.0)))));
(void)({ const Value t234482 = p2_90778; ({ const Value t234483[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(13105), Value(0.004)}; invoke(t234482, NM(156), SITE(152448), t234483, uint32_t(3)); }); });
{ double q2_90780 = 0.0;
for (; (q2_90780 < 14.0); (q2_90780 = (q2_90780 + 1.0))) {
(void)({ const Value t234485 = p2_90778; ({ const Value t234486[] = {Value(0.0), Value(0.0), Value(function(w16693, "", 1, {}, 2)), Value(({ double t234488 = (({ double t234487 = q2_90780; (t234487 * num(G.TAU68_4421)); }) / 14.0); (t234488 + (0.02 * std::sin((num(t_90776) * 40.0)))); }))}; invoke(t234485, NM(404), SITE(152449), t234486, uint32_t(4)); }); });
} }
(void)({ const Value t234489 = p2_90778; ({ const Value t234490[] = {Value(0.0), Value(0.0), Value(0.052), TX(3754)}; invoke(t234489, NM(80), SITE(152450), t234490, uint32_t(4)); }); });
(void)({ const Value t234491 = p2_90778; ({ const Value t234492[] = {Value(0.0), Value(0.0), Value(0.015), TX(3720), Value(0.0)}; invoke(t234491, NM(80), SITE(152451), t234492, uint32_t(5)); }); });
if ((f3_90779 < 0.6)) {
for (Walk t234493(listed({Value(0.09), Value(0.13), Value(0.17)})); t234493.next();) { Value e_90782 = t234493.now();
(void)({ const Value t234494 = p2_90778; ({ const Value t234495[] = {Value(0.0), Value(0.0), add(e_90782, Value((f3_90779 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(14731), Value((0.7 - f3_90779)), TX(74)}), Value(0.006)}; invoke(t234494, NM(146), SITE(152452), t234495, uint32_t(7)); }); });
}
}
return undefined;
}
// LIVE 145263
Value w16716(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_4547;
}
// LOW 145264
Value w16717(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_4521);
}
// at 146746
Value w16911(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91219 = c.fn->held_()[0]; const Value t0_91222 = c.fn->held_()[1]; const Value P14_91218 = c.fn->held_()[2];  Value t_91223 = c[0]; 
return made(SHAPE(2341), {({ const Value t235803 = w_91219; ({ const Value t235804[] = {t_91223}; invoke(t235803, NM(6), SITE(153441), t235804, uint32_t(1)); }); }), made(SHAPE(2367), {Value((truthy(({ const Value t235805[] = {t_91223, Value(1.6), add(t0_91222, Value(2.8))}; call(G.on5_4517, undefined, t235805, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t235808 = ({ const Value t235806[] = {t_91223, Value(1.2), Value(1.6)}; call(G.on5_4517, undefined, t235806, uint32_t(3)); }); truthy(t235808) ? t235808 : ({ const Value t235807[] = {t_91223, add(t0_91222, Value(2.5)), add(t0_91222, Value(2.8))}; call(G.on5_4517, undefined, t235807, uint32_t(3)); }); })}), (truthy(({ const Value t235809[] = {t_91223, add(t0_91222, Value(0.4)), add(t0_91222, Value(2.6))}; call(G.on5_4517, undefined, t235809, uint32_t(3)); })) ? listed({Value(function(w16912, "", 1, {P14_91218}, 2))}) : Value(array()))});
}
// function 146979
Value w16949(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_91276 = c.fn->held_()[0]; const bool truck3_91288 = truthy(c.fn->held_()[1]);  Value p3_91310 = c[0]; 
(void)({ const Value t236078 = p3_91310; ({ const Value t236079[] = {Value(0.0), Value(0.06), Value(0.012), TX(2464)}; invoke(t236078, NM(80), SITE(153584), t236079, uint32_t(4)); }); });
Value D9_91311 = get(get(shop2_91276, NM(524), SITE(153585)), NM(1818), SITE(153586));
if (truck3_91288) {
{
(void)({ const Value t236080 = p3_91310; ({ const Value t236081[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3532), G.INK14_4563, Value(0.01)}; invoke(t236080, NM(97), SITE(153587), t236081, uint32_t(7)); }); });
(void)({ const Value t236082 = p3_91310; ({ const Value t236083[] = {TX(14922), Value(0.0), Value((-0.07)), Value(0.045), TX(14923)}; invoke(t236082, NM(93), SITE(153588), t236083, uint32_t(5)); }); });
}
} else {
if (equal(D9_91311, TX(4092))) {
{
(void)({ const Value t236084 = p3_91310; ({ const Value t236085[] = {TX(14924), TX(14925), G.INK14_4563, Value(0.008)}; invoke(t236084, NM(755), SITE(153589), t236085, uint32_t(4)); }); });
(void)({ const Value t236086 = p3_91310; ({ const Value t236087[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(2491), G.INK14_4563, Value(0.02)}; invoke(t236086, NM(97), SITE(153590), t236087, uint32_t(7)); }); });
(void)({ const Value t236088 = p3_91310; ({ const Value t236089[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(2491), G.INK14_4563, Value(0.02)}; invoke(t236088, NM(97), SITE(153591), t236089, uint32_t(7)); }); });
}
} else {
if (equal(D9_91311, TX(4106))) {
{
(void)({ const Value t236090 = p3_91310; ({ const Value t236091[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(2428), Value(0.014)}; invoke(t236090, NM(156), SITE(153592), t236091, uint32_t(3)); }); });
(void)({ const Value t236092 = p3_91310; ({ const Value t236093[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(14926), G.INK14_4563, Value(0.012)}; invoke(t236092, NM(97), SITE(153593), t236093, uint32_t(7)); }); });
(void)({ const Value t236094 = p3_91310; ({ const Value t236095[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(2501), G.INK14_4563, Value(0.004)}; invoke(t236094, NM(97), SITE(153594), t236095, uint32_t(7)); }); });
(void)({ const Value t236096 = p3_91310; ({ const Value t236097[] = {TX(14927), Value(0.0), Value((-0.238)), Value(0.045), TX(2477)}; invoke(t236096, NM(93), SITE(153595), t236097, uint32_t(5)); }); });
}
} else {
(void)({ const Value t236098[] = {p3_91310}; call(G.shadesOn_4571, undefined, t236098, uint32_t(1)); });
}
}
}
return undefined;
}
// function 147063
Value w16960(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91330 = c[0]; 
return ({ const Value t236203[] = {p3_91330, Value(1.0)}; call(G.lying2_3717, undefined, t236203, uint32_t(2)); });
}
// function 148837
Value w17106(const Call& c) { (void)c;   const Value t_91736 = c.fn->held_()[0]; const Value a2_91730 = c.fn->held_()[1]; const Value x_91738 = c.fn->held_()[2]; const bool run9_91739 = truthy(c.fn->held_()[3]);  Value p_91740 = c[0]; 
if (less(t_91736, Value(6.9), 0)) {
(void)({ const Value t236961 = p_91740; ({ const Value t236962[] = {add(a2_91730, Value(0.09)), Value(0.0), Value(function(w17107, "", 1, {}, 2))}; invoke(t236961, NM(404), SITE(154122), t236962, uint32_t(3)); }); });
}
if (less(t_91736, Value(12.0), 0)) {
(void)({ const Value t236963 = p_91740; ({ const Value t236964[] = {x_91738, Value(0.0), Value(function(w17108, "", 1, {t_91736, Value(run9_91739)}, 2)), Value(0.0), Value((less(t_91736, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t236963, NM(404), SITE(154123), t236964, uint32_t(6)); }); });
}
return undefined;
}
// at 148965
Value w17148(const Call& c) { (void)c;   const Value h4_91846 = c.fn->held_()[0]; const Value a2_91845 = c.fn->held_()[1]; const Value P14_91844 = c.fn->held_()[2];  Value t_91849 = c[0]; 
return made(SHAPE(2350), {({ const Value t237234 = h4_91846; ({ const Value t237235[] = {t_91849}; invoke(t237234, NM(6), SITE(154355), t237235, uint32_t(1)); }); }), listed({Value(function(w17149, "", 1, {t_91849, a2_91845, P14_91844}, 2))})});
}
// function 149069
Value w17178(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91939 = c[0]; 
const Value t237475 = c2_91939; needObject(t237475); Value P14_91940 = get(t237475, NM(601), SITE(154536)); Value k_91941 = ({ const Value t237476[] = {TX(925), Value((num(get(P14_91940, NM(37), SITE(154537))) - 0.5))}; construct(G.Way2_4405, t237476, uint32_t(2)); }); Value h4_91942 = ({ const Value t237477[] = {TX(2707), get(P14_91940, NM(420), SITE(154538))}; construct(G.Way2_4405, t237477, uint32_t(2)); }); Value x_91943 = add(get(P14_91940, NM(2041), SITE(154539)), Value(0.45));
(void)({ const Value t237486 = ({ const Value t237484 = ({ const Value t237482 = ({ const Value t237480 = ({ const Value t237478 = k_91941; ({ const Value t237479[] = {add(x_91943, Value(0.25)), Value(1.1)}; invoke(t237478, NM(886), SITE(154540), t237479, uint32_t(2)); }); }); ({ const Value t237481[] = {Value((-1.0))}; invoke(t237480, NM(613), SITE(154541), t237481, uint32_t(1)); }); }); ({ const Value t237483[] = {TX(3792), Value(1.4), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.34), Value(0.18)})})})}; invoke(t237482, NM(890), SITE(154542), t237483, uint32_t(3)); }); }); ({ const Value t237485[] = {get(P14_91940, NM(3691), SITE(154543)), Value(1.1), made(SHAPE(95), {TX(606), TX(3619)})}; invoke(t237484, NM(886), SITE(154544), t237485, uint32_t(3)); }); }); ({ const Value t237487[] = {Value(1.0)}; invoke(t237486, NM(613), SITE(154545), t237487, uint32_t(1)); }); });
Value t0_91944 = get(k_91941, NM(93), SITE(154546));
(void)({ const Value t237494 = ({ const Value t237492 = ({ const Value t237490 = ({ const Value t237488 = k_91941; ({ const Value t237489[] = {TX(3644), Value(3.2), made(SHAPE(2365), {TX(606), TX(3619), made(SHAPE(2403), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t237488, NM(890), SITE(154547), t237489, uint32_t(3)); }); }); ({ const Value t237491[] = {add(x_91943, Value(0.25)), Value(1.2), made(SHAPE(95), {TX(606), TX(3619)})}; invoke(t237490, NM(886), SITE(154548), t237491, uint32_t(3)); }); }); ({ const Value t237493[] = {Value((num(get(P14_91940, NM(37), SITE(154549))) - 0.5)), Value(1.2)}; invoke(t237492, NM(886), SITE(154550), t237493, uint32_t(2)); }); }); ({ const Value t237495[] = {Value(1.0)}; invoke(t237494, NM(82), SITE(154551), t237495, uint32_t(1)); }); });
(void)({ const Value t237502 = ({ const Value t237500 = ({ const Value t237498 = ({ const Value t237496 = h4_91942; ({ const Value t237497[] = {Value((num(t0_91944) - 0.4))}; invoke(t237496, NM(903), SITE(154552), t237497, uint32_t(1)); }); }); ({ const Value t237499[] = {Value((-1.0))}; invoke(t237498, NM(613), SITE(154553), t237499, uint32_t(1)); }); }); ({ const Value t237501[] = {TX(743), Value(3.8)}; invoke(t237500, NM(890), SITE(154554), t237501, uint32_t(2)); }); }); invoke(t237502, NM(82), SITE(154555), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(k_91941, NM(93), SITE(154556)), listed({listed({Value((num(t0_91944) - 0.2)), TX(925), TX(15053)}), listed({add(t0_91944, Value(2.0)), TX(2707), TX(15054)})}), Value(array()), Value(function(w17179, "at", 1, {h4_91942, k_91941}, 2))});
}
// buy 151040
Value w17507(const Call& c) { Globals& G = *now_; (void)c;     Value d_92824 = c[0]; 
return made(SHAPE(2372), {TX(15164), listed({({ const Value t240270[] = {d_92824, Value(function(w17508, "", 1, {d_92824}, 2)), Value(16.2)}; call(G.scene2_4721, undefined, t240270, uint32_t(3)); })})});
}
// function 151157
Value w17522(const Call& c) { Globals& G = *now_; (void)c;   const Value d_92863 = c.fn->held_()[0]; const Value u_92864 = c.fn->held_()[1];  Value p2_92865 = c[0]; 
(void)({ const Value t240323 = p2_92865; ({ const Value t240324[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(15171), G.INK16_4733, Value(0.01)}; invoke(t240323, NM(97), SITE(157241), t240324, uint32_t(7)); }); });
(void)({ const Value t240325 = p2_92865; ({ const Value t240326[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(15172), Value(0.012)}; invoke(t240325, NM(156), SITE(157242), t240326, uint32_t(3)); }); });
{ double n4_92868 = 0.0;
for (; (n4_92868 < 10.0); (n4_92868 = (n4_92868 + 1.0))) {
(void)({ const Value t240328 = p2_92865; ({ const Value t240329[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_92868 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_92868 * 0.068)))})}), TX(15173), Value(0.003)}; invoke(t240328, NM(156), SITE(157243), t240329, uint32_t(3)); }); });
} }
(void)({ const Value t240330 = p2_92865; ({ const Value t240331[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(15174), Value(0.014)}; invoke(t240330, NM(80), SITE(157244), t240331, uint32_t(6)); }); });
(void)({ const Value t240332 = p2_92865; ({ const Value t240333[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(15175), Value(0.006)}; invoke(t240332, NM(80), SITE(157245), t240333, uint32_t(6)); }); });
(void)({ const Value t240334 = p2_92865; ({ const Value t240335[] = {(truthy(get(d_92863, NM(2150), SITE(157246))) ? TX(15176) : TX(15177)), Value(0.28), Value(0.31), Value(0.05), TX(3532), TX(34), Value(600.0)}; invoke(t240334, NM(93), SITE(157247), t240335, uint32_t(7)); }); });
(void)({ const Value t240336 = p2_92865; ({ const Value t240337[] = {TX(15178), Value((-0.28)), Value(0.31), Value(0.04), TX(3544)}; invoke(t240336, NM(93), SITE(157248), t240337, uint32_t(5)); }); });
(void)({ const Value t240338 = p2_92865; ({ const Value t240339[] = {TX(15179), Value((-0.28)), Value(0.26), Value(0.04), TX(3544)}; invoke(t240338, NM(93), SITE(157249), t240339, uint32_t(5)); }); });
(void)({ const Value t240340 = p2_92865; ({ const Value t240341[] = {({ const Value t240342[] = {get(d_92863, NM(1205), SITE(157250))}; call(G.sec5_4742, undefined, t240342, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(15180)}; invoke(t240340, NM(93), SITE(157251), t240341, uint32_t(5)); }); });
if (less(u_92864, Value(0.12), 1)) {
(void)({ const Value t240343 = p2_92865; ({ const Value t240344[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t240345[] = {Value(0.14), Value(0.42), ({ const Value t240346[] = {Value(((num(u_92864) - 0.12) / 0.2))}; call(G.clamp43_4730, undefined, t240346, uint32_t(1)); })}; call(G.mix30_4731, undefined, t240345, uint32_t(3)); }), Value(0.2)})}), TX(15140), Value(0.009)}; invoke(t240343, NM(156), SITE(157252), t240344, uint32_t(3)); }); });
}
Value s2_92866 = ({ const Value t240347[] = {get(d_92863, NM(1919), SITE(157253))}; call(G.sec5_4742, undefined, t240347, uint32_t(1)); }); double n3_92867 = std::floor((({ Value t240349 = ({ const Value t240348[] = {Value(((num(u_92864) - 0.36) / 0.5))}; call(G.clamp43_4730, undefined, t240348, uint32_t(1)); }); (num(t240349) * num(lengthOf(s2_92866, SITE(157254)))); }) + 0.001));
(void)({ const Value t240350 = p2_92865; ({ const Value t240351[] = {({ const Value t240352 = s2_92866; ({ const Value t240353[] = {Value(0.0), Value(n3_92867)}; invoke(t240352, NM(187), SITE(157255), t240353, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_92867))), Value(0.03), Value(0.085), TX(15181), TX(34), Value(600.0)}; invoke(t240350, NM(93), SITE(157256), t240351, uint32_t(7)); }); });
if (less(u_92864, Value(0.9), 1)) {
(void)({ const Value t240354 = p2_92865; ({ const Value t240355[] = {add(TX(15182), get(d_92863, NM(368), SITE(157257))), Value(0.28), Value((-0.05)), Value(0.045), TX(15181)}; invoke(t240354, NM(93), SITE(157258), t240355, uint32_t(5)); }); });
}
if ((less(u_92864, Value(0.3), 1) && less(u_92864, Value(0.98), 0))) {
(void)({ const Value t240356 = p2_92865; ({ const Value t240357[] = {Value((0.16 + (0.24 * num(({ const Value t240358[] = {Value(((num(u_92864) - 0.36) / 0.5))}; call(G.clamp43_4730, undefined, t240358, uint32_t(1)); }))))), Value(0.05), Value(function(w17523, "", 1, {}, 2))}; invoke(t240356, NM(404), SITE(157259), t240357, uint32_t(3)); }); });
}
return undefined;
}
// function 151743
Value w17606(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93149 = c[0]; 
(void)({ const Value t241099 = p2_93149; ({ const Value t241100[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU78_4757), TX(2464), Value(0.035)}; invoke(t241099, NM(146), SITE(157708), t241100, uint32_t(7)); }); });
return undefined;
}
// base 152060
Value w17654(const Call& c) { Globals& G = *now_; (void)c;     Value p_93352 = c[0]; Value b_93353 = c[1]; 
Value R3_93354 = ({ const Value t241572[] = {Value(59.0)}; call(G.rng7_4763, undefined, t241572, uint32_t(1)); });
(void)({ const Value t241573[] = {p_93352, b_93353}; call(G.sky_4774, undefined, t241573, uint32_t(2)); });

(void)f17655((-9.9), 5.3, 6.4, TX(15348), TX(15349), TX(14862), p_93352);
(void)f17655(4.6, 5.6, 5.9, TX(15350), TX(15351), TX(15352), p_93352);
(void)({ const Value t241574 = p_93352; ({ const Value t241575[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(15353), Value(0.0)}; invoke(t241574, NM(97), SITE(157999), t241575, uint32_t(6)); }); });
{ double y_93365 = 0.1; double i_93366 = 0.0;
for (; (y_93365 < 7.6); (void)(y_93365 = (y_93365 + 0.42)), (i_93366 = (i_93366 + 1.0))) {
{
(void)({ const Value t241577 = p_93352; ({ const Value t241578[] = {listed({listed({Value((-4.6)), Value(y_93365)}), listed({Value(4.6), Value(y_93365)})}), TX(15354), Value(0.018)}; invoke(t241577, NM(156), SITE(158000), t241578, uint32_t(3)); }); });
{ double a2_93367 = ((-4.6) + (double(i32(i_93366) & i32(1.0)) * 0.5));
for (; (a2_93367 < 4.6); (void)(a2_93367 = (a2_93367 + 1.0))) {
{
(void)({ const Value t241580 = p_93352; ({ const Value t241581[] = {listed({listed({Value(a2_93367), Value(y_93365)}), listed({Value(a2_93367), Value((y_93365 + 0.42))})}), TX(15355), Value(0.014)}; invoke(t241580, NM(156), SITE(158001), t241581, uint32_t(3)); }); });
if (less(call(R3_93354, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t241582 = p_93352; ({ const Value t241583[] = {Value(a2_93367), Value(y_93365), Value(1.0), Value(0.42), (less(call(R3_93354, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15356) : TX(481)), Value(0.0)}; invoke(t241582, NM(97), SITE(158002), t241583, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t241584 = p_93352; ({ const Value t241585[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(15357)}; invoke(t241584, NM(97), SITE(158003), t241585, uint32_t(5)); }); });
(void)({ const Value t241586 = p_93352; ({ const Value t241587[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(15358)}; invoke(t241586, NM(97), SITE(158004), t241587, uint32_t(5)); }); });
(void)({ const Value t241588 = p_93352; ({ const Value t241589[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(15358)}; invoke(t241588, NM(97), SITE(158005), t241589, uint32_t(5)); }); });
for (Walk t241590(listed({Value((-3.75)), Value(2.35)})); t241590.next();) { Value a2_93368 = t241590.now();
{
(void)({ const Value t241591 = p_93352; ({ const Value t241592[] = {Value((num(a2_93368) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(15358)}; invoke(t241591, NM(97), SITE(158006), t241592, uint32_t(5)); }); });
(void)({ const Value t241593 = p_93352; ({ const Value t241594[] = {a2_93368, Value(1.08), Value(1.4), Value(1.6), TX(15359), Value(1.0), Value(0.0), Value(0.03)}; invoke(t241593, NM(97), SITE(158007), t241594, uint32_t(8)); }); });
{ double q2_93369 = 0.2;
for (; (q2_93369 < 1.4); (void)(q2_93369 = (q2_93369 + 0.2))) {
(void)({ const Value t241596 = p_93352; ({ const Value t241597[] = {listed({listed({add(a2_93368, Value(q2_93369)), Value(1.08)}), listed({add(a2_93368, Value(q2_93369)), Value(2.68)})}), TX(15360), Value(0.035)}; invoke(t241596, NM(156), SITE(158008), t241597, uint32_t(3)); }); });
} }
(void)({ const Value t241598 = p_93352; ({ const Value t241599[] = {listed({listed({a2_93368, Value(1.9)}), listed({add(a2_93368, Value(1.4)), Value(1.9)})}), TX(15360), Value(0.035)}; invoke(t241598, NM(156), SITE(158009), t241599, uint32_t(3)); }); });
}
}
for (Walk t241600(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t241600.next();) { Value a2_93370 = t241600.now();
{
(void)({ const Value t241601 = p_93352; ({ const Value t241602[] = {Value((num(a2_93370) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(15358)}; invoke(t241601, NM(97), SITE(158010), t241602, uint32_t(5)); }); });
(void)({ const Value t241603 = p_93352; ({ const Value t241604[] = {a2_93370, Value(4.55), Value(0.88), Value(1.7), TX(15359), Value(1.0), Value(0.0), Value(0.03)}; invoke(t241603, NM(97), SITE(158011), t241604, uint32_t(8)); }); });
(void)({ const Value t241605 = p_93352; ({ const Value t241606[] = {listed({listed({add(a2_93370, Value(0.44)), Value(4.55)}), listed({add(a2_93370, Value(0.44)), Value(6.25)})}), TX(15361), Value(0.04)}; invoke(t241605, NM(156), SITE(158012), t241606, uint32_t(3)); }); });
(void)({ const Value t241607 = p_93352; ({ const Value t241608[] = {listed({listed({a2_93370, Value(5.5)}), listed({add(a2_93370, Value(0.88)), Value(5.5)})}), TX(15361), Value(0.04)}; invoke(t241607, NM(156), SITE(158013), t241608, uint32_t(3)); }); });
}
}
for (Walk t241609(listed({Value((-1.62)), Value(1.18)})); t241609.next();) { Value a2_93371 = t241609.now();
{
(void)({ const Value t241610 = p_93352; ({ const Value t241611[] = {a2_93371, Value(0.3), Value(0.44), Value(2.42), ({ const Value t241612 = p_93352; ({ const Value t241613[] = {a2_93371, Value(0.0), add(a2_93371, Value(0.44)), Value(0.0), listed({Value(0.0), TX(15357)}), listed({Value(0.4), TX(15362)}), listed({Value(1.0), TX(15357)})}; invoke(t241612, NM(192), SITE(158014), t241613, uint32_t(7)); }); })}; invoke(t241610, NM(97), SITE(158015), t241611, uint32_t(5)); }); });
(void)({ const Value t241614 = p_93352; ({ const Value t241615[] = {Value((num(a2_93371) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(15363)}; invoke(t241614, NM(97), SITE(158016), t241615, uint32_t(5)); }); });
(void)({ const Value t241616 = p_93352; ({ const Value t241617[] = {Value((num(a2_93371) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(15363)}; invoke(t241616, NM(97), SITE(158017), t241617, uint32_t(5)); }); });
}
}
(void)({ const Value t241618 = p_93352; ({ const Value t241619[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(15364)}; invoke(t241618, NM(97), SITE(158018), t241619, uint32_t(5)); }); });
for (Walk t241620(listed({Value((-0.98)), Value(0.06)})); t241620.next();) { Value a2_93372 = t241620.now();
{
(void)({ const Value t241621 = p_93352; ({ const Value t241622[] = {a2_93372, Value(0.24), Value(0.92), Value(2.3), TX(15365)}; invoke(t241621, NM(97), SITE(158019), t241622, uint32_t(5)); }); });
for (Walk t241623(listed({Value(0.4), Value(1.2)})); t241623.next();) { Value y_93373 = t241623.now();
(void)({ const Value t241624 = p_93352; ({ const Value t241625[] = {add(a2_93372, Value(0.14)), y_93373, Value(0.64), Value(0.66), TX(15366), TX(15367), Value(0.0), Value(0.014)}; invoke(t241624, NM(97), SITE(158020), t241625, uint32_t(8)); }); });
}
(void)({ const Value t241626 = p_93352; ({ const Value t241627[] = {add(a2_93372, Value((less(a2_93372, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(15368)}; invoke(t241626, NM(80), SITE(158021), t241627, uint32_t(4)); }); });
}
}
(void)({ const Value t241628 = p_93352; ({ const Value t241629[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(15369)}; invoke(t241628, NM(97), SITE(158022), t241629, uint32_t(5)); }); });
(void)({ const Value t241630 = p_93352; ({ const Value t241631[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(15363)}; invoke(t241630, NM(97), SITE(158023), t241631, uint32_t(5)); }); });
(void)({ const Value t241632 = p_93352; ({ const Value t241633[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(15370), TX(3561), Value(0.03), Value(0.035)}; invoke(t241632, NM(97), SITE(158024), t241633, uint32_t(8)); }); });
(void)({ const Value t241634 = p_93352; ({ const Value t241635[] = {element(b_93353, 0.0), Value((-0.12)), Value(({ Value t241636 = element(b_93353, 1.0); (num(t241636) - num(element(b_93353, 0.0))); })), Value(0.24), TX(15371), Value(0.0)}; invoke(t241634, NM(97), SITE(158025), t241635, uint32_t(6)); }); });
{ double a2_93374 = std::floor(num(element(b_93353, 0.0)));
for (; ({ double t241638 = a2_93374; less(Value(t241638), element(b_93353, 1.0), 0); }); (void)(a2_93374 = (a2_93374 + 0.8))) {
(void)({ const Value t241639 = p_93352; ({ const Value t241640[] = {listed({listed({Value(a2_93374), Value((-0.12))}), listed({Value((a2_93374 + 0.06)), Value(0.12)})}), TX(15372), Value(0.014)}; invoke(t241639, NM(156), SITE(158026), t241640, uint32_t(3)); }); });
} }
(void)({ const Value t241641 = p_93352; ({ const Value t241642[] = {element(b_93353, 0.0), Value((-0.26)), Value(({ Value t241643 = element(b_93353, 1.0); (num(t241643) - num(element(b_93353, 0.0))); })), Value(0.15), TX(15373), Value(1.0)}; invoke(t241641, NM(97), SITE(158027), t241642, uint32_t(6)); }); });
(void)({ const Value t241644[] = {p_93352, b_93353, Value((-0.26)), TX(15301), TX(15374), R3_93354, Value(16.0)}; call(G.wet5_4775, undefined, t241644, uint32_t(7)); });
(void)({ const Value t241645[] = {p_93352, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools3_4776, undefined, t241645, uint32_t(2)); });
{ double a2_93375 = (std::floor((num(element(b_93353, 0.0)) / 3.0)) * 3.0);
for (; ({ double t241647 = a2_93375; less(Value(t241647), element(b_93353, 1.0), 0); }); (void)(a2_93375 = (a2_93375 + 3.0))) {
(void)({ const Value t241648 = p_93352; ({ const Value t241649[] = {listed({listed({Value(a2_93375), Value((-1.92))}), listed({Value((a2_93375 + 1.5)), Value((-1.92))}), listed({Value((a2_93375 + 1.46)), Value((-2.06))}), listed({Value((a2_93375 - 0.06)), Value((-2.06))})}), TX(15375), Value(0.0)}; invoke(t241648, NM(571), SITE(158028), t241649, uint32_t(3)); }); });
} }
if (less(element(b_93353, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t241650 = p_93352; ({ const Value t241651[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(2446), Value(0.1)}; invoke(t241650, NM(215), SITE(158029), t241651, uint32_t(3)); }); });
(void)({ const Value t241652 = p_93352; ({ const Value t241653[] = {TX(15376), TX(2404)}; invoke(t241652, NM(755), SITE(158030), t241653, uint32_t(2)); }); });
(void)({ const Value t241654 = p_93352; ({ const Value t241655[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(15232)}; invoke(t241654, NM(571), SITE(158031), t241655, uint32_t(2)); }); });
}
}
(void)({ const Value t241656 = p_93352; ({ const Value t241657[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(2446), Value(0.1)}; invoke(t241656, NM(215), SITE(158032), t241657, uint32_t(3)); }); });
(void)({ const Value t241658 = p_93352; ({ const Value t241659[] = {TX(15377), TX(2404)}; invoke(t241658, NM(755), SITE(158033), t241659, uint32_t(2)); }); });
(void)({ const Value t241660 = p_93352; ({ const Value t241661[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(15232)}; invoke(t241660, NM(571), SITE(158034), t241661, uint32_t(2)); }); });
return undefined;
}
// function 152222
Value w17675(const Call& c) { Globals& G = *now_; (void)c;   Box* was_93433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_93435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_93427 = c.fn->held_()[2]; const Value len_93434 = c.fn->held_()[3]; Box* tip2_93436 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_93439 = c[0]; Value i_93440 = c[1]; 
if (!truthy(q2_93439)) {
{
(void)(was_93433->v = null);
return undefined;
}
}
if (truthy(({ const bool t241804 = less(left_93435->v, Value(0.0), 2); !t241804 ? Value(t241804) : i_93440; }))) {
return undefined;
}
if (!truthy(was_93433->v)) {
(void)({ const Value t241805 = get(p_93427, NM(0), SITE(158141)); ({ Arr* t241806 = array(1); spread(t241806, q2_93439); const Value t241806r = invoke(t241805, NM(139), SITE(158142), t241806->a, uint32_t(t241806->n)); keep(t241806); t241806r; }); });
} else {
{
double v_93441 = Jmin(1.0, ({ Value t241808 = left_93435->v; (num(t241808) / num(({ const Value t241807 = element(len_93434, i_93440); truthy(t241807) ? t241807 : Value(1e-9); }))); })); Value e_93442 = listed({({ const Value t241809[] = {element(was_93433->v, 0.0), element(q2_93439, 0.0), Value(v_93441)}; call(G.mix34_4816, undefined, t241809, uint32_t(3)); }), ({ const Value t241810[] = {element(was_93433->v, 1.0), element(q2_93439, 1.0), Value(v_93441)}; call(G.mix34_4816, undefined, t241810, uint32_t(3)); })});
(void)({ const Value t241811 = get(p_93427, NM(0), SITE(158143)); ({ Arr* t241812 = array(1); spread(t241812, e_93442); const Value t241812r = invoke(t241811, NM(138), SITE(158144), t241812->a, uint32_t(t241812->n)); keep(t241812); t241812r; }); });
(void)(left_93435->v = Value(({ Value t241813 = left_93435->v; (num(t241813) - num(element(len_93434, i_93440))); })));
(void)(tip2_93436->v = e_93442);
}
}
(void)(was_93433->v = q2_93439);
return undefined;
}
// note 152999
Value w17754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93844 = c[0]; Value top2_93845 = c[1]; 
(void)({ const Value t243010 = p_93844; ({ const Value t243011[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top2_93845) ? TX(15478) : TX(15479)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t243010, NM(97), SITE(159262), t243011, uint32_t(8)); }); });
if (!truthy(top2_93845)) {
return undefined;
}
(void)({ const Value t243012 = p_93844; ({ const Value t243013[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(15480), Value(0.002), Value(0.0012)}; invoke(t243012, NM(97), SITE(159263), t243013, uint32_t(8)); }); });
(void)({ const Value t243014 = p_93844; ({ const Value t243015[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(15481), TX(15482), Value(0.0012)}; invoke(t243014, NM(586), SITE(159264), t243015, uint32_t(7)); }); });
(void)({ const Value t243016 = p_93844; ({ const Value t243017[] = {Value(0.0), Value(0.003), Value(0.009), TX(15483), Value(0.0)}; invoke(t243016, NM(80), SITE(159265), t243017, uint32_t(5)); }); });
(void)({ const Value t243018 = p_93844; ({ const Value t243019[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(15483), Value(0.0)}; invoke(t243018, NM(586), SITE(159266), t243019, uint32_t(6)); }); });
(void)({ const Value t243020 = p_93844; ({ const Value t243021[] = {TX(4774), Value((-0.05)), Value((-0.008)), Value(0.026), TX(15484)}; invoke(t243020, NM(93), SITE(159267), t243021, uint32_t(5)); }); });
(void)({ const Value t243022 = p_93844; ({ const Value t243023[] = {TX(4774), Value(0.05), Value((-0.008)), Value(0.026), TX(15484)}; invoke(t243022, NM(93), SITE(159268), t243023, uint32_t(5)); }); });
return undefined;
}
// function 153519
Value w17839(const Call& c) { (void)c;     Value p2_94127 = c[0]; 
return ({ const Value t243699 = p2_94127; ({ const Value t243700[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t243699, NM(281), SITE(159736), t243700, uint32_t(4)); }); });
}
// auto 153993
Value w17900(const Call& c) { Globals& G = *now_; (void)c;     Value p_94400 = c[0]; Value q2_94401 = c[1]; Value a2_94402 = c[2]; Value t244332 = c[3]; if (t244332.undef()) t244332 = Value(1.0); Value dir_94403 = t244332; Value t244333 = c[4]; if (t244333.undef()) t244333 = Value(object()); Value o_94404 = t244333; Value t244334 = c[5]; if (t244334.undef()) t244334 = Value(0.0); Value y_94405 = t244334; 
if (!truthy(y_94405)) {
(void)({ const Value t244335 = p_94400; ({ const Value t244336[] = {a2_94402, Value((num(({ const Value t244337[] = {q2_94401}; call(G.long2_4898, undefined, t244337, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t244335, NM(281), SITE(160155), t244336, uint32_t(4)); }); });
}
(void)({ const Value t244338 = p_94400; ({ const Value t244339[] = {get(q2_94401, NM(78), SITE(160156)), Value((num(a2_94402) - (num(dir_94403) * num(({ const Value t244340[] = {q2_94401}; call(G.mid5_4899, undefined, t244340, uint32_t(1)); }))))), y_94405, Value(1.0), ({ Obj* t244341 = object(4); t244341->put(NM(85), dir_94403); t244341->put(NM(1056), Value(2.0)); copyInto(t244341, (truthy(get(q2_94401, NM(229), SITE(160159))) ? made(SHAPE(1979), {get(q2_94401, NM(229), SITE(160157))}) : made(SHAPE(2482), {get(q2_94401, NM(990), SITE(160158))}))); copyInto(t244341, o_94404); Value{t244341}; })}; invoke(t244338, NM(898), SITE(160160), t244339, uint32_t(5)); }); });
return undefined;
}
// splash 154009
Value w17902(const Call& c) { (void)c;     Value p_94418 = c[0]; Value t_94419 = c[1]; Value w_94420 = c[2]; Value n3_94421 = c[3]; Value t244361 = c[4]; if (t244361.undef()) t244361 = Value(5.0); Value seed2_94422 = t244361; 
{ double i_94423 = 0.0;
for (; less(Value(i_94423), n3_94421, 0); (i_94423 = (i_94423 + 1.0))) {
{
const Value t244363 = listOf(f46(t_94419, Value(2.1), Value(i_94423), seed2_94422)); Value u_94424 = element(t244363, 0.0); Value r_94425 = element(t244363, 1.0);
(void)({ const Value t244364 = p_94418; ({ const Value t244365[] = {Value((num(({ const Value t244366[] = {Value(1.0)}; call(r_94425, undefined, t244366, uint32_t(1)); })) * num(w_94420))), Value(((-0.02) - (0.24 * num(({ const Value t244367[] = {Value(2.0)}; call(r_94425, undefined, t244367, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_94424)))), Value((0.004 + (0.012 * num(u_94424)))), Value(0.0), glue({TX(15612), Value((0.42 * (1.0 - num(u_94424)))), TX(74)}), Value(0.006)}; invoke(t244364, NM(586), SITE(160169), t244365, uint32_t(7)); }); });
}
} }
return undefined;
}
// heardpump 154438
Value w17967(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94655 = c[0]; 
return made(SHAPE(2504), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4911, listed({listed({Value(0.4), TX(13599), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(13600), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(13601), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(6266), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w17968, "back", 3, {}, 2)), Value(function(w17969, "live", 2, {q2_94655}, 2))});
}
// live 154687
Value w18009(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94768 = c.fn->held_()[0];  Value p_94769 = c[0]; Value t_94770 = c[1]; 
(void)({ const Value t245219[] = {p_94769, get(q2_94768, NM(815), SITE(160517)), Value(6.5)}; call(G.auto_4900, undefined, t245219, uint32_t(3)); });
(void)({ const Value t245220[] = {p_94769, t_94770, TX(16), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_94770, Value(3.4), 0) ? made(SHAPE(532), {TX(48)}) : (less(t_94770, Value(5.4), 0) ? made(SHAPE(793), {made(SHAPE(1244), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(793), {made(SHAPE(1244), {listed({({ const Value t245221[] = {Value(0.3), Value(0.16), ({ const Value t245222[] = {t_94770, Value(5.4), Value(6.2)}; call(G.st3_4843, undefined, t245222, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245221, uint32_t(3)); }), ({ const Value t245223[] = {Value((-0.42)), Value(0.06), ({ const Value t245224[] = {t_94770, Value(5.4), Value(6.2)}; call(G.st3_4843, undefined, t245224, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245223, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk3_4897, undefined, t245220, uint32_t(5)); });
(void)({ const Value t245225 = p_94769; ({ const Value t245226[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(15745)}; invoke(t245225, NM(97), SITE(160518), t245226, uint32_t(5)); }); });
{ double a2_94771 = 0.06;
for (; (a2_94771 < 2.3); (void)(a2_94771 = (a2_94771 + 0.24))) {
{
(void)({ const Value t245228 = p_94769; ({ const Value t245229[] = {listed({listed({Value(a2_94771), Value(0.0)}), listed({Value((a2_94771 + 0.14)), Value(0.0)}), listed({Value((a2_94771 + 0.14)), Value(0.82)}), listed({Value((a2_94771 + 0.07)), Value(0.92)}), listed({Value(a2_94771), Value(0.82)})}), TX(3565)}; invoke(t245228, NM(571), SITE(160519), t245229, uint32_t(2)); }); });
}
} }
for (Walk t245230(listed({Value(0.24), Value(0.64)})); t245230.next();) { Value y_94772 = t245230.now();
(void)({ const Value t245231 = p_94769; ({ const Value t245232[] = {Value(0.0), y_94772, Value(2.32), Value(0.07), TX(15746)}; invoke(t245231, NM(97), SITE(160520), t245232, uint32_t(5)); }); });
}
return undefined;
}
// function 155776
Value w18199(const Call& c) { (void)c;     Value a2_95196 = c[0]; Value q2_95197 = c[1]; 
return add(a2_95196, element(q2_95197, 1.0));
}
// hint 155779
Value w18201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_95199 = ({ Arr* t246768 = array(2); t246768->push(get(self, NM(81), SITE(161654))); spread(t246768, get(self, NM(6), SITE(161655))); const Value t246768r = call(G.hint_6019, undefined, t246768->a, uint32_t(t246768->n)); keep(t246768); t246768r; });
return (truthy(t_95199) ? glue({TX(15933), ({ const Value t246769[] = {t_95199}; call(G.h3_4931, undefined, t246769, uint32_t(1)); }), TX(4446)}) : TX(26));
}
// function 155863
Value w18246(const Call& c) { (void)c;     Value c2_95294 = c[0]; 
return get(c2_95294, NM(1852), SITE(161985));
}
// function 155938
Value w18278(const Call& c) { (void)c;     Value c2_95378 = c[0]; 
return ({ const Value t247291 = ({ const Value t247290 = get(c2_95378, NM(1926), SITE(162195)); truthy(t247290) ? t247290 : Value(array()); }); ({ const Value t247292[] = {Value(function(w18279, "", 2, {}, 2))}; invoke(t247291, NM(447), SITE(162196), t247292, uint32_t(1)); }); });
}
// function 155944
Value w18284(const Call& c) { Globals& G = *now_; (void)c;     const Value t247307 = listOf(c[0]); Value a2_95388 = element(t247307, 0.0); Value b_95389 = element(t247307, 1.0); 
return glue({TX(16100), (equal(a2_95388, TX(14304)) ? TX(613) : TX(26)), TX(16101), ({ const Value t247308[] = {a2_95388}; call(G.h3_4931, undefined, t247308, uint32_t(1)); }), TX(16102), ({ const Value t247309[] = {b_95389}; call(G.h3_4931, undefined, t247309, uint32_t(1)); }), TX(4407)});
}
// function 155949
Value w18287(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_95393 = c[0]; 
return glue({TX(16107), Value((num(({ const Value t247325 = get(self, NM(3763), SITE(162228)); ({ const Value t247326[] = {f3_95393}; invoke(t247325, NM(5), SITE(162229), t247326, uint32_t(1)); }); })) - 1.0)), TX(16108)});
}
// lampDown 156785
Value w18374(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_5030, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t247953 = 1.0; set(G.lamps2_5029, NM(401), Value(t247953), SITE(162797)); t247953; });
}
return undefined;
}
// function 156839
Value w18379(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5038 = Value(0.0));
(void)({ const Value t247990[] = {Value(true)}; call(G.crank6_5051, undefined, t247990, uint32_t(1)); });
return undefined;
}
// race 157349
Value w18521(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_4966, NM(1300), SITE(163476)), Value(2.0)) && equal(get(G.S36_4966, NM(1682), SITE(163477)), TX(4356))) && equal(get(G.S36_4966, NM(2205), SITE(163478)), Value(1.0))) && !truthy(get(G.S36_4966, NM(1664), SITE(163479)))));
}
// function 157847
Value w18601(const Call& c) { Globals& G = *now_; (void)c;     Value e_95728 = c[0]; 
Value k_95729 = get(e_95728, NM(1263), SITE(163857));
if ((!truthy(({ const Value t249058 = G.held5_5137; ({ const Value t249059[] = {k_95729}; invoke(t249058, NM(471), SITE(163858), t249059, uint32_t(1)); }); })) || !truthy(get(G.S36_4966, NM(2198), SITE(163859))))) {
return undefined;
}
if ((equal(k_95729, TX(16605)) || equal(k_95729, TX(16601)))) {
(void)({ const Value t249060[] = {Value(0.0)}; call(G.setGas_5006, undefined, t249060, uint32_t(1)); });
}
if ((equal(k_95729, TX(16606)) || equal(k_95729, TX(16602)))) {
(void)({ const Value t249061[] = {Value(0.0)}; call(G.setBrake_5007, undefined, t249061, uint32_t(1)); });
}
if ((equal(k_95729, TX(16607)) || equal(k_95729, TX(16604)))) {
(void)call(G.upUp_5013, undefined, nullptr, uint32_t(0));
}
if (equal(k_95729, TX(16623))) {
(void)({ const Value t249062[] = {Value(false)}; call(G.crank6_5051, undefined, t249062, uint32_t(1)); });
}
if (equal(k_95729, TX(16611))) {
(void)call(G.handUp_5023, undefined, nullptr, uint32_t(0));
}
if (equal(k_95729, TX(16612))) {
(void)({ const Value t249063[] = {Value(false)}; call(G.horn2_5028, undefined, t249063, uint32_t(1)); });
}
if (equal(k_95729, TX(16613))) {
(void)f5420();
}
if (equal(k_95729, TX(16614))) {
(void)call(G.lampUp_5032, undefined, nullptr, uint32_t(0));
}
if (equal(k_95729, TX(16537))) {
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
}
if (equal(k_95729, TX(16609))) {
{
(void)({ const double t249064 = 0.0; set(G.S36_4966, NM(1808), Value(t249064), SITE(163860)); t249064; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)w11, "roadshape.js:73 function"},
{(const void*)f90, "germanykit.js:7 X"}, {(const void*)w90, "germanykit.js:7 X"},
{(const void*)f120, "germanykit.js:48 faces"},
{(const void*)w293, "road.js:138 function"},
{(const void*)w371, "road.js:190 function"},
{(const void*)w446, "roaddrivers.js:69 function"},
{(const void*)w563, "figure.js:198 flute"},
{(const void*)f595, "fauna.js:156 headAt"},
{(const void*)f622, "fauna.js:213 at11"},
{(const void*)g950, "stationlocal.js:124 function"}, {(const void*)w950, "stationlocal.js:124 function"},
{(const void*)g1016, "stationlocal.js:169 function"}, {(const void*)w1016, "stationlocal.js:169 function"},
{(const void*)g1136, "stationwild.js:59 function"}, {(const void*)w1136, "stationwild.js:59 function"},
{(const void*)w1146, "stationwild.js:61 function"},
{(const void*)w1179, "stationrest.js:48 when"},
{(const void*)g1207, "stationrest.js:59 function"}, {(const void*)w1207, "stationrest.js:59 function"},
{(const void*)w1347, "stationmoon.js:25 function"},
{(const void*)w1365, "stationmoon.js:31 function"},
{(const void*)w1540, "carart.js:1296 function"},
{(const void*)w1628, "roadcut.js:19 function"},
{(const void*)w1654, "groundwork.js:16 function"},
{(const void*)f1710, "roadpaint.js:63 dashes"},
{(const void*)w1720, "roadpaint.js:69 function"},
{(const void*)w1726, "roadpaint.js:72 function"},
{(const void*)w1775, "cloudpaint.js:190 f3"},
{(const void*)w1776, "cloudpaint.js:191 f3"},
{(const void*)w1817, "weather.js:176 function"},
{(const void*)f1944, "roadview.js:401 step3"},
{(const void*)w1951, "roadview.js:405 function"},
{(const void*)f1976, "roadview.js:452 sunk"},
{(const void*)w2010, "roadview.js:511 function"},
{(const void*)w2015, "roadview.js:554 function"},
{(const void*)f2072, "roadview.js:641 more7"},
{(const void*)w2190, "roadview.js:650 function"},
{(const void*)w2198, "roadview.js:707 function"},
{(const void*)f2204, "roadview.js:727 at11"},
{(const void*)f2206, "roadview.js:729 X"},
{(const void*)f2227, "alpsland.js:41 sun"},
{(const void*)f2404, "nevadasights.js:168 haul"},
{(const void*)w2505, "africaview.js:137 road2"},
{(const void*)w2722, "africaplaces.js:104 function"},
{(const void*)f2816, "floridaplaces.js:91 bayblock"}, {(const void*)w2816, "floridaplaces.js:91 bayblock"},
{(const void*)f2872, "moonplace.js:50 roofAt"},
{(const void*)f3025, "mooncity.js:184 pools2"},
{(const void*)f3092, "moonsky.js:24 due"},
{(const void*)f3162, "moonrest.js:12 lockhouse"}, {(const void*)w3162, "moonrest.js:12 lockhouse"},
{(const void*)w3337, "japantokyo.js:166 function"},
{(const void*)w3345, "japantokyo.js:175 function"},
{(const void*)f3373, "japantokyo.js:222 behindCity"},
{(const void*)f3399, "japantowns.js:31 posthouse"},
{(const void*)f3469, "japanroad.js:21 nearwall"},
{(const void*)f3487, "mould.js:9 watch2"},
{(const void*)f3513, "stamps.js:64 leaf4"},
{(const void*)f3532, "mend.js:13 on13"},
{(const void*)w3583, "form3.js:63 function"},
{(const void*)f3714, "houses.js:32 col"},
{(const void*)f3741, "fans.js:12 arm3"},
{(const void*)f3784, "meet.js:16 fr"},
{(const void*)f3833, "skin.js:20 bare6"},
{(const void*)w3846, "skin.js:27 function"},
{(const void*)f3858, "solid.js:7 sideOf"},
{(const void*)f3894, "solid.js:34 X"},
{(const void*)w4000, "solid.js:111 function"},
{(const void*)f4016, "solid.js:123 lamps3"},
{(const void*)f4130, "fork.js:14 col"},
{(const void*)w4230, "radio.js:24 function"},
{(const void*)w4305, "builder.js:15 function"},
{(const void*)w4333, "builder.js:51 rest"},
{(const void*)f4389, "career.js:246 dnf"},
{(const void*)w4418, "career.js:339 phood"},
{(const void*)w4426, "career.js:358 function"},
{(const void*)w4437, "career.js:386 function"},
{(const void*)w4541, "career.js:806 function"},
{(const void*)w4544, "career.js:816 work"},
{(const void*)f4698, "shopway.js:9 aim"},
{(const void*)f4859, "shophome.js:41 still9"}, {(const void*)w4859, "shophome.js:41 still9"},
{(const void*)w4913, "shophome.js:71 function"},
{(const void*)f5036, "shopshed.js:237 x"},
{(const void*)w5088, "shopshed.js:280 function"},
{(const void*)w5165, "shopacts.js:54 at"},
{(const void*)w5221, "shopacts.js:147 at"},
{(const void*)w5286, "shopdeal.js:100 function"},
{(const void*)f5309, "shopbig.js:22 home"},
{(const void*)w5315, "shopbig.js:31 view"},
{(const void*)f5421, "main.js:405 callCareer"}, {(const void*)w5421, "main.js:405 callCareer"},
{(const void*)f5427, "main.js:452 clock5"},
{(const void*)w5511, "noise.js:2 clamp"},
{(const void*)w5546, "motion.js:45 hit"},
{(const void*)w5586, "draw.js:8 clamp2"},
{(const void*)w5861, "dials2.js:417 function"},
{(const void*)w5935, "dials.js:129 function"},
{(const void*)w5985, "dials.js:264 live"},
{(const void*)w6057, "dials.js:374 X"},
{(const void*)w6193, "form.js:55 plain"},
{(const void*)w6258, "germanyview.js:89 function"},
{(const void*)f6390, "alpsview.js:54 foot7"},
{(const void*)w6443, "alpsview.js:137 sledge"},
{(const void*)w6466, "alpsview.js:159 tourers"},
{(const void*)w6543, "germanysights.js:139 function"},
{(const void*)w6552, "germanysights.js:161 function"},
{(const void*)f6581, "germanyland.js:32 W6"},
{(const void*)f6622, "germanyland.js:107 a2"},
{(const void*)w6642, "germanyregions.js:7 winter"},
{(const void*)w6668, "germanylittles.js:7 umbrella"},
{(const void*)w6793, "roadcars.js:80 skis"},
{(const void*)w6807, "roadhorn.js:10 classOf"},
{(const void*)w6906, "roadclose.js:48 function"},
{(const void*)w6925, "roadknown.js:9 keep"},
{(const void*)w6929, "roadroom.js:8 halfOf"},
{(const void*)w6943, "roadroom.js:39 list"},
{(const void*)w7039, "massif.js:10 peak"},
{(const void*)w7044, "figure.js:5 ease2"},
{(const void*)w7235, "roadside.js:25 much"},
{(const void*)f7376, "roadstop.js:128 room7"},
{(const void*)w7404, "roadstop.js:183 function"},
{(const void*)w7453, "stationwild.js:5 group2"},
{(const void*)w7464, "stationrest.js:31 function"},
{(const void*)g7489, "stationplays.js:76 function"}, {(const void*)w7489, "stationplays.js:76 function"},
{(const void*)g7497, "stationplays.js:82 function"}, {(const void*)w7497, "stationplays.js:82 function"},
{(const void*)g7532, "stationplays.js:102 function"}, {(const void*)w7532, "stationplays.js:102 function"},
{(const void*)w7847, "roadherd.js:15 constructor"},
{(const void*)w7850, "roadherd.js:17 function"},
{(const void*)w7938, "carart.js:1164 function"},
{(const void*)f7943, "carart.js:1267 at11"},
{(const void*)w8033, "roadage.js:76 function"},
{(const void*)w8170, "cloudpaint.js:182 function"},
{(const void*)w8229, "weather.js:132 puddle"},
{(const void*)w8454, "roadview.js:65 height"},
{(const void*)w8464, "roadview.js:92 crown"},
{(const void*)w8512, "alpssights.js:13 function"},
{(const void*)w8538, "alpssights.js:55 palewall"},
{(const void*)w8544, "alpssights.js:65 function"},
{(const void*)f8590, "alpsvillage.js:18 X"}, {(const void*)w8590, "alpsvillage.js:18 X"},
{(const void*)w8645, "alpsland.js:22 over6"},
{(const void*)w8766, "alps.js:45 function"},
{(const void*)w9013, "nevadaland.js:144 function"},
{(const void*)w9035, "nevadaregions.js:27 species"},
{(const void*)w9040, "nevadaregions.js:45 species"},
{(const void*)w9136, "nevadasights.js:79 function"},
{(const void*)w9155, "nevadasights.js:100 fireview"},
{(const void*)w9252, "nevadalittles.js:48 bouldering"},
{(const void*)w9293, "nevadalittles.js:101 schoolkids"},
{(const void*)w9307, "nevadalittles.js:119 sleddogs"},
{(const void*)w9340, "nevadalittles.js:155 ranger"},
{(const void*)w9378, "nevadacity.js:11 function"},
{(const void*)w9395, "nevadacity.js:51 function"},
{(const void*)w9503, "africaplants.js:32 lala"},
{(const void*)w9536, "africalittles.js:22 table6"},
{(const void*)w9555, "africalittles.js:38 ostriches"},
{(const void*)w9592, "africalittles.js:64 fruitstall"},
{(const void*)w9639, "africaview.js:9 dam"},
{(const void*)w9761, "africamarket.js:5 seller"},
{(const void*)w9831, "asiaview.js:7 P25"},
{(const void*)w9839, "asiaview.js:12 area"},
{(const void*)w9942, "asiaview.js:300 rear"},
{(const void*)w10041, "asiaplaces.js:172 posthall"},
{(const void*)w10110, "asiaplaces.js:252 seaglow"},
{(const void*)w10161, "africaplaces.js:140 viewstalls"},
{(const void*)w10341, "asiabazaar.js:35 bikes"},
{(const void*)w10365, "asiabazaar.js:66 function"},
{(const void*)w10454, "floridaview.js:31 mangrove"},
{(const void*)w10476, "floridaview.js:145 function"},
{(const void*)w10485, "floridaview.js:157 launch"},
{(const void*)w10503, "floridaview.js:175 function"},
{(const void*)w10517, "floridaview.js:193 whitechapel"},
{(const void*)w10566, "floridaview.js:249 tarpon"},
{(const void*)w10630, "floridaplaces.js:14 glass"},
{(const void*)w10728, "floridaplaces.js:218 sugarmill"},
{(const void*)w10734, "floridaplaces.js:224 function"},
{(const void*)w10778, "floridaplaces.js:272 castnet"},
{(const void*)w11008, "moontown.js:25 garden"},
{(const void*)w11080, "moontown.js:112 sun"},
{(const void*)f11136, "mooncity.js:127 P14"}, {(const void*)w11136, "mooncity.js:127 P14"},
{(const void*)w11144, "mooncity.js:127 b"},
{(const void*)w11275, "moonstation.js:72 roof"},
{(const void*)w11363, "dream.js:8 mare"},
{(const void*)w11367, "dream.js:15 flat6"},
{(const void*)w11404, "japankit.js:42 eve3"},
{(const void*)w11405, "japankit.js:44 windows2"},
{(const void*)w11419, "japankit.js:71 function"},
{(const void*)f11431, "japankit.js:91 X"},
{(const void*)w11542, "japanplaces.js:17 farmhouse"},
{(const void*)w11652, "japanlittles.js:40 towers"},
{(const void*)w12114, "moon.js:116 function"},
{(const void*)w12119, "moon.js:118 function"},
{(const void*)w12134, "moon.js:127 function"},
{(const void*)w12166, "moon.js:145 function"},
{(const void*)f12243, "moon.js:205 one7"},
{(const void*)w12253, "moon.js:220 constructor"},
{(const void*)w12285, "form3.js:65 middle"},
{(const void*)w12383, "scene.js:33 left_"},
{(const void*)w12387, "scene.js:37 right"},
{(const void*)w12429, "scene.js:83 function"},
{(const void*)w12456, "scene.js:102 function"},
{(const void*)w12468, "scene.js:114 function"},
{(const void*)f12601, "sky.js:62 hi"},
{(const void*)w12639, "solid.js:4 sheet5"},
{(const void*)w12657, "traffic.js:9 bx"},
{(const void*)w12721, "traffic.js:159 rungs"},
{(const void*)w12926, "traffic.js:509 face"},
{(const void*)w12951, "traffic.js:560 rear"},
{(const void*)w12973, "traffic.js:606 nose"},
{(const void*)w13096, "eight.js:507 draw"},
{(const void*)w13323, "icons.js:29 lid3"},
{(const void*)w13398, "cars3.js:82 dash"},
{(const void*)w13466, "cars2.js:246 bonnet"},
{(const void*)w13756, "others.js:52 r"},
{(const void*)w13783, "view.js:4 sc0"},
{(const void*)w13784, "view.js:4 unit"},
{(const void*)f14003, "room.js:48 U2"},
{(const void*)w14029, "young.js:47 door"},
{(const void*)w14033, "street.js:4 speaker2"},
{(const void*)w14038, "street.js:12 function"},
{(const void*)w14062, "eight.js:75 function"},
{(const void*)w14146, "glass.js:3 css6"},
{(const void*)w14220, "shopthings.js:1 mouse"},
{(const void*)w14314, "shopthings.js:117 function"},
{(const void*)w14408, "scene.js:87 leafOf"},
{(const void*)w14420, "scene.js:126 look"},
{(const void*)w14447, "scene.js:153 sit"},
{(const void*)w14464, "scene.js:250 run5"},
{(const void*)w14519, "scene.js:409 step"},
{(const void*)w14637, "ride.js:12 end"},
{(const void*)w14712, "profile.js:5 function"},
{(const void*)w14714, "profile.js:8 set"},
{(const void*)w14731, "names.js:5 own6"},
{(const void*)w14751, "garage.js:43 function"},
{(const void*)f14759, "garage.js:52 set7"},
{(const void*)w14848, "crowd.js:230 function"},
{(const void*)w14851, "crowd.js:232 function"},
{(const void*)w14908, "surroundlife.js:15 function"},
{(const void*)w14981, "surroundlife.js:91 function"},
{(const void*)w14990, "surroundlife.js:100 function"},
{(const void*)w15098, "surroundlife.js:206 eve5"},
{(const void*)w15130, "surround.js:38 function"},
{(const void*)w15409, "station.js:142 function"},
{(const void*)w15512, "announcer.js:46 function"},
{(const void*)w15559, "stage.js:27 function"},
{(const void*)w15602, "stage.js:132 one7"},
{(const void*)w15798, "pad.js:40 function"},
{(const void*)w15824, "career.js:12 clamp28"},
{(const void*)w15888, "career.js:223 lastRuns"},
{(const void*)w15916, "career.js:280 hornsFor"},
{(const void*)w15944, "career.js:378 tier"},
{(const void*)w16089, "career.js:543 mixture"},
{(const void*)w16116, "career.js:580 enter"},
{(const void*)w16117, "career.js:581 ask"},
{(const void*)w16119, "career.js:583 trial"},
{(const void*)w16130, "career.js:594 fits"},
{(const void*)w16143, "career.js:602 loanSizes"},
{(const void*)w16172, "career.js:833 place4"},
{(const void*)w16229, "career.js:910 function"},
{(const void*)w16243, "career.js:916 function"},
{(const void*)w16308, "career.js:950 function"},
{(const void*)w16338, "careerrun.js:33 travel"},
{(const void*)w16344, "careerrun.js:44 tick"},
{(const void*)w16367, "careerrun.js:90 result"},
{(const void*)w16443, "shopcar.js:8 draw"},
{(const void*)w16497, "shopway.js:15 tugs"},
{(const void*)w16558, "shopollie.js:5 on4"},
{(const void*)w16579, "shopollie.js:45 face3"},
{(const void*)f16622, "shopollie.js:108 bl"},
{(const void*)w16654, "shopollie.js:150 hauled"},
{(const void*)w16689, "shopollie.js:184 function"},
{(const void*)w16692, "shopollie.js:184 function"},
{(const void*)w16716, "shophome.js:1 LIVE"},
{(const void*)w16717, "shophome.js:1 LOW"},
{(const void*)w16911, "shophome.js:138 at"},
{(const void*)w16949, "shopshed.js:50 function"},
{(const void*)w16960, "shopshed.js:54 function"},
{(const void*)w17106, "shoplife.js:20 function"},
{(const void*)w17148, "shoplife.js:31 at"},
{(const void*)w17178, "shoplife.js:40 function"},
{(const void*)w17507, "shopdeal.js:106 buy"},
{(const void*)w17522, "shopbig.js:47 function"},
{(const void*)w17606, "firstplaces.js:68 function"},
{(const void*)w17654, "firstplaces.js:143 base"},
{(const void*)w17675, "firstevening.js:28 function"},
{(const void*)w17754, "firstevening.js:171 note"},
{(const void*)w17839, "tin.js:103 function"},
{(const void*)w17900, "weekcard.js:27 auto"},
{(const void*)w17902, "weekcard.js:29 splash"},
{(const void*)w17967, "weekcard.js:101 heardpump"},
{(const void*)w18009, "weekcard.js:126 live"},
{(const void*)w18199, "careerview.js:145 function"},
{(const void*)w18201, "careerview.js:147 hint"},
{(const void*)w18246, "careerview.js:191 function"},
{(const void*)w18278, "careerview.js:235 function"},
{(const void*)w18284, "careerview.js:238 function"},
{(const void*)w18287, "careerview.js:239 function"},
{(const void*)w18374, "main.js:216 lampDown"},
{(const void*)w18379, "main.js:225 function"},
{(const void*)w18521, "main.js:337 race"},
{(const void*)w18601, "main.js:415 function"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
