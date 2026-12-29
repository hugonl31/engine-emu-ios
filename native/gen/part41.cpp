#include "game.hpp"
// poly2 7421
Value f40(Value p_6483, Value col_6484, Value L2_6461) { 
return ({ const Value t390 = L2_6461; ({ const Value t391[] = {listed({Value(2.0), p_6483, Value(0.0), col_6484})}; invoke(t390, NM(5), SITE(321), t391, uint32_t(1)); }); });
}
// faces 8421
Value f120(Value K_7105, Value n3_7106, Value z_7107, Value i0_7108, Value N8_7109, Value x02_7110, Value dx_7111, Value SP_7112, Value Y_7113, Value o_7114) { Globals& G = *now_; 
const Value t1232 = K_7105; needObject(t1232); Value c2_7115 = get(t1232, NM(99), SITE(775)); Value css11_7116 = get(t1232, NM(188), SITE(776)); Value mixc12_7117 = get(t1232, NM(189), SITE(777)); Value L2_7118 = get(t1232, NM(190), SITE(778)); Value world_7119 = get(t1232, NM(90), SITE(779)); Value tone3_7120 = get(t1232, NM(248), SITE(780)); Value sd_7121 = ({ Value t1234 = get(world_7119, NM(72), SITE(781)); add(t1234, ({ const Value t1233 = get(o_7114, NM(167), SITE(782)); truthy(t1233) ? t1233 : Value(0.0); })); }); double m3_7122 = ({ Value t1235 = get(K_7105, NM(154), SITE(783)); (num(t1235) / num(add(z_7107, get(K_7105, NM(249), SITE(784))))); }); Value l_7123 = Value(array());
bool any2_7124 = false;
{ double i_7129 = 0.0;
for (; less(Value(i_7129), N8_7109, 0); (i_7129 = (i_7129 + 1.0))) {
{
double X_7130 = (num(add(i0_7108, Value(i_7129))) * num(dx_7111)); Value q2_7131 = ({ const Value t1237 = o_7114; ({ const Value t1238[] = {Value(X_7130), z_7107}; invoke(t1237, NM(14), SITE(785), t1238, uint32_t(2)); }); }); double d_7132 = (less(q2_7131, Value(0.01), 2) ? 0.0 : ({ double t1242 = ((num(q2_7131) * num(get(o_7114, NM(98), SITE(786)))) * m3_7122); (t1242 * ({ double t1241 = (0.72 + (0.5 * num(({ const Value t1239[] = {sd_7121, add(Value(1610.0), n3_7106), Value((X_7130 / ((num(z_7107) * 0.09) + 20.0)))}; call(G.noise_30, undefined, t1239, uint32_t(3)); })))); (t1241 + (0.3 * (num(({ const Value t1240[] = {sd_7121, Value(1611.0), add(i0_7108, Value(i_7129))}; call(G.hash_29, undefined, t1240, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t1243 = l_7123; ({ const Value t1244[] = {Value(Jmax(0.0, d_7132))}; invoke(t1243, NM(5), SITE(787), t1244, uint32_t(1)); }); });
if ((d_7132 > 2.0)) {
(void)(any2_7124 = true);
}
}
} }
if (!any2_7124) {
return undefined;
}
Value base9_7125 = ({ const Value t1245 = L2_7118; ({ const Value t1246[] = {(equal(Value(kindOf(get(o_7114, NM(199), SITE(790)))), TX(96)) ? ({ const Value t1247 = o_7114; ({ const Value t1248[] = {z_7107}; invoke(t1247, NM(199), SITE(788), t1248, uint32_t(1)); }); }) : get(o_7114, NM(199), SITE(789)))}; invoke(t1245, NM(229), SITE(791), t1246, uint32_t(1)); }); }); Value rock2_7126 = ({ const Value t1249[] = {z_7107, ({ const Value t1250 = K_7105; ({ const Value t1251[] = {base9_7125, Value(0.3)}; invoke(t1250, NM(245), SITE(792), t1251, uint32_t(2)); }); })}; call(tone3_7120, undefined, t1249, uint32_t(2)); }); Value sideY_7127 = listed({({ const Value t1252 = global(NM(39), SITE(793)); ({ Arr* t1253 = array(1); spread(t1253, ({ const Value t1254 = Y_7113; ({ const Value t1255[] = {Value(0.0), N8_7109}; invoke(t1254, NM(250), SITE(794), t1255, uint32_t(2)); }); })); const Value t1253r = invoke(t1252, NM(251), SITE(795), t1253->a, uint32_t(t1253->n)); keep(t1253); t1253r; }); }), ({ const Value t1256 = global(NM(39), SITE(796)); ({ Arr* t1257 = array(1); spread(t1257, ({ const Value t1258 = global(NM(126), SITE(797)); ({ const Value t1259[] = {l_7123, Value(function(w121, "", 2, {Y_7113}, 2))}; invoke(t1258, NM(127), SITE(798), t1259, uint32_t(2)); }); })); const Value t1257r = invoke(t1256, NM(252), SITE(799), t1257->a, uint32_t(t1257->n)); keep(t1257); t1257r; }); })});
double a2_7128 = (-1.0);
{ double i_7135 = 0.0;
for (; less(Value(i_7135), N8_7109, 2); (i_7135 = (i_7135 + 1.0))) {
{
bool on13_7136 = (less(Value(i_7135), N8_7109, 0) && less(element(l_7123, i_7135), Value(1.2), 1));
if ((on13_7136 && (a2_7128 < 0.0))) {
(void)(a2_7128 = i_7135);
}
if ((on13_7136 || (a2_7128 < 0.0))) {
continue;
}
double b_7137 = (i_7135 - 1.0);
if (((b_7137 - a2_7128) > 1.0)) {
{
(void)({ const Value t1261 = c2_7115; invoke(t1261, NM(132), SITE(800), nullptr, uint32_t(0)); });
{ double e_7140 = a2_7128;
for (; (e_7140 <= b_7137); (e_7140 = (e_7140 + 1.0))) {
(void)({ const Value t1263 = c2_7115; ({ const Value t1264[] = {add(x02_7110, Value((e_7140 * num(SP_7112)))), element(Y_7113, e_7140)}; invoke(t1263, NM(138), SITE(801), t1264, uint32_t(2)); }); });
} }
{ double e_7141 = b_7137;
for (; ({ double t1266 = e_7141; (t1266 >= a2_7128); }); (e_7141 = (e_7141 - 1.0))) {
(void)({ const Value t1267 = c2_7115; ({ const Value t1268[] = {add(x02_7110, Value((e_7141 * num(SP_7112)))), ({ Value t1269 = element(Y_7113, e_7141); add(t1269, element(l_7123, e_7141)); })}; invoke(t1267, NM(138), SITE(802), t1268, uint32_t(2)); }); });
} }
(void)({ const Value t1270 = c2_7115; invoke(t1270, NM(137), SITE(803), nullptr, uint32_t(0)); });
Value g_7138 = ({ const Value t1271 = c2_7115; ({ const Value t1272[] = {Value(0.0), element(sideY_7127, 0.0), Value(0.0), element(sideY_7127, 1.0)}; invoke(t1271, NM(225), SITE(804), t1272, uint32_t(4)); }); });
(void)({ const Value t1273 = g_7138; ({ const Value t1274[] = {Value(0.0), ({ const Value t1275[] = {({ const Value t1276[] = {rock2_7126, (less(get(L2_7118, NM(223), SITE(806)), Value(0.3), 1) ? ({ const Value t1277 = L2_7118; ({ const Value t1278[] = {base9_7125}; invoke(t1277, NM(180), SITE(805), t1278, uint32_t(1)); }); }) : rock2_7126), Value((0.35 * num(get(L2_7118, NM(246), SITE(807)))))}; call(mixc12_7117, undefined, t1276, uint32_t(3)); })}; call(css11_7116, undefined, t1275, uint32_t(1)); })}; invoke(t1273, NM(226), SITE(808), t1274, uint32_t(2)); }); });
(void)({ const Value t1279 = g_7138; ({ const Value t1280[] = {Value(1.0), ({ const Value t1281[] = {({ const Value t1282[] = {rock2_7126, get(L2_7118, NM(62), SITE(809)), Value(0.22)}; call(mixc12_7117, undefined, t1282, uint32_t(3)); })}; call(css11_7116, undefined, t1281, uint32_t(1)); })}; invoke(t1279, NM(226), SITE(810), t1280, uint32_t(2)); }); });
(void)({ const Value t1283 = g_7138; set(c2_7115, NM(49), t1283, SITE(811)); t1283; });
(void)({ const Value t1284 = c2_7115; invoke(t1284, NM(134), SITE(812), nullptr, uint32_t(0)); });
if (truthy(get(o_7114, NM(253), SITE(813)))) {
{
(void)({ const Value t1285 = c2_7115; invoke(t1285, NM(54), SITE(814), nullptr, uint32_t(0)); });
(void)({ const Value t1286 = c2_7115; invoke(t1286, NM(254), SITE(815), nullptr, uint32_t(0)); });
{ double q2_7142 = 1.0;
for (; ({ double t1288 = q2_7142; less(Value(t1288), get(o_7114, NM(253), SITE(816)), 0); }); (q2_7142 = (q2_7142 + 1.0))) {
{
double up6_7143 = (({ double t1290 = ({ double t1289 = q2_7142; (t1289 / num(get(o_7114, NM(253), SITE(817)))); }); (t1290 * num(get(o_7114, NM(98), SITE(818)))); }) * m3_7122); Value tint4_7144 = ({ const Value t1294 = ({ const Value t1293 = get(o_7114, NM(255), SITE(819)); !truthy(t1293) ? t1293 : ({ Value t1292 = get(o_7114, NM(255), SITE(820)); element(t1292, ({ double t1291 = q2_7142; Jmod(t1291, num(lengthOf(get(o_7114, NM(255), SITE(821)), SITE(822)))); })); }); }); truthy(t1294) ? t1294 : null; });
(void)({ const Value t1295 = c2_7115; invoke(t1295, NM(132), SITE(823), nullptr, uint32_t(0)); });
{ double e_7145 = a2_7128;
for (; (e_7145 <= b_7137); (e_7145 = (e_7145 + 1.0))) {
(void)({ const Value t1297 = c2_7115; ({ const Value t1298[] = {add(x02_7110, Value((e_7145 * num(SP_7112)))), ({ Value t1300 = add(element(Y_7113, e_7145), Value(up6_7143)); add(t1300, Value((1.6 * num(({ const Value t1299[] = {sd_7121, Value((1612.0 + q2_7142)), Value((num(add(i0_7108, Value(e_7145))) / 5.0))}; call(G.noise_30, undefined, t1299, uint32_t(3)); }))))); })}; invoke(t1297, NM(138), SITE(824), t1298, uint32_t(2)); }); });
} }
if (truthy(tint4_7144)) {
{
double th_7146 = (({ double t1301 = (num(get(o_7114, NM(98), SITE(825))) * m3_7122); (t1301 / num(get(o_7114, NM(253), SITE(826)))); }) * 0.8);
{ double e_7147 = b_7137;
for (; ({ double t1303 = e_7147; (t1303 >= a2_7128); }); (e_7147 = (e_7147 - 1.0))) {
(void)({ const Value t1304 = c2_7115; ({ const Value t1305[] = {add(x02_7110, Value((e_7147 * num(SP_7112)))), add(add(element(Y_7113, e_7147), Value(up6_7143)), Value(th_7146))}; invoke(t1304, NM(138), SITE(827), t1305, uint32_t(2)); }); });
} }
(void)({ const Value t1312 = ({ const Value t1306[] = {({ const Value t1307[] = {z_7107, ({ const Value t1308 = K_7105; ({ const Value t1309[] = {({ const Value t1310 = L2_7118; ({ const Value t1311[] = {tint4_7144}; invoke(t1310, NM(229), SITE(828), t1311, uint32_t(1)); }); }), Value(0.3)}; invoke(t1308, NM(245), SITE(829), t1309, uint32_t(2)); }); })}; call(tone3_7120, undefined, t1307, uint32_t(2)); }), Value(0.8)}; call(css11_7116, undefined, t1306, uint32_t(2)); }); set(c2_7115, NM(49), t1312, SITE(830)); t1312; });
(void)({ const Value t1313 = c2_7115; invoke(t1313, NM(134), SITE(831), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1318 = ({ const Value t1314[] = {({ const Value t1315[] = {rock2_7126, G.BLACK2_263, Value(0.5)}; call(mixc12_7117, undefined, t1315, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t1316 = K_7105; ({ const Value t1317[] = {z_7107}; invoke(t1316, NM(256), SITE(832), t1317, uint32_t(1)); }); })))))}; call(css11_7116, undefined, t1314, uint32_t(2)); }); set(c2_7115, NM(131), t1318, SITE(833)); t1318; });
(void)({ const double t1319 = 0.8; set(c2_7115, NM(135), Value(t1319), SITE(834)); t1319; });
(void)({ const Value t1320 = c2_7115; invoke(t1320, NM(136), SITE(835), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t1321 = c2_7115; invoke(t1321, NM(61), SITE(836), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1322 = c2_7115; invoke(t1322, NM(132), SITE(837), nullptr, uint32_t(0)); });
double G14_7139 = Jmax(1.0, Jround((num(({ const Value t1323 = get(o_7114, NM(257), SITE(838)); truthy(t1323) ? t1323 : Value(14.0); })) / num(dx_7111))));
{ double e_7148 = (a2_7128 + 1.0);
for (; (e_7148 < b_7137); (e_7148 = (e_7148 + 1.0))) {
if (((Jmod(num(add(i0_7108, Value(e_7148))), G14_7139) == 0.0) || less(({ const Value t1325[] = {sd_7121, Value(1613.0), add(i0_7108, Value(e_7148))}; call(G.hash_29, undefined, t1325, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_7149 = ({ const Value t1326[] = {sd_7121, Value(1614.0), add(i0_7108, Value(e_7148))}; call(G.hash_29, undefined, t1326, uint32_t(3)); }); Value x_7150 = ({ Value t1327 = add(x02_7110, Value((e_7148 * num(SP_7112)))); add(t1327, Value(((num(h4_7149) - 0.5) * num(SP_7112)))); });
(void)({ const Value t1328 = c2_7115; ({ const Value t1329[] = {x_7150, ({ Value t1330 = element(Y_7113, e_7148); add(t1330, Value((num(element(l_7123, e_7148)) * 0.06))); })}; invoke(t1328, NM(139), SITE(839), t1329, uint32_t(2)); }); });
(void)({ const Value t1331 = c2_7115; ({ const Value t1332[] = {add(x_7150, Value(((num(({ const Value t1333[] = {sd_7121, Value(1615.0), add(i0_7108, Value(e_7148))}; call(G.hash_29, undefined, t1333, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t1335 = element(Y_7113, e_7148); add(t1335, Value(({ Value t1334 = element(l_7123, e_7148); (num(t1334) * (0.45 + (0.5 * num(h4_7149)))); }))); })}; invoke(t1331, NM(138), SITE(840), t1332, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1341 = ({ const Value t1336[] = {({ const Value t1337[] = {rock2_7126, G.BLACK2_263, Value(0.6)}; call(mixc12_7117, undefined, t1337, uint32_t(3)); }), Value(({ double t1340 = (0.42 * (1.0 - num(({ const Value t1338 = K_7105; ({ const Value t1339[] = {z_7107}; invoke(t1338, NM(256), SITE(841), t1339, uint32_t(1)); }); })))); (t1340 * (0.4 + (0.6 * num(get(L2_7118, NM(223), SITE(842)))))); }))}; call(css11_7116, undefined, t1336, uint32_t(2)); }); set(c2_7115, NM(131), t1341, SITE(843)); t1341; });
(void)({ const double t1342 = (less(z_7107, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_7115, NM(135), Value(t1342), SITE(844)); t1342; });
(void)({ const Value t1343 = c2_7115; invoke(t1343, NM(136), SITE(845), nullptr, uint32_t(0)); });
(void)({ const Value t1344 = c2_7115; invoke(t1344, NM(132), SITE(846), nullptr, uint32_t(0)); });
{ double e_7151 = (a2_7128 + 1.0);
for (; (e_7151 < b_7137); (e_7151 = (e_7151 + 1.0))) {
if ((less(({ const Value t1346[] = {sd_7121, Value(1616.0), add(i0_7108, Value(e_7151))}; call(G.hash_29, undefined, t1346, uint32_t(3)); }), Value(0.3), 0) && less(element(l_7123, e_7151), Value(5.0), 1))) {
{
Value x_7152 = add(x02_7110, Value((e_7151 * num(SP_7112)))); double w_7153 = (num(SP_7112) * (1.0 + (2.0 * num(({ const Value t1347[] = {sd_7121, Value(1617.0), add(i0_7108, Value(e_7151))}; call(G.hash_29, undefined, t1347, uint32_t(3)); })))));
(void)({ const Value t1348 = c2_7115; ({ const Value t1349[] = {x_7152, add(element(Y_7113, e_7151), Value(1.0))}; invoke(t1348, NM(139), SITE(847), t1349, uint32_t(2)); }); });
(void)({ const Value t1350 = c2_7115; ({ const Value t1351[] = {add(x_7152, Value((w_7153 * 0.8))), add(element(Y_7113, Jmin(b_7137, (e_7151 + 1.0))), Value(1.0))}; invoke(t1350, NM(138), SITE(848), t1351, uint32_t(2)); }); });
(void)({ const Value t1352 = c2_7115; ({ const Value t1353[] = {add(x_7152, Value((w_7153 * 0.6))), ({ Value t1354 = element(Y_7113, e_7151); add(t1354, Value((num(element(l_7123, e_7151)) * 0.8))); })}; invoke(t1352, NM(138), SITE(849), t1353, uint32_t(2)); }); });
(void)({ const Value t1355 = c2_7115; ({ const Value t1356[] = {add(x_7152, Value((w_7153 * 0.1))), ({ Value t1357 = element(Y_7113, e_7151); add(t1357, Value((num(element(l_7123, e_7151)) * 0.9))); })}; invoke(t1355, NM(138), SITE(850), t1356, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1362 = ({ const Value t1358[] = {G.BLACK2_263, Value(({ double t1361 = (0.14 * (1.0 - num(({ const Value t1359 = K_7105; ({ const Value t1360[] = {z_7107}; invoke(t1359, NM(256), SITE(851), t1360, uint32_t(1)); }); })))); (t1361 * (0.3 + (0.7 * num(get(L2_7118, NM(223), SITE(852)))))); }))}; call(css11_7116, undefined, t1358, uint32_t(2)); }); set(c2_7115, NM(49), t1362, SITE(853)); t1362; });
(void)({ const Value t1363 = c2_7115; invoke(t1363, NM(134), SITE(854), nullptr, uint32_t(0)); });
}
}
(void)(a2_7128 = (-1.0));
}
} }
return undefined;
}
// fronts 12677
Value f213(Value K_7970) { 
const Value t3087 = K_7970; needObject(t3087); Value c2_7971 = get(t3087, NM(99), SITE(1975)); Value world_7972 = get(t3087, NM(90), SITE(1976)); Value items_7973 = get(t3087, NM(173), SITE(1977)); Value s2_7974 = get(t3087, NM(81), SITE(1978)); Value f3_7975 = get(t3087, NM(154), SITE(1979)); Value dz_7976 = get(t3087, NM(249), SITE(1980)); double z_7977 = 60.0; double m3_7978 = (num(f3_7975) / num(add(Value(z_7977), dz_7976))); double G14_7979 = 15.5; double a2_7980 = std::floor((((num(s2_7974) - ((num(s2_7974) - num(get(K_7970, NM(88), SITE(1981)))) * 1.3)) - 30.0) / G14_7979)); double b_7981 = std::ceil((num(add(s2_7974, Value(((num(get(K_7970, NM(89), SITE(1982))) - num(s2_7974)) * 1.3)))) / G14_7979));
for (Walk t3088(items_7973); t3088.next();) { Value t_7982 = t3088.now();
if (equal(get(t_7982, NM(9), SITE(1983)), TX(97))) {
{
double i_7983 = Jround(((num(({ Value t3089 = get(t_7982, NM(81), SITE(1984)); add(t3089, get(t_7982, NM(82), SITE(1985))); })) / 2.0) / G14_7979)); double X_7984 = (i_7983 * G14_7979); double zc_7985 = 94.0;
if (truthy(({ const bool t3092 = ((((i_7983 >= (a2_7980 - 6.0)) && (i_7983 <= (b_7981 + 6.0))) && less(Value(X_7984), add(get(t_7982, NM(81), SITE(1986)), Value(90.0)), 1)) && (X_7984 < (num(get(t_7982, NM(82), SITE(1987))) - 110.0))); !t3092 ? Value(t3092) : ({ const Value t3090 = K_7970; ({ const Value t3091[] = {Value((X_7984 + 7.0)), Value(22.0)}; invoke(t3090, NM(269), SITE(1988), t3091, uint32_t(2)); }); }); }))) {
(void)({ Value t3099 = ({ const Value t3093 = K_7970; ({ const Value t3094[] = {Value(X_7984), Value(zc_7985)}; invoke(t3093, NM(260), SITE(1989), t3094, uint32_t(2)); }); }); Value t3100 = add(({ const Value t3095 = K_7970; ({ const Value t3096[] = {({ const Value t3097 = get(K_7970, NM(62), SITE(1990)); ({ const Value t3098[] = {Value((X_7984 + 6.0)), Value(zc_7985)}; invoke(t3097, NM(6), SITE(1991), t3098, uint32_t(2)); }); }), Value(zc_7985)}; invoke(t3095, NM(261), SITE(1992), t3096, uint32_t(2)); }); }), Value(3.0)); double t3101 = (num(f3_7975) / num(add(Value(zc_7985), dz_7976))); f200(K_7970, t3099, t3100, Value(t3101), made(SHAPE(26), {Value(std::fabs(i_7983))})); });
}
}
}
}
{ Box* i_7986 = box(Value(a2_7980));
for (bool t3102 = false;; t3102 = true) { if (t3102) { i_7986 = box(i_7986->v); (i_7986->v = Value((num(i_7986->v) + 1.0)));
 } if (!less(i_7986->v, Value(b_7981), 2)) break;
{
double X_7987 = (num(i_7986->v) * G14_7979); Value t_7989 = ({ const Value t3103 = items_7973; ({ const Value t3104[] = {Value(function(w215, "", 1, {Value(X_7987)}, 2))}; invoke(t3103, NM(326), SITE(1993), t3104, uint32_t(1)); }); });
if ((!truthy(t_7989) || !truthy(({ const Value t3105 = K_7970; ({ const Value t3106[] = {Value((X_7987 + 7.0)), Value(22.0)}; invoke(t3105, NM(269), SITE(1994), t3106, uint32_t(2)); }); })))) {
continue;
}
Value x_7990 = ({ const Value t3107 = K_7970; ({ const Value t3108[] = {Value(X_7987), Value(z_7977)}; invoke(t3107, NM(260), SITE(1995), t3108, uint32_t(2)); }); }); Value y_7991 = add(({ const Value t3109 = K_7970; ({ const Value t3110[] = {({ const Value t3111 = world_7972; ({ const Value t3112[] = {Value((X_7987 + 6.0))}; invoke(t3111, NM(338), SITE(1996), t3112, uint32_t(1)); }); }), Value(z_7977)}; invoke(t3109, NM(261), SITE(1997), t3110, uint32_t(2)); }); }), Value(2.0));
if ((less(x_7990, add(get(K_7970, NM(264), SITE(1998)), Value(10.0)), 1) || less(x_7990, Value((num(get(get(K_7970, NM(204), SITE(1999)), NM(0), SITE(2000))) - (24.0 * m3_7978))), 0))) {
continue;
}
double mid6_7992 = Jround(((num(({ Value t3113 = get(t_7989, NM(81), SITE(2001)); add(t3113, get(t_7989, NM(82), SITE(2002))); })) / 2.0) / G14_7979));
if (((equal(i_7986->v, Value(mid6_7992)) || equal(i_7986->v, Value((mid6_7992 + 1.0)))) || less(f214(0.0, world_7972, i_7986), Value(0.12), 0))) {
continue;
}
bool inn_7993 = less(f214(1.0, world_7972, i_7986), Value(0.16), 0); double w_7994 = (inn_7993 ? 14.4 : (9.0 + (5.0 * num(f214(2.0, world_7972, i_7986))))); double fl_7995 = (inn_7993 ? 2.0 : (1.0 + (less(f214(3.0, world_7972, i_7986), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f194(K_7970, x_7990, y_7991, Value(m3_7978), made(SHAPE(27), {Value(w_7994), Value(fl_7995), ({ Value t3114 = get(world_7972, NM(72), SITE(2003)); add(t3114, Value((num(i_7986->v) * 13.0))); }), Value(less(f214(4.0, world_7972, i_7986), Value(0.62), 0)), Value((inn_7993 || less(f214(5.0, world_7972, i_7986), Value(0.25), 0)))}));
if ((inn_7993 || less(f214(5.0, world_7972, i_7986), Value(0.25), 0))) {
{
double j_7998 = Jmod((Jmod(num(i_7986->v), 6.0) + 6.0), 6.0); double half5_7999 = (less(f214(6.0, world_7972, i_7986), Value(0.5), 0) ? 6.0 : 0.0); Value n3_8000 = (inn_7993 ? element(listed({TX(112), TX(113), TX(114), TX(115), TX(116), TX(117), TX(118), TX(119), TX(120), TX(121), TX(122), TX(123)}), (j_7998 + half5_7999)) : element(listed({TX(124), TX(125), TX(126), TX(127), TX(128), TX(129), TX(130), TX(131), TX(132), TX(133), TX(134), TX(135)}), (j_7998 + half5_7999)));
(void)({ const Value t3117 = ({ const Value t3115 = K_7970; ({ const Value t3116[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_7978)))), Value(700.0)}; invoke(t3115, NM(247), SITE(2004), t3116, uint32_t(2)); }); }); set(c2_7971, NM(48), t3117, SITE(2005)); t3117; });
Value W6_8001 = add(get(({ const Value t3118 = c2_7971; ({ const Value t3119[] = {n3_8000}; invoke(t3118, NM(50), SITE(2006), t3119, uint32_t(1)); }); }), NM(51), SITE(2007)), Value(6.0)); double h4_8002 = (1.25 * m3_7978);
(void)({ const Value t3124 = ({ const Value t3120 = K_7970; ({ const Value t3121[] = {({ const Value t3122 = get(K_7970, NM(190), SITE(2008)); ({ const Value t3123[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3122, NM(229), SITE(2009), t3123, uint32_t(1)); }); })}; invoke(t3120, NM(188), SITE(2010), t3121, uint32_t(1)); }); }); set(c2_7971, NM(49), t3124, SITE(2011)); t3124; });
(void)({ const Value t3125 = c2_7971; ({ const Value t3126[] = {Value(({ Value t3127 = add(x_7990, Value(((w_7994 / 2.0) * m3_7978))); (num(t3127) - (num(W6_8001) / 2.0)); })), Value((num(y_7991) - (3.4 * m3_7978))), W6_8001, Value(h4_8002)}; invoke(t3125, NM(235), SITE(2012), t3126, uint32_t(4)); }); });
(void)({ const Value t3131 = ({ const Value t3128 = K_7970; ({ const Value t3129[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3130 = (0.55 + (0.4 * num(get(get(K_7970, NM(190), SITE(2013)), NM(223), SITE(2014))))); (t3130 + (0.3 * num(get(get(K_7970, NM(190), SITE(2015)), NM(179), SITE(2016))))); }))}; invoke(t3128, NM(188), SITE(2017), t3129, uint32_t(2)); }); }); set(c2_7971, NM(49), t3131, SITE(2018)); t3131; });
(void)({ const Value t3132 = TX(34); set(c2_7971, NM(52), t3132, SITE(2019)); t3132; });
(void)({ const Value t3133 = c2_7971; ({ const Value t3134[] = {n3_8000, add(x_7990, Value(((w_7994 / 2.0) * m3_7978))), Value((num(y_7991) - (2.42 * m3_7978)))}; invoke(t3133, NM(53), SITE(2020), t3134, uint32_t(3)); }); });
(void)({ const Value t3135 = TX(35); set(c2_7971, NM(52), t3135, SITE(2021)); t3135; });
}
}
if (((less(get(get(K_7970, NM(190), SITE(2022)), NM(179), SITE(2023)), Value(0.01), 1) && less(get(K_7970, NM(300), SITE(2024)), Value(0.5), 1)) && less(f214(7.0, world_7972, i_7986), Value(0.6), 0))) {
{
{ double e_8003 = 0.0;
for (; (e_8003 <= 12.0); (e_8003 = (e_8003 + 1.0))) {
{
(void)({ const Value t3141 = ({ const Value t3137 = K_7970; ({ const Value t3138[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3139 = get(K_7970, NM(190), SITE(2025)); ({ const Value t3140[] = {f214(22.0, world_7972, i_7986), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3139, NM(171), SITE(2026), t3140, uint32_t(4)); }); }))))}; invoke(t3137, NM(188), SITE(2027), t3138, uint32_t(2)); }); }); set(c2_7971, NM(49), t3141, SITE(2028)); t3141; });
(void)({ const Value t3142 = c2_7971; ({ const Value t3143[] = {add(x_7990, Value((((w_7994 * m3_7978) * e_8003) / 12.0))), Value((num(y_7991) - ((3.1 + (0.3 * std::sin((e_8003 * 1.05)))) * m3_7978))), Value(1.3), Value(1.3)}; invoke(t3142, NM(235), SITE(2029), t3143, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w213(const Call& c) { (void)c;  return Value(f213(c[0])); }
// h4 14729
Value f242(double n3_8237, Value sd_8222, Box* g_8226) { Globals& G = *now_; 
return ({ const Value t3718[] = {sd_8222, Value((1740.0 + n3_8237)), g_8226->v}; call(G.hash_29, undefined, t3718, uint32_t(3)); });
}
// foot7 21876
Value f467(Value b_9670, double run9_9668) { Globals& G = *now_; 
Value S38_9671 = ({ const Value t6599[] = {b_9670}; call(G.sin2_668, undefined, t6599, uint32_t(1)); }); Value C3_9672 = ({ const Value t6600[] = {Value(0.0), ({ const Value t6601[] = {b_9670}; call(G.cos2_669, undefined, t6601, uint32_t(1)); })}; call(G.max2_671, undefined, t6600, uint32_t(2)); });
return listed({Value((num(S38_9671) * (truthy(run9_9668) ? 0.5 : 0.33))), Value((num(C3_9672) * (truthy(run9_9668) ? 0.3 : 0.09)))});
}
// function 26823
Value w745(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11152 = c.fn->held_()[0];  const Value t11975 = listOf(c[0]); Value x_11189 = element(t11975, 0.0); Value y_11190 = element(t11975, 1.0); Value q2_11191 = c[1]; 
return ({ const Value t11976 = c2_11152; const Value t11977 = element(t11976, (truthy(q2_11191) ? TX(87) : TX(88))); ({ const Value t11978[] = {({ const Value t11979 = self; ({ const Value t11980[] = {x_11189}; invoke(t11979, NM(76), SITE(7680), t11980, uint32_t(1)); }); }), ({ const Value t11981 = self; ({ const Value t11982[] = {y_11190}; invoke(t11981, NM(198), SITE(7681), t11982, uint32_t(1)); }); })}; call(t11977, t11976, t11978, uint32_t(2)); }); });
}
// glow 26869
Value w752(const Call& c) { (void)c;   const Value css11_11225 = c.fn->held_()[0]; const Value L2_11227 = c.fn->held_()[1];  Value t12066 = c[0]; if (t12066.undef()) t12066 = Value(1.0); Value al_11240 = t12066; 
return ({ const Value t12067[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L2_11227, NM(179), SITE(7751))))) * num(al_11240)))}; call(css11_11225, undefined, t12067, uint32_t(2)); });
}
// function 27552
Value w787(const Call& c) { (void)c;   const Value look7_11369 = c.fn->held_()[0]; const Value P14_11370 = c.fn->held_()[1]; const Value x_11399 = c.fn->held_()[2];  Value K2_11401 = c[0]; Value B8_11402 = c[1]; 
return (truthy(get(look7_11369, NM(861), SITE(8024))) ? ({ const Value t12449 = look7_11369; ({ const Value t12450[] = {K2_11401, B8_11402, look7_11369, P14_11370, x_11399, Value(0.0)}; invoke(t12449, NM(861), SITE(8023), t12450, uint32_t(6)); }); }) : f813(B8_11402, look7_11369, P14_11370, x_11399, 0.0));
}
// shade2 27734
Value f813(Value B8_11522, Value look7_11523, Value P14_11524, Value x_11525, double front5_11526) { Globals& G = *now_; 
for (Walk t12740((truthy(front5_11526) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t12740.next();) { Value q2_11527 = t12740.now();
(void)({ const Value t12741 = B8_11522; ({ const Value t12742[] = {Value((num(add(x_11525, q2_11527)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t12743[] = {({ const Value t12744 = get(look7_11523, NM(583), SITE(8206)); ({ const Value t12745[] = {Value(function(w814, "", 1, {}, 2))}; invoke(t12744, NM(41), SITE(8207), t12745, uint32_t(1)); }); })}; call(P14_11524, undefined, t12743, uint32_t(1)); })}; invoke(t12741, NM(227), SITE(8208), t12742, uint32_t(5)); }); });
}
if (!truthy(front5_11526)) {
return undefined;
}
(void)({ const Value t12746[] = {B8_11522, ({ Obj* t12747 = object(2); copyInto(t12747, look7_11523); t12747->put(NM(9), get(look7_11523, NM(281), SITE(8209))); Value{t12747}; }), P14_11524, Value((num(x_11525) - 1.8)), add(x_11525, Value(1.8)), Value(2.4), Value((equal(get(look7_11523, NM(281), SITE(8210)), TX(648)) ? 1.05 : 0.7))}; call(G.lid_910, undefined, t12746, uint32_t(7)); });
return undefined;
}
// play 28049
Value f826(Value a2_11591, Value home2_11592, Value S37_11583) { 
return ({ const Value t13136 = Value(function(w827, "", 0, {S37_11583, a2_11591, home2_11592}, 0)); call(t13136, undefined, nullptr, uint32_t(0)); });
}
// function 28765
Value w954(const Call& c) { (void)c;     Value c2_11850 = c[0]; 
return Value(({ const double t14676 = 0.0; set(c2_11850, NM(727), Value(t14676), SITE(9396)); t14676; }));
}
// function 28982
Value w991(const Call& c) { (void)c;   const Value l_11919 = c.fn->held_()[0];   
return ({ const Value t15162 = l_11919; ({ const Value t15163[] = {Value(function(w992, "", 1, {}, 2))}; invoke(t15162, NM(268), SITE(9733), t15163, uint32_t(1)); }); });
}
// function 29076
Value w1006(const Call& c) { (void)c;   const Value S37_11958 = c.fn->held_()[0]; const Value KIMONO_11572 = c.fn->held_()[1];  Value i_11960 = c[0]; 
return ({ const Value t15410 = S37_11958; ({ const Value t15411[] = {({ const Value t15412 = S37_11958; ({ const Value t15413[] = {TX(867), made(SHAPE(199), {element(KIMONO_11572, Jmod(num(({ double t15416 = (num(i_11960) * 2.0); add(Value(t15416), ({ const Value t15414 = S37_11958; ({ const Value t15415[] = {Value(0.0), Value(1.0)}; invoke(t15414, NM(887), SITE(9890), t15415, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_11572, Jmod(num(({ double t15419 = (num(i_11960) * 2.0); add(Value(t15419), ({ const Value t15417 = S37_11958; ({ const Value t15418[] = {Value(0.0), Value(1.0)}; invoke(t15417, NM(887), SITE(9891), t15418, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t15412, NM(877), SITE(9892), t15413, uint32_t(2)); }); }), TX(35)}; invoke(t15410, NM(888), SITE(9893), t15411, uint32_t(2)); }); });
}
// function 29208
static Sleeper g1025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_11997 = c.fn->held_()[0]; const Value v_11999 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15642 = c2_11997; ({ const Value t15643[] = {Value((num(get(v_11999, NM(0), SITE(10039))) - 1.2)), get(v_11999, NM(77), SITE(10040)), made(SHAPE(169), {Value(1.1)})}; invoke(t15642, NM(886), SITE(10041), t15643, uint32_t(3)); }); })});
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toilet 30522
static Sleeper g1171(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12330 = c[0]; Value a2_12331 = c[1]; Value t18317 = c[2]; if (t18317.undef()) t18317 = ({ const Value t18318 = S37_12330; ({ const Value t18319[] = {Value(15.0), Value(40.0)}; invoke(t18318, NM(86), SITE(11898), t18319, uint32_t(2)); }); }); Value secs_12332 = t18317; 
(void)(co_await Each{({ const Value t18320 = a2_12331; ({ const Value t18321[] = {get(G.WC_898, NM(826), SITE(11899)), get(G.Z_938, NM(310), SITE(11900))}; invoke(t18320, NM(886), SITE(11901), t18321, uint32_t(2)); }); })});
(void)({ const Value t18322 = S37_12330; ({ const Value t18323[] = {TX(1108), Value((-26.0)), a2_12331}; invoke(t18322, NM(870), SITE(11902), t18323, uint32_t(3)); }); });
(void)({ const bool t18324 = true; set(a2_12331, NM(919), Value(t18324), SITE(11903)); t18324; });
(void)({ const Value t18325 = S37_12330; ({ const Value t18326[] = {TX(1147), Value((-28.0)), ({ const Value t18327[] = {S37_12330}; call(G.wc_929, undefined, t18327, uint32_t(1)); }), Value((num(secs_12332) * 0.8))}; invoke(t18325, NM(870), SITE(11904), t18326, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18328 = S37_12330; ({ const Value t18329[] = {secs_12332}; invoke(t18328, NM(822), SITE(11905), t18329, uint32_t(1)); }); })});
(void)({ const bool t18330 = false; set(a2_12331, NM(919), Value(t18330), SITE(11906)); t18330; });
(void)({ const Value t18331 = S37_12330; ({ const Value t18332[] = {TX(1148), Value((-24.0)), a2_12331}; invoke(t18331, NM(870), SITE(11907), t18332, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18333 = a2_12331; ({ const Value t18334[] = {TX(667), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t18333, NM(890), SITE(11908), t18334, uint32_t(3)); }); })});
co_return undefined;
}
Value w1171(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1171(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30618
static Sleeper g1182(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12364 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t18567 = S37_12364; ({ const Value t18568[] = {Value(0.1)}; invoke(t18567, NM(822), SITE(12013), t18568, uint32_t(1)); }); })});
co_return undefined;
}
Value w1182(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1182(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30871
Value w1222(const Call& c) { (void)c;     Value a2_12464 = c[0]; 
return ({ const Value t19137 = a2_12464; ({ const Value t19138[] = {Value(1.0)}; invoke(t19137, NM(892), SITE(12374), t19138, uint32_t(1)); }); });
}
// oil 31741
static Sleeper g1309(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12753 = c[0]; Value a2_12754 = c[1]; Value car3_12755 = c[2]; 
(void)({ const Value t20952 = S37_12753; ({ const Value t20953[] = {TX(1090), Value((-18.0)), a2_12754}; invoke(t20952, NM(870), SITE(13553), t20953, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20954 = a2_12754; ({ const Value t20955[] = {TX(1091), ({ const Value t20956 = S37_12753; ({ const Value t20957[] = {Value(4.0), Value(9.0)}; invoke(t20956, NM(86), SITE(13554), t20957, uint32_t(2)); }); }), made(SHAPE(171), {Value((-1.0))})}; invoke(t20954, NM(890), SITE(13555), t20955, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20958 = a2_12754; ({ const Value t20959[] = {TX(47), Value(2.0), made(SHAPE(92), {TX(762)})}; invoke(t20958, NM(890), SITE(13556), t20959, uint32_t(3)); }); })});
if (truthy(({ const Value t20960 = S37_12753; ({ const Value t20961[] = {Value(0.4)}; invoke(t20960, NM(571), SITE(13557), t20961, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20962 = a2_12754; ({ const Value t20963[] = {TX(969), Value(2.0)}; invoke(t20962, NM(890), SITE(13558), t20963, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1309(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1309(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36659
Value w1450(const Call& c) { (void)c;     Value p_13397 = c[0]; 
return element(p_13397, 0.0);
}
// function 38243
Value w1481(const Call& c) { Globals& G = *now_; (void)c;   const Value out7_13771 = c.fn->held_()[0]; const Value d_13770 = c.fn->held_()[1]; const Value tubes2_13773 = c.fn->held_()[2]; const Value tips_13772 = c.fn->held_()[3];  Value t_13783 = c[0]; Value n3_13784 = c[1]; 
if (truthy(({ Value t24080; t24080 = ({ const Value t24081 = get(out7_13771, NM(1016), SITE(15791)); if (t24081.none()) goto L24079; ({ const Value t24082[] = {n3_13784}; invoke(t24081, NM(10), SITE(15792), t24082, uint32_t(1)); }); }); L24079: t24080; }))) {
return undefined;
}
Value l_13785 = ({ const Value t24083[] = {t_13783}; call(G.nums_1088, undefined, t24083, uint32_t(1)); });
if (truthy(({ const Value t24084 = regex(TX(1358), ""); ({ const Value t24085[] = {t_13783}; invoke(t24084, NM(186), SITE(15793), t24085, uint32_t(1)); }); }))) {
{
const Value t24092 = listOf(({ const Value t24090 = ({ const Value t24088 = ({ const Value t24086 = t_13783; ({ const Value t24087[] = {Value(2.0)}; invoke(t24086, NM(187), SITE(15794), t24087, uint32_t(1)); }); }); ({ const Value t24089[] = {TX(25)}; invoke(t24088, NM(45), SITE(15795), t24089, uint32_t(1)); }); }); ({ const Value t24091[] = {global(NM(1012), SITE(15796))}; invoke(t24090, NM(41), SITE(15797), t24091, uint32_t(1)); }); })); Value x_13803 = element(t24092, 0.0); Value y_13804 = element(t24092, 1.0); Value w_13805 = element(t24092, 2.0); Value h4_13806 = element(t24092, 3.0);
(void)(l_13785 = listed({listed({Value((num(x_13803) - (num(w_13805) / 2.0))), Value((num(y_13804) - (num(h4_13806) / 2.0)))}), listed({add(x_13803, Value((num(w_13805) / 2.0))), Value((num(y_13804) - (num(h4_13806) / 2.0)))}), listed({add(x_13803, Value((num(w_13805) / 2.0))), add(y_13804, Value((num(h4_13806) / 2.0)))}), listed({Value((num(x_13803) - (num(w_13805) / 2.0))), add(y_13804, Value((num(h4_13806) / 2.0)))})}));
}
}
if (less(lengthOf(l_13785, SITE(15798)), Value(3.0), 0)) {
return undefined;
}
Value X_13786 = ({ const Value t24093 = l_13785; ({ const Value t24094[] = {Value(function(w1482, "", 1, {}, 2))}; invoke(t24093, NM(41), SITE(15799), t24094, uint32_t(1)); }); }); Value Y_13787 = ({ const Value t24095 = l_13785; ({ const Value t24096[] = {Value(function(w1483, "", 1, {}, 2))}; invoke(t24095, NM(41), SITE(15800), t24096, uint32_t(1)); }); }); double x02_13788 = num(({ const Value t24097 = global(NM(39), SITE(15801)); ({ Arr* t24098 = array(1); spread(t24098, X_13786); const Value t24098r = invoke(t24097, NM(251), SITE(15802), t24098->a, uint32_t(t24098->n)); keep(t24098); t24098r; }); })); double x12_13789 = num(({ const Value t24099 = global(NM(39), SITE(15803)); ({ Arr* t24100 = array(1); spread(t24100, X_13786); const Value t24100r = invoke(t24099, NM(252), SITE(15804), t24100->a, uint32_t(t24100->n)); keep(t24100); t24100r; }); })); double y02_13790 = num(({ const Value t24101 = global(NM(39), SITE(15805)); ({ Arr* t24102 = array(1); spread(t24102, Y_13787); const Value t24102r = invoke(t24101, NM(251), SITE(15806), t24102->a, uint32_t(t24102->n)); keep(t24102); t24102r; }); })); double y12_13791 = num(({ const Value t24103 = global(NM(39), SITE(15807)); ({ Arr* t24104 = array(1); spread(t24104, Y_13787); const Value t24104r = invoke(t24103, NM(252), SITE(15808), t24104->a, uint32_t(t24104->n)); keep(t24104); t24104r; }); }));
if ((((((x12_13789 - x02_13788) > 60.0) || ((y12_13791 - y02_13790) > 13.0)) || (y12_13791 > 45.0)) || !truthy(({ const Value t24105 = get(d_13770, NM(1018), SITE(15809)); ({ const Value t24106[] = {Value(function(w1484, "", 1, {Value(x02_13788), Value(x12_13789), Value(y02_13790), Value(y12_13791)}, 2))}; invoke(t24105, NM(8), SITE(15810), t24106, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t24109 = ({ const Value t24108 = out7_13771; Value t24107 = get(t24108, NM(1016), SITE(15811)); if (!truthy(t24107)) { t24107 = construct(global(NM(428), SITE(15813)), nullptr, uint32_t(0)); set(t24108, NM(1016), t24107, SITE(15812)); } t24107; }); ({ const Value t24110[] = {n3_13784}; invoke(t24109, NM(432), SITE(15814), t24110, uint32_t(1)); }); });
double mx_13792 = ({ Value t24113 = ({ const Value t24111 = X_13786; ({ const Value t24112[] = {Value(function(w1485, "", 2, {}, 2))}; invoke(t24111, NM(473), SITE(15815), t24112, uint32_t(1)); }); }); (num(t24113) / num(lengthOf(l_13785, SITE(15816)))); }); double my_13793 = ({ Value t24116 = ({ const Value t24114 = Y_13787; ({ const Value t24115[] = {Value(function(w1486, "", 2, {}, 2))}; invoke(t24114, NM(473), SITE(15817), t24115, uint32_t(1)); }); }); (num(t24116) / num(lengthOf(l_13785, SITE(15818)))); });
double sx_13794 = 0.0; double sy_13795 = 0.0;
for (Walk t24117(l_13785); t24117.next();) { const Value t24118 = listOf(t24117.now()); Value x_13815 = element(t24118, 0.0); Value y_13816 = element(t24118, 1.0);
{
(void)(sx_13794 = ({ double t24119 = sx_13794; (t24119 + Jpow((num(x_13815) - mx_13792), 2.0)); }));
(void)(sy_13795 = ({ double t24121 = sy_13795; (t24121 + ({ double t24120 = (num(x_13815) - mx_13792); (t24120 * (num(y_13816) - my_13793)); })); }));
}
}
double lean5_13796 = Jmax((-0.7), Jmin(0.7, (truthy(sx_13794) ? ({ double t24122 = sy_13795; (t24122 / sx_13794); }) : 0.0))); double k_13797 = (1.0 / Jhypot(1.0, lean5_13796)); double nx_13798 = ((-lean5_13796) * k_13797); double ny_13799 = k_13797;
double lo_13800 = 1000000000.0; double hi_13801 = (-1000000000.0);
for (Walk t24123(l_13785); t24123.next();) { const Value t24124 = listOf(t24123.now()); Value x_13817 = element(t24124, 0.0); Value y_13818 = element(t24124, 1.0);
{
double v_13819 = ({ double t24125 = ((num(x_13817) - mx_13792) * nx_13798); (t24125 + ((num(y_13818) - my_13793) * ny_13799)); });
(void)(lo_13800 = Jmin(lo_13800, v_13819));
(void)(hi_13801 = Jmax(hi_13801, v_13819));
}
}
double yc_13802 = (my_13793 + ((x12_13789 - mx_13792) * lean5_13796));
(void)({ const Value t24126 = tubes2_13773; ({ const Value t24127[] = {made(SHAPE(281), {Value(Jmax(1.3, (({ double t24128 = hi_13801; (t24128 - lo_13800); }) * 0.36))), TX(235), ({ const Value t24129 = Value(function(w1487, "", 1, {Value(x12_13789), Value(yc_13802)}, 2)); ({ const Value t24130[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_13789))))}; call(t24129, undefined, t24130, uint32_t(1)); }); })})}; invoke(t24126, NM(5), SITE(15819), t24127, uint32_t(1)); }); });
(void)({ const Value t24131 = tips_13772; ({ const Value t24132[] = {made(SHAPE(283), {t_13783, Value(mx_13792), Value(my_13793), Value(nx_13798), Value(ny_13799), Value(lo_13800), Value(hi_13801), Value(x02_13788), Value(x12_13789)})}; invoke(t24131, NM(5), SITE(15820), t24132, uint32_t(1)); }); });
return undefined;
}
// bezierCurveTo 40911
Value w1522(const Call& c) { (void)c;   const Value o_14091 = c.fn->held_()[0]; const double c2_14086 = num(c.fn->held_()[1]); const double d_14087 = num(c.fn->held_()[2]);  Value a2_14097 = c[0]; Value b_14098 = c[1]; Value e_14099 = c[2]; Value g_14100 = c[3]; Value x_14101 = c[4]; Value y_14102 = c[5]; 
return ({ const Value t24676 = o_14091; ({ Arr* t24677 = array(3); spread(t24677, f1519(a2_14097, b_14098, c2_14086, d_14087)); spread(t24677, f1519(e_14099, g_14100, c2_14086, d_14087)); spread(t24677, f1519(x_14101, y_14102, c2_14086, d_14087)); const Value t24677r = invoke(t24676, NM(334), SITE(16196), t24677->a, uint32_t(t24677->n)); keep(t24677); t24677r; }); });
}
// function 41418
Value w1575(const Call& c) { (void)c;     Value h4_14415 = c[0]; 
return ({ const Value t25478[] = {h4_14415, Value(16.0)}; call(global(NM(1075), SITE(16837)), undefined, t25478, uint32_t(2)); });
}
// function 42918
Value w1660(const Call& c) { (void)c;   const Value c2_14920 = c.fn->held_()[0];  Value p_15030 = c[0]; Value x_15031 = c[1]; Value y_15032 = c[2]; Value k_15033 = c[3]; 
if (equal(get(p_15030, NM(107), SITE(17916)), TX(78))) {
(void)f1659(p_15030, x_15031, y_15032, k_15033, 0.0, c2_14920);
}
return undefined;
}
// wash4 43657
Value f1677(Value l_15122, Value q2_15123, Value c2_15076, Value K_15074, Value R3_15075, Value PX_15077, Value css11_15080, double shown3_15090, Value parts3_15097) { Globals& G = *now_; 
Value k_15124 = f1675(Value((num(({ Value t27360 = get(q2_15123, NM(100), SITE(18120)); add(t27360, get(q2_15123, NM(169), SITE(18121))); })) / 2.0)), parts3_15097); Value C3_15125 = f1670(({ const Value t27361 = get(k_15124, NM(255), SITE(18122)); ({ const Value t27362[] = {Value(function(w1678, "", 2, {q2_15123}, 2))}; invoke(t27361, NM(41), SITE(18123), t27362, uint32_t(1)); }); }), K_15074);
(void)({ const Value t27363 = c2_15076; invoke(t27363, NM(132), SITE(18124), nullptr, uint32_t(0)); });
for (Walk t27364(l_15122); t27364.next();) { Value e_15128 = t27364.now();
(void)({ const Value t27365[] = {K_15074, R3_15075, get(e_15128, NM(100), SITE(18125)), get(e_15128, NM(169), SITE(18126)), get(e_15128, NM(1116), SITE(18127)), get(e_15128, NM(1113), SITE(18128))}; call(G.piece_1178, undefined, t27365, uint32_t(6)); });
}
if (({ Value t27366 = get(q2_15123, NM(1112), SITE(18129)); !equal(t27366, ({ 0.0; undefined; })); })) {
{
Value x02_15129 = ({ const Value t27367[] = {get(q2_15123, NM(571), SITE(18130)), Value(30.0)}; call(PX_15077, undefined, t27367, uint32_t(2)); }); Value x12_15130 = ({ const Value t27368[] = {get(q2_15123, NM(97), SITE(18131)), Value(30.0)}; call(PX_15077, undefined, t27368, uint32_t(2)); }); Value g_15131 = ({ const Value t27369 = c2_15076; ({ const Value t27370[] = {x02_15129, Value(0.0), x12_15130, Value(0.0)}; invoke(t27369, NM(225), SITE(18132), t27370, uint32_t(4)); }); });
(void)({ const Value t27371 = g_15131; ({ const Value t27372[] = {Value(0.0), ({ const Value t27373[] = {C3_15125, Value(((0.9 * num(get(q2_15123, NM(1112), SITE(18133)))) * shown3_15090))}; call(css11_15080, undefined, t27373, uint32_t(2)); })}; invoke(t27371, NM(226), SITE(18134), t27372, uint32_t(2)); }); });
(void)({ const Value t27374 = g_15131; ({ const Value t27375[] = {Value(1.0), ({ const Value t27376[] = {C3_15125, Value(((0.9 * num(get(q2_15123, NM(1117), SITE(18135)))) * shown3_15090))}; call(css11_15080, undefined, t27376, uint32_t(2)); })}; invoke(t27374, NM(226), SITE(18136), t27375, uint32_t(2)); }); });
(void)({ const Value t27377 = g_15131; set(c2_15076, NM(49), t27377, SITE(18137)); t27377; });
}
} else {
(void)({ const Value t27379 = ({ const Value t27378[] = {C3_15125, Value(shown3_15090)}; call(css11_15080, undefined, t27378, uint32_t(2)); }); set(c2_15076, NM(49), t27379, SITE(18138)); t27379; });
}
(void)({ const Value t27380 = c2_15076; invoke(t27380, NM(134), SITE(18139), nullptr, uint32_t(0)); });
return undefined;
}
// function 43750
Value w1686(const Call& c) { (void)c;   const Value z_15182 = c.fn->held_()[0]; const Value e_15181 = c.fn->held_()[1];  Value X_15183 = c[0]; 
return Value((num(add(({ const Value t27397[] = {X_15183}; call(z_15182, undefined, t27397, uint32_t(1)); }), e_15181)) - 0.3));
}
// function 47555
Value w1828(const Call& c) { (void)c;     Value a2_16594 = c[0]; Value b_16595 = c[1]; 
return (({ Value t29664 = element(b_16595, 0.0); less(t29664, add(element(a2_16594, 0.0), Value(0.001)), 1); }) ? b_16595 : a2_16594);
}
// mean 48744
Value f1839(double ve_16806) { Globals& G = *now_; 
double l_16807 = 0.0; double a2_16808 = 0.0; double b_16809 = 0.0;
{ double k_16810 = 0.0;
for (; (k_16810 < 9.0); (k_16810 = (k_16810 + 1.0))) {
{
Value p_16811 = f1838((({ double t30187 = Jround(({ double t30186 = ((k_16810 + 0.5) / 9.0); (t30186 * (G.TX_1343 - 1.0)); })); (t30187 * num(G.NV_1317)); }) * 3.0), Value(ve_16806), undefined);
(void)(l_16807 = ({ double t30188 = l_16807; (t30188 + (num(element(p_16811, 0.0)) / 9.0)); }));
(void)(a2_16808 = ({ double t30189 = a2_16808; (t30189 + (num(element(p_16811, 1.0)) / 9.0)); }));
(void)(b_16809 = ({ double t30190 = b_16809; (t30190 + (num(element(p_16811, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_16807), Value(a2_16808), Value(b_16809)});
}
// rivers 50947
Value f1915(double n3_17730, Value world_17120, Box* land_17136, Box* PX_17150, Box* PY_17151, Box* WX_17172, Box* f3_17139, Box* dz_17131, Box* RG_17132, Box* ra_17166, Box* rb_17167, Value box10_17119, Box* right_17149, Box* water5_17227, Value seaAt_17224, Box* c2_17118, Box* L2_17171, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
if (truthy(get(get(world_17120, NM(62), SITE(21239)), NM(1308), SITE(21240)))) {
return undefined;
}
for (Walk t32785(({ const Value t32786 = get(land_17136->v, NM(1383), SITE(21241)); truthy(t32786) ? t32786 : Value(array()); })); t32785.next();) { Value b_17731 = t32785.now();
{
if (less(get(b_17731, NM(424), SITE(21242)), Value(15.0), 0)) {
continue;
}
double lean5_17732 = ((num(({ const Value t32787[] = {Value(double(i32(num(get(b_17731, NM(81), SITE(21243)))) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t32787, uint32_t(2)); })) - 0.5) * 0.9); Value a2_17734 = f1916(n3_17730, b_17731, lean5_17732, land_17136, PX_17150, PY_17151, WX_17172, f3_17139, dz_17131, carX_17145, s2_17141, yh_17147, H0_17144); Value e_17735 = f1916((n3_17730 + 1.0), b_17731, lean5_17732, land_17136, PX_17150, PY_17151, WX_17172, f3_17139, dz_17131, carX_17145, s2_17141, yh_17147, H0_17144); Value far6_17736 = ({ const bool t32788 = (n3_17730 > 0.0); !t32788 ? Value(t32788) : f1916((n3_17730 - 1.0), b_17731, lean5_17732, land_17136, PX_17150, PY_17151, WX_17172, f3_17139, dz_17131, carX_17145, s2_17141, yh_17147, H0_17144); }); Value tip2_17737 = ({ const Value t32795 = ({ const Value t32791 = ({ const Value t32789 = get(element(RG_17132->v, ra_17166->v), NM(625), SITE(21244)); truthy(t32789) ? t32789 : get(element(RG_17132->v, rb_17167->v), NM(625), SITE(21245)); }); truthy(t32791) ? t32791 : Value(less(({ const Value t32790 = get(element(RG_17132->v, ra_17166->v), NM(859), SITE(21246)); truthy(t32790) ? t32790 : Value(0.0); }), Value(0.6), 1)); }); truthy(t32795) ? t32795 : Value(!truthy(({ const Value t32794 = ({ const Value t32792 = far6_17736; !truthy(t32792) ? t32792 : a2_17734; }); !truthy(t32794) ? t32794 : Value(({ Value t32793 = element(a2_17734, 1.0); less(t32793, add(element(far6_17736, 1.0), Value(2.0)), 3); })); }))); });
if (((((!truthy(a2_17734) || !truthy(e_17735)) || ({ Value t32796 = element(e_17735, 1.0); less(t32796, add(element(a2_17734, 1.0), Value(2.0)), 0); })) || ({ double t32798 = ({ Value t32797 = element(a2_17734, 0.0); Jmax(num(t32797), num(element(e_17735, 0.0))); }); (t32798 < (num(get(box10_17119, NM(0), SITE(21247))) - 40.0)); })) || ({ double t32800 = ({ Value t32799 = element(a2_17734, 0.0); Jmin(num(t32799), num(element(e_17735, 0.0))); }); less(Value(t32800), add(right_17149->v, Value(40.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t32802 = water5_17227->v; !truthy(t32802) ? t32802 : Value(f2132(Value((num(({ Value t32801 = get(b_17731, NM(81), SITE(21248)); add(t32801, get(b_17731, NM(82), SITE(21249))); })) / 2.0)), land_17136, world_17120, RG_17132)); }))) {
continue;
}
Value l_17738 = Value(array());
{ double q2_17742 = 0.0;
for (; (q2_17742 <= 8.0); (q2_17742 = (q2_17742 + 1.0))) {
{
double t_17743 = (q2_17742 / 8.0); Value zz_17744 = ({ const Value t32804[] = {element(G.Z3_1380, n3_17730), element(G.Z3_1380, (n3_17730 + 1.0)), Value(t_17743)}; call(G.mix_26, undefined, t32804, uint32_t(3)); }); double off4_17745 = (((((less(({ const Value t32805[] = {Value(double(i32(num(get(b_17731, NM(81), SITE(21250)))) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t32805, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0) * std::sin((std::log(num(zz_17744)) * 3.4))) * num(f3_17139->v)) / num(zz_17744));
(void)({ const Value t32806 = l_17738; ({ const Value t32807[] = {listed({add(({ const Value t32808[] = {element(a2_17734, 0.0), element(e_17735, 0.0), Value(t_17743)}; call(G.mix_26, undefined, t32808, uint32_t(3)); }), Value(off4_17745)), ({ const Value t32809[] = {element(a2_17734, 1.0), element(e_17735, 1.0), Value(t_17743)}; call(G.mix_26, undefined, t32809, uint32_t(3)); }), Value(({ Value t32812 = ({ const Value t32810[] = {element(a2_17734, 2.0), element(e_17735, 2.0), Value(t_17743)}; call(G.mix_26, undefined, t32810, uint32_t(3)); }); (num(t32812) * num((truthy(tip2_17737) ? ({ const Value t32811[] = {Value(t_17743), Value((-0.02)), Value(0.75)}; call(G.ease_28, undefined, t32811, uint32_t(3)); }) : Value(1.0)))); }))})}; invoke(t32806, NM(5), SITE(21251), t32807, uint32_t(1)); }); });
}
} }
(void)({ const Value t32813 = c2_17118->v; invoke(t32813, NM(132), SITE(21252), nullptr, uint32_t(0)); });
(void)({ const Value t32814 = l_17738; ({ const Value t32815[] = {Value(function(w1917, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; invoke(t32814, NM(12), SITE(21253), t32815, uint32_t(1)); }); });
for (Walk t32816(({ const Value t32817 = l_17738; invoke(t32817, NM(177), SITE(21254), nullptr, uint32_t(0)); })); t32816.next();) { Value p_17748 = t32816.now();
(void)({ const Value t32818 = c2_17118->v; ({ const Value t32819[] = {({ Value t32820 = element(p_17748, 0.0); add(t32820, Value((num(element(p_17748, 2.0)) / 2.0))); }), element(p_17748, 1.0)}; invoke(t32818, NM(138), SITE(21255), t32819, uint32_t(2)); }); });
}
(void)({ const Value t32821 = c2_17118->v; invoke(t32821, NM(137), SITE(21256), nullptr, uint32_t(0)); });
(void)({ Value t32835 = c2_17118->v; ({ const Value t32834 = ({ const Value t32822[] = {(truthy(({ const Value t32828 = WX_17172->v; !truthy(t32828) ? t32828 : Value(less(get(WX_17172->v, NM(1384), SITE(21263)), Value(1.02), 1)); })) ? ({ const Value t32823[] = {({ const Value t32824[] = {get(L2_17171->v, NM(238), SITE(21257)), get(L2_17171->v, NM(195), SITE(21258)), Value(0.2)}; call(G.mixc_1313, undefined, t32824, uint32_t(3)); }), ({ const Value t32825 = L2_17171->v; ({ const Value t32826[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t32825, NM(229), SITE(21259), t32826, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_17172->v, NM(1384), SITE(21260))) - 1.0)))}; call(G.mixc_1313, undefined, t32823, uint32_t(3)); }) : ({ const Value t32827[] = {get(L2_17171->v, NM(238), SITE(21261)), get(L2_17171->v, NM(195), SITE(21262)), Value(0.2)}; call(G.mixc_1313, undefined, t32827, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t32829[] = {Value((num(({ const Value t32833 = ({ Value t32831; t32831 = ({ const Value t32832 = WX_17172->v; if (t32832.none()) goto L32830; get(t32832, NM(1384), SITE(21264)); }); L32830: t32831; }); truthy(t32833) ? t32833 : Value(1.0); })) - 1.0))}; call(G.clamp_25, undefined, t32829, uint32_t(1)); })))))}; call(G.css_1312, undefined, t32822, uint32_t(2)); }); set(t32835, NM(49), t32834, SITE(21265)); t32834; }); });
(void)({ const Value t32836 = c2_17118->v; invoke(t32836, NM(134), SITE(21266), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pump 53065
Value f2059(double x_18794, Value y_18795, Value a2_18796, Box* c2_17118) { Globals& G = *now_; 
(void)({ Value t35947 = c2_17118->v; ({ const Value t35946 = ({ const Value t35945[] = {G.WHITE8_1386, a2_18796}; call(G.css_1312, undefined, t35945, uint32_t(2)); }); set(t35947, NM(49), t35946, SITE(23075)); t35946; }); });
(void)({ const Value t35948 = c2_17118->v; ({ const Value t35949[] = {Value((x_18794 - 3.0)), Value((num(y_18795) - 5.0)), Value(5.4), Value(10.0)}; invoke(t35948, NM(235), SITE(23076), t35949, uint32_t(4)); }); });
(void)({ const Value t35950 = TX(1701); set(c2_17118->v, NM(49), t35950, SITE(23077)); t35950; });
(void)({ const Value t35951 = c2_17118->v; ({ const Value t35952[] = {Value((x_18794 - 2.0)), Value((num(y_18795) - 3.8)), Value(3.4), Value(2.6)}; invoke(t35951, NM(235), SITE(23078), t35952, uint32_t(4)); }); });
(void)({ Value t35955 = c2_17118->v; ({ const Value t35954 = ({ const Value t35953[] = {G.WHITE8_1386, a2_18796}; call(G.css_1312, undefined, t35953, uint32_t(2)); }); set(t35955, NM(131), t35954, SITE(23079)); t35954; }); });
(void)({ const double t35956 = 1.0; set(c2_17118->v, NM(135), Value(t35956), SITE(23080)); t35956; });
(void)({ const Value t35957 = c2_17118->v; invoke(t35957, NM(132), SITE(23081), nullptr, uint32_t(0)); });
(void)({ const Value t35958 = c2_17118->v; ({ const Value t35959[] = {Value((x_18794 + 2.4)), add(y_18795, Value(1.0))}; invoke(t35958, NM(139), SITE(23082), t35959, uint32_t(2)); }); });
(void)({ const Value t35960 = c2_17118->v; ({ const Value t35961[] = {Value((x_18794 + 4.0)), add(y_18795, Value(1.0))}; invoke(t35960, NM(138), SITE(23083), t35961, uint32_t(2)); }); });
(void)({ const Value t35962 = c2_17118->v; ({ const Value t35963[] = {Value((x_18794 + 4.0)), Value((num(y_18795) - 3.0))}; invoke(t35962, NM(138), SITE(23084), t35963, uint32_t(2)); }); });
(void)({ const Value t35964 = c2_17118->v; ({ const Value t35965[] = {Value((x_18794 + 3.0)), Value((num(y_18795) - 4.4))}; invoke(t35964, NM(138), SITE(23085), t35965, uint32_t(2)); }); });
(void)({ const Value t35966 = c2_17118->v; invoke(t35966, NM(136), SITE(23086), nullptr, uint32_t(0)); });
return undefined;
}
// function 53197
Value w2079(const Call& c) { (void)c;   Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18857 = c.fn->held_()[1]; Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_18894 = c[0]; 
return Value(f2095(h5_18894, z_18857, yh_17147, H0_17144, f3_17139, dz_17131));
}
// zOf2 53365
double f2089(double e_18970, double z0_18946) { 
return ((e_18970 < 5.0) ? (z0_18946 - (e_18970 * 1.45)) : ((z0_18946 - 5.8) * Jpow(0.88, (e_18970 - 4.0))));
}
// piste 54801
Value f2215(Value K_19647, Value i_19648, Value T4_19649) { Globals& G = *now_; 
const Value t37410 = K_19647; needObject(t37410); Value c2_19650 = get(t37410, NM(99), SITE(24058)); Value css11_19651 = get(t37410, NM(188), SITE(24059)); Value L2_19652 = get(t37410, NM(190), SITE(24060)); Value R3_19653 = ({ const Value t37411[] = {i_19648}; call(G.runOf_1480, undefined, t37411, uint32_t(1)); }); Value white2_19654 = ({ const Value t37412[] = {K_19647}; call(G.snowy_1467, undefined, t37412, uint32_t(1)); }); Value zs_19655 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_19657 = f2216((-1.0), zs_19655, K_19647, R3_19653); Value r_19658 = f2216(1.0, zs_19655, K_19647, R3_19653);
if ((({ Value t37417 = ({ const Value t37413 = global(NM(39), SITE(24061)); ({ Arr* t37414 = array(1); spread(t37414, ({ const Value t37415 = l_19657; ({ const Value t37416[] = {Value(function(w2218, "", 1, {}, 2))}; invoke(t37415, NM(41), SITE(24062), t37416, uint32_t(1)); }); })); const Value t37414r = invoke(t37413, NM(251), SITE(24063), t37414->a, uint32_t(t37414->n)); keep(t37414); t37414r; }); }); less(t37417, add(get(K_19647, NM(264), SITE(24064)), Value(60.0)), 1); }) || ({ Value t37422 = ({ const Value t37418 = global(NM(39), SITE(24065)); ({ Arr* t37419 = array(1); spread(t37419, ({ const Value t37420 = r_19658; ({ const Value t37421[] = {Value(function(w2219, "", 1, {}, 2))}; invoke(t37420, NM(41), SITE(24066), t37421, uint32_t(1)); }); })); const Value t37419r = invoke(t37418, NM(252), SITE(24067), t37419->a, uint32_t(t37419->n)); keep(t37419); t37419r; }); }); less(t37422, Value((num(get(get(K_19647, NM(204), SITE(24068)), NM(0), SITE(24069))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t37423(listed({l_19657, r_19658})); t37423.next();) { Value q2_19668 = t37423.now();
{ double n3_19669 = 1.0;
for (; ({ double t37425 = n3_19669; less(Value(t37425), lengthOf(q2_19668, SITE(24070)), 0); }); (n3_19669 = (n3_19669 + 1.0))) {
(void)({ Value t37428 = element(q2_19668, n3_19669); ({ const double t37427 = ({ Value t37426 = element(element(q2_19668, n3_19669), 1.0); Jmin(num(t37426), (num(element(element(q2_19668, (n3_19669 - 1.0)), 1.0)) - 0.3)); }); put(t37428, Value(1.0), Value(t37427)); t37427; }); });
} }
}
(void)({ const Value t37429 = c2_19650; invoke(t37429, NM(132), SITE(24071), nullptr, uint32_t(0)); });
(void)({ const Value t37430 = l_19657; ({ const Value t37431[] = {Value(function(w2220, "", 2, {c2_19650}, 2))}; invoke(t37430, NM(12), SITE(24072), t37431, uint32_t(1)); }); });
(void)({ const Value t37434 = ({ const Value t37433 = ({ const Value t37432 = r_19658; invoke(t37432, NM(187), SITE(24073), nullptr, uint32_t(0)); }); invoke(t37433, NM(177), SITE(24074), nullptr, uint32_t(0)); }); ({ const Value t37435[] = {Value(function(w2221, "", 1, {c2_19650}, 2))}; invoke(t37434, NM(12), SITE(24075), t37435, uint32_t(1)); }); });
(void)({ const Value t37436 = c2_19650; invoke(t37436, NM(137), SITE(24076), nullptr, uint32_t(0)); });
Value g_19659 = ({ const Value t37437 = c2_19650; ({ const Value t37438[] = {Value(0.0), element(element(l_19657, 0.0), 1.0), Value(0.0), element(({ const Value t37439 = l_19657; ({ const Value t37440[] = {Value((-1.0))}; invoke(t37439, NM(6), SITE(24077), t37440, uint32_t(1)); }); }), 1.0)}; invoke(t37437, NM(225), SITE(24078), t37438, uint32_t(4)); }); }); Value a2_19660 = (truthy(white2_19654) ? ({ const Value t37441 = K_19647; ({ const Value t37442[] = {get(L2_19652, NM(62), SITE(24079)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L2_19652, NM(223), SITE(24080))))))}; invoke(t37441, NM(189), SITE(24081), t37442, uint32_t(3)); }); }) : ({ const Value t37443 = L2_19652; ({ const Value t37444[] = {listed({Value(116.0), Value(142.0), Value(74.0)})}; invoke(t37443, NM(229), SITE(24082), t37444, uint32_t(1)); }); })); Value b_19661 = (truthy(white2_19654) ? ({ const Value t37445 = K_19647; ({ const Value t37446[] = {a2_19660, get(L2_19652, NM(238), SITE(24083)), Value(0.35)}; invoke(t37445, NM(189), SITE(24084), t37446, uint32_t(3)); }); }) : ({ const Value t37447 = K_19647; ({ const Value t37448[] = {({ const Value t37449 = L2_19652; ({ const Value t37450[] = {listed({Value(104.0), Value(130.0), Value(76.0)})}; invoke(t37449, NM(229), SITE(24085), t37450, uint32_t(1)); }); }), get(L2_19652, NM(238), SITE(24086)), Value(0.3)}; invoke(t37447, NM(189), SITE(24087), t37448, uint32_t(3)); }); }));
(void)({ const Value t37451 = g_19659; ({ const Value t37452[] = {Value(0.0), ({ const Value t37453[] = {({ const Value t37454 = K_19647; ({ const Value t37455[] = {a2_19660, get(L2_19652, NM(62), SITE(24088)), Value((truthy(white2_19654) ? 0.0 : (0.3 * (1.0 - num(get(L2_19652, NM(223), SITE(24089)))))))}; invoke(t37454, NM(189), SITE(24090), t37455, uint32_t(3)); }); })}; call(css11_19651, undefined, t37453, uint32_t(1)); })}; invoke(t37451, NM(226), SITE(24091), t37452, uint32_t(2)); }); });
(void)({ const Value t37456 = g_19659; ({ const Value t37457[] = {Value(1.0), ({ const Value t37458[] = {({ const Value t37459 = K_19647; ({ const Value t37460[] = {b_19661, get(L2_19652, NM(62), SITE(24092)), Value((truthy(white2_19654) ? 0.0 : (0.3 * (1.0 - num(get(L2_19652, NM(223), SITE(24093)))))))}; invoke(t37459, NM(189), SITE(24094), t37460, uint32_t(3)); }); })}; call(css11_19651, undefined, t37458, uint32_t(1)); })}; invoke(t37456, NM(226), SITE(24095), t37457, uint32_t(2)); }); });
(void)({ const Value t37461 = g_19659; set(c2_19650, NM(49), t37461, SITE(24096)); t37461; });
(void)({ const Value t37462 = c2_19650; invoke(t37462, NM(134), SITE(24097), nullptr, uint32_t(0)); });
if (truthy(white2_19654)) {
{
(void)({ const Value t37463 = c2_19650; invoke(t37463, NM(132), SITE(24098), nullptr, uint32_t(0)); });
{ Box* u_19673 = box(Value((-3.0)));
for (bool t37464 = false;; t37464 = true) { if (t37464) { u_19673 = box(u_19673->v); (u_19673->v = Value((num(u_19673->v) + 1.0)));
 } if (!less(u_19673->v, Value(3.0), 2)) break;
(void)({ const Value t37467 = ({ const Value t37465 = zs_19655; ({ const Value t37466[] = {Value(0.0), Value(9.0)}; invoke(t37465, NM(187), SITE(24099), t37466, uint32_t(2)); }); }); ({ const Value t37468[] = {Value(function(w2222, "", 2, {R3_19653, Value(reinterpret_cast<uint64_t>(u_19673), 0), c2_19650, K_19647}, 2))}; invoke(t37467, NM(12), SITE(24100), t37468, uint32_t(1)); }); });
} }
(void)({ const Value t37472 = ({ const Value t37469[] = {({ const Value t37470 = K_19647; ({ const Value t37471[] = {get(L2_19652, NM(62), SITE(24101)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L2_19652, NM(223), SITE(24102))))))}; invoke(t37470, NM(189), SITE(24103), t37471, uint32_t(3)); }); }), Value(0.3)}; call(css11_19651, undefined, t37469, uint32_t(2)); }); set(c2_19650, NM(131), t37472, SITE(24104)); t37472; });
(void)({ const double t37473 = 0.8; set(c2_19650, NM(135), Value(t37473), SITE(24105)); t37473; });
(void)({ const Value t37474 = c2_19650; invoke(t37474, NM(136), SITE(24106), nullptr, uint32_t(0)); });
}
}
for (Walk t37475(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t37475.next();) { Value z_19677 = t37475.now();
for (Walk t37476(listed({Value((-1.0)), Value(1.0)})); t37476.next();) { Value d_19678 = t37476.now();
{
Value P14_19679 = ({ const Value t37477[] = {K_19647, ({ Value t37482 = ({ const Value t37478 = R3_19653; ({ const Value t37479[] = {z_19677}; invoke(t37478, NM(76), SITE(24107), t37479, uint32_t(1)); }); }); add(t37482, Value((num(d_19678) * ((num(({ const Value t37480 = R3_19653; ({ const Value t37481[] = {z_19677}; invoke(t37480, NM(32), SITE(24108), t37481, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_19677, get(i_19648, NM(72), SITE(24109))}; call(G.at3_1466, undefined, t37477, uint32_t(4)); });
(void)({ const Value t37483 = P14_19679; ({ const Value t37484[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_19654) ? (less(d_19678, Value(0.0), 1) ? G.RED5_1461 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P14_19679, NM(191), SITE(24110))))))}; invoke(t37483, NM(205), SITE(24111), t37484, uint32_t(3)); }); });
}
}
}
bool lateRun_19662 = (Jmod(Jmod(num(({ Value t37485 = get(get(K_19647, NM(90), SITE(24112)), NM(320), SITE(24113)); add(t37485, Value(double(i32((num(get(get(K_19647, NM(92), SITE(24114)), NM(93), SITE(24115))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night10_19663 = (((less(get(L2_19652, NM(179), SITE(24116)), Value(0.3), 1) && lateRun_19662) && less(get(K_19647, NM(68), SITE(24117)), Value(16.0), 1)) && less(get(K_19647, NM(68), SITE(24118)), Value(21.6), 0));
if (truthy(({ const Value t37486 = white2_19654; !truthy(t37486) ? t37486 : Value(night10_19663); }))) {
for (Walk t37487(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t37487.next();) { Value z_19680 = t37487.now();
{
Value P14_19681 = ({ const Value t37488[] = {K_19647, Value((({ Value t37493 = ({ const Value t37489 = R3_19653; ({ const Value t37490[] = {z_19680}; invoke(t37489, NM(76), SITE(24119), t37490, uint32_t(1)); }); }); (num(t37493) - (num(({ const Value t37491 = R3_19653; ({ const Value t37492[] = {z_19680}; invoke(t37491, NM(32), SITE(24120), t37492, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_19680, Value(3.0)}; call(G.at3_1466, undefined, t37488, uint32_t(4)); });
(void)({ const Value t37494 = P14_19681; ({ const Value t37495[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t37494, NM(205), SITE(24121), t37495, uint32_t(3)); }); });
(void)({ const Value t37496 = P14_19681; ({ const Value t37497[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t37496, NM(217), SITE(24122), t37497, uint32_t(5)); }); });
(void)({ const Value t37498 = P14_19681; ({ const Value t37499[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t37498, NM(219), SITE(24123), t37499, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t37501 = ({ const Value t37500 = white2_19654; !truthy(t37500) ? t37500 : Value(less(get(L2_19652, NM(179), SITE(24124)), Value(0.3), 1)); }); !truthy(t37501) ? t37501 : Value(!night10_19663); }))) {
{
Value a3_19682 = ({ const Value t37502[] = {K_19647, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_269, undefined, t37502, uint32_t(4)); }); double z_19683 = (150.0 + ((130.0 * num(add(get(a3_19682, NM(0), SITE(24125)), Value(1.0)))) / 2.0)); Value P14_19684 = ({ const Value t37503[] = {K_19647, add(({ const Value t37504 = R3_19653; ({ const Value t37505[] = {Value(z_19683)}; invoke(t37504, NM(76), SITE(24126), t37505, uint32_t(1)); }); }), Value(6.0)), Value(z_19683)}; call(G.at3_1466, undefined, t37503, uint32_t(3)); });
(void)({ const Value t37506 = P14_19684; ({ const Value t37507[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED5_1461}; invoke(t37506, NM(204), SITE(24127), t37507, uint32_t(5)); }); });
(void)({ const Value t37508 = P14_19684; ({ const Value t37509[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t37508, NM(204), SITE(24128), t37509, uint32_t(5)); }); });
(void)({ const Value t37510 = P14_19684; ({ const Value t37511[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t37510, NM(204), SITE(24129), t37511, uint32_t(5)); }); });
(void)({ const Value t37512 = P14_19684; ({ const Value t37513[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t37512, NM(217), SITE(24130), t37513, uint32_t(5)); }); });
(void)({ const Value t37514 = P14_19684; ({ const Value t37515[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t37514, NM(219), SITE(24131), t37515, uint32_t(5)); }); });
}
}
if (truthy(white2_19654)) {
{
if ((less(get(L2_19652, NM(321), SITE(24132)), Value(0.0), 1) || night10_19663)) {
{ Box* j_19685 = box(Value(15.0));
for (bool t37516 = false;; t37516 = true) { if (t37516) { j_19685 = box(j_19685->v); (j_19685->v = Value((num(j_19685->v) - 1.0)));
 } if (!less(j_19685->v, Value(0.0), 3)) break;
{
double u_19687 = Jmod(num(({ double t37518 = ({ Value t37517 = get(K_19647, NM(94), SITE(24133)); (num(t37517) / (40.0 + (26.0 * num(f2223(1.0, i_19648, j_19685))))); }); add(Value(t37518), f2223(2.0, i_19648, j_19685)); })), 1.0); double z_19688 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_19687)))); double f3_19689 = ({ double t37520 = ({ Value t37519 = get(K_19647, NM(94), SITE(24134)); (num(t37519) * (1.1 + (0.5 * num(f2223(3.0, i_19648, j_19685))))); }); (t37520 + (6.0 * num(f2223(4.0, i_19648, j_19685)))); }); Value w_19690 = ({ const Value t37521 = R3_19653; ({ const Value t37522[] = {Value(z_19688)}; invoke(t37521, NM(32), SITE(24135), t37522, uint32_t(1)); }); }); Value X_19691 = ({ Value t37525 = ({ const Value t37523 = R3_19653; ({ const Value t37524[] = {Value(z_19688)}; invoke(t37523, NM(76), SITE(24136), t37524, uint32_t(1)); }); }); add(t37525, Value((num(w_19690) * ((0.22 * std::sin(f3_19689)) + (0.22 * (num(f2223(5.0, i_19648, j_19685)) - 0.5)))))); }); double m3_19692 = ({ Value t37526 = get(K_19647, NM(154), SITE(24137)); (num(t37526) / num(add(Value(z_19688), get(K_19647, NM(249), SITE(24138))))); }); double s2_19693 = ((1.72 * m3_19692) * (less(f2223(6.0, i_19648, j_19685), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_19693 < 1.6)) {
continue;
}
Value x_19694 = ({ const Value t37527 = K_19647; ({ const Value t37528[] = {X_19691, Value(z_19688)}; invoke(t37527, NM(260), SITE(24139), t37528, uint32_t(2)); }); }); Value y_19695 = ({ const Value t37529 = K_19647; ({ const Value t37530[] = {({ const Value t37531 = get(K_19647, NM(62), SITE(24140)); ({ const Value t37532[] = {X_19691, Value(z_19688)}; invoke(t37531, NM(6), SITE(24141), t37532, uint32_t(2)); }); }), Value(z_19688)}; invoke(t37529, NM(261), SITE(24142), t37530, uint32_t(2)); }); }); double lean5_19696 = std::cos(f3_19689);
if (((s2_19693 > 5.0) && (std::fabs(lean5_19696) < 0.55))) {
(void)({ double t37533 = (num(x_19694) - ((Jsign(std::sin(f3_19689)) * s2_19693) * 0.3)); double t37534 = (num(y_19695) - (s2_19693 * 0.08)); Value t37535 = listed({Value(236.0), Value(240.0), Value(244.0)}); f52(c2_19650, Value(t37533), Value(t37534), (s2_19693 * 0.22), t37535, Value(0.4), j_19685->v); });
}
(void)({ const Value t37536[] = {K_19647, x_19694, y_19695, Value(s2_19693), Value(lean5_19696), ({ const Value t37537[] = {({ const Value t37538 = L2_19652; ({ const Value t37539[] = {({ const Value t37540[] = {({ Value t37542 = G.SUITS_1464; element(t37542, Jmod(num(({ Value t37541 = j_19685->v; add(t37541, get(i_19648, NM(72), SITE(24143))); })), 9.0)); })}; call(G.hex3_1482, undefined, t37540, uint32_t(1)); })}; invoke(t37538, NM(229), SITE(24144), t37539, uint32_t(1)); }); })}; call(css11_19651, undefined, t37537, uint32_t(1)); }), Value(less(f2223(7.0, i_19648, j_19685), Value(0.3), 0))}; call(G.rider3_1481, undefined, t37536, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t37543 = c2_19650; invoke(t37543, NM(132), SITE(24145), nullptr, uint32_t(0)); });
{ double n3_19698 = 0.0;
for (; (n3_19698 <= 60.0); (n3_19698 = (n3_19698 + 1.0))) {
{
double z_19699 = (95.0 * std::exp(((std::log(5.0) * n3_19698) / 60.0))); Value X_19700 = ({ Value t37550 = ({ const Value t37545 = R3_19653; ({ const Value t37546[] = {Value(z_19699)}; invoke(t37545, NM(76), SITE(24146), t37546, uint32_t(1)); }); }); add(t37550, Value(({ double t37549 = (num(({ const Value t37547 = R3_19653; ({ const Value t37548[] = {Value(z_19699)}; invoke(t37547, NM(32), SITE(24147), t37548, uint32_t(1)); }); })) * 0.36); (t37549 * std::sin((n3_19698 * 0.62))); }))); });
(void)({ const Value t37551 = c2_19650; const Value t37552 = element(t37551, (truthy(n3_19698) ? TX(87) : TX(88))); ({ const Value t37553[] = {({ const Value t37554 = K_19647; ({ const Value t37555[] = {X_19700, Value(z_19699)}; invoke(t37554, NM(260), SITE(24148), t37555, uint32_t(2)); }); }), ({ const Value t37556 = K_19647; ({ const Value t37557[] = {({ const Value t37558 = get(K_19647, NM(62), SITE(24149)); ({ const Value t37559[] = {X_19700, Value(z_19699)}; invoke(t37558, NM(6), SITE(24150), t37559, uint32_t(2)); }); }), Value(z_19699)}; invoke(t37556, NM(261), SITE(24151), t37557, uint32_t(2)); }); })}; call(t37552, t37551, t37553, uint32_t(2)); }); });
}
} }
(void)({ const Value t37562 = ({ const Value t37560 = T4_19649; ({ const Value t37561[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t37560, NM(197), SITE(24152), t37561, uint32_t(1)); }); }); set(c2_19650, NM(131), t37562, SITE(24153)); t37562; });
(void)({ const double t37563 = 2.2; set(c2_19650, NM(135), Value(t37563), SITE(24154)); t37563; });
(void)({ const Value t37564 = TX(70); set(c2_19650, NM(129), t37564, SITE(24155)); t37564; });
(void)({ const Value t37565 = c2_19650; invoke(t37565, NM(136), SITE(24156), nullptr, uint32_t(0)); });
if (truthy(({ const Value t37567 = ({ const Value t37566[] = {K_19647}; call(G.out2_1468, undefined, t37566, uint32_t(1)); }); !truthy(t37567) ? t37567 : Value(less(get(L2_19652, NM(321), SITE(24157)), Value(0.0), 1)); }))) {
{ double j_19701 = 0.0;
for (; (j_19701 < 5.0); (j_19701 = (j_19701 + 1.0))) {
{
double u_19702 = Jmod(({ double t37571 = (num(get(K_19647, NM(94), SITE(24158))) / 48.0); (t37571 + (({ double t37570 = j_19701; (t37570 + (0.8 * num(({ const Value t37569[] = {Value(j_19701), get(i_19648, NM(72), SITE(24159))}; call(G.hash_29, undefined, t37569, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_19703 = (60.0 * (1.0 - u_19702)); double z_19704 = (95.0 * std::exp(((std::log(5.0) * n3_19703) / 60.0))); Value X_19705 = ({ Value t37576 = ({ const Value t37572 = R3_19653; ({ const Value t37573[] = {Value(z_19704)}; invoke(t37572, NM(76), SITE(24160), t37573, uint32_t(1)); }); }); add(t37576, Value(((num(({ const Value t37574 = R3_19653; ({ const Value t37575[] = {Value(z_19704)}; invoke(t37574, NM(32), SITE(24161), t37575, uint32_t(1)); }); })) * 0.36) * std::sin((n3_19703 * 0.62))))); }); Value P14_19706 = ({ const Value t37577[] = {K_19647, X_19705, Value(z_19704), Value(j_19701)}; call(G.at3_1466, undefined, t37577, uint32_t(4)); }); double dir_19707 = ((std::cos((n3_19703 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_19708 = ((std::fabs(std::sin((n3_19703 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P14_19706, NM(191), SITE(24162)), Value(1.1), 0)) {
continue;
}
for (Walk t37578(listed({Value((-0.55)), Value(0.55)})); t37578.next();) { Value b2_19709 = t37578.now();
(void)({ const Value t37579 = P14_19706; ({ const Value t37580[] = {b2_19709, Value((0.36 + f3_19708)), Value(0.34), null}; invoke(t37579, NM(207), SITE(24163), t37580, uint32_t(4)); }); });
}
(void)({ const Value t37581 = P14_19706; ({ const Value t37582[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_19708))}), listed({Value((-0.1)), Value((0.85 + f3_19708))}), listed({Value(0.4), Value((0.9 + f3_19708))}), listed({Value(0.55), Value((0.36 + f3_19708))})})}), ({ Value t37583 = G.SUITS__1479; element(t37583, Jmod(j_19701, 6.0)); }), Value(1.2)}; invoke(t37581, NM(205), SITE(24164), t37582, uint32_t(3)); }); });
(void)({ const Value t37584 = P14_19706; ({ const Value t37585[] = {Value((-0.2)), Value((0.95 + f3_19708)), Value((0.25 * dir_19707)), Value((1.5 + f3_19708)), Value(0.36), ({ Value t37586 = G.SUITS__1479; element(t37586, Jmod((j_19701 + 2.0), 6.0)); })}; invoke(t37584, NM(206), SITE(24165), t37585, uint32_t(6)); }); });
(void)({ const Value t37587 = P14_19706; ({ const Value t37588[] = {Value((0.34 * dir_19707)), Value((1.72 + f3_19708)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t37587, NM(207), SITE(24166), t37588, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2215(const Call& c) { (void)c;  return Value(f2215(c[0], c[1], c[2])); }
// function 57102
Value w2282(const Call& c) { (void)c;   const Value c2_20050 = c.fn->held_()[0];  Value p_20079 = c[0]; Value e_20080 = c[1]; 
return ({ const Value t38336 = c2_20050; const Value t38337 = element(t38336, (truthy(e_20080) ? TX(87) : TX(88))); ({ const Value t38338[] = {element(p_20079, 0.0), element(p_20079, 1.0)}; call(t38337, t38336, t38338, uint32_t(2)); }); });
}
// function 58981
Value w2364(const Call& c) { (void)c;   const double a2_20654 = num(c.fn->held_()[0]); const double w_20655 = num(c.fn->held_()[1]);  Value K2_20674 = c[0]; Value P15_20675 = c[1]; 
(void)({ const Value t39507 = P15_20675; ({ const Value t39508[] = {Value(14.0), Value(function(w2365, "", 1, {Value(a2_20654), Value(w_20655), K2_20674}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t39507, NM(218), SITE(25360), t39508, uint32_t(4)); }); });
(void)({ const Value t39509 = P15_20675; ({ const Value t39510[] = {Value((a2_20654 + (w_20655 / 2.0))), Value(3.0), Value((w_20655 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t39509, NM(219), SITE(25361), t39510, uint32_t(5)); }); });
return undefined;
}
// rider5 64423
Value f2443(Value P14_21157, double roll4_21158, Value o_21159, Value tint4_21160, Value load_21161) { 

(void)f2444(M_PI, ({ const Value t40667[] = {get(o_21159, NM(103), SITE(26080))}; call(tint4_21160, undefined, t40667, uint32_t(1)); }), roll4_21158, P14_21157, tint4_21160);
(void)({ Value t40669; t40669 = ({ const Value t40670 = load_21161; if (t40670.none()) goto L40668; ({ const Value t40671[] = {P14_21157}; call(t40670, undefined, t40671, uint32_t(1)); }); }); L40668: t40669; });
(void)({ const Value t40672 = P14_21157; ({ const Value t40673[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t40674[] = {get(o_21159, NM(102), SITE(26081))}; call(tint4_21160, undefined, t40674, uint32_t(1)); })}; invoke(t40672, NM(203), SITE(26082), t40673, uint32_t(2)); }); });
(void)f2444(0.0, ({ const Value t40675[] = {get(o_21159, NM(103), SITE(26083))}; call(tint4_21160, undefined, t40675, uint32_t(1)); }), roll4_21158, P14_21157, tint4_21160);
(void)({ const Value t40676 = P14_21157; ({ const Value t40677[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t40678[] = {get(o_21159, NM(102), SITE(26084))}; call(tint4_21160, undefined, t40678, uint32_t(1)); }), Value((0.09 * num(get(P14_21157, NM(191), SITE(26085)))))}; invoke(t40676, NM(205), SITE(26086), t40677, uint32_t(3)); }); });
(void)({ const Value t40679 = P14_21157; ({ const Value t40680[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t40681[] = {get(o_21159, NM(105), SITE(26087))}; call(tint4_21160, undefined, t40681, uint32_t(1)); })}; invoke(t40679, NM(207), SITE(26088), t40680, uint32_t(4)); }); });
(void)({ const Value t40682 = P14_21157; ({ const Value t40683[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t40684[] = {({ const Value t40685 = get(o_21159, NM(104), SITE(26089)); truthy(t40685) ? t40685 : TX(1824); })}; call(tint4_21160, undefined, t40684, uint32_t(1)); }), Value(false)}; invoke(t40682, NM(203), SITE(26090), t40683, uint32_t(3)); }); });
return undefined;
}
// hi 67578
Value f2551(double X_21980, Value dx_21957, Value i0_21954, Value N8_21955, Value Y_21959) { Globals& G = *now_; 
Value u_21981 = ({ const Value t42386[] = {Value(((X_21980 / num(dx_21957)) - num(i0_21954))), Value(0.0), Value((num(N8_21955) - 1.001))}; call(G.clamp_25, undefined, t42386, uint32_t(3)); }); double j_21982 = double(i32(num(u_21981)) | i32(0.0));
return ({ const Value t42387[] = {element(Y_21959, j_21982), element(Y_21959, (j_21982 + 1.0)), Value((num(u_21981) - j_21982))}; call(G.mix_26, undefined, t42387, uint32_t(3)); });
}
// r 83328
Value f2891(double i_24994, Value Q_24986, Value z_24987, double j_24988) { Globals& G = *now_; 
return ({ const Value t48935[] = {({ const Value t48936 = get(Q_24986, NM(1563), SITE(30923)); !t48936.none() ? t48936 : get(Q_24986, NM(72), SITE(30924)); }), Value((7100.0 + i_24994)), Value(double(i32(num(z_24987)) | i32(0.0))), Value(j_24988)}; call(G.hash_29, undefined, t48935, uint32_t(4)); });
}
// pussy 83618
Value f2924(Value K_25255, Value x_25256, double y_25257, double m3_25258, Value id_25259) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_772, NM(1565), SITE(31322)))) {
(void)({ Value t49499 = get(K_25255, NM(99), SITE(31323)); f673(t49499, TX(891), x_25256, Value(y_25257), Value(m3_25258), made(SHAPE(453), {Value((truthy(Jmod(num(id_25259), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t49495 = K_25255; ({ const Value t49496[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t49495, NM(188), SITE(31324), t49496, uint32_t(2)); }); }), add(Value((num(get(K_25255, NM(94), SITE(31325))) * 2.0)), id_25259), get(K_25255, NM(94), SITE(31326)), ({ Value t49497 = listed({TX(1974), TX(1975), TX(1014), TX(1976)}); element(t49497, Jmod(num(id_25259), 4.0)); }), ({ Value t49498 = listed({TX(1977), TX(1978), TX(1979), TX(1980)}); element(t49498, Jmod(num(id_25259), 4.0)); })})); });
}
return undefined;
}
// tram 83959
Value f2972(Value B8_25466, double end_25467, Value j_25468) { Globals& G = *now_; 
Value q2_25469 = (truthy(j_25468) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t50002 = B8_25466; ({ const Value t50003[] = {(truthy(end_25467) ? ({ const Value t50004 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t50005[] = {Value(function(w2973, "", 1, {Value(end_25467)}, 2))}; invoke(t50004, NM(41), SITE(31613), t50005, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t50002, NM(203), SITE(31614), t50003, uint32_t(3)); }); });
(void)({ const Value t50006 = B8_25466; ({ const Value t50007[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_25469, Value(0.0)}; invoke(t50006, NM(204), SITE(31615), t50007, uint32_t(6)); }); });
(void)({ const Value t50008 = B8_25466; ({ const Value t50009[] = {Value((-4.4)), Value(1.35), Value((truthy(end_25467) ? 7.4 : 8.8)), Value(1.3), ({ const Value t50010 = B8_25466; ({ const Value t50011[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t50010, NM(171), SITE(31616), t50011, uint32_t(3)); }); }), Value(0.6)}; invoke(t50008, NM(204), SITE(31617), t50009, uint32_t(6)); }); });
{ double x_25471 = (-3.2);
for (; (x_25471 < 3.0); (void)(x_25471 = (x_25471 + 2.2))) {
(void)({ const Value t50013 = B8_25466; ({ const Value t50014[] = {listed({listed({Value(x_25471), Value(1.35)}), listed({Value(x_25471), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t50013, NM(195), SITE(31618), t50014, uint32_t(3)); }); });
} }
{ double i_25472 = 0.0;
for (; (i_25472 < 6.0); (i_25472 = (i_25472 + 1.0))) {
if (less(({ const Value t50016[] = {j_25468, Value((end_25467 + 3.0)), Value(i_25472)}; call(G.hash_29, undefined, t50016, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_25473 = ((-3.8) + (i_25472 * 1.3));
(void)({ const Value t50017 = B8_25466; ({ const Value t50018[] = {Value(x_25473), Value(2.02), Value(0.16), (truthy(get(B8_25466, NM(86), SITE(31619))) ? ({ const Value t50019[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_2437, undefined, t50019, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t50017, NM(207), SITE(31620), t50018, uint32_t(4)); }); });
(void)({ const Value t50020 = B8_25466; ({ const Value t50021[] = {Value((x_25473 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B8_25466, NM(86), SITE(31621))) ? ({ const Value t50022[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_2437, undefined, t50022, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t50020, NM(204), SITE(31622), t50021, uint32_t(6)); }); });
}
}
} }
if (truthy(end_25467)) {
(void)({ const Value t50023 = B8_25466; ({ const Value t50024[] = {Value(((end_25467 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B8_25466, NM(86), SITE(31623))) ? ({ const Value t50025[] = {((end_25467 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_2437, undefined, t50025, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t50023, NM(204), SITE(31624), t50024, uint32_t(6)); }); });
}
return undefined;
}
// ripples 84490
Value f3024(Value K_25815, Value Q_25816) { Globals& G = *now_; 
if (truthy(get(K_25815, NM(1557), SITE(32129)))) {
return undefined;
}
const Value t50962 = K_25815; needObject(t50962); Value c2_25817 = get(t50962, NM(99), SITE(32130)); Value l_25818 = Value(array());
{ double i_25819 = 0.0;
for (; (i_25819 < 46.0); (i_25819 = (i_25819 + 1.0))) {
{
double z_25820 = (66.0 * Jpow(6.6, num(({ const Value t50964[] = {Value(9.0), Value(i_25819)}; call(G.hash_29, undefined, t50964, uint32_t(2)); })))); double G14_25821 = (z_25820 * 1.5); double n3_25822 = std::floor((num(({ Value t50966 = get(K_25815, NM(81), SITE(32131)); add(t50966, Value(((num(({ const Value t50965[] = {Value(8.0), Value(i_25819)}; call(G.hash_29, undefined, t50965, uint32_t(2)); })) - 0.5) * G14_25821))); })) / G14_25821)); double X_25823 = ({ double t50971 = (num(({ Value t50969 = add(Value(n3_25822), ({ const Value t50967[] = {Value(7.0), Value(i_25819)}; call(G.hash_29, undefined, t50967, uint32_t(2)); })); add(t50969, Value(((num(({ const Value t50968[] = {Value(6.0), Value(i_25819), Value(n3_25822)}; call(G.hash_29, undefined, t50968, uint32_t(3)); })) - 0.5) * 0.5))); })) * G14_25821); (t50971 + ((std::sin(({ double t50970 = (num(get(K_25815, NM(94), SITE(32132))) * 0.4); (t50970 + i_25819); })) * z_25820) * 0.01)); });
if ((less(Value(X_25823), add(({ const Value t50972 = Q_25816; ({ const Value t50973[] = {Value(z_25820)}; invoke(t50972, NM(100), SITE(32133), t50973, uint32_t(1)); }); }), Value(6.0)), 0) || (X_25823 > (num(({ const Value t50974 = Q_25816; ({ const Value t50975[] = {Value(z_25820)}; invoke(t50974, NM(169), SITE(32134), t50975, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t50976 = l_25818; ({ const Value t50977[] = {listed({({ const Value t50978 = K_25815; ({ const Value t50979[] = {Value(X_25823), Value(z_25820)}; invoke(t50978, NM(260), SITE(32135), t50979, uint32_t(2)); }); }), ({ const Value t50980 = K_25815; ({ const Value t50981[] = {Value(({ Value t50984 = ({ const Value t50982 = Q_25816; ({ const Value t50983[] = {Value(X_25823)}; invoke(t50982, NM(336), SITE(32136), t50983, uint32_t(1)); }); }); (num(t50984) - G.DEEP_2450); })), Value(z_25820)}; invoke(t50980, NM(261), SITE(32137), t50981, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t50985[] = {Value(5.0), Value(i_25819)}; call(G.hash_29, undefined, t50985, uint32_t(2)); })))))})}; invoke(t50976, NM(5), SITE(32138), t50977, uint32_t(1)); }); });
}
} }
(void)({ const Value t50990 = ({ const Value t50986 = K_25815; ({ const Value t50987[] = {({ const Value t50988 = K_25815; ({ const Value t50989[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM17_2357, Value((0.4 * num(get(get(K_25815, NM(190), SITE(32139)), NM(179), SITE(32140)))))}; invoke(t50988, NM(189), SITE(32141), t50989, uint32_t(3)); }); }), Value(0.22)}; invoke(t50986, NM(188), SITE(32142), t50987, uint32_t(2)); }); }); set(c2_25817, NM(49), t50990, SITE(32143)); t50990; });
for (Walk t50991(l_25818); t50991.next();) { const Value t50992 = listOf(t50991.now()); Value x_25824 = element(t50992, 0.0); Value y_25825 = element(t50992, 1.0); Value w_25826 = element(t50992, 2.0);
(void)({ const Value t50993 = c2_25817; ({ const Value t50994[] = {Value((num(x_25824) - (num(w_25826) / 2.0))), y_25825, w_25826, Value(0.9)}; invoke(t50993, NM(235), SITE(32144), t50994, uint32_t(4)); }); });
}
return undefined;
}
// under3 84847
Value f3057(Value K_26077, Value Q_26078, Value far6_26079, Value z_26080, Value z2_26081, Value P14_26082) { Globals& G = *now_; 
{ double i_26083 = 0.0;
for (; ({ double t51609 = i_26083; less(Value(t51609), lengthOf(G.DZ_2453, SITE(32549)), 0); }); (i_26083 = (i_26083 + 1.0))) {
{
Value Z5_26084 = ({ Value t51610 = G.DZ_2453; element(t51610, i_26083); });
if (((less(Z5_26084, z_26080, 3) || less(Z5_26084, z2_26081, 0)) || less(Z5_26084, Value((num(far6_26079) - 90.0)), 1))) {
continue;
}
double u_26085 = (num(Z5_26084) / 1500.0);
(void)({ Value t51612 = add(Z5_26084, Value(24.0)); f2903(K_26077, Q_26078, t51612, ({ const Value t51611[] = {((Jmod(i_26083, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_26083, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P14_26082, undefined, t51611, uint32_t(1)); }), MISSING); });
if ((i_26083 == 4.0)) {
(void)f3061(K_26077, Q_26078, add(Z5_26084, Value(30.0)));
}
if (truthy(Jmod(i_26083, 2.0))) {
(void)f2910(K_26077, Q_26078, add(Z5_26084, Value(18.0)), 0.6);
}
if (less(Z5_26084, Value(200.0), 1)) {
(void)f2894(K_26077, Q_26078, Z5_26084, made(SHAPE(462), {Value((40.0 + (num(Z5_26084) * 0.02))), Value((0.82 - (0.3 * double((i_26083 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_26085)) + 40.0))}), Value(0.12)}));
} else {
(void)f2894(K_26077, Q_26078, Z5_26084, made(SHAPE(467), {(less(Z5_26084, Value(120.0), 1) ? TX(1394) : TX(166)), Value(46.0), Value(0.6), (less(Z5_26084, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t51613 = (num(Z5_26084) - 10.0); f3009(K_26077, Q_26078, t51613, (less(Z5_26084, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_26083 == 5.0)) {
(void)f2911(K_26077, Q_26078, (num(Z5_26084) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// css 84942
Value w3078(const Call& c) { (void)c;      
return TX(26);
}
// r 85016
Value f3093(Value i_26212, Value seed2_26203, Value k_26207, double n3_26208) { Globals& G = *now_; 
return ({ const Value t51830[] = {seed2_26203, add(Value((7900.0 + (num(k_26207) * 20.0))), i_26212), Value(n3_26208)}; call(G.hash_29, undefined, t51830, uint32_t(3)); });
}
Value w3093(const Call& c) { (void)c; const Value seed2_26203 = c.fn->held_()[0]; const Value k_26207 = c.fn->held_()[1]; const double n3_26208 = num(c.fn->held_()[2]); return Value(f3093(c[0], seed2_26203, k_26207, n3_26208)); }
// comet 85121
Value f3100(Value c2_26275, double w_26276) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return undefined;
}
Value el2_26277 = ({ const Value t51959 = G.tails_2471; ({ const Value t51960[] = {TX(1592)}; invoke(t51959, NM(147), SITE(32820), t51960, uint32_t(1)); }); });
if (!truthy(el2_26277)) {
{
(void)(el2_26277 = ({ const Value t51961 = global(NM(30), SITE(32821)); ({ const Value t51962[] = {TX(303)}; invoke(t51961, NM(591), SITE(32822), t51962, uint32_t(1)); }); }));
(void)({ const double t51963 = 300.0; set(el2_26277, NM(51), Value(t51963), SITE(32823)); t51963; });
(void)({ const double t51964 = 110.0; set(el2_26277, NM(338), Value(t51964), SITE(32824)); t51964; });
Value g_26279 = ({ const Value t51965 = el2_26277; ({ const Value t51966[] = {TX(304)}; invoke(t51965, NM(592), SITE(32825), t51966, uint32_t(1)); }); });
Value im_26280 = ({ Value t51968; t51968 = ({ const Value t51969 = g_26279; if (t51969.none()) goto L51967; const Value t51970 = get(t51969, NM(593), SITE(32826)); if (t51970.none()) goto L51967; ({ const Value t51971[] = {Value(300.0), Value(110.0)}; call(t51970, t51969, t51971, uint32_t(2)); }); }); L51967: t51968; });
if (!truthy(({ Value t51973; t51973 = ({ const Value t51974 = im_26280; if (t51974.none()) goto L51972; get(t51974, NM(594), SITE(32827)); }); L51972: t51973; }))) {
return undefined;
}
{ double j_26281 = 0.0;
for (; (j_26281 < 110.0); (j_26281 = (j_26281 + 1.0))) {
{ double i_26282 = 0.0;
for (; (i_26282 < 300.0); (i_26282 = (i_26282 + 1.0))) {
{
double u_26283 = ((i_26282 - 14.0) / 286.0); double v_26284 = (j_26281 - 55.0); double o_26285 = (({ double t51977 = (j_26281 * 300.0); (t51977 + i_26282); }) * 4.0);
Box* R3_26286 = box(Value(0.0)); Box* G14_26287 = box(Value(0.0)); Box* B8_26288 = box(Value(0.0));

if ((u_26283 > 0.0)) {
{
(void)f3101(((-6.0) * u_26283), (1.3 + (8.0 * u_26283)), (0.75 * Jpow((1.0 - u_26283), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_26284, u_26283, R3_26286, G14_26287, B8_26288);
(void)f3101(((9.0 * u_26283) + ((24.0 * u_26283) * u_26283)), (1.8 + (21.0 * u_26283)), (0.62 * Jpow((1.0 - u_26283), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_26284, u_26283, R3_26286, G14_26287, B8_26288);
}
}
double r_26290 = Jhypot((i_26282 - 14.0), v_26284);
double h5_26291 = ((1.25 * std::exp((-Jpow((r_26290 / 3.2), 2.0)))) + (0.5 * std::exp(((-r_26290) / 7.0))));
(void)(R3_26286->v = add(R3_26286->v, Value((236.0 * h5_26291))));
(void)(G14_26287->v = add(G14_26287->v, Value((248.0 * h5_26291))));
(void)(B8_26288->v = add(B8_26288->v, Value((255.0 * h5_26291))));
double a2_26292 = Jmin(1.0, (({ Value t51978 = R3_26286->v; Value t51979 = G14_26287->v; Jmax(Jmax(num(t51978), num(t51979)), num(B8_26288->v)); }) / 255.0));
(void)({ Value t51981 = get(im_26280, NM(594), SITE(32828)); ({ const double t51980 = (truthy(a2_26292) ? (num(R3_26286->v) / a2_26292) : 0.0); put(t51981, Value(o_26285), Value(t51980)); t51980; }); });
(void)({ Value t51983 = get(im_26280, NM(594), SITE(32829)); ({ const double t51982 = (truthy(a2_26292) ? (num(G14_26287->v) / a2_26292) : 0.0); put(t51983, Value((o_26285 + 1.0)), Value(t51982)); t51982; }); });
(void)({ Value t51985 = get(im_26280, NM(594), SITE(32830)); ({ const double t51984 = (truthy(a2_26292) ? (num(B8_26288->v) / a2_26292) : 0.0); put(t51985, Value((o_26285 + 2.0)), Value(t51984)); t51984; }); });
(void)({ const double t51986 = (255.0 * a2_26292); put(get(im_26280, NM(594), SITE(32831)), Value((o_26285 + 3.0)), Value(t51986)); t51986; });
}
} }
} }
(void)({ const Value t51987 = g_26279; ({ const Value t51988[] = {im_26280, Value(0.0), Value(0.0)}; invoke(t51987, NM(595), SITE(32832), t51988, uint32_t(3)); }); });
(void)({ const Value t51989 = G.tails_2471; ({ const Value t51990[] = {TX(1592), el2_26277}; invoke(t51989, NM(150), SITE(32833), t51990, uint32_t(2)); }); });
}
}
(void)({ const bool t51991 = true; set(c2_26275, NM(1161), Value(t51991), SITE(32834)); t51991; });
double h4_26278 = (w_26276 * 0.5);
(void)({ const Value t51992 = c2_26275; ({ const Value t51993[] = {el2_26277, Value((((-w_26276) * 14.0) / 300.0)), Value((((-h4_26278) * 55.0) / 110.0)), Value(w_26276), Value(((h4_26278 * 0.74) / 0.74))}; invoke(t51992, NM(152), SITE(32835), t51993, uint32_t(5)); }); });
return undefined;
}
// r 87277
Value w3193(const Call& c) { Globals& G = *now_; (void)c;   const Value o_27078 = c.fn->held_()[0];  Value n3_27101 = c[0]; Value q2_27102 = c[1]; 
return ({ const Value t53746[] = {({ const Value t53747 = get(o_27078, NM(1), SITE(33905)); truthy(t53747) ? t53747 : Value(5.0); }), q2_27102, n3_27101}; call(G.hash_29, undefined, t53746, uint32_t(3)); });
}
// r 89646
Value f3300(double n3_27976, Value s2_27954) { Globals& G = *now_; 
return ({ const Value t55712[] = {s2_27954, Value(n3_27976), Value(31.0)}; call(G.hash_29, undefined, t55712, uint32_t(3)); });
}
// function 89908
Value w3334(const Call& c) { (void)c;     Value v_28147 = c[0]; 
return Value((num(v_28147) * 0.8));
}
// warehouses 91306
Value f3446(Value K_29063, Value i_29064, Value T4_29065) { Globals& G = *now_; 
Value P14_29066 = ({ const Value t58759[] = {K_29063, T4_29065}; call(G.at6_2743, undefined, t58759, uint32_t(2)); }); Value f3_29067 = ({ const Value t58760[] = {K_29063}; call(G.near6_1913, undefined, t58760, uint32_t(1)); }); Value s2_29068 = get(i_29064, NM(72), SITE(36466));
{ double e_29069 = 0.0;
for (; (e_29069 < 3.0); (e_29069 = (e_29069 + 1.0))) {
{
double a2_29070 = ((-25.0) + (e_29069 * 17.0));
(void)({ const Value t58762 = P14_29066; ({ const Value t58763[] = {Value(a2_29070), Value(0.0), Value(16.0), Value(7.0), ({ const Value t58764[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_29067, undefined, t58764, uint32_t(1)); })}; invoke(t58762, NM(204), SITE(36467), t58763, uint32_t(5)); }); });
(void)({ const Value t58765 = P14_29066; ({ const Value t58766[] = {listed({listed({Value((a2_29070 - 0.4)), Value(7.0)}), listed({Value((a2_29070 + 8.0)), Value(10.4)}), listed({Value((a2_29070 + 16.4)), Value(7.0)})}), ({ const Value t58767[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_29067, undefined, t58767, uint32_t(1)); })}; invoke(t58765, NM(203), SITE(36468), t58766, uint32_t(2)); }); });
(void)({ const Value t58768 = P14_29066; ({ const Value t58769[] = {Value((a2_29070 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t58770[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_29067, undefined, t58770, uint32_t(1)); })}; invoke(t58768, NM(204), SITE(36469), t58769, uint32_t(5)); }); });
for (Walk t58771(listed({Value(1.6), Value(12.4)})); t58771.next();) { Value x_29071 = t58771.now();
(void)({ const Value t58772 = P14_29066; ({ const Value t58773[] = {add(Value(a2_29070), x_29071), Value(3.4), Value(2.0), Value(1.8), ({ const Value t58774 = K_29063; ({ const Value t58775[] = {({ const Value t58776 = K_29063; ({ const Value t58777[] = {({ const Value t58778 = get(K_29063, NM(190), SITE(36470)); ({ const Value t58779[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t58778, NM(229), SITE(36471), t58779, uint32_t(1)); }); }), G.WARM21_2620, Value((0.8 * num(({ const Value t58780[] = {K_29063, ({ const Value t58781[] = {s2_29068, Value(e_29069), x_29071}; call(G.hash_29, undefined, t58781, uint32_t(3)); }), Value(0.6)}; call(G.windows2_2640, undefined, t58780, uint32_t(3)); }))))}; invoke(t58776, NM(189), SITE(36472), t58777, uint32_t(3)); }); })}; invoke(t58774, NM(188), SITE(36473), t58775, uint32_t(1)); }); })}; invoke(t58772, NM(204), SITE(36474), t58773, uint32_t(5)); }); });
}
(void)({ const Value t58782 = P14_29066; ({ const Value t58783[] = {Value(a2_29070), Value(5.6), Value(16.0), Value(0.3), ({ const Value t58784[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_29067, undefined, t58784, uint32_t(1)); }), Value(false)}; invoke(t58782, NM(204), SITE(36475), t58783, uint32_t(6)); }); });
(void)({ const Value t58785 = P14_29066; ({ const Value t58786[] = {add(({ Value t58787 = listed({TX(2208), TX(2209), TX(2210)}); element(t58787, e_29069); }), TX(2211)), Value((a2_29070 + 8.0)), Value(7.4), Value(1.0), ({ const Value t58788[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_29067, undefined, t58788, uint32_t(1)); })}; invoke(t58785, NM(60), SITE(36476), t58786, uint32_t(5)); }); });
}
} }
{ double e_29072 = 0.0;
for (; (e_29072 < 4.0); (e_29072 = (e_29072 + 1.0))) {
(void)({ const Value t58790 = P14_29066; ({ const Value t58791[] = {Value(((-26.0) + (e_29072 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t58792[] = {({ Value t58794 = G.BAND_2626; element(t58794, ({ const Value t58793[] = {add(s2_29068, Value((e_29072 * 3.0))), Value(8.0)}; call(G.mod2_2693, undefined, t58793, uint32_t(2)); })); })}; call(f3_29067, undefined, t58792, uint32_t(1)); })}; invoke(t58790, NM(204), SITE(36477), t58791, uint32_t(5)); }); });
} }
(void)({ const Value t58795[] = {K_29063, add(get(i_29064, NM(81), SITE(36478)), Value(17.0)), Value((num(get(i_29064, NM(74), SITE(36479))) - 2.4)), TX(1854), Value(1.0), s2_29068}; call(G.park3_2746, undefined, t58795, uint32_t(6)); });
return undefined;
}
Value w3446(const Call& c) { (void)c;  return Value(f3446(c[0], c[1], c[2])); }
// nearwall 92416
Value f3469(Value K_29207) { Globals& G = *now_; 
if ((!truthy(get(({ Value t59150 = get(K_29207, NM(344), SITE(36661)); element(t59150, get(K_29207, NM(345), SITE(36662))); }), NM(1152), SITE(36663))) && !truthy(get(({ Value t59151 = get(K_29207, NM(344), SITE(36664)); element(t59151, get(K_29207, NM(347), SITE(36665))); }), NM(1152), SITE(36666))))) {
return undefined;
}
Value F6_29208 = ({ const Value t59152[] = {K_29207}; call(G.near6_1913, undefined, t59152, uint32_t(1)); }); double z_29209 = 23.4; const Value t59153 = K_29207; needObject(t59153); Value c2_29210 = get(t59153, NM(99), SITE(36667)); Value PX_29211 = get(t59153, NM(260), SITE(36668)); Value PY_29212 = get(t59153, NM(261), SITE(36669)); Value world_29213 = get(t59153, NM(90), SITE(36670));
for (Walk t59154(({ const Value t59156[] = {K_29207, Value(10.0), Value(function(w3470, "", 1, {K_29207}, 2))}; call(G.runs2_2775, undefined, t59156, uint32_t(3)); })); t59154.next();) { const Value t59155 = listOf(t59154.now()); Value a2_29215 = element(t59155, 0.0); Value b_29216 = element(t59155, 1.0);
{
(void)({ const Value t59157 = c2_29210; invoke(t59157, NM(132), SITE(36671), nullptr, uint32_t(0)); });
{ Value X_29217 = a2_29215;
for (; less(X_29217, b_29216, 2); (void)(X_29217 = add(X_29217, Value(10.0)))) {
(void)({ const Value t59159 = c2_29210; ({ const Value t59160[] = {({ const Value t59161[] = {X_29217, Value(z_29209)}; call(PX_29211, undefined, t59161, uint32_t(2)); }), ({ const Value t59162[] = {add(({ const Value t59163 = world_29213; ({ const Value t59164[] = {X_29217}; invoke(t59163, NM(338), SITE(36672), t59164, uint32_t(1)); }); }), Value(0.62)), Value(z_29209)}; call(PY_29212, undefined, t59162, uint32_t(2)); })}; invoke(t59159, NM(138), SITE(36673), t59160, uint32_t(2)); }); });
} }
(void)({ const Value t59165 = c2_29210; ({ const Value t59166[] = {({ const Value t59167[] = {b_29216, Value(z_29209)}; call(PX_29211, undefined, t59167, uint32_t(2)); }), add(get(K_29207, NM(258), SITE(36674)), Value(6.0))}; invoke(t59165, NM(138), SITE(36675), t59166, uint32_t(2)); }); });
(void)({ const Value t59168 = c2_29210; ({ const Value t59169[] = {({ const Value t59170[] = {a2_29215, Value(z_29209)}; call(PX_29211, undefined, t59170, uint32_t(2)); }), add(get(K_29207, NM(258), SITE(36676)), Value(6.0))}; invoke(t59168, NM(138), SITE(36677), t59169, uint32_t(2)); }); });
(void)({ const Value t59171 = c2_29210; invoke(t59171, NM(137), SITE(36678), nullptr, uint32_t(0)); });
(void)({ const Value t59173 = ({ const Value t59172[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_29208, undefined, t59172, uint32_t(1)); }); set(c2_29210, NM(49), t59173, SITE(36679)); t59173; });
(void)({ const Value t59174 = c2_29210; invoke(t59174, NM(134), SITE(36680), nullptr, uint32_t(0)); });
for (Walk t59175(listed({listed({a2_29215, Value((-1.0))}), listed({b_29216, Value(1.0)})})); t59175.next();) { const Value t59176 = listOf(t59175.now()); Value q2_29218 = element(t59176, 0.0); Value d_29219 = element(t59176, 1.0);
if ((less(({ const Value t59177[] = {K_29207, add(q2_29218, Value((6.0 * num(d_29219))))}; call(G.deckAt_2774, undefined, t59177, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t59178[] = {K_29207, add(q2_29218, Value((6.0 * num(d_29219))))}; call(G.deckAt_2774, undefined, t59178, uint32_t(2)); })))) {
{
Value h4_29220 = ({ const Value t59179 = world_29213; ({ const Value t59180[] = {q2_29218}; invoke(t59179, NM(338), SITE(36681), t59180, uint32_t(1)); }); });
(void)({ const Value t59181 = c2_29210; invoke(t59181, NM(132), SITE(36682), nullptr, uint32_t(0)); });
(void)({ const Value t59182 = c2_29210; ({ const Value t59183[] = {({ const Value t59184[] = {q2_29218, Value(z_29209)}; call(PX_29211, undefined, t59184, uint32_t(2)); }), ({ const Value t59185[] = {add(h4_29220, Value(0.62)), Value(z_29209)}; call(PY_29212, undefined, t59185, uint32_t(2)); })}; invoke(t59182, NM(139), SITE(36683), t59183, uint32_t(2)); }); });
(void)({ const Value t59186 = c2_29210; ({ const Value t59187[] = {({ const Value t59188[] = {add(q2_29218, Value((1.6 * num(d_29219)))), Value(z_29209)}; call(PX_29211, undefined, t59188, uint32_t(2)); }), ({ const Value t59189[] = {add(h4_29220, Value(0.62)), Value(z_29209)}; call(PY_29212, undefined, t59189, uint32_t(2)); })}; invoke(t59186, NM(138), SITE(36684), t59187, uint32_t(2)); }); });
(void)({ const Value t59190 = c2_29210; ({ const Value t59191[] = {({ const Value t59192[] = {add(q2_29218, Value((13.0 * num(d_29219)))), Value(z_29209)}; call(PX_29211, undefined, t59192, uint32_t(2)); }), ({ const Value t59193[] = {Value((num(h4_29220) - 4.4)), Value(z_29209)}; call(PY_29212, undefined, t59193, uint32_t(2)); })}; invoke(t59190, NM(138), SITE(36685), t59191, uint32_t(2)); }); });
(void)({ const Value t59194 = c2_29210; ({ const Value t59195[] = {({ const Value t59196[] = {q2_29218, Value(z_29209)}; call(PX_29211, undefined, t59196, uint32_t(2)); }), ({ const Value t59197[] = {Value((num(h4_29220) - 4.4)), Value(z_29209)}; call(PY_29212, undefined, t59197, uint32_t(2)); })}; invoke(t59194, NM(138), SITE(36686), t59195, uint32_t(2)); }); });
(void)({ const Value t59198 = c2_29210; invoke(t59198, NM(137), SITE(36687), nullptr, uint32_t(0)); });
(void)({ const Value t59199 = c2_29210; invoke(t59199, NM(134), SITE(36688), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t59200[] = {K_29207, a2_29215, b_29216, Value(z_29209), Value(0.5), Value(0.62), ({ const Value t59201[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_29208, undefined, t59201, uint32_t(1)); })}; call(G.band2_2776, undefined, t59200, uint32_t(7)); });
(void)({ const Value t59202[] = {K_29207, a2_29215, b_29216, Value(z_29209), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t59203 = K_29207; ({ const Value t59204[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t59205[] = {get(K_29207, NM(343), SITE(36689))}; call(G.clamp_25, undefined, t59205, uint32_t(1)); }))))))}; invoke(t59203, NM(188), SITE(36690), t59204, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_2777, undefined, t59202, uint32_t(9)); });
}
}
return undefined;
}
// bounds 95266
Value f3509(Value c2_29482, double W6_29483, double H5_29484) { 
Value d_29485 = ({ const Value t59677[] = {get(get(({ const Value t59678 = c2_29482; ({ const Value t59679[] = {Value(0.0), Value(0.0), Value(W6_29483), Value(H5_29484)}; invoke(t59678, NM(1009), SITE(36964), t59679, uint32_t(4)); }); }), NM(594), SITE(36965)), NM(1626), SITE(36966))}; construct(global(NM(1627), SITE(36967)), t59677, uint32_t(1)); });
double x02_29486 = W6_29483; double x12_29487 = (-1.0); double y02_29488 = H5_29484; double y12_29489 = (-1.0);
{ double y_29490 = 0.0;
for (; (y_29490 < H5_29484); (y_29490 = (y_29490 + 1.0))) {
{ double x_29491 = 0.0; double i_29492 = (y_29490 * W6_29483);
for (; (x_29491 < W6_29483); (x_29491 = (x_29491 + 1.0)), (i_29492 = (i_29492 + 1.0))) {
if ((double(u32(num(element(d_29485, i_29492))) >> (u32(24.0) & 31)) > 24.0)) {
{
if (({ double t59682 = x_29491; (t59682 < x02_29486); })) {
(void)(x02_29486 = x_29491);
}
if (({ double t59683 = x_29491; (t59683 > x12_29487); })) {
(void)(x12_29487 = x_29491);
}
if (({ double t59684 = y_29490; (t59684 < y02_29488); })) {
(void)(y02_29488 = y_29490);
}
if (({ double t59685 = y_29490; (t59685 > y12_29489); })) {
(void)(y12_29489 = y_29490);
}
}
}
} }
} }
return ((x12_29487 < 0.0) ? null : listed({Value(x02_29486), Value(y02_29488), Value(x12_29487), Value(y12_29489)}));
}
// function 96150
Value w3553(const Call& c) { (void)c;     Value v_29857 = c[0]; 
return Value((num(v_29857) * 0.74));
}
// function 98470
Value w3679(const Call& c) { (void)c;     Value e_30502 = c[0]; 
return element(e_30502, 1.0);
}
// bone2 99196
Value f3756(Value l_31023, double T4_31024, Value col_31025, Value tone3_31015, double w_31018, Value c2_31012) { Globals& G = *now_; 
for (Walk t62402(listed({listed({({ const Value t62404[] = {G.DARK5_3044}; call(tone3_31015, undefined, t62404, uint32_t(1)); }), Value((T4_31024 + (w_31018 * 1.6)))}), listed({col_31025, Value(T4_31024)})})); t62402.next();) { const Value t62403 = listOf(t62402.now()); Value a2_31026 = element(t62403, 0.0); Value b_31027 = element(t62403, 1.0);
{
(void)({ const Value t62405 = a2_31026; set(c2_31012, NM(131), t62405, SITE(39081)); t62405; });
(void)({ const Value t62406 = b_31027; set(c2_31012, NM(135), t62406, SITE(39082)); t62406; });
(void)({ const Value t62407 = c2_31012; invoke(t62407, NM(132), SITE(39083), nullptr, uint32_t(0)); });
(void)({ const Value t62408 = l_31023; ({ const Value t62409[] = {Value(function(w3757, "", 2, {c2_31012}, 2))}; invoke(t62408, NM(12), SITE(39084), t62409, uint32_t(1)); }); });
(void)({ const Value t62410 = c2_31012; invoke(t62410, NM(136), SITE(39085), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 102008
Value w3873(const Call& c) { (void)c;      
return Value(0.0);
}
// fine 102055
Value w3878(const Call& c) { Globals& G = *now_; (void)c;   const double k_31722 = num(c.fn->held_()[0]); const double W6_31723 = num(c.fn->held_()[1]); const double H5_31724 = num(c.fn->held_()[2]); const Value top2_31727 = c.fn->held_()[3]; const Value d_31725 = c.fn->held_()[4];  Value x_31748 = c[0]; 
Value v_31749 = ({ const Value t63452[] = {Value(((num(x_31748) * k_31722) + 4.0)), Value(4.0), Value((W6_31723 - 6.0))}; call(G.clamp_25, undefined, t63452, uint32_t(3)); }); double i_31750 = std::floor(num(v_31749));
return ({ const Value t63453[] = {f3879(i_31750, H5_31724, top2_31727, k_31722, d_31725, W6_31723), f3879((i_31750 + 1.0), H5_31724, top2_31727, k_31722, d_31725, W6_31723), Value((num(v_31749) - i_31750))}; call(G.mix_26, undefined, t63453, uint32_t(3)); });
}
// f3 102428
Value w3953(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 102608
Value w3993(const Call& c) { (void)c;   const Value roof4_31998 = c.fn->held_()[0]; const double H5_32392 = num(c.fn->held_()[1]); Box* run9_32393 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top2_32379 = c.fn->held_()[3]; const double dz_32383 = num(c.fn->held_()[4]); Box* best2_32394 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_32395 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_32402 = c[0]; Value i_32403 = c[1]; 
(void)(run9_32393->v = (truthy(({ const Value t64533 = ({ const Value t64532 = t_32402; !truthy(t64532) ? t64532 : Value(less(t_32402, add(roof4_31998, Value(((H5_32392 - num(roof4_31998)) * 0.55))), 1)); }); !truthy(t64533) ? t64533 : Value((!truthy(run9_32393->v) || (std::fabs((num(t_32402) - num(element(top2_32379, (num(i_32403) - 1.0))))) < 9.0))); })) ? add(run9_32393->v, Value(dz_32383)) : Value(0.0)));
if (({ Value t64534 = run9_32393->v; less(t64534, best2_32394->v, 1); })) {
{
(void)(best2_32394->v = run9_32393->v);
(void)(end_32395->v = i_32403);
}
}
return undefined;
}
// freight 104983
Value f4062(Value P14_32691, Value k_32692, double x_32693, double y_32694, double m3_32695, Value col_32696, bool front5_32697) { Globals& G = *now_; 
Value c2_32698 = get(P14_32691, NM(99), SITE(40487)); Value o_32699 = get(P14_32691, NM(80), SITE(40488)); Value b_32700 = get(P14_32691, NM(107), SITE(40489));
(void)({ const Value t65173 = c2_32698; invoke(t65173, NM(54), SITE(40490), nullptr, uint32_t(0)); });
(void)({ const Value t65174 = c2_32698; ({ const Value t65175[] = {Value(x_32693), Value(y_32694)}; invoke(t65174, NM(153), SITE(40491), t65175, uint32_t(2)); }); });
(void)({ const Value t65176 = c2_32698; ({ const Value t65177[] = {Value(m3_32695), Value(m3_32695)}; invoke(t65176, NM(128), SITE(40492), t65177, uint32_t(2)); }); });
(void)({ const Value t65178 = made(SHAPE(595), {Value(true)}); set(P14_32691, NM(80), t65178, SITE(40493)); t65178; });
(void)({ const Value t65188 = ({ Obj* t65179 = object(6); copyInto(t65179, b_32700); t65179->put(NM(31), col_32696); t65179->put(NM(98), ({ const Value t65180 = col_32696; ({ const Value t65181[] = {Value(function(w4063, "", 1, {}, 2))}; invoke(t65180, NM(41), SITE(40494), t65181, uint32_t(1)); }); })); t65179->put(NM(179), ({ const Value t65182 = col_32696; ({ const Value t65183[] = {Value(function(w4064, "", 1, {}, 2))}; invoke(t65182, NM(41), SITE(40495), t65183, uint32_t(1)); }); })); t65179->put(NM(233), ({ const Value t65184 = col_32696; ({ const Value t65185[] = {Value(function(w4065, "", 1, {}, 2))}; invoke(t65184, NM(41), SITE(40496), t65185, uint32_t(1)); }); })); t65179->put(NM(196), ({ const Value t65186 = col_32696; ({ const Value t65187[] = {Value(function(w4066, "", 1, {}, 2))}; invoke(t65186, NM(41), SITE(40497), t65187, uint32_t(1)); }); })); Value{t65179}; }); set(P14_32691, NM(107), t65188, SITE(40498)); t65188; });
(void)({ const Value t65189 = element(G.KINDS7_3188, k_32692); const Value t65190 = element(t65189, (front5_32697 ? TX(645) : TX(2321))); ({ const Value t65191[] = {P14_32691}; call(t65190, t65189, t65191, uint32_t(1)); }); });
(void)({ const Value t65192 = o_32699; set(P14_32691, NM(80), t65192, SITE(40499)); t65192; });
(void)({ const Value t65193 = b_32700; set(P14_32691, NM(107), t65193, SITE(40500)); t65193; });
(void)({ const Value t65194 = c2_32698; invoke(t65194, NM(61), SITE(40501), nullptr, uint32_t(0)); });
return undefined;
}
// blown 127123
Value f4167(Value p_33294, Value s2_33295) { Globals& G = *now_; if (missing(s2_33295)) s2_33295 = Value(object()); 
(void)f4150(p_33294, Value(1.0), made(SHAPE(606), {Value(0.0), TX(2455)}));
double a2_33296 = (-0.36); Value t_33297 = ({ const Value t66568 = get(s2_33295, NM(93), SITE(41210)); truthy(t66568) ? t66568 : Value(0.0); }); Value on13_33298 = get(s2_33295, NM(304), SITE(41211));
{ double q2_33301 = 0.0;
for (; (q2_33301 < 4.0); (q2_33301 = (q2_33301 + 1.0))) {
{
double x_33302 = ((a2_33296 + 0.1) + (q2_33301 * 0.125));
(void)({ const Value t66570 = p_33294; ({ const Value t66571[] = {glue({TX(2295), Value((x_33302 + 0.03)), TX(2416), Value((x_33302 + 0.02)), TX(2456), Value((x_33302 - 0.05)), TX(2457), Value((x_33302 - 0.13)), TX(2458), Value((x_33302 - 0.16)), TX(2459)}), Value(0.0), G.INK6_3779, Value(0.062)}; invoke(t66570, NM(755), SITE(41212), t66571, uint32_t(4)); }); });
(void)({ const Value t66572 = p_33294; ({ const Value t66573[] = {glue({TX(2295), Value((x_33302 + 0.03)), TX(2416), Value((x_33302 + 0.02)), TX(2456), Value((x_33302 - 0.05)), TX(2457), Value((x_33302 - 0.13)), TX(2458), Value((x_33302 - 0.16)), TX(2459)}), Value(0.0), TX(2460), Value(0.046)}; invoke(t66572, NM(755), SITE(41213), t66573, uint32_t(4)); }); });
(void)({ const Value t66574 = p_33294; ({ const Value t66575[] = {Value((x_33302 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(2461), G.INK6_3779, Value(0.003)}; invoke(t66574, NM(586), SITE(41214), t66575, uint32_t(7)); }); });
if (truthy(({ const Value t66577 = on13_33298; !truthy(t66577) ? t66577 : Value((std::sin(({ double t66576 = (num(t_33297) * 40.0); (t66576 + (q2_33301 * 9.0)); })) > 0.1)); }))) {
{
double h4_33303 = (0.1 + (0.09 * std::fabs(std::sin(({ double t66578 = (num(t_33297) * 53.0); (t66578 + (q2_33301 * 5.0)); })))));
(void)({ const Value t66579 = p_33294; ({ const Value t66580[] = {glue({TX(2295), Value((x_33302 - 0.185)), TX(2462), Value((x_33302 - 0.2)), TX(183), Value((0.45 + (h4_33303 * 0.6))), TX(183), Value((x_33302 - 0.19)), TX(183), Value((0.45 + h4_33303)), TX(1501), Value((x_33302 - 0.15)), TX(183), Value((0.45 + (h4_33303 * 0.6))), TX(183), Value((x_33302 - 0.14)), TX(2463)}), TX(2464), Value(0.0)}; invoke(t66579, NM(755), SITE(41215), t66580, uint32_t(3)); }); });
(void)({ const Value t66581 = p_33294; ({ const Value t66582[] = {glue({TX(2295), Value((x_33302 - 0.175)), TX(2462), Value((x_33302 - 0.18)), TX(183), Value((0.45 + (h4_33303 * 0.4))), TX(183), Value((x_33302 - 0.175)), TX(183), Value((0.45 + (h4_33303 * 0.6))), TX(1501), Value((x_33302 - 0.155)), TX(183), Value((0.45 + (h4_33303 * 0.4))), TX(183), Value((x_33302 - 0.15)), TX(2463)}), TX(2465), Value(0.0)}; invoke(t66581, NM(755), SITE(41216), t66582, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t66583 = p_33294; ({ const Value t66584[] = {Value((a2_33296 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t66585 = p_33294; ({ const Value t66586[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(2397)}), listed({Value(0.6), TX(2466)}), listed({Value(1.0), TX(2467)})}; invoke(t66585, NM(192), SITE(41217), t66586, uint32_t(7)); }); }), G.INK6_3779, Value(0.025)}; invoke(t66583, NM(97), SITE(41218), t66584, uint32_t(7)); }); });
{ double e_33304 = 0.0;
for (; (e_33304 < 8.0); (e_33304 = (e_33304 + 1.0))) {
(void)({ const Value t66588 = p_33294; ({ const Value t66589[] = {listed({listed({Value(((a2_33296 + 0.1) + (e_33304 * 0.062))), Value(0.515)}), listed({Value(((a2_33296 + 0.1) + (e_33304 * 0.062))), Value(0.685)})}), TX(2468), Value(0.009)}; invoke(t66588, NM(156), SITE(41219), t66589, uint32_t(3)); }); });
} }
(void)({ const Value t66590 = p_33294; ({ const Value t66591[] = {Value((a2_33296 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(2407)}; invoke(t66590, NM(97), SITE(41220), t66591, uint32_t(5)); }); });
(void)({ const Value t66592 = p_33294; ({ const Value t66593[] = {glue({TX(2295), Value((a2_33296 + 0.14)), TX(2469), Value((a2_33296 + 0.12)), TX(2470), Value((a2_33296 + 0.3)), TX(2471), Value((a2_33296 + 0.56)), TX(2472), Value((a2_33296 + 0.58)), TX(2473)}), TX(2399), G.INK6_3779, Value(0.012)}; invoke(t66592, NM(755), SITE(41221), t66593, uint32_t(4)); }); });
(void)({ const Value t66594 = p_33294; ({ const Value t66595[] = {glue({TX(2295), Value((a2_33296 + 0.16)), TX(2474), Value((a2_33296 + 0.16)), TX(2475), Value((a2_33296 + 0.3)), TX(2476)}), Value(0.0), TX(2477), Value(0.012)}; invoke(t66594, NM(755), SITE(41222), t66595, uint32_t(4)); }); });
(void)({ const Value t66596 = p_33294; ({ const Value t66597[] = {Value((a2_33296 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(2406)}; invoke(t66596, NM(97), SITE(41223), t66597, uint32_t(5)); }); });
for (Walk t66598(listed({Value(0.795), Value(0.855), Value(0.915)})); t66598.next();) { Value y_33305 = t66598.now();
(void)({ const Value t66599 = p_33294; ({ const Value t66600[] = {Value((a2_33296 + 0.562)), y_33305, Value(0.021), TX(2431), G.INK6_3779, Value(0.003)}; invoke(t66599, NM(80), SITE(41224), t66600, uint32_t(6)); }); });
}
(void)({ const Value t66601 = p_33294; ({ const Value t66602[] = {listed({listed({Value((a2_33296 + 0.54)), Value(0.752)}), listed({Value((a2_33296 + 0.67)), Value(0.752)}), listed({Value((a2_33296 + 0.585)), Value(0.79)})}), TX(2478), TX(2479), Value(0.004)}; invoke(t66601, NM(571), SITE(41225), t66602, uint32_t(4)); }); });
for (Walk t66603(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t66603.next();) { const Value t66604 = listOf(t66603.now()); Value x_33306 = element(t66604, 0.0); Value y_33307 = element(t66604, 1.0);
(void)({ const Value t66605 = p_33294; ({ const Value t66606[] = {add(Value(a2_33296), x_33306), y_33307, Value(0.003), TX(2479), Value(0.0)}; invoke(t66605, NM(80), SITE(41226), t66606, uint32_t(5)); }); });
}
double b_33299 = 0.385;
(void)({ const Value t66607 = p_33294; ({ const Value t66608[] = {Value((b_33299 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(2480), G.INK6_3779, Value(0.035)}; invoke(t66607, NM(97), SITE(41227), t66608, uint32_t(7)); }); });
{ double y_33308 = 0.16;
for (; (y_33308 < 0.61); (void)(y_33308 = (y_33308 + 0.03))) {
(void)({ const Value t66610 = p_33294; ({ const Value t66611[] = {listed({listed({Value((b_33299 - 0.018)), Value(({ double t66612 = y_33308; (t66612 + (truthy(on13_33298) ? Jmod((num(t_33297) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_33299 + 0.048)), Value(({ double t66613 = y_33308; (t66613 + (truthy(on13_33298) ? Jmod((num(t_33297) * 3.0), 0.03) : 0.0)); }))})}), TX(2481), Value(0.007)}; invoke(t66610, NM(156), SITE(41228), t66611, uint32_t(3)); }); });
} }
for (Walk t66614(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t66614.next();) { const Value t66615 = listOf(t66614.now()); Value y_33309 = element(t66615, 0.0); Value r_33310 = element(t66615, 1.0);
(void)({ const Value t66616 = p_33294; ({ const Value t66617[] = {Value((b_33299 - 0.03)), Value((num(y_33309) - num(r_33310))), Value(0.09), Value((num(r_33310) * 2.0)), TX(2431), G.INK6_3779, Value(0.015)}; invoke(t66616, NM(97), SITE(41229), t66617, uint32_t(7)); }); });
}
if (!equal(get(s2_33295, NM(1422), SITE(41230)), Value(0.0))) {
(void)({ const Value t66618 = p_33294; ({ const Value t66619[] = {Value((b_33299 + 0.03)), Value(0.42), Value(function(w4168, "", 1, {}, 2))}; invoke(t66618, NM(404), SITE(41231), t66619, uint32_t(3)); }); });
}
(void)({ const Value t66620 = p_33294; ({ const Value t66621[] = {Value((a2_33296 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(2446), Value(0.0)}; invoke(t66620, NM(97), SITE(41232), t66621, uint32_t(6)); }); });
Value R3_33300 = ({ const Value t66622[] = {Value(8.0)}; call(G.rng_3780, undefined, t66622, uint32_t(1)); });
{ double n3_33313 = 0.0;
for (; (n3_33313 < 12.0); (n3_33313 = (n3_33313 + 1.0))) {
{
double x_33314 = ((a2_33296 + 0.06) + (num(call(R3_33300, undefined, nullptr, uint32_t(0))) * 0.5)); double y_33315 = (0.275 + (num(call(R3_33300, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t66624 = p_33294; ({ const Value t66625[] = {listed({listed({Value(x_33314), Value(y_33315)}), listed({Value(((x_33314 + 0.02) + (num(call(R3_33300, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_33315 + ((num(call(R3_33300, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(2482), Value(0.0025)}; invoke(t66624, NM(156), SITE(41233), t66625, uint32_t(3)); }); });
}
} }
(void)({ const Value t66626[] = {p_33294, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_3787, undefined, t66626, uint32_t(3)); });
(void)({ const Value t66627 = p_33294; ({ const Value t66628[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(2435), Value(0.0), Value(0.008)}; invoke(t66627, NM(97), SITE(41234), t66628, uint32_t(7)); }); });
(void)({ const Value t66629 = p_33294; ({ const Value t66630[] = {TX(2483), Value(0.0), TX(2435), Value(0.007)}; invoke(t66629, NM(755), SITE(41235), t66630, uint32_t(4)); }); });
if ((({ Value t66631 = get(p_33294, NM(107), SITE(41236)); (num(t66631) * num(get(G.Pen4_3714, NM(74), SITE(41237)))); }) > 190.0)) {
(void)({ const Value t66632 = p_33294; ({ const Value t66633[] = {TX(2484), Value((-0.025)), Value(0.132), Value(0.034), TX(2438), TX(34), Value(600.0)}; invoke(t66632, NM(93), SITE(41238), t66633, uint32_t(7)); }); });
}
return undefined;
}
Value w4167(const Call& c) { (void)c;  return Value(f4167(c[0], c[1])); }
// function 131588
Value w4206(const Call& c) { (void)c;     Value a2_33633 = c[0]; Value b_33634 = c[1]; 
return Value(({ Value t67361 = get(b_33634, NM(1741), SITE(41628)); (num(t67361) - num(get(a2_33633, NM(1741), SITE(41629)))); }));
}
// plan8 139803
Value f4292(Value s2_34076, Value c2_34077, Value k_34078, Value base9_34079, Box* ready6_33891, Box* ch2_33896, Box* cap3_33907, Box* cond2_33898, Box* ours3_33900, Box* sec6_33912, Box* par_33913, Box* money2_33909, Box* stamp3_33889, Box* needs2_33914, Value K_33876, Box* GEAR2_33880) { Globals& G = *now_; 
Value q2_34080 = element(G.KITS_161, k_34078); Value mine4_34081 = ({ const Value t68171 = f4304(s2_34076); ({ const Value t68172[] = {Value(function(w4293, "", 1, {k_34078}, 2))}; invoke(t68171, NM(4), SITE(42376), t68172, uint32_t(1)); }); }); Value off3_34082 = (truthy(f4308(s2_34076, c2_34077, stamp3_33889)) ? (truthy(get(c2_34077, NM(1850), SITE(42380))) ? TX(2648) : (({ Value t68176 = ({ Value t68174; t68174 = ({ const Value t68175 = get(s2_34076, NM(1851), SITE(42377)); if (t68175.none()) goto L68173; get(t68175, NM(171), SITE(42378)); }); L68173: t68174; }); equal(t68176, get(c2_34077, NM(1), SITE(42379))); }) ? TX(2665) : TX(26))) : TX(2634)); Value donors_34083 = ({ const Value t68177 = get(s2_34076, NM(1363), SITE(42381)); ({ const Value t68178[] = {Value(function(w4294, "", 1, {c2_34077, q2_34080, Value(reinterpret_cast<uint64_t>(ready6_33891), 0), s2_34076}, 2))}; invoke(t68177, NM(4), SITE(42382), t68178, uint32_t(1)); }); }); Value g_34084 = get(base9_34079, NM(1847), SITE(42383));
if (truthy(lengthOf(mine4_34081, SITE(42384)))) {
(void)({ const Value t68179 = g_34084; ({ const Value t68180[] = {made(SHAPE(636), {TX(2666), TX(2667), ({ const Value t68181 = mine4_34081; ({ const Value t68182[] = {Value(function(w4295, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33896), 0), c2_34077, Value(reinterpret_cast<uint64_t>(cap3_33907), 0), q2_34080, Value(reinterpret_cast<uint64_t>(cond2_33898), 0), off3_34082}, 2))}; invoke(t68181, NM(41), SITE(42385), t68182, uint32_t(1)); }); })})}; invoke(t68179, NM(5), SITE(42386), t68180, uint32_t(1)); }); });
}
(void)({ const Value t68183 = g_34084; ({ const Value t68184[] = {made(SHAPE(636), {(truthy(lengthOf(mine4_34081, SITE(42387))) ? TX(2668) : TX(2669)), (truthy(lengthOf(mine4_34081, SITE(42388))) ? TX(26) : TX(2670)), ({ Arr* t68185 = array(2); spread(t68185, ({ const Value t68186 = listed({TX(2671), TX(2672)}); ({ const Value t68187[] = {Value(function(w4296, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33896), 0), q2_34080, c2_34077, k_34078, s2_34076, off3_34082}, 2))}; invoke(t68186, NM(41), SITE(42389), t68187, uint32_t(1)); }); })); spread(t68185, ({ const Value t68188 = donors_34083; ({ const Value t68189[] = {Value(function(w4297, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33896), 0), Value(reinterpret_cast<uint64_t>(ours3_33900), 0), c2_34077, k_34078, q2_34080, s2_34076, off3_34082}, 2))}; invoke(t68188, NM(41), SITE(42390), t68189, uint32_t(1)); }); })); Value{t68185}; })})}; invoke(t68183, NM(5), SITE(42391), t68184, uint32_t(1)); }); });
(void)({ const Value t68190 = g_34084; ({ const Value t68191[] = {({ Value t68192 = Value(array()); f4367(k_34078, t68192, (truthy(lengthOf(mine4_34081, SITE(42392))) ? TX(2566) : TX(26)), Value(false), money2_33909); })}; invoke(t68190, NM(5), SITE(42393), t68191, uint32_t(1)); }); });
return ({ Obj* t68193 = object(6); copyInto(t68193, base9_34079); t68193->put(NM(392), Value(0.0)); t68193->put(NM(1829), get(q2_34080, NM(18), SITE(42394))); t68193->put(NM(60), ({ const Value t68194 = glue({get(q2_34080, NM(60), SITE(42395)), TX(183), f4369(s2_34076, c2_34077, get(q2_34080, NM(897), SITE(42396)), needs2_33914, par_33913, K_33876, sec6_33912, GEAR2_33880)}); invoke(t68194, NM(1025), SITE(42397), nullptr, uint32_t(0)); })); t68193->put(NM(508), listed({TX(1091), Value(toStr(get(c2_34077, NM(1), SITE(42398))))})); t68193->put(NM(1846), listed({listed({TX(2642), glue({({ const Value t68195[] = {({ const Value t68196[] = {get(c2_34077, NM(78), SITE(42399))}; call(par_33913->v, undefined, t68196, uint32_t(1)); })}; call(sec6_33912->v, undefined, t68195, uint32_t(1)); }), TX(2641)})}), listed({TX(2673), glue({({ const Value t68197[] = {({ const Value t68198[] = {get(q2_34080, NM(897), SITE(42400))}; call(par_33913->v, undefined, t68198, uint32_t(1)); })}; call(sec6_33912->v, undefined, t68197, uint32_t(1)); }), TX(2641)})}), listed({TX(2674), Value(toStr(({ const Value t68199[] = {k_34078}; call(G.eveningsOf_4142, undefined, t68199, uint32_t(1)); })))}), listed({TX(2675), ({ const Value t68200[] = {({ const Value t68201[] = {k_34078}; call(G.partsOf_4141, undefined, t68201, uint32_t(1)); })}; call(money2_33909->v, undefined, t68200, uint32_t(1)); })})})); Value{t68193}; });
}
// function 140652
Value w4461(const Call& c) { (void)c;   const Value n3_34582 = c.fn->held_()[0];  Value x_34583 = c[0]; 
return Value(equal(get(x_34583, NM(1752), SITE(43765)), n3_34582));
}
// function 142274
Value w4535(const Call& c) { (void)c;     Value x_34882 = c[0]; 
return get(x_34882, NM(1919), SITE(45186));
}
// function 142538
Value w4568(const Call& c) { Globals& G = *now_; (void)c;     Value n3_34976 = c[0]; 
return (equal(n3_34976, TX(2704)) ? n3_34976 : add(TX(3068), ({ const Value t71442[] = {Value(23.0)}; call(G.carName_4167, undefined, t71442, uint32_t(1)); })));
}
// function 143540
Value w4650(const Call& c) { (void)c;     Value p2_35270 = c[0]; 
return ({ const Value t72196 = p2_35270; ({ const Value t72197[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3547)}; invoke(t72196, NM(97), SITE(46078), t72197, uint32_t(5)); }); });
}
// function 144490
Value w4733(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35550 = c[0]; 
return ({ const Value t72777[] = {p2_35550}; call(G.silencer_3738, undefined, t72777, uint32_t(1)); });
}
// function 144504
Value w4739(const Call& c) { (void)c;   const Value x_35575 = c.fn->held_()[0]; const Value y_35573 = c.fn->held_()[1]; const bool old2_35572 = truthy(c.fn->held_()[2]); const Value i1_35558 = c.fn->held_()[3]; const Value i2_35559 = c.fn->held_()[4];  Value p_35579 = c[0]; 
(void)({ const Value t72814 = p_35579; ({ const Value t72815[] = {x_35575, Value(0.0), Value(function(w4740, "", 1, {y_35573}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t72814, NM(404), SITE(46480), t72815, uint32_t(6)); }); });
(void)({ const Value t72816 = p_35579; ({ const Value t72817[] = {x_35575, y_35573, Value(function(w4741, "", 1, {Value(old2_35572), i1_35558, i2_35559}, 2))}; invoke(t72816, NM(404), SITE(46481), t72817, uint32_t(3)); }); });
return undefined;
}
// swap 145392
Value f4818(Value c2_35830) { Globals& G = *now_; 
const Value t73441 = c2_35830; needObject(t73441); Value G14_35831 = get(t73441, NM(398), SITE(46811)); Value i1_35832 = ({ const Value t73442 = get(c2_35830, NM(2057), SITE(46812)); !t73442.none() ? t73442 : get(G14_35831, NM(78), SITE(46813)); }); Value i2_35833 = ({ const Value t73443 = get(c2_35830, NM(2058), SITE(46814)); !t73443.none() ? t73443 : get(G14_35831, NM(78), SITE(46815)); }); Value H1_35834 = element(({ const Value t73444[] = {i1_35832}; call(G.engineSize_3734, undefined, t73444, uint32_t(1)); }), 1.0); Value H22_35835 = element(({ const Value t73445[] = {i2_35833}; call(G.engineSize_3734, undefined, t73445, uint32_t(1)); }), 1.0); Value d_35836 = ({ const Value t73446[] = {G14_35831}; call(G.side5_4496, undefined, t73446, uint32_t(1)); }); double y02_35837 = (0.24 + G.DECK3_4452); Value clear_35838 = add(({ Value t73447 = get(G14_35831, NM(2040), SITE(46816)); add(t73447, Value(G.DECK3_4452)); }), Value(0.12)); Value far6_35839 = (less(d_35836, Value(0.0), 1) ? get(G14_35831, NM(507), SITE(46817)) : get(G14_35831, NM(509), SITE(46818))); Value mx_35840 = add(far6_35839, Value((num(d_35836) * 0.62))); Value near11_35841 = listed({({ Value t73448 = get(G14_35831, NM(1805), SITE(46819)); add(t73448, Value((num(d_35836) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_35842 = listed({get(G14_35831, NM(99), SITE(46820)), Value(1.25), Value(1.05)});
return made(SHAPE(781), {TX(2565), listed({Value(3.75), Value(8.7)}), Value(function(w4819, "view", 1, {near11_35841, all6_35842}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2709), TX(2565)}), listed({Value(8.7), TX(2709), TX(2573)}), listed({Value(11.3), TX(2709), TX(3797)})}), ({ Arr* t73449 = array(6); spread(t73449, ({ const Value t73450[] = {Value(0.3), Value(2.1)}; call(G.hauled_4499, undefined, t73450, uint32_t(2)); })); t73449->push(listed({Value(2.36), TX(3652), Value((-5.0)), Value(0.5), Value(3.64)})); t73449->push(listed({Value(3.86), TX(3652), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t73449, ({ const Value t73451[] = {Value(5.4), Value(7.0)}; call(G.hauled_4499, undefined, t73451, uint32_t(2)); })); t73449->push(listed({Value(7.58), TX(3652), Value((-5.0)), Value(0.5), Value(8.53)})); t73449->push(listed({Value(11.4), TX(772)})); Value{t73449}; }), listed({Value(9.7), Value(10.6)}), Value(function(w4820, "at", 1, {Value(y02_35837), clear_35838, far6_35839, d_35836, mx_35840, G14_35831, i1_35832, i2_35833, H1_35834, H22_35835}, 0))});
}
Value w4818(const Call& c) { (void)c;  return Value(f4818(c[0])); }
// function 145753
Value w4840(const Call& c) { (void)c;   const Value dim6_35898 = c.fn->held_()[0]; const Value D9_35896 = c.fn->held_()[1]; const Value d_35897 = c.fn->held_()[2];  Value p2_35951 = c[0]; 
(void)({ const Value t73759 = p2_35951; ({ const Value t73760[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t73761[] = {get(D9_35896, NM(1025), SITE(46998))}; call(dim6_35898, undefined, t73761, uint32_t(1)); })}; invoke(t73759, NM(97), SITE(46999), t73760, uint32_t(5)); }); });
(void)({ const Value t73762 = p2_35951; ({ const Value t73763[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t73764[] = {get(D9_35896, NM(826), SITE(47000))}; call(dim6_35898, undefined, t73764, uint32_t(1)); })}; invoke(t73762, NM(97), SITE(47001), t73763, uint32_t(5)); }); });
(void)({ const Value t73765 = p2_35951; ({ const Value t73766[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_35897, Value(0.5), 0) ? TX(3824) : ({ const Value t73767[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim6_35898, undefined, t73767, uint32_t(1)); }))}; invoke(t73765, NM(97), SITE(47002), t73766, uint32_t(5)); }); });
for (Walk t73768(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t73768.next();) { const Value t73769 = listOf(t73768.now()); Value a2_35952 = element(t73769, 0.0); Value b_35953 = element(t73769, 1.0);
(void)({ const Value t73770 = p2_35951; ({ const Value t73771[] = {a2_35952, b_35953, Value(0.25), Value(0.72), Value(0.0), TX(3825)}; invoke(t73770, NM(97), SITE(47003), t73771, uint32_t(6)); }); });
}
(void)({ const Value t73772 = p2_35951; ({ const Value t73773[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t73774[] = {TX(3564)}; call(dim6_35898, undefined, t73774, uint32_t(1)); })}; invoke(t73772, NM(80), SITE(47004), t73773, uint32_t(4)); }); });
(void)({ const Value t73775 = p2_35951; ({ const Value t73776[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t73777[] = {TX(3564)}; call(dim6_35898, undefined, t73777, uint32_t(1)); })}; invoke(t73775, NM(97), SITE(47005), t73776, uint32_t(5)); }); });
(void)({ const Value t73778 = p2_35951; ({ const Value t73779[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t73780[] = {TX(3826)}; call(dim6_35898, undefined, t73780, uint32_t(1)); })}; invoke(t73778, NM(97), SITE(47006), t73779, uint32_t(5)); }); });
return undefined;
}
// function 145895
Value w4858(const Call& c) { Globals& G = *now_; (void)c;     Value p3_36003 = c[0]; 
return ({ const Value t74036[] = {p3_36003, made(SHAPE(789), {TX(3786)})}; call(G.mug_3750, undefined, t74036, uint32_t(2)); });
}
// function 146537
Value w4891(const Call& c) { (void)c;     Value p2_36111 = c[0]; 
(void)({ const Value t74429 = p2_36111; ({ const Value t74430[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(3961)}; invoke(t74429, NM(97), SITE(47320), t74430, uint32_t(5)); }); });
(void)({ const Value t74431 = p2_36111; ({ const Value t74432[] = {TX(3962), Value(0.15), Value(0.11), Value(0.07), TX(3931)}; invoke(t74431, NM(93), SITE(47321), t74432, uint32_t(5)); }); });
(void)({ const Value t74433 = p2_36111; ({ const Value t74434[] = {TX(3963), Value(0.15), Value(0.05), Value(0.05), TX(3931)}; invoke(t74433, NM(93), SITE(47322), t74434, uint32_t(5)); }); });
return undefined;
}
// view 147687
Value w4963(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36293 = c.fn->held_()[0];  Value t_36296 = c[0]; 
return (less(t_36296, Value(7.2), 0) ? listed({Value((num(X_36293) - 0.1)), Value(1.05), ({ const Value t74994[] = {Value(1.5), Value(1.7), ({ const Value t74995[] = {t_36296, Value(0.0), Value(6.0)}; call(G.S19_4582, undefined, t74995, uint32_t(3)); })}; call(G.mix25_4577, undefined, t74994, uint32_t(3)); })}) : (less(t_36296, Value(10.6), 0) ? listed({Value((num(X_36293) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_36293, Value(1.0), Value(1.65)})));
}
// function 147714
Value w4976(const Call& c) { (void)c;     Value p2_36318 = c[0]; 
(void)({ const Value t75089 = p2_36318; ({ const Value t75090[] = {TX(4083), TX(4074)}; invoke(t75089, NM(755), SITE(47644), t75090, uint32_t(2)); }); });
return undefined;
}
// function 148524
Value w5173(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37003 = c.fn->held_()[0];  Value p3_37013 = c[0]; 
return ({ const Value t76342[] = {p3_37013, made(SHAPE(770), {Value(less(t_37003, Value(1.0), 1))})}; call(G.pan2_3771, undefined, t76342, uint32_t(2)); });
}
// function 148618
Value w5193(const Call& c) { (void)c;   const Value X_37077 = c.fn->held_()[0]; const double F6_37075 = num(c.fn->held_()[1]); const Value y_37085 = c.fn->held_()[2]; const bool engine3_37076 = truthy(c.fn->held_()[3]); const Value G14_37072 = c.fn->held_()[4]; const double down5_37084 = num(c.fn->held_()[5]); const Value show3_37086 = c.fn->held_()[6]; const Value mx_37080 = c.fn->held_()[7]; const double dir_37081 = num(c.fn->held_()[8]); const bool fresh4_37087 = truthy(c.fn->held_()[9]);  Value p_37090 = c[0]; 
(void)({ const Value t76458 = p_37090; ({ const Value t76459[] = {X_37077, Value(F6_37075), Value(function(w5194, "", 1, {y_37085, Value(F6_37075)}, 2))}; invoke(t76458, NM(404), SITE(48554), t76459, uint32_t(3)); }); });
(void)({ const Value t76460 = p_37090; ({ const Value t76461[] = {X_37077, y_37085, Value(function(w5195, "", 1, {Value(engine3_37076), G14_37072, Value(down5_37084)}, 2))}; invoke(t76460, NM(404), SITE(48555), t76461, uint32_t(3)); }); });
if (truthy(show3_37086)) {
(void)({ const Value t76462 = p_37090; ({ const Value t76463[] = {add(mx_37080, Value((dir_37081 * 0.36))), Value((F6_37075 + 1.46)), Value(function(w5197, "", 1, {Value(fresh4_37087)}, 2)), Value(0.0), Value(1.15)}; invoke(t76462, NM(404), SITE(48556), t76463, uint32_t(5)); }); });
}
return undefined;
}
// function 148714
Value w5222(const Call& c) { Globals& G = *now_; (void)c;   const Value X_37171 = c.fn->held_()[0]; const double y_37172 = num(c.fn->held_()[1]); const Value t_37174 = c.fn->held_()[2]; const bool w_37177 = truthy(c.fn->held_()[3]); const Value a2_37176 = c.fn->held_()[4];  Value p_37178 = c[0]; 
(void)({ const Value t76607 = p_37178; ({ const Value t76608[] = {X_37171, Value(y_37172), Value(0.17), Value(0.1), glue({TX(4238), Value((0.85 * (1.0 - num(({ const Value t76609[] = {t_37174, Value(1.0), Value(3.2)}; call(G.S21_4640, undefined, t76609, uint32_t(3)); }))))), TX(74)}), Value(0.0)}; invoke(t76607, NM(586), SITE(48633), t76608, uint32_t(6)); }); });
if (w_37177) {
(void)({ const Value t76610 = p_37178; ({ const Value t76611[] = {Value((num(a2_37176) - 0.07)), Value((y_37172 - 0.035)), Value(0.14), Value(0.07), TX(4239), Value(1.0), Value(0.01)}; invoke(t76610, NM(97), SITE(48634), t76611, uint32_t(7)); }); });
}
if (w_37177) {
{ double n3_37179 = 0.0;
for (; (n3_37179 < 6.0); (n3_37179 = (n3_37179 + 1.0))) {
{
Value f3_37180 = f45(t_37174, 1.7, n3_37179, Value(6.0), undefined);
(void)({ const Value t76613 = p_37178; ({ const Value t76614[] = {add(X_37171, Value((0.2 * std::sin((n3_37179 * 7.0))))), Value((y_37172 - (num(f3_37180) * (y_37172 - 0.02)))), Value(0.007), glue({TX(4240), Value((0.8 * (1.0 - num(f3_37180)))), TX(74)}), Value(0.0)}; invoke(t76613, NM(80), SITE(48635), t76614, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 151264
Value w5284(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37489 = c.fn->held_()[0]; const Value a2_37481 = c.fn->held_()[1]; const double say5_37482 = num(c.fn->held_()[2]); const Value d_37477 = c.fn->held_()[3]; const bool shut3_37483 = truthy(c.fn->held_()[4]); const Value in__37488 = c.fn->held_()[5]; const Value q2_37480 = c.fn->held_()[6]; const Value c2_37476 = c.fn->held_()[7]; const Value G14_37479 = c.fn->held_()[8]; const Value s2_37487 = c.fn->held_()[9]; const Value P14_37478 = c.fn->held_()[10];  Value t_37490 = c[0]; 
Value m3_37491 = ({ const Value t77162[] = {t_37490, TX(2704), listed({listed({Value(0.0), a2_37481, TX(904)}), listed({Value(2.3), a2_37481, TX(48)}), listed({Value((say5_37482 + 0.8)), a2_37481, (equal(get(d_37477, NM(82), SITE(49029)), TX(4280)) ? TX(797) : (equal(get(d_37477, NM(82), SITE(49028)), TX(2925)) ? TX(969) : TX(907)))}), listed({Value((say5_37482 + 2.8)), a2_37481, (shut3_37483 ? TX(773) : TX(743))})}), made(SHAPE(171), {Value(((less(t_37490, Value(1.0), 0) || (shut3_37483 && less(t_37490, in__37488, 1))) ? (-1.0) : 1.0))})}; call(y_37489, undefined, t77162, uint32_t(4)); }); Value o_37492 = ({ const Value t77163[] = {q2_37480, c2_37476, t_37490, Value(99.0)}; call(G.props_4735, undefined, t77163, uint32_t(4)); }); Value z_37493 = ({ const Value t77164[] = {G14_37479, get(d_37477, NM(191), SITE(49030)), t_37490}; call(G.see2_4740, undefined, t77164, uint32_t(3)); }); Value r_37494 = ({ const Value t77165 = s2_37487; ({ const Value t77166[] = {t_37490}; invoke(t77165, NM(6), SITE(49031), t77166, uint32_t(1)); }); });
if (truthy(({ const Value t77167 = r_37494; !truthy(t77167) ? t77167 : Value(less(t_37490, Value((num(in__37488) - 0.8)), 1)); }))) {
(void)({ const double t77168 = 1.0; set(r_37494, NM(74), Value(t77168), SITE(49032)); t77168; });
}
if ((less(t_37490, Value(1.1), 0) && !shut3_37483)) {
(void)({ double t77170 = (num(get(G14_37479, NM(507), SITE(49033))) - 0.1); f4710(m3_37491, Value(t77170), ({ const Value t77169 = get(G14_37479, NM(2040), SITE(49034)); truthy(t77169) ? t77169 : Value(0.8); }), undefined); });
}
double w_37495 = (shut3_37483 ? (less(t_37490, add(in__37488, Value(0.3)), 0) ? 1.0 : ({ double t77173 = (1.0 - num(({ const Value t77171[] = {t_37490, add(in__37488, Value(0.3)), add(in__37488, Value(2.0))}; call(G.S24_4726, undefined, t77171, uint32_t(3)); }))); Jmax(t77173, (0.16 * num(({ const Value t77172[] = {t_37490, add(in__37488, Value(2.6)), add(in__37488, Value(3.0))}; call(G.S24_4726, undefined, t77172, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(918), {Value(object()), ({ Arr* t77174 = array(3); spread(t77174, get(o_37492, NM(2050), SITE(49035))); spread(t77174, (truthy(r_37494) ? listed({r_37494}) : Value(array()))); t77174->push(m3_37491); Value{t77174}; }), made(SHAPE(919), {Value(w_37495)}), ({ Arr* t77175 = array(2); spread(t77175, (shut3_37483 ? listed({Value(function(w5285, "", 1, {P14_37478, Value(w_37495)}, 2))}) : Value(array()))); spread(t77175, (shut3_37483 ? Value(array()) : get(o_37492, NM(508), SITE(49036)))); Value{t77175}; }), get(z_37493, NM(423), SITE(49037)), ({ Arr* t77176 = array(3); spread(t77176, get(z_37493, NM(454), SITE(49038))); spread(t77176, get(o_37492, NM(330), SITE(49039))); spread(t77176, ((shut3_37483 && less(t_37490, add(in__37488, Value(3.0)), 1)) ? listed({Value(function(w5287, "", 1, {P14_37478, t_37490, in__37488, d_37477}, 2))}) : Value(array()))); Value{t77176}; })});
}
// dx 151303
Value f5291(Value t_37525, Value G14_37513, Value go4_37521) { Globals& G = *now_; 
return ({ const Value t77218[] = {G14_37513, Value((num(t_37525) - num(go4_37521)))}; call(G.away_4742, undefined, t77218, uint32_t(2)); });
}
// function 156940
Value w5403(const Call& c) { (void)c;     const Value t78189 = listOf(c[0]); Value q2_37939 = element(t78189, 0.0); Value n3_37940 = element(t78189, 1.0); Value k_37941 = c[1]; 
return glue({TX(4409), q2_37939, TX(4410), add(k_37941, Value(1.0)), TX(2653), add(k_37941, Value(2.0)), TX(2680), element(listed({TX(4411), TX(4412), TX(2609), TX(4413)}), q2_37939), TX(183), Value(double(i32(num(n3_37940)) | i32(0.0))), TX(4414)});
}
// function 158453
Value w5437(const Call& c) { (void)c;   const Value base9_38004 = c.fn->held_()[0];  const Value t78677 = listOf(c[0]); Value a2_38006 = element(t78677, 0.0); Value q2_38007 = element(t78677, 1.0); 
return ({ const Value t78678 = q2_38007; !truthy(t78678) ? t78678 : Value(!equal(q2_38007, element(base9_38004, a2_38006))); });
}
// turn 111
Value w5485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_38123 = c[0]; 
(void)({ const bool t79467 = (!!truthy(on13_38123) && !!truthy(get(self, NM(1204), SITE(51427)))); set(self, NM(171), Value(t79467), SITE(51428)); t79467; });
{ try {
(void)({ Value t79470; t79470 = ({ const Value t79471 = get(self, NM(1866), SITE(51429)); if (t79471.none()) goto L79469; ({ const Value t79472[] = {made(SHAPE(509), {Value(!!truthy(on13_38123))})}; invoke(t79471, NM(2302), SITE(51430), t79472, uint32_t(1)); }); }); L79469: t79470; });
}
 catch (Thrown& t79468) { (void)t79468; 
} }
if (!truthy(get(self, NM(171), SITE(51431)))) {
{
(void)({ const double t79473 = 0.0; set(get(self, NM(573), SITE(51432)), NM(7), Value(t79473), SITE(51433)); t79473; });
(void)({ const Value t79474 = self; invoke(t79474, NM(149), SITE(51434), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// metres 808
Value w5564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_38395 = c[0]; Value k_38396 = c[1]; 
return Value(((num(get(self, NM(571), SITE(52076))) * Jmin(num(w_38395), 640.0)) / num(k_38396)));
}
// function 1719
Value w5659(const Call& c) { (void)c;   const double dot2_38933 = num(c.fn->held_()[0]); const double minus_38934 = num(c.fn->held_()[1]); const double n3_38932 = num(c.fn->held_()[2]);  Value a2_38942 = c[0]; Value c2_38943 = c[1]; 
return add(a2_38942, Value((equal(c2_38943, TX(2624)) ? dot2_38933 : (equal(c2_38943, TX(1356)) ? minus_38934 : n3_38932))));
}
// function 2334
Value w5738(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_39358 = c.fn->held_()[0];  Value f3_39363 = c[0]; Value i_39364 = c[1]; 
return ({ const Value t82295 = p_39358; ({ Arr* t82296 = array(6); spread(t82296, element(get(self, NM(176), SITE(53796)), i_39364)); t82296->push(Value(20.0)); t82296->push(Value((-125.0))); t82296->push(Value(125.0)); t82296->push(f3_39363); t82296->push(TX(4926)); const Value t82296r = invoke(t82295, NM(2438), SITE(53797), t82296->a, uint32_t(t82296->n)); keep(t82296); t82296r; }); });
}
// back 3213
Value w5802(const Call& c) { (void)c; Value self = c.self;  const Value figured_39202 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2];  Value p_39840 = c[0]; Value S37_39841 = c[1]; Value D9_39842 = c[2]; 
Value W6_39843 = TX(3813); Value st4_39844 = made(SHAPE(1046), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R3_39845 = TX(5195);
(void)({ const Value t83555 = p_39840; ({ const Value t83556[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t83557 = p_39840; ({ const Value t83558[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5196), TX(4995), TX(1514)}; invoke(t83557, NM(1031), SITE(54531), t83558, uint32_t(7)); }); }), TX(5197), Value(1.2)}; invoke(t83555, NM(242), SITE(54532), t83556, uint32_t(5)); }); });
(void)({ const Value t83559 = p_39840; ({ const Value t83560[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5198), TX(1532), Value(1.4)}; invoke(t83559, NM(242), SITE(54533), t83560, uint32_t(5)); }); });
for (Walk t83561(listed({Value((-1.0)), Value(1.0)})); t83561.next();) { Value k_39846 = t83561.now();
{
Value T4_39847 = listed({Value((num(k_39846) * 66.0)), Value((-58.0)), Value((num(k_39846) * 104.0)), Value((-46.0)), Value((num(k_39846) * 166.0)), Value(24.0), Value((num(k_39846) * 166.0)), Value(46.0), Value((num(k_39846) * 126.0)), Value(66.0), Value((num(k_39846) * 66.0)), Value(72.0), Value((num(k_39846) * 10.0)), Value(60.0), Value((num(k_39846) * 4.0)), Value(6.0), Value((num(k_39846) * 10.0)), Value((-46.0))});
(void)({ const Value t83562 = p_39840; ({ const Value t83563[] = {T4_39847, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5179), TX(197), Value(5.0)}; invoke(t83562, NM(242), SITE(54534), t83563, uint32_t(5)); }); });
(void)({ const Value t83564 = p_39840; ({ const Value t83565[] = {T4_39847, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5179), TX(1535), Value(2.0)}; invoke(t83564, NM(242), SITE(54535), t83565, uint32_t(5)); }); });
(void)({ const Value t83566 = p_39840; ({ const Value t83567[] = {Value((num(k_39846) * 66.0)), Value(6.0), Value(58.0), TX(4789)}; invoke(t83566, NM(207), SITE(54536), t83567, uint32_t(4)); }); });
(void)({ const Value t83568 = p_39840; ({ const Value t83569[] = {Value((num(k_39846) * 66.0)), Value(6.0), Value(55.4), TX(219), TX(5198)}; invoke(t83568, NM(650), SITE(54537), t83569, uint32_t(5)); }); });
(void)({ const Value t83570 = p_39840; ({ const Value t83571[] = {Value((num(k_39846) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R3_39845}; invoke(t83570, NM(306), SITE(54538), t83571, uint32_t(5)); }); });
}
}
(void)({ const Value t83572 = p_39840; ({ const Value t83573[] = {S37_39841, Value(53.0), made(SHAPE(1022), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W6_39843, W6_39843, W6_39843}), TX(5199)})}; invoke(t83572, NM(2433), SITE(54539), t83573, uint32_t(3)); }); });
(void)({ const Value t83574 = p_39840; ({ const Value t83575[] = {S37_39841, get(S37_39841, NM(1067), SITE(54540)), get(S37_39841, NM(252), SITE(54541)), Value(51.4), Value(4.0), TX(5200)}; invoke(t83574, NM(869), SITE(54542), t83575, uint32_t(6)); }); });
(void)({ const Value t83576 = p_39840; ({ const Value t83577[] = {S37_39841, Value(37.0), Value(9.6), W6_39843, made(SHAPE(1023), {st4_39844, TX(4818)})}; invoke(t83576, NM(2434), SITE(54543), t83577, uint32_t(5)); }); });
(void)({ const Value t83578 = p_39840; ({ const Value t83579[] = {add(TX(4854), get(S37_39841, NM(2435), SITE(54544))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5201), made(SHAPE(1026), {Value(46.0)})}; invoke(t83578, NM(565), SITE(54545), t83579, uint32_t(6)); }); });
(void)({ const Value t83580[] = {p_39840, Value(66.0), Value(6.0), Value(53.0), Value(f5708(D9_39842)), made(SHAPE(1048), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t83581 = object(2); copyInto(t83581, st4_39844); t83581->put(NM(32), Value(0.62)); Value{t83581}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_39202, undefined, t83580, uint32_t(6)); });
(void)({ const Value t83582 = p_39840; ({ const Value t83583[] = {get(U2_39185, NM(86), SITE(54546)), Value(66.0), Value((-14.0)), Value(6.2), TX(5201)}; invoke(t83582, NM(565), SITE(54547), t83583, uint32_t(5)); }); });
for (Walk t83584(listed({Value((-1.0)), Value(1.0)})); t83584.next();) { Value k_39848 = t83584.now();
(void)({ const Value t83585 = p_39840; ({ const Value t83586[] = {Value(((num(k_39848) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5149), TX(5202), Value(0.8)}; invoke(t83585, NM(204), SITE(54548), t83586, uint32_t(8)); }); });
}
(void)({ const Value t83587 = get(self, NM(1121), SITE(54549)); ({ const Value t83588[] = {Value(function(w5803, "", 2, {clk2_39174, p_39840, W6_39843}, 2))}; invoke(t83587, NM(12), SITE(54550), t83588, uint32_t(1)); }); });
return undefined;
}
// labels 5087
Value w5934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40772 = c[0]; Value r_40773 = c[1]; Value h4_40774 = c[2]; Value c2_40775 = c[3]; Value t85499 = c[4]; if (t85499.undef()) t85499 = Value(object()); const Value t85500 = t85499; needObject(t85500); Value t85501 = get(t85500, NM(92), SITE(55692)); if (t85501.undef()) t85501 = Value(object()); Value st4_40776 = t85501; Value red_40777 = get(t85500, NM(1067), SITE(55693)); Value follow_40778 = get(t85500, NM(2408), SITE(55694)); Value f3_40779 = get(t85500, NM(154), SITE(55695)); Value t85502 = get(t85500, NM(48), SITE(55696)); if (t85502.undef()) t85502 = Value(object()); Value font_40780 = t85502; Value t85503 = get(t85500, NM(127), SITE(55697)); if (t85503.undef()) t85503 = Value(0.0); Value from3_40781 = t85503; Value t85504 = get(t85500, NM(268), SITE(55698)); if (t85504.undef()) t85504 = Value(1.0); Value every_40782 = t85504; Value t85505 = get(t85500, NM(479), SITE(55699)); if (t85505.undef()) t85505 = Value(INFINITY); Value to_40783 = t85505; 
double n3_40784 = ({ double t85507 = ({ Value t85506 = get(S37_40772, NM(252), SITE(55700)); (num(t85506) / num(get(S37_40772, NM(2454), SITE(55701)))); }); (t85507 / num(every_40782)); });
Value far6_40785 = lengthOf(Value(toStr(Value(Jround(({ Value t85508 = get(S37_40772, NM(252), SITE(55702)); (num(t85508) / num(get(S37_40772, NM(2435), SITE(55703)))); }))))), SITE(55704)); double room7_40786 = (std::fabs(({ Value t85515 = ({ const Value t85509 = self; ({ const Value t85510[] = {S37_40772, get(S37_40772, NM(252), SITE(55705))}; invoke(t85509, NM(1353), SITE(55706), t85510, uint32_t(2)); }); }); (num(t85515) - num(({ const Value t85511 = self; ({ const Value t85512[] = {S37_40772, Value(({ Value t85514 = get(S37_40772, NM(252), SITE(55707)); (num(t85514) - ({ Value t85513 = get(S37_40772, NM(2454), SITE(55708)); (num(t85513) * num(every_40782)); })); }))}; invoke(t85511, NM(1353), SITE(55709), t85512, uint32_t(2)); }); }))); })) * num(r_40773)); Value wide4_40787 = (truthy(f3_40779) ? Value(0.56) : ({ Value t85518 = ({ const Value t85516 = get(st4_40776, NM(32), SITE(55710)); truthy(t85516) ? t85516 : Value(0.6); }); add(t85518, ({ const Value t85517 = get(st4_40776, NM(267), SITE(55711)); !t85517.none() ? t85517 : Value(0.24); })); }));
(void)(h4_40774 = Value(({ Value t85519 = h4_40774; Jmin(num(t85519), ((room7_40786 * 0.86) / (num(far6_40785) * num(wide4_40787)))); })));
if ((({ Value t85520 = h4_40774; (num(t85520) * num(get(self, NM(107), SITE(55712)))); }) < 7.0)) {
(void)(every_40782 = Value(({ Value t85523 = every_40782; (num(t85523) * num(({ const Value t85521 = self; ({ const Value t85522[] = {S37_40772, Value(room7_40786), Value((7.0 / num(get(self, NM(107), SITE(55713))))), Value((num(wide4_40787) * 0.92))}; invoke(t85521, NM(268), SITE(55714), t85522, uint32_t(4)); }); }))); })));
}
(void)(n3_40784 = ({ double t85525 = ({ Value t85524 = get(S37_40772, NM(252), SITE(55715)); (num(t85524) / num(get(S37_40772, NM(2454), SITE(55716)))); }); (t85525 / num(every_40782)); }));
{ double i_40788 = 0.0;
for (; ({ double t85527 = i_40788; (t85527 <= (n3_40784 + 0.01)); }); (i_40788 = (i_40788 + 1.0))) {
{
double v_40789 = ({ double t85529 = ({ double t85528 = i_40788; (t85528 * num(get(S37_40772, NM(2454), SITE(55717)))); }); (t85529 * num(every_40782)); });
if ((less(Value(v_40789), from3_40781, 0) || less(Value(v_40789), to_40783, 1))) {
continue;
}
Value a2_40790 = ({ const Value t85530 = self; ({ const Value t85531[] = {S37_40772, Value(v_40789)}; invoke(t85530, NM(1353), SITE(55718), t85531, uint32_t(2)); }); }); Value X_40791 = ({ Value t85532 = get(S37_40772, NM(0), SITE(55719)); add(t85532, Value((std::cos(num(a2_40790)) * num(r_40773)))); }); Value Y_40792 = ({ Value t85533 = get(S37_40772, NM(33), SITE(55720)); add(t85533, Value((std::sin(num(a2_40790)) * num(r_40773)))); }); Value s2_40793 = Value(toStr(Value((v_40789 / num(get(S37_40772, NM(2435), SITE(55721))))))); Value col_40794 = (truthy(({ const Value t85534 = red_40777; !truthy(t85534) ? t85534 : Value((v_40789 >= (num(get(S37_40772, NM(1067), SITE(55722))) - 1.0))); })) ? red_40777 : c2_40775); Value rot_40795 = (truthy(follow_40778) ? add(a2_40790, Value((G.PI_165 / 2.0))) : Value(0.0));
if (truthy(f3_40779)) {
(void)({ const Value t85535 = self; ({ const Value t85536[] = {s2_40793, X_40791, Y_40792, Value((num(h4_40774) * 1.36)), col_40794, ({ Obj* t85537 = object(3); t85537->put(NM(154), f3_40779); copyInto(t85537, font_40780); t85537->put(NM(604), rot_40795); Value{t85537}; })}; invoke(t85535, NM(60), SITE(55723), t85536, uint32_t(6)); }); });
} else {
(void)({ const Value t85538 = self; ({ const Value t85539[] = {s2_40793, X_40791, Y_40792, h4_40774, col_40794, st4_40776, rot_40795}; invoke(t85538, NM(2432), SITE(55724), t85539, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// back 6900
Value w6106(const Call& c) { Globals& G = *now_; (void)c;     Value p_41600 = c[0]; Value S37_41601 = c[1]; 
Value x_41602 = get(p_41600, NM(0), SITE(57433));
(void)({ const Value t88212 = x_41602; invoke(t88212, NM(132), SITE(57434), nullptr, uint32_t(0)); });
(void)({ const Value t88213 = x_41602; ({ const Value t88214[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU3_166)}; invoke(t88213, NM(133), SITE(57435), t88214, uint32_t(7)); }); });
(void)({ const Value t88217 = ({ const Value t88215 = p_41600; ({ const Value t88216[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5226), TX(4855)}; invoke(t88215, NM(1031), SITE(57436), t88216, uint32_t(6)); }); }); set(x_41602, NM(49), t88217, SITE(57437)); t88217; });
(void)({ const Value t88218 = x_41602; invoke(t88218, NM(134), SITE(57438), nullptr, uint32_t(0)); });
(void)({ const Value t88219 = TX(5461); set(x_41602, NM(131), t88219, SITE(57439)); t88219; });
(void)({ const double t88220 = 1.4; set(x_41602, NM(135), Value(t88220), SITE(57440)); t88220; });
(void)({ const Value t88221 = x_41602; invoke(t88221, NM(136), SITE(57441), nullptr, uint32_t(0)); });
(void)({ const Value t88222 = x_41602; invoke(t88222, NM(132), SITE(57442), nullptr, uint32_t(0)); });
(void)({ const Value t88223 = x_41602; ({ const Value t88224[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU3_166)}; invoke(t88223, NM(133), SITE(57443), t88224, uint32_t(7)); }); });
(void)({ const Value t88225 = TX(5068); set(x_41602, NM(49), t88225, SITE(57444)); t88225; });
(void)({ const Value t88226 = x_41602; invoke(t88226, NM(134), SITE(57445), nullptr, uint32_t(0)); });
for (Walk t88227(listed({Value((-1.0)), Value(1.0)})); t88227.next();) { Value m3_41603 = t88227.now();
{
(void)({ const Value t88228 = p_41600; ({ const Value t88229[] = {Value(((num(m3_41603) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(5919), TX(5153), Value(1.2)}; invoke(t88228, NM(204), SITE(57446), t88229, uint32_t(8)); }); });
{ double i_41604 = 0.0;
for (; (i_41604 < 3.0); (i_41604 = (i_41604 + 1.0))) {
(void)({ const Value t88231 = p_41600; ({ const Value t88232[] = {Value(((num(m3_41603) * 146.0) - 8.0)), Value(((-34.0) + (i_41604 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_41604 == 1.0) ? TX(5920) : TX(3419))}; invoke(t88231, NM(204), SITE(57447), t88232, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t88233 = p_41600; ({ const Value t88234[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(4789)}; invoke(t88233, NM(207), SITE(57448), t88234, uint32_t(4)); }); });
(void)({ const Value t88235 = p_41600; ({ const Value t88236[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t88237 = p_41600; ({ const Value t88238[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t88237, NM(1016), SITE(57449), t88238, uint32_t(3)); }); })}; invoke(t88235, NM(306), SITE(57450), t88236, uint32_t(5)); }); });
(void)({ const Value t88239 = p_41600; ({ const Value t88240[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(4789)}; invoke(t88239, NM(207), SITE(57451), t88240, uint32_t(4)); }); });
(void)({ const Value t88241 = p_41600; ({ const Value t88242[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t88243 = p_41600; ({ const Value t88244[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t88243, NM(1016), SITE(57452), t88244, uint32_t(3)); }); })}; invoke(t88241, NM(306), SITE(57453), t88242, uint32_t(5)); }); });
(void)({ const Value t88245 = p_41600; ({ const Value t88246[] = {add(TX(4899), get(S37_41601, NM(2435), SITE(57454))), Value((-50.0)), Value(45.0), Value(7.4), TX(5921)}; invoke(t88245, NM(565), SITE(57455), t88246, uint32_t(5)); }); });
return undefined;
}
// function 7903
Value w6164(const Call& c) { (void)c;   const Value X_41879 = c.fn->held_()[0];  Value q2_41880 = c[0]; 
return Value(((equal(get(q2_41880, NM(9), SITE(57992)), TX(97)) && less(X_41879, get(q2_41880, NM(81), SITE(57993)), 1)) && less(X_41879, get(q2_41880, NM(82), SITE(57994)), 0)));
}
// transform 8778
Value w6199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_42015 = c[0]; Value b_42016 = c[1]; Value d_42017 = c[2]; Value e_42018 = c[3]; Value x_42019 = c[4]; Value y_42020 = c[5]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)(G.kx_284 = Value((num(G.kx_284) * Jhypot(num(a2_42015), num(b_42016)))));
(void)(G.ky_285 = Value((num(G.ky_285) * Jhypot(num(d_42017), num(e_42018)))));
(void)({ const Value t89042 = get(G.P_274, NM(1462), SITE(58101)); ({ const Value t89043[] = {self, a2_42015, b_42016, d_42017, e_42018, x_42019, y_42020}; invoke(t89042, NM(272), SITE(58102), t89043, uint32_t(7)); }); });
return undefined;
}
// hi 9715
Value f6276(double X_42475, Value dx_42431, Value i0_42428, Value N8_42429, Value Y_42433) { Globals& G = *now_; 
Value u_42476 = ({ const Value t90201[] = {Value(((X_42475 / num(dx_42431)) - num(i0_42428))), Value(0.0), Value((num(N8_42429) - 1.001))}; call(G.clamp_25, undefined, t90201, uint32_t(3)); }); double j_42477 = double(i32(num(u_42476)) | i32(0.0));
return ({ const Value t90202[] = {element(Y_42433, j_42477), element(Y_42433, (j_42477 + 1.0)), Value((num(u_42476) - j_42477))}; call(G.mix_26, undefined, t90202, uint32_t(3)); });
}
// heartOf 10247
Value w6316(const Call& c) { Globals& G = *now_; (void)c;     Value world_42686 = c[0]; Value lookAt3_42687 = c[1]; Value X_42688 = c[2]; 
double j_42689 = std::floor((num(X_42688) / G.J_376)); Value id_42690 = add(add(get(world_42686, NM(72), SITE(59204)), TX(102)), Value(j_42689));
Value m3_42691 = ({ const Value t90689 = G.hearts_375; ({ const Value t90690[] = {id_42690}; invoke(t90689, NM(147), SITE(59205), t90690, uint32_t(1)); }); });
if (!truthy(m3_42691)) {
{
(void)(m3_42691 = construct(global(NM(369), SITE(59206)), nullptr, uint32_t(0)));
Value used_42692 = Value(array());
{ Value x_42693 = Value(((j_42689 * G.J_376) + 1.0)); double n3_42694 = 0.0;
for (; (({ Value t90692 = x_42693; less(t90692, Value(((j_42689 + 1.0) * G.J_376)), 0); }) && (n3_42694 < 60.0)); (n3_42694 = (n3_42694 + 1.0))) {
{
Value c2_42695 = ({ const Value t90693 = world_42686; ({ const Value t90694[] = {x_42693}; invoke(t90693, NM(64), SITE(59207), t90694, uint32_t(1)); }); }); double mid6_42696 = (num(({ Value t90695 = get(c2_42695, NM(324), SITE(59208)); add(t90695, get(c2_42695, NM(82), SITE(59209))); })) / 2.0); Value look7_42697 = ({ const Value t90696[] = {Value(mid6_42696)}; call(lookAt3_42687, undefined, t90696, uint32_t(1)); });
if (truthy(({ const Value t90697 = look7_42697; !truthy(t90697) ? t90697 : element(G.HEARTS_374, look7_42697); }))) {
{
Value l_42698 = element(G.HEARTS_374, look7_42697); double at11_42699 = double(i32(({ Value t90699 = ({ const Value t90698[] = {get(world_42686, NM(72), SITE(59210)), Value(1830.0), Value(j_42689), Value(n3_42694)}; call(G.hash_29, undefined, t90698, uint32_t(4)); }); (num(t90699) * num(lengthOf(l_42698, SITE(59211)))); })) | i32(0.0)); Value turn4_42700 = ({ const Value t90700 = l_42698; ({ const Value t90701[] = {Value(function(w6317, "", 2, {l_42698, Value(at11_42699)}, 2))}; invoke(t90700, NM(41), SITE(59212), t90701, uint32_t(1)); }); }); Value k_42702 = ({ const Value t90702 = turn4_42700; ({ const Value t90703[] = {Value(function(w6319, "", 2, {used_42692}, 2))}; invoke(t90702, NM(473), SITE(59213), t90703, uint32_t(1)); }); });
(void)({ const Value t90704 = used_42692; ({ const Value t90705[] = {k_42702}; invoke(t90704, NM(5), SITE(59214), t90705, uint32_t(1)); }); });
(void)({ const Value t90706 = m3_42691; ({ const Value t90707[] = {get(c2_42695, NM(324), SITE(59215)), k_42702}; invoke(t90706, NM(150), SITE(59216), t90707, uint32_t(2)); }); });
}
}
(void)(x_42693 = add(get(c2_42695, NM(82), SITE(59217)), Value(1.0)));
}
} }
if (less(get(G.hearts_375, NM(148), SITE(59218)), Value(20.0), 1)) {
(void)({ const Value t90708 = G.hearts_375; invoke(t90708, NM(149), SITE(59219), nullptr, uint32_t(0)); });
}
(void)({ const Value t90709 = G.hearts_375; ({ const Value t90710[] = {id_42690, m3_42691}; invoke(t90709, NM(150), SITE(59220), t90710, uint32_t(2)); }); });
}
}
return ({ const Value t90715 = ({ const Value t90711 = m3_42691; ({ const Value t90712[] = {get(({ const Value t90713 = world_42686; ({ const Value t90714[] = {X_42688}; invoke(t90713, NM(64), SITE(59221), t90714, uint32_t(1)); }); }), NM(324), SITE(59222))}; invoke(t90711, NM(147), SITE(59223), t90712, uint32_t(1)); }); }); truthy(t90715) ? t90715 : TX(5978); });
}
// lit2 10372
Value w6328(const Call& c) { (void)c;     Value K_42746 = c[0]; Value T4_42747 = c[1]; 
const Value t90852 = K_42746; needObject(t90852); Value c2_42748 = get(t90852, NM(99), SITE(59301)); Value L2_42749 = get(t90852, NM(190), SITE(59302)); Value css11_42750 = get(t90852, NM(188), SITE(59303)); Value mixc12_42751 = get(t90852, NM(189), SITE(59304)); Value v_42752 = ({ const Value t90853 = L2_42749; ({ const Value t90854[] = {Value(0.18)}; invoke(t90853, NM(224), SITE(59305), t90854, uint32_t(1)); }); }); Value base9_42753 = get(T4_42747, NM(197), SITE(59306));
if (less(v_42752, Value(0.02), 0)) {
return T4_42747;
}
Value made4_42754 = construct(global(NM(369), SITE(59307)), nullptr, uint32_t(0)); Value mat5_42755 = Value(function(w6329, "mat5", 2, {base9_42753, made4_42754, mixc12_42751, K_42746, T4_42747, L2_42749, css11_42750, v_42752, c2_42748}, 2));
(void)({ const Value t90855 = get(base9_42753, NM(222), SITE(59308)); set(mat5_42755, NM(222), t90855, SITE(59309)); t90855; });
return ({ Obj* t90856 = object(2); copyInto(t90856, T4_42747); t90856->put(NM(197), mat5_42755); Value{t90856}; });
}
// H5 11340
Value f6402(Value X_43210, Value i_43194, Value K_43193, Value z_43201, Value deck3_43207) { Globals& G = *now_; 
double q2_43211 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_43210) - num(get(i_43194, NM(81), SITE(60133))))) - 75.0)) / 150.0)));
return ({ const Value t92041[] = {add(({ const Value t92042 = get(K_43193, NM(62), SITE(60134)); ({ const Value t92043[] = {X_43210, z_43201}; invoke(t92042, NM(6), SITE(60135), t92043, uint32_t(2)); }); }), Value(1.0)), deck3_43207, Value(((q2_43211 * q2_43211) * (3.0 - (2.0 * q2_43211))))}; call(G.mix_26, undefined, t92041, uint32_t(3)); });
}
// heap 12905
Value w6500(const Call& c) { (void)c;     Value K_43946 = c[0]; Value i_43947 = c[1]; Value T4_43948 = c[2]; 
Value P14_43949 = f89(K_43946, T4_43948, made(SHAPE(1142), {Value(1.0), Value(0.0)})); double h4_43950 = (62.0 + (26.0 * num(({ const Value t94255 = T4_43948; ({ const Value t94256[] = {Value(1.0)}; invoke(t94255, NM(97), SITE(61764), t94256, uint32_t(1)); }); })))); double W6_43951 = (270.0 + (90.0 * num(({ const Value t94257 = T4_43948; ({ const Value t94258[] = {Value(2.0)}; invoke(t94257, NM(97), SITE(61765), t94258, uint32_t(1)); }); })))); Value l_43952 = listed({listed({Value((-W6_43951)), Value((-14.0))}), listed({Value(((-W6_43951) * 0.72)), Value((h4_43950 * 0.28))}), listed({Value(((-W6_43951) * 0.55)), Value((h4_43950 * 0.3))}), listed({Value(((-W6_43951) * 0.3)), Value((h4_43950 * 0.82))}), listed({Value(((-W6_43951) * 0.2)), Value((h4_43950 * 0.97))}), listed({Value((-20.0)), Value(h4_43950)}), listed({Value((W6_43951 * 0.16)), Value(h4_43950)}), listed({Value((W6_43951 * 0.34)), Value((h4_43950 * 0.7))}), listed({Value((W6_43951 * 0.5)), Value((h4_43950 * 0.66))}), listed({Value((W6_43951 * 0.76)), Value((h4_43950 * 0.2))}), listed({Value(W6_43951), Value((-14.0))})});
(void)({ const Value t94259 = P14_43949; ({ const Value t94260[] = {l_43952, ({ const Value t94261 = K_43946; ({ const Value t94262[] = {({ const Value t94263 = K_43946; ({ const Value t94264[] = {({ const Value t94265 = K_43946; ({ const Value t94266[] = {get(i_43947, NM(74), SITE(61766)), ({ const Value t94267 = K_43946; ({ const Value t94268[] = {({ const Value t94269 = get(K_43946, NM(190), SITE(61767)); ({ const Value t94270[] = {listed({Value(96.0), Value(112.0), Value(68.0)})}; invoke(t94269, NM(229), SITE(61768), t94270, uint32_t(1)); }); })}; invoke(t94267, NM(245), SITE(61769), t94268, uint32_t(1)); }); })}; invoke(t94265, NM(248), SITE(61770), t94266, uint32_t(2)); }); }), get(get(K_43946, NM(190), SITE(61771)), NM(62), SITE(61772)), Value((0.5 * (1.0 - num(get(get(K_43946, NM(190), SITE(61773)), NM(223), SITE(61774))))))}; invoke(t94263, NM(189), SITE(61775), t94264, uint32_t(3)); }); })}; invoke(t94261, NM(188), SITE(61776), t94262, uint32_t(1)); }); })}; invoke(t94259, NM(203), SITE(61777), t94260, uint32_t(2)); }); });
(void)({ const Value t94271 = P14_43949; ({ const Value t94272[] = {listed({listed({Value((W6_43951 * 0.16)), Value(h4_43950)}), listed({Value((W6_43951 * 0.34)), Value((h4_43950 * 0.7))}), listed({Value((W6_43951 * 0.5)), Value((h4_43950 * 0.66))}), listed({Value((W6_43951 * 0.76)), Value((h4_43950 * 0.2))}), listed({Value(W6_43951), Value((-14.0))}), listed({Value((W6_43951 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t94271, NM(210), SITE(61778), t94272, uint32_t(2)); }); });
(void)({ const Value t94273 = P14_43949; ({ const Value t94274[] = {listed({listed({listed({Value(((-W6_43951) * 0.72)), Value((h4_43950 * 0.2))}), listed({Value(((-W6_43951) * 0.1)), Value((h4_43950 * 0.5))}), listed({Value((W6_43951 * 0.3)), Value((h4_43950 * 0.5))})}), listed({listed({Value((W6_43951 * 0.5)), Value((h4_43950 * 0.4))}), listed({Value(((-W6_43951) * 0.05)), Value((h4_43950 * 0.72))}), listed({Value(((-W6_43951) * 0.2)), Value((h4_43950 * 0.95))})})}), ({ const Value t94275 = K_43946; ({ const Value t94276[] = {({ const Value t94277 = K_43946; ({ const Value t94278[] = {get(i_43947, NM(74), SITE(61779)), ({ const Value t94279 = get(K_43946, NM(190), SITE(61780)); ({ const Value t94280[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t94279, NM(229), SITE(61781), t94280, uint32_t(1)); }); })}; invoke(t94277, NM(248), SITE(61782), t94278, uint32_t(2)); }); }), Value(0.8)}; invoke(t94275, NM(188), SITE(61783), t94276, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T4_43948, NM(191), SITE(61784))))))}; invoke(t94273, NM(205), SITE(61785), t94274, uint32_t(3)); }); });
double k_43953 = double(i32((num(({ const Value t94281 = T4_43948; ({ const Value t94282[] = {Value(3.0)}; invoke(t94281, NM(97), SITE(61786), t94282, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_43954 = (-6.0);
if ((k_43953 == 0.0)) {
{
(void)({ const Value t94283 = P14_43949; ({ const Value t94284[] = {listed({listed({Value((a2_43954 - 28.0)), Value(h4_43950)}), listed({Value(a2_43954), Value((h4_43950 + 50.0))})}), listed({listed({Value((a2_43954 + 28.0)), Value(h4_43950)}), listed({Value(a2_43954), Value((h4_43950 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t94283, NM(216), SITE(61787), t94284, uint32_t(5)); }); });
(void)({ const Value t94285 = P14_43949; ({ const Value t94286[] = {listed({listed({listed({Value((a2_43954 - 28.0)), Value(h4_43950)}), listed({Value(a2_43954), Value((h4_43950 + 50.0))}), listed({Value((a2_43954 + 28.0)), Value(h4_43950)}), listed({Value((a2_43954 - 28.0)), Value(h4_43950)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T4_43948, NM(191), SITE(61788))))))}; invoke(t94285, NM(205), SITE(61789), t94286, uint32_t(3)); }); });
}
} else {
if ((k_43953 == 1.0)) {
{
(void)({ const Value t94287 = P14_43949; ({ const Value t94288[] = {listed({listed({Value((a2_43954 - 8.0)), Value((h4_43950 - 2.0))}), listed({Value((a2_43954 - 8.6)), Value((h4_43950 + 15.0))}), listed({Value((a2_43954 + 8.0)), Value((h4_43950 + 14.0))}), listed({Value((a2_43954 + 8.4)), Value((h4_43950 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t94287, NM(203), SITE(61790), t94288, uint32_t(2)); }); });
}
} else {
{
Value q2_43955 = Value(array());
{ double e_43956 = 0.0;
for (; (e_43956 <= 26.0); (e_43956 = (e_43956 + 1.0))) {
{
double u_43957 = (e_43956 / 26.0);
(void)({ const Value t94290 = q2_43955; ({ const Value t94291[] = {listed({Value(((a2_43954 - 21.0) + (42.0 * u_43957))), Value(((h4_43950 + 3.0) + ((15.0 * std::fabs(std::sin((u_43957 * 7.2)))) * (0.4 + (0.6 * u_43957)))))})}; invoke(t94290, NM(5), SITE(61791), t94291, uint32_t(1)); }); });
}
} }
(void)({ const Value t94292 = P14_43949; ({ const Value t94293[] = {listed({q2_43955, ({ const Value t94294 = q2_43955; ({ const Value t94295[] = {Value(function(w6501, "", 1, {}, 2))}; invoke(t94294, NM(41), SITE(61792), t94295, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_43948, NM(191), SITE(61793))))))}; invoke(t94292, NM(205), SITE(61794), t94293, uint32_t(3)); }); });
(void)({ const Value t94296 = P14_43949; ({ const Value t94297[] = {listed({listed({listed({Value((a2_43954 - 14.0)), Value(h4_43950)}), listed({Value((a2_43954 - 14.0)), Value((h4_43950 + 11.0))})}), listed({listed({Value((a2_43954 + 2.0)), Value(h4_43950)}), listed({Value((a2_43954 + 2.0)), Value((h4_43950 + 10.0))})}), listed({listed({Value((a2_43954 + 17.0)), Value(h4_43950)}), listed({Value((a2_43954 + 17.0)), Value((h4_43950 + 15.0))})})}), get(P14_43949, NM(196), SITE(61795)), Value(0.7)}; invoke(t94296, NM(205), SITE(61796), t94297, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_43946, NM(190), SITE(61797)), NM(321), SITE(61798)), Value((-4.0)), 1) && less(get(T4_43948, NM(191), SITE(61799)), Value(0.3), 1))) {
{ double e_43960 = 0.0;
for (; (e_43960 < 5.0); (e_43960 = (e_43960 + 1.0))) {
{
(void)({ Value t94303 = get(K_43946, NM(99), SITE(61801)); ({ const Value t94302 = ({ const Value t94299 = T4_43948; ({ const Value t94300[] = {({ Value t94301 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t94301, Jmod(e_43960, 3.0)); })}; invoke(t94299, NM(197), SITE(61800), t94300, uint32_t(1)); }); }); set(t94303, NM(49), t94302, SITE(61802)); t94302; }); });
(void)({ const Value t94304 = get(K_43946, NM(99), SITE(61803)); ({ const Value t94305[] = {({ const Value t94306 = P14_43949; ({ const Value t94307[] = {Value(({ double t94309 = ((-40.0) + (e_43960 * 13.0)); (t94309 + (5.0 * std::sin(({ double t94308 = (num(get(K_43946, NM(94), SITE(61804))) * 0.05); (t94308 + (e_43960 * 2.0)); })))); }))}; invoke(t94306, NM(76), SITE(61805), t94307, uint32_t(1)); }); }), ({ const Value t94310 = P14_43949; ({ const Value t94311[] = {Value((h4_43950 + 1.8))}; invoke(t94310, NM(198), SITE(61806), t94311, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T4_43948, NM(191), SITE(61807)))))), Value(Jmax(1.5, (1.8 * num(get(T4_43948, NM(191), SITE(61808))))))}; invoke(t94304, NM(235), SITE(61809), t94305, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t94312 = P14_43949; ({ const Value t94313[] = {Value(a2_43954), Value((h4_43950 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t94312, NM(219), SITE(61810), t94313, uint32_t(5)); }); });
return undefined;
}
// onionchurch 13232
Value w6517(const Call& c) { Globals& G = *now_; (void)c;     Value K_44130 = c[0]; Value i_44131 = c[1]; Value T4_44132 = c[2]; 
(void)({ Value t94811 = get(T4_44132, NM(76), SITE(62103)); Value t94812 = add(get(T4_44132, NM(33), SITE(62104)), Value(1.0)); double t94813 = (num(get(T4_44132, NM(191), SITE(62105))) * 1.16); f200(K_44130, t94811, t94812, Value(t94813), made(SHAPE(1148), {get(i_44131, NM(72), SITE(62106)), Value(true), get(T4_44132, NM(197), SITE(62107)), get(T4_44132, NM(195), SITE(62108))})); });
Value P14_44133 = f89(K_44130, T4_44132, made(SHAPE(1115), {Value(1.0)}));
(void)({ const Value t94814 = P14_44133; ({ const Value t94815[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_266, Value(1.5)}; invoke(t94814, NM(123), SITE(62109), t94815, uint32_t(8)); }); });
(void)({ const Value t94816 = P14_44133; ({ const Value t94817[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_44131, NM(72), SITE(62110))}; invoke(t94816, NM(214), SITE(62111), t94817, uint32_t(9)); }); });
(void)({ const Value t94818 = P14_44133; ({ const Value t94819[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t94818, NM(204), SITE(62112), t94819, uint32_t(5)); }); });
(void)({ const Value t94820 = P14_44133; ({ const Value t94821[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(70), Value(Jmod(num(get(i_44131, NM(72), SITE(62113))), 5.0))}; invoke(t94820, NM(221), SITE(62114), t94821, uint32_t(5)); }); });
(void)({ const Value t94822 = P14_44133; ({ const Value t94823[] = {Value(46.0), Value(0.0), Value(13.0), TX(70), Value(2.0)}; invoke(t94822, NM(221), SITE(62115), t94823, uint32_t(5)); }); });
return undefined;
}
// function 13475
Value w6533(const Call& c) { (void)c;   const double W6_44272 = num(c.fn->held_()[0]);  Value __44274 = c[0]; Value q2_44275 = c[1]; 
return listed({listed({Value(((-W6_44272) + ((num(q2_44275) * W6_44272) / 11.0))), Value(0.0)}), listed({Value(((-W6_44272) + ((num(q2_44275) * W6_44272) / 11.0))), Value(1.5)})});
}
// port 14058
Value w6580(const Call& c) { Globals& G = *now_; (void)c;     Value X_44610 = c[0]; Value z_44611 = c[1]; Value base9_44612 = c[2]; Value k_44613 = c[3]; Value sd_44614 = c[4]; Value w_44615 = c[5]; 
Value V3_44616 = get(G.LEVEL2_443, NM(363), SITE(63046)); Value B8_44617 = ({ const Value t96416[] = {w_44615, X_44610}; call(G.far2_345, undefined, t96416, uint32_t(2)); }); Value q2_44618 = ({ const Value t96417[] = {sd_44614, add(Value(1440.0), k_44613), Value((num(X_44610) / ((num(z_44611) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t96417, uint32_t(3)); });
if (less(z_44611, Value(62.0), 0)) {
return Value((num(base9_44612) - 0.8));
}
if (less(z_44611, Value(80.0), 0)) {
return Value(({ Value t96418 = add(V3_44616, Value(2.6)); Jmax(num(t96418), (num(base9_44612) - 5.0)); }));
}
if (((less(z_44611, Value(262.0), 0) && less(z_44611, B8_44617, 0)) || (less(z_44611, Value(300.0), 0) && less(B8_44617, Value(262.0), 1)))) {
return Value((num(V3_44616) - 4.0));
}
if (less(z_44611, Value(1000.0), 0)) {
return ({ Value t96419 = add(V3_44616, Value(5.6)); add(t96419, Value((0.5 * num(q2_44618)))); });
}
return ({ Value t96423 = ({ Value t96422 = add(V3_44616, Value(8.0)); add(t96422, Value(({ double t96421 = (less(z_44611, Value(3000.0), 1) ? 26.0 : 9.0); (t96421 * num(add(Value(0.5), ({ const Value t96420[] = {sd_44614, add(Value(1441.0), k_44613), Value((num(X_44610) / ((num(z_44611) * 0.8) + 300.0)))}; call(G.noise_30, undefined, t96420, uint32_t(3)); })))); }))); }); add(t96423, Value((2.0 * num(q2_44618)))); });
}
// function 17673
Value w6796(const Call& c) { (void)c;     Value i_45674 = c[0]; 
return glue({TX(2295), Value(((-10.8) + (num(i_45674) * 0.61))), TX(6147)});
}
// function 19066
Value w6886(const Call& c) { (void)c;   Box* x_46011 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_46017 = c[0]; 
return ({ const Value t99779 = ({ const Value t99776 = ({ const Value t99773 = listed({TX(17), TX(41), TX(42), TX(162), TX(160), TX(18), TX(163), TX(97)}); ({ const Value t99774[] = {get(i_46017, NM(9), SITE(65473))}; invoke(t99773, NM(241), SITE(65474), t99774, uint32_t(1)); }); }); !truthy(t99776) ? t99776 : Value(({ Value t99775 = get(i_46017, NM(81), SITE(65475)); less(t99775, add(x_46011->v, Value(330.0)), 0); })); }); !truthy(t99779) ? t99779 : Value(({ Value t99778 = ({ const Value t99777 = get(i_46017, NM(82), SITE(65476)); !t99777.none() ? t99777 : get(i_46017, NM(81), SITE(65477)); }); less(t99778, Value((num(x_46011->v) - 330.0)), 1); })); });
}
// fresh 19175
Value w6905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t99959 = null; set(self, NM(1153), t99959, SITE(65646)); t99959; });
(void)({ const Value t99960 = null; set(self, NM(2545), t99960, SITE(65647)); t99960; });
(void)({ const Value t99961 = null; set(self, NM(2235), t99961, SITE(65648)); t99961; });
(void)({ const double t99962 = 0.0; set(self, NM(1109), Value(t99962), SITE(65649)); t99962; });
(void)({ const Value t99963 = construct(global(NM(369), SITE(65650)), nullptr, uint32_t(0)); set(self, NM(2201), t99963, SITE(65651)); t99963; });
return undefined;
}
// fresh 19852
Value w6974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t100838 = 0.0; set(self, NM(156), Value(t100838), SITE(66560)); t100838; });
(void)({ const Value t100839 = null; set(self, NM(107), t100839, SITE(66561)); t100839; });
(void)({ const Value t100840 = null; set(self, NM(524), t100840, SITE(66562)); t100840; });
(void)({ const Value t100841 = null; set(self, NM(267), t100841, SITE(66563)); t100841; });
(void)({ const Value t100842 = null; set(self, NM(545), t100842, SITE(66564)); t100842; });
(void)({ const bool t100843 = false; set(self, NM(356), Value(t100843), SITE(66565)); t100843; });
(void)({ const double t100844 = 0.0; set(self, NM(2554), Value(t100844), SITE(66566)); t100844; });
(void)({ const Value t100845 = get(self, NM(1405), SITE(66567)); ({ const Value t100846[] = {Value(0.0)}; invoke(t100845, NM(134), SITE(66568), t100846, uint32_t(1)); }); });
(void)({ const double t100847 = 0.0; set(self, NM(2578), Value(t100847), SITE(66569)); t100847; });
return undefined;
}
// nerve 20133
Value w6998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46599 = c[0]; 
return ({ const Value t101182 = o_46599; Value t101181 = get(t101182, NM(2582), SITE(66913)); if (t101181.none()) { t101181 = Value((0.04 + (0.34 * num(({ const Value t101183 = get(self, NM(798), SITE(66915)); invoke(t101183, NM(1274), SITE(66916), nullptr, uint32_t(0)); }))))); set(t101182, NM(2582), t101181, SITE(66914)); } t101181; });
}
// function 21070
Value w7043(const Call& c) { (void)c;   const Value o_46947 = c.fn->held_()[0]; const Value q2_46950 = c.fn->held_()[1];  Value x_47006 = c[0]; 
if (truthy(({ const Value t102721 = ({ const Value t102719 = ({ const bool t102717 = (equal(x_47006, o_46947) || ({ Value t102716 = get(x_47006, NM(85), SITE(68779)); !equal(t102716, get(o_46947, NM(85), SITE(68780))); })); t102717 ? Value(t102717) : get(x_47006, NM(497), SITE(68781)); }); truthy(t102719) ? t102719 : Value(({ Value t102718 = get(x_47006, NM(141), SITE(68782)); less(t102718, add(get(o_46947, NM(141), SITE(68783)), Value(2.0)), 0); })); }); truthy(t102721) ? t102721 : Value(less((less(get(x_47006, NM(85), SITE(68787)), Value(0.0), 1) ? get(x_47006, NM(6), SITE(68784)) : ({ Value t102720 = get(x_47006, NM(6), SITE(68785)); add(t102720, get(q2_46950, NM(191), SITE(68786))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_47007 = ({ double t102725 = ({ double t102723 = ({ Value t102722 = get(o_46947, NM(81), SITE(68788)); (num(t102722) - num(get(x_47006, NM(81), SITE(68789)))); }); (t102723 * num(get(o_46947, NM(85), SITE(68790)))); }); (t102725 - (num(({ Value t102724 = get(o_46947, NM(11), SITE(68791)); add(t102724, get(x_47006, NM(11), SITE(68792))); })) / 2.0)); });
return Value(((g_47007 > (-1.0)) && ((g_47007 / ({ Value t102726 = get(x_47006, NM(141), SITE(68793)); (num(t102726) - num(get(o_46947, NM(141), SITE(68794)))); })) < 3.2)));
}
// cuffing 21766
Value w7125(const Call& c) { Globals& G = *now_; (void)c;     Value t_47214 = c[0]; 
return made(SHAPE(566), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t103149[] = {Value((num(t_47214) * 6.0))}; call(G.sin2_668, undefined, t103149, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// shove 21771
Value w7127(const Call& c) { (void)c;     Value t_47217 = c[0]; 
return made(SHAPE(1257), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// tree 21803
Value w7153(const Call& c) { Globals& G = *now_; (void)c;     Value t_47241 = c[0]; 
return made(SHAPE(1263), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t103185[] = {Value((num(t_47241) * 1.7))}; call(G.sin2_668, undefined, t103185, uint32_t(1)); }))))});
}
// spell 22830
Value w7203(const Call& c) { Globals& G = *now_; (void)c;     Value T4_47367 = c[0]; Value id_47368 = c[1]; Value every_47369 = c[2]; Value chance_47370 = c[3]; Value from3_47371 = c[4]; Value to_47372 = c[5]; Value ramp_47373 = c[6]; Value n3_47374 = c[7]; 
double u_47375 = ({ double t103406 = (num(T4_47367) / num(every_47369)); (t103406 + Jmod(({ double t103405 = (num(id_47368) * 0.37); (t103405 + (num(n3_47374) * 0.619)); }), 1.0)); }); Value i_47376 = ({ const Value t103407[] = {Value(u_47375)}; call(G.floor_696, undefined, t103407, uint32_t(1)); }); double f3_47377 = (u_47375 - num(i_47376));
return Value((less(({ const Value t103411[] = {Value(double(i32(num(id_47368)) | i32(0.0))), n3_47374, i_47376}; call(G.hash_29, undefined, t103411, uint32_t(3)); }), chance_47370, 0) ? ({ Value t103410 = ({ const Value t103408[] = {Value(f3_47377), from3_47371, add(from3_47371, ramp_47373)}; call(G.ease_28, undefined, t103408, uint32_t(3)); }); (num(t103410) * (1.0 - num(({ const Value t103409[] = {Value(f3_47377), Value((num(to_47372) - num(ramp_47373))), to_47372}; call(G.ease_28, undefined, t103409, uint32_t(3)); })))); }) : 0.0));
}
// B_ 24049
Value w7211(const Call& c) { (void)c;     Value b_47408 = c[0]; Value h4_47409 = c[1]; Value hf_47410 = c[2]; Value n3_47411 = c[3]; Value bill_47412 = c[4]; Value leg3_47413 = c[5]; Value tail3_47414 = c[6]; Value span6_47415 = c[7]; Value chord_47416 = c[8]; Value hz_47417 = c[9]; Value cols_47418 = c[10]; Value o_47419 = c[11]; 
return ({ Obj* t103476 = object(13); t103476->put(NM(169), b_47408); t103476->put(NM(155), h4_47409); t103476->put(NM(785), hf_47410); t103476->put(NM(86), n3_47411); t103476->put(NM(786), bill_47412); t103476->put(NM(781), leg3_47413); t103476->put(NM(509), tail3_47414); t103476->put(NM(142), span6_47415); t103476->put(NM(795), chord_47416); t103476->put(NM(2407), hz_47417); t103476->put(NM(780), cols_47418); t103476->put(NM(370), Value((num(element(leg3_47413, 1.0)) * 1.1))); copyInto(t103476, o_47419); Value{t103476}; });
}
// paintOf 27457
Value w7424(const Call& c) { (void)c;     Value K_48216 = c[0]; 
return Value(function(w7425, "", 1, {K_48216}, 2));
}
// low2 27602
Value w7428(const Call& c) { (void)c;     Value g_48224 = c[0]; 
double y_48225 = 1.0;
for (Walk t105773((truthy(get(g_48224, NM(184), SITE(71165))) ? ({ const Value t105775 = get(g_48224, NM(184), SITE(71163)); invoke(t105775, NM(605), SITE(71164), nullptr, uint32_t(0)); }) : g_48224)); t105773.next();) { const Value t105774 = listOf(t105773.now()); Value a2_48226 = element(t105774, 0.0); Value b_48227 = element(t105774, 1.0);
if ((std::fabs(num(a2_48226)) > 0.035)) {
(void)(y_48225 = Jmin(y_48225, num(b_48227)));
}
}
return Value(y_48225);
}
// function 27788
Value w7434(const Call& c) { (void)c;   const Value s2_48260 = c.fn->held_()[0]; const Value a2_48261 = c.fn->held_()[1]; const double gap3_48265 = num(c.fn->held_()[2]); const Value b_48262 = c.fn->held_()[3];  Value c2_48269 = c[0]; Value i_48270 = c[1]; 
(void)({ const Value t105917 = (less(s2_48260, Value(0.0), 1) ? Value(({ double t105915 = (num(a2_48261) - 1.0); (t105915 - (num(i_48270) * gap3_48265)); })) : ({ Value t105916 = add(b_48262, Value(1.0)); add(t105916, Value((num(i_48270) * gap3_48265))); })); set(c2_48269, NM(0), t105917, SITE(71274)); t105917; });
return undefined;
}
// function 27791
Value w7435(const Call& c) { (void)c;   const Value S37_48258 = c.fn->held_()[0]; const Value s2_48260 = c.fn->held_()[1]; const double gap3_48265 = num(c.fn->held_()[2]); const Value v_48264 = c.fn->held_()[3];  Value c2_48271 = c[0]; Value i_48272 = c[1]; 
return ({ const Value t105918 = c2_48271; ({ const Value t105919[] = {Value(({ Value t105920 = get(S37_48258, NM(0), SITE(71275)); (num(t105920) - ((num(s2_48260) * num(i_48272)) * gap3_48265)); })), get(c2_48271, NM(74), SITE(71276)), made(SHAPE(169), {v_48264})}; invoke(t105918, NM(886), SITE(71277), t105919, uint32_t(3)); }); });
}
// function 27906
Value w7449(const Call& c) { (void)c;     Value q2_48309 = c[0]; 
return Value(!truthy(get(q2_48309, NM(825), SITE(71456))));
}
// group2 29156
Value w7467(const Call& c) { (void)c;     Value S37_48351 = c[0]; Value who4_48352 = c[1]; Value n3_48353 = c[2]; Value t106349 = c[3]; if (t106349.undef()) t106349 = TX(35); Value from3_48354 = t106349; Value t106350 = c[4]; if (t106350.undef()) t106350 = Value(0.9); Value gap3_48355 = t106350; 
return ({ const Value t106351 = global(NM(126), SITE(71582)); ({ const Value t106352[] = {made(SHAPE(9), {n3_48353}), Value(function(w7468, "", 2, {S37_48351, who4_48352, from3_48354, gap3_48355}, 2))}; invoke(t106351, NM(127), SITE(71583), t106352, uint32_t(2)); }); });
}
// function 31989
static Sleeper g7502(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48437 = c.fn->held_()[0]; const Value c2_48438 = c.fn->held_()[1];  
while ((!truthy(get(a2_48437, NM(896), SITE(71860))) && !truthy(get(a2_48437, NM(919), SITE(71861))))) {
{
(void)({ const Value t106726 = ({ Value t106725 = get(a2_48437, NM(0), SITE(71862)); add(t106725, Value((num(get(a2_48437, NM(85), SITE(71863))) * 0.5))); }); set(c2_48438, NM(0), t106726, SITE(71864)); t106726; });
(void)({ const Value t106727 = get(a2_48437, NM(85), SITE(71865)); set(c2_48438, NM(85), t106727, SITE(71866)); t106727; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w7502(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7502(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32736
static Sleeper g7568(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48639 = c[0]; 
Value c2_48640 = listed({({ const Value t108226 = S37_48639; ({ const Value t108227[] = {TX(529), Value((num(get(S37_48639, NM(0), SITE(72923))) - 2.0)), get(S37_48639, NM(74), SITE(72924))}; invoke(t108226, NM(895), SITE(72925), t108227, uint32_t(3)); }); }), ({ const Value t108228 = S37_48639; ({ const Value t108229[] = {TX(529), add(get(S37_48639, NM(0), SITE(72926)), Value(2.0)), get(S37_48639, NM(74), SITE(72927))}; invoke(t108228, NM(895), SITE(72928), t108229, uint32_t(3)); }); })}); Value a2_48641 = ({ const Value t108230 = S37_48639; ({ const Value t108231[] = {TX(660), TX(35)}; invoke(t108230, NM(888), SITE(72929), t108231, uint32_t(2)); }); }); Value b_48642 = ({ const Value t108232 = S37_48639; ({ const Value t108233[] = {TX(660), TX(35)}; invoke(t108232, NM(888), SITE(72930), t108233, uint32_t(2)); }); });
(void)({ const Value t108234 = b_48642; const Value t108236 = get(t108234, NM(0), SITE(72931)); const double t108237 = (num(t108236) - 1.0); set(t108234, NM(0), Value(t108237), SITE(72932)); t108237; });
(void)({ const Value t108238 = TX(6250); set(a2_48641, NM(10), t108238, SITE(72933)); t108238; });
(void)(co_await Each{({ const Value t108239 = S37_48639; ({ const Value t108240[] = {({ const Value t108241 = a2_48641; ({ const Value t108242[] = {Value((num(get(S37_48639, NM(0), SITE(72934))) - 0.6)), get(S37_48639, NM(74), SITE(72935))}; invoke(t108241, NM(886), SITE(72936), t108242, uint32_t(2)); }); }), ({ const Value t108243 = b_48642; ({ const Value t108244[] = {add(get(S37_48639, NM(0), SITE(72937)), Value(0.9)), get(S37_48639, NM(74), SITE(72938))}; invoke(t108243, NM(886), SITE(72939), t108244, uint32_t(2)); }); })}; invoke(t108239, NM(232), SITE(72940), t108240, uint32_t(2)); }); })});
(void)({ const double t108245 = (-1.0); set(b_48642, NM(85), Value(t108245), SITE(72941)); t108245; });
{ double i_48643 = 0.0;
for (; (i_48643 < 4.0); (i_48643 = (i_48643 + 1.0))) {
{
(void)(co_await Each{({ const Value t108247 = S37_48639; ({ const Value t108248[] = {({ const Value t108249 = a2_48641; ({ const Value t108250[] = {TX(6250), ({ const Value t108251 = S37_48639; ({ const Value t108252[] = {Value(4.0), Value(7.0)}; invoke(t108251, NM(86), SITE(72942), t108252, uint32_t(2)); }); })}; invoke(t108249, NM(890), SITE(72943), t108250, uint32_t(2)); }); }), ({ const Value t108253 = b_48642; ({ const Value t108254[] = {({ const Value t108255 = S37_48639; ({ const Value t108256[] = {TX(743), TX(922), TX(46), TX(452), TX(655)}; invoke(t108255, NM(887), SITE(72944), t108256, uint32_t(5)); }); }), ({ const Value t108257 = S37_48639; ({ const Value t108258[] = {Value(4.0), Value(7.0)}; invoke(t108257, NM(86), SITE(72945), t108258, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t108253, NM(890), SITE(72946), t108254, uint32_t(3)); }); })}; invoke(t108247, NM(232), SITE(72947), t108248, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t108259 = S37_48639; ({ const Value t108260[] = {Value(0.4)}; invoke(t108259, NM(571), SITE(72948), t108260, uint32_t(1)); }); }))) {
{
(void)({ const Value t108261 = S37_48639; ({ const Value t108262[] = {TX(713), Value((-20.0)), b_48642}; invoke(t108261, NM(870), SITE(72949), t108262, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108263 = S37_48639; ({ const Value t108264[] = {({ const Value t108265 = a2_48641; ({ const Value t108266[] = {TX(712), Value(2.5)}; invoke(t108265, NM(890), SITE(72950), t108266, uint32_t(2)); }); }), ({ const Value t108267 = b_48642; ({ const Value t108268[] = {TX(712), Value(2.5)}; invoke(t108267, NM(890), SITE(72951), t108268, uint32_t(2)); }); })}; invoke(t108263, NM(232), SITE(72952), t108264, uint32_t(2)); }); })});
}
}
(void)({ const Value t108269 = c2_48640; ({ const Value t108270[] = {Value(function(w7569, "", 1, {}, 2))}; invoke(t108269, NM(12), SITE(72953), t108270, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108271 = S37_48639; ({ const Value t108272[] = {({ const Value t108273 = a2_48641; ({ const Value t108274[] = {Value(1.0)}; invoke(t108273, NM(892), SITE(72954), t108274, uint32_t(1)); }); }), ({ const Value t108275 = b_48642; ({ const Value t108276[] = {Value(1.0)}; invoke(t108275, NM(892), SITE(72955), t108276, uint32_t(1)); }); })}; invoke(t108271, NM(232), SITE(72956), t108272, uint32_t(2)); }); })});
co_return undefined;
}
Value w7568(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7568(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// L4 33320
Value w7589(const Call& c) { (void)c;     Value r_48695 = c[0]; Value f3_48696 = c[1]; Value H5_48697 = c[2]; Value T4_48698 = c[3]; Value t108616 = c[4]; if (t108616.undef()) t108616 = Value(0.08); Value g_48699 = t108616; 
return listed({listed({Value((num(r_48695) - num(g_48699))), H5_48697, T4_48698}), listed({r_48695, H5_48697, T4_48698}), listed({Value((num(f3_48696) - num(g_48699))), H5_48697, T4_48698}), listed({f3_48696, H5_48697, T4_48698})});
}
// out 33755
static Sleeper g7609(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t108836 = c[0]; if (t108836.undef()) t108836 = Value(0.0); Value side7_48781 = t108836; Value t108837 = c[1]; if (t108837.undef()) t108837 = Value(object()); Value o_48782 = t108837; 
{ double n3_48783 = 0.0;
for (; (n3_48783 < 3.0); (n3_48783 = (n3_48783 + 1.0))) {
{
const Value t108839 = listOf(get(get(self, NM(839), SITE(73397)), NM(288), SITE(73398))); Value a2_48784 = element(t108839, 0.0); Value b_48785 = element(t108839, 1.0); Value sd_48786 = ({ const Value t108841 = side7_48781; truthy(t108841) ? t108841 : Value((({ double t108840 = (num(get(self, NM(0), SITE(73399))) - num(a2_48784)); (t108840 < (num(b_48785) - num(get(self, NM(0), SITE(73400))))); }) ? (-1.0) : 1.0)); }); Value X02_48787 = (less(sd_48786, Value(0.0), 0) ? ({ const Value t108842[] = {Value((-75.0)), Value((num(a2_48784) - 2.5))}; call(G.max8_974, undefined, t108842, uint32_t(2)); }) : ({ const Value t108843[] = {Value(75.0), add(b_48785, Value(2.5))}; call(G.min8_973, undefined, t108843, uint32_t(2)); })); Value z0_48788 = ({ const Value t108844 = get(o_48782, NM(74), SITE(73401)); !t108844.none() ? t108844 : get(self, NM(74), SITE(73402)); });
Value X_48789 = X02_48787;
if (!truthy(get(self, NM(404), SITE(73403)))) {
{ double i_48790 = 0.0;
for (; truthy(({ const bool t108847 = (i_48790 < 6.0); !t108847 ? Value(t108847) : ({ const Value t108846[] = {get(self, NM(839), SITE(73404)), self, X_48789, z0_48788, made(SHAPE(1307), {Value(false)})}; call(G.touch_5383, undefined, t108846, uint32_t(5)); }); })); (i_48790 = (i_48790 + 1.0))) {
(void)(X_48789 = ({ Value t108848 = X_48789; add(t108848, Value((num(sd_48786) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t108849 = self; ({ const Value t108850[] = {X_48789, ({ const Value t108851 = get(o_48782, NM(74), SITE(73405)); !t108851.none() ? t108851 : (truthy(get(self, NM(404), SITE(73408))) ? get(G.Z2_981, NM(79), SITE(73406)) : get(self, NM(74), SITE(73407))); }), o_48782}; invoke(t108849, NM(886), SITE(73409), t108850, uint32_t(3)); }); })});
if ((({ Value t108852 = get(self, NM(0), SITE(73410)); less(t108852, Value((num(element(get(get(self, NM(839), SITE(73411)), NM(288), SITE(73412)), 0.0)) - 1.0)), 0); }) || ({ Value t108853 = get(self, NM(0), SITE(73413)); less(t108853, add(element(get(get(self, NM(839), SITE(73414)), NM(288), SITE(73415)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t108854 = true; set(self, NM(896), Value(t108854), SITE(73416)); t108854; });
co_return undefined;
}
Value w7609(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7609(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip 34273
Value w7674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48992 = c[0]; 
if (truthy(({ const Value t109610 = ({ const Value t109606 = get(self, NM(1661), SITE(74088)); truthy(t109606) ? t109606 : Value(!truthy(get(self, NM(815), SITE(74089)))); }); truthy(t109610) ? t109610 : Value(!equal(({ Value t109608; t109608 = ({ const Value t109609 = get(self, NM(897), SITE(74090)); if (t109609.none()) goto L109607; get(t109609, NM(9), SITE(74091)); }); L109607: t109608; }), TX(18))); }))) {
return Value(false);
}
Value S37_48993 = ({ const Value t109612 = ({ const Value t109611[] = {self, made(SHAPE(1332), {TX(613), Value((-1.0)), Value(true)}), made(SHAPE(185), {get(get(self, NM(815), SITE(74092)), NM(0), SITE(74093)), get(get(self, NM(815), SITE(74094)), NM(74), SITE(74095))})}; construct(G.Scene_989, t109611, uint32_t(3)); }); set(self, NM(1661), t109612, SITE(74096)); t109612; });
(void)({ const Value t109613 = kind3_48992; set(S37_48993, NM(9), t109613, SITE(74097)); t109613; });
(void)({ const Value t109614 = self; ({ const Value t109615[] = {S37_48993, ({ const Value t109616[] = {S37_48993, kind3_48992}; call(G.trip_5358, undefined, t109616, uint32_t(2)); })}; invoke(t109614, NM(304), SITE(74098), t109615, uint32_t(2)); }); });
return Value(true);
}
// function 34419
Value w7713(const Call& c) { (void)c;   const Value like_49065 = c.fn->held_()[0];  Value a2_49081 = c[0]; Value b_49082 = c[1]; 
return Value(({ Value t109879 = ({ const Value t109877[] = {a2_49081}; call(like_49065, undefined, t109877, uint32_t(1)); }); (num(t109879) - num(({ const Value t109878[] = {b_49082}; call(like_49065, undefined, t109878, uint32_t(1)); }))); }));
}
// function 36475
Value w7885(const Call& c) { (void)c;   const Value K_50095 = c.fn->held_()[0]; const Value p_50102 = c.fn->held_()[1]; const Value q2_50101 = c.fn->held_()[2];   
return ({ const Value t111979 = K_50095; ({ const Value t111980[] = {get(p_50102, NM(107), SITE(75913)), get(q2_50101, NM(76), SITE(75914)), get(q2_50101, NM(74), SITE(75915)), get(p_50102, NM(80), SITE(75916))}; invoke(t111979, NM(914), SITE(75917), t111980, uint32_t(4)); }); });
}
// draw 38023
Value w7929(const Call& c) { (void)c;     Value x_50319 = c[0]; Value w_50320 = c[1]; Value h4_50321 = c[2]; 
Value g_50322 = ({ const Value t112360 = x_50319; ({ const Value t112361[] = {Value(0.0), h4_50321, w_50320, Value(0.0)}; invoke(t112360, NM(225), SITE(76115), t112361, uint32_t(4)); }); });
{ double i_50323 = 0.0;
for (; (i_50323 <= 12.0); (i_50323 = (i_50323 + 1.0))) {
(void)({ const Value t112363 = g_50322; ({ const Value t112364[] = {Value((i_50323 / 12.0)), glue({TX(6409), Value((i_50323 * 30.0)), TX(6414)})}; invoke(t112363, NM(226), SITE(76116), t112364, uint32_t(2)); }); });
} }
(void)({ const Value t112365 = g_50322; set(x_50319, NM(49), t112365, SITE(76117)); t112365; });
(void)({ const Value t112366 = x_50319; ({ const Value t112367[] = {Value(0.0), Value(0.0), w_50320, h4_50321}; invoke(t112366, NM(235), SITE(76118), t112367, uint32_t(4)); }); });
return undefined;
}
// first 38037
Value w7933(const Call& c) { Globals& G = *now_; (void)c;     Value i_50331 = c[0]; 
return ({ const Value t112386 = element(G.FIRST_1074, i_50331); !t112386.none() ? t112386 : Value(0.0); });
}
// lane 43255
Value w8041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50733 = c[0]; Value side7_50734 = c[1]; Value l_50735 = c[2]; 
Value q2_50736 = ({ const Value t113232 = get(self, NM(32), SITE(76698)); ({ const Value t113233[] = {s2_50733}; invoke(t113232, NM(87), SITE(76699), t113233, uint32_t(1)); }); });
return (less(l_50735, Value((num((less(side7_50734, Value(0.0), 1) ? get(q2_50736, NM(86), SITE(76700)) : get(q2_50736, NM(191), SITE(76701)))) - 0.98)), 1) ? null : Value((less(side7_50734, Value(0.0), 1) ? (G.LANE_32 * num(l_50735)) : ({ double t113236 = ({ Value t113235 = ({ const Value t113234[] = {q2_50736}; call(G.base_39, undefined, t113234, uint32_t(1)); }); (num(t113235) - G.OURS_33); }); (t113236 + (G.LANE_32 * num(l_50735))); }))));
}
// area5 43304
Value f8059(Value p_50817, Value f3_50818, Value o_50819, Value out7_50790) { Globals& G = *now_; if (missing(o_50819)) o_50819 = Value(object()); 
Value a2_50820 = Value(1000000000000.0); Value b_50821 = Value((-1000000000000.0));
for (Walk t113430(p_50817); t113430.next();) { Value q2_50822 = t113430.now();
{
(void)(a2_50820 = ({ const Value t113431[] = {a2_50820, element(q2_50822, 0.0)}; call(G.min9_1151, undefined, t113431, uint32_t(2)); }));
(void)(b_50821 = ({ const Value t113432[] = {b_50821, element(q2_50822, 0.0)}; call(G.max9_1152, undefined, t113432, uint32_t(2)); }));
}
}
(void)({ const Value t113433 = out7_50790; ({ const Value t113434[] = {({ Obj* t113435 = object(8); t113435->put(NM(93), TX(1577)); t113435->put(NM(571), p_50817); t113435->put(NM(154), (equal(Value(kindOf(f3_50818)), TX(1581)) ? listed({f3_50818, f3_50818, f3_50818}) : f3_50818)); t113435->put(NM(100), a2_50820); t113435->put(NM(169), b_50821); t113435->put(NM(182), Value(0.0)); t113435->put(NM(423), Value(0.0)); copyInto(t113435, o_50819); Value{t113435}; })}; invoke(t113433, NM(5), SITE(76828), t113434, uint32_t(1)); }); });
return undefined;
}
Value w8059(const Call& c) { (void)c; const Value out7_50790 = c.fn->held_()[0]; return Value(f8059(c[0], c[1], c[2], out7_50790)); }
// tone3 43363
Value f8070(Value u_50869, bool fresh4_50811, Value D9_50813) { 
return ((fresh4_50811 || less(u_50869, Value(0.62), 0)) ? add(D9_50813, Value(({ double t113480 = ((1.0 - num(D9_50813)) * 0.7); (t113480 * (num(u_50869) / 0.62)); }))) : Value((less(u_50869, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_50869) - 0.62))) : (1.07 + (0.35 * (num(u_50869) - 0.8))))));
}
// skids 43461
Value w8088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50962 = c[0]; Value S03_50963 = c[1]; Value K_50964 = c[2]; Value throwN_50965 = c[3]; Value on13_50966 = c[4]; Value line8_50967 = c[5]; Value someLane_50968 = c[6]; 
(void)({ const Value t113687[] = {get(K_50964, NM(2663), SITE(76880)), Value(10.0), Value(function(w8089, "", 1, {S03_50963, someLane_50968, on13_50966, line8_50967, self}, 2))}; call(throwN_50965, undefined, t113687, uint32_t(3)); });
return undefined;
}
// dirt2 43514
Value w8094(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_51034 = c[0]; 
return Value(equal(get(({ const Value t113775 = self; ({ const Value t113776[] = {X_51034}; invoke(t113775, NM(351), SITE(76901), t113776, uint32_t(1)); }); }), NM(9), SITE(76902)), TX(5)));
}
// free 45486
Value w8210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51878 = c[0]; 
(void)({ const Value t115011 = self; const Value t115013 = get(t115011, NM(1416), SITE(77276)); const double t115014 = (num(t115013) - (truthy(get(q2_51878, NM(100), SITE(77280))) ? ({ double t115016 = ({ Value t115015 = get(q2_51878, NM(581), SITE(77277)); (num(t115015) * num(get(q2_51878, NM(1160), SITE(77278)))); }); (t115016 * (truthy(get(q2_51878, NM(169), SITE(77279))) ? 2.0 : 1.0)); }) : 0.0)); set(t115011, NM(1416), Value(t115014), SITE(77281)); t115014; });
(void)({ const Value t115018 = ({ const Value t115017 = null; set(q2_51878, NM(169), t115017, SITE(77282)); t115017; }); set(q2_51878, NM(100), t115018, SITE(77283)); t115018; });
if (equal(({ Value t115020; t115020 = ({ const Value t115021 = get(self, NM(1804), SITE(77284)); if (t115021.none()) goto L115019; get(t115021, NM(524), SITE(77285)); }); L115019: t115020; }), q2_51878)) {
(void)({ const Value t115022 = null; set(self, NM(1804), t115022, SITE(77286)); t115022; });
}
if (equal(({ Value t115024; t115024 = ({ const Value t115025 = get(self, NM(2670), SITE(77287)); if (t115025.none()) goto L115023; get(t115025, NM(524), SITE(77288)); }); L115023: t115024; }), q2_51878)) {
(void)({ const Value t115026 = null; set(self, NM(2670), t115026, SITE(77289)); t115026; });
}
if (equal(get(self, NM(359), SITE(77290)), q2_51878)) {
(void)({ const Value t115027 = null; set(self, NM(359), t115027, SITE(77291)); t115027; });
}
if (equal(get(self, NM(2671), SITE(77292)), q2_51878)) {
{
(void)({ const Value t115028 = null; set(self, NM(2671), t115028, SITE(77293)); t115028; });
(void)({ const double t115029 = 0.0; set(self, NM(2169), Value(t115029), SITE(77294)); t115029; });
}
}
if (truthy(get(q2_51878, NM(642), SITE(77295)))) {
{
(void)({ Value t115030 = get(q2_51878, NM(642), SITE(77296)); f1779(t115030, get(q2_51878, NM(192), SITE(77297))); });
(void)({ const Value t115032 = ({ const Value t115031 = null; set(q2_51878, NM(192), t115031, SITE(77298)); t115031; }); set(q2_51878, NM(642), t115032, SITE(77299)); t115032; });
}
}
if (truthy(get(q2_51878, NM(1211), SITE(77300)))) {
{
(void)({ Value t115033 = get(get(q2_51878, NM(1211), SITE(77301)), NM(642), SITE(77302)); f1779(t115033, get(get(q2_51878, NM(1211), SITE(77303)), NM(192), SITE(77304))); });
(void)({ const Value t115034 = null; set(q2_51878, NM(1211), t115034, SITE(77305)); t115034; });
}
}
if (truthy(get(q2_51878, NM(1210), SITE(77306)))) {
{
(void)({ const Value t115035 = self; ({ const Value t115036[] = {get(q2_51878, NM(1210), SITE(77307))}; invoke(t115035, NM(445), SITE(77308), t115036, uint32_t(1)); }); });
(void)({ const Value t115037 = null; set(q2_51878, NM(1210), t115037, SITE(77309)); t115037; });
}
}
return undefined;
}
// P14 46631
Value w8272(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52193 = c.fn->held_()[0]; const Value e_52194 = c.fn->held_()[1];  Value col_52204 = c[0]; 
return ({ const Value t116248 = self; ({ const Value t116249[] = {K_52193, get(e_52194, NM(74), SITE(78533)), col_52204}; invoke(t116248, NM(229), SITE(78534), t116249, uint32_t(3)); }); });
}
// bin 46778
Value w8281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52253 = c[0]; Value e_52254 = c[1]; Value c2_52255 = c[2]; Value P14_52256 = c[3]; Value t_52257 = c[4]; 
(void)({ const Value t116414 = c2_52255; ({ const Value t116415[] = {Value(0.0), Value(0.45)}; invoke(t116414, NM(153), SITE(78631), t116415, uint32_t(2)); }); });
(void)({ const Value t116416 = c2_52255; ({ const Value t116417[] = {Value(({ double t116418 = ((-num(t_52257)) * 3.4); (t116418 * Jsign(num(get(e_52254, NM(2713), SITE(78632))))); }))}; invoke(t116416, NM(526), SITE(78633), t116417, uint32_t(1)); }); });
(void)({ const Value t116419 = self; ({ const Value t116420[] = {c2_52255, ({ const Value t116421[] = {({ Value t116422 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t116422, double(i32((num(get(e_52254, NM(958), SITE(78634))) * 4.0)) | i32(0.0))); })}; call(P14_52256, undefined, t116421, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_52257) * 8.0)))))}; invoke(t116419, NM(2718), SITE(78635), t116420, uint32_t(4)); }); });
return undefined;
}
// un 48405
Value w8404(const Call& c) { (void)c;     Value s2_53443 = c[0]; Value r_53444 = c[1]; 
Value b_53445 = ({ const Value t119021[] = {s2_53443}; call(global(NM(2742), SITE(80767)), undefined, t119021, uint32_t(1)); }); Value n3_53446 = lengthOf(r_53444, SITE(80768)); Value f3_53447 = ({ const Value t119022[] = {lengthOf(b_53445, SITE(80769))}; construct(global(NM(485), SITE(80770)), t119022, uint32_t(1)); });
{ double i_53448 = 0.0;
for (; ({ double t119024 = i_53448; less(Value(t119024), lengthOf(b_53445, SITE(80771)), 0); }); (i_53448 = (i_53448 + 1.0))) {
{
const Value t119025 = listOf(element(r_53444, Jmod(i_53448, num(n3_53446)))); Value lo_53449 = element(t119025, 0.0); Value hi_53450 = element(t119025, 1.0);
(void)({ double t119030 = i_53448; ({ const Value t119029 = add(lo_53449, Value((({ double t119028 = (num(hi_53450) - num(lo_53449)); (t119028 * num(({ const Value t119026 = b_53445; ({ const Value t119027[] = {Value(i_53448)}; invoke(t119026, NM(122), SITE(80772), t119027, uint32_t(1)); }); }))); }) / 255.0))); put(f3_53447, Value(t119030), t119029); t119029; }); });
}
} }
return f3_53447;
}
// dyke 49394
Value w8462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53680 = c[0]; 
return ({ const Value t119521[] = {({ const Value t119522[] = {get(get(self, NM(32), SITE(81065)), NM(72), SITE(81066)), Value(625.0), Value((num(X_53680) / 2100.0))}; call(G.noise_30, undefined, t119522, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_28, undefined, t119521, uint32_t(3)); });
}
// cypress 53833
Value w8523(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54030 = c[0]; Value a2_54031 = c[1]; Value b_54032 = c[2]; Value h4_54033 = c[3]; Value t120214 = c[4]; if (t120214.undef()) t120214 = Value(0.0); Value n3_54034 = t120214; 
double w_54035 = (num(h4_54033) * (0.085 + (0.02 * double(i32(num(n3_54034)) & i32(1.0))))); double N8_54036 = (((num(h4_54033) * num(get(P14_54030, NM(191), SITE(81483)))) > 40.0) ? 14.0 : 6.0); Value L__54038 = Value(array()); Value R__54039 = Value(array());
{ double e_54041 = 0.0;
for (; (e_54041 <= N8_54036); (e_54041 = (e_54041 + 1.0))) {
{
double u_54042 = (e_54041 / N8_54036);
(void)({ const Value t120216 = L__54038; ({ const Value t120217[] = {listed({Value((num(a2_54031) - f8524(u_54042, w_54035, n3_54034))), add(b_54032, Value((num(h4_54033) * u_54042)))})}; invoke(t120216, NM(5), SITE(81484), t120217, uint32_t(1)); }); });
(void)({ const Value t120218 = R__54039; ({ const Value t120219[] = {listed({add(a2_54031, Value((f8524(u_54042, w_54035, n3_54034) * 0.97))), add(b_54032, Value((num(h4_54033) * u_54042)))})}; invoke(t120218, NM(942), SITE(81485), t120219, uint32_t(1)); }); });
}
} }
(void)({ const Value t120220 = P14_54030; ({ const Value t120221[] = {Value((num(a2_54031) - 0.16)), Value((num(b_54032) - 0.2)), Value(0.32), Value((num(h4_54033) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t120220, NM(204), SITE(81486), t120221, uint32_t(6)); }); });
(void)({ const Value t120222 = P14_54030; ({ const Value t120223[] = {({ Arr* t120224 = array(2); spread(t120224, L__54038); spread(t120224, R__54039); Value{t120224}; }), ({ const Value t120225 = get(P14_54030, NM(956), SITE(81487)); ({ const Value t120226[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t120225, NM(245), SITE(81488), t120226, uint32_t(2)); }); })}; invoke(t120222, NM(203), SITE(81489), t120223, uint32_t(2)); }); });
(void)({ const Value t120227 = P14_54030; ({ const Value t120228[] = {({ Arr* t120229 = array(3); t120229->push(listed({add(a2_54031, Value((w_54035 * 0.1))), add(b_54032, Value((num(h4_54033) * 0.97)))})); spread(t120229, R__54039); t120229->push(listed({add(a2_54031, Value((w_54035 * 0.1))), b_54032})); Value{t120229}; }), Value(0.16)}; invoke(t120227, NM(210), SITE(81490), t120228, uint32_t(2)); }); });
if ((N8_54036 > 6.0)) {
{
Value l_54043 = Value(array()); Value d_54044 = Value(array());
{ double e_54045 = 0.0;
for (; (e_54045 < 26.0); (e_54045 = (e_54045 + 1.0))) {
{
double u_54046 = (0.05 + ((0.84 * num(({ double t120232 = e_54045; add(Value(t120232), ({ const Value t120231[] = {n3_54034, Value(e_54045), Value(6.0)}; call(G.hash_29, undefined, t120231, uint32_t(3)); })); }))) / 26.0)); Value x_54047 = add(a2_54031, Value(({ double t120234 = (f8524(u_54046, w_54035, n3_54034) * 1.5); (t120234 * (num(({ const Value t120233[] = {n3_54034, Value(e_54045), Value(7.0)}; call(G.hash_29, undefined, t120233, uint32_t(3)); })) - 0.5)); }))); double s2_54048 = (w_54035 * (0.16 + (0.14 * num(({ const Value t120235[] = {n3_54034, Value(e_54045), Value(8.0)}; call(G.hash_29, undefined, t120235, uint32_t(3)); })))));
(void)({ const Value t120236 = (truthy(double(i32(e_54045) & i32(1.0))) ? l_54043 : d_54044); ({ const Value t120237[] = {listed({listed({Value((num(x_54047) - s2_54048)), add(b_54032, Value((num(h4_54033) * u_54046)))}), listed({x_54047, add(add(b_54032, Value((num(h4_54033) * u_54046))), Value((s2_54048 * 1.1)))}), listed({add(x_54047, Value(s2_54048)), Value((num(add(b_54032, Value((num(h4_54033) * u_54046)))) - (s2_54048 * 0.2)))})})}; invoke(t120236, NM(5), SITE(81491), t120237, uint32_t(1)); }); });
}
} }
(void)({ const Value t120238 = P14_54030; ({ const Value t120239[] = {d_54044, ({ const Value t120240 = get(P14_54030, NM(956), SITE(81492)); ({ const Value t120241[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t120240, NM(188), SITE(81493), t120241, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_54030, NM(191), SITE(81494))))))}; invoke(t120238, NM(205), SITE(81495), t120239, uint32_t(3)); }); });
(void)({ const Value t120242 = P14_54030; ({ const Value t120243[] = {l_54043, ({ const Value t120244 = get(P14_54030, NM(956), SITE(81496)); ({ const Value t120245[] = {({ const Value t120246 = get(get(P14_54030, NM(956), SITE(81497)), NM(190), SITE(81498)); ({ const Value t120247[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t120246, NM(229), SITE(81499), t120247, uint32_t(1)); }); }), Value(0.4)}; invoke(t120244, NM(188), SITE(81500), t120245, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_54030, NM(191), SITE(81501))))))}; invoke(t120242, NM(205), SITE(81502), t120243, uint32_t(3)); }); });
}
}
return undefined;
}
// watercastle 54081
Value w8542(const Call& c) { Globals& G = *now_; (void)c;     Value K_54203 = c[0]; Value i_54204 = c[1]; Value T4_54205 = c[2]; 
Value R3_54206 = ({ const Value t120655[] = {K_54203}; call(G.river3_1442, undefined, t120655, uint32_t(1)); });
if (!truthy(R3_54206)) {
return undefined;
}
Value B8_54207 = ({ const Value t120656[] = {get(K_54203, NM(90), SITE(81713)), get(i_54204, NM(81), SITE(81714))}; call(G.far2_345, undefined, t120656, uint32_t(2)); }); Value z_54208 = ({ const Value t120657[] = {Value((150.0 + (230.0 * num(({ const Value t120658 = T4_54205; ({ const Value t120659[] = {Value(6.0)}; invoke(t120658, NM(97), SITE(81715), t120659, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B8_54207) - 60.0)))}; call(G.clamp_25, undefined, t120657, uint32_t(3)); });
if ((less(B8_54207, Value(200.0), 0) || ({ Value t120662 = ({ const Value t120660 = get(K_54203, NM(62), SITE(81716)); ({ const Value t120661[] = {get(i_54204, NM(81), SITE(81717)), z_54208}; invoke(t120660, NM(6), SITE(81718), t120661, uint32_t(2)); }); }); less(t120662, Value((num(get(R3_54206, NM(395), SITE(81719))) - 0.6)), 1); }))) {
return undefined;
}
double m3_54209 = ({ Value t120663 = get(K_54203, NM(154), SITE(81720)); (num(t120663) / num(add(z_54208, get(K_54203, NM(249), SITE(81721))))); }); Value P14_54210 = ({ Value t120671 = ({ Obj* t120664 = object(4); copyInto(t120664, T4_54205); t120664->put(NM(76), ({ const Value t120665 = K_54203; ({ const Value t120666[] = {get(i_54204, NM(81), SITE(81722)), z_54208}; invoke(t120665, NM(260), SITE(81723), t120666, uint32_t(2)); }); })); t120664->put(NM(33), ({ const Value t120667 = K_54203; ({ const Value t120668[] = {get(R3_54206, NM(395), SITE(81724)), z_54208}; invoke(t120667, NM(261), SITE(81725), t120668, uint32_t(2)); }); })); t120664->put(NM(191), Value(m3_54209)); Value{t120664}; }); f89(K_54203, t120671, made(SHAPE(171), {Value((less(({ const Value t120669 = T4_54205; ({ const Value t120670[] = {Value(1.0)}; invoke(t120669, NM(97), SITE(81726), t120670, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_54211 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_54212 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t120672 = P14_54210; ({ const Value t120673[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_1445}; invoke(t120672, NM(203), SITE(81727), t120673, uint32_t(2)); }); });
(void)({ const Value t120674 = P14_54210; ({ const Value t120675[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_54211}; invoke(t120674, NM(204), SITE(81728), t120675, uint32_t(5)); }); });
(void)({ const Value t120676 = P14_54210; ({ const Value t120677[] = {listed({({ const Value t120678 = global(NM(126), SITE(81729)); ({ const Value t120679[] = {made(SHAPE(9), {Value(67.0)}), Value(function(w8543, "", 2, {}, 2))}; invoke(t120678, NM(127), SITE(81730), t120679, uint32_t(2)); }); })}), s2_54211, Value(Jmax(1.0, (0.7 * m3_54209)))}; invoke(t120676, NM(205), SITE(81731), t120677, uint32_t(3)); }); });
(void)({ const Value t120680 = P14_54210; ({ const Value t120681[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_54204, NM(72), SITE(81732)), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t120680, NM(214), SITE(81733), t120681, uint32_t(10)); }); });
(void)({ const Value t120682 = P14_54210; ({ const Value t120683[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_54204, NM(72), SITE(81734)), Value(5.0)), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t120682, NM(214), SITE(81735), t120683, uint32_t(10)); }); });
(void)({ const Value t120684 = P14_54210; ({ const Value t120685[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_54204, NM(72), SITE(81736)), Value(6.0)), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t120684, NM(214), SITE(81737), t120685, uint32_t(10)); }); });
for (Walk t120686(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t120686.next();) { const Value t120687 = listOf(t120686.now()); Value a2_54215 = element(t120687, 0.0); Value w_54216 = element(t120687, 1.0); Value h4_54217 = element(t120687, 2.0);
{
(void)({ const Value t120688 = P14_54210; ({ const Value t120689[] = {a2_54215, Value(1.0), w_54216, h4_54217, s2_54211}; invoke(t120688, NM(215), SITE(81738), t120689, uint32_t(5)); }); });
(void)({ const Value t120690 = P14_54210; ({ const Value t120691[] = {listed({listed({Value((num(a2_54215) - 1.0)), add(h4_54217, Value(1.0))}), listed({add(a2_54215, Value((num(w_54216) / 2.0))), add(h4_54217, Value(9.0))}), listed({add(add(a2_54215, w_54216), Value(1.0)), add(h4_54217, Value(1.0))})}), ({ const Value t120692 = P14_54210; ({ const Value t120693[] = {tile_54212}; invoke(t120692, NM(209), SITE(81739), t120693, uint32_t(1)); }); })}; invoke(t120690, NM(203), SITE(81740), t120691, uint32_t(2)); }); });
}
}
(void)({ const Value t120694 = P14_54210; ({ const Value t120695[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_54211}; invoke(t120694, NM(204), SITE(81741), t120695, uint32_t(5)); }); });
(void)({ const Value t120696 = P14_54210; ({ const Value t120697[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t120698 = P14_54210; ({ const Value t120699[] = {tile_54212}; invoke(t120698, NM(209), SITE(81742), t120699, uint32_t(1)); }); })}; invoke(t120696, NM(203), SITE(81743), t120697, uint32_t(2)); }); });
(void)({ const Value t120700 = P14_54210; ({ const Value t120701[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_54211, tile_54212, Value(2.0), Value(0.6)}; invoke(t120700, NM(123), SITE(81744), t120701, uint32_t(9)); }); });
(void)({ const Value t120702 = P14_54210; ({ const Value t120703[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_54211, tile_54212, Value(1.0), Value(0.6)}; invoke(t120702, NM(123), SITE(81745), t120703, uint32_t(9)); }); });
for (Walk t120704(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t120704.next();) { const Value t120705 = listOf(t120704.now()); Value a2_54218 = element(t120705, 0.0); Value b_54219 = element(t120705, 1.0);
(void)({ const Value t120706 = P14_54210; ({ const Value t120707[] = {a2_54218, b_54219, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_54204, NM(72), SITE(81746)), a2_54218), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t120706, NM(214), SITE(81747), t120707, uint32_t(10)); }); });
}
(void)({ const Value t120708 = P14_54210; ({ const Value t120709[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_54204, NM(72), SITE(81748)), Value(2.0))}; invoke(t120708, NM(214), SITE(81749), t120709, uint32_t(9)); }); });
(void)({ const Value t120710 = P14_54210; ({ const Value t120711[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_54209)))}; invoke(t120710, NM(205), SITE(81750), t120711, uint32_t(3)); }); });
(void)({ const Value t120712 = P14_54210; ({ const Value t120713[] = {({ const Value t120714 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t120715[] = {Value(function(w8544, "", 1, {}, 2))}; invoke(t120714, NM(41), SITE(81751), t120715, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_54209)))}; invoke(t120712, NM(205), SITE(81752), t120713, uint32_t(3)); }); });
(void)({ const Value t120716 = P14_54210; ({ const Value t120717[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t120716, NM(203), SITE(81753), t120717, uint32_t(2)); }); });
(void)({ const Value t120718 = P14_54210; ({ const Value t120719[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t120718, NM(212), SITE(81754), t120719, uint32_t(3)); }); });
(void)({ const Value t120720 = P14_54210; ({ const Value t120721[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P14_54210, NM(196), SITE(81755)), Value(0.9)}; invoke(t120720, NM(205), SITE(81756), t120721, uint32_t(3)); }); });
(void)({ const Value t120722 = P14_54210; ({ const Value t120723[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t120722, NM(203), SITE(81757), t120723, uint32_t(3)); }); });
(void)({ const Value t120724[] = {K_54203, P14_54210, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_273, undefined, t120724, uint32_t(5)); });
return undefined;
}
// ink 54505
Value f8575(Value q2_54494, Value css11_54478, Value K_54472) { Globals& G = *now_; 
return ({ const Value t121556[] = {({ const Value t121557 = K_54472; ({ const Value t121558[] = {({ const Value t121559 = get(K_54472, NM(190), SITE(82273)); ({ const Value t121560[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t121559, NM(229), SITE(82274), t121560, uint32_t(1)); }); }), get(get(K_54472, NM(190), SITE(82275)), NM(238), SITE(82276)), Value((0.5 * num(({ const Value t121561[] = {get(q2_54494, NM(191), SITE(82277)), Value(2.0), Value(0.2)}; call(G.ease_28, undefined, t121561, uint32_t(3)); }))))}; invoke(t121557, NM(189), SITE(82278), t121558, uint32_t(3)); }); })}; call(css11_54478, undefined, t121556, uint32_t(1)); });
}
// open3 55401
Value w8687(const Call& c) { Globals& G = *now_; (void)c;     Value e_55026 = c[0]; 
return ({ const Value t122755 = ({ const Value t122753[] = {e_55026}; call(G.warm4_1517, undefined, t122753, uint32_t(1)); }); !truthy(t122755) ? t122755 : ({ const Value t122754[] = {e_55026}; call(G.day2_1518, undefined, t122754, uint32_t(1)); }); });
}
// function 55938
Value w8744(const Call& c) { (void)c;     Value a2_55241 = c[0]; 
return listed({listed({a2_55241, Value(0.0)}), listed({a2_55241, Value(1.05)})});
}
// function 56335
Value w8782(const Call& c) { (void)c;     Value e_55397 = c[0]; 
return Value(less(get(get(e_55397, NM(91), SITE(83488)), NM(338), SITE(83489)), Value(1700.0), 0));
}
// function 56573
Value w8799(const Call& c) { (void)c;   const Value h4_55457 = c.fn->held_()[0];  Value i_55458 = c[0]; 
return ({ const Value t123669[] = {({ const Value t123670 = h4_55457; ({ const Value t123671[] = {i_55458, add(i_55458, Value(2.0))}; invoke(t123670, NM(187), SITE(83601), t123671, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(83600)), undefined, t123669, uint32_t(2)); });
}
// rider4 57778
Value w8895(const Call& c) { Globals& G = *now_; (void)c;     Value K_56015 = c[0]; Value X_56016 = c[1]; Value z_56017 = c[2]; Value dir_56018 = c[3]; Value seed2_56019 = c[4]; Value walk4_56020 = c[5]; 
double m3_56021 = ({ Value t125332 = get(K_56015, NM(154), SITE(84603)); (num(t125332) / num(add(z_56017, get(K_56015, NM(249), SITE(84604))))); }); Value x_56022 = ({ const Value t125333 = K_56015; ({ const Value t125334[] = {X_56016, z_56017}; invoke(t125333, NM(260), SITE(84605), t125334, uint32_t(2)); }); }); Value y_56023 = ({ const Value t125335 = K_56015; ({ const Value t125336[] = {({ const Value t125337 = get(K_56015, NM(62), SITE(84606)); ({ const Value t125338[] = {X_56016, z_56017}; invoke(t125337, NM(6), SITE(84607), t125338, uint32_t(2)); }); }), z_56017}; invoke(t125335, NM(261), SITE(84608), t125336, uint32_t(2)); }); }); Value P14_56024 = ({ const Value t125339[] = {K_56015, x_56022, y_56023, Value(m3_56021), ({ const Value t125340 = K_56015; ({ const Value t125341[] = {get(K_56015, NM(195), SITE(84609)), Value(0.85)}; invoke(t125340, NM(188), SITE(84610), t125341, uint32_t(2)); }); }), dir_56018}; call(G.pen3_1569, undefined, t125339, uint32_t(6)); }); Value o_56025 = ({ const Value t125342 = K_56015; ({ const Value t125343[] = {seed2_56019}; invoke(t125342, NM(323), SITE(84611), t125343, uint32_t(1)); }); }); double bob_56027 = (equal(walk4_56020, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk4_56020) * 2.0)))); const Value t125344 = K_56015; needObject(t125344); Value c2_56028 = get(t125344, NM(99), SITE(84612));
(void)({ const Value t125345 = K_56015; ({ const Value t125346[] = {TX(1799), X_56016, z_56017, made(SHAPE(434), {dir_56018, walk4_56020, Value(((equal(walk4_56020, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_56015, NM(94), SITE(84613))) * 0.13)), seed2_56019))) > 0.3)) ? 1.0 : 0.0)), ({ Value t125347 = listed({TX(6674), TX(423), TX(6675), TX(6676)}); element(t125347, Jmod(num(seed2_56019), 4.0)); }), TX(6677), add(Value((num(get(K_56015, NM(94), SITE(84614))) * 1.4)), seed2_56019)})}; invoke(t125345, NM(914), SITE(84615), t125346, uint32_t(4)); }); });
(void)({ const Value t125348 = TX(70); set(c2_56028, NM(130), t125348, SITE(84616)); t125348; });
Value leg3_56029 = listed({listed({Value(0.02), Value((1.66 + bob_56027))}), listed({Value(0.26), Value((1.22 + bob_56027))}), listed({Value(0.14), Value((0.82 + bob_56027))}), listed({Value(0.3), Value((0.8 + bob_56027))})}); double w_56030 = Jmax(1.3, (0.15 * m3_56021));
(void)({ const Value t125349 = P14_56024; ({ const Value t125350[] = {listed({leg3_56029}), ({ const Value t125351 = K_56015; ({ const Value t125352[] = {get(K_56015, NM(195), SITE(84617)), Value(0.8)}; invoke(t125351, NM(188), SITE(84618), t125352, uint32_t(2)); }); }), Value((w_56030 + 1.4))}; invoke(t125349, NM(205), SITE(84619), t125350, uint32_t(3)); }); });
(void)({ const Value t125353 = P14_56024; ({ const Value t125354[] = {listed({leg3_56029}), f8896(get(o_56025, NM(103), SITE(84620)), K_56015, z_56017), Value(w_56030)}; invoke(t125353, NM(205), SITE(84621), t125354, uint32_t(3)); }); });
(void)({ const Value t125355 = P14_56024; ({ const Value t125356[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_56027))}), listed({Value(0.03), Value((2.2 + bob_56027))})})}), f8896(get(o_56025, NM(102), SITE(84622)), K_56015, z_56017), Value(Jmax(2.0, (0.26 * m3_56021)))}; invoke(t125355, NM(205), SITE(84623), t125356, uint32_t(3)); }); });
(void)({ const Value t125357 = P14_56024; ({ const Value t125358[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_56027))}), listed({Value(0.2), Value((1.86 + bob_56027))}), listed({Value(0.46), Value((1.84 + bob_56027))})})}), f8896(get(o_56025, NM(102), SITE(84624)), K_56015, z_56017), Value(Jmax(1.1, (0.1 * m3_56021)))}; invoke(t125357, NM(205), SITE(84625), t125358, uint32_t(3)); }); });
(void)({ const Value t125359 = P14_56024; ({ const Value t125360[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_56027))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t125361 = K_56015; ({ const Value t125362[] = {get(K_56015, NM(195), SITE(84626)), Value(0.6)}; invoke(t125361, NM(188), SITE(84627), t125362, uint32_t(2)); }); }), Value(0.7)}; invoke(t125359, NM(205), SITE(84628), t125360, uint32_t(3)); }); });
(void)({ const Value t125363 = P14_56024; ({ const Value t125364[] = {Value(0.05), Value((2.4 + bob_56027)), Value(0.125), f8896(get(o_56025, NM(105), SITE(84629)), K_56015, z_56017)}; invoke(t125363, NM(207), SITE(84630), t125364, uint32_t(4)); }); });
(void)({ const Value t125365 = P14_56024; ({ const Value t125366[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_56027))}), listed({Value((-0.08)), Value((2.47 + bob_56027))}), listed({Value((-0.06)), Value((2.66 + bob_56027))}), listed({Value(0.14), Value((2.66 + bob_56027))}), listed({Value(0.17), Value((2.47 + bob_56027))}), listed({Value(0.32), Value((2.45 + bob_56027))}), listed({Value(0.3), Value((2.42 + bob_56027))}), listed({Value((-0.18)), Value((2.42 + bob_56027))})}), f8896(({ Value t125367 = G.HATS2_1606; element(t125367, Jmod(num(seed2_56019), 4.0)); }), K_56015, z_56017), Value((m3_56021 > 6.0))}; invoke(t125365, NM(203), SITE(84631), t125366, uint32_t(3)); }); });
(void)({ const Value t125368 = TX(647); set(c2_56028, NM(130), t125368, SITE(84632)); t125368; });
return undefined;
}
// function 58908
Value w9012(const Call& c) { (void)c;   const Value t_56582 = c.fn->held_()[0]; const double room7_56584 = num(c.fn->held_()[1]); const Value busy3_56585 = c.fn->held_()[2];  const Value t126578 = listOf(c[0]); Value h4_56590 = element(t126578, 0.0); const Value t126579 = listOf(element(t126578, 1.0)); Value what_56591 = element(t126579, 0.0); Value z_56592 = element(t126579, 1.0); Value i_56593 = c[1]; 
Value s2_56594 = ({ Value t126581 = add(get(t_56582, NM(81), SITE(85370)), Value(350.0)); add(t126581, Value((room7_56584 * num(({ Value t126580 = add(i_56593, Value(0.3)); add(t126580, Value((0.4 * num(h4_56590)))); }))))); });
for (Walk t126582(busy3_56585); t126582.next();) { Value q2_56595 = t126582.now();
if ((std::fabs(({ Value t126583 = get(q2_56595, NM(81), SITE(85371)); (num(t126583) - num(s2_56594)); })) < 190.0)) {
(void)(s2_56594 = ({ Value t126585 = get(q2_56595, NM(81), SITE(85372)); add(t126585, Value((({ Value t126584 = s2_56594; less(t126584, get(q2_56595, NM(81), SITE(85373)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1484), {what_56591, z_56592, s2_56594, Value(double(i32((num(h4_56590) * 10000.0)) | i32(0.0))), TX(159)});
}
// placed3 59198
Value w9031(const Call& c) { (void)c;     Value things20_56645 = c[0]; 
return ({ const Value t126659 = global(NM(2), SITE(85453)); ({ const Value t126660[] = {({ const Value t126663 = ({ const Value t126661 = global(NM(2), SITE(85454)); ({ const Value t126662[] = {things20_56645}; invoke(t126661, NM(3), SITE(85455), t126662, uint32_t(1)); }); }); ({ const Value t126664[] = {Value(function(w9032, "", 1, {}, 2))}; invoke(t126663, NM(41), SITE(85456), t126664, uint32_t(1)); }); })}; invoke(t126659, NM(1053), SITE(85457), t126660, uint32_t(1)); }); });
}
// function 60406
Value w9118(const Call& c) { (void)c;   const Value a2_56985 = c.fn->held_()[0]; const Value b_56986 = c.fn->held_()[1]; const Value h4_56988 = c.fn->held_()[2];  Value __56989 = c[0]; Value e_56990 = c[1]; 
return listed({listed({({ Value t127297 = add(a2_56985, Value(0.9)); add(t127297, Value((num(e_56990) * 1.6))); }), Value((num(add(b_56986, h4_56988)) - 0.8))}), listed({({ Value t127298 = add(a2_56985, Value(0.9)); add(t127298, Value((num(e_56990) * 1.6))); }), Value((num(add(b_56986, h4_56988)) - 0.55))})});
}
// function 60430
Value w9121(const Call& c) { (void)c;   const double a2_56998 = num(c.fn->held_()[0]); const double b_56999 = num(c.fn->held_()[1]);  Value __57000 = c[0]; Value q2_57001 = c[1]; 
return listed({listed({Value(((a2_56998 + 1.0) + (num(q2_57001) * 1.4))), Value((b_56999 - 1.0))}), listed({Value(((a2_56998 + 1.0) + (num(q2_57001) * 1.4))), Value(((b_56999 + 5.4) + (num(q2_57001) * 0.34)))})});
}
// crowd 62041
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value K_58011 = c[0]; Value q2_58012 = c[1]; Value T4_58013 = c[2]; 
double n3_58014 = (less(get(get(K_58011, NM(190), SITE(87551)), NM(179), SITE(87552)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_58011, NM(91), SITE(87553)), NM(69), SITE(87554)), Value(0.5), 1)) {
return ({ const Value t130087[] = {K_58011, q2_58012, Value(1.0), Value(6.0)}; call(G.walkers_1757, undefined, t130087, uint32_t(4)); });
}
(void)({ const Value t130088[] = {K_58011, q2_58012, Value(n3_58014), Value(5.0)}; call(G.walkers_1757, undefined, t130088, uint32_t(4)); });
return undefined;
}
// chipmunk 62456
Value w9331(const Call& c) { Globals& G = *now_; (void)c;     Value K_58252 = c[0]; Value q2_58253 = c[1]; Value T4_58254 = c[2]; 
double u_58255 = Jmod((num(get(K_58252, NM(94), SITE(87925))) * 0.3), 1.0); double a2_58256 = ((-2.0) + (4.0 * num(({ const Value t130709[] = {Value(u_58255), Value(0.3), Value(0.55)}; call(G.ease_28, undefined, t130709, uint32_t(3)); }))));
Value P14_58257 = f89(K_58252, T4_58254, undefined); double h4_58258 = (((u_58255 > 0.3) && (u_58255 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_58252, NM(94), SITE(87926))) * 20.0)))) : 0.0); double up6_58259 = ((u_58255 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t130710 = T4_58254; ({ const Value t130711[] = {({ Value t130712 = get(T4_58254, NM(0), SITE(87927)); add(t130712, Value((a2_58256 * num(get(T4_58254, NM(191), SITE(87928)))))); }), get(T4_58254, NM(33), SITE(87929)), Value(0.16)}; invoke(t130710, NM(281), SITE(87930), t130711, uint32_t(3)); }); });
(void)({ const Value t130713 = P14_58257; ({ const Value t130714[] = {Value(a2_58256), Value(function(w9332, "", 0, {P14_58257, Value(h4_58258), T4_58254, Value(up6_58259)}, 2))}; invoke(t130713, NM(200), SITE(87931), t130714, uint32_t(2)); }); });
return undefined;
}
// rafts 63535
Value w9441(const Call& c) { Globals& G = *now_; (void)c;     Value K_58950 = c[0]; Value q2_58951 = c[1]; Value T4_58952 = c[2]; 
Value R3_58953 = ({ const Value t132601 = get(({ Value t132599 = get(K_58950, NM(344), SITE(89090)); element(t132599, get(K_58950, NM(345), SITE(89091))); }), NM(394), SITE(89092)); truthy(t132601) ? t132601 : get(({ Value t132600 = get(K_58950, NM(344), SITE(89093)); element(t132600, get(K_58950, NM(347), SITE(89094))); }), NM(394), SITE(89095)); });
if (!truthy(R3_58953)) {
return undefined;
}
{ double b_58954 = 0.0;
for (; (b_58954 < 2.0); (b_58954 = (b_58954 + 1.0))) {
{
Value x_58955 = ({ double t132607 = ({ double t132603 = (num(get(q2_58951, NM(81), SITE(89096))) - 60.0); (t132603 + (b_58954 * 13.0)); }); add(Value(t132607), ({ const Value t132604[] = {K_58950, Value(460.0), Value(2.2), ({ const Value t132605 = T4_58952; ({ const Value t132606[] = {Value(1.0)}; invoke(t132605, NM(97), SITE(89097), t132606, uint32_t(1)); }); }), Value(1.0)}; call(G.run_268, undefined, t132604, uint32_t(5)); })); }); Value z_58956 = ({ Value t132608 = get(q2_58951, NM(74), SITE(89098)); add(t132608, Value((b_58954 * 5.0))); }); double m3_58957 = ({ Value t132609 = get(K_58950, NM(154), SITE(89099)); (num(t132609) / num(add(z_58956, get(K_58950, NM(249), SITE(89100))))); }); Value X_58958 = ({ const Value t132610 = K_58950; ({ const Value t132611[] = {x_58955, z_58956}; invoke(t132610, NM(260), SITE(89101), t132611, uint32_t(2)); }); });
if (((({ Value t132614 = ({ const Value t132612 = get(K_58950, NM(62), SITE(89102)); ({ const Value t132613[] = {x_58955, z_58956}; invoke(t132612, NM(6), SITE(89103), t132613, uint32_t(2)); }); }); less(t132614, Value((num(get(R3_58953, NM(395), SITE(89104))) - 0.5)), 1); }) || less(X_58958, Value((num(get(get(K_58950, NM(204), SITE(89105)), NM(0), SITE(89106))) - 90.0)), 0)) || less(X_58958, add(get(K_58950, NM(264), SITE(89107)), Value(90.0)), 1))) {
continue;
}
double w_58959 = ({ double t132615 = (num(get(K_58950, NM(94), SITE(89108))) * 1.5); (t132615 + (b_58954 * 2.0)); }); Value P14_58960 = ({ const Value t132616 = global(NM(2), SITE(89109)); ({ const Value t132617[] = {f89(K_58950, ({ Obj* t132618 = object(4); copyInto(t132618, T4_58952); t132618->put(NM(0), X_58958); t132618->put(NM(33), ({ const Value t132619 = K_58950; ({ const Value t132620[] = {add(get(R3_58953, NM(395), SITE(89110)), Value((0.14 * std::sin(w_58959)))), z_58956}; invoke(t132619, NM(261), SITE(89111), t132620, uint32_t(2)); }); })); t132618->put(NM(191), Value(m3_58957)); Value{t132618}; }), undefined), made(SHAPE(399), {K_58950})}; invoke(t132616, NM(400), SITE(89112), t132617, uint32_t(2)); }); }); Value c2_58961 = ({ const Value t132623 = ({ Value t132622 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t132622, double(i32(Jmod(num(({ Value t132621 = get(q2_58951, NM(78), SITE(89113)); add(t132621, Value(b_58954)); })), 3.0)) & i32(3.0))); }); truthy(t132623) ? t132623 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t132624 = P14_58960; ({ const Value t132625[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_58961}; invoke(t132624, NM(203), SITE(89114), t132625, uint32_t(2)); }); });
(void)({ const Value t132626 = P14_58960; ({ const Value t132627[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t132626, NM(205), SITE(89115), t132627, uint32_t(3)); }); });
for (Walk t132628(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t132628.next();) { const Value t132629 = listOf(t132628.now()); Value a2_58962 = element(t132629, 0.0); Value o_58963 = element(t132629, 1.0);
{
(void)({ const Value t132630 = P14_58960; ({ const Value t132631[] = {Value((num(a2_58962) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_58963) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t132630, NM(204), SITE(89116), t132631, uint32_t(6)); }); });
(void)({ const Value t132632 = P14_58960; ({ const Value t132633[] = {a2_58962, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t132632, NM(207), SITE(89117), t132633, uint32_t(5)); }); });
(void)({ const Value t132634 = P14_58960; ({ const Value t132635[] = {Value((num(a2_58962) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_58963) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t132634, NM(204), SITE(89118), t132635, uint32_t(6)); }); });
}
}
(void)({ const Value t132636 = P14_58960; ({ const Value t132637[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t132638 = K_58950; ({ const Value t132639[] = {({ const Value t132640 = K_58950; ({ const Value t132641[] = {get(get(K_58950, NM(190), SITE(89119)), NM(62), SITE(89120)), G.WHITE2_261, Value((0.5 * num(get(get(K_58950, NM(190), SITE(89121)), NM(223), SITE(89122)))))}; invoke(t132640, NM(189), SITE(89123), t132641, uint32_t(3)); }); }), Value(0.5)}; invoke(t132638, NM(188), SITE(89124), t132639, uint32_t(2)); }); }), Value(1.0)}; invoke(t132636, NM(205), SITE(89125), t132637, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 63919
Value w9456(const Call& c) { (void)c;     Value r_59010 = c[0]; 
return (less(r_59010, Value(0.34), 0) ? listed({TX(6951), Value(4.0), Value(9.0)}) : (less(r_59010, Value(0.84), 0) ? listed({TX(6772), Value(1.0), Value(2.4)}) : listed({TX(6773), Value(0.8), Value(1.8)})));
}
// papyrus 64419
Value w9522(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132985[] = {({ const Value t132986[] = {Value(5.0), G.reed_1811}; call(G.set5_1792, undefined, t132986, uint32_t(2)); })}; call(G.bare_1816, undefined, t132985, uint32_t(1)); });
}
// shoreline 66164
Value w9732(const Call& c) { Globals& G = *now_; (void)c;     Value K_60363 = c[0]; Value i_60364 = c[1]; Value T4_60365 = c[2]; Value d_60366 = c[3]; 
Value z_60367 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t136014[] = {get(get(K_60363, NM(90), SITE(91191)), NM(72), SITE(91192)), Value(620.0), Value((num(get(i_60364, NM(81), SITE(91193))) / 900.0))}; call(G.noise_30, undefined, t136014, uint32_t(3)); })))))), d_60366); double m3_60368 = ({ Value t136015 = get(K_60363, NM(154), SITE(91194)); (num(t136015) / num(add(z_60367, get(K_60363, NM(249), SITE(91195))))); });
return ({ Obj* t136016 = object(4); copyInto(t136016, T4_60365); t136016->put(NM(74), z_60367); t136016->put(NM(191), Value(m3_60368)); t136016->put(NM(76), ({ const Value t136017 = K_60363; ({ const Value t136018[] = {get(i_60364, NM(81), SITE(91196)), z_60367}; invoke(t136017, NM(260), SITE(91197), t136018, uint32_t(2)); }); })); Value{t136016}; });
}
// firewood 66833
Value w9795(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60569 = c[0]; 
const Value t136564 = S37_60569; needObject(t136564); Value P14_60570 = get(t136564, NM(601), SITE(91531)); Value mat5_60571 = get(t136564, NM(197), SITE(91532)); Value r_60572 = get(t136564, NM(97), SITE(91533)); Value K_60573 = get(t136564, NM(956), SITE(91534));
{ double e_60574 = 0.0;
for (; (e_60574 < 4.0); (e_60574 = (e_60574 + 1.0))) {
{
double x_60575 = ((-2.0) + (e_60574 * 0.92)); double y_60576 = ((e_60574 == 3.0) ? 0.5 : 0.0); double w_60577 = 0.8;
(void)({ const Value t136566 = P14_60570; ({ const Value t136567[] = {listed({listed({Value((x_60575 - (w_60577 / 2.0))), Value(y_60576)}), listed({Value(((x_60575 - (w_60577 / 2.0)) - 0.04)), Value((y_60576 + 0.5))}), listed({Value(((x_60575 + (w_60577 / 2.0)) + 0.04)), Value((y_60576 + 0.52))}), listed({Value((x_60575 + (w_60577 / 2.0))), Value(y_60576)})}), ({ const Value t136568[] = {listed({Value((142.0 + (10.0 * num(({ const Value t136569[] = {Value(e_60574)}; call(r_60572, undefined, t136569, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_60571, undefined, t136568, uint32_t(1)); })}; invoke(t136566, NM(203), SITE(91535), t136567, uint32_t(2)); }); });
if (truthy(get(S37_60569, NM(349), SITE(91536)))) {
{
Value l_60578 = Value(array());
{ double k_60579 = 0.0;
for (; (k_60579 < 5.0); (k_60579 = (k_60579 + 1.0))) {
(void)({ const Value t136571 = l_60578; ({ const Value t136572[] = {listed({listed({Value((x_60575 - (w_60577 / 2.0))), Value(((y_60576 + 0.08) + (k_60579 * 0.09)))}), listed({Value((x_60575 + (w_60577 / 2.0))), Value(((y_60576 + 0.1) + (k_60579 * 0.085)))})})}; invoke(t136571, NM(5), SITE(91537), t136572, uint32_t(1)); }); });
} }
(void)({ const Value t136573 = P14_60570; ({ const Value t136574[] = {l_60578, ({ const Value t136575[] = {S37_60569, Value(0.28)}; call(G.K__1885, undefined, t136575, uint32_t(2)); }), Value(0.7)}; invoke(t136573, NM(205), SITE(91538), t136574, uint32_t(3)); }); });
(void)({ const Value t136576 = P14_60570; ({ const Value t136577[] = {listed({listed({listed({Value((x_60575 - 0.2)), Value(y_60576)}), listed({Value((x_60575 - 0.2)), Value((y_60576 + 0.5))})}), listed({listed({Value((x_60575 + 0.22)), Value(y_60576)}), listed({Value((x_60575 + 0.22)), Value((y_60576 + 0.5))})})}), ({ const Value t136578[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_60571, undefined, t136578, uint32_t(1)); }), Value(1.1)}; invoke(t136576, NM(205), SITE(91539), t136577, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t136579 = S37_60569; ({ const Value t136580[] = {Value(function(w9796, "", 0, {P14_60570, mat5_60571}, 2))}; invoke(t136579, NM(1003), SITE(91540), t136580, uint32_t(1)); }); });
(void)({ const Value t136581 = S37_60569; ({ const Value t136582[] = {Value(function(w9797, "", 0, {K_60573, S37_60569}, 2))}; invoke(t136581, NM(1003), SITE(91541), t136582, uint32_t(1)); }); });
return undefined;
}
// lines 67276
Value w9854(const Call& c) { (void)c;   const Value c2_60749 = c.fn->held_()[0]; const Value X_60750 = c.fn->held_()[1]; const Value Y_60751 = c.fn->held_()[2]; const Value ink_60747 = c.fn->held_()[3]; const Value x_60744 = c.fn->held_()[4]; const Value m3_60746 = c.fn->held_()[5]; const Value dir_60748 = c.fn->held_()[6]; const Value y_60745 = c.fn->held_()[7];  Value l_60758 = c[0]; Value col_60759 = c[1]; Value w_60760 = c[2]; 
(void)({ const Value t137176 = c2_60749; invoke(t137176, NM(132), SITE(91907), nullptr, uint32_t(0)); });
for (Walk t137177(l_60758); t137177.next();) { Value q2_60762 = t137177.now();
{ double i_60763 = 0.0;
for (; ({ double t137179 = i_60763; less(Value(t137179), lengthOf(q2_60762, SITE(91908)), 0); }); (i_60763 = (i_60763 + 1.0))) {
(void)({ const Value t137180 = c2_60749; const Value t137181 = element(t137180, (truthy(i_60763) ? TX(87) : TX(88))); ({ const Value t137182[] = {f9851(element(element(q2_60762, i_60763), 0.0), x_60744, m3_60746, dir_60748), Value(f9852(element(element(q2_60762, i_60763), 1.0), y_60745, m3_60746))}; call(t137181, t137180, t137182, uint32_t(2)); }); });
} }
}
(void)({ const Value t137184 = ({ const Value t137183 = col_60759; truthy(t137183) ? t137183 : ink_60747; }); set(c2_60749, NM(131), t137184, SITE(91909)); t137184; });
Value o_60761 = get(c2_60749, NM(135), SITE(91910));
(void)({ const Value t137186 = ({ const Value t137185 = w_60760; truthy(t137185) ? t137185 : o_60761; }); set(c2_60749, NM(135), t137186, SITE(91911)); t137186; });
(void)({ const Value t137187 = c2_60749; invoke(t137187, NM(136), SITE(91912), nullptr, uint32_t(0)); });
(void)({ const Value t137188 = o_60761; set(c2_60749, NM(135), t137188, SITE(91913)); t137188; });
return undefined;
}
// towering 67727
Value w9899(const Call& c) { Globals& G = *now_; (void)c;     Value sd_60987 = c[0]; Value X_60988 = c[1]; Value share6_60989 = c[2]; 
return Value(({ Value t137588 = ({ const Value t137587[] = {sd_60987, Value(1910.0), Value((num(X_60988) / 5200.0))}; call(G.noise_30, undefined, t137587, uint32_t(3)); }); less(t137588, Value(((1.0 - (2.0 * num(share6_60989))) * 0.42)), 1); }));
}
// junk 68689
Value w9935(const Call& c) { Globals& G = *now_; (void)c;     Value K_61366 = c[0]; Value i_61367 = c[1]; Value T4_61368 = c[2]; 
const Value t138729 = T4_61368; needObject(t138729); Value r_61369 = get(t138729, NM(97), SITE(92842)); const Value t138730 = K_61366; needObject(t138730); Value c2_61370 = get(t138730, NM(99), SITE(92843)); Value css11_61371 = get(t138730, NM(188), SITE(92844)); Value L2_61372 = get(t138730, NM(190), SITE(92845)); const Value t138734 = listOf(({ const Value t138731[] = {({ Value t138733 = get(K_61366, NM(94), SITE(92846)); add(t138733, Value((400.0 * num(({ const Value t138732[] = {Value(1.0)}; call(r_61369, undefined, t138732, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_1712, undefined, t138731, uint32_t(4)); })); Value u_61373 = element(t138734, 0.0); Value off3_61374 = element(t138734, 1.0); Value turned3_61375 = element(t138734, 2.0); Value y_61376 = ({ const Value t138735 = K_61366; ({ const Value t138736[] = {Value(0.0), add(get(i_61367, NM(74), SITE(92847)), off3_61374)}; invoke(t138735, NM(261), SITE(92848), t138736, uint32_t(2)); }); }); Value x_61377 = ({ const Value t138737 = K_61366; ({ const Value t138738[] = {add(get(i_61367, NM(81), SITE(92849)), u_61373), add(get(i_61367, NM(74), SITE(92850)), off3_61374)}; invoke(t138737, NM(260), SITE(92851), t138738, uint32_t(2)); }); }); double m3_61378 = Jmax((({ Value t138740 = get(K_61366, NM(154), SITE(92852)); (num(t138740) / num(({ Value t138739 = add(get(i_61367, NM(74), SITE(92853)), off3_61374); add(t138739, get(K_61366, NM(249), SITE(92854))); }))); }) * 1.25), 0.5); Value P14_61379 = ({ const Value t138741[] = {K_61366, x_61377, y_61376, Value(m3_61378), get(T4_61368, NM(195), SITE(92855)), ({ const Value t138742[] = {turned3_61375, Value(0.3)}; call(G.broad_1713, undefined, t138742, uint32_t(2)); })}; call(G.pen4_1916, undefined, t138741, uint32_t(6)); });
(void)({ const double t138743 = 0.9; set(c2_61370, NM(135), Value(t138743), SITE(92856)); t138743; });
(void)({ const Value t138744[] = {K_61366, x_61377, y_61376, Value((27.0 * m3_61378)), Value((3.0 * m3_61378)), Value(0.3)}; call(G.mirrorOf_1963, undefined, t138744, uint32_t(6)); });
(void)({ const Value t138745 = P14_61379; ({ const Value t138746[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t138747 = T4_61368; ({ const Value t138748[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t138747, NM(197), SITE(92857), t138748, uint32_t(1)); }); })}; invoke(t138745, NM(456), SITE(92858), t138746, uint32_t(2)); }); });
(void)({ const Value t138749 = P14_61379; ({ const Value t138750[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t138751 = T4_61368; ({ const Value t138752[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t138751, NM(197), SITE(92859), t138752, uint32_t(1)); }); })}; invoke(t138749, NM(204), SITE(92860), t138750, uint32_t(5)); }); });
if ((m3_61378 > 0.8)) {
{ double e_61385 = 0.0;
for (; (e_61385 < 7.0); (e_61385 = (e_61385 + 1.0))) {
(void)({ const Value t138754 = P14_61379; ({ const Value t138755[] = {Value(((-8.4) + (e_61385 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t138756[] = {K_61366, ({ const Value t138757[] = {Value((10.0 + e_61385))}; call(r_61369, undefined, t138757, uint32_t(1)); })}; call(G.pane3_1915, undefined, t138756, uint32_t(2)); }), Value(false)}; invoke(t138754, NM(204), SITE(92861), t138755, uint32_t(6)); }); });
} }
}
(void)f9936((-7.0), 14.0, 6.5, P14_61379, T4_61368, m3_61378, css11_61371);
(void)f9936(0.6, 19.0, 8.6, P14_61379, T4_61368, m3_61378, css11_61371);
(void)f9936(8.8, 13.0, 6.0, P14_61379, T4_61368, m3_61378, css11_61371);
if (less(get(L2_61372, NM(179), SITE(92862)), Value(0.01), 1)) {
{
(void)({ const Value t138758[] = {K_61366, P14_61379, ({ const Value t138759 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t138760[] = {Value(function(w9938, "", 1, {}, 2))}; invoke(t138759, NM(41), SITE(92863), t138760, uint32_t(1)); }); }), G.WARM11_1907, Value(1.0), Value(1.4)}; call(G.lampRow_1966, undefined, t138758, uint32_t(6)); });
(void)({ const Value t138762 = ({ const Value t138761[] = {G.WARM11_1907, Value((0.2 * num(get(L2_61372, NM(179), SITE(92864)))))}; call(css11_61371, undefined, t138761, uint32_t(2)); }); set(c2_61370, NM(49), t138762, SITE(92865)); t138762; });
for (Walk t138763(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t138763.next();) { Value a2_61387 = t138763.now();
(void)({ const Value t138764 = c2_61370; ({ const Value t138765[] = {({ const Value t138766 = P14_61379; ({ const Value t138767[] = {a2_61387}; invoke(t138766, NM(76), SITE(92866), t138767, uint32_t(1)); }); }), add(y_61376, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t138764, NM(235), SITE(92867), t138765, uint32_t(4)); }); });
}
}
}
return undefined;
}
// barber 69456
Value w9997(const Call& c) { Globals& G = *now_; (void)c;     Value K_61945 = c[0]; Value q2_61946 = c[1]; Value T4_61947 = c[2]; 
Value P14_61948 = ({ const Value t140396[] = {K_61945, get(T4_61947, NM(0), SITE(94004)), get(T4_61947, NM(33), SITE(94005)), get(T4_61947, NM(191), SITE(94006)), get(T4_61947, NM(196), SITE(94007))}; call(G.pen4_1916, undefined, t140396, uint32_t(5)); }); Value f3_61949 = get(T4_61947, NM(134), SITE(94008));
(void)({ const Value t140397 = P14_61948; ({ const Value t140398[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t140399[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_61949, undefined, t140399, uint32_t(1)); })}; invoke(t140397, NM(204), SITE(94009), t140398, uint32_t(5)); }); });
(void)({ const Value t140400 = P14_61948; ({ const Value t140401[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t140402 = K_61945; ({ const Value t140403[] = {({ const Value t140404 = K_61945; ({ const Value t140405[] = {get(get(K_61945, NM(190), SITE(94010)), NM(238), SITE(94011)), G.WHITE12_1906, Value(0.3)}; invoke(t140404, NM(189), SITE(94012), t140405, uint32_t(3)); }); })}; invoke(t140402, NM(188), SITE(94013), t140403, uint32_t(1)); }); })}; invoke(t140400, NM(204), SITE(94014), t140401, uint32_t(5)); }); });
(void)({ const Value t140406[] = {K_61945, P14_61948, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t140407[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_61949, undefined, t140407, uint32_t(1)); })}; call(G.tarp2_1970, undefined, t140406, uint32_t(6)); });
(void)({ const Value t140408 = P14_61948; ({ const Value t140409[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t140410[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_61949, undefined, t140410, uint32_t(1)); })}; invoke(t140408, NM(204), SITE(94015), t140409, uint32_t(5)); }); });
(void)({ const Value t140411 = K_61945; ({ const Value t140412[] = {get(q2_61946, NM(81), SITE(94016)), get(q2_61946, NM(74), SITE(94017)), ({ Obj* t140413 = object(4); copyInto(t140413, ({ const Value t140414 = K_61945; ({ const Value t140415[] = {get(q2_61946, NM(78), SITE(94018))}; invoke(t140414, NM(323), SITE(94019), t140415, uint32_t(1)); }); })); t140413->put(NM(84), TX(847)); t140413->put(NM(85), Value(1.0)); t140413->put(NM(102), TX(7317)); Value{t140413}; })}; invoke(t140411, NM(96), SITE(94020), t140412, uint32_t(3)); }); });
(void)({ const Value t140416 = K_61945; ({ const Value t140417[] = {Value((num(get(q2_61946, NM(81), SITE(94021))) - 0.62)), get(q2_61946, NM(74), SITE(94022)), ({ Obj* t140418 = object(3); copyInto(t140418, ({ const Value t140419 = K_61945; ({ const Value t140420[] = {add(get(q2_61946, NM(78), SITE(94023)), Value(1.0))}; invoke(t140419, NM(323), SITE(94024), t140420, uint32_t(1)); }); })); t140418->put(NM(84), TX(638)); t140418->put(NM(85), Value(1.0)); Value{t140418}; })}; invoke(t140416, NM(96), SITE(94025), t140417, uint32_t(3)); }); });
return undefined;
}
// groves2 69940
Value w10033(const Call& c) { Globals& G = *now_; (void)c;     Value X_62111 = c[0]; Value z_62112 = c[1]; Value base9_62113 = c[2]; Value k_62114 = c[3]; Value sd_62115 = c[4]; 
double n3_62116 = ({ double t140818 = (num(({ const Value t140816[] = {sd_62115, k_62114, Value((num(X_62111) / ((num(z_62112) * 0.42) + 200.0)))}; call(G.noise_30, undefined, t140816, uint32_t(3)); })) * 0.65); (t140818 + (num(({ const Value t140817[] = {sd_62115, add(k_62114, Value(40.0)), Value((num(X_62111) / ((num(z_62112) * 0.15) + 60.0)))}; call(G.noise_30, undefined, t140817, uint32_t(3)); })) * 0.35)); }); double off3_62117 = Jmax(0.0, (num(z_62112) - 46.0)); double r_62118 = (1.06 - Jhypot(num(({ const Value t140819[] = {sd_62115, add(k_62114, Value(100.0)), Value((num(X_62111) / ((num(z_62112) * 0.3) + 420.0)))}; call(G.noise_30, undefined, t140819, uint32_t(3)); })), 0.18));
return Value(({ double t140820 = ((num(base9_62113) - 0.6) + ((Jmin(off3_62117, 1500.0) * 0.045) * (0.3 + n3_62116))); (t140820 + (less(z_62112, Value(2500.0), 0) ? 0.0 : ((((less(z_62112, Value(9000.0), 0) ? 130.0 : 460.0) * r_62118) * r_62118) + (60.0 * n3_62116)))); }));
}
// coveredbridge 70694
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value K_62259 = c[0]; Value i_62260 = c[1]; Value T4_62261 = c[2]; 
Value P14_62262 = ({ const Value t141303[] = {K_62259, i_62260, ({ Obj* t141304 = object(2); copyInto(t141304, T4_62261); t141304->put(NM(191), Value((num(get(T4_62261, NM(191), SITE(94559))) * 0.82))); Value{t141304}; })}; call(G.PT_1988, undefined, t141303, uint32_t(3)); }); const Value t141305 = K_62259; needObject(t141305); Value c2_62263 = get(t141305, NM(99), SITE(94560)); Value L2_62264 = get(t141305, NM(190), SITE(94561)); Value st4_62265 = ({ const Value t141306 = T4_62261; ({ const Value t141307[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t141306, NM(197), SITE(94562), t141307, uint32_t(1)); }); }); Value pink_62266 = ({ const Value t141308 = T4_62261; ({ const Value t141309[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t141308, NM(197), SITE(94563), t141309, uint32_t(1)); }); }); Value tile_62267 = ({ const Value t141310 = T4_62261; ({ const Value t141311[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t141310, NM(197), SITE(94564), t141311, uint32_t(1)); }); }); Value wood4_62268 = ({ const Value t141312 = T4_62261; ({ const Value t141313[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t141312, NM(197), SITE(94565), t141313, uint32_t(1)); }); });
(void)({ const Value t141314 = P14_62262; ({ const Value t141315[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_62265}; invoke(t141314, NM(203), SITE(94566), t141315, uint32_t(2)); }); });
for (Walk t141316(listed({Value((-5.2)), Value(5.2)})); t141316.next();) { Value a2_62269 = t141316.now();
{
(void)({ const Value t141317 = P14_62262; ({ const Value t141318[] = {listed({listed({Value((num(a2_62269) - 3.6)), Value(0.0)}), listed({Value((num(a2_62269) - 3.6)), Value(2.3), a2_62269, Value(2.6)}), listed({add(a2_62269, Value(3.6)), Value(2.3), add(a2_62269, Value(3.6)), Value(0.0)})}), ({ const Value t141319 = K_62259; ({ const Value t141320[] = {({ const Value t141321 = K_62259; ({ const Value t141322[] = {G.BLACK11_1984, get(L2_62264, NM(62), SITE(94567)), Value(0.4)}; invoke(t141321, NM(189), SITE(94568), t141322, uint32_t(3)); }); }), Value(0.8)}; invoke(t141319, NM(188), SITE(94569), t141320, uint32_t(2)); }); })}; invoke(t141317, NM(456), SITE(94570), t141318, uint32_t(2)); }); });
(void)({ const Value t141323 = P14_62262; ({ const Value t141324[] = {Value((num(a2_62269) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_62265}; invoke(t141323, NM(204), SITE(94571), t141324, uint32_t(5)); }); });
(void)({ const Value t141325 = P14_62262; ({ const Value t141326[] = {Value((num(a2_62269) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_62265}; invoke(t141325, NM(204), SITE(94572), t141326, uint32_t(5)); }); });
if (less(get(T4_62261, NM(191), SITE(94573)), Value(3.0), 1)) {
(void)({ const Value t141327 = P14_62262; ({ const Value t141328[] = {({ const Value t141329 = global(NM(126), SITE(94574)); ({ const Value t141330[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10050, "", 2, {a2_62269}, 2))}; invoke(t141329, NM(127), SITE(94575), t141330, uint32_t(2)); }); }), ({ const Value t141331[] = {K_62259, Value(0.2)}; call(G.shade5_1987, undefined, t141331, uint32_t(2)); }), Value(0.8)}; invoke(t141327, NM(205), SITE(94576), t141328, uint32_t(3)); }); });
}
}
}
(void)({ const Value t141332 = P14_62262; ({ const Value t141333[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_62266}; invoke(t141332, NM(204), SITE(94577), t141333, uint32_t(5)); }); });
{ double e_62272 = 0.0;
for (; (e_62272 < 7.0); (e_62272 = (e_62272 + 1.0))) {
{
double a2_62273 = ((-9.4) + (e_62272 * 2.9));
(void)({ const Value t141335 = P14_62262; ({ const Value t141336[] = {Value(a2_62273), Value(3.9), Value(1.5), Value(1.7), ({ const Value t141337[] = {K_62259, Value((0.1 + (0.1 * e_62272))), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141337, uint32_t(3)); })}; invoke(t141335, NM(204), SITE(94578), t141336, uint32_t(5)); }); });
(void)({ const Value t141338 = P14_62262; ({ const Value t141339[] = {({ const Value t141340 = listed({Value(0.5), Value(1.0)}); ({ const Value t141341[] = {Value(function(w10051, "", 1, {Value(a2_62273)}, 2))}; invoke(t141340, NM(41), SITE(94579), t141341, uint32_t(1)); }); }), wood4_62268, Value(1.0)}; invoke(t141338, NM(205), SITE(94580), t141339, uint32_t(3)); }); });
}
} }
(void)({ const Value t141342 = P14_62262; ({ const Value t141343[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_62267}; invoke(t141342, NM(456), SITE(94581), t141343, uint32_t(2)); }); });
if (less(get(T4_62261, NM(191), SITE(94582)), Value(3.0), 1)) {
(void)({ const Value t141344 = P14_62262; ({ const Value t141345[] = {({ const Value t141346 = global(NM(126), SITE(94583)); ({ const Value t141347[] = {made(SHAPE(9), {Value(16.0)}), Value(function(w10052, "", 2, {}, 2))}; invoke(t141346, NM(127), SITE(94584), t141347, uint32_t(2)); }); }), ({ const Value t141348[] = {K_62259, Value(0.18)}; call(G.shade5_1987, undefined, t141348, uint32_t(2)); }), Value(0.6)}; invoke(t141344, NM(205), SITE(94585), t141345, uint32_t(3)); }); });
}
for (Walk t141349(listed({Value((-1.0)), Value(1.0)})); t141349.next();) { Value d_62277 = t141349.now();
(void)({ const Value t141350 = P14_62262; ({ const Value t141351[] = {listed({listed({Value((num(d_62277) * 10.6)), Value(8.2)}), listed({Value((num(d_62277) * 11.6)), Value(8.2), Value((num(d_62277) * 11.8)), Value(9.2)})}), null, wood4_62268}; invoke(t141350, NM(456), SITE(94586), t141351, uint32_t(3)); }); });
}
(void)({ const Value t141352 = P14_62262; ({ const Value t141353[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_62266}; invoke(t141352, NM(204), SITE(94587), t141353, uint32_t(5)); }); });
(void)({ const Value t141354 = P14_62262; ({ const Value t141355[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t141356 = T4_62261; ({ const Value t141357[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t141356, NM(197), SITE(94588), t141357, uint32_t(1)); }); })}; invoke(t141354, NM(204), SITE(94589), t141355, uint32_t(5)); }); });
(void)({ const Value t141358 = P14_62262; ({ const Value t141359[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t141360[] = {K_62259, Value(0.05), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141360, uint32_t(3)); })}; invoke(t141358, NM(204), SITE(94590), t141359, uint32_t(5)); }); });
for (Walk t141361(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t141361.next();) { Value a2_62278 = t141361.now();
(void)({ const Value t141362[] = {K_62259, P14_62262, a2_62278, Value(5.4), ({ Value t141363 = G.NEON3_1911; element(t141363, (less(a2_62278, Value(0.0), 0) ? TX(22) : TX(1840))); }), Value(0.34)}; call(G.silk_2006, undefined, t141362, uint32_t(6)); });
}
for (Walk t141364(listed({Value((-1.0)), Value(1.0)})); t141364.next();) { Value d_62279 = t141364.now();
(void)({ const Value t141365 = P14_62262; ({ const Value t141366[] = {listed({listed({Value((num(d_62279) * 13.0)), Value(1.4)}), listed({Value((num(d_62279) * 13.0)), Value(2.5)}), listed({Value((num(d_62279) * 24.0)), Value(2.2)}), listed({Value((num(d_62279) * 24.0)), Value(1.2)})}), st4_62265}; invoke(t141365, NM(203), SITE(94591), t141366, uint32_t(2)); }); });
}
if (less(get(T4_62261, NM(191), SITE(94592)), Value(3.0), 1)) {
(void)({ const Value t141367 = K_62259; ({ const Value t141368[] = {add(get(i_62260, NM(81), SITE(94593)), Value(17.0)), Value((num(get(i_62260, NM(74), SITE(94594))) - 2.0)), ({ Obj* t141369 = object(3); copyInto(t141369, ({ const Value t141370 = K_62259; ({ const Value t141371[] = {get(i_62260, NM(72), SITE(94595))}; invoke(t141370, NM(323), SITE(94596), t141371, uint32_t(1)); }); })); t141369->put(NM(85), Value((-1.0))); t141369->put(NM(10), TX(607)); Value{t141369}; })}; invoke(t141367, NM(96), SITE(94597), t141368, uint32_t(3)); }); });
}
if (less(get(L2_62264, NM(179), SITE(94598)), Value(0.01), 1)) {
(void)({ const Value t141372[] = {K_62259, ({ const Value t141373 = P14_62262; ({ const Value t141374[] = {Value(0.0)}; invoke(t141373, NM(76), SITE(94599), t141374, uint32_t(1)); }); }), ({ const Value t141375 = P14_62262; ({ const Value t141376[] = {Value(5.0)}; invoke(t141375, NM(198), SITE(94600), t141376, uint32_t(1)); }); }), Value((12.0 * num(get(T4_62261, NM(191), SITE(94601))))), G.WARM12_1983, Value((0.22 * num(get(L2_62264, NM(179), SITE(94602)))))}; call(G.glow2_1917, undefined, t141372, uint32_t(6)); });
}
(void)({ c2_62263; undefined; });
return undefined;
}
// function 70701
Value w10050(const Call& c) { (void)c;   const Value a2_62269 = c.fn->held_()[0];  Value __62270 = c[0]; Value e_62271 = c[1]; 
return listed({listed({add(Value((num(a2_62269) - 4.0)), e_62271), Value(0.15)}), listed({add(Value((num(a2_62269) - 4.0)), e_62271), Value(1.0)})});
}
// function 70890
Value w10069(const Call& c) { (void)c;     Value __62413 = c[0]; Value e_62414 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_62414) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_62414) * 4.05))), Value(16.4)})});
}
// steamworks 72295
Value w10173(const Call& c) { Globals& G = *now_; (void)c;     Value K_63205 = c[0]; Value i_63206 = c[1]; Value T4_63207 = c[2]; 
Value P14_63208 = ({ const Value t143937[] = {K_63205, T4_63207, ({ const Value t143938[] = {T4_63207}; call(G.flip_2027, undefined, t143938, uint32_t(1)); })}; call(G.P02_2024, undefined, t143937, uint32_t(3)); }); const Value t143939 = K_63205; needObject(t143939); Value c2_63209 = get(t143939, NM(99), SITE(96109)); Value L2_63210 = get(t143939, NM(190), SITE(96110)); Value time_63211 = get(t143939, NM(94), SITE(96111)); Value tin_63212 = ({ const Value t143940 = T4_63207; ({ const Value t143941[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t143940, NM(197), SITE(96112), t143941, uint32_t(1)); }); }); Value pipe6_63213 = ({ const Value t143942 = T4_63207; ({ const Value t143943[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t143942, NM(197), SITE(96113), t143943, uint32_t(1)); }); });
(void)({ const Value t143944 = P14_63208; ({ const Value t143945[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_63212}; invoke(t143944, NM(204), SITE(96114), t143945, uint32_t(5)); }); });
(void)({ const Value t143946 = P14_63208; ({ const Value t143947[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t143948 = T4_63207; ({ const Value t143949[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t143948, NM(197), SITE(96115), t143949, uint32_t(1)); }); })}; invoke(t143946, NM(204), SITE(96116), t143947, uint32_t(5)); }); });
{ double e_63214 = 0.0;
for (; (e_63214 < 5.0); (e_63214 = (e_63214 + 1.0))) {
(void)({ const Value t143951 = P14_63208; ({ const Value t143952[] = {Value(((-22.0) + (e_63214 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t143953[] = {K_63205, Value((0.1 + (e_63214 * 0.17)))}; call(G.pane3_1915, undefined, t143953, uint32_t(2)); })}; invoke(t143951, NM(204), SITE(96117), t143952, uint32_t(5)); }); });
} }
{ double e_63215 = 0.0;
for (; (e_63215 < 5.0); (e_63215 = (e_63215 + 1.0))) {
{
double a2_63216 = (7.0 + (e_63215 * 6.4));
(void)({ const Value t143955 = P14_63208; ({ const Value t143956[] = {listed({listed({Value(a2_63216), Value(0.0)}), listed({Value((a2_63216 + 0.7)), Value(9.0)}), listed({Value((a2_63216 + 5.0)), Value(9.0)}), listed({Value((a2_63216 + 5.7)), Value(0.0)})}), ({ const Value t143957 = T4_63207; ({ const Value t143958[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t143957, NM(197), SITE(96118), t143958, uint32_t(1)); }); })}; invoke(t143955, NM(203), SITE(96119), t143956, uint32_t(2)); }); });
{ double q2_63217 = 0.0;
for (; (q2_63217 < 6.0); (q2_63217 = (q2_63217 + 1.0))) {
{
Value u_63218 = ({ double t143960 = q2_63217; f45(time_63211, 0.1, t143960, Value(6.0), Value((e_63215 * 0.17))); });
(void)({ Value t143970 = ({ const Value t143961 = P14_63208; ({ const Value t143962[] = {Value(((a2_63216 + 2.8) + ((12.0 * num(u_63218)) * num(u_63218))))}; invoke(t143961, NM(76), SITE(96120), t143962, uint32_t(1)); }); }); Value t143971 = ({ const Value t143963 = P14_63208; ({ const Value t143964[] = {Value((9.6 + (18.0 * num(u_63218))))}; invoke(t143963, NM(198), SITE(96121), t143964, uint32_t(1)); }); }); double t143972 = ({ double t143965 = (1.6 + (6.0 * num(u_63218))); (t143965 * num(get(T4_63207, NM(191), SITE(96122)))); }); Value t143973 = ({ const Value t143966 = K_63205; ({ const Value t143967[] = {get(L2_63210, NM(238), SITE(96123)), G.WHITE14_2019, Value((0.3 + (0.4 * num(get(L2_63210, NM(223), SITE(96124))))))}; invoke(t143966, NM(189), SITE(96125), t143967, uint32_t(3)); }); }); double t143974 = ({ double t143969 = (0.5 * (1.0 - num(u_63218))); (t143969 * num(({ const Value t143968[] = {u_63218, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t143968, uint32_t(3)); }))); }); f52(c2_63209, t143970, t143971, t143972, t143973, Value(t143974), Value(q2_63217)); });
}
} }
}
} }
(void)({ const Value t143975 = P14_63208; ({ const Value t143976[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_63213, Value(Jmax(1.4, (0.8 * num(get(T4_63207, NM(191), SITE(96126))))))}; invoke(t143975, NM(205), SITE(96127), t143976, uint32_t(3)); }); });
(void)({ const Value t143977 = P14_63208; ({ const Value t143978[] = {({ const Value t143979 = global(NM(126), SITE(96128)); ({ const Value t143980[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10174, "", 2, {}, 2))}; invoke(t143979, NM(127), SITE(96129), t143980, uint32_t(2)); }); }), ({ const Value t143981 = T4_63207; ({ const Value t143982[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t143981, NM(197), SITE(96130), t143982, uint32_t(1)); }); }), Value(1.0)}; invoke(t143977, NM(205), SITE(96131), t143978, uint32_t(3)); }); });
if (less(get(L2_63210, NM(179), SITE(96132)), Value(0.01), 1)) {
(void)({ const Value t143983[] = {K_63205, P14_63208, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t143983, uint32_t(6)); });
}
return undefined;
}
// pace2 72796
Value w10222(const Call& c) { Globals& G = *now_; (void)c;     Value K_63559 = c[0]; Value T4_63560 = c[1]; Value v_63561 = c[2]; Value far6_63562 = c[3]; Value t145150 = c[4]; if (t145150.undef()) t145150 = Value(3.0); Value n3_63563 = t145150; 
double u_63564 = (({ double t145157 = ({ double t145156 = ({ double t145155 = ({ double t145154 = (num(get(K_63559, NM(94), SITE(96816))) * num(v_63561)); (t145154 + ({ double t145153 = (num(far6_63562) * 2.0); (t145153 * num(({ const Value t145151 = T4_63560; ({ const Value t145152[] = {n3_63563}; invoke(t145151, NM(97), SITE(96817), t145152, uint32_t(1)); }); }))); })); }); Jmod(t145155, (num(far6_63562) * 2.0)); }); (t145156 + (num(far6_63562) * 2.0)); }); Jmod(t145157, (num(far6_63562) * 2.0)); }) - num(far6_63562));
return listed({Value(u_63564), ({ const Value t145158[] = {Value(std::fabs(u_63564)), far6_63562, Value((num(far6_63562) * 0.85))}; call(G.ease_28, undefined, t145158, uint32_t(3)); })});
}
// P03 74711
Value w10377(const Call& c) { Globals& G = *now_; (void)c;     Value K_64108 = c[0]; Value T4_64109 = c[1]; Value i_64110 = c[2]; 
(void)({ const double t146341 = 0.9; set(get(K_64108, NM(99), SITE(97527)), NM(135), Value(t146341), SITE(97528)); t146341; });
return ({ const Value t146342[] = {K_64108, get(T4_64109, NM(76), SITE(97529)), add(({ const Value t146343 = K_64108; ({ const Value t146344[] = {({ const Value t146345 = get(K_64108, NM(90), SITE(97530)); ({ const Value t146346[] = {get(i_64110, NM(81), SITE(97531))}; invoke(t146345, NM(338), SITE(97532), t146346, uint32_t(1)); }); }), get(i_64110, NM(74), SITE(97533))}; invoke(t146343, NM(261), SITE(97534), t146344, uint32_t(2)); }); }), Value(1.0)), get(T4_64109, NM(191), SITE(97535)), get(T4_64109, NM(195), SITE(97536))}; call(G.pen4_1916, undefined, t146342, uint32_t(5)); });
}
// launch 76509
Value w10499(const Call& c) { Globals& G = *now_; (void)c;     Value K_64668 = c[0]; Value i_64669 = c[1]; Value T4_64670 = c[2]; 
const Value t147517 = K_64668; needObject(t147517); Value c2_64671 = get(t147517, NM(99), SITE(98179)); Value css11_64672 = get(t147517, NM(188), SITE(98180)); Value L2_64673 = get(t147517, NM(190), SITE(98181)); Value time_64674 = get(t147517, NM(94), SITE(98182)); Value z_64675 = get(i_64669, NM(74), SITE(98183)); double m3_64676 = (({ Value t147518 = get(K_64668, NM(154), SITE(98184)); (num(t147518) / num(add(z_64675, get(K_64668, NM(249), SITE(98185))))); }) * 1.9); Value P14_64677 = ({ const Value t147519[] = {K_64668, get(T4_64670, NM(76), SITE(98186)), ({ const Value t147520 = K_64668; ({ const Value t147521[] = {Value(3.0), z_64675}; invoke(t147520, NM(261), SITE(98187), t147521, uint32_t(2)); }); }), Value(m3_64676), get(T4_64670, NM(195), SITE(98188))}; call(G.pen4_1916, undefined, t147519, uint32_t(5)); }); double cyc2_64678 = Jmod(num(add(time_64674, Value(Jmod(num(get(i_64669, NM(72), SITE(98189))), 240.0)))), 240.0); double t_64679 = (cyc2_64678 - 96.0); Value grey_64680 = ({ const Value t147522 = T4_64670; ({ const Value t147523[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t147522, NM(197), SITE(98190), t147523, uint32_t(1)); }); });
if ((({ Value t147524 = get(T4_64670, NM(76), SITE(98191)); less(t147524, Value((num(get(get(K_64668, NM(204), SITE(98192)), NM(0), SITE(98193))) - 300.0)), 0); }) || ({ Value t147525 = get(T4_64670, NM(76), SITE(98194)); less(t147525, add(get(K_64668, NM(264), SITE(98195)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t147526 = 0.8; set(c2_64671, NM(135), Value(t147526), SITE(98196)); t147526; });
(void)({ const Value t147527 = P14_64677; ({ const Value t147528[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t147529 = T4_64670; ({ const Value t147530[] = {listed({Value(92.0), Value(116.0), Value(76.0)})}; invoke(t147529, NM(197), SITE(98197), t147530, uint32_t(1)); }); })}; invoke(t147527, NM(203), SITE(98198), t147528, uint32_t(2)); }); });
(void)({ const Value t147531 = P14_64677; ({ const Value t147532[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey_64680}; invoke(t147531, NM(204), SITE(98199), t147532, uint32_t(5)); }); });
(void)({ const Value t147533 = P14_64677; ({ const Value t147534[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t147535 = T4_64670; ({ const Value t147536[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t147535, NM(197), SITE(98200), t147536, uint32_t(1)); }); })}; invoke(t147533, NM(204), SITE(98201), t147534, uint32_t(5)); }); });
(void)({ const Value t147537 = P14_64677; ({ const Value t147538[] = {({ Arr* t147539 = array(4); t147539->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t147539->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t147539, ({ const Value t147540 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t147541[] = {Value(function(w10500, "", 1, {}, 2))}; invoke(t147540, NM(41), SITE(98202), t147541, uint32_t(1)); }); })); t147539->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t147539}; }), ({ const Value t147542[] = {get(K_64668, NM(195), SITE(98203)), Value(0.7)}; call(css11_64672, undefined, t147542, uint32_t(2)); })}; invoke(t147537, NM(205), SITE(98204), t147538, uint32_t(2)); }); });

if ((t_64679 < 0.0)) {
{
(void)f10501(1.0, ({ const Value t147543[] = {Value(cyc2_64678), Value(0.0), Value(6.0)}; call(G.ease_28, undefined, t147543, uint32_t(3)); }), c2_64671, P14_64677, T4_64670);
if ((t_64679 > (-40.0))) {
{ double e_64693 = 0.0;
for (; (e_64693 < 4.0); (e_64693 = (e_64693 + 1.0))) {
{
Value u_64694 = f45(time_64674, 0.16, e_64693, Value(4.0), undefined);
(void)({ const Value t147545 = P14_64677; ({ const Value t147546[] = {Value(((-3.0) - (num(u_64694) * 14.0))), Value((7.0 + (num(u_64694) * 4.0))), Value((1.5 + (4.0 * num(u_64694)))), ({ const Value t147547[] = {({ const Value t147548 = K_64668; ({ const Value t147549[] = {get(L2_64673, NM(238), SITE(98205)), G.WHITE15_2142, Value((0.4 * num(get(L2_64673, NM(223), SITE(98206)))))}; invoke(t147548, NM(189), SITE(98207), t147549, uint32_t(3)); }); }), Value(({ double t147551 = (0.3 * (1.0 - num(u_64694))); (t147551 * num(({ const Value t147550[] = {Value(t_64679), Value((-40.0)), Value((-20.0))}; call(G.ease_28, undefined, t147550, uint32_t(3)); }))); }))}; call(css11_64672, undefined, t147547, uint32_t(2)); }), Value(false)}; invoke(t147545, NM(207), SITE(98208), t147546, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t147552[] = {K_64668, P14_64677, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE15_2142}; call(G.lampRow_1966, undefined, t147552, uint32_t(4)); });
return undefined;
}
}
double h4_64682 = ((2.2 * t_64679) * t_64679); double X_64683 = (((-t_64679) * t_64679) * 0.16); double live3_64684 = (1.0 - num(({ const Value t147553[] = {Value(t_64679), Value(16.0), Value(26.0)}; call(G.ease_28, undefined, t147553, uint32_t(3)); }))); double thin2_64685 = (1.0 - num(({ const Value t147554[] = {Value(t_64679), Value(40.0), Value(120.0)}; call(G.ease_28, undefined, t147554, uint32_t(3)); }))); double glow__64686 = Jmax(num(get(L2_64673, NM(179), SITE(98209))), 0.25); Value l_64687 = Value(array()); double n3_64688 = 16.0; double end_64689 = Jmin(h4_64682, 620.0);
{ double e_64695 = 0.0;
for (; (e_64695 <= n3_64688); (e_64695 = (e_64695 + 1.0))) {
{
double u_64696 = (e_64695 / n3_64688); double y_64697 = (end_64689 * u_64696); double q2_64698 = std::sqrt((Jmax(0.0, y_64697) / 2.2)); double wide4_64699 = (3.0 + ((1.6 * std::sqrt(Jmax(0.0, (t_64679 - q2_64698)))) * (1.0 + (0.4 * num(({ const Value t147556[] = {get(i_64669, NM(72), SITE(98210)), Value(5.0), Value((e_64695 * 1.7))}; call(G.noise_30, undefined, t147556, uint32_t(3)); })))))); double drift_64700 = (((t_64679 - q2_64698) * 0.5) * (0.4 + u_64696));
(void)({ const Value t147557 = l_64687; ({ const Value t147558[] = {listed({Value((((((-q2_64698) * q2_64698) * 0.16) + (drift_64700 * 1.6)) + (3.0 * num(({ const Value t147559[] = {get(i_64669, NM(72), SITE(98211)), Value(6.0), Value(((e_64695 * 0.8) + (t_64679 * 0.02)))}; call(G.noise_30, undefined, t147559, uint32_t(3)); }))))), Value(y_64697), Value(wide4_64699)})}; invoke(t147557, NM(5), SITE(98212), t147558, uint32_t(1)); }); });
}
} }
if ((thin2_64685 > 0.01)) {
{
(void)({ const Value t147560 = c2_64671; invoke(t147560, NM(132), SITE(98213), nullptr, uint32_t(0)); });
(void)({ const Value t147561 = l_64687; ({ const Value t147562[] = {Value(function(w10502, "", 2, {c2_64671, P14_64677}, 2))}; invoke(t147561, NM(12), SITE(98214), t147562, uint32_t(1)); }); });
for (Walk t147563(({ const Value t147565 = ({ const Value t147564 = l_64687; invoke(t147564, NM(187), SITE(98215), nullptr, uint32_t(0)); }); invoke(t147565, NM(177), SITE(98216), nullptr, uint32_t(0)); })); t147563.next();) { Value p_64704 = t147563.now();
(void)({ const Value t147566 = c2_64671; ({ const Value t147567[] = {({ const Value t147568 = P14_64677; ({ const Value t147569[] = {({ Value t147570 = element(p_64704, 0.0); add(t147570, element(p_64704, 2.0)); })}; invoke(t147568, NM(76), SITE(98217), t147569, uint32_t(1)); }); }), ({ const Value t147571 = P14_64677; ({ const Value t147572[] = {element(p_64704, 1.0)}; invoke(t147571, NM(198), SITE(98218), t147572, uint32_t(1)); }); })}; invoke(t147566, NM(138), SITE(98219), t147567, uint32_t(2)); }); });
}
(void)({ const Value t147573 = c2_64671; invoke(t147573, NM(137), SITE(98220), nullptr, uint32_t(0)); });
Value g_64701 = ({ const Value t147574 = c2_64671; ({ const Value t147575[] = {Value(0.0), ({ const Value t147576 = P14_64677; ({ const Value t147577[] = {Value(end_64689)}; invoke(t147576, NM(198), SITE(98221), t147577, uint32_t(1)); }); }), Value(0.0), ({ const Value t147578 = P14_64677; ({ const Value t147579[] = {Value(0.0)}; invoke(t147578, NM(198), SITE(98222), t147579, uint32_t(1)); }); })}; invoke(t147574, NM(225), SITE(98223), t147575, uint32_t(4)); }); });
(void)({ const Value t147580 = g_64701; ({ const Value t147581[] = {Value(0.0), ({ const Value t147582[] = {({ const Value t147583 = K_64668; ({ const Value t147584[] = {({ const Value t147585 = K_64668; ({ const Value t147586[] = {get(L2_64673, NM(238), SITE(98224)), G.WHITE15_2142, Value((0.45 * num(get(L2_64673, NM(223), SITE(98225)))))}; invoke(t147585, NM(189), SITE(98226), t147586, uint32_t(3)); }); }), listed({Value(255.0), Value(196.0), Value(130.0)}), Value((0.7 * live3_64684))}; invoke(t147583, NM(189), SITE(98227), t147584, uint32_t(3)); }); }), Value((0.75 * thin2_64685))}; call(css11_64672, undefined, t147582, uint32_t(2)); })}; invoke(t147580, NM(226), SITE(98228), t147581, uint32_t(2)); }); });
(void)({ const Value t147587 = g_64701; ({ const Value t147588[] = {Value(1.0), ({ const Value t147589[] = {({ const Value t147590 = K_64668; ({ const Value t147591[] = {get(L2_64673, NM(238), SITE(98229)), G.WHITE15_2142, Value((0.3 * num(get(L2_64673, NM(223), SITE(98230)))))}; invoke(t147590, NM(189), SITE(98231), t147591, uint32_t(3)); }); }), Value((0.4 * thin2_64685))}; call(css11_64672, undefined, t147589, uint32_t(2)); })}; invoke(t147587, NM(226), SITE(98232), t147588, uint32_t(2)); }); });
(void)({ const Value t147592 = g_64701; set(c2_64671, NM(49), t147592, SITE(98233)); t147592; });
(void)({ const Value t147593 = c2_64671; invoke(t147593, NM(134), SITE(98234), nullptr, uint32_t(0)); });
{ double e_64705 = 0.0;
for (; (e_64705 < 7.0); (e_64705 = (e_64705 + 1.0))) {
(void)({ const Value t147595 = P14_64677; ({ const Value t147596[] = {Value(({ double t147598 = (e_64705 - 3.0); (t147598 * (5.0 + (6.0 * num(({ const Value t147597[] = {Value(t_64679), Value(0.0), Value(12.0)}; call(G.ease_28, undefined, t147597, uint32_t(3)); }))))); })), Value((2.0 + (3.0 * num(({ const Value t147599[] = {Value(e_64705), Value(3.0)}; call(G.hash_29, undefined, t147599, uint32_t(2)); }))))), Value(({ double t147602 = (4.0 + (9.0 * num(({ const Value t147600[] = {Value(t_64679), Value(0.0), Value(14.0)}; call(G.ease_28, undefined, t147600, uint32_t(3)); })))); (t147602 * (0.7 + (0.5 * num(({ const Value t147601[] = {Value(e_64705), Value(4.0)}; call(G.hash_29, undefined, t147601, uint32_t(2)); }))))); })), ({ const Value t147603[] = {({ const Value t147604 = K_64668; ({ const Value t147605[] = {get(L2_64673, NM(238), SITE(98235)), G.WHITE15_2142, Value((0.35 * num(get(L2_64673, NM(223), SITE(98236)))))}; invoke(t147604, NM(189), SITE(98237), t147605, uint32_t(3)); }); }), Value((0.3 * thin2_64685))}; call(css11_64672, undefined, t147603, uint32_t(2)); }), Value(false)}; invoke(t147595, NM(207), SITE(98238), t147596, uint32_t(5)); }); });
} }
}
}
if ((live3_64684 > 0.01)) {
{
(void)f10501(h4_64682, Value(live3_64684), c2_64671, P14_64677, T4_64670);
(void)({ const Value t147606 = c2_64671; invoke(t147606, NM(54), SITE(98239), nullptr, uint32_t(0)); });
(void)({ const double t147607 = live3_64684; set(c2_64671, NM(151), Value(t147607), SITE(98240)); t147607; });
(void)({ const Value t147608 = P14_64677; ({ const Value t147609[] = {listed({listed({Value((X_64683 - 2.0)), Value(h4_64682)}), listed({Value((X_64683 - 1.4)), Value(((h4_64682 - 16.0) - (6.0 * num(({ const Value t147610[] = {Value(double(i32((num(time_64674) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_29, undefined, t147610, uint32_t(2)); })))))}), listed({Value(X_64683), Value(((h4_64682 - 26.0) - (8.0 * num(({ const Value t147611[] = {Value(double(i32((num(time_64674) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_29, undefined, t147611, uint32_t(2)); })))))}), listed({Value((X_64683 + 1.4)), Value((h4_64682 - 16.0))}), listed({Value((X_64683 + 2.0)), Value(h4_64682)})}), ({ const Value t147612[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css11_64672, undefined, t147612, uint32_t(1)); }), Value(false)}; invoke(t147608, NM(203), SITE(98241), t147609, uint32_t(3)); }); });
(void)({ const Value t147613 = c2_64671; invoke(t147613, NM(61), SITE(98242), nullptr, uint32_t(0)); });
(void)({ const Value t147614[] = {K_64668, ({ const Value t147615 = P14_64677; ({ const Value t147616[] = {Value(X_64683)}; invoke(t147615, NM(76), SITE(98243), t147616, uint32_t(1)); }); }), ({ const Value t147617 = P14_64677; ({ const Value t147618[] = {Value((h4_64682 - 6.0))}; invoke(t147617, NM(198), SITE(98244), t147618, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__64686))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_64684) * glow__64686))}; call(G.glow2_1917, undefined, t147614, uint32_t(6)); });
}
}
return undefined;
}
// seaplane 76715
Value w10519(const Call& c) { Globals& G = *now_; (void)c;     Value K_64822 = c[0]; Value i_64823 = c[1]; Value T4_64824 = c[2]; 
const Value t148064 = K_64822; needObject(t148064); Value c2_64825 = get(t148064, NM(99), SITE(98477)); Value time_64826 = get(t148064, NM(94), SITE(98478)); double t_64827 = (Jmod(num(add(time_64826, Value(Jmod(num(get(i_64823, NM(72), SITE(98479))), 124.0)))), 124.0) - 34.0); double a2_64828 = ({ double t148069 = ({ double t148067 = (1.0 - num(({ const Value t148065[] = {get(get(K_64822, NM(190), SITE(98480)), NM(179), SITE(98481)), Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t148065, uint32_t(3)); }))); (t148067 * num(({ const Value t148066[] = {Value(t_64827), Value((-34.0)), Value((-30.0))}; call(G.ease_28, undefined, t148066, uint32_t(3)); }))); }); (t148069 * (1.0 - num(({ const Value t148068[] = {Value(t_64827), Value(80.0), Value(84.0)}; call(G.ease_28, undefined, t148068, uint32_t(3)); })))); });
if ((a2_64828 < 0.02)) {
return undefined;
}
double X_64829 = ((t_64827 < 24.0) ? ((-620.0) + (26.0 * t_64827)) : ((4.0 + ((1.0 - std::exp(((-(t_64827 - 24.0)) / 7.0))) * 90.0)) + ((t_64827 > 48.0) ? (Jpow((t_64827 - 48.0), 2.0) * 1.5) : 0.0))); double h4_64830 = ((t_64827 < 20.0) ? (Jpow((20.0 - t_64827), 1.35) * 0.55) : ((t_64827 > 56.0) ? (Jpow((t_64827 - 56.0), 1.6) * 0.9) : 0.0)); Value z_64831 = get(i_64823, NM(74), SITE(98482)); double m3_64832 = ({ Value t148070 = get(K_64822, NM(154), SITE(98483)); (num(t148070) / num(add(z_64831, get(K_64822, NM(249), SITE(98484))))); }); Value P14_64833 = ({ const Value t148071[] = {K_64822, ({ const Value t148072 = K_64822; ({ const Value t148073[] = {add(get(i_64823, NM(81), SITE(98485)), Value(X_64829)), z_64831}; invoke(t148072, NM(260), SITE(98486), t148073, uint32_t(2)); }); }), ({ const Value t148074 = K_64822; ({ const Value t148075[] = {Value(h4_64830), z_64831}; invoke(t148074, NM(261), SITE(98487), t148075, uint32_t(2)); }); }), Value((m3_64832 * 1.3)), get(T4_64824, NM(195), SITE(98488))}; call(G.pen4_1916, undefined, t148071, uint32_t(5)); });
(void)({ const Value t148076 = c2_64825; invoke(t148076, NM(54), SITE(98489), nullptr, uint32_t(0)); });
(void)({ const double t148077 = a2_64828; set(c2_64825, NM(151), Value(t148077), SITE(98490)); t148077; });
(void)({ const double t148078 = 0.9; set(c2_64825, NM(135), Value(t148078), SITE(98491)); t148078; });
if (((h4_64830 < 0.3) && ((t_64827 < 34.0) || (t_64827 > 50.0)))) {
(void)({ const Value t148079 = P14_64833; ({ const Value t148080[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t148081 = K_64822; ({ const Value t148082[] = {G.WHITE15_2142, Value(0.6)}; invoke(t148081, NM(188), SITE(98492), t148082, uint32_t(2)); }); }), Value(false)}; invoke(t148079, NM(203), SITE(98493), t148080, uint32_t(3)); }); });
}
(void)({ const Value t148083 = P14_64833; ({ const Value t148084[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t148085 = T4_64824; ({ const Value t148086[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t148085, NM(197), SITE(98494), t148086, uint32_t(1)); }); })}; invoke(t148083, NM(456), SITE(98495), t148084, uint32_t(2)); }); });
(void)({ const Value t148087 = P14_64833; ({ const Value t148088[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t148089 = K_64822; ({ const Value t148090[] = {get(K_64822, NM(195), SITE(98496)), Value(0.8)}; invoke(t148089, NM(188), SITE(98497), t148090, uint32_t(2)); }); })}; invoke(t148087, NM(205), SITE(98498), t148088, uint32_t(2)); }); });
(void)({ const Value t148091 = P14_64833; ({ const Value t148092[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t148093 = T4_64824; ({ const Value t148094[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t148093, NM(197), SITE(98499), t148094, uint32_t(1)); }); })}; invoke(t148091, NM(456), SITE(98500), t148092, uint32_t(2)); }); });
(void)({ const Value t148095 = P14_64833; ({ const Value t148096[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t148097 = T4_64824; ({ const Value t148098[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t148097, NM(197), SITE(98501), t148098, uint32_t(1)); }); })}; invoke(t148095, NM(203), SITE(98502), t148096, uint32_t(2)); }); });
(void)({ const Value t148099 = P14_64833; ({ const Value t148100[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t148101 = K_64822; ({ const Value t148102[] = {({ const Value t148103 = K_64822; ({ const Value t148104[] = {({ const Value t148105 = get(K_64822, NM(190), SITE(98503)); ({ const Value t148106[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t148105, NM(229), SITE(98504), t148106, uint32_t(1)); }); }), get(get(K_64822, NM(190), SITE(98505)), NM(62), SITE(98506)), Value(0.2)}; invoke(t148103, NM(189), SITE(98507), t148104, uint32_t(3)); }); })}; invoke(t148101, NM(188), SITE(98508), t148102, uint32_t(1)); }); }), Value(false)}; invoke(t148099, NM(203), SITE(98509), t148100, uint32_t(3)); }); });
(void)({ const Value t148107 = P14_64833; ({ const Value t148108[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t148109 = K_64822; ({ const Value t148110[] = {get(K_64822, NM(195), SITE(98510)), Value(0.5)}; invoke(t148109, NM(188), SITE(98511), t148110, uint32_t(2)); }); }), Value(1.0)}; invoke(t148107, NM(205), SITE(98512), t148108, uint32_t(3)); }); });
(void)({ const Value t148111 = c2_64825; invoke(t148111, NM(61), SITE(98513), nullptr, uint32_t(0)); });
return undefined;
}
// turtlelog 77542
Value w10593(const Call& c) { Globals& G = *now_; (void)c;     Value K_65400 = c[0]; Value q2_65401 = c[1]; Value T4_65402 = c[2]; 
Value lev_65403 = ({ const Value t149960[] = {K_65400, get(q2_65401, NM(81), SITE(99669))}; call(G.lev__2193, undefined, t149960, uint32_t(2)); }); Value P14_65404 = ({ const Value t149961[] = {K_65400, get(T4_65402, NM(0), SITE(99670)), ({ const Value t149962 = K_65400; ({ const Value t149963[] = {lev_65403, get(q2_65401, NM(74), SITE(99671))}; invoke(t149962, NM(261), SITE(99672), t149963, uint32_t(2)); }); }), get(T4_65402, NM(191), SITE(99673)), get(T4_65402, NM(196), SITE(99674))}; call(G.pen4_1916, undefined, t149961, uint32_t(5)); });
(void)({ const Value t149964 = P14_65404; ({ const Value t149965[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t149966 = T4_65402; ({ const Value t149967[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t149966, NM(134), SITE(99675), t149967, uint32_t(1)); }); })}; invoke(t149964, NM(203), SITE(99676), t149965, uint32_t(2)); }); });
double n3_65405 = (3.0 + double(i32((num(({ const Value t149968 = T4_65402; ({ const Value t149969[] = {Value(1.0)}; invoke(t149968, NM(97), SITE(99677), t149969, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_65406 = 0.0;
for (; (j_65406 < n3_65405); (j_65406 = (j_65406 + 1.0))) {
(void)({ const Value t149971 = K_65400; ({ const Value t149972[] = {TX(1001), Value(({ double t149973 = (num(get(q2_65401, NM(81), SITE(99678))) - 1.8); (t149973 + (j_65406 * 0.85)); })), get(q2_65401, NM(74), SITE(99679)), made(SHAPE(1672), {({ const Value t149974 = P14_65404; ({ const Value t149975[] = {Value((0.24 + (j_65406 * 0.05)))}; invoke(t149974, NM(198), SITE(99680), t149975, uint32_t(1)); }); }), Value(1.0), TX(7549), Value(1.3)})}; invoke(t149971, NM(914), SITE(99681), t149972, uint32_t(4)); }); });
} }
return undefined;
}
// s2 78835
Value f10672(double x_65850, double y_65851, double lean5_65846) { 
return listed({Value((x_65850 + (y_65851 * lean5_65846))), Value(y_65851)});
}
// function 79015
Value w10689(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65957 = c.fn->held_()[0]; const Value P14_65960 = c.fn->held_()[1];  Value l_65968 = c[0]; Value e_65969 = c[1]; 
return ({ const Value t151507[] = {K_65957, P14_65960, l_65968, Value(0.0), Value((17.6 - (num(e_65969) * 1.9))), Value(1.6), get(G.NEON3_1911, NM(775), SITE(100620))}; call(G.neonText2_1919, undefined, t151507, uint32_t(7)); });
}
// manatees 79941
Value w10780(const Call& c) { Globals& G = *now_; (void)c;     Value K_66614 = c[0]; Value q2_66615 = c[1]; Value T4_66616 = c[2]; 
double n3_66617 = (1.0 + double(i32((num(({ const Value t153669 = T4_66616; ({ const Value t153670[] = {Value(1.0)}; invoke(t153669, NM(97), SITE(101752), t153670, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_66618 = 0.0;
for (; (e_66618 < n3_66617); (e_66618 = (e_66618 + 1.0))) {
{
Value z_66619 = ({ Value t153672 = get(q2_66615, NM(74), SITE(101753)); add(t153672, Value((e_66618 * 3.2))); }); const Value t153677 = listOf(({ const Value t153673[] = {({ Value t153676 = get(K_66614, NM(94), SITE(101754)); add(t153676, Value((num(({ const Value t153674 = T4_66616; ({ const Value t153675[] = {Value((e_66618 + 4.0))}; invoke(t153674, NM(97), SITE(101755), t153675, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2186, undefined, t153673, uint32_t(3)); })); Value u_66620 = element(t153677, 0.0); Value dir_66621 = element(t153677, 1.0); Value X_66622 = ({ Value t153678 = add(get(q2_66615, NM(81), SITE(101756)), u_66620); add(t153678, Value((e_66618 * 3.0))); });
(void)({ Value t153685 = ({ const Value t153679 = K_66614; ({ const Value t153680[] = {X_66622, z_66619}; invoke(t153679, NM(260), SITE(101757), t153680, uint32_t(2)); }); }); Value t153686 = ({ const Value t153681 = K_66614; ({ const Value t153682[] = {({ const Value t153683[] = {K_66614, X_66622}; call(G.levOf_2246, undefined, t153683, uint32_t(2)); }), z_66619}; invoke(t153681, NM(261), SITE(101758), t153682, uint32_t(2)); }); }); double t153687 = ({ Value t153684 = get(K_66614, NM(154), SITE(101759)); (num(t153684) / num(add(z_66619, get(K_66614, NM(249), SITE(101760))))); }); f2838(K_66614, t153685, t153686, t153687, dir_66621, ((e_66618 == 1.0) ? 0.55 : 1.0), T4_66616); });
}
} }
return undefined;
}
// species 80788
Value w10867(const Call& c) { (void)c;     Value r_67035 = c[0]; 
return (less(r_67035, Value(0.36), 0) ? listed({TX(1905), Value(6.0), Value(11.0)}) : (less(r_67035, Value(0.7), 0) ? listed({TX(7638), Value(3.0), Value(5.5)}) : (less(r_67035, Value(0.86), 0) ? listed({TX(1952), Value(2.0), Value(4.0)}) : listed({TX(1916), Value(5.0), Value(8.0)}))));
}
// species 80870
Value w10873(const Call& c) { (void)c;     Value r_67041 = c[0]; 
return (less(r_67041, Value(0.4), 0) ? listed({TX(1907), Value(9.0), Value(15.0)}) : (less(r_67041, Value(0.62), 0) ? listed({TX(7640), Value(13.0), Value(22.0)}) : (less(r_67041, Value(0.9), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : listed({TX(7636), Value(1.0), Value(2.0)}))));
}
// function 81491
Value w10910(const Call& c) { Globals& G = *now_; (void)c;   const Value k_67087 = c.fn->held_()[0]; const Value f3_67088 = c.fn->held_()[1]; const Value memo2_67076 = c.fn->held_()[2];  Value K_67089 = c[0]; Value q2_67090 = c[1]; Value T4_67091 = c[2]; 
if (truthy(({ const Value t154760 = ({ const bool t154759 = (less(get(q2_67090, NM(74), SITE(102399)), Value(58.0), 1) && !truthy(({ const Value t154754 = get(G.florida_2307, NM(1401), SITE(102400)); ({ const Value t154755[] = {k_67087}; invoke(t154754, NM(10), SITE(102401), t154755, uint32_t(1)); }); }))); !t154759 ? Value(t154759) : ({ const Value t154758 = get(({ Value t154756 = get(K_67089, NM(344), SITE(102402)); element(t154756, get(K_67089, NM(345), SITE(102403))); }), NM(2828), SITE(102404)); truthy(t154758) ? t154758 : get(({ Value t154757 = get(K_67089, NM(344), SITE(102405)); element(t154757, get(K_67089, NM(347), SITE(102406))); }), NM(2828), SITE(102407)); }); }); !truthy(t154760) ? t154760 : Value(!truthy(f10908(K_67089, q2_67090, memo2_67076))); }))) {
return undefined;
}
(void)({ const Value t154761[] = {K_67089, q2_67090, T4_67091}; call(f3_67088, undefined, t154761, uint32_t(3)); });
return undefined;
}
// ends3 81598
Value w10923(const Call& c) { (void)c;     Value q2_67132 = c[0]; 
return (less(get(q2_67132, NM(77), SITE(102446)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_67132, NM(77), SITE(102445)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// roofOver 81888
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value w_67205 = c[0]; Value s2_67206 = c[1]; 
Value c2_67207 = ({ const Value t154936[] = {w_67205, s2_67206}; call(G.chapter_2338, undefined, t154936, uint32_t(2)); }); Value q2_67208 = ({ const Value t154937 = get(c2_67207, NM(1108), SITE(102560)); truthy(t154937) ? t154937 : get(c2_67207, NM(813), SITE(102561)); });
if (!truthy(q2_67208)) {
return TX(26);
}
Value l_67209 = get(q2_67208, NM(2829), SITE(102562));
return ((less(s2_67206, element(get(element(l_67209, 0.0), NM(1547), SITE(102564)), 0.0), 1) && less(s2_67206, ({ const Value t154940 = get(({ const Value t154938 = l_67209; ({ const Value t154939[] = {Value((-1.0))}; invoke(t154938, NM(6), SITE(102565), t154939, uint32_t(1)); }); }), NM(1547), SITE(102566)); ({ const Value t154941[] = {Value((-1.0))}; invoke(t154940, NM(6), SITE(102567), t154941, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_67207, NM(1108), SITE(102563))) ? TX(1617) : TX(1394)) : TX(26));
}
// swing 82892
Value w11071(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67864 = c[0]; 
(void)({ const Value t156283 = E2_67864; ({ const Value t156284[] = {TX(1321), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t156283, NM(421), SITE(103184), t156284, uint32_t(5)); }); });
double L2_67865 = 3.5;
for (Walk t156285(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t156285.next();) { const Value t156286 = listOf(t156285.now()); Value k_67866 = element(t156286, 0.0); Value x_67867 = element(t156286, 1.0); Value T4_67868 = element(t156286, 2.0);
{
double a2_67869 = (truthy(({ const bool t156290 = less(get(E2_67864, NM(891), SITE(103186)), Value(0.3), 1); !t156290 ? Value(t156290) : get(E2_67864, NM(223), SITE(103187)); })) ? (0.55 * std::sin(({ double t156289 = ({ Value t156287 = add(get(E2_67864, NM(93), SITE(103185)), T4_67868); (num(t156287) * G.TAU43_2375); }); (t156289 / ({ double t156288 = G.TAU43_2375; (t156288 * std::sqrt((L2_67865 / G.G6_2376))); })); }))) : 0.0); Value sx_67870 = add(x_67867, Value((((equal(k_67866, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_67869)) * L2_67865))); double sy_67871 = (4.2 - (std::cos(a2_67869) * L2_67865));
(void)({ const Value t156291 = get(E2_67864, NM(601), SITE(103188)); ({ const Value t156292[] = {listed({listed({listed({x_67867, Value(4.2)}), listed({sx_67870, Value(sy_67871)})})}), ({ const Value t156293 = E2_67864; ({ const Value t156294[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t156293, NM(199), SITE(103189), t156294, uint32_t(1)); }); }), Value(1.0)}; invoke(t156291, NM(205), SITE(103190), t156292, uint32_t(3)); }); });
(void)({ const Value t156295 = get(E2_67864, NM(601), SITE(103191)); ({ const Value t156296[] = {Value((num(sx_67870) - 0.25)), Value((sy_67871 - 0.05)), Value(0.5), Value(0.06), ({ const Value t156297 = E2_67864; ({ const Value t156298[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t156297, NM(199), SITE(103192), t156298, uint32_t(1)); }); }), Value(false)}; invoke(t156295, NM(204), SITE(103193), t156296, uint32_t(6)); }); });
if (truthy(({ const bool t156299 = less(get(E2_67864, NM(891), SITE(103194)), Value(0.3), 1); !t156299 ? Value(t156299) : get(E2_67864, NM(223), SITE(103195)); }))) {
(void)({ const Value t156300[] = {E2_67864, k_67866, Value((num(sx_67870) - 0.1)), made(SHAPE(1697), {TX(847), Value(1.0), Value((sy_67871 - 0.3))})}; call(G.kid2_2403, undefined, t156300, uint32_t(4)); });
}
}
}
return undefined;
}
// football 83014
Value w11086(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67920 = c[0]; 
(void)({ const Value t156457 = E2_67920; ({ const Value t156458[] = {TX(7733), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t156457, NM(421), SITE(103317), t156458, uint32_t(5)); }); });
(void)({ Value t156462 = get(get(E2_67920, NM(956), SITE(103319)), NM(99), SITE(103320)); ({ const Value t156461 = ({ const Value t156459 = E2_67920; ({ const Value t156460[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t156459, NM(199), SITE(103318), t156460, uint32_t(1)); }); }); set(t156462, NM(131), t156461, SITE(103321)); t156461; }); });
if (less(get(E2_67920, NM(891), SITE(103322)), Value(0.25), 0)) {
return undefined;
}
double t_67921 = (num(get(E2_67920, NM(93), SITE(103323))) * 0.5); double bx2_67922 = ((6.0 * std::sin((t_67921 * 0.9))) + (1.5 * std::sin((t_67921 * 2.3)))); Value b_67923 = ({ const Value t156463[] = {get(E2_67920, NM(93), SITE(103324)), Value(1.7)}; call(G.flight2_2399, undefined, t156463, uint32_t(2)); });
{ double k_67924 = 0.0;
for (; (k_67924 < 7.0); (k_67924 = (k_67924 + 1.0))) {
{
double T4_67925 = ((t_67921 - 0.25) - (0.13 * k_67924)); Value x_67926 = ((k_67924 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_67921)))) : ({ const Value t156465[] = {Value(({ double t156466 = (((6.0 * std::sin((T4_67925 * 0.9))) + (1.5 * std::sin((T4_67925 * 2.3)))) * (0.6 + (0.1 * k_67924))); (t156466 + ((k_67924 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp_25, undefined, t156465, uint32_t(3)); })); double v_67927 = ((((6.0 * 0.9) * 0.5) * std::cos((T4_67925 * 0.9))) + (1.7 * std::cos((T4_67925 * 2.3)))); bool go4_67928 = ((std::fabs(v_67927) > 0.5) && (k_67924 < 6.0));
(void)({ const Value t156467 = E2_67920; ({ const Value t156468[] = {Value((1.0 + k_67924)), x_67926, made(SHAPE(1707), {Value(go4_67928), (go4_67928 ? Value(({ double t156469 = (num(get(E2_67920, NM(93), SITE(103325))) * 5.0); (t156469 + k_67924); })) : ({ 0.0; undefined; })), (go4_67928 ? ({ 0.0; undefined; }) : TX(47)), Value(((k_67924 == 6.0) ? (-1.0) : ((v_67927 > 0.0) ? 1.0 : (-1.0)))), ((k_67924 == 6.0) ? TX(7734) : (truthy(double(i32(k_67924) & i32(1.0))) ? TX(6046) : TX(1988))), (truthy(double(i32(k_67924) & i32(1.0))) ? TX(1987) : TX(7078)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_67924, 3.0) - 1.0) * 1.0))}; invoke(t156467, NM(877), SITE(103326), t156468, uint32_t(5)); }); });
}
} }
(void)({ const Value t156470[] = {E2_67920, Value(bx2_67922), Value((0.12 + (num(get(b_67923, NM(155), SITE(103327))) * 0.5))), G.WHITE17_2377, Value(0.12)}; call(G.ball2_2402, undefined, t156470, uint32_t(5)); });
return undefined;
}
// more 83985
Value w11144(const Call& c) { (void)c;     Value K_68110 = c[0]; Value Q_68111 = c[1]; Value U2_68112 = c[2]; 
return f2976(K_68110, Q_68111, 57.4, U2_68112);
}
// rocketgarden 87679
Value w11345(const Call& c) { Globals& G = *now_; (void)c;     Value K_69099 = c[0]; Value i_69100 = c[1]; Value T4_69101 = c[2]; 
Value P14_69102 = ({ const Value t159434[] = {K_69099, i_69100, T4_69101}; call(G.begin2_2574, undefined, t159434, uint32_t(3)); }); Value mat5_69103 = ({ const Value t159435[] = {K_69099, T4_69101}; call(G.matOf_2591, undefined, t159435, uint32_t(2)); });
(void)({ const Value t159436 = P14_69102; ({ const Value t159437[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t159438[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_69103, undefined, t159438, uint32_t(1)); })}; invoke(t159436, NM(204), SITE(105091), t159437, uint32_t(5)); }); });
for (Walk t159439(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t159439.next();) { const Value t159440 = listOf(t159439.now()); Value x_69104 = element(t159440, 0.0); Value h4_69105 = element(t159440, 1.0); Value b_69106 = element(t159440, 2.0); Value f3_69107 = element(t159440, 3.0);
{
(void)f3204(K_69099, P14_69102, x_69104, h4_69105, mat5_69103, made(SHAPE(1744), {b_69106, f3_69107}));
(void)({ const Value t159441[] = {K_69099, P14_69102, x_69104, add(h4_69105, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_69104}; call(G.blinker_2592, undefined, t159441, uint32_t(7)); });
}
}
(void)({ const Value t159442 = P14_69102; ({ const Value t159443[] = {f3202(P14_69102, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t159442, NM(205), SITE(105092), t159443, uint32_t(3)); }); });
(void)({ const Value t159444 = P14_69102; ({ const Value t159445[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t159444, NM(205), SITE(105093), t159445, uint32_t(3)); }); });
if (less(get(get(K_69099, NM(190), SITE(105094)), NM(179), SITE(105095)), Value(0.02), 1)) {
for (Walk t159446(listed({Value((-30.0)), Value(30.0)})); t159446.next();) { Value x_69108 = t159446.now();
(void)({ const Value t159447[] = {K_69099, ({ const Value t159448 = P14_69102; ({ const Value t159449[] = {x_69108}; invoke(t159448, NM(76), SITE(105096), t159449, uint32_t(1)); }); }), ({ const Value t159450 = P14_69102; ({ const Value t159451[] = {Value(6.0)}; invoke(t159450, NM(198), SITE(105097), t159451, uint32_t(1)); }); }), Value((34.0 * num(get(P14_69102, NM(191), SITE(105098))))), G.WARM20_2563, Value((0.4 * num(get(get(K_69099, NM(190), SITE(105099)), NM(179), SITE(105100)))))}; call(G.glow2_1917, undefined, t159447, uint32_t(6)); });
}
}
return undefined;
}
// suitrack 87897
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value K_69247 = c[0]; Value q2_69248 = c[1]; Value T4_69249 = c[2]; 
Value P14_69250 = ({ const Value t159838[] = {K_69247, T4_69249}; call(G.small7_2575, undefined, t159838, uint32_t(2)); }); Value f3_69251 = get(T4_69249, NM(134), SITE(105381));
(void)({ const Value t159839 = P14_69250; ({ const Value t159840[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t159841[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_69251, undefined, t159841, uint32_t(1)); })}; invoke(t159839, NM(204), SITE(105382), t159840, uint32_t(5)); }); });
(void)({ const Value t159842 = P14_69250; ({ const Value t159843[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t159844[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_69251, undefined, t159844, uint32_t(1)); })}; invoke(t159842, NM(204), SITE(105383), t159843, uint32_t(5)); }); });
(void)({ const Value t159845 = P14_69250; ({ const Value t159846[] = {TX(7781), Value(0.0), Value(2.58), Value(0.3), ({ const Value t159847 = K_69247; ({ const Value t159848[] = {G.WHITE22_2564, Value(0.9)}; invoke(t159847, NM(188), SITE(105384), t159848, uint32_t(2)); }); })}; invoke(t159845, NM(60), SITE(105385), t159846, uint32_t(5)); }); });
for (Walk t159849(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t159849.next();) { Value x_69252 = t159849.now();
(void)({ Value t159855 = ({ const Value t159850 = P14_69250; ({ const Value t159851[] = {x_69252}; invoke(t159850, NM(76), SITE(105386), t159851, uint32_t(1)); }); }); Value t159856 = ({ const Value t159852 = P14_69250; ({ const Value t159853[] = {Value(0.25)}; invoke(t159852, NM(198), SITE(105387), t159853, uint32_t(1)); }); }); double t159857 = (num(get(T4_69249, NM(191), SITE(105388))) * 0.95); f3172(K_69247, t159855, t159856, t159857, made(SHAPE(1750), {Value(1.0), Value(({ double t159854 = (num(get(q2_69248, NM(78), SITE(105389))) * 5.0); (t159854 + (num(x_69252) * 10.0)); })), TX(47), Value(true)})); });
}
return undefined;
}
// noren 88542
Value w11439(const Call& c) { Globals& G = *now_; (void)c;     Value K_69570 = c[0]; Value P14_69571 = c[1]; Value o_69572 = restArgs(c, 2); 
return ({ const Value t160406[] = {K_69570, P14_69571, Value(function(w11440, "", 2, {o_69572}, 2))}; call(G.alive_1366, undefined, t160406, uint32_t(3)); });
}
// quarter 89844
Value w11513(const Call& c) { Globals& G = *now_; (void)c;     Value K_69976 = c[0]; Value P14_69977 = c[1]; Value r_69978 = c[2]; Value i_69979 = c[3]; Value G14_69980 = c[4]; Value X_69981 = c[5]; 
Value u_69982 = ({ const Value t161038[] = {Value(1.0)}; call(r_69978, undefined, t161038, uint32_t(1)); }); double n3_69983 = ((std::fabs(num(i_69979)) * 4.0) + 3.0);
if (less(u_69982, Value(0.07), 0)) {
{
(void)({ const Value t161039[] = {K_69976, P14_69977, r_69978, i_69979, G14_69980, X_69981}; call(G.cornershrineOr_2722, undefined, t161039, uint32_t(6)); });
return undefined;
}
}
if (less(u_69982, Value(0.62), 0)) {
{
(void)({ const Value t161040[] = {K_69976, P14_69977, Value(0.0), Value((num(G14_69980) * 0.5)), Value(n3_69983), X_69981}; call(G.oldshop_2719, undefined, t161040, uint32_t(6)); });
(void)({ const Value t161041[] = {K_69976, P14_69977, Value((num(G14_69980) * 0.5)), Value((num(G14_69980) * 0.5)), Value((n3_69983 + 1.0)), X_69981}; call(G.oldshop_2719, undefined, t161041, uint32_t(6)); });
}
} else {
if (less(u_69982, Value(0.82), 0)) {
{
(void)({ const Value t161042[] = {K_69976, P14_69977, Value(0.0), Value((num(G14_69980) * 0.46)), Value(n3_69983), X_69981, made(SHAPE(1756), {Value((2.0 + double(i32((num(({ const Value t161043[] = {Value(2.0)}; call(r_69978, undefined, t161043, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t161044[] = {Value(3.0)}; call(r_69978, undefined, t161044, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_2716, undefined, t161042, uint32_t(7)); });
(void)({ const Value t161045[] = {K_69976, P14_69977, Value((num(G14_69980) * 0.46)), Value((num(G14_69980) * 0.54)), Value((n3_69983 + 1.0)), X_69981}; call(G.oldshop_2719, undefined, t161045, uint32_t(6)); });
}
} else {
(void)({ const Value t161046[] = {K_69976, P14_69977, Value(0.0), G14_69980, Value(n3_69983), X_69981, Value((4.0 + double(i32((num(({ const Value t161047[] = {Value(4.0)}; call(r_69978, undefined, t161047, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_2717, undefined, t161046, uint32_t(7)); });
}
}
return undefined;
}
// steamfield 92108
Value w11619(const Call& c) { Globals& G = *now_; (void)c;     Value K_70731 = c[0]; Value i_70732 = c[1]; Value T4_70733 = c[2]; 
Value P14_70734 = ({ const Value t163072[] = {K_70731, T4_70733}; call(G.at6_2743, undefined, t163072, uint32_t(2)); }); Value f3_70735 = ({ const Value t163073[] = {K_70731}; call(G.near6_1913, undefined, t163073, uint32_t(1)); }); Value s2_70736 = get(i_70732, NM(72), SITE(106977));
(void)({ const Value t163074 = P14_70734; ({ const Value t163075[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t163076[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_70735, undefined, t163076, uint32_t(1)); })}; invoke(t163074, NM(203), SITE(106978), t163075, uint32_t(2)); }); });
{ double e_70737 = 0.0;
for (; (e_70737 < 8.0); (e_70737 = (e_70737 + 1.0))) {
{
double a2_70738 = ((-18.0) + (e_70737 * 5.0));
(void)({ const Value t163078 = P14_70734; ({ const Value t163079[] = {Value(a2_70738), Value(0.5), Value(4.2), Value(0.5), ({ const Value t163080[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_70735, undefined, t163080, uint32_t(1)); })}; invoke(t163078, NM(204), SITE(106979), t163079, uint32_t(5)); }); });
(void)({ const Value t163081 = P14_70734; ({ const Value t163082[] = {Value((a2_70738 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t163083 = K_70731; ({ const Value t163084[] = {({ const Value t163085 = K_70731; ({ const Value t163086[] = {get(get(K_70731, NM(190), SITE(106980)), NM(238), SITE(106981)), ({ const Value t163087 = get(K_70731, NM(190), SITE(106982)); ({ const Value t163088[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t163087, NM(229), SITE(106983), t163088, uint32_t(1)); }); }), Value(0.5)}; invoke(t163085, NM(189), SITE(106984), t163086, uint32_t(3)); }); })}; invoke(t163083, NM(188), SITE(106985), t163084, uint32_t(1)); }); }), Value(false)}; invoke(t163081, NM(204), SITE(106986), t163082, uint32_t(6)); }); });
}
} }
{ double e_70739 = 0.0;
for (; (e_70739 < 6.0); (e_70739 = (e_70739 + 1.0))) {
(void)({ const Value t163090[] = {K_70731, P14_70734, Value(((-17.0) + (e_70739 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_70736, Value((e_70739 * 3.0)))}; call(G.steam_2688, undefined, t163090, uint32_t(8)); });
} }
(void)({ const Value t163091 = P14_70734; ({ const Value t163092[] = {({ Arr* t163093 = array(3); t163093->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t163093->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t163093, ({ const Value t163094 = global(NM(126), SITE(106987)); ({ const Value t163095[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w11620, "", 2, {}, 2))}; invoke(t163094, NM(127), SITE(106988), t163095, uint32_t(2)); }); })); Value{t163093}; }), ({ const Value t163096[] = {element(G.WOOD2_2732, 0.0)}; call(f3_70735, undefined, t163096, uint32_t(1)); }), Value(1.3)}; invoke(t163091, NM(205), SITE(106989), t163092, uint32_t(3)); }); });
for (Walk t163097(listed({Value((-23.0)), Value(23.0)})); t163097.next();) { Value a2_70742 = t163097.now();
(void)({ const Value t163098[] = {K_70731, P14_70734, a2_70742, Value(2.2)}; call(G.lantern_2737, undefined, t163098, uint32_t(4)); });
}
(void)({ const Value t163099[] = {K_70731, P14_70734, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(7849), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(510), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate2_2645, undefined, t163099, uint32_t(9)); });
(void)({ const Value t163100 = P14_70734; ({ const Value t163101[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t163102[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70735, undefined, t163102, uint32_t(1)); }), Value(1.6)}; invoke(t163100, NM(205), SITE(106990), t163101, uint32_t(3)); }); });
if (less(({ const Value t163103[] = {K_70731}; call(G.eve3_2639, undefined, t163103, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t163104[] = {K_70731, P14_70734, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_2644, undefined, t163104, uint32_t(8)); });
}
(void)({ const Value t163105[] = {K_70731, get(i_70732, NM(81), SITE(106991)), Value((num(get(i_70732, NM(74), SITE(106992))) - 1.0)), Value(5.0), s2_70736, Value(34.0), made(SHAPE(153), {TX(7850), TX(7850)})}; call(G.crowd_2745, undefined, t163105, uint32_t(7)); });
return undefined;
}
// g 92192
double f11628(double x_70804) { 
return (((66.0 * std::exp((-Jpow(((x_70804 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_70804 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// mast3 92559
Value w11659(const Call& c) { Globals& G = *now_; (void)c;     Value K_70992 = c[0]; Value P14_70993 = c[1]; Value a2_70994 = c[2]; Value h4_70995 = c[3]; 
return ({ const Value t163672 = P14_70993; ({ const Value t163673[] = {listed({listed({listed({a2_70994, Value(0.0)}), listed({a2_70994, h4_70995})})}), ({ const Value t163675 = ({ const Value t163674[] = {K_70992}; call(G.near6_1913, undefined, t163674, uint32_t(1)); }); ({ const Value t163676[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t163675, undefined, t163676, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_70993, NM(191), SITE(107286))))))}; invoke(t163672, NM(205), SITE(107287), t163673, uint32_t(3)); }); });
}
// diamond 92560
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value K_70996 = c[0]; Value P14_70997 = c[1]; Value a2_70998 = c[2]; Value b_70999 = c[3]; Value r_71000 = c[4]; Value draw4_71001 = c[5]; 
(void)({ const Value t163677 = P14_70997; ({ const Value t163678[] = {listed({listed({Value((num(a2_70998) - num(r_71000))), b_70999}), listed({a2_70998, add(b_70999, r_71000)}), listed({add(a2_70998, r_71000), b_70999}), listed({a2_70998, Value((num(b_70999) - num(r_71000)))})}), ({ const Value t163680 = ({ const Value t163679[] = {K_70996}; call(G.near6_1913, undefined, t163679, uint32_t(1)); }); ({ const Value t163681[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t163680, undefined, t163681, uint32_t(1)); }); })}; invoke(t163677, NM(203), SITE(107288), t163678, uint32_t(2)); }); });
(void)({ Value t163683; t163683 = ({ const Value t163684 = draw4_71001; if (t163684.none()) goto L163682; call(t163684, undefined, nullptr, uint32_t(0)); }); L163682: t163683; });
return undefined;
}
// scarecrow 92823
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value K_71169 = c[0]; Value q2_71170 = c[1]; Value T4_71171 = c[2]; 
Value P14_71172 = ({ const Value t164257[] = {K_71169, T4_71171}; call(G.at7_2782, undefined, t164257, uint32_t(2)); }); Value f3_71173 = ({ const Value t164258[] = {K_71169}; call(G.near6_1913, undefined, t164258, uint32_t(1)); });
(void)({ const Value t164259 = P14_71172; ({ const Value t164260[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t164261[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_71173, undefined, t164261, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_71172, NM(191), SITE(107623))))))}; invoke(t164259, NM(205), SITE(107624), t164260, uint32_t(3)); }); });
(void)({ const Value t164262 = P14_71172; ({ const Value t164263[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t164264[] = {({ Value t164265 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t164265, double(i32(Jmod(num(get(q2_71170, NM(78), SITE(107625))), 3.0)) | i32(0.0))); })}; call(f3_71173, undefined, t164264, uint32_t(1)); })}; invoke(t164262, NM(203), SITE(107626), t164263, uint32_t(2)); }); });
(void)({ const Value t164266 = P14_71172; ({ const Value t164267[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t164268[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_71173, undefined, t164268, uint32_t(1)); })}; invoke(t164266, NM(207), SITE(107627), t164267, uint32_t(4)); }); });
(void)({ const Value t164269 = P14_71172; ({ const Value t164270[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t164271[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_71173, undefined, t164271, uint32_t(1)); })}; invoke(t164269, NM(203), SITE(107628), t164270, uint32_t(2)); }); });
if (less(get(P14_71172, NM(191), SITE(107629)), Value(9.0), 1)) {
(void)({ const Value t164272 = P14_71172; ({ const Value t164273[] = {TX(7883), Value(0.0), Value(1.7), Value(0.01), TX(26)}; invoke(t164272, NM(60), SITE(107630), t164273, uint32_t(5)); }); });
}
{ double e_71174 = 0.0;
for (; (e_71174 < 5.0); (e_71174 = (e_71174 + 1.0))) {
{
double a2_71175 = (3.0 + (e_71174 * 1.2));
(void)({ const Value t164275 = P14_71172; ({ const Value t164276[] = {listed({listed({listed({Value(a2_71175), Value(0.0)}), listed({Value(a2_71175), Value(0.9)})})}), ({ const Value t164277[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_71173, undefined, t164277, uint32_t(1)); }), Value(1.0)}; invoke(t164275, NM(205), SITE(107631), t164276, uint32_t(3)); }); });
double s2_71176 = std::sin(({ double t164278 = (num(get(K_71169, NM(94), SITE(107632))) * 6.0); (t164278 + e_71174); }));
(void)({ const Value t164279 = P14_71172; ({ const Value t164280[] = {listed({listed({listed({Value(a2_71175), Value(0.9)}), listed({Value((a2_71175 + 0.5)), Value((0.8 + (0.06 * s2_71176)))})})}), ({ const Value t164281 = K_71169; ({ const Value t164282[] = {({ const Value t164283 = K_71169; ({ const Value t164284[] = {({ const Value t164285 = get(K_71169, NM(190), SITE(107633)); ({ const Value t164286[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t164285, NM(229), SITE(107634), t164286, uint32_t(1)); }); }), G.WHITE23_2619, Value((0.3 + ((0.3 * s2_71176) * s2_71176)))}; invoke(t164283, NM(189), SITE(107635), t164284, uint32_t(3)); }); })}; invoke(t164281, NM(188), SITE(107636), t164282, uint32_t(1)); }); }), Value(1.2)}; invoke(t164279, NM(205), SITE(107637), t164280, uint32_t(3)); }); });
}
} }
return undefined;
}
// tsunamisign 93337
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value K_71564 = c[0]; Value q2_71565 = c[1]; Value T4_71566 = c[2]; 
Value P14_71567 = ({ const Value t165410[] = {K_71564, T4_71566}; call(G.at7_2782, undefined, t165410, uint32_t(2)); }); Value f3_71568 = ({ const Value t165411[] = {K_71564}; call(G.near6_1913, undefined, t165411, uint32_t(1)); });
(void)({ const Value t165412[] = {K_71564, P14_71567, Value(0.0), Value(2.6)}; call(G.mast3_2791, undefined, t165412, uint32_t(4)); });
(void)({ const Value t165413 = P14_71567; ({ const Value t165414[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t165415[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_71568, undefined, t165415, uint32_t(1)); })}; invoke(t165413, NM(204), SITE(108313), t165414, uint32_t(5)); }); });
(void)({ const Value t165416 = P14_71567; ({ const Value t165417[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t165418[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71568, undefined, t165418, uint32_t(1)); }), Value(false)}; invoke(t165416, NM(203), SITE(108314), t165417, uint32_t(3)); }); });
(void)({ const Value t165419 = P14_71567; ({ const Value t165420[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t165421[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71568, undefined, t165421, uint32_t(1)); }), null}; invoke(t165419, NM(456), SITE(108315), t165420, uint32_t(3)); }); });
(void)({ const Value t165422 = P14_71567; ({ const Value t165423[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t165424[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71568, undefined, t165424, uint32_t(1)); }), Value(false)}; invoke(t165422, NM(207), SITE(108316), t165423, uint32_t(5)); }); });
(void)({ const Value t165425 = P14_71567; ({ const Value t165426[] = {TX(7923), Value(0.0), Value(2.62), Value(0.01), TX(26)}; invoke(t165425, NM(60), SITE(108317), t165426, uint32_t(5)); }); });
(void)({ const Value t165427 = P14_71567; ({ const Value t165428[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t165429[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71568, undefined, t165429, uint32_t(1)); })}; invoke(t165427, NM(204), SITE(108318), t165428, uint32_t(5)); }); });
(void)({ const Value t165430 = P14_71567; ({ const Value t165431[] = {TX(7923), Value(0.0), Value(1.32), Value(0.22), ({ const Value t165432[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_71568, undefined, t165432, uint32_t(1)); })}; invoke(t165430, NM(60), SITE(108319), t165431, uint32_t(5)); }); });
return undefined;
}
// function 93357
Value w11748(const Call& c) { (void)c;   const Value P14_71572 = c.fn->held_()[0]; const Value W6_71574 = c.fn->held_()[1]; const Value f3_71573 = c.fn->held_()[2];  const Value t165471 = listOf(c[0]); Value t_71580 = element(t165471, 0.0); Value e_71581 = element(t165471, 1.0); 
(void)({ const Value t165472 = P14_71572; ({ const Value t165473[] = {Value(((-1.2) + (num(e_71581) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W6_71574}; invoke(t165472, NM(204), SITE(108337), t165473, uint32_t(5)); }); });
(void)({ const Value t165474 = P14_71572; ({ const Value t165475[] = {t_71580, Value(((-0.84) + (num(e_71581) * 0.86))), Value(3.08), Value(0.5), ({ const Value t165476[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_71573, undefined, t165476, uint32_t(1)); })}; invoke(t165474, NM(60), SITE(108338), t165475, uint32_t(5)); }); });
return undefined;
}
// function 94009
Value w11817(const Call& c) { (void)c;     Value i_71904 = c[0]; 
return get(i_71904, NM(81), SITE(108723));
}
// alp 94049
Value w11825(const Call& c) { Globals& G = *now_; (void)c;     Value X_71955 = c[0]; Value z_71956 = c[1]; Value base9_71957 = c[2]; Value k_71958 = c[3]; Value sd_71959 = c[4]; 
Value n3_71960 = ({ const Value t166260[] = {sd_71959, k_71958, X_71955, Value(((num(z_71956) * 0.42) + 230.0)), Value(((num(z_71956) * 0.15) + 70.0)), Value(((num(z_71956) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166260, uint32_t(6)); }); double off3_71961 = Jmax(0.0, (num(z_71956) - 38.0)); Value open10_71962 = ({ const Value t166261[] = {z_71956, Value(function(w11826, "", 1, {sd_71959, X_71955}, 2))}; call(G.softly2_2845, undefined, t166261, uint32_t(2)); }); Value r_71963 = ({ const Value t166262[] = {sd_71959, add(k_71958, Value(100.0)), X_71955, Value(((num(z_71956) * 0.24) + 420.0))}; call(G.ribs2_2832, undefined, t166262, uint32_t(4)); });
if (less(z_71956, Value(60.0), 0)) {
return Value((num(base9_71957) - ((off3_71961 * 0.3) * num(open10_71962))));
}
Value hill_71964 = add(base9_71957, Value(((Jmin(off3_71961, 1000.0) * 0.5) * ({ double t166263 = (0.45 + (0.8 * num(r_71963))); (t166263 + (0.3 * num(n3_71960))); })))); double out7_71965 = (less(z_71956, Value(1500.0), 0) ? (num(base9_71957) - (Jmin((off3_71961 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_71960))))) : ({ double t166266 = ({ double t166265 = ({ double t166264 = (num(base9_71957) - 260.0); (t166264 + (640.0 * num(r_71963))); }); (t166265 + (less(z_71956, Value(5000.0), 1) ? (260.0 * num(r_71963)) : 0.0)); }); (t166266 + (less(z_71956, Value(12000.0), 1) ? (500.0 * num(r_71963)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t166267[] = {hill_71964, Value(out7_71965), open10_71962}; call(G.mix_26, undefined, t166267, uint32_t(3)); }))));
}
// bent 95170
Value w11886(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72158 = c[0]; 
return Value(!(({ Value t166641 = element(a2_72158, 1.0); less(t166641, Value((num(element(a2_72158, 0.0)) * 1.11)), 1); }) && ({ Value t166642 = element(a2_72158, 1.0); less(t166642, Value((num(element(a2_72158, 2.0)) * 1.25)), 1); })));
}
// arc2 95686
Value f11931(double r_72370, Value g_72371, double j_72372, Value o_72310, Value R3_72367, double high4_72366) { 
double t_72373 = ((M_PI * j_72372) / 6.0);
return listed({add(o_72310, Value(((num(R3_72367) * r_72370) * std::cos(t_72373)))), Value(((num(g_72371) - 2.0) + (((high4_72366 + 2.0) * r_72370) * std::sin(t_72373))))});
}
// function 95758
Value w11945(const Call& c) { (void)c;   const double k_72471 = num(c.fn->held_()[0]);  Value v_72472 = c[0]; 
return Value(Jmin(255.0, (num(v_72472) * k_72471)));
}
// r 96370
double f11990(double i_72683, Value p_72679) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t167449[] = {p_72679, Value(i_72683), Value(32.0)}; call(G.hash_29, undefined, t167449, uint32_t(3)); }))));
}
// function 96604
Value w12022(const Call& c) { (void)c;     Value q2_72865 = c[0]; 
return made(SHAPE(433), {get(q2_72865, NM(100), SITE(109857)), get(q2_72865, NM(169), SITE(109858))});
}
// function 96803
Value w12083(const Call& c) { (void)c;   const double last3_73102 = num(c.fn->held_()[0]);  Value v_73107 = c[0]; 
return Value(less(v_73107, Value((last3_73102 - 30.0)), 0));
}
// function 96909
Value w12112(const Call& c) { (void)c;   Box* s2_73276 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_73277 = c[0]; 
return Value((std::fabs((num(g_73277) - num(s2_73276->v))) < 1.1));
}
// function 97333
Value w12235(const Call& c) { (void)c;   Box* d_73892 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_73893 = c[0]; 
(void)(d_73892->v = get(get(K_73893, NM(190), SITE(110713)), NM(179), SITE(110714)));
return Value(1.0);
}
// arena 98883
Value w12331(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_5882;
}
// right_ 100151
Value w12402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74557 = c[0]; Value z_74558 = c[1]; 
Value H5_74559 = ({ const Value t170507 = get(self, NM(32), SITE(111791)); ({ const Value t170508[] = {X_74557}; invoke(t170507, NM(338), SITE(111792), t170508, uint32_t(1)); }); });
return (less(z_74558, Value(53.0), 3) ? ({ const Value t170509 = self; ({ const Value t170510[] = {X_74557, z_74558}; invoke(t170509, NM(2941), SITE(111793), t170510, uint32_t(2)); }); }) : (less(z_74558, Value(45.0), 2) ? Value((num(H5_74559) - 0.06)) : ({ const Value t170511[] = {H5_74559, ({ const Value t170512 = self; ({ const Value t170513[] = {X_74557, Value(53.0)}; invoke(t170512, NM(2941), SITE(111794), t170513, uint32_t(2)); }); }), Value(((num(z_74558) - 45.0) / 8.0))}; call(G.mix_26, undefined, t170511, uint32_t(3)); })));
}
// function 100294
Value w12435(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_74723 = c.fn->held_()[0]; const Value side7_74722 = c.fn->held_()[1]; const Value at11_74688 = c.fn->held_()[2]; const Value oy_74672 = c.fn->held_()[3];  Value p_74734 = c[0]; Value i_74735 = c[1]; 
Value l_74736 = element(col_74723, i_74735); Value q2_74737 = element(l_74736, (num(lengthOf(l_74736, SITE(112185))) - 1.0)); Value e_74738 = (less(side7_74722, Value(0.0), 0) ? get(p_74734, NM(1628), SITE(112186)) : get(p_74734, NM(1655), SITE(112187))); double o02_74739 = std::fabs(num(({ const Value t170960[] = {p_74734, Value((num(side7_74722) * num(add(e_74738, get(q2_74737, NM(755), SITE(112188))))))}; call(G.bow2_2864, undefined, t170960, uint32_t(2)); }))); Value u0_74740 = ({ const Value t170961[] = {Value((num(add(e_74738, get(q2_74737, NM(755), SITE(112189)))) - o02_74739)), Value(60.0), Value(700.0)}; call(G.ease_28, undefined, t170961, uint32_t(3)); }); Value deep4_74741 = (!equal(get(q2_74737, NM(463), SITE(112197)), null) ? get(q2_74737, NM(155), SITE(112190)) : ({ const Value t170962[] = {get(q2_74737, NM(155), SITE(112191)), Value(({ Value t170965 = get(q2_74737, NM(155), SITE(112192)); Jmin(num(t170965), num((truthy(get(self, NM(291), SITE(112196))) ? Value((num(get(p_74734, NM(176), SITE(112193))) - 30.0)) : ({ const Value t170963 = self; ({ const Value t170964[] = {get(p_74734, NM(81), SITE(112194))}; invoke(t170963, NM(2942), SITE(112195), t170964, uint32_t(1)); }); })))); })), u0_74740}; call(G.mix_26, undefined, t170962, uint32_t(3)); }));
(void)({ const Value t170966 = l_74736; ({ const Value t170967[] = {({ Obj* t170968 = object(5); copyInto(t170968, q2_74737); t170968->put(NM(571), f12429(p_74734, Value((num(side7_74722) * num(add(e_74738, get(q2_74737, NM(755), SITE(112198)))))), deep4_74741, oy_74672)); t170968->put(NM(155), deep4_74741); t170968->put(NM(755), add(get(q2_74737, NM(755), SITE(112199)), Value(1.0))); t170968->put(NM(1030), Value(0.0)); Value{t170968}; })}; invoke(t170966, NM(5), SITE(112200), t170967, uint32_t(1)); }); });
for (Walk t170969(listed({Value(4900.0), Value(7200.0)})); t170969.next();) { Value d_74742 = t170969.now();
{
double u_74743 = (1.0 - num(({ const Value t170970[] = {Value(((std::fabs(num(({ const Value t170971[] = {p_74734, Value((num(side7_74722) * num(add(e_74738, d_74742))))}; call(G.bow2_2864, undefined, t170971, uint32_t(2)); }))) - o02_74739) / 900.0))}; call(G.clamp_25, undefined, t170970, uint32_t(1)); }))); Value h4_74744 = (!equal(get(q2_74737, NM(463), SITE(112205)), null) ? get(q2_74737, NM(155), SITE(112201)) : Value(Jmin(num(deep4_74741), num(({ const Value t170972[] = {Value(({ double t170973 = (num(get(p_74734, NM(176), SITE(112202))) - 30.0); Jmin(t170973, num(get(q2_74737, NM(155), SITE(112203)))); })), get(q2_74737, NM(155), SITE(112204)), Value(u_74743)}; call(G.mix_26, undefined, t170972, uint32_t(3)); }))))); double o_74745 = (num(side7_74722) * num(add(e_74738, d_74742)));
(void)({ const Value t170974 = l_74736; ({ const Value t170975[] = {({ Obj* t170976 = object(5); copyInto(t170976, q2_74737); t170976->put(NM(571), (less(u0_74740, Value(0.02), 1) ? listed({({ Value t170977 = get(p_74734, NM(0), SITE(112206)); add(t170977, Value((num(get(p_74734, NM(99), SITE(112207))) * o_74745))); }), Value((num(h4_74744) - num(oy_74672))), ({ Value t170978 = get(p_74734, NM(74), SITE(112208)); add(t170978, Value((num(get(p_74734, NM(86), SITE(112209))) * o_74745))); })}) : f12429(p_74734, Value(o_74745), h4_74744, oy_74672))); t170976->put(NM(155), h4_74744); t170976->put(NM(755), d_74742); t170976->put(NM(1030), Value(({ Value t170979 = get(q2_74737, NM(1030), SITE(112210)); (num(t170979) * (((u_74743 > 0.0) && less(u0_74740, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t170976}; })}; invoke(t170974, NM(5), SITE(112211), t170975, uint32_t(1)); }); });
}
}
return undefined;
}
// sheet9 101329
Value w12600(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_75725 = c[0]; Value canvas2_75726 = c[1]; 
Value t_75727 = (less(lengthOf(l_75725, SITE(114169)), Value(1.0), 1) ? ({ const Value t172851 = l_75725; invoke(t172851, NM(200), SITE(114168), nullptr, uint32_t(0)); }) : null);
Value w_75728 = get(canvas2_75726, NM(51), SITE(114170)); Value h4_75729 = get(canvas2_75726, NM(338), SITE(114171));
if (((!truthy(t_75727) || !equal(get(t_75727, NM(2971), SITE(114172)), w_75728)) || !equal(get(t_75727, NM(2972), SITE(114173)), h4_75729))) {
{
if (truthy(t_75727)) {
(void)({ const Value t172852 = get(self, NM(278), SITE(114174)); ({ const Value t172853[] = {t_75727}; invoke(t172852, NM(896), SITE(114175), t172853, uint32_t(1)); }); });
}
(void)(t_75727 = ({ const Value t172854 = get(self, NM(278), SITE(114176)); ({ const Value t172855[] = {w_75728, h4_75729, Value(false)}; invoke(t172854, NM(1283), SITE(114177), t172855, uint32_t(3)); }); }));
(void)({ const Value t172856 = w_75728; set(t_75727, NM(2971), t172856, SITE(114178)); t172856; });
(void)({ const Value t172857 = h4_75729; set(t_75727, NM(2972), t172857, SITE(114179)); t172857; });
}
}
(void)({ const Value t172858 = l_75725; ({ const Value t172859[] = {t_75727}; invoke(t172858, NM(5), SITE(114180), t172859, uint32_t(1)); }); });
(void)({ const Value t172860 = get(self, NM(278), SITE(114181)); ({ const Value t172861[] = {t_75727, canvas2_75726, Value(0.0), Value(0.0), Value(false)}; invoke(t172860, NM(134), SITE(114182), t172861, uint32_t(5)); }); });
return get(t_75727, NM(1), SITE(114183));
}
// rungs 103534
Value w12735(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76209 = c[0]; Value x02_76210 = c[1]; Value x12_76211 = c[2]; Value y02_76212 = c[3]; Value y12_76213 = c[4]; Value t174154 = c[5]; if (t174154.undef()) t174154 = Value(6.0); Value n3_76214 = t174154; Value t174155 = c[6]; if (t174155.undef()) t174155 = TX(2336); Value col_76215 = t174155; 
for (Walk t174156(listed({x02_76210, x12_76211})); t174156.next();) { Value x_76216 = t174156.now();
(void)({ const Value t174157 = P14_76209; ({ const Value t174158[] = {glue({TX(2295), x_76216, TX(25), y02_76212, TX(2296), x_76216, TX(25), y12_76213}), Value(2.4), col_76215, Value(1.0)}; invoke(t174157, NM(156), SITE(114901), t174158, uint32_t(4)); }); });
}
{ double i_76217 = 0.0;
for (; less(Value(i_76217), n3_76214, 0); (i_76217 = (i_76217 + 1.0))) {
{
Value y_76218 = ({ const Value t174160[] = {({ const Value t174161[] = {y02_76212, y12_76213, Value(((i_76217 + 0.5) / num(n3_76214)))}; call(G.I_3160, undefined, t174161, uint32_t(3)); })}; call(G.N4_3159, undefined, t174160, uint32_t(1)); });
(void)({ const Value t174162 = P14_76209; ({ const Value t174163[] = {glue({TX(2295), x02_76210, TX(25), y_76218, TX(2296), x12_76211, TX(25), y_76218}), Value(1.9), col_76215, Value(1.0)}; invoke(t174162, NM(156), SITE(114902), t174163, uint32_t(4)); }); });
(void)({ const Value t174164 = P14_76209; ({ const Value t174165[] = {glue({TX(2295), x02_76210, TX(25), Value((num(y_76218) - 1.0)), TX(2296), x12_76211, TX(25), Value((num(y_76218) - 1.0))}), Value(0.5), TX(1408), Value(0.5)}; invoke(t174164, NM(156), SITE(114903), t174165, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 104724
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76424 = c[0]; 
(void)f4036(P14_76424, TX(8152), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t175631 = P14_76424; ({ const Value t175632[] = {TX(1711), TX(8153)}; invoke(t175631, NM(217), SITE(115306), t175632, uint32_t(2)); }); });
(void)({ const Value t175633[] = {P14_76424, ({ const Value t175634[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan_3164, undefined, t175634, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3187, undefined, t175633, uint32_t(4)); });
(void)({ const Value t175635[] = {P14_76424, ({ const Value t175636[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan_3164, undefined, t175636, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3187, undefined, t175635, uint32_t(4)); });
(void)({ const Value t175637[] = {P14_76424, Value(51.0)}; call(G.keip_3233, undefined, t175637, uint32_t(2)); });
(void)({ const Value t175638 = P14_76424; ({ const Value t175639[] = {({ const Value t175640[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3163, undefined, t175640, uint32_t(4)); }), TX(1408)}; invoke(t175638, NM(169), SITE(115307), t175639, uint32_t(2)); }); });
(void)f4048(P14_76424, 57.0, 37.0, 2.8);
return undefined;
}
// mirrorglass 106435
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76767 = c[0]; Value x_76768 = c[1]; Value y_76769 = c[2]; 
return ({ const Value t177331 = P14_76767; ({ const Value t177332[] = {({ const Value t177333[] = {x_76768, y_76769, Value(5.0), Value(3.2)}; call(G.ov_3163, undefined, t177333, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t177331, NM(169), SITE(115835), t177332, uint32_t(2)); }); });
}
// nose 107380
Value w13021(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76928 = c[0]; 
(void)({ const Value t178515[] = {P14_76928, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_3284, undefined, t178515, uint32_t(5)); });
(void)({ Value t178516 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4056(P14_76928, t178516, TX(35), made(SHAPE(596), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_76929 = ({ const Value t178517[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan_3164, undefined, t178517, uint32_t(5)); });
(void)({ const Value t178518 = P14_76928; ({ const Value t178519[] = {d_76929, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178518, NM(154), SITE(116224), t178519, uint32_t(2)); }); });
(void)({ const Value t178520[] = {P14_76928, TX(166), ({ const Value t178521[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3162, undefined, t178521, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178520, uint32_t(3)); });
(void)({ const Value t178522[] = {P14_76928, TX(1711), ({ const Value t178523[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3162, undefined, t178523, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178522, uint32_t(3)); });
(void)({ const Value t178524[] = {P14_76928, Value(66.0), Value(96.0), TX(2318), Value(125.0), Value(118.0)}; call(G.bump2_5903, undefined, t178524, uint32_t(6)); });
(void)({ const Value t178525 = P14_76928; ({ const Value t178526[] = {({ const Value t178527[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3162, undefined, t178527, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t178525, NM(154), SITE(116225), t178526, uint32_t(3)); }); });
(void)({ const Value t178528 = P14_76928; ({ const Value t178529[] = {({ const Value t178530[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3162, undefined, t178530, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t178528, NM(154), SITE(116226), t178529, uint32_t(3)); }); });
return undefined;
}
// back 107602
Value w13044(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76968 = c[0]; 
Value e_76969 = ({ const Value t178743[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3163, undefined, t178743, uint32_t(4)); });
(void)({ const Value t178744 = P14_76968; ({ const Value t178745[] = {e_76969, Value(0.9), TX(2299), Value(0.6)}; invoke(t178744, NM(156), SITE(116287), t178745, uint32_t(4)); }); });
(void)({ const Value t178746 = P14_76968; ({ const Value t178747[] = {e_76969, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.45), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t178746, NM(192), SITE(116288), t178747, uint32_t(4)); }); });
(void)({ const Value t178748[] = {P14_76968, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3206, undefined, t178748, uint32_t(6)); });
Value m3_76970 = ({ const Value t178749[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3162, undefined, t178749, uint32_t(5)); });
(void)({ const Value t178750 = P14_76968; ({ const Value t178751[] = {m3_76970, TX(2317)}; invoke(t178750, NM(154), SITE(116289), t178751, uint32_t(2)); }); });
(void)({ const Value t178752 = P14_76968; ({ const Value t178753[] = {m3_76970, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178752, NM(192), SITE(116290), t178753, uint32_t(4)); }); });
(void)({ const Value t178754 = P14_76968; ({ const Value t178755[] = {m3_76970, Value(0.7), TX(1408), Value(0.7)}; invoke(t178754, NM(156), SITE(116291), t178755, uint32_t(4)); }); });
for (Walk t178756(listed({Value((-17.0)), Value(17.0)})); t178756.next();) { Value x_76971 = t178756.now();
{
(void)({ const Value t178757 = P14_76968; ({ const Value t178758[] = {({ const Value t178759[] = {x_76971, Value(140.0), Value(11.0)}; call(G.ov_3163, undefined, t178759, uint32_t(3)); }), TX(2318)}; invoke(t178757, NM(154), SITE(116292), t178758, uint32_t(2)); }); });
(void)({ const Value t178760 = P14_76968; ({ const Value t178761[] = {({ const Value t178762[] = {x_76971, Value(140.0), Value(11.0)}; call(G.ov_3163, undefined, t178762, uint32_t(3)); }), Value(1.4), TX(1408), Value(0.7)}; invoke(t178760, NM(156), SITE(116293), t178761, uint32_t(4)); }); });
(void)({ const Value t178763 = P14_76968; ({ const Value t178764[] = {({ const Value t178765[] = {x_76971, Value(140.0), Value(4.0)}; call(G.ov_3163, undefined, t178765, uint32_t(3)); }), TX(1408)}; invoke(t178763, NM(154), SITE(116294), t178764, uint32_t(2)); }); });
}
}
(void)({ const Value t178766[] = {P14_76968, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_3284, undefined, t178766, uint32_t(5)); });
(void)({ const Value t178767[] = {P14_76968, Value(112.0), Value(84.0)}; call(G.moontail_3282, undefined, t178767, uint32_t(3)); });
(void)({ const Value t178768 = P14_76968; ({ const Value t178769[] = {TX(1405), ({ const Value t178770[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3162, undefined, t178770, uint32_t(5)); })}; invoke(t178768, NM(217), SITE(116295), t178769, uint32_t(2)); }); });
return undefined;
}
// front 107843
Value w13071(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77038 = c[0]; 
Value B8_77039 = ({ const Value t179031[] = {G.S02_3298, TX(8387)}; call(G.hull4_3293, undefined, t179031, uint32_t(2)); });
(void)({ const Value t179032 = P14_77038; ({ const Value t179033[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t179032, NM(513), SITE(116383), t179033, uint32_t(3)); }); });
(void)({ const Value t179034 = P14_77038; ({ const Value t179035[] = {({ const Value t179036[] = {TX(8388)}; call(G.m_3292, undefined, t179036, uint32_t(1)); }), TX(1408)}; invoke(t179034, NM(154), SITE(116384), t179035, uint32_t(2)); }); });
(void)({ const Value t179037 = P14_77038; ({ const Value t179038[] = {B8_77039}; invoke(t179037, NM(154), SITE(116385), t179038, uint32_t(1)); }); });
(void)({ const Value t179039[] = {P14_77038, B8_77039, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round10_3296, undefined, t179039, uint32_t(6)); });
(void)({ const Value t179040 = P14_77038; ({ const Value t179041[] = {({ const Value t179042[] = {TX(8389)}; call(G.m_3292, undefined, t179042, uint32_t(1)); }), TX(1408)}; invoke(t179040, NM(154), SITE(116386), t179041, uint32_t(2)); }); });
(void)({ const Value t179043 = P14_77038; ({ const Value t179044[] = {({ const Value t179045[] = {TX(8390)}; call(G.m_3292, undefined, t179045, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t179043, NM(192), SITE(116387), t179044, uint32_t(4)); }); });
(void)({ const Value t179046 = P14_77038; ({ const Value t179047[] = {({ const Value t179048[] = {TX(8391)}; call(G.s_3291, undefined, t179048, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t179046, NM(1709), SITE(116388), t179047, uint32_t(4)); }); });
(void)({ const Value t179049 = P14_77038; ({ const Value t179050[] = {({ const Value t179051[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box4_3295, undefined, t179051, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t179049, NM(154), SITE(116389), t179050, uint32_t(3)); }); });
(void)({ const Value t179052 = P14_77038; ({ const Value t179053[] = {({ const Value t179054[] = {TX(8392)}; call(G.s_3291, undefined, t179054, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179052, NM(1710), SITE(116390), t179053, uint32_t(4)); }); });
(void)({ const Value t179055 = P14_77038; ({ const Value t179056[] = {({ const Value t179057[] = {TX(8393)}; call(G.s_3291, undefined, t179057, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.35)}; invoke(t179055, NM(1709), SITE(116391), t179056, uint32_t(4)); }); });
Value K_77040 = ({ const Value t179058[] = {TX(8394)}; call(G.m_3292, undefined, t179058, uint32_t(1)); });
(void)({ const Value t179059 = P14_77038; ({ const Value t179060[] = {K_77040, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(0.25), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t179059, NM(192), SITE(116392), t179060, uint32_t(4)); }); });
(void)({ const Value t179061 = P14_77038; ({ const Value t179062[] = {({ const Value t179063[] = {TX(8395)}; call(G.s_3291, undefined, t179063, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t179061, NM(1709), SITE(116393), t179062, uint32_t(4)); }); });
Value T4_77041 = ({ const Value t179064[] = {TX(8396)}; call(G.m_3292, undefined, t179064, uint32_t(1)); });
(void)({ const Value t179065 = P14_77038; ({ const Value t179066[] = {T4_77041}; invoke(t179065, NM(154), SITE(116394), t179066, uint32_t(1)); }); });
(void)({ const Value t179067 = P14_77038; ({ const Value t179068[] = {T4_77041, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.3), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179067, NM(192), SITE(116395), t179068, uint32_t(4)); }); });
(void)({ const Value t179069 = P14_77038; ({ const Value t179070[] = {({ const Value t179071[] = {TX(8397)}; call(G.s_3291, undefined, t179071, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.42)}; invoke(t179069, NM(1709), SITE(116396), t179070, uint32_t(4)); }); });
(void)({ const Value t179072 = P14_77038; ({ const Value t179073[] = {({ const Value t179074[] = {TX(8398)}; call(G.m_3292, undefined, t179074, uint32_t(1)); }), TX(1408)}; invoke(t179072, NM(154), SITE(116397), t179073, uint32_t(2)); }); });
(void)({ const Value t179075 = P14_77038; ({ const Value t179076[] = {({ const Value t179077[] = {TX(8399)}; call(G.m_3292, undefined, t179077, uint32_t(1)); }), TX(1339), Value(0.5)}; invoke(t179075, NM(154), SITE(116398), t179076, uint32_t(3)); }); });
Value G14_77042 = ({ const Value t179078[] = {TX(8400)}; call(G.m_3292, undefined, t179078, uint32_t(1)); });
(void)({ const Value t179079 = P14_77038; ({ const Value t179080[] = {G14_77042, TX(1408)}; invoke(t179079, NM(154), SITE(116399), t179080, uint32_t(2)); }); });
(void)({ const Value t179081 = P14_77038; ({ const Value t179082[] = {G14_77042, Value(0.5), TX(2299), Value(0.8)}; invoke(t179081, NM(156), SITE(116400), t179082, uint32_t(4)); }); });
(void)({ const Value t179083 = P14_77038; ({ const Value t179084[] = {({ const Value t179085[] = {TX(8401)}; call(G.m_3292, undefined, t179085, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t179083, NM(154), SITE(116401), t179084, uint32_t(2)); }); });
for (Walk t179086(listed({Value(12.2), Value(24.4), Value(36.6)})); t179086.next();) { Value x_77044 = t179086.now();
(void)({ const Value t179087 = P14_77038; ({ const Value t179088[] = {({ const Value t179089[] = {glue({Value((num(x_77044) - 0.7)), TX(25), Value((60.2 + (num(x_77044) * 0.03))), TX(8402), add(x_77044, Value(0.7)), TX(25), Value((60.2 + (num(x_77044) * 0.03))), TX(8402), add(x_77044, Value(0.7)), TX(25), Value((75.0 + (num(x_77044) * 0.03))), TX(8402), Value((num(x_77044) - 0.7)), TX(25), Value((75.0 + (num(x_77044) * 0.03))), TX(8403)})}; call(G.s_3291, undefined, t179089, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t179087, NM(169), SITE(116402), t179088, uint32_t(2)); }); });
}
(void)({ const Value t179090 = P14_77038; ({ const Value t179091[] = {TX(8404), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t179090, NM(156), SITE(116403), t179091, uint32_t(4)); }); });
(void)({ const Value t179092 = P14_77038; ({ const Value t179093[] = {({ const Value t179094[] = {TX(8405)}; call(G.s_3291, undefined, t179094, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t179092, NM(156), SITE(116404), t179093, uint32_t(4)); }); });
for (Walk t179095(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t179095.next();) { Value x_77045 = t179095.now();
for (Walk t179096(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t179096.next();) { Value y_77046 = t179096.now();
(void)({ const Value t179097 = P14_77038; ({ const Value t179098[] = {glue({TX(2295), Value((num(x_77045) - 4.0)), TX(25), add(y_77046, Value((num(x_77045) * 0.03))), TX(2296), add(x_77045, Value(4.0)), TX(25), add(y_77046, Value((num(x_77045) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t179097, NM(1709), SITE(116405), t179098, uint32_t(4)); }); });
}
}
(void)({ const Value t179099 = P14_77038; ({ const Value t179100[] = {TX(1711), TX(8406), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t179099, NM(217), SITE(116406), t179100, uint32_t(3)); }); });
(void)({ const Value t179101 = P14_77038; ({ const Value t179102[] = {TX(1711), TX(8407), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t179101, NM(217), SITE(116407), t179102, uint32_t(3)); }); });
{ double x_77047 = 49.2;
for (; (x_77047 < 56.0); (void)(x_77047 = (x_77047 + 1.4))) {
(void)({ const Value t179104 = P14_77038; ({ const Value t179105[] = {glue({TX(2295), Value(x_77047), TX(8408), Value(x_77047), TX(8409), Value(x_77047), TX(8410), Value(x_77047), TX(8411)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t179104, NM(1709), SITE(116408), t179105, uint32_t(4)); }); });
} }
(void)({ const Value t179106 = P14_77038; ({ const Value t179107[] = {({ const Value t179108[] = {TX(8412)}; call(G.s_3291, undefined, t179108, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t179106, NM(169), SITE(116409), t179107, uint32_t(2)); }); });
(void)({ const Value t179109 = P14_77038; ({ const Value t179110[] = {({ const Value t179111[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring3_3294, undefined, t179111, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t179109, NM(169), SITE(116410), t179110, uint32_t(2)); }); });
(void)({ const Value t179112 = P14_77038; ({ const Value t179113[] = {TX(166), ({ const Value t179114[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring3_3294, undefined, t179114, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t179112, NM(217), SITE(116411), t179113, uint32_t(3)); }); });
(void)({ const Value t179115 = P14_77038; ({ const Value t179116[] = {({ const Value t179117[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring3_3294, undefined, t179117, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t179115, NM(1709), SITE(116412), t179116, uint32_t(4)); }); });
(void)({ const Value t179118 = P14_77038; ({ const Value t179119[] = {TX(8011), TX(8413)}; invoke(t179118, NM(217), SITE(116413), t179119, uint32_t(2)); }); });
(void)({ const Value t179120 = P14_77038; ({ const Value t179121[] = {({ const Value t179122[] = {TX(8414)}; call(G.s_3291, undefined, t179122, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t179120, NM(1709), SITE(116414), t179121, uint32_t(4)); }); });
(void)({ const Value t179123 = P14_77038; ({ const Value t179124[] = {({ const Value t179125[] = {TX(8415)}; call(G.s_3291, undefined, t179125, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t179123, NM(1710), SITE(116415), t179124, uint32_t(4)); }); });
(void)({ const Value t179126 = P14_77038; ({ const Value t179127[] = {({ const Value t179128[] = {TX(8416)}; call(G.s_3291, undefined, t179128, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1410)})})}; invoke(t179126, NM(1710), SITE(116416), t179127, uint32_t(4)); }); });
(void)({ const Value t179129 = P14_77038; ({ const Value t179130[] = {TX(1711), ({ const Value t179131[] = {TX(8417)}; call(G.s_3291, undefined, t179131, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t179129, NM(217), SITE(116417), t179130, uint32_t(3)); }); });
(void)({ const Value t179132 = P14_77038; ({ const Value t179133[] = {({ const Value t179134[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3294, undefined, t179134, uint32_t(4)); }), TX(1408)}; invoke(t179132, NM(169), SITE(116418), t179133, uint32_t(2)); }); });
(void)({ const Value t179135 = P14_77038; ({ const Value t179136[] = {({ const Value t179137[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3294, undefined, t179137, uint32_t(4)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t179135, NM(1709), SITE(116419), t179136, uint32_t(4)); }); });
(void)({ const Value t179138 = P14_77038; ({ const Value t179139[] = {TX(166), ({ const Value t179140[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring3_3294, undefined, t179140, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t179138, NM(217), SITE(116420), t179139, uint32_t(3)); }); });
(void)({ const Value t179141 = P14_77038; ({ const Value t179142[] = {({ const Value t179143[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring3_3294, undefined, t179143, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t179141, NM(1709), SITE(116421), t179142, uint32_t(4)); }); });
(void)({ const Value t179144 = P14_77038; ({ const Value t179145[] = {TX(8418), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t179144, NM(1709), SITE(116422), t179145, uint32_t(4)); }); });
Value L2_77043 = ({ const Value t179146[] = {TX(8419)}; call(G.m_3292, undefined, t179146, uint32_t(1)); });
(void)({ const Value t179147 = P14_77038; ({ const Value t179148[] = {L2_77043, TX(1408)}; invoke(t179147, NM(154), SITE(116423), t179148, uint32_t(2)); }); });
(void)({ const Value t179149 = P14_77038; ({ const Value t179150[] = {L2_77043, Value(0.5), TX(2299), Value(0.8)}; invoke(t179149, NM(156), SITE(116424), t179150, uint32_t(4)); }); });
for (Walk t179151(listed({Value(31.8), Value(35.4), Value(39.0)})); t179151.next();) { Value y_77048 = t179151.now();
(void)({ const Value t179152 = P14_77038; ({ const Value t179153[] = {({ const Value t179154[] = {glue({Value(((-55.0) + ((num(y_77048) - 31.0) * 0.3))), TX(25), add(y_77048, Value(1.0)), TX(2344), y_77048, TX(183), Value((55.0 - ((num(y_77048) - 31.0) * 0.3))), TX(25), add(y_77048, Value(1.0))})}; call(G.s_3291, undefined, t179154, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t179152, NM(156), SITE(116425), t179153, uint32_t(4)); }); });
}
{ double x_77049 = 0.0;
for (; (x_77049 < 55.0); (void)(x_77049 = (x_77049 + 9.3))) {
(void)({ const Value t179156 = P14_77038; ({ const Value t179157[] = {glue({TX(2295), Value(x_77049), TX(8420), Value(x_77049), TX(8421)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t179156, NM(1709), SITE(116426), t179157, uint32_t(4)); }); });
} }
(void)({ const Value t179158 = P14_77038; ({ const Value t179159[] = {({ const Value t179160[] = {TX(8422)}; call(G.m_3292, undefined, t179160, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.7), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.18)})})}; invoke(t179158, NM(192), SITE(116427), t179159, uint32_t(4)); }); });
(void)({ const Value t179161 = P14_77038; ({ const Value t179162[] = {({ const Value t179163[] = {TX(8423)}; call(G.s_3291, undefined, t179163, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t179161, NM(156), SITE(116428), t179162, uint32_t(4)); }); });
(void)({ const Value t179164 = P14_77038; ({ const Value t179165[] = {({ const Value t179166[] = {TX(8424)}; call(G.m_3292, undefined, t179166, uint32_t(1)); }), TX(2304)}; invoke(t179164, NM(154), SITE(116429), t179165, uint32_t(2)); }); });
return undefined;
}
// dash 110531
Value w13185(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77826 = c[0]; 
(void)({ const Value t184578[] = {P14_77826, Value(1.0), Value((-52.0)), Value((-75.0)), Value(128.0), Value(140.0)}; call(G.pillars_3332, undefined, t184578, uint32_t(6)); });
(void)({ const Value t184579 = P14_77826; ({ const Value t184580[] = {({ const Value t184581[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box5_3321, undefined, t184581, uint32_t(5)); }), TX(1408)}; invoke(t184579, NM(154), SITE(118289), t184580, uint32_t(2)); }); });
(void)({ const Value t184582 = P14_77826; ({ const Value t184583[] = {({ const Value t184584[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box5_3321, undefined, t184584, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t184582, NM(192), SITE(118290), t184583, uint32_t(4)); }); });
(void)({ const Value t184585 = P14_77826; ({ const Value t184586[] = {({ const Value t184587[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box5_3321, undefined, t184587, uint32_t(4)); }), TX(1408)}; invoke(t184585, NM(154), SITE(118291), t184586, uint32_t(2)); }); });
Value d_77827 = ({ const Value t184588[] = {TX(9466)}; call(G.shut_3318, undefined, t184588, uint32_t(1)); });
(void)({ const Value t184589 = P14_77826; ({ const Value t184590[] = {d_77827, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t184589, NM(154), SITE(118292), t184590, uint32_t(2)); }); });
(void)({ const Value t184591 = P14_77826; ({ const Value t184592[] = {d_77827, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t184591, NM(192), SITE(118293), t184592, uint32_t(4)); }); });
(void)({ const Value t184593 = P14_77826; ({ const Value t184594[] = {({ const Value t184595[] = {TX(9467)}; call(G.run4_3319, undefined, t184595, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t184593, NM(156), SITE(118294), t184594, uint32_t(4)); }); });
(void)({ const Value t184596 = P14_77826; ({ const Value t184597[] = {({ const Value t184598[] = {TX(9468)}; call(G.shut_3318, undefined, t184598, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t184596, NM(192), SITE(118295), t184597, uint32_t(4)); }); });
(void)({ const Value t184599 = P14_77826; ({ const Value t184600[] = {({ const Value t184601[] = {TX(9469)}; call(G.run4_3319, undefined, t184601, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t184599, NM(156), SITE(118296), t184600, uint32_t(4)); }); });
(void)({ const Value t184602 = P14_77826; ({ const Value t184603[] = {({ const Value t184604[] = {TX(9470)}; call(G.shut_3318, undefined, t184604, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t184602, NM(192), SITE(118297), t184603, uint32_t(4)); }); });
(void)({ const Value t184605 = P14_77826; ({ const Value t184606[] = {({ const Value t184607[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box5_3321, undefined, t184607, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t184605, NM(154), SITE(118298), t184606, uint32_t(2)); }); });
(void)({ const Value t184608 = P14_77826; ({ const Value t184609[] = {({ const Value t184610[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box5_3321, undefined, t184610, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t184608, NM(156), SITE(118299), t184609, uint32_t(4)); }); });
(void)({ const Value t184611 = P14_77826; ({ const Value t184612[] = {({ const Value t184613[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box5_3321, undefined, t184613, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t184611, NM(154), SITE(118300), t184612, uint32_t(2)); }); });
Value G14_77828 = ({ const Value t184614[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box5_3321, undefined, t184614, uint32_t(5)); });
(void)({ const Value t184615 = P14_77826; ({ const Value t184616[] = {G14_77828, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t184615, NM(154), SITE(118301), t184616, uint32_t(2)); }); });
(void)({ const Value t184617 = P14_77826; ({ const Value t184618[] = {G14_77828, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t184617, NM(192), SITE(118302), t184618, uint32_t(4)); }); });
(void)({ const Value t184619 = P14_77826; ({ const Value t184620[] = {G14_77828, Value(0.3), TX(1408), Value(0.7)}; invoke(t184619, NM(156), SITE(118303), t184620, uint32_t(4)); }); });
for (Walk t184621(listed({Value((-1.0)), Value(1.0)})); t184621.next();) { Value k_77829 = t184621.now();
for (Walk t184622(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t184622.next();) { const Value t184623 = listOf(t184622.now()); Value x_77830 = element(t184623, 0.0); Value y_77831 = element(t184623, 1.0); Value c2_77832 = element(t184623, 2.0);
{
(void)({ const Value t184624 = P14_77826; ({ const Value t184625[] = {({ const Value t184626[] = {Value((1.0 + (num(k_77829) * num(x_77830)))), y_77831, Value(1.05)}; call(G.ov2_3320, undefined, t184626, uint32_t(3)); }), c2_77832}; invoke(t184624, NM(154), SITE(118304), t184625, uint32_t(2)); }); });
(void)({ const Value t184627 = P14_77826; ({ const Value t184628[] = {({ const Value t184629[] = {Value((1.0 + (num(k_77829) * num(x_77830)))), y_77831, Value(1.05)}; call(G.ov2_3320, undefined, t184629, uint32_t(3)); }), Value(0.2), TX(1408), Value(0.7)}; invoke(t184627, NM(156), SITE(118305), t184628, uint32_t(4)); }); });
}
}
}
(void)({ const Value t184630[] = {P14_77826, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_3329, undefined, t184630, uint32_t(7)); });
(void)({ const Value t184631 = P14_77826; ({ const Value t184632[] = {({ const Value t184633[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box5_3321, undefined, t184633, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t184631, NM(154), SITE(118306), t184632, uint32_t(2)); }); });
(void)({ const Value t184634 = P14_77826; ({ const Value t184635[] = {({ const Value t184636[] = {TX(9471)}; call(G.shut_3318, undefined, t184636, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t184634, NM(192), SITE(118307), t184635, uint32_t(4)); }); });
(void)({ const Value t184637 = P14_77826; ({ const Value t184638[] = {TX(9472), Value(0.4), TX(1408), Value(0.8)}; invoke(t184637, NM(156), SITE(118308), t184638, uint32_t(4)); }); });
(void)({ const Value t184639 = P14_77826; ({ const Value t184640[] = {TX(9473), Value(0.4), TX(1408), Value(0.8)}; invoke(t184639, NM(156), SITE(118309), t184640, uint32_t(4)); }); });
(void)({ const Value t184641 = P14_77826; ({ const Value t184642[] = {({ const Value t184643[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box5_3321, undefined, t184643, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t184641, NM(154), SITE(118310), t184642, uint32_t(2)); }); });
(void)({ const Value t184644 = P14_77826; ({ const Value t184645[] = {({ const Value t184646[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box5_3321, undefined, t184646, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t184644, NM(156), SITE(118311), t184645, uint32_t(4)); }); });
(void)({ const Value t184647 = P14_77826; ({ const Value t184648[] = {({ const Value t184649[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box5_3321, undefined, t184649, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t184647, NM(156), SITE(118312), t184648, uint32_t(4)); }); });
(void)({ const Value t184650 = P14_77826; ({ const Value t184651[] = {TX(9474), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t184650, NM(156), SITE(118313), t184651, uint32_t(4)); }); });
{ double i_77833 = 0.0;
for (; (i_77833 < 4.0); (i_77833 = (i_77833 + 1.0))) {
for (Walk t184653(listed({Value(44.4), Value(49.0)})); t184653.next();) { Value x_77834 = t184653.now();
{
Value y_77835 = ({ const Value t184654[] = {Value(((-22.6) - (i_77833 * 1.55)))}; call(G.R_3312, undefined, t184654, uint32_t(1)); });
(void)({ const Value t184655 = P14_77826; ({ const Value t184656[] = {({ const Value t184657[] = {Value((num(x_77834) - 1.0)), Value((num(y_77835) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box5_3321, undefined, t184657, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t184655, NM(154), SITE(118314), t184656, uint32_t(3)); }); });
(void)({ const Value t184658 = P14_77826; ({ const Value t184659[] = {({ const Value t184660[] = {add(x_77834, Value(1.7)), y_77835, Value(0.25)}; call(G.ov2_3320, undefined, t184660, uint32_t(3)); }), (truthy(i_77833) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t184658, NM(154), SITE(118315), t184659, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t184661 = P14_77826; ({ const Value t184662[] = {({ const Value t184663[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box5_3321, undefined, t184663, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t184661, NM(154), SITE(118316), t184662, uint32_t(2)); }); });
(void)({ const Value t184664 = P14_77826; ({ const Value t184665[] = {({ const Value t184666[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box5_3321, undefined, t184666, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t184664, NM(192), SITE(118317), t184665, uint32_t(4)); }); });
(void)({ const Value t184667 = P14_77826; ({ const Value t184668[] = {({ const Value t184669[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box5_3321, undefined, t184669, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t184667, NM(156), SITE(118318), t184668, uint32_t(4)); }); });
(void)({ const Value t184670 = P14_77826; ({ const Value t184671[] = {({ const Value t184672[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box5_3321, undefined, t184672, uint32_t(5)); }), TX(1408)}; invoke(t184670, NM(154), SITE(118319), t184671, uint32_t(2)); }); });
(void)({ const Value t184673 = P14_77826; ({ const Value t184674[] = {({ const Value t184675[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box5_3321, undefined, t184675, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t184673, NM(156), SITE(118320), t184674, uint32_t(4)); }); });
(void)({ const Value t184676 = P14_77826; ({ const Value t184677[] = {({ const Value t184678[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box5_3321, undefined, t184678, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t184676, NM(154), SITE(118321), t184677, uint32_t(3)); }); });
(void)({ const Value t184679 = P14_77826; ({ const Value t184680[] = {({ const Value t184681[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_3320, undefined, t184681, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t184679, NM(154), SITE(118322), t184680, uint32_t(2)); }); });
(void)({ const Value t184682 = P14_77826; ({ const Value t184683[] = {({ const Value t184684[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_3320, undefined, t184684, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t184682, NM(154), SITE(118323), t184683, uint32_t(2)); }); });
{ double i_77836 = 0.0;
for (; (i_77836 < 5.0); (i_77836 = (i_77836 + 1.0))) {
(void)({ const Value t184686 = P14_77826; ({ const Value t184687[] = {({ const Value t184688[] = {Value((39.7 + (i_77836 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box5_3321, undefined, t184688, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t184686, NM(154), SITE(118324), t184687, uint32_t(2)); }); });
} }
{ double i_77837 = 0.0;
for (; (i_77837 < 5.0); (i_77837 = (i_77837 + 1.0))) {
{
(void)({ const Value t184690 = P14_77826; ({ const Value t184691[] = {({ const Value t184692[] = {Value((35.2 + (i_77837 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box5_3321, undefined, t184692, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t184690, NM(154), SITE(118325), t184691, uint32_t(2)); }); });
(void)({ const Value t184693 = P14_77826; ({ const Value t184694[] = {glue({TX(2295), Value((36.1 + (i_77837 * 3.75))), TX(9475)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t184693, NM(156), SITE(118326), t184694, uint32_t(4)); }); });
}
} }
(void)({ const Value t184695 = P14_77826; ({ const Value t184696[] = {({ const Value t184697[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box5_3321, undefined, t184697, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t184695, NM(154), SITE(118327), t184696, uint32_t(2)); }); });
for (Walk t184698(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t184698.next();) { const Value t184699 = listOf(t184698.now()); Value y_77838 = element(t184699, 0.0); Value x_77839 = element(t184699, 1.0); Value c2_77840 = element(t184699, 2.0);
{
(void)({ const Value t184700 = P14_77826; ({ const Value t184701[] = {glue({TX(9476), y_77838, TX(9477)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t184700, NM(156), SITE(118328), t184701, uint32_t(3)); }); });
(void)({ const Value t184702 = P14_77826; ({ const Value t184703[] = {({ const Value t184704[] = {x_77839, Value((num(y_77838) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box5_3321, undefined, t184704, uint32_t(5)); }), c2_77840, Value(0.85)}; invoke(t184702, NM(154), SITE(118329), t184703, uint32_t(3)); }); });
}
}
(void)({ const Value t184705 = P14_77826; ({ const Value t184706[] = {({ const Value t184707[] = {TX(9478)}; call(G.shut_3318, undefined, t184707, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t184705, NM(154), SITE(118330), t184706, uint32_t(2)); }); });
(void)({ const Value t184708 = P14_77826; ({ const Value t184709[] = {({ const Value t184710[] = {TX(9479)}; call(G.shut_3318, undefined, t184710, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t184708, NM(154), SITE(118331), t184709, uint32_t(2)); }); });
(void)({ const Value t184711 = P14_77826; ({ const Value t184712[] = {TX(9480), Value(1.3), TX(2317)}; invoke(t184711, NM(156), SITE(118332), t184712, uint32_t(3)); }); });
(void)({ const Value t184713 = P14_77826; ({ const Value t184714[] = {({ const Value t184715[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3320, undefined, t184715, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t184713, NM(154), SITE(118333), t184714, uint32_t(2)); }); });
(void)({ const Value t184716 = P14_77826; ({ const Value t184717[] = {({ const Value t184718[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3320, undefined, t184718, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t184716, NM(192), SITE(118334), t184717, uint32_t(4)); }); });
return undefined;
}
// band4 112385
Value w13256(const Call& c) { (void)c;     Value P14_78160 = c[0]; Value d_78161 = c[1]; Value y02_78162 = c[2]; Value ym_78163 = c[3]; Value y12_78164 = c[4]; Value col_78165 = c[5]; Value a2_78166 = c[6]; 
return ({ const Value t188307 = P14_78160; ({ const Value t188308[] = {d_78161, y02_78162, y12_78164, listed({listed({Value(0.0), col_78165, Value(0.0)}), listed({Value(({ double t188309 = (num(ym_78163) - num(y02_78162)); (t188309 / (num(y12_78164) - num(y02_78162))); })), col_78165, a2_78166}), listed({Value(1.0), col_78165, Value(0.0)})})}; invoke(t188307, NM(192), SITE(119521), t188308, uint32_t(4)); }); });
}
// lid3 113999
Value w13337(const Call& c) { (void)c;     Value P14_78617 = c[0]; Value d_78618 = c[1]; Value y02_78619 = c[2]; Value y12_78620 = c[3]; Value t191020 = c[4]; if (t191020.undef()) t191020 = TX(2304); Value col_78621 = t191020; Value t191021 = c[5]; if (t191021.undef()) t191021 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit6_78622 = t191021; 
(void)({ const Value t191022 = P14_78617; ({ const Value t191023[] = {d_78618, col_78621}; invoke(t191022, NM(154), SITE(120613), t191023, uint32_t(2)); }); });
(void)({ const Value t191024 = P14_78617; ({ const Value t191025[] = {d_78618, y02_78619, y12_78620, listed({listed({Value(0.0), lit6_78622, Value(0.0)}), listed({Value(1.0), lit6_78622, Value(0.75)})})}; invoke(t191024, NM(192), SITE(120614), t191025, uint32_t(4)); }); });
return undefined;
}
// dash 115109
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78850 = c[0]; 
(void)({ const Value t192957 = P14_78850; ({ const Value t192958[] = {TX(11124), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t192957, NM(154), SITE(121351), t192958, uint32_t(2)); }); });
Value s2_78851 = TX(11125);
(void)({ const Value t192959 = P14_78850; ({ const Value t192960[] = {s2_78851, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t192959, NM(154), SITE(121352), t192960, uint32_t(2)); }); });
(void)({ const Value t192961 = P14_78850; ({ const Value t192962[] = {s2_78851, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t192961, NM(192), SITE(121353), t192962, uint32_t(4)); }); });
(void)({ const Value t192963 = P14_78850; ({ const Value t192964[] = {TX(11126), Value(0.5), TX(1408), Value(0.9)}; invoke(t192963, NM(156), SITE(121354), t192964, uint32_t(4)); }); });
(void)({ const Value t192965 = P14_78850; ({ const Value t192966[] = {({ const Value t192967[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_3402, undefined, t192967, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t192965, NM(154), SITE(121355), t192966, uint32_t(2)); }); });
{ double x_78854 = (-64.0);
for (; (x_78854 < (-33.0)); (void)(x_78854 = (x_78854 + 1.6))) {
(void)({ const Value t192969 = P14_78850; ({ const Value t192970[] = {glue({TX(2295), Value(x_78854), TX(11127), Value(x_78854), TX(11128)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t192969, NM(156), SITE(121356), t192970, uint32_t(4)); }); });
} }
(void)({ const Value t192971 = P14_78850; ({ const Value t192972[] = {({ const Value t192973[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_3402, undefined, t192973, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t192971, NM(154), SITE(121357), t192972, uint32_t(2)); }); });
{ double y_78855 = (-37.0);
for (; (y_78855 < (-30.6)); (void)(y_78855 = (y_78855 + 1.5))) {
(void)({ const Value t192975 = P14_78850; ({ const Value t192976[] = {glue({TX(10752), Value(y_78855), TX(11035), Value(y_78855)}), Value(0.35), TX(1408), Value(0.8)}; invoke(t192975, NM(156), SITE(121358), t192976, uint32_t(4)); }); });
} }
(void)({ const Value t192977 = P14_78850; ({ const Value t192978[] = {({ const Value t192979[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3402, undefined, t192979, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t192977, NM(154), SITE(121359), t192978, uint32_t(2)); }); });
(void)({ const Value t192980 = P14_78850; ({ const Value t192981[] = {({ const Value t192982[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3402, undefined, t192982, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t192980, NM(192), SITE(121360), t192981, uint32_t(4)); }); });
(void)({ const Value t192983 = P14_78850; ({ const Value t192984[] = {({ const Value t192985[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_3402, undefined, t192985, uint32_t(5)); }), TX(1408)}; invoke(t192983, NM(154), SITE(121361), t192984, uint32_t(2)); }); });
Value t_78852 = TX(11129);
(void)({ const Value t192986 = P14_78850; ({ const Value t192987[] = {t_78852, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t192986, NM(154), SITE(121362), t192987, uint32_t(2)); }); });
(void)({ const Value t192988 = P14_78850; ({ const Value t192989[] = {t_78852, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t192988, NM(156), SITE(121363), t192989, uint32_t(4)); }); });
Value f3_78853 = TX(11130);
(void)({ const Value t192990 = P14_78850; ({ const Value t192991[] = {f3_78853, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t192990, NM(154), SITE(121364), t192991, uint32_t(2)); }); });
(void)({ const Value t192992 = P14_78850; ({ const Value t192993[] = {f3_78853, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t192992, NM(192), SITE(121365), t192993, uint32_t(4)); }); });
(void)({ const Value t192994 = P14_78850; ({ const Value t192995[] = {f3_78853, Value(0.7), TX(2336), Value(0.9)}; invoke(t192994, NM(156), SITE(121366), t192995, uint32_t(4)); }); });
(void)({ const Value t192996 = P14_78850; ({ const Value t192997[] = {({ const Value t192998[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_3402, undefined, t192998, uint32_t(5)); }), TX(1408)}; invoke(t192996, NM(154), SITE(121367), t192997, uint32_t(2)); }); });
for (Walk t192999(listed({Value(16.6), Value(18.6)})); t192999.next();) { Value x_78856 = t192999.now();
(void)({ const Value t193000 = P14_78850; ({ const Value t193001[] = {({ const Value t193002[] = {x_78856, Value((-27.6)), Value(0.7)}; call(G.el_3403, undefined, t193002, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t193000, NM(154), SITE(121368), t193001, uint32_t(2)); }); });
}
for (Walk t193003(listed({Value((-33.0)), Value((-36.8))})); t193003.next();) { Value y_78857 = t193003.now();
{
(void)({ const Value t193004 = P14_78850; ({ const Value t193005[] = {({ const Value t193006[] = {Value(15.9), y_78857, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_3402, undefined, t193006, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t193004, NM(154), SITE(121369), t193005, uint32_t(2)); }); });
(void)({ const Value t193007 = P14_78850; ({ const Value t193008[] = {({ const Value t193009[] = {Value(16.8), add(y_78857, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_3402, undefined, t193009, uint32_t(5)); }), TX(2336)}; invoke(t193007, NM(154), SITE(121370), t193008, uint32_t(2)); }); });
}
}
(void)({ const Value t193010 = P14_78850; ({ const Value t193011[] = {({ const Value t193012[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_3403, undefined, t193012, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t193010, NM(154), SITE(121371), t193011, uint32_t(2)); }); });
(void)({ const Value t193013 = P14_78850; ({ const Value t193014[] = {TX(11131), Value(1.2), TX(2317), Value(1.0)}; invoke(t193013, NM(156), SITE(121372), t193014, uint32_t(4)); }); });
(void)({ const Value t193015 = P14_78850; ({ const Value t193016[] = {({ const Value t193017[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_3403, undefined, t193017, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t193015, NM(154), SITE(121373), t193016, uint32_t(2)); }); });
(void)({ const Value t193018 = P14_78850; ({ const Value t193019[] = {({ const Value t193020[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_3403, undefined, t193020, uint32_t(3)); }), TX(1551), Value(0.5)}; invoke(t193018, NM(154), SITE(121374), t193019, uint32_t(3)); }); });
(void)({ const Value t193021[] = {P14_78850, Value((-52.0)), Value((-24.4)), Value((-66.0)), Value(60.0), Value(7.0), Value(8.0), TX(1400)}; call(G.pillar_3416, undefined, t193021, uint32_t(8)); });
(void)({ const Value t193022[] = {P14_78850, Value((-48.4)), Value((-24.4)), Value((-62.0)), Value(60.0), Value(1.6), Value(2.0), TX(1408)}; call(G.pillar_3416, undefined, t193022, uint32_t(8)); });
(void)({ const Value t193023[] = {P14_78850, Value(116.0), Value((-24.4)), Value(130.0), Value(60.0), Value(7.0), Value(8.0), TX(1400)}; call(G.pillar_3416, undefined, t193023, uint32_t(8)); });
(void)({ const Value t193024[] = {P14_78850, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_3415, undefined, t193024, uint32_t(5)); });
return undefined;
}
// function 117778
Value w13470(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79546 = c.fn->held_()[0];   
(void)({ const Value t197757[] = {P14_79546, G.T55f_3459, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_3323, undefined, t197757, uint32_t(6)); });
(void)({ const Value t197758[] = {P14_79546, ({ const Value t197759[] = {TX(12071)}; call(G.half2_3316, undefined, t197759, uint32_t(1)); }), ({ const Value t197760[] = {TX(12072)}; call(G.half2_3316, undefined, t197760, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3325, undefined, t197758, uint32_t(5)); });
(void)({ const Value t197761 = P14_79546; ({ const Value t197762[] = {({ const Value t197763[] = {TX(12073)}; call(G.shut_3318, undefined, t197763, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t197761, NM(169), SITE(123187), t197762, uint32_t(3)); }); });
(void)({ const Value t197764 = P14_79546; ({ const Value t197765[] = {({ const Value t197766[] = {TX(12074)}; call(G.shut_3318, undefined, t197766, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t197764, NM(169), SITE(123188), t197765, uint32_t(3)); }); });
(void)({ const Value t197767 = P14_79546; ({ const Value t197768[] = {({ const Value t197769[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box5_3321, undefined, t197769, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t197767, NM(154), SITE(123189), t197768, uint32_t(3)); }); });
(void)({ const Value t197770 = P14_79546; ({ const Value t197771[] = {({ const Value t197772[] = {TX(12075)}; call(G.run4_3319, undefined, t197772, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t197770, NM(156), SITE(123190), t197771, uint32_t(4)); }); });
(void)({ const Value t197773 = P14_79546; ({ const Value t197774[] = {({ const Value t197775[] = {TX(12076)}; call(G.run4_3319, undefined, t197775, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t197773, NM(156), SITE(123191), t197774, uint32_t(4)); }); });
(void)({ const Value t197776 = P14_79546; ({ const Value t197777[] = {({ const Value t197778[] = {TX(12077)}; call(G.half2_3316, undefined, t197778, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t197776, NM(192), SITE(123192), t197777, uint32_t(4)); }); });
(void)({ const Value t197779 = P14_79546; ({ const Value t197780[] = {({ const Value t197781[] = {TX(12078)}; call(G.run4_3319, undefined, t197781, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t197779, NM(1709), SITE(123193), t197780, uint32_t(4)); }); });
(void)({ const Value t197782 = P14_79546; ({ const Value t197783[] = {({ const Value t197784[] = {TX(12079)}; call(G.shut_3318, undefined, t197784, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.36)})})}; invoke(t197782, NM(1710), SITE(123194), t197783, uint32_t(4)); }); });
(void)({ const Value t197785 = P14_79546; ({ const Value t197786[] = {({ const Value t197787[] = {TX(12080)}; call(G.run4_3319, undefined, t197787, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t197785, NM(1709), SITE(123195), t197786, uint32_t(4)); }); });
(void)({ const Value t197788 = P14_79546; ({ const Value t197789[] = {({ const Value t197790[] = {TX(12081)}; call(G.half2_3316, undefined, t197790, uint32_t(1)); }), TX(2299), Value(0.55)}; invoke(t197788, NM(154), SITE(123196), t197789, uint32_t(3)); }); });
return undefined;
}
// rear 117914
Value w13478(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79567 = c[0]; 
(void)({ const Value t197945 = P14_79567; ({ const Value t197946[] = {({ const Value t197947[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box5_3321, undefined, t197947, uint32_t(4)); }), TX(1408)}; invoke(t197945, NM(154), SITE(123249), t197946, uint32_t(2)); }); });
(void)({ const Value t197948 = P14_79567; ({ const Value t197949[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t197948, NM(513), SITE(123250), t197949, uint32_t(3)); }); });
(void)({ const Value t197950[] = {P14_79567, ({ const Value t197951[] = {G.E48r_3462}; call(G.half2_3316, undefined, t197951, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_3323, undefined, t197950, uint32_t(6)); });
(void)({ const Value t197952[] = {P14_79567, ({ const Value t197953[] = {TX(12108)}; call(G.half2_3316, undefined, t197953, uint32_t(1)); }), ({ const Value t197954[] = {TX(12109)}; call(G.half2_3316, undefined, t197954, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_3325, undefined, t197952, uint32_t(5)); });
for (Walk t197955(listed({Value((-30.0)), Value(30.0)})); t197955.next();) { Value x_79571 = t197955.now();
(void)({ const Value t197956 = P14_79567; ({ const Value t197957[] = {({ const Value t197958[] = {glue({Value((num(x_79571) - 9.0)), TX(12110), Value((num(x_79571) - 8.0)), TX(12111), Value((num(x_79571) - 4.6)), TX(12112), add(x_79571, Value(4.6)), TX(12112), add(x_79571, Value(8.0)), TX(12111), add(x_79571, Value(9.0)), TX(12113)})}; call(G.shut_3318, undefined, t197958, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t197956, NM(169), SITE(123251), t197957, uint32_t(3)); }); });
}
for (Walk t197959(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t197959.next();) { Value y_79572 = t197959.now();
(void)({ const Value t197960 = P14_79567; ({ const Value t197961[] = {({ const Value t197962[] = {glue({TX(8626), add(y_79572, Value(0.5)), TX(183), Value((64.0 - ((num(y_79572) - 97.0) * 0.6))), TX(25), y_79572})}; call(G.arch_3317, undefined, t197962, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t197960, NM(156), SITE(123252), t197961, uint32_t(4)); }); });
}
(void)({ const Value t197963 = P14_79567; ({ const Value t197964[] = {({ const Value t197965[] = {TX(12114)}; call(G.run4_3319, undefined, t197965, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t197963, NM(156), SITE(123253), t197964, uint32_t(4)); }); });
(void)({ const Value t197966 = P14_79567; ({ const Value t197967[] = {({ const Value t197968[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov2_3320, undefined, t197968, uint32_t(4)); }), TX(1408)}; invoke(t197966, NM(154), SITE(123254), t197967, uint32_t(2)); }); });
Value B8_79568 = ({ const Value t197969[] = {TX(12115)}; call(G.half2_3316, undefined, t197969, uint32_t(1)); });
(void)({ const Value t197970 = P14_79567; ({ const Value t197971[] = {B8_79568, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t197970, NM(154), SITE(123255), t197971, uint32_t(2)); }); });
(void)({ const Value t197972 = P14_79567; ({ const Value t197973[] = {B8_79568, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t197972, NM(192), SITE(123256), t197973, uint32_t(4)); }); });
(void)({ const Value t197974 = P14_79567; ({ const Value t197975[] = {({ const Value t197976[] = {TX(12116)}; call(G.arch_3317, undefined, t197976, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t197974, NM(156), SITE(123257), t197975, uint32_t(4)); }); });
(void)({ const Value t197977 = P14_79567; ({ const Value t197978[] = {({ const Value t197979[] = {TX(12117)}; call(G.half2_3316, undefined, t197979, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t197977, NM(192), SITE(123258), t197978, uint32_t(4)); }); });
(void)({ const Value t197980 = P14_79567; ({ const Value t197981[] = {({ const Value t197982[] = {TX(12118)}; call(G.arch_3317, undefined, t197982, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t197980, NM(156), SITE(123259), t197981, uint32_t(4)); }); });
(void)({ const Value t197983 = P14_79567; ({ const Value t197984[] = {TX(12119), Value(0.4), TX(2299), Value(0.7)}; invoke(t197983, NM(1709), SITE(123260), t197984, uint32_t(4)); }); });
(void)({ const Value t197985 = P14_79567; ({ const Value t197986[] = {({ const Value t197987[] = {TX(12120)}; call(G.run4_3319, undefined, t197987, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.35)}; invoke(t197985, NM(1709), SITE(123261), t197986, uint32_t(4)); }); });
(void)({ const Value t197988 = P14_79567; ({ const Value t197989[] = {({ const Value t197990[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov2_3320, undefined, t197990, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t197988, NM(154), SITE(123262), t197989, uint32_t(3)); }); });
Value L2_79569 = ({ const Value t197991[] = {TX(12121)}; call(G.shut_3318, undefined, t197991, uint32_t(1)); });
(void)({ const Value t197992 = P14_79567; ({ const Value t197993[] = {L2_79569, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t197992, NM(169), SITE(123263), t197993, uint32_t(2)); }); });
(void)({ const Value t197994 = P14_79567; ({ const Value t197995[] = {TX(142), ({ const Value t197996[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box5_3321, undefined, t197996, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t197994, NM(217), SITE(123264), t197995, uint32_t(3)); }); });
(void)({ const Value t197997 = P14_79567; ({ const Value t197998[] = {TX(2329), ({ const Value t197999[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box5_3321, undefined, t197999, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t197997, NM(217), SITE(123265), t197998, uint32_t(3)); }); });
(void)({ const Value t198000 = P14_79567; ({ const Value t198001[] = {TX(1711), ({ const Value t198002[] = {TX(12122)}; call(G.shut_3318, undefined, t198002, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t198000, NM(217), SITE(123266), t198001, uint32_t(3)); }); });
(void)({ const Value t198003 = P14_79567; ({ const Value t198004[] = {TX(23), ({ const Value t198005[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box5_3321, undefined, t198005, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t198003, NM(217), SITE(123267), t198004, uint32_t(3)); }); });
(void)({ const Value t198006 = P14_79567; ({ const Value t198007[] = {TX(23), ({ const Value t198008[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box5_3321, undefined, t198008, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t198006, NM(217), SITE(123268), t198007, uint32_t(3)); }); });
(void)({ const Value t198009 = P14_79567; ({ const Value t198010[] = {TX(142), ({ const Value t198011[] = {TX(12123)}; call(G.shut_3318, undefined, t198011, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t198009, NM(217), SITE(123269), t198010, uint32_t(3)); }); });
(void)({ const Value t198012 = P14_79567; ({ const Value t198013[] = {L2_79569, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(1408), Value(0.26)}), listed({Value(0.55), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t198012, NM(1710), SITE(123270), t198013, uint32_t(4)); }); });
{ double y_79573 = 61.6;
for (; (y_79573 < 75.0); (void)(y_79573 = (y_79573 + 1.7))) {
(void)({ const Value t198015 = P14_79567; ({ const Value t198016[] = {glue({TX(11713), Value(y_79573), TX(12124)}), Value(0.18), TX(1408), Value(0.35)}; invoke(t198015, NM(1709), SITE(123271), t198016, uint32_t(4)); }); });
} }
(void)({ const Value t198017 = P14_79567; ({ const Value t198018[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t198017, NM(542), SITE(123272), t198018, uint32_t(4)); }); });
for (Walk t198019(listed({Value(51.4), Value(53.4), Value(55.4)})); t198019.next();) { Value y_79574 = t198019.now();
(void)({ const Value t198020 = P14_79567; ({ const Value t198021[] = {({ const Value t198022[] = {glue({TX(8626), y_79574, TX(12125), y_79574})}; call(G.arch_3317, undefined, t198022, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t198020, NM(156), SITE(123273), t198021, uint32_t(4)); }); });
}
(void)({ const Value t198023 = P14_79567; ({ const Value t198024[] = {({ const Value t198025[] = {TX(12126)}; call(G.half2_3316, undefined, t198025, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t198023, NM(192), SITE(123274), t198024, uint32_t(4)); }); });
Value R3_79570 = ({ const Value t198026[] = {TX(12127)}; call(G.half2_3316, undefined, t198026, uint32_t(1)); });
(void)({ const Value t198027 = P14_79567; ({ const Value t198028[] = {R3_79570, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t198027, NM(154), SITE(123275), t198028, uint32_t(2)); }); });
(void)({ const Value t198029 = P14_79567; ({ const Value t198030[] = {R3_79570, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t198029, NM(192), SITE(123276), t198030, uint32_t(4)); }); });
(void)({ const Value t198031 = P14_79567; ({ const Value t198032[] = {({ const Value t198033[] = {TX(12128)}; call(G.half2_3316, undefined, t198033, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.55)})})}; invoke(t198031, NM(192), SITE(123277), t198032, uint32_t(4)); }); });
(void)({ const Value t198034 = P14_79567; ({ const Value t198035[] = {({ const Value t198036[] = {TX(12129)}; call(G.half2_3316, undefined, t198036, uint32_t(1)); }), TX(1408)}; invoke(t198034, NM(154), SITE(123278), t198035, uint32_t(2)); }); });
(void)({ const Value t198037 = P14_79567; ({ const Value t198038[] = {({ const Value t198039[] = {TX(12130)}; call(G.half2_3316, undefined, t198039, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.7), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t198037, NM(192), SITE(123279), t198038, uint32_t(4)); }); });
(void)({ const Value t198040 = P14_79567; ({ const Value t198041[] = {({ const Value t198042[] = {TX(12131)}; call(G.run4_3319, undefined, t198042, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t198040, NM(1709), SITE(123280), t198041, uint32_t(4)); }); });
(void)({ const Value t198043 = P14_79567; ({ const Value t198044[] = {({ const Value t198045[] = {TX(12132)}; call(G.shut_3318, undefined, t198045, uint32_t(1)); }), TX(1408)}; invoke(t198043, NM(154), SITE(123281), t198044, uint32_t(2)); }); });
(void)({ const Value t198046 = P14_79567; ({ const Value t198047[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t198046, NM(709), SITE(123282), t198047, uint32_t(5)); }); });
(void)({ const Value t198048 = P14_79567; ({ const Value t198049[] = {({ const Value t198050[] = {TX(12133)}; call(G.run4_3319, undefined, t198050, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t198048, NM(1709), SITE(123283), t198049, uint32_t(4)); }); });
return undefined;
}
// dash 118577
Value w13496(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79716 = c[0]; 
(void)({ const Value t199317[] = {P14_79716, Value(1.0), Value((-52.0)), Value((-80.0)), Value(120.0), Value(136.0)}; call(G.pillars_3332, undefined, t199317, uint32_t(6)); });
(void)({ const Value t199318 = P14_79716; ({ const Value t199319[] = {({ const Value t199320[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box5_3321, undefined, t199320, uint32_t(5)); }), TX(1408)}; invoke(t199318, NM(154), SITE(123702), t199319, uint32_t(2)); }); });
(void)({ const Value t199321 = P14_79716; ({ const Value t199322[] = {({ const Value t199323[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box5_3321, undefined, t199323, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t199321, NM(192), SITE(123703), t199322, uint32_t(4)); }); });
(void)({ const Value t199324 = P14_79716; ({ const Value t199325[] = {({ const Value t199326[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box5_3321, undefined, t199326, uint32_t(4)); }), TX(1408)}; invoke(t199324, NM(154), SITE(123704), t199325, uint32_t(2)); }); });
Value d_79717 = ({ const Value t199327[] = {TX(12362)}; call(G.shut_3318, undefined, t199327, uint32_t(1)); });
(void)({ const Value t199328 = P14_79716; ({ const Value t199329[] = {d_79717, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t199328, NM(154), SITE(123705), t199329, uint32_t(2)); }); });
(void)({ const Value t199330 = P14_79716; ({ const Value t199331[] = {d_79717, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t199330, NM(192), SITE(123706), t199331, uint32_t(4)); }); });
(void)({ const Value t199332 = P14_79716; ({ const Value t199333[] = {({ const Value t199334[] = {TX(12363)}; call(G.shut_3318, undefined, t199334, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t199332, NM(192), SITE(123707), t199333, uint32_t(4)); }); });
(void)({ const Value t199335 = P14_79716; ({ const Value t199336[] = {({ const Value t199337[] = {TX(12364)}; call(G.run4_3319, undefined, t199337, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t199335, NM(156), SITE(123708), t199336, uint32_t(4)); }); });
(void)({ const Value t199338 = P14_79716; ({ const Value t199339[] = {({ const Value t199340[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box5_3321, undefined, t199340, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t199338, NM(154), SITE(123709), t199339, uint32_t(3)); }); });
(void)({ const Value t199341 = P14_79716; ({ const Value t199342[] = {({ const Value t199343[] = {TX(12365)}; call(G.shut_3318, undefined, t199343, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t199341, NM(154), SITE(123710), t199342, uint32_t(2)); }); });
(void)({ const Value t199344 = P14_79716; ({ const Value t199345[] = {({ const Value t199346[] = {TX(12366)}; call(G.shut_3318, undefined, t199346, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t199344, NM(192), SITE(123711), t199345, uint32_t(4)); }); });
(void)({ const Value t199347 = P14_79716; ({ const Value t199348[] = {({ const Value t199349[] = {TX(12367)}; call(G.run4_3319, undefined, t199349, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t199347, NM(156), SITE(123712), t199348, uint32_t(4)); }); });
for (Walk t199350(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t199350.next();) { const Value t199351 = listOf(t199350.now()); Value x_79719 = element(t199351, 0.0); Value k_79720 = element(t199351, 1.0);
{
(void)({ const Value t199352 = P14_79716; ({ const Value t199353[] = {({ const Value t199354[] = {Value((num(x_79719) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box5_3321, undefined, t199354, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t199352, NM(192), SITE(123713), t199353, uint32_t(4)); }); });
for (Walk t199355(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t199355.next();) { Value y_79721 = t199355.now();
(void)({ const Value t199356 = P14_79716; ({ const Value t199357[] = {({ const Value t199358[] = {Value((num(x_79719) - 3.2)), Value((num(y_79721) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box5_3321, undefined, t199358, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t199356, NM(154), SITE(123714), t199357, uint32_t(3)); }); });
}
(void)({ k_79720; undefined; });
}
}
Value c2_79718 = ({ const Value t199359[] = {TX(12368)}; call(G.shut_3318, undefined, t199359, uint32_t(1)); });
(void)({ const Value t199360 = P14_79716; ({ const Value t199361[] = {c2_79718, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t199360, NM(154), SITE(123715), t199361, uint32_t(2)); }); });
(void)({ const Value t199362 = P14_79716; ({ const Value t199363[] = {c2_79718, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t199362, NM(192), SITE(123716), t199363, uint32_t(4)); }); });
if (truthy(get(P14_79716, NM(1709), SITE(123717)))) { (void)({ const Value t199364 = P14_79716; ({ const Value t199365[] = {({ const Value t199366[] = {TX(12369)}; call(G.run4_3319, undefined, t199366, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t199364, NM(156), SITE(123718), t199365, uint32_t(4)); }); });
 }
(void)({ const Value t199367[] = {P14_79716, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t199367, uint32_t(7)); });
(void)({ const Value t199368[] = {P14_79716, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t199368, uint32_t(7)); });
(void)({ const Value t199369 = P14_79716; ({ const Value t199370[] = {({ const Value t199371[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box5_3321, undefined, t199371, uint32_t(5)); }), TX(1408)}; invoke(t199369, NM(154), SITE(123719), t199370, uint32_t(2)); }); });
(void)({ const Value t199372 = P14_79716; ({ const Value t199373[] = {({ const Value t199374[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box5_3321, undefined, t199374, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t199372, NM(154), SITE(123720), t199373, uint32_t(3)); }); });
(void)({ const Value t199375 = P14_79716; ({ const Value t199376[] = {({ const Value t199377[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box5_3321, undefined, t199377, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199375, NM(154), SITE(123721), t199376, uint32_t(2)); }); });
{ double k_79722 = 0.0;
for (; (k_79722 < 6.0); (k_79722 = (k_79722 + 1.0))) {
(void)({ const Value t199379 = P14_79716; ({ const Value t199380[] = {({ const Value t199381[] = {Value((45.4 + (k_79722 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box5_3321, undefined, t199381, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t199379, NM(154), SITE(123722), t199380, uint32_t(2)); }); });
} }
(void)({ const Value t199382 = P14_79716; ({ const Value t199383[] = {({ const Value t199384[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box5_3321, undefined, t199384, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t199382, NM(154), SITE(123723), t199383, uint32_t(3)); }); });
(void)({ const Value t199385 = P14_79716; ({ const Value t199386[] = {({ const Value t199387[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_3320, undefined, t199387, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199385, NM(154), SITE(123724), t199386, uint32_t(2)); }); });
(void)({ const Value t199388 = P14_79716; ({ const Value t199389[] = {({ const Value t199390[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box5_3321, undefined, t199390, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199388, NM(154), SITE(123725), t199389, uint32_t(2)); }); });
(void)({ const Value t199391 = P14_79716; ({ const Value t199392[] = {({ const Value t199393[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box5_3321, undefined, t199393, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t199391, NM(154), SITE(123726), t199392, uint32_t(3)); }); });
for (Walk t199394(listed({Value(46.8), Value(65.8)})); t199394.next();) { Value x_79723 = t199394.now();
{
(void)({ const Value t199395 = P14_79716; ({ const Value t199396[] = {({ const Value t199397[] = {x_79723, Value((-52.2)), Value(1.7)}; call(G.ov2_3320, undefined, t199397, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t199395, NM(154), SITE(123727), t199396, uint32_t(2)); }); });
(void)({ const Value t199398 = P14_79716; ({ const Value t199399[] = {({ const Value t199400[] = {x_79723, Value((-52.2)), Value(0.8)}; call(G.ov2_3320, undefined, t199400, uint32_t(3)); }), TX(1408)}; invoke(t199398, NM(154), SITE(123728), t199399, uint32_t(2)); }); });
}
}
(void)({ const Value t199401 = P14_79716; ({ const Value t199402[] = {({ const Value t199403[] = {TX(12370)}; call(G.shut_3318, undefined, t199403, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t199401, NM(192), SITE(123729), t199402, uint32_t(4)); }); });
(void)({ const Value t199404 = P14_79716; ({ const Value t199405[] = {TX(12371), Value(1.4), TX(2317), Value(1.0)}; invoke(t199404, NM(156), SITE(123730), t199405, uint32_t(4)); }); });
(void)({ const Value t199406 = P14_79716; ({ const Value t199407[] = {({ const Value t199408[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_3320, undefined, t199408, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t199406, NM(192), SITE(123731), t199407, uint32_t(4)); }); });
return undefined;
}
// two5 119315
Value w13533(const Call& c) { Globals& G = *now_; (void)c;     Value x02_79976 = c[0]; Value y02_79977 = c[1]; Value x12_79978 = c[2]; Value y12_79979 = c[3]; Value t200680 = c[4]; if (t200680.undef()) t200680 = Value(0.0); Value b_79980 = t200680; 
return glue({TX(2295), ({ const Value t200681[] = {x02_79976}; call(G.N5_3479, undefined, t200681, uint32_t(1)); }), TX(25), ({ const Value t200682[] = {y02_79977}; call(G.N5_3479, undefined, t200682, uint32_t(1)); }), TX(8013), ({ const Value t200683[] = {add(Value((num(add(x02_79976, x12_79978)) / 2.0)), b_79980)}; call(G.N5_3479, undefined, t200683, uint32_t(1)); }), TX(25), ({ const Value t200684[] = {Value((num(add(y02_79977, y12_79979)) / 2.0))}; call(G.N5_3479, undefined, t200684, uint32_t(1)); }), TX(183), ({ const Value t200685[] = {x12_79978}; call(G.N5_3479, undefined, t200685, uint32_t(1)); }), TX(25), ({ const Value t200686[] = {y12_79979}; call(G.N5_3479, undefined, t200686, uint32_t(1)); })});
}
// draw 119327
Value w13536(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79995 = c[0]; Value L2_79996 = c[1]; Value X_79997 = c[2]; 
const Value t200712 = listOf(({ const Value t200711[] = {P14_79995, L2_79996, X_79997, made(SHAPE(1896), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_3483, undefined, t200711, uint32_t(4)); })); Value x_79998 = element(t200712, 0.0); Value y_79999 = element(t200712, 1.0);
(void)({ const Value t200713[] = {P14_79995, ({ const Value t200714[] = {Value((num(x_79998) * 0.52)), Value(0.0), Value((num(x_79998) * 0.36)), Value((num(y_79999) - 1.0))}; call(G.between4_3493, undefined, t200714, uint32_t(4)); }), Value(0.0), y_79999, Value(0.15)}; call(G.raise_3486, undefined, t200713, uint32_t(5)); });
(void)({ const Value t200715[] = {P14_79995, Value((num(x_79998) * 0.52)), Value((num(x_79998) * 0.36)), Value(0.0), Value((num(y_79999) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_3480, undefined, t200715, uint32_t(7)); });
(void)({ const Value t200716[] = {P14_79995, ({ const Value t200717[] = {Value((num(x_79998) * 0.52)), Value(0.0), Value((num(x_79998) * 0.36)), Value((num(y_79999) - 1.0))}; call(G.two5_3491, undefined, t200717, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3485, undefined, t200716, uint32_t(4)); });
(void)({ const Value t200718[] = {P14_79995, ({ const Value t200719[] = {Value((num(x_79998) * 0.58)), Value(0.0), Value((num(x_79998) * 0.42)), Value((num(y_79999) - 1.0))}; call(G.two5_3491, undefined, t200719, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim5_3482, undefined, t200718, uint32_t(4)); });
(void)({ const Value t200720[] = {P14_79995, ({ const Value t200721[] = {Value((num(x_79998) * 0.86)), Value(0.0), Value((num(x_79998) * 0.8)), Value((num(y_79999) - 10.0)), Value(2.0)}; call(G.two5_3491, undefined, t200721, uint32_t(5)); }), Value(0.22)}; call(G.fold_3485, undefined, t200720, uint32_t(3)); });
return undefined;
}
// draw 119624
Value w13571(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80186 = c[0]; Value L2_80187 = c[1]; Value X_80188 = c[2]; 

(void)({ const Value t201220[] = {P14_80186, glue({TX(2295), ({ const Value t201221[] = {Value((num(({ const Value t201222[] = {Value(2.0)}; call(X_80188, undefined, t201222, uint32_t(1)); })) * 0.78))}; call(G.N5_3479, undefined, t201221, uint32_t(1)); }), TX(12592), ({ const Value t201223[] = {Value((num(({ const Value t201224[] = {Value(9.0)}; call(X_80188, undefined, t201224, uint32_t(1)); })) * 0.66))}; call(G.N5_3479, undefined, t201223, uint32_t(1)); }), TX(25), ({ const Value t201225[] = {Value((num(L2_80187) * 0.3))}; call(G.N5_3479, undefined, t201225, uint32_t(1)); }), TX(183), ({ const Value t201226[] = {Value((num(({ const Value t201227[] = {Value((num(L2_80187) * 0.6))}; call(X_80188, undefined, t201227, uint32_t(1)); })) * 0.56))}; call(G.N5_3479, undefined, t201226, uint32_t(1)); }), TX(25), ({ const Value t201228[] = {Value((num(L2_80187) * 0.5))}; call(G.N5_3479, undefined, t201228, uint32_t(1)); }), TX(11344), ({ const Value t201229[] = {Value((num(L2_80187) - 26.0))}; call(G.N5_3479, undefined, t201229, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_3485, undefined, t201220, uint32_t(4)); });
(void)({ const Value t201230[] = {P14_80186, Value((num(({ const Value t201231[] = {Value(8.0)}; call(X_80188, undefined, t201231, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L2_80187, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(1894), {Value(4.0)})}; call(G.wing_3481, undefined, t201230, uint32_t(8)); });
(void)({ const Value t201232[] = {P14_80186, Value((num(({ const Value t201233[] = {Value(2.0)}; call(X_80188, undefined, t201233, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L2_80187) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(1894), {Value((-6.0))})}; call(G.swell_3480, undefined, t201232, uint32_t(8)); });
(void)({ const Value t201234 = P14_80186; ({ const Value t201235[] = {glue({TX(2295), ({ const Value t201236[] = {Value((num(({ const Value t201237[] = {Value(2.0)}; call(X_80188, undefined, t201237, uint32_t(1)); })) * 0.62))}; call(G.N5_3479, undefined, t201236, uint32_t(1)); }), TX(12592), ({ const Value t201238[] = {Value((num(({ const Value t201239[] = {Value(9.0)}; call(X_80188, undefined, t201239, uint32_t(1)); })) * 0.6))}; call(G.N5_3479, undefined, t201238, uint32_t(1)); }), TX(25), ({ const Value t201240[] = {Value((num(L2_80187) * 0.3))}; call(G.N5_3479, undefined, t201240, uint32_t(1)); }), TX(11977), ({ const Value t201241[] = {Value((num(L2_80187) * 0.5))}; call(G.N5_3479, undefined, t201241, uint32_t(1)); }), TX(12593), ({ const Value t201242[] = {Value((num(L2_80187) - 24.0))}; call(G.N5_3479, undefined, t201242, uint32_t(1)); }), TX(12594), ({ const Value t201243[] = {Value((num(L2_80187) - 14.0))}; call(G.N5_3479, undefined, t201243, uint32_t(1)); }), TX(2344), ({ const Value t201244[] = {Value((num(L2_80187) - 12.0))}; call(G.N5_3479, undefined, t201244, uint32_t(1)); })}), Value(0.7), TX(1408), Value(0.7)}; invoke(t201234, NM(1709), SITE(124266), t201235, uint32_t(4)); }); });
Value O2_80191 = f13572(listed({listed({Value(4.6), Value(43.0)}), listed({Value(15.0), Value(45.0)}), listed({Value(26.0), Value(52.0)}), listed({Value(38.0), Value(66.0)}), listed({Value(51.0), Value(80.0)}), listed({Value(44.0), Value(81.0)}), listed({Value(32.0), Value(76.0)}), listed({Value(20.0), Value(69.0)}), listed({Value(4.6), Value(64.0)})}), X_80188, L2_80187);
(void)f13574(O2_80191, TX(1408), Value(0.94), P14_80186);
{ double k_80198 = 1.0;
for (; (k_80198 < 5.0); (k_80198 = (k_80198 + 1.0))) {
(void)({ const Value t201246 = P14_80186; ({ const Value t201247[] = {glue({TX(12595), ({ const Value t201248[] = {Value(({ double t201249 = (num(L2_80187) - 43.0); (t201249 - (k_80198 * 4.4)); }))}; call(G.N5_3479, undefined, t201248, uint32_t(1)); }), TX(12596), ({ const Value t201250[] = {Value(({ double t201251 = (num(L2_80187) - 48.0); (t201251 - (k_80198 * 4.8)); }))}; call(G.N5_3479, undefined, t201250, uint32_t(1)); }), TX(183), ({ const Value t201252[] = {Value((26.0 + (k_80198 * 5.0)))}; call(G.N5_3479, undefined, t201252, uint32_t(1)); }), TX(25), ({ const Value t201253[] = {Value(({ double t201254 = (num(L2_80187) - 56.0); (t201254 - (k_80198 * 4.8)); }))}; call(G.N5_3479, undefined, t201253, uint32_t(1)); })}), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t201246, NM(1709), SITE(124267), t201247, uint32_t(4)); }); });
} }
(void)({ Value t201255 = f13572(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_80188, L2_80187); f13574(t201255, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_80186); });
(void)({ Value t201256 = f13572(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_80188, L2_80187); f13574(t201256, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P14_80186); });
(void)({ Value t201259 = glue({TX(2295), ({ const Value t201257[] = {Value((58.0 + 4.0))}; call(G.N5_3479, undefined, t201257, uint32_t(1)); }), TX(25), ({ const Value t201258[] = {Value((num(L2_80187) - 33.0))}; call(G.N5_3479, undefined, t201258, uint32_t(1)); }), TX(12597)}); f13574(t201259, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P14_80186); });
(void)({ Value t201260 = f13572(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_80188, L2_80187); f13574(t201260, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_80186); });
(void)({ Value t201261 = f13572(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_80188, L2_80187); f13574(t201261, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_80186); });
(void)({ Value t201262 = f13572(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_80188, L2_80187); f13574(t201262, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_80186); });
(void)({ Value t201263 = f13572(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_80188, L2_80187); f13574(t201263, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P14_80186); });
return undefined;
}
// mips 119927
Value w13605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80347 = c[0]; 
(void)({ const Value t201584 = self; ({ const Value t201585[] = {TX(12603), get(t_80347, NM(1), SITE(124361))}; invoke(t201584, NM(935), SITE(124362), t201585, uint32_t(2)); }); });
return undefined;
}
// step 119991
Value w13614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t201646 = c[0]; if (t201646.undef()) t201646 = Value(10.0); Value budget_80362 = t201646; Value t201647 = c[1]; if (t201647.undef()) t201647 = Value(3.0); Value most_80363 = t201647; 
if (truthy(get(self, NM(1804), SITE(124442)))) {
{
Value j_80374 = get(self, NM(1804), SITE(124443)); Value r_80375 = ({ const Value t201648 = get(j_80374, NM(3006), SITE(124444)); invoke(t201648, NM(469), SITE(124445), nullptr, uint32_t(0)); });
if (truthy(get(r_80375, NM(825), SITE(124446)))) {
{
(void)({ const Value t201649 = null; set(self, NM(1804), t201649, SITE(124447)); t201649; });
(void)({ const Value t201650 = self; ({ const Value t201651[] = {TX(1251), get(j_80374, NM(86), SITE(124448)), get(r_80375, NM(470), SITE(124449))}; invoke(t201650, NM(935), SITE(124450), t201651, uint32_t(3)); }); });
(void)({ const Value t201652 = get(self, NM(278), SITE(124451)); invoke(t201652, NM(514), SITE(124452), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_80375, NM(470), SITE(124453)))) {
(void)({ const Value t201653 = self; ({ const Value t201654[] = {TX(12605), get(j_80374, NM(86), SITE(124454)), get(r_80375, NM(470), SITE(124455))}; invoke(t201653, NM(935), SITE(124456), t201654, uint32_t(3)); }); });
}
}
}
}
Value l_80364 = ({ const Value t201655 = get(self, NM(1363), SITE(124457)); truthy(t201655) ? t201655 : Value(array()); }); Value own8_80365 = ({ const Value t201656 = l_80364; ({ const Value t201657[] = {Value(function(w13615, "", 1, {}, 2))}; invoke(t201656, NM(475), SITE(124458), t201657, uint32_t(1)); }); }); Value car3_80366 = Value(function(w13616, "car3", 1, {l_80364, self}, 2));
if (less(own8_80365, Value(0.0), 3)) {
return ({ const Value t201658[] = {own8_80365}; call(car3_80366, undefined, t201658, uint32_t(1)); });
}
if (truthy(({ const Value t201660 = lengthOf(l_80364, SITE(124459)); !truthy(t201660) ? t201660 : Value(({ const bool t201659 = !truthy(get(self, NM(335), SITE(124460))); set(self, NM(335), Value(t201659), SITE(124461)); t201659; })); }))) {
return ({ const Value t201661[] = {Value(0.0)}; call(car3_80366, undefined, t201661, uint32_t(1)); });
}
Value q2_80367 = get(self, NM(524), SITE(124462));
if ((!truthy(q2_80367) || !truthy(get(self, NM(2333), SITE(124463))))) {
return (truthy(lengthOf(l_80364, SITE(124465))) ? ({ const Value t201662[] = {Value(0.0)}; call(car3_80366, undefined, t201662, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1804), SITE(124464)))));
}
Value st4_80368 = get(self, NM(3005), SITE(124466));
(void)({ const Value t201663 = get(q2_80367, NM(93), SITE(124467)); set(st4_80368, NM(68), t201663, SITE(124468)); t201663; });
(void)({ const Value t201664 = get(q2_80367, NM(94), SITE(124469)); set(st4_80368, NM(94), t201664, SITE(124470)); t201664; });
(void)({ const Value t201665 = get(q2_80367, NM(81), SITE(124471)); set(st4_80368, NM(6), t201665, SITE(124472)); t201665; });
(void)({ const Value t201666 = get(q2_80367, NM(180), SITE(124473)); set(st4_80368, NM(180), t201666, SITE(124474)); t201666; });
if (!equal(get(self, NM(3007), SITE(124475)), q2_80367)) {
{
(void)({ const Value t201667 = q2_80367; set(self, NM(3007), t201667, SITE(124476)); t201667; });
(void)({ const Value t201668 = st4_80368; ({ const Value t201669[] = {get(q2_80367, NM(81), SITE(124477))}; invoke(t201668, NM(3008), SITE(124478), t201669, uint32_t(1)); }); });
}
}
Value sc_80369 = ({ const Value t201671 = self; Value t201670 = get(t201671, NM(2108), SITE(124479)); if (!truthy(t201670)) { t201670 = ({ const Value t201672[] = {get(self, NM(278), SITE(124481)), get(self, NM(32), SITE(124482)), get(self, NM(1405), SITE(124483)), st4_80368, get(q2_80367, NM(81), SITE(124484))}; construct(G.Scene2_3125, t201672, uint32_t(5)); }); set(t201671, NM(2108), t201670, SITE(124480)); } t201670; });
(void)({ const Value t201673 = get(q2_80367, NM(300), SITE(124485)); set(sc_80369, NM(300), t201673, SITE(124486)); t201673; });
(void)({ const Value t201674 = get(q2_80367, NM(301), SITE(124487)); set(sc_80369, NM(301), t201674, SITE(124488)); t201674; });
(void)({ const Value t201675 = get(q2_80367, NM(565), SITE(124489)); set(sc_80369, NM(565), t201675, SITE(124490)); t201675; });
double lead_80370 = Jmin(400.0, (Jmax(0.0, num(get(q2_80367, NM(141), SITE(124491)))) * 1.6));
if (truthy(({ const Value t201682 = get(self, NM(3009), SITE(124492)); !truthy(t201682) ? t201682 : Value(((({ double t201680 = ({ double t201678 = std::fabs(({ Value t201676 = element(get(self, NM(3009), SITE(124493)), 0.0); (num(t201676) - num(element(get(q2_80367, NM(180), SITE(124494)), 0.0))); })); (t201678 + std::fabs(({ Value t201677 = element(get(self, NM(3009), SITE(124495)), 1.0); (num(t201677) - num(element(get(q2_80367, NM(180), SITE(124496)), 1.0))); }))); }); (t201680 + std::fabs(({ Value t201679 = element(get(self, NM(3009), SITE(124497)), 2.0); (num(t201679) - num(element(get(q2_80367, NM(180), SITE(124498)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t201681 = get(self, NM(3010), SITE(124499)); (num(t201681) - num(get(q2_80367, NM(179), SITE(124500)))); })) > 0.14))); }))) {
{
(void)({ const Value t201683 = sc_80369; invoke(t201683, NM(2966), SITE(124501), nullptr, uint32_t(0)); });
(void)({ const Value t201684 = null; set(self, NM(3009), t201684, SITE(124502)); t201684; });
}
}
if (!truthy(get(self, NM(3009), SITE(124503)))) {
{
(void)({ const Value t201685 = get(q2_80367, NM(180), SITE(124504)); set(self, NM(3009), t201685, SITE(124505)); t201685; });
(void)({ const Value t201686 = get(q2_80367, NM(179), SITE(124506)); set(self, NM(3010), t201686, SITE(124507)); t201686; });
}
}
Value t0_80371 = ({ const Value t201687 = global(NM(997), SITE(124508)); invoke(t201687, NM(907), SITE(124509), nullptr, uint32_t(0)); });
Value n3_80372 = Value(0.0); Value m3_80373 = undefined;
do {
{
(void)(m3_80373 = ({ const Value t201688 = sc_80369; ({ const Value t201689[] = {get(q2_80367, NM(81), SITE(124510)), Value(1.0), Value(lead_80370)}; invoke(t201688, NM(2169), SITE(124511), t201689, uint32_t(3)); }); }));
if ((!truthy(m3_80373) || less(n3_80372, Value(9.0), 1))) {
(void)(m3_80373 = ({ Value t201692 = m3_80373; add(t201692, ({ const Value t201690 = sc_80369; ({ const Value t201691[] = {get(q2_80367, NM(81), SITE(124512)), Value(2.0), budget_80362, Value(lead_80370)}; invoke(t201690, NM(1194), SITE(124513), t201691, uint32_t(4)); }); })); }));
}
if (!truthy(m3_80373)) {
(void)(m3_80373 = ({ Value t201695 = m3_80373; add(t201695, ({ const Value t201693 = sc_80369; ({ const Value t201694[] = {get(q2_80367, NM(81), SITE(124514))}; invoke(t201693, NM(2778), SITE(124515), t201694, uint32_t(1)); }); })); }));
}
(void)(n3_80372 = ({ Value t201696 = n3_80372; add(t201696, m3_80373); }));
}
} while (truthy(({ const Value t201699 = ({ const Value t201698 = m3_80373; !truthy(t201698) ? t201698 : Value(less(Value((num(({ const Value t201697 = global(NM(997), SITE(124516)); invoke(t201697, NM(907), SITE(124517), nullptr, uint32_t(0)); })) - num(t0_80371))), budget_80362, 0)); }); !truthy(t201699) ? t201699 : Value(less(n3_80372, most_80363, 0)); })));
(void)({ const Value t201700 = self; ({ const Value t201701[] = {sc_80369}; invoke(t201700, NM(1980), SITE(124518), t201701, uint32_t(1)); }); });
return Value(((less(n3_80372, Value(0.0), 1) || less(lengthOf(l_80364, SITE(124519)), Value(0.0), 1)) || !!truthy(get(self, NM(1804), SITE(124520)))));
}
// function 120056
Value w13619(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_80391 = c[0]; 
return Value((!truthy(({ const Value t201766 = get(i_80391, NM(1660), SITE(124605)); !truthy(t201766) ? t201766 : Value(!truthy(get(i_80391, NM(825), SITE(124606)))); })) && ({ Value t201767 = get(i_80391, NM(76), SITE(124607)); less(t201767, Value((num(get(get(self, NM(524), SITE(124608)), NM(81), SITE(124609))) - 55.0)), 1); })));
}
// A_ 120622
Value w13678(const Call& c) { (void)c;     Value K_80589 = c[0]; Value X_80590 = c[1]; 
return ({ const Value t202425 = get(K_80589, NM(90), SITE(125252)); ({ const Value t202426[] = {X_80590}; invoke(t202425, NM(338), SITE(125253), t202426, uint32_t(1)); }); });
}
// function 120915
Value w13718(const Call& c) { (void)c;   const Value m3_80837 = c.fn->held_()[0];  Value k_80841 = c[0]; 
return ({ Value t202889 = ({ Value t202888 = ({ Value t202887 = element(m3_80837, k_80841); add(t202887, element(m3_80837, add(Value(4.0), k_80841))); }); add(t202888, element(m3_80837, add(Value(8.0), k_80841))); }); add(t202889, element(m3_80837, add(Value(12.0), k_80841))); });
}
// function 121579
Value w13754(const Call& c) { (void)c;     Value i_81163 = c[0]; 
return Value(equal(get(i_81163, NM(9), SITE(126341)), TX(41)));
}
// half5 123302
Value f13933(Value c2_82154) { 
return (truthy(get(c2_82154, NM(32), SITE(128663))) ? Value((num(get(c2_82154, NM(32), SITE(128661))) / 2.0)) : ({ const Value t206346 = get(c2_82154, NM(97), SITE(128662)); truthy(t206346) ? t206346 : Value(0.0); }));
}
// S37 123983
Value w14031(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value n3_82707 = c.fn->held_()[0]; const Value w_82704 = c.fn->held_()[1]; const Value h4_82705 = c.fn->held_()[2]; const Value q2_82698 = c.fn->held_()[3]; const Value u_82702 = c.fn->held_()[4]; const Value v_82703 = c.fn->held_()[5];  Value k2_82715 = c[0]; Value t207541 = c[1]; if (t207541.undef()) t207541 = Value(0.0); Value dx_82716 = t207541; Value t207542 = c[2]; if (t207542.undef()) t207542 = Value(0.0); Value dy_82717 = t207542; Value t207543 = c[3]; if (t207543.undef()) t207543 = n3_82707; Value m3_82718 = t207543; 
return ({ const Value t207544 = self; ({ const Value t207545[] = {({ const Value t207546 = m3_82718; ({ const Value t207547[] = {Value(function(w14032, "", 1, {w_82704, k2_82715, h4_82705, q2_82698, u_82702, dx_82716, v_82703, dy_82717}, 2))}; invoke(t207546, NM(41), SITE(129670), t207547, uint32_t(1)); }); })}; invoke(t207544, NM(571), SITE(129671), t207545, uint32_t(1)); }); });
}
// door 125013
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82933 = c[0]; 
(void)({ const Value t208785 = D9_82933; ({ const Value t208786[] = {({ const Value t208787 = D9_82933; ({ const Value t208788[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t208787, NM(40), SITE(130255), t208788, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t208785, NM(154), SITE(130256), t208786, uint32_t(4)); }); });
(void)({ const Value t208789 = D9_82933; ({ const Value t208790[] = {({ const Value t208791 = D9_82933; ({ const Value t208792[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t208791, NM(40), SITE(130257), t208792, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.25)})}), Value(2.0)}; invoke(t208789, NM(192), SITE(130258), t208790, uint32_t(3)); }); });
(void)({ const Value t208793 = D9_82933; ({ const Value t208794[] = {({ const Value t208795 = D9_82933; ({ const Value t208796[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t208795, NM(40), SITE(130259), t208796, uint32_t(4)); }); }), G.BLACK20_3658, Value(1.0), Value(2.0)}; invoke(t208793, NM(154), SITE(130260), t208794, uint32_t(4)); }); });
for (Walk t208797(listed({Value(8.8), Value(10.6), Value(12.4)})); t208797.next();) { Value h4_82934 = t208797.now();
(void)({ const Value t208798 = D9_82933; ({ const Value t208799[] = {listed({listed({Value(6.4), h4_82934}), listed({Value(13.6), h4_82934})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t208798, NM(156), SITE(130261), t208799, uint32_t(5)); }); });
}
(void)({ const Value t208800 = D9_82933; ({ const Value t208801[] = {({ const Value t208802 = D9_82933; ({ const Value t208803[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t208802, NM(40), SITE(130262), t208803, uint32_t(4)); }); }), TX(2336)}; invoke(t208800, NM(154), SITE(130263), t208801, uint32_t(2)); }); });
(void)({ const Value t208804 = D9_82933; ({ const Value t208805[] = {({ const Value t208806 = D9_82933; ({ const Value t208807[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t208806, NM(40), SITE(130264), t208807, uint32_t(4)); }); }), TX(1408)}; invoke(t208804, NM(154), SITE(130265), t208805, uint32_t(2)); }); });
(void)({ const Value t208808 = D9_82933; ({ const Value t208809[] = {({ const Value t208810 = D9_82933; ({ const Value t208811[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t208810, NM(204), SITE(130266), t208811, uint32_t(5)); }); }), TX(1407), Value(0.9), Value(1.2)}; invoke(t208808, NM(154), SITE(130267), t208809, uint32_t(4)); }); });
(void)({ const Value t208812 = D9_82933; ({ const Value t208813[] = {TX(12928), G.BLACK20_3658, Value(1.0), Value(5.0)}; invoke(t208812, NM(154), SITE(130268), t208813, uint32_t(4)); }); });
(void)({ const Value t208814 = D9_82933; ({ const Value t208815[] = {TX(12929), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t208814, NM(156), SITE(130269), t208815, uint32_t(5)); }); });
(void)({ const Value t208816 = D9_82933; ({ const Value t208817[] = {({ const Value t208818 = D9_82933; ({ const Value t208819[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t208818, NM(204), SITE(130270), t208819, uint32_t(5)); }); }), TX(1408), Value(0.85), Value(5.4)}; invoke(t208816, NM(154), SITE(130271), t208817, uint32_t(4)); }); });
(void)({ const Value t208820 = D9_82933; ({ const Value t208821[] = {TX(12930), Value(0.4), TX(1408), Value(0.6)}; invoke(t208820, NM(156), SITE(130272), t208821, uint32_t(4)); }); });
(void)({ const Value t208822[] = {D9_82933, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_3659, undefined, t208822, uint32_t(4)); });
return undefined;
}
// star 126074
Value w14194(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_5946;
}
// function 126640
Value w14307(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83463 = c.fn->held_()[0];  Value p2_83465 = c[0]; 
(void)({ const Value t210367 = p2_83465; ({ const Value t210368[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t210369 = p2_83465; ({ const Value t210370[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(13050)}), listed({Value(0.6), TX(13051)}), listed({Value(1.0), TX(13052)})}; invoke(t210369, NM(192), SITE(131316), t210370, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t210367, NM(97), SITE(131317), t210368, uint32_t(7)); }); });
(void)({ const Value t210371 = p2_83465; ({ const Value t210372[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5202)}; invoke(t210371, NM(97), SITE(131318), t210372, uint32_t(5)); }); });
(void)({ const Value t210373 = p2_83465; ({ const Value t210374[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(2407), Value(1.0), Value(0.02)}; invoke(t210373, NM(97), SITE(131319), t210374, uint32_t(7)); }); });
{ double n3_83466 = 0.0;
for (; (n3_83466 < 5.0); (n3_83466 = (n3_83466 + 1.0))) {
(void)({ const Value t210376 = p2_83465; ({ const Value t210377[] = {listed({listed({Value(0.17), Value((0.48 + (n3_83466 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_83466 * 0.024)))})}), G.BLACK21_3720, Value(0.007)}; invoke(t210376, NM(156), SITE(131320), t210377, uint32_t(3)); }); });
} }
(void)({ const Value t210378 = p2_83465; ({ const Value t210379[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(2396), Value(1.0), Value(0.02)}; invoke(t210378, NM(97), SITE(131321), t210379, uint32_t(7)); }); });
(void)({ const Value t210380 = p2_83465; ({ const Value t210381[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(2400), Value(1.0), Value(0.05)}; invoke(t210380, NM(97), SITE(131322), t210381, uint32_t(7)); }); });
(void)({ const Value t210382 = p2_83465; ({ const Value t210383[] = {Value(0.47), Value(0.56), Value(0.13), TX(2399)}; invoke(t210382, NM(80), SITE(131323), t210383, uint32_t(4)); }); });
(void)({ const Value t210384 = p2_83465; ({ const Value t210385[] = {Value(0.47), Value(0.56), Value(0.1), TX(13017), Value(0.0)}; invoke(t210384, NM(80), SITE(131324), t210385, uint32_t(5)); }); });
(void)({ const Value t210386 = p2_83465; ({ const Value t210387[] = {Value(0.47), Value(0.56), Value(function(w14308, "", 1, {}, 2)), Value((truthy(get(s2_83463, NM(171), SITE(131326))) ? (num(get(s2_83463, NM(93), SITE(131325))) * 41.0) : 0.4))}; invoke(t210386, NM(404), SITE(131327), t210387, uint32_t(4)); }); });
(void)({ const Value t210388 = p2_83465; ({ const Value t210389[] = {Value(0.95), Value(0.5), Value(0.045), TX(319)}; invoke(t210388, NM(80), SITE(131328), t210389, uint32_t(4)); }); });
(void)({ const Value t210390 = p2_83465; ({ const Value t210391[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t210392 = get(s2_83463, NM(545), SITE(131329)); !t210392.none() ? t210392 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t210393 = get(s2_83463, NM(545), SITE(131330)); !t210393.none() ? t210393 : Value(0.6); }))))) * 0.035)))})}), G.RED16_3721, Value(0.008)}; invoke(t210390, NM(156), SITE(131331), t210391, uint32_t(3)); }); });
return undefined;
}
// function 127642
Value w14431(const Call& c) { (void)c;     Value a2_83902 = c[0]; Value p_83903 = c[1]; 
return add(a2_83902, element(p_83903, 0.0));
}
// setCar 128468
Value w14493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84117 = c[0]; Value car3_84118 = c[1]; 
(void)({ const Value t211977 = i_84117; set(self, NM(877), t211977, SITE(132221)); t211977; });
(void)(i_84117 = ({ const Value t211978[] = {i_84117}; call(G.bodyOf_158, undefined, t211978, uint32_t(1)); }));
(void)({ const Value t211979 = i_84117; set(self, NM(78), t211979, SITE(132222)); t211979; });
(void)({ const Value t211981 = ({ const Value t211980 = car3_84118; truthy(t211980) ? t211980 : Value(object()); }); set(self, NM(3180), t211981, SITE(132223)); t211981; });
Value c2_84119 = ({ const Value t211984 = ({ const Value t211983 = ({ Value t211982 = G.CARS2_3820; element(t211982, i_84117); }); truthy(t211983) ? t211983 : element(G.CARS2_3820, 0.0); }); set(self, NM(99), t211984, SITE(132224)); t211984; }); Value a2_84120 = ({ const Value t211986 = ({ Value t211985 = G.ART_1119; element(t211985, i_84117); }); truthy(t211986) ? t211986 : element(G.ART_1119, 0.0); }); Value ax2_84121 = get(a2_84120, NM(552), SITE(132225)); Value last3_84122 = element(ax2_84121, (num(lengthOf(ax2_84121, SITE(132226))) - 1.0));
(void)({ const Value t211987 = get(c2_84119, NM(9), SITE(132227)); set(self, NM(9), t211987, SITE(132228)); t211987; });
(void)({ const Value t211990 = made(SHAPE(2000), {get(a2_84120, NM(509), SITE(132229)), get(a2_84120, NM(507), SITE(132230)), get(a2_84120, NM(338), SITE(132231)), Value(0.0), get(last3_84122, NM(0), SITE(132232)), get(element(ax2_84121, 0.0), NM(97), SITE(132233)), get(last3_84122, NM(97), SITE(132234)), get(a2_84120, NM(1018), SITE(132235)), get(a2_84120, NM(1689), SITE(132236)), ({ const Value t211988 = get(a2_84120, NM(735), SITE(132237)); truthy(t211988) ? t211988 : Value(0.0); }), ({ const Value t211989 = get(a2_84120, NM(1740), SITE(132238)); truthy(t211989) ? t211989 : get(a2_84120, NM(507), SITE(132239)); })}); set(self, NM(2929), t211990, SITE(132240)); t211990; });
(void)({ const double t211991 = 0.0; set(self, NM(971), Value(t211991), SITE(132241)); t211991; });
(void)({ const double t211993 = ({ const double t211992 = 0.0; set(self, NM(3165), Value(t211992), SITE(132242)); t211992; }); set(self, NM(1723), Value(t211993), SITE(132243)); t211993; });
(void)({ const Value t211994 = (equal(get(c2_84119, NM(9), SITE(132246)), TX(7993)) ? Value(((-num(get(a2_84120, NM(509), SITE(132244)))) * 0.85)) : get(last3_84122, NM(0), SITE(132245))); set(self, NM(1087), t211994, SITE(132247)); t211994; });
(void)({ const Value t211995 = listed({get(get(a2_84120, NM(512), SITE(132248)), NM(0), SITE(132249)), get(get(a2_84120, NM(512), SITE(132250)), NM(33), SITE(132251))}); set(self, NM(512), t211995, SITE(132252)); t211995; });
(void)({ const Value t211996 = (truthy(get(a2_84120, NM(826), SITE(132259))) ? listed({get(get(a2_84120, NM(826), SITE(132253)), NM(297), SITE(132254)), get(get(a2_84120, NM(826), SITE(132255)), NM(597), SITE(132256)), get(c2_84119, NM(503), SITE(132257)), get(c2_84119, NM(38), SITE(132258))}) : null); set(self, NM(826), t211996, SITE(132260)); t211996; });
(void)({ const Value t211998 = ({ const Value t211997[] = {i_84117}; call(G.leafOf_3822, undefined, t211997, uint32_t(1)); }); set(self, NM(841), t211998, SITE(132261)); t211998; });
if (truthy(({ const Value t212000 = ({ const Value t211999 = get(self, NM(841), SITE(132262)); !truthy(t211999) ? t211999 : get(self, NM(826), SITE(132263)); }); !truthy(t212000) ? t212000 : Value((equal(get(c2_84119, NM(892), SITE(132264)), TX(668)) || equal(get(c2_84119, NM(892), SITE(132265)), TX(6451)))); }))) {
{
(void)({ Value t212002 = get(self, NM(826), SITE(132268)); ({ const Value t212001 = get(get(self, NM(841), SITE(132266)), NM(503), SITE(132267)); put(t212002, Value(2.0), t212001); t212001; }); });
(void)({ Value t212004 = get(self, NM(826), SITE(132271)); ({ const Value t212003 = get(get(self, NM(841), SITE(132269)), NM(38), SITE(132270)); put(t212004, Value(3.0), t212003); t212003; }); });
}
}
Value end_84123 = (truthy(({ const Value t212006 = car3_84118; !truthy(t212006) ? t212006 : get(car3_84118, NM(1405), SITE(132276)); })) ? ({ Value t212005 = get(get(car3_84118, NM(1405), SITE(132272)), NM(1668), SITE(132273)); add(t212005, get(get(car3_84118, NM(1405), SITE(132274)), NM(2203), SITE(132275))); }) : Value(0.0)); bool same_84124 = (({ Value t212007 = i_84117; equal(t212007, get(self, NM(3181), SITE(132277))); }) && equal(end_84123, get(self, NM(82), SITE(132278))));
(void)({ const Value t212008 = end_84123; set(self, NM(82), t212008, SITE(132279)); t212008; });
(void)({ const Value t212009 = i_84117; set(self, NM(3181), t212009, SITE(132280)); t212009; });
(void)({ const double t212014 = (truthy(({ const Value t212012 = G.FWD_3824; ({ const Value t212013[] = {i_84117}; invoke(t212012, NM(10), SITE(132282), t212013, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t212010 = G.AWD_3825; ({ const Value t212011[] = {i_84117}; invoke(t212010, NM(10), SITE(132281), t212011, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1962), Value(t212014), SITE(132283)); t212014; });
(void)({ const Value t212017 = ({ const Value t212016 = ({ Value t212015 = G.YEAR2_3823; element(t212015, i_84117); }); truthy(t212016) ? t212016 : Value(2010.0); }); set(self, NM(368), t212017, SITE(132284)); t212017; });
(void)({ const Value t212018 = self; invoke(t212018, NM(1600), SITE(132285), nullptr, uint32_t(0)); });
if (!same_84124) {
(void)({ const Value t212019 = self; invoke(t212019, NM(1720), SITE(132286), nullptr, uint32_t(0)); });
}
(void)({ const Value t212020 = null; set(self, NM(3178), t212020, SITE(132287)); t212020; });
return undefined;
}
// fetchGear 128868
Value w14531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84325 = c[0]; 
Value i_84326 = ({ const Value t212798 = get(self, NM(57), SITE(132855)); !t212798.none() ? t212798 : Value((-1.0)); }); Value x_84327 = (((less(i_84326, Value(0.0), 3) && ({ Value t212800 = ({ Value t212799 = get(self, NM(766), SITE(132857)); element(t212799, add(i_84326, Value(8.0))); }); equal(t212800, get(G.BIT_3059, NM(57), SITE(132858))); })) && less(({ Value t212801 = get(self, NM(766), SITE(132859)); element(t212801, add(i_84326, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(766), SITE(132856)), i_84326) : Value(NAN)); Value m3_84328 = ((std::fabs((num(x_84327) - num(get(s2_84325, NM(0), SITE(132861))))) < 9.0) ? listed({({ const Value t212802[] = {add(x_84327, Value((less(x_84327, get(s2_84325, NM(0), SITE(132860)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_3869, undefined, t212802, uint32_t(1)); }), ({ const Value t212803[] = {TX(1267), Value(1.3)}; call(G.act_3873, undefined, t212803, uint32_t(2)); }), ({ const Value t212804[] = {Value(function(w14532, "", 1, {i_84326, self}, 2))}; call(G.call2_3874, undefined, t212804, uint32_t(1)); }), ({ const Value t212805[] = {TX(1278), Value(1.8)}; call(G.act_3873, undefined, t212805, uint32_t(2)); }), ({ const Value t212806[] = {Value(90.0), Value(0.4)}; call(G.turn3_3872, undefined, t212806, uint32_t(2)); }), ({ const Value t212807[] = {TX(773), Value(1.4)}; call(G.act_3873, undefined, t212807, uint32_t(2)); }), ({ const Value t212808[] = {Value(180.0), Value(0.4)}; call(G.turn3_3872, undefined, t212808, uint32_t(2)); })}) : listed({({ const Value t212809[] = {TX(1096), Value(2.0)}; call(G.act_3873, undefined, t212809, uint32_t(2)); }), ({ const Value t212810[] = {TX(48), Value(0.4)}; call(G.act_3873, undefined, t212810, uint32_t(2)); })}));
(void)({ const Value t212811 = get(s2_84325, NM(524), SITE(132862)); ({ Arr* t212812 = array(3); t212812->push(add(get(s2_84325, NM(107), SITE(132863)), Value(1.0))); t212812->push(Value(0.0)); spread(t212812, m3_84328); const Value t212812r = invoke(t212811, NM(284), SITE(132864), t212812->a, uint32_t(t212812->n)); keep(t212812); t212812r; }); });
return undefined;
}
// paint 131270
Value w14692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85561 = c[0]; Value rival_85562 = c[1]; Value dt_85563 = c[2]; 
if (truthy(({ const bool t216388 = !truthy(get(self, NM(1441), SITE(136212))); !t216388 ? Value(t216388) : ({ const Value t216383 = get(get(self, NM(81), SITE(136213)), NM(455), SITE(136214)); ({ const Value t216384[] = {({ const Value t216385 = G.TICK_13; invoke(t216385, NM(6), SITE(136215), nullptr, uint32_t(0)); }), ({ const Value t216387 = get(t_85561, NM(1373), SITE(136216)); !t216387.none() ? t216387 : Value((num(({ const Value t216386 = get(t_85561, NM(1739), SITE(136217)); truthy(t216386) ? t216386 : Value(0.0); })) / 3.6)); })}; invoke(t216383, NM(370), SITE(136218), t216384, uint32_t(2)); }); }); }))) {
(void)({ const Value t216389 = get(self, NM(81), SITE(136219)); invoke(t216389, NM(2402), SITE(136220), nullptr, uint32_t(0)); });
}
Value x_85564 = ({ const Value t216390 = get(self, NM(81), SITE(136221)); invoke(t216390, NM(1193), SITE(136222), nullptr, uint32_t(0)); });
if ((!truthy(x_85564) || !truthy(get(self, NM(1405), SITE(136223))))) {
return undefined;
}
const Value t216391 = get(self, NM(81), SITE(136224)); needObject(t216391); Value w_85565 = get(t216391, NM(32), SITE(136225)); Value h4_85566 = get(t216391, NM(155), SITE(136226)); Value FIN_85567 = get(get(self, NM(1405), SITE(136227)), NM(1668), SITE(136228)); Value end_85568 = add(FIN_85567, get(get(self, NM(1405), SITE(136229)), NM(2203), SITE(136230))); Value pos_85569 = ({ const Value t216392 = get(t_85561, NM(1680), SITE(136231)); truthy(t216392) ? t216392 : Value(0.0); }); Value f3_85570 = ({ const Value t216393 = self; invoke(t216393, NM(230), SITE(136232), nullptr, uint32_t(0)); }); Value wide4_85571 = get(f3_85570, NM(263), SITE(136233)); Value menus_85572 = ({ const Value t216398 = ({ const Value t216394 = get(get(global(NM(30), SITE(136234)), NM(31), SITE(136235)), NM(43), SITE(136236)); ({ const Value t216395[] = {TX(4429)}; invoke(t216394, NM(2207), SITE(136237), t216395, uint32_t(1)); }); }); truthy(t216398) ? t216398 : Value(!truthy(({ const Value t216396 = get(get(global(NM(30), SITE(136238)), NM(31), SITE(136239)), NM(43), SITE(136240)); ({ const Value t216397[] = {TX(4428)}; invoke(t216396, NM(2207), SITE(136241), t216397, uint32_t(1)); }); }))); }); bool over18_85573 = (!truthy(wide4_85571) && less(get(f3_85570, NM(38), SITE(136242)), Value(0.0), 1)); double mapH_85574 = (truthy(wide4_85571) ? 48.0 : (less(get(G.HUD_142, NM(1545), SITE(136243)), Value(1.0), 1) ? 0.0 : (over18_85573 ? 50.0 : Jmin(58.0, (num(h4_85566) * 0.34))))); Value menu_85575 = ({ const Value t216399 = wide4_85571; !truthy(t216399) ? t216399 : menus_85572; }); Value veil4_85576 = ({ const Value t216403 = (({ Value t216402 = get(self, NM(805), SITE(136246)); equal(t216402, ({ 0.0; undefined; })); }) ? Value(num(menus_85572)) : ({ Value t216401 = get(self, NM(805), SITE(136244)); add(t216401, Value(({ double t216400 = (num(menus_85572) - num(get(self, NM(805), SITE(136245)))); (t216400 * Jmin(1.0, (num(dt_85563) * 6.0))); }))); })); set(self, NM(805), t216403, SITE(136247)); t216403; }); double crown3_85577 = (over18_85573 ? ({ Value t216405 = get(f3_85570, NM(38), SITE(136248)); (num(t216405) - ({ double t216404 = (1.0 - num(veil4_85576)); (t216404 * num(get(f3_85570, NM(1345), SITE(136249)))); })); }) : 0.0); Value map_85578 = Value(function(w14693, "map", 0, {menu_85575, x_85564, wide4_85571, w_85565, f3_85570, Value(crown3_85577), Value(over18_85573), Value(mapH_85574), end_85568, FIN_85567, t_85561, rival_85562, h4_85566, self}, 2));
{
Value cab4_85606 = ({ const Value t216408 = wide4_85571; !truthy(t216408) ? t216408 : ({ const Value t216406 = get(get(global(NM(30), SITE(136250)), NM(31), SITE(136251)), NM(43), SITE(136252)); ({ const Value t216407[] = {TX(4612)}; invoke(t216406, NM(2207), SITE(136253), t216407, uint32_t(1)); }); }); }); Value R3_85607 = get(self, NM(1441), SITE(136254)); const Value t216412 = listOf((truthy(({ const Value t216411 = cab4_85606; !truthy(t216411) ? t216411 : R3_85607; })) ? ({ const Value t216409 = R3_85607; ({ const Value t216410[] = {made(SHAPE(515), {w_85565, h4_85566})}; invoke(t216409, NM(1992), SITE(136255), t216410, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a3_85608 = element(t216412, 0.0); Value b_85609 = element(t216412, 1.0); Value y_85610 = (less(get(G.HUD_142, NM(1545), SITE(136258)), Value(2.0), 1) ? Value((num(h4_85566) - 12.0)) : add(({ double t216413 = ((num(h4_85566) - num(get(f3_85570, NM(3284), SITE(136256)))) - mapH_85574); add(Value(t216413), get(f3_85570, NM(1086), SITE(136257))); }), Value(4.0))); double l_85611 = ({ Value t216414 = get(f3_85570, NM(156), SITE(136259)); Jmax(num(t216414), (num(w_85565) * 0.55)); });
(void)({ Value t216417 = (!truthy(wide4_85571) ? null : (less(get(G.HUD_142, NM(1545), SITE(136266)), Value(2.0), 1) ? made(SHAPE(2041), {Value((num(w_85565) * 0.25)), Value((num(w_85565) * 0.5)), y_85610}) : (truthy(cab4_85606) ? (truthy(get(R3_85607, NM(264), SITE(136264))) ? made(SHAPE(2041), {Value(({ double t216415 = ((num(w_85565) - num(get(f3_85570, NM(97), SITE(136260)))) - 170.0); Jmin(t216415, num(add(b_85609, Value(16.0)))); })), Value(Jmax(170.0, (((num(w_85565) - num(get(f3_85570, NM(97), SITE(136261)))) - num(b_85609)) - 16.0))), y_85610}) : made(SHAPE(2041), {get(f3_85570, NM(156), SITE(136262)), Value(Jmax(170.0, ({ double t216416 = (num(a3_85608) - 16.0); (t216416 - num(get(f3_85570, NM(156), SITE(136263)))); }))), y_85610})) : made(SHAPE(2041), {Value(l_85611), Value(((num(w_85565) - num(get(f3_85570, NM(97), SITE(136265)))) - l_85611)), y_85610})))); f17(t216417, get(get(self, NM(81), SITE(136267)), NM(290), SITE(136268))); });
}
if ((!truthy(wide4_85571) && !over18_85573)) {
(void)call(map_85578, undefined, nullptr, uint32_t(0));
}
Value top2_85579 = (truthy(wide4_85571) ? Value(4.0) : (over18_85573 ? add(get(f3_85570, NM(38), SITE(136269)), Value((truthy(mapH_85574) ? 68.0 : 16.0))) : Value((mapH_85574 + 10.0)))); double high4_85580 = (over18_85573 ? 0.0 : (num(top2_85579) - 4.0)); double H5_85581 = (num(h4_85566) - num(top2_85579)); Value tall_85582 = ({ const Value t216418 = wide4_85571; truthy(t216418) ? t216418 : Value((H5_85581 > 230.0)); }); Value sky2_85583 = (truthy(wide4_85571) ? get(f3_85570, NM(38), SITE(136270)) : (over18_85573 ? Value(((crown3_85577 + mapH_85574) + 8.0)) : top2_85579)); double k0_85584 = ({ Value t216421 = (truthy(wide4_85571) ? ({ const Value t216419[] = {Value((num(w_85565) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp21_3915, undefined, t216419, uint32_t(3)); }) : Value((truthy(tall_85582) ? 17.0 : (less(w_85565, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t216421), (((H5_85581 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t216420 = G.ART_1119; element(t216420, get(self, NM(9), SITE(136271))); }), NM(338), SITE(136272)))))); }); Value sc_85585 = get(self, NM(2108), SITE(136273)); bool on13_85586 = less(get(sc_85585, NM(395), SITE(136274)), Value(0.0), 1);
(void)({ const Value t216422 = sc_85585; ({ const Value t216423[] = {t_85561, dt_85563, pos_85569}; invoke(t216422, NM(370), SITE(136275), t216423, uint32_t(3)); }); });
Value cam_85587 = ({ const Value t216424 = sc_85585; invoke(t216424, NM(1376), SITE(136276), nullptr, uint32_t(0)); }); Value mo_85588 = get(self, NM(1302), SITE(136277)); Value a2_85589 = ({ Value t216425 = G.ART_1119; element(t216425, get(self, NM(9), SITE(136278))); }); Value at11_85590 = (on13_85586 ? get(cam_85587, NM(6), SITE(136279)) : Value(0.36)); bool quiet3_85591 = ((std::fabs((num(get(cam_85587, NM(1303), SITE(136280))) - 1.0)) < 0.02) && less(get(t_85561, NM(1681), SITE(136281)), Value(4.0), 0));
(void)({ const Value t216426 = mo_85588; ({ const Value t216427[] = {t_85561, dt_85563, made(SHAPE(2042), {at11_85590, Value(Jmin(0.3, ((num(lengthOf(a2_85589, SITE(136282))) * k0_85584) / num(w_85565)))), Value(0.08), get(element(get(a2_85589, NM(552), SITE(136283)), 0.0), NM(97), SITE(136284)), Value(0.1)})}; invoke(t216426, NM(370), SITE(136285), t216427, uint32_t(3)); }); });
Value hold4_85592 = ({ const Value t216428 = mo_85588; ({ const Value t216429[] = {(truthy(({ const Value t216431 = ({ const Value t216430 = rival_85562; !truthy(t216430) ? t216430 : Value(less(get(t_85561, NM(1681), SITE(136287)), Value(2.0), 3)); }); !truthy(t216431) ? t216431 : Value(quiet3_85591); })) ? Value((num(get(rival_85562, NM(1680), SITE(136286))) - num(pos_85569))) : null), Value(k0_85584), w_85565, at11_85590, lengthOf(a2_85589, SITE(136288)), dt_85563}; invoke(t216428, NM(27), SITE(136289), t216429, uint32_t(6)); }); }); double k_85593 = ({ double t216433 = ({ double t216432 = (k0_85584 * num(get(cam_85587, NM(1303), SITE(136290)))); Jmin(t216432, Jmax(k0_85584, ((H5_85581 * 0.86) / Jmax(1.0, num(get(cam_85587, NM(969), SITE(136291))))))); }); (t216433 * (truthy(get(mo_85588, NM(171), SITE(136293))) ? (Jmin(1.0, num(get(mo_85588, NM(305), SITE(136292)))) * num(hold4_85592)) : 1.0)); }); double eye3_85594 = ({ double t216437 = (on13_85586 ? ({ Value t216434 = get(cam_85587, NM(3175), SITE(136294)); (num(t216434) - ((num(get(cam_85587, NM(6), SITE(136295))) * num(w_85565)) / k_85593)); }) : (num(pos_85569) - ((num(w_85565) * 0.36) / k_85593))); (t216437 - num((truthy(get(mo_85588, NM(171), SITE(136297))) ? ({ const Value t216435 = mo_85588; ({ const Value t216436[] = {w_85565, Value(k_85593)}; invoke(t216435, NM(1304), SITE(136296), t216436, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_85595 = Value(function(w14694, "X", 1, {Value(eye3_85594), Value(k_85593)}, 2)); Value near11_85596 = (truthy(wide4_85571) ? Value((num(h4_85566) * num(get(f3_85570, NM(423), SITE(136298))))) : add(top2_85579, Value((H5_85581 * (less(get(G.HUD_142, NM(1545), SITE(136299)), Value(2.0), 1) ? 0.56 : 0.9))))); Value lane3_85597 = listed({Value((num(near11_85596) - (truthy(tall_85582) ? Jmin((H5_85581 * 0.46), (4.7 * k0_85584)) : (H5_85581 * 0.46)))), near11_85596});
bool help_85598 = ((less(get(self, NM(2186), SITE(136300)), Value(0.0), 1) && less(get(t_85561, NM(1681), SITE(136301)), Value(2.0), 2)) && less(pos_85569, Value(30.0), 0));
if (help_85598) {
(void)({ const Value t216438 = get(self, NM(1683), SITE(136302)); ({ const Value t216439[] = {dt_85563, pos_85569, ({ const Value t216440 = get(t_85561, NM(1681), SITE(136303)); truthy(t216440) ? t216440 : Value(0.0); })}; invoke(t216438, NM(370), SITE(136304), t216439, uint32_t(3)); }); });
}
{
double to_85613 = ((less(get(t_85561, NM(1681), SITE(136305)), Value(2.0), 0) && less(pos_85569, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_85614 = ({ const Value t216441 = get(self, NM(802), SITE(136306)); !t216441.none() ? t216441 : Value(to_85613); });
(void)({ const Value t216443 = add(o_85614, ({ const Value t216442[] = {Value((to_85613 - num(o_85614))), Value(((-num(dt_85563)) * 1.1)), Value((num(dt_85563) * 0.6))}; call(G.clamp21_3915, undefined, t216442, uint32_t(3)); })); set(self, NM(802), t216443, SITE(136307)); t216443; });
}
Value ve_85599 = (truthy(({ Value t216445; t216445 = ({ const Value t216446 = get(self, NM(3276), SITE(136309)); if (t216446.none()) goto L216444; get(t216446, NM(91), SITE(136310)); }); L216444: t216445; })) ? get(self, NM(3276), SITE(136308)) : null); Value cheer_85600 = ({ const Value t216447 = self; ({ const Value t216448[] = {t_85561, dt_85563}; invoke(t216447, NM(1909), SITE(136311), t216448, uint32_t(2)); }); });
if (truthy(ve_85599)) {
(void)({ const Value t216449 = cheer_85600; set(ve_85599, NM(2149), t216449, SITE(136312)); t216449; });
}
Value flat9_85601 = Value(function(w14695, "flat9", 0, {x_85564, dt_85563, mo_85588, Value(k_85593), Value(high4_85580), w_85565, h4_85566, lane3_85597, ve_85599, t_85561, top2_85579, Value(eye3_85594), Value(on13_85586), cam_85587, Value(k0_85584), FIN_85567, X_85595, end_85568, sky2_85583, wide4_85571, f3_85570, Value(H5_85581), rival_85562, pos_85569, sc_85585, Value(help_85598), a2_85589, self}, 2));
Value ride4_85602 = ({ const Value t216450 = self; ({ const Value t216451[] = {ve_85599, FIN_85567, end_85568}; invoke(t216450, NM(371), SITE(136313), t216451, uint32_t(3)); }); });
if (!truthy(ride4_85602)) {
(void)call(flat9_85601, undefined, nullptr, uint32_t(0));
} else {
{
Value R3_85641 = get(self, NM(65), SITE(136314)); Value g_85642 = ({ const Value t216456 = ({ Value t216453; t216453 = ({ const Value t216454 = self; const Value t216455 = get(t216454, NM(3285), SITE(136315)); if (t216455.none()) goto L216452; call(t216455, t216454, nullptr, uint32_t(0)); }); L216452: t216453; }); truthy(t216456) ? t216456 : Value(object()); }); Value c2_85643 = get(sc_85585, NM(1689), SITE(136316)); Value v_85644 = ({ const Value t216458 = get(t_85561, NM(1373), SITE(136317)); !t216458.none() ? t216458 : Value((num(({ const Value t216457 = get(t_85561, NM(1739), SITE(136318)); truthy(t216457) ? t216457 : Value(0.0); })) / 3.6)); }); Value coat3_85645 = ({ const Value t216463 = rival_85562; !truthy(t216463) ? t216463 : ({ const Value t216460 = rival_85562; Value t216459 = get(t216460, NM(990), SITE(136319)); if (!truthy(t216459)) { t216459 = ({ const Value t216461[] = {get(rival_85562, NM(9), SITE(136321)), ({ const Value t216462[] = {get(rival_85562, NM(18), SITE(136322))}; call(G.idOf_1079, undefined, t216462, uint32_t(1)); })}; call(G.other_1080, undefined, t216461, uint32_t(2)); }); set(t216460, NM(990), t216459, SITE(136320)); } t216459; }); });
(void)({ const Value t216464 = get(ve_85599, NM(94), SITE(136323)); set(R3_85641, NM(94), t216464, SITE(136324)); t216464; });
Value hurt_85646 = ({ const Value t216465 = self; ({ const Value t216466[] = {t_85561, rival_85562, dt_85563, get(R3_85641, NM(81), SITE(136325))}; invoke(t216465, NM(440), SITE(136326), t216466, uint32_t(4)); }); }); Value W6_85647 = (truthy(({ const Value t216471 = ({ const Value t216467 = get(sc_85585, NM(2003), SITE(136328)); !truthy(t216467) ? t216467 : get(sc_85585, NM(395), SITE(136329)); }); truthy(t216471) ? t216471 : ({ Value t216469; t216469 = ({ const Value t216470 = get(self, NM(1412), SITE(136330)); if (t216470.none()) goto L216468; get(t216470, NM(1115), SITE(136331)); }); L216468: t216469; }); })) ? get(self, NM(1412), SITE(136327)) : null);
(void)({ const Value t216473 = (truthy(W6_85647) ? ({ const Value t216472 = get(W6_85647, NM(454), SITE(136332)); truthy(t216472) ? t216472 : Value(less(pos_85569, Value(0.0), 0)); }) : Value((less(get(t_85561, NM(1681), SITE(136333)), Value(4.0), 3) || !!truthy(get(sc_85585, NM(891), SITE(136334)))))); set(R3_85641, NM(892), t216473, SITE(136335)); t216473; });
if (truthy(({ const Value t216474 = rival_85562; !truthy(t216474) ? t216474 : Value(less(dt_85563, Value(0.0), 1)); }))) {
{
Value o_85654 = ({ const Value t216476 = self; Value t216475 = get(t216476, NM(3283), SITE(136336)); if (!truthy(t216475)) { t216475 = made(SHAPE(2043), {get(rival_85562, NM(1680), SITE(136338)), Value(0.0)}); set(t216476, NM(3283), t216475, SITE(136337)); } t216475; });
if ((std::fabs(({ Value t216477 = get(rival_85562, NM(1680), SITE(136339)); (num(t216477) - num(get(o_85654, NM(571), SITE(136340)))); })) > 30.0)) {
(void)({ const double t216478 = 0.0; set(o_85654, NM(141), Value(t216478), SITE(136341)); t216478; });
} else {
(void)({ const Value t216479 = o_85654; const Value t216481 = get(t216479, NM(141), SITE(136342)); const Value t216482 = add(t216481, Value(({ double t216485 = ({ double t216484 = (({ Value t216483 = get(rival_85562, NM(1680), SITE(136343)); (num(t216483) - num(get(o_85654, NM(571), SITE(136344)))); }) / num(dt_85563)); (t216484 - num(get(o_85654, NM(141), SITE(136345)))); }); (t216485 * Jmin(1.0, (num(dt_85563) * 8.0))); }))); set(t216479, NM(141), t216482, SITE(136346)); t216482; });
}
(void)({ const double t216488 = ((({ Value t216487 = get(o_85654, NM(141), SITE(136347)); less(t216487, Value((num(({ const Value t216486 = get(o_85654, NM(32), SITE(136348)); !t216486.none() ? t216486 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_85562, NM(1680), SITE(136349)), FIN_85567, 1)) ? 1.0 : 0.0); set(self, NM(3286), Value(t216488), SITE(136350)); t216488; });
(void)({ const Value t216489 = get(o_85654, NM(141), SITE(136351)); set(o_85654, NM(32), t216489, SITE(136352)); t216489; });
(void)({ const Value t216490 = get(rival_85562, NM(1680), SITE(136353)); set(o_85654, NM(571), t216490, SITE(136354)); t216490; });
}
}
Value dead2_85648 = ({ const Value t216491 = W6_85647; !truthy(t216491) ? t216491 : Value(less(get(get(W6_85647, NM(571), SITE(136355)), NM(1738), SITE(136356)), Value(0.12), 1)); }); Value st4_85649 = made(SHAPE(2044), {({ double t216493 = ({ Value t216492 = add(get(R3_85641, NM(81), SITE(136357)), pos_85569); (num(t216492) - (num(lengthOf(a2_85589, SITE(136358))) / 2.0)); }); add(Value(t216493), (truthy(W6_85647) ? get(get(W6_85647, NM(571), SITE(136359)), NM(339), SITE(136360)) : Value(0.0))); }), v_85644, get(ve_85599, NM(94), SITE(136361)), get(get(self, NM(3277), SITE(136362)), NM(68), SITE(136363)), get(self, NM(9), SITE(136364)), lengthOf(a2_85589, SITE(136365)), Value((({ Value t216494 = get(t_85561, NM(1366), SITE(136366)); equal(t216494, ({ 0.0; undefined; })); }) || less(get(t_85561, NM(1366), SITE(136367)), Value(0.0), 1))), mo_85588, ({ const Value t216495 = get(sc_85585, NM(218), SITE(136368)); !truthy(t216495) ? t216495 : made(SHAPE(2045), {(truthy(dead2_85648) ? Value(0.0) : get(get(sc_85585, NM(218), SITE(136369)), NM(423), SITE(136370))), (truthy(dead2_85648) ? Value(0.0) : get(get(sc_85585, NM(218), SITE(136371)), NM(401), SITE(136372))), get(get(sc_85585, NM(218), SITE(136373)), NM(510), SITE(136374))}); }), made(SHAPE(2046), {({ const Value t216496 = get(t_85561, NM(1681), SITE(136375)); truthy(t216496) ? t216496 : Value(0.0); }), ({ const Value t216497 = get(t_85561, NM(221), SITE(136376)); truthy(t216497) ? t216497 : Value(0.0); }), ({ const Value t216498 = get(t_85561, NM(1679), SITE(136377)); truthy(t216498) ? t216498 : Value(0.0); }), get(self, NM(1664), SITE(136378)), cheer_85600, pos_85569, (help_85598 ? get(self, NM(1683), SITE(136379)) : null), (truthy(({ const Value t216499 = c2_85643; !truthy(t216499) ? t216499 : Value(!truthy(get(c2_85643, NM(2665), SITE(136380)))); })) ? c2_85643 : null), ({ const Value t216504 = rival_85562; !truthy(t216504) ? t216504 : made(SHAPE(2047), {get(rival_85562, NM(1412), SITE(136381)), get(rival_85562, NM(9), SITE(136382)), coat3_85645, get(rival_85562, NM(1680), SITE(136383)), ({ const Value t216503 = ({ Value t216501; t216501 = ({ const Value t216502 = get(self, NM(3283), SITE(136384)); if (t216502.none()) goto L216500; get(t216502, NM(141), SITE(136385)); }); L216500: t216501; }); truthy(t216503) ? t216503 : Value(0.0); }), get(self, NM(3286), SITE(136386))}); })})});
double B8_85650 = (H5_85581 + 4.0); double was_85651 = (less(w_85565, Value(B8_85650), 1) ? (B8_85650 * 0.86) : (num(w_85565) * 0.76)); double lens0_85652 = Jmin((was_85651 * 1.25), (num(w_85565) * 0.76)); Value far6_85653 = made(SHAPE(2048), {Value(lens0_85652), Value((1.0 - (((((less(w_85565, Value(B8_85650), 1) ? 0.64 : 0.6) * B8_85650) * lens0_85652) / was_85651) / num(h4_85566))))});
(void)({ const Value t216505 = x_85564; invoke(t216505, NM(54), SITE(136387), nullptr, uint32_t(0)); });
(void)({ const Value t216506 = x_85564; invoke(t216506, NM(132), SITE(136388), nullptr, uint32_t(0)); });
(void)({ const Value t216507 = x_85564; ({ const Value t216508[] = {Value(0.0), Value(high4_85580), w_85565, Value((num(h4_85566) - high4_85580))}; invoke(t216507, NM(227), SITE(136389), t216508, uint32_t(4)); }); });
(void)({ const Value t216509 = x_85564; invoke(t216509, NM(254), SITE(136390), nullptr, uint32_t(0)); });
(void)({ const Value t216510 = ride4_85602; ({ const Value t216511[] = {x_85564, made(SHAPE(1781), {Value(0.0), Value(high4_85580), w_85565, Value((num(h4_85566) - high4_85580))}), st4_85649, ({ Obj* t216512 = object(14); copyInto(t216512, (over18_85573 ? far6_85653 : Value(object()))); t216512->put(NM(445), ({ const bool t216513 = ((over18_85573 && less(get(G.HUD_142, NM(1545), SITE(136391)), Value(2.0), 1)) && !truthy(menus_85572)); !t216513 ? Value(t216513) : get(f3_85570, NM(1862), SITE(136392)); })); t216512->put(NM(1412), (on13_85586 ? get(self, NM(1412), SITE(136393)) : null)); t216512->put(NM(3096), hurt_85646); t216512->put(NM(1305), ({ const Value t216514 = get(g_85642, NM(1305), SITE(136394)); truthy(t216514) ? t216514 : Value(0.0); })); t216512->put(NM(93), t_85561); t216512->put(NM(2072), get(self, NM(898), SITE(136395))); t216512->put(NM(173), Value(({ Value t216517 = ({ const Value t216515[] = {({ const Value t216516 = get(self, NM(802), SITE(136396)); truthy(t216516) ? t216516 : Value(0.0); })}; call(G.ease11_3917, undefined, t216515, uint32_t(1)); }); (num(t216517) * (truthy(wide4_85571) ? 0.4 : 1.0)); }))); t216512->put(NM(263), wide4_85571); t216512->put(NM(2158), Value(1.0)); t216512->put(NM(396), (truthy(get(f3_85570, NM(1862), SITE(136397))) ? Value(function(w14698, "", 2, {ride4_85602}, 2)) : Value(function(w14699, "", 0, {}, 2)))); t216512->put(NM(1862), get(f3_85570, NM(1862), SITE(136398))); t216512->put(NM(180), Value((truthy(({ const Value t216519 = ({ const Value t216518 = get(sc_85585, NM(218), SITE(136399)); !truthy(t216518) ? t216518 : Value(!truthy(dead2_85648)); }); !truthy(t216519) ? t216519 : Value((less(get(get(sc_85585, NM(218), SITE(136400)), NM(423), SITE(136401)), Value(0.3), 1) || less(get(get(sc_85585, NM(218), SITE(136402)), NM(401), SITE(136403)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t216512->put(NM(2078), get(self, NM(2078), SITE(136404))); Value{t216512}; }), flat9_85601}; invoke(t216510, NM(271), SITE(136405), t216511, uint32_t(5)); }); });
if (less(get(self, NM(2078), SITE(136406)), Value(0.01), 1)) {
(void)({ const Value t216520 = self; const Value t216522 = get(t216520, NM(2078), SITE(136407)); const double t216523 = (num(t216522) * (1.0 - (num(dt_85563) * 3.0))); set(t216520, NM(2078), Value(t216523), SITE(136408)); t216523; });
}
if (truthy(({ const Value t216527 = ({ const Value t216526 = ({ const Value t216525 = ({ const Value t216524 = get(ride4_85602, NM(2267), SITE(136409)); !truthy(t216524) ? t216524 : Value(less(get(G.HUD_142, NM(1545), SITE(136410)), Value(2.0), 0)); }); !truthy(t216525) ? t216525 : rival_85562; }); !truthy(t216526) ? t216526 : Value((std::fabs((num(get(rival_85562, NM(1680), SITE(136411))) - num(pos_85569))) > 25.0)); }); !truthy(t216527) ? t216527 : Value(less(get(t_85561, NM(1681), SITE(136412)), Value(4.0), 0)); }))) {
{
(void)({ const Value t216529 = ({ const Value t216528[] = {Value(13.0), Value(600.0)}; call(G.F_114, undefined, t216528, uint32_t(2)); }); set(x_85564, NM(48), t216529, SITE(136413)); t216529; });
Value s2_85657 = glue({get(rival_85562, NM(18), SITE(136414)), TX(183), ({ const Value t216530 = Value(std::fabs((num(get(rival_85562, NM(1680), SITE(136415))) - num(pos_85569)))); ({ const Value t216531[] = {Value(0.0)}; invoke(t216530, NM(145), SITE(136416), t216531, uint32_t(1)); }); }), TX(13301), (less(get(rival_85562, NM(1680), SITE(136417)), pos_85569, 0) ? TX(4533) : TX(4466))});
(void)({ const Value t216532 = ve_85599; ({ const Value t216533[] = {x_85564, s2_85657, add(get(f3_85570, NM(3287), SITE(136418)), Value(8.0)), add(sky2_85583, Value((truthy(wide4_85571) ? 18.0 : 20.0))), get(G.C_113, NM(60), SITE(136419))}; invoke(t216532, NM(60), SITE(136420), t216533, uint32_t(5)); }); });
}
}
(void)({ const Value t216534 = x_85564; invoke(t216534, NM(61), SITE(136421), nullptr, uint32_t(0)); });
}
}
bool cab3_85603 = (!!truthy(({ Value t216536; t216536 = ({ const Value t216537 = ride4_85602; if (t216537.none()) goto L216535; get(t216537, NM(2267), SITE(136422)); }); L216535: t216536; })) && equal(({ Value t216539; t216539 = get(({ const Value t216540 = self; const Value t216541 = get(t216540, NM(3285), SITE(136423)); if (t216541.none()) goto L216538; call(t216541, t216540, nullptr, uint32_t(0)); }), NM(1305), SITE(136424)); L216538: t216539; }), Value(2.0)));
if (truthy(wide4_85571)) {
{
Value q2_85658 = ({ const Value t216542 = x_85564; ({ const Value t216543[] = {Value(0.0), Value((num(h4_85566) * 0.56)), Value(0.0), h4_85566}; invoke(t216542, NM(225), SITE(136425), t216543, uint32_t(4)); }); });
(void)({ const Value t216544 = q2_85658; ({ const Value t216545[] = {Value(0.0), TX(13302)}; invoke(t216544, NM(226), SITE(136426), t216545, uint32_t(2)); }); });
(void)({ const Value t216546 = q2_85658; ({ const Value t216547[] = {Value(0.24), glue({TX(1724), (cab3_85603 ? Value(0.0) : ({ Value t216548 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t216548, get(G.HUD_142, NM(1545), SITE(136427))); })), TX(74)})}; invoke(t216546, NM(226), SITE(136428), t216547, uint32_t(2)); }); });
(void)({ const Value t216549 = q2_85658; ({ const Value t216550[] = {Value(1.0), glue({TX(1724), (less(get(G.HUD_142, NM(1545), SITE(136430)), Value(2.0), 1) ? Value(0.0) : (cab3_85603 ? Value(0.3) : ({ Value t216551 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t216551, get(G.HUD_142, NM(1545), SITE(136429))); }))), TX(74)})}; invoke(t216549, NM(226), SITE(136431), t216550, uint32_t(2)); }); });
(void)({ const Value t216552 = q2_85658; set(x_85564, NM(49), t216552, SITE(136432)); t216552; });
(void)({ const Value t216553 = x_85564; ({ const Value t216554[] = {Value(0.0), Value((num(h4_85566) * 0.56)), w_85565, Value((num(h4_85566) * 0.44))}; invoke(t216553, NM(235), SITE(136433), t216554, uint32_t(4)); }); });
Value u_85659 = ({ const Value t216555 = x_85564; ({ const Value t216556[] = {Value(0.0), Value(0.0), Value(0.0), sky2_85583}; invoke(t216555, NM(225), SITE(136434), t216556, uint32_t(4)); }); });
(void)({ const Value t216557 = u_85659; ({ const Value t216558[] = {Value(0.0), TX(13303)}; invoke(t216557, NM(226), SITE(136435), t216558, uint32_t(2)); }); });
(void)({ const Value t216559 = u_85659; ({ const Value t216560[] = {Value(1.0), TX(13302)}; invoke(t216559, NM(226), SITE(136436), t216560, uint32_t(2)); }); });
(void)({ const Value t216561 = u_85659; set(x_85564, NM(49), t216561, SITE(136437)); t216561; });
(void)({ const Value t216562 = x_85564; ({ const Value t216563[] = {Value(0.0), Value(0.0), w_85565, sky2_85583}; invoke(t216562, NM(235), SITE(136438), t216563, uint32_t(4)); }); });
(void)call(map_85578, undefined, nullptr, uint32_t(0));
}
}
if (over18_85573) {
{
Value q2_85660 = ({ const Value t216564 = x_85564; ({ const Value t216565[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t216566 = add(get(f3_85570, NM(38), SITE(136439)), Value(34.0)); (num(t216566) * (0.35 + (0.3 * num(veil4_85576)))); }))}; invoke(t216564, NM(225), SITE(136440), t216565, uint32_t(4)); }); });
(void)({ const Value t216567 = q2_85660; ({ const Value t216568[] = {Value(0.0), glue({TX(1724), Value((0.5 * Jmax(0.3, num(veil4_85576)))), TX(74)})}; invoke(t216567, NM(226), SITE(136441), t216568, uint32_t(2)); }); });
(void)({ const Value t216569 = q2_85660; ({ const Value t216570[] = {Value(1.0), TX(13302)}; invoke(t216569, NM(226), SITE(136442), t216570, uint32_t(2)); }); });
(void)({ const Value t216571 = q2_85660; set(x_85564, NM(49), t216571, SITE(136443)); t216571; });
(void)({ const Value t216572 = x_85564; ({ const Value t216573[] = {Value(0.0), Value(0.0), w_85565, add(get(f3_85570, NM(38), SITE(136444)), Value(34.0))}; invoke(t216572, NM(235), SITE(136445), t216573, uint32_t(4)); }); });
(void)call(map_85578, undefined, nullptr, uint32_t(0));
}
}
if ((less(get(t_85561, NM(1681), SITE(136446)), Value(2.0), 2) && less(pos_85569, Value(40.0), 0))) {
(void)({ const Value t216574 = self; ({ const Value t216575[] = {x_85564, add((truthy(wide4_85571) ? get(f3_85570, NM(3287), SITE(136447)) : (truthy(get(f3_85570, NM(1690), SITE(136449))) ? get(f3_85570, NM(156), SITE(136448)) : Value(6.0))), Value(4.0)), Value((num(w_85565) - num((truthy(({ const Value t216577 = wide4_85571; !truthy(t216577) ? t216577 : Value(!truthy(get(f3_85570, NM(1862), SITE(136453)))); })) ? get(f3_85570, NM(3288), SITE(136450)) : (truthy(({ const Value t216576 = wide4_85571; truthy(t216576) ? t216576 : get(f3_85570, NM(1690), SITE(136452)); })) ? add(get(f3_85570, NM(97), SITE(136451)), Value(4.0)) : Value(12.0)))))), add(sky2_85583, Value((truthy(tall_85582) ? 8.0 : 2.0))), Value(Jmin((H5_85581 - 6.0), (truthy(wide4_85571) ? 152.0 : (truthy(tall_85582) ? 178.0 : 124.0)))), t_85561, rival_85562, pos_85569}; invoke(t216574, NM(221), SITE(136454), t216575, uint32_t(8)); }); });
}
return undefined;
}
// function 131629
Value w14734(const Call& c) { Globals& G = *now_; (void)c;     Value p_85742 = c[0]; 
return ({ Obj* t216966 = object(4); copyInto(t216966, p_85742); t216966->put(NM(907), Value(({ Value t216967 = get(p_85742, NM(1), SITE(136808)); equal(t216967, get(G.D7_3940, NM(907), SITE(136809))); }))); t216966->put(NM(3295), ({ const Value t216968[] = {add(({ const Value t216969[] = {get(p_85742, NM(1), SITE(136810))}; call(G.pre_3936, undefined, t216969, uint32_t(1)); }), TX(13327)), Value(object())}; call(G.read4_3933, undefined, t216968, uint32_t(2)); })); t216966->put(NM(3296), ({ const Value t216970[] = {add(({ const Value t216971[] = {get(p_85742, NM(1), SITE(136811))}; call(G.pre_3936, undefined, t216971, uint32_t(1)); }), TX(4415)), null}; call(G.read4_3933, undefined, t216970, uint32_t(2)); })); Value{t216966}; });
}
// show3 131834
Value w14761(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_85793 = c.fn->held_()[0]; const Value at11_85792 = c.fn->held_()[1]; const Value beside4_85794 = c.fn->held_()[2];  Value d_85802 = c[0]; 
if (truthy(element(side7_85793, d_85802))) {
return undefined;
}
Value c2_85803 = ({ const Value t217151 = global(NM(30), SITE(137008)); ({ const Value t217152[] = {TX(303)}; invoke(t217151, NM(591), SITE(137009), t217152, uint32_t(1)); }); });
(void)({ Value t217154 = get(c2_85803, NM(46), SITE(137010)); ({ const Value t217153 = add(Value((num(d_85802) * 108.0)), TX(4425)); set(t217154, NM(37), t217153, SITE(137011)); t217153; }); });
(void)({ const Value t217155 = call(at11_85792, undefined, nullptr, uint32_t(0)); ({ const Value t217156[] = {c2_85803}; invoke(t217155, NM(2208), SITE(137012), t217156, uint32_t(1)); }); });
const Value t217157 = get(self, NM(3285), SITE(137013)); needObject(t217157); Value cars6_85804 = get(t217157, NM(1363), SITE(137014)); Value i_85805 = ({ const Value t217158[] = {d_85802}; call(beside4_85794, undefined, t217158, uint32_t(1)); });
(void)({ const Value t217159 = G.U_107; ({ const Value t217160[] = {null, element(cars6_85804, i_85805)}; invoke(t217159, NM(150), SITE(137015), t217160, uint32_t(2)); }); });
(void)({ const Value t217161 = self; ({ const Value t217162[] = {c2_85803, i_85805}; invoke(t217161, NM(77), SITE(137016), t217162, uint32_t(2)); }); });
(void)({ const Value t217163 = G.U_107; ({ const Value t217164[] = {null, element(cars6_85804, get(self, NM(78), SITE(137017)))}; invoke(t217163, NM(150), SITE(137018), t217164, uint32_t(2)); }); });
(void)({ const Value t217165 = c2_85803; put(side7_85793, d_85802, t217165); t217165; });
return undefined;
}
// greet 132533
Value w14830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L2_85978 = get(self, NM(3346), SITE(137748));
if (!truthy(get(self, NM(3345), SITE(137749)))) {
return undefined;
}
(void)({ const bool t217876 = false; set(self, NM(3345), Value(t217876), SITE(137750)); t217876; });
(void)({ const Value t217877 = self; ({ const Value t217878[] = {Value((0.1 + (0.2 * num(L2_85978))))}; invoke(t217877, NM(3099), SITE(137751), t217878, uint32_t(1)); }); });
if (truthy(get(self, NM(3351), SITE(137752)))) {
(void)({ const Value t217879 = self; ({ const Value t217880[] = {Value(0.45), Value(0.0), listed({TX(712), TX(955), TX(925)}), made(SHAPE(2069), {Value(0.2), Value(1.2)})}; invoke(t217879, NM(3348), SITE(137753), t217880, uint32_t(4)); }); });
} else {
if (less(L2_85978, Value(0.85), 1)) {
{
(void)({ const Value t217881 = self; ({ const Value t217882[] = {Value(0.6), Value(0.0), listed({TX(772), TX(955), TX(1203)}), made(SHAPE(2069), {Value(0.35), Value(1.0)})}; invoke(t217881, NM(3348), SITE(137754), t217882, uint32_t(4)); }); });
(void)({ const Value t217883 = self; ({ const Value t217884[] = {Value(0.5), Value(0.0), TX(13474), made(SHAPE(2066), {Value(2.5)})}; invoke(t217883, NM(3348), SITE(137755), t217884, uint32_t(4)); }); });
}
} else {
if (less(L2_85978, Value(0.5), 1)) {
(void)({ const Value t217885 = self; ({ const Value t217886[] = {Value(0.25), Value(0.0), listed({TX(955), TX(1203), TX(13474)}), made(SHAPE(2069), {Value(0.1), Value(1.2)})}; invoke(t217885, NM(3348), SITE(137756), t217886, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 132926
Value w14862(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_86095 = c[0]; 
return Value(((num(get(self, NM(93), SITE(138300))) - num(t_86095)) < 60.0));
}
// function 133381
Value w14988(const Call& c) { (void)c;     Value e_86349 = c[0]; 
return Value((({ double t219663 = ({ Value t219660 = ({ const Value t219656 = e_86349; ({ const Value t219657[] = {TX(185)}; invoke(t219656, NM(6), SITE(139232), t219657, uint32_t(1)); }); }); (num(t219660) * num(({ const Value t219658 = e_86349; ({ const Value t219659[] = {Value((-1.0)), Value(4.0)}; invoke(t219658, NM(350), SITE(139233), t219659, uint32_t(2)); }); }))); }); (t219663 * num(({ const Value t219661 = e_86349; ({ const Value t219662[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t219661, NM(368), SITE(139234), t219662, uint32_t(3)); }); }))); }) * 0.7));
}
// function 133521
Value w15120(const Call& c) { Globals& G = *now_; (void)c;     Value e_86484 = c[0]; 
return ({ const Value t220558[] = {get(e_86484, NM(70), SITE(139657)), Value(0.0), Value(4.0)}; call(G.up3_3981, undefined, t220558, uint32_t(3)); });
}
// function 133549
Value w15137(const Call& c) { (void)c;     Value e_86501 = c[0]; 
return Value(1.0);
}
// function 133609
Value w15149(const Call& c) { (void)c;     Value e_86518 = c[0]; 
return Value((({ double t220631 = ({ Value t220628 = ({ const Value t220624 = e_86518; ({ const Value t220625[] = {TX(1708), TX(1654), TX(97), TX(13498)}; invoke(t220624, NM(6), SITE(139677), t220625, uint32_t(4)); }); }); (num(t220628) * num(({ const Value t220626 = e_86518; ({ const Value t220627[] = {Value((-3.0)), Value(2.0)}; invoke(t220626, NM(350), SITE(139678), t220627, uint32_t(2)); }); }))); }); (t220631 * num(({ const Value t220629 = e_86518; ({ const Value t220630[] = {Value(55.0), Value(250.0)}; invoke(t220629, NM(368), SITE(139679), t220630, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133611
Value w15151(const Call& c) { (void)c;     Value e_86520 = c[0]; 
return Value((({ double t220649 = ({ Value t220646 = ({ const Value t220642 = e_86520; ({ const Value t220643[] = {TX(1708), TX(1654), TX(97), TX(13498)}; invoke(t220642, NM(6), SITE(139687), t220643, uint32_t(4)); }); }); (num(t220646) * num(({ const Value t220644 = e_86520; ({ const Value t220645[] = {Value((-2.0)), Value(3.0)}; invoke(t220644, NM(350), SITE(139688), t220645, uint32_t(2)); }); }))); }); (t220649 * num(add(({ const Value t220647 = e_86520; ({ const Value t220648[] = {Value(20.0), Value(170.0)}; invoke(t220647, NM(368), SITE(139689), t220648, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 133685
Value w15221(const Call& c) { (void)c;     Value e_86590 = c[0]; 
return Value(({ Value t221144 = ({ const Value t221139 = e_86590; ({ const Value t221140[] = {TX(13183), TX(168), TX(97), TX(7391), TX(44)}; invoke(t221139, NM(6), SITE(139955), t221140, uint32_t(5)); }); }); (num(t221144) * ({ double t221143 = ({ double t221142 = ({ double t221141 = (num(get(e_86590, NM(3416), SITE(139956))) * 2.0); (t221141 + (0.5 * num(get(e_86590, NM(223), SITE(139957))))); }); (t221142 + (0.7 * num(get(e_86590, NM(3417), SITE(139958))))); }); (t221143 + (0.08 * num(get(e_86590, NM(292), SITE(139959))))); })); }));
}
// near_ 133846
Value w15302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_86697 = c[0]; Value r_86698 = c[1]; 
return Value((truthy(({ Value t221800; t221800 = ({ const Value t221801 = get(self, NM(429), SITE(140362)); if (t221801.none()) goto L221799; ({ const Value t221802[] = {Value(function(w15303, "", 1, {what_86697, r_86698, self}, 2))}; invoke(t221801, NM(8), SITE(140363), t221802, uint32_t(1)); }); }); L221799: t221800; })) ? 1.0 : 0.0));
}
// vacuum 134249
Value w15356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86913 = c[0]; 
Value t_86914 = get(self, NM(93), SITE(141095));
if (truthy(({ const Value t222566 = ({ const bool t222565 = less(get(self, NM(497), SITE(141096)), Value(40.0), 0); t222565 ? Value(t222565) : get(o_86913, NM(2178), SITE(141097)); }); truthy(t222566) ? t222566 : Value(less(get(o_86913, NM(173), SITE(141098)), Value(0.0), 1)); }))) {
{
(void)({ const double t222568 = ({ Value t222567 = get(self, NM(1494), SITE(141099)); Jmax(num(t222567), num(add(t_86914, Value(30.0)))); }); set(self, NM(1494), Value(t222568), SITE(141100)); t222568; });
return undefined;
}
}
if (less(t_86914, get(self, NM(1494), SITE(141101)), 0)) {
return undefined;
}
Value k_86915 = (less(({ const Value t222570 = self; invoke(t222570, NM(1274), SITE(141103), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(13575) : (less(({ const Value t222569 = self; invoke(t222569, NM(1274), SITE(141102), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(13576) : TX(13577))); Value L2_86916 = ({ const Value t222571 = self; ({ const Value t222572[] = {k_86915}; invoke(t222571, NM(3446), SITE(141104), t222572, uint32_t(1)); }); });
(void)({ const Value t222575 = ({ Value t222574 = add(t_86914, Value(75.0)); add(t222574, Value((150.0 * num(({ const Value t222573 = self; invoke(t222573, NM(1274), SITE(141105), nullptr, uint32_t(0)); }))))); }); set(self, NM(1494), t222575, SITE(141106)); t222575; });
if (!truthy(lengthOf(L2_86916, SITE(141107)))) {
return undefined;
}
Value c2_86917 = element(L2_86916, double(i32(({ Value t222577 = ({ const Value t222576 = self; invoke(t222576, NM(1274), SITE(141108), nullptr, uint32_t(0)); }); (num(t222577) * num(lengthOf(L2_86916, SITE(141109)))); })) | i32(0.0)));
(void)({ Value t222579; t222579 = ({ const Value t222580 = get(self, NM(80), SITE(141110)); const Value t222581 = get(t222580, NM(3374), SITE(141111)); if (t222581.none()) goto L222578; ({ const Value t222582[] = {c2_86917, element(made(SHAPE(2103), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_86915), Value(!equal(k_86915, TX(13575)))}; call(t222581, t222580, t222582, uint32_t(3)); }); }); L222578: t222579; });
(void)({ Value t222584; t222584 = ({ const Value t222585 = self; const Value t222586 = get(t222585, NM(1802), SITE(141112)); if (t222586.none()) goto L222583; ({ const Value t222587[] = {made(SHAPE(2104), {t_86914, c2_86917})}; call(t222586, t222585, t222587, uint32_t(1)); }); }); L222583: t222584; });
return undefined;
}
// function 134332
Value w15361(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t222736 = listOf(c[0]); Value k_86947 = element(t222736, 0.0); 
return lengthOf(({ const Value t222737 = self; ({ const Value t222738[] = {k_86947}; invoke(t222737, NM(3446), SITE(141264), t222738, uint32_t(1)); }); }), SITE(141265));
}
// play 134471
Value w15377(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_86993 = c[0]; 
return ({ const Value t222884 = self; ({ const Value t222885[] = {q2_86993}; invoke(t222884, NM(272), SITE(141428), t222885, uint32_t(1)); }); });
}
// stop 135368
Value w15466(const Call& c) { (void)c;   const Value S37_87360 = c.fn->held_()[0];  Value t_87368 = c[0]; 
return ({ const Value t224310 = S37_87360; ({ const Value t224311[] = {Value(function(w15467, "", 1, {t_87368}, 2))}; invoke(t224310, NM(12), SITE(142804), t224311, uint32_t(1)); }); });
}
// put 137957
Value w15709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88594 = c[0]; Value v_88595 = c[1]; 
if (truthy(({ const bool t227786 = (equal(k_88594, TX(2289)) && !equal(v_88595, get(get(self, NM(150), SITE(145914)), NM(62), SITE(145915)))); !t227786 ? Value(t227786) : get(self, NM(90), SITE(145916)); }))) {
(void)({ const Value t227787 = self; ({ const Value t227788[] = {Value(true)}; invoke(t227787, NM(54), SITE(145917), t227788, uint32_t(1)); }); });
}
(void)({ const Value t227789 = v_88595; put(get(self, NM(150), SITE(145918)), k_88594, t227789); t227789; });
(void)({ const Value t227790 = get(get(self, NM(3285), SITE(145919)), NM(1479), SITE(145920)); ({ const Value t227791[] = {TX(13701), get(self, NM(150), SITE(145921))}; invoke(t227790, NM(150), SITE(145922), t227791, uint32_t(2)); }); });
if (isIn(k_88594, G.TOUR_4097)) {
(void)({ const Value t227792 = null; set(self, NM(508), t227792, SITE(145923)); t227792; });
}
if (equal(k_88594, TX(13702))) {
(void)({ const Value t227793 = null; set(self, NM(68), t227793, SITE(145924)); t227793; });
}
if (equal(k_88594, TX(13704))) {
{
(void)({ Value t227795; t227795 = ({ const Value t227796 = get(self, NM(2107), SITE(145925)); if (t227796.none()) goto L227794; ({ const Value t227797[] = {v_88595}; invoke(t227796, NM(421), SITE(145926), t227797, uint32_t(1)); }); }); L227794: t227795; });
(void)({ const Value t227798 = self; invoke(t227798, NM(1223), SITE(145927), nullptr, uint32_t(0)); });
if ((equal(v_88595, Value(G.LIVE2_1261)) && !truthy(get(get(self, NM(150), SITE(145928)), NM(68), SITE(145929))))) {
(void)({ const Value t227799 = null; set(self, NM(68), t227799, SITE(145930)); t227799; });
}
}
}
if (isIn(k_88594, G.OWN4_1264)) {
(void)({ Value t227801; t227801 = ({ const Value t227802 = get(self, NM(2107), SITE(145931)); if (t227802.none()) goto L227800; ({ const Value t227803[] = {get(self, NM(150), SITE(145932))}; invoke(t227802, NM(1661), SITE(145933), t227803, uint32_t(1)); }); }); L227800: t227801; });
}
if (equal(k_88594, TX(13705))) {
{
(void)({ const Value t227804 = ({ 0.0; undefined; }); set(self, NM(872), t227804, SITE(145934)); t227804; });
(void)({ const Value t227805 = null; set(self, NM(90), t227805, SITE(145935)); t227805; });
}
}
if (equal(k_88594, TX(2289))) {
{
if (!truthy(element(G.LANDS_2858, v_88595))) {
(void)({ const double t227806 = 0.0; set(get(self, NM(150), SITE(145936)), NM(62), Value(t227806), SITE(145937)); t227806; });
}
(void)({ const Value t227809 = ({ const Value t227808 = ({ Value t227807 = get(self, NM(1344), SITE(145938)); element(t227807, get(self, NM(1), SITE(145939))); }); truthy(t227808) ? t227808 : Value(object()); }); set(self, NM(606), t227809, SITE(145940)); t227809; });
(void)({ const Value t227811 = ({ const Value t227810 = get(get(self, NM(606), SITE(145941)), NM(81), SITE(145942)); !t227810.none() ? t227810 : Value(1200.0); }); set(self, NM(1680), t227811, SITE(145943)); t227811; });
(void)({ const Value t227813 = ({ const Value t227812 = get(get(self, NM(606), SITE(145944)), NM(3142), SITE(145945)); !t227812.none() ? t227812 : Value(0.0); }); set(self, NM(3142), t227813, SITE(145946)); t227813; });
(void)({ const Value t227814 = null; set(self, NM(90), t227814, SITE(145947)); t227814; });
(void)({ const Value t227815 = null; set(self, NM(68), t227815, SITE(145948)); t227815; });
(void)({ const Value t227816 = self; ({ const Value t227817[] = {Value(true)}; invoke(t227816, NM(54), SITE(145949), t227817, uint32_t(1)); }); });
}
}
return undefined;
}
// frame 138451
Value w15760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_88764 = get(self, NM(81), SITE(146873));
if ((({ Value t228493 = get(self, NM(2226), SITE(146874)); equal(t228493, get(q2_88764, NM(32), SITE(146875))); }) && ({ Value t228494 = get(self, NM(3132), SITE(146876)); equal(t228494, get(q2_88764, NM(155), SITE(146877))); }))) {
return get(self, NM(3289), SITE(146878));
}
(void)({ const Value t228495 = get(q2_88764, NM(32), SITE(146879)); set(self, NM(2226), t228495, SITE(146880)); t228495; });
(void)({ const Value t228496 = get(q2_88764, NM(155), SITE(146881)); set(self, NM(3132), t228496, SITE(146882)); t228496; });
Value r_88765 = ({ const Value t228497 = get(q2_88764, NM(290), SITE(146883)); invoke(t228497, NM(36), SITE(146884), nullptr, uint32_t(0)); }); bool full_88766 = ({ Value t228498 = get(r_88765, NM(51), SITE(146885)); less(t228498, Value((num(global(NM(34), SITE(146886))) - 2.0)), 3); }); bool wide4_88767 = (full_88766 && less(global(NM(35), SITE(146887)), Value(520.0), 2)); Value car3_88769 = f15761(TX(13315));
Value hands_88770 = ({ const Value t228504 = ({ const Value t228499 = get(get(global(NM(30), SITE(146888)), NM(31), SITE(146889)), NM(43), SITE(146890)); ({ const Value t228500[] = {TX(4362)}; invoke(t228499, NM(2207), SITE(146891), t228500, uint32_t(1)); }); }); truthy(t228504) ? t228504 : ({ const bool t228503 = !wide4_88767; !t228503 ? Value(t228503) : ({ const Value t228501 = get(get(global(NM(30), SITE(146892)), NM(31), SITE(146893)), NM(43), SITE(146894)); ({ const Value t228502[] = {TX(1569)}; invoke(t228501, NM(2207), SITE(146895), t228502, uint32_t(1)); }); }); }); });
return ({ const Value t228512 = made(SHAPE(2211), {Value(wide4_88767), hands_88770, Value((wide4_88767 ? ({ double t228506 = ({ Value t228505 = global(NM(35), SITE(146896)); (num(t228505) - num(get(f15761(TX(13314)), NM(1756), SITE(146897)))); }); (t228506 + (truthy(hands_88770) ? 38.0 : 94.0)); }) : 0.0)), Value((wide4_88767 ? ({ double t228508 = (num(({ const Value t228507 = get(f15761(TX(13761)), NM(38), SITE(146898)); truthy(t228507) ? t228507 : get(f15761(TX(13762)), NM(38), SITE(146899)); })) - 14.0); (t228508 / num(global(NM(35), SITE(146900)))); }) : 0.0)), (wide4_88767 ? add(get(f15761(TX(13314)), NM(37), SITE(146901)), Value(2.0)) : Value((full_88766 ? 14.0 : 8.0))), Value((wide4_88767 ? (({ Value t228509 = global(NM(34), SITE(146902)); (num(t228509) - num(get(f15761(TX(13314)), NM(264), SITE(146903)))); }) + 2.0) : (full_88766 ? 14.0 : 8.0))), (wide4_88767 ? f15761(TX(13762)) : null), Value((truthy(({ const bool t228511 = full_88766; !t228511 ? Value(t228511) : car3_88769; })) ? ({ Value t228510 = get(car3_88769, NM(1756), SITE(146904)); (num(t228510) - num(get(r_88765, NM(38), SITE(146905)))); }) : 0.0))}); set(self, NM(3289), t228512, SITE(146906)); t228512; });
}
// Y 138830
Value f15808(double v2_88957, double top2_88932, double foot7_88933) { Globals& G = *now_; 
return ({ const Value t229124[] = {Value(top2_88932), Value(foot7_88933), Value(v2_88957)}; call(G.mix16_4116, undefined, t229124, uint32_t(3)); });
}
// menu 139100
Value w15840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89030 = c[0]; Value dt_89031 = c[1]; 
Value x_89033 = ({ const Value t229350 = element(get(p_89030, NM(3580), SITE(147731)), 0.0); !t229350.none() ? t229350 : Value(0.0); }); Value y_89034 = ({ const Value t229351 = element(get(p_89030, NM(3580), SITE(147732)), 1.0); !t229351.none() ? t229351 : Value(0.0); }); Value dir_89035 = ((f15841(Value(12.0), p_89030) || less(y_89034, Value((-0.6)), 0)) ? TX(771) : ((f15841(Value(13.0), p_89030) || less(y_89034, Value(0.6), 1)) ? TX(2547) : ((f15841(Value(14.0), p_89030) || less(x_89033, Value((-0.6)), 0)) ? TX(35) : ((f15841(Value(15.0), p_89030) || less(x_89033, Value(0.6), 1)) ? TX(32) : null)))); Value m3_89036 = ({ const Value t229352 = get(self, NM(191), SITE(147733)); truthy(t229352) ? t229352 : Value(object()); }); Value n3_89037 = made(SHAPE(2220), {Value(f15841(({ const Value t229353 = self; invoke(t229353, NM(1836), SITE(147734), nullptr, uint32_t(0)); }), p_89030)), Value(f15841(({ const Value t229354 = self; invoke(t229354, NM(1192), SITE(147735), nullptr, uint32_t(0)); }), p_89030)), Value(f15841(Value(4.0), p_89030)), Value(f15841(Value(5.0), p_89030)), Value((f15841(Value(9.0), p_89030) || f15841(Value(8.0), p_89030))), dir_89035});
if (truthy(({ const Value t229355 = dir_89035; !truthy(t229355) ? t229355 : Value(!equal(dir_89035, get(m3_89036, NM(85), SITE(147736)))); }))) {
{
(void)({ const Value t229356 = get(self, NM(155), SITE(147737)); ({ const Value t229357[] = {dir_89035}; invoke(t229356, NM(3586), SITE(147738), t229357, uint32_t(1)); }); });
(void)({ const double t229358 = 0.38; set(self, NM(3573), Value(t229358), SITE(147739)); t229358; });
}
} else {
if (truthy(({ const Value t229363 = dir_89035; !truthy(t229363) ? t229363 : Value((({ const Value t229359 = self; const Value t229361 = get(t229359, NM(3573), SITE(147740)); const double t229362 = (num(t229361) - num(dt_89031)); set(t229359, NM(3573), Value(t229362), SITE(147741)); t229362; }) < 0.0)); }))) {
{
(void)({ const Value t229364 = get(self, NM(155), SITE(147742)); ({ const Value t229365[] = {dir_89035}; invoke(t229364, NM(3586), SITE(147743), t229365, uint32_t(1)); }); });
(void)({ const double t229366 = 0.09; set(self, NM(3573), Value(t229366), SITE(147744)); t229366; });
}
}
}
if (truthy(({ const Value t229367 = get(n3_89037, NM(1836), SITE(147745)); !truthy(t229367) ? t229367 : Value(!truthy(get(m3_89036, NM(1836), SITE(147746)))); }))) {
(void)({ const Value t229368 = get(self, NM(155), SITE(147747)); invoke(t229368, NM(1978), SITE(147748), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t229369 = get(n3_89037, NM(1192), SITE(147749)); !truthy(t229369) ? t229369 : Value(!truthy(get(m3_89036, NM(1192), SITE(147750)))); }))) {
(void)({ const Value t229370 = get(self, NM(155), SITE(147751)); invoke(t229370, NM(508), SITE(147752), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t229371 = get(n3_89037, NM(156), SITE(147753)); !truthy(t229371) ? t229371 : Value(!truthy(get(m3_89036, NM(156), SITE(147754)))); }))) {
(void)({ const Value t229372 = get(self, NM(155), SITE(147755)); ({ const Value t229373[] = {Value((-1.0))}; invoke(t229372, NM(1793), SITE(147756), t229373, uint32_t(1)); }); });
}
if (truthy(({ const Value t229374 = get(n3_89037, NM(97), SITE(147757)); !truthy(t229374) ? t229374 : Value(!truthy(get(m3_89036, NM(97), SITE(147758)))); }))) {
(void)({ const Value t229375 = get(self, NM(155), SITE(147759)); ({ const Value t229376[] = {Value(1.0)}; invoke(t229375, NM(1793), SITE(147760), t229376, uint32_t(1)); }); });
}
if (truthy(({ const Value t229377 = get(n3_89037, NM(150), SITE(147761)); !truthy(t229377) ? t229377 : Value(!truthy(get(m3_89036, NM(150), SITE(147762)))); }))) {
(void)({ const Value t229378 = get(self, NM(155), SITE(147763)); invoke(t229378, NM(508), SITE(147764), nullptr, uint32_t(0)); });
}
(void)({ const Value t229379 = n3_89037; set(self, NM(191), t229379, SITE(147765)); t229379; });
return undefined;
}
// function 140303
Value w15959(const Call& c) { (void)c;   const Value car3_89287 = c.fn->held_()[0];  Value l_89288 = c[0]; 
return Value(({ Value t229858 = ({ const Value t229857 = get(car3_89287, NM(1863), SITE(148107)); truthy(t229857) ? t229857 : Value(0.0); }); less(t229858, get(l_89288, NM(6), SITE(148108)), 3); }));
}
// advert 140312
Value w15965(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89295 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t229872[] = {car3_89295}; call(G.told2_4266, undefined, t229872, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t229873[] = {car3_89295}; call(G.told2_4266, undefined, t229873, uint32_t(1)); })))))});
}
// tier 140547
Value w15983(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89326 = c[0]; 
return Value((truthy(({ const Value t229968 = ({ const Value t229967 = ({ const Value t229966 = get(get(s2_89326, NM(1903), SITE(148184)), NM(1973), SITE(148185)); truthy(t229966) ? t229966 : get(get(s2_89326, NM(1903), SITE(148186)), NM(2528), SITE(148187)); }); truthy(t229967) ? t229967 : get(get(s2_89326, NM(1903), SITE(148188)), NM(425), SITE(148189)); }); truthy(t229968) ? t229968 : Value(less(get(s2_89326, NM(18), SITE(148190)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t229965 = ({ const Value t229964 = ({ const Value t229963 = ({ const Value t229962 = get(get(s2_89326, NM(1903), SITE(148175)), NM(1664), SITE(148176)); truthy(t229962) ? t229962 : get(get(s2_89326, NM(1903), SITE(148177)), NM(2912), SITE(148178)); }); truthy(t229963) ? t229963 : get(get(s2_89326, NM(1903), SITE(148179)), NM(1578), SITE(148180)); }); truthy(t229964) ? t229964 : get(get(s2_89326, NM(1903), SITE(148181)), NM(349), SITE(148182)); }); truthy(t229965) ? t229965 : Value(less(get(s2_89326, NM(18), SITE(148183)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t229961 = ({ const Value t229958[] = {({ const Value t229959 = global(NM(2), SITE(148171)); ({ const Value t229960[] = {get(s2_89326, NM(1903), SITE(148172))}; invoke(t229959, NM(1114), SITE(148173), t229960, uint32_t(1)); }); })}; call(G.sum3_4149, undefined, t229958, uint32_t(1)); }); truthy(t229961) ? t229961 : Value(less(get(s2_89326, NM(18), SITE(148174)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// ok 140695
Value w16002(const Call& c) { (void)c;     Value s2_89362 = c[0]; 
return ({ const Value t230016 = get(s2_89362, NM(1363), SITE(148224)); ({ const Value t230017[] = {Value(function(w16003, "", 1, {}, 2))}; invoke(t230016, NM(8), SITE(148225), t230017, uint32_t(1)); }); });
}
// title 140712
Value w16053(const Call& c) { (void)c;      
return TX(13904);
}
// function 142652
Value w16244(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89798 = c.fn->held_()[0];  Value c2_89825 = c[0]; 
return Value(((equal(({ Value t231569; t231569 = ({ const Value t231570 = get(c2_89825, NM(1804), SITE(149553)); if (t231570.none()) goto L231568; get(t231570, NM(140), SITE(149554)); }); L231568: t231569; }), TX(2565)) && !truthy(get(get(c2_89825, NM(1804), SITE(149555)), NM(37), SITE(149556)))) && ({ Value t231572 = get(c2_89825, NM(892), SITE(149557)); less(t231572, ({ const Value t231571[] = {s2_89798}; call(G.stamp2_4243, undefined, t231571, uint32_t(1)); }), 2); })));
}
// function 142783
Value w16328(const Call& c) { (void)c;   const Value c2_89987 = c.fn->held_()[0]; const Value now3_89988 = c.fn->held_()[1]; const Value s2_89985 = c.fn->held_()[2];  Value p_89996 = c[0]; 
return ({ Value t232391 = get(p_89996, NM(99), SITE(150374)); f16325(t232391, get(p_89996, NM(86), SITE(150375)), c2_89987, now3_89988, s2_89985); });
}
// wear 143015
Value w16394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_90134 = get(get(get(get(self, NM(3285), SITE(150991)), NM(616), SITE(150992)), NM(2158), SITE(150993)), NM(898), SITE(150994));
return listed({get(c2_90134, NM(1780), SITE(150995)), get(c2_90134, NM(1800), SITE(150996)), get(c2_90134, NM(1824), SITE(150997)), get(c2_90134, NM(1810), SITE(150998))});
}
// function 143722
Value w16456(const Call& c) { (void)c;     Value c2_90263 = c[0]; 
return ({ const Value t233197 = c2_90263; ({ const Value t233198[] = {TX(3494), Value(function(w16457, "", 1, {c2_90263}, 2))}; invoke(t233197, NM(2073), SITE(151391), t233198, uint32_t(2)); }); });
}
// function 144223
Value w16525(const Call& c) { (void)c;     Value c2_90473 = c[0]; 
if (truthy(({ Value t233748; t233748 = ({ const Value t233749 = get(get(c2_90473, NM(81), SITE(151952)), NM(1417), SITE(151953)); if (t233749.none()) goto L233747; ({ const Value t233750[] = {TX(778)}; invoke(t233749, NM(241), SITE(151954), t233750, uint32_t(1)); }); }); L233747: t233748; }))) {
return undefined;
}
Value st4_90474 = get(c2_90473, NM(1459), SITE(151955)); Value a2_90475 = get(st4_90474, NM(465), SITE(151956)); Value t_90476 = get(st4_90474, NM(94), SITE(151957));
(void)({ const double t233751 = (0.1 + (0.06 * std::sin((num(get(c2_90473, NM(93), SITE(151958))) * 0.5)))); set(st4_90474, NM(465), Value(t233751), SITE(151959)); t233751; });
(void)({ const Value t233752 = get(c2_90473, NM(93), SITE(151960)); set(st4_90474, NM(94), t233752, SITE(151961)); t233752; });
(void)({ const double t233753 = (num(get(c2_90473, NM(93), SITE(151962))) * 3.0); set(st4_90474, NM(2016), Value(t233753), SITE(151963)); t233753; });
(void)({ const double t233755 = ({ double t233754 = (9.25 * num(get(c2_90473, NM(93), SITE(151964)))); (t233754 - (2.7 * std::cos((num(get(c2_90473, NM(93), SITE(151965))) * 0.5)))); }); set(st4_90474, NM(3514), Value(t233755), SITE(151966)); t233755; });
(void)({ const double t233757 = ({ double t233756 = (1.35 * num(get(c2_90473, NM(93), SITE(151967)))); (t233756 - (1.62 * std::cos((num(get(c2_90473, NM(93), SITE(151968))) * 0.5)))); }); set(st4_90474, NM(896), Value(t233757), SITE(151969)); t233757; });
(void)({ const Value t233758 = st4_90474; ({ const Value t233759[] = {get(c2_90473, NM(0), SITE(151970))}; invoke(t233758, NM(3525), SITE(151971), t233759, uint32_t(1)); }); });
(void)({ const Value t233760 = a2_90475; set(st4_90474, NM(465), t233760, SITE(151972)); t233760; });
(void)({ const Value t233761 = t_90476; set(st4_90474, NM(94), t233761, SITE(151973)); t233761; });
return undefined;
}
// lies2 144417
Value w16591(const Call& c) { (void)c;     Value t_90551 = c[0]; Value who4_90552 = c[1]; Value x_90553 = c[2]; Value d_90554 = c[3]; Value t233871 = c[4]; if (t233871.undef()) t233871 = Value(object()); Value o_90555 = t233871; 
return ({ Obj* t233872 = object(7); t233872->put(NM(877), who4_90552); t233872->put(NM(0), x_90553); t233872->put(NM(85), d_90554); t233872->put(NM(84), TX(14638)); t233872->put(NM(93), t_90551); t233872->put(NM(1108), Value(1.0)); copyInto(t233872, o_90555); Value{t233872}; });
}
// handchain 145373
Value w16695(const Call& c) { (void)c;     Value x_90872 = c[0]; Value a2_90873 = c[1]; Value t_90874 = c[2]; 
return Value(function(w16696, "", 1, {t_90874, x_90872, a2_90873}, 2));
}
// function 146074
Value w16818(const Call& c) { (void)c;     Value c2_91054 = c[0]; 
if (!equal(get(get(c2_91054, NM(601), SITE(153033)), NM(897), SITE(153034)), TX(1654))) {
return undefined;
}
for (Walk t235192(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t235192.next();) { const Value t235193 = listOf(t235192.now()); Value n3_91055 = element(t235193, 0.0); Value z_91056 = element(t235193, 1.0);
{
double u_91057 = ({ double t235194 = (num(get(c2_91054, NM(93), SITE(153035))) * 0.11); (t235194 + (num(n3_91055) * 2.1)); }); Value a2_91058 = add(get(get(c2_91054, NM(601), SITE(153036)), NM(99), SITE(153037)), Value((std::sin(u_91057) * 2.4))); double pk_91059 = ((Jmod(num(({ Value t235195 = get(c2_91054, NM(93), SITE(153039)); add(t235195, Value((num(n3_91055) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_91054, NM(93), SITE(153038))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t235196 = get(c2_91054, NM(571), SITE(153040)); ({ const Value t235197[] = {({ const Value t235198 = c2_91054; ({ const Value t235199[] = {a2_91058}; invoke(t235198, NM(76), SITE(153041), t235199, uint32_t(1)); }); }), Value(({ Value t235200 = get(get(c2_91054, NM(2067), SITE(153042)), NM(33), SITE(153043)); (num(t235200) - (0.3 * num(get(get(c2_91054, NM(2067), SITE(153044)), NM(107), SITE(153045))))); })), Value(function(w16819, "", 1, {n3_91055, Value(pk_91059), Value(u_91057), z_91056}, 2))}; invoke(t235196, NM(6), SITE(153046), t235197, uint32_t(3)); }); });
}
}
return undefined;
}
// trestle 146263
Value w16850(const Call& c) { (void)c;     Value p_91136 = c[0]; 
(void)({ const Value t235438 = p_91136; ({ const Value t235439[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t235438, NM(281), SITE(153209), t235439, uint32_t(3)); }); });
for (Walk t235440(listed({Value(0.16), Value(1.2)})); t235440.next();) { Value a2_91137 = t235440.now();
{
(void)({ const Value t235441 = p_91136; ({ const Value t235442[] = {listed({listed({Value((num(a2_91137) - 0.1)), Value(0.0)}), listed({a2_91137, Value(0.74)})}), TX(3766), Value(0.04)}; invoke(t235441, NM(156), SITE(153210), t235442, uint32_t(3)); }); });
(void)({ const Value t235443 = p_91136; ({ const Value t235444[] = {listed({listed({add(a2_91137, Value(0.14)), Value(0.0)}), listed({add(a2_91137, Value(0.04)), Value(0.74)})}), TX(3766), Value(0.04)}; invoke(t235443, NM(156), SITE(153211), t235444, uint32_t(3)); }); });
(void)({ const Value t235445 = p_91136; ({ const Value t235446[] = {listed({listed({Value((num(a2_91137) - 0.06)), Value(0.3)}), listed({add(a2_91137, Value(0.1)), Value(0.3)})}), TX(3701), Value(0.03)}; invoke(t235445, NM(156), SITE(153212), t235446, uint32_t(3)); }); });
}
}
(void)({ const Value t235447 = p_91136; ({ const Value t235448[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t235449 = p_91136; ({ const Value t235450[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(14843)}), listed({Value(1.0), TX(14844)})}; invoke(t235449, NM(192), SITE(153213), t235450, uint32_t(6)); }); })}; invoke(t235447, NM(97), SITE(153214), t235448, uint32_t(5)); }); });
(void)({ const Value t235451 = p_91136; ({ const Value t235452[] = {Value(1.3), Value(0.77), Value(0.02), TX(3564)}; invoke(t235451, NM(80), SITE(153215), t235452, uint32_t(4)); }); });
(void)({ const Value t235453 = p_91136; ({ const Value t235454[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(14845), Value(0.0)}; invoke(t235453, NM(97), SITE(153216), t235454, uint32_t(6)); }); });
(void)({ const Value t235455 = listed({listed({Value(0.44), TX(3781), TX(14846)}), listed({Value(0.66), TX(14847), TX(14848)}), listed({Value(0.88), TX(3887), TX(14849)})}); ({ const Value t235456[] = {Value(function(w16851, "", 2, {p_91136}, 2))}; invoke(t235455, NM(12), SITE(153217), t235456, uint32_t(1)); }); });
return undefined;
}
// function 147628
Value w17043(const Call& c) { (void)c;     Value a3_91655 = c[0]; Value b_91656 = c[1]; 
return (({ Value t236998 = element(b_91656, 0.0); less(t236998, element(a3_91655, 0.0), 1); }) ? b_91656 : a3_91655);
}
// play 147658
Value w17069(const Call& c) { (void)c;   const Value d_91698 = c.fn->held_()[0];  Value c2_91699 = c[0]; 
return f5109(c2_91699, d_91698);
}
// close2 148235
Value w17100(const Call& c) { (void)c;     Value G14_91785 = c[0]; 
return Value(({ double t237229 = (Jmax(3.9, num(get(G14_91785, NM(11), SITE(154333)))) + 4.5); (t237229 / (({ Value t237228 = get(G14_91785, NM(11), SITE(154334)); Jmax(num(t237228), (num(get(G14_91785, NM(401), SITE(154335))) * 1.72)); }) + 1.75)); }));
}
// function 148238
Value w17102(const Call& c) { (void)c;   const Value c2_91786 = c.fn->held_()[0];  Value n3_91787 = c[0]; 
return ({ const Value t237232[] = {({ const Value t237233 = c2_91786; ({ const Value t237234[] = {n3_91787, add(n3_91787, Value(2.0))}; invoke(t237233, NM(187), SITE(154338), t237234, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(154337)), undefined, t237232, uint32_t(2)); });
}
// function 149107
Value w17133(const Call& c) { (void)c;     Value l_91883 = c[0]; 
return listed({element(l_91883, 0.0), l_91883});
}
// at 149253
Value w17175(const Call& c) { (void)c;   const double stop2_91983 = num(c.fn->held_()[0]); const Value P14_91977 = c.fn->held_()[1]; const Value w_91982 = c.fn->held_()[2]; const Value r_91979 = c.fn->held_()[3]; const Value G14_91978 = c.fn->held_()[4]; const Value a2_91980 = c.fn->held_()[5]; const Value c2_91976 = c.fn->held_()[6]; const double v_91981 = num(c.fn->held_()[7]);  Value t_91987 = c[0]; 
double back4_91988 = ((({ double t237573 = Jmin((stop2_91983 - 0.5), (num(get(P14_91977, NM(264), SITE(154604))) - 0.9)); (t237573 - num(get(P14_91977, NM(420), SITE(154605)))); }) / 1.9) + 1.9); Value m3_91989 = ({ const Value t237574 = w_91982; ({ const Value t237575[] = {t_91987}; invoke(t237574, NM(6), SITE(154606), t237575, uint32_t(1)); }); }); double x_91990 = (less(t_91987, Value(back4_91988), 0) ? Jmin(num(f17174(t_91987, a2_91980, v_91981)), stop2_91983) : Jmin(stop2_91983, ((num(get(m3_91989, NM(0), SITE(154607))) - 0.1) - num(r_91979)))); bool gone2_91991 = less(t_91987, Value((num(get(w_91982, NM(93), SITE(154608))) - 0.1)), 1);
if ((({ Value t237576 = get(m3_91989, NM(79), SITE(154609)); !equal(t237576, ({ 0.0; undefined; })); }) && less(t_91987, Value(back4_91988), 1))) {
{
(void)({ const double t237577 = (-1.0); set(m3_91989, NM(85), Value(t237577), SITE(154610)); t237577; });
(void)({ const double t237578 = 1.0; set(m3_91989, NM(606), Value(t237578), SITE(154611)); t237578; });
(void)({ const Value t237579 = made(SHAPE(566), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_91989, NM(601), t237579, SITE(154612)); t237579; });
}
}
return made(SHAPE(2353), {m3_91989, (gone2_91991 ? Value(array()) : listed({Value(function(w17176, "", 1, {Value(x_91990), r_91979, G14_91978, a2_91980, c2_91976}, 2))}))});
}
// duck 149955
Value w17307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_4688, NM(171), SITE(155376)), NM(148), SITE(155377))) ? ({ const Value t238481[] = {Value(G.UNDER2_4697)}; call(G.db4_4693, undefined, t238481, uint32_t(1)); }) : Value(1.0));
}
// function 150160
Value w17338(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1323), SITE(155722)), NM(148), SITE(155723)))) {
{
(void)({ const Value t238851[] = {get(self, NM(1945), SITE(155725))}; call(global(NM(2196), SITE(155724)), undefined, t238851, uint32_t(1)); });
(void)({ const Value t238852 = null; set(self, NM(1945), t238852, SITE(155726)); t238852; });
}
} else {
if ((!truthy(get(self, NM(3377), SITE(155727))) || (({ Value t238853 = get(get(self, NM(3377), SITE(155728)), NM(3378), SITE(155729)); (num(t238853) - num(get(self, NM(788), SITE(155730)))); }) > 0.4))) {
(void)({ const Value t238854 = self; invoke(t238854, NM(3705), SITE(155731), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// speak 150314
Value w17352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92461 = c[0]; Value id_92462 = c[1]; Value t238998 = c[2]; if (t238998.undef()) t238998 = Value(0.0); Value wait_92463 = t238998; 
(void)({ const Value t239007 = made(SHAPE(2422), {who4_92461, id_92462, ({ const Value t239002 = ({ Value t239000; t239000 = ({ const Value t239001 = element(G.BY_4661, id_92462); if (t239001.none()) goto L238999; element(t239001, 3.0); }); L238999: t239000; }); truthy(t239002) ? t239002 : TX(26); }), Value((-num(wait_92463))), Value((1.5 + (num(lengthOf(({ const Value t239006 = ({ Value t239004; t239004 = ({ const Value t239005 = element(G.BY_4661, id_92462); if (t239005.none()) goto L239003; element(t239005, 3.0); }); L239003: t239004; }); truthy(t239006) ? t239006 : TX(26); }), SITE(155873))) * 0.055)))}); set(self, NM(1904), t239007, SITE(155874)); t239007; });
(void)({ Value t239009; t239009 = ({ const Value t239010 = self; const Value t239011 = get(t239010, NM(3715), SITE(155875)); if (t239011.none()) goto L239008; ({ const Value t239012[] = {id_92462}; call(t239011, t239010, t239012, uint32_t(1)); }); }); L239008: t239009; });
return undefined;
}
// function 150843
Value w17444(const Call& c) { (void)c;   const Value t_92748 = c.fn->held_()[0];  Value p2_92763 = c[0]; 
(void)({ const Value t240112 = p2_92763; ({ const Value t240113[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(15149), Value(0.0)}; invoke(t240112, NM(586), SITE(157011), t240113, uint32_t(6)); }); });
(void)({ const Value t240114 = p2_92763; ({ const Value t240115[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t240114, NM(280), SITE(157012), t240115, uint32_t(5)); }); });
(void)({ const Value t240116 = p2_92763; ({ const Value t240117[] = {TX(15150), TX(15151)}; invoke(t240116, NM(755), SITE(157013), t240117, uint32_t(2)); }); });
(void)({ const Value t240118 = p2_92763; ({ const Value t240119[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(15152), Value(0.0)}; invoke(t240118, NM(586), SITE(157014), t240119, uint32_t(6)); }); });
(void)({ const Value t240120 = p2_92763; ({ const Value t240121[] = {Value(0.055), Value(0.055), Value(0.018), TX(3485)}; invoke(t240120, NM(80), SITE(157015), t240121, uint32_t(4)); }); });
double f3_92764 = (std::sin((num(t_92748) * 13.0)) * 0.02);
(void)({ const Value t240122 = p2_92763; ({ const Value t240123[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_92764))})}), TX(15152), Value(0.02)}; invoke(t240122, NM(156), SITE(157016), t240123, uint32_t(3)); }); });
return undefined;
}
// carton 151153
Value w17507(const Call& c) { (void)c;     Value p_92901 = c[0]; Value x_92902 = c[1]; Value y_92903 = c[2]; Value w_92904 = c[3]; Value h4_92905 = c[4]; Value s2_92906 = c[5]; 
return ({ const Value t240540 = p_92901; ({ const Value t240541[] = {x_92902, y_92903, Value(function(w17508, "", 1, {w_92904, h4_92905, s2_92906}, 2))}; invoke(t240540, NM(404), SITE(157417), t240541, uint32_t(3)); }); });
}
// function 151358
Value w17547(const Call& c) { (void)c;   const Value d_92992 = c.fn->held_()[0];  Value c2_92993 = c[0]; 
return f5290(c2_92993, d_92992);
}
// lid5 151389
Value w17554(const Call& c) { Globals& G = *now_; (void)c;     Value p_93013 = c[0]; Value h4_93014 = c[1]; 
(void)({ const Value t240698 = p_93013; ({ const Value t240699[] = {glue({TX(2295), Value(((-0.17) * num(h4_93014))), TX(15211), Value((0.2 * num(h4_93014))), TX(183), Value((0.17 * num(h4_93014))), TX(6195)}), TX(15212), G.INK16_4751, Value(0.006)}; invoke(t240698, NM(755), SITE(157540), t240699, uint32_t(4)); }); });
(void)({ const Value t240700 = p_93013; ({ const Value t240701[] = {Value(0.0), Value((0.14 * num(h4_93014))), Value((0.03 * num(h4_93014))), TX(14860), G.INK16_4751, Value(0.005)}; invoke(t240700, NM(80), SITE(157541), t240701, uint32_t(6)); }); });
return undefined;
}
// at10 151561
Value w17568(const Call& c) { (void)c;     Value d_93058 = c[0]; Value o_93059 = c[1]; 
return ({ Obj* t240810 = object(6); t240810->put(NM(78), get(d_93058, NM(78), SITE(157597))); t240810->put(NM(990), get(d_93058, NM(990), SITE(157598))); t240810->put(NM(1789), get(d_93058, NM(1789), SITE(157599))); t240810->put(NM(1311), get(d_93058, NM(1311), SITE(157600))); t240810->put(NM(392), TX(2058)); copyInto(t240810, o_93059); Value{t240810}; });
}
// frame 151662
Value w17587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t240897 = listOf(c[0]); Value m3_93091 = element(t240897, 0.0); Value y_93092 = element(t240897, 1.0); Value z_93093 = element(t240897, 2.0); 
Value V3_93094 = get(self, NM(2067), SITE(157688)); Value X_93095 = ({ const Value t240898 = V3_93094; ({ const Value t240899[] = {m3_93091}; invoke(t240898, NM(76), SITE(157689), t240899, uint32_t(1)); }); }); double Y_93096 = ({ Value t240900 = get(V3_93094, NM(33), SITE(157690)); (num(t240900) - (num(y_93092) * num(get(V3_93094, NM(107), SITE(157691))))); });
(void)(z_93093 = Value(({ Value t240902 = z_93093; Jmin(num(t240902), (({ Value t240901 = get(V3_93094, NM(32), SITE(157692)); (num(t240901) / num(get(V3_93094, NM(107), SITE(157693)))); }) / 0.7)); })));
return made(SHAPE(2420), {z_93093, ({ const Value t240903[] = {X_93095, Value(({ double t240904 = (num(get(V3_93094, NM(32), SITE(157694))) / 2.0); (t240904 / num(z_93093)); })), Value(({ Value t240906 = get(V3_93094, NM(32), SITE(157695)); (num(t240906) - ({ double t240905 = (num(get(V3_93094, NM(32), SITE(157696))) / 2.0); (t240905 / num(z_93093)); })); }))}; call(G.clamp44_4767, undefined, t240903, uint32_t(3)); }), ({ const Value t240907[] = {Value(Y_93096), Value(({ double t240908 = (num(get(V3_93094, NM(155), SITE(157697))) / 2.0); (t240908 / num(z_93093)); })), Value(({ Value t240910 = get(V3_93094, NM(155), SITE(157698)); (num(t240910) - ({ double t240909 = (num(get(V3_93094, NM(155), SITE(157699))) / 2.0); (t240909 / num(z_93093)); })); }))}; call(G.clamp44_4767, undefined, t240907, uint32_t(3)); })});
}
// over 152264
Value w17680(const Call& c) { Globals& G = *now_; (void)c;     Value p_93470 = c[0]; Value c2_93471 = c[1]; 
Value l_93472 = ({ const Value t241799 = G.lot3_4817; ({ const Value t241800[] = {c2_93471}; invoke(t241799, NM(768), SITE(158194), t241800, uint32_t(1)); }); }); Value G14_93473 = ({ const Value t241801 = G.lot3_4817; ({ const Value t241802[] = {c2_93471}; invoke(t241801, NM(180), SITE(158195), t241802, uint32_t(1)); }); }); Value X_93474 = ({ const Value t241803 = G.lot3_4817; ({ const Value t241804[] = {l_93472}; invoke(t241803, NM(353), SITE(158196), t241804, uint32_t(1)); }); }); Value T4_93475 = get(c2_93471, NM(798), SITE(158197));
(void)({ const Value t241807 = ({ const Value t241805 = G.lot3_4817; ({ const Value t241806[] = {l_93472}; invoke(t241805, NM(848), SITE(158198), t241806, uint32_t(1)); }); }); ({ const Value t241808[] = {Value(function(w17681, "", 2, {c2_93471, p_93470}, 2))}; invoke(t241807, NM(12), SITE(158199), t241808, uint32_t(1)); }); });

(void)({ const Value t241809 = p_93470; ({ const Value t241810[] = {TX(15353), X_93474, Value(3.24), Value(0.43), f17683(listed({Value(255.0), Value(226.0), Value(150.0)}), G14_93473)}; invoke(t241809, NM(93), SITE(158200), t241810, uint32_t(5)); }); });
(void)({ const Value t241811 = p_93470; ({ const Value t241812[] = {TX(15354), X_93474, Value(2.86), Value(0.2), f17683(listed({Value(255.0), Value(240.0), Value(214.0)}), G14_93473), TX(34), Value(600.0)}; invoke(t241811, NM(93), SITE(158201), t241812, uint32_t(7)); }); });
if (less(G14_93473, Value(0.01), 1)) {
{
{ double i_93490 = 0.0;
for (; (i_93490 < 15.0); (i_93490 = (i_93490 + 1.0))) {
for (Walk t241814(listed({Value(2.67), Value(3.67)})); t241814.next();) { Value y_93491 = t241814.now();
(void)({ const Value t241815 = p_93470; ({ const Value t241816[] = {Value(({ double t241817 = (num(X_93474) - 1.62); (t241817 + (i_93490 * 0.2315)); })), y_93491, Value(0.034), f17683(listed({Value(255.0), Value(232.0), Value(170.0)}), G14_93473), Value(0.0)}; invoke(t241815, NM(80), SITE(158202), t241816, uint32_t(5)); }); });
}
} }
(void)({ const Value t241818 = p_93470; ({ const Value t241819[] = {X_93474, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G14_93473))), Value(1.3)}; invoke(t241818, NM(280), SITE(158203), t241819, uint32_t(6)); }); });
}
}
Value P14_93477 = ({ const Value t241820 = G.lot3_4817; ({ const Value t241821[] = {l_93472}; invoke(t241820, NM(848), SITE(158204), t241821, uint32_t(1)); }); }); Value cols_93478 = listed({TX(3786), TX(15355), TX(15356), TX(15357)});
{ double n3_93492 = 0.0;
for (; ({ double t241823 = (n3_93492 + 1.0); less(Value(t241823), lengthOf(P14_93477, SITE(158205)), 0); }); (n3_93492 = (n3_93492 + 1.0))) {
{ double i_93493 = 1.0;
for (; (i_93493 < 14.0); (i_93493 = (i_93493 + 1.0))) {
{
double u_93494 = (i_93493 / 14.0); Value a2_93495 = ({ const Value t241825[] = {element(P14_93477, n3_93492), element(P14_93477, (n3_93492 + 1.0)), Value(u_93494)}; call(G.mix34_4778, undefined, t241825, uint32_t(3)); }); double y_93496 = (4.5 - (((0.62 * 4.0) * u_93494) * (1.0 - u_93494))); double o_93497 = ((({ double t241830 = (num(({ const Value t241826 = G.lot3_4817; ({ const Value t241827[] = {c2_93471, Value(n3_93492)}; invoke(t241826, NM(171), SITE(158206), t241827, uint32_t(2)); }); })) * (1.0 - u_93494)); Jmax(t241830, (num(({ const Value t241828 = G.lot3_4817; ({ const Value t241829[] = {c2_93471, Value((n3_93492 + 1.0))}; invoke(t241828, NM(171), SITE(158207), t241829, uint32_t(2)); }); })) * u_93494)); }) * 0.75) + 0.13); double w2_93498 = ({ double t241834 = (0.05 * std::sin(({ double t241832 = ({ double t241831 = (num(T4_93475) * 2.1); (t241831 + (i_93493 * 1.7)); }); (t241832 + n3_93492); }))); (t241834 + (0.03 * std::sin(({ double t241833 = (num(T4_93475) * 3.7); (t241833 + i_93493); })))); });
(void)({ Value t241839 = get(p_93470, NM(0), SITE(158209)); ({ const Value t241838 = ({ const Value t241836 = element(cols_93478, Jmod(({ double t241835 = i_93493; (t241835 + n3_93492); }), 4.0)); ({ const Value t241837[] = {regex(TX(6135), "g"), Value(function(w17685, "", 1, {Value(o_93497)}, 2))}; invoke(t241836, NM(1497), SITE(158208), t241837, uint32_t(2)); }); }); set(t241839, NM(49), t241838, SITE(158210)); t241838; }); });
(void)({ const Value t241840 = get(p_93470, NM(0), SITE(158211)); invoke(t241840, NM(132), SITE(158212), nullptr, uint32_t(0)); });
(void)({ const Value t241841 = get(p_93470, NM(0), SITE(158213)); ({ const Value t241842[] = {Value((num(a2_93495) - 0.09)), Value(y_93496)}; invoke(t241841, NM(139), SITE(158214), t241842, uint32_t(2)); }); });
(void)({ const Value t241843 = get(p_93470, NM(0), SITE(158215)); ({ const Value t241844[] = {add(a2_93495, Value(0.09)), Value((y_93496 - 0.01))}; invoke(t241843, NM(138), SITE(158216), t241844, uint32_t(2)); }); });
(void)({ const Value t241845 = get(p_93470, NM(0), SITE(158217)); ({ const Value t241846[] = {add(a2_93495, Value(w2_93498)), Value((y_93496 - 0.26))}; invoke(t241845, NM(138), SITE(158218), t241846, uint32_t(2)); }); });
(void)({ const Value t241847 = get(p_93470, NM(0), SITE(158219)); invoke(t241847, NM(137), SITE(158220), nullptr, uint32_t(0)); });
(void)({ const Value t241848 = get(p_93470, NM(0), SITE(158221)); invoke(t241848, NM(134), SITE(158222), nullptr, uint32_t(0)); });
}
} }
} }
double H5_93479 = (num(get(element(l_93472, 3.0), NM(191), SITE(158223))) - 3.2); Value w_93480 = ({ const Value t241849[] = {get(c2_93471, NM(93), SITE(158224)), Value(0.5), Value(0.7)}; call(G.st_4780, undefined, t241849, uint32_t(3)); });
if (truthy(w_93480)) {
{
(void)({ const Value t241850 = p_93470; ({ const Value t241851[] = {w_93480, Value(function(w17686, "", 1, {Value(H5_93479)}, 2))}; invoke(t241850, NM(952), SITE(158225), t241851, uint32_t(2)); }); });
}
}
(void)({ const Value t241852 = l_93472; ({ const Value t241853[] = {Value(function(w17687, "", 2, {c2_93471, p_93470}, 2))}; invoke(t241852, NM(12), SITE(158226), t241853, uint32_t(1)); }); });
return undefined;
}
// over 152476
Value w17703(const Call& c) { Globals& G = *now_; (void)c;     Value p_93575 = c[0]; Value c2_93576 = c[1]; 
(void)({ const Value t242159 = ({ Arr* t242158 = array(1); spread(t242158, TX(15426)); Value{t242158}; }); ({ const Value t242160[] = {Value(function(w17704, "", 2, {c2_93576, p_93575}, 2))}; invoke(t242159, NM(12), SITE(158428), t242160, uint32_t(1)); }); });
Value G14_93577 = ({ const Value t242161 = G.bank5_4826; ({ const Value t242162[] = {c2_93576}; invoke(t242161, NM(232), SITE(158429), t242162, uint32_t(1)); }); });
if (less(G14_93577, Value(0.01), 1)) {
(void)({ const Value t242163 = p_93575; ({ const Value t242164[] = {Value((0.5 * num(G14_93577))), Value(function(w17706, "", 1, {}, 2))}; invoke(t242163, NM(952), SITE(158430), t242164, uint32_t(2)); }); });
}
for (Walk t242165(listed({Value((-5.25)), Value(4.98)})); t242165.next();) { Value a2_93586 = t242165.now();
{
(void)({ const Value t242166 = p_93575; ({ const Value t242167[] = {listed({listed({Value((num(a2_93586) - 0.2)), Value(3.95)}), listed({Value((num(a2_93586) - 0.14)), Value(4.36)}), listed({add(a2_93586, Value(0.14)), Value(4.36)}), listed({add(a2_93586, Value(0.2)), Value(3.95)})}), TX(15427), Value(0.0)}; invoke(t242166, NM(571), SITE(158431), t242167, uint32_t(3)); }); });
(void)({ const Value t242168 = p_93575; ({ const Value t242169[] = {a2_93586, Value(4.15), Value(1.3), G.WARM23_4785, Value(0.5)}; invoke(t242168, NM(280), SITE(158432), t242169, uint32_t(5)); }); });
}
}
Value w_93578 = (({ Value t242172 = get(c2_93576, NM(93), SITE(158434)); less(t242172, Value(G.COME_4819), 1); }) ? ({ const Value t242170 = G.bank5_4826; ({ const Value t242171[] = {c2_93576}; invoke(t242170, NM(1204), SITE(158433), t242171, uint32_t(1)); }); }) : null);
if (truthy(({ Value t242174; t242174 = ({ const Value t242175 = w_93578; if (t242175.none()) goto L242173; get(t242175, NM(1094), SITE(158435)); }); L242173: t242174; }))) {
(void)({ const Value t242176 = p_93575; ({ const Value t242177[] = {get(w_93578, NM(76), SITE(158436)), Value((-0.42)), Value(function(w17707, "", 1, {}, 2))}; invoke(t242176, NM(404), SITE(158437), t242177, uint32_t(3)); }); });
}
return undefined;
}
// still 152605
Value w17725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t242307 = ({ Value t242304; t242304 = ({ const Value t242305 = get(self, NM(3285), SITE(158520)); const Value t242306 = get(t242305, NM(2229), SITE(158521)); if (t242306.none()) goto L242303; call(t242306, t242305, nullptr, uint32_t(0)); }); L242303: t242304; }); !t242307.none() ? t242307 : Value(2.0); })));
}
// skip 153568
Value w17843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(891), SITE(159707)))) {
return Value(false);
}
(void)({ Value t243672; t243672 = ({ const Value t243673 = get(get(self, NM(3285), SITE(159708)), NM(870), SITE(159709)); if (t243673.none()) goto L243671; invoke(t243673, NM(3705), SITE(159710), nullptr, uint32_t(0)); }); L243671: t243672; });
(void)({ const Value t243674 = get(get(self, NM(601), SITE(159711)), NM(82), SITE(159712)); set(self, NM(93), t243674, SITE(159713)); t243674; });
(void)({ const bool t243675 = true; set(self, NM(1313), Value(t243675), SITE(159714)); t243675; });
(void)({ const Value t243676 = self; invoke(t243676, NM(2147), SITE(159715), nullptr, uint32_t(0)); });
return Value(true);
}
// live 155348
Value w18106(const Call& c) { Globals& G = *now_; (void)c;     Value p_95086 = c[0]; Value t_95087 = c[1]; 
for (Walk t246101(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t246101.next();) { const Value t246102 = listOf(t246101.now()); Value a2_95090 = element(t246102, 0.0); Value d_95091 = element(t246102, 1.0);
{
(void)({ const Value t246103 = p_95086; ({ const Value t246104[] = {Value(((num(a2_95090) - (num(d_95091) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(15867)}; invoke(t246103, NM(97), SITE(160988), t246104, uint32_t(5)); }); });
(void)({ const Value t246105 = p_95086; ({ const Value t246106[] = {Value(({ double t246107 = (num(a2_95090) - (num(d_95091) * 0.2)); Jmin(t246107, num(add(a2_95090, Value((num(d_95091) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(15698)}; invoke(t246105, NM(97), SITE(160989), t246106, uint32_t(5)); }); });
}
}
(void)({ const Value t246108[] = {p_95086, Value(1.2), TX(2704), made(SHAPE(2498), {t_95087, TX(990), TX(606), TX(2508)})}; call(G.man2_4914, undefined, t246108, uint32_t(4)); });
Value u_95088 = (less(t_95087, Value(4.4), 0) ? ({ const Value t246109[] = {t_95087, Value(2.2), Value(4.3)}; call(G.st3_4861, undefined, t246109, uint32_t(3)); }) : Value((1.0 - num(({ const Value t246110[] = {t_95087, Value(5.2), Value(6.7)}; call(G.st3_4861, undefined, t246110, uint32_t(3)); }))))); Value X_95089 = ({ const Value t246111[] = {Value(3.36), Value(2.35), u_95088}; call(G.mix38_4906, undefined, t246111, uint32_t(3)); });
(void)({ const Value t246112[] = {p_95086, Value(4.2), TX(2618), ({ Obj* t246113 = object(4); t246113->put(NM(93), t_95087); t246113->put(NM(85), Value((-1.0))); t246113->put(NM(84), TX(991)); copyInto(t246113, ((less(t_95087, Value(1.8), 1) && less(t_95087, Value(7.0), 0)) ? made(SHAPE(795), {made(SHAPE(1242), {Value(0.47), Value((0.12 + (0.3 * num(u_95088)))), listed({Value(({ double t246115 = ((4.2 - num(X_95089)) - 0.16); (t246115 - (0.52 * num(({ const Value t246114[] = {Value((0.12 + (0.3 * num(u_95088))))}; call(G.sin9_4909, undefined, t246114, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t246116[] = {Value((0.12 + (0.3 * num(u_95088))))}; call(G.cos8_4910, undefined, t246116, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_95087, Value(7.0), 3) ? made(SHAPE(795), {made(SHAPE(1242), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t246113}; })}; call(G.man2_4914, undefined, t246112, uint32_t(4)); });
(void)({ const Value t246117 = p_95086; ({ const Value t246118[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4328), G.INK21_4904, Value(0.01)}; invoke(t246117, NM(97), SITE(160990), t246118, uint32_t(7)); }); });
for (Walk t246119(listed({Value(1.85), Value(3.6)})); t246119.next();) { Value a2_95092 = t246119.now();
(void)({ const Value t246120 = p_95086; ({ const Value t246121[] = {a2_95092, Value(0.3), Value(0.06), Value(0.4), TX(15698)}; invoke(t246120, NM(97), SITE(160991), t246121, uint32_t(5)); }); });
}
(void)({ const Value t246122 = p_95086; ({ const Value t246123[] = {Value(2.05), Value(0.75), Value(function(w18107, "", 1, {}, 2))}; invoke(t246122, NM(404), SITE(160992), t246123, uint32_t(3)); }); });
(void)({ const Value t246124 = p_95086; ({ const Value t246125[] = {Value(2.62), Value(0.75), Value(function(w18108, "", 1, {}, 2))}; invoke(t246124, NM(404), SITE(160993), t246125, uint32_t(3)); }); });
(void)({ const Value t246126 = p_95086; ({ const Value t246127[] = {Value(3.55), Value(0.75), Value(function(w18109, "", 1, {}, 2))}; invoke(t246126, NM(404), SITE(160994), t246127, uint32_t(3)); }); });
(void)({ const Value t246128 = p_95086; ({ const Value t246129[] = {X_95089, Value(0.75), Value(function(w18110, "", 1, {t_95087}, 2))}; invoke(t246128, NM(404), SITE(160995), t246129, uint32_t(3)); }); });
if (less(t_95087, Value(6.75), 1)) {
(void)({ const Value t246130 = p_95086; ({ const Value t246131[] = {Value(3.2), Value(0.75), Value(function(w18111, "", 1, {}, 2))}; invoke(t246130, NM(404), SITE(160996), t246131, uint32_t(3)); }); });
}
return undefined;
}
// $ 156317
Value w18340(const Call& c) { (void)c;     Value q2_95583 = c[0]; 
return ({ const Value t247880 = global(NM(30), SITE(162690)); ({ const Value t247881[] = {q2_95583}; invoke(t247880, NM(2231), SITE(162691), t247881, uint32_t(1)); }); });
}
// handUp 157112
Value w18407(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(G.handOff_5040) && (({ Value t248346 = ({ const Value t248345 = global(NM(997), SITE(163114)); invoke(t248345, NM(907), SITE(163115), nullptr, uint32_t(0)); }); (num(t248346) - num(G.handAt_5039)); }) > 350.0))) {
(void)({ const Value t248347[] = {Value(false)}; call(G.hand4_5042, undefined, t248347, uint32_t(1)); });
}
return undefined;
}
// function 157251
Value w18432(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t248442 = call(G.live2_5036, undefined, nullptr, uint32_t(0)); !truthy(t248442) ? t248442 : Value(!truthy(call(G.burnable_5070, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t248440 = G.host3_4965; ({ const Value t248441[] = {TX(2809)}; invoke(t248440, NM(2174), SITE(163202), t248441, uint32_t(1)); }); }) : call(G.aDown_5067, undefined, nullptr, uint32_t(0)));
}
// function 157649
Value w18545(const Call& c) { Globals& G = *now_; (void)c;     const Value t249005 = listOf(c[0]); Value k_95819 = element(t249005, 0.0); Value n3_95820 = element(t249005, 1.0); 
return glue({TX(16610), k_95819, TX(4447), (truthy(({ const Value t249007 = ({ const Value t249006[] = {element(get(G.pad_5175, NM(41), SITE(163777)), k_95819)}; call(G.codes_4122, undefined, t249006, uint32_t(1)); }); ({ const Value t249008[] = {G.chosen_5125}; invoke(t249007, NM(241), SITE(163778), t249008, uint32_t(1)); }); })) ? TX(2241) : TX(26)), TX(4410), n3_95820, TX(4448)});
}
// function 157958
Value w18597(const Call& c) { (void)c;     Value e_95881 = c[0]; 
if (equal(get(get(e_95881, NM(3301), SITE(164080)), NM(1), SITE(164081)), TX(16652))) {
(void)({ const Value t249391 = TX(26); set(get(e_95881, NM(3301), SITE(164082)), NM(3794), t249391, SITE(164083)); t249391; });
}
return undefined;
}
// pedal 158284
Value w18668(const Call& c) { Globals& G = *now_; (void)c;     Value n3_95934 = c[0]; Value v_95935 = c[1]; 
return ({ const Value t249615 = (equal(n3_95934, TX(4427)) ? G.setGas_5027 : (equal(n3_95934, TX(4499)) ? G.setBrake_5028 : (equal(n3_95934, TX(2551)) ? Value(function(w18669, "", 1, {}, 2)) : G.pull_5045))); ({ const Value t249616[] = {v_95935}; call(t249615, undefined, t249616, uint32_t(1)); }); });
}
// function 158307
Value w18679(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.down4_5073, undefined, nullptr, uint32_t(0));
}
// function 158336
Value w18702(const Call& c) { Globals& G = *now_; (void)c;      
return f5419(G.last5_5111, undefined);
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f40, "townfolk.js:62 poly2"},
{(const void*)f120, "germanykit.js:48 faces"},
{(const void*)f213, "alpsview.js:168 fronts"}, {(const void*)w213, "alpsview.js:168 fronts"},
{(const void*)f242, "germanyland.js:137 h4"},
{(const void*)f467, "figure.js:143 foot7"},
{(const void*)w745, "roadstop.js:37 function"},
{(const void*)w752, "roadstop.js:51 glow"},
{(const void*)w787, "restplace.js:40 function"},
{(const void*)f813, "restplace.js:76 shade2"},
{(const void*)f826, "stationlocal.js:53 play"},
{(const void*)w954, "stationlocal.js:125 function"},
{(const void*)w991, "stationlocal.js:149 function"},
{(const void*)w1006, "stationlocal.js:160 function"},
{(const void*)g1025, "stationwild.js:12 function"}, {(const void*)w1025, "stationwild.js:12 function"},
{(const void*)g1171, "stationrest.js:35 toilet"}, {(const void*)w1171, "stationrest.js:35 toilet"},
{(const void*)g1182, "stationrest.js:49 function"}, {(const void*)w1182, "stationrest.js:49 function"},
{(const void*)w1222, "stationrest.js:63 function"},
{(const void*)g1309, "stationplays.js:39 oil"}, {(const void*)w1309, "stationplays.js:39 oil"},
{(const void*)w1450, "carlines.js:81 function"},
{(const void*)w1481, "carpipes.js:23 function"},
{(const void*)w1522, "carart.js:1235 bezierCurveTo"},
{(const void*)w1575, "carart.js:1359 function"},
{(const void*)w1660, "groundwork.js:22 function"},
{(const void*)f1677, "roadpaint.js:22 wash4"},
{(const void*)w1686, "roadpaint.js:36 function"},
{(const void*)w1828, "weatherview.js:22 function"},
{(const void*)f1839, "light.js:107 mean"},
{(const void*)f1915, "roadview.js:342 rivers"},
{(const void*)f2059, "roadview.js:617 pump"},
{(const void*)w2079, "roadview.js:644 function"},
{(const void*)f2089, "roadview.js:681 zOf2"},
{(const void*)f2215, "alpsvillage.js:33 piste"}, {(const void*)w2215, "alpsvillage.js:33 piste"},
{(const void*)w2282, "nevadaview.js:124 function"},
{(const void*)w2364, "nevadaland.js:136 function"},
{(const void*)f2443, "rider.js:3 rider5"},
{(const void*)f2551, "asiaview.js:81 hi"},
{(const void*)f2891, "mooncity.js:26 r"},
{(const void*)f2924, "mooncity.js:68 pussy"},
{(const void*)f2972, "mooncity.js:117 tram"},
{(const void*)f3024, "mooncity.js:181 ripples"},
{(const void*)f3057, "mooncity.js:219 under3"},
{(const void*)w3078, "mooncity.js:247 css"},
{(const void*)f3093, "moonsky.js:24 r"}, {(const void*)w3093, "moonsky.js:24 r"},
{(const void*)f3100, "moonsky.js:47 comet"},
{(const void*)w3193, "dreamview.js:56 r"},
{(const void*)f3300, "japantokyo.js:118 r"},
{(const void*)w3334, "japantokyo.js:163 function"},
{(const void*)f3446, "japansights.js:87 warehouses"}, {(const void*)w3446, "japansights.js:87 warehouses"},
{(const void*)f3469, "japanroad.js:21 nearwall"},
{(const void*)f3509, "stamps.js:55 bounds"},
{(const void*)w3553, "stop.js:32 function"},
{(const void*)w3679, "form3.js:157 function"},
{(const void*)f3756, "lineup.js:42 bone2"},
{(const void*)w3873, "solid.js:11 function"},
{(const void*)w3878, "solid.js:19 fine"},
{(const void*)w3953, "solid.js:70 f3"},
{(const void*)w3993, "solid.js:103 function"},
{(const void*)f4062, "traffic.js:350 freight"},
{(const void*)f4167, "shopwrecks.js:46 blown"}, {(const void*)w4167, "shopwrecks.js:46 blown"},
{(const void*)w4206, "order.js:10 function"},
{(const void*)f4292, "builder.js:116 plan8"},
{(const void*)w4461, "career.js:428 function"},
{(const void*)w4535, "career.js:768 function"},
{(const void*)w4568, "career.js:826 function"},
{(const void*)w4650, "shoprudy.js:35 function"},
{(const void*)w4733, "shopunder.js:39 function"},
{(const void*)w4739, "shopunder.js:47 function"},
{(const void*)f4818, "shopollie.js:159 swap"}, {(const void*)w4818, "shopollie.js:159 swap"},
{(const void*)w4840, "shopdrive.js:36 function"},
{(const void*)w4858, "shopdrive.js:47 function"},
{(const void*)w4891, "shophome.js:56 function"},
{(const void*)w4963, "shopshed.js:128 view"},
{(const void*)w4976, "shopshed.js:138 function"},
{(const void*)w5173, "shopacts.js:47 function"},
{(const void*)w5193, "shopacts.js:76 function"},
{(const void*)w5222, "shopacts.js:123 function"},
{(const void*)w5284, "shopdeal.js:74 at"},
{(const void*)f5291, "shopdeal.js:87 dx"},
{(const void*)w5403, "main.js:181 function"},
{(const void*)w5437, "main.js:456 function"},
{(const void*)w5485, "report.js:22 turn"},
{(const void*)w5564, "motion.js:75 metres"},
{(const void*)w5659, "draw.js:163 function"},
{(const void*)w5738, "dials2.js:65 function"},
{(const void*)w5802, "dials2.js:249 back"},
{(const void*)w5934, "dials.js:101 labels"},
{(const void*)w6106, "dials.js:408 back"},
{(const void*)w6164, "many.js:27 function"},
{(const void*)w6199, "form.js:44 transform"},
{(const void*)f6276, "germanyview.js:91 hi"},
{(const void*)w6316, "germanchurches.js:61 heartOf"},
{(const void*)w6328, "germanydom.js:20 lit2"},
{(const void*)f6402, "alpsview.js:51 H5"},
{(const void*)w6500, "germanysights.js:31 heap"},
{(const void*)w6517, "germanysights.js:75 onionchurch"},
{(const void*)w6533, "germanysights.js:99 function"},
{(const void*)w6580, "germanyland.js:10 port"},
{(const void*)w6796, "roadcars.js:18 function"},
{(const void*)w6886, "roadfast.js:67 function"},
{(const void*)w6905, "roadclose.js:10 fresh"},
{(const void*)w6974, "roadhand.js:13 fresh"},
{(const void*)w6998, "roadhand.js:64 nerve"},
{(const void*)w7043, "traffic.js:127 function"},
{(const void*)w7125, "figure.js:75 cuffing"},
{(const void*)w7127, "figure.js:77 shove"},
{(const void*)w7153, "figure.js:103 tree"},
{(const void*)w7203, "fauna.js:113 spell"},
{(const void*)w7211, "fauna.js:251 B_"},
{(const void*)w7424, "restplace.js:15 paintOf"},
{(const void*)w7428, "restplace.js:55 low2"},
{(const void*)w7434, "stationlocal.js:8 function"},
{(const void*)w7435, "stationlocal.js:9 function"},
{(const void*)w7449, "stationlocal.js:26 function"},
{(const void*)w7467, "stationwild.js:5 group2"},
{(const void*)g7502, "stationplays.js:75 function"}, {(const void*)w7502, "stationplays.js:75 function"},
{(const void*)g7568, "stationplays.js:115 function"}, {(const void*)w7568, "stationplays.js:115 function"},
{(const void*)w7589, "pets.js:3 L4"},
{(const void*)g7609, "stationlife.js:52 out"}, {(const void*)w7609, "stationlife.js:52 out"},
{(const void*)w7674, "stationlife.js:139 trip"},
{(const void*)w7713, "stationlife.js:176 function"},
{(const void*)w7885, "roadherd.js:64 function"},
{(const void*)w7929, "paint.js:86 draw"},
{(const void*)w7933, "paint.js:93 first"},
{(const void*)w8041, "roadage.js:69 lane"},
{(const void*)f8059, "roadage.js:88 area5"}, {(const void*)w8059, "roadage.js:88 area5"},
{(const void*)f8070, "roadage.js:100 tone3"},
{(const void*)w8088, "roadage.js:129 skids"},
{(const void*)w8094, "roadage.js:139 dirt2"},
{(const void*)w8210, "clouds.js:141 free"},
{(const void*)w8272, "wild.js:47 P14"},
{(const void*)w8281, "wild.js:66 bin"},
{(const void*)w8404, "skytable.js:5 un"},
{(const void*)w8462, "roadview.js:52 dyke"},
{(const void*)w8523, "alpssights.js:10 cypress"},
{(const void*)w8542, "alpssights.js:42 watercastle"},
{(const void*)f8575, "alpssights.js:92 ink"},
{(const void*)w8687, "alpsregions.js:5 open3"},
{(const void*)w8744, "alpslittles.js:49 function"},
{(const void*)w8782, "alps.js:45 function"},
{(const void*)w8799, "tow.js:17 function"},
{(const void*)w8895, "nevadaview.js:249 rider4"},
{(const void*)w9012, "nevadaland.js:121 function"},
{(const void*)w9031, "nevadaland.js:178 placed3"},
{(const void*)w9118, "nevadasights.js:40 function"},
{(const void*)w9121, "nevadasights.js:42 function"},
{(const void*)w9286, "nevadalittles.js:77 crowd"},
{(const void*)w9331, "nevadalittles.js:129 chipmunk"},
{(const void*)w9441, "nevadacity.js:121 rafts"},
{(const void*)w9456, "nevada.js:32 species"},
{(const void*)w9522, "africaplants.js:32 papyrus"},
{(const void*)w9732, "africaview.js:104 shoreline"},
{(const void*)w9795, "africamarket.js:21 firewood"},
{(const void*)w9854, "asiaview.js:13 lines"},
{(const void*)w9899, "asiaview.js:106 towering"},
{(const void*)w9935, "asiaview.js:270 junk"},
{(const void*)w9997, "asiaview.js:365 barber"},
{(const void*)w10033, "asiaplaces.js:30 groves2"},
{(const void*)w10049, "asiaplaces.js:168 coveredbridge"},
{(const void*)w10050, "asiaplaces.js:168 function"},
{(const void*)w10069, "asiaplaces.js:187 function"},
{(const void*)w10173, "africaplaces.js:138 steamworks"},
{(const void*)w10222, "africaplaces.js:196 pace2"},
{(const void*)w10377, "asiabazaar.js:63 P03"},
{(const void*)w10499, "floridaview.js:157 launch"},
{(const void*)w10519, "floridaview.js:178 seaplane"},
{(const void*)w10593, "floridaview.js:263 turtlelog"},
{(const void*)f10672, "floridaplaces.js:149 s2"},
{(const void*)w10689, "floridaplaces.js:165 function"},
{(const void*)w10780, "floridaplaces.js:254 manatees"},
{(const void*)w10867, "florida.js:40 species"},
{(const void*)w10873, "florida.js:50 species"},
{(const void*)w10910, "florida.js:153 function"},
{(const void*)w10923, "moonlock.js:24 ends3"},
{(const void*)w10946, "moonplace.js:30 roofOver"},
{(const void*)w11071, "moontown.js:84 swing"},
{(const void*)w11086, "moontown.js:103 football"},
{(const void*)w11144, "mooncity.js:123 more"},
{(const void*)w11345, "dreamview.js:124 rocketgarden"},
{(const void*)w11364, "dreamview.js:159 suitrack"},
{(const void*)w11439, "japankit.js:84 noren"},
{(const void*)w11513, "japantokyo.js:154 quarter"},
{(const void*)w11619, "japanplaces.js:78 steamfield"},
{(const void*)f11628, "japanplaces.js:84 g"},
{(const void*)w11659, "japanlittles.js:30 mast3"},
{(const void*)w11660, "japanlittles.js:31 diamond"},
{(const void*)w11690, "japanlittles.js:69 scarecrow"},
{(const void*)w11746, "japanlittles.js:124 tsunamisign"},
{(const void*)w11748, "japanlittles.js:126 function"},
{(const void*)w11817, "japan.js:18 function"},
{(const void*)w11825, "japan.js:32 alp"},
{(const void*)w11886, "stamps.js:35 bent"},
{(const void*)f11931, "rails.js:42 arc2"},
{(const void*)w11945, "rails.js:68 function"},
{(const void*)f11990, "close.js:17 r"},
{(const void*)w12022, "moon.js:25 function"},
{(const void*)w12083, "moon.js:77 function"},
{(const void*)w12112, "moon.js:101 function"},
{(const void*)w12235, "moon.js:168 function"},
{(const void*)w12331, "meet.js:1 arena"},
{(const void*)w12402, "scene.js:38 right_"},
{(const void*)w12435, "scene.js:79 function"},
{(const void*)w12600, "sky.js:20 sheet9"},
{(const void*)w12735, "traffic.js:159 rungs"},
{(const void*)w12828, "traffic.js:309 nose"},
{(const void*)w12958, "traffic.js:544 mirrorglass"},
{(const void*)w13021, "traffic.js:650 nose"},
{(const void*)w13044, "traffic.js:670 back"},
{(const void*)w13071, "eight.js:58 front"},
{(const void*)w13185, "young.js:189 dash"},
{(const void*)w13256, "street.js:11 band4"},
{(const void*)w13337, "icons.js:29 lid3"},
{(const void*)w13379, "icons.js:501 dash"},
{(const void*)w13470, "cars2.js:170 function"},
{(const void*)w13478, "cars2.js:214 rear"},
{(const void*)w13496, "cars2.js:429 dash"},
{(const void*)w13533, "hoods.js:21 two5"},
{(const void*)w13536, "hoods.js:27 draw"},
{(const void*)w13571, "hoods.js:80 draw"},
{(const void*)w13605, "maker.js:9 mips"},
{(const void*)w13614, "maker.js:22 step"},
{(const void*)w13619, "maker.js:31 function"},
{(const void*)w13678, "herd.js:38 A_"},
{(const void*)w13718, "moonview.js:85 function"},
{(const void*)w13754, "sunmap.js:25 function"},
{(const void*)f13933, "clocks.js:210 half5"},
{(const void*)w14031, "room.js:60 S37"},
{(const void*)w14100, "icons.js:66 door"},
{(const void*)w14194, "shopwrecks.js:1 star"},
{(const void*)w14307, "shopthings.js:95 function"},
{(const void*)w14431, "scene.js:87 function"},
{(const void*)w14493, "scene.js:273 setCar"},
{(const void*)w14531, "scene.js:403 fetchGear"},
{(const void*)w14692, "strip.js:36 paint"},
{(const void*)w14734, "profile.js:11 function"},
{(const void*)w14761, "garage.js:35 show3"},
{(const void*)w14830, "crowd.js:100 greet"},
{(const void*)w14862, "crowd.js:227 function"},
{(const void*)w14988, "surroundlife.js:78 function"},
{(const void*)w15120, "surroundlife.js:208 function"},
{(const void*)w15137, "surroundlife.js:211 function"},
{(const void*)w15149, "surround.js:38 function"},
{(const void*)w15151, "surround.js:40 function"},
{(const void*)w15221, "surround.js:113 function"},
{(const void*)w15302, "surround.js:189 near_"},
{(const void*)w15356, "surround.js:273 vacuum"},
{(const void*)w15361, "surround.js:288 function"},
{(const void*)w15377, "station.js:37 play"},
{(const void*)w15466, "station.js:213 stop"},
{(const void*)w15709, "tour.js:30 put"},
{(const void*)w15760, "tour.js:148 frame"},
{(const void*)f15808, "hello.js:30 Y"},
{(const void*)w15840, "pad.js:58 menu"},
{(const void*)w15959, "career.js:292 function"},
{(const void*)w15965, "career.js:295 advert"},
{(const void*)w15983, "career.js:378 tier"},
{(const void*)w16002, "career.js:446 ok"},
{(const void*)w16053, "career.js:460 title"},
{(const void*)w16244, "career.js:877 function"},
{(const void*)w16328, "career.js:939 function"},
{(const void*)w16394, "careerrun.js:69 wear"},
{(const void*)w16456, "shoprudy.js:69 function"},
{(const void*)w16525, "shopmarta.js:44 function"},
{(const void*)w16591, "shopunder.js:14 lies2"},
{(const void*)w16695, "shopollie.js:151 handchain"},
{(const void*)w16818, "shopdrive.js:64 function"},
{(const void*)w16850, "shophome.js:29 trestle"},
{(const void*)w17043, "shopshed.js:101 function"},
{(const void*)w17069, "shopshed.js:116 play"},
{(const void*)w17100, "shoppaint.js:6 close2"},
{(const void*)w17102, "shoppaint.js:8 function"},
{(const void*)w17133, "shoplines.js:36 function"},
{(const void*)w17175, "shoplife.js:28 at"},
{(const void*)w17307, "shopsound.js:23 duck"},
{(const void*)w17338, "shopsound.js:58 function"},
{(const void*)w17352, "shop.js:25 speak"},
{(const void*)w17444, "shop.js:113 function"},
{(const void*)w17507, "shopdeal.js:39 carton"},
{(const void*)w17547, "shopdeal.js:106 function"},
{(const void*)w17554, "shopbig.js:7 lid5"},
{(const void*)w17568, "shopbig.js:59 at10"},
{(const void*)w17587, "shopfilm.js:31 frame"},
{(const void*)w17680, "firstplaces.js:120 over"},
{(const void*)w17703, "firstplaces.js:161 over"},
{(const void*)w17725, "firstevening.js:42 still"},
{(const void*)w17843, "tin.js:44 skip"},
{(const void*)w18106, "weekcard.js:167 live"},
{(const void*)w18340, "main.js:14 $"},
{(const void*)w18407, "main.js:220 handUp"},
{(const void*)w18432, "main.js:239 function"},
{(const void*)w18545, "main.js:332 function"},
{(const void*)w18597, "main.js:380 function"},
{(const void*)w18668, "main.js:438 pedal"},
{(const void*)w18679, "main.js:439 function"},
{(const void*)w18702, "main.js:441 function"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
