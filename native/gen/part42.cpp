#include "game.hpp"
// h4 578
Value f10(double e_6256, Value seed2_6229, Value id_6230, Box* k_6249) { Globals& G = *now_; 
return ({ const Value t96[] = {seed2_6229, Value((990.0 + e_6256)), id_6230, k_6249->v}; call(G.hash_29, undefined, t96, uint32_t(4)); });
}
// at11 582
Value f12(double x_6258, Value out7_6233) { 
Value q2_6259 = element(out7_6233, 0.0);
for (Walk t105(out7_6233); t105.next();) { Value o_6260 = t105.now();
if (less(get(o_6260, NM(0), SITE(60)), Value(x_6258), 2)) {
(void)(q2_6259 = o_6260);
}
}
return q2_6259;
}
// arm3 7424
Value f42(double d_6468, double s2_6432, Value o_6426, double fat_6441, double sh2_6435, double sway_6440, Value L2_6436) { 
double swing3_6469 = ((d_6468 > 0.0) ? (-s2_6432) : s2_6432); Value held6_6470 = ({ const bool t397 = (d_6468 > 0.0); !t397 ? Value(t397) : get(o_6426, NM(120), SITE(329)); }); Value e_6471 = listed({Value(((d_6468 * 0.265) * fat_6441)), Value((sh2_6435 - 0.27))}); Value q2_6472 = (truthy(held6_6470) ? listed({Value((d_6468 * 0.16)), Value((sh2_6435 - 0.06))}) : listed({Value(((d_6468 * (0.25 - (0.03 * std::fabs(swing3_6469)))) * fat_6441)), Value(((sh2_6435 - 0.5) + (0.07 * Jmax(0.0, swing3_6469))))}));
(void)({ Value t398 = listed({listed({Value((((d_6468 * 0.185) * fat_6441) + sway_6440)), Value((sh2_6435 - 0.04))}), e_6471, q2_6472}); f38(t398, 0.085, (truthy(get(o_6426, NM(112), SITE(332))) ? get(o_6426, NM(105), SITE(330)) : get(o_6426, NM(102), SITE(331))), L2_6436); });
if (truthy(get(o_6426, NM(112), SITE(333)))) {
(void)({ Value t399 = listed({listed({Value((((d_6468 * 0.185) * fat_6441) + sway_6440)), Value((sh2_6435 - 0.04))}), listed({Value(((d_6468 * 0.235) * fat_6441)), Value((sh2_6435 - 0.18))})}); f38(t399, 0.1, get(o_6426, NM(102), SITE(334)), L2_6436); });
}
(void)({ Value t400 = element(q2_6472, 0.0); Value t401 = element(q2_6472, 1.0); f39(t400, t401, 0.042, 0.042, get(o_6426, NM(105), SITE(335)), L2_6436); });
if (truthy(({ const bool t402 = (d_6468 < 0.0); !t402 ? Value(t402) : get(o_6426, NM(117), SITE(336)); }))) {
{
(void)f38(listed({q2_6472, listed({element(q2_6472, 0.0), Value((num(element(q2_6472, 1.0)) - 0.1))})}), 0.02, TX(71), L2_6436);
(void)({ Value t404 = listed({listed({Value((num(element(q2_6472, 0.0)) - 0.11)), Value((num(element(q2_6472, 1.0)) - 0.1))}), listed({add(element(q2_6472, 0.0), Value(0.11)), Value((num(element(q2_6472, 1.0)) - 0.1))}), listed({add(element(q2_6472, 0.0), Value(0.12)), Value((num(element(q2_6472, 1.0)) - 0.34))}), listed({Value((num(element(q2_6472, 0.0)) - 0.12)), Value((num(element(q2_6472, 1.0)) - 0.34))})}); f40(t404, ({ const Value t403 = get(o_6426, NM(118), SITE(337)); truthy(t403) ? t403 : TX(72); }), L2_6436); });
}
}
return q2_6472;
}
// function 8071
Value w86(const Call& c) { (void)c;     Value p_6811 = c[0]; 
return listed({element(p_6811, 0.0), Value((num(element(p_6811, 1.0)) - 0.003))});
}
// beam 8194
Value w98(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_6869 = num(c.fn->held_()[1]);  Value a2_6904 = c[0]; Value b_6905 = c[1]; Value d_6906 = c[2]; Value e_6907 = c[3]; Value w_6908 = c[4]; Value q2_6909 = c[5]; 
double l_6910 = ({ const double t912 = ({ double t911 = (num(d_6906) - num(a2_6904)); Jhypot(t911, (num(e_6907) - num(b_6905))); }); truthy(t912) ? t912 : 1.0; }); double u_6911 = ((((num(e_6907) - num(b_6905)) / l_6910) * num(w_6908)) / 2.0); double v_6912 = ((((num(d_6906) - num(a2_6904)) / l_6910) * num(w_6908)) / 2.0);
(void)({ const Value t913 = P14_6882->v; ({ const Value t914[] = {listed({listed({Value((num(a2_6904) - u_6911)), add(b_6905, Value(v_6912))}), listed({Value((num(d_6906) - u_6911)), add(e_6907, Value(v_6912))}), listed({add(d_6906, Value(u_6911)), Value((num(e_6907) - v_6912))}), listed({add(a2_6904, Value(u_6911)), Value((num(b_6905) - v_6912))})}), q2_6909, Value(((m3_6869 * num(w_6908)) > 2.2))}; invoke(t913, NM(203), SITE(621), t914, uint32_t(3)); }); });
return undefined;
}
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
// function 8511
Value w125(const Call& c) { (void)c;   const double A3_7162 = num(c.fn->held_()[0]); const Value G14_7157 = c.fn->held_()[1];  Value q2_7170 = c[0]; 
return Value(((equal(get(q2_7170, NM(9), SITE(936)), TX(97)) && ({ Value t1459 = add(Value(A3_7162), G14_7157); less(t1459, Value((num(get(q2_7170, NM(81), SITE(937))) - 60.0)), 1); })) && less(Value(A3_7162), add(get(q2_7170, NM(82), SITE(938)), Value(60.0)), 0)));
}
// function 14577
Value w232(const Call& c) { (void)c;     Value v_8129 = c[0]; 
return Value(Jmin(240.0, num(add(v_8129, Value(26.0)))));
}
// function 14678
Value w238(const Call& c) { (void)c;     Value v_8172 = c[0]; 
return Value((num(v_8172) * 0.9));
}
// mirrorRow 25679
double f678(Value w_10728, Value l_10729, Value X_10730, Value z_10731, Value moon3_10732) { Globals& G = *now_; 
Value B8_10733 = ({ const Value t10954 = w_10728; ({ const Value t10955[] = {X_10730}; invoke(t10954, NM(373), SITE(7038), t10955, uint32_t(1)); }); }); double z1_10734 = Jmax(53.0, num(z_10731)); double r_10735 = Jmin((z1_10734 * 0.5), 2600.0); Value base9_10736 = ((z1_10734 < 100.0) ? ({ const Value t10956 = w_10728; ({ const Value t10957[] = {X_10730}; invoke(t10956, NM(338), SITE(7039), t10957, uint32_t(1)); }); }) : Value((num(({ Value t10965 = ({ Value t10962 = ({ const Value t10958 = w_10728; ({ const Value t10959[] = {Value((num(X_10730) - r_10735))}; invoke(t10958, NM(338), SITE(7040), t10959, uint32_t(1)); }); }); add(t10962, ({ const Value t10960 = w_10728; ({ const Value t10961[] = {add(X_10730, Value(r_10735))}; invoke(t10960, NM(338), SITE(7041), t10961, uint32_t(1)); }); })); }); add(t10965, Value((2.0 * num(({ const Value t10963 = w_10728; ({ const Value t10964[] = {X_10730}; invoke(t10963, NM(338), SITE(7042), t10964, uint32_t(1)); }); }))))); })) / 4.0))); double k_10737 = ((z1_10734 > 100.0) ? 706.0 : 711.0); Value X2_10738 = (truthy(moon3_10732) ? X_10730 : add(X_10730, Value(40000.0)));
Value h4_10739 = ({ const Value t10966 = l_10729; ({ const Value t10967[] = {element(B8_10733, 0.0), X2_10738, Value(z1_10734), base9_10736, Value(k_10737)}; invoke(t10966, NM(817), SITE(7043), t10967, uint32_t(5)); }); });
if (less(element(B8_10733, 2.0), Value(0.002), 1)) {
(void)(h4_10739 = ({ const Value t10968[] = {h4_10739, ({ const Value t10969 = l_10729; ({ const Value t10970[] = {element(B8_10733, 1.0), X2_10738, Value(z1_10734), base9_10736, Value(k_10737)}; invoke(t10969, NM(817), SITE(7044), t10970, uint32_t(5)); }); }), element(B8_10733, 2.0)}; call(G.mix_26, undefined, t10968, uint32_t(3)); }));
}
Value R3_10740 = ({ Value t10971 = get(l_10729, NM(344), SITE(7045)); element(t10971, element(B8_10733, 0.0)); }); Value Q_10741 = ({ Value t10972 = get(l_10729, NM(344), SITE(7046)); element(t10972, element(B8_10733, 1.0)); });
if (truthy(({ const Value t10973 = get(R3_10740, NM(434), SITE(7047)); truthy(t10973) ? t10973 : get(Q_10741, NM(434), SITE(7048)); }))) {
(void)(h4_10739 = Value(Jmax(num(h4_10739), (1.5 + (z1_10734 * 0.012)))));
}
return ({ double t10979 = ({ Value t10976 = h4_10739; Jmin(num(t10976), num(add(add(({ const Value t10974 = w_10728; ({ const Value t10975[] = {X_10730}; invoke(t10974, NM(338), SITE(7049), t10975, uint32_t(1)); }); }), Value(5.0)), Value(((z1_10734 - 45.0) * 0.85))))); }); (t10979 - num(({ const Value t10977 = l_10729; ({ const Value t10978[] = {X_10730, Value(z1_10734)}; invoke(t10977, NM(270), SITE(7050), t10978, uint32_t(2)); }); }))); });
}
// function 26481
Value w706(const Call& c) { (void)c;   const Value a2_10916 = c.fn->held_()[0]; const Value H5_10915 = c.fn->held_()[1];  Value __10942 = c[0]; Value e_10943 = c[1]; 
return listed({listed({add(a2_10916, Value((num(add(e_10943, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_10916, Value((num(add(e_10943, Value(1.0))) * 1.4))), H5_10915})});
}
// X 26787
Value w738(const Call& c) { (void)c;   const Value PX_11131 = c.fn->held_()[0]; const Value i_11125 = c.fn->held_()[1]; const Value z_11138 = c.fn->held_()[2];  Value x_11140 = c[0]; 
return ({ const Value t11920[] = {add(get(i_11125, NM(81), SITE(7649)), x_11140), z_11138}; call(PX_11131, undefined, t11920, uint32_t(2)); });
}
// function 28070
Value w829(const Call& c) { (void)c;   const Value S37_11558 = c.fn->held_()[0];  Value a2_11571 = c[0]; Value i_11572 = c[1]; 
return ({ const Value t13178 = Value(function(w830, "", 0, {S37_11558, i_11572, a2_11571}, 0)); call(t13178, undefined, nullptr, uint32_t(0)); });
}
// function 28153
static Sleeper g840(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11597 = c[0]; 
Value l_11598 = ({ const Value t13367[] = {S37_11597, TX(924), ({ const Value t13368 = S37_11597; ({ const Value t13369[] = {Value(3.0), Value(4.0)}; invoke(t13368, NM(887), SITE(8494), t13369, uint32_t(2)); }); })}; call(G.group_920, undefined, t13367, uint32_t(3)); });
(void)(co_await Each{({ const Value t13370 = S37_11597; ({ Arr* t13371 = array(1); spread(t13371, ({ const Value t13372 = l_11598; ({ const Value t13373[] = {Value(function(w841, "", 2, {S37_11597}, 2))}; invoke(t13372, NM(41), SITE(8495), t13373, uint32_t(1)); }); })); const Value t13371r = invoke(t13370, NM(232), SITE(8496), t13371->a, uint32_t(t13371->n)); keep(t13371); t13371r; }); })});
(void)({ const Value t13374 = l_11598; ({ const Value t13375[] = {Value(function(w842, "", 2, {l_11598}, 2))}; invoke(t13374, NM(12), SITE(8497), t13375, uint32_t(1)); }); });
{ double r_11603 = 0.0;
for (; (r_11603 < 4.0); (r_11603 = (r_11603 + 1.0))) {
{
(void)(co_await Each{({ const Value t13377 = S37_11597; ({ Arr* t13378 = array(1); spread(t13378, ({ const Value t13379 = l_11598; ({ const Value t13380[] = {Value(function(w843, "", 1, {S37_11597}, 2))}; invoke(t13379, NM(41), SITE(8498), t13380, uint32_t(1)); }); })); const Value t13378r = invoke(t13377, NM(232), SITE(8499), t13378->a, uint32_t(t13378->n)); keep(t13378); t13378r; }); })});
if (truthy(({ const Value t13381 = S37_11597; ({ const Value t13382[] = {Value(0.5)}; invoke(t13381, NM(571), SITE(8500), t13382, uint32_t(1)); }); }))) {
(void)({ const Value t13383 = S37_11597; ({ const Value t13384[] = {TX(713), Value((-18.0)), element(l_11598, 0.0)}; invoke(t13383, NM(870), SITE(8501), t13384, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t13387 = get(S37_11597, NM(815), SITE(8502)); !truthy(t13387) ? t13387 : ({ const Value t13385 = S37_11597; ({ const Value t13386[] = {Value(0.6)}; invoke(t13385, NM(571), SITE(8503), t13386, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t13388 = element(l_11598, 0.0); ({ const Value t13389[] = {TX(797), Value(2.0), made(SHAPE(171), {Value((({ Value t13390 = get(get(S37_11597, NM(815), SITE(8504)), NM(0), SITE(8505)); less(t13390, get(element(l_11598, 0.0), NM(0), SITE(8506)), 0); }) ? (-1.0) : 1.0))})}; invoke(t13388, NM(890), SITE(8507), t13389, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t13391 = S37_11597; ({ Arr* t13392 = array(1); spread(t13392, ({ const Value t13393 = l_11598; ({ const Value t13394[] = {Value(function(w844, "", 1, {}, 2))}; invoke(t13393, NM(41), SITE(8508), t13394, uint32_t(1)); }); })); const Value t13392r = invoke(t13391, NM(232), SITE(8509), t13392->a, uint32_t(t13392->n)); keep(t13392); t13392r; }); })});
co_return undefined;
}
Value w840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28758
Value w953(const Call& c) { (void)c;   const Value S37_11816 = c.fn->held_()[0];  Value c2_11824 = c[0]; 
return Value(({ const double t14675 = (truthy(({ const Value t14673 = S37_11816; ({ const Value t14674[] = {Value(0.7)}; invoke(t14673, NM(571), SITE(9394), t14674, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_11824, NM(727), Value(t14675), SITE(9395)); t14675; }));
}
// function 28959
static Sleeper g989(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11892 = c[0]; 
Value v_11893 = (co_await Each{({ const Value t15114 = S37_11892; ({ const Value t15115[] = {made(SHAPE(176), {TX(913), TX(1032), Value((num(({ const Value t15116 = get(get(S37_11892, NM(897), SITE(9707)), NM(826), SITE(9708)); !t15116.none() ? t15116 : Value(0.0); })) - 5.0))})}; invoke(t15114, NM(898), SITE(9709), t15115, uint32_t(1)); }); })});
if (!truthy(v_11893)) {
co_return undefined;
}
(void)({ const Value t15117 = S37_11892; ({ const Value t15118[] = {TX(1033), Value((-14.0)), v_11893}; invoke(t15117, NM(870), SITE(9710), t15118, uint32_t(3)); }); });
Value l_11894 = Value(array());
{ Box* i_11895 = box(Value(0.0));
for (bool t15119 = false;; t15119 = true) { if (t15119) { i_11895 = box(i_11895->v); (i_11895->v = Value((num(i_11895->v) + 1.0)));
 } if (!less(i_11895->v, Value(6.0), 0)) break;
{
(void)({ const Value t15120 = l_11894; ({ const Value t15121[] = {({ const Value t15122 = v_11893; ({ const Value t15123[] = {({ const Value t15124 = S37_11892; ({ const Value t15125[] = {TX(653), TX(867), TX(867), TX(699), TX(16)}; invoke(t15124, NM(887), SITE(9711), t15125, uint32_t(5)); }); }), Value((0.4 + (num(i_11895->v) * 0.15)))}; invoke(t15122, NM(892), SITE(9712), t15123, uint32_t(2)); }); })}; invoke(t15120, NM(5), SITE(9713), t15121, uint32_t(1)); }); });
Value a2_11896 = element(l_11894, i_11895->v);
(void)({ const Value t15126 = S37_11892; ({ const Value t15127[] = {({ const Value t15128 = Value(function(w990, "", 0, {a2_11896, v_11893, Value(reinterpret_cast<uint64_t>(i_11895), 0), S37_11892}, 0)); call(t15128, undefined, nullptr, uint32_t(0)); })}; invoke(t15126, NM(283), SITE(9714), t15127, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15129 = S37_11892; ({ const Value t15130[] = {Value(0.9)}; invoke(t15129, NM(822), SITE(9715), t15130, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t15131 = S37_11892; ({ const Value t15132[] = {Value(24.0)}; invoke(t15131, NM(822), SITE(9716), t15132, uint32_t(1)); }); })});
(void)({ const Value t15133 = S37_11892; ({ const Value t15134[] = {TX(1034), Value((-14.0)), v_11893}; invoke(t15133, NM(870), SITE(9717), t15134, uint32_t(3)); }); });
for (Walk t15135(l_11894); t15135.next();) { Value a2_11897 = t15135.now();
(void)({ const Value t15136 = S37_11892; ({ const Value t15137[] = {({ const Value t15138 = v_11893; ({ const Value t15139[] = {a2_11897, Value(0.6)}; invoke(t15138, NM(899), SITE(9718), t15139, uint32_t(2)); }); })}; invoke(t15136, NM(283), SITE(9719), t15137, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t15140 = S37_11892; ({ const Value t15141[] = {Value(function(w991, "", 0, {l_11894}, 2)), Value(60.0)}; invoke(t15140, NM(903), SITE(9720), t15141, uint32_t(2)); }); })});
(void)({ const Value t15142 = v_11893; invoke(t15142, NM(900), SITE(9721), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15143 = S37_11892; ({ const Value t15144[] = {Value(1.4)}; invoke(t15143, NM(822), SITE(9722), t15144, uint32_t(1)); }); })});
(void)({ const Value t15145 = v_11893; invoke(t15145, NM(901), SITE(9723), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w989(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g989(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29081
Value w1009(const Call& c) { (void)c;   const Value S37_11936 = c.fn->held_()[0];  Value a2_11938 = c[0]; Value i_11939 = c[1]; 
return ({ const Value t15447 = a2_11938; ({ const Value t15448[] = {({ Value t15449 = get(S37_11936, NM(0), SITE(9908)); add(t15449, Value((0.8 * (num(i_11939) - 1.0)))); }), get(S37_11936, NM(74), SITE(9909))}; invoke(t15447, NM(886), SITE(9910), t15448, uint32_t(2)); }); });
}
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
// function 30607
static Sleeper g1181(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12339 = c[0]; 
Value a2_12340 = ({ const Value t18531 = S37_12339; ({ const Value t18532[] = {TX(670), TX(32)}; invoke(t18531, NM(888), SITE(11989), t18532, uint32_t(2)); }); });
(void)({ const Value t18533 = TX(606); set(a2_12340, NM(10), t18533, SITE(11990)); t18533; });
(void)(co_await Each{({ const Value t18534 = a2_12340; ({ const Value t18535[] = {get(S37_12339, NM(0), SITE(11991)), Value(23.8)}; invoke(t18534, NM(886), SITE(11992), t18535, uint32_t(2)); }); })});
Value c2_12341 = ({ const Value t18536 = S37_12339; ({ const Value t18537[] = {TX(987), get(a2_12340, NM(0), SITE(11993)), Value(23.84)}; invoke(t18536, NM(895), SITE(11994), t18537, uint32_t(3)); }); }); Value s2_12342 = ({ const Value t18538 = S37_12339; ({ const Value t18539[] = {TX(1025), add(get(a2_12340, NM(0), SITE(11995)), Value(0.75)), Value(23.8), made(SHAPE(177), {TX(69)})}; invoke(t18538, NM(895), SITE(11996), t18539, uint32_t(4)); }); }); Value b_12343 = ({ const Value t18540 = S37_12339; ({ const Value t18541[] = {TX(813), add(get(a2_12340, NM(0), SITE(11997)), Value(0.75)), Value(23.78), made(SHAPE(235), {Value(0.4)})}; invoke(t18540, NM(895), SITE(11998), t18541, uint32_t(4)); }); });
(void)({ const double t18542 = 1.0; set(a2_12340, NM(85), Value(t18542), SITE(11999)); t18542; });
(void)({ const Value t18543 = TX(847); set(a2_12340, NM(433), t18543, SITE(12000)); t18543; });
(void)({ const Value t18544 = S37_12339; ({ const Value t18545[] = {({ const Value t18546 = Value(function(w1182, "", 0, {S37_12339}, 0)); call(t18546, undefined, nullptr, uint32_t(0)); })}; invoke(t18544, NM(283), SITE(12001), t18545, uint32_t(1)); }); });
{ double i_12344 = 0.0;
for (; ({ double t18550 = i_12344; less(Value(t18550), ({ const Value t18548 = S37_12339; ({ const Value t18549[] = {Value(4.0), Value(6.0)}; invoke(t18548, NM(887), SITE(12002), t18549, uint32_t(2)); }); }), 0); }); (i_12344 = (i_12344 + 1.0))) {
(void)(co_await Each{({ const Value t18551 = a2_12340; ({ const Value t18552[] = {({ const Value t18553 = S37_12339; ({ const Value t18554[] = {TX(990), TX(1149), TX(847), TX(992)}; invoke(t18553, NM(887), SITE(12003), t18554, uint32_t(4)); }); }), ({ const Value t18555 = S37_12339; ({ const Value t18556[] = {Value(5.0), Value(11.0)}; invoke(t18555, NM(86), SITE(12004), t18556, uint32_t(2)); }); }), made(SHAPE(92), {({ const Value t18557 = S37_12339; ({ const Value t18558[] = {TX(606), ({ 0.0; undefined; })}; invoke(t18557, NM(887), SITE(12005), t18558, uint32_t(2)); }); })})}; invoke(t18551, NM(890), SITE(12006), t18552, uint32_t(3)); }); })});
} }
(void)({ const double t18559 = 0.0; set(a2_12340, NM(433), Value(t18559), SITE(12007)); t18559; });
(void)(co_await Each{({ const Value t18560 = a2_12340; ({ const Value t18561[] = {TX(1035), Value(2.4)}; invoke(t18560, NM(890), SITE(12008), t18561, uint32_t(2)); }); })});
(void)({ const bool t18564 = ({ const bool t18563 = ({ const bool t18562 = true; set(b_12343, NM(896), Value(t18562), SITE(12009)); t18562; }); set(s2_12342, NM(896), Value(t18563), SITE(12010)); t18563; }); set(c2_12341, NM(896), Value(t18564), SITE(12011)); t18564; });
(void)(co_await Each{({ const Value t18565 = a2_12340; ({ const Value t18566[] = {Value(1.0)}; invoke(t18565, NM(892), SITE(12012), t18566, uint32_t(1)); }); })});
co_return undefined;
}
Value w1181(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1181(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31450
Value w1282(const Call& c) { (void)c;     Value a2_12640 = c[0]; 
return ({ const Value t20448 = a2_12640; ({ const Value t20449[] = {Value((-1.0)), made(SHAPE(169), {Value(1.2)})}; invoke(t20448, NM(892), SITE(13214), t20449, uint32_t(2)); }); });
}
// function 33291
static Sleeper g1378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12932 = c.fn->held_()[0]; const Value a2_12933 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22222 = S37_12932; ({ const Value t22223[] = {Value(1.0)}; invoke(t22222, NM(822), SITE(14381), t22223, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22224 = a2_12933; ({ const Value t22225[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t22224, NM(892), SITE(14382), t22225, uint32_t(2)); }); })});
co_return undefined;
}
Value w1378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dir 41132
double f1536(Value i_14184, Value q2_14169) { 
Value a2_14185 = element(q2_14169, Jmax(0.0, (num(i_14184) - 1.0))); Value b_14186 = element(q2_14169, ({ double t24857 = (num(lengthOf(q2_14169, SITE(16278))) - 1.0); Jmin(t24857, num(add(i_14184, Value(1.0)))); }));
return ({ double t24860 = ({ Value t24858 = element(b_14186, 1.0); (num(t24858) - num(element(a2_14185, 1.0))); }); std::atan2(t24860, ({ Value t24859 = element(b_14186, 0.0); (num(t24859) - num(element(a2_14185, 0.0))); })); });
}
// function 43652
Value w1676(const Call& c) { (void)c;   const Value X_15095 = c.fn->held_()[0];  Value q2_15096 = c[0]; 
return Value((less(X_15095, get(q2_15096, NM(100), SITE(18118)), 3) && less(X_15095, get(q2_15096, NM(169), SITE(18119)), 0)));
}
// function 43683
Value w1680(const Call& c) { (void)c;   const Value m3_15114 = c.fn->held_()[0];  Value v_15120 = c[0]; Value i_15121 = c[1]; 
return Value(((num(v_15120) * Jround((num(element(get(m3_15114, NM(154), SITE(18141)), i_15121)) * 24.0))) / 24.0));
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
// function 43912
Value w1718(const Call& c) { (void)c;     Value q2_15358 = c[0]; 
return Value(less(get(q2_15358, NM(160), SITE(18355)), Value(0.3), 1));
}
// function 51263
Value w1938(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17879 = c.fn->held_()[0]; Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_17880 = c.fn->held_()[2]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_17827 = num(c.fn->held_()[4]);  Value i_17903 = c[0]; 
if (truthy(get(element(l_17879, i_17903), NM(583), SITE(21645)))) {
{
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33440 = WX_17147->v; ({ const Value t33441[] = {element(l_17879, add(i_17903, Value(1.0))), element(l_17879, add(i_17903, Value(4.0))), name_17880}; invoke(t33440, NM(411), SITE(21646), t33441, uint32_t(3)); }); }));
}
for (Walk t33442(get(element(l_17879, i_17903), NM(583), SITE(21647))); t33442.next();) { Value q2_17904 = t33442.now();
(void)({ const Value t33443[] = {c2_17093->v, q2_17904, element(l_17879, add(i_17903, Value(1.0))), element(l_17879, add(i_17903, Value(2.0))), element(l_17879, add(i_17903, Value(3.0))), Value((1.0 + (blur3_17827 / ((num(element(l_17879, add(i_17903, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1424, undefined, t33443, uint32_t(6)); });
}
}
}
return undefined;
}
// blinkOn 52246
bool f2003(Value p_18419, Box* time_17108) { 
return ({ double t34936 = Jmod(num(time_17108->v), num(p_18419)); (t34936 < (num(p_18419) / 2.0)); });
}
Value w2003(const Call& c) { (void)c; Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2003(c[0], time_17108)); }
// fan3 49876
Value f2098(Value x_19075, Value y_19076, Value ux_19077, Value uy_19078, Value most_19079, Box* facing_17133, Box* sunX_17131, Box* yh_17122) { Globals& G = *now_; 
return ((less(facing_17133->v, Value(0.0), 1) && less(uy_19078, Value(0.0), 1)) ? ({ const Value t36686[] = {ux_19077, ({ const Value t36687[] = {Value(({ double t36688 = (num(uy_19078) * (num(x_19075) - num(sunX_17131->v))); (t36688 / Jmax(6.0, (num(y_19076) - num(yh_17122->v)))); })), Value((-num(most_19079))), most_19079}; call(G.clamp_25, undefined, t36687, uint32_t(3)); }), facing_17133->v}; call(G.mix_26, undefined, t36686, uint32_t(3)); }) : ux_19077);
}
// frost 49884
Value f2110(Value q2_19095, Value a2_19096, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; if (missing(a2_19096)) a2_19096 = Value(1.0); 
return (truthy(snowy7_17175->v) ? ({ const Value t36711[] = {q2_19095, snowy7_17175->v, Value(((num(white2_17140->v) * 0.86) * num(a2_19096)))}; call(G.mixc_1313, undefined, t36711, uint32_t(3)); }) : q2_19095);
}
Value w2110(const Call& c) { (void)c; Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2110(c[0], c[1], snowy7_17175, white2_17140)); }
// function 50384
Value w2143(const Call& c) { (void)c;   Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19236 = c[0]; 
return Value((less(Value((num(get(i_19236, NM(81), SITE(23659))) - 420.0)), X12_17222->v, 0) && less(add(get(i_19236, NM(81), SITE(23660)), Value(420.0)), X02_17221->v, 1)));
}
// function 53207
Value w2190(const Call& c) { (void)c;   Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_19446 = c.fn->held_()[1]; const Value laneZ3_17326 = c.fn->held_()[2]; const Value world_17095 = c.fn->held_()[3]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_17094 = c.fn->held_()[7]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore_17153 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_17152 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value st4_17096 = c.fn->held_()[36]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye3_17118 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[90].b);   
return f2065(o_19446, f2188(o_19446, world_17095), undefined, world_17095, f3_17114, dz_17106, PX_17125, box10_17094, right_17124, PY_17126, vel_17102, headlamp_17333, glare_17161, thick_17163, c2_17093, L2_17146, time_17108, own8_17101, mo_17100, veh_17331, carX_17120, s2_17116, yh_17122, H0_17119, need3_17154, bore_17153, SOFT7_17149, onGround_17152, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, land_17111, st4_17096, v_17103, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, near11_17229, clearOf_17236, kit__17193, eye3_17118, note2_17191, rests_17097, facing_17133, w_17098);
}
// h4 55324
Value f2243(double n3_19772, Value sd_19738, Box* g_19757) { Globals& G = *now_; 
return ({ const Value t37823[] = {sd_19738, Value((1740.0 + n3_19772)), g_19757->v}; call(G.hash_29, undefined, t37823, uint32_t(3)); });
}
// mat5 66144
Value f2491(Value q2_21438, Value K_21427, Value z_21434) { 
return ({ const Value t41377 = K_21427; ({ const Value t41378[] = {({ const Value t41379 = K_21427; ({ const Value t41380[] = {({ const Value t41381 = K_21427; ({ const Value t41382[] = {z_21434, ({ const Value t41383 = get(K_21427, NM(190), SITE(26481)); ({ const Value t41384[] = {q2_21438}; invoke(t41383, NM(229), SITE(26482), t41384, uint32_t(1)); }); })}; invoke(t41381, NM(248), SITE(26483), t41382, uint32_t(2)); }); }), get(get(K_21427, NM(190), SITE(26484)), NM(62), SITE(26485)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_21427, NM(190), SITE(26486)), NM(223), SITE(26487)))))))}; invoke(t41379, NM(189), SITE(26488), t41380, uint32_t(3)); }); })}; invoke(t41377, NM(188), SITE(26489), t41378, uint32_t(1)); }); });
}
Value w2491(const Call& c) { (void)c; const Value K_21427 = c.fn->held_()[0]; const Value z_21434 = c.fn->held_()[1]; return Value(f2491(c[0], K_21427, z_21434)); }
// T4 66247
Value f2499(double i_21526, Value T__21522) { 
return element(T__21522, i_21526);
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
// lit6 71776
Value f2698(Value v_23244, Value mixc12_23213, Value tone3_23215, Value z_23204, Value L2_23214) { 
return ({ const Value t45087[] = {({ const Value t45088[] = {z_23204, ({ const Value t45089 = L2_23214; ({ const Value t45090[] = {v_23244}; invoke(t45089, NM(229), SITE(28716), t45090, uint32_t(1)); }); })}; call(tone3_23215, undefined, t45088, uint32_t(2)); }), get(L2_23214, NM(62), SITE(28717)), Value((0.1 + (0.34 * (1.0 - num(get(L2_23214, NM(223), SITE(28718)))))))}; call(mixc12_23213, undefined, t45087, uint32_t(3)); });
}
// blanketman 72775
Value f2733(Value K_23515, Value X_23516, Value z_23517, Value i_23518, Value dir_23519, Value walk4_23520) { Globals& G = *now_; if (missing(dir_23519)) dir_23519 = Value(1.0); 
(void)({ const Value t45700 = K_23515; ({ const Value t45701[] = {X_23516, z_23517, ({ Obj* t45702 = object(3); copyInto(t45702, ({ const Value t45703 = K_23515; ({ const Value t45704[] = {i_23518}; invoke(t45703, NM(323), SITE(29006), t45704, uint32_t(1)); }); })); t45702->put(NM(85), dir_23519); t45702->put(NM(79), walk4_23520); Value{t45702}; })}; invoke(t45700, NM(96), SITE(29007), t45701, uint32_t(3)); }); });
Value q2_23521 = ({ Value t45705 = G.WOOL_2051; element(t45705, Jmod(double(i32(num(i_23518)) & i32(255.0)), 5.0)); }); Value P14_23522 = ({ const Value t45706[] = {K_23515, X_23516, z_23517, dir_23519, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_23521}; call(G.cloth_2049, undefined, t45706, uint32_t(6)); });
if (less(get(P14_23522, NM(191), SITE(29008)), Value(4.0), 1)) {
(void)({ const Value t45707 = P14_23522; ({ const Value t45708[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t45709 = K_23515; ({ const Value t45710[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t45709, NM(188), SITE(29009), t45710, uint32_t(2)); }); }), Value(1.0)}; invoke(t45707, NM(205), SITE(29010), t45708, uint32_t(3)); }); });
}
(void)({ const Value t45711[] = {K_23515, P14_23522, Value(0.02), Value(1.7)}; call(G.strawhat_2050, undefined, t45711, uint32_t(4)); });
return undefined;
}
// either3 78461
Value f2815(Value k_24335, Value A3_24332, Value B8_24333) { 
return ({ const Value t47255 = element(A3_24332, k_24335); truthy(t47255) ? t47255 : element(B8_24333, k_24335); });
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
// function 81680
Value w2861(const Call& c) { (void)c;   const Value W6_24710 = c.fn->held_()[0]; const Value now3_24711 = c.fn->held_()[1];  Value a2_24756 = c[0]; Value b_24757 = c[1]; 
return Value(({ const double t48620 = ({ double t48618 = f2860(element(b_24757, 2.0), W6_24710, now3_24711); (t48618 - f2860(element(a2_24756, 2.0), W6_24710, now3_24711)); }); truthy(t48620) ? t48620 : ({ Value t48619 = element(a2_24756, 0.0); (num(t48619) - num(element(b_24757, 0.0))); }); }));
}
// function 83319
Value w2893(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_24972 = c.fn->held_()[0];  Value B8_24980 = c[0]; 
return ({ const Value t48949 = G.TOWER2_2374; const Value t48950 = element(t48949, get(D9_24972, NM(9), SITE(30939))); ({ const Value t48951[] = {B8_24980, get(D9_24972, NM(32), SITE(30940)), get(D9_24972, NM(155), SITE(30941)), get(D9_24972, NM(1561), SITE(30942))}; call(t48950, t48949, t48951, uint32_t(4)); }); });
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
// r 84579
Value f3032(double i_25868, Value sd_25864) { Globals& G = *now_; 
return ({ const Value t51197[] = {sd_25864, Value(90.0), Value(i_25868)}; call(G.hash_29, undefined, t51197, uint32_t(3)); });
}
// function 84583
Value w3033(const Call& c) { (void)c;     Value v_25873 = c[0]; 
return Value((num(v_25873) * 0.5));
}
// function 84642
Value w3043(const Call& c) { (void)c;   const double X_25927 = num(c.fn->held_()[0]);  Value h4_25928 = c[0]; 
return Value(((X_25927 > (num(get(h4_25928, NM(100), SITE(32361))) - 1.0)) && less(Value(X_25927), add(get(h4_25928, NM(169), SITE(32362)), Value(1.0)), 0)));
}
// add9 84903
Value f3072(Value Q_26119, Value X02_26114, Value X12_26115, Value world_26116, Value out7_26113, Value K_26112) { Globals& G = *now_; 
{ Box* X_26120 = box(Value((std::ceil(((Jmax(num(X02_26114), num(({ const Value t51727 = Q_26119; ({ const Value t51728[] = {Value(37.0)}; invoke(t51727, NM(100), SITE(32664), t51728, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t51726 = false;; t51726 = true) { if (t51726) { X_26120 = box(X_26120->v); (void)(X_26120->v = add(X_26120->v, Value(32.0)));
 } if (!({ Value t51731 = X_26120->v; less(t51731, Value((Jmin(num(X12_26115), num(({ const Value t51729 = Q_26119; ({ const Value t51730[] = {Value(37.0)}; invoke(t51729, NM(169), SITE(32665), t51730, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t51734 = X_26120->v; less(t51734, add(({ const Value t51732 = Q_26119; ({ const Value t51733[] = {Value(37.0)}; invoke(t51732, NM(100), SITE(32666), t51733, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t51737 = X_26120->v; less(t51737, Value((num(({ const Value t51735 = Q_26119; ({ const Value t51736[] = {Value(37.0)}; invoke(t51735, NM(169), SITE(32667), t51736, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t51738[] = {world_26116, X_26120->v}; call(G.lockAt_2322, undefined, t51738, uint32_t(2)); })))) {
(void)({ const Value t51739 = out7_26113; ({ const Value t51740[] = {listed({Value(37.3), Value(function(w3073, "", 0, {K_26112, Value(reinterpret_cast<uint64_t>(X_26120), 0), Q_26119}, 2))})}; invoke(t51739, NM(5), SITE(32668), t51740, uint32_t(1)); }); });
}
} }
return undefined;
}
// folk 85998
Value f3141(Value q2_26692, double i_26693) { 
(void)({ const Value t52914 = q2_26692; Value t52913 = get(t52914, NM(96), SITE(33347)); if (!truthy(t52913)) { t52913 = Value(array()); set(t52914, NM(96), t52913, SITE(33348)); } t52913; });
return ({ const Value t52916 = get(q2_26692, NM(96), SITE(33349)); const Value t52917 = Value(i_26693); Value t52915 = element(t52916, t52917); if (!truthy(t52915)) { t52915 = ({ const Value t52918 = Value(function(w3142, "", 0, {q2_26692, Value(i_26693)}, 2)); call(t52918, undefined, nullptr, uint32_t(0)); }); put(t52916, t52917, t52915); } t52915; });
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
// at11 88867
Value f3237(double a2_27384, double v_27385, Value l1_27369, Value r12_27370, Value l2_27371, Value r22_27372, Value ya_27373, Value yb_27374, Value yc_27375, Value yd_27376) { Globals& G = *now_; 
return listed({({ const Value t54424[] = {({ const Value t54425[] = {l1_27369, r12_27370, Value(a2_27384)}; call(G.mix_26, undefined, t54425, uint32_t(3)); }), ({ const Value t54426[] = {l2_27371, r22_27372, Value(a2_27384)}; call(G.mix_26, undefined, t54426, uint32_t(3)); }), Value(v_27385)}; call(G.mix_26, undefined, t54424, uint32_t(3)); }), ({ const Value t54427[] = {({ const Value t54428[] = {ya_27373, yb_27374, Value(a2_27384)}; call(G.mix_26, undefined, t54428, uint32_t(3)); }), ({ const Value t54429[] = {yc_27375, yd_27376, Value(a2_27384)}; call(G.mix_26, undefined, t54429, uint32_t(3)); }), Value(v_27385)}; call(G.mix_26, undefined, t54427, uint32_t(3)); })});
}
// function 89166
Value w3269(const Call& c) { Globals& G = *now_; (void)c;   const Value world_27610 = c.fn->held_()[0]; const double Z5_27605 = num(c.fn->held_()[1]); const Value i_27632 = c.fn->held_()[2];  Value n3_27638 = c[0]; 
return ({ const Value t54871[] = {get(world_27610, NM(72), SITE(34598)), add(add(Value(4000.0), n3_27638), Value(Z5_27605)), i_27632}; call(G.hash_29, undefined, t54871, uint32_t(3)); });
}
// function 89340
Value w3280(const Call& c) { (void)c;   const Value css11_27713 = c.fn->held_()[0]; const Value mixc12_27714 = c.fn->held_()[1]; const Value tone3_27715 = c.fn->held_()[2]; const Value z_27703 = c.fn->held_()[3]; const Value L2_27712 = c.fn->held_()[4]; const double dim6_27721 = num(c.fn->held_()[5]);  Value q2_27734 = c[0]; 
return ({ const Value t55122[] = {({ const Value t55123[] = {({ const Value t55124[] = {({ const Value t55125[] = {z_27703, ({ const Value t55126 = L2_27712; ({ const Value t55127[] = {q2_27734}; invoke(t55126, NM(229), SITE(34793), t55127, uint32_t(1)); }); })}; call(tone3_27715, undefined, t55125, uint32_t(2)); }), get(L2_27712, NM(62), SITE(34794)), Value(dim6_27721)}; call(mixc12_27714, undefined, t55124, uint32_t(3)); }), get(L2_27712, NM(62), SITE(34795)), Value(0.32)}; call(mixc12_27714, undefined, t55123, uint32_t(3)); })}; call(css11_27713, undefined, t55122, uint32_t(1)); });
}
// wall4 89936
double f3342(Value X_28179, double H5_28139, Value a0_28162, Value b0_28163) { 
return ((f3339(X_28179, H5_28139, a0_28162, b0_28163) < 5.2) ? 0.0 : (f3339(X_28179, H5_28139, a0_28162, b0_28163) - 1.6));
}
Value w3342(const Call& c) { (void)c; const double H5_28139 = num(c.fn->held_()[0]); const Value a0_28162 = c.fn->held_()[1]; const Value b0_28163 = c.fn->held_()[2]; return Value(f3342(c[0], H5_28139, a0_28162, b0_28163)); }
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
// function 91270
Value w3445(const Call& c) { (void)c;   const double a2_29027 = num(c.fn->held_()[0]); const double h4_29028 = num(c.fn->held_()[1]);  Value __29029 = c[0]; Value k_29030 = c[1]; 
return listed({listed({Value((a2_29027 - 1.0)), Value(((h4_29028 * num(add(k_29030, Value(1.0)))) / 7.0))}), listed({Value((a2_29027 + 6.0)), Value(((h4_29028 * num(add(k_29030, Value(1.0)))) / 7.0))})});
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
// quadraticCurveTo 94886
Value w3495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1]; Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_29382 = c[0]; Value b_29383 = c[1]; Value x_29384 = c[2]; Value y_29385 = c[3]; 
Value o_29386 = ({ Value t59593; t59593 = ({ const Value t59594 = cur_29345->v; if (t59594.none()) goto L59592; element(t59594, (num(lengthOf(cur_29345->v, SITE(36921))) - 1.0)); }); L59592: t59593; });
if (truthy(o_29386)) {
{
Value m3_29387 = f3488(self, a2_29382, b_29383, M6_29343); Value e_29388 = f3488(self, x_29384, y_29385, M6_29343);
if (({ Value t59595 = lengthOf(cur_29345->v, SITE(36922)); less(t59595, Value(G.MOST9_2867), 0); })) {
for (Walk t59596(listed({Value(0.33), Value(0.67), Value(1.0)})); t59596.next();) { Value t_29389 = t59596.now();
(void)({ const Value t59597 = cur_29345->v; ({ const Value t59598[] = {({ const Value t59599 = listed({Value(0.0), Value(1.0)}); ({ const Value t59600[] = {Value(function(w3496, "", 1, {t_29389, o_29386, m3_29387, e_29388}, 2))}; invoke(t59599, NM(41), SITE(36923), t59600, uint32_t(1)); }); })}; invoke(t59597, NM(5), SITE(36924), t59598, uint32_t(1)); }); });
}
} else {
(void)({ const double t59601 = 1.0; set(cur_29345->v, NM(1545), Value(t59601), SITE(36925)); t59601; });
}
(void)({ const double t59602 = 1.0; set(cur_29345->v, NM(40), Value(t59602), SITE(36926)); t59602; });
}
} else {
(void)f3489(self, x_29384, y_29385, Value(1.0), cur_29345, subs_29344, M6_29343);
}
(void)({ const Value t59603 = get(own8_29342, NM(322), SITE(36927)); ({ const Value t59604[] = {self, a2_29382, b_29383, x_29384, y_29385}; invoke(t59603, NM(272), SITE(36928), t59604, uint32_t(5)); }); });
return undefined;
}
// function 98051
Value w3590(const Call& c) { (void)c;     Value q2_30071 = c[0]; 
return get(q2_30071, NM(169), SITE(38008));
}
// split3 101769
Value f3820(Value poly2_31417, Value f3_31418) { 
Value v_31419 = ({ const Value t63055 = poly2_31417; ({ const Value t63056[] = {Value(function(w3821, "", 1, {f3_31418}, 2))}; invoke(t63055, NM(41), SITE(39422), t63056, uint32_t(1)); }); });
if (truthy(({ const Value t63057 = v_31419; ({ const Value t63058[] = {Value(function(w3822, "", 1, {}, 2))}; invoke(t63057, NM(268), SITE(39423), t63058, uint32_t(1)); }); }))) {
return listed({null, poly2_31417});
}
if (truthy(({ const Value t63059 = v_31419; ({ const Value t63060[] = {Value(function(w3823, "", 1, {}, 2))}; invoke(t63059, NM(268), SITE(39424), t63060, uint32_t(1)); }); }))) {
return listed({poly2_31417, null});
}
Value a2_31420 = Value(array()); Value b_31421 = Value(array());
(void)({ const Value t63061 = poly2_31417; ({ const Value t63062[] = {Value(function(w3824, "", 2, {poly2_31417, v_31419, a2_31420, b_31421}, 2))}; invoke(t63061, NM(12), SITE(39425), t63062, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_31420, SITE(39426)), Value(2.0), 1) ? a2_31420 : null), (less(lengthOf(b_31421, SITE(39427)), Value(2.0), 1) ? b_31421 : null)});
}
// function 101820
Value w3837(const Call& c) { (void)c;     Value v_31510 = c[0]; Value i_31511 = c[1]; 
return (truthy(v_31510) ? i_31511 : Value((-1.0)));
}
// function 102455
Value w3965(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_31972 = c.fn->held_()[0]; const Value l_32169 = c.fn->held_()[1];  Value y_32170 = c[0]; 
Value v_32171 = ({ const Value t64462[] = {Value((num(y_32170) - num(base9_31972))), Value(0.0), Value((num(lengthOf(l_32169, SITE(40169))) - 1.0))}; call(G.clamp_25, undefined, t64462, uint32_t(3)); }); double a2_32172 = std::floor(num(v_32171)); double b_32173 = Jmin((num(lengthOf(l_32169, SITE(40170))) - 1.0), (a2_32172 + 1.0));
return ((equal(element(l_32169, a2_32172), null) || equal(element(l_32169, b_32173), null)) ? null : ((std::fabs(({ Value t64464 = element(l_32169, a2_32172); (num(t64464) - num(element(l_32169, b_32173))); })) > 4.0) ? element(l_32169, a2_32172) : ({ const Value t64463[] = {element(l_32169, a2_32172), element(l_32169, b_32173), Value((num(v_32171) - a2_32172))}; call(G.mix_26, undefined, t64463, uint32_t(3)); })));
}
// fend 106329
Value f4081(Value P14_32784) { Globals& G = *now_; 
Value d_32785 = ({ const Value t65544[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3161, undefined, t65544, uint32_t(4)); });
(void)({ const Value t65545 = P14_32784; ({ const Value t65546[] = {d_32785, TX(1430)}; invoke(t65545, NM(169), SITE(40636), t65546, uint32_t(2)); }); });
(void)({ const Value t65547 = P14_32784; ({ const Value t65548[] = {d_32785, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.5), G.SH_3170, Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t65547, NM(1710), SITE(40637), t65548, uint32_t(4)); }); });
(void)({ const Value t65549 = P14_32784; ({ const Value t65550[] = {d_32785, Value(0.6), TX(2299), Value(0.7)}; invoke(t65549, NM(1709), SITE(40638), t65550, uint32_t(4)); }); });
return undefined;
}
// function 131522
Value w4195(const Call& c) { (void)c;     Value a2_33583 = c[0]; Value b_33584 = c[1]; 
return Value(({ Value t67334 = get(b_33584, NM(1741), SITE(41611)); (num(t67334) - num(get(a2_33583, NM(1741), SITE(41612)))); }));
}
// function 135947
Value w4236(const Call& c) { (void)c;   const Value x_33758 = c.fn->held_()[0]; const Value l_33769 = c.fn->held_()[1]; const double W6_33767 = num(c.fn->held_()[2]); const double y_33770 = num(c.fn->held_()[3]);  Value s2_33775 = c[0]; Value n3_33776 = c[1]; 
return ({ const Value t67695 = x_33758; ({ const Value t67696[] = {s2_33775, add(l_33769, Value((W6_33767 / 2.0))), Value(((y_33770 + 15.0) + (num(n3_33776) * 14.0)))}; invoke(t67695, NM(53), SITE(41840), t67696, uint32_t(3)); }); });
}
// turned2 138540
double f4240(Value beta_33797, Value gamma_33798, Value angle_33799) { Globals& G = *now_; 
double b_33800 = (num(beta_33797) * G.RAD11_4101); double g_33801 = (num(gamma_33798) * G.RAD11_4101); double x_33802 = (std::cos(b_33800) * std::sin(g_33801)); double y_33803 = (-std::sin(b_33800)); double a2_33804 = (num(angle_33799) * G.RAD11_4101);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_33802 * std::cos(a2_33804)) - (y_33803 * std::sin(a2_33804)))))) / G.RAD11_4101);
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
// unswap 139278
Value w4336(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_33823 = c.fn->held_()[6];  Value s2_34175 = c[0]; Value id_34176 = c[1]; 
(void)({ const Value t68570[] = {s2_34175}; call(free4_33862, undefined, t68570, uint32_t(1)); });
Value c2_34177 = ({ const Value t68571[] = {s2_34175, id_34176}; call(own8_33837->v, undefined, t68571, uint32_t(2)); });
(void)({ const Value t68572[] = {({ const Value t68584 = ({ const Value t68580 = ({ const Value t68577 = ({ const Value t68576 = ({ Value t68574; t68574 = ({ const Value t68575 = c2_34177; if (t68575.none()) goto L68573; get(t68575, NM(359), SITE(42796)); }); L68573: t68574; }); !truthy(t68576) ? t68576 : get(c2_34177, NM(422), SITE(42797)); }); !truthy(t68577) ? t68577 : Value(!truthy(get(c2_34177, NM(1818), SITE(42798)))); }); !truthy(t68580) ? t68580 : Value(({ Value t68579 = get(c2_34177, NM(892), SITE(42799)); less(t68579, ({ const Value t68578[] = {s2_34175}; call(stamp3_33836->v, undefined, t68578, uint32_t(1)); }), 2); })); }); !truthy(t68584) ? t68584 : Value(!truthy(({ Value t68582; t68582 = ({ const Value t68583 = get(c2_34177, NM(1804), SITE(42800)); if (t68583.none()) goto L68581; get(t68583, NM(37), SITE(42801)); }); L68581: t68582; }))); }), TX(2631)}; call(need3_33833, undefined, t68572, uint32_t(2)); });
(void)({ const Value t68585[] = {Value(!truthy(get(c2_34177, NM(1850), SITE(42802)))), TX(2645)}; call(need3_33833, undefined, t68585, uint32_t(2)); });
(void)({ const Value t68586[] = {Value(less(lengthOf(f4292(s2_34175), SITE(42803)), Value(2.0), 0)), TX(2737)}; call(need3_33833, undefined, t68586, uint32_t(2)); });
(void)({ const Value t68587[] = {Value(less(get(s2_34175, NM(1849), SITE(42804)), Value(0.0), 1)), TX(2749)}; call(need3_33833, undefined, t68587, uint32_t(2)); });
double p_34178 = (truthy(f4297(c2_34177)) ? 0.0 : G.GASKETS_4121);
(void)({ const Value t68588[] = {s2_34175, Value(p_34178)}; call(cash3_33831->v, undefined, t68588, uint32_t(2)); });
if (truthy(p_34178)) {
(void)({ const Value t68589[] = {s2_34175, Value((-p_34178)), TX(2742)}; call(pay2_33830->v, undefined, t68589, uint32_t(3)); });
}
(void)({ const Value t68592 = ({ const Value t68590 = get(s2_34175, NM(1825), SITE(42805)); ({ const Value t68591[] = {Value(function(w4337, "", 1, {c2_34177}, 2))}; invoke(t68590, NM(4), SITE(42806), t68591, uint32_t(1)); }); }); set(s2_34175, NM(1825), t68592, SITE(42807)); t68592; });
(void)({ const Value t68593 = made(SHAPE(653), {TX(2562), TX(643), Value((truthy(f4297(c2_34177)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_34177, NM(1804), t68593, SITE(42808)); t68593; });
(void)({ const Value t68594 = get(K_33823, NM(1868), SITE(42809)); ({ const Value t68595[] = {s2_34175, id_34176}; invoke(t68594, NM(1869), SITE(42810), t68595, uint32_t(2)); }); });
return undefined;
}
// steps3 139448
Value f4355(Value k_34212, Value done2_34213, Value at11_34214, Value keep4_34215, Box* money2_33856) { Globals& G = *now_; 
return made(SHAPE(657), {TX(2773), TX(2647), ({ const Value t68671 = get(element(G.KITS_161, k_34212), NM(589), SITE(42875)); ({ const Value t68672[] = {Value(function(w4356, "", 1, {keep4_34215, Value(reinterpret_cast<uint64_t>(money2_33856), 0), done2_34213, at11_34214}, 2))}; invoke(t68671, NM(41), SITE(42876), t68672, uint32_t(1)); }); }), Value(array())});
}
// function 141380
Value w4475(const Call& c) { (void)c;     Value l_34632 = c[0]; 
return Value(equal(get(l_34632, NM(755), SITE(44078)), Value(2.0)));
}
// function 141563
Value w4500(const Call& c) { (void)c;   const Value car3_34702 = c.fn->held_()[0];  Value q2_34707 = c[0]; 
return Value(({ Value t70395 = get(q2_34707, NM(1), SITE(44425)); equal(t70395, get(car3_34702, NM(1), SITE(44426))); }));
}
// function 142033
Value w4533(const Call& c) { (void)c;     Value id_34868 = c[0]; 
return id_34868;
}
// function 143205
Value w4632(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35205 = c[0]; 
(void)({ const Value t72135 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t72136[] = {Value(function(w4633, "", 2, {p2_35205, s2_35158}, 2))}; invoke(t72135, NM(12), SITE(46048), t72136, uint32_t(1)); }); });
return undefined;
}
// function 143220
Value w4636(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35215 = c[0]; 
return ({ const Value t72155[] = {p2_35215, ({ const Value t72156 = get(s2_35158, NM(204), SITE(46060)); truthy(t72156) ? t72156 : TX(3545); })}; call(G.box8_3754, undefined, t72155, uint32_t(2)); });
}
// function 143233
Value w4643(const Call& c) { (void)c;     Value p2_35222 = c[0]; 
(void)({ const Value t72177 = p2_35222; ({ const Value t72178[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3527)}; invoke(t72177, NM(97), SITE(46070), t72178, uint32_t(5)); }); });
(void)({ const Value t72179 = p2_35222; ({ const Value t72180[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3556)}; invoke(t72179, NM(97), SITE(46071), t72180, uint32_t(5)); }); });
(void)({ const Value t72181 = p2_35222; ({ const Value t72182[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3557)}; invoke(t72181, NM(97), SITE(46072), t72182, uint32_t(5)); }); });
(void)({ const Value t72183 = p2_35222; ({ const Value t72184[] = {TX(3558), Value(0.46), Value(1.45), Value(0.12), TX(3559)}; invoke(t72183, NM(93), SITE(46073), t72184, uint32_t(5)); }); });
(void)({ const Value t72185 = p2_35222; ({ const Value t72186[] = {TX(3560), Value(0.46), Value(1.32), Value(0.055), TX(3559), TX(34), Value(500.0)}; invoke(t72185, NM(93), SITE(46074), t72186, uint32_t(7)); }); });
(void)({ const Value t72187 = p2_35222; ({ const Value t72188[] = {Value(0.83), Value(1.0), Value(0.028), TX(3561)}; invoke(t72187, NM(80), SITE(46075), t72188, uint32_t(4)); }); });
return undefined;
}
// function 145459
Value w4832(const Call& c) { Globals& G = *now_; (void)c;   const double W6_35857 = num(c.fn->held_()[0]); const Value R3_35842 = c.fn->held_()[1]; const Value dim6_35845 = c.fn->held_()[2]; const Value D9_35843 = c.fn->held_()[3];  Value p2_35904 = c[0]; 
{ double a2_35905 = (-0.6);
for (; (a2_35905 < (W6_35857 + 0.4)); (void)(a2_35905 = (a2_35905 + 0.21))) {
{
double u_35906 = (num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t73765 = p2_35904; ({ const Value t73766[] = {Value(a2_35905), Value(0.0), Value(0.21), Value(4.9), ({ const Value t73767[] = {({ const Value t73768[] = {({ const Value t73769[] = {get(D9_35843, NM(310), SITE(46999))}; call(G.hex11_4501, undefined, t73769, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_35906)}; call(G.mixc11_4499, undefined, t73768, uint32_t(3)); })}; call(dim6_35845, undefined, t73767, uint32_t(1)); })}; invoke(t73765, NM(97), SITE(47000), t73766, uint32_t(5)); }); });
}
} }
(void)({ const Value t73770 = p2_35904; ({ const Value t73771[] = {Value((-0.6)), Value(0.0), Value((W6_35857 + 1.0)), Value(0.3), ({ const Value t73772[] = {TX(3831)}; call(dim6_35845, undefined, t73772, uint32_t(1)); })}; invoke(t73770, NM(97), SITE(47001), t73771, uint32_t(5)); }); });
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
// function 146207
Value w4874(const Call& c) { (void)c;   const Value s2_35994 = c.fn->held_()[0];  Value p3_36051 = c[0]; 
(void)({ Value t74371 = ({ const Value t74370 = get(s2_35994, NM(2032), SITE(47292)); !t74370.none() ? t74370 : Value(0.0); }); f4595(p3_36051, t74371, made(SHAPE(791), {get(s2_35994, NM(2087), SITE(47293))})); });
return undefined;
}
// function 146284
Value w4892(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_36081 = c.fn->held_()[0]; const double L2_36080 = num(c.fn->held_()[1]);   
return ({ const Value t74504[] = {p3_36081, Value(L2_36080), TX(3888)}; call(G.spanner_3742, undefined, t74504, uint32_t(3)); });
}
// at 147550
Value w4990(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_36334 = num(c.fn->held_()[0]); const Value X_36333 = c.fn->held_()[1]; const Value G14_36332 = c.fn->held_()[2]; const Value d_36330 = c.fn->held_()[3]; const double x02_36335 = num(c.fn->held_()[4]);  Value t_36339 = c[0]; 
Value run9_36340 = ({ const Value t75226[] = {t_36339, Value(0.6), Value(dead2_36334)}; call(G.on6_4565, undefined, t75226, uint32_t(3)); }); double u_36341 = (truthy(run9_36340) ? 1.0 : 0.0); Value bad_36342 = ({ const Value t75227[] = {t_36339, Value((dead2_36334 - 1.4)), Value(dead2_36334)}; call(G.on6_4565, undefined, t75227, uint32_t(3)); }); double hop2_36343 = Jmax(0.0, (1.0 - (std::fabs((num(t_36339) - dead2_36334)) * 7.0))); Value y_36344 = ({ Value t75228 = listed({listed({Value(0.0), add(X_36333, Value(0.1)), TX(743)}), listed({Value((dead2_36334 + 0.5)), add(X_36333, Value(0.1)), TX(48)}), listed({Value(11.0), add(X_36333, Value(0.1)), TX(969)})}); f4697(t_36339, TX(2701), t75228, made(SHAPE(171), {Value((-1.0))})); }); Value z_36345 = ({ Value t75229 = listed({listed({Value(0.0), add(X_36333, Value(0.85)), TX(772)}), listed({Value(3.4), add(X_36333, Value(0.85)), TX(797)}), listed({Value((dead2_36334 - 0.5)), add(X_36333, Value(0.85)), TX(48)}), listed({Value((dead2_36334 + 0.7)), add(X_36333, Value(0.85)), TX(907)}), listed({Value(11.0), add(X_36333, Value(0.85)), TX(773)})}); f4697(t_36339, TX(2615), t75229, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(805), {made(SHAPE(806), {({ const Value t75230[] = {t_36339, Value(6.0), Value(6.8)}; call(G.S19_4564, undefined, t75230, uint32_t(3)); }), run9_36340, Value(({ double t75231 = (u_36341 * (truthy(bad_36342) ? 0.018 : 0.006)); (t75231 * std::sin((num(t_36339) * (truthy(bad_36342) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_36343))}), listed({z_36345, y_36344}), made(SHAPE(807), {Value(({ Value t75234 = ({ const Value t75232[] = {t_36339, Value(1.6), Value(3.0)}; call(G.S19_4564, undefined, t75232, uint32_t(3)); }); (num(t75234) * (1.0 - num(({ const Value t75233[] = {t_36339, Value(11.0), Value(12.5)}; call(G.S19_4564, undefined, t75233, uint32_t(3)); })))); }))}), Value(function(w4991, "fx", 2, {t_36339, Value(dead2_36334), G14_36332, d_36330, bad_36342}, 2)), listed({Value(function(w4992, "", 1, {t_36339, Value(x02_36335)}, 2))})});
}
// view 147566
Value w4994(const Call& c) { (void)c;   const double mid6_36360 = num(c.fn->held_()[0]); const Value f3_36359 = c.fn->held_()[1];  Value t_36361 = c[0]; 
return ((less(t_36361, Value(4.3), 0) || less(t_36361, Value(8.2), 1)) ? listed({Value(mid6_36360), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_36359, NM(0), SITE(47755))) - 0.2)), Value(0.62), Value(3.0)}));
}
// at 147635
Value w5015(const Call& c) { Globals& G = *now_; (void)c;   const double dies_36423 = num(c.fn->held_()[0]); const Value X_36422 = c.fn->held_()[1]; const Value G14_36421 = c.fn->held_()[2]; const Value d_36419 = c.fn->held_()[3]; const Value pitch_36427 = c.fn->held_()[4]; const double len_36424 = num(c.fn->held_()[5]);  Value t_36430 = c[0]; 
Value run9_36431 = ({ const Value t75331[] = {t_36430, Value(0.6), Value(dies_36423)}; call(G.on6_4565, undefined, t75331, uint32_t(3)); }); Value bad_36432 = ({ const Value t75332[] = {t_36430, Value((dies_36423 - 1.6)), Value(dies_36423)}; call(G.on6_4565, undefined, t75332, uint32_t(3)); }); double hop2_36433 = Jmax(0.0, (1.0 - (std::fabs((num(t_36430) - dies_36423)) * 7.0))); double j_36434 = (truthy(run9_36431) ? ({ double t75333 = (truthy(bad_36432) ? 0.016 : 0.007); (t75333 * std::sin((num(t_36430) * (truthy(bad_36432) ? 47.0 : 83.0)))); }) : 0.0); Value y_36435 = ({ Value t75334 = listed({listed({Value(0.0), X_36422, TX(743)}), listed({Value(3.4), X_36422, TX(4121)}), listed({Value((dies_36423 + 0.4)), X_36422, TX(48)}), listed({Value(10.6), Value((num(X_36422) - 0.3)), TX(3792)}), listed({Value(12.0), Value((num(X_36422) - 0.3)), TX(656)}), listed({Value(14.4), Value((num(X_36422) - 0.3)), TX(900)})}); f4697(t_36430, TX(2701), t75334, made(SHAPE(171), {Value((-1.0))})); }); Value z_36436 = ({ Value t75335 = listed({listed({Value(0.0), add(X_36422, Value(0.85)), TX(772)}), listed({Value(3.4), add(X_36422, Value(0.85)), TX(797)}), listed({Value((dies_36423 - 0.5)), add(X_36422, Value(0.85)), TX(48)}), listed({Value((dies_36423 + 0.4)), add(X_36422, Value(0.85)), TX(907)}), listed({Value(11.4), add(X_36422, Value(0.85)), TX(969)})}); f4697(t_36430, TX(2615), t75335, made(SHAPE(171), {Value((-1.0))})); });
if (equal(get(y_36435, NM(84), SITE(47836)), TX(4121))) {
{
(void)({ const Value t75336 = TX(48); set(y_36435, NM(84), t75336, SITE(47837)); t75336; });
(void)({ const Value t75337 = made(SHAPE(817), {Value(((-0.18) + (0.05 * std::sin((num(t_36430) * 9.0)))))}); set(y_36435, NM(601), t75337, SITE(47838)); t75337; });
}
}
if (truthy(({ const Value t75338[] = {t_36430, Value(10.7), Value(12.0)}; call(G.on6_4565, undefined, t75338, uint32_t(3)); }))) {
(void)({ double t75341 = (num(get(G14_36421, NM(507), SITE(47839))) - 0.02); f4698(y_36435, Value(t75341), ({ const Value t75339[] = {Value(0.3), Value(1.1), ({ const Value t75340[] = {t_36430, Value(11.3), Value(12.0)}; call(G.S19_4564, undefined, t75340, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75339, uint32_t(3)); }), undefined); });
}
return made(SHAPE(819), {({ Obj* t75342 = object(4); copyInto(t75342, ({ const Value t75343[] = {d_36419}; call(G.low7_4586, undefined, t75343, uint32_t(1)); })); t75342->put(NM(26), run9_36431); t75342->put(NM(2078), Value(j_36434)); t75342->put(NM(143), Value((num(pitch_36427) - (0.02 * hop2_36433)))); Value{t75342}; }), listed({z_36436, y_36435}), listed({({ const Value t75344[] = {d_36419, G14_36421, Value((num(pitch_36427) - (0.02 * hop2_36433))), Value(0.0), Value(j_36434), made(SHAPE(820), {Value(f5013(t_36430, dies_36423))})}; call(G.ghost_4589, undefined, t75344, uint32_t(6)); })}), ({ const Value t75347 = ({ const Value t75345 = listed({Value(9.2), Value(9.9)}); ({ const Value t75346[] = {Value(function(w5016, "", 1, {t_36430}, 2))}; invoke(t75345, NM(4), SITE(47840), t75346, uint32_t(1)); }); }); ({ const Value t75348[] = {Value(function(w5017, "", 1, {G14_36421}, 2))}; invoke(t75347, NM(41), SITE(47841), t75348, uint32_t(1)); }); }), made(SHAPE(807), {Value(({ Value t75351 = ({ const Value t75349[] = {t_36430, Value(1.6), Value(3.0)}; call(G.S19_4564, undefined, t75349, uint32_t(3)); }); (num(t75351) * (1.0 - num(({ const Value t75350[] = {t_36430, Value(12.0), Value(13.5)}; call(G.S19_4564, undefined, t75350, uint32_t(3)); })))); }))}), Value(function(w5020, "fx", 2, {t_36430, Value(dies_36423), G14_36421, d_36419, Value(len_36424)}, 2)), listed({Value(function(w5021, "", 1, {t_36430, X_36422}, 2))})});
}
// slide3 147685
Value f5037(Value t_36501, double x02_36496, Value G14_36493, double t0_36495) { Globals& G = *now_; 
return ({ const Value t75425[] = {Value(x02_36496), Value((num(get(G14_36493, NM(509), SITE(47889))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_36501) - t0_36495))) * 1.8))))}; call(G.mix24_4559, undefined, t75425, uint32_t(3)); });
}
// function 147722
Value w5051(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36523 = c.fn->held_()[0]; const double push_36535 = num(c.fn->held_()[1]); const Value t_36533 = c.fn->held_()[2];  Value p_36542 = c[0]; 
(void)({ const Value t75515[] = {p_36542, add(get(P14_36523, NM(310), SITE(47973)), Value(0.6)), Value(5.0), Value((push_36535 * 0.3)), Value(1.0)}; call(G.tyres_4575, undefined, t75515, uint32_t(5)); });
if (less(t_36533, Value(9.6), 0)) {
(void)({ const Value t75516 = p_36542; ({ const Value t75517[] = {add(get(P14_36523, NM(156), SITE(47974)), Value(0.72)), Value(0.02), Value(function(w5052, "", 1, {}, 2))}; invoke(t75516, NM(404), SITE(47975), t75517, uint32_t(3)); }); });
}
if (truthy(({ const Value t75518[] = {t_36533, Value(9.0), Value(10.2)}; call(G.on6_4565, undefined, t75518, uint32_t(3)); }))) {
(void)({ const Value t75519 = p_36542; ({ const Value t75520[] = {add(get(P14_36523, NM(156), SITE(47976)), Value(0.62)), Value((0.3 + (num(({ const Value t75521[] = {t_36533, Value(9.4), Value(10.2)}; call(G.S19_4564, undefined, t75521, uint32_t(3)); })) * 1.3))), Value(function(w5053, "", 1, {}, 2))}; invoke(t75519, NM(404), SITE(47977), t75520, uint32_t(3)); }); });
}
return undefined;
}
// function 147779
Value w5075(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36585 = c.fn->held_()[0]; const Value t_36595 = c.fn->held_()[1]; const double hit2_36587 = num(c.fn->held_()[2]);  Value p_36603 = c[0]; 
return ({ const Value t75621[] = {p_36603, get(P14_36585, NM(310), SITE(48051)), f5071(t_36595, hit2_36587), Value(0.0)}; call(G.mesh2_3791, undefined, t75621, uint32_t(4)); });
}
// lamp7 148031
Value f5129(Value p_36815, Value X_36816, double y_36817, Value hot3_36818, Value G14_36819) { 
(void)({ const Value t75988 = p_36815; ({ const Value t75989[] = {X_36816, Value(0.0), Value(function(w5130, "", 1, {}, 2))}; invoke(t75988, NM(404), SITE(48311), t75989, uint32_t(3)); }); });
(void)({ const Value t75990 = p_36815; ({ const Value t75991[] = {listed({listed({Value((num(X_36816) - 0.42)), Value(0.075)}), listed({add(X_36816, Value(0.34)), Value(0.075)})}), TX(3606), Value(0.05)}; invoke(t75990, NM(215), SITE(48312), t75991, uint32_t(3)); }); });
for (Walk t75992(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t75992.next();) { Value q2_36821 = t75992.now();
(void)({ const Value t75993 = p_36815; ({ const Value t75994[] = {add(X_36816, q2_36821), Value(0.035), Value(0.035), TX(349)}; invoke(t75993, NM(80), SITE(48313), t75994, uint32_t(4)); }); });
}
(void)({ const Value t75995 = p_36815; ({ const Value t75996[] = {listed({listed({X_36816, Value(0.08)}), listed({X_36816, Value((y_36817 + 0.34))})}), TX(4130), Value(0.055)}; invoke(t75995, NM(215), SITE(48314), t75996, uint32_t(3)); }); });
(void)({ const Value t75997 = p_36815; ({ const Value t75998[] = {Value((num(X_36816) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(2397), Value(1.0), Value(0.015)}; invoke(t75997, NM(97), SITE(48315), t75998, uint32_t(7)); }); });
(void)({ const Value t75999 = p_36815; ({ const Value t76000[] = {add(X_36816, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_36818, Value(0.5), 1) ? TX(4189) : TX(1539)), Value(0.5)}; invoke(t75999, NM(80), SITE(48316), t76000, uint32_t(5)); }); });
(void)({ const Value t76001 = p_36815; ({ const Value t76002[] = {listed({listed({add(X_36816, Value(0.16)), Value((y_36817 + 0.26))}), listed({X_36816, Value((y_36817 + 0.3))}), listed({Value((num(X_36816) - 0.95)), Value((y_36817 + 0.18))})}), TX(3606), Value(0.04)}; invoke(t76001, NM(215), SITE(48317), t76002, uint32_t(3)); }); });
(void)({ const Value t76003 = p_36815; ({ const Value t76004[] = {listed({listed({X_36816, Value((y_36817 - 0.12))}), listed({Value((num(X_36816) - 0.42)), Value((y_36817 + 0.2))})}), TX(1538), Value(0.022)}; invoke(t76003, NM(215), SITE(48318), t76004, uint32_t(3)); }); });
(void)({ const Value t76005 = p_36815; ({ const Value t76006[] = {listed({listed({Value((num(X_36816) - 1.05)), Value((y_36817 + 0.19))}), listed({Value((num(X_36816) - 1.05)), Value((y_36817 + 0.06))})}), TX(2404), Value(0.035)}; invoke(t76005, NM(215), SITE(48319), t76006, uint32_t(3)); }); });
(void)({ const Value t76007 = p_36815; ({ const Value t76008[] = {listed({listed({Value((num(X_36816) - 1.6)), Value((y_36817 + 0.09))}), listed({Value((num(X_36816) - 0.5)), Value((y_36817 + 0.09))}), listed({Value((num(X_36816) - 0.44)), Value((y_36817 - 0.03))}), listed({Value((num(X_36816) - 1.66)), Value((y_36817 - 0.03))})}), TX(4190)}; invoke(t76007, NM(571), SITE(48320), t76008, uint32_t(2)); }); });
(void)({ const Value t76009 = p_36815; ({ const Value t76010[] = {Value((num(X_36816) - 1.62)), Value((y_36817 - 0.055)), Value(1.14), Value(0.035), (less(hot3_36818, Value(0.05), 1) ? glue({TX(4191), Value(double(i32((120.0 + (90.0 * num(hot3_36818)))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (60.0 * num(hot3_36818)))) | i32(0.0))), TX(74)}) : TX(4192)), Value(0.6)}; invoke(t76009, NM(97), SITE(48321), t76010, uint32_t(6)); }); });
{ double n3_36822 = 0.0;
for (; (n3_36822 < 6.0); (n3_36822 = (n3_36822 + 1.0))) {
(void)({ const Value t76012 = p_36815; ({ const Value t76013[] = {listed({listed({Value(({ double t76014 = (num(X_36816) - 1.52); (t76014 + (n3_36822 * 0.19)); })), Value((y_36817 - 0.06))}), listed({Value(({ double t76015 = (num(X_36816) - 1.52); (t76015 + (n3_36822 * 0.19)); })), Value((y_36817 - 0.02))})}), TX(4193), Value(0.01)}; invoke(t76012, NM(156), SITE(48322), t76013, uint32_t(3)); }); });
} }
return undefined;
}
// wheels 148127
Value f5135(Value c2_36858) { 
const Value t76126 = c2_36858; needObject(t76126); Value G14_36859 = get(t76126, NM(398), SITE(48384)); Value n3_36860 = get(G14_36859, NM(513), SITE(48385)); Value w_36861 = get(G14_36859, NM(330), SITE(48386)); Value up6_36862 = ({ const Value t76127 = get(c2_36858, NM(603), SITE(48387)); !t76127.none() ? t76127 : Value((equal(get(c2_36858, NM(877), SITE(48388)), TX(2707)) ? 0.5 : 0.2)); }); Value hx7_36863 = get(w_36861, NM(0), SITE(48389)); Value hy2_36864 = add(up6_36862, get(w_36861, NM(97), SITE(48390))); Value r_36865 = get(w_36861, NM(97), SITE(48391)); Value mx_36866 = ({ Value t76128 = add(hx7_36863, r_36865); add(t76128, Value((equal(get(c2_36858, NM(877), SITE(48392)), TX(2707)) ? 0.3 : 0.22))); }); Value pose3_36867 = (equal(get(c2_36858, NM(877), SITE(48393)), TX(2707)) ? TX(166) : TX(4210)); double wait_36868 = ((num(hx7_36863) - (num(r_36865) * 2.0)) - 0.32);
bool one7_36869 = equal(get(G14_36859, NM(9), SITE(48394)), TX(1209)); bool marta_36870 = equal(get(c2_36858, NM(877), SITE(48395)), TX(2707)); double from3_36871 = 3.02; Value light4_36872 = (truthy(get(G14_36859, NM(1140), SITE(48396))) ? TX(4129) : TX(4117)); Value gun_36873 = made(SHAPE(95), {TX(4210), TX(3782)}); double CLICK_36874 = 4.62;
return made(SHAPE(758), {TX(2863), listed({add(hx7_36863, Value(0.1)), Value((0.95 + (num(up6_36862) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_36858, NM(877), SITE(48397)), TX(2863)})}), ({ Arr* t76129 = array(5); spread(t76129, (one7_36869 ? listed({listed({Value(0.03), TX(4211)})}) : ({ const Value t76130 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t76131[] = {Value(function(w5136, "", 1, {}, 2))}; invoke(t76130, NM(41), SITE(48398), t76131, uint32_t(1)); }); }))); t76129->push(listed({Value(1.3), light4_36872, Value((-2.0))})); t76129->push(listed({Value(1.4), TX(4088), Value((-2.0)), Value(0.4), Value((marta_36870 ? 2.18 : 2.97))})); t76129->push(listed({Value(2.95), TX(4129), Value((-7.0))})); spread(t76129, (marta_36870 ? listed({listed({Value(4.05), TX(4212)}), listed({Value(CLICK_36874), TX(4120)})}) : (one7_36869 ? listed({listed({Value((from3_36871 + 0.02)), TX(4211)})}) : ({ const Value t76132 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t76133[] = {Value(function(w5137, "", 1, {Value(from3_36871)}, 2))}; invoke(t76132, NM(41), SITE(48399), t76133, uint32_t(1)); }); })))); Value{t76129}; }), Value(function(w5138, "at", 1, {hx7_36863, Value(marta_36870), mx_36866, hy2_36864, r_36865, Value(wait_36868), Value(from3_36871), Value(one7_36869), c2_36858, pose3_36867, gun_36873, Value(CLICK_36874), up6_36862, n3_36860, G14_36859}, 0))});
}
Value w5135(const Call& c) { (void)c;  return Value(f5135(c[0])); }
// function 148216
Value w5162(const Call& c) { (void)c;   const double hx7_36954 = num(c.fn->held_()[0]); const Value hy2_36955 = c.fn->held_()[1]; const Value c2_36936 = c.fn->held_()[2]; const double tilt2_36953 = num(c.fn->held_()[3]); const Value d_36938 = c.fn->held_()[4]; const Value G14_36937 = c.fn->held_()[5];  Value p_36962 = c[0]; 
(void)({ const Value t76305 = p_36962; ({ const Value t76306[] = {Value(hx7_36954), hy2_36955, Value(function(w5163, "", 1, {c2_36936}, 2)), Value(((tilt2_36953 * num(d_36938)) * 1.75)), Value(1.0)}; invoke(t76305, NM(404), SITE(48470), t76306, uint32_t(5)); }); });
if ((tilt2_36953 > 0.8)) {
{
double a2_36964 = (hx7_36954 - (num(d_36938) * 0.13)); double y_36965 = (num(hy2_36955) - 0.03);
(void)({ const Value t76307 = p_36962; ({ const Value t76308[] = {listed({listed({Value(a2_36964), Value(y_36965)}), listed({Value((a2_36964 - (num(d_36938) * 0.03))), Value((num(get(G14_36937, NM(2040), SITE(48471))) - 0.12))})}), TX(4222), Value(0.014)}; invoke(t76307, NM(156), SITE(48472), t76308, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148333
Value w5196(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37075 = c[0]; 
return ({ const Value t76492[] = {p2_37075, made(SHAPE(761), {Value(1.0)})}; call(G.silencer_3732, undefined, t76492, uint32_t(2)); });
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
// fuelOn 157710
Value f5415() { Globals& G = *now_; 
if ((less(get(get(G.host3_4947, NM(907), SITE(50358)), NM(2243), SITE(50359)), Value(0.0), 2) && less(get(get(G.host3_4947, NM(907), SITE(50360)), NM(1739), SITE(50361)), Value(2.0), 0))) {
return ({ const Value t78508 = G.host3_4947; ({ const Value t78509[] = {TX(17), made(SHAPE(962), {Value(Jmin(10.0, num(get(get(get(G.S36_4966, NM(898), SITE(50362)), NM(1938), SITE(50363)), NM(252), SITE(50364)))))})}; invoke(t78508, NM(2174), SITE(50365), t78509, uint32_t(2)); }); });
}
(void)({ Value t78512 = G.tour_5129; ({ const bool t78511 = ({ const bool t78510 = true; set(G.tour_5129, NM(2244), Value(t78510), SITE(50366)); t78510; }); set(t78512, NM(492), Value(t78511), SITE(50367)); t78511; }); });
(void)({ const Value t78513[] = {Value(15.0)}; call(G.buzz_4994, undefined, t78513, uint32_t(1)); });
return undefined;
}
// thing2 1004
Value f5566(double X_38529, double z_38530, double W6_38531, double H5_38532, Value col_38533, bool round13_38534, Value k_38535, Value f3_38480, Value dz_38481, double sm_38496, Value PX_38482, Value PY_38483, Value world_38484, Value q2_38494, Value box10_38490, Value right_38491, Value open10_38497, Value c2_38479, Value css11_38487) { Globals& G = *now_; if (missing(k_38535)) k_38535 = Value(1.0); 
double m3_38536 = (num(f3_38480) / num(add(Value(z_38530), dz_38481))); double sx_38537 = (sm_38496 * m3_38536); double w_38538 = (W6_38531 * m3_38536); Value x_38539 = ({ const Value t80540[] = {Value(X_38529), Value(z_38530)}; call(PX_38482, undefined, t80540, uint32_t(2)); }); Value y_38540 = ({ const Value t80541[] = {({ const Value t80542 = world_38484; ({ const Value t80543[] = {Value(X_38529)}; invoke(t80542, NM(338), SITE(52350), t80543, uint32_t(1)); }); }), Value(z_38530)}; call(PY_38483, undefined, t80541, uint32_t(2)); }); double a2_38541 = (((w_38538 / (w_38538 + sx_38537)) * num(q2_38494)) * num(k_38535));
if (((({ Value t80544 = add(add(x_38539, Value(w_38538)), Value(sx_38537)); less(t80544, get(box10_38490, NM(0), SITE(52351)), 0); }) || less(Value(((num(x_38539) - w_38538) - sx_38537)), right_38491, 1)) || !truthy(({ const Value t80545[] = {Value(X_38529)}; call(open10_38497, undefined, t80545, uint32_t(1)); })))) {
return undefined;
}
double h4_38542 = (H5_38532 * m3_38536); double x02_38543 = (num(x_38539) - ((w_38538 + sx_38537) / 2.0)); Value x12_38544 = add(x_38539, Value(((w_38538 + sx_38537) / 2.0))); Value g_38545 = ({ const Value t80546 = c2_38479; ({ const Value t80547[] = {Value(x02_38543), Value(0.0), x12_38544, Value(0.0)}; invoke(t80546, NM(225), SITE(52352), t80547, uint32_t(4)); }); }); Value e_38546 = ({ const Value t80548[] = {Value((sx_38537 / (w_38538 + sx_38537))), Value(0.08), Value(0.5)}; call(G.clamp_25, undefined, t80548, uint32_t(3)); });
(void)({ const Value t80549 = g_38545; ({ const Value t80550[] = {Value(0.0), ({ const Value t80551[] = {col_38533, Value(0.0)}; call(css11_38487, undefined, t80551, uint32_t(2)); })}; invoke(t80549, NM(226), SITE(52353), t80550, uint32_t(2)); }); });
(void)({ const Value t80552 = g_38545; ({ const Value t80553[] = {e_38546, ({ const Value t80554[] = {col_38533, Value(a2_38541)}; call(css11_38487, undefined, t80554, uint32_t(2)); })}; invoke(t80552, NM(226), SITE(52354), t80553, uint32_t(2)); }); });
(void)({ const Value t80555 = g_38545; ({ const Value t80556[] = {Value((1.0 - num(e_38546))), ({ const Value t80557[] = {col_38533, Value(a2_38541)}; call(css11_38487, undefined, t80557, uint32_t(2)); })}; invoke(t80555, NM(226), SITE(52355), t80556, uint32_t(2)); }); });
(void)({ const Value t80558 = g_38545; ({ const Value t80559[] = {Value(1.0), ({ const Value t80560[] = {col_38533, Value(0.0)}; call(css11_38487, undefined, t80560, uint32_t(2)); })}; invoke(t80558, NM(226), SITE(52356), t80559, uint32_t(2)); }); });
(void)({ const Value t80561 = g_38545; set(c2_38479, NM(49), t80561, SITE(52357)); t80561; });
if (round13_38534) {
{
(void)({ const Value t80562 = c2_38479; invoke(t80562, NM(132), SITE(52358), nullptr, uint32_t(0)); });
(void)({ const Value t80563 = c2_38479; ({ const Value t80564[] = {x_38539, y_38540, Value(((w_38538 + sx_38537) / 2.0)), Value(h4_38542), Value(0.0), Value(M_PI), Value(G.TAU_63)}; invoke(t80563, NM(133), SITE(52359), t80564, uint32_t(7)); }); });
(void)({ const Value t80565 = c2_38479; invoke(t80565, NM(134), SITE(52360), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t80566 = c2_38479; ({ const Value t80567[] = {Value(x02_38543), Value((num(y_38540) - h4_38542)), Value((num(x12_38544) - x02_38543)), Value((h4_38542 + 4.0))}; invoke(t80566, NM(235), SITE(52361), t80567, uint32_t(4)); }); });
}
return undefined;
}
// dynoGrid 1193
Value w5581(const Call& c) { (void)c;     Value idle5_38663 = c[0]; Value redline_38664 = c[1]; Value t80709 = c[2]; if (t80709.undef()) t80709 = Value(1.0); Value limiter_38665 = t80709; Value t80710 = c[3]; if (t80710.undef()) t80710 = Value(22.0); Value n3_38666 = t80710; 
double a2_38667 = ({ double t80711 = (num(idle5_38663) * 1.3); Jmax(t80711, (num(redline_38664) * 0.2)); }); double b_38668 = (num(redline_38664) * Jmax(1.0, Jmin(num(limiter_38665), 1.2)));
return ({ const Value t80712 = global(NM(126), SITE(52489)); ({ const Value t80713[] = {made(SHAPE(9), {n3_38666}), Value(function(w5582, "", 2, {Value(a2_38667), Value(b_38668), n3_38666}, 2))}; invoke(t80712, NM(127), SITE(52490), t80713, uint32_t(2)); }); });
}
// function 1720
Value w5646(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_38863 = num(c.fn->held_()[0]); const double fs_38866 = num(c.fn->held_()[1]); const Value cw_38862 = c.fn->held_()[2]; const Value row7_38861 = c.fn->held_()[3]; const Value h4_38859 = c.fn->held_()[4]; const double L2_38860 = num(c.fn->held_()[5]); const Value w_38858 = c.fn->held_()[6]; const double y02_38864 = num(c.fn->held_()[7]);  Value b_38880 = c[0]; 
return ({ const Value t81319 = get(self, NM(99), SITE(53101)); ({ const Value t81320[] = {Value(function(w5647, "", 2, {Value(ch2_38863), b_38880, Value(fs_38866), cw_38862, row7_38861, h4_38859, Value(L2_38860), w_38858, Value(y02_38864)}, 2))}; invoke(t81319, NM(12), SITE(53102), t81320, uint32_t(1)); }); });
}
// live 2246
Value w5715(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_39114 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value oilP2_39113 = c.fn->held_()[3]; const Value volt2_39118 = c.fn->held_()[4]; const Value ITAL_39126 = c.fn->held_()[5];  Value p_39260 = c[0]; Value S37_39261 = c[1]; Value D9_39262 = c[2]; Value v_39263 = c[3]; 
Value t_39264 = get(v_39263, NM(93), SITE(53676));
(void)({ const Value t82097 = listed({({ const Value t82092[] = {t_39264}; call(oilT2_39114, undefined, t82092, uint32_t(1)); }), ({ const Value t82093[] = {t_39264}; call(water5_39115, undefined, t82093, uint32_t(1)); }), ({ const Value t82094[] = {t_39264, D9_39262}; call(fuel2_39116, undefined, t82094, uint32_t(2)); }), ({ const Value t82095[] = {t_39264}; call(oilP2_39113, undefined, t82095, uint32_t(1)); }), ({ const Value t82096[] = {t_39264}; call(volt2_39118, undefined, t82096, uint32_t(1)); })}); ({ const Value t82098[] = {Value(function(w5716, "", 2, {p_39260, self}, 2))}; invoke(t82097, NM(12), SITE(53677), t82098, uint32_t(1)); }); });
(void)({ const Value t82099 = p_39260; ({ const Value t82100[] = {get(v_39263, NM(57), SITE(53678)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t82101 = v_39263; ({ const Value t82102[] = {TX(4859), TX(4872)}; invoke(t82101, NM(196), SITE(53679), t82102, uint32_t(2)); }); }), ({ Obj* t82103 = object(2); copyInto(t82103, ITAL_39126); t82103->put(NM(2400), Value(17.0)); Value{t82103}; })}; invoke(t82099, NM(2430), SITE(53680), t82100, uint32_t(6)); }); });
(void)({ const Value t82104 = p_39260; ({ const Value t82105[] = {get(v_39263, NM(867), SITE(53681)), Value((-28.0)), Value(54.0), Value(14.5), TX(4859), ({ Obj* t82106 = object(2); copyInto(t82106, ITAL_39126); t82106->put(NM(2400), Value(36.0)); Value{t82106}; })}; invoke(t82104, NM(2430), SITE(53682), t82105, uint32_t(6)); }); });
(void)({ const Value t82107 = p_39260; ({ const Value t82108[] = {get(v_39263, NM(2439), SITE(53683)), Value((-28.0)), Value(66.6), Value(6.8), TX(4860), made(SHAPE(1026), {Value(1.0), Value(36.0)})}; invoke(t82107, NM(60), SITE(53684), t82108, uint32_t(6)); }); });
(void)({ const Value t82109 = p_39260; ({ const Value t82110[] = {Value((-40.0)), Value(0.0), ({ const Value t82111 = p_39260; ({ const Value t82112[] = {S37_39261, get(v_39263, NM(28), SITE(53685))}; invoke(t82111, NM(1353), SITE(53686), t82112, uint32_t(2)); }); }), TX(4873), Value(82.0), Value(5.4), TX(4859), Value(18.0)}; invoke(t82109, NM(522), SITE(53687), t82110, uint32_t(8)); }); });
(void)({ const Value t82113 = p_39260; ({ const Value t82114[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(4874)}; invoke(t82113, NM(207), SITE(53688), t82114, uint32_t(4)); }); });
(void)({ const Value t82115 = p_39260; ({ const Value t82116[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(4875)}; invoke(t82115, NM(306), SITE(53689), t82116, uint32_t(5)); }); });
return undefined;
}
// a2 2970
Value f5767(double v_39623, Value clk2_39110) { 
return ({ const Value t83153[] = {Value(((-125.0) + ((250.0 * (v_39623 + 1.0)) / 3.0)))}; call(clk2_39110, undefined, t83153, uint32_t(1)); });
}
// function 3767
Value w5836(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_40126 = c.fn->held_()[1]; const Value W6_40129 = c.fn->held_()[2];  const Value t84379 = listOf(c[0]); Value X_40135 = element(t84379, 0.0); Value y_40136 = element(t84379, 1.0); Value d_40137 = element(t84379, 2.0); Value a2_40138 = element(t84379, 3.0); Value b_40139 = element(t84379, 4.0); Value i_40140 = c[1]; 
{ double k_40141 = 0.0;
for (; (k_40141 <= 4.0); (k_40141 = (k_40141 + 1.0))) {
{
Value w_40142 = ({ const Value t84381[] = {Value((num(d_40137) * ((-52.0) + (20.0 * k_40141))))}; call(clk2_39110, undefined, t84381, uint32_t(1)); }); double c2_40143 = std::cos(num(w_40142)); double s2_40144 = std::sin(num(w_40142));
(void)({ const Value t84382 = p_40126; ({ const Value t84383[] = {((truthy(i_40140) ? (k_40141 == 4.0) : (k_40141 == 0.0)) ? TX(5098) : W6_40129), Value((truthy(Jmod(k_40141, 2.0)) ? 1.0 : 2.0)), add(X_40135, Value((c2_40143 * 20.5))), add(y_40136, Value((s2_40144 * 20.5))), add(X_40135, Value((c2_40143 * 15.8))), add(y_40136, Value((s2_40144 * 15.8)))}; invoke(t84382, NM(195), SITE(54986), t84383, uint32_t(6)); }); });
}
} }
(void)({ const Value t84384 = p_40126; ({ const Value t84385[] = {a2_40138, Value((num(X_40135) - (num(d_40137) * 11.0))), add(y_40136, Value(6.0)), Value(6.4), W6_40129, made(SHAPE(96), {Value(5.0)})}; invoke(t84384, NM(565), SITE(54987), t84385, uint32_t(6)); }); });
(void)({ const Value t84386 = p_40126; ({ const Value t84387[] = {b_40139, add(X_40135, Value((num(d_40137) * 11.0))), add(y_40136, Value(6.0)), Value(6.4), W6_40129, made(SHAPE(96), {Value(5.0)})}; invoke(t84386, NM(565), SITE(54988), t84387, uint32_t(6)); }); });
return undefined;
}
// max 3852
Value w5846(const Call& c) { (void)c;     Value r_40195 = c[0]; 
return Value((std::ceil(((num(r_40195) * 1.05) / 1000.0)) * 1000.0));
}
// mix2 4650
Value w5880(const Call& c) { (void)c;     Value a2_40396 = c[0]; Value b_40397 = c[1]; Value f3_40398 = c[2]; 
return add(a2_40396, Value(((num(b_40397) - num(a2_40396)) * num(f3_40398))));
}
// function 4928
Value w5905(const Call& c) { (void)c;   const Value g_40607 = c.fn->held_()[0];  Value s2_40608 = c[0]; 
return ({ const Value t85243 = g_40607; ({ Arr* t85244 = array(1); spread(t85244, s2_40608); const Value t85244r = invoke(t85243, NM(226), SITE(55523), t85244->a, uint32_t(t85244->n)); keep(t85244); t85244r; }); });
}
// X 6515
Value w6039(const Call& c) { (void)c;     Value f3_41338 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_41338))));
}
// function 6995
Value w6101(const Call& c) { (void)c;   const Value p_41571 = c.fn->held_()[0]; const Value x_41577 = c.fn->held_()[1]; const Value v_41574 = c.fn->held_()[2]; const Value f3_41578 = c.fn->held_()[3];  Value i_41579 = c[0]; Value q2_41580 = c[1]; 
return ({ const Value t88300 = p_41571; ({ const Value t88301[] = {add(x_41577, Value((num(i_41579) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t88303 = get(v_41574, NM(186), SITE(57488)); truthy(t88303) ? t88303 : ({ const Value t88302 = get(v_41574, NM(171), SITE(57489)); !truthy(t88302) ? t88302 : Value(less(q2_41580, f3_41578, 0)); }); })) ? TX(5920) : TX(5924))}; invoke(t88300, NM(227), SITE(57490), t88301, uint32_t(5)); }); });
}
// row 8645
Value w6168(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41908 = c[0]; 
bool was_41909 = G.up_303;
(void)(G.up_303 = true);
(void)({ const Value t88933 = global(NM(282), SITE(58025)); ({ const Value t88934[] = {Value(true)}; invoke(t88933, NM(603), SITE(58026), t88934, uint32_t(1)); }); });
{ Finally fin_88935([&] {
(void)(G.up_303 = was_41909);
(void)({ const Value t88936 = global(NM(282), SITE(58027)); ({ const Value t88937[] = {Value(was_41909)}; invoke(t88936, NM(603), SITE(58028), t88937, uint32_t(1)); }); });
});
{
return call(f3_41908, undefined, nullptr, uint32_t(0));
}
}
}
// partOf 8844
Value w6192(const Call& c) { Globals& G = *now_; (void)c;     Value a2_41968 = c[0]; Value b_41969 = c[1]; Value d_41970 = c[2]; Value e_41971 = c[3]; Value f3_41972 = c[4]; 
if (!truthy(G.c_276)) {
return call(f3_41972, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_276, NM(278), SITE(58083)), Value(true))) {
{
Value o_41974 = G.c_276; Value was2_41975 = listed({get(o_41974, NM(2465), SITE(58084)), get(o_41974, NM(2466), SITE(58085)), get(o_41974, NM(2467), SITE(58086)), get(o_41974, NM(2468), SITE(58087))});
(void)({ const Value t89006 = a2_41968; set(o_41974, NM(2465), t89006, SITE(58088)); t89006; });
(void)({ const Value t89007 = b_41969; set(o_41974, NM(2466), t89007, SITE(58089)); t89007; });
(void)({ const Value t89008 = d_41970; set(o_41974, NM(2467), t89008, SITE(58090)); t89008; });
(void)({ const Value t89009 = e_41971; set(o_41974, NM(2468), t89009, SITE(58091)); t89009; });
(void)call(f3_41972, undefined, nullptr, uint32_t(0));
(void)({ const Value t89010 = was2_41975; const Value t89011 = listOf(t89010); ({ const Value t89012 = element(t89011, 0.0); set(o_41974, NM(2465), t89012, SITE(58092)); t89012; }); ({ const Value t89013 = element(t89011, 1.0); set(o_41974, NM(2466), t89013, SITE(58093)); t89013; }); ({ const Value t89014 = element(t89011, 2.0); set(o_41974, NM(2467), t89014, SITE(58094)); t89014; }); ({ const Value t89015 = element(t89011, 3.0); set(o_41974, NM(2468), t89015, SITE(58095)); t89015; }); t89010; });
return undefined;
}
}
Value was_41973 = listed({G.x0_277, G.y0_278, G.x1_279, G.y1_280});
(void)(G.x0_277 = a2_41968);
(void)(G.y0_278 = b_41969);
(void)(G.x1_279 = d_41970);
(void)(G.y1_280 = e_41971);
(void)call(f3_41972, undefined, nullptr, uint32_t(0));
(void)({ const Value t89016 = was_41973; const Value t89017 = listOf(t89016); G.x0_277 = element(t89017, 0.0); G.y0_278 = element(t89017, 1.0); G.x1_279 = element(t89017, 2.0); G.y1_280 = element(t89017, 3.0); t89016; });
return undefined;
}
// gothic 10006
Value w6285(const Call& c) { (void)c;     Value P14_42540 = c[0]; Value l_42541 = c[1]; Value q2_42542 = c[2]; 
const Value t90277 = P14_42540; needObject(t90277); Value c2_42543 = get(t90277, NM(99), SITE(59017));
(void)({ const Value t90278 = c2_42543; invoke(t90278, NM(132), SITE(59018), nullptr, uint32_t(0)); });
for (Walk t90279(l_42541); t90279.next();) { const Value t90280 = listOf(t90279.now()); Value a2_42544 = element(t90280, 0.0); Value b_42545 = element(t90280, 1.0); Value w_42546 = element(t90280, 2.0); Value h4_42547 = element(t90280, 3.0);
{
(void)({ const Value t90281 = c2_42543; ({ const Value t90282[] = {({ const Value t90283 = P14_42540; ({ const Value t90284[] = {a2_42544}; invoke(t90283, NM(76), SITE(59019), t90284, uint32_t(1)); }); }), ({ const Value t90285 = P14_42540; ({ const Value t90286[] = {b_42545}; invoke(t90285, NM(198), SITE(59020), t90286, uint32_t(1)); }); })}; invoke(t90281, NM(139), SITE(59021), t90282, uint32_t(2)); }); });
(void)({ const Value t90287 = c2_42543; ({ const Value t90288[] = {({ const Value t90289 = P14_42540; ({ const Value t90290[] = {a2_42544}; invoke(t90289, NM(76), SITE(59022), t90290, uint32_t(1)); }); }), ({ const Value t90291 = P14_42540; ({ const Value t90292[] = {Value(({ Value t90293 = add(b_42545, h4_42547); (num(t90293) - (num(w_42546) * 0.8)); }))}; invoke(t90291, NM(198), SITE(59023), t90292, uint32_t(1)); }); })}; invoke(t90287, NM(138), SITE(59024), t90288, uint32_t(2)); }); });
(void)({ const Value t90294 = c2_42543; ({ const Value t90295[] = {({ const Value t90296 = P14_42540; ({ const Value t90297[] = {a2_42544}; invoke(t90296, NM(76), SITE(59025), t90297, uint32_t(1)); }); }), ({ const Value t90298 = P14_42540; ({ const Value t90299[] = {Value(({ Value t90300 = add(b_42545, h4_42547); (num(t90300) - (num(w_42546) * 0.2)); }))}; invoke(t90298, NM(198), SITE(59026), t90299, uint32_t(1)); }); }), ({ const Value t90301 = P14_42540; ({ const Value t90302[] = {add(a2_42544, Value((num(w_42546) / 2.0)))}; invoke(t90301, NM(76), SITE(59027), t90302, uint32_t(1)); }); }), ({ const Value t90303 = P14_42540; ({ const Value t90304[] = {add(b_42545, h4_42547)}; invoke(t90303, NM(198), SITE(59028), t90304, uint32_t(1)); }); })}; invoke(t90294, NM(322), SITE(59029), t90295, uint32_t(4)); }); });
(void)({ const Value t90305 = c2_42543; ({ const Value t90306[] = {({ const Value t90307 = P14_42540; ({ const Value t90308[] = {add(a2_42544, w_42546)}; invoke(t90307, NM(76), SITE(59030), t90308, uint32_t(1)); }); }), ({ const Value t90309 = P14_42540; ({ const Value t90310[] = {Value(({ Value t90311 = add(b_42545, h4_42547); (num(t90311) - (num(w_42546) * 0.2)); }))}; invoke(t90309, NM(198), SITE(59031), t90310, uint32_t(1)); }); }), ({ const Value t90312 = P14_42540; ({ const Value t90313[] = {add(a2_42544, w_42546)}; invoke(t90312, NM(76), SITE(59032), t90313, uint32_t(1)); }); }), ({ const Value t90314 = P14_42540; ({ const Value t90315[] = {Value(({ Value t90316 = add(b_42545, h4_42547); (num(t90316) - (num(w_42546) * 0.8)); }))}; invoke(t90314, NM(198), SITE(59033), t90315, uint32_t(1)); }); })}; invoke(t90305, NM(322), SITE(59034), t90306, uint32_t(4)); }); });
(void)({ const Value t90317 = c2_42543; ({ const Value t90318[] = {({ const Value t90319 = P14_42540; ({ const Value t90320[] = {add(a2_42544, w_42546)}; invoke(t90319, NM(76), SITE(59035), t90320, uint32_t(1)); }); }), ({ const Value t90321 = P14_42540; ({ const Value t90322[] = {b_42545}; invoke(t90321, NM(198), SITE(59036), t90322, uint32_t(1)); }); })}; invoke(t90317, NM(138), SITE(59037), t90318, uint32_t(2)); }); });
}
}
(void)({ const Value t90325 = ({ const Value t90323 = P14_42540; ({ const Value t90324[] = {q2_42542}; invoke(t90323, NM(199), SITE(59038), t90324, uint32_t(1)); }); }); set(c2_42543, NM(49), t90325, SITE(59039)); t90325; });
(void)({ const Value t90326 = c2_42543; invoke(t90326, NM(134), SITE(59040), nullptr, uint32_t(0)); });
return undefined;
}
// poly2 10609
Value f6347(Value l_42836, Value q2_42837, Value line8_42838, Value c2_42811, Value K_42807) { if (missing(line8_42838)) line8_42838 = Value(true); 
(void)({ const Value t91171 = c2_42811; invoke(t91171, NM(132), SITE(59529), nullptr, uint32_t(0)); });
(void)({ const Value t91172 = l_42836; ({ const Value t91173[] = {Value(function(w6348, "", 2, {c2_42811}, 2))}; invoke(t91172, NM(12), SITE(59530), t91173, uint32_t(1)); }); });
(void)({ const Value t91174 = c2_42811; invoke(t91174, NM(137), SITE(59531), nullptr, uint32_t(0)); });
(void)({ const Value t91175 = q2_42837; set(c2_42811, NM(49), t91175, SITE(59532)); t91175; });
(void)({ const Value t91176 = c2_42811; invoke(t91176, NM(134), SITE(59533), nullptr, uint32_t(0)); });
if (truthy(line8_42838)) {
{
(void)({ const Value t91179 = ({ const Value t91177 = K_42807; ({ const Value t91178[] = {get(K_42807, NM(195), SITE(59534)), Value(0.5)}; invoke(t91177, NM(188), SITE(59535), t91178, uint32_t(2)); }); }); set(c2_42811, NM(131), t91179, SITE(59536)); t91179; });
(void)({ const double t91180 = 0.8; set(c2_42811, NM(135), Value(t91180), SITE(59537)); t91180; });
(void)({ const Value t91181 = c2_42811; invoke(t91181, NM(136), SITE(59538), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lamp 10956
Value w6366(const Call& c) { Globals& G = *now_; (void)c;     Value K_43000 = c[0]; Value off3_43001 = c[1]; Value a2_43002 = c[2]; Value t91593 = c[3]; if (t91593.undef()) t91593 = G.WARM5_409; Value col_43003 = t91593; 
return ({ const Value t91594 = K_43000; ({ const Value t91595[] = {({ const Value t91596 = get(K_43000, NM(190), SITE(59797)); ({ const Value t91597[] = {off3_43001}; invoke(t91596, NM(229), SITE(59798), t91597, uint32_t(1)); }); }), col_43003, a2_43002}; invoke(t91594, NM(189), SITE(59799), t91595, uint32_t(3)); }); });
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
// pit 14051
Value w6564(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44541 = c[0]; Value X_44542 = c[1]; 
return ({ const Value t96355[] = {({ const Value t96356[] = {sd_44541, Value(1680.0), Value((num(X_44542) / 2900.0))}; call(G.noise_30, undefined, t96356, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_28, undefined, t96355, uint32_t(3)); });
}
// shade 14572
Value w6621(const Call& c) { (void)c;     Value sd_44908 = c[0]; Value e_44909 = c[1]; Value n3_44910 = c[2]; 
double v_44912 = f6622(e_44909, sd_44908, n3_44910);
return Value(((v_44912 == f6622(Value((num(e_44909) - 1.0)), sd_44908, n3_44910)) ? Jmod((v_44912 + 1.0), num(n3_44910)) : v_44912));
}
// species 15044
Value w6652(const Call& c) { (void)c;     Value r_44991 = c[0]; 
return (less(r_44991, Value(0.5), 0) ? listed({TX(70), Value(9.0), Value(17.0)}) : (less(r_44991, Value(0.85), 0) ? listed({TX(90), Value(12.0), Value(21.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// wait 18361
Value w6812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45687 = c[0]; 
return Value(({ Value t98919 = get(q2_45687, NM(1511), SITE(64574)); (num(t98919) - ({ double t98918 = (num(({ const Value t98916 = get(q2_45687, NM(2384), SITE(64575)); truthy(t98916) ? t98916 : get(q2_45687, NM(1511), SITE(64576)); })) * 0.9); (t98918 * std::log((1.0 - (0.97 * num(({ const Value t98917 = self; invoke(t98917, NM(1274), SITE(64577), nullptr, uint32_t(0)); })))))); })); }));
}
// pay 19575
Value w6927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead2_46221 = c[0]; 
double i_46222 = (truthy(ahead2_46221) ? 0.0 : 1.0);
if (less(element(get(self, NM(2564), SITE(66198)), i_46222), Value(1.0), 0)) {
return Value(false);
}
({ const Value t100399 = get(self, NM(2564), SITE(66199)); const Value t100400 = Value(i_46222); const Value t100401 = element(t100399, t100400); const double t100402 = (num(t100401) - 1.0); put(t100399, t100400, Value(t100402)); t100402; });
return Value(true);
}
// sane 20539
Value w7014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46731 = c[0]; Value s2_46732 = c[1]; 
Value v_46733 = ({ const Value t101834 = self; ({ const Value t101835[] = {o_46731, ({ const Value t101836 = get(self, NM(1204), SITE(67630)); ({ const Value t101837[] = {s2_46732}; invoke(t101836, NM(6), SITE(67631), t101837, uint32_t(1)); }); })}; invoke(t101834, NM(2539), SITE(67632), t101835, uint32_t(2)); }); });
{ double q2_46734 = 1.0;
for (; ({ double t101841 = q2_46734; (t101841 < (6.0 + ({ double t101840 = (({ Value t101839 = v_46733; (num(t101839) * num(v_46733)); }) / 1.6); (t101840 / G.STEP_617); }))); }); (q2_46734 = (q2_46734 + 1.0))) {
{
Value x_46735 = ({ const Value t101842 = self; ({ const Value t101843[] = {o_46731, ({ const Value t101844 = get(self, NM(1204), SITE(67633)); ({ const Value t101845[] = {add(s2_46732, Value(({ double t101847 = ({ Value t101846 = get(o_46731, NM(85), SITE(67634)); (num(t101846) * q2_46734); }); (t101847 * G.STEP_617); })))}; invoke(t101844, NM(6), SITE(67635), t101845, uint32_t(1)); }); })}; invoke(t101842, NM(2539), SITE(67636), t101843, uint32_t(2)); }); });
if (less(x_46735, v_46733, 0)) {
(void)(v_46733 = Value(({ Value t101850 = v_46733; Jmin(num(t101850), std::sqrt(({ double t101849 = (num(x_46735) * num(x_46735)); (t101849 + ({ double t101848 = (1.6 * (q2_46734 - 1.0)); (t101848 * G.STEP_617); })); }))); })));
}
}
} }
return v_46733;
}
// scratch 21812
Value w7146(const Call& c) { Globals& G = *now_; (void)c;     Value t_47185 = c[0]; 
return made(SHAPE(1258), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t103146[] = {Value((num(t_47185) * 13.0))}; call(G.sin2_668, undefined, t103146, uint32_t(1)); })))))}), G.E_682, Value(0.12), Value(0.02)});
}
// itch 21813
Value w7147(const Call& c) { Globals& G = *now_; (void)c;     Value t_47186 = c[0]; 
return made(SHAPE(1265), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t103147[] = {Value((num(t_47186) * 12.0))}; call(G.sin2_668, undefined, t103147, uint32_t(1)); })))))}), G.E_682, Value(1.0)});
}
// pump 21841
Value w7165(const Call& c) { Globals& G = *now_; (void)c;     Value t_47207 = c[0]; 
double u_47208 = (0.5 + (0.5 * num(({ const Value t103185[] = {Value((num(t_47207) * 9.0))}; call(G.sin2_668, undefined, t103185, uint32_t(1)); }))));
return made(SHAPE(1273), {Value((0.28 + (0.14 * u_47208))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_47208)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// STRIDE 22814
Value w7187(const Call& c) { Globals& G = *now_; (void)c;     Value name_47291 = c[0]; Value run9_47292 = c[1]; Value t103340 = c[2]; if (t103340.undef()) t103340 = Value(1.0); Value k_47293 = t103340; 
Value q2_47294 = element(G.KIN_719, name_47291);
if (!truthy(q2_47294)) {
return Value((truthy(element(G.GO_724, name_47291)) ? (num(({ const Value t103341 = G.GO_724; const Value t103342 = element(t103341, name_47291); ({ const Value t103343[] = {run9_47292}; call(t103342, t103341, t103343, uint32_t(1)); }); })) * num(k_47293)) : 0.0));
}
Value d_47295 = element(({ Value t103344 = G.GAITS_721; element(t103344, (truthy(run9_47292) ? (truthy(get(q2_47294, NM(732), SITE(69170))) ? TX(436) : TX(437)) : TX(49))); }), 1.0);
return Value((({ double t103346 = ((2.0 * num(({ const Value t103345[] = {q2_47294, run9_47292, d_47295}; call(G.reach__723, undefined, t103345, uint32_t(3)); }))) / num(d_47295)); (t103346 * num(get(q2_47294, NM(81), SITE(69171)))); }) * num(k_47293)));
}
// function 26218
Value w7318(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_47805 = c.fn->held_()[0];  Value a2_47808 = c[0]; 
return Value(((((((!truthy(get(a2_47808, NM(896), SITE(69826))) && !truthy(get(a2_47808, NM(919), SITE(69827)))) && !truthy(get(a2_47808, NM(904), SITE(69828)))) && less(({ const Value t104308[] = {Value((num(get(a2_47808, NM(0), SITE(69829))) - num(D9_47805)))}; call(G.abs5_858, undefined, t104308, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_47808, NM(74), SITE(69830)), Value(23.5), 1)) && less(get(a2_47808, NM(74), SITE(69831)), Value(26.3), 0)) && (({ Value t104309 = get(a2_47808, NM(79), SITE(69832)); !equal(t104309, ({ 0.0; undefined; })); }) || (less(get(a2_47808, NM(74), SITE(69833)), Value(24.6), 1) && less(get(a2_47808, NM(74), SITE(69834)), Value(25.5), 0)))));
}
// function 27132
Value w7374(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_47990 = c.fn->held_()[0];  Value g_48003 = c[0]; 
return listed({(less(get(g_48003, NM(93), SITE(70493)), Value(0.0), 0) ? get(g_48003, NM(882), SITE(70491)) : get(g_48003, NM(81), SITE(70492))), get(g_48003, NM(11), SITE(70494)), (truthy(({ const bool t105158 = less(get(g_48003, NM(93), SITE(70496)), Value(0.0), 0); !t105158 ? Value(t105158) : ({ const Value t105157 = ({ const Value t105154 = ({ const Value t105152 = ({ const Value t105150 = get(self, NM(815), SITE(70497)); !truthy(t105150) ? t105150 : Value(equal(lane3_47990, TX(6188))); }); !truthy(t105152) ? t105152 : Value(({ Value t105151 = get(get(self, NM(815), SITE(70498)), NM(81), SITE(70499)); less(t105151, get(g_48003, NM(81), SITE(70500)), 1); })); }); !truthy(t105154) ? t105154 : Value(({ Value t105153 = get(get(self, NM(815), SITE(70501)), NM(81), SITE(70502)); less(t105153, get(g_48003, NM(882), SITE(70503)), 0); })); }); truthy(t105157) ? t105157 : ({ const Value t105155 = get(self, NM(156), SITE(70504)); ({ const Value t105156[] = {Value(function(w7375, "", 1, {g_48003, lane3_47990}, 2))}; invoke(t105155, NM(8), SITE(70505), t105156, uint32_t(1)); }); }); }); })) ? ({ const Value t105149[] = {get(g_48003, NM(11), SITE(70495))}; call(G.into_837, undefined, t105149, uint32_t(1)); }) : Value(0.0))});
}
// past 27262
bool f7391(Value q2_48092, Value hit2_48063, Value g_48042) { 
return (!truthy(get(q2_48092, NM(823), SITE(70991))) || ({ Value t105601 = get(q2_48092, NM(445), SITE(70992)); less(t105601, Value(({ double t105600 = ({ double t105599 = (truthy(hit2_48063) ? ({ Value t105598 = ({ Value t105597 = get(get(hit2_48063, NM(204), SITE(70993)), NM(0), SITE(70994)); add(t105597, get(get(hit2_48063, NM(204), SITE(70995)), NM(100), SITE(70996))); }); (num(t105598) - num(get(g_48042, NM(81), SITE(70997)))); }) : 5.0); (t105599 + (num(get(g_48042, NM(11), SITE(70998))) / 2.0)); }); (t105600 + (truthy(get(get(q2_48092, NM(823), SITE(70999)), NM(310), SITE(71000))) ? 4.0 : 1.0)); })), 1); }));
}
// function 31950
static Sleeper g7484(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48365 = c[0]; 
Value a2_48366 = ({ const Value t106601 = S37_48365; ({ const Value t106602[] = {TX(888), TX(668)}; invoke(t106601, NM(888), SITE(71770), t106602, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106603 = a2_48366; ({ const Value t106604[] = {get(S37_48365, NM(0), SITE(71771)), get(S37_48365, NM(74), SITE(71772))}; invoke(t106603, NM(886), SITE(71773), t106604, uint32_t(2)); }); })});
Value b_48367 = ({ const Value t106605 = S37_48365; ({ const Value t106606[] = {TX(911), add(get(S37_48365, NM(0), SITE(71774)), Value(0.7)), Value((num(get(S37_48365, NM(74), SITE(71775))) - 0.05))}; invoke(t106605, NM(895), SITE(71776), t106606, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106607 = a2_48366; ({ const Value t106608[] = {TX(166), Value(3.0)}; invoke(t106607, NM(890), SITE(71777), t106608, uint32_t(2)); }); })});
(void)({ const double t106609 = 1.0; set(a2_48366, NM(117), Value(t106609), SITE(71778)); t106609; });
(void)({ const Value t106610 = TX(63); set(a2_48366, NM(118), t106610, SITE(71779)); t106610; });
(void)(co_await Each{({ const Value t106611 = a2_48366; ({ const Value t106612[] = {TX(47), Value(1.2)}; invoke(t106611, NM(890), SITE(71780), t106612, uint32_t(2)); }); })});
if (truthy(({ const Value t106613 = S37_48365; ({ const Value t106614[] = {Value(0.25)}; invoke(t106613, NM(571), SITE(71781), t106614, uint32_t(1)); }); }))) {
{
(void)({ const Value t106615 = S37_48365; ({ const Value t106616[] = {TX(948), Value((-14.0)), b_48367}; invoke(t106615, NM(870), SITE(71782), t106616, uint32_t(3)); }); });
(void)({ const double t106617 = 1.0; set(b_48367, NM(913), Value(t106617), SITE(71783)); t106617; });
(void)(co_await Each{({ const Value t106618 = a2_48366; ({ const Value t106619[] = {TX(907), Value(2.0)}; invoke(t106618, NM(890), SITE(71784), t106619, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106620 = a2_48366; ({ const Value t106621[] = {TX(769), Value(3.0)}; invoke(t106620, NM(890), SITE(71785), t106621, uint32_t(2)); }); })});
(void)({ const double t106622 = 0.0; set(b_48367, NM(913), Value(t106622), SITE(71786)); t106622; });
}
}
(void)(co_await Each{({ const Value t106623 = a2_48366; invoke(t106623, NM(892), SITE(71787), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// z 34034
double f7630(Value g_48836) { 
return (30.0 - num(get(g_48836, NM(820), SITE(73693))));
}
// side 34039
Value w7633(const Call& c) { Globals& G = *now_; (void)c;   const Value g_48836 = c.fn->held_()[0]; const bool near11_48839 = truthy(c.fn->held_()[1]);   
double w_48840 = ((num(({ const Value t109181[] = {g_48836}; call(G.width_827, undefined, t109181, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t109184 = f7630(g_48836); add(Value(t109184), (near11_48839 ? Value((-num(({ const Value t109182[] = {Value(1.35), Value(w_48840)}; call(G.max8_974, undefined, t109182, uint32_t(2)); })))) : ({ const Value t109183[] = {Value(1.45), Value(w_48840)}; call(G.max8_974, undefined, t109183, uint32_t(2)); }))); });
}
// function 34429
Value w7701(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_49038 = c[0]; 
return Value(((!truthy(get(t_49038, NM(1752), SITE(74372))) && ({ Value t109871 = get(t_49038, NM(0), SITE(74373)); less(t109871, Value((num(element(get(self, NM(288), SITE(74374)), 0.0)) - 1.0)), 1); })) && ({ Value t109872 = get(t_49038, NM(0), SITE(74375)); less(t109872, add(element(get(self, NM(288), SITE(74376)), 1.0), Value(1.0)), 0); })));
}
// function 34533
Value w7719(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_49103 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_49102 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_49104 = c.fn->held_()[2];  const Value t110064 = listOf(c[0]); Value zb_49125 = element(t110064, 0.0); Value a3_49126 = element(t110064, 1.0); Value b_49127 = element(t110064, 2.0); 
return Value((less(({ const Value t110065[] = {Value((num(zb_49125) - num(z0_49103->v)))}; call(G.abs7_975, undefined, t110065, uint32_t(1)); }), Value(0.85), 0) && (less(x02_49102->v, a3_49126, 2) ? (({ Value t110066 = x02_49102->v; less(t110066, Value((num(a3_49126) - 1.0)), 1); }) && less(x12_49104, a3_49126, 1)) : (({ Value t110067 = x02_49102->v; less(t110067, add(b_49127, Value(1.0)), 0); }) && less(x12_49104, b_49127, 0)))));
}
// gasflask 34751
Value w7759(const Call& c) { Globals& G = *now_; (void)c;     Value K_49267 = c[0]; Value a2_49268 = c[1]; Value x_49269 = c[2]; Value y_49270 = c[3]; Value m3_49271 = c[4]; Value t_49272 = c[5]; Value line8_49273 = c[6]; 
Value P14_49274 = ({ const Value t110319[] = {K_49267, a2_49268, x_49269, y_49270, m3_49271, line8_49273}; call(G.pen2_997, undefined, t110319, uint32_t(6)); });
(void)({ const Value t110320 = P14_49274; ({ const Value t110321[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t110322[] = {({ const Value t110323 = get(a2_49268, NM(121), SITE(74719)); truthy(t110323) ? t110323 : TX(6279); })}; call(t_49272, undefined, t110322, uint32_t(1)); })}; invoke(t110320, NM(242), SITE(74720), t110321, uint32_t(2)); }); });
(void)({ const Value t110324 = P14_49274; ({ const Value t110325[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t110326[] = {TX(6280)}; call(t_49272, undefined, t110326, uint32_t(1)); })}; invoke(t110324, NM(204), SITE(74721), t110325, uint32_t(5)); }); });
(void)({ const Value t110327 = P14_49274; ({ const Value t110328[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t110329[] = {TX(6281)}; call(t_49272, undefined, t110329, uint32_t(1)); }), Value(0.07)}; invoke(t110327, NM(195), SITE(74722), t110328, uint32_t(3)); }); });
return undefined;
}
// pram 34925
Value w7795(const Call& c) { Globals& G = *now_; (void)c;     Value K_49562 = c[0]; Value a2_49563 = c[1]; Value x_49564 = c[2]; Value y_49565 = c[3]; Value m3_49566 = c[4]; Value t_49567 = c[5]; Value line8_49568 = c[6]; 
Value P14_49569 = ({ const Value t110644[] = {K_49562, a2_49563, x_49564, y_49565, m3_49566, line8_49568}; call(G.pen2_997, undefined, t110644, uint32_t(6)); });
(void)({ const Value t110645[] = {P14_49569, t_49567, Value((-0.26)), Value(0.13)}; call(G.wheel2_998, undefined, t110645, uint32_t(4)); });
(void)({ const Value t110646[] = {P14_49569, t_49567, Value(0.26), Value(0.13)}; call(G.wheel2_998, undefined, t110646, uint32_t(4)); });
(void)({ const Value t110647 = P14_49569; ({ const Value t110648[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t110649[] = {({ const Value t110650 = get(a2_49563, NM(121), SITE(74848)); truthy(t110650) ? t110650 : TX(6228); })}; call(t_49567, undefined, t110649, uint32_t(1)); })}; invoke(t110647, NM(242), SITE(74849), t110648, uint32_t(2)); }); });
(void)({ const Value t110651 = P14_49569; ({ const Value t110652[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t110653[] = {TX(69)}; call(t_49567, undefined, t110653, uint32_t(1)); }), Value(0.03)}; invoke(t110651, NM(195), SITE(74850), t110652, uint32_t(3)); }); });
(void)({ const Value t110654 = get(P14_49569, NM(99), SITE(74851)); invoke(t110654, NM(132), SITE(74852), nullptr, uint32_t(0)); });
(void)({ const Value t110655 = get(P14_49569, NM(99), SITE(74853)); ({ const Value t110656[] = {({ const Value t110657 = P14_49569; ({ const Value t110658[] = {Value(0.1)}; invoke(t110657, NM(76), SITE(74854), t110658, uint32_t(1)); }); }), ({ const Value t110659 = P14_49569; ({ const Value t110660[] = {Value(0.7)}; invoke(t110659, NM(198), SITE(74855), t110660, uint32_t(1)); }); }), Value((0.28 * num(m3_49566))), (less(get(a2_49563, NM(85), SITE(74856)), Value(0.0), 1) ? Value(((-num(G.PI8_977)) / 2.0)) : G.PI8_977), Value((less(get(a2_49563, NM(85), SITE(74857)), Value(0.0), 1) ? 0.0 : (num(G.PI8_977) * 1.5)))}; invoke(t110655, NM(146), SITE(74858), t110656, uint32_t(5)); }); });
(void)({ const Value t110661 = get(P14_49569, NM(99), SITE(74859)); ({ const Value t110662[] = {({ const Value t110663 = P14_49569; ({ const Value t110664[] = {Value(0.1)}; invoke(t110663, NM(76), SITE(74860), t110664, uint32_t(1)); }); }), ({ const Value t110665 = P14_49569; ({ const Value t110666[] = {Value(0.7)}; invoke(t110665, NM(198), SITE(74861), t110666, uint32_t(1)); }); })}; invoke(t110661, NM(138), SITE(74862), t110662, uint32_t(2)); }); });
(void)({ Value t110670 = get(P14_49569, NM(99), SITE(74864)); ({ const Value t110669 = ({ const Value t110667[] = {({ const Value t110668 = get(a2_49563, NM(121), SITE(74863)); truthy(t110668) ? t110668 : TX(6228); })}; call(t_49567, undefined, t110667, uint32_t(1)); }); set(t110670, NM(49), t110669, SITE(74865)); t110669; }); });
(void)({ const Value t110671 = get(P14_49569, NM(99), SITE(74866)); invoke(t110671, NM(134), SITE(74867), nullptr, uint32_t(0)); });
return undefined;
}
// dust 35005
Value w7802(const Call& c) { Globals& G = *now_; (void)c;     Value K_49624 = c[0]; Value a2_49625 = c[1]; Value x_49626 = c[2]; Value y_49627 = c[3]; Value m3_49628 = c[4]; Value t_49629 = c[5]; 
Value P14_49630 = ({ const Value t110796[] = {K_49624, a2_49625, x_49626, y_49627, m3_49628}; call(G.pen2_997, undefined, t110796, uint32_t(5)); }); double al_49631 = (1.0 - num(({ const Value t110797[] = {Value(({ Value t110799 = get(a2_49625, NM(93), SITE(74938)); (num(t110799) / num(({ const Value t110798 = get(a2_49625, NM(454), SITE(74939)); truthy(t110798) ? t110798 : Value(1.6); }))); }))}; call(G.clamp5_979, undefined, t110797, uint32_t(1)); })));
(void)({ const Value t110800 = get(K_49624, NM(99), SITE(74940)); invoke(t110800, NM(54), SITE(74941), nullptr, uint32_t(0)); });
{ double i_49632 = 0.0;
for (; (i_49632 < 7.0); (i_49632 = (i_49632 + 1.0))) {
{
(void)({ const double t110802 = (0.34 * al_49631); set(get(K_49624, NM(99), SITE(74942)), NM(151), Value(t110802), SITE(74943)); t110802; });
(void)({ const Value t110803 = P14_49630; ({ const Value t110804[] = {Value(({ double t110807 = ({ double t110805 = ((i_49632 - 3.0) * 0.22); (t110805 * (1.0 + (num(get(a2_49625, NM(93), SITE(74944))) * 0.5))); }); (t110807 + (0.06 * std::sin(({ double t110806 = (num(get(K_49624, NM(94), SITE(74945))) * 20.0); (t110806 + i_49632); })))); })), Value(({ double t110808 = (0.16 + (0.12 * Jmod(i_49632, 3.0))); (t110808 + (num(get(a2_49625, NM(93), SITE(74946))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_49625, NM(93), SITE(74947)))))), ({ const Value t110809[] = {TX(6311)}; call(t_49629, undefined, t110809, uint32_t(1)); }), Value(false)}; invoke(t110803, NM(207), SITE(74948), t110804, uint32_t(5)); }); });
}
} }
(void)({ const Value t110810 = get(K_49624, NM(99), SITE(74949)); invoke(t110810, NM(61), SITE(74950), nullptr, uint32_t(0)); });
return undefined;
}
// function 36298
Value w7852(const Call& c) { (void)c;   const double s2_49914 = num(c.fn->held_()[0]);  Value q3_49920 = c[0]; 
return Value(less(get(q3_49920, NM(82), SITE(75605)), Value((s2_49914 - 420.0)), 1));
}
// function 41231
Value w7958(const Call& c) { (void)c;     const Value t112634 = listOf(c[0]); Value x_50412 = element(t112634, 0.0); Value r_50413 = element(t112634, 1.0); Value rim4_50414 = element(t112634, 2.0); Value style_50415 = element(t112634, 3.0); Value kind3_50416 = element(t112634, 4.0); 
return made(SHAPE(1364), {Value((num(x_50412) / 100.0)), Value((num(r_50413) / 100.0)), Value((num(r_50413) / 100.0)), Value((num(rim4_50414) / 100.0)), style_50415, ({ const Value t112635 = kind3_50416; truthy(t112635) ? t112635 : TX(26); })});
}
// end 43209
Value w8019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_50632 = c[0]; 
return Value(({ Value t113090 = ({ const Value t113084[] = {Value(({ double t113089 = ({ Value t113088 = ({ Value t113087 = add(i_50632, Value(0.15)); add(t113087, Value((0.7 * num(({ const Value t113085 = self; ({ const Value t113086[] = {Value(0.0), i_50632}; invoke(t113085, NM(155), SITE(76614), t113086, uint32_t(2)); }); }))))); }); (num(t113088) * G.G3_1148); }); (t113089 / G.STEP5_1146); }))}; call(G.round5_1150, undefined, t113084, uint32_t(1)); }); (num(t113090) * G.STEP5_1146); }));
}
// band 43608
Value w8101(const Call& c) { (void)c;     Value K_51060 = c[0]; Value R3_51061 = c[1]; Value za_51062 = c[2]; Value zb_51063 = c[3]; Value a2_51064 = c[4]; Value b_51065 = c[5]; 
const Value t113901 = K_51060; needObject(t113901); Value c2_51066 = get(t113901, NM(99), SITE(76927)); Value PX_51067 = get(t113901, NM(260), SITE(76928)); Value PY_51068 = get(t113901, NM(261), SITE(76929)); Value world_51069 = get(t113901, NM(90), SITE(76930)); Value XS_51070 = ({ const Value t113902 = K_51060; ({ const Value t113903[] = {a2_51064, b_51065, get(R3_51061, NM(1118), SITE(76931))}; invoke(t113902, NM(339), SITE(76932), t113903, uint32_t(3)); }); }); double n3_51071 = (num(lengthOf(XS_51070, SITE(76933))) - 1.0);
(void)({ const Value t113904 = c2_51066; invoke(t113904, NM(132), SITE(76934), nullptr, uint32_t(0)); });
{ double k_51075 = 0.0;
for (; (k_51075 <= n3_51071); (k_51075 = (k_51075 + 1.0))) {
{
Value X_51076 = element(XS_51070, k_51075); Value z_51077 = f8102(za_51062, X_51076);
(void)({ const Value t113906 = c2_51066; ({ const Value t113907[] = {({ const Value t113908[] = {X_51076, z_51077}; call(PX_51067, undefined, t113908, uint32_t(2)); }), ({ const Value t113909[] = {({ const Value t113910 = world_51069; ({ const Value t113911[] = {X_51076}; invoke(t113910, NM(338), SITE(76935), t113911, uint32_t(1)); }); }), z_51077}; call(PY_51068, undefined, t113909, uint32_t(2)); })}; invoke(t113906, NM(138), SITE(76936), t113907, uint32_t(2)); }); });
}
} }
{ double k_51078 = n3_51071;
for (; (k_51078 >= 0.0); (k_51078 = (k_51078 - 1.0))) {
{
Value X_51079 = element(XS_51070, k_51078); Value z_51080 = f8102(zb_51063, X_51079);
(void)({ const Value t113913 = c2_51066; ({ const Value t113914[] = {({ const Value t113915[] = {X_51079, z_51080}; call(PX_51067, undefined, t113915, uint32_t(2)); }), ({ const Value t113916[] = {({ const Value t113917 = world_51069; ({ const Value t113918[] = {X_51079}; invoke(t113917, NM(338), SITE(76937), t113918, uint32_t(1)); }); }), z_51080}; call(PY_51068, undefined, t113916, uint32_t(2)); })}; invoke(t113913, NM(138), SITE(76938), t113914, uint32_t(2)); }); });
}
} }
(void)({ const Value t113919 = c2_51066; invoke(t113919, NM(137), SITE(76939), nullptr, uint32_t(0)); });
return undefined;
}
// function 44667
Value w8146(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51481 = c.fn->held_()[0]; const Value ph_51473 = c.fn->held_()[1]; const Value top2_51478 = c.fn->held_()[2]; const Value long3_51479 = c.fn->held_()[3]; const double x02_51476 = num(c.fn->held_()[4]); const double d_51475 = num(c.fn->held_()[5]); const Value slant_51480 = c.fn->held_()[6]; const double wide3_51477 = num(c.fn->held_()[7]);  Value x_51482 = c[0]; Value y_51483 = c[1]; 
Value m3_51484 = ({ const Value t114451[] = {add(Value((num(x_51482) * 0.12)), s2_51481), Value(({ double t114452 = (num(y_51483) * 0.12); (t114452 + (num(ph_51473) * 0.01)); }))}; call(G.fb_1196, undefined, t114451, uint32_t(2)); }); Value m22_51485 = ({ const Value t114453[] = {add(Value((num(x_51482) * 0.8)), s2_51481), Value((num(y_51483) * 0.8))}; call(G.fb_1196, undefined, t114453, uint32_t(2)); }); Value m32_51486 = ({ const Value t114454[] = {Value((num(x_51482) * 2.2)), add(Value((num(y_51483) * 2.2)), s2_51481)}; call(G.fb_1196, undefined, t114454, uint32_t(2)); }); double q2_51487 = (({ double t114455 = (num(top2_51478) - num(y_51483)); (t114455 + (0.1 * num(m3_51484))); }) / num(long3_51479)); Value p_51488 = ({ const Value t114456[] = {Value(q2_51487)}; call(G.clamp_25, undefined, t114456, uint32_t(1)); }); double P14_51489 = Jmax(0.0, q2_51487); double X_51490 = (({ double t114457 = (num(x_51482) - x02_51476); (t114457 + (((d_51475 * num(slant_51480)) * num(long3_51479)) * ((0.25 * P14_51489) + ((0.75 * P14_51489) * P14_51489)))); }) / wide3_51477); Value reach5_51491 = ({ const Value t114458[] = {Value(({ double t114461 = (0.62 + (0.9 * num(({ const Value t114459[] = {add(Value((X_51490 * 0.16)), s2_51481), Value(0.3)}; call(G.fb_1196, undefined, t114459, uint32_t(2)); })))); (t114461 + (0.35 * num(({ const Value t114460[] = {add(Value((X_51490 * 0.6)), s2_51481), Value(0.7)}; call(G.fb_1196, undefined, t114460, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t114458, uint32_t(3)); });
Value th_51492 = ({ const Value t114462[] = {add(Value((X_51490 * 0.24)), s2_51481), Value(({ double t114463 = (num(p_51488) * 0.05); (t114463 + (num(s2_51481) * 0.37)); }))}; call(G.fb_1196, undefined, t114462, uint32_t(2)); }); Value t2_51493 = ({ const Value t114464[] = {add(Value((X_51490 * 0.85)), s2_51481), Value(({ double t114465 = (num(p_51488) * 0.09); (t114465 + (0.01 * num(m22_51485))); }))}; call(G.fb_1196, undefined, t114464, uint32_t(2)); }); double t_51494 = ({ double t114471 = ({ double t114469 = (std::exp((((-X_51490) * X_51490) * 1.1)) * num(({ const Value t114466[] = {Value(({ double t114467 = (0.3 + (1.2 * num(th_51492))); (t114467 + (0.9 * num(t2_51493))); }))}; call(G.clamp_25, undefined, t114466, uint32_t(1)); }))); (t114469 * num(({ const Value t114468[] = {Value(q2_51487), Value((-0.06)), Value(0.1)}; call(G.ease_28, undefined, t114468, uint32_t(3)); }))); }); (t114471 * (1.0 - num(({ const Value t114470[] = {Value(q2_51487), Value((num(reach5_51491) * 0.35)), reach5_51491}; call(G.ease_28, undefined, t114470, uint32_t(3)); })))); }); double v_51495 = (({ double t114472 = (num(y_51483) - num(top2_51478)); (t114472 + (0.1 * num(m3_51484))); }) / 0.075); double cap3_51496 = (std::exp(((((-X_51490) * X_51490) * 0.8) - ((v_51495 * v_51495) * ((v_51495 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t114473[] = {Value(({ double t114474 = (0.55 + (1.3 * num(m22_51485))); (t114474 + (0.7 * num(m32_51486))); }))}; call(G.clamp_25, undefined, t114473, uint32_t(1)); })));
(void)(G.A_1198 = Value((1.0 - std::exp(((-1.6) * (cap3_51496 + (t_51494 * 0.9)))))));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.2 * (1.0 - num(G.A_1198)))));
return undefined;
}
// paper 45604
Value w8202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51839 = c[0]; 
Value id_51840 = ({ double t115093 = (num(get(q2_51839, NM(581), SITE(77438))) * 1000.0); add(Value(t115093), get(q2_51839, NM(1160), SITE(77439))); });
Value m3_51841 = ({ const Value t115094 = get(self, NM(1629), SITE(77440)); ({ const Value t115095[] = {id_51840}; invoke(t115094, NM(147), SITE(77441), t115095, uint32_t(1)); }); });
if (!truthy(get(q2_51839, NM(642), SITE(77442)))) {
{
Value e_51842 = ({ Value t115096 = get(q2_51839, NM(581), SITE(77443)); f1780(t115096, get(q2_51839, NM(1160), SITE(77444)), undefined, undefined); });
(void)({ const Value t115097 = get(e_51842, NM(642), SITE(77445)); set(q2_51839, NM(642), t115097, SITE(77446)); t115097; });
(void)({ const Value t115098 = get(e_51842, NM(192), SITE(77447)); set(q2_51839, NM(192), t115098, SITE(77448)); t115098; });
(void)({ const bool t115099 = true; set(q2_51839, NM(1313), Value(t115099), SITE(77449)); t115099; });
}
}
if (!truthy(m3_51841)) {
{
if (less(get(get(self, NM(1629), SITE(77450)), NM(148), SITE(77451)), Value(8.0), 1)) {
(void)({ const Value t115100 = get(self, NM(1629), SITE(77452)); invoke(t115100, NM(149), SITE(77453), nullptr, uint32_t(0)); });
}
(void)(m3_51841 = ({ Value t115102; t115102 = ({ const Value t115103 = get(q2_51839, NM(192), SITE(77454)); const Value t115104 = get(t115103, NM(593), SITE(77455)); if (t115104.none()) goto L115101; ({ const Value t115105[] = {get(q2_51839, NM(581), SITE(77456)), get(q2_51839, NM(1160), SITE(77457))}; call(t115104, t115103, t115105, uint32_t(2)); }); }); L115101: t115102; }));
if (!truthy(({ Value t115107; t115107 = ({ const Value t115108 = m3_51841; if (t115108.none()) goto L115106; get(t115108, NM(594), SITE(77458)); }); L115106: t115107; }))) {
return null;
}
(void)({ const Value t115109 = get(self, NM(1629), SITE(77459)); ({ const Value t115110[] = {id_51840, m3_51841}; invoke(t115109, NM(150), SITE(77460), t115110, uint32_t(2)); }); });
}
}
return m3_51841;
}
// heavenOf 45712
Value w8205(const Call& c) { Globals& G = *now_; (void)c;     Value w_51890 = c[0]; 
Value h4_51891 = ({ const Value t115224 = G.heavens2_1257; ({ const Value t115225[] = {w_51890}; invoke(t115224, NM(147), SITE(77577), t115225, uint32_t(1)); }); });
if (!truthy(h4_51891)) {
(void)({ const Value t115226 = G.heavens2_1257; ({ const Value t115227[] = {w_51890, (h4_51891 = ({ const Value t115228[] = {w_51890}; construct(G.Heaven_1256, t115228, uint32_t(1)); }))}; invoke(t115226, NM(150), SITE(77578), t115227, uint32_t(2)); }); });
}
return h4_51891;
}
// when 46526
Value w8238(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52074 = c[0]; 
return Value(({ Value t115997 = ({ const Value t115995[] = {get(q2_52074, NM(92), SITE(78286)), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t115995, uint32_t(3)); }); (num(t115997) * (1.0 - num(({ const Value t115996[] = {get(q2_52074, NM(92), SITE(78287)), Value(0.7), Value(0.9)}; call(G.ease_28, undefined, t115996, uint32_t(3)); })))); }));
}
// function 47835
Value w8360(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52748 = c[0]; 
return element(get(R3_52690, NM(1353), SITE(79905)), i_52748);
}
// function 47998
Value w8367(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_52902 = c.fn->held_()[0]; const Value world_52903 = c.fn->held_()[1]; const Value o_52914 = c.fn->held_()[2]; const Value z_52915 = c.fn->held_()[3]; const Value time_52906 = c.fn->held_()[4]; const Value c2_52896 = c.fn->held_()[5]; const Value x_52917 = c.fn->held_()[6]; const double m3_52916 = num(c.fn->held_()[7]); const double big3_52918 = num(c.fn->held_()[8]); const Value cloud_52912 = c.fn->held_()[9]; const double a2_52919 = num(c.fn->held_()[10]);   
Value y_52920 = ({ const Value t118254[] = {({ const Value t118255 = world_52903; ({ const Value t118256[] = {get(o_52914, NM(81), SITE(80149))}; invoke(t118255, NM(338), SITE(80150), t118256, uint32_t(1)); }); }), z_52915}; call(PY_52902, undefined, t118254, uint32_t(2)); });
{ double j_52921 = 0.0;
for (; (j_52921 < 4.0); (j_52921 = (j_52921 + 1.0))) {
{
Value go4_52922 = ({ double t118261 = ({ double t118259 = (num(time_52906) * 2.0); (t118259 * (0.8 + (0.4 * num(({ const Value t118258[] = {Value(j_52921), Value(91.0)}; call(G.hash_29, undefined, t118258, uint32_t(2)); }))))); }); add(Value(t118261), ({ const Value t118260[] = {Value(j_52921), Value(92.0)}; call(G.hash_29, undefined, t118260, uint32_t(2)); })); }); Value u_52923 = ({ const Value t118262[] = {go4_52922}; call(G.frac2_1294, undefined, t118262, uint32_t(1)); }); Value w_52924 = ({ const Value t118263[] = {Value(j_52921), Value(93.0), Value(std::floor(num(go4_52922)))}; call(G.hash_29, undefined, t118263, uint32_t(3)); });
(void)({ double t118267 = (num(x_52917) - (({ Value t118264 = get(o_52914, NM(85), SITE(80151)); (num(t118264) * (0.6 + ((num(u_52923) * num(get(o_52914, NM(141), SITE(80152)))) * 0.16))); }) * m3_52916)); double t118268 = (num(y_52920) - ((({ double t118265 = (0.15 + (0.2 * num(w_52924))); (t118265 + ((0.4 + (0.6 * num(w_52924))) * num(u_52923))); }) * m3_52916) * big3_52918)); double t118269 = ((({ double t118266 = (0.55 + (0.5 * num(w_52924))); (t118266 + (num(add(Value(1.2), w_52924)) * num(u_52923))); }) * m3_52916) * big3_52918); double t118270 = (((0.5 + (0.8 * num(u_52923))) * m3_52916) * big3_52918); f1825(c2_52896, Value(t118267), Value(t118268), Value(t118269), Value(t118270), cloud_52912, Value(((0.42 * (1.0 - num(u_52923))) * a2_52919))); });
}
} }
return undefined;
}
// seen 48108
Value w8375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_53018 = c[0]; 
return add(own8_53018, ({ const Value t118431 = get(self, NM(894), SITE(80290)); truthy(t118431) ? t118431 : Value(0.0); }));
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
// h4 54857
Value f8604(double n3_54642, Value sd_54639) { Globals& G = *now_; 
return ({ const Value t122096[] = {sd_54639, Value(n3_54642)}; call(G.hash_29, undefined, t122096, uint32_t(2)); });
}
// snowy2 55387
Value w8674(const Call& c) { Globals& G = *now_; (void)c;     Value e_54962 = c[0]; 
return ({ const bool t122697 = less(get(e_54962, NM(300), SITE(82987)), Value(0.5), 1); !t122697 ? Value(t122697) : ({ const Value t122696[] = {e_54962}; call(G.day2_1518, undefined, t122696, uint32_t(1)); }); });
}
// function 57144
Value w8834(const Call& c) { (void)c;   const Value K_55593 = c.fn->held_()[0]; const Value z_55595 = c.fn->held_()[1];  Value X_55601 = c[0]; 
return ({ const Value t123909 = get(K_55593, NM(62), SITE(83700)); ({ const Value t123910[] = {X_55601, z_55595}; invoke(t123909, NM(6), SITE(83701), t123910, uint32_t(2)); }); });
}
// function 57626
Value w8863(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55843 = c.fn->held_()[0]; const Value i_55844 = c.fn->held_()[1];   
return ({ const Value t124929[] = {K_55843, i_55844, Value(3.0), Value((num(get(i_55844, NM(74), SITE(84302))) - 3.0)), Value(Jmod(num(get(i_55844, NM(72), SITE(84303))), 71.0)), made(SHAPE(1167), {TX(48), TX(607), Value((-1.0))})}; call(G.people2_1602, undefined, t124929, uint32_t(6)); });
}
// at4 57759
Value w8878(const Call& c) { Globals& G = *now_; (void)c;     Value K_55942 = c[0]; Value q2_55943 = c[1]; Value T4_55944 = c[2]; 
return ({ const Value t125264[] = {K_55942, get(T4_55944, NM(0), SITE(84550)), get(T4_55944, NM(33), SITE(84551)), get(T4_55944, NM(191), SITE(84552)), get(T4_55944, NM(196), SITE(84553)), Value((less(({ const Value t125265 = T4_55944; ({ const Value t125266[] = {Value(41.0)}; invoke(t125265, NM(97), SITE(84554), t125266, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen3_1569, undefined, t125264, uint32_t(6)); });
}
// range2 58354
Value w8952(const Call& c) { (void)c;     Value near__56315 = c[0]; Value far__56316 = c[1]; Value w_56317 = c[2]; 
return Value(function(w8953, "", 5, {near__56315, far__56316, w_56317}, 2));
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
// function 61556
Value w9211(const Call& c) { (void)c;     Value a2_57616 = c[0]; 
return listed({listed({a2_57616, Value(0.0)}), listed({a2_57616, Value(2.7)})});
}
// ropeteam 61865
Value w9253(const Call& c) { Globals& G = *now_; (void)c;     Value K_57844 = c[0]; Value q2_57845 = c[1]; Value T4_57846 = c[2]; 
Value P14_57847 = f89(K_57844, T4_57846, undefined);
(void)({ const Value t129821 = P14_57847; ({ const Value t129822[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t129821, NM(203), SITE(87393), t129822, uint32_t(2)); }); });
(void)({ const Value t129823 = P14_57847; ({ const Value t129824[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t129823, NM(210), SITE(87394), t129824, uint32_t(2)); }); });
(void)({ const Value t129825 = P14_57847; ({ const Value t129826[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t129825, NM(205), SITE(87395), t129826, uint32_t(3)); }); });
double b_57848 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t129827 = (num(get(K_57844, NM(94), SITE(87396))) * 0.1); add(Value(t129827), get(q2_57845, NM(78), SITE(87397))); })))))));
(void)({ const Value t129828 = P14_57847; ({ const Value t129829[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_57848 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t129828, NM(205), SITE(87398), t129829, uint32_t(3)); }); });
(void)({ const Value t129830[] = {K_57844, get(q2_57845, NM(74), SITE(87399)), ({ const Value t129831 = P14_57847; ({ const Value t129832[] = {Value((-1.6))}; invoke(t129831, NM(76), SITE(87400), t129832, uint32_t(1)); }); }), ({ const Value t129833 = P14_57847; ({ const Value t129834[] = {Value((b_57848 - 0.85))}; invoke(t129833, NM(198), SITE(87401), t129834, uint32_t(1)); }); }), Value(((num(get(q2_57845, NM(78), SITE(87402))) * 3.0) + 9.0)), made(SHAPE(1507), {Value(1.0), TX(7018), TX(7019), Value(4.0), TX(7020), made(SHAPE(1240), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_57844, NM(94), SITE(87403))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_1744, undefined, t129830, uint32_t(6)); });
(void)({ const Value t129835[] = {K_57844, q2_57845, Value((-3.8)), made(SHAPE(1164), {TX(608), Value(1.0), Value(4.0), TX(1988)})}; call(G.one4_1743, undefined, t129835, uint32_t(4)); });
(void)({ const Value t129836[] = {K_57844, q2_57845, Value(5.8), made(SHAPE(2), {TX(847), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t129836, uint32_t(5)); });
return undefined;
}
// cottontail 61887
Value w9255(const Call& c) { Globals& G = *now_; (void)c;     Value K_57857 = c[0]; Value q2_57858 = c[1]; 
(void)({ const Value t129852[] = {K_57857, q2_57858, TX(701), Value(2.0), Value(2.4), made(SHAPE(1508), {listed({TX(7021), TX(7022)}), Value(0.8), Value(1.0)})}; call(G.flock_1753, undefined, t129852, uint32_t(6)); });
return undefined;
}
// swimmers 62289
Value w9298(const Call& c) { Globals& G = *now_; (void)c;     Value K_58090 = c[0]; Value q2_58091 = c[1]; Value T4_58092 = c[2]; 
if (!truthy(({ const Value t130413[] = {K_58090, q2_58091}; call(G.byWater_1738, undefined, t130413, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t130414[] = {K_58090}; call(G.out4_1740, undefined, t130414, uint32_t(1)); }))) {
return undefined;
}
Value P14_58093 = f89(K_58090, T4_58092, undefined);
{ double e_58094 = 0.0;
for (; (e_58094 < 3.0); (e_58094 = (e_58094 + 1.0))) {
{
(void)({ const Value t130416 = P14_58093; ({ const Value t130417[] = {Value(((-4.0) + (e_58094 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t130418 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t130418, e_58094); }), Value(false)}; invoke(t130416, NM(204), SITE(87746), t130417, uint32_t(6)); }); });
(void)({ const Value t130419[] = {K_58090, q2_58091, Value(((-3.0) + (e_58094 * 2.7))), made(SHAPE(1533), {((e_58094 == 1.0) ? TX(940) : TX(847)), TX(7048), Value((truthy(double(i32(e_58094) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_58094)}; call(G.one4_1743, undefined, t130419, uint32_t(5)); });
}
} }
(void)({ const Value t130420 = K_58090; ({ const Value t130421[] = {add(get(q2_58091, NM(81), SITE(87747)), Value(5.0)), get(q2_58091, NM(74), SITE(87748)), ({ const Value t130422[] = {K_58090, get(q2_58091, NM(78), SITE(87749)), made(SHAPE(1534), {Value(1.0), TX(7049), TX(940)})}; call(G.kids_271, undefined, t130422, uint32_t(3)); })}; invoke(t130420, NM(96), SITE(87750), t130421, uint32_t(3)); }); });
(void)({ const Value t130423 = P14_58093; ({ const Value t130424[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t130423, NM(207), SITE(87751), t130424, uint32_t(4)); }); });
(void)({ const Value t130425 = P14_58093; ({ const Value t130426[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t130425, NM(207), SITE(87752), t130426, uint32_t(5)); }); });
return undefined;
}
// function 63657
Value w9429(const Call& c) { (void)c;   const Value first3_58899 = c.fn->held_()[0];  Value K_58900 = c[0]; Value n3_58901 = c[1]; Value z_58902 = c[2]; Value i0_58903 = c[3]; Value N8_58904 = c[4]; Value x02_58905 = c[5]; Value dx_58906 = c[6]; Value SP_58907 = c[7]; Value Y_58908 = c[8]; 
bool wet6_58909 = (equal(get(({ Value t132582 = get(K_58900, NM(344), SITE(89083)); element(t132582, get(K_58900, NM(345), SITE(89084))); }), NM(1496), SITE(89085)), TX(1760)) || equal(get(({ Value t132583 = get(K_58900, NM(344), SITE(89086)); element(t132583, get(K_58900, NM(347), SITE(89087))); }), NM(1496), SITE(89088)), TX(1760)));
if (wet6_58909) {
(void)f2391(K_58900, n3_58901, z_58902, i0_58903, N8_58904, x02_58905, dx_58906, SP_58907, Y_58908);
}
(void)({ const Value t132584[] = {K_58900, n3_58901, z_58902, i0_58903, N8_58904, x02_58905, dx_58906, SP_58907, Y_58908}; call(first3_58899, undefined, t132584, uint32_t(9)); });
if (!wet6_58909) {
(void)f2391(K_58900, n3_58901, z_58902, i0_58903, N8_58904, x02_58905, dx_58906, SP_58907, Y_58908);
}
(void)f2400(K_58900, z_58902, i0_58903, N8_58904, x02_58905, dx_58906);
if (equal(z_58902, Value(900.0))) {
(void)f2421(K_58900);
}
(void)f2423(K_58900, z_58902);
if (equal(z_58902, Value(95.0))) {
(void)f2432(K_58900);
}
return undefined;
}
// spot 64445
Value w9518(const Call& c) { Globals& G = *now_; (void)c;     Value K_59224 = c[0]; Value X_59225 = c[1]; Value z_59226 = c[2]; Value t132959 = c[3]; if (t132959.undef()) t132959 = get(K_59224, NM(196), SITE(89189)); Value ink_59227 = t132959; Value t132960 = c[4]; if (t132960.undef()) t132960 = Value(1.0); Value dir_59228 = t132960; Value y_59229 = c[5]; 
return ({ const Value t132961[] = {K_59224, ({ const Value t132962 = K_59224; ({ const Value t132963[] = {X_59225, z_59226}; invoke(t132962, NM(260), SITE(89190), t132963, uint32_t(2)); }); }), ({ const Value t132965 = y_59229; !t132965.none() ? t132965 : ({ const Value t132964[] = {K_59224, X_59225, z_59226}; call(G.floor5_1829, undefined, t132964, uint32_t(3)); }); }), Value(({ Value t132966 = get(K_59224, NM(154), SITE(89191)); (num(t132966) / num(add(z_59226, get(K_59224, NM(249), SITE(89192))))); })), ink_59227, dir_59228}; call(G.pen3_1569, undefined, t132961, uint32_t(6)); });
}
// shirtOf 64694
Value w9531(const Call& c) { Globals& G = *now_; (void)c;     Value K_59297 = c[0]; Value i_59298 = c[1]; 
return ({ Value t133081 = G.CLOTH2_1838; element(t133081, double(i32((num(({ const Value t133080[] = {i_59298, Value(501.0)}; call(G.hash_29, undefined, t133080, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// lions 64838
Value w9568(const Call& c) { Globals& G = *now_; (void)c;     Value K_59443 = c[0]; Value q2_59444 = c[1]; Value T4_59445 = c[2]; 
(void)({ double t133282 = (num(get(q2_59444, NM(81), SITE(89363))) - 1.5); Value t133283 = add(get(q2_59444, NM(74), SITE(89364)), Value(1.5)); Value t133284 = get(q2_59444, NM(78), SITE(89365)); f2458(K_59443, TX(1894), Value(t133282), t133283, Value(5.4), t133284, Value(function(w9569, "", 1, {T4_59445}, 2)), undefined, undefined); });
Value n3_59446 = ({ const Value t133285[] = {T4_59445, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_1837, undefined, t133285, uint32_t(4)); });
{ double j_59448 = 0.0;
for (; less(Value(j_59448), n3_59446, 0); (j_59448 = (j_59448 + 1.0))) {
(void)({ const Value t133287 = K_59443; ({ const Value t133288[] = {TX(7176), Value(({ double t133289 = (num(get(q2_59444, NM(81), SITE(89366))) - 3.0); (t133289 + (j_59448 * 2.4)); })), Value(({ Value t133290 = get(q2_59444, NM(74), SITE(89367)); (num(t133290) - (0.6 * double(i32(j_59448) & i32(1.0)))); })), made(SHAPE(1579), {Value((truthy(double(i32(j_59448) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_59448 == 0.0)), Value(({ double t133291 = (num(get(K_59443, NM(94), SITE(89368))) * 0.8); (t133291 + (j_59448 * 2.0)); })), Value(((std::sin(({ double t133292 = (num(get(K_59443, NM(94), SITE(89369))) * 0.3); (t133292 + (j_59448 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t133287, NM(914), SITE(89370), t133288, uint32_t(4)); }); });
} }
if (less(({ const Value t133293 = T4_59445; ({ const Value t133294[] = {Value(5.0)}; invoke(t133293, NM(97), SITE(89371), t133294, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133295 = K_59443; ({ const Value t133296[] = {TX(7177), add(get(q2_59444, NM(81), SITE(89372)), Value(4.6)), get(q2_59444, NM(74), SITE(89373)), made(SHAPE(1580), {Value((-1.0)), Value((num(get(K_59443, NM(94), SITE(89374))) * 0.8))})}; invoke(t133295, NM(914), SITE(89375), t133296, uint32_t(4)); }); });
}
return undefined;
}
// photo 65192
Value w9623(const Call& c) { Globals& G = *now_; (void)c;     Value K_59717 = c[0]; Value q2_59718 = c[1]; Value T4_59719 = c[2]; 
(void)({ const Value t134170[] = {K_59717, q2_59718, made(SHAPE(1588), {({ Value t134173 = listed({TX(1913), TX(1831), TX(1032), TX(1816)}); element(t134173, double(i32((num(({ const Value t134171 = T4_59719; ({ const Value t134172[] = {Value(1.0)}; invoke(t134171, NM(97), SITE(89924), t134172, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_59718, NM(81), SITE(89925))) - 5.0)), Value(5.0), ({ Value t134176 = listed({TX(7210), TX(1832), TX(7201)}); element(t134176, double(i32((num(({ const Value t134174 = T4_59719; ({ const Value t134175[] = {Value(2.0)}; invoke(t134174, NM(97), SITE(89926), t134175, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_1850, undefined, t134170, uint32_t(3)); });
{ double j_59720 = 0.0;
for (; ({ double t134180 = j_59720; (t134180 < (2.0 + double(i32((num(({ const Value t134178 = T4_59719; ({ const Value t134179[] = {Value(3.0)}; invoke(t134178, NM(97), SITE(89927), t134179, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_59720 = (j_59720 + 1.0))) {
(void)({ const Value t134181 = K_59717; ({ const Value t134182[] = {({ Value t134183 = get(q2_59718, NM(81), SITE(89928)); add(t134183, Value((j_59720 * 1.4))); }), ({ Value t134184 = get(q2_59718, NM(74), SITE(89929)); add(t134184, Value((0.3 * j_59720))); }), ({ Obj* t134185 = object(6); copyInto(t134185, ({ const Value t134186 = K_59717; ({ const Value t134187[] = {({ Value t134188 = get(q2_59718, NM(78), SITE(89930)); add(t134188, Value(j_59720)); })}; invoke(t134186, NM(323), SITE(89931), t134187, uint32_t(1)); }); })); t134185->put(NM(115), Value((less(({ const Value t134189 = T4_59719; ({ const Value t134190[] = {Value((6.0 + j_59720))}; invoke(t134189, NM(97), SITE(89932), t134190, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t134185->put(NM(116), TX(1834)); t134185->put(NM(84), ((j_59720 == 1.0) ? TX(940) : TX(48))); t134185->put(NM(10), (truthy(j_59720) ? ({ 0.0; undefined; }) : TX(607))); t134185->put(NM(85), Value((truthy(j_59720) ? (-1.0) : 1.0))); Value{t134185}; })}; invoke(t134181, NM(96), SITE(89933), t134182, uint32_t(3)); }); });
} }
return undefined;
}
// function 65624
Value w9675(const Call& c) { (void)c;   const double x_60002 = num(c.fn->held_()[0]); const double R3_60003 = num(c.fn->held_()[1]);  Value q2_60007 = c[0]; 
return Value(less(element(q2_60007, 0.0), Value((x_60002 + (R3_60003 * 0.3))), 1));
}
// pen4 67239
Value w9836(const Call& c) { (void)c;     Value K_60678 = c[0]; Value x_60679 = c[1]; Value y_60680 = c[2]; Value m3_60681 = c[3]; Value ink_60682 = c[4]; Value t137102 = c[5]; if (t137102.undef()) t137102 = Value(1.0); Value dir_60683 = t137102; 
const Value t137103 = K_60678; needObject(t137103); Value c2_60684 = get(t137103, NM(99), SITE(91856)); Value X_60685 = Value(function(w9837, "X", 1, {x_60679, m3_60681, dir_60683}, 2)); Value Y_60686 = Value(function(w9838, "Y", 1, {y_60680, m3_60681}, 2));
return made(SHAPE(1621), {X_60685, Y_60686, m3_60681, ink_60682, dir_60683, Value(function(w9839, "area", 2, {c2_60684, X_60685, Y_60686, ink_60682, x_60679, m3_60681, dir_60683, y_60680}, 0)), Value(function(w9840, "lines", 3, {c2_60684, X_60685, Y_60686, ink_60682, x_60679, m3_60681, dir_60683, y_60680}, 0)), Value(function(w9841, "curve", 2, {c2_60684, X_60685, Y_60686, ink_60682, x_60679, m3_60681, dir_60683, y_60680}, 0)), Value(function(w9842, "box", 6, {}, 0)), Value(function(w9843, "disc", 5, {c2_60684, X_60685, Y_60686, m3_60681, ink_60682, x_60679, dir_60683, y_60680}, 0)), Value(function(w9844, "text", 5, {m3_60681, K_60678, c2_60684, X_60685, Y_60686, x_60679, dir_60683, y_60680}, 0))});
}
// lines 67261
Value w9840(const Call& c) { (void)c;   const Value c2_60684 = c.fn->held_()[0]; const Value X_60685 = c.fn->held_()[1]; const Value Y_60686 = c.fn->held_()[2]; const Value ink_60682 = c.fn->held_()[3]; const Value x_60679 = c.fn->held_()[4]; const Value m3_60681 = c.fn->held_()[5]; const Value dir_60683 = c.fn->held_()[6]; const Value y_60680 = c.fn->held_()[7];  Value l_60693 = c[0]; Value col_60694 = c[1]; Value w_60695 = c[2]; 
(void)({ const Value t137116 = c2_60684; invoke(t137116, NM(132), SITE(91864), nullptr, uint32_t(0)); });
for (Walk t137117(l_60693); t137117.next();) { Value q2_60697 = t137117.now();
{ double i_60698 = 0.0;
for (; ({ double t137119 = i_60698; less(Value(t137119), lengthOf(q2_60697, SITE(91865)), 0); }); (i_60698 = (i_60698 + 1.0))) {
(void)({ const Value t137120 = c2_60684; const Value t137121 = element(t137120, (truthy(i_60698) ? TX(87) : TX(88))); ({ const Value t137122[] = {f9837(element(element(q2_60697, i_60698), 0.0), x_60679, m3_60681, dir_60683), Value(f9838(element(element(q2_60697, i_60698), 1.0), y_60680, m3_60681))}; call(t137121, t137120, t137122, uint32_t(2)); }); });
} }
}
(void)({ const Value t137124 = ({ const Value t137123 = col_60694; truthy(t137123) ? t137123 : ink_60682; }); set(c2_60684, NM(131), t137124, SITE(91866)); t137124; });
Value o_60696 = get(c2_60684, NM(135), SITE(91867));
(void)({ const Value t137126 = ({ const Value t137125 = w_60695; truthy(t137125) ? t137125 : o_60696; }); set(c2_60684, NM(135), t137126, SITE(91868)); t137126; });
(void)({ const Value t137127 = c2_60684; invoke(t137127, NM(136), SITE(91869), nullptr, uint32_t(0)); });
(void)({ const Value t137128 = o_60696; set(c2_60684, NM(135), t137128, SITE(91870)); t137128; });
return undefined;
}
// taro 67500
Value w9868(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60885 = c[0]; 
Value m3_60886 = Value(array()); double n3_60887 = 5.0;
{ double i_60888 = 0.0;
for (; (i_60888 < n3_60887); (i_60888 = (i_60888 + 1.0))) {
{
double u_60889 = (((i_60888 / (n3_60887 - 1.0)) * 2.0) - 1.0); double y_60890 = (0.5 + ((0.42 * num(({ const Value t137439[] = {s2_60885, Value(i_60888)}; call(G.hash_29, undefined, t137439, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_60889))))); double x_60891 = (u_60889 * 0.52); double d_60892 = ((u_60889 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t137440 = m3_60886; ({ const Value t137441[] = {({ const Value t137442[] = {Value(0.0), Value(0.0), Value((x_60891 * 0.9)), Value(y_60890), Value(0.014), Value(0.01)}; call(G.stick3_1927, undefined, t137442, uint32_t(6)); })}; invoke(t137440, NM(5), SITE(92001), t137441, uint32_t(1)); }); });
(void)({ const Value t137443 = m3_60886; ({ const Value t137444[] = {listed({listed({Value((x_60891 - (0.02 * d_60892))), Value((y_60890 + 0.1))}), listed({Value((x_60891 + (0.13 * d_60892))), Value((y_60890 + 0.11))}), listed({Value((x_60891 + (0.27 * d_60892))), Value((y_60890 - 0.04))}), listed({Value((x_60891 + (0.33 * d_60892))), Value((y_60890 - 0.24))}), listed({Value((x_60891 + (0.16 * d_60892))), Value((y_60890 - 0.14))}), listed({Value((x_60891 - (0.02 * d_60892))), Value((y_60890 - 0.1))}), listed({Value((x_60891 + (0.01 * d_60892))), Value(y_60890)})})}; invoke(t137443, NM(5), SITE(92002), t137444, uint32_t(1)); }); });
}
} }
return ({ const Value t137445[] = {m3_60886}; call(G.many3_1926, undefined, t137445, uint32_t(1)); });
}
// fern 67525
Value w9878(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137472[] = {Value(5.0), ({ const Value t137473[] = {G.fern_1938}; call(G.mid3_1941, undefined, t137473, uint32_t(1)); })}; call(G.set6_1924, undefined, t137472, uint32_t(2)); });
}
// function 68846
Value w9934(const Call& c) { (void)c;   const double a2_61419 = num(c.fn->held_()[0]); const double w_61422 = num(c.fn->held_()[1]); const double h4_61421 = num(c.fn->held_()[2]); const Value n3_61428 = c.fn->held_()[3];  Value __61429 = c[0]; Value e_61430 = c[1]; 
return listed({listed({Value((a2_61419 + (w_61422 * 0.08))), Value(((h4_61421 * num(add(e_61430, Value(1.0)))) / num(n3_61428)))}), listed({Value((a2_61419 + (w_61422 * 0.92))), Value(((h4_61421 * num(add(e_61430, Value(1.0)))) / num(n3_61428)))})});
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
// species 73596
Value w10281(const Call& c) { (void)c;     Value r_63836 = c[0]; 
return (less(r_63836, Value(0.34), 0) ? listed({TX(1836), Value(5.0), Value(9.0)}) : (less(r_63836, Value(0.62), 0) ? listed({TX(1835), Value(6.0), Value(10.0)}) : (less(r_63836, Value(0.8), 0) ? listed({TX(7233), Value(6.0), Value(11.0)}) : listed({TX(1894), Value(3.0), Value(5.0)}))));
}
// dry 73777
Value w10286(const Call& c) { Globals& G = *now_; (void)c;     Value d_63841 = c[0]; 
return Value(((0.2 * num(({ const Value t145739[] = {d_63841}; call(G.capeGreen_2078, undefined, t145739, uint32_t(1)); }))) - 0.04));
}
// table7 74362
Value w10312(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63881 = c[0]; Value x_63882 = c[1]; Value e_63883 = c[2]; 
const Value t145799 = S37_63881; needObject(t145799); Value P14_63884 = get(t145799, NM(601), SITE(97195)); Value mat5_63885 = get(t145799, NM(197), SITE(97196)); Value q2_63886 = ({ const Value t145800[] = {({ Value t145801 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(72.0), Value(142.0), Value(92.0)})}); element(t145801, Jmod(num(add(get(S37_63881, NM(78), SITE(97197)), e_63883)), 3.0)); })}; call(mat5_63885, undefined, t145800, uint32_t(1)); });
(void)({ const Value t145802 = P14_63884; ({ const Value t145803[] = {Value((num(x_63882) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_63886}; invoke(t145802, NM(204), SITE(97198), t145803, uint32_t(5)); }); });
(void)({ const Value t145804 = P14_63884; ({ const Value t145805[] = {listed({listed({listed({Value((num(x_63882) - 0.34)), Value(0.0)}), listed({Value((num(x_63882) - 0.34)), Value(0.42)})}), listed({listed({add(x_63882, Value(0.34)), Value(0.0)}), listed({add(x_63882, Value(0.34)), Value(0.42)})})}), q2_63886, Value(1.1)}; invoke(t145804, NM(205), SITE(97199), t145805, uint32_t(3)); }); });
if (truthy(get(S37_63881, NM(349), SITE(97200)))) {
{
(void)({ const Value t145806 = P14_63884; ({ const Value t145807[] = {Value((num(x_63882) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t145808[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_63885, undefined, t145808, uint32_t(1)); }), Value(false)}; invoke(t145806, NM(204), SITE(97201), t145807, uint32_t(6)); }); });
(void)({ const Value t145809 = P14_63884; ({ const Value t145810[] = {add(x_63882, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t145811[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_63885, undefined, t145811, uint32_t(1)); }), Value(false)}; invoke(t145809, NM(207), SITE(97202), t145810, uint32_t(5)); }); });
}
}
(void)({ const Value t145812[] = {S37_63881, Value((num(x_63882) - 0.72)), Value((num(e_63883) * 2.0)), made(SHAPE(175), {Value(1.0), TX(606)})}; call(G.sit_2091, undefined, t145812, uint32_t(4)); });
if (less(({ const Value t145813 = S37_63881; ({ const Value t145814[] = {add(Value(20.0), e_63883)}; invoke(t145813, NM(97), SITE(97203), t145814, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t145815[] = {S37_63881, add(x_63882, Value(0.72)), Value(((num(e_63883) * 2.0) + 1.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.sit_2091, undefined, t145815, uint32_t(4)); });
}
return undefined;
}
// function 74491
Value w10329(const Call& c) { (void)c;   const Value P14_63933 = c.fn->held_()[0]; const Value mat5_63934 = c.fn->held_()[1]; const Value S37_63932 = c.fn->held_()[2];   
{ double e_63937 = 0.0;
for (; (e_63937 < 8.0); (e_63937 = (e_63937 + 1.0))) {
(void)({ const Value t146020 = P14_63933; ({ const Value t146021[] = {Value(((-0.62) + (Jmod(e_63937, 4.0) * 0.4))), Value((1.24 + (double(i32(e_63937) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t146022[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_63934, undefined, t146022, uint32_t(1)); }), Value(false)}; invoke(t146020, NM(207), SITE(97322), t146021, uint32_t(5)); }); });
} }
(void)({ const Value t146023 = S37_63932; ({ const Value t146024[] = {Value((-1.3)), made(SHAPE(1611), {Value((-0.1)), Value(1.0), TX(608)})}; invoke(t146023, NM(96), SITE(97323), t146024, uint32_t(2)); }); });
return undefined;
}
// function 74668
Value w10357(const Call& c) { (void)c;   const Value f3_64019 = c.fn->held_()[0];  Value S37_64020 = c[0]; 
(void)({ const bool t146232 = true; set(S37_64020, NM(2818), Value(t146232), SITE(97466)); t146232; });
(void)({ const Value t146233[] = {S37_64020}; call(f3_64019, undefined, t146233, uint32_t(1)); });
return undefined;
}
// wood 74849
Value w10387(const Call& c) { Globals& G = *now_; (void)c;     Value X_64153 = c[0]; Value z_64154 = c[1]; Value base9_64155 = c[2]; Value k_64156 = c[3]; Value sd_64157 = c[4]; 
Value n3_64158 = ({ const Value t146567[] = {sd_64157, k_64156, X_64153, Value(((num(z_64154) * 0.42) + 200.0)), Value(((num(z_64154) * 0.15) + 60.0)), Value(((num(z_64154) * 0.05) + 20.0))}; call(G.N3_2123, undefined, t146567, uint32_t(6)); }); double off3_64159 = Jmax(0.0, (num(z_64154) - 40.0)); Value r_64160 = ({ const Value t146568[] = {sd_64157, add(k_64156, Value(100.0)), X_64153, Value(((num(z_64154) * 0.3) + 260.0))}; call(G.ridge4_2124, undefined, t146568, uint32_t(4)); });
return add(base9_64155, Value((less(z_64154, Value(60.0), 0) ? 0.0 : ({ double t146572 = ((Jmin(off3_64159, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_64158)))); (t146572 + ({ double t146571 = ((Jmin(num(z_64154), 9000.0) * 0.034) * num(({ const Value t146569[] = {z_64154, Value(90.0), Value(900.0)}; call(G.ease_28, undefined, t146569, uint32_t(3)); }))); (t146571 * ({ double t146570 = (0.2 + ((0.9 * num(r_64160)) * num(r_64160))); (t146570 + (0.7 * num(n3_64158))); })); })); }))));
}
// sabal 75756
Value w10438(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64307 = c[0]; 
double lean5_64308 = ((num(({ const Value t146756[] = {s2_64307, Value(1.0)}; call(G.hash_29, undefined, t146756, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_64309 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_64308 + 0.02)), Value(0.8)}), listed({Value((lean5_64308 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_64310 = listed({bark2_64309});
{ double i_64312 = 0.0;
for (; (i_64312 < 13.0); (i_64312 = (i_64312 + 1.0))) {
{
Value a2_64313 = ({ Value t146760 = ({ const Value t146758[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_64312 / 12.0))}; call(G.mix_26, undefined, t146758, uint32_t(3)); }); add(t146760, Value((0.12 * (num(({ const Value t146759[] = {s2_64307, Value(i_64312)}; call(G.hash_29, undefined, t146759, uint32_t(2)); })) - 0.5)))); }); double L2_64314 = (0.17 + (0.05 * num(({ const Value t146761[] = {s2_64307, Value(i_64312), Value(3.0)}; call(G.hash_29, undefined, t146761, uint32_t(3)); })))); double x_64315 = (lean5_64308 + ((std::cos(num(a2_64313)) * L2_64314) * 0.55)); double y_64316 = (0.8 + ((std::sin(num(a2_64313)) * L2_64314) * 0.55)); Value fan3_64317 = listed({listed({Value(lean5_64308), Value(0.8)})});
{ double e_64318 = 0.0;
for (; (e_64318 <= 6.0); (e_64318 = (e_64318 + 1.0))) {
{
Value b_64319 = add(a2_64313, Value(((e_64318 - 3.0) * 0.2))); double r_64320 = (L2_64314 * (truthy(double(i32(e_64318) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t146763 = fan3_64317; ({ const Value t146764[] = {listed({Value((x_64315 + ((std::cos(num(b_64319)) * r_64320) * 0.6))), Value(((y_64316 + ((std::sin(num(b_64319)) * r_64320) * 0.6)) - ((0.02 * std::fabs((e_64318 - 3.0))) * 0.3)))})}; invoke(t146763, NM(5), SITE(97758), t146764, uint32_t(1)); }); });
}
} }
(void)({ const Value t146765 = m3_64310; ({ const Value t146766[] = {fan3_64317}; invoke(t146765, NM(5), SITE(97759), t146766, uint32_t(1)); }); });
}
} }
Value g_64311 = ({ const Value t146767[] = {m3_64310}; call(G.many3_1926, undefined, t146767, uint32_t(1)); });
(void)({ const Value t146768 = bark2_64309; set(g_64311, NM(185), t146768, SITE(97760)); t146768; });
(void)({ const double t146769 = 14.0; set(g_64311, NM(1392), Value(t146769), SITE(97761)); t146769; });
(void)({ const Value t146770 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_64308 - 0.02)), Value(0.66)}), listed({Value((lean5_64308 - 0.16)), Value(0.7)}), listed({Value((lean5_64308 - 0.18)), Value(0.86)}), listed({Value(lean5_64308), Value(1.0)}), listed({Value((lean5_64308 + 0.18)), Value(0.87)}), listed({Value((lean5_64308 + 0.16)), Value(0.7)}), listed({Value((lean5_64308 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_64311, NM(305), t146770, SITE(97762)); t146770; });
return g_64311;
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
// function 79450
Value w10719(const Call& c) { (void)c;     const Value t152506 = listOf(c[0]); Value x_66224 = element(t152506, 0.0); Value y_66225 = element(t152506, 1.0); 
return listed({x_66224, add(y_66225, Value(2.0))});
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
// r 80406
Value w10816(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_66845 = c.fn->held_()[0];  Value n3_66850 = c[0]; 
return ({ const Value t154396[] = {seed2_66845, n3_66850}; call(G.hash_29, undefined, t154396, uint32_t(2)); });
}
// species 80888
Value w10862(const Call& c) { (void)c;     Value r_66979 = c[0]; 
return (less(r_66979, Value(0.4), 0) ? listed({TX(1905), Value(7.0), Value(12.0)}) : (less(r_66979, Value(0.6), 0) ? listed({TX(1907), Value(8.0), Value(12.0)}) : (less(r_66979, Value(0.8), 0) ? listed({TX(1952), Value(2.0), Value(4.0)}) : listed({TX(1916), Value(5.0), Value(9.0)}))));
}
// function 81818
Value w10920(const Call& c) { (void)c;     Value k_67098 = c[0]; 
return Value(!equal(k_67098, TX(138)));
}
// charHall 82429
Value w10998(const Call& c) { Globals& G = *now_; (void)c;     Value w_67514 = c[0]; Value t_67515 = c[1]; Value h4_67516 = c[2]; 
return (equal(get(h4_67516, NM(9), SITE(102841)), TX(138)) ? ({ const Value t155544[] = {w_67514, t_67515}; call(G.charOf_2380, undefined, t155544, uint32_t(2)); }) : (equal(get(h4_67516, NM(9), SITE(102840)), TX(167)) ? (less(({ const Value t155545[] = {get(h4_67516, NM(72), SITE(102838)), Value(7901.0)}; call(G.hash_29, undefined, t155545, uint32_t(2)); }), Value(0.5), 0) ? TX(172) : TX(7684)) : get(h4_67516, NM(9), SITE(102839))));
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
// balconies 83626
Value w11120(const Call& c) { (void)c;     Value sd_68004 = c[0]; Value w_68005 = c[1]; Value h4_68006 = c[2]; 
Value l_68008 = Value(array());
{ double f3_68010 = 0.0;
for (; ({ double t156666 = f3_68010; (t156666 < Jround(((num(h4_68006) - 4.1) / 3.3))); }); (f3_68010 = (f3_68010 + 1.0))) {
if (less(f11121((20.0 + f3_68010), sd_68004), Value(0.62), 0)) {
(void)({ const Value t156667 = l_68008; ({ const Value t156668[] = {listed({Value(({ double t156669 = ((-num(w_68005)) / 2.0); (t156669 + (num(w_68005) * (0.06 + (0.3 * num(f11121((30.0 + f3_68010), sd_68004)))))); })), Value((num(w_68005) * (0.3 + (0.4 * num(f11121((40.0 + f3_68010), sd_68004)))))), Value((4.6 + (f3_68010 * 3.3)))})}; invoke(t156667, NM(5), SITE(103488), t156668, uint32_t(1)); }); });
}
} }
return l_68008;
}
// a 84922
Value w11159(const Call& c) { (void)c;   const Value q2_68098 = c.fn->held_()[0];  Value z_68115 = c[0]; 
return Value((({ Value t156870 = get(q2_68098, NM(1027), SITE(103637)); (num(t156870) - f11158(z_68115, q2_68098)); }) + 14.0));
}
// PX 86048
Value w11208(const Call& c) { (void)c;   const Value X_68307 = c.fn->held_()[0]; const Value S37_68306 = c.fn->held_()[1];  Value x_68309 = c[0]; 
return Value(((num(x_68309) - num(X_68307)) * num(S37_68306)));
}
// bright 86591
Value w11252(const Call& c) { (void)c;     Value L2_68561 = c[0]; Value k_68562 = c[1]; 
return (less(get(L2_68561, NM(179), SITE(104319)), k_68562, 3) ? L2_68561 : ({ const Value t158065 = global(NM(2), SITE(104317)); ({ const Value t158066[] = {L2_68561, made(SHAPE(1734), {made(SHAPE(1735), {k_68562})})}; invoke(t158065, NM(1454), SITE(104318), t158066, uint32_t(2)); }); }));
}
// veil2 87248
Value w11300(const Call& c) { (void)c;     Value K_68828 = c[0]; 
(void)f3070(K_68828);
(void)f3146(K_68828);
return undefined;
}
// yy 91564
double f11555(double u_70282, Box* q2_70280) { 
return ((16.6 - (num(q2_70280->v) * 3.4)) - (5.0 * std::sin((u_70282 * M_PI))));
}
// walkers3 92515
Value w11640(const Call& c) { Globals& G = *now_; (void)c;     Value K_70891 = c[0]; Value q2_70892 = c[1]; Value T4_70893 = c[2]; Value n3_70894 = c[3]; Value reach5_70895 = c[4]; Value v_70896 = c[5]; Value f3_70897 = c[6]; 
double dir_70898 = (less(({ const Value t163546 = T4_70893; ({ const Value t163547[] = {Value(1.0)}; invoke(t163546, NM(97), SITE(107220), t163547, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t163551 = listOf(({ const Value t163548[] = {get(K_70891, NM(94), SITE(107221)), v_70896, reach5_70895, Value((num(({ const Value t163549 = T4_70893; ({ const Value t163550[] = {Value(2.0)}; invoke(t163549, NM(97), SITE(107222), t163550, uint32_t(1)); }); })) * num(reach5_70895))), Value(4.0)}; call(G.way_2690, undefined, t163548, uint32_t(5)); })); Value u_70899 = element(t163551, 0.0); Value a2_70900 = element(t163551, 1.0); Value c2_70901 = get(K_70891, NM(99), SITE(107223)); Value g_70902 = get(c2_70901, NM(151), SITE(107224));
if (less(a2_70900, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t163552 = (num(g_70902) * num(a2_70900)); set(c2_70901, NM(151), Value(t163552), SITE(107225)); t163552; });
{ double j_70903 = (num(n3_70894) - 1.0);
for (; (j_70903 >= 0.0); (j_70903 = (j_70903 - 1.0))) {
(void)({ const Value t163554[] = {({ Value t163555 = get(q2_70892, NM(81), SITE(107226)); add(t163555, Value((dir_70898 * (num(u_70899) - (j_70903 * 1.15))))); }), Value(j_70903), Value(dir_70898), Value((num(u_70899) - (j_70903 * 1.15)))}; call(f3_70897, undefined, t163554, uint32_t(4)); });
} }
(void)({ const Value t163556 = g_70902; set(c2_70901, NM(151), t163556, SITE(107227)); t163556; });
return undefined;
}
// function 92703
Value w11666(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71030 = c.fn->held_()[0]; const Value q2_71031 = c.fn->held_()[1]; const Value T4_71032 = c.fn->held_()[2];  Value X_71033 = c[0]; Value d_71034 = c[1]; Value u_71035 = c[2]; 
(void)({ const Value t163924 = K_71030; ({ const Value t163925[] = {X_71033, get(q2_71031, NM(74), SITE(107407)), ({ Obj* t163926 = object(3); copyInto(t163926, ({ const Value t163927 = K_71030; ({ const Value t163928[] = {get(q2_71031, NM(78), SITE(107408))}; invoke(t163927, NM(323), SITE(107409), t163928, uint32_t(1)); }); })); t163926->put(NM(85), d_71034); t163926->put(NM(79), ({ const Value t163929[] = {u_71035}; call(G.step2_2787, undefined, t163929, uint32_t(1)); })); Value{t163926}; })}; invoke(t163924, NM(96), SITE(107410), t163925, uint32_t(3)); }); });
(void)({ const Value t163930 = K_71030; ({ const Value t163931[] = {TX(7855), add(X_71033, Value((num(d_71034) * 1.3))), get(q2_71031, NM(74), SITE(107411)), made(SHAPE(1457), {d_71034, Value((num(u_71035) * 7.0)), (less(({ const Value t163932 = T4_71032; ({ const Value t163933[] = {Value(4.0)}; invoke(t163932, NM(97), SITE(107412), t163933, uint32_t(1)); }); }), Value(0.75), 0) ? TX(7856) : TX(1673))})}; invoke(t163930, NM(914), SITE(107413), t163931, uint32_t(4)); }); });
const Value t163940 = listOf(listed({({ const Value t163934 = K_71030; ({ const Value t163935[] = {X_71033, get(q2_71031, NM(74), SITE(107414))}; invoke(t163934, NM(260), SITE(107415), t163935, uint32_t(2)); }); }), ({ const Value t163936 = K_71030; ({ const Value t163937[] = {({ const Value t163938 = get(K_71030, NM(90), SITE(107416)); ({ const Value t163939[] = {X_71033}; invoke(t163938, NM(338), SITE(107417), t163939, uint32_t(1)); }); }), get(q2_71031, NM(74), SITE(107418))}; invoke(t163936, NM(261), SITE(107419), t163937, uint32_t(2)); }); }), get(T4_71032, NM(191), SITE(107420))})); Value x_71036 = element(t163940, 0.0); Value y_71037 = element(t163940, 1.0); Value m3_71038 = element(t163940, 2.0);
(void)({ const Value t163941 = get(K_71030, NM(99), SITE(107421)); invoke(t163941, NM(132), SITE(107422), nullptr, uint32_t(0)); });
(void)({ const Value t163942 = get(K_71030, NM(99), SITE(107423)); ({ const Value t163943[] = {add(x_71036, Value(((num(d_71034) * 0.3) * num(m3_71038)))), Value((num(y_71037) - (0.85 * num(m3_71038))))}; invoke(t163942, NM(139), SITE(107424), t163943, uint32_t(2)); }); });
(void)({ const Value t163944 = get(K_71030, NM(99), SITE(107425)); ({ const Value t163945[] = {add(x_71036, Value(((num(d_71034) * 0.8) * num(m3_71038)))), Value((num(y_71037) - (0.4 * num(m3_71038)))), add(x_71036, Value(((num(d_71034) * 1.5) * num(m3_71038)))), Value((num(y_71037) - (0.5 * num(m3_71038))))}; invoke(t163944, NM(322), SITE(107426), t163945, uint32_t(4)); }); });
(void)({ Value t163950 = get(K_71030, NM(99), SITE(107427)); ({ const Value t163949 = ({ const Value t163947 = ({ const Value t163946[] = {K_71030}; call(G.near6_1913, undefined, t163946, uint32_t(1)); }); ({ const Value t163948[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t163947, undefined, t163948, uint32_t(1)); }); }); set(t163950, NM(131), t163949, SITE(107428)); t163949; }); });
(void)({ const double t163951 = 0.9; set(get(K_71030, NM(99), SITE(107429)), NM(135), Value(t163951), SITE(107430)); t163951; });
(void)({ const Value t163952 = get(K_71030, NM(99), SITE(107431)); invoke(t163952, NM(136), SITE(107432), nullptr, uint32_t(0)); });
return undefined;
}
// species 94152
Value w11818(const Call& c) { (void)c;     Value r_71909 = c[0]; 
return (less(r_71909, Value(0.55), 0) ? listed({TX(2111), Value(5.0), Value(9.0)}) : (less(r_71909, Value(0.8), 0) ? listed({TX(2118), Value(6.0), Value(10.0)}) : listed({TX(2170), Value(5.0), Value(7.0)})));
}
// true 94719
Value w11836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71933 = c[0]; 
if (({ Value t166254 = get(get(self, NM(32), SITE(108702)), NM(410), SITE(108703)); !equal(t166254, ({ 0.0; undefined; })); })) {
return get(get(self, NM(32), SITE(108704)), NM(410), SITE(108705));
}
Value c2_71934 = ({ const Value t166255 = get(self, NM(32), SITE(108706)); ({ const Value t166256[] = {s2_71933}; invoke(t166255, NM(64), SITE(108707), t166256, uint32_t(1)); }); });
return element(({ const Value t166257 = c2_71934; ({ const Value t166258[] = {Value((num(s2_71933) - num(get(c2_71934, NM(324), SITE(108708)))))}; invoke(t166257, NM(411), SITE(108709), t166258, uint32_t(1)); }); }), 1.0);
}
// tools 95017
Value w11854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71996 = c[0]; Value f3_71997 = c[1]; Value t166430 = c[2]; if (t166430.undef()) t166430 = Value(900.0); Value w_71998 = t166430; Value t166431 = c[3]; if (t166431.undef()) t166431 = Value(3.0); Value scale_71999 = t166431; 
(void)({ const Value t166432 = get(self, NM(351), SITE(108851)); invoke(t166432, NM(54), SITE(108852), nullptr, uint32_t(0)); });
{ Finally fin_166433([&] {
(void)({ const Value t166434 = get(self, NM(351), SITE(108853)); invoke(t166434, NM(61), SITE(108854), nullptr, uint32_t(0)); });
});
{
return ({ const Value t166435 = self; ({ const Value t166436[] = {get(self, NM(351), SITE(108855)), w_71998, Value(300.0), made(SHAPE(1780), {s2_71996, scale_71999}), f3_71997}; invoke(t166435, NM(2540), SITE(108856), t166436, uint32_t(5)); }); });
}
}
}
// pt 95743
Value f11929(Value u_72402, Value y_72403, double v_72404, Value m3_72380, Value U2_72378, Value V3_72379) { 
return listed({({ Value t167095 = ({ Value t167094 = element(m3_72380, 0.0); add(t167094, Value((num(element(U2_72378, 0.0)) * num(u_72402)))); }); add(t167095, Value((num(element(V3_72379, 0.0)) * v_72404))); }), add(({ Value t167096 = element(m3_72380, 1.0); add(t167096, Value((num(element(U2_72378, 1.0)) * num(u_72402)))); }), y_72403), ({ Value t167098 = ({ Value t167097 = element(m3_72380, 2.0); add(t167097, Value((num(element(U2_72378, 2.0)) * num(u_72402)))); }); add(t167098, Value((num(element(V3_72379, 2.0)) * v_72404))); })});
}
// function 95743
Value w11931(const Call& c) { (void)c;   const double k_72406 = num(c.fn->held_()[0]);  Value v_72407 = c[0]; 
return Value(Jmin(255.0, (num(v_72407) * k_72406)));
}
// d 96054
Value f11952(Value c2_72541, double f3_72542, Value k_72543) { 
return (equal(k_72543, Value(2.0)) ? c2_72541 : listed({Value((num(element(c2_72541, 0.0)) * f3_72542)), Value((num(element(c2_72541, 1.0)) * f3_72542)), Value((num(element(c2_72541, 2.0)) * f3_72542))}));
}
// function 96886
Value w12095(const Call& c) { (void)c;     Value f3_73203 = c[0]; 
return add(get(f3_73203, NM(1630), SITE(110186)), Value(0.5));
}
// a2 100123
double f12385(Value q2_74486, Value l_74483, Value X_74480, Value H5_74484) { 
return ({ Value t170440 = ({ const Value t170437 = l_74483; ({ const Value t170438[] = {X_74480, q2_74486}; invoke(t170437, NM(6), SITE(111740), t170438, uint32_t(2)); }); }); Jmin(num(t170440), num(({ Value t170439 = add(H5_74484, Value(5.0)); add(t170439, Value(((num(q2_74486) - 45.0) * 1.05))); }))); });
}
// lowOf 100146
Value w12390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74497 = c[0]; 
Value M6_74498 = ({ const Value t170458 = self; Value t170457 = get(t170458, NM(1258), SITE(111753)); if (t170457.none()) { t170457 = construct(global(NM(369), SITE(111755)), nullptr, uint32_t(0)); set(t170458, NM(1258), t170457, SITE(111754)); } t170457; });
Value v_74499 = ({ const Value t170459 = M6_74498; ({ const Value t170460[] = {s2_74497}; invoke(t170459, NM(147), SITE(111756), t170460, uint32_t(1)); }); });
if (({ Value t170461 = v_74499; equal(t170461, ({ 0.0; undefined; })); })) {
{
(void)(v_74499 = Value(1000000000.0));
{ double e_74500 = (-2400.0);
for (; (e_74500 <= 6400.0); (void)(e_74500 = (e_74500 + 400.0))) {
(void)(v_74499 = Value(({ Value t170465 = v_74499; Jmin(num(t170465), num(({ const Value t170463 = get(self, NM(32), SITE(111757)); ({ const Value t170464[] = {add(s2_74497, Value(e_74500))}; invoke(t170463, NM(338), SITE(111758), t170464, uint32_t(1)); }); }))); })));
} }
(void)(v_74499 = Value((num(v_74499) - 40.0)));
if (less(get(M6_74498, NM(148), SITE(111759)), Value(600.0), 1)) {
(void)({ const Value t170466 = M6_74498; invoke(t170466, NM(149), SITE(111760), nullptr, uint32_t(0)); });
}
(void)({ const Value t170467 = M6_74498; ({ const Value t170468[] = {s2_74497, v_74499}; invoke(t170467, NM(150), SITE(111761), t170468, uint32_t(2)); }); });
}
}
return v_74499;
}
// function 101966
Value w12641(const Call& c) { (void)c;     Value v_75907 = c[0]; 
return Value(Jround(num(v_75907)));
}
// N4 102704
Value w12652(const Call& c) { (void)c;     Value v_75946 = c[0]; 
return Value(num(({ const Value t173436 = v_75946; ({ const Value t173437[] = {Value(2.0)}; invoke(t173436, NM(145), SITE(114666), t173437, uint32_t(1)); }); })));
}
// function 104365
Value w12782(const Call& c) { (void)c;   const Value P14_76301 = c.fn->held_()[0]; const Value s2_76302 = c.fn->held_()[1];   
return ({ double t175133 = ((-num(s2_76302)) * 38.0); Value t175134 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t175135 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4049(P14_76301, Value(t175133), Value(172.0), 1.0, t175134, t175135, ({ 0.0; undefined; }), Value(true)); });
}
// back 105342
Value w12857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76453 = c[0]; 
Value l_76454 = ({ const Value t176038[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3162, undefined, t176038, uint32_t(5)); });
(void)f4059(P14_76453, 104.0, 198.0, 312.0, made(SHAPE(1867), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t176039 = P14_76453; ({ const Value t176040[] = {l_76454, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t176039, NM(154), SITE(115390), t176040, uint32_t(2)); }); });
(void)({ const Value t176041 = P14_76453; ({ const Value t176042[] = {l_76454, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t176041, NM(192), SITE(115391), t176042, uint32_t(4)); }); });
{ double x_76455 = 8.0;
for (; (x_76455 < 104.0); (void)(x_76455 = (x_76455 + 12.0))) {
(void)({ const Value t176044 = P14_76453; ({ const Value t176045[] = {glue({TX(2295), Value(x_76455), TX(8168), Value(x_76455), TX(8169)}), Value(0.8), TX(1408), Value(0.22)}; invoke(t176044, NM(1709), SITE(115392), t176045, uint32_t(4)); }); });
} }
(void)({ const Value t176046 = P14_76453; ({ const Value t176047[] = {l_76454, Value(0.9), TX(1408), Value(0.7)}; invoke(t176046, NM(156), SITE(115393), t176047, uint32_t(4)); }); });
(void)({ const Value t176048 = P14_76453; ({ const Value t176049[] = {({ const Value t176050[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3162, undefined, t176050, uint32_t(5)); }), TX(2304)}; invoke(t176048, NM(169), SITE(115394), t176049, uint32_t(2)); }); });
(void)({ const Value t176051 = P14_76453; ({ const Value t176052[] = {TX(8170), Value(3.0), TX(2336), Value(0.9)}; invoke(t176051, NM(1709), SITE(115395), t176052, uint32_t(4)); }); });
(void)f4073(P14_76453, 92.0, made(SHAPE(1037), {Value(104.0)}));
(void)({ const Value t176053[] = {P14_76453, Value(100.0), Value(312.0)}; call(G.tops_3241, undefined, t176053, uint32_t(3)); });
(void)({ const Value t176054 = P14_76453; ({ const Value t176055[] = {({ const Value t176056[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3161, undefined, t176056, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t176054, NM(169), SITE(115396), t176055, uint32_t(2)); }); });
return undefined;
}
// nose 105553
Value w12872(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76499 = c[0]; 
(void)({ const Value t176286 = P14_76499; ({ const Value t176287[] = {({ const Value t176288[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3162, undefined, t176288, uint32_t(4)); }), TX(1408), Value(0.3)}; invoke(t176286, NM(154), SITE(115472), t176287, uint32_t(3)); }); });
(void)f4072(P14_76499, made(SHAPE(1876), {Value(90.0), Value(38.0), Value(230.0), TX(32), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2318)}), Value(function(w12873, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t176289[] = {P14_76499, Value(53.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5882, undefined, t176289, uint32_t(5)); });
(void)({ const Value t176290[] = {P14_76499, Value(86.0), Value(278.0), TX(1410)}; call(G.tops_3241, undefined, t176290, uint32_t(4)); });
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
// function 107203
Value w12993(const Call& c) { Globals& G = *now_; (void)c;   const Value w_76831 = c.fn->held_()[0]; const Value y_76832 = c.fn->held_()[1]; const Value h4_76833 = c.fn->held_()[2]; const Value P14_76830 = c.fn->held_()[3];   
{ double i_76835 = 0.0;
for (; (i_76835 < 60.0); (i_76835 = (i_76835 + 1.0))) {
{
double x_76836 = (((Jmod((i_76835 * 73.0), 199.0) / 100.0) - 1.0) * num(w_76831)); Value q2_76837 = add(y_76832, Value(((Jmod((i_76835 * 47.0), 97.0) / 97.0) * num(h4_76833)))); double e_76838 = (4.0 + (Jmod(i_76835, 5.0) * 2.2));
(void)({ const Value t178268 = P14_76830; ({ const Value t178269[] = {({ const Value t178270[] = {listed({Value((x_76836 - e_76838)), Value((num(q2_76837) - (e_76838 * 0.5))), Value(1.0)}), listed({Value((x_76836 + (e_76838 * 0.8))), Value((num(q2_76837) - (e_76838 * 0.6))), Value(1.0)}), listed({Value((x_76836 + e_76838)), add(q2_76837, Value((e_76838 * 0.3))), Value(2.0)}), listed({Value(x_76836), add(q2_76837, Value((e_76838 * 0.7))), Value(2.0)}), listed({Value((x_76836 - (e_76838 * 0.9))), add(q2_76837, Value((e_76838 * 0.2))), Value(1.0)})}; call(G.pp_3161, undefined, t178270, uint32_t(5)); }), (truthy(Jmod(i_76835, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t178268, NM(154), SITE(116125), t178269, uint32_t(3)); }); });
}
} }
return undefined;
}
// nose 107605
Value w13031(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76907 = c[0]; 
(void)({ const Value t178711 = P14_76907; ({ const Value t178712[] = {({ const Value t178713[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3163, undefined, t178713, uint32_t(4)); }), Value(0.8), TX(2299), Value(0.5)}; invoke(t178711, NM(156), SITE(116253), t178712, uint32_t(4)); }); });
(void)({ const Value t178714[] = {P14_76907, Value(92.0), Value(108.0)}; call(G.deck2_3246, undefined, t178714, uint32_t(3)); });
(void)({ const Value t178715 = P14_76907; ({ const Value t178716[] = {({ const Value t178717[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3162, undefined, t178717, uint32_t(4)); }), TX(2304)}; invoke(t178715, NM(169), SITE(116254), t178716, uint32_t(2)); }); });
return undefined;
}
// function 107745
Value w13051(const Call& c) { (void)c;     const Value t178829 = listOf(c[0]); Value x_76940 = element(t178829, 0.0); Value y_76941 = element(t178829, 1.0); 
return glue({x_76940, TX(25), y_76941});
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
// ell 112364
Value w13239(const Call& c) { (void)c;     Value x_78079 = c[0]; Value y_78080 = c[1]; Value a2_78081 = c[2]; Value t188239 = c[3]; if (t188239.undef()) t188239 = a2_78081; Value b_78082 = t188239; 
return glue({TX(2295), Value((num(x_78079) - num(a2_78081))), TX(25), y_78080, TX(8007), a2_78081, TX(25), b_78082, TX(6182), Value((2.0 * num(a2_78081))), TX(8008), a2_78081, TX(25), b_78082, TX(6182), Value(((-2.0) * num(a2_78081))), TX(8009)});
}
// mirror7 112377
Value w13245(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78116 = c[0]; Value x_78117 = c[1]; Value y_78118 = c[2]; Value t188263 = c[3]; if (t188263.undef()) t188263 = Value(34.0); Value w_78119 = t188263; Value t188264 = c[4]; if (t188264.undef()) t188264 = Value(9.0); Value h4_78120 = t188264; 
(void)(y_78118 = add(y_78118, Value(7.0)));
(void)({ const Value t188265 = P14_78116; ({ const Value t188266[] = {({ const Value t188267[] = {x_78117, add(({ Value t188268 = y_78118; add(t188268, Value((num(h4_78120) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box6_3371, undefined, t188267, uint32_t(4)); }), TX(1408)}; invoke(t188265, NM(154), SITE(119483), t188266, uint32_t(2)); }); });
(void)({ const Value t188269 = P14_78116; ({ const Value t188270[] = {({ const Value t188271[] = {x_78117, y_78118, w_78119, h4_78120, Value(3.0)}; call(G.box6_3371, undefined, t188271, uint32_t(5)); }), TX(1408)}; invoke(t188269, NM(154), SITE(119484), t188270, uint32_t(2)); }); });
(void)({ const Value t188272 = P14_78116; ({ const Value t188273[] = {({ const Value t188274[] = {x_78117, y_78118, Value((num(w_78119) - 2.4)), Value((num(h4_78120) - 2.4)), Value(2.0)}; call(G.box6_3371, undefined, t188274, uint32_t(5)); }), Value(({ Value t188275 = y_78118; (num(t188275) - (num(h4_78120) / 2.0)); })), ({ Value t188276 = y_78118; add(t188276, Value((num(h4_78120) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t188272, NM(192), SITE(119485), t188273, uint32_t(4)); }); });
return undefined;
}
// bars3 112383
Value w13246(const Call& c) { (void)c;     Value P14_78121 = c[0]; Value y02_78122 = c[1]; Value y12_78123 = c[2]; Value n3_78124 = c[3]; Value x_78125 = c[4]; Value t188277 = c[5]; if (t188277.undef()) t188277 = TX(2304); Value col_78126 = t188277; Value t188278 = c[6]; if (t188278.undef()) t188278 = Value(0.8); Value w_78127 = t188278; Value t188279 = c[7]; if (t188279.undef()) t188279 = Value(0.9); Value a2_78128 = t188279; 
{ double i_78129 = 0.0;
for (; less(Value(i_78129), n3_78124, 0); (i_78129 = (i_78129 + 1.0))) {
{
Value y_78130 = add(y02_78122, Value(({ double t188282 = ({ double t188281 = (num(y12_78123) - num(y02_78122)); (t188281 * i_78129); }); (t188282 / (num(n3_78124) - 1.0)); })));
(void)({ const Value t188283 = P14_78121; ({ const Value t188284[] = {glue({TX(2295), Value((-num(x_78125))), TX(25), y_78130, TX(2296), x_78125, TX(25), y_78130}), w_78127, col_78126, a2_78128}; invoke(t188283, NM(156), SITE(119486), t188284, uint32_t(4)); }); });
}
} }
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
// function 117819
Value w13461(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79487 = c.fn->held_()[0];   
Value b_79488 = ({ const Value t197745[] = {TX(12074)}; call(G.shut_3318, undefined, t197745, uint32_t(1)); });
(void)({ const Value t197746 = P14_79487; ({ const Value t197747[] = {b_79488, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t197746, NM(192), SITE(123161), t197747, uint32_t(4)); }); });
(void)({ const Value t197748 = P14_79487; ({ const Value t197749[] = {({ const Value t197750[] = {TX(12075)}; call(G.run4_3319, undefined, t197750, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t197748, NM(156), SITE(123162), t197749, uint32_t(4)); }); });
(void)({ const Value t197751 = P14_79487; ({ const Value t197752[] = {({ const Value t197753[] = {TX(12076)}; call(G.run4_3319, undefined, t197753, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t197751, NM(156), SITE(123163), t197752, uint32_t(4)); }); });
(void)({ const Value t197754 = P14_79487; ({ const Value t197755[] = {({ const Value t197756[] = {TX(12077)}; call(G.run4_3319, undefined, t197756, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t197754, NM(156), SITE(123164), t197755, uint32_t(4)); }); });
return undefined;
}
// draw 119384
Value w13530(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79973 = c[0]; Value L2_79974 = c[1]; Value X_79975 = c[2]; 
(void)({ const Value t200783[] = {P14_79973, L2_79974, X_79975, made(SHAPE(1898), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_3494, undefined, t200783, uint32_t(4)); });
return undefined;
}
// at11 119610
Value f13558(Value l_80127, Value X_80123, Value L2_80122) { 
return add(add(TX(2295), ({ const Value t201206 = ({ const Value t201204 = l_80127; ({ const Value t201205[] = {Value(function(w13559, "", 1, {X_80123, L2_80122}, 2))}; invoke(t201204, NM(41), SITE(124225), t201205, uint32_t(1)); }); }); ({ const Value t201207[] = {TX(2296)}; invoke(t201206, NM(42), SITE(124226), t201207, uint32_t(1)); }); })), TX(2297));
}
// draw 119731
Value w13575(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80218 = c[0]; Value L2_80219 = c[1]; Value X_80220 = c[2]; 
const Value t201425 = listOf(({ const Value t201424[] = {P14_80218, L2_80219, X_80220, made(SHAPE(1895), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_3483, undefined, t201424, uint32_t(4)); })); Value x_80221 = element(t201425, 0.0); Value y_80222 = element(t201425, 1.0); double a2_80223 = (num(x_80221) * 0.66); double b_80224 = (num(x_80221) * 0.52);
(void)({ const Value t201426[] = {P14_80218, ({ const Value t201427[] = {Value(a2_80223), Value(0.0), Value(b_80224), Value((num(y_80222) - 3.0))}; call(G.between4_3493, undefined, t201427, uint32_t(4)); }), Value(0.0), y_80222, Value(0.11)}; call(G.raise_3486, undefined, t201426, uint32_t(5)); });
(void)({ const Value t201428[] = {P14_80218, ({ const Value t201429[] = {Value(a2_80223), Value(0.0), Value(b_80224), Value((num(y_80222) - 3.0))}; call(G.two5_3491, undefined, t201429, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3485, undefined, t201428, uint32_t(4)); });
(void)({ const Value t201430[] = {P14_80218, ({ const Value t201431[] = {Value((a2_80223 + 2.4)), Value(0.0), Value((b_80224 + 2.4)), Value((num(y_80222) - 3.0))}; call(G.two5_3491, undefined, t201431, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim5_3482, undefined, t201430, uint32_t(4)); });
(void)({ const Value t201432[] = {P14_80218, Value(a2_80223), Value(b_80224), Value(0.0), Value((num(y_80222) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_3480, undefined, t201432, uint32_t(7)); });
(void)({ const Value t201433[] = {P14_80218, Value(0.0), Value(5.0), Value(12.0), Value((num(x_80221) * 0.46)), Value(3.0), Value(false)}; call(G.slits_3487, undefined, t201433, uint32_t(7)); });
(void)({ const Value t201434[] = {P14_80218, Value(0.0), Value((num(y_80222) * 0.62)), Value((num(y_80222) * 0.82)), Value((num(x_80221) * 0.38)), Value(6.0), Value(false)}; call(G.slits_3487, undefined, t201434, uint32_t(7)); });
(void)({ const Value t201435[] = {P14_80218, Value((num(x_80221) * 0.76)), Value((num(y_80222) * 0.72)), Value((num(y_80222) * 0.84)), Value((num(x_80221) * 0.1)), Value(4.0)}; call(G.slits_3487, undefined, t201435, uint32_t(6)); });
(void)({ const Value t201436[] = {P14_80218, Value((num(x_80221) * 0.3)), Value(2.6)}; call(G.jets_3490, undefined, t201436, uint32_t(3)); });
return undefined;
}
// fill 119893
Value w13590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80266 = c[0]; Value canvas2_80267 = c[1]; Value t201500 = c[2]; if (t201500.undef()) t201500 = Value(0.0); Value x_80268 = t201500; Value t201501 = c[3]; if (t201501.undef()) t201501 = Value(0.0); Value y_80269 = t201501; Value t201502 = c[4]; if (t201502.undef()) t201502 = Value(true); Value mips_80270 = t201502; 
Value w_80271 = get(canvas2_80267, NM(51), SITE(124303)); Value h4_80272 = get(canvas2_80267, NM(338), SITE(124304)); Value c2_80273 = ({ const Value t201503 = canvas2_80267; ({ const Value t201504[] = {TX(304)}; invoke(t201503, NM(592), SITE(124305), t201504, uint32_t(1)); }); }); double row7_80274 = Jmax(1.0, std::floor((262144.0 / num(w_80271))));
{ double a2_80275 = 0.0;
for (; less(Value(a2_80275), h4_80272, 0); (void)(a2_80275 = (a2_80275 + row7_80274))) {
{
double n3_80276 = Jmin(row7_80274, (num(h4_80272) - a2_80275)); Value d_80277 = get(({ const Value t201506 = c2_80273; ({ const Value t201507[] = {Value(0.0), Value(a2_80275), w_80271, Value(n3_80276)}; invoke(t201506, NM(1009), SITE(124306), t201507, uint32_t(4)); }); }), NM(594), SITE(124307)); Value u_80278 = ({ const Value t201508[] = {get(d_80277, NM(1626), SITE(124308))}; construct(global(NM(1627), SITE(124309)), t201508, uint32_t(1)); });
{ double i_80279 = 0.0; double j_80280 = 3.0;
for (; ({ double t201510 = i_80279; less(Value(t201510), lengthOf(u_80278, SITE(124310)), 0); }); (i_80279 = (i_80279 + 1.0)), (void)(j_80280 = (j_80280 + 4.0))) {
{
Value k_80281 = element(d_80277, j_80280);
if (equal(k_80281, Value(255.0))) {
continue;
}
if (equal(k_80281, Value(0.0))) {
{
(void)({ const double t201511 = 0.0; put(u_80278, Value(i_80279), Value(t201511)); t201511; });
continue;
}
}
(void)({ double t201513 = (j_80280 - 3.0); ({ const double t201512 = ((num(element(d_80277, (j_80280 - 3.0))) * num(k_80281)) / 255.0); put(d_80277, Value(t201513), Value(t201512)); t201512; }); });
(void)({ double t201515 = (j_80280 - 2.0); ({ const double t201514 = ((num(element(d_80277, (j_80280 - 2.0))) * num(k_80281)) / 255.0); put(d_80277, Value(t201515), Value(t201514)); t201514; }); });
(void)({ double t201517 = (j_80280 - 1.0); ({ const double t201516 = ((num(element(d_80277, (j_80280 - 1.0))) * num(k_80281)) / 255.0); put(d_80277, Value(t201517), Value(t201516)); t201516; }); });
}
} }
(void)({ const Value t201518 = self; ({ const Value t201519[] = {TX(638), get(t_80266, NM(1), SITE(124311)), ({ const Value t201520[] = {get(d_80277, NM(1626), SITE(124312))}; construct(global(NM(1144), SITE(124313)), t201520, uint32_t(1)); }), w_80271, Value(n3_80276), x_80268, add(y_80269, Value(a2_80275))}; invoke(t201518, NM(935), SITE(124314), t201519, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t201521 = get(t_80266, NM(2878), SITE(124315)); !truthy(t201521) ? t201521 : mips_80270; }))) {
(void)({ const Value t201522 = self; ({ const Value t201523[] = {TX(12592), get(t_80266, NM(1), SITE(124316))}; invoke(t201522, NM(935), SITE(124317), t201523, uint32_t(2)); }); });
}
return undefined;
}
// air 119955
Value f13598(Value o_80294, Value F6_80292) { 
for (Keys t201570(F6_80292); t201570.next();) { Value k_80295 = t201570.now();
(void)({ const Value t201571 = element(F6_80292, k_80295); put(o_80294, k_80295, t201571); t201571; });
}
return o_80294;
}
Value w13598(const Call& c) { (void)c; const Value F6_80292 = c.fn->held_()[0]; return Value(f13598(c[0], F6_80292)); }
// w 122461
double f13832(double i_81658, Value L2_81646) { 
return Jmin(1.0, num(({ const Value t205426 = L2_81646; ({ const Value t205427[] = {Value(((i_81658 + 0.5) / 6.0)), Value(0.55)}; invoke(t205426, NM(231), SITE(127845), t205427, uint32_t(2)); }); })));
}
// mix9 123761
Value w13969(const Call& c) { (void)c;     Value a2_82425 = c[0]; Value b_82426 = c[1]; Value t_82427 = c[2]; 
return add(a2_82425, Value(((num(b_82426) - num(a2_82425)) * num(t_82427))));
}
// before 124864
Value w14079(const Call& c) { (void)c;     Value D9_82851 = c[0]; Value P14_82852 = c[1]; Value isFar_82853 = c[2]; 
Value p_82854 = (truthy(isFar_82853) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t208619 = P14_82852; ({ const Value t208620[] = {({ const Value t208621 = D9_82851; ({ const Value t208622[] = {p_82854, Value(false)}; invoke(t208621, NM(571), SITE(130160), t208622, uint32_t(2)); }); }), Value(1.7), TX(1400), Value(1.0)}; invoke(t208619, NM(156), SITE(130161), t208620, uint32_t(4)); }); });
(void)({ const Value t208623 = P14_82852; ({ const Value t208624[] = {({ const Value t208625 = D9_82851; ({ const Value t208626[] = {({ const Value t208627 = p_82854; ({ const Value t208628[] = {Value(function(w14080, "", 1, {}, 2))}; invoke(t208627, NM(41), SITE(130162), t208628, uint32_t(1)); }); }), Value(false)}; invoke(t208625, NM(571), SITE(130163), t208626, uint32_t(2)); }); }), Value(0.5), TX(1408), Value(0.9)}; invoke(t208623, NM(156), SITE(130164), t208624, uint32_t(4)); }); });
if (!truthy(isFar_82853)) {
{
(void)({ const Value t208629 = P14_82852; ({ const Value t208630[] = {({ const Value t208631 = D9_82851; ({ const Value t208632[] = {TX(12897)}; invoke(t208631, NM(571), SITE(130165), t208632, uint32_t(1)); }); }), TX(1408)}; invoke(t208629, NM(154), SITE(130166), t208630, uint32_t(2)); }); });
}
}
return undefined;
}
// function 125487
Value w14116(const Call& c) { (void)c;      
return undefined;
}
// engineSize 126045
Value w14205(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_3728;
}
// spanner 126070
Value w14230(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_3742;
}
// ease7 126083
Value w14241(const Call& c) { Globals& G = *now_; (void)c;     Value u_83184 = c[0]; 
(void)(u_83184 = ({ const Value t209830[] = {u_83184}; call(G.clamp15_3701, undefined, t209830, uint32_t(1)); }));
return Value(({ double t209832 = ({ Value t209831 = u_83184; (num(t209831) * num(u_83184)); }); (t209832 * (3.0 - (2.0 * num(u_83184)))); }));
}
// plant3 126881
Value w14331(const Call& c) { (void)c;     Value p_83533 = c[0]; Value t210794 = c[1]; if (t210794.undef()) t210794 = Value(object()); Value s2_83534 = t210794; 
Value g_83535 = ({ const Value t210795 = get(s2_83534, NM(2127), SITE(131540)); !t210795.none() ? t210795 : Value(0.5); }); double n3_83536 = (4.0 + Jround((6.0 * num(g_83535))));
(void)({ const Value t210796 = p_83533; ({ const Value t210797[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t210796, NM(281), SITE(131541), t210797, uint32_t(3)); }); });
(void)({ const Value t210798 = p_83533; ({ const Value t210799[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(13148)}; invoke(t210798, NM(571), SITE(131542), t210799, uint32_t(2)); }); });
{ double i_83537 = 0.0;
for (; (i_83537 < n3_83536); (i_83537 = (i_83537 + 1.0))) {
{
double a2_83538 = (((i_83537 / (n3_83536 - 1.0)) - 0.5) * 2.1); double L2_83539 = ({ double t210801 = ((0.35 + (0.55 * num(g_83535))) * (1.0 - (0.25 * std::fabs(a2_83538)))); (t210801 + (0.05 * Jmod(i_83537, 3.0))); }); double sw_83540 = (std::sin(({ double t210803 = (num(({ const Value t210802 = get(s2_83534, NM(93), SITE(131543)); truthy(t210802) ? t210802 : Value(0.0); })) * 0.9); (t210803 + i_83537); })) * 0.01); double x_83541 = ((std::sin(a2_83538) * L2_83539) + sw_83540); double y_83542 = (0.25 + (std::cos(a2_83538) * L2_83539));
(void)({ const Value t210804 = p_83533; ({ const Value t210805[] = {glue({TX(13149), ({ const Value t210806 = Value((x_83541 * 0.35)); ({ const Value t210807[] = {Value(3.0)}; invoke(t210806, NM(145), SITE(131544), t210807, uint32_t(1)); }); }), TX(183), ({ const Value t210808 = Value((y_83542 * 0.9)); ({ const Value t210809[] = {Value(3.0)}; invoke(t210808, NM(145), SITE(131545), t210809, uint32_t(1)); }); }), TX(183), ({ const Value t210810 = Value(x_83541); ({ const Value t210811[] = {Value(3.0)}; invoke(t210810, NM(145), SITE(131546), t210811, uint32_t(1)); }); }), TX(183), ({ const Value t210812 = Value(y_83542); ({ const Value t210813[] = {Value(3.0)}; invoke(t210812, NM(145), SITE(131547), t210813, uint32_t(1)); }); }), TX(1501), ({ const Value t210814 = Value((x_83541 * 0.7)); ({ const Value t210815[] = {Value(3.0)}; invoke(t210814, NM(145), SITE(131548), t210815, uint32_t(1)); }); }), TX(183), ({ const Value t210816 = Value((y_83542 * 0.62)); ({ const Value t210817[] = {Value(3.0)}; invoke(t210816, NM(145), SITE(131549), t210817, uint32_t(1)); }); }), TX(13150)}), (truthy(double(i32(i_83537) & i32(1.0))) ? TX(13151) : TX(13152)), TX(13153), Value(0.006)}; invoke(t210804, NM(755), SITE(131550), t210805, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 127254
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83677 = c[0]; 
(void)({ const Value t211125 = p3_83677; ({ const Value t211126[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(2404), Value(0.04)}; invoke(t211125, NM(156), SITE(131728), t211126, uint32_t(3)); }); });
(void)({ const Value t211127 = p3_83677; ({ const Value t211128[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(3877), G.INK6_3773, Value(0.01)}; invoke(t211127, NM(97), SITE(131729), t211128, uint32_t(7)); }); });
(void)({ const Value t211129 = p3_83677; ({ const Value t211130[] = {TX(13218), Value(0.0), Value(0.9), Value(0.17), TX(2396)}; invoke(t211129, NM(93), SITE(131730), t211130, uint32_t(5)); }); });
(void)({ const Value t211131 = p3_83677; ({ const Value t211132[] = {TX(13219), Value(0.0), Value(0.7), Value(0.12), TX(2404)}; invoke(t211131, NM(93), SITE(131731), t211132, uint32_t(5)); }); });
return undefined;
}
// turn3 128331
Value w14465(const Call& c) { (void)c;     Value to_84011 = c[0]; Value t211843 = c[1]; if (t211843.undef()) t211843 = Value(0.45); Value d_84012 = t211843; 
return made(SHAPE(1992), {TX(1711), to_84011, d_84012});
}
// lean 128651
Value w14494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84145 = c[0]; Value y_84146 = c[1]; 
(void)({ const Value t212328 = self; ({ const Value t212329[] = {x_84145, y_84146}; invoke(t212328, NM(897), SITE(132606), t212329, uint32_t(2)); }); });
return listed({get(self, NM(1723), SITE(132607)), get(self, NM(3163), SITE(132608))});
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
// climbs 129809
Value w14568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84762 = c[0]; 
return Value((!!truthy(get(a2_84762, NM(571), SITE(134277))) && equal(get(get(a2_84762, NM(571), SITE(134278)), NM(886), SITE(134279)), TX(13231))));
}
// function 130605
Value w14618(const Call& c) { (void)c;   const double r_85233 = num(c.fn->held_()[0]);  Value k_85235 = c[0]; 
return Value((num(k_85235) * r_85233));
}
// scaleOf 130852
Value w14633(const Call& c) { Globals& G = *now_; (void)c;     Value box10_85340 = c[0]; 
return Value((({ double t215782 = (num(get(box10_85340, NM(32), SITE(135542))) * 1.08); Jmin(t215782, ({ Value t215781 = get(box10_85340, NM(155), SITE(135543)); (num(t215781) * (1.35 - ({ double t215780 = (1.35 - (0.86 * (truthy(({ const Value t215777[] = {box10_85340}; call(G.upright2_3669, undefined, t215777, uint32_t(1)); })) ? 1.0 : G.ZOOM_3906))); (t215780 * num(({ const Value t215778[] = {Value(((({ Value t215779 = get(box10_85340, NM(32), SITE(135544)); (num(t215779) / num(get(box10_85340, NM(155), SITE(135545)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp20_3903, undefined, t215778, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// skip 131102
Value w14662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t216162 = get(self, NM(2108), SITE(135985)); invoke(t216162, NM(1600), SITE(135986), nullptr, uint32_t(0)); });
return undefined;
}
// function 132955
Value w14867(const Call& c) { (void)c;     Value r_86092 = c[0]; 
return ({ const Value t218642 = r_86092; invoke(t218642, NM(1221), SITE(138495), nullptr, uint32_t(0)); });
}
// loop 133127
static Sleeper g14889(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_86161 = c[0]; 
Value L2_86162 = ({ const Value t218873 = get(get(self, NM(1752), SITE(138734)), NM(540), SITE(138735)); ({ const Value t218874[] = {Value(function(w14890, "", 1, {kind3_86161, self}, 2))}; invoke(t218873, NM(4), SITE(138736), t218874, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86162, SITE(138737)))) {
co_return null;
}
Value m3_86163 = element(L2_86162, double(i32(({ Value t218876 = ({ const Value t218875 = self; invoke(t218875, NM(1274), SITE(138738), nullptr, uint32_t(0)); }); (num(t218876) * num(lengthOf(L2_86162, SITE(138739)))); })) | i32(0.0))); Value b_86164 = made(SHAPE(2081), {kind3_86161, get(m3_86163, NM(1), SITE(138740)), Value(true)});
if (!truthy(element(G.LAYER_3969, kind3_86161))) {
(void)({ const Value t218877 = get(m3_86163, NM(1), SITE(138741)); set(self, NM(3407), t218877, SITE(138742)); t218877; });
}
(void)({ const Value t218880 = ({ const Value t218878 = self; ({ const Value t218879[] = {get(m3_86163, NM(1), SITE(138743))}; invoke(t218878, NM(3398), SITE(138744), t218879, uint32_t(1)); }); }); ({ const Value t218881[] = {Value(function(w14891, "", 1, {b_86164, m3_86163, self}, 2))}; invoke(t218880, NM(1224), SITE(138745), t218881, uint32_t(1)); }); });
co_return b_86164;
}
Value w14889(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g14889(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 133261
Value w14920(const Call& c) { Globals& G = *now_; (void)c;     Value e_86227 = c[0]; 
return Value((({ double t219195 = ({ Value t219192 = ({ const Value t219189[] = {e_86227, TX(1879), TX(13489)}; call(G.at9_3975, undefined, t219189, uint32_t(3)); }); (num(t219192) * num(({ Value t219191 = ({ Value t219190 = get(e_86227, NM(292), SITE(138979)); add(t219190, get(e_86227, NM(3415), SITE(138980))); }); add(t219191, get(e_86227, NM(3414), SITE(138981))); }))); }); (t219195 * num(({ const Value t219193 = e_86227; ({ const Value t219194[] = {Value(78.0), Value(172.0)}; invoke(t219193, NM(368), SITE(138982), t219194, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133264
Value w14923(const Call& c) { Globals& G = *now_; (void)c;     Value e_86230 = c[0]; 
return Value(({ double t219227 = ({ double t219225 = ({ Value t219222 = ({ Value t219220 = ({ const Value t219217[] = {e_86230, TX(1879), TX(6068)}; call(G.at9_3975, undefined, t219217, uint32_t(3)); }); add(t219220, Value(({ double t219219 = (0.4 * num(({ const Value t219218[] = {e_86230, TX(6071), TX(6067)}; call(G.at9_3975, undefined, t219218, uint32_t(3)); }))); (t219219 * num(get(e_86230, NM(1582), SITE(138994)))); }))); }); (num(t219222) * num(({ Value t219221 = get(e_86230, NM(292), SITE(138995)); add(t219221, Value((0.7 * num(get(e_86230, NM(3415), SITE(138996)))))); }))); }); (t219225 * num(({ const Value t219223 = e_86230; ({ const Value t219224[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t219223, NM(368), SITE(138997), t219224, uint32_t(3)); }); }))); }); (t219227 * num(({ const Value t219226[] = {get(e_86230, NM(70), SITE(138998)), Value(9.0), Value(14.0)}; call(G.up3_3973, undefined, t219226, uint32_t(3)); }))); }));
}
// function 133369
Value w15020(const Call& c) { (void)c;     Value e_86327 = c[0]; 
return Value((({ double t219896 = ({ double t219893 = ({ Value t219890 = ({ const Value t219888 = e_86327; ({ const Value t219889[] = {TX(1708), TX(168), TX(97)}; invoke(t219888, NM(6), SITE(139322), t219889, uint32_t(3)); }); }); (num(t219890) * (equal(get(e_86327, NM(348), SITE(139323)), TX(13526)) ? 0.2 : 1.0)); }); (t219893 * num(({ const Value t219891 = e_86327; ({ const Value t219892[] = {Value((-2.0)), Value(3.0)}; invoke(t219891, NM(350), SITE(139324), t219892, uint32_t(2)); }); }))); }); (t219896 * (0.5 + (0.5 * num(({ const Value t219894 = e_86327; ({ const Value t219895[] = {Value(60.0), Value(290.0)}; invoke(t219894, NM(368), SITE(139325), t219895, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 133396
Value w15045(const Call& c) { (void)c;     Value e_86352 = c[0]; 
return Value((({ double t220128 = ({ double t220125 = ({ Value t220124 = ({ const Value t220120 = e_86352; ({ const Value t220121[] = {TX(1654)}; invoke(t220120, NM(6), SITE(139411), t220121, uint32_t(1)); }); }); (num(t220124) * num(({ Value t220123 = get(e_86352, NM(3414), SITE(139412)); add(t220123, Value(({ double t220122 = (0.6 * num(get(e_86352, NM(223), SITE(139413)))); (t220122 * num(get(e_86352, NM(3416), SITE(139414)))); }))); }))); }); (t220125 * (equal(get(e_86352, NM(1789), SITE(139415)), Value(0.0)) ? 0.0 : 1.0)); }); (t220128 * num(({ const Value t220126 = e_86352; ({ const Value t220127[] = {Value(155.0), Value(245.0)}; invoke(t220126, NM(368), SITE(139416), t220127, uint32_t(2)); }); }))); }) * 0.3));
}
// big2 133434
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value e_86387 = c[0]; 
return ({ const Value t220356[] = {e_86387, TX(138), TX(104), TX(105), TX(6074), TX(148), TX(15), TX(13499), TX(1763), TX(1779), TX(13513), TX(13521), TX(13505), TX(13507), TX(1912), TX(7605), TX(1768), TX(301), TX(13534), TX(13526), TX(1942), TX(1763)}; call(G.at9_3975, undefined, t220356, uint32_t(22)); });
}
// function 133588
Value w15176(const Call& c) { (void)c;     Value e_86491 = c[0]; 
return Value(({ double t220900 = ({ double t220897 = ({ double t220894 = (truthy(({ const Value t220892 = get(e_86491, NM(1290), SITE(139795)); truthy(t220892) ? t220892 : Value(less(get(e_86491, NM(69), SITE(139796)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t220894 * num(({ Value t220893 = get(e_86491, NM(292), SITE(139797)); add(t220893, Value((0.8 * num(get(e_86491, NM(3415), SITE(139798)))))); }))); }); (t220897 * num(({ const Value t220895 = e_86491; ({ const Value t220896[] = {Value(180.0), Value(265.0)}; invoke(t220895, NM(368), SITE(139799), t220896, uint32_t(2)); }); }))); }); (t220900 * num(({ const Value t220898 = e_86491; ({ const Value t220899[] = {TX(13493), TX(177), TX(1684)}; invoke(t220898, NM(6), SITE(139800), t220899, uint32_t(3)); }); }))); }));
}
// function 133592
Value w15178(const Call& c) { (void)c;     Value e_86493 = c[0]; 
return Value(({ Value t220914 = ({ const Value t220910 = e_86493; ({ const Value t220911[] = {TX(97), TX(168), TX(7219), TX(1654)}; invoke(t220910, NM(6), SITE(139805), t220911, uint32_t(4)); }); }); (num(t220914) * num(({ const Value t220912 = e_86493; ({ const Value t220913[] = {Value((-2.0)), Value(3.0)}; invoke(t220912, NM(350), SITE(139806), t220913, uint32_t(2)); }); }))); }));
}
// function 133597
Value w15183(const Call& c) { (void)c;     Value e_86498 = c[0]; 
return Value(({ Value t220949 = ({ Value t220946 = ({ const Value t220942 = e_86498; ({ const Value t220943[] = {TX(168), TX(97), TX(7219), TX(1654)}; invoke(t220942, NM(6), SITE(139822), t220943, uint32_t(4)); }); }); add(t220946, Value((0.5 * num(({ const Value t220944 = e_86498; ({ const Value t220945[] = {TX(77), TX(1573), TX(185)}; invoke(t220944, NM(6), SITE(139823), t220945, uint32_t(3)); }); }))))); }); (num(t220949) * num(({ const Value t220947 = e_86498; ({ const Value t220948[] = {Value((-1.0)), Value(4.0)}; invoke(t220947, NM(350), SITE(139824), t220948, uint32_t(2)); }); }))); }));
}
// worth 133875
Value w15292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86654 = c[0]; 
Value V3_86655 = element(G.VOX_4001, v_86654); Value e_86656 = get(self, NM(586), SITE(140453)); Value m3_86657 = element(V3_86655, 7.0);
if ((!truthy(({ const Value t221873 = element(V3_86655, 0.0); ({ const Value t221874[] = {get(e_86656, NM(62), SITE(140454))}; invoke(t221873, NM(241), SITE(140455), t221874, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t221875 = self; ({ const Value t221876[] = {v_86654}; invoke(t221875, NM(3438), SITE(140456), t221876, uint32_t(1)); }); }), SITE(140457))))) {
return Value(0.0);
}
Value w_86658 = ({ const Value t221877 = V3_86655; const Value t221878 = element(t221877, Value(6.0)); ({ const Value t221879[] = {e_86656}; call(t221878, t221877, t221879, uint32_t(1)); }); });
if (!less(w_86658, Value(0.015), 1)) {
return Value(0.0);
}
Value wet6_86659 = ({ const Value t221880[] = {Value((num(get(e_86656, NM(69), SITE(140458))) * 2.2))}; call(G.lim4_3994, undefined, t221880, uint32_t(1)); });
(void)(w_86658 = Value(({ Value t221882 = w_86658; (num(t221882) * (1.0 - (num(wet6_86659) * (1.0 - num(({ const Value t221881 = get(m3_86657, NM(69), SITE(140459)); !t221881.none() ? t221881 : Value(1.0); })))))); })));
if (less(get(e_86656, NM(201), SITE(140460)), Value(0.2), 1)) {
(void)(w_86658 = Value((num(w_86658) * 0.35)));
}
if (truthy(({ const Value t221883 = get(e_86656, NM(3428), SITE(140461)); !truthy(t221883) ? t221883 : Value(equal(get(m3_86657, NM(3439), SITE(140462)), Value(1.0))); }))) {
(void)(w_86658 = Value((num(w_86658) * 0.35)));
}
(void)(w_86658 = Value(({ Value t221886 = w_86658; (num(t221886) * (1.0 - ({ Value t221885 = ({ const Value t221884[] = {Value(((num(get(e_86656, NM(237), SITE(140463))) - 7.0) / 6.0))}; call(G.lim4_3994, undefined, t221884, uint32_t(1)); }); (num(t221885) * (truthy(get(m3_86657, NM(3439), SITE(140464))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_86658)));
}
// drone 134196
Value w15338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_86845 = c[0]; Value k_86846 = c[1]; Value x_86847 = c[2]; Value z_86848 = c[3]; Value L2_86849 = c[4]; Value t222502 = c[5]; if (t222502.undef()) t222502 = Value(1.0); Value on13_86850 = t222502; Value t222503 = c[6]; if (t222503.undef()) t222503 = Value(object()); Value more7_86851 = t222503; 
Value T4_86852 = (equal(k_86846, TX(3491)) ? listed({TX(3491)}) : ({ const Value t222504 = self; ({ const Value t222505[] = {k_86846}; invoke(t222504, NM(3444), SITE(141045), t222505, uint32_t(1)); }); }));
if ((less(on13_86850, Value(0.02), 2) || !truthy(lengthOf(T4_86852, SITE(141046))))) {
return ({ ({ const Value t222506 = get(self, NM(3418), SITE(141047)); ({ const Value t222507[] = {id_86845}; invoke(t222506, NM(471), SITE(141048), t222507, uint32_t(1)); }); }); undefined; });
}
double spl_86853 = ({ Value t222512 = ({ const Value t222508 = get(more7_86851, NM(38), SITE(141049)); !t222508.none() ? t222508 : Value(99.0); }); Jmin(num(t222512), num(add(({ const Value t222509 = self; ({ const Value t222510[] = {L2_86849, x_86847, z_86848, ({ const Value t222511 = get(more7_86851, NM(155), SITE(141050)); truthy(t222511) ? t222511 : Value(6.0); })}; invoke(t222509, NM(3443), SITE(141051), t222510, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_86850))))))); });
if ((spl_86853 < 17.0)) {
return ({ ({ const Value t222513 = get(self, NM(3418), SITE(141052)); ({ const Value t222514[] = {id_86845}; invoke(t222513, NM(471), SITE(141053), t222514, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t222515 = get(self, NM(1094), SITE(141054)); ({ const Value t222516[] = {id_86845}; invoke(t222515, NM(432), SITE(141055), t222516, uint32_t(1)); }); });
Value d_86854 = ({ const Value t222517 = get(self, NM(3418), SITE(141056)); ({ const Value t222518[] = {id_86845}; invoke(t222517, NM(147), SITE(141057), t222518, uint32_t(1)); }); });
if (truthy(d_86854)) {
(void)({ const Value t222519 = global(NM(2), SITE(141058)); ({ const Value t222520[] = {d_86854, made(SHAPE(2103), {x_86847, z_86848, Value(spl_86853), ({ const Value t222521 = get(more7_86851, NM(2365), SITE(141059)); truthy(t222521) ? t222521 : Value(0.0); }), ({ const Value t222522 = get(more7_86851, NM(263), SITE(141060)); truthy(t222522) ? t222522 : Value(0.0); })})}; invoke(t222519, NM(400), SITE(141061), t222520, uint32_t(2)); }); });
} else {
(void)({ const Value t222523 = get(self, NM(3418), SITE(141062)); ({ const Value t222524[] = {id_86845, made(SHAPE(2104), {id_86845, element(T4_86852, ({ double t222527 = double(i32(({ Value t222526 = ({ const Value t222525[] = {Value(double(i32(Jround(num(x_86847))) & i32(65535.0))), Value(48.0)}; call(G.hash_29, undefined, t222525, uint32_t(2)); }); (num(t222526) * num(lengthOf(T4_86852, SITE(141063)))); })) | i32(0.0)); Jmod(t222527, num(lengthOf(T4_86852, SITE(141064)))); })), x_86847, z_86848, ({ const Value t222528 = get(more7_86851, NM(155), SITE(141065)); truthy(t222528) ? t222528 : Value(6.0); }), Value(spl_86853), ({ const Value t222529 = get(more7_86851, NM(2365), SITE(141066)); truthy(t222529) ? t222529 : Value(0.0); }), ({ const Value t222530 = get(more7_86851, NM(263), SITE(141067)); truthy(t222530) ? t222530 : Value(0.0); }), ({ const Value t222531 = get(more7_86851, NM(1552), SITE(141068)); truthy(t222531) ? t222531 : Value(1.0); }), ({ const Value t222532 = get(more7_86851, NM(248), SITE(141069)); truthy(t222532) ? t222532 : Value(0.0); })})}; invoke(t222523, NM(150), SITE(141070), t222524, uint32_t(2)); }); });
}
return undefined;
}
// tend 135700
Value w15492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_87479 = c[0]; Value came_87480 = c[1]; 
if (truthy(({ const Value t224726 = want_87479; !truthy(t224726) ? t224726 : get(get(self, NM(150), SITE(143224)), NM(2193), SITE(143225)); }))) {
{
(void)({ const double t224727 = 0.0; set(self, NM(896), Value(t224727), SITE(143226)); t224727; });
if (truthy(({ const Value t224728 = get(self, NM(1560), SITE(143227)); !truthy(t224728) ? t224728 : Value(!truthy(get(self, NM(2198), SITE(143228)))); }))) {
(void)({ const Value t224730 = ({ const Value t224729 = self; invoke(t224729, NM(539), SITE(143229), nullptr, uint32_t(0)); }); ({ const Value t224731[] = {came_87480}; invoke(t224730, NM(1224), SITE(143230), t224731, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2198), SITE(143231)))) {
return undefined;
}
Value t_87481 = ({ const Value t224732 = global(NM(997), SITE(143232)); invoke(t224732, NM(907), SITE(143233), nullptr, uint32_t(0)); });
(void)({ const Value t224734 = self; Value t224733 = get(t224734, NM(896), SITE(143234)); if (!truthy(t224733)) { t224733 = t_87481; set(t224734, NM(896), t224733, SITE(143235)); } t224733; });
if (((num(t_87481) - num(get(self, NM(896), SITE(143236)))) > 60000.0)) {
(void)({ const Value t224735 = self; invoke(t224735, NM(881), SITE(143237), nullptr, uint32_t(0)); });
}
return undefined;
}
// open10 135745
static Sleeper g15499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value take3_87487 = c.fn->held_()[0]; const Value on13_87483 = c.fn->held_()[1]; const Value more7_87486 = c.fn->held_()[2]; Value who4_87506 = c[0]; Value name_87507 = c[1]; 
Value j_87508 = (co_await Wait{({ const Value t224808[] = {f15496(add(name_87507, TX(13614)))}; call(global(NM(1213), SITE(143281)), undefined, t224808, uint32_t(1)); })});
if (!truthy(get(j_87508, NM(1220), SITE(143282)))) {
co_return undefined;
}
Value d_87509 = (co_await Wait{({ const Value t224809 = j_87508; invoke(t224809, NM(1221), SITE(143283), nullptr, uint32_t(0)); })}); Value files_87510 = ({ const Value t224810 = get(d_87509, NM(506), SITE(143284)); truthy(t224810) ? t224810 : listed({add(name_87507, TX(13481))}); }); Value all6_87511 = ({ const Value t224811 = global(NM(2), SITE(143285)); ({ const Value t224812[] = {({ const Value t224813 = get(d_87509, NM(3327), SITE(143286)); truthy(t224813) ? t224813 : d_87509; })}; invoke(t224811, NM(3), SITE(143287), t224812, uint32_t(1)); }); });
(void)(co_await Wait{({ const Value t224814[] = {who4_87506, element(files_87510, 0.0), f15500(Value(0.0), all6_87511), ({ const Value t224815 = get(d_87509, NM(1552), SITE(143288)); truthy(t224815) ? t224815 : Value(24000.0); })}; call(take3_87487, undefined, t224814, uint32_t(4)); })});
for (Walk t224816(({ const Value t224817 = get(d_87509, NM(2909), SITE(143289)); truthy(t224817) ? t224817 : Value(array()); })); t224816.next();) { Value n3_87515 = t224816.now();
if (truthy(call(on13_87483, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t224820 = ({ const Value t224818[] = {who4_87506, element(files_87510, n3_87515), f15500(n3_87515, all6_87511), ({ const Value t224819 = get(d_87509, NM(1552), SITE(143290)); truthy(t224819) ? t224819 : Value(24000.0); })}; call(take3_87487, undefined, t224818, uint32_t(4)); }); ({ const Value t224821[] = {Value(function(w15502, "", 1, {files_87510, n3_87515}, 2))}; invoke(t224820, NM(2311), SITE(143291), t224821, uint32_t(1)); }); })});
}
}
(void)({ const Value t224824 = ({ const Value t224822 = files_87510; ({ const Value t224823[] = {Value(1.0)}; invoke(t224822, NM(187), SITE(143292), t224823, uint32_t(1)); }); }); ({ const Value t224825[] = {Value(function(w15503, "", 2, {d_87509, more7_87486, who4_87506, all6_87511}, 2))}; invoke(t224824, NM(12), SITE(143293), t224825, uint32_t(1)); }); });
co_return undefined;
}
Value w15499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// see 138016
Value w15702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_88539 = c[0]; 
if (truthy(on13_88539)) {
(void)({ const Value t227818 = TX(26); set(self, NM(3276), t227818, SITE(146044)); t227818; });
}
(void)({ const Value t227819 = self; ({ const Value t227820[] = {TX(3329), Value((truthy(on13_88539) ? 1.0 : 0.0))}; invoke(t227819, NM(421), SITE(146045), t227820, uint32_t(2)); }); });
if (!truthy(on13_88539)) {
(void)({ Value t227822; t227822 = ({ const Value t227823 = get(self, NM(1441), SITE(146046)); if (t227823.none()) goto L227821; ({ const Value t227824[] = {Value(0.0)}; invoke(t227823, NM(433), SITE(146047), t227824, uint32_t(1)); }); }); L227821: t227822; });
}
return undefined;
}
// set 138565
static Sleeper g15771(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_88805 = c[0]; 
if (!truthy(on13_88805)) {
{
(void)({ const bool t228710 = false; set(self, NM(171), Value(t228710), SITE(147186)); t228710; });
(void)({ const Value t228711 = TX(26); set(self, NM(494), t228711, SITE(147187)); t228711; });
(void)({ Value t228713; t228713 = ({ const Value t228714 = global(NM(1080), SITE(147188)); const Value t228715 = get(t228714, NM(3565), SITE(147189)); if (t228715.none()) goto L228712; ({ const Value t228716[] = {Value(false)}; call(t228715, t228714, t228716, uint32_t(1)); }); }); L228712: t228713; });
(void)({ const Value t228717[] = {TX(13770), get(self, NM(1859), SITE(147191))}; call(global(NM(3566), SITE(147190)), undefined, t228717, uint32_t(2)); });
(void)({ const Value t228718[] = {TX(13771), get(self, NM(3561), SITE(147193))}; call(global(NM(3566), SITE(147192)), undefined, t228718, uint32_t(2)); });
co_return ({ const Value t228719 = self; invoke(t228719, NM(2869), SITE(147194), nullptr, uint32_t(0)); });
}
}
Value D9_88806 = get(global(NM(1080), SITE(147195)), NM(3567), SITE(147196));
if (!truthy(D9_88806)) {
co_return ({ const Value t228720 = TX(189); set(self, NM(494), t228720, SITE(147197)); t228720; });
}
if (truthy(get(D9_88806, NM(3568), SITE(147198)))) {
{
{ bool t228723 = false; Value t228722; try {
if (!equal((co_await Wait{({ const Value t228724 = D9_88806; invoke(t228724, NM(3568), SITE(147199), nullptr, uint32_t(0)); })}), TX(13772))) {
co_return ({ const Value t228725 = TX(2603); set(self, NM(494), t228725, SITE(147200)); t228725; });
}
}
 catch (Thrown& t228721) { t228723 = true; t228722 = t228721.v; } if (t228723) { 
co_return ({ const Value t228726 = TX(47); set(self, NM(494), t228726, SITE(147201)); t228726; });
} }
}
}
if (!truthy(get(self, NM(171), SITE(147202)))) {
{
(void)({ const bool t228727 = true; set(self, NM(171), Value(t228727), SITE(147203)); t228727; });
(void)({ const Value t228728 = self; invoke(t228728, NM(2869), SITE(147204), nullptr, uint32_t(0)); });
(void)({ Value t228730; t228730 = ({ const Value t228731 = global(NM(1080), SITE(147205)); const Value t228732 = get(t228731, NM(3565), SITE(147206)); if (t228732.none()) goto L228729; ({ const Value t228733[] = {Value(true)}; call(t228732, t228731, t228733, uint32_t(1)); }); }); L228729: t228730; });
(void)({ const Value t228734[] = {TX(13770), get(self, NM(1859), SITE(147208))}; call(global(NM(2215), SITE(147207)), undefined, t228734, uint32_t(2)); });
(void)({ const Value t228735[] = {TX(13771), get(self, NM(3561), SITE(147210))}; call(global(NM(2215), SITE(147209)), undefined, t228735, uint32_t(2)); });
(void)({ const Value t228736 = TX(2241); set(self, NM(494), t228736, SITE(147211)); t228736; });
(void)(co_await Wait{({ const Value t228737[] = {Value(function(w15772, "", 1, {}, 2))}; construct(global(NM(1742), SITE(147212)), t228737, uint32_t(1)); })});
if ((equal(get(self, NM(523), SITE(147213)), null) && !truthy(get(self, NM(93), SITE(147214))))) {
(void)({ const Value t228738 = TX(189); set(self, NM(494), t228738, SITE(147215)); t228738; });
}
}
}
co_return get(self, NM(494), SITE(147216));
}
Value w15771(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15771(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 139865
Value w15893(const Call& c) { (void)c;     Value x_89069 = c[0]; Value y_89070 = c[1]; 
return Value((num(x_89069) - num(y_89070)));
}
// feelAt 139984
Value w15919(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89119 = c[0]; 
return ({ const Value t229443 = G.FEEL_4242; ({ const Value t229444[] = {Value(function(w15920, "", 1, {car3_89119}, 2))}; invoke(t229443, NM(3597), SITE(147785), t229444, uint32_t(1)); }); });
}
// ok 140393
Value w16012(const Call& c) { (void)c;     Value s2_89220 = c[0]; 
return ({ const Value t229643 = get(s2_89220, NM(1363), SITE(147941)); ({ const Value t229644[] = {Value(function(w16013, "", 1, {s2_89220}, 2))}; invoke(t229643, NM(8), SITE(147942), t229644, uint32_t(1)); }); });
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
// foeOf 141344
Value w16148(const Call& c) { Globals& G = *now_; (void)c;     Value x_89539 = c[0]; 
Value l_89540 = ({ const Value t230856 = G.GROUPC_4307; ({ const Value t230857[] = {Value(function(w16149, "", 1, {}, 2))}; invoke(t230856, NM(4), SITE(148870), t230857, uint32_t(1)); }); }); Value n3_89541 = ({ const Value t230858 = l_89540; ({ const Value t230859[] = {x_89539}; invoke(t230858, NM(328), SITE(148871), t230859, uint32_t(1)); }); });
return ((less(n3_89541, Value(0.0), 3) && less(lengthOf(l_89540, SITE(148873)), Value(1.0), 1)) ? element(l_89540, ({ Value t230860 = add(n3_89541, Value(1.0)); Jmod(num(t230860), num(lengthOf(l_89540, SITE(148872)))); })) : element(G.SHOWPAIR_4306, x_89539));
}
// function 142420
Value w16255(const Call& c) { Globals& G = *now_; (void)c;     Value k2_89776 = c[0]; 
return get(element(G.GEAR_4227, k2_89776), NM(18), SITE(149919));
}
// function 142492
Value w16317(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89867 = c.fn->held_()[0];  Value n3_89875 = c[0]; Value k_89876 = c[1]; 
return ({ const Value t232199[] = {n3_89875, listed({TX(4433), k_89876}), made(SHAPE(644), {glue({element(G.LEVELLINE_4176, k_89876), TX(14495), Value(Jround((num(element(G.LEVELPAY_4172, k_89876)) * 100.0))), TX(14169)}), (equal(k_89876, get(s2_89867, NM(395), SITE(150297))) ? TX(14496) : TX(26))})}; call(G.ch_4341, undefined, t232199, uint32_t(3)); });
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
// function 143595
Value w16451(const Call& c) { (void)c;   const Value n3_90176 = c.fn->held_()[0]; const Value B8_90195 = c.fn->held_()[1]; const Value big3_90196 = c.fn->held_()[2]; const Value paper2_90177 = c.fn->held_()[3]; const Value p_90183 = c.fn->held_()[4];  Value b_90200 = c[0]; Value i_90201 = c[1]; 
if (({ double t233106 = (num(n3_90176) * num(lengthOf(B8_90195, SITE(151398)))); less(Value(t233106), add(i_90201, Value(0.3)), 0); })) {
return undefined;
}
const Value t233109 = listOf(({ const Value t233107 = b_90200; ({ const Value t233108[] = {Value(function(w16452, "", 1, {}, 2))}; invoke(t233107, NM(41), SITE(151399), t233108, uint32_t(1)); }); })); Value a2_90202 = element(t233109, 0.0); Value c2_90203 = element(t233109, 1.0); Value d_90204 = element(t233109, 2.0); Value e_90205 = element(t233109, 3.0);
(void)f16449(a2_90202, c2_90203, d_90204, e_90205, ((equal(i_90201, big3_90196) && ((num(d_90204) - num(a2_90202)) > 0.5)) ? listed({Value(({ double t233110 = (num(add(a2_90202, d_90204)) / 2.0); (t233110 - ((num(d_90204) - num(a2_90202)) * 0.1)); })), Value(((num(add(c2_90203, e_90205)) / 2.0) - 0.1))}) : null), i_90201, paper2_90177, p_90183);
return undefined;
}
// function 143626
Value w16453(const Call& c) { (void)c;   const Value tape2_90182 = c.fn->held_()[0];  Value p2_90212 = c[0]; 
return ({ const Value t233111 = p2_90212; ({ const Value t233112[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_90182, Value(0.0)}; invoke(t233111, NM(97), SITE(151400), t233112, uint32_t(6)); }); });
}
// function 143872
Value w16474(const Call& c) { (void)c;   const Value c2_90282 = c.fn->held_()[0];  Value p_90283 = c[0]; 
(void)({ const Value t233283 = p_90283; ({ const Value t233284[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2519), Value(1.0), Value(0.01)}; invoke(t233283, NM(97), SITE(151562), t233284, uint32_t(7)); }); });
(void)({ const Value t233285 = p_90283; ({ const Value t233286[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_90282, NM(93), SITE(151563))), 1.6) < 0.8) ? TX(3621) : TX(14591)), Value(0.0)}; invoke(t233285, NM(80), SITE(151564), t233286, uint32_t(5)); }); });
(void)({ const Value t233287 = p_90283; ({ const Value t233288[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3487), Value(0.012)}; invoke(t233287, NM(156), SITE(151565), t233288, uint32_t(3)); }); });
(void)({ const Value t233289 = p_90283; ({ const Value t233290[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(13645), Value(1.0), Value(0.01)}; invoke(t233289, NM(97), SITE(151566), t233290, uint32_t(7)); }); });
return undefined;
}
// weeks 144069
Value w16543(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_4471;
}
// function 145054
Value w16655(const Call& c) { (void)c;     Value q2_90703 = c[0]; 
return listed({q2_90703, TX(4225), Value((-4.0)), Value(0.5), add(q2_90703, Value(0.6))});
}
// overall 146038
Value w16825(const Call& c) { (void)c;     Value p_91001 = c[0]; Value s2_91002 = c[1]; 
(void)({ const Value t235191 = p_91001; ({ const Value t235192[] = {Value(0.28), Value(1.06), Value(0.02), TX(2464)}; invoke(t235191, NM(80), SITE(152966), t235192, uint32_t(4)); }); });
Value c2_91003 = (equal(get(s2_91002, NM(610), SITE(152968)), Value(2.0)) ? TX(3619) : (truthy(get(s2_91002, NM(610), SITE(152967))) ? TX(14836) : TX(3542))); Value e_91004 = (equal(get(s2_91002, NM(610), SITE(152970)), Value(2.0)) ? TX(3888) : (truthy(get(s2_91002, NM(610), SITE(152969))) ? TX(2428) : TX(14837)));
(void)({ const Value t235193 = p_91001; ({ const Value t235194[] = {TX(14838), ({ const Value t235195 = p_91001; ({ const Value t235196[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(14839)}), listed({Value(0.4), c2_91003}), listed({Value(1.0), TX(14840)})}; invoke(t235195, NM(192), SITE(152971), t235196, uint32_t(7)); }); })}; invoke(t235193, NM(755), SITE(152972), t235194, uint32_t(2)); }); });
(void)({ const Value t235197 = p_91001; ({ const Value t235198[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_91004, Value(0.01)}; invoke(t235197, NM(156), SITE(152973), t235198, uint32_t(3)); }); });
for (Walk t235199(listed({Value(0.12), Value(0.44)})); t235199.next();) { Value a2_91005 = t235199.now();
(void)({ const Value t235200 = p_91001; ({ const Value t235201[] = {listed({listed({a2_91005, Value(0.94)}), listed({Value((num(a2_91005) - (less(a2_91005, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_91004, Value(0.018)}; invoke(t235200, NM(156), SITE(152974), t235201, uint32_t(3)); }); });
}
if (equal(get(s2_91002, NM(610), SITE(152975)), Value(2.0))) {
(void)({ const Value t235202 = p_91001; ({ const Value t235203[] = {TX(14841), Value(0.19), Value(0.82), Value(0.045), e_91004}; invoke(t235202, NM(93), SITE(152976), t235203, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_91002, NM(610), SITE(152977)))) {
{
(void)({ const Value t235204 = p_91001; ({ const Value t235205[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2275), Value(0.0)}; invoke(t235204, NM(97), SITE(152978), t235205, uint32_t(6)); }); });
(void)({ const Value t235206 = p_91001; ({ const Value t235207[] = {TX(4157), Value(0.365), Value(0.762), Value(0.03), TX(3534)}; invoke(t235206, NM(93), SITE(152979), t235207, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 146460
Value w16849(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91074 = c.fn->held_()[0];  Value p_91075 = c[0]; 
return ({ const Value t235370[] = {p_91075, get(c2_91074, NM(93), SITE(153085)), get(c2_91074, NM(81), SITE(153086))}; call(G.machine_4529, undefined, t235370, uint32_t(3)); });
}
// view 148835
Value w17104(const Call& c) { (void)c;   const Value P14_91729 = c.fn->held_()[0]; const double hole3_91731 = num(c.fn->held_()[1]); const Value a2_91730 = c.fn->held_()[2];  Value t_91735 = c[0]; 
return (less(t_91735, Value(1.5), 0) ? listed({Value((num(({ Value t236954 = get(P14_91729, NM(37), SITE(154118)); add(t236954, get(P14_91729, NM(264), SITE(154119))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_91735, Value(8.6), 0) ? listed({Value((num(f17103(t_91735, hole3_91731, a2_91730)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t236955 = get(P14_91729, NM(37), SITE(154120)); add(t236955, get(P14_91729, NM(264), SITE(154121))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 149799
Value w17295(const Call& c) { (void)c;   const Value v_92238 = c.fn->held_()[0]; const Value s2_92243 = c.fn->held_()[1]; const Value g_92241 = c.fn->held_()[2]; const Value p_92242 = c.fn->held_()[3];   
(void)({ const bool t238356 = true; set(v_92238, NM(896), Value(t238356), SITE(155296)); t238356; });
for (Walk t238357(listed({s2_92243, g_92241, p_92242})); t238357.next();) { Value q2_92249 = t238357.now();
{ try {
(void)({ Value t238360; t238360 = ({ const Value t238361 = q2_92249; if (t238361.none()) goto L238359; invoke(t238361, NM(3313), SITE(155297), nullptr, uint32_t(0)); }); L238359: t238360; });
}
 catch (Thrown& t238358) { (void)t238358; 
} }
}
return undefined;
}
// save 149993
Value w17312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t238583; t238583 = ({ const Value t238584 = get(self, NM(2052), SITE(155550)); const Value t238585 = get(t238584, NM(54), SITE(155551)); if (t238585.none()) goto L238582; ({ const Value t238586[] = {get(self, NM(2341), SITE(155552))}; call(t238585, t238584, t238586, uint32_t(1)); }); }); L238582: t238583; });
return undefined;
}
// function 150490
Value w17396(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_92559 = num(c.fn->held_()[0]);  Value p2_92561 = c[0]; 
return ({ const Value t239625 = p2_92561; ({ const Value t239626[] = {Value(0.0), Value(0.02), Value(function(w17397, "", 1, {Value(w_92559), self}, 2)), Value(0.13)}; invoke(t239625, NM(404), SITE(156616), t239626, uint32_t(4)); }); });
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
// live 151937
Value w17638(const Call& c) { (void)c;      
return undefined;
}
// cam 152059
Value w17653(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93351 = c[0]; 
return made(SHAPE(185), {Value((truthy(get(c2_93351, NM(423), SITE(157998))) ? 0.0 : ({ double t241571 = (1.1 * num(({ const Value t241569[] = {get(c2_93351, NM(93), SITE(157996)), Value(3.4), Value(G.STOP2_4802)}; call(G.st_4762, undefined, t241569, uint32_t(3)); }))); (t241571 * (1.0 - num(({ const Value t241570[] = {get(c2_93351, NM(93), SITE(157997)), Value((G.GO4_4804 + 0.4)), Value((G.OFF2_4805 - 0.4))}; call(G.st_4762, undefined, t241570, uint32_t(3)); })))); }))), Value(1.0)});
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
// engine 152465
Value w17702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_93499 = get(self, NM(1805), SITE(158446));
if ((!truthy(e_93499) || !equal(get(self, NM(171), SITE(158447)), TX(2783)))) {
return undefined;
}
Value t_93500 = get(self, NM(93), SITE(158448)); Value go4_93501 = ({ const Value t242138 = get(get(self, NM(3283), SITE(158449)), NM(900), SITE(158450)); invoke(t242138, NM(1423), SITE(158451), nullptr, uint32_t(0)); }); Value want_93502 = ({ const bool t242147 = !truthy(go4_93501); !t242147 ? Value(t242147) : ({ const Value t242146 = ({ const Value t242139 = G.TRY2_4785; ({ const Value t242140[] = {Value(function(w17703, "", 1, {t_93500}, 2))}; invoke(t242139, NM(8), SITE(158452), t242140, uint32_t(1)); }); }); truthy(t242146) ? t242146 : Value((less(t_93500, Value(G.START3_4786), 3) && ({ ({ const Value t242142 = e_93499; Value t242141 = get(t242142, NM(2561), SITE(158453)); if (t242141.none()) { t242141 = ({ const Value t242143 = global(NM(997), SITE(158455)); invoke(t242143, NM(907), SITE(158456), nullptr, uint32_t(0)); }); set(t242142, NM(2561), t242141, SITE(158454)); } t242141; }); ((({ Value t242145 = ({ const Value t242144 = global(NM(997), SITE(158457)); invoke(t242144, NM(907), SITE(158458), nullptr, uint32_t(0)); }); (num(t242145) - num(get(e_93499, NM(2561), SITE(158459)))); }) < 6000.0)); }))); }); });
if (!equal(want_93502, get(e_93499, NM(171), SITE(158460)))) {
{
(void)({ const Value t242148 = want_93502; set(e_93499, NM(171), t242148, SITE(158461)); t242148; });
(void)({ const Value t242149 = get(get(self, NM(3283), SITE(158462)), NM(900), SITE(158463)); ({ const Value t242150[] = {want_93502}; invoke(t242149, NM(335), SITE(158464), t242150, uint32_t(1)); }); });
}
}
return undefined;
}
// canvas 152542
Value w17711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93545 = c[0]; Value h4_93546 = c[1]; 
Value c2_93547 = ({ const Value t242237 = global(NM(30), SITE(158577)); ({ const Value t242238[] = {TX(303)}; invoke(t242237, NM(591), SITE(158578), t242238, uint32_t(1)); }); });
(void)({ const double t242239 = Jmax(1.0, Jround(num(w_93545))); set(c2_93547, NM(51), Value(t242239), SITE(158579)); t242239; });
(void)({ const double t242240 = Jmax(1.0, Jround(num(h4_93546))); set(c2_93547, NM(338), Value(t242240), SITE(158580)); t242240; });
return c2_93547;
}
// function 153040
Value w17766(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_93859 = num(c.fn->held_()[0]); const double mouth_93862 = num(c.fn->held_()[1]);  Value p2_93889 = c[0]; 
(void)({ const Value t243094 = p2_93889; ({ const Value t243095[] = {Value(0.002), Value((((h4_93859 / 2.0) - 0.026) + (0.012 * mouth_93862))), Value(function(w17767, "", 1, {self}, 2)), Value(0.02)}; invoke(t243094, NM(404), SITE(159291), t243095, uint32_t(4)); }); });
return undefined;
}
// stacks 153516
Value w17838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94122 = c[0]; Value q2_94123 = c[1]; 
double many4_94124 = Jmin(3.0, std::floor((num(get(q2_94123, NM(2153), SITE(159730))) / 10.0))); double few_94125 = Jmod(num(get(q2_94123, NM(2153), SITE(159731))), 10.0);
{ double i_94126 = 0.0;
for (; (i_94126 < many4_94124); (i_94126 = (i_94126 + 1.0))) {
{
if (!truthy(i_94126)) {
(void)({ const Value t243686 = p_94122; ({ const Value t243687[] = {Value(0.295), Value(0.0), Value(function(w17839, "", 1, {}, 2))}; invoke(t243686, NM(404), SITE(159732), t243687, uint32_t(3)); }); });
}
(void)({ const Value t243688 = self; ({ const Value t243689[] = {p_94122, Value((0.295 + ((num(({ const Value t243690[] = {Value(4.0), Value(i_94126)}; call(G.hash_29, undefined, t243690, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_94126 * 0.07))}; invoke(t243688, NM(909), SITE(159733), t243689, uint32_t(3)); }); });
}
} }
for (Walk t243691(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few_94125 - 5.0)))}), listed({Value((0.53 - ((few_94125 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few_94125))})})); t243691.next();) { const Value t243692 = listOf(t243691.now()); Value a2_94128 = element(t243692, 0.0); Value f3_94129 = element(t243692, 1.0); Value n3_94130 = element(t243692, 2.0);
{
if (truthy(n3_94130)) {
(void)({ const Value t243693 = p_94122; ({ const Value t243694[] = {a2_94128, Value(0.0), Value(function(w17840, "", 1, {}, 2))}; invoke(t243693, NM(404), SITE(159734), t243694, uint32_t(3)); }); });
}
{ double i_94132 = 0.0;
for (; less(Value(i_94132), n3_94130, 0); (i_94132 = (i_94132 + 1.0))) {
(void)({ const Value t243696 = self; ({ const Value t243697[] = {p_94122, add(a2_94128, Value(((num(({ const Value t243698[] = {Value(3.0), add(Value(i_94132), f3_94129)}; call(G.hash_29, undefined, t243698, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_94132 * 0.021)), add(Value(i_94132), f3_94129)}; invoke(t243696, NM(119), SITE(159735), t243697, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// back 154892
Value w18045(const Call& c) { Globals& G = *now_; (void)c;     Value p_94850 = c[0]; Value w_94851 = c[1]; Value h4_94852 = c[2]; 
(void)({ const Value t245485[] = {p_94850, w_94851, h4_94852, TX(15783), TX(15784)}; call(G.night9_4905, undefined, t245485, uint32_t(5)); });
{ double i_94853 = 0.0;
for (; (i_94853 < 9.0); (i_94853 = (i_94853 + 1.0))) {
(void)({ const Value t245487 = p_94850; ({ const Value t245488[] = {listed({listed({Value(((i_94853 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_94853 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t245489[] = {Value(i_94853), Value(3.0)}; call(G.hash_29, undefined, t245489, uint32_t(2)); })))))}), listed({Value(((i_94853 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_94853, 2.0)) ? TX(15785) : TX(15786)), Value(0.0)}; invoke(t245487, NM(571), SITE(160608), t245488, uint32_t(3)); }); });
} }
(void)({ const Value t245490 = p_94850; ({ const Value t245491[] = {Value((-0.1)), Value(0.3), add(w_94851, Value(0.2)), Value(0.16), TX(15787), Value(0.0)}; invoke(t245490, NM(97), SITE(160609), t245491, uint32_t(6)); }); });
(void)({ const Value t245492[] = {p_94850, w_94851, TX(15788), Value(0.3)}; call(G.tarmac2_4907, undefined, t245492, uint32_t(4)); });
{ double a2_94854 = 0.2;
for (; less(Value(a2_94854), w_94851, 0); (void)(a2_94854 = (a2_94854 + 1.6))) {
(void)({ const Value t245494 = p_94850; ({ const Value t245495[] = {Value(a2_94854), Value(0.1), Value(0.8), Value(0.035), TX(15789), Value(0.0)}; invoke(t245494, NM(97), SITE(160610), t245495, uint32_t(6)); }); });
} }
for (Walk t245496(listed({Value(0.55), Value((-0.55))})); t245496.next();) { Value r_94855 = t245496.now();
(void)({ const Value t245497 = p_94850; ({ const Value t245498[] = {Value(5.9), Value((-0.1)), Value(function(w18046, "", 1, {}, 2)), Value((num(r_94855) * 0.5)), Value(1.2), Value(0.9)}; invoke(t245497, NM(404), SITE(160611), t245498, uint32_t(6)); }); });
}
return undefined;
}
// doomshed 155088
Value w18078(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94942 = c[0]; 
bool T4_94943 = equal(get(q2_94942, NM(1818), SITE(160704)), TX(1268)); const Value t245789 = listOf(({ const Value t245788 = ({ Value t245787 = made(SHAPE(2523), {listed({G.star_5923, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_5925, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t245787, get(q2_94942, NM(1818), SITE(160705))); }); truthy(t245788) ? t245788 : listed({G.v10_6060, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_94944 = element(t245789, 0.0); Value y02_94945 = element(t245789, 1.0); Value big3_94946 = element(t245789, 2.0); Value bw_94947 = element(t245789, 3.0); Value bh_94948 = element(t245789, 4.0); double foot7_94949 = (equal(get(q2_94942, NM(1818), SITE(160706)), TX(4092)) ? 0.02 : 0.13);
return made(SHAPE(2524), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T4_94943 ? listed({listed({Value(0.6), TX(6318), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3647), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4116), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4116), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(450), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(450), Value((-5.0)), Value(0.6)})})), Value(function(w18079, "back", 3, {Value(T4_94943)}, 2)), Value(function(w18080, "live", 2, {q2_94942, Value(T4_94943), y02_94945, draw4_94944, big3_94946, Value(foot7_94949), bw_94947, bh_94948}, 2)), Value(function(w18086, "over", 1, {}, 2))});
}
// function 155821
Value w18219(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_95241 = c[0]; 
return glue({TX(15992), Value((num(({ const Value t246946 = get(self, NM(83), SITE(161846)); ({ const Value t246947[] = {c2_95241}; invoke(t246946, NM(5), SITE(161847), t246947, uint32_t(1)); }); })) - 1.0)), TX(13413), (truthy(get(c2_95241, NM(820), SITE(161848))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t246948[] = {get(c2_95241, NM(1844), SITE(161849))}; call(G.h3_4931, undefined, t246948, uint32_t(1)); }), (truthy(({ const Value t246950[] = {c2_95241}; call(G.sum4_4934, undefined, t246950, uint32_t(1)); })) ? glue({TX(15966), ({ const Value t246949[] = {c2_95241}; call(G.sum4_4934, undefined, t246949, uint32_t(1)); }), TX(4413)}) : TX(26)), TX(15913), ({ const Value t246951[] = {({ const Value t246952 = get(c2_95241, NM(820), SITE(161850)); truthy(t246952) ? t246952 : get(c2_95241, NM(451), SITE(161851)); })}; call(G.h3_4931, undefined, t246951, uint32_t(1)); }), TX(13406)});
}
// function 155834
Value w18227(const Call& c) { Globals& G = *now_; (void)c;     const Value t246967 = listOf(c[0]); Value to_95253 = element(t246967, 0.0); Value a2_95254 = element(t246967, 1.0); Value b_95255 = element(t246967, 2.0); 
return glue({TX(15995), to_95253, TX(15996), ({ const Value t246968[] = {b_95255}; call(G.h3_4931, undefined, t246968, uint32_t(1)); }), TX(14538), ({ const Value t246969[] = {a2_95254}; call(G.h3_4931, undefined, t246969, uint32_t(1)); }), TX(4396)});
}
// tankful 156207
Value w18326(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95447 = c[0]; 
Value l_95448 = (((({ Value t247587 = G.filled_4981; equal(t247587, get(G.S36_4966, NM(78), SITE(162501))); }) && ({ Value t247588 = get(G.S36_4966, NM(2177), SITE(162502)); equal(t247588, get(G.S36_4966, NM(78), SITE(162503))); })) && less(get(get(G.host3_4947, NM(907), SITE(162504)), NM(2243), SITE(162505)), Value(0.0), 1)) ? get(get(G.host3_4947, NM(907), SITE(162497)), NM(2243), SITE(162498)) : Value(({ double t247586 = ((70.0 + (10.0 * chance())) / 100.0); (t247586 * (less(get(c2_95447, NM(2382), SITE(162500)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_95447, NM(495), SITE(162499))))))); })));
(void)(G.filled_4981 = get(G.S36_4966, NM(78), SITE(162506)));
return Value(Jmin(num(get(get(c2_95447, NM(1938), SITE(162507)), NM(252), SITE(162508))), num(l_95448)));
}
// function 156218
Value w18330(const Call& c) { Globals& G = *now_; (void)c;     Value h4_95449 = c[0]; 
return ({ const Value t247595 = G.store4_3934; ({ const Value t247596[] = {TX(16143), h4_95449}; invoke(t247595, NM(150), SITE(162517), t247596, uint32_t(2)); }); });
}
// mutedHere 156230
Value w18331(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_4966, NM(288), SITE(162518)), TX(178)) && !truthy(get(G.S36_4966, NM(2197), SITE(162519)))));
}
// ask 157226
Value w18453(const Call& c) { Globals& G = *now_; (void)c;     Value k_95561 = c[0]; Value name_95562 = c[1]; Value o_95563 = c[2]; Value on13_95564 = c[3]; Value t248253 = c[4]; if (t248253.undef()) t248253 = TX(26); Value note2_95565 = t248253; Value t248254 = c[5]; if (t248254.undef()) t248254 = TX(26); Value mark_95566 = t248254; 
return (truthy(({ const Value t248262[] = {k_95561}; call(G.fixed2_5094, undefined, t248262, uint32_t(1)); })) ? TX(26) : glue({TX(16239), mark_95566, TX(13345), name_95562, TX(4413), (truthy(note2_95565) ? glue({TX(16240), k_95561, TX(16241), name_95562, TX(15960), ({ const Value t248255 = G.shown2_5093; ({ const Value t248256[] = {k_95561}; invoke(t248255, NM(10), SITE(163102), t248256, uint32_t(1)); }); }), TX(16242)}) : TX(26)), TX(15947), (truthy(note2_95565) ? glue({TX(16243), k_95561, TX(13413), (truthy(({ const Value t248257 = G.shown2_5093; ({ const Value t248258[] = {k_95561}; invoke(t248257, NM(10), SITE(163103), t248258, uint32_t(1)); }); })) ? TX(26) : TX(4628)), TX(13420), note2_95565, TX(15914)}) : TX(26)), ({ const Value t248259[] = {k_95561, ({ const Value t248260 = o_95563; ({ const Value t248261[] = {Value(function(w18454, "", 2, {}, 2))}; invoke(t248260, NM(41), SITE(163104), t248261, uint32_t(1)); }); }), on13_95564}; call(G.pick6_5097, undefined, t248259, uint32_t(3)); })}));
}
// function 157264
Value w18484(const Call& c) { (void)c;   const Value sd_95605 = c.fn->held_()[0];  const Value t248460 = listOf(c[0]); Value k_95609 = element(t248460, 0.0); Value n3_95610 = element(t248460, 1.0); 
return glue({TX(16434), k_95609, TX(4448), (truthy(({ const Value t248461 = sd_95605; ({ const Value t248462[] = {k_95609}; invoke(t248461, NM(241), SITE(163339), t248462, uint32_t(1)); }); })) ? TX(2241) : TX(26)), TX(13395), ({ const Value t248463 = sd_95605; ({ const Value t248464[] = {k_95609}; invoke(t248463, NM(241), SITE(163340), t248464, uint32_t(1)); }); }), TX(4409), n3_95610, TX(4396)});
}
// function 157996
Value w18658(const Call& c) { (void)c;   const Value c2_95751 = c.fn->held_()[0];   
return ({ const Value t249203 = c2_95751; invoke(t249203, NM(3759), SITE(163950), nullptr, uint32_t(0)); });
}
// function 158447
Value w18672(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_3513, undefined, nullptr, uint32_t(0));
for (Walk t249286(listed({get(G.tour_5129, NM(90), SITE(164042)), get(G.tour_5129, NM(799), SITE(164043))})); t249286.next();) { Value w_95783 = t249286.now();
if (truthy(w_95783)) {
(void)({ Value t249288; t249288 = ({ const Value t249290 = get(({ const Value t249289[] = {w_95783}; call(G.liveOf_1422, undefined, t249289, uint32_t(1)); }), NM(1312), SITE(164044)); if (t249290.none()) goto L249287; invoke(t249290, NM(149), SITE(164045), nullptr, uint32_t(0)); }); L249287: t249288; });
}
}
return undefined;
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)f10, "roadshape.js:73 h4"},
{(const void*)f12, "roadshape.js:74 at11"},
{(const void*)f42, "townfolk.js:64 arm3"},
{(const void*)w86, "leafwork.js:36 function"},
{(const void*)w98, "germanykit.js:13 beam"},
{(const void*)f120, "germanykit.js:48 faces"},
{(const void*)w125, "germanykit.js:64 function"},
{(const void*)w232, "germanyland.js:110 function"},
{(const void*)w238, "germanyland.js:126 function"},
{(const void*)f678, "roadside.js:18 mirrorRow"},
{(const void*)w706, "stationroom.js:81 function"},
{(const void*)w738, "roadstop.js:34 X"},
{(const void*)w829, "stationlocal.js:54 function"},
{(const void*)g840, "stationlocal.js:60 function"}, {(const void*)w840, "stationlocal.js:60 function"},
{(const void*)w953, "stationlocal.js:125 function"},
{(const void*)g989, "stationlocal.js:149 function"}, {(const void*)w989, "stationlocal.js:149 function"},
{(const void*)w1009, "stationlocal.js:161 function"},
{(const void*)g1136, "stationwild.js:59 function"}, {(const void*)w1136, "stationwild.js:59 function"},
{(const void*)g1181, "stationrest.js:49 function"}, {(const void*)w1181, "stationrest.js:49 function"},
{(const void*)w1282, "stationmoonrest.js:38 function"},
{(const void*)g1378, "stationmoon.js:34 function"}, {(const void*)w1378, "stationmoon.js:34 function"},
{(const void*)f1536, "carart.js:1288 dir"},
{(const void*)w1676, "roadpaint.js:22 function"},
{(const void*)w1680, "roadpaint.js:27 function"},
{(const void*)f1710, "roadpaint.js:63 dashes"},
{(const void*)w1718, "roadpaint.js:67 function"},
{(const void*)w1938, "roadview.js:390 function"},
{(const void*)f2003, "roadview.js:497 blinkOn"}, {(const void*)w2003, "roadview.js:497 blinkOn"},
{(const void*)f2098, "roadview.js:152 fan3"},
{(const void*)f2110, "roadview.js:160 frost"}, {(const void*)w2110, "roadview.js:160 frost"},
{(const void*)w2143, "roadview.js:252 function"},
{(const void*)w2190, "roadview.js:650 function"},
{(const void*)f2243, "alpsland.js:68 h4"},
{(const void*)f2491, "africaview.js:100 mat5"}, {(const void*)w2491, "africaview.js:100 mat5"},
{(const void*)f2499, "africaview.js:123 T4"},
{(const void*)w2505, "africaview.js:137 road2"},
{(const void*)f2698, "africaplaces.js:48 lit6"},
{(const void*)f2733, "africaplaces.js:195 blanketman"},
{(const void*)f2815, "floridaplaces.js:83 either3"},
{(const void*)f2816, "floridaplaces.js:91 bayblock"}, {(const void*)w2816, "floridaplaces.js:91 bayblock"},
{(const void*)w2861, "moonlock.js:51 function"},
{(const void*)w2893, "mooncity.js:28 function"},
{(const void*)f3025, "mooncity.js:184 pools2"},
{(const void*)f3032, "mooncity.js:188 r"},
{(const void*)w3033, "mooncity.js:188 function"},
{(const void*)w3043, "mooncity.js:199 function"},
{(const void*)f3072, "mooncity.js:234 add9"},
{(const void*)f3141, "moonlockview.js:107 folk"},
{(const void*)f3162, "moonrest.js:12 lockhouse"}, {(const void*)w3162, "moonrest.js:12 lockhouse"},
{(const void*)f3237, "japankit.js:144 at11"},
{(const void*)w3269, "japantokyo.js:15 function"},
{(const void*)w3280, "japantokyo.js:57 function"},
{(const void*)f3342, "japantokyo.js:173 wall4"}, {(const void*)w3342, "japantokyo.js:173 wall4"},
{(const void*)f3399, "japantowns.js:31 posthouse"},
{(const void*)w3445, "japansights.js:86 function"},
{(const void*)f3469, "japanroad.js:21 nearwall"},
{(const void*)f3487, "mould.js:9 watch2"},
{(const void*)w3495, "mould.js:15 quadraticCurveTo"},
{(const void*)w3590, "form3.js:78 function"},
{(const void*)f3820, "skin.js:15 split3"},
{(const void*)w3837, "skin.js:22 function"},
{(const void*)w3965, "solid.js:72 function"},
{(const void*)f4081, "traffic.js:521 fend"},
{(const void*)w4195, "order.js:10 function"},
{(const void*)w4236, "stage.js:15 function"},
{(const void*)f4240, "tilt.js:5 turned2"},
{(const void*)w4333, "builder.js:51 rest"},
{(const void*)w4336, "builder.js:53 unswap"},
{(const void*)f4355, "builder.js:98 steps3"},
{(const void*)w4475, "career.js:633 function"},
{(const void*)w4500, "career.js:681 function"},
{(const void*)w4533, "career.js:784 function"},
{(const void*)w4632, "shoprudy.js:33 function"},
{(const void*)w4636, "shoprudy.js:34 function"},
{(const void*)w4643, "shoprudy.js:37 function"},
{(const void*)w4832, "shopdrive.js:39 function"},
{(const void*)f4859, "shophome.js:41 still9"}, {(const void*)w4859, "shophome.js:41 still9"},
{(const void*)w4874, "shophome.js:55 function"},
{(const void*)w4892, "shophome.js:64 function"},
{(const void*)w4990, "shopshed.js:184 at"},
{(const void*)w4994, "shopshed.js:191 view"},
{(const void*)w5015, "shopshed.js:216 at"},
{(const void*)f5037, "shopshed.js:237 slide3"},
{(const void*)w5051, "shopshed.js:254 function"},
{(const void*)w5075, "shopshed.js:272 function"},
{(const void*)f5129, "shoppaint.js:51 lamp7"},
{(const void*)f5135, "shopacts.js:14 wheels"}, {(const void*)w5135, "shopacts.js:14 wheels"},
{(const void*)w5162, "shopacts.js:48 function"},
{(const void*)w5196, "shopacts.js:91 function"},
{(const void*)w5221, "shopacts.js:147 at"},
{(const void*)f5415, "main.js:394 fuelOn"},
{(const void*)f5566, "motion.js:125 thing2"},
{(const void*)w5581, "tune.js:18 dynoGrid"},
{(const void*)w5646, "draw.js:164 function"},
{(const void*)w5715, "dials2.js:50 live"},
{(const void*)f5767, "dials2.js:196 a2"},
{(const void*)w5836, "dials2.js:365 function"},
{(const void*)w5846, "dials2.js:383 max"},
{(const void*)w5880, "dials.js:6 mix2"},
{(const void*)w5905, "dials.js:70 function"},
{(const void*)w6039, "dials.js:360 X"},
{(const void*)w6101, "dials.js:417 function"},
{(const void*)w6168, "form.js:22 row"},
{(const void*)w6192, "form.js:54 partOf"},
{(const void*)w6285, "germanchurches.js:12 gothic"},
{(const void*)f6347, "germanydom.js:66 poly2"},
{(const void*)w6366, "alpsview.js:7 lamp"},
{(const void*)w6443, "alpsview.js:137 sledge"},
{(const void*)w6543, "germanysights.js:139 function"},
{(const void*)w6564, "germanyland.js:7 pit"},
{(const void*)w6621, "germanyland.js:107 shade"},
{(const void*)w6652, "germanyregions.js:28 species"},
{(const void*)w6812, "roadhorn.js:17 wait"},
{(const void*)w6927, "roadknown.js:11 pay"},
{(const void*)w7014, "traffic.js:37 sane"},
{(const void*)w7146, "figure.js:110 scratch"},
{(const void*)w7147, "figure.js:111 itch"},
{(const void*)w7165, "figure.js:130 pump"},
{(const void*)w7187, "fauna.js:110 STRIDE"},
{(const void*)w7318, "stationroom.js:24 function"},
{(const void*)w7374, "roadstop.js:126 function"},
{(const void*)f7391, "roadstop.js:158 past"},
{(const void*)g7484, "stationplays.js:73 function"}, {(const void*)w7484, "stationplays.js:73 function"},
{(const void*)g7532, "stationplays.js:102 function"}, {(const void*)w7532, "stationplays.js:102 function"},
{(const void*)f7630, "stationlife.js:105 z"},
{(const void*)w7633, "stationlife.js:105 side"},
{(const void*)w7701, "stationlife.js:182 function"},
{(const void*)w7719, "stationlife.js:203 function"},
{(const void*)w7759, "stationlife.js:248 gasflask"},
{(const void*)w7795, "stationlife.js:257 pram"},
{(const void*)w7802, "stationlife.js:260 dust"},
{(const void*)w7852, "roadherd.js:17 function"},
{(const void*)w7958, "carart.js:1309 function"},
{(const void*)w8019, "roadage.js:55 end"},
{(const void*)w8101, "roadpaint.js:9 band"},
{(const void*)w8146, "cloudpaint.js:149 function"},
{(const void*)w8202, "clouds.js:157 paper"},
{(const void*)w8205, "clouds.js:175 heavenOf"},
{(const void*)w8238, "wild.js:10 when"},
{(const void*)w8360, "weatherview.js:83 function"},
{(const void*)w8367, "weatherview.js:108 function"},
{(const void*)w8375, "weatherview.js:128 seen"},
{(const void*)w8454, "roadview.js:65 height"},
{(const void*)w8538, "alpssights.js:55 palewall"},
{(const void*)f8604, "alpsvillage.js:50 h4"},
{(const void*)w8674, "alpsregions.js:5 snowy2"},
{(const void*)w8834, "nevadaview.js:137 function"},
{(const void*)w8863, "nevadaview.js:222 function"},
{(const void*)w8878, "nevadaview.js:246 at4"},
{(const void*)w8952, "nevadaland.js:8 range2"},
{(const void*)w9136, "nevadasights.js:79 function"},
{(const void*)w9211, "nevadasights.js:161 function"},
{(const void*)w9253, "nevadalittles.js:50 ropeteam"},
{(const void*)w9255, "nevadalittles.js:52 cottontail"},
{(const void*)w9298, "nevadalittles.js:107 swimmers"},
{(const void*)w9429, "nevadacity.js:144 function"},
{(const void*)w9518, "africahouses.js:10 spot"},
{(const void*)w9531, "africalittles.js:15 shirtOf"},
{(const void*)w9568, "africalittles.js:46 lions"},
{(const void*)w9623, "africalittles.js:92 photo"},
{(const void*)w9675, "africaview.js:44 function"},
{(const void*)w9836, "asiaview.js:11 pen4"},
{(const void*)w9840, "asiaview.js:13 lines"},
{(const void*)w9868, "asiaview.js:50 taro"},
{(const void*)w9878, "asiaview.js:53 fern"},
{(const void*)w9934, "asiaview.js:288 function"},
{(const void*)w9942, "asiaview.js:300 rear"},
{(const void*)w10041, "asiaplaces.js:172 posthall"},
{(const void*)w10161, "africaplaces.js:140 viewstalls"},
{(const void*)w10281, "africa.js:97 species"},
{(const void*)w10286, "africa.js:117 dry"},
{(const void*)w10312, "asiabazaar.js:10 table7"},
{(const void*)w10329, "asiabazaar.js:25 function"},
{(const void*)w10357, "asiabazaar.js:55 function"},
{(const void*)w10387, "asia.js:11 wood"},
{(const void*)w10438, "floridaview.js:21 sabal"},
{(const void*)w10485, "floridaview.js:157 launch"},
{(const void*)w10719, "floridaplaces.js:209 function"},
{(const void*)w10728, "floridaplaces.js:218 sugarmill"},
{(const void*)w10778, "floridaplaces.js:272 castnet"},
{(const void*)w10816, "floridacity.js:25 r"},
{(const void*)w10862, "florida.js:53 species"},
{(const void*)w10920, "moonplace.js:11 function"},
{(const void*)w10998, "moontown.js:11 charHall"},
{(const void*)w11008, "moontown.js:25 garden"},
{(const void*)w11120, "mooncity.js:76 balconies"},
{(const void*)w11159, "mooncity.js:242 a"},
{(const void*)w11208, "moonlockview.js:118 PX"},
{(const void*)w11252, "moonstation.js:5 bright"},
{(const void*)w11300, "dreamview.js:52 veil2"},
{(const void*)f11555, "japanplaces.js:32 yy"},
{(const void*)w11640, "japanlittles.js:25 walkers3"},
{(const void*)w11666, "japanlittles.js:60 function"},
{(const void*)w11818, "japan.js:55 species"},
{(const void*)w11836, "track.js:8 true"},
{(const void*)w11854, "stamps.js:17 tools"},
{(const void*)f11929, "rails.js:68 pt"},
{(const void*)w11931, "rails.js:68 function"},
{(const void*)f11952, "stop.js:11 d"},
{(const void*)w12095, "moon.js:100 function"},
{(const void*)f12385, "scene.js:34 a2"},
{(const void*)w12390, "scene.js:43 lowOf"},
{(const void*)w12641, "solid.js:4 function"},
{(const void*)w12652, "traffic.js:6 N4"},
{(const void*)w12782, "traffic.js:269 function"},
{(const void*)w12857, "traffic.js:405 back"},
{(const void*)w12872, "traffic.js:426 nose"},
{(const void*)w12951, "traffic.js:560 rear"},
{(const void*)w12993, "traffic.js:632 function"},
{(const void*)w13031, "traffic.js:670 nose"},
{(const void*)w13051, "eight.js:15 function"},
{(const void*)w13096, "eight.js:507 draw"},
{(const void*)w13239, "street.js:6 ell"},
{(const void*)w13245, "street.js:16 mirror7"},
{(const void*)w13246, "street.js:18 bars3"},
{(const void*)w13398, "cars3.js:82 dash"},
{(const void*)w13461, "cars2.js:190 function"},
{(const void*)w13530, "hoods.js:40 draw"},
{(const void*)f13558, "hoods.js:80 at11"},
{(const void*)w13575, "hoods.js:99 draw"},
{(const void*)w13590, "maker.js:8 fill"},
{(const void*)f13598, "maker.js:18 air"}, {(const void*)w13598, "maker.js:18 air"},
{(const void*)f13832, "view.js:79 w"},
{(const void*)w13969, "room.js:9 mix9"},
{(const void*)w14079, "icons.js:40 before"},
{(const void*)w14116, "cab.js:15 function"},
{(const void*)w14205, "shopthings.js:1 engineSize"},
{(const void*)w14230, "shopthings.js:1 spanner"},
{(const void*)w14241, "shopthings.js:5 ease7"},
{(const void*)w14331, "shopthings.js:132 plant3"},
{(const void*)w14387, "shopwrecks.js:99 function"},
{(const void*)w14465, "scene.js:250 turn3"},
{(const void*)w14494, "scene.js:349 lean"},
{(const void*)w14519, "scene.js:409 step"},
{(const void*)w14568, "scene.js:605 climbs"},
{(const void*)w14618, "crash.js:104 function"},
{(const void*)w14633, "ride.js:5 scaleOf"},
{(const void*)w14662, "strip.js:15 skip"},
{(const void*)w14867, "crowd.js:256 function"},
{(const void*)g14889, "crowd.js:288 loop"}, {(const void*)w14889, "crowd.js:288 loop"},
{(const void*)w14920, "surroundlife.js:27 function"},
{(const void*)w14923, "surroundlife.js:30 function"},
{(const void*)w15020, "surroundlife.js:132 function"},
{(const void*)w15045, "surroundlife.js:159 function"},
{(const void*)w15080, "surroundlife.js:197 big2"},
{(const void*)w15176, "surround.js:85 function"},
{(const void*)w15178, "surround.js:88 function"},
{(const void*)w15183, "surround.js:93 function"},
{(const void*)w15292, "surround.js:213 worth"},
{(const void*)w15338, "surround.js:278 drone"},
{(const void*)w15492, "announcer.js:20 tend"},
{(const void*)g15499, "announcer.js:36 open10"}, {(const void*)w15499, "announcer.js:36 open10"},
{(const void*)w15602, "stage.js:132 one7"},
{(const void*)w15702, "tour.js:51 see"},
{(const void*)g15771, "tilt.js:12 set"}, {(const void*)w15771, "tilt.js:12 set"},
{(const void*)w15893, "career.js:225 function"},
{(const void*)w15919, "career.js:292 feelAt"},
{(const void*)w16012, "career.js:460 ok"},
{(const void*)w16117, "career.js:581 ask"},
{(const void*)w16148, "career.js:624 foeOf"},
{(const void*)w16255, "career.js:918 function"},
{(const void*)w16317, "career.js:951 function"},
{(const void*)w16443, "shopcar.js:8 draw"},
{(const void*)w16451, "shopcar.js:33 function"},
{(const void*)w16453, "shopcar.js:34 function"},
{(const void*)w16474, "shopmarta.js:37 function"},
{(const void*)w16543, "shopollie.js:1 weeks"},
{(const void*)w16655, "shopollie.js:150 function"},
{(const void*)w16825, "shophome.js:38 overall"},
{(const void*)w16849, "shophome.js:91 function"},
{(const void*)w17104, "shoplife.js:20 view"},
{(const void*)w17295, "shopsound.js:51 function"},
{(const void*)w17312, "shop.js:24 save"},
{(const void*)w17396, "shop.js:107 function"},
{(const void*)w17522, "shopbig.js:47 function"},
{(const void*)w17638, "firstplaces.js:118 live"},
{(const void*)w17653, "firstplaces.js:142 cam"},
{(const void*)w17654, "firstplaces.js:143 base"},
{(const void*)w17702, "firstevening.js:74 engine"},
{(const void*)w17711, "firstevening.js:91 canvas"},
{(const void*)w17766, "firstevening.js:177 function"},
{(const void*)w17838, "tin.js:103 stacks"},
{(const void*)w18045, "weekcard.js:149 back"},
{(const void*)w18078, "weekcard.js:173 doomshed"},
{(const void*)w18219, "careerview.js:170 function"},
{(const void*)w18227, "careerview.js:177 function"},
{(const void*)w18326, "main.js:81 tankful"},
{(const void*)w18330, "main.js:85 function"},
{(const void*)w18331, "main.js:89 mutedHere"},
{(const void*)w18453, "main.js:286 ask"},
{(const void*)w18484, "main.js:306 function"},
{(const void*)w18658, "main.js:432 function"},
{(const void*)w18672, "main.js:539 function"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
