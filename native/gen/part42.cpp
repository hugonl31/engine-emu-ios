#include "game.hpp"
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
// open_ 16872
Value f287(Value sights8_8367, Value seen2_8366, Box* x2_8540, Value was_8368, Value put__8369) { 
Value l_8547 = ({ const Value t4382 = sights8_8367; ({ const Value t4383[] = {Value(function(w288, "", 1, {seen2_8366, Value(reinterpret_cast<uint64_t>(x2_8540), 0), put__8369}, 2))}; invoke(t4382, NM(4), SITE(2795), t4383, uint32_t(1)); }); }); Value n4_8548 = ({ const Value t4384 = l_8547; ({ const Value t4385[] = {Value(function(w289, "", 1, {was_8368}, 2))}; invoke(t4384, NM(4), SITE(2796), t4385, uint32_t(1)); }); });
return (truthy(lengthOf(n4_8548, SITE(2797))) ? n4_8548 : l_8547);
}
// function 16907
Value w293(const Call& c) { (void)c;     Value q2_8559 = c[0]; 
return element(q2_8559, 0.0);
}
// function 16961
Value w304(const Call& c) { (void)c;   const Value base9_8372 = c.fn->held_()[0]; const Value cuts_8375 = c.fn->held_()[1];  Value x2_8590 = c[0]; 
Value v_8591 = ({ const Value t4412 = base9_8372; truthy(t4412) ? t4412 : Value(999.0); });
for (Walk t4413(cuts_8375); t4413.next();) { const Value t4414 = listOf(t4413.now()); Value a2_8592 = element(t4414, 0.0); Value q2_8593 = element(t4414, 1.0); Value b_8594 = element(t4414, 2.0);
if ((less(x2_8590, a2_8592, 3) && less(x2_8590, b_8594, 0))) {
(void)(v_8591 = Value(Jmin(num(v_8591), num(q2_8593))));
}
}
return (equal(v_8591, Value(999.0)) ? Value(0.0) : v_8591);
}
// function 17102
Value w371(const Call& c) { (void)c;     Value R3_8805 = c[0]; 
return ({ const Value t4734 = get(R3_8805, NM(481), SITE(3103)); truthy(t4734) ? t4734 : Value(0.0); });
}
// stand 17740
Value f420(Value k_9105, Value rear2_9106, Value s2_9107, Value dir_9108, Value H5_9109) { 
const Value t5258 = f418(k_9105, rear2_9106); needObject(t5258); Value parts3_9110 = get(t5258, NM(506), SITE(3455)); Value mid6_9111 = get(t5258, NM(523), SITE(3456)); const Value t5259 = listOf(parts3_9110); Value q2_9113 = element(t5259, 0.0); Value r_9114 = element(t5259, 1.0);
const Value t5260 = listOf(f422(get(q2_9113, NM(32), SITE(3457)), undefined)); Value xa_9117 = element(t5260, 0.0); Value xb_9118 = element(t5260, 1.0); const Value t5266 = listOf(({ Value t5263 = f421(xa_9117, s2_9107, dir_9108, mid6_9111); Value t5264 = ({ const Value t5261[] = {f421(xa_9117, s2_9107, dir_9108, mid6_9111)}; call(H5_9109, undefined, t5261, uint32_t(1)); }); Value t5265 = f421(xb_9118, s2_9107, dir_9108, mid6_9111); f424(t5263, t5264, t5265, ({ const Value t5262[] = {f421(xb_9118, s2_9107, dir_9108, mid6_9111)}; call(H5_9109, undefined, t5262, uint32_t(1)); })); })); Value g_9119 = element(t5266, 0.0); Value y_9120 = element(t5266, 1.0); Value out7_9121 = listed({made(SHAPE(68), {q2_9113, f421(Value(0.0), s2_9107, dir_9108, mid6_9111), ({ const Value t5267[] = {f421(Value(0.0), s2_9107, dir_9108, mid6_9111)}; call(y_9120, undefined, t5267, uint32_t(1)); }), Value(std::atan(num(g_9119)))})});
if (!truthy(r_9114)) {
return out7_9121;
}
Value Xp_9122 = f421(element(get(q2_9113, NM(409), SITE(3458)), 0.0), s2_9107, dir_9108, mid6_9111); Value hp_9123 = ({ const Value t5268[] = {Xp_9122}; call(y_9120, undefined, t5268, uint32_t(1)); }); Value w_9124 = ({ Value t5269 = get(r_9114, NM(32), SITE(3459)); f422(t5269, element(get(q2_9113, NM(409), SITE(3460)), 0.0)); }); Value Xw_9125 = f421(Value((num(({ Value t5270 = element(w_9124, 0.0); add(t5270, element(w_9124, 1.0)); })) / 2.0)), s2_9107, dir_9108, mid6_9111); const Value t5272 = listOf(f424(Xw_9125, ({ const Value t5271[] = {Xw_9125}; call(H5_9109, undefined, t5271, uint32_t(1)); }), Xp_9122, hp_9123)); Value g2_9126 = element(t5272, 0.0);
(void)({ const Value t5273 = out7_9121; ({ const Value t5274[] = {made(SHAPE(68), {r_9114, Xp_9122, hp_9123, Value(std::atan(num(g2_9126)))})}; invoke(t5273, NM(5), SITE(3461), t5274, uint32_t(1)); }); });
return out7_9121;
}
// function 18706
Value w446(const Call& c) { (void)c;     Value e_9347 = c[0]; 
return Value((!equal(element(e_9347, 0.0), TX(299)) && !equal(element(e_9347, 0.0), TX(300))));
}
// sketch 21280
Value f449(Value c2_9358, Value name_9359, Value x_9360, Value y_9361, Value m3_9362, Value o_9363) { Globals& G = *now_; if (missing(o_9363)) o_9363 = Value(object()); 
Value q2_9364 = element(G.LIFE_656, name_9359);
if (!truthy(q2_9364)) {
return undefined;
}
(void)({ const Value t5933 = c2_9358; invoke(t5933, NM(54), SITE(4049), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_9363, NM(570), SITE(4050)), null)) {
(void)({ const Value t5934 = c2_9358; const Value t5936 = get(t5934, NM(151), SITE(4051)); const double t5937 = (num(t5936) * num(get(o_9363, NM(570), SITE(4052)))); set(t5934, NM(151), Value(t5937), SITE(4053)); t5937; });
}
(void)({ const Value t5938 = c2_9358; ({ const Value t5939[] = {x_9360, y_9361}; invoke(t5938, NM(153), SITE(4054), t5939, uint32_t(2)); }); });
if (truthy(get(o_9363, NM(143), SITE(4055)))) {
(void)({ const Value t5940 = c2_9358; ({ const Value t5941[] = {Value((-num(get(o_9363, NM(143), SITE(4056)))))}; invoke(t5940, NM(526), SITE(4057), t5941, uint32_t(1)); }); });
}
(void)({ const Value t5942 = c2_9358; ({ const Value t5943[] = {Value((num(({ const Value t5944 = get(o_9363, NM(85), SITE(4058)); truthy(t5944) ? t5944 : Value(1.0); })) * num(m3_9362))), Value((-num(m3_9362)))}; invoke(t5942, NM(128), SITE(4059), t5943, uint32_t(2)); }); });
(void)({ const Value t5945 = TX(70); set(c2_9358, NM(129), t5945, SITE(4060)); t5945; });
(void)({ const Value t5946 = get(o_9363, NM(195), SITE(4061)); set(c2_9358, NM(131), t5946, SITE(4062)); t5946; });
(void)({ const Value t5947 = get(o_9363, NM(134), SITE(4063)); set(c2_9358, NM(49), t5947, SITE(4064)); t5947; });
double w_9365 = (num(({ const Value t5948 = get(o_9363, NM(32), SITE(4065)); truthy(t5948) ? t5948 : Value(1.1); })) / num(m3_9362));
(void)({ const double t5949 = w_9365; set(c2_9358, NM(135), Value(t5949), SITE(4066)); t5949; });
if (truthy(get(q2_9364, NM(169), SITE(4067)))) {
{
(void)({ const Value t5950 = c2_9358; ({ const Value t5951[] = {get(q2_9364, NM(169), SITE(4068))}; invoke(t5950, NM(134), SITE(4069), t5951, uint32_t(1)); }); });
(void)({ const Value t5952 = c2_9358; ({ const Value t5953[] = {get(q2_9364, NM(169), SITE(4070))}; invoke(t5952, NM(136), SITE(4071), t5953, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9364, NM(156), SITE(4072)))) {
{
(void)({ const Value t5954 = c2_9358; const Value t5956 = get(t5954, NM(151), SITE(4073)); const double t5957 = (num(t5956) * 0.85); set(t5954, NM(151), Value(t5957), SITE(4074)); t5957; });
(void)({ const double t5958 = (w_9365 * 0.75); set(c2_9358, NM(135), Value(t5958), SITE(4075)); t5958; });
(void)({ const Value t5959 = c2_9358; ({ const Value t5960[] = {get(q2_9364, NM(156), SITE(4076))}; invoke(t5959, NM(136), SITE(4077), t5960, uint32_t(1)); }); });
}
}
(void)({ const Value t5961 = c2_9358; invoke(t5961, NM(61), SITE(4078), nullptr, uint32_t(0)); });
return undefined;
}
Value w449(const Call& c) { (void)c;  return Value(f449(c[0], c[1], c[2], c[3], c[4], c[5])); }
// draw 24602
Value w646(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_10368 = num(c.fn->held_()[1]);  Value col_10383 = c[0]; Value w_10384 = c[1]; 
(void)({ const Value t9738 = col_10383; set(c2_10363->v, NM(131), t9738, SITE(6290)); t9738; });
(void)({ Value t9741 = c2_10363->v; ({ const Value t9740 = ({ const Value t9739[] = {w_10384, Value((0.6 / m3_10368))}; call(G.max4_742, undefined, t9739, uint32_t(2)); }); set(t9741, NM(135), t9740, SITE(6291)); t9740; }); });
(void)({ const Value t9742 = c2_10363->v; invoke(t9742, NM(136), SITE(6292), nullptr, uint32_t(0)); });
return undefined;
}
// function 26597
Value w719(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10876 = c.fn->held_()[0]; const Value p_10881 = c.fn->held_()[1]; const Value wood4_10896 = c.fn->held_()[2]; const Value T4_10871 = c.fn->held_()[3]; const Value css11_10878 = c.fn->held_()[4]; const Value n3_10883 = c.fn->held_()[5]; const Value G14_10890 = c.fn->held_()[6]; const Value seed2_10873 = c.fn->held_()[7]; const Value land_10882 = c.fn->held_()[8]; const Value K_10869 = c.fn->held_()[9]; const Value I2_10893 = c.fn->held_()[10];   
Value V3_11010 = ({ const Value t11755[] = {get(G.IN_865, NM(837), SITE(7523))}; call(box10_10876, undefined, t11755, uint32_t(1)); }); Value x_11011 = get(p_10881, NM(737), SITE(7524));
(void)({ const Value t11756 = V3_11010; ({ const Value t11757[] = {Value((num(x_11011) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f700(wood4_10896, undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11756, NM(227), SITE(7525), t11757, uint32_t(5)); }); });
(void)({ const Value t11758 = V3_11010; ({ const Value t11759[] = {Value((num(x_11011) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f700(get(T4_10871, NM(833), SITE(7526)), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11758, NM(227), SITE(7527), t11759, uint32_t(6)); }); });
(void)({ const Value t11760 = V3_11010; ({ const Value t11761[] = {Value((num(x_11011) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f700(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11760, NM(227), SITE(7528), t11761, uint32_t(5)); }); });
Value t_11012 = add(x_11011, Value((num(get(p_10881, NM(81), SITE(7529))) * 0.22)));
(void)({ const Value t11762 = V3_11010; ({ const Value t11763[] = {Value((num(t_11012) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f700(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11762, NM(227), SITE(7530), t11763, uint32_t(5)); }); });
(void)({ const Value t11764 = V3_11010; ({ const Value t11765[] = {Value((num(t_11012) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f700(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11764, NM(227), SITE(7531), t11765, uint32_t(5)); }); });
(void)({ const Value t11766 = V3_11010; ({ const Value t11767[] = {Value((num(t_11012) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t11768[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_10883))))}; call(css11_10878, undefined, t11768, uint32_t(2)); }), Value(false)}; invoke(t11766, NM(227), SITE(7532), t11767, uint32_t(6)); }); });
{ double e_11013 = 0.0;
for (; (e_11013 < 3.0); (e_11013 = (e_11013 + 1.0))) {
(void)({ const Value t11770 = V3_11010; ({ const Value t11771[] = {Value(((num(x_11011) - ({ Value t11772 = get(p_10881, NM(81), SITE(7533)); (num(t11772) * (0.2 + (e_11013 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_11013) & i32(1.0))))), f700(element(G14_10890, Jmod(num(add(Value((e_11013 * 2.0)), seed2_10873)), 7.0)), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11770, NM(227), SITE(7534), t11771, uint32_t(6)); }); });
} }
if (equal(land_10882, TX(58))) {
{
double u_11014 = (num(x_11011) - (num(get(p_10881, NM(81), SITE(7535))) * 0.5)); double w_11015 = (0.5 + (0.5 * num(({ const Value t11773[] = {Value((num(get(K_10869, NM(94), SITE(7536))) * 3.0))}; call(G.sin6_859, undefined, t11773, uint32_t(1)); }))));
(void)({ const Value t11774 = V3_11010; ({ const Value t11775[] = {Value(u_11014), Value(1.16), Value(0.1), f700(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11774, NM(207), SITE(7537), t11775, uint32_t(4)); }); });
(void)({ const Value t11776 = V3_11010; ({ const Value t11777[] = {Value(u_11014), Value(1.3), Value(0.07), f700(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11776, NM(207), SITE(7538), t11777, uint32_t(4)); }); });
(void)({ const Value t11778 = V3_11010; ({ const Value t11779[] = {Value((u_11014 + 0.07)), Value((1.2 + (0.1 * w_11015))), Value(0.04), Value(0.12), f700(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11778, NM(227), SITE(7539), t11779, uint32_t(6)); }); });
}
}
return undefined;
}
// function 28251
static Sleeper g868(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11648 = c[0]; 
Value a2_11649 = ({ const Value t13598 = S37_11648; ({ const Value t13599[] = {({ Obj* t13600 = object(7); copyInto(t13600, ({ const Value t13601 = S37_11648; ({ const Value t13602[] = {TX(16)}; invoke(t13601, NM(877), SITE(8641), t13602, uint32_t(1)); }); })); t13600->put(NM(115), Value(2.0)); t13600->put(NM(116), TX(945)); t13600->put(NM(623), TX(305)); t13600->put(NM(113), Value(1.0)); t13600->put(NM(111), Value(2.0)); t13600->put(NM(10), ({ 0.0; undefined; })); Value{t13600}; }), TX(35)}; invoke(t13598, NM(888), SITE(8642), t13599, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13603 = a2_11649; ({ const Value t13604[] = {Value((num(get(S37_11648, NM(0), SITE(8643))) - 1.5)), get(S37_11648, NM(74), SITE(8644))}; invoke(t13603, NM(886), SITE(8645), t13604, uint32_t(2)); }); })});
(void)({ const double t13605 = 1.0; set(a2_11649, NM(85), Value(t13605), SITE(8646)); t13605; });
(void)({ const Value t13607 = ({ const Value t13606 = TX(742); set(a2_11649, NM(84), t13606, SITE(8647)); t13606; }); set(a2_11649, NM(433), t13607, SITE(8648)); t13607; });
Value h4_11650 = ({ const Value t13608 = S37_11648; ({ const Value t13609[] = {TX(302), Value((num(get(S37_11648, NM(0), SITE(8649))) - 0.9)), get(S37_11648, NM(74), SITE(8650))}; invoke(t13608, NM(895), SITE(8651), t13609, uint32_t(3)); }); });
{ double i_11651 = 0.0;
for (; (i_11651 < 3.0); (i_11651 = (i_11651 + 1.0))) {
{
(void)({ const Value t13611 = S37_11648; ({ const Value t13612[] = {TX(714), Value((-10.0)), a2_11649}; invoke(t13611, NM(870), SITE(8652), t13612, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13613 = S37_11648; ({ const Value t13614[] = {({ const Value t13615 = S37_11648; ({ const Value t13616[] = {Value(9.0), Value(13.0)}; invoke(t13615, NM(86), SITE(8653), t13616, uint32_t(2)); }); })}; invoke(t13613, NM(822), SITE(8654), t13614, uint32_t(1)); }); })});
}
} }
(void)({ const bool t13617 = true; set(h4_11650, NM(896), Value(t13617), SITE(8655)); t13617; });
(void)({ const double t13618 = 0.0; set(a2_11649, NM(433), Value(t13618), SITE(8656)); t13618; });
(void)({ const Value t13619 = S37_11648; ({ const Value t13620[] = {TX(946), Value((-18.0)), a2_11649}; invoke(t13619, NM(870), SITE(8657), t13620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13621 = a2_11649; ({ const Value t13622[] = {TX(889), Value(2.4)}; invoke(t13621, NM(890), SITE(8658), t13622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13623 = a2_11649; ({ const Value t13624[] = {Value((-1.0))}; invoke(t13623, NM(892), SITE(8659), t13624, uint32_t(1)); }); })});
co_return undefined;
}
Value w868(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g868(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30044
static Sleeper g1114(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_12187 = c.fn->held_()[0]; const Value s2_12184 = c.fn->held_()[1]; const Value S37_12183 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17505 = g_12187; ({ const Value t17506[] = {(less(s2_12184, Value(0.0), 1) ? Value((num(element(get(S37_12183, NM(288), SITE(11296)), 0.0)) - 4.0)) : add(element(get(S37_12183, NM(288), SITE(11297)), 1.0), Value(4.0))), get(g_12187, NM(74), SITE(11298)), made(SHAPE(169), {Value(4.4)})}; invoke(t17505, NM(886), SITE(11299), t17506, uint32_t(3)); }); })});
(void)({ const bool t17507 = true; set(g_12187, NM(896), Value(t17507), SITE(11300)); t17507; });
co_return undefined;
}
Value w1114(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1114(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30292
Value w1146(const Call& c) { (void)c;   const Value S37_12239 = c.fn->held_()[0];  Value m3_12250 = c[0]; Value i_12251 = c[1]; 
return ({ const Value t18004 = Value(function(w1147, "", 0, {S37_12239, i_12251, m3_12250}, 0)); call(t18004, undefined, nullptr, uint32_t(0)); });
}
// when 30588
Value w1179(const Call& c) { (void)c;     Value N8_12331 = c[0]; Value P15_12332 = c[1]; 
return Value(true);
}
// function 30834
static Sleeper g1214(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12425 = c[0]; 
Value l_12426 = ({ const Value t19073 = listed({Value(0.0), Value(1.0)}); ({ const Value t19074[] = {Value(function(w1215, "", 1, {S37_12425}, 2))}; invoke(t19073, NM(41), SITE(12334), t19074, uint32_t(1)); }); }); Value b_12427 = ({ const Value t19075 = l_12426; ({ const Value t19076[] = {Value(function(w1216, "", 2, {S37_12425}, 2))}; invoke(t19075, NM(41), SITE(12335), t19076, uint32_t(1)); }); });
Box* on13_12428 = box(Value(true));
(void)({ const Value t19077 = S37_12425; ({ const Value t19078[] = {({ const Value t19079 = Value(function(w1217, "", 0, {Value(reinterpret_cast<uint64_t>(on13_12428), 0), l_12426, b_12427}, 0)); call(t19079, undefined, nullptr, uint32_t(0)); })}; invoke(t19077, NM(283), SITE(12336), t19078, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19080 = S37_12425; ({ Arr* t19081 = array(1); spread(t19081, ({ const Value t19082 = l_12426; ({ const Value t19083[] = {Value(function(w1219, "", 2, {S37_12425}, 2))}; invoke(t19082, NM(41), SITE(12337), t19083, uint32_t(1)); }); })); const Value t19081r = invoke(t19080, NM(232), SITE(12338), t19081->a, uint32_t(t19081->n)); keep(t19081); t19081r; }); })});
(void)(on13_12428->v = Value(false));
(void)(co_await Each{({ const Value t19084 = S37_12425; ({ const Value t19085[] = {({ const Value t19086 = element(l_12426, 0.0); ({ const Value t19087[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(795)})}; invoke(t19086, NM(890), SITE(12339), t19087, uint32_t(3)); }); }), ({ const Value t19088 = element(l_12426, 1.0); ({ const Value t19089[] = {TX(711), Value(6.0)}; invoke(t19088, NM(890), SITE(12340), t19089, uint32_t(2)); }); })}; invoke(t19084, NM(232), SITE(12341), t19085, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19090 = S37_12425; ({ const Value t19091[] = {({ const Value t19092 = element(l_12426, 0.0); ({ const Value t19093[] = {TX(656), Value(9.0), made(SHAPE(92), {TX(1017)})}; invoke(t19092, NM(890), SITE(12342), t19093, uint32_t(3)); }); }), ({ const Value t19094 = element(l_12426, 1.0); ({ const Value t19095[] = {TX(1035), Value(9.0)}; invoke(t19094, NM(890), SITE(12343), t19095, uint32_t(2)); }); })}; invoke(t19090, NM(232), SITE(12344), t19091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19096[] = {S37_12425, element(l_12426, 0.0), element(l_12426, 1.0), Value(10.0)}; call(G.chat_5348, undefined, t19096, uint32_t(4)); })});
(void)(on13_12428->v = Value(true));
(void)({ const Value t19097 = S37_12425; ({ const Value t19098[] = {({ const Value t19099 = Value(function(w1220, "", 0, {Value(reinterpret_cast<uint64_t>(on13_12428), 0), l_12426, b_12427}, 0)); call(t19099, undefined, nullptr, uint32_t(0)); })}; invoke(t19097, NM(283), SITE(12345), t19098, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19100 = S37_12425; ({ Arr* t19101 = array(1); spread(t19101, ({ const Value t19102 = l_12426; ({ const Value t19103[] = {Value(function(w1222, "", 1, {}, 2))}; invoke(t19102, NM(41), SITE(12346), t19103, uint32_t(1)); }); })); const Value t19101r = invoke(t19100, NM(232), SITE(12347), t19101->a, uint32_t(t19101->n)); keep(t19101); t19101r; }); })});
(void)(on13_12428->v = Value(false));
(void)({ const Value t19104 = b_12427; ({ const Value t19105[] = {Value(function(w1223, "", 1, {}, 2))}; invoke(t19104, NM(12), SITE(12348), t19105, uint32_t(1)); }); });
co_return undefined;
}
Value w1214(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1214(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33060
static Sleeper g1341(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12845 = c[0]; 
const Value t21663 = listOf(({ const Value t21662[] = {S37_12845, TX(660), Value(2.0), TX(35), Value(1.7)}; call(G.group4_949, undefined, t21662, uint32_t(5)); })); Value a2_12846 = element(t21663, 0.0); Value b_12847 = element(t21663, 1.0); Value c2_12848 = ({ const Value t21664 = S37_12845; ({ const Value t21665[] = {TX(653), TX(35)}; invoke(t21664, NM(888), SITE(13992), t21665, uint32_t(2)); }); }); Value g_12849 = ({ const Value t21666 = S37_12845; ({ const Value t21667[] = {TX(1308), Value((num(get(a2_12846, NM(0), SITE(13993))) - 0.85)), get(S37_12845, NM(74), SITE(13994)), made(SHAPE(235), {Value(0.5)})}; invoke(t21666, NM(895), SITE(13995), t21667, uint32_t(4)); }); });
(void)({ const Value t21671 = ({ const Value t21670 = ({ const Value t21669 = ({ const Value t21668 = TX(900); set(b_12847, NM(84), t21668, SITE(13996)); t21668; }); set(a2_12846, NM(84), t21669, SITE(13997)); t21669; }); set(b_12847, NM(433), t21670, SITE(13998)); t21670; }); set(a2_12846, NM(433), t21671, SITE(13999)); t21671; });
(void)({ const Value t21672 = c2_12848; const Value t21674 = get(t21672, NM(0), SITE(14000)); const double t21675 = (num(t21674) - 5.0); set(t21672, NM(0), Value(t21675), SITE(14001)); t21675; });
Value tie_12850 = ({ const Value t21676 = S37_12845; ({ const Value t21677[] = {({ const Value t21678 = Value(function(w1342, "", 0, {g_12849, a2_12846, b_12847}, 0)); call(t21678, undefined, nullptr, uint32_t(0)); })}; invoke(t21676, NM(283), SITE(14002), t21677, uint32_t(1)); }); });
(void)({ tie_12850; undefined; });
(void)(co_await Each{({ const Value t21679 = S37_12845; ({ const Value t21680[] = {({ const Value t21681 = a2_12846; ({ const Value t21682[] = {add(get(S37_12845, NM(0), SITE(14003)), Value(0.85)), get(S37_12845, NM(74), SITE(14004)), made(SHAPE(190), {Value(0.6), Value(true)})}; invoke(t21681, NM(886), SITE(14005), t21682, uint32_t(3)); }); }), ({ const Value t21683 = b_12847; ({ const Value t21684[] = {Value((num(get(S37_12845, NM(0), SITE(14006))) - 0.85)), get(S37_12845, NM(74), SITE(14007)), made(SHAPE(190), {Value(0.6), Value(true)})}; invoke(t21683, NM(886), SITE(14008), t21684, uint32_t(3)); }); })}; invoke(t21679, NM(232), SITE(14009), t21680, uint32_t(2)); }); })});
(void)({ const double t21685 = 0.02; set(g_12849, NM(603), Value(t21685), SITE(14010)); t21685; });
(void)({ const double t21687 = ({ const double t21686 = 0.0; set(b_12847, NM(433), Value(t21686), SITE(14011)); t21686; }); set(a2_12846, NM(433), Value(t21687), SITE(14012)); t21687; });
(void)(co_await Each{({ const Value t21688 = S37_12845; ({ const Value t21689[] = {({ const Value t21690 = a2_12846; ({ const Value t21691[] = {TX(1035), Value(3.0)}; invoke(t21690, NM(890), SITE(14013), t21691, uint32_t(2)); }); }), ({ const Value t21692 = b_12847; ({ const Value t21693[] = {TX(663), Value(3.0)}; invoke(t21692, NM(890), SITE(14014), t21693, uint32_t(2)); }); })}; invoke(t21688, NM(232), SITE(14015), t21689, uint32_t(2)); }); })});
(void)({ const Value t21694 = S37_12845; ({ const Value t21695[] = {({ const Value t21696 = c2_12848; ({ const Value t21697[] = {Value((num(get(S37_12845, NM(0), SITE(14016))) - 2.4)), get(S37_12845, NM(74), SITE(14017)), G.slow2_948}; invoke(t21696, NM(886), SITE(14018), t21697, uint32_t(3)); }); })}; invoke(t21694, NM(283), SITE(14019), t21695, uint32_t(1)); }); });
(void)({ const double t21698 = 1.0; set(g_12849, NM(180), Value(t21698), SITE(14020)); t21698; });
(void)({ const Value t21699 = S37_12845; ({ const Value t21700[] = {TX(1111), Value((-20.0)), g_12849}; invoke(t21699, NM(870), SITE(14021), t21700, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21701 = S37_12845; ({ const Value t21702[] = {({ const Value t21703 = a2_12846; ({ const Value t21704[] = {TX(771), Value(1.6)}; invoke(t21703, NM(890), SITE(14022), t21704, uint32_t(2)); }); }), ({ const Value t21705 = b_12847; ({ const Value t21706[] = {TX(771), Value(1.6)}; invoke(t21705, NM(890), SITE(14023), t21706, uint32_t(2)); }); })}; invoke(t21701, NM(232), SITE(14024), t21702, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21707 = c2_12848; ({ const Value t21708[] = {TX(452), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21707, NM(890), SITE(14025), t21708, uint32_t(3)); }); })});
(void)({ const double t21709 = 0.0; set(g_12849, NM(180), Value(t21709), SITE(14026)); t21709; });
(void)({ const double t21710 = 0.5; set(g_12849, NM(603), Value(t21710), SITE(14027)); t21710; });
(void)({ const Value t21712 = ({ const Value t21711 = TX(900); set(b_12847, NM(433), t21711, SITE(14028)); t21711; }); set(a2_12846, NM(433), t21712, SITE(14029)); t21712; });
(void)(co_await Each{({ const Value t21713 = S37_12845; ({ const Value t21714[] = {({ const Value t21715 = a2_12846; ({ const Value t21716[] = {add(element(get(S37_12845, NM(288), SITE(14030)), 1.0), Value(4.0)), get(S37_12845, NM(74), SITE(14031)), made(SHAPE(190), {Value(1.0), Value(true)})}; invoke(t21715, NM(886), SITE(14032), t21716, uint32_t(3)); }); }), ({ const Value t21717 = b_12847; ({ const Value t21718[] = {add(element(get(S37_12845, NM(288), SITE(14033)), 1.0), Value(2.3)), get(S37_12845, NM(74), SITE(14034)), made(SHAPE(190), {Value(1.0), Value(true)})}; invoke(t21717, NM(886), SITE(14035), t21718, uint32_t(3)); }); }), ({ const Value t21719 = Value(function(w1343, "", 0, {S37_12845, c2_12848}, 0)); call(t21719, undefined, nullptr, uint32_t(0)); })}; invoke(t21713, NM(232), SITE(14036), t21714, uint32_t(3)); }); })});
(void)({ const bool t21722 = ({ const bool t21721 = ({ const bool t21720 = true; set(b_12847, NM(896), Value(t21720), SITE(14037)); t21720; }); set(a2_12846, NM(896), Value(t21721), SITE(14038)); t21721; }); set(g_12849, NM(896), Value(t21722), SITE(14039)); t21722; });
(void)(co_await Each{({ const Value t21723 = c2_12848; ({ const Value t21724[] = {Value(1.0), G.slow2_948}; invoke(t21723, NM(892), SITE(14040), t21724, uint32_t(2)); }); })});
co_return undefined;
}
Value w1341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33117
Value w1347(const Call& c) { (void)c;   const Value S37_12854 = c.fn->held_()[0];  Value a2_12857 = c[0]; Value i_12858 = c[1]; 
return ({ const Value t21798 = a2_12857; ({ const Value t21799[] = {Value(({ double t21800 = (num(get(S37_12854, NM(0), SITE(14088))) - 1.8); (t21800 + (num(i_12858) * 1.2)); })), get(S37_12854, NM(74), SITE(14089))}; invoke(t21798, NM(886), SITE(14090), t21799, uint32_t(2)); }); });
}
// function 33231
Value w1365(const Call& c) { (void)c;   const Value S37_12900 = c.fn->held_()[0];  Value a2_12904 = c[0]; Value i_12905 = c[1]; 
return ({ const Value t22077 = a2_12904; ({ const Value t22078[] = {add(Value((num(get(S37_12900, NM(0), SITE(14281))) - 1.9)), i_12905), get(S37_12900, NM(74), SITE(14282))}; invoke(t22077, NM(886), SITE(14283), t22078, uint32_t(2)); }); });
}
// tail3 35955
Value f1429(double T4_13265, Value q2_13193, Value c2_13187, double swing3_13214, Value run9_13201, bool moving_13200, Value o_13192) { 
if (truthy(get(q2_13193, NM(970), SITE(15022)))) {
{
const Value t22980 = listOf(get(q2_13193, NM(970), SITE(15023))); Value a2_13271 = element(t22980, 0.0); Value b_13272 = element(t22980, 1.0);
(void)({ const Value t22981 = c2_13187; invoke(t22981, NM(132), SITE(15024), nullptr, uint32_t(0)); });
(void)({ const Value t22982 = c2_13187; ({ const Value t22983[] = {a2_13271, b_13272}; invoke(t22982, NM(139), SITE(15025), t22983, uint32_t(2)); }); });
(void)({ const Value t22984 = c2_13187; ({ const Value t22985[] = {Value((num(a2_13271) - 0.1)), add(b_13272, Value(0.22)), Value((num(a2_13271) - 0.24)), add(b_13272, Value(0.1))}; invoke(t22984, NM(322), SITE(15026), t22985, uint32_t(4)); }); });
(void)({ const Value t22986 = c2_13187; ({ const Value t22987[] = {Value(((num(a2_13271) - 0.32) - (0.02 * swing3_13214))), Value((num(b_13272) - 0.32))}; invoke(t22986, NM(138), SITE(15027), t22987, uint32_t(2)); }); });
(void)({ const double t22988 = (0.045 + T4_13265); set(c2_13187, NM(135), Value(t22988), SITE(15028)); t22988; });
(void)({ const Value t22989 = c2_13187; invoke(t22989, NM(136), SITE(15029), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_13193, NM(93), SITE(15030)))) {
return undefined;
}
const Value t22990 = listOf(get(q2_13193, NM(93), SITE(15031))); Value X_13266 = element(t22990, 0.0); Value Y_13267 = element(t22990, 1.0); Value dx_13268 = element(t22990, 2.0); Value dy_13269 = element(t22990, 3.0); Value t_13270 = element(t22990, 4.0);
(void)({ const Value t22991 = c2_13187; invoke(t22991, NM(132), SITE(15032), nullptr, uint32_t(0)); });
(void)({ const Value t22992 = c2_13187; ({ const Value t22993[] = {X_13266, Y_13267}; invoke(t22992, NM(139), SITE(15033), t22993, uint32_t(2)); }); });
if (truthy(({ const Value t22995 = get(q2_13193, NM(603), SITE(15034)); !truthy(t22995) ? t22995 : ({ const Value t22994 = run9_13201; truthy(t22994) ? t22994 : Value((moving_13200 && !equal(get(o_13192, NM(971), SITE(15035)), Value(false)))); }); }))) {
{
(void)({ const Value t22996 = c2_13187; ({ const Value t22997[] = {add(X_13266, Value((num(element(get(q2_13193, NM(603), SITE(15036)), 0.0)) * 0.6))), add(Y_13267, Value((num(element(get(q2_13193, NM(603), SITE(15037)), 1.0)) * 0.8)))}; invoke(t22996, NM(138), SITE(15038), t22997, uint32_t(2)); }); });
(void)({ const Value t22998 = c2_13187; ({ const Value t22999[] = {add(X_13266, element(get(q2_13193, NM(603), SITE(15039)), 0.0)), add(Y_13267, element(get(q2_13193, NM(603), SITE(15040)), 1.0))}; invoke(t22998, NM(138), SITE(15041), t22999, uint32_t(2)); }); });
}
} else {
if (truthy(run9_13201)) {
(void)({ const Value t23000 = c2_13187; ({ const Value t23001[] = {Value((num(X_13266) - (0.2 * num(get(q2_13193, NM(401), SITE(15042)))))), add(Y_13267, Value(0.06)), Value((num(X_13266) - (0.42 * num(get(q2_13193, NM(401), SITE(15043)))))), Value((num(Y_13267) - (0.14 * num(get(q2_13193, NM(401), SITE(15044))))))}; invoke(t23000, NM(322), SITE(15045), t23001, uint32_t(4)); }); });
} else {
(void)({ const Value t23002 = c2_13187; ({ const Value t23003[] = {add(X_13266, Value((num(dx_13268) * 1.2))), add(Y_13267, Value((num(dy_13269) * 0.4))), add(add(X_13266, dx_13268), Value(((swing3_13214 * 0.16) * std::fabs(num(dy_13269))))), add(Y_13267, dy_13269)}; invoke(t23002, NM(322), SITE(15046), t23003, uint32_t(4)); }); });
}
}
(void)({ const Value t23004 = add(t_13270, Value(T4_13265)); set(c2_13187, NM(135), t23004, SITE(15047)); t23004; });
(void)({ const Value t23005 = c2_13187; invoke(t23005, NM(136), SITE(15048), nullptr, uint32_t(0)); });
return undefined;
}
// function 41168
Value w1540(const Call& c) { (void)c;   const Value ax2_14198 = c.fn->held_()[0];  Value q2_14208 = c[0]; 
return ({ Obj* t24932 = object(2); copyInto(t24932, q2_14208); t24932->put(NM(571), f1539(get(q2_14208, NM(202), SITE(16337)), ax2_14198)); Value{t24932}; });
}
// function 42597
Value w1628(const Call& c) { Globals& G = *now_; (void)c;   const Value t_14717 = c.fn->held_()[0]; const Value sd_14685 = c.fn->held_()[1]; Box* e_14715 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_14719 = c[0]; 
return Value(({ double t26862 = (0.5 + (0.5 * num(t_14717))); (t26862 + (0.18 * num(({ const Value t26861[] = {sd_14685, Value((1014.0 + double(i32(num(e_14715->v)) & i32(7.0)))), Value((num(X_14719) / 6.0))}; call(G.noise_30, undefined, t26861, uint32_t(3)); })))); }));
}
// function 43913
Value w1720(const Call& c) { Globals& G = *now_; (void)c;   Box* l_15360 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t27737 = G.OURS_33; (t27737 + ({ double t27736 = G.LANE_32; (t27736 * (num(l_15360->v) - 0.5)); })); }));
}
// function 43916
Value w1726(const Call& c) { (void)c;     Value q2_15367 = c[0]; 
return Value((less(get(q2_15367, NM(523), SITE(18363)), Value(0.4), 1) && less(get(q2_15367, NM(480), SITE(18364)), Value(0.4), 0)));
}
// one7 44040
Value f1756(Value X02_15473, Value X12_15474, Value z0_15475, Value z1_15476, Value c2_15464, Value PX_15465, Value PY_15466, Value H5_15471) { 
(void)({ const Value t27854 = c2_15464; ({ const Value t27855[] = {({ const Value t27856[] = {X02_15473, z0_15475}; call(PX_15465, undefined, t27856, uint32_t(2)); }), ({ const Value t27857[] = {({ const Value t27858[] = {X02_15473}; call(H5_15471, undefined, t27858, uint32_t(1)); }), z0_15475}; call(PY_15466, undefined, t27857, uint32_t(2)); })}; invoke(t27854, NM(139), SITE(18456), t27855, uint32_t(2)); }); });
(void)({ const Value t27859 = c2_15464; ({ const Value t27860[] = {({ const Value t27861[] = {X12_15474, z0_15475}; call(PX_15465, undefined, t27861, uint32_t(2)); }), ({ const Value t27862[] = {({ const Value t27863[] = {X12_15474}; call(H5_15471, undefined, t27863, uint32_t(1)); }), z0_15475}; call(PY_15466, undefined, t27862, uint32_t(2)); })}; invoke(t27859, NM(138), SITE(18457), t27860, uint32_t(2)); }); });
(void)({ const Value t27864 = c2_15464; ({ const Value t27865[] = {({ const Value t27866[] = {X12_15474, z1_15476}; call(PX_15465, undefined, t27866, uint32_t(2)); }), ({ const Value t27867[] = {({ const Value t27868[] = {X12_15474}; call(H5_15471, undefined, t27868, uint32_t(1)); }), z1_15476}; call(PY_15466, undefined, t27867, uint32_t(2)); })}; invoke(t27864, NM(138), SITE(18458), t27865, uint32_t(2)); }); });
(void)({ const Value t27869 = c2_15464; ({ const Value t27870[] = {({ const Value t27871[] = {X02_15473, z1_15476}; call(PX_15465, undefined, t27871, uint32_t(2)); }), ({ const Value t27872[] = {({ const Value t27873[] = {X02_15473}; call(H5_15471, undefined, t27873, uint32_t(1)); }), z1_15476}; call(PY_15466, undefined, t27872, uint32_t(2)); })}; invoke(t27869, NM(138), SITE(18459), t27870, uint32_t(2)); }); });
(void)({ const Value t27874 = c2_15464; invoke(t27874, NM(137), SITE(18460), nullptr, uint32_t(0)); });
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
// top2 51417
Value f1960(double i_18025, Value world_17095, double gap3_18014, Box* PX_17125, double z_18009, Box* RG_17107, Value st4_17096, Box* land_17111, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, bool pole2_18010, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double X_18026 = ((i_18025 + (0.15 * num(({ const Value t33662[] = {get(world_17095, NM(72), SITE(21766)), Value(640.0), Value(i_18025)}; call(G.hash_29, undefined, t33662, uint32_t(3)); })))) * gap3_18014); Value x_18027 = f2094(Value(X_18026), Value(z_18009), carX_17120, s2_17116, f3_17114, dz_17106); Value G14_18028 = ({ const Value t33665 = element(RG_17107->v, get(({ const Value t33663 = world_17095; ({ const Value t33664[] = {Value(X_18026), get(st4_17096, NM(93), SITE(21767))}; invoke(t33663, NM(6), SITE(21768), t33664, uint32_t(2)); }); }), NM(348), SITE(21769))); truthy(t33665) ? t33665 : Value(object()); }); Value H5_18029 = ({ const Value t33666 = land_17111->v; ({ const Value t33667[] = {Value(X_18026), Value(z_18009)}; invoke(t33666, NM(6), SITE(21770), t33667, uint32_t(2)); }); }); Value dry7_18030 = ({ const Value t33675 = ({ const Value t33670 = f1959(X_18026, world_17095, pole2_18010, st4_17096); !truthy(t33670) ? t33670 : Value(!truthy(({ const Value t33668 = get(land_17111->v, NM(302), SITE(21771)); ({ const Value t33669[] = {Value(X_18026), Value(z_18009)}; invoke(t33668, NM(463), SITE(21772), t33669, uint32_t(2)); }); }))); }); !truthy(t33675) ? t33675 : Value(less(H5_18029, (truthy(get(G14_18028, NM(434), SITE(21778))) ? Value((Jmax(0.0, num(({ const Value t33674 = ({ Value t33672; t33672 = ({ const Value t33673 = get(G14_18028, NM(394), SITE(21773)); if (t33673.none()) goto L33671; get(t33673, NM(395), SITE(21774)); }); L33671: t33672; }); truthy(t33674) ? t33674 : Value(0.0); }))) + 0.5)) : (truthy(get(G14_18028, NM(394), SITE(21777))) ? add(get(get(G14_18028, NM(394), SITE(21775)), NM(395), SITE(21776)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_18027, Value((f2095(H5_18029, Value(z_18009), yh_17122, H0_17119, f3_17114, dz_17106) + 1.0)), Value(X_18026), dry7_18030});
}
// function 52307
Value w2010(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18462 = c[0]; Value i_18463 = c[1]; 
return ({ const Value t35119 = c2_17093->v; const Value t35120 = element(t35119, (truthy(i_18463) ? TX(87) : TX(88))); ({ const Value t35121[] = {element(p_18462, 0.0), Value(({ Value t35122 = element(p_18462, 1.0); (num(t35122) - num(element(p_18462, 2.0))); }))}; call(t35120, t35119, t35121, uint32_t(2)); }); });
}
// function 52557
Value w2015(const Call& c) { (void)c;   const double X_18495 = num(c.fn->held_()[0]);  Value i_18496 = c[0]; 
return Value(((equal(get(i_18496, NM(9), SITE(22632)), TX(97)) && less(Value(X_18495), get(i_18496, NM(81), SITE(22633)), 1)) && less(Value(X_18495), get(i_18496, NM(82), SITE(22634)), 0)));
}
// far_ 53154
Value f2071(Value q2_18852, Box* L2_17146, Value z_18832, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
return ({ const Value t36210[] = {({ const Value t36211[] = {q2_18852, get(L2_17146->v, NM(207), SITE(23273)), Value((0.3 * num(get(L2_17146->v, NM(182), SITE(23274)))))}; call(G.mixc_1313, undefined, t36211, uint32_t(3)); }), get(L2_17146->v, NM(238), SITE(23275)), Value((less(z_18832, Value(52.0), 1) ? f2112(z_18832, st4_17096, here3_17117) : 0.0))}; call(G.mixc_1313, undefined, t36210, uint32_t(3)); });
}
// top2 52376
Value f2174(Value i_19367, Box* X02_17221, double dX_17220, Value A3_17226, Box* seaNow_17211, Value world_17095, Box* PX_17125, Box* PY_17126, Value P14_17224, Value V3_17225, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double X_19368 = num(add(X02_17221->v, Value((num(i_19367) * dX_17220)))); Value z_19369 = ({ Value t37039 = element(A3_17226, i_19367); add(t37039, Value((truthy(seaNow_17211->v) ? (4.2 + (1.2 * num(({ const Value t37038[] = {get(world_17095, NM(72), SITE(23732)), Value(645.0), Value((X_19368 / 9.0))}; call(G.noise_30, undefined, t37038, uint32_t(3)); })))) : 5.0))); });
return listed({f2094(Value(X_19368), z_19369, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(Value(({ Value t37041 = element(P14_17224, i_19367); (num(t37041) - ({ Value t37040 = element(V3_17225, i_19367); (num(t37040) * (less(element(V3_17225, i_19367), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_19369, yh_17122, H0_17119, f3_17114, dz_17106))});
}
// function 53207
Value w2190(const Call& c) { (void)c;   Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_19446 = c.fn->held_()[1]; const Value laneZ3_17326 = c.fn->held_()[2]; const Value world_17095 = c.fn->held_()[3]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_17094 = c.fn->held_()[7]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore_17153 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_17152 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value st4_17096 = c.fn->held_()[36]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye3_17118 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[90].b);   
return f2065(o_19446, f2188(o_19446, world_17095), undefined, world_17095, f3_17114, dz_17106, PX_17125, box10_17094, right_17124, PY_17126, vel_17102, headlamp_17333, glare_17161, thick_17163, c2_17093, L2_17146, time_17108, own8_17101, mo_17100, veh_17331, carX_17120, s2_17116, yh_17122, H0_17119, need3_17154, bore_17153, SOFT7_17149, onGround_17152, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, land_17111, st4_17096, v_17103, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, near11_17229, clearOf_17236, kit__17193, eye3_17118, note2_17191, rests_17097, facing_17133, w_17098);
}
// at11 53653
Value f2204(double i_19580, Value H5_19557, double i0_19554, double R3_19553) { 
return element(H5_19557, ((i_19580 - i0_19554) + R3_19553));
}
// X 53665
Value f2206(Value s2_19586, Value x_19545, double a2_19550, Value b_19551, Value w_19547) { 
return add(x_19545, Value((({ double t37388 = (num(s2_19586) - a2_19550); (t37388 / (num(b_19551) - a2_19550)); }) * num(w_19547))));
}
// area5 58713
Value f2342(Value l_20510, Value q2_20511, Value c2_20493, Value o_20492, Value x_20489, Value m3_20491, Value y_20490) { 
(void)({ const Value t39238 = c2_20493; invoke(t39238, NM(132), SITE(25195), nullptr, uint32_t(0)); });
{ double i_20512 = 0.0;
for (; ({ double t39240 = i_20512; less(Value(t39240), lengthOf(l_20510, SITE(25196)), 0); }); (i_20512 = (i_20512 + 1.0))) {
(void)({ const Value t39241 = c2_20493; const Value t39242 = element(t39241, (truthy(i_20512) ? TX(87) : TX(88))); ({ const Value t39243[] = {f2340(element(element(l_20510, i_20512), 0.0), x_20489, m3_20491), Value(f2341(element(element(l_20510, i_20512), 1.0), y_20490, m3_20491))}; call(t39242, t39241, t39243, uint32_t(2)); }); });
} }
(void)({ const Value t39244 = c2_20493; invoke(t39244, NM(137), SITE(25197), nullptr, uint32_t(0)); });
(void)({ const Value t39245 = q2_20511; set(c2_20493, NM(49), t39245, SITE(25198)); t39245; });
(void)({ const Value t39246 = c2_20493; invoke(t39246, NM(134), SITE(25199), nullptr, uint32_t(0)); });
if (less(get(o_20492, NM(74), SITE(25200)), Value(1000.0), 0)) {
(void)({ const Value t39247 = c2_20493; invoke(t39247, NM(136), SITE(25201), nullptr, uint32_t(0)); });
}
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
// tint4 67633
Value f2562(Value q2_22022, Value mixc12_22006, Value L2_22004, double air_22008) { 
return ({ const Value t42515[] = {({ const Value t42516[] = {({ const Value t42517 = L2_22004; ({ const Value t42518[] = {q2_22022}; invoke(t42517, NM(229), SITE(27226), t42518, uint32_t(1)); }); }), get(L2_22004, NM(238), SITE(27227)), Value(air_22008)}; call(mixc12_22006, undefined, t42516, uint32_t(3)); }), get(L2_22004, NM(62), SITE(27228)), Value((0.18 * (1.0 - num(get(L2_22004, NM(223), SITE(27229))))))}; call(mixc12_22006, undefined, t42515, uint32_t(3)); });
}
// skyline3 70103
Value f2648(Value K_22799, Value z_22800, Value i0_22801, Value N8_22802, Value x02_22803, Value dx_22804, Value SP_22805, Value Y_22806) { Globals& G = *now_; 
const Value t44148 = K_22799; needObject(t44148); Value c2_22807 = get(t44148, NM(99), SITE(28201)); Value L2_22808 = get(t44148, NM(190), SITE(28202)); Value css11_22809 = get(t44148, NM(188), SITE(28203)); Value mixc12_22810 = get(t44148, NM(189), SITE(28204)); Value tone3_22811 = get(t44148, NM(248), SITE(28205)); Value sd_22812 = get(get(K_22799, NM(90), SITE(28206)), NM(72), SITE(28207)); double G14_22813 = (less(z_22800, Value(1500.0), 1) ? 46.0 : (less(z_22800, Value(600.0), 1) ? 44.0 : 40.0)); double m3_22814 = ({ Value t44149 = get(K_22799, NM(154), SITE(28208)); (num(t44149) / num(add(z_22800, get(K_22799, NM(249), SITE(28209))))); }); Value q0_22815 = ({ const Value t44150 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t44151[] = {Value(function(w2649, "", 1, {css11_22809, mixc12_22810, tone3_22811, z_22800, L2_22808}, 2))}; invoke(t44150, NM(41), SITE(28210), t44151, uint32_t(1)); }); }); Value ink_22816 = ({ const Value t44152[] = {get(K_22799, NM(195), SITE(28211)), Value((0.4 * (1.0 - num(({ const Value t44153 = K_22799; ({ const Value t44154[] = {z_22800}; invoke(t44153, NM(256), SITE(28212), t44154, uint32_t(1)); }); })))))}; call(css11_22809, undefined, t44152, uint32_t(2)); });
(void)({ const double t44155 = 0.7; set(c2_22807, NM(135), Value(t44155), SITE(28213)); t44155; });
{ Box* i_22818 = box(Value((std::floor(((num(i0_22801) * num(dx_22804)) / G14_22813)) - 1.0)));
for (bool t44156 = false;; t44156 = true) { if (t44156) { i_22818 = box(i_22818->v); (i_22818->v = Value((num(i_22818->v) + 1.0)));
 } if (!({ Value t44157 = i_22818->v; less(t44157, Value((std::ceil(((num(add(i0_22801, N8_22802)) * num(dx_22804)) / G14_22813)) + 1.0)), 2); })) break;
{
double X_22820 = (num(i_22818->v) * G14_22813); double on13_22821 = ({ Value t44162 = ({ const Value t44158 = get(K_22799, NM(90), SITE(28214)); ({ const Value t44159[] = {Value(X_22820), Value(function(w2651, "", 1, {}, 2))}; invoke(t44158, NM(266), SITE(28215), t44159, uint32_t(2)); }); }); (num(t44162) * (0.35 + (0.65 * num(({ const Value t44160[] = {({ const Value t44161[] = {sd_22812, add(Value(2341.0), z_22800), Value((X_22820 / 900.0))}; call(G.noise_30, undefined, t44161, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_28, undefined, t44160, uint32_t(3)); }))))); });
if (((on13_22821 < 0.12) || less(f2650(0.0, sd_22812, z_22800, i_22818), Value(0.82), 1))) {
continue;
}
double h4_22822 = (({ double t44164 = (16.0 + (40.0 * num(f2650(1.0, sd_22812, z_22800, i_22818)))); (t44164 + ({ double t44163 = (less(z_22800, Value(600.0), 1) ? 190.0 : 70.0); (t44163 * Jpow(num(f2650(2.0, sd_22812, z_22800, i_22818)), 4.0)); })); }) * on13_22821); double w_22823 = (16.0 + (18.0 * num(f2650(3.0, sd_22812, z_22800, i_22818)))); Value x_22824 = ({ const Value t44165 = K_22799; ({ const Value t44166[] = {Value(X_22820), z_22800}; invoke(t44165, NM(260), SITE(28216), t44166, uint32_t(2)); }); }); Value y_22825 = add(element(Y_22806, ({ const Value t44167[] = {Value(Jround(((num(x_22824) - num(x02_22803)) / num(SP_22805)))), Value(0.0), Value((num(N8_22802) - 1.0))}; call(G.clamp_25, undefined, t44167, uint32_t(3)); })), Value(2.0));
if ((((less(x_22824, get(K_22799, NM(264), SITE(28217)), 1) || ({ Value t44168 = add(x_22824, Value((w_22823 * m3_22814))); less(t44168, get(get(K_22799, NM(204), SITE(28218)), NM(0), SITE(28219)), 0); })) || ((h4_22822 * m3_22814) < 2.0)) || (less(({ const Value t44169 = get(K_22799, NM(62), SITE(28220)); ({ const Value t44170[] = {Value(X_22820), z_22800}; invoke(t44169, NM(6), SITE(28221), t44170, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t44171 = get(K_22799, NM(90), SITE(28222)); ({ const Value t44172[] = {Value(X_22820)}; invoke(t44171, NM(338), SITE(28223), t44172, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t44173[] = {K_22799, glue({TX(1251), z_22800, TX(102), i_22818->v}), x_22824, y_22825, Value(m3_22814), listed({Value(((-3.0) / m3_22814)), Value((h4_22822 + (3.0 / m3_22814))), Value((w_22823 + (3.0 / m3_22814))), Value((3.0 / m3_22814))}), Value(function(w2652, "", 1, {q0_22815, y_22825, Value(h4_22822), Value(m3_22814), x_22824, Value(w_22823), ink_22816, sd_22812, Value(reinterpret_cast<uint64_t>(i_22818), 0), z_22800, L2_22808, css11_22809}, 2)), Value(function(w2653, "", 0, {}, 2))}; call(G.kept4_1368, undefined, t44173, uint32_t(8)); });
}
} }
return undefined;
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
// function 81800
Value w2870(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_24815 = c.fn->held_()[0];  Value e_24818 = c[0]; 
return ({ Obj* t48644 = object(3); copyInto(t48644, e_24818); t48644->put(NM(707), ({ const Value t48645[] = {Value(((num(get(e_24818, NM(6), SITE(30720))) - num(s2_24815)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp_25, undefined, t48645, uint32_t(3)); })); t48644->put(NM(871), Value(({ Value t48646 = get(e_24818, NM(871), SITE(30721)); (num(t48646) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_24818, NM(6), SITE(30722))) - num(s2_24815)))) / 8.0)))); }))); Value{t48644}; });
}
// design 83312
Value f2890(Value Q_24961, Value z_24962, double j_24963, Value o_24964) { Globals& G = *now_; 
Value kind3_24966 = ({ const Value t48929 = get(o_24964, NM(9), SITE(30917)); truthy(t48929) ? t48929 : ({ const Value t48925[] = {({ const Value t48928 = ({ Value t48927 = G.MIXES_2423; element(t48927, ({ const Value t48926 = get(o_24964, NM(557), SITE(30918)); truthy(t48926) ? t48926 : get(Q_24961, NM(9), SITE(30919)); })); }); truthy(t48928) ? t48928 : get(G.MIXES_2423, NM(362), SITE(30920)); }), f2891(1.0, Q_24961, z_24962, j_24963)}; call(G.choose_2424, undefined, t48925, uint32_t(2)); }); }); const Value t48930 = listOf(element(G.WIDE6_2425, kind3_24966)); Value a2_24967 = element(t48930, 0.0); Value b_24968 = element(t48930, 1.0);
return made(SHAPE(444), {kind3_24966, Value(Jround(num(({ const Value t48931[] = {a2_24967, b_24968, f2891(2.0, Q_24961, z_24962, j_24963)}; call(G.mix_26, undefined, t48931, uint32_t(3)); })))), Value(Jround(num(({ Arr* t48932 = array(2); spread(t48932, get(o_24964, NM(401), SITE(30921))); t48932->push(Value(({ Value t48934 = f2891(3.0, Q_24961, z_24962, j_24963); Jpow(num(t48934), num(({ const Value t48933 = get(o_24964, NM(1562), SITE(30922)); truthy(t48933) ? t48933 : Value(1.2); }))); }))); const Value t48932r = call(G.mix_26, undefined, t48932->a, uint32_t(t48932->n)); keep(t48932); t48932r; })))), Value(std::floor((num(f2891(4.0, Q_24961, z_24962, j_24963)) * 997.0)))});
}
// function 83979
Value w2977(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25462 = c.fn->held_()[0]; const double z_25464 = num(c.fn->held_()[1]); const Value Q_25463 = c.fn->held_()[2]; const Value U2_25465 = c.fn->held_()[3];   
const Value t50043 = K_25462; needObject(t50043); Value c2_25466 = get(t50043, NM(99), SITE(31635)); const Value t50045 = listOf(({ const Value t50044[] = {K_25462, Value(z_25464), Value(3.0)}; call(G.span3_2414, undefined, t50044, uint32_t(3)); })); Value x02_25467 = element(t50045, 0.0); Value x12_25468 = element(t50045, 1.0); double a2_25469 = Jmax(num(x02_25467), num(({ const Value t50046 = Q_25463; ({ const Value t50047[] = {Value(z_25464)}; invoke(t50046, NM(100), SITE(31636), t50047, uint32_t(1)); }); }))); double b_25470 = Jmin(num(x12_25468), num(({ const Value t50048 = Q_25463; ({ const Value t50049[] = {Value(z_25464)}; invoke(t50048, NM(169), SITE(31637), t50049, uint32_t(1)); }); })));
if ((b_25470 <= a2_25469)) {
return undefined;
}
(void)({ const Value t50050 = c2_25466; invoke(t50050, NM(132), SITE(31638), nullptr, uint32_t(0)); });
{ double X_25471 = (std::ceil((a2_25469 / 2.4)) * 2.4);
for (; (X_25471 < b_25470); (void)(X_25471 = (X_25471 + 2.4))) {
{
(void)({ const Value t50052 = c2_25466; ({ const Value t50053[] = {({ const Value t50054 = K_25462; ({ const Value t50055[] = {Value(X_25471), Value(z_25464)}; invoke(t50054, NM(260), SITE(31639), t50055, uint32_t(2)); }); }), ({ const Value t50056 = K_25462; ({ const Value t50057[] = {add(({ const Value t50058 = Q_25463; ({ const Value t50059[] = {Value(X_25471)}; invoke(t50058, NM(336), SITE(31640), t50059, uint32_t(1)); }); }), Value(0.3)), Value(z_25464)}; invoke(t50056, NM(261), SITE(31641), t50057, uint32_t(2)); }); })}; invoke(t50052, NM(139), SITE(31642), t50053, uint32_t(2)); }); });
(void)({ const Value t50060 = c2_25466; ({ const Value t50061[] = {({ const Value t50062 = K_25462; ({ const Value t50063[] = {Value(X_25471), Value(z_25464)}; invoke(t50062, NM(260), SITE(31643), t50063, uint32_t(2)); }); }), ({ const Value t50064 = K_25462; ({ const Value t50065[] = {add(({ const Value t50066 = Q_25463; ({ const Value t50067[] = {Value(X_25471)}; invoke(t50066, NM(336), SITE(31644), t50067, uint32_t(1)); }); }), Value(1.4)), Value(z_25464)}; invoke(t50064, NM(261), SITE(31645), t50065, uint32_t(2)); }); })}; invoke(t50060, NM(138), SITE(31646), t50061, uint32_t(2)); }); });
}
} }
for (Walk t50068(listed({Value(0.85), Value(1.4)})); t50068.next();) { Value h4_25472 = t50068.now();
{
(void)({ const Value t50069 = c2_25466; ({ const Value t50070[] = {({ const Value t50071 = K_25462; ({ const Value t50072[] = {Value(a2_25469), Value(z_25464)}; invoke(t50071, NM(260), SITE(31647), t50072, uint32_t(2)); }); }), ({ const Value t50073 = K_25462; ({ const Value t50074[] = {add(({ const Value t50075 = Q_25463; ({ const Value t50076[] = {Value(a2_25469)}; invoke(t50075, NM(336), SITE(31648), t50076, uint32_t(1)); }); }), h4_25472), Value(z_25464)}; invoke(t50073, NM(261), SITE(31649), t50074, uint32_t(2)); }); })}; invoke(t50069, NM(139), SITE(31650), t50070, uint32_t(2)); }); });
{ double X_25473 = (std::ceil((a2_25469 / 12.0)) * 12.0);
for (; (X_25473 < b_25470); (void)(X_25473 = (X_25473 + 12.0))) {
(void)({ const Value t50078 = c2_25466; ({ const Value t50079[] = {({ const Value t50080 = K_25462; ({ const Value t50081[] = {Value(X_25473), Value(z_25464)}; invoke(t50080, NM(260), SITE(31651), t50081, uint32_t(2)); }); }), ({ const Value t50082 = K_25462; ({ const Value t50083[] = {add(({ const Value t50084 = Q_25463; ({ const Value t50085[] = {Value(X_25473)}; invoke(t50084, NM(336), SITE(31652), t50085, uint32_t(1)); }); }), h4_25472), Value(z_25464)}; invoke(t50082, NM(261), SITE(31653), t50083, uint32_t(2)); }); })}; invoke(t50078, NM(138), SITE(31654), t50079, uint32_t(2)); }); });
} }
(void)({ const Value t50086 = c2_25466; ({ const Value t50087[] = {({ const Value t50088 = K_25462; ({ const Value t50089[] = {Value(b_25470), Value(z_25464)}; invoke(t50088, NM(260), SITE(31655), t50089, uint32_t(2)); }); }), ({ const Value t50090 = K_25462; ({ const Value t50091[] = {add(({ const Value t50092 = Q_25463; ({ const Value t50093[] = {Value(b_25470)}; invoke(t50092, NM(336), SITE(31656), t50093, uint32_t(1)); }); }), h4_25472), Value(z_25464)}; invoke(t50090, NM(261), SITE(31657), t50091, uint32_t(2)); }); })}; invoke(t50086, NM(138), SITE(31658), t50087, uint32_t(2)); }); });
}
}
(void)({ const Value t50098 = ({ const Value t50094 = K_25462; ({ const Value t50095[] = {({ const Value t50096 = U2_25465; ({ const Value t50097[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t50096, NM(601), SITE(31659), t50097, uint32_t(1)); }); }), Value(0.85)}; invoke(t50094, NM(188), SITE(31660), t50095, uint32_t(2)); }); }); set(c2_25466, NM(131), t50098, SITE(31661)); t50098; });
(void)({ const double t50099 = 1.0; set(c2_25466, NM(135), Value(t50099), SITE(31662)); t50099; });
(void)({ const Value t50100 = c2_25466; invoke(t50100, NM(136), SITE(31663), nullptr, uint32_t(0)); });
return undefined;
}
// farWall 84578
Value f3031(Value B8_25861, double T4_25862, Value kind3_25863, Value sd_25864) { Globals& G = *now_; 
Value q2_25866 = element(made(SHAPE(460), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_25863);
double n3_25867 = (equal(kind3_25863, TX(1964)) ? 3.0 : 9.0);
{ double j_25869 = 0.0;
for (; (j_25869 < n3_25867); (j_25869 = (j_25869 + 1.0))) {
{
double y_25870 = ({ double t51179 = (6.0 + (j_25869 * 13.0)); (t51179 + (5.0 * num(f3032(j_25869, sd_25864)))); }); double x_25871 = (((-T4_25862) / 2.0) + ((T4_25862 * 0.04) * num(f3032((j_25869 + 9.0), sd_25864)))); double W6_25872 = (T4_25862 * (0.5 + (0.5 * num(f3032((j_25869 + 20.0), sd_25864)))));
(void)({ const Value t51180 = B8_25861; ({ const Value t51181[] = {Value((x_25871 + ((T4_25862 - W6_25872) * num(f3032((j_25869 + 30.0), sd_25864))))), Value(y_25870), Value(W6_25872), Value(7.4), ({ const Value t51182 = q2_25866; ({ const Value t51183[] = {Value(function(w3033, "", 1, {}, 2))}; invoke(t51182, NM(41), SITE(32259), t51183, uint32_t(1)); }); }), Value(0.0)}; invoke(t51180, NM(204), SITE(32260), t51181, uint32_t(6)); }); });
(void)({ const Value t51184 = B8_25861; ({ const Value t51185[] = {Value(((x_25871 + ((T4_25862 - W6_25872) * num(f3032((j_25869 + 30.0), sd_25864)))) + 1.0)), Value((((x_25871 + ((T4_25862 - W6_25872) * num(f3032((j_25869 + 30.0), sd_25864)))) + W6_25872) - 1.0)), Value((y_25870 + 1.0)), Value((y_25870 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_25864, Value(j_25869)), Value((equal(kind3_25863, TX(1964)) ? 0.3 : 0.6)), ((Jmod(j_25869, 3.0) == 1.0) ? G.COOL_2358 : G.WARM17_2357)}; invoke(t51184, NM(1568), SITE(32261), t51185, uint32_t(11)); }); });
if (!equal(kind3_25863, TX(1639))) {
(void)({ const Value t51186 = B8_25861; ({ const Value t51187[] = {Value((x_25871 + ((T4_25862 - W6_25872) * num(f3032((j_25869 + 30.0), sd_25864))))), Value((y_25870 - 0.6)), Value(W6_25872), Value(1.9), add(sd_25864, Value(j_25869)), Value(0.5)}; invoke(t51186, NM(25), SITE(32262), t51187, uint32_t(6)); }); });
}
}
} }
{ double i_25874 = 0.0;
for (; (i_25874 < 4.0); (i_25874 = (i_25874 + 1.0))) {
{
double x_25875 = (((-T4_25862) / 2.0) + (T4_25862 * num(f3032((50.0 + i_25874), sd_25864))));
(void)({ const Value t51189 = B8_25861; ({ const Value t51190[] = {listed({listed({Value(x_25875), Value(0.0)}), listed({Value(x_25875), Value(120.0)})}), ({ const Value t51191 = B8_25861; ({ const Value t51192[] = {(truthy(double(i32(i_25874) & i32(1.0))) ? G.COOL_2358 : G.WARM17_2357), Value(0.8), Value(0.3)}; invoke(t51191, NM(171), SITE(32263), t51192, uint32_t(3)); }); }), Value(0.7)}; invoke(t51189, NM(195), SITE(32264), t51190, uint32_t(3)); }); });
}
} }
if (equal(kind3_25863, TX(1639))) {
{ double i_25876 = 0.0;
for (; (i_25876 < 4.0); (i_25876 = (i_25876 + 1.0))) {
(void)({ const Value t51194 = B8_25861; ({ const Value t51195[] = {listed({listed({Value(((-T4_25862) / 2.0)), Value((20.0 + (i_25876 * 26.0)))}), listed({Value((T4_25862 / 2.0)), Value((20.0 + (i_25876 * 26.0)))})}), ({ Value t51196 = G.METAL2_2365; element(t51196, Jmod(i_25876, 3.0)); }), Value(3.0)}; invoke(t51194, NM(195), SITE(32265), t51195, uint32_t(3)); }); });
} }
}
return undefined;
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
// function 87926
Value w3220(const Call& c) { (void)c;   const double x_27238 = num(c.fn->held_()[0]); const Value name_27224 = c.fn->held_()[1]; const double h4_27240 = num(c.fn->held_()[2]); const double y_27239 = num(c.fn->held_()[3]); const double post2_27241 = num(c.fn->held_()[4]);  Value d_27242 = c[0]; 
return listed({listed({Value((x_27238 + (((num(d_27242) * num(lengthOf(name_27224, SITE(34128)))) * h4_27240) * 0.24))), Value(((y_27239 - 0.35) - post2_27241))}), listed({Value((x_27238 + (((num(d_27242) * num(lengthOf(name_27224, SITE(34129)))) * h4_27240) * 0.24))), Value((y_27239 - 0.3))})});
}
// function 89918
Value w3337(const Call& c) { (void)c;   const Value K_28125 = c.fn->held_()[0];  Value q2_28134 = c[0]; 
return ({ const Value t56164 = get(K_28125, NM(90), SITE(35216)); ({ const Value t56165[] = {q2_28134}; invoke(t56164, NM(338), SITE(35217), t56165, uint32_t(1)); }); });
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
// signal 90841
Value f3413(Value K_28698, Value P14_28699, double a2_28700, double kind3_28701, Value s2_28702) { Globals& G = *now_; 
Value f3_28703 = ({ const Value t57686[] = {K_28698}; call(G.near6_1913, undefined, t57686, uint32_t(1)); }); Value st4_28704 = ({ const Value t57692 = ({ Value t57688; t57688 = ({ const Value t57689 = get(K_28698, NM(90), SITE(35959)); const Value t57690 = get(t57689, NM(1617), SITE(35960)); if (t57690.none()) goto L57687; ({ const Value t57691[] = {get(K_28698, NM(81), SITE(35961)), s2_28702}; call(t57690, t57689, t57691, uint32_t(2)); }); }); L57687: t57688; }); !t57692.none() ? t57692 : Value(0.0); });
if (!truthy(kind3_28701)) {
{
(void)({ const Value t57693 = P14_28699; ({ const Value t57694[] = {listed({listed({listed({Value(a2_28700), Value(0.0)}), listed({Value(a2_28700), Value(5.7)})}), listed({listed({Value(a2_28700), Value(5.5)}), listed({Value((a2_28700 + 2.6)), Value(5.7)})})}), ({ const Value t57695[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_28703, undefined, t57695, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P14_28699, NM(191), SITE(35962))))))}; invoke(t57693, NM(205), SITE(35963), t57694, uint32_t(3)); }); });
(void)({ const Value t57696 = P14_28699; ({ const Value t57697[] = {Value((a2_28700 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t57698[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_28703, undefined, t57698, uint32_t(1)); })}; invoke(t57696, NM(204), SITE(35964), t57697, uint32_t(5)); }); });
(void)({ const Value t57699 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t57700[] = {Value(function(w3414, "", 2, {Value(a2_28700), st4_28704, P14_28699, K_28698, f3_28703}, 2))}; invoke(t57699, NM(12), SITE(35965), t57700, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t57701 = P14_28699; ({ const Value t57702[] = {listed({listed({listed({Value(a2_28700), Value(0.0)}), listed({Value(a2_28700), Value(3.3)})})}), ({ const Value t57703[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_28703, undefined, t57703, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_28699, NM(191), SITE(35966))))))}; invoke(t57701, NM(205), SITE(35967), t57702, uint32_t(3)); }); });
(void)({ const Value t57704 = P14_28699; ({ const Value t57705[] = {Value((a2_28700 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t57706[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_28703, undefined, t57706, uint32_t(1)); })}; invoke(t57704, NM(204), SITE(35968), t57705, uint32_t(5)); }); });
bool go4_28709 = equal(st4_28704, Value(0.0));
(void)({ const Value t57707 = P14_28699; ({ const Value t57708[] = {Value((a2_28700 - 0.15)), Value((go4_28709 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t57709 = K_28698; ({ const Value t57710[] = {(go4_28709 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t57709, NM(188), SITE(35969), t57710, uint32_t(1)); }); }), Value(false)}; invoke(t57707, NM(204), SITE(35970), t57708, uint32_t(6)); }); });
(void)({ const Value t57711[] = {K_28698, ({ const Value t57712 = P14_28699; ({ const Value t57713[] = {Value(a2_28700)}; invoke(t57712, NM(76), SITE(35971), t57713, uint32_t(1)); }); }), ({ const Value t57714 = P14_28699; ({ const Value t57715[] = {Value((go4_28709 ? 2.7 : 3.1))}; invoke(t57714, NM(198), SITE(35972), t57715, uint32_t(1)); }); }), Value((1.1 * num(get(P14_28699, NM(191), SITE(35973))))), (go4_28709 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t57716[] = {K_28698}; call(G.eve3_2639, undefined, t57716, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t57711, uint32_t(6)); });
}
}
return undefined;
}
// templehall 90965
Value f3425(Value K_28792, Value i_28793, Value T4_28794) { Globals& G = *now_; 
Value P14_28795 = ({ const Value t57979[] = {K_28792, T4_28794}; call(G.at6_2743, undefined, t57979, uint32_t(2)); }); Value s2_28796 = get(i_28793, NM(72), SITE(36092)); double w_28797 = (20.0 + (8.0 * num(({ const Value t57980 = T4_28794; ({ const Value t57981[] = {Value(1.0)}; invoke(t57980, NM(97), SITE(36093), t57981, uint32_t(1)); }); }))));
(void)({ const Value t57982[] = {K_28792, P14_28795, listed({listed({Value(((-w_28797) * 0.82)), Value(11.0), TX(2103)}), listed({Value((w_28797 * 0.8)), Value(10.0), TX(2150)}), listed({Value((w_28797 * 1.02)), Value(8.0), TX(2111)})}), s2_28796}; call(G.trees_2748, undefined, t57982, uint32_t(4)); });
(void)f3385(K_28792, P14_28795, 0.0, w_28797, made(SHAPE(537), {s2_28796, Value(less(({ const Value t57983 = T4_28794; ({ const Value t57984[] = {Value(2.0)}; invoke(t57983, NM(97), SITE(36094), t57984, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t57986 = listed({TX(2171), TX(2172), TX(2173), TX(2174)}); element(t57986, ({ const Value t57985[] = {s2_28796, Value(4.0)}; call(G.mod2_2693, undefined, t57985, uint32_t(2)); })); })}));
for (Walk t57987(listed({Value(((-w_28797) * 0.56)), Value((w_28797 * 0.56))})); t57987.next();) { Value a2_28799 = t57987.now();
(void)({ const Value t57988[] = {K_28792, P14_28795, a2_28799, Value(2.4)}; call(G.lantern_2737, undefined, t57988, uint32_t(4)); });
}
(void)f3426(K_28792, P14_28795, ((-w_28797) * 0.98), s2_28796);
Value t_28798 = ({ const Value t57989[] = {K_28792}; call(G.hourOf_2628, undefined, t57989, uint32_t(1)); });
if ((less(t_28798, Value(6.0), 1) && less(t_28798, Value(18.0), 0))) {
(void)({ const Value t57990[] = {K_28792, add(get(i_28793, NM(81), SITE(36095)), Value(3.0)), Value((num(get(i_28793, NM(74), SITE(36096))) - 0.4)), Value(3.0), s2_28796, Value((w_28797 * 0.6))}; call(G.crowd_2745, undefined, t57990, uint32_t(6)); });
}
return undefined;
}
Value w3425(const Call& c) { (void)c;  return Value(f3425(c[0], c[1], c[2])); }
// line8 96071
Value f3548(double s0_29743, Value s1_29744, Value f3_29745, double w_29746, Value c2_29747, Value S03_29731, Value S110_29732, Value flat9_29729) { Globals& G = *now_; if (missing(w_29746)) w_29746 = 0.07; if (missing(c2_29747)) c2_29747 = G.WHITE25_2924; 
{ double s2_29748 = Jmax(s0_29743, num(S03_29731));
for (; (s2_29748 < (Jmin(num(s1_29744), num(S110_29732)) - 0.01)); (void)(s2_29748 = (s2_29748 + 5.0))) {
{
double e_29749 = Jmin(Jmin((s2_29748 + 5.0), num(s1_29744)), num(S110_29732)); Value o_29750 = ({ const Value t60164[] = {Value(s2_29748)}; call(f3_29745, undefined, t60164, uint32_t(1)); }); Value q2_29751 = ({ const Value t60165[] = {Value(e_29749)}; call(f3_29745, undefined, t60165, uint32_t(1)); });
if ((equal(o_29750, null) || equal(q2_29751, null))) {
continue;
}
(void)({ const Value t60166[] = {Value(s2_29748), Value(e_29749), Value((num(o_29750) - w_29746)), add(o_29750, Value(w_29746)), c2_29747, Value(0.03), Value(3.0), Value((num(q2_29751) - w_29746)), add(q2_29751, Value(w_29746))}; call(flat9_29729, undefined, t60166, uint32_t(9)); });
}
} }
return undefined;
}
// function 97950
Value w3583(const Call& c) { (void)c;   const Value l_30027 = c.fn->held_()[0];  Value i_30042 = c[0]; 
return Value(equal(get(element(l_30027, i_30042), NM(9), SITE(37836)), TX(2242)));
}
// fr 99644
Value f3784(Value q2_31136, Value sc_31084) { 
return ({ const Value t62714 = sc_31084; ({ const Value t62715[] = {q2_31136, Value(0.8)}; invoke(t62714, NM(245), SITE(39183), t62715, uint32_t(2)); }); });
}
// function 101879
Value w3846(const Call& c) { (void)c;   const Value b_31579 = c.fn->held_()[0];  Value v_31581 = c[0]; Value e_31582 = c[1]; 
return Value((num(element(b_31579, e_31582)) - num(v_31581)));
}
// X 102118
double f3894(Value v_31822, double x_31814, double tw_31770, double kE_31772) { 
return ((x_31814 + (tw_31770 / 2.0)) + (num(v_31822) * kE_31772));
}
// first3 102444
Value f3962(double s2_32160, Value Y_32146, Value len_31766, Value back0_31979, Value base9_31972, Value O2_31970, Box* topH_31798, Value roof4_31973, Value E2_31755, Value bay4_31974) { 
Value l_32161 = ({ const Value t64451 = Y_32146; ({ const Value t64452[] = {Value(function(w3963, "", 0, {}, 2))}; invoke(t64451, NM(41), SITE(40165), t64452, uint32_t(1)); }); }); double m4_32162 = std::ceil(((num(len_31766) - num(back0_31979)) * 2.0));
Value left_32163 = lengthOf(l_32161, SITE(40166));
{ double i_32164 = 0.0;
for (; truthy(({ const bool t64454 = (i_32164 < m4_32162); !t64454 ? Value(t64454) : left_32163; })); (i_32164 = (i_32164 + 1.0))) {
{
Value z_32165 = add(back0_31979, Value((((s2_32160 > 0.0) ? i_32164 : ((m4_32162 - 1.0) - i_32164)) / 2.0))); const Value t64455 = listOf(f3924(z_32165, O2_31970, len_31766, topH_31798, base9_31972, roof4_31973, E2_31755, bay4_31974)); Value t_32166 = element(t64455, 0.0); Value b_32167 = element(t64455, 1.0);
{ double j_32168 = Jmax(0.0, std::ceil(((num(b_32167) - 1.0) - num(base9_31972))));
for (; (({ double t64457 = j_32168; less(Value(t64457), lengthOf(l_32161, SITE(40167)), 0); }) && less(element(Y_32146, j_32168), t_32166, 2)); (j_32168 = (j_32168 + 1.0))) {
if (equal(element(l_32161, j_32168), null)) {
{
(void)({ double t64461 = j_32168; ({ const Value t64460 = ({ const Value t64458 = O2_31970; ({ const Value t64459[] = {element(Y_32146, j_32168), z_32165, Value(s2_32160)}; invoke(t64458, NM(949), SITE(40168), t64459, uint32_t(3)); }); }); put(l_32161, Value(t64461), t64460); t64460; }); });
(left_32163 = Value((num(left_32163) - 1.0)));
}
}
} }
}
} }
return l_32161;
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
// function 126977
Value w4142(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_33199 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_33198 = c.fn->held_()[1]; const Value s2_33196 = c.fn->held_()[2]; const Value R3_33197 = c.fn->held_()[3];  Value p2_33200 = c[0]; 
bool low9_33201 = (std::cos((({ Value t66436 = q2_33199->v; (num(t66436) * num(G.TAU59_3772)); }) / 9.0)) < 0.1);
(void)({ const Value t66437 = p2_33200; ({ const Value t66438[] = {TX(2436), TX(2437), G.INK6_3773, Value(0.004)}; invoke(t66437, NM(755), SITE(41147), t66438, uint32_t(4)); }); });
(void)({ const Value t66439 = p2_33200; ({ const Value t66440[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_33198}; invoke(t66439, NM(97), SITE(41148), t66440, uint32_t(5)); }); });
{ double e_33202 = 0.0;
for (; (e_33202 < 9.0); (e_33202 = (e_33202 + 1.0))) {
(void)({ const Value t66442 = p2_33200; ({ const Value t66443[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_33202 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_33202 * 0.025)))})}), TX(2438), Value(0.007)}; invoke(t66442, NM(156), SITE(41149), t66443, uint32_t(3)); }); });
} }
(void)({ const Value t66444 = p2_33200; ({ const Value t66445[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(2429)}; invoke(t66444, NM(571), SITE(41150), t66445, uint32_t(2)); }); });
{ double e_33203 = 0.0;
for (; (e_33203 < 6.0); (e_33203 = (e_33203 + 1.0))) {
(void)({ const Value t66447 = p2_33200; ({ const Value t66448[] = {listed({listed({Value(((-0.106) - (e_33203 * 0.005))), Value((0.458 + (e_33203 * 0.025)))}), listed({Value((0.106 + (e_33203 * 0.005))), Value((0.458 + (e_33203 * 0.025)))})}), TX(2439), Value(0.006)}; invoke(t66447, NM(156), SITE(41151), t66448, uint32_t(3)); }); });
} }
for (Walk t66449(listed({Value((-1.0)), Value(1.0)})); t66449.next();) { Value d_33204 = t66449.now();
{
(void)({ const Value t66450 = p2_33200; ({ const Value t66451[] = {listed({listed({Value((num(d_33204) * 0.035)), Value(0.17)}), listed({Value((num(d_33204) * 0.083)), Value(0.6)})}), G.INK6_3773, Value(0.022)}; invoke(t66450, NM(156), SITE(41152), t66451, uint32_t(3)); }); });
(void)({ const Value t66452 = p2_33200; ({ const Value t66453[] = {listed({listed({Value((num(d_33204) * 0.035)), Value(0.17)}), listed({Value((num(d_33204) * 0.083)), Value(0.6)})}), TX(2440), Value(0.013)}; invoke(t66452, NM(156), SITE(41153), t66453, uint32_t(3)); }); });
(void)({ const Value t66454 = p2_33200; ({ const Value t66455[] = {Value(((num(d_33204) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(2423), G.INK6_3773, Value(0.02)}; invoke(t66454, NM(97), SITE(41154), t66455, uint32_t(7)); }); });
(void)({ const Value t66456 = p2_33200; ({ const Value t66457[] = {Value((num(d_33204) * 0.083)), Value(0.638), Value(0.02), TX(2424), G.INK6_3773, Value(0.003)}; invoke(t66456, NM(80), SITE(41155), t66457, uint32_t(6)); }); });
}
}
(void)({ const Value t66458 = p2_33200; ({ const Value t66459[] = {Value(0.0), Value(0.52), Value(0.014), TX(2441), G.INK6_3773, Value(0.003)}; invoke(t66458, NM(80), SITE(41156), t66459, uint32_t(6)); }); });
(void)({ const Value t66460 = p2_33200; ({ const Value t66461[] = {TX(2442), Value(0.0), TX(2427), Value(0.008)}; invoke(t66460, NM(755), SITE(41157), t66461, uint32_t(4)); }); });
(void)({ const Value t66462 = p2_33200; ({ const Value t66463[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(2443), Value(0.0)}; invoke(t66462, NM(97), SITE(41158), t66463, uint32_t(6)); }); });
if ((low9_33201 && !equal(get(s2_33196, NM(1634), SITE(41159)), Value(0.0)))) {
{
{ double n3_33205 = 0.0;
for (; (n3_33205 < 5.0); (n3_33205 = (n3_33205 + 1.0))) {
{
double x_33206 = ((-0.09) + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.15)); double y_33207 = (0.24 + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t66465 = p2_33200; ({ const Value t66466[] = {Value(x_33206), Value(y_33207), Value((0.04 + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R3_33197, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_3776 : G.CLOD_3777), Value(0.0), Value(0.008)}; invoke(t66465, NM(97), SITE(41160), t66466, uint32_t(7)); }); });
}
} }
(void)({ const Value t66467 = p2_33200; ({ const Value t66468[] = {glue({TX(2444)}), G.EARTH_3776, Value(0.0)}; invoke(t66467, NM(755), SITE(41161), t66468, uint32_t(3)); }); });
}
}
return undefined;
}
// bone 128037
Value f4162(Value ax2_33307, Value ay2_33308, Value bx2_33309, Value by2_33310, Value l1_33311, Value l2_33312, Value side7_33313) { Globals& G = *now_; 
double dx_33314 = (num(bx2_33309) - num(ax2_33307)); double dy_33315 = (num(by2_33310) - num(ay2_33308)); double d_33316 = ({ double t66712 = dx_33314; Jhypot(t66712, dy_33315); });
double top2_33317 = (num(add(l1_33311, l2_33312)) - 0.003);
if ((d_33316 > top2_33317)) {
{
double f3_33320 = (top2_33317 / d_33316);
(void)(dx_33314 = (dx_33314 * f3_33320));
(void)(dy_33315 = (dy_33315 * f3_33320));
(void)(d_33316 = top2_33317);
}
}
if ((d_33316 < 0.08)) {
{
(void)(d_33316 = 0.08);
(void)(dy_33315 = (-d_33316));
(void)(dx_33314 = 0.0);
}
}
double a2_33318 = ({ double t66716 = ({ double t66715 = ({ double t66713 = (num(l1_33311) * num(l1_33311)); (t66713 - (num(l2_33312) * num(l2_33312))); }); (t66715 + ({ double t66714 = d_33316; (t66714 * d_33316); })); }); (t66716 / (2.0 * d_33316)); }); double h4_33319 = (std::sqrt(Jmax(0.0, ((num(l1_33311) * num(l1_33311)) - (a2_33318 * a2_33318)))) * num(side7_33313));
(void)({ Value t66720 = G.J3_3855; ({ const Value t66719 = add(ax2_33307, Value(({ double t66718 = ({ double t66717 = (dx_33314 * a2_33318); (t66717 - (dy_33315 * h4_33319)); }); (t66718 / d_33316); }))); put(t66720, Value(0.0), t66719); t66719; }); });
(void)({ Value t66724 = G.J3_3855; ({ const Value t66723 = add(ay2_33308, Value(({ double t66722 = ({ double t66721 = (dy_33315 * a2_33318); (t66721 + (dx_33314 * h4_33319)); }); (t66722 / d_33316); }))); put(t66724, Value(1.0), t66723); t66723; }); });
(void)({ Value t66726 = G.J3_3855; ({ const Value t66725 = add(ax2_33307, Value(dx_33314)); put(t66726, Value(2.0), t66725); t66725; }); });
(void)({ Value t66728 = G.J3_3855; ({ const Value t66727 = add(ay2_33308, Value(dy_33315)); put(t66728, Value(3.0), t66727); t66727; }); });
return undefined;
}
Value w4162(const Call& c) { (void)c;  return Value(f4162(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// D9 132064
Value f4213(Value x2_33656, Value n3_33649, double hold4_33648) { 
Value o_33657 = ({ const Value t67502[] = {n3_33649}; construct(global(NM(397), SITE(41732)), t67502, uint32_t(1)); });
{ double i_33658 = 0.0;
for (; ({ double t67504 = i_33658; (t67504 < (num(n3_33649) - 3.0)); }); (i_33658 = (i_33658 + 1.0))) {
{
double e_33659 = (hold4_33648 * ({ double t67507 = ({ double t67506 = ({ Value t67505 = element(x2_33656, (i_33658 + 3.0)); (num(t67505) - (3.0 * num(element(x2_33656, (i_33658 + 2.0))))); }); (t67506 + (3.0 * num(element(x2_33656, (i_33658 + 1.0))))); }); (t67507 - num(element(x2_33656, i_33658))); }));
(void)({ const Value t67508 = o_33657; const Value t67509 = Value(i_33658); const Value t67510 = element(t67508, t67509); const double t67511 = (num(t67510) - e_33659); put(t67508, t67509, Value(t67511)); t67511; });
(void)({ const Value t67512 = o_33657; const Value t67513 = Value((i_33658 + 1.0)); const Value t67514 = element(t67512, t67513); const Value t67515 = add(t67514, Value((3.0 * e_33659))); put(t67512, t67513, t67515); t67515; });
(void)({ const Value t67516 = o_33657; const Value t67517 = Value((i_33658 + 2.0)); const Value t67518 = element(t67516, t67517); const double t67519 = (num(t67518) - (3.0 * e_33659)); put(t67516, t67517, Value(t67519)); t67519; });
(void)({ const Value t67520 = o_33657; const Value t67521 = Value((i_33658 + 3.0)); const Value t67522 = element(t67520, t67521); const Value t67523 = add(t67522, Value(e_33659)); put(t67520, t67521, t67523); t67523; });
}
} }
{ double i_33660 = 0.0;
for (; less(Value(i_33660), n3_33649, 0); (i_33660 = (i_33660 + 1.0))) {
(void)({ const Value t67525 = o_33657; const Value t67526 = Value(i_33660); const Value t67527 = element(t67525, t67526); const Value t67528 = add(t67527, element(x2_33656, i_33660)); put(t67525, t67526, t67528); t67528; });
} }
return o_33657;
}
// function 135499
Value w4230(const Call& c) { (void)c;   const Value k_33751 = c.fn->held_()[0];  Value q2_33752 = c[0]; 
return Value(equal(q2_33752, k_33751));
}
// bubble2 135916
Value f4234(Value x_33758, Value text2_33759, Value a2_33760, double top2_33761, Value w_33762, double alpha_33763, Value wide3_33764) { Globals& G = *now_; if (missing(alpha_33763)) alpha_33763 = 1.0; if (missing(wide3_33764)) wide3_33764 = Value(128.0); 
if (!(alpha_33763 > 0.01)) {
return undefined;
}
(void)({ const Value t67639 = ({ const Value t67638[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t67638, uint32_t(2)); }); set(x_33758, NM(48), t67639, SITE(41801)); t67639; });
Value words2_33765 = ({ const Value t67640 = text2_33759; ({ const Value t67641[] = {TX(183)}; invoke(t67640, NM(45), SITE(41802), t67641, uint32_t(1)); }); }); Value L2_33766 = listed({TX(26)});
for (Walk t67642(words2_33765); t67642.next();) { Value q2_33772 = t67642.now();
{
Value s2_33773 = (truthy(({ const Value t67645 = L2_33766; ({ const Value t67646[] = {Value((-1.0))}; invoke(t67645, NM(6), SITE(41804), t67646, uint32_t(1)); }); })) ? add(add(({ const Value t67643 = L2_33766; ({ const Value t67644[] = {Value((-1.0))}; invoke(t67643, NM(6), SITE(41803), t67644, uint32_t(1)); }); }), TX(183)), q2_33772) : q2_33772);
if (truthy(({ const bool t67651 = less(get(({ const Value t67647 = x_33758; ({ const Value t67648[] = {s2_33773}; invoke(t67647, NM(50), SITE(41805), t67648, uint32_t(1)); }); }), NM(51), SITE(41806)), wide3_33764, 1); !t67651 ? Value(t67651) : ({ const Value t67649 = L2_33766; ({ const Value t67650[] = {Value((-1.0))}; invoke(t67649, NM(6), SITE(41807), t67650, uint32_t(1)); }); }); }))) {
(void)({ const Value t67652 = L2_33766; ({ const Value t67653[] = {q2_33772}; invoke(t67652, NM(5), SITE(41808), t67653, uint32_t(1)); }); });
} else {
(void)({ const Value t67654 = s2_33773; put(L2_33766, Value((num(lengthOf(L2_33766, SITE(41809))) - 1.0)), t67654); t67654; });
}
}
}
double W6_33767 = num(add(({ const Value t67655 = global(NM(39), SITE(41810)); ({ Arr* t67656 = array(1); spread(t67656, ({ const Value t67657 = L2_33766; ({ const Value t67658[] = {Value(function(w4235, "", 1, {x_33758}, 2))}; invoke(t67657, NM(41), SITE(41811), t67658, uint32_t(1)); }); })); const Value t67656r = invoke(t67655, NM(252), SITE(41812), t67656->a, uint32_t(t67656->n)); keep(t67656); t67656r; }); }), Value(14.0))); double H5_33768 = ((num(lengthOf(L2_33766, SITE(41813))) * 14.0) + 8.0); Value l_33769 = ({ const Value t67659[] = {Value((num(a2_33760) - (W6_33767 * 0.5))), Value(4.0), Value(((num(w_33762) - W6_33767) - 4.0))}; call(G.clamp22_4044, undefined, t67659, uint32_t(3)); }); double y_33770 = Jmax(3.0, ((top2_33761 - H5_33768) - 7.0)); Value p_33771 = ({ const Value t67660[] = {a2_33760, add(l_33769, Value(10.0)), Value((num(add(l_33769, Value(W6_33767))) - 10.0))}; call(G.clamp22_4044, undefined, t67660, uint32_t(3)); });
(void)({ const Value t67661 = x_33758; invoke(t67661, NM(54), SITE(41814), nullptr, uint32_t(0)); });
(void)({ const double t67662 = alpha_33763; set(x_33758, NM(151), Value(t67662), SITE(41815)); t67662; });
(void)({ const Value t67663 = TX(2541); set(x_33758, NM(49), t67663, SITE(41816)); t67663; });
(void)({ const Value t67664 = G.INK8_4047; set(x_33758, NM(131), t67664, SITE(41817)); t67664; });
(void)({ const double t67665 = 1.2; set(x_33758, NM(135), Value(t67665), SITE(41818)); t67665; });
(void)({ const Value t67666 = x_33758; invoke(t67666, NM(132), SITE(41819), nullptr, uint32_t(0)); });
(void)({ const Value t67667 = x_33758; ({ const Value t67668[] = {l_33769, Value(y_33770), Value(W6_33767), Value(H5_33768), Value(6.0)}; invoke(t67667, NM(1468), SITE(41820), t67668, uint32_t(5)); }); });
(void)({ const Value t67669 = x_33758; invoke(t67669, NM(136), SITE(41821), nullptr, uint32_t(0)); });
(void)({ const Value t67670 = x_33758; invoke(t67670, NM(134), SITE(41822), nullptr, uint32_t(0)); });
(void)({ const Value t67671 = x_33758; invoke(t67671, NM(132), SITE(41823), nullptr, uint32_t(0)); });
(void)({ const Value t67672 = x_33758; ({ const Value t67673[] = {Value((num(p_33771) - 5.0)), Value(((y_33770 + H5_33768) - 0.6))}; invoke(t67672, NM(139), SITE(41824), t67673, uint32_t(2)); }); });
(void)({ const Value t67674 = x_33758; ({ const Value t67675[] = {p_33771, Value(((y_33770 + H5_33768) + 6.0))}; invoke(t67674, NM(138), SITE(41825), t67675, uint32_t(2)); }); });
(void)({ const Value t67676 = x_33758; ({ const Value t67677[] = {add(p_33771, Value(5.0)), Value(((y_33770 + H5_33768) - 0.6))}; invoke(t67676, NM(138), SITE(41826), t67677, uint32_t(2)); }); });
(void)({ const Value t67678 = x_33758; invoke(t67678, NM(134), SITE(41827), nullptr, uint32_t(0)); });
(void)({ const Value t67679 = x_33758; invoke(t67679, NM(132), SITE(41828), nullptr, uint32_t(0)); });
(void)({ const Value t67680 = x_33758; ({ const Value t67681[] = {Value((num(p_33771) - 5.0)), Value((y_33770 + H5_33768))}; invoke(t67680, NM(139), SITE(41829), t67681, uint32_t(2)); }); });
(void)({ const Value t67682 = x_33758; ({ const Value t67683[] = {p_33771, Value(((y_33770 + H5_33768) + 6.0))}; invoke(t67682, NM(138), SITE(41830), t67683, uint32_t(2)); }); });
(void)({ const Value t67684 = x_33758; ({ const Value t67685[] = {add(p_33771, Value(5.0)), Value((y_33770 + H5_33768))}; invoke(t67684, NM(138), SITE(41831), t67685, uint32_t(2)); }); });
(void)({ const Value t67686 = x_33758; invoke(t67686, NM(136), SITE(41832), nullptr, uint32_t(0)); });
(void)({ const Value t67687 = TX(2542); set(x_33758, NM(49), t67687, SITE(41833)); t67687; });
(void)({ const Value t67688 = TX(34); set(x_33758, NM(52), t67688, SITE(41834)); t67688; });
(void)({ const Value t67689 = L2_33766; ({ const Value t67690[] = {Value(function(w4236, "", 2, {x_33758, l_33769, Value(W6_33767), Value(y_33770)}, 2))}; invoke(t67689, NM(12), SITE(41835), t67690, uint32_t(1)); }); });
(void)({ const Value t67691 = x_33758; invoke(t67691, NM(61), SITE(41836), nullptr, uint32_t(0)); });
(void)({ const Value t67692 = TX(35); set(x_33758, NM(52), t67692, SITE(41837)); t67692; });
return listed({l_33769, Value(y_33770), Value(W6_33767), Value(H5_33768)});
}
// echo 137530
Value f4238(Value world_33785, Value s2_33786) { Globals& G = *now_; 
Value room7_33787 = (truthy(get(get(world_33785, NM(62), SITE(41859)), NM(1753), SITE(41860))) ? ({ const Value t67723 = get(world_33785, NM(62), SITE(41857)); ({ const Value t67724[] = {world_33785, s2_33786}; invoke(t67723, NM(1753), SITE(41858), t67724, uint32_t(2)); }); }) : null);
if (equal(room7_33787, TX(26))) {
return G.none_4076;
}
if (truthy(room7_33787)) {
{
Value h4_33789 = (equal(room7_33787, TX(636)) ? null : ({ Value t67726; t67726 = ({ const Value t67731 = ({ const Value t67730 = ({ const Value t67727 = get(world_33785, NM(62), SITE(41861)); const Value t67728 = get(t67727, NM(1754), SITE(41862)); if (t67728.none()) goto L67725; ({ const Value t67729[] = {world_33785, s2_33786}; call(t67728, t67727, t67729, uint32_t(2)); }); }); if (t67730.none()) goto L67725; get(t67730, NM(1348), SITE(41863)); }); ({ const Value t67732[] = {Value(function(w4239, "", 1, {s2_33786}, 2))}; invoke(t67731, NM(326), SITE(41864), t67732, uint32_t(1)); }); }); L67725: t67726; })); Value q2_33790 = ({ const Value t67733 = element(G.HALL2_4075, room7_33787); truthy(t67733) ? t67733 : get(G.HALL2_4075, NM(362), SITE(41865)); });
return (truthy(h4_33789) ? listed({element(q2_33790, 3.0), element(q2_33790, 2.0), ({ const Value t67734[] = {({ const Value t67735 = get(h4_33789, NM(98), SITE(41866)); truthy(t67735) ? t67735 : element(q2_33790, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp_25, undefined, t67734, uint32_t(3)); }), ({ const Value t67736[] = {({ const Value t67737 = get(h4_33789, NM(401), SITE(41867)); truthy(t67737) ? t67737 : element(q2_33790, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp_25, undefined, t67736, uint32_t(3)); })}) : listed({Value(({ Value t67745 = element(q2_33790, 3.0); (num(t67745) * num((equal(room7_33787, TX(636)) ? ({ const Value t67738[] = {({ const Value t67744 = ({ Value t67740; t67740 = ({ const Value t67741 = get(world_33785, NM(62), SITE(41868)); const Value t67742 = get(t67741, NM(1755), SITE(41869)); if (t67742.none()) goto L67739; ({ const Value t67743[] = {world_33785, s2_33786}; call(t67742, t67741, t67743, uint32_t(2)); }); }); L67739: t67740; }); !t67744.none() ? t67744 : Value(1.0); })}; call(G.clamp_25, undefined, t67738, uint32_t(1)); }) : Value(1.0)))); })), element(q2_33790, 2.0), element(q2_33790, 0.0), element(q2_33790, 1.0)}));
}
}
Value best2_33788 = G.none_4076;
for (Walk t67746(({ const Value t67747 = world_33785; ({ const Value t67748[] = {Value((num(s2_33786) - 60.0)), add(s2_33786, Value(60.0))}; invoke(t67747, NM(83), SITE(41870), t67748, uint32_t(2)); }); })); t67746.next();) { Value i_33792 = t67746.now();
{
if ((!equal(get(i_33792, NM(9), SITE(41871)), TX(42)) && !equal(get(i_33792, NM(9), SITE(41872)), TX(43)))) {
continue;
}
bool open10_33793 = equal(get(i_33792, NM(9), SITE(41873)), TX(43)); double k_33794 = (({ Value t67751 = ({ const Value t67749[] = {Value((num(s2_33786) - num(get(i_33792, NM(81), SITE(41874)))))}; call(G.deep3_4077, undefined, t67749, uint32_t(1)); }); (num(t67751) * num(({ const Value t67750[] = {Value((num(get(i_33792, NM(82), SITE(41875))) - num(s2_33786)))}; call(G.deep3_4077, undefined, t67750, uint32_t(1)); }))); }) * (open10_33793 ? 0.4 : 1.0));
if (((k_33794 < 0.004) || less(Value(k_33794), element(best2_33788, 0.0), 2))) {
continue;
}
const Value t67756 = listOf(({ const Value t67755 = ({ Value t67754 = G.SIZE2_4074; element(t67754, get(({ const Value t67752 = world_33785; ({ const Value t67753[] = {get(i_33792, NM(81), SITE(41876))}; invoke(t67752, NM(6), SITE(41877), t67753, uint32_t(1)); }); }), NM(385), SITE(41878))); }); truthy(t67755) ? t67755 : get(G.SIZE2_4074, NM(446), SITE(41879)); })); Value w_33795 = element(t67756, 0.0); Value h4_33796 = element(t67756, 1.0);
(void)(best2_33788 = listed({Value(k_33794), (open10_33793 ? Value(0.7) : ({ const Value t67757[] = {Value(({ Value t67758 = get(i_33792, NM(82), SITE(41880)); (num(t67758) - num(get(i_33792, NM(81), SITE(41881)))); })), w_33795, h4_33796}; call(G.fades_4073, undefined, t67757, uint32_t(3)); })), w_33795, h4_33796}));
}
}
return best2_33788;
}
// function 139076
Value w4305(const Call& c) { (void)c;   const Value l_34087 = c.fn->held_()[0]; const double n3_34089 = num(c.fn->held_()[1]);  Value __34091 = c[0]; Value k_34092 = c[1]; 
return element(l_34087, ({ Value t68308 = add(Value(n3_34089), k_34092); Jmod(num(t68308), num(lengthOf(l_34087, SITE(42570)))); }));
}
// start3 139139
Value f4316(Value s2_34110, Value c2_34111, Value e_34112, Box* bodily_33884, Box* OWNED2_33883, Box* FAULTS2_33826) { 
(void)f4314(c2_34111, bodily_33884, OWNED2_33883, FAULTS2_33826);
(void)({ const Value t68345 = ({ const Value t68343 = get(s2_34110, NM(1825), SITE(42606)); ({ const Value t68344[] = {Value(function(w4317, "", 1, {c2_34111}, 2))}; invoke(t68343, NM(4), SITE(42607), t68344, uint32_t(1)); }); }); set(s2_34110, NM(1825), t68345, SITE(42608)); t68345; });
(void)({ const Value t68349 = made(SHAPE(649), {get(e_34112, NM(107), SITE(42609)), e_34112, Value(array()), Value(!!truthy(({ Value t68347; t68347 = ({ const Value t68348 = get(e_34112, NM(1065), SITE(42610)); if (t68348.none()) goto L68346; get(t68348, NM(606), SITE(42611)); }); L68346: t68347; }))), Value(array())}); set(c2_34111, NM(422), t68349, SITE(42612)); t68349; });
return undefined;
}
// needs 139884
Value f4385(Value s2_34306, Value car3_34307, Value et_34308, Value trap_34309, Value mine4_34310) { Globals& G = *now_; if (missing(mine4_34310)) mine4_34310 = Value(true); 
Value c2_34311 = ({ Value t69011 = G.CARS3_4143; element(t69011, get(car3_34307, NM(78), SITE(43161))); }); bool bike_34312 = equal(get(c2_34311, NM(9), SITE(43162)), TX(1209)); Value y_34313 = get(c2_34311, NM(368), SITE(43163)); Value out7_34314 = Value(array());
if (bike_34312) {
(void)f4386(TX(2799), s2_34306, out7_34314);
}
if (less(et_34308, Value(14.0), 0)) {
(void)f4386(TX(2510), s2_34306, out7_34314);
}
if ((less(et_34308, Value(10.0), 0) || less(trap_34309, Value(217.0), 1))) {
(void)f4386(TX(2800), s2_34306, out7_34314);
}
if (((bike_34312 || equal(get(c2_34311, NM(9), SITE(43164)), TX(1142))) || equal(get(c2_34311, NM(9), SITE(43165)), TX(1268)))) {
return out7_34314;
}
bool spared_34317 = (((less(y_34313, Value(2014.0), 3) && less(et_34308, Value(9.0), 3)) && less(trap_34309, Value(240.0), 2)) || ((less(y_34313, Value(2008.0), 3) && less(et_34308, Value(10.0), 3)) && less(trap_34309, Value(217.0), 2)));
if ((equal(get(get(car3_34307, NM(1824), SITE(43166)), NM(9), SITE(43167)), TX(2801)) && less(et_34308, Value(14.0), 0))) {
(void)f4387(TX(2802), mine4_34310, car3_34307, out7_34314);
}
if (!spared_34317) {
{
if (less(et_34308, Value(12.0), 0)) {
(void)f4387(TX(2803), mine4_34310, car3_34307, out7_34314);
}
if ((less(et_34308, Value(10.0), 0) || less(trap_34309, Value(217.0), 1))) {
(void)f4387(TX(2804), mine4_34310, car3_34307, out7_34314);
} else {
if ((less(et_34308, Value(11.5), 0) && !truthy(get(get(car3_34307, NM(1915), SITE(43168)), NM(1917), SITE(43169))))) {
(void)f4387(TX(2805), mine4_34310, car3_34307, out7_34314);
}
}
}
}
if (less(trap_34309, Value(240.0), 1)) {
(void)f4387(TX(2806), mine4_34310, car3_34307, out7_34314);
}
return out7_34314;
}
Value w4385(const Call& c) { (void)c;  return Value(f4385(c[0], c[1], c[2], c[3], c[4])); }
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
// hint 142280
Value w4589(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34982 = c[0]; Value screen5_34983 = c[1]; Value arg_34984 = c[2]; 
if ((!equal(screen5_34983, TX(3369)) && (less(get(get(s2_34982, NM(1802), SITE(45711)), NM(930), SITE(45712)), Value(2.0), 1) || less(get(s2_34982, NM(368), SITE(45713)), Value(1.0), 1)))) {
return TX(26);
}
Value e_34985 = get(s2_34982, NM(1899), SITE(45714));
if (truthy(e_34985)) {
return (equal(get(e_34985, NM(1681), SITE(45723)), TX(494)) ? (truthy(get(e_34985, NM(1664), SITE(45715))) ? TX(3376) : TX(3377)) : ((!equal(get(e_34985, NM(1681), SITE(45721)), TX(3061)) || !truthy(get(e_34985, NM(1920), SITE(45722)))) ? TX(26) : ((less(get(e_34985, NM(1958), SITE(45718)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t71610[] = {({ const Value t71612 = ({ const Value t71611[] = {s2_34982}; call(G.carOf_4303, undefined, t71611, uint32_t(1)); }); truthy(t71612) ? t71612 : made(SHAPE(738), {Value(array())}); }), get(e_34985, NM(1300), SITE(45719))}; call(G.lastRuns_4221, undefined, t71610, uint32_t(2)); }), SITE(45720)))) ? (truthy(get(e_34985, NM(59), SITE(45716))) ? TX(3378) : TX(3379)) : (truthy(get(e_34985, NM(59), SITE(45717))) ? TX(26) : TX(3380)))));
}
if (equal(screen5_34983, TX(2713))) {
return (truthy(({ const Value t71617 = get(s2_34982, NM(1889), SITE(45734)); truthy(t71617) ? t71617 : get(s2_34982, NM(1900), SITE(45735)); })) ? TX(26) : ((!truthy(lengthOf(get(s2_34982, NM(1363), SITE(45731)), SITE(45732))) && !truthy(get(s2_34982, NM(1890), SITE(45733)))) ? TX(3381) : (truthy(({ const Value t71616 = ({ const Value t71615 = get(get(s2_34982, NM(1802), SITE(45724)), NM(930), SITE(45725)); truthy(t71615) ? t71615 : Value((!truthy(get(s2_34982, NM(1890), SITE(45726))) && !truthy(({ const Value t71613 = get(s2_34982, NM(1363), SITE(45727)); ({ const Value t71614[] = {Value(function(w4590, "", 1, {s2_34982}, 2))}; invoke(t71613, NM(8), SITE(45728), t71614, uint32_t(1)); }); })))); }); truthy(t71616) ? t71616 : Value(!truthy(get(element(get(f4560(s2_34982), NM(2018), SITE(45729)), 1.0), NM(1908), SITE(45730)))); })) ? TX(26) : TX(3382))));
}
if (equal(screen5_34983, TX(3344))) {
return (truthy(lengthOf(get(s2_34982, NM(1363), SITE(45736)), SITE(45737))) ? TX(26) : TX(3383));
}
if (equal(screen5_34983, TX(3369))) {
{
Value q2_34987 = f4466(s2_34982, arg_34984); Value c2_34988 = ({ const Value t71620 = get(s2_34982, NM(1890), SITE(45738)); truthy(t71620) ? t71620 : element(({ const Value t71618 = get(s2_34982, NM(1363), SITE(45739)); ({ const Value t71619[] = {Value(function(w4591, "", 1, {q2_34987}, 2))}; invoke(t71618, NM(4), SITE(45740), t71619, uint32_t(1)); }); }), 0.0); }); double late_34989 = (truthy(({ const Value t71627 = c2_34988; !truthy(t71627) ? t71627 : get(q2_34987, NM(1960), SITE(45745)); })) ? ({ Value t71626 = ({ const Value t71621[] = {c2_34988}; call(G.expected_4222, undefined, t71621, uint32_t(1)); }); (num(t71626) - num(({ const Value t71622 = global(NM(39), SITE(45741)); ({ Arr* t71623 = array(1); spread(t71623, ({ const Value t71624 = get(q2_34987, NM(1363), SITE(45742)); ({ const Value t71625[] = {Value(function(w4592, "", 1, {}, 2))}; invoke(t71624, NM(41), SITE(45743), t71625, uint32_t(1)); }); })); const Value t71623r = invoke(t71622, NM(251), SITE(45744), t71623->a, uint32_t(t71623->n)); keep(t71623); t71623r; }); }))); }) : 0.0);
if ((late_34989 > 0.4)) {
return glue({TX(3384), ((late_34989 > 1.5) ? add(Value(Jround(late_34989)), TX(3385)) : TX(3386)), TX(3387)});
}
return (truthy(({ const Value t71633 = ({ const Value t71632 = ({ const bool t71631 = !truthy(({ Value t71629; t71629 = ({ const Value t71630 = q2_34987; if (t71630.none()) goto L71628; get(t71630, NM(1920), SITE(45746)); }); L71628: t71629; })); t71631 ? Value(t71631) : get(q2_34987, NM(59), SITE(45747)); }); truthy(t71632) ? t71632 : Value(less(get(get(s2_34982, NM(1802), SITE(45748)), NM(930), SITE(45749)), Value(2.0), 1)); }); truthy(t71633) ? t71633 : Value(less(get(s2_34982, NM(368), SITE(45750)), Value(1.0), 1)); })) ? TX(26) : TX(3388));
}
}
return TX(26);
}
// function 143153
Value w4620(const Call& c) { (void)c;   const Value w_35162 = c.fn->held_()[0]; const Value k_35159 = c.fn->held_()[1]; const double top2_35167 = num(c.fn->held_()[2]); const Value X_35160 = c.fn->held_()[3]; const Value P14_35157 = c.fn->held_()[4];  Value p2_35184 = c[0]; 
double L2_35185 = (num(w_35162) / num(k_35159)); double up6_35186 = (top2_35167 / num(k_35159));
{ double a2_35187 = (Jmod((num(({ const Value t72101[] = {get(P14_35157, NM(99), SITE(46024))}; call(X_35160, undefined, t72101, uint32_t(1)); })) / num(k_35159)), 1.4) - 1.4);
for (; (a2_35187 < L2_35185); (void)(a2_35187 = (a2_35187 + 1.4))) {
{
(void)({ const Value t72102 = p2_35184; ({ const Value t72103[] = {Value(a2_35187), Value(0.0), Value(0.1), Value(up6_35186), TX(3527), Value(0.0)}; invoke(t72102, NM(97), SITE(46025), t72103, uint32_t(6)); }); });
if ((up6_35186 > 0.5)) {
(void)({ const Value t72104 = p2_35184; ({ const Value t72105[] = {listed({listed({Value((a2_35187 + 0.05)), Value(0.0)}), listed({Value((a2_35187 + 0.75)), Value(Jmin(up6_35186, 0.75))}), listed({Value((a2_35187 + 1.45)), Value(0.0)})}), TX(3528), Value(0.05)}; invoke(t72104, NM(156), SITE(46026), t72105, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t72106 = p2_35184; ({ const Value t72107[] = {Value(0.0), Value(0.0), Value(L2_35185), Value(0.1), TX(3529)}; invoke(t72106, NM(97), SITE(46027), t72107, uint32_t(5)); }); });
return undefined;
}
// function 143288
Value w4664(const Call& c) { (void)c;     Value p2_35264 = c[0]; 
(void)({ const Value t72280 = p2_35264; ({ const Value t72281[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3579), Value(0.035)}; invoke(t72280, NM(156), SITE(46123), t72281, uint32_t(3)); }); });
for (Walk t72282(listed({Value((-0.12)), Value(0.12)})); t72282.next();) { Value q2_35265 = t72282.now();
for (Walk t72283(listed({Value((-0.022)), Value(0.022)})); t72283.next();) { Value e_35266 = t72283.now();
(void)({ const Value t72284 = p2_35264; ({ const Value t72285[] = {q2_35265, e_35266, Value(0.024), TX(3579), Value(0.0)}; invoke(t72284, NM(80), SITE(46124), t72285, uint32_t(5)); }); });
}
}
return undefined;
}
// function 144471
Value w4742(const Call& c) { (void)c;   const Value w_35562 = c.fn->held_()[0]; const Value k_35559 = c.fn->held_()[1]; const Value X_35560 = c.fn->held_()[2]; const Value P14_35557 = c.fn->held_()[3];  Value p2_35589 = c[0]; 
double L2_35590 = (num(w_35562) / num(k_35559));
(void)({ const Value t72953 = p2_35589; ({ const Value t72954[] = {Value(0.0), Value(0.02), Value(L2_35590), Value(0.11), TX(3689)}; invoke(t72953, NM(97), SITE(46560), t72954, uint32_t(5)); }); });
(void)({ const Value t72955 = p2_35589; ({ const Value t72956[] = {Value(0.0), Value(0.0), Value(L2_35590), Value(0.025), TX(3690)}; invoke(t72955, NM(97), SITE(46561), t72956, uint32_t(5)); }); });
(void)({ const Value t72957 = p2_35589; ({ const Value t72958[] = {Value(0.0), Value(0.125), Value(L2_35590), Value(0.02), TX(3691)}; invoke(t72957, NM(97), SITE(46562), t72958, uint32_t(5)); }); });
(void)({ const Value t72959 = p2_35589; ({ const Value t72960[] = {TX(3692), Value((num(({ const Value t72961[] = {Value((num(get(P14_35557, NM(99), SITE(46563))) - 0.2))}; call(X_35560, undefined, t72961, uint32_t(1)); })) / num(k_35559))), Value(0.05), Value(0.055), TX(3693)}; invoke(t72959, NM(93), SITE(46564), t72960, uint32_t(5)); }); });
return undefined;
}
// function 145513
Value w4840(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p3_35930 = c[0]; 
(void)({ const Value t73864 = p3_35930; ({ const Value t73865[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t73866[] = {TX(3848)}; call(dim6_35845, undefined, t73866, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t73864, NM(97), SITE(47035), t73865, uint32_t(7)); }); });
(void)({ const Value t73867 = p3_35930; ({ const Value t73868[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t73869[] = {TX(3849)}; call(dim6_35845, undefined, t73869, uint32_t(1)); })}; invoke(t73867, NM(97), SITE(47036), t73868, uint32_t(5)); }); });
return undefined;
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
// at 147566
Value w4995(const Call& c) { Globals& G = *now_; (void)c;   const double t0_36356 = num(c.fn->held_()[0]); const double t1_36357 = num(c.fn->held_()[1]); const Value X_36355 = c.fn->held_()[2]; const Value G14_36354 = c.fn->held_()[3]; const Value d_36352 = c.fn->held_()[4]; const Value f3_36359 = c.fn->held_()[5];  Value t_36362 = c[0]; 
bool run9_36363 = less(t_36362, Value(0.6), 1); double down5_36364 = ({ double t75246 = (Jpow(num(({ const Value t75244[] = {Value(((num(t_36362) - t0_36356) / (t1_36357 - t0_36356)))}; call(G.clamp37_4560, undefined, t75244, uint32_t(1)); })), 2.0) * 0.85); (t75246 + (0.15 * num(({ const Value t75245[] = {t_36362, Value((t0_36356 - 0.4)), Value(t0_36356)}; call(G.S19_4564, undefined, t75245, uint32_t(3)); })))); }); double bump3_36365 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_36362) - t1_36357) - 0.1)) * 10.0))) * 0.012); Value a2_36366 = ({ const Value t75247[] = {Value((-0.05)), Value(G.CHIN_4585), Value(down5_36364)}; call(G.mix24_4559, undefined, t75247, uint32_t(3)); }); Value y_36367 = ({ Value t75248 = listed({listed({Value(0.0), X_36355, TX(743)}), listed({Value(t0_36356), X_36355, TX(907)}), listed({Value(9.6), X_36355, TX(48)}), listed({Value(10.4), Value((num(X_36355) - 0.5)), TX(769)}), listed({Value(12.0), Value((num(X_36355) - 0.5)), TX(48)}), listed({Value(13.3), Value((num(get(G14_36354, NM(99), SITE(47756))) - 0.1)), TX(4075)}), listed({Value(14.6), Value((num(get(G14_36354, NM(99), SITE(47757))) - 0.1)), TX(773)})}); f4697(t_36362, TX(2701), t75248, made(SHAPE(171), {Value((-1.0))})); }); Value z_36368 = ({ Value t75249 = listed({listed({Value(0.0), add(X_36355, Value(0.85)), TX(922)}), listed({Value((t0_36356 + 0.4)), add(X_36355, Value(0.85)), TX(663)}), listed({Value(8.6), add(X_36355, Value(0.85)), TX(743)})}); f4697(t_36362, TX(2596), t75249, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(808), {made(SHAPE(809), {Value(true), Value(run9_36363), add(a2_36366, Value(bump3_36365)), Value((run9_36363 ? (0.014 * std::sin((num(t_36362) * 34.0))) : 0.0))}), listed({z_36368, y_36367}), listed({({ const Value t75250[] = {d_36352, G14_36354, add(a2_36366, Value(bump3_36365)), Value(0.0), Value((run9_36363 ? (0.01 * std::sin((num(t_36362) * 34.0))) : 0.0))}; call(G.ghost_4589, undefined, t75250, uint32_t(5)); })}), made(SHAPE(810), {Value(Jmin(num(t_36362), 12.4)), Value(Jmax(0.0, (num(t_36362) - 11.85))), ({ const Value t75251[] = {t_36362, Value(7.0), Value(9.0)}; call(G.S19_4564, undefined, t75251, uint32_t(3)); })}), made(SHAPE(811), {Value(less(t_36362, Value(12.4), 3))}), Value(function(w4996, "fx", 3, {Value(run9_36363), G14_36354, d_36352, t_36362, Value(t1_36357)}, 2)), listed({Value(function(w4997, "", 1, {t_36362, Value(t1_36357), G14_36354, f3_36359}, 2))})});
}
// x 147685
double f5036(Value t_36500) { Globals& G = *now_; 
return ((-9.0) * ({ double t75424 = (1.0 - (num(({ const Value t75422[] = {Value(Jmin(1.0, (num(t_36500) / 4.4)))}; call(G.ease16_4561, undefined, t75422, uint32_t(1)); })) * 0.2)); (t75424 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t75423[] = {Value((num(t_36500) / 4.4))}; call(G.clamp37_4560, undefined, t75423, uint32_t(1)); }))), 2.0)))); }));
}
// function 147818
Value w5088(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36624 = c.fn->held_()[0]; const Value up6_36630 = c.fn->held_()[1]; const double s2_36626 = num(c.fn->held_()[2]);  Value p2_36641 = c[0]; 
return ({ const Value t75684[] = {p2_36641, t_36624, up6_36630, Value((s2_36626 > 3.7))}; call(G.loader_4578, undefined, t75684, uint32_t(4)); });
}
// at 148009
Value w5126(const Call& c) { Globals& G = *now_; (void)c;   const double B8_36782 = num(c.fn->held_()[0]); const Value way2_36783 = c.fn->held_()[1]; const Value base9_36785 = c.fn->held_()[2]; const double A3_36781 = num(c.fn->held_()[3]); const Value from3_36777 = c.fn->held_()[4]; const Value scene3_36790 = c.fn->held_()[5]; const Value host4_36789 = c.fn->held_()[6]; const Value G14_36779 = c.fn->held_()[7]; const Value col_36780 = c.fn->held_()[8]; const Value lx2_36788 = c.fn->held_()[9];  Value t_36799 = c[0]; 
if (less(t_36799, Value(B8_36782), 0)) {
{
Value q2_36806 = ({ Obj* t75957 = object(2); copyInto(t75957, ({ const Value t75958 = way2_36783; ({ const Value t75959[] = {t_36799}; invoke(t75958, NM(6), SITE(48289), t75959, uint32_t(1)); }); })); t75957->put(NM(93), t_36799); Value{t75957}; }); Value m4_36807 = f5113(TX(1058), q2_36806, t_36799, 0.0, base9_36785); Value go4_36808 = ({ const Value t75962 = ({ const Value t75960[] = {t_36799, Value(0.14), Value((A3_36781 - 0.02))}; call(G.on7_4610, undefined, t75960, uint32_t(3)); }); truthy(t75962) ? t75962 : ({ const Value t75961[] = {t_36799, Value((A3_36781 + 0.06)), Value((B8_36782 - 0.06))}; call(G.on7_4610, undefined, t75961, uint32_t(3)); }); });
return made(SHAPE(868), {made(SHAPE(855), {made(SHAPE(856), {from3_36777, get(q2_36806, NM(807), SITE(48290)), made(SHAPE(869), {Value(2.0)})})}), scene3_36790, listed({host4_36789, m4_36807}), listed({({ const Value t75963[] = {m4_36807, Value((num(get(G14_36779, NM(509), SITE(48291))) - 2.4)), Value(1.1), TX(3685)}; call(G.hose_4617, undefined, t75963, uint32_t(4)); })}), (truthy(go4_36808) ? ({ const Value t75964[] = {q2_36806, col_36780, Value(true)}; call(G.mist4_4616, undefined, t75964, uint32_t(3)); }) : null)});
}
}
double u_36800 = (num(t_36799) - B8_36782); Value r_36801 = ({ const Value t75965[] = {Value(u_36800), Value(0.1), Value(0.85)}; call(G.S20_4609, undefined, t75965, uint32_t(3)); }); Value hot3_36802 = ({ const Value t75966[] = {Value(u_36800), Value(0.95), Value(1.35)}; call(G.S20_4609, undefined, t75966, uint32_t(3)); }); Value X_36803 = ({ const Value t75967[] = {add(lx2_36788, Value(0.5)), lx2_36788, r_36801}; call(G.mix25_4606, undefined, t75967, uint32_t(3)); }); double py2_36804 = (truthy(get(G14_36779, NM(1140), SITE(48294))) ? ((num(get(G14_36779, NM(401), SITE(48292))) * 0.95) + 0.42) : Jmax(num(add(get(G14_36779, NM(2040), SITE(48293)), Value(0.55))), 1.35)); Value m3_36805 = ({ Value t75969 = listed({listed({Value(0.0), add(lx2_36788, Value(1.06)), TX(908)}), listed({Value(0.9), add(lx2_36788, Value(0.56)), TX(908)}), listed({Value(1.05), add(lx2_36788, Value(0.56)), TX(743)})}); f4697(Value(u_36800), TX(1058), t75969, ({ Obj* t75968 = object(3); copyInto(t75968, base9_36785); t75968->put(NM(85), Value((-1.0))); t75968->put(NM(10), null); Value{t75968}; })); });
if ((u_36800 < 1.0)) {
{
(void)({ const double t75970 = (-1.0); set(m3_36805, NM(85), Value(t75970), SITE(48295)); t75970; });
(void)({ Value t75971 = add(X_36803, Value(0.06)); f4698(m3_36805, t75971, Value(1.05), made(SHAPE(766), {Value(1.0)})); });
(void)({ const Value t75972 = ((u_36800 < 0.85) ? Value((num(get(m3_36805, NM(0), SITE(48296))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_36805, NM(79), t75972, SITE(48297)); t75972; });
if (({ Value t75973 = get(m3_36805, NM(79), SITE(48298)); !equal(t75973, ({ 0.0; undefined; })); })) {
(void)({ const double t75974 = 1.0; set(m3_36805, NM(606), Value(t75974), SITE(48299)); t75974; });
}
}
}
return made(SHAPE(868), {made(SHAPE(855), {made(SHAPE(856), {from3_36777, null, made(SHAPE(869), {Value(2.0)})})}), scene3_36790, listed({host4_36789, m3_36805}), listed({Value(function(w5127, "", 1, {X_36803, Value(py2_36804), hot3_36802, G14_36779}, 2))}), (less(hot3_36802, Value(0.02), 1) ? Value(function(w5128, "", 3, {X_36803, Value(py2_36804), hot3_36802}, 2)) : null)});
}
// build6 148494
Value f5229(Value id_37209, Value c2_37210) { Globals& G = *now_; 
Value b_37211 = (truthy(get(c2_37210, NM(314), SITE(48695))) ? ({ const Value t76708[] = {f5232(id_37209, c2_37210)}; call(G.half4_4638, undefined, t76708, uint32_t(1)); }) : f5232(id_37209, c2_37210)); Value a2_37212 = (equal(get(c2_37210, NM(877), SITE(48698)), TX(2701)) ? ({ Obj* t76709 = object(2); copyInto(t76709, b_37211); t76709->put(NM(205), ({ const Value t76710 = get(b_37211, NM(205), SITE(48696)); ({ const Value t76711[] = {Value(function(w5230, "", 1, {}, 2))}; invoke(t76710, NM(4), SITE(48697), t76711, uint32_t(1)); }); })); Value{t76709}; }) : b_37211); Value q2_37213 = ({ const Value t76716 = ({ const Value t76712 = get(get(c2_37210, NM(398), SITE(48699)), NM(1140), SITE(48700)); truthy(t76712) ? t76712 : Value((equal(get(get(c2_37210, NM(398), SITE(48701)), NM(9), SITE(48702)), TX(1268)) && equal(id_37209, TX(1091)))); }); !truthy(t76716) ? t76716 : ({ Value t76714; t76714 = ({ const Value t76715 = element(G.FITS_4640, id_37209); if (t76715.none()) goto L76713; element(t76715, get(c2_37210, NM(877), SITE(48703))); }); L76713: t76714; }); });
return (truthy(q2_37213) ? ({ Obj* t76717 = object(2); copyInto(t76717, a2_37212); t76717->put(NM(205), ({ const Value t76718 = get(a2_37212, NM(205), SITE(48704)); ({ const Value t76719[] = {Value(function(w5231, "", 1, {id_37209, q2_37213}, 2))}; invoke(t76718, NM(41), SITE(48705), t76719, uint32_t(1)); }); })); Value{t76717}; }) : a2_37212);
}
// hand2 150973
Value f5276(Value a2_37447, Value b_37448, Value t_37449, Value t0_37450, Value what_37451) { Globals& G = *now_; 
Value u_37452 = ({ const Value t77156[] = {t_37449, t0_37450, add(t0_37450, Value(0.9))}; call(G.S24_4708, undefined, t77156, uint32_t(3)); }); Value x_37453 = ({ const Value t77157[] = {({ Value t77158 = get(a2_37447, NM(0), SITE(49031)); add(t77158, Value((0.4 * num(get(a2_37447, NM(85), SITE(49032)))))); }), ({ Value t77159 = get(b_37448, NM(0), SITE(49033)); add(t77159, Value((0.4 * num(get(b_37448, NM(85), SITE(49034)))))); }), u_37452}; call(G.mix29_4705, undefined, t77157, uint32_t(3)); });
for (Walk t77160(listed({listed({a2_37447, Value((less(t_37449, Value((num(t0_37450) - 0.5)), 1) && less(t_37449, add(t0_37450, Value(1.0)), 0)))}), listed({b_37448, Value((less(t_37449, Value((num(t0_37450) - 0.2)), 1) && less(t_37449, add(t0_37450, Value(1.5)), 0)))})})); t77160.next();) { const Value t77161 = listOf(t77160.now()); Value m3_37454 = element(t77161, 0.0); Value k_37455 = element(t77161, 1.0);
if (truthy(k_37455)) {
{
(void)({ const Value t77162 = TX(48); set(m3_37454, NM(84), t77162, SITE(49035)); t77162; });
(void)f4698(m3_37454, (((less(u_37452, Value(0.0), 1) && less(u_37452, Value(1.0), 0)) || equal(m3_37454, (less(u_37452, Value(0.5), 0) ? a2_37447 : b_37448))) ? x_37453 : ({ Value t77163 = get(m3_37454, NM(0), SITE(49036)); add(t77163, Value((0.4 * num(get(m3_37454, NM(85), SITE(49037)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_37449, Value((num(t0_37450) - 0.5)), 1) && less(t_37449, add(t0_37450, Value(1.4)), 0)) ? Value(function(w5277, "", 1, {x_37453, what_37451}, 2)) : null);
}
// at 151144
Value w5327(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37633 = c.fn->held_()[0]; const double B8_37636 = num(c.fn->held_()[1]); const double A3_37635 = num(c.fn->held_()[2]); const Value d_37630 = c.fn->held_()[3]; const Value P14_37631 = c.fn->held_()[4];  Value t_37639 = c[0]; 
Value o_37640 = made(SHAPE(935), {TX(4136), add(a2_37633, Value(0.95)), Value((-1.0)), (less(t_37639, Value(B8_37636), 0) ? TX(901) : TX(900)), TX(4026), TX(4316), t_37639}); Value y_37641 = ({ Obj* t77439 = object(6); t77439->put(NM(877), TX(2701)); t77439->put(NM(0), a2_37633); t77439->put(NM(85), Value(1.0)); t77439->put(NM(84), (less(t_37639, Value(A3_37635), 0) ? TX(743) : (less(t_37639, Value((B8_37636 + 1.4)), 0) ? TX(48) : TX(655)))); t77439->put(NM(93), t_37639); copyInto(t77439, (less(t_37639, Value((B8_37636 + 1.4)), 1) ? made(SHAPE(92), {TX(606)}) : Value(0.0))); Value{t77439}; });
(void)({ const Value t77440 = ((less(t_37639, Value(B8_37636), 1) && less(t_37639, Value((B8_37636 + 1.4)), 0)) ? made(SHAPE(817), {Value((0.16 * Jmax(0.0, std::sin(((num(t_37639) - B8_37636) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_37641, NM(601), t77440, SITE(49252)); t77440; });
if (!truthy(get(y_37641, NM(601), SITE(49253)))) {
(void)eraseName(y_37641, NM(601));
}
if ((less(t_37639, Value(B8_37636), 1) && less(t_37639, Value((B8_37636 + 1.4)), 0))) {
(void)({ const Value t77441 = made(SHAPE(817), {Value((0.16 * Jmax(0.0, std::sin((((num(t_37639) - B8_37636) * 6.0) - 2.0)))))}); set(o_37640, NM(601), t77441, SITE(49254)); t77441; });
}
return ({ Obj* t77442 = object(4); t77442->put(NM(898), Value(object())); copyInto(t77442, (truthy(({ const Value t77443[] = {t_37639, Value(A3_37635), Value(B8_37636)}; call(G.on11_4735, undefined, t77443, uint32_t(3)); })) ? made(SHAPE(936), {Value(1.0), Value(array())}) : made(SHAPE(937), {listed({o_37640, y_37641})}))); t77442->put(NM(150), made(SHAPE(928), {({ const Value t77444[] = {get(d_37630, NM(1919), SITE(49255))}; call(G.sec5_4742, undefined, t77444, uint32_t(1)); }), Value(0.0)})); t77442->put(NM(330), (truthy(({ const Value t77445[] = {t_37639, Value(A3_37635), Value(B8_37636)}; call(G.on11_4735, undefined, t77445, uint32_t(3)); })) ? listed({Value(function(w5328, "", 1, {P14_37631, d_37630, t_37639, Value(A3_37635)}, 2))}) : (less(t_37639, Value(B8_37636), 1) ? listed({Value(function(w5329, "", 1, {t_37639, Value(B8_37636), a2_37633}, 2))}) : Value(array())))); Value{t77442}; });
}
// keep2 151462
Value f5352(Value store5_37719, Value s2_37720, Value f3_37721) { Globals& G = *now_; 
Value m3_37722 = ({ const Value t77602 = store5_37719; ({ const Value t77603[] = {TX(4334), Value(object())}; invoke(t77602, NM(147), SITE(49399), t77603, uint32_t(2)); }); }); Value l_37723 = ({ const Value t77604 = get(s2_37720, NM(1901), SITE(49400)); ({ const Value t77605[] = {Value((-1.0))}; invoke(t77604, NM(6), SITE(49401), t77605, uint32_t(1)); }); });
if (!truthy(l_37723)) {
return undefined;
}
Value k_37724 = ({ const Value t77606[] = {s2_37720, l_37723}; call(G.line7_4755, undefined, t77606, uint32_t(2)); }); Value q2_37725 = ({ const Value t77608 = m3_37722; const Value t77609 = k_37724; Value t77607 = element(t77608, t77609); if (!truthy(t77607)) { t77607 = Value(array()); put(t77608, t77609, t77607); } t77607; });
if (!truthy(({ const Value t77610 = q2_37725; ({ const Value t77611[] = {Value(function(w5353, "", 1, {f3_37721}, 2))}; invoke(t77610, NM(8), SITE(49402), t77611, uint32_t(1)); }); }))) {
(void)({ const Value t77612 = q2_37725; ({ const Value t77613[] = {f3_37721}; invoke(t77612, NM(5), SITE(49403), t77613, uint32_t(1)); }); });
}
Value all6_37726 = ({ const Value t77614 = global(NM(2), SITE(49404)); ({ const Value t77615[] = {m3_37722}; invoke(t77614, NM(415), SITE(49405), t77615, uint32_t(1)); }); });
while (less(lengthOf(all6_37726, SITE(49406)), Value(60.0), 1)) {
(void)eraseAt(m3_37722, ({ const Value t77616 = all6_37726; invoke(t77616, NM(200), SITE(49407), nullptr, uint32_t(0)); }));
}
(void)({ const Value t77617 = store5_37719; ({ const Value t77618[] = {TX(4334), m3_37722}; invoke(t77617, NM(150), SITE(49408), t77618, uint32_t(2)); }); });
return undefined;
}
// go2 157670
Value f5414(Value v_37930) { Globals& G = *now_; 
(void)f5419();
if (!equal(v_37930, TX(4414))) {
(void)({ const Value t78472 = G.career_5136; invoke(t78472, NM(901), SITE(50326), nullptr, uint32_t(0)); });
}
(void)call(G.quiet2_4674, undefined, nullptr, uint32_t(0));
if (truthy(({ Value t78474; t78474 = ({ const Value t78475 = get(G.S36_4966, NM(2158), SITE(50327)); if (t78475.none()) goto L78473; get(t78475, NM(1855), SITE(50328)); }); L78473: t78474; }))) {
(void)({ const Value t78476 = G.runs3_5135; invoke(t78476, NM(1971), SITE(50329), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t78478; t78478 = ({ const Value t78479 = get(G.S36_4966, NM(2158), SITE(50330)); if (t78479.none()) goto L78477; get(t78479, NM(171), SITE(50331)); }); L78477: t78478; }))) {
(void)({ const Value t78480 = G.runs3_5135; invoke(t78480, NM(901), SITE(50332), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_4966, NM(288), SITE(50333)), TX(15)) && equal(v_37930, TX(4414))) && equal(get(G.S36_4966, NM(988), SITE(50334)), TX(15))) && less(get(G.S36_4966, NM(1423), SITE(50335)), Value(2.0), 1)) && !truthy(get(G.S36_4966, NM(2239), SITE(50336))))) {
{
(void)({ const double t78481 = 1.0; set(G.S36_4966, NM(2239), Value(t78481), SITE(50337)); t78481; });
(void)({ const Value t78482 = G.pa_4948; ({ const Value t78483[] = {Value(0.0), Value(0.4), TX(4479)}; invoke(t78482, NM(935), SITE(50338), t78483, uint32_t(3)); }); });
}
}
if (truthy(G.sheet8_5089)) {
(void)f5406(G.sheet8_5089, undefined);
}
(void)({ const Value t78484 = v_37930; set(G.S36_4966, NM(288), t78484, SITE(50339)); t78484; });
bool g_37931 = equal(v_37930, TX(178)); bool c2_37932 = equal(v_37930, TX(4414));
(void)({ const bool t78486 = (g_37931 || c2_37932); set(({ const Value t78485[] = {TX(4480)}; call(G.__4939, undefined, t78485, uint32_t(1)); }), NM(919), Value(t78486), SITE(50340)); t78486; });
(void)({ const bool t78488 = !g_37931; set(({ const Value t78487[] = {TX(4481)}; call(G.__4939, undefined, t78487, uint32_t(1)); }), NM(919), Value(t78488), SITE(50341)); t78488; });
(void)({ const bool t78490 = !c2_37932; set(({ const Value t78489[] = {TX(4482)}; call(G.__4939, undefined, t78489, uint32_t(1)); }), NM(919), Value(t78490), SITE(50342)); t78490; });
(void)({ const Value t78491[] = {Value(0.0)}; call(G.setGas_5006, undefined, t78491, uint32_t(1)); });
(void)({ const Value t78492[] = {Value(0.0)}; call(G.setBrake_5007, undefined, t78492, uint32_t(1)); });
if ((g_37931 || c2_37932)) {
(void)({ const Value t78493 = get(G.body2_4940, NM(43), SITE(50343)); ({ const Value t78494[] = {TX(4427)}; invoke(t78493, NM(2240), SITE(50344), t78494, uint32_t(1)); }); });
}
if (g_37931) {
(void)({ const Value t78495 = G.garage2_5133; ({ const Value t78496[] = {call(G.mineNow_4978, undefined, nullptr, uint32_t(0))}; invoke(t78495, NM(425), SITE(50345), t78496, uint32_t(1)); }); });
} else {
if (c2_37932) {
(void)({ const Value t78497 = G.career_5136; invoke(t78497, NM(425), SITE(50346), nullptr, uint32_t(0)); });
} else {
if (!equal(v_37930, get(G.S36_4966, NM(988), SITE(50347)))) {
{
(void)(G.filled_4981 = Value((-1.0)));
(void)({ const Value t78498 = v_37930; set(G.S36_4966, NM(988), t78498, SITE(50348)); t78498; });
(void)({ const bool t78499 = true; set(G.lamps2_5029, NM(1337), Value(t78499), SITE(50349)); t78499; });
(void)({ const Value t78500 = null; set(G.tour_5129, NM(2241), t78500, SITE(50350)); t78500; });
(void)f5365(undefined);
}
}
}
}
if (truthy(({ const Value t78501 = G.pa_4948; invoke(t78501, NM(1420), SITE(50351), nullptr, uint32_t(0)); }))) {
(void)({ const Value t78502 = G.pa_4948; invoke(t78502, NM(2242), SITE(50352), nullptr, uint32_t(0)); });
}
if ((g_37931 && !truthy(get(G.S36_4966, NM(2197), SITE(50353))))) {
(void)f5375();
} else {
(void)f5373();
}
(void)(G.woke_5061 = ({ const Value t78503 = global(NM(997), SITE(50354)); invoke(t78503, NM(907), SITE(50355), nullptr, uint32_t(0)); }));
(void)({ Value t78506 = ({ const Value t78504[] = {TX(4485)}; call(G.__4939, undefined, t78504, uint32_t(1)); }); ({ const Value t78505 = (equal(v_37930, TX(2607)) ? TX(4483) : TX(4484)); set(t78506, NM(2172), t78505, SITE(50356)); t78505; }); });
if (equal(v_37930, TX(2607))) {
(void)({ const Value t78507 = G.tour_5129; invoke(t78507, NM(425), SITE(50357), nullptr, uint32_t(0)); });
}
(void)f5411();
return undefined;
}
Value w5414(const Call& c) { (void)c;  return Value(f5414(c[0])); }
// clamp 411
Value w5511(const Call& c) { (void)c;     Value x_38174 = c[0]; Value t79809 = c[1]; if (t79809.undef()) t79809 = Value(0.0); Value a2_38175 = t79809; Value t79810 = c[2]; if (t79810.undef()) t79810 = Value(1.0); Value b_38176 = t79810; 
return (less(x_38174, a2_38175, 0) ? a2_38175 : (less(x_38174, b_38176, 1) ? b_38176 : x_38174));
}
// hash 415
Value w5515(const Call& c) { (void)c;     Value a2_38184 = c[0]; Value t79815 = c[1]; if (t79815.undef()) t79815 = Value(0.0); Value b_38185 = t79815; Value t79816 = c[2]; if (t79816.undef()) t79816 = Value(0.0); Value c2_38186 = t79816; Value t79817 = c[3]; if (t79817.undef()) t79817 = Value(0.0); Value d_38187 = t79817; 
double h4_38188 = ({ double t79820 = ({ double t79819 = ({ double t79818 = Jimul(double(i32(num(a2_38184)) | i32(0.0)), 2654435761.0); double(i32(t79818) ^ i32(Jimul((double(i32(num(b_38185)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t79819) ^ i32(Jimul((double(i32(num(c2_38186)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t79820) ^ i32(Jimul((double(i32(num(d_38187)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_38188 = Jimul(({ double t79821 = h4_38188; double(i32(t79821) ^ i32(double(u32(h4_38188) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_38188 = Jimul(({ double t79822 = h4_38188; double(i32(t79822) ^ i32(double(u32(h4_38188) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_38188 = Jimul(({ double t79823 = h4_38188; double(i32(t79823) ^ i32(double(u32(h4_38188) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t79824 = h4_38188; double(i32(t79824) ^ i32(double(u32(h4_38188) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// streak 611
Value w5534(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38245 = c[0]; Value l_38246 = c[1]; Value e_38247 = c[2]; Value n3_38248 = c[3]; 
return (less(l_38246, n3_38248, 0) ? add(Value(({ double t79905 = G.OURS_33; (t79905 + ({ double t79904 = G.LANE_32; (t79904 * Jmin(num(l_38246), (num(get(q2_38245, NM(86), SITE(51824))) - 1.0))); })); })), e_38247) : add(({ Value t79909 = ({ const Value t79906[] = {q2_38245}; call(G.base_39, undefined, t79906, uint32_t(1)); }); add(t79909, Value(({ double t79908 = G.LANE_32; (t79908 * ({ double t79907 = (num(l_38246) - num(n3_38248)); Jmin(t79907, Jmax(0.0, (num(get(q2_38245, NM(191), SITE(51825))) - 1.0))); })); }))); }), e_38247));
}
// spring 625
Value w5538(const Call& c) { (void)c;     Value q2_38252 = c[0]; Value to_38253 = c[1]; Value w_38254 = c[2]; Value dt_38255 = c[3]; 
double e_38256 = std::exp(((-num(w_38254)) * num(dt_38255))); double d_38257 = (num(get(q2_38252, NM(0), SITE(51827))) - num(to_38253)); double j_38258 = (num(({ Value t79916 = get(q2_38252, NM(141), SITE(51828)); add(t79916, Value((num(w_38254) * d_38257))); })) * num(dt_38255));
(void)({ const double t79918 = (({ Value t79917 = get(q2_38252, NM(141), SITE(51829)); (num(t79917) - (num(w_38254) * j_38258)); }) * e_38256); set(q2_38252, NM(141), Value(t79918), SITE(51830)); t79918; });
(void)({ const Value t79919 = add(to_38253, Value(((d_38257 + j_38258) * e_38256))); set(q2_38252, NM(0), t79919, SITE(51831)); t79919; });
return undefined;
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
// pace 801
Value w5549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_38329 = c[0]; Value dt_38330 = c[1]; 
Value v_38331 = ((less(dt_38330, Value(0.0), 1) && !looseEqual(get(self, NM(2366), SITE(52039)), null)) ? ({ const Value t80171[] = {Value(((num(pos_38329) - num(get(self, NM(2366), SITE(52038)))) / num(dt_38330))), Value((-20.0)), Value(160.0)}; call(G.clamp_25, undefined, t80171, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t80172 = pos_38329; set(self, NM(2366), t80172, SITE(52040)); t80172; });
(void)({ const Value t80177 = ({ Value t80176 = ({ const Value t80173 = get(self, NM(1913), SITE(52041)); truthy(t80173) ? t80173 : Value(0.0); }); add(t80176, Value(({ double t80175 = (num(v_38331) - num(({ const Value t80174 = get(self, NM(1913), SITE(52042)); truthy(t80174) ? t80174 : Value(0.0); }))); (t80175 * (1.0 - std::exp(((-num(dt_38330)) * 12.0)))); }))); }); set(self, NM(1913), t80177, SITE(52043)); t80177; });
return get(self, NM(1913), SITE(52044));
}
// clamp2 1228
Value w5586(const Call& c) { (void)c;     Value x_38678 = c[0]; Value t80724 = c[1]; if (t80724.undef()) t80724 = Value(0.0); Value a2_38679 = t80724; Value t80725 = c[2]; if (t80725.undef()) t80725 = Value(1.0); Value b_38680 = t80725; 
return (less(x_38678, a2_38679, 0) ? a2_38679 : (less(x_38678, b_38680, 1) ? b_38680 : x_38678));
}
// back 3112
Value w5781(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value SANS3_39123 = c.fn->held_()[1]; const Value U2_39121 = c.fn->held_()[2];  Value p_39719 = c[0]; Value S37_39720 = c[1]; Value D9_39721 = c[2]; 
Value W6_39722 = TX(5144);
(void)({ const Value t83336 = p_39719; ({ const Value t83337[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t83338 = p_39719; ({ const Value t83339[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5145), TX(4985), TX(4834)}; invoke(t83338, NM(1031), SITE(54403), t83339, uint32_t(7)); }); }), TX(5146), Value(1.4)}; invoke(t83336, NM(204), SITE(54404), t83337, uint32_t(8)); }); });
for (Walk t83340(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t83340.next();) { const Value t83341 = listOf(t83340.now()); Value a2_39723 = element(t83341, 0.0); Value b_39724 = element(t83341, 1.0);
{
(void)({ const Value t83342 = p_39719; ({ const Value t83343[] = {a2_39723, b_39724, Value(4.4), TX(5147)}; invoke(t83342, NM(207), SITE(54405), t83343, uint32_t(4)); }); });
(void)({ const Value t83344 = p_39719; ({ const Value t83345[] = {Value((num(a2_39723) - 0.6)), Value((num(b_39724) - 0.8)), Value(2.6), TX(4994)}; invoke(t83344, NM(207), SITE(54406), t83345, uint32_t(4)); }); });
}
}
(void)({ const Value t83346 = p_39719; ({ const Value t83347[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t83348 = p_39719; ({ const Value t83349[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(3781), TX(5148)}; invoke(t83348, NM(1031), SITE(54407), t83349, uint32_t(6)); }); })}; invoke(t83346, NM(207), SITE(54408), t83347, uint32_t(4)); }); });
(void)({ const Value t83350 = p_39719; ({ const Value t83351[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(4778)}; invoke(t83350, NM(207), SITE(54409), t83351, uint32_t(4)); }); });
(void)({ const Value t83352 = p_39719; ({ const Value t83353[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(231), TX(5149)}; invoke(t83352, NM(650), SITE(54410), t83353, uint32_t(5)); }); });
(void)({ const Value t83354 = p_39719; ({ const Value t83355[] = {S37_39720, Value(85.0), made(SHAPE(1047), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W6_39722, W6_39722, TX(5150)}), Value(5.0), TX(5053)})}; invoke(t83354, NM(2431), SITE(54411), t83355, uint32_t(3)); }); });
(void)({ const Value t83356 = p_39719; ({ const Value t83357[] = {S37_39720, Value(60.0), Value(16.0), W6_39722, made(SHAPE(1021), {made(SHAPE(995), {Value(0.54), Value(0.13), Value(1.0)}), TX(5151)})}; invoke(t83356, NM(2432), SITE(54412), t83357, uint32_t(5)); }); });
(void)({ const Value t83358 = p_39719; ({ const Value t83359[] = {add(TX(5041), get(S37_39720, NM(2433), SITE(54413))), Value((-48.0)), Value(34.0), Value(7.4), TX(5152), made(SHAPE(1024), {Value(56.0)})}; invoke(t83358, NM(565), SITE(54414), t83359, uint32_t(6)); }); });
for (Walk t83360(listed({listed({Value((-49.0)), TX(3546), listed({TX(33), TX(5153), TX(3989)})}), listed({Value(47.0), TX(4755), listed({TX(3744), TX(5154), TX(5155)})})})); t83360.next();) { const Value t83361 = listOf(t83360.now()); Value y_39725 = element(t83361, 0.0); Value s2_39726 = element(t83361, 1.0); Value l_39727 = element(t83361, 2.0);
{
(void)({ const Value t83362 = p_39719; ({ const Value t83363[] = {Value(106.0), y_39725, Value(44.0), ({ const Value t83364 = p_39719; ({ const Value t83365[] = {Value(0.0), Value((num(y_39725) - 44.0)), Value(0.0), add(y_39725, Value(44.0)), TX(3781), TX(5148)}; invoke(t83364, NM(1031), SITE(54415), t83365, uint32_t(6)); }); })}; invoke(t83362, NM(207), SITE(54416), t83363, uint32_t(4)); }); });
(void)({ const Value t83366 = p_39719; ({ const Value t83367[] = {Value(106.0), y_39725, Value(41.4), TX(4778)}; invoke(t83366, NM(207), SITE(54417), t83367, uint32_t(4)); }); });
(void)({ const Value t83368 = p_39719; ({ const Value t83369[] = {Value(106.0), y_39725, Value(40.0), TX(231), TX(5149)}; invoke(t83368, NM(650), SITE(54418), t83369, uint32_t(5)); }); });
{ double k_39728 = 0.0;
for (; (k_39728 <= 8.0); (k_39728 = (k_39728 + 1.0))) {
{
Value w_39729 = ({ const Value t83371[] = {Value(((-120.0) + (30.0 * k_39728)))}; call(clk2_39110, undefined, t83371, uint32_t(1)); }); double c2_39730 = std::cos(num(w_39729)); double q2_39731 = std::sin(num(w_39729)); bool b_39732 = (Jmod(k_39728, 4.0) == 0.0);
(void)({ const Value t83372 = p_39719; ({ const Value t83373[] = {W6_39722, Value((b_39732 ? 2.2 : 1.1)), Value((106.0 + (c2_39730 * 37.0))), add(y_39725, Value((q2_39731 * 37.0))), Value((106.0 + (c2_39730 * (b_39732 ? 30.0 : 33.0)))), add(y_39725, Value((q2_39731 * (b_39732 ? 30.0 : 33.0))))}; invoke(t83372, NM(195), SITE(54419), t83373, uint32_t(6)); }); });
if (b_39732) {
(void)({ const Value t83374 = p_39719; ({ const Value t83375[] = {Value(toStr(Value(Jround(num(element(l_39727, (k_39728 / 4.0))))))), Value((106.0 + (c2_39730 * 20.0))), ({ Value t83376 = add(y_39725, Value((q2_39731 * 20.0))); add(t83376, Value(((k_39728 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W6_39722, ({ Obj* t83377 = object(2); copyInto(t83377, SANS3_39123); t83377->put(NM(2400), Value(17.0)); Value{t83377}; })}; invoke(t83374, NM(2430), SITE(54420), t83375, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83378 = p_39719; ({ const Value t83379[] = {s2_39726, Value(106.0), add(y_39725, Value(25.0)), Value(6.4), TX(5152), made(SHAPE(1032), {Value(5.0), Value(30.0)})}; invoke(t83378, NM(565), SITE(54421), t83379, uint32_t(6)); }); });
}
}
(void)({ const Value t83380 = p_39719; ({ const Value t83381[] = {Value((-80.0)), Value(50.0), Value(64.0), Value(19.0), Value(1.5), TX(5156), TX(5157), Value(0.7)}; invoke(t83380, NM(204), SITE(54422), t83381, uint32_t(8)); }); });
(void)({ const Value t83382 = p_39719; ({ const Value t83383[] = {TX(5157), Value(1.0), Value((-66.5)), Value(51.0), Value((-66.5)), Value(68.0)}; invoke(t83382, NM(195), SITE(54423), t83383, uint32_t(6)); }); });
(void)({ const Value t83384 = p_39719; ({ const Value t83385[] = {get(U2_39121, NM(86), SITE(54424)), Value((-30.0)), Value(59.5), Value(5.6), TX(5158), made(SHAPE(1032), {Value(5.0), Value(20.0)})}; invoke(t83384, NM(565), SITE(54425), t83385, uint32_t(6)); }); });
return undefined;
}
// function 5174
Value w5935(const Call& c) { (void)c;     Value q2_40785 = c[0]; Value i_40786 = c[1]; 
return Value((truthy(double(i32(num(i_40786)) & i32(1.0))) ? (num(q2_40785) * 0.945) : ((-40.0) + (num(add(q2_40785, Value(40.0))) * 0.945))));
}
// X 6626
Value w6057(const Call& c) { (void)c;     Value f3_41406 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_41406))));
}
// back 6896
Value w6092(const Call& c) { Globals& G = *now_; (void)c;     Value p_41536 = c[0]; Value S37_41537 = c[1]; 
Value x_41538 = get(p_41536, NM(0), SITE(57397));
(void)({ const Value t88157 = x_41538; invoke(t88157, NM(132), SITE(57398), nullptr, uint32_t(0)); });
(void)({ const Value t88158 = x_41538; ({ const Value t88159[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU3_166)}; invoke(t88158, NM(133), SITE(57399), t88159, uint32_t(7)); }); });
(void)({ const Value t88162 = ({ const Value t88160 = p_41536; ({ const Value t88161[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5215), TX(4844)}; invoke(t88160, NM(1031), SITE(57400), t88161, uint32_t(6)); }); }); set(x_41538, NM(49), t88162, SITE(57401)); t88162; });
(void)({ const Value t88163 = x_41538; invoke(t88163, NM(134), SITE(57402), nullptr, uint32_t(0)); });
(void)({ const Value t88164 = TX(5450); set(x_41538, NM(131), t88164, SITE(57403)); t88164; });
(void)({ const double t88165 = 1.4; set(x_41538, NM(135), Value(t88165), SITE(57404)); t88165; });
(void)({ const Value t88166 = x_41538; invoke(t88166, NM(136), SITE(57405), nullptr, uint32_t(0)); });
(void)({ const Value t88167 = x_41538; invoke(t88167, NM(132), SITE(57406), nullptr, uint32_t(0)); });
(void)({ const Value t88168 = x_41538; ({ const Value t88169[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU3_166)}; invoke(t88168, NM(133), SITE(57407), t88169, uint32_t(7)); }); });
(void)({ const Value t88170 = TX(5057); set(x_41538, NM(49), t88170, SITE(57408)); t88170; });
(void)({ const Value t88171 = x_41538; invoke(t88171, NM(134), SITE(57409), nullptr, uint32_t(0)); });
for (Walk t88172(listed({Value((-1.0)), Value(1.0)})); t88172.next();) { Value m3_41539 = t88172.now();
{
(void)({ const Value t88173 = p_41536; ({ const Value t88174[] = {Value(((num(m3_41539) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(5908), TX(5142), Value(1.2)}; invoke(t88173, NM(204), SITE(57410), t88174, uint32_t(8)); }); });
{ double i_41540 = 0.0;
for (; (i_41540 < 3.0); (i_41540 = (i_41540 + 1.0))) {
(void)({ const Value t88176 = p_41536; ({ const Value t88177[] = {Value(((num(m3_41539) * 146.0) - 8.0)), Value(((-34.0) + (i_41540 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_41540 == 1.0) ? TX(5909) : TX(3416))}; invoke(t88176, NM(204), SITE(57411), t88177, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t88178 = p_41536; ({ const Value t88179[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(4778)}; invoke(t88178, NM(207), SITE(57412), t88179, uint32_t(4)); }); });
(void)({ const Value t88180 = p_41536; ({ const Value t88181[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t88182 = p_41536; ({ const Value t88183[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t88182, NM(1016), SITE(57413), t88183, uint32_t(3)); }); })}; invoke(t88180, NM(306), SITE(57414), t88181, uint32_t(5)); }); });
(void)({ const Value t88184 = p_41536; ({ const Value t88185[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(4778)}; invoke(t88184, NM(207), SITE(57415), t88185, uint32_t(4)); }); });
(void)({ const Value t88186 = p_41536; ({ const Value t88187[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t88188 = p_41536; ({ const Value t88189[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t88188, NM(1016), SITE(57416), t88189, uint32_t(3)); }); })}; invoke(t88186, NM(306), SITE(57417), t88187, uint32_t(5)); }); });
(void)({ const Value t88190 = p_41536; ({ const Value t88191[] = {add(TX(4888), get(S37_41537, NM(2433), SITE(57418))), Value((-50.0)), Value(45.0), Value(7.4), TX(5910)}; invoke(t88190, NM(565), SITE(57419), t88191, uint32_t(5)); }); });
return undefined;
}
// to 7532
Value w6126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41746 = c[0]; 
double d_41747 = (num(t_41746) - num(({ const Value t88713 = get(self, NM(93), SITE(57899)); !t88713.none() ? t88713 : t_41746; })));
(void)({ const Value t88714 = t_41746; set(self, NM(93), t88714, SITE(57900)); t88714; });
(void)({ const double t88715 = (((d_41747 > 0.0) && (d_41747 < 0.3)) ? d_41747 : 0.0); set(self, NM(2273), Value(t88715), SITE(57901)); t88715; });
({ const Value t88716 = self; const Value t88718 = get(t88716, NM(86), SITE(57902)); const double t88719 = (num(t88718) + 1.0); set(t88716, NM(86), Value(t88719), SITE(57903)); t88719; });
if (less(get(get(self, NM(191), SITE(57904)), NM(148), SITE(57905)), Value(400.0), 1)) {
(void)({ const Value t88720 = get(self, NM(191), SITE(57906)); invoke(t88720, NM(149), SITE(57907), nullptr, uint32_t(0)); });
}
return self;
}
// make 7581
Value w6136(const Call& c) { Globals& G = *now_; (void)c;     Value r_41761 = c[0]; Value g_41762 = c[1]; Value b_41763 = c[2]; Value n3_41764 = c[3]; 
Value cv_41765 = ({ const Value t88743 = global(NM(30), SITE(57924)); ({ const Value t88744[] = {TX(303)}; invoke(t88743, NM(591), SITE(57925), t88744, uint32_t(1)); }); });
(void)({ const double t88746 = ({ const double t88745 = G.S2_227; set(cv_41765, NM(338), Value(t88745), SITE(57926)); t88745; }); set(cv_41765, NM(51), Value(t88746), SITE(57927)); t88746; });
Value c2_41766 = ({ const Value t88747 = cv_41765; ({ const Value t88748[] = {TX(304)}; invoke(t88747, NM(592), SITE(57928), t88748, uint32_t(1)); }); });
if (!truthy(({ Value t88750; t88750 = ({ const Value t88751 = c2_41766; if (t88751.none()) goto L88749; get(t88751, NM(236), SITE(57929)); }); L88749: t88750; }))) {
return null;
}
double turn4_41767 = (num(n3_41764) * 2.1); double q2_41768 = (1.0 + (0.12 * (num(n3_41764) - 1.0)));
for (Walk t88752(({ const Value t88755 = G.LOBES_228; invoke(t88755, NM(3), SITE(57930), nullptr, uint32_t(0)); })); t88752.next();) { const Value t88753 = listOf(t88752.now()); Value i_41769 = element(t88753, 0.0); const Value t88754 = listOf(element(t88753, 1.0)); Value x_41770 = element(t88754, 0.0); Value y_41771 = element(t88754, 1.0); Value w_41772 = element(t88754, 2.0);
{
double X_41773 = ({ double t88758 = (G.S2_227 / 2.0); (t88758 + ((({ double t88757 = ({ double t88756 = (num(x_41770) * std::cos(turn4_41767)); (t88756 - (num(y_41771) * std::sin(turn4_41767))); }); (t88757 * G.S2_227); }) / 2.0) * q2_41768)); }); double Y_41774 = ({ double t88761 = (G.S2_227 / 2.0); (t88761 + (({ double t88760 = ({ double t88759 = (num(x_41770) * std::sin(turn4_41767)); (t88759 + (num(y_41771) * std::cos(turn4_41767))); }); (t88760 * G.S2_227); }) / 2.0)); }); double R3_41775 = ({ double t88763 = ((num(w_41772) * G.S2_227) / 2.0); (t88763 * (1.0 + (0.1 * (Jmod(({ double t88762 = (num(i_41769) * 7.0); (t88762 + (num(n3_41764) * 3.0)); }), 3.0) - 1.0)))); }); Value t_41776 = ({ const Value t88764 = c2_41766; ({ const Value t88765[] = {Value(X_41773), Value(Y_41774), Value(0.0), Value(X_41773), Value(Y_41774), Value(R3_41775)}; invoke(t88764, NM(236), SITE(57931), t88765, uint32_t(6)); }); });
(void)({ const Value t88766 = t_41776; ({ const Value t88767[] = {Value(0.0), glue({TX(73), r_41761, TX(25), g_41762, TX(25), b_41763, TX(5951)})}; invoke(t88766, NM(226), SITE(57932), t88767, uint32_t(2)); }); });
(void)({ const Value t88768 = t_41776; ({ const Value t88769[] = {Value(0.55), glue({TX(73), r_41761, TX(25), g_41762, TX(25), b_41763, TX(1348)})}; invoke(t88768, NM(226), SITE(57933), t88769, uint32_t(2)); }); });
(void)({ const Value t88770 = t_41776; ({ const Value t88771[] = {Value(1.0), glue({TX(73), r_41761, TX(25), g_41762, TX(25), b_41763, TX(241)})}; invoke(t88770, NM(226), SITE(57934), t88771, uint32_t(2)); }); });
(void)({ const Value t88772 = t_41776; set(c2_41766, NM(49), t88772, SITE(57935)); t88772; });
(void)({ const Value t88773 = c2_41766; ({ const Value t88774[] = {Value(0.0), Value(0.0), Value(G.S2_227), Value(G.S2_227)}; invoke(t88773, NM(235), SITE(57936), t88774, uint32_t(4)); }); });
}
}
return cv_41765;
}
// function 7894
Value w6148(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41805 = c.fn->held_()[0]; const Value G14_41806 = c.fn->held_()[1]; const Value world_41804 = c.fn->held_()[2]; const Value key7_41808 = c.fn->held_()[3]; const Value n3_41807 = c.fn->held_()[4];  Value __41810 = c[0]; Value e_41811 = c[1]; 
double a2_41812 = std::ceil((num(add(get(t_41805, NM(81), SITE(57950)), Value(170.0))) / num(G14_41806))); double b_41813 = std::floor(((num(get(t_41805, NM(82), SITE(57951))) - 190.0) / num(G14_41806)));
return Value(std::floor((a2_41812 + (((b_41813 - a2_41812) * num(({ Value t88803 = add(e_41811, Value(0.2)); add(t88803, Value((0.6 * num(({ const Value t88802[] = {get(world_41804, NM(72), SITE(57952)), add(Value(1990.0), e_41811), key7_41808, Value(double(i32(num(get(t_41805, NM(81), SITE(57953)))) | i32(0.0)))}; call(G.hash_29, undefined, t88802, uint32_t(4)); }))))); }))) / num(n3_41807)))));
}
// function 9704
Value w6258(const Call& c) { (void)c;     Value q2_42398 = c[0]; 
return Value((truthy(get(q2_42398, NM(2472), SITE(58910))) ? 1.0 : 0.0));
}
// schnucken 9941
Value w6272(const Call& c) { (void)c;     Value K_42467 = c[0]; Value q2_42468 = c[1]; Value T4_42469 = c[2]; 
(void)({ const Value t90174 = K_42467; ({ const Value t90175[] = {q2_42468, TX(1218), made(SHAPE(1106), {Value((11.0 + double(i32((num(({ const Value t90176 = T4_42469; ({ const Value t90177[] = {Value(2.0)}; invoke(t90176, NM(97), SITE(58948), t90177, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(5955), TX(5956)}), listed({TX(5957), TX(5958)}), listed({TX(5959), TX(5956)})})})}; invoke(t90174, NM(1419), SITE(58949), t90175, uint32_t(3)); }); });
if (less(get(get(K_42467, NM(190), SITE(58950)), NM(321), SITE(58951)), Value((-3.0)), 1)) {
{
Value X_42470 = ({ Value t90180 = add(get(T4_42469, NM(76), SITE(58952)), Value(21.0)); add(t90180, Value((4.0 * num(({ const Value t90178 = T4_42469; ({ const Value t90179[] = {Value(3.0)}; invoke(t90178, NM(97), SITE(58953), t90179, uint32_t(1)); }); }))))); });
(void)({ const Value t90181 = K_42467; ({ const Value t90182[] = {X_42470, get(T4_42469, NM(74), SITE(58954)), made(SHAPE(1107), {TX(5960), TX(5961), TX(723), TX(290), Value(2.0), TX(5962), TX(915), TX(48), Value((-1.0))})}; invoke(t90181, NM(96), SITE(58955), t90182, uint32_t(3)); }); });
(void)({ const Value t90183 = K_42467; ({ const Value t90184[] = {TX(495), Value(({ double t90186 = (num(X_42470) - 3.0); (t90186 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t90185 = (num(get(K_42467, NM(94), SITE(58956))) * 0.07); add(Value(t90185), get(q2_42468, NM(78), SITE(58957))); }))))))); })), get(T4_42469, NM(74), SITE(58958)), made(SHAPE(1108), {TX(5963), Value((num(get(K_42467, NM(94), SITE(58959))) * 3.0))})}; invoke(t90183, NM(914), SITE(58960), t90184, uint32_t(4)); }); });
}
}
return undefined;
}
// foot7 11356
double f6390(double X_43159, Value K_43129, Value z_43137) { 
return (num(({ const Value t91993 = get(K_43129, NM(62), SITE(60102)); ({ const Value t91994[] = {Value(X_43159), z_43137}; invoke(t91993, NM(6), SITE(60103), t91994, uint32_t(2)); }); })) - 1.0);
}
// climbers 12484
Value w6461(const Call& c) { (void)c;     Value K_43680 = c[0]; Value q2_43681 = c[1]; 
(void)({ const Value t93665 = K_43680; ({ const Value t93666[] = {get(q2_43681, NM(81), SITE(61337)), get(q2_43681, NM(74), SITE(61338)), ({ Obj* t93667 = object(5); copyInto(t93667, ({ const Value t93668 = K_43680; ({ const Value t93669[] = {get(q2_43681, NM(78), SITE(61339))}; invoke(t93668, NM(323), SITE(61340), t93669, uint32_t(1)); }); })); t93667->put(NM(115), Value(1.0)); t93667->put(NM(116), TX(6056)); t93667->put(NM(10), TX(60)); t93667->put(NM(119), TX(362)); Value{t93667}; })}; invoke(t93665, NM(96), SITE(61341), t93666, uint32_t(3)); }); });
(void)({ const Value t93670 = K_43680; ({ const Value t93671[] = {add(get(q2_43681, NM(81), SITE(61342)), Value(1.4)), get(q2_43681, NM(74), SITE(61343)), ({ Obj* t93672 = object(6); copyInto(t93672, ({ const Value t93673 = K_43680; ({ const Value t93674[] = {add(get(q2_43681, NM(78), SITE(61344)), Value(1.0))}; invoke(t93673, NM(323), SITE(61345), t93674, uint32_t(1)); }); })); t93672->put(NM(115), Value(1.0)); t93672->put(NM(116), TX(6057)); t93672->put(NM(10), TX(60)); t93672->put(NM(85), Value((-1.0))); t93672->put(NM(119), TX(6058)); Value{t93672}; })}; invoke(t93670, NM(96), SITE(61346), t93671, uint32_t(3)); }); });
(void)({ const Value t93675 = K_43680; ({ const Value t93676[] = {made(SHAPE(415), {TX(6048), Value((num(get(q2_43681, NM(81), SITE(61347))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6059), Value(0.0), Value(1.0), Value(true)}), get(q2_43681, NM(74), SITE(61348)), get(get(K_43680, NM(90), SITE(61349)), NM(338), SITE(61350))}; invoke(t93675, NM(1442), SITE(61351), t93676, uint32_t(3)); }); });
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
// bordertower 16118
Value w6734(const Call& c) { Globals& G = *now_; (void)c;     Value K_45471 = c[0]; Value q2_45472 = c[1]; Value T4_45473 = c[2]; 
Value P14_45474 = f89(K_45471, T4_45473, undefined);
(void)({ const Value t98566 = P14_45474; ({ const Value t98567[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t98566, NM(204), SITE(64416), t98567, uint32_t(5)); }); });
(void)({ const Value t98568 = P14_45474; ({ const Value t98569[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t98568, NM(204), SITE(64417), t98569, uint32_t(5)); }); });
(void)({ const Value t98570 = P14_45474; ({ const Value t98571[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_45472, NM(78), SITE(64418))}; invoke(t98570, NM(214), SITE(64419), t98571, uint32_t(9)); }); });
(void)({ const Value t98572 = P14_45474; ({ const Value t98573[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t98572, NM(204), SITE(64420), t98573, uint32_t(5)); }); });
(void)({ const Value t98574 = P14_45474; ({ const Value t98575[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_45472, NM(78), SITE(64421)), Value(1.0))}; invoke(t98574, NM(214), SITE(64422), t98575, uint32_t(9)); }); });
Value l_45475 = Value(array());
{ double e_45476 = 0.0;
for (; (e_45476 < 9.0); (e_45476 = (e_45476 + 1.0))) {
(void)({ const Value t98577 = l_45475; ({ const Value t98578[] = {listed({listed({Value((3.0 + (e_45476 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_45476 * 1.6))), Value(2.7)})})}; invoke(t98577, NM(5), SITE(64423), t98578, uint32_t(1)); }); });
} }
for (Walk t98579(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t98579.next();) { Value b_45477 = t98579.now();
(void)({ const Value t98580 = l_45475; ({ const Value t98581[] = {listed({listed({Value(3.0), b_45477}), listed({Value(15.8), b_45477})})}; invoke(t98580, NM(5), SITE(64424), t98581, uint32_t(1)); }); });
}
(void)({ const Value t98582 = P14_45474; ({ const Value t98583[] = {l_45475, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t98582, NM(205), SITE(64425), t98583, uint32_t(3)); }); });
if (truthy(({ const Value t98584[] = {K_45471}; call(G.out_496, undefined, t98584, uint32_t(1)); }))) {
{
(void)({ const Value t98585[] = {K_45471, q2_45472, Value((-3.0)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one2_498, undefined, t98585, uint32_t(4)); });
(void)({ const Value t98586[] = {K_45471, q2_45472, Value((-4.0)), made(SHAPE(171), {Value(1.0)}), Value(1.0)}; call(G.one2_498, undefined, t98586, uint32_t(5)); });
}
}
return undefined;
}
// classOf 18332
Value w6807(const Call& c) { Globals& G = *now_; (void)c;     Value o_45681 = c[0]; 
return ({ const Value t98898 = ({ Value t98897 = G.CLASS_593; element(t98897, get(o_45681, NM(107), SITE(64554))); }); truthy(t98898) ? t98898 : (less(get(o_45681, NM(11), SITE(64556)), Value(9.0), 1) ? TX(1268) : (less(get(o_45681, NM(11), SITE(64555)), Value(2.6), 0) ? TX(1209) : TX(2311))); });
}
// function 19081
Value w6874(const Call& c) { (void)c;   const Value q2_45957 = c.fn->held_()[0]; Box* x_45961 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at11_45960 = num(c.fn->held_()[2]); const Value T4_45956 = c.fn->held_()[3];  Value o_45962 = c[0]; Value i_45963 = c[1]; 
if (truthy(i_45963)) {
(void)(x_45961->v = Value(({ Value t99741 = x_45961->v; (num(t99741) - ({ double t99740 = (num(({ Value t99739 = get(o_45962, NM(11), SITE(65461)); add(t99739, get(({ Value t99738 = get(q2_45957, NM(1363), SITE(65462)); element(t99738, (num(i_45963) - 1.0)); }), NM(11), SITE(65463))); })) / 2.0); (t99740 + (equal(i_45963, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t99742 = global(NM(2), SITE(65464)); ({ const Value t99743[] = {o_45962, made(SHAPE(1195), {x_45961->v, Value(at11_45960), Value(at11_45960), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_45962, NM(547), SITE(65465)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_45963, Value(0.0)) && less(lengthOf(get(q2_45957, NM(1363), SITE(65469)), SITE(65470)), Value(1.0), 1)) ? get(get(get(T4_45956, NM(798), SITE(65466)), NM(2516), SITE(65467)), NM(351), SITE(65468)) : null), Value(equal(i_45963, Value(0.0)))})}; invoke(t99742, NM(400), SITE(65471), t99743, uint32_t(2)); }); });
if (!truthy(({ const Value t99744 = get(T4_45956, NM(156), SITE(65472)); ({ const Value t99745[] = {o_45962}; invoke(t99744, NM(241), SITE(65473), t99745, uint32_t(1)); }); }))) {
(void)({ const Value t99746 = get(T4_45956, NM(156), SITE(65474)); ({ const Value t99747[] = {o_45962}; invoke(t99746, NM(5), SITE(65475), t99747, uint32_t(1)); }); });
}
(void)({ const Value t99748 = get(q2_45957, NM(156), SITE(65476)); ({ const Value t99749[] = {o_45962}; invoke(t99748, NM(5), SITE(65477), t99749, uint32_t(1)); }); });
return undefined;
}
// function 19329
Value w6906(const Call& c) { (void)c;   const double u_46109 = num(c.fn->held_()[0]);  Value o2_46117 = c[0]; 
(void)({ const double t100139 = Jmax(num(get(o2_46117, NM(565), SITE(65902))), u_46109); set(o2_46117, NM(565), Value(t100139), SITE(65903)); t100139; });
return undefined;
}
// halfOf 19626
Value w6929(const Call& c) { (void)c;     Value o_46237 = c[0]; 
return Value((equal(get(o_46237, NM(107), SITE(66265)), TX(1826)) ? 0.3 : (truthy(({ const Value t100475 = ({ const Value t100473 = regex(TX(6160), ""); ({ const Value t100474[] = {get(o_46237, NM(107), SITE(66262))}; invoke(t100473, NM(186), SITE(66263), t100474, uint32_t(1)); }); }); truthy(t100475) ? t100475 : Value(less(get(o_46237, NM(11), SITE(66264)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_46237, NM(562), SITE(66261))) ? 1.27 : 0.95))));
}
// road 19931
Value w6968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46420 = c[0]; Value v_46421 = c[1]; Value N8_46422 = c[2]; 
Value T4_46423 = get(self, NM(798), SITE(66591)); Value q2_46424 = get(T4_46423, NM(442), SITE(66592)); Value p_46425 = ((({ Value t100852 = get(T4_46423, NM(94), SITE(66594)); (num(t100852) - num(({ const Value t100851 = get(self, NM(6), SITE(66595)); !t100851.none() ? t100851 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(524), SITE(66593)) : null);
(void)({ const Value t100853 = get(T4_46423, NM(94), SITE(66596)); set(self, NM(6), t100853, SITE(66597)); t100853; });
(void)({ const Value t100854 = q2_46424; set(self, NM(524), t100854, SITE(66598)); t100854; });
if (truthy(({ const Value t100858 = ({ const Value t100856 = p_46425; !truthy(t100856) ? t100856 : Value((std::fabs(({ Value t100855 = get(q2_46424, NM(86), SITE(66599)); (num(t100855) - num(get(p_46425, NM(86), SITE(66600)))); })) > 0.000001)); }); !truthy(t100858) ? t100858 : Value((std::fabs(({ Value t100857 = get(q2_46424, NM(86), SITE(66601)); (num(t100857) - num(get(p_46425, NM(86), SITE(66602)))); })) < 0.9)); }))) {
{
double d2_46428 = ({ Value t100859 = get(q2_46424, NM(86), SITE(66603)); (num(t100859) - num(get(p_46425, NM(86), SITE(66604)))); });
if ((d2_46428 < 0.0)) {
{
Value f3_46429 = ({ const Value t100860[] = {Value((({ Value t100861 = get(T4_46423, NM(892), SITE(66605)); (num(t100861) - num(get(p_46425, NM(86), SITE(66606)))); }) + 1.0))}; call(G.clamp_25, undefined, t100860, uint32_t(1)); });
(void)({ const Value t100862 = T4_46423; const Value t100864 = get(t100862, NM(892), SITE(66607)); const Value t100865 = add(t100864, Value((d2_46428 * num(f3_46429)))); set(t100862, NM(892), t100865, SITE(66608)); t100865; });
}
} else {
if ((equal(get(self, NM(107), SITE(66609)), Value(0.0)) && !truthy(get(self, NM(356), SITE(66610))))) {
{
(void)({ const Value t100866 = null; set(self, NM(107), t100866, SITE(66611)); t100866; });
(void)({ const double t100867 = Jround((num(get(p_46425, NM(86), SITE(66612))) - 0.01)); set(self, NM(156), Value(t100867), SITE(66613)); t100867; });
}
}
}
}
}
if (!equal(N8_46422, get(self, NM(86), SITE(66614)))) {
{
if (((equal(get(self, NM(107), SITE(66615)), null) && ({ Value t100868 = get(self, NM(156), SITE(66616)); less(t100868, Value((num(N8_46422) - 1.0)), 1); })) && less(N8_46422, get(self, NM(86), SITE(66617)), 0))) {
(void)({ const double t100869 = (num(N8_46422) - 1.0); set(self, NM(156), Value(t100869), SITE(66618)); t100869; });
}
(void)({ const Value t100870 = N8_46422; set(self, NM(86), t100870, SITE(66619)); t100870; });
}
}
if ((equal(get(self, NM(107), SITE(66620)), null) && ({ Value t100871 = get(self, NM(156), SITE(66621)); less(t100871, Value((num(get(q2_46424, NM(86), SITE(66622))) - 0.5)), 1); }))) {
(void)({ const double t100872 = Jmax(0.0, (std::floor(num(add(get(q2_46424, NM(86), SITE(66623)), Value(0.02)))) - 1.0)); set(self, NM(156), Value(t100872), SITE(66624)); t100872; });
}
if (!equal(get(self, NM(107), SITE(66625)), null)) {
{
(void)({ const double t100876 = ({ Value t100875 = get(self, NM(107), SITE(66626)); Jmin(num(t100875), (num(({ const Value t100873 = self; ({ const Value t100874[] = {s2_46420, v_46421}; invoke(t100873, NM(1662), SITE(66627), t100874, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(107), Value(t100876), SITE(66628)); t100876; });
}
}
Value over18_46426 = get(self, NM(2570), SITE(66629)); Value d_46427 = (truthy(over18_46426) ? ({ const Value t100877 = self; ({ const Value t100878[] = {s2_46420, ({ const Value t100879 = self; ({ const Value t100880[] = {v_46421, Value(1.8)}; invoke(t100879, NM(371), SITE(66630), t100880, uint32_t(2)); }); })}; invoke(t100877, NM(480), SITE(66631), t100878, uint32_t(2)); }); }) : null);
(void)({ const Value t100881 = d_46427; set(self, NM(545), t100881, SITE(66632)); t100881; });
if (truthy(get(self, NM(356), SITE(66633)))) {
{
if ((equal(d_46427, null) || less(d_46427, ({ const Value t100882 = self; ({ const Value t100883[] = {v_46421}; invoke(t100882, NM(371), SITE(66634), t100883, uint32_t(1)); }); }), 1))) {
(void)({ const bool t100884 = false; set(self, NM(356), Value(t100884), SITE(66635)); t100884; });
} else {
if (equal(get(self, NM(107), SITE(66636)), null)) {
(void)({ const double t100885 = 0.0; set(self, NM(107), Value(t100885), SITE(66637)); t100885; });
}
}
}
} else {
if ((!equal(d_46427, null) && less(d_46427, ({ const Value t100886 = self; ({ const Value t100887[] = {v_46421}; invoke(t100886, NM(371), SITE(66638), t100887, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t100888 = get(T4_46423, NM(892), SITE(66639)); less(t100888, Value((num(get(q2_46424, NM(86), SITE(66640))) - 0.5)), 1); }) && less(d_46427, Value(Jmax(3.0, (num(v_46421) * 0.3))), 0))) {
{
(void)({ const bool t100889 = true; set(self, NM(356), Value(t100889), SITE(66641)); t100889; });
(void)({ const double t100891 = Jround(Jmax(0.0, ({ Value t100890 = get(T4_46423, NM(892), SITE(66642)); (num(t100890) - num(get(q2_46424, NM(86), SITE(66643)))); }))); set(self, NM(107), Value(t100891), SITE(66644)); t100891; });
}
} else {
if (!equal(get(self, NM(107), SITE(66645)), null)) {
{
(void)({ const Value t100892 = null; set(self, NM(107), t100892, SITE(66646)); t100892; });
(void)({ const double t100894 = Jmax(0.0, (Jmin(num(N8_46422), num(({ const Value t100893[] = {q2_46424, Value(1.0)}; call(G.lanesOf_44, undefined, t100893, uint32_t(2)); }))) - 1.0)); set(self, NM(156), Value(t100894), SITE(66647)); t100894; });
}
}
}
}
}
}
return undefined;
}
// third 20841
Value w7027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46837 = c[0]; Value v_46838 = c[1]; 
bool over18_46839 = less(get(self, NM(892), SITE(68114)), Value(1.6), 1);
bool slow4_46840 = false; bool block6_46841 = false;
for (Walk t102165(get(self, NM(156), SITE(68115))); t102165.next();) { Value q2_46842 = t102165.now();
{
if (truthy(({ const bool t102166 = less(get(q2_46842, NM(85), SITE(68116)), Value(0.0), 0); t102166 ? Value(t102166) : get(q2_46842, NM(497), SITE(68117)); }))) {
continue;
}
double d_46843 = (num(get(q2_46842, NM(81), SITE(68118))) - num(s2_46837)); double g_46844 = (std::fabs(d_46843) - (num(({ Value t102167 = get(q2_46842, NM(11), SITE(68119)); add(t102167, get(self, NM(11), SITE(68120))); })) / 2.0)); double dv2_46845 = ((d_46843 > 0.0) ? (num(v_46838) - num(get(q2_46842, NM(141), SITE(68121)))) : (num(get(q2_46842, NM(141), SITE(68122))) - num(v_46838)));
if (((less(get(q2_46842, NM(6), SITE(68123)), Value(0.5), 1) && less(get(q2_46842, NM(6), SITE(68124)), Value(1.5), 0)) || equal(get(q2_46842, NM(493), SITE(68125)), Value(1.0)))) {
{
if (((((d_46843 > 0.0) && (dv2_46845 > 0.4)) && (g_46844 < Jmax(13.0, (dv2_46845 * 2.8)))) || (less(get(self, NM(892), SITE(68126)), Value(1.2), 1) && (g_46844 < (3.0 + ((d_46843 < 0.0) ? (0.06 * num(v_46838)) : 0.0)))))) {
(void)(slow4_46840 = true);
}
}
}
if ((less(get(q2_46842, NM(6), SITE(68127)), Value(1.45), 1) || equal(get(q2_46842, NM(493), SITE(68128)), Value(2.0)))) {
{
if ((over18_46839 ? (((d_46843 > 0.0) && (dv2_46845 > 0.0)) && ((g_46844 / dv2_46845) < 1.2)) : ((g_46844 < 2.5) || ((dv2_46845 > 0.0) && ((g_46844 / dv2_46845) < ((d_46843 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_46841 = true);
}
}
}
}
}
return Value(((slow4_46840 && !block6_46841) ? 2.0 : 1.0));
}
// ease2 21625
Value w7044(const Call& c) { Globals& G = *now_; (void)c;     Value x_47053 = c[0]; Value a2_47054 = c[1]; Value b_47055 = c[2]; 
Value u_47056 = ({ const Value t102929[] = {Value(({ double t102930 = (num(x_47053) - num(a2_47054)); (t102930 / (num(b_47055) - num(a2_47054))); }))}; call(G.lim_676, undefined, t102929, uint32_t(1)); });
return Value(({ double t102931 = (num(u_47056) * num(u_47056)); (t102931 * (3.0 - (2.0 * num(u_47056)))); }));
}
// ready 24650
Value w7206(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47399 = c[0]; 
if (!truthy(get(q2_47399, NM(1220), SITE(69223)))) {
{
(void)({ const double t103479 = 1.0; set(q2_47399, NM(1220), Value(t103479), SITE(69224)); t103479; });
(void)({ const Value t103483 = ({ const Value t103480[] = {(truthy(get(q2_47399, NM(747), SITE(69227))) ? ({ const Value t103481[] = {get(q2_47399, NM(735), SITE(69225)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_751, undefined, t103481, uint32_t(5)); }) : ({ const Value t103482[] = {get(q2_47399, NM(735), SITE(69226)), Value(0.55)}; call(G.smooth_703, undefined, t103482, uint32_t(2)); }))}; call(G.P5_748, undefined, t103480, uint32_t(1)); }); set(q2_47399, NM(616), t103483, SITE(69228)); t103483; });
(void)({ const Value t103487 = ({ const Value t103484[] = {(truthy(get(q2_47399, NM(747), SITE(69231))) ? ({ const Value t103485[] = {get(q2_47399, NM(79), SITE(69229)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_751, undefined, t103485, uint32_t(5)); }) : ({ const Value t103486[] = {get(q2_47399, NM(79), SITE(69230)), Value(0.55)}; call(G.smooth_703, undefined, t103486, uint32_t(2)); }))}; call(G.P5_748, undefined, t103484, uint32_t(1)); }); set(q2_47399, NM(736), t103487, SITE(69232)); t103487; });
(void)({ const Value t103490 = ({ const Value t103488[] = {({ const Value t103489[] = {get(q2_47399, NM(2607), SITE(69233)), Value(0.55)}; call(G.smooth_703, undefined, t103489, uint32_t(2)); })}; call(G.P5_748, undefined, t103488, uint32_t(1)); }); set(q2_47399, NM(176), t103490, SITE(69234)); t103490; });
(void)({ const Value t103492 = ({ const Value t103491[] = {get(q2_47399, NM(613), SITE(69235))}; call(G.P5_748, undefined, t103491, uint32_t(1)); }); set(q2_47399, NM(247), t103492, SITE(69236)); t103492; });
(void)({ const Value t103495 = ({ const Value t103494 = get(q2_47399, NM(747), SITE(69237)); !truthy(t103494) ? t103494 : ({ const Value t103493[] = {G.RUFF_757}; call(G.P5_748, undefined, t103493, uint32_t(1)); }); }); set(q2_47399, NM(65), t103495, SITE(69238)); t103495; });
}
}
return q2_47399;
}
// much 25697
Value w7235(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47501 = c[0]; 
return Value(({ Value t103671 = element(q2_47501, 1.0); (num(t103671) * (truthy(({ const Value t103669 = G.LAW_804; ({ const Value t103670[] = {element(q2_47501, 0.0)}; invoke(t103669, NM(10), SITE(69340), t103670, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// kerb 25817
Value w7256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47613 = c[0]; Value side7_47614 = c[1]; 
Value w_47615 = get(self, NM(32), SITE(69473)); Value c2_47616 = ({ const Value t103861 = w_47615; ({ const Value t103862[] = {X_47613}; invoke(t103861, NM(64), SITE(69474), t103862, uint32_t(1)); }); });
if (truthy(({ const Value t103866 = ({ const Value t103865 = ({ const Value t103864 = ({ const Value t103863 = get(w_47615, NM(63), SITE(69475)); truthy(t103863) ? t103863 : get(self, NM(291), SITE(69476)); }); truthy(t103864) ? t103864 : Value(!truthy(get(get(c2_47616, NM(65), SITE(69477)), NM(66), SITE(69478)))); }); truthy(t103865) ? t103865 : Value(((num(X_47613) - num(get(c2_47616, NM(324), SITE(69479)))) < 420.0)); }); truthy(t103866) ? t103866 : Value(((num(get(c2_47616, NM(82), SITE(69480))) - num(X_47613)) < 420.0)); }))) {
return Value(false);
}
Value q2_47617 = ({ const Value t103867 = w_47615; ({ const Value t103868[] = {X_47613}; invoke(t103867, NM(87), SITE(69481), t103868, uint32_t(1)); }); });
if (less(get(q2_47617, NM(480), SITE(69482)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t103869(({ const Value t103870 = w_47615; ({ const Value t103871[] = {Value((num(X_47613) - 300.0)), add(X_47613, Value(300.0))}; invoke(t103870, NM(83), SITE(69483), t103871, uint32_t(2)); }); })); t103869.next();) { Value i_47618 = t103869.now();
if (((((equal(get(i_47618, NM(9), SITE(69484)), TX(182)) && (std::fabs((num(get(i_47618, NM(81), SITE(69485))) - num(X_47613))) < 55.0)) || ((equal(get(i_47618, NM(9), SITE(69486)), TX(17)) || equal(get(i_47618, NM(9), SITE(69487)), TX(18))) && ({ double t103872 = std::fabs((num(get(i_47618, NM(81), SITE(69488))) - num(X_47613))); less(Value(t103872), add(get(G.STOP_527, NM(127), SITE(69489)), Value(45.0)), 0); }))) || (((equal(get(i_47618, NM(9), SITE(69490)), TX(41)) || equal(get(i_47618, NM(9), SITE(69491)), TX(42))) && less(X_47613, Value((num(get(i_47618, NM(81), SITE(69492))) - 40.0)), 1)) && less(X_47613, add(get(i_47618, NM(82), SITE(69493)), Value(40.0)), 0))) || (((equal(get(i_47618, NM(9), SITE(69494)), TX(159)) && less(get(i_47618, NM(74), SITE(69495)), Value(62.0), 0)) && less(side7_47614, Value(0.0), 0)) && (std::fabs((num(get(i_47618, NM(81), SITE(69496))) - num(X_47613))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// room7 27137
Value f7376(Value x_48006, Value l_47997, Value len_47991, Value lane3_47990, bool rest5_47995) { 
return ({ const Value t105161 = l_47997; ({ const Value t105162[] = {Value(function(w7377, "", 1, {x_48006, len_47991, lane3_47990, Value(rest5_47995)}, 2))}; invoke(t105161, NM(268), SITE(70512), t105162, uint32_t(1)); }); });
}
// function 32098
static Sleeper g7495(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48406 = c[0]; 
Value o_48407 = ({ const Value t106903 = S37_48406; ({ const Value t106904[] = {TX(665)}; invoke(t106903, NM(888), SITE(71998), t106904, uint32_t(1)); }); }); Value k_48408 = ({ const Value t106905[] = {S37_48406}; call(G.breed_941, undefined, t106905, uint32_t(1)); }); Value d_48409 = ({ const Value t106906 = S37_48406; ({ const Value t106907[] = {k_48408, o_48407}; invoke(t106906, NM(889), SITE(71999), t106907, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106908 = o_48407; ({ const Value t106909[] = {get(S37_48406, NM(0), SITE(72000)), get(S37_48406, NM(74), SITE(72001))}; invoke(t106908, NM(886), SITE(72002), t106909, uint32_t(2)); }); })});
(void)({ const bool t106910 = true; set(d_48409, NM(891), Value(t106910), SITE(72003)); t106910; });
(void)(co_await Each{({ const Value t106911 = o_48407; ({ const Value t106912[] = {TX(770), Value(2.2)}; invoke(t106911, NM(890), SITE(72004), t106912, uint32_t(2)); }); })});
(void)({ const bool t106913 = true; set(d_48409, NM(445), Value(t106913), SITE(72005)); t106913; });
(void)({ const bool t106914 = false; set(d_48409, NM(894), Value(t106914), SITE(72006)); t106914; });
double t_48410 = 90.0;
Value buy2_48411 = ({ const Value t106915 = S37_48406; ({ const Value t106916[] = {({ const Value t106917 = o_48407; ({ const Value t106918[] = {({ const Value t106919 = S37_48406; ({ const Value t106920[] = {Value(16.0), Value(40.0)}; invoke(t106919, NM(86), SITE(72007), t106920, uint32_t(2)); }); })}; invoke(t106917, NM(331), SITE(72008), t106918, uint32_t(1)); }); })}; invoke(t106915, NM(283), SITE(72009), t106916, uint32_t(1)); }); });
while (((t_48410 > 0.0) && !truthy(get(buy2_48411, NM(825), SITE(72010))))) {
{
Value s2_48412 = ({ const Value t106921 = S37_48406; ({ const Value t106922[] = {Value(2.0), Value(6.0)}; invoke(t106921, NM(86), SITE(72011), t106922, uint32_t(2)); }); });
(void)(t_48410 = (t_48410 - num(s2_48412)));
Value m3_48413 = ({ const Value t106923 = S37_48406; ({ const Value t106924[] = {TX(1278), TX(6224), TX(2544), TX(4121), TX(2575), (truthy(({ const Value t106925 = S37_48406; ({ const Value t106926[] = {Value(0.3)}; invoke(t106925, NM(571), SITE(72012), t106926, uint32_t(1)); }); })) ? TX(6225) : TX(1278))}; invoke(t106923, NM(887), SITE(72013), t106924, uint32_t(6)); }); });
(void)({ const bool t106927 = equal(m3_48413, TX(2544)); set(d_48409, NM(730), Value(t106927), SITE(72014)); t106927; });
(void)({ const double t106928 = (equal(m3_48413, TX(4121)) ? 1.0 : 0.0); set(d_48409, NM(727), Value(t106928), SITE(72015)); t106928; });
if (equal(m3_48413, TX(6224))) {
(void)({ const Value t106929[] = {S37_48406, d_48409}; call(G.bark_942, undefined, t106929, uint32_t(2)); });
}
if (equal(m3_48413, TX(2575))) {
(void)({ const Value t106930 = S37_48406; ({ const Value t106931[] = {TX(1127), Value((-24.0)), d_48409}; invoke(t106930, NM(870), SITE(72016), t106931, uint32_t(3)); }); });
}
if (equal(m3_48413, TX(6225))) {
(void)({ const Value t106932 = S37_48406; ({ const Value t106933[] = {TX(6225), Value((-18.0)), d_48409}; invoke(t106932, NM(870), SITE(72017), t106933, uint32_t(3)); }); });
}
if (truthy(({ const Value t106934 = S37_48406; ({ const Value t106935[] = {Value(0.4)}; invoke(t106934, NM(571), SITE(72018), t106935, uint32_t(1)); }); }))) {
(void)({ const double t106936 = (-num(get(d_48409, NM(85), SITE(72019)))); set(d_48409, NM(85), Value(t106936), SITE(72020)); t106936; });
}
(void)(co_await Each{({ const Value t106937 = S37_48406; ({ const Value t106938[] = {s2_48412}; invoke(t106937, NM(822), SITE(72021), t106938, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t106939 = S37_48406; ({ const Value t106940[] = {Value(function(w7496, "", 0, {buy2_48411}, 2)), Value(60.0)}; invoke(t106939, NM(903), SITE(72022), t106940, uint32_t(2)); }); })});
(void)({ const bool t106941 = false; set(d_48409, NM(730), Value(t106941), SITE(72023)); t106941; });
(void)({ const double t106942 = 0.0; set(d_48409, NM(727), Value(t106942), SITE(72024)); t106942; });
(void)({ const double t106943 = 14.0; set(d_48409, NM(720), Value(t106943), SITE(72025)); t106943; });
(void)({ const Value t106944[] = {S37_48406, d_48409, Value((-20.0))}; call(G.bark_942, undefined, t106944, uint32_t(3)); });
(void)({ const Value t106945 = S37_48406; ({ const Value t106946[] = {TX(6226), Value((-28.0)), d_48409, Value(1.2)}; invoke(t106945, NM(870), SITE(72026), t106946, uint32_t(4)); }); });
(void)({ const double t106947 = 1.0; set(o_48407, NM(117), Value(t106947), SITE(72027)); t106947; });
(void)(co_await Each{({ const Value t106948 = o_48407; ({ const Value t106949[] = {get(S37_48406, NM(0), SITE(72028)), get(S37_48406, NM(74), SITE(72029))}; invoke(t106948, NM(886), SITE(72030), t106949, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106950 = o_48407; ({ const Value t106951[] = {TX(770), Value(2.0)}; invoke(t106950, NM(890), SITE(72031), t106951, uint32_t(2)); }); })});
(void)({ const bool t106953 = ({ const bool t106952 = false; set(d_48409, NM(891), Value(t106952), SITE(72032)); t106952; }); set(d_48409, NM(445), Value(t106953), SITE(72033)); t106953; });
(void)({ const bool t106954 = true; set(d_48409, NM(894), Value(t106954), SITE(72034)); t106954; });
(void)(co_await Each{({ const Value t106955 = o_48407; invoke(t106955, NM(892), SITE(72035), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 32863
static Sleeper g7569(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48612 = c[0]; 
(void)({ const Value t108448 = S37_48612; ({ const Value t108449[] = {TX(920), get(S37_48612, NM(0), SITE(73080)), add(get(S37_48612, NM(74), SITE(73081)), Value(0.05)), made(SHAPE(177), {TX(6242)})}; invoke(t108448, NM(895), SITE(73082), t108449, uint32_t(4)); }); });
Value a2_48613 = ({ const Value t108450 = S37_48612; ({ const Value t108451[] = {TX(665), TX(35)}; invoke(t108450, NM(888), SITE(73083), t108451, uint32_t(2)); }); }); Value b_48614 = ({ const Value t108452 = S37_48612; ({ const Value t108453[] = {TX(665), TX(35)}; invoke(t108452, NM(888), SITE(73084), t108453, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108454 = S37_48612; ({ const Value t108455[] = {({ const Value t108456 = a2_48613; ({ const Value t108457[] = {Value((num(get(S37_48612, NM(0), SITE(73085))) - 0.7)), get(S37_48612, NM(74), SITE(73086))}; invoke(t108456, NM(886), SITE(73087), t108457, uint32_t(2)); }); }), ({ const Value t108458 = b_48614; ({ const Value t108459[] = {add(get(S37_48612, NM(0), SITE(73088)), Value(0.9)), get(S37_48612, NM(74), SITE(73089))}; invoke(t108458, NM(886), SITE(73090), t108459, uint32_t(2)); }); })}; invoke(t108454, NM(232), SITE(73091), t108455, uint32_t(2)); }); })});
(void)({ const Value t108461 = ({ const Value t108460 = TX(1199); set(b_48614, NM(433), t108460, SITE(73092)); t108460; }); set(a2_48613, NM(433), t108461, SITE(73093)); t108461; });
(void)({ const double t108462 = (-1.0); set(b_48614, NM(85), Value(t108462), SITE(73094)); t108462; });
(void)(co_await Each{({ const Value t108463 = S37_48612; ({ const Value t108464[] = {({ const Value t108465 = a2_48613; ({ const Value t108466[] = {TX(1199), ({ const Value t108467 = S37_48612; ({ const Value t108468[] = {Value(20.0), Value(45.0)}; invoke(t108467, NM(86), SITE(73095), t108468, uint32_t(2)); }); })}; invoke(t108465, NM(890), SITE(73096), t108466, uint32_t(2)); }); }), ({ const Value t108469 = b_48614; ({ const Value t108470[] = {TX(1199), Value(20.0)}; invoke(t108469, NM(890), SITE(73097), t108470, uint32_t(2)); }); })}; invoke(t108463, NM(232), SITE(73098), t108464, uint32_t(2)); }); })});
(void)({ const double t108471 = 0.0; set(a2_48613, NM(433), Value(t108471), SITE(73099)); t108471; });
(void)(co_await Each{({ const Value t108472 = a2_48613; ({ const Value t108473[] = {TX(1130), Value(1.4)}; invoke(t108472, NM(890), SITE(73100), t108473, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108474 = a2_48613; ({ const Value t108475[] = {TX(452), Value(3.0)}; invoke(t108474, NM(890), SITE(73101), t108475, uint32_t(2)); }); })});
(void)({ const double t108476 = 0.0; set(b_48614, NM(433), Value(t108476), SITE(73102)); t108476; });
(void)(co_await Each{({ const Value t108477 = S37_48612; ({ const Value t108478[] = {({ const Value t108479 = a2_48613; ({ const Value t108480[] = {Value(1.0)}; invoke(t108479, NM(892), SITE(73103), t108480, uint32_t(1)); }); }), ({ const Value t108481 = b_48614; ({ const Value t108482[] = {Value(1.0)}; invoke(t108481, NM(892), SITE(73104), t108482, uint32_t(1)); }); })}; invoke(t108477, NM(232), SITE(73105), t108478, uint32_t(2)); }); })});
co_return undefined;
}
Value w7569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 34046
Value w7636(const Call& c) { (void)c; Value self = c.self;  const Value L2_48837 = c.fn->held_()[0]; const bool near11_48839 = truthy(c.fn->held_()[1]);  Value who4_48841 = c[0]; Value t109191 = c[1]; if (t109191.undef()) t109191 = Value(0.0); Value seat3_48842 = t109191; 
(void)({ const Value t109192 = L2_48837; ({ const Value t109193[] = {TX(1108), Value((-16.0)), self}; invoke(t109192, NM(870), SITE(73703), t109193, uint32_t(3)); }); });
(void)({ const Value t109194 = L2_48837; ({ const Value t109195[] = {TX(1047), Value((-15.0)), self, Value(1.3)}; invoke(t109194, NM(870), SITE(73704), t109195, uint32_t(4)); }); });
Value a2_48843 = ({ const Value t109196 = L2_48837; ({ const Value t109197[] = {who4_48841, Value(({ Value t109198 = add(get(self, NM(0), SITE(73705)), Value(0.3)); (num(t109198) - (num(seat3_48842) * 0.9)); })), ({ Value t109199 = get(self, NM(77), SITE(73706)); add(t109199, Value(((near11_48839 ? (-0.05) : 0.05) * num(seat3_48842)))); })}; invoke(t109196, NM(421), SITE(73707), t109197, uint32_t(3)); }); });
(void)({ const Value t109200 = ({ Value t109204 = get(L2_48837, NM(839), SITE(73710)); Value t109205 = get(a2_48843, NM(0), SITE(73711)); f1401(t109204, a2_48843, t109205, get(a2_48843, NM(74), SITE(73712)), undefined); }); const Value t109201 = listOf(t109200); ({ const Value t109202 = element(t109201, 0.0); set(a2_48843, NM(0), t109202, SITE(73708)); t109202; }); ({ const Value t109203 = element(t109201, 1.0); set(a2_48843, NM(74), t109203, SITE(73709)); t109203; }); t109200; });
return a2_48843;
}
// at11 34584
Value w7734(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P14_49162 = c.fn->held_()[0]; const Value K_49160 = c.fn->held_()[1]; const Value out7_49161 = c.fn->held_()[2];  Value a2_49164 = c[0]; 
if (truthy(({ const Value t110143 = ({ const Value t110141 = ({ const Value t110140 = get(a2_49164, NM(919), SITE(74602)); truthy(t110140) ? t110140 : get(a2_49164, NM(896), SITE(74603)); }); truthy(t110141) ? t110141 : get(a2_49164, NM(404), SITE(74604)); }); truthy(t110143) ? t110143 : ({ const Value t110142 = get(a2_49164, NM(945), SITE(74605)); !truthy(t110142) ? t110142 : Value(less(get(a2_49164, NM(74), SITE(74606)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_49165 = ({ Value t110144 = get(P14_49162, NM(81), SITE(74607)); add(t110144, get(a2_49164, NM(0), SITE(74608))); }); double m3_49166 = ({ Value t110146 = get(K_49160, NM(154), SITE(74609)); (num(t110146) / num(({ Value t110145 = get(a2_49164, NM(74), SITE(74610)); add(t110145, get(K_49160, NM(249), SITE(74611))); }))); }); Value x_49167 = ({ const Value t110147 = K_49160; ({ const Value t110148[] = {X_49165, get(a2_49164, NM(74), SITE(74612))}; invoke(t110147, NM(260), SITE(74613), t110148, uint32_t(2)); }); }); Value y_49168 = ({ const Value t110149 = K_49160; ({ const Value t110150[] = {({ Value t110154 = ({ const Value t110151 = get(K_49160, NM(90), SITE(74614)); ({ const Value t110152[] = {X_49165}; invoke(t110151, NM(338), SITE(74615), t110152, uint32_t(1)); }); }); add(t110154, ({ const Value t110153 = get(a2_49164, NM(603), SITE(74616)); truthy(t110153) ? t110153 : Value(0.0); })); }), get(a2_49164, NM(74), SITE(74617))}; invoke(t110149, NM(261), SITE(74618), t110150, uint32_t(2)); }); });
if ((less(x_49167, Value(({ double t110156 = (num(get(get(K_49160, NM(204), SITE(74619)), NM(0), SITE(74620))) - 60.0); (t110156 - (num(({ const Value t110155 = get(a2_49164, NM(263), SITE(74621)); truthy(t110155) ? t110155 : Value(0.0); })) * m3_49166)); })), 0) || less(x_49167, ({ Value t110158 = add(get(K_49160, NM(264), SITE(74622)), Value(60.0)); add(t110158, Value((num(({ const Value t110157 = get(a2_49164, NM(263), SITE(74623)); truthy(t110157) ? t110157 : Value(0.0); })) * m3_49166))); }), 1))) {
return undefined;
}
(void)({ const Value t110159 = out7_49161; ({ const Value t110160[] = {listed({Value(({ Value t110162 = get(a2_49164, NM(74), SITE(74624)); (num(t110162) - num(({ const Value t110161 = get(a2_49164, NM(2408), SITE(74625)); truthy(t110161) ? t110161 : Value(0.0); }))); })), Value(function(w7735, "", 0, {K_49160, a2_49164, x_49167, y_49168, Value(m3_49166), self}, 2))})}; invoke(t110159, NM(5), SITE(74626), t110160, uint32_t(1)); }); });
return undefined;
}
// blanket 34831
Value w7773(const Call& c) { Globals& G = *now_; (void)c;     Value K_49391 = c[0]; Value a2_49392 = c[1]; Value x_49393 = c[2]; Value y_49394 = c[3]; Value m3_49395 = c[4]; Value t_49396 = c[5]; 
Value P14_49397 = ({ const Value t110466[] = {K_49391, a2_49392, x_49393, y_49394, m3_49395}; call(G.pen2_997, undefined, t110466, uint32_t(5)); });
(void)({ const Value t110467 = P14_49397; ({ const Value t110468[] = {Value(0.0), Value(0.01), ({ const Value t110469 = get(a2_49392, NM(148), SITE(74778)); truthy(t110469) ? t110469 : Value(1.1); }), Value(0.055), ({ const Value t110470[] = {({ const Value t110471 = get(a2_49392, NM(121), SITE(74779)); truthy(t110471) ? t110471 : TX(1196); })}; call(t_49396, undefined, t110470, uint32_t(1)); })}; invoke(t110467, NM(208), SITE(74780), t110468, uint32_t(5)); }); });
return undefined;
}
// startle 35194
Value w7824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t111121 = get(self, NM(94), SITE(75209)); equal(t111121, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(156), SITE(75210)), SITE(75211)), Value(4.0), 1))) {
return undefined;
}
Value k_49777 = (less(({ const Value t111122 = self; invoke(t111122, NM(1274), SITE(75212), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(5995) : TX(5993)); Value K_49778 = element(G.KIND5_1001, k_49777); Value z_49779 = ({ const Value t111123[] = {Value(60.0), Value(130.0), ({ const Value t111124 = self; invoke(t111124, NM(1274), SITE(75213), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111123, uint32_t(3)); }); double dir_49780 = (less(({ const Value t111125 = self; invoke(t111125, NM(1274), SITE(75214), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_49781 = double(i32((4.0 + (6.0 * num(({ const Value t111126 = self; invoke(t111126, NM(1274), SITE(75215), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t111127 = get(self, NM(156), SITE(75216)); ({ const Value t111128[] = {made(SHAPE(1345), {k_49777, K_49778, z_49779, ({ Arr* t111129 = array(2); spread(t111129, get(K_49778, NM(141), SITE(75217))); t111129->push(({ const Value t111130 = self; invoke(t111130, NM(1274), SITE(75218), nullptr, uint32_t(0)); })); const Value t111129r = call(G.mix_26, undefined, t111129->a, uint32_t(t111129->n)); keep(t111129); t111129r; }), Value(n3_49781), add(get(K_49778, NM(430), SITE(75219)), Value(8.0)), Value(dir_49780), ({ Value t111133 = get(self, NM(81), SITE(75220)); add(t111133, ({ const Value t111131[] = {Value(6.0), Value(40.0), ({ const Value t111132 = self; invoke(t111132, NM(1274), SITE(75221), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111131, uint32_t(3)); })); }), add(({ const Value t111134 = get(self, NM(32), SITE(75222)); ({ const Value t111135[] = {get(self, NM(81), SITE(75223))}; invoke(t111134, NM(338), SITE(75224), t111135, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t111136 = self; invoke(t111136, NM(1274), SITE(75225), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(86), SITE(75226)), Value(2.6)})}; invoke(t111127, NM(5), SITE(75227), t111128, uint32_t(1)); }); });
(void)({ const Value t111137 = get(self, NM(1299), SITE(75228)); ({ const Value t111138[] = {made(SHAPE(331), {TX(6318), z_49779, Value(0.2)})}; invoke(t111137, NM(5), SITE(75229), t111138, uint32_t(1)); }); });
return undefined;
}
// foot2 35882
Value w7843(const Call& c) { (void)c;     Value u_49885 = c[0]; Value duty_49886 = c[1]; Value reach5_49887 = c[2]; Value up6_49888 = c[3]; 
(void)(u_49885 = Value(({ Value t111618 = u_49885; (num(t111618) - std::floor(num(u_49885))); })));
if (less(u_49885, duty_49886, 0)) {
return listed({Value((num(reach5_49887) * (1.0 - ((2.0 * num(u_49885)) / num(duty_49886))))), Value(0.0)});
}
double t_49889 = ({ double t111619 = (num(u_49885) - num(duty_49886)); (t111619 / (1.0 - num(duty_49886))); }); double e_49890 = ((t_49889 * t_49889) * (3.0 - (2.0 * t_49889)));
return listed({Value((num(reach5_49887) * ((2.0 * e_49890) - 1.0))), Value((num(up6_49888) * std::sin((M_PI * t_49889))))});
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
// constructor 42987
Value w7990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t112795 = Value(array()); set(self, NM(156), t112795, SITE(76335)); t112795; });
(void)({ const Value t112796 = null; set(self, NM(93), t112796, SITE(76336)); t112796; });
(void)({ const Value t112797 = construct(global(NM(369), SITE(76337)), nullptr, uint32_t(0)); set(self, NM(2564), t112797, SITE(76338)); t112797; });
(void)({ const double t112798 = 0.0; set(self, NM(86), Value(t112798), SITE(76339)); t112798; });
(void)({ const Value t112800 = ({ const Value t112799[] = {Value(5370791.0)}; call(G.dice3_1138, undefined, t112799, uint32_t(1)); }); set(self, NM(1274), t112800, SITE(76340)); t112800; });
return self;
}
// function 43267
Value w8033(const Call& c) { (void)c;      
return Value(1.8);
}
// function 44190
Value w8114(const Call& c) { (void)c;   const Value P14_51132 = c.fn->held_()[0]; const Value g_51134 = c.fn->held_()[1];  Value x_51136 = c[0]; Value y_51137 = c[1]; 
(void)(x_51136 = Value((num(x_51136) * num(P14_51132))));
(void)(y_51137 = Value((num(y_51137) * num(P14_51132))));
double i_51138 = std::floor(num(x_51136)); double j_51139 = std::floor(num(y_51137));
double m3_51140 = 9.0;
{ double b_51141 = (-1.0);
for (; (b_51141 < 2.0); (b_51141 = (b_51141 + 1.0))) {
{ double a2_51142 = (-1.0);
for (; (a2_51142 < 2.0); (a2_51142 = (a2_51142 + 1.0))) {
{
double o_51143 = (({ double t113983 = (Jmod(num(add(Value((j_51139 + b_51141)), P14_51132)), num(P14_51132)) * num(P14_51132)); (t113983 + Jmod(num(add(Value((i_51138 + a2_51142)), P14_51132)), num(P14_51132))); }) * 2.0); double dx_51144 = ({ Value t113985 = ({ double t113984 = (i_51138 + a2_51142); add(Value(t113984), element(g_51134, o_51143)); }); (num(t113985) - num(x_51136)); }); double dy_51145 = ({ Value t113987 = ({ double t113986 = (j_51139 + b_51141); add(Value(t113986), element(g_51134, (o_51143 + 1.0))); }); (num(t113987) - num(y_51137)); }); double d_51146 = ((dx_51144 * dx_51144) + (dy_51145 * dy_51145));
if ((d_51146 < m3_51140)) {
(void)(m3_51140 = d_51146);
}
}
} }
} }
return Value(m3_51140);
}
// xAt 47412
Value f8316(Value h4_52471, Value K_52439, Value q2_52440, Value time_52446, Value z_52448) { Globals& G = *now_; 
return ({ const Value t117418 = K_52439; ({ const Value t117419[] = {({ Value t117429 = ({ Value t117425 = ({ Value t117420 = get(q2_52440, NM(76), SITE(79417)); add(t117420, Value(((num(get(q2_52440, NM(1705), SITE(79418))) * num(h4_52471)) * 0.55))); }); add(t117425, Value(({ double t117424 = (22.0 * num(({ const Value t117421[] = {Value(7.0), Value(1.0), Value(({ double t117422 = (num(h4_52471) / 120.0); (t117422 + (num(time_52446) * 0.16)); }))}; call(G.noise_30, undefined, t117421, uint32_t(3)); }))); (t117424 * num(({ const Value t117423[] = {h4_52471, Value(0.0), Value(80.0)}; call(G.ease_28, undefined, t117423, uint32_t(3)); }))); }))); }); add(t117429, Value(({ double t117428 = (6.0 * std::sin(({ double t117426 = (num(h4_52471) / 38.0); (t117426 - (num(time_52446) * 1.3)); }))); (t117428 * num(({ const Value t117427[] = {h4_52471, Value(0.0), Value(40.0)}; call(G.ease_28, undefined, t117427, uint32_t(3)); }))); }))); }), z_52448}; invoke(t117418, NM(260), SITE(79419), t117419, uint32_t(2)); }); });
}
// constructor 49336
Value w8443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_53584 = c[0]; 
(void)({ const Value t119401 = w_53584; set(self, NM(32), t119401, SITE(80963)); t119401; });
(void)({ const Value t119403 = ({ const Value t119402[] = {w_53584}; construct(G.Waters_317, t119402, uint32_t(1)); }); set(self, NM(302), t119403, SITE(80964)); t119403; });
(void)({ const Value t119404 = Value(array()); set(self, NM(295), t119404, SITE(80965)); t119404; });
(void)({ const Value t119405 = get(get(w_53584, NM(62), SITE(80966)), NM(365), SITE(80967)); set(self, NM(344), t119405, SITE(80968)); t119405; });
(void)({ const Value t119408 = ({ const Value t119406 = G.Z3_1380; ({ const Value t119407[] = {Value(function(w8444, "", 0, {}, 2))}; invoke(t119406, NM(41), SITE(80969), t119407, uint32_t(1)); }); }); set(self, NM(573), t119408, SITE(80970)); t119408; });
(void)({ const double t119409 = 0.0; set(self, NM(154), Value(t119409), SITE(80971)); t119409; });
return self;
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
// paddle 54635
Value w8570(const Call& c) { Globals& G = *now_; (void)c;     Value K_54506 = c[0]; Value i_54507 = c[1]; Value T4_54508 = c[2]; 
for (Walk t121675(listed({Value(0.0), Value(1.0)})); t121675.next();) { Value e_54509 = t121675.now();
{
(void)({ const Value t121676 = get(K_54506, NM(99), SITE(82342)); invoke(t121676, NM(54), SITE(82343), nullptr, uint32_t(0)); });
(void)({ const Value t121677 = G.sights2_436; ({ const Value t121678[] = {K_54506, i_54507, ({ Obj* t121679 = object(2); copyInto(t121679, T4_54508); t121679->put(NM(97), Value(function(w8571, "r", 1, {T4_54508, e_54509}, 2))); Value{t121679}; })}; invoke(t121677, NM(2758), SITE(82344), t121678, uint32_t(3)); }); });
(void)({ const Value t121680 = get(K_54506, NM(99), SITE(82345)); invoke(t121680, NM(61), SITE(82346), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 54692
Value f8590(Value z_54573, Value i_54569, double dir_54570) { 
return ({ Value t121760 = get(i_54569, NM(81), SITE(82421)); add(t121760, Value(((dir_54570 * (num(z_54573) - 50.0)) * 0.22))); });
}
Value w8590(const Call& c) { (void)c; const Value i_54569 = c.fn->held_()[0]; const double dir_54570 = num(c.fn->held_()[1]); return Value(f8590(c[0], i_54569, dir_54570)); }
// mat5 55082
Value f8638(Value q2_54807, Value a2_54808, Value css11_54802, Value mixc12_54803, Value K_54800, Value z_54801, Value L2_54804, double dark4_54805) { if (missing(a2_54808)) a2_54808 = Value(1.0); 
return ({ const Value t122369[] = {({ const Value t122370[] = {({ const Value t122371 = K_54800; ({ const Value t122372[] = {z_54801, ({ const Value t122373 = L2_54804; ({ const Value t122374[] = {q2_54807}; invoke(t122373, NM(229), SITE(82760), t122374, uint32_t(1)); }); })}; invoke(t122371, NM(248), SITE(82761), t122372, uint32_t(2)); }); }), get(L2_54804, NM(62), SITE(82762)), Value(dark4_54805)}; call(mixc12_54803, undefined, t122370, uint32_t(3)); }), a2_54808}; call(css11_54802, undefined, t122369, uint32_t(2)); });
}
Value w8638(const Call& c) { (void)c; const Value css11_54802 = c.fn->held_()[0]; const Value mixc12_54803 = c.fn->held_()[1]; const Value K_54800 = c.fn->held_()[2]; const Value z_54801 = c.fn->held_()[3]; const Value L2_54804 = c.fn->held_()[4]; const double dark4_54805 = num(c.fn->held_()[5]); return Value(f8638(c[0], c[1], css11_54802, mixc12_54803, K_54800, z_54801, L2_54804, dark4_54805)); }
// over6 55122
Value w8645(const Call& c) { (void)c;     Value first3_54836 = c[0]; 
return Value(function(w8646, "", 9, {first3_54836}, 2));
}
// function 56320
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value e_55330 = c[0]; 
return ({ const Value t123417 = ({ const Value t123416[] = {e_55330}; call(G.day3_1546, undefined, t123416, uint32_t(1)); }); !truthy(t123417) ? t123417 : Value(less(get(get(e_55330, NM(91), SITE(83441)), NM(338), SITE(83442)), Value(1300.0), 1)); });
}
// d 57764
Value f8882(Value q2_55966, Value K_55950, Value z_55952) { Globals& G = *now_; 
return ({ const Value t125309 = K_55950; ({ const Value t125310[] = {({ const Value t125311 = K_55950; ({ const Value t125312[] = {({ const Value t125313 = K_55950; ({ const Value t125314[] = {({ const Value t125315 = K_55950; ({ const Value t125316[] = {z_55952, ({ const Value t125317 = get(K_55950, NM(190), SITE(84590)); ({ const Value t125318[] = {({ const Value t125319 = K_55950; ({ const Value t125320[] = {q2_55966}; invoke(t125319, NM(1440), SITE(84591), t125320, uint32_t(1)); }); })}; invoke(t125317, NM(229), SITE(84592), t125318, uint32_t(1)); }); })}; invoke(t125315, NM(248), SITE(84593), t125316, uint32_t(2)); }); }), get(get(K_55950, NM(190), SITE(84594)), NM(62), SITE(84595)), Value((0.3 * num(get(get(K_55950, NM(190), SITE(84596)), NM(179), SITE(84597)))))}; invoke(t125313, NM(189), SITE(84598), t125314, uint32_t(3)); }); }), G.BLACK7_1564, Value(0.02)}; invoke(t125311, NM(189), SITE(84599), t125312, uint32_t(3)); }); })}; invoke(t125309, NM(188), SITE(84600), t125310, uint32_t(1)); }); });
}
// utah 58442
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56437 = c[0]; 
Value l_56438 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_56439 = 0.0;
for (; (e_56439 <= 16.0); (e_56439 = (e_56439 + 1.0))) {
{
double a2_56440 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_56439 / 16.0)))); double r_56441 = (0.8 + (0.3 * num(({ const Value t126363[] = {s2_56437, Value(e_56439)}; call(G.hash_29, undefined, t126363, uint32_t(2)); }))));
(void)({ const Value t126364 = l_56438; ({ const Value t126365[] = {listed({Value(((std::cos(a2_56440) * 0.42) * r_56441)), Value((0.52 + ((std::sin(a2_56440) * 0.48) * r_56441)))})}; invoke(t126364, NM(5), SITE(85252), t126365, uint32_t(1)); }); });
}
} }
(void)({ const Value t126366 = l_56438; ({ const Value t126367[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t126366, NM(5), SITE(85253), t126367, uint32_t(2)); }); });
return l_56438;
}
// greats 58889
Value w8995(const Call& c) { Globals& G = *now_; (void)c;     Value K_56516 = c[0]; Value t_56517 = c[1]; 
if (truthy(get(t_56517, NM(2776), SITE(85309)))) {
return get(t_56517, NM(2776), SITE(85310));
}
if (!equal(({ const Value t126501[] = {K_56516, t_56517}; call(G.typeOf_1662, undefined, t126501, uint32_t(2)); }), TX(15))) {
return ({ const Value t126502 = Value(array()); set(t_56517, NM(2776), t126502, SITE(85311)); t126502; });
}
Value l_56518 = ({ const Value t126505 = ({ const Value t126503 = G.GREAT_1658; ({ const Value t126504[] = {Value(function(w8996, "", 2, {K_56516, t_56517}, 2))}; invoke(t126503, NM(41), SITE(85312), t126504, uint32_t(1)); }); }); ({ const Value t126506[] = {Value(function(w8997, "", 2, {}, 2))}; invoke(t126505, NM(21), SITE(85313), t126506, uint32_t(1)); }); }); double room7_56519 = ({ double t126508 = (({ Value t126507 = get(t_56517, NM(82), SITE(85314)); (num(t126507) - num(get(t_56517, NM(81), SITE(85315)))); }) - 700.0); (t126508 / num(lengthOf(l_56518, SITE(85316)))); }); Value busy3_56520 = ({ const Value t126509 = get(K_56516, NM(90), SITE(85317)); ({ const Value t126510[] = {get(t_56517, NM(81), SITE(85318)), get(t_56517, NM(82), SITE(85319)), TX(159)}; invoke(t126509, NM(83), SITE(85320), t126510, uint32_t(3)); }); });
return ({ const Value t126515 = ({ const Value t126513 = ({ const Value t126511 = l_56518; ({ const Value t126512[] = {Value(function(w8998, "", 2, {t_56517, Value(room7_56519), busy3_56520}, 2))}; invoke(t126511, NM(41), SITE(85321), t126512, uint32_t(1)); }); }); ({ const Value t126514[] = {Value(function(w8999, "", 3, {busy3_56520}, 2))}; invoke(t126513, NM(4), SITE(85322), t126514, uint32_t(1)); }); }); set(t_56517, NM(2776), t126515, SITE(85323)); t126515; });
}
// species 59339
Value w9035(const Call& c) { (void)c;     Value r_56612 = c[0]; 
return (less(r_56612, Value(0.8), 0) ? listed({TX(6943), Value(9.0), Value(16.0)}) : listed({TX(6944), Value(3.0), Value(6.0)}));
}
// species 59511
Value w9040(const Call& c) { (void)c;     Value r_56619 = c[0]; 
return (less(r_56619, Value(0.74), 0) ? listed({TX(6946), Value(17.0), Value(34.0)}) : (less(r_56619, Value(0.86), 0) ? listed({TX(90), Value(12.0), Value(24.0)}) : listed({TX(95), Value(0.8), Value(3.6)})));
}
// cars2 60173
Value w9077(const Call& c) { (void)c;     Value K_56731 = c[0]; Value i_56732 = c[1]; Value z_56733 = c[2]; Value l_56734 = c[3]; 
for (Walk t126783(l_56734); t126783.next();) { const Value t126784 = listOf(t126783.now()); Value d_56735 = element(t126784, 0.0); Value k_56736 = element(t126784, 1.0); Value paint4_56737 = element(t126784, 2.0); Value t126785 = element(t126784, 3.0); if (t126785.undef()) t126785 = Value(1.0); Value dir_56738 = t126785; Value t126786 = element(t126784, 4.0); if (t126786.undef()) t126786 = Value(4.7); Value len_56739 = t126786;
(void)({ const Value t126787 = K_56731; ({ const Value t126788[] = {made(SHAPE(415), {k_56736, add(get(i_56732, NM(81), SITE(85516)), d_56735), dir_56738, Value(0.0), len_56739, paint4_56737, Value(0.0), Value(1.0), Value(true)}), z_56733, Value(function(w9078, "", 1, {K_56731, z_56733}, 2))}; invoke(t126787, NM(1442), SITE(85517), t126788, uint32_t(3)); }); });
}
return undefined;
}
// houseboats 60843
Value w9143(const Call& c) { Globals& G = *now_; (void)c;     Value K_57181 = c[0]; Value i_57182 = c[1]; Value T4_57183 = c[2]; 
Value o_57184 = ({ const Value t128015[] = {K_57181, i_57182, T4_57183, Value(0.8), Value(400.0)}; call(G.afloat2_1449, undefined, t128015, uint32_t(5)); });
if (!truthy(o_57184)) {
return undefined;
}
Value P14_57185 = ({ const Value t128016[] = {K_57181, get(o_57184, NM(798), SITE(86248)), made(SHAPE(1437), {get(o_57184, NM(85), SITE(86249)), Value(Jmax(1.0, (2.1 / num(get(o_57184, NM(191), SITE(86250))))))})}; call(G.kit3_1717, undefined, t128016, uint32_t(3)); }); Value q2_57186 = ({ Value t128017 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t128017, Jmod(num(get(i_57182, NM(72), SITE(86251))), 3.0)); });
(void)({ const Value t128018 = P14_57185; ({ const Value t128019[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t128018, NM(203), SITE(86252), t128019, uint32_t(2)); }); });
(void)({ const Value t128020 = P14_57185; ({ const Value t128021[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t128020, NM(204), SITE(86253), t128021, uint32_t(5)); }); });
(void)({ const Value t128022 = P14_57185; ({ const Value t128023[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_57182, NM(72), SITE(86254)), made(SHAPE(413), {Value(0.9)})}; invoke(t128022, NM(214), SITE(86255), t128023, uint32_t(10)); }); });
(void)({ const Value t128024 = P14_57185; ({ const Value t128025[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_57186}; invoke(t128024, NM(204), SITE(86256), t128025, uint32_t(5)); }); });
(void)({ const Value t128026 = P14_57185; ({ const Value t128027[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P14_57185, NM(196), SITE(86257)), Value(0.9)}; invoke(t128026, NM(205), SITE(86258), t128027, uint32_t(3)); }); });
(void)({ const Value t128028 = P14_57185; ({ const Value t128029[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_57186}; invoke(t128028, NM(203), SITE(86259), t128029, uint32_t(2)); }); });
(void)({ const Value t128030 = P14_57185; ({ const Value t128031[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P14_57185, NM(191), SITE(86260))))))}; invoke(t128030, NM(205), SITE(86261), t128031, uint32_t(3)); }); });
if (truthy(({ const Value t128032[] = {K_57181}; call(G.day6_1718, undefined, t128032, uint32_t(1)); }))) {
{ double e_57187 = 0.0;
for (; (e_57187 < 3.0); (e_57187 = (e_57187 + 1.0))) {
(void)({ const Value t128034 = P14_57185; ({ const Value t128035[] = {listed({listed({listed({Value(((-7.0) + (e_57187 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_57187 * 4.0))), Value(5.4)})})}), ({ Value t128036 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t128036, e_57187); }), Value(Jmax(1.6, (0.4 * num(get(P14_57185, NM(191), SITE(86262))))))}; invoke(t128034, NM(205), SITE(86263), t128035, uint32_t(3)); }); });
} }
}
(void)({ const Value t128037 = P14_57185; ({ const Value t128038[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P14_57185, NM(196), SITE(86264)), Value(0.9)}; invoke(t128037, NM(205), SITE(86265), t128038, uint32_t(3)); }); });
(void)({ const Value t128039[] = {K_57181, P14_57185, Value((-11.0)), Value(14.0)}; call(G.wake3_1450, undefined, t128039, uint32_t(4)); });
(void)({ const Value t128040[] = {K_57181, P14_57185, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_273, undefined, t128040, uint32_t(5)); });
(void)({ const double t128041 = 1.0; set(get(K_57181, NM(99), SITE(86266)), NM(151), Value(t128041), SITE(86267)); t128041; });
return undefined;
}
// feedlot 61510
Value w9205(const Call& c) { Globals& G = *now_; (void)c;     Value K_57587 = c[0]; Value i_57588 = c[1]; Value T4_57589 = c[2]; 
Value P14_57590 = ({ const Value t129186[] = {K_57587, T4_57589}; call(G.kit3_1717, undefined, t129186, uint32_t(2)); });
(void)({ const Value t129187 = P14_57590; ({ const Value t129188[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t129189 = K_57587; ({ const Value t129190[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t129189, NM(245), SITE(86938), t129190, uint32_t(2)); }); }), Value(false)}; invoke(t129187, NM(203), SITE(86939), t129188, uint32_t(3)); }); });
(void)({ const Value t129191 = P14_57590; ({ const Value t129192[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t129191, NM(204), SITE(86940), t129192, uint32_t(5)); }); });
(void)({ const Value t129193 = P14_57590; ({ const Value t129194[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t129193, NM(204), SITE(86941), t129194, uint32_t(5)); }); });
{ double e_57592 = 0.0;
for (; (e_57592 < 3.0); (e_57592 = (e_57592 + 1.0))) {
{
(void)({ const Value t129196 = P14_57590; ({ const Value t129197[] = {Value((20.0 + (e_57592 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t129196, NM(215), SITE(86942), t129197, uint32_t(5)); }); });
(void)({ const Value t129198 = P14_57590; ({ const Value t129199[] = {listed({listed({Value((20.0 + (e_57592 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_57592 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_57592 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t129198, NM(203), SITE(86943), t129199, uint32_t(2)); }); });
}
} }
(void)({ const Value t129200 = P14_57590; ({ const Value t129201[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t129200, NM(205), SITE(86944), t129201, uint32_t(3)); }); });
(void)({ const Value t129202 = K_57587; ({ const Value t129203[] = {({ Obj* t129204 = object(4); copyInto(t129204, i_57588); t129204->put(NM(81), Value((num(get(i_57588, NM(81), SITE(86945))) - 22.0))); t129204->put(NM(78), get(i_57588, NM(72), SITE(86946))); t129204->put(NM(97), get(T4_57589, NM(97), SITE(86947))); Value{t129204}; }), TX(6020), made(SHAPE(1106), {Value(16.0), Value(30.0), listed({listed({TX(960)}), listed({TX(7008)}), listed({TX(934), TX(6668)}), listed({TX(7009)})})})}; invoke(t129202, NM(1419), SITE(86948), t129203, uint32_t(3)); }); });
Value l_57591 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_57593 = (-56.0);
for (; (a2_57593 <= 18.0); (void)(a2_57593 = (a2_57593 + 5.0))) {
(void)({ const Value t129206 = l_57591; ({ const Value t129207[] = {listed({listed({Value(a2_57593), Value(0.0)}), listed({Value(a2_57593), Value(1.7)})})}; invoke(t129206, NM(5), SITE(86949), t129207, uint32_t(1)); }); });
} }
(void)({ const Value t129208 = P14_57590; ({ const Value t129209[] = {l_57591, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t129208, NM(205), SITE(86950), t129209, uint32_t(3)); }); });
(void)({ const Value t129210 = P14_57590; ({ const Value t129211[] = {({ const Value t129212 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t129213[] = {Value(function(w9206, "", 1, {}, 2))}; invoke(t129212, NM(41), SITE(86951), t129213, uint32_t(1)); }); }), get(P14_57590, NM(196), SITE(86952)), Value(1.2)}; invoke(t129210, NM(205), SITE(86953), t129211, uint32_t(3)); }); });
for (Walk t129214(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t129214.next();) { Value a2_57595 = t129214.now();
{
(void)({ const Value t129215 = P14_57590; ({ const Value t129216[] = {a2_57595, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t129215, NM(217), SITE(86954), t129216, uint32_t(4)); }); });
(void)({ const Value t129217 = P14_57590; ({ const Value t129218[] = {a2_57595, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t129217, NM(219), SITE(86955), t129218, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t129219[] = {K_57587}; call(G.day6_1718, undefined, t129219, uint32_t(1)); }))) {
{ double e_57596 = 0.0;
for (; (e_57596 < 5.0); (e_57596 = (e_57596 + 1.0))) {
(void)({ Value t129231 = get(K_57587, NM(99), SITE(86956)); Value t129232 = ({ const Value t129221 = P14_57590; ({ const Value t129222[] = {Value(({ double t129224 = ((-44.0) + (e_57596 * 16.0)); (t129224 + (4.0 * std::sin(({ double t129223 = (num(get(K_57587, NM(94), SITE(86957))) * 0.1); (t129223 + e_57596); })))); }))}; invoke(t129221, NM(76), SITE(86958), t129222, uint32_t(1)); }); }); Value t129233 = ({ const Value t129225 = P14_57590; ({ const Value t129226[] = {Value((2.0 + double(i32(e_57596) & i32(1.0))))}; invoke(t129225, NM(198), SITE(86959), t129226, uint32_t(1)); }); }); double t129234 = (6.0 * num(get(P14_57590, NM(191), SITE(86960)))); Value t129235 = ({ const Value t129227 = K_57587; ({ const Value t129228[] = {get(get(K_57587, NM(190), SITE(86961)), NM(238), SITE(86962)), ({ const Value t129229 = get(K_57587, NM(190), SITE(86963)); ({ const Value t129230[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t129229, NM(229), SITE(86964), t129230, uint32_t(1)); }); }), Value(0.5)}; invoke(t129227, NM(189), SITE(86965), t129228, uint32_t(3)); }); }); f52(t129231, t129232, t129233, t129234, t129235, Value(0.1), Value(e_57596)); });
} }
}
return undefined;
}
// limo 62046
Value w9274(const Call& c) { Globals& G = *now_; (void)c;     Value K_57959 = c[0]; Value q2_57960 = c[1]; Value T4_57961 = c[2]; 
Value P14_57962 = f89(K_57959, T4_57961, made(SHAPE(171), {Value((less(({ const Value t130045 = T4_57961; ({ const Value t130046[] = {Value(1.0)}; invoke(t130045, NM(97), SITE(87527), t130046, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t130047 = T4_57961; ({ const Value t130048[] = {get(T4_57961, NM(0), SITE(87528)), get(T4_57961, NM(33), SITE(87529)), Value(4.6)}; invoke(t130047, NM(281), SITE(87530), t130048, uint32_t(3)); }); });
(void)({ const Value t130049[] = {P14_57962, Value(0.0), Value(9.2), (less(({ const Value t130050 = T4_57961; ({ const Value t130051[] = {Value(2.0)}; invoke(t130050, NM(97), SITE(87531), t130051, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(1516), {Value(0.28)})}; call(G.car_1756, undefined, t130049, uint32_t(6)); });
(void)({ const Value t130052 = P14_57962; ({ const Value t130053[] = {({ const Value t130054 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t130055[] = {Value(function(w9275, "", 1, {}, 2))}; invoke(t130054, NM(41), SITE(87532), t130055, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t130052, NM(205), SITE(87533), t130053, uint32_t(3)); }); });
(void)({ const Value t130056[] = {K_57959, q2_57960, Value((5.8 * num(get(P14_57962, NM(85), SITE(87534))))), made(SHAPE(1517), {Value((-num(get(P14_57962, NM(85), SITE(87535))))), TX(7035), TX(7035), Value(1.0), TX(7035)})}; call(G.one4_1743, undefined, t130056, uint32_t(4)); });
if ((less(get(get(K_57959, NM(91), SITE(87536)), NM(69), SITE(87537)), Value(0.4), 0) && less(({ const Value t130057 = T4_57961; ({ const Value t130058[] = {Value(4.0)}; invoke(t130057, NM(97), SITE(87538), t130058, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t130059[] = {K_57959, q2_57960, Value(((-5.8) * num(get(P14_57962, NM(85), SITE(87539))))), made(SHAPE(1161), {get(P14_57962, NM(85), SITE(87540)), TX(940)}), Value(1.0)}; call(G.one4_1743, undefined, t130059, uint32_t(5)); });
(void)({ const Value t130060[] = {K_57959, q2_57960, Value(((-6.8) * num(get(P14_57962, NM(85), SITE(87541))))), made(SHAPE(175), {get(P14_57962, NM(85), SITE(87542)), TX(606)}), Value(2.0)}; call(G.one4_1743, undefined, t130060, uint32_t(5)); });
}
}
return undefined;
}
// skaters 62153
Value w9284(const Call& c) { Globals& G = *now_; (void)c;     Value K_58012 = c[0]; Value q2_58013 = c[1]; Value T4_58014 = c[2]; 
Value P14_58015 = f89(K_58012, T4_58014, undefined);
for (Walk t130192(listed({Value((-1.0)), Value(1.0)})); t130192.next();) { Value d_58017 = t130192.now();
(void)({ const Value t130193 = P14_58015; ({ const Value t130194[] = {({ const Value t130195 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t130196[] = {Value(function(w9285, "", 1, {d_58017}, 2))}; invoke(t130195, NM(41), SITE(87626), t130196, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t130193, NM(203), SITE(87627), t130194, uint32_t(2)); }); });
}
Value g_58016 = ({ const Value t130197[] = {K_58012, Value(2.1), Value(2.4), ({ const Value t130198 = T4_58014; ({ const Value t130199[] = {Value(1.0)}; invoke(t130198, NM(97), SITE(87628), t130199, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t130197, uint32_t(4)); });
(void)({ const Value t130200 = P14_58015; ({ const Value t130201[] = {listed({listed({listed({Value((num(get(g_58016, NM(0), SITE(87629))) - 0.4)), Value(0.14)}), listed({add(get(g_58016, NM(0), SITE(87630)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T4_58014, NM(191), SITE(87631))))))}; invoke(t130200, NM(205), SITE(87632), t130201, uint32_t(3)); }); });
for (Walk t130202(listed({Value((-0.24)), Value(0.24)})); t130202.next();) { Value a2_58020 = t130202.now();
(void)({ const Value t130203 = P14_58015; ({ const Value t130204[] = {add(get(g_58016, NM(0), SITE(87633)), a2_58020), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t130203, NM(207), SITE(87634), t130204, uint32_t(5)); }); });
}
(void)({ const Value t130205[] = {K_58012, get(q2_58013, NM(74), SITE(87635)), ({ const Value t130206 = P14_58015; ({ const Value t130207[] = {get(g_58016, NM(0), SITE(87636))}; invoke(t130206, NM(76), SITE(87637), t130207, uint32_t(1)); }); }), ({ const Value t130208 = P14_58015; ({ const Value t130209[] = {Value(0.15)}; invoke(t130208, NM(198), SITE(87638), t130209, uint32_t(1)); }); }), get(q2_58013, NM(78), SITE(87639)), made(SHAPE(1527), {({ const Value t130210 = get(g_58016, NM(85), SITE(87640)); truthy(t130210) ? t130210 : Value(1.0); }), Value(0.88), Value(4.0), TX(2184), TX(985)})}; call(G.manAt_1744, undefined, t130205, uint32_t(6)); });
(void)({ const Value t130211[] = {K_58012, q2_58013, Value(5.6), made(SHAPE(1528), {Value((-1.0)), Value(0.85), TX(847)}), Value(1.0)}; call(G.one4_1743, undefined, t130211, uint32_t(5)); });
(void)({ const Value t130212[] = {K_58012, q2_58013, Value((-5.4)), made(SHAPE(1522), {Value(1.0), Value(0.86), TX(606)}), Value(2.0)}; call(G.one4_1743, undefined, t130212, uint32_t(5)); });
return undefined;
}
// function 63147
Value w9395(const Call& c) { (void)c;     Value u_58653 = c[0]; 
return listed({Value((-num(f9391((58.0 + (num(u_58653) * 92.0)))))), Value((58.0 + (num(u_58653) * 92.0)))});
}
// rimlodge 63405
Value w9416(const Call& c) { Globals& G = *now_; (void)c;     Value K_58815 = c[0]; Value i_58816 = c[1]; Value T4_58817 = c[2]; 
Value P14_58818 = ({ const Value t132332[] = {K_58815, ({ const Value t132333[] = {K_58815, i_58816, T4_58817}; call(G.atRoad_1761, undefined, t132333, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132332, uint32_t(2)); }); Value log_58819 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_58820 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_58821 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f9417((-24.0), 19.0, 2.0, P14_58818, st4_58820, log_58819, i_58816, rf_58821);
(void)f9417(6.0, 19.0, 2.0, P14_58818, st4_58820, log_58819, i_58816, rf_58821);
(void)f9417((-6.0), 13.0, 3.0, P14_58818, st4_58820, log_58819, i_58816, rf_58821);
(void)({ const Value t132334 = P14_58818; ({ const Value t132335[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_58819}; invoke(t132334, NM(203), SITE(88910), t132335, uint32_t(2)); }); });
(void)({ const Value t132336 = P14_58818; ({ const Value t132337[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t132338 = P14_58818; ({ const Value t132339[] = {rf_58821}; invoke(t132338, NM(209), SITE(88911), t132339, uint32_t(1)); }); })}; invoke(t132336, NM(203), SITE(88912), t132337, uint32_t(2)); }); });
(void)({ const Value t132340 = P14_58818; ({ const Value t132341[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_58820}; invoke(t132340, NM(204), SITE(88913), t132341, uint32_t(5)); }); });
(void)({ const Value t132342 = P14_58818; ({ const Value t132343[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_58820}; invoke(t132342, NM(204), SITE(88914), t132343, uint32_t(5)); }); });
(void)({ const Value t132344 = P14_58818; ({ const Value t132345[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t132346 = P14_58818; ({ const Value t132347[] = {rf_58821}; invoke(t132346, NM(209), SITE(88915), t132347, uint32_t(1)); }); })}; invoke(t132344, NM(203), SITE(88916), t132345, uint32_t(2)); }); });
for (Walk t132348(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t132348.next();) { Value a2_58830 = t132348.now();
(void)({ const Value t132349 = P14_58818; ({ const Value t132350[] = {Value((num(a2_58830) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_58819, Value(false)}; invoke(t132349, NM(204), SITE(88917), t132350, uint32_t(6)); }); });
}
(void)({ const Value t132351 = P14_58818; ({ const Value t132352[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t132351, NM(204), SITE(88918), t132352, uint32_t(5)); }); });
(void)({ const Value t132353 = P14_58818; ({ const Value t132354[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM3_262, Value(0.3)}; invoke(t132353, NM(219), SITE(88919), t132354, uint32_t(5)); }); });
(void)({ const Value t132355 = P14_58818; ({ const Value t132356[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t132355, NM(220), SITE(88920), t132356, uint32_t(7)); }); });
if (less(({ const Value t132357[] = {K_58815}; call(G.doyOf_270, undefined, t132357, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_58831 = 0.0;
for (; (e_58831 < 30.0); (e_58831 = (e_58831 + 1.0))) {
(void)({ const Value t132359 = P14_58818; ({ const Value t132360[] = {Value(((-24.0) + (e_58831 * 1.7))), Value(8.2), Value(1.8), ({ Value t132361 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t132361, Jmod(e_58831, 3.0)); }), Value(0.9)}; invoke(t132359, NM(217), SITE(88921), t132360, uint32_t(5)); }); });
} }
}
(void)({ const Value t132362 = P14_58818; ({ const Value t132363[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(94), Value(1.0)}; invoke(t132362, NM(221), SITE(88922), t132363, uint32_t(5)); }); });
(void)({ const Value t132364[] = {K_58815, i_58816, Value((num(get(i_58816, NM(74), SITE(88923))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(2), {TX(847), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(2), {TX(847), Value(1.0)})}), listed({Value(3.4), made(SHAPE(175), {Value((-1.0)), TX(606)})}), listed({Value(10.0), made(SHAPE(171), {Value(1.0)})})})}; call(G.people4_1762, undefined, t132364, uint32_t(4)); });
(void)({ const Value t132365[] = {K_58815, i_58816, Value((num(get(i_58816, NM(74), SITE(88924))) - 0.6)), listed({listed({Value((-17.0)), TX(1707), TX(341), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(1913), TX(6630)})})}; call(G.cars3_1763, undefined, t132365, uint32_t(4)); });
return undefined;
}
// lala 64404
Value w9503(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132919[] = {Value(6.0), G.palm2_1806}; call(G.set5_1792, undefined, t132919, uint32_t(2)); });
}
// function 64800
Value w9560(const Call& c) { (void)c;   const Value T4_59406 = c.fn->held_()[0]; const Value K_59404 = c.fn->held_()[1]; const Value q2_59405 = c.fn->held_()[2]; const Value P14_59407 = c.fn->held_()[3];  const Value t133231 = listOf(c[0]); Value a2_59410 = element(t133231, 0.0); Value b_59411 = element(t133231, 1.0); Value j_59412 = c[1]; 
return ({ const bool t133239 = less(({ const Value t133232 = T4_59406; ({ const Value t133233[] = {add(Value(9.0), j_59412)}; invoke(t133232, NM(97), SITE(89343), t133233, uint32_t(1)); }); }), Value(0.85), 0); !t133239 ? Value(t133239) : ({ const Value t133234 = K_59404; ({ const Value t133235[] = {TX(7173), add(get(q2_59405, NM(81), SITE(89344)), a2_59410), get(q2_59405, NM(74), SITE(89345)), made(SHAPE(1576), {Value((truthy(double(i32(num(j_59412)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t133236 = P14_59407; ({ const Value t133237[] = {b_59411}; invoke(t133236, NM(198), SITE(89346), t133237, uint32_t(1)); }); }), Value(((std::sin(({ double t133238 = (num(get(K_59404, NM(94), SITE(89347))) * 0.5); (t133238 + (num(j_59412) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t133234, NM(914), SITE(89348), t133235, uint32_t(4)); }); }); });
}
// tyreman 65017
Value w9603(const Call& c) { Globals& G = *now_; (void)c;     Value K_59602 = c[0]; Value q2_59603 = c[1]; Value T4_59604 = c[2]; 
Value P14_59605 = ({ const Value t133706[] = {K_59602, q2_59603, T4_59604}; call(G.straight2_1836, undefined, t133706, uint32_t(3)); }); Value tyre2_59606 = ({ const Value t133707 = T4_59604; ({ const Value t133708[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t133707, NM(134), SITE(89635), t133708, uint32_t(1)); }); });
(void)({ const Value t133709[] = {K_59602, P14_59605, Value(0.0), Value(3.0), Value(2.2), ({ const Value t133710 = T4_59604; ({ const Value t133711[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t133710, NM(134), SITE(89636), t133711, uint32_t(1)); }); })}; call(G.shade4_1846, undefined, t133709, uint32_t(6)); });
{ double e_59607 = 0.0;
for (; (e_59607 < 4.0); (e_59607 = (e_59607 + 1.0))) {
{
(void)({ const Value t133713 = P14_59605; ({ const Value t133714[] = {Value(((-2.6) + (e_59607 * 0.1))), Value(({ double t133715 = (0.34 + (e_59607 * 0.0)); (t133715 + (truthy(e_59607) ? (0.3 * e_59607) : 0.0)); })), Value(0.34), tyre2_59606, Value(true)}; invoke(t133713, NM(207), SITE(89637), t133714, uint32_t(5)); }); });
}
} }
(void)({ const Value t133716 = P14_59605; ({ const Value t133717[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_59606, Value(true)}; invoke(t133716, NM(207), SITE(89638), t133717, uint32_t(5)); }); });
(void)({ const Value t133718 = P14_59605; ({ const Value t133719[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t133720 = T4_59604; ({ const Value t133721[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t133720, NM(134), SITE(89639), t133721, uint32_t(1)); }); })}; invoke(t133718, NM(207), SITE(89640), t133719, uint32_t(4)); }); });
(void)({ const Value t133722 = P14_59605; ({ const Value t133723[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_59606}; invoke(t133722, NM(207), SITE(89641), t133723, uint32_t(4)); }); });
{ double e_59608 = 0.0;
for (; (e_59608 < 3.0); (e_59608 = (e_59608 + 1.0))) {
(void)({ const Value t133725 = P14_59605; ({ const Value t133726[] = {Value((-1.1)), Value((e_59608 * 0.24)), Value(0.8), Value(0.22), tyre2_59606}; invoke(t133725, NM(204), SITE(89642), t133726, uint32_t(5)); }); });
} }
(void)({ const Value t133727 = P14_59605; ({ const Value t133728[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t133729 = T4_59604; ({ const Value t133730[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t133729, NM(134), SITE(89643), t133730, uint32_t(1)); }); })}; invoke(t133727, NM(204), SITE(89644), t133728, uint32_t(5)); }); });
(void)({ const Value t133731 = P14_59605; ({ const Value t133732[] = {TX(7198), Value(0.2), Value(1.06), Value(0.34), ({ const Value t133733 = K_59602; ({ const Value t133734[] = {G.BLACK8_1826, Value(0.9)}; invoke(t133733, NM(188), SITE(89645), t133734, uint32_t(2)); }); })}; invoke(t133731, NM(60), SITE(89646), t133732, uint32_t(5)); }); });
(void)({ const Value t133735 = K_59602; ({ const Value t133736[] = {add(get(q2_59603, NM(81), SITE(89647)), Value(1.45)), Value((num(get(q2_59603, NM(74), SITE(89648))) - 0.3)), ({ Obj* t133737 = object(3); copyInto(t133737, ({ const Value t133738 = K_59602; ({ const Value t133739[] = {get(q2_59603, NM(78), SITE(89649))}; invoke(t133738, NM(323), SITE(89650), t133739, uint32_t(1)); }); })); t133737->put(NM(84), TX(608)); t133737->put(NM(102), TX(6087)); Value{t133737}; })}; invoke(t133735, NM(96), SITE(89651), t133736, uint32_t(3)); }); });
if (less(({ const Value t133740 = T4_59604; ({ const Value t133741[] = {Value(4.0)}; invoke(t133740, NM(97), SITE(89652), t133741, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133742[] = {K_59602, q2_59603, made(SHAPE(1588), {({ Value t133745 = listed({TX(1270), TX(1816), TX(1032)}); element(t133745, double(i32((num(({ const Value t133743 = T4_59604; ({ const Value t133744[] = {Value(5.0)}; invoke(t133743, NM(97), SITE(89653), t133744, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_59603, NM(81), SITE(89654)), Value(6.6)), Value(5.0), TX(6063)})}; call(G.van_1850, undefined, t133742, uint32_t(3)); });
}
return undefined;
}
// bakkie 65090
Value w9611(const Call& c) { Globals& G = *now_; (void)c;     Value K_59651 = c[0]; Value q2_59652 = c[1]; Value T4_59653 = c[2]; 
(void)({ const Value t133897[] = {K_59651, q2_59652, made(SHAPE(1593), {TX(1270), get(q2_59652, NM(81), SITE(89750)), Value((less(({ const Value t133898 = T4_59653; ({ const Value t133899[] = {Value(1.0)}; invoke(t133898, NM(97), SITE(89751), t133899, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t133902 = listed({TX(344), TX(7200), TX(7201)}); element(t133902, double(i32((num(({ const Value t133900 = T4_59653; ({ const Value t133901[] = {Value(2.0)}; invoke(t133900, NM(97), SITE(89752), t133901, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t133905 = listed({TX(6566), TX(7202), TX(3355)}); element(t133905, double(i32((num(({ const Value t133903 = T4_59653; ({ const Value t133904[] = {Value(3.0)}; invoke(t133903, NM(97), SITE(89753), t133904, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_1850, undefined, t133897, uint32_t(3)); });
(void)({ const Value t133906 = K_59651; ({ const Value t133907[] = {add(get(q2_59652, NM(81), SITE(89754)), Value(3.4)), get(q2_59652, NM(74), SITE(89755)), ({ Obj* t133908 = object(3); copyInto(t133908, ({ const Value t133909 = K_59651; ({ const Value t133910[] = {get(q2_59652, NM(78), SITE(89756))}; invoke(t133909, NM(323), SITE(89757), t133910, uint32_t(1)); }); })); t133908->put(NM(115), Value(2.0)); t133908->put(NM(116), TX(7203)); Value{t133908}; })}; invoke(t133906, NM(96), SITE(89758), t133907, uint32_t(3)); }); });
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
// hallgate 70707
Value w10039(const Call& c) { Globals& G = *now_; (void)c;     Value K_62215 = c[0]; Value i_62216 = c[1]; Value T4_62217 = c[2]; 
Value P14_62218 = ({ const Value t141317[] = {K_62215, i_62216, T4_62217}; call(G.PT_1988, undefined, t141317, uint32_t(3)); }); const Value t141318 = T4_62217; needObject(t141318); Value r_62219 = get(t141318, NM(97), SITE(94560)); Value wall4_62220 = ({ const Value t141319 = T4_62217; ({ const Value t141320[] = {({ Value t141322 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t141322, double(i32((num(({ const Value t141321[] = {Value(1.0)}; call(r_62219, undefined, t141321, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t141319, NM(197), SITE(94561), t141320, uint32_t(1)); }); }); Value green4_62221 = ({ const Value t141323 = T4_62217; ({ const Value t141324[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t141323, NM(197), SITE(94562), t141324, uint32_t(1)); }); }); Value pale2_62222 = ({ const Value t141325 = T4_62217; ({ const Value t141326[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t141325, NM(197), SITE(94563), t141326, uint32_t(1)); }); }); Value dk_62223 = ({ const Value t141327 = K_62215; ({ const Value t141328[] = {({ const Value t141329 = K_62215; ({ const Value t141330[] = {({ const Value t141331 = get(K_62215, NM(190), SITE(94564)); ({ const Value t141332[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t141331, NM(229), SITE(94565), t141332, uint32_t(1)); }); }), G.WARM12_1983, Value((0.5 * num(get(get(K_62215, NM(190), SITE(94566)), NM(179), SITE(94567)))))}; invoke(t141329, NM(189), SITE(94568), t141330, uint32_t(3)); }); })}; invoke(t141327, NM(188), SITE(94569), t141328, uint32_t(1)); }); });
(void)({ const Value t141333 = P14_62218; ({ const Value t141334[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t141335 = T4_62217; ({ const Value t141336[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t141335, NM(197), SITE(94570), t141336, uint32_t(1)); }); })}; invoke(t141333, NM(204), SITE(94571), t141334, uint32_t(5)); }); });
(void)({ const Value t141337 = P14_62218; ({ const Value t141338[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall4_62220}; invoke(t141337, NM(204), SITE(94572), t141338, uint32_t(5)); }); });
(void)({ const Value t141339 = P14_62218; ({ const Value t141340[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall4_62220}; invoke(t141339, NM(204), SITE(94573), t141340, uint32_t(5)); }); });
for (Walk t141341(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t141341.next();) { const Value t141342 = listOf(t141341.now()); Value a2_62225 = element(t141342, 0.0); Value w_62226 = element(t141342, 1.0); Value h4_62227 = element(t141342, 2.0);
{
(void)({ const Value t141343 = P14_62218; ({ const Value t141344[] = {listed({listed({Value((num(a2_62225) - num(w_62226))), Value(0.5)}), listed({Value((num(a2_62225) - num(w_62226))), Value((num(h4_62227) - 0.8))}), listed({Value((num(a2_62225) - num(w_62226))), h4_62227, a2_62225, add(h4_62227, Value(0.1))}), listed({add(a2_62225, w_62226), h4_62227, add(a2_62225, w_62226), Value((num(h4_62227) - 0.8))}), listed({add(a2_62225, w_62226), Value(0.5)})}), dk_62223}; invoke(t141343, NM(456), SITE(94574), t141344, uint32_t(2)); }); });
(void)({ const Value t141345 = P14_62218; ({ const Value t141346[] = {listed({listed({Value(((num(a2_62225) - num(w_62226)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_62225) - num(w_62226)) - 0.3)), Value((num(h4_62227) - 0.7))}), listed({Value(((num(a2_62225) - num(w_62226)) - 0.2)), add(h4_62227, Value(0.5)), a2_62225, add(h4_62227, Value(0.6))}), listed({add(add(a2_62225, w_62226), Value(0.2)), add(h4_62227, Value(0.5)), add(add(a2_62225, w_62226), Value(0.3)), Value((num(h4_62227) - 0.7))}), listed({add(add(a2_62225, w_62226), Value(0.3)), Value(0.5)})}), null, pale2_62222}; invoke(t141345, NM(456), SITE(94575), t141346, uint32_t(3)); }); });
}
}

(void)f10040((-7.6), 4.6, 5.3, 1.5, P14_62218, green4_62221, T4_62217);
(void)f10040(7.6, 4.6, 5.3, 1.5, P14_62218, green4_62221, T4_62217);
(void)f10040(0.0, 6.2, 7.5, 2.0, P14_62218, green4_62221, T4_62217);
(void)({ const Value t141347 = P14_62218; ({ const Value t141348[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t141349 = T4_62217; ({ const Value t141350[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t141349, NM(197), SITE(94576), t141350, uint32_t(1)); }); })}; invoke(t141347, NM(204), SITE(94577), t141348, uint32_t(5)); }); });
(void)({ const Value t141351 = P14_62218; ({ const Value t141352[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t141353 = T4_62217; ({ const Value t141354[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t141353, NM(197), SITE(94578), t141354, uint32_t(1)); }); }), Value(false)}; invoke(t141351, NM(204), SITE(94579), t141352, uint32_t(6)); }); });
for (Walk t141355(listed({Value((-3.4)), Value(3.4)})); t141355.next();) { Value a2_62233 = t141355.now();
(void)({ const Value t141356[] = {K_62215, P14_62218, a2_62233, Value(3.6), get(G.NEON3_1911, NM(1067), SITE(94580)), Value(0.5)}; call(G.silk_2006, undefined, t141356, uint32_t(6)); });
}
for (Walk t141357(listed({Value((-1.0)), Value(1.0)})); t141357.next();) { Value d_62234 = t141357.now();
{
(void)({ const Value t141358 = P14_62218; ({ const Value t141359[] = {({ const Value t141360[] = {add(get(i_62216, NM(72), SITE(94581)), d_62234), Value((num(d_62234) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t141360, uint32_t(7)); }), ({ const Value t141361 = T4_62217; ({ const Value t141362[] = {listed({Value(78.0), Value(110.0), Value(58.0)})}; invoke(t141361, NM(197), SITE(94582), t141362, uint32_t(1)); }); })}; invoke(t141358, NM(203), SITE(94583), t141359, uint32_t(2)); }); });
(void)({ const Value t141363 = P14_62218; ({ const Value t141364[] = {listed({listed({listed({Value((num(d_62234) * 14.4)), Value(0.0)}), listed({Value((num(d_62234) * 14.4)), Value(1.4)})})}), ({ const Value t141365 = T4_62217; ({ const Value t141366[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t141365, NM(197), SITE(94584), t141366, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T4_62217, NM(191), SITE(94585))))))}; invoke(t141363, NM(205), SITE(94586), t141364, uint32_t(3)); }); });
}
}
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
// flats 71681
Value w10133(const Call& c) { Globals& G = *now_; (void)c;     Value X_62954 = c[0]; Value z_62955 = c[1]; Value base9_62956 = c[2]; Value k_62957 = c[3]; Value sd_62958 = c[4]; 
Value n3_62959 = ({ const Value t143373[] = {sd_62958, k_62957, X_62954, z_62955}; call(G.roll_2031, undefined, t143373, uint32_t(4)); }); double off3_62960 = Jmax(0.0, (num(z_62955) - 45.0));
return ({ Value t143378 = add(base9_62956, Value(((num(({ const Value t143374[] = {Value(off3_62960), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t143374, uint32_t(3)); })) * 1.1) * num(n3_62959)))); add(t143378, Value((less(z_62955, Value(5000.0), 1) ? ({ double t143377 = (less(z_62955, Value(20000.0), 1) ? 190.0 : 80.0); (t143377 * num(({ const Value t143375[] = {({ const Value t143376[] = {sd_62958, add(k_62957, Value(160.0)), Value((num(X_62954) / 16000.0))}; call(G.noise_30, undefined, t143376, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_28, undefined, t143375, uint32_t(3)); }))); }) : 0.0))); });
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
// parrothead 77358
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_65214 = c[0]; Value q2_65215 = c[1]; Value T4_65216 = c[2]; 
Value P14_65217 = ({ const Value t149511[] = {K_65214, T4_65216}; call(G.small5_2154, undefined, t149511, uint32_t(2)); }); Value s2_65218 = get(q2_65215, NM(78), SITE(99359)); const Value t149512 = listOf(listed({Value(0.0), Value(0.0)})); Value x_65219 = element(t149512, 0.0); Value y_65220 = element(t149512, 1.0);
(void)({ x_65219; undefined; });
(void)({ y_65220; undefined; });
(void)({ const Value t149513[] = {K_65214, P14_65217, Value(1.4), Value(2.4), ({ const Value t149514 = T4_65216; ({ const Value t149515[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t149514, NM(134), SITE(99360), t149515, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2190, undefined, t149513, uint32_t(6)); });
(void)({ const Value t149516 = K_65214; ({ const Value t149517[] = {get(q2_65215, NM(81), SITE(99361)), get(q2_65215, NM(74), SITE(99362)), ({ Obj* t149518 = object(6); copyInto(t149518, ({ const Value t149519 = K_65214; ({ const Value t149520[] = {s2_65218}; invoke(t149519, NM(323), SITE(99363), t149520, uint32_t(1)); }); })); t149518->put(NM(84), TX(847)); t149518->put(NM(10), TX(606)); t149518->put(NM(102), TX(7519)); t149518->put(NM(115), Value(2.0)); t149518->put(NM(116), TX(7343)); Value{t149518}; })}; invoke(t149516, NM(96), SITE(99364), t149517, uint32_t(3)); }); });
(void)({ const Value t149521 = P14_65217; ({ const Value t149522[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t149523 = T4_65216; ({ const Value t149524[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t149523, NM(134), SITE(99365), t149524, uint32_t(1)); }); })}; invoke(t149521, NM(204), SITE(99366), t149522, uint32_t(5)); }); });
double a2_65221 = (-0.3); double h4_65222 = 1.2;
(void)({ const Value t149525 = P14_65217; ({ const Value t149526[] = {listed({listed({Value((a2_65221 - 0.1)), Value(h4_65222)}), listed({Value((a2_65221 - 0.34)), Value((h4_65222 - 0.34))}), listed({Value(a2_65221), Value((h4_65222 + 0.06))}), listed({Value((a2_65221 + 0.06)), Value((h4_65222 + 0.26))}), listed({Value((a2_65221 + 0.16)), Value((h4_65222 + 0.16))}), listed({Value((a2_65221 + 0.08)), Value((h4_65222 - 0.02))})}), ({ const Value t149527 = T4_65216; ({ const Value t149528[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t149527, NM(134), SITE(99367), t149528, uint32_t(1)); }); })}; invoke(t149525, NM(203), SITE(99368), t149526, uint32_t(2)); }); });
(void)({ const Value t149529 = P14_65217; ({ const Value t149530[] = {listed({listed({Value((a2_65221 - 0.14)), Value((h4_65222 - 0.02))}), listed({Value((a2_65221 - 0.4)), Value((h4_65222 - 0.4))}), listed({Value((a2_65221 - 0.02)), Value(h4_65222)})}), ({ const Value t149531 = T4_65216; ({ const Value t149532[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t149531, NM(134), SITE(99369), t149532, uint32_t(1)); }); }), Value(false)}; invoke(t149529, NM(203), SITE(99370), t149530, uint32_t(3)); }); });
return undefined;
}
// gatorfloat 77590
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_65397 = c[0]; Value q2_65398 = c[1]; Value T4_65399 = c[2]; 
Value lev_65400 = (truthy(get(({ Value t150046 = get(K_65397, NM(344), SITE(99734)); element(t150046, get(K_65397, NM(345), SITE(99735))); }), NM(2821), SITE(99736))) ? ({ const Value t150045[] = {K_65397, get(q2_65398, NM(81), SITE(99733))}; call(G.lev__2193, undefined, t150045, uint32_t(2)); }) : Value(0.0)); Value z_65401 = get(q2_65398, NM(74), SITE(99737)); double m3_65402 = ({ Value t150047 = get(K_65397, NM(154), SITE(99738)); (num(t150047) / num(add(z_65401, get(K_65397, NM(249), SITE(99739))))); }); Value y_65403 = add(lev_65400, Value((0.05 * std::sin((num(get(K_65397, NM(94), SITE(99740))) * 1.2))))); Value P14_65404 = ({ const Value t150048[] = {K_65397, ({ const Value t150049 = K_65397; ({ const Value t150050[] = {({ Value t150051 = get(q2_65398, NM(81), SITE(99741)); add(t150051, Value((2.0 * std::sin((num(get(K_65397, NM(94), SITE(99742))) * 0.07))))); }), z_65401}; invoke(t150049, NM(260), SITE(99743), t150050, uint32_t(2)); }); }), ({ const Value t150052 = K_65397; ({ const Value t150053[] = {y_65403, z_65401}; invoke(t150052, NM(261), SITE(99744), t150053, uint32_t(2)); }); }), Value((m3_65402 * 1.15)), get(T4_65399, NM(196), SITE(99745))}; call(G.pen4_1916, undefined, t150048, uint32_t(5)); }); Value pink_65405 = ({ const Value t150054 = T4_65399; ({ const Value t150055[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t150054, NM(134), SITE(99746), t150055, uint32_t(1)); }); });
(void)({ const Value t150056 = P14_65404; ({ const Value t150057[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_65405}; invoke(t150056, NM(456), SITE(99747), t150057, uint32_t(2)); }); });
(void)({ const Value t150058 = P14_65404; ({ const Value t150059[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t150060 = T4_65399; ({ const Value t150061[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t150060, NM(134), SITE(99748), t150061, uint32_t(1)); }); }), Value(false)}; invoke(t150058, NM(203), SITE(99749), t150059, uint32_t(3)); }); });
(void)({ const Value t150062 = P14_65404; ({ const Value t150063[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t150064 = K_65397; ({ const Value t150065[] = {G.BLACK13_2144}; invoke(t150064, NM(188), SITE(99750), t150065, uint32_t(1)); }); }), Value(false)}; invoke(t150062, NM(207), SITE(99751), t150063, uint32_t(5)); }); });
(void)({ const Value t150066 = K_65397; ({ const Value t150067[] = {TX(977), Value((num(({ Value t150068 = get(q2_65398, NM(81), SITE(99752)); add(t150068, Value((2.0 * std::sin((num(get(K_65397, NM(94), SITE(99753))) * 0.07))))); })) - 0.3)), z_65401, made(SHAPE(1670), {({ const Value t150069 = P14_65404; ({ const Value t150070[] = {Value(0.66)}; invoke(t150069, NM(198), SITE(99754), t150070, uint32_t(1)); }); }), Value(1.0), TX(7544), Value(0.72)})}; invoke(t150066, NM(914), SITE(99755), t150067, uint32_t(4)); }); });
return undefined;
}
// fruitstand 77598
Value w10590(const Call& c) { Globals& G = *now_; (void)c;     Value K_65406 = c[0]; Value q2_65407 = c[1]; Value T4_65408 = c[2]; 
Value P14_65409 = ({ const Value t150071[] = {K_65406, T4_65408}; call(G.small5_2154, undefined, t150071, uint32_t(2)); }); Value f3_65410 = get(T4_65408, NM(134), SITE(99756)); const Value t150072 = T4_65408; needObject(t150072); Value r_65411 = get(t150072, NM(97), SITE(99757));
(void)({ const Value t150073 = T4_65408; ({ const Value t150074[] = {get(T4_65408, NM(0), SITE(99758)), get(T4_65408, NM(33), SITE(99759)), Value(3.0)}; invoke(t150073, NM(281), SITE(99760), t150074, uint32_t(3)); }); });
(void)({ const Value t150075 = P14_65409; ({ const Value t150076[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t150077[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_65410, undefined, t150077, uint32_t(1)); }), Value(1.6)}; invoke(t150075, NM(205), SITE(99761), t150076, uint32_t(3)); }); });
(void)({ const Value t150078 = P14_65409; ({ const Value t150079[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t150080[] = {listed({Value(92.0), Value(146.0), Value(104.0)})}; call(f3_65410, undefined, t150080, uint32_t(1)); })}; invoke(t150078, NM(203), SITE(99762), t150079, uint32_t(2)); }); });
{ double e_65412 = 0.0;
for (; (e_65412 < 6.0); (e_65412 = (e_65412 + 1.0))) {
if (truthy(double(i32(e_65412) & i32(1.0)))) {
(void)({ const Value t150082 = P14_65409; ({ const Value t150083[] = {listed({listed({Value(((-2.9) + (e_65412 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_65412 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_65412 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_65412 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t150084[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_65410, undefined, t150084, uint32_t(1)); }), Value(false)}; invoke(t150082, NM(203), SITE(99763), t150083, uint32_t(3)); }); });
}
} }
(void)({ const Value t150085 = K_65406; ({ const Value t150086[] = {add(get(q2_65407, NM(81), SITE(99764)), Value(0.4)), add(get(q2_65407, NM(74), SITE(99765)), Value(0.6)), ({ Obj* t150087 = object(3); copyInto(t150087, ({ const Value t150088 = K_65406; ({ const Value t150089[] = {get(q2_65407, NM(78), SITE(99766))}; invoke(t150088, NM(323), SITE(99767), t150089, uint32_t(1)); }); })); t150087->put(NM(115), Value(2.0)); t150087->put(NM(116), TX(7545)); Value{t150087}; })}; invoke(t150085, NM(96), SITE(99768), t150086, uint32_t(3)); }); });
(void)({ const Value t150090 = P14_65409; ({ const Value t150091[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t150092[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_65410, undefined, t150092, uint32_t(1)); })}; invoke(t150090, NM(204), SITE(99769), t150091, uint32_t(5)); }); });
{ double e_65413 = 0.0;
for (; (e_65413 < 11.0); (e_65413 = (e_65413 + 1.0))) {
(void)({ const Value t150094 = P14_65409; ({ const Value t150095[] = {Value(((-2.05) + (e_65413 * 0.41))), Value((1.08 + (double(i32(e_65413) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t150096[] = {({ Value t150097 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(128.0), Value(156.0), Value(78.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t150097, Jmod(double(i32((e_65413 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_65410, undefined, t150096, uint32_t(1)); }), Value(false)}; invoke(t150094, NM(207), SITE(99770), t150095, uint32_t(5)); }); });
} }
(void)({ const Value t150098 = P14_65409; ({ const Value t150099[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t150100[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_65410, undefined, t150100, uint32_t(1)); })}; invoke(t150098, NM(204), SITE(99771), t150099, uint32_t(5)); }); });
(void)({ const Value t150101 = P14_65409; ({ const Value t150102[] = {({ Value t150104 = listed({TX(7546), TX(7547), TX(7548), TX(7549)}); element(t150104, double(i32((num(({ const Value t150103[] = {Value(1.0)}; call(r_65411, undefined, t150103, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t150105 = K_65406; ({ const Value t150106[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t150105, NM(188), SITE(99772), t150106, uint32_t(1)); }); })}; invoke(t150101, NM(60), SITE(99773), t150102, uint32_t(5)); }); });
(void)({ const Value t150107[] = {K_65406, made(SHAPE(415), {TX(1267), Value((num(get(q2_65407, NM(81), SITE(99774))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t150108 = G.COATS4_2158; element(t150108, double(i32(num(get(q2_65407, NM(78), SITE(99775)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_65407, NM(74), SITE(99776))) - 0.4)), (less(get(q2_65407, NM(74), SITE(99779)), Value(52.0), 0) ? get(get(K_65406, NM(90), SITE(99777)), NM(338), SITE(99778)) : Value(function(w10591, "", 1, {K_65406, q2_65407}, 2)))}; call(G.park_2157, undefined, t150107, uint32_t(4)); });
return undefined;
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
// function 80126
Value w10788(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66703 = c.fn->held_()[0]; const double dir_66705 = num(c.fn->held_()[1]); const Value u_66706 = c.fn->held_()[2]; const Value K_66702 = c.fn->held_()[3]; const Value T4_66704 = c.fn->held_()[4];   
{ double e_66708 = 0.0;
for (; (e_66708 < 5.0); (e_66708 = (e_66708 + 1.0))) {
{
Value X_66709 = ({ Value t154065 = get(q2_66703, NM(81), SITE(101964)); add(t154065, Value((dir_66705 * (num(u_66706) - (e_66708 * 1.5))))); }); const Value t154067 = listOf(({ const Value t154066[] = {K_66702, X_66709, get(q2_66703, NM(74), SITE(101965))}; call(G.foot4_1958, undefined, t154066, uint32_t(3)); })); Value x_66710 = element(t154067, 0.0); Value y_66711 = element(t154067, 1.0); Value m3_66712 = element(t154067, 2.0); Value P14_66713 = ({ const Value t154068[] = {K_66702, x_66710, y_66711, m3_66712, get(T4_66704, NM(196), SITE(101966)), Value(dir_66705)}; call(G.pen4_1916, undefined, t154068, uint32_t(6)); }); Value f3_66714 = get(T4_66704, NM(134), SITE(101967));
(void)({ const Value t154069 = K_66702; ({ const Value t154070[] = {X_66709, get(q2_66703, NM(74), SITE(101968)), ({ Obj* t154071 = object(5); copyInto(t154071, ({ const Value t154072 = K_66702; ({ const Value t154073[] = {({ Value t154074 = get(q2_66703, NM(78), SITE(101969)); add(t154074, Value(e_66708)); })}; invoke(t154072, NM(323), SITE(101970), t154073, uint32_t(1)); }); })); t154071->put(NM(102), TX(7598)); t154071->put(NM(103), TX(413)); t154071->put(NM(85), Value(dir_66705)); t154071->put(NM(79), Value((num(u_66706) * 4.0))); Value{t154071}; })}; invoke(t154069, NM(96), SITE(101971), t154070, uint32_t(3)); }); });
(void)({ const Value t154075 = P14_66713; ({ const Value t154076[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t154077[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_66714, undefined, t154077, uint32_t(1)); })}; invoke(t154075, NM(203), SITE(101972), t154076, uint32_t(2)); }); });
(void)({ const Value t154078 = P14_66713; ({ const Value t154079[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t154080[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_66714, undefined, t154080, uint32_t(1)); }), Value(false)}; invoke(t154078, NM(204), SITE(101973), t154079, uint32_t(6)); }); });
if (truthy(e_66708)) {
(void)({ const Value t154081 = P14_66713; ({ const Value t154082[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t154083[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_66714, undefined, t154083, uint32_t(1)); }), Value(1.4)}; invoke(t154081, NM(205), SITE(101974), t154082, uint32_t(3)); }); });
} else {
{
(void)({ const Value t154084 = P14_66713; ({ const Value t154085[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t154086[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_66714, undefined, t154086, uint32_t(1)); })}; invoke(t154084, NM(204), SITE(101975), t154085, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// domesNear 81901
Value w10940(const Call& c) { Globals& G = *now_; (void)c;     Value w_67174 = c[0]; Value a2_67175 = c[1]; Value b_67176 = c[2]; 
Value l_67177 = construct(global(NM(428), SITE(102545)), nullptr, uint32_t(0));
for (Walk t154927(listed({a2_67175, Value((num(add(a2_67175, b_67176)) / 2.0)), b_67176})); t154927.next();) { Value s2_67178 = t154927.now();
{
Value c2_67179 = ({ const Value t154928[] = {w_67174, s2_67178}; call(G.chapter_2338, undefined, t154928, uint32_t(2)); });
if (truthy(({ const Value t154932 = ({ const Value t154930 = get(c2_67179, NM(813), SITE(102546)); !truthy(t154930) ? t154930 : Value(less(({ Value t154929 = get(get(c2_67179, NM(813), SITE(102547)), NM(1027), SITE(102548)); add(t154929, get(get(c2_67179, NM(813), SITE(102549)), NM(65), SITE(102550))); }), a2_67175, 1)); }); !truthy(t154932) ? t154932 : Value(less(Value(({ Value t154931 = get(get(c2_67179, NM(813), SITE(102551)), NM(1027), SITE(102552)); (num(t154931) - num(get(get(c2_67179, NM(813), SITE(102553)), NM(65), SITE(102554)))); })), b_67176, 0)); }))) {
(void)({ const Value t154933 = l_67177; ({ const Value t154934[] = {get(c2_67179, NM(813), SITE(102555))}; invoke(t154933, NM(432), SITE(102556), t154934, uint32_t(1)); }); });
}
}
}
return ({ Arr* t154935 = array(1); spread(t154935, l_67177); Value{t154935}; });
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
// look 83972
Value w11133(const Call& c) { (void)c;     Value id_68052 = c[0]; 
return ({ Obj* t156790 = object(8); copyInto(t156790, f2916(id_68052)); t156790->put(NM(107), Value(1.0)); t156790->put(NM(623), (truthy(Jmod(num(id_68052), 2.0)) ? TX(1314) : TX(7733))); t156790->put(NM(110), Value(0.0)); t156790->put(NM(103), (truthy(Jmod(num(id_68052), 2.0)) ? TX(7734) : TX(7735))); t156790->put(NM(115), Value(4.0)); t156790->put(NM(116), (truthy(Jmod(num(id_68052), 3.0)) ? TX(2047) : TX(7736))); t156790->put(NM(117), Value(0.0)); Value{t156790}; });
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
// spot3 84051
Value w11145(const Call& c) { Globals& G = *now_; (void)c;     Value K_68072 = c[0]; Value Q_68073 = c[1]; Value U2_68074 = c[2]; Value X_68075 = c[3]; Value z_68076 = c[4]; 
double m3_68077 = ({ Value t156802 = get(K_68072, NM(154), SITE(103579)); (num(t156802) / num(add(z_68076, get(K_68072, NM(249), SITE(103580))))); });
return listed({({ const Value t156803[] = {K_68072, ({ const Value t156804 = K_68072; ({ const Value t156805[] = {X_68075, z_68076}; invoke(t156804, NM(260), SITE(103581), t156805, uint32_t(2)); }); }), ({ const Value t156806 = K_68072; ({ const Value t156807[] = {add(({ const Value t156808 = Q_68073; ({ const Value t156809[] = {X_68075}; invoke(t156808, NM(336), SITE(103582), t156809, uint32_t(1)); }); }), Value(0.3)), z_68076}; invoke(t156806, NM(261), SITE(103583), t156807, uint32_t(2)); }); }), Value(m3_68077), ({ const Value t156810 = K_68072; ({ const Value t156811[] = {get(K_68072, NM(195), SITE(103584)), Value(0.7)}; invoke(t156810, NM(188), SITE(103585), t156811, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t156803, uint32_t(5)); }), Value(m3_68077), Value(function(w11146, "", 1, {K_68072, U2_68074}, 2))});
}
// surveyor 86417
Value w11244(const Call& c) { Globals& G = *now_; (void)c;     Value K_68522 = c[0]; Value q2_68523 = c[1]; Value T4_68524 = c[2]; 
Value P14_68525 = ({ const Value t157939[] = {K_68522, T4_68524}; call(G.small7_2575, undefined, t157939, uint32_t(2)); });
(void)({ const Value t157940 = P14_68525; ({ const Value t157941[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t157940, NM(205), SITE(104238), t157941, uint32_t(3)); }); });
(void)({ const Value t157942 = P14_68525; ({ const Value t157943[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t157944 = T4_68524; ({ const Value t157945[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t157944, NM(134), SITE(104239), t157945, uint32_t(1)); }); })}; invoke(t157942, NM(204), SITE(104240), t157943, uint32_t(5)); }); });
(void)({ const Value t157946[] = {K_68522, Value((num(get(q2_68523, NM(81), SITE(104241))) - 0.9)), get(q2_68523, NM(74), SITE(104242)), made(SHAPE(1728), {Value(1.0), TX(608), ({ Value t157947 = G.HUE_2583; element(t157947, double(i32(num(get(q2_68523, NM(78), SITE(104243)))) & i32(3.0))); })})}; call(G.who_2584, undefined, t157946, uint32_t(4)); });
(void)({ const Value t157948[] = {K_68522, add(get(q2_68523, NM(81), SITE(104244)), Value(13.0)), get(q2_68523, NM(74), SITE(104245)), made(SHAPE(1729), {Value((-1.0)), ({ Value t157949 = G.HUE_2583; element(t157949, double(i32(num(add(get(q2_68523, NM(78), SITE(104246)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_2584, undefined, t157948, uint32_t(4)); });
(void)({ const Value t157950 = P14_68525; ({ const Value t157951[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t157952 = T4_68524; ({ const Value t157953[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t157952, NM(134), SITE(104247), t157953, uint32_t(1)); }); }), Value(1.6)}; invoke(t157950, NM(205), SITE(104248), t157951, uint32_t(3)); }); });
return undefined;
}
// drill 87833
Value w11346(const Call& c) { Globals& G = *now_; (void)c;     Value K_69148 = c[0]; Value q2_69149 = c[1]; Value T4_69150 = c[2]; 
Value P14_69151 = ({ const Value t159671[] = {K_69148, T4_69150}; call(G.small7_2575, undefined, t159671, uint32_t(2)); }); Value f3_69152 = get(T4_69150, NM(134), SITE(105257)); double a2_69153 = (num(get(K_69148, NM(94), SITE(105258))) * 6.0);
(void)({ const Value t159672 = T4_69150; ({ const Value t159673[] = {get(T4_69150, NM(0), SITE(105259)), get(T4_69150, NM(33), SITE(105260)), Value(3.0)}; invoke(t159672, NM(281), SITE(105261), t159673, uint32_t(3)); }); });
(void)({ const Value t159674 = P14_69151; ({ const Value t159675[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t159674, NM(205), SITE(105262), t159675, uint32_t(3)); }); });
(void)({ const Value t159676 = P14_69151; ({ const Value t159677[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t159676, NM(205), SITE(105263), t159677, uint32_t(3)); }); });
(void)({ const Value t159678 = P14_69151; ({ const Value t159679[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_69148, NM(94), SITE(105264))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t159680[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_69152, undefined, t159680, uint32_t(1)); })}; invoke(t159678, NM(204), SITE(105265), t159679, uint32_t(5)); }); });
(void)({ const Value t159681 = P14_69151; ({ const Value t159682[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_69153))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_69153))), Value(1.3)})})}), null, Value(1.2)}; invoke(t159681, NM(205), SITE(105266), t159682, uint32_t(3)); }); });
(void)({ const Value t159683 = P14_69151; ({ const Value t159684[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t159685[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_69152, undefined, t159685, uint32_t(1)); })}; invoke(t159683, NM(456), SITE(105267), t159684, uint32_t(2)); }); });
(void)({ const Value t159686[] = {K_69148, Value((num(get(q2_69149, NM(81), SITE(105268))) - 3.2)), get(q2_69149, NM(74), SITE(105269)), made(SHAPE(1728), {Value(1.0), TX(608), element(G.HUE_2583, 2.0)})}; call(G.who_2584, undefined, t159686, uint32_t(4)); });
return undefined;
}
// X 88548
double f11431(double u_69538, double b_69532, Value s2_69531) { 
return ((b_69532 * std::sin((u_69538 * 2.6))) + (0.08 * std::sin(num(add(Value((u_69538 * 7.0)), s2_69531)))));
}
// function 92934
Value w11689(const Call& c) { (void)c;   const double n3_71208 = num(c.fn->held_()[0]); const Value K_71205 = c.fn->held_()[1]; const Value q2_71206 = c.fn->held_()[2];  Value X_71209 = c[0]; Value d_71210 = c[1]; Value u_71211 = c[2]; 
{ double j_71212 = 0.0;
for (; (j_71212 < n3_71208); (j_71212 = (j_71212 + 1.0))) {
(void)({ const Value t164477 = K_71205; ({ const Value t164478[] = {TX(7877), Value((num(X_71209) - ((num(d_71210) * j_71212) * 0.9))), get(q2_71206, NM(74), SITE(107738)), made(SHAPE(1770), {d_71210, Value(({ double t164479 = (num(u_71211) * 8.0); (t164479 + j_71212); })), TX(7878), TX(7879), Value((truthy(j_71212) ? 0.8 : 1.0))})}; invoke(t164477, NM(914), SITE(107739), t164478, uint32_t(4)); }); });
} }
return undefined;
}
// open6 93986
Value w11802(const Call& c) { Globals& G = *now_; (void)c;     Value w_71833 = c[0]; Value X_71834 = c[1]; 
if (!truthy(({ Value t166125; t166125 = ({ const Value t166126 = w_71833; if (t166126.none()) goto L166124; get(t166126, NM(83), SITE(108670)); }); L166124: t166125; }))) {
return Value(0.0);
}
Value m3_71835 = ({ const Value t166127 = G.VIEWS_2837; ({ const Value t166128[] = {w_71833}; invoke(t166127, NM(147), SITE(108671), t166128, uint32_t(1)); }); });
if (!truthy(m3_71835)) {
(void)({ const Value t166129 = G.VIEWS_2837; ({ const Value t166130[] = {w_71833, (m3_71835 = construct(global(NM(369), SITE(108672)), nullptr, uint32_t(0)))}; invoke(t166129, NM(150), SITE(108673), t166130, uint32_t(2)); }); });
}
double k_71836 = std::floor((num(X_71834) / 2000.0));
Value l_71837 = ({ const Value t166131 = m3_71835; ({ const Value t166132[] = {Value(k_71836)}; invoke(t166131, NM(147), SITE(108674), t166132, uint32_t(1)); }); });
if (!truthy(l_71837)) {
{
if (less(get(m3_71835, NM(148), SITE(108675)), Value(60.0), 1)) {
(void)({ const Value t166133 = m3_71835; invoke(t166133, NM(149), SITE(108676), nullptr, uint32_t(0)); });
}
(void)({ const Value t166134 = m3_71835; ({ const Value t166135[] = {Value(k_71836), (l_71837 = ({ const Value t166138 = ({ const Value t166136 = w_71833; ({ const Value t166137[] = {Value(((k_71836 * 2000.0) - 1100.0)), Value(((k_71836 * 2000.0) + 3100.0)), TX(18)}; invoke(t166136, NM(83), SITE(108677), t166137, uint32_t(3)); }); }); ({ const Value t166139[] = {Value(function(w11803, "", 1, {}, 2))}; invoke(t166138, NM(41), SITE(108678), t166139, uint32_t(1)); }); }))}; invoke(t166134, NM(150), SITE(108679), t166135, uint32_t(2)); }); });
}
}
double o_71838 = 0.0;
for (Walk t166140(l_71837); t166140.next();) { Value s2_71840 = t166140.now();
(void)(o_71838 = ({ double t166142 = o_71838; Jmax(t166142, (1.0 - num(({ const Value t166141[] = {Value(std::fabs((num(X_71834) - num(s2_71840)))), Value(330.0), Value(1050.0)}; call(G.ease_28, undefined, t166141, uint32_t(3)); })))); }));
}
return Value(o_71838);
}
// europe 96259
Value w11961(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72570 = c[0]; 
return (truthy(get(R3_72570, NM(2891), SITE(109480))) ? ({ const Value t167243[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own5_2942, undefined, t167243, uint32_t(2)); }) : (truthy(get(R3_72570, NM(363), SITE(109479))) ? ({ const Value t167244[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own5_2942, undefined, t167244, uint32_t(1)); }) : (truthy(get(R3_72570, NM(362), SITE(109478))) ? ({ const Value t167245[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own5_2942, undefined, t167245, uint32_t(2)); }) : (truthy(get(R3_72570, NM(2473), SITE(109477))) ? ({ const Value t167246[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own5_2942, undefined, t167246, uint32_t(2)); }) : (truthy(get(R3_72570, NM(2474), SITE(109476))) ? ({ const Value t167247[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own5_2942, undefined, t167247, uint32_t(2)); }) : null)))));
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
// constructor 97604
Value w12253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M6_73998 = c[0]; Value id_73999 = c[1]; Value q2_74000 = c[2]; 
(void)({ const Value t169433[] = {M6_73998, id_73999, q2_74000}; superCall(self, c.fn, t169433, uint32_t(3), fresh); });
(void)({ const double t169434 = (G.SHEET_2956 / 2.0); set(self, NM(2915), Value(t169434), SITE(111049)); t169434; });
return self;
}
// flank3 98165
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74203 = c[0]; Value col_74204 = c[1]; Value tone3_74205 = c[2]; 
if (truthy(({ const Value t169726 = ({ const Value t169725 = ({ const Value t169724 = ({ const bool t169723 = !truthy(get(s2_74203, NM(99), SITE(111270))); t169723 ? Value(t169723) : get(tone3_74205, NM(292), SITE(111271)); }); truthy(t169724) ? t169724 : Value(!truthy(get(tone3_74205, NM(887), SITE(111272)))); }); truthy(t169725) ? t169725 : Value(less(get(s2_74203, NM(32), SITE(111273)), Value(2.5), 0)); }); truthy(t169726) ? t169726 : Value(!equal(get(s2_74203, NM(9), SITE(111274)), TX(2242))); }))) {
return col_74204;
}
Value l_74206 = Value(array());
for (Walk t169727(listed({Value(0.04), Value(0.96)})); t169727.next();) { Value u_74208 = t169727.now();
for (Walk t169728(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t169728.next();) { Value v_74209 = t169728.now();
{
Value x_74210 = ({ Value t169729 = get(s2_74203, NM(297), SITE(111275)); add(t169729, Value((num(u_74208) * num(get(s2_74203, NM(32), SITE(111276)))))); }); Value y_74211 = ({ Value t169730 = get(s2_74203, NM(598), SITE(111277)); add(t169730, Value((num(v_74209) * num(get(s2_74203, NM(155), SITE(111278)))))); });
if (truthy(({ const Value t169731[] = {get(s2_74203, NM(571), SITE(111279)), x_74210, y_74211}; call(G.inside6_2982, undefined, t169731, uint32_t(3)); }))) {
(void)({ const Value t169732 = l_74206; ({ const Value t169733[] = {({ const Value t169734 = tone3_74205; ({ const Value t169735[] = {x_74210, y_74211}; invoke(t169734, NM(887), SITE(111280), t169735, uint32_t(2)); }); })}; invoke(t169732, NM(5), SITE(111281), t169733, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_74206, SITE(111282)), Value(5.0), 0)) {
return col_74204;
}
(void)({ const Value t169736 = l_74206; ({ const Value t169737[] = {Value(function(w12298, "", 2, {}, 2))}; invoke(t169736, NM(21), SITE(111283), t169737, uint32_t(1)); }); });
Value m3_74207 = element(l_74206, std::floor((num(lengthOf(l_74206, SITE(111284))) * 0.6)));
return (({ Value t169740 = ({ const Value t169738[] = {m3_74207}; call(G.lum_2983, undefined, t169738, uint32_t(1)); }); less(t169740, add(({ const Value t169739[] = {col_74204}; call(G.lum_2983, undefined, t169739, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_74207 : col_74204);
}
// left_ 100116
Value w12383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74477 = c[0]; Value z_74478 = c[1]; 
Value h4_74479 = ({ const Value t170422 = self; ({ const Value t170423[] = {X_74477, z_74478}; invoke(t170422, NM(2937), SITE(111730), t170423, uint32_t(2)); }); });
return ((less(z_74478, Value(30.0), 1) && less(z_74478, Value(230.0), 0)) ? f3515(get(self, NM(32), SITE(111731)), X_74477, z_74478, h4_74479) : h4_74479);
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
// RGN 100648
Value w12490(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_75017 = c.fn->held_()[0];  Value X_75032 = c[0]; 
const Value t171559 = listOf(({ const Value t171557 = w_75017; ({ const Value t171558[] = {X_75032}; invoke(t171557, NM(373), SITE(112690), t171558, uint32_t(1)); }); })); Value a2_75033 = element(t171559, 0.0); Value b_75034 = element(t171559, 1.0); Value t_75035 = element(t171559, 2.0);
return ({ const Value t171560[] = {({ const Value t171561 = get(element(get(get(self, NM(62), SITE(112691)), NM(344), SITE(112692)), a2_75033), NM(859), SITE(112693)); truthy(t171561) ? t171561 : Value(0.0); }), ({ const Value t171562 = get(element(get(get(self, NM(62), SITE(112694)), NM(344), SITE(112695)), b_75034), NM(859), SITE(112696)); truthy(t171562) ? t171562 : Value(0.0); }), t_75035}; call(G.mix_26, undefined, t171560, uint32_t(3)); });
}
// hi 101543
double f12601(Value e_75755) { 
return ({ Value t173164 = get(e_75755, NM(574), SITE(114513)); (num(t173164) / num(get(e_75755, NM(176), SITE(114514)))); });
}
// path3 101601
Value w12608(const Call& c) { Globals& G = *now_; (void)c;     Value d_75782 = c[0]; 
Value p_75783 = ({ const Value t173180 = G.kept9_3139; ({ const Value t173181[] = {d_75782}; invoke(t173180, NM(147), SITE(114529), t173181, uint32_t(1)); }); });
if (!truthy(p_75783)) {
{
if (less(get(G.kept9_3139, NM(148), SITE(114530)), Value(4000.0), 1)) {
(void)({ const Value t173182 = G.kept9_3139; invoke(t173182, NM(149), SITE(114531), nullptr, uint32_t(0)); });
}
Value a2_75784 = ({ const Value t173183[] = {d_75782}; construct(global(NM(342), SITE(114532)), t173183, uint32_t(1)); }); Value b_75785 = construct(global(NM(342), SITE(114533)), nullptr, uint32_t(0));
(void)({ const Value t173184 = b_75785; ({ const Value t173185[] = {a2_75784, G.M3_3138}; invoke(t173184, NM(2490), SITE(114534), t173185, uint32_t(2)); }); });
Value both_75786 = ({ const Value t173186[] = {a2_75784}; construct(global(NM(342), SITE(114535)), t173186, uint32_t(1)); });
(void)({ const Value t173187 = both_75786; ({ const Value t173188[] = {b_75785}; invoke(t173187, NM(2490), SITE(114536), t173188, uint32_t(1)); }); });
(void)({ const Value t173189 = G.kept9_3139; ({ const Value t173190[] = {d_75782, (p_75783 = listed({a2_75784, both_75786, b_75785}))}; invoke(t173189, NM(150), SITE(114537), t173190, uint32_t(2)); }); });
}
}
return p_75783;
}
// blur2 101730
Value w12636(const Call& c) { (void)c;     Box* l_75891 = box(c[0]); Value r_75892 = c[1]; 
{ double k_75893 = 0.0;
for (; (k_75893 < 2.0); (k_75893 = (k_75893 + 1.0))) {
{
Value s2_75894 = listed({Value(0.0)});
for (Walk t173374(l_75891->v); t173374.next();) { Value v_75895 = t173374.now();
(void)({ const Value t173375 = s2_75894; ({ const Value t173376[] = {add(({ const Value t173377 = s2_75894; ({ const Value t173378[] = {Value((-1.0))}; invoke(t173377, NM(6), SITE(114629), t173378, uint32_t(1)); }); }), v_75895)}; invoke(t173375, NM(5), SITE(114630), t173376, uint32_t(1)); }); });
}
(void)(l_75891->v = ({ const Value t173379 = l_75891->v; ({ const Value t173380[] = {Value(function(w12637, "", 2, {r_75892, Value(reinterpret_cast<uint64_t>(l_75891), 0), s2_75894}, 2))}; invoke(t173379, NM(41), SITE(114631), t173380, uint32_t(1)); }); }));
}
} }
return l_75891->v;
}
// bx 102718
Value w12657(const Call& c) { Globals& G = *now_; (void)c;     Value x02_75961 = c[0]; Value y02_75962 = c[1]; Value x12_75963 = c[2]; Value y12_75964 = c[3]; Value t173457 = c[4]; if (t173457.undef()) t173457 = Value(0.0); Value r_75965 = t173457; 
return ({ const Value t173458[] = {listed({x02_75961, y02_75962, r_75965}), listed({x12_75963, y02_75962, r_75965}), listed({x12_75963, y12_75964, r_75965}), listed({x02_75961, y12_75964, r_75965})}; call(G.pp_3161, undefined, t173458, uint32_t(4)); });
}
// nose 103115
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76078 = c[0]; 
(void)({ Value t173747 = ({ const Value t173746[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3161, undefined, t173746, uint32_t(4)); }); f4036(P14_76078, t173747, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173748 = P14_76078; ({ const Value t173749[] = {TX(1711), ({ const Value t173750[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3161, undefined, t173750, uint32_t(4)); })}; invoke(t173748, NM(217), SITE(114753), t173749, uint32_t(2)); }); });
Value d_76079 = ({ const Value t173751[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t173751, uint32_t(7)); });
(void)({ const Value t173752[] = {P14_76078, d_76079, Value(70.0), Value(88.0)}; call(G.hole2_3187, undefined, t173752, uint32_t(4)); });
(void)({ const Value t173753[] = {P14_76078, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2336), Value(0.6), Value(1.4)}; call(G.slats_3186, undefined, t173753, uint32_t(9)); });
(void)({ const Value t173754 = P14_76078; ({ const Value t173755[] = {d_76079, Value(1.1), TX(2336), Value(0.7)}; invoke(t173754, NM(156), SITE(114754), t173755, uint32_t(4)); }); });
(void)({ const Value t173756 = P14_76078; ({ const Value t173757[] = {({ const Value t173758[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan_3164, undefined, t173758, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t173756, NM(154), SITE(114755), t173757, uint32_t(3)); }); });
(void)({ const Value t173759 = P14_76078; ({ const Value t173760[] = {({ const Value t173761[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3163, undefined, t173761, uint32_t(4)); }), TX(1408)}; invoke(t173759, NM(169), SITE(114756), t173760, uint32_t(2)); }); });
(void)f4048(P14_76078, 74.0, 52.0, 4.2);
return undefined;
}
// lid 104391
Value w12783(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76304 = c[0]; 
for (Walk t175136(listed({Value(98.0), Value(128.0), Value(158.0)})); t175136.next();) { Value y_76305 = t175136.now();
{
(void)({ const Value t175137 = P14_76304; ({ const Value t175138[] = {({ const Value t175139[] = {Value((-122.0)), y_76305, Value(122.0), add(y_76305, Value(5.0))}; call(G.bx_3162, undefined, t175139, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175137, NM(154), SITE(115141), t175138, uint32_t(2)); }); });
}
}
return undefined;
}
// face 106195
Value w12926(const Call& c) { (void)c;     Value P14_76630 = c[0]; 
(void)({ const Value t176981 = P14_76630; ({ const Value t176982[] = {TX(8225), TX(2349), Value(0.92)}; invoke(t176981, NM(154), SITE(115691), t176982, uint32_t(3)); }); });
(void)({ const Value t176983 = P14_76630; ({ const Value t176984[] = {TX(8226), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t176983, NM(154), SITE(115692), t176984, uint32_t(3)); }); });
return undefined;
}
// function 106351
Value w12935(const Call& c) { (void)c;   const Value draw4_76651 = c.fn->held_()[0];  Value P14_76652 = c[0]; 
Value o_76653 = get(P14_76652, NM(80), SITE(115750));
(void)({ const Value t177163 = ({ Obj* t177162 = object(2); copyInto(t177162, o_76653); t177162->put(NM(514), Value(true)); Value{t177162}; }); set(P14_76652, NM(80), t177163, SITE(115751)); t177163; });
(void)({ const Value t177164[] = {P14_76652}; call(draw4_76651, undefined, t177164, uint32_t(1)); });
(void)({ const Value t177165 = o_76653; set(P14_76652, NM(80), t177165, SITE(115752)); t177165; });
return undefined;
}
// function 106683
Value w12954(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76731 = c.fn->held_()[0]; const Value s2_76733 = c.fn->held_()[1];  const Value t177681 = listOf(c[0]); Value x_76734 = element(t177681, 0.0); Value y_76735 = element(t177681, 1.0); Value t177682 = element(t177681, 2.0); if (t177682.undef()) t177682 = Value(0.0); Value c2_76736 = t177682; 
if (truthy(get(get(P14_76731, NM(80), SITE(115937)), NM(514), SITE(115938)))) {
return undefined;
}
Value d_76737 = glue({TX(2295), ({ const Value t177683[] = {Value((num(x_76734) - (20.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177683, uint32_t(1)); }), TX(25), ({ const Value t177684[] = {Value((num(y_76735) - (44.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177684, uint32_t(1)); }), TX(2312), ({ const Value t177685[] = {Value((num(x_76734) - (21.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177685, uint32_t(1)); }), TX(25), ({ const Value t177686[] = {Value((num(y_76735) - (20.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177686, uint32_t(1)); }), TX(183), ({ const Value t177687[] = {Value((num(x_76734) - (10.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177687, uint32_t(1)); }), TX(25), ({ const Value t177688[] = {Value((num(y_76735) - (16.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177688, uint32_t(1)); }), TX(183), x_76734, TX(25), ({ const Value t177689[] = {Value((num(y_76735) - (15.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177689, uint32_t(1)); }), TX(2312), ({ const Value t177690[] = {add(x_76734, Value((10.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177690, uint32_t(1)); }), TX(25), ({ const Value t177691[] = {Value((num(y_76735) - (16.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177691, uint32_t(1)); }), TX(183), ({ const Value t177692[] = {add(x_76734, Value((21.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177692, uint32_t(1)); }), TX(25), ({ const Value t177693[] = {Value((num(y_76735) - (20.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177693, uint32_t(1)); }), TX(183), ({ const Value t177694[] = {add(x_76734, Value((20.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177694, uint32_t(1)); }), TX(25), ({ const Value t177695[] = {Value((num(y_76735) - (44.0 * num(s2_76733))))}; call(G.N4_3159, undefined, t177695, uint32_t(1)); }), TX(2297)});
(void)({ const Value t177696 = P14_76731; ({ const Value t177697[] = {d_76737, ({ Value t177698 = G.COATS22_3274; element(t177698, Jmod(num(c2_76736), 5.0)); })}; invoke(t177696, NM(154), SITE(115939), t177697, uint32_t(2)); }); });
(void)({ const Value t177699 = P14_76731; ({ const Value t177700[] = {({ const Value t177701[] = {x_76734, y_76735, Value((7.8 * num(s2_76733))), Value((10.0 * num(s2_76733)))}; call(G.ov_3163, undefined, t177701, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t177699, NM(154), SITE(115940), t177700, uint32_t(2)); }); });
(void)({ const Value t177702 = P14_76731; ({ const Value t177703[] = {d_76737, Value((num(y_76735) - (44.0 * num(s2_76733)))), Value((num(y_76735) - (14.0 * num(s2_76733)))), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.15)})})}; invoke(t177702, NM(192), SITE(115941), t177703, uint32_t(4)); }); });
return undefined;
}
// redTurn 110076
Value w13157(const Call& c) { (void)c;     Value P14_77659 = c[0]; Value d_77660 = c[1]; 
Value t_77661 = (equal(get(get(P14_77659, NM(80), SITE(117938)), NM(180), SITE(117939)), TX(8001)) ? Value(1.0) : ({ const Value t183601 = ({ Value t183599; t183599 = ({ const Value t183600 = get(get(P14_77659, NM(80), SITE(117935)), NM(180), SITE(117936)); if (t183600.none()) goto L183598; get(t183600, NM(335), SITE(117937)); }); L183598: t183599; }); truthy(t183601) ? t183601 : Value(0.0); }));
if (less(t_77661, Value(0.01), 1)) {
(void)({ const Value t183602 = P14_77659; ({ const Value t183603[] = {d_77660, listed({Value(255.0), Value(72.0), Value(56.0)}), t_77661}; invoke(t183602, NM(169), SITE(117940), t183603, uint32_t(3)); }); });
}
return undefined;
}
// pane6 112372
Value w13244(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78106 = c[0]; Value frame5_78107 = c[1]; Value glass3_78108 = c[2]; Value y02_78109 = c[3]; Value y12_78110 = c[4]; Value t188253 = c[5]; if (t188253.undef()) t188253 = Value(array()); Value heads2_78111 = t188253; 
(void)({ const Value t188254 = P14_78106; ({ const Value t188255[] = {frame5_78107, TX(1408)}; invoke(t188254, NM(154), SITE(119480), t188255, uint32_t(2)); }); });
(void)({ const Value t188256 = P14_78106; ({ const Value t188257[] = {glass3_78108, y02_78109, y12_78110, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t188256, NM(192), SITE(119481), t188257, uint32_t(4)); }); });
for (Walk t188258(heads2_78111); t188258.next();) { const Value t188259 = listOf(t188258.now()); Value x_78112 = element(t188259, 0.0); Value y_78113 = element(t188259, 1.0); Value w_78114 = element(t188259, 2.0); Value h4_78115 = element(t188259, 3.0);
(void)({ const Value t188260 = P14_78106; ({ const Value t188261[] = {({ const Value t188262[] = {x_78112, y_78113, w_78114, h4_78115, Value((Jmin(num(w_78114), num(h4_78115)) * 0.3))}; call(G.box6_3371, undefined, t188262, uint32_t(5)); }), TX(1408), Value(0.34)}; invoke(t188260, NM(169), SITE(119482), t188261, uint32_t(3)); }); });
}
return undefined;
}
// dash 112869
Value w13263(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78220 = c[0]; 
(void)({ const Value t189023 = P14_78220; ({ const Value t189024[] = {TX(10324), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t189023, NM(154), SITE(119793), t189024, uint32_t(2)); }); });
(void)({ const Value t189025 = P14_78220; ({ const Value t189026[] = {TX(10325), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t189025, NM(192), SITE(119794), t189026, uint32_t(4)); }); });
(void)({ const Value t189027 = P14_78220; ({ const Value t189028[] = {TX(10326), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t189027, NM(154), SITE(119795), t189028, uint32_t(2)); }); });
(void)({ const Value t189029 = P14_78220; ({ const Value t189030[] = {TX(10327), Value(0.6), TX(1408), Value(0.7)}; invoke(t189029, NM(156), SITE(119796), t189030, uint32_t(4)); }); });
(void)({ const Value t189031 = P14_78220; ({ const Value t189032[] = {TX(10328), TX(1408)}; invoke(t189031, NM(154), SITE(119797), t189032, uint32_t(2)); }); });
(void)({ const Value t189033 = P14_78220; ({ const Value t189034[] = {TX(10329), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t189033, NM(156), SITE(119798), t189034, uint32_t(4)); }); });
(void)({ const Value t189035[] = {P14_78220, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_3397, undefined, t189035, uint32_t(6)); });
(void)({ const Value t189036[] = {P14_78220, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3397, undefined, t189036, uint32_t(6)); });
(void)({ const Value t189037[] = {P14_78220, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3397, undefined, t189037, uint32_t(6)); });
for (Walk t189038(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t189038.next();) { Value x_78221 = t189038.now();
(void)({ const Value t189039 = P14_78220; ({ const Value t189040[] = {({ const Value t189041[] = {x_78221, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box6_3371, undefined, t189041, uint32_t(5)); }), TX(1408), Value(0.75)}; invoke(t189039, NM(154), SITE(119799), t189040, uint32_t(3)); }); });
}
(void)({ const Value t189042 = P14_78220; ({ const Value t189043[] = {TX(10330), TX(22)}; invoke(t189042, NM(154), SITE(119800), t189043, uint32_t(2)); }); });
(void)({ const Value t189044 = P14_78220; ({ const Value t189045[] = {TX(10331), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t189044, NM(154), SITE(119801), t189045, uint32_t(2)); }); });
(void)({ const Value t189046 = P14_78220; ({ const Value t189047[] = {({ const Value t189048[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box6_3371, undefined, t189048, uint32_t(5)); }), TX(1408)}; invoke(t189046, NM(154), SITE(119802), t189047, uint32_t(2)); }); });
(void)({ const Value t189049 = P14_78220; ({ const Value t189050[] = {({ const Value t189051[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box6_3371, undefined, t189051, uint32_t(5)); }), TX(1408)}; invoke(t189049, NM(154), SITE(119803), t189050, uint32_t(2)); }); });
(void)({ const Value t189052 = P14_78220; ({ const Value t189053[] = {({ const Value t189054[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box6_3371, undefined, t189054, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t189052, NM(154), SITE(119804), t189053, uint32_t(2)); }); });
(void)({ const Value t189055 = P14_78220; ({ const Value t189056[] = {({ const Value t189057[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box6_3371, undefined, t189057, uint32_t(5)); }), TX(1408)}; invoke(t189055, NM(154), SITE(119805), t189056, uint32_t(2)); }); });
(void)({ const Value t189058 = P14_78220; ({ const Value t189059[] = {({ const Value t189060[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box6_3371, undefined, t189060, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t189058, NM(154), SITE(119806), t189059, uint32_t(2)); }); });
(void)({ const Value t189061 = P14_78220; ({ const Value t189062[] = {TX(10332), Value(0.5), TX(1408), Value(0.5)}; invoke(t189061, NM(156), SITE(119807), t189062, uint32_t(4)); }); });
(void)({ const Value t189063[] = {P14_78220, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3397, undefined, t189063, uint32_t(6)); });
(void)({ const Value t189064 = P14_78220; ({ const Value t189065[] = {TX(10333), Value(0.4), TX(1408), Value(0.5)}; invoke(t189064, NM(156), SITE(119808), t189065, uint32_t(4)); }); });
(void)({ const Value t189066 = P14_78220; ({ const Value t189067[] = {({ const Value t189068[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box6_3371, undefined, t189068, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t189066, NM(154), SITE(119809), t189067, uint32_t(3)); }); });
(void)({ const Value t189069[] = {P14_78220, Value(51.0), Value(20.0)}; call(G.mirror7_3376, undefined, t189069, uint32_t(3)); });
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
// draw 119418
Value w13535(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79996 = c[0]; Value L2_79997 = c[1]; Value X_79998 = c[2]; 
const Value t200828 = listOf(({ const Value t200827[] = {P14_79996, L2_79997, X_79998, made(SHAPE(1899), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_3494, undefined, t200827, uint32_t(4)); })); Value x_79999 = element(t200828, 0.0); Value y_80000 = element(t200828, 1.0);
(void)({ const Value t200829[] = {P14_79996, ({ const Value t200830[] = {Value((num(x_79999) * 0.6)), Value(0.0), Value((num(x_79999) * 0.36)), Value((num(y_80000) - 3.0))}; call(G.two5_3491, undefined, t200830, uint32_t(4)); }), Value(0.24)}; call(G.fold_3485, undefined, t200829, uint32_t(3)); });
return undefined;
}
// function 120478
Value w13655(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_80435 = c.fn->held_()[0]; const Value p_80465 = c.fn->held_()[1]; const Value b_80464 = c.fn->held_()[2]; const Value id_80470 = c.fn->held_()[3]; const Value g_80462 = c.fn->held_()[4];   
return ({ const Value t202241 = K_80435; ({ const Value t202242[] = {get(p_80465, NM(107), SITE(125093)), get(b_80464, NM(76), SITE(125094)), get(b_80464, NM(74), SITE(125095)), ({ Obj* t202243 = object(2); copyInto(t202243, get(p_80465, NM(80), SITE(125096))); t202243->put(NM(85), ({ const Value t202250 = ({ Value t202245; t202245 = ({ const Value t202248 = ({ const Value t202246 = get(self, NM(524), SITE(125097)); ({ const Value t202247[] = {id_80470}; invoke(t202246, NM(147), SITE(125098), t202247, uint32_t(1)); }); }); if (t202248.none()) goto L202244; get(t202248, NM(479), SITE(125099)); }); L202244: t202245; }); truthy(t202250) ? t202250 : Value(({ double t202249 = (less(get(g_80462, NM(127), SITE(125100)), Value(0.0), 1) ? 1.0 : (-1.0)); (t202249 * ((Jmod(num(get(b_80464, NM(327), SITE(125101))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t202243}; })}; invoke(t202241, NM(914), SITE(125102), t202242, uint32_t(4)); }); });
}
// quad 120797
Value f13699(Value a2_80716, Value b_80717, Value c2_80718, Value d_80719, double u0_80720, double v0_80721, double u1_80722, double v1_80723, double k_80724, Box* n3_80711, Value v_80710) { 
if (({ Value t202779 = add(n3_80711->v, Value(42.0)); less(t202779, lengthOf(v_80710, SITE(125534)), 1); })) {
return undefined;
}
for (Walk t202780(listed({listed({a2_80716, Value(u0_80720), Value(v0_80721)}), listed({b_80717, Value(u1_80722), Value(v0_80721)}), listed({c2_80718, Value(u1_80722), Value(v1_80723)}), listed({a2_80716, Value(u0_80720), Value(v0_80721)}), listed({c2_80718, Value(u1_80722), Value(v1_80723)}), listed({d_80719, Value(u0_80720), Value(v1_80723)})})); t202780.next();) { const Value t202781 = listOf(t202780.now()); Value p_80725 = element(t202781, 0.0); Value x_80726 = element(t202781, 1.0); Value y_80727 = element(t202781, 2.0);
{
(void)({ double t202784 = ({ const double t202782 = num(n3_80711->v); n3_80711->v = Value((t202782 + 1.0)); t202782; }); ({ const Value t202783 = element(p_80725, 0.0); put(v_80710, Value(t202784), t202783); t202783; }); });
(void)({ double t202787 = ({ const double t202785 = num(n3_80711->v); n3_80711->v = Value((t202785 + 1.0)); t202785; }); ({ const Value t202786 = element(p_80725, 1.0); put(v_80710, Value(t202787), t202786); t202786; }); });
(void)({ double t202790 = ({ const double t202788 = num(n3_80711->v); n3_80711->v = Value((t202788 + 1.0)); t202788; }); ({ const Value t202789 = element(p_80725, 2.0); put(v_80710, Value(t202790), t202789); t202789; }); });
(void)({ const Value t202792 = x_80726; put(v_80710, Value(({ const double t202791 = num(n3_80711->v); n3_80711->v = Value((t202791 + 1.0)); t202791; })), t202792); t202792; });
(void)({ const Value t202794 = y_80727; put(v_80710, Value(({ const double t202793 = num(n3_80711->v); n3_80711->v = Value((t202793 + 1.0)); t202793; })), t202794); t202794; });
(void)({ const double t202796 = 0.0; put(v_80710, Value(({ const double t202795 = num(n3_80711->v); n3_80711->v = Value((t202795 + 1.0)); t202795; })), Value(t202796)); t202796; });
(void)({ const double t202798 = k_80724; put(v_80710, Value(({ const double t202797 = num(n3_80711->v); n3_80711->v = Value((t202797 + 1.0)); t202797; })), Value(t202798)); t202798; });
}
}
return undefined;
}
// constructor 121461
Value w13732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81037 = c[0]; 
(void)({ const Value t203467 = gl_81037; set(self, NM(278), t203467, SITE(126068)); t203467; });
(void)({ const bool t203468 = false; set(self, NM(171), Value(t203468), SITE(126069)); t203468; });
(void)({ const Value t203469 = made(SHAPE(1933), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3044), t203469, SITE(126070)); t203469; });
return self;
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
// on 123118
Value w13905(const Call& c) { Globals& G = *now_; (void)c;     Value p_82042 = c[0]; Value v_82043 = c[1]; Value t_82044 = c[2]; Value c2_82045 = c[3]; Value D9_82046 = c[4]; 

(void)f13906(v_82043, p_82042);
if (truthy(get(D9_82046, NM(1115), SITE(128534)))) {
return undefined;
}
double q2_82049 = ({ Value t206179 = get(v_82043, NM(28), SITE(128535)); (num(t206179) / num(get(v_82043, NM(252), SITE(128536)))); }); double R3_82050 = 9.2;
(void)({ const Value t206180 = p_82042; ({ const Value t206181[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(12699)}; invoke(t206180, NM(306), SITE(128537), t206181, uint32_t(5)); }); });
(void)({ const Value t206182[] = {p_82042, Value(0.0), Value(0.0), Value((R3_82050 - 0.9)), Value(R3_82050), f13908(({ Value t206183 = get(v_82043, NM(1067), SITE(128538)); (num(t206183) / num(get(v_82043, NM(252), SITE(128539)))); })), f13908(1.0), TX(5139)}; call(G.wedge_3624, undefined, t206182, uint32_t(8)); });
{ double i_82060 = 0.0;
for (; ({ double t206185 = i_82060; (t206185 <= (num(get(v_82043, NM(252), SITE(128540))) / 500.0)); }); (i_82060 = (i_82060 + 1.0))) {
{
Value g2_82061 = f13908(({ double t206186 = (i_82060 * 500.0); (t206186 / num(get(v_82043, NM(252), SITE(128541)))); })); double C4_82062 = std::cos(num(g2_82061)); double s3_82063 = std::sin(num(g2_82061)); bool b_82064 = (Jmod(i_82060, 2.0) == 0.0);
(void)({ const Value t206187 = p_82042; ({ const Value t206188[] = {(({ double t206189 = (i_82060 * 500.0); less(Value(t206189), get(v_82043, NM(1067), SITE(128542)), 3); }) ? TX(12679) : TX(5464)), Value((b_82064 ? 0.32 : 0.18)), Value((C4_82062 * R3_82050)), Value((s3_82063 * R3_82050)), Value((C4_82062 * (R3_82050 - (b_82064 ? 1.3 : 0.9)))), Value((s3_82063 * (R3_82050 - (b_82064 ? 1.3 : 0.9))))}; invoke(t206187, NM(195), SITE(128543), t206188, uint32_t(6)); }); });
if (b_82064) {
(void)({ const Value t206190 = p_82042; ({ const Value t206191[] = {Value((i_82060 / 2.0)), Value((C4_82062 * 6.8)), Value((s3_82063 * 6.8)), Value(1.35), (({ double t206192 = (i_82060 * 500.0); less(Value(t206192), get(v_82043, NM(1067), SITE(128544)), 3); }) ? TX(12679) : TX(5464)), G.LEAN2_3609}; invoke(t206190, NM(2380), SITE(128545), t206191, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t206193 = p_82042; ({ const Value t206194[] = {get(v_82043, NM(57), SITE(128546)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t206195 = get(v_82043, NM(28), SITE(128547)); less(t206195, get(v_82043, NM(1067), SITE(128548)), 1); }) ? TX(5461) : TX(252)), G.LEAN2_3609}; invoke(t206193, NM(2380), SITE(128549), t206194, uint32_t(6)); }); });
(void)({ const Value t206196 = p_82042; ({ const Value t206197[] = {get(v_82043, NM(867), SITE(128550)), Value(0.0), Value(3.2), Value(2.2), TX(252), G.LEAN2_3609}; invoke(t206196, NM(2380), SITE(128551), t206197, uint32_t(6)); }); });
(void)({ const Value t206198 = p_82042; ({ const Value t206199[] = {get(G.U_107, NM(86), SITE(128552)), Value(0.0), Value(5.7), Value(1.0), TX(2432)}; invoke(t206198, NM(3037), SITE(128553), t206199, uint32_t(5)); }); });
Value g_82051 = f13908(q2_82049); double C3_82052 = std::cos(num(g_82051)); double s2_82053 = std::sin(num(g_82051));
(void)({ const Value t206200 = p_82042; ({ const Value t206201[] = {TX(4915), Value(0.5), Value((C3_82052 * 4.6)), Value((s2_82053 * 4.6)), Value((C3_82052 * 8.9)), Value((s2_82053 * 8.9))}; invoke(t206200, NM(195), SITE(128554), t206201, uint32_t(6)); }); });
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
// look 127679
Value w14420(const Call& c) { Globals& G = *now_; (void)c;     Value o_83855 = c[0]; Value u_83856 = c[1]; 
return ({ const Value t211395[] = {o_83855, Value(G.STAND2_3829), Value((4.0 + std::sin((num(u_83856) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t211396[] = {Value((num(u_83856) - 0.5))}; call(G.ease9_3812, undefined, t211396, uint32_t(1)); }))))), TX(743), TX(743)}; call(G.pose2_3845, undefined, t211395, uint32_t(6)); });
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
// read4 131535
Value w14706(const Call& c) { (void)c;     Value k_85657 = c[0]; Value d_85658 = c[1]; 
{ try {
return ({ const Value t216853 = ({ const Value t216849 = global(NM(2313), SITE(136722)); ({ const Value t216850[] = {({ const Value t216851 = global(NM(3289), SITE(136723)); ({ const Value t216852[] = {k_85657}; invoke(t216851, NM(3290), SITE(136724), t216852, uint32_t(1)); }); })}; invoke(t216849, NM(3291), SITE(136725), t216850, uint32_t(1)); }); }); !t216853.none() ? t216853 : d_85658; });
}
 catch (Thrown& t216848) { (void)t216848; 
return d_85658;
} }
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
// set7 131865
Value f14759(Value k_85770, Value name_85771, double lo_85772, Value hi_85773, double st4_85774, Value note2_85775, Value open10_85761) { 
return glue({TX(13407), name_85771, TX(13408), k_85770, TX(13409), k_85770, TX(13410), Value(lo_85772), TX(13411), hi_85773, TX(13412), Value(st4_85774), TX(13413), (equal(k_85770, TX(17)) ? TX(26) : (truthy(open10_85761) ? TX(26) : TX(13414))), TX(13415), note2_85775, TX(13416)});
}
// at8 132045
Value w14785(const Call& c) { (void)c;     Value a2_85843 = c[0]; Value k_85844 = c[1]; 
if (less(k_85844, Value(0.0), 2)) {
return element(a2_85843, 0.0);
}
double n3_85845 = (num(lengthOf(a2_85843, SITE(137410))) - 1.0);
if (less(k_85844, Value(n3_85845), 3)) {
return element(a2_85843, n3_85845);
}
double i_85846 = double(i32(num(k_85844)) | i32(0.0));
return ({ Value t217494 = element(a2_85843, i_85846); add(t217494, Value(({ double t217493 = ({ Value t217492 = element(a2_85843, (i_85846 + 1.0)); (num(t217492) - num(element(a2_85843, i_85846))); }); (t217493 * (num(k_85844) - i_85846)); }))); });
}
// react 132811
Value w14836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_85991 = c[0]; Value g_85992 = c[1]; Value o_85993 = c[2]; 
if (((less(get(self, NM(3328), SITE(138158)), Value(0.15), 0) && less(pri_85991, Value(3.0), 0)) && ({ Value t218289 = ({ const Value t218288 = self; invoke(t218288, NM(1274), SITE(138159), nullptr, uint32_t(0)); }); less(t218289, Value((num(get(self, NM(3328), SITE(138160))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t218290 = self; ({ const Value t218291[] = {pri_85991, g_85992, o_85993}; invoke(t218290, NM(857), SITE(138161), t218291, uint32_t(3)); }); });
}
// function 132873
Value w14851(const Call& c) { (void)c;   const Value c2_86040 = c.fn->held_()[0];  Value x_86045 = c[0]; 
return Value(!equal(x_86045, get(c2_86040, NM(1), SITE(138279))));
}
// function 133266
Value w14925(const Call& c) { (void)c;     Value e_86232 = c[0]; 
return Value((({ double t219245 = ({ double t219242 = ({ Value t219238 = ({ const Value t219234 = e_86232; ({ const Value t219235[] = {TX(191)}; invoke(t219234, NM(6), SITE(139002), t219235, uint32_t(1)); }); }); (num(t219238) * (truthy(({ const Value t219236 = e_86232; ({ const Value t219237[] = {TX(137)}; invoke(t219236, NM(6), SITE(139003), t219237, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t219242 * num(({ Value t219241 = ({ Value t219240 = ({ Value t219239 = get(e_86232, NM(3415), SITE(139004)); add(t219239, get(e_86232, NM(3414), SITE(139005))); }); add(t219240, Value((0.3 * num(get(e_86232, NM(292), SITE(139006)))))); }); add(t219241, Value((0.12 * num(get(e_86232, NM(223), SITE(139007)))))); }))); }); (t219245 * num(({ const Value t219243 = e_86232; ({ const Value t219244[] = {Value(135.0), Value(205.0)}; invoke(t219243, NM(368), SITE(139008), t219244, uint32_t(2)); }); }))); }) * 0.7));
}
// function 133341
Value w14995(const Call& c) { Globals& G = *now_; (void)c;     Value e_86302 = c[0]; 
return Value((({ Value t219730 = ({ Value t219727 = ({ const Value t219725[] = {e_86302, TX(1760)}; call(G.at9_3975, undefined, t219725, uint32_t(2)); }); add(t219727, Value((0.5 * num(({ const Value t219726[] = {e_86302, TX(13511), TX(13513), TX(13515), TX(13509)}; call(G.at9_3975, undefined, t219726, uint32_t(5)); }))))); }); (num(t219730) * num(({ Value t219729 = ({ Value t219728 = get(e_86302, NM(223), SITE(139239)); add(t219728, get(e_86302, NM(3415), SITE(139240))); }); add(t219729, get(e_86302, NM(3414), SITE(139241))); }))); }) * 0.6));
}
// function 133370
Value w15021(const Call& c) { (void)c;     Value e_86328 = c[0]; 
return Value((({ double t219904 = ({ Value t219901 = ({ const Value t219897 = e_86328; ({ const Value t219898[] = {TX(13171)}; invoke(t219897, NM(6), SITE(139326), t219898, uint32_t(1)); }); }); (num(t219901) * num(({ const Value t219899 = e_86328; ({ const Value t219900[] = {Value((-3.0)), Value(2.0)}; invoke(t219899, NM(350), SITE(139327), t219900, uint32_t(2)); }); }))); }); (t219904 * num(({ const Value t219902 = e_86328; ({ const Value t219903[] = {Value(52.0), Value(196.0)}; invoke(t219902, NM(368), SITE(139328), t219903, uint32_t(2)); }); }))); }) * 0.9));
}
// eve5 133450
Value w15098(const Call& c) { (void)c;     Value e_86407 = c[0]; 
return Value(({ Value t220470 = ({ Value t220469 = get(e_86407, NM(3415), SITE(139585)); add(t220469, get(e_86407, NM(292), SITE(139586))); }); (num(t220470) * double((less(get(e_86407, NM(68), SITE(139587)), Value(4.0), 1) || less(get(e_86407, NM(68), SITE(139588)), Value(1.0), 0)))); }));
}
// function 133644
Value w15227(const Call& c) { Globals& G = *now_; (void)c;     Value e_86542 = c[0]; 
return Value((({ Value t221228 = ({ const Value t221219 = e_86542; ({ const Value t221220[] = {TX(168), TX(1708)}; invoke(t221219, NM(6), SITE(139983), t221220, uint32_t(2)); }); }); (num(t221228) * ({ double t221227 = ({ Value t221223 = ({ const Value t221221[] = {get(e_86542, NM(68), SITE(139984)), Value(5.7), Value(5.95)}; call(G.up4_3995, undefined, t221221, uint32_t(3)); }); (num(t221223) * (1.0 - num(({ const Value t221222[] = {get(e_86542, NM(68), SITE(139985)), Value(6.4), Value(6.7)}; call(G.up4_3995, undefined, t221222, uint32_t(3)); })))); }); (t221227 + ({ Value t221226 = ({ const Value t221224[] = {get(e_86542, NM(68), SITE(139986)), Value(17.2), Value(17.5)}; call(G.up4_3995, undefined, t221224, uint32_t(3)); }); (num(t221226) * (1.0 - num(({ const Value t221225[] = {get(e_86542, NM(68), SITE(139987)), Value(18.6), Value(18.9)}; call(G.up4_3995, undefined, t221225, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 133670
Value w15266(const Call& c) { Globals& G = *now_; (void)c;     Value e_86581 = c[0]; 
return Value(({ double t221515 = ({ double t221512 = ({ Value t221509 = ({ const Value t221506 = e_86581; ({ const Value t221507[] = {Value(140.0), Value(280.0)}; invoke(t221506, NM(368), SITE(140139), t221507, uint32_t(2)); }); }); (num(t221509) * num(({ const Value t221508[] = {get(e_86581, NM(70), SITE(140140)), Value(24.0), Value(30.0)}; call(G.up4_3995, undefined, t221508, uint32_t(3)); }))); }); (t221512 * num(({ const Value t221510 = e_86581; ({ const Value t221511[] = {Value(6.0), Value(20.0)}; invoke(t221510, NM(350), SITE(140141), t221511, uint32_t(2)); }); }))); }); (t221515 * num(({ const Value t221513 = e_86581; ({ const Value t221514[] = {TX(1904), TX(13503), TX(97)}; invoke(t221513, NM(6), SITE(140142), t221514, uint32_t(3)); }); }))); }));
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
// decode 134921
Value w15420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_87141 = c[0]; 
Value c2_87142 = get(self, NM(3375), SITE(142159));
return ({ const Value t223659 = ({ const Value t223657 = ({ const Value t223655 = self; ({ const Value t223656[] = {id_87141}; invoke(t223655, NM(1213), SITE(142160), t223656, uint32_t(1)); }); }); ({ const Value t223658[] = {Value(function(w15421, "", 1, {c2_87142}, 2))}; invoke(t223657, NM(1224), SITE(142161), t223658, uint32_t(1)); }); }); ({ const Value t223660[] = {Value(function(w15423, "", 0, {}, 2))}; invoke(t223659, NM(2311), SITE(142162), t223660, uint32_t(1)); }); });
}
// constructor 135680
Value w15489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_87475 = c[0]; Value t224711 = c[1]; if (t224711.undef()) t224711 = get(global(NM(39), SITE(143196)), NM(1275), SITE(143197)); Value rnd5_87476 = t224711; 
(void)({ const Value t224712 = host4_87475; set(self, NM(155), t224712, SITE(143198)); t224712; });
(void)({ const Value t224713 = rnd5_87476; set(self, NM(1274), t224713, SITE(143199)); t224713; });
(void)({ const Value t224714 = made(SHAPE(2150), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(150), t224714, SITE(143200)); t224714; });
(void)({ const Value t224715 = Value(object()); set(self, NM(141), t224715, SITE(143201)); t224715; });
(void)({ const Value t224716 = Value(object()); set(self, NM(2961), t224716, SITE(143202)); t224716; });
(void)({ const double t224717 = 0.0; set(self, NM(903), Value(t224717), SITE(143203)); t224717; });
(void)({ const Value t224719 = ({ const Value t224718 = global(NM(997), SITE(143204)); invoke(t224718, NM(907), SITE(143205), nullptr, uint32_t(0)); }); set(self, NM(1971), t224719, SITE(143206)); t224719; });
(void)({ const Value t224720 = Value(array()); set(self, NM(1802), t224720, SITE(143207)); t224720; });
return self;
}
// function 135784
Value w15512(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_87550 = c[0]; 
return Value((1.0 + (({ Value t224883 = get(get(self, NM(150), SITE(143332)), NM(1010), SITE(143333)); (num(t224883) * num(get(c2_87550, NM(1010), SITE(143334)))); }) * 2.5)));
}
// function 136010
Value w15559(const Call& c) { (void)c;   const Value d_87658 = c.fn->held_()[0]; const Value ax2_87657 = c.fn->held_()[1];  Value __87659 = c[0]; Value n3_87660 = c[1]; 
return Value((equal(d_87658, Value(2.0)) || (equal(d_87658, Value(1.0)) ? equal(n3_87660, Value((num(lengthOf(ax2_87657, SITE(143584))) - 1.0))) : less(n3_87660, Value(Jmax(1.0, (num(lengthOf(ax2_87657, SITE(143585))) - 1.0))), 0))));
}
// tell 137124
Value w15626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_88130 = c[0]; Value t226702 = c[1]; if (t226702.undef()) t226702 = Value(true); Value strip4_88131 = t226702; 
if ((Jmod(num(get(self, NM(86), SITE(144884))), 60.0) == 1.0)) {
(void)f1810();
}
Value h4_88132 = get(self, NM(91), SITE(144885)); Value own8_88133 = ({ const Value t226703 = strip4_88131; !truthy(t226703) ? t226703 : Value(!truthy(get(self, NM(1167), SITE(144886)))); });
(void)({ const Value t226704 = get(get(self, NM(3275), SITE(144887)), NM(2107), SITE(144888)); ({ const Value t226705[] = {send2_88130, made(SHAPE(747), {({ Obj* t226706 = object(5); copyInto(t226706, h4_88132); t226706->put(NM(77), Value(0.0)); t226706->put(NM(2515), (truthy(strip4_88131) ? get(h4_88132, NM(2515), SITE(144889)) : Value(0.0))); t226706->put(NM(515), (truthy(own8_88133) ? get(h4_88132, NM(237), SITE(144890)) : Value(0.0))); t226706->put(NM(465), (truthy(own8_88133) ? get(h4_88132, NM(70), SITE(144891)) : Value(20.0))); Value{t226706}; })})}; invoke(t226704, NM(1980), SITE(144892), t226705, uint32_t(2)); }); });
return undefined;
}
// PY 137183
double f15635(Value H6_88202, Value z_88203, Value yh_88163, double up6_88176, double f3_88172, double dz_88173) { 
return (num(yh_88163) - ({ double t226893 = ((num(H6_88202) - up6_88176) * f3_88172); (t226893 / num(add(z_88203, Value(dz_88173)))); }));
}
Value w15635(const Call& c) { (void)c; const Value yh_88163 = c.fn->held_()[0]; const double up6_88176 = num(c.fn->held_()[1]); const double f3_88172 = num(c.fn->held_()[2]); const double dz_88173 = num(c.fn->held_()[3]); return Value(f15635(c[0], c[1], yh_88163, up6_88176, f3_88172, dz_88173)); }
// front 137340
Value w15649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88334 = c[0]; Value Y_88335 = c[1]; Value k_88336 = c[2]; Value len_88337 = c[3]; Value t227102 = c[4]; if (t227102.undef()) t227102 = Value(0.0); Value lamps3_88338 = t227102; 
Value K_88339 = get(self, NM(956), SITE(145218));
if (!truthy(K_88339)) {
return undefined;
}
(void)({ const Value t227103 = self; invoke(t227103, NM(280), SITE(145219), nullptr, uint32_t(0)); });
(void)({ const Value t227104 = get(self, NM(288), SITE(145220)); ({ const Value t227105[] = {K_88339, made(SHAPE(2179), {X_88334, Y_88335, k_88336, len_88337, lamps3_88338, Value(array()), Value(function(w15650, "laneZ", 0, {}, 2))})}; invoke(t227104, NM(330), SITE(145221), t227105, uint32_t(2)); }); });
return undefined;
}
// past 137506
Value w15664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88400 = c[0]; Value v_88401 = c[1]; Value dt_88402 = c[2]; Value d_88403 = c[3]; Value len_88404 = c[4]; Value things20_88405 = c[5]; Value kind3_88406 = c[6]; 
double pump_88407 = 0.0;
if (equal(kind3_88406, TX(17))) {
{
(void)(pump_88407 = 99.0);
{ double q2_88409 = 0.0;
for (; ({ double t227280 = q2_88409; less(Value(t227280), get(G.STOP_527, NM(842), SITE(145459)), 0); }); (q2_88409 = (q2_88409 + 1.0))) {
{
double e_88410 = (num(({ const Value t227281[] = {made(SHAPE(410), {Value((num(s2_88400) - num(d_88403)))}), Value(q2_88409)}; call(G.dockAt_529, undefined, t227281, uint32_t(2)); })) - num(s2_88400));
if (((e_88410 > (-0.6)) && (e_88410 < pump_88407))) {
(void)(pump_88407 = e_88410);
}
}
} }
}
} else {
(void)(pump_88407 = (-9.0));
}
Value x_88408 = ({ const Value t227282 = get(self, NM(2096), SITE(145460)); ({ const Value t227283[] = {made(SHAPE(2183), {s2_88400, v_88401, dt_88402, len_88404, d_88403, (truthy(get(self, NM(404), SITE(145461))) ? things20_88405 : Value(array())), Value(pump_88407), get(self, NM(404), SITE(145462))})}; invoke(t227282, NM(370), SITE(145463), t227283, uint32_t(1)); }); });
(void)({ const Value t227286 = ({ Value t227285 = get(self, NM(799), SITE(145464)); add(t227285, Value((num(x_88408) * num(({ const Value t227284[] = {d_88403}; call(G.beside_819, undefined, t227284, uint32_t(1)); }))))); }); set(self, NM(820), t227286, SITE(145465)); t227286; });
return undefined;
}
// function 138280
Value w15734(const Call& c) { Globals& G = *now_; (void)c;     Value m3_88646 = c[0]; 
return (less(get(G.U_107, NM(107), SITE(146568)), Value(1.0), 0) ? (less(m3_88646, Value(800.0), 1) ? add(({ const Value t228266 = Value((num(m3_88646) / 1609.34)); ({ const Value t228267[] = {Value(1.0)}; invoke(t228266, NM(145), SITE(146566), t228267, uint32_t(1)); }); }), TX(1688)) : add(Value((Jround(((num(m3_88646) * 1.0936) / 10.0)) * 10.0)), TX(13714))) : (less(m3_88646, Value(1000.0), 3) ? add(({ const Value t228268 = Value((num(m3_88646) / 1000.0)); ({ const Value t228269[] = {Value(1.0)}; invoke(t228268, NM(145), SITE(146567), t228269, uint32_t(1)); }); }), TX(1689)) : add(Value((Jround((num(m3_88646) / 10.0)) * 10.0)), TX(1586))));
}
// function 138737
Value w15798(const Call& c) { (void)c;     Value i_88859 = c[0]; 
return Value(less(i_88859, Value(0.0), 3));
}
// clamp28 139523
Value w15824(const Call& c) { (void)c;     Value x_88931 = c[0]; Value t229153 = c[1]; if (t229153.undef()) t229153 = Value(0.0); Value a2_88932 = t229153; Value t229154 = c[2]; if (t229154.undef()) t229154 = Value(1.0); Value b_88933 = t229154; 
return (less(x_88931, a2_88932, 0) ? a2_88932 : (less(x_88931, b_88933, 1) ? b_88933 : x_88931));
}
// score 139936
Value w15906(const Call& c) { (void)c;     Value s2_89095 = c[0]; Value cls_89096 = c[1]; Value id_89097 = c[2]; Value p_89098 = c[3]; 
Value o_89099 = ({ const Value t229397 = element(get(s2_89095, NM(1895), SITE(147760)), cls_89096); const Value t229398 = id_89097; Value t229396 = element(t229397, t229398); if (!truthy(t229396)) { t229396 = Value(array()); put(t229397, t229398, t229396); } t229396; });
(void)({ const Value t229399 = p_89098; put(o_89099, Value((std::ceil((num(get(s2_89095, NM(1789), SITE(147761))) / 2.0)) - 1.0)), t229399); t229399; });
return undefined;
}
// hornsFor 139975
Value w15916(const Call& c) { Globals& G = *now_; (void)c;     Value i_89116 = c[0]; 
return (truthy(({ const Value t229427[] = {i_89116}; call(G.roadable_4209, undefined, t229427, uint32_t(1)); })) ? ({ const Value t229425 = G.HORNS2_4235; ({ const Value t229426[] = {Value(function(w15917, "", 1, {i_89116}, 2))}; invoke(t229425, NM(4), SITE(147775), t229426, uint32_t(1)); }); }) : Value(array()));
}
// function 140387
Value w15992(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89210 = c.fn->held_()[0];  Value c2_89211 = c[0]; 
return ({ const Value t229635 = ({ const Value t229634 = ({ const Value t229633 = ({ const Value t229631[] = {s2_89210, c2_89211}; call(G.fit_4281, undefined, t229631, uint32_t(2)); }); !truthy(t229633) ? t229633 : Value(!equal(get(({ Value t229632 = G.CARS3_4143; element(t229632, get(c2_89211, NM(78), SITE(147926))); }), NM(9), SITE(147927)), TX(1142))); }); !truthy(t229634) ? t229634 : Value(less(get(get(c2_89211, NM(1824), SITE(147928)), NM(37), SITE(147929)), Value(35.0), 1)); }); !truthy(t229635) ? t229635 : Value(less(get(c2_89211, NM(1808), SITE(147930)), Value(30.0), 1)); });
}
// enter 141173
Value w16116(const Call& c) { (void)c;     Value s2_89473 = c[0]; Value key7_89474 = c[1]; Value ref_89475 = c[2]; Value t230698 = c[3]; if (t230698.undef()) t230698 = Value(0.0); Value cover3_89476 = t230698; 
(void)f4479(s2_89473, key7_89474, ref_89475, num(cover3_89476));
return undefined;
}
// fits 141284
Value w16130(const Call& c) { (void)c;     Value i_89513 = c[0]; 
return Value(!truthy(({ const Value t230819 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t230820[] = {i_89513}; invoke(t230819, NM(241), SITE(148830), t230820, uint32_t(1)); }); })));
}
// loanSizes 141295
Value w16143(const Call& c) { (void)c;     Value s2_89531 = c[0]; 
return ({ const Value t230850 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t230851[] = {Value(function(w16144, "", 1, {s2_89531}, 2))}; invoke(t230850, NM(4), SITE(148861), t230851, uint32_t(1)); }); });
}
// lent 141406
Value w16156(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89554 = c[0]; Value d_89555 = c[1]; 
return made(SHAPE(2245), {TX(13799), get(d_89555, NM(78), SITE(148899)), Value(92.0), Value(92.0), Value(92.0), Value(95.0), Value(95.0), made(SHAPE(669), {get(({ Value t230888 = G.CARS3_4143; element(t230888, get(d_89555, NM(78), SITE(148900))); }), NM(1115), SITE(148901)), Value(90.0)}), Value(array()), Value(array()), Value(9999.0), Value(object()), Value(1.0), made(SHAPE(673), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(0.0), null, Value(array()), Value(0.0), Value(true), get(d_89555, NM(1891), SITE(148902))});
}
// f3 141894
Value f16167(Value v_89586, Value s2_89582, Value e_89583) { Globals& G = *now_; 
return ({ const Value t230933[] = {Value(Jround(({ double t230938 = ({ Value t230937 = ({ const Value t230934[] = {s2_89582, ({ const Value t230935 = v_89586; truthy(t230935) ? t230935 : Value(0.0); })}; call(G.pays_4335, undefined, t230934, uint32_t(2)); }); (num(t230937) * num(({ const Value t230936 = get(e_89583, NM(14), SITE(148944)); truthy(t230936) ? t230936 : Value(1.0); }))); }); (t230938 * (truthy(get(e_89583, NM(1808), SITE(148945))) ? G.CLUTCHPAY_4175 : 1.0)); })))}; call(G.money_4132, undefined, t230933, uint32_t(1)); });
}
// paid 142316
Value w16188(const Call& c) { (void)c;     Value q2_89626 = c[0]; Value s2_89627 = c[1]; 
Value l_89628 = ({ const Value t231019 = ({ const Value t231017 = ({ const Value t231016 = get(q2_89626, NM(1882), SITE(149056)); truthy(t231016) ? t231016 : Value(array()); }); ({ const Value t231018[] = {global(NM(476), SITE(149057))}; invoke(t231017, NM(4), SITE(149058), t231018, uint32_t(1)); }); }); ({ const Value t231020[] = {Value(function(w16189, "", 1, {q2_89626, s2_89627}, 2))}; invoke(t231019, NM(41), SITE(149059), t231020, uint32_t(1)); }); });
return (less(lengthOf(l_89628, SITE(149062)), Value(1.0), 1) ? glue({element(l_89628, 0.0), TX(14112), ({ const Value t231023 = ({ const Value t231021 = l_89628; ({ const Value t231022[] = {Value(1.0)}; invoke(t231021, NM(187), SITE(149060), t231022, uint32_t(1)); }); }); ({ const Value t231024[] = {TX(2677)}; invoke(t231023, NM(42), SITE(149061), t231024, uint32_t(1)); }); }), TX(14113)}) : TX(26));
}
// function 142401
Value w16229(const Call& c) { Globals& G = *now_; (void)c;     Value x_89729 = c[0]; 
return get(({ Value t231525 = G.FAULTS_4159; element(t231525, get(x_89729, NM(154), SITE(149616))); }), NM(875), SITE(149617));
}
// function 142413
Value w16243(const Call& c) { (void)c;     Value x_89751 = c[0]; 
return element(x_89751, 1.0);
}
// function 142485
Value w16308(const Call& c) { (void)c;     Value x_89860 = c[0]; Value k_89861 = c[1]; 
return listed({add(k_89861, Value(1.0)), get(x_89860, NM(18), SITE(150246)), get(x_89860, NM(1895), SITE(150247)), get(x_89860, NM(1926), SITE(150248))});
}
// function 142492
Value w16316(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89867 = c.fn->held_()[0];  Value v_89874 = c[0]; 
return ({ const Value t232196[] = {glue({TX(14493), ({ const Value t232197[] = {v_89874}; call(G.money_4132, undefined, t232197, uint32_t(1)); })}), listed({TX(2785), v_89874}), made(SHAPE(2254), {v_89874, glue({TX(14494), ({ const Value t232198[] = {Value((num(v_89874) * 1.12))}; call(G.money_4132, undefined, t232198, uint32_t(1)); }), TX(2621)}), (({ Value t232200 = get(get(s2_89867, NM(1815), SITE(150295)), NM(3624), SITE(150296)); less(t232200, ({ const Value t232199[] = {s2_89867}; call(G.stamp2_4225, undefined, t232199, uint32_t(1)); }), 1); }) ? TX(13963) : TX(26))})}; call(G.ch_4341, undefined, t232196, uint32_t(3)); });
}
// travel 142558
Value w16338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_89910 = c[0]; 
(void)({ const Value t232276 = ({ const Value t232275 = get(self, NM(3283), SITE(150390)); invoke(t232275, NM(3275), SITE(150391), nullptr, uint32_t(0)); }); ({ const Value t232277[] = {TX(2289), v_89910}; invoke(t232276, NM(421), SITE(150392), t232277, uint32_t(2)); }); });
return undefined;
}
// over 142626
Value w16345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89936 = c[0]; Value t_89937 = c[1]; 
return ({ const Value t232380 = ({ const bool t232379 = (!truthy(get(r_89936, NM(385), SITE(150537))) && !!truthy(({ const Value t232377[] = {get(get(r_89936, NM(898), SITE(150538)), NM(78), SITE(150539))}; call(G.doomOf_164, undefined, t232377, uint32_t(1)); }))); !t232379 ? Value(t232379) : ({ const Value t232378[] = {get(get(self, NM(3283), SITE(150540)), NM(616), SITE(150541)), r_89936}; call(G.settled_4356, undefined, t232378, uint32_t(2)); }); }); !truthy(t232380) ? t232380 : Value((less(get(t_89937, NM(1780), SITE(150542)), Value(0.0), 2) || less(get(t_89937, NM(1800), SITE(150543)), Value(0.0), 2))); });
}
// draw 143489
Value w16443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90137 = c[0]; Value V3_90138 = c[1]; Value t232877 = c[2]; if (t232877.undef()) t232877 = Value(object()); Value s2_90139 = t232877; 
if (truthy(get(s2_90139, NM(2106), SITE(151194)))) {
return ({ const Value t232878 = self; ({ const Value t232879[] = {x_90137, V3_90138, s2_90139}; invoke(t232878, NM(3655), SITE(151195), t232879, uint32_t(3)); }); });
}
Value sc_90140 = get(self, NM(1153), SITE(151196)); Value v_90141 = ({ Obj* t232880 = object(2); copyInto(t232880, V3_90138); t232880->put(NM(33), Value(({ Value t232883 = get(V3_90138, NM(33), SITE(151197)); (num(t232883) - ({ Value t232882 = ({ const Value t232881 = get(s2_90139, NM(603), SITE(151198)); truthy(t232881) ? t232881 : Value(0.0); }); (num(t232882) * num(get(V3_90138, NM(107), SITE(151199)))); })); }))); Value{t232880}; }); Value k_90142 = get(V3_90138, NM(107), SITE(151200)); Value i_90143 = get(self, NM(78), SITE(151201)); Value L2_90144 = get(sc_90140, NM(841), SITE(151202));
(void)({ const Value t232884 = get(get(sc_90140, NM(2927), SITE(151203)), NM(507), SITE(151204)); set(sc_90140, NM(507), t232884, SITE(151205)); t232884; });
(void)({ const Value t232886 = ({ const Value t232885 = get(s2_90139, NM(193), SITE(151206)); truthy(t232885) ? t232885 : Value(0.0); }); set(sc_90140, NM(193), t232886, SITE(151207)); t232886; });
(void)({ const Value t232887 = null; set(sc_90140, NM(1961), t232887, SITE(151208)); t232887; });
(void)({ const Value t232889 = (truthy(get(s2_90139, NM(240), SITE(151210))) ? Value(0.0) : ({ const Value t232888 = get(s2_90139, NM(1696), SITE(151209)); truthy(t232888) ? t232888 : Value(0.0); })); set(sc_90140, NM(1696), t232889, SITE(151211)); t232889; });
(void)({ const Value t232891 = ({ const Value t232890 = get(s2_90139, NM(826), SITE(151212)); truthy(t232890) ? t232890 : Value(0.0); }); set(sc_90140, NM(3187), t232891, SITE(151213)); t232891; });
(void)({ Value t232893 = get(sc_90140, NM(2268), SITE(151215)); ({ const bool t232892 = !!truthy(get(s2_90139, NM(1072), SITE(151214))); set(t232893, NM(1072), Value(t232892), SITE(151216)); t232892; }); });
(void)({ Value t232896 = get(sc_90140, NM(2268), SITE(151218)); ({ const Value t232895 = ({ const Value t232894 = get(s2_90139, NM(143), SITE(151217)); truthy(t232894) ? t232894 : Value(0.0); }); set(t232896, NM(143), t232895, SITE(151219)); t232895; }); });
(void)({ Value t232899 = get(sc_90140, NM(2268), SITE(151221)); ({ const Value t232898 = ({ const Value t232897 = get(s2_90139, NM(3174), SITE(151220)); truthy(t232897) ? t232897 : Value(0.0); }); set(t232899, NM(3174), t232898, SITE(151222)); t232898; }); });
(void)({ Value t232902 = get(sc_90140, NM(2268), SITE(151224)); ({ const Value t232901 = ({ const Value t232900 = get(s2_90139, NM(445), SITE(151223)); truthy(t232900) ? t232900 : Value(0.0); }); set(t232902, NM(445), t232901, SITE(151225)); t232901; }); });
(void)({ Value t232905 = get(sc_90140, NM(2268), SITE(151227)); ({ const Value t232904 = ({ const Value t232903 = get(s2_90139, NM(2078), SITE(151226)); truthy(t232903) ? t232903 : Value(0.0); }); set(t232905, NM(2078), t232904, SITE(151228)); t232904; }); });
(void)({ Value t232908 = get(sc_90140, NM(2268), SITE(151230)); ({ const Value t232907 = ({ const Value t232906 = get(s2_90139, NM(516), SITE(151229)); truthy(t232906) ? t232906 : Value(0.0); }); set(t232908, NM(516), t232907, SITE(151231)); t232907; }); });
(void)({ const double t232909 = 1.0; set(sc_90140, NM(395), Value(t232909), SITE(151232)); t232909; });
(void)({ const Value t232910 = sc_90140; ({ const Value t232911[] = {x_90137, v_90141, made(SHAPE(2329), {({ const Value t232912[] = {i_90143, get(self, NM(990), SITE(151233))}; call(G.paintOf2_1073, undefined, t232912, uint32_t(2)); }), get(s2_90139, NM(820), SITE(151234)), get(s2_90139, NM(1085), SITE(151235)), Value(!!truthy(get(s2_90139, NM(26), SITE(151236)))), ({ const Value t232913 = get(s2_90139, NM(1096), SITE(151237)); truthy(t232913) ? t232913 : Value(0.0); }), ({ const Value t232915 = ({ const Value t232914 = get(s2_90139, NM(433), SITE(151238)); !t232914.none() ? t232914 : get(s2_90139, NM(516), SITE(151239)); }); !t232915.none() ? t232915 : Value(0.0); })})}; invoke(t232910, NM(898), SITE(151240), t232911, uint32_t(3)); }); });
(void)({ Value t232919 = get(sc_90140, NM(2159), SITE(151243)); ({ const Value t232918 = ({ Value t232917 = get(sc_90140, NM(2159), SITE(151241)); ({ const Value t232916 = ({ 0.0; undefined; }); set(t232917, NM(1085), t232916, SITE(151242)); t232916; }); }); set(t232919, NM(820), t232918, SITE(151244)); t232918; }); });
if (truthy(({ const Value t232920 = get(s2_90139, NM(240), SITE(151245)); !truthy(t232920) ? t232920 : L2_90144; }))) {
{
Value q2_90145 = (truthy(get(get(self, NM(192), SITE(151248)), NM(525), SITE(151249))) ? get(L2_90144, NM(742), SITE(151246)) : get(L2_90144, NM(1696), SITE(151247)));
if (less(({ Value t232922; t232922 = ({ const Value t232923 = q2_90145; if (t232923.none()) goto L232921; lengthOf(t232923, SITE(151250)); }); L232921: t232922; }), Value(2.0), 1)) {
{
(void)({ const Value t232924 = x_90137; invoke(t232924, NM(54), SITE(151251), nullptr, uint32_t(0)); });
(void)({ const Value t232926 = ({ const Value t232925 = TX(70); set(x_90137, NM(130), t232925, SITE(151252)); t232925; }); set(x_90137, NM(129), t232926, SITE(151253)); t232926; });
(void)({ const Value t232927 = TX(1510); set(x_90137, NM(131), t232927, SITE(151254)); t232927; });
(void)({ const double t232928 = Jmax(2.0, (0.06 * num(k_90142))); set(x_90137, NM(135), Value(t232928), SITE(151255)); t232928; });
(void)({ const Value t232929 = x_90137; invoke(t232929, NM(132), SITE(151256), nullptr, uint32_t(0)); });
(void)({ const Value t232930 = q2_90145; ({ const Value t232931[] = {Value(function(w16444, "", 2, {q2_90145, x_90137, v_90141, sc_90140, k_90142}, 2))}; invoke(t232930, NM(12), SITE(151257), t232931, uint32_t(1)); }); });
(void)({ const Value t232932 = x_90137; invoke(t232932, NM(136), SITE(151258), nullptr, uint32_t(0)); });
(void)({ const Value t232933 = x_90137; invoke(t232933, NM(61), SITE(151259), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t232934 = less(get(s2_90139, NM(280), SITE(151260)), Value(0.01), 1); t232934 ? Value(t232934) : get(s2_90139, NM(545), SITE(151261)); }))) {
(void)({ const Value t232935 = self; ({ const Value t232936[] = {x_90137, v_90141, k_90142, s2_90139}; invoke(t232935, NM(949), SITE(151262), t232936, uint32_t(4)); }); });
}
if (truthy(get(s2_90139, NM(820), SITE(151263)))) {
{
Value p_90148 = ({ const Value t232937[] = {x_90137, k_90142}; construct(G.Pen4_3708, t232937, uint32_t(2)); });
for (Walk t232938(get(s2_90139, NM(820), SITE(151264))); t232938.next();) { Value n3_90149 = t232938.now();
{
Value w_90150 = element(get(element(G.ART_1119, i_90143), NM(552), SITE(151265)), n3_90149);
(void)({ const Value t232939 = p_90148; ({ const Value t232940[] = {({ const Value t232941 = v_90141; ({ const Value t232942[] = {({ Value t232943 = get(w_90150, NM(0), SITE(151266)); add(t232943, get(sc_90140, NM(297), SITE(151267))); })}; invoke(t232941, NM(76), SITE(151268), t232942, uint32_t(1)); }); }), Value(({ Value t232944 = get(v_90141, NM(33), SITE(151269)); (num(t232944) - (num(get(w_90150, NM(33), SITE(151270))) * num(k_90142))); })), Value(function(w16445, "", 1, {w_90150, i_90143, s2_90139, n3_90149, self}, 2))}; invoke(t232939, NM(6), SITE(151271), t232940, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// on4 144207
Value w16558(const Call& c) { (void)c;     Value t_90401 = c[0]; Value a2_90402 = c[1]; Value b_90403 = c[2]; 
return Value((less(t_90401, a2_90402, 3) && less(t_90401, b_90403, 0)));
}
// function 144385
Value w16575(const Call& c) { (void)c;   const Value s2_90451 = c.fn->held_()[0];  Value p2_90454 = c[0]; 
(void)({ const Value t233705 = p2_90454; ({ const Value t233706[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(14635)}; invoke(t233705, NM(97), SITE(151864), t233706, uint32_t(5)); }); });
(void)({ const Value t233707 = p2_90454; ({ const Value t233708[] = {get(s2_90451, NM(1717), SITE(151865)), Value(0.0), Value((-0.012)), Value(0.045), TX(4010)}; invoke(t233707, NM(93), SITE(151866), t233708, uint32_t(5)); }); });
return undefined;
}
// hauled 145054
Value w16654(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90701 = c[0]; Value b_90702 = c[1]; 
return ({ const Value t234254 = ({ const Value t234253[] = {a2_90701, b_90702}; call(G.tugs_4402, undefined, t234253, uint32_t(2)); }); ({ const Value t234255[] = {Value(function(w16655, "", 1, {}, 2))}; invoke(t234254, NM(41), SITE(152288), t234255, uint32_t(1)); }); });
}
// function 145201
Value w16689(const Call& c) { (void)c;     Value q2_90775 = c[0]; 
return listed({q2_90775, TX(2520), Value(0.0), Value(0.2)});
}
// LIVE 145263
Value w16716(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_4547;
}
// LOW 145264
Value w16717(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_4521);
}
// function 146438
Value w16845(const Call& c) { (void)c;   const double o_91058 = num(c.fn->held_()[0]);  Value p2_91062 = c[0]; 
(void)({ const Value t235341 = p2_91062; ({ const Value t235342[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(14856), Value(0.012)}; invoke(t235341, NM(156), SITE(153061), t235342, uint32_t(3)); }); });
(void)({ const Value t235343 = p2_91062; ({ const Value t235344[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(3849)}; invoke(t235343, NM(97), SITE(153062), t235344, uint32_t(5)); }); });
(void)({ const Value t235345 = p2_91062; ({ const Value t235346[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_91058 > 0.3) ? TX(14696) : TX(14548))}; invoke(t235345, NM(80), SITE(153063), t235346, uint32_t(4)); }); });
(void)({ const Value t235347 = p2_91062; ({ const Value t235348[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(14857), Value(0.005)}; invoke(t235347, NM(156), SITE(153064), t235348, uint32_t(3)); }); });
(void)({ const Value t235349 = p2_91062; ({ const Value t235350[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3606)}; invoke(t235349, NM(80), SITE(153065), t235350, uint32_t(4)); }); });
if ((o_91058 > 0.3)) {
{
(void)({ const Value t235351 = p2_91062; ({ const Value t235352[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_91058))}; invoke(t235351, NM(280), SITE(153066), t235352, uint32_t(5)); }); });
(void)({ const Value t235353 = p2_91062; ({ const Value t235354[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_91058)), Value(1.6)}; invoke(t235353, NM(280), SITE(153067), t235354, uint32_t(6)); }); });
}
}
return undefined;
}
// function 147063
Value w16960(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91330 = c[0]; 
return ({ const Value t236205[] = {p3_91330, Value(1.0)}; call(G.lying2_3717, undefined, t236205, uint32_t(2)); });
}
// at 148965
Value w17148(const Call& c) { (void)c;   const Value h4_91846 = c.fn->held_()[0]; const Value a2_91845 = c.fn->held_()[1]; const Value P14_91844 = c.fn->held_()[2];  Value t_91849 = c[0]; 
return made(SHAPE(2350), {({ const Value t237236 = h4_91846; ({ const Value t237237[] = {t_91849}; invoke(t237236, NM(6), SITE(154355), t237237, uint32_t(1)); }); }), listed({Value(function(w17149, "", 1, {t_91849, a2_91845, P14_91844}, 2))})});
}
// buy 151040
Value w17507(const Call& c) { Globals& G = *now_; (void)c;     Value d_92824 = c[0]; 
return made(SHAPE(2372), {TX(15164), listed({({ const Value t240272[] = {d_92824, Value(function(w17508, "", 1, {d_92824}, 2)), Value(16.2)}; call(G.scene2_4721, undefined, t240272, uint32_t(3)); })})});
}
// function 151743
Value w17606(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93149 = c[0]; 
(void)({ const Value t241101 = p2_93149; ({ const Value t241102[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU78_4757), TX(2464), Value(0.035)}; invoke(t241101, NM(146), SITE(157708), t241102, uint32_t(7)); }); });
return undefined;
}
// base 152060
Value w17654(const Call& c) { Globals& G = *now_; (void)c;     Value p_93352 = c[0]; Value b_93353 = c[1]; 
Value R3_93354 = ({ const Value t241574[] = {Value(59.0)}; call(G.rng7_4763, undefined, t241574, uint32_t(1)); });
(void)({ const Value t241575[] = {p_93352, b_93353}; call(G.sky_4774, undefined, t241575, uint32_t(2)); });

(void)f17655((-9.9), 5.3, 6.4, TX(15348), TX(15349), TX(14862), p_93352);
(void)f17655(4.6, 5.6, 5.9, TX(15350), TX(15351), TX(15352), p_93352);
(void)({ const Value t241576 = p_93352; ({ const Value t241577[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(15353), Value(0.0)}; invoke(t241576, NM(97), SITE(157999), t241577, uint32_t(6)); }); });
{ double y_93365 = 0.1; double i_93366 = 0.0;
for (; (y_93365 < 7.6); (void)(y_93365 = (y_93365 + 0.42)), (i_93366 = (i_93366 + 1.0))) {
{
(void)({ const Value t241579 = p_93352; ({ const Value t241580[] = {listed({listed({Value((-4.6)), Value(y_93365)}), listed({Value(4.6), Value(y_93365)})}), TX(15354), Value(0.018)}; invoke(t241579, NM(156), SITE(158000), t241580, uint32_t(3)); }); });
{ double a2_93367 = ((-4.6) + (double(i32(i_93366) & i32(1.0)) * 0.5));
for (; (a2_93367 < 4.6); (void)(a2_93367 = (a2_93367 + 1.0))) {
{
(void)({ const Value t241582 = p_93352; ({ const Value t241583[] = {listed({listed({Value(a2_93367), Value(y_93365)}), listed({Value(a2_93367), Value((y_93365 + 0.42))})}), TX(15355), Value(0.014)}; invoke(t241582, NM(156), SITE(158001), t241583, uint32_t(3)); }); });
if (less(call(R3_93354, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t241584 = p_93352; ({ const Value t241585[] = {Value(a2_93367), Value(y_93365), Value(1.0), Value(0.42), (less(call(R3_93354, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15356) : TX(481)), Value(0.0)}; invoke(t241584, NM(97), SITE(158002), t241585, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t241586 = p_93352; ({ const Value t241587[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(15357)}; invoke(t241586, NM(97), SITE(158003), t241587, uint32_t(5)); }); });
(void)({ const Value t241588 = p_93352; ({ const Value t241589[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(15358)}; invoke(t241588, NM(97), SITE(158004), t241589, uint32_t(5)); }); });
(void)({ const Value t241590 = p_93352; ({ const Value t241591[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(15358)}; invoke(t241590, NM(97), SITE(158005), t241591, uint32_t(5)); }); });
for (Walk t241592(listed({Value((-3.75)), Value(2.35)})); t241592.next();) { Value a2_93368 = t241592.now();
{
(void)({ const Value t241593 = p_93352; ({ const Value t241594[] = {Value((num(a2_93368) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(15358)}; invoke(t241593, NM(97), SITE(158006), t241594, uint32_t(5)); }); });
(void)({ const Value t241595 = p_93352; ({ const Value t241596[] = {a2_93368, Value(1.08), Value(1.4), Value(1.6), TX(15359), Value(1.0), Value(0.0), Value(0.03)}; invoke(t241595, NM(97), SITE(158007), t241596, uint32_t(8)); }); });
{ double q2_93369 = 0.2;
for (; (q2_93369 < 1.4); (void)(q2_93369 = (q2_93369 + 0.2))) {
(void)({ const Value t241598 = p_93352; ({ const Value t241599[] = {listed({listed({add(a2_93368, Value(q2_93369)), Value(1.08)}), listed({add(a2_93368, Value(q2_93369)), Value(2.68)})}), TX(15360), Value(0.035)}; invoke(t241598, NM(156), SITE(158008), t241599, uint32_t(3)); }); });
} }
(void)({ const Value t241600 = p_93352; ({ const Value t241601[] = {listed({listed({a2_93368, Value(1.9)}), listed({add(a2_93368, Value(1.4)), Value(1.9)})}), TX(15360), Value(0.035)}; invoke(t241600, NM(156), SITE(158009), t241601, uint32_t(3)); }); });
}
}
for (Walk t241602(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t241602.next();) { Value a2_93370 = t241602.now();
{
(void)({ const Value t241603 = p_93352; ({ const Value t241604[] = {Value((num(a2_93370) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(15358)}; invoke(t241603, NM(97), SITE(158010), t241604, uint32_t(5)); }); });
(void)({ const Value t241605 = p_93352; ({ const Value t241606[] = {a2_93370, Value(4.55), Value(0.88), Value(1.7), TX(15359), Value(1.0), Value(0.0), Value(0.03)}; invoke(t241605, NM(97), SITE(158011), t241606, uint32_t(8)); }); });
(void)({ const Value t241607 = p_93352; ({ const Value t241608[] = {listed({listed({add(a2_93370, Value(0.44)), Value(4.55)}), listed({add(a2_93370, Value(0.44)), Value(6.25)})}), TX(15361), Value(0.04)}; invoke(t241607, NM(156), SITE(158012), t241608, uint32_t(3)); }); });
(void)({ const Value t241609 = p_93352; ({ const Value t241610[] = {listed({listed({a2_93370, Value(5.5)}), listed({add(a2_93370, Value(0.88)), Value(5.5)})}), TX(15361), Value(0.04)}; invoke(t241609, NM(156), SITE(158013), t241610, uint32_t(3)); }); });
}
}
for (Walk t241611(listed({Value((-1.62)), Value(1.18)})); t241611.next();) { Value a2_93371 = t241611.now();
{
(void)({ const Value t241612 = p_93352; ({ const Value t241613[] = {a2_93371, Value(0.3), Value(0.44), Value(2.42), ({ const Value t241614 = p_93352; ({ const Value t241615[] = {a2_93371, Value(0.0), add(a2_93371, Value(0.44)), Value(0.0), listed({Value(0.0), TX(15357)}), listed({Value(0.4), TX(15362)}), listed({Value(1.0), TX(15357)})}; invoke(t241614, NM(192), SITE(158014), t241615, uint32_t(7)); }); })}; invoke(t241612, NM(97), SITE(158015), t241613, uint32_t(5)); }); });
(void)({ const Value t241616 = p_93352; ({ const Value t241617[] = {Value((num(a2_93371) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(15363)}; invoke(t241616, NM(97), SITE(158016), t241617, uint32_t(5)); }); });
(void)({ const Value t241618 = p_93352; ({ const Value t241619[] = {Value((num(a2_93371) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(15363)}; invoke(t241618, NM(97), SITE(158017), t241619, uint32_t(5)); }); });
}
}
(void)({ const Value t241620 = p_93352; ({ const Value t241621[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(15364)}; invoke(t241620, NM(97), SITE(158018), t241621, uint32_t(5)); }); });
for (Walk t241622(listed({Value((-0.98)), Value(0.06)})); t241622.next();) { Value a2_93372 = t241622.now();
{
(void)({ const Value t241623 = p_93352; ({ const Value t241624[] = {a2_93372, Value(0.24), Value(0.92), Value(2.3), TX(15365)}; invoke(t241623, NM(97), SITE(158019), t241624, uint32_t(5)); }); });
for (Walk t241625(listed({Value(0.4), Value(1.2)})); t241625.next();) { Value y_93373 = t241625.now();
(void)({ const Value t241626 = p_93352; ({ const Value t241627[] = {add(a2_93372, Value(0.14)), y_93373, Value(0.64), Value(0.66), TX(15366), TX(15367), Value(0.0), Value(0.014)}; invoke(t241626, NM(97), SITE(158020), t241627, uint32_t(8)); }); });
}
(void)({ const Value t241628 = p_93352; ({ const Value t241629[] = {add(a2_93372, Value((less(a2_93372, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(15368)}; invoke(t241628, NM(80), SITE(158021), t241629, uint32_t(4)); }); });
}
}
(void)({ const Value t241630 = p_93352; ({ const Value t241631[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(15369)}; invoke(t241630, NM(97), SITE(158022), t241631, uint32_t(5)); }); });
(void)({ const Value t241632 = p_93352; ({ const Value t241633[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(15363)}; invoke(t241632, NM(97), SITE(158023), t241633, uint32_t(5)); }); });
(void)({ const Value t241634 = p_93352; ({ const Value t241635[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(15370), TX(3561), Value(0.03), Value(0.035)}; invoke(t241634, NM(97), SITE(158024), t241635, uint32_t(8)); }); });
(void)({ const Value t241636 = p_93352; ({ const Value t241637[] = {element(b_93353, 0.0), Value((-0.12)), Value(({ Value t241638 = element(b_93353, 1.0); (num(t241638) - num(element(b_93353, 0.0))); })), Value(0.24), TX(15371), Value(0.0)}; invoke(t241636, NM(97), SITE(158025), t241637, uint32_t(6)); }); });
{ double a2_93374 = std::floor(num(element(b_93353, 0.0)));
for (; ({ double t241640 = a2_93374; less(Value(t241640), element(b_93353, 1.0), 0); }); (void)(a2_93374 = (a2_93374 + 0.8))) {
(void)({ const Value t241641 = p_93352; ({ const Value t241642[] = {listed({listed({Value(a2_93374), Value((-0.12))}), listed({Value((a2_93374 + 0.06)), Value(0.12)})}), TX(15372), Value(0.014)}; invoke(t241641, NM(156), SITE(158026), t241642, uint32_t(3)); }); });
} }
(void)({ const Value t241643 = p_93352; ({ const Value t241644[] = {element(b_93353, 0.0), Value((-0.26)), Value(({ Value t241645 = element(b_93353, 1.0); (num(t241645) - num(element(b_93353, 0.0))); })), Value(0.15), TX(15373), Value(1.0)}; invoke(t241643, NM(97), SITE(158027), t241644, uint32_t(6)); }); });
(void)({ const Value t241646[] = {p_93352, b_93353, Value((-0.26)), TX(15301), TX(15374), R3_93354, Value(16.0)}; call(G.wet5_4775, undefined, t241646, uint32_t(7)); });
(void)({ const Value t241647[] = {p_93352, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools3_4776, undefined, t241647, uint32_t(2)); });
{ double a2_93375 = (std::floor((num(element(b_93353, 0.0)) / 3.0)) * 3.0);
for (; ({ double t241649 = a2_93375; less(Value(t241649), element(b_93353, 1.0), 0); }); (void)(a2_93375 = (a2_93375 + 3.0))) {
(void)({ const Value t241650 = p_93352; ({ const Value t241651[] = {listed({listed({Value(a2_93375), Value((-1.92))}), listed({Value((a2_93375 + 1.5)), Value((-1.92))}), listed({Value((a2_93375 + 1.46)), Value((-2.06))}), listed({Value((a2_93375 - 0.06)), Value((-2.06))})}), TX(15375), Value(0.0)}; invoke(t241650, NM(571), SITE(158028), t241651, uint32_t(3)); }); });
} }
if (less(element(b_93353, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t241652 = p_93352; ({ const Value t241653[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(2446), Value(0.1)}; invoke(t241652, NM(215), SITE(158029), t241653, uint32_t(3)); }); });
(void)({ const Value t241654 = p_93352; ({ const Value t241655[] = {TX(15376), TX(2404)}; invoke(t241654, NM(755), SITE(158030), t241655, uint32_t(2)); }); });
(void)({ const Value t241656 = p_93352; ({ const Value t241657[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(15232)}; invoke(t241656, NM(571), SITE(158031), t241657, uint32_t(2)); }); });
}
}
(void)({ const Value t241658 = p_93352; ({ const Value t241659[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(2446), Value(0.1)}; invoke(t241658, NM(215), SITE(158032), t241659, uint32_t(3)); }); });
(void)({ const Value t241660 = p_93352; ({ const Value t241661[] = {TX(15377), TX(2404)}; invoke(t241660, NM(755), SITE(158033), t241661, uint32_t(2)); }); });
(void)({ const Value t241662 = p_93352; ({ const Value t241663[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(15232)}; invoke(t241662, NM(571), SITE(158034), t241663, uint32_t(2)); }); });
return undefined;
}
// function 153519
Value w17839(const Call& c) { (void)c;     Value p2_94127 = c[0]; 
return ({ const Value t243701 = p2_94127; ({ const Value t243702[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t243701, NM(281), SITE(159736), t243702, uint32_t(4)); }); });
}
// function 155776
Value w18199(const Call& c) { (void)c;     Value a2_95196 = c[0]; Value q2_95197 = c[1]; 
return add(a2_95196, element(q2_95197, 1.0));
}
// function 155863
Value w18246(const Call& c) { (void)c;     Value c2_95294 = c[0]; 
return get(c2_95294, NM(1852), SITE(161985));
}
// function 155938
Value w18278(const Call& c) { (void)c;     Value c2_95378 = c[0]; 
return ({ const Value t247293 = ({ const Value t247292 = get(c2_95378, NM(1926), SITE(162195)); truthy(t247292) ? t247292 : Value(array()); }); ({ const Value t247294[] = {Value(function(w18279, "", 2, {}, 2))}; invoke(t247293, NM(447), SITE(162196), t247294, uint32_t(1)); }); });
}
// function 155944
Value w18284(const Call& c) { Globals& G = *now_; (void)c;     const Value t247309 = listOf(c[0]); Value a2_95388 = element(t247309, 0.0); Value b_95389 = element(t247309, 1.0); 
return glue({TX(16100), (equal(a2_95388, TX(14304)) ? TX(613) : TX(26)), TX(16101), ({ const Value t247310[] = {a2_95388}; call(G.h3_4931, undefined, t247310, uint32_t(1)); }), TX(16102), ({ const Value t247311[] = {b_95389}; call(G.h3_4931, undefined, t247311, uint32_t(1)); }), TX(4407)});
}
// function 155949
Value w18287(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_95393 = c[0]; 
return glue({TX(16107), Value((num(({ const Value t247327 = get(self, NM(3763), SITE(162228)); ({ const Value t247328[] = {f3_95393}; invoke(t247327, NM(5), SITE(162229), t247328, uint32_t(1)); }); })) - 1.0)), TX(16108)});
}
// horn2 156774
Value w18370(const Call& c) { Globals& G = *now_; (void)c;     Value v_95502 = c[0]; 
if (equal(v_95502, G.honking_5025)) {
return undefined;
}
Value none2_95503 = ({ const Value t247940 = v_95502; !truthy(t247940) ? t247940 : ({ Value t247936; t247936 = ({ const Value t247938 = ({ const Value t247937 = G.hornBook_5027; if (t247937.none()) goto L247935; get(t247937, NM(1363), SITE(162789)); }); if (t247938.none()) goto L247935; element(t247938, ({ const Value t247939[] = {get(G.S36_4966, NM(78), SITE(162790))}; call(G.bodyOf_158, undefined, t247939, uint32_t(1)); })); }); L247935: t247936; }); });
if (truthy(({ Value t247942; t247942 = ({ const Value t247943 = none2_95503; if (t247943.none()) goto L247941; get(t247943, NM(60), SITE(162791)); }); L247941: t247942; }))) {
(void)({ const Value t247944[] = {get(none2_95503, NM(60), SITE(162792)), TX(26), Value(2200.0)}; call(G.say3_6156, undefined, t247944, uint32_t(3)); });
}
(void)(G.honking_5025 = v_95502);
(void)({ const Value t247945 = G.host3_4947; ({ const Value t247946[] = {TX(2552), made(SHAPE(946), {Value(75.0), Value(num(v_95502))})}; invoke(t247945, NM(2174), SITE(162793), t247946, uint32_t(2)); }); });
(void)({ Value t247948; t247948 = ({ const Value t247949 = G.tour_5129; if (t247949.none()) goto L247947; const Value t247950 = get(t247949, NM(753), SITE(162794)); if (t247950.none()) goto L247947; ({ const Value t247951[] = {v_95502}; call(t247950, t247949, t247951, uint32_t(1)); }); }); L247947: t247948; });
return undefined;
}
// lampDown 156785
Value w18374(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_5030, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t247955 = 1.0; set(G.lamps2_5029, NM(401), Value(t247955), SITE(162797)); t247955; });
}
return undefined;
}
// function 156839
Value w18379(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5038 = Value(0.0));
(void)({ const Value t247992[] = {Value(true)}; call(G.crank6_5051, undefined, t247992, uint32_t(1)); });
return undefined;
}
// display 157262
Value w18480(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_95605 = ({ const Value t248429 = get(get(G.S36_4966, NM(1003), SITE(163293)), NM(77), SITE(163294)); truthy(t248429) ? t248429 : G.SIDE_STD_148; });
return glue({call(G.onScreen_5113, undefined, nullptr, uint32_t(0)), ({ const Value t248430[] = {TX(16271), TX(16272), listed({TX(16273), TX(16274), TX(16275)}), get(get(G.S36_4966, NM(1003), SITE(163295)), NM(830), SITE(163296)), ({ Value t248435 = listed({TX(26), TX(16393), glue({TX(16394), ({ const Value t248433 = ({ const Value t248431 = listed({TX(4697), TX(4501), TX(4561), TX(4351), TX(4212), TX(4683)}); ({ const Value t248432[] = {Value(function(w18481, "", 1, {}, 2))}; invoke(t248431, NM(41), SITE(163297), t248432, uint32_t(1)); }); }); ({ const Value t248434[] = {TX(2677)}; invoke(t248433, NM(42), SITE(163298), t248434, uint32_t(1)); }); }), TX(2621)})}); element(t248435, get(get(G.S36_4966, NM(1003), SITE(163299)), NM(830), SITE(163300))); })}; call(G.ask_5098, undefined, t248430, uint32_t(5)); }), ({ const Value t248436[] = {TX(16395), TX(16396), listed({TX(16275), TX(16397)}), get(get(G.S36_4966, NM(1003), SITE(163301)), NM(73), SITE(163302))}; call(G.ask_5098, undefined, t248436, uint32_t(4)); }), ({ const Value t248437[] = {TX(16398), TX(16399), listed({TX(16277), TX(16278)}), get(get(G.S36_4966, NM(1003), SITE(163303)), NM(18), SITE(163304)), TX(16400)}; call(G.ask_5098, undefined, t248437, uint32_t(5)); }), ({ const Value t248438[] = {TX(16401), TX(16402), listed({TX(16275), TX(16403), TX(16404), TX(16405), TX(16277)}), get(get(G.S36_4966, NM(1003), SITE(163305)), NM(233), SITE(163306)), (truthy(get(get(G.S36_4966, NM(2184), SITE(163307)), NM(233), SITE(163308))) ? TX(26) : TX(16406))}; call(G.ask_5098, undefined, t248438, uint32_t(5)); }), ({ const Value t248439[] = {TX(16407), TX(16408), G.SENSE_69, get(get(G.S36_4966, NM(1003), SITE(163309)), NM(2363), SITE(163310)), ({ Value t248440 = listed({TX(16409), TX(16410), TX(16411), TX(16412)}); element(t248440, get(get(G.S36_4966, NM(1003), SITE(163311)), NM(2363), SITE(163312))); })}; call(G.ask_5098, undefined, t248439, uint32_t(5)); }), (truthy(get(get(G.S36_4966, NM(1003), SITE(163315)), NM(2363), SITE(163316))) ? ({ const Value t248443 = ({ const Value t248441 = listed({TX(1092), TX(4640)}); ({ const Value t248442[] = {Value(function(w18482, "", 1, {}, 2))}; invoke(t248441, NM(41), SITE(163313), t248442, uint32_t(1)); }); }); ({ const Value t248444[] = {TX(26)}; invoke(t248443, NM(42), SITE(163314), t248444, uint32_t(1)); }); }) : TX(26)), ({ const Value t248445[] = {TX(16413), TX(16414), listed({TX(16277), TX(16415), TX(16371)}), get(get(G.S36_4966, NM(1003), SITE(163317)), NM(2230), SITE(163318)), ({ Value t248446 = listed({TX(16416), TX(16417), TX(16418)}); element(t248446, get(get(G.S36_4966, NM(1003), SITE(163319)), NM(2230), SITE(163320))); })}; call(G.ask_5098, undefined, t248445, uint32_t(5)); }), (truthy(get(get(G.S36_4966, NM(1003), SITE(163324)), NM(73), SITE(163325))) ? TX(26) : ({ const Value t248447[] = {TX(16419), TX(16420), ({ Arr* t248448 = array(2); t248448->push(TX(16421)); spread(t248448, ({ const Value t248449 = G.EXTRA_199; ({ const Value t248450[] = {Value(function(w18483, "", 1, {}, 2))}; invoke(t248449, NM(41), SITE(163321), t248450, uint32_t(1)); }); })); Value{t248448}; }), get(get(G.S36_4966, NM(1003), SITE(163322)), NM(1921), SITE(163323))}; call(G.ask_5098, undefined, t248447, uint32_t(4)); })), TX(16422), lengthOf(sd_95605, SITE(163326)), TX(16423), ({ const Value t248455 = ({ const Value t248453 = ({ const Value t248451 = global(NM(2), SITE(163327)); ({ const Value t248452[] = {G.SIDE_147}; invoke(t248451, NM(3), SITE(163328), t248452, uint32_t(1)); }); }); ({ const Value t248454[] = {Value(function(w18484, "", 1, {sd_95605}, 2))}; invoke(t248453, NM(41), SITE(163329), t248454, uint32_t(1)); }); }); ({ const Value t248456[] = {TX(26)}; invoke(t248455, NM(42), SITE(163330), t248456, uint32_t(1)); }); }), TX(16424), (truthy(get(get(G.S36_4966, NM(1003), SITE(163331)), NM(77), SITE(163332))) ? TX(16425) : TX(26)), ({ const Value t248457[] = {TX(16426), TX(16427), listed({TX(16277), TX(16278)}), get(get(G.S36_4966, NM(1003), SITE(163333)), NM(3783), SITE(163334)), TX(16428)}; call(G.ask_5098, undefined, t248457, uint32_t(5)); })});
}
// race 157349
Value w18521(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_4966, NM(1300), SITE(163476)), Value(2.0)) && equal(get(G.S36_4966, NM(1682), SITE(163477)), TX(4356))) && equal(get(G.S36_4966, NM(2205), SITE(163478)), Value(1.0))) && !truthy(get(G.S36_4966, NM(1664), SITE(163479)))));
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)f90, "germanykit.js:7 X"}, {(const void*)w90, "germanykit.js:7 X"},
{(const void*)f120, "germanykit.js:48 faces"},
{(const void*)f287, "road.js:138 open_"},
{(const void*)w293, "road.js:138 function"},
{(const void*)w304, "road.js:155 function"},
{(const void*)w371, "road.js:190 function"},
{(const void*)f420, "roadcars.js:74 stand"},
{(const void*)w446, "roaddrivers.js:69 function"},
{(const void*)f449, "roadlife.js:24 sketch"}, {(const void*)w449, "roadlife.js:24 sketch"},
{(const void*)w646, "wildkin.js:18 draw"},
{(const void*)w719, "stationroom.js:98 function"},
{(const void*)g868, "stationlocal.js:72 function"}, {(const void*)w868, "stationlocal.js:72 function"},
{(const void*)g1114, "stationwild.js:54 function"}, {(const void*)w1114, "stationwild.js:54 function"},
{(const void*)w1146, "stationwild.js:61 function"},
{(const void*)w1179, "stationrest.js:48 when"},
{(const void*)g1214, "stationrest.js:63 function"}, {(const void*)w1214, "stationrest.js:63 function"},
{(const void*)g1341, "stationmoon.js:21 function"}, {(const void*)w1341, "stationmoon.js:21 function"},
{(const void*)w1347, "stationmoon.js:25 function"},
{(const void*)w1365, "stationmoon.js:31 function"},
{(const void*)f1429, "africabeasts.js:99 tail3"},
{(const void*)w1540, "carart.js:1296 function"},
{(const void*)w1628, "roadcut.js:19 function"},
{(const void*)w1720, "roadpaint.js:69 function"},
{(const void*)w1726, "roadpaint.js:72 function"},
{(const void*)f1756, "roadpaint.js:97 one7"},
{(const void*)w1817, "weather.js:176 function"},
{(const void*)f1944, "roadview.js:401 step3"},
{(const void*)w1951, "roadview.js:405 function"},
{(const void*)f1960, "roadview.js:413 top2"},
{(const void*)w2010, "roadview.js:511 function"},
{(const void*)w2015, "roadview.js:554 function"},
{(const void*)f2071, "roadview.js:641 far_"},
{(const void*)f2174, "roadview.js:524 top2"},
{(const void*)w2190, "roadview.js:650 function"},
{(const void*)f2204, "roadview.js:727 at11"},
{(const void*)f2206, "roadview.js:729 X"},
{(const void*)f2342, "nevadaland.js:86 area5"},
{(const void*)w2505, "africaview.js:137 road2"},
{(const void*)f2562, "asiaview.js:96 tint4"},
{(const void*)f2648, "asiaplaces.js:69 skyline3"},
{(const void*)f2816, "floridaplaces.js:91 bayblock"}, {(const void*)w2816, "floridaplaces.js:91 bayblock"},
{(const void*)w2870, "moonlock.js:77 function"},
{(const void*)f2890, "mooncity.js:26 design"},
{(const void*)w2977, "mooncity.js:125 function"},
{(const void*)f3031, "mooncity.js:188 farWall"},
{(const void*)f3162, "moonrest.js:12 lockhouse"}, {(const void*)w3162, "moonrest.js:12 lockhouse"},
{(const void*)w3220, "dreamview.js:172 function"},
{(const void*)w3337, "japantokyo.js:166 function"},
{(const void*)f3399, "japantowns.js:31 posthouse"},
{(const void*)f3413, "japansights.js:37 signal"},
{(const void*)f3425, "japansights.js:52 templehall"}, {(const void*)w3425, "japansights.js:52 templehall"},
{(const void*)f3548, "stop.js:15 line8"},
{(const void*)w3583, "form3.js:63 function"},
{(const void*)f3784, "meet.js:16 fr"},
{(const void*)w3846, "skin.js:27 function"},
{(const void*)f3894, "solid.js:34 X"},
{(const void*)f3962, "solid.js:72 first3"},
{(const void*)w4000, "solid.js:111 function"},
{(const void*)f4016, "solid.js:123 lamps3"},
{(const void*)f4130, "fork.js:14 col"},
{(const void*)w4142, "shopwrecks.js:16 function"},
{(const void*)f4162, "scene.js:194 bone"}, {(const void*)w4162, "scene.js:194 bone"},
{(const void*)f4213, "rival.js:12 D9"},
{(const void*)w4230, "radio.js:24 function"},
{(const void*)f4234, "stage.js:13 bubble2"},
{(const void*)f4238, "echo.js:9 echo"},
{(const void*)w4305, "builder.js:15 function"},
{(const void*)f4316, "builder.js:34 start3"},
{(const void*)f4385, "career.js:235 needs"}, {(const void*)w4385, "career.js:235 needs"},
{(const void*)f4389, "career.js:246 dnf"},
{(const void*)w4418, "career.js:339 phood"},
{(const void*)w4426, "career.js:358 function"},
{(const void*)w4437, "career.js:386 function"},
{(const void*)w4541, "career.js:806 function"},
{(const void*)w4544, "career.js:816 work"},
{(const void*)w4589, "career.js:851 hint"},
{(const void*)w4620, "shoprudy.js:25 function"},
{(const void*)w4664, "shoprudy.js:48 function"},
{(const void*)w4742, "shopollie.js:58 function"},
{(const void*)w4840, "shopdrive.js:41 function"},
{(const void*)f4859, "shophome.js:41 still9"}, {(const void*)w4859, "shophome.js:41 still9"},
{(const void*)w4995, "shopshed.js:191 at"},
{(const void*)f5036, "shopshed.js:237 x"},
{(const void*)w5088, "shopshed.js:280 function"},
{(const void*)w5126, "shoppaint.js:44 at"},
{(const void*)f5229, "shopacts.js:174 build6"},
{(const void*)f5276, "shopdeal.js:84 hand2"},
{(const void*)w5327, "shopbig.js:41 at"},
{(const void*)f5352, "shopfilm.js:59 keep2"},
{(const void*)f5414, "main.js:387 go2"}, {(const void*)w5414, "main.js:387 go2"},
{(const void*)w5511, "noise.js:2 clamp"},
{(const void*)w5515, "noise.js:3 hash"},
{(const void*)w5534, "motion.js:14 streak"},
{(const void*)w5538, "motion.js:24 spring"},
{(const void*)w5546, "motion.js:45 hit"},
{(const void*)w5549, "motion.js:74 pace"},
{(const void*)w5586, "draw.js:8 clamp2"},
{(const void*)w5781, "dials2.js:226 back"},
{(const void*)w5935, "dials.js:129 function"},
{(const void*)w6057, "dials.js:374 X"},
{(const void*)w6092, "dials.js:408 back"},
{(const void*)w6126, "flow.js:21 to"},
{(const void*)w6136, "puff.js:3 make"},
{(const void*)w6148, "many.js:26 function"},
{(const void*)w6258, "germanyview.js:89 function"},
{(const void*)w6272, "germanyview.js:126 schnucken"},
{(const void*)f6390, "alpsview.js:54 foot7"},
{(const void*)w6461, "alpsview.js:154 climbers"},
{(const void*)w6552, "germanysights.js:161 function"},
{(const void*)f6581, "germanyland.js:32 W6"},
{(const void*)f6622, "germanyland.js:107 a2"},
{(const void*)w6642, "germanyregions.js:7 winter"},
{(const void*)w6734, "germanylittles.js:122 bordertower"},
{(const void*)w6807, "roadhorn.js:10 classOf"},
{(const void*)w6874, "roadfast.js:71 function"},
{(const void*)w6906, "roadclose.js:48 function"},
{(const void*)w6929, "roadroom.js:8 halfOf"},
{(const void*)w6968, "roadhand.js:27 road"},
{(const void*)w7027, "traffic.js:89 third"},
{(const void*)w7044, "figure.js:5 ease2"},
{(const void*)w7206, "wildkin.js:30 ready"},
{(const void*)w7235, "roadside.js:25 much"},
{(const void*)w7256, "roadside.js:64 kerb"},
{(const void*)f7376, "roadstop.js:128 room7"},
{(const void*)g7495, "stationplays.js:81 function"}, {(const void*)w7495, "stationplays.js:81 function"},
{(const void*)g7534, "stationplays.js:104 function"}, {(const void*)w7534, "stationplays.js:104 function"},
{(const void*)g7569, "stationplays.js:124 function"}, {(const void*)w7569, "stationplays.js:124 function"},
{(const void*)w7636, "stationlife.js:105 out"},
{(const void*)w7734, "stationlife.js:217 at11"},
{(const void*)w7773, "stationlife.js:255 blanket"},
{(const void*)w7824, "roadsky.js:47 startle"},
{(const void*)w7843, "africabeasts.js:81 foot2"},
{(const void*)w7850, "roadherd.js:17 function"},
{(const void*)w7938, "carart.js:1164 function"},
{(const void*)w7990, "roaddust.js:16 constructor"},
{(const void*)w8033, "roadage.js:76 function"},
{(const void*)w8114, "cloudpaint.js:11 function"},
{(const void*)f8316, "wild.js:145 xAt"},
{(const void*)w8443, "roadview.js:39 constructor"},
{(const void*)w8454, "roadview.js:65 height"},
{(const void*)w8570, "alpssights.js:105 paddle"},
{(const void*)f8590, "alpsvillage.js:18 X"}, {(const void*)w8590, "alpsvillage.js:18 X"},
{(const void*)f8638, "alpsland.js:17 mat5"}, {(const void*)w8638, "alpsland.js:17 mat5"},
{(const void*)w8645, "alpsland.js:22 over6"},
{(const void*)w8766, "alps.js:45 function"},
{(const void*)f8882, "nevadaview.js:249 d"},
{(const void*)w8974, "nevadaland.js:30 utah"},
{(const void*)w8995, "nevadaland.js:121 greats"},
{(const void*)w9035, "nevadaregions.js:27 species"},
{(const void*)w9040, "nevadaregions.js:45 species"},
{(const void*)w9077, "nevadasights.js:8 cars2"},
{(const void*)w9143, "nevadasights.js:86 houseboats"},
{(const void*)w9205, "nevadasights.js:157 feedlot"},
{(const void*)w9274, "nevadalittles.js:80 limo"},
{(const void*)w9284, "nevadalittles.js:93 skaters"},
{(const void*)w9395, "nevadacity.js:51 function"},
{(const void*)w9416, "nevadacity.js:100 rimlodge"},
{(const void*)w9503, "africaplants.js:32 lala"},
{(const void*)w9560, "africalittles.js:41 function"},
{(const void*)w9603, "africalittles.js:71 tyreman"},
{(const void*)w9611, "africalittles.js:78 bakkie"},
{(const void*)w9761, "africamarket.js:5 seller"},
{(const void*)w9831, "asiaview.js:7 P25"},
{(const void*)w10039, "asiaplaces.js:170 hallgate"},
{(const void*)w10041, "asiaplaces.js:172 posthall"},
{(const void*)w10133, "africaplaces.js:28 flats"},
{(const void*)w10161, "africaplaces.js:140 viewstalls"},
{(const void*)w10365, "asiabazaar.js:66 function"},
{(const void*)w10454, "floridaview.js:31 mangrove"},
{(const void*)w10476, "floridaview.js:145 function"},
{(const void*)w10485, "floridaview.js:157 launch"},
{(const void*)w10503, "floridaview.js:175 function"},
{(const void*)w10559, "floridaview.js:242 parrothead"},
{(const void*)w10589, "floridaview.js:274 gatorfloat"},
{(const void*)w10590, "floridaview.js:276 fruitstand"},
{(const void*)w10728, "floridaplaces.js:218 sugarmill"},
{(const void*)w10734, "floridaplaces.js:224 function"},
{(const void*)w10788, "floridaplaces.js:280 function"},
{(const void*)w10940, "moonplace.js:44 domesNear"},
{(const void*)w11008, "moontown.js:25 garden"},
{(const void*)w11133, "mooncity.js:123 look"},
{(const void*)f11136, "mooncity.js:127 P14"}, {(const void*)w11136, "mooncity.js:127 P14"},
{(const void*)w11144, "mooncity.js:127 b"},
{(const void*)w11145, "mooncity.js:134 spot3"},
{(const void*)w11244, "moonsights.js:50 surveyor"},
{(const void*)w11346, "dreamview.js:154 drill"},
{(const void*)f11431, "japankit.js:91 X"},
{(const void*)w11689, "japanlittles.js:81 function"},
{(const void*)w11802, "japan.js:18 open6"},
{(const void*)w11961, "backs.js:10 europe"},
{(const void*)w12119, "moon.js:118 function"},
{(const void*)w12134, "moon.js:127 function"},
{(const void*)w12166, "moon.js:145 function"},
{(const void*)w12253, "moon.js:220 constructor"},
{(const void*)w12297, "form3.js:94 flank3"},
{(const void*)w12383, "scene.js:33 left_"},
{(const void*)w12429, "scene.js:83 function"},
{(const void*)w12456, "scene.js:102 function"},
{(const void*)w12468, "scene.js:114 function"},
{(const void*)w12490, "scene.js:142 RGN"},
{(const void*)f12601, "sky.js:62 hi"},
{(const void*)w12608, "pen.js:12 path3"},
{(const void*)w12636, "skin.js:6 blur2"},
{(const void*)w12657, "traffic.js:9 bx"},
{(const void*)w12689, "traffic.js:92 nose"},
{(const void*)w12783, "traffic.js:272 lid"},
{(const void*)w12926, "traffic.js:509 face"},
{(const void*)w12935, "traffic.js:528 function"},
{(const void*)w12954, "traffic.js:567 function"},
{(const void*)w13157, "young.js:42 redTurn"},
{(const void*)w13244, "street.js:15 pane6"},
{(const void*)w13263, "street.js:198 dash"},
{(const void*)w13398, "cars3.js:82 dash"},
{(const void*)w13535, "hoods.js:48 draw"},
{(const void*)w13655, "herd.js:16 function"},
{(const void*)f13699, "moonview.js:72 quad"},
{(const void*)w13732, "sunmap.js:8 constructor"},
{(const void*)w13756, "others.js:52 r"},
{(const void*)w13783, "view.js:4 sc0"},
{(const void*)w13784, "view.js:4 unit"},
{(const void*)w13905, "clocks.js:154 on"},
{(const void*)w14038, "street.js:12 function"},
{(const void*)w14062, "eight.js:75 function"},
{(const void*)w14146, "glass.js:3 css6"},
{(const void*)w14220, "shopthings.js:1 mouse"},
{(const void*)w14420, "scene.js:126 look"},
{(const void*)w14464, "scene.js:250 run5"},
{(const void*)w14519, "scene.js:409 step"},
{(const void*)w14706, "profile.js:2 read4"},
{(const void*)w14712, "profile.js:5 function"},
{(const void*)w14714, "profile.js:8 set"},
{(const void*)w14731, "names.js:5 own6"},
{(const void*)f14759, "garage.js:52 set7"},
{(const void*)w14785, "rival.js:3 at8"},
{(const void*)w14836, "crowd.js:211 react"},
{(const void*)w14851, "crowd.js:232 function"},
{(const void*)w14925, "surroundlife.js:32 function"},
{(const void*)w14995, "surroundlife.js:105 function"},
{(const void*)w15021, "surroundlife.js:133 function"},
{(const void*)w15098, "surroundlife.js:206 eve5"},
{(const void*)w15227, "surround.js:139 function"},
{(const void*)w15266, "surround.js:166 function"},
{(const void*)w15409, "station.js:142 function"},
{(const void*)w15420, "station.js:155 decode"},
{(const void*)w15489, "announcer.js:16 constructor"},
{(const void*)w15512, "announcer.js:46 function"},
{(const void*)w15559, "stage.js:27 function"},
{(const void*)w15626, "venue.js:20 tell"},
{(const void*)f15635, "venue.js:39 PY"}, {(const void*)w15635, "venue.js:39 PY"},
{(const void*)w15649, "venue.js:73 front"},
{(const void*)w15664, "roaddock.js:42 past"},
{(const void*)w15734, "tour.js:113 function"},
{(const void*)w15798, "pad.js:40 function"},
{(const void*)w15824, "career.js:12 clamp28"},
{(const void*)w15906, "career.js:266 score"},
{(const void*)w15916, "career.js:280 hornsFor"},
{(const void*)w15992, "career.js:454 function"},
{(const void*)w16116, "career.js:580 enter"},
{(const void*)w16130, "career.js:594 fits"},
{(const void*)w16143, "career.js:602 loanSizes"},
{(const void*)w16156, "career.js:642 lent"},
{(const void*)f16167, "career.js:755 f3"},
{(const void*)w16188, "career.js:870 paid"},
{(const void*)w16229, "career.js:910 function"},
{(const void*)w16243, "career.js:916 function"},
{(const void*)w16308, "career.js:950 function"},
{(const void*)w16316, "career.js:951 function"},
{(const void*)w16338, "careerrun.js:33 travel"},
{(const void*)w16345, "careerrun.js:48 over"},
{(const void*)w16443, "shopcar.js:8 draw"},
{(const void*)w16558, "shopollie.js:5 on4"},
{(const void*)w16575, "shopollie.js:39 function"},
{(const void*)w16654, "shopollie.js:150 hauled"},
{(const void*)w16689, "shopollie.js:184 function"},
{(const void*)w16716, "shophome.js:1 LIVE"},
{(const void*)w16717, "shophome.js:1 LOW"},
{(const void*)w16845, "shophome.js:89 function"},
{(const void*)w16960, "shopshed.js:54 function"},
{(const void*)w17148, "shoplife.js:31 at"},
{(const void*)w17507, "shopdeal.js:106 buy"},
{(const void*)w17606, "firstplaces.js:68 function"},
{(const void*)w17654, "firstplaces.js:143 base"},
{(const void*)w17839, "tin.js:103 function"},
{(const void*)w18199, "careerview.js:145 function"},
{(const void*)w18246, "careerview.js:191 function"},
{(const void*)w18278, "careerview.js:235 function"},
{(const void*)w18284, "careerview.js:238 function"},
{(const void*)w18287, "careerview.js:239 function"},
{(const void*)w18370, "main.js:214 horn2"},
{(const void*)w18374, "main.js:216 lampDown"},
{(const void*)w18379, "main.js:225 function"},
{(const void*)w18480, "main.js:306 display"},
{(const void*)w18521, "main.js:337 race"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
